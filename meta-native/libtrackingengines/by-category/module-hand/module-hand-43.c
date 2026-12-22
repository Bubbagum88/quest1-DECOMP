// module-hand part 43 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016e49ec  FUN_016e49ec  [none]
//   016e4be0  FUN_016e4be0  [none]
//   016e53c0  FUN_016e53c0  [none]
//   016e53d4  FUN_016e53d4  [none]
//   016e54e4  FUN_016e54e4  [none]
//   016e5500  FUN_016e5500  [none]
//   016e5b0c  FUN_016e5b0c  [none]
//   016e5f90  FUN_016e5f90  [none]
//   016e6100  FUN_016e6100  [none]
//   016e625c  FUN_016e625c  [none]
//   016e63f4  FUN_016e63f4  [none]
//   016e6518  FUN_016e6518  [none]
//   016e6620  FUN_016e6620  [none]
//   016e6868  FUN_016e6868  [none]
//   016e6d24  FUN_016e6d24  [none]
//   016e6f20  FUN_016e6f20  [none]
//   016e7124  FUN_016e7124  [none]
//   016e77cc  FUN_016e77cc  [none]
//   016e7de0  FUN_016e7de0  [none]
//   016e7f04  FUN_016e7f04  [none]
//   016e84bc  FUN_016e84bc  [none]
//   016e866c  FUN_016e866c  [none]
//   016e8794  FUN_016e8794  [none]
//   016e890c  FUN_016e890c  [none]
//   016e8b40  FUN_016e8b40  [none]
//   016e8c74  FUN_016e8c74  [none]
//   016e8d54  FUN_016e8d54  [none]
//   016e92d4  FUN_016e92d4  [none]
//   016e9484  FUN_016e9484  [none]
//   016e95b4  FUN_016e95b4  [none]
//   016e9744  FUN_016e9744  [none]
//   016e98b4  FUN_016e98b4  [none]
//   016ea688  FUN_016ea688  [none]
//   016ea8a8  FUN_016ea8a8  [none]
//   016ea97c  FUN_016ea97c  [none]
//   016eaa50  FUN_016eaa50  [none]
//   016eacd0  FUN_016eacd0  [none]
//   016ead58  FUN_016ead58  [none]
//   016eadcc  FUN_016eadcc  [none]
//   016eaeb0  FUN_016eaeb0  [none]
//   016eb2d4  FUN_016eb2d4  [none]
//   016eb4cc  FUN_016eb4cc  [none]
//   016eb500  FUN_016eb500  [none]
//   016eb530  FUN_016eb530  [none]
//   016eb5c0  FUN_016eb5c0  [none]
//   016ef0b0  FUN_016ef0b0  [none]
//   016ef2c4  FUN_016ef2c4  [none]
//   016ef32c  FUN_016ef32c  [none]
//   016ef33c  FUN_016ef33c  [none]
//   016ef34c  FUN_016ef34c  [none]
//   016ef378  FUN_016ef378  [none]
//   016ef388  FUN_016ef388  [none]
//   016ef3a8  FUN_016ef3a8  [none]
//   016ef3b8  FUN_016ef3b8  [none]
//   016ef448  FUN_016ef448  [none]
//   016fd638  FUN_016fd638  [none]
//   0170a274  FUN_0170a274  [none]
//   0170a738  FUN_0170a738  [none]
//   0170a96c  FUN_0170a96c  [none]
//   0170abc8  FUN_0170abc8  [none]
//   0170ad14  FUN_0170ad14  [none]
//   0170b070  FUN_0170b070  [none]

// ==== 016e49ec  FUN_016e49ec  size=500

void FUN_016e49ec(long param_1,ulong param_2,ulong param_3,uint *param_4)

{
  uint uVar1;
  void *__dest;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  size_t __n;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  
  uVar4 = *(long *)(param_1 + 0x30) + ((param_3 & 0xffffffff) - *(long *)(param_1 + 8));
  lVar2 = *(long *)(*(long *)(param_1 + 0x18) + (uVar4 / 0xaa) * 8);
  uVar4 = uVar4 % 0xaa;
  plVar10 = (long *)(lVar2 + uVar4 * 0x18);
  pvVar8 = (void *)*plVar10;
  if (pvVar8 == (void *)plVar10[1]) {
    plVar11 = (long *)(lVar2 + uVar4 * 0x18 + 0x10);
    if ((ulong)(*plVar11 - (long)pvVar8 >> 3) < 0x80) {
      lVar2 = FUN_0068b3fc(0x400);
      *plVar10 = lVar2;
      plVar10[1] = lVar2;
      *plVar11 = lVar2 + 0x400;
      if (pvVar8 != (void *)0x0) {
        free(pvVar8);
      }
    }
  }
  uVar4 = *(long *)(param_1 + 0x30) + ((param_3 & 0xffffffff) - *(long *)(param_1 + 8));
  uVar1 = *param_4;
  puVar7 = (undefined8 *)
           (*(long *)(*(long *)(param_1 + 0x18) + (uVar4 / 0xaa) * 8) + (uVar4 % 0xaa) * 0x18);
  puVar9 = puVar7 + 1;
  puVar3 = (ulong *)*puVar9;
  puVar5 = (ulong *)puVar7[2];
  if (puVar3 < puVar5) {
    *puVar3 = param_2 & 0xffffffff | (ulong)uVar1 << 0x20;
    *puVar9 = puVar3 + 1;
  }
  else {
    pvVar8 = (void *)*puVar7;
    __n = (long)puVar3 - (long)pvVar8;
    uVar4 = ((long)__n >> 3) + 1;
    if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar7);
    }
    lVar2 = (long)puVar5 - (long)pvVar8;
    uVar6 = lVar2 >> 2;
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
    if (0xffffffffffffffe < (ulong)(lVar2 >> 3)) {
      uVar4 = 0x1fffffffffffffff;
    }
    if (uVar4 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      __dest = (void *)FUN_0068b3fc(uVar4 << 3);
    }
    puVar3 = (ulong *)((long)__dest + ((long)__n >> 3) * 8);
    *puVar3 = param_2 & 0xffffffff | (ulong)uVar1 << 0x20;
    if (0 < (long)__n) {
      memcpy(__dest,pvVar8,__n);
    }
    *puVar7 = __dest;
    *puVar9 = puVar3 + 1;
    puVar7[2] = (void *)((long)__dest + uVar4 * 8);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
      return;
    }
  }
  return;
}


// ==== 016e4be0  FUN_016e4be0  size=2016

void FUN_016e4be0(long *param_1,int param_2,int param_3,long *param_4,uint param_5,ulong param_6,
                 long *param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *__s;
  void *pvVar14;
  char *pcVar15;
  uint uVar16;
  uint *puVar17;
  ulong uVar18;
  long lVar19;
  undefined4 *puVar20;
  long lVar21;
  uint uVar22;
  undefined4 *puVar23;
  ulong uVar24;
  uint *puVar25;
  uint uVar26;
  long lVar27;
  char *pcVar28;
  undefined4 uVar29;
  uint *puVar30;
  char *__ptr;
  long lVar31;
  undefined8 *puVar32;
  ulong uVar33;
  void *pvVar34;
  size_t sVar35;
  ulong *puVar36;
  int iVar37;
  int iVar38;
  undefined8 uVar39;
  undefined8 *local_a8;
  char *local_78;
  char *local_70;
  char *local_68;
  
  uVar22 = param_5;
  if (param_5 < 0xb) {
    uVar22 = 10;
  }
  uVar11 = 0;
  if (uVar22 != 0) {
    uVar11 = ((uVar22 - 1) + param_2) / uVar22;
  }
  uVar12 = 0;
  if (uVar22 != 0) {
    uVar12 = ((uVar22 - 1) + param_3) / uVar22;
  }
  if (uVar11 < 2) {
    uVar11 = 1;
  }
  if (uVar12 < 2) {
    uVar12 = 1;
  }
  uVar26 = uVar12 * uVar11;
  if (uVar26 == 0) {
    __s = (undefined8 *)0x0;
    lVar31 = *param_4;
    lVar21 = param_4[1];
    local_a8 = (undefined8 *)0x0;
    if (lVar21 != lVar31) goto LAB_016e4ca0;
LAB_016e5250:
    pcVar15 = (char *)0x0;
    local_78 = (char *)0x0;
    local_70 = (char *)0x0;
    local_68 = (char *)0x0;
    if (lVar21 != lVar31) {
LAB_016e4e30:
      uVar18 = 0;
      cVar10 = *pcVar15;
joined_r0x016e4e50:
      if (cVar10 != '\0') {
        puVar25 = (uint *)(lVar31 + uVar18 * 0xc);
        uVar26 = 0;
        if (uVar22 != 0) {
          uVar26 = puVar25[1] / uVar22;
        }
        uVar13 = uVar26 + 2;
        if ((int)uVar26 < 2) {
          uVar26 = 1;
        }
        uVar26 = uVar26 - 1;
        uVar2 = uVar12;
        if (uVar13 <= uVar12) {
          uVar2 = uVar13;
        }
        if (uVar2 <= uVar26) goto LAB_016e502c;
        uVar13 = 0;
        if (uVar22 != 0) {
          uVar13 = *puVar25 / uVar22;
        }
        uVar16 = uVar13 + 2;
        if ((int)uVar13 < 2) {
          uVar13 = 1;
        }
        uVar3 = uVar11;
        if (uVar16 <= uVar11) {
          uVar3 = uVar16;
        }
        puVar1 = (uint *)(lVar31 + uVar18 * 0xc + 8);
        do {
          if (uVar13 - 1 < uVar3) {
            uVar16 = uVar13 - 1;
            do {
              puVar17 = (uint *)__s[(ulong)(uVar26 * uVar11 + uVar16) * 3];
              puVar4 = (uint *)(__s + (ulong)(uVar26 * uVar11 + uVar16) * 3)[1];
              if (puVar17 != puVar4) {
                uVar33 = uVar18;
                if ((param_6 & 1) == 0) {
                  do {
                    uVar24 = (ulong)*puVar17;
                    if (*puVar17 != (uint)uVar18) {
                      uVar7 = puVar25[1];
                      puVar30 = (uint *)(*param_4 + uVar24 * 0xc);
                      uVar5 = *puVar30;
                      uVar6 = puVar30[1];
                      iVar37 = *puVar25 - uVar5;
                      if (iVar37 * iVar37 + (uVar7 - uVar6) * (uVar7 - uVar6) <= param_5 * param_5)
                      {
                        uVar8 = *puVar1;
                        uVar9 = *(uint *)(*param_4 + uVar24 * 0xc + 8);
                        if ((uVar8 <= uVar9) &&
                           (((uVar8 < uVar9 || (uVar7 < uVar6)) ||
                            ((*puVar25 < uVar5 && (uVar7 == uVar6)))))) goto LAB_016e5020;
                        local_78[uVar24] = '\0';
                      }
                    }
                    puVar17 = puVar17 + 1;
                  } while (puVar4 != puVar17);
                }
                else {
                  do {
                    uVar24 = (ulong)*puVar17;
                    if ((*puVar17 != (uint)uVar18) &&
                       (uVar39 = *(undefined8 *)(*param_4 + uVar24 * 0xc),
                       iVar37 = (int)*(undefined8 *)puVar25 - (int)uVar39,
                       iVar38 = (int)((ulong)*(undefined8 *)puVar25 >> 0x20) -
                                (int)((ulong)uVar39 >> 0x20),
                       (uint)(iVar38 * iVar38 + iVar37 * iVar37) <= param_5 * param_5)) {
                      uVar5 = *puVar1;
                      uVar6 = *(uint *)(*param_4 + uVar24 * 0xc + 8);
                      if (uVar5 <= uVar6) {
                        if (uVar6 <= uVar5) {
                          local_78[uVar18] = '\0';
                          uVar33 = (ulong)*puVar17;
                        }
                        goto LAB_016e5020;
                      }
                      local_78[uVar24] = '\0';
                    }
                    puVar17 = puVar17 + 1;
                  } while (puVar4 != puVar17);
                }
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar3);
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 < uVar2);
        goto LAB_016e5024;
      }
      goto LAB_016e502c;
    }
  }
  else {
    __s = (undefined8 *)FUN_0068b3fc((ulong)uVar26 * 0x18);
    uVar18 = ((ulong)uVar26 * 0x18 - 0x18) / 0x18;
    memset(__s,0,uVar18 * 0x18 + 0x18);
    local_a8 = __s + uVar18 * 3 + 3;
    lVar31 = *param_4;
    lVar21 = param_4[1];
    if (lVar21 == lVar31) goto LAB_016e5250;
LAB_016e4ca0:
    lVar27 = 0;
    uVar18 = 0;
    do {
      uVar26 = 0;
      if (uVar22 != 0) {
        uVar26 = *(uint *)(lVar31 + lVar27) / uVar22;
      }
      uVar13 = 0;
      if (uVar22 != 0) {
        uVar13 = ((uint *)(lVar31 + lVar27))[1] / uVar22;
      }
      puVar32 = __s + (ulong)(uVar26 + uVar13 * uVar11) * 3;
      puVar36 = puVar32 + 1;
      puVar23 = (undefined4 *)*puVar36;
      puVar20 = (undefined4 *)puVar32[2];
      uVar29 = (undefined4)uVar18;
      if (puVar23 < puVar20) {
        *puVar23 = uVar29;
        *puVar36 = (ulong)(puVar23 + 1);
      }
      else {
        pvVar34 = (void *)*puVar32;
        sVar35 = (long)puVar23 - (long)pvVar34;
        lVar31 = (long)sVar35 >> 2;
        uVar33 = lVar31 + 1;
        if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar32);
        }
        lVar21 = (long)puVar20 - (long)pvVar34;
        uVar24 = lVar21 >> 1;
        if (uVar33 <= uVar24) {
          uVar33 = uVar24;
        }
        if (0x1ffffffffffffffe < (ulong)(lVar21 >> 2)) {
          uVar33 = 0x3fffffffffffffff;
        }
        if (uVar33 == 0) {
          pvVar14 = (void *)0x0;
          puVar20 = (undefined4 *)(lVar31 * 4);
          *puVar20 = uVar29;
        }
        else {
          if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar14 = (void *)FUN_0068b3fc(uVar33 << 2);
          puVar20 = (undefined4 *)((long)pvVar14 + lVar31 * 4);
          *puVar20 = uVar29;
        }
        if (0 < (long)sVar35) {
          memcpy(pvVar14,pvVar34,sVar35);
        }
        *puVar32 = pvVar14;
        *puVar36 = (ulong)(puVar20 + 1);
        puVar32[2] = (void *)((long)pvVar14 + uVar33 * 4);
        if (pvVar34 != (void *)0x0) {
          free(pvVar34);
        }
      }
      lVar31 = *param_4;
      lVar21 = param_4[1];
      uVar18 = uVar18 + 1;
      lVar27 = lVar27 + 0xc;
      lVar19 = lVar21 - lVar31;
      uVar33 = (lVar19 >> 2) * -0x5555555555555555;
    } while (uVar18 < uVar33);
    local_78 = (char *)0x0;
    local_70 = (char *)0x0;
    local_68 = (char *)0x0;
    if (lVar19 == 0) {
      pcVar15 = (char *)0x0;
    }
    else {
      if (lVar19 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_78);
      }
      pcVar15 = (char *)FUN_0068b3fc(uVar33);
      local_78 = pcVar15;
      local_68 = pcVar15 + uVar33;
      memset(pcVar15,1,uVar33);
      local_70 = pcVar15 + uVar33;
    }
    if (lVar21 != lVar31) goto LAB_016e4e30;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pcVar15 = local_78;
  pcVar28 = local_70;
joined_r0x016e5274:
  local_78 = pcVar15;
  local_70 = pcVar28;
  if (param_7 == (long *)0x0) {
    __ptr = pcVar28;
    if (pcVar28 != pcVar15) {
      lVar31 = 0;
      uVar18 = 0;
      do {
        if (pcVar15[uVar18] != '\0') {
          puVar23 = (undefined4 *)param_1[1];
          puVar20 = (undefined4 *)(*param_4 + lVar31);
          if (puVar23 < (undefined4 *)param_1[2]) {
            *puVar23 = *puVar20;
            puVar23[1] = puVar20[1];
            puVar23[2] = puVar20[2];
            param_1[1] = (long)(puVar23 + 3);
            pcVar28 = local_70;
            pcVar15 = local_78;
          }
          else {
            FUN_016e7de0(param_1);
          }
        }
        uVar18 = uVar18 + 1;
        lVar31 = lVar31 + 0xc;
        __ptr = pcVar15;
      } while (uVar18 < (ulong)((long)pcVar28 - (long)pcVar15));
    }
  }
  else {
    pvVar34 = (void *)*param_7;
    param_7[1] = (long)pvVar34;
    lVar31 = param_4[1] - *param_4 >> 2;
    uVar33 = lVar31 * -0x5555555555555555;
    uVar18 = param_7[2] - (long)pvVar34 >> 2;
    if (uVar18 <= uVar33 && uVar33 - uVar18 != 0) {
      if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      lVar31 = lVar31 * -0x5555555555555554;
      lVar21 = FUN_0068b3fc(lVar31);
      *param_7 = lVar21;
      param_7[1] = lVar21;
      param_7[2] = lVar21 + lVar31;
      if (pvVar34 != (void *)0x0) {
        free(pvVar34);
      }
    }
    __ptr = local_70;
    if (local_70 != local_78) {
      lVar31 = 0;
      uVar18 = 0;
      do {
        if (local_78[uVar18] != '\0') {
          puVar23 = (undefined4 *)param_1[1];
          puVar20 = (undefined4 *)(*param_4 + lVar31);
          uVar29 = (undefined4)uVar18;
          if (puVar23 < (undefined4 *)param_1[2]) {
            *puVar23 = *puVar20;
            puVar23[1] = puVar20[1];
            puVar23[2] = puVar20[2];
            param_1[1] = (long)(puVar23 + 3);
            puVar20 = (undefined4 *)param_7[1];
            puVar23 = (undefined4 *)param_7[2];
            if (puVar20 < puVar23) {
LAB_016e510c:
              *puVar20 = uVar29;
              param_7[1] = (long)(puVar20 + 1);
              goto LAB_016e5114;
            }
          }
          else {
            FUN_016e7de0(param_1);
            puVar20 = (undefined4 *)param_7[1];
            puVar23 = (undefined4 *)param_7[2];
            if (puVar20 < puVar23) goto LAB_016e510c;
          }
          pvVar34 = (void *)*param_7;
          sVar35 = (long)puVar20 - (long)pvVar34;
          lVar21 = (long)sVar35 >> 2;
          uVar33 = lVar21 + 1;
          if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_7);
          }
          uVar24 = (long)puVar23 - (long)pvVar34 >> 1;
          if (uVar33 <= uVar24) {
            uVar33 = uVar24;
          }
          if (0x1ffffffffffffffe < (ulong)((long)puVar23 - (long)pvVar34 >> 2)) {
            uVar33 = 0x3fffffffffffffff;
          }
          if (uVar33 == 0) {
            pvVar14 = (void *)0x0;
            puVar20 = (undefined4 *)(lVar21 * 4);
            *puVar20 = uVar29;
          }
          else {
            if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pvVar14 = (void *)FUN_0068b3fc(uVar33 << 2);
            puVar20 = (undefined4 *)((long)pvVar14 + lVar21 * 4);
            *puVar20 = uVar29;
          }
          if (0 < (long)sVar35) {
            memcpy(pvVar14,pvVar34,sVar35);
          }
          *param_7 = (long)pvVar14;
          param_7[1] = (long)(puVar20 + 1);
          param_7[2] = (long)((long)pvVar14 + uVar33 * 4);
          if (pvVar34 != (void *)0x0) {
            free(pvVar34);
          }
        }
LAB_016e5114:
        uVar18 = uVar18 + 1;
        lVar31 = lVar31 + 0xc;
        __ptr = local_78;
      } while (uVar18 < (ulong)((long)local_70 - (long)local_78));
    }
  }
  if (__ptr != (char *)0x0) {
    local_70 = __ptr;
    free(__ptr);
  }
  if (__s == (undefined8 *)0x0) {
    return;
  }
  while (puVar32 = local_a8, puVar32 != __s) {
    local_a8 = puVar32 + -3;
    pvVar34 = (void *)*local_a8;
    if (pvVar34 != (void *)0x0) {
      puVar32[-2] = pvVar34;
      free(pvVar34);
    }
  }
  free(__s);
  return;
LAB_016e5020:
  local_78[uVar33] = '\0';
LAB_016e5024:
  lVar31 = *param_4;
  lVar21 = param_4[1];
LAB_016e502c:
  lVar27 = lVar21 - lVar31 >> 2;
  uVar18 = uVar18 + 1;
  uVar33 = lVar27 * -0x5555555555555555;
  if (uVar33 <= uVar18) goto code_r0x016e5044;
  cVar10 = local_78[uVar18];
  goto joined_r0x016e4e50;
code_r0x016e5044:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pcVar15 = local_78;
  pcVar28 = local_70;
  if (lVar21 - lVar31 != 0) {
    if (0x1555555555555555 < uVar33) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar31 = FUN_0068b3fc();
    *param_1 = lVar31;
    param_1[1] = lVar31;
    param_1[2] = lVar31 + lVar27 * 4;
    pcVar15 = local_78;
    pcVar28 = local_70;
  }
  goto joined_r0x016e5274;
}


// ==== 016e53c0  FUN_016e53c0  size=20

bool FUN_016e53c0(long param_1,long param_2)

{
  return *(uint *)(param_2 + 8) < *(uint *)(param_1 + 8);
}


// ==== 016e53d4  FUN_016e53d4  size=272

