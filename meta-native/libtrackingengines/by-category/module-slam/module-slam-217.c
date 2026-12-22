// module-slam part 217 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015972b0  FUN_015972b0  [none]
//   01597ca0  FUN_01597ca0  [none]
//   01597dc0  FUN_01597dc0  [none]
//   01598494  FUN_01598494  [none]
//   01598604  FUN_01598604  [none]
//   01598780  FUN_01598780  [none]
//   015989ac  FUN_015989ac  [none]
//   01598ac0  FUN_01598ac0  [none]
//   01598bd8  FUN_01598bd8  [none]
//   01598c50  FUN_01598c50  [none]
//   01598c58  FUN_01598c58  [none]
//   01598c60  FUN_01598c60  [none]
//   01598ccc  FUN_01598ccc  [none]
//   01598de0  FUN_01598de0  [none]
//   01599028  FUN_01599028  [none]
//   0159913c  FUN_0159913c  [none]
//   01599368  FUN_01599368  [none]
//   01599404  FUN_01599404  [none]
//   01599864  FUN_01599864  [none]
//   01599958  FUN_01599958  [none]
//   01599b68  FUN_01599b68  [none]
//   01599fa0  FUN_01599fa0  [none]
//   0159a42c  FUN_0159a42c  [none]
//   0159a8e8  FUN_0159a8e8  [none]
//   0159a984  FUN_0159a984  [none]
//   0159ae78  FUN_0159ae78  [none]
//   0159af6c  FUN_0159af6c  [none]
//   0159b1cc  FUN_0159b1cc  [none]
//   0159b69c  FUN_0159b69c  [none]
//   0159bc34  FUN_0159bc34  [none]
//   0159bdb0  FUN_0159bdb0  [none]
//   0159c424  FUN_0159c424  [none]
//   0159c590  FUN_0159c590  [none]
//   0159d984  FUN_0159d984  [none]
//   0159dbe4  FUN_0159dbe4  [none]
//   0159dd0c  FUN_0159dd0c  [none]
//   0159df18  FUN_0159df18  [none]
//   0159dfb4  FUN_0159dfb4  [none]
//   0159e404  FUN_0159e404  [none]
//   0159e4f8  FUN_0159e4f8  [none]

// ==== 015972b0  FUN_015972b0  size=2476

void FUN_015972b0(undefined8 param_1,ulong *param_2,undefined8 param_3,int param_4)

{
  ulong uVar1;
  float *pfVar2;
  ulong *puVar3;
  void *pvVar4;
  void **ppvVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  float *pfVar23;
  long lVar24;
  ulong unaff_x22;
  ulong unaff_x23;
  ulong uVar25;
  float *pfVar26;
  ulong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  undefined4 local_88 [2];
  void **local_80;
  void **local_78;
  float *local_70;
  ulong uStack_68;
  
  pfVar23 = (float *)*param_2;
  pfVar26 = (float *)param_2[1];
  uVar25 = (ulong)param_4;
  lVar24 = (long)pfVar26 - (long)pfVar23;
  uVar27 = (lVar24 >> 2) * -0x5555555555555555;
  if (uVar27 < uVar25 || uVar27 - uVar25 == 0) {
    return;
  }
  uVar8 = FUN_016ec6a0();
  if ((uVar8 & 1) == 0) {
    pfVar12 = pfVar23 + uVar25 * 3;
    if (pfVar26 != pfVar12) {
LAB_01597354:
      pfVar16 = pfVar26 + -3;
      while( true ) {
        uVar27 = ((long)pfVar26 - (long)pfVar23 >> 2) * -0x5555555555555555;
        if (uVar27 < 2) break;
        if (uVar27 == 3) {
          FUN_0159dbe4(pfVar23,pfVar23 + 3,pfVar16);
          break;
        }
        if (uVar27 == 2) {
          fVar28 = pfVar23[2];
          if (fVar28 < pfVar26[-1]) {
            uVar31 = *(undefined8 *)pfVar23;
            *pfVar23 = pfVar26[-3];
            pfVar23[1] = pfVar26[-2];
            pfVar23[2] = pfVar26[-1];
            *(undefined8 *)(pfVar26 + -3) = uVar31;
            pfVar26[-1] = fVar28;
          }
          break;
        }
        if ((long)pfVar26 - (long)pfVar23 < 0x60) goto joined_r0x01597a60;
        pfVar10 = pfVar23 + (uVar27 >> 1) * 3;
        iVar7 = FUN_0159dbe4(pfVar23,pfVar10,pfVar16);
        fVar28 = pfVar23[2];
        if (pfVar10[2] < fVar28) goto LAB_015974d0;
        pfVar11 = pfVar26;
        while (pfVar15 = pfVar11, pfVar23 + 6 != pfVar15) {
          pfVar11 = pfVar15 + -3;
          if (pfVar10[2] < pfVar15[-4]) {
            uVar31 = *(undefined8 *)pfVar23;
            pfVar16 = pfVar15 + -6;
            iVar7 = iVar7 + 1;
            *pfVar23 = *pfVar16;
            pfVar23[1] = pfVar15[-5];
            pfVar23[2] = pfVar15[-4];
            *(undefined8 *)pfVar16 = uVar31;
            pfVar15[-4] = fVar28;
            goto LAB_015974d0;
          }
        }
        pfVar10 = pfVar23 + 3;
        if (fVar28 <= pfVar26[-1]) {
          if (pfVar10 == pfVar16) break;
          pfVar10 = pfVar23 + 6;
          while (fVar29 = pfVar10[-1], fVar28 <= fVar29) {
            pfVar10 = pfVar10 + 3;
            if (pfVar26 == pfVar10) goto LAB_01597a64;
          }
          uVar31 = *(undefined8 *)(pfVar10 + -3);
          pfVar10[-3] = pfVar26[-3];
          pfVar10[-2] = pfVar26[-2];
          pfVar10[-1] = pfVar26[-1];
          *(undefined8 *)(pfVar26 + -3) = uVar31;
          pfVar26[-1] = fVar29;
        }
        pfVar11 = pfVar16;
        if (pfVar10 == pfVar16) break;
        while( true ) {
          pfVar15 = pfVar10 + -3;
          do {
            pfVar14 = pfVar15;
            fVar28 = pfVar14[5];
            pfVar15 = pfVar14 + 3;
          } while (pfVar23[2] <= fVar28);
          pfVar10 = pfVar14 + 6;
          do {
            pfVar13 = pfVar11;
            pfVar11 = pfVar13 + -3;
          } while (pfVar13[-1] < pfVar23[2]);
          if (pfVar11 <= pfVar15) break;
          uVar31 = *(undefined8 *)pfVar15;
          *pfVar15 = *pfVar11;
          pfVar14[4] = pfVar13[-2];
          pfVar14[5] = pfVar13[-1];
          *(undefined8 *)pfVar11 = uVar31;
          pfVar13[-1] = fVar28;
        }
        pfVar23 = pfVar15;
        if (pfVar12 < pfVar15) break;
      }
    }
  }
  else {
    local_a0 = (void *)0x0;
    local_98 = (void *)0x0;
    local_90 = 0;
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    if (0x17 < lVar24) {
      if (lVar24 < 0x180) {
        if (pfVar23 + 3 != pfVar26) {
          fVar28 = pfVar23[2];
          if (pfVar23[5] <= fVar28) {
            pfVar12 = pfVar23 + 5;
            do {
              pfVar16 = pfVar12 + 1;
              if (pfVar26 <= pfVar16) break;
              pfVar10 = pfVar12 + 3;
              fVar28 = *pfVar12;
              pfVar12 = pfVar10;
            } while (*pfVar10 <= fVar28);
          }
          else {
            uVar27 = 1;
            pfVar12 = pfVar23;
            do {
              pfVar10 = pfVar12;
              uVar8 = uVar27;
              if (pfVar26 <= pfVar10 + 6) {
                fVar29 = pfVar10[5];
                break;
              }
              fVar29 = pfVar10[5];
              uVar27 = uVar8 + 1;
              pfVar12 = pfVar10 + 3;
            } while (fVar29 < pfVar10[8]);
            uVar31 = *(undefined8 *)(pfVar10 + 3);
            uVar33 = *(undefined8 *)pfVar23;
            pfVar16 = pfVar10 + 6;
            pfVar23[2] = fVar29;
            *(undefined8 *)pfVar23 = uVar31;
            *(undefined8 *)(pfVar10 + 3) = uVar33;
            pfVar10[5] = fVar28;
            if (2 < uVar8) {
              pfVar12 = pfVar23 + 6;
              do {
                fVar28 = pfVar12[-3];
                fVar32 = pfVar12[-2];
                fVar29 = *pfVar10;
                fVar30 = pfVar12[-1];
                *pfVar10 = fVar28;
                pfVar12[-3] = fVar29;
                pfVar12[-2] = pfVar10[1];
                pfVar12[-1] = pfVar10[2];
                *pfVar10 = fVar28;
                pfVar10[1] = fVar32;
                pfVar10[2] = fVar30;
                pfVar10 = pfVar10 + -3;
                bVar6 = pfVar12 < pfVar10;
                pfVar12 = pfVar12 + 3;
              } while (bVar6);
            }
          }
          pfVar12 = pfVar16 + 3;
          if (pfVar16 != pfVar23) {
            pfVar12 = pfVar16;
          }
          for (; pfVar12 < pfVar26; pfVar12 = pfVar12 + 3) {
            fVar28 = pfVar12[2];
            pfVar16 = pfVar23;
            if ((long)pfVar12 - (long)pfVar23 != 0) {
              uVar27 = ((long)pfVar12 - (long)pfVar23 >> 2) * -0x5555555555555555;
              do {
                uVar21 = uVar27 >> 1;
                uVar8 = uVar27 + ~uVar21;
                uVar27 = uVar21;
                if (fVar28 <= pfVar16[uVar21 * 3 + 2]) {
                  pfVar16 = pfVar16 + uVar21 * 3 + 3;
                  uVar27 = uVar8;
                }
              } while (uVar27 != 0);
            }
            fVar29 = *pfVar12;
            fVar30 = pfVar12[1];
            pfVar10 = pfVar12;
            while (pfVar16 < pfVar10) {
              pfVar11 = pfVar10 + -3;
              uVar31 = *(undefined8 *)pfVar11;
              *pfVar11 = fVar29;
              *(undefined8 *)pfVar10 = uVar31;
              fVar32 = pfVar10[-1];
              pfVar10[-2] = fVar30;
              pfVar10[-1] = fVar28;
              pfVar10[2] = fVar32;
              pfVar10 = pfVar11;
            }
            *pfVar16 = fVar29;
            pfVar16[1] = fVar30;
            pfVar16[2] = fVar28;
          }
        }
      }
      else {
        uVar8 = 0;
        local_80 = &local_a0;
        local_78 = &local_b8;
        local_88[0] = 7;
        uVar21 = uVar27;
        do {
          uVar17 = uVar21 >> 1;
          uVar8 = uVar21 & 1 | uVar8;
          bVar6 = 0x3f < uVar21;
          uVar21 = uVar17;
        } while (bVar6);
        uVar8 = uVar8 + uVar17;
        do {
          ppvVar5 = local_78;
          if (pfVar23 + 3 == pfVar26) {
            uVar21 = 1;
            uVar17 = uVar21;
            if (1 < (long)uVar8) goto LAB_015977c0;
          }
          else {
            fVar28 = pfVar23[2];
            if (pfVar23[5] <= fVar28) {
              pfVar12 = pfVar23 + 5;
              do {
                pfVar16 = pfVar12 + 1;
                if (pfVar26 <= pfVar16) break;
                pfVar10 = pfVar12 + 3;
                fVar28 = *pfVar12;
                pfVar12 = pfVar10;
              } while (*pfVar10 <= fVar28);
            }
            else {
              uVar21 = 1;
              pfVar12 = pfVar23;
              do {
                pfVar10 = pfVar12;
                uVar17 = uVar21;
                if (pfVar26 <= pfVar10 + 6) {
                  fVar29 = pfVar10[5];
                  break;
                }
                fVar29 = pfVar10[5];
                uVar21 = uVar17 + 1;
                pfVar12 = pfVar10 + 3;
              } while (fVar29 < pfVar10[8]);
              uVar31 = *(undefined8 *)(pfVar10 + 3);
              uVar33 = *(undefined8 *)pfVar23;
              pfVar16 = pfVar10 + 6;
              pfVar23[2] = fVar29;
              *(undefined8 *)pfVar23 = uVar31;
              *(undefined8 *)(pfVar10 + 3) = uVar33;
              pfVar10[5] = fVar28;
              if (2 < uVar17) {
                pfVar12 = pfVar23 + 6;
                do {
                  fVar28 = pfVar12[-3];
                  fVar32 = pfVar12[-2];
                  fVar29 = *pfVar10;
                  fVar30 = pfVar12[-1];
                  *pfVar10 = fVar28;
                  pfVar12[-3] = fVar29;
                  pfVar12[-2] = pfVar10[1];
                  pfVar12[-1] = pfVar10[2];
                  *pfVar10 = fVar28;
                  pfVar10[1] = fVar32;
                  pfVar10[2] = fVar30;
                  pfVar10 = pfVar10 + -3;
                  bVar6 = pfVar12 < pfVar10;
                  pfVar12 = pfVar12 + 3;
                } while (bVar6);
              }
            }
            uVar21 = ((long)pfVar16 - (long)pfVar23 >> 2) * -0x5555555555555555;
            uVar17 = uVar21;
            if ((long)uVar21 < (long)uVar8) {
LAB_015977c0:
              uVar21 = uVar8;
              if ((long)uVar27 <= (long)uVar8) {
                uVar21 = uVar27;
              }
              pfVar12 = pfVar23 + uVar17 * 3 + 3;
              if (uVar17 != 0) {
                pfVar12 = pfVar23 + uVar17 * 3;
              }
              for (; pfVar12 < pfVar23 + uVar21 * 3; pfVar12 = pfVar12 + 3) {
                fVar28 = pfVar12[2];
                pfVar16 = pfVar23;
                if ((long)pfVar12 - (long)pfVar23 != 0) {
                  uVar17 = ((long)pfVar12 - (long)pfVar23 >> 2) * -0x5555555555555555;
                  do {
                    uVar20 = uVar17 >> 1;
                    uVar1 = uVar17 + ~uVar20;
                    uVar17 = uVar20;
                    if (fVar28 <= pfVar16[uVar20 * 3 + 2]) {
                      pfVar16 = pfVar16 + uVar20 * 3 + 3;
                      uVar17 = uVar1;
                    }
                  } while (uVar17 != 0);
                }
                fVar29 = *pfVar12;
                fVar30 = pfVar12[1];
                pfVar10 = pfVar12;
                while (pfVar16 < pfVar10) {
                  pfVar11 = pfVar10 + -3;
                  uVar31 = *(undefined8 *)pfVar11;
                  *pfVar11 = fVar29;
                  *(undefined8 *)pfVar10 = uVar31;
                  fVar32 = pfVar10[-1];
                  pfVar10[-2] = fVar30;
                  pfVar10[-1] = fVar28;
                  pfVar10[2] = fVar32;
                  pfVar10 = pfVar11;
                }
                *pfVar16 = fVar29;
                pfVar16[1] = fVar30;
                pfVar16[2] = fVar28;
              }
            }
          }
          puVar3 = (ulong *)local_78[1];
          local_70 = pfVar23;
          uStack_68 = uVar21;
          if (puVar3 < local_78[2]) {
            puVar3[1] = uVar21;
            *puVar3 = (ulong)pfVar23;
            local_78[1] = puVar3 + 2;
          }
          else {
                    /* try { // try from 015978a4 to 015978af has its CatchHandler @ 01597c60 */
            FUN_00732258(local_78,&local_70);
          }
          pvVar4 = *ppvVar5;
          lVar24 = (long)ppvVar5[1] - (long)pvVar4;
          while (uVar17 = lVar24 >> 4, 1 < uVar17) {
            lVar9 = uVar17 - 2;
            if (lVar24 < 0x21) {
              lVar19 = *(long *)((long)pvVar4 + lVar9 * 0x10 + 8);
              lVar18 = *(long *)((long)pvVar4 + uVar17 * 0x10 + -8);
LAB_0159795c:
              if (lVar18 < lVar19) break;
              unaff_x22 = unaff_x22 & 0xffffffffffff0000;
              FUN_0159c590(local_88,lVar9,unaff_x22);
            }
            else {
              lVar19 = *(long *)((long)pvVar4 + lVar9 * 0x10 + 8);
              lVar18 = *(long *)((long)pvVar4 + uVar17 * 0x10 + -8);
              lVar22 = *(long *)((long)pvVar4 + (uVar17 - 3) * 0x10 + 8);
              if ((lVar18 + lVar19 < lVar22) &&
                 ((lVar24 < 0x31 ||
                  (lVar19 + lVar22 < *(long *)((long)pvVar4 + uVar17 * 0x10 + -0x38)))))
              goto LAB_0159795c;
              lVar24 = uVar17 - 3;
              if (lVar18 <= lVar22) {
                lVar24 = lVar9;
              }
              unaff_x23 = unaff_x23 & 0xffffffffffff0000;
                    /* try { // try from 015978d4 to 01597973 has its CatchHandler @ 01597c64 */
              FUN_0159c590(local_88,lVar24,unaff_x23);
            }
            pvVar4 = *local_78;
            ppvVar5 = local_78;
            lVar24 = (long)local_78[1] - (long)pvVar4;
          }
          uVar27 = uVar27 - uVar21;
          pfVar23 = pfVar23 + uVar21 * 3;
        } while (uVar27 != 0);
        pvVar4 = *ppvVar5;
        lVar24 = (long)ppvVar5[1] - (long)pvVar4;
        while (uVar27 = lVar24 >> 4, 1 < uVar27) {
          lVar9 = uVar27 - 2;
          if ((0x20 < lVar24) &&
             (lVar9 = uVar27 - 3,
             *(long *)((long)pvVar4 + uVar27 * 0x10 + -8) <=
             *(long *)((long)pvVar4 + (uVar27 - 3) * 0x10 + 8))) {
            lVar9 = uVar27 - 2;
          }
          pfVar23 = (float *)((ulong)pfVar23 & 0xffffffffffff0000);
                    /* try { // try from 015979bc to 015979c7 has its CatchHandler @ 01597c5c */
          FUN_0159c590(local_88,lVar9,pfVar23);
          pvVar4 = *local_78;
          lVar24 = (long)local_78[1] - (long)pvVar4;
        }
      }
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      free(local_b8);
    }
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      free(local_a0);
    }
  }
LAB_01597a64:
  lVar24 = (long)(param_2[1] - *param_2) >> 2;
  uVar27 = lVar24 * -0x5555555555555555;
  if (uVar25 <= uVar27) {
    if (uVar25 <= uVar27 && uVar27 - uVar25 != 0) {
      param_2[1] = *param_2 + uVar25 * 0xc;
    }
  }
  else {
    FUN_00ce5124(param_2,uVar25 + lVar24 * 0x5555555555555555);
  }
  return;
joined_r0x01597a60:
  while (pfVar12 = pfVar23, pfVar16 != pfVar12) {
    pfVar23 = pfVar12 + 3;
    if ((pfVar12 != pfVar26) && (pfVar11 = pfVar12, pfVar10 = pfVar23, pfVar23 != pfVar26)) {
      do {
        pfVar15 = pfVar10;
        if (pfVar10[2] <= pfVar11[2]) {
          pfVar15 = pfVar11;
        }
        pfVar10 = pfVar10 + 3;
        pfVar11 = pfVar15;
      } while (pfVar26 != pfVar10);
      if (pfVar15 != pfVar12) {
        uVar31 = *(undefined8 *)pfVar12;
        fVar28 = pfVar12[2];
        *pfVar12 = *pfVar15;
        pfVar12[1] = pfVar15[1];
        pfVar12[2] = pfVar15[2];
        *(undefined8 *)pfVar15 = uVar31;
        pfVar15[2] = fVar28;
      }
    }
  }
  goto LAB_01597a64;
LAB_015974d0:
  pfVar11 = pfVar23 + 3;
  pfVar15 = pfVar11;
  if (pfVar11 < pfVar16) {
    while( true ) {
      pfVar15 = pfVar15 + -3;
      do {
        pfVar14 = pfVar15;
        fVar28 = pfVar14[5];
        pfVar15 = pfVar14 + 3;
      } while (pfVar10[2] < fVar28);
      do {
        pfVar13 = pfVar16;
        pfVar16 = pfVar13 + -3;
      } while (pfVar13[-1] <= pfVar10[2]);
      if (pfVar16 <= pfVar15) break;
      uVar31 = *(undefined8 *)pfVar15;
      iVar7 = iVar7 + 1;
      *pfVar15 = *pfVar16;
      pfVar2 = pfVar16;
      if (pfVar10 != pfVar15) {
        pfVar2 = pfVar10;
      }
      pfVar14[4] = pfVar13[-2];
      pfVar14[5] = pfVar13[-1];
      *(undefined8 *)pfVar16 = uVar31;
      pfVar13[-1] = fVar28;
      pfVar15 = pfVar14 + 6;
      pfVar10 = pfVar2;
    }
  }
  if ((pfVar15 != pfVar10) && (fVar28 = pfVar15[2], fVar28 < pfVar10[2])) {
    uVar31 = *(undefined8 *)pfVar15;
    iVar7 = iVar7 + 1;
    *pfVar15 = *pfVar10;
    pfVar15[1] = pfVar10[1];
    pfVar15[2] = pfVar10[2];
    *(undefined8 *)pfVar10 = uVar31;
    pfVar10[2] = fVar28;
  }
  if (pfVar15 == pfVar12) goto LAB_01597a64;
  if (iVar7 == 0) {
    pfVar16 = pfVar15;
    if (pfVar12 < pfVar15) {
      do {
        if (pfVar15 == pfVar11) goto LAB_01597a64;
        pfVar16 = pfVar11 + 2;
        pfVar10 = pfVar11 + -1;
        pfVar11 = pfVar11 + 3;
      } while (*pfVar16 <= *pfVar10);
    }
    else {
      do {
        if (pfVar26 == pfVar16 + 3) goto LAB_01597a64;
        pfVar10 = pfVar16 + 5;
        pfVar11 = pfVar16 + 2;
        pfVar16 = pfVar16 + 3;
      } while (*pfVar10 <= *pfVar11);
    }
  }
  if (pfVar15 <= pfVar12) {
    pfVar23 = pfVar15 + 3;
    pfVar15 = pfVar26;
  }
  pfVar26 = pfVar15;
  if (pfVar26 == pfVar12) goto LAB_01597a64;
  goto LAB_01597354;
}


// ==== 01597ca0  FUN_01597ca0  size=288

void FUN_01597ca0(long param_1,ulong param_2,long param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  void *__ptr;
  int iVar5;
  long lVar6;
  long *plVar7;
  short *psVar8;
  int iVar9;
  long lVar10;
  
  plVar7 = (long *)(param_1 + 0x48);
  lVar6 = *(long *)(param_1 + 0x50) - *plVar7 >> 4;
  bVar4 = param_2 < (ulong)(lVar6 * -0x5555555555555555);
  lVar6 = param_2 + lVar6 * 0x5555555555555555;
  if (bVar4 || lVar6 == 0) {
    if (bVar4) {
      lVar10 = *plVar7 + param_2 * 0x30;
      lVar6 = *(long *)(param_1 + 0x50);
      while (lVar3 = lVar6, lVar3 != lVar10) {
        __ptr = *(void **)(lVar3 + -0x20);
        lVar6 = lVar3 + -0x30;
        if (__ptr != (void *)0x0) {
          *(void **)(lVar3 + -0x18) = __ptr;
          free(__ptr);
        }
      }
      *(long *)(param_1 + 0x50) = lVar10;
    }
  }
  else {
    FUN_0159dd0c(plVar7,lVar6);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x30);
  iVar9 = *(int *)(param_1 + 0x28);
  iVar5 = iVar2;
  if (iVar2 < 0) {
    iVar5 = iVar2 + 1;
  }
  if (((iVar1 - iVar9 != 0) && (iVar5 >> 1 <= param_4)) &&
     (iVar5 = (int)((float)param_4 / (float)iVar2 + (float)(iVar1 - iVar9) * (float)iVar9),
     iVar9 = iVar1, iVar5 <= iVar1)) {
    iVar9 = iVar5;
  }
  if (param_2 != 0) {
    lVar6 = 0;
    psVar8 = (short *)(param_3 + 2);
    do {
      FUN_015f28c0(*plVar7 + lVar6,(long)psVar8[-1],(long)*psVar8,iVar9);
      param_2 = param_2 - 1;
      lVar6 = lVar6 + 0x30;
      psVar8 = psVar8 + 2;
    } while (param_2 != 0);
  }
  return;
}


// ==== 01597dc0  FUN_01597dc0  size=1748

