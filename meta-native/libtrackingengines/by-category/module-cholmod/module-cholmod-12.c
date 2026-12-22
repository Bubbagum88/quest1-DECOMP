// module-cholmod part 12 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017da9f4  cholmod_copy__FUN_017da9f4  [source]
//   017e6d24  cholmod_csymamd__FUN_017e6d24  [source]
//   017dc0a8  cholmod_dense__FUN_017dc0a8  [source]
//   017dc248  cholmod_dense__FUN_017dc248  [neighbor]
//   017dc350  cholmod_dense__FUN_017dc350  [source]
//   017dc58c  cholmod_etree__FUN_017dc58c  [source]
//   017dc9e8  cholmod_factor__FUN_017dc9e8  [source]
//   017dcc00  cholmod_factor__FUN_017dcc00  [neighbor]
//   017dce34  cholmod_factor__FUN_017dce34  [source]
//   017dcf70  cholmod_factor__FUN_017dcf70  [source]
//   017dd6ec  cholmod_factor__FUN_017dd6ec  [source]
//   017e2ca4  cholmod_factorize__FUN_017e2ca4  [source]
//   017e3300  cholmod_memory__FUN_017e3300  [source]
//   017e3420  cholmod_memory__FUN_017e3420  [neighbor]
//   017e3494  cholmod_memory__FUN_017e3494  [source]
//   017e360c  cholmod_memory__FUN_017e360c  [source]
//   017e3aa4  cholmod_metis__FUN_017e3aa4  [source]
//   017e42ac  cholmod_metis__FUN_017e42ac  [source]
//   017e5078  cholmod_nesdis__FUN_017e5078  [source]
//   017e6fcc  cholmod_postorder__FUN_017e6fcc  [source]
//   017e7294  cholmod_resymbol__FUN_017e7294  [source]
//   017e7d00  cholmod_rowcolcounts__FUN_017e7d00  [source]
//   017e8aac  cholmod_rowfac__FUN_017e8aac  [source]
//   017e8b0c  cholmod_rowfac__FUN_017e8b0c  [source]

// ==== 017da9f4  FUN_017da9f4  size=2792

long FUN_017da9f4(long *param_1,int param_2,int param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  int *piVar17;
  long lVar18;
  void *pvVar19;
  undefined4 *puVar20;
  long lVar21;
  uint *puVar22;
  long lVar23;
  undefined4 *puVar24;
  int *piVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  void *__s;
  long lVar29;
  int iVar30;
  int iVar31;
  long lVar32;
  int iVar33;
  ulong uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar41;
  undefined8 uVar40;
  int iVar42;
  int iVar44;
  undefined8 uVar43;
  
  if (param_4 == 0) {
    return 0;
  }
  if ((*(int *)(param_4 + 0x7a8) != 0) || (*(int *)(param_4 + 0x7ac) != 0)) {
    *(undefined4 *)(param_4 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (long *)0x0) {
    if (*(int *)(param_4 + 0x7b4) == -2) {
      return 0;
    }
    pcVar8 = "argument missing";
    uVar7 = 0x11a;
    goto LAB_017dab30;
  }
  uVar2 = *(uint *)(param_1 + 9);
  uVar10 = 3;
  if (uVar2 != 0) {
    uVar10 = 1;
  }
  if (param_3 < 1) {
    uVar10 = 3;
  }
  if ((uVar10 < uVar2) ||
     ((uVar2 != 0 && ((param_1[6] == 0 || ((uVar2 == 3 && (param_1[7] == 0)))))))) {
    if (*(int *)(param_4 + 0x7b4) == -2) {
      return 0;
    }
    pcVar8 = "invalid xtype";
    uVar7 = 0x11d;
    goto LAB_017dab30;
  }
  lVar1 = *param_1;
  iVar30 = (int)param_1[1];
  iVar31 = (int)lVar1;
  if (param_2 == 0) {
    if ((iVar31 != iVar30) && ((int)param_1[8] != 0)) goto LAB_017dab18;
  }
  else if (iVar31 != iVar30) {
LAB_017dab18:
    pcVar8 = "matrix invalid";
    uVar7 = 0x123;
LAB_017dab30:
    FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_copy.c",
                 uVar7,pcVar8,param_4);
    return 0;
  }
  if (iVar31 <= iVar30) {
    iVar31 = iVar30;
  }
  *(undefined4 *)(param_4 + 0x7b4) = 0;
  FUN_017da668(0,(long)iVar31,0,param_4);
  if (*(int *)(param_4 + 0x7b4) < 0) {
    return 0;
  }
  iVar31 = (int)param_1[8];
  uVar10 = (uint)(iVar31 != 0);
  if (iVar31 < 0) {
    uVar10 = 0xffffffff;
  }
  uVar13 = (uint)(param_2 != 0);
  if (param_2 < 0) {
    uVar13 = 0xffffffff;
  }
  if (uVar10 == uVar13) {
    lVar6 = FUN_017db4dc(param_1,-(lVar1 << 0x20) >> 0x20,(long)iVar30,param_3,param_4);
    goto LAB_017daba8;
  }
  if (uVar10 == 0) {
    lVar6 = (long)iVar30;
    if ((int)uVar13 < 1) {
      lVar6 = 0;
    }
    lVar27 = 0;
    if ((int)uVar13 < 1) {
      lVar27 = -(lVar1 << 0x20) >> 0x20;
    }
    lVar6 = FUN_017db4dc(param_1,lVar27,lVar6,param_3,param_4);
    if (*(int *)(param_4 + 0x7b4) < 0) {
      return 0;
    }
    *(uint *)(lVar6 + 0x40) = uVar13;
    goto LAB_017daba8;
  }
  if (uVar10 + uVar13 == 0) {
    lVar6 = FUN_018002d8(param_1,0 < param_3 && uVar2 != 0,param_4);
    if (param_3 < 0) {
      FUN_017dc074(-(lVar1 << 0x20) >> 0x20,(long)iVar30,0xffffffff,lVar6,param_4);
    }
    goto LAB_017daba8;
  }
  uVar34 = param_1[1];
  lVar1 = param_1[4];
  lVar27 = param_1[5];
  lVar29 = param_1[3];
  if (param_3 < 1) {
    bVar5 = false;
  }
  else {
    bVar5 = (int)param_1[9] != 0;
  }
  lVar32 = param_1[6];
  lVar6 = *param_1;
  iVar30 = *(int *)((long)param_1 + 0x54);
  __s = *(void **)(param_4 + 0x7a0);
  iVar33 = (int)uVar34;
  if (iVar33 < 1) {
    iVar35 = 0;
  }
  else {
    memset(__s,0,(uVar34 & 0xffffffff) << 2);
    uVar11 = uVar34 & 0xffffffff;
    uVar14 = 0;
    if (iVar30 == 0) {
      if (param_3 < 0) {
        do {
          lVar21 = uVar14 * 4;
          iVar35 = *(int *)(lVar27 + lVar21);
          if (0 < iVar35) {
            iVar36 = *(int *)(lVar29 + lVar21);
            lVar26 = (long)iVar36;
            do {
              uVar10 = *(uint *)(lVar1 + lVar26 * 4);
              if (uVar14 != uVar10) {
                lVar12 = (long)(int)uVar10;
                if ((0 < iVar31 && lVar12 < (long)uVar14) || (iVar31 < 0 && (long)uVar14 < lVar12))
                {
                  *(int *)((long)__s + lVar21) = *(int *)((long)__s + lVar21) + 1;
                  *(int *)((long)__s + lVar12 * 4) = *(int *)((long)__s + lVar12 * 4) + 1;
                }
              }
              lVar26 = lVar26 + 1;
            } while (lVar26 < iVar35 + iVar36);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar11);
      }
      else {
        do {
          iVar35 = *(int *)(lVar27 + uVar14 * 4);
          if (0 < iVar35) {
            iVar36 = *(int *)(lVar29 + uVar14 * 4);
            lVar21 = (long)iVar36;
            piVar17 = (int *)((long)__s + uVar14 * 4);
            do {
              uVar10 = *(uint *)(lVar1 + lVar21 * 4);
              piVar25 = piVar17;
              if (uVar14 == uVar10) {
LAB_017dada4:
                *piVar25 = *piVar25 + 1;
              }
              else {
                lVar26 = (long)(int)uVar10;
                if ((0 < iVar31 && lVar26 < (long)uVar14) || (iVar31 < 0 && (long)uVar14 < lVar26))
                {
                  piVar25 = (int *)((long)__s + lVar26 * 4);
                  *piVar17 = *piVar17 + 1;
                  goto LAB_017dada4;
                }
              }
              lVar21 = lVar21 + 1;
            } while (lVar21 < iVar35 + iVar36);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar11);
      }
    }
    else if (param_3 < 0) {
      do {
        uVar16 = uVar14 + 1;
        iVar35 = *(int *)(lVar29 + uVar14 * 4);
        iVar36 = *(int *)(lVar29 + uVar16 * 4);
        if (iVar35 < iVar36) {
          lVar21 = (long)iVar36 - (long)iVar35;
          puVar22 = (uint *)(lVar1 + (long)iVar35 * 4);
          do {
            if (uVar14 != *puVar22) {
              lVar26 = (long)(int)*puVar22;
              if ((0 < iVar31 && lVar26 < (long)uVar14) || (iVar31 < 0 && (long)uVar14 < lVar26)) {
                *(int *)((long)__s + uVar14 * 4) = *(int *)((long)__s + uVar14 * 4) + 1;
                *(int *)((long)__s + lVar26 * 4) = *(int *)((long)__s + lVar26 * 4) + 1;
              }
            }
            lVar21 = lVar21 + -1;
            puVar22 = puVar22 + 1;
          } while (lVar21 != 0);
        }
        uVar14 = uVar16;
      } while (uVar16 != uVar11);
    }
    else {
      do {
        uVar16 = uVar14 + 1;
        iVar35 = *(int *)(lVar29 + uVar14 * 4);
        iVar36 = *(int *)(lVar29 + uVar16 * 4);
        if (iVar35 < iVar36) {
          piVar17 = (int *)((long)__s + uVar14 * 4);
          lVar21 = (long)iVar36 - (long)iVar35;
          puVar22 = (uint *)(lVar1 + (long)iVar35 * 4);
          do {
            piVar25 = piVar17;
            if (uVar14 == *puVar22) {
LAB_017dacf8:
              *piVar25 = *piVar25 + 1;
            }
            else {
              lVar26 = (long)(int)*puVar22;
              if ((0 < iVar31 && lVar26 < (long)uVar14) || (iVar31 < 0 && (long)uVar14 < lVar26)) {
                piVar25 = (int *)((long)__s + lVar26 * 4);
                *piVar17 = *piVar17 + 1;
                goto LAB_017dacf8;
              }
            }
            lVar21 = lVar21 + -1;
            puVar22 = puVar22 + 1;
          } while (lVar21 != 0);
        }
        uVar14 = uVar16;
      } while (uVar16 != uVar11);
    }
    if (uVar11 < 8) {
      uVar16 = 0;
      iVar35 = 0;
    }
    else {
      uVar16 = uVar34 & 0xfffffff8;
      puVar15 = (undefined8 *)((long)__s + 0x10);
      iVar35 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar38 = 0;
      iVar39 = 0;
      iVar41 = 0;
      iVar42 = 0;
      iVar44 = 0;
      uVar14 = uVar16;
      do {
        puVar28 = puVar15 + -2;
        puVar3 = puVar15 + -1;
        puVar4 = puVar15 + 1;
        uVar7 = *puVar15;
        uVar14 = uVar14 - 8;
        puVar15 = puVar15 + 4;
        iVar35 = (int)*puVar28 + iVar35;
        iVar36 = (int)((ulong)*puVar28 >> 0x20) + iVar36;
        iVar37 = (int)*puVar3 + iVar37;
        iVar38 = (int)((ulong)*puVar3 >> 0x20) + iVar38;
        iVar39 = (int)uVar7 + iVar39;
        iVar41 = (int)((ulong)uVar7 >> 0x20) + iVar41;
        iVar42 = (int)*puVar4 + iVar42;
        iVar44 = (int)((ulong)*puVar4 >> 0x20) + iVar44;
      } while (uVar14 != 0);
      iVar35 = iVar39 + iVar35 + iVar41 + iVar36 + iVar42 + iVar37 + iVar44 + iVar38;
      if (uVar11 == uVar16) goto LAB_017daf9c;
    }
    lVar21 = uVar11 - uVar16;
    piVar17 = (int *)((long)__s + uVar16 * 4);
    do {
      lVar21 = lVar21 + -1;
      iVar35 = *piVar17 + iVar35;
      piVar17 = piVar17 + 1;
    } while (lVar21 != 0);
  }
LAB_017daf9c:
  if (param_3 == -2) {
    iVar36 = iVar35;
    if (iVar35 < 0) {
      iVar36 = iVar35 + 1;
    }
    iVar36 = iVar33 + (iVar36 >> 1);
  }
  else {
    iVar36 = 0;
  }
  lVar21 = (long)iVar33;
  if (bVar5) {
    uVar9 = (undefined4)param_1[9];
  }
  else {
    uVar9 = 0;
  }
  lVar6 = FUN_017f6ccc((long)(int)lVar6,lVar21,(long)(iVar36 + iVar35),(int)param_1[10],1,0,uVar9,
                       param_4);
  if (*(int *)(param_4 + 0x7b4) < 0) {
    lVar6 = 0;
    goto LAB_017daba8;
  }
  pvVar19 = *(void **)(lVar6 + 0x18);
  if (iVar33 < 1) {
    *(undefined4 *)((long)pvVar19 + lVar21 * 4) = 0;
    goto LAB_017daba8;
  }
  lVar12 = *(long *)(lVar6 + 0x20);
  lVar18 = *(long *)(lVar6 + 0x30);
  uVar14 = uVar34 & 0xffffffff;
  lVar26 = 0;
  iVar33 = 0;
  lVar23 = uVar14 * 4;
  do {
    *(int *)((long)pvVar19 + lVar26) = iVar33;
    piVar17 = (int *)((long)__s + lVar26);
    lVar26 = lVar26 + 4;
    iVar33 = *piVar17 + iVar33;
  } while (lVar23 - lVar26 != 0);
  *(int *)((long)pvVar19 + lVar21 * 4) = iVar33;
  if ((uVar14 < 8) ||
     ((__s < (void *)((long)pvVar19 + lVar23) && (pvVar19 < (void *)((long)__s + lVar23))))) {
    lVar21 = 0;
LAB_017db064:
    lVar26 = uVar14 - lVar21;
    puVar20 = (undefined4 *)((long)pvVar19 + lVar21 * 4);
    puVar24 = (undefined4 *)((long)__s + lVar21 * 4);
    do {
      lVar26 = lVar26 + -1;
      *puVar24 = *puVar20;
      puVar20 = puVar20 + 1;
      puVar24 = puVar24 + 1;
    } while (lVar26 != 0);
  }
  else {
    lVar21 = uVar14 - (uVar34 & 7);
    puVar15 = (undefined8 *)((long)pvVar19 + 0x10);
    puVar28 = (undefined8 *)((long)__s + 0x10);
    lVar26 = lVar21;
    do {
      puVar3 = puVar15 + -1;
      uVar7 = puVar15[-2];
      uVar43 = puVar15[1];
      uVar40 = *puVar15;
      puVar15 = puVar15 + 4;
      lVar26 = lVar26 + -8;
      puVar28[-1] = *puVar3;
      puVar28[-2] = uVar7;
      puVar28[1] = uVar43;
      *puVar28 = uVar40;
      puVar28 = puVar28 + 4;
    } while (lVar26 != 0);
    if ((uVar34 & 7) != 0) goto LAB_017db064;
  }
  if (bVar5) {
    if (iVar30 == 0) {
      uVar34 = 0;
      do {
        lVar21 = uVar34 * 4;
        iVar30 = *(int *)(lVar27 + lVar21);
        if (0 < iVar30) {
          iVar33 = *(int *)(lVar29 + lVar21);
          lVar26 = (long)iVar33;
          do {
            uVar10 = *(uint *)(lVar1 + lVar26 * 4);
            uVar7 = *(undefined8 *)(lVar32 + lVar26 * 8);
            lVar23 = (long)(int)uVar10;
            if (uVar34 == uVar10) {
LAB_017db334:
              iVar35 = *(int *)((long)__s + lVar23 * 4);
              *(int *)((long)__s + lVar23 * 4) = iVar35 + 1;
              *(uint *)(lVar12 + (long)iVar35 * 4) = uVar10;
              *(undefined8 *)(lVar18 + (long)iVar35 * 8) = uVar7;
            }
            else if ((0 < iVar31 && lVar23 < (long)uVar34) || (iVar31 < 0 && (long)uVar34 < lVar23))
            {
              iVar35 = *(int *)((long)__s + lVar21);
              *(int *)((long)__s + lVar21) = iVar35 + 1;
              *(uint *)(lVar12 + (long)iVar35 * 4) = uVar10;
              uVar10 = (uint)uVar34;
              *(undefined8 *)(lVar18 + (long)iVar35 * 8) = uVar7;
              goto LAB_017db334;
            }
            lVar26 = lVar26 + 1;
          } while (lVar26 < iVar30 + iVar33);
        }
        uVar34 = uVar34 + 1;
      } while (uVar34 != uVar14);
    }
    else {
      uVar34 = 0;
      do {
        uVar11 = uVar34 + 1;
        iVar30 = *(int *)(lVar29 + uVar34 * 4);
        lVar27 = (long)iVar30;
        iVar33 = *(int *)(lVar29 + uVar11 * 4);
        if (iVar30 < iVar33) {
          lVar21 = iVar33 - lVar27;
          puVar15 = (undefined8 *)(lVar32 + lVar27 * 8);
          puVar22 = (uint *)(lVar1 + lVar27 * 4);
          do {
            uVar10 = *puVar22;
            uVar7 = *puVar15;
            lVar27 = (long)(int)uVar10;
            if (uVar34 == uVar10) {
LAB_017db0e8:
              iVar30 = *(int *)((long)__s + lVar27 * 4);
              *(int *)((long)__s + lVar27 * 4) = iVar30 + 1;
              *(uint *)(lVar12 + (long)iVar30 * 4) = uVar10;
              *(undefined8 *)(lVar18 + (long)iVar30 * 8) = uVar7;
            }
            else if ((0 < iVar31 && lVar27 < (long)uVar34) || (iVar31 < 0 && (long)uVar34 < lVar27))
            {
              iVar30 = *(int *)((long)__s + uVar34 * 4);
              *(int *)((long)__s + uVar34 * 4) = iVar30 + 1;
              *(uint *)(lVar12 + (long)iVar30 * 4) = uVar10;
              uVar10 = (uint)uVar34;
              *(undefined8 *)(lVar18 + (long)iVar30 * 8) = uVar7;
              goto LAB_017db0e8;
            }
            lVar21 = lVar21 + -1;
            puVar15 = puVar15 + 1;
            puVar22 = puVar22 + 1;
          } while (lVar21 != 0);
        }
        uVar34 = uVar11;
      } while (uVar11 != uVar14);
    }
  }
  else if (iVar30 == 0) {
    uVar34 = 0;
    if (param_3 < 0) {
      do {
        lVar32 = uVar34 * 4;
        iVar30 = *(int *)(lVar27 + lVar32);
        if (0 < iVar30) {
          iVar33 = *(int *)(lVar29 + lVar32);
          lVar21 = (long)iVar33;
          do {
            uVar10 = *(uint *)(lVar1 + lVar21 * 4);
            if (uVar34 != uVar10) {
              lVar26 = (long)(int)uVar10;
              if ((0 < iVar31 && lVar26 < (long)uVar34) || (iVar31 < 0 && (long)uVar34 < lVar26)) {
                iVar35 = *(int *)((long)__s + lVar32);
                *(int *)((long)__s + lVar32) = iVar35 + 1;
                *(uint *)(lVar12 + (long)iVar35 * 4) = uVar10;
                iVar35 = *(int *)((long)__s + lVar26 * 4);
                *(int *)((long)__s + lVar26 * 4) = iVar35 + 1;
                *(int *)(lVar12 + (long)iVar35 * 4) = (int)uVar34;
              }
            }
            lVar21 = lVar21 + 1;
          } while (lVar21 < iVar30 + iVar33);
        }
        uVar34 = uVar34 + 1;
      } while (uVar34 != uVar14);
    }
    else {
      do {
        lVar32 = uVar34 * 4;
        iVar30 = *(int *)(lVar27 + lVar32);
        if (0 < iVar30) {
          iVar33 = *(int *)(lVar29 + lVar32);
          lVar21 = (long)iVar33;
          do {
            uVar10 = *(uint *)(lVar1 + lVar21 * 4);
            lVar26 = (long)(int)uVar10;
            if (uVar34 == uVar10) {
LAB_017db3e4:
              iVar35 = *(int *)((long)__s + lVar26 * 4);
              *(int *)((long)__s + lVar26 * 4) = iVar35 + 1;
              *(uint *)(lVar12 + (long)iVar35 * 4) = uVar10;
            }
            else if ((0 < iVar31 && lVar26 < (long)uVar34) || (iVar31 < 0 && (long)uVar34 < lVar26))
            {
              iVar35 = *(int *)((long)__s + lVar32);
              *(int *)((long)__s + lVar32) = iVar35 + 1;
              *(uint *)(lVar12 + (long)iVar35 * 4) = uVar10;
              uVar10 = (uint)uVar34;
              goto LAB_017db3e4;
            }
            lVar21 = lVar21 + 1;
          } while (lVar21 < iVar30 + iVar33);
        }
        uVar34 = uVar34 + 1;
      } while (uVar34 != uVar14);
    }
  }
  else {
    uVar34 = 0;
    if (param_3 < 0) {
      do {
        uVar11 = uVar34 + 1;
        iVar30 = *(int *)(lVar29 + uVar34 * 4);
        iVar33 = *(int *)(lVar29 + uVar11 * 4);
        if (iVar30 < iVar33) {
          lVar27 = (long)iVar33 - (long)iVar30;
          puVar22 = (uint *)(lVar1 + (long)iVar30 * 4);
          do {
            uVar10 = *puVar22;
            if (uVar34 != uVar10) {
              lVar32 = (long)(int)uVar10;
              if ((0 < iVar31 && lVar32 < (long)uVar34) || (iVar31 < 0 && (long)uVar34 < lVar32)) {
                iVar30 = *(int *)((long)__s + uVar34 * 4);
                *(int *)((long)__s + uVar34 * 4) = iVar30 + 1;
                *(uint *)(lVar12 + (long)iVar30 * 4) = uVar10;
                iVar30 = *(int *)((long)__s + lVar32 * 4);
                *(int *)((long)__s + lVar32 * 4) = iVar30 + 1;
                *(int *)(lVar12 + (long)iVar30 * 4) = (int)uVar34;
              }
            }
            lVar27 = lVar27 + -1;
            puVar22 = puVar22 + 1;
          } while (lVar27 != 0);
        }
        uVar34 = uVar11;
      } while (uVar11 != uVar14);
    }
    else {
      do {
        uVar11 = uVar34 + 1;
        iVar30 = *(int *)(lVar29 + uVar34 * 4);
        iVar33 = *(int *)(lVar29 + uVar11 * 4);
        if (iVar30 < iVar33) {
          lVar27 = (long)iVar33 - (long)iVar30;
          puVar22 = (uint *)(lVar1 + (long)iVar30 * 4);
          do {
            uVar10 = *puVar22;
            lVar32 = (long)(int)uVar10;
            if (uVar34 == uVar10) {
LAB_017db1b8:
              iVar30 = *(int *)((long)__s + lVar32 * 4);
              *(int *)((long)__s + lVar32 * 4) = iVar30 + 1;
              *(uint *)(lVar12 + (long)iVar30 * 4) = uVar10;
            }
            else if ((0 < iVar31 && lVar32 < (long)uVar34) || (iVar31 < 0 && (long)uVar34 < lVar32))
            {
              iVar30 = *(int *)((long)__s + uVar34 * 4);
              *(int *)((long)__s + uVar34 * 4) = iVar30 + 1;
              *(uint *)(lVar12 + (long)iVar30 * 4) = uVar10;
              uVar10 = (uint)uVar34;
              goto LAB_017db1b8;
            }
            lVar27 = lVar27 + -1;
            puVar22 = puVar22 + 1;
          } while (lVar27 != 0);
        }
        uVar34 = uVar11;
      } while (uVar11 != uVar14);
    }
  }
LAB_017daba8:
  if (-1 < *(int *)(param_4 + 0x7b4)) {
    return lVar6;
  }
  return 0;
}


// ==== 017e6d24  FUN_017e6d24  size=680

bool FUN_017e6d24(ulong *param_1,undefined8 param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_130 [12];
  uint local_124;
  undefined8 local_e0 [2];
  double local_d0;
  
  if (param_4 != 0) {
    if ((*(int *)(param_4 + 0x7a8) != 0) || (*(int *)(param_4 + 0x7ac) != 0)) {
      *(undefined4 *)(param_4 + 0x7b4) = 0xfffffffc;
      return false;
    }
    if (param_1 == (ulong *)0x0) {
      if (*(int *)(param_4 + 0x7b4) == -2) {
        return false;
      }
      pcVar5 = "argument missing";
      uVar4 = 0x37;
    }
    else if (param_3 == 0) {
      if (*(int *)(param_4 + 0x7b4) == -2) {
        return false;
      }
      pcVar5 = "argument missing";
      uVar4 = 0x38;
    }
    else {
      uVar2 = (uint)param_1[9];
      if ((uVar2 < 4) &&
         ((uVar2 == 0 || ((param_1[6] != 0 && ((uVar2 != 3 || (param_1[7] != 0)))))))) {
        *(undefined4 *)(param_4 + 0x7b4) = 0;
        uVar1 = *param_1;
        if ((uVar1 == param_1[1]) && (*(int *)((long)param_1 + 0x54) != 0)) {
          iVar13 = (int)uVar1;
          FUN_017da668((long)iVar13,0,0,param_4);
          if (*(int *)(param_4 + 0x7b4) < 0) {
            return false;
          }
          uVar14 = *(ulong *)(param_4 + 0x790);
          FUN_018baa7c(local_e0);
          if (*(uint *)(param_4 + 0xac) < 9) {
            lVar6 = param_4 + (ulong)*(uint *)(param_4 + 0xac) * 0xa8;
            local_e0[0] = *(undefined8 *)(lVar6 + 200);
            local_d0 = (double)(long)*(int *)(lVar6 + 0x128);
          }
          FUN_018baaa8(uVar1 & 0xffffffff,param_1[4],param_1[3],uVar14,local_e0,auStack_130,
                       *(undefined8 *)(PTR_PTR_019a9680 + 8),
                       *(undefined8 *)(PTR_PTR_019a9680 + 0x18),param_2,(int)param_1[8]);
          if (local_124 == 0xfffffff6) {
            FUN_017dc43c(0xfffffffe,
                         "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Partition/cholmod_csymamd.c"
                         ,0x75,"out of memory",param_4);
          }
          if (0 < iVar13) {
            uVar7 = uVar1 & 0xffffffff;
            if ((uVar7 < 8) || ((param_3 < uVar14 + uVar7 * 4 && (uVar14 < param_3 + uVar7 * 4)))) {
              lVar6 = 0;
            }
            else {
              lVar6 = uVar7 - (uVar1 & 7);
              puVar11 = (undefined8 *)(uVar14 + 0x10);
              puVar12 = (undefined8 *)(param_3 + 0x10);
              lVar8 = lVar6;
              do {
                puVar3 = puVar11 + -1;
                uVar4 = puVar11[-2];
                uVar16 = puVar11[1];
                uVar15 = *puVar11;
                puVar11 = puVar11 + 4;
                lVar8 = lVar8 + -8;
                puVar12[-1] = *puVar3;
                puVar12[-2] = uVar4;
                puVar12[1] = uVar16;
                *puVar12 = uVar15;
                puVar12 = puVar12 + 4;
              } while (lVar8 != 0);
              if ((uVar1 & 7) == 0) goto LAB_017e6f3c;
            }
            lVar8 = uVar7 - lVar6;
            puVar9 = (undefined4 *)(param_3 + lVar6 * 4);
            puVar10 = (undefined4 *)(uVar14 + lVar6 * 4);
            do {
              lVar8 = lVar8 + -1;
              *puVar9 = *puVar10;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            } while (lVar8 != 0);
          }
LAB_017e6f3c:
          if (-1 < iVar13) {
            memset(*(void **)(param_4 + 0x790),0xff,(uVar1 & 0xffffffff) * 4 + 4);
            return local_124 < 2;
          }
          return local_124 < 2;
        }
        pcVar5 = "matrix must be square and packed";
        uVar4 = 0x3e;
      }
      else {
        if (*(int *)(param_4 + 0x7b4) == -2) {
          return false;
        }
        pcVar5 = "invalid xtype";
        uVar4 = 0x39;
      }
    }
    FUN_017dc43c(0xfffffffc,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Partition/cholmod_csymamd.c",
                 uVar4,pcVar5,param_4);
  }
  return false;
}


// ==== 017dc0a8  FUN_017dc0a8  size=416

ulong * FUN_017dc0a8(ulong param_1,ulong param_2,ulong param_3,int param_4,long param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  int local_4c;
  undefined8 local_48;
  ulong *local_38;
  
  local_4c = 1;
  if (param_5 != 0) {
    if ((*(int *)(param_5 + 0x7a8) != 0) || (*(int *)(param_5 + 0x7ac) != 0)) {
      *(undefined4 *)(param_5 + 0x7b4) = 0xfffffffc;
      return (ulong *)0x0;
    }
    if (param_3 < param_1) {
      pcVar5 = "leading dimension invalid";
      uVar1 = 0xfffffffc;
      uVar4 = 0x54;
    }
    else if (param_4 - 1U < 3) {
      FUN_017e3270(param_2,2,&local_4c);
      uVar2 = FUN_017e3298(param_3,param_2,&local_4c);
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      if ((local_4c != 0) && ((param_2 | param_1 | uVar2) >> 0x1f == 0)) {
        *(undefined4 *)(param_5 + 0x7b4) = 0;
        puVar3 = (ulong *)FUN_017e3300(0x38,1,param_5);
        if (*(int *)(param_5 + 0x7b4) < 0) {
          return (ulong *)0x0;
        }
        *puVar3 = param_1;
        puVar3[1] = param_2;
        puVar3[2] = uVar2;
        *(int *)(puVar3 + 6) = param_4;
        *(undefined4 *)((long)puVar3 + 0x34) = 0;
        puVar3[5] = 0;
        puVar3[4] = 0;
        puVar3[3] = param_3;
        local_48 = 0;
        local_38 = puVar3;
        FUN_017e360c(uVar2,0,param_4,0,0,puVar3 + 4,puVar3 + 5,&local_48,param_5);
        if (*(int *)(param_5 + 0x7b4) < 0) {
          FUN_017dc248(&local_38,param_5);
          return (ulong *)0x0;
        }
        return puVar3;
      }
      pcVar5 = "problem too large";
      uVar1 = 0xfffffffd;
      uVar4 = 0x66;
    }
    else {
      pcVar5 = "xtype invalid";
      uVar1 = 0xfffffffc;
      uVar4 = 0x59;
    }
    FUN_017dc43c(uVar1,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_dense.c",uVar4
                 ,pcVar5,param_5);
  }
  return (ulong *)0x0;
}


// ==== 017dc248  FUN_017dc248  size=264

undefined8 FUN_017dc248(long *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((*(int *)(param_2 + 0x7a8) != 0) || (*(int *)(param_2 + 0x7ac) != 0)) {
    *(undefined4 *)(param_2 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if ((param_1 == (long *)0x0) || (lVar5 = *param_1, lVar5 == 0)) {
    return 1;
  }
  iVar1 = *(int *)(lVar5 + 0x30);
  if (iVar1 == 3) {
    uVar2 = FUN_017e3420(*(undefined8 *)(lVar5 + 0x10),8,*(undefined8 *)(lVar5 + 0x20),param_2);
    *(undefined8 *)(lVar5 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(lVar5 + 0x10);
    puVar6 = (undefined8 *)(lVar5 + 0x28);
    uVar4 = *puVar6;
LAB_017dc304:
    uVar3 = 8;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 1) goto LAB_017dc324;
      puVar6 = (undefined8 *)(lVar5 + 0x20);
      uVar4 = *puVar6;
      uVar2 = *(undefined8 *)(lVar5 + 0x10);
      goto LAB_017dc304;
    }
    puVar6 = (undefined8 *)(lVar5 + 0x20);
    uVar4 = *puVar6;
    uVar3 = 0x10;
    uVar2 = *(undefined8 *)(lVar5 + 0x10);
  }
  uVar2 = FUN_017e3420(uVar2,uVar3,uVar4,param_2);
  *puVar6 = uVar2;
LAB_017dc324:
  lVar5 = FUN_017e3420(1,0x38,*param_1,param_2);
  *param_1 = lVar5;
  return 1;
}


// ==== 017dc350  FUN_017dc350  size=236

long * FUN_017dc350(long *param_1,long param_2,long param_3,long param_4,int param_5,long param_6)

{
  long *plVar1;
  
  if (param_6 != 0) {
    if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
      *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
      return (long *)0x0;
    }
    if (param_1 != (long *)0x0) {
      plVar1 = (long *)*param_1;
      if ((((plVar1 != (long *)0x0) && (*plVar1 == param_2)) && (plVar1[1] == param_3)) &&
         ((plVar1[3] == param_4 && ((int)plVar1[6] == param_5)))) {
        return plVar1;
      }
      FUN_017dc248(param_1,param_6);
      plVar1 = (long *)FUN_017dc0a8(param_2,param_3,param_4,param_5,param_6);
      *param_1 = (long)plVar1;
      return plVar1;
    }
    FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_dense.c",
                 0x1a5,"matrix invalid",param_6);
  }
  return (long *)0x0;
}


// ==== 017dc58c  FUN_017dc58c  size=1116

undefined8 FUN_017dc58c(ulong *param_1,ulong param_2,long param_3)

{
  void *__s;
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  int iVar18;
  undefined8 *puVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  int local_54;
  
  local_54 = 1;
  if (param_3 == 0) {
    return 0;
  }
  if ((*(int *)(param_3 + 0x7a8) != 0) || (*(int *)(param_3 + 0x7ac) != 0)) {
    *(undefined4 *)(param_3 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_3 + 0x7b4) == -2) {
      return 0;
    }
    pcVar8 = "argument missing";
    uVar5 = 0xfffffffc;
    uVar7 = 0x65;
    goto LAB_017dc840;
  }
  if (param_2 == 0) {
    if (*(int *)(param_3 + 0x7b4) == -2) {
      return 0;
    }
    pcVar8 = "argument missing";
    uVar5 = 0xfffffffc;
    uVar7 = 0x66;
    goto LAB_017dc840;
  }
  uVar20 = (uint)param_1[9];
  if ((3 < uVar20) || ((uVar20 != 0 && ((param_1[6] == 0 || ((uVar20 == 3 && (param_1[7] == 0)))))))
     ) {
    if (*(int *)(param_3 + 0x7b4) == -2) {
      return 0;
    }
    pcVar8 = "invalid xtype";
    uVar5 = 0xfffffffc;
    uVar7 = 0x67;
    goto LAB_017dc840;
  }
  *(undefined4 *)(param_3 + 0x7b4) = 0;
  iVar18 = (int)param_1[8];
  if (iVar18 == 0) {
    uVar6 = param_1[1];
  }
  else {
    uVar6 = 0;
  }
  uVar5 = FUN_017e3270(*param_1,uVar6,&local_54);
  if (local_54 == 0) {
    pcVar8 = "problem too large";
    uVar5 = 0xfffffffd;
    uVar7 = 0x74;
    goto LAB_017dc840;
  }
  FUN_017da668(0,uVar5,0,param_3);
  if (*(int *)(param_3 + 0x7b4) < 0) {
    return 0;
  }
  uVar6 = *param_1;
  uVar15 = param_1[1];
  uVar24 = *(ulong *)(param_3 + 0x7a0);
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar25 = param_1[5];
  iVar3 = *(int *)((long)param_1 + 0x54);
  iVar13 = (int)uVar15;
  uVar23 = uVar15 & 0xffffffff;
  if (iVar13 < 1) {
    if (0 < iVar18) {
      return 1;
    }
  }
  else {
    if ((uVar23 < 8) || ((param_2 < uVar24 + uVar23 * 4 && (uVar24 < param_2 + uVar23 * 4)))) {
      uVar10 = 0;
LAB_017dc714:
      lVar11 = uVar23 - uVar10;
      puVar12 = (undefined4 *)(uVar24 + uVar10 * 4);
      puVar14 = (undefined4 *)(param_2 + uVar10 * 4);
      do {
        *puVar14 = 0xffffffff;
        lVar11 = lVar11 + -1;
        *puVar12 = 0xffffffff;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      } while (lVar11 != 0);
    }
    else {
      uVar10 = uVar15 & 0xfffffff8;
      puVar16 = (undefined8 *)(param_2 + 0x10);
      puVar19 = (undefined8 *)(uVar24 + 0x10);
      uVar21 = uVar10;
      do {
        puVar16[-1] = 0xffffffffffffffff;
        puVar16[-2] = 0xffffffffffffffff;
        puVar16[1] = 0xffffffffffffffff;
        *puVar16 = 0xffffffffffffffff;
        puVar19[-1] = 0xffffffffffffffff;
        puVar19[-2] = 0xffffffffffffffff;
        puVar19[1] = 0xffffffffffffffff;
        *puVar19 = 0xffffffffffffffff;
        puVar16 = puVar16 + 4;
        uVar21 = uVar21 - 8;
        puVar19 = puVar19 + 4;
      } while (uVar21 != 0);
      if ((uVar15 & 7) != 0) goto LAB_017dc714;
    }
    if (0 < iVar18) {
      if (iVar13 < 1) {
        return 1;
      }
      uVar6 = 0;
      if (iVar3 != 0) {
        do {
          uVar15 = uVar6 + 1;
          iVar18 = *(int *)(uVar1 + uVar6 * 4);
          lVar11 = (long)iVar18;
          iVar3 = *(int *)(uVar1 + uVar15 * 4);
          if (iVar18 < iVar3) {
            do {
              uVar25 = (ulong)*(int *)(uVar2 + lVar11 * 4);
              if ((long)uVar25 < (long)uVar6) {
                do {
                  iVar18 = (int)uVar25;
                  uVar20 = *(uint *)(uVar24 + (long)iVar18 * 4);
                  if (uVar6 == uVar20) goto LAB_017dc77c;
                  uVar25 = (ulong)uVar20;
                  *(int *)(uVar24 + (long)iVar18 * 4) = (int)uVar6;
                } while (uVar20 != 0xffffffff);
                *(int *)(param_2 + (long)iVar18 * 4) = (int)uVar6;
              }
LAB_017dc77c:
              lVar11 = lVar11 + 1;
            } while (lVar11 != iVar3);
          }
          uVar6 = uVar15;
          if (uVar15 == uVar23) {
            return 1;
          }
        } while( true );
      }
      do {
        iVar18 = *(int *)(uVar25 + uVar6 * 4);
        if (0 < iVar18) {
          iVar3 = *(int *)(uVar1 + uVar6 * 4);
          lVar11 = (long)iVar3;
          do {
            uVar15 = (ulong)*(int *)(uVar2 + lVar11 * 4);
            if ((long)uVar15 < (long)uVar6) {
              do {
                iVar13 = (int)uVar15;
                uVar20 = *(uint *)(uVar24 + (long)iVar13 * 4);
                if (uVar6 == uVar20) goto LAB_017dc7e8;
                uVar15 = (ulong)uVar20;
                *(int *)(uVar24 + (long)iVar13 * 4) = (int)uVar6;
              } while (uVar20 != 0xffffffff);
              *(int *)(param_2 + (long)iVar13 * 4) = (int)uVar6;
            }
LAB_017dc7e8:
            lVar11 = lVar11 + 1;
          } while (lVar11 < iVar18 + iVar3);
        }
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar23) {
          return 1;
        }
      } while( true );
    }
  }
  if (iVar18 == 0) {
    __s = (void *)(uVar24 + ((long)(uVar23 << 0x20) >> 0x1e));
    if (0 < (int)uVar6) {
      memset(__s,0xff,(uVar6 & 0xffffffff) << 2);
    }
    if (iVar13 < 1) {
      return 1;
    }
    uVar6 = 0;
    if (iVar3 != 0) {
      do {
        uVar15 = uVar6 + 1;
        iVar18 = *(int *)(uVar1 + uVar6 * 4);
        lVar11 = (long)iVar18;
        iVar3 = *(int *)(uVar1 + uVar15 * 4);
        if (iVar18 < iVar3) {
          do {
            lVar17 = (long)*(int *)(uVar2 + lVar11 * 4);
            uVar20 = *(uint *)((long)__s + lVar17 * 4);
            uVar9 = (undefined4)uVar6;
            if (uVar20 != 0xffffffff) {
              do {
                uVar4 = *(uint *)(uVar24 + (long)(int)uVar20 * 4);
                if (uVar6 == uVar4) goto LAB_017dc92c;
                lVar22 = (long)(int)uVar20;
                *(undefined4 *)(uVar24 + lVar22 * 4) = uVar9;
                uVar20 = uVar4;
              } while (uVar4 != 0xffffffff);
              *(undefined4 *)(param_2 + lVar22 * 4) = uVar9;
            }
LAB_017dc92c:
            lVar11 = lVar11 + 1;
            *(undefined4 *)((long)__s + lVar17 * 4) = uVar9;
          } while (lVar11 != iVar3);
        }
        uVar6 = uVar15;
        if (uVar15 == uVar23) {
          return 1;
        }
      } while( true );
    }
    do {
      iVar18 = *(int *)(uVar25 + uVar6 * 4);
      if (0 < iVar18) {
        iVar3 = *(int *)(uVar1 + uVar6 * 4);
        lVar11 = (long)iVar3;
        do {
          lVar17 = (long)*(int *)(uVar2 + lVar11 * 4);
          uVar20 = *(uint *)((long)__s + lVar17 * 4);
          uVar9 = (undefined4)uVar6;
          if (uVar20 != 0xffffffff) {
            do {
              uVar4 = *(uint *)(uVar24 + (long)(int)uVar20 * 4);
              if (uVar6 == uVar4) goto LAB_017dc9a0;
              lVar22 = (long)(int)uVar20;
              *(undefined4 *)(uVar24 + lVar22 * 4) = uVar9;
              uVar20 = uVar4;
            } while (uVar4 != 0xffffffff);
            *(undefined4 *)(param_2 + lVar22 * 4) = uVar9;
          }
LAB_017dc9a0:
          lVar11 = lVar11 + 1;
          *(undefined4 *)((long)__s + lVar17 * 4) = uVar9;
        } while (lVar11 < iVar18 + iVar3);
      }
      uVar6 = uVar6 + 1;
      if (uVar6 == uVar23) {
        return 1;
      }
    } while( true );
  }
  pcVar8 = "symmetric lower not supported";
  uVar5 = 0xfffffffc;
  uVar7 = 0xd8;
