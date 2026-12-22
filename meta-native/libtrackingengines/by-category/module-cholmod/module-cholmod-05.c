// module-cholmod part 5 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   018af9dc  FUN_018af9dc  [none]
//   018aff10  FUN_018aff10  [none]
//   018b8594  FUN_018b8594  [none]
//   018b8abc  FUN_018b8abc  [none]
//   018b8afc  FUN_018b8afc  [none]
//   018ba1d4  FUN_018ba1d4  [none]
//   018ba26c  FUN_018ba26c  [none]
//   018baa7c  FUN_018baa7c  [none]
//   018baaa8  FUN_018baaa8  [none]

// ==== 018af9dc  FUN_018af9dc  size=1332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_018af9dc(undefined8 param_1,uint *param_2,long param_3,uint *param_4,int *param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int local_98;
  uint local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_6c;
  uint local_68;
  uint local_64;
  
  uVar3 = *param_4;
  lVar15 = (long)(int)uVar3;
  *param_5 = 0;
  iVar8 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if ((iVar8 == 0) && (iVar9 = FUN_018d8930(param_1,"L"), iVar9 == 0)) {
    iVar9 = -1;
  }
  else {
    uVar10 = *param_2;
    if ((int)uVar10 < 0) {
      iVar9 = -2;
    }
    else {
      uVar13 = uVar10;
      if ((int)uVar10 < 2) {
        uVar13 = 1;
      }
      if ((int)uVar13 <= (int)*param_4) {
        iVar9 = *param_5;
        if (iVar9 == 0) {
          if (uVar10 == 0) {
            return 0;
          }
          uVar10 = FUN_018adf84(&DAT_019b18d0,"ZPOTRF",param_1,param_2,&DAT_019b18d4,&DAT_019b18d4,
                                &DAT_019b18d4);
          uVar7 = _UNK_00414218;
          uVar6 = _DAT_00414210;
          if ((1 < (int)uVar10) && (uVar13 = *param_2, (int)uVar10 < (int)uVar13)) {
            lVar1 = param_3 + (long)(int)~uVar3 * 0x10;
            if (iVar8 == 0) {
              if ((int)uVar13 < 1) {
                return 0;
              }
              local_98 = -1;
              iVar8 = 1;
              uVar2 = uVar13;
              local_64 = uVar10;
              while( true ) {
                lVar15 = lVar1 + (long)(int)(iVar8 + uVar3) * 0x10;
                local_6c = (uVar2 - iVar8) + 1;
                iVar9 = iVar8 * uVar3 + iVar8;
                uVar4 = iVar8 - 1;
                uVar14 = (ulong)uVar4;
                local_84 = uVar10;
                if ((int)local_6c < (int)uVar10) {
                  local_84 = (uVar2 - iVar8) + 1;
                }
                lVar16 = lVar1 + (long)iVar9 * 0x10;
                local_68 = uVar4;
                FUN_018dec74("Lower","No transpose",&local_84,&local_68,&DAT_019b18d8,lVar15,param_4
                             ,&DAT_019b18e0,lVar16,param_4);
                FUN_018aff10("Lower",&local_84,lVar16,param_4,param_5);
                iVar11 = *param_5;
                if (iVar11 != 0) break;
                iVar11 = local_84 + iVar8;
                if (iVar11 <= (int)*param_2) {
                  local_68 = ((local_98 + 1) - local_84) + *param_2;
                  uStack_78 = uVar7;
                  local_80 = uVar6;
                  local_6c = uVar4;
                  FUN_018dc7f0("No transpose","Conjugate transpose",&local_68,&local_84,&local_6c,
                               &local_80,lVar1 + (long)(int)(iVar11 + uVar3) * 0x10,param_4,lVar15,
                               param_4,&DAT_019b18e8,
                               lVar1 + (long)(int)(iVar11 + iVar8 * uVar3) * 0x10,param_4);
                  local_68 = (local_98 + 1 + *param_2) - local_84;
                  FUN_018dfeec("Right","Lower","Conjugate transpose","Non-unit",&local_68,&local_84,
                               &DAT_019b18e8,lVar16,param_4,
                               lVar1 + (long)(int)(iVar9 + local_84) * 0x10,param_4);
                }
                iVar8 = local_64 + iVar8;
                bVar5 = (int)uVar13 <= iVar8;
                if (-1 < (int)local_64) {
                  bVar5 = iVar8 <= (int)uVar13;
                }
                if (!bVar5) {
                  return 0;
                }
                uVar2 = *param_2;
                local_98 = -iVar8;
              }
            }
            else {
              if ((int)uVar13 < 1) {
                return 0;
              }
              uVar12 = (ulong)uVar10;
              lVar16 = param_3 + (lVar15 + (int)~uVar3) * 0x10 + 0x10;
              iVar9 = 0;
              uVar14 = 0;
              iVar8 = 1;
              lVar17 = lVar16;
              local_64 = uVar13;
              while( true ) {
                local_6c = uVar13 + iVar9;
                uVar13 = (uint)uVar14;
                local_84 = local_6c;
                if ((int)uVar10 <= (int)local_6c) {
                  local_84 = uVar10;
                }
                local_68 = uVar13;
                FUN_018dec74("Upper","Conjugate transpose",&local_84,&local_68,&DAT_019b18d8,lVar17,
                             param_4,&DAT_019b18e0,lVar16,param_4);
                FUN_018aff10("Upper",&local_84,lVar16,param_4,param_5);
                iVar11 = *param_5;
                if (iVar11 != 0) break;
                iVar11 = uVar13 + local_84 + 1;
                if (iVar11 <= (int)*param_2) {
                  local_68 = iVar9 + (*param_2 - local_84);
                  uStack_78 = uVar7;
                  local_80 = uVar6;
                  local_6c = uVar13;
                  FUN_018dc7f0("Conjugate transpose","No transpose",&local_84,&local_68,&local_6c,
                               &local_80,lVar17,param_4,
                               lVar1 + (long)(int)(iVar11 * uVar3 + 1) * 0x10,param_4,&DAT_019b18e8,
                               lVar1 + (uVar14 + (long)(int)(uVar3 * (local_84 + iVar8))) * 0x10 +
                               0x10,param_4);
                  local_68 = iVar9 + (*param_2 - local_84);
                  FUN_018dfeec("Left","Upper","Conjugate transpose","Non-unit",&local_84,&local_68,
                               &DAT_019b18e8,lVar16,param_4,
                               lVar1 + (uVar14 + (long)(int)(uVar3 * (local_84 + iVar8))) * 0x10 +
                               0x10,param_4);
                }
                if ((long)(int)local_64 < (long)(uVar12 + 1 + uVar14)) {
                  return 0;
                }
                uVar13 = *param_2;
                uVar14 = uVar14 + uVar12;
                lVar16 = lVar16 + (lVar15 + 1) * uVar12 * 0x10;
                iVar9 = iVar9 - uVar10;
                iVar8 = iVar8 + uVar10;
                lVar17 = lVar17 + lVar15 * uVar12 * 0x10;
              }
            }
            *param_5 = (int)uVar14 + iVar11;
            return 0;
          }
          FUN_018aff10(param_1,param_2,param_3,param_4,param_5);
          return 0;
        }
        goto LAB_018afcdc;
      }
      iVar9 = -4;
    }
  }
  *param_5 = iVar9;
LAB_018afcdc:
  local_64 = -iVar9;
  FUN_018af90c("ZPOTRF",&local_64);
  return 0;
}


// ==== 018aff10  FUN_018aff10  size=1060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_018aff10(undefined8 param_1,int *param_2,long param_3,uint *param_4,int *param_5)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  double local_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  int local_74;
  int local_68;
  int local_64;
  
  uVar3 = *param_4;
  lVar12 = (long)(int)uVar3;
  *param_5 = 0;
  iVar6 = FUN_018d8930(param_1,&DAT_003b0ae4);
  if ((iVar6 == 0) && (iVar7 = FUN_018d8930(param_1,"L"), iVar7 == 0)) {
    iVar7 = -1;
  }
  else {
    dVar5 = _UNK_00414218;
    dVar4 = _DAT_00414210;
    local_64 = *param_2;
    if (local_64 < 0) {
      iVar7 = -2;
    }
    else {
      iVar7 = local_64;
      if (local_64 < 2) {
        iVar7 = 1;
      }
      if (iVar7 <= (int)*param_4) {
        iVar7 = *param_5;
        if (iVar7 == 0) {
          if (local_64 == 0) {
            return 0;
          }
          param_3 = param_3 + (long)(int)~uVar3 * 0x10;
          lVar13 = 1;
          lVar14 = lVar12;
          if (iVar6 == 0) {
            while( true ) {
              lVar11 = lVar13 + lVar14;
              local_68 = (int)lVar11;
              pdVar10 = (double *)(param_3 + lVar11 * 0x10);
              local_80 = *pdVar10;
              lVar2 = param_3 + (lVar13 + lVar12) * 0x10;
              iVar7 = (int)lVar13;
              iVar6 = iVar7 + -1;
              local_74 = iVar6;
              FUN_018dc47c(&local_a0,&local_74,lVar2,param_4,lVar2,param_4);
              local_a8 = local_80 - local_a0;
              dStack_88 = -dStack_98;
              if ((local_a8 <= 0.0) ||
                 (local_90 = local_a8, iVar9 = FUN_018a5a04(&local_a8), iVar9 != 0)) break;
              local_a8 = SQRT(local_a8);
              *pdVar10 = local_a8;
              pdVar10[1] = 0.0;
              if (lVar13 < *param_2) {
                local_68 = iVar6;
                FUN_018af930(&local_68,lVar2,param_4);
                local_68 = *param_2 - iVar7;
                lVar11 = param_3 + (lVar13 + 1 + lVar13 * lVar12) * 0x10;
                dStack_88 = dVar5;
                local_90 = dVar4;
                local_74 = iVar6;
                FUN_018de1e0("No transpose",&local_68,&local_74,&local_90,
                             param_3 + (lVar13 + 1 + lVar12) * 0x10,param_4,lVar2,param_4,
                             &DAT_019b1900,lVar11,&DAT_019b18f8);
                local_68 = iVar6;
                FUN_018af930(&local_68,lVar2,param_4);
                local_68 = *param_2 - iVar7;
                local_80 = 1.0 / local_a8;
                FUN_018dc6d0(&local_68,&local_80,lVar11,&DAT_019b18f8);
              }
              bVar1 = local_64 <= lVar13;
              lVar13 = lVar13 + 1;
              lVar14 = lVar14 + lVar12;
              if (bVar1) {
                return 0;
              }
            }
          }
          else {
            iVar6 = 1;
            while( true ) {
              lVar11 = lVar13 + (int)(iVar6 * uVar3);
              local_68 = (int)lVar11;
              pdVar10 = (double *)(param_3 + lVar11 * 0x10);
              local_80 = *pdVar10;
              lVar14 = param_3 + lVar13 * lVar12 * 0x10 + 0x10;
              iVar9 = (int)lVar13;
              iVar7 = iVar9 + -1;
              local_74 = iVar7;
              FUN_018dc47c(&local_a0,&local_74,lVar14,&DAT_019b18f8,lVar14,&DAT_019b18f8);
              local_a8 = local_80 - local_a0;
              dStack_88 = -dStack_98;
              if ((local_a8 <= 0.0) ||
                 (local_90 = local_a8, iVar8 = FUN_018a5a04(&local_a8), iVar8 != 0)) break;
              local_a8 = SQRT(local_a8);
              *pdVar10 = local_a8;
              pdVar10[1] = 0.0;
              if (lVar13 < *param_2) {
                local_68 = iVar7;
                FUN_018af930(&local_68,lVar14,&DAT_019b18f8);
                local_74 = *param_2 - iVar9;
                lVar11 = param_3 + (lVar13 + (int)((iVar6 + 1) * uVar3)) * 0x10;
                dStack_88 = dVar5;
                local_90 = dVar4;
                local_68 = iVar7;
                FUN_018de1e0("Transpose",&local_68,&local_74,&local_90,
                             param_3 + (lVar13 + 1) * lVar12 * 0x10 + 0x10,param_4,lVar14,
                             &DAT_019b18f8,&DAT_019b1900,lVar11,param_4);
                local_68 = iVar7;
                FUN_018af930(&local_68,lVar14,&DAT_019b18f8);
                local_68 = *param_2 - iVar9;
                local_80 = 1.0 / local_a8;
                FUN_018dc6d0(&local_68,&local_80,lVar11,param_4);
              }
              iVar6 = iVar6 + 1;
              bVar1 = local_64 <= lVar13;
              lVar13 = lVar13 + 1;
              if (bVar1) {
                return 0;
              }
            }
          }
          *pdVar10 = local_a8;
          *(undefined8 *)(param_3 + lVar11 * 0x10 + 8) = 0;
          *param_5 = (int)lVar13;
          return 0;
        }
        goto LAB_018b0164;
      }
      iVar7 = -4;
    }
  }
  *param_5 = iVar7;
LAB_018b0164:
  local_64 = -iVar7;
  FUN_018af90c("ZPOTF2",&local_64);
  return 0;
}


// ==== 018b8594  FUN_018b8594  size=1320