void FUN_01597dc0(double param_1,long param_2,long param_3,float *param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  float *pfVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*(uint *)(param_2 + 8) < 5) {
    lVar4 = *(long *)(param_2 + 0x48);
    uVar7 = (*(long *)(param_2 + 0x50) - lVar4 >> 4) * -0x5555555555555555;
    iVar6 = (int)uVar7;
    switch(*(uint *)(param_2 + 8)) {
    case 0:
      if ((param_3 != 0) &&
         (FUN_015f2968(lVar4 + (long)*(char *)(param_4 + 2) * 0x30,(int)*param_4,(int)param_4[1]),
         param_3 != 1)) {
        param_4 = param_4 + 5;
        lVar4 = param_3 * 0xc + -0xc;
        do {
          FUN_015f2968(*(long *)(param_2 + 0x48) + (long)*(char *)param_4 * 0x30,(int)param_4[-2],
                       (int)param_4[-1]);
          lVar4 = lVar4 + -0xc;
          param_4 = param_4 + 3;
        } while (lVar4 != 0);
      }
      break;
    case 1:
      if (param_3 != 0) {
        pfVar5 = param_4 + param_3 * 3;
        if (param_5 == 0) {
          while( true ) {
            FUN_015f2968(lVar4 + (long)*(char *)(param_4 + 2) * 0x30,(int)*param_4,(int)param_4[1]);
            cVar1 = *(char *)(param_4 + 2);
            iVar9 = (int)cVar1;
            if (cVar1 + 1 < iVar6) {
              lVar4 = (long)(int)cVar1 * 0x30;
              while( true ) {
                lVar4 = lVar4 + 0x30;
                fVar10 = *param_4;
                fVar11 = param_4[1];
                if (iVar9 + 1U != (int)cVar1) {
                  fVar12 = (float)(1 << (ulong)((int)cVar1 & 0x1f)) /
                           (float)(1 << (ulong)(iVar9 + 1U & 0x1f));
                  fVar13 = (fVar12 + -1.0) * 0.5;
                  fVar10 = fVar10 + fVar12 * fVar13;
                  fVar11 = fVar11 + fVar12 * fVar13;
                }
                FUN_015f2968(*(long *)(param_2 + 0x48) + lVar4,(int)fVar10,(int)fVar11);
                if (iVar6 + -2 == iVar9) break;
                cVar1 = *(char *)(param_4 + 2);
                iVar9 = iVar9 + 1;
              }
            }
            param_4 = param_4 + 3;
            if (param_4 == pfVar5) break;
            lVar4 = *(long *)(param_2 + 0x48);
          }
        }
        else {
          while( true ) {
            FUN_015f2968(lVar4 + (long)*(char *)(param_4 + 2) * 0x30,(int)*param_4,(int)param_4[1]);
            cVar1 = *(char *)(param_4 + 2);
            iVar9 = (int)cVar1;
            if (cVar1 + 1 < iVar6) {
              lVar4 = (long)(int)cVar1 * 0x30;
              while( true ) {
                lVar4 = lVar4 + 0x30;
                fVar10 = *param_4;
                fVar11 = param_4[1];
                if (iVar9 + 1U != (int)cVar1) {
                  fVar12 = (float)(1 << (ulong)((int)cVar1 & 0x1f)) /
                           (float)(1 << (ulong)(iVar9 + 1U & 0x1f));
                  fVar10 = fVar10 + fVar12 * (fVar12 + -1.0);
                  fVar11 = fVar11 + fVar12 * (fVar12 + -1.0);
                }
                FUN_015f2968(*(long *)(param_2 + 0x48) + lVar4,(int)fVar10,(int)fVar11);
                if (iVar6 + -2 == iVar9) break;
                cVar1 = *(char *)(param_4 + 2);
                iVar9 = iVar9 + 1;
              }
            }
            param_4 = param_4 + 3;
            if (param_4 == pfVar5) break;
            lVar4 = *(long *)(param_2 + 0x48);
          }
        }
      }
      break;
    case 2:
      if (param_3 != 0) {
        if (param_5 == 0) {
          param_3 = param_3 * 0xc;
          param_4 = param_4 + 1;
          while( true ) {
            param_3 = param_3 + -0xc;
            FUN_015f2968(lVar4 + (long)*(char *)(param_4 + 1) * 0x30,(int)param_4[-1],(int)*param_4)
            ;
            bVar3 = *(byte *)(param_4 + 1);
            if ('\0' < (char)bVar3) {
              fVar10 = (float)(1 << (ulong)(bVar3 & 0x1f)) / (float)(1 << (ulong)(bVar3 - 1 & 0x1f))
              ;
              fVar11 = (fVar10 + -1.0) * 0.5;
              FUN_015f2968(*(long *)(param_2 + 0x48) + (ulong)bVar3 * 0x30 + -0x30,
                           (int)(fVar10 + param_4[-1] * fVar11),(int)(fVar10 + *param_4 * fVar11));
              bVar3 = *(byte *)(param_4 + 1);
            }
            uVar2 = (uint)(char)bVar3;
            if ((int)uVar2 < iVar6 + -1) {
              fVar10 = (float)(1 << (ulong)(uVar2 & 0x1f)) / (float)(1 << (ulong)(uVar2 + 1 & 0x1f))
              ;
              fVar11 = (fVar10 + -1.0) * 0.5;
              FUN_015f2968(*(long *)(param_2 + 0x48) + (long)(int)uVar2 * 0x30 + 0x30,
                           (int)(fVar10 + param_4[-1] * fVar11),(int)(fVar10 + *param_4 * fVar11));
            }
            if (param_3 == 0) break;
            lVar4 = *(long *)(param_2 + 0x48);
            param_4 = param_4 + 3;
          }
        }
        else {
          param_3 = param_3 * 0xc;
          param_4 = param_4 + 2;
          while( true ) {
            param_3 = param_3 + -0xc;
            FUN_015f2968(lVar4 + (long)(char)*(byte *)param_4 * 0x30,(int)param_4[-2],
                         (int)param_4[-1]);
            bVar3 = *(byte *)param_4;
            if ('\0' < (char)bVar3) {
              fVar10 = (float)(1 << (ulong)(bVar3 & 0x1f)) / (float)(1 << (ulong)(bVar3 - 1 & 0x1f))
              ;
              FUN_015f2968(*(long *)(param_2 + 0x48) + (ulong)bVar3 * 0x30 + -0x30,
                           (int)(fVar10 + param_4[-2] * (fVar10 + -1.0)),
                           (int)(fVar10 + param_4[-1] * (fVar10 + -1.0)));
              bVar3 = *(byte *)param_4;
            }
            uVar2 = (uint)(char)bVar3;
            if ((int)uVar2 < iVar6 + -1) {
              fVar10 = (float)(1 << (ulong)(uVar2 & 0x1f)) / (float)(1 << (ulong)(uVar2 + 1 & 0x1f))
              ;
              FUN_015f2968(*(long *)(param_2 + 0x48) + (long)(int)uVar2 * 0x30 + 0x30,
                           (int)(fVar10 + param_4[-2] * (fVar10 + -1.0)),
                           (int)(fVar10 + param_4[-1] * (fVar10 + -1.0)));
            }
            if (param_3 == 0) break;
            lVar4 = *(long *)(param_2 + 0x48);
            param_4 = param_4 + 3;
          }
        }
      }
      break;
    case 3:
      if (param_3 != 0) {
        if (*(double *)(param_2 + 0x10) <= param_1) {
          FUN_015f2968(lVar4 + (long)*(char *)(param_4 + 2) * 0x30,(int)*param_4,(int)param_4[1]);
          if (param_3 != 1) {
            param_4 = param_4 + 5;
            lVar4 = param_3 * 0xc + -0xc;
            do {
              FUN_015f2968(*(long *)(param_2 + 0x48) + (long)*(char *)param_4 * 0x30,
                           (int)param_4[-2],(int)param_4[-1]);
              lVar4 = lVar4 + -0xc;
              param_4 = param_4 + 3;
            } while (lVar4 != 0);
          }
        }
        else {
          pfVar5 = param_4 + param_3 * 3;
          do {
            if (0 < iVar6) {
              uVar8 = 0;
              if (param_5 == 0) {
                do {
                  fVar11 = *param_4;
                  fVar10 = param_4[1];
                  if (uVar8 != (long)*(char *)(param_4 + 2)) {
                    fVar12 = (float)(1 << (ulong)((int)*(char *)(param_4 + 2) & 0x1f)) /
                             (float)(1 << (ulong)((uint)uVar8 & 0x1f));
                    fVar13 = (fVar12 + -1.0) * 0.5;
                    fVar11 = fVar11 + fVar12 * fVar13;
                    fVar10 = fVar10 + fVar12 * fVar13;
                  }
                  FUN_015f2968(*(long *)(param_2 + 0x48) + uVar8 * 0x30,(int)fVar11,(int)fVar10);
                  uVar8 = uVar8 + 1;
                } while (uVar8 != (uVar7 & 0xffffffff));
              }
              else {
                do {
                  fVar11 = *param_4;
                  fVar10 = param_4[1];
                  if (uVar8 != (long)*(char *)(param_4 + 2)) {
                    fVar12 = (float)(1 << (ulong)((int)*(char *)(param_4 + 2) & 0x1f)) /
                             (float)(1 << (ulong)((uint)uVar8 & 0x1f));
                    fVar11 = fVar11 + fVar12 * (fVar12 + -1.0);
                    fVar10 = fVar10 + fVar12 * (fVar12 + -1.0);
                  }
                  FUN_015f2968(*(long *)(param_2 + 0x48) + uVar8 * 0x30,(int)fVar11,(int)fVar10);
                  uVar8 = uVar8 + 1;
                } while (uVar8 != (uVar7 & 0xffffffff));
              }
            }
            param_4 = param_4 + 3;
          } while (param_4 != pfVar5);
        }
      }
      break;
    case 4:
      if ((param_3 != 0) && (0 < iVar6)) {
        pfVar5 = param_4 + param_3 * 3;
        do {
          uVar8 = 0;
          if (param_5 == 0) {
            do {
              fVar11 = *param_4;
              fVar10 = param_4[1];
              if (uVar8 != (long)*(char *)(param_4 + 2)) {
                fVar12 = (float)(1 << (ulong)((int)*(char *)(param_4 + 2) & 0x1f)) /
                         (float)(1 << (ulong)((uint)uVar8 & 0x1f));
                fVar13 = (fVar12 + -1.0) * 0.5;
                fVar11 = fVar12 + fVar11 * fVar13;
                fVar10 = fVar12 + fVar10 * fVar13;
              }
              FUN_015f2968(*(long *)(param_2 + 0x48) + uVar8 * 0x30,(int)fVar11,(int)fVar10);
              uVar8 = uVar8 + 1;
            } while (uVar8 != (uVar7 & 0xffffffff));
          }
          else {
            do {
              fVar11 = *param_4;
              fVar10 = param_4[1];
              if (uVar8 != (long)*(char *)(param_4 + 2)) {
                fVar12 = (float)(1 << (ulong)((int)*(char *)(param_4 + 2) & 0x1f)) /
                         (float)(1 << (ulong)((uint)uVar8 & 0x1f));
                fVar11 = fVar12 + fVar11 * (fVar12 + -1.0);
                fVar10 = fVar12 + fVar10 * (fVar12 + -1.0);
              }
              FUN_015f2968(*(long *)(param_2 + 0x48) + uVar8 * 0x30,(int)fVar11,(int)fVar10);
              uVar8 = uVar8 + 1;
            } while (uVar8 != (uVar7 & 0xffffffff));
          }
          param_4 = param_4 + 3;
        } while (param_4 != pfVar5);
      }
    }
  }
  return;
}


// ==== 01598494  FUN_01598494  size=368

