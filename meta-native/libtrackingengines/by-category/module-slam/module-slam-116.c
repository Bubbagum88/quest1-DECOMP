// module-slam part 116 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00bea0d4  FUN_00bea0d4  [none]
//   00bea474  FUN_00bea474  [none]
//   00bea814  FUN_00bea814  [none]
//   00bead90  FUN_00bead90  [none]
//   00beae00  FUN_00beae00  [none]
//   00beae84  FUN_00beae84  [none]
//   00beaef8  FUN_00beaef8  [none]
//   00beaff0  FUN_00beaff0  [none]
//   00beb03c  FUN_00beb03c  [none]
//   00beb088  FUN_00beb088  [none]
//   00beb0d4  FUN_00beb0d4  [none]
//   00beb434  FUN_00beb434  [none]
//   00bebf28  FUN_00bebf28  [none]
//   00bee5c0  FUN_00bee5c0  [none]
//   00bee6b4  FUN_00bee6b4  [none]
//   00bee814  FUN_00bee814  [none]
//   00bee97c  FUN_00bee97c  [none]
//   00bef780  FUN_00bef780  [none]
//   00bf01c0  FUN_00bf01c0  [none]
//   00bf0744  FUN_00bf0744  [none]
//   00bf0988  FUN_00bf0988  [none]
//   00bf0a90  FUN_00bf0a90  [none]
//   00bf0d18  FUN_00bf0d18  [none]
//   00bf103c  FUN_00bf103c  [none]
//   00bf104c  FUN_00bf104c  [none]
//   00bf10d4  FUN_00bf10d4  [none]
//   00bf1218  FUN_00bf1218  [none]

// ==== 00bea0d4  FUN_00bea0d4  size=880

undefined1  [16] FUN_00bea0d4(long *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x26;
  undefined2 uVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00bea110 to 00bea117 has its CatchHandler @ 00bea470 */
  uVar7 = FUN_01914734(auStack_58,pbVar2,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x26 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x26 = uVar7;
      if (uVar15 <= uVar7) {
        uVar5 = 0;
        if (uVar15 != 0) {
          uVar5 = uVar7 / uVar15;
        }
        unaff_x26 = uVar7 - uVar5 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x26)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_00bea2d0;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00bea2d0;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_00bea2d0;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar14[1];
          if (uVar11 != uVar7) {
            if (uVar15 <= uVar11) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar11 / uVar15;
              }
              uVar11 = uVar11 - uVar5 * uVar15;
            }
            if (uVar11 != unaff_x26) break;
          }
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_00bea2d0;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00bea2d0;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_00bea2d0;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 00bea2e8 to 00bea2f3 has its CatchHandler @ 00bea45c */
  FUN_01911874(plVar14 + 2,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x18);
  *plVar14 = 0;
  plVar14[1] = uVar7;
  *(undefined4 *)(plVar14 + 5) = uVar3;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 00bea368 to 00bea36f has its CatchHandler @ 00bea444 */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x26 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
      goto joined_r0x00bea3d8;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x26 = uVar7;
      goto joined_r0x00bea3d8;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x26 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
    if (plVar9 == (long *)0x0) goto LAB_00bea390;
LAB_00bea330:
    *plVar14 = *plVar9;
LAB_00bea410:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x26 * 8);
joined_r0x00bea3d8:
    if (plVar9 != (long *)0x0) goto LAB_00bea330;
LAB_00bea390:
    plVar9 = param_1 + 2;
    *plVar14 = *plVar9;
    *plVar9 = (long)plVar14;
    *(long **)(lVar12 + unaff_x26 * 8) = plVar9;
    if (*plVar14 != 0) {
      uVar7 = *(ulong *)(*plVar14 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar11 * uVar15;
      }
      plVar9 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_00bea410;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00bea424:
  auVar17._8_8_ = uVar8;
  auVar17._0_8_ = plVar14;
  return auVar17;
LAB_00bea2d0:
  uVar8 = 0;
  goto LAB_00bea424;
}


// ==== 00bea474  FUN_00bea474  size=880

undefined1  [16] FUN_00bea474(long *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  void *pvVar11;
  long *plVar12;
  ulong uVar13;
  ulong unaff_x26;
  undefined2 uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_58 [8];
  
  uVar13 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar13 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00bea4b0 to 00bea4b7 has its CatchHandler @ 00bea810 */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar13);
  uVar13 = param_1[1];
  if (uVar13 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar13 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar13))))
                                               ))));
    uVar14 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar14) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x26 = uVar13 - 1 & uVar6;
    }
    else {
      unaff_x26 = uVar6;
      if (uVar13 <= uVar6) {
        uVar4 = 0;
        if (uVar13 != 0) {
          uVar4 = uVar6 / uVar13;
        }
        unaff_x26 = uVar6 - uVar4 * uVar13;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar12 = (long *)*puVar9, plVar12 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar12[1] != uVar6) && ((plVar12[1] & uVar13 - 1) != unaff_x26)) break;
          bVar3 = *(byte *)(plVar12 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar12[3];
          }
          if (sVar1 == __n) {
            pvVar11 = (void *)plVar12[4];
            if ((bVar3 & 1) == 0) {
              pvVar11 = (void *)((long)plVar12 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00bea670;
              uVar10 = 0;
              while (*(byte *)((long)plVar12 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00bea670;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar11,pbVar2,__n), iVar5 == 0))
            goto LAB_00bea670;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar12[1];
          if (uVar10 != uVar6) {
            if (uVar13 <= uVar10) {
              uVar4 = 0;
              if (uVar13 != 0) {
                uVar4 = uVar10 / uVar13;
              }
              uVar10 = uVar10 - uVar4 * uVar13;
            }
            if (uVar10 != unaff_x26) break;
          }
          bVar3 = *(byte *)(plVar12 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar12[3];
          }
          if (sVar1 == __n) {
            pvVar11 = (void *)plVar12[4];
            if ((bVar3 & 1) == 0) {
              pvVar11 = (void *)((long)plVar12 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00bea670;
              uVar10 = 0;
              while (*(byte *)((long)plVar12 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00bea670;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar11,pbVar2,__n), iVar5 == 0))
            goto LAB_00bea670;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
  plVar12 = (long *)FUN_0068b3fc(0x30);
                    /* try { // try from 00bea688 to 00bea693 has its CatchHandler @ 00bea7fc */
  FUN_01911874(plVar12 + 2,param_3);
  lVar15 = *(long *)(param_3 + 0x18);
  *plVar12 = 0;
  plVar12[1] = uVar6;
  plVar12[5] = lVar15;
  if ((uVar13 == 0) || (*(float *)(param_1 + 4) * (float)uVar13 < (float)(param_1[3] + 1))) {
    uVar13 = (ulong)(uVar13 < 3 || (uVar13 & uVar13 - 1) != 0) | uVar13 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar13) {
      uVar10 = uVar13;
    }
                    /* try { // try from 00bea708 to 00bea70f has its CatchHandler @ 00bea7e4 */
    FUN_006e01a0(param_1,uVar10);
    uVar13 = param_1[1];
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_x26 = uVar13 - 1 & uVar6;
      lVar15 = *param_1;
      plVar8 = *(long **)(lVar15 + unaff_x26 * 8);
      goto joined_r0x00bea778;
    }
    if (uVar6 < uVar13) {
      lVar15 = *param_1;
      plVar8 = *(long **)(lVar15 + uVar6 * 8);
      unaff_x26 = uVar6;
      goto joined_r0x00bea778;
    }
    uVar10 = 0;
    if (uVar13 != 0) {
      uVar10 = uVar6 / uVar13;
    }
    unaff_x26 = uVar6 - uVar10 * uVar13;
    lVar15 = *param_1;
    plVar8 = *(long **)(lVar15 + unaff_x26 * 8);
    if (plVar8 == (long *)0x0) goto LAB_00bea730;
LAB_00bea6d0:
    *plVar12 = *plVar8;
LAB_00bea7b0:
    *plVar8 = (long)plVar12;
  }
  else {
    lVar15 = *param_1;
    plVar8 = *(long **)(lVar15 + unaff_x26 * 8);
joined_r0x00bea778:
    if (plVar8 != (long *)0x0) goto LAB_00bea6d0;
LAB_00bea730:
    plVar8 = param_1 + 2;
    *plVar12 = *plVar8;
    *plVar8 = (long)plVar12;
    *(long **)(lVar15 + unaff_x26 * 8) = plVar8;
    if (*plVar12 != 0) {
      uVar6 = *(ulong *)(*plVar12 + 8);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar6 = uVar6 & uVar13 - 1;
      }
      else if (uVar13 <= uVar6) {
        uVar10 = 0;
        if (uVar13 != 0) {
          uVar10 = uVar6 / uVar13;
        }
        uVar6 = uVar6 - uVar10 * uVar13;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_00bea7b0;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00bea7c4:
  auVar16._8_8_ = uVar7;
  auVar16._0_8_ = plVar12;
  return auVar16;
LAB_00bea670:
  uVar7 = 0;
  goto LAB_00bea7c4;
}


// ==== 00bea814  FUN_00bea814  size=888

undefined1  [16] FUN_00bea814(long *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x26;
  undefined2 uVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_58 [8];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00bea850 to 00bea857 has its CatchHandler @ 00beabdc */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar15) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x26 = uVar14 - 1 & uVar6;
    }
    else {
      unaff_x26 = uVar6;
      if (uVar14 <= uVar6) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar6 / uVar14;
        }
        unaff_x26 = uVar6 - uVar4 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar13[1] != uVar6) && ((plVar13[1] & uVar14 - 1) != unaff_x26)) break;
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00beaa10;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00beaa10;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00beaa10;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar13[1];
          if (uVar10 != uVar6) {
            if (uVar14 <= uVar10) {
              uVar4 = 0;
              if (uVar14 != 0) {
                uVar4 = uVar10 / uVar14;
              }
              uVar10 = uVar10 - uVar4 * uVar14;
            }
            if (uVar10 != unaff_x26) break;
          }
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00beaa10;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00beaa10;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00beaa10;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 00beaa28 to 00beaa33 has its CatchHandler @ 00beabc8 */
  FUN_01911874(plVar13 + 2,param_3);
                    /* try { // try from 00beaa3c to 00beaa43 has its CatchHandler @ 00beabb0 */
  FUN_00768108(plVar13 + 5,param_3 + 0x18);
  *plVar13 = 0;
  plVar13[1] = uVar6;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar14) {
      uVar10 = uVar14;
    }
                    /* try { // try from 00beaab0 to 00beaab7 has its CatchHandler @ 00beab8c */
    FUN_006e01a0(param_1,uVar10);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x26 = uVar14 - 1 & uVar6;
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
      goto joined_r0x00beab20;
    }
    if (uVar6 < uVar14) {
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + uVar6 * 8);
      unaff_x26 = uVar6;
      goto joined_r0x00beab20;
    }
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = uVar6 / uVar14;
    }
    unaff_x26 = uVar6 - uVar10 * uVar14;
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
    if (plVar8 == (long *)0x0) goto LAB_00beaad8;
LAB_00beaa78:
    *plVar13 = *plVar8;
LAB_00beab58:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x26 * 8);
joined_r0x00beab20:
    if (plVar8 != (long *)0x0) goto LAB_00beaa78;
LAB_00beaad8:
    plVar8 = param_1 + 2;
    *plVar13 = *plVar8;
    *plVar8 = (long)plVar13;
    *(long **)(lVar11 + unaff_x26 * 8) = plVar8;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar10 * uVar14;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_00beab58;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00beab6c:
  auVar16._8_8_ = uVar7;
  auVar16._0_8_ = plVar13;
  return auVar16;
LAB_00beaa10:
  uVar7 = 0;
  goto LAB_00beab6c;
}


// ==== 00bead90  FUN_00bead90  size=112

void FUN_00bead90(long *param_1)

{
  void *__ptr;
  
  *param_1 = (long)(PTR_DAT_0199d9e8 + 0x10);
  FUN_01910d74(param_1 + 9);
  __ptr = (void *)param_1[8];
  param_1[8] = 0;
  if (__ptr != (void *)0x0) {
    FUN_00beb0d4(__ptr);
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    free((void *)param_1[7]);
  }
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    return;
  }
  free((void *)param_1[4]);
  return;
}


// ==== 00beae00  FUN_00beae00  size=132

void FUN_00beae00(long *param_1)

{
  byte bVar1;
  void *__ptr;
  
  *param_1 = (long)(PTR_DAT_0199d9e8 + 0x10);
  FUN_01910d74(param_1 + 9);
  __ptr = (void *)param_1[8];
  param_1[8] = 0;
  if (__ptr != (void *)0x0) {
    FUN_00beb0d4(__ptr);
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 5) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 2);
  }
  else {
    free((void *)param_1[7]);
    bVar1 = *(byte *)(param_1 + 2);
  }
  if ((bVar1 & 1) == 0) {
    free(param_1);
    return;
  }
  free((void *)param_1[4]);
  free(param_1);
  return;
}


// ==== 00beae84  FUN_00beae84  size=96

void FUN_00beae84(undefined8 param_1)

{
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_90 = 0x3f800000;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  local_68 = 0x3f800000;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_40 = 0x3f800000;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  local_18 = 0x3f800000;
                    /* try { // try from 00beaec8 to 00beaecf has its CatchHandler @ 00beaee4 */
  FUN_00beaef8(param_1,&local_e0);
  FUN_006dcf2c(&local_e0);
  return;
}


// ==== 00beaef8  FUN_00beaef8  size=172

bool FUN_00beaef8(long param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  void *__ptr;
  byte local_48 [16];
  void *local_38;
  
  uVar2 = FUN_0068b3fc(0xdcc0);
                    /* try { // try from 00beaf1c to 00beaf1f has its CatchHandler @ 00beafdc */
  FUN_00beb434();
                    /* try { // try from 00beaf24 to 00beaf2b has its CatchHandler @ 00beafc4 */
  FUN_01910b30(param_1 + 0x48);
  __ptr = *(void **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  FUN_01910b6c(param_1 + 0x48);
  cVar1 = *(char *)((long)__ptr + 0xdcb8);
  if (cVar1 == '\0') {
                    /* try { // try from 00beaf4c to 00beaf53 has its CatchHandler @ 00beafbc */
    FUN_01911874(local_48,param_1 + 0x28);
                    /* try { // try from 00beaf54 to 00beaf63 has its CatchHandler @ 00beafa4 */
    FUN_00bebf28(__ptr,param_2,local_48);
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
  }
  FUN_00beb0d4(__ptr);
  free(__ptr);
  return cVar1 == '\0';
}


// ==== 00beaff0  FUN_00beaff0  size=56

void FUN_00beaff0(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0x48);
                    /* try { // try from 00beb010 to 00beb017 has its CatchHandler @ 00beb028 */
  FUN_00bef780(*(undefined8 *)(param_1 + 0x40),param_2);
  FUN_01910b6c(param_1 + 0x48);
  return;
}


// ==== 00beb03c  FUN_00beb03c  size=56

void FUN_00beb03c(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0x48);
                    /* try { // try from 00beb05c to 00beb063 has its CatchHandler @ 00beb074 */
  FUN_00beeb30(*(undefined8 *)(param_1 + 0x40),param_2);
  FUN_01910b6c(param_1 + 0x48);
  return;
}


// ==== 00beb088  FUN_00beb088  size=56

void FUN_00beb088(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0x48);
                    /* try { // try from 00beb0a8 to 00beb0af has its CatchHandler @ 00beb0c0 */
  FUN_00bee97c(*(undefined8 *)(param_1 + 0x40),param_2);
  FUN_01910b6c(param_1 + 0x48);
  return;
}


// ==== 00beb0d4  FUN_00beb0d4  size=800

void FUN_00beb0d4(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar2 = *(void **)(param_1 + 0xd670);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xd678) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xd0b8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xd0c0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xcb00);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xcb08) = pvVar2;
    free(pvVar2);
  }
  puVar1 = (undefined8 *)*(void **)(param_1 + 0xcad0);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)puVar1[7];
    pvVar3 = (void *)*puVar1;
    if (pvVar2 != (void *)0x0) {
      puVar1[8] = pvVar2;
      free(pvVar2);
    }
    free(puVar1);
    puVar1 = (undefined8 *)pvVar3;
  }
  pvVar2 = *(void **)(param_1 + 0xcac0);
  *(undefined8 *)(param_1 + 0xcac0) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (undefined8 *)*(void **)(param_1 + 0xcaa8);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0xca98);
  *(undefined8 *)(param_1 + 0xca98) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xc4d8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xc4e0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xbf20);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xbf28) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xb968);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xb970) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 46000);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xb3b8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xadf8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xae00) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xa840);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xa848) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xa288);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xa290) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x9cd0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x9cd8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x9718);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x9720) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x9160);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x9168) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x8b18);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x8b20) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x8560);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x8568) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x7fa8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x7fb0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x79f0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x79f8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x7438);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x7440) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x6e80);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x6e88) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x68c8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x68d0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x6310);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x6318) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x5d58);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x5d60) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x57a0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x57a8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x51e8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x51f0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x4c30);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x4c38) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x4678);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x4680) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x40c0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x40c8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x3b08);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x3b10) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x3550);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x3558) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x2f98);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x2fa0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x29e0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x29e8) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x2428);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x2430) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x1e70);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x1e78) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x18b8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x18c0) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x1300);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x1308) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xd48);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0xd50) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x790);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x798) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x1d8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x1e0) = pvVar2;
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 0x88) & 1) != 0) {
    free(*(void **)(param_1 + 0x98));
  }
  pvVar2 = *(void **)(param_1 + 0x60);
  if (pvVar2 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x68) = pvVar2;
  free(pvVar2);
  return;
}


// ==== 00beb434  FUN_00beb434  size=1116

