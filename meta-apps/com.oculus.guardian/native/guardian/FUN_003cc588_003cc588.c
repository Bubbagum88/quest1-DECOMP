// libguardian.so  003cc588  depth=0
// refs "GuardianWall::AddVisibleHoleIndexes"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"

void FUN_003cc588(undefined1 *param_1,long param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  void *pvVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  int iVar20;
  long lVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  long *plVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_5d0 [192];
  undefined1 auStack_510 [736];
  long local_230;
  uint local_224;
  long local_220;
  undefined1 *local_218;
  long *local_210;
  int local_208;
  int local_204;
  undefined8 *local_200;
  undefined4 local_1f8;
  int local_1f4;
  long local_1f0 [44];
  
  local_230 = tpidr_el0;
  local_1f0[0x2a] = *(long *)(local_230 + 0x28);
  local_224 = ATrace_isEnabled();
  if ((local_224 & 1) != 0) {
    ATrace_beginSection("GuardianWall::AddVisibleHoleIndexes");
  }
  memset(local_1f0 + 0x15,0,0xa8);
  memset(local_1f0,0,0xa8);
  *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_1 + 0x3c8);
  uVar8 = *(long *)(param_1 + 0x380) - *(long *)(param_1 + 0x378);
  *(undefined8 *)(param_1 + 1000) = *(undefined8 *)(param_1 + 0x3e0);
  if (uVar8 != 0) {
    lVar10 = (*(long *)(param_1 + 0x398) - *(long *)(param_1 + 0x390) >> 2) * 0x2e8ba2e8ba2e8ba3;
    if (lVar10 - (((long)uVar8 >> 2) + -1) == 0) {
      iVar25 = (int)(uVar8 >> 2) + -1;
      iVar2 = *(int *)(*(long *)(param_1 + 0x378) + (long)iVar25 * 4);
      fVar28 = *(float *)(param_2 + 0xc628);
      plVar1 = (long *)(param_1 + 0x3f8);
      FUN_003cce3c(plVar1,(param_3[1] - *param_3 >> 2) * 0x6db6db6db6db6db7);
      *(undefined8 *)(param_1 + 0x418) = *(undefined8 *)(param_1 + 0x410);
      *(undefined8 *)(param_1 + 0x430) = *(undefined8 *)(param_1 + 0x428);
      lVar10 = *param_3;
      if (0 < (int)((ulong)(param_3[1] - lVar10) >> 2) * -0x49249249) {
        lVar12 = 0;
        lVar17 = 0;
        lVar18 = 0x10;
        do {
          lVar21 = *plVar1;
          uVar19 = *(undefined8 *)(lVar10 + lVar18);
                    /* try { // try from 003cc6f0 to 004cc843 has its CatchHandler @ 003cc6f0
                       catch() { ... } // from try @ 003cc6f0 with catch @ 003cc6f0
                       catch() { ... } // from try @ 003cc850 with catch @ 003cc6f0
                       catch() { ... } // from try @ 003cc88c with catch @ 003cc6f0 */
          *(undefined4 *)((undefined8 *)(lVar21 + lVar12) + 1) =
               *(undefined4 *)((undefined8 *)(lVar10 + lVar18) + 1);
          *(undefined8 *)(lVar21 + lVar12) = uVar19;
          puVar15 = (undefined4 *)(*plVar1 + lVar12);
          puVar15[3] = *puVar15;
          puVar15[4] = puVar15[2];
          if (*(char *)(param_2 + 0xc47f) == '\0') {
            *(float *)(*plVar1 + lVar12 + 0xc) =
                 *(float *)(*plVar1 + lVar12 + 0xc) - *(float *)(param_2 + 0xc414);
            *(float *)(*plVar1 + lVar12 + 0x10) =
                 *(float *)(*plVar1 + lVar12 + 0x10) - *(float *)(param_2 + 0xc41c);
          }
          lVar10 = *param_3;
          lVar17 = lVar17 + 1;
          lVar12 = lVar12 + 0x18;
          lVar18 = lVar18 + 0x1c;
        } while (lVar17 < (int)((ulong)(param_3[1] - lVar10) >> 2) * -0x49249249);
      }
      fVar7 = DAT_0023363c;
      fVar6 = DAT_00233610;
      fVar5 = DAT_00233600;
      fVar4 = DAT_002335c4;
      fVar3 = DAT_0023354c;
      lVar10 = *(long *)(param_1 + 0x390);
      if (0 < (int)((ulong)(*(long *)(param_1 + 0x398) - lVar10) >> 2) * -0x45d1745d) {
        local_208 = iVar2 - iVar25;
        local_210 = (long *)(param_1 + 0x410);
        local_218 = param_1 + 0x428;
        lVar17 = 0;
        do {
          *(undefined8 *)(param_1 + 0x418) = *(undefined8 *)(param_1 + 0x410);
          local_1f4 = 0;
          lVar12 = *(long *)(param_1 + 0x3f8);
          if ((int)((ulong)(*(long *)(param_1 + 0x400) - lVar12) >> 3) * -0x55555555 < 1) {
LAB_003ccc14:
            lVar18 = lVar17 + 1;
          }
          else {
            local_200 = (undefined8 *)(lVar10 + lVar17 * 0x2c);
            lVar10 = lVar10 + lVar17 * 0x2c;
            do {
              uVar19 = *(undefined8 *)(lVar12 + (long)local_1f4 * 0x18 + 0xc);
                    /* try { // try from 003cc844 to 004cc84f has its CatchHandler @ 003cc9bc */
              fVar26 = (float)*local_200 * (float)uVar19 +
                       (float)((ulong)*local_200 >> 0x20) * (float)((ulong)uVar19 >> 0x20);
                    /* try { // try from 003cc850 to 004cc87f has its CatchHandler @ 003cc6f0 */
              if (ABS(fVar26 - *(float *)(lVar10 + 8)) <= fVar6) {
                fVar26 = fVar26 - *(float *)(lVar10 + 8);
                *(float *)(lVar12 + (long)local_1f4 * 0x18 + 0x14) =
                     SQRT(ABS(fVar4 + fVar26 * fVar26));
                    /* try { // try from 003cc880 to 004cc88b has its CatchHandler @ 003cc9b8 */
                lVar12 = *plVar1 + (long)local_1f4 * 0x18;
                uVar19 = *(undefined8 *)(lVar12 + 0xc);
                    /* try { // try from 003cc88c to 004cc9d7 has its CatchHandler @ 003cc6f0 */
                fVar26 = *(float *)(lVar12 + 0x14);
                fVar27 = (float)*(undefined8 *)(lVar10 + 0xc) * (float)uVar19 +
                         (float)((ulong)*(undefined8 *)(lVar10 + 0xc) >> 0x20) *
                         (float)((ulong)uVar19 >> 0x20);
                if ((*(float *)(lVar10 + 0x24) - fVar26 <= fVar27) &&
                   (fVar27 <= fVar26 + *(float *)(lVar10 + 0x28))) {
                  piVar13 = *(int **)(param_1 + 0x418);
                  if (piVar13 == *(int **)(param_1 + 0x420)) {
                    FUN_00307340(local_210,&local_1f4);
                  }
                  else {
                    *piVar13 = local_1f4;
                    *(int **)(param_1 + 0x418) = piVar13 + 1;
                  }
                }
              }
              local_1f4 = local_1f4 + 1;
              lVar12 = *(long *)(param_1 + 0x3f8);
            } while (local_1f4 <
                     (int)((ulong)(*(long *)(param_1 + 0x400) - lVar12) >> 3) * -0x55555555);
            lVar12 = *(long *)(param_1 + 0x418);
            lVar10 = *(long *)(param_1 + 0x410);
            if (lVar12 == lVar10) goto LAB_003ccc14;
            lVar18 = lVar17 + 1;
            iVar2 = *(int *)(*(long *)(param_1 + 0x378) + lVar18 * 4) +
                    ~*(uint *)(*(long *)(param_1 + 0x378) + lVar17 * 4);
            if (0 < iVar2) {
              iVar25 = 0;
              local_220 = lVar18;
              do {
                puVar22 = local_218;
                *(undefined8 *)(param_1 + 0x430) = *(undefined8 *)(param_1 + 0x428);
                if (0 < (int)((ulong)(lVar12 - lVar10) >> 2)) {
                  lVar18 = 0;
                  lVar12 = 0;
                  do {
                    lVar14 = *(long *)(param_1 + 0x3a8);
                    lVar21 = (long)*(int *)(*(long *)(param_1 + 0x378) + lVar17 * 4) + (long)iVar25;
                    lVar16 = lVar21 + 1;
                    iVar11 = (int)((ulong)(*(long *)(param_1 + 0x3b0) - lVar14) >> 3);
                    lVar21 = lVar21 + 2;
                    if (((int)lVar16 < iVar11) && ((int)lVar21 < iVar11)) {
                      if (iVar2 != 1) {
                    /* catch() { ... } // from try @ 003cc880 with catch @ 003cc9b8 */
                    /* catch() { ... } // from try @ 003cc844 with catch @ 003cc9bc */
                        lVar10 = *plVar1 + (long)*(int *)(lVar10 + lVar18) * 0x18;
                        uVar8 = FUN_003cce78(*(undefined4 *)(lVar10 + 0x14),local_200,lVar10 + 0xc,
                                             lVar14 + lVar16 * 8,lVar14 + lVar21 * 8);
                        if ((uVar8 & 1) == 0) goto LAB_003cca20;
                    /* catch() { ... } // from try @ 003cca70 with catch @ 003cc9d8 */
                        lVar10 = *local_210;
                      }
                      puVar15 = *(undefined4 **)(param_1 + 0x430);
                      if (puVar15 == *(undefined4 **)(param_1 + 0x438)) {
                        FUN_00307340(puVar22);
                      }
                      else {
                        *puVar15 = *(undefined4 *)(lVar10 + lVar18);
                        *(undefined4 **)(param_1 + 0x430) = puVar15 + 1;
                      }
                    }
                    else {
                      FUN_002d140c(5,
                                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                                   ,"AddVisibleHoleIndexes: Invalid hole index: %i, %i, %i");
                    }
LAB_003cca20:
                    lVar10 = *(long *)(param_1 + 0x410);
                    lVar12 = lVar12 + 1;
                    lVar18 = lVar18 + 4;
                  } while (lVar12 < (int)((ulong)(*(long *)(param_1 + 0x418) - lVar10) >> 2));
                  lVar12 = *(long *)(param_1 + 0x430);
                  lVar10 = *(long *)(param_1 + 0x428);
                  if (lVar12 != lVar10) {
                    /* try { // try from 003cca54 to 004cca6f has its CatchHandler @ 003cca84 */
                    local_204 = (iVar25 - (int)lVar17) +
                                *(int *)(*(long *)(param_1 + 0x378) + lVar17 * 4);
                    lVar18 = 0;
                    do {
                    /* try { // try from 003cca70 to 004cca97 has its CatchHandler @ 003cc9d8 */
                      lVar21 = lVar18 + 1;
                      if (0 < (int)((ulong)(lVar12 - lVar10) >> 2)) {
                    /* catch() { ... } // from try @ 003cca54 with catch @ 003cca84 */
                        lVar16 = 0;
                    /* try { // try from 003cca98 to 004ccb13 has its CatchHandler @ 003cca98
                       catch() { ... } // from try @ 003cca98 with catch @ 003cca98
                       catch() { ... } // from try @ 003ccb1c with catch @ 003cca98
                       catch() { ... } // from try @ 003ccb68 with catch @ 003cca98
                       catch() { ... } // from try @ 003ccbb4 with catch @ 003cca98
                       catch() { ... } // from try @ 003ccc1c with catch @ 003cca98
                       catch() { ... } // from try @ 003cccb4 with catch @ 003cca98 */
                        do {
                          lVar14 = *plVar1 + (long)*(int *)(lVar10 + lVar16 * 4) * 0x18;
                          fVar27 = *(float *)(lVar14 + 0x14);
                          fVar26 = *(float *)(lVar14 + 4);
                          if (((fVar28 + fVar7 * (float)(int)lVar18 + fVar5) - fVar27 <= fVar26) &&
                             (fVar26 <= fVar28 + fVar7 * (float)(int)lVar21 + fVar3 + fVar27)) {
                            piVar13 = (int *)local_1f0[lVar18 * 3 + 0x16];
                            lVar12 = local_1f0[lVar18 * 3 + 0x15];
                            lVar10 = (long)piVar13 - lVar12;
                            if (lVar10 == 0) {
                              iVar11 = -1;
                            }
                            else {
                              iVar11 = *(int *)(lVar10 + lVar12 + -4);
                            }
                            plVar24 = local_1f0 + lVar18 * 3 + 1;
                    /* try { // try from 003ccb14 to 004ccb1b has its CatchHandler @ 003cce80 */
                            lVar10 = local_1f0[lVar18 * 3];
                    /* try { // try from 003ccb1c to 004ccb5b has its CatchHandler @ 003cca98 */
                            lVar12 = *plVar24 - lVar10 >> 2;
                            if (*plVar24 - lVar10 == 0) {
                              iVar20 = -1;
                            }
                            else {
                              iVar20 = *(int *)(lVar10 + lVar12 * 4 + -4);
                            }
                            local_1f4 = (local_204 + local_208 * (int)lVar18) * 6;
                    /* try { // try from 003ccb5c to 004ccb67 has its CatchHandler @ 003cce20 */
                            if ((iVar11 == -1) || (local_1f4 != iVar11 + iVar20 * 6)) {
                              if (piVar13 == (int *)local_1f0[lVar18 * 3 + 0x17]) {
                                FUN_00307340(local_1f0 + lVar18 * 3 + 0x15,&local_1f4);
                              }
                              else {
                                *piVar13 = local_1f4;
                                local_1f0[lVar18 * 3 + 0x16] = (long)(piVar13 + 1);
                              }
                              puVar15 = (undefined4 *)*plVar24;
                    /* try { // try from 003ccba8 to 004ccbb3 has its CatchHandler @ 003cce18 */
                    /* try { // try from 003ccbb4 to 004ccc03 has its CatchHandler @ 003cca98 */
                              local_1f8 = 1;
                              if (puVar15 < (undefined4 *)local_1f0[lVar18 * 3 + 2]) {
                                *puVar15 = 1;
                                *plVar24 = (long)(puVar15 + 1);
                              }
                              else {
                                FUN_003ce9f4(local_1f0 + lVar18 * 3,&local_1f8);
                              }
                            }
                            else {
                    /* try { // try from 003ccb68 to 004ccba7 has its CatchHandler @ 003cca98 */
                              *(int *)(lVar10 + lVar12 * 4 + -4) = iVar20 + 1;
                            }
                            break;
                          }
                          lVar16 = lVar16 + 1;
                        } while (lVar16 < (lVar12 - lVar10) * 0x40000000 >> 0x20);
                      }
                      if (lVar21 == 7) break;
                      lVar12 = *(long *)(param_1 + 0x430);
                      lVar10 = *(long *)(param_1 + 0x428);
                      lVar18 = lVar21;
                    } while( true );
                  }
                }
                iVar25 = iVar25 + 1;
                lVar18 = local_220;
                    /* try { // try from 003ccc04 to 004ccc1b has its CatchHandler @ 003ccdd8 */
                if (iVar25 == iVar2) break;
                lVar12 = *(long *)(param_1 + 0x418);
                lVar10 = *(long *)(param_1 + 0x410);
              } while( true );
            }
          }
          lVar10 = *(long *)(param_1 + 0x390);
          lVar17 = lVar18;
        } while (lVar18 < (int)((ulong)(*(long *)(param_1 + 0x398) - lVar10) >> 2) * -0x45d1745d);
      }
      puVar22 = auStack_5d0;
      puVar23 = auStack_510;
      lVar10 = 7;
      do {
        if (*(long *)(puVar23 + 0x3d0) != *(long *)(puVar23 + 0x3c8)) {
          if (*(long *)(param_1 + 0x3d0) == *(long *)(param_1 + 0x3c8)) {
            if (param_1 != puVar23) {
                    /* try { // try from 003cccb4 to 004cceb3 has its CatchHandler @ 003cca98 */
              FUN_002e6cf8(param_1 + 0x3c8,*(long *)(puVar23 + 0x3c8),*(long *)(puVar23 + 0x3d0));
            }
            if (param_1 != puVar22) {
              FUN_002e6cf8(param_1 + 0x3e0,*(undefined8 *)(puVar22 + 0x3e0),
                           *(undefined8 *)(puVar22 + 1000));
            }
          }
          else {
            FUN_003cced0(param_1 + 0x3c8);
                    /* try { // try from 003ccc9c to 004cccb3 has its CatchHandler @ 003ccd98 */
            FUN_003cced0(param_1 + 0x3e0,*(undefined8 *)(param_1 + 1000),
                         *(undefined8 *)(puVar22 + 0x3e0),*(undefined8 *)(puVar22 + 1000));
          }
        }
        lVar10 = lVar10 + -1;
        puVar22 = puVar22 + 0x18;
        puVar23 = puVar23 + 0x18;
      } while (lVar10 != 0);
    }
    else {
      FUN_002d140c(5,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                   ,"AddVisibleHoleIndexes: Invalid number of baseTileEdges_: %i, %i",lVar10,
                   uVar8 >> 2);
    }
  }
  lVar10 = 0;
  do {
    pvVar9 = *(void **)((long)local_1f0 + lVar10 + 0x90);
    if (pvVar9 != (void *)0x0) {
      *(void **)((long)local_1f0 + lVar10 + 0x98) = pvVar9;
      operator_delete(pvVar9);
    }
    lVar10 = lVar10 + -0x18;
  } while (lVar10 != -0xa8);
  lVar10 = 0;
  do {
    pvVar9 = *(void **)((long)local_1f0 + lVar10 + 0x138);
    if (pvVar9 != (void *)0x0) {
      *(void **)((long)local_1f0 + lVar10 + 0x140) = pvVar9;
      operator_delete(pvVar9);
    }
    lVar10 = lVar10 + -0x18;
  } while (lVar10 != -0xa8);
  if ((local_224 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(local_230 + 0x28) == local_1f0[0x2a]) {
                    /* catch() { ... } // from try @ 003ccc9c with catch @ 003ccd98 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