void FUN_01598494(long param_1,ulong param_2,int *param_3,long *param_4,undefined4 param_5,
                 int param_6)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  void *__ptr;
  long lVar5;
  int local_74;
  ulong local_70;
  int *local_68;
  
  __ptr = (void *)*param_4;
  param_4[1] = (long)__ptr;
  local_70 = param_2;
  local_68 = param_3;
  if ((ulong)(param_4[2] - (long)__ptr >> 4) < (ulong)(long)param_6) {
    if (param_6 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = (long)param_6 * 0x10;
    lVar2 = FUN_0068b3fc(lVar5);
    *param_4 = lVar2;
    param_4[1] = lVar2;
    param_4[2] = lVar2 + lVar5;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  local_74 = 0;
  if (param_2 != 0) {
    uVar3 = 0;
    iVar1 = *param_3;
    while( true ) {
      if (0 < iVar1) {
        lVar2 = 0;
        uVar4 = 0;
        do {
          FUN_015f2990(*(undefined4 *)(*(long *)(param_3 + 6) + uVar4 * 4),
                       *(long *)(param_1 + 0x48) + uVar3 * 0x30,
                       (int)*(float *)(*(long *)(param_3 + 2) + lVar2),
                       (int)((float *)(*(long *)(param_3 + 2) + lVar2))[1],uVar4 & 0xffffffff);
          uVar4 = uVar4 + 1;
          lVar2 = lVar2 + 8;
        } while ((long)uVar4 < (long)*param_3);
      }
      FUN_01598604(param_1,&local_70,uVar3 & 0xffffffff,param_5,param_6,param_4,&local_74);
      if ((local_74 == param_6) || (uVar3 = uVar3 + 1, local_70 <= uVar3)) break;
      param_3 = local_68 + uVar3 * 8;
      iVar1 = *param_3;
    }
  }
  return;
}


// ==== 01598604  FUN_01598604  size=380

void FUN_01598604(long param_1,long param_2,uint param_3,undefined8 param_4,int param_5,long param_6
                 ,int *param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  uint local_6c;
  undefined1 auStack_68 [8];
  
  if (*param_7 < param_5) {
    lVar8 = *(long *)(param_1 + 0x48) + (long)(int)param_3 * 0x30;
    uVar12 = *(undefined8 *)(lVar8 + 0x10);
    uVar3 = *(undefined8 *)(lVar8 + 0x18);
    uVar7 = FUN_016ec6a0();
    if ((uVar7 & 1) == 0) {
      FUN_0159f180(uVar12,uVar3,auStack_68);
    }
    else {
      FUN_0159df18(uVar12,uVar3);
    }
    lVar8 = *(long *)(param_1 + 0x48) + (long)(int)param_3 * 0x30;
    puVar9 = *(uint **)(lVar8 + 0x10);
    puVar4 = *(uint **)(lVar8 + 0x18);
    if (puVar9 != puVar4) {
      iVar11 = *(int *)(param_1 + 0x18);
      iVar10 = 0;
      do {
        uVar5 = *puVar9;
        if (-1 < (int)uVar5) {
          if (((int)((float)iVar11 / (float)(1 << (ulong)(param_3 & 0x1f))) < iVar10) &&
             ((double)(float)puVar9[1] < *(double *)(param_1 + 0x20))) {
            return;
          }
          puVar2 = *(undefined8 **)(param_6 + 8);
          lVar8 = *(long *)(param_2 + 8) + (long)(int)param_3 * 0x20;
          puVar1 = (undefined8 *)(*(long *)(lVar8 + 8) + (ulong)uVar5 * 8);
          if (puVar2 < *(undefined8 **)(param_6 + 0x10)) {
            uVar12 = *puVar1;
            uVar13 = *(undefined4 *)(*(long *)(lVar8 + 0x18) + (ulong)uVar5 * 4);
            *(char *)(puVar2 + 1) = (char)param_3;
            *puVar2 = uVar12;
            *(undefined4 *)((long)puVar2 + 0xc) = uVar13;
            *(undefined8 **)(param_6 + 8) = puVar2 + 2;
          }
          else {
            local_6c = param_3;
            FUN_00f4d5a0(param_6,puVar1,(long)puVar1 + 4,&local_6c);
          }
          iVar6 = *param_7;
          *param_7 = iVar6 + 1;
          if (param_5 <= iVar6 + 1) {
            return;
          }
          iVar10 = iVar10 + 1;
        }
        puVar9 = puVar9 + 2;
      } while (puVar4 != puVar9);
    }
  }
  return;
}


// ==== 01598780  FUN_01598780  size=480

void FUN_01598780(long *param_1,long *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *__ptr;
  void *pvVar2;
  void *__s;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  size_t __n;
  long lVar7;
  long lVar8;
  void *pvVar9;
  long local_b0;
  void *pvStack_a8;
  long local_a0;
  void *pvStack_98;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  
  lVar7 = *param_2;
  lVar8 = param_2[1];
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  if (lVar8 - lVar7 == 0) {
    pvVar9 = (void *)0x0;
    pvVar2 = (void *)0x0;
    __s = (void *)0x0;
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    __ptr = local_90;
  }
  else {
    lVar3 = lVar8 - lVar7 >> 2;
    if ((ulong)(lVar3 * -0x5555555555555555) >> 0x3d != 0) {
                    /* try { // try from 01598958 to 0159895f has its CatchHandler @ 0159898c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 015987dc to 015987df has its CatchHandler @ 0159898c */
    pvVar2 = (void *)FUN_0068b3fc(lVar3 * 0x5555555555555558);
    pvVar9 = (void *)((long)pvVar2 + lVar3 * 0x5555555555555558);
    __n = lVar3 * -0x5555555555555554;
    local_78 = pvVar2;
    local_70 = pvVar9;
    local_68 = pvVar9;
                    /* try { // try from 015987f4 to 015987fb has its CatchHandler @ 01598960 */
    __s = (void *)FUN_0068b3fc(__n);
    local_80 = (void *)((long)__s + lVar3 * -0x5555555555555554);
    local_90 = __s;
    memset(__s,0,__n);
    __ptr = local_90;
    local_88 = (void *)(__n + (long)__s);
  }
  pvStack_a8 = pvVar2;
  if (lVar8 != lVar7) {
    lVar4 = 0;
    lVar3 = 0;
    uVar5 = 0;
    do {
      puVar1 = (undefined4 *)((long)pvVar2 + lVar3);
      lVar3 = lVar3 + 8;
      *puVar1 = *(undefined4 *)(lVar7 + lVar4);
      puVar1[1] = ((undefined4 *)(lVar7 + lVar4))[1];
      lVar7 = *param_2;
      lVar8 = lVar7 + lVar4;
      lVar4 = lVar4 + 0xc;
      *(undefined4 *)((long)__s + uVar5 * 4) = *(undefined4 *)(lVar8 + 8);
      uVar5 = uVar5 + 1;
      uVar6 = (param_2[1] - lVar7 >> 2) * -0x5555555555555555;
      pvVar2 = local_78;
      pvStack_a8 = local_78;
      lVar8 = lVar7;
      pvVar9 = local_70;
    } while (uVar5 <= uVar6 && uVar6 - uVar5 != 0);
  }
  local_b0 = (long)pvVar9 - (long)pvStack_a8;
  param_2[1] = lVar8;
  local_90 = __ptr;
  if (((local_b0 != -8) &&
      (((pvStack_a8 != (void *)0x0 || (local_b0 == 0)) &&
       (local_a0 = (long)local_88 - (long)__ptr, local_a0 != -4)))) &&
     ((__ptr != (void *)0x0 || (local_a0 == 0)))) {
    local_b0 = local_b0 >> 3;
    local_a0 = local_a0 >> 2;
    pvStack_98 = __ptr;
                    /* try { // try from 015988fc to 01598913 has its CatchHandler @ 01598968 */
    (**(code **)(*param_1 + 0x28))(param_1,&local_b0,param_2,param_3,param_4);
    if (__ptr != (void *)0x0) {
      local_88 = __ptr;
      free(__ptr);
    }
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 015989ac  FUN_015989ac  size=244

void FUN_015989ac(long *param_1,long param_2,long *param_3,undefined4 param_4,undefined4 param_5)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  if (param_2 != 0) {
                    /* try { // try from 015989d8 to 01598a17 has its CatchHandler @ 01598aa0 */
    (**(code **)(*param_1 + 0x20))(param_1,1,param_2,&local_28,param_4,param_5);
    uVar5 = (long)local_20 - (long)local_28 >> 4;
    lVar6 = param_3[1] - *param_3 >> 2;
    bVar3 = uVar5 < (ulong)(lVar6 * -0x5555555555555555);
    lVar6 = uVar5 + lVar6 * 0x5555555555555555;
    if (bVar3 || lVar6 == 0) {
      if (bVar3) {
        param_3[1] = *param_3 + uVar5 * 0xc;
      }
    }
    else {
      FUN_00ce5124(param_3,lVar6);
    }
    if (local_20 != local_28) {
      lVar4 = 0;
      lVar6 = 0;
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        *(undefined8 *)(*param_3 + lVar4) = *(undefined8 *)((long)local_28 + lVar6);
        lVar2 = lVar6 + 0xc;
        lVar1 = *param_3 + lVar4;
        lVar6 = lVar6 + 0x10;
        lVar4 = lVar4 + 0xc;
        *(undefined4 *)(lVar1 + 8) = *(undefined4 *)((long)local_28 + lVar2);
      } while (uVar5 < (ulong)((long)local_20 - (long)local_28 >> 4));
    }
    if (local_28 != (void *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 01598ac0  FUN_01598ac0  size=280

float FUN_01598ac0(float param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  float *pfVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  
  lVar7 = *(long *)(param_2 + 0x48);
  if (lVar7 != *(long *)(param_2 + 0x50)) {
    iVar8 = 0;
    iVar9 = 0;
    do {
      lVar10 = *(long *)(lVar7 + 0x10);
      uVar3 = *(long *)(lVar7 + 0x18) - lVar10;
      if (uVar3 == 0) {
        iVar11 = 0;
      }
      else {
        if (uVar3 - 8 < 0x20) {
          iVar11 = 0;
        }
        else {
          uVar13 = uVar3 - 8 >> 3;
          uVar1 = uVar13 + 1;
          uVar2 = 4;
          if ((uVar1 & 3) != 0) {
            uVar2 = uVar1 & 3;
          }
          pfVar12 = (float *)(lVar10 + 0x14);
          iVar11 = 0;
          iVar15 = 0;
          lVar10 = lVar10 + (uVar1 - uVar2) * 8;
          lVar14 = (uVar13 - uVar2) + 1;
          iVar16 = 0;
          iVar17 = 0;
          do {
            pfVar6 = pfVar12 + -4;
            fVar18 = *pfVar12;
            pfVar4 = pfVar12 + 2;
            pfVar5 = pfVar12 + -2;
            lVar14 = lVar14 + -4;
            pfVar12 = pfVar12 + 8;
            iVar16 = iVar16 + (uint)(-(param_1 < fVar18) & 1);
            iVar17 = iVar17 + (uint)(-(param_1 < *pfVar4) & 1);
            iVar11 = iVar11 + (uint)(-(param_1 < *pfVar6) & 1);
            iVar15 = iVar15 + (uint)(-(param_1 < *pfVar5) & 1);
          } while (lVar14 != 0);
          iVar11 = iVar16 + iVar11 + iVar17 + iVar15;
        }
        do {
          pfVar12 = (float *)(lVar10 + 4);
          lVar10 = lVar10 + 8;
          iVar11 = iVar11 + (uint)(param_1 < *pfVar12);
        } while (*(long *)(lVar7 + 0x18) != lVar10);
      }
      lVar7 = lVar7 + 0x30;
      iVar8 = iVar8 + (int)(uVar3 >> 3);
      iVar9 = iVar9 + iVar11;
    } while (lVar7 != *(long *)(param_2 + 0x50));
    return (float)iVar9 / (float)iVar8;
  }
  return -NAN;
}


// ==== 01598bd8  FUN_01598bd8  size=120

void FUN_01598bd8(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)param_1[9];
  *param_1 = (long)(PTR_DAT_01999930 + 0x10);
  if (pvVar3 != (void *)0x0) {
    pvVar1 = pvVar3;
    pvVar2 = (void *)param_1[10];
    if ((void *)param_1[10] != pvVar3) {
      do {
        pvVar1 = *(void **)((long)pvVar2 + -0x20);
        pvVar4 = (void *)((long)pvVar2 + -0x30);
        if (pvVar1 != (void *)0x0) {
          *(void **)((long)pvVar2 + -0x18) = pvVar1;
          free(pvVar1);
        }
        pvVar2 = pvVar4;
      } while (pvVar3 != pvVar4);
      pvVar1 = (void *)param_1[9];
    }
    param_1[10] = (long)pvVar3;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 01598c50  FUN_01598c50  size=8

void FUN_01598c50(void)

{
  FUN_015968a0(0xbf800000);
  return;
}


// ==== 01598c58  FUN_01598c58  size=8

void FUN_01598c58(void)

{
  FUN_01596c8c(0xbf800000);
  return;
}


// ==== 01598c60  FUN_01598c60  size=108

void FUN_01598c60(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  FUN_015a00ac(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  for (lVar1 = *(long *)(param_1 + 8); lVar1 != lVar2; lVar1 = lVar1 + 0x28) {
    uVar3 = *(long *)(lVar1 + 0x10) - (long)*(void **)(lVar1 + 8);
    if (0 < (long)uVar3) {
      uVar3 = uVar3 >> 3;
      memset(*(void **)(lVar1 + 8),0,(uVar3 - (uVar3 != 0)) * 8 + 8);
    }
  }
  return;
}


// ==== 01598ccc  FUN_01598ccc  size=276

void FUN_01598ccc(long param_1,long param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_2 != 0) {
    pfVar8 = param_3 + param_2 * 3;
    do {
      iVar10 = (int)*param_3;
      iVar11 = (int)param_3[1];
      piVar9 = (int *)(*(long *)(param_1 + 8) + (long)*(char *)(param_3 + 2) * 0x28);
      iVar3 = iVar10 + -9;
      if (-1 < iVar10 + -10) {
        iVar3 = iVar10 + -10;
      }
      iVar2 = iVar11 + -9;
      if (-1 < iVar11 + -10) {
        iVar2 = iVar11 + -10;
      }
      uVar1 = iVar3 >> 1 & (iVar3 >> 0x1f ^ 0xffffffffU);
      iVar3 = iVar10 + 0xb;
      if (-1 < iVar10 + 10) {
        iVar3 = iVar10 + 10;
      }
      iVar10 = iVar11 + 0xb;
      if (-1 < iVar11 + 10) {
        iVar10 = iVar11 + 10;
      }
      iVar11 = iVar3 >> 1;
      if (*piVar9 <= iVar3 >> 1) {
        iVar11 = *piVar9 + -1;
      }
      uVar4 = iVar10 >> 1;
      if (piVar9[1] <= iVar10 >> 1) {
        uVar4 = piVar9[1] - 1;
      }
      if (((int)uVar1 <= iVar11) &&
         (uVar12 = iVar2 >> 1 & (iVar2 >> 0x1f ^ 0xffffffffU), (int)uVar12 <= (int)uVar4)) {
        uVar13 = uVar1;
        do {
          do {
            uVar6 = (ulong)(int)(uVar13 + uVar12 * *piVar9);
            uVar7 = uVar6 >> 3 & 0x1ffffffffffffff8;
            uVar13 = uVar13 + 1;
            *(ulong *)(*(long *)(piVar9 + 2) + uVar7) =
                 1L << (uVar6 & 0x3f) | *(ulong *)(*(long *)(piVar9 + 2) + uVar7);
          } while (iVar11 + 1U != uVar13);
          bVar5 = uVar12 != uVar4;
          uVar12 = uVar12 + 1;
          uVar13 = uVar1;
        } while (bVar5);
      }
      param_3 = param_3 + 3;
    } while (param_3 != pfVar8);
  }
  return;
}


// ==== 01598de0  FUN_01598de0  size=584

void FUN_01598de0(long param_1,long param_2,int *param_3,undefined8 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  undefined1 auStack_48 [8];
  
  if (param_2 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = param_2 * 0x20 - 0x20;
    if (uVar8 < 0x80) {
      iVar19 = 0;
      piVar9 = param_3;
    }
    else {
      uVar8 = (uVar8 >> 5) + 1;
      uVar12 = 4;
      if ((uVar8 & 3) != 0) {
        uVar12 = uVar8 & 3;
      }
      lVar10 = uVar8 - uVar12;
      piVar11 = param_3 + 0x10;
      iVar19 = 0;
      iVar20 = 0;
      piVar9 = param_3 + lVar10 * 8;
      iVar21 = 0;
      iVar22 = 0;
      do {
        piVar13 = piVar11 + -0x10;
        uVar23 = *(undefined8 *)piVar11;
        piVar5 = piVar11 + 8;
        piVar6 = piVar11 + -8;
        lVar10 = lVar10 + -4;
        piVar11 = piVar11 + 0x20;
        iVar21 = iVar21 + (int)uVar23;
        iVar22 = iVar22 + (int)*(undefined8 *)piVar5;
        iVar19 = iVar19 + (int)*(undefined8 *)piVar13;
        iVar20 = iVar20 + (int)*(undefined8 *)piVar6;
      } while (lVar10 != 0);
      iVar19 = iVar21 + iVar19 + iVar22 + iVar20;
    }
    do {
      piVar11 = piVar9 + 8;
      iVar19 = iVar19 + *piVar9;
      piVar9 = piVar11;
    } while (param_3 + param_2 * 8 != piVar11);
    uVar8 = (ulong)iVar19;
  }
  plVar18 = (long *)(param_1 + 0x28);
  uVar12 = *(long *)(param_1 + 0x30) - *plVar18 >> 4;
  if (uVar8 < uVar12 || uVar8 - uVar12 == 0) {
    if (uVar8 < uVar12) {
      *(ulong *)(param_1 + 0x30) = *plVar18 + uVar8 * 0x10;
    }
  }
  else {
    FUN_00790230(plVar18,uVar8 - uVar12);
  }
  if (param_2 != 0) {
    lVar10 = 0;
    uVar8 = 0;
    do {
      piVar11 = param_3 + lVar10 * 8;
      if (0 < *piVar11) {
        lVar15 = 0;
        lVar16 = 0;
        lVar14 = 0;
        uVar12 = -(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4;
        lVar17 = 8;
        do {
          lVar14 = lVar14 + 1;
          lVar7 = lVar16 * 4;
          *(undefined4 *)(*plVar18 + uVar12 + lVar7) =
               *(undefined4 *)(*(long *)(piVar11 + 2) + lVar15);
          lVar1 = *(long *)(piVar11 + 2) + lVar15;
          lVar15 = lVar15 + 8;
          *(undefined4 *)(*plVar18 + uVar12 + lVar7 + 4) = *(undefined4 *)(lVar1 + 4);
          *(char *)(*plVar18 + uVar12 + lVar17) = (char)lVar10;
          lVar17 = lVar17 + 0x10;
          puVar4 = (undefined4 *)(*(long *)(piVar11 + 6) + lVar16);
          lVar16 = lVar16 + 4;
          *(undefined4 *)(*plVar18 + uVar12 + lVar7 + 0xc) = *puVar4;
        } while (lVar14 < *piVar11);
        uVar8 = (ulong)(uint)((int)uVar8 + (int)lVar14);
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != param_2);
  }
  uVar23 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar8 = FUN_016ec6a0();
  if ((uVar8 & 1) == 0) {
    FUN_015a04a8(uVar23,uVar2,auStack_48);
    cVar3 = *(char *)(param_1 + 0x20);
  }
  else {
    FUN_01599368(uVar23,uVar2);
    cVar3 = *(char *)(param_1 + 0x20);
  }
  if (cVar3 == '\0') {
    FUN_015a2860(param_1,plVar18,param_4,param_6,param_5);
  }
  else {
    FUN_015a2688(param_1,plVar18,param_4,param_6);
  }
  return;
}


// ==== 01599028  FUN_01599028  size=244

void FUN_01599028(long *param_1,long param_2,long *param_3,undefined4 param_4,undefined4 param_5)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  if (param_2 != 0) {
                    /* try { // try from 01599054 to 01599093 has its CatchHandler @ 0159911c */
    (**(code **)(*param_1 + 0x20))(param_1,1,param_2,&local_28,param_4,param_5);
    uVar5 = (long)local_20 - (long)local_28 >> 4;
    lVar6 = param_3[1] - *param_3 >> 2;
    bVar3 = uVar5 < (ulong)(lVar6 * -0x5555555555555555);
    lVar6 = uVar5 + lVar6 * 0x5555555555555555;
    if (bVar3 || lVar6 == 0) {
      if (bVar3) {
        param_3[1] = *param_3 + uVar5 * 0xc;
      }
    }
    else {
      FUN_00ce5124(param_3,lVar6);
    }
    if (local_20 != local_28) {
      lVar4 = 0;
      lVar6 = 0;
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        *(undefined8 *)(*param_3 + lVar4) = *(undefined8 *)((long)local_28 + lVar6);
        lVar2 = lVar6 + 0xc;
        lVar1 = *param_3 + lVar4;
        lVar6 = lVar6 + 0x10;
        lVar4 = lVar4 + 0xc;
        *(undefined4 *)(lVar1 + 8) = *(undefined4 *)((long)local_28 + lVar2);
      } while (uVar5 < (ulong)((long)local_20 - (long)local_28 >> 4));
    }
    if (local_28 != (void *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0159913c  FUN_0159913c  size=480

void FUN_0159913c(long *param_1,long *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *__ptr;
  void *pvVar2;
  void *__s;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  size_t __n;
  long lVar7;
  long lVar8;
  void *pvVar9;
  long local_b0;
  void *pvStack_a8;
  long local_a0;
  void *pvStack_98;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  
  lVar7 = *param_2;
  lVar8 = param_2[1];
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  if (lVar8 - lVar7 == 0) {
    pvVar9 = (void *)0x0;
    pvVar2 = (void *)0x0;
    __s = (void *)0x0;
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    __ptr = local_90;
  }
  else {
    lVar3 = lVar8 - lVar7 >> 2;
    if ((ulong)(lVar3 * -0x5555555555555555) >> 0x3d != 0) {
                    /* try { // try from 01599314 to 0159931b has its CatchHandler @ 01599348 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 01599198 to 0159919b has its CatchHandler @ 01599348 */
    pvVar2 = (void *)FUN_0068b3fc(lVar3 * 0x5555555555555558);
    pvVar9 = (void *)((long)pvVar2 + lVar3 * 0x5555555555555558);
    __n = lVar3 * -0x5555555555555554;
    local_78 = pvVar2;
    local_70 = pvVar9;
    local_68 = pvVar9;
                    /* try { // try from 015991b0 to 015991b7 has its CatchHandler @ 0159931c */
    __s = (void *)FUN_0068b3fc(__n);
    local_80 = (void *)((long)__s + lVar3 * -0x5555555555555554);
    local_90 = __s;
    memset(__s,0,__n);
    __ptr = local_90;
    local_88 = (void *)(__n + (long)__s);
  }
  pvStack_a8 = pvVar2;
  if (lVar8 != lVar7) {
    lVar4 = 0;
    lVar3 = 0;
    uVar5 = 0;
    do {
      puVar1 = (undefined4 *)((long)pvVar2 + lVar3);
      lVar3 = lVar3 + 8;
      *puVar1 = *(undefined4 *)(lVar7 + lVar4);
      puVar1[1] = ((undefined4 *)(lVar7 + lVar4))[1];
      lVar7 = *param_2;
      lVar8 = lVar7 + lVar4;
      lVar4 = lVar4 + 0xc;
      *(undefined4 *)((long)__s + uVar5 * 4) = *(undefined4 *)(lVar8 + 8);
      uVar5 = uVar5 + 1;
      uVar6 = (param_2[1] - lVar7 >> 2) * -0x5555555555555555;
      pvVar2 = local_78;
      pvStack_a8 = local_78;
      lVar8 = lVar7;
      pvVar9 = local_70;
    } while (uVar5 <= uVar6 && uVar6 - uVar5 != 0);
  }
  local_b0 = (long)pvVar9 - (long)pvStack_a8;
  param_2[1] = lVar8;
  local_90 = __ptr;
  if (((local_b0 != -8) &&
      (((pvStack_a8 != (void *)0x0 || (local_b0 == 0)) &&
       (local_a0 = (long)local_88 - (long)__ptr, local_a0 != -4)))) &&
     ((__ptr != (void *)0x0 || (local_a0 == 0)))) {
    local_b0 = local_b0 >> 3;
    local_a0 = local_a0 >> 2;
    pvStack_98 = __ptr;
                    /* try { // try from 015992b8 to 015992cf has its CatchHandler @ 01599324 */
    (**(code **)(*param_1 + 0x28))(param_1,&local_b0,param_2,param_3,param_4);
    if (__ptr != (void *)0x0) {
      local_88 = __ptr;
      free(__ptr);
    }
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 01599368  FUN_01599368  size=92

void FUN_01599368(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 01599388 to 01599397 has its CatchHandler @ 015993c4 */
  FUN_01599404(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 01599404  FUN_01599404  size=1120

void FUN_01599404(undefined8 param_1,long *param_2,float *param_3,float *param_4,ulong param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  ulong uVar9;
  float *pfVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  float *pfVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong unaff_x21;
  ulong uVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_90;
  undefined8 uStack_88;
  long *local_80;
  float *local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar8 = (long)param_4 - (long)param_3;
  if (0x1f < lVar8) {
    if (lVar8 < 0x200) {
      pfVar6 = param_3 + 4;
      if (pfVar6 != param_4) {
        if (param_3[7] <= param_3[3]) {
          pfVar6 = param_3 + 0xb;
          do {
            pfVar7 = pfVar6 + -3;
            if (param_4 <= pfVar7) break;
            fVar18 = *pfVar6;
            pfVar10 = pfVar6 + -4;
            pfVar6 = pfVar6 + 4;
          } while (fVar18 <= *pfVar10);
        }
        else {
          lVar8 = 0;
          do {
            lVar11 = lVar8;
            pfVar7 = (float *)((long)param_3 + lVar11 + 0x20);
            if (param_4 <= pfVar7) break;
            lVar8 = lVar11 + 0x10;
          } while (*(float *)((long)param_3 + lVar11 + 0x1c) <
                   *(float *)((long)param_3 + lVar11 + 0x2c));
          pfVar10 = (float *)((long)param_3 + lVar11 + 0x10);
          if ((param_3 < pfVar10) && (lVar11 != -0x20)) {
            do {
              uStack_88 = *(undefined8 *)(pfVar6 + -2);
              local_90 = *(undefined8 *)(pfVar6 + -4);
              uVar15 = *(undefined8 *)pfVar10;
              *(undefined8 *)(pfVar6 + -2) = *(undefined8 *)(pfVar10 + 2);
              *(undefined8 *)(pfVar6 + -4) = uVar15;
              *(undefined8 *)(pfVar10 + 2) = uStack_88;
              *(undefined8 *)pfVar10 = local_90;
              bVar4 = pfVar6 < pfVar10 + -4;
              pfVar6 = pfVar6 + 4;
              pfVar10 = pfVar10 + -4;
            } while (bVar4);
          }
        }
        pfVar6 = pfVar7 + 4;
        if (pfVar7 != param_3) {
          pfVar6 = pfVar7;
        }
      }
      for (; pfVar6 < param_4; pfVar6 = pfVar6 + 4) {
        fVar18 = pfVar6[2];
        local_70 = *(float **)pfVar6;
        uVar12 = uStack_68 >> 0x20;
        uStack_68 = CONCAT44((int)uVar12,fVar18);
        fVar19 = pfVar6[3];
        pfVar7 = param_3;
        if ((long)pfVar6 - (long)param_3 == 0) {
          pfVar10 = pfVar6;
          if (param_3 < pfVar6) goto LAB_01599844;
        }
        else {
          uVar12 = (long)pfVar6 - (long)param_3 >> 4;
          do {
            uVar13 = uVar12 >> 1;
            uVar17 = uVar12 + ~uVar13;
            uVar12 = uVar13;
            if (fVar19 <= pfVar7[uVar13 * 4 + 3]) {
              pfVar7 = pfVar7 + uVar13 * 4 + 4;
              uVar12 = uVar17;
            }
          } while (uVar12 != 0);
          pfVar10 = pfVar6;
          if (pfVar7 < pfVar6) {
LAB_01599844:
            do {
              pfVar14 = pfVar10 + -4;
              *(undefined8 *)(pfVar10 + 2) = *(undefined8 *)(pfVar10 + -2);
              *(undefined8 *)pfVar10 = *(undefined8 *)(pfVar10 + -4);
              pfVar10 = pfVar14;
            } while (pfVar7 < pfVar14);
          }
        }
        pfVar7[2] = fVar18;
        *(float **)pfVar7 = local_70;
        pfVar7[3] = fVar19;
      }
    }
    else {
      uVar17 = lVar8 >> 4;
      uVar12 = 0;
      local_90 = CONCAT44(local_90._4_4_,7);
      uVar13 = uVar17;
      do {
        uVar9 = uVar13 >> 1;
        uVar12 = uVar13 & 1 | uVar12;
        bVar4 = 0x3f < uVar13;
        uVar13 = uVar9;
      } while (bVar4);
      uVar12 = uVar12 + uVar9;
      uStack_88 = param_1;
      local_80 = param_2;
      do {
        pfVar6 = param_3 + 4;
        if (pfVar6 == param_4) {
          uVar13 = 1;
          uVar9 = uVar13;
          if (1 < (long)uVar12) goto LAB_01599620;
        }
        else {
          if (param_3[7] <= param_3[3]) {
            pfVar6 = param_3 + 0xb;
            do {
              pfVar7 = pfVar6 + -3;
              if (param_4 <= pfVar7) break;
              fVar18 = *pfVar6;
              pfVar10 = pfVar6 + -4;
              pfVar6 = pfVar6 + 4;
            } while (fVar18 <= *pfVar10);
          }
          else {
            lVar8 = 0;
            do {
              lVar11 = lVar8;
              pfVar7 = (float *)((long)param_3 + lVar11 + 0x20);
              if (param_4 <= pfVar7) break;
              lVar8 = lVar11 + 0x10;
            } while (*(float *)((long)param_3 + lVar11 + 0x1c) <
                     *(float *)((long)param_3 + lVar11 + 0x2c));
            pfVar10 = (float *)((long)param_3 + lVar11 + 0x10);
            if ((param_3 < pfVar10) && (lVar11 != -0x20)) {
              do {
                uVar21 = *(undefined8 *)(pfVar6 + -2);
                uVar15 = *(undefined8 *)(pfVar6 + -4);
                uVar20 = *(undefined8 *)pfVar10;
                *(undefined8 *)(pfVar6 + -2) = *(undefined8 *)(pfVar10 + 2);
                *(undefined8 *)(pfVar6 + -4) = uVar20;
                *(undefined8 *)(pfVar10 + 2) = uVar21;
                *(undefined8 *)pfVar10 = uVar15;
                bVar4 = pfVar6 < pfVar10 + -4;
                pfVar6 = pfVar6 + 4;
                pfVar10 = pfVar10 + -4;
              } while (bVar4);
            }
          }
          uVar13 = (long)pfVar7 - (long)param_3 >> 4;
          uVar9 = uVar13;
          if ((long)uVar13 < (long)uVar12) {
LAB_01599620:
            uVar13 = uVar12;
            if ((long)uVar17 <= (long)uVar12) {
              uVar13 = uVar17;
            }
            pfVar6 = param_3 + uVar9 * 4 + 4;
            if (uVar9 != 0) {
              pfVar6 = param_3 + uVar9 * 4;
            }
            for (; pfVar6 < param_3 + uVar13 * 4; pfVar6 = pfVar6 + 4) {
              fVar18 = pfVar6[2];
              uVar15 = *(undefined8 *)pfVar6;
              fVar19 = pfVar6[3];
              pfVar10 = pfVar6;
              pfVar7 = param_3;
              if ((long)pfVar6 - (long)param_3 != 0) {
                uVar9 = (long)pfVar6 - (long)param_3 >> 4;
                do {
                  uVar16 = uVar9 >> 1;
                  uVar1 = uVar9 + ~uVar16;
                  uVar9 = uVar16;
                  if (fVar19 <= pfVar7[uVar16 * 4 + 3]) {
                    pfVar7 = pfVar7 + uVar16 * 4 + 4;
                    uVar9 = uVar1;
                  }
                } while (uVar9 != 0);
              }
              for (; pfVar7 < pfVar10; pfVar10 = pfVar10 + -4) {
                *(undefined8 *)(pfVar10 + 2) = *(undefined8 *)(pfVar10 + -2);
                *(undefined8 *)pfVar10 = *(undefined8 *)(pfVar10 + -4);
              }
              pfVar7[2] = fVar18;
              *(undefined8 *)pfVar7 = uVar15;
              pfVar7[3] = fVar19;
            }
          }
        }
        puVar2 = (undefined8 *)local_80[1];
        local_70 = param_3;
        uStack_68 = uVar13;
        if (puVar2 < (undefined8 *)local_80[2]) {
          puVar2[1] = uVar13;
          *puVar2 = param_3;
          local_80[1] = (long)(puVar2 + 2);
        }
        else {
          FUN_00732258(local_80,&local_70);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_01599864(&local_90,unaff_x21);
        uVar17 = uVar17 - uVar13;
        param_3 = param_3 + uVar13 * 4;
      } while (uVar17 != 0);
      lVar8 = *local_80;
      lVar11 = local_80[1] - lVar8;
      while (uVar12 = lVar11 >> 4, 1 < uVar12) {
        lVar5 = uVar12 - 2;
        if ((0x20 < lVar11) &&
           (lVar5 = uVar12 - 3,
           *(long *)(lVar8 + uVar12 * 0x10 + -8) <= *(long *)(lVar8 + (uVar12 - 3) * 0x10 + 8))) {
          lVar5 = uVar12 - 2;
        }
        param_4 = (float *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_01599958(&local_90,lVar5,param_4);
        lVar8 = *local_80;
        lVar11 = local_80[1] - lVar8;
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01599864  FUN_01599864  size=244

void FUN_01599864(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_0159992c:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_0159992c;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_01599958(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 01599958  FUN_01599958  size=528

void FUN_01599958(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  float fVar15;
  undefined8 uVar16;
  
  lVar7 = **(long **)(param_1 + 0x10);
  lVar9 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar7 + param_2 * 0x10);
  plVar2 = (long *)(lVar7 + (param_2 + 1) * 0x10);
  lVar4 = *plVar1;
  uVar8 = plVar1[1];
  lVar5 = *plVar2;
  uVar13 = plVar2[1];
  plVar1[1] = uVar13 + uVar8;
  if ((lVar9 - lVar7 >> 4) + -3 == param_2) {
    lVar7 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar16 = *(undefined8 *)(lVar7 + 0x20);
    puVar6 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar6[1] = *(undefined8 *)(lVar7 + 0x28);
    *puVar6 = uVar16;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  fVar15 = *(float *)(lVar5 + 0xc);
  if (fVar15 <= *(float *)(lVar4 + 0xc)) {
    if (((long)uVar8 < 2) || (*(float *)(lVar4 + 0x1c) < fVar15)) {
      uVar11 = 0;
      uVar12 = 1;
    }
    else {
      uVar12 = 1;
      do {
        uVar11 = uVar12;
        uVar14 = uVar11 << 1 | 1;
        uVar12 = uVar8;
        if (0 < (long)uVar14) {
          uVar12 = uVar14;
        }
      } while (((long)uVar12 < (long)uVar8) && (fVar15 <= *(float *)(lVar4 + uVar12 * 0x10 + 0xc)));
    }
    uVar14 = uVar8;
    if ((long)uVar12 <= (long)uVar8) {
      uVar14 = uVar12;
    }
  }
  else {
    uVar11 = 0xffffffffffffffff;
    uVar14 = 0;
  }
  lVar7 = lVar4 + uVar11 * 0x10 + 0x10;
  lVar9 = (lVar4 + uVar14 * 0x10) - lVar7;
  if (lVar9 != 0) {
    uVar12 = lVar9 >> 4;
    do {
      uVar14 = uVar12 >> 1;
      lVar9 = lVar7 + uVar14 * 0x10;
      uVar11 = uVar12 + ~uVar14;
      uVar12 = uVar14;
      if (fVar15 <= *(float *)(lVar9 + 0xc)) {
        lVar7 = lVar9 + 0x10;
        uVar12 = uVar11;
      }
    } while (uVar12 != 0);
  }
  lVar4 = uVar8 - (lVar7 - lVar4 >> 4);
  if (lVar4 != 0) {
    lVar9 = uVar13 - 1;
    fVar15 = *(float *)(lVar7 + lVar4 * 0x10 + -4);
    if (*(float *)(lVar5 + lVar9 * 0x10 + 0xc) <= fVar15) {
      if (((long)uVar13 < 2) || (fVar15 < *(float *)(lVar5 + uVar13 * 0x10 + -0x14))) {
        uVar12 = 0;
        uVar8 = 1;
      }
      else {
        uVar8 = 1;
        do {
          uVar12 = uVar8;
          uVar11 = uVar12 << 1 | 1;
          uVar8 = uVar13;
          if (0 < (long)uVar11) {
            uVar8 = uVar11;
          }
        } while (((long)uVar8 < (long)uVar13) &&
                (*(float *)(lVar5 + (lVar9 - uVar8) * 0x10 + 0xc) <= fVar15));
      }
      uVar11 = uVar13;
      if ((long)uVar8 <= (long)uVar13) {
        uVar11 = uVar8;
      }
      uVar13 = lVar9 - uVar12;
      lVar9 = lVar9 - uVar11;
    }
    lVar9 = lVar5 + lVar9 * 0x10 + 0x10;
    lVar10 = (lVar5 + uVar13 * 0x10) - lVar9;
    if (lVar10 != 0) {
      uVar8 = lVar10 >> 4;
      lVar10 = lVar9;
      do {
        uVar13 = uVar8 >> 1;
        lVar3 = lVar10 + uVar13 * 0x10;
        lVar9 = lVar3 + 0x10;
        uVar8 = uVar8 + ~uVar13;
        if (*(float *)(lVar3 + 0xc) <= fVar15) {
          lVar9 = lVar10;
          uVar8 = uVar13;
        }
        lVar10 = lVar9;
      } while (uVar8 != 0);
    }
    if (lVar9 - lVar5 != 0) {
      lVar9 = lVar9 - lVar5 >> 4;
      if (lVar4 <= lVar9) {
        FUN_01599b68(param_1,lVar7,lVar4,lVar5,lVar9,param_3);
        return;
      }
      FUN_01599fa0();
      return;
    }
  }
  return;
}


// ==== 01599b68  FUN_01599b68  size=1080

void FUN_01599b68(int *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  ulong uVar1;
  size_t sVar2;
  size_t __n;
  int iVar3;
  undefined8 *__src;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (param_3 == 1) {
    uVar17 = param_2[1];
    uVar16 = *param_2;
    sVar2 = (long)param_4 + (param_5 * 0x10 - (long)(param_2 + 2));
    if (sVar2 != 0) {
      memmove(param_2,param_2 + 2,sVar2);
    }
    ((undefined8 *)((long)param_2 + sVar2))[1] = uVar17;
    *(undefined8 *)((long)param_2 + sVar2) = uVar16;
    return;
  }
  uVar9 = param_5 - 1;
  if (uVar9 == 0) {
    uVar17 = param_4[1];
    uVar16 = *param_4;
    sVar2 = (long)param_4 - (long)param_2;
    if (sVar2 != 0) {
      memmove((void *)((long)param_4 + (0x10 - sVar2)),param_2,sVar2);
    }
    param_2[1] = uVar17;
    *param_2 = uVar16;
    return;
  }
  FUN_007e6418(*(undefined8 *)(param_1 + 2),param_2,param_2 + param_3 * 2);
  uVar16 = *param_4;
  puVar7 = param_4 + 2;
  __src = (undefined8 *)**(long **)(param_1 + 2);
  puVar10 = param_2 + 2;
  param_2[1] = param_4[1];
  *param_2 = uVar16;
  iVar3 = *param_1;
LAB_01599c28:
  iVar5 = iVar3;
  lVar11 = 0;
  uVar14 = 0;
  puVar4 = __src;
  puVar13 = puVar10;
  do {
    while (iVar3 = iVar5, *(float *)((long)puVar7 + 0xc) <= *(float *)((long)puVar4 + 0xc)) {
      __src = puVar4 + 2;
      uVar16 = *puVar4;
      param_3 = param_3 - 1;
      puVar10 = puVar13 + 2;
      puVar13[1] = puVar4[1];
      *puVar13 = uVar16;
      puVar8 = puVar7;
      if (param_3 == 1) goto LAB_01599eec;
      lVar11 = 0;
      uVar14 = uVar14 + 1;
      puVar4 = __src;
      puVar13 = puVar10;
      if ((long)iVar5 <= (long)uVar14) goto LAB_01599c94;
    }
    puVar8 = puVar7 + 2;
    uVar16 = *puVar7;
    uVar14 = 0;
    uVar9 = uVar9 - 1;
    puVar10 = puVar13 + 2;
    puVar13[1] = puVar7[1];
    *puVar13 = uVar16;
    puVar13 = puVar10;
    if (uVar9 == 0) goto LAB_01599f20;
    lVar11 = lVar11 + 1;
    __src = puVar4;
    puVar7 = puVar8;
  } while (lVar11 < iVar5);
LAB_01599c94:
  iVar5 = iVar3;
  uVar14 = uVar9;
  fVar15 = *(float *)((long)puVar8 + 0xc);
  if (fVar15 <= *(float *)((long)__src + 0xc)) {
    if (((long)param_3 < 2) || (*(float *)((long)__src + 0x1c) < fVar15)) {
      uVar6 = 0;
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
      do {
        uVar6 = uVar9;
        uVar12 = uVar6 << 1 | 1;
        uVar9 = param_3;
        if (0 < (long)uVar12) {
          uVar9 = uVar12;
        }
      } while (((long)uVar9 < (long)param_3) &&
              (fVar15 <= *(float *)((long)__src + uVar9 * 0x10 + 0xc)));
    }
    uVar12 = param_3;
    if ((long)uVar9 <= (long)param_3) {
      uVar12 = uVar9;
    }
  }
  else {
    uVar6 = 0xffffffffffffffff;
    uVar12 = 0;
  }
  puVar7 = __src + uVar6 * 2 + 2;
  lVar11 = (long)__src + (uVar12 * 0x10 - (long)puVar7);
  if (lVar11 != 0) {
    uVar9 = lVar11 >> 4;
    do {
      uVar12 = uVar9 >> 1;
      uVar6 = uVar9 + ~uVar12;
      uVar9 = uVar12;
      if (fVar15 <= *(float *)((long)puVar7 + uVar12 * 0x10 + 0xc)) {
        puVar7 = puVar7 + uVar12 * 2 + 2;
        uVar9 = uVar6;
      }
    } while (uVar9 != 0);
  }
  sVar2 = (long)puVar7 - (long)__src;
  if (sVar2 != 0) {
    lVar11 = (long)sVar2 >> 4;
    puVar4 = __src + lVar11 * 2;
    puVar13 = puVar10 + lVar11 * 2;
    memmove(puVar10,__src,sVar2);
    param_3 = param_3 - lVar11;
    __src = puVar4;
    puVar10 = puVar13;
    if ((long)param_3 < 2) goto LAB_01599f20;
  }
  uVar16 = *puVar8;
  puVar7 = puVar8 + 2;
  uVar9 = uVar14 - 1;
  puVar13 = puVar10 + 2;
  puVar10[1] = puVar8[1];
  *puVar10 = uVar16;
  puVar4 = __src;
  if (uVar9 != 0) {
    fVar15 = *(float *)((long)__src + 0xc);
    if (*(float *)((long)puVar8 + 0x1c) <= fVar15) {
      uVar12 = 0xffffffffffffffff;
      uVar6 = 0;
    }
    else {
      if (((long)uVar14 < 3) || (*(float *)((long)puVar8 + 0x2c) <= fVar15)) {
        uVar12 = 0;
        uVar6 = 1;
      }
      else {
        uVar6 = 1;
        do {
          uVar12 = uVar6;
          uVar1 = uVar12 << 1 | 1;
          uVar6 = uVar9;
          if (0 < (long)uVar1) {
            uVar6 = uVar1;
          }
        } while (((long)uVar6 < (long)uVar9) &&
                (fVar15 < *(float *)((long)puVar7 + uVar6 * 0x10 + 0xc)));
      }
      if ((long)uVar14 <= (long)uVar6) {
        uVar6 = uVar9;
      }
    }
    puVar10 = puVar7 + uVar12 * 2 + 2;
    lVar11 = (long)puVar7 + (uVar6 * 0x10 - (long)puVar10);
    if (lVar11 != 0) {
      uVar14 = lVar11 >> 4;
      puVar8 = puVar10;
      do {
        uVar6 = uVar14 >> 1;
        puVar10 = puVar8 + uVar6 * 2 + 2;
        uVar14 = uVar14 + ~uVar6;
        if (*(float *)((long)puVar8 + uVar6 * 0x10 + 0xc) <= fVar15) {
          puVar10 = puVar8;
          uVar14 = uVar6;
        }
        puVar8 = puVar10;
      } while (uVar14 != 0);
    }
    __n = (long)puVar10 - (long)puVar7;
    if (__n != 0) {
      lVar11 = (long)__n >> 4;
      puVar8 = puVar7 + lVar11 * 2;
      memmove(puVar13,puVar7,__n);
      uVar9 = uVar9 - lVar11;
      puVar13 = puVar13 + lVar11 * 2;
      puVar7 = puVar8;
      if (uVar9 == 0) {
        uVar14 = 0;
        goto LAB_01599f20;
      }
    }
    puVar4 = __src + 1;
    uVar16 = *__src;
    param_3 = param_3 - 1;
    __src = __src + 2;
    puVar10 = puVar13 + 2;
    puVar13[1] = *puVar4;
    *puVar13 = uVar16;
    puVar8 = puVar7;
    if (param_3 == 1) goto LAB_01599eec;
    iVar3 = iVar5 + -1;
    if ((0x60 < (long)sVar2) || (0x60 < (long)__n)) goto LAB_01599c94;
    iVar3 = 2;
    if (0 < iVar5) {
      iVar3 = iVar5 + 1;
    }
    goto LAB_01599c28;
  }
  uVar14 = 0;
  puVar8 = puVar7;
LAB_01599f20:
  if (0 < iVar5) {
    iVar5 = 1;
  }
  *param_1 = iVar5;
  if (param_3 == 0) {
    return;
  }
  puVar10 = puVar13;
  __src = puVar4;
  if (param_3 != 1) {
    memmove(puVar13,puVar4,param_3 << 4);
    return;
  }
LAB_01599f38:
  if (uVar14 != 0) {
    memmove(puVar10,puVar8,uVar14 << 4);
  }
  uVar16 = *__src;
  (puVar10 + uVar14 * 2)[1] = __src[1];
  puVar10[uVar14 * 2] = uVar16;
  return;
LAB_01599eec:
  uVar14 = uVar9;
  if (0 < iVar5) {
    iVar5 = 1;
  }
  *param_1 = iVar5;
  goto LAB_01599f38;
}


// ==== 01599fa0  FUN_01599fa0  size=1164

void FUN_01599fa0(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *__src;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar18 = param_3 - 1;
  if (uVar18 == 0) {
    uVar21 = param_2[1];
    uVar20 = *param_2;
    sVar3 = (long)param_4 + (param_5 * 0x10 - (long)(param_2 + 2));
    if (sVar3 != 0) {
      memmove(param_2,param_2 + 2,sVar3);
    }
    ((undefined8 *)((long)param_2 + sVar3))[1] = uVar21;
    *(undefined8 *)((long)param_2 + sVar3) = uVar20;
    return;
  }
  if (param_5 == 1) {
    uVar21 = param_4[1];
    uVar20 = *param_4;
    sVar3 = (long)param_4 - (long)param_2;
    if (sVar3 != 0) {
      memmove((void *)((long)param_4 + (0x10 - sVar3)),param_2,sVar3);
    }
    param_2[1] = uVar21;
    *param_2 = uVar20;
    return;
  }
  FUN_007e6418(*(undefined8 *)(param_1 + 2),param_4,param_4 + param_5 * 2);
  puVar14 = param_2 + param_3 * 2;
  uVar20 = puVar14[-2];
  param_4 = param_4 + param_5 * 2 + -2;
  puVar16 = param_4 + -2;
  lVar10 = **(long **)(param_1 + 2);
  param_4[1] = puVar14[-1];
  *param_4 = uVar20;
  puVar6 = (undefined8 *)(lVar10 + param_5 * 0x10 + -0x10);
  iVar4 = *param_1;
LAB_0159a080:
  iVar5 = iVar4;
  uVar8 = 0;
  uVar12 = 0;
  __src = puVar14 + -4;
  puVar15 = puVar6;
  puVar14 = puVar16;
  do {
    if (*(float *)((long)puVar15 + 0xc) <= *(float *)((long)__src + 0xc)) {
      puVar6 = puVar15 + -2;
      uVar20 = *puVar15;
      param_5 = param_5 - 1;
      puVar17 = puVar14 + -2;
      puVar14[1] = puVar15[1];
      *puVar14 = uVar20;
      if (param_5 == 1) {
        puVar14 = __src + 2;
        goto LAB_0159a370;
      }
      uVar12 = 0;
      uVar8 = uVar8 + 1;
    }
    else {
      uVar20 = *__src;
      uVar18 = uVar18 - 1;
      puVar16 = puVar14 + -2;
      puVar14[1] = __src[1];
      *puVar14 = uVar20;
      if (uVar18 == 0) goto LAB_0159a398;
      uVar8 = 0;
      uVar12 = uVar12 + 1;
      __src = __src + -2;
      puVar6 = puVar15;
    }
    puVar16 = puVar14 + -2;
    puVar15 = puVar6;
    puVar14 = puVar16;
  } while ((long)(uVar12 | uVar8) < (long)iVar5);
  __src = __src + 2;
  iVar4 = iVar5;
LAB_0159a0f8:
  iVar5 = iVar4;
  lVar11 = uVar18 - 1;
  fVar19 = *(float *)((long)puVar15 + 0xc);
  lVar10 = lVar11;
  uVar12 = uVar18;
  if (*(float *)((long)param_2 + lVar11 * 0x10 + 0xc) < fVar19) {
    if (((long)uVar18 < 2) || (fVar19 <= *(float *)((long)param_2 + uVar18 * 0x10 + -0x14))) {
      uVar12 = 0;
      uVar8 = 1;
    }
    else {
      uVar8 = 1;
      do {
        uVar12 = uVar8;
        uVar13 = uVar12 << 1 | 1;
        uVar8 = uVar18;
        if (0 < (long)uVar13) {
          uVar8 = uVar13;
        }
      } while (((long)uVar8 < (long)uVar18) &&
              (*(float *)((long)param_2 + (lVar11 - uVar8) * 0x10 + 0xc) < fVar19));
    }
    uVar13 = uVar18;
    if ((long)uVar8 <= (long)uVar18) {
      uVar13 = uVar8;
    }
    lVar10 = lVar11 - uVar13;
    uVar12 = lVar11 - uVar12;
  }
  puVar6 = param_2 + lVar10 * 2 + 2;
  lVar10 = (long)param_2 + (uVar12 * 0x10 - (long)puVar6);
  if (lVar10 != 0) {
    uVar12 = lVar10 >> 4;
    do {
      uVar13 = uVar12 >> 1;
      uVar8 = uVar12 + ~uVar13;
      uVar12 = uVar13;
      if (fVar19 <= *(float *)((long)puVar6 + uVar13 * 0x10 + 0xc)) {
        puVar6 = puVar6 + uVar13 * 2 + 2;
        uVar12 = uVar8;
      }
    } while (uVar12 != 0);
  }
  uVar12 = (long)puVar6 - (long)param_2 >> 4;
  lVar10 = uVar18 - uVar12;
  puVar14 = __src;
  if (lVar10 != 0) {
    puVar16 = puVar16 + lVar10 * -2;
    __src = __src + lVar10 * -2;
    if (lVar10 * 0x10 != 0) {
      memmove(puVar16 + 2,__src,lVar10 * 0x10);
    }
    puVar14 = __src;
    uVar18 = uVar12;
    if ((long)puVar6 - (long)param_2 == 0) {
      uVar18 = 0;
LAB_0159a398:
      if (0 < iVar5) {
        iVar5 = 1;
      }
      *param_1 = iVar5;
      if (param_5 == 0) {
        return;
      }
      puVar14 = __src;
      puVar6 = puVar15;
      puVar17 = puVar16;
      if (param_5 != 1) {
        memmove(puVar16 + (1 - param_5) * 2,(void *)**(undefined8 **)(param_1 + 2),param_5 << 4);
        return;
      }
LAB_0159a3b0:
      puVar17 = puVar17 + uVar18 * -2;
      if (uVar18 * 0x10 != 0) {
        memmove(puVar17 + 2,puVar14 + uVar18 * -2,uVar18 * 0x10);
      }
      uVar20 = *puVar6;
      puVar17[1] = puVar6[1];
      *puVar17 = uVar20;
      return;
    }
  }
  puVar6 = puVar15 + -2;
  uVar20 = *puVar15;
  uVar12 = param_5 - 1;
  puVar17 = puVar16 + -2;
  puVar16[1] = puVar15[1];
  *puVar16 = uVar20;
  if (uVar12 == 1) goto LAB_0159a370;
  lVar9 = param_5 - 2;
  fVar19 = *(float *)((long)puVar14 + -4);
  lVar7 = **(long **)(param_1 + 2);
  uVar8 = uVar12;
  lVar11 = lVar9;
  if (*(float *)(lVar7 + lVar9 * 0x10 + 0xc) <= fVar19) {
    if (((long)param_5 < 3) || (fVar19 < *(float *)(lVar7 + param_5 * 0x10 + -0x24))) {
      uVar8 = 0;
      uVar13 = 1;
    }
    else {
      uVar13 = 1;
      do {
        uVar8 = uVar13;
        uVar2 = uVar8 << 1 | 1;
        uVar13 = uVar12;
        if (0 < (long)uVar2) {
          uVar13 = uVar2;
        }
      } while (((long)uVar13 <= lVar9) &&
              (*(float *)(lVar7 + (lVar9 - uVar13) * 0x10 + 0xc) <= fVar19));
    }
    if ((long)param_5 <= (long)uVar13) {
      uVar13 = uVar12;
    }
    lVar11 = lVar9 - uVar13;
    uVar8 = lVar9 - uVar8;
  }
  lVar11 = lVar7 + lVar11 * 0x10 + 0x10;
  lVar9 = (lVar7 + uVar8 * 0x10) - lVar11;
  if (lVar9 != 0) {
    uVar8 = lVar9 >> 4;
    lVar9 = lVar11;
    do {
      uVar13 = uVar8 >> 1;
      lVar1 = lVar9 + uVar13 * 0x10;
      lVar11 = lVar1 + 0x10;
      uVar8 = uVar8 + ~uVar13;
      if (*(float *)(lVar1 + 0xc) <= fVar19) {
        lVar11 = lVar9;
        uVar8 = uVar13;
      }
      lVar9 = lVar11;
    } while (uVar8 != 0);
  }
  uVar8 = lVar11 - lVar7 >> 4;
  lVar9 = uVar12 - uVar8;
  param_5 = uVar12;
  if (lVar9 != 0) {
    puVar16 = puVar17 + lVar9 * -2;
    puVar6 = puVar6 + lVar9 * -2;
    if (lVar9 * 0x10 != 0) {
      memmove(puVar16 + 2,puVar6 + 2,lVar9 * 0x10);
    }
    __src = puVar14;
    param_5 = uVar8;
    puVar15 = puVar6;
    puVar17 = puVar16;
    if (lVar11 - lVar7 < 0x20) goto LAB_0159a398;
  }
  __src = puVar14 + -2;
  uVar20 = *__src;
  uVar18 = uVar18 - 1;
  puVar16 = puVar17 + -2;
  puVar17[1] = puVar14[-1];
  *puVar17 = uVar20;
  puVar15 = puVar6;
  if (uVar18 == 0) goto LAB_0159a398;
  iVar4 = iVar5 + -1;
  if ((6 < lVar10) || (6 < lVar9)) goto LAB_0159a0f8;
  iVar4 = 2;
  if (0 < iVar5) {
    iVar4 = iVar5 + 1;
  }
  goto LAB_0159a080;
LAB_0159a370:
  if (0 < iVar5) {
    iVar5 = 1;
  }
  *param_1 = iVar5;
  goto LAB_0159a3b0;
}


// ==== 0159a42c  FUN_0159a42c  size=1212

void FUN_0159a42c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  float *pfVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_10;
  undefined8 uStack_8;
  
LAB_0159a430:
  puVar2 = param_3;
  puVar3 = puVar2 + -2;
  do {
    if (puVar2 == param_2) {
      return;
    }
    uVar5 = (long)puVar2 - (long)param_1 >> 4;
    if (uVar5 < 2) {
      return;
    }
    if (uVar5 == 3) {
      fVar12 = *(float *)((long)param_1 + 0x1c);
      puVar6 = param_1 + 2;
      if (*(float *)((long)param_1 + 0xc) < fVar12) {
        if (*(float *)((long)puVar2 - 4) <= fVar12) {
          uVar14 = param_1[1];
          uVar13 = *param_1;
          param_1[1] = param_1[3];
          *param_1 = *puVar6;
          param_1[3] = uVar14;
          *puVar6 = uVar13;
          if (*(float *)((long)puVar2 - 4) <= *(float *)((long)param_1 + 0x1c)) {
            return;
          }
          uStack_8 = param_1[3];
          local_10 = *puVar6;
          uVar13 = *puVar3;
          param_1[3] = puVar2[-1];
          *puVar6 = uVar13;
        }
        else {
          uStack_8 = param_1[1];
          local_10 = *param_1;
          uVar13 = *puVar3;
          param_1[1] = puVar2[-1];
          *param_1 = uVar13;
        }
        puVar2[-1] = uStack_8;
        *puVar3 = local_10;
        return;
      }
      if (*(float *)((long)puVar2 - 4) <= fVar12) {
        return;
      }
      uVar15 = param_1[3];
      uVar13 = *puVar6;
      uVar14 = *puVar3;
      param_1[3] = puVar2[-1];
      *puVar6 = uVar14;
      puVar2[-1] = uVar15;
      *puVar3 = uVar13;
      if (*(float *)((long)param_1 + 0x1c) <= *(float *)((long)param_1 + 0xc)) {
        return;
      }
      uVar14 = param_1[1];
      uVar13 = *param_1;
      param_1[1] = param_1[3];
      *param_1 = *puVar6;
      param_1[3] = uVar14;
      *puVar6 = uVar13;
      return;
    }
    if (uVar5 == 2) {
      if (*(float *)((long)puVar2 - 4) <= *(float *)((long)param_1 + 0xc)) {
        return;
      }
      uVar15 = param_1[1];
      uVar13 = *param_1;
      uVar14 = puVar2[-2];
      param_1[1] = puVar2[-1];
      *param_1 = uVar14;
      puVar2[-1] = uVar15;
      puVar2[-2] = uVar13;
      return;
    }
    if ((long)puVar2 - (long)param_1 < 0x80) {
      while (puVar6 = param_1, puVar3 != puVar6) {
        param_1 = puVar6 + 2;
        if ((puVar6 != puVar2) && (puVar10 = puVar6, puVar8 = param_1, param_1 != puVar2)) {
          do {
            puVar4 = puVar8;
            if (*(float *)((long)puVar8 + 0xc) <= *(float *)((long)puVar10 + 0xc)) {
              puVar4 = puVar10;
            }
            puVar8 = puVar8 + 2;
            puVar10 = puVar4;
          } while (puVar2 != puVar8);
          if (puVar4 != puVar6) {
            uVar15 = puVar6[1];
            uVar13 = *puVar6;
            uVar14 = *puVar4;
            puVar6[1] = puVar4[1];
            *puVar6 = uVar14;
            puVar4[1] = uVar15;
            *puVar4 = uVar13;
          }
        }
      }
      return;
    }
    puVar6 = param_1 + (uVar5 & 0x1ffffffffffffffe);
    pfVar11 = (float *)((long)puVar6 + 0xc);
    fVar12 = *pfVar11;
    if (fVar12 <= *(float *)((long)param_1 + 0xc)) {
      if (*(float *)((long)puVar2 - 4) <= fVar12) {
        iVar7 = 0;
      }
      else {
        uVar15 = puVar6[1];
        uVar13 = *puVar6;
        uVar14 = *puVar3;
        puVar6[1] = puVar2[-1];
        *puVar6 = uVar14;
        puVar2[-1] = uVar15;
        *puVar3 = uVar13;
        if (*(float *)((long)param_1 + 0xc) < *pfVar11) {
          uVar15 = param_1[1];
          uVar13 = *param_1;
          uVar14 = *puVar6;
          param_1[1] = puVar6[1];
          *param_1 = uVar14;
          puVar6[1] = uVar15;
          *puVar6 = uVar13;
          goto LAB_0159a540;
        }
LAB_0159a550:
        iVar7 = 1;
      }
    }
    else if (*(float *)((long)puVar2 - 4) <= fVar12) {
      uVar15 = param_1[1];
      uVar13 = *param_1;
      uVar14 = *puVar6;
      param_1[1] = puVar6[1];
      *param_1 = uVar14;
      puVar6[1] = uVar15;
      *puVar6 = uVar13;
      if (*(float *)((long)puVar2 - 4) <= *pfVar11) goto LAB_0159a550;
      uVar15 = puVar6[1];
      uVar13 = *puVar6;
      uVar14 = *puVar3;
      puVar6[1] = puVar2[-1];
      *puVar6 = uVar14;
      puVar2[-1] = uVar15;
      *puVar3 = uVar13;
LAB_0159a540:
      iVar7 = 2;
    }
    else {
      uVar15 = param_1[1];
      uVar13 = *param_1;
      iVar7 = 1;
      uVar14 = *puVar3;
      param_1[1] = puVar2[-1];
      *param_1 = uVar14;
      puVar2[-1] = uVar15;
      *puVar3 = uVar13;
    }
    fVar12 = *(float *)((long)param_1 + 0xc);
    if (*pfVar11 < fVar12) break;
    puVar8 = puVar2;
    while (puVar10 = puVar8, param_1 + 4 != puVar10) {
      puVar8 = puVar10 + -2;
      if (*pfVar11 < *(float *)((long)puVar10 - 0x14)) {
        uVar15 = param_1[1];
        uVar13 = *param_1;
        puVar3 = puVar10 + -4;
        iVar7 = iVar7 + 1;
        uVar14 = puVar10[-4];
        param_1[1] = puVar10[-3];
        *param_1 = uVar14;
        puVar10[-3] = uVar15;
        puVar10[-4] = uVar13;
        goto LAB_0159a664;
      }
    }
    puVar6 = param_1 + 2;
    if (fVar12 <= *(float *)((long)puVar2 - 4)) {
      if (puVar6 == puVar3) {
        return;
      }
      puVar6 = param_1 + 4;
      while (fVar12 <= *(float *)((long)puVar6 - 4)) {
        puVar6 = puVar6 + 2;
        if (puVar2 == puVar6) {
          return;
        }
      }
      uVar15 = puVar6[-1];
      uVar13 = puVar6[-2];
      uVar14 = *puVar3;
      puVar6[-1] = puVar2[-1];
      puVar6[-2] = uVar14;
      puVar2[-1] = uVar15;
      *puVar3 = uVar13;
    }
    puVar8 = puVar3;
    if (puVar6 == puVar3) {
      return;
    }
    while( true ) {
      puVar10 = puVar6 + -2;
      do {
        puVar4 = puVar10;
        puVar10 = puVar4 + 2;
      } while (*(float *)((long)param_1 + 0xc) <= *(float *)((long)puVar4 + 0x1c));
      puVar6 = puVar4 + 4;
      do {
        puVar9 = puVar8;
        puVar8 = puVar9 + -2;
      } while (*(float *)((long)puVar9 - 4) < *(float *)((long)param_1 + 0xc));
      if (puVar8 <= puVar10) break;
      uVar15 = puVar4[3];
      uVar13 = *puVar10;
      uVar14 = *puVar8;
      puVar4[3] = puVar9[-1];
      *puVar10 = uVar14;
      puVar9[-1] = uVar15;
      *puVar8 = uVar13;
    }
    param_1 = puVar10;
    if (param_2 < puVar10) {
      return;
    }
  } while( true );
LAB_0159a664:
  puVar8 = param_1 + 2;
  param_3 = puVar8;
  puVar10 = puVar8;
  if (puVar8 < puVar3) {
    while( true ) {
      param_3 = puVar10 + -2;
      do {
        puVar10 = param_3;
        param_3 = puVar10 + 2;
      } while (*(float *)((long)puVar6 + 0xc) < *(float *)((long)puVar10 + 0x1c));
      do {
        puVar4 = puVar3;
        puVar3 = puVar4 + -2;
      } while (*(float *)((long)puVar4 - 4) <= *(float *)((long)puVar6 + 0xc));
      if (puVar3 <= param_3) break;
      uVar14 = puVar10[3];
      uVar13 = *param_3;
      iVar7 = iVar7 + 1;
      puVar9 = puVar3;
      if (puVar6 != param_3) {
        puVar9 = puVar6;
      }
      uVar15 = *puVar3;
      puVar10[3] = puVar4[-1];
      *param_3 = uVar15;
      puVar4[-1] = uVar14;
      *puVar3 = uVar13;
      puVar6 = puVar9;
      puVar10 = puVar10 + 4;
    }
  }
  if ((param_3 != puVar6) && (*(float *)((long)param_3 + 0xc) < *(float *)((long)puVar6 + 0xc))) {
    uVar15 = param_3[1];
    uVar13 = *param_3;
    iVar7 = iVar7 + 1;
    uVar14 = *puVar6;
    param_3[1] = puVar6[1];
    *param_3 = uVar14;
    puVar6[1] = uVar15;
    *puVar6 = uVar13;
  }
  if (param_3 == param_2) {
    return;
  }
  if (iVar7 == 0) {
    puVar3 = param_3;
    if (param_2 < param_3) {
      do {
        if (param_3 == puVar8) {
          return;
        }
        pfVar11 = (float *)((long)puVar8 + 0xc);
        pfVar1 = (float *)((long)puVar8 - 4);
        puVar8 = puVar8 + 2;
      } while (*pfVar11 <= *pfVar1);
    }
    else {
      do {
        if (puVar2 == puVar3 + 2) {
          return;
        }
        pfVar11 = (float *)((long)puVar3 + 0x1c);
        pfVar1 = (float *)((long)puVar3 + 0xc);
        puVar3 = puVar3 + 2;
      } while (*pfVar11 <= *pfVar1);
    }
  }
  if (param_3 <= param_2) {
    param_1 = param_3 + 2;
    param_3 = puVar2;
  }
  goto LAB_0159a430;
}


// ==== 0159a8e8  FUN_0159a8e8  size=92

void FUN_0159a8e8(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 0159a908 to 0159a917 has its CatchHandler @ 0159a944 */
  FUN_0159a984(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 0159a984  FUN_0159a984  size=1268

void FUN_0159a984(undefined8 param_1,long *param_2,float *param_3,float *param_4,ulong param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  ulong uVar9;
  float *pfVar10;
  long lVar11;
  float fVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  float *pfVar17;
  ulong unaff_x21;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_90;
  float *local_80;
  undefined8 uStack_78;
  float local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar8 = (long)param_4 - (long)param_3;
  if (0x27 < lVar8) {
    if (lVar8 < 0x280) {
      pfVar6 = param_3 + 5;
      if (pfVar6 != param_4) {
        if (param_3[8] <= param_3[3]) {
          pfVar6 = param_3 + 8;
          do {
            pfVar7 = pfVar6 + 2;
            if (param_4 <= pfVar7) break;
            pfVar10 = pfVar6 + 5;
            fVar23 = *pfVar6;
            pfVar6 = pfVar10;
          } while (*pfVar10 <= fVar23);
        }
        else {
          lVar8 = 0;
          do {
            lVar11 = lVar8;
            pfVar7 = (float *)((long)param_3 + lVar11 + 0x28);
            if (param_4 <= pfVar7) break;
            lVar8 = lVar11 + 0x14;
          } while (*(float *)((long)param_3 + lVar11 + 0x20) <
                   *(float *)((long)param_3 + lVar11 + 0x34));
          pfVar10 = (float *)((long)param_3 + lVar11 + 0x14);
          if ((param_3 < pfVar10) && (lVar11 != -0x28)) {
            do {
              fVar23 = pfVar6[-1];
              uStack_98 = *(undefined8 *)(pfVar6 + -3);
              local_a0 = *(undefined8 *)(pfVar6 + -5);
              local_90 = (long *)CONCAT44(local_90._4_4_,fVar23);
              uVar20 = *(undefined8 *)(pfVar10 + 2);
              uVar13 = *(undefined8 *)pfVar10;
              pfVar6[-1] = pfVar10[4];
              *(undefined8 *)(pfVar6 + -3) = uVar20;
              *(undefined8 *)(pfVar6 + -5) = uVar13;
              pfVar10[4] = fVar23;
              *(undefined8 *)(pfVar10 + 2) = uStack_98;
              *(undefined8 *)pfVar10 = local_a0;
              bVar4 = pfVar6 < pfVar10 + -5;
              pfVar6 = pfVar6 + 5;
              pfVar10 = pfVar10 + -5;
            } while (bVar4);
          }
        }
        pfVar6 = pfVar7 + 5;
        if (pfVar7 != param_3) {
          pfVar6 = pfVar7;
        }
      }
      for (; pfVar6 < param_4; pfVar6 = pfVar6 + 5) {
        fVar23 = pfVar6[2];
        local_80 = *(float **)pfVar6;
        uVar14 = uStack_78 >> 0x20;
        uStack_78 = CONCAT44((int)uVar14,fVar23);
        fVar19 = pfVar6[3];
        pfVar7 = param_3;
        if ((long)pfVar6 - (long)param_3 == 0) {
          fVar12 = pfVar6[4];
          pfVar10 = pfVar6;
          if (param_3 < pfVar6) goto LAB_0159ae50;
        }
        else {
          uVar14 = ((long)pfVar6 - (long)param_3 >> 2) * -0x3333333333333333;
          do {
            uVar16 = uVar14 >> 1;
            uVar18 = uVar14 + ~uVar16;
            uVar14 = uVar16;
            if (fVar19 <= pfVar7[uVar16 * 5 + 3]) {
              pfVar7 = pfVar7 + uVar16 * 5 + 5;
              uVar14 = uVar18;
            }
          } while (uVar14 != 0);
          fVar12 = pfVar6[4];
          pfVar10 = pfVar6;
          if (pfVar7 < pfVar6) {
LAB_0159ae50:
            do {
              pfVar17 = pfVar10 + -5;
              *(undefined8 *)(pfVar10 + 2) = *(undefined8 *)(pfVar10 + -3);
              *(undefined8 *)pfVar10 = *(undefined8 *)(pfVar10 + -5);
              pfVar10[4] = pfVar10[-1];
              pfVar10 = pfVar17;
            } while (pfVar7 < pfVar17);
          }
        }
        pfVar7[3] = fVar19;
        pfVar7[2] = fVar23;
        *(float **)pfVar7 = local_80;
        pfVar7[4] = fVar12;
      }
    }
    else {
      uVar18 = (lVar8 >> 2) * -0x3333333333333333;
      uVar14 = 0;
      local_a0 = CONCAT44(local_a0._4_4_,7);
      uVar16 = uVar18;
      do {
        uVar9 = uVar16 >> 1;
        uVar14 = uVar16 & 1 | uVar14;
        bVar4 = 0x3f < uVar16;
        uVar16 = uVar9;
      } while (bVar4);
      uVar14 = uVar14 + uVar9;
      uStack_98 = param_1;
      local_90 = param_2;
      do {
        pfVar6 = param_3 + 5;
        if (pfVar6 == param_4) {
          uVar16 = 1;
          uVar9 = uVar16;
          if (1 < (long)uVar14) goto LAB_0159abf8;
        }
        else {
          if (param_3[8] <= param_3[3]) {
            pfVar6 = param_3 + 8;
            do {
              pfVar7 = pfVar6 + 2;
              if (param_4 <= pfVar7) break;
              pfVar10 = pfVar6 + 5;
              fVar23 = *pfVar6;
              pfVar6 = pfVar10;
            } while (*pfVar10 <= fVar23);
          }
          else {
            lVar8 = 0;
            do {
              lVar11 = lVar8;
              pfVar7 = (float *)((long)param_3 + lVar11 + 0x28);
              if (param_4 <= pfVar7) break;
              lVar8 = lVar11 + 0x14;
            } while (*(float *)((long)param_3 + lVar11 + 0x20) <
                     *(float *)((long)param_3 + lVar11 + 0x34));
            pfVar10 = (float *)((long)param_3 + lVar11 + 0x14);
            if ((param_3 < pfVar10) && (lVar11 != -0x28)) {
              do {
                local_70 = pfVar6[-1];
                uVar21 = *(undefined8 *)(pfVar6 + -3);
                uVar13 = *(undefined8 *)(pfVar6 + -5);
                uVar22 = *(undefined8 *)(pfVar10 + 2);
                uVar20 = *(undefined8 *)pfVar10;
                pfVar6[-1] = pfVar10[4];
                *(undefined8 *)(pfVar6 + -3) = uVar22;
                *(undefined8 *)(pfVar6 + -5) = uVar20;
                pfVar10[4] = local_70;
                *(undefined8 *)(pfVar10 + 2) = uVar21;
                *(undefined8 *)pfVar10 = uVar13;
                bVar4 = pfVar6 < pfVar10 + -5;
                pfVar6 = pfVar6 + 5;
                pfVar10 = pfVar10 + -5;
              } while (bVar4);
            }
          }
          uVar16 = ((long)pfVar7 - (long)param_3 >> 2) * -0x3333333333333333;
          uVar9 = uVar16;
          if ((long)uVar16 < (long)uVar14) {
LAB_0159abf8:
            uVar16 = uVar14;
            if ((long)uVar18 <= (long)uVar14) {
              uVar16 = uVar18;
            }
            pfVar6 = param_3 + uVar9 * 5 + 5;
            if (uVar9 != 0) {
              pfVar6 = param_3 + uVar9 * 5;
            }
            for (; pfVar6 < param_3 + uVar16 * 5; pfVar6 = pfVar6 + 5) {
              fVar23 = pfVar6[2];
              uVar13 = *(undefined8 *)pfVar6;
              fVar19 = pfVar6[3];
              pfVar7 = param_3;
              if ((long)pfVar6 - (long)param_3 != 0) {
                uVar9 = ((long)pfVar6 - (long)param_3 >> 2) * -0x3333333333333333;
                do {
                  uVar15 = uVar9 >> 1;
                  uVar1 = uVar9 + ~uVar15;
                  uVar9 = uVar15;
                  if (fVar19 <= pfVar7[uVar15 * 5 + 3]) {
                    pfVar7 = pfVar7 + uVar15 * 5 + 5;
                    uVar9 = uVar1;
                  }
                } while (uVar9 != 0);
              }
              fVar12 = pfVar6[4];
              for (pfVar10 = pfVar6; pfVar7 < pfVar10; pfVar10 = pfVar10 + -5) {
                *(undefined8 *)(pfVar10 + 2) = *(undefined8 *)(pfVar10 + -3);
                *(undefined8 *)pfVar10 = *(undefined8 *)(pfVar10 + -5);
                pfVar10[4] = pfVar10[-1];
              }
              pfVar7[3] = fVar19;
              pfVar7[2] = fVar23;
              *(undefined8 *)pfVar7 = uVar13;
              pfVar7[4] = fVar12;
            }
          }
        }
        puVar2 = (undefined8 *)local_90[1];
        local_80 = param_3;
        uStack_78 = uVar16;
        if (puVar2 < (undefined8 *)local_90[2]) {
          puVar2[1] = uVar16;
          *puVar2 = param_3;
          local_90[1] = (long)(puVar2 + 2);
        }
        else {
          FUN_00732258(local_90,&local_80);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_0159ae78(&local_a0,unaff_x21);
        uVar18 = uVar18 - uVar16;
        param_3 = param_3 + uVar16 * 5;
      } while (uVar18 != 0);
      lVar8 = *local_90;
      lVar11 = local_90[1] - lVar8;
      while (uVar14 = lVar11 >> 4, 1 < uVar14) {
        lVar5 = uVar14 - 2;
        if ((0x20 < lVar11) &&
           (lVar5 = uVar14 - 3,
           *(long *)(lVar8 + uVar14 * 0x10 + -8) <= *(long *)(lVar8 + (uVar14 - 3) * 0x10 + 8))) {
          lVar5 = uVar14 - 2;
        }
        param_4 = (float *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_0159af6c(&local_a0,lVar5,param_4);
        lVar8 = *local_90;
        lVar11 = local_90[1] - lVar8;
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0159ae78  FUN_0159ae78  size=244

void FUN_0159ae78(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_0159af40:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_0159af40;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_0159af6c(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 0159af6c  FUN_0159af6c  size=608

void FUN_0159af6c(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  undefined8 uVar16;
  
  lVar5 = **(long **)(param_1 + 0x10);
  lVar14 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar5 + param_2 * 0x10);
  plVar2 = (long *)(lVar5 + (param_2 + 1) * 0x10);
  lVar6 = *plVar1;
  uVar9 = plVar1[1];
  lVar3 = *plVar2;
  uVar11 = plVar2[1];
  plVar1[1] = uVar11 + uVar9;
  if ((lVar14 - lVar5 >> 4) + -3 == param_2) {
    lVar5 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar16 = *(undefined8 *)(lVar5 + 0x20);
    puVar4 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar4[1] = *(undefined8 *)(lVar5 + 0x28);
    *puVar4 = uVar16;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  fVar15 = *(float *)(lVar3 + 0xc);
  if (fVar15 <= *(float *)(lVar6 + 0xc)) {
    if (((long)uVar9 < 2) || (*(float *)(lVar6 + 0x20) < fVar15)) {
      uVar8 = 0;
      uVar10 = 1;
    }
    else {
      uVar10 = 1;
      do {
        uVar8 = uVar10;
        uVar12 = uVar8 << 1 | 1;
        uVar10 = uVar9;
        if (0 < (long)uVar12) {
          uVar10 = uVar12;
        }
      } while (((long)uVar10 < (long)uVar9) && (fVar15 <= *(float *)(lVar6 + uVar10 * 0x14 + 0xc)));
    }
    uVar12 = uVar9;
    if ((long)uVar10 <= (long)uVar9) {
      uVar12 = uVar10;
    }
  }
  else {
    uVar8 = 0xffffffffffffffff;
    uVar12 = 0;
  }
  lVar5 = lVar6 + uVar8 * 0x14 + 0x14;
  lVar14 = (lVar6 + uVar12 * 0x14) - lVar5;
  if (lVar14 != 0) {
    uVar10 = (lVar14 >> 2) * -0x3333333333333333;
    do {
      uVar12 = uVar10 >> 1;
      lVar14 = lVar5 + uVar12 * 0x14;
      uVar8 = uVar10 + ~uVar12;
      uVar10 = uVar12;
      if (fVar15 <= *(float *)(lVar14 + 0xc)) {
        lVar5 = lVar14 + 0x14;
        uVar10 = uVar8;
      }
    } while (uVar10 != 0);
  }
  lVar6 = uVar9 + (lVar5 - lVar6 >> 2) * 0x3333333333333333;
  if (lVar6 != 0) {
    lVar14 = uVar11 - 1;
    fVar15 = *(float *)(lVar5 + lVar6 * 0x14 + -8);
    if (*(float *)(lVar3 + lVar14 * 0x14 + 0xc) <= fVar15) {
      if (((long)uVar11 < 2) || (fVar15 < *(float *)(lVar3 + uVar11 * 0x14 + -0x1c))) {
        uVar10 = 0;
        uVar9 = 1;
      }
      else {
        uVar9 = 1;
        do {
          uVar10 = uVar9;
          uVar8 = uVar10 << 1 | 1;
          uVar9 = uVar11;
          if (0 < (long)uVar8) {
            uVar9 = uVar8;
          }
        } while (((long)uVar9 < (long)uVar11) &&
                (*(float *)(lVar3 + (lVar14 - uVar9) * 0x14 + 0xc) <= fVar15));
      }
      uVar8 = uVar11;
      if ((long)uVar9 <= (long)uVar11) {
        uVar8 = uVar9;
      }
      uVar11 = lVar14 - uVar10;
      lVar14 = lVar14 - uVar8;
    }
    lVar14 = lVar3 + lVar14 * 0x14 + 0x14;
    lVar7 = (lVar3 + uVar11 * 0x14) - lVar14;
    if (lVar7 != 0) {
      uVar9 = (lVar7 >> 2) * -0x3333333333333333;
      lVar7 = lVar14;
      do {
        uVar11 = uVar9 >> 1;
        lVar13 = lVar7 + uVar11 * 0x14;
        lVar14 = lVar13 + 0x14;
        uVar9 = uVar9 + ~uVar11;
        if (*(float *)(lVar13 + 0xc) <= fVar15) {
          lVar14 = lVar7;
          uVar9 = uVar11;
        }
        lVar7 = lVar14;
      } while (uVar9 != 0);
    }
    if (lVar14 - lVar3 != 0) {
      lVar14 = (lVar14 - lVar3 >> 2) * -0x3333333333333333;
      if (lVar6 <= lVar14) {
        FUN_0159b1cc(param_1,lVar5,lVar6,lVar3,lVar14,param_3);
        return;
      }
      FUN_0159b69c();
      return;
    }
  }
  return;
}


// ==== 0159b1cc  FUN_0159b1cc  size=1232

void FUN_0159b1cc(int *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  ulong uVar1;
  size_t sVar2;
  size_t __n;
  int iVar3;
  undefined8 *__src;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *__dest;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if (param_3 == 1) {
    uVar19 = param_2[1];
    uVar18 = *param_2;
    uVar5 = *(undefined4 *)(param_2 + 2);
    sVar2 = (long)param_4 + (param_5 * 0x14 - ((long)param_2 + 0x14));
    if (sVar2 != 0) {
      memmove(param_2,(void *)((long)param_2 + 0x14),sVar2);
    }
    param_2 = (undefined8 *)((long)param_2 + sVar2);
    goto LAB_0159b644;
  }
  uVar7 = param_5 - 1;
  if (uVar7 == 0) {
    uVar5 = *(undefined4 *)(param_4 + 2);
    uVar19 = param_4[1];
    uVar18 = *param_4;
    sVar2 = (long)param_4 - (long)param_2;
    if (sVar2 != 0) {
      memmove((void *)((long)param_4 + (0x14 - sVar2)),param_2,sVar2);
    }
    *(undefined4 *)(param_2 + 2) = uVar5;
    param_2[1] = uVar19;
    *param_2 = uVar18;
    return;
  }
  FUN_0159bc34(*(undefined8 *)(param_1 + 2),param_2,(void *)((long)param_2 + param_3 * 0x14));
  uVar19 = param_4[1];
  uVar18 = *param_4;
  puVar16 = (undefined8 *)((long)param_4 + 0x14);
  __src = (undefined8 *)**(long **)(param_1 + 2);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_4 + 2);
  puVar12 = (undefined8 *)((long)param_2 + 0x14);
  param_2[1] = uVar19;
  *param_2 = uVar18;
  iVar3 = *param_1;
LAB_0159b2b8:
  iVar4 = iVar3;
  lVar8 = 0;
  uVar15 = 0;
  puVar14 = puVar16;
  do {
    while (puVar13 = puVar12, *(float *)((long)puVar14 + 0xc) <= *(float *)((long)__src + 0xc)) {
      uVar19 = __src[1];
      uVar18 = *__src;
      puVar16 = __src + 2;
      param_3 = param_3 - 1;
      __src = (undefined8 *)((long)__src + 0x14);
      *(undefined4 *)(puVar13 + 2) = *(undefined4 *)puVar16;
      puVar12 = (undefined8 *)((long)puVar13 + 0x14);
      puVar13[1] = uVar19;
      *puVar13 = uVar18;
      puVar16 = puVar14;
      if (param_3 == 1) goto LAB_0159b5d0;
      lVar8 = 0;
      uVar15 = uVar15 + 1;
      if ((long)iVar4 <= (long)uVar15) goto LAB_0159b338;
    }
    puVar16 = (undefined8 *)((long)puVar14 + 0x14);
    uVar19 = puVar14[1];
    uVar18 = *puVar14;
    uVar15 = 0;
    uVar7 = uVar7 - 1;
    *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(puVar14 + 2);
    __dest = (undefined8 *)((long)puVar13 + 0x14);
    puVar13[1] = uVar19;
    *puVar13 = uVar18;
    puVar14 = __src;
    if (uVar7 == 0) goto LAB_0159b600;
    lVar8 = lVar8 + 1;
    puVar12 = __dest;
    puVar14 = puVar16;
  } while (lVar8 < iVar4);
LAB_0159b338:
  puVar12 = (undefined8 *)((long)puVar13 + 0x14);
  uVar15 = uVar7;
  iVar3 = iVar4;
LAB_0159b344:
  iVar4 = iVar3;
  fVar17 = *(float *)((long)puVar16 + 0xc);
  if (fVar17 <= *(float *)((long)__src + 0xc)) {
    if (((long)param_3 < 2) || (*(float *)(__src + 4) < fVar17)) {
      uVar6 = 0;
      uVar7 = 1;
    }
    else {
      uVar7 = 1;
      do {
        uVar6 = uVar7;
        uVar9 = uVar6 << 1 | 1;
        uVar7 = param_3;
        if (0 < (long)uVar9) {
          uVar7 = uVar9;
        }
      } while (((long)uVar7 < (long)param_3) &&
              (fVar17 <= *(float *)((long)__src + uVar7 * 0x14 + 0xc)));
    }
    uVar9 = param_3;
    if ((long)uVar7 <= (long)param_3) {
      uVar9 = uVar7;
    }
  }
  else {
    uVar6 = 0xffffffffffffffff;
    uVar9 = 0;
  }
  lVar8 = (long)__src + uVar6 * 0x14 + 0x14;
  lVar10 = (long)__src + (uVar9 * 0x14 - lVar8);
  if (lVar10 != 0) {
    uVar7 = (lVar10 >> 2) * -0x3333333333333333;
    do {
      uVar9 = uVar7 >> 1;
      lVar10 = lVar8 + uVar9 * 0x14;
      uVar6 = uVar7 + ~uVar9;
      uVar7 = uVar9;
      if (fVar17 <= *(float *)(lVar10 + 0xc)) {
        lVar8 = lVar10 + 0x14;
        uVar7 = uVar6;
      }
    } while (uVar7 != 0);
  }
  sVar2 = lVar8 - (long)__src;
  if (sVar2 != 0) {
    lVar8 = ((long)sVar2 >> 2) * 4;
    __dest = (undefined8 *)((long)puVar12 + lVar8);
    puVar14 = (undefined8 *)((long)__src + lVar8);
    memmove((void *)((long)__dest - sVar2),__src,sVar2);
    param_3 = param_3 + ((long)sVar2 >> 2) * 0x3333333333333333;
    puVar12 = __dest;
    __src = puVar14;
    if ((long)param_3 < 2) goto LAB_0159b600;
  }
  uVar19 = puVar16[1];
  uVar18 = *puVar16;
  puVar13 = (undefined8 *)((long)puVar16 + 0x14);
  uVar7 = uVar15 - 1;
  *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar16 + 2);
  __dest = (undefined8 *)((long)puVar12 + 0x14);
  puVar12[1] = uVar19;
  *puVar12 = uVar18;
  puVar14 = __src;
  if (uVar7 != 0) {
    fVar17 = *(float *)((long)__src + 0xc);
    if (*(float *)(puVar16 + 4) <= fVar17) {
      uVar9 = 0xffffffffffffffff;
      uVar6 = 0;
    }
    else {
      if (((long)uVar15 < 3) || (*(float *)((long)puVar16 + 0x34) <= fVar17)) {
        uVar9 = 0;
        uVar6 = 1;
      }
      else {
        uVar6 = 1;
        do {
          uVar9 = uVar6;
          uVar1 = uVar9 << 1 | 1;
          uVar6 = uVar7;
          if (0 < (long)uVar1) {
            uVar6 = uVar1;
          }
        } while (((long)uVar6 < (long)uVar7) &&
                (fVar17 < *(float *)((long)puVar13 + uVar6 * 0x14 + 0xc)));
      }
      if ((long)uVar15 <= (long)uVar6) {
        uVar6 = uVar7;
      }
    }
    lVar8 = (long)puVar13 + uVar9 * 0x14 + 0x14;
    lVar10 = (long)puVar13 + (uVar6 * 0x14 - lVar8);
    if (lVar10 != 0) {
      uVar15 = (lVar10 >> 2) * -0x3333333333333333;
      lVar10 = lVar8;
      do {
        uVar6 = uVar15 >> 1;
        lVar11 = lVar10 + uVar6 * 0x14;
        lVar8 = lVar11 + 0x14;
        uVar15 = uVar15 + ~uVar6;
        if (*(float *)(lVar11 + 0xc) <= fVar17) {
          lVar8 = lVar10;
          uVar15 = uVar6;
        }
        lVar10 = lVar8;
      } while (uVar15 != 0);
    }
    __n = lVar8 - (long)puVar13;
    puVar16 = puVar13;
    if (__n != 0) {
      lVar8 = ((long)__n >> 2) * 4;
      puVar16 = (undefined8 *)((long)puVar13 + lVar8);
      memmove(__dest,puVar13,__n);
      uVar7 = uVar7 + ((long)__n >> 2) * 0x3333333333333333;
      __dest = (undefined8 *)((long)__dest + lVar8);
      if (uVar7 == 0) {
        uVar15 = 0;
        goto LAB_0159b600;
      }
    }
    uVar19 = __src[1];
    uVar18 = *__src;
    puVar12 = __src + 2;
    param_3 = param_3 - 1;
    __src = (undefined8 *)((long)__src + 0x14);
    *(undefined4 *)(__dest + 2) = *(undefined4 *)puVar12;
    puVar12 = (undefined8 *)((long)__dest + 0x14);
    __dest[1] = uVar19;
    *__dest = uVar18;
    if (param_3 == 1) goto LAB_0159b5d0;
    uVar15 = uVar7;
    iVar3 = iVar4 + -1;
    if ((0x78 < (long)sVar2) || (0x78 < (long)__n)) goto LAB_0159b344;
    iVar3 = 2;
    if (0 < iVar4) {
      iVar3 = iVar4 + 1;
    }
    goto LAB_0159b2b8;
  }
  uVar15 = 0;
  puVar16 = puVar13;
LAB_0159b600:
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
  if (param_3 == 0) {
    return;
  }
  puVar12 = __dest;
  __src = puVar14;
  if (param_3 != 1) {
    memmove(__dest,puVar14,param_3 * 0x14);
    return;
  }
  goto LAB_0159b61c;
LAB_0159b5d0:
  uVar15 = uVar7;
  if (0 < iVar4) {
    iVar4 = 1;
  }
  *param_1 = iVar4;
LAB_0159b61c:
  if (uVar15 != 0) {
    memmove(puVar12,puVar16,uVar15 * 0x14);
  }
  uVar5 = *(undefined4 *)(__src + 2);
  uVar19 = __src[1];
  uVar18 = *__src;
  param_2 = (undefined8 *)((long)puVar12 + uVar15 * 0x14);
LAB_0159b644:
  *(undefined4 *)(param_2 + 2) = uVar5;
  param_2[1] = uVar19;
  *param_2 = uVar18;
  return;
}


// ==== 0159b69c  FUN_0159b69c  size=1432

void FUN_0159b69c(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,ulong param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar18 = param_3 - 1;
  if (uVar18 == 0) {
    uVar21 = param_2[1];
    uVar20 = *param_2;
    uVar2 = *(undefined4 *)(param_2 + 2);
    sVar3 = (long)param_4 + (param_5 * 0x14 - ((long)param_2 + 0x14));
    if (sVar3 != 0) {
      memmove(param_2,(void *)((long)param_2 + 0x14),sVar3);
    }
    param_2 = (undefined8 *)((long)param_2 + sVar3);
    *(undefined4 *)(param_2 + 2) = uVar2;
    param_2[1] = uVar21;
    *param_2 = uVar20;
    return;
  }
  if (param_5 == 1) {
    uVar2 = *(undefined4 *)(param_4 + 2);
    uVar21 = param_4[1];
    uVar20 = *param_4;
    sVar3 = (long)param_4 - (long)param_2;
    if (sVar3 != 0) {
      memmove((void *)((long)param_4 + (0x14 - sVar3)),param_2,sVar3);
    }
    *(undefined4 *)(param_2 + 2) = uVar2;
    param_2[1] = uVar21;
    *param_2 = uVar20;
    return;
  }
  FUN_0159bc34(*(undefined8 *)(param_1 + 2),param_4,(long)param_4 + param_5 * 0x14);
  puVar14 = (undefined8 *)((long)param_2 + param_3 * 0x14);
  uVar21 = *(undefined8 *)((long)puVar14 + -0xc);
  uVar20 = *(undefined8 *)((long)puVar14 + -0x14);
  lVar7 = param_5 * 0x14 + -0x14;
  param_4 = (undefined8 *)((long)param_4 + lVar7);
  lVar12 = **(long **)(param_1 + 2);
  *(undefined4 *)(param_4 + 2) = *(undefined4 *)((long)puVar14 + -4);
  param_4[1] = uVar21;
  *param_4 = uVar20;
  puVar17 = (undefined8 *)(lVar12 + lVar7);
  param_4 = (undefined8 *)((long)param_4 + -0x14);
  iVar4 = *param_1;
LAB_0159b7bc:
  iVar5 = iVar4;
  lVar7 = 0;
  lVar12 = 0;
  puVar15 = puVar14 + -5;
  do {
    while (puVar14 = param_4, *(float *)((long)puVar17 + 0xc) <= *(float *)((long)puVar15 + 0xc)) {
      uVar21 = puVar17[1];
      uVar20 = *puVar17;
      puVar16 = puVar17 + 2;
      param_5 = param_5 - 1;
      puVar17 = (undefined8 *)((long)puVar17 + -0x14);
      *(undefined4 *)(puVar14 + 2) = *(undefined4 *)puVar16;
      puVar16 = (undefined8 *)((long)puVar14 + -0x14);
      puVar14[1] = uVar21;
      *puVar14 = uVar20;
      if (param_5 == 1) {
        puVar14 = (undefined8 *)((long)puVar15 + 0x14);
        goto LAB_0159bb44;
      }
      lVar12 = 0;
      lVar7 = lVar7 + 1;
      param_4 = puVar16;
      if (iVar5 <= lVar7) goto LAB_0159b848;
    }
    uVar21 = puVar15[1];
    uVar20 = *puVar15;
    uVar18 = uVar18 - 1;
    *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(puVar15 + 2);
    param_4 = (undefined8 *)((long)puVar14 + -0x14);
    puVar14[1] = uVar21;
    *puVar14 = uVar20;
    if (uVar18 == 0) goto LAB_0159bb7c;
    lVar7 = 0;
    lVar12 = lVar12 + 1;
    puVar15 = (undefined8 *)((long)puVar15 + -0x14);
  } while (lVar12 < iVar5);
LAB_0159b848:
  param_4 = (undefined8 *)((long)puVar14 + -0x14);
  puVar15 = (undefined8 *)((long)puVar15 + 0x14);
  iVar4 = iVar5;
LAB_0159b84c:
  iVar5 = iVar4;
  lVar12 = uVar18 - 1;
  fVar19 = *(float *)((long)puVar17 + 0xc);
  lVar7 = lVar12;
  uVar10 = uVar18;
  if (*(float *)((long)param_2 + lVar12 * 0x14 + 0xc) < fVar19) {
    if (((long)uVar18 < 2) || (fVar19 <= *(float *)((long)param_2 + uVar18 * 0x14 + -0x1c))) {
      uVar10 = 0;
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
      do {
        uVar10 = uVar9;
        uVar11 = uVar10 << 1 | 1;
        uVar9 = uVar18;
        if (0 < (long)uVar11) {
          uVar9 = uVar11;
        }
      } while (((long)uVar9 < (long)uVar18) &&
              (*(float *)((long)param_2 + (lVar12 - uVar9) * 0x14 + 0xc) < fVar19));
    }
    uVar11 = uVar18;
    if ((long)uVar9 <= (long)uVar18) {
      uVar11 = uVar9;
    }
    lVar7 = lVar12 - uVar11;
    uVar10 = lVar12 - uVar10;
  }
  lVar7 = (long)param_2 + lVar7 * 0x14 + 0x14;
  lVar12 = (long)param_2 + (uVar10 * 0x14 - lVar7);
  if (lVar12 != 0) {
    uVar10 = (lVar12 >> 2) * -0x3333333333333333;
    do {
      uVar11 = uVar10 >> 1;
      lVar12 = lVar7 + uVar11 * 0x14;
      uVar9 = uVar10 + ~uVar11;
      uVar10 = uVar11;
      if (fVar19 <= *(float *)(lVar12 + 0xc)) {
        lVar7 = lVar12 + 0x14;
        uVar10 = uVar9;
      }
    } while (uVar10 != 0);
  }
  lVar6 = lVar7 - (long)param_2 >> 2;
  lVar12 = uVar18 + lVar6 * 0x3333333333333333;
  puVar14 = puVar15;
  if (lVar12 != 0) {
    puVar14 = (undefined8 *)((long)puVar15 + lVar12 * -0x14);
    if (lVar12 * 0x14 != 0) {
      memmove((void *)((long)param_4 + lVar12 * -0x14 + 0x14),puVar14,lVar12 * 0x14);
    }
    param_4 = (undefined8 *)((long)param_4 + lVar12 * -0x14);
    uVar18 = lVar6 * -0x3333333333333333;
    if (lVar7 - (long)param_2 == 0) {
      uVar18 = 0;
      puVar15 = puVar14;
LAB_0159bb7c:
      if (0 < iVar5) {
        iVar5 = 1;
      }
      *param_1 = iVar5;
      if (param_5 == 0) {
        return;
      }
      puVar14 = puVar15;
      puVar16 = param_4;
      if (param_5 != 1) {
        memmove((void *)((long)param_4 + (1 - param_5) * 0x14),
                (void *)**(undefined8 **)(param_1 + 2),param_5 * 0x14);
        return;
      }
LAB_0159bb94:
      puVar15 = (undefined8 *)((long)puVar16 + uVar18 * -0x14);
      if (uVar18 * 0x14 != 0) {
        memmove((void *)((long)puVar16 + uVar18 * -0x14 + 0x14),
                (void *)((long)puVar14 + uVar18 * -0x14),uVar18 * 0x14);
      }
      uVar21 = puVar17[1];
      uVar20 = *puVar17;
      *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(puVar17 + 2);
      puVar15[1] = uVar21;
      *puVar15 = uVar20;
      return;
    }
  }
  uVar21 = puVar17[1];
  uVar20 = *puVar17;
  puVar15 = puVar17 + 2;
  uVar10 = param_5 - 1;
  puVar17 = (undefined8 *)((long)puVar17 + -0x14);
  *(undefined4 *)(param_4 + 2) = *(undefined4 *)puVar15;
  puVar16 = (undefined8 *)((long)param_4 + -0x14);
  param_4[1] = uVar21;
  *param_4 = uVar20;
  if (uVar10 == 1) goto LAB_0159bb44;
  lVar8 = param_5 - 2;
  fVar19 = *(float *)(puVar14 + -1);
  lVar6 = **(long **)(param_1 + 2);
  uVar9 = uVar10;
  lVar7 = lVar8;
  if (*(float *)(lVar6 + lVar8 * 0x14 + 0xc) <= fVar19) {
    if (((long)param_5 < 3) || (fVar19 < *(float *)(lVar6 + param_5 * 0x14 + -0x30))) {
      uVar9 = 0;
      uVar11 = 1;
    }
    else {
      uVar11 = 1;
      do {
        uVar9 = uVar11;
        uVar1 = uVar9 << 1 | 1;
        uVar11 = uVar10;
        if (0 < (long)uVar1) {
          uVar11 = uVar1;
        }
      } while (((long)uVar11 <= lVar8) &&
              (*(float *)(lVar6 + (lVar8 - uVar11) * 0x14 + 0xc) <= fVar19));
    }
    if ((long)param_5 <= (long)uVar11) {
      uVar11 = uVar10;
    }
    lVar7 = lVar8 - uVar11;
    uVar9 = lVar8 - uVar9;
  }
  lVar7 = lVar6 + lVar7 * 0x14 + 0x14;
  lVar8 = (lVar6 + uVar9 * 0x14) - lVar7;
  if (lVar8 != 0) {
    uVar9 = (lVar8 >> 2) * -0x3333333333333333;
    lVar8 = lVar7;
    do {
      uVar11 = uVar9 >> 1;
      lVar13 = lVar8 + uVar11 * 0x14;
      lVar7 = lVar13 + 0x14;
      uVar9 = uVar9 + ~uVar11;
      if (*(float *)(lVar13 + 0xc) <= fVar19) {
        lVar7 = lVar8;
        uVar9 = uVar11;
      }
      lVar8 = lVar7;
    } while (uVar9 != 0);
  }
  lVar8 = lVar7 - lVar6 >> 2;
  uVar9 = lVar8 * -0x3333333333333333;
  lVar8 = uVar10 + lVar8 * 0x3333333333333333;
  param_5 = uVar10;
  if (lVar8 != 0) {
    param_4 = (undefined8 *)((long)puVar16 + lVar8 * -0x14);
    puVar17 = (undefined8 *)((long)puVar17 + lVar8 * -0x14);
    if (lVar8 * 0x14 != 0) {
      memmove((void *)((long)param_4 + 0x14),(void *)((long)puVar17 + 0x14),lVar8 * 0x14);
    }
    puVar15 = puVar14;
    param_5 = uVar9;
    puVar16 = param_4;
    if (lVar7 - lVar6 < 0x28) goto LAB_0159bb7c;
  }
  puVar15 = (undefined8 *)((long)puVar14 + -0x14);
  uVar21 = *(undefined8 *)((long)puVar14 + -0xc);
  uVar20 = *puVar15;
  uVar18 = uVar18 - 1;
  *(undefined4 *)(puVar16 + 2) = *(undefined4 *)((long)puVar14 + -4);
  param_4 = (undefined8 *)((long)puVar16 + -0x14);
  puVar16[1] = uVar21;
  *puVar16 = uVar20;
  if (uVar18 == 0) goto LAB_0159bb7c;
  iVar4 = iVar5 + -1;
  if ((6 < lVar12) || (6 < lVar8)) goto LAB_0159b84c;
  iVar4 = 2;
  if (0 < iVar5) {
    iVar4 = iVar5 + 1;
  }
  goto LAB_0159b7bc;
LAB_0159bb44:
  if (0 < iVar5) {
    iVar5 = 1;
  }
  *param_1 = iVar5;
  goto LAB_0159bb94;
}


// ==== 0159bc34  FUN_0159bc34  size=380

void FUN_0159bc34(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar3 = param_1[2];
  puVar1 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 2) * -0x3333333333333333;
  lVar5 = lVar3 - (long)puVar1 >> 2;
  if (uVar9 < (ulong)(lVar5 * -0x3333333333333333) || uVar9 + lVar5 * 0x3333333333333333 == 0) {
    lVar3 = param_1[1] - (long)puVar1 >> 2;
    puVar4 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar1));
    puVar7 = puVar4;
    if (uVar9 < (ulong)(lVar3 * -0x3333333333333333) || uVar9 + lVar3 * 0x3333333333333333 == 0) {
      puVar7 = param_3;
    }
    puVar2 = puVar1;
    if (puVar7 != param_2) {
      do {
        puVar8 = (undefined8 *)((long)param_2 + 0x14);
        uVar11 = param_2[1];
        uVar10 = *param_2;
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_2 + 2);
        puVar1 = (undefined8 *)((long)puVar2 + 0x14);
        puVar2[1] = uVar11;
        *puVar2 = uVar10;
        puVar2 = puVar1;
        param_2 = puVar8;
      } while (puVar7 != puVar8);
    }
    if ((ulong)(lVar3 * -0x3333333333333333) <= uVar9 && uVar9 + lVar3 * 0x3333333333333333 != 0) {
      puVar1 = (undefined8 *)param_1[1];
      while (puVar7 != param_3) {
        uVar11 = puVar4[1];
        uVar10 = *puVar4;
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar4 + 2);
        puVar1[1] = uVar11;
        *puVar1 = uVar10;
        puVar4 = (undefined8 *)((long)puVar4 + 0x14);
        puVar1 = (undefined8 *)((long)puVar1 + 0x14);
        puVar7 = puVar4;
      }
      param_1[1] = puVar1;
      return;
    }
LAB_0159bd94:
    param_1[1] = puVar1;
    return;
  }
  if (puVar1 != (undefined8 *)0x0) {
    param_1[1] = puVar1;
    free(puVar1);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0xccccccccccccccd) {
    uVar6 = (lVar3 >> 2) * -0x6666666666666666;
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (0x666666666666665 < (ulong)((lVar3 >> 2) * -0x3333333333333333)) {
      uVar9 = 0xccccccccccccccc;
    }
    if (uVar9 < 0xccccccccccccccd) {
      puVar1 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x14);
      *param_1 = puVar1;
      param_1[1] = puVar1;
      param_1[2] = (void *)((long)puVar1 + uVar9 * 0x14);
      puVar4 = puVar1;
      if (param_2 != param_3) {
        do {
          puVar7 = (undefined8 *)((long)param_2 + 0x14);
          uVar11 = param_2[1];
          uVar10 = *param_2;
          *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_2 + 2);
          puVar1 = (undefined8 *)((long)puVar4 + 0x14);
          puVar4[1] = uVar11;
          *puVar4 = uVar10;
          puVar4 = puVar1;
          param_2 = puVar7;
        } while (param_3 != puVar7);
      }
      goto LAB_0159bd94;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0159bdb0  FUN_0159bdb0  size=1652

void FUN_0159bdb0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  float *pfVar12;
  undefined8 *puVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  
LAB_0159bdc0:
  puVar3 = param_3;
  puVar4 = (undefined8 *)((long)puVar3 - 0x14);
  puVar6 = puVar3 + -5;
  do {
    if (puVar3 == param_2) {
      return;
    }
    uVar7 = ((long)puVar3 - (long)param_1 >> 2) * -0x3333333333333333;
    if (uVar7 < 2) {
      return;
    }
    if (uVar7 == 3) {
      fVar14 = *(float *)(param_1 + 4);
      puVar6 = (undefined8 *)((long)param_1 + 0x14);
      if (*(float *)((long)param_1 + 0xc) < fVar14) {
        if (*(float *)(puVar3 + -1) <= fVar14) {
          uVar2 = *(undefined4 *)(param_1 + 2);
          uVar16 = param_1[1];
          uVar15 = *param_1;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
          param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
          *param_1 = *puVar6;
          *(undefined4 *)((long)param_1 + 0x24) = uVar2;
          *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
          *puVar6 = uVar15;
          if (*(float *)(puVar3 + -1) <= *(float *)(param_1 + 4)) {
            return;
          }
          local_10 = *(undefined4 *)((long)param_1 + 0x24);
          uStack_18 = *(undefined8 *)((long)param_1 + 0x1c);
          local_20 = *puVar6;
          uVar16 = *(undefined8 *)((long)puVar3 - 0xc);
          uVar15 = *puVar4;
          *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)puVar3 - 4);
          *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
          *puVar6 = uVar15;
        }
        else {
          local_10 = *(undefined4 *)(param_1 + 2);
          uStack_18 = param_1[1];
          local_20 = *param_1;
          uVar16 = *(undefined8 *)((long)puVar3 - 0xc);
          uVar15 = *puVar4;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)puVar3 - 4);
          param_1[1] = uVar16;
          *param_1 = uVar15;
        }
        *(undefined4 *)((long)puVar3 - 4) = local_10;
        *(undefined8 *)((long)puVar3 - 0xc) = uStack_18;
        *puVar4 = local_20;
        return;
      }
      if (*(float *)(puVar3 + -1) <= fVar14) {
        return;
      }
      uVar2 = *(undefined4 *)((long)param_1 + 0x24);
      uVar17 = *(undefined8 *)((long)param_1 + 0x1c);
      uVar15 = *puVar6;
      uVar18 = *(undefined8 *)((long)puVar3 - 0xc);
      uVar16 = *puVar4;
      *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)puVar3 - 4);
      *(undefined8 *)((long)param_1 + 0x1c) = uVar18;
      *puVar6 = uVar16;
      *(undefined4 *)((long)puVar3 - 4) = uVar2;
      *(undefined8 *)((long)puVar3 - 0xc) = uVar17;
      *puVar4 = uVar15;
      if (*(float *)(param_1 + 4) <= *(float *)((long)param_1 + 0xc)) {
        return;
      }
      uVar2 = *(undefined4 *)(param_1 + 2);
      uVar16 = param_1[1];
      uVar15 = *param_1;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
      param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
      *param_1 = *puVar6;
      *(undefined4 *)((long)param_1 + 0x24) = uVar2;
      *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
      *puVar6 = uVar15;
      return;
    }
    if (uVar7 == 2) {
      if (*(float *)(puVar3 + -1) <= *(float *)((long)param_1 + 0xc)) {
        return;
      }
      uVar2 = *(undefined4 *)(param_1 + 2);
      uVar17 = param_1[1];
      uVar15 = *param_1;
      uVar18 = *(undefined8 *)((long)puVar3 - 0xc);
      uVar16 = *(undefined8 *)((long)puVar3 - 0x14);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)puVar3 - 4);
      param_1[1] = uVar18;
      *param_1 = uVar16;
      *(undefined4 *)((long)puVar3 - 4) = uVar2;
      *(undefined8 *)((long)puVar3 - 0xc) = uVar17;
      *(undefined8 *)((long)puVar3 - 0x14) = uVar15;
      return;
    }
    if ((long)puVar3 - (long)param_1 < 0xa0) {
      while (puVar6 = param_1, puVar4 != puVar6) {
        param_1 = (undefined8 *)((long)puVar6 + 0x14);
        if ((puVar6 != puVar3) && (puVar11 = puVar6, puVar8 = param_1, param_1 != puVar3)) {
          do {
            puVar5 = puVar8;
            if (*(float *)((long)puVar8 + 0xc) <= *(float *)((long)puVar11 + 0xc)) {
              puVar5 = puVar11;
            }
            puVar8 = (undefined8 *)((long)puVar8 + 0x14);
            puVar11 = puVar5;
          } while (puVar3 != puVar8);
          if (puVar5 != puVar6) {
            uVar2 = *(undefined4 *)(puVar6 + 2);
            uVar17 = puVar6[1];
            uVar15 = *puVar6;
            uVar18 = puVar5[1];
            uVar16 = *puVar5;
            *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar5 + 2);
            puVar6[1] = uVar18;
            *puVar6 = uVar16;
            *(undefined4 *)(puVar5 + 2) = uVar2;
            puVar5[1] = uVar17;
            *puVar5 = uVar15;
          }
        }
      }
      return;
    }
    puVar8 = (undefined8 *)((long)param_1 + (uVar7 >> 1) * 0x14);
    pfVar12 = (float *)((long)puVar8 + 0xc);
    fVar14 = *pfVar12;
    puVar11 = puVar6;
    if (fVar14 <= *(float *)((long)param_1 + 0xc)) {
      if (fVar14 < *(float *)(puVar3 + -1)) {
        uVar2 = *(undefined4 *)(puVar8 + 2);
        uVar17 = puVar8[1];
        uVar15 = *puVar8;
        uVar18 = *(undefined8 *)((long)puVar3 - 0xc);
        uVar16 = *puVar4;
        *(undefined4 *)(puVar8 + 2) = *(undefined4 *)((long)puVar3 - 4);
        puVar8[1] = uVar18;
        *puVar8 = uVar16;
        *(undefined4 *)((long)puVar3 - 4) = uVar2;
        *(undefined8 *)((long)puVar3 - 0xc) = uVar17;
        *puVar4 = uVar15;
        if (*(float *)((long)param_1 + 0xc) < *pfVar12) {
          uVar2 = *(undefined4 *)(param_1 + 2);
          uVar17 = param_1[1];
          uVar15 = *param_1;
          uVar18 = puVar8[1];
          uVar16 = *puVar8;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar8 + 2);
          param_1[1] = uVar18;
          *param_1 = uVar16;
          *(undefined4 *)(puVar8 + 2) = uVar2;
          puVar8[1] = uVar17;
          *puVar8 = uVar15;
          goto LAB_0159bf48;
        }
        goto LAB_0159bf60;
      }
      iVar9 = 0;
      fVar14 = *(float *)((long)param_1 + 0xc);
      fVar19 = *pfVar12;
      if (fVar19 < fVar14) break;
    }
    else {
      if (fVar14 < *(float *)(puVar3 + -1)) {
        uVar2 = *(undefined4 *)(param_1 + 2);
        uVar17 = param_1[1];
        uVar15 = *param_1;
        uVar18 = *(undefined8 *)((long)puVar3 - 0xc);
        uVar16 = *puVar4;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)puVar3 - 4);
        param_1[1] = uVar18;
        *param_1 = uVar16;
        *(undefined4 *)((long)puVar3 - 4) = uVar2;
        *(undefined8 *)((long)puVar3 - 0xc) = uVar17;
        *puVar4 = uVar15;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 2);
        uVar17 = param_1[1];
        uVar15 = *param_1;
        uVar18 = puVar8[1];
        uVar16 = *puVar8;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar8 + 2);
        param_1[1] = uVar18;
        *param_1 = uVar16;
        *(undefined4 *)(puVar8 + 2) = uVar2;
        puVar8[1] = uVar17;
        *puVar8 = uVar15;
        if (*pfVar12 < *(float *)(puVar3 + -1)) {
          uVar2 = *(undefined4 *)(puVar8 + 2);
          uVar17 = puVar8[1];
          uVar15 = *puVar8;
          uVar18 = *(undefined8 *)((long)puVar3 - 0xc);
          uVar16 = *puVar4;
          *(undefined4 *)(puVar8 + 2) = *(undefined4 *)((long)puVar3 - 4);
          puVar8[1] = uVar18;
          *puVar8 = uVar16;
          *(undefined4 *)((long)puVar3 - 4) = uVar2;
          *(undefined8 *)((long)puVar3 - 0xc) = uVar17;
          *puVar4 = uVar15;
LAB_0159bf48:
          iVar9 = 2;
          fVar14 = *(float *)((long)param_1 + 0xc);
          fVar19 = *pfVar12;
          if (fVar14 <= fVar19) goto LAB_0159bf90;
          break;
        }
      }
LAB_0159bf60:
      iVar9 = 1;
      fVar14 = *(float *)((long)param_1 + 0xc);
      fVar19 = *pfVar12;
      if (fVar19 < fVar14) break;
    }
LAB_0159bf90:
    while (puVar5 = puVar11, param_1 != puVar5) {
      puVar11 = (undefined8 *)((long)puVar5 - 0x14);
      if (fVar19 < *(float *)((long)puVar5 + 0xc)) {
        uVar2 = *(undefined4 *)(param_1 + 2);
        uVar17 = param_1[1];
        uVar15 = *param_1;
        iVar9 = iVar9 + 1;
        uVar18 = puVar5[1];
        uVar16 = *puVar5;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar5 + 2);
        param_1[1] = uVar18;
        *param_1 = uVar16;
        *(undefined4 *)(puVar5 + 2) = uVar2;
        puVar5[1] = uVar17;
        *puVar5 = uVar15;
        puVar4 = puVar5;
        goto LAB_0159c0d0;
      }
    }
    puVar8 = (undefined8 *)((long)param_1 + 0x14);
    if (fVar14 <= *(float *)(puVar3 + -1)) {
      if (puVar8 == puVar4) {
        return;
      }
      puVar8 = param_1 + 5;
      while (fVar14 <= *(float *)(puVar8 + -1)) {
        puVar8 = (undefined8 *)((long)puVar8 + 0x14);
        if (puVar3 == puVar8) {
          return;
        }
      }
      uVar2 = *(undefined4 *)((long)puVar8 - 4);
      uVar17 = *(undefined8 *)((long)puVar8 - 0xc);
      uVar15 = *(undefined8 *)((long)puVar8 - 0x14);
      uVar18 = *(undefined8 *)((long)puVar3 - 0xc);
      uVar16 = *puVar4;
      *(undefined4 *)((long)puVar8 - 4) = *(undefined4 *)((long)puVar3 - 4);
      *(undefined8 *)((long)puVar8 - 0xc) = uVar18;
      *(undefined8 *)((long)puVar8 - 0x14) = uVar16;
      *(undefined4 *)((long)puVar3 - 4) = uVar2;
      *(undefined8 *)((long)puVar3 - 0xc) = uVar17;
      *puVar4 = uVar15;
    }
    puVar11 = puVar4;
    if (puVar8 == puVar4) {
      return;
    }
    while( true ) {
      puVar5 = (undefined8 *)((long)puVar8 - 0x14);
      do {
        puVar13 = puVar5;
        puVar5 = (undefined8 *)((long)puVar13 + 0x14);
      } while (*(float *)((long)param_1 + 0xc) <= *(float *)(puVar13 + 4));
      puVar8 = puVar13 + 5;
      do {
        puVar10 = puVar11;
        puVar11 = (undefined8 *)((long)puVar10 - 0x14);
      } while (*(float *)(puVar10 + -1) < *(float *)((long)param_1 + 0xc));
      if (puVar11 <= puVar5) break;
      uVar2 = *(undefined4 *)((long)puVar13 + 0x24);
      uVar17 = *(undefined8 *)((long)puVar13 + 0x1c);
      uVar15 = *puVar5;
      uVar18 = *(undefined8 *)((long)puVar10 - 0xc);
      uVar16 = *puVar11;
      *(undefined4 *)((long)puVar13 + 0x24) = *(undefined4 *)((long)puVar10 - 4);
      *(undefined8 *)((long)puVar13 + 0x1c) = uVar18;
      *puVar5 = uVar16;
      *(undefined4 *)((long)puVar10 - 4) = uVar2;
      *(undefined8 *)((long)puVar10 - 0xc) = uVar17;
      *puVar11 = uVar15;
    }
    param_1 = puVar5;
    if (param_2 < puVar5) {
      return;
    }
  } while( true );
LAB_0159c0d0:
  puVar6 = (undefined8 *)((long)param_1 + 0x14);
  param_3 = puVar6;
  puVar11 = puVar6;
  if (puVar6 < puVar4) {
    while( true ) {
      param_3 = (undefined8 *)((long)puVar11 - 0x14);
      do {
        puVar11 = param_3;
        param_3 = (undefined8 *)((long)puVar11 + 0x14);
      } while (*(float *)((long)puVar8 + 0xc) < *(float *)(puVar11 + 4));
      do {
        puVar5 = puVar4;
        puVar4 = (undefined8 *)((long)puVar5 - 0x14);
      } while (*(float *)(puVar5 + -1) <= *(float *)((long)puVar8 + 0xc));
      if (puVar4 <= param_3) break;
      uVar2 = *(undefined4 *)((long)puVar11 + 0x24);
      uVar17 = *(undefined8 *)((long)puVar11 + 0x1c);
      uVar15 = *param_3;
      iVar9 = iVar9 + 1;
      uVar18 = *(undefined8 *)((long)puVar5 - 0xc);
      uVar16 = *puVar4;
      puVar13 = puVar4;
      if (puVar8 != param_3) {
        puVar13 = puVar8;
      }
      *(undefined4 *)((long)puVar11 + 0x24) = *(undefined4 *)((long)puVar5 - 4);
      *(undefined8 *)((long)puVar11 + 0x1c) = uVar18;
      *param_3 = uVar16;
      *(undefined4 *)((long)puVar5 - 4) = uVar2;
      *(undefined8 *)((long)puVar5 - 0xc) = uVar17;
      *puVar4 = uVar15;
      puVar8 = puVar13;
      puVar11 = puVar11 + 5;
    }
  }
  if ((param_3 != puVar8) && (*(float *)((long)param_3 + 0xc) < *(float *)((long)puVar8 + 0xc))) {
    uVar2 = *(undefined4 *)(param_3 + 2);
    uVar17 = param_3[1];
    uVar15 = *param_3;
    iVar9 = iVar9 + 1;
    uVar18 = puVar8[1];
    uVar16 = *puVar8;
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(puVar8 + 2);
    param_3[1] = uVar18;
    *param_3 = uVar16;
    *(undefined4 *)(puVar8 + 2) = uVar2;
    puVar8[1] = uVar17;
    *puVar8 = uVar15;
  }
  if (param_3 == param_2) {
    return;
  }
  if (iVar9 == 0) {
    puVar4 = param_3;
    if (param_2 < param_3) {
      do {
        if (param_3 == puVar6) {
          return;
        }
        pfVar12 = (float *)((long)puVar6 + 0xc);
        pfVar1 = (float *)(puVar6 + -1);
        puVar6 = (undefined8 *)((long)puVar6 + 0x14);
      } while (*pfVar12 <= *pfVar1);
    }
    else {
      do {
        if (puVar3 == (undefined8 *)((long)puVar4 + 0x14U)) {
          return;
        }
        pfVar12 = (float *)(puVar4 + 4);
        pfVar1 = (float *)((long)puVar4 + 0xc);
        puVar4 = (undefined8 *)((long)puVar4 + 0x14U);
      } while (*pfVar12 <= *pfVar1);
    }
  }
  if (param_3 <= param_2) {
    param_1 = (undefined8 *)((long)param_3 + 0x14);
    param_3 = puVar3;
  }
  goto LAB_0159bdc0;
}


// ==== 0159c424  FUN_0159c424  size=364

void FUN_0159c424(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__src;
  size_t __n;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  
  puVar3 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar3 >> 2) * -0x3333333333333333) < param_2) {
    lVar2 = (long)puVar3 - *param_1 >> 2;
    uVar1 = lVar2 * -0x3333333333333333 + param_2;
    if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1 >> 2;
    uVar6 = lVar5 * -0x6666666666666666;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x666666666666665 < (ulong)(lVar5 * -0x3333333333333333)) {
      uVar1 = 0xccccccccccccccc;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 * 0x14);
    }
    puVar4 = (undefined8 *)(lVar5 + lVar2 * 4);
    puVar7 = (undefined8 *)((long)puVar4 + param_2 * 0x14);
    puVar3 = puVar4;
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 2) = 0xffffffff;
      puVar3 = (undefined8 *)((long)puVar3 + 0x14);
    } while (puVar3 != puVar7);
    __src = (void *)*param_1;
    __n = param_1[1] - (long)__src;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar4 - __n),__src,__n);
    }
    *param_1 = (long)((long)puVar4 - __n);
    param_1[1] = (long)puVar7;
    param_1[2] = lVar5 + uVar1 * 0x14;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    puVar4 = puVar3;
    if (param_2 != 0) {
      puVar4 = (undefined8 *)((long)puVar3 + param_2 * 0x14);
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        *(undefined4 *)(puVar3 + 2) = 0xffffffff;
        puVar3 = (undefined8 *)((long)puVar3 + 0x14);
      } while (puVar3 != puVar4);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 0159c590  FUN_0159c590  size=5108

void FUN_0159c590(int *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  undefined4 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  undefined8 *puVar25;
  long lVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined8 *puVar29;
  int iVar30;
  float fVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  float fVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined4 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  
  lVar12 = **(long **)(param_1 + 4);
  lVar13 = (*(long **)(param_1 + 4))[1];
  plVar1 = (long *)(lVar12 + param_2 * 0x10);
  plVar2 = (long *)(lVar12 + (param_2 + 1) * 0x10);
  lVar20 = *plVar1;
  uVar22 = plVar1[1];
  puVar8 = (undefined8 *)*plVar2;
  uVar19 = plVar2[1];
  plVar1[1] = uVar19 + uVar22;
  if ((lVar13 - lVar12 >> 4) + -3 == param_2) {
    lVar12 = **(long **)(param_1 + 4) + param_2 * 0x10;
    uVar41 = *(undefined8 *)(lVar12 + 0x20);
    puVar16 = (undefined8 *)(**(long **)(param_1 + 4) + (param_2 + 1) * 0x10);
    puVar16[1] = *(undefined8 *)(lVar12 + 0x28);
    *puVar16 = uVar41;
  }
  *(long *)(*(long *)(param_1 + 4) + 8) = *(long *)(*(long *)(param_1 + 4) + 8) + -0x10;
  fVar31 = *(float *)(puVar8 + 1);
  if (fVar31 <= *(float *)(lVar20 + 8)) {
    if (((long)uVar22 < 2) || (*(float *)(lVar20 + 0x14) < fVar31)) {
      uVar11 = 0;
      uVar17 = 1;
    }
    else {
      uVar17 = 1;
      do {
        uVar11 = uVar17;
        uVar24 = uVar11 << 1 | 1;
        uVar17 = uVar22;
        if (0 < (long)uVar24) {
          uVar17 = uVar24;
        }
      } while (((long)uVar17 < (long)uVar22) && (fVar31 <= *(float *)(lVar20 + uVar17 * 0xc + 8)));
    }
    uVar24 = uVar22;
    if ((long)uVar17 <= (long)uVar22) {
      uVar24 = uVar17;
    }
  }
  else {
    uVar11 = 0xffffffffffffffff;
    uVar24 = 0;
  }
  puVar16 = (undefined8 *)(lVar20 + uVar11 * 0xc + 0xc);
  lVar12 = (lVar20 + uVar24 * 0xc) - (long)puVar16;
  if (lVar12 != 0) {
    uVar17 = (lVar12 >> 2) * -0x5555555555555555;
    do {
      uVar24 = uVar17 >> 1;
      uVar11 = uVar17 + ~uVar24;
      uVar17 = uVar24;
      if (fVar31 <= *(float *)((long)puVar16 + uVar24 * 0xc + 8)) {
        puVar16 = (undefined8 *)((long)puVar16 + uVar24 * 0xc + 0xc);
        uVar17 = uVar11;
      }
    } while (uVar17 != 0);
  }
  lVar12 = (long)puVar16 - lVar20 >> 2;
  uVar17 = uVar22 + lVar12 * 0x5555555555555555;
  if (uVar17 == 0) {
    return;
  }
  uVar11 = uVar17 - 1;
  lVar13 = uVar19 - 1;
  fVar34 = *(float *)((long)puVar16 + uVar11 * 0xc + 8);
  if (*(float *)((long)puVar8 + lVar13 * 0xc + 8) <= fVar34) {
    if (((long)uVar19 < 2) || (fVar34 < *(float *)((long)puVar8 + uVar19 * 0xc + -0x10))) {
      uVar18 = 0;
      uVar24 = 1;
    }
    else {
      uVar24 = 1;
      do {
        uVar18 = uVar24;
        uVar3 = uVar18 << 1 | 1;
        uVar24 = uVar19;
        if (0 < (long)uVar3) {
          uVar24 = uVar3;
        }
      } while (((long)uVar24 < (long)uVar19) &&
              (*(float *)((long)puVar8 + (lVar13 - uVar24) * 0xc + 8) <= fVar34));
    }
    uVar3 = uVar19;
    if ((long)uVar24 <= (long)uVar19) {
      uVar3 = uVar24;
    }
    uVar19 = lVar13 - uVar18;
    lVar13 = lVar13 - uVar3;
  }
  lVar13 = (long)puVar8 + lVar13 * 0xc + 0xc;
  lVar14 = (long)puVar8 + (uVar19 * 0xc - lVar13);
  if (lVar14 != 0) {
    uVar19 = (lVar14 >> 2) * -0x5555555555555555;
    lVar14 = lVar13;
    do {
      uVar24 = uVar19 >> 1;
      lVar26 = lVar14 + uVar24 * 0xc;
      lVar13 = lVar26 + 0xc;
      uVar19 = uVar19 + ~uVar24;
      if (*(float *)(lVar26 + 8) <= fVar34) {
        lVar13 = lVar14;
        uVar19 = uVar24;
      }
      lVar14 = lVar13;
    } while (uVar19 != 0);
  }
  lVar13 = lVar13 - (long)puVar8;
  if (lVar13 == 0) {
    return;
  }
  lVar14 = lVar13 >> 2;
  uVar19 = lVar14 * -0x5555555555555555;
  puVar9 = puVar16;
  if ((long)uVar17 <= (long)uVar19) {
    if (uVar17 == 1) {
      lVar20 = lVar20 + lVar12 * 4;
      puVar15 = (undefined8 *)((long)puVar16 + 0xc);
      uVar32 = *(undefined4 *)puVar16;
      puVar21 = (undefined4 *)(lVar20 + 8);
      uVar35 = *puVar21;
      puVar8 = (undefined8 *)((long)puVar8 + lVar14 * 4);
      uVar38 = *(undefined4 *)(lVar20 + 4);
      if (puVar15 != puVar8) {
        uVar41 = *(undefined8 *)((long)puVar16 + 0xc);
        uVar43 = *(undefined4 *)((long)puVar16 + 0x14);
        puVar7 = puVar16 + 3;
        *(undefined4 *)((long)puVar16 + 0xc) = uVar32;
        *(undefined4 *)(puVar16 + 2) = uVar38;
        *(undefined4 *)((long)puVar16 + 0x14) = uVar35;
        *puVar16 = uVar41;
        *puVar21 = uVar43;
        puVar9 = puVar15;
        if (puVar7 != puVar8) {
          uVar41 = *puVar7;
          *(undefined4 *)puVar7 = uVar32;
          *(undefined4 *)((long)puVar16 + 0x1c) = uVar38;
          *puVar15 = uVar41;
          uVar43 = *(undefined4 *)(puVar16 + 4);
          *(undefined4 *)(puVar16 + 4) = uVar35;
          *(undefined4 *)((long)puVar16 + 0x14) = uVar43;
          puVar15 = (undefined8 *)((long)puVar16 + 0x24);
          puVar9 = puVar16 + 3;
          while (puVar15 != puVar8) {
            puVar16 = (undefined8 *)((long)puVar9 + 0xc);
            uVar41 = *puVar16;
            *(undefined4 *)puVar16 = *(undefined4 *)puVar9;
            uVar43 = *(undefined4 *)((long)puVar9 + 0x14);
            *puVar9 = uVar41;
            *(undefined4 *)(puVar9 + 2) = *(undefined4 *)((long)puVar9 + 4);
            *(undefined4 *)((long)puVar9 + 0x14) = *(undefined4 *)(puVar9 + 1);
            *(undefined4 *)(puVar9 + 1) = uVar43;
            puVar15 = puVar9 + 3;
            puVar9 = puVar16;
          }
        }
      }
      goto LAB_0159c8f0;
    }
    if (lVar13 == 0xc) {
      uVar35 = *(undefined4 *)puVar8;
      uVar32 = *(undefined4 *)((long)puVar8 + 4);
      if (puVar16 != puVar8) {
        puVar9 = (undefined8 *)((long)puVar8 + -0xc);
        uVar41 = *puVar9;
        *(undefined4 *)puVar9 = uVar35;
        *puVar8 = uVar41;
        uVar38 = *(undefined4 *)((long)puVar8 + -4);
        *(undefined4 *)(puVar8 + -1) = uVar32;
        *(float *)((long)puVar8 + -4) = fVar31;
        *(undefined4 *)(puVar8 + 1) = uVar38;
        while (puVar9 != puVar16) {
          puVar8 = (undefined8 *)((long)puVar9 + -0xc);
          uVar38 = *(undefined4 *)puVar8;
          *puVar8 = *puVar9;
          uVar43 = *(undefined4 *)(puVar9 + 1);
          *(undefined4 *)puVar9 = uVar38;
          *(undefined4 *)((long)puVar9 + 4) = *(undefined4 *)(puVar9 + -1);
          *(undefined4 *)(puVar9 + 1) = *(undefined4 *)((long)puVar9 + -4);
          *(undefined4 *)((long)puVar9 + -4) = uVar43;
          puVar9 = puVar8;
        }
      }
      goto LAB_0159ca08;
    }
    FUN_0159d984(*(undefined8 *)(param_1 + 2),puVar16,lVar20 + uVar22 * 0xc);
    uVar32 = *(undefined4 *)puVar8;
    lVar20 = lVar20 + lVar12 * 4;
    puVar9 = (undefined8 *)**(ulong **)(param_1 + 2);
    *(undefined4 *)puVar8 = *(undefined4 *)puVar16;
    puVar15 = (undefined8 *)((long)puVar16 + 0xc);
    *(undefined4 *)puVar16 = uVar32;
    uVar32 = *(undefined4 *)((long)puVar8 + 4);
    puVar16 = (undefined8 *)((long)puVar8 + 0xc);
    *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)(lVar20 + 4);
    *(undefined4 *)(lVar20 + 4) = uVar32;
    uVar32 = *(undefined4 *)(puVar8 + 1);
    uVar19 = uVar19 - 1;
    *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(lVar20 + 8);
    *(undefined4 *)(lVar20 + 8) = uVar32;
    iVar4 = *param_1;
LAB_0159d040:
    iVar30 = iVar4;
    lVar12 = 0;
    uVar22 = 0;
    do {
      while (iVar4 = iVar30, *(float *)(puVar9 + 1) < *(float *)(puVar16 + 1)) {
        uVar32 = *(undefined4 *)puVar16;
        uVar22 = 0;
        uVar11 = uVar19 - 1;
        *(undefined4 *)puVar16 = *(undefined4 *)puVar15;
        *(undefined4 *)puVar15 = uVar32;
        uVar32 = *(undefined4 *)((long)puVar16 + 4);
        *(undefined4 *)((long)puVar16 + 4) = *(undefined4 *)((long)puVar15 + 4);
        *(undefined4 *)((long)puVar15 + 4) = uVar32;
        uVar32 = *(undefined4 *)(puVar16 + 1);
        *(undefined4 *)(puVar16 + 1) = *(undefined4 *)(puVar15 + 1);
        *(undefined4 *)(puVar15 + 1) = uVar32;
        puVar8 = (undefined8 *)((long)puVar16 + 0xc);
        puVar15 = (undefined8 *)((long)puVar15 + 0xc);
        puVar23 = puVar9;
        uVar19 = uVar22;
        if (uVar11 == 0) goto LAB_0159d6ac;
        lVar12 = lVar12 + 1;
        puVar16 = puVar8;
        uVar19 = uVar11;
        puVar7 = puVar15;
        if (iVar30 <= lVar12) goto LAB_0159d19c;
      }
      uVar32 = *(undefined4 *)puVar9;
      uVar17 = uVar17 - 1;
      *(undefined4 *)puVar9 = *(undefined4 *)puVar15;
      *(undefined4 *)puVar15 = uVar32;
      uVar32 = *(undefined4 *)((long)puVar9 + 4);
      *(undefined4 *)((long)puVar9 + 4) = *(undefined4 *)((long)puVar15 + 4);
      *(undefined4 *)((long)puVar15 + 4) = uVar32;
      uVar32 = *(undefined4 *)(puVar9 + 1);
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar15 + 1);
      *(undefined4 *)(puVar15 + 1) = uVar32;
      puVar9 = (undefined8 *)((long)puVar9 + 0xc);
      puVar15 = (undefined8 *)((long)puVar15 + 0xc);
      if (uVar17 == 1) goto LAB_0159d504;
      lVar12 = 0;
      uVar22 = uVar22 + 1;
      puVar8 = puVar16;
      uVar11 = uVar19;
      puVar7 = puVar15;
    } while ((long)uVar22 < (long)iVar30);
LAB_0159d19c:
    iVar30 = iVar4;
    fVar31 = *(float *)(puVar8 + 1);
    if (fVar31 <= *(float *)(puVar9 + 1)) {
      if (((long)uVar17 < 2) || (*(float *)((long)puVar9 + 0x14) < fVar31)) {
        uVar19 = 0;
        uVar22 = 1;
      }
      else {
        uVar22 = 1;
        do {
          uVar19 = uVar22;
          uVar24 = uVar19 << 1 | 1;
          uVar22 = uVar17;
          if (0 < (long)uVar24) {
            uVar22 = uVar24;
          }
        } while (((long)uVar22 < (long)uVar17) &&
                (fVar31 <= *(float *)((long)puVar9 + uVar22 * 0xc + 8)));
      }
      uVar24 = uVar17;
      if ((long)uVar22 <= (long)uVar17) {
        uVar24 = uVar22;
      }
    }
    else {
      uVar19 = 0xffffffffffffffff;
      uVar24 = 0;
    }
    lVar12 = (long)puVar9 + uVar19 * 0xc + 0xc;
    lVar20 = (long)puVar9 + (uVar24 * 0xc - lVar12);
    if (lVar20 != 0) {
      uVar22 = (lVar20 >> 2) * -0x5555555555555555;
      do {
        uVar24 = uVar22 >> 1;
        uVar19 = uVar22 + ~uVar24;
        uVar22 = uVar24;
        if (fVar31 <= *(float *)(lVar12 + (uVar24 * 3 + 2) * 4)) {
          lVar12 = lVar12 + (uVar24 * 3 + 3) * 4;
          uVar22 = uVar19;
        }
      } while (uVar22 != 0);
    }
    lVar12 = lVar12 - (long)puVar9;
    if (lVar12 != 0) {
      lVar20 = (lVar12 >> 2) * 4;
      puVar23 = (undefined8 *)((long)puVar9 + lVar20);
      puVar15 = (undefined8 *)((long)puVar7 + lVar20);
      do {
        puVar21 = (undefined4 *)((long)puVar7 + lVar20 + -0xc);
        puVar28 = (undefined4 *)((long)puVar9 + lVar20 + -4);
        uVar32 = puVar28[-2];
        lVar20 = lVar20 + -0xc;
        puVar28[-2] = *puVar21;
        *puVar21 = uVar32;
        uVar32 = puVar28[-1];
        puVar28[-1] = puVar21[1];
        puVar21[1] = uVar32;
        uVar32 = *puVar28;
        *puVar28 = puVar21[2];
        puVar21[2] = uVar32;
      } while (lVar20 != 0);
      uVar17 = uVar17 + (lVar12 >> 2) * 0x5555555555555555;
      puVar9 = puVar23;
      uVar19 = uVar11;
      puVar7 = puVar15;
      if ((long)uVar17 < 2) goto LAB_0159d6ac;
    }
    uVar32 = *(undefined4 *)puVar8;
    puVar29 = (undefined8 *)((long)puVar8 + 0xc);
    uVar19 = uVar11 - 1;
    *(undefined4 *)puVar8 = *(undefined4 *)puVar7;
    *(undefined4 *)puVar7 = uVar32;
    uVar32 = *(undefined4 *)((long)puVar8 + 4);
    puVar15 = (undefined8 *)((long)puVar7 + 0xc);
    *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)((long)puVar7 + 4);
    *(undefined4 *)((long)puVar7 + 4) = uVar32;
    uVar32 = *(undefined4 *)(puVar8 + 1);
    *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar7 + 1);
    *(undefined4 *)(puVar7 + 1) = uVar32;
    puVar23 = puVar9;
    if (uVar19 != 0) {
      fVar31 = *(float *)(puVar9 + 1);
      if (*(float *)((long)puVar8 + 0x14) <= fVar31) {
        uVar24 = 0xffffffffffffffff;
        uVar22 = 0;
      }
      else {
        if (((long)uVar11 < 3) || (*(float *)(puVar8 + 4) <= fVar31)) {
          uVar24 = 0;
          uVar22 = 1;
        }
        else {
          uVar22 = 1;
          do {
            uVar24 = uVar22;
            uVar18 = uVar24 << 1 | 1;
            uVar22 = uVar19;
            if (0 < (long)uVar18) {
              uVar22 = uVar18;
            }
          } while (((long)uVar22 < (long)uVar19) &&
                  (fVar31 < *(float *)((long)puVar29 + uVar22 * 0xc + 8)));
        }
        if ((long)uVar11 <= (long)uVar22) {
          uVar22 = uVar19;
        }
      }
      lVar20 = (long)puVar29 + uVar24 * 0xc + 0xc;
      lVar13 = (long)puVar29 + (uVar22 * 0xc - lVar20);
      if (lVar13 != 0) {
        uVar22 = (lVar13 >> 2) * -0x5555555555555555;
        lVar13 = lVar20;
        do {
          uVar11 = uVar22 >> 1;
          lVar20 = lVar13 + (uVar11 * 3 + 3) * 4;
          uVar22 = uVar22 + ~uVar11;
          if (*(float *)(lVar13 + (uVar11 * 3 + 2) * 4) <= fVar31) {
            lVar20 = lVar13;
            uVar22 = uVar11;
          }
          lVar13 = lVar20;
        } while (uVar22 != 0);
      }
      lVar20 = lVar20 - (long)puVar29;
      puVar16 = puVar29;
      if (lVar20 != 0) {
        lVar13 = lVar20 >> 2;
        puVar16 = (undefined8 *)((long)puVar8 + lVar13 * 4 + 0xc);
        puVar25 = puVar15;
        if (lVar20 - 0xcU < 0x24) {
LAB_0159d3f4:
          do {
            uVar32 = *(undefined4 *)puVar29;
            *(undefined4 *)puVar29 = *(undefined4 *)puVar25;
            *(undefined4 *)puVar25 = uVar32;
            uVar32 = *(undefined4 *)((long)puVar29 + 4);
            *(undefined4 *)((long)puVar29 + 4) = *(undefined4 *)((long)puVar25 + 4);
            *(undefined4 *)((long)puVar25 + 4) = uVar32;
            uVar32 = *(undefined4 *)(puVar29 + 1);
            *(undefined4 *)(puVar29 + 1) = *(undefined4 *)(puVar25 + 1);
            puVar29 = (undefined8 *)((long)puVar29 + 0xc);
            *(undefined4 *)(puVar25 + 1) = uVar32;
            puVar25 = (undefined8 *)((long)puVar25 + 0xc);
          } while (puVar29 != puVar16);
        }
        else {
          uVar22 = (lVar20 - 0xcU) / 0xc;
          lVar14 = uVar22 * 0xc;
          if ((puVar29 < (undefined8 *)((long)puVar7 + lVar14 + 0x18)) &&
             (puVar15 < (undefined8 *)((long)puVar8 + lVar14 + 0x18))) goto LAB_0159d3f4;
          uVar22 = uVar22 + 1;
          uVar24 = uVar22 & 0x3ffffffffffffffc;
          puVar8 = (undefined8 *)((long)puVar29 + uVar24 * 0xc);
          uVar11 = uVar24;
          puVar7 = puVar15;
          do {
            uVar33 = puVar29[1];
            uVar41 = *puVar29;
            uVar37 = puVar29[3];
            uVar36 = puVar29[2];
            uVar42 = *puVar7;
            uVar40 = puVar7[3];
            uVar39 = puVar7[2];
            uVar45 = puVar29[5];
            uVar44 = puVar29[4];
            uVar47 = puVar7[5];
            uVar46 = puVar7[4];
            uVar11 = uVar11 - 4;
            puVar29[1] = puVar7[1];
            *puVar29 = uVar42;
            puVar29[3] = uVar40;
            puVar29[2] = uVar39;
            puVar29[5] = uVar47;
            puVar29[4] = uVar46;
            puVar7[3] = uVar37;
            puVar7[2] = uVar36;
            puVar7[5] = uVar45;
            puVar7[4] = uVar44;
            puVar7[1] = uVar33;
            *puVar7 = uVar41;
            puVar29 = puVar29 + 6;
            puVar7 = puVar7 + 6;
          } while (uVar11 != 0);
          puVar25 = (undefined8 *)((long)puVar15 + uVar24 * 0xc);
          puVar29 = puVar8;
          if (uVar22 != uVar24) goto LAB_0159d3f4;
        }
        uVar19 = uVar19 + lVar13 * 0x5555555555555555;
        puVar15 = (undefined8 *)((long)puVar15 + lVar13 * 4);
        if (uVar19 == 0) {
          uVar19 = 0;
          puVar8 = puVar16;
          goto LAB_0159d6ac;
        }
      }
      uVar32 = *(undefined4 *)puVar9;
      uVar17 = uVar17 - 1;
      *(undefined4 *)puVar9 = *(undefined4 *)puVar15;
      *(undefined4 *)puVar15 = uVar32;
      uVar32 = *(undefined4 *)((long)puVar9 + 4);
      *(undefined4 *)((long)puVar9 + 4) = *(undefined4 *)((long)puVar15 + 4);
      *(undefined4 *)((long)puVar15 + 4) = uVar32;
      uVar32 = *(undefined4 *)(puVar9 + 1);
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar15 + 1);
      puVar9 = (undefined8 *)((long)puVar9 + 0xc);
      *(undefined4 *)(puVar15 + 1) = uVar32;
      puVar15 = (undefined8 *)((long)puVar15 + 0xc);
      if (uVar17 == 1) goto LAB_0159d504;
      puVar8 = puVar16;
      uVar11 = uVar19;
      puVar7 = puVar15;
      iVar4 = iVar30 + -1;
      if ((0x48 < lVar12) || (0x48 < lVar20)) goto LAB_0159d19c;
      iVar4 = 2;
      if (0 < iVar30) {
        iVar4 = iVar30 + 1;
      }
      goto LAB_0159d040;
    }
    uVar19 = 0;
    puVar8 = puVar29;