LAB_017dc840:
  FUN_017dc43c(uVar5,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_etree.c",
               uVar7,pcVar8,param_3);
  return 0;
}


// ==== 017dc9e8  FUN_017dc9e8  size=536

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_017dc9e8(ulong param_1,long param_2)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int iVar10;
  undefined8 uVar9;
  int iVar12;
  undefined8 uVar11;
  int local_2c;
  ulong *local_28;
  
  local_2c = 1;
  if (param_2 != 0) {
    if ((*(int *)(param_2 + 0x7a8) != 0) || (*(int *)(param_2 + 0x7ac) != 0)) {
      *(undefined4 *)(param_2 + 0x7b4) = 0xfffffffc;
      return (ulong *)0x0;
    }
    *(undefined4 *)(param_2 + 0x7b4) = 0;
    FUN_017e3270(param_1,2,&local_2c);
    if ((param_1 >> 0x1f == 0) && (local_2c != 0)) {
      puVar1 = (ulong *)FUN_017e3300(0xd0,1,param_2);
      if (-1 < *(int *)(param_2 + 0x7b4)) {
        *puVar1 = param_1;
        uVar4 = _UNK_00414078;
        uVar2 = _DAT_00414070;
        puVar1[0x18] = 0;
        *(undefined4 *)(puVar1 + 0x19) = 0;
        puVar1[0x17] = uVar4;
        puVar1[0x16] = uVar2;
        local_28 = puVar1;
        uVar2 = FUN_017e3300(param_1,4,param_2);
        puVar1[2] = uVar2;
        puVar1[4] = 0;
        uVar2 = FUN_017e3300(param_1,4,param_2);
        puVar1[3] = uVar2;
        *(undefined4 *)((long)puVar1 + 0xcc) = 0;
        puVar1[0x15] = 0;
        puVar1[6] = 0;
        puVar1[5] = 0;
        puVar1[8] = 0;
        puVar1[7] = 0;
        puVar1[10] = 0;
        puVar1[9] = 0;
        puVar1[0xc] = 0;
        puVar1[0xb] = 0;
        puVar1[0xe] = 0;
        puVar1[0xd] = 0;
        puVar1[0x10] = 0;
        puVar1[0xf] = 0;
        puVar1[0x12] = 0;
        puVar1[0x11] = 0;
        puVar1[0x14] = 0;
        puVar1[0x13] = 0;
        puVar1[1] = param_1;
        if (-1 < *(int *)(param_2 + 0x7b4)) {
          if ((int)param_1 < 1) {
            return puVar1;
          }
          uVar2 = puVar1[2];
          if (param_1 < 8) {
            uVar4 = 0;
            do {
              *(int *)(uVar2 + uVar4 * 4) = (int)uVar4;
              uVar4 = uVar4 + 1;
joined_r0x017dcb80:
            } while (uVar4 != param_1);
            if ((int)param_1 < 1) {
              return local_28;
            }
            uVar4 = local_28[3];
            uVar2 = param_1 & 0xffffffff;
            if (uVar2 < 8) {
              lVar7 = 0;
            }
            else {
              lVar7 = uVar2 - (param_1 & 7);
              puVar6 = (undefined8 *)(uVar4 + 0x10);
              lVar3 = lVar7;
              do {
                puVar6[-1] = 0x100000001;
                puVar6[-2] = 0x100000001;
                puVar6[1] = 0x100000001;
                *puVar6 = 0x100000001;
                lVar3 = lVar3 + -8;
                puVar6 = puVar6 + 4;
              } while (lVar3 != 0);
              if ((param_1 & 7) == 0) {
                return local_28;
              }
            }
            lVar3 = uVar2 - lVar7;
            puVar5 = (undefined4 *)(uVar4 + lVar7 * 4);
            do {
              lVar3 = lVar3 + -1;
              *puVar5 = 1;
              puVar5 = puVar5 + 1;
            } while (lVar3 != 0);
            return local_28;
          }
          uVar4 = param_1 & 0xfffffffffffffff8;
          puVar6 = (undefined8 *)(uVar2 + 0x10);
          uVar8 = uVar4;
          uVar9 = _DAT_00414930;
          uVar11 = _UNK_00414938;
          do {
            iVar10 = (int)((ulong)uVar9 >> 0x20);
            iVar12 = (int)((ulong)uVar11 >> 0x20);
            puVar6[-1] = uVar11;
            puVar6[-2] = uVar9;
            puVar6[1] = CONCAT44(iVar12 + 4,(int)uVar11 + 4);
            *puVar6 = CONCAT44(iVar10 + 4,(int)uVar9 + 4);
            uVar9 = CONCAT44(iVar10 + 8,(int)uVar9 + 8);
            uVar11 = CONCAT44(iVar12 + 8,(int)uVar11 + 8);
            uVar8 = uVar8 - 8;
            puVar6 = puVar6 + 4;
            if (uVar8 == 0) goto joined_r0x017dcb80;
          } while( true );
        }
        FUN_017dcc00(&local_28,param_2);
      }
    }
    else {
      FUN_017dc43c(0xfffffffd,
                   "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_factor.c",0x59,
                   "problem too large",param_2);
    }
  }
  return (ulong *)0x0;
}


// ==== 017dcc00  FUN_017dcc00  size=564