void FUN_016e53d4(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *__ptr;
  undefined8 *puVar3;
  undefined8 *__ptr_00;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar4;
  
  __ptr_00 = (undefined8 *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 3) * -0x5555555555555555) < param_2) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar5 = (undefined8 *)param_1[1];
    lVar2 = FUN_0068b3fc(param_2 * 0x18);
    puVar1 = (undefined8 *)(lVar2 + ((long)puVar5 - (long)__ptr_00));
    lVar2 = lVar2 + param_2 * 0x18;
    puVar3 = puVar1;
    if ((long)puVar5 - (long)__ptr_00 == 0) {
      *param_1 = puVar1;
      param_1[1] = puVar1;
      param_1[2] = lVar2;
    }
    else {
      do {
        puVar4 = puVar3 + -3;
        *puVar4 = 0;
        puVar3[-2] = 0;
        puVar3[-1] = 0;
        puVar6 = puVar5 + -3;
        *puVar4 = *puVar6;
        puVar3[-2] = puVar5[-2];
        puVar3[-1] = puVar5[-1];
        *puVar6 = 0;
        puVar5[-2] = 0;
        puVar5[-1] = 0;
        puVar3 = puVar4;
        puVar5 = puVar6;
      } while (__ptr_00 != puVar6);
      __ptr_00 = (undefined8 *)*param_1;
      puVar3 = (undefined8 *)param_1[1];
      *param_1 = puVar4;
      param_1[1] = puVar1;
      param_1[2] = lVar2;
      while (puVar1 = puVar3, puVar1 != __ptr_00) {
        puVar3 = puVar1 + -3;
        __ptr = (void *)*puVar3;
        if (__ptr != (void *)0x0) {
          puVar1[-2] = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (undefined8 *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 016e54e4  FUN_016e54e4  size=28

bool FUN_016e54e4(long *param_1,long *param_2)

{
  return (ulong)(param_1[1] - *param_1) < (ulong)(param_2[1] - *param_2);
}


// ==== 016e5500  FUN_016e5500  size=1548

void FUN_016e5500(undefined8 *param_1,float param_2,long *param_3,uint param_4)

{
  undefined4 *puVar1;
  ulong uVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  float *__ptr;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  float *pfVar9;
  char *__s;
  undefined4 *__dest;
  void *__ptr_00;
  long lVar10;
  long lVar11;
  float *pfVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  float *pfVar16;
  size_t sVar17;
  float *pfVar18;
  undefined4 uVar19;
  ulong uVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 *local_f8;
  undefined4 *local_f0;
  undefined4 *local_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 *local_d0;
  char *local_c0;
  char *local_b8;
  char *local_b0;
  float *local_a8;
  float *local_a0;
  float *local_98;
  code *local_88;
  
  pfVar18 = (float *)*param_3;
  pfVar3 = (float *)param_3[1];
  if (pfVar18 == pfVar3) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    lVar11 = (long)pfVar3 - (long)pfVar18;
    local_a8 = (float *)0x0;
    local_a0 = (float *)0x0;
    local_98 = (float *)0x0;
    if (lVar11 != 0) {
      if (lVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_a0 = (float *)FUN_0068b3fc((lVar11 >> 4) * 0xc);
      local_98 = local_a0 + (lVar11 >> 4) * 3;
    }
    pfVar16 = local_a0;
    local_a8 = local_a0;
    do {
      pfVar9 = local_a8;
      fVar23 = pfVar18[2];
      fVar22 = pfVar18[3];
      fVar24 = SQRT(fVar22 + fVar22 * fVar23 * fVar23);
      fVar23 = -fVar23;
      if ((fVar24 < -1e-06) || (1e-06 < fVar24)) {
        fVar22 = fVar22 * (1.0 / fVar24);
        fVar23 = (1.0 / fVar24) * fVar23;
      }
      fVar25 = pfVar18[1] * -fVar23 - fVar22 * *pfVar18;
      fVar26 = -fVar25;
      fVar24 = -fVar22;
      fVar4 = -fVar23;
      if (0.0 <= fVar25) {
        fVar26 = fVar25;
        fVar24 = fVar22;
        fVar4 = fVar23;
      }
      if (pfVar16 < local_98) {
        *pfVar16 = fVar24;
        pfVar16[1] = fVar4;
        pfVar16[2] = fVar26;
        pfVar16 = pfVar16 + 3;
        local_a0 = pfVar16;
      }
      else {
        lVar11 = (long)pfVar16 - (long)local_a8 >> 2;
        uVar20 = lVar11 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar20) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_a8);
        }
        lVar10 = (long)local_98 - (long)local_a8 >> 2;
        uVar13 = lVar10 * 0x5555555555555556;
        if (uVar20 <= uVar13) {
          uVar20 = uVar13;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
          uVar20 = 0x1555555555555555;
        }
        if (uVar20 == 0) {
          lVar10 = 0;
        }
        else {
          if (0x1555555555555555 < uVar20) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar10 = FUN_0068b3fc(uVar20 * 0xc);
        }
        pfVar12 = (float *)(lVar10 + lVar11 * 4);
        *pfVar12 = fVar24;
        pfVar12[1] = fVar4;
        pfVar12[2] = fVar26;
        pfVar5 = pfVar12;
        __ptr = pfVar16;
        while (pfVar16 != pfVar9) {
          pfVar5[-3] = pfVar16[-3];
          pfVar5[-2] = pfVar16[-2];
          pfVar5[-1] = pfVar16[-1];
          pfVar5 = pfVar5 + -3;
          pfVar16 = pfVar16 + -3;
          __ptr = local_a8;
        }
        local_98 = (float *)(lVar10 + uVar20 * 0xc);
        pfVar16 = pfVar12 + 3;
        local_a8 = pfVar5;
        local_a0 = pfVar16;
        if (__ptr != (float *)0x0) {
          free(__ptr);
        }
      }
      pfVar18 = pfVar18 + 4;
    } while (pfVar18 != pfVar3);
    lVar11 = *param_3;
    lVar10 = param_3[1];
    fVar22 = cosf(param_2);
    lVar10 = lVar10 - lVar11;
    local_c0 = (char *)0x0;
    local_b8 = (char *)0x0;
    local_b0 = (char *)0x0;
    if (lVar10 == 0) {
      __s = (char *)0x0;
    }
    else {
      if (lVar10 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_c0);
      }
      sVar17 = lVar10 >> 4;
      __s = (char *)FUN_0068b3fc(sVar17);
      local_c0 = __s;
      local_b0 = __s + sVar17;
      memset(__s,0,sVar17);
      local_b8 = __s + sVar17;
    }
    local_e0 = (undefined8 *)FUN_0068b3fc(0xf0);
    local_d0 = local_e0 + 0x1e;
    local_f8 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
    local_e8 = (undefined4 *)0x0;
    puStack_d8 = local_e0;
    if ((long)pfVar16 - (long)local_a8 != 0xc) {
      uVar20 = 0;
      local_f0 = (undefined4 *)0x0;
      uVar13 = uVar20;
      if (*__s == '\0') goto LAB_016e57c8;
      do {
        uVar20 = uVar20 + 1;
        local_f8 = local_f0;
        while( true ) {
          if (((long)local_a0 - (long)local_a8 >> 2) * -0x5555555555555555 - 1U <= uVar20)
          goto LAB_016e5a00;
          local_f0 = local_f8;
          uVar13 = uVar20;
          if (local_c0[uVar20] != '\0') break;
LAB_016e57c8:
          pfVar18 = local_a8;
          puVar6 = local_f0;
          local_f8 = local_f0;
          if (local_f0 < local_e8) {
            *local_f0 = (int)uVar13;
            local_f0 = local_f0 + 1;
          }
          else {
            lVar11 = (long)local_e8 - (long)local_f0;
            uVar20 = lVar11 >> 1;
            if (lVar11 == 0) {
              uVar20 = 1;
            }
            if (0x1ffffffffffffffe < (ulong)(lVar11 >> 2)) {
              uVar20 = 0x3fffffffffffffff;
            }
            if (uVar20 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            local_f8 = (undefined4 *)FUN_0068b3fc(uVar20 * 4);
            local_e8 = local_f8 + uVar20;
            local_f0 = local_f8 + 1;
            *local_f8 = (int)uVar13;
            if (puVar6 != (undefined4 *)0x0) {
              free(puVar6);
            }
          }
          uVar20 = uVar13 + 1;
          if (uVar20 < (ulong)(((long)local_a0 - (long)local_a8 >> 2) * -0x5555555555555555)) {
            lVar11 = uVar13 * 0xc;
            uVar21 = uVar20;
            do {
              puVar6 = local_f8;
              lVar11 = lVar11 + 0xc;
              if ((local_c0[uVar21] == '\0') &&
                 (fVar22 <= (float)*(undefined8 *)(pfVar18 + uVar13 * 3) *
                            (float)*(undefined8 *)((long)local_a8 + lVar11) +
                            (float)((ulong)*(undefined8 *)(pfVar18 + uVar13 * 3) >> 0x20) *
                            (float)((ulong)*(undefined8 *)((long)local_a8 + lVar11) >> 0x20))) {
                local_c0[uVar21] = '\x01';
                uVar19 = (undefined4)uVar21;
                if (local_f0 < local_e8) {
                  *local_f0 = uVar19;
                  local_f0 = local_f0 + 1;
                }
                else {
                  sVar17 = (long)local_f0 - (long)local_f8;
                  lVar10 = (long)sVar17 >> 2;
                  uVar2 = lVar10 + 1;
                  if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(&local_f8);
                  }
                  uVar14 = (long)local_e8 - (long)local_f8 >> 1;
                  if (uVar2 <= uVar14) {
                    uVar2 = uVar14;
                  }
                  if (0x1ffffffffffffffe < (ulong)((long)local_e8 - (long)local_f8 >> 2)) {
                    uVar2 = 0x3fffffffffffffff;
                  }
                  if (uVar2 == 0) {
                    __dest = (undefined4 *)0x0;
                    puVar1 = (undefined4 *)(lVar10 * 4);
                    *puVar1 = uVar19;
                  }
                  else {
                    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    __dest = (undefined4 *)FUN_0068b3fc(uVar2 << 2);
                    puVar1 = __dest + lVar10;
                    *puVar1 = uVar19;
                  }
                  if (0 < (long)sVar17) {
                    memcpy(__dest,puVar6,sVar17);
                  }
                  local_e8 = __dest + uVar2;
                  local_f8 = __dest;
                  local_f0 = puVar1 + 1;
                  if (puVar6 != (undefined4 *)0x0) {
                    free(puVar6);
                  }
                }
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 < (ulong)(((long)local_a0 - (long)local_a8 >> 2) * -0x5555555555555555))
            ;
          }
          if ((ulong)param_4 <= (ulong)((long)local_f0 - (long)local_f8 >> 2)) {
            if (puStack_d8 < local_d0) {
              *puStack_d8 = 0;
              puStack_d8[1] = 0;
              puStack_d8[2] = 0;
              *puStack_d8 = local_f8;
              puStack_d8[1] = local_f0;
              puStack_d8[2] = local_e8;
              local_f8 = (undefined4 *)0x0;
              local_f0 = (undefined4 *)0x0;
              local_e8 = (undefined4 *)0x0;
              puStack_d8 = puStack_d8 + 3;
            }
            else {
              FUN_016e5f90(&local_e0,&local_f8);
            }
          }
        }
      } while( true );
    }
LAB_016e5a00:
    local_88 = FUN_016e54e4;
    FUN_016e8d54(puStack_d8,puStack_d8,local_e0,local_e0,&local_88);
    puVar8 = local_d0;
    puVar15 = puStack_d8;
    puVar7 = local_e0;
    local_e0 = (undefined8 *)0x0;
    puStack_d8 = (undefined8 *)0x0;
    local_d0 = (undefined8 *)0x0;
    param_1[1] = puVar15;
    *param_1 = puVar7;
    param_1[2] = puVar8;
    if (local_f8 != (undefined4 *)0x0) {
      local_f0 = local_f8;
      free(local_f8);
      puVar7 = local_e0;
      puVar15 = puStack_d8;
      if (local_e0 != (undefined8 *)0x0) {
        while (puVar8 = puVar15, puVar8 != puVar7) {
          puVar15 = puVar8 + -3;
          __ptr_00 = (void *)*puVar15;
          if (__ptr_00 != (void *)0x0) {
            puVar8[-2] = __ptr_00;
            free(__ptr_00);
          }
        }
        puStack_d8 = puVar7;
        free(local_e0);
      }
    }
    if (local_c0 != (char *)0x0) {
      local_b8 = local_c0;
      free(local_c0);
    }
    if (local_a8 != (float *)0x0) {
      local_a0 = local_a8;
      free(local_a8);
    }
  }
  return;
}


// ==== 016e5b0c  FUN_016e5b0c  size=1156

void FUN_016e5b0c(undefined8 *param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7)

{
  ulong uVar1;
  long *plVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  size_t sVar12;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar6 = *param_2;
  lVar10 = param_2[1];
  lVar9 = *param_3;
  lVar7 = param_3[1];
  uVar4 = (lVar10 - lVar6 >> 3) * -0x3333333333333333 + (lVar7 - lVar9 >> 5) +
          (param_4[1] - *param_4 >> 4) * -0x5555555555555555;
  if (uVar4 == 0) {
    plVar2 = (long *)0x0;
    plVar5 = (long *)0x0;
  }
  else {
    if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    plVar2 = (long *)FUN_0068b3fc(uVar4 * 8);
    plVar5 = plVar2 + uVar4;
    *param_1 = plVar2;
    param_1[1] = plVar2;
    param_1[2] = plVar5;
  }
  if (lVar10 != lVar6) {
    lVar9 = 0;
    uVar4 = 1;
    if (plVar5 <= plVar2) goto LAB_016e5bec;
    do {
      *plVar2 = lVar6;
      param_1[1] = plVar2 + 1;
      while( true ) {
        if ((ulong)((param_2[1] - *param_2 >> 3) * -0x3333333333333333) <= uVar4) {
          lVar9 = *param_3;
          if (param_3[1] == lVar9) goto LAB_016e5dbc;
          goto LAB_016e5cd8;
        }
        plVar2 = (long *)param_1[1];
        plVar5 = (long *)param_1[2];
        uVar4 = uVar4 + 1;
        lVar9 = lVar9 + 0x28;
        lVar6 = *param_2 + lVar9;
        if (plVar2 < plVar5) break;
LAB_016e5bec:
        pvVar11 = (void *)*param_1;
        sVar12 = (long)plVar2 - (long)pvVar11;
        lVar10 = (long)sVar12 >> 3;
        uVar1 = lVar10 + 1;
        if (uVar1 >> 0x3d != 0) goto LAB_016e5f78;
        uVar8 = (long)plVar5 - (long)pvVar11 >> 2;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0xffffffffffffffe < (ulong)((long)plVar5 - (long)pvVar11 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar3 = (void *)0x0;
          plVar5 = (long *)(lVar10 * 8);
          *plVar5 = lVar6;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar3 = (void *)FUN_0068b3fc(uVar1 << 3);
          plVar5 = (long *)((long)pvVar3 + lVar10 * 8);
          *plVar5 = lVar6;
        }
        if (0 < (long)sVar12) {
          memcpy(pvVar3,pvVar11,sVar12);
        }
        *param_1 = pvVar3;
        param_1[1] = plVar5 + 1;
        param_1[2] = (void *)((long)pvVar3 + uVar1 * 8);
        if (pvVar11 != (void *)0x0) {
          free(pvVar11);
        }
      }
    } while( true );
  }
  if (lVar7 != lVar9) {
LAB_016e5cd8:
    lVar6 = 0;
    uVar4 = 0;
    do {
      plVar5 = (long *)param_1[1];
      lVar9 = lVar9 + lVar6;
      if (plVar5 < (long *)param_1[2]) {
        *plVar5 = lVar9;
        param_1[1] = plVar5 + 1;
      }
      else {
        pvVar11 = (void *)*param_1;
        sVar12 = (long)plVar5 - (long)pvVar11;
        lVar10 = (long)sVar12 >> 3;
        uVar1 = lVar10 + 1;
        if (uVar1 >> 0x3d != 0) goto LAB_016e5f78;
        lVar7 = (long)param_1[2] - (long)pvVar11;
        uVar8 = lVar7 >> 2;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0xffffffffffffffe < (ulong)(lVar7 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar3 = (void *)0x0;
          plVar5 = (long *)(lVar10 * 8);
          *plVar5 = lVar9;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar3 = (void *)FUN_0068b3fc(uVar1 << 3);
          plVar5 = (long *)((long)pvVar3 + lVar10 * 8);
          *plVar5 = lVar9;
        }
        if (0 < (long)sVar12) {
          memcpy(pvVar3,pvVar11,sVar12);
        }
        *param_1 = pvVar3;
        param_1[1] = plVar5 + 1;
        param_1[2] = (void *)((long)pvVar3 + uVar1 * 8);
        if (pvVar11 != (void *)0x0) {
          free(pvVar11);
        }
      }
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 0x20;
      lVar9 = *param_3;
    } while (uVar4 < (ulong)(param_3[1] - lVar9 >> 5));
  }
LAB_016e5dbc:
  lVar6 = *param_4;
  if (param_4[1] != lVar6) {
    lVar9 = 0;
    uVar4 = 0;
    do {
      plVar5 = (long *)param_1[1];
      lVar6 = lVar6 + lVar9;
      if (plVar5 < (long *)param_1[2]) {
        *plVar5 = lVar6;
        param_1[1] = plVar5 + 1;
      }
      else {
        pvVar11 = (void *)*param_1;
        sVar12 = (long)plVar5 - (long)pvVar11;
        lVar10 = (long)sVar12 >> 3;
        uVar1 = lVar10 + 1;
        if (uVar1 >> 0x3d != 0) {
LAB_016e5f78:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar7 = (long)param_1[2] - (long)pvVar11;
        uVar8 = lVar7 >> 2;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0xffffffffffffffe < (ulong)(lVar7 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar3 = (void *)0x0;
          plVar5 = (long *)(lVar10 * 8);
          *plVar5 = lVar6;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pvVar3 = (void *)FUN_0068b3fc(uVar1 << 3);
          plVar5 = (long *)((long)pvVar3 + lVar10 * 8);
          *plVar5 = lVar6;
        }
        if (0 < (long)sVar12) {
          memcpy(pvVar3,pvVar11,sVar12);
        }
        *param_1 = pvVar3;
        param_1[1] = plVar5 + 1;
        param_1[2] = (void *)((long)pvVar3 + uVar1 * 8);
        if (pvVar11 != (void *)0x0) {
          free(pvVar11);
        }
      }
      lVar6 = *param_4;
      uVar4 = uVar4 + 1;
      lVar9 = lVar9 + 0x30;
    } while (uVar4 < (ulong)((param_4[1] - lVar6 >> 4) * -0x5555555555555555));
  }
  if (param_5 != (long *)0x0) {
    *param_5 = -(ulong)(*param_2 == param_2[1]);
  }
  if (param_6 != (long *)0x0) {
    if (*param_3 == param_3[1]) {
      lVar6 = -1;
    }
    else {
      lVar6 = (param_2[1] - *param_2 >> 3) * -0x3333333333333333;
    }
    *param_6 = lVar6;
  }
  if (param_7 != (long *)0x0) {
    if (*param_4 == param_4[1]) {
      lVar6 = -1;
    }
    else {
      lVar6 = (param_2[1] - *param_2 >> 3) * -0x3333333333333333 + (param_3[1] - *param_3 >> 5);
    }
    *param_7 = lVar6;
  }
  return;
}


// ==== 016e5f90  FUN_016e5f90  size=368

void FUN_016e5f90(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *__ptr_00;
  undefined8 uVar10;
  undefined8 *puVar4;
  
  lVar7 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 3;
  uVar6 = lVar5 * 0x5555555555555556;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar5 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar5 = FUN_0068b3fc(uVar1 * 0x18);
  }
  puVar2 = (undefined8 *)(lVar5 + lVar7 * 8);
  puVar2[1] = 0;
  puVar2[2] = 0;
  uVar10 = *param_2;
  lVar5 = lVar5 + uVar1 * 0x18;
  puVar2[1] = param_2[1];
  *puVar2 = uVar10;
  puVar2[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  __ptr_00 = (undefined8 *)*param_1;
  puVar3 = puVar2;
  puVar8 = (undefined8 *)param_1[1];
  if ((undefined8 *)param_1[1] == __ptr_00) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 3);
    param_1[2] = lVar5;
  }
  else {
    do {
      puVar4 = puVar3 + -3;
      *puVar4 = 0;
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      puVar9 = puVar8 + -3;
      *puVar4 = *puVar9;
      puVar3[-2] = puVar8[-2];
      puVar3[-1] = puVar8[-1];
      *puVar9 = 0;
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      puVar3 = puVar4;
      puVar8 = puVar9;
    } while (__ptr_00 != puVar9);
    __ptr_00 = (undefined8 *)*param_1;
    puVar3 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar2 + 3);
    param_1[2] = lVar5;
    while (puVar8 = puVar3, puVar8 != __ptr_00) {
      puVar3 = puVar8 + -3;
      __ptr = (void *)*puVar3;
      if (__ptr != (void *)0x0) {
        puVar8[-2] = __ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 016e6100  FUN_016e6100  size=348

undefined4 FUN_016e6100(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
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
  
  fVar6 = *(float *)((long)param_4 + 0x14);
  fVar4 = *(float *)(param_4 + 1);
  fVar5 = *(float *)(param_4 + 4);
  fVar19 = *(float *)(param_1 + 0x18) + *(float *)(param_3 + 0xc);
  fVar18 = *(float *)(param_1 + 0x1c) + *(float *)(param_3 + 0x10);
  fVar20 = fVar18 + *(float *)(param_3 + 0x1c);
  fVar15 = fVar19 + *(float *)(param_3 + 0x18);
  fVar11 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar12 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar7 = (float)*param_4;
  fVar8 = (float)((ulong)*param_4 >> 0x20);
  fVar13 = (float)param_4[3];
  fVar14 = (float)((ulong)param_4[3] >> 0x20);
  fVar9 = 1.0 / (fVar5 + fVar19 + fVar4 * fVar18 * fVar6);
  fVar10 = -((fVar13 + fVar11 * fVar18 + fVar7 * fVar19) * fVar9);
  fVar9 = -((fVar14 + fVar12 * fVar18 + fVar8 * fVar19) * fVar9);
  fVar16 = 1.0 / (fVar5 + fVar4 + fVar15 * fVar6 * fVar20);
  fVar21 = fVar10 + (fVar13 + fVar11 * fVar20 + fVar7 * fVar15) * fVar16;
  fVar15 = fVar9 + (fVar14 + fVar12 * fVar20 + fVar8 * fVar15) * fVar16;
  fVar16 = SQRT(fVar21 * fVar21 + fVar15 * fVar15);
  if (fVar16 < -1e-06) {
LAB_016e61b4:
    fVar20 = fVar21 * (1.0 / fVar16);
    fVar17 = fVar15 * (1.0 / fVar16);
  }
  else {
    fVar20 = 1e-06;
    fVar17 = 0.0;
    if (1e-06 < fVar16) goto LAB_016e61b4;
  }
  fVar18 = fVar18 + *(float *)(param_3 + 0x24);
  fVar19 = fVar19 + *(float *)(param_3 + 0x20);
  fVar4 = 1.0 / (fVar5 + fVar4 + fVar19 * fVar6 * fVar18);
  fVar10 = fVar10 + (fVar13 + fVar11 * fVar18 + fVar7 * fVar19) * fVar4;
  fVar9 = fVar9 + (fVar14 + fVar12 * fVar18 + fVar8 * fVar19) * fVar4;
  fVar4 = SQRT(fVar10 * fVar10 + fVar9 * fVar9);
  if (-1e-06 <= fVar4) {
    fVar5 = 1e-06;
    fVar6 = 0.0;
    if (fVar4 <= 1e-06) goto LAB_016e622c;
  }
  fVar5 = fVar10 * (1.0 / fVar4);
  fVar6 = fVar9 * (1.0 / fVar4);
LAB_016e622c:
  fVar7 = *(float *)(param_1 + 8);
  fVar8 = (float)*(undefined8 *)(param_2 + 0x18);
  fVar9 = (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20);
  fVar4 = ABS(fVar20 * fVar8 + fVar17 * fVar9);
  bVar1 = false;
  bVar2 = false;
  if (ABS(fVar8 * fVar5 + fVar9 * fVar6) < fVar7) {
    bVar1 = false;
    bVar2 = true;
    if (!NAN(fVar4) && !NAN(fVar7)) {
      bVar1 = fVar4 < fVar7;
      bVar2 = false;
    }
  }
  uVar3 = 2;
  if (bVar1 == bVar2) {
    uVar3 = 3;
  }
  return uVar3;
}


// ==== 016e625c  FUN_016e625c  size=408

undefined8 FUN_016e625c(long param_1,long param_2,long param_3,undefined8 *param_4)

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
  
  fVar4 = *(float *)((long)param_4 + 0x14);
  fVar1 = *(float *)(param_4 + 1);
  fVar2 = *(float *)(param_4 + 4);
  fVar13 = *(float *)(param_1 + 0x18) + *(float *)(param_3 + 0xc);
  fVar12 = *(float *)(param_1 + 0x1c) + *(float *)(param_3 + 0x10);
  fVar14 = fVar13 + *(float *)(param_3 + 0x18);
  fVar16 = fVar12 + *(float *)(param_3 + 0x1c);
  fVar8 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar9 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar3 = (float)*param_4;
  fVar5 = (float)((ulong)*param_4 >> 0x20);
  fVar10 = (float)param_4[3];
  fVar11 = (float)((ulong)param_4[3] >> 0x20);
  fVar6 = 1.0 / (fVar2 + fVar13 + fVar1 * fVar12 * fVar4);
  fVar7 = -((fVar10 + fVar8 * fVar12 + fVar3 * fVar13) * fVar6);
  fVar6 = -((fVar11 + fVar9 * fVar12 + fVar5 * fVar13) * fVar6);
  fVar18 = 1.0 / (fVar2 + fVar1 + fVar14 * fVar4 * fVar16);
  fVar15 = fVar7 + (fVar10 + fVar8 * fVar16 + fVar3 * fVar14) * fVar18;
  fVar14 = fVar6 + (fVar11 + fVar9 * fVar16 + fVar5 * fVar14) * fVar18;
  fVar16 = SQRT(fVar15 * fVar15 + fVar14 * fVar14);
  if (fVar16 < -1e-06) {
LAB_016e6310:
    fVar18 = fVar15 * (1.0 / fVar16);
    fVar17 = fVar14 * (1.0 / fVar16);
  }
  else {
    fVar18 = 1e-06;
    fVar17 = 0.0;
    if (1e-06 < fVar16) goto LAB_016e6310;
  }
  fVar12 = fVar12 + *(float *)(param_3 + 0x24);
  fVar13 = fVar13 + *(float *)(param_3 + 0x20);
  fVar1 = 1.0 / (fVar2 + fVar1 + fVar13 * fVar4 * fVar12);
  fVar7 = fVar7 + (fVar10 + fVar8 * fVar12 + fVar3 * fVar13) * fVar1;
  fVar6 = fVar6 + (fVar11 + fVar9 * fVar12 + fVar5 * fVar13) * fVar1;
  fVar2 = SQRT(fVar7 * fVar7 + fVar6 * fVar6);
  fVar1 = ABS(*(float *)(param_2 + 0x1c) * fVar17 + *(float *)(param_2 + 0x18) * fVar18);
  if (-1e-06 <= fVar2) {
    fVar4 = 1e-06;
    fVar3 = 0.0;
    if (fVar2 <= 1e-06) {
      fVar2 = *(float *)(param_1 + 8);
      fVar5 = *(float *)(param_2 + 0x20);
      fVar6 = *(float *)(param_2 + 0x24);
      goto joined_r0x016e63b4;
    }
  }
  fVar4 = fVar7 * (1.0 / fVar2);
  fVar3 = fVar6 * (1.0 / fVar2);
  fVar2 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 0x24);
joined_r0x016e63b4:
  if (((fVar2 <= fVar1) || (fVar1 <= *(float *)(param_1 + 0x14))) &&
     ((fVar1 = ABS(fVar6 * fVar3 + fVar5 * fVar4), fVar2 <= fVar1 ||
      (fVar1 <= *(float *)(param_1 + 0x14))))) {
    return 4;
  }
  return 2;
}


// ==== 016e63f4  FUN_016e63f4  size=292

undefined8 FUN_016e63f4(long param_1,long param_2,long param_3,undefined8 *param_4)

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
  
  fVar1 = *(float *)(param_1 + 0x18) + *(float *)(param_3 + 0xc);
  fVar4 = *(float *)(param_1 + 0x1c) + *(float *)(param_3 + 0x10);
  fVar12 = fVar4 + *(float *)(param_3 + 0x2c);
  fVar8 = (float)*(undefined8 *)((long)param_4 + 0xc);
  fVar9 = (float)((ulong)*(undefined8 *)((long)param_4 + 0xc) >> 0x20);
  fVar5 = fVar1 + *(float *)(param_3 + 0x28);
  fVar3 = (float)*param_4;
  fVar7 = (float)((ulong)*param_4 >> 0x20);
  fVar6 = 1.0 / (*(float *)(param_4 + 4) +
                fVar1 + *(float *)(param_4 + 1) * fVar4 * *(float *)((long)param_4 + 0x14));
  fVar10 = (float)param_4[3];
  fVar11 = (float)((ulong)param_4[3] >> 0x20);
  fVar2 = 1.0 / (*(float *)(param_4 + 4) +
                *(float *)(param_4 + 1) + fVar5 * *(float *)((long)param_4 + 0x14) * fVar12);
  fVar3 = (fVar10 + fVar8 * fVar12 + fVar3 * fVar5) * fVar2 -
          (fVar10 + fVar8 * fVar4 + fVar3 * fVar1) * fVar6;
  fVar1 = (fVar11 + fVar9 * fVar12 + fVar7 * fVar5) * fVar2 -
          (fVar11 + fVar9 * fVar4 + fVar7 * fVar1) * fVar6;
  fVar2 = fVar3 * fVar3 + fVar1 * fVar1;
  fVar4 = 0.0;
  fVar5 = SQRT(fVar2);
  if (fVar5 < -1e-06 || 1e-06 < fVar5) {
    fVar2 = fVar3 * (1.0 / fVar5);
    fVar4 = fVar1 * (1.0 / fVar5);
  }
  fVar6 = ABS(*(float *)(param_2 + 0x1c) * fVar4 + *(float *)(param_2 + 0x18) * fVar2);
  if (fVar5 < -1e-06 || 1e-06 < fVar5) {
    fVar2 = fVar3 * (1.0 / fVar5);
    fVar4 = fVar1 * (1.0 / fVar5);
  }
  if (*(float *)(param_1 + 0xc) <= fVar6) {
    fVar1 = ABS(*(float *)(param_2 + 0x24) * fVar4 + *(float *)(param_2 + 0x20) * fVar2);
    if (((fVar1 <= *(float *)(param_1 + 0x10)) && (*(float *)(param_1 + 0xc) <= fVar1)) &&
       (fVar6 <= *(float *)(param_1 + 0x10))) {
      return 3;
    }
  }
  return 2;
}


// ==== 016e6518  FUN_016e6518  size=264

undefined4 FUN_016e6518(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  
  fVar4 = *(float *)(param_1 + 0x18) + *(float *)(param_3 + 0xc);
  fVar7 = *(float *)(param_1 + 0x1c) + *(float *)(param_3 + 0x10);
  uVar11 = NEON_rev64(*param_4,4);
  uVar13 = NEON_rev64(*(undefined8 *)((long)param_4 + 0xc),4);
  uVar15 = NEON_rev64(param_4[3],4);
  fVar17 = fVar7 + *(float *)(param_3 + 0x1c);
  fVar14 = (float)((ulong)uVar13 >> 0x20);
  fVar8 = fVar4 + *(float *)(param_3 + 0x18);
  fVar12 = (float)((ulong)uVar11 >> 0x20);
  fVar16 = (float)((ulong)uVar15 >> 0x20);
  fVar5 = 1.0 / (*(float *)(param_4 + 4) +
                *(float *)(param_4 + 1) + fVar8 * *(float *)((long)param_4 + 0x14) * fVar17);
  fVar9 = 1.0 / (*(float *)(param_4 + 4) +
                fVar4 + *(float *)(param_4 + 1) * fVar7 * *(float *)((long)param_4 + 0x14));
  auVar6._0_4_ = ((float)uVar15 + (float)uVar13 * fVar17 + (float)uVar11 * fVar8) * fVar5 -
                 ((float)uVar15 + (float)uVar13 * fVar7 + (float)uVar11 * fVar4) * fVar9;
  fVar4 = (fVar16 + fVar14 * fVar17 + fVar12 * fVar8) * fVar5 -
          (fVar16 + fVar14 * fVar7 + fVar12 * fVar4) * fVar9;
  fVar5 = SQRT(auVar6._0_4_ * auVar6._0_4_ + fVar4 * fVar4);
  if ((fVar5 < -1e-06) || (auVar10 = ZEXT416(0x358637bd), 1e-06 < fVar5)) {
    auVar6._4_4_ = auVar6._0_4_;
    auVar6._8_4_ = fVar4;
    auVar6._12_4_ = fVar4;
    uVar11 = NEON_fmov(0x3f800000,4);
    auVar6 = NEON_ext(auVar6,auVar6,4,1);
    fVar5 = (float)uVar11 / fVar5;
    auVar10._0_4_ = auVar6._0_4_ * fVar5;
    auVar10._4_4_ = auVar6._4_4_ * fVar5;
    auVar10._8_4_ = auVar6._8_4_ * fVar5;
    auVar10._12_4_ = auVar6._12_4_ * fVar5;
  }
  uVar11 = NEON_rev64(auVar10._0_8_,4);
  auVar6 = NEON_ext(auVar10,auVar10,8,1);
  fVar5 = *(float *)(param_1 + 8);
  fVar4 = ABS((float)uVar11 * (float)*(undefined8 *)(param_2 + 0x18) +
              (float)((ulong)uVar11 >> 0x20) *
              (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20));
  bVar1 = false;
  bVar2 = false;
  if (ABS(auVar6._0_4_ * (float)*(undefined8 *)(param_2 + 0x20) +
          auVar6._4_4_ * (float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20)) < fVar5) {
    bVar1 = false;
    bVar2 = true;
    if (!NAN(fVar4) && !NAN(fVar5)) {
      bVar1 = fVar4 < fVar5;
      bVar2 = false;
    }
  }
  uVar3 = 2;
  if (bVar1 == bVar2) {
    uVar3 = 3;
  }
  return uVar3;
}


// ==== 016e6620  FUN_016e6620  size=584

void FUN_016e6620(long param_1,ulong param_2,long *param_3)