LAB_0159d6ac:
    if (0 < iVar30) {
      iVar30 = 1;
    }
    *param_1 = iVar30;
    puVar9 = puVar23;
    puVar16 = puVar8;
    if (uVar17 != 1) {
      if (uVar17 == 0) {
        return;
      }
      uVar22 = uVar17 * 0xc - 0xc;
      puVar16 = puVar15;
      puVar8 = puVar23;
      if ((0x23 < uVar22) &&
         ((lVar12 = ((uVar17 * 0xc - 0xc) / 0xc) * 0xc + 0xc,
          (undefined8 *)((long)puVar15 + lVar12) <= puVar23 ||
          ((undefined8 *)((long)puVar23 + lVar12) <= puVar15)))) {
        uVar22 = uVar22 / 0xc + 1;
        uVar11 = uVar22 & 0x3ffffffffffffffc;
        puVar16 = (undefined8 *)((long)puVar15 + uVar11 * 0xc);
        puVar8 = (undefined8 *)((long)puVar23 + uVar11 * 0xc);
        uVar19 = uVar11;
        do {
          uVar33 = puVar9[1];
          uVar41 = *puVar9;
          uVar37 = puVar9[3];
          uVar36 = puVar9[2];
          uVar42 = *puVar15;
          uVar40 = puVar15[3];
          uVar39 = puVar15[2];
          uVar45 = puVar9[5];
          uVar44 = puVar9[4];
          uVar47 = puVar15[5];
          uVar46 = puVar15[4];
          uVar19 = uVar19 - 4;
          puVar9[1] = puVar15[1];
          *puVar9 = uVar42;
          puVar9[3] = uVar40;
          puVar9[2] = uVar39;
          puVar9[5] = uVar47;
          puVar9[4] = uVar46;
          puVar15[3] = uVar37;
          puVar15[2] = uVar36;
          puVar15[5] = uVar45;
          puVar15[4] = uVar44;
          puVar15[1] = uVar33;
          *puVar15 = uVar41;
          puVar9 = puVar9 + 6;
          puVar15 = puVar15 + 6;
        } while (uVar19 != 0);
        if (uVar22 == uVar11) {
          return;
        }
      }
      do {
        uVar32 = *(undefined4 *)puVar8;
        *(undefined4 *)puVar8 = *(undefined4 *)puVar16;
        *(undefined4 *)puVar16 = uVar32;
        uVar32 = *(undefined4 *)((long)puVar8 + 4);
        *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)((long)puVar16 + 4);
        *(undefined4 *)((long)puVar16 + 4) = uVar32;
        uVar32 = *(undefined4 *)(puVar8 + 1);
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar16 + 1);
        puVar8 = (undefined8 *)((long)puVar8 + 0xc);
        *(undefined4 *)(puVar16 + 1) = uVar32;
        puVar16 = (undefined8 *)((long)puVar16 + 0xc);
      } while (puVar8 != (undefined8 *)((long)puVar23 + uVar17 * 0xc));
      return;
    }
    goto LAB_0159d6c0;
  }
  if (uVar17 == 1) {
    lVar20 = lVar20 + lVar12 * 4;
    puVar15 = (undefined8 *)((long)puVar16 + 0xc);
    uVar32 = *(undefined4 *)puVar16;
    puVar21 = (undefined4 *)(lVar20 + 8);
    uVar35 = *puVar21;
    puVar8 = (undefined8 *)((long)puVar8 + lVar14 * 4);
    uVar38 = *(undefined4 *)(lVar20 + 4);
    if (puVar15 != puVar8) {
      uVar41 = *(undefined8 *)((long)puVar16 + 0xc);
      uVar43 = *(undefined4 *)((long)puVar16 + 0x14);
      puVar7 = puVar16 + 3;
      *(undefined4 *)((long)puVar16 + 0xc) = uVar32;
      *(undefined4 *)(puVar16 + 2) = uVar38;
      *(undefined4 *)((long)puVar16 + 0x14) = uVar35;
      *puVar16 = uVar41;
      *puVar21 = uVar43;
      puVar9 = puVar15;
      if (puVar7 != puVar8) {
        uVar41 = *puVar7;
        *(undefined4 *)puVar7 = uVar32;
        *(undefined4 *)((long)puVar16 + 0x1c) = uVar38;
        *puVar15 = uVar41;
        uVar43 = *(undefined4 *)(puVar16 + 4);
        *(undefined4 *)(puVar16 + 4) = uVar35;
        *(undefined4 *)((long)puVar16 + 0x14) = uVar43;
        puVar15 = (undefined8 *)((long)puVar16 + 0x24);
        puVar9 = puVar16 + 3;
        while (puVar15 != puVar8) {
          puVar16 = (undefined8 *)((long)puVar9 + 0xc);
          uVar41 = *puVar16;
          *(undefined4 *)puVar16 = *(undefined4 *)puVar9;
          uVar43 = *(undefined4 *)((long)puVar9 + 0x14);
          *puVar9 = uVar41;
          *(undefined4 *)(puVar9 + 2) = *(undefined4 *)((long)puVar9 + 4);
          *(undefined4 *)((long)puVar9 + 0x14) = *(undefined4 *)(puVar9 + 1);
          *(undefined4 *)(puVar9 + 1) = uVar43;
          puVar15 = puVar9 + 3;
          puVar9 = puVar16;
        }
      }
    }
LAB_0159c8f0:
    *(undefined4 *)puVar9 = uVar32;
    *(undefined4 *)((long)puVar9 + 4) = uVar38;
    *(undefined4 *)(puVar9 + 1) = uVar35;
    return;
  }
  if (lVar13 == 0xc) {
    uVar35 = *(undefined4 *)puVar8;
    uVar32 = *(undefined4 *)((long)puVar8 + 4);
    if (puVar16 != puVar8) {
      puVar9 = (undefined8 *)((long)puVar8 + -0xc);
      uVar41 = *puVar9;
      *(undefined4 *)puVar9 = uVar35;
      *puVar8 = uVar41;
      uVar38 = *(undefined4 *)((long)puVar8 + -4);
      *(undefined4 *)(puVar8 + -1) = uVar32;
      *(float *)((long)puVar8 + -4) = fVar31;
      *(undefined4 *)(puVar8 + 1) = uVar38;
      while (puVar9 != puVar16) {
        puVar8 = (undefined8 *)((long)puVar9 + -0xc);
        uVar38 = *(undefined4 *)puVar8;
        *puVar8 = *puVar9;
        uVar43 = *(undefined4 *)(puVar9 + 1);
        *(undefined4 *)puVar9 = uVar38;
        *(undefined4 *)((long)puVar9 + 4) = *(undefined4 *)(puVar9 + -1);
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)((long)puVar9 + -4);
        *(undefined4 *)((long)puVar9 + -4) = uVar43;
        puVar9 = puVar8;
      }
    }