undefined4 FUN_017dcc00(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((*(int *)(param_2 + 0x7a8) != 0) || (*(int *)(param_2 + 0x7ac) != 0)) {
    *(undefined4 *)(param_2 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if ((param_1 == (undefined8 *)0x0) || (plVar5 = (long *)*param_1, plVar5 == (long *)0x0)) {
    return 1;
  }
  lVar8 = plVar5[5];
  lVar7 = plVar5[0xd];
  iVar6 = (int)lVar8;
  if ((int)plVar5[0x17] != 0) {
    iVar6 = (int)plVar5[0xf];
  }
  lVar2 = plVar5[0xe];
  lVar4 = (long)(int)*plVar5;
  lVar9 = *plVar5 << 0x20;
  FUN_017e3420(lVar4,4,plVar5[2],param_2);
  FUN_017e3420(lVar4,4,plVar5[4],param_2);
  FUN_017e3420(lVar4,4,plVar5[3],param_2);
  FUN_017e3420(lVar9 + 0x100000000 >> 0x20,4,plVar5[6],param_2);
  FUN_017e3420((long)(int)lVar8,4,plVar5[7],param_2);
  FUN_017e3420(lVar4,4,plVar5[10],param_2);
  lVar8 = lVar9 + 0x200000000 >> 0x20;
  FUN_017e3420(lVar8,4,plVar5[0xb],param_2);
  FUN_017e3420(lVar8,4,plVar5[0xc],param_2);
  lVar7 = (long)((int)lVar7 + 1);
  FUN_017e3420(lVar7,4,plVar5[0x13],param_2);
  FUN_017e3420(lVar7,4,plVar5[0x14],param_2);
  FUN_017e3420(lVar7,4,plVar5[0x12],param_2);
  FUN_017e3420((long)(int)lVar2,4,plVar5[0x15],param_2);
  iVar1 = *(int *)((long)plVar5 + 0xc4);
  if (iVar1 == 3) {
    FUN_017e3420((long)iVar6,8,plVar5[8],param_2);
    lVar7 = plVar5[9];
    uVar3 = 8;
  }
  else if (iVar1 == 2) {
    lVar7 = plVar5[8];
    uVar3 = 0x10;
  }
  else {
    if (iVar1 != 1) goto LAB_017dce14;
    lVar7 = plVar5[8];
    uVar3 = 8;
  }
  FUN_017e3420((long)iVar6,uVar3,lVar7,param_2);
LAB_017dce14:
  uVar3 = FUN_017e3420(1,0xd0,*param_1,param_2);
  *param_1 = uVar3;
  return 1;
}


// ==== 017dce34  FUN_017dce34  size=316

bool FUN_017dce34(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  char *pcVar2;
  
  if (param_3 == 0) {
    return false;
  }
  if ((*(int *)(param_3 + 0x7a8) == 0) && (*(int *)(param_3 + 0x7ac) == 0)) {
    if (param_2 == 0) {
      if (*(int *)(param_3 + 0x7b4) == -2) {
        return false;
      }
      pcVar2 = "argument missing";
      uVar1 = 0x106;
    }
    else if (((*(int *)(param_2 + 0xc4) - 1U < 3) && (*(long *)(param_2 + 0x40) != 0)) &&
            ((*(int *)(param_2 + 0xc4) != 3 || (*(long *)(param_2 + 0x48) != 0)))) {
      if (*(int *)(param_2 + 0xb8) == 0) {
        *(undefined4 *)(param_3 + 0x7b4) = 0;
        FUN_017e360c(param_1,1,*(undefined4 *)(param_2 + 0xc4),param_2 + 0x38,0,
                     (long *)(param_2 + 0x40),param_2 + 0x48,param_2 + 0x28,param_3);
        return *(int *)(param_3 + 0x7b4) == 0;
      }
      pcVar2 = "L invalid";
      uVar1 = 0x10c;
    }
    else {
      if (*(int *)(param_3 + 0x7b4) == -2) {
        return false;
      }
      pcVar2 = "invalid xtype";
      uVar1 = 0x107;
    }
    FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_factor.c"
                 ,uVar1,pcVar2,param_3);
    return false;
  }
  *(undefined4 *)(param_3 + 0x7b4) = 0xfffffffc;
  return false;
}


// ==== 017dcf70  FUN_017dcf70  size=1916

undefined8 FUN_017dcf70(ulong param_1,ulong param_2,ulong *param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  char *pcVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  undefined4 *puVar25;
  ulong uVar26;
  undefined4 *puVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  double dVar34;
  undefined8 uVar35;
  
  if (param_4 == 0) {
    return 0;
  }
  if ((*(int *)(param_4 + 0x7a8) != 0) || (*(int *)(param_4 + 0x7ac) != 0)) {
    *(undefined4 *)(param_4 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_3 == (ulong *)0x0) {
    if (*(int *)(param_4 + 0x7b4) == -2) {
      return 0;
    }
    pcVar14 = "argument missing";
    uVar11 = 0xfffffffc;
    uVar12 = 0x13c;
LAB_017dd054:
    FUN_017dc43c(uVar11,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_factor.c",
                 uVar12,pcVar14,param_4);
    return 0;
  }
  if (((2 < *(int *)((long)param_3 + 0xc4) - 1U) || (param_3[8] == 0)) ||
     ((*(int *)((long)param_3 + 0xc4) == 3 && (param_3[9] == 0)))) {
    if (*(int *)(param_4 + 0x7b4) == -2) {
      return 0;
    }
    pcVar14 = "invalid xtype";
    uVar11 = 0xfffffffc;
    uVar12 = 0x13d;
    goto LAB_017dd054;
  }
  if ((int)param_3[0x17] != 0) {
    pcVar14 = "L must be simplicial";
    uVar11 = 0xfffffffc;
    uVar12 = 0x140;
    goto LAB_017dd054;
  }
  if ((param_2 == 0) || (uVar16 = *param_3, uVar16 <= param_1)) {
    pcVar14 = "j invalid";
    uVar11 = 0xfffffffc;
    uVar12 = 0x146;
    goto LAB_017dd054;
  }
  *(undefined4 *)(param_4 + 0x7b4) = 0;
  iVar15 = (int)uVar16;
  lVar30 = (long)iVar15;
  uVar29 = param_3[6];
  uVar31 = param_3[0xb];
  uVar16 = lVar30 - param_1;
  if (uVar16 <= param_2) {
    param_2 = uVar16;
  }
  if (1.0 <= *(double *)(param_4 + 0x10)) {
    dVar34 = (double)NEON_ucvtf(*(undefined8 *)(param_4 + 0x18));
    dVar34 = *(double *)(param_4 + 0x10) * (double)param_2 + dVar34;
    if ((double)uVar16 <= dVar34) {
      dVar34 = (double)uVar16;
    }
    param_2 = (ulong)(int)dVar34;
  }
  lVar32 = param_1 * 4;
  if ((int)param_2 <=
      *(int *)(uVar29 + (long)*(int *)(uVar31 + lVar32) * 4) - *(int *)(uVar29 + lVar32)) {
    return 1;
  }
  uVar16 = param_3[10];
  uVar33 = param_3[0xc];
  if (param_3[5] < param_2 + (long)*(int *)(uVar29 + lVar30 * 4)) {
    dVar34 = *(double *)(param_4 + 8);
    if (*(double *)(param_4 + 8) <= 1.2) {
      dVar34 = 1.2;
    }
    dVar34 = ((double)param_2 + (double)param_3[5] + 1.0) * dVar34;
    if ((1.8446744073709552e+19 < dVar34) ||
       (iVar10 = FUN_017dce34((long)(int)dVar34,param_3,param_4), iVar10 == 0)) {
      FUN_017ddd54(0,*(undefined4 *)((long)param_3 + 0xb4),0,1,1,param_3,param_4);
      pcVar14 = "out of memory; L now symbolic";
      uVar11 = 0xfffffffe;
      uVar12 = 0x187;
      goto LAB_017dd054;
    }
    FUN_017dd6ec(param_3,param_4);
    *(double *)(param_4 + 0x7f8) = *(double *)(param_4 + 0x7f8) + 1.0;
  }
  lVar30 = lVar30 * 4;
  *(double *)(param_4 + 0x7f0) = *(double *)(param_4 + 0x7f0) + 1.0;
  uVar5 = param_3[7];
  uVar17 = param_3[8];
  uVar23 = param_3[9];
  *(undefined4 *)(uVar31 + (long)*(int *)(uVar33 + lVar32) * 4) = *(undefined4 *)(uVar31 + lVar32);
  *(undefined4 *)(uVar33 + (long)*(int *)(uVar31 + lVar32) * 4) = *(undefined4 *)(uVar33 + lVar32);
  *(int *)(uVar31 + (long)*(int *)(uVar33 + lVar30) * 4) = (int)param_1;
  *(undefined4 *)(uVar33 + lVar32) = *(undefined4 *)(uVar33 + lVar30);
  *(int *)(uVar31 + lVar32) = iVar15;
  *(int *)(uVar33 + lVar30) = (int)param_1;
  *(undefined4 *)((long)param_3 + 0xbc) = 0;
  iVar15 = *(int *)(uVar29 + lVar30);
  lVar21 = (long)iVar15;
  iVar10 = *(int *)(uVar29 + lVar32);
  lVar19 = (long)iVar10;
  *(int *)(uVar29 + lVar32) = iVar15;
  *(int *)(uVar29 + lVar30) = *(int *)(uVar29 + lVar30) + (int)param_2;
  uVar6 = *(uint *)(uVar16 + lVar32);
  uVar16 = (ulong)uVar6;
  if (0 < (int)uVar6) {
    if (uVar6 < 8) {
LAB_017dd22c:
      uVar33 = 0;
    }
    else {
      uVar29 = uVar5 + lVar21 * 4;
      uVar31 = uVar5 + lVar19 * 4;
      if ((uVar29 < uVar5 + (lVar19 + uVar16) * 4) && (uVar31 < uVar5 + (lVar21 + uVar16) * 4))
      goto LAB_017dd22c;
      uVar33 = uVar16 & 0xfffffff8;
      puVar18 = (undefined8 *)(uVar31 + 0x10);
      puVar20 = (undefined8 *)(uVar29 + 0x10);
      uVar29 = uVar33;
      do {
        puVar3 = puVar18 + -1;
        uVar11 = puVar18[-2];
        uVar35 = puVar18[1];
        uVar12 = *puVar18;
        puVar18 = puVar18 + 4;
        uVar29 = uVar29 - 8;
        puVar20[-1] = *puVar3;
        puVar20[-2] = uVar11;
        puVar20[1] = uVar35;
        *puVar20 = uVar12;
        puVar20 = puVar20 + 4;
      } while (uVar29 != 0);
      if (uVar33 == uVar16) goto LAB_017dd254;
    }
    lVar30 = uVar16 - uVar33;
    puVar25 = (undefined4 *)(uVar5 + (uVar33 + lVar19) * 4);
    puVar27 = (undefined4 *)(uVar5 + (uVar33 + lVar21) * 4);
    do {
      lVar30 = lVar30 + -1;
      *puVar27 = *puVar25;
      puVar25 = puVar25 + 1;
      puVar27 = puVar27 + 1;
    } while (lVar30 != 0);
  }
LAB_017dd254:
  iVar24 = *(int *)((long)param_3 + 0xc4);
  if (iVar24 != 1) {
    if (iVar24 == 2) {
      if (0 < (int)uVar6) {
        if (uVar6 == 1) {
          uVar31 = 0;
          iVar24 = 0;
        }
        else {
          uVar6 = iVar15 * 2;
          uVar7 = iVar10 << 1;
          uVar33 = (ulong)uVar7;
          bVar9 = uVar16 - 1 >> 0x3c == 0;
          uVar29 = (uVar16 - 1) * 0x10;
          iVar22 = 0;
          uVar31 = 0;
          iVar24 = 0;
          if (((((!CARRY8(uVar17 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3
                                   ),uVar29)) && (iVar24 = iVar22, bVar9)) &&
               (!CARRY8(uVar17 + (((ulong)(long)(int)uVar6 >> 1) << 4 | 8),uVar29))) &&
              ((bVar9 && (!CARRY8(uVar17 + (-(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 |
                                           uVar33 << 3),uVar29))))) &&
             ((bVar9 && ((!CARRY8(uVar17 + (((ulong)(long)(int)uVar7 >> 1) << 4 | 8),uVar29) &&
                         (bVar9)))))) {
            uVar7 = iVar15 << 1;
            uVar8 = iVar10 << 1;
            uVar29 = uVar17 + (-(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3);
            uVar23 = uVar17 + (uVar16 * 2 + (long)(int)uVar7) * 8;
            uVar5 = uVar17 + (-(ulong)(uVar8 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar8 << 3);
            uVar1 = uVar17 + (uVar16 * 2 + (long)(int)uVar8) * 8;
            uVar13 = uVar23 - 8;
            uVar2 = uVar17 + (((ulong)(long)(int)uVar7 >> 1) << 4 | 8);
            uVar26 = uVar17 + (((ulong)(long)(int)uVar8 >> 1) << 4 | 8);
            iVar24 = 0;
            uVar31 = 0;
            if ((uVar23 <= uVar29 || uVar13 <= uVar2) &&
               ((((uVar1 - 8 <= uVar29 || uVar13 <= uVar5 && (uVar1 <= uVar29 || uVar13 <= uVar26))
                 && (uVar1 - 8 <= uVar2 || uVar23 <= uVar5)) && (uVar1 <= uVar2 || uVar23 <= uVar26)
                ))) {
              uVar31 = uVar16 & 0xfffffffe;
              iVar24 = (int)uVar31;
              iVar22 = uVar6 + 1;
              uVar29 = uVar31;
              do {
                puVar18 = (undefined8 *)(uVar17 + (long)(int)uVar33 * 8);
                uVar11 = *puVar18;
                uVar35 = puVar18[3];
                uVar12 = puVar18[2];
                puVar20 = (undefined8 *)((uVar17 - 8) + (long)iVar22 * 8);
                uVar33 = (ulong)((int)uVar33 + 4);
                uVar29 = uVar29 - 2;
                iVar22 = iVar22 + 4;
                puVar20[1] = puVar18[1];
                *puVar20 = uVar11;
                puVar20[3] = uVar35;
                puVar20[2] = uVar12;
              } while (uVar29 != 0);
              if (uVar31 == uVar16) {
                return 1;
              }
            }
          }
        }
        lVar30 = uVar16 - uVar31;
        puVar18 = (undefined8 *)(uVar17 + (long)((iVar24 + iVar10) * 2) * 8);
        puVar20 = (undefined8 *)(uVar17 + (long)((iVar24 + iVar15) * 2) * 8);
        do {
          uVar11 = *puVar18;
          lVar30 = lVar30 + -1;
          puVar20[1] = puVar18[1];
          *puVar20 = uVar11;
          puVar18 = puVar18 + 2;
          puVar20 = puVar20 + 2;
        } while (lVar30 != 0);
        return 1;
      }
    }
    else if ((iVar24 == 3) && (0 < (int)uVar6)) {
      if (uVar6 < 4) {
        uVar26 = 0;
      }
      else {
        lVar30 = lVar21 * 8;
        lVar32 = (lVar21 + uVar16) * 8;
        uVar29 = uVar17 + lVar30;
        uVar31 = uVar23 + lVar32;
        uVar33 = uVar23 + lVar30;
        lVar28 = (lVar19 + uVar16) * 8;
        uVar5 = uVar17 + lVar32;
        lVar32 = lVar19 * 8;
        uVar1 = uVar17 + lVar28;
        uVar2 = uVar23 + lVar28;
        uVar26 = 0;
        if (((uVar31 <= uVar29 || uVar5 <= uVar33) && (uVar1 <= uVar29 || uVar5 <= uVar17 + lVar32))
           && ((uVar2 <= uVar29 || uVar5 <= uVar23 + lVar32 &&
               ((uVar1 <= uVar33 || uVar31 <= uVar17 + lVar32 &&
                (uVar2 <= uVar33 || uVar31 <= uVar23 + lVar32)))))) {
          uVar26 = uVar16 & 0xfffffffc;
          lVar28 = uVar23 + 0x10;
          uVar31 = uVar26;
          uVar29 = uVar17;
          do {
            puVar18 = (undefined8 *)(uVar29 + lVar32);
            uVar11 = *puVar18;
            uVar35 = puVar18[3];
            uVar12 = puVar18[2];
            puVar20 = (undefined8 *)(uVar29 + lVar30);
            puVar3 = (undefined8 *)(lVar28 + lVar32);
            puVar4 = (undefined8 *)(lVar28 + lVar30);
            puVar20[1] = puVar18[1];
            *puVar20 = uVar11;
            puVar20[3] = uVar35;
            puVar20[2] = uVar12;
            uVar11 = puVar3[-2];
            uVar35 = puVar3[1];
            uVar12 = *puVar3;
            uVar31 = uVar31 - 4;
            lVar28 = lVar28 + 0x20;
            uVar29 = uVar29 + 0x20;
            puVar4[-1] = puVar3[-1];
            puVar4[-2] = uVar11;
            puVar4[1] = uVar35;
            *puVar4 = uVar12;
          } while (uVar31 != 0);
          if (uVar26 == uVar16) {
            return 1;
          }
        }
      }
      lVar30 = uVar16 - uVar26;
      lVar32 = (uVar26 + lVar19) * 8;
      lVar19 = (uVar26 + lVar21) * 8;
      do {
        lVar30 = lVar30 + -1;
        *(undefined8 *)(uVar17 + lVar19) = *(undefined8 *)(uVar17 + lVar32);
        uVar17 = uVar17 + 8;
        *(undefined8 *)(uVar23 + lVar19) = *(undefined8 *)(uVar23 + lVar32);
        uVar23 = uVar23 + 8;
      } while (lVar30 != 0);
      return 1;
    }
    return 1;
  }
  if ((int)uVar6 < 1) {
    return 1;
  }
  if (3 < uVar6) {
    uVar29 = uVar17 + lVar21 * 8;
    uVar31 = uVar17 + lVar19 * 8;
    if ((uVar17 + (lVar19 + uVar16) * 8 <= uVar29) || (uVar17 + (lVar21 + uVar16) * 8 <= uVar31)) {
      uVar33 = uVar16 & 0xfffffffc;
      puVar18 = (undefined8 *)(uVar31 + 0x10);
      puVar20 = (undefined8 *)(uVar29 + 0x10);
      uVar29 = uVar33;
      do {
        puVar3 = puVar18 + -1;
        uVar11 = puVar18[-2];
        uVar35 = puVar18[1];
        uVar12 = *puVar18;
        puVar18 = puVar18 + 4;
        uVar29 = uVar29 - 4;
        puVar20[-1] = *puVar3;
        puVar20[-2] = uVar11;
        puVar20[1] = uVar35;
        *puVar20 = uVar12;
        puVar20 = puVar20 + 4;
      } while (uVar29 != 0);
      if (uVar33 == uVar16) {
        return 1;
      }
      goto LAB_017dd354;
    }
  }
  uVar33 = 0;
LAB_017dd354:
  lVar30 = uVar16 - uVar33;
  puVar18 = (undefined8 *)(uVar17 + (uVar33 + lVar19) * 8);
  puVar20 = (undefined8 *)(uVar17 + (uVar33 + lVar21) * 8);
  do {
    lVar30 = lVar30 + -1;
    *puVar20 = *puVar18;
    puVar18 = puVar18 + 1;
    puVar20 = puVar20 + 1;
  } while (lVar30 != 0);
  return 1;
}


// ==== 017dd6ec  FUN_017dd6ec  size=1640

undefined4 FUN_017dd6ec(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  long lVar18;
  undefined8 uVar19;
  char *pcVar20;
  ulong uVar21;
  ulong uVar22;
  int iVar23;
  undefined8 *puVar24;
  ulong uVar25;
  int iVar26;
  long lVar27;
  int iVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  int iVar33;
  long lVar34;
  undefined4 *puVar35;
  undefined8 *puVar36;
  int iVar37;
  long lVar38;
  undefined4 *puVar39;
  ulong uVar40;
  ulong uVar41;
  long lVar42;
  ulong uVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  
  if (param_2 != 0) {
    if ((*(int *)(param_2 + 0x7a8) != 0) || (*(int *)(param_2 + 0x7ac) != 0)) {
      *(undefined4 *)(param_2 + 0x7b4) = 0xfffffffc;
      return 0;
    }
    if (param_1 == (long *)0x0) {
      if (*(int *)(param_2 + 0x7b4) == -2) {
        return 0;
      }
      pcVar20 = "argument missing";
      uVar19 = 0x1f9;
    }
    else {
      uVar11 = *(uint *)((long)param_1 + 0xc4);
      if ((uVar11 < 4) &&
         ((uVar11 == 0 || ((param_1[8] != 0 && ((uVar11 != 3 || (param_1[9] != 0)))))))) {
        *(undefined4 *)(param_2 + 0x7b4) = 0;
        if ((*(int *)((long)param_1 + 0xc4) != 0) && ((int)param_1[0x17] == 0)) {
          lVar27 = param_1[0xb];
          iVar13 = *(int *)(lVar27 + ((*param_1 << 0x20) + 0x100000000 >> 0x1e));
          iVar26 = (int)*param_1;
          if (iVar13 != iVar26) {
            lVar7 = param_1[6];
            lVar9 = param_1[7];
            lVar8 = param_1[8];
            lVar10 = param_1[9];
            iVar12 = *(int *)(param_2 + 0x18);
            lVar32 = param_1[10];
            iVar23 = *(int *)(lVar7 + (long)iVar13 * 4);
            lVar1 = lVar8 + 8;
            lVar46 = lVar8 + -8;
            iVar28 = 0;
            do {
              uVar11 = *(uint *)(lVar32 + (long)iVar13 * 4);
              uVar25 = (ulong)uVar11;
              iVar37 = iVar23;
              if (iVar28 < iVar23) {
                if (0 < (int)uVar11) {
                  lVar34 = (long)iVar23;
                  lVar38 = (long)iVar28;
                  if ((uVar11 < 8) ||
                     (((ulong)(lVar9 + lVar38 * 4) < lVar9 + (lVar34 + uVar25) * 4 &&
                      ((ulong)(lVar9 + lVar34 * 4) < lVar9 + (lVar38 + uVar25) * 4)))) {
                    uVar41 = 0;
                  }
                  else {
                    uVar41 = uVar25 & 0xfffffff8;
                    puVar24 = (undefined8 *)(lVar9 + 0x10 + lVar34 * 4);
                    puVar36 = (undefined8 *)(lVar9 + 0x10 + lVar38 * 4);
                    uVar21 = uVar41;
                    do {
                      puVar3 = puVar24 + -1;
                      uVar19 = puVar24[-2];
                      uVar48 = puVar24[1];
                      uVar47 = *puVar24;
                      puVar24 = puVar24 + 4;
                      uVar21 = uVar21 - 8;
                      puVar36[-1] = *puVar3;
                      puVar36[-2] = uVar19;
                      puVar36[1] = uVar48;
                      *puVar36 = uVar47;
                      puVar36 = puVar36 + 4;
                    } while (uVar21 != 0);
                    if (uVar41 == uVar25) goto LAB_017dd908;
                  }
                  lVar42 = uVar25 - uVar41;
                  puVar35 = (undefined4 *)(lVar9 + (uVar41 + lVar38) * 4);
                  puVar39 = (undefined4 *)(lVar9 + (uVar41 + lVar34) * 4);
                  do {
                    lVar42 = lVar42 + -1;
                    *puVar35 = *puVar39;
                    puVar35 = puVar35 + 1;
                    puVar39 = puVar39 + 1;
                  } while (lVar42 != 0);
                }
LAB_017dd908:
                iVar37 = *(int *)((long)param_1 + 0xc4);
                if (iVar37 == 1) {
                  if (0 < (int)uVar11) {
                    lVar34 = (long)iVar23;
                    lVar38 = (long)iVar28;
                    if ((uVar11 < 4) ||
                       (((ulong)(lVar8 + lVar38 * 8) < lVar8 + (lVar34 + uVar25) * 8 &&
                        ((ulong)(lVar8 + lVar34 * 8) < lVar8 + (lVar38 + uVar25) * 8)))) {
                      uVar41 = 0;
                    }
                    else {
                      uVar41 = uVar25 & 0xfffffffc;
                      puVar24 = (undefined8 *)(lVar8 + 0x10 + lVar34 * 8);
                      puVar36 = (undefined8 *)(lVar8 + 0x10 + lVar38 * 8);
                      uVar21 = uVar41;
                      do {
                        puVar3 = puVar24 + -1;
                        uVar19 = puVar24[-2];
                        uVar48 = puVar24[1];
                        uVar47 = *puVar24;
                        puVar24 = puVar24 + 4;
                        uVar21 = uVar21 - 4;
                        puVar36[-1] = *puVar3;
                        puVar36[-2] = uVar19;
                        puVar36[1] = uVar48;
                        *puVar36 = uVar47;
                        puVar36 = puVar36 + 4;
                      } while (uVar21 != 0);
                      if (uVar41 == uVar25) goto LAB_017dd858;
                    }
                    lVar42 = uVar25 - uVar41;
                    puVar24 = (undefined8 *)(lVar8 + (uVar41 + lVar38) * 8);
                    puVar36 = (undefined8 *)(lVar8 + (uVar41 + lVar34) * 8);
                    do {
                      lVar42 = lVar42 + -1;
                      *puVar24 = *puVar36;
                      puVar24 = puVar24 + 1;
                      puVar36 = puVar36 + 1;
                    } while (lVar42 != 0);
                  }
                }
                else if (iVar37 == 2) {
                  if (0 < (int)uVar11) {
                    if (uVar11 == 1) {
                      uVar40 = 0;
                      iVar37 = 0;
                    }
                    else {
                      uVar15 = iVar28 * 2;
                      uVar41 = -(ulong)(uVar15 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar15 << 3;
                      uVar16 = iVar23 << 1;
                      uVar43 = (ulong)uVar16;
                      bVar17 = uVar25 - 1 >> 0x3c == 0;
                      uVar29 = (uVar25 - 1) * 0x10;
                      uVar21 = -(ulong)(uVar16 >> 0x1f) & 0xfffffff800000000 | uVar43 << 3;
                      iVar33 = 0;
                      uVar40 = 0;
                      iVar37 = 0;
                      if (((((!CARRY8(lVar8 + uVar41,uVar29)) && (iVar37 = iVar33, bVar17)) &&
                           (!CARRY8(lVar1 + uVar41,uVar29))) &&
                          ((bVar17 && (!CARRY8(lVar8 + uVar21,uVar29))))) &&
                         ((bVar17 && ((!CARRY8(lVar1 + uVar21,uVar29) && (bVar17)))))) {
                        uVar30 = -(ulong)(uVar15 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar15 << 3;
                        lVar34 = (uVar25 * 2 + (long)(int)uVar15) * 8;
                        uVar41 = lVar8 + uVar30;
                        uVar21 = lVar46 + lVar34;
                        uVar29 = lVar8 + lVar34;
                        uVar30 = lVar1 + uVar30;
                        lVar34 = (uVar25 * 2 + (long)(int)uVar16) * 8;
                        uVar22 = -(ulong)(uVar16 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar16 << 3;
                        uVar2 = lVar46 + lVar34;
                        uVar5 = lVar8 + uVar22;
                        uVar22 = lVar1 + uVar22;
                        uVar6 = lVar8 + lVar34;
                        iVar37 = 0;
                        uVar40 = 0;
                        if (((uVar29 <= uVar41 || uVar21 <= uVar30) &&
                            (((uVar2 <= uVar41 || uVar21 <= uVar5 &&
                              (uVar6 <= uVar41 || uVar21 <= uVar22)) &&
                             (uVar2 <= uVar30 || uVar29 <= uVar5)))) &&
                           (uVar6 <= uVar30 || uVar29 <= uVar22)) {
                          uVar40 = uVar25 & 0xfffffffe;
                          iVar37 = (int)uVar40;
                          iVar33 = uVar15 + 1;
                          uVar41 = uVar40;
                          do {
                            puVar24 = (undefined8 *)(lVar8 + (long)(int)uVar43 * 8);
                            uVar19 = *puVar24;
                            uVar48 = puVar24[3];
                            uVar47 = puVar24[2];
                            puVar36 = (undefined8 *)(lVar46 + (long)iVar33 * 8);
                            uVar43 = (ulong)((int)uVar43 + 4);
                            uVar41 = uVar41 - 2;
                            iVar33 = iVar33 + 4;
                            puVar36[1] = puVar24[1];
                            *puVar36 = uVar19;
                            puVar36[3] = uVar48;
                            puVar36[2] = uVar47;
                          } while (uVar41 != 0);
                          if (uVar40 == uVar25) goto LAB_017dd858;
                        }
                      }
                    }
                    lVar34 = uVar25 - uVar40;
                    puVar24 = (undefined8 *)(lVar8 + (long)((iVar37 + iVar28) * 2) * 8);
                    puVar36 = (undefined8 *)(lVar8 + (long)((iVar37 + iVar23) * 2) * 8);
                    do {
                      uVar19 = *puVar36;
                      lVar34 = lVar34 + -1;
                      puVar24[1] = puVar36[1];
                      *puVar24 = uVar19;
                      puVar24 = puVar24 + 2;
                      puVar36 = puVar36 + 2;
                    } while (lVar34 != 0);
                  }
                }
                else if ((iVar37 == 3) && (0 < (int)uVar11)) {
                  lVar34 = (long)iVar23;
                  lVar38 = (long)iVar28;
                  uVar41 = 0;
                  if (3 < uVar11) {
                    lVar42 = lVar38 * 8;
                    lVar44 = (lVar38 + uVar25) * 8;
                    uVar21 = lVar8 + lVar42;
                    uVar29 = lVar10 + lVar44;
                    uVar40 = lVar10 + lVar42;
                    lVar45 = (lVar34 + uVar25) * 8;
                    uVar43 = lVar8 + lVar44;
                    lVar44 = lVar34 * 8;
                    uVar30 = lVar8 + lVar45;
                    uVar2 = lVar10 + lVar45;
                    if (((uVar29 <= uVar21 || uVar43 <= uVar40) &&
                        (uVar30 <= uVar21 || uVar43 <= (ulong)(lVar8 + lVar44))) &&
                       ((uVar2 <= uVar21 || uVar43 <= (ulong)(lVar10 + lVar44) &&
                        ((uVar30 <= uVar40 || uVar29 <= (ulong)(lVar8 + lVar44) &&
                         (uVar2 <= uVar40 || uVar29 <= (ulong)(lVar10 + lVar44))))))) {
                      uVar41 = uVar25 & 0xfffffffc;
                      lVar18 = lVar8;
                      lVar45 = lVar10 + 0x10;
                      uVar21 = uVar41;
                      do {
                        puVar24 = (undefined8 *)(lVar18 + lVar44);
                        uVar19 = *puVar24;
                        uVar48 = puVar24[3];
                        uVar47 = puVar24[2];
                        puVar36 = (undefined8 *)(lVar18 + lVar42);
                        puVar3 = (undefined8 *)(lVar45 + lVar44);
                        puVar4 = (undefined8 *)(lVar45 + lVar42);
                        puVar36[1] = puVar24[1];
                        *puVar36 = uVar19;
                        puVar36[3] = uVar48;
                        puVar36[2] = uVar47;
                        uVar19 = puVar3[-2];
                        uVar48 = puVar3[1];
                        uVar47 = *puVar3;
                        uVar21 = uVar21 - 4;
                        lVar45 = lVar45 + 0x20;
                        lVar18 = lVar18 + 0x20;
                        puVar4[-1] = puVar3[-1];
                        puVar4[-2] = uVar19;
                        puVar4[1] = uVar48;
                        *puVar4 = uVar47;
                      } while (uVar21 != 0);
                      if (uVar41 == uVar25) goto LAB_017dd858;
                    }
                  }
                  lVar45 = uVar25 - uVar41;
                  lVar44 = lVar10;
                  lVar42 = lVar8;
                  do {
                    lVar31 = (uVar41 + lVar34) * 8;
                    lVar18 = (uVar41 + lVar38) * 8;
                    lVar45 = lVar45 + -1;
                    *(undefined8 *)(lVar42 + lVar18) = *(undefined8 *)(lVar42 + lVar31);
                    lVar42 = lVar42 + 8;
                    *(undefined8 *)(lVar44 + lVar18) = *(undefined8 *)(lVar44 + lVar31);
                    lVar44 = lVar44 + 8;
                  } while (lVar45 != 0);
                }
LAB_017dd858:
                *(int *)(lVar7 + (long)iVar13 * 4) = iVar28;
                iVar37 = iVar28;
              }
              iVar14 = *(int *)(lVar27 + (long)iVar13 * 4);
              iVar33 = uVar11 + iVar12;
              iVar23 = *(int *)(lVar7 + (long)iVar14 * 4);
              if (iVar26 - iVar13 <= iVar33) {
                iVar33 = iVar26 - iVar13;
              }
              iVar28 = iVar37 + iVar33;
              if (iVar23 <= iVar37 + iVar33) {
                iVar28 = iVar23;
              }
              iVar13 = iVar14;
              if (iVar14 == iVar26) {
                return 1;
              }
            } while( true );
          }
        }
        return 1;
      }
      if (*(int *)(param_2 + 0x7b4) == -2) {
        return 0;
      }
      pcVar20 = "invalid xtype";
      uVar19 = 0x1fa;
    }
    FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_factor.c"
                 ,uVar19,pcVar20);
  }
  return 0;
}


// ==== 017e2ca4  FUN_017e2ca4  size=1484

uint FUN_017e2ca4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5,long param_6)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  uint uVar13;
  int local_64;
  long *local_60;
  long *local_58;
  
  local_64 = 1;
  if (param_6 == 0) {
    return 0;
  }
  if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
    *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (long *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar7 = "argument missing";
    uVar3 = 0xfffffffc;
    uVar5 = 0x78;
LAB_017e2dd8:
    FUN_017dc43c(uVar3,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_factorize.c",
                 uVar5,pcVar7,param_6);
    return 0;
  }
  if (param_5 == (long *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar7 = "argument missing";
    uVar3 = 0xfffffffc;
    uVar5 = 0x79;
    goto LAB_017e2dd8;
  }
  if (((2 < (int)param_1[9] - 1U) || (param_1[6] == 0)) ||
     (((int)param_1[9] == 3 && (param_1[7] == 0)))) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar7 = "invalid xtype";
    uVar3 = 0xfffffffc;
    uVar5 = 0x7a;
    goto LAB_017e2dd8;
  }
  uVar13 = *(uint *)((long)param_5 + 0xc4);
  if ((3 < uVar13) || ((uVar13 != 0 && ((param_5[8] == 0 || ((uVar13 == 3 && (param_5[9] == 0)))))))
     ) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar7 = "invalid xtype";
    uVar3 = 0xfffffffc;
    uVar5 = 0x7b;
    goto LAB_017e2dd8;
  }
  if (*param_5 != *param_1) {
    pcVar7 = "A and L dimensions do not match";
    uVar3 = 0xfffffffc;
    uVar5 = 0x82;
    goto LAB_017e2dd8;
  }
  lVar8 = param_1[1];
  iVar2 = (int)param_1[8];
  iVar11 = (int)*param_1;
  if ((iVar11 != (int)lVar8) && (iVar2 != 0)) {
    pcVar7 = "matrix invalid";
    uVar3 = 0xfffffffc;
    uVar5 = 0x87;
    goto LAB_017e2dd8;
  }
  *(undefined4 *)(param_6 + 0x7b4) = 0;
  if ((int)param_5[0x17] == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = (int)param_5[0xd];
  }
  uVar9 = (ulong)(int)lVar8;
  if (iVar2 != 0) {
    uVar9 = 0;
  }
  uVar4 = FUN_017e3298((long)iVar10,2,&local_64);
  lVar8 = (long)iVar11;
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  uVar3 = FUN_017e3298(lVar8,2,&local_64);
  uVar3 = FUN_017e3270(uVar9,uVar3,&local_64);
  if (local_64 == 0) {
    pcVar7 = "problem too large";
    uVar3 = 0xfffffffd;
    uVar5 = 0x9b;
    goto LAB_017e2dd8;
  }
  FUN_017da668(lVar8,uVar3,0,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    return 0;
  }
  local_60 = (long *)0x0;
  local_58 = (long *)0x0;
  iVar11 = *(int *)(param_6 + 0x34);
  if ((int)param_5[0x17] == 0) {
    if ((int)param_5[0x16] == 0) {
      if (iVar2 < 1) {
        if (iVar2 < 0) {
          lVar6 = 0;
          goto LAB_017e31a0;
        }
        plVar12 = (long *)FUN_018002ec(param_1,2,0,param_3,param_4,param_6);
        local_58 = plVar12;
      }
      else {
        plVar12 = (long *)0x0;
      }
    }
    else if (iVar2 < 1) {
      lVar6 = param_5[2];
      if (iVar2 < 0) {
LAB_017e31a0:
        param_1 = (long *)FUN_018002ec(param_1,2,lVar6,0,0,param_6);
        plVar12 = (long *)0x0;
        local_60 = param_1;
      }
      else {
        plVar12 = (long *)FUN_018002ec(param_1,2,lVar6,param_3,param_4,param_6);
        local_58 = plVar12;
        param_1 = (long *)FUN_018002ec(plVar12,2,0,0,0,param_6);
        local_60 = param_1;
      }
    }
    else {
      local_58 = (long *)FUN_018002ec(param_1,2,param_5[2],0,0,param_6);
      local_60 = (long *)FUN_018002ec(local_58,2,0,0,0,param_6);
      FUN_017f6ef0(&local_58,param_6);
      plVar12 = (long *)0x0;
      param_1 = local_60;
    }
    uVar13 = *(uint *)(param_6 + 0x7b4);
    if (uVar13 == 0) {
      uVar3 = *(undefined8 *)(param_6 + 0x18);
      *(uint *)((long)param_5 + 0xb4) = (uint)(*(int *)(param_6 + 0x3c) != 0);
      if ((*(int *)((long)param_5 + 0xc4) == 0) && (*(int *)(param_6 + 0x40) != 0)) {
        *(undefined8 *)(param_6 + 0x18) = 0;
      }
      FUN_017e9354(param_1,plVar12,param_2,0,lVar8,param_5,param_6);
      uVar13 = *(uint *)(param_6 + 0x7b4);
      *(long *)(param_6 + 0x18) = (long)(int)uVar3;
    }
    if ((iVar11 == 0) && (-1 < (int)uVar13)) {
      FUN_017ddd54(*(undefined4 *)((long)param_5 + 0xc4),*(undefined4 *)((long)param_5 + 0xb4),0,
                   *(undefined4 *)(param_6 + 0x40),*(undefined4 *)(param_6 + 0x44),param_5,param_6);
    }
    goto LAB_017e323c;
  }
  if ((int)param_5[0x16] == 0) {
    if (0 < iVar2) {
      lVar8 = 0;
      goto LAB_017e2fb8;
    }
    if (iVar2 < 0) {
      plVar12 = (long *)0x0;
    }
    else {
      plVar12 = (long *)FUN_018002ec(param_1,2,0,param_3,param_4,param_6);
      local_58 = plVar12;
    }
  }
  else if (iVar2 < 1) {
    if (iVar2 < 0) {
      local_60 = (long *)FUN_018002ec(param_1,2,param_5[2],0,0,param_6);
      param_1 = (long *)FUN_018002ec(local_60,2,0,0,0,param_6);
      local_58 = param_1;
      FUN_017f6ef0(&local_60,param_6);
      plVar12 = (long *)0x0;
    }
    else {
      plVar12 = (long *)FUN_018002ec(param_1,2,param_5[2],param_3,param_4,param_6);
      local_58 = plVar12;
      param_1 = (long *)FUN_018002ec(plVar12,2,0,0,0,param_6);
      local_60 = param_1;
    }
  }
  else {
    lVar8 = param_5[2];
LAB_017e2fb8:
    param_1 = (long *)FUN_018002ec(param_1,2,lVar8,0,0,param_6);
    plVar12 = (long *)0x0;
    local_58 = param_1;
  }
  uVar13 = *(uint *)(param_6 + 0x7b4);
  if (uVar13 == 0) {
    FUN_017f7310(param_1,plVar12,param_2,param_5,param_6);
    uVar13 = *(uint *)(param_6 + 0x7b4);
  }
  if ((((iVar11 == 0) && (-1 < (int)uVar13)) &&
      (local_64 = FUN_017ddd54(*(undefined4 *)((long)param_5 + 0xc4),*(undefined4 *)(param_6 + 0x3c)
                               ,*(undefined4 *)(param_6 + 0x38),*(undefined4 *)(param_6 + 0x40),
                               *(undefined4 *)(param_6 + 0x44),param_5,param_6), local_64 != 0)) &&
     ((*(int *)(param_6 + 0x48) != 0 && ((int)param_5[0x17] == 0)))) {
    FUN_017e7294(param_1,param_3,param_4,*(undefined4 *)(param_6 + 0x40),param_5,param_6);
  }
LAB_017e323c:
  FUN_017f6ef0(&local_58,param_6);
  FUN_017f6ef0(&local_60,param_6);
  uVar1 = *(uint *)(param_6 + 0x7b4);
  if ((int)*(uint *)(param_6 + 0x7b4) <= (int)uVar13) {
    uVar1 = uVar13;
  }
  *(uint *)(param_6 + 0x7b4) = uVar1;
  return ~uVar1 >> 0x1f;
}


// ==== 017e3300  FUN_017e3300  size=288

long FUN_017e3300(ulong param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((*(int *)(param_3 + 0x7a8) != 0) || (*(int *)(param_3 + 0x7ac) != 0)) {
    *(undefined4 *)(param_3 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_2 == 0) {
    pcVar5 = "sizeof(item) must be > 0";
    uVar3 = 0xfffffffc;
    uVar4 = 0x81;
  }
  else {
    if (param_1 < 0x7fffffff) {
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = 0xffffffffffffffff / param_2;
      }
      if (param_1 < uVar1) {
        lVar2 = FUN_018ec0b4(param_1,param_2);
        if (lVar2 != 0) {
          uVar6 = *(long *)(param_3 + 0x7e8) + param_2 * param_1;
          *(long *)(param_3 + 0x7d8) = *(long *)(param_3 + 0x7d8) + 1;
          uVar1 = *(ulong *)(param_3 + 0x7e0);
          if (*(ulong *)(param_3 + 0x7e0) <= uVar6) {
            uVar1 = uVar6;
          }
          *(ulong *)(param_3 + 0x7e8) = uVar6;
          *(ulong *)(param_3 + 0x7e0) = uVar1;
          return lVar2;
        }
        pcVar5 = "out of memory";
        uVar3 = 0xfffffffe;
        uVar4 = 0x92;
        goto LAB_017e3408;
      }
    }
    pcVar5 = "problem too large";
    uVar3 = 0xfffffffd;
    uVar4 = 0x87;
  }
LAB_017e3408:
  FUN_017dc43c(uVar3,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_memory.c",uVar4,
               pcVar5,param_3);
  return 0;
}


// ==== 017e3420  FUN_017e3420  size=116

undefined8 FUN_017e3420(long param_1,long param_2,long param_3,long param_4)

{
  if (param_4 != 0) {
    if ((*(int *)(param_4 + 0x7a8) == 0) && (*(int *)(param_4 + 0x7ac) == 0)) {
      if (param_3 != 0) {
        FUN_018ec1c4(param_3);
        *(long *)(param_4 + 0x7d8) = *(long *)(param_4 + 0x7d8) + -1;
        *(long *)(param_4 + 0x7e8) = *(long *)(param_4 + 0x7e8) - param_2 * param_1;
        return 0;
      }
    }
    else {
      *(undefined4 *)(param_4 + 0x7b4) = 0xfffffffc;
    }
  }
  return 0;
}


// ==== 017e3494  FUN_017e3494  size=376

long FUN_017e3494(ulong param_1,ulong param_2,long param_3,ulong *param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  int local_34;
  
  uVar3 = *param_4;
  local_34 = 1;
  if (param_5 != 0) {
    if ((*(int *)(param_5 + 0x7a8) != 0) || (*(int *)(param_5 + 0x7ac) != 0)) {
      *(undefined4 *)(param_5 + 0x7b4) = 0xfffffffc;
      return 0;
    }
    if (param_2 != 0) {
      if (param_3 == 0) {
        lVar2 = FUN_017e3300(param_1,param_2,param_5);
        uVar3 = 0;
        if (lVar2 != 0) {
          uVar3 = param_1;
        }
        *param_4 = uVar3;
        return lVar2;
      }
      if (uVar3 == param_1) {
        return param_3;
      }
      if (param_1 < 0x7fffffff) {
        uVar1 = 0;
        if (param_2 != 0) {
          uVar1 = 0xffffffffffffffff / param_2;
        }
        if (param_1 < uVar1) {
          lVar2 = FUN_018ec0f8(param_1,uVar3,param_2,param_3,&local_34);
          if (local_34 == 0) {
            FUN_017dc43c(0xfffffffe,
                         "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_memory.c",
                         0x168,"out of memory",param_5);
            uVar3 = *(ulong *)(param_5 + 0x7e8);
          }
          else {
            *param_4 = param_1;
            uVar3 = *(long *)(param_5 + 0x7e8) + (param_1 - uVar3) * param_2;
            *(ulong *)(param_5 + 0x7e8) = uVar3;
            param_3 = lVar2;
          }
          uVar1 = *(ulong *)(param_5 + 0x7e0);
          if (*(ulong *)(param_5 + 0x7e0) <= uVar3) {
            uVar1 = uVar3;
          }
          *(ulong *)(param_5 + 0x7e0) = uVar1;
          return param_3;
        }
      }
      FUN_017dc43c(0xfffffffd,
                   "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_memory.c",0x14f,
                   "problem too large",param_5);
      return param_3;
    }
    FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_memory.c"
                 ,0x13d,"sizeof(item) must be > 0",param_5);
  }
  return 0;
}


// ==== 017e360c  FUN_017e360c  size=1176

undefined8
FUN_017e360c(long param_1,int param_2,uint param_3,long *param_4,long *param_5,long *param_6,
            long *param_7,long *param_8,long param_9)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  
  if (param_9 == 0) {
    return 0;
  }
  if ((*(int *)(param_9 + 0x7a8) != 0) || (*(int *)(param_9 + 0x7ac) != 0)) {
    *(undefined4 *)(param_9 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (3 < param_3) {
    FUN_017dc43c(0xfffffffc,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Core/cholmod_memory.c"
                 ,0x194,"invalid xtype",param_9);
    return 0;
  }
  lVar7 = *param_8;
  if ((param_2 < 1) && (param_3 == 0)) {
    return 1;
  }
  local_80 = lVar7;
  local_78 = lVar7;
  local_70 = lVar7;
  local_68 = lVar7;
  if (param_2 < 1) {
LAB_017e3700:
    bVar1 = false;
  }
  else {
    lVar2 = FUN_017e3494(param_1,4,*param_4,&local_68,param_9);
    *param_4 = lVar2;
    if (param_2 == 1) goto LAB_017e3700;
    lVar2 = FUN_017e3494(param_1,4,*param_5,&local_70,param_9);
    bVar1 = true;
    *param_5 = lVar2;
  }
  if (param_3 == 3) {
    lVar2 = FUN_017e3494(param_1,8,*param_6,&local_78,param_9);
    *param_6 = lVar2;
    lVar2 = FUN_017e3494(param_1,8,*param_7,&local_80,param_9);
    plVar4 = param_7;
LAB_017e37a8:
    *plVar4 = lVar2;
  }
  else {
    if (param_3 == 2) {
      lVar2 = *param_6;
      uVar3 = 0x10;
LAB_017e3798:
      lVar2 = FUN_017e3494(param_1,uVar3,lVar2,&local_78,param_9);
      plVar4 = param_6;
      goto LAB_017e37a8;
    }
    if (param_3 == 1) {
      lVar2 = *param_6;
      uVar3 = 8;
      goto LAB_017e3798;
    }
  }
  lVar2 = local_68;
  if (-1 < *(int *)(param_9 + 0x7b4)) {
    if (lVar7 == 0) {
      puVar5 = (undefined8 *)*param_6;
      if (param_3 == 3) {
        puVar6 = (undefined8 *)*param_7;
        *puVar5 = 0;
        *puVar6 = 0;
      }
      else if (param_3 == 2) {
        *puVar5 = 0;
        puVar5[1] = 0;
      }
      else if (param_3 == 1) {
        *puVar5 = 0;
      }
    }
    *param_8 = param_1;
    return 1;
  }
  if (lVar7 != 0) {
    if (0 < param_2) {
      lVar2 = FUN_017e3494(lVar7,4,*param_4,&local_68,param_9);
      *param_4 = lVar2;
    }
    if (bVar1) {
      lVar2 = FUN_017e3494(lVar7,4,*param_5,&local_70,param_9);
      *param_5 = lVar2;
    }
    if (param_3 != 3) {
      if (param_3 == 2) {
        lVar2 = *param_6;
        uVar3 = 0x10;
      }
      else {
        if (param_3 != 1) {
          return 0;
        }
        lVar2 = *param_6;
        uVar3 = 8;
      }
      lVar7 = FUN_017e3494(lVar7,uVar3,lVar2,&local_78,param_9);
      *param_6 = lVar7;
      return 0;
    }
    lVar2 = FUN_017e3494(lVar7,8,*param_6,&local_78,param_9);
    *param_6 = lVar2;
    lVar7 = FUN_017e3494(lVar7,8,*param_7,&local_80,param_9);
    *param_7 = lVar7;
    return 0;
  }
  if (0 < param_2) {
    if ((*(int *)(param_9 + 0x7a8) == 0) && (*(int *)(param_9 + 0x7ac) == 0)) {
      if (*param_4 != 0) {
        FUN_018ec1c4();
        *(long *)(param_9 + 0x7d8) = *(long *)(param_9 + 0x7d8) + -1;
        *(long *)(param_9 + 0x7e8) = *(long *)(param_9 + 0x7e8) + lVar2 * -4;
      }
    }
    else {
      *(undefined4 *)(param_9 + 0x7b4) = 0xfffffffc;
    }
    *param_4 = 0;
  }
  lVar7 = local_70;
  if (bVar1) {
    if ((*(int *)(param_9 + 0x7a8) == 0) && (*(int *)(param_9 + 0x7ac) == 0)) {
      if (*param_5 != 0) {
        FUN_018ec1c4();
        *(long *)(param_9 + 0x7d8) = *(long *)(param_9 + 0x7d8) + -1;
        *(long *)(param_9 + 0x7e8) = *(long *)(param_9 + 0x7e8) + lVar7 * -4;
      }
    }
    else {
      *(undefined4 *)(param_9 + 0x7b4) = 0xfffffffc;
    }
    *param_5 = 0;
  }
  lVar7 = local_78;
  if (param_3 == 3) {
    if ((*(int *)(param_9 + 0x7a8) == 0) && (*(int *)(param_9 + 0x7ac) == 0)) {
      if (*param_6 != 0) {
        FUN_018ec1c4();
        *(long *)(param_9 + 0x7d8) = *(long *)(param_9 + 0x7d8) + -1;
        *(long *)(param_9 + 0x7e8) = *(long *)(param_9 + 0x7e8) + lVar7 * -8;
      }
    }
    else {
      *(undefined4 *)(param_9 + 0x7b4) = 0xfffffffc;
    }
    *param_6 = 0;
    if ((*(int *)(param_9 + 0x7a8) == 0) && (*(int *)(param_9 + 0x7ac) == 0)) {
      if (*param_7 != 0) {
        FUN_018ec1c4();
        *(long *)(param_9 + 0x7d8) = *(long *)(param_9 + 0x7d8) + -1;
        *(long *)(param_9 + 0x7e8) = *(long *)(param_9 + 0x7e8) + lVar7 * -8;
      }
    }
    else {
      *(undefined4 *)(param_9 + 0x7b4) = 0xfffffffc;
    }
    *param_7 = 0;
    return 0;
  }
  if (param_3 == 2) {
    if ((*(int *)(param_9 + 0x7a8) != 0) || (*(int *)(param_9 + 0x7ac) != 0)) goto LAB_017e39bc;
    if (*param_6 == 0) goto LAB_017e39c4;
    FUN_018ec1c4();
    lVar2 = *(long *)(param_9 + 0x7d8);
    lVar7 = *(long *)(param_9 + 0x7e8) + lVar7 * -0x10;
  }
  else {
    if (param_3 != 1) {
      return 0;
    }
    if ((*(int *)(param_9 + 0x7a8) != 0) || (*(int *)(param_9 + 0x7ac) != 0)) {
LAB_017e39bc:
      *(undefined4 *)(param_9 + 0x7b4) = 0xfffffffc;
      goto LAB_017e39c4;
    }
    if (*param_6 == 0) goto LAB_017e39c4;
    FUN_018ec1c4();
    lVar2 = *(long *)(param_9 + 0x7d8);
    lVar7 = *(long *)(param_9 + 0x7e8) + lVar7 * -8;
  }
  *(long *)(param_9 + 0x7d8) = lVar2 + -1;
  *(long *)(param_9 + 0x7e8) = lVar7;
LAB_017e39c4:
  *param_6 = 0;
  return 0;
}


// ==== 017e3aa4  FUN_017e3aa4  size=2056

long FUN_017e3aa4(ulong *param_1,int *param_2,undefined8 param_3,int *param_4,long param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  char *pcVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  int *piVar23;
  undefined8 *puVar24;
  int *piVar25;
  ulong uVar26;
  long lVar27;
  uint uVar28;
  ulong uVar29;
  long lVar30;
  double dVar31;
  int local_70 [2];
  long local_68;
  
  if (param_5 == 0) {
    return -1;
  }
  if ((*(int *)(param_5 + 0x7a8) != 0) || (*(int *)(param_5 + 0x7ac) != 0)) {
    *(undefined4 *)(param_5 + 0x7b4) = 0xfffffffc;
    return -1;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return -1;
    }
    pcVar13 = "argument missing";
    uVar7 = 0xfffffffc;
    uVar12 = 0xd6;
    goto LAB_017e3c44;
  }
  if (param_4 == (int *)0x0) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return -1;
    }
    pcVar13 = "argument missing";
    uVar7 = 0xfffffffc;
    uVar12 = 0xd9;
    goto LAB_017e3c44;
  }
  uVar28 = (uint)param_1[9];
  if ((3 < uVar28) || ((uVar28 != 0 && ((param_1[6] == 0 || ((uVar28 == 3 && (param_1[7] == 0)))))))
     ) {
    if (*(int *)(param_5 + 0x7b4) == -2) {
      return -1;
    }
    pcVar13 = "invalid xtype";
    uVar7 = 0xfffffffc;
    uVar12 = 0xda;
    goto LAB_017e3c44;
  }
  if (((int)param_1[8] != 0) || (*param_1 != param_1[1])) {
    pcVar13 = "matrix must be square, symmetric, and with both upper/lower parts present";
    uVar7 = 0xfffffffc;
    uVar12 = 0xdf;
    goto LAB_017e3c44;
  }
  *(undefined4 *)(param_5 + 0x7b4) = 0;
  uVar29 = *param_1;
  uVar28 = (uint)uVar29;
  if (uVar28 == 0) {
    return 0;
  }
  uVar21 = param_1[3];
  uVar19 = param_1[4];
  lVar27 = (long)(int)uVar28;
  uVar4 = *(uint *)(uVar21 + (-(uVar29 >> 0x1f & 1) & 0xfffffffc00000000 |
                             (uVar29 & 0xffffffff) << 2));
  lVar30 = (long)(int)uVar4;
  lVar16 = lVar27 + 1;
  uVar8 = FUN_017e3300(lVar30,8,param_5);
  uVar9 = FUN_017e3300(lVar16,8,param_5);
  if (param_2 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)FUN_017e3300(lVar27,8,param_5);
  }
  piVar11 = (int *)FUN_017e3300(lVar27,8,param_5);
  if (*(int *)(param_5 + 0x7b4) < 0) {
    FUN_017e3420(lVar30,8,uVar8,param_5);
    FUN_017e3420(lVar16,8,uVar9,param_5);
    FUN_017e3420(lVar27,8,piVar10,param_5);
    goto LAB_017e3fb4;
  }
  uVar15 = (ulong)uVar4;
  if (0 < (int)uVar4) {
    if ((uVar4 < 4) || ((uVar8 < uVar19 + uVar15 * 4 && (uVar19 < uVar8 + uVar15 * 8)))) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar15 & 0xfffffffc;
      puVar24 = (undefined8 *)(uVar19 + 8);
      plVar22 = (long *)(uVar8 + 0x10);
      uVar26 = uVar17;
      do {
        uVar7 = puVar24[-1];
        uVar12 = *puVar24;
        puVar24 = puVar24 + 2;
        uVar26 = uVar26 - 4;
        plVar22[-1] = (long)(int)((ulong)uVar7 >> 0x20);
        plVar22[-2] = (long)(int)uVar7;
        plVar22[1] = (long)(int)((ulong)uVar12 >> 0x20);
        *plVar22 = (long)(int)uVar12;
        plVar22 = plVar22 + 4;
      } while (uVar26 != 0);
      if (uVar17 == uVar15) goto LAB_017e3cc8;
    }
    lVar18 = uVar15 - uVar17;
    plVar22 = (long *)(uVar8 + uVar17 * 8);
    piVar23 = (int *)(uVar19 + uVar17 * 4);
    do {
      lVar18 = lVar18 + -1;
      *plVar22 = (long)*piVar23;
      plVar22 = plVar22 + 1;
      piVar23 = piVar23 + 1;
    } while (lVar18 != 0);
  }