void FUN_00beb434(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = DAT_004188b8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = uVar1;
  param_1[3] = uVar1;
  param_1[6] = uVar1;
  param_1[9] = uVar1;
  param_1[0x11] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x14] = uVar1;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = uVar1;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = uVar1;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = uVar1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = uVar1;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = uVar1;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = uVar1;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = uVar1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = uVar1;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = uVar1;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = uVar1;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = uVar1;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
                    /* try { // try from 00beb4f0 to 00beb4f7 has its CatchHandler @ 00bebf18 */
  FUN_009942a0(param_1 + 0x38,4000);
                    /* try { // try from 00beb4fc to 00beb503 has its CatchHandler @ 00bebf08 */
  FUN_009942a0(param_1 + 0xef,4000);
                    /* try { // try from 00beb508 to 00beb50f has its CatchHandler @ 00bebef8 */
  FUN_009942a0(param_1 + 0x1a6,4000);
                    /* try { // try from 00beb518 to 00beb51f has its CatchHandler @ 00bebee8 */
  FUN_009942a0(param_1 + 0x25d,4000);
                    /* try { // try from 00beb528 to 00beb52f has its CatchHandler @ 00bebed8 */
  FUN_009942a0(param_1 + 0x314,4000);
                    /* try { // try from 00beb538 to 00beb53f has its CatchHandler @ 00bebec8 */
  FUN_009942a0(param_1 + 0x3cb,4000);
                    /* try { // try from 00beb548 to 00beb54f has its CatchHandler @ 00bebeb8 */
  FUN_009942a0(param_1 + 0x482,4000);
                    /* try { // try from 00beb558 to 00beb55f has its CatchHandler @ 00bebea8 */
  FUN_009942a0(param_1 + 0x539,4000);
                    /* try { // try from 00beb568 to 00beb56f has its CatchHandler @ 00bebe98 */
  FUN_009942a0(param_1 + 0x5f0,4000);
                    /* try { // try from 00beb578 to 00beb57f has its CatchHandler @ 00bebe88 */
  FUN_009942a0(param_1 + 0x6a7,4000);
                    /* try { // try from 00beb588 to 00beb58f has its CatchHandler @ 00bebe78 */
  FUN_009942a0(param_1 + 0x75e,4000);
                    /* try { // try from 00beb598 to 00beb59f has its CatchHandler @ 00bebe68 */
  FUN_009942a0(param_1 + 0x815,4000);
                    /* try { // try from 00beb5a8 to 00beb5af has its CatchHandler @ 00bebe58 */
  FUN_009942a0(param_1 + 0x8cc,4000);
                    /* try { // try from 00beb5b8 to 00beb5bf has its CatchHandler @ 00bebe48 */
  FUN_009942a0(param_1 + 0x983,4000);
                    /* try { // try from 00beb5c8 to 00beb5cf has its CatchHandler @ 00bebe38 */
  FUN_009942a0(param_1 + 0xa3a,4000);
                    /* try { // try from 00beb5d8 to 00beb5df has its CatchHandler @ 00bebe28 */
  FUN_009942a0(param_1 + 0xaf1,4000);
                    /* try { // try from 00beb5e8 to 00beb5ef has its CatchHandler @ 00bebe18 */
  FUN_009942a0(param_1 + 0xba8,4000);
                    /* try { // try from 00beb5f8 to 00beb5ff has its CatchHandler @ 00bebe08 */
  FUN_009942a0(param_1 + 0xc5f,4000);
                    /* try { // try from 00beb608 to 00beb60f has its CatchHandler @ 00bebdf8 */
  FUN_009942a0(param_1 + 0xd16,4000);
                    /* try { // try from 00beb618 to 00beb61f has its CatchHandler @ 00bebde8 */
  FUN_009942a0(param_1 + 0xdcd,4000);
                    /* try { // try from 00beb628 to 00beb62f has its CatchHandler @ 00bebdd8 */
  FUN_009942a0(param_1 + 0xe84,4000);
                    /* try { // try from 00beb638 to 00beb63f has its CatchHandler @ 00bebdc8 */
  FUN_009942a0(param_1 + 0xf3b,4000);
                    /* try { // try from 00beb648 to 00beb64f has its CatchHandler @ 00bebdb8 */
  FUN_009942a0(param_1 + 0xff2,4000);
                    /* try { // try from 00beb658 to 00beb65f has its CatchHandler @ 00bebda8 */
  FUN_009942a0(param_1 + 0x10a9,4000);
                    /* try { // try from 00beb670 to 00beb677 has its CatchHandler @ 00bebd98 */
  FUN_009942a0(param_1 + 0x1160,4000);
  param_1[0x1217] = uVar1;
  param_1[0x1219] = 0;
  param_1[0x1218] = 0;
  param_1[0x121a] = uVar1;
  param_1[0x121c] = 0;
  param_1[0x121b] = 0;
  param_1[0x121d] = uVar1;
  param_1[0x121f] = 0;
  param_1[0x121e] = 0;
  param_1[0x1220] = uVar1;
  param_1[0x1222] = 0;
  param_1[0x1221] = 0;
  param_1[0x1223] = uVar1;
  param_1[0x1225] = 0;
  param_1[0x1224] = 0;
  param_1[0x1226] = uVar1;
  param_1[0x1228] = 0;
  param_1[0x1227] = 0;
                    /* try { // try from 00beb6f8 to 00beb6ff has its CatchHandler @ 00bebd88 */
  FUN_009942a0(param_1 + 0x1229,4000);
                    /* try { // try from 00beb708 to 00beb70f has its CatchHandler @ 00bebd78 */
  FUN_009942a0(param_1 + 0x12e0,4000);
                    /* try { // try from 00beb718 to 00beb71f has its CatchHandler @ 00bebd68 */
  FUN_009942a0(param_1 + 0x1397,4000);
                    /* try { // try from 00beb728 to 00beb72f has its CatchHandler @ 00bebd58 */
  FUN_009942a0(param_1 + 0x144e,4000);
                    /* try { // try from 00beb738 to 00beb73f has its CatchHandler @ 00bebb5c */
  FUN_009942a0(param_1 + 0x1505,4000);
                    /* try { // try from 00beb748 to 00beb74f has its CatchHandler @ 00bebb3c */
  FUN_009942a0(param_1 + 0x15bc,4000);
                    /* try { // try from 00beb758 to 00beb75f has its CatchHandler @ 00bebb1c */
  FUN_009942a0(param_1 + 0x1673,4000);
                    /* try { // try from 00beb768 to 00beb76f has its CatchHandler @ 00bebafc */
  FUN_009942a0(param_1 + 0x172a,4000);
                    /* try { // try from 00beb778 to 00beb77f has its CatchHandler @ 00bebadc */
  FUN_009942a0(param_1 + 0x17e1,4000);
                    /* try { // try from 00beb788 to 00beb78f has its CatchHandler @ 00bebabc */
  FUN_009942a0(param_1 + 0x1898,4000);
  param_1[0x1954] = 0;
  param_1[0x1953] = 0;
  param_1[0x1956] = 0;
  param_1[0x1955] = 0;
  *(undefined4 *)(param_1 + 0x1952) = 0;
  param_1[0x1951] = 0;
  param_1[0x1950] = 0;
  param_1[0x194f] = 0;
  param_1[0x1959] = 0;
  param_1[0x1958] = 0;
  *(undefined4 *)(param_1 + 0x1957) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x195c) = 0x3f800000;
  param_1[0x195b] = 0;
  param_1[0x195a] = 0;
                    /* try { // try from 00beb7d8 to 00beb7df has its CatchHandler @ 00beb8f8 */
  FUN_009942a0(param_1 + 0x195d,4000);
                    /* try { // try from 00beb7e8 to 00beb7ef has its CatchHandler @ 00beb8d0 */
  FUN_009942a0(param_1 + 0x1a14,4000);
                    /* try { // try from 00beb7f8 to 00beb7ff has its CatchHandler @ 00beb890 */
  FUN_009942a0(param_1 + 0x1acb,4000);
  param_1[0x1b83] = 0x7ff8000000000000;
  param_1[0x1b82] = 0x7ff8000000000000;
  param_1[0x1b85] = 0x7ff8000000000000;
  param_1[0x1b84] = 0x7ff8000000000000;
  param_1[0x1b87] = 0x7ff8000000000000;
  param_1[0x1b86] = 0x7ff8000000000000;
  param_1[0x1b88] = uVar1;
  param_1[0x1b8a] = 0;
  param_1[0x1b89] = 0;
  param_1[0x1b8b] = uVar1;
  param_1[0x1b8d] = 0;
  param_1[0x1b8c] = 0;
  param_1[0x1b8e] = uVar1;
  param_1[0x1b90] = 0;
  param_1[0x1b8f] = 0;
  param_1[0x1b91] = uVar1;
  param_1[0x1b96] = 0;
  param_1[0x1b95] = 0;
  param_1[0x1b94] = 0;
  param_1[0x1b93] = 0;
  param_1[0x1b92] = 0;
  *(undefined2 *)(param_1 + 0x1b97) = 0x101;
  return;
}