LAB_0159ca08:
    lVar20 = lVar20 + lVar12 * 4;
    *(undefined4 *)puVar16 = uVar35;
    *(undefined4 *)(lVar20 + 4) = uVar32;
    *(float *)(lVar20 + 8) = fVar31;
    return;
  }
  FUN_0159d984(*(undefined8 *)(param_1 + 2),puVar8,(long)puVar8 + lVar14 * 4);
  lVar13 = lVar14 * 4 + -0xc;
  puVar28 = (undefined4 *)(lVar20 + uVar22 * 0xc);
  puVar21 = (undefined4 *)((long)puVar8 + lVar13);
  uVar32 = puVar28[-3];
  lVar12 = **(long **)(param_1 + 2);
  puVar28[-3] = *puVar21;
  *puVar21 = uVar32;
  uVar32 = puVar28[-2];
  puVar6 = (undefined4 *)(lVar12 + lVar13);
  puVar28[-2] = puVar21[1];
  puVar21[1] = uVar32;
  uVar32 = puVar28[-1];
  puVar10 = puVar21 + -3;
  puVar28[-1] = puVar21[2];
  puVar21[2] = uVar32;
  iVar4 = *param_1;
LAB_0159cad0:
  iVar30 = iVar4;
  lVar20 = 0;
  lVar12 = 0;
  puVar5 = puVar28 + -6;
  do {
    while (puVar28 = puVar10, (float)puVar5[2] < (float)puVar6[2]) {
      uVar32 = *puVar5;
      uVar11 = uVar11 - 1;
      *puVar5 = *puVar28;
      *puVar28 = uVar32;
      uVar32 = puVar5[1];
      puVar5[1] = puVar28[1];
      puVar28[1] = uVar32;
      uVar32 = puVar5[2];
      puVar5[2] = puVar28[2];
      puVar28[2] = uVar32;
      puVar10 = puVar28 + -3;
      if (uVar11 == 0) goto LAB_0159d548;
      lVar20 = 0;
      lVar12 = lVar12 + 1;
      puVar5 = puVar5 + -3;
      if (iVar30 <= lVar12) goto LAB_0159cba8;
    }
    uVar32 = *puVar6;
    uVar19 = uVar19 - 1;
    *puVar6 = *puVar28;
    *puVar28 = uVar32;
    uVar32 = puVar6[1];
    puVar6[1] = puVar28[1];
    puVar28[1] = uVar32;
    uVar32 = puVar6[2];
    puVar6[2] = puVar28[2];
    puVar28[2] = uVar32;
    puVar6 = puVar6 + -3;
    puVar21 = puVar28 + -3;
    if (uVar19 == 1) {
      puVar28 = puVar5 + 3;
      goto LAB_0159d4d4;
    }
    lVar12 = 0;
    lVar20 = lVar20 + 1;
    puVar10 = puVar21;
  } while (lVar20 < iVar30);
