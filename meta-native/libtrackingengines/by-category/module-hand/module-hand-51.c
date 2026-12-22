// module-hand part 51 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0178ace4  FUN_0178ace4  [none]
//   0178b150  FUN_0178b150  [none]
//   0178b2c0  FUN_0178b2c0  [none]
//   0178cf60  FUN_0178cf60  [none]
//   0178db48  FUN_0178db48  [none]
//   0178dc20  FUN_0178dc20  [none]
//   0178dc7c  FUN_0178dc7c  [none]
//   0178dccc  FUN_0178dccc  [none]
//   0178ddbc  FUN_0178ddbc  [none]
//   0178ded8  FUN_0178ded8  [none]
//   0178e2b8  FUN_0178e2b8  [none]
//   0178e3bc  FUN_0178e3bc  [none]
//   0178e4c0  FUN_0178e4c0  [none]
//   0178e5c4  FUN_0178e5c4  [none]
//   0178e714  FUN_0178e714  [none]
//   0178e7ec  FUN_0178e7ec  [none]
//   0178e93c  FUN_0178e93c  [none]
//   0178ea8c  FUN_0178ea8c  [none]
//   0178ee74  FUN_0178ee74  [none]
//   0178ef4c  FUN_0178ef4c  [none]

// ==== 0178ace4  FUN_0178ace4  size=1132