{
  long *plVar1;
  void *__dest;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  size_t __n;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  lVar5 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  lVar2 = *(long *)(param_1 + 0x28);
  lVar3 = 0;
  if (lVar4 - lVar5 != 0) {
    lVar3 = (lVar4 - lVar5 >> 3) * 0xaa + -1;
  }
  uVar6 = lVar2 + *(long *)(param_1 + 0x20);
  if (lVar3 - uVar6 < param_2) {
    FUN_016e6868(param_1,param_2 - (lVar3 - uVar6));
    lVar2 = *(long *)(param_1 + 0x28);
    lVar5 = *(long *)(param_1 + 8);
    lVar4 = *(long *)(param_1 + 0x10);
    uVar6 = *(long *)(param_1 + 0x20) + lVar2;
  }
  plVar8 = (long *)(lVar5 + (uVar6 / 0xaa) * 8);
  if (lVar4 == lVar5) {
    puVar9 = (undefined8 *)0x0;
  }
  else {
    puVar9 = (undefined8 *)(*plVar8 + (uVar6 % 0xaa) * 0x18);
  }
  if (param_2 != 0) {
    param_2 = param_2 + ((long)puVar9 - *plVar8 >> 3) * -0x5555555555555555;
    if ((long)param_2 < 1) {
      lVar3 = 0xa9 - param_2;
      lVar5 = SUB168(SEXT816(lVar3) * SEXT816(-0x6060606060606061),8);
      plVar1 = plVar8 + ((lVar5 >> 6) - (lVar5 >> 0x3f));
      puVar10 = (undefined8 *)(*plVar1 + ((lVar3 / 0xaa) * 0xaa - lVar3) * 0x18 + 0xfd8);
    }
    else {
      plVar1 = plVar8 + param_2 / 0xaa;
      puVar10 = (undefined8 *)(*plVar1 + (param_2 % 0xaa) * 0x18);
    }
    while (puVar9 != puVar10) {
      puVar11 = puVar10;
      if (plVar8 != plVar1) {
        puVar11 = (undefined8 *)(*plVar8 + 0xff0);
      }
      puVar7 = puVar9;
      if (puVar9 != puVar11) {
        do {
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          lVar3 = param_3[1] - *param_3;
          if (lVar3 != 0) {
            if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(puVar7);
            }
            __dest = (void *)FUN_0068b3fc();
            *puVar7 = __dest;
            puVar7[1] = __dest;
            puVar7[2] = (void *)((long)__dest + (lVar3 >> 3) * 8);
            __n = param_3[1] - *param_3;
            if (0 < (long)__n) {
              memcpy(__dest,(void *)*param_3,__n);
              __dest = (void *)((long)__dest + __n);
            }
            puVar7[1] = __dest;
          }
          puVar7 = puVar7 + 3;
        } while (puVar11 != puVar7);
        lVar2 = *(long *)(param_1 + 0x28);
        puVar7 = puVar11;
      }
      lVar2 = lVar2 + ((long)puVar7 - (long)puVar9 >> 3) * -0x5555555555555555;
      *(long *)(param_1 + 0x28) = lVar2;
      if (plVar8 == plVar1) {
        return;
      }
      plVar8 = plVar8 + 1;
      puVar9 = (undefined8 *)*plVar8;
    }
  }
  return;
}


// ==== 016e6868  FUN_016e6868  size=1212

void FUN_016e6868(long *param_1,ulong param_2)

{
  ulong uVar1;
  size_t __n;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70;
  undefined8 *local_68;
  long *local_60;
  
  puVar18 = (undefined8 *)param_1[1];
  lVar16 = param_1[2] - (long)puVar18;
  if (lVar16 == 0) {
    param_2 = param_2 + 1;
  }
  uVar12 = param_2 / 0xaa;
  if (param_2 % 0xaa != 0) {
    uVar12 = uVar12 + 1;
  }
  uVar8 = (ulong)param_1[4] / 0xaa;
  uVar17 = uVar12;
  if (uVar8 <= uVar12) {
    uVar17 = uVar8;
  }
  uVar12 = uVar12 - uVar17;
  if (uVar12 == 0) {
    param_1[4] = param_1[4] + uVar17 * -0xaa;
    if (uVar17 != 0) {
      local_80 = (undefined8 *)*puVar18;
      param_1[1] = (long)(puVar18 + 1);
      FUN_016e6d24(param_1,&local_80);
      while (uVar17 = uVar17 - 1, uVar17 != 0) {
        local_80 = *(undefined8 **)param_1[1];
        param_1[1] = (long)((undefined8 *)param_1[1] + 1);
        FUN_016e6d24(param_1,&local_80);
      }
    }
  }
  else {
    lVar16 = lVar16 >> 3;
    lVar7 = param_1[3] - *param_1;
    if ((ulong)((lVar7 >> 3) - lVar16) < uVar12) {
      uVar4 = lVar7 >> 2;
      uVar8 = uVar12 + lVar16;
      if (uVar12 + lVar16 <= uVar4) {
        uVar8 = uVar4;
      }
      local_60 = param_1 + 3;
      if (uVar8 == 0) {
        local_80 = (undefined8 *)0x0;
      }
      else {
        if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_80 = (undefined8 *)FUN_0068b3fc(uVar8 << 3);
      }
      local_68 = local_80 + uVar8;
      lVar7 = uVar17 * -0xaa;
      puStack_78 = local_80 + (lVar16 - uVar17);
      local_70 = puStack_78;
      do {
        local_88 = FUN_0068b3fc(0xff0);
        FUN_016e6d24(&local_80,&local_88);
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      if (uVar17 == 0) {
        puVar18 = (undefined8 *)param_1[1];
      }
      else {
        puVar18 = (undefined8 *)param_1[1];
        do {
          puVar10 = local_70;
          puVar15 = puStack_78;
          puVar6 = local_80;
          if (local_70 == local_68) {
            if (puStack_78 < local_80 || (long)puStack_78 - (long)local_80 == 0) {
              uVar12 = (long)local_70 - (long)local_80 >> 2;
              if ((long)local_70 - (long)local_80 == 0) {
                uVar12 = 1;
              }
              if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar4 = uVar12 >> 2;
              local_80 = (undefined8 *)FUN_0068b3fc(uVar12 * 8);
              puStack_78 = local_80 + uVar4;
              uVar8 = (long)puVar10 - (long)puVar15;
              local_70 = puStack_78;
              if (uVar8 != 0) {
                uVar1 = uVar8;
                if ((long)uVar8 < 0) {
                  uVar1 = 0xffffffffffffffff;
                }
                uVar9 = (long)puVar15 - (long)puVar10;
                if (0 < (long)uVar1) {
                  uVar1 = 1;
                }
                uVar11 = uVar9;
                if ((long)uVar9 <= (long)uVar8) {
                  uVar11 = uVar8;
                }
                uVar11 = uVar1 * (uVar11 >> 3) * 8 - 8;
                local_70 = (undefined8 *)((long)puStack_78 + uVar8);
                puVar10 = puStack_78;
                if (0x17 < uVar11) {
                  uVar3 = uVar8;
                  if ((long)uVar8 < 0) {
                    uVar3 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar3) {
                    uVar3 = 1;
                  }
                  uVar13 = uVar9;
                  if ((long)uVar9 <= (long)uVar8) {
                    uVar13 = uVar8;
                  }
                  lVar16 = uVar3 * (uVar13 >> 3);
                  if ((puVar15 + lVar16 <= local_80 + uVar4) ||
                     (local_80 + lVar16 + uVar4 <= puVar15)) {
                    uVar11 = (uVar11 >> 3) + 1;
                    uVar13 = uVar11 & 0x3ffffffffffffffc;
                    puVar10 = puVar15 + 2;
                    puVar15 = puVar15 + uVar13;
                    puVar14 = local_80 + uVar4 + 2;
                    uVar3 = uVar13;
                    do {
                      puVar2 = puVar10 + -1;
                      uVar19 = puVar10[-2];
                      uVar21 = puVar10[1];
                      uVar20 = *puVar10;
                      puVar10 = puVar10 + 4;
                      uVar3 = uVar3 - 4;
                      puVar14[-1] = *puVar2;
                      puVar14[-2] = uVar19;
                      puVar14[1] = uVar21;
                      *puVar14 = uVar20;
                      puVar14 = puVar14 + 4;
                    } while (uVar3 != 0);
                    puVar10 = puStack_78 + uVar13;
                    if (uVar11 == uVar13) goto LAB_016e6c20;
                  }
                }
                if ((long)uVar9 <= (long)uVar8) {
                  uVar9 = uVar8;
                }
                do {
                  puVar14 = puVar10 + 1;
                  *puVar10 = *puVar15;
                  puVar10 = puVar14;
                  puVar15 = puVar15 + 1;
                } while (local_80 + uVar4 + uVar1 * (uVar9 >> 3) != puVar14);
              }
LAB_016e6c20:
              local_68 = local_80 + uVar12;
              if (puVar6 != (undefined8 *)0x0) {
                free(puVar6);
              }
            }
            else {
              lVar5 = (long)puStack_78 - (long)local_80 >> 3;
              lVar16 = lVar5 + 2;
              if (-1 < lVar5 + 1) {
                lVar16 = lVar5 + 1;
              }
              __n = (long)local_70 - (long)puStack_78;
              puVar15 = puStack_78 + -(lVar16 >> 1);
              if (__n != 0) {
                memmove(puVar15,puStack_78,__n);
              }
              local_70 = (undefined8 *)((long)puVar15 + __n);
              puStack_78 = puStack_78 + -(lVar16 >> 1);
            }
          }
          uVar17 = uVar17 - 1;
          *local_70 = *puVar18;
          local_70 = local_70 + 1;
          puVar18 = (undefined8 *)(param_1[1] + 8);
          param_1[1] = (long)puVar18;
        } while (uVar17 != 0);
      }
      puVar6 = (undefined8 *)param_1[2];
      puVar15 = puVar18;
      if (puVar6 != puVar18) {
        do {
          puVar6 = puVar6 + -1;
          FUN_016e6f20(&local_80,puVar6);
        } while (puVar6 != (undefined8 *)param_1[1]);
        puVar18 = (undefined8 *)param_1[2];
        puVar15 = puVar6;
      }
      puVar6 = (undefined8 *)*param_1;
      lVar16 = param_1[3];
      param_1[1] = (long)puStack_78;
      *param_1 = (long)local_80;
      param_1[3] = (long)local_68;
      param_1[2] = (long)local_70;
      param_1[4] = param_1[4] + lVar7;
      local_70 = puVar18;
      if ((long)puVar18 - (long)puVar15 != 0) {
        local_70 = puVar18 + (((long)puVar18 - (long)puVar15) - 8U >> 3 ^ 0xffffffffffffffff);
      }
      if (puVar6 != (undefined8 *)0x0) {
        local_80 = puVar6;
        puStack_78 = puVar15;
        local_68 = (undefined8 *)lVar16;
        free(puVar6);
      }
    }
    else {
      uVar8 = uVar12;
      if (param_1[3] != param_1[2]) {
        do {
          local_80 = (undefined8 *)FUN_0068b3fc(0xff0);
          FUN_016e6d24(param_1,&local_80);
          uVar12 = uVar12 - 1;
          if (uVar12 == 0) {
            param_1[4] = param_1[4] + uVar17 * -0xaa;
            goto joined_r0x016e69fc;
          }
          uVar8 = uVar12;
        } while (param_1[3] != param_1[2]);
      }
      do {
        local_80 = (undefined8 *)FUN_0068b3fc(0xff0);
        FUN_016e6f20(param_1,&local_80);
        lVar7 = param_1[4];
        uVar12 = uVar12 - 1;
        lVar16 = 0xa9;
        if (param_1[2] - param_1[1] != 8) {
          lVar16 = 0xaa;
        }
        param_1[4] = lVar16 + lVar7;
      } while (uVar12 != 0);
      uVar17 = uVar8 + uVar17;
      param_1[4] = lVar16 + lVar7 + uVar17 * -0xaa;
joined_r0x016e69fc:
      for (; uVar17 != 0; uVar17 = uVar17 - 1) {
        local_80 = *(undefined8 **)param_1[1];
        param_1[1] = (long)((undefined8 *)param_1[1] + 1);
        FUN_016e6d24(param_1,&local_80);
      }
    }
  }
  return;
}


// ==== 016e6d24  FUN_016e6d24  size=508

void FUN_016e6d24(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *__ptr;
  size_t __n;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *__src;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  puVar12 = (undefined8 *)param_1[2];
  puVar10 = puVar12;
  if (puVar12 != (undefined8 *)param_1[3]) goto LAB_016e6ef4;
  __ptr = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (__ptr <= __src && (long)__src - (long)__ptr != 0) {
    lVar8 = (long)__src - (long)__ptr >> 3;
    lVar5 = lVar8 + 2;
    if (-1 < lVar8 + 1) {
      lVar5 = lVar8 + 1;
    }
    __n = (long)puVar12 - (long)__src;
    if (__n != 0) {
      memmove(__src + -(lVar5 >> 1),__src,__n);
    }
    puVar10 = (undefined8 *)((long)(__src + -(lVar5 >> 1)) + __n);
    param_1[1] = param_1[1] + (lVar5 >> 1) * -8;
    param_1[2] = (long)puVar10;
    goto LAB_016e6ef4;
  }
  uVar9 = (long)puVar12 - (long)__ptr >> 2;
  if ((long)puVar12 - (long)__ptr == 0) {
    uVar9 = 1;
  }
  if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = uVar9 >> 2;
  lVar5 = FUN_0068b3fc(uVar9 * 8);
  puVar1 = (undefined8 *)(lVar5 + uVar15 * 8);
  uVar3 = (long)puVar12 - (long)__src;
  puVar10 = puVar1;
  if (uVar3 != 0) {
    uVar2 = uVar3;
    if ((long)uVar3 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar11 = (long)__src - (long)puVar12;
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    uVar13 = uVar11;
    if ((long)uVar11 <= (long)uVar3) {
      uVar13 = uVar3;
    }
    uVar13 = uVar2 * (uVar13 >> 3) * 8 - 8;
    puVar10 = (undefined8 *)((long)puVar1 + uVar3);
    puVar12 = puVar1;
    if (0x17 < uVar13) {
      uVar7 = uVar3;
      if ((long)uVar3 < 0) {
        uVar7 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar7) {
        uVar7 = 1;
      }
      uVar14 = uVar11;
      if ((long)uVar11 <= (long)uVar3) {
        uVar14 = uVar3;
      }
      lVar8 = uVar7 * (uVar14 >> 3);
      if ((__src + lVar8 <= (undefined8 *)(lVar5 + uVar15 * 8)) ||
         ((undefined8 *)(lVar5 + uVar15 * 8 + lVar8 * 8) <= __src)) {
        uVar13 = (uVar13 >> 3) + 1;
        uVar14 = uVar13 & 0x3ffffffffffffffc;
        puVar12 = __src + 2;
        __src = __src + uVar14;
        puVar6 = (undefined8 *)(lVar5 + uVar15 * 8 + 0x10);
        uVar7 = uVar14;
        do {
          puVar4 = puVar12 + -1;
          uVar16 = puVar12[-2];
          uVar18 = puVar12[1];
          uVar17 = *puVar12;
          puVar12 = puVar12 + 4;
          uVar7 = uVar7 - 4;
          puVar6[-1] = *puVar4;
          puVar6[-2] = uVar16;
          puVar6[1] = uVar18;
          *puVar6 = uVar17;
          puVar6 = puVar6 + 4;
        } while (uVar7 != 0);
        puVar12 = puVar1 + uVar14;
        if (uVar13 == uVar14) goto LAB_016e6edc;
      }
    }
    if ((long)uVar11 <= (long)uVar3) {
      uVar11 = uVar3;
    }
    do {
      puVar6 = puVar12 + 1;
      *puVar12 = *__src;
      puVar12 = puVar6;
      __src = __src + 1;
    } while ((undefined8 *)(lVar5 + uVar2 * (uVar11 >> 3) * 8 + uVar15 * 8) != puVar6);
  }
LAB_016e6edc:
  *param_1 = lVar5;
  param_1[1] = (long)puVar1;
  param_1[2] = (long)puVar10;
  param_1[3] = lVar5 + uVar9 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    puVar10 = (undefined8 *)param_1[2];
  }
LAB_016e6ef4:
  *puVar10 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}


// ==== 016e6f20  FUN_016e6f20  size=516

void FUN_016e6f20(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  ulong uVar2;
  size_t __n;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *__dest;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  __ptr = (undefined8 *)param_1[1];
  __dest = __ptr;
  if (__ptr != (undefined8 *)*param_1) goto LAB_016e70f8;
  uVar10 = param_1[2];
  uVar2 = param_1[3];
  if (uVar10 < uVar2) {
    lVar7 = (long)(uVar2 - uVar10) >> 3;
    lVar4 = lVar7 + 2;
    if (-1 < lVar7 + 1) {
      lVar4 = lVar7 + 1;
    }
    __n = uVar10 - (long)__ptr;
    __dest = (undefined8 *)(uVar10 + (lVar4 >> 1) * 8);
    if (__n != 0) {
      __dest = (undefined8 *)((long)__dest - __n);
      memmove(__dest,__ptr,__n);
    }
    param_1[1] = (long)__dest;
    param_1[2] = param_1[2] + (lVar4 >> 1) * 8;
    goto LAB_016e70f8;
  }
  uVar8 = (long)(uVar2 - (long)__ptr) >> 2;
  if (uVar2 - (long)__ptr == 0) {
    uVar8 = 1;
  }
  if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar16 = uVar8 + 3 >> 2;
  lVar4 = FUN_0068b3fc(uVar8 * 8);
  __dest = (undefined8 *)(lVar4 + uVar16 * 8);
  uVar2 = uVar10 - (long)__ptr;
  puVar9 = __dest;
  if (uVar2 != 0) {
    uVar1 = uVar2;
    if ((long)uVar2 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar10 = (long)__ptr - uVar10;
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    uVar13 = uVar10;
    if ((long)uVar10 <= (long)uVar2) {
      uVar13 = uVar2;
    }
    uVar13 = uVar1 * (uVar13 >> 3) * 8 - 8;
    puVar9 = (undefined8 *)((long)__dest + uVar2);
    puVar11 = __dest;
    puVar12 = __ptr;
    if (0x17 < uVar13) {
      uVar6 = uVar2;
      if ((long)uVar2 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar6) {
        uVar6 = 1;
      }
      uVar15 = uVar10;
      if ((long)uVar10 <= (long)uVar2) {
        uVar15 = uVar2;
      }
      lVar7 = uVar6 * (uVar15 >> 3);
      if ((__ptr + lVar7 <= (undefined8 *)(lVar4 + uVar16 * 8)) ||
         ((undefined8 *)(lVar4 + lVar7 * 8 + uVar16 * 8) <= __ptr)) {
        uVar13 = (uVar13 >> 3) + 1;
        uVar15 = uVar13 & 0x3ffffffffffffffc;
        puVar14 = __ptr + 2;
        puVar11 = __dest + uVar15;
        puVar12 = __ptr + uVar15;
        puVar5 = (undefined8 *)(lVar4 + uVar16 * 8 + 0x10);
        uVar6 = uVar15;
        do {
          puVar3 = puVar14 + -1;
          uVar17 = puVar14[-2];
          uVar19 = puVar14[1];
          uVar18 = *puVar14;
          puVar14 = puVar14 + 4;
          uVar6 = uVar6 - 4;
          puVar5[-1] = *puVar3;
          puVar5[-2] = uVar17;
          puVar5[1] = uVar19;
          *puVar5 = uVar18;
          puVar5 = puVar5 + 4;
        } while (uVar6 != 0);
        if (uVar13 == uVar15) goto LAB_016e70e0;
      }
    }
    if ((long)uVar10 <= (long)uVar2) {
      uVar10 = uVar2;
    }
    do {
      puVar14 = puVar11 + 1;
      *puVar11 = *puVar12;
      puVar11 = puVar14;
      puVar12 = puVar12 + 1;
    } while ((undefined8 *)(lVar4 + uVar1 * (uVar10 >> 3) * 8 + uVar16 * 8) != puVar14);
  }
LAB_016e70e0:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar9;
  param_1[3] = lVar4 + uVar8 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_016e70f8:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}


// ==== 016e7124  FUN_016e7124  size=1704

void FUN_016e7124(int *param_1,long param_2,uint param_3,uint param_4,pthread_mutex_t *param_5,
                 long param_6,ulong param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  int iVar21;
  long lVar22;
  undefined8 *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint *puVar27;
  uint local_84;
  uint local_80;
  uint uStack_7c;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  
  if ((2 < param_4) && (2 < param_9)) {
    lVar22 = *(long *)(param_1 + 2);
    param_4 = param_4 + param_3;
    if (param_3 < 2) {
      param_3 = 1;
    }
    uVar6 = *param_1 - 1U;
    if (param_4 <= *param_1 - 1U) {
      uVar6 = param_4;
    }
    iVar21 = (int)lVar22;
    param_9 = param_9 + param_8;
    uVar9 = (param_1[0xe] + iVar21) - 1;
    if (param_8 <= iVar21 + 1U) {
      param_8 = iVar21 + 1;
    }
    if (param_9 <= uVar9) {
      uVar9 = param_9;
    }
    local_78 = (uint *)FUN_0068b3fc(0x4b0);
    local_68 = local_78 + 300;
    local_70 = local_78;
    if (param_8 < uVar9) {
      uVar13 = (ulong)param_8;
      do {
        lVar16 = *(long *)(param_1 + 0xc);
        uVar12 = (uint)uVar13;
        lVar18 = *(long *)(param_1 + 6);
        uVar3 = uVar13 + 1;
        uVar11 = lVar16 + ((ulong)(uVar12 - 1) - lVar22);
        uVar20 = lVar16 + (uVar13 - lVar22);
        uVar5 = lVar16 + (uVar3 - lVar22);
        lVar22 = *(long *)(lVar18 + (uVar20 / 0xaa) * 8);
        lVar16 = (uVar20 % 0xaa) * 0x18;
        puVar23 = (undefined8 *)(lVar22 + lVar16 + 8);
        puVar14 = (uint *)*puVar23;
        puVar27 = *(uint **)(lVar22 + lVar16);
        if (puVar27 != puVar14) {
          puVar19 = (undefined8 *)(*(long *)(lVar18 + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18);
          puVar24 = (uint *)*puVar19;
          puVar17 = (undefined8 *)(*(long *)(lVar18 + (uVar11 / 0xaa) * 8) + (uVar11 % 0xaa) * 0x18)
          ;
          puVar25 = (uint *)*puVar17;
          puVar15 = puVar14;
          puVar26 = puVar27 + 2;
          if ((ulong)((long)puVar14 - (long)puVar27 >> 3) < 2) {
            puVar26 = puVar14;
          }
          do {
            puVar4 = local_70;
            puVar10 = local_78;
            uVar7 = *puVar27;
            if ((uVar7 < param_3) || (uVar6 <= uVar7)) goto LAB_016e72b0;
            if ((puVar15 == puVar14) || (*puVar15 + 1 != uVar7)) {
LAB_016e731c:
              if (((puVar26 == puVar14) || (*puVar26 != uVar7 + 1)) || (puVar26[1] < puVar27[1])) {
                puVar15 = (uint *)puVar17[1];
                for (puVar14 = puVar25; puVar14 != puVar15; puVar14 = puVar14 + 2) {
                  if (uVar7 <= *puVar14 + 1) {
                    uVar1 = uVar7 + 1;
                    puVar25 = puVar14;
                    if (*puVar14 <= uVar1) {
                      uVar2 = puVar27[1];
                      if ((param_7 & 1) == 0) {
                        if (uVar2 < puVar14[1]) goto LAB_016e72b0;
                      }
                      else if (uVar2 <= puVar14[1]) goto LAB_016e72b0;
                      if ((puVar15 + -2 != puVar14) && (puVar14[2] <= uVar1)) {
                        if ((param_7 & 1) == 0) {
                          if (uVar2 < puVar14[3]) goto LAB_016e72b0;
                        }
                        else if (uVar2 <= puVar14[3]) goto LAB_016e72b0;
                        if ((puVar15 + -4 != puVar14) && (puVar14[4] <= uVar1)) {
                          if ((param_7 & 1) == 0) {
                            if (uVar2 < puVar14[5]) goto LAB_016e72b0;
                          }
                          else if (uVar2 <= puVar14[5]) goto LAB_016e72b0;
                        }
                      }
                    }
                    break;
                  }
                  puVar25 = puVar15;
                }
                puVar15 = (uint *)puVar19[1];
                for (puVar14 = puVar24; puVar14 != puVar15; puVar14 = puVar14 + 2) {
                  uVar1 = *puVar14 + 1;
                  if (uVar7 <= uVar1) {
                    uVar2 = uVar7 + 1;
                    puVar24 = puVar14;
                    if (*puVar14 <= uVar2) {
                      uVar8 = puVar27[1];
                      if ((uVar1 == uVar7) && ((param_7 & 1) == 0)) {
                        if (uVar8 < puVar14[1]) goto LAB_016e72b0;
                      }
                      else if (uVar8 <= puVar14[1]) goto LAB_016e72b0;
                      if (((puVar15 + -2 != puVar14) && (puVar14[2] <= uVar2)) &&
                         ((uVar8 <= puVar14[3] ||
                          (((puVar15 + -4 != puVar14 && (puVar14[4] <= uVar2)) &&
                           (uVar8 <= puVar14[5])))))) goto LAB_016e72b0;
                    }
                    break;
                  }
                  puVar24 = puVar15;
                }
                if (param_6 == 0) {
                  uVar1 = puVar27[1];
                  if (local_70 < local_68) {
                    *local_70 = uVar7;
                    local_70[1] = uVar12;
                    local_70[2] = uVar1;
                    local_70 = local_70 + 3;
                  }
                  else {
                    lVar22 = (long)local_70 - (long)local_78 >> 2;
                    uVar11 = lVar22 * -0x5555555555555555 + 1;
                    if (0x1555555555555555 < uVar11) {
LAB_016e77bc:
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(&local_78);
                    }
                    lVar16 = (long)local_68 - (long)local_78 >> 2;
                    uVar20 = lVar16 * 0x5555555555555556;
                    if (uVar11 <= uVar20) {
                      uVar11 = uVar20;
                    }
                    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar16 * -0x5555555555555555)) {
                      uVar11 = 0x1555555555555555;
                    }
                    if (uVar11 == 0) {
                      lVar16 = 0;
                    }
                    else {
                      if (0x1555555555555555 < uVar11) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      lVar16 = FUN_0068b3fc(uVar11 * 0xc);
                    }
                    local_70 = (uint *)(lVar16 + lVar22 * 4);
                    *local_70 = uVar7;
                    local_70[1] = uVar12;
                    local_70[2] = uVar1;
                    puVar14 = local_70;
                    puVar15 = puVar4;
                    while (puVar4 != puVar10) {
                      puVar14[-3] = puVar4[-3];
                      puVar14[-2] = puVar4[-2];
                      puVar14[-1] = puVar4[-1];
                      puVar14 = puVar14 + -3;
                      puVar4 = puVar4 + -3;
                      puVar15 = local_78;
                    }
                    local_68 = (uint *)(lVar16 + uVar11 * 0xc);
                    local_70 = local_70 + 3;
                    local_78 = puVar14;
                    if (puVar15 != (uint *)0x0) {
                      free(puVar15);
                    }
                  }
                }
                else {
                  uVar11 = (**(code **)(**(long **)(param_6 + 8) + 0x10))
                                     (*(long **)(param_6 + 8),uVar7,uVar13,puVar27[1],&uStack_7c,
                                      &local_80,&local_84);
                  puVar14 = local_70;
                  puVar15 = local_78;
                  uVar2 = uStack_7c;
                  uVar1 = local_80;
                  uVar7 = local_84;
                  if ((uVar11 & 1) != 0) {
                    if (local_70 < local_68) {
                      *local_70 = uStack_7c;
                      local_70[1] = local_80;
                      local_70[2] = local_84;
                      local_70 = local_70 + 3;
                    }
                    else {
                      lVar22 = (long)local_70 - (long)local_78 >> 2;
                      uVar11 = lVar22 * -0x5555555555555555 + 1;
                      if (0x1555555555555555 < uVar11) goto LAB_016e77bc;
                      lVar16 = (long)local_68 - (long)local_78 >> 2;
                      uVar20 = lVar16 * 0x5555555555555556;
                      if (uVar11 <= uVar20) {
                        uVar11 = uVar20;
                      }
                      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar16 * -0x5555555555555555)) {
                        uVar11 = 0x1555555555555555;
                      }
                      if (uVar11 == 0) {
                        lVar16 = 0;
                      }
                      else {
                        if (0x1555555555555555 < uVar11) {
                    /* WARNING: Subroutine does not return */
                          abort();
                        }
                        lVar16 = FUN_0068b3fc(uVar11 * 0xc);
                      }
                      local_70 = (uint *)(lVar16 + lVar22 * 4);
                      *local_70 = uVar2;
                      local_70[1] = uVar1;
                      local_70[2] = uVar7;
                      puVar4 = local_70;
                      puVar10 = puVar14;
                      while (puVar14 != puVar15) {
                        puVar4[-3] = puVar14[-3];
                        puVar4[-2] = puVar14[-2];
                        puVar4[-1] = puVar14[-1];
                        puVar4 = puVar4 + -3;
                        puVar14 = puVar14 + -3;
                        puVar10 = local_78;
                      }
                      local_68 = (uint *)(lVar16 + uVar11 * 0xc);
                      local_70 = local_70 + 3;
                      local_78 = puVar4;
                      if (puVar10 != (uint *)0x0) {
                        free(puVar10);
                      }
                    }
                  }
                }
              }
            }
            else if ((param_7 & 1) == 0) {
              if (puVar15[1] <= puVar27[1]) goto LAB_016e731c;
            }
            else if (puVar15[1] < puVar27[1]) goto LAB_016e731c;
LAB_016e72b0:
            puVar14 = (uint *)*puVar23;
            puVar4 = puVar27 + 2;
            if (puVar26 != puVar14) {
              puVar26 = puVar26 + 2;
            }
            puVar15 = puVar27;
            puVar27 = puVar4;
          } while (puVar4 != puVar14);
        }
        if (uVar3 == uVar9) break;
        lVar22 = *(long *)(param_1 + 2);
        uVar13 = uVar3;
      } while( true );
    }
    if (param_5 != (pthread_mutex_t *)0x0) {
      pthread_mutex_lock(param_5);
    }
    FUN_016e77cc(param_2,*(undefined8 *)(param_2 + 8),local_78,local_70);
    if (param_5 != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(param_5);
    }
    if (local_78 != (uint *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
  }
  return;
}


// ==== 016e77cc  FUN_016e77cc  size=1556

undefined8 *
FUN_016e77cc(ulong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  void *__ptr;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  lVar15 = (long)param_4 - (long)param_3;
  if (lVar15 < 1) {
    return param_2;
  }
  puVar4 = (undefined8 *)param_1[1];
  uVar17 = *param_1;
  lVar5 = lVar15 >> 2;
  lVar19 = lVar5 * -0x5555555555555555;
  lVar12 = (long)(param_1[2] - (long)puVar4) >> 2;
  lVar6 = (long)((long)param_2 - uVar17) >> 2;
  uVar18 = lVar6 * -0x5555555555555555;
  if (lVar19 + lVar12 * 0x5555555555555555 == 0 || lVar19 < lVar12 * -0x5555555555555555) {
    lVar15 = (long)puVar4 - (long)param_2 >> 2;
    uVar3 = lVar15 * -0x5555555555555555;
    puVar11 = puVar4;
    if (lVar19 + lVar15 * 0x5555555555555555 != 0 && (long)uVar3 <= lVar19) {
      puVar2 = (undefined8 *)((long)param_3 + lVar15 * 4);
      if (puVar2 == param_4) {
        param_1[1] = (ulong)puVar4;
      }
      else {
        uVar7 = (long)param_4 + (~uVar3 * 0xc - (long)param_3);
        puVar16 = puVar2;
        if ((uVar7 < 0x54) ||
           ((uVar14 = ((long)param_4 + (~uVar3 * 0xc - (long)param_3)) / 0xc,
            puVar4 < (undefined8 *)((long)param_3 + (uVar3 + uVar14) * 0xc + 0xc) &&
            (puVar2 < (undefined8 *)((long)puVar4 + uVar14 * 0xc + 0xc))))) {
LAB_016e7924:
          do {
            *(undefined4 *)puVar11 = *(undefined4 *)puVar16;
            *(undefined4 *)((long)puVar11 + 4) = *(undefined4 *)((long)puVar16 + 4);
            puVar8 = (undefined8 *)((long)puVar16 + 0xc);
            *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar16 + 1);
            puVar11 = (undefined8 *)((long)puVar11 + 0xc);
            puVar16 = puVar8;
          } while (puVar8 != param_4);
        }
        else {
          uVar3 = uVar7 / 0xc + 1;
          uVar14 = uVar3 & 0x3ffffffffffffff8;
          puVar11 = (undefined8 *)((long)puVar4 + uVar14 * 0xc);
          puVar16 = puVar4;
          uVar7 = uVar14;
          puVar8 = puVar2;
          do {
            uVar22 = *puVar8;
            uVar21 = puVar8[3];
            uVar20 = puVar8[2];
            uVar26 = puVar8[9];
            uVar25 = puVar8[8];
            uVar24 = puVar8[0xb];
            uVar23 = puVar8[10];
            uVar28 = puVar8[5];
            uVar27 = puVar8[4];
            uVar30 = puVar8[7];
            uVar29 = puVar8[6];
            uVar7 = uVar7 - 8;
            puVar16[1] = puVar8[1];
            *puVar16 = uVar22;
            puVar16[3] = uVar21;
            puVar16[2] = uVar20;
            puVar16[9] = uVar26;
            puVar16[8] = uVar25;
            puVar16[0xb] = uVar24;
            puVar16[10] = uVar23;
            puVar16[5] = uVar28;
            puVar16[4] = uVar27;
            puVar16[7] = uVar30;
            puVar16[6] = uVar29;
            puVar16 = puVar16 + 0xc;
            puVar8 = puVar8 + 0xc;
          } while (uVar7 != 0);
          puVar16 = (undefined8 *)((long)puVar2 + uVar14 * 0xc);
          if (uVar3 != uVar14) goto LAB_016e7924;
        }
        param_1[1] = (ulong)puVar11;
      }
      param_4 = puVar2;
      if ((long)puVar4 - (long)param_2 < 1) {
        return param_2;
      }
    }
    puVar16 = (undefined8 *)((long)puVar11 + lVar5 * -4);
    lVar15 = (long)puVar11 - (long)((long)param_2 + lVar5 * 4);
    puVar2 = puVar11;
    if (puVar16 < puVar4) {
      lVar5 = (lVar15 >> 2) * -0x5555555555555555 + uVar18;
      uVar18 = (long)puVar4 + ~uVar17 + lVar5 * -0xc;
      puVar8 = puVar16;
      if ((0x53 < uVar18) &&
         ((uVar3 = ((long)puVar4 + ~uVar17 + lVar5 * -0xc) / 0xc,
          (undefined8 *)(uVar17 + (lVar5 + uVar3) * 0xc + 0xc) <= puVar11 ||
          ((undefined8 *)((long)puVar11 + uVar3 * 0xc + 0xc) <= puVar16)))) {
        uVar17 = uVar18 / 0xc + 1;
        uVar3 = uVar17 & 0x3ffffffffffffff8;
        puVar8 = (undefined8 *)((long)puVar16 + uVar3 * 0xc);
        puVar2 = (undefined8 *)((long)puVar11 + uVar3 * 0xc);
        puVar13 = puVar16;
        puVar10 = puVar11;
        uVar18 = uVar3;
        do {
          uVar22 = *puVar13;
          uVar21 = puVar13[3];
          uVar20 = puVar13[2];
          uVar26 = puVar13[9];
          uVar25 = puVar13[8];
          uVar24 = puVar13[0xb];
          uVar23 = puVar13[10];
          uVar28 = puVar13[5];
          uVar27 = puVar13[4];
          uVar30 = puVar13[7];
          uVar29 = puVar13[6];
          uVar18 = uVar18 - 8;
          puVar10[1] = puVar13[1];
          *puVar10 = uVar22;
          puVar10[3] = uVar21;
          puVar10[2] = uVar20;
          puVar10[9] = uVar26;
          puVar10[8] = uVar25;
          puVar10[0xb] = uVar24;
          puVar10[10] = uVar23;
          puVar10[5] = uVar28;
          puVar10[4] = uVar27;
          puVar10[7] = uVar30;
          puVar10[6] = uVar29;
          puVar10 = puVar10 + 0xc;
          puVar13 = puVar13 + 0xc;
        } while (uVar18 != 0);
        if (uVar17 == uVar3) goto LAB_016e7a84;
      }
      do {
        *(undefined4 *)puVar2 = *(undefined4 *)puVar8;
        *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)((long)puVar8 + 4);
        puVar10 = puVar8 + 1;
        puVar8 = (undefined8 *)((long)puVar8 + 0xc);
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)puVar10;
        puVar2 = (undefined8 *)((long)puVar2 + 0xc);
      } while (puVar8 < puVar4);
    }