LAB_0159cba8:
  puVar10 = puVar28 + -3;
  puVar5 = puVar5 + 3;
  puVar27 = puVar6;
  uVar22 = uVar19;
  iVar4 = iVar30;
LAB_0159cbac:
  iVar30 = iVar4;
  lVar20 = uVar11 - 1;
  fVar31 = (float)puVar27[2];
  lVar12 = lVar20;
  uVar19 = uVar11;
  if (*(float *)((long)puVar16 + lVar20 * 0xc + 8) < fVar31) {
    if (((long)uVar11 < 2) || (fVar31 <= *(float *)((long)puVar16 + uVar11 * 0xc + -0x10))) {
      uVar19 = 0;
      uVar17 = 1;
    }
    else {
      uVar17 = 1;
      do {
        uVar19 = uVar17;
        uVar24 = uVar19 << 1 | 1;
        uVar17 = uVar11;
        if (0 < (long)uVar24) {
          uVar17 = uVar24;
        }
      } while (((long)uVar17 < (long)uVar11) &&
              (*(float *)((long)puVar16 + (lVar20 - uVar17) * 0xc + 8) < fVar31));
    }
    uVar24 = uVar11;
    if ((long)uVar17 <= (long)uVar11) {
      uVar24 = uVar17;
    }
    lVar12 = lVar20 - uVar24;
    uVar19 = lVar20 - uVar19;
  }
  lVar12 = (long)puVar16 + lVar12 * 0xc + 0xc;
  lVar20 = (long)puVar16 + (uVar19 * 0xc - lVar12);
  if (lVar20 != 0) {
    uVar19 = (lVar20 >> 2) * -0x5555555555555555;
    do {
      uVar24 = uVar19 >> 1;
      lVar20 = lVar12 + uVar24 * 0xc;
      uVar17 = uVar19 + ~uVar24;
      uVar19 = uVar24;
      if (fVar31 <= *(float *)(lVar20 + 8)) {
        lVar12 = lVar20 + 0xc;
        uVar19 = uVar17;
      }
    } while (uVar19 != 0);
  }
  lVar13 = lVar12 - (long)puVar16 >> 2;
  lVar20 = uVar11 + lVar13 * 0x5555555555555555;
  puVar28 = puVar5;
  if (lVar20 == 0) {
LAB_0159ccfc:
    uVar32 = *puVar27;
    uVar17 = uVar22 - 1;
    puVar6 = puVar27 + -3;
    *puVar27 = *puVar10;
    *puVar10 = uVar32;
    uVar32 = puVar27[1];
    puVar21 = puVar10 + -3;
    puVar27[1] = puVar10[1];
    puVar10[1] = uVar32;
    uVar32 = puVar27[2];
    puVar27[2] = puVar10[2];
    puVar10[2] = uVar32;
    if (uVar17 == 1) goto LAB_0159d4d4;
    lVar14 = uVar22 - 2;
    fVar31 = (float)puVar28[-1];
    lVar13 = **(long **)(param_1 + 2);
    uVar19 = uVar17;
    lVar12 = lVar14;
    if (*(float *)(lVar13 + lVar14 * 0xc + 8) <= fVar31) {
      if (((long)uVar22 < 3) || (fVar31 < *(float *)(lVar13 + uVar22 * 0xc + -0x1c))) {
        uVar19 = 0;
        uVar24 = 1;
      }
      else {
        uVar24 = 1;
        do {
          uVar19 = uVar24;
          uVar18 = uVar19 << 1 | 1;
          uVar24 = uVar17;
          if (0 < (long)uVar18) {
            uVar24 = uVar18;
          }
        } while (((long)uVar24 <= lVar14) &&
                (*(float *)(lVar13 + (lVar14 - uVar24) * 0xc + 8) <= fVar31));
      }
      if ((long)uVar22 <= (long)uVar24) {
        uVar24 = uVar17;
      }
      lVar12 = lVar14 - uVar24;
      uVar19 = lVar14 - uVar19;
    }
    lVar12 = lVar13 + lVar12 * 0xc + 0xc;
    lVar14 = (lVar13 + uVar19 * 0xc) - lVar12;
    if (lVar14 != 0) {
      uVar19 = (lVar14 >> 2) * -0x5555555555555555;
      lVar14 = lVar12;
      do {
        uVar24 = uVar19 >> 1;
        lVar26 = lVar14 + uVar24 * 0xc;
        lVar12 = lVar26 + 0xc;
        uVar19 = uVar19 + ~uVar24;
        if (*(float *)(lVar26 + 8) <= fVar31) {
          lVar12 = lVar14;
          uVar19 = uVar24;
        }
        lVar14 = lVar12;
      } while (uVar19 != 0);
    }
    lVar12 = lVar12 - lVar13;
    uVar19 = (lVar12 >> 2) * -0x5555555555555555;
    lVar13 = uVar17 + (lVar12 >> 2) * 0x5555555555555555;
    if (lVar13 != 0) {
      uVar17 = (-lVar12 + uVar22 * 0xc) - 0x18;
      puVar6 = puVar6 + lVar13 * -3;
      puVar21 = puVar21 + lVar13 * -3;
      puVar8 = (undefined8 *)(puVar6 + 3);
      puVar5 = puVar21;
      if (uVar17 < 0x24) {
LAB_0159ce74:
        puVar10 = puVar5 + 5;
        do {
          uVar32 = *(undefined4 *)puVar8;
          *(undefined4 *)puVar8 = puVar10[-2];
          puVar10[-2] = uVar32;
          uVar32 = *(undefined4 *)((long)puVar8 + 4);
          *(undefined4 *)((long)puVar8 + 4) = puVar10[-1];
          puVar10[-1] = uVar32;
          uVar32 = *(undefined4 *)(puVar8 + 1);
          *(undefined4 *)(puVar8 + 1) = *puVar10;
          puVar8 = (undefined8 *)((long)puVar8 + 0xc);
          *puVar10 = uVar32;
          puVar10 = puVar10 + 3;
        } while (puVar8 != (undefined8 *)(puVar6 + lVar13 * 3 + 3));
      }
      else {
        lVar14 = (uVar19 + ((-lVar12 + uVar22 * 0xc) - 0x18) / 0xc) - uVar22;
        if ((puVar8 < puVar10 + lVar14 * 3 + 6) &&
           (puVar10 + (uVar19 - uVar22) * 3 + 3 < puVar27 + lVar14 * 3 + 6)) goto LAB_0159ce74;
        uVar17 = uVar17 / 0xc + 1;
        uVar24 = uVar17 & 0x3ffffffffffffffc;
        puVar9 = (undefined8 *)((long)puVar8 + uVar24 * 0xc);
        puVar15 = (undefined8 *)(puVar10 + (uVar19 - uVar22) * 3 + 3);
        uVar22 = uVar24;
        do {
          uVar33 = puVar8[1];
          uVar41 = *puVar8;
          uVar37 = puVar8[3];
          uVar36 = puVar8[2];
          uVar42 = *puVar15;
          uVar40 = puVar15[3];
          uVar39 = puVar15[2];
          uVar45 = puVar8[5];
          uVar44 = puVar8[4];
          uVar47 = puVar15[5];
          uVar46 = puVar15[4];
          uVar22 = uVar22 - 4;
          puVar8[1] = puVar15[1];
          *puVar8 = uVar42;
          puVar8[3] = uVar40;
          puVar8[2] = uVar39;
          puVar8[5] = uVar47;
          puVar8[4] = uVar46;
          puVar15[3] = uVar37;
          puVar15[2] = uVar36;
          puVar15[5] = uVar45;
          puVar15[4] = uVar44;
          puVar15[1] = uVar33;
          *puVar15 = uVar41;
          puVar8 = puVar8 + 6;
          puVar15 = puVar15 + 6;
        } while (uVar22 != 0);
        puVar8 = puVar9;
        puVar5 = puVar21 + uVar24 * 3;
        if (uVar17 != uVar24) goto LAB_0159ce74;
      }
      puVar10 = puVar21;
      puVar5 = puVar28;
      uVar17 = uVar19;
      if (lVar12 < 0x18) goto LAB_0159d548;
    }
    uVar19 = uVar17;
    uVar32 = puVar28[-3];
    puVar5 = puVar28 + -3;
    uVar11 = uVar11 - 1;
    puVar28[-3] = *puVar21;
    *puVar21 = uVar32;
    uVar32 = puVar28[-2];
    puVar10 = puVar21 + -3;
    puVar28[-2] = puVar21[1];
    puVar21[1] = uVar32;
    uVar32 = puVar28[-1];
    puVar28[-1] = puVar21[2];
    puVar21[2] = uVar32;
    if (uVar11 == 0) goto LAB_0159d548;
    puVar27 = puVar6;
    uVar22 = uVar19;
    iVar4 = iVar30 + -1;
    if ((6 < lVar20) || (6 < lVar13)) goto LAB_0159cbac;
    iVar4 = 2;
    if (0 < iVar30) {
      iVar4 = iVar30 + 1;
    }
    goto LAB_0159cad0;
  }
  puVar28 = puVar5 + lVar20 * -3;
  lVar14 = uVar11 * -0xc + lVar13 * 4;
  puVar21 = puVar5 + -1;
  puVar6 = puVar10 + 2;
  do {
    uVar32 = puVar21[-2];
    lVar14 = lVar14 + 0xc;
    puVar21[-2] = puVar6[-2];
    puVar6[-2] = uVar32;
    uVar32 = puVar21[-1];
    puVar21[-1] = puVar6[-1];
    puVar6[-1] = uVar32;
    uVar32 = *puVar21;
    *puVar21 = *puVar6;
    *puVar6 = uVar32;
    puVar21 = puVar21 + -3;
    puVar6 = puVar6 + -3;
  } while (lVar14 != 0);
  puVar10 = puVar10 + lVar20 * -3;
  uVar11 = lVar13 * -0x5555555555555555;
  if (lVar12 - (long)puVar16 != 0) goto LAB_0159ccfc;
  uVar11 = 0;
  puVar6 = puVar27;
  puVar5 = puVar28;
  uVar19 = uVar22;