LAB_017e3cc8:
  if (-1 < (int)uVar28) {
    uVar19 = uVar29 + 1 & 0xffffffff;
    if ((uVar19 < 4) || ((uVar9 < uVar21 + uVar19 * 4 && (uVar21 < uVar9 + uVar19 * 8)))) {
      lVar18 = 0;
LAB_017e3d00:
      lVar20 = uVar19 - lVar18;
      plVar22 = (long *)(uVar9 + lVar18 * 8);
      piVar23 = (int *)(uVar21 + lVar18 * 4);
      do {
        lVar20 = lVar20 + -1;
        *plVar22 = (long)*piVar23;
        plVar22 = plVar22 + 1;
        piVar23 = piVar23 + 1;
      } while (lVar20 != 0);
    }
    else {
      uVar15 = uVar29 + 1 & 3;
      lVar18 = uVar19 - uVar15;
      puVar24 = (undefined8 *)(uVar21 + 8);
      plVar22 = (long *)(uVar9 + 0x10);
      lVar20 = lVar18;
      do {
        uVar7 = puVar24[-1];
        uVar12 = *puVar24;
        puVar24 = puVar24 + 2;
        lVar20 = lVar20 + -4;
        plVar22[-1] = (long)(int)((ulong)uVar7 >> 0x20);
        plVar22[-2] = (long)(int)uVar7;
        plVar22[1] = (long)(int)((ulong)uVar12 >> 0x20);
        *plVar22 = (long)(int)uVar12;
        plVar22 = plVar22 + 4;
      } while (lVar20 != 0);
      if (uVar15 != 0) goto LAB_017e3d00;
    }
    if ((param_2 != (int *)0x0) && (0 < (int)uVar28)) {
      uVar21 = uVar29 & 0xffffffff;
      if ((uVar21 < 4) || ((piVar10 < param_2 + uVar21 && (param_2 < piVar10 + uVar21 * 2)))) {
        lVar18 = 0;
      }
      else {
        lVar18 = uVar21 - (uVar29 & 3);
        piVar23 = param_2 + 2;
        plVar22 = (long *)(piVar10 + 4);
        lVar20 = lVar18;
        do {
          uVar7 = *(undefined8 *)(piVar23 + -2);
          uVar12 = *(undefined8 *)piVar23;
          piVar23 = piVar23 + 4;
          lVar20 = lVar20 + -4;
          plVar22[-1] = (long)(int)((ulong)uVar7 >> 0x20);
          plVar22[-2] = (long)(int)uVar7;
          plVar22[1] = (long)(int)((ulong)uVar12 >> 0x20);
          *plVar22 = (long)(int)uVar12;
          plVar22 = plVar22 + 4;
        } while (lVar20 != 0);
        if ((uVar29 & 3) == 0) goto LAB_017e3d6c;
      }
      lVar20 = uVar21 - lVar18;
      plVar22 = (long *)(piVar10 + lVar18 * 2);
      piVar23 = param_2 + lVar18;
      do {
        lVar20 = lVar20 + -1;
        *plVar22 = (long)*piVar23;
        plVar22 = plVar22 + 1;
        piVar23 = piVar23 + 1;
      } while (lVar20 != 0);
    }
  }
LAB_017e3d6c:
  dVar31 = *(double *)(param_5 + 0x750);
  if (0.0 < dVar31) {
    uVar3 = uVar28;
    if ((int)uVar28 < 2) {
      uVar3 = 1;
    }
    if ((int)uVar4 < 1) {
      uVar4 = 0;
    }
    if (((double)(int)uVar3 * 50.0 + (double)(int)uVar4 * 10.0 + 4096.0) * dVar31 * 8.0 <
        1.8446744073709552e+19) {
      lVar20 = (long)(dVar31 * (double)((ulong)uVar4 * 10 + (ulong)uVar3 * 0x32 + 0x1000));
      lVar18 = FUN_017e3300(lVar20,8,param_5);
      if (lVar18 != 0) {
        FUN_017e3420(lVar20,8,lVar18,param_5);
        goto LAB_017e3e24;
      }
    }
    FUN_017e3420(lVar30,8,uVar8,param_5);
    FUN_017e3420(lVar16,8,uVar9,param_5);
    FUN_017e3420(lVar27,8,piVar10,param_5);
LAB_017e3fb4:
    FUN_017e3420(lVar27,8,piVar11,param_5);
    return -1;
  }
LAB_017e3e24:
  local_68 = lVar27;
  iVar6 = FUN_018cce94(&local_68,uVar9,uVar8,piVar10,0,local_70,piVar11);
  if ((iVar6 == 1) && (0 < (int)uVar28)) {
    uVar21 = uVar29 & 0xffffffff;
    if ((uVar21 < 4) || ((param_4 < piVar11 + uVar21 * 2 && (piVar11 < param_4 + uVar21)))) {
      lVar18 = 0;
    }
    else {
      lVar18 = uVar21 - (uVar29 & 3);
      piVar23 = piVar11 + 4;
      piVar25 = param_4 + 2;
      lVar20 = lVar18;
      do {
        piVar1 = piVar23 + -4;
        piVar5 = piVar23 + -2;
        uVar12 = *(undefined8 *)(piVar23 + 2);
        uVar7 = *(undefined8 *)piVar23;
        piVar23 = piVar23 + 8;
        lVar20 = lVar20 + -4;
        *(ulong *)(piVar25 + -2) = CONCAT44((int)*(undefined8 *)piVar5,(int)*(undefined8 *)piVar1);
        *(ulong *)piVar25 = CONCAT44((int)uVar12,(int)uVar7);
        piVar25 = piVar25 + 4;
      } while (lVar20 != 0);
      if ((uVar29 & 3) == 0) goto LAB_017e3ea0;
    }
    lVar20 = uVar21 - lVar18;
    piVar23 = param_4 + lVar18;
    piVar25 = piVar11 + lVar18 * 2;
    do {
      lVar20 = lVar20 + -1;
      *piVar23 = (int)*(undefined8 *)piVar25;
      piVar23 = piVar23 + 1;
      piVar25 = piVar25 + 2;
    } while (lVar20 != 0);
  }
LAB_017e3ea0:
  FUN_017e3420(lVar30,8,uVar8,param_5);
  FUN_017e3420(lVar16,8,uVar9,param_5);
  FUN_017e3420(lVar27,8,piVar10,param_5);
  FUN_017e3420(lVar27,8,piVar11,param_5);
  if (iVar6 == -4) {
    pcVar13 = "unspecified METIS error";
    uVar7 = 0xfffffffc;
    uVar12 = 0x180;
LAB_017e3c44:
    FUN_017dc43c(uVar7,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Partition/cholmod_metis.c",
                 uVar12,pcVar13,param_5);
    return -1;
  }
  if (iVar6 == -2) {
    pcVar13 = "invalid input to METIS";
    uVar7 = 0xfffffffc;
    uVar12 = 0x17b;
    goto LAB_017e3c44;
  }
  if (iVar6 == -3) {
    pcVar13 = "out of memory in METIS";
    uVar7 = 0xfffffffe;
    uVar12 = 0x176;
    goto LAB_017e3c44;
  }
  if (local_70[0] == 0) {
    if (param_2 != (int *)0x0) {
      if ((int)uVar28 < 1) {
        lVar16 = 0;
      }
      else {
        uVar21 = 0;
        iVar6 = 0;
        do {
          if (param_2[uVar21] <= param_2[iVar6]) {
            iVar6 = (int)uVar21;
          }
          uVar21 = uVar21 + 1;
        } while ((uVar29 & 0xffffffff) != uVar21);
        lVar16 = (long)iVar6;
      }
      param_4[lVar16] = 2;
      local_70[0] = param_2[lVar16];
      goto LAB_017e4164;
    }
    local_70[0] = 1;
    *(undefined4 *)((long)param_4 + ((long)((uVar29 << 0x20) + -0x100000000) >> 0x1e)) = 2;
    if ((int)uVar28 < 1) goto LAB_017e41b8;
LAB_017e4224:
    iVar6 = 0;
    iVar14 = 0;
    uVar21 = uVar29 & 0xffffffff;
    piVar10 = param_4;
    do {
      if (*piVar10 == 0) {
        iVar6 = iVar6 + 1;
      }
      else if (*piVar10 == 1) {
        iVar14 = iVar14 + 1;
      }
      uVar21 = uVar21 - 1;
      piVar10 = piVar10 + 1;
    } while (uVar21 != 0);
  }
  else {
LAB_017e4164:
    if ((int)uVar28 < 1) {
LAB_017e41b8:
      iVar14 = 0;
      iVar6 = 0;
    }
    else {
      if (param_2 == (int *)0x0) goto LAB_017e4224;
      iVar6 = 0;
      iVar14 = 0;
      uVar21 = uVar29 & 0xffffffff;
      piVar10 = param_4;
      do {
        if (*piVar10 == 1) {
          iVar14 = *param_2 + iVar14;
        }
        else if (*piVar10 == 0) {
          iVar6 = *param_2 + iVar6;
        }
        param_2 = param_2 + 1;
        uVar21 = uVar21 - 1;
        piVar10 = piVar10 + 1;
      } while (uVar21 != 0);
    }
  }
  if (((0 < iVar6 + iVar14) &&
      (((iVar2 = iVar6 + iVar14 + local_70[0], 0 < iVar14 && (iVar6 == 0)) ||
       (iVar14 == 0 && 0 < iVar6)))) && (local_70[0] = iVar2, 0 < (int)uVar28)) {
    uVar21 = uVar29 & 0xffffffff;
    if (uVar21 < 8) {
      lVar27 = 0;
    }
    else {
      lVar27 = uVar21 - (uVar29 & 7);
      piVar10 = param_4 + 4;
      lVar16 = lVar27;
      do {
        piVar10[-2] = 2;
        piVar10[-1] = 2;
        piVar10[-4] = 2;
        piVar10[-3] = 2;
        piVar10[2] = 2;
        piVar10[3] = 2;
        piVar10[0] = 2;
        piVar10[1] = 2;
        lVar16 = lVar16 + -8;
        piVar10 = piVar10 + 8;
      } while (lVar16 != 0);
      if ((uVar29 & 7) == 0) goto LAB_017e42a4;
    }
    lVar16 = uVar21 - lVar27;
    piVar10 = param_4 + lVar27;
    do {
      lVar16 = lVar16 + -1;
      *piVar10 = 2;
      piVar10 = piVar10 + 1;
    } while (lVar16 != 0);
  }
LAB_017e42a4:
  return (long)local_70[0];
}


// ==== 017e42ac  FUN_017e42ac  size=2028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_017e42ac(ulong *param_1,undefined8 param_2,undefined8 param_3,int param_4,ulong param_5,
                 long param_6)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  char *pcVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  int *piVar23;
  ulong uVar24;
  undefined8 *puVar25;
  uint uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  double dVar32;
  undefined8 uVar33;
  int local_74;
  long local_70;
  long local_68;
  
  local_74 = 1;
  if (param_6 == 0) {
    return false;
  }
  if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
    *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
    return false;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return false;
    }
    pcVar11 = "argument missing";
    uVar6 = 0xfffffffc;
    uVar10 = 0x20a;