LAB_016e7a84:
    param_1[1] = (ulong)puVar2;
    if (lVar15 != 0) {
      do {
        if (puVar16 != puVar11) {
          *(undefined4 *)((long)puVar11 + -0xc) = *(undefined4 *)((long)puVar16 + -0xc);
          *(undefined4 *)(puVar11 + -1) = *(undefined4 *)(puVar16 + -1);
        }
        puVar1 = (undefined4 *)((long)puVar16 + -4);
        puVar16 = (undefined8 *)((long)puVar16 + -0xc);
        *(undefined4 *)((long)puVar11 + -4) = *puVar1;
        puVar11 = (undefined8 *)((long)puVar11 + -0xc);
      } while (puVar16 != param_2);
    }
    puVar4 = param_2;
    if (param_4 == param_3) {
      return param_2;
    }
    do {
      if (param_3 != puVar4) {
        *(undefined4 *)puVar4 = *(undefined4 *)param_3;
        *(undefined4 *)((long)puVar4 + 4) = *(undefined4 *)((long)param_3 + 4);
      }
      puVar11 = param_3 + 1;
      param_3 = (undefined8 *)((long)param_3 + 0xc);
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)puVar11;
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
    } while (param_3 != param_4);
    return param_2;
  }
  uVar3 = lVar19 + ((long)((long)puVar4 - uVar17) >> 2) * -0x5555555555555555;
  if (0x1555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar12 = (long)(param_1[2] - uVar17) >> 2;
  uVar7 = lVar12 * 0x5555555555555556;
  if (uVar3 <= uVar7) {
    uVar3 = uVar7;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar12 * -0x5555555555555555)) {
    uVar3 = 0x1555555555555555;
  }
  if (uVar3 == 0) {
    lVar12 = 0;
  }
  else {
    if (0x1555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar12 = FUN_0068b3fc(uVar3 * 0xc);
  }
  puVar16 = (undefined8 *)(lVar12 + lVar6 * 4);
  puVar2 = (undefined8 *)((long)puVar16 + lVar5 * 4);
  puVar11 = puVar16;
  puVar4 = param_3;
  if ((lVar15 - 0xcU < 0x54) ||
     ((uVar7 = (lVar15 - 0xcU) / 0xc, puVar16 < (undefined8 *)((long)param_3 + uVar7 * 0xc + 0xc) &&
      (param_3 < (undefined8 *)(lVar12 + (uVar18 + uVar7) * 0xc + 0xc))))) {
LAB_016e7bb4:
    do {
      *(undefined4 *)puVar11 = *(undefined4 *)puVar4;
      *(undefined4 *)((long)puVar11 + 4) = *(undefined4 *)((long)puVar4 + 4);
      puVar8 = puVar4 + 1;
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)puVar8;
      puVar11 = (undefined8 *)((long)puVar11 + 0xc);
    } while (puVar11 != puVar2);
  }
  else {
    uVar9 = uVar7 + 1 & 0x3ffffffffffffff8;
    puVar11 = (undefined8 *)((long)puVar16 + uVar9 * 0xc);
    puVar4 = (undefined8 *)((long)param_3 + uVar9 * 0xc);
    uVar14 = uVar9;
    puVar8 = puVar16;
    do {
      puVar10 = param_3 + 1;
      uVar22 = *param_3;
      uVar21 = param_3[3];
      uVar20 = param_3[2];
      uVar26 = param_3[9];
      uVar25 = param_3[8];
      uVar24 = param_3[0xb];
      uVar23 = param_3[10];
      uVar28 = param_3[5];
      uVar27 = param_3[4];
      uVar30 = param_3[7];
      uVar29 = param_3[6];
      param_3 = param_3 + 0xc;
      uVar14 = uVar14 - 8;
      puVar8[1] = *puVar10;
      *puVar8 = uVar22;
      puVar8[3] = uVar21;
      puVar8[2] = uVar20;
      puVar8[5] = uVar28;
      puVar8[4] = uVar27;
      puVar8[7] = uVar30;
      puVar8[6] = uVar29;
      puVar8[9] = uVar26;
      puVar8[8] = uVar25;
      puVar8[0xb] = uVar24;
      puVar8[10] = uVar23;
      puVar8 = puVar8 + 0xc;
    } while (uVar14 != 0);
    if (uVar7 + 1 != uVar9) goto LAB_016e7bb4;
  }
  puVar10 = (undefined8 *)*param_1;
  puVar4 = puVar16;
  puVar11 = puVar16;
  puVar8 = param_2;
  if (puVar10 != param_2) {
    do {
      puVar13 = (undefined8 *)((long)puVar8 + -0xc);
      puVar4 = (undefined8 *)((long)puVar11 + -0xc);
      *(undefined4 *)puVar4 = *(undefined4 *)puVar13;
      *(undefined4 *)(puVar11 + -1) = *(undefined4 *)(puVar8 + -1);
      *(undefined4 *)((long)puVar11 + -4) = *(undefined4 *)((long)puVar8 + -4);
      puVar11 = puVar4;
      puVar8 = puVar13;
    } while (puVar10 != puVar13);
  }
  puVar11 = (undefined8 *)param_1[1];
  uVar3 = lVar12 + uVar3 * 0xc;
  if (puVar11 == param_2) {
    __ptr = (void *)*param_1;
    *param_1 = (ulong)puVar4;
    param_1[1] = (ulong)puVar2;
    param_1[2] = uVar3;
    goto joined_r0x016e7ce0;
  }
  uVar7 = (long)puVar11 + (~uVar18 * 0xc - uVar17);
  if ((uVar7 < 0x54) ||
     ((uVar14 = ((long)puVar11 + (~uVar18 * 0xc - uVar17)) / 0xc,
      puVar2 < (undefined8 *)(uVar17 + (uVar18 + uVar14) * 0xc + 0xc) &&
      (param_2 < (undefined8 *)(lVar12 + (lVar19 + uVar18 + uVar14) * 0xc + 0xc))))) {
LAB_016e7c94:
    do {
      *(undefined4 *)puVar2 = *(undefined4 *)param_2;
      *(undefined4 *)((long)puVar2 + 4) = *(undefined4 *)((long)param_2 + 4);
      puVar10 = (undefined8 *)((long)param_2 + 0xc);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 1);
      puVar8 = (undefined8 *)((long)puVar2 + 0xc);
      puVar2 = puVar8;
      param_2 = puVar10;
    } while (puVar10 != puVar11);
  }
  else {
    uVar17 = uVar7 / 0xc + 1;
    uVar7 = uVar17 & 0x3ffffffffffffff8;
    puVar8 = (undefined8 *)((long)puVar2 + uVar7 * 0xc);
    puVar10 = (undefined8 *)((long)param_2 + uVar7 * 0xc);
    uVar18 = uVar7;
    do {
      puVar13 = param_2 + 1;
      uVar22 = *param_2;
      uVar21 = param_2[3];
      uVar20 = param_2[2];
      uVar26 = param_2[9];
      uVar25 = param_2[8];
      uVar24 = param_2[0xb];
      uVar23 = param_2[10];
      uVar28 = param_2[5];
      uVar27 = param_2[4];
      uVar30 = param_2[7];
      uVar29 = param_2[6];
      param_2 = param_2 + 0xc;
      uVar18 = uVar18 - 8;
      puVar2[1] = *puVar13;
      *puVar2 = uVar22;
      puVar2[3] = uVar21;
      puVar2[2] = uVar20;
      puVar2[5] = uVar28;
      puVar2[4] = uVar27;
      puVar2[7] = uVar30;
      puVar2[6] = uVar29;
      puVar2[9] = uVar26;
      puVar2[8] = uVar25;
      puVar2[0xb] = uVar24;
      puVar2[10] = uVar23;
      puVar2 = puVar2 + 0xc;
    } while (uVar18 != 0);
    puVar2 = puVar8;
    param_2 = puVar10;
    if (uVar17 != uVar7) goto LAB_016e7c94;
  }
  __ptr = (void *)*param_1;
  *param_1 = (ulong)puVar4;
  param_1[1] = (ulong)puVar8;
  param_1[2] = uVar3;
joined_r0x016e7ce0:
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar16;
}


// ==== 016e7de0  FUN_016e7de0  size=292

void FUN_016e7de0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *__ptr;
  
  puVar3 = (undefined4 *)*param_1;
  __ptr = (undefined4 *)param_1[1];
  lVar6 = (long)__ptr - (long)puVar3 >> 2;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)puVar3 >> 2;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0xc);
  }
  puVar4 = (undefined8 *)(lVar7 + lVar6 * 4);
  *puVar4 = *param_2;
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
  puVar2 = (undefined4 *)((long)puVar4 + 0xc);
  puVar5 = puVar4;
  if (__ptr != puVar3) {
    do {
      puVar9 = __ptr + -3;
      puVar4 = (undefined8 *)((long)puVar5 + -0xc);
      *(undefined4 *)puVar4 = *puVar9;
      *(undefined4 *)(puVar5 + -1) = __ptr[-2];
      *(undefined4 *)((long)puVar5 + -4) = __ptr[-1];
      puVar5 = puVar4;
      __ptr = puVar9;
    } while (puVar3 != puVar9);
    __ptr = (undefined4 *)*param_1;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar7 + uVar1 * 0xc;
  if (__ptr != (undefined4 *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 016e7f04  FUN_016e7f04  size=1464

void FUN_016e7f04(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 local_70;
  undefined4 local_68;
  
LAB_016e7f3c:
  puVar6 = (undefined8 *)((long)param_2 - 0xc);
  puVar7 = param_1;
LAB_016e7f4c:
  param_1 = puVar7;
  uVar4 = (long)param_2 - (long)param_1;
  switch(((long)uVar4 >> 2) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_016e82d8_caseD_0;
  case 2:
    uVar4 = (*(code *)*param_3)(puVar6,param_1);
    if ((uVar4 & 1) == 0) {
      return;
    }
    uVar15 = *param_1;
    uVar1 = *(undefined4 *)(param_1 + 1);
    if (param_1 != puVar6) {
      *(undefined4 *)param_1 = *(undefined4 *)((long)param_2 - 0xc);
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)(param_2 + -1);
    }
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_2 - 4);
    *(undefined8 *)((long)param_2 - 0xc) = uVar15;
    *(undefined4 *)((long)param_2 - 4) = uVar1;
    return;
  case 3:
    FUN_016e84bc(param_1,(undefined4 *)((long)param_1 + 0xc),puVar6,param_3);
    return;
  case 4:
    FUN_016e866c(param_1,(undefined4 *)((long)param_1 + 0xc),param_1 + 3,puVar6,param_3);
    return;
  case 5:
    FUN_016e8794(param_1,(undefined4 *)((long)param_1 + 0xc),param_1 + 3,
                 (undefined4 *)((long)param_1 + 0x24),puVar6,param_3);
    return;
  default:
    if (0x53 < (long)uVar4) {
      if ((long)uVar4 < 0x2ed5) {
        puVar7 = (undefined8 *)((long)param_1 + ((ulong)((uint)uVar4 & 0xffff) / 0x18) * 0xc);
        iVar2 = FUN_016e84bc(param_1,puVar7,puVar6,param_3);
      }
      else {
        puVar7 = (undefined8 *)((long)param_1 + (uVar4 / 0x18) * 0xc);
        lVar5 = (uVar4 / 0x30) * 0xc;
        iVar2 = FUN_016e8794(param_1,(undefined4 *)((long)param_1 + lVar5),puVar7,
                             (undefined4 *)((long)puVar7 + lVar5),puVar6,param_3);
      }
      uVar4 = (*(code *)*param_3)(param_1,puVar7);
      puVar8 = param_2 + -3;
      puVar10 = puVar7;
      if ((uVar4 & 1) == 0) break;
      puVar8 = (undefined8 *)((long)param_1 + 0xc);
      puVar13 = puVar6;
      if (puVar8 < puVar6) goto LAB_016e808c;
      goto LAB_016e8000;
    }
    FUN_016e84bc(param_1,(undefined4 *)((long)param_1 + 0xc),param_1 + 3,param_3);
    if ((undefined8 *)((long)param_1 + 0x24U) == param_2) {
      return;
    }
    lVar5 = 0;
    puVar7 = (undefined8 *)((long)param_1 + 0x24U);
    puVar6 = param_1 + 3;
    goto LAB_016e8428;
  }
  while (puVar13 = puVar8, param_1 != puVar13) {
    uVar4 = (*(code *)*param_3)(puVar13,puVar7);
    puVar8 = (undefined8 *)((long)puVar13 + -0xc);
    if ((uVar4 & 1) != 0) goto code_r0x016e8030;
  }
  puVar10 = (undefined8 *)((long)param_1 + 0xc);
  uVar4 = (*(code *)*param_3)(param_1,puVar6);
  if ((uVar4 & 1) == 0) {
    if (puVar10 == puVar6) {
      return;
    }
    puVar10 = param_1 + 3;
    while (uVar4 = (*(code *)*param_3)(param_1,(undefined4 *)((long)puVar10 - 0xc)),
          (uVar4 & 1) == 0) {
      puVar10 = (undefined8 *)((long)puVar10 + 0xc);
      if (param_2 == puVar10) {
        return;
      }
    }
    uVar15 = *(undefined8 *)((long)puVar10 - 0xc);
    uVar1 = *(undefined4 *)((long)puVar10 - 4);
    *(undefined4 *)((long)puVar10 - 0xc) = *(undefined4 *)((long)param_2 - 0xc);
    *(undefined4 *)(puVar10 + -1) = *(undefined4 *)(param_2 + -1);
    *(undefined4 *)((long)puVar10 - 4) = *(undefined4 *)((long)param_2 - 4);
    *(undefined8 *)((long)param_2 - 0xc) = uVar15;
    *(undefined4 *)((long)param_2 - 4) = uVar1;
  }
  puVar8 = puVar6;
  if (puVar10 == puVar6) {
    return;
  }
  while( true ) {
    puVar7 = (undefined8 *)((long)puVar10 - 0xc);
    do {
      puVar13 = puVar7;
      puVar7 = (undefined8 *)((long)puVar13 + 0xc);
      uVar4 = (*(code *)*param_3)(param_1,puVar7);
    } while ((uVar4 & 1) == 0);
    puVar10 = puVar13 + 3;
    do {
      puVar9 = puVar8;
      puVar8 = (undefined8 *)((long)puVar9 + -0xc);
      uVar4 = (*(code *)*param_3)(param_1,puVar8);
    } while ((uVar4 & 1) != 0);
    if (puVar8 <= puVar7) break;
    uVar15 = *puVar7;
    uVar1 = *(undefined4 *)((long)puVar13 + 0x14);
    *(undefined4 *)puVar7 = *(undefined4 *)puVar8;
    *(undefined4 *)(puVar13 + 2) = *(undefined4 *)(puVar9 + -1);
    *(undefined4 *)((long)puVar13 + 0x14) = *(undefined4 *)((long)puVar9 + -4);
    *puVar8 = uVar15;
    *(undefined4 *)((long)puVar9 + -4) = uVar1;
  }
  goto LAB_016e7f4c;
code_r0x016e8030:
  uVar15 = *param_1;
  uVar1 = *(undefined4 *)(param_1 + 1);
  iVar2 = iVar2 + 1;
  *(undefined4 *)param_1 = *(undefined4 *)puVar13;
  *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)puVar13 + 4);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar13 + 1);
  *puVar13 = uVar15;
  *(undefined4 *)(puVar13 + 1) = uVar1;
  puVar8 = (undefined8 *)((long)param_1 + 0xc);
  if (puVar8 < puVar13) {
LAB_016e808c:
    while( true ) {
      puVar7 = puVar10;
      lVar5 = (long)puVar8 - (long)puVar13;
      puVar9 = (undefined8 *)((long)puVar8 - 0xc);
      do {
        puVar10 = puVar9;
        lVar14 = lVar5;
        puVar9 = (undefined8 *)((long)puVar10 + 0xc);
        uVar4 = (*(code *)*param_3)(puVar9,puVar7);
        lVar5 = lVar14 + 0xc;
      } while ((uVar4 & 1) != 0);
      puVar8 = puVar10 + 3;
      do {
        puVar12 = puVar13;
        puVar13 = (undefined8 *)((long)puVar12 + -0xc);
        uVar4 = (*(code *)*param_3)(puVar13,puVar7);
        lVar14 = lVar14 + 0xc;
      } while ((uVar4 & 1) == 0);
      if (puVar13 < puVar9) break;
      uVar15 = *puVar9;
      if (lVar14 != 0) {
        *(undefined4 *)puVar9 = *(undefined4 *)puVar13;
        *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar12 + -1);
      }
      uVar1 = *(undefined4 *)((long)puVar10 + 0x14);
      iVar2 = iVar2 + 1;
      *(undefined4 *)((long)puVar10 + 0x14) = *(undefined4 *)((long)puVar12 + -4);
      *puVar13 = uVar15;
      *(undefined4 *)((long)puVar12 + -4) = uVar1;
      puVar10 = puVar13;
      if (puVar7 != puVar9) {
        puVar10 = puVar7;
      }
    }
    if (puVar9 == puVar7) goto LAB_016e814c;
  }
  else {
LAB_016e8000:
    puVar9 = (undefined8 *)((long)param_1 + 0xc);
    if (puVar9 == puVar7) goto LAB_016e814c;
  }
  uVar4 = (*(code *)*param_3)(puVar7,puVar9);
  if ((uVar4 & 1) != 0) {
    uVar15 = *puVar9;
    uVar1 = *(undefined4 *)(puVar9 + 1);
    iVar2 = iVar2 + 1;
    *(undefined4 *)puVar9 = *(undefined4 *)puVar7;
    *(undefined4 *)((long)puVar9 + 4) = *(undefined4 *)((long)puVar7 + 4);
    *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar7 + 1);
    *puVar7 = uVar15;
    *(undefined4 *)(puVar7 + 1) = uVar1;
  }
LAB_016e814c:
  if (iVar2 == 0) {
    uVar4 = FUN_016e890c(param_1,puVar9,param_3);
    uVar3 = FUN_016e890c((undefined8 *)((long)puVar9 + 0xcU),param_2,param_3);
    if ((uVar3 & 1) != 0) goto LAB_016e82b8;
    puVar7 = (undefined8 *)((long)puVar9 + 0xcU);
    if ((uVar4 & 1) != 0) goto LAB_016e7f4c;
  }
  if (((long)param_2 - (long)puVar9 >> 2) * -0x5555555555555555 <=
      ((long)puVar9 - (long)param_1 >> 2) * -0x5555555555555555) {
    FUN_016e7f04((undefined4 *)((long)puVar9 + 0xc),param_2,param_3);
    param_2 = puVar9;
    goto LAB_016e7f3c;
  }
  FUN_016e7f04(param_1,puVar9,param_3);
  puVar7 = (undefined8 *)((long)puVar9 + 0xc);
  goto LAB_016e7f4c;
LAB_016e82b8:
  param_2 = puVar9;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_016e7f3c;
LAB_016e8428:
  puVar10 = puVar7;
  uVar4 = (*(code *)*param_3)(puVar10,puVar6);
  if ((uVar4 & 1) != 0) {
    local_70 = *puVar10;
    local_68 = *(undefined4 *)(puVar10 + 1);
    lVar14 = lVar5;
    do {
      lVar11 = lVar14;
      *(undefined8 *)((long)param_1 + lVar11 + 0x24) =
           *(undefined8 *)((long)param_1 + lVar11 + 0x18);
      *(undefined4 *)((long)param_1 + lVar11 + 0x2c) =
           *(undefined4 *)((long)param_1 + lVar11 + 0x20);
      puVar7 = param_1;
      uVar15 = local_70;
      if (lVar11 == -0x18) goto joined_r0x016e84a4;
      uVar4 = (*(code *)*param_3)(&local_70,(long)param_1 + lVar11 + 0xc);
      lVar14 = lVar11 + -0xc;
    } while ((uVar4 & 1) != 0);
    puVar7 = (undefined8 *)((long)param_1 + lVar11 + 0x18);
    uVar15 = local_70;
joined_r0x016e84a4:
    if (puVar7 != &local_70) {
      local_70._0_4_ = (undefined4)uVar15;
      *(undefined4 *)puVar7 = (undefined4)local_70;
      local_70._4_4_ = (undefined4)((ulong)uVar15 >> 0x20);
      *(undefined4 *)((long)puVar7 + 4) = local_70._4_4_;
    }
    *(undefined4 *)(puVar7 + 1) = local_68;
    local_70 = uVar15;
  }
  lVar5 = lVar5 + 0xc;
  puVar7 = (undefined8 *)((long)puVar10 + 0xcU);
  puVar6 = puVar10;
  if ((undefined8 *)((long)puVar10 + 0xcU) == param_2) {
switchD_016e82d8_caseD_0:
    return;
  }
  goto LAB_016e8428;
}


// ==== 016e84bc  FUN_016e84bc  size=432

undefined8
FUN_016e84bc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  uVar4 = (*(code *)*param_4)(param_2,param_1);
  uVar5 = (*(code *)*param_4)(param_3,param_2);
  if ((uVar4 & 1) == 0) {
    if ((uVar5 & 1) == 0) {
      return 0;
    }
    uVar6 = *param_2;
    uVar1 = *(undefined4 *)(param_2 + 1);
    if (param_2 != param_3) {
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
    }
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
    *param_3 = uVar6;
    *(undefined4 *)(param_3 + 1) = uVar1;
    uVar4 = (*(code *)*param_4)(param_2,param_1);
    if ((uVar4 & 1) == 0) {
      return 1;
    }
    uVar6 = *param_1;
    uVar1 = *(undefined4 *)(param_1 + 1);
    if (param_1 != param_2) {
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
    }
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *param_2 = uVar6;
    *(undefined4 *)(param_2 + 1) = uVar1;
  }
  else {
    uVar1 = *(undefined4 *)param_1;
    uVar2 = *(undefined4 *)((long)param_1 + 4);
    uVar3 = *(undefined4 *)(param_1 + 1);
    if ((uVar5 & 1) != 0) {
      if (param_1 != param_3) {
        *(undefined4 *)param_1 = *(undefined4 *)param_3;
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_3 + 4);
      }
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      *(undefined4 *)param_3 = uVar1;
      *(undefined4 *)((long)param_3 + 4) = uVar2;
      *(undefined4 *)(param_3 + 1) = uVar3;
      return 1;
    }
    if (param_1 != param_2) {
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
    }
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)param_2 = uVar1;
    *(undefined4 *)((long)param_2 + 4) = uVar2;
    *(undefined4 *)(param_2 + 1) = uVar3;
    uVar4 = (*(code *)*param_4)(param_3,param_2);
    if ((uVar4 & 1) == 0) {
      return 1;
    }
    uVar6 = *param_2;
    uVar1 = *(undefined4 *)(param_2 + 1);
    if (param_2 != param_3) {
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
    }
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
    *param_3 = uVar6;
    *(undefined4 *)(param_3 + 1) = uVar1;
  }
  return 2;
}