ulong FUN_018b8594(ulong param_1,uint param_2,uint param_3)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  bool bVar46;
  uint uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  
  uVar47 = (uint)param_1;
  if (-1 < (int)(param_2 | uVar47 | param_3)) {
    uVar49 = -(param_1 >> 0x1f & 1) & 0xfffffffe00000000 | (param_1 & 0xffffffff) << 1;
    uVar48 = (ulong)(int)param_3;
    bVar2 = (ulong)(long)(int)uVar47 <= uVar49;
    if (!bVar2) {
      uVar49 = 0;
    }
    uVar52 = uVar48;
    if (uVar48 < 2) {
      uVar52 = 1;
    }
    bVar3 = uVar52 <= uVar48 + 1;
    uVar50 = (ulong)(uint)((int)uVar47 / 5);
    uVar52 = 0;
    if (bVar3 && bVar2) {
      uVar52 = uVar48 + 1;
    }
    uVar53 = uVar52 * 2;
    bVar4 = uVar52 <= uVar53;
    if ((!bVar3 || !bVar2) || !bVar4) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar5 = uVar53 <= uVar1;
    if (((!bVar3 || !bVar2) || !bVar4) || !bVar5) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar6 = uVar1 <= uVar53;
    if ((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar7 = uVar53 <= uVar1;
    if (((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar8 = uVar1 <= uVar53;
    if ((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar9 = uVar53 <= uVar1;
    if (((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) || !bVar9) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar10 = uVar1 <= uVar53;
    if ((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) || !bVar9)
        || !bVar10) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar11 = uVar53 <= uVar1;
    if (((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) || !bVar9)
        || !bVar10) || !bVar11) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar12 = uVar1 <= uVar53;
    if ((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) || !bVar9)
         || !bVar10) || !bVar11) || !bVar12) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar13 = uVar53 <= uVar1;
    if (((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) || !bVar9
           ) || !bVar10) || !bVar11) || !bVar12) || !bVar13) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar14 = uVar1 <= uVar53;
    if ((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) ||
            !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar15 = uVar53 <= uVar1;
    if (((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) ||
             !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar16 = uVar1 <= uVar53;
    if ((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) ||
              !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
        !bVar16) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar17 = uVar53 <= uVar1;
    if (((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) ||
               !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
        !bVar16) || !bVar17) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar18 = uVar1 <= uVar53;
    if ((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) ||
                !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
         !bVar16) || !bVar17) || !bVar18) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar19 = uVar53 <= uVar1;
    if (((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) ||
                 !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
          !bVar16) || !bVar17) || !bVar18) || !bVar19) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar20 = uVar1 <= uVar53;
    if ((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) ||
                  !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
           !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar21 = uVar53 <= uVar1;
    if (((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)
                   || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15
             ) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar22 = uVar1 <= uVar53;
    if ((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)
                    || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) ||
              !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) ||
        !bVar22) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar23 = uVar53 <= uVar1;
    if (((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)
                     || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) ||
               !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) ||
        !bVar22) || !bVar23) {
      uVar1 = 0;
    }
    uVar53 = uVar1 + uVar52;
    if (uVar1 <= uVar52) {
      uVar1 = uVar52;
    }
    bVar24 = uVar1 <= uVar53;
    if ((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8
                       ) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) ||
                !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) ||
         !bVar22) || !bVar23) || !bVar24) {
      uVar53 = 0;
    }
    uVar1 = uVar53 + uVar52;
    if (uVar53 <= uVar52) {
      uVar53 = uVar52;
    }
    bVar25 = uVar53 <= uVar1;
    if (((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                        !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                  !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20)
           || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) {
      uVar1 = 0;
    }
    uVar53 = uVar1;
    if (uVar1 <= uVar52) {
      uVar53 = uVar52;
    }
    uVar51 = (ulong)(int)param_2;
    bVar26 = uVar53 <= uVar1 + uVar52;
    uVar52 = uVar1 + uVar52 >> 2;
    uVar53 = uVar51;
    if (uVar51 < 2) {
      uVar53 = 1;
    }
    bVar27 = uVar53 <= uVar51 + 1;
    if ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                         !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                   !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20)
            || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26) {
      uVar52 = 0;
    }
    uVar53 = 0;
    if (bVar27 && ((((((((((((((((((((((((bVar3 && bVar2) && bVar4) && bVar5) && bVar6) && bVar7) &&
                                    bVar8) && bVar9) && bVar10) && bVar11) && bVar12) && bVar13) &&
                              bVar14) && bVar15) && bVar16) && bVar17) && bVar18) && bVar19) &&
                        bVar20) && bVar21) && bVar22) && bVar23) && bVar24) && bVar25) && bVar26)) {
      uVar53 = uVar51 + 1;
    }
    uVar1 = uVar53 * 2;
    bVar28 = uVar1 < uVar53;
    if ((!bVar27 ||
        ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                          !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                    !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20)
             || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26)) || bVar28) {
      uVar1 = 0;
    }
    uVar51 = uVar1 + uVar53;
    if (uVar1 <= uVar53) {
      uVar1 = uVar53;
    }
    bVar29 = uVar51 < uVar1;
    if (((!bVar27 ||
         ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                           !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                     !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20
               ) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26)) || bVar28)
        || bVar29) {
      uVar51 = 0;
    }
    uVar1 = uVar51 + uVar53;
    if (uVar51 <= uVar53) {
      uVar51 = uVar53;
    }
    bVar30 = uVar1 < uVar51;
    if ((((!bVar27 ||
          ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                            !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                      !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) ||
                !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26)) ||
         bVar28) || bVar29) || bVar30) {
      uVar1 = 0;
    }
    uVar51 = uVar1 + uVar53;
    if (uVar1 <= uVar53) {
      uVar1 = uVar53;
    }
    bVar31 = uVar51 < uVar1;
    if (((((!bVar27 ||
           ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                             !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                       !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) ||
                 !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26))
          || bVar28) || bVar29) || bVar30) || bVar31) {
      uVar51 = 0;
    }
    uVar1 = uVar51 + uVar53;
    if (uVar51 <= uVar53) {
      uVar51 = uVar53;
    }
    bVar32 = uVar1 < uVar51;
    if ((((((!bVar27 ||
            ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                              !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                        !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) ||
                  !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26))
           || bVar28) || bVar29) || bVar30) || bVar31) || bVar32) {
      uVar1 = 0;
    }
    uVar51 = uVar1 + uVar53;
    if (uVar1 <= uVar53) {
      uVar1 = uVar53;
    }
    bVar33 = uVar51 < uVar1;
    if (((((((!bVar27 ||
             ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7)
                               || !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13)
                         || !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) ||
                   !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26))
            || bVar28) || bVar29) || bVar30) || bVar31) || bVar32) || bVar33) {
      uVar51 = 0;
    }
    uVar1 = uVar51 + uVar53;
    if (uVar51 <= uVar53) {
      uVar51 = uVar53;
    }
    bVar34 = uVar1 < uVar51;
    if ((((((((!bVar27 ||
              ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7)
                                || !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) || !bVar13
                           ) || !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19)
                    || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) ||
              !bVar26)) || bVar28) || bVar29) || bVar30) || bVar31) || bVar32) || bVar33) || bVar34)
    {
      uVar1 = 0;
    }
    uVar51 = uVar1 + uVar53;
    if (uVar1 <= uVar53) {
      uVar1 = uVar53;
    }
    bVar35 = uVar51 < uVar1;
    if (((((((((!bVar27 ||
               ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7)
                                 || !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) ||
                            !bVar13) || !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) ||
                      !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) ||
                !bVar25) || !bVar26)) || bVar28) || bVar29) || bVar30) || bVar31) || bVar32) ||
         bVar33) || bVar34) || bVar35) {
      uVar51 = 0;
    }
    uVar1 = uVar51 + uVar53;
    if (uVar51 <= uVar53) {
      uVar51 = uVar53;
    }
    bVar36 = uVar1 < uVar51;
    if ((((((((((!bVar27 ||
                ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) || !bVar7
                                   ) || !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12) ||
                             !bVar13) || !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) ||
                       !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) ||
                 !bVar25) || !bVar26)) || bVar28) || bVar29) || bVar30) || bVar31) || bVar32) ||
          bVar33) || bVar34) || bVar35) || bVar36) {
      uVar1 = 0;
    }
    uVar51 = uVar1 + uVar53;
    if (uVar1 <= uVar53) {
      uVar1 = uVar53;
    }
    bVar37 = uVar51 < uVar1;
    if (((((((((((!bVar27 ||
                 ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) ||
                                    !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11) || !bVar12
                               ) || !bVar13) || !bVar14) || !bVar15) || !bVar16) || !bVar17) ||
                         !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23) ||
                   !bVar24) || !bVar25) || !bVar26)) || bVar28) || bVar29) || bVar30) || bVar31) ||
            bVar32) || bVar33) || bVar34) || bVar35) || bVar36) || bVar37) {
      uVar51 = 0;
    }
    uVar1 = uVar51 + uVar53;
    if (uVar51 <= uVar53) {
      uVar51 = uVar53;
    }
    bVar38 = uVar1 < uVar51;
    if ((((((((((((!bVar27 ||
                  ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) ||
                                     !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11) ||
                                !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) || !bVar17)
                          || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23) ||
                    !bVar24) || !bVar25) || !bVar26)) || bVar28) || bVar29) || bVar30) || bVar31) ||
             bVar32) || bVar33) || bVar34) || bVar35) || bVar36) || bVar37) || bVar38) {
      uVar1 = 0;
    }
    uVar51 = uVar1 + uVar53;
    if (uVar1 <= uVar53) {
      uVar1 = uVar53;
    }
    bVar39 = uVar51 < uVar1;
    if (((((((((((((!bVar27 ||
                   ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) ||
                                      !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11) ||
                                 !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) || !bVar17
                            ) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23
                      ) || !bVar24) || !bVar25) || !bVar26)) || bVar28) || bVar29) || bVar30) ||
               bVar31) || bVar32) || bVar33) || bVar34) || bVar35) || bVar36) || bVar37) || bVar38)
        || bVar39) {
      uVar51 = 0;
    }
    uVar1 = uVar51 + uVar53;
    if (uVar51 <= uVar53) {
      uVar51 = uVar53;
    }
    bVar40 = uVar1 < uVar51;
    if ((((((((((((((!bVar27 ||
                    ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) ||
                                       !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11) ||
                                  !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
                             !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
                       !bVar23) || !bVar24) || !bVar25) || !bVar26)) || bVar28) || bVar29) || bVar30
                 ) || bVar31) || bVar32) || bVar33) || bVar34) || bVar35) || bVar36) || bVar37) ||
         bVar38) || bVar39) || bVar40) {
      uVar1 = 0;
    }
    uVar51 = uVar1 + uVar53;
    if (uVar1 <= uVar53) {
      uVar1 = uVar53;
    }
    bVar41 = uVar51 < uVar1;
    if (((((((((((((((!bVar27 ||
                     ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) ||
                                        !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11) ||
                                   !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
                              !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22)
                        || !bVar23) || !bVar24) || !bVar25) || !bVar26)) || bVar28) || bVar29) ||
                  bVar30) || bVar31) || bVar32) || bVar33) || bVar34) || bVar35) || bVar36) ||
           bVar37) || bVar38) || bVar39) || bVar40) || bVar41) {
      uVar51 = 0;
    }
    uVar1 = uVar51;
    if (uVar51 <= uVar53) {
      uVar1 = uVar53;
    }
    bVar42 = uVar51 + uVar53 < uVar1;
    uVar53 = uVar51 + uVar53 >> 2;
    if ((((((((((((((((!bVar27 ||
                      ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) ||
                                         !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11) ||
                                    !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
                               !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22)
                         || !bVar23) || !bVar24) || !bVar25) || !bVar26)) || bVar28) || bVar29) ||
                   bVar30) || bVar31) || bVar32) || bVar33) || bVar34) || bVar35) || bVar36) ||
            bVar37) || bVar38) || bVar39) || bVar40) || bVar41) || bVar42) {
      uVar53 = 0;
    }
    uVar1 = uVar52 + uVar49;
    if (uVar49 <= uVar52) {
      uVar49 = uVar52;
    }
    bVar43 = uVar1 < uVar49;
    if (bVar43 || ((((((((((((((((!bVar27 ||
                                 ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) ||
                                                     !bVar6) || !bVar7) || !bVar8) || !bVar9) ||
                                                 !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                                             !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18
                                         ) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
                                    !bVar23) || !bVar24) || !bVar25) || !bVar26)) || bVar28) ||
                               bVar29) || bVar30) || bVar31) || bVar32) || bVar33) || bVar34) ||
                         bVar35) || bVar36) || bVar37) || bVar38) || bVar39) || bVar40) || bVar41)
                  || bVar42)) {
      uVar1 = 0;
    }
    uVar49 = uVar53 + uVar1;
    if (uVar1 <= uVar53) {
      uVar1 = uVar53;
    }
    bVar44 = uVar49 < uVar1;
    if ((bVar43 ||
        ((((((((((((((((!bVar27 ||
                       ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6) ||
                                          !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11) ||
                                     !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
                                !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22)
                          || !bVar23) || !bVar24) || !bVar25) || !bVar26)) || bVar28) || bVar29) ||
                    bVar30) || bVar31) || bVar32) || bVar33) || bVar34) || bVar35) || bVar36) ||
             bVar37) || bVar38) || bVar39) || bVar40) || bVar41) || bVar42)) || bVar44) {
      uVar49 = 0;
    }
    uVar52 = uVar49 + uVar48;
    if (uVar49 <= uVar48) {
      uVar49 = uVar48;
    }
    bVar45 = uVar52 < uVar49;
    if (((bVar43 ||
         ((((((((((((((((!bVar27 ||
                        ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6)
                                           || !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11)
                                      || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
                                 !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22
                            ) || !bVar23) || !bVar24) || !bVar25) || !bVar26)) || bVar28) || bVar29)
                     || bVar30) || bVar31) || bVar32) || bVar33) || bVar34) || bVar35) || bVar36) ||
              bVar37) || bVar38) || bVar39) || bVar40) || bVar41) || bVar42)) || bVar44) || bVar45)
    {
      uVar52 = 0;
    }
    uVar49 = uVar52 + uVar50;
    if (uVar52 <= uVar50) {
      uVar52 = uVar50;
    }
    bVar46 = uVar49 < uVar52;
    if ((((bVar43 ||
          ((((((((((((((((!bVar27 ||
                         ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6)
                                            || !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11)
                                       || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16)
                                  || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) ||
                             !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26)) || bVar28) ||
                       bVar29) || bVar30) || bVar31) || bVar32) || bVar33) || bVar34) || bVar35) ||
                bVar36) || bVar37) || bVar38) || bVar39) || bVar40) || bVar41) || bVar42)) || bVar44
         ) || bVar45) || bVar46) {
      uVar49 = 0;
    }
    if (((((bVar43 ||
           ((((((((((((((((!bVar27 ||
                          ((((((((((((((((((((((((!bVar3 || !bVar2) || !bVar4) || !bVar5) || !bVar6)
                                             || !bVar7) || !bVar8) || !bVar9) || !bVar10) || !bVar11
                                         ) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                                    !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) ||
                               !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26))
                         || bVar28) || bVar29) || bVar30) || bVar31) || bVar32) || bVar33) || bVar34
                   ) || bVar35) || bVar36) || bVar37) || bVar38) || bVar39) || bVar40) || bVar41) ||
           bVar42)) || bVar44) || bVar45) || bVar46) || 0x7ffffffe < uVar49) {
      uVar49 = 0;
    }
    return uVar49;
  }
  return 0;
}


// ==== 018b8abc  FUN_018b8abc  size=64

void FUN_018b8abc(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  
  if (param_1 != (undefined8 *)0x0) {
    auVar1 = NEON_fmov(0x4024000000000000,8);
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[3] = 0;
    param_1[1] = auVar1._8_8_;
    *param_1 = auVar1._0_8_;
    param_1[2] = 0x3ff0000000000000;
  }
  return;
}


// ==== 018b8afc  FUN_018b8afc  size=5848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_018b8afc(uint param_1,uint param_2,int param_3,uint *param_4,uint *param_5,double *param_6,
            int *param_7)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  uint *puVar16;
  long lVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  uint *puVar26;
  uint uVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  uint *puVar31;
  long lVar32;
  uint *puVar33;
  uint *puVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  ulong uVar39;
  long lVar40;
  ulong uVar41;
  uint *puVar42;
  double dVar43;
  undefined1 auVar44 [16];
  double dVar45;
  int local_14c;
  uint local_12c;
  uint *local_128;
  uint local_118;
  uint local_114;
  double local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  if (param_7 == (int *)0x0) {
    return 0;
  }
  param_7[0xe] = 0;
  param_7[0xf] = 0;
  param_7[0xc] = 0;
  param_7[0xd] = 0;
  param_7[0x12] = 0;
  param_7[0x13] = 0;
  param_7[0x10] = 0;
  param_7[0x11] = 0;
  param_7[6] = 0;
  param_7[7] = 0;
  param_7[4] = 0;
  param_7[5] = 0;
  param_7[10] = 0;
  param_7[0xb] = 0;
  param_7[8] = 0;
  param_7[9] = 0;
  param_7[2] = 0;
  param_7[3] = 0;
  param_7[0] = 0;
  param_7[1] = 0;
  param_7[4] = -1;
  uVar5 = _UNK_00410c68;
  uVar4 = _DAT_00410c60;
  param_7[5] = -1;
  if (param_4 == (uint *)0x0) {
    param_7[3] = -1;
    return 0;
  }
  if (param_5 == (uint *)0x0) {
    param_7[3] = -2;
    return 0;
  }
  if ((int)param_1 < 0) {
    param_7[3] = -3;
    param_7[4] = param_1;
    return 0;
  }
  if ((int)param_2 < 0) {
    param_7[3] = -4;
    param_7[4] = param_2;
    return 0;
  }
  uVar9 = param_5[param_2];
  if ((int)uVar9 < 0) {
    param_7[3] = -5;
    param_7[4] = uVar9;
    return 0;
  }
  if (*param_5 != 0) {
    param_7[3] = -6;
    param_7[4] = *param_5;
    return 0;
  }
  uVar39 = (ulong)param_2;
  if (param_6 == (double *)0x0) {
    uStack_80 = 0;
    local_88 = 0;
    param_6 = &local_110;
    auVar44 = NEON_fmov(0x4024000000000000,8);
    uStack_90 = 0;
    local_98 = 0;
    local_78 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_b0 = 0;
    local_b8 = 0;
    uStack_c0 = 0;
    local_c8 = 0;
    uStack_d0 = 0;
    local_d8 = 0;
    uStack_e0 = 0;
    local_e8 = 0;
    uStack_f0 = 0;
    local_f8 = 0;
    uStack_108 = auVar44._8_8_;
    local_110 = auVar44._0_8_;
    local_100 = 0x3ff0000000000000;
  }
  uVar41 = (ulong)param_1;
  uVar28 = (uVar39 + 1) * 2;
  lVar3 = (uVar39 + 1) * 6;
  uVar30 = uVar41 * 0x10 + 0x10 >> 2;
  uVar24 = uVar39 + (ulong)uVar9 * 2 + lVar3 + uVar30;
  if (uVar28 < uVar39 || uVar28 - uVar39 == 0) {
    uVar24 = 0;
LAB_018b8cf0:
    param_7[3] = -7;
    param_7[4] = (int)uVar24;
    param_7[5] = param_3;
    return 0;
  }
  if (((ulong)(long)param_3 < uVar24) || (uVar24 >> 0x1f != 0)) goto LAB_018b8cf0;
  dVar45 = param_6[2];
  param_3 = param_3 - ((int)uVar30 + (int)lVar3);
  lVar40 = (long)param_3;
  if (0 < (int)param_2) {
    uVar24 = 0;
    puVar26 = param_4 + lVar40 + 1;
    puVar31 = param_5;
    do {
      puVar26[-1] = *puVar31;
      uVar20 = *puVar31;
      uVar36 = puVar31[1];
      *puVar26 = uVar36 - uVar20;
      if ((int)(uVar36 - uVar20) < 0) {
        param_7[3] = -8;
        param_7[4] = (int)uVar24;
        param_7[5] = *puVar26;
        return 0;
      }
      uVar24 = uVar24 + 1;
      *(undefined8 *)(puVar26 + 3) = uVar5;
      *(undefined8 *)(puVar26 + 1) = uVar4;
      puVar26 = puVar26 + 6;
      puVar31 = puVar31 + 1;
    } while (uVar39 != uVar24);
  }
  param_7[6] = 0;
  if (0 < (int)param_1) {
    if (param_1 == 1) {
      uVar28 = 0;
    }
    else {
      uVar28 = uVar41 & 0xfffffffe;
      puVar26 = param_4 + lVar3 + lVar40 + 5;
      uVar24 = uVar28;
      do {
        puVar26[-4] = 0;
        *puVar26 = 0;
        puVar26[-2] = 0xffffffff;
        puVar26[2] = 0xffffffff;
        uVar24 = uVar24 - 2;
        puVar26 = puVar26 + 8;
      } while (uVar24 != 0);
      if (uVar28 == uVar41) goto LAB_018b8da0;
    }
    lVar32 = uVar41 - uVar28;
    puVar26 = param_4 + lVar3 + uVar28 * 4 + lVar40 + 3;
    do {
      puVar26[-2] = 0;
      *puVar26 = 0xffffffff;
      lVar32 = lVar32 + -1;
      puVar26 = puVar26 + 4;
    } while (lVar32 != 0);
  }
LAB_018b8da0:
  puVar26 = param_4 + param_3;
  iVar14 = param_2 - 1;
  puVar31 = param_4 + lVar3 + lVar40;
  if (0 < (int)param_2) {
    uVar24 = 0;
    do {
      uVar28 = uVar24 + 1;
      uVar20 = param_5[uVar28];
      if ((int)param_5[uVar24] < (int)uVar20) {
        uVar30 = 0xffffffff;
        puVar16 = param_4 + (int)param_5[uVar24];
        do {
          puVar18 = puVar16 + 1;
          uVar36 = *puVar16;
          uVar38 = (ulong)uVar36;
          uVar37 = (uint)uVar24;
          if (((int)uVar36 < 0) || ((int)param_1 <= (int)uVar36)) {
            param_7[3] = -9;
            param_7[4] = uVar37;
            param_7[5] = uVar36;
            param_7[6] = param_1;
            return 0;
          }
          if (((int)uVar36 <= (int)uVar30) ||
             (uVar30 = (ulong)puVar31[uVar38 * 4 + 3], uVar24 == uVar30)) {
            param_7[3] = 1;
            param_7[4] = uVar37;
            param_7[5] = uVar36;
            param_7[6] = param_7[6] + 1;
            uVar30 = (ulong)puVar31[uVar38 * 4 + 3];
          }
          puVar16 = puVar26 + uVar24 * 6;
          if (uVar30 != uVar24) {
            puVar16 = puVar31 + uVar38 * 4;
          }
          iVar21 = 1;
          if (uVar30 == uVar24) {
            iVar21 = -1;
          }
          puVar16[1] = puVar16[1] + iVar21;
          (puVar31 + uVar38 * 4)[3] = uVar37;
          uVar30 = uVar38;
          puVar16 = puVar18;
        } while (puVar18 < param_4 + (int)uVar20);
      }
      uVar24 = uVar28;
    } while (uVar28 != uVar39);
  }
  uVar20 = param_5[uVar39];
  *puVar31 = uVar20;
  puVar31[2] = uVar20;
  puVar31[3] = 0xffffffff;
  if (1 < (int)param_1) {
    lVar32 = uVar41 - 1;
    puVar16 = param_4 + lVar3 + lVar40 + 7;
    do {
      lVar32 = lVar32 + -1;
      uVar20 = puVar16[-6] + uVar20;
      puVar16[-3] = uVar20;
      puVar16[-1] = uVar20;
      *puVar16 = 0xffffffff;
      puVar16 = puVar16 + 4;
    } while (lVar32 != 0);
  }
  if (param_7[3] == 1) {
    if (0 < (int)param_2) {
      uVar24 = 0;
      do {
        uVar28 = uVar24 + 1;
        uVar20 = param_5[uVar28];
        if ((int)param_5[uVar24] < (int)uVar20) {
          puVar16 = param_4 + (int)param_5[uVar24];
          do {
            puVar18 = puVar16 + 1;
            uVar36 = *puVar16;
            if (uVar24 != puVar31[(long)(int)uVar36 * 4 + 3]) {
              uVar37 = puVar31[(long)(int)uVar36 * 4 + 2];
              puVar31[(long)(int)uVar36 * 4 + 2] = uVar37 + 1;
              param_4[(int)uVar37] = (uint)uVar24;
              puVar31[(long)(int)uVar36 * 4 + 3] = (uint)uVar24;
            }
            puVar16 = puVar18;
          } while (puVar18 < param_4 + (int)uVar20);
        }
        uVar24 = uVar28;
      } while (uVar28 != uVar39);
    }
  }
  else if (0 < (int)param_2) {
    uVar24 = 0;
    do {
      uVar28 = uVar24 + 1;
      uVar20 = param_5[uVar28];
      if ((int)param_5[uVar24] < (int)uVar20) {
        puVar16 = param_4 + (int)param_5[uVar24];
        do {
          puVar18 = puVar16 + 1;
          uVar36 = puVar31[(long)(int)*puVar16 * 4 + 2];
          puVar31[(long)(int)*puVar16 * 4 + 2] = uVar36 + 1;
          param_4[(int)uVar36] = (uint)uVar24;
          puVar16 = puVar18;
        } while (puVar18 < param_4 + (int)uVar20);
      }
      uVar24 = uVar28;
    } while (uVar28 != uVar39);
  }
  iVar21 = param_1 - 1;
  if (0 < (int)param_1) {
    if (param_1 < 3) {
      uVar28 = 0;
    }
    else {
      uVar28 = uVar41 & 0xfffffffe;
      puVar16 = param_4 + lVar3 + lVar40 + 5;
      uVar24 = uVar28;
      do {
        uVar24 = uVar24 - 2;
        puVar16[-3] = puVar16[-4];
        puVar16[-2] = 0;
        puVar16[1] = *puVar16;
        puVar16[2] = 0;
        puVar16 = puVar16 + 8;
      } while (uVar24 != 0);
      if (uVar28 == uVar41) goto LAB_018b901c;
    }
    lVar32 = uVar41 - uVar28;
    puVar16 = param_4 + lVar3 + uVar28 * 4 + lVar40 + 3;
    do {
      lVar32 = lVar32 + -1;
      puVar16[-1] = puVar16[-2];
      *puVar16 = 0;
      puVar16 = puVar16 + 4;
    } while (lVar32 != 0);
  }
LAB_018b901c:
  if (param_7[3] == 1) {
    *puVar26 = 0;
    *param_5 = 0;
    if (1 < (int)param_2) {
      lVar32 = uVar39 - 1;
      puVar16 = param_5 + 1;
      puVar18 = puVar26;
      do {
        uVar20 = *puVar18;
        puVar11 = puVar18 + 1;
        lVar32 = lVar32 + -1;
        puVar18 = puVar18 + 6;
        *puVar18 = *puVar11 + uVar20;
        *puVar16 = *puVar11 + uVar20;
        puVar16 = puVar16 + 1;
      } while (lVar32 != 0);
    }
    if (0 < (int)param_1) {
      uVar24 = 0;
      do {
        uVar20 = (puVar31 + uVar24 * 4)[1];
        if (0 < (int)uVar20) {
          uVar36 = puVar31[uVar24 * 4];
          puVar16 = param_4 + (int)uVar36;
          do {
            puVar18 = puVar16 + 1;
            uVar37 = param_5[(int)*puVar16];
            param_5[(int)*puVar16] = uVar37 + 1;
            param_4[(int)uVar37] = (uint)uVar24;
            puVar16 = puVar18;
          } while (puVar18 < param_4 + (int)uVar36 + (int)uVar20);
        }
        uVar24 = uVar24 + 1;
      } while (uVar24 != uVar41);
    }
  }
  if (0.0 <= *param_6) {
    dVar43 = SQRT((double)(int)param_2) * *param_6;
    if (dVar43 <= 16.0) {
      dVar43 = 16.0;
    }
    iVar14 = (int)dVar43;
  }
  if (0.0 <= param_6[1]) {
    uVar20 = param_1;
    if ((int)param_2 <= (int)param_1) {
      uVar20 = param_2;
    }
    dVar43 = SQRT((double)(int)uVar20) * param_6[1];
    if (dVar43 <= 16.0) {
      dVar43 = 16.0;
    }
    iVar21 = (int)dVar43;
  }
  uVar24 = (ulong)(param_2 - 1);
  uVar20 = param_2;
  if (0 < (int)param_2) {
    lVar32 = uVar24 + 1;
    puVar16 = param_4 + lVar40 + uVar24 * 6;
    do {
      if (puVar16[1] == 0) {
        uVar20 = uVar20 - 1;
        puVar16[3] = uVar20;
        *puVar16 = 0xffffffff;
      }
      lVar32 = lVar32 + -1;
      puVar16 = puVar16 + -6;
      uVar28 = uVar24;
    } while (0 < lVar32);
    do {
      uVar36 = puVar26[uVar28 * 6];
      if (-1 < (int)uVar36) {
        uVar37 = puVar26[uVar28 * 6 + 1];
        if (iVar21 < (int)uVar37) {
          uVar20 = uVar20 - 1;
          puVar26[uVar28 * 6 + 3] = uVar20;
          if (0 < (int)uVar37) {
            puVar16 = param_4 + uVar36;
            do {
              puVar18 = puVar16 + 1;
              puVar31[(long)(int)*puVar16 * 4 + 2] = puVar31[(long)(int)*puVar16 * 4 + 2] - 1;
              puVar16 = puVar18;
            } while (puVar18 < param_4 + uVar36 + (int)uVar37);
          }
          puVar26[uVar28 * 6] = 0xffffffff;
        }
      }
      bVar1 = 0 < (long)uVar28;
      uVar28 = uVar28 - 1;
    } while (bVar1);
  }
  uVar36 = param_1;
  if ((int)param_1 < 1) {
    local_118 = 0;
  }
  else {
    if (param_1 < 3) {
      uVar30 = 0;
      local_118 = 0;
    }
    else {
      local_118 = 0;
      uVar37 = 0;
      iVar21 = 0;
      uVar30 = uVar41 & 0xfffffffe;
      puVar16 = param_4 + lVar3 + lVar40 + 7;
      uVar28 = uVar30;
      do {
        uVar35 = puVar16[-1];
        uVar27 = puVar16[-5];
        if ((iVar14 < (int)uVar27) || (uVar27 == 0)) {
          puVar16[-4] = 0xffffffff;
        }
        if (iVar14 < (int)uVar35 || uVar35 == 0) {
          *puVar16 = 0xffffffff;
        }
        if ((iVar14 >= (int)uVar27 && uVar27 != 0) && (int)local_118 <= (int)uVar27) {
          local_118 = uVar27;
        }
        iVar21 = iVar21 - (uint)(iVar14 < (int)uVar35 || uVar35 == 0);
        uVar36 = uVar36 - (iVar14 < (int)uVar27 || uVar27 == 0);
        if ((iVar14 >= (int)uVar35 && uVar35 != 0) && (int)uVar37 <= (int)uVar35) {
          uVar37 = uVar35;
        }
        uVar28 = uVar28 - 2;
        puVar16 = puVar16 + 8;
      } while (uVar28 != 0);
      if ((int)local_118 <= (int)uVar37) {
        local_118 = uVar37;
      }
      uVar36 = iVar21 + uVar36;
      if (uVar30 == uVar41) goto LAB_018b935c;
    }
    lVar32 = uVar41 - uVar30;
    puVar16 = param_4 + lVar3 + uVar30 * 4 + lVar40 + 3;
    do {
      while ((uVar37 = puVar16[-1], iVar14 < (int)uVar37 || (uVar37 == 0))) {
        *puVar16 = 0xffffffff;
        uVar36 = uVar36 - 1;
        lVar32 = lVar32 + -1;
        puVar16 = puVar16 + 4;
        if (lVar32 == 0) goto LAB_018b935c;
      }
      if ((int)local_118 <= (int)uVar37) {
        local_118 = uVar37;
      }
      lVar32 = lVar32 + -1;
      puVar16 = puVar16 + 4;
    } while (lVar32 != 0);
  }
LAB_018b935c:
  uVar28 = uVar24;
  if ((int)param_2 < 1) {
    memset(param_5,0xff,uVar39 * 4 + 4);
  }
  else {
    do {
      puVar16 = puVar26 + uVar28 * 6;
      if (-1 < (int)*puVar16) {
        uVar37 = puVar26[uVar28 * 6 + 1];
        puVar18 = param_4 + *puVar16;
        puVar11 = puVar18;
        puVar19 = puVar18;
        uVar35 = 0;
        while (puVar11 < puVar18 + (int)uVar37) {
          puVar10 = puVar11 + 1;
          uVar27 = *puVar11;
          puVar11 = puVar10;
          if (-1 < (int)puVar31[(long)(int)uVar27 * 4 + 3]) {
            puVar10 = puVar19 + 1;
            *puVar19 = uVar27;
            uVar35 = (uVar35 + puVar31[(long)(int)uVar27 * 4 + 2]) - 1;
            puVar19 = puVar10;
            if ((int)param_2 <= (int)uVar35) {
              uVar35 = param_2;
            }
          }
        }
        uVar37 = (uint)((ulong)((long)puVar19 - (long)(param_4 + *puVar16)) >> 2);
        if (uVar37 == 0) {
          uVar20 = uVar20 - 1;
          puVar26[uVar28 * 6 + 3] = uVar20;
          *puVar16 = 0xffffffff;
        }
        else {
          puVar26[uVar28 * 6 + 1] = uVar37;
          puVar26[uVar28 * 6 + 3] = uVar35;
        }
      }
      bVar1 = 0 < (long)uVar28;
      uVar28 = uVar28 - 1;
    } while (bVar1);
    memset(param_5,0xff,uVar39 * 4 + 4);
    puVar16 = param_4 + lVar40 + uVar24 * 6 + 5;
    do {
      if (-1 < (int)puVar16[-5]) {
        uVar35 = puVar16[-2];
        uVar37 = param_5[(int)uVar35];
        puVar16[-1] = 0xffffffff;
        *puVar16 = uVar37;
        if (uVar37 != 0xffffffff) {
          puVar26[(long)(int)uVar37 * 6 + 4] = (uint)uVar24;
        }
        param_5[(int)uVar35] = (uint)uVar24;
      }
      puVar16 = puVar16 + -6;
      bVar1 = 0 < (long)uVar24;
      uVar24 = uVar24 - 1;
    } while (bVar1);
  }
  if (0 < (int)param_1) {
    if (param_1 < 5) {
      lVar15 = 0;
    }
    else {
      uVar24 = 4;
      if ((param_1 & 3) != 0) {
        uVar24 = uVar41 & 3;
      }
      lVar15 = uVar41 - uVar24;
      puVar16 = param_4 + lVar3 + lVar40 + 0xb;
      lVar32 = lVar15;
      do {
        if (-1 < (int)puVar16[-8]) {
          puVar16[-8] = 0;
        }
        if (-1 < (int)puVar16[-4]) {
          puVar16[-4] = 0;
        }
        if (-1 < (int)*puVar16) {
          *puVar16 = 0;
        }
        if (-1 < (int)puVar16[4]) {
          puVar16[4] = 0;
        }
        lVar32 = lVar32 + -4;
        puVar16 = puVar16 + 0x10;
      } while (lVar32 != 0);
    }
    lVar32 = uVar41 - lVar15;
    puVar16 = param_4 + lVar3 + lVar15 * 4 + lVar40 + 3;
    do {
      if (-1 < (int)*puVar16) {
        *puVar16 = 0;
      }
      lVar32 = lVar32 + -1;
      puVar16 = puVar16 + 4;
    } while (lVar32 != 0);
  }
  if ((int)uVar20 < 1) {
    local_14c = 0;
  }
  else {
    uVar37 = param_2 + 1;
    uVar24 = 4;
    if ((param_1 & 3) != 0) {
      uVar24 = uVar41 & 3;
    }
    puVar16 = param_4 + lVar3 + lVar40 + 3;
    uVar35 = 0;
    uVar9 = uVar9 << 1;
    lVar32 = uVar41 - uVar24;
    iVar14 = 1;
    local_14c = 0;
    local_114 = 0;
    do {
      uVar27 = uVar35 - 1;
      lVar15 = (long)(int)uVar35;
      do {
        lVar17 = lVar15;
        uVar27 = uVar27 + 1;
        if ((long)uVar39 <= lVar17) break;
        lVar15 = lVar17 + 1;
      } while (param_5[lVar17] == 0xffffffff);
      lVar15 = (long)(int)param_5[lVar17];
      uVar35 = puVar26[lVar15 * 6 + 5];
      param_5[lVar17] = uVar35;
      if (uVar35 != 0xffffffff) {
        puVar26[(long)(int)uVar35 * 6 + 4] = 0xffffffff;
      }
      puVar18 = puVar26 + lVar15 * 6 + 2;
      uVar6 = *puVar18;
      uVar35 = puVar26[lVar15 * 6 + 3];
      puVar26[lVar15 * 6 + 3] = local_114;
      local_114 = uVar6 + local_114;
      if ((int)(param_2 - local_114) <= (int)uVar35) {
        uVar35 = param_2 - local_114;
      }
      uVar29 = uVar9;
      if (param_3 <= (int)(uVar35 + uVar9)) {
        puVar11 = param_4;
        if (0 < (int)param_2) {
          uVar24 = 0;
          do {
            puVar19 = puVar26 + uVar24 * 6;
            uVar35 = *puVar19;
            if (-1 < (int)uVar35) {
              uVar28 = (ulong)((long)puVar11 - (long)param_4) >> 2;
              *puVar19 = (uint)uVar28;
              uVar29 = puVar26[uVar24 * 6 + 1];
              if (0 < (int)uVar29) {
                puVar10 = puVar11;
                puVar12 = param_4 + uVar35;
                do {
                  puVar11 = puVar10;
                  if (-1 < (int)puVar31[(long)(int)*puVar12 * 4 + 3]) {
                    puVar11 = puVar10 + 1;
                    *puVar10 = *puVar12;
                  }
                  uVar29 = uVar29 - 1;
                  puVar10 = puVar11;
                  puVar12 = puVar12 + 1;
                } while (uVar29 != 0);
                uVar28 = (ulong)*puVar19;
              }
              puVar26[uVar24 * 6 + 1] =
                   (uint)((ulong)((long)puVar11 - (long)(param_4 + (uVar28 & 0xffffffff))) >> 2);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 != uVar39);
        }
        if (0 < (int)param_1) {
          uVar35 = 0xffffffff;
          puVar19 = puVar16;
          uVar24 = uVar41;
          do {
            while (((int)*puVar19 < 0 || (puVar19[-2] == 0))) {
              *puVar19 = 0xffffffff;
              uVar24 = uVar24 - 1;
              uVar35 = uVar35 - 1;
              puVar19 = puVar19 + 4;
              if (uVar24 == 0) goto LAB_018b9728;
            }
            *puVar19 = param_4[(int)puVar19[-3]];
            param_4[(int)puVar19[-3]] = uVar35;
            uVar24 = uVar24 - 1;
            uVar35 = uVar35 - 1;
            puVar19 = puVar19 + 4;
          } while (uVar24 != 0);
        }
LAB_018b9728:
        puVar19 = puVar11;
        while (puVar10 = puVar19, puVar10 < param_4 + (int)uVar9) {
          while( true ) {
            puVar19 = puVar10 + 1;
            if (-1 < (int)*puVar10) break;
            puVar19 = puVar31 + (long)(int)~*puVar10 * 4;
            uVar24 = (ulong)((long)puVar11 - (long)param_4) >> 2;
            *puVar10 = puVar19[3];
            *puVar19 = (uint)uVar24;
            uVar35 = puVar19[1];
            puVar12 = puVar11;
            puVar33 = puVar10;
            if (0 < (int)uVar35) {
              do {
                puVar10 = puVar33 + 1;
                puVar11 = puVar12;
                if (-1 < (int)puVar26[(long)(int)*puVar33 * 6]) {
                  puVar11 = puVar12 + 1;
                  *puVar12 = *puVar33;
                }
                uVar35 = uVar35 - 1;
                puVar12 = puVar11;
                puVar33 = puVar10;
              } while (uVar35 != 0);
              uVar24 = (ulong)*puVar19;
            }
            puVar19[1] = (uint)((ulong)((long)puVar11 - (long)(param_4 + (uVar24 & 0xffffffff))) >>
                               2);
            if (param_4 + (int)uVar9 <= puVar10) goto LAB_018b97c0;
          }
        }
LAB_018b97c0:
        local_14c = local_14c + 1;
        if (0 < (int)param_1) {
          puVar19 = param_4 + lVar3 + lVar40 + 0xb;
          lVar17 = lVar32;
          if (param_1 < 5) {
            lVar25 = 0;
          }
          else {
            do {
              if (-1 < (int)puVar19[-8]) {
                puVar19[-8] = 0;
              }
              if (-1 < (int)puVar19[-4]) {
                puVar19[-4] = 0;
              }
              if (-1 < (int)*puVar19) {
                *puVar19 = 0;
              }
              if (-1 < (int)puVar19[4]) {
                puVar19[4] = 0;
              }
              lVar17 = lVar17 + -4;
              puVar19 = puVar19 + 0x10;
              lVar25 = lVar32;
            } while (lVar17 != 0);
          }
          lVar17 = uVar41 - lVar25;
          puVar19 = puVar16 + lVar25 * 4;
          do {
            if (-1 < (int)*puVar19) {
              *puVar19 = 0;
            }
            lVar17 = lVar17 + -1;
            puVar19 = puVar19 + 4;
          } while (lVar17 != 0);
        }
        iVar14 = 1;
        uVar29 = (uint)((ulong)((long)puVar11 - (long)param_4) >> 2);
      }
      puVar11 = puVar26 + lVar15 * 6;
      *puVar18 = -uVar6;
      uVar23 = *puVar11;
      uVar35 = puVar11[1];
      uVar9 = uVar29;
      if ((int)uVar35 < 1) {
        uVar13 = 0;
        *puVar18 = uVar6;
        local_118 = local_118 & ((int)local_118 >> 0x1f ^ 0xffffffffU);
      }
      else {
        uVar13 = 0;
        puVar19 = param_4 + (int)uVar23;
        do {
          puVar10 = puVar19 + 1;
          puVar19 = puVar31 + (long)(int)*puVar19 * 4;
          if ((-1 < (int)puVar19[3]) && (uVar22 = puVar19[1], 0 < (int)uVar22)) {
            uVar7 = *puVar19;
            puVar19 = param_4 + (int)uVar7;
            do {
              puVar12 = puVar19 + 1;
              uVar2 = *puVar19;
              uVar8 = puVar26[(long)(int)uVar2 * 6 + 2];
              if ((0 < (int)uVar8) && (-1 < (int)puVar26[(long)(int)uVar2 * 6])) {
                puVar26[(long)(int)uVar2 * 6 + 2] = -uVar8;
                param_4[(int)uVar9] = uVar2;
                uVar9 = uVar9 + 1;
                uVar13 = uVar8 + uVar13;
              }
              puVar19 = puVar12;
            } while (puVar12 < param_4 + (int)uVar7 + (int)uVar22);
          }
          puVar19 = puVar10;
        } while (puVar10 < param_4 + (int)uVar23 + (int)uVar35);
        uVar35 = puVar11[1];
        uVar23 = *puVar11;
        if ((int)local_118 <= (int)uVar13) {
          local_118 = uVar13;
        }
        *puVar18 = uVar6;
        if (0 < (int)uVar35) {
          puVar18 = param_4 + (int)uVar23;
          do {
            puVar19 = puVar18 + 1;
            puVar31[(long)(int)*puVar18 * 4 + 3] = 0xffffffff;
            puVar18 = puVar19;
          } while (puVar19 < param_4 + (int)uVar23 + (int)uVar35);
        }
      }
      uVar35 = uVar9 - uVar29;
      if ((int)uVar35 < 1) {
        local_128 = param_4 + (int)uVar29;
        puVar18 = local_128 + (int)uVar35;
        local_12c = 0xffffffff;
      }
      else {
        local_128 = param_4 + (int)uVar29;
        puVar18 = local_128 + uVar35;
        local_12c = param_4[(int)*puVar11];
        puVar10 = local_128;
        puVar19 = local_128;
        if (dVar45 == 0.0) {
          do {
            puVar12 = puVar10 + 1;
            lVar15 = (long)(int)*puVar10;
            uVar35 = puVar26[lVar15 * 6 + 2];
            uVar6 = puVar26[lVar15 * 6 + 4];
            puVar26[lVar15 * 6 + 2] = -uVar35;
            if (uVar6 == 0xffffffff) {
              uVar23 = puVar26[lVar15 * 6 + 5];
              param_5[(int)puVar26[lVar15 * 6 + 3]] = uVar23;
            }
            else {
              uVar23 = puVar26[lVar15 * 6 + 5];
              puVar26[(long)(int)uVar6 * 6 + 5] = uVar23;
            }
            if (uVar23 != 0xffffffff) {
              puVar26[(long)(int)uVar23 * 6 + 4] = uVar6;
            }
            uVar6 = (puVar26 + lVar15 * 6)[1];
            if (0 < (int)uVar6) {
              uVar23 = puVar26[lVar15 * 6];
              puVar10 = param_4 + (int)uVar23;
              do {
                puVar33 = puVar10 + 1;
                uVar22 = puVar31[(long)(int)*puVar10 * 4 + 3];
                if (-1 < (int)uVar22) {
                  uVar22 = uVar22 - iVar14;
                  if ((int)uVar22 < 0) {
                    uVar22 = puVar31[(long)(int)*puVar10 * 4 + 2];
                  }
                  puVar31[(long)(int)*puVar10 * 4 + 3] = uVar35 + iVar14 + uVar22;
                }
                puVar10 = puVar33;
              } while (puVar33 < param_4 + (int)uVar23 + (int)uVar6);
            }
            puVar10 = puVar12;
          } while (puVar12 < puVar18);
        }
        else {
          do {
            puVar12 = puVar10 + 1;
            lVar15 = (long)(int)*puVar10;
            uVar35 = puVar26[lVar15 * 6 + 2];
            uVar6 = puVar26[lVar15 * 6 + 4];
            puVar26[lVar15 * 6 + 2] = -uVar35;
            if (uVar6 == 0xffffffff) {
              uVar23 = puVar26[lVar15 * 6 + 5];
              param_5[(int)puVar26[lVar15 * 6 + 3]] = uVar23;
            }
            else {
              uVar23 = puVar26[lVar15 * 6 + 5];
              puVar26[(long)(int)uVar6 * 6 + 5] = uVar23;
            }
            if (uVar23 != 0xffffffff) {
              puVar26[(long)(int)uVar23 * 6 + 4] = uVar6;
            }
            uVar6 = (puVar26 + lVar15 * 6)[1];
            if (0 < (int)uVar6) {
              uVar23 = puVar26[lVar15 * 6];
              puVar10 = param_4 + (int)uVar23;
              do {
                puVar33 = puVar10 + 1;
                uVar22 = puVar31[(long)(int)*puVar10 * 4 + 3];
                if (-1 < (int)uVar22) {
                  uVar22 = uVar22 - iVar14;
                  if ((int)uVar22 < 0) {
                    uVar22 = puVar31[(long)(int)*puVar10 * 4 + 2];
                  }
                  iVar21 = uVar22 + uVar35;
                  uVar22 = iVar21 + iVar14;
                  if (iVar21 == 0) {
                    uVar22 = 0xffffffff;
                  }
                  puVar31[(long)(int)*puVar10 * 4 + 3] = uVar22;
                }
                puVar10 = puVar33;
              } while (puVar33 < param_4 + (int)uVar23 + (int)uVar6);
            }
            puVar10 = puVar12;
          } while (puVar12 < puVar18);
        }
        do {
          while( true ) {
            uVar23 = *puVar19;
            uVar35 = 0;
            puVar42 = puVar26 + (long)(int)uVar23 * 6;
            uVar22 = puVar42[1];
            lVar15 = (long)(int)uVar23;
            puVar10 = param_4 + (int)*puVar42;
            puVar12 = puVar10;
            puVar33 = puVar10;
            uVar6 = 0;
            while (puVar33 < puVar10 + (int)uVar22) {
              puVar34 = puVar33 + 1;
              uVar2 = *puVar33;
              uVar7 = puVar31[(long)(int)uVar2 * 4 + 3];
              puVar33 = puVar34;
              if (-1 < (int)uVar7) {
                puVar34 = puVar12 + 1;
                *puVar12 = uVar2;
                uVar35 = uVar2 + uVar35;
                uVar6 = (uVar7 - iVar14) + uVar6;
                puVar12 = puVar34;
                if ((int)param_2 <= (int)uVar6) {
                  uVar6 = param_2;
                }
              }
            }
            uVar22 = (uint)((ulong)((long)puVar12 - (long)(param_4 + *puVar42)) >> 2);
            puVar42[1] = uVar22;
            puVar10 = local_128;
            if (uVar22 == 0) break;
            uVar22 = 0;
            if (uVar37 != 0) {
              uVar22 = uVar35 / uVar37;
            }
            puVar26[lVar15 * 6 + 3] = uVar6;
            uVar35 = uVar35 - uVar22 * uVar37;
            uVar6 = param_5[uVar35];
            if ((int)uVar6 < 0) {
              uVar22 = -uVar6 - 2;
              param_5[uVar35] = -uVar23 - 2;
            }
            else {
              uVar22 = puVar26[(ulong)uVar6 * 6 + 4];
              puVar26[(ulong)uVar6 * 6 + 4] = uVar23;
            }
            puVar26[lVar15 * 6 + 4] = uVar35;
            puVar26[lVar15 * 6 + 5] = uVar22;
            puVar19 = puVar19 + 1;
            if (puVar18 <= puVar19) goto LAB_018b9cb0;
          }
          *puVar42 = 0xffffffff;
          puVar26[lVar15 * 6 + 3] = local_114;
          uVar13 = uVar13 - puVar26[lVar15 * 6 + 2];
          local_114 = puVar26[lVar15 * 6 + 2] + local_114;
          puVar19 = puVar19 + 1;
        } while (puVar19 < puVar18);
LAB_018b9cb0:
        do {
          puVar19 = puVar10 + 1;
          if (-1 < (int)puVar26[(long)(int)*puVar10 * 6]) {
            uVar6 = puVar26[(long)(int)*puVar10 * 6 + 4];
            uVar35 = param_5[(int)uVar6];
            if ((int)uVar35 < 0) {
              uVar23 = -uVar35 - 2;
            }
            else {
              uVar23 = puVar26[(ulong)uVar35 * 6 + 4];
            }
            for (; uVar23 != 0xffffffff; uVar23 = puVar26[(long)(int)uVar23 * 6 + 5]) {
              uVar22 = puVar26[(long)(int)uVar23 * 6 + 5];
              if (uVar22 == 0xffffffff) break;
              uVar7 = puVar26[(long)(int)uVar23 * 6 + 1];
              puVar12 = puVar26 + (long)(int)uVar23 * 6;
              puVar10 = puVar12 + 2;
              uVar2 = uVar23;
              if ((int)uVar7 < 1) {
                if (uVar7 == 0) {
                  do {
                    lVar15 = (long)(int)uVar22;
                    uVar7 = uVar22;
                    if ((puVar26[(long)(int)uVar22 * 6 + 1] == 0) &&
                       (puVar26[lVar15 * 6 + 3] == puVar12[3])) {
                      puVar33 = puVar26 + lVar15 * 6;
                      *puVar10 = *puVar10 + puVar33[2];
                      puVar33[2] = uVar23;
                      *puVar33 = 0xfffffffe;
                      puVar26[lVar15 * 6 + 3] = 0xffffffff;
                      puVar26[(long)(int)uVar2 * 6 + 5] = puVar33[5];
                      uVar7 = uVar2;
                    }
                    uVar22 = puVar26[lVar15 * 6 + 5];
                    uVar2 = uVar7;
                  } while (uVar22 != 0xffffffff);
                }
              }
              else {
                do {
                  lVar15 = (long)(int)uVar22;
                  uVar8 = uVar22;
                  if ((puVar26[(long)(int)uVar22 * 6 + 1] == uVar7) &&
                     (puVar26[lVar15 * 6 + 3] == puVar12[3])) {
                    puVar42 = param_4 + (int)*puVar12;
                    puVar33 = param_4 + (int)puVar26[lVar15 * 6];
                    uVar22 = uVar7;
                    do {
                      if (*puVar42 != *puVar33) {
                        if (uVar22 != 0) goto LAB_018b9dd8;
                        break;
                      }
                      puVar33 = puVar33 + 1;
                      uVar22 = uVar22 - 1;
                      puVar42 = puVar42 + 1;
                    } while (uVar22 != 0);
                    *puVar10 = *puVar10 + puVar26[lVar15 * 6 + 2];
                    puVar26[lVar15 * 6 + 2] = uVar23;
                    puVar26[lVar15 * 6] = 0xfffffffe;
                    puVar26[lVar15 * 6 + 3] = 0xffffffff;
                    puVar26[(long)(int)uVar2 * 6 + 5] = puVar26[lVar15 * 6 + 5];
                    uVar8 = uVar2;
                  }
LAB_018b9dd8:
                  uVar22 = puVar26[lVar15 * 6 + 5];
                  uVar2 = uVar8;
                } while (uVar22 != 0xffffffff);
              }
            }
            puVar10 = puVar26 + (ulong)uVar35 * 6 + 4;
            if ((int)uVar35 < 0) {
              puVar10 = param_5 + (int)uVar6;
            }
            *puVar10 = 0xffffffff;
          }
          puVar10 = puVar19;
        } while (puVar19 < puVar18);
      }
      *puVar11 = 0xffffffff;
      iVar21 = local_118 + iVar14;
      bVar1 = iVar21 + 1 < (int)(0x7fffffff - param_2);
      iVar14 = 1;
      if (-1 < iVar21 && bVar1) {
        iVar14 = iVar21 + 1;
      }
      if ((-1 >= iVar21 || !bVar1) && 0 < (int)param_1) {
        puVar11 = param_4 + lVar3 + lVar40 + 0xb;
        lVar15 = lVar32;
        if (param_1 < 5) {
          lVar17 = 0;
        }
        else {
          do {
            if (-1 < (int)puVar11[-8]) {
              puVar11[-8] = 0;
            }
            if (-1 < (int)puVar11[-4]) {
              puVar11[-4] = 0;
            }
            if (-1 < (int)*puVar11) {
              *puVar11 = 0;
            }
            if (-1 < (int)puVar11[4]) {
              puVar11[4] = 0;
            }
            lVar15 = lVar15 + -4;
            puVar11 = puVar11 + 0x10;
            lVar17 = lVar32;
          } while (lVar15 != 0);
        }
        lVar15 = uVar41 - lVar17;
        puVar11 = puVar16 + lVar17 * 4;
        do {
          if (-1 < (int)*puVar11) {
            *puVar11 = 0;
          }
          lVar15 = lVar15 + -1;
          puVar11 = puVar11 + 4;
        } while (lVar15 != 0);
        iVar14 = 1;
      }
      puVar11 = local_128;
      puVar19 = local_128;
      uVar35 = uVar27;
      while (puVar19 < puVar18) {
        puVar10 = puVar19 + 1;
        uVar27 = *puVar19;
        puVar19 = puVar10;
        if (-1 < (int)puVar26[(long)(int)uVar27 * 6]) {
          puVar10 = puVar11 + 1;
          *puVar11 = uVar27;
          uVar6 = puVar26[(long)(int)uVar27 * 6 + 1];
          uVar23 = puVar26[(long)(int)uVar27 * 6];
          puVar26[(long)(int)uVar27 * 6 + 1] = uVar6 + 1;
          param_4[(int)(uVar6 + uVar23)] = local_12c;
          iVar21 = puVar26[(long)(int)uVar27 * 6 + 3] + uVar13;
          if ((int)(param_2 - local_114) <= (int)(puVar26[(long)(int)uVar27 * 6 + 3] + uVar13)) {
            iVar21 = param_2 - local_114;
          }
          lVar15 = (long)iVar21 - (long)(int)puVar26[(long)(int)uVar27 * 6 + 2];
          uVar23 = (uint)lVar15;
          puVar26[(long)(int)uVar27 * 6 + 3] = uVar23;
          uVar6 = param_5[lVar15];
          puVar26[(long)(int)uVar27 * 6 + 4] = 0xffffffff;
          puVar26[(long)(int)uVar27 * 6 + 5] = uVar6;
          if (uVar6 != 0xffffffff) {
            puVar26[(long)(int)uVar6 * 6 + 4] = uVar27;
          }
          param_5[lVar15] = uVar27;
          puVar11 = puVar10;
          if ((int)uVar23 <= (int)uVar35) {
            uVar35 = uVar23;
          }
        }
      }
      if (0 < (int)uVar13) {
        puVar18 = puVar31 + (long)(int)local_12c * 4;
        puVar18[2] = uVar13;
        puVar18[3] = 0;
        *puVar18 = uVar29;
        puVar18[1] = (uint)((ulong)((long)puVar11 - (long)local_128) >> 2);
      }
    } while ((int)local_114 < (int)uVar20);
  }
  if (0 < (int)param_2) {
    uVar24 = 0;
    do {
      if ((puVar26[uVar24 * 6] != 0xffffffff) && (puVar26[uVar24 * 6 + 3] == 0xffffffff)) {
        uVar28 = uVar24 & 0xffffffff;
        do {
          uVar9 = puVar26[(long)(int)uVar28 * 6 + 2];
          uVar28 = (ulong)uVar9;
        } while (puVar26[(long)(int)uVar9 * 6] != 0xffffffff);
        puVar31 = puVar26 + (long)(int)uVar9 * 6 + 3;
        uVar37 = *puVar31;
        puVar26[uVar24 * 6 + 3] = uVar37;
        puVar26[uVar24 * 6 + 2] = uVar9;
        uVar37 = uVar37 + 1;
        if (*puVar31 == 0xffffffff) {
          uVar35 = 0;
          if (uVar37 != 0xffffffff) {
            uVar35 = uVar37;
          }
          *puVar31 = uVar35;
          uVar37 = uVar35 + 1;
          puVar26[(long)(int)uVar9 * 6 + 2] = uVar9;
        }
        *puVar31 = uVar37;
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != uVar39);
    uVar24 = 0;
    puVar26 = param_4 + lVar40 + 3;
    do {
      param_5[(int)*puVar26] = (uint)uVar24;
      uVar24 = uVar24 + 1;
      puVar26 = puVar26 + 6;
    } while (uVar39 != uVar24);
  }
  param_7[1] = param_2 - uVar20;
  param_7[2] = local_14c;
  *param_7 = param_1 - uVar36;
  return 1;
}


// ==== 018ba1d4  FUN_018ba1d4  size=152

ulong FUN_018ba1d4(uint param_1,uint param_2,uint param_3)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (-1 < (int)(param_2 | param_1 | param_3)) {
    uVar3 = FUN_018ba26c();
    uVar4 = (ulong)(uint)((int)param_1 / 5);
    uVar1 = uVar3 + uVar4;
    if (uVar3 <= uVar4) {
      uVar3 = uVar4;
    }
    bVar2 = uVar1 < uVar3;
    if (bVar2) {
      uVar1 = 0;
    }
    if (bVar2 || 0x7ffffffe < uVar1) {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0;
}


// ==== 018ba26c  FUN_018ba26c  size=2064

ulong FUN_018ba26c(int param_1,int param_2,int param_3,uint *param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  bool bVar46;
  bool bVar47;
  bool bVar48;
  bool bVar49;
  bool bVar50;
  bool bVar51;
  bool bVar52;
  bool bVar53;
  bool bVar54;
  bool bVar55;
  bool bVar56;
  bool bVar57;
  bool bVar58;
  bool bVar59;
  bool bVar60;
  bool bVar61;
  bool bVar62;
  bool bVar63;
  bool bVar64;
  bool bVar65;
  bool bVar66;
  bool bVar67;
  bool bVar68;
  bool bVar69;
  bool bVar70;
  bool bVar71;
  bool bVar72;
  bool bVar73;
  bool bVar74;
  bool bVar75;
  bool bVar76;
  ulong uVar77;
  ulong uVar78;
  ulong uVar79;
  ulong uVar80;
  ulong uVar81;
  
  uVar78 = (ulong)param_1;
  uVar77 = (ulong)param_3;
  bVar76 = *param_4 != 0;
  uVar81 = uVar78;
  if (!bVar76) {
    uVar81 = 0;
  }
  uVar81 = uVar81 + uVar78;
  bVar4 = uVar78 <= uVar81;
  uVar78 = uVar77;
  if (!bVar76 || !bVar4) {
    uVar81 = 0;
    uVar78 = 0;
  }
  uVar78 = uVar78 + uVar77;
  bVar5 = uVar77 <= uVar78;
  if ((!bVar76 || !bVar4) || !bVar5) {
    uVar78 = 0;
  }
  uVar80 = uVar78 + uVar77;
  if (uVar78 <= uVar77) {
    uVar78 = uVar77;
  }
  bVar6 = uVar78 <= uVar80;
  if (((!bVar76 || !bVar4) || !bVar5) || !bVar6) {
    uVar80 = 0;
  }
  uVar78 = uVar80 + uVar77;
  if (uVar80 <= uVar77) {
    uVar80 = uVar77;
  }
  bVar7 = uVar80 <= uVar78;
  if ((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) {
    uVar78 = 0;
  }
  if (uVar81 <= uVar78) {
    uVar81 = uVar78;
  }
  uVar78 = uVar81 + uVar77;
  if (uVar81 <= uVar77) {
    uVar81 = uVar77;
  }
  bVar8 = uVar81 <= uVar78;
  uVar81 = uVar77;
  if (uVar77 < 2) {
    uVar81 = 1;
  }
  bVar9 = uVar81 <= uVar77 + 1;
  if (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8) {
    uVar78 = 0;
  }
  uVar81 = 0;
  if (bVar9 && (((((bVar76 && bVar4) && bVar5) && bVar6) && bVar7) && bVar8)) {
    uVar81 = uVar77 + 1;
  }
  uVar80 = uVar81 * 2;
  bVar10 = uVar81 <= uVar80;
  if ((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) || !bVar10) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar11 = uVar80 <= uVar1;
  if (((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) || !bVar10)
      || !bVar11) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar12 = uVar1 <= uVar80;
  if ((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) || !bVar10)
      || !bVar11) || !bVar12) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar13 = uVar80 <= uVar1;
  if (((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) || !bVar10)
       || !bVar11) || !bVar12) || !bVar13) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar14 = uVar1 <= uVar80;
  if ((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) || !bVar10
         ) || !bVar11) || !bVar12) || !bVar13) || !bVar14) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar15 = uVar80 <= uVar1;
  if (((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
          !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar16 = uVar1 <= uVar80;
  if ((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
           !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar17 = uVar80 <= uVar1;
  if (((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
            !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
      !bVar17) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar18 = uVar1 <= uVar80;
  if ((((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
             !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
      !bVar17) || !bVar18) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar19 = uVar80 <= uVar1;
  if (((((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
              !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
       !bVar17) || !bVar18) || !bVar19) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar20 = uVar1 <= uVar80;
  if ((((((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
               !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
        !bVar17) || !bVar18) || !bVar19) || !bVar20) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar21 = uVar80 <= uVar1;
  if (((((((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
                !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
         !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar22 = uVar1 <= uVar80;
  if ((((((((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
                 !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16) ||
          !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar23 = uVar80 <= uVar1;
  if (((((((((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8))
                  || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16
            ) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar24 = uVar1 <= uVar80;
  if ((((((((((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8))
                   || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
             !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
      !bVar23) || !bVar24) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar25 = uVar80 <= uVar1;
  if (((((((((((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8))
                    || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
              !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
       !bVar23) || !bVar24) || !bVar25) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar26 = uVar1 <= uVar80;
  if ((((((((((((((((((!bVar9 || (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)
                      ) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
               !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
        !bVar23) || !bVar24) || !bVar25) || !bVar26) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar27 = uVar80 <= uVar1;
  if (((((((((((((((((((!bVar9 ||
                       (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
                      !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
         !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar28 = uVar1 <= uVar80;
  if ((((((((((((((((((((!bVar9 ||
                        (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
                       !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                 !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
          !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar29 = uVar80 <= uVar1;
  if (((((((((((((((((((((!bVar9 ||
                         (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
                        !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                  !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22)
           || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar30 = uVar1 <= uVar80;
  if ((((((((((((((((((((((!bVar9 ||
                          (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
                         !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                   !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22)
            || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) ||
      !bVar30) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar31 = uVar80 <= uVar1;
  if (((((((((((((((((((((((!bVar9 ||
                           (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
                          !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                    !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22)
             || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) ||
      !bVar30) || !bVar31) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar32 = uVar1 <= uVar80;
  if ((((((((((((((((((((((((!bVar9 ||
                            (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
                           !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                     !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22
               ) || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29)
       || !bVar30) || !bVar31) || !bVar32) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar33 = uVar80 <= uVar1;
  if (((((((((((((((((((((((((!bVar9 ||
                             (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)) ||
                            !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                      !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) ||
                !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28) ||
         !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar34 = uVar1 <= uVar80;
  if ((((((((((((((((((((((((((!bVar9 ||
                              (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8))
                             || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15)
                       || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) ||
                 !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28) ||
          !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar35 = uVar80 <= uVar1;
  if (((((((((((((((((((((((((((!bVar9 ||
                               (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8))
                              || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) || !bVar15
                         ) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21)
                  || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28
            ) || !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar36 = uVar1 <= uVar80;
  if ((((((((((((((((((((((((((((!bVar9 ||
                                (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8))
                               || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) ||
                          !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) ||
                    !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27)
             || !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) ||
      !bVar35) || !bVar36) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar37 = uVar80 <= uVar1;
  if (((((((((((((((((((((((((((((!bVar9 ||
                                 (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8)
                                 ) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) ||
                           !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) ||
                     !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27
               ) || !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34)
       || !bVar35) || !bVar36) || !bVar37) {
    uVar1 = 0;
  }
  uVar80 = uVar1 + uVar81;
  if (uVar1 <= uVar81) {
    uVar1 = uVar81;
  }
  bVar38 = uVar1 <= uVar80;
  if ((((((((((((((((((((((((((((((!bVar9 ||
                                  (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) || !bVar8
                                  )) || !bVar10) || !bVar11) || !bVar12) || !bVar13) || !bVar14) ||
                            !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20) ||
                      !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26) ||
                !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33) ||
         !bVar34) || !bVar35) || !bVar36) || !bVar37) || !bVar38) {
    uVar80 = 0;
  }
  uVar1 = uVar80 + uVar81;
  if (uVar80 <= uVar81) {
    uVar80 = uVar81;
  }
  bVar39 = uVar80 <= uVar1;
  if (((((((((((((((((((((((((((((((!bVar9 ||
                                   (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                                   !bVar8)) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                              !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19)
                        || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) ||
                  !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32)
           || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) {
    uVar1 = 0;
  }
  uVar80 = uVar1;
  if (uVar1 <= uVar81) {
    uVar80 = uVar81;
  }
  uVar79 = (ulong)param_2;
  bVar40 = uVar80 <= uVar1 + uVar81;
  uVar81 = uVar1 + uVar81 >> 2;
  uVar80 = uVar79;
  if (uVar79 < 2) {
    uVar80 = 1;
  }
  bVar41 = uVar80 <= uVar79 + 1;
  if ((((((((((((((((((((((((((((((((!bVar9 ||
                                    (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                                    !bVar8)) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                               !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19)
                         || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) ||
                   !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32)
            || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) ||
      !bVar40) {
    uVar81 = 0;
  }
  uVar80 = 0;
  if (bVar41 && ((((((((((((((((((((((((((((((((bVar9 && (((((bVar76 && bVar4) && bVar5) && bVar6)
                                                          && bVar7) && bVar8)) && bVar10) && bVar11)
                                            && bVar12) && bVar13) && bVar14) && bVar15) && bVar16)
                                       && bVar17) && bVar18) && bVar19) && bVar20) && bVar21) &&
                                  bVar22) && bVar23) && bVar24) && bVar25) && bVar26) && bVar27) &&
                            bVar28) && bVar29) && bVar30) && bVar31) && bVar32) && bVar33) && bVar34
                      ) && bVar35) && bVar36) && bVar37) && bVar38) && bVar39) && bVar40)) {
    uVar80 = uVar79 + 1;
  }
  uVar1 = uVar80 * 2;
  bVar42 = uVar80 <= uVar1;
  if ((!bVar41 ||
      ((((((((((((((((((((((((((((((((!bVar9 ||
                                     (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                                     !bVar8)) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                                !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19)
                          || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) ||
                    !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32)
             || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) ||
      !bVar40)) || !bVar42) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar43 = uVar1 <= uVar2;
  if (((!bVar41 ||
       ((((((((((((((((((((((((((((((((!bVar9 ||
                                      (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                                      !bVar8)) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                                 !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) || !bVar19
                            ) || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25
                      ) || !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31) ||
               !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) || !bVar38) ||
        !bVar39) || !bVar40)) || !bVar42) || !bVar43) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar44 = uVar2 <= uVar1;
  if ((((!bVar41 ||
        ((((((((((((((((((((((((((((((((!bVar9 ||
                                       (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                                       !bVar8)) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                                  !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) ||
                             !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24) ||
                       !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) ||
                 !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) ||
          !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar45 = uVar1 <= uVar2;
  if (((((!bVar41 ||
         ((((((((((((((((((((((((((((((((!bVar9 ||
                                        (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                                        !bVar8)) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                                   !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) ||
                              !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24)
                        || !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) ||
                  !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37)
           || !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar46 = uVar2 <= uVar1;
  if ((((((!bVar41 ||
          ((((((((((((((((((((((((((((((((!bVar9 ||
                                         (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7) ||
                                         !bVar8)) || !bVar10) || !bVar11) || !bVar12) || !bVar13) ||
                                    !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18) ||
                               !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24)
                         || !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) ||
                   !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37)
            || !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45) ||
      !bVar46) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar47 = uVar1 <= uVar2;
  if (((((((!bVar41 ||
           ((((((((((((((((((((((((((((((((!bVar9 ||
                                          (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7)
                                          || !bVar8)) || !bVar10) || !bVar11) || !bVar12) || !bVar13
                                      ) || !bVar14) || !bVar15) || !bVar16) || !bVar17) || !bVar18)
                                || !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23) ||
                           !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) ||
                     !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36
               ) || !bVar37) || !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44
        ) || !bVar45) || !bVar46) || !bVar47) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar48 = uVar2 <= uVar1;
  if ((((((((!bVar41 ||
            ((((((((((((((((((((((((((((((((!bVar9 ||
                                           (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7)
                                           || !bVar8)) || !bVar10) || !bVar11) || !bVar12) ||
                                       !bVar13) || !bVar14) || !bVar15) || !bVar16) || !bVar17) ||
                                  !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
                             !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28) ||
                       !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) ||
                 !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40)) || !bVar42)
          || !bVar43) || !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar49 = uVar1 <= uVar2;
  if (((((((((!bVar41 ||
             ((((((((((((((((((((((((((((((((!bVar9 ||
                                            (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7)
                                            || !bVar8)) || !bVar10) || !bVar11) || !bVar12) ||
                                        !bVar13) || !bVar14) || !bVar15) || !bVar16) || !bVar17) ||
                                   !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
                              !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28)
                        || !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) ||
                  !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40)) || !bVar42)
           || !bVar43) || !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) || !bVar49) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar50 = uVar2 <= uVar1;
  if ((((((((((!bVar41 ||
              ((((((((((((((((((((((((((((((((!bVar9 ||
                                             (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) || !bVar7
                                              ) || !bVar8)) || !bVar10) || !bVar11) || !bVar12) ||
                                         !bVar13) || !bVar14) || !bVar15) || !bVar16) || !bVar17) ||
                                    !bVar18) || !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
                               !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27) || !bVar28)
                         || !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) ||
                   !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40)) || !bVar42)
            || !bVar43) || !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) || !bVar49) ||
      !bVar50) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar51 = uVar1 <= uVar2;
  if (((((((((((!bVar41 ||
               ((((((((((((((((((((((((((((((((!bVar9 ||
                                              (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) ||
                                               !bVar7) || !bVar8)) || !bVar10) || !bVar11) ||
                                           !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16)
                                      || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21) ||
                                 !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27
                            ) || !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32) || !bVar33
                      ) || !bVar34) || !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) ||
               !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46) || !bVar47) ||
        !bVar48) || !bVar49) || !bVar50) || !bVar51) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar52 = uVar2 <= uVar1;
  if ((((((((((((!bVar41 ||
                ((((((((((((((((((((((((((((((((!bVar9 ||
                                               (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) ||
                                                !bVar7) || !bVar8)) || !bVar10) || !bVar11) ||
                                            !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16)
                                       || !bVar17) || !bVar18) || !bVar19) || !bVar20) || !bVar21)
                                  || !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26) ||
                             !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32) ||
                       !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) || !bVar38) ||
                 !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46)
          || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar53 = uVar1 <= uVar2;
  if (((((((((((((!bVar41 ||
                 ((((((((((((((((((((((((((((((((!bVar9 ||
                                                (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) ||
                                                 !bVar7) || !bVar8)) || !bVar10) || !bVar11) ||
                                             !bVar12) || !bVar13) || !bVar14) || !bVar15) || !bVar16
                                         ) || !bVar17) || !bVar18) || !bVar19) || !bVar20) ||
                                    !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) ||
                               !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31)
                         || !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) ||
                   !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45)
            || !bVar46) || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) ||
      !bVar53) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar54 = uVar2 <= uVar1;
  if ((((((((((((((!bVar41 ||
                  ((((((((((((((((((((((((((((((((!bVar9 ||
                                                 (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) ||
                                                  !bVar7) || !bVar8)) || !bVar10) || !bVar11) ||
                                              !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                                          !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20)
                                     || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) ||
                                !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31)
                          || !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) ||
                    !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45
              ) || !bVar46) || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52)
      || !bVar53) || !bVar54) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar55 = uVar1 <= uVar2;
  if (((((((((((((((!bVar41 ||
                   ((((((((((((((((((((((((((((((((!bVar9 ||
                                                  (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) ||
                                                   !bVar7) || !bVar8)) || !bVar10) || !bVar11) ||
                                               !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                                           !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20)
                                      || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25) ||
                                 !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31
                            ) || !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37
                      ) || !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44) ||
               !bVar45) || !bVar46) || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) ||
        !bVar52) || !bVar53) || !bVar54) || !bVar55) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar56 = uVar2 <= uVar1;
  if ((((((((((((((((!bVar41 ||
                    ((((((((((((((((((((((((((((((((!bVar9 ||
                                                   (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) ||
                                                    !bVar7) || !bVar8)) || !bVar10) || !bVar11) ||
                                                !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                                            !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20)
                                       || !bVar21) || !bVar22) || !bVar23) || !bVar24) || !bVar25)
                                  || !bVar26) || !bVar27) || !bVar28) || !bVar29) || !bVar30) ||
                             !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36) ||
                       !bVar37) || !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) ||
                 !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) || !bVar49) || !bVar50) ||
          !bVar51) || !bVar52) || !bVar53) || !bVar54) || !bVar55) || !bVar56) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar57 = uVar1 <= uVar2;
  if (((((((((((((((((!bVar41 ||
                     ((((((((((((((((((((((((((((((((!bVar9 ||
                                                    (((((!bVar76 || !bVar4) || !bVar5) || !bVar6) ||
                                                     !bVar7) || !bVar8)) || !bVar10) || !bVar11) ||
                                                 !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                                             !bVar16) || !bVar17) || !bVar18) || !bVar19) || !bVar20
                                         ) || !bVar21) || !bVar22) || !bVar23) || !bVar24) ||
                                    !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) ||
                               !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35)
                         || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40)) || !bVar42) ||
                   !bVar43) || !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) || !bVar49)
            || !bVar50) || !bVar51) || !bVar52) || !bVar53) || !bVar54) || !bVar55) || !bVar56) ||
      !bVar57) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar58 = uVar2 <= uVar1;
  if ((((((((((((((((((!bVar41 ||
                      ((((((((((((((((((((((((((((((((!bVar9 ||
                                                     (((((!bVar76 || !bVar4) || !bVar5) || !bVar6)
                                                      || !bVar7) || !bVar8)) || !bVar10) || !bVar11)
                                                  || !bVar12) || !bVar13) || !bVar14) || !bVar15) ||
                                              !bVar16) || !bVar17) || !bVar18) || !bVar19) ||
                                          !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24)
                                     || !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) ||
                                !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35)
                          || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40)) || !bVar42)
                    || !bVar43) || !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) ||
              !bVar49) || !bVar50) || !bVar51) || !bVar52) || !bVar53) || !bVar54) || !bVar55) ||
       !bVar56) || !bVar57) || !bVar58) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar59 = uVar1 <= uVar2;
  if (((((((((((((((((((!bVar41 ||
                       ((((((((((((((((((((((((((((((((!bVar9 ||
                                                      (((((!bVar76 || !bVar4) || !bVar5) || !bVar6)
                                                       || !bVar7) || !bVar8)) || !bVar10) || !bVar11
                                                    ) || !bVar12) || !bVar13) || !bVar14) || !bVar15
                                                ) || !bVar16) || !bVar17) || !bVar18) || !bVar19) ||
                                           !bVar20) || !bVar21) || !bVar22) || !bVar23) || !bVar24)
                                      || !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29) ||
                                 !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35
                            ) || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40)) ||
                      !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46) || !bVar47) ||
                !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) || !bVar53) || !bVar54) ||
         !bVar55) || !bVar56) || !bVar57) || !bVar58) || !bVar59) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar60 = uVar2 <= uVar1;
  if ((((((((((((((((((((!bVar41 ||
                        ((((((((((((((((((((((((((((((((!bVar9 ||
                                                       (((((!bVar76 || !bVar4) || !bVar5) || !bVar6)
                                                        || !bVar7) || !bVar8)) || !bVar10) ||
                                                     !bVar11) || !bVar12) || !bVar13) || !bVar14) ||
                                                 !bVar15) || !bVar16) || !bVar17) || !bVar18) ||
                                             !bVar19) || !bVar20) || !bVar21) || !bVar22) || !bVar23
                                         ) || !bVar24) || !bVar25) || !bVar26) || !bVar27) ||
                                    !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32) ||
                               !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) || !bVar38)
                         || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45) ||
                   !bVar46) || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52)
            || !bVar53) || !bVar54) || !bVar55) || !bVar56) || !bVar57) || !bVar58) || !bVar59) ||
      !bVar60) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar61 = uVar1 <= uVar2;
  if (((((((((((((((((((((!bVar41 ||
                         ((((((((((((((((((((((((((((((((!bVar9 ||
                                                        (((((!bVar76 || !bVar4) || !bVar5) || !bVar6
                                                          ) || !bVar7) || !bVar8)) || !bVar10) ||
                                                      !bVar11) || !bVar12) || !bVar13) || !bVar14)
                                                  || !bVar15) || !bVar16) || !bVar17) || !bVar18) ||
                                              !bVar19) || !bVar20) || !bVar21) || !bVar22) ||
                                          !bVar23) || !bVar24) || !bVar25) || !bVar26) || !bVar27)
                                     || !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32) ||
                                !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) || !bVar38)
                          || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45)
                    || !bVar46) || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) ||
              !bVar52) || !bVar53) || !bVar54) || !bVar55) || !bVar56) || !bVar57) || !bVar58) ||
       !bVar59) || !bVar60) || !bVar61) {
    uVar2 = 0;
  }
  uVar1 = uVar2 + uVar80;
  if (uVar2 <= uVar80) {
    uVar2 = uVar80;
  }
  bVar62 = uVar2 <= uVar1;
  if ((((((((((((((((((((((!bVar41 ||
                          ((((((((((((((((((((((((((((((((!bVar9 ||
                                                         (((((!bVar76 || !bVar4) || !bVar5) ||
                                                           !bVar6) || !bVar7) || !bVar8)) || !bVar10
                                                        ) || !bVar11) || !bVar12) || !bVar13) ||
                                                    !bVar14) || !bVar15) || !bVar16) || !bVar17) ||
                                                !bVar18) || !bVar19) || !bVar20) || !bVar21) ||
                                            !bVar22) || !bVar23) || !bVar24) || !bVar25) || !bVar26)
                                       || !bVar27) || !bVar28) || !bVar29) || !bVar30) || !bVar31)
                                  || !bVar32) || !bVar33) || !bVar34) || !bVar35) || !bVar36) ||
                             !bVar37) || !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43)
                       || !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) || !bVar49) ||
                 !bVar50) || !bVar51) || !bVar52) || !bVar53) || !bVar54) || !bVar55) || !bVar56) ||
          !bVar57) || !bVar58) || !bVar59) || !bVar60) || !bVar61) || !bVar62) {
    uVar1 = 0;
  }
  uVar2 = uVar1 + uVar80;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar63 = uVar1 <= uVar2;
  if (((((((((((((((((((((((!bVar41 ||
                           ((((((((((((((((((((((((((((((((!bVar9 ||
                                                          (((((!bVar76 || !bVar4) || !bVar5) ||
                                                            !bVar6) || !bVar7) || !bVar8)) ||
                                                         !bVar10) || !bVar11) || !bVar12) || !bVar13
                                                      ) || !bVar14) || !bVar15) || !bVar16) ||
                                                  !bVar17) || !bVar18) || !bVar19) || !bVar20) ||
                                              !bVar21) || !bVar22) || !bVar23) || !bVar24) ||
                                          !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29)
                                     || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) ||
                                !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40)
                           ) || !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46) || !bVar47)
                    || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) || !bVar53) ||
              !bVar54) || !bVar55) || !bVar56) || !bVar57) || !bVar58) || !bVar59) || !bVar60) ||
       !bVar61) || !bVar62) || !bVar63) {
    uVar2 = 0;
  }
  uVar1 = uVar2;
  if (uVar2 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar64 = uVar1 <= uVar2 + uVar80;
  uVar80 = uVar2 + uVar80 >> 2;
  if ((((((((((((((((((((((((!bVar41 ||
                            ((((((((((((((((((((((((((((((((!bVar9 ||
                                                           (((((!bVar76 || !bVar4) || !bVar5) ||
                                                             !bVar6) || !bVar7) || !bVar8)) ||
                                                          !bVar10) || !bVar11) || !bVar12) ||
                                                       !bVar13) || !bVar14) || !bVar15) || !bVar16)
                                                   || !bVar17) || !bVar18) || !bVar19) || !bVar20)
                                               || !bVar21) || !bVar22) || !bVar23) || !bVar24) ||
                                           !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29)
                                      || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34) ||
                                 !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40
                            )) || !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46) ||
                      !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) ||
                !bVar53) || !bVar54) || !bVar55) || !bVar56) || !bVar57) || !bVar58) || !bVar59) ||
         !bVar60) || !bVar61) || !bVar62) || !bVar63) || !bVar64) {
    uVar80 = 0;
  }
  uVar1 = uVar81 + uVar78;
  if (uVar78 <= uVar81) {
    uVar78 = uVar81;
  }
  bVar65 = uVar78 <= uVar1;
  if (!bVar65 ||
      ((((((((((((((((((((((((!bVar41 ||
                             ((((((((((((((((((((((((((((((((!bVar9 ||
                                                            (((((!bVar76 || !bVar4) || !bVar5) ||
                                                              !bVar6) || !bVar7) || !bVar8)) ||
                                                           !bVar10) || !bVar11) || !bVar12) ||
                                                        !bVar13) || !bVar14) || !bVar15) || !bVar16)
                                                    || !bVar17) || !bVar18) || !bVar19) || !bVar20)
                                                || !bVar21) || !bVar22) || !bVar23) || !bVar24) ||
                                            !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29)
                                       || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34)
                                  || !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) ||
                             !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46)
                       || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) ||
                 !bVar53) || !bVar54) || !bVar55) || !bVar56) || !bVar57) || !bVar58) || !bVar59) ||
          !bVar60) || !bVar61) || !bVar62) || !bVar63) || !bVar64)) {
    uVar1 = 0;
  }
  uVar81 = uVar80 + uVar1;
  if (uVar1 <= uVar80) {
    uVar1 = uVar80;
  }
  bVar66 = uVar1 <= uVar81;
  uVar78 = uVar77;
  if ((!bVar65 ||
      ((((((((((((((((((((((((!bVar41 ||
                             ((((((((((((((((((((((((((((((((!bVar9 ||
                                                            (((((!bVar76 || !bVar4) || !bVar5) ||
                                                              !bVar6) || !bVar7) || !bVar8)) ||
                                                           !bVar10) || !bVar11) || !bVar12) ||
                                                        !bVar13) || !bVar14) || !bVar15) || !bVar16)
                                                    || !bVar17) || !bVar18) || !bVar19) || !bVar20)
                                                || !bVar21) || !bVar22) || !bVar23) || !bVar24) ||
                                            !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29)
                                       || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34)
                                  || !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) ||
                             !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46)
                       || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) ||
                 !bVar53) || !bVar54) || !bVar55) || !bVar56) || !bVar57) || !bVar58) || !bVar59) ||
          !bVar60) || !bVar61) || !bVar62) || !bVar63) || !bVar64)) || !bVar66) {
    uVar78 = 0;
  }
  uVar78 = uVar78 + uVar77;
  if ((!bVar65 ||
      ((((((((((((((((((((((((!bVar41 ||
                             ((((((((((((((((((((((((((((((((!bVar9 ||
                                                            (((((!bVar76 || !bVar4) || !bVar5) ||
                                                              !bVar6) || !bVar7) || !bVar8)) ||
                                                           !bVar10) || !bVar11) || !bVar12) ||
                                                        !bVar13) || !bVar14) || !bVar15) || !bVar16)
                                                    || !bVar17) || !bVar18) || !bVar19) || !bVar20)
                                                || !bVar21) || !bVar22) || !bVar23) || !bVar24) ||
                                            !bVar25) || !bVar26) || !bVar27) || !bVar28) || !bVar29)
                                       || !bVar30) || !bVar31) || !bVar32) || !bVar33) || !bVar34)
                                  || !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39) ||
                             !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46)
                       || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) ||
                 !bVar53) || !bVar54) || !bVar55) || !bVar56) || !bVar57) || !bVar58) || !bVar59) ||
          !bVar60) || !bVar61) || !bVar62) || !bVar63) || !bVar64)) || !bVar66) {
    uVar81 = 0;
  }
  bVar67 = uVar77 <= uVar78;
  if (((!bVar65 ||
       ((((((((((((((((((((((((!bVar41 ||
                              ((((((((((((((((((((((((((((((((!bVar9 ||
                                                             (((((!bVar76 || !bVar4) || !bVar5) ||
                                                               !bVar6) || !bVar7) || !bVar8)) ||
                                                            !bVar10) || !bVar11) || !bVar12) ||
                                                         !bVar13) || !bVar14) || !bVar15) || !bVar16
                                                      ) || !bVar17) || !bVar18) || !bVar19) ||
                                                  !bVar20) || !bVar21) || !bVar22) || !bVar23) ||
                                              !bVar24) || !bVar25) || !bVar26) || !bVar27) ||
                                          !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32)
                                     || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) ||
                                !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) || !bVar44
                           ) || !bVar45) || !bVar46) || !bVar47) || !bVar48) || !bVar49) || !bVar50)
                    || !bVar51) || !bVar52) || !bVar53) || !bVar54) || !bVar55) || !bVar56) ||
              !bVar57) || !bVar58) || !bVar59) || !bVar60) || !bVar61) || !bVar62) || !bVar63) ||
       !bVar64)) || !bVar66) || !bVar67) {
    uVar78 = 0;
  }
  uVar80 = uVar78 + uVar77;
  if (uVar78 <= uVar77) {
    uVar78 = uVar77;
  }
  bVar68 = uVar78 <= uVar80;
  if ((((!bVar65 ||
        ((((((((((((((((((((((((!bVar41 ||
                               ((((((((((((((((((((((((((((((((!bVar9 ||
                                                              (((((!bVar76 || !bVar4) || !bVar5) ||
                                                                !bVar6) || !bVar7) || !bVar8)) ||
                                                             !bVar10) || !bVar11) || !bVar12) ||
                                                          !bVar13) || !bVar14) || !bVar15) ||
                                                       !bVar16) || !bVar17) || !bVar18) || !bVar19)
                                                   || !bVar20) || !bVar21) || !bVar22) || !bVar23)
                                               || !bVar24) || !bVar25) || !bVar26) || !bVar27) ||
                                           !bVar28) || !bVar29) || !bVar30) || !bVar31) || !bVar32)
                                      || !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37) ||
                                 !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) ||
                            !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) || !bVar49) ||
                      !bVar50) || !bVar51) || !bVar52) || !bVar53) || !bVar54) || !bVar55) ||
                !bVar56) || !bVar57) || !bVar58) || !bVar59) || !bVar60) || !bVar61) || !bVar62) ||
         !bVar63) || !bVar64)) || !bVar66) || !bVar67) || !bVar68) {
    uVar80 = 0;
  }
  uVar78 = uVar80;
  if (uVar80 < 2) {
    uVar78 = 1;
  }
  bVar69 = uVar78 <= uVar80 + 1;
  uVar78 = 0;
  if (((((bVar65 &&
         ((((((((((((((((((((((((bVar41 &&
                                ((((((((((((((((((((((((((((((((bVar9 && (((((bVar76 && bVar4) &&
                                                                            bVar5) && bVar6) &&
                                                                          bVar7) && bVar8)) &&
                                                              bVar10) && bVar11) && bVar12) &&
                                                           bVar13) && bVar14) && bVar15) && bVar16)
                                                       && bVar17) && bVar18) && bVar19) && bVar20)
                                                   && bVar21) && bVar22) && bVar23) && bVar24) &&
                                               bVar25) && bVar26) && bVar27) && bVar28) && bVar29)
                                          && bVar30) && bVar31) && bVar32) && bVar33) && bVar34) &&
                                     bVar35) && bVar36) && bVar37) && bVar38) && bVar39) && bVar40))
                               && bVar42) && bVar43) && bVar44) && bVar45) && bVar46) && bVar47) &&
                         bVar48) && bVar49) && bVar50) && bVar51) && bVar52) && bVar53) && bVar54)
                  && bVar55) && bVar56) && bVar57) && bVar58) && bVar59) && bVar60) && bVar61) &&
           bVar62) && bVar63) && bVar64)) && bVar66) && bVar67) && bVar68) && bVar69) {
    uVar78 = uVar80 + 1;
  }
  uVar80 = uVar78 + uVar81;
  if (uVar81 <= uVar78) {
    uVar81 = uVar78;
  }
  bVar70 = uVar81 <= uVar80;
  if ((((((!bVar65 ||
          ((((((((((((((((((((((((!bVar41 ||
                                 ((((((((((((((((((((((((((((((((!bVar9 ||
                                                                (((((!bVar76 || !bVar4) || !bVar5)
                                                                  || !bVar6) || !bVar7) || !bVar8))
                                                               || !bVar10) || !bVar11) || !bVar12)
                                                            || !bVar13) || !bVar14) || !bVar15) ||
                                                         !bVar16) || !bVar17) || !bVar18) || !bVar19
                                                      ) || !bVar20) || !bVar21) || !bVar22) ||
                                                  !bVar23) || !bVar24) || !bVar25) || !bVar26) ||
                                              !bVar27) || !bVar28) || !bVar29) || !bVar30) ||
                                          !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35)
                                     || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40)) ||
                                !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46) || !bVar47)
                          || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) || !bVar53) ||
                    !bVar54) || !bVar55) || !bVar56) || !bVar57) || !bVar58) || !bVar59) || !bVar60)
             || !bVar61) || !bVar62) || !bVar63) || !bVar64)) || !bVar66) || !bVar67) || !bVar68) ||
      !bVar69) || !bVar70) {
    uVar80 = 0;
  }
  uVar81 = 0;
  if (bVar9 && ((((((bVar65 &&
                    ((((((((((((((((((((((((bVar41 &&
                                           ((((((((((((((((((((((((((((((((bVar9 && (((((bVar76 &&
                                                                                        bVar4) &&
                                                                                       bVar5) &&
                                                                                      bVar6) &&
                                                                                     bVar7) && bVar8
                                                                                    )) && bVar10) &&
                                                                        bVar11) && bVar12) && bVar13
                                                                      ) && bVar14) && bVar15) &&
                                                                   bVar16) && bVar17) && bVar18) &&
                                                                bVar19) && bVar20) && bVar21) &&
                                                             bVar22) && bVar23) && bVar24) && bVar25
                                                          ) && bVar26) && bVar27) && bVar28) &&
                                                      bVar29) && bVar30) && bVar31) && bVar32) &&
                                                  bVar33) && bVar34) && bVar35) && bVar36) && bVar37
                                              ) && bVar38) && bVar39) && bVar40)) && bVar42) &&
                                         bVar43) && bVar44) && bVar45) && bVar46) && bVar47) &&
                                    bVar48) && bVar49) && bVar50) && bVar51) && bVar52) && bVar53)
                              && bVar54) && bVar55) && bVar56) && bVar57) && bVar58) && bVar59) &&
                        bVar60) && bVar61) && bVar62) && bVar63) && bVar64)) && bVar66) && bVar67)
                 && bVar68) && bVar69) && bVar70)) {
    uVar81 = uVar77 + 1;
  }
  uVar77 = uVar81 * 2;
  bVar71 = uVar81 <= uVar77;
  if ((!bVar9 ||
      ((((((!bVar65 ||
           ((((((((((((((((((((((((!bVar41 ||
                                  ((((((((((((((((((((((((((((((((!bVar9 ||
                                                                 (((((!bVar76 || !bVar4) || !bVar5)
                                                                   || !bVar6) || !bVar7) || !bVar8))
                                                                || !bVar10) || !bVar11) || !bVar12)
                                                             || !bVar13) || !bVar14) || !bVar15) ||
                                                          !bVar16) || !bVar17) || !bVar18) ||
                                                       !bVar19) || !bVar20) || !bVar21) || !bVar22)
                                                   || !bVar23) || !bVar24) || !bVar25) || !bVar26)
                                               || !bVar27) || !bVar28) || !bVar29) || !bVar30) ||
                                           !bVar31) || !bVar32) || !bVar33) || !bVar34) || !bVar35)
                                      || !bVar36) || !bVar37) || !bVar38) || !bVar39) || !bVar40))
                                 || !bVar42) || !bVar43) || !bVar44) || !bVar45) || !bVar46) ||
                            !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51) || !bVar52) ||
                      !bVar53) || !bVar54) || !bVar55) || !bVar56) || !bVar57) || !bVar58) ||
                !bVar59) || !bVar60) || !bVar61) || !bVar62) || !bVar63) || !bVar64)) || !bVar66) ||
         !bVar67) || !bVar68) || !bVar69) || !bVar70)) || !bVar71) {
    uVar77 = 0;
  }
  uVar78 = uVar77 + uVar81;
  if (uVar77 <= uVar81) {
    uVar77 = uVar81;
  }
  bVar72 = uVar77 <= uVar78;
  if (((!bVar9 ||
       ((((((!bVar65 ||
            ((((((((((((((((((((((((!bVar41 ||
                                   ((((((((((((((((((((((((((((((((!bVar9 ||
                                                                  (((((!bVar76 || !bVar4) || !bVar5)
                                                                    || !bVar6) || !bVar7) || !bVar8)
                                                                  ) || !bVar10) || !bVar11) ||
                                                               !bVar12) || !bVar13) || !bVar14) ||
                                                            !bVar15) || !bVar16) || !bVar17) ||
                                                         !bVar18) || !bVar19) || !bVar20) || !bVar21
                                                      ) || !bVar22) || !bVar23) || !bVar24) ||
                                                  !bVar25) || !bVar26) || !bVar27) || !bVar28) ||
                                              !bVar29) || !bVar30) || !bVar31) || !bVar32) ||
                                          !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37)
                                     || !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43) ||
                                !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) || !bVar49)
                          || !bVar50) || !bVar51) || !bVar52) || !bVar53) || !bVar54) || !bVar55) ||
                    !bVar56) || !bVar57) || !bVar58) || !bVar59) || !bVar60) || !bVar61) || !bVar62)
             || !bVar63) || !bVar64)) || !bVar66) || !bVar67) || !bVar68) || !bVar69) || !bVar70))
      || !bVar71) || !bVar72) {
    uVar78 = 0;
  }
  uVar77 = uVar78 + uVar81;
  if (uVar78 <= uVar81) {
    uVar78 = uVar81;
  }
  bVar73 = uVar78 <= uVar77;
  if ((((!bVar9 ||
        ((((((!bVar65 ||
             ((((((((((((((((((((((((!bVar41 ||
                                    ((((((((((((((((((((((((((((((((!bVar9 ||
                                                                   (((((!bVar76 || !bVar4) || !bVar5
                                                                      ) || !bVar6) || !bVar7) ||
                                                                   !bVar8)) || !bVar10) || !bVar11)
                                                                || !bVar12) || !bVar13) || !bVar14)
                                                             || !bVar15) || !bVar16) || !bVar17) ||
                                                          !bVar18) || !bVar19) || !bVar20) ||
                                                       !bVar21) || !bVar22) || !bVar23) || !bVar24)
                                                   || !bVar25) || !bVar26) || !bVar27) || !bVar28)
                                               || !bVar29) || !bVar30) || !bVar31) || !bVar32) ||
                                           !bVar33) || !bVar34) || !bVar35) || !bVar36) || !bVar37)
                                      || !bVar38) || !bVar39) || !bVar40)) || !bVar42) || !bVar43)
                                 || !bVar44) || !bVar45) || !bVar46) || !bVar47) || !bVar48) ||
                            !bVar49) || !bVar50) || !bVar51) || !bVar52) || !bVar53) || !bVar54) ||
                      !bVar55) || !bVar56) || !bVar57) || !bVar58) || !bVar59) || !bVar60) ||
                !bVar61) || !bVar62) || !bVar63) || !bVar64)) || !bVar66) || !bVar67) || !bVar68) ||
         !bVar69) || !bVar70)) || !bVar71) || !bVar72) || !bVar73) {
    uVar77 = 0;
  }
  uVar78 = uVar77 + uVar81;
  if (uVar77 <= uVar81) {
    uVar77 = uVar81;
  }
  bVar74 = uVar77 <= uVar78;
  if (((((!bVar9 ||
         ((((((!bVar65 ||
              ((((((((((((((((((((((((!bVar41 ||
                                     ((((((((((((((((((((((((((((((((!bVar9 ||
                                                                    (((((!bVar76 || !bVar4) ||
                                                                       !bVar5) || !bVar6) || !bVar7)
                                                                    || !bVar8)) || !bVar10) ||
                                                                  !bVar11) || !bVar12) || !bVar13)
                                                               || !bVar14) || !bVar15) || !bVar16)
                                                            || !bVar17) || !bVar18) || !bVar19) ||
                                                         !bVar20) || !bVar21) || !bVar22) || !bVar23
                                                      ) || !bVar24) || !bVar25) || !bVar26) ||
                                                  !bVar27) || !bVar28) || !bVar29) || !bVar30) ||
                                              !bVar31) || !bVar32) || !bVar33) || !bVar34) ||
                                          !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39)
                                     || !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45) ||
                                !bVar46) || !bVar47) || !bVar48) || !bVar49) || !bVar50) || !bVar51)
                          || !bVar52) || !bVar53) || !bVar54) || !bVar55) || !bVar56) || !bVar57) ||
                    !bVar58) || !bVar59) || !bVar60) || !bVar61) || !bVar62) || !bVar63) || !bVar64)
              ) || !bVar66) || !bVar67) || !bVar68) || !bVar69) || !bVar70)) || !bVar71) || !bVar72)
      || !bVar73) || !bVar74) {
    uVar78 = 0;
  }
  uVar81 = uVar78 + uVar80;
  if (uVar80 <= uVar78) {
    uVar80 = uVar78;
  }
  bVar75 = uVar80 <= uVar81;
  if ((((((!bVar9 ||
          ((((((!bVar65 ||
               ((((((((((((((((((((((((!bVar41 ||
                                      ((((((((((((((((((((((((((((((((!bVar9 ||
                                                                     (((((!bVar76 || !bVar4) ||
                                                                        !bVar5) || !bVar6) || !bVar7
                                                                      ) || !bVar8)) || !bVar10) ||
                                                                   !bVar11) || !bVar12) || !bVar13)
                                                                || !bVar14) || !bVar15) || !bVar16)
                                                             || !bVar17) || !bVar18) || !bVar19) ||
                                                          !bVar20) || !bVar21) || !bVar22) ||
                                                       !bVar23) || !bVar24) || !bVar25) || !bVar26)
                                                   || !bVar27) || !bVar28) || !bVar29) || !bVar30)
                                               || !bVar31) || !bVar32) || !bVar33) || !bVar34) ||
                                           !bVar35) || !bVar36) || !bVar37) || !bVar38) || !bVar39)
                                      || !bVar40)) || !bVar42) || !bVar43) || !bVar44) || !bVar45)
                                 || !bVar46) || !bVar47) || !bVar48) || !bVar49) || !bVar50) ||
                            !bVar51) || !bVar52) || !bVar53) || !bVar54) || !bVar55) || !bVar56) ||
                      !bVar57) || !bVar58) || !bVar59) || !bVar60) || !bVar61) || !bVar62) ||
                !bVar63) || !bVar64)) || !bVar66) || !bVar67) || !bVar68) || !bVar69) || !bVar70))
         || !bVar71) || !bVar72) || !bVar73) || !bVar74) || !bVar75) {
    uVar81 = 0;
  }
  uVar77 = uVar81 + uVar79;
  if (uVar81 <= uVar79) {
    uVar81 = uVar79;
  }
  uVar3 = (uint)(((((((bVar9 && ((((((bVar65 &&
                                     ((((((((((((((((((((((((bVar41 &&
                                                            ((((((((((((((((((((((((((((((((bVar9 &&
                                                                                           (((((
                                                  bVar76 && bVar4) && bVar5) && bVar6) && bVar7) &&
                                                  bVar8)) && bVar10) && bVar11) && bVar12) && bVar13
                                                  ) && bVar14) && bVar15) && bVar16) && bVar17) &&
                                                  bVar18) && bVar19) && bVar20) && bVar21) && bVar22
                                                  ) && bVar23) && bVar24) && bVar25) && bVar26) &&
                                                  bVar27) && bVar28) && bVar29) && bVar30) && bVar31
                                                  ) && bVar32) && bVar33) && bVar34) && bVar35) &&
                                                  bVar36) && bVar37) && bVar38) && bVar39) && bVar40
                                                  )) && bVar42) && bVar43) && bVar44) && bVar45) &&
                                                  bVar46) && bVar47) && bVar48) && bVar49) && bVar50
                                                  ) && bVar51) && bVar52) && bVar53) && bVar54) &&
                                              bVar55) && bVar56) && bVar57) && bVar58) && bVar59) &&
                                         bVar60) && bVar61) && bVar62) && bVar63) && bVar64)) &&
                                    bVar66) && bVar67) && bVar68) && bVar69) && bVar70)) && bVar71)
                    && bVar72) && bVar73) && bVar74) && bVar75) && uVar81 <= uVar77);
  if (uVar3 == 0) {
    uVar77 = 0;
  }
  *param_4 = uVar3;
  return uVar77;
}


// ==== 018baa7c  FUN_018baa7c  size=44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_018baa7c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = _UNK_0040ffd8;
  uVar1 = _DAT_0040ffd0;
  if (param_1 != (undefined8 *)0x0) {
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    auVar3 = NEON_fmov(0x4024000000000000,8);
    param_1[1] = auVar3._8_8_;
    *param_1 = auVar3._0_8_;
    param_1[3] = uVar2;
    param_1[2] = uVar1;
  }
  return;
}


// ==== 018baaa8  FUN_018baaa8  size=1708

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_018baaa8(uint param_1,long param_2,int *param_3,undefined4 *param_4,undefined8 *param_5,
            undefined8 *param_6,code *param_7,code *param_8,undefined8 param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  bool bVar5;
  int *piVar6;
  int *__s;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if (param_6 == (undefined8 *)0x0) {
    return 0;
  }
  param_6[7] = 0;
  param_6[6] = 0;
  param_6[9] = 0;
  param_6[8] = 0;
  param_6[3] = 0;
  param_6[2] = 0;
  param_6[5] = 0;
  param_6[4] = 0;
  param_6[1] = 0;
  *param_6 = 0;
  param_6[2] = 0xffffffffffffffff;
  if (param_2 == 0) {
    *(undefined4 *)((long)param_6 + 0xc) = 0xffffffff;
    return 0;
  }
  if (param_3 == (int *)0x0) {
    *(undefined4 *)((long)param_6 + 0xc) = 0xfffffffe;
    return 0;
  }
  if ((int)param_1 < 0) {
    *(undefined4 *)((long)param_6 + 0xc) = 0xfffffffc;
    *(uint *)(param_6 + 2) = param_1;
    return 0;
  }
  iVar13 = param_3[param_1];
  if (iVar13 < 0) {
    *(undefined4 *)((long)param_6 + 0xc) = 0xfffffffb;
    *(int *)(param_6 + 2) = iVar13;
    return 0;
  }
  if (*param_3 != 0) {
    *(undefined4 *)((long)param_6 + 0xc) = 0xfffffffa;
    *(int *)(param_6 + 2) = *param_3;
    return 0;
  }
  if (param_5 == (undefined8 *)0x0) {
    param_5 = &local_1a0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    uStack_130 = 0;
    uStack_158 = 0;
    local_160 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    uStack_178 = 0;
    local_180 = 0;
    uStack_168 = 0;
    uStack_170 = 0;
    auVar22 = NEON_fmov(0x4024000000000000,8);
    uStack_198 = auVar22._8_8_;
    local_1a0 = auVar22._0_8_;
    uStack_188 = _UNK_0040ffd8;
    uStack_190 = _DAT_0040ffd0;
  }
  uVar1 = param_1 + 1;
  piVar6 = (int *)(*param_7)((long)(int)uVar1,4);
  if (piVar6 == (int *)0x0) {
    *(undefined4 *)((long)param_6 + 0xc) = 0xfffffff6;
    return 0;
  }
  __s = (int *)(*param_7)((long)(int)uVar1,4);
  if (__s == (int *)0x0) {
    *(undefined4 *)((long)param_6 + 0xc) = 0xfffffff6;
    goto LAB_018bb050;
  }
  uVar7 = (ulong)param_1;
  *(undefined4 *)(param_6 + 3) = 0;
  if ((int)param_1 < 1) {
    *param_4 = 0;
  }
  else {
    memset(__s,0xff,uVar7 * 4);
    iVar13 = *param_3;
    uVar8 = 0;
    do {
      uVar9 = uVar8 + 1;
      iVar14 = param_3[uVar9];
      iVar18 = iVar14 - iVar13;
      iVar11 = (int)uVar8;
      if (iVar18 < 0) {
        *(undefined4 *)((long)param_6 + 0xc) = 0xfffffff8;
        *(int *)(param_6 + 2) = iVar11;
        *(int *)((long)param_6 + 0x14) = iVar18;
        goto LAB_018bb044;
      }
      if (iVar18 != 0 && iVar13 <= iVar14) {
        lVar15 = (long)iVar13;
        uVar20 = 0xffffffff;
        do {
          uVar2 = *(uint *)(param_2 + lVar15 * 4);
          uVar19 = (ulong)uVar2;
          if (((int)uVar2 < 0) || ((int)param_1 <= (int)uVar2)) {
            *(undefined4 *)((long)param_6 + 0xc) = 0xfffffff7;
            *(int *)(param_6 + 2) = iVar11;
            *(uint *)((long)param_6 + 0x14) = uVar2;
            *(uint *)(param_6 + 3) = param_1;
            goto LAB_018bb044;
          }
          if (((int)uVar2 <= (int)uVar20) || (uVar20 = (ulong)(uint)__s[uVar19], uVar8 == uVar20)) {
            *(undefined4 *)((long)param_6 + 0xc) = 1;
            *(int *)(param_6 + 2) = iVar11;
            *(uint *)((long)param_6 + 0x14) = uVar2;
            *(int *)(param_6 + 3) = *(int *)(param_6 + 3) + 1;
            uVar20 = (ulong)(uint)__s[uVar19];
          }
          if (uVar20 != uVar8) {
            if (((0 < param_10 && uVar19 < uVar8) || (param_10 == 0 && uVar8 != uVar19)) ||
               (param_10 < 0 && uVar8 < uVar19)) {
              piVar6[uVar19] = piVar6[uVar19] + 1;
              piVar6[uVar8] = piVar6[uVar8] + 1;
            }
          }
          __s[uVar19] = iVar11;
          lVar15 = lVar15 + 1;
          uVar20 = uVar19;
          iVar14 = param_3[uVar9];
        } while (lVar15 < param_3[uVar9]);
      }
      iVar13 = iVar14;
      uVar8 = uVar9;
    } while (uVar9 != uVar7);
    *param_4 = 0;
    if (0 < (int)param_1) {
      iVar13 = 0;
      lVar15 = (ulong)uVar1 - 1;
      piVar10 = param_4 + 1;
      piVar12 = piVar6;
      do {
        lVar15 = lVar15 + -1;
        iVar13 = *piVar12 + iVar13;
        *piVar10 = iVar13;
        piVar10 = piVar10 + 1;
        piVar12 = piVar12 + 1;
      } while (lVar15 != 0);
    }
    if ((0 < (int)param_1) && (*piVar6 = 0, param_1 != 1)) {
      uVar8 = uVar7 - 1;
      if ((uVar8 < 8) || ((piVar6 + 1 < param_4 + uVar7 && (param_4 + 1 < piVar6 + uVar7)))) {
        uVar9 = 1;
      }
      else {
        uVar19 = uVar8 & 0xfffffffffffffff8;
        puVar17 = (undefined8 *)(param_4 + 5);
        uVar9 = uVar19 | 1;
        piVar10 = piVar6 + 5;
        uVar20 = uVar19;
        do {
          uVar3 = puVar17[-2];
          puVar4 = puVar17 + -1;
          uVar24 = puVar17[1];
          uVar23 = *puVar17;
          puVar17 = puVar17 + 4;
          uVar20 = uVar20 - 8;
          *(undefined8 *)(piVar10 + -2) = *puVar4;
          *(undefined8 *)(piVar10 + -4) = uVar3;
          *(undefined8 *)(piVar10 + 2) = uVar24;
          *(undefined8 *)piVar10 = uVar23;
          piVar10 = piVar10 + 8;
        } while (uVar20 != 0);
        if (uVar8 == uVar19) goto LAB_018bad28;
      }
      lVar15 = uVar7 - uVar9;
      piVar10 = piVar6 + uVar9;
      piVar12 = param_4 + uVar9;
      do {
        lVar15 = lVar15 + -1;
        *piVar10 = *piVar12;
        piVar10 = piVar10 + 1;
        piVar12 = piVar12 + 1;
      } while (lVar15 != 0);
    }
  }
LAB_018bad28:
  uVar2 = param_4[uVar7];
  local_100 = CONCAT44(local_100._4_4_,1);
  uVar1 = uVar2;
  if ((int)uVar2 < 0) {
    uVar1 = uVar2 + 1;
  }
  uVar1 = (int)uVar1 >> 1;
  if ((int)(uVar2 | param_1 | uVar1) < 0) {
    uVar8 = 0;
  }
  else {
    uVar9 = FUN_018ba26c(uVar2,uVar1,param_1,&local_100);
    uVar20 = (ulong)(uint)((int)uVar2 / 5);
    uVar8 = uVar9 + uVar20;
    if (uVar9 <= uVar20) {
      uVar9 = uVar20;
    }
    bVar5 = uVar8 < uVar9;
    if ((int)local_100 == 0 || bVar5) {
      uVar8 = 0;
    }
    if (((int)local_100 == 0 || bVar5) || 0x7ffffffe < uVar8) {
      uVar8 = 0;
    }
  }
  lVar15 = (*param_7)(uVar8,4);
  if (lVar15 != 0) {
    if (*(int *)((long)param_6 + 0xc) == 0) {
      if (0 < (int)param_1) {
        iVar14 = *param_3;
        iVar13 = 0;
        uVar9 = 0;
        do {
          uVar20 = uVar9 + 1;
          iVar18 = param_3[uVar20];
          if (iVar14 < iVar18) {
            lVar16 = (long)iVar14;
            do {
              uVar2 = *(uint *)(param_2 + lVar16 * 4);
              lVar21 = (long)(int)uVar2;
              if (((0 < param_10 && lVar21 < (long)uVar9) || (param_10 == 0 && uVar9 != uVar2)) ||
                 (param_10 < 0 && (long)uVar9 < lVar21)) {
                iVar14 = piVar6[lVar21];
                piVar6[lVar21] = iVar14 + 1;
                *(int *)(lVar15 + (long)iVar14 * 4) = iVar13;
                iVar14 = piVar6[uVar9];
                piVar6[uVar9] = iVar14 + 1;
                *(int *)(lVar15 + (long)iVar14 * 4) = iVar13;
                iVar18 = param_3[uVar20];
                iVar13 = iVar13 + 1;
              }
              lVar16 = lVar16 + 1;
            } while (lVar16 < iVar18);
          }
          iVar14 = iVar18;
          uVar9 = uVar20;
        } while (uVar20 != uVar7);
      }
    }
    else if (0 < (int)param_1) {
      memset(__s,0xff,uVar7 << 2);
      iVar14 = *param_3;
      iVar13 = 0;
      uVar9 = 0;
      do {
        uVar20 = uVar9 + 1;
        iVar18 = param_3[uVar20];
        if (iVar14 < iVar18) {
          lVar16 = (long)iVar14;
          do {
            uVar2 = *(uint *)(param_2 + lVar16 * 4);
            lVar21 = (long)(int)uVar2;
            if (uVar9 != (uint)__s[lVar21]) {
              if (((0 < param_10 && lVar21 < (long)uVar9) || (param_10 == 0 && uVar9 != uVar2)) ||
                 (param_10 < 0 && (long)uVar9 < lVar21)) {
                iVar14 = piVar6[lVar21];
                piVar6[lVar21] = iVar14 + 1;
                *(int *)(lVar15 + (long)iVar14 * 4) = iVar13;
                iVar14 = piVar6[uVar9];
                piVar6[uVar9] = iVar14 + 1;
                *(int *)(lVar15 + (long)iVar14 * 4) = iVar13;
                __s[lVar21] = (int)uVar9;
                iVar18 = param_3[uVar20];
                iVar13 = iVar13 + 1;
              }
            }
            lVar16 = lVar16 + 1;
          } while (lVar16 < iVar18);
        }
        iVar14 = iVar18;
        uVar9 = uVar20;
      } while (uVar20 != uVar7);
    }
    (*param_8)(__s);
    (*param_8)(piVar6);
    uStack_f8 = param_5[1];
    local_100 = *param_5;
    local_e8 = param_5[3];
    uStack_f0 = param_5[2];
    uStack_b8 = param_5[9];
    local_c0 = param_5[8];
    uStack_a8 = param_5[0xb];
    uStack_b0 = param_5[10];
    uStack_d8 = param_5[5];
    local_e0 = param_5[4];
    uStack_c8 = param_5[7];
    uStack_d0 = param_5[6];
    local_100 = 0xbff0000000000000;
    uStack_78 = param_5[0x11];
    local_80 = param_5[0x10];
    uStack_68 = param_5[0x13];
    uStack_70 = param_5[0x12];
    uStack_98 = param_5[0xd];
    local_a0 = param_5[0xc];
    uStack_88 = param_5[0xf];
    uStack_90 = param_5[0xe];
    uStack_f8 = *param_5;
    local_e8 = 0;
    FUN_018bb154(uVar1,param_1,uVar8,lVar15,param_4,&local_100,param_6,0,0,0,0,0,0,0,param_9);
    *(undefined4 *)param_6 = *(undefined4 *)((long)param_6 + 4);
    (*param_8)(lVar15);
    return 1;
  }
  *(undefined4 *)((long)param_6 + 0xc) = 0xfffffff6;
LAB_018bb044:
  (*param_8)(piVar6);
  piVar6 = __s;
LAB_018bb050:
  (*param_8)(piVar6);
  return 0;
}