LAB_017e4458:
    FUN_017dc43c(uVar6,"arvr/third-party/suitesparse/suitesparse/CHOLMOD/Partition/cholmod_metis.c",
                 uVar10,pcVar11,param_6);
    return false;
  }
  if (param_5 == 0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return false;
    }
    pcVar11 = "argument missing";
    uVar6 = 0xfffffffc;
    uVar10 = 0x20b;
    goto LAB_017e4458;
  }
  uVar26 = (uint)param_1[9];
  if ((3 < uVar26) || ((uVar26 != 0 && ((param_1[6] == 0 || ((uVar26 == 3 && (param_1[7] == 0)))))))
     ) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return false;
    }
    pcVar11 = "invalid xtype";
    uVar6 = 0xfffffffc;
    uVar10 = 0x20c;
    goto LAB_017e4458;
  }
  *(undefined4 *)(param_6 + 0x7b4) = 0;
  uVar27 = *param_1;
  uVar26 = (uint)uVar27;
  if (uVar26 == 0) {
    return true;
  }
  lVar28 = (long)(int)uVar26;
  if ((int)param_1[8] == 0) {
    lVar29 = (long)(int)param_1[1];
  }
  else {
    lVar29 = 0;
  }
  uVar6 = FUN_017e3298(lVar28,4,&local_74);
  uVar6 = FUN_017e3270(uVar6,lVar29,&local_74);
  if (local_74 == 0) {
    pcVar11 = "problem too large";
    uVar6 = 0xfffffffd;
    uVar10 = 0x224;
    goto LAB_017e4458;
  }
  FUN_017da668(lVar28,uVar6,0,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    return false;
  }
  if ((int)param_1[8] == 0) {
    local_68 = FUN_017d9438(param_1,param_2,param_3,0xffffffff,param_6);
  }
  else {
    local_68 = FUN_017da9f4(param_1,0,0xffffffff,param_6);
  }
  if (*(int *)(param_6 + 0x7b4) < 0) {
    return false;
  }
  uVar17 = *(ulong *)(local_68 + 0x18);
  uVar14 = *(ulong *)(local_68 + 0x20);
  uVar4 = *(uint *)(uVar17 + lVar28 * 4);
  lVar30 = (long)(int)uVar4;
  lVar12 = *(long *)(param_6 + 0x7a0);
  uVar3 = uVar4;
  if ((int)uVar4 < 0) {
    uVar3 = uVar4 + 1;
  }
  *(double *)(param_6 + 0x7c8) = (double)(int)(uVar26 + ((int)uVar3 >> 1));
  uVar6 = FUN_017e3300(lVar28,8,param_6);
  uVar7 = FUN_017e3300(lVar28,8,param_6);
  uVar8 = FUN_017e3300(lVar28 + 1,8,param_6);
  uVar9 = FUN_017e3300(lVar30,8,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    FUN_017f6ef0(&local_68,param_6);
    FUN_017e3420(lVar28,8,uVar6,param_6);
    FUN_017e3420(lVar28,8,uVar7,param_6);
    FUN_017e3420(lVar28 + 1,8,uVar8,param_6);
    FUN_017e3420(lVar30,8,uVar9,param_6);
    return false;
  }
  uVar13 = (ulong)uVar4;
  if (-1 < (int)uVar26) {
    uVar15 = uVar27 + 1 & 0xffffffff;
    if ((uVar15 < 4) || ((uVar8 < uVar17 + uVar15 * 4 && (uVar17 < uVar8 + uVar15 * 8)))) {
      lVar18 = 0;
    }
    else {
      uVar24 = uVar27 + 1 & 3;
      lVar18 = uVar15 - uVar24;
      puVar22 = (undefined8 *)(uVar17 + 8);
      plVar19 = (long *)(uVar8 + 0x10);
      lVar16 = lVar18;
      do {
        uVar10 = puVar22[-1];
        uVar33 = *puVar22;
        puVar22 = puVar22 + 2;
        lVar16 = lVar16 + -4;
        plVar19[-1] = (long)(int)((ulong)uVar10 >> 0x20);
        plVar19[-2] = (long)(int)uVar10;
        plVar19[1] = (long)(int)((ulong)uVar33 >> 0x20);
        *plVar19 = (long)(int)uVar33;
        plVar19 = plVar19 + 4;
      } while (lVar16 != 0);
      if (uVar24 == 0) goto LAB_017e458c;
    }
    lVar16 = uVar15 - lVar18;
    plVar19 = (long *)(uVar8 + lVar18 * 8);
    piVar23 = (int *)(uVar17 + lVar18 * 4);
    do {
      lVar16 = lVar16 + -1;
      *plVar19 = (long)*piVar23;
      plVar19 = plVar19 + 1;
      piVar23 = piVar23 + 1;
    } while (lVar16 != 0);
  }
LAB_017e458c:
  if (0 < (int)uVar4) {
    if ((uVar4 < 4) || ((uVar9 < uVar14 + uVar13 * 4 && (uVar14 < uVar9 + uVar13 * 8)))) {
      uVar17 = 0;
    }
    else {
      uVar17 = uVar13 & 0xfffffffc;
      puVar22 = (undefined8 *)(uVar14 + 8);
      plVar19 = (long *)(uVar9 + 0x10);
      uVar15 = uVar17;
      do {
        uVar10 = puVar22[-1];
        uVar33 = *puVar22;
        puVar22 = puVar22 + 2;
        uVar15 = uVar15 - 4;
        plVar19[-1] = (long)(int)((ulong)uVar10 >> 0x20);
        plVar19[-2] = (long)(int)uVar10;
        plVar19[1] = (long)(int)((ulong)uVar33 >> 0x20);
        *plVar19 = (long)(int)uVar33;
        plVar19 = plVar19 + 4;
      } while (uVar15 != 0);
      if (uVar17 == uVar13) goto LAB_017e45d4;
    }
    lVar18 = uVar13 - uVar17;
    plVar19 = (long *)(uVar9 + uVar17 * 8);
    piVar23 = (int *)(uVar14 + uVar17 * 4);
    do {
      lVar18 = lVar18 + -1;
      *plVar19 = (long)*piVar23;
      plVar19 = plVar19 + 1;
      piVar23 = piVar23 + 1;
    } while (lVar18 != 0);
  }
LAB_017e45d4:
  lVar18 = uVar27 << 0x20;
  if ((uVar4 == 0) ||
     (((*(long *)(param_6 + 0x760) != 0 && ((int)*(long *)(param_6 + 0x760) < (int)uVar26)) &&
      (*(double *)(param_6 + 0x758) <
       (double)(int)uVar4 / ((double)(int)uVar26 * (double)(int)uVar26))))) {
LAB_017e4700:
    if (0 < (int)uVar26) {
      uVar17 = uVar27 & 0xffffffff;
      if (uVar17 < 4) {
        uVar14 = 0;
LAB_017e47e0:
        do {
          *(ulong *)(uVar7 + uVar14 * 8) = uVar14;
          uVar14 = uVar14 + 1;
        } while (uVar17 != uVar14);
      }
      else {
        uVar14 = uVar17 - (uVar27 & 3);
        plVar19 = (long *)(uVar7 + 0x10);
        uVar13 = uVar14;
        lVar16 = _DAT_0040ef10;
        lVar31 = _UNK_0040ef18;
        do {
          plVar19[-1] = lVar31;
          plVar19[-2] = lVar16;
          plVar19[1] = lVar31 + 2;
          *plVar19 = lVar16 + 2;
          lVar16 = lVar16 + 4;
          lVar31 = lVar31 + 4;
          uVar13 = uVar13 - 4;
          plVar19 = plVar19 + 4;
        } while (uVar13 != 0);
        if ((uVar27 & 3) != 0) goto LAB_017e47e0;
      }
      param_4 = 0;
      goto LAB_017e47fc;
    }
    bVar1 = false;
    param_4 = 0;
  }
  else {
    dVar32 = *(double *)(param_6 + 0x750);
    if (0.0 < dVar32) {
      uVar3 = uVar26;
      if ((int)uVar26 < 2) {
        uVar3 = 1;
      }
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if (((double)(int)uVar3 * 50.0 + (double)(int)uVar4 * 10.0 + 4096.0) * dVar32 * 8.0 <
          1.8446744073709552e+19) {
        lVar31 = (long)(dVar32 * (double)((ulong)uVar4 * 10 + (ulong)uVar3 * 0x32 + 0x1000));
        lVar16 = FUN_017e3300(lVar31,8,param_6);
        if (lVar16 != 0) {
          FUN_017e3420(lVar31,8,lVar16,param_6);
          goto LAB_017e46d0;
        }
      }
      goto LAB_017e4700;
    }
LAB_017e46d0:
    local_70 = lVar28;
    FUN_018c159c(&local_70,uVar8,uVar9,0,0,uVar7,uVar6);
LAB_017e47fc:
    bVar1 = 0 < (int)uVar26;
    if ((int)uVar26 < 1) {
      bVar1 = false;
    }
    else {
      uVar17 = uVar27 & 0xffffffff;
      if ((uVar17 < 4) || ((param_5 < uVar7 + uVar17 * 8 && (uVar7 < param_5 + uVar17 * 4)))) {
        lVar16 = 0;
      }
      else {
        lVar16 = uVar17 - (uVar27 & 3);
        puVar22 = (undefined8 *)(uVar7 + 0x10);
        puVar25 = (undefined8 *)(param_5 + 8);
        lVar31 = lVar16;
        do {
          puVar2 = puVar22 + -2;
          puVar5 = puVar22 + -1;
          uVar33 = puVar22[1];
          uVar10 = *puVar22;
          puVar22 = puVar22 + 4;
          lVar31 = lVar31 + -4;
          puVar25[-1] = CONCAT44((int)*puVar5,(int)*puVar2);
          *puVar25 = CONCAT44((int)uVar33,(int)uVar10);
          puVar25 = puVar25 + 2;
        } while (lVar31 != 0);
        if ((uVar27 & 3) == 0) goto LAB_017e4858;
      }
      lVar31 = uVar17 - lVar16;
      puVar21 = (undefined4 *)(param_5 + lVar16 * 4);
      puVar22 = (undefined8 *)(uVar7 + lVar16 * 8);
      do {
        lVar31 = lVar31 + -1;
        *puVar21 = (int)*puVar22;
        puVar21 = puVar21 + 1;
        puVar22 = puVar22 + 1;
      } while (lVar31 != 0);
    }
  }
LAB_017e4858:
  FUN_017e3420(lVar28,8,uVar6,param_6);
  FUN_017e3420(lVar28,8,uVar7,param_6);
  FUN_017e3420(lVar18 + 0x100000000 >> 0x20,8,uVar8,param_6);
  FUN_017e3420(lVar30,8,uVar9,param_6);
  FUN_017f6ef0(&local_68,param_6);
  if (param_4 != 0) {
    puVar21 = (undefined4 *)(lVar12 + (lVar18 >> 0x1d) + lVar29 * 4);
    FUN_017d8d48(param_1,3,param_5,param_2,param_3,puVar21,puVar21 + lVar28,0,0,0,param_6);
    if (bVar1 && *(int *)(param_6 + 0x7b4) == 0) {
      uVar14 = uVar27 & 0xffffffff;
      uVar17 = uVar14;
      puVar20 = puVar21;
      do {
        uVar17 = uVar17 - 1;
        *puVar20 = *(undefined4 *)(param_5 + (long)(int)puVar20[lVar28] * 4);
        puVar20 = puVar20 + 1;
      } while (uVar17 != 0);
      if (bVar1) {
        if ((uVar14 < 8) ||
           ((lVar28 = lVar29 + (lVar18 >> 0x1f), param_5 < lVar12 + (lVar28 + uVar14) * 4 &&
            (puVar21 < (undefined4 *)(param_5 + uVar14 * 4))))) {
          lVar30 = 0;
        }
        else {
          puVar22 = (undefined8 *)(param_5 + 0x10);
          lVar30 = uVar14 - (uVar27 & 7);
          puVar25 = (undefined8 *)(lVar12 + lVar28 * 4 + 0x10);
          lVar28 = lVar30;
          do {
            puVar2 = puVar25 + -1;
            uVar6 = puVar25[-2];
            uVar33 = puVar25[1];
            uVar10 = *puVar25;
            puVar25 = puVar25 + 4;
            lVar28 = lVar28 + -8;
            puVar22[-1] = *puVar2;
            puVar22[-2] = uVar6;
            puVar22[1] = uVar33;
            *puVar22 = uVar10;
            puVar22 = puVar22 + 4;
          } while (lVar28 != 0);
          if ((uVar27 & 7) == 0) goto LAB_017e4994;
        }
        lVar28 = uVar14 - lVar30;
        puVar21 = (undefined4 *)(param_5 + lVar30 * 4);
        puVar20 = (undefined4 *)(lVar12 + (lVar30 + lVar29 + (lVar18 >> 0x1f)) * 4);
        do {
          lVar28 = lVar28 + -1;
          *puVar21 = *puVar20;
          puVar21 = puVar21 + 1;
          puVar20 = puVar20 + 1;
        } while (lVar28 != 0);
      }
    }
  }
LAB_017e4994:
  return *(int *)(param_6 + 0x7b4) == 0;
}


// ==== 017e5078  FUN_017e5078  size=4296

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_017e5078(ulong *param_1,undefined8 param_2,undefined8 param_3,int *param_4,
                 undefined4 *param_5,int *param_6,long param_7)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  int *piVar18;
  undefined8 uVar19;
  char *pcVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  uint *puVar28;
  int *piVar29;
  long lVar30;
  long lVar31;
  int *piVar32;
  uint *puVar33;
  ulong uVar34;
  undefined8 *puVar35;
  int *piVar36;
  undefined4 *puVar37;
  int iVar38;
  ulong uVar39;
  undefined4 *puVar40;
  undefined8 *puVar41;
  int iVar42;
  long lVar43;
  long lVar44;
  uint uVar45;
  ulong uVar46;
  uint uVar47;
  int *piVar48;
  uint uVar49;
  int iVar50;
  ulong uVar51;
  long lVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int *piVar56;
  int iVar57;
  bool bVar58;
  undefined8 uVar59;
  double dVar60;
  double dVar61;
  int local_8c;
  long *local_88;
  long local_80;
  uint local_74;
  
  local_8c = 1;
  if (param_7 == 0) {
    return -1;
  }
  if ((*(int *)(param_7 + 0x7a8) != 0) || (*(int *)(param_7 + 0x7ac) != 0)) {
    *(undefined4 *)(param_7 + 0x7b4) = 0xfffffffc;
    return -1;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return -1;
    }
    pcVar20 = "argument missing";
    uVar17 = 0xfffffffc;
    uVar19 = 0x431;
LAB_017e5318:
    FUN_017dc43c(uVar17,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Partition/cholmod_nesdis.c",
                 uVar19,pcVar20,param_7);
    return -1;
  }
  if (param_4 == (int *)0x0) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return -1;
    }
    pcVar20 = "argument missing";
    uVar17 = 0xfffffffc;
    uVar19 = 0x432;
    goto LAB_017e5318;
  }
  if (param_5 == (undefined4 *)0x0) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return -1;
    }
    pcVar20 = "argument missing";
    uVar17 = 0xfffffffc;
    uVar19 = 0x433;
    goto LAB_017e5318;
  }
  if (param_6 == (int *)0x0) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return -1;
    }
    pcVar20 = "argument missing";
    uVar17 = 0xfffffffc;
    uVar19 = 0x434;
    goto LAB_017e5318;
  }
  uVar49 = (uint)param_1[9];
  if ((3 < uVar49) || ((uVar49 != 0 && ((param_1[6] == 0 || ((uVar49 == 3 && (param_1[7] == 0)))))))
     ) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return -1;
    }
    pcVar20 = "invalid xtype";
    uVar17 = 0xfffffffc;
    uVar19 = 0x435;
    goto LAB_017e5318;
  }
  *(undefined4 *)(param_7 + 0x7b4) = 0;
  uVar51 = *param_1;
  uVar49 = (uint)uVar51;
  if (uVar49 == 0) {
    return 1;
  }
  lVar22 = param_7 + (long)*(int *)(param_7 + 0xac) * 0xa8;
  iVar55 = *(int *)(lVar22 + 0x100);
  if (iVar55 < 5) {
    iVar55 = 4;
  }
  if ((int)param_1[8] == 0) {
    iVar57 = (int)param_1[1];
  }
  else {
    iVar57 = 0;
  }
  uVar4 = *(undefined4 *)(lVar22 + 0x130);
  dVar61 = *(double *)(lVar22 + 0xd8);
  iVar42 = *(int *)(lVar22 + 0x134);
  dVar60 = *(double *)(lVar22 + 200);
  lVar22 = (long)(int)uVar49;
  uVar17 = FUN_017e3298(lVar22,4,&local_8c);
  uVar17 = FUN_017e3270(uVar17,(long)iVar57,&local_8c);
  if (local_8c == 0) {
    pcVar20 = "problem too large";
    uVar17 = 0xfffffffd;
    uVar19 = 0x45e;
    goto LAB_017e5318;
  }
  FUN_017da668(lVar22,uVar17,0,param_7);
  if (*(int *)(param_7 + 0x7b4) < 0) {
    return -1;
  }
  lVar23 = *(long *)(param_7 + 0x790);
  piVar56 = *(int **)(param_7 + 0x788);
  lVar24 = *(long *)(param_7 + 0x7a0);
  piVar18 = (int *)FUN_017e3300(lVar22,0xc,param_7);
  if (*(int *)(param_7 + 0x7b4) < 0) {
    return -1;
  }
  if ((int)param_1[8] == 0) {
    local_80 = FUN_017d9438(param_1,param_2,param_3,0xffffffff,param_7);
  }
  else {
    local_80 = FUN_017da9f4(param_1,0,0xffffffff,param_7);
  }
  if (*(int *)(param_7 + 0x7b4) < 0) {
    FUN_017e3420((long)(int)(uVar49 * 3),4,piVar18,param_7);
    return -1;
  }
  lVar44 = *(long *)(local_80 + 0x18);
  lVar43 = *(long *)(local_80 + 0x20);
  uVar15 = FUN_017f7154(local_80,param_7);
  uVar1 = uVar49;
  if ((int)uVar49 <= (int)uVar15) {
    uVar1 = uVar15;
  }
  *(undefined8 *)(param_7 + 0x770) = 0xffffffffffffffff;
  FUN_017da88c(param_7);
  if (0 < (int)uVar49) {
    uVar25 = uVar51 & 0xffffffff;
    if (uVar25 < 8) {
      lVar30 = 0;
    }
    else {
      lVar30 = uVar25 - (uVar51 & 7);
      puVar35 = (undefined8 *)(param_5 + 4);
      lVar26 = lVar30;
      do {
        puVar35[-1] = 0xfffffffefffffffe;
        puVar35[-2] = 0xfffffffefffffffe;
        puVar35[1] = 0xfffffffefffffffe;
        *puVar35 = 0xfffffffefffffffe;
        lVar26 = lVar26 + -8;
        puVar35 = puVar35 + 4;
      } while (lVar26 != 0);
      if ((uVar51 & 7) == 0) goto LAB_017e53f8;
    }
    lVar26 = uVar25 - lVar30;
    puVar37 = param_5 + lVar30;
    do {
      lVar26 = lVar26 + -1;
      *puVar37 = 0xfffffffe;
      puVar37 = puVar37 + 1;
    } while (lVar26 != 0);
  }
LAB_017e53f8:
  lVar26 = lVar24 + ((long)(uVar51 << 0x20) >> 0x1d);
  if (0.0 <= dVar60) {
    dVar60 = SQRT((double)(int)uVar49) * dVar60;
    if (dVar60 <= 16.0) {
      dVar60 = 16.0;
    }
    uVar15 = uVar49;
    if ((int)dVar60 <= (int)uVar49) {
      uVar15 = (int)dVar60;
    }
  }
  else {
    uVar15 = uVar49 - 2;
  }
  if ((int)uVar49 < 1) {
    uVar47 = 0;
    iVar16 = -1;
    iVar57 = -1;
    *(undefined4 *)(local_80 + 0x54) = 0;
  }
  else {
    uVar25 = 0;
    uVar47 = 0;
    iVar16 = -1;
    uVar46 = 0xffffffff;
    do {
      piVar32 = (int *)(lVar44 + uVar25 * 4);
      iVar57 = piVar32[1] - *piVar32;
      *(int *)(lVar26 + uVar25 * 4) = iVar57;
      if ((int)uVar15 < iVar57) {
        if (iVar16 == -1) {
          uVar46 = uVar25 & 0xffffffff;
          iVar16 = (int)uVar25;
          param_5[uVar25] = 0xffffffff;
        }
        uVar47 = uVar47 + 1;
        piVar56[uVar25] = -2 - iVar16;
      }
      iVar57 = (int)uVar46;
      uVar25 = uVar25 + 1;
    } while ((uVar51 & 0xffffffff) != uVar25);
    *(undefined4 *)(local_80 + 0x54) = 0;
    if (uVar47 == uVar49) {
      if (0 < (int)uVar49) {
        uVar25 = uVar51 & 0xffffffff;
        if (uVar25 < 8) {
          uVar34 = 0;
        }
        else if ((param_4 < param_6 + uVar25) && (param_6 < param_4 + uVar25)) {
          uVar34 = 0;
        }
        else {
          piVar56 = param_4 + 4;
          uVar34 = uVar25 - (uVar51 & 7);
          piVar32 = param_6 + 4;
          uVar46 = uVar34;
          uVar17 = _DAT_00414930;
          uVar19 = _UNK_00414938;
          do {
            iVar55 = (int)((ulong)uVar17 >> 0x20);
            iVar57 = (int)((ulong)uVar19 >> 0x20);
            *(undefined8 *)(piVar56 + -2) = uVar19;
            *(undefined8 *)(piVar56 + -4) = uVar17;
            *(ulong *)(piVar56 + 2) = CONCAT44(iVar57 + 4,(int)uVar19 + 4);
            *(ulong *)piVar56 = CONCAT44(iVar55 + 4,(int)uVar17 + 4);
            uVar17 = CONCAT44(iVar55 + 8,(int)uVar17 + 8);
            uVar19 = CONCAT44(iVar57 + 8,(int)uVar19 + 8);
            uVar46 = uVar46 - 8;
            piVar32[-2] = 0;
            piVar32[-1] = 0;
            piVar32[-4] = 0;
            piVar32[-3] = 0;
            piVar32[2] = 0;
            piVar32[3] = 0;
            piVar32[0] = 0;
            piVar32[1] = 0;
            piVar56 = piVar56 + 8;
            piVar32 = piVar32 + 8;
          } while (uVar46 != 0);
          if ((uVar51 & 7) == 0) goto LAB_017e5d4c;
        }
        do {
          param_4[uVar34] = (int)uVar34;
          uVar51 = uVar34 + 1;
          param_6[uVar34] = 0;
          uVar34 = uVar51;
        } while (uVar25 != uVar51);
      }
LAB_017e5d4c:
      *param_5 = 0xffffffff;
      FUN_017f6ef0(&local_80,param_7);
      FUN_017e3420((long)(int)(uVar49 * 3),4,piVar18,param_7);
      *(undefined8 *)(param_7 + 0x770) = 0xffffffffffffffff;
      FUN_017da88c(param_7);
      return 1;
    }
  }
  lVar52 = (long)(int)uVar1;
  local_88 = (long *)FUN_017f6ccc(lVar22,lVar22,lVar52,0,1,0,0,param_7);
  lVar30 = FUN_017e3300(lVar52,4,param_7);
  if (*(int *)(param_7 + 0x7b4) < 0) {
LAB_017e5c84:
    FUN_017f6ef0(&local_88,param_7);
    FUN_017f6ef0(&local_80,param_7);
    FUN_017e3420(lVar52,4,lVar30,param_7);
    FUN_017e3420((long)(int)(uVar49 * 3),4,piVar18,param_7);
    *(undefined8 *)(param_7 + 0x770) = 0xffffffffffffffff;
    FUN_017da88c(param_7);
    return -1;
  }
  lVar2 = local_88[3];
  lVar3 = local_88[4];
  if (0 < (int)uVar49) {
    uVar25 = uVar51 & 0xffffffff;
    if (uVar25 < 8) {
      lVar31 = 0;
    }
    else {
      lVar31 = uVar25 - (uVar51 & 7);
      piVar32 = piVar18 + (long)(int)uVar49 + 4;
      lVar27 = lVar31;
      do {
        piVar32[-2] = 1;
        piVar32[-1] = 1;
        piVar32[-4] = 1;
        piVar32[-3] = 1;
        piVar32[2] = 1;
        piVar32[3] = 1;
        piVar32[0] = 1;
        piVar32[1] = 1;
        lVar27 = lVar27 + -8;
        piVar32 = piVar32 + 8;
      } while (lVar27 != 0);
      if ((uVar51 & 7) == 0) goto LAB_017e55f8;
    }
    lVar27 = uVar25 - lVar31;
    piVar32 = piVar18 + (int)uVar49 + lVar31;
    do {
      lVar27 = lVar27 + -1;
      *piVar32 = 1;
      piVar32 = piVar32 + 1;
    } while (lVar27 != 0);
  }
LAB_017e55f8:
  piVar32 = (int *)(lVar24 + lVar22 * 4);
  if (0 < (int)uVar1) {
    uVar25 = (ulong)uVar1;
    if (uVar1 < 8) {
      uVar34 = 0;
    }
    else {
      uVar34 = uVar25 & 0xfffffff8;
      puVar35 = (undefined8 *)(lVar30 + 0x10);
      uVar46 = uVar34;
      do {
        puVar35[-1] = 0x100000001;
        puVar35[-2] = 0x100000001;
        puVar35[1] = 0x100000001;
        *puVar35 = 0x100000001;
        uVar46 = uVar46 - 8;
        puVar35 = puVar35 + 4;
      } while (uVar46 != 0);
      if (uVar34 == uVar25) goto LAB_017e566c;
    }
    lVar27 = uVar25 - uVar34;
    puVar37 = (undefined4 *)(lVar30 + uVar34 * 4);
    do {
      lVar27 = lVar27 + -1;
      *puVar37 = 1;
      puVar37 = puVar37 + 1;
    } while (lVar27 != 0);
  }