LAB_0159d548:
  if (0 < iVar30) {
    iVar30 = 1;
  }
  *param_1 = iVar30;
  puVar21 = puVar10;
  puVar28 = puVar5;
  if (uVar19 != 1) {
    if (uVar19 == 0) {
      return;
    }
    puVar9 = (undefined8 *)**(ulong **)(param_1 + 2);
    uVar22 = uVar19 * 0xc - 0xc;
    puVar16 = (undefined8 *)(puVar10 + (1 - uVar19) * 3);
    puVar8 = puVar9;
    if ((0x23 < uVar22) &&
       ((uVar17 = (uVar19 * 0xc - 0xc) / 0xc, puVar10 + (uVar17 - uVar19) * 3 + 6 <= puVar9 ||
        ((undefined8 *)((long)puVar9 + uVar17 * 0xc + 0xc) <= puVar16)))) {
      uVar22 = uVar22 / 0xc + 1;
      uVar11 = uVar22 & 0x3ffffffffffffffc;
      puVar15 = puVar16;
      uVar17 = uVar11;
      do {
        uVar33 = puVar8[1];
        uVar41 = *puVar8;
        uVar37 = puVar8[3];
        uVar36 = puVar8[2];
        uVar42 = *puVar15;
        uVar40 = puVar15[3];
        uVar39 = puVar15[2];
        uVar45 = puVar8[5];
        uVar44 = puVar8[4];
        uVar47 = puVar15[5];
        uVar46 = puVar15[4];
        uVar17 = uVar17 - 4;
        puVar8[1] = puVar15[1];
        *puVar8 = uVar42;
        puVar8[3] = uVar40;
        puVar8[2] = uVar39;
        puVar8[5] = uVar47;
        puVar8[4] = uVar46;
        puVar15[3] = uVar37;
        puVar15[2] = uVar36;
        puVar15[5] = uVar45;
        puVar15[4] = uVar44;
        puVar15[1] = uVar33;
        *puVar15 = uVar41;
        puVar8 = puVar8 + 6;
        puVar15 = puVar15 + 6;
      } while (uVar17 != 0);
      puVar16 = (undefined8 *)((long)puVar16 + uVar11 * 0xc);
      puVar8 = (undefined8 *)((long)puVar9 + uVar11 * 0xc);
      if (uVar22 == uVar11) {
        return;
      }
    }
    do {
      uVar32 = *(undefined4 *)puVar8;
      *(undefined4 *)puVar8 = *(undefined4 *)puVar16;
      *(undefined4 *)puVar16 = uVar32;
      uVar32 = *(undefined4 *)((long)puVar8 + 4);
      *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)((long)puVar16 + 4);
      *(undefined4 *)((long)puVar16 + 4) = uVar32;
      uVar32 = *(undefined4 *)(puVar8 + 1);
      *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar16 + 1);
      puVar8 = (undefined8 *)((long)puVar8 + 0xc);
      *(undefined4 *)(puVar16 + 1) = uVar32;
      puVar16 = (undefined8 *)((long)puVar16 + 0xc);
    } while (puVar8 != (undefined8 *)((long)puVar9 + uVar19 * 0xc));
    return;
  }