ulong FUN_0178ace4(float param_1,long *param_2,uint *param_3,float *param_4,uint param_5,int param_6
                  ,float *param_7,long *param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  void *__dest;
  long lVar13;
  void *pvVar14;
  size_t __n;
  ulong uVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  ulong local_90;
  undefined8 local_88;
  
  uVar6 = (**(code **)(*param_2 + 0x10))();
  if (uVar6 != 0) {
    local_88 = DAT_004188b8;
    if (param_6 != 0) {
      uVar6 = 0;
      iVar16 = 0;
      fVar20 = 3.4028235e+38;
      do {
        uVar5 = (**(code **)(*param_2 + 0x10))(param_2);
        uVar2 = *param_3 * 0x343fd + 0x269ec3;
        *param_3 = uVar2;
        uVar2 = uVar2 >> 0x10 & 0x7fff;
        uVar3 = 0;
        if (uVar5 != 0) {
          uVar3 = uVar2 / uVar5;
        }
        local_90 = (ulong)(uVar2 - uVar3 * uVar5);
        puVar7 = (undefined8 *)(**(code **)(*param_2 + 0x38))(param_2,&local_90);
        local_90 = 0;
        lVar8 = (**(code **)(*param_2 + 0x10))(param_2);
        uVar15 = 0;
        fVar18 = 0.0;
        if (lVar8 == 0) {
LAB_0178ae5c:
          if ((uVar15 == uVar6) && (fVar18 < fVar20)) goto LAB_0178ae6c;
        }
        else {
          do {
            puVar9 = (undefined8 *)(**(code **)(*param_2 + 0x38))(param_2,&local_90);
            uVar12 = local_90 + 1;
            fVar17 = (float)*puVar7 - (float)*puVar9;
            fVar19 = (float)((ulong)*puVar7 >> 0x20) - (float)((ulong)*puVar9 >> 0x20);
            fVar17 = fVar17 * fVar17 + fVar19 * fVar19;
            uVar15 = uVar15 + (fVar17 <= param_1);
            if (fVar17 <= param_1) {
              fVar18 = fVar18 + fVar17;
            }
            local_90 = uVar12;
            uVar10 = (**(code **)(*param_2 + 0x10))(param_2);
          } while (uVar12 < uVar10);
          if (uVar15 <= uVar6) goto LAB_0178ae5c;
LAB_0178ae6c:
          fVar20 = fVar18;
          uVar6 = uVar15;
          if (puVar7 != &local_88) {
            local_88 = *puVar7;
          }
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 != param_6);
      if (uVar6 != 0) {
        if ((float *)&local_88 != param_4) {
          *(undefined8 *)param_4 = local_88;
        }
        if (param_7 != (float *)0x0) {
          *param_7 = fVar20 / (float)uVar6;
        }
        if ((param_5 & 1) != 0) {
          local_90 = 0;
          lVar8 = (**(code **)(*param_2 + 0x10))(param_2);
          if (lVar8 == 0) {
            fVar18 = 0.0;
            fVar20 = 0.0;
          }
          else {
            fVar20 = 0.0;
            fVar18 = 0.0;
            do {
              pfVar11 = (float *)(**(code **)(*param_2 + 0x38))(param_2,&local_90);
              uVar15 = local_90 + 1;
              fVar19 = local_88._4_4_ - pfVar11[1];
              fVar17 = (float)local_88 - *pfVar11;
              if (fVar17 + fVar17 * fVar19 * fVar19 <= param_1) {
                fVar20 = fVar20 + pfVar11[1];
                fVar18 = fVar18 + *pfVar11;
              }
              local_90 = uVar15;
              uVar12 = (**(code **)(*param_2 + 0x10))(param_2);
            } while (uVar15 < uVar12);
          }
          fVar17 = 1.0 / (float)uVar6;
          *param_4 = fVar17 * fVar18;
          param_4[1] = fVar17 * fVar20;
        }
        if (param_8 != (long *)0x0) {
          pvVar14 = (void *)*param_8;
          param_8[1] = (long)pvVar14;
          if ((ulong)(param_8[2] - (long)pvVar14 >> 2) < uVar6) {
            if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar8 = FUN_0068b3fc(uVar6 * 4);
            *param_8 = lVar8;
            param_8[1] = lVar8;
            param_8[2] = lVar8 + uVar6 * 4;
            if (pvVar14 != (void *)0x0) {
              free(pvVar14);
            }
          }
          local_90 = 0;
          lVar8 = (**(code **)(*param_2 + 0x10))(param_2);
          fVar20 = 0.0;
          if (lVar8 != 0) {
            do {
              puVar7 = (undefined8 *)(**(code **)(*param_2 + 0x38))(param_2,&local_90);
              fVar18 = (float)*(undefined8 *)param_4 - (float)*puVar7;
              fVar17 = (float)((ulong)*(undefined8 *)param_4 >> 0x20) -
                       (float)((ulong)*puVar7 >> 0x20);
              fVar18 = fVar18 * fVar18 + fVar17 * fVar17;
              if (fVar18 <= param_1) {
                puVar1 = (undefined4 *)param_8[1];
                uVar4 = (undefined4)local_90;
                fVar20 = fVar20 + fVar18;
                if (puVar1 < (undefined4 *)param_8[2]) {
                  *puVar1 = (undefined4)local_90;
                  param_8[1] = (long)(puVar1 + 1);
                }
                else {
                  pvVar14 = (void *)*param_8;
                  __n = (long)puVar1 - (long)pvVar14;
                  lVar8 = (long)__n >> 2;
                  uVar6 = lVar8 + 1;
                  if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(param_8);
                  }
                  lVar13 = param_8[2] - (long)pvVar14;
                  uVar15 = lVar13 >> 1;
                  if (uVar6 <= uVar15) {
                    uVar6 = uVar15;
                  }
                  if (0x1ffffffffffffffe < (ulong)(lVar13 >> 2)) {
                    uVar6 = 0x3fffffffffffffff;
                  }
                  if (uVar6 == 0) {
                    __dest = (void *)0x0;
                    puVar1 = (undefined4 *)(lVar8 * 4);
                    *puVar1 = (undefined4)local_90;
                  }
                  else {
                    if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    __dest = (void *)FUN_0068b3fc(uVar6 << 2);
                    puVar1 = (undefined4 *)((long)__dest + lVar8 * 4);
                    *puVar1 = uVar4;
                  }
                  if (0 < (long)__n) {
                    memcpy(__dest,pvVar14,__n);
                  }
                  *param_8 = (long)__dest;
                  param_8[1] = (long)(puVar1 + 1);
                  param_8[2] = (long)((long)__dest + uVar6 * 4);
                  if (pvVar14 != (void *)0x0) {
                    free(pvVar14);
                  }
                }
              }
              uVar6 = local_90 + 1;
              local_90 = uVar6;
              uVar15 = (**(code **)(*param_2 + 0x10))(param_2);
            } while (uVar6 < uVar15);
          }
          lVar8 = *param_8;
          lVar13 = param_8[1];
          uVar6 = (ulong)(lVar8 != lVar13);
          if (param_7 == (float *)0x0) {
            return uVar6;
          }
          if (lVar8 == lVar13) {
            return uVar6;
          }
          *param_7 = fVar20 / (float)(ulong)(lVar13 - lVar8 >> 2);
        }
        return 1;
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}


// ==== 0178b150  FUN_0178b150  size=368

void FUN_0178b150(long *param_1,long param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *__ptr;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar2 = (uint *)*param_4;
  lVar4 = param_4[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = lVar4 - (long)puVar2;
  if (lVar4 == 0) {
    return;
  }
  uVar10 = lVar4 >> 2;
  if (uVar10 >> 0x3d == 0) {
    puVar3 = (undefined4 *)FUN_0068b3fc(lVar4 * 2);
    uVar11 = 0;
    __ptr = puVar3 + uVar10 * 2;
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)__ptr;
    puVar7 = (undefined8 *)(param_2 + (ulong)*puVar2 * 8);
    if (puVar3 == __ptr) goto LAB_0178b1d8;
    do {
      *puVar3 = *(undefined4 *)puVar7;
      puVar3[1] = *(undefined4 *)((long)puVar7 + 4);
      param_1[1] = (long)(puVar3 + 2);
      while( true ) {
        uVar11 = uVar11 + 1;
        if (uVar11 == uVar10) {
          return;
        }
        puVar3 = (undefined4 *)param_1[1];
        __ptr = (undefined4 *)param_1[2];
        puVar7 = (undefined8 *)(param_2 + (ulong)puVar2[uVar11] * 8);
        if (puVar3 != __ptr) break;
LAB_0178b1d8:
        puVar3 = (undefined4 *)*param_1;
        uVar12 = (long)__ptr - (long)puVar3 >> 3;
        uVar1 = uVar12 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        uVar5 = (long)__ptr - (long)puVar3 >> 2;
        if (uVar1 <= uVar5) {
          uVar1 = uVar5;
        }
        if (0xffffffffffffffe < uVar12) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          lVar4 = 0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          lVar4 = FUN_0068b3fc(uVar1 << 3);
        }
        puVar8 = (undefined8 *)(lVar4 + uVar12 * 8);
        puVar6 = puVar8 + 1;
        *puVar8 = *puVar7;
        puVar7 = puVar8;
        if (__ptr != puVar3) {
          do {
            puVar9 = __ptr + -2;
            puVar8 = puVar7 + -1;
            *(undefined4 *)puVar8 = *puVar9;
            *(undefined4 *)((long)puVar7 + -4) = __ptr[-1];
            puVar7 = puVar8;
            __ptr = puVar9;
          } while (puVar3 != puVar9);
          __ptr = (undefined4 *)*param_1;
        }
        *param_1 = (long)puVar8;
        param_1[1] = (long)puVar6;
        param_1[2] = lVar4 + uVar1 * 8;
        if (__ptr != (undefined4 *)0x0) {
          free(__ptr);
        }
      }
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0178b2c0  FUN_0178b2c0  size=7284

bool FUN_0178b2c0(float param_1,long *param_2,long *param_3,undefined8 *param_4,undefined8 *param_5,
                 long *param_6,long *param_7,long *param_8,long *param_9,undefined8 param_10,
                 undefined8 *param_11,uint param_12,byte param_13,uint param_14,undefined8 *param_15
                 ,undefined8 *param_16,float *param_17)

{
  ulong *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  ulong *puVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  ulong *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  void *pvVar15;
  undefined8 *puVar16;
  uint uVar17;
  ulong uVar18;
  uint *puVar19;
  ulong uVar20;
  long lVar21;
  uint uVar22;
  undefined4 *puVar23;
  ulong uVar24;
  undefined4 *puVar25;
  ulong uVar26;
  uint *puVar27;
  undefined8 *puVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  ulong uVar32;
  undefined8 *puVar33;
  size_t sVar34;
  ulong uVar35;
  uint *puVar36;
  ulong uVar37;
  uint *puVar38;
  uint *puVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  uint local_784;
  ulong *local_708;
  ulong *local_700;
  ulong *local_6f8;
  ulong *local_6f0;
  ulong *local_6e8;
  ulong *local_6e0;
  uint local_6d8;
  undefined4 uStack_6d4;
  undefined8 *local_6d0;
  uint local_6c0;
  undefined4 uStack_6bc;
  undefined8 *local_6b8;
  undefined8 *local_6a8;
  undefined8 *local_6a0;
  undefined8 *puStack_698;
  undefined8 *local_690;
  undefined8 *puStack_688;
  undefined8 *local_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  float afStack_5c8 [4];
  float afStack_5b8 [4];
  float afStack_5a8 [4];
  float afStack_598 [50];
  undefined8 local_4d0;
  undefined8 auStack_4c8 [2];
  undefined8 local_4b8 [2];
  undefined8 auStack_4a8 [2];
  undefined8 local_498 [25];
  undefined8 local_3d0 [32];
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  uint *local_290;
  uint *local_288;
  uint *local_280;
  uint *local_278;
  uint *local_270;
  uint *local_268;
  uint *local_260;
  uint *local_258;
  uint *local_250;
  uint *local_248;
  uint *local_240;
  uint *local_238;
  undefined1 auStack_230 [64];
  undefined1 auStack_1f0 [64];
  long local_1b0;
  undefined8 local_1a8;
  void *local_1a0;
  void *local_198;
  long local_188;
  ulong local_180;
  void *local_178;
  void *local_170;
  long local_160;
  undefined8 local_158;
  void *local_150;
  void *local_148;
  long local_138;
  ulong local_130;
  void *local_128;
  void *local_120;
  float local_110;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  float local_b8;
  undefined4 uStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float local_9c;
  float fStack_98;
  undefined4 uStack_94;
  
  uVar8 = (**(code **)(*param_6 + 0x10))(param_6);
  if ((uVar8 < 4) && (uVar8 = (**(code **)(*param_7 + 0x10))(param_7), uVar8 < 4)) {
    return false;
  }
  uVar8 = (**(code **)(*param_6 + 0x10))(param_6);
  uVar35 = (ulong)param_12;
  if ((uVar8 < uVar35) && (uVar8 = (**(code **)(*param_7 + 0x10))(param_7), uVar8 < uVar35)) {
    return false;
  }
  lVar9 = (**(code **)(*param_6 + 0x10))(param_6);
  lVar10 = (**(code **)(*param_8 + 0x10))(param_8);
  if (lVar9 != lVar10) {
    return false;
  }
  lVar9 = (**(code **)(*param_7 + 0x10))(param_7);
  lVar10 = (**(code **)(*param_9 + 0x10))(param_9);
  if (lVar9 != lVar10) {
    return false;
  }
  FUN_01781580(&local_138,param_6);
  FUN_01781714(&local_160,param_8);
  FUN_01781580(&local_188,param_7);
  FUN_01781714(&local_1b0,param_9);
  uVar8 = FUN_00784bdc(param_4,local_3d0);
  puVar16 = local_3d0;
  if ((uVar8 & 1) == 0) {
    puVar16 = param_4;
  }
  auStack_4a8[0] = puVar16[5];
  local_4b8[1] = puVar16[4];
  local_498[0] = puVar16[7];
  auStack_4a8[1] = puVar16[6];
  auStack_4c8[0] = puVar16[1];
  local_4d0 = *puVar16;
  local_4b8[0] = puVar16[3];
  auStack_4c8[1] = puVar16[2];
  FUN_00782d74(auStack_1f0,&local_4d0,param_5);
  uVar8 = FUN_00784bdc(param_5,local_3d0);
  puVar16 = local_3d0;
  if ((uVar8 & 1) == 0) {
    puVar16 = param_5;
  }
  auStack_4a8[0] = puVar16[5];
  local_4b8[1] = puVar16[4];
  local_498[0] = puVar16[7];
  auStack_4a8[1] = puVar16[6];
  auStack_4c8[0] = puVar16[1];
  local_4d0 = *puVar16;
  local_4b8[0] = puVar16[3];
  auStack_4c8[1] = puVar16[2];
  FUN_00782d74(auStack_230,&local_4d0,param_4);
  local_240 = (uint *)0x0;
  local_248 = (uint *)0x0;
  uVar8 = local_130 & 0xffffffff;
  local_238 = (uint *)0x0;
  local_258 = (uint *)0x0;
  local_260 = (uint *)0x0;
  local_250 = (uint *)0x0;
  if (uVar8 != 0) {
    local_248 = (uint *)FUN_0068b3fc(uVar8 * 4);
    local_238 = local_248 + uVar8;
    local_240 = local_248;
    local_258 = (uint *)FUN_0068b3fc(uVar8 * 4);
    local_250 = local_258 + uVar8;
  }
  puVar19 = local_258;
  local_270 = (uint *)0x0;
  local_278 = (uint *)0x0;
  local_268 = (uint *)0x0;
  local_784 = param_14;
  uVar20 = local_180 & 0xffffffff;
  local_288 = (uint *)0x0;
  local_290 = (uint *)0x0;
  local_280 = (uint *)0x0;
  local_260 = local_258;
  if (uVar20 != 0) {
    local_278 = (uint *)FUN_0068b3fc(uVar20 * 4);
    local_268 = local_278 + uVar20;
    local_270 = local_278;
    local_288 = (uint *)FUN_0068b3fc(uVar20 * 4);
    local_280 = local_288 + uVar20;
  }
  uVar22 = (uint)local_130;
  uVar29 = (uint)local_180;
  local_290 = local_288;
  if (param_14 == 0) {
    fVar41 = 3.4028235e+38;
    puVar14 = puVar19;
  }
  else {
    uVar30 = 0;
    fVar41 = 3.4028235e+38;
    do {
      if ((uVar29 < param_12) || ((param_12 <= uVar22 && ((uVar30 & 1) == 0)))) {
        FUN_0185e46c(param_10,uVar22 - 1,&local_6a8,&local_6c0,&local_6d8);
        uVar18 = (ulong)local_6a8 & 0xffffffff;
        puVar23 = (undefined4 *)(local_138 + uVar18 * 0xc);
        if (&local_2b8 != puVar23) {
          local_2b8 = *puVar23;
          lVar9 = local_138 + uVar18 * 0xc;
          local_2b4 = *(undefined4 *)(lVar9 + 4);
          local_2b0 = *(undefined4 *)(lVar9 + 8);
        }
        uVar24 = (ulong)local_6c0;
        puVar23 = (undefined4 *)(local_138 + uVar24 * 0xc);
        if (&local_2ac != puVar23) {
          local_2ac = *puVar23;
          lVar9 = local_138 + uVar24 * 0xc;
          local_2a8 = *(undefined4 *)(lVar9 + 4);
          local_2a4 = *(undefined4 *)(lVar9 + 8);
        }
        uVar26 = (ulong)local_6d8;
        puVar23 = (undefined4 *)(local_138 + uVar26 * 0xc);
        if (&local_2a0 != puVar23) {
          local_2a0 = *puVar23;
          lVar9 = local_138 + uVar26 * 0xc;
          local_29c = *(undefined4 *)(lVar9 + 4);
          local_298 = *(undefined4 *)(lVar9 + 8);
        }
        puVar23 = (undefined4 *)(local_160 + uVar18 * 8);
        if (&local_2d0 != puVar23) {
          local_2d0 = *puVar23;
          local_2cc = puVar23[1];
        }
        puVar23 = (undefined4 *)(local_160 + uVar24 * 8);
        if (&local_2c8 != puVar23) {
          local_2c8 = *puVar23;
          local_2c4 = puVar23[1];
        }
        puVar23 = (undefined4 *)(local_160 + uVar26 * 8);
        if (&local_2c0 != puVar23) {
          local_2c0 = *puVar23;
          local_2bc = puVar23[1];
        }
        uVar7 = FUN_017880f0(param_2,&local_2b8,&local_2d0,local_3d0);
        uVar18 = (ulong)uVar7;
        if (uVar7 != 0) {
          puVar16 = local_3d0;
          puVar28 = &local_4d0;
          puVar33 = &uStack_5d0;
          do {
            fStack_f8 = (float)puVar16[3];
            uStack_f4 = (undefined4)((ulong)puVar16[3] >> 0x20);
            fStack_e8 = (float)puVar16[5];
            uStack_e4 = (undefined4)((ulong)puVar16[5] >> 0x20);
            fStack_d8 = (float)puVar16[7];
            uStack_d4 = (undefined4)((ulong)puVar16[7] >> 0x20);
            local_e0 = (undefined4)puVar16[6];
            fStack_dc = (float)((ulong)puVar16[6] >> 0x20);
            fStack_108 = (float)puVar16[1];
            uStack_104 = (undefined4)((ulong)puVar16[1] >> 0x20);
            local_110 = (float)*puVar16;
            fStack_10c = (float)((ulong)*puVar16 >> 0x20);
            local_100 = -(float)puVar16[2];
            fStack_fc = -(float)((ulong)puVar16[2] >> 0x20);
            fStack_f8 = -fStack_f8;
            local_f0 = -(float)puVar16[4];
            fStack_ec = -(float)((ulong)puVar16[4] >> 0x20);
            fStack_e8 = -fStack_e8;
            uVar24 = FUN_00784bdc(&local_110,&local_d0);
            pfVar3 = (float *)&local_d0;
            if ((uVar24 & 1) == 0) {
              pfVar3 = &local_110;
            }
            uStack_628 = *(undefined8 *)(pfVar3 + 10);
            local_630 = *(undefined8 *)(pfVar3 + 8);
            uStack_618 = *(undefined8 *)(pfVar3 + 0xe);
            uStack_620 = *(undefined8 *)(pfVar3 + 0xc);
            uStack_648 = *(undefined8 *)(pfVar3 + 2);
            local_650 = *(undefined8 *)pfVar3;
            uStack_638 = *(undefined8 *)(pfVar3 + 6);
            uStack_640 = *(undefined8 *)(pfVar3 + 4);
            puVar28[5] = uStack_628;
            puVar28[4] = local_630;
            puVar28[7] = uStack_618;
            puVar28[6] = uStack_620;
            puVar28[1] = uStack_648;
            *puVar28 = local_650;
            puVar28[3] = uStack_638;
            puVar28[2] = uStack_640;
            FUN_00782d74(&local_690,puVar16,auStack_1f0);
            fStack_f8 = (float)uStack_678;
            uStack_f4 = (undefined4)((ulong)uStack_678 >> 0x20);
            fStack_e8 = (float)uStack_668;
            uStack_e4 = (undefined4)((ulong)uStack_668 >> 0x20);
            fStack_108 = SUB84(puStack_688,0);
            uStack_104 = (undefined4)((ulong)puStack_688 >> 0x20);
            local_110 = SUB84(local_690,0);
            fStack_10c = (float)((ulong)local_690 >> 0x20);
            fStack_d8 = (float)uStack_658;
            uStack_d4 = (undefined4)((ulong)uStack_658 >> 0x20);
            local_e0 = (undefined4)local_660;
            fStack_dc = (float)((ulong)local_660 >> 0x20);
            local_100 = -SUB84(local_680,0);
            fStack_fc = -(float)((ulong)local_680 >> 0x20);
            fStack_f8 = -fStack_f8;
            local_f0 = -(float)uStack_670;
            fStack_ec = -(float)((ulong)uStack_670 >> 0x20);
            fStack_e8 = -fStack_e8;
            uVar24 = FUN_00784bdc(&local_110,&local_d0);
            pfVar3 = (float *)&local_d0;
            if ((uVar24 & 1) == 0) {
              pfVar3 = &local_110;
            }
            uStack_628 = *(undefined8 *)(pfVar3 + 10);
            local_630 = *(undefined8 *)(pfVar3 + 8);
            uStack_618 = *(undefined8 *)(pfVar3 + 0xe);
            uStack_620 = *(undefined8 *)(pfVar3 + 0xc);
            uStack_648 = *(undefined8 *)(pfVar3 + 2);
            local_650 = *(undefined8 *)pfVar3;
            uStack_638 = *(undefined8 *)(pfVar3 + 6);
            uStack_640 = *(undefined8 *)(pfVar3 + 4);
            puVar16 = puVar16 + 8;
            uVar18 = uVar18 - 1;
            puVar33[5] = uStack_628;
            puVar33[4] = local_630;
            puVar33[7] = uStack_618;
            puVar33[6] = uStack_620;
            puVar33[1] = uStack_648;
            *puVar33 = local_650;
            puVar33[3] = uStack_638;
            puVar33[2] = uStack_640;
            puVar28 = puVar28 + 8;
            puVar33 = puVar33 + 8;
          } while (uVar18 != 0);
        }
      }
      else {
        FUN_0185e46c(param_10,uVar29 - 1,&local_6a8,&local_6c0,&local_6d8);
        uVar18 = (ulong)local_6a8 & 0xffffffff;
        puVar23 = (undefined4 *)(local_188 + uVar18 * 0xc);
        if (&local_2b8 != puVar23) {
          local_2b8 = *puVar23;
          lVar9 = local_188 + uVar18 * 0xc;
          local_2b4 = *(undefined4 *)(lVar9 + 4);
          local_2b0 = *(undefined4 *)(lVar9 + 8);
        }
        uVar24 = (ulong)local_6c0;
        puVar23 = (undefined4 *)(local_188 + uVar24 * 0xc);
        if (&local_2ac != puVar23) {
          local_2ac = *puVar23;
          lVar9 = local_188 + uVar24 * 0xc;
          local_2a8 = *(undefined4 *)(lVar9 + 4);
          local_2a4 = *(undefined4 *)(lVar9 + 8);
        }
        uVar26 = (ulong)local_6d8;
        puVar23 = (undefined4 *)(local_188 + uVar26 * 0xc);
        if (&local_2a0 != puVar23) {
          local_2a0 = *puVar23;
          lVar9 = local_188 + uVar26 * 0xc;
          local_29c = *(undefined4 *)(lVar9 + 4);
          local_298 = *(undefined4 *)(lVar9 + 8);
        }
        puVar23 = (undefined4 *)(local_1b0 + uVar18 * 8);
        if (&local_2d0 != puVar23) {
          local_2d0 = *puVar23;
          local_2cc = puVar23[1];
        }
        puVar23 = (undefined4 *)(local_1b0 + uVar24 * 8);
        if (&local_2c8 != puVar23) {
          local_2c8 = *puVar23;
          local_2c4 = puVar23[1];
        }
        puVar23 = (undefined4 *)(local_1b0 + uVar26 * 8);
        if (&local_2c0 != puVar23) {
          local_2c0 = *puVar23;
          local_2bc = puVar23[1];
        }
        uVar7 = FUN_017880f0(param_3,&local_2b8,&local_2d0,local_3d0);
        uVar18 = (ulong)uVar7;
        if (uVar7 != 0) {
          puVar16 = local_3d0;
          puVar28 = &uStack_5d0;
          puVar33 = &local_4d0;
          do {
            fStack_f8 = (float)puVar16[3];
            uStack_f4 = (undefined4)((ulong)puVar16[3] >> 0x20);
            fStack_e8 = (float)puVar16[5];
            uStack_e4 = (undefined4)((ulong)puVar16[5] >> 0x20);
            fStack_d8 = (float)puVar16[7];
            uStack_d4 = (undefined4)((ulong)puVar16[7] >> 0x20);
            local_e0 = (undefined4)puVar16[6];
            fStack_dc = (float)((ulong)puVar16[6] >> 0x20);
            fStack_108 = (float)puVar16[1];
            uStack_104 = (undefined4)((ulong)puVar16[1] >> 0x20);
            local_110 = (float)*puVar16;
            fStack_10c = (float)((ulong)*puVar16 >> 0x20);
            local_100 = -(float)puVar16[2];
            fStack_fc = -(float)((ulong)puVar16[2] >> 0x20);
            fStack_f8 = -fStack_f8;
            local_f0 = -(float)puVar16[4];
            fStack_ec = -(float)((ulong)puVar16[4] >> 0x20);
            fStack_e8 = -fStack_e8;
            uVar24 = FUN_00784bdc(&local_110,&local_d0);
            pfVar3 = (float *)&local_d0;
            if ((uVar24 & 1) == 0) {
              pfVar3 = &local_110;
            }
            uStack_628 = *(undefined8 *)(pfVar3 + 10);
            local_630 = *(undefined8 *)(pfVar3 + 8);
            uStack_618 = *(undefined8 *)(pfVar3 + 0xe);
            uStack_620 = *(undefined8 *)(pfVar3 + 0xc);
            uStack_648 = *(undefined8 *)(pfVar3 + 2);
            local_650 = *(undefined8 *)pfVar3;
            uStack_638 = *(undefined8 *)(pfVar3 + 6);
            uStack_640 = *(undefined8 *)(pfVar3 + 4);
            puVar28[5] = uStack_628;
            puVar28[4] = local_630;
            puVar28[7] = uStack_618;
            puVar28[6] = uStack_620;
            puVar28[1] = uStack_648;
            *puVar28 = local_650;
            puVar28[3] = uStack_638;
            puVar28[2] = uStack_640;
            FUN_00782d74(&local_690,puVar16,auStack_230);
            fStack_f8 = (float)uStack_678;
            uStack_f4 = (undefined4)((ulong)uStack_678 >> 0x20);
            fStack_e8 = (float)uStack_668;
            uStack_e4 = (undefined4)((ulong)uStack_668 >> 0x20);
            fStack_108 = SUB84(puStack_688,0);
            uStack_104 = (undefined4)((ulong)puStack_688 >> 0x20);
            local_110 = SUB84(local_690,0);
            fStack_10c = (float)((ulong)local_690 >> 0x20);
            fStack_d8 = (float)uStack_658;
            uStack_d4 = (undefined4)((ulong)uStack_658 >> 0x20);
            local_e0 = (undefined4)local_660;
            fStack_dc = (float)((ulong)local_660 >> 0x20);
            local_100 = -SUB84(local_680,0);
            fStack_fc = -(float)((ulong)local_680 >> 0x20);
            fStack_f8 = -fStack_f8;
            local_f0 = -(float)uStack_670;
            fStack_ec = -(float)((ulong)uStack_670 >> 0x20);
            fStack_e8 = -fStack_e8;
            uVar24 = FUN_00784bdc(&local_110,&local_d0);
            pfVar3 = (float *)&local_d0;
            if ((uVar24 & 1) == 0) {
              pfVar3 = &local_110;
            }
            uStack_628 = *(undefined8 *)(pfVar3 + 10);
            local_630 = *(undefined8 *)(pfVar3 + 8);
            uStack_618 = *(undefined8 *)(pfVar3 + 0xe);
            uStack_620 = *(undefined8 *)(pfVar3 + 0xc);
            uStack_648 = *(undefined8 *)(pfVar3 + 2);
            local_650 = *(undefined8 *)pfVar3;
            uStack_638 = *(undefined8 *)(pfVar3 + 6);
            uStack_640 = *(undefined8 *)(pfVar3 + 4);
            puVar16 = puVar16 + 8;
            uVar18 = uVar18 - 1;
            puVar33[5] = uStack_628;
            puVar33[4] = local_630;
            puVar33[7] = uStack_618;
            puVar33[6] = uStack_620;
            puVar33[1] = uStack_648;
            *puVar33 = local_650;
            puVar33[3] = uStack_638;
            puVar33[2] = uStack_640;
            puVar28 = puVar28 + 8;
            puVar33 = puVar33 + 8;
          } while (uVar18 != 0);
        }
      }
      if (uVar7 != 0) {
        uVar18 = 0;
        puVar19 = local_278;
        puVar11 = local_248;
        puVar14 = local_248;
        do {
          uVar24 = ((long)local_288 - (long)local_290 >> 2) +
                   ((long)local_258 - (long)local_260 >> 2);
          fVar44 = 0.0;
          local_240 = puVar14;
          local_270 = puVar19;
          puVar39 = puVar14;
          if ((uVar22 != 0) && (uVar24 <= uVar8 + uVar20)) {
            lVar9 = 0;
            uVar26 = 0;
            fVar44 = 0.0;
            puVar38 = puVar14;
            uVar31 = local_130;
            do {
              uVar31 = uVar31 - 1;
              pfVar3 = (float *)(local_138 + lVar9);
              puVar36 = puVar38;
              if (1e-06 < *(float *)(local_498 + uVar18 * 8) +
                          *(float *)(auStack_4a8 + uVar18 * 8) +
                          pfVar3[2] *
                          (*(float *)(auStack_4c8 + uVar18 * 8) +
                          *pfVar3 * *(float *)(local_4b8 + uVar18 * 8) * pfVar3[1])) {
                (**(code **)(*param_2 + 0xc0))(&local_d0,param_2,&local_4d0 + uVar18 * 8);
                uVar42 = *(undefined8 *)(local_160 + uVar26 * 8);
                fVar40 = (float)uVar42 - (float)local_d0;
                fVar43 = (float)((ulong)uVar42 >> 0x20) - local_d0._4_4_;
                fVar40 = fVar40 * fVar40 + fVar43 * fVar43;
                puVar14 = puVar11;
                puVar36 = puVar11;
                if (fVar40 <= param_1) {
                  uVar17 = (uint)uVar26;
                  if (puVar39 == local_238) {
                    sVar34 = (long)puVar39 - (long)puVar38;
                    uVar37 = (long)sVar34 >> 2;
                    uVar32 = uVar37 + 1;
                    if (uVar32 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(&local_248);
                    }
                    if (uVar32 <= (ulong)((long)sVar34 >> 1)) {
                      uVar32 = (long)sVar34 >> 1;
                    }
                    if (0x1ffffffffffffffe < uVar37) {
                      uVar32 = 0x3fffffffffffffff;
                    }
                    if (uVar32 == 0) {
                      puVar14 = (uint *)0x0;
                      puVar19 = (uint *)(uVar37 * 4);
                      *puVar19 = uVar17;
                    }
                    else {
                      if (uVar32 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      puVar14 = (uint *)FUN_0068b3fc(uVar32 << 2);
                      puVar19 = puVar14 + uVar37;
                      *puVar19 = uVar17;
                    }
                    if (0 < (long)sVar34) {
                      memcpy(puVar14,puVar38,sVar34);
                    }
                    local_248 = puVar14;
                    local_240 = puVar19 + 1;
                    local_238 = puVar14 + uVar32;
                    if (puVar38 != (uint *)0x0) {
                      free(puVar38);
                    }
                  }
                  else {
                    *puVar39 = uVar17;
                    local_240 = puVar39 + 1;
                  }
                  fVar44 = fVar44 + fVar40;
                  puVar14 = local_248;
                  puVar36 = local_248;
                  puVar11 = local_248;
                  puVar39 = local_240;
                }
              }
              uVar26 = uVar26 + 1;
              puVar19 = local_278;
            } while ((uVar26 < (local_130 & 0xffffffff)) &&
                    (lVar9 = lVar9 + 0xc, puVar38 = puVar36,
                    uVar24 <= uVar20 + (uVar31 & 0xffffffff) + ((long)puVar39 - (long)puVar36 >> 2))
                    );
          }
          uVar26 = ((long)local_270 - (long)puVar19 >> 2) + ((long)puVar39 - (long)puVar14 >> 2);
          if ((uVar29 != 0) && (uVar24 <= uVar26 + uVar20)) {
            lVar9 = 0;
            uVar31 = 0;
            puVar38 = local_270;
            puVar14 = puVar11;
            uVar32 = local_180;
            do {
              uVar32 = uVar32 - 1;
              pfVar3 = (float *)(local_188 + lVar9);
              if (1e-06 < afStack_598[uVar18 * 0x10] +
                          afStack_5a8[uVar18 * 0x10] +
                          pfVar3[2] *
                          (afStack_5c8[uVar18 * 0x10] +
                          *pfVar3 * afStack_5b8[uVar18 * 0x10] * pfVar3[1])) {
                (**(code **)(*param_3 + 0xc0))(&local_d0,param_3,&uStack_5d0 + uVar18 * 8);
                uVar42 = *(undefined8 *)(local_1b0 + uVar31 * 8);
                fVar40 = (float)uVar42 - (float)local_d0;
                fVar43 = (float)((ulong)uVar42 >> 0x20) - local_d0._4_4_;
                fVar40 = fVar40 * fVar40 + fVar43 * fVar43;
                puVar14 = local_248;
                puVar39 = local_240;
                if (fVar40 <= param_1) {
                  uVar17 = (uint)uVar31;
                  if (puVar38 == local_268) {
                    sVar34 = (long)puVar38 - (long)puVar19;
                    uVar37 = (long)sVar34 >> 2;
                    uVar26 = uVar37 + 1;
                    if (uVar26 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(&local_278);
                    }
                    if (uVar26 <= (ulong)((long)sVar34 >> 1)) {
                      uVar26 = (long)sVar34 >> 1;
                    }
                    if (0x1ffffffffffffffe < uVar37) {
                      uVar26 = 0x3fffffffffffffff;
                    }
                    if (uVar26 == 0) {
                      puVar11 = (uint *)0x0;
                      puVar14 = (uint *)(uVar37 * 4);
                      *puVar14 = uVar17;
                    }
                    else {
                      if (uVar26 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      puVar11 = (uint *)FUN_0068b3fc(uVar26 << 2);
                      puVar14 = puVar11 + uVar37;
                      *puVar14 = uVar17;
                    }
                    if (0 < (long)sVar34) {
                      memcpy(puVar11,puVar19,sVar34);
                    }
                    local_278 = puVar11;
                    local_270 = puVar14 + 1;
                    local_268 = puVar11 + uVar26;
                    if (puVar19 != (uint *)0x0) {
                      free(puVar19);
                    }
                  }
                  else {
                    *puVar38 = uVar17;
                    local_270 = puVar38 + 1;
                  }
                  fVar44 = fVar44 + fVar40;
                  puVar19 = local_278;
                  puVar38 = local_270;
                  puVar14 = local_248;
                  puVar39 = local_240;
                }
              }
              uVar31 = uVar31 + 1;
              uVar26 = ((long)puVar38 - (long)puVar19 >> 2) + ((long)puVar39 - (long)puVar14 >> 2);
              puVar11 = puVar14;
            } while ((uVar31 < (local_180 & 0xffffffff)) &&
                    (lVar9 = lVar9 + 0xc, uVar24 <= uVar26 + (uVar32 & 0xffffffff)));
          }
          if ((uVar35 <= uVar26) && ((uVar24 < uVar26 || ((fVar44 < fVar41 && (uVar26 == uVar24)))))
             ) {
            uVar42 = (&local_4d0)[uVar18 * 8];
            fStack_108 = (float)auStack_4c8[uVar18 * 8];
            uStack_104 = (undefined4)((ulong)auStack_4c8[uVar18 * 8] >> 0x20);
            local_110 = (float)uVar42;
            fStack_10c = (float)((ulong)uVar42 >> 0x20);
            fStack_f8 = (float)local_4b8[uVar18 * 8];
            uStack_f4 = (undefined4)((ulong)local_4b8[uVar18 * 8] >> 0x20);
            local_100 = (float)auStack_4c8[uVar18 * 8 + 1];
            fStack_fc = (float)((ulong)auStack_4c8[uVar18 * 8 + 1] >> 0x20);
            fStack_e8 = (float)auStack_4a8[uVar18 * 8];
            uStack_e4 = (undefined4)((ulong)auStack_4a8[uVar18 * 8] >> 0x20);
            local_f0 = (float)local_4b8[uVar18 * 8 + 1];
            fStack_ec = (float)((ulong)local_4b8[uVar18 * 8 + 1] >> 0x20);
            fStack_d8 = (float)local_498[uVar18 * 8];
            uStack_d4 = (undefined4)((ulong)local_498[uVar18 * 8] >> 0x20);
            local_e0 = (undefined4)local_498[uVar18 * 8 + -1];
            fStack_dc = (float)((ulong)local_498[uVar18 * 8 + -1] >> 0x20);
            fStack_10c = -fStack_10c;
            fStack_108 = -fStack_108;
            fStack_fc = -fStack_fc;
            fStack_f8 = -fStack_f8;
            fStack_ec = -fStack_ec;
            fStack_e8 = -fStack_e8;
            fStack_dc = -fStack_dc;
            fStack_d8 = -fStack_d8;
            FUN_00782d74(&local_d0,param_4,&local_110);
            puVar36 = local_240;
            puVar38 = local_250;
            puVar14 = local_260;
            puVar39 = local_270;
            puVar11 = local_280;
            puVar19 = local_290;
            local_240 = local_258;
            uStack_608 = CONCAT44(uStack_c8._4_4_,(float)uStack_c8);
            local_610 = CONCAT44(local_d0._4_4_,(float)local_d0);
            uStack_5f8 = CONCAT44(uStack_b4,local_b8);
            uStack_600 = CONCAT44(local_c0._4_4_,(float)local_c0);
            local_250 = local_238;
            uStack_5e8 = CONCAT44(uStack_a4,fStack_a8);
            local_5f0 = CONCAT44(fStack_ac,local_b0);
            uStack_5d8 = CONCAT44(uStack_94,fStack_98);
            uStack_5e0 = CONCAT44(local_9c,uStack_a0);
            puVar27 = local_288;
            local_290 = local_278;
            lVar9 = (long)local_270 - (long)local_278;
            local_260 = local_248;
            local_238 = puVar38;
            local_270 = local_288;
            fVar40 = 1.0 - (float)(ulong)((lVar9 >> 2) + ((long)puVar36 - (long)local_248 >> 2)) /
                           (float)(uVar29 + uVar22);
            local_248 = puVar14;
            local_278 = puVar19;
            local_258 = puVar36;
            local_288 = puVar39;
            local_280 = local_268;
            local_268 = puVar11;
            puVar11 = puVar14;
            fVar41 = fVar44;
            if ((fVar40 < -1e-06) || (1e-06 < fVar40)) {
              fVar44 = powf(1.0 - fVar40,3.0);
              fVar44 = logf(1.0 - fVar44);
              uVar17 = (uint)(-4.605171 / fVar44);
              if (uVar17 < 2) {
                local_784 = 2;
              }
              else if (uVar17 <= local_784) {
                local_784 = uVar17;
              }
            }
            else {
              local_784 = 2;
              local_270 = puVar27;
            }
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 != uVar7);
      }
      uVar30 = uVar30 + 1;
      puVar19 = local_258;
      puVar14 = local_260;
    } while (uVar30 < local_784);
  }
  if ((ulong)(((long)local_288 - (long)local_290 >> 2) + ((long)puVar19 - (long)puVar14 >> 2)) <
      uVar35) {
    bVar6 = false;
    goto LAB_0178ce68;
  }
  if (&local_610 != param_11) {
    param_11[5] = uStack_5e8;
    param_11[4] = local_5f0;
    param_11[7] = uStack_5d8;
    param_11[6] = uStack_5e0;
    param_11[1] = uStack_608;
    *param_11 = local_610;
    param_11[3] = uStack_5f8;
    param_11[2] = uStack_600;
  }
  if (param_17 != (float *)0x0) {
    *param_17 = fVar41 / (float)(ulong)(((long)local_288 - (long)local_290 >> 2) +
                                       ((long)local_258 - (long)local_260 >> 2));
  }
  if ((param_13 & 1) != 0) {
    fStack_e8 = (float)param_4[5];
    uStack_e4 = (undefined4)((ulong)param_4[5] >> 0x20);
    fStack_d8 = (float)param_4[7];
    uStack_d4 = (undefined4)((ulong)param_4[7] >> 0x20);
    local_e0 = (undefined4)param_4[6];
    fStack_dc = (float)((ulong)param_4[6] >> 0x20);
    fStack_108 = (float)param_4[1];
    uStack_104 = (undefined4)((ulong)param_4[1] >> 0x20);
    local_110 = (float)*param_4;
    fStack_10c = (float)((ulong)*param_4 >> 0x20);
    fStack_f8 = (float)param_4[3];
    uStack_f4 = (undefined4)((ulong)param_4[3] >> 0x20);
    local_100 = -(float)param_4[2];
    fStack_fc = -(float)((ulong)param_4[2] >> 0x20);
    fStack_f8 = -fStack_f8;
    local_f0 = -(float)param_4[4];
    fStack_ec = -(float)((ulong)param_4[4] >> 0x20);
    fStack_e8 = -fStack_e8;
    uVar8 = FUN_00784bdc(&local_110,&local_d0);
    pfVar3 = (float *)&local_d0;
    if ((uVar8 & 1) == 0) {
      pfVar3 = &local_110;
    }
    uStack_628 = *(undefined8 *)(pfVar3 + 10);
    local_630 = *(undefined8 *)(pfVar3 + 8);
    uStack_618 = *(undefined8 *)(pfVar3 + 0xe);
    uStack_620 = *(undefined8 *)(pfVar3 + 0xc);
    uStack_648 = *(undefined8 *)(pfVar3 + 2);
    local_650 = *(undefined8 *)pfVar3;
    uStack_638 = *(undefined8 *)(pfVar3 + 6);
    uStack_640 = *(undefined8 *)(pfVar3 + 4);
    local_690 = (undefined8 *)FUN_0068b3fc(0x40);
    puStack_688 = local_690 + 8;
    local_690[1] = uStack_648;
    *local_690 = local_650;
    local_690[3] = uStack_638;
    local_690[2] = uStack_640;
    local_690[5] = uStack_628;
    local_690[4] = local_630;
    local_690[7] = uStack_618;
    local_690[6] = uStack_620;
    fStack_e8 = (float)param_5[5];
    uStack_e4 = (undefined4)((ulong)param_5[5] >> 0x20);
    fStack_d8 = (float)param_5[7];
    uStack_d4 = (undefined4)((ulong)param_5[7] >> 0x20);
    local_e0 = (undefined4)param_5[6];
    fStack_dc = (float)((ulong)param_5[6] >> 0x20);
    fStack_108 = (float)param_5[1];
    uStack_104 = (undefined4)((ulong)param_5[1] >> 0x20);
    local_110 = (float)*param_5;
    fStack_10c = (float)((ulong)*param_5 >> 0x20);
    fStack_f8 = (float)param_5[3];
    uStack_f4 = (undefined4)((ulong)param_5[3] >> 0x20);
    local_100 = -(float)param_5[2];
    fStack_fc = -(float)((ulong)param_5[2] >> 0x20);
    fStack_f8 = -fStack_f8;
    local_f0 = -(float)param_5[4];
    fStack_ec = -(float)((ulong)param_5[4] >> 0x20);
    fStack_e8 = -fStack_e8;
    local_680 = puStack_688;
    uVar8 = FUN_00784bdc(&local_110,&local_d0);
    pfVar3 = (float *)&local_d0;
    if ((uVar8 & 1) == 0) {
      pfVar3 = &local_110;
    }
    uStack_628 = *(undefined8 *)(pfVar3 + 10);
    local_630 = *(undefined8 *)(pfVar3 + 8);
    uStack_618 = *(undefined8 *)(pfVar3 + 0xe);
    uStack_620 = *(undefined8 *)(pfVar3 + 0xc);
    uStack_648 = *(undefined8 *)(pfVar3 + 2);
    local_650 = *(undefined8 *)pfVar3;
    uStack_638 = *(undefined8 *)(pfVar3 + 6);
    uStack_640 = *(undefined8 *)(pfVar3 + 4);
    local_6a8 = (undefined8 *)FUN_0068b3fc(0x40);
    lVar9 = local_138;
    puVar14 = local_258;
    puVar19 = local_260;
    local_6a0 = local_6a8 + 8;
    uVar8 = (long)local_258 - (long)local_260;
    local_c0._0_4_ = 0.0;
    local_c0._4_4_ = 0.0;
    local_c0 = (undefined4 *)0x0;
    local_6a8[1] = uStack_648;
    *local_6a8 = local_650;
    local_6a8[3] = uStack_638;
    local_6a8[2] = uStack_640;
    local_6a8[5] = uStack_628;
    local_6a8[4] = local_630;
    local_6a8[7] = uStack_618;
    local_6a8[6] = uStack_620;
    local_d0._0_4_ = 0.0;
    local_d0._4_4_ = 0.0;
    local_d0 = (undefined4 *)0x0;
    uStack_c8._0_4_ = 0.0;
    uStack_c8._4_4_ = 0;
    uStack_c8 = (undefined4 *)0x0;
    puStack_698 = local_6a0;
    if (uVar8 != 0) {
      uVar20 = (long)uVar8 >> 2;
      if (0x1555555555555555 < uVar20) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uStack_c8 = (undefined4 *)FUN_0068b3fc(uVar20 * 0xc);
      uVar18 = uVar8;
      if ((long)uVar8 < 0) {
        uVar18 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar18) {
        uVar18 = 1;
      }
      uVar24 = (long)puVar19 - (long)puVar14;
      if ((long)puVar19 - (long)puVar14 <= (long)uVar8) {
        uVar24 = uVar8;
      }
      local_c0 = uStack_c8 + uVar20 * 3;
      lVar10 = uVar18 * (uVar24 >> 2) + -1;
      uVar30 = *puVar19;
      local_d0 = uStack_c8;
      if (uStack_c8 == local_c0) goto LAB_0178c420;
      do {
        lVar21 = lVar9 + (ulong)uVar30 * 0xc;
        *uStack_c8 = *(undefined4 *)(lVar9 + (ulong)uVar30 * 0xc);
        uStack_c8[1] = *(undefined4 *)(lVar21 + 4);
        uStack_c8[2] = *(undefined4 *)(lVar21 + 8);
        uStack_c8 = uStack_c8 + 3;
        while( true ) {
          if (lVar10 == 0) goto LAB_0178c44c;
          lVar10 = lVar10 + -1;
          puVar19 = puVar19 + 1;
          uVar30 = *puVar19;
          if (uStack_c8 != local_c0) break;
LAB_0178c420:
          FUN_0082332c(&local_d0);
        }
      } while( true );
    }
LAB_0178c44c:
    FUN_00804520(&local_6c0,1,&local_d0);
    if (local_d0 != (undefined4 *)0x0) {
      uStack_c8 = local_d0;
      free(local_d0);
    }
    lVar9 = local_188;
    puVar14 = local_288;
    puVar19 = local_290;
    local_c0._0_4_ = 0.0;
    local_c0._4_4_ = 0.0;
    local_c0 = (undefined4 *)0x0;
    local_d0._0_4_ = 0.0;
    local_d0._4_4_ = 0.0;
    local_d0 = (undefined4 *)0x0;
    uVar8 = (long)local_288 - (long)local_290;
    uStack_c8._0_4_ = 0.0;
    uStack_c8._4_4_ = 0;
    uStack_c8 = (undefined4 *)0x0;
    if (uVar8 != 0) {
      uVar20 = (long)uVar8 >> 2;
      if (0x1555555555555555 < uVar20) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uStack_c8 = (undefined4 *)FUN_0068b3fc(uVar20 * 0xc);
      uVar18 = uVar8;
      if ((long)uVar8 < 0) {
        uVar18 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar18) {
        uVar18 = 1;
      }
      uVar24 = (long)puVar19 - (long)puVar14;
      if ((long)puVar19 - (long)puVar14 <= (long)uVar8) {
        uVar24 = uVar8;
      }
      local_c0 = uStack_c8 + uVar20 * 3;
      lVar10 = uVar18 * (uVar24 >> 2) + -1;
      uVar30 = *puVar19;
      local_d0 = uStack_c8;
      if (uStack_c8 != local_c0) goto LAB_0178c51c;
      do {
        FUN_0082332c(&local_d0);
        while( true ) {
          if (lVar10 == 0) goto LAB_0178c548;
          lVar10 = lVar10 + -1;
          puVar19 = puVar19 + 1;
          uVar30 = *puVar19;
          if (uStack_c8 == local_c0) break;
LAB_0178c51c:
          lVar21 = lVar9 + (ulong)uVar30 * 0xc;
          *uStack_c8 = *(undefined4 *)(lVar9 + (ulong)uVar30 * 0xc);
          uStack_c8[1] = *(undefined4 *)(lVar21 + 4);
          uStack_c8[2] = *(undefined4 *)(lVar21 + 8);
          uStack_c8 = uStack_c8 + 3;
        }
      } while( true );
    }
LAB_0178c548:
    FUN_00804520(&local_6d8,1,&local_d0);
    if (local_d0 != (undefined4 *)0x0) {
      uStack_c8 = local_d0;
      free(local_d0);
    }
    FUN_0178b150(&local_d0,local_160,local_158,&local_260);
    puVar12 = (ulong *)FUN_0068b3fc(0x18);
    puVar4 = uStack_c8;
    puVar23 = local_d0;
    puVar1 = puVar12 + 3;
    uVar8 = (long)uStack_c8 - (long)local_d0;
    local_6f0 = puVar12;
    local_6e0 = puVar1;
    if (uVar8 == 0) {
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = 0;
    }
    else {
      local_6e8 = puVar12;
      if ((long)uVar8 < 0) goto LAB_0178cf04;
      if (local_d0 == uStack_c8) {
        uVar20 = FUN_0068b3fc(uVar8);
        puVar12[1] = uVar20;
        puVar12[2] = uVar20 + ((long)uVar8 >> 3) * 8;
        *puVar12 = uVar20;
        goto LAB_0178c6a4;
      }
      puVar13 = (undefined4 *)FUN_0068b3fc(uVar8);
      uVar20 = uVar8 - 8;
      puVar12[2] = (ulong)(puVar13 + ((long)uVar8 >> 3) * 2);
      *puVar12 = (ulong)puVar13;
      puVar12[1] = (ulong)puVar13;
      puVar25 = puVar23;
      if ((uVar20 < 0x38) ||
         ((puVar13 < (undefined4 *)((long)puVar23 + (uVar20 & 0xfffffffffffffff8) + 8) &&
          (puVar23 < (undefined4 *)((long)puVar13 + (uVar8 & 0xfffffffffffffff8)))))) {
LAB_0178c680:
        do {
          *puVar13 = *puVar25;
          puVar2 = puVar25 + 2;
          puVar13[1] = puVar25[1];
          puVar13 = puVar13 + 2;
          puVar25 = puVar2;
        } while (puVar2 != puVar4);
      }
      else {
        uVar8 = (uVar20 >> 3) + 1;
        uVar18 = uVar8 & 0x3ffffffffffffff8;
        puVar16 = (undefined8 *)(puVar13 + 8);
        puVar13 = puVar13 + uVar18 * 2;
        puVar28 = (undefined8 *)(puVar23 + 8);
        uVar20 = uVar18;
        do {
          uVar46 = puVar28[-4];
          uVar45 = puVar28[-1];
          uVar42 = puVar28[-2];
          uVar50 = puVar28[1];
          uVar49 = *puVar28;
          uVar48 = puVar28[3];
          uVar47 = puVar28[2];
          uVar20 = uVar20 - 8;
          puVar16[-3] = puVar28[-3];
          puVar16[-4] = uVar46;
          puVar16[-1] = uVar45;
          puVar16[-2] = uVar42;
          puVar16[1] = uVar50;
          *puVar16 = uVar49;
          puVar16[3] = uVar48;
          puVar16[2] = uVar47;
          puVar16 = puVar16 + 8;
          puVar28 = puVar28 + 8;
        } while (uVar20 != 0);
        puVar25 = puVar23 + uVar18 * 2;
        if (uVar8 != uVar18) goto LAB_0178c680;
      }
      puVar12[1] = (ulong)puVar13;
    }
LAB_0178c6a4:
    local_6e8 = puVar1;
    if (puVar23 != (undefined4 *)0x0) {
      uStack_c8 = puVar23;
      free(puVar23);
    }
    FUN_0178b150(&local_d0,local_1b0,local_1a8,&local_290);
    puVar12 = (ulong *)FUN_0068b3fc(0x18);
    puVar4 = uStack_c8;
    puVar23 = local_d0;
    puVar1 = puVar12 + 3;
    uVar8 = (long)uStack_c8 - (long)local_d0;
    local_708 = puVar12;
    local_6f8 = puVar1;
    if (uVar8 == 0) {
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = 0;
    }
    else {
      local_700 = puVar12;
      if ((long)uVar8 < 0) {
LAB_0178cf04:
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = 0;
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(puVar12);
      }
      if (local_d0 == uStack_c8) {
        uVar20 = FUN_0068b3fc(uVar8);
        puVar12[1] = uVar20;
        puVar12[2] = uVar20 + ((long)uVar8 >> 3) * 8;
        *puVar12 = uVar20;
        goto LAB_0178c7f0;
      }
      puVar13 = (undefined4 *)FUN_0068b3fc(uVar8);
      uVar20 = uVar8 - 8;
      puVar12[2] = (ulong)(puVar13 + ((long)uVar8 >> 3) * 2);
      *puVar12 = (ulong)puVar13;
      puVar12[1] = (ulong)puVar13;
      puVar25 = puVar23;
      if ((uVar20 < 0x38) ||
         ((puVar13 < (undefined4 *)((long)puVar23 + (uVar20 & 0xfffffffffffffff8) + 8) &&
          (puVar23 < (undefined4 *)((long)puVar13 + (uVar8 & 0xfffffffffffffff8)))))) {
LAB_0178c7cc:
        do {
          *puVar13 = *puVar25;
          puVar2 = puVar25 + 2;
          puVar13[1] = puVar25[1];
          puVar13 = puVar13 + 2;
          puVar25 = puVar2;
        } while (puVar2 != puVar4);
      }
      else {
        uVar8 = (uVar20 >> 3) + 1;
        uVar18 = uVar8 & 0x3ffffffffffffff8;
        puVar16 = (undefined8 *)(puVar13 + 8);
        puVar13 = puVar13 + uVar18 * 2;
        puVar28 = (undefined8 *)(puVar23 + 8);
        uVar20 = uVar18;
        do {
          uVar46 = puVar28[-4];
          uVar45 = puVar28[-1];
          uVar42 = puVar28[-2];
          uVar50 = puVar28[1];
          uVar49 = *puVar28;
          uVar48 = puVar28[3];
          uVar47 = puVar28[2];
          uVar20 = uVar20 - 8;
          puVar16[-3] = puVar28[-3];
          puVar16[-4] = uVar46;
          puVar16[-1] = uVar45;
          puVar16[-2] = uVar42;
          puVar16[1] = uVar50;
          *puVar16 = uVar49;
          puVar16[3] = uVar48;
          puVar16[2] = uVar47;
          puVar16 = puVar16 + 8;
          puVar28 = puVar28 + 8;
        } while (uVar20 != 0);
        puVar25 = puVar23 + uVar18 * 2;
        if (uVar8 != uVar18) goto LAB_0178c7cc;
      }
      puVar12[1] = (ulong)puVar13;
    }
LAB_0178c7f0:
    local_700 = puVar1;
    if (puVar23 != (undefined4 *)0x0) {
      uStack_c8 = puVar23;
      free(puVar23);
    }
    uVar8 = FUN_01784db0(0x3a83126f,0x40a00000,param_2,param_3,&local_690,&local_6a8,&local_610,
                         &local_6c0,&local_6d8,&local_6f0,&local_708,param_11,0x14,1,0,param_17,0);
    if ((uVar8 & 1) == 0) {
      bVar6 = false;
    }
    else {
      puVar23 = local_c0;
      puVar4 = uStack_c8;
      puVar13 = local_d0;
      if (param_15 != (undefined8 *)0x0) {
        uVar8 = FUN_00784bdc(param_4,&local_d0);
        puVar16 = &local_d0;
        if ((uVar8 & 1) == 0) {
          puVar16 = param_4;
        }
        uStack_628 = puVar16[5];
        local_630 = puVar16[4];
        uStack_618 = puVar16[7];
        uStack_620 = puVar16[6];
        uStack_648 = puVar16[1];
        local_650 = *puVar16;
        uStack_638 = puVar16[3];
        uStack_640 = puVar16[2];
        FUN_00782d74(&local_110,&local_650,param_11);
        uStack_c8._4_4_ = uStack_104;
        local_d0._0_4_ = local_110;
        uStack_b4 = uStack_f4;
        local_c0._0_4_ = local_100;
        uStack_a4 = uStack_e4;
        local_b0 = local_f0;
        uStack_94 = uStack_d4;
        uStack_a0 = local_e0;
        local_258 = local_260;
        local_d0._4_4_ = -fStack_10c;
        puVar13 = (undefined4 *)CONCAT44(local_d0._4_4_,local_110);
        uStack_c8._0_4_ = -fStack_108;
        puVar4 = (undefined4 *)CONCAT44(uStack_104,(float)uStack_c8);
        local_c0._4_4_ = -fStack_fc;
        puVar23 = (undefined4 *)CONCAT44(local_c0._4_4_,local_100);
        local_b8 = -fStack_f8;
        fStack_ac = -fStack_ec;
        fStack_a8 = -fStack_e8;
        local_9c = -fStack_dc;
        fStack_98 = -fStack_d8;
        if (uVar22 != 0) {
          lVar9 = 0;
          lVar10 = 8;
          while( true ) {
            lVar21 = local_160;
            pfVar3 = (float *)(local_138 + lVar10);
            if ((1e-06 < fStack_98 +
                         fStack_a8 +
                         *pfVar3 * ((float)uStack_c8 + pfVar3[-2] * local_b8 * pfVar3[-1])) &&
               ((**(code **)(*param_2 + 0xc0))(&local_110,param_2,&local_d0), puVar19 = local_260,
               uVar42 = *(undefined8 *)(lVar21 + lVar9 * 8), fVar41 = (float)uVar42 - local_110,
               fVar44 = (float)((ulong)uVar42 >> 0x20) - fStack_10c,
               fVar41 * fVar41 + fVar44 * fVar44 <= param_1)) {
              if (local_258 == local_250) {
                sVar34 = (long)local_258 - (long)local_260;
                uVar20 = (long)sVar34 >> 2;
                uVar8 = uVar20 + 1;
                if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_260);
                }
                if (uVar8 <= (ulong)((long)sVar34 >> 1)) {
                  uVar8 = (long)sVar34 >> 1;
                }
                if (0x1ffffffffffffffe < uVar20) {
                  uVar8 = 0x3fffffffffffffff;
                }
                if (uVar8 == 0) {
                  puVar14 = (uint *)0x0;
                }
                else {
                  if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  puVar14 = (uint *)FUN_0068b3fc(uVar8 << 2);
                }
                puVar11 = puVar14 + uVar20;
                *puVar11 = (uint)lVar9;
                if (0 < (long)sVar34) {
                  memcpy(puVar14,puVar19,sVar34);
                }
                local_250 = puVar14 + uVar8;
                local_260 = puVar14;
                local_258 = puVar11 + 1;
                if (puVar19 != (uint *)0x0) {
                  free(puVar19);
                }
              }
              else {
                *local_258 = (uint)lVar9;
                local_258 = local_258 + 1;
              }
            }
            puVar13 = (undefined4 *)CONCAT44(local_d0._4_4_,(float)local_d0);
            puVar4 = (undefined4 *)CONCAT44(uStack_c8._4_4_,(float)uStack_c8);
            puVar23 = (undefined4 *)CONCAT44(local_c0._4_4_,(float)local_c0);
            if ((local_130 & 0xffffffff) - 1 == lVar9) break;
            lVar9 = lVar9 + 1;
            lVar10 = lVar10 + 0xc;
          }
        }
      }
      if (param_16 != (undefined8 *)0x0) {
        local_c0 = puVar23;
        uStack_c8 = puVar4;
        local_d0 = puVar13;
        uVar8 = FUN_00784bdc(param_5,&local_d0);
        puVar16 = &local_d0;
        if ((uVar8 & 1) == 0) {
          puVar16 = param_5;
        }
        uStack_628 = puVar16[5];
        local_630 = puVar16[4];
        uStack_618 = puVar16[7];
        uStack_620 = puVar16[6];
        uStack_648 = puVar16[1];
        local_650 = *puVar16;
        uStack_638 = puVar16[3];
        uStack_640 = puVar16[2];
        FUN_00782d74(&local_110,&local_650,param_11);
        uStack_c8._4_4_ = uStack_104;
        local_d0._0_4_ = local_110;
        uStack_b4 = uStack_f4;
        local_c0._0_4_ = local_100;
        uStack_a4 = uStack_e4;
        local_b0 = local_f0;
        uStack_94 = uStack_d4;
        uStack_a0 = local_e0;
        local_d0._4_4_ = -fStack_10c;
        uStack_c8._0_4_ = -fStack_108;
        local_c0._4_4_ = -fStack_fc;
        local_b8 = -fStack_f8;
        fStack_ac = -fStack_ec;
        fStack_a8 = -fStack_e8;
        local_9c = -fStack_dc;
        fStack_98 = -fStack_d8;
        local_288 = local_290;
        puVar23 = (undefined4 *)CONCAT44(local_c0._4_4_,local_100);
        puVar4 = (undefined4 *)CONCAT44(uStack_104,(float)uStack_c8);
        puVar13 = (undefined4 *)CONCAT44(local_d0._4_4_,local_110);
        if (uVar29 != 0) {
          lVar9 = 0;
          lVar10 = 8;
          while( true ) {
            lVar21 = local_1b0;
            pfVar3 = (float *)(local_188 + lVar10);
            if ((1e-06 < fStack_98 +
                         fStack_a8 +
                         *pfVar3 * ((float)uStack_c8 + pfVar3[-2] * local_b8 * pfVar3[-1])) &&
               ((**(code **)(*param_3 + 0xc0))(&local_110,param_3,&local_d0), puVar19 = local_290,
               uVar42 = *(undefined8 *)(lVar21 + lVar9 * 8), fVar41 = (float)uVar42 - local_110,
               fVar44 = (float)((ulong)uVar42 >> 0x20) - fStack_10c,
               fVar41 * fVar41 + fVar44 * fVar44 <= param_1)) {
              if (local_288 == local_280) {
                sVar34 = (long)local_288 - (long)local_290;
                uVar20 = (long)sVar34 >> 2;
                uVar8 = uVar20 + 1;
                if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_290);
                }
                if (uVar8 <= (ulong)((long)sVar34 >> 1)) {
                  uVar8 = (long)sVar34 >> 1;
                }
                if (0x1ffffffffffffffe < uVar20) {
                  uVar8 = 0x3fffffffffffffff;
                }
                if (uVar8 == 0) {
                  puVar14 = (uint *)0x0;
                }
                else {
                  if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  puVar14 = (uint *)FUN_0068b3fc(uVar8 << 2);
                }
                puVar11 = puVar14 + uVar20;
                *puVar11 = (uint)lVar9;
                if (0 < (long)sVar34) {
                  memcpy(puVar14,puVar19,sVar34);
                }
                local_280 = puVar14 + uVar8;
                local_290 = puVar14;
                local_288 = puVar11 + 1;
                if (puVar19 != (uint *)0x0) {
                  free(puVar19);
                }
              }
              else {
                *local_288 = (uint)lVar9;
                local_288 = local_288 + 1;
              }
            }
            puVar23 = (undefined4 *)CONCAT44(local_c0._4_4_,(float)local_c0);
            puVar4 = (undefined4 *)CONCAT44(uStack_c8._4_4_,(float)uStack_c8);
            puVar13 = (undefined4 *)CONCAT44(local_d0._4_4_,(float)local_d0);
            if ((local_180 & 0xffffffff) - 1 == lVar9) break;
            lVar9 = lVar9 + 1;
            lVar10 = lVar10 + 0xc;
          }
        }
      }
      local_d0 = puVar13;
      uStack_c8 = puVar4;
      local_c0 = puVar23;
      bVar6 = uVar35 <= (ulong)(((long)local_288 - (long)local_290 >> 2) +
                               ((long)local_258 - (long)local_260 >> 2));
    }
    puVar1 = local_708;
    puVar12 = local_700;
    if (local_708 != (ulong *)0x0) {
      while (puVar5 = puVar12, puVar5 != puVar1) {
        puVar12 = puVar5 + -3;
        pvVar15 = (void *)*puVar12;
        if (pvVar15 != (void *)0x0) {
          puVar5[-2] = (ulong)pvVar15;
          free(pvVar15);
        }
      }
      local_700 = puVar1;
      free(local_708);
    }
    puVar1 = local_6f0;
    puVar12 = local_6e8;
    if (local_6f0 != (ulong *)0x0) {
      while (puVar5 = puVar12, puVar5 != puVar1) {
        puVar12 = puVar5 + -3;
        pvVar15 = (void *)*puVar12;
        if (pvVar15 != (void *)0x0) {
          puVar5[-2] = (ulong)pvVar15;
          free(pvVar15);
        }
      }
      local_6e8 = puVar1;
      free(local_6f0);
    }
    puVar16 = (undefined8 *)CONCAT44(uStack_6d4,local_6d8);
    if (puVar16 != (undefined8 *)0x0) {
      if (local_6d0 != puVar16) {
        do {
          puVar28 = local_6d0 + -3;
          pvVar15 = (void *)*puVar28;
          if (pvVar15 != (void *)0x0) {
            local_6d0[-2] = pvVar15;
            free(pvVar15);
          }
          local_6d0 = puVar28;
        } while (puVar16 != puVar28);
        puVar16 = (undefined8 *)CONCAT44(uStack_6d4,local_6d8);
      }
      free(puVar16);
    }
    puVar16 = (undefined8 *)CONCAT44(uStack_6bc,local_6c0);
    if (puVar16 != (undefined8 *)0x0) {
      if (local_6b8 != puVar16) {
        do {
          puVar28 = local_6b8 + -3;
          pvVar15 = (void *)*puVar28;
          if (pvVar15 != (void *)0x0) {
            local_6b8[-2] = pvVar15;
            free(pvVar15);
          }
          local_6b8 = puVar28;
        } while (puVar16 != puVar28);
        puVar16 = (undefined8 *)CONCAT44(uStack_6bc,local_6c0);
      }
      free(puVar16);
    }
    if (local_6a8 != (undefined8 *)0x0) {
      local_6a0 = local_6a8;
      free(local_6a8);
    }
    if (local_690 != (undefined8 *)0x0) {
      puStack_688 = local_690;
      free(local_690);
    }
    if (bVar6 == false) goto LAB_0178ce68;
  }
  if (param_15 != (undefined8 *)0x0) {
    pvVar15 = (void *)*param_15;
    if (pvVar15 != (void *)0x0) {
      param_15[1] = pvVar15;
      free(pvVar15);
      param_15[2] = 0;
    }
    *param_15 = local_260;
    param_15[1] = local_258;
    param_15[2] = local_250;
    local_258 = (uint *)0x0;
    local_260 = (uint *)0x0;
    local_250 = (uint *)0x0;
  }
  if (param_16 != (undefined8 *)0x0) {
    pvVar15 = (void *)*param_16;
    if (pvVar15 != (void *)0x0) {
      param_16[1] = pvVar15;
      free(pvVar15);
      param_16[2] = 0;
    }
    *param_16 = local_290;
    param_16[1] = local_288;
    param_16[2] = local_280;
    local_288 = (uint *)0x0;
    local_290 = (uint *)0x0;
    local_280 = (uint *)0x0;
  }
  bVar6 = true;
LAB_0178ce68:
  if (local_290 != (uint *)0x0) {
    local_288 = local_290;
    free(local_290);
  }
  if (local_278 != (uint *)0x0) {
    local_270 = local_278;
    free(local_278);
  }
  if (local_260 != (uint *)0x0) {
    local_258 = local_260;
    free(local_260);
  }
  if (local_248 != (uint *)0x0) {
    local_240 = local_248;
    free(local_248);
  }
  if (local_1a0 != (void *)0x0) {
    local_198 = local_1a0;
    free(local_1a0);
  }
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    free(local_178);
  }
  if (local_150 != (void *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  if (local_128 != (void *)0x0) {
    local_120 = local_128;
    free(local_128);
    return bVar6;
  }
  return bVar6;
}


// ==== 0178cf60  FUN_0178cf60  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0178cf60(float *param_1,float *param_2)

{
  char cVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float unaff_s8;
  float unaff_s9;
  float unaff_s10;
  
  uVar2 = _DAT_00415c90;
  fVar6 = *param_2;
  fVar5 = param_2[4];
  fVar4 = param_2[8];
  fVar3 = (fVar6 + fVar5 + fVar4 + -1.0) * 0.5;
  if (ABS(fVar3 + -1.0) <= 1e-06) {
    *(undefined8 *)(param_1 + 2) = _UNK_00415c98;
    *(undefined8 *)param_1 = uVar2;
    return;
  }
  if (ABS(fVar3 + 1.0) <= 1e-06) {
    cVar1 = '\x02';
    if (fVar4 <= fVar6) {
      cVar1 = fVar6 < fVar5;
    }
    if (cVar1 == '\x02') {
      unaff_s10 = SQRT(((fVar4 - fVar6) - fVar5) + 1.0) * 0.5;
      unaff_s8 = (0.5 / unaff_s10) * param_2[6];
      unaff_s9 = (0.5 / unaff_s10) * param_2[7];
      fVar3 = 3.1415927;
    }
    else {
      if (cVar1 == '\x01') {
        fVar7 = param_2[7];
        unaff_s9 = SQRT(((fVar5 - fVar6) - fVar4) + 1.0) * 0.5;
        fVar4 = 0.5 / unaff_s9;
        unaff_s8 = fVar4 * param_2[3];
      }
      else {
        if (cVar1 != '\0') {
          fVar3 = 3.1415927;
          goto LAB_0178d0f8;
        }
        fVar7 = param_2[6];
        unaff_s8 = SQRT(((fVar6 - fVar5) - fVar4) + 1.0) * 0.5;
        fVar4 = 0.5 / unaff_s8;
        unaff_s9 = fVar4 * param_2[3];
      }
      fVar3 = 3.1415927;
      unaff_s10 = fVar4 * fVar7;
    }
  }
  else {
    unaff_s8 = param_2[5] - param_2[7];
    unaff_s9 = param_2[6] - param_2[2];
    unaff_s10 = param_2[1] - param_2[3];
    fVar3 = acosf(fVar3);
  }
LAB_0178d0f8:
  fVar4 = SQRT(unaff_s10 + unaff_s10 * (unaff_s8 + unaff_s8 * unaff_s9 * unaff_s9));
  param_1[3] = fVar3;
  if ((fVar4 < -1e-06) || (1e-06 < fVar4)) {
    fVar4 = 1.0 / fVar4;
    unaff_s8 = unaff_s8 * fVar4;
    unaff_s9 = unaff_s9 * fVar4;
    unaff_s10 = unaff_s10 * fVar4;
  }
  *param_1 = unaff_s8;
  param_1[1] = unaff_s9;
  param_1[2] = unaff_s10;
  return;
}


// ==== 0178db48  FUN_0178db48  size=216

void FUN_0178db48(long param_1,int param_2,int param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = *(uint *)(param_1 + 0x14);
  uVar1 = param_3 + 2;
  if (param_3 < 2) {
    param_3 = 1;
  }
  uVar8 = param_3 - 1;
  uVar5 = uVar7;
  if (uVar1 <= uVar7) {
    uVar5 = uVar1;
  }
  if (uVar8 < uVar5) {
    uVar5 = *(uint *)(param_1 + 0x10);
    iVar4 = param_2;
    if (param_2 < 2) {
      iVar4 = 1;
    }
    uVar2 = param_2 + 2;
    do {
      uVar3 = uVar5;
      if (uVar2 <= uVar5) {
        uVar3 = uVar2;
      }
      uVar9 = iVar4 - 1U;
      if (iVar4 - 1U < uVar3) {
        do {
          puVar6 = (undefined8 *)(*(long *)(param_1 + 0x20) + (ulong)(uVar9 + uVar8 * uVar5) * 0x18)
          ;
          FUN_0178d428(param_4,*(undefined8 *)(param_4 + 8),*puVar6,puVar6[1]);
          uVar5 = *(uint *)(param_1 + 0x10);
          uVar9 = uVar9 + 1;
          uVar7 = uVar5;
          if (uVar2 <= uVar5) {
            uVar7 = uVar2;
          }
        } while (uVar9 < uVar7);
        uVar7 = *(uint *)(param_1 + 0x14);
      }
      uVar8 = uVar8 + 1;
      uVar3 = uVar7;
      if (uVar1 <= uVar7) {
        uVar3 = uVar1;
      }
    } while (uVar8 < uVar3);
  }
  return;
}


// ==== 0178dc20  FUN_0178dc20  size=92

void FUN_0178dc20(uint param_1,uint param_2,ulong param_3,uint *param_4,uint *param_5,uint param_6,
                 uint param_7)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = SQRT(((float)param_2 * (float)param_3) / (float)param_1);
  uVar1 = (uint)((float)param_3 / fVar3 + 0.5);
  if (uVar1 <= param_1) {
    param_1 = uVar1;
  }
  uVar2 = (uint)(fVar3 + 0.5);
  if (param_6 <= uVar1) {
    param_6 = param_1;
  }
  *param_4 = param_6;
  if (uVar2 <= param_2) {
    param_2 = uVar2;
  }
  if (param_7 <= uVar2) {
    param_7 = param_2;
  }
  *param_5 = param_7;
  return;
}


// ==== 0178dc7c  FUN_0178dc7c  size=80

void FUN_0178dc7c(float param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)((float)param_2 / param_1 + 0.5);
  uVar2 = (uint)((float)param_3 / param_1 + 0.5);
  if (uVar1 <= param_8) {
    param_8 = uVar1;
  }
  if (param_6 <= uVar1) {
    param_6 = param_8;
  }
  *param_4 = param_6;
  if (uVar2 <= param_9) {
    param_9 = uVar2;
  }
  if (param_7 <= uVar2) {
    param_7 = param_9;
  }
  *param_5 = param_7;
  return;
}


// ==== 0178dccc  FUN_0178dccc  size=240

void FUN_0178dccc(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  param_4 = param_4 - param_2;
  param_5 = param_5 - param_3;
  *param_1 = 0;
  if (param_5 != 0 || param_4 != 0) {
    if (param_4 < 0) {
      iVar1 = param_4;
      if (param_5 < 0) {
        if (param_4 < param_5) {
          iVar2 = -param_5;
          *param_1 = 5;
        }
        else {
          iVar2 = -param_4;
          *param_1 = 6;
          iVar1 = param_5;
        }
      }
      else {
        iVar2 = -param_4;
        if (param_5 == iVar2 || param_5 + param_4 < 0 != SBORROW4(param_5,iVar2)) {
          *param_1 = 4;
          iVar2 = param_5;
        }
        else {
          *param_1 = 3;
          iVar1 = -param_5;
        }
      }
    }
    else if (param_5 < 0) {
      iVar2 = -param_5;
      if (param_4 == iVar2 || param_4 + param_5 < 0 != SBORROW4(param_4,iVar2)) {
        *param_1 = 7;
        iVar1 = param_5;
        iVar2 = param_4;
      }
      else {
        *param_1 = 8;
        iVar1 = -param_4;
      }
    }
    else if (param_4 < param_5) {
      *param_1 = 2;
      iVar1 = -param_5;
      iVar2 = param_4;
    }
    else {
      *param_1 = 1;
      iVar1 = -param_4;
      iVar2 = param_5;
    }
    param_1[1] = iVar2 * 2 + iVar1;
    param_1[2] = iVar2 * 2;
    param_1[3] = (iVar1 + iVar2) * 2;
  }
  return;
}


// ==== 0178ddbc  FUN_0178ddbc  size=284

void FUN_0178ddbc(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  switch(*param_1) {
  case 1:
    iVar1 = *param_2 + 1;
    break;
  case 2:
    iVar1 = *param_3 + 1;
    goto LAB_0178de6c;
  case 3:
    iVar1 = *param_3 + 1;
    goto LAB_0178de44;
  case 4:
    iVar1 = *param_2 + -1;
    break;
  case 5:
    iVar1 = *param_2 + -1;
    goto LAB_0178de98;
  case 6:
    iVar1 = *param_3 + -1;
LAB_0178de44:
    *param_3 = iVar1;
    iVar1 = param_1[1];
    if (0 < iVar1) {
      iVar1 = *param_2 + -1;
      goto LAB_0178de88;
    }
    goto LAB_0178dec4;
  case 7:
    iVar1 = *param_3 + -1;
LAB_0178de6c:
    *param_3 = iVar1;
    iVar1 = param_1[1];
    if (iVar1 < 1) goto LAB_0178dec4;
    iVar1 = *param_2 + 1;
LAB_0178de88:
    *param_2 = iVar1;
    goto LAB_0178deb8;
  case 8:
    iVar1 = *param_2 + 1;
LAB_0178de98:
    *param_2 = iVar1;
    iVar1 = param_1[1];
    if (iVar1 < 1) goto LAB_0178dec4;
    iVar1 = *param_3 + -1;
    goto LAB_0178deb4;
  default:
    goto switchD_0178dde0_default;
  }
  *param_2 = iVar1;
  iVar1 = param_1[1];
  if (iVar1 < 1) {
LAB_0178dec4:
    piVar2 = param_1 + 2;
  }
  else {
    iVar1 = *param_3 + 1;
LAB_0178deb4:
    *param_3 = iVar1;
LAB_0178deb8:
    piVar2 = param_1 + 1;
    iVar1 = param_1[3];
  }
  param_1[1] = *piVar2 + iVar1;
switchD_0178dde0_default:
  return;
}


// ==== 0178ded8  FUN_0178ded8  size=992

bool FUN_0178ded8(float param_1,float param_2,float param_3,float param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = param_5[2];
  if ((-1e-06 <= fVar2) && (fVar2 <= 1e-06)) {
    *param_6 = *param_5;
    *param_7 = param_2;
    *param_8 = *param_5;
    *param_9 = param_4;
    if (param_1 <= *param_5) {
      return *param_5 <= param_3;
    }
    return false;
  }
  fVar3 = *param_5;
  fVar4 = param_5[1];
  fVar5 = param_5[3];
  fVar1 = 1.0 / fVar2;
  fVar6 = fVar1 * (param_1 - fVar3) + fVar5 * fVar4;
  if ((fVar6 < param_2) || (param_4 < fVar6)) {
    if ((-1e-06 <= fVar5) && (fVar5 <= 1e-06)) {
      *param_6 = param_1;
      *param_7 = param_5[1];
      *param_8 = param_3;
      *param_9 = param_5[1];
      if (param_2 <= param_5[1]) {
        return param_5[1] <= param_4;
      }
      return false;
    }
    fVar5 = 1.0 / fVar5;
    fVar6 = fVar2 + (param_2 - fVar4) * fVar5 * fVar3;
    if ((fVar6 < param_1) || (param_3 < fVar6)) {
      fVar2 = fVar2 + (param_4 - fVar4) * fVar5 * fVar3;
      if (fVar2 < param_1) {
        return false;
      }
      if (param_3 < fVar2) {
        return false;
      }
      *param_6 = fVar2;
      *param_7 = param_4;
      fVar2 = fVar1 * (param_3 - *param_5) + param_5[3] * param_5[1];
      if (fVar2 < param_2) {
        return false;
      }
      if (param_4 < fVar2) {
        return false;
      }
      *param_8 = param_3;
      *param_9 = fVar2;
      if (1e-06 < ABS(*param_6 - *param_8)) {
        return true;
      }
      fVar2 = ABS(*param_7 - fVar2);
    }
    else {
      *param_6 = fVar6;
      *param_7 = param_2;
      fVar2 = fVar1 * (param_3 - *param_5) + param_5[3] * param_5[1];
      if ((fVar2 < param_2) || (param_4 < fVar2)) {
        fVar2 = fVar5 * (param_4 - param_5[1]) + param_5[2] * *param_5;
        if (fVar2 < param_1) {
          return false;
        }
        if (param_3 < fVar2) {
          return false;
        }
        *param_8 = fVar2;
        *param_9 = param_4;
        fVar2 = *param_6;
        fVar1 = *param_8;
        if (fVar1 < fVar2) {
          *param_8 = fVar2;
          *param_6 = fVar1;
          fVar2 = *param_9;
          *param_9 = *param_7;
          *param_7 = fVar2;
          fVar2 = *param_6;
          fVar1 = *param_8;
        }
        if (1e-06 < ABS(fVar2 - fVar1)) {
          return true;
        }
        fVar2 = ABS(*param_7 - *param_9);
      }
      else {
        *param_8 = param_3;
        *param_9 = fVar2;
        if (1e-06 < ABS(*param_6 - *param_8)) {
          return true;
        }
        fVar2 = ABS(*param_7 - fVar2);
      }
    }
  }
  else {
    *param_6 = param_1;
    *param_7 = fVar6;
    fVar3 = *param_5;
    fVar4 = param_5[1];
    fVar2 = fVar1 * (param_3 - fVar3) + param_5[3] * fVar4;
    if ((param_2 <= fVar2) && (fVar2 <= param_4)) {
      *param_8 = param_3;
      *param_9 = fVar2;
      return true;
    }
    fVar1 = param_5[2];
    fVar2 = 1.0 / param_5[3];
    fVar5 = (param_2 - fVar4) * fVar2 + fVar1 * fVar3;
    if ((param_1 <= fVar5) && (fVar5 <= param_3)) {
      *param_8 = fVar5;
      *param_9 = param_2;
      if (1e-06 < ABS(*param_6 - *param_8)) {
        return true;
      }
      if (1e-06 < ABS(*param_7 - param_2)) {
        return true;
      }
      fVar3 = *param_5;
      fVar4 = param_5[1];
      fVar1 = param_5[2];
    }
    fVar2 = fVar2 * (param_4 - fVar4) + fVar1 * fVar3;
    if (fVar2 < param_1) {
      return false;
    }
    if (param_3 < fVar2) {
      return false;
    }
    *param_8 = fVar2;
    *param_9 = param_4;
    if (1e-06 < ABS(*param_6 - *param_8)) {
      return true;
    }
    fVar2 = ABS(*param_7 - param_4);
  }
  return 1e-06 < fVar2;
}


// ==== 0178e2b8  FUN_0178e2b8  size=260

undefined * FUN_0178e2b8(long param_1)

{
  if (param_1 < 0x1010101020024) {
    if ((param_1 == 0x1010101010000) || (param_1 == 0x101010101001e)) {
      return &DAT_019b0940;
    }
    if (param_1 == 0x1010101020000) {
      return &DAT_019b0946;
    }
  }
  else {
    if ((param_1 + 0xfffefefefefd0000U < 0xc) &&
       ((1L << (param_1 + 0xfffefefefefd0000U & 0x3f) & 0x809U) != 0)) {
      return &DAT_019b0954;
    }
    if ((param_1 + 0xfffefefefefc0000U < 0x11) &&
       ((1L << (param_1 + 0xfffefefefefc0000U & 0x3f) & 0x10101U) != 0)) {
      return &DAT_019b096f;
    }
    if (param_1 == 0x1010101020024) {
      return &DAT_019b0946;
    }
  }
  return &DAT_01a520ec;
}


// ==== 0178e3bc  FUN_0178e3bc  size=260

undefined * FUN_0178e3bc(long param_1)

{
  if (param_1 < 0x1010101020024) {
    if ((param_1 == 0x1010101010000) || (param_1 == 0x101010101001e)) {
      return &DAT_01a520e8;
    }
    if (param_1 == 0x1010101020000) {
      return &DAT_019b0948;
    }
  }
  else {
    if ((param_1 + 0xfffefefefefd0000U < 0xc) &&
       ((1L << (param_1 + 0xfffefefefefd0000U & 0x3f) & 0x809U) != 0)) {
      return &DAT_01a520e9;
    }
    if ((param_1 + 0xfffefefefefc0000U < 0x11) &&
       ((1L << (param_1 + 0xfffefefefefc0000U & 0x3f) & 0x10101U) != 0)) {
      return &DAT_019b0973;
    }
    if (param_1 == 0x1010101020024) {
      return &DAT_019b0948;
    }
  }
  return &DAT_01a520ec;
}


// ==== 0178e4c0  FUN_0178e4c0  size=260

undefined * FUN_0178e4c0(long param_1)

{
  if (param_1 < 0x1010101020024) {
    if ((param_1 == 0x1010101010000) || (param_1 == 0x101010101001e)) {
      return &DAT_019b0941;
    }
    if (param_1 == 0x1010101020000) {
      return &DAT_019b094a;
    }
  }
  else {
    if ((param_1 + 0xfffefefefefd0000U < 0xc) &&
       ((1L << (param_1 + 0xfffefefefefd0000U & 0x3f) & 0x809U) != 0)) {
      return &DAT_019b0957;
    }
    if ((param_1 + 0xfffefefefefc0000U < 0x11) &&
       ((1L << (param_1 + 0xfffefefefefc0000U & 0x3f) & 0x10101U) != 0)) {
      return &DAT_019b0977;
    }
    if (param_1 == 0x1010101020024) {
      return &DAT_019b094a;
    }
  }
  return &DAT_01a520ec;
}


// ==== 0178e5c4  FUN_0178e5c4  size=336

undefined * FUN_0178e5c4(long param_1)

{
  if (param_1 < 0x101010103000b) {
    if (param_1 < 0x1010101030000) {
      if (param_1 == 0x101010101001e) {
        return &DAT_019b0942;
      }
      if (param_1 == 0x1010101020024) {
        return &DAT_019b094c;
      }
    }
    else {
      if (param_1 == 0x1010101030000) {
        return &DAT_019b095a;
      }
      if (param_1 == 0x1010101030003) {
        return &DAT_019b095d;
      }
    }
  }
  else if (param_1 < 0x1010101040008) {
    if (param_1 == 0x101010103000b) {
      return &DAT_019b095a;
    }
    if (param_1 == 0x1010101040000) {
LAB_0178e6e4:
      return &DAT_019b097b;
    }
  }
  else {
    if (param_1 == 0x1010101040008) {
      return &DAT_019b097f;
    }
    if (param_1 == 0x1010101040010) goto LAB_0178e6e4;
  }
  return &DAT_01a520ec;
}


// ==== 0178e714  FUN_0178e714  size=216

undefined * FUN_0178e714(long param_1)

{
  if (param_1 < 0x1010101040000) {
    if ((param_1 + 0xfffefefefefd0000U < 0xc) &&
       ((1L << (param_1 + 0xfffefefefefd0000U & 0x3f) & 0x809U) != 0)) {
      return &DAT_019b0960;
    }
    if (param_1 == 0x101010101001e) {
      return &DAT_019b0943;
    }
    if (param_1 == 0x1010101020024) {
      return &DAT_019b094e;
    }
  }
  else if ((param_1 + 0xfffefefefefc0000U < 0x11) &&
          ((1L << (param_1 + 0xfffefefefefc0000U & 0x3f) & 0x10101U) != 0)) {
    return &DAT_019b0983;
  }
  return &DAT_01a520ec;
}


// ==== 0178e7ec  FUN_0178e7ec  size=336

undefined * FUN_0178e7ec(long param_1)

{
  if (param_1 < 0x101010103000b) {
    if (param_1 < 0x1010101030000) {
      if (param_1 == 0x101010101001e) {
        return &DAT_019b0944;
      }
      if (param_1 == 0x1010101020024) {
        return &DAT_019b0950;
      }
    }
    else {
      if (param_1 == 0x1010101030000) {
        return &DAT_019b0963;
      }
      if (param_1 == 0x1010101030003) {
        return &DAT_019b0966;
      }
    }
  }
  else if (param_1 < 0x1010101040008) {
    if (param_1 == 0x101010103000b) {
      return &DAT_019b0963;
    }
    if (param_1 == 0x1010101040000) {
LAB_0178e90c:
      return &DAT_019b0987;
    }
  }
  else {
    if (param_1 == 0x1010101040008) {
      return &DAT_019b098b;
    }
    if (param_1 == 0x1010101040010) goto LAB_0178e90c;
  }
  return &DAT_01a520ec;
}


// ==== 0178e93c  FUN_0178e93c  size=336

undefined * FUN_0178e93c(long param_1)

{
  if (param_1 < 0x101010103000b) {
    if (param_1 < 0x1010101030000) {
      if (param_1 == 0x101010101001e) {
        return &DAT_019b0945;
      }
      if (param_1 == 0x1010101020024) {
        return &DAT_019b0952;
      }
    }
    else {
      if (param_1 == 0x1010101030000) {
        return &DAT_019b0969;
      }
      if (param_1 == 0x1010101030003) {
        return &DAT_019b096c;
      }
    }
  }
  else if (param_1 < 0x1010101040008) {
    if (param_1 == 0x101010103000b) {
      return &DAT_019b0969;
    }
    if (param_1 == 0x1010101040000) {
LAB_0178ea5c:
      return &DAT_019b098f;
    }
  }
  else {
    if (param_1 == 0x1010101040008) {
      return &DAT_019b0993;
    }
    if (param_1 == 0x1010101040010) goto LAB_0178ea5c;
  }
  return &DAT_01a520ec;
}


// ==== 0178ea8c  FUN_0178ea8c  size=1000

undefined8
FUN_0178ea8c(int *param_1,uint param_2,uint param_3,int param_4,int param_5,byte *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined2 *puVar13;
  ulong uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  byte local_4c [8];
  byte local_44 [4];
  byte local_38 [4];
  byte local_34 [4];
  
  uVar10 = 1;
  if ((param_4 != 0) && (param_5 != 0)) {
    if (((*(ulong *)(param_1 + 2) & 0xffff000000) == 0x101000000) &&
       (iVar9 = FUN_0185b134(), iVar9 - 1U < 4)) {
      uVar2 = (int)param_2 >> 0x1f;
      uVar1 = (int)param_3 >> 0x1f;
      switch(iVar9) {
      case 1:
        iVar9 = *param_1;
        uVar2 = param_2 & (uVar2 ^ 0xffffffff);
        iVar5 = iVar9;
        if ((int)(param_4 + param_2) <= iVar9) {
          iVar5 = param_4 + param_2;
        }
        uVar3 = param_1[1];
        if ((int)(param_5 + param_3) <= param_1[1]) {
          uVar3 = param_5 + param_3;
        }
        if (iVar5 <= (int)uVar2) {
          return 1;
        }
        param_3 = param_3 & (uVar1 ^ 0xffffffff);
        if ((int)uVar3 <= (int)param_3) {
          return 1;
        }
        pbVar4 = local_34;
        if (param_6 != (byte *)0x0) {
          pbVar4 = param_6;
        }
        lVar17 = *(long *)(*(long *)(param_1 + 6) + 0x10);
        uVar16 = (ulong)(uVar3 - param_3);
        local_34[0] = 0;
        if (param_3 <= uVar3 && uVar3 - param_3 != 0) {
          bVar7 = *pbVar4;
          iVar9 = *(int *)(*(long *)(param_1 + 6) + 0x28) + iVar9;
          param_3 = param_3 * iVar9;
          do {
            memset((void *)(lVar17 + (ulong)uVar2 + (ulong)param_3),(uint)bVar7,
                   (ulong)(iVar5 + ~uVar2) + 1);
            uVar16 = uVar16 - 1;
            param_3 = param_3 + iVar9;
          } while (uVar16 != 0);
        }
        break;
      case 2:
        iVar5 = *param_1;
        uVar2 = param_2 & (uVar2 ^ 0xffffffff);
        iVar9 = iVar5;
        if ((int)(param_4 + param_2) <= iVar5) {
          iVar9 = param_4 + param_2;
        }
        uVar3 = param_1[1];
        if ((int)(param_5 + param_3) <= param_1[1]) {
          uVar3 = param_5 + param_3;
        }
        uVar8 = iVar9 - uVar2;
        if (uVar8 == 0 || iVar9 < (int)uVar2) {
          return 1;
        }
        param_3 = param_3 & (uVar1 ^ 0xffffffff);
        if ((int)uVar3 <= (int)param_3) {
          return 1;
        }
        pbVar4 = local_38;
        if (param_6 != (byte *)0x0) {
          pbVar4 = param_6;
        }
        local_38[0] = 0;
        local_38[1] = 0;
        if ((param_3 < uVar3) && (uVar8 != 0)) {
          uVar20 = *(undefined2 *)pbVar4;
          iVar9 = *(int *)(*(long *)(param_1 + 6) + 0x28) + iVar5 * 2;
          uVar18 = (ulong)uVar8;
          lVar17 = *(long *)(*(long *)(param_1 + 6) + 0x10) + (ulong)uVar2 * 2;
          uVar16 = (ulong)param_3;
          uVar19 = uVar18 & 0xfffffff0;
          param_3 = param_3 * iVar9;
          do {
            if (uVar8 < 0x10) {
              uVar14 = 0;
LAB_0178ec7c:
              lVar12 = uVar18 - uVar14;
              puVar13 = (undefined2 *)(lVar17 + (ulong)param_3 + uVar14 * 2);
              do {
                lVar12 = lVar12 + -1;
                *puVar13 = uVar20;
                puVar13 = puVar13 + 1;
              } while (lVar12 != 0);
            }
            else {
              puVar11 = (undefined8 *)(lVar17 + 0x10 + (ulong)param_3);
              uVar14 = uVar19;
              do {
                puVar11[-1] = CONCAT26(uVar20,CONCAT24(uVar20,CONCAT22(uVar20,uVar20)));
                puVar11[-2] = CONCAT26(uVar20,CONCAT24(uVar20,CONCAT22(uVar20,uVar20)));
                puVar11[1] = CONCAT26(uVar20,CONCAT24(uVar20,CONCAT22(uVar20,uVar20)));
                *puVar11 = CONCAT26(uVar20,CONCAT24(uVar20,CONCAT22(uVar20,uVar20)));
                uVar14 = uVar14 - 0x10;
                puVar11 = puVar11 + 4;
              } while (uVar14 != 0);
              uVar14 = uVar19;
              if (uVar19 != uVar18) goto LAB_0178ec7c;
            }
            uVar16 = uVar16 + 1;
            param_3 = param_3 + iVar9;
          } while (uVar16 != uVar3);
        }
        break;
      case 3:
        iVar5 = *param_1;
        uVar2 = param_2 & (uVar2 ^ 0xffffffff);
        iVar9 = iVar5;
        if ((int)(param_4 + param_2) <= iVar5) {
          iVar9 = param_4 + param_2;
        }
        uVar3 = param_1[1];
        if ((int)(param_5 + param_3) <= param_1[1]) {
          uVar3 = param_5 + param_3;
        }
        uVar8 = iVar9 - uVar2;
        if (uVar8 == 0 || iVar9 < (int)uVar2) {
          return 1;
        }
        param_3 = param_3 & (uVar1 ^ 0xffffffff);
        if ((int)uVar3 <= (int)param_3) {
          return 1;
        }
        pbVar4 = local_44;
        if (param_6 != (byte *)0x0) {
          pbVar4 = param_6;
        }
        lVar17 = *(long *)(*(long *)(param_1 + 6) + 0x10);
        local_44[2] = 0;
        local_44[0] = 0;
        local_44[1] = 0;
        bVar7 = pbVar4[2];
        uVar20 = *(undefined2 *)pbVar4;
        if ((param_3 < uVar3) && (uVar8 != 0)) {
          iVar9 = *(int *)(*(long *)(param_1 + 6) + 0x28) + iVar5 * 3;
          uVar16 = (ulong)param_3;
          param_3 = param_3 * iVar9;
          do {
            puVar13 = (undefined2 *)(lVar17 + (ulong)uVar2 * 3 + (ulong)param_3);
            uVar18 = (ulong)uVar8;
            do {
              uVar18 = uVar18 - 1;
              *(byte *)(puVar13 + 1) = bVar7;
              *puVar13 = uVar20;
              puVar13 = (undefined2 *)((long)puVar13 + 3);
            } while (uVar18 != 0);
            uVar16 = uVar16 + 1;
            param_3 = param_3 + iVar9;
          } while (uVar16 != uVar3);
        }
        break;
      case 4:
        iVar5 = *param_1;
        uVar2 = param_2 & (uVar2 ^ 0xffffffff);
        iVar9 = iVar5;
        if ((int)(param_4 + param_2) <= iVar5) {
          iVar9 = param_4 + param_2;
        }
        uVar3 = param_1[1];
        if ((int)(param_5 + param_3) <= param_1[1]) {
          uVar3 = param_5 + param_3;
        }
        uVar8 = iVar9 - uVar2;
        if (uVar8 == 0 || iVar9 < (int)uVar2) {
          return 1;
        }
        param_3 = param_3 & (uVar1 ^ 0xffffffff);
        if ((int)uVar3 <= (int)param_3) {
          return 1;
        }
        pbVar4 = local_4c;
        if (param_6 != (byte *)0x0) {
          pbVar4 = param_6;
        }
        local_4c[0] = 0;
        local_4c[1] = 0;
        local_4c[2] = 0;
        local_4c[3] = 0;
        if ((param_3 < uVar3) && (uVar8 != 0)) {
          uVar6 = *(undefined4 *)pbVar4;
          iVar9 = *(int *)(*(long *)(param_1 + 6) + 0x28) + iVar5 * 4;
          uVar18 = (ulong)uVar8;
          lVar17 = *(long *)(*(long *)(param_1 + 6) + 0x10) + (ulong)uVar2 * 4;
          uVar16 = (ulong)param_3;
          uVar19 = uVar18 & 0xfffffff8;
          uVar20 = (undefined2)uVar6;
          uVar21 = (undefined2)((uint)uVar6 >> 0x10);
          param_3 = param_3 * iVar9;
          do {
            if (uVar8 < 8) {
              uVar14 = 0;
LAB_0178ee3c:
              lVar12 = uVar18 - uVar14;
              puVar15 = (undefined4 *)(lVar17 + (ulong)param_3 + uVar14 * 4);
              do {
                lVar12 = lVar12 + -1;
                *puVar15 = uVar6;
                puVar15 = puVar15 + 1;
              } while (lVar12 != 0);
            }
            else {
              puVar11 = (undefined8 *)(lVar17 + 0x10 + (ulong)param_3);
              uVar14 = uVar19;
              do {
                puVar11[-1] = CONCAT26(uVar21,CONCAT24(uVar20,uVar6));
                puVar11[-2] = CONCAT26(uVar21,CONCAT24(uVar20,uVar6));
                puVar11[1] = CONCAT26(uVar21,CONCAT24(uVar20,uVar6));
                *puVar11 = CONCAT26(uVar21,CONCAT24(uVar20,uVar6));
                uVar14 = uVar14 - 8;
                puVar11 = puVar11 + 4;
              } while (uVar14 != 0);
              uVar14 = uVar19;
              if (uVar19 != uVar18) goto LAB_0178ee3c;
            }
            uVar16 = uVar16 + 1;
            param_3 = param_3 + iVar9;
          } while (uVar16 != uVar3);
        }
      }
      uVar10 = 1;
    }
    else {
      uVar10 = 0;
    }
  }
  return uVar10;
}


// ==== 0178ee74  FUN_0178ee74  size=216

void FUN_0178ee74(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  void *__ptr;
  void *pvVar3;
  long lVar4;
  
  __ptr = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 6) < param_2) {
    if (param_2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = (void *)param_1[1];
    lVar2 = FUN_0068b3fc(param_2 * 0x40);
    lVar1 = lVar2 + ((long)pvVar3 - (long)__ptr);
    lVar2 = lVar2 + param_2 * 0x40;
    lVar4 = lVar1;
    if ((long)pvVar3 - (long)__ptr == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      do {
        lVar4 = lVar4 + -0x40;
        pvVar3 = (void *)((long)pvVar3 + -0x40);
        FUN_0185d39c(lVar4,pvVar3);
      } while (__ptr != pvVar3);
      __ptr = (void *)*param_1;
      pvVar3 = (void *)param_1[1];
      *param_1 = lVar4;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (pvVar3 != __ptr) {
        pvVar3 = (void *)((long)pvVar3 + -0x40);
        FUN_0185d498(pvVar3);
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 0178ef4c  FUN_0178ef4c  size=1952

void FUN_0178ef4c(byte *param_1,byte *param_2,ulong param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  short sVar17;
  undefined1 auVar18 [15];
  uint3 uVar19;
  undefined1 auVar20 [11];
  uint6 uVar21;
  uint6 uVar22;
  uint3 uVar23;
  uint3 uVar24;
  undefined1 auVar25 [11];
  uint3 uVar26;
  uint3 uVar27;
  undefined1 auVar28 [11];
  long lVar29;
  byte *pbVar30;
  byte *pbVar63;
  ulong uVar79;
  long lVar80;
  undefined2 uVar81;
  ulong uVar82;
  short sVar83;
  short sVar84;
  short sVar85;
  short sVar86;
  short sVar87;
  short sVar88;
  ulong uVar89;
  ulong uVar90;
  ushort uVar91;
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  short sVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  uint uVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  short sVar114;
  byte bVar115;
  byte bVar120;
  ushort uVar116;
  byte bVar121;
  byte bVar124;
  ushort uVar122;
  byte bVar125;
  byte bVar128;
  ushort uVar126;
  byte bVar129;
  byte bVar131;
  ushort uVar130;
  byte bVar134;
  ushort uVar132;
  byte bVar135;
  byte bVar138;
  ushort uVar136;
  byte bVar139;
  byte bVar141;
  ushort uVar140;
  byte bVar142;
  byte bVar144;
  ushort uVar143;
  undefined1 auVar117 [16];
  ushort uVar123;
  ushort uVar127;
  ushort uVar133;
  ushort uVar137;
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  int iVar147;
  int iVar153;
  int iVar154;
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  int iVar155;
  undefined1 auVar151 [16];
  uint uVar148;
  undefined1 auVar152 [16];
  uint uVar156;
  int iVar162;
  int iVar163;
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  int iVar157;
  int iVar164;
  undefined1 auVar161 [16];
  uint uVar165;
  int iVar166;
  ushort uVar167;
  ushort uVar169;
  int iVar168;
  ushort uVar170;
  ushort uVar172;
  int iVar171;
  ushort uVar173;
  int iVar174;
  int iVar175;
  ushort uVar179;
  int iVar180;
  ushort uVar181;
  ushort uVar182;
  int iVar183;
  ushort uVar184;
  ushort uVar185;
  ushort uVar187;
  undefined1 auVar176 [16];
  int iVar186;
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  ushort uVar188;
  ushort uVar189;
  int iVar190;
  int iVar194;
  int iVar195;
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  int iVar196;
  undefined1 auVar193 [16];
  ushort uVar197;
  ushort uVar200;
  ushort uVar201;
  ushort uVar202;
  ushort uVar203;
  ushort uVar204;
  ushort uVar205;
  ushort uVar206;
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  int iVar210;
  int iVar211;
  int iVar212;
  int iVar213;
  int iVar214;
  int iVar215;
  int iVar216;
  int iVar217;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  byte *pbVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  byte *pbVar61;
  byte *pbVar62;
  byte *pbVar64;
  byte *pbVar65;
  byte *pbVar66;
  byte *pbVar67;
  byte *pbVar68;
  byte *pbVar69;
  byte *pbVar70;
  byte *pbVar71;
  byte *pbVar72;
  byte *pbVar73;
  byte *pbVar74;
  byte *pbVar75;
  byte *pbVar76;
  byte *pbVar77;
  byte *pbVar78;
  
  iVar2 = param_4[9];
  iVar1 = param_4[10];
  iVar3 = param_4[0xb];
  uVar82 = param_3 >> 4;
  sVar114 = (short)*param_4;
  sVar85 = (short)param_4[1];
  sVar88 = (short)param_4[2];
  sVar83 = (short)param_4[3];
  sVar86 = (short)param_4[4];
  sVar84 = (short)param_4[6];
  sVar87 = (short)param_4[7];
  sVar95 = (short)param_4[8];
  sVar17 = (short)param_4[5];
  if (uVar82 != 0) {
    auVar109._0_8_ = CONCAT26(sVar83,CONCAT24(sVar83,CONCAT22(sVar83,sVar83)));
    auVar109._8_2_ = sVar83;
    auVar109._10_2_ = sVar83;
    auVar109._12_2_ = sVar83;
    auVar109._14_2_ = sVar83;
    uVar81 = (undefined2)(iVar2 << 7);
    auVar93._2_2_ = uVar81;
    auVar93._0_2_ = uVar81;
    auVar93._4_2_ = uVar81;
    auVar93._6_2_ = uVar81;
    auVar93._8_2_ = uVar81;
    auVar93._10_2_ = uVar81;
    auVar93._12_2_ = uVar81;
    auVar93._14_2_ = uVar81;
    uVar81 = (undefined2)(iVar1 << 7);
    auVar94._2_2_ = uVar81;
    auVar94._0_2_ = uVar81;
    auVar94._4_2_ = uVar81;
    auVar94._6_2_ = uVar81;
    auVar94._8_2_ = uVar81;
    auVar94._10_2_ = uVar81;
    auVar94._12_2_ = uVar81;
    auVar94._14_2_ = uVar81;
    uVar81 = (undefined2)(iVar3 << 7);
    auVar92._2_2_ = uVar81;
    auVar92._0_2_ = uVar81;
    auVar92._4_2_ = uVar81;
    auVar92._6_2_ = uVar81;
    auVar92._8_2_ = uVar81;
    auVar92._10_2_ = uVar81;
    auVar92._12_2_ = uVar81;
    auVar92._14_2_ = uVar81;
    do {
      bVar115 = *param_1;
      pbVar30 = param_1 + 1;
      pbVar31 = param_1 + 2;
      bVar120 = param_1[3];
      pbVar32 = param_1 + 4;
      pbVar33 = param_1 + 5;
      bVar121 = param_1[6];
      pbVar34 = param_1 + 7;
      pbVar35 = param_1 + 8;
      bVar124 = param_1[9];
      pbVar36 = param_1 + 10;
      pbVar37 = param_1 + 0xb;
      bVar125 = param_1[0xc];
      pbVar38 = param_1 + 0xd;
      pbVar39 = param_1 + 0xe;
      bVar128 = param_1[0xf];
      pbVar40 = param_1 + 0x10;
      pbVar41 = param_1 + 0x11;
      bVar129 = param_1[0x12];
      pbVar42 = param_1 + 0x13;
      pbVar43 = param_1 + 0x14;
      bVar131 = param_1[0x15];
      pbVar44 = param_1 + 0x16;
      pbVar45 = param_1 + 0x17;
      pbVar46 = param_1 + 0x18;
      pbVar47 = param_1 + 0x19;
      pbVar48 = param_1 + 0x1a;
      bVar134 = param_1[0x1b];
      pbVar49 = param_1 + 0x1c;
      pbVar50 = param_1 + 0x1d;
      bVar135 = param_1[0x1e];
      pbVar51 = param_1 + 0x1f;
      pbVar52 = param_1 + 0x20;
      bVar138 = param_1[0x21];
      pbVar53 = param_1 + 0x22;
      pbVar54 = param_1 + 0x23;
      bVar139 = param_1[0x24];
      pbVar55 = param_1 + 0x25;
      pbVar56 = param_1 + 0x26;
      bVar141 = param_1[0x27];
      pbVar57 = param_1 + 0x28;
      pbVar58 = param_1 + 0x29;
      bVar142 = param_1[0x2a];
      pbVar59 = param_1 + 0x2b;
      pbVar60 = param_1 + 0x2c;
      bVar144 = param_1[0x2d];
      pbVar61 = param_1 + 0x2e;
      pbVar62 = param_1 + 0x2f;
      param_1 = param_1 + 0x30;
      uVar82 = uVar82 - 1;
      uVar91 = (ushort)bVar115;
      uVar133 = (ushort)*pbVar30;
      uVar123 = (ushort)*pbVar32;
      uVar188 = (ushort)*pbVar46;
      uVar197 = (ushort)*pbVar47;
      uVar90 = CONCAT17(0,CONCAT16(*pbVar53,(uint6)CONCAT14(*pbVar51,(uint)CONCAT12(*pbVar49,uVar197
                                                                                   ))));
      auVar18[8] = *pbVar55;
      auVar18._0_8_ = uVar90;
      auVar18[9] = 0;
      auVar18[10] = *pbVar57;
      auVar18[0xb] = 0;
      auVar18[0xc] = *pbVar59;
      auVar18[0xd] = 0;
      auVar18[0xe] = *pbVar61;
      uVar116 = (ushort)*pbVar48;
      uVar137 = (ushort)*pbVar31;
      uVar127 = (ushort)*pbVar33;
      uVar167 = (ushort)*pbVar34;
      uVar169 = (ushort)*pbVar36;
      uVar170 = (ushort)*pbVar38;
      uVar172 = (ushort)*pbVar40;
      uVar173 = (ushort)*pbVar42;
      uVar189 = (ushort)*pbVar44;
      uVar200 = (ushort)*pbVar49;
      uVar201 = (ushort)*pbVar51;
      uVar202 = (ushort)*pbVar53;
      uVar203 = (ushort)*pbVar55;
      uVar204 = (ushort)*pbVar57;
      uVar205 = (ushort)*pbVar59;
      uVar206 = (ushort)*pbVar61;
      uVar179 = (ushort)*pbVar35;
      uVar181 = (ushort)*pbVar37;
      uVar182 = (ushort)*pbVar39;
      uVar184 = (ushort)*pbVar41;
      uVar185 = (ushort)*pbVar43;
      uVar187 = (ushort)*pbVar45;
      auVar145._0_2_ = sVar114 * uVar91 + sVar83 * uVar133 + sVar84 * uVar137;
      auVar145._2_2_ = sVar114 * (ushort)bVar120 + sVar83 * uVar123 + sVar84 * uVar127;
      auVar145._4_2_ = sVar114 * (ushort)bVar121 + sVar83 * uVar167 + sVar84 * uVar179;
      auVar145._6_2_ = sVar114 * (ushort)bVar124 + sVar83 * uVar169 + sVar84 * uVar181;
      auVar145._8_2_ = sVar114 * (ushort)bVar125 + sVar83 * uVar170 + sVar84 * uVar182;
      auVar145._10_2_ = sVar114 * (ushort)bVar128 + sVar83 * uVar172 + sVar84 * uVar184;
      auVar145._12_2_ = sVar114 * (ushort)bVar129 + sVar83 * uVar173 + sVar84 * uVar185;
      auVar145._14_2_ = sVar114 * (ushort)bVar131 + sVar83 * uVar189 + sVar84 * uVar187;
      uVar122 = (ushort)*pbVar50;
      uVar126 = (ushort)*pbVar52;
      uVar130 = (ushort)*pbVar54;
      uVar132 = (ushort)*pbVar56;
      uVar136 = (ushort)*pbVar58;
      uVar140 = (ushort)*pbVar60;
      uVar143 = (ushort)*pbVar62;
      auVar207._0_8_ =
           CONCAT26(sVar114 * (ushort)bVar138 + sVar83 * uVar202 + sVar84 * uVar130,
                    CONCAT24(sVar114 * (ushort)bVar135 + sVar83 * uVar201 + sVar84 * uVar126,
                             CONCAT22(sVar114 * (ushort)bVar134 + sVar83 * uVar200 +
                                      sVar84 * uVar122,
                                      sVar114 * uVar188 + sVar83 * uVar197 + sVar84 * uVar116)));
      auVar207._8_2_ = sVar114 * (ushort)bVar139 + sVar83 * uVar203 + sVar84 * uVar132;
      auVar207._10_2_ = sVar114 * (ushort)bVar141 + sVar83 * uVar204 + sVar84 * uVar136;
      auVar207._12_2_ = sVar114 * (ushort)bVar142 + sVar83 * uVar205 + sVar84 * uVar140;
      auVar207._14_2_ = sVar114 * (ushort)bVar144 + sVar83 * uVar206 + sVar84 * uVar143;
      auVar192._0_8_ =
           CONCAT26(sVar88 * (ushort)bVar138 + sVar17 * uVar202 + sVar95 * uVar130,
                    CONCAT24(sVar88 * (ushort)bVar135 + sVar17 * uVar201 + sVar95 * uVar126,
                             CONCAT22(sVar88 * (ushort)bVar134 + sVar17 * uVar200 + sVar95 * uVar122
                                      ,sVar88 * uVar188 + sVar17 * uVar197 + sVar95 * uVar116)));
      auVar192._8_2_ = sVar88 * (ushort)bVar139 + sVar17 * uVar203 + sVar95 * uVar132;
      auVar192._10_2_ = sVar88 * (ushort)bVar141 + sVar17 * uVar204 + sVar95 * uVar136;
      auVar192._12_2_ = sVar88 * (ushort)bVar142 + sVar17 * uVar205 + sVar95 * uVar140;
      auVar192._14_2_ = sVar88 * (ushort)bVar144 + sVar17 * uVar206 + sVar95 * uVar143;
      auVar117 = NEON_sqadd(auVar145,auVar93,2);
      auVar149._0_2_ = sVar85 * uVar91 + sVar86 * uVar133 + sVar87 * uVar137;
      auVar149._2_2_ = sVar85 * (ushort)bVar120 + sVar86 * uVar123 + sVar87 * uVar127;
      auVar149._4_2_ = sVar85 * (ushort)bVar121 + sVar86 * uVar167 + sVar87 * uVar179;
      auVar149._6_2_ = sVar85 * (ushort)bVar124 + sVar86 * uVar169 + sVar87 * uVar181;
      auVar149._8_2_ = sVar85 * (ushort)bVar125 + sVar86 * uVar170 + sVar87 * uVar182;
      auVar149._10_2_ = sVar85 * (ushort)bVar128 + sVar86 * uVar172 + sVar87 * uVar184;
      auVar149._12_2_ = sVar85 * (ushort)bVar129 + sVar86 * uVar173 + sVar87 * uVar185;
      auVar149._14_2_ = sVar85 * (ushort)bVar131 + sVar86 * uVar189 + sVar87 * uVar187;
      auVar158._0_2_ = sVar88 * uVar91 + sVar17 * uVar133 + sVar95 * uVar137;
      auVar158._2_2_ = sVar88 * (ushort)bVar120 + sVar17 * uVar123 + sVar95 * uVar127;
      auVar158._4_2_ = sVar88 * (ushort)bVar121 + sVar17 * uVar167 + sVar95 * uVar179;
      auVar158._6_2_ = sVar88 * (ushort)bVar124 + sVar17 * uVar169 + sVar95 * uVar181;
      auVar158._8_2_ = sVar88 * (ushort)bVar125 + sVar17 * uVar170 + sVar95 * uVar182;
      auVar158._10_2_ = sVar88 * (ushort)bVar128 + sVar17 * uVar172 + sVar95 * uVar184;
      auVar158._12_2_ = sVar88 * (ushort)bVar129 + sVar17 * uVar173 + sVar95 * uVar185;
      auVar158._14_2_ = sVar88 * (ushort)bVar131 + sVar17 * uVar189 + sVar95 * uVar187;
      auVar145 = NEON_sqadd(auVar207,auVar93,2);
      auVar176 = NEON_sqadd(auVar192,auVar92,2);
      auVar191._8_8_ = auVar192._8_8_;
      auVar191._0_8_ = NEON_sqrshrun(auVar192._0_8_,auVar117,7,2);
      auVar149 = NEON_sqadd(auVar149,auVar94,2);
      auVar192 = NEON_sqrshrun2(auVar191,auVar145,7,2);
      auVar117._2_2_ = sVar85 * (ushort)bVar134 + sVar86 * uVar200 + sVar87 * uVar122;
      auVar117._0_2_ = sVar85 * uVar188 + sVar86 * uVar197 + sVar87 * uVar116;
      auVar117._4_2_ = sVar85 * (ushort)bVar135 + sVar86 * uVar201 + sVar87 * uVar126;
      auVar117._6_2_ = sVar85 * (ushort)bVar138 + sVar86 * uVar202 + sVar87 * uVar130;
      auVar117._8_2_ = sVar85 * (ushort)bVar139 + sVar86 * uVar203 + sVar87 * uVar132;
      auVar117._10_2_ = sVar85 * (ushort)bVar141 + sVar86 * uVar204 + sVar87 * uVar136;
      auVar117._12_2_ = sVar85 * (ushort)bVar142 + sVar86 * uVar205 + sVar87 * uVar140;
      auVar117._14_2_ = sVar85 * (ushort)bVar144 + sVar86 * uVar206 + sVar87 * uVar143;
      auVar145 = NEON_sqadd(auVar117,auVar94,2);
      auVar198._0_8_ = NEON_sqrshrun(uVar90,auVar149,7,2);
      auVar198._8_7_ = auVar18._8_7_;
      auVar198[0xf] = 0;
      auVar117 = NEON_sqadd(auVar158,auVar92,2);
      auVar145 = NEON_sqrshrun2(auVar198,auVar145,7,2);
      auVar208._8_8_ = auVar207._8_8_;
      auVar208._0_8_ = NEON_sqrshrun(auVar207._0_8_,auVar117,7,2);
      auVar117 = NEON_sqrshrun2(auVar208,auVar176,7,2);
      *param_2 = auVar192[0];
      param_2[1] = auVar145[0];
      param_2[2] = auVar117[0];
      param_2[3] = auVar192[1];
      param_2[4] = auVar145[1];
      param_2[5] = auVar117[1];
      param_2[6] = auVar192[2];
      param_2[7] = auVar145[2];
      param_2[8] = auVar117[2];
      param_2[9] = auVar192[3];
      param_2[10] = auVar145[3];
      param_2[0xb] = auVar117[3];
      param_2[0xc] = auVar192[4];
      param_2[0xd] = auVar145[4];
      param_2[0xe] = auVar117[4];
      param_2[0xf] = auVar192[5];
      param_2[0x10] = auVar145[5];
      param_2[0x11] = auVar117[5];
      param_2[0x12] = auVar192[6];
      param_2[0x13] = auVar145[6];
      param_2[0x14] = auVar117[6];
      param_2[0x15] = auVar192[7];
      param_2[0x16] = auVar145[7];
      param_2[0x17] = auVar117[7];
      param_2[0x18] = auVar192[8];
      param_2[0x19] = auVar145[8];
      param_2[0x1a] = auVar117[8];
      param_2[0x1b] = auVar192[9];
      param_2[0x1c] = auVar145[9];
      param_2[0x1d] = auVar117[9];
      param_2[0x1e] = auVar192[10];
      param_2[0x1f] = auVar145[10];
      param_2[0x20] = auVar117[10];
      param_2[0x21] = auVar192[0xb];
      param_2[0x22] = auVar145[0xb];
      param_2[0x23] = auVar117[0xb];
      param_2[0x24] = auVar192[0xc];
      param_2[0x25] = auVar145[0xc];
      param_2[0x26] = auVar117[0xc];
      param_2[0x27] = auVar192[0xd];
      param_2[0x28] = auVar145[0xd];
      param_2[0x29] = auVar117[0xd];
      param_2[0x2a] = auVar192[0xe];
      param_2[0x2b] = auVar145[0xe];
      param_2[0x2c] = auVar117[0xe];
      param_2[0x2d] = auVar192[0xf];
      param_2[0x2e] = auVar145[0xf];
      param_2[0x2f] = auVar117[0xf];
      param_2 = param_2 + 0x30;
    } while (uVar82 != 0);
    if ((param_3 & 0xf) == 0) {
      return;
    }
    lVar29 = (0x10 - (param_3 & 0xf)) * -3;
    param_1 = param_1 + lVar29;
    bVar115 = param_1[3];
    bVar120 = param_1[6];
    bVar121 = param_1[9];
    bVar124 = param_1[0xc];
    bVar125 = param_1[0xf];
    bVar128 = param_1[0x12];
    bVar129 = param_1[0x15];
    param_2 = param_2 + lVar29;
    uVar91 = (ushort)*param_1;
    uVar133 = (ushort)param_1[1];
    uVar123 = (ushort)param_1[4];
    uVar189 = (ushort)param_1[0x18];
    uVar197 = (ushort)param_1[0x19];
    uVar116 = (ushort)param_1[0x1a];
    uVar137 = (ushort)param_1[2];
    uVar127 = (ushort)param_1[5];
    uVar179 = (ushort)param_1[0x1b];
    uVar181 = (ushort)param_1[0x1e];
    uVar182 = (ushort)param_1[0x21];
    uVar184 = (ushort)param_1[0x24];
    uVar185 = (ushort)param_1[0x27];
    uVar187 = (ushort)param_1[0x2a];
    uVar188 = (ushort)param_1[0x2d];
    uVar122 = (ushort)param_1[7];
    uVar126 = (ushort)param_1[10];
    uVar130 = (ushort)param_1[0xd];
    uVar132 = (ushort)param_1[0x10];
    uVar136 = (ushort)param_1[0x13];
    uVar140 = (ushort)param_1[0x16];
    uVar200 = (ushort)param_1[0x1c];
    uVar201 = (ushort)param_1[0x1f];
    uVar202 = (ushort)param_1[0x22];
    uVar203 = (ushort)param_1[0x25];
    uVar204 = (ushort)param_1[0x28];
    uVar205 = (ushort)param_1[0x2b];
    uVar206 = (ushort)param_1[0x2e];
    uVar143 = (ushort)param_1[8];
    uVar167 = (ushort)param_1[0xb];
    uVar169 = (ushort)param_1[0xe];
    uVar170 = (ushort)param_1[0x11];
    uVar172 = (ushort)param_1[0x14];
    uVar173 = (ushort)param_1[0x17];
    auVar146._0_2_ = sVar114 * uVar91 + sVar83 * uVar133 + sVar84 * uVar137;
    auVar146._2_2_ = sVar114 * (ushort)bVar115 + sVar83 * uVar123 + sVar84 * uVar127;
    auVar146._4_2_ = sVar114 * (ushort)bVar120 + sVar83 * uVar122 + sVar84 * uVar143;
    auVar146._6_2_ = sVar114 * (ushort)bVar121 + sVar83 * uVar126 + sVar84 * uVar167;
    auVar146._8_2_ = sVar114 * (ushort)bVar124 + sVar83 * uVar130 + sVar84 * uVar169;
    auVar146._10_2_ = sVar114 * (ushort)bVar125 + sVar83 * uVar132 + sVar84 * uVar170;
    auVar146._12_2_ = sVar114 * (ushort)bVar128 + sVar83 * uVar136 + sVar84 * uVar172;
    auVar146._14_2_ = sVar114 * (ushort)bVar129 + sVar83 * uVar140 + sVar84 * uVar173;
    auVar150._0_2_ = sVar85 * uVar91 + sVar86 * uVar133 + sVar87 * uVar137;
    auVar150._2_2_ = sVar85 * (ushort)bVar115 + sVar86 * uVar123 + sVar87 * uVar127;
    auVar150._4_2_ = sVar85 * (ushort)bVar120 + sVar86 * uVar122 + sVar87 * uVar143;
    auVar150._6_2_ = sVar85 * (ushort)bVar121 + sVar86 * uVar126 + sVar87 * uVar167;
    auVar150._8_2_ = sVar85 * (ushort)bVar124 + sVar86 * uVar130 + sVar87 * uVar169;
    auVar150._10_2_ = sVar85 * (ushort)bVar125 + sVar86 * uVar132 + sVar87 * uVar170;
    auVar150._12_2_ = sVar85 * (ushort)bVar128 + sVar86 * uVar136 + sVar87 * uVar172;
    auVar150._14_2_ = sVar85 * (ushort)bVar129 + sVar86 * uVar140 + sVar87 * uVar173;
    auVar159._0_2_ = sVar88 * uVar91 + sVar17 * uVar133 + sVar95 * uVar137;
    auVar159._2_2_ = sVar88 * (ushort)bVar115 + sVar17 * uVar123 + sVar95 * uVar127;
    auVar159._4_2_ = sVar88 * (ushort)bVar120 + sVar17 * uVar122 + sVar95 * uVar143;
    auVar159._6_2_ = sVar88 * (ushort)bVar121 + sVar17 * uVar126 + sVar95 * uVar167;
    auVar159._8_2_ = sVar88 * (ushort)bVar124 + sVar17 * uVar130 + sVar95 * uVar169;
    auVar159._10_2_ = sVar88 * (ushort)bVar125 + sVar17 * uVar132 + sVar95 * uVar170;
    auVar159._12_2_ = sVar88 * (ushort)bVar128 + sVar17 * uVar136 + sVar95 * uVar172;
    auVar159._14_2_ = sVar88 * (ushort)bVar129 + sVar17 * uVar140 + sVar95 * uVar173;
    uVar123 = (ushort)param_1[0x1d];
    uVar127 = (ushort)param_1[0x20];
    uVar91 = (ushort)param_1[0x23];
    uVar133 = (ushort)param_1[0x26];
    uVar137 = (ushort)param_1[0x29];
    uVar122 = (ushort)param_1[0x2c];
    uVar126 = (ushort)param_1[0x2f];
    auVar110._0_8_ =
         CONCAT26(sVar114 * uVar182 + sVar83 * uVar202 + sVar84 * uVar91,
                  CONCAT24(sVar114 * uVar181 + sVar83 * uVar201 + sVar84 * uVar127,
                           CONCAT22(sVar114 * uVar179 + sVar83 * uVar200 + sVar84 * uVar123,
                                    sVar114 * uVar189 + sVar83 * uVar197 + sVar84 * uVar116)));
    auVar110._8_2_ = sVar114 * uVar184 + sVar83 * uVar203 + sVar84 * uVar133;
    auVar110._10_2_ = sVar114 * uVar185 + sVar83 * uVar204 + sVar84 * uVar137;
    auVar110._12_2_ = sVar114 * uVar187 + sVar83 * uVar205 + sVar84 * uVar122;
    auVar110._14_2_ = sVar114 * uVar188 + sVar83 * uVar206 + sVar84 * uVar126;
    auVar112._0_8_ =
         CONCAT26(sVar85 * uVar182 + sVar86 * uVar202 + sVar87 * uVar91,
                  CONCAT24(sVar85 * uVar181 + sVar86 * uVar201 + sVar87 * uVar127,
                           CONCAT22(sVar85 * uVar179 + sVar86 * uVar200 + sVar87 * uVar123,
                                    sVar85 * uVar189 + sVar86 * uVar197 + sVar87 * uVar116)));
    auVar112._8_2_ = sVar85 * uVar184 + sVar86 * uVar203 + sVar87 * uVar133;
    auVar112._10_2_ = sVar85 * uVar185 + sVar86 * uVar204 + sVar87 * uVar137;
    auVar112._12_2_ = sVar85 * uVar187 + sVar86 * uVar205 + sVar87 * uVar122;
    auVar112._14_2_ = sVar85 * uVar188 + sVar86 * uVar206 + sVar87 * uVar126;
    auVar117 = NEON_sqadd(auVar146,auVar93,2);
    auVar93 = NEON_sqadd(auVar110,auVar93,2);
    auVar145 = NEON_sqadd(auVar150,auVar94,2);
    auVar94 = NEON_sqadd(auVar112,auVar94,2);
    auVar108._8_8_ = auVar109._8_8_;
    auVar108._0_8_ = NEON_sqrshrun(auVar109._0_8_,auVar117,7,2);
    auVar109 = NEON_sqrshrun2(auVar108,auVar93,7,2);
    auVar111._8_8_ = auVar110._8_8_;
    auVar111._0_8_ = NEON_sqrshrun(auVar110._0_8_,auVar145,7,2);
    auVar93 = NEON_sqadd(auVar159,auVar92,2);
    auVar94 = NEON_sqrshrun2(auVar111,auVar94,7,2);
    auVar176._2_2_ = sVar88 * uVar179 + sVar17 * uVar200 + sVar95 * uVar123;
    auVar176._0_2_ = sVar88 * uVar189 + sVar17 * uVar197 + sVar95 * uVar116;
    auVar176._4_2_ = sVar88 * uVar181 + sVar17 * uVar201 + sVar95 * uVar127;
    auVar176._6_2_ = sVar88 * uVar182 + sVar17 * uVar202 + sVar95 * uVar91;
    auVar176._8_2_ = sVar88 * uVar184 + sVar17 * uVar203 + sVar95 * uVar133;
    auVar176._10_2_ = sVar88 * uVar185 + sVar17 * uVar204 + sVar95 * uVar137;
    auVar176._12_2_ = sVar88 * uVar187 + sVar17 * uVar205 + sVar95 * uVar122;
    auVar176._14_2_ = sVar88 * uVar188 + sVar17 * uVar206 + sVar95 * uVar126;
    auVar92 = NEON_sqadd(auVar176,auVar92,2);
    auVar113._8_8_ = auVar112._8_8_;
    auVar113._0_8_ = NEON_sqrshrun(auVar112._0_8_,auVar93,7,2);
    auVar92 = NEON_sqrshrun2(auVar113,auVar92,7,2);
    *param_2 = auVar109[0];
    param_2[1] = auVar94[0];
    param_2[2] = auVar92[0];
    param_2[3] = auVar109[1];
    param_2[4] = auVar94[1];
    param_2[5] = auVar92[1];
    param_2[6] = auVar109[2];
    param_2[7] = auVar94[2];
    param_2[8] = auVar92[2];
    param_2[9] = auVar109[3];
    param_2[10] = auVar94[3];
    param_2[0xb] = auVar92[3];
    param_2[0xc] = auVar109[4];
    param_2[0xd] = auVar94[4];
    param_2[0xe] = auVar92[4];
    param_2[0xf] = auVar109[5];
    param_2[0x10] = auVar94[5];
    param_2[0x11] = auVar92[5];
    param_2[0x12] = auVar109[6];
    param_2[0x13] = auVar94[6];
    param_2[0x14] = auVar92[6];
    param_2[0x15] = auVar109[7];
    param_2[0x16] = auVar94[7];
    param_2[0x17] = auVar92[7];
    param_2[0x18] = auVar109[8];
    param_2[0x19] = auVar94[8];
    param_2[0x1a] = auVar92[8];
    param_2[0x1b] = auVar109[9];
    param_2[0x1c] = auVar94[9];
    param_2[0x1d] = auVar92[9];
    param_2[0x1e] = auVar109[10];
    param_2[0x1f] = auVar94[10];
    param_2[0x20] = auVar92[10];
    param_2[0x21] = auVar109[0xb];
    param_2[0x22] = auVar94[0xb];
    param_2[0x23] = auVar92[0xb];
    param_2[0x24] = auVar109[0xc];
    param_2[0x25] = auVar94[0xc];
    param_2[0x26] = auVar92[0xc];
    param_2[0x27] = auVar109[0xd];
    param_2[0x28] = auVar94[0xd];
    param_2[0x29] = auVar92[0xd];
    param_2[0x2a] = auVar109[0xe];
    param_2[0x2b] = auVar94[0xe];
    param_2[0x2c] = auVar92[0xe];
    param_2[0x2d] = auVar109[0xf];
    param_2[0x2e] = auVar94[0xf];
    param_2[0x2f] = auVar92[0xf];
    return;
  }
  lVar29 = param_3 * 3;
  if (lVar29 == 0) {
    return;
  }
  iVar4 = (int)sVar17;
  uVar82 = lVar29 - 3;
  iVar5 = (int)sVar114;
  iVar6 = (int)sVar83;
  iVar7 = (int)sVar84;
  iVar8 = (int)sVar85;
  iVar9 = (int)sVar86;
  iVar10 = (int)sVar87;
  iVar11 = (int)sVar88;
  iVar12 = (int)sVar95;
  pbVar54 = param_2;
  if (0x14 < uVar82) {
    lVar80 = (uVar82 / 3) * 3 + 3;
    if ((param_1 + lVar80 <= param_2) || (param_2 + lVar80 <= param_1)) {
      sVar95 = (short)iVar1;
      sVar114 = (short)iVar3;
      sVar17 = (short)iVar2;
      if (uVar82 < 0x2d) {
        uVar79 = 0;
      }
      else {
        uVar90 = uVar82 / 3 + 1;
        uVar79 = uVar90 & 0x7ffffffffffffff0;
        auVar119._8_8_ = 0xff00ff00ff00ff;
        auVar119._0_8_ = 0xff00ff00ff00ff;
        auVar92 = ZEXT816(0);
        uVar89 = uVar79;
        pbVar54 = param_1;
        pbVar44 = param_2;
        do {
          bVar115 = pbVar54[0xf];
          bVar121 = pbVar54[0x10];
          bVar128 = pbVar54[0x11];
          bVar124 = pbVar54[0x16];
          bVar120 = pbVar54[0x1b];
          bVar129 = pbVar54[0x1d];
          bVar125 = pbVar54[0x28];
          bVar131 = pbVar54[0x29];
          uVar19 = CONCAT12(pbVar54[3],CONCAT11(pbVar54[3],*pbVar54)) & 0xff00ff;
          uVar23 = CONCAT12(pbVar54[0x1c],
                            (short)(CONCAT12(pbVar54[0x1c],CONCAT11(pbVar54[0x19],bVar124)) >> 8)) &
                   0xff00ff;
          uVar24 = CONCAT12(pbVar54[4],CONCAT11(pbVar54[4],pbVar54[1])) & 0xff00ff;
          auVar25[10] = bVar131;
          auVar25._0_10_ = (unkuint10)pbVar54[0x26] << 0x40;
          uVar156 = CONCAT12(bVar120,(ushort)pbVar54[0x18]) & 0xffff;
          uVar26 = CONCAT12(pbVar54[5],CONCAT11(pbVar54[5],pbVar54[2])) & 0xff00ff;
          uVar100 = uVar23 & 0xffff;
          uVar21 = (uint6)CONCAT14((char)(uVar19 >> 0x10),(uint)uVar19) & 0xffff0000ffff;
          uVar96 = CONCAT12(bVar125,(ushort)pbVar54[0x25]) & 0xffff;
          uVar101 = (uint)(byte)(uVar23 >> 0x10);
          uVar165 = CONCAT12(bVar115,(ushort)pbVar54[0xc]) & 0xffff;
          uVar102 = uVar24 & 0xffff;
          iVar147 = (int)uVar21;
          uVar123 = (ushort)(uVar21 >> 0x20);
          uVar97 = CONCAT12(bVar121,(ushort)pbVar54[0xd]) & 0xffff;
          uVar103 = (uint)(byte)(uVar24 >> 0x10);
          uVar98 = CONCAT12(bVar128,(ushort)pbVar54[0xe]) & 0xffff;
          uVar99 = uVar26 & 0xffff;
          uVar148 = (uint)(byte)(uVar26 >> 0x10);
          iVar175 = iVar5 * iVar147 + iVar6 * uVar102 + iVar7 * uVar99;
          iVar180 = iVar5 * (uint)uVar123 + iVar6 * uVar103 + iVar7 * uVar148;
          iVar183 = iVar5 * (uint)pbVar54[6] + iVar6 * (uint)pbVar54[7] + iVar7 * (uint)pbVar54[8];
          iVar186 = iVar5 * (uint)pbVar54[9] + iVar6 * (uint)pbVar54[10] +
                    iVar7 * (uint)pbVar54[0xb];
          iVar211 = iVar8 * iVar147 + iVar9 * uVar102 + iVar10 * uVar99;
          iVar213 = iVar8 * (uint)uVar123 + iVar9 * uVar103 + iVar10 * uVar148;
          iVar215 = iVar8 * (uint)pbVar54[6] + iVar9 * (uint)pbVar54[7] + iVar10 * (uint)pbVar54[8];
          iVar217 = iVar8 * (uint)pbVar54[9] + iVar9 * (uint)pbVar54[10] +
                    iVar10 * (uint)pbVar54[0xb];
          uVar99 = auVar25._8_3_ & 0xffff;
          uVar148 = CONCAT12(bVar129,(ushort)pbVar54[0x1a]) & 0xffff;
          iVar104 = iVar5 * uVar156 + iVar6 * uVar100 + iVar7 * uVar148;
          iVar105 = iVar5 * (uint)(ushort)bVar120 + iVar6 * uVar101 + iVar7 * (uint)bVar129;
          iVar106 = iVar5 * (uint)(ushort)pbVar54[0x1e] + iVar6 * (uint)pbVar54[0x1f] +
                    iVar7 * (uint)pbVar54[0x20];
          iVar107 = iVar5 * (uint)(ushort)pbVar54[0x21] + iVar6 * (uint)pbVar54[0x22] +
                    iVar7 * (uint)pbVar54[0x23];
          iVar190 = iVar5 * (uint)pbVar54[0x24] + iVar6 * uVar96 + iVar7 * uVar99;
          iVar194 = iVar5 * (uint)pbVar54[0x27] + iVar6 * (uint)bVar125 + iVar7 * (uint)bVar131;
          iVar195 = iVar5 * (uint)pbVar54[0x2a] + iVar6 * (uint)pbVar54[0x2b] +
                    iVar7 * (uint)pbVar54[0x2c];
          iVar196 = iVar5 * (uint)pbVar54[0x2d] + iVar6 * (uint)pbVar54[0x2e] +
                    iVar7 * (uint)pbVar54[0x2f];
          iVar157 = iVar8 * uVar156 + iVar9 * uVar100 + iVar10 * uVar148;
          iVar162 = iVar8 * (uint)(ushort)bVar120 + iVar9 * uVar101 + iVar10 * (uint)bVar129;
          iVar163 = iVar8 * (uint)(ushort)pbVar54[0x1e] + iVar9 * (uint)pbVar54[0x1f] +
                    iVar10 * (uint)pbVar54[0x20];
          iVar164 = iVar8 * (uint)(ushort)pbVar54[0x21] + iVar9 * (uint)pbVar54[0x22] +
                    iVar10 * (uint)pbVar54[0x23];
          iVar210 = iVar5 * uVar165 + iVar6 * uVar97 + iVar7 * uVar98;
          iVar212 = iVar5 * (uint)bVar115 + iVar6 * (uint)bVar121 + iVar7 * (uint)bVar128;
          iVar214 = iVar5 * (uint)pbVar54[0x12] + iVar6 * (uint)pbVar54[0x13] +
                    iVar7 * (uint)pbVar54[0x14];
          iVar216 = iVar5 * (uint)pbVar54[0x15] + iVar6 * (uint)bVar124 +
                    iVar7 * (uint)pbVar54[0x17];
          iVar166 = iVar8 * (uint)pbVar54[0x24] + iVar9 * uVar96 + iVar10 * uVar99;
          iVar168 = iVar8 * (uint)pbVar54[0x27] + iVar9 * (uint)bVar125 + iVar10 * (uint)bVar131;
          iVar171 = iVar8 * (uint)pbVar54[0x2a] + iVar9 * (uint)pbVar54[0x2b] +
                    iVar10 * (uint)pbVar54[0x2c];
          iVar174 = iVar8 * (uint)pbVar54[0x2d] + iVar9 * (uint)pbVar54[0x2e] +
                    iVar10 * (uint)pbVar54[0x2f];
          iVar147 = iVar8 * uVar165 + iVar9 * uVar97 + iVar10 * uVar98;
          iVar153 = iVar8 * (uint)bVar115 + iVar9 * (uint)bVar121 + iVar10 * (uint)bVar128;
          iVar154 = iVar8 * (uint)pbVar54[0x12] + iVar9 * (uint)pbVar54[0x13] +
                    iVar10 * (uint)pbVar54[0x14];
          iVar155 = iVar8 * (uint)pbVar54[0x15] + iVar9 * (uint)bVar124 +
                    iVar10 * (uint)pbVar54[0x17];
          uVar13 = (ulong)CONCAT24(sVar95,iVar1) & 0xffffffff0000ffff;
          auVar152._2_2_ = sVar17 + (short)(iVar105 + ((uint)(iVar105 >> 0x1f) >> 0x19) >> 7);
          auVar152._0_2_ = sVar17 + (short)(iVar104 + ((uint)(iVar104 >> 0x1f) >> 0x19) >> 7);
          auVar152._4_2_ = sVar17 + (short)(iVar106 + ((uint)(iVar106 >> 0x1f) >> 0x19) >> 7);
          auVar152._6_2_ = sVar17 + (short)(iVar107 + ((uint)(iVar107 >> 0x1f) >> 0x19) >> 7);
          auVar161._2_2_ = sVar17 + (short)(iVar180 + ((uint)(iVar180 >> 0x1f) >> 0x19) >> 7);
          auVar161._0_2_ = sVar17 + (short)(iVar175 + ((uint)(iVar175 >> 0x1f) >> 0x19) >> 7);
          auVar161._4_2_ = sVar17 + (short)(iVar183 + ((uint)(iVar183 >> 0x1f) >> 0x19) >> 7);
          auVar161._6_2_ = sVar17 + (short)(iVar186 + ((uint)(iVar186 >> 0x1f) >> 0x19) >> 7);
          auVar152._8_2_ = sVar17 + (short)(iVar190 + ((uint)(iVar190 >> 0x1f) >> 0x19) >> 7);
          auVar152._10_2_ = sVar17 + (short)(iVar194 + ((uint)(iVar194 >> 0x1f) >> 0x19) >> 7);
          auVar152._12_2_ = sVar17 + (short)(iVar195 + ((uint)(iVar195 >> 0x1f) >> 0x19) >> 7);
          auVar152._14_2_ = sVar17 + (short)(iVar196 + ((uint)(iVar196 >> 0x1f) >> 0x19) >> 7);
          auVar161._8_2_ = sVar17 + (short)(iVar210 + ((uint)(iVar210 >> 0x1f) >> 0x19) >> 7);
          auVar161._10_2_ = sVar17 + (short)(iVar212 + ((uint)(iVar212 >> 0x1f) >> 0x19) >> 7);
          auVar161._12_2_ = sVar17 + (short)(iVar214 + ((uint)(iVar214 >> 0x1f) >> 0x19) >> 7);
          auVar161._14_2_ = sVar17 + (short)(iVar216 + ((uint)(iVar216 >> 0x1f) >> 0x19) >> 7);
          uVar14 = (ulong)CONCAT24(sVar95,iVar1) & 0xffffffff0000ffff;
          auVar93 = NEON_smin(auVar161,auVar119,2);
          auVar94 = NEON_smin(auVar152,auVar119,2);
          uVar15 = (ulong)CONCAT24(sVar95,iVar1) & 0xffffffff0000ffff;
          uVar16 = (ulong)CONCAT24(sVar95,iVar1) & 0xffffffff0000ffff;
          auVar109 = NEON_smax(auVar94,auVar92,2);
          auVar94 = NEON_smax(auVar93,auVar92,2);
          auVar199._2_2_ =
               (short)(uVar13 >> 0x20) + (short)(iVar162 + ((uint)(iVar162 >> 0x1f) >> 0x19) >> 7);
          auVar199._0_2_ = (short)uVar13 + (short)(iVar157 + ((uint)(iVar157 >> 0x1f) >> 0x19) >> 7)
          ;
          auVar199._4_2_ = sVar95 + (short)(iVar163 + ((uint)(iVar163 >> 0x1f) >> 0x19) >> 7);
          auVar199._6_2_ = sVar95 + (short)(iVar164 + ((uint)(iVar164 >> 0x1f) >> 0x19) >> 7);
          auVar209._2_2_ =
               (short)(uVar14 >> 0x20) + (short)(iVar213 + ((uint)(iVar213 >> 0x1f) >> 0x19) >> 7);
          auVar209._0_2_ = (short)uVar14 + (short)(iVar211 + ((uint)(iVar211 >> 0x1f) >> 0x19) >> 7)
          ;
          auVar209._4_2_ = sVar95 + (short)(iVar215 + ((uint)(iVar215 >> 0x1f) >> 0x19) >> 7);
          auVar209._6_2_ = sVar95 + (short)(iVar217 + ((uint)(iVar217 >> 0x1f) >> 0x19) >> 7);
          auVar199._8_2_ = (short)uVar16 + (short)(iVar166 + ((uint)(iVar166 >> 0x1f) >> 0x19) >> 7)
          ;
          auVar199._10_2_ =
               (short)(uVar16 >> 0x20) + (short)(iVar168 + ((uint)(iVar168 >> 0x1f) >> 0x19) >> 7);
          auVar199._12_2_ = sVar95 + (short)(iVar171 + ((uint)(iVar171 >> 0x1f) >> 0x19) >> 7);
          auVar199._14_2_ = sVar95 + (short)(iVar174 + ((uint)(iVar174 >> 0x1f) >> 0x19) >> 7);
          auVar209._8_2_ = (short)uVar15 + (short)(iVar147 + ((uint)(iVar147 >> 0x1f) >> 0x19) >> 7)
          ;
          auVar209._10_2_ =
               (short)(uVar15 >> 0x20) + (short)(iVar153 + ((uint)(iVar153 >> 0x1f) >> 0x19) >> 7);
          auVar209._12_2_ = sVar95 + (short)(iVar154 + ((uint)(iVar154 >> 0x1f) >> 0x19) >> 7);
          auVar209._14_2_ = sVar95 + (short)(iVar155 + ((uint)(iVar155 >> 0x1f) >> 0x19) >> 7);
          auVar93 = NEON_smin(auVar209,auVar119,2);
          auVar117 = NEON_smin(auVar199,auVar119,2);
          auVar93 = NEON_smax(auVar93,auVar92,2);
          auVar145 = NEON_smax(auVar117,auVar92,2);
          bVar115 = *pbVar54;
          pbVar56 = pbVar54 + 1;
          pbVar55 = pbVar54 + 2;
          pbVar42 = pbVar54 + 3;
          pbVar53 = pbVar54 + 4;
          pbVar52 = pbVar54 + 5;
          pbVar48 = pbVar54 + 6;
          pbVar46 = pbVar54 + 7;
          pbVar47 = pbVar54 + 8;
          pbVar49 = pbVar54 + 9;
          pbVar50 = pbVar54 + 10;
          pbVar45 = pbVar54 + 0xb;
          pbVar58 = pbVar54 + 0xc;
          pbVar59 = pbVar54 + 0xd;
          pbVar60 = pbVar54 + 0xe;
          pbVar61 = pbVar54 + 0xf;
          pbVar62 = pbVar54 + 0x10;
          pbVar43 = pbVar54 + 0x11;
          pbVar30 = pbVar54 + 0x12;
          pbVar31 = pbVar54 + 0x13;
          pbVar32 = pbVar54 + 0x14;
          pbVar33 = pbVar54 + 0x15;
          pbVar34 = pbVar54 + 0x16;
          pbVar35 = pbVar54 + 0x17;
          pbVar51 = pbVar54 + 0x18;
          pbVar63 = pbVar54 + 0x19;
          pbVar64 = pbVar54 + 0x1a;
          pbVar65 = pbVar54 + 0x1b;
          pbVar66 = pbVar54 + 0x1c;
          pbVar67 = pbVar54 + 0x1d;
          pbVar68 = pbVar54 + 0x1e;
          pbVar69 = pbVar54 + 0x1f;
          pbVar70 = pbVar54 + 0x20;
          pbVar71 = pbVar54 + 0x21;
          pbVar72 = pbVar54 + 0x22;
          pbVar73 = pbVar54 + 0x23;
          pbVar74 = pbVar54 + 0x24;
          pbVar36 = pbVar54 + 0x25;
          pbVar75 = pbVar54 + 0x26;
          pbVar76 = pbVar54 + 0x27;
          pbVar77 = pbVar54 + 0x28;
          pbVar78 = pbVar54 + 0x29;
          pbVar41 = pbVar54 + 0x2a;
          pbVar40 = pbVar54 + 0x2b;
          pbVar57 = pbVar54 + 0x2c;
          pbVar39 = pbVar54 + 0x2d;
          pbVar38 = pbVar54 + 0x2e;
          pbVar37 = pbVar54 + 0x2f;
          pbVar54 = pbVar54 + 0x30;
          uVar13 = (ulong)CONCAT24(sVar114,iVar3) & 0xffffffff0000ffff;
          uVar16 = (ulong)CONCAT24(sVar114,iVar3) & 0xffffffff0000ffff;
          uVar14 = (ulong)CONCAT24(sVar114,iVar3) & 0xffffffff0000ffff;
          uVar19 = CONCAT12(*pbVar65,(short)(CONCAT12(*pbVar65,CONCAT11(*pbVar51,*pbVar33)) >> 8)) &
                   0xff00ff;
          uVar23 = CONCAT12(*pbVar42,CONCAT11(*pbVar42,bVar115)) & 0xff00ff;
          uVar24 = CONCAT12(*pbVar66,(short)(CONCAT12(*pbVar66,CONCAT11(*pbVar63,*pbVar34)) >> 8)) &
                   0xff00ff;
          uVar26 = CONCAT12(*pbVar53,CONCAT11(*pbVar53,*pbVar56)) & 0xff00ff;
          uVar27 = CONCAT12(*pbVar52,CONCAT11(*pbVar52,*pbVar55)) & 0xff00ff;
          auVar28[10] = *pbVar78;
          auVar28._0_10_ = (unkuint10)*pbVar75 << 0x40;
          uVar21 = (uint6)CONCAT14((char)(uVar19 >> 0x10),(uint)uVar19) & 0xffff0000ffff;
          uVar22 = (uint6)CONCAT14(*pbVar76,(uint)CONCAT12(*pbVar76,(ushort)*pbVar74)) &
                   0xffff0000ffff;
          iVar147 = iVar11 * (uVar23 & 0xffff) + iVar4 * (uVar26 & 0xffff) +
                    iVar12 * (uVar27 & 0xffff);
          iVar153 = iVar11 * (uint)(byte)(uVar23 >> 0x10) + iVar4 * (uint)(byte)(uVar26 >> 0x10) +
                    iVar12 * (uint)(byte)(uVar27 >> 0x10);
          iVar154 = iVar11 * (uint)*pbVar48 + iVar4 * (uint)*pbVar46 + iVar12 * (uint)*pbVar47;
          iVar155 = iVar11 * (uint)*pbVar49 + iVar4 * (uint)*pbVar50 + iVar12 * (uint)*pbVar45;
          iVar190 = iVar11 * (int)uVar21 + iVar4 * (uVar24 & 0xffff) +
                    iVar12 * (CONCAT12(*pbVar67,(ushort)*pbVar64) & 0xffff);
          iVar194 = iVar11 * (uint)(ushort)(uVar21 >> 0x20) + iVar4 * (uint)(byte)(uVar24 >> 0x10) +
                    iVar12 * (uint)*pbVar67;
          iVar195 = iVar11 * (uint)*pbVar68 + iVar4 * (uint)*pbVar69 + iVar12 * (uint)*pbVar70;
          iVar196 = iVar11 * (uint)*pbVar71 + iVar4 * (uint)*pbVar72 + iVar12 * (uint)*pbVar73;
          iVar175 = iVar11 * (CONCAT12(*pbVar61,(ushort)*pbVar58) & 0xffff) +
                    iVar4 * (CONCAT12(*pbVar62,(ushort)*pbVar59) & 0xffff) +
                    iVar12 * (CONCAT12(*pbVar43,(ushort)*pbVar60) & 0xffff);
          iVar180 = iVar11 * (uint)*pbVar61 + iVar4 * (uint)*pbVar62 + iVar12 * (uint)*pbVar43;
          iVar183 = iVar11 * (uint)*pbVar30 + iVar4 * (uint)*pbVar31 + iVar12 * (uint)*pbVar32;
          iVar186 = iVar11 * (uint)*pbVar33 + iVar4 * (uint)*pbVar34 + iVar12 * (uint)*pbVar35;
          iVar210 = iVar11 * (int)uVar22 + iVar4 * (CONCAT12(*pbVar77,(ushort)*pbVar36) & 0xffff) +
                    iVar12 * (auVar28._8_3_ & 0xffff);
          iVar212 = iVar11 * (uint)(ushort)(uVar22 >> 0x20) + iVar4 * (uint)*pbVar77 +
                    iVar12 * (uint)*pbVar78;
          iVar214 = iVar11 * (uint)*pbVar41 + iVar4 * (uint)*pbVar40 + iVar12 * (uint)*pbVar57;
          iVar216 = iVar11 * (uint)*pbVar39 + iVar4 * (uint)*pbVar38 + iVar12 * (uint)*pbVar37;
          uVar15 = (ulong)CONCAT24(sVar114,iVar3) & 0xffffffff0000ffff;
          auVar178._2_2_ =
               (short)(uVar16 >> 0x20) + (short)(iVar194 + ((uint)(iVar194 >> 0x1f) >> 0x19) >> 7);
          auVar178._0_2_ = (short)uVar16 + (short)(iVar190 + ((uint)(iVar190 >> 0x1f) >> 0x19) >> 7)
          ;
          auVar178._4_2_ = sVar114 + (short)(iVar195 + ((uint)(iVar195 >> 0x1f) >> 0x19) >> 7);
          auVar178._6_2_ = sVar114 + (short)(iVar196 + ((uint)(iVar196 >> 0x1f) >> 0x19) >> 7);
          auVar193._2_2_ =
               (short)(uVar13 >> 0x20) + (short)(iVar153 + ((uint)(iVar153 >> 0x1f) >> 0x19) >> 7);
          auVar193._0_2_ = (short)uVar13 + (short)(iVar147 + ((uint)(iVar147 >> 0x1f) >> 0x19) >> 7)
          ;
          auVar193._4_2_ = sVar114 + (short)(iVar154 + ((uint)(iVar154 >> 0x1f) >> 0x19) >> 7);
          auVar193._6_2_ = sVar114 + (short)(iVar155 + ((uint)(iVar155 >> 0x1f) >> 0x19) >> 7);
          auVar178._8_2_ = (short)uVar15 + (short)(iVar210 + ((uint)(iVar210 >> 0x1f) >> 0x19) >> 7)
          ;
          auVar178._10_2_ =
               (short)(uVar15 >> 0x20) + (short)(iVar212 + ((uint)(iVar212 >> 0x1f) >> 0x19) >> 7);
          auVar178._12_2_ = sVar114 + (short)(iVar214 + ((uint)(iVar214 >> 0x1f) >> 0x19) >> 7);
          auVar178._14_2_ = sVar114 + (short)(iVar216 + ((uint)(iVar216 >> 0x1f) >> 0x19) >> 7);
          auVar193._8_2_ = (short)uVar14 + (short)(iVar175 + ((uint)(iVar175 >> 0x1f) >> 0x19) >> 7)
          ;
          auVar193._10_2_ =
               (short)(uVar14 >> 0x20) + (short)(iVar180 + ((uint)(iVar180 >> 0x1f) >> 0x19) >> 7);
          auVar193._12_2_ = sVar114 + (short)(iVar183 + ((uint)(iVar183 >> 0x1f) >> 0x19) >> 7);
          auVar193._14_2_ = sVar114 + (short)(iVar186 + ((uint)(iVar186 >> 0x1f) >> 0x19) >> 7);
          auVar149 = NEON_smin(auVar193,auVar119,2);
          auVar117 = NEON_smin(auVar178,auVar119,2);
          auVar149 = NEON_smax(auVar149,auVar92,2);
          auVar117 = NEON_smax(auVar117,auVar92,2);
          uVar89 = uVar89 - 0x10;
          *pbVar44 = auVar94[0];
          pbVar44[1] = auVar93[0];
          pbVar44[2] = auVar149[0];
          pbVar44[3] = auVar94[2];
          pbVar44[4] = auVar93[2];
          pbVar44[5] = auVar149[2];
          pbVar44[6] = auVar94[4];
          pbVar44[7] = auVar93[4];
          pbVar44[8] = auVar149[4];
          pbVar44[9] = auVar94[6];
          pbVar44[10] = auVar93[6];
          pbVar44[0xb] = auVar149[6];
          pbVar44[0xc] = auVar94[8];
          pbVar44[0xd] = auVar93[8];
          pbVar44[0xe] = auVar149[8];
          pbVar44[0xf] = auVar94[10];
          pbVar44[0x10] = auVar93[10];
          pbVar44[0x11] = auVar149[10];
          pbVar44[0x12] = auVar94[0xc];
          pbVar44[0x13] = auVar93[0xc];
          pbVar44[0x14] = auVar149[0xc];
          pbVar44[0x15] = auVar94[0xe];
          pbVar44[0x16] = auVar93[0xe];
          pbVar44[0x17] = auVar149[0xe];
          pbVar44[0x18] = auVar109[0];
          pbVar44[0x19] = auVar145[0];
          pbVar44[0x1a] = auVar117[0];
          pbVar44[0x1b] = auVar109[2];
          pbVar44[0x1c] = auVar145[2];
          pbVar44[0x1d] = auVar117[2];
          pbVar44[0x1e] = auVar109[4];
          pbVar44[0x1f] = auVar145[4];
          pbVar44[0x20] = auVar117[4];
          pbVar44[0x21] = auVar109[6];
          pbVar44[0x22] = auVar145[6];
          pbVar44[0x23] = auVar117[6];
          pbVar44[0x24] = auVar109[8];
          pbVar44[0x25] = auVar145[8];
          pbVar44[0x26] = auVar117[8];
          pbVar44[0x27] = auVar109[10];
          pbVar44[0x28] = auVar145[10];
          pbVar44[0x29] = auVar117[10];
          pbVar44[0x2a] = auVar109[0xc];
          pbVar44[0x2b] = auVar145[0xc];
          pbVar44[0x2c] = auVar117[0xc];
          pbVar44[0x2d] = auVar109[0xe];
          pbVar44[0x2e] = auVar145[0xe];
          pbVar44[0x2f] = auVar117[0xe];
          pbVar44 = pbVar44 + 0x30;
        } while (uVar89 != 0);
        if (uVar90 == uVar79) {
          return;
        }
        if (((uint)uVar90 >> 3 & 1) == 0) {
          param_1 = param_1 + uVar79 * 3;
          pbVar54 = param_2 + uVar79 * 3;
          goto LAB_0178f184;
        }
      }
      uVar82 = uVar82 / 3 + 1;
      uVar90 = uVar82 & 0x7ffffffffffffff8;
      auVar118._8_8_ = 0xff00ff00ff00ff;
      auVar118._0_8_ = 0xff00ff00ff00ff;
      pbVar54 = param_2 + uVar79 * 3;
      pbVar44 = param_1 + uVar79 * 3;
      lVar80 = uVar79 - uVar90;
      param_1 = param_1 + uVar90 * 3;
      auVar92 = ZEXT816(0);
      do {
        bVar120 = pbVar44[5];
        bVar115 = pbVar44[0x10];
        bVar121 = pbVar44[0x11];
        uVar89 = (ulong)CONCAT24(sVar95,iVar1) & 0xffffffff0000ffff;
        uVar19 = CONCAT12(pbVar44[4],CONCAT11(pbVar44[4],pbVar44[1])) & 0xff00ff;
        auVar20[10] = bVar121;
        auVar20._0_10_ = (unkuint10)pbVar44[0xe] << 0x40;
        uVar21 = (uint6)CONCAT14(pbVar44[3],(uint)CONCAT12(pbVar44[3],(ushort)*pbVar44)) &
                 0xffff0000ffff;
        uVar22 = (uint6)CONCAT14(pbVar44[0xf],(uint)CONCAT12(pbVar44[0xf],(ushort)pbVar44[0xc])) &
                 0xffff0000ffff;
        uVar91 = (ushort)(byte)(uVar19 >> 0x10);
        iVar175 = (int)uVar21;
        uVar123 = (ushort)(uVar21 >> 0x20);
        uVar96 = CONCAT12(bVar115,(ushort)pbVar44[0xd]) & 0xffff;
        iVar190 = (int)uVar22;
        uVar127 = (ushort)(uVar22 >> 0x20);
        uVar97 = auVar20._8_3_ & 0xffff;
        uVar165 = CONCAT12(bVar120,(ushort)pbVar44[2]) & 0xffff;
        iVar210 = iVar5 * iVar175 + iVar6 * (uVar19 & 0xffff) + iVar7 * uVar165;
        iVar212 = iVar5 * (uint)uVar123 + iVar6 * (uint)uVar91 + iVar7 * (uint)bVar120;
        iVar214 = iVar5 * (uint)pbVar44[6] + iVar6 * (uint)(ushort)pbVar44[7] +
                  iVar7 * (uint)pbVar44[8];
        iVar216 = iVar5 * (uint)pbVar44[9] + iVar6 * (uint)(ushort)pbVar44[10] +
                  iVar7 * (uint)pbVar44[0xb];
        iVar147 = iVar5 * iVar190 + iVar6 * uVar96 + iVar7 * uVar97;
        iVar153 = iVar5 * (uint)uVar127 + iVar6 * (uint)bVar115 + iVar7 * (uint)bVar121;
        iVar154 = iVar5 * (uint)pbVar44[0x12] + iVar6 * (uint)pbVar44[0x13] +
                  iVar7 * (uint)pbVar44[0x14];
        iVar155 = iVar5 * (uint)pbVar44[0x15] + iVar6 * (uint)pbVar44[0x16] +
                  iVar7 * (uint)pbVar44[0x17];
        iVar175 = iVar8 * iVar175 + iVar9 * (uVar19 & 0xffff) + iVar10 * uVar165;
        iVar180 = iVar8 * (uint)uVar123 + iVar9 * (uint)uVar91 + iVar10 * (uint)bVar120;
        iVar183 = iVar8 * (uint)pbVar44[6] + iVar9 * (uint)(ushort)pbVar44[7] +
                  iVar10 * (uint)pbVar44[8];
        iVar186 = iVar8 * (uint)pbVar44[9] + iVar9 * (uint)(ushort)pbVar44[10] +
                  iVar10 * (uint)pbVar44[0xb];
        iVar190 = iVar8 * iVar190 + iVar9 * uVar96 + iVar10 * uVar97;
        iVar194 = iVar8 * (uint)uVar127 + iVar9 * (uint)bVar115 + iVar10 * (uint)bVar121;
        iVar195 = iVar8 * (uint)pbVar44[0x12] + iVar9 * (uint)pbVar44[0x13] +
                  iVar10 * (uint)pbVar44[0x14];
        iVar196 = iVar8 * (uint)pbVar44[0x15] + iVar9 * (uint)pbVar44[0x16] +
                  iVar10 * (uint)pbVar44[0x17];
        uVar79 = (ulong)CONCAT24(sVar95,iVar1) & 0xffffffff0000ffff;
        auVar160._0_2_ = sVar17 + (short)(iVar210 + ((uint)(iVar210 >> 0x1f) >> 0x19) >> 7);
        auVar160._2_2_ = sVar17 + (short)(iVar212 + ((uint)(iVar212 >> 0x1f) >> 0x19) >> 7);
        auVar160._4_2_ = sVar17 + (short)(iVar214 + ((uint)(iVar214 >> 0x1f) >> 0x19) >> 7);
        auVar160._6_2_ = sVar17 + (short)(iVar216 + ((uint)(iVar216 >> 0x1f) >> 0x19) >> 7);
        auVar177._2_2_ =
             (short)(uVar89 >> 0x20) + (short)(iVar180 + ((uint)(iVar180 >> 0x1f) >> 0x19) >> 7);
        auVar177._0_2_ = (short)uVar89 + (short)(iVar175 + ((uint)(iVar175 >> 0x1f) >> 0x19) >> 7);
        auVar177._4_2_ = sVar95 + (short)(iVar183 + ((uint)(iVar183 >> 0x1f) >> 0x19) >> 7);
        auVar177._6_2_ = sVar95 + (short)(iVar186 + ((uint)(iVar186 >> 0x1f) >> 0x19) >> 7);
        auVar160._8_2_ = sVar17 + (short)(iVar147 + ((uint)(iVar147 >> 0x1f) >> 0x19) >> 7);
        auVar160._10_2_ = sVar17 + (short)(iVar153 + ((uint)(iVar153 >> 0x1f) >> 0x19) >> 7);
        auVar160._12_2_ = sVar17 + (short)(iVar154 + ((uint)(iVar154 >> 0x1f) >> 0x19) >> 7);
        auVar160._14_2_ = sVar17 + (short)(iVar155 + ((uint)(iVar155 >> 0x1f) >> 0x19) >> 7);
        auVar177._8_2_ = (short)uVar79 + (short)(iVar190 + ((uint)(iVar190 >> 0x1f) >> 0x19) >> 7);
        auVar177._10_2_ =
             (short)(uVar79 >> 0x20) + (short)(iVar194 + ((uint)(iVar194 >> 0x1f) >> 0x19) >> 7);
        auVar177._12_2_ = sVar95 + (short)(iVar195 + ((uint)(iVar195 >> 0x1f) >> 0x19) >> 7);
        auVar177._14_2_ = sVar95 + (short)(iVar196 + ((uint)(iVar196 >> 0x1f) >> 0x19) >> 7);
        bVar115 = *pbVar44;
        pbVar47 = pbVar44 + 1;
        pbVar48 = pbVar44 + 2;
        pbVar49 = pbVar44 + 3;
        pbVar50 = pbVar44 + 4;
        pbVar51 = pbVar44 + 5;
        pbVar52 = pbVar44 + 6;
        pbVar53 = pbVar44 + 7;
        pbVar42 = pbVar44 + 8;
        pbVar55 = pbVar44 + 9;
        pbVar56 = pbVar44 + 10;
        pbVar57 = pbVar44 + 0xb;
        pbVar58 = pbVar44 + 0xc;
        pbVar59 = pbVar44 + 0xd;
        pbVar60 = pbVar44 + 0xe;
        pbVar45 = pbVar44 + 0xf;
        pbVar61 = pbVar44 + 0x10;
        pbVar62 = pbVar44 + 0x11;
        pbVar43 = pbVar44 + 0x12;
        pbVar30 = pbVar44 + 0x13;
        pbVar31 = pbVar44 + 0x14;
        pbVar32 = pbVar44 + 0x15;
        pbVar46 = pbVar44 + 0x16;
        pbVar33 = pbVar44 + 0x17;
        pbVar44 = pbVar44 + 0x18;
        auVar94 = NEON_smin(auVar160,auVar118,2);
        auVar93 = NEON_smin(auVar177,auVar118,2);
        auVar94 = NEON_smax(auVar94,auVar92,2);
        auVar109 = NEON_smax(auVar93,auVar92,2);
        iVar175 = iVar11 * (CONCAT12(*pbVar49,(ushort)bVar115) & 0xffff) +
                  iVar4 * (CONCAT12(*pbVar50,(ushort)*pbVar47) & 0xffff) +
                  iVar12 * (CONCAT12(*pbVar51,(ushort)*pbVar48) & 0xffff);
        iVar180 = iVar11 * (uint)*pbVar49 + iVar4 * (uint)*pbVar50 + iVar12 * (uint)*pbVar51;
        iVar183 = iVar11 * (uint)*pbVar52 + iVar4 * (uint)*pbVar53 + iVar12 * (uint)*pbVar42;
        iVar186 = iVar11 * (uint)*pbVar55 + iVar4 * (uint)*pbVar56 + iVar12 * (uint)*pbVar57;
        iVar147 = iVar11 * (uint)*pbVar58 + iVar4 * (uint)*pbVar59 + iVar12 * (uint)*pbVar60;
        iVar153 = iVar11 * (uint)*pbVar45 + iVar4 * (uint)*pbVar61 + iVar12 * (uint)*pbVar62;
        iVar154 = iVar11 * (uint)*pbVar43 + iVar4 * (uint)*pbVar30 + iVar12 * (uint)*pbVar31;
        iVar155 = iVar11 * (uint)*pbVar32 + iVar4 * (uint)*pbVar46 + iVar12 * (uint)*pbVar33;
        uVar89 = (ulong)CONCAT24(sVar114,iVar3) & 0xffffffff0000ffff;
        uVar79 = (ulong)CONCAT24(sVar114,iVar3) & 0xffffffff0000ffff;
        auVar151._2_2_ =
             (short)(uVar89 >> 0x20) + (short)(iVar180 + ((uint)(iVar180 >> 0x1f) >> 0x19) >> 7);
        auVar151._0_2_ = (short)uVar89 + (short)(iVar175 + ((uint)(iVar175 >> 0x1f) >> 0x19) >> 7);
        auVar151._4_2_ = sVar114 + (short)(iVar183 + ((uint)(iVar183 >> 0x1f) >> 0x19) >> 7);
        auVar151._6_2_ = sVar114 + (short)(iVar186 + ((uint)(iVar186 >> 0x1f) >> 0x19) >> 7);
        auVar151._8_2_ = (short)uVar79 + (short)(iVar147 + ((uint)(iVar147 >> 0x1f) >> 0x19) >> 7);
        auVar151._10_2_ =
             (short)(uVar79 >> 0x20) + (short)(iVar153 + ((uint)(iVar153 >> 0x1f) >> 0x19) >> 7);
        auVar151._12_2_ = sVar114 + (short)(iVar154 + ((uint)(iVar154 >> 0x1f) >> 0x19) >> 7);
        auVar151._14_2_ = sVar114 + (short)(iVar155 + ((uint)(iVar155 >> 0x1f) >> 0x19) >> 7);
        auVar93 = NEON_smin(auVar151,auVar118,2);
        auVar93 = NEON_smax(auVar93,auVar92,2);
        lVar80 = lVar80 + 8;
        *pbVar54 = auVar94[0];
        pbVar54[1] = auVar109[0];
        pbVar54[2] = auVar93[0];
        pbVar54[3] = auVar94[2];
        pbVar54[4] = auVar109[2];
        pbVar54[5] = auVar93[2];
        pbVar54[6] = auVar94[4];
        pbVar54[7] = auVar109[4];
        pbVar54[8] = auVar93[4];
        pbVar54[9] = auVar94[6];
        pbVar54[10] = auVar109[6];
        pbVar54[0xb] = auVar93[6];
        pbVar54[0xc] = auVar94[8];
        pbVar54[0xd] = auVar109[8];
        pbVar54[0xe] = auVar93[8];
        pbVar54[0xf] = auVar94[10];
        pbVar54[0x10] = auVar109[10];
        pbVar54[0x11] = auVar93[10];
        pbVar54[0x12] = auVar94[0xc];
        pbVar54[0x13] = auVar109[0xc];
        pbVar54[0x14] = auVar93[0xc];
        pbVar54[0x15] = auVar94[0xe];
        pbVar54[0x16] = auVar109[0xe];
        pbVar54[0x17] = auVar93[0xe];
        pbVar54 = pbVar54 + 0x18;
      } while (lVar80 != 0);
      pbVar54 = param_2 + uVar90 * 3;
      if (uVar82 == uVar90) {
        return;
      }
    }
  }
LAB_0178f184:
  do {
    iVar153 = iVar5 * (uint)*param_1 + iVar6 * (uint)param_1[1] + iVar7 * (uint)param_1[2];
    iVar147 = iVar153 + 0x7f;
    if (-1 < iVar153) {
      iVar147 = iVar153;
    }
    iVar147 = iVar2 + (iVar147 >> 7);
    if (0xfe < (short)iVar147) {
      iVar147 = 0xff;
    }
    if ((short)iVar147 < 1) {
      iVar147 = 0;
    }
    *pbVar54 = (byte)iVar147;
    iVar153 = iVar8 * (uint)*param_1 + iVar9 * (uint)param_1[1] + iVar10 * (uint)param_1[2];
    iVar147 = iVar153 + 0x7f;
    if (-1 < iVar153) {
      iVar147 = iVar153;
    }
    iVar147 = iVar1 + (iVar147 >> 7);
    if (0xfe < (short)iVar147) {
      iVar147 = 0xff;
    }
    if ((short)iVar147 < 1) {
      iVar147 = 0;
    }
    pbVar54[1] = (byte)iVar147;
    bVar115 = *param_1;
    pbVar44 = param_1 + 1;
    pbVar45 = param_1 + 2;
    param_1 = param_1 + 3;
    iVar153 = iVar11 * (uint)bVar115 + iVar4 * (uint)*pbVar44 + iVar12 * (uint)*pbVar45;
    iVar147 = iVar153 + 0x7f;
    if (-1 < iVar153) {
      iVar147 = iVar153;
    }
    iVar147 = iVar3 + (iVar147 >> 7);
    if (0xfe < (short)iVar147) {
      iVar147 = 0xff;
    }
    if ((short)iVar147 < 1) {
      iVar147 = 0;
    }
    pbVar54[2] = (byte)iVar147;
    pbVar54 = pbVar54 + 3;
  } while (pbVar54 != param_2 + lVar29);
  return;
}