LAB_017e566c:
  local_74 = 0xffffffff;
  FUN_017e6140(local_80,0,uVar51,iVar16,0,lVar26,param_5,param_4,&local_74,lVar24,param_7);
  uVar25 = (ulong)local_74;
  if (-1 < (int)local_74) {
    if (1.0 < dVar61) {
      dVar61 = 1.0;
    }
    puVar28 = (uint *)(lVar24 + lVar22 * 0xc);
    piVar48 = piVar18 + lVar22 * 2;
LAB_017e5700:
    do {
      lVar31 = *(long *)(param_7 + 0x770);
      lVar27 = lVar31 + 1;
      *(long *)(param_7 + 0x770) = lVar27;
      if (lVar31 < 0) {
        uVar46 = *(ulong *)(param_7 + 0x768);
        if (0 < (int)uVar46) {
          lVar27 = *(long *)(param_7 + 0x788);
          if ((uVar46 & 0xffffffff) < 4) {
            uVar39 = 0;
          }
          else {
            uVar39 = uVar46 & 0xfffffffc;
            puVar35 = (undefined8 *)(lVar27 + 8);
            uVar34 = uVar39;
            do {
              bVar58 = -2 < (int)((ulong)puVar35[-1] >> 0x20);
              if ((int)puVar35[-1] < -1) {
                if (!bVar58) goto LAB_017e5774;
LAB_017e579c:
                *(undefined4 *)((long)puVar35 + -4) = 0xffffffff;
                bVar58 = -2 < (int)((ulong)*puVar35 >> 0x20);
                if (-2 < (int)*puVar35) goto LAB_017e5784;
LAB_017e57b0:
                if (bVar58) goto LAB_017e57b8;
              }
              else {
                *(undefined4 *)(puVar35 + -1) = 0xffffffff;
                if (bVar58) goto LAB_017e579c;
LAB_017e5774:
                bVar58 = -2 < (int)((ulong)*puVar35 >> 0x20);
                if ((int)*puVar35 < -1) goto LAB_017e57b0;
LAB_017e5784:
                *(undefined4 *)puVar35 = 0xffffffff;
                if (bVar58) {
LAB_017e57b8:
                  *(undefined4 *)((long)puVar35 + 4) = 0xffffffff;
                }
              }
              uVar34 = uVar34 - 4;
              puVar35 = puVar35 + 2;
            } while (uVar34 != 0);
            if ((uVar46 & 3) == 0) goto LAB_017e57f0;
          }
          lVar31 = (uVar46 & 0xffffffff) - uVar39;
          piVar29 = (int *)(lVar27 + uVar39 * 4);
          do {
            if (*piVar29 + 1 < 0 == SCARRY4(*piVar29,1)) {
              *piVar29 = -1;
            }
            lVar31 = lVar31 + -1;
            piVar29 = piVar29 + 1;
          } while (lVar31 != 0);
        }
LAB_017e57f0:
        lVar27 = 0;
        *(undefined8 *)(param_7 + 0x770) = 0;
      }
      uVar46 = 0;
      uVar34 = -(uVar25 >> 0x1f) & 0xfffffffc00000000 | uVar25 << 2;
      do {
        uVar5 = *(uint *)((long)param_4 + uVar34);
        uVar34 = uVar34 - 4;
        uVar12 = -uVar5 - 2;
        uVar15 = uVar12;
        if (-1 < (int)uVar5) {
          uVar15 = uVar5;
        }
        piVar32[uVar46] = uVar15;
        uVar39 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2;
        iVar16 = (int)lVar27;
        *(int *)((long)piVar56 + uVar39) = iVar16;
        *(int *)(lVar24 + uVar39) = (int)uVar46;
        uVar46 = uVar46 + 1;
      } while ((-1 < (int)uVar5) || (uVar12 == 0xffffffff));
      uVar34 = 0;
      iVar50 = 0;
      iVar38 = 0;
      uVar25 = uVar25 - uVar46;
      uVar15 = (uint)uVar25;
      do {
        iVar11 = piVar32[uVar34];
        lVar27 = (long)iVar11;
        *(int *)(lVar2 + uVar34 * 4) = iVar38;
        iVar6 = piVar18[lVar22 + lVar27];
        piVar48[uVar34] = iVar6;
        iVar7 = *(int *)(lVar26 + lVar27 * 4);
        iVar8 = *(int *)(lVar44 + lVar27 * 4);
        iVar53 = iVar8;
        if (iVar7 < 1) {
          uVar45 = (uint)uVar34;
        }
        else {
          lVar31 = (long)iVar8;
          uVar39 = uVar34 & 0xffffffff;
          do {
            iVar9 = *(int *)(lVar43 + lVar31 * 4);
            if ((iVar9 != iVar11) &&
               (lVar21 = (long)iVar9, piVar56[lVar21] + 1 < 0 == SCARRY4(piVar56[lVar21],1))) {
              *(int *)(lVar43 + (long)iVar53 * 4) = iVar9;
              if (piVar56[lVar21] == iVar16) {
                iVar54 = *(int *)(lVar24 + lVar21 * 4);
              }
              else {
                iVar54 = (int)uVar46;
                piVar32[iVar54] = iVar9;
                piVar56[lVar21] = iVar16;
                *(int *)(lVar24 + lVar21 * 4) = iVar54;
                uVar46 = (ulong)(iVar54 + 1);
              }
              iVar53 = iVar53 + 1;
              uVar39 = (ulong)(uint)(iVar54 + (int)uVar39);
              *(int *)(lVar3 + (long)iVar38 * 4) = iVar54;
              iVar38 = iVar38 + 1;
            }
            uVar45 = (uint)uVar39;
            lVar31 = lVar31 + 1;
          } while (lVar31 < iVar7 + iVar8);
        }
        *(int *)(lVar26 + lVar27 * 4) = iVar53 - iVar8;
        uVar13 = 0;
        if (uVar1 != 0) {
          uVar13 = uVar45 / uVar1;
        }
        iVar50 = iVar6 + iVar50;
        puVar28[uVar34] = uVar45 - uVar13 * uVar1;
        uVar34 = uVar34 + 1;
        iVar53 = (int)uVar46;
        lVar27 = (long)iVar53;
      } while ((long)uVar34 < lVar27);
      *(int *)(lVar2 + lVar27 * 4) = iVar38;
      *local_88 = lVar27;
      local_88[1] = lVar27;
      local_74 = uVar15;
      if (iVar55 <= iVar53) {
        iVar16 = FUN_017e4a98(uVar4,puVar28,local_88,piVar48,lVar30,param_6,piVar18,param_7);
        if (iVar16 < 0) {
          local_88[1] = lVar22;
          goto LAB_017e5c84;
        }
        if (0 < iVar53) {
          uVar34 = uVar46 & 0xffffffff;
          puVar33 = puVar28;
          piVar29 = piVar32;
          do {
            uVar45 = *puVar33;
            if (uVar45 == 0xfffffffe || (int)(uVar45 + 2) < 0 != SCARRY4(uVar45,2)) {
              iVar38 = *piVar29;
              iVar6 = piVar32[0xfffffffe - (ulong)uVar45];
              piVar18[lVar22 + iVar38] = 0;
              piVar18[lVar22 + iVar6] = piVar48[0xfffffffe - (ulong)uVar45];
              piVar56[iVar38] = -2 - iVar6;
            }
            piVar29 = piVar29 + 1;
            uVar34 = uVar34 - 1;
            puVar33 = puVar33 + 1;
          } while (uVar34 != 0);
        }
        if (((iVar50 != iVar16) && (iVar16 != 0)) && ((double)iVar16 <= dVar61 * (double)iVar50)) {
          uVar25 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
          uVar10 = *(undefined4 *)((long)param_5 + uVar25);
          *(undefined4 *)((long)param_5 + uVar25) = 0xfffffffe;
          if (iVar53 < 1) {
            iVar16 = -1;
          }
          else {
            uVar25 = uVar46 & 0xffffffff;
            iVar16 = -1;
            piVar36 = piVar32;
            piVar29 = piVar18;
            do {
              if (*piVar29 == 2) {
                iVar38 = *piVar36;
                if (iVar16 != -1) {
                  iVar38 = iVar16;
                }
                piVar56[*piVar36] = -2 - iVar38;
                iVar16 = iVar38;
              }
              piVar29 = piVar29 + 1;
              uVar25 = uVar25 - 1;
              piVar36 = piVar36 + 1;
            } while (uVar25 != 0);
          }
          param_5[iVar16] = uVar10;
          FUN_017e6140(local_80,piVar32,uVar46 & 0xffffffff,iVar16,piVar18,lVar26,param_5,param_4,
                       &local_74,lVar24,param_7);
          uVar25 = (ulong)local_74;
          if ((int)local_74 < 0) break;
          goto LAB_017e5700;
        }
      }
      if (0 < iVar53) {
        uVar46 = uVar46 & 0xffffffff;
        piVar29 = piVar32;
        do {
          uVar46 = uVar46 - 1;
          piVar56[*piVar29] = uVar5;
          piVar29 = piVar29 + 1;
        } while (uVar46 != 0);
      }
      uVar25 = uVar25 & 0xffffffff;
    } while (-1 < (int)uVar15);
  }
  if (0 < (int)uVar49) {
    uVar25 = 0;
    do {
      iVar55 = piVar56[uVar25];
      lVar43 = (long)(-2 - iVar55);
      iVar16 = param_5[-2 - iVar55];
      lVar44 = lVar43;
      while (iVar16 == -2) {
        iVar55 = piVar56[lVar44];
        lVar44 = (long)(-2 - iVar55);
        iVar16 = param_5[-2 - iVar55];
      }
      piVar56[uVar25] = iVar55;
      for (iVar16 = param_5[lVar43]; iVar16 == -2; iVar16 = param_5[-2 - iVar16]) {
        iVar16 = piVar56[lVar43];
        piVar56[lVar43] = iVar55;
        lVar43 = (long)(-2 - iVar16);
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 != (uVar51 & 0xffffffff));
  }
  local_88[1] = lVar22;
  FUN_017f6ef0(&local_88,param_7);
  FUN_017f6ef0(&local_80,param_7);
  FUN_017e3420(lVar52,4,lVar30,param_7);
  FUN_017e3420((long)(int)(uVar49 * 3),4,piVar18,param_7);
  if ((0 < (int)uVar49) && (0 < (int)uVar47)) {
    uVar25 = 0;
    iVar55 = 0;
    iVar16 = -1;
    do {
      piVar18 = param_5 + uVar25;
      iVar38 = (int)uVar25;
      if (*piVar18 != iVar57) {
        iVar38 = iVar16;
      }
      uVar25 = uVar25 + 1;
      if (*piVar18 == iVar57) {
        iVar55 = iVar55 + 1;
      }
      iVar16 = iVar38;
    } while ((uVar51 & 0xffffffff) != uVar25);
    if (iVar55 == 1) {
      param_5[iVar57] = 0xfffffffe;
      param_5[iVar38] = 0xffffffff;
      if (0 < (int)uVar49) {
        uVar25 = uVar51 & 0xffffffff;
        iVar38 = -2 - iVar38;
        iVar57 = -2 - iVar57;
        if (uVar25 < 4) {
          lVar43 = 0;
        }
        else {
          piVar18 = piVar56 + 2;
          lVar43 = uVar25 - (uVar51 & 3);
          lVar44 = lVar43;
          do {
            bVar58 = (int)((ulong)*(undefined8 *)(piVar18 + -2) >> 0x20) == iVar57;
            if ((int)*(undefined8 *)(piVar18 + -2) == iVar57) {
              piVar18[-2] = iVar38;
              if (bVar58) goto LAB_017e5dfc;
LAB_017e5dd4:
              bVar58 = (int)((ulong)*(undefined8 *)piVar18 >> 0x20) == iVar57;
              if ((int)*(undefined8 *)piVar18 != iVar57) goto LAB_017e5e10;
LAB_017e5de4:
              *piVar18 = iVar38;
              if (bVar58) {
LAB_017e5e18:
                piVar18[1] = iVar38;
              }
            }
            else {
              if (!bVar58) goto LAB_017e5dd4;
LAB_017e5dfc:
              piVar18[-1] = iVar38;
              bVar58 = (int)((ulong)*(undefined8 *)piVar18 >> 0x20) == iVar57;
              if ((int)*(undefined8 *)piVar18 == iVar57) goto LAB_017e5de4;
LAB_017e5e10:
              if (bVar58) goto LAB_017e5e18;
            }
            lVar44 = lVar44 + -4;
            piVar18 = piVar18 + 4;
          } while (lVar44 != 0);
          if ((uVar51 & 3) == 0) goto LAB_017e5e54;
        }
        piVar18 = piVar56 + lVar43;
        lVar43 = uVar25 - lVar43;
        do {
          if (*piVar18 == iVar57) {
            *piVar18 = iVar38;
          }
          lVar43 = lVar43 + -1;
          piVar18 = piVar18 + 1;
        } while (lVar43 != 0);
      }
    }
  }
LAB_017e5e54:
  uVar25 = FUN_017e6fcc(param_5,lVar22,0,param_6,param_7);
  iVar55 = (int)uVar25;
  if (0 < iVar55) {
    uVar46 = 0;
    uVar34 = uVar25 & 0xffffffff;
    do {
      *(int *)(lVar24 + (long)param_6[uVar46] * 4) = (int)uVar46;
      uVar46 = uVar46 + 1;
    } while (uVar34 != uVar46);
    uVar46 = uVar34;
    piVar18 = piVar32;
    piVar48 = param_6;
    if (0 < iVar55) {
      do {
        iVar57 = param_5[*piVar48];
        if (iVar57 != -1) {
          iVar57 = *(int *)(lVar24 + (long)iVar57 * 4);
        }
        *piVar18 = iVar57;
        uVar46 = uVar46 - 1;
        piVar18 = piVar18 + 1;
        piVar48 = piVar48 + 1;
      } while (uVar46 != 0);
      if (0 < iVar55) {
        if ((uVar34 < 8) ||
           ((param_5 < (undefined4 *)(lVar24 + (uVar34 + (long)(int)uVar49) * 4) &&
            (piVar32 < param_5 + uVar34)))) {
          lVar22 = 0;
        }
        else {
          puVar35 = (undefined8 *)(param_5 + 4);
          lVar22 = uVar34 - (uVar25 & 7);
          puVar41 = (undefined8 *)(lVar24 + (long)(int)uVar49 * 4 + 0x10);
          lVar44 = lVar22;
          do {
            puVar14 = puVar41 + -1;
            uVar17 = puVar41[-2];
            uVar59 = puVar41[1];
            uVar19 = *puVar41;
            puVar41 = puVar41 + 4;
            lVar44 = lVar44 + -8;
            puVar35[-1] = *puVar14;
            puVar35[-2] = uVar17;
            puVar35[1] = uVar59;
            *puVar35 = uVar19;
            puVar35 = puVar35 + 4;
          } while (lVar44 != 0);
          if ((uVar25 & 7) == 0) goto LAB_017e5f40;
        }
        lVar44 = uVar34 - lVar22;
        puVar37 = param_5 + lVar22;
        puVar40 = (undefined4 *)(lVar24 + (lVar22 + (int)uVar49) * 4);
        do {
          lVar44 = lVar44 + -1;
          *puVar37 = *puVar40;
          puVar37 = puVar37 + 1;
          puVar40 = puVar40 + 1;
        } while (lVar44 != 0);
      }
    }
  }
LAB_017e5f40:
  if ((int)uVar49 < 1) {
    *(undefined8 *)(param_7 + 0x770) = 0xffffffffffffffff;
    FUN_017da88c(param_7);
    if (iVar42 != 0) goto LAB_017e5ff8;
  }
  else {
    uVar51 = uVar51 & 0xffffffff;
    piVar18 = param_6;
    do {
      uVar51 = uVar51 - 1;
      *piVar18 = *(int *)(lVar24 + (long)(-2 - *piVar56) * 4);
      piVar18 = piVar18 + 1;
      piVar56 = piVar56 + 1;
    } while (uVar51 != 0);
    *(undefined8 *)(param_7 + 0x770) = 0xffffffffffffffff;
    FUN_017da88c(param_7);
    if (iVar42 != 0) {
LAB_017e5ff8:
      if ((int)param_1[8] == 0) {
        local_8c = FUN_017e6a08(param_1,param_2,param_3,param_6,param_4,param_7);
      }
      else {
        local_80 = FUN_017da9f4(param_1,0,0xffffffff,param_7);
        if (*(int *)(param_7 + 0x7b4) < 0) {
          return -1;
        }
        *(undefined4 *)(local_80 + 0x40) = 0xffffffff;
        if (iVar42 == 2) {
          local_8c = FUN_017e6d24(local_80,param_6,param_4,param_7);
        }
        else {
          local_8c = FUN_017e6614(local_80,0,0,param_6,param_4,param_7);
        }
        FUN_017f6ef0(&local_80,param_7);
      }
      if (local_8c == 0) {
        return -1;
      }
      goto LAB_017e60f0;
    }
    if (0 < (int)uVar49) {
      lVar22 = (long)(int)uVar49;
      do {
        lVar44 = lVar22 + -1;
        iVar57 = param_6[lVar44];
        *(undefined4 *)(lVar24 + lVar44 * 4) = *(undefined4 *)(lVar23 + (long)iVar57 * 4);
        *(int *)(lVar23 + (long)iVar57 * 4) = (int)lVar44;
        bVar58 = 1 < lVar22;
        lVar22 = lVar44;
      } while (bVar58);
    }
  }
  if (0 < iVar55) {
    uVar51 = 0;
    iVar57 = 0;
    do {
      iVar42 = *(int *)(lVar23 + uVar51 * 4);
      if (iVar42 != -1) {
        piVar56 = param_4 + iVar57;
        do {
          *piVar56 = iVar42;
          iVar42 = *(int *)(lVar24 + (long)iVar42 * 4);
          iVar57 = iVar57 + 1;
          piVar56 = piVar56 + 1;
        } while (iVar42 != -1);
      }
      *(undefined4 *)(lVar23 + uVar51 * 4) = 0xffffffff;
      uVar51 = uVar51 + 1;
    } while (uVar51 != (uVar25 & 0xffffffff));
  }
LAB_017e60f0:
  return (long)iVar55;
}


// ==== 017e6fcc  FUN_017e6fcc  size=712

long FUN_017e6fcc(long param_1,ulong param_2,long param_3,long param_4,long param_5)

{
  bool bVar1;
  undefined4 *__s;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  void *__s_00;
  int iVar14;
  long lVar15;
  int local_44;
  
  local_44 = 1;
  if (param_5 != 0) {
    if ((*(int *)(param_5 + 0x7a8) != 0) || (*(int *)(param_5 + 0x7ac) != 0)) {
      *(undefined4 *)(param_5 + 0x7b4) = 0xfffffffc;
      return -1;
    }
    if (param_1 == 0) {
      if (*(int *)(param_5 + 0x7b4) == -2) {
        return -1;
      }
      pcVar7 = "argument missing";
      uVar5 = 0xfffffffc;
      uVar6 = 0xa0;
    }
    else if (param_4 == 0) {
      if (*(int *)(param_5 + 0x7b4) == -2) {
        return -1;
      }
      pcVar7 = "argument missing";
      uVar5 = 0xfffffffc;
      uVar6 = 0xa1;
    }
    else {
      *(undefined4 *)(param_5 + 0x7b4) = 0;
      uVar5 = FUN_017e3298(param_2,2,&local_44);
      if (local_44 != 0) {
        FUN_017da668(param_2,uVar5,0,param_5);
        if (*(int *)(param_5 + 0x7b4) < 0) {
          return -1;
        }
        lVar15 = *(long *)(param_5 + 0x7a0);
        __s_00 = *(void **)(param_5 + 0x790);
        __s = (undefined4 *)(lVar15 + param_2 * 4);
        uVar13 = (uint)param_2;
        if (param_3 == 0) {
          uVar8 = uVar13 - 1;
          if ((int)uVar8 < 0) {
            return 0;
          }
          do {
            uVar2 = *(uint *)(param_1 + (ulong)uVar8 * 4);
            if ((-1 < (int)uVar2) && ((int)uVar2 < (int)uVar13)) {
              *(undefined4 *)(lVar15 + (ulong)uVar8 * 4) =
                   *(undefined4 *)((long)__s_00 + (ulong)uVar2 * 4);
              *(uint *)((long)__s_00 + (ulong)uVar2 * 4) = uVar8;
            }
            uVar8 = uVar8 - 1;
          } while (-1 < (int)uVar8);
        }
        else {
          uVar8 = uVar13;
          if (0 < (int)uVar13) {
            memset(__s,0xff,(param_2 & 0xffffffff) << 2);
            uVar9 = 0;
            do {
              iVar14 = *(int *)(param_1 + uVar9 * 4);
              if ((-1 < iVar14) && (iVar14 < (int)uVar13)) {
                uVar2 = *(uint *)(param_3 + uVar9 * 4);
                uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                if ((int)(uVar13 - 1) <= (int)uVar2) {
                  uVar2 = uVar13 - 1;
                }
                uVar12 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
                *(undefined4 *)(lVar15 + uVar9 * 4) = *(undefined4 *)((long)__s + uVar12);
                *(int *)((long)__s + uVar12) = (int)uVar9;
              }
              uVar9 = uVar9 + 1;
            } while ((param_2 & 0xffffffff) != uVar9);
          }
          while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
            uVar2 = __s[uVar8];
            while (uVar2 != 0xffffffff) {
              uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
              uVar4 = *(uint *)(lVar15 + uVar9);
              lVar11 = (long)*(int *)(param_1 + uVar9) * 4;
              *(undefined4 *)(lVar15 + uVar9) = *(undefined4 *)((long)__s_00 + lVar11);
              *(uint *)((long)__s_00 + lVar11) = uVar2;
              uVar2 = uVar4;
            }
          }
        }
        if ((int)uVar13 < 1) {
          return 0;
        }
        uVar9 = 0;
        iVar14 = 0;
        while (*(int *)(param_1 + uVar9 * 4) != -1) {
LAB_017e71c0:
          uVar9 = uVar9 + 1;
          if (uVar9 == (param_2 & 0xffffffff)) {
            if (0 < (int)uVar13) {
              memset(__s_00,0xff,(param_2 & 0xffffffff) << 2);
            }
            return (long)iVar14;
          }
        }
        uVar8 = 0;
        uVar12 = uVar9 & 0xffffffff;
        *__s = (int)uVar9;
        do {
          iVar10 = (int)uVar12;
          iVar3 = *(int *)((long)__s_00 + (long)iVar10 * 4);
          if (iVar3 == -1) {
            iVar3 = iVar14 + 1;
            *(int *)(param_4 + (long)iVar14 * 4) = iVar10;
            bVar1 = (int)uVar8 < 1;
            iVar14 = iVar3;
            uVar8 = uVar8 - 1;
            if (bVar1) goto LAB_017e71c0;
          }
          else {
            uVar8 = uVar8 + 1;
            *(undefined4 *)((long)__s_00 + (long)iVar10 * 4) =
                 *(undefined4 *)(lVar15 + (long)iVar3 * 4);
            __s[(int)uVar8] = iVar3;
          }
          uVar12 = (ulong)(uint)__s[uVar8];
        } while( true );
      }
      pcVar7 = "problem too large";
      uVar5 = 0xfffffffd;
      uVar6 = 0xac;
    }
    FUN_017dc43c(uVar5,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_postorder.c",
                 uVar6,pcVar7,param_5);
  }
  return -1;
}


// ==== 017e7294  FUN_017e7294  size=2668

undefined8
FUN_017e7294(ulong *param_1,uint *param_2,ulong param_3,int param_4,ulong *param_5,long param_6)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  char *pcVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  undefined4 *puVar25;
  int iVar26;
  ulong uVar27;
  int *piVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 *puVar31;
  uint *puVar32;
  undefined1 (*pauVar33) [16];
  ulong uVar34;
  ulong uVar35;
  void *__s;
  int iVar36;
  int iVar37;
  int iVar38;
  ulong uVar39;
  ulong uVar40;
  uint uVar41;
  uint uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  int local_64;
  
  local_64 = 1;
  if (param_6 == 0) {
    return 0;
  }
  if ((*(int *)(param_6 + 0x7a8) != 0) || (*(int *)(param_6 + 0x7ac) != 0)) {
    *(undefined4 *)(param_6 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar15 = "argument missing";
    uVar11 = 0xfffffffc;
    uVar14 = 0xfb;
LAB_017e7410:
    FUN_017dc43c(uVar11,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_resymbol.c",
                 uVar14,pcVar15,param_6);
    return 0;
  }
  if (param_5 == (ulong *)0x0) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar15 = "argument missing";
    uVar11 = 0xfffffffc;
    uVar14 = 0xfc;
    goto LAB_017e7410;
  }
  uVar41 = (uint)param_1[9];
  if ((3 < uVar41) || ((uVar41 != 0 && ((param_1[6] == 0 || ((uVar41 == 3 && (param_1[7] == 0)))))))
     ) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar15 = "invalid xtype";
    uVar11 = 0xfffffffc;
    uVar14 = 0xfd;
    goto LAB_017e7410;
  }
  if (((2 < *(int *)((long)param_5 + 0xc4) - 1U) || (param_5[8] == 0)) ||
     ((*(int *)((long)param_5 + 0xc4) == 3 && (param_5[9] == 0)))) {
    if (*(int *)(param_6 + 0x7b4) == -2) {
      return 0;
    }
    pcVar15 = "invalid xtype";
    uVar11 = 0xfffffffc;
    uVar14 = 0xfe;
    goto LAB_017e7410;
  }
  iVar9 = (int)param_1[8];
  if (0 < iVar9) {
    pcVar15 = "symmetric upper not supported ";
    uVar11 = 0xfffffffc;
    uVar14 = 0x106;
    goto LAB_017e7410;
  }
  if ((int)param_5[0x17] != 0) {
    pcVar15 = "cannot operate on supernodal L";
    uVar11 = 0xfffffffc;
    uVar14 = 0x10c;
    goto LAB_017e7410;
  }
  uVar27 = *param_1;
  if (*param_5 != uVar27) {
    pcVar15 = "A and L dimensions do not match";
    uVar11 = 0xfffffffc;
    uVar14 = 0x112;
    goto LAB_017e7410;
  }
  uVar39 = param_1[1];
  iVar16 = (int)uVar27;
  lVar12 = (long)iVar16;
  *(undefined4 *)(param_6 + 0x7b4) = 0;
  uVar40 = uVar39 & 0xffffffff;
  uVar11 = FUN_017e3298(lVar12,2,&local_64);
  iVar38 = (int)uVar39;
  if (iVar9 != 0) {
    uVar11 = FUN_017e3270(uVar11,(long)iVar38,&local_64);
  }
  if (local_64 == 0) {
    pcVar15 = "problem too large";
    uVar11 = 0xfffffffd;
    uVar14 = 0x123;
    goto LAB_017e7410;
  }
  FUN_017da668(lVar12,uVar11,0,param_6);
  if (*(int *)(param_6 + 0x7b4) < 0) {
    return 0;
  }
  uVar5 = param_5[8];
  uVar7 = param_5[9];
  uVar23 = param_1[5];
  uVar17 = param_5[7];
  uVar6 = param_1[3];
  uVar8 = param_1[4];
  iVar26 = (int)param_1[10];
  iVar4 = *(int *)((long)param_1 + 0x54);
  __s = *(void **)(param_6 + 0x7a0);
  uVar18 = param_5[6];
  iVar10 = *(int *)((long)param_5 + 0xc4);
  lVar19 = *(long *)(param_6 + 0x788);
  lVar20 = *(long *)(param_6 + 0x790);
  iVar3 = 0;
  if (*(int *)((long)param_5 + 0xbc) != 0) {
    iVar3 = param_4;
  }
  lVar1 = (long)(uVar27 << 0x20) >> 0x1d;
  if (0 < iVar16) {
    memset(__s,0xff,(uVar27 & 0xffffffff) << 2);
  }
  uVar21 = param_5[10];
  if (iVar9 != 0) goto LAB_017e7570;
  if (param_2 == (uint *)0x0) {
    if (iVar38 < 1) goto LAB_017e7570;
  }
  else {
    if (0 < iVar38) {
      if (uVar40 < 8) {
        uVar29 = 0;
      }
      else {
        uVar29 = uVar39 & 0xfffffff8;
        puVar31 = (undefined8 *)
                  ((long)__s +
                  (-(uVar27 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar27 & 0xffffffff) << 1) * 4 +
                  0x10);
        auVar45._8_4_ = 0xfffffffe;
        auVar45._0_8_ = 0xfffffffefffffffe;
        auVar45._12_4_ = 0xfffffffe;
        uVar30 = uVar29;
        do {
          puVar31[-1] = auVar45._8_8_;
          puVar31[-2] = 0xfffffffefffffffe;
          puVar31[1] = auVar45._8_8_;
          *puVar31 = 0xfffffffefffffffe;
          uVar30 = uVar30 - 8;
          puVar31 = puVar31 + 4;
        } while (uVar30 != 0);
        if ((uVar39 & 7) == 0) goto LAB_017e7ab0;
      }
      lVar22 = uVar40 - uVar29;
      puVar25 = (undefined4 *)((long)__s + (uVar29 + ((long)(uVar27 << 0x20) >> 0x1f)) * 4);
      do {
        lVar22 = lVar22 + -1;
        *puVar25 = 0xfffffffe;
        puVar25 = puVar25 + 1;
      } while (lVar22 != 0);
    }
LAB_017e7ab0:
    if ((int)param_3 < 1) goto LAB_017e7570;
    uVar40 = param_3 & 0xffffffff;
    puVar32 = param_2;
    do {
      uVar41 = *puVar32;
      if ((((int)uVar41 < 0) || (iVar38 < (int)uVar41)) ||
         (*(int *)((long)__s + (ulong)uVar41 * 4 + lVar1) != -2)) {
        pcVar15 = "fset invalid";
        uVar11 = 0xfffffffc;
        uVar14 = 0x17d;
        goto LAB_017e7410;
      }
      uVar40 = uVar40 - 1;
      puVar32 = puVar32 + 1;
      *(undefined4 *)((long)__s + (ulong)uVar41 * 4 + lVar1) = 0xffffffff;
    } while (uVar40 != 0);
    if ((int)param_3 < 1) goto LAB_017e7570;
    uVar40 = param_3;
    if (param_2 != (uint *)0x0) {
      uVar40 = 0;
      do {
        uVar41 = param_2[uVar40];
        iVar38 = *(int *)(uVar6 + (long)(int)uVar41 * 4);
        uVar39 = (ulong)iVar38;
        if (iVar4 == 0) {
          iVar37 = *(int *)(uVar23 + (long)(int)uVar41 * 4) + iVar38;
        }
        else {
          iVar37 = *(int *)(uVar6 + (long)(int)(uVar41 + 1) * 4);
        }
        if (iVar38 < iVar37) {
          uVar42 = *(uint *)(uVar8 + uVar39 * 4);
          uVar30 = (ulong)uVar42;
          if (iVar26 == 0) {
            lVar24 = (long)iVar37;
            lVar22 = uVar39 + 1;
            if (lVar22 != lVar24) {
              uVar29 = ~uVar39 + lVar24;
              if (7 < uVar29) {
                uVar13 = uVar29 & 0xfffffffffffffff8;
                auVar44._0_8_ = CONCAT44(uVar42,uVar42);
                auVar44._8_4_ = uVar42;
                auVar44._12_4_ = uVar42;
                lVar22 = lVar22 + uVar13;
                pauVar33 = (undefined1 (*) [16])(uVar8 + 0x14 + uVar39 * 4);
                auVar48._8_8_ = auVar44._8_8_;
                auVar48._0_8_ = auVar44._0_8_;
                uVar39 = uVar13;
                do {
                  pauVar2 = pauVar33 + -1;
                  auVar45 = *pauVar33;
                  uVar39 = uVar39 - 8;
                  pauVar33 = pauVar33 + 2;
                  auVar44 = NEON_smin(auVar44,*pauVar2,4);
                  auVar48 = NEON_smin(auVar48,auVar45,4);
                } while (uVar39 != 0);
                auVar45 = NEON_smin(auVar44,auVar48,4);
                uVar42 = NEON_sminv(auVar45,4);
                uVar30 = (ulong)uVar42;
                if (uVar29 == uVar13) goto LAB_017e7b1c;
              }
              lVar24 = lVar24 - lVar22;
              puVar32 = (uint *)(uVar8 + lVar22 * 4);
              do {
                uVar42 = (uint)uVar30;
                if ((int)*puVar32 <= (int)(uint)uVar30) {
                  uVar42 = *puVar32;
                }
                uVar30 = (ulong)uVar42;
                lVar24 = lVar24 + -1;
                puVar32 = puVar32 + 1;
              } while (lVar24 != 0);
            }
          }
LAB_017e7b1c:
          uVar39 = -(uVar30 >> 0x1f) & 0xfffffffc00000000 | uVar30 << 2;
          *(undefined4 *)((long)__s + (long)(int)uVar41 * 4 + lVar1) =
               *(undefined4 *)(lVar20 + uVar39);
          *(uint *)(lVar20 + uVar39) = uVar41;
        }
        uVar40 = uVar40 + 1;
      } while (uVar40 != (param_3 & 0xffffffff));
      goto LAB_017e7570;
    }
  }
  if (iVar4 == 0) {
    uVar39 = 0;
    do {
      iVar38 = *(int *)(uVar23 + uVar39 * 4);
      if (0 < iVar38) {
        uVar29 = (ulong)*(int *)(uVar6 + uVar39 * 4);
        uVar41 = *(uint *)(uVar8 + uVar29 * 4);
        uVar30 = (ulong)uVar41;
        if (iVar26 == 0) {
          lVar24 = (long)iVar38 + uVar29;
          lVar22 = uVar29 + 1;
          if (lVar22 < lVar24) {
            uVar13 = ~uVar29 + lVar24;
            if (7 < uVar13) {
              uVar34 = uVar13 & 0xfffffffffffffff8;
              auVar46._0_8_ = CONCAT44(uVar41,uVar41);
              auVar46._8_4_ = uVar41;
              auVar46._12_4_ = uVar41;
              lVar22 = lVar22 + uVar34;
              pauVar33 = (undefined1 (*) [16])(uVar8 + 0x14 + uVar29 * 4);
              auVar49._8_8_ = auVar46._8_8_;
              auVar49._0_8_ = auVar46._0_8_;
              uVar30 = uVar34;
              do {
                pauVar2 = pauVar33 + -1;
                auVar45 = *pauVar33;
                uVar30 = uVar30 - 8;
                pauVar33 = pauVar33 + 2;
                auVar46 = NEON_smin(auVar46,*pauVar2,4);
                auVar49 = NEON_smin(auVar49,auVar45,4);
              } while (uVar30 != 0);
              auVar45 = NEON_smin(auVar46,auVar49,4);
              uVar41 = NEON_sminv(auVar45,4);
              uVar30 = (ulong)uVar41;
              if (uVar13 == uVar34) goto LAB_017e7c38;
            }
            do {
              uVar42 = *(uint *)(uVar8 + lVar22 * 4);
              lVar22 = lVar22 + 1;
              uVar41 = (uint)uVar30;
              if ((int)uVar42 <= (int)(uint)uVar30) {
                uVar41 = uVar42;
              }
              uVar30 = (ulong)uVar41;
            } while (lVar22 < lVar24);
          }
        }
LAB_017e7c38:
        uVar30 = -(uVar30 >> 0x1f) & 0xfffffffc00000000 | uVar30 << 2;
        *(undefined4 *)((long)__s + uVar39 * 4 + lVar1) = *(undefined4 *)(lVar20 + uVar30);
        *(int *)(lVar20 + uVar30) = (int)uVar39;
      }
      uVar39 = uVar39 + 1;
    } while (uVar39 != (uVar40 & 0xffffffff));
  }
  else {
    uVar39 = 0;
    do {
      uVar30 = uVar39 + 1;
      iVar38 = *(int *)(uVar6 + uVar39 * 4);
      uVar29 = (ulong)iVar38;
      iVar37 = *(int *)(uVar6 + uVar30 * 4);
      lVar22 = (long)iVar37;
      if (iVar38 < iVar37) {
        uVar41 = *(uint *)(uVar8 + uVar29 * 4);
        uVar13 = (ulong)uVar41;
        if ((iVar26 == 0) && (lVar24 = uVar29 + 1, lVar24 != lVar22)) {
          uVar34 = ~uVar29 + lVar22;
          if (7 < uVar34) {
            uVar35 = uVar34 & 0xfffffffffffffff8;
            auVar43._0_8_ = CONCAT44(uVar41,uVar41);
            auVar43._8_4_ = uVar41;
            auVar43._12_4_ = uVar41;
            lVar24 = lVar24 + uVar35;
            pauVar33 = (undefined1 (*) [16])(uVar8 + 0x14 + uVar29 * 4);
            auVar47._8_8_ = auVar43._8_8_;
            auVar47._0_8_ = auVar43._0_8_;
            uVar29 = uVar35;
            do {
              pauVar2 = pauVar33 + -1;
              auVar45 = *pauVar33;
              uVar29 = uVar29 - 8;
              pauVar33 = pauVar33 + 2;
              auVar43 = NEON_smin(auVar43,*pauVar2,4);
              auVar47 = NEON_smin(auVar47,auVar45,4);
            } while (uVar29 != 0);
            auVar45 = NEON_smin(auVar43,auVar47,4);
            uVar41 = NEON_sminv(auVar45,4);
            uVar13 = (ulong)uVar41;
            if (uVar34 == uVar35) goto LAB_017e7994;
          }
          lVar22 = lVar22 - lVar24;
          puVar32 = (uint *)(uVar8 + lVar24 * 4);
          do {
            uVar41 = (uint)uVar13;
            if ((int)*puVar32 <= (int)(uint)uVar13) {
              uVar41 = *puVar32;
            }
            uVar13 = (ulong)uVar41;
            lVar22 = lVar22 + -1;
            puVar32 = puVar32 + 1;
          } while (lVar22 != 0);
        }
LAB_017e7994:
        uVar29 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
        *(undefined4 *)((long)__s + uVar39 * 4 + lVar1) = *(undefined4 *)(lVar20 + uVar29);
        *(int *)(lVar20 + uVar29) = (int)uVar39;
      }
      uVar39 = uVar30;
    } while (uVar30 != (uVar40 & 0xffffffff));
  }