LAB_0159d55c:
  if (uVar11 != 0) {
    lVar12 = uVar11 * -0xc;
    puVar28 = puVar28 + -1;
    puVar10 = puVar21 + 2;
    do {
      uVar32 = puVar28[-2];
      lVar12 = lVar12 + 0xc;
      puVar28[-2] = puVar10[-2];
      puVar10[-2] = uVar32;
      uVar32 = puVar28[-1];
      puVar28[-1] = puVar10[-1];
      puVar10[-1] = uVar32;
      uVar32 = *puVar28;
      *puVar28 = *puVar10;
      *puVar10 = uVar32;
      puVar28 = puVar28 + -3;
      puVar10 = puVar10 + -3;
    } while (lVar12 != 0);
  }
  puVar21 = puVar21 + uVar11 * -3;
  uVar32 = *puVar6;
  *puVar6 = *puVar21;
  *puVar21 = uVar32;
  uVar32 = puVar6[1];
  puVar6[1] = puVar21[1];
  puVar21[1] = uVar32;
  uVar32 = puVar6[2];
  puVar6[2] = puVar21[2];
LAB_0159d800:
  puVar21[2] = uVar32;
  return;
LAB_0159d504:
  if (0 < iVar30) {
    iVar30 = 1;
  }
  *param_1 = iVar30;
LAB_0159d6c0:
  if (uVar19 != 0) {
    uVar22 = uVar19 * 0xc - 0xc;
    puVar7 = puVar15;
    puVar8 = puVar16;
    if ((0x23 < uVar22) &&
       ((lVar12 = ((uVar19 * 0xc - 0xc) / 0xc) * 0xc + 0xc,
        (undefined8 *)((long)puVar15 + lVar12) <= puVar16 ||
        ((undefined8 *)((long)puVar16 + lVar12) <= puVar15)))) {
      uVar22 = uVar22 / 0xc + 1;
      uVar11 = uVar22 & 0x3ffffffffffffffc;
      puVar7 = (undefined8 *)((long)puVar15 + uVar11 * 0xc);
      puVar8 = (undefined8 *)((long)puVar16 + uVar11 * 0xc);
      uVar17 = uVar11;
      puVar23 = puVar16;
      puVar29 = puVar15;
      do {
        uVar33 = puVar23[1];
        uVar41 = *puVar23;
        uVar37 = puVar23[3];
        uVar36 = puVar23[2];
        uVar42 = *puVar29;
        uVar40 = puVar29[3];
        uVar39 = puVar29[2];
        uVar45 = puVar23[5];
        uVar44 = puVar23[4];
        uVar47 = puVar29[5];
        uVar46 = puVar29[4];
        uVar17 = uVar17 - 4;
        puVar23[1] = puVar29[1];
        *puVar23 = uVar42;
        puVar23[3] = uVar40;
        puVar23[2] = uVar39;
        puVar23[5] = uVar47;
        puVar23[4] = uVar46;
        puVar29[3] = uVar37;
        puVar29[2] = uVar36;
        puVar29[5] = uVar45;
        puVar29[4] = uVar44;
        puVar29[1] = uVar33;
        *puVar29 = uVar41;
        puVar23 = puVar23 + 6;
        puVar29 = puVar29 + 6;
      } while (uVar17 != 0);
      if (uVar22 == uVar11) goto LAB_0159d7cc;
    }
    do {
      uVar32 = *(undefined4 *)puVar8;
      *(undefined4 *)puVar8 = *(undefined4 *)puVar7;
      *(undefined4 *)puVar7 = uVar32;
      uVar32 = *(undefined4 *)((long)puVar8 + 4);
      *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)((long)puVar7 + 4);
      *(undefined4 *)((long)puVar7 + 4) = uVar32;
      uVar32 = *(undefined4 *)(puVar8 + 1);
      *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar7 + 1);
      puVar8 = (undefined8 *)((long)puVar8 + 0xc);
      *(undefined4 *)(puVar7 + 1) = uVar32;
      puVar7 = (undefined8 *)((long)puVar7 + 0xc);
    } while (puVar8 != (undefined8 *)((long)puVar16 + uVar19 * 0xc));
  }
LAB_0159d7cc:
  puVar21 = (undefined4 *)((long)puVar15 + uVar19 * 0xc);
  uVar32 = *(undefined4 *)puVar9;
  *(undefined4 *)puVar9 = *puVar21;
  *puVar21 = uVar32;
  uVar32 = *(undefined4 *)((long)puVar9 + 4);
  *(undefined4 *)((long)puVar9 + 4) = puVar21[1];
  puVar21[1] = uVar32;
  uVar32 = *(undefined4 *)(puVar9 + 1);
  *(undefined4 *)(puVar9 + 1) = puVar21[2];
  goto LAB_0159d800;
LAB_0159d4d4:
  if (0 < iVar30) {
    iVar30 = 1;
  }
  *param_1 = iVar30;
  goto LAB_0159d55c;
}


// ==== 0159d984  FUN_0159d984  size=608

void FUN_0159d984(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  lVar5 = param_1[2];
  puVar3 = (undefined8 *)*param_1;
  uVar12 = ((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555;
  lVar7 = lVar5 - (long)puVar3 >> 2;
  if ((ulong)(lVar7 * -0x5555555555555555) <= uVar12 && uVar12 + lVar7 * 0x5555555555555555 != 0) {
    if (puVar3 != (undefined8 *)0x0) {
      param_1[1] = (long)puVar3;
      free(puVar3);
      lVar5 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (uVar12 < 0x1555555555555556) {
      uVar8 = (lVar5 >> 2) * 0x5555555555555556;
      if (uVar12 <= uVar8) {
        uVar12 = uVar8;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar5 >> 2) * -0x5555555555555555)) {
        uVar12 = 0x1555555555555555;
      }
      if (uVar12 < 0x1555555555555556) {
        puVar4 = (undefined8 *)FUN_0068b3fc(uVar12 * 0xc);
        *param_1 = (long)puVar4;
        param_1[1] = (long)puVar4;
        param_1[2] = (long)puVar4 + uVar12 * 0xc;
        puVar3 = puVar4;
        if (param_2 != param_3) {
          do {
            puVar11 = (undefined8 *)((long)param_2 + 0xc);
            uVar6 = *param_2;
            *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_2 + 1);
            puVar4 = (undefined8 *)((long)puVar3 + 0xc);
            *puVar3 = uVar6;
            puVar3 = puVar4;
            param_2 = puVar11;
          } while (param_3 != puVar11);
        }
        param_1[1] = (long)puVar4;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[1] - (long)puVar3 >> 2;
  puVar4 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar3));
  puVar11 = puVar4;
  if (uVar12 < (ulong)(lVar5 * -0x5555555555555555) || uVar12 + lVar5 * 0x5555555555555555 == 0) {
    puVar11 = param_3;
  }
  if ((long)puVar11 - (long)param_2 != 0) {
    uVar8 = ((long)puVar11 - (long)param_2) - 0xc;
    if (0x23 < uVar8) {
      uVar8 = uVar8 / 0xc;
      lVar7 = uVar8 * 0xc + 0xc;
      if (((undefined8 *)((long)puVar3 + lVar7) <= param_2) ||
         ((undefined8 *)((long)param_2 + lVar7) <= puVar3)) {
        uVar8 = uVar8 + 1;
        uVar9 = uVar8 & 0x3ffffffffffffffc;
        puVar1 = (undefined8 *)((long)puVar3 + uVar9 * 0xc);
        puVar2 = (undefined8 *)((long)param_2 + uVar9 * 0xc);
        uVar10 = uVar9;
        do {
          uVar13 = param_2[1];
          uVar6 = *param_2;
          uVar16 = param_2[3];
          uVar15 = param_2[2];
          uVar19 = *puVar3;
          uVar18 = puVar3[3];
          uVar17 = puVar3[2];
          uVar21 = param_2[5];
          uVar20 = param_2[4];
          uVar23 = puVar3[5];
          uVar22 = puVar3[4];
          uVar10 = uVar10 - 4;
          param_2[1] = puVar3[1];
          *param_2 = uVar19;
          param_2[3] = uVar18;
          param_2[2] = uVar17;
          param_2[5] = uVar23;
          param_2[4] = uVar22;
          puVar3[3] = uVar16;
          puVar3[2] = uVar15;
          puVar3[5] = uVar21;
          puVar3[4] = uVar20;
          puVar3[1] = uVar13;
          *puVar3 = uVar6;
          param_2 = param_2 + 6;
          puVar3 = puVar3 + 6;
        } while (uVar10 != 0);
        puVar3 = puVar1;
        param_2 = puVar2;
        if (uVar8 == uVar9) goto LAB_0159db88;
      }
    }
    do {
      uVar14 = *(undefined4 *)param_2;
      *(undefined4 *)param_2 = *(undefined4 *)puVar3;
      *(undefined4 *)puVar3 = uVar14;
      uVar14 = *(undefined4 *)((long)param_2 + 4);
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)puVar3 + 4);
      *(undefined4 *)((long)puVar3 + 4) = uVar14;
      uVar14 = *(undefined4 *)(param_2 + 1);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(puVar3 + 1);
      param_2 = (undefined8 *)((long)param_2 + 0xc);
      *(undefined4 *)(puVar3 + 1) = uVar14;
      puVar3 = (undefined8 *)((long)puVar3 + 0xc);
    } while (param_2 != puVar11);
  }
LAB_0159db88:
  if ((ulong)(lVar5 * -0x5555555555555555) <= uVar12 && uVar12 + lVar5 * 0x5555555555555555 != 0) {
    puVar3 = (undefined8 *)param_1[1];
    while (puVar11 != param_3) {
      uVar6 = *puVar4;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar4 + 1);
      *puVar3 = uVar6;
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
      puVar3 = (undefined8 *)((long)puVar3 + 0xc);
      puVar11 = puVar4;
    }
    param_1[1] = (long)puVar3;
    return;
  }
  param_1[1] = (long)puVar3;
  return;
}


// ==== 0159dbe4  FUN_0159dbe4  size=296

undefined8 FUN_0159dbe4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  
  fVar5 = *(float *)(param_2 + 1);
  fVar1 = *(float *)(param_1 + 1);
  if (fVar5 <= fVar1) {
    if (*(float *)(param_3 + 1) <= fVar5) {
      return 0;
    }
    uVar2 = *param_2;
    uVar3 = *(undefined4 *)param_3;
    *(int *)param_3 = (int)uVar2;
    *(undefined4 *)param_2 = uVar3;
    *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
    *param_3 = uVar2;
    *(float *)(param_3 + 1) = fVar5;
    fVar1 = *(float *)(param_1 + 1);
    if (fVar1 < *(float *)(param_2 + 1)) {
      uVar2 = *param_1;
      uVar3 = *(undefined4 *)param_2;
      *(int *)param_2 = (int)uVar2;
      *(undefined4 *)param_1 = uVar3;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
      *param_2 = uVar2;
      *(float *)(param_2 + 1) = fVar1;
      return 2;
    }
  }
  else {
    uVar4 = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)((long)param_1 + 4);
    if (fVar5 < *(float *)(param_3 + 1)) {
      uVar6 = *(undefined4 *)param_3;
      *(undefined4 *)param_3 = uVar4;
      *(undefined4 *)param_1 = uVar6;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_3 + 4);
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)param_3 = uVar4;
      *(undefined4 *)((long)param_3 + 4) = uVar3;
      *(float *)(param_3 + 1) = fVar1;
      return 1;
    }
    uVar6 = *(undefined4 *)param_2;
    *(undefined4 *)param_2 = uVar4;
    *(undefined4 *)param_1 = uVar6;
    *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)param_2 = uVar4;
    *(undefined4 *)((long)param_2 + 4) = uVar3;
    *(float *)(param_2 + 1) = fVar1;
    if (fVar1 < *(float *)(param_3 + 1)) {
      uVar6 = *(undefined4 *)param_3;
      *(undefined4 *)param_3 = uVar4;
      *(undefined4 *)param_2 = uVar6;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)param_3 = uVar4;
      *(undefined4 *)((long)param_3 + 4) = uVar3;
      *(float *)(param_3 + 1) = fVar1;
      return 2;
    }
  }
  return 1;
}


// ==== 0159dd0c  FUN_0159dd0c  size=524

void FUN_0159dd0c(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *__ptr_00;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  
  uVar12 = DAT_00419048;
  puVar6 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar6 >> 4) * -0x5555555555555555) < param_2) {
    lVar5 = (long)puVar6 - *param_1 >> 4;
    uVar1 = lVar5 * -0x5555555555555555 + param_2;
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar9 = param_1[2] - *param_1 >> 4;
    uVar10 = lVar9 * 0x5555555555555556;
    if (uVar1 <= uVar10) {
      uVar1 = uVar10;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
      uVar1 = 0x555555555555555;
    }
    if (uVar1 == 0) {
      lVar9 = 0;
    }
    else {
      if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar9 = FUN_0068b3fc(uVar1 * 0x30);
    }
    uVar12 = DAT_00419048;
    puVar8 = (undefined8 *)(lVar9 + lVar5 * 0x10);
    puVar7 = puVar8 + param_2 * 6;
    puVar6 = puVar8;
    do {
      puVar6[4] = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      puVar6[5] = uVar12;
      puVar6 = puVar6 + 6;
    } while (puVar6 != puVar7);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    lVar9 = lVar9 + uVar1 * 0x30;
    if (pvVar2 == __ptr) {
      *param_1 = (long)puVar8;
      param_1[1] = (long)puVar7;
      param_1[2] = lVar9;
    }
    else {
      lVar5 = 0;
      do {
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar5 + -0x30);
        uVar3 = *(undefined4 *)((long)pvVar2 + lVar5 + -0x28);
        *(undefined8 *)((long)puVar8 + lVar5 + -0x18) = 0;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x10) = 0;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x20) = 0;
        *(undefined4 *)((long)puVar8 + lVar5 + -0x28) = uVar3;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x30) = uVar12;
        lVar11 = lVar5 + -0x30;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x20) =
             *(undefined8 *)((long)pvVar2 + lVar5 + -0x20);
        *(undefined8 *)((long)puVar8 + lVar5 + -0x18) =
             *(undefined8 *)((long)pvVar2 + lVar5 + -0x18);
        *(undefined8 *)((long)puVar8 + lVar5 + -0x10) =
             *(undefined8 *)((long)pvVar2 + lVar5 + -0x10);
        *(undefined8 *)((long)pvVar2 + lVar5 + -0x20) = 0;
        *(undefined8 *)((long)pvVar2 + lVar5 + -0x18) = 0;
        *(undefined8 *)((long)pvVar2 + lVar5 + -0x10) = 0;
        *(undefined8 *)((long)puVar8 + lVar5 + -8) = *(undefined8 *)((long)pvVar2 + lVar5 + -8);
        lVar5 = lVar11;
      } while ((long)__ptr - (long)pvVar2 != lVar11);
      __ptr = (void *)*param_1;
      pvVar2 = (void *)param_1[1];
      *param_1 = (long)puVar8 + lVar11;
      param_1[1] = (long)puVar7;
      param_1[2] = lVar9;
      while (pvVar4 = pvVar2, __ptr != pvVar4) {
        __ptr_00 = *(void **)((long)pvVar4 + -0x20);
        pvVar2 = (void *)((long)pvVar4 + -0x30);
        if (__ptr_00 != (void *)0x0) {
          *(void **)((long)pvVar4 + -0x18) = __ptr_00;
          free(__ptr_00);
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar7 = puVar6;
    if (param_2 != 0) {
      puVar7 = puVar6 + param_2 * 6;
      do {
        puVar6[4] = 0;
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[3] = 0;
        puVar6[2] = 0;
        puVar6[5] = uVar12;
        puVar6 = puVar6 + 6;
      } while (puVar6 != puVar7);
    }
    param_1[1] = (long)puVar7;
  }
  return;
}


// ==== 0159df18  FUN_0159df18  size=92

void FUN_0159df18(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 0159df38 to 0159df47 has its CatchHandler @ 0159df74 */
  FUN_0159dfb4(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 0159dfb4  FUN_0159dfb4  size=1104

void FUN_0159dfb4(undefined8 param_1,long *param_2,float *param_3,float *param_4,ulong param_5)

{
  bool bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  long lVar11;
  float fVar12;
  ulong uVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  ulong unaff_x21;
  ulong uVar17;
  float fVar18;
  undefined4 local_68 [2];
  undefined8 local_60;
  long *local_58;
  float *local_50;
  ulong uStack_48;
  
  lVar7 = (long)param_4 - (long)param_3;
  if (0xf < lVar7) {
    if (lVar7 < 0x100) {
      pfVar8 = param_3 + 2;
      if (param_3 + 2 != param_4) {
        if (param_3[3] <= param_3[1]) {
          pfVar8 = param_3 + 5;
          do {
            pfVar6 = pfVar8 + -1;
            if (param_4 <= pfVar6) break;
            fVar18 = *pfVar8;
            pfVar10 = pfVar8 + -2;
            pfVar8 = pfVar8 + 2;
          } while (fVar18 <= *pfVar10);
        }
        else {
          lVar7 = 0;
          do {
            lVar11 = lVar7;
            pfVar6 = (float *)((long)param_3 + lVar11 + 0x10);
            if (param_4 <= pfVar6) break;
            lVar7 = lVar11 + 8;
          } while (*(float *)((long)param_3 + lVar11 + 0xc) <
                   *(float *)((long)param_3 + lVar11 + 0x14));
          if ((param_3 < (float *)((long)param_3 + lVar11 + 8)) && (lVar11 != -0x10)) {
            lVar7 = 0;
            pfVar8 = param_3;
            do {
              lVar4 = lVar11 + lVar7;
              fVar18 = *pfVar8;
              lVar5 = lVar7 + lVar11;
              lVar7 = lVar7 + -8;
              *pfVar8 = *(float *)((long)param_3 + lVar4 + 8);
              *(float *)((long)param_3 + lVar4 + 8) = fVar18;
              fVar18 = pfVar8[1];
              pfVar8[1] = *(float *)((long)param_3 + lVar4 + 0xc);
              pfVar8 = pfVar8 + 2;
              *(float *)((long)param_3 + lVar4 + 0xc) = fVar18;
            } while (pfVar8 < (float *)((long)param_3 + lVar5));
          }
        }
        pfVar8 = pfVar6 + 2;
        if (pfVar6 != param_3) {
          pfVar8 = pfVar6;
        }
      }
      for (; pfVar8 < param_4; pfVar8 = pfVar8 + 2) {
        fVar18 = pfVar8[1];
        pfVar6 = param_3;
        if ((long)pfVar8 - (long)param_3 == 0) {
          fVar12 = *pfVar8;
          pfVar10 = pfVar8;
          if (param_3 < pfVar8) goto LAB_0159e3e0;
        }
        else {
          uVar13 = (long)pfVar8 - (long)param_3 >> 3;
          do {
            uVar14 = uVar13 >> 1;
            uVar17 = uVar13 + ~uVar14;
            uVar13 = uVar14;
            if (fVar18 <= pfVar6[uVar14 * 2 + 1]) {
              pfVar6 = pfVar6 + uVar14 * 2 + 2;
              uVar13 = uVar17;
            }
          } while (uVar13 != 0);
          fVar12 = *pfVar8;
          pfVar10 = pfVar8;
          if (pfVar6 < pfVar8) {
LAB_0159e3e0:
            do {
              pfVar15 = pfVar10 + -2;
              *pfVar10 = *pfVar15;
              pfVar10[1] = pfVar10[-1];
              pfVar10 = pfVar15;
            } while (pfVar6 < pfVar15);
          }
        }
        *pfVar6 = fVar12;
        pfVar6[1] = fVar18;
      }
    }
    else {
      uVar17 = lVar7 >> 3;
      uVar13 = 0;
      local_68[0] = 7;
      uVar14 = uVar17;
      do {
        uVar9 = uVar14 >> 1;
        uVar13 = uVar14 & 1 | uVar13;
        bVar1 = 0x3f < uVar14;
        uVar14 = uVar9;
      } while (bVar1);
      uVar13 = uVar13 + uVar9;
      local_60 = param_1;
      local_58 = param_2;
      do {
        if (param_3 + 2 == param_4) {
          uVar14 = 1;
          uVar9 = uVar14;
          if (1 < (long)uVar13) goto LAB_0159e1e0;
        }
        else {
          if (param_3[3] <= param_3[1]) {
            pfVar8 = param_3 + 5;
            do {
              pfVar6 = pfVar8 + -1;
              if (param_4 <= pfVar6) break;
              fVar18 = *pfVar8;
              pfVar10 = pfVar8 + -2;
              pfVar8 = pfVar8 + 2;
            } while (fVar18 <= *pfVar10);
          }
          else {
            lVar7 = 0;
            do {
              lVar11 = lVar7;
              pfVar6 = (float *)((long)param_3 + lVar11 + 0x10);
              if (param_4 <= pfVar6) break;
              lVar7 = lVar11 + 8;
            } while (*(float *)((long)param_3 + lVar11 + 0xc) <
                     *(float *)((long)param_3 + lVar11 + 0x14));
            pfVar8 = (float *)((long)param_3 + lVar11 + 8);
            if ((param_3 < pfVar8) && (pfVar10 = param_3, lVar11 != -0x10)) {
              do {
                fVar18 = *pfVar10;
                *pfVar10 = *pfVar8;
                *pfVar8 = fVar18;
                fVar18 = pfVar10[1];
                pfVar10[1] = pfVar8[1];
                pfVar8[1] = fVar18;
                pfVar10 = pfVar10 + 2;
                pfVar8 = pfVar8 + -2;
              } while (pfVar10 < pfVar8);
            }
          }
          uVar14 = (long)pfVar6 - (long)param_3 >> 3;
          uVar9 = uVar14;
          if ((long)uVar14 < (long)uVar13) {
LAB_0159e1e0:
            uVar14 = uVar13;
            if ((long)uVar17 <= (long)uVar13) {
              uVar14 = uVar17;
            }
            pfVar8 = param_3 + uVar9 * 2 + 2;
            if (uVar9 != 0) {
              pfVar8 = param_3 + uVar9 * 2;
            }
            for (; pfVar8 < param_3 + uVar14 * 2; pfVar8 = pfVar8 + 2) {
              fVar18 = pfVar8[1];
              pfVar6 = param_3;
              if ((long)pfVar8 - (long)param_3 != 0) {
                uVar9 = (long)pfVar8 - (long)param_3 >> 3;
                do {
                  uVar16 = uVar9 >> 1;
                  uVar2 = uVar9 + ~uVar16;
                  uVar9 = uVar16;
                  if (fVar18 <= pfVar6[uVar16 * 2 + 1]) {
                    pfVar6 = pfVar6 + uVar16 * 2 + 2;
                    uVar9 = uVar2;
                  }
                } while (uVar9 != 0);
              }
              fVar12 = *pfVar8;
              pfVar10 = pfVar8;
              while (pfVar6 < pfVar10) {
                *pfVar10 = pfVar10[-2];
                pfVar10[1] = pfVar10[-1];
                pfVar10 = pfVar10 + -2;
              }
              *pfVar6 = fVar12;
              pfVar6[1] = fVar18;
            }
          }
        }
        puVar3 = (undefined8 *)local_58[1];
        local_50 = param_3;
        uStack_48 = uVar14;
        if (puVar3 < (undefined8 *)local_58[2]) {
          puVar3[1] = uVar14;
          *puVar3 = param_3;
          local_58[1] = (long)(puVar3 + 2);
        }
        else {
          FUN_00732258(local_58,&local_50);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_0159e404(local_68,unaff_x21);
        uVar17 = uVar17 - uVar14;
        param_3 = param_3 + uVar14 * 2;
      } while (uVar17 != 0);
      lVar7 = *local_58;
      lVar11 = local_58[1] - lVar7;
      while (uVar13 = lVar11 >> 4, 1 < uVar13) {
        lVar5 = uVar13 - 2;
        if ((0x20 < lVar11) &&
           (lVar5 = uVar13 - 3,
           *(long *)(lVar7 + uVar13 * 0x10 + -8) <= *(long *)(lVar7 + (uVar13 - 3) * 0x10 + 8))) {
          lVar5 = uVar13 - 2;
        }
        param_4 = (float *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_0159e4f8(local_68,lVar5,param_4);
        lVar7 = *local_58;
        lVar11 = local_58[1] - lVar7;
      }
    }
  }
  return;
}


// ==== 0159e404  FUN_0159e404  size=244

void FUN_0159e404(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_0159e4cc:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_0159e4cc;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_0159e4f8(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 0159e4f8  FUN_0159e4f8  size=528

void FUN_0159e4f8(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  float fVar15;
  undefined8 uVar16;
  
  lVar7 = **(long **)(param_1 + 0x10);
  lVar9 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar7 + param_2 * 0x10);
  plVar2 = (long *)(lVar7 + (param_2 + 1) * 0x10);
  lVar4 = *plVar1;
  uVar8 = plVar1[1];
  lVar5 = *plVar2;
  uVar13 = plVar2[1];
  plVar1[1] = uVar13 + uVar8;
  if ((lVar9 - lVar7 >> 4) + -3 == param_2) {
    lVar7 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar16 = *(undefined8 *)(lVar7 + 0x20);
    puVar6 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar6[1] = *(undefined8 *)(lVar7 + 0x28);
    *puVar6 = uVar16;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  fVar15 = *(float *)(lVar5 + 4);
  if (fVar15 <= *(float *)(lVar4 + 4)) {
    if (((long)uVar8 < 2) || (*(float *)(lVar4 + 0xc) < fVar15)) {
      uVar11 = 0;
      uVar12 = 1;
    }
    else {
      uVar12 = 1;
      do {
        uVar11 = uVar12;
        uVar14 = uVar11 << 1 | 1;
        uVar12 = uVar8;
        if (0 < (long)uVar14) {
          uVar12 = uVar14;
        }
      } while (((long)uVar12 < (long)uVar8) && (fVar15 <= *(float *)(lVar4 + uVar12 * 8 + 4)));
    }
    uVar14 = uVar8;
    if ((long)uVar12 <= (long)uVar8) {
      uVar14 = uVar12;
    }
  }
  else {
    uVar11 = 0xffffffffffffffff;
    uVar14 = 0;
  }
  lVar7 = lVar4 + uVar11 * 8 + 8;
  lVar9 = (lVar4 + uVar14 * 8) - lVar7;
  if (lVar9 != 0) {
    uVar12 = lVar9 >> 3;
    do {
      uVar14 = uVar12 >> 1;
      lVar9 = lVar7 + uVar14 * 8;
      uVar11 = uVar12 + ~uVar14;
      uVar12 = uVar14;
      if (fVar15 <= *(float *)(lVar9 + 4)) {
        lVar7 = lVar9 + 8;
        uVar12 = uVar11;
      }
    } while (uVar12 != 0);
  }
  lVar4 = uVar8 - (lVar7 - lVar4 >> 3);
  if (lVar4 != 0) {
    lVar9 = uVar13 - 1;
    fVar15 = *(float *)(lVar7 + lVar4 * 8 + -4);
    if (*(float *)(lVar5 + lVar9 * 8 + 4) <= fVar15) {
      if (((long)uVar13 < 2) || (fVar15 < *(float *)(lVar5 + uVar13 * 8 + -0xc))) {
        uVar12 = 0;
        uVar8 = 1;
      }
      else {
        uVar8 = 1;
        do {
          uVar12 = uVar8;
          uVar11 = uVar12 << 1 | 1;
          uVar8 = uVar13;
          if (0 < (long)uVar11) {
            uVar8 = uVar11;
          }
        } while (((long)uVar8 < (long)uVar13) &&
                (*(float *)(lVar5 + (lVar9 - uVar8) * 8 + 4) <= fVar15));
      }
      uVar11 = uVar13;
      if ((long)uVar8 <= (long)uVar13) {
        uVar11 = uVar8;
      }
      uVar13 = lVar9 - uVar12;
      lVar9 = lVar9 - uVar11;
    }
    lVar9 = lVar5 + lVar9 * 8 + 8;
    lVar10 = (lVar5 + uVar13 * 8) - lVar9;
    if (lVar10 != 0) {
      uVar8 = lVar10 >> 3;
      lVar10 = lVar9;
      do {
        uVar13 = uVar8 >> 1;
        lVar3 = lVar10 + uVar13 * 8;
        lVar9 = lVar3 + 8;
        uVar8 = uVar8 + ~uVar13;
        if (*(float *)(lVar3 + 4) <= fVar15) {
          lVar9 = lVar10;
          uVar8 = uVar13;
        }
        lVar10 = lVar9;
      } while (uVar8 != 0);
    }
    if (lVar9 - lVar5 != 0) {
      lVar9 = lVar9 - lVar5 >> 3;
      if (lVar4 <= lVar9) {
        FUN_0159e708(param_1,lVar7,lVar4,lVar5,lVar9,param_3);
        return;
      }
      FUN_0159ebfc();
      return;
    }
  }
  return;
}