// ==== 016e866c  FUN_016e866c  size=296

int FUN_016e866c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_016e84bc();
  uVar3 = (*(code *)*param_5)(param_4,param_3);
  if ((uVar3 & 1) != 0) {
    uVar4 = *param_3;
    uVar1 = *(undefined4 *)(param_3 + 1);
    if (param_3 != param_4) {
      *(undefined4 *)param_3 = *(undefined4 *)param_4;
      *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
    }
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_4 + 1);
    *param_4 = uVar4;
    *(undefined4 *)(param_4 + 1) = uVar1;
    uVar3 = (*(code *)*param_5)(param_3,param_2);
    if ((uVar3 & 1) == 0) {
      iVar2 = iVar2 + 1;
    }
    else {
      uVar4 = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      if (param_2 != param_3) {
        *(undefined4 *)param_2 = *(undefined4 *)param_3;
        *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
      }
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
      *param_3 = uVar4;
      *(undefined4 *)(param_3 + 1) = uVar1;
      uVar3 = (*(code *)*param_5)(param_2,param_1);
      if ((uVar3 & 1) == 0) {
        iVar2 = iVar2 + 2;
      }
      else {
        uVar4 = *param_1;
        uVar1 = *(undefined4 *)(param_1 + 1);
        if (param_1 != param_2) {
          *(undefined4 *)param_1 = *(undefined4 *)param_2;
          *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
        }
        iVar2 = iVar2 + 3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
        *param_2 = uVar4;
        *(undefined4 *)(param_2 + 1) = uVar1;
      }
    }
  }
  return iVar2;
}


// ==== 016e8794  FUN_016e8794  size=376

int FUN_016e8794(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                undefined8 *param_5,undefined8 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_016e866c();
  uVar3 = (*(code *)*param_6)(param_5,param_4);
  if ((uVar3 & 1) != 0) {
    uVar4 = *param_4;
    uVar1 = *(undefined4 *)(param_4 + 1);
    if (param_4 != param_5) {
      *(undefined4 *)param_4 = *(undefined4 *)param_5;
      *(undefined4 *)((long)param_4 + 4) = *(undefined4 *)((long)param_5 + 4);
    }
    *(undefined4 *)(param_4 + 1) = *(undefined4 *)(param_5 + 1);
    *param_5 = uVar4;
    *(undefined4 *)(param_5 + 1) = uVar1;
    uVar3 = (*(code *)*param_6)(param_4,param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = iVar2 + 1;
    }
    else {
      uVar4 = *param_3;
      uVar1 = *(undefined4 *)(param_3 + 1);
      if (param_3 != param_4) {
        *(undefined4 *)param_3 = *(undefined4 *)param_4;
        *(undefined4 *)((long)param_3 + 4) = *(undefined4 *)((long)param_4 + 4);
      }
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_4 + 1);
      *param_4 = uVar4;
      *(undefined4 *)(param_4 + 1) = uVar1;
      uVar3 = (*(code *)*param_6)(param_3,param_2);
      if ((uVar3 & 1) == 0) {
        iVar2 = iVar2 + 2;
      }
      else {
        uVar4 = *param_2;
        uVar1 = *(undefined4 *)(param_2 + 1);
        if (param_2 != param_3) {
          *(undefined4 *)param_2 = *(undefined4 *)param_3;
          *(undefined4 *)((long)param_2 + 4) = *(undefined4 *)((long)param_3 + 4);
        }
        *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
        *param_3 = uVar4;
        *(undefined4 *)(param_3 + 1) = uVar1;
        uVar3 = (*(code *)*param_6)(param_2,param_1);
        if ((uVar3 & 1) == 0) {
          iVar2 = iVar2 + 3;
        }
        else {
          uVar4 = *param_1;
          uVar1 = *(undefined4 *)(param_1 + 1);
          if (param_1 != param_2) {
            *(undefined4 *)param_1 = *(undefined4 *)param_2;
            *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)((long)param_2 + 4);
          }
          iVar2 = iVar2 + 4;
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
          *param_2 = uVar4;
          *(undefined4 *)(param_2 + 1) = uVar1;
        }
      }
    }
  }
  return iVar2;
}


// ==== 016e890c  FUN_016e890c  size=564

uint FUN_016e890c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint extraout_w9;
  uint extraout_w9_00;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 local_60;
  uint local_58;
  
  uVar4 = 1;
  switch(((long)param_2 - (long)param_1 >> 2) * -0x5555555555555555) {
  case 0:
  case 1:
    break;
  case 2:
    uVar3 = (*(code *)*param_3)((undefined8 *)((long)param_2 + -0xc),param_1);
    if ((uVar3 & 1) == 0) {
      uVar4 = 1;
    }
    else {
      uVar12 = *param_1;
      uVar1 = *(undefined4 *)(param_1 + 1);
      if ((undefined8 *)((long)param_2 + -0xc) != param_1) {
        *(undefined4 *)param_1 = *(undefined4 *)((long)param_2 + -0xc);
        *(undefined4 *)((long)param_1 + 4) = *(undefined4 *)(param_2 + -1);
      }
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_2 + -4);
      *(undefined8 *)((long)param_2 + -0xc) = uVar12;
      *(undefined4 *)((long)param_2 + -4) = uVar1;
      uVar4 = 1;
    }
    break;
  case 3:
    FUN_016e84bc(param_1,(undefined4 *)((long)param_1 + 0xc),(undefined4 *)((long)param_2 + -0xc),
                 param_3);
    uVar4 = 1;
    break;
  case 4:
    FUN_016e866c(param_1,(undefined4 *)((long)param_1 + 0xc),param_1 + 3,
                 (undefined4 *)((long)param_2 + -0xc),param_3);
    uVar4 = 1;
    break;
  case 5:
    FUN_016e8794(param_1,(undefined4 *)((long)param_1 + 0xc),param_1 + 3,
                 (undefined4 *)((long)param_1 + 0x24),(undefined4 *)((long)param_2 + -0xc),param_3);
    uVar4 = 1;
    break;
  default:
    FUN_016e84bc(param_1,(undefined4 *)((long)param_1 + 0xc),param_1 + 3,param_3);
    uVar7 = extraout_w9;
    if ((undefined8 *)((long)param_1 + 0x24) != param_2) {
      lVar9 = 0;
      iVar10 = 0;
      puVar6 = (undefined8 *)((long)param_1 + 0x24);
      puVar8 = param_1 + 3;
      do {
        puVar5 = puVar6;
        uVar3 = (*(code *)*param_3)(puVar5,puVar8);
        uVar7 = extraout_w9_00;
        if ((uVar3 & 1) != 0) {
          local_60 = *puVar5;
          local_58 = *(uint *)(puVar5 + 1);
          lVar2 = lVar9;
          do {
            lVar11 = lVar2;
            *(undefined8 *)((long)param_1 + lVar11 + 0x24) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0x18);
            *(undefined4 *)((long)param_1 + lVar11 + 0x2c) =
                 *(undefined4 *)((long)param_1 + lVar11 + 0x20);
            if (lVar11 == -0x18) {
              puVar6 = param_1;
              if (param_1 == &local_60) goto LAB_016e89ec;
              goto LAB_016e8a90;
            }
            uVar3 = (*(code *)*param_3)(&local_60,(long)param_1 + lVar11 + 0xc);
            lVar2 = lVar11 + -0xc;
          } while ((uVar3 & 1) != 0);
          puVar6 = (undefined8 *)((long)param_1 + lVar11 + 0x18);
          if (puVar6 != &local_60) {
LAB_016e8a90:
            *(undefined4 *)puVar6 = (undefined4)local_60;
            *(undefined4 *)((long)puVar6 + 4) = local_60._4_4_;
          }
LAB_016e89ec:
          iVar10 = iVar10 + 1;
          *(uint *)(puVar6 + 1) = local_58;
          uVar7 = local_58;
          if (iVar10 == 8) {
            uVar4 = 0;
            uVar7 = (uint)((undefined8 *)((long)puVar5 + 0xc) == param_2);
            goto LAB_016e8b1c;
          }
        }
        lVar9 = lVar9 + 0xc;
        puVar6 = (undefined8 *)((long)puVar5 + 0xc);
        puVar8 = puVar5;
      } while ((undefined8 *)((long)puVar5 + 0xc) != param_2);
    }
    uVar4 = 1;
LAB_016e8b1c:
    uVar4 = uVar4 | uVar7;
  }
  return uVar4 & 1;
}


// ==== 016e8b40  FUN_016e8b40  size=308

void FUN_016e8b40(long *param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  float *__ptr;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  float fVar10;
  float local_48;
  float fStack_44;
  
  pfVar3 = (float *)*param_1;
  __ptr = (float *)param_1[1];
  lVar9 = (long)__ptr - (long)pfVar3 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[2] - (long)pfVar3 >> 3;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)pfVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  fVar10 = *param_3;
  pfVar8 = (float *)(lVar4 + lVar9 * 0x10);
  sincosf(*param_2,&fStack_44,&local_48);
  pfVar2 = pfVar8 + 4;
  pfVar8[2] = -fStack_44;
  pfVar8[3] = local_48;
  *pfVar8 = local_48 * -fVar10;
  pfVar8[1] = fStack_44 * -fVar10;
  pfVar7 = pfVar8;
  if (__ptr != pfVar3) {
    do {
      pfVar6 = __ptr + -4;
      pfVar8 = pfVar7 + -4;
      *pfVar8 = *pfVar6;
      pfVar7[-3] = __ptr[-3];
      pfVar7[-2] = __ptr[-2];
      pfVar7[-1] = __ptr[-1];
      __ptr = pfVar6;
      pfVar7 = pfVar8;
    } while (pfVar3 != pfVar6);
    __ptr = (float *)*param_1;
  }
  *param_1 = (long)pfVar8;
  param_1[1] = (long)pfVar2;
  param_1[2] = lVar4 + uVar1 * 0x10;
  if (__ptr != (float *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 016e8c74  FUN_016e8c74  size=224

void FUN_016e8c74(undefined8 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) + 1;
  if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 1;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x1ffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 2)) {
    uVar1 = 0x3fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 2);
  }
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 2) * 4);
  *puVar2 = *param_2;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 4);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 016e8d54  FUN_016e8d54  size=1408

void FUN_016e8d54(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
LAB_016e8d8c:
  puVar1 = param_4 + 3;
  puVar12 = param_2;
LAB_016e8d98:
  while( true ) {
    param_2 = puVar12;
    lVar6 = (long)param_2 - (long)param_4;
    uVar5 = (lVar6 >> 3) * -0x5555555555555555;
    switch(uVar5) {
    case 0:
    case 1:
      return;
    case 2:
      uVar5 = (*(code *)*param_5)(param_4,param_2 + -3);
      if ((uVar5 & 1) != 0) {
        uVar7 = param_2[-3];
        param_2[-3] = *param_4;
        *param_4 = uVar7;
        uVar7 = param_2[-2];
        param_2[-2] = param_4[1];
        param_4[1] = uVar7;
        uVar7 = param_2[-1];
        param_2[-1] = param_4[2];
        param_4[2] = uVar7;
        return;
      }
      return;
    case 3:
      FUN_016e92d4(param_1,param_2,param_2 + -3,param_2 + -3,param_3,param_4 + 3,param_5);
      return;
    case 4:
      FUN_016e9484(param_1,param_2,param_2 + -3,param_2 + -3,param_2 + -6,param_2 + -6,param_3,
                   param_4 + 3,param_5);
      return;
    case 5:
      FUN_016e95b4(param_1,param_2,param_2 + -3,param_2 + -3,param_2 + -6,param_2 + -6,param_2 + -9,
                   param_2 + -9,param_3,param_4 + 3,param_5);
      return;
    }
    if (lVar6 < 0xa8) {
      FUN_016e9744(param_1,param_2,param_3,param_4,param_5);
      return;
    }
    if (lVar6 < 0x5da9) {
      puVar12 = param_2 + (uVar5 >> 1 & 0x7fff) * -3;
      iVar3 = FUN_016e92d4(param_1,param_2,param_1,puVar12,param_3,puVar1,param_5);
    }
    else {
      puVar12 = param_2 + (uVar5 >> 1) * -3;
      iVar3 = FUN_016e95b4(param_1,param_2,param_2 + (uVar5 >> 2) * -3,param_2 + (uVar5 >> 2) * -3,
                           param_1,puVar12,puVar12 + (uVar5 >> 2) * -3,puVar12 + (uVar5 >> 2) * -3,
                           param_3,puVar1,param_5);
    }
    puVar11 = param_2 + -3;
    uVar5 = (*(code *)*param_5)(puVar11,puVar12 + -3);
    if ((uVar5 & 1) != 0) break;
    puVar10 = param_4;
    while (puVar9 = puVar10, param_2 + -6 != puVar9) {
      puVar10 = puVar9 + 3;
      uVar5 = (*(code *)*param_5)(puVar10,puVar12 + -3);
      if ((uVar5 & 1) != 0) goto code_r0x016e8ea8;
    }
    uVar5 = (*(code *)*param_5)(puVar11,param_4);
    puVar10 = puVar11;
    puVar12 = param_2 + -6;
    if ((uVar5 & 1) == 0) {
      do {
        puVar10 = puVar12;
        if (param_4 == puVar10) {
          return;
        }
        uVar5 = (*(code *)*param_5)(puVar11,puVar10);
        puVar12 = puVar10 + -3;
      } while ((uVar5 & 1) == 0);
      uVar7 = *puVar10;
      *puVar10 = *param_4;
      *param_4 = uVar7;
      uVar7 = puVar10[1];
      puVar10[1] = param_4[1];
      param_4[1] = uVar7;
      uVar7 = puVar10[2];
      puVar10[2] = param_4[2];
      param_4[2] = uVar7;
    }
    puVar9 = puVar1;
    if (puVar10 == puVar1) {
      return;
    }
    while( true ) {
      do {
        puVar12 = puVar10;
        puVar10 = puVar12 + -3;
        uVar5 = (*(code *)*param_5)(puVar11,puVar10);
      } while ((uVar5 & 1) == 0);
      do {
        puVar8 = puVar9;
        puVar9 = puVar8 + 3;
        uVar5 = (*(code *)*param_5)(puVar11,puVar8);
      } while ((uVar5 & 1) != 0);
      if (puVar12 <= puVar9) break;
      uVar7 = *puVar10;
      *puVar10 = *puVar8;
      *puVar8 = uVar7;
      uVar7 = puVar12[-2];
      puVar12[-2] = puVar8[1];
      puVar8[1] = uVar7;
      uVar7 = puVar12[-1];
      puVar12[-1] = puVar8[2];
      puVar8[2] = uVar7;
    }
  }
  puVar8 = puVar1;
  if (puVar1 < puVar11) goto LAB_016e8eec;
  goto LAB_016e8e74;
code_r0x016e8ea8:
  uVar7 = param_2[-3];
  puVar8 = puVar9 + 6;
  iVar3 = iVar3 + 1;
  param_2[-3] = *puVar10;
  *puVar10 = uVar7;
  uVar7 = param_2[-2];
  param_2[-2] = puVar9[4];
  puVar9[4] = uVar7;
  uVar7 = param_2[-1];
  param_2[-1] = puVar9[5];
  puVar9[5] = uVar7;
  if (puVar8 < puVar11) {
LAB_016e8eec:
    while( true ) {
      puVar11 = puVar11 + 3;
      do {
        puVar10 = puVar11;
        uVar5 = (*(code *)*param_5)(puVar10 + -6,puVar12 + -3);
        puVar11 = puVar10 + -3;
      } while ((uVar5 & 1) != 0);
      do {
        puVar9 = puVar8;
        puVar8 = puVar9 + 3;
        uVar5 = (*(code *)*param_5)(puVar9,puVar12 + -3);
      } while ((uVar5 & 1) == 0);
      if (puVar11 < puVar8) break;
      uVar7 = puVar10[-6];
      iVar3 = iVar3 + 1;
      puVar10[-6] = *puVar9;
      *puVar9 = uVar7;
      uVar7 = puVar10[-5];
      puVar2 = puVar8;
      if (puVar12 != puVar11) {
        puVar2 = puVar12;
      }
      puVar10[-5] = puVar9[1];
      puVar9[1] = uVar7;
      uVar7 = puVar10[-4];
      puVar10[-4] = puVar9[2];
      puVar9[2] = uVar7;
      puVar11 = puVar10 + -6;
      puVar12 = puVar2;
    }
    if (puVar11 == puVar12) goto LAB_016e8fc8;
  }
  else {
LAB_016e8e74:
    if (puVar11 == puVar12) goto LAB_016e8fc8;
  }
  uVar5 = (*(code *)*param_5)(puVar12 + -3,puVar11 + -3);
  if ((uVar5 & 1) != 0) {
    uVar7 = puVar11[-3];
    iVar3 = iVar3 + 1;
    puVar11[-3] = puVar12[-3];
    puVar12[-3] = uVar7;
    uVar7 = puVar11[-2];
    puVar11[-2] = puVar12[-2];
    puVar12[-2] = uVar7;
    uVar7 = puVar11[-1];
    puVar11[-1] = puVar12[-1];
    puVar12[-1] = uVar7;
  }
LAB_016e8fc8:
  if (iVar3 == 0) {
    uVar5 = FUN_016e98b4(param_1,param_2,param_1,puVar11,param_5);
    puVar12 = puVar11 + -3;
    uVar4 = FUN_016e98b4(puVar12,puVar12,param_3,param_4,param_5);
    if ((uVar4 & 1) != 0) goto LAB_016e9178;
    if ((uVar5 & 1) != 0) goto LAB_016e8d98;
  }
  if (((long)puVar11 - (long)param_4 >> 3) * -0x5555555555555555 <=
      ((long)param_2 - (long)puVar11 >> 3) * -0x5555555555555555) {
    FUN_016e8d54(puVar11 + -3,puVar11 + -3,param_3,param_4,param_5);
    param_4 = puVar11;
    param_3 = param_1;
    goto LAB_016e8d8c;
  }
  FUN_016e8d54(param_1,param_2,param_1,puVar11,param_5);
  puVar12 = puVar11 + -3;
  goto LAB_016e8d98;
LAB_016e9178:
  param_4 = puVar11;
  param_3 = param_1;
  if ((uVar5 & 1) != 0) {
    return;
  }
  goto LAB_016e8d8c;
}


// ==== 016e92d4  FUN_016e92d4  size=432

undefined8
FUN_016e92d4(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
            long param_6,undefined8 *param_7)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = param_4 + -0x18;
  uVar1 = (*(code *)*param_7)(lVar4,param_2 + -0x18);
  uVar2 = (*(code *)*param_7)(param_6 + -0x18,lVar4);
  if ((uVar1 & 1) == 0) {
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    uVar3 = *(undefined8 *)(param_4 + -0x18);
    *(undefined8 *)(param_4 + -0x18) = *(undefined8 *)(param_6 + -0x18);
    *(undefined8 *)(param_6 + -0x18) = uVar3;
    uVar3 = *(undefined8 *)(param_4 + -0x10);
    *(undefined8 *)(param_4 + -0x10) = *(undefined8 *)(param_6 + -0x10);
    *(undefined8 *)(param_6 + -0x10) = uVar3;
    uVar3 = *(undefined8 *)(param_4 + -8);
    *(undefined8 *)(param_4 + -8) = *(undefined8 *)(param_6 + -8);
    *(undefined8 *)(param_6 + -8) = uVar3;
    uVar1 = (*(code *)*param_7)(lVar4,param_2 + -0x18);
    if ((uVar1 & 1) == 0) {
      return 1;
    }
    uVar3 = *(undefined8 *)(param_2 + -0x18);
    *(undefined8 *)(param_2 + -0x18) = *(undefined8 *)(param_4 + -0x18);
    *(undefined8 *)(param_4 + -0x18) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + -0x10);
    *(undefined8 *)(param_2 + -0x10) = *(undefined8 *)(param_4 + -0x10);
    *(undefined8 *)(param_4 + -0x10) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + -8);
    *(undefined8 *)(param_2 + -8) = *(undefined8 *)(param_4 + -8);
    *(undefined8 *)(param_4 + -8) = uVar3;
  }
  else {
    if ((uVar2 & 1) != 0) {
      uVar3 = *(undefined8 *)(param_2 + -0x18);
      *(undefined8 *)(param_2 + -0x18) = *(undefined8 *)(param_6 + -0x18);
      *(undefined8 *)(param_6 + -0x18) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + -0x10);
      *(undefined8 *)(param_2 + -0x10) = *(undefined8 *)(param_6 + -0x10);
      *(undefined8 *)(param_6 + -0x10) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_2 + -8) = *(undefined8 *)(param_6 + -8);
      *(undefined8 *)(param_6 + -8) = uVar3;
      return 1;
    }
    uVar3 = *(undefined8 *)(param_2 + -0x18);
    *(undefined8 *)(param_2 + -0x18) = *(undefined8 *)(param_4 + -0x18);
    *(undefined8 *)(param_4 + -0x18) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + -0x10);
    *(undefined8 *)(param_2 + -0x10) = *(undefined8 *)(param_4 + -0x10);
    *(undefined8 *)(param_4 + -0x10) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + -8);
    *(undefined8 *)(param_2 + -8) = *(undefined8 *)(param_4 + -8);
    *(undefined8 *)(param_4 + -8) = uVar3;
    uVar1 = (*(code *)*param_7)(param_6 + -0x18,lVar4);
    if ((uVar1 & 1) == 0) {
      return 1;
    }
    uVar3 = *(undefined8 *)(param_4 + -0x18);
    *(undefined8 *)(param_4 + -0x18) = *(undefined8 *)(param_6 + -0x18);
    *(undefined8 *)(param_6 + -0x18) = uVar3;
    uVar3 = *(undefined8 *)(param_4 + -0x10);
    *(undefined8 *)(param_4 + -0x10) = *(undefined8 *)(param_6 + -0x10);
    *(undefined8 *)(param_6 + -0x10) = uVar3;
    uVar3 = *(undefined8 *)(param_4 + -8);
    *(undefined8 *)(param_4 + -8) = *(undefined8 *)(param_6 + -8);
    *(undefined8 *)(param_6 + -8) = uVar3;
  }
  return 2;
}


// ==== 016e9484  FUN_016e9484  size=304

int FUN_016e9484(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                long param_6,undefined8 param_7,long param_8,undefined8 *param_9)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_016e92d4();
  uVar2 = (*(code *)*param_9)(param_8 + -0x18,param_6 + -0x18);
  if ((uVar2 & 1) != 0) {
    uVar3 = *(undefined8 *)(param_6 + -0x18);
    *(undefined8 *)(param_6 + -0x18) = *(undefined8 *)(param_8 + -0x18);
    *(undefined8 *)(param_8 + -0x18) = uVar3;
    uVar3 = *(undefined8 *)(param_6 + -0x10);
    *(undefined8 *)(param_6 + -0x10) = *(undefined8 *)(param_8 + -0x10);
    *(undefined8 *)(param_8 + -0x10) = uVar3;
    uVar3 = *(undefined8 *)(param_6 + -8);
    *(undefined8 *)(param_6 + -8) = *(undefined8 *)(param_8 + -8);
    *(undefined8 *)(param_8 + -8) = uVar3;
    uVar2 = (*(code *)*param_9)(param_6 + -0x18,param_4 + -0x18);
    if ((uVar2 & 1) == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar3 = *(undefined8 *)(param_4 + -0x18);
      *(undefined8 *)(param_4 + -0x18) = *(undefined8 *)(param_6 + -0x18);
      *(undefined8 *)(param_6 + -0x18) = uVar3;
      uVar3 = *(undefined8 *)(param_4 + -0x10);
      *(undefined8 *)(param_4 + -0x10) = *(undefined8 *)(param_6 + -0x10);
      *(undefined8 *)(param_6 + -0x10) = uVar3;
      uVar3 = *(undefined8 *)(param_4 + -8);
      *(undefined8 *)(param_4 + -8) = *(undefined8 *)(param_6 + -8);
      *(undefined8 *)(param_6 + -8) = uVar3;
      uVar2 = (*(code *)*param_9)(param_4 + -0x18,param_2 + -0x18);
      if ((uVar2 & 1) == 0) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar3 = *(undefined8 *)(param_2 + -0x18);
        iVar1 = iVar1 + 3;
        *(undefined8 *)(param_2 + -0x18) = *(undefined8 *)(param_4 + -0x18);
        *(undefined8 *)(param_4 + -0x18) = uVar3;
        uVar3 = *(undefined8 *)(param_2 + -0x10);
        *(undefined8 *)(param_2 + -0x10) = *(undefined8 *)(param_4 + -0x10);
        *(undefined8 *)(param_4 + -0x10) = uVar3;
        uVar3 = *(undefined8 *)(param_2 + -8);
        *(undefined8 *)(param_2 + -8) = *(undefined8 *)(param_4 + -8);
        *(undefined8 *)(param_4 + -8) = uVar3;
      }
    }
  }
  return iVar1;
}


// ==== 016e95b4  FUN_016e95b4  size=400

int FUN_016e95b4(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                long param_6,undefined8 param_7,long param_8,undefined8 param_9,long param_10,
                undefined8 *param_11)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_016e9484();
  uVar2 = (*(code *)*param_11)(param_10 + -0x18,param_8 + -0x18);
  if ((uVar2 & 1) != 0) {
    uVar3 = *(undefined8 *)(param_8 + -0x18);
    *(undefined8 *)(param_8 + -0x18) = *(undefined8 *)(param_10 + -0x18);
    *(undefined8 *)(param_10 + -0x18) = uVar3;
    uVar3 = *(undefined8 *)(param_8 + -0x10);
    *(undefined8 *)(param_8 + -0x10) = *(undefined8 *)(param_10 + -0x10);
    *(undefined8 *)(param_10 + -0x10) = uVar3;
    uVar3 = *(undefined8 *)(param_8 + -8);
    *(undefined8 *)(param_8 + -8) = *(undefined8 *)(param_10 + -8);
    *(undefined8 *)(param_10 + -8) = uVar3;
    uVar2 = (*(code *)*param_11)(param_8 + -0x18,param_6 + -0x18);
    if ((uVar2 & 1) == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar3 = *(undefined8 *)(param_6 + -0x18);
      *(undefined8 *)(param_6 + -0x18) = *(undefined8 *)(param_8 + -0x18);
      *(undefined8 *)(param_8 + -0x18) = uVar3;
      uVar3 = *(undefined8 *)(param_6 + -0x10);
      *(undefined8 *)(param_6 + -0x10) = *(undefined8 *)(param_8 + -0x10);
      *(undefined8 *)(param_8 + -0x10) = uVar3;
      uVar3 = *(undefined8 *)(param_6 + -8);
      *(undefined8 *)(param_6 + -8) = *(undefined8 *)(param_8 + -8);
      *(undefined8 *)(param_8 + -8) = uVar3;
      uVar2 = (*(code *)*param_11)(param_6 + -0x18,param_4 + -0x18);
      if ((uVar2 & 1) == 0) {
        iVar1 = iVar1 + 2;
      }
      else {
        uVar3 = *(undefined8 *)(param_4 + -0x18);
        *(undefined8 *)(param_4 + -0x18) = *(undefined8 *)(param_6 + -0x18);
        *(undefined8 *)(param_6 + -0x18) = uVar3;
        uVar3 = *(undefined8 *)(param_4 + -0x10);
        *(undefined8 *)(param_4 + -0x10) = *(undefined8 *)(param_6 + -0x10);
        *(undefined8 *)(param_6 + -0x10) = uVar3;
        uVar3 = *(undefined8 *)(param_4 + -8);
        *(undefined8 *)(param_4 + -8) = *(undefined8 *)(param_6 + -8);
        *(undefined8 *)(param_6 + -8) = uVar3;
        uVar2 = (*(code *)*param_11)(param_4 + -0x18,param_2 + -0x18);
        if ((uVar2 & 1) == 0) {
          iVar1 = iVar1 + 3;
        }
        else {
          uVar3 = *(undefined8 *)(param_2 + -0x18);
          iVar1 = iVar1 + 4;
          *(undefined8 *)(param_2 + -0x18) = *(undefined8 *)(param_4 + -0x18);
          *(undefined8 *)(param_4 + -0x18) = uVar3;
          uVar3 = *(undefined8 *)(param_2 + -0x10);
          *(undefined8 *)(param_2 + -0x10) = *(undefined8 *)(param_4 + -0x10);
          *(undefined8 *)(param_4 + -0x10) = uVar3;
          uVar3 = *(undefined8 *)(param_2 + -8);
          *(undefined8 *)(param_2 + -8) = *(undefined8 *)(param_4 + -8);
          *(undefined8 *)(param_4 + -8) = uVar3;
        }
      }
    }
  }
  return iVar1;
}