LAB_017e7570:
  if (iVar16 < 1) {
    uVar40 = 0;
  }
  else {
    uVar39 = 0;
    uVar40 = 0;
    do {
      lVar24 = *(long *)(param_6 + 0x770);
      lVar22 = lVar24 + 1;
      *(long *)(param_6 + 0x770) = lVar22;
      if (lVar24 < 0) {
        *(undefined8 *)(param_6 + 0x770) = 0xffffffffffffffff;
        FUN_017da88c(param_6);
        lVar22 = *(long *)(param_6 + 0x770);
      }
      iVar16 = (int)lVar22;
      *(int *)(lVar19 + uVar39 * 4) = iVar16;
      if (iVar9 == 0) {
        uVar41 = *(uint *)(lVar20 + uVar39 * 4);
        uVar30 = (ulong)uVar41;
        if (uVar41 != 0xffffffff) {
          if (iVar4 == 0) {
            do {
              uVar29 = -(uVar30 >> 0x1f) & 0xfffffffc00000000 | uVar30 << 2;
              iVar38 = *(int *)(uVar23 + uVar29);
              if (0 < iVar38) {
                iVar26 = *(int *)(uVar6 + uVar29);
                lVar22 = (long)iVar26;
                do {
                  lVar24 = lVar22 * 4;
                  lVar22 = lVar22 + 1;
                  *(int *)(lVar19 + (long)*(int *)(uVar8 + lVar24) * 4) = iVar16;
                } while (lVar22 < iVar38 + iVar26);
              }
              uVar41 = *(uint *)((long)__s + (long)(int)uVar30 * 4 + lVar1);
              uVar30 = (ulong)uVar41;
            } while (uVar41 != 0xffffffff);
          }
          else {
            do {
              piVar28 = (int *)(uVar6 + (long)(int)uVar30 * 4);
              iVar38 = *piVar28;
              iVar26 = piVar28[2];
              if (iVar38 < iVar26) {
                lVar22 = (long)iVar26 - (long)iVar38;
                piVar28 = (int *)(uVar8 + (long)iVar38 * 4);
                do {
                  lVar22 = lVar22 + -1;
                  *(int *)(lVar19 + (long)*piVar28 * 4) = iVar16;
                  piVar28 = piVar28 + 1;
                } while (lVar22 != 0);
              }
              uVar41 = *(uint *)((long)__s + (long)(int)uVar30 * 4 + lVar1);
              uVar30 = (ulong)uVar41;
            } while (uVar41 != 0xffffffff);
          }
        }
        *(undefined4 *)(lVar20 + uVar39 * 4) = 0xffffffff;
      }
      else {
        iVar38 = *(int *)(uVar6 + uVar39 * 4);
        if (iVar4 == 0) {
          iVar26 = *(int *)(uVar23 + uVar39 * 4) + iVar38;
        }
        else {
          iVar26 = *(int *)(uVar6 + uVar39 * 4 + 4);
        }
        if (iVar38 < iVar26) {
          piVar28 = (int *)(uVar8 + (long)iVar38 * 4);
          lVar22 = (long)iVar26 - (long)iVar38;
          do {
            if ((long)uVar39 < (long)*piVar28) {
              *(int *)(lVar19 + (long)*piVar28 * 4) = iVar16;
            }
            lVar22 = lVar22 + -1;
            piVar28 = piVar28 + 1;
          } while (lVar22 != 0);
        }
      }
      for (uVar41 = *(uint *)((long)__s + uVar39 * 4); uVar41 != 0xffffffff;
          uVar41 = *(uint *)((long)__s + (long)(int)uVar41 * 4)) {
        uVar30 = -(ulong)(uVar41 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar41 << 2;
        iVar38 = *(int *)(uVar21 + uVar30);
        if (1 < iVar38) {
          iVar26 = *(int *)(uVar18 + uVar30);
          lVar22 = (long)(iVar26 + 1);
          do {
            lVar24 = lVar22 * 4;
            lVar22 = lVar22 + 1;
            *(int *)(lVar19 + (long)*(int *)(uVar17 + lVar24) * 4) = iVar16;
          } while (lVar22 < iVar38 + iVar26);
        }
      }
      lVar22 = uVar39 * 4;
      uVar41 = *(uint *)(uVar18 + lVar22);
      iVar38 = *(int *)(uVar21 + lVar22);
      if (iVar3 == 0) {
        uVar40 = (ulong)uVar41;
      }
      else {
        *(int *)(uVar18 + uVar39 * 4) = (int)uVar40;
      }
      if (0 < iVar38) {
        lVar24 = (long)(int)uVar41;
        iVar38 = iVar38 + uVar41;
        if (iVar10 == 1) {
          do {
            iVar26 = *(int *)(uVar17 + lVar24 * 4);
            if (*(int *)(lVar19 + (long)iVar26 * 4) == iVar16) {
              iVar37 = (int)uVar40;
              *(int *)(uVar17 + (long)iVar37 * 4) = iVar26;
              *(undefined8 *)(uVar5 + (long)iVar37 * 8) = *(undefined8 *)(uVar5 + lVar24 * 8);
              uVar40 = (ulong)(iVar37 + 1);
            }
            lVar24 = lVar24 + 1;
          } while (lVar24 < iVar38);
        }
        else if (iVar10 == 2) {
          iVar26 = uVar41 << 1;
          do {
            iVar37 = *(int *)(uVar17 + lVar24 * 4);
            if (*(int *)(lVar19 + (long)iVar37 * 4) == iVar16) {
              iVar36 = (int)uVar40;
              *(int *)(uVar17 + (long)iVar36 * 4) = iVar37;
              *(undefined8 *)(uVar5 + (-(uVar40 >> 0x1f) & 0xfffffff000000000 | uVar40 << 4)) =
                   *(undefined8 *)(uVar5 + (long)iVar26 * 8);
              uVar40 = (ulong)(iVar36 + 1);
              *(undefined8 *)(uVar5 + (long)(int)(iVar36 << 1 | 1) * 8) =
                   *(undefined8 *)(uVar5 + (long)(iVar26 + 1) * 8);
            }
            lVar24 = lVar24 + 1;
            iVar26 = iVar26 + 2;
          } while (lVar24 < iVar38);
        }
        else {
          do {
            iVar26 = *(int *)(uVar17 + lVar24 * 4);
            if (*(int *)(lVar19 + (long)iVar26 * 4) == iVar16) {
              iVar37 = (int)uVar40;
              *(int *)(uVar17 + (long)iVar37 * 4) = iVar26;
              if (iVar10 == 3) {
                *(undefined8 *)(uVar5 + (long)iVar37 * 8) = *(undefined8 *)(uVar5 + lVar24 * 8);
                *(undefined8 *)(uVar7 + (long)iVar37 * 8) = *(undefined8 *)(uVar7 + lVar24 * 8);
              }
              uVar40 = (ulong)(iVar37 + 1);
            }
            lVar24 = lVar24 + 1;
          } while (lVar24 < iVar38);
        }
      }
      iVar16 = (int)uVar40 - *(int *)(uVar18 + lVar22);
      *(int *)(uVar21 + lVar22) = iVar16;
      if ((1 < iVar16) &&
         (iVar16 = *(int *)(uVar17 + (long)*(int *)(uVar18 + uVar39 * 4) * 4 + 4), iVar16 != -1)) {
        lVar22 = (long)iVar16 * 4;
        *(undefined4 *)((long)__s + uVar39 * 4) = *(undefined4 *)((long)__s + lVar22);
        *(int *)((long)__s + lVar22) = (int)uVar39;
      }
      uVar39 = uVar39 + 1;
    } while (uVar39 != (uVar27 & 0xffffffff));
  }
  if (iVar3 != 0) {
    *(int *)(uVar18 + lVar12 * 4) = (int)uVar40;
    FUN_017dce34((long)(int)uVar40,param_5,param_6);
  }
  lVar12 = *(long *)(param_6 + 0x770);
  *(long *)(param_6 + 0x770) = lVar12 + 1;
  if (lVar12 < 0) {
    *(undefined8 *)(param_6 + 0x770) = 0xffffffffffffffff;
    FUN_017da88c(param_6);
  }
  return 1;
}