// ==== 00bebf28  FUN_00bebf28  size=9060

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bebf28(long param_1,undefined8 param_2)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  undefined5 uVar37;
  undefined5 uVar38;
  undefined5 uVar39;
  undefined5 uVar40;
  undefined5 uVar41;
  undefined5 uVar42;
  undefined5 uVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char *pcVar58;
  long lVar59;
  ulong uVar60;
  void *pvVar61;
  int *piVar62;
  long *plVar63;
  long lVar64;
  float fVar65;
  byte local_408 [16];
  void *local_3f8;
  ulong local_3f0;
  undefined8 uStack_3e8;
  char *local_3e0;
  ulong local_3d8;
  undefined8 uStack_3d0;
  void *local_3c8;
  undefined1 auStack_3c0 [8];
  undefined4 ****local_3b8;
  undefined1 auStack_3b0 [48];
  undefined4 ***local_380;
  undefined8 local_378;
  undefined1 auStack_350 [48];
  undefined4 **local_320;
  undefined8 local_318;
  undefined1 auStack_2f0 [48];
  undefined4 *local_2c0;
  undefined8 local_2b8;
  int *local_290 [6];
  undefined4 local_260 [2];
  undefined1 local_258;
  undefined4 local_257;
  undefined3 uStack_253;
  undefined1 local_250;
  undefined7 uStack_24f;
  byte local_230;
  char local_22f [8];
  char acStack_227 [6];
  char cStack_221;
  char cStack_220;
  char acStack_21f [6];
  undefined1 uStack_219;
  undefined4 local_200 [2];
  undefined1 local_1f8;
  undefined4 local_1f7;
  undefined2 local_1f3;
  undefined1 local_1f1;
  int local_1d0 [2];
  long local_1c8;
  ulong local_1c0;
  void *local_1b8;
  long local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a0 [2];
  double local_198;
  ulong uStack_190;
  void *local_188;
  long local_180;
  undefined4 local_178;
  double local_170 [2];
  ulong local_160;
  ulong local_158;
  uint local_140 [2];
  long local_138;
  void *local_130;
  ulong local_128;
  long local_120;
  undefined4 local_118;
  uint local_110;
  undefined2 uStack_10c;
  undefined2 uStack_10a;
  char cStack_108;
  undefined5 uStack_107;
  undefined1 uStack_102;
  undefined1 uStack_101;
  void *local_100;
  ulong local_f8;
  long local_f0;
  undefined4 local_e8;
  int local_e0 [2];
  long local_d8;
  ulong local_d0;
  ulong local_c8;
  uint local_b0;
  undefined4 uStack_ac;
  char cStack_a8;
  undefined5 uStack_a7;
  char cStack_a2;
  char cStack_a1;
  char cStack_a0;
  char cStack_9f;
  char cStack_9e;
  char cStack_9d;
  char cStack_9c;
  char cStack_9b;
  char cStack_9a;
  undefined1 uStack_99;
  ulong local_98;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x2c);
  cStack_9f = 0x70;
  cStack_9e = 0x65;
  uStack_a7 = (undefined5)s_main_pipeline_type_003a0860._8_8_;
  cStack_a2 = SUB81(s_main_pipeline_type_003a0860._8_8_,5);
  cStack_a1 = SUB81(s_main_pipeline_type_003a0860._8_8_,6);
  cStack_a0 = SUB81(s_main_pipeline_type_003a0860._8_8_,7);
  local_b0._1_3_ = (undefined3)s_main_pipeline_type_003a0860._0_8_;
  local_b0 = CONCAT31(local_b0._1_3_,0x24);
  uStack_ac = SUB84(s_main_pipeline_type_003a0860._0_8_,3);
  cStack_a8 = SUB81(s_main_pipeline_type_003a0860._0_8_,7);
  cStack_9d = 0;
                    /* try { // try from 00bebf8c to 00bebf97 has its CatchHandler @ 00bee3f4 */
  FUN_01765448(param_2,&local_b0);
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,
                          CONCAT16(cStack_9a,
                                   CONCAT15(cStack_9b,
                                            CONCAT14(cStack_9c,
                                                     CONCAT13(cStack_9d,
                                                              CONCAT12(cStack_9e,
                                                                       CONCAT11(cStack_9f,cStack_a0)
                                                                      )))))));
  }
  local_b0._1_3_ = (undefined3)s_descriptor_type_003a0784._0_7_;
  local_b0 = CONCAT31(local_b0._1_3_,0x1e);
  uStack_ac = SUB74(s_descriptor_type_003a0784._0_7_,3);
  cStack_a8 = s_descriptor_type_003a0784[7];
  uStack_a7 = (undefined5)s_descriptor_type_003a0784._8_7_;
  cStack_a2 = SUB71(s_descriptor_type_003a0784._8_7_,5);
  cStack_a1 = SUB71(s_descriptor_type_003a0784._8_7_,6);
  cStack_a0 = 0;
                    /* try { // try from 00bebfd0 to 00bebfdb has its CatchHandler @ 00bee3f0 */
  FUN_01765448(param_2,&local_b0,param_1 + 0x88);
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,
                          CONCAT16(cStack_9a,
                                   CONCAT15(cStack_9b,
                                            CONCAT14(cStack_9c,
                                                     CONCAT13(cStack_9d,
                                                              CONCAT12(cStack_9e,
                                                                       CONCAT11(cStack_9f,cStack_a0)
                                                                      )))))));
  }
  cStack_9f = 0x74;
  cStack_9e = 0;
  uStack_a7 = (undefined5)s_reloc_event_count_00374c7d._8_8_;
  cStack_a2 = SUB81(s_reloc_event_count_00374c7d._8_8_,5);
  cStack_a1 = SUB81(s_reloc_event_count_00374c7d._8_8_,6);
  cStack_a0 = SUB81(s_reloc_event_count_00374c7d._8_8_,7);
  local_b0._1_3_ = (undefined3)s_reloc_event_count_00374c7d._0_8_;
  local_b0 = CONCAT31(local_b0._1_3_,0x22);
  uStack_ac = SUB84(s_reloc_event_count_00374c7d._0_8_,3);
  cStack_a8 = SUB81(s_reloc_event_count_00374c7d._0_8_,7);
                    /* try { // try from 00bec010 to 00bec01b has its CatchHandler @ 00bee3ec */
  FUN_01765458(param_2,&local_b0,iVar5 + iVar4);
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,
                          CONCAT16(cStack_9a,
                                   CONCAT15(cStack_9b,
                                            CONCAT14(cStack_9c,
                                                     CONCAT13(cStack_9d,
                                                              CONCAT12(cStack_9e,
                                                                       CONCAT11(cStack_9f,cStack_a0)
                                                                      )))))));
  }
  cStack_9f = 0x75;
  cStack_9e = 0x6e;
  cStack_9d = 0x74;
  uStack_a7 = (undefined5)s_reloc_success_count_00374cde._8_8_;
  cStack_a2 = SUB81(s_reloc_success_count_00374cde._8_8_,5);
  cStack_a1 = SUB81(s_reloc_success_count_00374cde._8_8_,6);
  cStack_a0 = SUB81(s_reloc_success_count_00374cde._8_8_,7);
  local_b0._1_3_ = (undefined3)s_reloc_success_count_00374cde._0_8_;
  local_b0 = CONCAT31(local_b0._1_3_,0x26);
  uStack_ac = SUB84(s_reloc_success_count_00374cde._0_8_,3);
  cStack_a8 = SUB81(s_reloc_success_count_00374cde._0_8_,7);
  cStack_9c = 0;
                    /* try { // try from 00bec054 to 00bec063 has its CatchHandler @ 00bee3e8 */
  FUN_01765458(param_2,&local_b0,iVar4);
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,
                          CONCAT16(cStack_9a,
                                   CONCAT15(cStack_9b,
                                            CONCAT14(cStack_9c,
                                                     CONCAT13(cStack_9d,
                                                              CONCAT12(cStack_9e,
                                                                       CONCAT11(cStack_9f,cStack_a0)
                                                                      )))))));
  }
  piVar1 = *(int **)(param_1 + 0x60);
  piVar2 = *(int **)(param_1 + 0x68);
  if (piVar1 == piVar2) {
LAB_00bec188:
    pcVar58 = (char *)FUN_0068b3fc(0x20);
    uVar11 = s_reloc_pre_vit_success_count_00374c8f._0_8_;
    uVar10 = CONCAT35(s_reloc_pre_vit_success_count_00374c8f._16_3_,
                      s_reloc_pre_vit_success_count_00374c8f._11_5_);
    uVar9 = CONCAT53(s_reloc_pre_vit_success_count_00374c8f._11_5_,
                     s_reloc_pre_vit_success_count_00374c8f._8_3_);
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    cStack_a8 = (char)_UNK_0040f368;
    cVar30 = cStack_a8;
    uStack_a7 = (undefined5)((ulong)_UNK_0040f368 >> 8);
    uVar37 = uStack_a7;
    cStack_a2 = (char)((ulong)_UNK_0040f368 >> 0x30);
    cVar44 = cStack_a2;
    cStack_a1 = (char)((ulong)_UNK_0040f368 >> 0x38);
    cVar51 = cStack_a1;
    local_b0 = (uint)_DAT_0040f360;
    uVar16 = local_b0;
    uStack_ac = (undefined4)((ulong)_DAT_0040f360 >> 0x20);
    uVar23 = uStack_ac;
    *(undefined8 *)(pcVar58 + 0x13) = s_reloc_pre_vit_success_count_00374c8f._19_8_;
    *(undefined8 *)(pcVar58 + 0xb) = uVar10;
    *(undefined8 *)(pcVar58 + 8) = uVar9;
    *(undefined8 *)pcVar58 = uVar11;
    pcVar58[0x1b] = '\0';
                    /* try { // try from 00bec1c4 to 00bec1cf has its CatchHandler @ 00bee3e4 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0x78));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x20);
    uVar11 = s_reloc_background_success_count_00374cbf._0_8_;
    uVar10 = CONCAT62(s_reloc_background_success_count_00374cbf._16_6_,
                      s_reloc_background_success_count_00374cbf._14_2_);
    uVar9 = CONCAT26(s_reloc_background_success_count_00374cbf._14_2_,
                     s_reloc_background_success_count_00374cbf._8_6_);
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    cStack_a8 = (char)_UNK_00413798;
    cVar31 = cStack_a8;
    uStack_a7 = (undefined5)((ulong)_UNK_00413798 >> 8);
    uVar38 = uStack_a7;
    cStack_a2 = (char)((ulong)_UNK_00413798 >> 0x30);
    cVar45 = cStack_a2;
    cStack_a1 = (char)((ulong)_UNK_00413798 >> 0x38);
    cVar52 = cStack_a1;
    local_b0 = (uint)_DAT_00413790;
    uVar17 = local_b0;
    uStack_ac = (undefined4)((ulong)_DAT_00413790 >> 0x20);
    uVar24 = uStack_ac;
    *(undefined8 *)(pcVar58 + 0x16) = s_reloc_background_success_count_00374cbf._22_8_;
    *(undefined8 *)(pcVar58 + 0xe) = uVar10;
    *(undefined8 *)(pcVar58 + 8) = uVar9;
    *(undefined8 *)pcVar58 = uVar11;
    pcVar58[0x1e] = '\0';
                    /* try { // try from 00bec21c to 00bec227 has its CatchHandler @ 00bee3e0 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0x7c));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    if (0 < *(int *)(param_1 + 0x14)) {
      cStack_9f = 0x67;
      cStack_9e = 0;
      uStack_a7 = (undefined5)s_reloc_success_avg_00399963._8_8_;
      cStack_a2 = SUB81(s_reloc_success_avg_00399963._8_8_,5);
      cStack_a1 = SUB81(s_reloc_success_avg_00399963._8_8_,6);
      cStack_a0 = SUB81(s_reloc_success_avg_00399963._8_8_,7);
      local_b0._1_3_ = (undefined3)s_reloc_success_avg_00399963._0_8_;
      local_b0 = CONCAT31(local_b0._1_3_,0x22);
      uStack_ac = SUB84(s_reloc_success_avg_00399963._0_8_,3);
      cStack_a8 = SUB81(s_reloc_success_avg_00399963._0_8_,7);
                    /* try { // try from 00bec26c to 00bec277 has its CatchHandler @ 00bee2f0 */
      FUN_01765478((double)*(float *)(param_1 + 0xc),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
    }
    lVar59 = param_1 + 0x1c0;
    FUN_00bee5c0(param_2,"num_frames_to_relocalize_avg",lVar59);
    FUN_00bee6b4(param_2,"num_frames_to_relocalize_p50",lVar59);
    FUN_00bee814(param_2,"num_frames_to_relocalize_p90",lVar59);
    lVar59 = param_1 + 0x778;
    FUN_00bee5c0(param_2,"num_frames_to_relocalize_success_avg",lVar59);
    FUN_00bee6b4(param_2,"num_frames_to_relocalize_success_p50",lVar59);
    FUN_00bee814(param_2,"num_frames_to_relocalize_success_p90",lVar59);
    lVar59 = param_1 + 0xd30;
    FUN_00bee5c0(param_2,"num_frames_to_relocalize_fail_avg",lVar59);
    FUN_00bee6b4(param_2,"num_frames_to_relocalize_fail_p50",lVar59);
    FUN_00bee814(param_2,"num_frames_to_relocalize_fail_p90",lVar59);
    lVar59 = param_1 + 0x12e8;
    FUN_00bee5c0(param_2,"num_frames_to_relocalize_fail_from_vps_avg",lVar59);
    FUN_00bee6b4(param_2,"num_frames_to_relocalize_fail_from_vps_p50",lVar59);
    FUN_00bee814(param_2,"num_frames_to_relocalize_fail_from_vps_p90",lVar59);
    lVar59 = param_1 + 0x18a0;
    FUN_00bee5c0(param_2,"num_frames_to_relocalize_filtered_avg",lVar59);
    FUN_00bee6b4(param_2,"num_frames_to_relocalize_filtered_p50",lVar59);
    FUN_00bee814(param_2,"num_frames_to_relocalize_filtered_p90",lVar59);
    lVar59 = param_1 + 0x1e58;
    FUN_00bee5c0(param_2,"num_frames_to_relocalize_filtered_success_avg",lVar59);
    FUN_00bee6b4(param_2,"num_frames_to_relocalize_filtered_success_p50",lVar59);
    FUN_00bee814(param_2,"num_frames_to_relocalize_filtered_success_p90",lVar59);
    lVar59 = param_1 + 0x2410;
    FUN_00bee5c0(param_2,"num_frames_to_relocalize_filtered_fail_avg",lVar59);
    FUN_00bee6b4(param_2,"num_frames_to_relocalize_filtered_fail_p50",lVar59);
    FUN_00bee814(param_2,"num_frames_to_relocalize_filtered_fail_p90",lVar59);
    lVar59 = param_1 + 0x29c8;
    FUN_00bee5c0(param_2,"num_frames_to_relocalize_filtered_fail_from_vps_avg",lVar59);
    FUN_00bee6b4(param_2,"num_frames_to_relocalize_filtered_fail_from_vps_p50",lVar59);
    FUN_00bee814(param_2,"num_frames_to_relocalize_filtered_fail_from_vps_p90",lVar59);
    uStack_a7 = (undefined5)s_reloc_fail_count_00374dc2._8_8_;
    cStack_a2 = SUB81(s_reloc_fail_count_00374dc2._8_8_,5);
    cStack_a1 = SUB81(s_reloc_fail_count_00374dc2._8_8_,6);
    cStack_a0 = SUB81(s_reloc_fail_count_00374dc2._8_8_,7);
    local_b0._1_3_ = (undefined3)s_reloc_fail_count_00374dc2._0_8_;
    local_b0 = CONCAT31(local_b0._1_3_,0x20);
    uStack_ac = SUB84(s_reloc_fail_count_00374dc2._0_8_,3);
    cStack_a8 = SUB81(s_reloc_fail_count_00374dc2._0_8_,7);
    cStack_9f = 0;
                    /* try { // try from 00bec4b8 to 00bec4c7 has its CatchHandler @ 00bee3dc */
    FUN_01765458(param_2,&local_b0,iVar5);
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    local_b0._1_3_ = (undefined3)s_reloc_fail_avg_00399e01._0_6_;
    local_b0 = CONCAT31(local_b0._1_3_,0x1c);
    uStack_ac._0_3_ = SUB63(s_reloc_fail_avg_00399e01._0_6_,3);
    uStack_ac._3_1_ = (char)s_reloc_fail_avg_00399e01._6_2_;
    cStack_a8 = SUB21(s_reloc_fail_avg_00399e01._6_2_,1);
    uStack_a7 = (undefined5)s_reloc_fail_avg_00399e01._8_6_;
    cStack_a2 = SUB61(s_reloc_fail_avg_00399e01._8_6_,5);
    cStack_a1 = 0;
                    /* try { // try from 00bec504 to 00bec50f has its CatchHandler @ 00bee3d8 */
    FUN_01765478((double)*(float *)(param_1 + 0x24),param_2,&local_b0);
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x20);
    uVar11 = s_reloc_fail_from_vps_count_00374d21._0_8_;
    uVar10 = CONCAT17(s_reloc_fail_from_vps_count_00374d21[0x10],
                      s_reloc_fail_from_vps_count_00374d21._9_7_);
    uVar9 = CONCAT71(s_reloc_fail_from_vps_count_00374d21._9_7_,
                     s_reloc_fail_from_vps_count_00374d21[8]);
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    cStack_a8 = (char)_UNK_0040ef28;
    cVar32 = cStack_a8;
    uStack_a7 = (undefined5)((ulong)_UNK_0040ef28 >> 8);
    uVar39 = uStack_a7;
    cStack_a2 = (char)((ulong)_UNK_0040ef28 >> 0x30);
    cVar46 = cStack_a2;
    cStack_a1 = (char)((ulong)_UNK_0040ef28 >> 0x38);
    cVar53 = cStack_a1;
    local_b0 = (uint)_DAT_0040ef20;
    uVar18 = local_b0;
    uStack_ac = (undefined4)((ulong)_DAT_0040ef20 >> 0x20);
    uVar25 = uStack_ac;
    *(undefined8 *)(pcVar58 + 0x11) = s_reloc_fail_from_vps_count_00374d21._17_8_;
    *(undefined8 *)(pcVar58 + 9) = uVar10;
    *(undefined8 *)(pcVar58 + 8) = uVar9;
    *(undefined8 *)pcVar58 = uVar11;
    pcVar58[0x19] = '\0';
                    /* try { // try from 00bec55c to 00bec567 has its CatchHandler @ 00bee3d4 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0x44));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x20);
    uVar11 = s_reloc_fail_from_anchors_count_00374d03._0_8_;
    uVar10 = CONCAT53(s_reloc_fail_from_anchors_count_00374d03._16_5_,
                      s_reloc_fail_from_anchors_count_00374d03._13_3_);
    uVar9 = CONCAT35(s_reloc_fail_from_anchors_count_00374d03._13_3_,
                     s_reloc_fail_from_anchors_count_00374d03._8_5_);
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    cStack_a8 = (char)_UNK_004152a8;
    cVar33 = cStack_a8;
    uStack_a7 = (undefined5)((ulong)_UNK_004152a8 >> 8);
    uVar40 = uStack_a7;
    cStack_a2 = (char)((ulong)_UNK_004152a8 >> 0x30);
    cVar47 = cStack_a2;
    cStack_a1 = (char)((ulong)_UNK_004152a8 >> 0x38);
    cVar54 = cStack_a1;
    local_b0 = (uint)_DAT_004152a0;
    uVar19 = local_b0;
    uStack_ac = (undefined4)((ulong)_DAT_004152a0 >> 0x20);
    uVar26 = uStack_ac;
    *(undefined8 *)(pcVar58 + 0x15) = s_reloc_fail_from_anchors_count_00374d03._21_8_;
    *(undefined8 *)(pcVar58 + 0xd) = uVar10;
    *(undefined8 *)(pcVar58 + 8) = uVar9;
    *(undefined8 *)pcVar58 = uVar11;
    pcVar58[0x1d] = '\0';
                    /* try { // try from 00bec5b4 to 00bec5bf has its CatchHandler @ 00bee3d0 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0x5c));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x20);
    uVar11 = s_reloc_non_accidental_fail_count_00374d91._0_8_;
    uVar10 = CONCAT71(s_reloc_non_accidental_fail_count_00374d91._16_7_,
                      s_reloc_non_accidental_fail_count_00374d91[0xf]);
    uVar9 = CONCAT17(s_reloc_non_accidental_fail_count_00374d91[0xf],
                     s_reloc_non_accidental_fail_count_00374d91._8_7_);
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    cStack_a8 = (char)_UNK_00411918;
    cVar34 = cStack_a8;
    uStack_a7 = (undefined5)((ulong)_UNK_00411918 >> 8);
    uVar41 = uStack_a7;
    cStack_a2 = (char)((ulong)_UNK_00411918 >> 0x30);
    cVar48 = cStack_a2;
    cStack_a1 = (char)((ulong)_UNK_00411918 >> 0x38);
    cVar55 = cStack_a1;
    local_b0 = (uint)_DAT_00411910;
    uVar20 = local_b0;
    uStack_ac = (undefined4)((ulong)_DAT_00411910 >> 0x20);
    uVar27 = uStack_ac;
    *(undefined8 *)(pcVar58 + 0x17) = s_reloc_non_accidental_fail_count_00374d91._23_8_;
    *(undefined8 *)(pcVar58 + 0xf) = uVar10;
    *(undefined8 *)(pcVar58 + 8) = uVar9;
    *(undefined8 *)pcVar58 = uVar11;
    pcVar58[0x1f] = '\0';
                    /* try { // try from 00bec60c to 00bec617 has its CatchHandler @ 00bee3cc */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0x80));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x30);
    uVar13 = _UNK_00416ee8;
    uVar14 = _DAT_00416ee0;
    uVar12 = s_reloc_failed_after_active_maps_n_003a6493._30_8_;
    uVar11 = s_reloc_failed_after_active_maps_n_003a6493._22_8_;
    uVar10 = s_reloc_failed_after_active_maps_n_003a6493._14_8_;
    uVar9 = s_reloc_failed_after_active_maps_n_003a6493._6_8_;
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    pcVar58[0x20] = 'n';
    pcVar58[0x21] = 'd';
    cStack_a8 = (char)uVar13;
    cVar35 = cStack_a8;
    uStack_a7 = (undefined5)((ulong)uVar13 >> 8);
    uVar42 = uStack_a7;
    cStack_a2 = (char)((ulong)uVar13 >> 0x30);
    cVar49 = cStack_a2;
    cStack_a1 = (char)((ulong)uVar13 >> 0x38);
    cVar56 = cStack_a1;
    local_b0 = (uint)uVar14;
    uVar21 = local_b0;
    uStack_ac = (undefined4)((ulong)uVar14 >> 0x20);
    uVar28 = uStack_ac;
    *(undefined8 *)(pcVar58 + 8) = uVar10;
    *(undefined8 *)pcVar58 = uVar9;
    *(undefined8 *)(pcVar58 + 0x18) = uVar12;
    *(undefined8 *)(pcVar58 + 0x10) = uVar11;
    pcVar58[0x22] = '\0';
                    /* try { // try from 00bec66c to 00bec677 has its CatchHandler @ 00bee3c8 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0xca78));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    uStack_a7._0_1_ = s_reloc_failed_after_matching_0039b120[0xe];
    uStack_a7._1_1_ = s_reloc_failed_after_matching_0039b120[0xf];
    uStack_a7._2_1_ = s_reloc_failed_after_matching_0039b120[0x10];
    uStack_a7._3_1_ = s_reloc_failed_after_matching_0039b120[0x11];
    uStack_a7._4_1_ = s_reloc_failed_after_matching_0039b120[0x12];
    local_b0._1_3_ = (undefined3)s_reloc_failed_after_matching_0039b120._6_8_;
    local_b0 = CONCAT31(local_b0._1_3_,0x2a);
    uStack_ac = SUB84(s_reloc_failed_after_matching_0039b120._6_8_,3);
    cStack_a8 = SUB81(s_reloc_failed_after_matching_0039b120._6_8_,7);
    cStack_a2 = (char)s_reloc_failed_after_matching_0039b120._19_3_;
    cStack_a1 = SUB31(s_reloc_failed_after_matching_0039b120._19_3_,1);
    cStack_a0 = SUB31(s_reloc_failed_after_matching_0039b120._19_3_,2);
    cStack_9f = (char)s_reloc_failed_after_matching_0039b120._22_5_;
    cStack_9e = SUB51(s_reloc_failed_after_matching_0039b120._22_5_,1);
    cStack_9d = SUB51(s_reloc_failed_after_matching_0039b120._22_5_,2);
    cStack_9c = SUB51(s_reloc_failed_after_matching_0039b120._22_5_,3);
    cStack_9b = SUB51(s_reloc_failed_after_matching_0039b120._22_5_,4);
    cStack_9a = 0;
                    /* try { // try from 00bec6b0 to 00bec6bb has its CatchHandler @ 00bee3c4 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0xca7c));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x30);
    uVar13 = _UNK_00411928;
    uVar14 = _DAT_00411920;
    uVar12 = s_reloc_failed_after_ransac_data_g_0039024d._30_8_;
    uVar11 = s_reloc_failed_after_ransac_data_g_0039024d._22_8_;
    uVar10 = s_reloc_failed_after_ransac_data_g_0039024d._14_8_;
    uVar9 = s_reloc_failed_after_ransac_data_g_0039024d._6_8_;
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    pcVar58[0x1f] = 't';
    pcVar58[0x20] = 'i';
    pcVar58[0x21] = 'o';
    pcVar58[0x22] = 'n';
    cStack_a8 = (char)uVar13;
    cVar36 = cStack_a8;
    uStack_a7 = (undefined5)((ulong)uVar13 >> 8);
    uVar43 = uStack_a7;
    cStack_a2 = (char)((ulong)uVar13 >> 0x30);
    cVar50 = cStack_a2;
    cStack_a1 = (char)((ulong)uVar13 >> 0x38);
    cVar57 = cStack_a1;
    local_b0 = (uint)uVar14;
    uVar22 = local_b0;
    uStack_ac = (undefined4)((ulong)uVar14 >> 0x20);
    uVar29 = uStack_ac;
    *(undefined8 *)(pcVar58 + 8) = uVar10;
    *(undefined8 *)pcVar58 = uVar9;
    *(undefined8 *)(pcVar58 + 0x18) = uVar12;
    *(undefined8 *)(pcVar58 + 0x10) = uVar11;
    pcVar58[0x23] = '\0';
                    /* try { // try from 00bec70c to 00bec717 has its CatchHandler @ 00bee3c0 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0xca80));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    cStack_9f = 0x73;
    cStack_9e = 0x61;
    cStack_9d = 99;
    uStack_a7 = (undefined5)s_reloc_failed_after_ransac_003abe52._14_8_;
    cStack_a2 = SUB81(s_reloc_failed_after_ransac_003abe52._14_8_,5);
    cStack_a1 = SUB81(s_reloc_failed_after_ransac_003abe52._14_8_,6);
    cStack_a0 = SUB81(s_reloc_failed_after_ransac_003abe52._14_8_,7);
    local_b0._1_3_ = (undefined3)s_reloc_failed_after_ransac_003abe52._6_8_;
    local_b0 = CONCAT31(local_b0._1_3_,0x26);
    uStack_ac = SUB84(s_reloc_failed_after_ransac_003abe52._6_8_,3);
    cStack_a8 = SUB81(s_reloc_failed_after_ransac_003abe52._6_8_,7);
    cStack_9c = 0;
                    /* try { // try from 00bec754 to 00bec75f has its CatchHandler @ 00bee3bc */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0xca84));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x30);
    uVar13 = _UNK_00411908;
    uVar14 = _DAT_00411900;
    uVar12 = s_reloc_failed_after_covisibility__0039a95f._30_8_;
    uVar11 = s_reloc_failed_after_covisibility__0039a95f._22_8_;
    uVar10 = s_reloc_failed_after_covisibility__0039a95f._14_8_;
    uVar9 = s_reloc_failed_after_covisibility__0039a95f._6_8_;
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    pcVar58[0x20] = 'r';
    pcVar58[0x21] = 'i';
    pcVar58[0x22] = 'n';
    pcVar58[0x23] = 'g';
    cStack_a8 = (char)uVar13;
    uStack_a7 = (undefined5)((ulong)uVar13 >> 8);
    cStack_a2 = (char)((ulong)uVar13 >> 0x30);
    cStack_a1 = (char)((ulong)uVar13 >> 0x38);
    local_b0 = (uint)uVar14;
    uStack_ac = (undefined4)((ulong)uVar14 >> 0x20);
    *(undefined8 *)(pcVar58 + 8) = uVar10;
    *(undefined8 *)pcVar58 = uVar9;
    *(undefined8 *)(pcVar58 + 0x18) = uVar12;
    *(undefined8 *)(pcVar58 + 0x10) = uVar11;
    pcVar58[0x24] = '\0';
                    /* try { // try from 00bec7ac to 00bec7b7 has its CatchHandler @ 00bee3b8 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0xca88));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x30);
    uVar12 = s_reloc_failed_after_localized_key_003a64df._22_8_;
    uVar11 = s_reloc_failed_after_localized_key_003a64df._6_8_;
    uVar9 = CONCAT17(s_reloc_failed_after_localized_key_003a64df[0x25],
                     s_reloc_failed_after_localized_key_003a64df._30_7_);
    uVar10 = CONCAT71(s_reloc_failed_after_localized_key_003a64df._38_7_,
                      s_reloc_failed_after_localized_key_003a64df[0x25]);
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    cStack_a8 = (char)_UNK_00413c98;
    uStack_a7 = (undefined5)((ulong)_UNK_00413c98 >> 8);
    cStack_a2 = (char)((ulong)_UNK_00413c98 >> 0x30);
    cStack_a1 = (char)((ulong)_UNK_00413c98 >> 0x38);
    local_b0 = (uint)_DAT_00413c90;
    uStack_ac = (undefined4)((ulong)_DAT_00413c90 >> 0x20);
    *(undefined8 *)(pcVar58 + 8) = s_reloc_failed_after_localized_key_003a64df._14_8_;
    *(undefined8 *)pcVar58 = uVar11;
    *(undefined8 *)(pcVar58 + 0x18) = uVar9;
    *(undefined8 *)(pcVar58 + 0x10) = uVar12;
    *(undefined8 *)(pcVar58 + 0x1f) = uVar10;
    pcVar58[0x27] = '\0';
                    /* try { // try from 00bec800 to 00bec80b has its CatchHandler @ 00bee3b4 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0xca8c));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    uStack_a7 = (undefined5)s_reloc_failed_after_vit_0037645a._14_8_;
    cStack_a2 = SUB81(s_reloc_failed_after_vit_0037645a._14_8_,5);
    cStack_a1 = SUB81(s_reloc_failed_after_vit_0037645a._14_8_,6);
    cStack_a0 = SUB81(s_reloc_failed_after_vit_0037645a._14_8_,7);
    local_b0._1_3_ = (undefined3)s_reloc_failed_after_vit_0037645a._6_8_;
    local_b0 = CONCAT31(local_b0._1_3_,0x20);
    uStack_ac = SUB84(s_reloc_failed_after_vit_0037645a._6_8_,3);
    cStack_a8 = SUB81(s_reloc_failed_after_vit_0037645a._6_8_,7);
    cStack_9f = 0;
                    /* try { // try from 00bec83c to 00bec847 has its CatchHandler @ 00bee3b0 */
    FUN_01765458(param_2,&local_b0,*(undefined4 *)(param_1 + 0xca90));
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    lVar59 = param_1 + 0xcae8;
    FUN_00bee5c0(param_2,"max_change_of_yaw_angle_between_gravity_vectors_avg",lVar59);
    FUN_00bee6b4(param_2,"max_change_of_yaw_angle_between_gravity_vectors_p50",lVar59);
    FUN_00bee814(param_2,"max_change_of_yaw_angle_between_gravity_vectors_p90",lVar59);
    lVar59 = param_1 + 0xd0a0;
    FUN_00bee5c0(param_2,"max_change_of_pitch_angle_between_gravity_vectors_avg",lVar59);
    FUN_00bee6b4(param_2,"max_change_of_pitch_angle_between_gravity_vectors_p50",lVar59);
    FUN_00bee814(param_2,"max_change_of_pitch_angle_between_gravity_vectors_p90",lVar59);
    lVar59 = param_1 + 0xd658;
    FUN_00bee5c0(param_2,"max_change_of_roll_angle_between_gravity_vectors_avg",lVar59);
    FUN_00bee6b4(param_2,"max_change_of_roll_angle_between_gravity_vectors_p50",lVar59);
    FUN_00bee814(param_2,"max_change_of_roll_angle_between_gravity_vectors_p90",lVar59);
    uStack_a7 = (undefined5)s_initial_gravity_vector_003813de._8_6_;
    cStack_a2 = SUB61(s_initial_gravity_vector_003813de._8_6_,5);
    local_b0._1_3_ = (undefined3)s_initial_gravity_vector_003813de._0_8_;
    local_b0 = CONCAT31(local_b0._1_3_,0x2c);
    uStack_ac = SUB84(s_initial_gravity_vector_003813de._0_8_,3);
    cStack_a8 = SUB81(s_initial_gravity_vector_003813de._0_8_,7);
    cStack_a1 = (char)s_initial_gravity_vector_003813de._14_2_;
    cStack_a0 = SUB21(s_initial_gravity_vector_003813de._14_2_,1);
    cStack_9f = (char)s_initial_gravity_vector_003813de._16_6_;
    cStack_9e = SUB61(s_initial_gravity_vector_003813de._16_6_,1);
    cStack_9d = SUB61(s_initial_gravity_vector_003813de._16_6_,2);
    cStack_9c = SUB61(s_initial_gravity_vector_003813de._16_6_,3);
    cStack_9b = SUB61(s_initial_gravity_vector_003813de._16_6_,4);
    cStack_9a = SUB61(s_initial_gravity_vector_003813de._16_6_,5);
    uStack_99 = 0;
                    /* try { // try from 00bec950 to 00bec95f has its CatchHandler @ 00bee3ac */
    FUN_01765498(param_2,&local_b0,3,param_1 + 0xdc10);
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x20);
    uVar12 = s_reloc_max_change_gravity_vector_003813f5._23_8_;
    uVar11 = s_reloc_max_change_gravity_vector_003813f5._6_8_;
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    uVar10 = CONCAT17(s_reloc_max_change_gravity_vector_003813f5[0x16],
                      s_reloc_max_change_gravity_vector_003813f5._15_7_);
    uVar9 = CONCAT71(s_reloc_max_change_gravity_vector_003813f5._15_7_,
                     s_reloc_max_change_gravity_vector_003813f5[0xe]);
    pcVar58[0x19] = '\0';
    *(undefined8 *)(pcVar58 + 0x11) = uVar12;
    *(undefined8 *)(pcVar58 + 9) = uVar10;
    *(undefined8 *)(pcVar58 + 8) = uVar9;
    *(undefined8 *)pcVar58 = uVar11;
                    /* try { // try from 00bec9a8 to 00bec9b7 has its CatchHandler @ 00bee3a8 */
    local_b0 = uVar18;
    uStack_ac = uVar25;
    cStack_a8 = cVar32;
    uStack_a7 = uVar39;
    cStack_a2 = cVar46;
    cStack_a1 = cVar53;
    FUN_01765498(param_2,&local_b0,3,param_1 + 0xdc28);
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    local_230 = 0x2c;
    acStack_227[0] = s_localization_map_stats_0037909d[8];
    acStack_227[1] = s_localization_map_stats_0037909d[9];
    acStack_227[2] = s_localization_map_stats_0037909d[10];
    acStack_227[3] = s_localization_map_stats_0037909d[0xb];
    acStack_227[4] = s_localization_map_stats_0037909d[0xc];
    acStack_227[5] = s_localization_map_stats_0037909d[0xd];
    local_22f[0] = s_localization_map_stats_0037909d[0];
    local_22f[1] = s_localization_map_stats_0037909d[1];
    local_22f[2] = s_localization_map_stats_0037909d[2];
    local_22f[3] = s_localization_map_stats_0037909d[3];
    local_22f[4] = s_localization_map_stats_0037909d[4];
    local_22f[5] = s_localization_map_stats_0037909d[5];
    local_22f[6] = s_localization_map_stats_0037909d[6];
    local_22f[7] = s_localization_map_stats_0037909d[7];
    cStack_221 = (char)s_localization_map_stats_0037909d._14_2_;
    cStack_220 = SUB21(s_localization_map_stats_0037909d._14_2_,1);
    acStack_21f[0] = s_localization_map_stats_0037909d[0x10];
    acStack_21f[1] = s_localization_map_stats_0037909d[0x11];
    acStack_21f[2] = s_localization_map_stats_0037909d[0x12];
    acStack_21f[3] = s_localization_map_stats_0037909d[0x13];
    acStack_21f[4] = s_localization_map_stats_0037909d[0x14];
    acStack_21f[5] = s_localization_map_stats_0037909d[0x15];
    uStack_219 = 0;
                    /* try { // try from 00bec9f4 to 00beca33 has its CatchHandler @ 00bee3a0 */
    FUN_00bf01c0(&local_b0,"mapUuid","numMapPoints","numDescriptors","numSessions",
                 "firstCreatedTimestamp","relocSucceeded","numTrials");
    local_c8 = 0;
    local_e0[0] = 1;
    local_d0 = 0;
    local_d8 = 0;
    plVar63 = *(long **)(param_1 + 0xcaa8);
    if (plVar63 != (long *)0x0) {
      do {
                    /* try { // try from 00beca78 to 00beca83 has its CatchHandler @ 00bee55c */
        FUN_006bdd64(local_140,plVar63 + 4);
        local_170[0] = (double)plVar63[6] / 1000000000.0;
                    /* try { // try from 00becaac to 00becabb has its CatchHandler @ 00bee564 */
        FUN_00bf0744(&local_110,local_140,plVar63 + 7,(long)plVar63 + 0x3c,plVar63 + 8,local_170,
                     (long)plVar63 + 0x44,plVar63 + 9);
        uVar6 = local_d0;
        if (local_e0[0] != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee1e4 to 00bee1e7 has its CatchHandler @ 00bee56c */
          FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
        }
        if (local_d0 < local_c8) {
          FUN_0147d688(local_d0,&local_110);
          local_d0 = uVar6 + 0x30;
        }
        else {
                    /* try { // try from 00becaf0 to 00becafb has its CatchHandler @ 00bee4bc */
          FUN_00b9420c(&local_d8,&local_110);
        }
        FUN_0147da84(&local_110);
        if ((local_140[0] & 1) != 0) {
          free(local_130);
        }
        plVar63 = (long *)*plVar63;
      } while (plVar63 != (long *)0x0);
    }
    local_170[0] = (double)CONCAT44(local_170[0]._4_4_,6);
    local_170[1] = 7.755418662626415e-307;
                    /* try { // try from 00becb40 to 00becb4b has its CatchHandler @ 00bee398 */
    FUN_0147d494(local_1a0,&local_b0);
                    /* try { // try from 00becb4c to 00becb5b has its CatchHandler @ 00bee390 */
    FUN_00b93218(local_140,local_170,local_1a0);
    local_1d0[0] = 6;
    local_1c8 = 0x6174616408;
                    /* try { // try from 00becb80 to 00becb8b has its CatchHandler @ 00bee388 */
    FUN_0147d494(local_200,local_e0);
    if (local_140[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee244 to 00bee247 has its CatchHandler @ 00bee47c */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_290[0] = local_1d0;
                    /* try { // try from 00becba8 to 00becbbf has its CatchHandler @ 00bee47c */
    lVar59 = FUN_00b94358(&local_138,local_1d0,&DAT_0045850d,local_290,&local_2c0);
    FUN_0147dbac(lVar59 + 0x40,local_200);
    local_100 = local_130;
    lVar59 = local_138;
    local_130 = (void *)0x0;
    local_138 = 0;
    local_110 = 5;
    cStack_108 = (char)lVar59;
    uStack_107 = (undefined5)((ulong)lVar59 >> 8);
    uStack_102 = (undefined1)((ulong)lVar59 >> 0x30);
    uStack_101 = (undefined1)((ulong)lVar59 >> 0x38);
    local_f8 = local_128;
    local_f0 = local_120;
    local_e8 = local_118;
    if (local_120 != 0) {
      pvVar61 = *(void **)(local_128 + 8);
      if (((ulong)local_100 & (long)local_100 - 1U) == 0) {
        pvVar61 = (void *)((ulong)pvVar61 & (long)local_100 - 1U);
      }
      else if (local_100 <= pvVar61) {
        uVar6 = 0;
        if (local_100 != (void *)0x0) {
          uVar6 = (ulong)pvVar61 / (ulong)local_100;
        }
        pvVar61 = (void *)((long)pvVar61 - uVar6 * (long)local_100);
      }
      *(ulong **)(lVar59 + (long)pvVar61 * 8) = &local_f8;
      local_128 = 0;
      local_120 = 0;
    }
                    /* try { // try from 00becc44 to 00becc4f has its CatchHandler @ 00bee378 */
    FUN_01439fa8(local_260,&local_110);
    FUN_0147da84(&local_110);
    FUN_0147da84(local_200);
    FUN_0147da84(local_1d0);
    FUN_0147da84(local_140);
    FUN_0147da84(local_1a0);
    FUN_0147da84(local_170);
    FUN_0147da84(local_e0);
    FUN_0147da84(&local_b0);
                    /* try { // try from 00becc90 to 00becc9f has its CatchHandler @ 00bee360 */
    FUN_01765448(param_2,&local_230,local_260);
    if (((byte)local_260[0] & 1) != 0) {
      free((void *)CONCAT71(uStack_24f,local_250));
    }
    if ((local_230 & 1) != 0) {
      free((void *)CONCAT17(uStack_219,CONCAT61(acStack_21f,cStack_220)));
    }
    local_3e0 = (char *)FUN_0068b3fc(0x30);
    uVar14 = _UNK_004121b8;
    uVar6 = _DAT_004121b0;
    uVar12 = s_localization_map_sub_trial_stats_003790e0._24_8_;
    uVar11 = s_localization_map_sub_trial_stats_003790e0._16_8_;
    uVar10 = s_localization_map_sub_trial_stats_003790e0._8_8_;
    uVar9 = s_localization_map_sub_trial_stats_003790e0._0_8_;
    local_3e0[0x20] = '\0';
    uStack_3e8 = uVar14;
    local_3f0 = uVar6;
    *(undefined8 *)(local_3e0 + 8) = uVar10;
    *(undefined8 *)local_3e0 = uVar9;
    *(undefined8 *)(local_3e0 + 0x18) = uVar12;
    *(undefined8 *)(local_3e0 + 0x10) = uVar11;
                    /* try { // try from 00beccf8 to 00becd07 has its CatchHandler @ 00bee358 */
    FUN_00bf0988(&local_b0,"numCovisibleClusterMatches");
    local_c8 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_f8 = 0;
    cStack_108 = '\0';
    uStack_107 = 0;
    uStack_102 = 0;
    uStack_101 = 0;
    local_100 = (void *)0x0;
    local_128 = 0;
    local_138 = 0;
    local_130 = (void *)0x0;
    local_158 = 0;
    local_e0[0] = 1;
    local_110 = 1;
    local_140[0] = 1;
    local_170[0] = (double)CONCAT44(local_170[0]._4_4_,1);
    local_160 = 0;
    local_170[1] = 0.0;
    plVar63 = *(long **)(param_1 + 0xcad0);
    if (plVar63 != (long *)0x0) {
      do {
                    /* try { // try from 00becdb4 to 00becdbb has its CatchHandler @ 00bee4ec */
        FUN_006bdd64(&local_3d8,plVar63 + 2);
        uVar60 = local_d0;
        local_188 = local_3c8;
        uStack_190 = uStack_3d0;
        local_1a0[0] = 6;
        uStack_3d0 = 0;
        local_3c8 = (void *)0x0;
        local_198 = (double)local_3d8;
        local_3d8 = 0;
        if (local_e0[0] != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee214 to 00bee217 has its CatchHandler @ 00bee4f4 */
          FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
        }
        if (local_d0 < local_c8) {
          FUN_0147d688(local_d0,local_1a0);
          local_d0 = uVar60 + 0x30;
        }
        else {
                    /* try { // try from 00bece10 to 00bece1b has its CatchHandler @ 00bee4b4 */
          FUN_00b9420c(&local_d8,local_1a0);
        }
        FUN_0147da84(local_1a0);
        if ((local_3d8 & 1) != 0) {
          free(local_3c8);
        }
        pvVar61 = local_100;
        local_1a0[0] = 3;
        local_198 = (double)*(float *)((long)plVar63 + 0x2c);
        if (local_110 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee204 to 00bee207 has its CatchHandler @ 00bee514 */
          FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
        }
        if (local_100 < local_f8) {
          FUN_0147d688(local_100,local_1a0);
          local_100 = (void *)((long)pvVar61 + 0x30);
        }
        else {
                    /* try { // try from 00bece78 to 00bece83 has its CatchHandler @ 00bee4ac */
          FUN_00b9420c(&cStack_108,local_1a0);
        }
        FUN_0147da84(local_1a0);
        lVar59 = plVar63[7];
        lVar3 = plVar63[8];
        if (lVar59 == lVar3) {
          fVar65 = NAN;
        }
        else {
                    /* try { // try from 00bece98 to 00becee3 has its CatchHandler @ 00bee5b0 */
          uVar60 = FUN_016ec6a0();
          lVar64 = (long)((float)(ulong)(lVar3 - lVar59 >> 2) * 0.5);
          if ((uVar60 & 1) == 0) {
            FUN_00755054(lVar59,lVar59 + lVar64 * 4,lVar3,local_1d0);
          }
          else {
            FUN_00753ce4(lVar59,lVar3);
          }
          fVar65 = *(float *)(plVar63[7] + lVar64 * 4);
        }
        pvVar61 = local_130;
        local_198 = (double)fVar65;
        local_1a0[0] = 3;
        if (local_140[0] != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee224 to 00bee227 has its CatchHandler @ 00bee4e8 */
          FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
        }
        if (local_130 < local_128) {
          FUN_0147d688(local_130,local_1a0);
          local_130 = (void *)((long)pvVar61 + 0x30);
        }
        else {
                    /* try { // try from 00becf2c to 00becf37 has its CatchHandler @ 00bee4b0 */
          FUN_00b9420c(&local_138,local_1a0);
        }
        FUN_0147da84(local_1a0);
        lVar59 = plVar63[7];
        lVar3 = plVar63[8];
        if (lVar59 == lVar3) {
          fVar65 = NAN;
        }
        else {
                    /* try { // try from 00becf4c to 00becfa3 has its CatchHandler @ 00bee5b8 */
          uVar60 = FUN_016ec6a0();
          lVar64 = (long)((float)(ulong)(lVar3 - lVar59 >> 2) * 0.9);
          if ((uVar60 & 1) == 0) {
            FUN_00755054(lVar59,lVar59 + lVar64 * 4,lVar3,local_1d0);
          }
          else {
            FUN_00753ce4(lVar59,lVar3);
          }
          fVar65 = *(float *)(plVar63[7] + lVar64 * 4);
        }
        uVar60 = local_160;
        local_198 = (double)fVar65;
        local_1a0[0] = 3;
        if (local_170[0]._0_4_ != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee1f4 to 00bee1f7 has its CatchHandler @ 00bee518 */
          FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
        }
        if (local_160 < local_158) {
          FUN_0147d688(local_160,local_1a0);
          local_160 = uVar60 + 0x30;
        }
        else {
                    /* try { // try from 00becfd4 to 00becfdf has its CatchHandler @ 00bee4b8 */
          FUN_00b9420c(local_170 + 1,local_1a0);
        }
        FUN_0147da84(local_1a0);
        plVar63 = (long *)*plVar63;
      } while (plVar63 != (long *)0x0);
    }
    local_200[0] = 6;
    local_1f8 = 0xc;
    local_1f7 = 0x4970616d;
    local_1f3 = 0x7364;
    local_1f1 = 0;
                    /* try { // try from 00bed010 to 00bed01b has its CatchHandler @ 00bee350 */
    FUN_0147d494(&local_230,local_e0);
                    /* try { // try from 00bed01c to 00bed02b has its CatchHandler @ 00bee348 */
    FUN_00b93218(local_1d0,local_200,&local_230);
    local_260[0] = 6;
    local_258 = 0xe;
    local_257 = 0x7274656d;
    uStack_253 = 0x736369;
    local_250 = 0;
                    /* try { // try from 00bed05c to 00bed067 has its CatchHandler @ 00bee340 */
    FUN_0147d494(local_290,&local_b0);
    if (local_1d0[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee254 to 00bee257 has its CatchHandler @ 00bee474 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_2c0 = local_260;
                    /* try { // try from 00bed08c to 00bed0a7 has its CatchHandler @ 00bee474 */
    lVar59 = FUN_00b94358(&local_1c8,local_260,&DAT_0045850d,&local_2c0,auStack_2f0);
    FUN_0147dbac(lVar59 + 0x40,local_290);
    local_2c0 = (undefined4 *)CONCAT44(local_2c0._4_4_,6);
    local_2b8 = 0x6e61656d08;
                    /* try { // try from 00bed0dc to 00bed0e7 has its CatchHandler @ 00bee338 */
    FUN_0147d494(auStack_2f0,&local_110);
    if (local_1d0[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee264 to 00bee267 has its CatchHandler @ 00bee438 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_320 = &local_2c0;
                    /* try { // try from 00bed0fc to 00bed117 has its CatchHandler @ 00bee438 */
    lVar59 = FUN_00b94358(&local_1c8,&local_2c0,&DAT_0045850d,&local_320,auStack_350);
    FUN_0147dbac(lVar59 + 0x40,auStack_2f0);
    local_320 = (undefined4 **)CONCAT44(local_320._4_4_,6);
    local_318 = 0x30357006;
                    /* try { // try from 00bed140 to 00bed14b has its CatchHandler @ 00bee330 */
    FUN_0147d494(auStack_350,local_140);
    if (local_1d0[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee274 to 00bee277 has its CatchHandler @ 00bee420 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_380 = &local_320;
                    /* try { // try from 00bed160 to 00bed17b has its CatchHandler @ 00bee420 */
    lVar59 = FUN_00b94358(&local_1c8,&local_320,&DAT_0045850d,&local_380,auStack_3b0);
    FUN_0147dbac(lVar59 + 0x40,auStack_350);
    local_380 = (undefined4 ***)CONCAT44(local_380._4_4_,6);
    local_378 = 0x30397006;
                    /* try { // try from 00bed1a4 to 00bed1af has its CatchHandler @ 00bee328 */
    FUN_0147d494(auStack_3b0,local_170);
    if (local_1d0[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee284 to 00bee287 has its CatchHandler @ 00bee408 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_3b8 = &local_380;
                    /* try { // try from 00bed1c8 to 00bed1e3 has its CatchHandler @ 00bee408 */
    lVar59 = FUN_00b94358(&local_1c8,&local_380,&DAT_0045850d,&local_3b8,auStack_3c0);
    FUN_0147dbac(lVar59 + 0x40,auStack_3b0);
    uStack_190 = local_1c0;
    local_198 = (double)local_1c8;
    local_1c0 = 0;
    local_1c8 = 0;
    local_1a0[0] = 5;
    local_188 = local_1b8;
    local_180 = local_1b0;
    local_178 = local_1a8;
    if (local_1b0 != 0) {
      uVar60 = *(ulong *)((long)local_1b8 + 8);
      if ((uStack_190 & uStack_190 - 1) == 0) {
        uVar60 = uVar60 & uStack_190 - 1;
      }
      else if (uStack_190 <= uVar60) {
        uVar7 = 0;
        if (uStack_190 != 0) {
          uVar7 = uVar60 / uStack_190;
        }
        uVar60 = uVar60 - uVar7 * uStack_190;
      }
      *(void ***)((long)local_198 + uVar60 * 8) = &local_188;
      local_1b8 = (void *)0x0;
      local_1b0 = 0;
    }
                    /* try { // try from 00bed26c to 00bed277 has its CatchHandler @ 00bee318 */
    FUN_01439fa8(local_408,local_1a0);
    FUN_0147da84(local_1a0);
    FUN_0147da84(auStack_3b0);
    FUN_0147da84(&local_380);
    FUN_0147da84(auStack_350);
    FUN_0147da84(&local_320);
    FUN_0147da84(auStack_2f0);
    FUN_0147da84(&local_2c0);
    FUN_0147da84(local_290);
    FUN_0147da84(local_260);
    FUN_0147da84(local_1d0);
    FUN_0147da84(&local_230);
    FUN_0147da84(local_200);
    FUN_0147da84(local_170);
    FUN_0147da84(local_140);
    FUN_0147da84(&local_110);
    FUN_0147da84(local_e0);
    FUN_0147da84(&local_b0);
                    /* try { // try from 00bed300 to 00bed30f has its CatchHandler @ 00bee300 */
    FUN_01765448(param_2,&local_3f0,local_408);
    if ((local_408[0] & 1) != 0) {
      free(local_3f8);
    }
    if ((local_3f0 & 1) != 0) {
      free(local_3e0);
    }
    lVar59 = param_1 + 0x2f80;
    FUN_00bee5c0(param_2,"reloc_step_compute_time_ms_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_step_compute_time_ms_p50",lVar59);
    FUN_00bee814(param_2,"reloc_step_compute_time_ms_p90",lVar59);
    lVar59 = param_1 + 0x3538;
    FUN_00bee5c0(param_2,"reloc_failed_step_compute_time_ms_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_failed_step_compute_time_ms_p50",lVar59);
    FUN_00bee814(param_2,"reloc_failed_step_compute_time_ms_p90",lVar59);
    lVar59 = param_1 + 0x3af0;
    FUN_00bee5c0(param_2,"localization_query_task_wait_time_avg",lVar59);
    FUN_00bee6b4(param_2,"localization_query_task_wait_time_p50",lVar59);
    FUN_00bee814(param_2,"localization_query_task_wait_time_p90",lVar59);
    lVar59 = param_1 + 0x40a8;
    FUN_00bee5c0(param_2,"localization_query_total_task_wait_time_success_avg",lVar59);
    FUN_00bee6b4(param_2,"localization_query_total_task_wait_time_success_p50",lVar59);
    FUN_00bee814(param_2,"localization_query_total_task_wait_time_success_p90",lVar59);
    lVar59 = param_1 + 0x4660;
    FUN_00bee5c0(param_2,"localization_query_total_task_wait_time_failure_avg",lVar59);
    FUN_00bee6b4(param_2,"localization_query_total_task_wait_time_failure_p50",lVar59);
    FUN_00bee814(param_2,"localization_query_total_task_wait_time_failure_p90",lVar59);
    lVar59 = param_1 + 0x4c18;
    FUN_00bee5c0(param_2,"localization_query_wall_time_success_avg",lVar59);
    FUN_00bee6b4(param_2,"localization_query_wall_time_success_p50",lVar59);
    FUN_00bee814(param_2,"localization_query_wall_time_success_p90",lVar59);
    lVar59 = param_1 + 0x51d0;
    FUN_00bee5c0(param_2,"localization_query_wall_time_failure_avg",lVar59);
    FUN_00bee6b4(param_2,"localization_query_wall_time_failure_p50",lVar59);
    FUN_00bee814(param_2,"localization_query_wall_time_failure_p90",lVar59);
    lVar59 = param_1 + 0x5788;
    FUN_00bee5c0(param_2,"validation_task_wait_time_avg",lVar59);
    FUN_00bee6b4(param_2,"validation_task_wait_time_p50",lVar59);
    FUN_00bee814(param_2,"validation_task_wait_time_p90",lVar59);
    if (0 < *(int *)(param_1 + 0x90cc)) {
      pcVar58 = (char *)FUN_0068b3fc(0x30);
      uVar12 = s_reloc_secs_since_map_last_used_a_00399fa1._24_8_;
      uVar11 = s_reloc_secs_since_map_last_used_a_00399fa1._16_8_;
      uVar10 = s_reloc_secs_since_map_last_used_a_00399fa1._8_8_;
      uVar9 = s_reloc_secs_since_map_last_used_a_00399fa1._0_8_;
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      pcVar58[0x20] = 'v';
      pcVar58[0x21] = 'g';
      *(undefined8 *)(pcVar58 + 8) = uVar10;
      *(undefined8 *)pcVar58 = uVar9;
      *(undefined8 *)(pcVar58 + 0x18) = uVar12;
      *(undefined8 *)(pcVar58 + 0x10) = uVar11;
      pcVar58[0x22] = '\0';
                    /* try { // try from 00bed594 to 00bed59f has its CatchHandler @ 00bee2cc */
      local_b0 = uVar21;
      uStack_ac = uVar28;
      cStack_a8 = cVar35;
      uStack_a7 = uVar42;
      cStack_a2 = cVar49;
      cStack_a1 = cVar56;
      FUN_01765478((double)*(float *)(param_1 + 0x90c4),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
    }
    if (0 < *(int *)(param_1 + 0x9114)) {
      pcVar58 = (char *)FUN_0068b3fc(0x30);
      uVar13 = s_reloc_failed_secs_since_map_last_00399f77._33_8_;
      uVar12 = s_reloc_failed_secs_since_map_last_00399f77._16_8_;
      uVar11 = s_reloc_failed_secs_since_map_last_00399f77._0_8_;
      uVar9 = CONCAT71(s_reloc_failed_secs_since_map_last_00399f77._25_7_,
                       s_reloc_failed_secs_since_map_last_00399f77[0x18]);
      uVar10 = CONCAT17(s_reloc_failed_secs_since_map_last_00399f77[0x20],
                        s_reloc_failed_secs_since_map_last_00399f77._25_7_);
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      cStack_a8 = (char)_UNK_00414dc8;
      uStack_a7 = (undefined5)((ulong)_UNK_00414dc8 >> 8);
      cStack_a2 = (char)((ulong)_UNK_00414dc8 >> 0x30);
      cStack_a1 = (char)((ulong)_UNK_00414dc8 >> 0x38);
      local_b0 = (uint)_DAT_00414dc0;
      uStack_ac = (undefined4)((ulong)_DAT_00414dc0 >> 0x20);
      *(undefined8 *)(pcVar58 + 8) = s_reloc_failed_secs_since_map_last_00399f77._8_8_;
      *(undefined8 *)pcVar58 = uVar11;
      *(undefined8 *)(pcVar58 + 0x18) = uVar9;
      *(undefined8 *)(pcVar58 + 0x10) = uVar12;
      *(undefined8 *)(pcVar58 + 0x21) = uVar13;
      *(undefined8 *)(pcVar58 + 0x19) = uVar10;
      pcVar58[0x29] = '\0';
                    /* try { // try from 00bed5f8 to 00bed603 has its CatchHandler @ 00bee2c8 */
      FUN_01765478((double)*(float *)(param_1 + 0x910c),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
    }
    lVar59 = param_1 + 0x62f8;
    FUN_00bee5c0(param_2,"reloc_num_inliers_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_num_inliers_p50",lVar59);
    FUN_00bee814(param_2,"reloc_num_inliers_p90",lVar59);
    lVar59 = param_1 + 0x79d8;
    FUN_00bee5c0(param_2,"reloc_failed_num_inliers_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_failed_num_inliers_p50",lVar59);
    FUN_00bee814(param_2,"reloc_failed_num_inliers_p90",lVar59);
    lVar59 = param_1 + 0x68b0;
    FUN_00bee5c0(param_2,"reloc_ransac_iterations_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_ransac_iterations_p50",lVar59);
    FUN_00bee814(param_2,"reloc_ransac_iterations_p90",lVar59);
    lVar59 = param_1 + 0x7f90;
    FUN_00bee5c0(param_2,"reloc_failed_ransac_iterations_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_failed_ransac_iterations_p50",lVar59);
    FUN_00bee814(param_2,"reloc_failed_ransac_iterations_p90",lVar59);
    FUN_00bee5c0(param_2,"reloc_num_features_matches_avg",param_1 + 0x6e68);
    FUN_00bee5c0(param_2,"reloc_failed_num_features_matches_avg",param_1 + 0x8548);
    if (0 < *(int *)(param_1 + 0x90e4)) {
      pcVar58 = (char *)FUN_0068b3fc(0x20);
      uVar10 = s_reloc_map_num_points_avg_0039987c._8_8_;
      uVar9 = s_reloc_map_num_points_avg_0039987c._0_8_;
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      cStack_a8 = (char)_UNK_0040fb98;
      uStack_a7 = (undefined5)((ulong)_UNK_0040fb98 >> 8);
      cStack_a2 = (char)((ulong)_UNK_0040fb98 >> 0x30);
      cStack_a1 = (char)((ulong)_UNK_0040fb98 >> 0x38);
      local_b0 = (uint)_DAT_0040fb90;
      uStack_ac = (undefined4)((ulong)_DAT_0040fb90 >> 0x20);
      *(undefined8 *)(pcVar58 + 0x10) = s_reloc_map_num_points_avg_0039987c._16_8_;
      *(undefined8 *)(pcVar58 + 8) = uVar10;
      *(undefined8 *)pcVar58 = uVar9;
      pcVar58[0x18] = '\0';
                    /* try { // try from 00bed79c to 00bed7a7 has its CatchHandler @ 00bee2c4 */
      FUN_01765478((double)*(float *)(param_1 + 0x90dc),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
    }
    if (0 < *(int *)(param_1 + 0x912c)) {
      pcVar58 = (char *)FUN_0068b3fc(0x20);
      uVar11 = s_reloc_failed_map_num_points_avg_0039985c._0_8_;
      uVar10 = CONCAT71(s_reloc_failed_map_num_points_avg_0039985c._16_7_,
                        s_reloc_failed_map_num_points_avg_0039985c[0xf]);
      uVar9 = CONCAT17(s_reloc_failed_map_num_points_avg_0039985c[0xf],
                       s_reloc_failed_map_num_points_avg_0039985c._8_7_);
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      *(undefined8 *)(pcVar58 + 0x17) = s_reloc_failed_map_num_points_avg_0039985c._23_8_;
      *(undefined8 *)(pcVar58 + 0xf) = uVar10;
      *(undefined8 *)(pcVar58 + 8) = uVar9;
      *(undefined8 *)pcVar58 = uVar11;
      pcVar58[0x1f] = '\0';
                    /* try { // try from 00bed7fc to 00bed807 has its CatchHandler @ 00bee2c0 */
      local_b0 = uVar20;
      uStack_ac = uVar27;
      cStack_a8 = cVar34;
      uStack_a7 = uVar41;
      cStack_a2 = cVar48;
      cStack_a1 = cVar55;
      FUN_01765478((double)*(float *)(param_1 + 0x9124),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
    }
    if (0 < *(int *)(param_1 + 0x90fc)) {
      pcVar58 = (char *)FUN_0068b3fc(0x20);
      uVar11 = s_reloc_mean_descs_per_map_point_00375121._0_8_;
      uVar10 = CONCAT62(s_reloc_mean_descs_per_map_point_00375121._16_6_,
                        s_reloc_mean_descs_per_map_point_00375121._14_2_);
      uVar9 = CONCAT26(s_reloc_mean_descs_per_map_point_00375121._14_2_,
                       s_reloc_mean_descs_per_map_point_00375121._8_6_);
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      *(undefined8 *)(pcVar58 + 0x16) = s_reloc_mean_descs_per_map_point_00375121._22_8_;
      *(undefined8 *)(pcVar58 + 0xe) = uVar10;
      *(undefined8 *)(pcVar58 + 8) = uVar9;
      *(undefined8 *)pcVar58 = uVar11;
      pcVar58[0x1e] = '\0';
                    /* try { // try from 00bed85c to 00bed867 has its CatchHandler @ 00bee2bc */
      local_b0 = uVar17;
      uStack_ac = uVar24;
      cStack_a8 = cVar31;
      uStack_a7 = uVar38;
      cStack_a2 = cVar45;
      cStack_a1 = cVar52;
      FUN_01765478((double)*(float *)(param_1 + 0x90f4),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
    }
    if (0 < *(int *)(param_1 + 0x9144)) {
      pcVar58 = (char *)FUN_0068b3fc(0x30);
      uVar12 = s_reloc_failed_mean_descs_per_map__003750fb._16_8_;
      uVar11 = s_reloc_failed_mean_descs_per_map__003750fb._0_8_;
      uVar9 = CONCAT35(s_reloc_failed_mean_descs_per_map__003750fb._29_3_,
                       s_reloc_failed_mean_descs_per_map__003750fb._24_5_);
      uVar10 = CONCAT53(s_reloc_failed_mean_descs_per_map__003750fb._32_5_,
                        s_reloc_failed_mean_descs_per_map__003750fb._29_3_);
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      cStack_a8 = (char)_UNK_00411118;
      uStack_a7 = (undefined5)((ulong)_UNK_00411118 >> 8);
      cStack_a2 = (char)((ulong)_UNK_00411118 >> 0x30);
      cStack_a1 = (char)((ulong)_UNK_00411118 >> 0x38);
      local_b0 = (uint)_DAT_00411110;
      uStack_ac = (undefined4)((ulong)_DAT_00411110 >> 0x20);
      *(undefined8 *)(pcVar58 + 8) = s_reloc_failed_mean_descs_per_map__003750fb._8_8_;
      *(undefined8 *)pcVar58 = uVar11;
      *(undefined8 *)(pcVar58 + 0x18) = uVar9;
      *(undefined8 *)(pcVar58 + 0x10) = uVar12;
      *(undefined8 *)(pcVar58 + 0x1d) = uVar10;
      pcVar58[0x25] = '\0';
                    /* try { // try from 00bed8c0 to 00bed8cb has its CatchHandler @ 00bee2b8 */
      FUN_01765478((double)*(float *)(param_1 + 0x913c),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
    }
    lVar59 = param_1 + 0x9148;
    FUN_00bee5c0(param_2,"reloc_exposure_gain_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_exposure_gain_p50",lVar59);
    FUN_00bee814(param_2,"reloc_exposure_gain_p90",lVar59);
    lVar59 = param_1 + 0x9700;
    FUN_00bee5c0(param_2,"reloc_exposure_duration_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_exposure_duration_p50",lVar59);
    FUN_00bee814(param_2,"reloc_exposure_duration_p90",lVar59);
    lVar59 = param_1 + 0x9cb8;
    FUN_00bee5c0(param_2,"reloc_mean_intensity_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_mean_intensity_p50",lVar59);
    FUN_00bee814(param_2,"reloc_mean_intensity_p90",lVar59);
    lVar59 = param_1 + 0xa270;
    FUN_00bee5c0(param_2,"reloc_failed_exposure_gain_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_failed_exposure_gain_p50",lVar59);
    FUN_00bee814(param_2,"reloc_failed_exposure_gain_p90",lVar59);
    lVar59 = param_1 + 0xa828;
    FUN_00bee5c0(param_2,"reloc_failed_exposure_duration_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_failed_exposure_duration_p50",lVar59);
    FUN_00bee814(param_2,"reloc_failed_exposure_duration_p90",lVar59);
    lVar59 = param_1 + 0xade0;
    FUN_00bee5c0(param_2,"reloc_failed_mean_intensity_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_failed_mean_intensity_p50",lVar59);
    FUN_00bee814(param_2,"reloc_failed_mean_intensity_p90",lVar59);
    lVar59 = param_1 + 0xb398;
    FUN_00bee5c0(param_2,"reloc_closest_keyframe_delta_R_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_closest_keyframe_delta_R_p50",lVar59);
    FUN_00bee814(param_2,"reloc_closest_keyframe_delta_R_p90",lVar59);
    lVar59 = param_1 + 0xb950;
    FUN_00bee5c0(param_2,"reloc_closest_keyframe_delta_T_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_closest_keyframe_delta_T_p50",lVar59);
    FUN_00bee814(param_2,"reloc_closest_keyframe_delta_T_p90",lVar59);
    lVar59 = param_1 + 0xbf08;
    FUN_00bee5c0(param_2,"reloc_failed_closest_keyframe_delta_R_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_failed_closest_keyframe_delta_R_p50",lVar59);
    FUN_00bee814(param_2,"reloc_failed_closest_keyframe_delta_R_p90",lVar59);
    lVar59 = param_1 + 0xc4c0;
    FUN_00bee5c0(param_2,"reloc_failed_closest_keyframe_delta_T_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_failed_closest_keyframe_delta_T_p50",lVar59);
    FUN_00bee814(param_2,"reloc_failed_closest_keyframe_delta_T_p90",lVar59);
    lVar59 = param_1 + 0x7420;
    FUN_00bee5c0(param_2,"reloc_mean_reprojection_err_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_mean_reprojection_err_p50",lVar59);
    FUN_00bee814(param_2,"reloc_mean_reprojection_err_p90",lVar59);
    lVar59 = param_1 + 0x8b00;
    FUN_00bee5c0(param_2,"reloc_failed_mean_reprojection_err_avg",lVar59);
    FUN_00bee6b4(param_2,"reloc_failed_mean_reprojection_err_p50",lVar59);
    FUN_00bee814(param_2,"reloc_failed_mean_reprojection_err_p90",lVar59);
    lVar59 = param_1 + 0x5d40;
    FUN_00bee5c0(param_2,"num_frames_to_background_relocalize_avg",lVar59);
    FUN_00bee6b4(param_2,"num_frames_to_background_relocalize_p50",lVar59);
    FUN_00bee814(param_2,"num_frames_to_background_relocalize_p90",lVar59);
    if (0.0 < *(float *)(param_1 + 0xa0)) {
      if (0 < *(int *)(param_1 + 0xb4)) {
        pcVar58 = (char *)FUN_0068b3fc(0x20);
        uVar11 = s_reloc_num_clustered_descriptors_003797da._0_8_;
        uVar10 = CONCAT71(s_reloc_num_clustered_descriptors_003797da._16_7_,
                          s_reloc_num_clustered_descriptors_003797da[0xf]);
        uVar9 = CONCAT17(s_reloc_num_clustered_descriptors_003797da[0xf],
                         s_reloc_num_clustered_descriptors_003797da._8_7_);
        cStack_a0 = (char)pcVar58;
        cStack_9f = (char)((ulong)pcVar58 >> 8);
        cStack_9e = (char)((ulong)pcVar58 >> 0x10);
        cStack_9d = (char)((ulong)pcVar58 >> 0x18);
        cStack_9c = (char)((ulong)pcVar58 >> 0x20);
        cStack_9b = (char)((ulong)pcVar58 >> 0x28);
        cStack_9a = (char)((ulong)pcVar58 >> 0x30);
        uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
        *(undefined8 *)(pcVar58 + 0x17) = s_reloc_num_clustered_descriptors_003797da._23_8_;
        *(undefined8 *)(pcVar58 + 0xf) = uVar10;
        *(undefined8 *)(pcVar58 + 8) = uVar9;
        *(undefined8 *)pcVar58 = uVar11;
        pcVar58[0x1f] = '\0';
                    /* try { // try from 00bedca0 to 00bedcab has its CatchHandler @ 00bee294 */
        local_b0 = uVar20;
        uStack_ac = uVar27;
        cStack_a8 = cVar34;
        uStack_a7 = uVar41;
        cStack_a2 = cVar48;
        cStack_a1 = cVar55;
        FUN_01765478((double)*(float *)(param_1 + 0xac),param_2,&local_b0);
        if ((local_b0 & 1) != 0) {
          free((void *)CONCAT17(uStack_99,
                                CONCAT16(cStack_9a,
                                         CONCAT15(cStack_9b,
                                                  CONCAT14(cStack_9c,
                                                           CONCAT13(cStack_9d,
                                                                    CONCAT12(cStack_9e,
                                                                             CONCAT11(cStack_9f,
                                                                                      cStack_a0)))))
                                        )));
        }
      }
      if (0 < *(int *)(param_1 + 0xcc)) {
        pcVar58 = (char *)FUN_0068b3fc(0x30);
        uVar15 = _UNK_00413ca8;
        uVar13 = _DAT_00413ca0;
        uVar12 = s_reloc_ratio_clustered_descriptor_003797b8._24_8_;
        uVar11 = s_reloc_ratio_clustered_descriptor_003797b8._16_8_;
        uVar10 = s_reloc_ratio_clustered_descriptor_003797b8._8_8_;
        uVar9 = s_reloc_ratio_clustered_descriptor_003797b8._0_8_;
        cStack_a0 = (char)pcVar58;
        cStack_9f = (char)((ulong)pcVar58 >> 8);
        cStack_9e = (char)((ulong)pcVar58 >> 0x10);
        cStack_9d = (char)((ulong)pcVar58 >> 0x18);
        cStack_9c = (char)((ulong)pcVar58 >> 0x20);
        cStack_9b = (char)((ulong)pcVar58 >> 0x28);
        cStack_9a = (char)((ulong)pcVar58 >> 0x30);
        uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
        pcVar58[0x20] = 's';
        cStack_a8 = (char)uVar15;
        uStack_a7 = (undefined5)((ulong)uVar15 >> 8);
        cStack_a2 = (char)((ulong)uVar15 >> 0x30);
        cStack_a1 = (char)((ulong)uVar15 >> 0x38);
        local_b0 = (uint)uVar13;
        uStack_ac = (undefined4)((ulong)uVar13 >> 0x20);
        *(undefined8 *)(pcVar58 + 8) = uVar10;
        *(undefined8 *)pcVar58 = uVar9;
        *(undefined8 *)(pcVar58 + 0x18) = uVar12;
        *(undefined8 *)(pcVar58 + 0x10) = uVar11;
        pcVar58[0x21] = '\0';
                    /* try { // try from 00bedd04 to 00bedd0f has its CatchHandler @ 00bee290 */
        FUN_01765478((double)*(float *)(param_1 + 0xc4),param_2,&local_b0);
        if ((local_b0 & 1) != 0) {
          free((void *)CONCAT17(uStack_99,
                                CONCAT16(cStack_9a,
                                         CONCAT15(cStack_9b,
                                                  CONCAT14(cStack_9c,
                                                           CONCAT13(cStack_9d,
                                                                    CONCAT12(cStack_9e,
                                                                             CONCAT11(cStack_9f,
                                                                                      cStack_a0)))))
                                        )));
        }
      }
      if (0 < *(int *)(param_1 + 0xe4)) {
        pcVar58 = (char *)FUN_0068b3fc(0x30);
        uVar13 = s_reloc_bytes_saved_by_clustered_d_0037978d._34_8_;
        uVar12 = s_reloc_bytes_saved_by_clustered_d_0037978d._16_8_;
        uVar11 = s_reloc_bytes_saved_by_clustered_d_0037978d._0_8_;
        uVar9 = CONCAT62(s_reloc_bytes_saved_by_clustered_d_0037978d._26_6_,
                         s_reloc_bytes_saved_by_clustered_d_0037978d._24_2_);
        uVar10 = CONCAT26(s_reloc_bytes_saved_by_clustered_d_0037978d._32_2_,
                          s_reloc_bytes_saved_by_clustered_d_0037978d._26_6_);
        cStack_a0 = (char)pcVar58;
        cStack_9f = (char)((ulong)pcVar58 >> 8);
        cStack_9e = (char)((ulong)pcVar58 >> 0x10);
        cStack_9d = (char)((ulong)pcVar58 >> 0x18);
        cStack_9c = (char)((ulong)pcVar58 >> 0x20);
        cStack_9b = (char)((ulong)pcVar58 >> 0x28);
        cStack_9a = (char)((ulong)pcVar58 >> 0x30);
        uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
        cStack_a8 = (char)_UNK_00413388;
        uStack_a7 = (undefined5)((ulong)_UNK_00413388 >> 8);
        cStack_a2 = (char)((ulong)_UNK_00413388 >> 0x30);
        cStack_a1 = (char)((ulong)_UNK_00413388 >> 0x38);
        local_b0 = (uint)_DAT_00413380;
        uStack_ac = (undefined4)((ulong)_DAT_00413380 >> 0x20);
        *(undefined8 *)(pcVar58 + 8) = s_reloc_bytes_saved_by_clustered_d_0037978d._8_8_;
        *(undefined8 *)pcVar58 = uVar11;
        *(undefined8 *)(pcVar58 + 0x18) = uVar9;
        *(undefined8 *)(pcVar58 + 0x10) = uVar12;
        *(undefined8 *)(pcVar58 + 0x22) = uVar13;
        *(undefined8 *)(pcVar58 + 0x1a) = uVar10;
        pcVar58[0x2a] = '\0';
                    /* try { // try from 00bedd68 to 00bedd73 has its CatchHandler @ 00bee28c */
        FUN_01765478((double)*(float *)(param_1 + 0xdc),param_2,&local_b0);
        if ((local_b0 & 1) != 0) {
          free((void *)CONCAT17(uStack_99,
                                CONCAT16(cStack_9a,
                                         CONCAT15(cStack_9b,
                                                  CONCAT14(cStack_9c,
                                                           CONCAT13(cStack_9d,
                                                                    CONCAT12(cStack_9e,
                                                                             CONCAT11(cStack_9f,
                                                                                      cStack_a0)))))
                                        )));
        }
      }
    }
    if (0 < *(int *)(param_1 + 0xdc6c)) {
      pcVar58 = (char *)FUN_0068b3fc(0x30);
      uVar12 = s_reloc_attempt_exposure_duration__00399cc3._24_8_;
      uVar11 = s_reloc_attempt_exposure_duration__00399cc3._16_8_;
      uVar10 = s_reloc_attempt_exposure_duration__00399cc3._8_8_;
      uVar9 = s_reloc_attempt_exposure_duration__00399cc3._0_8_;
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      pcVar58[0x1f] = '_';
      pcVar58[0x20] = 'a';
      pcVar58[0x21] = 'v';
      pcVar58[0x22] = 'g';
      *(undefined8 *)(pcVar58 + 8) = uVar10;
      *(undefined8 *)pcVar58 = uVar9;
      *(undefined8 *)(pcVar58 + 0x18) = uVar12;
      *(undefined8 *)(pcVar58 + 0x10) = uVar11;
      pcVar58[0x23] = '\0';
                    /* try { // try from 00beddcc to 00beddd7 has its CatchHandler @ 00bee2b4 */
      local_b0 = uVar22;
      uStack_ac = uVar29;
      cStack_a8 = cVar36;
      uStack_a7 = uVar43;
      cStack_a2 = cVar50;
      cStack_a1 = cVar57;
      FUN_01765478((double)*(float *)(param_1 + 0xdc64),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
      iVar4 = *(int *)(param_1 + 0xdc6c);
      if (0 < iVar4) {
        pcVar58 = (char *)FUN_0068b3fc(0x30);
        uVar12 = s_reloc_attempt_exposure_duration__003a5370._24_8_;
        uVar11 = s_reloc_attempt_exposure_duration__003a5370._16_8_;
        uVar10 = s_reloc_attempt_exposure_duration__003a5370._8_8_;
        uVar9 = s_reloc_attempt_exposure_duration__003a5370._0_8_;
        cStack_a0 = (char)pcVar58;
        cStack_9f = (char)((ulong)pcVar58 >> 8);
        cStack_9e = (char)((ulong)pcVar58 >> 0x10);
        cStack_9d = (char)((ulong)pcVar58 >> 0x18);
        cStack_9c = (char)((ulong)pcVar58 >> 0x20);
        cStack_9b = (char)((ulong)pcVar58 >> 0x28);
        cStack_9a = (char)((ulong)pcVar58 >> 0x30);
        uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
        pcVar58[0x1f] = '_';
        pcVar58[0x20] = 's';
        pcVar58[0x21] = 't';
        pcVar58[0x22] = 'd';
        *(undefined8 *)(pcVar58 + 8) = uVar10;
        *(undefined8 *)pcVar58 = uVar9;
        *(undefined8 *)(pcVar58 + 0x18) = uVar12;
        *(undefined8 *)(pcVar58 + 0x10) = uVar11;
        pcVar58[0x23] = '\0';
                    /* try { // try from 00bede3c to 00bede47 has its CatchHandler @ 00bee2a4 */
        local_b0 = uVar22;
        uStack_ac = uVar29;
        cStack_a8 = cVar36;
        uStack_a7 = uVar43;
        cStack_a2 = cVar50;
        cStack_a1 = cVar57;
        FUN_01765478((double)SQRT(*(float *)(param_1 + 0xdc68) / (float)(iVar4 + -1)),param_2,
                     &local_b0);
        if ((local_b0 & 1) != 0) {
          free((void *)CONCAT17(uStack_99,
                                CONCAT16(cStack_9a,
                                         CONCAT15(cStack_9b,
                                                  CONCAT14(cStack_9c,
                                                           CONCAT13(cStack_9d,
                                                                    CONCAT12(cStack_9e,
                                                                             CONCAT11(cStack_9f,
                                                                                      cStack_a0)))))
                                        )));
        }
      }
    }
    if (0 < *(int *)(param_1 + 0xdc54)) {
      pcVar58 = (char *)FUN_0068b3fc(0x20);
      uVar11 = s_reloc_attempt_exposure_gain_avg_00399d26._0_8_;
      uVar10 = CONCAT71(s_reloc_attempt_exposure_gain_avg_00399d26._16_7_,
                        s_reloc_attempt_exposure_gain_avg_00399d26[0xf]);
      uVar9 = CONCAT17(s_reloc_attempt_exposure_gain_avg_00399d26[0xf],
                       s_reloc_attempt_exposure_gain_avg_00399d26._8_7_);
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      *(undefined8 *)(pcVar58 + 0x17) = s_reloc_attempt_exposure_gain_avg_00399d26._23_8_;
      *(undefined8 *)(pcVar58 + 0xf) = uVar10;
      *(undefined8 *)(pcVar58 + 8) = uVar9;
      *(undefined8 *)pcVar58 = uVar11;
      pcVar58[0x1f] = '\0';
                    /* try { // try from 00bede9c to 00bedea7 has its CatchHandler @ 00bee2b0 */
      local_b0 = uVar20;
      uStack_ac = uVar27;
      cStack_a8 = cVar34;
      uStack_a7 = uVar41;
      cStack_a2 = cVar48;
      cStack_a1 = cVar55;
      FUN_01765478((double)*(float *)(param_1 + 0xdc4c),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
      iVar4 = *(int *)(param_1 + 0xdc54);
      if (0 < iVar4) {
        pcVar58 = (char *)FUN_0068b3fc(0x20);
        uVar11 = s_reloc_attempt_exposure_gain_std_003a5394._0_8_;
        uVar10 = CONCAT71(s_reloc_attempt_exposure_gain_std_003a5394._16_7_,
                          s_reloc_attempt_exposure_gain_std_003a5394[0xf]);
        uVar9 = CONCAT17(s_reloc_attempt_exposure_gain_std_003a5394[0xf],
                         s_reloc_attempt_exposure_gain_std_003a5394._8_7_);
        cStack_a0 = (char)pcVar58;
        cStack_9f = (char)((ulong)pcVar58 >> 8);
        cStack_9e = (char)((ulong)pcVar58 >> 0x10);
        cStack_9d = (char)((ulong)pcVar58 >> 0x18);
        cStack_9c = (char)((ulong)pcVar58 >> 0x20);
        cStack_9b = (char)((ulong)pcVar58 >> 0x28);
        cStack_9a = (char)((ulong)pcVar58 >> 0x30);
        uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
        *(undefined8 *)(pcVar58 + 0x17) = s_reloc_attempt_exposure_gain_std_003a5394._23_8_;
        *(undefined8 *)(pcVar58 + 0xf) = uVar10;
        *(undefined8 *)(pcVar58 + 8) = uVar9;
        *(undefined8 *)pcVar58 = uVar11;
        pcVar58[0x1f] = '\0';
                    /* try { // try from 00bedf08 to 00bedf13 has its CatchHandler @ 00bee2a0 */
        local_b0 = uVar20;
        uStack_ac = uVar27;
        cStack_a8 = cVar34;
        uStack_a7 = uVar41;
        cStack_a2 = cVar48;
        cStack_a1 = cVar55;
        FUN_01765478((double)SQRT(*(float *)(param_1 + 0xdc50) / (float)(iVar4 + -1)),param_2,
                     &local_b0);
        if ((local_b0 & 1) != 0) {
          free((void *)CONCAT17(uStack_99,
                                CONCAT16(cStack_9a,
                                         CONCAT15(cStack_9b,
                                                  CONCAT14(cStack_9c,
                                                           CONCAT13(cStack_9d,
                                                                    CONCAT12(cStack_9e,
                                                                             CONCAT11(cStack_9f,
                                                                                      cStack_a0)))))
                                        )));
        }
      }
    }
    if (0 < *(int *)(param_1 + 0xdc84)) {
      pcVar58 = (char *)FUN_0068b3fc(0x30);
      uVar12 = s_reloc_attempt_mean_intensity_avg_00399794._24_8_;
      uVar11 = s_reloc_attempt_mean_intensity_avg_00399794._16_8_;
      uVar10 = s_reloc_attempt_mean_intensity_avg_00399794._8_8_;
      uVar9 = s_reloc_attempt_mean_intensity_avg_00399794._0_8_;
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      pcVar58[0x20] = '\0';
      *(undefined8 *)(pcVar58 + 8) = uVar10;
      *(undefined8 *)pcVar58 = uVar9;
      *(undefined8 *)(pcVar58 + 0x18) = uVar12;
      *(undefined8 *)(pcVar58 + 0x10) = uVar11;
      cStack_a8 = (char)uVar14;
      cVar31 = cStack_a8;
      uStack_a7 = (undefined5)((ulong)uVar14 >> 8);
      uVar38 = uStack_a7;
      cStack_a2 = (char)((ulong)uVar14 >> 0x30);
      cVar45 = cStack_a2;
      cStack_a1 = (char)((ulong)uVar14 >> 0x38);
      cVar52 = cStack_a1;
      local_b0 = (uint)uVar6;
      uVar17 = local_b0;
      uStack_ac = (undefined4)(uVar6 >> 0x20);
      uVar24 = uStack_ac;
                    /* try { // try from 00bedf60 to 00bedf6b has its CatchHandler @ 00bee2ac */
      FUN_01765478((double)*(float *)(param_1 + 0xdc7c),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
      iVar4 = *(int *)(param_1 + 0xdc84);
      if (0 < iVar4) {
        pcVar58 = (char *)FUN_0068b3fc(0x30);
        uVar12 = s_reloc_attempt_mean_intensity_std_003a5258._24_8_;
        uVar11 = s_reloc_attempt_mean_intensity_std_003a5258._16_8_;
        uVar10 = s_reloc_attempt_mean_intensity_std_003a5258._8_8_;
        uVar9 = s_reloc_attempt_mean_intensity_std_003a5258._0_8_;
        cStack_a0 = (char)pcVar58;
        cStack_9f = (char)((ulong)pcVar58 >> 8);
        cStack_9e = (char)((ulong)pcVar58 >> 0x10);
        cStack_9d = (char)((ulong)pcVar58 >> 0x18);
        cStack_9c = (char)((ulong)pcVar58 >> 0x20);
        cStack_9b = (char)((ulong)pcVar58 >> 0x28);
        cStack_9a = (char)((ulong)pcVar58 >> 0x30);
        uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
        pcVar58[0x20] = '\0';
        *(undefined8 *)(pcVar58 + 8) = uVar10;
        *(undefined8 *)pcVar58 = uVar9;
        *(undefined8 *)(pcVar58 + 0x18) = uVar12;
        *(undefined8 *)(pcVar58 + 0x10) = uVar11;
                    /* try { // try from 00bedfc4 to 00bedfcf has its CatchHandler @ 00bee29c */
        local_b0 = uVar17;
        uStack_ac = uVar24;
        cStack_a8 = cVar31;
        uStack_a7 = uVar38;
        cStack_a2 = cVar45;
        cStack_a1 = cVar52;
        FUN_01765478((double)SQRT(*(float *)(param_1 + 0xdc80) / (float)(iVar4 + -1)),param_2,
                     &local_b0);
        if ((local_b0 & 1) != 0) {
          free((void *)CONCAT17(uStack_99,
                                CONCAT16(cStack_9a,
                                         CONCAT15(cStack_9b,
                                                  CONCAT14(cStack_9c,
                                                           CONCAT13(cStack_9d,
                                                                    CONCAT12(cStack_9e,
                                                                             CONCAT11(cStack_9f,
                                                                                      cStack_a0)))))
                                        )));
        }
      }
    }
    if (0 < *(int *)(param_1 + 0xdc9c)) {
      pcVar58 = (char *)FUN_0068b3fc(0x20);
      uVar11 = s_reloc_attempt_irradiance_avg_00399f5a._0_8_;
      uVar10 = CONCAT44(s_reloc_attempt_irradiance_avg_00399f5a._16_4_,
                        s_reloc_attempt_irradiance_avg_00399f5a._12_4_);
      uVar9 = CONCAT44(s_reloc_attempt_irradiance_avg_00399f5a._12_4_,
                       s_reloc_attempt_irradiance_avg_00399f5a._8_4_);
      cStack_a0 = (char)pcVar58;
      cStack_9f = (char)((ulong)pcVar58 >> 8);
      cStack_9e = (char)((ulong)pcVar58 >> 0x10);
      cStack_9d = (char)((ulong)pcVar58 >> 0x18);
      cStack_9c = (char)((ulong)pcVar58 >> 0x20);
      cStack_9b = (char)((ulong)pcVar58 >> 0x28);
      cStack_9a = (char)((ulong)pcVar58 >> 0x30);
      uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
      cStack_a8 = (char)_UNK_00416ed8;
      cVar31 = cStack_a8;
      uStack_a7 = (undefined5)((ulong)_UNK_00416ed8 >> 8);
      uVar38 = uStack_a7;
      cStack_a2 = (char)((ulong)_UNK_00416ed8 >> 0x30);
      cVar45 = cStack_a2;
      cStack_a1 = (char)((ulong)_UNK_00416ed8 >> 0x38);
      cVar52 = cStack_a1;
      local_b0 = (uint)_DAT_00416ed0;
      uVar17 = local_b0;
      uStack_ac = (undefined4)((ulong)_DAT_00416ed0 >> 0x20);
      uVar24 = uStack_ac;
      *(undefined8 *)(pcVar58 + 0x14) = s_reloc_attempt_irradiance_avg_00399f5a._20_8_;
      *(undefined8 *)(pcVar58 + 0xc) = uVar10;
      *(undefined8 *)(pcVar58 + 8) = uVar9;
      *(undefined8 *)pcVar58 = uVar11;
      pcVar58[0x1c] = '\0';
                    /* try { // try from 00bee02c to 00bee037 has its CatchHandler @ 00bee2a8 */
      FUN_01765478((double)*(float *)(param_1 + 0xdc94),param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free((void *)CONCAT17(uStack_99,
                              CONCAT16(cStack_9a,
                                       CONCAT15(cStack_9b,
                                                CONCAT14(cStack_9c,
                                                         CONCAT13(cStack_9d,
                                                                  CONCAT12(cStack_9e,
                                                                           CONCAT11(cStack_9f,
                                                                                    cStack_a0)))))))
            );
      }
      iVar4 = *(int *)(param_1 + 0xdc9c);
      if (0 < iVar4) {
        pcVar58 = (char *)FUN_0068b3fc(0x20);
        uVar11 = s_reloc_attempt_irradiance_std_003a53b4._0_8_;
        uVar10 = CONCAT44(s_reloc_attempt_irradiance_std_003a53b4._16_4_,
                          s_reloc_attempt_irradiance_std_003a53b4._12_4_);
        uVar9 = CONCAT44(s_reloc_attempt_irradiance_std_003a53b4._12_4_,
                         s_reloc_attempt_irradiance_std_003a53b4._8_4_);
        cStack_a0 = (char)pcVar58;
        cStack_9f = (char)((ulong)pcVar58 >> 8);
        cStack_9e = (char)((ulong)pcVar58 >> 0x10);
        cStack_9d = (char)((ulong)pcVar58 >> 0x18);
        cStack_9c = (char)((ulong)pcVar58 >> 0x20);
        cStack_9b = (char)((ulong)pcVar58 >> 0x28);
        cStack_9a = (char)((ulong)pcVar58 >> 0x30);
        uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
        *(undefined8 *)(pcVar58 + 0x14) = s_reloc_attempt_irradiance_std_003a53b4._20_8_;
        *(undefined8 *)(pcVar58 + 0xc) = uVar10;
        *(undefined8 *)(pcVar58 + 8) = uVar9;
        *(undefined8 *)pcVar58 = uVar11;
        pcVar58[0x1c] = '\0';
                    /* try { // try from 00bee098 to 00bee0a3 has its CatchHandler @ 00bee298 */
        local_b0 = uVar17;
        uStack_ac = uVar24;
        cStack_a8 = cVar31;
        uStack_a7 = uVar38;
        cStack_a2 = cVar45;
        cStack_a1 = cVar52;
        FUN_01765478((double)SQRT(*(float *)(param_1 + 0xdc98) / (float)(iVar4 + -1)),param_2,
                     &local_b0);
        if ((local_b0 & 1) != 0) {
          free((void *)CONCAT17(uStack_99,
                                CONCAT16(cStack_9a,
                                         CONCAT15(cStack_9b,
                                                  CONCAT14(cStack_9c,
                                                           CONCAT13(cStack_9d,
                                                                    CONCAT12(cStack_9e,
                                                                             CONCAT11(cStack_9f,
                                                                                      cStack_a0)))))
                                        )));
        }
      }
    }
    pcVar58 = (char *)FUN_0068b3fc(0x20);
    uVar11 = s_reloc_attempt_timestamp_start_003748d6._0_8_;
    uVar10 = CONCAT53(s_reloc_attempt_timestamp_start_003748d6._16_5_,
                      s_reloc_attempt_timestamp_start_003748d6._13_3_);
    uVar9 = CONCAT35(s_reloc_attempt_timestamp_start_003748d6._13_3_,
                     s_reloc_attempt_timestamp_start_003748d6._8_5_);
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    *(undefined8 *)(pcVar58 + 0x15) = s_reloc_attempt_timestamp_start_003748d6._21_8_;
    *(undefined8 *)(pcVar58 + 0xd) = uVar10;
    *(undefined8 *)(pcVar58 + 8) = uVar9;
    *(undefined8 *)pcVar58 = uVar11;
    pcVar58[0x1d] = '\0';
                    /* try { // try from 00bee0e8 to 00bee0f3 has its CatchHandler @ 00bee2fc */
    local_b0 = uVar19;
    uStack_ac = uVar26;
    cStack_a8 = cVar33;
    uStack_a7 = uVar40;
    cStack_a2 = cVar47;
    cStack_a1 = cVar54;
    FUN_01765478(*(undefined8 *)(param_1 + 0xdca0),param_2,&local_b0);
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x20);
    uVar11 = s_reloc_attempt_timestamp_pre_vit_00376471._0_8_;
    uVar10 = CONCAT71(s_reloc_attempt_timestamp_pre_vit_00376471._16_7_,
                      s_reloc_attempt_timestamp_pre_vit_00376471[0xf]);
    uVar9 = CONCAT17(s_reloc_attempt_timestamp_pre_vit_00376471[0xf],
                     s_reloc_attempt_timestamp_pre_vit_00376471._8_7_);
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    *(undefined8 *)(pcVar58 + 0x17) = s_reloc_attempt_timestamp_pre_vit_00376471._23_8_;
    *(undefined8 *)(pcVar58 + 0xf) = uVar10;
    *(undefined8 *)(pcVar58 + 8) = uVar9;
    *(undefined8 *)pcVar58 = uVar11;
    pcVar58[0x1f] = '\0';
                    /* try { // try from 00bee138 to 00bee143 has its CatchHandler @ 00bee2f8 */
    local_b0 = uVar20;
    uStack_ac = uVar27;
    cStack_a8 = cVar34;
    uStack_a7 = uVar41;
    cStack_a2 = cVar48;
    cStack_a1 = cVar55;
    FUN_01765478(*(undefined8 *)(param_1 + 0xdca8),param_2,&local_b0);
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    pcVar58 = (char *)FUN_0068b3fc(0x20);
    uVar11 = s_reloc_attempt_timestamp_end_003a695b._0_8_;
    uVar10 = CONCAT35(s_reloc_attempt_timestamp_end_003a695b._16_3_,
                      s_reloc_attempt_timestamp_end_003a695b._11_5_);
    uVar9 = CONCAT53(s_reloc_attempt_timestamp_end_003a695b._11_5_,
                     s_reloc_attempt_timestamp_end_003a695b._8_3_);
    cStack_a0 = (char)pcVar58;
    cStack_9f = (char)((ulong)pcVar58 >> 8);
    cStack_9e = (char)((ulong)pcVar58 >> 0x10);
    cStack_9d = (char)((ulong)pcVar58 >> 0x18);
    cStack_9c = (char)((ulong)pcVar58 >> 0x20);
    cStack_9b = (char)((ulong)pcVar58 >> 0x28);
    cStack_9a = (char)((ulong)pcVar58 >> 0x30);
    uStack_99 = (undefined1)((ulong)pcVar58 >> 0x38);
    *(undefined8 *)(pcVar58 + 0x13) = s_reloc_attempt_timestamp_end_003a695b._19_8_;
    *(undefined8 *)(pcVar58 + 0xb) = uVar10;
    *(undefined8 *)(pcVar58 + 8) = uVar9;
    *(undefined8 *)pcVar58 = uVar11;
    pcVar58[0x1b] = '\0';
                    /* try { // try from 00bee188 to 00bee193 has its CatchHandler @ 00bee2f4 */
    local_b0 = uVar16;
    uStack_ac = uVar23;
    cStack_a8 = cVar30;
    uStack_a7 = uVar37;
    cStack_a2 = cVar44;
    cStack_a1 = cVar51;
    FUN_01765478(*(undefined8 *)(param_1 + 0xdcb0),param_2,&local_b0);
    if ((local_b0 & 1) != 0) {
      free((void *)CONCAT17(uStack_99,
                            CONCAT16(cStack_9a,
                                     CONCAT15(cStack_9b,
                                              CONCAT14(cStack_9c,
                                                       CONCAT13(cStack_9d,
                                                                CONCAT12(cStack_9e,
                                                                         CONCAT11(cStack_9f,
                                                                                  cStack_a0))))))));
    }
    if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_b0 = 1;
  local_98 = 0;
  cStack_a8 = '\0';
  uStack_a7 = 0;
  cStack_a2 = '\0';
  cStack_a1 = '\0';
  cStack_a0 = '\0';
  cStack_9f = 0;
  cStack_9e = 0;
  cStack_9d = 0;
  cStack_9c = 0;
  cStack_9b = 0;
  cStack_9a = 0;
  uStack_99 = 0;
  local_110 = CONCAT31((int3)s_reloc_reasons_0037aa2e._0_5_,0x1a);
  uStack_10c = SUB52(s_reloc_reasons_0037aa2e._0_5_,3);
  uStack_10a = (undefined2)s_reloc_reasons_0037aa2e._5_3_;
  cStack_108 = SUB31(s_reloc_reasons_0037aa2e._5_3_,2);
  uStack_107._0_1_ = s_reloc_reasons_0037aa2e[8];
  uStack_107._1_1_ = s_reloc_reasons_0037aa2e[9];
  uStack_107._2_1_ = s_reloc_reasons_0037aa2e[10];
  uStack_107._3_1_ = s_reloc_reasons_0037aa2e[0xb];
  uStack_107._4_1_ = s_reloc_reasons_0037aa2e[0xc];
  uStack_102 = 0;
  piVar62 = piVar1 + 1;
  local_d8 = (long)*piVar1;
  do {
                    /* try { // try from 00bec0f8 to 00bec103 has its CatchHandler @ 00bee4c0 */
    local_e0[0] = 4;
    FUN_00b9420c(&cStack_a8,local_e0);
    while( true ) {
      FUN_0147da84(local_e0);
      if (piVar2 == piVar62) {
                    /* try { // try from 00bec144 to 00bec14f has its CatchHandler @ 00bee2e8 */
        FUN_01439fa8(local_140,&local_b0);
        FUN_0147da84(&local_b0);
                    /* try { // try from 00bec158 to 00bec167 has its CatchHandler @ 00bee2d0 */
        FUN_01765448(param_2,&local_110,local_140);
        if ((local_140[0] & 1) != 0) {
          free(local_130);
        }
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
        goto LAB_00bec188;
      }
      local_d8 = (long)*piVar62;
      local_e0[0] = 4;
      if (local_b0 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bee234 to 00bee237 has its CatchHandler @ 00bee4c4 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
      }
      uVar6 = CONCAT17(uStack_99,
                       CONCAT16(cStack_9a,
                                CONCAT15(cStack_9b,
                                         CONCAT14(cStack_9c,
                                                  CONCAT13(cStack_9d,
                                                           CONCAT12(cStack_9e,
                                                                    CONCAT11(cStack_9f,cStack_a0))))
                                        )));
      piVar62 = piVar62 + 1;
      if (local_98 <= uVar6) break;
      FUN_0147d688(uVar6,local_e0);
      lVar59 = uVar6 + 0x30;
      cStack_a0 = (char)lVar59;
      cStack_9f = (char)((ulong)lVar59 >> 8);
      cStack_9e = (char)((ulong)lVar59 >> 0x10);
      cStack_9d = (char)((ulong)lVar59 >> 0x18);
      cStack_9c = (char)((ulong)lVar59 >> 0x20);
      cStack_9b = (char)((ulong)lVar59 >> 0x28);
      cStack_9a = (char)((ulong)lVar59 >> 0x30);
      uStack_99 = (undefined1)((ulong)lVar59 >> 0x38);
    }
  } while( true );
}


// ==== 00bee5c0  FUN_00bee5c0  size=216

void FUN_00bee5c0(undefined8 param_1,char *param_2,long param_3)

{
  size_t __n;
  void *__dest;
  ulong uVar1;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (*(int *)(param_3 + 0x14) < 1) {
    return;
  }
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00bee650;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_58 = uVar1 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00bee650:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00bee65c to 00bee667 has its CatchHandler @ 00bee698 */
  FUN_01765478((double)*(float *)(param_3 + 0xc),param_1,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00bee6b4  FUN_00bee6b4  size=324

void FUN_00bee6b4(undefined8 param_1,char *param_2,long param_3)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 *__dest;
  long lVar4;
  double dVar5;
  ulong local_58;
  size_t local_50;
  undefined1 *local_48;
  undefined1 auStack_38 [8];
  
  if (*(int *)(param_3 + 0x14) < 1) {
    return;
  }
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00bee770;
    *__dest = 0;
    lVar3 = *(long *)(param_3 + 0x18);
    lVar2 = *(long *)(param_3 + 0x20);
    if (lVar3 == lVar2) goto LAB_00bee790;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar1);
    local_58 = uVar1 | 1;
    local_50 = __n;
    local_48 = __dest;
LAB_00bee770:
    memcpy(__dest,param_2,__n);
    __dest[__n] = 0;
    lVar3 = *(long *)(param_3 + 0x18);
    lVar2 = *(long *)(param_3 + 0x20);
    if (lVar3 == lVar2) {
LAB_00bee790:
      dVar5 = NAN;
      goto LAB_00bee7bc;
    }
  }
                    /* try { // try from 00bee720 to 00bee74b has its CatchHandler @ 00bee7f8 */
  uVar1 = FUN_016ec6a0();
  lVar4 = (long)((float)(ulong)(lVar2 - lVar3 >> 2) * 0.5);
  if ((uVar1 & 1) == 0) {
                    /* try { // try from 00bee7a0 to 00bee7c7 has its CatchHandler @ 00bee7f8 */
    FUN_00755054(lVar3,lVar3 + lVar4 * 4,lVar2,auStack_38);
  }
  else {
    FUN_00753ce4(lVar3,lVar2);
  }
  dVar5 = (double)*(float *)(*(long *)(param_3 + 0x18) + lVar4 * 4);
LAB_00bee7bc:
  FUN_01765478(dVar5,param_1,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00bee814  FUN_00bee814  size=332

void FUN_00bee814(undefined8 param_1,char *param_2,long param_3)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 *__dest;
  long lVar4;
  double dVar5;
  ulong local_58;
  size_t local_50;
  undefined1 *local_48;
  undefined1 auStack_38 [8];
  
  if (*(int *)(param_3 + 0x14) < 1) {
    return;
  }
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00bee8d8;
    *__dest = 0;
    lVar3 = *(long *)(param_3 + 0x18);
    lVar2 = *(long *)(param_3 + 0x20);
    if (lVar3 == lVar2) goto LAB_00bee8f8;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar1);
    local_58 = uVar1 | 1;
    local_50 = __n;
    local_48 = __dest;
LAB_00bee8d8:
    memcpy(__dest,param_2,__n);
    __dest[__n] = 0;
    lVar3 = *(long *)(param_3 + 0x18);
    lVar2 = *(long *)(param_3 + 0x20);
    if (lVar3 == lVar2) {
LAB_00bee8f8:
      dVar5 = NAN;
      goto LAB_00bee924;
    }
  }
                    /* try { // try from 00bee880 to 00bee8b3 has its CatchHandler @ 00bee960 */
  uVar1 = FUN_016ec6a0();
  lVar4 = (long)((float)(ulong)(lVar2 - lVar3 >> 2) * 0.9);
  if ((uVar1 & 1) == 0) {
                    /* try { // try from 00bee908 to 00bee92f has its CatchHandler @ 00bee960 */
    FUN_00755054(lVar3,lVar3 + lVar4 * 4,lVar2,auStack_38);
  }
  else {
    FUN_00753ce4(lVar3,lVar2);
  }
  dVar5 = (double)*(float *)(*(long *)(param_3 + 0x18) + lVar4 * 4);
LAB_00bee924:
  FUN_01765478(dVar5,param_1,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00bee97c  FUN_00bee97c  size=436

void FUN_00bee97c(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *param_2;
  if (iVar1 < 1) {
    return;
  }
  if ((ABS((double)iVar1) != INFINITY) && (!NAN(ABS((double)iVar1)))) {
    iVar2 = *(int *)(param_1 + 0xb4);
    fVar3 = (float)iVar1;
    fVar5 = fVar3;
    if (*(float *)(param_1 + 0xa0) <= fVar3) {
      fVar5 = *(float *)(param_1 + 0xa0);
    }
    iVar1 = iVar2 + 1;
    fVar6 = fVar3;
    if (fVar3 <= *(float *)(param_1 + 0xa4)) {
      fVar6 = *(float *)(param_1 + 0xa4);
    }
    *(int *)(param_1 + 0xb4) = iVar1;
    *(float *)(param_1 + 0xa0) = fVar5;
    *(float *)(param_1 + 0xa4) = fVar6;
    *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xa8) + fVar3;
    if (iVar2 == 0) {
      *(float *)(param_1 + 0xac) = fVar3;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      dVar4 = *(double *)(param_2 + 2);
      goto joined_r0x00beea04;
    }
    fVar6 = fVar3 - *(float *)(param_1 + 0xac);
    fVar5 = *(float *)(param_1 + 0xac) + fVar6 / (float)iVar1;
    *(float *)(param_1 + 0xac) = fVar5;
    *(float *)(param_1 + 0xb0) = fVar6 + (fVar3 - fVar5) * *(float *)(param_1 + 0xb0);
  }
  dVar4 = *(double *)(param_2 + 2);
joined_r0x00beea04:
  if (((0.0 <= dVar4) && (ABS(dVar4) != INFINITY)) && (!NAN(ABS(dVar4)))) {
    iVar1 = *(int *)(param_1 + 0xcc);
    fVar3 = (float)dVar4;
    fVar5 = fVar3;
    if (*(float *)(param_1 + 0xb8) <= fVar3) {
      fVar5 = *(float *)(param_1 + 0xb8);
    }
    iVar2 = iVar1 + 1;
    fVar6 = fVar3;
    if (fVar3 <= *(float *)(param_1 + 0xbc)) {
      fVar6 = *(float *)(param_1 + 0xbc);
    }
    *(int *)(param_1 + 0xcc) = iVar2;
    *(float *)(param_1 + 0xb8) = fVar5;
    *(float *)(param_1 + 0xbc) = fVar6;
    *(float *)(param_1 + 0xc0) = *(float *)(param_1 + 0xc0) + fVar3;
    if (iVar1 == 0) {
      *(float *)(param_1 + 0xc4) = fVar3;
      *(undefined4 *)(param_1 + 200) = 0;
    }
    else {
      fVar6 = fVar3 - *(float *)(param_1 + 0xc4);
      fVar5 = *(float *)(param_1 + 0xc4) + fVar6 / (float)iVar2;
      *(float *)(param_1 + 0xc4) = fVar5;
      *(float *)(param_1 + 200) = fVar6 + (fVar3 - fVar5) * *(float *)(param_1 + 200);
    }
  }
  dVar4 = *(double *)(param_2 + 4);
  if (((0.0 <= dVar4) && (ABS(dVar4) != INFINITY)) && (!NAN(ABS(dVar4)))) {
    iVar1 = *(int *)(param_1 + 0xe4);
    fVar3 = (float)dVar4;
    fVar5 = fVar3;
    if (*(float *)(param_1 + 0xd0) <= fVar3) {
      fVar5 = *(float *)(param_1 + 0xd0);
    }
    iVar2 = iVar1 + 1;
    fVar6 = fVar3;
    if (fVar3 <= *(float *)(param_1 + 0xd4)) {
      fVar6 = *(float *)(param_1 + 0xd4);
    }
    *(int *)(param_1 + 0xe4) = iVar2;
    *(float *)(param_1 + 0xd0) = fVar5;
    *(float *)(param_1 + 0xd4) = fVar6;
    *(float *)(param_1 + 0xd8) = *(float *)(param_1 + 0xd8) + fVar3;
    if (iVar1 == 0) {
      *(float *)(param_1 + 0xdc) = fVar3;
      *(undefined4 *)(param_1 + 0xe0) = 0;
    }
    else {
      fVar6 = fVar3 - *(float *)(param_1 + 0xdc);
      fVar5 = *(float *)(param_1 + 0xdc) + fVar6 / (float)iVar2;
      *(float *)(param_1 + 0xdc) = fVar5;
      *(float *)(param_1 + 0xe0) = fVar6 + (fVar3 - fVar5) * *(float *)(param_1 + 0xe0);
    }
  }
  *(undefined1 *)(param_1 + 0xdcb8) = 0;
  return;
}


// ==== 00bef780  FUN_00bef780  size=2624

void FUN_00bef780(float *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  
  if (0 < (int)param_2[4]) {
    param_1[0x1f] = (float)((int)param_1[0x1f] + 1);
    iVar2 = (int)param_2[4];
    if (((-1 < iVar2) && (ABS((double)iVar2) != INFINITY)) && (!NAN(ABS((double)iVar2)))) {
      FUN_00b64afc((float)iVar2,param_1 + 0x1750);
    }
    *(undefined1 *)(param_1 + 0x372e) = 0;
  }
  if (*param_2 != param_2[1]) {
    *(undefined1 *)(param_1 + 0x372e) = 0;
    if (*(char *)((long)param_2 + 0x1d) == '\0') {
      fVar11 = param_1[0xb];
      fVar6 = param_1[6];
      fVar8 = param_1[7];
      fVar7 = (float)((int)fVar11 + 1);
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      if (fVar8 <= 1.0) {
        fVar8 = 1.0;
      }
      param_1[0xb] = fVar7;
      param_1[6] = fVar6;
      param_1[7] = fVar8;
      param_1[8] = param_1[8] + 1.0;
      if (fVar11 == 0.0) {
        *(undefined8 *)(param_1 + 9) = DAT_00418018;
        cVar3 = *(char *)(param_2[1] + -0x28);
      }
      else {
        fVar11 = 1.0 - param_1[9];
        fVar7 = param_1[9] + fVar11 / (float)(int)fVar7;
        param_1[9] = fVar7;
        param_1[10] = fVar11 + (1.0 - fVar7) * param_1[10];
        cVar3 = *(char *)(param_2[1] + -0x28);
      }
      if (cVar3 == '\0') {
        param_1[0x20] = (float)((int)param_1[0x20] + 1);
      }
    }
    else {
      fVar11 = param_1[5];
      fVar6 = *param_1;
      fVar7 = (float)((int)fVar11 + 1);
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      fVar8 = param_1[1];
      if (param_1[1] <= 1.0) {
        fVar8 = 1.0;
      }
      param_1[5] = fVar7;
      *param_1 = fVar6;
      param_1[1] = fVar8;
      param_1[2] = param_1[2] + 1.0;
      if (fVar11 == 0.0) {
        *(undefined8 *)(param_1 + 3) = DAT_00418018;
        iVar2 = *(int *)(param_2[1] + -0x100);
      }
      else {
        fVar11 = 1.0 - param_1[3];
        fVar7 = param_1[3] + fVar11 / (float)(int)fVar7;
        param_1[3] = fVar7;
        param_1[4] = fVar11 + (1.0 - fVar7) * param_1[4];
        iVar2 = *(int *)(param_2[1] + -0x100);
      }
      if (((-1 < iVar2) && (ABS((double)iVar2) != INFINITY)) && (!NAN(ABS((double)iVar2)))) {
        FUN_00b64afc((float)iVar2,param_1 + 0x70);
      }
    }
    param_1[0x329e] = (float)((int)param_1[0x329e] + *(int *)((long)param_2 + 0x24));
    param_1[0x329f] = (float)((int)param_1[0x329f] + *(int *)((long)param_2 + 0x2c));
    param_1[0x32a1] = (float)((int)param_1[0x32a1] + (int)param_2[6]);
    param_1[0x1e] = (float)((int)param_1[0x1e] + *(int *)((long)param_2 + 0x34));
    lVar4 = *param_2;
    lVar1 = param_2[1];
    if (lVar4 != lVar1) {
      do {
        if (*(int *)(lVar4 + 0x1ac) != 0) {
          dVar5 = *(double *)(lVar4 + 0x1e8);
          dVar9 = ABS(dVar5);
          if (*(char *)((long)param_2 + 0x1d) == '\0') {
            if (0.0 <= dVar5 && (INFINITY < dVar9 || dVar9 < INFINITY)) {
              FUN_00b64afc((float)dVar5,param_1 + 0xd4e);
            }
            iVar2 = *(int *)(lVar4 + 0x1a4);
            if (((-1 < iVar2) && (ABS((double)iVar2) != INFINITY)) && (!NAN(ABS((double)iVar2)))) {
              FUN_00b64afc((float)iVar2,param_1 + 0x1e76);
            }
            iVar2 = *(int *)(lVar4 + 0x1a8);
            if (((-1 < iVar2) && (ABS((double)iVar2) != INFINITY)) && (!NAN(ABS((double)iVar2)))) {
              FUN_00b64afc((float)iVar2,param_1 + 0x1fe4);
            }
            iVar2 = *(int *)(lVar4 + 0x21c);
            if (((-1 < iVar2) && (ABS((double)iVar2) != INFINITY)) && (!NAN(ABS((double)iVar2)))) {
              FUN_00b64afc((float)iVar2,param_1 + 0x2152);
            }
            dVar5 = ABS(*(double *)(lVar4 + 0x290));
            if ((dVar5 != INFINITY) && (!NAN(dVar5))) {
              FUN_00b64afc((float)*(double *)(lVar4 + 0x290),param_1 + 0x22c0);
            }
            dVar5 = *(double *)(lVar4 + 0x228);
            if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x2fc2);
            }
            dVar5 = *(double *)(lVar4 + 0x230);
            if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x3130);
            }
            dVar5 = *(double *)(lVar4 + 0x240);
            if (((0.0 < dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x289c);
            }
            dVar5 = *(double *)(lVar4 + 0x248);
            if (((0.0 < dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x2a0a);
            }
            dVar5 = *(double *)(lVar4 + 0x250);
            if (((0.0 < dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x2b78);
            }
            iVar2 = *(int *)(lVar4 + 600);
            if (((iVar2 < 0) || (ABS((double)iVar2) == INFINITY)) || (NAN(ABS((double)iVar2)))) {
LAB_00beff58:
              dVar5 = *(double *)(lVar4 + 0x270);
            }
            else {
              fVar7 = param_1[0x244b];
              fVar6 = (float)iVar2;
              fVar11 = fVar6;
              if (param_1[0x2446] <= fVar6) {
                fVar11 = param_1[0x2446];
              }
              fVar8 = (float)((int)fVar7 + 1);
              fVar10 = fVar6;
              if (fVar6 <= param_1[0x2447]) {
                fVar10 = param_1[0x2447];
              }
              param_1[0x244b] = fVar8;
              param_1[0x2446] = fVar11;
              param_1[0x2447] = fVar10;
              param_1[0x2448] = param_1[0x2448] + fVar6;
              if (fVar7 != 0.0) {
                fVar11 = fVar6 - param_1[0x2449];
                fVar7 = param_1[0x2449] + fVar11 / (float)(int)fVar8;
                param_1[0x2449] = fVar7;
                param_1[0x244a] = fVar11 + (fVar6 - fVar7) * param_1[0x244a];
                goto LAB_00beff58;
              }
              param_1[0x2449] = fVar6;
              param_1[0x244a] = 0.0;
              dVar5 = *(double *)(lVar4 + 0x270);
            }
            if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              fVar7 = param_1[0x2445];
              fVar6 = (float)dVar5;
              fVar11 = fVar6;
              if (param_1[0x2440] <= fVar6) {
                fVar11 = param_1[0x2440];
              }
              fVar8 = (float)((int)fVar7 + 1);
              fVar10 = fVar6;
              if (fVar6 <= param_1[0x2441]) {
                fVar10 = param_1[0x2441];
              }
              param_1[0x2445] = fVar8;
              param_1[0x2440] = fVar11;
              param_1[0x2441] = fVar10;
              param_1[0x2442] = param_1[0x2442] + fVar6;
              if (fVar7 == 0.0) {
                param_1[0x2443] = fVar6;
                param_1[0x2444] = 0.0;
              }
              else {
                fVar11 = fVar6 - param_1[0x2443];
                fVar7 = param_1[0x2443] + fVar11 / (float)(int)fVar8;
                param_1[0x2443] = fVar7;
                param_1[0x2444] = fVar11 + (fVar6 - fVar7) * param_1[0x2444];
              }
            }
            dVar5 = *(double *)(lVar4 + 0x280);
            if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              fVar7 = param_1[0x2451];
              fVar6 = (float)dVar5;
              fVar11 = fVar6;
              if (param_1[0x244c] <= fVar6) {
                fVar11 = param_1[0x244c];
              }
              fVar8 = (float)((int)fVar7 + 1);
              fVar10 = fVar6;
              if (fVar6 <= param_1[0x244d]) {
                fVar10 = param_1[0x244d];
              }
              param_1[0x2451] = fVar8;
              param_1[0x244c] = fVar11;
              param_1[0x244d] = fVar10;
              param_1[0x244e] = param_1[0x244e] + fVar6;
              if (fVar7 == 0.0) {
                param_1[0x244f] = fVar6;
                param_1[0x2450] = 0.0;
                dVar5 = *(double *)(lVar4 + 0x1f0);
                goto joined_r0x00bf0074;
              }
              fVar11 = fVar6 - param_1[0x244f];
              fVar7 = param_1[0x244f] + fVar11 / (float)(int)fVar8;
              param_1[0x244f] = fVar7;
              param_1[0x2450] = fVar11 + (fVar6 - fVar7) * param_1[0x2450];
            }
LAB_00bf012c:
            dVar5 = *(double *)(lVar4 + 0x1f0);
          }
          else {
            if (0.0 <= dVar5 && (INFINITY < dVar9 || dVar9 < INFINITY)) {
              FUN_00b64afc((float)dVar5,param_1 + 0xbe0);
            }
            iVar2 = *(int *)(lVar4 + 0x1a4);
            if (((-1 < iVar2) && (ABS((double)iVar2) != INFINITY)) && (!NAN(ABS((double)iVar2)))) {
              FUN_00b64afc((float)iVar2,param_1 + 0x18be);
            }
            iVar2 = *(int *)(lVar4 + 0x1a8);
            if (((-1 < iVar2) && (ABS((double)iVar2) != INFINITY)) && (!NAN(ABS((double)iVar2)))) {
              FUN_00b64afc((float)iVar2,param_1 + 0x1a2c);
            }
            iVar2 = *(int *)(lVar4 + 0x21c);
            if (((-1 < iVar2) && (ABS((double)iVar2) != INFINITY)) && (!NAN(ABS((double)iVar2)))) {
              FUN_00b64afc((float)iVar2,param_1 + 0x1b9a);
            }
            dVar5 = ABS(*(double *)(lVar4 + 0x290));
            if ((dVar5 != INFINITY) && (!NAN(dVar5))) {
              FUN_00b64afc((float)*(double *)(lVar4 + 0x290),param_1 + 0x1d08);
            }
            dVar5 = *(double *)(lVar4 + 0x228);
            if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x2ce6);
            }
            dVar5 = *(double *)(lVar4 + 0x230);
            if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x2e54);
            }
            dVar5 = *(double *)(lVar4 + 0x240);
            if (((0.0 < dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x2452);
            }
            dVar5 = *(double *)(lVar4 + 0x248);
            if (((0.0 < dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x25c0);
            }
            dVar5 = *(double *)(lVar4 + 0x250);
            if (((0.0 < dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              FUN_00b64afc((float)dVar5,param_1 + 0x272e);
            }
            iVar2 = *(int *)(lVar4 + 600);
            if (((iVar2 < 0) || (ABS((double)iVar2) == INFINITY)) || (NAN(ABS((double)iVar2)))) {
LAB_00befcd0:
              dVar5 = *(double *)(lVar4 + 0x270);
            }
            else {
              fVar7 = param_1[0x2439];
              fVar6 = (float)iVar2;
              fVar11 = fVar6;
              if (param_1[0x2434] <= fVar6) {
                fVar11 = param_1[0x2434];
              }
              fVar8 = (float)((int)fVar7 + 1);
              fVar10 = fVar6;
              if (fVar6 <= param_1[0x2435]) {
                fVar10 = param_1[0x2435];
              }
              param_1[0x2439] = fVar8;
              param_1[0x2434] = fVar11;
              param_1[0x2435] = fVar10;
              param_1[0x2436] = param_1[0x2436] + fVar6;
              if (fVar7 != 0.0) {
                fVar11 = fVar6 - param_1[0x2437];
                fVar7 = param_1[0x2437] + fVar11 / (float)(int)fVar8;
                param_1[0x2437] = fVar7;
                param_1[0x2438] = fVar11 + (fVar6 - fVar7) * param_1[0x2438];
                goto LAB_00befcd0;
              }
              param_1[0x2437] = fVar6;
              param_1[0x2438] = 0.0;
              dVar5 = *(double *)(lVar4 + 0x270);
            }
            if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
              fVar8 = param_1[0x242e];
              fVar7 = param_1[0x2433];
              fVar6 = (float)dVar5;
              fVar11 = fVar6;
              if (fVar8 <= fVar6) {
                fVar11 = fVar8;
              }
              fVar8 = (float)((int)fVar7 + 1);
              fVar10 = fVar6;
              if (fVar6 <= param_1[0x242f]) {
                fVar10 = param_1[0x242f];
              }
              param_1[0x2433] = fVar8;
              param_1[0x242e] = fVar11;
              param_1[0x242f] = fVar10;
              param_1[0x2430] = param_1[0x2430] + fVar6;
              if (fVar7 == 0.0) {
                param_1[0x2431] = fVar6;
                param_1[0x2432] = 0.0;
              }
              else {
                fVar11 = fVar6 - param_1[0x2431];
                fVar7 = param_1[0x2431] + fVar11 / (float)(int)fVar8;
                param_1[0x2431] = fVar7;
                param_1[0x2432] = fVar11 + (fVar6 - fVar7) * param_1[0x2432];
              }
            }
            dVar5 = *(double *)(lVar4 + 0x280);
            if (((dVar5 < 0.0) || (ABS(dVar5) == INFINITY)) || (NAN(ABS(dVar5)))) goto LAB_00bf012c;
            fVar7 = param_1[0x243f];
            fVar6 = (float)dVar5;
            fVar11 = fVar6;
            if (param_1[0x243a] <= fVar6) {
              fVar11 = param_1[0x243a];
            }
            fVar8 = (float)((int)fVar7 + 1);
            fVar10 = fVar6;
            if (fVar6 <= param_1[0x243b]) {
              fVar10 = param_1[0x243b];
            }
            param_1[0x243f] = fVar8;
            param_1[0x243a] = fVar11;
            param_1[0x243b] = fVar10;
            param_1[0x243c] = param_1[0x243c] + fVar6;
            if (fVar7 == 0.0) {
              param_1[0x243d] = fVar6;
              param_1[0x243e] = 0.0;
              dVar5 = *(double *)(lVar4 + 0x1f0);
            }
            else {
              fVar11 = fVar6 - param_1[0x243d];
              fVar7 = param_1[0x243d] + fVar11 / (float)(int)fVar8;
              param_1[0x243d] = fVar7;
              param_1[0x243e] = fVar11 + (fVar6 - fVar7) * param_1[0x243e];
              dVar5 = *(double *)(lVar4 + 0x1f0);
            }
          }
joined_r0x00bf0074:
          if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
            FUN_00b64afc((float)dVar5,param_1 + 0xebc);
          }
          dVar5 = *(double *)(lVar4 + 0x1f8);
          if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
            FUN_00b64afc((float)dVar5,param_1 + 0x15e2);
          }
        }
        lVar4 = lVar4 + 0x2a0;
      } while (lVar1 != lVar4);
    }
  }
  return;
}


// ==== 00bf01c0  FUN_00bf01c0  size=1256

void FUN_00bf01c0(undefined4 *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
                 char *param_6,char *param_7,char *param_8)

{
  size_t sVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined4 local_1b0 [2];
  undefined8 local_1a8;
  size_t local_1a0;
  void *pvStack_198;
  undefined4 local_180 [2];
  undefined8 local_178;
  size_t local_170;
  void *pvStack_168;
  undefined4 local_150 [2];
  undefined8 local_148;
  size_t local_140;
  void *pvStack_138;
  undefined4 local_120 [2];
  undefined8 local_118;
  size_t local_110;
  void *pvStack_108;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  size_t local_e0;
  void *pvStack_d8;
  undefined4 local_c0 [2];
  undefined8 local_b8;
  size_t local_b0;
  void *pvStack_a8;
  undefined4 local_90 [2];
  undefined8 local_88;
  size_t local_80;
  void *pvStack_78;
  
  local_1b0[0] = 6;
  local_1a8 = 0;
  sVar1 = strlen(param_2);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_1a8);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)&local_1a8 + 1);
    local_1a8 = CONCAT71(local_1a8._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_00bf025c;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
    pvVar2 = (void *)FUN_0068b3fc(uVar4);
    local_1a8 = uVar4 | 1;
    local_1a0 = sVar1;
    pvStack_198 = pvVar2;
LAB_00bf025c:
    memcpy(pvVar2,param_2,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  local_180[0] = 6;
  local_178 = 0;
  sVar1 = strlen(param_3);
  if (0xffffffffffffffef < sVar1) {
                    /* try { // try from 00bf0664 to 00bf06a7 has its CatchHandler @ 00bf0718 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_178);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)&local_178 + 1);
    local_178 = CONCAT71(local_178._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_00bf02d8;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00bf02c0 to 00bf02c7 has its CatchHandler @ 00bf0718 */
    pvVar2 = (void *)FUN_0068b3fc(uVar4);
    local_178 = uVar4 | 1;
    local_170 = sVar1;
    pvStack_168 = pvVar2;
LAB_00bf02d8:
    memcpy(pvVar2,param_3,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  local_150[0] = 6;
  local_148 = 0;
  sVar1 = strlen(param_4);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_148);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)&local_148 + 1);
    local_148 = CONCAT71(local_148._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_00bf0354;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00bf033c to 00bf0343 has its CatchHandler @ 00bf0718 */
    pvVar2 = (void *)FUN_0068b3fc(uVar4);
    local_148 = uVar4 | 1;
    local_140 = sVar1;
    pvStack_138 = pvVar2;
LAB_00bf0354:
    memcpy(pvVar2,param_4,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  local_120[0] = 6;
  local_118 = 0;
  sVar1 = strlen(param_5);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_118);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)&local_118 + 1);
    local_118 = CONCAT71(local_118._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_00bf03d0;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00bf03b8 to 00bf03bf has its CatchHandler @ 00bf0718 */
    pvVar2 = (void *)FUN_0068b3fc(uVar4);
    local_118 = uVar4 | 1;
    local_110 = sVar1;
    pvStack_108 = pvVar2;
LAB_00bf03d0:
    memcpy(pvVar2,param_5,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  local_f0[0] = 6;
  local_e8 = 0;
  sVar1 = strlen(param_6);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_e8);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)&local_e8 + 1);
    local_e8 = CONCAT71(local_e8._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_00bf044c;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00bf0434 to 00bf043b has its CatchHandler @ 00bf0718 */
    pvVar2 = (void *)FUN_0068b3fc(uVar4);
    local_e8 = uVar4 | 1;
    local_e0 = sVar1;
    pvStack_d8 = pvVar2;
LAB_00bf044c:
    memcpy(pvVar2,param_6,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  local_c0[0] = 6;
  local_b8 = 0;
  sVar1 = strlen(param_7);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_b8);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)&local_b8 + 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_00bf04c8;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00bf04b0 to 00bf04b7 has its CatchHandler @ 00bf0718 */
    pvVar2 = (void *)FUN_0068b3fc(uVar4);
    local_b8 = uVar4 | 1;
    local_b0 = sVar1;
    pvStack_a8 = pvVar2;
LAB_00bf04c8:
    memcpy(pvVar2,param_7,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
  local_90[0] = 6;
  local_88 = 0;
  sVar1 = strlen(param_8);
  if (0xffffffffffffffef < sVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_88);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((long)&local_88 + 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 == 0) goto LAB_00bf0554;
  }
  else {
    uVar4 = sVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00bf052c to 00bf0533 has its CatchHandler @ 00bf0718 */
    pvVar2 = (void *)FUN_0068b3fc(uVar4);
    local_88 = uVar4 | 1;
    local_80 = sVar1;
    pvStack_78 = pvVar2;
  }
  memcpy(pvVar2,param_8,sVar1);
LAB_00bf0554:
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
                    /* try { // try from 00bf0558 to 00bf055f has its CatchHandler @ 00bf06b0 */
  lVar3 = FUN_0068b3fc(0x150);
                    /* try { // try from 00bf0564 to 00bf056f has its CatchHandler @ 00bf06a8 */
  FUN_0147d494(lVar3,local_1b0);
                    /* try { // try from 00bf0578 to 00bf05df has its CatchHandler @ 00bf06b8 */
  FUN_0147d494(lVar3 + 0x30,local_180);
  FUN_0147d494(lVar3 + 0x60,local_150);
  FUN_0147d494(lVar3 + 0x90,local_120);
  FUN_0147d494(lVar3 + 0xc0,local_f0);
  FUN_0147d494(lVar3 + 0xf0,local_c0);
  FUN_0147d494(lVar3 + 0x120,local_90);
  *param_1 = 1;
  *(long *)(param_1 + 2) = lVar3;
  *(long *)(param_1 + 6) = lVar3 + 0x150;
  *(long *)(param_1 + 4) = lVar3 + 0x150;
  FUN_0147da84(local_90);
  FUN_0147da84(local_c0);
  FUN_0147da84(local_f0);
  FUN_0147da84(local_120);
  FUN_0147da84(local_150);
  FUN_0147da84(local_180);
  FUN_0147da84(local_1b0);
  return;
}


// ==== 00bf0744  FUN_00bf0744  size=464

void FUN_00bf0744(undefined4 *param_1,undefined8 *param_2,int *param_3,int *param_4,int *param_5,
                 undefined8 *param_6,byte *param_7,int *param_8)

{
  long lVar1;
  long lVar2;
  undefined4 local_1a8 [2];
  undefined1 local_1a0;
  undefined7 local_19f;
  undefined1 uStack_198;
  undefined7 uStack_197;
  undefined8 uStack_190;
  undefined4 local_178 [2];
  long local_170;
  undefined4 local_148 [2];
  long local_140;
  undefined4 local_118 [2];
  long local_110;
  undefined4 local_e8 [2];
  undefined8 local_e0;
  undefined4 local_b8 [2];
  ulong local_b0;
  undefined4 local_88 [2];
  long local_80;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_1a0 = *(undefined1 *)param_2;
  uStack_50 = (undefined7)((ulong)param_2[1] >> 8);
  local_51 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 1) >> 0x38);
  *param_2 = 0;
  param_2[1] = 0;
  uStack_190 = param_2[2];
  param_2[2] = 0;
  local_1a8[0] = 6;
  uStack_58 = 0;
  local_19f = (undefined7)*(undefined8 *)((long)param_2 + 1);
  uStack_198 = local_51;
  uStack_197 = uStack_50;
  local_51 = 0;
  uStack_50 = 0;
  local_170 = (long)*param_3;
  local_178[0] = 4;
  local_140 = (long)*param_4;
  local_148[0] = 4;
  local_110 = (long)*param_5;
  local_118[0] = 4;
  local_e0 = *param_6;
  local_e8[0] = 3;
  local_b8[0] = 2;
  local_b0 = (ulong)*param_7;
  local_80 = (long)*param_8;
  local_88[0] = 4;
                    /* try { // try from 00bf0808 to 00bf080f has its CatchHandler @ 00bf091c */
  lVar2 = FUN_0068b3fc(0x150);
                    /* try { // try from 00bf0814 to 00bf081f has its CatchHandler @ 00bf0914 */
  FUN_0147d494(lVar2,local_1a8);
                    /* try { // try from 00bf0828 to 00bf088f has its CatchHandler @ 00bf0924 */
  FUN_0147d494(lVar2 + 0x30,local_178);
  FUN_0147d494(lVar2 + 0x60,local_148);
  FUN_0147d494(lVar2 + 0x90,local_118);
  FUN_0147d494(lVar2 + 0xc0,local_e8);
  FUN_0147d494(lVar2 + 0xf0,local_b8);
  FUN_0147d494(lVar2 + 0x120,local_88);
  *param_1 = 1;
  *(long *)(param_1 + 2) = lVar2;
  *(long *)(param_1 + 6) = lVar2 + 0x150;
  *(long *)(param_1 + 4) = lVar2 + 0x150;
  FUN_0147da84(local_88);
  FUN_0147da84(local_b8);
  FUN_0147da84(local_e8);
  FUN_0147da84(local_118);
  FUN_0147da84(local_148);
  FUN_0147da84(local_178);
  FUN_0147da84(local_1a8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bf0988  FUN_00bf0988  size=228

void FUN_00bf0988(undefined4 *param_1,char *param_2)

{
  size_t __n;
  void *__dest;
  long lVar1;
  ulong uVar2;
  undefined4 local_60 [2];
  undefined8 local_58;
  size_t local_50;
  void *pvStack_48;
  
  local_60[0] = 6;
  local_58 = 0;
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((long)&local_58 + 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00bf0a10;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_58 = uVar2 | 1;
    local_50 = __n;
    pvStack_48 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_00bf0a10:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00bf0a14 to 00bf0a1b has its CatchHandler @ 00bf0a7c */
  lVar1 = FUN_0068b3fc(0x30);
                    /* try { // try from 00bf0a20 to 00bf0a27 has its CatchHandler @ 00bf0a6c */
  FUN_0147d494(lVar1,local_60);
  *param_1 = 1;
  *(long *)(param_1 + 2) = lVar1;
  *(long *)(param_1 + 6) = lVar1 + 0x30;
  *(long *)(param_1 + 4) = lVar1 + 0x30;
  FUN_0147da84(local_60);
  return;
}


// ==== 00bf0a90  FUN_00bf0a90  size=628

long * FUN_00bf0a90(long *param_1,ulong *param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x25 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00bf0b18:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00bf0b18;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x50);
  lVar18 = param_3[1];
  lVar17 = *param_3;
  lVar14 = param_4[3];
  lVar13 = param_4[2];
  lVar12 = param_4[5];
  lVar4 = param_4[4];
  lVar16 = param_4[1];
  lVar15 = *param_4;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[7] = lVar14;
  plVar7[6] = lVar13;
  plVar7[9] = lVar12;
  plVar7[8] = lVar4;
  plVar7[3] = lVar18;
  plVar7[2] = lVar17;
  plVar7[5] = lVar16;
  plVar7[4] = lVar15;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00bf0c30 to 00bf0c37 has its CatchHandler @ 00bf0d04 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x00bf0ca0;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00bf0ca0;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00bf0bf8;
LAB_00bf0c58:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00bf0cdc;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x00bf0ca0:
    if (plVar2 == (long *)0x0) goto LAB_00bf0c58;
LAB_00bf0bf8:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00bf0cdc:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00bf0d18  FUN_00bf0d18  size=700

long * FUN_00bf0d18(long *param_1,ulong *param_2,undefined8 param_3,long *param_4,long *param_5)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x25 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00bf0da0:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00bf0da0;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x5d8);
  lVar4 = *(long *)*param_4;
  param_5 = (long *)*param_5;
  plVar7[3] = ((long *)*param_4)[1];
  plVar7[2] = lVar4;
  lVar4 = param_5[2];
  lVar13 = param_5[1];
  lVar12 = *param_5;
  plVar7[8] = 0;
  plVar7[9] = 0;
  plVar7[6] = lVar4;
  plVar7[5] = lVar13;
  plVar7[4] = lVar12;
  plVar7[7] = 0;
  plVar7[7] = param_5[3];
  plVar7[8] = param_5[4];
  plVar7[9] = param_5[5];
  param_5[3] = 0;
  param_5[4] = 0;
  param_5[5] = 0;
  memcpy(plVar7 + 10,param_5 + 6,0x588);
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00bf0f00 to 00bf0f07 has its CatchHandler @ 00bf0fd4 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x00bf0f70;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00bf0f70;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00bf0ec8;
LAB_00bf0f28:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00bf0fac;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x00bf0f70:
    if (plVar2 == (long *)0x0) goto LAB_00bf0f28;
LAB_00bf0ec8:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00bf0fac:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00bf103c  FUN_00bf103c  size=16

void FUN_00bf103c(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x6c0] = 0;
  param_1[0xde0] = 0;
  return;
}


// ==== 00bf104c  FUN_00bf104c  size=136

void FUN_00bf104c(char *param_1)

{
  if (param_1[0xde0] != '\0') {
    param_1[0xde0] = '\0';
  }
  if (param_1[0x6c0] != '\0') {
    param_1[0xdd8] = '\0';
    param_1[0xdd9] = '\0';
    param_1[0xdda] = '\0';
    param_1[0xddb] = '\0';
    param_1[0xddc] = '\0';
    param_1[0xddd] = '\0';
    param_1[0xdde] = '\0';
    param_1[0xddf] = '\0';
    param_1[0xd80] = '\0';
    param_1[0xd81] = '\0';
    param_1[0xd82] = '\0';
    param_1[0xd83] = '\0';
    param_1[0xd84] = '\0';
    param_1[0xd85] = '\0';
    param_1[0xd86] = '\0';
    param_1[0xd87] = '\0';
    if (param_1[0xd50] != '\0') {
      param_1[0xd50] = '\0';
    }
    if (param_1[0xd40] != '\0') {
      param_1[0xd40] = '\0';
    }
    param_1[0xd30] = '\0';
    param_1[0xd31] = '\0';
    param_1[0xd32] = '\0';
    param_1[0xd33] = '\0';
    param_1[0xd34] = '\0';
    param_1[0xd35] = '\0';
    param_1[0xd36] = '\0';
    param_1[0xd37] = '\0';
    if (param_1[0x8a0] != '\0') {
      param_1[0x8a0] = '\0';
    }
    if (param_1[0x890] != '\0') {
      param_1[0x890] = '\0';
    }
    if (param_1[0x880] != '\0') {
      param_1[0x880] = '\0';
    }
    param_1[0x870] = '\0';
    param_1[0x871] = '\0';
    param_1[0x872] = '\0';
    param_1[0x873] = '\0';
    param_1[0x874] = '\0';
    param_1[0x875] = '\0';
    param_1[0x876] = '\0';
    param_1[0x877] = '\0';
    param_1[0x6c0] = '\0';
  }
  if (*param_1 != '\0') {
    FUN_0072f998(param_1 + 0x10);
    *param_1 = '\0';
  }
  return;
}


// ==== 00bf10d4  FUN_00bf10d4  size=324

void FUN_00bf10d4(undefined8 param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  char *local_30;
  ulong uStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  plVar1 = *(long **)PTR_DAT_01997910;
  if (plVar1 != (long *)0x0) {
    if (*(short *)(*param_2 + 2) == 1) {
      uStack_28 = param_2[1];
      if ((uStack_28 != 0xffffffffffffffff) &&
         ((uVar2 = param_2[2], uVar2 != 0 || (uStack_28 == 0)))) {
        if (uStack_28 < 0x31070) {
          local_30 = "data.size()";
          local_20 = "sizeof(T)";
          uStack_18 = 0x31070;
                    /* WARNING: Subroutine does not return */
          FUN_006dc9b4("data.size() >= sizeof(T)",&local_30,"Unexpected KpiStruct packet length",
                       0x22);
        }
        uStack_28 = uVar2 & 7;
        if (uStack_28 != 0) {
          local_30 = "reinterpret_cast<uintptr_t>(data.data()) % alignof(T)";
          local_20 = "0";
          uStack_18 = 0;
          FUN_00bf1218("reinterpret_cast<uintptr_t>(data.data()) % alignof(T) == 0",&local_30,
                       "Data is not aligned to match T. data={}, alignof(T)={}",0x36,uVar2,8);
          goto LAB_00bf11fc;
        }
        if (*(long *)(uVar2 + 0x30d58) != -1) {
                    /* WARNING: Could not recover jumptable at 0x00bf1188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar1 + 0x58))
                    (*(undefined8 *)(uVar2 + 8),*(undefined8 *)(uVar2 + 0x10),
                     *(undefined8 *)(uVar2 + 0x30d68),*(undefined4 *)(uVar2 + 0x30d70),plVar1,
                     *(long *)(uVar2 + 0x30d58),uVar2 + 0x18,*(undefined4 *)(uVar2 + 0x30d60),
                     uVar2 + 0x30d78);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    if (*(short *)(*param_2 + 2) == 0) {
LAB_00bf11fc:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"false","Unknown struct type",0x13);
    }
  }
  return;
}


// ==== 00bf1218  FUN_00bf1218  size=688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf1218(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined *param_5,undefined8 param_6)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar8 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_2;
  uVar5 = param_2[1];
  uVar11 = param_2[2];
  uVar6 = param_2[3];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 00bf1278 to 00bf127b has its CatchHandler @ 00bf14a4 */
  puVar10 = (undefined1 *)FUN_01804624();
  puVar1 = puVar10 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar10;
    if (uStack_158 < uVar20 + local_160) {
                    /* try { // try from 00bf12c4 to 00bf12cb has its CatchHandler @ 00bf14a0 */
      (*(code *)*local_170)(&local_170);
    }
    uVar13 = uStack_158 - local_160;
    uVar3 = uVar13;
    if (uVar20 <= uVar13) {
      uVar3 = uVar20;
    }
    if (uVar3 != 0) {
      puVar12 = local_168 + local_160;
      puVar15 = puVar10;
      uVar17 = uVar3;
      if ((7 < uVar3) &&
         ((puVar10 + uVar3 <= puVar12 || (local_168 + local_160 + uVar3 <= puVar10)))) {
        if (uVar3 < 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar3 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar16 = (undefined8 *)(puVar10 + 0x10);
          uVar17 = uVar18;
          do {
            puVar7 = puVar16 + -1;
            uVar21 = puVar16[-2];
            uVar23 = puVar16[1];
            uVar22 = *puVar16;
            uVar17 = uVar17 - 0x20;
            puVar16 = puVar16 + 4;
            puVar14[-1] = *puVar7;
            puVar14[-2] = uVar21;
            puVar14[1] = uVar23;
            *puVar14 = uVar22;
            puVar14 = puVar14 + 4;
          } while (uVar17 != 0);
          if (uVar3 == uVar18) goto LAB_00bf1294;
          if ((uVar3 & 0x18) == 0) {
            puVar12 = puVar12 + uVar18;
            puVar15 = puVar10 + uVar18;
            uVar17 = uVar3 & 0x1f;
            goto LAB_00bf13bc;
          }
        }
        if (uVar13 <= uVar20) {
          uVar20 = uVar13;
        }
        uVar13 = uVar20 & 0xfffffffffffffff8;
        puVar12 = puVar12 + uVar13;
        lVar19 = uVar18 - uVar13;
        puVar14 = (undefined8 *)(local_168 + local_160 + uVar18);
        puVar16 = (undefined8 *)(puVar10 + uVar18);
        do {
          lVar19 = lVar19 + 8;
          *puVar14 = *puVar16;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar19 != 0);
        puVar15 = puVar10 + uVar13;
        uVar17 = uVar3 - uVar13;
        if (uVar20 == uVar13) goto LAB_00bf1294;
      }
LAB_00bf13bc:
      do {
        uVar17 = uVar17 - 1;
        *puVar12 = *puVar15;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar17 != 0);
    }
LAB_00bf1294:
    puVar9 = PTR_DAT_01997350;
    puVar10 = puVar10 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar10 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00bf13f0 to 00bf149f has its CatchHandler @ 00bf14a4 */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      uStack_88 = 0;
      lStack_78 = 0;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      local_90 = param_5;
      local_80 = param_6;
      FUN_0068fde8(&local_d0,param_3,param_4,0x4e,&local_90,0);
      local_90 = puVar9 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      lStack_b8 = 0;
      uStack_98 = 0;
      uStack_a8 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar5;
      local_b0 = (undefined8 **)uVar11;
      local_a0 = uVar6;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0x3c4c,&local_d0,0);
      uVar11 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00bf12c4 with catch @ 00bf14a0 */
                    /* catch() { ... } // from try @ 00bf1278 with catch @ 00bf14a4
                       catch() { ... } // from try @ 00bf13f0 with catch @ 00bf14a4 */
      local_170 = (undefined8 *)(puVar8 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
  } while( true );
}