// ==== 016e9744  FUN_016e9744  size=368

void FUN_016e9744(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  FUN_016e92d4();
  if ((undefined8 *)(param_2 + -0x48) != param_4) {
    lVar10 = 0;
    puVar7 = (undefined8 *)(param_2 + -0x30);
    puVar9 = (undefined8 *)(param_2 + -0x48);
    do {
      puVar6 = puVar9 + -3;
      uVar2 = (*(code *)*param_5)(puVar6,puVar7 + -3);
      if ((uVar2 & 1) != 0) {
        local_68 = puVar9[-3];
        local_60 = puVar9[-2];
        local_58 = puVar9[-1];
        *puVar6 = 0;
        puVar9[-2] = 0;
        puVar9[-1] = 0;
        lVar11 = lVar10;
        do {
          lVar4 = lVar11;
          lVar11 = param_2 + lVar4;
          pvVar3 = *(void **)(lVar11 + -0x60);
          if (pvVar3 != (void *)0x0) {
            *(void **)(lVar11 + -0x58) = pvVar3;
            free(pvVar3);
            *(undefined8 *)(lVar11 + -0x60) = 0;
            *(undefined8 *)(lVar11 + -0x58) = 0;
            *(undefined8 *)(lVar11 + -0x50) = 0;
          }
          uVar1 = *(undefined8 *)(lVar11 + -0x40);
          uVar5 = *(undefined8 *)(lVar11 + -0x38);
          *(undefined8 *)(lVar11 + -0x40) = 0;
          *(undefined8 *)(lVar11 + -0x38) = 0;
          *(undefined8 *)(lVar11 + -0x60) = *(undefined8 *)(lVar11 + -0x48);
          *(undefined8 *)(lVar11 + -0x58) = uVar1;
          *(undefined8 *)(lVar11 + -0x50) = uVar5;
          *(undefined8 *)(lVar11 + -0x48) = 0;
          if (lVar4 == 0x30) {
            pvVar3 = *(void **)(param_2 + -0x18);
            lVar11 = param_2;
            if (pvVar3 == (void *)0x0) goto LAB_016e9798;
            goto LAB_016e9884;
          }
          uVar2 = (*(code *)*param_5)(&local_68,lVar11 + -0x30);
          lVar11 = lVar4 + 0x18;
        } while ((uVar2 & 1) != 0);
        lVar11 = param_2 + lVar4 + 0x18 + -0x48;
        pvVar3 = *(void **)(param_2 + lVar4 + -0x48);
        if (pvVar3 != (void *)0x0) {
LAB_016e9884:
          lVar8 = param_2 + lVar4;
          *(void **)(lVar11 + -0x10) = pvVar3;
          free(pvVar3);
          *(undefined8 *)(lVar8 + -0x48) = 0;
          *(undefined8 *)(lVar8 + -0x40) = 0;
          *(undefined8 *)(lVar8 + -0x38) = 0;
        }
LAB_016e9798:
        *(undefined8 *)(param_2 + lVar4 + -0x48) = local_68;
        *(undefined8 *)(lVar11 + -0x10) = local_60;
        *(undefined8 *)(lVar11 + -8) = local_58;
      }
      lVar10 = lVar10 + -0x18;
      puVar7 = puVar9;
      puVar9 = puVar6;
    } while (puVar6 != param_4);
  }
  return;
}


// ==== 016e98b4  FUN_016e98b4  size=688

uint FUN_016e98b4(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  uint extraout_w9;
  uint extraout_w9_00;
  uint uVar5;
  undefined8 uVar6;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar3 = 1;
  switch((param_2 - (long)param_4 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    break;
  case 2:
    uVar1 = (*(code *)*param_5)(param_4,param_2 + -0x18);
    if ((uVar1 & 1) == 0) {
      uVar3 = 1;
    }
    else {
      uVar6 = *(undefined8 *)(param_2 + -0x18);
      *(undefined8 *)(param_2 + -0x18) = *param_4;
      *param_4 = uVar6;
      uVar6 = *(undefined8 *)(param_2 + -0x10);
      *(undefined8 *)(param_2 + -0x10) = param_4[1];
      param_4[1] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_2 + -8) = param_4[2];
      param_4[2] = uVar6;
      uVar3 = 1;
    }
    break;
  case 3:
    FUN_016e92d4(param_1,param_2,param_2 + -0x18,param_2 + -0x18,param_3,param_4 + 3,param_5);
    uVar3 = 1;
    break;
  case 4:
    FUN_016e9484(param_1,param_2,param_2 + -0x18,param_2 + -0x18,param_2 + -0x30,param_2 + -0x30,
                 param_3,param_4 + 3,param_5);
    uVar3 = 1;
    break;
  case 5:
    FUN_016e95b4(param_1,param_2,param_2 + -0x18,param_2 + -0x18,param_2 + -0x30,param_2 + -0x30,
                 param_2 + -0x48,param_2 + -0x48,param_3,param_4 + 3,param_5);
    uVar3 = 1;
    break;
  default:
    puVar9 = (undefined8 *)(param_2 + -0x30);
    FUN_016e92d4(param_1,param_2,param_2 + -0x18,param_2 + -0x18,puVar9,puVar9,param_5);
    uVar5 = extraout_w9;
    if ((undefined8 *)(param_2 + -0x48) != param_4) {
      lVar12 = 0;
      iVar13 = 0;
      puVar11 = (undefined8 *)(param_2 + -0x48);
      do {
        puVar8 = puVar11 + -3;
        uVar1 = (*(code *)*param_5)(puVar8,puVar9 + -3);
        uVar5 = extraout_w9_00;
        if ((uVar1 & 1) != 0) {
          local_68 = puVar11[-3];
          local_60 = puVar11[-2];
          local_58 = puVar11[-1];
          *puVar8 = 0;
          puVar11[-2] = 0;
          puVar11[-1] = 0;
          lVar14 = lVar12;
          do {
            lVar4 = lVar14;
            lVar14 = param_2 + lVar4;
            pvVar2 = *(void **)(lVar14 + -0x60);
            if (pvVar2 != (void *)0x0) {
              *(void **)(lVar14 + -0x58) = pvVar2;
              free(pvVar2);
              *(undefined8 *)(lVar14 + -0x60) = 0;
              *(undefined8 *)(lVar14 + -0x58) = 0;
              *(undefined8 *)(lVar14 + -0x50) = 0;
            }
            uVar6 = *(undefined8 *)(lVar14 + -0x40);
            uVar7 = *(undefined8 *)(lVar14 + -0x38);
            *(undefined8 *)(lVar14 + -0x40) = 0;
            *(undefined8 *)(lVar14 + -0x38) = 0;
            *(undefined8 *)(lVar14 + -0x60) = *(undefined8 *)(lVar14 + -0x48);
            *(undefined8 *)(lVar14 + -0x58) = uVar6;
            *(undefined8 *)(lVar14 + -0x50) = uVar7;
            *(undefined8 *)(lVar14 + -0x48) = 0;
            if (lVar4 == 0x30) {
              pvVar2 = *(void **)(param_2 + -0x18);
              lVar14 = param_2;
              if (pvVar2 == (void *)0x0) goto LAB_016e9998;
              goto LAB_016e9a90;
            }
            uVar1 = (*(code *)*param_5)(&local_68,lVar14 + -0x30);
            lVar14 = lVar4 + 0x18;
          } while ((uVar1 & 1) != 0);
          lVar14 = param_2 + lVar4 + 0x18 + -0x48;
          pvVar2 = *(void **)(param_2 + lVar4 + -0x48);
          uVar6 = extraout_x9;
          if (pvVar2 != (void *)0x0) {
LAB_016e9a90:
            lVar10 = param_2 + lVar4;
            *(void **)(lVar14 + -0x10) = pvVar2;
            free(pvVar2);
            *(undefined8 *)(lVar10 + -0x48) = 0;
            *(undefined8 *)(lVar10 + -0x40) = 0;
            *(undefined8 *)(lVar10 + -0x38) = 0;
            uVar6 = extraout_x9_00;
          }
LAB_016e9998:
          uVar5 = (uint)uVar6;
          iVar13 = iVar13 + 1;
          *(undefined8 *)(param_2 + lVar4 + -0x48) = local_68;
          *(undefined8 *)(lVar14 + -0x10) = local_60;
          *(undefined8 *)(lVar14 + -8) = local_58;
          if (iVar13 == 8) {
            uVar3 = 0;
            uVar5 = (uint)(puVar8 == param_4);
            goto LAB_016e9b40;
          }
        }
        lVar12 = lVar12 + -0x18;
        puVar9 = puVar11;
        puVar11 = puVar8;
      } while (puVar8 != param_4);
    }
    uVar3 = 1;
LAB_016e9b40:
    uVar3 = uVar3 | uVar5;
  }
  return uVar3 & 1;
}


// ==== 016ea688  FUN_016ea688  size=544

void FUN_016ea688(double *param_1,long param_2,long param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  
  dVar3 = *(double *)(param_2 + 0x88);
  dVar1 = *(double *)(param_2 + 0x80);
  dVar5 = *(double *)(param_3 + 0x20);
  dVar4 = *(double *)(param_3 + 0x18);
  dVar6 = *(double *)(param_2 + 0x90);
  dVar7 = *(double *)(param_3 + 0x28);
  dVar14 = *(double *)(param_2 + 0x60);
  dVar15 = *(double *)(param_2 + 0x68);
  dVar16 = *(double *)(param_2 + 0x70);
  dVar13 = *(double *)(param_2 + 0x78);
  FUN_016eaa50(&local_80,param_3,*(undefined4 *)(param_2 + 0x98));
  dVar2 = exp2(*(double *)(param_3 + 0x30));
  dVar8 = dVar14 * 0.0;
  dVar11 = dVar13 * 0.0;
  dVar9 = dVar15 * 0.0;
  dVar10 = dVar16 * 0.0;
  dVar12 = ((dVar13 - dVar8) - dVar9) - dVar10;
  dVar13 = (dVar10 + dVar14 + dVar11) - dVar9;
  dVar10 = (dVar8 + dVar15 + dVar11) - dVar10;
  dVar8 = (dVar9 + dVar16 + dVar11) - dVar8;
  dVar21 = dVar10 * 0.0 - dVar8 * 0.0;
  dVar17 = dVar8 * 0.0 - dVar13 * 0.0;
  dVar16 = dVar13 * 0.0 - dVar10 * 0.0;
  dVar16 = dVar16 + dVar16;
  dVar21 = dVar21 + dVar21;
  dVar17 = dVar17 + dVar17;
  dVar19 = (dVar13 * dStack_68 + local_80 * dVar12 + local_70 * dVar10) - dStack_78 * dVar8;
  dVar20 = ((dVar12 * dStack_68 - dVar13 * local_80) - dStack_78 * dVar10) - local_70 * dVar8;
  dVar18 = (dVar10 * dStack_68 + dStack_78 * dVar12 + local_80 * dVar8) - local_70 * dVar13;
  dVar23 = (dVar8 * dStack_68 + local_70 * dVar12 + dStack_78 * dVar13) - local_80 * dVar10;
  dVar14 = dVar18 * 0.0;
  dVar24 = dVar23 * 0.0;
  dVar15 = dVar19 * 0.0;
  dVar22 = dVar20 * 0.0;
  dVar9 = (dVar14 - dVar24) + (dVar14 - dVar24);
  dVar11 = (dVar24 - dVar15) + (dVar24 - dVar15);
  dVar25 = (dVar15 - dVar14) + (dVar15 - dVar14);
  param_1[4] = (dVar14 + dVar19 + dVar22) - dVar24;
  param_1[5] = (dVar24 + dVar18 + dVar22) - dVar15;
  param_1[6] = (dVar15 + dVar23 + dVar22) - dVar14;
  param_1[7] = ((dVar20 - dVar15) - dVar14) - dVar24;
  param_1[2] = dVar6 + dVar7 + 0.0 + dVar16 * dVar12 + 0.0 + (dVar13 * dVar17 - dVar10 * dVar21) +
               dVar25 * dVar20 + 0.0 + (dVar19 * dVar11 - dVar18 * dVar9);
  param_1[1] = dVar3 + dVar5 + 0.0 + dVar17 * dVar12 + 0.0 + (dVar8 * dVar21 - dVar16 * dVar13) +
               dVar11 * dVar20 + 0.0 + (dVar23 * dVar9 - dVar25 * dVar19);
  *param_1 = dVar1 + dVar4 + 0.0 + dVar21 * dVar12 + 0.0 + (dVar10 * dVar16 - dVar8 * dVar17) +
             dVar9 * dVar20 + 0.0 + (dVar18 * dVar25 - dVar23 * dVar11);
  param_1[8] = dVar2;
  return;
}


// ==== 016ea8a8  FUN_016ea8a8  size=212

void FUN_016ea8a8(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  param_1[3] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  dVar1 = param_2[4];
  dVar2 = param_2[5];
  dVar3 = param_2[6];
  dVar4 = param_2[7];
  dVar5 = param_2[8];
  dVar7 = dVar2 + dVar2;
  dVar8 = dVar3 + dVar3;
  dVar9 = (dVar1 + dVar1) * dVar4;
  dVar6 = dVar1 * (dVar1 + dVar1);
  param_1[2] = dVar5 * (dVar1 * dVar8 - dVar7 * dVar4);
  param_1[6] = dVar5 * (dVar2 * dVar8 + dVar9);
  param_1[9] = (dVar2 * dVar8 - dVar9) * dVar5;
  param_1[8] = (dVar1 * dVar8 + dVar7 * dVar4) * dVar5;
  param_1[1] = (dVar1 * dVar7 + dVar8 * dVar4) * dVar5;
  *param_1 = (1.0 - (dVar2 * dVar7 + dVar3 * dVar8)) * dVar5;
  param_1[5] = (1.0 - (dVar6 + dVar3 * dVar8)) * dVar5;
  param_1[4] = (dVar1 * dVar7 - dVar8 * dVar4) * dVar5;
  param_1[10] = dVar5 * (1.0 - (dVar6 + dVar2 * dVar7));
  dVar1 = *param_2;
  param_1[0xd] = param_2[1];
  param_1[0xc] = dVar1;
  param_1[0xe] = param_2[2];
  return;
}


// ==== 016ea97c  FUN_016ea97c  size=212

void FUN_016ea97c(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar11 = param_2[4];
  dVar6 = param_2[6];
  dVar3 = 0.0;
  dVar4 = 0.0;
  dVar5 = dVar6 * dVar6 + dVar11 * dVar11 + param_2[7] * param_2[7] + param_2[5] * param_2[5];
  dVar1 = 0.0;
  dVar2 = 0.0;
  if (0.0 < dVar5) {
    dVar1 = -dVar11 / dVar5;
    dVar2 = -param_2[5] / dVar5;
    dVar3 = -dVar6 / dVar5;
    dVar4 = param_2[7] / dVar5;
  }
  dVar5 = param_2[8];
  dVar7 = param_2[2];
  dVar10 = param_2[1];
  dVar9 = *param_2;
  dVar6 = dVar7 * dVar2 - param_2[1] * dVar3;
  dVar11 = *param_2 * dVar3 - dVar7 * dVar1;
  dVar12 = param_2[1] * dVar1 - *param_2 * dVar2;
  dVar12 = dVar12 + dVar12;
  dVar6 = dVar6 + dVar6;
  dVar11 = dVar11 + dVar11;
  param_1[5] = dVar2;
  param_1[4] = dVar1;
  param_1[7] = dVar4;
  param_1[6] = dVar3;
  dVar8 = -(1.0 / dVar5);
  param_1[2] = (dVar7 + dVar12 * dVar4 + (dVar1 * dVar11 - dVar2 * dVar6)) * dVar8;
  param_1[1] = (dVar10 + dVar11 * dVar4 + (dVar3 * dVar6 - dVar12 * dVar1)) * dVar8;
  *param_1 = (dVar9 + dVar6 * dVar4 + (dVar12 * dVar2 - dVar3 * dVar11)) * dVar8;
  param_1[8] = 1.0 / dVar5;
  return;
}


// ==== 016eaa50  FUN_016eaa50  size=640

void FUN_016eaa50(double *param_1,double *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  
  if (param_3 == 6) {
    dVar6 = *param_2;
    dVar8 = param_2[1];
    dVar5 = param_2[2];
    dVar4 = 1.0 - (dVar6 * dVar6 + param_2[1] * param_2[1] + dVar5 * dVar5);
    if (dVar4 <= 0.0) {
      dVar4 = 0.0;
    }
    *param_1 = dVar6;
    param_1[1] = dVar8;
    param_1[2] = dVar5;
    param_1[3] = SQRT(dVar4);
  }
  else {
    lVar3 = (long)(int)param_3 * 0xc;
    iVar1 = *(int *)(&DAT_004ca7d8 + lVar3);
    dVar4 = 1.0;
    if ((param_3 & 0xfffffffe) != 2) {
      dVar4 = 0.0;
    }
    iVar2 = *(int *)(&DAT_004ca7d8 + lVar3);
    dVar5 = 1.0;
    if ((param_3 & 0xfffffffe) != 4) {
      dVar5 = 0.0;
    }
    sincos(param_2[*(int *)(&DAT_004ca7d0 + lVar3)] * 0.5,&dStack_78,&local_80);
    dVar8 = 1.0;
    if (1 < param_3 - 3) {
      dVar8 = 0.0;
    }
    dVar6 = 1.0;
    if (param_3 != 0 && param_3 != 5) {
      dVar6 = 0.0;
    }
    dVar13 = 1.0;
    if (1 < param_3 - 1) {
      dVar13 = 0.0;
    }
    sincos(param_2[iVar1] * 0.5,&dStack_98,&local_a0);
    dVar9 = 1.0;
    if (1 < param_3) {
      dVar9 = 0.0;
    }
    dVar10 = local_80 * 0.0;
    dVar16 = 1.0;
    if (param_3 != 2 && param_3 != 5) {
      dVar16 = 0.0;
    }
    dVar12 = dVar9 * dStack_78 * 0.0;
    dVar14 = dVar4 * dStack_78 * 0.0;
    dVar11 = (dVar5 * dStack_78 + dVar10 + dVar12) - dVar14;
    dVar15 = 1.0;
    if (param_3 != 4 && param_3 != 1) {
      dVar15 = 0.0;
    }
    dVar7 = dVar5 * dStack_78 * 0.0;
    dVar8 = dVar8 * dStack_98;
    dVar6 = dVar6 * dStack_98;
    dVar9 = (dVar14 + dVar10 + dVar9 * dStack_78) - dVar7;
    dVar13 = dVar13 * dStack_98;
    dVar5 = ((local_80 - dVar12) - dVar14) - dVar7;
    dVar12 = (dVar7 + dVar10 + dVar4 * dStack_78) - dVar12;
    dVar4 = 1.0;
    if (param_3 != 0 && param_3 != 3) {
      dVar4 = 0.0;
    }
    dVar14 = ((dVar5 * local_a0 - dVar9 * dVar8) - dVar12 * dVar6) - dVar11 * dVar13;
    dVar10 = (local_a0 * dVar11 + dVar13 * dVar5 + dVar12 * dVar8) - dVar9 * dVar6;
    dVar7 = (dVar5 * dVar8 + dVar9 * local_a0 + dVar11 * dVar6) - dVar13 * dVar12;
    dVar5 = (dVar5 * dVar6 + dVar12 * local_a0 + dVar9 * dVar13) - dVar11 * dVar8;
    sincos(param_2[iVar2] * 0.5,&dStack_88,&local_90);
    dVar16 = dVar16 * dStack_88;
    dVar15 = dVar15 * dStack_88;
    dVar4 = dVar4 * dStack_88;
    param_1[1] = (dVar14 * dVar15 + dVar5 * local_90 + dVar7 * dVar4) - dVar10 * dVar16;
    *param_1 = (dVar14 * dVar16 + dVar7 * local_90 + dVar10 * dVar15) - dVar4 * dVar5;
    param_1[3] = ((dVar14 * local_90 - dVar7 * dVar16) - dVar5 * dVar15) - dVar10 * dVar4;
    param_1[2] = (local_90 * dVar10 + dVar4 * dVar14 + dVar5 * dVar16) - dVar7 * dVar15;
  }
  return;
}


// ==== 016eacd0  FUN_016eacd0  size=136

void FUN_016eacd0(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar9 = param_2[7];
  dVar1 = param_2[8];
  dVar7 = param_2[6];
  dVar6 = param_2[4];
  dVar5 = param_2[5];
  dVar2 = *param_3 * dVar1;
  dVar3 = param_3[1] * dVar1;
  dVar1 = dVar1 * param_3[2];
  dVar4 = dVar5 * dVar1 - dVar7 * dVar3;
  dVar10 = dVar7 * dVar2 - dVar6 * dVar1;
  dVar11 = dVar6 * dVar3 - dVar5 * dVar2;
  dVar4 = dVar4 + dVar4;
  dVar10 = dVar10 + dVar10;
  dVar11 = dVar11 + dVar11;
  dVar8 = *param_2;
  param_1[1] = param_2[1] + dVar3 + dVar10 * dVar9 + (dVar7 * dVar4 - dVar11 * dVar6);
  *param_1 = dVar8 + dVar2 + dVar4 * dVar9 + (dVar5 * dVar11 - dVar7 * dVar10);
  param_1[2] = param_2[2] + dVar1 + dVar11 * dVar9 + (dVar6 * dVar10 - dVar5 * dVar4);
  return;
}


// ==== 016ead58  FUN_016ead58  size=116

void FUN_016ead58(double *param_1,long param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar3 = *(double *)(param_2 + 0x20);
  dVar4 = param_3[2];
  dVar2 = *(double *)(param_2 + 0x28);
  dVar1 = *(double *)(param_2 + 0x30);
  dVar7 = *(double *)(param_2 + 0x38);
  dVar8 = dVar1 * *param_3 - dVar4 * dVar3;
  dVar5 = param_3[1] * dVar3 - dVar2 * *param_3;
  dVar6 = dVar2 * dVar4 - dVar1 * param_3[1];
  dVar9 = *param_3;
  dVar5 = dVar5 + dVar5;
  dVar6 = dVar6 + dVar6;
  dVar8 = dVar8 + dVar8;
  param_1[1] = param_3[1] + dVar8 * dVar7 + (dVar1 * dVar6 - dVar5 * dVar3);
  *param_1 = dVar9 + dVar6 * dVar7 + (dVar2 * dVar5 - dVar1 * dVar8);
  param_1[2] = dVar4 + dVar5 * dVar7 + (dVar3 * dVar8 - dVar2 * dVar6);
  return;
}


// ==== 016eadcc  FUN_016eadcc  size=228

void FUN_016eadcc(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  dVar8 = param_2[7];
  dVar4 = param_2[8];
  dVar2 = param_2[4];
  dVar1 = param_2[5];
  dVar9 = param_3[4];
  dVar10 = param_3[5];
  dVar13 = param_3[6];
  dVar11 = param_3[7];
  dVar3 = param_2[6];
  dVar14 = param_3[8];
  dVar5 = *param_3 * dVar4;
  dVar6 = param_3[1] * dVar4;
  dVar7 = dVar4 * param_3[2];
  dVar15 = dVar1 * dVar7 - dVar3 * dVar6;
  dVar19 = dVar3 * dVar5 - dVar2 * dVar7;
  dVar12 = dVar2 * dVar6 - dVar1 * dVar5;
  dVar15 = dVar15 + dVar15;
  dVar19 = dVar19 + dVar19;
  dVar17 = param_2[1];
  dVar16 = *param_2;
  dVar18 = param_2[2];
  dVar12 = dVar12 + dVar12;
  param_1[6] = (dVar8 * dVar13 + dVar3 * dVar11 + dVar10 * dVar2) - dVar1 * dVar9;
  param_1[7] = ((dVar8 * dVar11 - dVar2 * dVar9) - dVar10 * dVar1) - dVar13 * dVar3;
  param_1[4] = (dVar8 * dVar9 + dVar2 * dVar11 + dVar13 * dVar1) - dVar3 * dVar10;
  param_1[5] = (dVar8 * dVar10 + dVar1 * dVar11 + dVar3 * dVar9) - dVar13 * dVar2;
  param_1[2] = dVar18 + dVar7 + dVar12 * dVar8 + (dVar2 * dVar19 - dVar1 * dVar15);
  param_1[1] = dVar17 + dVar6 + dVar19 * dVar8 + (dVar3 * dVar15 - dVar12 * dVar2);
  *param_1 = dVar16 + dVar5 + dVar15 * dVar8 + (dVar1 * dVar12 - dVar3 * dVar19);
  param_1[8] = dVar4 * dVar14;
  return;
}


// ==== 016eaeb0  FUN_016eaeb0  size=1024