// ==== 017e7d00  FUN_017e7d00  size=3500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_017e7d00(ulong *param_1,uint *param_2,ulong param_3,int *param_4,long param_5,long param_6,
            int *param_7,void *param_8,long param_9,long param_10)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  char *pcVar21;
  undefined4 uVar22;
  long lVar23;
  ulong uVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  int iVar29;
  long lVar30;
  undefined4 *puVar31;
  int *piVar32;
  ulong uVar33;
  undefined8 *puVar34;
  uint *puVar35;
  int iVar36;
  ulong uVar37;
  long lVar38;
  undefined8 *puVar39;
  ulong uVar40;
  int iVar41;
  undefined8 *puVar42;
  int iVar43;
  ulong uVar44;
  double dVar45;
  int iVar46;
  double dVar47;
  double dVar48;
  int local_64;
  
  local_64 = 1;
  if (param_10 == 0) {
    return 0;
  }
  if ((*(int *)(param_10 + 0x7a8) != 0) || (*(int *)(param_10 + 0x7ac) != 0)) {
    *(undefined4 *)(param_10 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar21 = "argument missing";
    uVar12 = 0xfffffffc;
    uVar19 = 0xdb;
LAB_017e7ef0:
    FUN_017dc43c(uVar12,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_rowcolcounts.c",
                 uVar19,pcVar21,param_10);
    return 0;
  }
  if (param_4 == (int *)0x0) {
    if (*(int *)(param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar21 = "argument missing";
    uVar12 = 0xfffffffc;
    uVar19 = 0xdc;
    goto LAB_017e7ef0;
  }
  if (param_5 == 0) {
    if (*(int *)(param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar21 = "argument missing";
    uVar12 = 0xfffffffc;
    uVar19 = 0xdd;
    goto LAB_017e7ef0;
  }
  if (param_7 == (int *)0x0) {
    if (*(int *)(param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar21 = "argument missing";
    uVar12 = 0xfffffffc;
    uVar19 = 0xde;
    goto LAB_017e7ef0;
  }
  if (param_8 == (void *)0x0) {
    if (*(int *)(param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar21 = "argument missing";
    uVar12 = 0xfffffffc;
    uVar19 = 0xdf;
    goto LAB_017e7ef0;
  }
  if (param_9 == 0) {
    if (*(int *)(param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar21 = "argument missing";
    uVar12 = 0xfffffffc;
    uVar19 = 0xe0;
    goto LAB_017e7ef0;
  }
  uVar11 = (uint)param_1[9];
  if ((3 < uVar11) || ((uVar11 != 0 && ((param_1[6] == 0 || ((uVar11 == 3 && (param_1[7] == 0)))))))
     ) {
    if (*(int *)(param_10 + 0x7b4) == -2) {
      return 0;
    }
    pcVar21 = "invalid xtype";
    uVar12 = 0xfffffffc;
    uVar19 = 0xe1;
    goto LAB_017e7ef0;
  }
  iVar9 = (int)param_1[8];
  if (0 < iVar9) {
    pcVar21 = "symmetric upper not supported";
    uVar12 = 0xfffffffc;
    uVar19 = 0xe6;
    goto LAB_017e7ef0;
  }
  *(undefined4 *)(param_10 + 0x7b4) = 0;
  uVar28 = *param_1;
  uVar27 = param_1[1];
  iVar29 = (int)uVar28;
  lVar13 = (long)iVar29;
  uVar44 = uVar27 & 0xffffffff;
  uVar12 = FUN_017e3298(lVar13,2,&local_64);
  iVar43 = (int)uVar27;
  lVar23 = (long)iVar43;
  if (iVar9 != 0) {
    lVar23 = 0;
  }
  uVar12 = FUN_017e3270(uVar12,lVar23,&local_64);
  if (local_64 == 0) {
    pcVar21 = "problem too large";
    uVar12 = 0xfffffffd;
    uVar19 = 0xf7;
    goto LAB_017e7ef0;
  }
  FUN_017da668(lVar13,uVar12,0,param_10);
  if (*(int *)(param_10 + 0x7b4) < 0) {
    return 0;
  }
  uVar3 = param_1[3];
  uVar4 = param_1[4];
  uVar24 = param_1[5];
  iVar6 = *(int *)((long)param_1 + 0x54);
  puVar42 = *(undefined8 **)(param_10 + 0x7a0);
  uVar37 = uVar28 & 0xffffffff;
  puVar25 = *(undefined8 **)(param_10 + 0x788);
  puVar1 = (undefined8 *)((long)puVar42 + lVar13 * 4);
  lVar13 = *(long *)(param_10 + 0x790);
  lVar23 = (long)(uVar28 << 0x20) >> 0x1d;
  iVar41 = iVar29;
  if (iVar29 < 1) {
    dVar47 = 0.0;
    if (iVar9 == 0) goto LAB_017e810c;
LAB_017e89d4:
    *(double *)(param_10 + 0x7c8) = (double)iVar41;
  }
  else {
    memset(param_8,0xff,(uVar28 & 0xffffffff) << 2);
    uVar26 = 0;
    do {
      iVar36 = *(int *)(param_5 + uVar26 * 4);
      uVar33 = (ulong)iVar36;
      param_7[uVar33] = (uint)(*(int *)((long)param_8 + uVar33 * 4) == -1);
      iVar46 = 0;
      while (iVar36 != -1) {
        lVar38 = (long)iVar36;
        if (*(int *)((long)param_8 + (long)iVar36 * 4) != -1) {
          iVar46 = *(int *)(param_9 + lVar38 * 4) + iVar46;
          goto LAB_017e8068;
        }
        *(int *)((long)param_8 + lVar38 * 4) = (int)uVar26;
        iVar46 = iVar46 + 1;
        iVar36 = param_4[lVar38];
      }
      iVar46 = iVar46 + -1;
      iVar36 = -1;
LAB_017e8068:
      for (; (int)uVar33 != iVar36; uVar33 = (ulong)*(uint *)((long)param_4 + uVar33)) {
        uVar33 = -(uVar33 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar33 & 0xffffffff) << 2;
        *(int *)(param_9 + uVar33) = iVar46;
        iVar46 = iVar46 + -1;
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 != (uVar28 & 0xffffffff));
    dVar47 = 0.0;
    if (iVar9 == 0) {
      if (0 < iVar29) {
        uVar26 = 0;
        do {
          *(int *)((long)puVar1 + (long)*(int *)(param_5 + uVar26 * 4) * 4) = (int)uVar26;
          uVar26 = uVar26 + 1;
        } while ((uVar28 & 0xffffffff) != uVar26);
      }
LAB_017e810c:
      if (param_2 == (uint *)0x0) {
        if (iVar43 < 1) {
          dVar47 = 0.0;
        }
        else {
LAB_017e82a0:
          uVar27 = 0;
          dVar47 = 0.0;
          do {
            iVar43 = *(int *)(uVar3 + uVar27 * 4);
            uVar26 = (ulong)iVar43;
            if (iVar6 == 0) {
              iVar46 = *(int *)(uVar24 + uVar27 * 4) + iVar43;
            }
            else {
              iVar46 = *(int *)(uVar3 + uVar27 * 4 + 4);
            }
            uVar11 = iVar46 - iVar43;
            if (uVar11 != 0 && iVar43 <= iVar46) {
              lVar30 = (long)iVar46;
              lVar38 = uVar26 + 1;
              uVar33 = (ulong)*(uint *)((long)puVar1 + (long)*(int *)(uVar4 + uVar26 * 4) * 4);
              if (lVar38 != lVar30) {
                uVar40 = ~uVar26 + lVar30;
                if (1 < uVar40) {
                  uVar14 = uVar40 & 0xfffffffffffffffe;
                  lVar38 = lVar38 + uVar14;
                  lVar17 = uVar4 + 8 + uVar26 * 4;
                  uVar26 = uVar14;
                  uVar16 = uVar33;
                  do {
                    piVar32 = (int *)(lVar17 + -4);
                    piVar5 = (int *)(lVar17 + 4);
                    lVar17 = lVar17 + 8;
                    uVar15 = *(uint *)((long)puVar1 + (long)*piVar32 * 4);
                    uVar7 = *(uint *)((long)puVar1 + (long)*piVar5 * 4);
                    uVar10 = (uint)uVar16;
                    if ((int)uVar15 <= (int)(uint)uVar16) {
                      uVar10 = uVar15;
                    }
                    uVar16 = (ulong)uVar10;
                    uVar15 = (uint)uVar33;
                    if ((int)uVar7 <= (int)(uint)uVar33) {
                      uVar15 = uVar7;
                    }
                    uVar33 = (ulong)uVar15;
                    uVar26 = uVar26 - 2;
                  } while (uVar26 != 0);
                  if ((int)uVar15 <= (int)uVar10) {
                    uVar10 = uVar15;
                  }
                  uVar33 = (ulong)uVar10;
                  if (uVar40 == uVar14) goto LAB_017e82bc;
                }
                lVar30 = lVar30 - lVar38;
                piVar32 = (int *)(uVar4 + lVar38 * 4);
                do {
                  uVar15 = *(uint *)((long)puVar1 + (long)*piVar32 * 4);
                  uVar10 = (uint)uVar33;
                  if ((int)uVar15 <= (int)(uint)uVar33) {
                    uVar10 = uVar15;
                  }
                  uVar33 = (ulong)uVar10;
                  lVar30 = lVar30 + -1;
                  piVar32 = piVar32 + 1;
                } while (lVar30 != 0);
              }
LAB_017e82bc:
              uVar26 = -(uVar33 >> 0x1f) & 0xfffffffc00000000 | uVar33 << 2;
              *(undefined4 *)((long)puVar42 + uVar27 * 4 + lVar23) =
                   *(undefined4 *)(lVar13 + uVar26);
              *(int *)(lVar13 + uVar26) = (int)uVar27;
            }
            dVar45 = (double)(int)(uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU));
            uVar27 = uVar27 + 1;
            dVar47 = dVar47 + dVar45 * dVar45 + dVar45;
          } while (uVar27 != (uVar44 & 0xffffffff));
        }
      }
      else {
        if (0 < iVar43) {
          if (uVar44 < 8) {
            uVar33 = 0;
          }
          else {
            uVar33 = uVar27 & 0xfffffff8;
            puVar34 = (undefined8 *)
                      ((long)puVar42 +
                      (-(uVar28 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar28 & 0xffffffff) << 1) * 4
                      + 0x10);
            uVar26 = uVar33;
            do {
              puVar34[-1] = 0xfffffffefffffffe;
              puVar34[-2] = 0xfffffffefffffffe;
              puVar34[1] = 0xfffffffefffffffe;
              *puVar34 = 0xfffffffefffffffe;
              uVar26 = uVar26 - 8;
              puVar34 = puVar34 + 4;
            } while (uVar26 != 0);
            if ((uVar27 & 7) == 0) goto LAB_017e8404;
          }
          lVar38 = uVar44 - uVar33;
          puVar31 = (undefined4 *)((long)puVar42 + (uVar33 + ((long)(uVar28 << 0x20) >> 0x1f)) * 4);
          do {
            lVar38 = lVar38 + -1;
            *puVar31 = 0xfffffffe;
            puVar31 = puVar31 + 1;
          } while (lVar38 != 0);
        }
LAB_017e8404:
        dVar47 = 0.0;
        if (0 < (int)param_3) {
          uVar27 = param_3 & 0xffffffff;
          puVar35 = param_2;
          do {
            uVar11 = *puVar35;
            if ((((int)uVar11 < 0) || (iVar43 < (int)uVar11)) ||
               (*(int *)((long)puVar42 + (ulong)uVar11 * 4 + lVar23) != -2)) {
              pcVar21 = "fset invalid";
              uVar12 = 0xfffffffc;
              uVar19 = 0x167;
              goto LAB_017e7ef0;
            }
            uVar27 = uVar27 - 1;
            puVar35 = puVar35 + 1;
            *(undefined4 *)((long)puVar42 + (ulong)uVar11 * 4 + lVar23) = 0xffffffff;
          } while (uVar27 != 0);
          dVar47 = 0.0;
          if (0 < (int)param_3) {
            uVar44 = param_3;
            if (param_2 == (uint *)0x0) goto LAB_017e82a0;
            uVar27 = 0;
            dVar47 = 0.0;
            do {
              uVar11 = param_2[uVar27];
              iVar43 = *(int *)(uVar3 + (long)(int)uVar11 * 4);
              uVar44 = (ulong)iVar43;
              if (iVar6 == 0) {
                iVar46 = *(int *)(uVar24 + (long)(int)uVar11 * 4) + iVar43;
              }
              else {
                iVar46 = *(int *)(uVar3 + (long)(int)(uVar11 + 1) * 4);
              }
              uVar10 = iVar46 - iVar43;
              if (uVar10 != 0 && iVar43 <= iVar46) {
                lVar30 = (long)iVar46;
                lVar38 = uVar44 + 1;
                uVar26 = (ulong)*(uint *)((long)puVar1 + (long)*(int *)(uVar4 + uVar44 * 4) * 4);
                if (lVar38 != lVar30) {
                  uVar33 = ~uVar44 + lVar30;
                  if (1 < uVar33) {
                    uVar16 = uVar33 & 0xfffffffffffffffe;
                    lVar38 = lVar38 + uVar16;
                    lVar17 = uVar4 + 8 + uVar44 * 4;
                    uVar44 = uVar16;
                    uVar40 = uVar26;
                    do {
                      piVar32 = (int *)(lVar17 + -4);
                      piVar5 = (int *)(lVar17 + 4);
                      lVar17 = lVar17 + 8;
                      uVar7 = *(uint *)((long)puVar1 + (long)*piVar32 * 4);
                      uVar8 = *(uint *)((long)puVar1 + (long)*piVar5 * 4);
                      uVar15 = (uint)uVar40;
                      if ((int)uVar7 <= (int)(uint)uVar40) {
                        uVar15 = uVar7;
                      }
                      uVar40 = (ulong)uVar15;
                      uVar7 = (uint)uVar26;
                      if ((int)uVar8 <= (int)(uint)uVar26) {
                        uVar7 = uVar8;
                      }
                      uVar26 = (ulong)uVar7;
                      uVar44 = uVar44 - 2;
                    } while (uVar44 != 0);
                    if ((int)uVar7 <= (int)uVar15) {
                      uVar15 = uVar7;
                    }
                    uVar26 = (ulong)uVar15;
                    if (uVar33 == uVar16) goto LAB_017e8480;
                  }
                  lVar30 = lVar30 - lVar38;
                  piVar32 = (int *)(uVar4 + lVar38 * 4);
                  do {
                    uVar7 = *(uint *)((long)puVar1 + (long)*piVar32 * 4);
                    uVar15 = (uint)uVar26;
                    if ((int)uVar7 <= (int)(uint)uVar26) {
                      uVar15 = uVar7;
                    }
                    uVar26 = (ulong)uVar15;
                    lVar30 = lVar30 + -1;
                    piVar32 = piVar32 + 1;
                  } while (lVar30 != 0);
                }
LAB_017e8480:
                uVar44 = -(uVar26 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2;
                *(undefined4 *)((long)puVar42 + (long)(int)uVar11 * 4 + lVar23) =
                     *(undefined4 *)(lVar13 + uVar44);
                *(uint *)(lVar13 + uVar44) = uVar11;
              }
              dVar45 = (double)(int)(uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU));
              uVar27 = uVar27 + 1;
              dVar47 = dVar47 + dVar45 * dVar45 + dVar45;
            } while (uVar27 != (param_3 & 0xffffffff));
          }
        }
      }
    }
    if ((param_6 != 0) && (0 < iVar29)) {
      uVar27 = uVar28 & 0xffffffff;
      if (uVar27 < 8) {
        lVar30 = 0;
      }
      else {
        puVar34 = (undefined8 *)(param_6 + 0x10);
        lVar30 = uVar27 - (uVar28 & 7);
        lVar38 = lVar30;
        do {
          puVar34[-1] = 0x100000001;
          puVar34[-2] = 0x100000001;
          puVar34[1] = 0x100000001;
          *puVar34 = 0x100000001;
          lVar38 = lVar38 + -8;
          puVar34 = puVar34 + 4;
        } while (lVar38 != 0);
        if ((uVar28 & 7) == 0) goto LAB_017e8178;
      }
      lVar38 = uVar27 - lVar30;
      puVar31 = (undefined4 *)(param_6 + lVar30 * 4);
      do {
        lVar38 = lVar38 + -1;
        *puVar31 = 1;
        puVar31 = puVar31 + 1;
      } while (lVar38 != 0);
    }
LAB_017e8178:
    if (iVar29 < 1) {
      if (iVar9 == 0) goto LAB_017e8a3c;
      goto LAB_017e89d4;
    }
    uVar27 = uVar28 & 0xffffffff;
    if (uVar27 < 8) {
      uVar44 = 0;
LAB_017e85a4:
      do {
        lVar38 = uVar44 * 4;
        *(undefined4 *)((long)puVar25 + lVar38) = 0xffffffff;
        *(undefined4 *)((long)puVar42 + lVar38 + (long)iVar29 * 4) = 0xffffffff;
        *(int *)((long)puVar42 + lVar38) = (int)uVar44;
        uVar44 = uVar44 + 1;
      } while (uVar27 != uVar44);
    }
    else {
      uVar44 = 0;
      puVar34 = (undefined8 *)((long)puVar42 + (uVar27 + (long)iVar29) * 4);
      puVar39 = (undefined8 *)((long)puVar25 + uVar27 * 4);
      puVar2 = (undefined8 *)((long)puVar42 + uVar27 * 4);
      if (((puVar25 < puVar34 && puVar1 < puVar39) || (puVar25 < puVar2 && puVar42 < puVar39)) ||
         (puVar1 < puVar2 && puVar42 < puVar34)) goto LAB_017e85a4;
      puVar34 = puVar25 + 2;
      uVar44 = uVar27 - (uVar28 & 7);
      uVar26 = uVar44;
      puVar39 = puVar42;
      uVar12 = _DAT_00414930;
      uVar19 = _UNK_00414938;
      do {
        puVar2 = (undefined8 *)
                 ((long)puVar39 + (-(uVar37 >> 0x1f) & 0xfffffffc00000000 | uVar37 << 2));
        iVar43 = (int)((ulong)uVar12 >> 0x20);
        iVar46 = (int)((ulong)uVar19 >> 0x20);
        puVar34[-1] = 0xffffffffffffffff;
        puVar34[-2] = 0xffffffffffffffff;
        puVar34[1] = 0xffffffffffffffff;
        *puVar34 = 0xffffffffffffffff;
        puVar34 = puVar34 + 4;
        uVar26 = uVar26 - 8;
        puVar2[1] = 0xffffffffffffffff;
        *puVar2 = 0xffffffffffffffff;
        puVar2[3] = 0xffffffffffffffff;
        puVar2[2] = 0xffffffffffffffff;
        puVar39[1] = uVar19;
        *puVar39 = uVar12;
        puVar39[3] = CONCAT44(iVar46 + 4,(int)uVar19 + 4);
        puVar39[2] = CONCAT44(iVar43 + 4,(int)uVar12 + 4);
        uVar12 = CONCAT44(iVar43 + 8,(int)uVar12 + 8);
        uVar19 = CONCAT44(iVar46 + 8,(int)uVar19 + 8);
        puVar39 = puVar39 + 4;
      } while (uVar26 != 0);
      if ((uVar28 & 7) != 0) goto LAB_017e85a4;
    }
    if (iVar9 != 0) {
      if (0 < iVar29) {
        uVar27 = 0;
        do {
          iVar9 = *(int *)(param_5 + uVar27 * 4);
          iVar43 = param_4[iVar9];
          if (iVar43 != -1) {
            param_7[iVar43] = param_7[iVar43] + -1;
          }
          lVar13 = (long)iVar9;
          uVar22 = (undefined4)uVar27;
          *(undefined4 *)((long)puVar1 + lVar13 * 4) = uVar22;
          iVar43 = *(int *)(uVar3 + lVar13 * 4);
          lVar23 = (long)iVar43;
          if (iVar6 == 0) {
            iVar41 = *(int *)(uVar24 + lVar13 * 4) + iVar43;
          }
          else {
            iVar41 = *(int *)(uVar3 + (long)(iVar9 + 1) * 4);
          }
          if (iVar43 < iVar41) {
            if (param_6 == 0) {
              do {
                iVar43 = *(int *)(uVar4 + lVar23 * 4);
                lVar38 = (long)iVar43;
                if (iVar9 < iVar43) {
                  if (*(int *)((long)puVar1 + lVar38 * 4) < *(int *)((long)param_8 + lVar13 * 4)) {
                    param_7[lVar13] = param_7[lVar13] + 1;
                    uVar10 = *(uint *)((long)puVar25 + lVar38 * 4);
                    uVar11 = uVar10;
                    if (uVar10 != 0xffffffff) {
                      do {
                        uVar15 = uVar11;
                        uVar11 = *(uint *)((long)puVar42 + (long)(int)uVar15 * 4);
                      } while (uVar15 != uVar11);
                      while (uVar10 != uVar15) {
                        uVar44 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
                        uVar10 = *(uint *)((long)puVar42 + uVar44);
                        *(uint *)((long)puVar42 + uVar44) = uVar15;
                      }
                      param_7[(int)uVar15] = param_7[(int)uVar15] + -1;
                    }
                    *(int *)((long)puVar25 + lVar38 * 4) = iVar9;
                  }
                  uVar37 = (ulong)((int)uVar37 + 1);
                  *(undefined4 *)((long)puVar1 + lVar38 * 4) = uVar22;
                }
                lVar23 = lVar23 + 1;
              } while (lVar23 != iVar41);
            }
            else {
              do {
                iVar43 = *(int *)(uVar4 + lVar23 * 4);
                lVar38 = (long)iVar43;
                if (iVar9 < iVar43) {
                  if (*(int *)((long)puVar1 + lVar38 * 4) < *(int *)((long)param_8 + lVar13 * 4)) {
                    param_7[lVar13] = param_7[lVar13] + 1;
                    uVar10 = *(uint *)((long)puVar25 + lVar38 * 4);
                    lVar30 = lVar38;
                    uVar11 = uVar10;
                    if (uVar10 != 0xffffffff) {
                      do {
                        uVar15 = uVar11;
                        uVar11 = *(uint *)((long)puVar42 + (long)(int)uVar15 * 4);
                      } while (uVar15 != uVar11);
                      while (uVar10 != uVar15) {
                        uVar44 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
                        uVar10 = *(uint *)((long)puVar42 + uVar44);
                        *(uint *)((long)puVar42 + uVar44) = uVar15;
                      }
                      lVar30 = (long)(int)uVar15;
                      param_7[lVar30] = param_7[lVar30] + -1;
                    }
                    lVar17 = lVar38 * 4;
                    *(int *)(param_6 + lVar17) =
                         (*(int *)(param_9 + lVar13 * 4) - *(int *)(param_9 + lVar30 * 4)) +
                         *(int *)(param_6 + lVar17);
                    *(int *)((long)puVar25 + lVar17) = iVar9;
                  }
                  uVar37 = (ulong)((int)uVar37 + 1);
                  *(undefined4 *)((long)puVar1 + lVar38 * 4) = uVar22;
                }
                lVar23 = lVar23 + 1;
              } while (lVar23 != iVar41);
            }
          }
          iVar41 = (int)uVar37;
          if (param_4[lVar13] != -1) {
            *(int *)((long)puVar42 + lVar13 * 4) = param_4[lVar13];
          }
          uVar27 = uVar27 + 1;
        } while (uVar27 != (uVar28 & 0xffffffff));
      }
      goto LAB_017e89d4;
    }
    if (iVar29 < 1) goto LAB_017e8a3c;
    uVar27 = 0;
    do {
      iVar9 = *(int *)(param_5 + uVar27 * 4);
      iVar43 = param_4[iVar9];
      if (iVar43 != -1) {
        param_7[iVar43] = param_7[iVar43] + -1;
      }
      lVar38 = (long)iVar9;
      uVar22 = (undefined4)uVar27;
      *(undefined4 *)((long)puVar1 + lVar38 * 4) = uVar22;
      for (iVar43 = *(int *)(lVar13 + uVar27 * 4); iVar43 != -1;
          iVar43 = *(int *)((long)puVar42 + (long)iVar43 * 4 + lVar23)) {
        iVar41 = *(int *)(uVar3 + (long)iVar43 * 4);
        lVar30 = (long)iVar41;
        if (iVar6 == 0) {
          iVar46 = *(int *)(uVar24 + (long)iVar43 * 4) + iVar41;
        }
        else {
          iVar46 = *(int *)(uVar3 + (long)(iVar43 + 1) * 4);
        }
        if (iVar41 < iVar46) {
          if (param_6 == 0) {
            do {
              lVar17 = (long)*(int *)(uVar4 + lVar30 * 4);
              iVar41 = *(int *)((long)puVar1 + lVar17 * 4);
              if ((long)iVar41 < (long)uVar27) {
                if (iVar41 < *(int *)((long)param_8 + lVar38 * 4)) {
                  param_7[lVar38] = param_7[lVar38] + 1;
                  uVar10 = *(uint *)((long)puVar25 + lVar17 * 4);
                  uVar11 = uVar10;
                  if (uVar10 != 0xffffffff) {
                    do {
                      uVar15 = uVar11;
                      uVar11 = *(uint *)((long)puVar42 + (long)(int)uVar15 * 4);
                    } while (uVar15 != uVar11);
                    while (uVar10 != uVar15) {
                      uVar44 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
                      uVar10 = *(uint *)((long)puVar42 + uVar44);
                      *(uint *)((long)puVar42 + uVar44) = uVar15;
                    }
                    param_7[(int)uVar15] = param_7[(int)uVar15] + -1;
                  }
                  *(int *)((long)puVar25 + lVar17 * 4) = iVar9;
                }
                *(undefined4 *)((long)puVar1 + lVar17 * 4) = uVar22;
              }
              lVar30 = lVar30 + 1;
            } while (lVar30 != iVar46);
          }
          else {
            do {
              lVar17 = (long)*(int *)(uVar4 + lVar30 * 4);
              iVar41 = *(int *)((long)puVar1 + lVar17 * 4);
              if ((long)iVar41 < (long)uVar27) {
                if (iVar41 < *(int *)((long)param_8 + lVar38 * 4)) {
                  param_7[lVar38] = param_7[lVar38] + 1;
                  uVar10 = *(uint *)((long)puVar25 + lVar17 * 4);
                  lVar18 = lVar17;
                  uVar11 = uVar10;
                  if (uVar10 != 0xffffffff) {
                    do {
                      uVar15 = uVar11;
                      uVar11 = *(uint *)((long)puVar42 + (long)(int)uVar15 * 4);
                    } while (uVar15 != uVar11);
                    while (uVar10 != uVar15) {
                      uVar44 = -(ulong)(uVar10 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar10 << 2;
                      uVar10 = *(uint *)((long)puVar42 + uVar44);
                      *(uint *)((long)puVar42 + uVar44) = uVar15;
                    }
                    lVar18 = (long)(int)uVar15;
                    param_7[lVar18] = param_7[lVar18] + -1;
                  }
                  lVar20 = lVar17 * 4;
                  *(int *)(param_6 + lVar20) =
                       (*(int *)(param_9 + lVar38 * 4) - *(int *)(param_9 + lVar18 * 4)) +
                       *(int *)(param_6 + lVar20);
                  *(int *)((long)puVar25 + lVar20) = iVar9;
                }
                *(undefined4 *)((long)puVar1 + lVar17 * 4) = uVar22;
              }
              lVar30 = lVar30 + 1;
            } while (lVar30 != iVar46);
          }
        }
      }
      *(undefined4 *)(lVar13 + uVar27 * 4) = 0xffffffff;
      if (param_4[lVar38] != -1) {
        *(int *)((long)puVar42 + lVar38 * 4) = param_4[lVar38];
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 != (uVar28 & 0xffffffff));
  }
  if (0 < iVar29) {
    uVar27 = uVar28 & 0xffffffff;
    piVar32 = param_7;
    do {
      iVar9 = *param_4;
      if (iVar9 != -1) {
        param_7[iVar9] = param_7[iVar9] + *piVar32;
      }
      piVar32 = piVar32 + 1;
      uVar27 = uVar27 - 1;
      param_4 = param_4 + 1;
    } while (uVar27 != 0);
  }
LAB_017e8a3c:
  *(undefined8 *)(param_10 + 0x770) = 0xffffffffffffffff;
  FUN_017da88c(param_10);
  *(double *)(param_10 + 0x810) = dVar47;
  *(undefined8 *)(param_10 + 0x7c0) = 0;
  if (iVar29 < 1) {
    dVar47 = 0.0;
  }
  else {
    dVar45 = 0.0;
    dVar47 = 0.0;
    uVar28 = uVar28 & 0xffffffff;
    do {
      uVar28 = uVar28 - 1;
      dVar48 = (double)*param_7;
      dVar45 = dVar45 + dVar48;
      dVar47 = dVar47 + dVar48 * dVar48;
      *(double *)(param_10 + 0x7c0) = dVar45;
      param_7 = param_7 + 1;
    } while (uVar28 != 0);
  }
  *(double *)(param_10 + 0x7b8) = dVar47;
  return 1;
}


// ==== 017e8aac  FUN_017e8aac  size=96

undefined8 FUN_017e8aac(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = FUN_017e8b0c(param_1,0,0,*param_1,param_2,param_3);
    return uVar1;
  }
  if (*(int *)(param_4 + 0x7b4) != -2) {
    FUN_017dc43c(0xfffffffc,
                 "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_rowfac.c",0x17a,
                 "argument missing",param_4);
  }
  return 0;
}


// ==== 017e8b0c  FUN_017e8b0c  size=2120

undefined8
FUN_017e8b0c(ulong *param_1,long param_2,uint param_3,ulong param_4,long param_5,ulong *param_6,
            long param_7)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined8 *puVar26;
  int iVar27;
  int iVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  if (param_7 == 0) {
    return 0;
  }
  if ((*(int *)(param_7 + 0x7a8) != 0) || (*(int *)(param_7 + 0x7ac) != 0)) {
    *(undefined4 *)(param_7 + 0x7b4) = 0xfffffffc;
    return 0;
  }
  if (param_1 == (ulong *)0x0) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return 0;
    }
    pcVar6 = "argument missing";
    uVar5 = 0x1a5;
  }
  else if (param_6 == (ulong *)0x0) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return 0;
    }
    pcVar6 = "argument missing";
    uVar5 = 0x1a6;
  }
  else if (param_5 == 0) {
    if (*(int *)(param_7 + 0x7b4) == -2) {
      return 0;
    }
    pcVar6 = "argument missing";
    uVar5 = 0x1a7;
  }
  else {
    uVar20 = (uint)param_1[9];
    if ((uVar20 < 4) &&
       ((uVar20 == 0 || ((param_1[6] != 0 && ((uVar20 != 3 || (param_1[7] != 0)))))))) {
      uVar20 = (uint)param_6[9];
      if ((uVar20 < 4) &&
         ((uVar20 == 0 || ((param_6[6] != 0 && ((uVar20 != 3 || (param_6[7] != 0)))))))) {
        if (((*(int *)(param_5 + 0xc4) - 1U < 3) && (*(long *)(param_5 + 0x40) != 0)) &&
           ((*(int *)(param_5 + 0xc4) != 3 || (*(long *)(param_5 + 0x48) != 0)))) {
          iVar22 = (int)param_1[8];
          if (iVar22 < 0) {
            pcVar6 = "symmetric lower not supported";
            uVar5 = 0x1b1;
          }
          else {
            uVar16 = *param_1;
            iVar15 = (int)uVar16;
            uVar9 = (ulong)iVar15;
            if (uVar9 < param_4) {
              pcVar6 = "lsubtree: krow invalid";
              uVar5 = 0x1b7;
            }
            else {
              if (uVar9 == param_4) {
                if ((iVar22 != 0) || (param_1[1] != 1)) {
                  pcVar6 = "lsubtree: A invalid";
                  uVar5 = 0x1c2;
                  goto LAB_017e8df0;
                }
                iVar28 = 0;
                iVar27 = iVar15;
              }
              else {
                iVar28 = (int)param_4;
                iVar27 = iVar28;
                if ((param_2 == 0) && (iVar22 == 0)) {
                  if (*(int *)(param_7 + 0x7b4) == -2) {
                    return 0;
                  }
                  pcVar6 = "argument missing";
                  uVar5 = 0x1cd;
                  goto LAB_017e8df0;
                }
              }
              if (((param_6[1] == 1) && (uVar9 == *param_6)) && (uVar9 <= param_6[2])) {
                if ((iVar22 == 0 && uVar9 != param_4) || ((ulong)(long)iVar28 < param_1[1])) {
                  if (*(int *)(param_5 + 0xb8) != 0) {
                    pcVar6 = "lsubtree: L invalid (cannot be supernodal)";
                    uVar5 = 0x1d9;
                    goto LAB_017e8df0;
                  }
                  *(undefined4 *)(param_7 + 0x7b4) = 0;
                  FUN_017da668(uVar9,0,0,param_7);
                  if (*(int *)(param_7 + 0x7b4) < 0) {
                    return 0;
                  }
                  uVar10 = param_1[5];
                  uVar23 = param_1[3];
                  uVar2 = param_1[4];
                  uVar3 = param_1[10];
                  iVar19 = *(int *)((long)param_1 + 0x54);
                  puVar26 = (undefined8 *)param_6[4];
                  lVar17 = *(long *)(param_5 + 0x30);
                  lVar12 = *(long *)(param_5 + 0x38);
                  lVar13 = *(long *)(param_5 + 0x50);
                  lVar11 = *(long *)(param_7 + 0x788);
                  iVar4 = FUN_017da88c(param_7);
                  if (iVar27 < iVar15) {
                    *(int *)(lVar11 + (long)iVar27 * 4) = iVar4;
                  }
                  iVar8 = iVar15;
                  if (iVar22 == 0 && uVar9 != param_4) {
                    if (0 < (int)param_3) {
                      uVar9 = 0;
                      do {
                        iVar22 = *(int *)(param_2 + uVar9 * 4);
                        iVar28 = *(int *)(uVar23 + (long)iVar22 * 4);
                        lVar14 = (long)iVar28;
                        if (iVar19 == 0) {
                          iVar22 = *(int *)(uVar10 + (long)iVar22 * 4) + iVar28;
                        }
                        else {
                          iVar22 = *(int *)(uVar23 + (long)(iVar22 + 1) * 4);
                        }
                        if (iVar28 < iVar22) {
                          if ((int)uVar3 == 0) {
                            do {
                              iVar28 = *(int *)(uVar2 + lVar14 * 4);
                              if (((iVar28 <= iVar27) && (iVar28 < iVar27)) && (iVar28 != -1)) {
                                uVar7 = 0;
                                do {
                                  iVar8 = (int)uVar7;
                                  if (iVar4 <= *(int *)(lVar11 + (long)iVar28 * 4)) {
                                    if (0 < iVar8) goto LAB_017e8fe8;
                                    goto LAB_017e8f5c;
                                  }
                                  *(int *)((long)puVar26 + uVar7 * 4) = iVar28;
                                  lVar25 = (long)iVar28 * 4;
                                  *(int *)(lVar11 + lVar25) = iVar4;
                                } while (((1 < *(int *)(lVar13 + lVar25)) &&
                                         (iVar28 = *(int *)(lVar12 + (long)*(int *)(lVar17 + (long)
                                                  iVar28 * 4) * 4 + 4), iVar28 < iVar27)) &&
                                        (uVar7 = uVar7 + 1, iVar28 != -1));
                                uVar7 = (ulong)(iVar8 + 1);
LAB_017e8fe8:
                                lVar25 = (uVar7 & 0xffffffff) + 1;
                                uVar20 = (uint)uVar7;
                                puVar18 = (undefined4 *)((long)puVar26 + (long)(int)uVar16 * 4 + -4)
                                ;
                                do {
                                  uVar20 = uVar20 - 1;
                                  lVar25 = lVar25 + -1;
                                  uVar16 = (ulong)((int)uVar16 - 1);
                                  *puVar18 = *(undefined4 *)((long)puVar26 + (ulong)uVar20 * 4);
                                  puVar18 = puVar18 + -1;
                                } while (1 < lVar25);
                              }
LAB_017e8f5c:
                              lVar14 = lVar14 + 1;
                            } while (lVar14 != iVar22);
                          }
                          else {
                            do {
                              iVar28 = *(int *)(uVar2 + lVar14 * 4);
                              if (iVar27 < iVar28) break;
                              if ((iVar28 < iVar27) && (iVar28 != -1)) {
                                uVar7 = 0;
                                do {
                                  iVar8 = (int)uVar7;
                                  if (iVar4 <= *(int *)(lVar11 + (long)iVar28 * 4)) {
                                    if (0 < iVar8) goto LAB_017e90a4;
                                    goto LAB_017e9018;
                                  }
                                  *(int *)((long)puVar26 + uVar7 * 4) = iVar28;
                                  lVar25 = (long)iVar28 * 4;
                                  *(int *)(lVar11 + lVar25) = iVar4;
                                } while (((1 < *(int *)(lVar13 + lVar25)) &&
                                         (iVar28 = *(int *)(lVar12 + (long)*(int *)(lVar17 + (long)
                                                  iVar28 * 4) * 4 + 4), iVar28 < iVar27)) &&
                                        (uVar7 = uVar7 + 1, iVar28 != -1));
                                uVar7 = (ulong)(iVar8 + 1);
LAB_017e90a4:
                                lVar25 = (uVar7 & 0xffffffff) + 1;
                                uVar20 = (uint)uVar7;
                                puVar18 = (undefined4 *)((long)puVar26 + (long)(int)uVar16 * 4 + -4)
                                ;
                                do {
                                  uVar20 = uVar20 - 1;
                                  lVar25 = lVar25 + -1;
                                  uVar16 = (ulong)((int)uVar16 - 1);
                                  *puVar18 = *(undefined4 *)((long)puVar26 + (ulong)uVar20 * 4);
                                  puVar18 = puVar18 + -1;
                                } while (1 < lVar25);
                              }
LAB_017e9018:
                              lVar14 = lVar14 + 1;
                            } while (iVar22 != (int)lVar14);
                          }
                        }
                        iVar8 = (int)uVar16;
                        uVar9 = uVar9 + 1;
                      } while (uVar9 != param_3);
                    }
                  }
                  else {
                    iVar22 = *(int *)(uVar23 + (long)iVar28 * 4);
                    lVar14 = (long)iVar22;
                    if (iVar19 == 0) {
                      iVar28 = *(int *)(uVar10 + (long)iVar28 * 4) + iVar22;
                    }
                    else {
                      iVar28 = *(int *)(uVar23 + (long)iVar28 * 4 + 4);
                    }
                    if (iVar22 < iVar28) {
                      if ((int)uVar3 == 0) {
                        do {
                          iVar22 = *(int *)(uVar2 + lVar14 * 4);
                          if (((iVar22 <= iVar27) && (iVar22 < iVar27)) && (iVar22 != -1)) {
                            uVar9 = 0;
                            do {
                              iVar19 = (int)uVar9;
                              if (iVar4 <= *(int *)(lVar11 + (long)iVar22 * 4)) {
                                if (0 < iVar19) goto LAB_017e9270;
                                goto LAB_017e91d8;
                              }
                              *(int *)((long)puVar26 + uVar9 * 4) = iVar22;
                              lVar25 = (long)iVar22 * 4;
                              *(int *)(lVar11 + lVar25) = iVar4;
                            } while (((1 < *(int *)(lVar13 + lVar25)) &&
                                     (iVar22 = *(int *)(lVar12 + (long)*(int *)(lVar17 + (long)
                                                  iVar22 * 4) * 4 + 4), iVar22 < iVar27)) &&
                                    (uVar9 = uVar9 + 1, iVar22 != -1));
                            uVar9 = (ulong)(iVar19 + 1);
LAB_017e9270:
                            lVar25 = (uVar9 & 0xffffffff) + 1;
                            uVar20 = (uint)uVar9;
                            puVar18 = (undefined4 *)((long)puVar26 + (long)(int)uVar16 * 4 + -4);
                            do {
                              uVar20 = uVar20 - 1;
                              lVar25 = lVar25 + -1;
                              uVar16 = (ulong)((int)uVar16 - 1);
                              *puVar18 = *(undefined4 *)((long)puVar26 + (ulong)uVar20 * 4);
                              puVar18 = puVar18 + -1;
                            } while (1 < lVar25);
                          }
LAB_017e91d8:
                          lVar14 = lVar14 + 1;
                          iVar8 = (int)uVar16;
                        } while (lVar14 != iVar28);
                      }
                      else {
                        do {
                          iVar22 = *(int *)(uVar2 + lVar14 * 4);
                          iVar8 = (int)uVar16;
                          if (iVar27 < iVar22) break;
                          if ((iVar22 < iVar27) && (iVar22 != -1)) {
                            uVar9 = 0;
                            do {
                              iVar19 = (int)uVar9;
                              if (iVar4 <= *(int *)(lVar11 + (long)iVar22 * 4)) {
                                if (0 < iVar19) goto LAB_017e9198;
                                goto LAB_017e9100;
                              }
                              *(int *)((long)puVar26 + uVar9 * 4) = iVar22;
                              lVar25 = (long)iVar22 * 4;
                              *(int *)(lVar11 + lVar25) = iVar4;
                            } while (((1 < *(int *)(lVar13 + lVar25)) &&
                                     (iVar22 = *(int *)(lVar12 + (long)*(int *)(lVar17 + (long)
                                                  iVar22 * 4) * 4 + 4), iVar22 < iVar27)) &&
                                    (uVar9 = uVar9 + 1, iVar22 != -1));
                            uVar9 = (ulong)(iVar19 + 1);
LAB_017e9198:
                            lVar25 = (uVar9 & 0xffffffff) + 1;
                            uVar20 = (uint)uVar9;
                            puVar18 = (undefined4 *)((long)puVar26 + (long)(int)uVar16 * 4 + -4);
                            do {
                              uVar20 = uVar20 - 1;
                              lVar25 = lVar25 + -1;
                              uVar16 = (ulong)((int)uVar16 - 1);
                              *puVar18 = *(undefined4 *)((long)puVar26 + (ulong)uVar20 * 4);
                              puVar18 = puVar18 + -1;
                            } while (1 < lVar25);
                          }
LAB_017e9100:
                          lVar14 = lVar14 + 1;
                          iVar8 = (int)uVar16;
                        } while (iVar28 != (int)lVar14);
                      }
                    }
                  }
                  uVar20 = iVar15 - iVar8;
                  if (0 < (int)uVar20) {
                    lVar17 = (long)iVar8;
                    uVar9 = (ulong)uVar20;
                    if ((uVar20 < 8) ||
                       ((puVar26 < (undefined8 *)((long)puVar26 + (lVar17 + uVar9) * 4) &&
                        ((ulong)((long)puVar26 + lVar17 * 4) < (long)puVar26 + uVar9 * 4)))) {
                      uVar16 = 0;
                    }
                    else {
                      uVar16 = uVar9 & 0xfffffff8;
                      uVar23 = uVar16;
                      puVar24 = puVar26;
                      do {
                        puVar1 = (undefined8 *)((long)puVar24 + lVar17 * 4);
                        uVar5 = *puVar1;
                        uVar30 = puVar1[3];
                        uVar29 = puVar1[2];
                        uVar23 = uVar23 - 8;
                        puVar24[1] = puVar1[1];
                        *puVar24 = uVar5;
                        puVar24[3] = uVar30;
                        puVar24[2] = uVar29;
                        puVar24 = puVar24 + 4;
                      } while (uVar23 != 0);
                      if (uVar16 == uVar9) goto LAB_017e9304;
                    }
                    lVar12 = uVar9 - uVar16;
                    puVar18 = (undefined4 *)((long)puVar26 + uVar16 * 4);
                    puVar21 = (undefined4 *)((long)puVar26 + (uVar16 + lVar17) * 4);
                    do {
                      lVar12 = lVar12 + -1;
                      *puVar18 = *puVar21;
                      puVar18 = puVar18 + 1;
                      puVar21 = puVar21 + 1;
                    } while (lVar12 != 0);
                  }
LAB_017e9304:
                  puVar18 = (undefined4 *)param_6[3];
                  *puVar18 = 0;
                  puVar18[1] = uVar20;
                  *(undefined4 *)(param_6 + 10) = 0;
                  FUN_017da88c(param_7);
                  return 1;
                }
              }
              pcVar6 = "lsubtree: R invalid";
              uVar5 = 0x1d4;
            }
          }
        }
        else {
          if (*(int *)(param_7 + 0x7b4) == -2) {
            return 0;
          }
          pcVar6 = "invalid xtype";
          uVar5 = 0x1aa;
        }
      }
      else {
        if (*(int *)(param_7 + 0x7b4) == -2) {
          return 0;
        }
        pcVar6 = "invalid xtype";
        uVar5 = 0x1a9;
      }
    }
    else {
      if (*(int *)(param_7 + 0x7b4) == -2) {
        return 0;
      }
      pcVar6 = "invalid xtype";
      uVar5 = 0x1a8;
    }
  }
LAB_017e8df0:
  FUN_017dc43c(0xfffffffc,
               "arvr/third-party/suitesparse/suitesparse/CHOLMOD/Cholesky/cholmod_rowfac.c",uVar5,
               pcVar6,param_7);
  return 0;
}