long FUN_016eaeb0(long *param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  double *pdVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  double *pdVar9;
  double *pdVar10;
  long lVar11;
  long lVar12;
  double *pdVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  ulong local_f8;
  undefined8 uStack_f0;
  void *local_e8;
  long local_e0;
  undefined8 local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double local_98;
  double local_90;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  FUN_016ea688(&local_d0,param_2,(undefined8 *)(param_2 + 0x28));
  lVar8 = *(long *)(param_2 + 0x18);
  dVar20 = local_d0;
  dVar19 = dStack_c8;
  dVar18 = local_90;
  dVar24 = local_c0;
  dVar29 = dStack_a0;
  dVar25 = local_98;
  dVar16 = local_b0;
  dVar27 = dStack_a8;
  if (lVar8 != -1) {
    pdVar9 = (double *)(param_1[3] + lVar8 * 0x50);
    dVar23 = pdVar9[7];
    dVar18 = pdVar9[8];
    dVar21 = pdVar9[4];
    dVar20 = pdVar9[5];
    dVar22 = pdVar9[6];
    local_d0 = local_d0 * dVar18;
    dStack_c8 = dStack_c8 * dVar18;
    local_c0 = local_c0 * dVar18;
    dVar18 = local_90 * dVar18;
    dVar19 = dVar20 * local_c0 - dVar22 * dStack_c8;
    dVar28 = dVar22 * local_d0 - dVar21 * local_c0;
    dVar16 = (dVar23 * local_b0 + local_98 * dVar21 + dStack_a0 * dVar20) - dStack_a8 * dVar22;
    dVar27 = (dVar23 * dStack_a8 + local_98 * dVar20 + local_b0 * dVar22) - dStack_a0 * dVar21;
    dVar26 = dVar21 * dStack_c8 - dVar20 * local_d0;
    dVar19 = dVar19 + dVar19;
    dVar28 = dVar28 + dVar28;
    dVar25 = ((dVar23 * local_98 - dVar21 * local_b0) - dStack_a8 * dVar20) - dStack_a0 * dVar22;
    dVar29 = (dVar23 * dStack_a0 + local_98 * dVar22 + dStack_a8 * dVar21) - local_b0 * dVar20;
    dVar26 = dVar26 + dVar26;
    dVar24 = pdVar9[2] + local_c0 + dVar26 * dVar23 + (dVar21 * dVar28 - dVar20 * dVar19);
    dVar20 = *pdVar9 + local_d0 + dVar19 * dVar23 + (dVar20 * dVar26 - dVar22 * dVar28);
    dVar19 = pdVar9[1] + dStack_c8 + dVar28 * dVar23 + (dVar22 * dVar19 - dVar26 * dVar21);
  }
  pdVar9 = (double *)param_1[4];
  if (pdVar9 == (double *)param_1[5]) {
    plVar1 = param_1 + 3;
    pdVar13 = (double *)*plVar1;
    lVar8 = (long)pdVar9 - (long)pdVar13 >> 4;
    uVar2 = lVar8 * -0x3333333333333333 + 1;
    if (0x333333333333333 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar1);
    }
    if (uVar2 <= (ulong)(lVar8 * -0x6666666666666666)) {
      uVar2 = lVar8 * -0x6666666666666666;
    }
    if (0x199999999999998 < (ulong)(lVar8 * -0x3333333333333333)) {
      uVar2 = 0x333333333333333;
    }
    if (uVar2 == 0) {
      lVar12 = 0;
    }
    else {
      if (0x333333333333333 < uVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar12 = FUN_0068b3fc(uVar2 * 0x50);
    }
    pdVar10 = (double *)(lVar12 + lVar8 * 0x10);
    pdVar3 = pdVar10 + 10;
    pdVar10[1] = dVar19;
    *pdVar10 = dVar20;
    pdVar10[2] = dVar24;
    pdVar10[5] = dVar27;
    pdVar10[4] = dVar16;
    pdVar10[7] = dVar25;
    pdVar10[6] = dVar29;
    pdVar10[8] = dVar18;
    if (pdVar9 != pdVar13) {
      lVar8 = 0;
      do {
        uVar15 = *(undefined8 *)((long)pdVar9 + lVar8 + -0x48);
        uVar14 = *(undefined8 *)((long)pdVar9 + lVar8 + -0x50);
        lVar11 = lVar8 + -0x50;
        *(undefined8 *)((long)pdVar10 + lVar8 + -0x40) =
             *(undefined8 *)((long)pdVar9 + lVar8 + -0x40);
        *(undefined8 *)((long)pdVar10 + lVar8 + -0x48) = uVar15;
        *(undefined8 *)((long)pdVar10 + lVar8 + -0x50) = uVar14;
        uVar17 = *(undefined8 *)((long)pdVar9 + lVar8 + -0x30);
        uVar15 = *(undefined8 *)((long)pdVar9 + lVar8 + -0x18);
        uVar14 = *(undefined8 *)((long)pdVar9 + lVar8 + -0x20);
        *(undefined8 *)((long)pdVar10 + lVar8 + -0x28) =
             *(undefined8 *)((long)pdVar9 + lVar8 + -0x28);
        *(undefined8 *)((long)pdVar10 + lVar8 + -0x30) = uVar17;
        *(undefined8 *)((long)pdVar10 + lVar8 + -0x18) = uVar15;
        *(undefined8 *)((long)pdVar10 + lVar8 + -0x20) = uVar14;
        *(undefined8 *)((long)pdVar10 + lVar8 + -0x10) =
             *(undefined8 *)((long)pdVar9 + lVar8 + -0x10);
        lVar8 = lVar11;
      } while ((long)pdVar13 - (long)pdVar9 != lVar11);
      pdVar9 = (double *)*plVar1;
      pdVar10 = (double *)((long)pdVar10 + lVar11);
    }
    param_1[3] = (long)pdVar10;
    param_1[4] = (long)pdVar3;
    param_1[5] = lVar12 + uVar2 * 0x50;
    if (pdVar9 != (double *)0x0) {
      free(pdVar9);
    }
  }
  else {
    pdVar9[1] = dVar19;
    *pdVar9 = dVar20;
    pdVar9[2] = dVar24;
    pdVar9[5] = dVar27;
    pdVar9[4] = dVar16;
    pdVar9[7] = dVar25;
    pdVar9[6] = dVar29;
    pdVar9[8] = dVar18;
    param_1[4] = (long)(pdVar9 + 10);
  }
  lVar8 = param_1[1];
  lVar12 = *param_1;
  if (lVar8 == param_1[2]) {
    FUN_016eb5c0(param_1,param_2);
  }
  else {
                    /* try { // try from 016eb128 to 016eb133 has its CatchHandler @ 016eb2b0 */
    FUN_01911874(lVar8,param_2);
    lVar11 = *(long *)(param_2 + 0x18);
    *(undefined4 *)(lVar8 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(long *)(lVar8 + 0x18) = lVar11;
    uVar15 = *(undefined8 *)(param_2 + 0x30);
    uVar14 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(lVar8 + 0x30) = uVar15;
    *(undefined8 *)(lVar8 + 0x28) = uVar14;
    uVar15 = *(undefined8 *)(param_2 + 0x48);
    uVar14 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(lVar8 + 0x50) = *(undefined8 *)(param_2 + 0x50);
    *(undefined8 *)(lVar8 + 0x48) = uVar15;
    *(undefined8 *)(lVar8 + 0x40) = uVar14;
    *(undefined8 *)(lVar8 + 0x58) = *(undefined8 *)(param_2 + 0x58);
    uVar17 = *(undefined8 *)(param_2 + 0x60);
    uVar15 = *(undefined8 *)(param_2 + 0x78);
    uVar14 = *(undefined8 *)(param_2 + 0x70);
    *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(lVar8 + 0x60) = uVar17;
    *(undefined8 *)(lVar8 + 0x78) = uVar15;
    *(undefined8 *)(lVar8 + 0x70) = uVar14;
    uVar15 = *(undefined8 *)(param_2 + 0x88);
    uVar14 = *(undefined8 *)(param_2 + 0x80);
    *(undefined8 *)(lVar8 + 0x90) = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(lVar8 + 0x88) = uVar15;
    *(undefined8 *)(lVar8 + 0x80) = uVar14;
    *(undefined4 *)(lVar8 + 0x98) = *(undefined4 *)(param_2 + 0x98);
    param_1[1] = lVar8 + 0xa0;
  }
  lVar8 = (lVar8 - lVar12 >> 5) * -0x3333333333333333;
  plVar1 = param_1 + 6;
  FUN_01911874(&local_f8,param_2);
                    /* try { // try from 016eb1cc to 016eb23b has its CatchHandler @ 016eb2b8 */
  local_e0 = lVar8;
  plVar6 = (long *)FUN_0068d428(plVar1,&local_d8,&local_f8);
  if (*plVar6 == 0) {
    puVar7 = (undefined8 *)FUN_0068b3fc(0x40);
    pvVar5 = local_e8;
    uVar14 = uStack_f0;
    uVar2 = local_f8;
    uStack_f0 = 0;
    local_e8 = (void *)0x0;
    local_f8 = 0;
    puVar7[6] = pvVar5;
    puVar7[7] = local_e0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[5] = uVar14;
    puVar7[4] = uVar2;
    puVar7[2] = local_d8;
    *plVar6 = (long)puVar7;
    if (*(long *)*plVar1 != 0) {
      *plVar1 = *(long *)*plVar1;
      puVar7 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(param_1[7],puVar7);
    param_1[8] = param_1[8] + 1;
  }
  if ((local_f8 & 1) != 0) {
    free(local_e8);
  }
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar8;
}


// ==== 016eb2d4  FUN_016eb2d4  size=348

void FUN_016eb2d4(undefined8 *param_1,float param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  double dVar3;
  byte local_f0 [16];
  void *local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  undefined4 local_58;
  
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = param_1 + 7;
  lVar2 = *param_3;
  lVar1 = param_3[1];
  if (lVar2 != lVar1) {
    dVar3 = (double)param_2;
    do {
                    /* try { // try from 016eb34c to 016eb357 has its CatchHandler @ 016eb430 */
      FUN_01911874(local_f0,lVar2);
      local_d0 = *(undefined4 *)(lVar2 + 0x20);
      local_d8 = *(undefined8 *)(lVar2 + 0x18);
      uStack_88 = *(undefined8 *)(lVar2 + 0x68);
      local_90 = *(undefined8 *)(lVar2 + 0x60);
      uStack_78 = *(undefined8 *)(lVar2 + 0x78);
      uStack_80 = *(undefined8 *)(lVar2 + 0x70);
      local_58 = *(undefined4 *)(lVar2 + 0x98);
      local_98 = *(undefined8 *)(lVar2 + 0x58);
      uStack_c0 = *(undefined8 *)(lVar2 + 0x30);
      local_c8 = *(undefined8 *)(lVar2 + 0x28);
      local_b8 = *(undefined8 *)(lVar2 + 0x38);
      local_b0 = dVar3 * *(double *)(lVar2 + 0x40);
      dStack_a8 = dVar3 * *(double *)(lVar2 + 0x48);
      local_a0 = *(double *)(lVar2 + 0x50) * dVar3;
      local_70 = dVar3 * *(double *)(lVar2 + 0x80);
      dStack_68 = dVar3 * *(double *)(lVar2 + 0x88);
      local_60 = *(double *)(lVar2 + 0x90) * dVar3;
                    /* try { // try from 016eb3f4 to 016eb3ff has its CatchHandler @ 016eb438 */
      FUN_016eaeb0(param_1,local_f0);
      if ((local_f0[0] & 1) != 0) {
        free(local_e0);
      }
      lVar2 = lVar2 + 0xa0;
    } while (lVar2 != lVar1);
  }
  return;
}


// ==== 016eb4cc  FUN_016eb4cc  size=52

undefined8 FUN_016eb4cc(long param_1)

{
  long lVar1;
  
  lVar1 = FUN_006a0c74(param_1 + 0x30);
  if (param_1 + 0x38 != lVar1) {
    return *(undefined8 *)(lVar1 + 0x38);
  }
  return 0xffffffffffffffff;
}


// ==== 016eb500  FUN_016eb500  size=48

void FUN_016eb500(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)(*(long *)(param_2 + 0x18) + param_3 * 0x50);
  uVar3 = puVar1[1];
  uVar2 = *puVar1;
  param_1[2] = puVar1[2];
  param_1[1] = uVar3;
  *param_1 = uVar2;
  uVar4 = puVar1[4];
  uVar3 = puVar1[7];
  uVar2 = puVar1[6];
  param_1[5] = puVar1[5];
  param_1[4] = uVar4;
  param_1[7] = uVar3;
  param_1[6] = uVar2;
  param_1[8] = puVar1[8];
  return;
}


// ==== 016eb530  FUN_016eb530  size=144

void FUN_016eb530(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  FUN_01911874();
  *(undefined8 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x20) = param_7;
  uVar2 = param_5[1];
  uVar1 = *param_5;
  *(undefined8 *)(param_1 + 0x38) = param_5[2];
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar2 = param_5[3];
  uVar1 = param_5[5];
  *(undefined8 *)(param_1 + 0x48) = param_5[4];
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  *(undefined8 *)(param_1 + 0x58) = param_5[6];
  uVar3 = *param_3;
  uVar2 = param_3[3];
  uVar1 = param_3[2];
  *(undefined8 *)(param_1 + 0x68) = param_3[1];
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  uVar3 = param_4[1];
  uVar2 = *param_4;
  uVar1 = param_4[2];
  *(undefined4 *)(param_1 + 0x98) = param_8;
  *(undefined8 *)(param_1 + 0x88) = uVar3;
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  return;
}


// ==== 016eb5c0  FUN_016eb5c0  size=568

void FUN_016eb5c0(long *param_1,long param_2)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  long lVar11;
  byte *__ptr;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar8 = param_1[1] - *param_1 >> 5;
  uVar2 = lVar8 * -0x3333333333333333 + 1;
  if (0x199999999999999 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar5 = param_1[2] - *param_1 >> 5;
  uVar7 = lVar5 * -0x6666666666666666;
  if (uVar2 <= uVar7) {
    uVar2 = uVar7;
  }
  if (0xcccccccccccccb < (ulong)(lVar5 * -0x3333333333333333)) {
    uVar2 = 0x199999999999999;
  }
  if (uVar2 == 0) {
    lVar5 = 0;
  }
  else {
    if (0x199999999999999 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar5 = FUN_0068b3fc(uVar2 * 0xa0);
  }
  lVar11 = lVar5 + lVar8 * 0x20;
                    /* try { // try from 016eb65c to 016eb667 has its CatchHandler @ 016eb7f8 */
  FUN_01911874(lVar11,param_2);
  uVar6 = *(undefined8 *)(param_2 + 0x18);
  lVar8 = lVar5 + lVar8 * 0x20;
  *(undefined4 *)(lVar8 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined8 *)(lVar8 + 0x18) = uVar6;
  uVar12 = *(undefined8 *)(param_2 + 0x30);
  uVar6 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(lVar8 + 0x30) = uVar12;
  *(undefined8 *)(lVar8 + 0x28) = uVar6;
  uVar12 = *(undefined8 *)(param_2 + 0x48);
  uVar6 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(lVar8 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(lVar8 + 0x48) = uVar12;
  *(undefined8 *)(lVar8 + 0x40) = uVar6;
  *(undefined8 *)(lVar8 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  uVar13 = *(undefined8 *)(param_2 + 0x60);
  uVar12 = *(undefined8 *)(param_2 + 0x78);
  uVar6 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(lVar8 + 0x60) = uVar13;
  *(undefined8 *)(lVar8 + 0x78) = uVar12;
  *(undefined8 *)(lVar8 + 0x70) = uVar6;
  uVar12 = *(undefined8 *)(param_2 + 0x88);
  uVar6 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(lVar8 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined8 *)(lVar8 + 0x88) = uVar12;
  *(undefined8 *)(lVar8 + 0x80) = uVar6;
  *(undefined4 *)(lVar8 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  __ptr = (byte *)*param_1;
  pbVar10 = (byte *)param_1[1];
  lVar5 = lVar5 + uVar2 * 0xa0;
  if (pbVar10 == __ptr) {
    *param_1 = lVar11;
    param_1[1] = lVar11 + 0xa0;
    param_1[2] = lVar5;
  }
  else {
    lVar8 = 0;
    do {
      uVar12 = *(undefined8 *)(pbVar10 + lVar8 + -0x98);
      uVar6 = *(undefined8 *)(pbVar10 + lVar8 + -0xa0);
      lVar3 = lVar11 + lVar8;
      lVar9 = lVar8 + -0xa0;
      *(undefined8 *)(lVar3 + -0x90) = *(undefined8 *)(pbVar10 + lVar8 + -0x90);
      *(undefined8 *)(lVar3 + -0x98) = uVar12;
      *(undefined8 *)(lVar3 + -0xa0) = uVar6;
      uVar4 = *(undefined4 *)(pbVar10 + lVar8 + -0x80);
      uVar6 = *(undefined8 *)(pbVar10 + lVar8 + -0x88);
      pbVar1 = pbVar10 + lVar8 + -0x98;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar10 + lVar8 + -0x90;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      pbVar1 = pbVar10 + lVar8 + -0xa0;
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
      pbVar1[4] = 0;
      pbVar1[5] = 0;
      pbVar1[6] = 0;
      pbVar1[7] = 0;
      *(undefined4 *)(lVar3 + -0x80) = uVar4;
      *(undefined8 *)(lVar3 + -0x88) = uVar6;
      uVar12 = *(undefined8 *)(pbVar10 + lVar8 + -0x70);
      uVar6 = *(undefined8 *)(pbVar10 + lVar8 + -0x78);
      *(undefined8 *)(lVar3 + -0x68) = *(undefined8 *)(pbVar10 + lVar8 + -0x68);
      *(undefined8 *)(lVar3 + -0x70) = uVar12;
      *(undefined8 *)(lVar3 + -0x78) = uVar6;
      uVar12 = *(undefined8 *)(pbVar10 + lVar8 + -0x58);
      uVar6 = *(undefined8 *)(pbVar10 + lVar8 + -0x60);
      *(undefined8 *)(lVar3 + -0x50) = *(undefined8 *)(pbVar10 + lVar8 + -0x50);
      *(undefined8 *)(lVar3 + -0x58) = uVar12;
      *(undefined8 *)(lVar3 + -0x60) = uVar6;
      *(undefined8 *)(lVar3 + -0x48) = *(undefined8 *)(pbVar10 + lVar8 + -0x48);
      uVar13 = *(undefined8 *)(pbVar10 + lVar8 + -0x40);
      uVar12 = *(undefined8 *)(pbVar10 + lVar8 + -0x28);
      uVar6 = *(undefined8 *)(pbVar10 + lVar8 + -0x30);
      *(undefined8 *)(lVar3 + -0x38) = *(undefined8 *)(pbVar10 + lVar8 + -0x38);
      *(undefined8 *)(lVar3 + -0x40) = uVar13;
      *(undefined8 *)(lVar3 + -0x28) = uVar12;
      *(undefined8 *)(lVar3 + -0x30) = uVar6;
      uVar12 = *(undefined8 *)(pbVar10 + lVar8 + -0x18);
      uVar6 = *(undefined8 *)(pbVar10 + lVar8 + -0x20);
      *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(pbVar10 + lVar8 + -0x10);
      *(undefined8 *)(lVar3 + -0x18) = uVar12;
      *(undefined8 *)(lVar3 + -0x20) = uVar6;
      *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(pbVar10 + lVar8 + -8);
      lVar8 = lVar9;
    } while ((long)__ptr - (long)pbVar10 != lVar9);
    __ptr = (byte *)*param_1;
    pbVar10 = (byte *)param_1[1];
    *param_1 = lVar11 + lVar9;
    param_1[1] = lVar11 + 0xa0;
    param_1[2] = lVar5;
    while (pbVar1 = pbVar10, pbVar1 != __ptr) {
      pbVar10 = pbVar1 + -0xa0;
      if ((*pbVar10 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x90));
      }
    }
  }
  if (__ptr == (byte *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 016ef0b0  FUN_016ef0b0  size=532

void FUN_016ef0b0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  float *pfVar4;
  short *psVar5;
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
  
  if (*param_1 == 0) {
    lVar3 = 0;
    pfVar4 = (float *)(param_1 + 0x1e);
    psVar5 = (short *)(PTR_DAT_019a1f30 + 0xc);
    *param_3 = *param_2;
    do {
      lVar1 = (long)*psVar5;
      if (lVar1 == 0x7fff) {
        uVar2 = *(undefined8 *)pfVar4;
        *(undefined8 *)((long)param_3 + lVar3 + 0xc) = *(undefined8 *)(pfVar4 + 2);
        *(undefined8 *)((long)param_3 + lVar3 + 4) = uVar2;
        uVar2 = *(undefined8 *)((long)param_2 + lVar3 + 0x14);
        *(undefined4 *)((long)param_3 + lVar3 + 0x1c) =
             *(undefined4 *)((long)param_2 + lVar3 + 0x1c);
        *(undefined8 *)((long)param_3 + lVar3 + 0x14) = uVar2;
      }
      else {
        fVar13 = pfVar4[2];
        fVar14 = pfVar4[3];
        fVar6 = (float)param_3[lVar1 * 7 + 1];
        fVar9 = (float)param_3[lVar1 * 7 + 2];
        fVar10 = (float)param_3[lVar1 * 7 + 3];
        fVar16 = (float)param_3[lVar1 * 7 + 4];
        fVar11 = *pfVar4;
        fVar12 = pfVar4[1];
        fVar19 = fVar14 * fVar9;
        fVar15 = fVar14 * fVar10;
        fVar7 = (float)FUN_016ef388();
        fVar17 = (float)param_3[lVar1 * 7 + 4];
        fVar18 = pfVar4[3];
        fVar8 = (float)FUN_016ef378(param_3[lVar1 * 7 + 1],param_3[lVar1 * 7 + 2],
                                    param_3[lVar1 * 7 + 3],*pfVar4,pfVar4[1],pfVar4[2]);
        *(float *)((long)param_3 + lVar3 + 4) = fVar16 + fVar11 * fVar14 * fVar6 + fVar7;
        *(float *)((long)param_3 + lVar3 + 8) = fVar16 + fVar12 * fVar19 + fVar9;
        *(float *)((long)param_3 + lVar3 + 0xc) = fVar16 + fVar13 * fVar15 + fVar10;
        *(float *)((long)param_3 + lVar3 + 0x10) = fVar17 * fVar18 - fVar8;
        fVar7 = (float)param_3[lVar1 * 7 + 2];
        fVar8 = (float)param_3[lVar1 * 7 + 3];
        fVar6 = (float)FUN_016ef3b8(param_3[lVar1 * 7 + 1],fVar7,fVar8,param_3[lVar1 * 7 + 4],
                                    *(undefined4 *)((long)param_2 + lVar3 + 0x14),
                                    *(undefined4 *)((long)param_2 + lVar3 + 0x18),
                                    *(undefined4 *)((long)param_2 + lVar3 + 0x1c));
        fVar9 = (float)param_3[lVar1 * 7 + 7];
        *(ulong *)((long)param_3 + lVar3 + 0x14) =
             CONCAT44(fVar7 + (float)((ulong)*(undefined8 *)(param_3 + lVar1 * 7 + 5) >> 0x20),
                      fVar6 + (float)*(undefined8 *)(param_3 + lVar1 * 7 + 5));
        *(float *)((long)param_3 + lVar3 + 0x1c) = fVar8 + fVar9;
      }
      lVar3 = lVar3 + 0x1c;
      psVar5 = psVar5 + 8;
      pfVar4 = pfVar4 + 4;
    } while (lVar3 != 0x214);
    lVar3 = 0;
    do {
      fVar6 = (float)param_1[1];
      fVar9 = (float)param_1[2];
      fVar10 = (float)param_1[3];
      fVar14 = (float)param_1[4];
      fVar13 = *(float *)((long)param_3 + lVar3 + 0xc);
      fVar15 = *(float *)((long)param_3 + lVar3 + 0x10);
      fVar11 = *(float *)((long)param_3 + lVar3 + 4);
      fVar12 = *(float *)((long)param_3 + lVar3 + 8);
      fVar19 = fVar15 * fVar9;
      fVar16 = fVar15 * fVar10;
      fVar7 = (float)FUN_016ef388();
      fVar17 = (float)param_1[4];
      fVar18 = *(float *)((long)param_3 + lVar3 + 0x10);
      fVar8 = (float)FUN_016ef378(param_1[1],param_1[2],param_1[3],
                                  *(undefined4 *)((long)param_3 + lVar3 + 4),
                                  *(undefined4 *)((long)param_3 + lVar3 + 8),
                                  *(undefined4 *)((long)param_3 + lVar3 + 0xc));
      *(float *)((long)param_3 + lVar3 + 4) = fVar14 + fVar11 * fVar15 * fVar6 + fVar7;
      *(float *)((long)param_3 + lVar3 + 8) = fVar14 + fVar12 * fVar19 + fVar9;
      *(float *)((long)param_3 + lVar3 + 0xc) = fVar14 + fVar13 * fVar16 + fVar10;
      *(float *)((long)param_3 + lVar3 + 0x10) = fVar17 * fVar18 - fVar8;
      fVar7 = (float)param_1[2];
      fVar8 = (float)param_1[3];
      fVar6 = (float)FUN_016ef3b8(param_1[1],fVar7,fVar8,param_1[4],
                                  *(undefined4 *)((long)param_3 + lVar3 + 0x14),
                                  *(undefined4 *)((long)param_3 + lVar3 + 0x18),
                                  *(undefined4 *)((long)param_3 + lVar3 + 0x1c));
      fVar9 = (float)param_1[7];
      lVar1 = lVar3 + 0x1c;
      *(ulong *)((long)param_3 + lVar3 + 0x14) =
           CONCAT44(fVar7 + (float)((ulong)*(undefined8 *)(param_1 + 5) >> 0x20),
                    fVar6 + (float)*(undefined8 *)(param_1 + 5));
      *(float *)((long)param_3 + lVar3 + 0x1c) = fVar8 + fVar9;
      lVar3 = lVar1;
    } while (lVar1 != 0x214);
  }
  return;
}


// ==== 016ef2c4  FUN_016ef2c4  size=104

undefined8 FUN_016ef2c4(int *param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  if ((*param_1 == 1) && (*param_2 == 1)) {
    FUN_016ef0b0(param_1 + 2,param_2 + 4);
    FUN_016ef0b0(param_1 + 0x8a,param_2 + 0xf8,param_4);
    return 0;
  }
  return 0xffffffff;
}


// ==== 016ef32c  FUN_016ef32c  size=16

undefined1  [16] FUN_016ef32c(void)

{
  return ZEXT816(0x3f800000);
}


// ==== 016ef33c  FUN_016ef33c  size=16

float FUN_016ef33c(float param_1,float param_2,float param_3)

{
  return param_3 + param_3 * (param_1 + param_1 * param_2 * param_2);
}


// ==== 016ef34c  FUN_016ef34c  size=44

undefined1  [16] FUN_016ef34c(undefined1 param_1 [16],float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1._0_4_;
  fVar2 = SQRT(param_3 + param_3 * (fVar1 + fVar1 * param_2 * param_2));
  if (fVar2 == 0.0) {
    return param_1;
  }
  return ZEXT416((uint)(fVar1 / fVar2));
}


// ==== 016ef378  FUN_016ef378  size=16

float FUN_016ef378(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  return param_3 + param_6 * (param_1 + param_4 * param_2 * param_5);
}


// ==== 016ef388  FUN_016ef388  size=32

float FUN_016ef388(undefined1 param_1 [16],float param_2,float param_3,undefined1 param_4 [16],
                  float param_5,float param_6)

{
  return param_2 * param_6 - param_3 * param_5;
}


// ==== 016ef3a8  FUN_016ef3a8  size=16

float FUN_016ef3a8(float param_1)

{
  return -param_1;
}


// ==== 016ef3b8  FUN_016ef3b8  size=144

float FUN_016ef3b8(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7)

{
  return (param_2 * ((param_1 * param_6 - param_2 * param_5) + param_3 + param_4 * param_7 * 0.0) -
         param_3 * (param_2 + param_4 * param_6 * 0.0 + (param_3 * param_5 - param_1 * param_7))) +
         (param_4 * (param_1 + param_4 * param_5 * 0.0 + (param_2 * param_7 - param_3 * param_6)) -
         param_1 * (param_4 * 0.0 - (param_3 + param_7 * (param_1 + param_5 * param_2 * param_6))));
}


// ==== 016ef448  FUN_016ef448  size=120

float FUN_016ef448(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float local_28;
  float fStack_24;
  
  fVar1 = SQRT(param_3 + param_3 * (param_1 + param_1 * param_2 * param_2));
  if (fVar1 != 0.0) {
    param_1 = param_1 / fVar1;
  }
  sincosf(param_4 * 0.5,&fStack_24,&local_28);
  return fStack_24 * param_1;
}


// ==== 016fd638  FUN_016fd638  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016fd638(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 local_58 [7];
  
  local_58[0] = *param_3;
  FUN_016ff5a8(param_1,param_2,local_58);
  *param_1 = (long)(PTR_DAT_019a8150 + 0x10);
  uVar1 = _DAT_00410a40;
  uVar6 = NEON_scvtf(CONCAT44(((int)param_1[2] >> 0x10) + 10,(short)(int)param_1[2] + 10),4);
  fVar4 = ((float)uVar6 - (float)*(undefined8 *)((long)param_1 + 0x1c)) / *(float *)(param_1 + 3);
  fVar5 = ((float)((ulong)uVar6 >> 0x20) -
          (float)((ulong)*(undefined8 *)((long)param_1 + 0x1c) >> 0x20)) / *(float *)(param_1 + 3);
  lVar3 = 0;
  fVar4 = SQRT(fVar4 * fVar4 + fVar5 * fVar5) / 800.0;
  *(float *)((long)param_1 + 0x44) = fVar4;
  while( true ) {
    fVar4 = (float)FUN_016ff458(fVar4 * (float)(int)lVar3,param_1);
    uVar6 = FUN_0192945c();
    iVar2 = FUN_01928ce0(uVar6,uVar1);
    if (iVar2 < 1) {
      fVar4 = tanf(fVar4);
      *(float *)((long)param_1 + lVar3 * 4 + 0x48) = fVar4;
    }
    else {
      *(undefined4 *)((long)param_1 + lVar3 * 4 + 0x48) =
           *(undefined4 *)((long)param_1 + lVar3 * 4 + 0x44);
    }
    if (lVar3 == 799) break;
    fVar4 = *(float *)((long)param_1 + 0x44);
    lVar3 = lVar3 + 1;
  }
  return;
}


// ==== 0170a274  FUN_0170a274  size=1164

void FUN_0170a274(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  void *__s;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  float *pfVar12;
  long lVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  float *pfVar17;
  ulong uVar18;
  ulong uVar19;
  float fVar20;
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  byte bVar35;
  undefined1 uVar36;
  byte bVar37;
  undefined1 uVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar45;
  byte bVar46;
  int iVar44;
  byte bVar47;
  byte bVar49;
  byte bVar50;
  int iVar48;
  byte bVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined8 local_a8;
  undefined4 local_a0;
  ulong local_90 [2];
  
  __s = (void *)*param_3;
  lVar13 = param_2[4] - param_2[3] >> 2;
  uVar9 = param_3[1] - (long)__s;
  if (0 < (long)uVar9) {
    __n = 0xc;
    if (0xb < uVar9) {
      __n = (uVar9 / 0xc) * 0xc;
    }
    memset(__s,0,__n);
    __s = (void *)*param_3;
    uVar9 = param_3[1] - (long)__s;
  }
  lVar10 = param_1[1] - *param_1 >> 2;
  uVar11 = lVar10 * -0x5555555555555555;
  bVar7 = uVar11 < (ulong)(((long)uVar9 >> 2) * -0x5555555555555555);
  lVar14 = uVar11 + ((long)uVar9 >> 2) * 0x5555555555555555;
  local_a8 = 0;
  local_a0 = 0;
  if (bVar7 || lVar14 == 0) {
    if (bVar7) {
      param_3[1] = (long)((long)__s + lVar10 * 4);
    }
  }
  else {
    FUN_01639de4(param_3,lVar14,&local_a8);
  }
  if (lVar13 != 1) {
    lVar14 = 0;
    do {
      uVar3 = *(uint *)(param_2[3] + lVar14 * 4);
      uVar9 = (ulong)uVar3;
      lVar14 = lVar14 + 1;
      uVar3 = *(int *)(param_2[3] + lVar14 * 4) - uVar3;
      if (uVar3 < 3) {
        uVar8 = FUN_01920e78(0x10);
        local_90[0] = (ulong)uVar3;
        local_90[1] = 0;
                    /* try { // try from 0170a6b8 to 0170a6d3 has its CatchHandler @ 0170a724 */
        FUN_018808a0(&local_a8,"Invalid face with {} indices; expected at least 3.",0x32,2,local_90)
        ;
                    /* try { // try from 0170a6d8 to 0170a6ff has its CatchHandler @ 0170a700 */
        FUN_01911438(uVar8,&local_a8);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      uVar19 = (ulong)uVar3;
      uVar11 = 0;
      do {
        lVar10 = *param_2;
        uVar1 = (uVar3 - 1) + uVar11;
        uVar4 = 0;
        if (uVar19 != 0) {
          uVar4 = uVar1 / uVar19;
        }
        lVar2 = 0;
        if (uVar19 - 1 != uVar11) {
          lVar2 = uVar11 + 1;
        }
        lVar16 = *param_1;
        uVar18 = (ulong)*(uint *)(lVar10 + uVar9 * 4 + uVar11 * 4);
        pfVar15 = (float *)(lVar16 + (ulong)*(uint *)(lVar10 + (lVar2 + uVar9) * 4) * 0xc);
        pfVar17 = (float *)(lVar16 + uVar18 * 0xc);
        fVar57 = *pfVar17;
        fVar54 = pfVar17[1];
        pfVar12 = (float *)(lVar16 + (ulong)*(uint *)(lVar10 + ((uVar1 - uVar4 * uVar19) + uVar9) *
                                                               4) * 0xc);
        fVar52 = pfVar17[2];
        if (((1e-05 < ABS(*pfVar15 - fVar57)) || (1e-05 < ABS(pfVar15[1] - fVar54))) ||
           (1e-05 < ABS(pfVar15[2] - fVar52))) {
          fVar20 = fVar57 - *pfVar12;
          fVar22 = fVar54 - pfVar12[1];
          fVar23 = fVar52 - pfVar12[2];
          if (((1e-05 < ABS(fVar20)) || (1e-05 < ABS(fVar22))) || (1e-05 < ABS(fVar23))) {
            fVar52 = pfVar15[2] - fVar52;
            uVar33 = SUB41(fVar52,0);
            uVar34 = (undefined1)((uint)fVar52 >> 8);
            uVar36 = (undefined1)((uint)fVar52 >> 0x10);
            uVar38 = (undefined1)((uint)fVar52 >> 0x18);
            fVar54 = pfVar15[1] - fVar54;
            fVar57 = *pfVar15 - fVar57;
            fVar53 = fVar57 + fVar57 * (fVar54 + fVar54 * fVar52 * fVar52);
            if (0.0 < fVar53) {
              fVar53 = SQRT(fVar53);
              fVar57 = fVar57 / fVar53;
              fVar54 = fVar54 / fVar53;
              fVar52 = fVar52 / fVar53;
              uVar33 = SUB41(fVar52,0);
              uVar34 = (undefined1)((uint)fVar52 >> 8);
              uVar36 = (undefined1)((uint)fVar52 >> 0x10);
              uVar38 = (undefined1)((uint)fVar52 >> 0x18);
            }
            fVar52 = fVar20 + fVar20 * (fVar22 + fVar22 * fVar23 * fVar23);
            if (0.0 < fVar52) {
              fVar52 = SQRT(fVar52);
              fVar20 = fVar20 / fVar52;
              fVar22 = fVar22 / fVar52;
              fVar23 = fVar23 / fVar52;
            }
            fVar55 = fVar57 * fVar23 -
                     (float)CONCAT13(uVar38,CONCAT12(uVar36,CONCAT11(uVar34,uVar33))) * fVar20;
            fVar56 = (float)CONCAT13(uVar38,CONCAT12(uVar36,CONCAT11(uVar34,uVar33))) * fVar22 -
                     fVar54 * fVar23;
            fVar53 = fVar54 * fVar20 - fVar57 * fVar22;
            fVar52 = fVar56 + fVar56 * (fVar53 + fVar53 * fVar55 * fVar55);
            if (0.0 < fVar52) {
              fVar52 = SQRT(fVar52);
              fVar56 = fVar56 / fVar52;
              fVar55 = fVar55 / fVar52;
              fVar53 = fVar53 / fVar52;
            }
            fVar52 = (float)CONCAT13(uVar38,CONCAT12(uVar36,CONCAT11(uVar34,uVar33))) - fVar23;
            fVar23 = (float)CONCAT13(uVar38,CONCAT12(uVar36,CONCAT11(uVar34,uVar33))) + fVar23;
            fVar52 = atan2f(SQRT((fVar57 - fVar20) +
                                 (fVar57 - fVar20) *
                                 ((fVar54 - fVar22) + (fVar54 - fVar22) * fVar52 * fVar52)) * 0.5,
                            SQRT(fVar57 + fVar20 +
                                 (fVar57 + fVar20) *
                                 (fVar54 + fVar22 + (fVar54 + fVar22) * fVar23 * fVar23)) * 0.5);
            fVar52 = fVar52 + fVar52;
            pfVar12 = (float *)(*param_3 + uVar18 * 0xc);
            *pfVar12 = fVar56 + fVar52 * *pfVar12;
            pfVar12[1] = fVar55 + fVar52 * pfVar12[1];
            pfVar12[2] = fVar53 + fVar52 * pfVar12[2];
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar19 != uVar11);
    } while (lVar14 != lVar13 + -1);
  }
  pfVar12 = (float *)*param_3;
  pfVar15 = (float *)param_3[1];
  if (pfVar12 != pfVar15) {
    uVar9 = (long)pfVar15 + (-0xc - (long)pfVar12);
    if (0x23 < uVar9) {
      uVar9 = uVar9 / 0xc + 1;
      uVar19 = uVar9 & 0x3ffffffffffffffc;
      pfVar17 = pfVar12 + uVar19 * 3;
      auVar21 = NEON_fmov(0x3f800000,4);
      uVar11 = uVar19;
      do {
        fVar52 = *pfVar12;
        fVar56 = pfVar12[1];
        fVar57 = pfVar12[2];
        fVar54 = pfVar12[3];
        fVar26 = pfVar12[4];
        fVar20 = pfVar12[5];
        fVar22 = pfVar12[6];
        fVar27 = pfVar12[7];
        fVar23 = pfVar12[8];
        fVar53 = pfVar12[9];
        fVar28 = pfVar12[10];
        fVar55 = pfVar12[0xb];
        uVar11 = uVar11 - 4;
        fVar29 = fVar57 * fVar57 + fVar56 * fVar56 + fVar52 * fVar52;
        fVar30 = fVar20 * fVar20 + fVar26 * fVar26 + fVar54 * fVar54;
        fVar31 = fVar23 * fVar23 + fVar27 * fVar27 + fVar22 * fVar22;
        fVar32 = fVar55 * fVar55 + fVar28 * fVar28 + fVar53 * fVar53;
        iVar5 = -(uint)(fVar29 == 0.0);
        bVar35 = (byte)((uint)iVar5 >> 8);
        bVar37 = (byte)((uint)iVar5 >> 0x10);
        bVar39 = (byte)((uint)iVar5 >> 0x18);
        iVar44 = -(uint)(fVar30 == 0.0);
        bVar40 = (byte)iVar44;
        bVar41 = (byte)((uint)iVar44 >> 8);
        bVar42 = (byte)((uint)iVar44 >> 0x10);
        bVar43 = (byte)((uint)iVar44 >> 0x18);
        iVar44 = -(uint)(fVar31 == 0.0);
        iVar48 = -(uint)(fVar32 == 0.0);
        auVar24._12_4_ = iVar48;
        auVar24._8_4_ = iVar44;
        fVar29 = SQRT(fVar29);
        fVar30 = SQRT(fVar30);
        fVar31 = SQRT(fVar31);
        fVar32 = SQRT(fVar32);
        fVar56 = fVar56 / fVar29;
        fVar26 = fVar26 / fVar30;
        fVar27 = fVar27 / fVar31;
        fVar28 = fVar28 / fVar32;
        fVar57 = fVar57 / fVar29;
        fVar20 = fVar20 / fVar30;
        fVar23 = fVar23 / fVar31;
        fVar55 = fVar55 / fVar32;
        auVar24[4] = bVar40;
        auVar24._0_4_ = iVar5;
        auVar24[5] = bVar41;
        auVar24[6] = bVar42;
        auVar24[7] = bVar43;
        auVar6._4_4_ = fVar54 / fVar30;
        auVar6._0_4_ = fVar52 / fVar29;
        auVar6._8_4_ = fVar22 / fVar31;
        auVar6._12_4_ = fVar53 / fVar32;
        auVar25._4_4_ = fVar54 / fVar30;
        auVar25._0_4_ = fVar52 / fVar29;
        auVar25._8_4_ = fVar22 / fVar31;
        auVar25._12_4_ = fVar53 / fVar32;
        auVar25 = auVar25 ^ (auVar6 ^ auVar21) & auVar24;
        bVar45 = (byte)((uint)iVar44 >> 8);
        bVar46 = (byte)((uint)iVar44 >> 0x10);
        bVar47 = (byte)((uint)iVar44 >> 0x18);
        bVar49 = (byte)((uint)iVar48 >> 8);
        bVar50 = (byte)((uint)iVar48 >> 0x10);
        bVar51 = (byte)((uint)iVar48 >> 0x18);
        fVar52 = (float)CONCAT13((byte)((uint)fVar27 >> 0x18) & ~bVar47,
                                 CONCAT12((byte)((uint)fVar27 >> 0x10) & ~bVar46,
                                          CONCAT11((byte)((uint)fVar27 >> 8) & ~bVar45,
                                                   SUB41(fVar27,0) & ~(byte)iVar44)));
        fVar54 = (float)CONCAT13((byte)((uint)fVar23 >> 0x18) & ~bVar47,
                                 CONCAT12((byte)((uint)fVar23 >> 0x10) & ~bVar46,
                                          CONCAT11((byte)((uint)fVar23 >> 8) & ~bVar45,
                                                   SUB41(fVar23,0) & ~(byte)iVar44)));
        *pfVar12 = auVar25._0_4_;
        pfVar12[1] = (float)CONCAT13((byte)((uint)fVar56 >> 0x18) & ~bVar39,
                                     CONCAT12((byte)((uint)fVar56 >> 0x10) & ~bVar37,
                                              CONCAT11((byte)((uint)fVar56 >> 8) & ~bVar35,
                                                       SUB41(fVar56,0) & ~(byte)iVar5)));
        pfVar12[2] = (float)CONCAT13((byte)((uint)fVar57 >> 0x18) & ~bVar39,
                                     CONCAT12((byte)((uint)fVar57 >> 0x10) & ~bVar37,
                                              CONCAT11((byte)((uint)fVar57 >> 8) & ~bVar35,
                                                       SUB41(fVar57,0) & ~(byte)iVar5)));
        pfVar12[3] = auVar25._4_4_;
        pfVar12[4] = (float)CONCAT13((byte)((uint)fVar26 >> 0x18) & ~bVar43,
                                     CONCAT12((byte)((uint)fVar26 >> 0x10) & ~bVar42,
                                              CONCAT11((byte)((uint)fVar26 >> 8) & ~bVar41,
                                                       SUB41(fVar26,0) & ~bVar40)));
        pfVar12[5] = (float)CONCAT13((byte)((uint)fVar20 >> 0x18) & ~bVar43,
                                     CONCAT12((byte)((uint)fVar20 >> 0x10) & ~bVar42,
                                              CONCAT11((byte)((uint)fVar20 >> 8) & ~bVar41,
                                                       SUB41(fVar20,0) & ~bVar40)));
        pfVar12[6] = auVar25._8_4_;
        pfVar12[7] = fVar52;
        pfVar12[8] = fVar54;
        pfVar12[9] = auVar25._12_4_;
        pfVar12[10] = (float)(CONCAT17((byte)((uint)fVar28 >> 0x18) & ~bVar51,
                                       CONCAT16((byte)((uint)fVar28 >> 0x10) & ~bVar50,
                                                CONCAT15((byte)((uint)fVar28 >> 8) & ~bVar49,
                                                         CONCAT14(SUB41(fVar28,0) & ~(byte)iVar48,
                                                                  fVar52)))) >> 0x20);
        pfVar12[0xb] = (float)(CONCAT17((byte)((uint)fVar55 >> 0x18) & ~bVar51,
                                        CONCAT16((byte)((uint)fVar55 >> 0x10) & ~bVar50,
                                                 CONCAT15((byte)((uint)fVar55 >> 8) & ~bVar49,
                                                          CONCAT14(SUB41(fVar55,0) & ~(byte)iVar48,
                                                                   fVar54)))) >> 0x20);
        pfVar12 = pfVar12 + 0xc;
      } while (uVar11 != 0);
      pfVar12 = pfVar17;
      if (uVar9 == uVar19) {
        return;
      }
    }
    do {
      fVar52 = pfVar12[1];
      fVar54 = pfVar12[2];
      fVar57 = *pfVar12;
      fVar20 = fVar57 + fVar57 * (fVar52 + fVar52 * fVar54 * fVar54);
      if (fVar20 == 0.0) {
        fVar52 = 0.0;
        fVar57 = 1.0;
        fVar54 = 0.0;
      }
      else {
        fVar20 = SQRT(fVar20);
        fVar57 = fVar57 / fVar20;
        fVar52 = fVar52 / fVar20;
        fVar54 = fVar54 / fVar20;
      }
      *pfVar12 = fVar57;
      pfVar12[1] = fVar52;
      pfVar12[2] = fVar54;
      pfVar12 = pfVar12 + 3;
    } while (pfVar12 != pfVar15);
  }
  return;
}


// ==== 0170a738  FUN_0170a738  size=468

void FUN_0170a738(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  lVar2 = *param_2;
  lVar4 = param_2[1];
  if (lVar4 - lVar2 != 0) {
    uVar7 = lVar4 - lVar2 >> 2;
    if (uVar7 >> 0x3e != 0) {
                    /* try { // try from 0170a8f4 to 0170a90b has its CatchHandler @ 0170a910 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0170a77c to 0170a7c7 has its CatchHandler @ 0170a910 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + uVar7 * 4;
    lVar2 = *param_2;
    lVar4 = param_2[1];
  }
  lVar2 = (lVar4 - lVar2 >> 2) * -0x5555555555555555;
  uVar7 = lVar2 + 1;
  if (lVar2 != -1) {
    if (uVar7 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar3 = (undefined4 *)FUN_0068b3fc(uVar7 * 4);
    param_1[4] = (long)puVar3;
    param_1[3] = (long)puVar3;
    param_1[5] = (long)(puVar3 + uVar7);
    local_34 = 0;
    if (puVar3 < puVar3 + uVar7) {
      *puVar3 = 0;
      param_1[4] = (long)(puVar3 + 1);
      goto LAB_0170a800;
    }
  }
                    /* try { // try from 0170a7f4 to 0170a7ff has its CatchHandler @ 0170a90c */
  local_34 = 0;
  FUN_006c160c(param_1 + 3,&local_34);
LAB_0170a800:
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)param_2[1];
  do {
    if (puVar3 == puVar1) {
      return;
    }
    puVar5 = (undefined4 *)param_1[1];
    if (puVar5 == (undefined4 *)param_1[2]) {
                    /* try { // try from 0170a888 to 0170a8c3 has its CatchHandler @ 0170a918 */
      FUN_006c160c(param_1,puVar3);
      puVar6 = (undefined4 *)param_1[1];
      if (puVar6 == (undefined4 *)param_1[2]) goto LAB_0170a8a4;
LAB_0170a85c:
      puVar5 = puVar6 + 1;
      *puVar6 = puVar3[1];
      param_1[1] = (long)puVar5;
      if (puVar5 != (undefined4 *)param_1[2]) goto LAB_0170a878;
LAB_0170a8bc:
      FUN_006c160c(param_1);
      puVar6 = (undefined4 *)param_1[1];
    }
    else {
      puVar6 = puVar5 + 1;
      *puVar5 = *puVar3;
      param_1[1] = (long)puVar6;
      if (puVar6 != (undefined4 *)param_1[2]) goto LAB_0170a85c;
LAB_0170a8a4:
      FUN_006c160c(param_1);
      puVar5 = (undefined4 *)param_1[1];
      if (puVar5 == (undefined4 *)param_1[2]) goto LAB_0170a8bc;
LAB_0170a878:
      puVar6 = puVar5 + 1;
      *puVar5 = puVar3[2];
      param_1[1] = (long)puVar6;
    }
    local_38 = (undefined4)((ulong)((long)puVar6 - *param_1) >> 2);
    puVar5 = (undefined4 *)param_1[4];
    if (puVar5 < (undefined4 *)param_1[5]) {
      *puVar5 = local_38;
      param_1[4] = (long)(puVar5 + 1);
    }
    else {
                    /* try { // try from 0170a8e4 to 0170a8ef has its CatchHandler @ 0170a914 */
      FUN_006c160c(param_1 + 3,&local_38);
    }
    puVar3 = puVar3 + 3;
  } while( true );
}


// ==== 0170a96c  FUN_0170a96c  size=508

void FUN_0170a96c(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_38;
  undefined4 local_34;
  
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  lVar4 = *param_2;
  lVar6 = param_2[1];
  lVar3 = lVar6 - lVar4;
  if (lVar3 != 0) {
    if (lVar3 < 0) {
                    /* try { // try from 0170ab50 to 0170ab67 has its CatchHandler @ 0170ab6c */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0170a9a8 to 0170a9ef has its CatchHandler @ 0170ab6c */
    lVar4 = FUN_0068b3fc(lVar3);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar4 + (lVar3 >> 2) * 4;
    lVar4 = *param_2;
    lVar6 = param_2[1];
  }
  lVar4 = lVar6 - lVar4 >> 4;
  uVar1 = lVar4 + 1;
  if (lVar4 != -1) {
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar5 = (undefined4 *)FUN_0068b3fc(uVar1 * 4);
    param_1[4] = (long)puVar5;
    param_1[3] = (long)puVar5;
    param_1[5] = (long)(puVar5 + uVar1);
    local_34 = 0;
    if (puVar5 < puVar5 + uVar1) {
      *puVar5 = 0;
      param_1[4] = (long)(puVar5 + 1);
      goto LAB_0170aa28;
    }
  }
                    /* try { // try from 0170aa1c to 0170aa27 has its CatchHandler @ 0170ab68 */
  local_34 = 0;
  FUN_006c160c(param_1 + 3,&local_34);
LAB_0170aa28:
  puVar5 = (undefined4 *)*param_2;
  puVar2 = (undefined4 *)param_2[1];
  do {
    if (puVar5 == puVar2) {
      return;
    }
    puVar8 = (undefined4 *)param_1[1];
    if (puVar8 == (undefined4 *)param_1[2]) {
                    /* try { // try from 0170aacc to 0170ab1f has its CatchHandler @ 0170ab74 */
      FUN_006c160c(param_1,puVar5);
      puVar7 = (undefined4 *)param_1[1];
      if (puVar7 == (undefined4 *)param_1[2]) goto LAB_0170aae8;
LAB_0170aa84:
      puVar8 = puVar7 + 1;
      *puVar7 = puVar5[1];
      param_1[1] = (long)puVar8;
      if (puVar8 != (undefined4 *)param_1[2]) goto LAB_0170aaa0;
LAB_0170ab00:
      FUN_006c160c(param_1);
      puVar7 = (undefined4 *)param_1[1];
      if (puVar7 == (undefined4 *)param_1[2]) goto LAB_0170ab18;
LAB_0170aabc:
      puVar8 = puVar7 + 1;
      *puVar7 = puVar5[3];
      param_1[1] = (long)puVar8;
    }
    else {
      puVar7 = puVar8 + 1;
      *puVar8 = *puVar5;
      param_1[1] = (long)puVar7;
      if (puVar7 != (undefined4 *)param_1[2]) goto LAB_0170aa84;
LAB_0170aae8:
      FUN_006c160c(param_1);
      puVar8 = (undefined4 *)param_1[1];
      if (puVar8 == (undefined4 *)param_1[2]) goto LAB_0170ab00;
LAB_0170aaa0:
      puVar7 = puVar8 + 1;
      *puVar8 = puVar5[2];
      param_1[1] = (long)puVar7;
      if (puVar7 != (undefined4 *)param_1[2]) goto LAB_0170aabc;
LAB_0170ab18:
      FUN_006c160c(param_1);
      puVar8 = (undefined4 *)param_1[1];
    }
    local_38 = (undefined4)((ulong)((long)puVar8 - *param_1) >> 2);
    puVar8 = (undefined4 *)param_1[4];
    if (puVar8 < (undefined4 *)param_1[5]) {
      *puVar8 = local_38;
      param_1[4] = (long)(puVar8 + 1);
    }
    else {
                    /* try { // try from 0170ab40 to 0170ab4b has its CatchHandler @ 0170ab70 */
      FUN_006c160c(param_1 + 3,&local_38);
    }
    puVar5 = puVar5 + 4;
  } while( true );
}


// ==== 0170abc8  FUN_0170abc8  size=300

void FUN_0170abc8(long *param_1,long *param_2,long *param_3)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  void *__s;
  ulong uVar7;
  float fVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  float fVar12;
  
  lVar9 = *param_3;
  lVar3 = param_3[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar11 = lVar3 - lVar9;
  uVar6 = ((long)uVar11 >> 2) - 1;
  if (uVar6 != 0) {
    if (uVar6 >> 0x3d != 0) {
                    /* try { // try from 0170acec to 0170acf3 has its CatchHandler @ 0170acf4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0170ac10 to 0170ac13 has its CatchHandler @ 0170acf4 */
    __s = (void *)FUN_0068b3fc(uVar6 * 8);
    uVar2 = uVar11;
    if ((long)uVar11 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar7 = lVar9 - lVar3;
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    if ((long)uVar7 <= (long)uVar11) {
      uVar7 = uVar11;
    }
    pvVar1 = (void *)((long)__s + uVar6 * 8);
    *param_1 = (long)__s;
    param_1[2] = (long)pvVar1;
    memset(__s,0,uVar2 * (uVar7 >> 2) * 8 - 8);
    param_1[1] = (long)pvVar1;
    uVar11 = 0;
    while( true ) {
      uVar2 = uVar11 + 1;
      uVar4 = *(uint *)(lVar9 + uVar11 * 4);
      uVar5 = *(uint *)(lVar9 + uVar2 * 4);
      if (uVar4 != uVar5) {
        lVar9 = (ulong)uVar5 - (ulong)uVar4;
        fVar8 = 0.0;
        fVar12 = 0.0;
        pfVar10 = (float *)(*param_2 + (ulong)uVar4 * 8 + 4);
        do {
          if (fVar12 < *pfVar10) {
            fVar8 = pfVar10[-1];
            fVar12 = *pfVar10;
          }
          lVar9 = lVar9 + -1;
          pfVar10 = pfVar10 + 2;
        } while (lVar9 != 0);
        pfVar10 = (float *)(*param_1 + uVar11 * 8);
        *pfVar10 = fVar8;
        pfVar10[1] = fVar12;
      }
      if (uVar2 == uVar6) break;
      lVar9 = *param_3;
      uVar11 = uVar2;
    }
  }
  return;
}


// ==== 0170ad14  FUN_0170ad14  size=840

void FUN_0170ad14(long *param_1,long *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  float *pfVar12;
  void *__ptr;
  ulong uVar13;
  long lVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  if (*param_2 != param_1[0x31]) {
    uVar3 = FUN_01920e78(0x10);
                    /* try { // try from 0170b038 to 0170b043 has its CatchHandler @ 0170b05c */
    FUN_019114c0(uVar3,"Mismatch between number of bones and number of skinning transforms");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  __ptr = (void *)*param_3;
  lVar14 = param_1[0x25];
  lVar11 = param_1[1] - *param_1;
  uVar13 = (lVar11 >> 2) * -0x5555555555555555;
  param_3[1] = (ulong)__ptr;
  if ((ulong)(((long)(param_3[2] - (long)__ptr) >> 2) * -0x5555555555555555) < uVar13) {
    if (0x1555555555555555 < uVar13) {
LAB_0170b020:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    uVar2 = FUN_0068b3fc(lVar11);
    *param_3 = uVar2;
    param_3[1] = uVar2;
    param_3[2] = uVar2 + (lVar11 >> 2) * 4;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  if (lVar11 != 0) {
    if (uVar13 < 2) {
      uVar13 = 1;
    }
    NEON_fmov(0x3f800000,4);
    uVar2 = 0;
    do {
      uVar1 = uVar2 + 1;
      uVar9 = (ulong)*(uint *)(param_1[0x28] + uVar2 * 4);
      uVar10 = (ulong)*(uint *)(param_1[0x28] + uVar1 * 4);
      lVar11 = uVar10 * 8 + uVar9 * -8;
      if ((lVar11 == -8) || ((lVar14 == 0 && (lVar11 != 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if (lVar11 == 0) {
        fVar27 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
      }
      else {
        pfVar6 = (float *)(*param_1 + uVar2 * 0xc);
        fVar16 = *pfVar6;
        fVar17 = pfVar6[1];
        fVar18 = pfVar6[2];
        lVar11 = uVar10 * 8 + uVar9 * -8;
        fVar27 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
        pfVar6 = (float *)(lVar14 + 4 + uVar9 * 8);
        do {
          fVar19 = *pfVar6;
          lVar11 = lVar11 + -8;
          pfVar15 = (float *)(param_2[1] + (ulong)(uint)pfVar6[-1] * 0x20);
          fVar21 = pfVar15[1];
          fVar20 = pfVar15[2];
          fVar22 = *pfVar15;
          fVar23 = pfVar15[3];
          fVar26 = fVar17 * fVar22 - fVar16 * fVar21;
          fVar24 = fVar18 * fVar21 - fVar17 * fVar20;
          fVar25 = fVar16 * fVar20 - fVar18 * fVar22;
          fVar26 = fVar26 + fVar26;
          fVar24 = fVar24 + fVar24;
          fVar25 = fVar25 + fVar25;
          fVar27 = fVar27 + (pfVar15[4] +
                            fVar23 + fVar24 * fVar16 + (fVar21 * fVar26 - fVar20 * fVar25)) * fVar19
          ;
          fVar28 = fVar28 + (pfVar15[5] +
                            fVar23 + fVar25 * fVar17 + (fVar20 * fVar24 - fVar22 * fVar26)) * fVar19
          ;
          fVar29 = fVar29 + (pfVar15[6] +
                            (fVar22 * fVar25 - fVar21 * fVar24) + fVar23 + fVar26 * fVar18) * fVar19
          ;
          pfVar6 = pfVar6 + 2;
        } while (lVar11 != 0);
      }
      pfVar6 = (float *)param_3[1];
      if (pfVar6 < (float *)param_3[2]) {
        *pfVar6 = fVar27;
        pfVar6[1] = fVar28;
        pfVar6[2] = fVar29;
        param_3[1] = (ulong)(pfVar6 + 3);
      }
      else {
        pfVar15 = (float *)*param_3;
        lVar11 = (long)pfVar6 - (long)pfVar15 >> 2;
        uVar2 = lVar11 * -0x5555555555555555 + 1;
        if (0x1555555555555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_3);
        }
        lVar4 = (long)param_3[2] - (long)pfVar15 >> 2;
        uVar9 = lVar4 * 0x5555555555555556;
        if (uVar2 <= uVar9) {
          uVar2 = uVar9;
        }
        if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
          uVar2 = 0x1555555555555555;
        }
        if (uVar2 == 0) {
          lVar4 = 0;
        }
        else {
          if (0x1555555555555555 < uVar2) goto LAB_0170b020;
          lVar4 = FUN_0068b3fc(uVar2 * 0xc);
        }
        pfVar5 = (float *)(lVar4 + lVar11 * 4);
        *pfVar5 = fVar27;
        pfVar5[1] = fVar28;
        pfVar5[2] = fVar29;
        pfVar7 = pfVar5;
        pfVar8 = pfVar5;
        if (pfVar6 != pfVar15) {
          do {
            pfVar12 = pfVar6 + -3;
            fVar27 = pfVar6[-1];
            pfVar8 = pfVar7 + -3;
            *(undefined8 *)pfVar8 = *(undefined8 *)pfVar12;
            pfVar7[-1] = fVar27;
            pfVar7 = pfVar8;
            pfVar6 = pfVar12;
          } while (pfVar15 != pfVar12);
          pfVar6 = (float *)*param_3;
        }
        *param_3 = (ulong)pfVar8;
        param_3[1] = (ulong)(pfVar5 + 3);
        param_3[2] = lVar4 + uVar2 * 0xc;
        if (pfVar6 != (float *)0x0) {
          free(pfVar6);
        }
      }
      uVar2 = uVar1;
    } while (uVar1 != uVar13);
  }
  return;
}


// ==== 0170b070  FUN_0170b070  size=56

void FUN_0170b070(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_30;
  undefined8 local_28;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_30 = param_3;
  local_28 = param_4;
                    /* try { // try from 0170b08c to 0170b097 has its CatchHandler @ 0170b0a8 */
  FUN_0170ad14(param_2,&local_30,param_1);
  return;
}


