// module-slam part 222 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015ca9d4  FUN_015ca9d4  [none]
//   015caa24  FUN_015caa24  [none]
//   015caa74  FUN_015caa74  [none]
//   015caac4  FUN_015caac4  [none]
//   015cab1c  FUN_015cab1c  [none]
//   015cbe64  FUN_015cbe64  [none]
//   015cbfe4  FUN_015cbfe4  [none]
//   015cc3e4  FUN_015cc3e4  [none]
//   015cc4c4  FUN_015cc4c4  [none]
//   015cc5a8  FUN_015cc5a8  [none]
//   015f16b8  FUN_015f16b8  [none]
//   015f17c0  FUN_015f17c0  [none]
//   015f1aec  FUN_015f1aec  [none]
//   015f1c9c  FUN_015f1c9c  [none]
//   015f1d7c  FUN_015f1d7c  [none]
//   015f235c  FUN_015f235c  [none]
//   015f28c0  FUN_015f28c0  [none]
//   015f2968  FUN_015f2968  [none]
//   015f2990  FUN_015f2990  [none]
//   015f29dc  FUN_015f29dc  [none]
//   015f2a80  FUN_015f2a80  [none]
//   015f2aa0  FUN_015f2aa0  [none]
//   015f2bb0  FUN_015f2bb0  [none]
//   015f2c04  FUN_015f2c04  [none]
//   015f2c58  FUN_015f2c58  [none]
//   015f2dc8  FUN_015f2dc8  [none]
//   015f2dec  FUN_015f2dec  [none]
//   015f2e74  FUN_015f2e74  [none]
//   015f303c  FUN_015f303c  [none]
//   015f34f0  FUN_015f34f0  [none]
//   015f3770  FUN_015f3770  [none]
//   015f39d4  FUN_015f39d4  [none]
//   015f3bbc  FUN_015f3bbc  [none]
//   015f3be0  FUN_015f3be0  [none]
//   015f3d6c  FUN_015f3d6c  [none]
//   015f3dd4  FUN_015f3dd4  [none]
//   015f4244  FUN_015f4244  [none]
//   015f4250  FUN_015f4250  [none]
//   015f8484  FUN_015f8484  [none]
//   015f85ec  FUN_015f85ec  [none]
//   015f8fbc  FUN_015f8fbc  [none]
//   015f9388  FUN_015f9388  [none]
//   015f9588  FUN_015f9588  [none]
//   015f9bfc  FUN_015f9bfc  [none]
//   015f9d4c  FUN_015f9d4c  [none]
//   015f9e7c  FUN_015f9e7c  [none]
//   015fa008  FUN_015fa008  [none]
//   015fa180  FUN_015fa180  [none]
//   015fa494  FUN_015fa494  [none]
//   015fa750  FUN_015fa750  [none]
//   015fa948  FUN_015fa948  [none]
//   015fa9f4  FUN_015fa9f4  [none]
//   015faa34  FUN_015faa34  [none]
//   015faa48  FUN_015faa48  [none]
//   015fad54  FUN_015fad54  [none]
//   015fafb8  FUN_015fafb8  [none]
//   015fb6b8  FUN_015fb6b8  [none]
//   015fbad0  FUN_015fbad0  [none]
//   015fc070  FUN_015fc070  [none]

// ==== 015ca9d4  FUN_015ca9d4  size=80

void FUN_015ca9d4(long *param_1)

{
  undefined *puVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)param_1[3];
  puVar1 = PTR_DAT_019a62a0 + 0x40;
  *param_1 = (long)(PTR_DAT_019a62a0 + 0x10);
  param_1[1] = (long)puVar1;
  if (__ptr != (void *)0x0) {
    param_1[4] = (long)__ptr;
    free(__ptr);
  }
  plVar2 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x015caa18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// ==== 015caa24  FUN_015caa24  size=80

void FUN_015caa24(long *param_1)

{
  undefined *puVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)param_1[3];
  puVar1 = PTR_DAT_019a62a0 + 0x40;
  *param_1 = (long)(PTR_DAT_019a62a0 + 0x10);
  param_1[1] = (long)puVar1;
  if (__ptr != (void *)0x0) {
    param_1[4] = (long)__ptr;
    free(__ptr);
  }
  plVar2 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  free(param_1);
  return;
}


// ==== 015caa74  FUN_015caa74  size=80

void FUN_015caa74(long *param_1)

{
  undefined *puVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)param_1[2];
  puVar1 = PTR_DAT_019a62a0 + 0x40;
  param_1[-1] = (long)(PTR_DAT_019a62a0 + 0x10);
  *param_1 = (long)puVar1;
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
  }
  plVar2 = (long *)param_1[1];
  param_1[1] = 0;
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x015caab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// ==== 015caac4  FUN_015caac4  size=88

void FUN_015caac4(long *param_1)

{
  undefined *puVar1;
  void *__ptr;
  long *plVar2;
  
  puVar1 = PTR_DAT_019a62a0;
  param_1[-1] = (long)(PTR_DAT_019a62a0 + 0x10);
  __ptr = (void *)param_1[2];
  *param_1 = (long)(puVar1 + 0x40);
  if (__ptr != (void *)0x0) {
    param_1[3] = (long)__ptr;
    free(__ptr);
  }
  plVar2 = (long *)param_1[1];
  param_1[1] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  free(param_1 + -1);
  return;
}


// ==== 015cab1c  FUN_015cab1c  size=592

long FUN_015cab1c(long param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  
  *param_4 = -1;
  *param_5 = -1;
  if (*(long *)(param_1 + 0x198) == 0) {
    lVar8 = -1;
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x1a0);
    uVar7 = (*(long *)(param_1 + 0x198) + *(long *)(param_1 + 0x1a8)) - 1;
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar7 / uVar2;
    }
    lVar8 = *(long *)(*(long *)(param_1 + 400) + (uVar7 - uVar3 * uVar2) * 8);
    if (param_2 < lVar8) {
      auVar21 = FUN_006b1fc4(param_1 + 400,param_2);
      plVar6 = auVar21._8_8_;
      lVar8 = auVar21._0_8_;
      if (lVar8 == *(long *)(param_1 + 0x198)) {
        uVar2 = *(ulong *)(param_1 + 0x1a0);
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = *(ulong *)(param_1 + 0x1a8) / uVar2;
        }
        *param_4 = *(long *)(*(long *)(param_1 + 400) +
                            (*(ulong *)(param_1 + 0x1a8) - uVar3 * uVar2) * 8);
        uVar2 = *(ulong *)(param_1 + 0x1a0);
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = *(ulong *)(param_1 + 0x1a8) / uVar2;
        }
        *param_5 = *(long *)(*(long *)(param_1 + 400) +
                            (*(ulong *)(param_1 + 0x1a8) - uVar3 * uVar2) * 8);
        uVar2 = *(ulong *)(param_1 + 0x1a0);
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = *(ulong *)(param_1 + 0x1a8) / uVar2;
        }
        puVar9 = (undefined4 *)(param_1 + (*(ulong *)(param_1 + 0x1a8) - uVar3 * uVar2) * 0xc);
        *(undefined4 *)param_3 = *puVar9;
        *(undefined4 *)((long)param_3 + 4) = puVar9[1];
        *(undefined4 *)(param_3 + 1) = puVar9[2];
        uVar2 = *(ulong *)(param_1 + 0x1a0);
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = *(ulong *)(param_1 + 0x1a8) / uVar2;
        }
        lVar8 = *(long *)(*(long *)(param_1 + 400) +
                         (*(ulong *)(param_1 + 0x1a8) - uVar3 * uVar2) * 8);
      }
      else {
        lVar1 = lVar8 + 1;
        if (lVar1 == *(long *)(param_1 + 0x198)) {
          uVar2 = plVar6[2];
          uVar3 = 0;
          if (uVar2 != 0) {
            uVar3 = (ulong)(plVar6[3] + lVar8) / uVar2;
          }
          puVar9 = (undefined4 *)(param_1 + ((plVar6[3] + lVar8) - uVar3 * uVar2) * 0xc);
          *(undefined4 *)param_3 = *puVar9;
          *(undefined4 *)((long)param_3 + 4) = puVar9[1];
          fVar15 = (float)puVar9[2];
        }
        else {
          uVar7 = plVar6[2];
          uVar2 = plVar6[3] + lVar8;
          uVar3 = plVar6[3] + lVar1;
          uVar4 = 0;
          if (uVar7 != 0) {
            uVar4 = uVar2 / uVar7;
          }
          uVar5 = 0;
          if (uVar7 != 0) {
            uVar5 = uVar3 / uVar7;
          }
          lVar13 = uVar2 - uVar4 * uVar7;
          lVar10 = uVar3 - uVar5 * uVar7;
          lVar12 = *(long *)(*plVar6 + lVar13 * 8);
          puVar14 = (undefined8 *)(param_1 + lVar13 * 0xc);
          puVar11 = (undefined8 *)(param_1 + lVar10 * 0xc);
          uVar19 = *puVar14;
          uVar20 = *puVar11;
          dVar18 = ((double)(param_2 - lVar12) / 1000000000.0) /
                   ((double)(*(long *)(*plVar6 + lVar10 * 8) - lVar12) / 1000000000.0);
          fVar16 = (float)(1.0 - dVar18);
          fVar17 = (float)dVar18;
          fVar15 = *(float *)(puVar14 + 1) + fVar16 * *(float *)(puVar11 + 1) * fVar17;
          *param_3 = CONCAT44((float)((ulong)uVar19 >> 0x20) * fVar16 +
                              (float)((ulong)uVar20 >> 0x20) * fVar17,
                              (float)uVar19 * fVar16 + (float)uVar20 * fVar17);
        }
        *(float *)(param_3 + 1) = fVar15;
        uVar2 = plVar6[2];
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = (ulong)(plVar6[3] + lVar8) / uVar2;
        }
        *param_4 = *(long *)(*plVar6 + ((plVar6[3] + lVar8) - uVar3 * uVar2) * 8);
        uVar2 = plVar6[2];
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = (ulong)(plVar6[3] + lVar1) / uVar2;
        }
        *param_5 = *(long *)(*plVar6 + ((plVar6[3] + lVar1) - uVar3 * uVar2) * 8);
        lVar8 = param_2;
      }
    }
    else {
      *param_4 = lVar8;
      *param_5 = lVar8;
      uVar2 = *(ulong *)(param_1 + 0x1a0);
      uVar7 = (*(long *)(param_1 + 0x198) + *(long *)(param_1 + 0x1a8)) - 1;
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar7 / uVar2;
      }
      puVar9 = (undefined4 *)(param_1 + (uVar7 - uVar3 * uVar2) * 0xc);
      *(undefined4 *)param_3 = *puVar9;
      *(undefined4 *)((long)param_3 + 4) = puVar9[1];
      *(undefined4 *)(param_3 + 1) = puVar9[2];
    }
  }
  return lVar8;
}


// ==== 015cbe64  FUN_015cbe64  size=384

void FUN_015cbe64(double *param_1,undefined8 param_2,double *param_3,double *param_4,double *param_5
                 ,double *param_6)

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
  double *local_a0 [2];
  double *local_90 [2];
  double local_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double local_40;
  undefined1 auStack_38 [8];
  
  local_90[0] = &local_80;
  local_80 = *param_6 + *param_3;
  dStack_78 = param_6[1] + param_3[1];
  dStack_70 = param_6[2] + param_3[2];
  dStack_68 = param_6[3] + param_3[3];
  local_60 = param_6[4] + param_3[4];
  dStack_58 = param_6[5] + param_3[5];
  dStack_50 = param_6[6] + param_3[6];
  dStack_48 = param_6[7] + param_3[7];
  local_40 = param_6[8] + param_3[8];
  local_a0[0] = param_5;
  FUN_007a3a28(local_a0,local_90,auStack_38);
  dVar3 = *param_4;
  dVar4 = param_4[1];
  dVar9 = *param_1;
  dVar10 = param_1[1];
  dVar8 = param_4[2];
  dVar5 = param_1[2];
  dVar1 = param_6[1] * dVar4 + dVar3 * *param_6 + dVar8 * param_6[2] +
          param_3[1] * dVar10 + dVar9 * *param_3 + dVar5 * param_3[2];
  dVar6 = param_5[6];
  dVar7 = param_5[7];
  dVar2 = dVar4 * param_6[4] + param_6[3] * dVar3 + param_6[5] * dVar8 +
          dVar10 * param_3[4] + param_3[3] * dVar9 + param_3[5] * dVar5;
  dVar3 = dVar4 * param_6[7] + param_6[6] * dVar3 + param_6[8] * dVar8 +
          dVar10 * param_3[7] + param_3[6] * dVar9 + param_3[8] * dVar5;
  dVar5 = param_5[4];
  dVar4 = param_5[5];
  dVar8 = param_5[3];
  dVar9 = param_5[8];
  *param_4 = dVar2 * param_5[1] + *param_5 * dVar1 + dVar3 * param_5[2];
  param_4[1] = dVar2 * dVar5 + dVar8 * dVar1 + dVar4 * dVar3;
  param_4[2] = dVar2 * dVar7 + dVar6 * dVar1 + dVar9 * dVar3;
  param_6[1] = dStack_78;
  *param_6 = local_80;
  param_6[3] = dStack_68;
  param_6[2] = dStack_70;
  param_6[5] = dStack_58;
  param_6[4] = local_60;
  param_6[7] = dStack_48;
  param_6[6] = dStack_50;
  param_6[8] = local_40;
  return;
}


// ==== 015cbfe4  FUN_015cbfe4  size=1024

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
FUN_015cbfe4(double param_1,double *param_2,undefined8 *param_3,double *param_4,undefined8 *param_5,
            undefined8 *param_6,double *param_7)

{
  undefined1 auVar1 [16];
  int iVar2;
  ulong uVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 *local_560;
  double dStack_558;
  undefined8 local_550;
  double local_548;
  undefined8 *local_540;
  double dStack_538;
  double local_530;
  undefined2 local_524;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined1 auStack_4a0 [24];
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  double local_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_248 [2];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 **local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double dStack_180;
  double local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  double local_158;
  undefined8 local_150;
  double local_148;
  double local_140;
  double dStack_138;
  double local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  double local_110;
  double local_108;
  undefined8 local_100;
  double local_f8;
  double dStack_f0;
  double local_e8;
  undefined8 *local_e0;
  double dStack_d8;
  double local_d0;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  double *local_90 [2];
  double local_80;
  double local_78;
  
  dVar6 = param_4[10];
  dVar9 = param_4[0xb];
  dVar8 = *param_2;
  dVar11 = param_2[1];
  dVar4 = param_4[9];
  dVar10 = param_2[2];
  local_d0 = (param_4[5] * dVar11 + dVar8 * param_4[2] + dVar10 * param_4[8]) -
             (param_4[5] * dVar6 + dVar4 * param_4[2] + dVar9 * param_4[8]);
  if (0.0 < local_d0) {
    local_1b8 = &local_e0;
    local_90[0] = &local_80;
    local_550 = 2;
    local_560 = &local_4d0;
    local_e0 = (undefined8 *)
               ((param_4[3] * dVar11 + *param_4 * dVar8 + param_4[6] * dVar10) -
               (param_4[3] * dVar6 + *param_4 * dVar4 + param_4[6] * dVar9));
    dStack_d8 = (param_4[4] * dVar11 + param_4[1] * dVar8 + param_4[7] * dVar10) -
                (param_4[4] * dVar6 + param_4[1] * dVar4 + param_4[7] * dVar9);
    local_248[0] = 0;
    uStack_230 = _UNK_00412ae8;
    local_238 = _DAT_00412ae0;
    uVar3 = (**(code **)(*(long *)*param_6 + 0xd0))
                      ((long *)*param_6,&local_1b8,local_90,&local_560,local_248);
    if ((uVar3 & 1) == 0) {
      dVar4 = NAN;
      dVar6 = NAN;
    }
    else {
      local_c0 = local_4d0;
      local_b8 = local_4c0;
      local_b0 = local_4b0;
      local_a8 = uStack_4c8;
      local_a0 = uStack_4b8;
      local_98 = uStack_4a8;
      dVar4 = local_80;
      dVar6 = local_78;
    }
    uVar12 = 0;
    iVar2 = (**(code **)(*(long *)*param_6 + 0x80))();
    if ((((0.0 <= dVar4) && (0.0 <= dVar6)) && (dVar4 <= (double)((short)iVar2 + -1))) &&
       (dVar6 <= (double)((iVar2 >> 0x10) + -1))) {
      local_1b0 = 0;
      local_1b8 = (undefined8 **)0x0;
      local_1a8 = 0;
      local_170 = 0;
      local_160 = 0;
      local_168 = 0;
      local_118 = 0;
      local_128 = 0;
      local_120 = 0;
      dVar9 = param_2[1];
      local_158 = param_2[2];
      local_108 = *param_2;
      local_1a0 = 0;
      local_150 = 0;
      dVar10 = -local_158;
      local_148 = -local_108;
      local_110 = -dVar9;
      local_100 = 0;
      dStack_180 = param_4[1];
      local_188 = *param_4;
      local_178 = param_4[2];
      dStack_138 = param_4[4];
      local_140 = param_4[3];
      local_130 = param_4[5];
      dStack_f0 = param_4[7];
      local_f8 = param_4[6];
      local_e8 = param_4[8];
      local_198 = dVar10;
      local_190 = dVar9;
      FUN_015cc3e4(local_248,&local_c0,&local_1b8);
      memset(auStack_4a0,0,0x240);
      local_4d0 = *param_5;
      uStack_4c8 = param_5[1];
      uStack_4b8 = param_5[3];
      local_4c0 = param_5[2];
      uStack_4a8 = param_5[5];
      local_4b0 = param_5[4];
      uStack_480 = param_5[7];
      local_488 = param_5[6];
      uStack_470 = param_5[9];
      local_478 = param_5[8];
      uStack_460 = param_5[0xb];
      local_468 = param_5[10];
      local_440 = param_5[0xc];
      uStack_438 = param_5[0xd];
      uStack_428 = param_5[0xf];
      uStack_430 = param_5[0xe];
      uStack_418 = param_5[0x11];
      local_420 = param_5[0x10];
      uStack_3f0 = param_5[0x13];
      local_3f8 = param_5[0x12];
      uStack_3e0 = param_5[0x15];
      local_3e8 = param_5[0x14];
      uStack_3d0 = param_5[0x17];
      local_3d8 = param_5[0x16];
      local_3b0 = param_5[0x18];
      uStack_3a8 = param_5[0x19];
      uStack_398 = param_5[0x1b];
      uStack_3a0 = param_5[0x1a];
      uStack_388 = param_5[0x1d];
      local_390 = param_5[0x1c];
      uStack_350 = param_5[0x21];
      uStack_358 = param_5[0x20];
      uStack_360 = SUB168(*(undefined1 (*) [16])(param_5 + 0x1e),8);
      dVar6 = SUB168(*(undefined1 (*) [16])(param_5 + 0x1e),0);
      uStack_340 = param_5[0x23];
      local_348 = param_5[0x22];
      uStack_2e8 = param_3[1];
      local_2f0 = *param_3;
      local_2e0 = param_3[2];
      uStack_2a0 = param_3[4];
      local_2a8 = param_3[3];
      local_298 = param_3[5];
      uStack_258 = param_3[7];
      local_260 = param_3[6];
      local_250 = param_3[8];
      local_368 = dVar6;
      FUN_015cc5a8(&local_560,local_248,&local_4d0);
      local_e0 = local_248;
      dVar8 = (double)FUN_015cc4c4(&local_560,&local_e0);
      *param_7 = dVar8;
      param_7[1] = dVar6;
      param_7[2] = dVar9;
      param_7[3] = dVar10;
      local_550 = 0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = ABS(dVar10);
      auVar7._8_8_ = ABS(dVar9);
      auVar7._0_8_ = ABS(dVar8);
      auVar7 = NEON_fmax(auVar7,auVar1 << 0x40,8);
      auVar7 = NEON_fmaxp(auVar7,auVar7,8);
      dVar6 = 1.0;
      if (auVar7._0_8_ != 0.0) {
        dVar6 = auVar7._0_8_;
      }
      local_560 = (undefined8 *)(dVar8 / dVar6);
      dStack_558 = dVar9 / dVar6;
      local_548 = dVar10 / dVar6;
      local_524 = 0;
      local_530 = 1.0;
      local_e0 = (undefined8 *)0x3ff0000000000000;
      FUN_00709018(&local_560,&local_e0);
      local_540 = local_560;
      dStack_538 = local_548;
      local_530 = dStack_558;
      FUN_00708b94(&local_540,&local_530,0x1e,0,&local_560);
      if (((double)local_540 * dVar6 < param_1) && (dStack_538 * dVar6 < param_1))
      goto LAB_015cc17c;
    }
  }
  dVar4 = NAN;
  uVar12 = 0;
  param_7[1] = NAN;
  *param_7 = NAN;
  param_7[3] = NAN;
  param_7[2] = NAN;
LAB_015cc17c:
  auVar5._8_8_ = uVar12;
  auVar5._0_8_ = dVar4;
  return auVar5;
}


// ==== 015cc3e4  FUN_015cc3e4  size=224

void FUN_015cc3e4(double *param_1,double *param_2,double *param_3)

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
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  
  dVar5 = *param_2;
  dVar6 = param_2[1];
  dVar9 = param_3[10];
  dVar8 = param_3[9];
  dVar2 = param_3[1];
  dVar1 = *param_3;
  dVar13 = param_3[3];
  dVar12 = param_3[2];
  dVar7 = param_2[2];
  dVar4 = param_3[0x13];
  dVar3 = param_3[0x12];
  dVar15 = param_3[0x15];
  dVar14 = param_3[0x14];
  param_1[1] = dVar9 * dVar6 + dVar2 * dVar5 + dVar4 * dVar7;
  *param_1 = dVar8 * dVar6 + dVar1 * dVar5 + dVar3 * dVar7;
  dVar11 = param_3[0xc];
  dVar10 = param_3[0xb];
  param_1[3] = dVar11 * dVar6 + dVar13 * dVar5 + dVar15 * dVar7;
  param_1[2] = dVar10 * dVar6 + dVar12 * dVar5 + dVar14 * dVar7;
  dVar17 = param_3[0xe];
  dVar16 = param_3[0xd];
  dVar19 = param_3[5];
  dVar18 = param_3[4];
  dVar25 = param_3[7];
  dVar24 = param_3[6];
  dVar21 = param_3[0x17];
  dVar20 = param_3[0x16];
  dVar27 = param_3[0x19];
  dVar26 = param_3[0x18];
  param_1[5] = dVar17 * dVar6 + dVar19 * dVar5 + dVar21 * dVar7;
  param_1[4] = dVar16 * dVar6 + dVar18 * dVar5 + dVar20 * dVar7;
  dVar23 = param_3[0x10];
  dVar22 = param_3[0xf];
  param_1[7] = dVar23 * dVar6 + dVar25 * dVar5 + dVar27 * dVar7;
  param_1[6] = dVar22 * dVar6 + dVar24 * dVar5 + dVar26 * dVar7;
  dVar28 = param_3[0x11];
  dVar29 = param_3[8];
  dVar30 = param_3[0x1a];
  param_1[8] = dVar6 * dVar28 + dVar29 * dVar5 + dVar30 * dVar7;
  dVar6 = param_2[3];
  dVar5 = param_2[4];
  dVar7 = param_2[5];
  param_1[10] = dVar9 * dVar5 + dVar2 * dVar6 + dVar4 * dVar7;
  param_1[9] = dVar8 * dVar5 + dVar1 * dVar6 + dVar3 * dVar7;
  param_1[0xc] = dVar11 * dVar5 + dVar13 * dVar6 + dVar15 * dVar7;
  param_1[0xb] = dVar10 * dVar5 + dVar12 * dVar6 + dVar14 * dVar7;
  param_1[0xe] = dVar17 * dVar5 + dVar19 * dVar6 + dVar21 * dVar7;
  param_1[0xd] = dVar16 * dVar5 + dVar18 * dVar6 + dVar20 * dVar7;
  param_1[0x10] = dVar23 * dVar5 + dVar25 * dVar6 + dVar27 * dVar7;
  param_1[0xf] = dVar22 * dVar5 + dVar24 * dVar6 + dVar26 * dVar7;
  param_1[0x11] = dVar28 * dVar5 + dVar6 * dVar29 + dVar7 * dVar30;
  return;
}


// ==== 015cc4c4  FUN_015cc4c4  size=228

undefined1  [16] FUN_015cc4c4(double *param_1,long *param_2)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  
  pdVar1 = (double *)*param_2;
  auVar2._0_8_ = param_1[1] * pdVar1[1] + *pdVar1 * *param_1 + pdVar1[2] * param_1[2] +
                 pdVar1[3] * param_1[3] + pdVar1[4] * param_1[4] + pdVar1[5] * param_1[5] +
                 pdVar1[6] * param_1[6] + pdVar1[7] * param_1[7] + pdVar1[8] * param_1[8];
  auVar2._8_8_ = 0;
  return auVar2;
}


// ==== 015cc5a8  FUN_015cc5a8  size=808

void FUN_015cc5a8(double *param_1,double *param_2,double *param_3)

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
  
  dVar8 = *param_2;
  dVar9 = param_2[1];
  dVar12 = param_3[9];
  dVar10 = *param_3;
  dVar3 = param_2[2];
  dVar1 = param_2[3];
  dVar13 = param_3[0x12];
  dVar15 = param_3[0x1b];
  dVar2 = param_2[4];
  dVar4 = param_2[5];
  dVar17 = param_3[0x24];
  dVar14 = param_3[0x2d];
  dVar5 = param_2[6];
  dVar6 = param_2[7];
  dVar11 = param_3[0x36];
  dVar16 = param_3[0x3f];
  dVar7 = param_2[8];
  dVar18 = param_3[0x48];
  param_1[1] = param_3[10] * dVar9 + param_3[1] * dVar8 + param_3[0x13] * dVar3 +
               param_3[0x1c] * dVar1 + param_3[0x25] * dVar2 + param_3[0x2e] * dVar4 +
               param_3[0x37] * dVar5 + param_3[0x40] * dVar6 + param_3[0x49] * dVar7;
  *param_1 = dVar12 * dVar9 + dVar10 * dVar8 + dVar13 * dVar3 + dVar15 * dVar1 + dVar17 * dVar2 +
             dVar14 * dVar4 + dVar11 * dVar5 + dVar16 * dVar6 + dVar18 * dVar7;
  dVar12 = param_3[0xb];
  dVar10 = param_3[2];
  dVar13 = param_3[0x14];
  dVar15 = param_3[0x1d];
  dVar17 = param_3[0x26];
  dVar11 = param_3[0x2f];
  dVar14 = param_3[0x38];
  dVar16 = param_3[0x41];
  dVar18 = param_3[0x4a];
  param_1[3] = param_3[0xc] * dVar9 + param_3[3] * dVar8 + param_3[0x15] * dVar3 +
               param_3[0x1e] * dVar1 + param_3[0x27] * dVar2 + param_3[0x30] * dVar4 +
               param_3[0x39] * dVar5 + param_3[0x42] * dVar6 + param_3[0x4b] * dVar7;
  param_1[2] = dVar12 * dVar9 + dVar10 * dVar8 + dVar13 * dVar3 + dVar15 * dVar1 + dVar17 * dVar2 +
               dVar11 * dVar4 + dVar14 * dVar5 + dVar16 * dVar6 + dVar18 * dVar7;
  dVar12 = param_3[0xd];
  dVar10 = param_3[4];
  dVar13 = param_3[0x16];
  dVar15 = param_3[0x1f];
  dVar17 = param_3[0x28];
  dVar11 = param_3[0x31];
  dVar14 = param_3[0x3a];
  dVar16 = param_3[0x43];
  dVar18 = param_3[0x4c];
  param_1[5] = param_3[0xe] * dVar9 + param_3[5] * dVar8 + param_3[0x17] * dVar3 +
               param_3[0x20] * dVar1 + param_3[0x29] * dVar2 + param_3[0x32] * dVar4 +
               param_3[0x3b] * dVar5 + param_3[0x44] * dVar6 + param_3[0x4d] * dVar7;
  param_1[4] = dVar12 * dVar9 + dVar10 * dVar8 + dVar13 * dVar3 + dVar15 * dVar1 + dVar17 * dVar2 +
               dVar11 * dVar4 + dVar14 * dVar5 + dVar16 * dVar6 + dVar18 * dVar7;
  dVar12 = param_3[0xf];
  dVar10 = param_3[6];
  dVar13 = param_3[0x18];
  dVar15 = param_3[0x21];
  dVar17 = param_3[0x2a];
  dVar11 = param_3[0x33];
  dVar14 = param_3[0x3c];
  dVar16 = param_3[0x45];
  dVar18 = param_3[0x4e];
  param_1[7] = param_3[0x10] * dVar9 + param_3[7] * dVar8 + param_3[0x19] * dVar3 +
               param_3[0x22] * dVar1 + param_3[0x2b] * dVar2 + param_3[0x34] * dVar4 +
               param_3[0x3d] * dVar5 + param_3[0x46] * dVar6 + param_3[0x4f] * dVar7;
  param_1[6] = dVar12 * dVar9 + dVar10 * dVar8 + dVar13 * dVar3 + dVar15 * dVar1 + dVar17 * dVar2 +
               dVar11 * dVar4 + dVar14 * dVar5 + dVar16 * dVar6 + dVar18 * dVar7;
  param_1[8] = dVar9 * param_3[0x11] + param_3[8] * dVar8 + param_3[0x1a] * dVar3 +
               param_3[0x23] * dVar1 + param_3[0x2c] * dVar2 + param_3[0x35] * dVar4 +
               param_3[0x3e] * dVar5 + param_3[0x47] * dVar6 + param_3[0x50] * dVar7;
  dVar8 = param_2[9];
  dVar9 = param_2[10];
  dVar12 = param_3[9];
  dVar10 = *param_3;
  dVar7 = param_2[0xb];
  dVar6 = param_2[0xc];
  dVar13 = param_3[0x12];
  dVar15 = param_3[0x1b];
  dVar3 = param_2[0xd];
  dVar1 = param_2[0xe];
  dVar17 = param_3[0x24];
  dVar11 = param_3[0x2d];
  dVar2 = param_2[0xf];
  dVar4 = param_2[0x10];
  dVar14 = param_3[0x36];
  dVar16 = param_3[0x3f];
  dVar5 = param_2[0x11];
  dVar18 = param_3[0x48];
  param_1[10] = param_3[10] * dVar9 + param_3[1] * dVar8 + param_3[0x13] * dVar7 +
                param_3[0x1c] * dVar6 + param_3[0x25] * dVar3 + param_3[0x2e] * dVar1 +
                param_3[0x37] * dVar2 + param_3[0x40] * dVar4 + param_3[0x49] * dVar5;
  param_1[9] = dVar12 * dVar9 + dVar10 * dVar8 + dVar13 * dVar7 + dVar15 * dVar6 + dVar17 * dVar3 +
               dVar11 * dVar1 + dVar14 * dVar2 + dVar16 * dVar4 + dVar18 * dVar5;
  dVar12 = param_3[0xb];
  dVar10 = param_3[2];
  dVar13 = param_3[0x14];
  dVar15 = param_3[0x1d];
  dVar17 = param_3[0x26];
  dVar11 = param_3[0x2f];
  dVar14 = param_3[0x38];
  dVar16 = param_3[0x41];
  dVar18 = param_3[0x4a];
  param_1[0xc] = param_3[0xc] * dVar9 + param_3[3] * dVar8 + param_3[0x15] * dVar7 +
                 param_3[0x1e] * dVar6 + param_3[0x27] * dVar3 + param_3[0x30] * dVar1 +
                 param_3[0x39] * dVar2 + param_3[0x42] * dVar4 + param_3[0x4b] * dVar5;
  param_1[0xb] = dVar12 * dVar9 + dVar10 * dVar8 + dVar13 * dVar7 + dVar15 * dVar6 + dVar17 * dVar3
                 + dVar11 * dVar1 + dVar14 * dVar2 + dVar16 * dVar4 + dVar18 * dVar5;
  dVar12 = param_3[0xd];
  dVar10 = param_3[4];
  dVar13 = param_3[0x16];
  dVar15 = param_3[0x1f];
  dVar17 = param_3[0x28];
  dVar11 = param_3[0x31];
  dVar14 = param_3[0x3a];
  dVar16 = param_3[0x43];
  dVar18 = param_3[0x4c];
  param_1[0xe] = param_3[0xe] * dVar9 + param_3[5] * dVar8 + param_3[0x17] * dVar7 +
                 param_3[0x20] * dVar6 + param_3[0x29] * dVar3 + param_3[0x32] * dVar1 +
                 param_3[0x3b] * dVar2 + param_3[0x44] * dVar4 + param_3[0x4d] * dVar5;
  param_1[0xd] = dVar12 * dVar9 + dVar10 * dVar8 + dVar13 * dVar7 + dVar15 * dVar6 + dVar17 * dVar3
                 + dVar11 * dVar1 + dVar14 * dVar2 + dVar16 * dVar4 + dVar18 * dVar5;
  dVar12 = param_3[0xf];
  dVar10 = param_3[6];
  dVar13 = param_3[0x18];
  dVar15 = param_3[0x21];
  dVar17 = param_3[0x2a];
  dVar11 = param_3[0x33];
  dVar14 = param_3[0x3c];
  dVar16 = param_3[0x45];
  dVar18 = param_3[0x4e];
  param_1[0x10] =
       param_3[0x10] * dVar9 + param_3[7] * dVar8 + param_3[0x19] * dVar7 + param_3[0x22] * dVar6 +
       param_3[0x2b] * dVar3 + param_3[0x34] * dVar1 + param_3[0x3d] * dVar2 + param_3[0x46] * dVar4
       + param_3[0x4f] * dVar5;
  param_1[0xf] = dVar12 * dVar9 + dVar10 * dVar8 + dVar13 * dVar7 + dVar15 * dVar6 + dVar17 * dVar3
                 + dVar11 * dVar1 + dVar14 * dVar2 + dVar16 * dVar4 + dVar18 * dVar5;
  param_1[0x11] =
       dVar9 * param_3[0x11] + param_3[8] * dVar8 + param_3[0x1a] * dVar7 + param_3[0x23] * dVar6 +
       param_3[0x2c] * dVar3 + param_3[0x35] * dVar1 + param_3[0x3e] * dVar2 + param_3[0x47] * dVar4
       + param_3[0x50] * dVar5;
  return;
}


// ==== 015f16b8  FUN_015f16b8  size=180

void FUN_015f16b8(undefined4 *param_1,long param_2,int param_3,undefined4 param_4)

{
  undefined4 *extraout_x8;
  int *piVar1;
  int *extraout_x9;
  long lVar2;
  long lVar3;
  long extraout_x11;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auVar7 [12];
  undefined *local_20 [2];
  
  auVar7._8_4_ = param_3;
  auVar7._0_8_ = param_2;
  lVar2 = *(long *)(param_2 + 0x18);
  if (lVar2 != 0) {
    piVar1 = *(int **)(param_2 + 0x10);
    lVar3 = 0;
    piVar4 = piVar1;
    do {
      if (*piVar4 == param_3) goto LAB_015f171c;
      lVar3 = lVar3 + 0x100000000;
      lVar2 = lVar2 + -1;
      piVar4 = piVar4 + 0xd;
    } while (lVar2 != 0);
  }
  FUN_0191138c(local_20,"Attempted to access the value of an uninitialized optional object.");
  local_20[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 015f1714 to 015f171b has its CatchHandler @ 015f176c */
  auVar7 = FUN_006be334(local_20);
  param_1 = extraout_x8;
  piVar1 = extraout_x9;
  lVar3 = extraout_x11;
LAB_015f171c:
  lVar3 = lVar3 >> 0x20;
  *(undefined8 *)(param_1 + 1) = *auVar7._0_8_;
  *(undefined8 *)(param_1 + 3) = *(undefined8 *)(piVar1 + lVar3 * 0xd + 1);
  param_1[5] = piVar1[lVar3 * 0xd + 3];
  uVar6 = *(undefined8 *)(piVar1 + lVar3 * 0xd + 4);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(piVar1 + lVar3 * 0xd + 6);
  *(undefined8 *)(param_1 + 6) = uVar6;
  uVar6 = *(undefined8 *)(piVar1 + lVar3 * 0xd + 8);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(piVar1 + lVar3 * 0xd + 10);
  *(undefined8 *)(param_1 + 10) = uVar6;
  iVar5 = piVar1[lVar3 * 0xd + 0xc];
  *param_1 = param_4;
  param_1[0xf] = auVar7._8_4_;
  param_1[0xe] = iVar5;
  return;
}


// ==== 015f17c0  FUN_015f17c0  size=792

/* WARNING: Removing unreachable block (ram,0x015f1a48) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_015f17c0(long param_1,uint param_2,undefined8 *param_3,undefined8 param_4,long param_5)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined4 uVar11;
  long lVar12;
  undefined4 *puVar13;
  double dVar14;
  double dVar15;
  ulong uVar16;
  long *plVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  void *local_1b0;
  undefined4 uStack_1a8;
  int local_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 uStack_18c;
  undefined8 local_184;
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined8 uStack_16c;
  undefined8 local_164;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined8 uStack_14c;
  undefined8 local_144;
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  undefined4 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(long *)(param_1 + 0x380) = (long)(int)param_2;
  uVar9 = _UNK_004137b8;
  uVar8 = _DAT_004137b0;
  if (param_2 != 0) {
    lVar12 = (long)(int)param_2;
    uVar22 = NEON_fmov(0xbf800000,4);
    puVar13 = (undefined4 *)(param_1 + 0xd8);
    do {
      puVar13[-0x36] = 0x17;
      *(undefined8 *)(puVar13 + -0x12) = 0;
      *(undefined8 *)(puVar13 + -0xc) = 0;
      *(undefined8 *)(puVar13 + -10) = 0;
      *(undefined8 *)(puVar13 + -0xe) = 0xffffffffbf800000;
      puVar13[-8] = 0;
      *(undefined8 *)(puVar13 + -5) = uVar9;
      *(undefined8 *)(puVar13 + -7) = uVar8;
      *(undefined8 *)(puVar13 + -2) = uVar22;
      *puVar13 = 0xffffffff;
      lVar12 = lVar12 + -1;
      puVar13 = puVar13 + 0x38;
    } while (lVar12 != 0);
  }
  if (0 < (int)param_2) {
    lVar12 = 0;
    puVar13 = (undefined4 *)(param_5 + 0x18);
    do {
      local_120 = 0x17;
      local_90 = 0;
      local_80 = 0xffffffffbf800000;
      uStack_78 = 0;
      plVar17 = (long *)*param_3;
                    /* try { // try from 015f18bc to 015f18c3 has its CatchHandler @ 015f1ae0 */
      local_120 = (**(code **)(*plVar17 + 0x20))(plVar17);
                    /* try { // try from 015f18d0 to 015f18d7 has its CatchHandler @ 015f1adc */
      uVar11 = (**(code **)(*plVar17 + 0x80))(plVar17);
      local_80 = CONCAT44(uVar11,(undefined4)local_80);
                    /* try { // try from 015f18e4 to 015f18ef has its CatchHandler @ 015f1ad8 */
      (**(code **)(*plVar17 + 0x48))(&local_1b0,plVar17);
      pvVar10 = local_1b0;
      uVar6 = CONCAT44(local_1a4,uStack_1a8);
      if (uVar6 == 0) {
LAB_015f1920:
        lVar7 = CONCAT44(uStack_194,uStack_198);
      }
      else {
        uVar2 = uVar6 + 3;
        if (-1 < local_1a4) {
          uVar2 = uVar6;
        }
        uVar16 = uVar2 & 0xfffffffffffffffc;
        local_90 = uVar6;
        if (3 < (long)uVar6) {
          uVar3 = uVar16;
          if ((long)uVar16 < 5) {
            uVar3 = 4;
          }
          memcpy(&local_110,local_1b0,uVar3 << 2);
        }
        if ((long)uVar6 <= (long)uVar16) goto LAB_015f1920;
        memcpy((void *)((long)&local_110 + uVar16 * 4),(void *)((long)pvVar10 + uVar16 * 4),
               uVar6 * 4 + ((long)uVar2 >> 2) * -0x10);
        lVar7 = CONCAT44(uStack_194,uStack_198);
      }
      if (lVar7 != 0) {
        free(*(void **)(lVar7 + -8));
      }
                    /* try { // try from 015f1938 to 015f193f has its CatchHandler @ 015f1ae0 */
      uVar11 = (**(code **)(*plVar17 + 0xb0))(plVar17);
      local_80 = CONCAT44(local_80._4_4_,uVar11);
      uStack_19c = (undefined4)uStack_108;
      uStack_198 = (undefined4)((ulong)uStack_108 >> 0x20);
      local_1a4 = (int)local_110;
      uStack_1a0 = (undefined4)((ulong)local_110 >> 0x20);
      uStack_18c = uStack_f8;
      uStack_194 = (undefined4)uStack_100;
      uStack_190 = (undefined4)((ulong)uStack_100 >> 0x20);
      uStack_13c = uStack_a8;
      local_144 = local_b0;
      uStack_12c = uStack_98;
      uStack_134 = uStack_a0;
      uStack_15c = uStack_c8;
      local_164 = local_d0;
      uStack_14c = uStack_b8;
      uStack_154 = uStack_c0;
      uStack_17c = uStack_e8;
      local_184 = local_f0;
      uStack_16c = uStack_d8;
      uStack_174 = uStack_e0;
      uVar11 = *puVar13;
      dVar14 = *(double *)(DAT_01a3ce88 + 0x10);
      fVar18 = (float)*(undefined8 *)(puVar13 + -6);
      fVar24 = fVar18 * fVar18;
      fVar19 = (float)((ulong)*(undefined8 *)(puVar13 + -6) >> 0x20);
      fVar25 = fVar19 * fVar19;
      fVar20 = (float)*(undefined8 *)(puVar13 + -4);
      fVar21 = (float)((ulong)*(undefined8 *)(puVar13 + -4) >> 0x20);
      param_3 = param_3 + 1;
      puVar1 = (undefined4 *)(param_1 + lVar12);
      lVar12 = lVar12 + 0xe0;
      dVar15 = *(double *)(DAT_01a3ce90 + 0x10);
      *(undefined8 *)(puVar1 + 0x30) = *(undefined8 *)(puVar13 + -2);
      puVar1[0x32] = uVar11;
      auVar23._4_4_ = fVar25;
      auVar23._0_4_ = fVar24;
      auVar23._8_4_ = fVar20 * fVar20;
      auVar23._12_4_ = fVar21 * fVar21;
      auVar5._4_4_ = fVar25;
      auVar5._0_4_ = fVar24;
      auVar5._8_4_ = fVar20 * fVar20;
      auVar5._12_4_ = fVar21 * fVar21;
      auVar23 = NEON_ext(auVar23,auVar5,8,1);
      fVar24 = SQRT(fVar24 + fVar25 + auVar23._0_4_ + auVar23._4_4_);
      *(undefined8 *)(puVar1 + 0x1e) = uStack_a8;
      *(undefined8 *)(puVar1 + 0x1c) = local_b0;
      *(undefined8 *)(puVar1 + 0x22) = uStack_98;
      *(undefined8 *)(puVar1 + 0x20) = uStack_a0;
      *puVar1 = local_120;
      *(ulong *)(puVar1 + 0x24) = local_90;
      puVar1[0x36] = 8;
      *(undefined8 *)(puVar1 + 0xe) = uStack_e8;
      *(undefined8 *)(puVar1 + 0xc) = local_f0;
      *(undefined8 *)(puVar1 + 0x12) = uStack_d8;
      *(undefined8 *)(puVar1 + 0x10) = uStack_e0;
      *(undefined8 *)(puVar1 + 0x16) = uStack_c8;
      *(undefined8 *)(puVar1 + 0x14) = local_d0;
      *(undefined8 *)(puVar1 + 0x1a) = uStack_b8;
      *(undefined8 *)(puVar1 + 0x18) = uStack_c0;
      *(undefined8 *)(puVar1 + 6) = uStack_108;
      *(undefined8 *)(puVar1 + 4) = local_110;
      *(undefined8 *)(puVar1 + 10) = uStack_f8;
      *(undefined8 *)(puVar1 + 8) = uStack_100;
      *(ulong *)(puVar1 + 0x34) = CONCAT44((float)dVar15,(float)dVar14);
      *(undefined8 *)(puVar1 + 0x2a) = uStack_78;
      *(undefined8 *)(puVar1 + 0x28) = local_80;
      *(ulong *)(puVar1 + 0x2e) = CONCAT44(fVar21 / fVar24,fVar20 / fVar24);
      *(ulong *)(puVar1 + 0x2c) = CONCAT44(fVar19 / fVar24,fVar18 / fVar24);
      puVar13 = puVar13 + 8;
    } while ((ulong)param_2 * 0xe0 != lVar12);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015f1aec  FUN_015f1aec  size=432

float FUN_015f1aec(long param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_40 [16];
  
  local_40[10] = -INFINITY;
  local_40[0xb] = -INFINITY;
  local_40[8] = -INFINITY;
  local_40[9] = -INFINITY;
  local_40[0xe] = INFINITY;
  local_40[0xf] = INFINITY;
  local_40[0xc] = INFINITY;
  local_40[0xd] = INFINITY;
  local_40[2] = -INFINITY;
  local_40[3] = -INFINITY;
  local_40[0] = -INFINITY;
  local_40[1] = -INFINITY;
  local_40[6] = INFINITY;
  local_40[7] = INFINITY;
  local_40[4] = INFINITY;
  local_40[5] = INFINITY;
  if (param_1 == 0) {
    fVar6 = -INFINITY;
  }
  else {
    pfVar3 = (float *)(param_2 + 8);
    param_1 = param_1 * 0x14;
    do {
      fVar6 = *pfVar3;
      if (local_40[(ulong)*(byte *)(pfVar3 + -1) + 0xc] <= *pfVar3) {
        fVar6 = local_40[(ulong)*(byte *)(pfVar3 + -1) + 0xc];
      }
      local_40[(ulong)*(byte *)(pfVar3 + -1) + 0xc] = fVar6;
      fVar6 = *pfVar3;
      if (*pfVar3 <= local_40[(ulong)*(byte *)(pfVar3 + -1) + 8]) {
        fVar6 = local_40[(ulong)*(byte *)(pfVar3 + -1) + 8];
      }
      local_40[(ulong)*(byte *)(pfVar3 + -1) + 8] = fVar6;
      fVar6 = pfVar3[1];
      if (local_40[(ulong)*(byte *)(pfVar3 + -1) + 4] <= pfVar3[1]) {
        fVar6 = local_40[(ulong)*(byte *)(pfVar3 + -1) + 4];
      }
      local_40[(ulong)*(byte *)(pfVar3 + -1) + 4] = fVar6;
      pfVar2 = pfVar3 + -1;
      pfVar1 = pfVar3 + 1;
      pfVar3 = pfVar3 + 5;
      fVar6 = *pfVar1;
      if (*pfVar1 <= local_40[*(byte *)pfVar2]) {
        fVar6 = local_40[*(byte *)pfVar2];
      }
      param_1 = param_1 + -0x14;
      local_40[*(byte *)pfVar2] = fVar6;
    } while (param_1 != 0);
    fVar6 = local_40[8];
  }
  fVar4 = 0.0;
  fVar5 = 0.0;
  if (ABS(fVar6) != INFINITY) {
    fVar5 = (fVar6 - local_40[0xc]) + (local_40[0] - local_40[4]) * 0.0;
  }
  if (ABS(local_40[9]) != INFINITY) {
    fVar4 = (local_40[9] - local_40[0xd]) * (local_40[1] - local_40[5]);
  }
  fVar6 = 0.0;
  fVar7 = 0.0;
  if (ABS(local_40[10]) != INFINITY) {
    fVar7 = (local_40[10] - local_40[0xe]) * (local_40[2] - local_40[6]);
  }
  if (ABS(local_40[0xb]) != INFINITY) {
    fVar6 = (local_40[0xb] - local_40[0xf]) * (local_40[3] - local_40[7]);
  }
  return (fVar5 + fVar4 + fVar7 + fVar6) * 0.25;
}


// ==== 015f1c9c  FUN_015f1c9c  size=224

void FUN_015f1c9c(long param_1,long param_2,long param_3)

{
  uint6 *puVar1;
  uint6 uVar2;
  uint6 uVar3;
  uint6 uVar4;
  uint6 uVar5;
  uint6 uVar6;
  uint6 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  if (param_2 != 0) {
    lVar11 = 0;
    do {
      puVar1 = (uint6 *)(param_3 + lVar11);
      uVar2 = *puVar1;
      uVar3 = puVar1[2];
      uVar4 = puVar1[6];
      uVar5 = puVar1[8];
      uVar6 = puVar1[4];
      uVar7 = puVar1[10];
      uVar14 = *(ulong *)(puVar1 + 1);
      uVar15 = *(ulong *)(puVar1 + 3);
      uVar8 = *(ulong *)(puVar1 + 5);
      uVar10 = *(ulong *)(puVar1 + 7);
      uVar9 = *(ulong *)(puVar1 + 9);
      uVar16 = *(ulong *)(puVar1 + 0xc);
      uVar12 = *(ulong *)(puVar1 + 0xb);
      lVar11 = lVar11 + 0xa0;
      puVar13 = (ulong *)(param_1 + *(long *)(param_1 + 0x1a0) * 0x68);
      *(long *)(param_1 + 0x1a0) = *(long *)(param_1 + 0x1a0) + 1;
      *puVar13 = (ulong)uVar2 | 0x101000000000000;
      puVar13[1] = uVar14;
      puVar13[2] = (ulong)uVar3 | 0x101000000000000;
      puVar13[3] = uVar15;
      puVar13[4] = (ulong)uVar6 | 0x101000000000000;
      puVar13[5] = uVar8;
      puVar13[6] = (ulong)uVar4 | 0x101000000000000;
      puVar13[7] = uVar10;
      puVar13[8] = (ulong)uVar5 | 0x101000000000000;
      puVar13[9] = uVar9;
      puVar13[10] = (ulong)uVar7 | 0x101000000000000;
      puVar13[0xb] = uVar12;
      puVar13[0xc] = uVar16;
    } while (param_2 * 0xa0 - lVar11 != 0);
  }
  return;
}


// ==== 015f1d7c  FUN_015f1d7c  size=272

void FUN_015f1d7c(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  
  *(undefined8 *)param_2[2] = 0;
  if (*(long *)param_1[10] != 0) {
    puVar8 = (undefined8 *)param_1[8];
    puVar2 = puVar8 + *(long *)param_1[10] * 8;
    do {
      lVar10 = *(long *)param_2[2];
      *(long *)param_2[2] = lVar10 + 1;
      uVar12 = *puVar8;
      puVar3 = (undefined8 *)(*param_2 + lVar10 * 0x40);
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(puVar8 + 1);
      *puVar3 = uVar12;
      *(undefined8 *)((long)puVar3 + 0xc) = *(undefined8 *)((long)puVar8 + 0xc);
      uVar12 = *(undefined8 *)((long)puVar8 + 0x14);
      *(undefined4 *)((long)puVar3 + 0x1c) = *(undefined4 *)((long)puVar8 + 0x1c);
      *(undefined8 *)((long)puVar3 + 0x14) = uVar12;
      uVar12 = puVar8[4];
      puVar3[5] = puVar8[5];
      puVar3[4] = uVar12;
      puVar1 = puVar8 + 7;
      uVar12 = puVar8[6];
      puVar8 = puVar8 + 8;
      *(undefined4 *)(puVar3 + 7) = *(undefined4 *)puVar1;
      puVar3[6] = uVar12;
    } while (puVar8 != puVar2);
  }
  *(undefined8 *)param_2[6] = 0;
  if (*(long *)param_1[2] != 0) {
    puVar9 = (undefined4 *)*param_1;
    puVar4 = puVar9 + *(long *)param_1[2] * 0x10;
    do {
      lVar10 = *(long *)param_2[6];
      *(long *)param_2[6] = lVar10 + 1;
      uVar6 = *puVar9;
      uVar7 = puVar9[0xf];
      puVar9 = puVar9 + 0x10;
      puVar5 = (undefined4 *)(param_2[4] + lVar10 * 8);
      *puVar5 = uVar6;
      puVar5[1] = uVar7;
    } while (puVar9 != puVar4);
  }
  *(undefined8 *)param_2[10] = 0;
  if (*(long *)param_1[6] != 0) {
    lVar10 = *(long *)param_1[6] << 2;
    puVar9 = (undefined4 *)param_1[4];
    do {
      lVar10 = lVar10 + -4;
      lVar11 = *(long *)param_2[10];
      *(long *)param_2[10] = lVar11 + 1;
      *(undefined4 *)(param_2[8] + lVar11 * 4) = *puVar9;
      puVar9 = puVar9 + 1;
    } while (lVar10 != 0);
  }
  return;
}


// ==== 015f235c  FUN_015f235c  size=1324

void FUN_015f235c(int *param_1,int param_2,int *param_3,long *param_4,long *param_5,
                 undefined8 param_6)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *__dest;
  ulong uVar8;
  ulong extraout_x1;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long *plVar12;
  void *pvVar13;
  undefined8 *puVar14;
  long *plVar15;
  size_t __n;
  long lVar16;
  long lVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 local_68;
  uint local_64;
  
  pvVar13 = (void *)*param_5;
  __n = param_5[1] - (long)pvVar13;
  iVar7 = param_2 - (int)((long)__n >> 4);
  uVar18 = (uint)((ulong)(param_4[1] - *param_4) >> 4);
  if ((int)uVar18 <= iVar7) {
    FUN_00bf8ad8(param_5);
    return;
  }
  if ((ulong)(param_5[2] - (long)pvVar13 >> 4) < (ulong)(long)param_2) {
    if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar17 = (long)param_2 * 0x10;
    __dest = (void *)FUN_0068b3fc(lVar17);
    if (0 < (long)__n) {
      memcpy(__dest,pvVar13,__n);
    }
    *param_5 = (long)__dest;
    param_5[1] = (long)((long)__dest + ((long)__n >> 4) * 0x10);
    param_5[2] = (long)((long)__dest + lVar17);
    if (pvVar13 != (void *)0x0) {
      free(pvVar13);
    }
  }
  iVar4 = param_1[2];
  if (iVar4 <= iVar7) {
    if (0 < iVar4) {
      lVar9 = 0;
      lVar17 = 0;
      do {
        lVar17 = lVar17 + 1;
        puVar2 = (undefined8 *)(*(long *)(param_1 + 6) + lVar9);
        lVar9 = lVar9 + 0x18;
        puVar2[1] = *puVar2;
        uVar18 = param_1[2];
      } while (lVar17 < (int)uVar18);
      if (0 < (int)uVar18) {
        memset(*(void **)(param_1 + 4),0,(ulong)uVar18 << 2);
      }
    }
    plVar15 = (long *)(param_1 + 8);
    *(long *)(param_1 + 10) = *plVar15;
    local_90 = (void *)((ulong)local_90._4_4_ << 0x20);
    lVar17 = *param_4;
    if (param_4[1] != lVar17) {
      uVar10 = 0;
      iVar6 = 0;
      if (iVar4 != 0) {
        iVar6 = iVar7 / iVar4;
      }
      do {
        pfVar1 = (float *)(lVar17 + uVar10 * 0x10);
        uVar18 = (int)((*pfVar1 * (float)*param_1) / (float)(long)*param_3) +
                 *param_1 * (int)((pfVar1[1] * (float)(long)param_1[1]) / (float)(long)param_3[1]);
        uVar10 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar18 << 2;
        iVar7 = *(int *)(*(long *)(param_1 + 4) + uVar10);
        lVar17 = (long)(int)uVar18;
        *(int *)(*(long *)(param_1 + 4) + uVar10) = iVar7 + 1;
        if (iVar7 < iVar6) {
          lVar9 = *(long *)(param_1 + 6) + lVar17 * 0x18;
          plVar12 = (long *)(lVar9 + 8);
          puVar11 = (undefined4 *)*plVar12;
          if (puVar11 == *(undefined4 **)(lVar9 + 0x10)) {
            plVar12 = (long *)(*(long *)(param_1 + 6) + lVar17 * 0x18);
LAB_015f26ac:
            FUN_006c160c(plVar12,&local_90);
          }
          else {
            *puVar11 = (int)local_90;
            *plVar12 = (long)(puVar11 + 1);
          }
        }
        else {
          iVar7 = FUN_00731d68(param_6,0);
          if (iVar7 < iVar6) {
            puVar11 = *(undefined4 **)(param_1 + 10);
            if (puVar11 == *(undefined4 **)(param_1 + 0xc)) {
              FUN_006c160c(plVar15);
            }
            else {
              *puVar11 = *(undefined4 *)
                          (*(long *)(*(long *)(param_1 + 6) + lVar17 * 0x18) + (long)iVar7 * 4);
              *(undefined4 **)(param_1 + 10) = puVar11 + 1;
            }
            *(int *)(*(long *)(*(long *)(param_1 + 6) + lVar17 * 0x18) + (long)iVar7 * 4) =
                 (int)local_90;
          }
          else {
            puVar11 = *(undefined4 **)(param_1 + 10);
            plVar12 = plVar15;
            if (puVar11 == *(undefined4 **)(param_1 + 0xc)) goto LAB_015f26ac;
            *puVar11 = (int)local_90;
            *(undefined4 **)(param_1 + 10) = puVar11 + 1;
          }
        }
        uVar10 = (long)(int)local_90 + 1;
        local_90 = (void *)CONCAT44(local_90._4_4_,(int)uVar10);
        lVar17 = *param_4;
      } while (uVar10 < (ulong)(param_4[1] - lVar17 >> 4));
    }
    iVar7 = param_1[2];
    if (0 < iVar7) {
      lVar9 = *(long *)(param_1 + 6);
      lVar17 = 0;
      do {
        plVar12 = (long *)(lVar9 + lVar17 * 0x18);
        lVar16 = *plVar12;
        if (plVar12[1] != lVar16) {
          uVar10 = 0;
          do {
            puVar14 = (undefined8 *)param_5[1];
            puVar2 = (undefined8 *)(*param_4 + (long)*(int *)(lVar16 + uVar10 * 4) * 0x10);
            if (puVar14 == (undefined8 *)param_5[2]) {
              FUN_00732258(param_5);
            }
            else {
              uVar19 = *puVar2;
              puVar14[1] = puVar2[1];
              *puVar14 = uVar19;
              param_5[1] = (long)(puVar14 + 2);
            }
            lVar9 = *(long *)(param_1 + 6);
            uVar10 = uVar10 + 1;
            plVar12 = (long *)(lVar9 + lVar17 * 0x18);
            lVar16 = *plVar12;
          } while (uVar10 < (ulong)(plVar12[1] - lVar16 >> 2));
          iVar7 = param_1[2];
        }
        lVar17 = lVar17 + 1;
      } while (lVar17 < iVar7);
    }
    uVar18 = param_2 - (int)((ulong)(param_5[1] - *param_5) >> 4);
    if ((int)uVar18 < 1) {
      return;
    }
    lVar17 = *(long *)(param_1 + 8);
    lVar9 = *(long *)(param_1 + 10);
    uVar10 = 0;
    do {
      lVar16 = uVar10 * 4;
      uVar8 = FUN_00731d68(param_6,uVar10 & 0xffffffff,(int)((ulong)(lVar9 - lVar17) >> 2) + -1);
      uVar8 = -(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar8 & 0xffffffff) << 2;
      uVar5 = *(undefined4 *)(lVar17 + lVar16);
      uVar10 = uVar10 + 1;
      *(undefined4 *)(lVar17 + lVar16) = *(undefined4 *)(lVar17 + uVar8);
      *(undefined4 *)(lVar17 + uVar8) = uVar5;
    } while (uVar18 != uVar10);
    lVar17 = 0;
    lVar9 = (ulong)uVar18 * 4;
    do {
      while( true ) {
        puVar14 = (undefined8 *)param_5[1];
        puVar2 = (undefined8 *)(*param_4 + (long)*(int *)(*plVar15 + lVar17) * 0x10);
        if (puVar14 != (undefined8 *)param_5[2]) break;
        FUN_00732258(param_5);
        lVar17 = lVar17 + 4;
        if (lVar9 - lVar17 == 0) {
          return;
        }
      }
      uVar19 = *puVar2;
      puVar14[1] = puVar2[1];
      *puVar14 = uVar19;
      param_5[1] = (long)(puVar14 + 2);
      lVar17 = lVar17 + 4;
    } while (lVar9 - lVar17 != 0);
    return;
  }
  local_64 = uVar18 - iVar7;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  local_70 = 0x3f800000;
  puVar2 = local_80;
  if (local_64 < uVar18) {
    do {
                    /* try { // try from 015f2480 to 015f24b3 has its CatchHandler @ 015f288c */
      local_68 = FUN_00731d68(param_6,0);
      FUN_00e99014(&local_90,&local_68,&local_68);
      if ((extraout_x1 & 1) == 0) {
        FUN_00e99014(&local_90,&local_64,&local_64);
      }
      local_64 = local_64 + 1;
    } while (local_64 < uVar18);
    puVar14 = local_80;
    if (local_80 == (undefined8 *)0x0) goto LAB_015f2810;
    do {
      puVar3 = (undefined8 *)param_5[1];
      puVar2 = (undefined8 *)(*param_4 + (ulong)*(uint *)(puVar14 + 2) * 0x10);
      if (puVar3 == (undefined8 *)param_5[2]) {
                    /* try { // try from 015f2870 to 015f2877 has its CatchHandler @ 015f2888 */
        FUN_00732258(param_5);
      }
      else {
        uVar19 = *puVar2;
        puVar3[1] = puVar2[1];
        *puVar3 = uVar19;
        param_5[1] = (long)(puVar3 + 2);
      }
      puVar14 = (undefined8 *)*puVar14;
      puVar2 = local_80;
    } while (puVar14 != (undefined8 *)0x0);
  }
  while (puVar2 != (undefined8 *)0x0) {
    pvVar13 = (void *)*puVar2;
    free(puVar2);
    puVar2 = (undefined8 *)pvVar13;
  }
LAB_015f2810:
  pvVar13 = local_90;
  local_90 = (void *)0x0;
  if (pvVar13 != (void *)0x0) {
    free(pvVar13);
  }
  return;
}


// ==== 015f28c0  FUN_015f28c0  size=168

void FUN_015f28c0(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  
  iVar3 = (int)(((double)param_2 + 0.5) / (double)param_4);
  iVar6 = (int)(((double)param_3 + 0.5) / (double)param_4);
  *param_1 = iVar3;
  param_1[1] = iVar6;
  param_1[2] = param_4;
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 6);
  uVar4 = (ulong)(iVar3 * iVar6);
  uVar7 = (long)piVar2 - (long)piVar1 >> 3;
  if (uVar7 < uVar4) {
    FUN_0069f664(param_1 + 4,uVar4 - uVar7);
    piVar1 = *(int **)(param_1 + 4);
    piVar2 = *(int **)(param_1 + 6);
  }
  else if (uVar4 < uVar7) {
    piVar2 = piVar1 + uVar4 * 2;
    *(int **)(param_1 + 6) = piVar2;
  }
  if (0 < (long)piVar2 - (long)piVar1) {
    iVar3 = param_1[0xb];
    lVar5 = ((ulong)((long)piVar2 - (long)piVar1) >> 3) + 1;
    do {
      lVar5 = lVar5 + -1;
      *piVar1 = iVar3;
      piVar1[1] = -0x40800000;
      piVar1 = piVar1 + 2;
    } while (1 < lVar5);
  }
  return;
}


// ==== 015f2968  FUN_015f2968  size=40

void FUN_015f2968(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[2];
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_3 / iVar1;
  }
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = param_2 / iVar1;
  }
  uVar2 = iVar4 + iVar3 * *param_1;
  *(int *)(*(long *)(param_1 + 4) +
          (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3)) = param_1[10];
  return;
}


// ==== 015f2990  FUN_015f2990  size=76

void FUN_015f2990(float param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  
  iVar2 = param_2[2];
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = param_4 / iVar2;
  }
  iVar4 = 0;
  if (iVar2 != 0) {
    iVar4 = param_3 / iVar2;
  }
  iVar4 = iVar4 + iVar3 * *param_2;
  pfVar5 = (float *)(*(long *)(param_2 + 4) + (long)iVar4 * 8 + 4);
  if (*pfVar5 < param_1) {
    piVar1 = (int *)(*(long *)(param_2 + 4) + (long)iVar4 * 8);
    if (*piVar1 != param_2[10]) {
      *piVar1 = param_5;
    }
    *pfVar5 = param_1;
  }
  return;
}


// ==== 015f29dc  FUN_015f29dc  size=132

void FUN_015f29dc(undefined8 *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long local_50;
  long lStack_48;
  long lStack_40;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  
  FUN_01739668(&local_50);
  plVar2 = (long *)FUN_0068b3fc(0x5f8);
  puVar1 = PTR_DAT_019a66f0 + 0x10;
  *(undefined8 *)((long)plVar2 + 0x2c) = uStack_2c;
  *(ulong *)((long)plVar2 + 0x24) = CONCAT44(uStack_30,local_34);
  *plVar2 = (long)puVar1;
  plVar2[2] = lStack_48;
  plVar2[1] = local_50;
  plVar2[4] = CONCAT44(local_34,uStack_38);
  plVar2[3] = lStack_40;
  *(undefined1 *)(plVar2 + 7) = 0;
  if (0 < (int)plVar2[5]) {
                    /* try { // try from 015f2a40 to 015f2a43 has its CatchHandler @ 015f2a60 */
    FUN_016dd3b4(plVar2 + 8,(int)plVar2[5],*(undefined1 *)((long)plVar2 + 0x2c),(int)plVar2[6]);
    *(undefined1 *)(plVar2 + 7) = 1;
  }
  *param_1 = plVar2;
  return;
}


// ==== 015f2a80  FUN_015f2a80  size=32

void FUN_015f2a80(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a66f0 + 0x10);
  if ((char)param_1[7] != '\0') {
    *(undefined1 *)(param_1 + 7) = 0;
  }
  return;
}


// ==== 015f2aa0  FUN_015f2aa0  size=272

void FUN_015f2aa0(long param_1,undefined8 param_2,undefined1 *param_3)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined1 local_78 [4];
  char local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_1 + 0x18) == '\0') {
    FUN_0167435c(local_78,0x3f800000,param_1 + 8,param_2,1);
    *param_3 = local_78[0];
    if (param_3[4] == '\0') {
      if (local_74 != '\0') {
        *(undefined8 *)(param_3 + 0x10) = uStack_68;
        *(undefined8 *)(param_3 + 8) = local_70;
        *(undefined8 *)(param_3 + 0x20) = uStack_58;
        *(undefined8 *)(param_3 + 0x18) = uStack_60;
        param_3[4] = 1;
        *(undefined8 *)(param_3 + 0x48) = local_30;
        *(undefined8 *)(param_3 + 0x40) = uStack_38;
        *(undefined8 *)(param_3 + 0x38) = uStack_40;
        *(undefined8 *)(param_3 + 0x30) = uStack_48;
        *(undefined8 *)(param_3 + 0x28) = local_50;
      }
      cVar1 = *(char *)(param_1 + 0x38);
    }
    else if (local_74 == '\0') {
      param_3[4] = 0;
      cVar1 = *(char *)(param_1 + 0x38);
    }
    else {
      *(undefined8 *)(param_3 + 0x10) = uStack_68;
      *(undefined8 *)(param_3 + 8) = local_70;
      *(undefined8 *)(param_3 + 0x20) = uStack_58;
      *(undefined8 *)(param_3 + 0x18) = uStack_60;
      *(undefined8 *)(param_3 + 0x48) = local_30;
      *(undefined8 *)(param_3 + 0x40) = uStack_38;
      *(undefined8 *)(param_3 + 0x38) = uStack_40;
      *(undefined8 *)(param_3 + 0x30) = uStack_48;
      *(undefined8 *)(param_3 + 0x28) = local_50;
      cVar1 = *(char *)(param_1 + 0x38);
    }
    if ((cVar1 != '\0') && (uVar3 = FUN_016dd554(param_1 + 0x40), (uVar3 & 1) != 0)) {
      *param_3 = 0;
    }
  }
  else {
    *param_3 = 1;
    if (param_3[4] != '\0') {
      param_3[4] = 0;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015f2bb0  FUN_015f2bb0  size=20

void FUN_015f2bb0(long param_1)

{
  if (*(char *)(param_1 + 0x38) != '\0') {
    FUN_016dd798(param_1 + 0x40);
    return;
  }
  return;
}


// ==== 015f2c04  FUN_015f2c04  size=64

void FUN_015f2c04(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined1 auStack_68 [72];
  
  FUN_01739780(auStack_68);
  uVar1 = FUN_0068b3fc(0x7a8);
                    /* try { // try from 015f2c28 to 015f2c2f has its CatchHandler @ 015f2c44 */
  FUN_015f2c58(uVar1,auStack_68);
  *param_1 = uVar1;
  return;
}


// ==== 015f2c58  FUN_015f2c58  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015f2c58(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  undefined7 uStack_30;
  undefined1 uStack_29;
  undefined7 uStack_28;
  
  lVar2 = _UNK_004105e8;
  lVar1 = _DAT_004105e0;
  *param_1 = (long)(PTR_DAT_019a6710 + 0x10);
  lVar4 = _UNK_00416c58;
  lVar3 = _DAT_00416c50;
  lVar13 = param_2[1];
  lVar12 = *param_2;
  lVar11 = param_2[3];
  lVar10 = param_2[2];
  lVar5 = param_2[8];
  lVar7 = param_2[5];
  lVar6 = param_2[4];
  lVar9 = param_2[7];
  lVar8 = param_2[6];
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0x3c75c28f00000006;
  param_1[2] = lVar13;
  param_1[1] = lVar12;
  param_1[9] = lVar5;
  param_1[0xe] = 0x3fc5555553e6d457;
  param_1[0xd] = lVar2;
  param_1[0xc] = lVar1;
  param_1[0x10] = lVar4;
  param_1[0xf] = lVar3;
  *(undefined4 *)(param_1 + 0x12) = 0x1e;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  param_1[8] = lVar9;
  param_1[7] = lVar8;
  param_1[6] = lVar7;
  param_1[5] = lVar6;
  param_1[4] = lVar11;
  param_1[3] = lVar10;
  *(undefined2 *)((long)param_1 + 0x94) = 0;
  *(undefined1 *)((long)param_1 + 0x96) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0xf3] = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  if (((char)param_1[1] == '\0') && ((PTR_PTR_019a6700[0x10] & 0xe) != 0)) {
                    /* try { // try from 015f2d20 to 015f2d33 has its CatchHandler @ 015f2dac */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a6700,*(undefined8 *)(PTR_PTR_019a6700 + 8),
                       "Map Tracking Health monitor is disabled. Will always assume tracking is good!"
                       ,0x4d);
  }
  if (0 < (int)param_1[8]) {
    if ((char)param_1[0x13] != '\0') {
      *(undefined1 *)(param_1 + 0x13) = 0;
    }
                    /* try { // try from 015f2d58 to 015f2d5b has its CatchHandler @ 015f2db0 */
    FUN_016dd3b4(param_1 + 0x14,(int)param_1[8],*(undefined1 *)((long)param_1 + 0x44),
                 (int)param_1[9]);
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  if ((*(char *)((long)param_1 + 0x4c) != '\0') || (*(char *)((long)param_1 + 0x4d) != '\0')) {
                    /* try { // try from 015f2d74 to 015f2d7b has its CatchHandler @ 015f2db4 */
    FUN_0173996c(&local_68);
    *(ulong *)((long)param_1 + 0x8f) = CONCAT71(uStack_28,uStack_29);
    param_1[0xf] = lStack_40;
    param_1[0xe] = local_48;
    param_1[0x11] = CONCAT17(uStack_29,uStack_30);
    param_1[0x10] = local_38;
    param_1[0xb] = lStack_60;
    param_1[10] = local_68;
    param_1[0xd] = lStack_50;
    param_1[0xc] = local_58;
  }
  return;
}


// ==== 015f2dc8  FUN_015f2dc8  size=36

void FUN_015f2dc8(long param_1)

{
  if (*(char *)(param_1 + 0x98) != '\0') {
    FUN_016dd798(param_1 + 0xa0);
  }
  *(undefined8 *)(param_1 + 0x798) = 0;
  return;
}


// ==== 015f2dec  FUN_015f2dec  size=136

undefined8 FUN_015f2dec(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if ((*(char *)(param_1 + 0x98) != '\0') &&
     (uVar1 = FUN_016dd554(param_1 + 0xa0), (uVar1 & 1) != 0)) {
    lVar2 = *(long *)(param_1 + 0x798) << 5;
    if (lVar2 != 0) {
      puVar3 = (undefined8 *)(param_1 + 0x668);
      do {
        *(undefined1 *)(puVar3 + -1) = 1;
        *puVar3 = 0xffffffffffffffff;
        puVar3[1] = 0xffffffffffffffff;
        lVar2 = lVar2 + -0x20;
        puVar3 = puVar3 + 4;
      } while (lVar2 != 0);
    }
    if ((PTR_PTR_019a6700[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a6700,*(undefined8 *)(PTR_PTR_019a6700 + 8),
                         "Debug: Enforce lost map tracking.",0x21);
    }
    return 1;
  }
  return 0;
}


// ==== 015f2e74  FUN_015f2e74  size=456

void FUN_015f2e74(long param_1,int *param_2,undefined8 param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  uStack_38 = *(ulong *)(param_1 + 0x798);
  uVar4 = (uint)uStack_38;
  piVar1 = (int *)(param_1 + 0x658);
joined_r0x015f2e9c:
  uVar4 = uVar4 - 1;
  if (-1 < (int)uVar4) {
    piVar2 = piVar1 + (ulong)uVar4 * 8;
    lVar8 = *(long *)(param_2 + 0x14) * 8;
    if (lVar8 != 0) {
      piVar6 = param_2;
      do {
        if ((*piVar6 == *piVar2) && (piVar6[1] == piVar2[1])) {
          if (piVar6 != param_2 + *(long *)(param_2 + 0x14) * 2) goto joined_r0x015f2e9c;
          break;
        }
        lVar8 = lVar8 + -8;
        piVar6 = piVar6 + 2;
      } while (lVar8 != 0);
    }
    memmove(piVar2,piVar2 + 8,(long)piVar1 + (uStack_38 * 0x20 - (long)(piVar2 + 8)));
    uStack_38 = *(long *)(param_1 + 0x798) - 1;
    *(ulong *)(param_1 + 0x798) = uStack_38;
    goto joined_r0x015f2e9c;
  }
  uStack_48 = *(ulong *)(param_2 + 0x14);
  if (uStack_48 != 0) {
    uVar5 = 0;
    do {
      uVar7 = *(undefined8 *)(param_2 + uVar5 * 2);
      lVar8 = uStack_38 * 0x20;
      piVar2 = piVar1 + uStack_38 * 8;
      piVar6 = piVar1;
      if (lVar8 == 0) {
        if (piVar1 == piVar2) goto LAB_015f2eb4;
LAB_015f2f48:
        if ((int)((ulong)((long)piVar6 - (long)piVar1) >> 5) == -1) goto LAB_015f2eb4;
      }
      else {
        do {
          if ((*piVar6 == (int)uVar7) && (piVar6[1] == (int)((ulong)uVar7 >> 0x20))) {
            if (piVar6 != piVar2) goto LAB_015f2f48;
            break;
          }
          lVar8 = lVar8 + -0x20;
          piVar6 = piVar6 + 8;
        } while (lVar8 != 0);
LAB_015f2eb4:
        uVar3 = *(undefined1 *)(param_4 + uVar5);
        *(ulong *)(param_1 + 0x798) = uStack_38 + 1;
        *(undefined8 *)piVar2 = uVar7;
        *(undefined1 *)(piVar1 + uStack_38 * 8 + 2) = uVar3;
        (piVar1 + uStack_38 * 8 + 4)[0] = -1;
        (piVar1 + uStack_38 * 8 + 4)[1] = -1;
        (piVar1 + uStack_38 * 8 + 6)[0] = -1;
        (piVar1 + uStack_38 * 8 + 6)[1] = -1;
        *(int *)(param_1 + 0x7a0) = *(int *)(param_1 + 0x7a0) + 1;
        uStack_48 = *(ulong *)(param_2 + 0x14);
      }
      uStack_38 = *(ulong *)(param_1 + 0x798);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uStack_48);
  }
  if (uStack_48 == uStack_38) {
    return;
  }
  local_50 = "submapIds.size()";
  local_40 = "mapTrackingHealthStates_.size()";
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("submapIds.size() == mapTrackingHealthStates_.size()",&local_50,&DAT_0040e0d9,0);
}


// ==== 015f303c  FUN_015f303c  size=1204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015f303c(long param_1,long param_2,byte *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  byte *pbVar14;
  int *piVar15;
  ulong uVar16;
  undefined8 local_100 [10];
  long local_b0;
  undefined7 local_a8;
  undefined1 uStack_a1;
  byte bStack_a0;
  undefined1 uStack_9f;
  char cStack_9e;
  char local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_b0 = 0;
  lVar13 = **(long **)(param_2 + 0x9b0);
  if (lVar13 != 0) {
    puVar10 = *(undefined8 **)(param_2 + 0x9a0);
    local_100[0] = *puVar10;
    local_b0 = 1;
    if (lVar13 != 1) {
      lVar13 = lVar13 * 8 + -8;
      do {
        puVar10 = puVar10 + 1;
        lVar13 = lVar13 + -8;
        puVar1 = local_100 + local_b0;
        local_b0 = local_b0 + 1;
        *puVar1 = *puVar10;
      } while (lVar13 != 0);
    }
  }
  if ((**(long **)(param_2 + 0x9d0) == -1) ||
     ((*(long *)(param_2 + 0x9c0) == 0 && (**(long **)(param_2 + 0x9d0) != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_015f2e74(param_1,local_100);
  uVar11 = *(ulong *)(param_3 + 0x288);
  *param_3 = 0;
  if (uVar11 != 0) {
    uVar16 = uVar11 - 1;
    if (uVar16 != 0) {
      lVar13 = uVar11 * 0x40 + -0x2c;
      uVar12 = uVar16 >> 0x3a;
      pbVar14 = (byte *)(uVar16 * 0x40);
      uVar16 = 0;
      if ((pbVar14 < param_3 + lVar13 || (long)pbVar14 - (long)(param_3 + lVar13) == 0) &&
         (uVar12 == 0)) {
        uVar12 = 0;
        uVar16 = uVar11 & 0xfffffffffffffffe;
        pbVar14 = param_3 + lVar13;
        do {
          bVar4 = param_3[(uVar11 + (uVar12 ^ 0x3fffffffffffffe)) * 0x40 + 0x14];
          if (*pbVar14 != 0) {
            *pbVar14 = 0;
          }
          if (bVar4 != 0) {
            param_3[(uVar11 + (uVar12 ^ 0x3fffffffffffffe)) * 0x40 + 0x14] = 0;
          }
          uVar12 = uVar12 + 2;
          pbVar14 = pbVar14 + -0x80;
        } while (uVar16 != uVar12);
        if (uVar11 == uVar16) goto LAB_015f31b0;
      }
    }
    lVar13 = uVar11 - uVar16;
    pbVar14 = param_3 + uVar11 * 0x40 + uVar16 * -0x40 + -0x2c;
    do {
      if (*pbVar14 != 0) {
        *pbVar14 = 0;
      }
      lVar13 = lVar13 + -1;
      pbVar14 = pbVar14 + -0x40;
    } while (lVar13 != 0);
  }
LAB_015f31b0:
  param_3[0x288] = 0;
  param_3[0x289] = 0;
  param_3[0x28a] = 0;
  param_3[0x28b] = 0;
  param_3[0x28c] = 0;
  param_3[0x28d] = 0;
  param_3[0x28e] = 0;
  param_3[0x28f] = 0;
  if (**(long **)(param_2 + 0x9b0) != 0) {
    uVar16 = 0;
    uVar11 = 0;
    piVar2 = (int *)(param_1 + 0x658);
    do {
      lVar13 = *(long *)(param_1 + 0x798) * 0x20;
      if (lVar13 != 0) {
        piVar3 = (int *)(*(long *)(param_2 + 0x9a0) + uVar16 * 8);
        piVar15 = piVar2;
        do {
          if ((*piVar15 == *piVar3) && (piVar15[1] == piVar3[1])) {
            if (piVar15 != piVar2 + *(long *)(param_1 + 0x798) * 8) {
              uVar12 = (ulong)((long)piVar15 - (long)piVar2) >> 5;
              goto LAB_015f3270;
            }
            break;
          }
          lVar13 = lVar13 + -0x20;
          piVar15 = piVar15 + 8;
        } while (lVar13 != 0);
      }
      uVar12 = 0xffffffffffffffff;
LAB_015f3270:
      FUN_015f34f0(&local_a8,param_1,param_2,uVar16 & 0xffffffff,
                   (long)piVar2 + ((long)(uVar12 << 0x20) >> 0x1b));
      lVar13 = *(long *)(param_3 + 0x288);
      *param_3 = *param_3 | bStack_a0;
      *(long *)(param_3 + 0x288) = lVar13 + 1;
      pbVar14 = param_3 + lVar13 * 0x40 + 8;
      *(uint *)(pbVar14 + 7) = CONCAT13(cStack_9e,CONCAT12(uStack_9f,CONCAT11(bStack_a0,uStack_a1)))
      ;
      *(ulong *)pbVar14 = CONCAT17(uStack_a1,local_a8);
      pbVar14[0xc] = 0;
      if (local_9c != '\0') {
        *(undefined8 *)(pbVar14 + 0x28) = uStack_80;
        *(undefined8 *)(pbVar14 + 0x20) = local_88;
        *(undefined8 *)(pbVar14 + 0x38) = uStack_70;
        *(undefined8 *)(pbVar14 + 0x30) = uStack_78;
        *(undefined8 *)(pbVar14 + 0x18) = uStack_90;
        *(undefined8 *)(pbVar14 + 0x10) = local_98;
        pbVar14[0xc] = 1;
      }
      uVar16 = uVar16 + 1;
      uVar11 = ((ulong)bStack_a0 ^ 1) + (uVar11 & 0xffffffff);
    } while (uVar16 < **(ulong **)(param_2 + 0x9b0));
    bVar6 = cStack_9e == '\x03';
    if (*(char *)(param_1 + 0x4e) != '\0') {
      bVar6 = cStack_9e != '\0';
    }
    if ((((int)uVar11 != 0) && (**(ulong **)(param_2 + 0x9b0) == uVar11)) &&
       ((PTR_PTR_019a6700[0x10] & 0xf) != 0)) {
      if (((DAT_01a3cec0 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_01a3cec0), iVar8 != 0)) {
        DAT_01a3cef0 = 0;
        DAT_01a3cee8 = _UNK_00416538;
        DAT_01a3cee0 = _DAT_00416530;
        FUN_01921464(&DAT_01a3cec0);
      }
      lVar9 = FUN_018f5418();
      lVar13 = DAT_01a3cee0;
      if ((lVar9 < DAT_01a3cee0) ||
         (lVar9 = FUN_0192a4f0(DAT_01a3cee0,DAT_01a3cee8 + lVar9), lVar9 != lVar13)) {
        FUN_0192a790(1,&DAT_01a3cef0);
      }
      else {
        uVar7 = FUN_0192a640(0,&DAT_01a3cef0);
        FUN_006bebd8(PTR_PTR_019a6700,1,"{}All submaps have bad map tracking!",0x24,uVar7);
      }
    }
    if (bVar6) goto LAB_015f3450;
  }
  if ((PTR_PTR_019a6700[0x10] & 0xe) != 0) {
    if (((DAT_01a3cec8 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_01a3cec8), iVar8 != 0)) {
      DAT_01a3cf10 = 0;
      DAT_01a3cf08 = _UNK_0040fba8;
      DAT_01a3cf00 = _DAT_0040fba0;
      FUN_01921464(&DAT_01a3cec8);
    }
    lVar9 = FUN_018f5418();
    lVar13 = DAT_01a3cf00;
    if ((lVar9 < DAT_01a3cf00) ||
       (lVar9 = FUN_0192a4f0(DAT_01a3cf00,DAT_01a3cf08 + lVar9), lVar9 != lVar13)) {
      FUN_0192a790(1,&DAT_01a3cf10);
    }
    else {
      uVar7 = FUN_0192a640(0,&DAT_01a3cf10);
      FUN_006bebd8(PTR_PTR_019a6700,2,"{}Map tracking did not run.",0x1b,uVar7);
    }
  }
LAB_015f3450:
  *(undefined4 *)(param_3 + 0x290) = *(undefined4 *)(param_1 + 0x7a0);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015f34f0  FUN_015f34f0  size=616

void FUN_015f34f0(undefined8 *param_1,long param_2,long param_3,int param_4,undefined8 *param_5)

{
  undefined1 uVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 uVar8;
  
  *(undefined1 *)((long)param_1 + 10) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 1) = 0x101;
  lVar7 = (long)param_4;
  *param_1 = *param_5;
  uVar1 = *(undefined1 *)(*(long *)(param_3 + 0xe28) + lVar7);
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((long)param_1 + 10) = uVar1;
  cVar5 = *(char *)(param_5 + 1);
  *(char *)((long)param_1 + 9) = cVar5;
  if (*(char *)(param_2 + 0x98) != '\0') {
                    /* try { // try from 015f3554 to 015f35af has its CatchHandler @ 015f3760 */
    uVar2 = FUN_016dd554(param_2 + 0xa0);
    if ((uVar2 & 1) != 0) {
      lVar7 = *(long *)(param_2 + 0x798) << 5;
      if (lVar7 != 0) {
        puVar6 = (undefined8 *)(param_2 + 0x668);
        do {
          *(undefined1 *)(puVar6 + -1) = 1;
          *puVar6 = 0xffffffffffffffff;
          puVar6[1] = 0xffffffffffffffff;
          lVar7 = lVar7 + -0x20;
          puVar6 = puVar6 + 4;
        } while (lVar7 != 0);
      }
      if ((PTR_PTR_019a6700[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a6700,*(undefined8 *)(PTR_PTR_019a6700 + 8),
                           "Debug: Enforce lost map tracking.",0x21);
      }
      *(undefined2 *)(param_1 + 1) = 0x100;
      *(undefined1 *)((long)param_1 + 10) = 0;
      if (*(char *)((long)param_1 + 0xc) == '\0') {
        param_1[5] = 0;
        param_1[4] = 0;
        param_1[7] = 0;
        param_1[6] = 0;
        param_1[3] = 0;
        param_1[2] = 0;
        *(undefined1 *)((long)param_1 + 0xc) = 1;
      }
      else {
        param_1[5] = 0;
        param_1[4] = 0;
        param_1[7] = 0;
        param_1[6] = 0;
        param_1[3] = 0;
        param_1[2] = 0;
      }
      *(undefined1 *)(param_1 + 3) = 0;
      *(undefined1 *)((long)param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 6) = 0;
      *(undefined8 *)((long)param_1 + 0x1c) = 0xffffffffffffffff;
      param_1[2] = 0x7fc000007fc00000;
      param_1[5] = 0x7fc000007fc00000;
      *(undefined8 *)((long)param_1 + 0x34) = 0x7fc000007fc00000;
      *(undefined1 *)((long)param_1 + 0x3c) = 0;
      return;
    }
    cVar5 = *(char *)(param_5 + 1);
  }
  uVar8 = 0x3f800000;
  if (cVar5 != '\x03') {
    uVar8 = *(undefined4 *)(param_2 + 0x34);
  }
  pcVar3 = (char *)(param_2 + 8);
  if (*pcVar3 == '\0') {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else if (*(char *)((long)param_1 + 10) == '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((long)param_1 + 10) = 0;
    if (*(char *)((long)param_1 + 0xc) == '\0') {
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      *(undefined1 *)((long)param_1 + 0xc) = 1;
    }
    else {
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[3] = 0;
      param_1[2] = 0;
    }
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    *(undefined8 *)((long)param_1 + 0x1c) = 0xffffffffffffffff;
    param_1[2] = 0x7fc000007fc00000;
    param_1[5] = 0x7fc000007fc00000;
    *(undefined8 *)((long)param_1 + 0x34) = 0x7fc000007fc00000;
    *(undefined1 *)((long)param_1 + 0x3c) = 0;
  }
  else {
    if (((*(char *)(param_2 + 0x4c) != '\0') || (pcVar4 = pcVar3, *(char *)(param_2 + 0x4d) != '\0')
        ) && (pcVar4 = (char *)(param_2 + 0x50), cVar5 != '\x02')) {
      pcVar4 = pcVar3;
    }
                    /* try { // try from 015f3658 to 015f365f has its CatchHandler @ 015f3758 */
    FUN_015f3770(uVar8,*(undefined4 *)(param_3 + 0xe20),pcVar4,
                 *(long *)(param_3 + 0xe88) + lVar7 * 0x30,
                 *(undefined4 *)(*(long *)(param_3 + 0xe48) + lVar7 * 4),
                 *(undefined4 *)(*(long *)(param_3 + 0xe68) + lVar7 * 4),
                 *(long *)(param_3 + 0x9a0) + lVar7 * 8,param_1);
  }
                    /* try { // try from 015f3730 to 015f3743 has its CatchHandler @ 015f375c */
  FUN_015f39d4(param_2,param_3,param_5,param_1);
  return;
}


// ==== 015f3770  FUN_015f3770  size=612

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015f3770(float param_1,float param_2,long param_3,char *param_4,int param_5,int param_6,
                 undefined8 *param_7,long param_8)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  bVar1 = *(char *)(param_8 + 10) != '\x03';
  if (*(char *)(param_3 + 0x46) != '\0') {
    bVar1 = *(char *)(param_8 + 10) < '\x02';
  }
  if (bVar1) {
    if ((PTR_PTR_019a6700[0x10] & 0xe) != 0) {
      if (((DAT_01a3ced0 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a3ced0), iVar5 != 0)) {
        DAT_01a3cf30 = 0;
        DAT_01a3cf28 = _UNK_0040fba8;
        DAT_01a3cf20 = _DAT_0040fba0;
        FUN_01921464(&DAT_01a3ced0);
      }
      lVar4 = FUN_018f5418();
      lVar2 = DAT_01a3cf20;
      if ((lVar4 < DAT_01a3cf20) ||
         (lVar4 = FUN_0192a4f0(DAT_01a3cf20,DAT_01a3cf28 + lVar4), lVar4 != lVar2)) {
        FUN_0192a790(1,&DAT_01a3cf30);
      }
      else {
        uVar3 = FUN_0192a640(0,&DAT_01a3cf30);
        FUN_015f3be0(PTR_PTR_019a6700,2,
                     "{}Bad map tracking: map tracking failed @ {} with status: {}",0x3c,uVar3,
                     *param_7,*(undefined1 *)(param_8 + 10));
      }
    }
    *(undefined1 *)(param_8 + 8) = 0;
  }
  if (*param_4 == '\0') {
    uVar3 = 1;
    fVar7 = NAN;
    fVar6 = *(float *)(param_3 + 8) / param_1;
  }
  else {
    fVar7 = SQRT(*(float *)(param_4 + 0x20) +
                 *(float *)(param_4 + 0x20) *
                 (*(float *)(param_4 + 0x24) +
                 *(float *)(param_4 + 0x24) *
                 *(float *)(param_4 + 0x28) * *(float *)(param_4 + 0x28)));
    fVar6 = *(float *)(param_3 + 8) / param_1;
    if (fVar6 <= fVar7) {
      uVar3 = 0;
      *(undefined1 *)(param_8 + 8) = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  fVar8 = *(float *)(param_3 + 0x34) * param_1;
  if (param_2 < fVar8) {
    *(undefined1 *)(param_8 + 8) = 0;
  }
  iVar5 = (int)((float)*(int *)(param_3 + 4) * param_1);
  if (param_5 < iVar5) {
    *(undefined1 *)(param_8 + 8) = 0;
  }
  fVar9 = (float)param_6 / (float)(param_6 + param_5);
  param_1 = *(float *)(param_3 + 0x28) / param_1;
  if (param_1 <= fVar9) {
    *(undefined1 *)(param_8 + 8) = 0;
  }
  *(undefined4 *)(param_8 + 0x18) = uVar3;
  *(uint *)(param_8 + 0x30) = (uint)(fVar9 < param_1);
  *(float *)(param_8 + 0x10) = fVar7;
  *(float *)(param_8 + 0x14) = fVar6;
  *(ulong *)(param_8 + 0x1c) = CONCAT44(iVar5,param_5);
  *(ulong *)(param_8 + 0x28) = CONCAT44(param_1,fVar9);
  *(uint *)(param_8 + 0x24) = (uint)(iVar5 <= param_5);
  *(ulong *)(param_8 + 0x34) = CONCAT44(fVar8,param_2);
  *(uint *)(param_8 + 0x3c) = (uint)(fVar8 <= param_2);
  if (*(char *)(param_8 + 0xc) == '\0') {
    *(undefined1 *)(param_8 + 0xc) = 1;
  }
  return;
}


// ==== 015f39d4  FUN_015f39d4  size=488

void FUN_015f39d4(long param_1,long *param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  
  if (*(char *)(param_4 + 8) == '\0') {
    lVar5 = *(long *)(param_3 + 0x18);
    if (lVar5 < 0) {
      lVar5 = *param_2;
      *(undefined8 *)(param_3 + 0x10) = 0xffffffffffffffff;
      *(long *)(param_3 + 0x18) = lVar5;
      if (-1 < lVar5) goto LAB_015f3a88;
      dVar6 = 0.0;
      dVar7 = 0.0;
      cVar4 = *(char *)(param_3 + 8);
      if (cVar4 == '\x02') goto LAB_015f3b64;
LAB_015f3ab0:
      if (((cVar4 != '\x03') || (dVar6 < *(double *)(param_1 + 0x18))) ||
         (*(undefined1 *)(param_3 + 8) = 1, (PTR_PTR_019a6700[0x10] & 0xe) == 0)) goto LAB_015f3ba8;
      pcVar2 = 
      "Map tracking lost after {} seconds of bad frames. Switching from Tracking to NoTracking.";
      uVar1 = 2;
      uVar3 = 0x58;
    }
    else {
LAB_015f3a88:
      dVar7 = (double)(*param_2 - lVar5) / 1000000000.0;
      cVar4 = *(char *)(param_3 + 8);
      dVar6 = dVar7;
      if (cVar4 != '\x02') goto LAB_015f3ab0;
LAB_015f3b64:
      if ((dVar7 < *(double *)(param_1 + 0x20)) ||
         (*(undefined1 *)(param_3 + 8) = 1, (PTR_PTR_019a6700[0x10] & 0xe) == 0)) goto LAB_015f3ba8;
      pcVar2 = 
      "Validation failed after {} seconds of bad frames. Switching from Validating to NoTracking";
      uVar1 = 2;
      uVar3 = 0x59;
    }
  }
  else {
    lVar5 = *(long *)(param_3 + 0x10);
    if (lVar5 < 0) {
      lVar5 = *param_2;
      *(long *)(param_3 + 0x10) = lVar5;
      *(undefined8 *)(param_3 + 0x18) = 0xffffffffffffffff;
      if (-1 < lVar5) goto LAB_015f3a04;
      dVar6 = 0.0;
      cVar4 = *(char *)(param_3 + 8);
    }
    else {
LAB_015f3a04:
      dVar6 = (double)(*param_2 - lVar5) / 1000000000.0;
      cVar4 = *(char *)(param_3 + 8);
    }
    if (cVar4 != '\x02') {
      if ((cVar4 == '\x01') &&
         (*(undefined1 *)(param_3 + 8) = 2, 2 < (*(uint *)(PTR_PTR_019a6700 + 0x10) & 0xf))) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6700,*(undefined8 *)(PTR_PTR_019a6700 + 8),
                           "Map tracking is good. Switching from NoTracking to Validating.",0x3e);
      }
      goto LAB_015f3ba8;
    }
    if ((dVar6 < *(double *)(param_1 + 0x28)) ||
       (*(undefined1 *)(param_3 + 8) = 3, (*(uint *)(PTR_PTR_019a6700 + 0x10) & 0xf) < 3))
    goto LAB_015f3ba8;
    pcVar2 = 
    "Map valid. succeeded after {} seconds of good frames. Switching from Validating to Tracking.";
    uVar1 = 3;
    uVar3 = 0x5c;
  }
  FUN_006e05c4(PTR_PTR_019a6700,uVar1,pcVar2,uVar3);
LAB_015f3ba8:
  *(undefined1 *)(param_4 + 9) = *(undefined1 *)(param_3 + 8);
  return;
}


// ==== 015f3bbc  FUN_015f3bbc  size=36

void FUN_015f3bbc(long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_019a6710;
  param_1[0xf3] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if ((char)param_1[0x13] != '\0') {
    *(undefined1 *)(param_1 + 0x13) = 0;
  }
  return;
}


// ==== 015f3be0  FUN_015f3be0  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_015f3be0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,char param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_130 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140 = &local_148;
  local_120 = (ulong)(uint)(int)param_7;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_138 = PTR_FUN_01997438;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_128 = PTR_FUN_01998980;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 015f3c78 to 015f3ca3 has its CatchHandler @ 015f3ce8 */
  local_150 = param_6;
  local_148 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x1ff,&local_140,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015f3d6c  FUN_015f3d6c  size=104

int FUN_015f3d6c(long param_1,short *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x8c);
  if ((uint)(int)*param_2 < 0xb) {
    uVar3 = 0;
    uVar5 = (uint)param_2[1];
    iVar4 = *(int *)(param_1 + 0x90);
    if ((ushort)param_2[1] < 0xb) {
      return 0;
    }
  }
  else {
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = ((uVar1 + (int)*param_2) - 0xb) / uVar1;
    }
    iVar4 = *(int *)(param_1 + 0x90);
    uVar5 = (uint)param_2[1];
    if (uVar5 < 0xb) {
      return 0;
    }
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = ((uVar1 + uVar5) - 0xb) / uVar1;
  }
  return uVar3 * iVar4 * uVar2;
}


// ==== 015f3dd4  FUN_015f3dd4  size=1060

void FUN_015f3dd4(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
                 long param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10,
                 undefined8 param_11,long param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  long *plVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 *puVar20;
  float *pfVar21;
  float *pfVar22;
  undefined8 *puVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  long *plVar28;
  long lVar29;
  ulong uVar30;
  uint *puVar31;
  ulong *puVar32;
  long *plVar33;
  ulong uVar34;
  long lVar35;
  uint uVar36;
  float fVar37;
  undefined8 local_100;
  undefined5 uStack_f8;
  undefined3 uStack_f3;
  undefined5 uStack_f0;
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
  undefined4 local_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  local_100 = *(undefined8 *)(param_1 + 0x10);
  uStack_f0 = (undefined5)((ulong)*(undefined8 *)(param_1 + 0x1d) >> 0x18);
  uStack_f8 = (undefined5)*(undefined8 *)(param_1 + 0x18);
  uStack_f3 = (undefined3)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x28);
  uStack_b0 = *(undefined8 *)(param_1 + 0x60);
  local_b8 = *(undefined8 *)(param_1 + 0x58);
  local_88 = *(undefined4 *)(param_1 + 0x88);
  uVar6 = *(uint *)(param_1 + 0x8c);
  uStack_90 = *(undefined8 *)(param_1 + 0x80);
  local_98 = *(undefined8 *)(param_1 + 0x78);
  uStack_a0 = *(undefined8 *)(param_1 + 0x70);
  local_a8 = *(undefined8 *)(param_1 + 0x68);
  uStack_c0 = *(undefined8 *)(param_1 + 0x50);
  local_c8 = *(undefined8 *)(param_1 + 0x48);
  uStack_d0 = *(undefined8 *)(param_1 + 0x40);
  local_d8 = *(undefined8 *)(param_1 + 0x38);
  uStack_e0 = *(undefined8 *)(param_1 + 0x30);
  local_e8 = *(undefined8 *)(param_1 + 0x28);
  if (param_6 != 0) {
    lVar35 = 0;
    do {
      puVar31 = (uint *)(param_7 + lVar35 * 0x14);
      uVar7 = *puVar31;
      *(undefined8 *)(param_12 + lVar35 * 8) = 0;
      uVar36 = puVar31[3];
      uVar19 = puVar31[4];
      uVar27 = uVar19;
      if (uVar36 <= uVar19) {
        uVar27 = uVar36;
      }
      if (10 < uVar27) {
        if (uVar36 < 0xb) {
          uVar27 = 0;
          if (10 < uVar19) goto LAB_015f3ec4;
LAB_015f3ee8:
          uVar36 = 0;
        }
        else {
          uVar27 = 0;
          if (uVar6 != 0) {
            uVar27 = ((uVar6 - 0xb) + uVar36) / uVar6;
          }
          if (uVar19 < 0xb) goto LAB_015f3ee8;
LAB_015f3ec4:
          uVar36 = 0;
          if (uVar6 != 0) {
            uVar36 = ((uVar6 - 0xb) + uVar19) / uVar6;
          }
        }
        uVar34 = (ulong)(uVar36 * uVar27);
        puVar4 = (ulong *)(param_10 + lVar35 * 0x20);
        iVar9 = 0;
        if (uVar34 != 0) {
          iVar9 = (int)(*puVar4 / uVar34);
        }
        iVar5 = *(int *)(param_1 + 0x90);
        if (iVar9 <= *(int *)(param_1 + 0x90)) {
          iVar5 = iVar9;
        }
        if (iVar5 != 0) {
          lVar29 = *(long *)(param_1 + 8);
          iVar9 = iVar5 * uVar36 * uVar27;
          uVar14 = FUN_007f0050(lVar29 + 8);
          plVar15 = (long *)FUN_016f173c(uVar14,uVar34 * 0x14 + 0x28,8,&local_80,0);
          *plVar15 = lVar29;
          plVar15[1] = uVar34;
          uVar30 = (ulong)iVar9;
          plVar15[3] = lStack_78;
          plVar15[2] = local_80;
          plVar15[4] = local_70;
          *(ulong *)(param_12 + lVar35 * 8) = uVar30;
          if ((uVar36 != 0) && (uVar27 != 0)) {
            iVar17 = 0;
            uVar19 = 0;
            lVar29 = param_7 + lVar35 * 0x14;
            do {
              iVar1 = uVar19 * uVar6 + 5;
              iVar10 = puVar31[4] - 5;
              if ((int)(iVar1 + uVar6) <= iVar10) {
                iVar10 = iVar1 + uVar6;
              }
              iVar24 = 5;
              piVar25 = (int *)((long)plVar15 + (long)iVar17 * 0x14 + 0x38);
              iVar26 = -5;
              uVar12 = uVar27;
              iVar3 = uVar6 + 5;
              do {
                iVar8 = *(int *)(lVar29 + 8);
                iVar17 = iVar17 + 1;
                iVar11 = puVar31[3] - 5;
                iVar2 = iVar3;
                if (iVar11 <= iVar3) {
                  iVar2 = iVar11;
                }
                iVar11 = iVar24 + *(int *)(lVar29 + 4);
                iVar2 = iVar2 + iVar26;
                iVar24 = iVar24 + uVar6;
                piVar25[-3] = iVar10 - iVar1;
                piVar25[-2] = iVar11;
                piVar25[-1] = iVar8 + iVar1;
                *piVar25 = iVar5;
                iVar3 = iVar3 + uVar6;
                uVar12 = uVar12 - 1;
                iVar26 = iVar26 - uVar6;
                piVar25[-4] = iVar2;
                piVar25 = piVar25 + 5;
              } while (uVar12 != 0);
              uVar19 = uVar19 + 1;
            } while (uVar19 != uVar36);
          }
          local_100 = *(undefined8 *)(param_5 + (ulong)*puVar31 * 8);
          uVar16 = *puVar4;
          if (iVar9 == -1) {
            if (uVar16 == 0xffffffffffffffff) goto LAB_015f41f4;
          }
          else {
            bVar13 = uVar16 < uVar30;
            uVar16 = uVar30;
            if (bVar13) goto LAB_015f41f4;
          }
          lVar29 = param_10 + lVar35 * 0x20;
          plVar28 = (long *)(lVar29 + 8);
          puVar32 = (ulong *)(lVar29 + 0x10);
          uVar18 = *puVar32;
          if (iVar9 == -1) {
            if (uVar18 == 0xffffffffffffffff) goto LAB_015f41f4;
          }
          else {
            bVar13 = uVar18 < uVar30;
            uVar18 = uVar30;
            if (bVar13) goto LAB_015f41f4;
          }
          plVar33 = (long *)(param_10 + lVar35 * 0x20 + 0x18);
                    /* try { // try from 015f40d0 to 015f40db has its CatchHandler @ 015f41f8 */
          FUN_01676cc0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_3 + (ulong)uVar7 * 0x10),
                       *(undefined8 *)(param_3 + (ulong)uVar7 * 0x10 + 8),&local_100,uVar34,
                       plVar15 + 5,uVar16,*plVar28,uVar18,*plVar33);
          uVar34 = *puVar4;
          if (iVar9 == -1) {
            if ((uVar34 == 0xffffffffffffffff) || (*puVar32 == 0xffffffffffffffff))
            goto LAB_015f41f4;
          }
          else if ((uVar34 < uVar30) || (uVar34 = uVar30, *puVar32 < uVar30)) {
LAB_015f41f4:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          uVar30 = 0;
          if (uVar34 != 0) {
            puVar20 = (undefined8 *)*plVar28;
            pfVar21 = (float *)*plVar33;
            pfVar22 = pfVar21;
            puVar23 = puVar20;
            do {
              if (0.0 < *pfVar22) {
                uVar16 = -(uVar30 >> 0x1f) & 0xfffffff800000000 | uVar30 << 3;
                uVar14 = *(undefined8 *)((long)puVar20 + uVar16);
                uVar18 = -(uVar30 >> 0x1f) & 0xfffffffc00000000 | uVar30 << 2;
                uVar30 = (ulong)((int)uVar30 + 1);
                *(undefined8 *)((long)puVar20 + uVar16) = *puVar23;
                *puVar23 = uVar14;
                fVar37 = *(float *)((long)pfVar21 + uVar18);
                *(float *)((long)pfVar21 + uVar18) = *pfVar22;
                *pfVar22 = fVar37;
              }
              puVar23 = puVar23 + 1;
              uVar34 = uVar34 - 1;
              pfVar22 = pfVar22 + 1;
            } while (uVar34 != 0);
          }
          *(long *)(param_12 + lVar35 * 8) = (long)(int)uVar30;
          lStack_78 = plVar15[3];
          local_80 = plVar15[2];
          local_70 = plVar15[4];
          lVar29 = *plVar15;
          plVar15 = &local_80;
          do {
            plVar28 = (long *)plVar15[2];
                    /* try { // try from 015f41a8 to 015f41b7 has its CatchHandler @ 015f4240 */
            uVar14 = FUN_007f0050(lVar29 + 8);
            FUN_016f194c(uVar14,plVar15);
            plVar15 = plVar28;
          } while (plVar28 != (long *)0x0);
        }
      }
      lVar35 = lVar35 + 1;
    } while (lVar35 != param_6);
  }
  return;
}


// ==== 015f4244  FUN_015f4244  size=12

void FUN_015f4244(void)

{
  FUN_0162db80();
  return;
}


// ==== 015f4250  FUN_015f4250  size=884

void FUN_015f4250(short *param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  short sVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulong uVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int local_80;
  int iStack_7c;
  int local_78;
  int local_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  
  FUN_0176bf5c(param_2,(int)(((int)*param_1 + ((uint)(int)*param_1 >> 0x1b & 0xf)) * 0x10000) >>
                       0x14,
               (int)(((int)param_1[1] + ((uint)(int)param_1[1] >> 0x1b & 0xf)) * 0x10000) >> 0x14);
  sVar3 = param_1[1];
  uVar7 = (int)sVar3 -
          (int)(short)(sVar3 - (sVar3 + ((ushort)(sVar3 >> 0xf) >> 0xb & 0xf) & 0xfff0));
  if (0 < (int)uVar7) {
    sVar3 = *param_1;
    uVar8 = (int)sVar3 -
            (int)(short)(sVar3 - (sVar3 + ((ushort)(sVar3 >> 0xf) >> 0xb & 0xf) & 0xfff0));
    if (0 < (int)uVar8) {
      uVar10 = 0;
      do {
        uVar22 = 0;
        lVar11 = 0xf;
        do {
          iVar21 = 0;
          iVar19 = 0;
          iVar18 = 0;
          iVar37 = 0;
          iVar36 = 0;
          iVar34 = 0;
          iVar31 = 0;
          iVar28 = 0;
          iVar14 = 0;
          iVar12 = 0;
          iVar13 = 0;
          iVar29 = 0;
          iVar30 = 0;
          iVar32 = 0;
          iVar33 = 0;
          iVar35 = 0;
          iVar17 = 0;
          iVar16 = 0;
          iVar20 = 0;
          iVar15 = 0;
          iVar26 = 0;
          iVar27 = 0;
          iVar23 = 0;
          iVar24 = 0;
          lVar25 = *(long *)(param_1 + 4) + lVar11;
          lVar9 = 0x10;
          local_80 = 0;
          iStack_7c = 0;
          local_78 = 0;
          local_74 = 0;
          local_70 = 0;
          iStack_6c = 0;
          local_68 = 0;
          local_64 = 0;
          do {
            lVar9 = lVar9 + -1;
            pbVar2 = (byte *)(lVar25 + uVar10 * (long)param_1[2]);
            bVar4 = pbVar2[-0xf];
            bVar5 = pbVar2[-0xe];
            iVar24 = iVar24 + (uint)bVar4;
            iVar21 = iVar21 + (uint)bVar4 * (uint)bVar4;
            bVar4 = pbVar2[-0xd];
            iVar23 = iVar23 + (uint)bVar5;
            iVar19 = iVar19 + (uint)bVar5 * (uint)bVar5;
            bVar5 = pbVar2[-0xc];
            iVar27 = iVar27 + (uint)bVar4;
            iVar18 = iVar18 + (uint)bVar4 * (uint)bVar4;
            bVar4 = pbVar2[-0xb];
            iVar26 = iVar26 + (uint)bVar5;
            iVar37 = iVar37 + (uint)bVar5 * (uint)bVar5;
            bVar5 = pbVar2[-10];
            iVar15 = iVar15 + (uint)bVar4;
            iVar36 = iVar36 + (uint)bVar4 * (uint)bVar4;
            bVar4 = pbVar2[-9];
            iVar20 = iVar20 + (uint)bVar5;
            iVar34 = iVar34 + (uint)bVar5 * (uint)bVar5;
            bVar5 = pbVar2[-8];
            iVar16 = iVar16 + (uint)bVar4;
            iVar31 = iVar31 + (uint)bVar4 * (uint)bVar4;
            bVar4 = pbVar2[-7];
            iVar17 = iVar17 + (uint)bVar5;
            iVar28 = iVar28 + (uint)bVar5 * (uint)bVar5;
            bVar5 = pbVar2[-6];
            iVar35 = iVar35 + (uint)bVar4;
            iVar14 = iVar14 + (uint)bVar4 * (uint)bVar4;
            bVar4 = pbVar2[-5];
            iVar33 = iVar33 + (uint)bVar5;
            iVar12 = iVar12 + (uint)bVar5 * (uint)bVar5;
            bVar5 = pbVar2[-4];
            local_80 = local_80 + (uint)bVar4 * (uint)bVar4;
            iVar32 = iVar32 + (uint)bVar4;
            bVar4 = pbVar2[-3];
            iVar30 = iVar30 + (uint)bVar5;
            iStack_7c = iStack_7c + (uint)bVar5 * (uint)bVar5;
            bVar5 = pbVar2[-2];
            iVar29 = iVar29 + (uint)bVar4;
            local_74 = local_74 + (uint)bVar4 * (uint)bVar4;
            bVar6 = pbVar2[-1];
            iVar13 = iVar13 + (uint)bVar5;
            bVar4 = *pbVar2;
            local_70 = local_70 + (uint)bVar5 * (uint)bVar5;
            local_78 = local_78 + (uint)bVar6;
            local_68 = local_68 + (uint)bVar6 * (uint)bVar6;
            iStack_6c = iStack_6c + (uint)bVar4;
            local_64 = local_64 + (uint)bVar4 * (uint)bVar4;
            lVar25 = lVar25 + param_1[2];
          } while (lVar9 != 0);
          uVar1 = uVar22 >> 4;
          uVar22 = uVar22 + 0x10;
          lVar11 = lVar11 + 0x10;
          iStack_6c = iStack_6c +
                      local_78 +
                      iVar13 + iVar29 + iVar30 + iVar32 + iVar33 + iVar35 + iVar17 + iVar16 + iVar20
                                                                                              + 
                                                  iVar15 + iVar26 + iVar27 + iVar23 + iVar24;
          *(char *)(*(long *)(param_2 + 8) + uVar1 + (uVar10 >> 4) * (long)*(short *)(param_2 + 4))
               = (char)(int)SQRT((float)(uint)((local_64 +
                                               local_68 +
                                               local_70 +
                                               local_74 +
                                               iStack_7c +
                                               local_80 +
                                               iVar12 + iVar14 + iVar28 + iVar31 + iVar34 + iVar36 +
                                                                                            iVar37 +
                                                                                            iVar18 +
                                                                                            iVar19 +
                                                                                            iVar21)
                                               * 0x100 - iStack_6c * iStack_6c) * 1.5258789e-05);
        } while (uVar22 < uVar8);
        uVar10 = uVar10 + 0x10;
      } while (uVar10 < uVar7);
    }
  }
  return;
}


// ==== 015f8484  FUN_015f8484  size=264

void FUN_015f8484(long *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 *__s;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x15f8584);
    (*pcVar3)();
  }
  if ((int)param_3 < 0) {
                    /* try { // try from 015f8584 to 015f858b has its CatchHandler @ 015f858c */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = (long)(int)param_3;
                    /* try { // try from 015f84b8 to 015f84bf has its CatchHandler @ 015f858c */
  __s = (undefined4 *)FUN_0068b3fc(lVar6 * 4);
  *param_1 = (long)__s;
  param_1[2] = (long)(__s + lVar6);
  memset(__s,0,lVar6 * 4);
  param_1[1] = (long)(__s + lVar6);
  *__s = 0;
  if (1 < (int)param_3) {
    lVar6 = 0;
    uVar5 = 1;
    uVar4 = 1;
    __s[1] = 1;
    if ((ulong)param_3 != 2) {
      do {
        uVar1 = uVar5 & -uVar5;
        uVar5 = uVar1 + uVar5;
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = (uVar5 & -uVar5) / uVar1;
        }
        uVar5 = (uVar2 >> 1) - 1 | uVar5;
        if (uVar5 >> (ulong)(param_2 & 0x1f) != 0) {
          uVar5 = ~(-1 << (ulong)(uVar4 + 1 & 0x1f));
          uVar4 = uVar4 + 1;
        }
        lVar6 = lVar6 + 1;
        *(uint *)(*param_1 + lVar6 * 4 + 4) = uVar5;
      } while ((ulong)param_3 - 2 != lVar6);
    }
  }
  return;
}


// ==== 015f85ec  FUN_015f85ec  size=2380

void FUN_015f85ec(long *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 undefined8 *param_5,undefined8 param_6,long param_7,undefined8 param_8,
                 ulong param_9,long param_10,uint param_11,long *param_12)

{
  undefined8 *puVar1;
  byte *__src;
  short *__src_00;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  undefined8 *puVar8;
  bool bVar9;
  void *pvVar10;
  byte *pbVar11;
  ulong uVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  short *psVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  short *psVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  byte *pbVar27;
  byte *pbVar28;
  ulong uVar29;
  ulong uVar30;
  byte bVar31;
  short *psVar32;
  long *plVar33;
  int iVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  long *local_b0;
  undefined1 auStack_68 [8];
  
  if (param_12 == (long *)0x0) {
    param_12 = (long *)FUN_0068b3fc(0x48);
    param_12[1] = 0;
    *param_12 = 0;
    param_12[3] = 0;
    param_12[2] = 0;
    param_12[5] = 0;
    param_12[4] = 0;
    param_12[7] = 0;
    param_12[6] = 0;
    param_12[8] = 0;
    lVar20 = *param_12;
    bVar9 = (ulong)(param_12[1] - lVar20) <= param_9;
    lVar21 = param_9 - (param_12[1] - lVar20);
    local_b0 = param_12;
    if (bVar9 && lVar21 != 0) goto LAB_015f863c;
LAB_015f8678:
    if (!bVar9) {
      param_12[1] = lVar20 + param_9;
    }
  }
  else {
    local_b0 = (long *)0x0;
    lVar20 = *param_12;
    bVar9 = (ulong)(param_12[1] - lVar20) <= param_9;
    lVar21 = param_9 - (param_12[1] - lVar20);
    if (!bVar9 || lVar21 == 0) goto LAB_015f8678;
LAB_015f863c:
                    /* try { // try from 015f863c to 015f8643 has its CatchHandler @ 015f8f38 */
    FUN_0075a96c(param_12,lVar21);
  }
  lVar20 = param_12[3];
  uVar24 = param_12[4] - lVar20 >> 1;
  if (param_9 < uVar24 || param_9 - uVar24 == 0) {
    if (param_9 < uVar24) {
      param_12[4] = lVar20 + param_9 * 2;
    }
  }
  else {
                    /* try { // try from 015f86a0 to 015f8797 has its CatchHandler @ 015f8f38 */
    FUN_0085fa64(param_12 + 3,param_9 - uVar24);
  }
  plVar33 = param_12 + 6;
  uVar24 = param_12[7] - *plVar33 >> 5;
  if (param_4 < uVar24 || param_4 - uVar24 == 0) {
    if (param_4 < uVar24) {
      param_12[7] = *plVar33 + param_4 * 0x20;
    }
    if (param_4 == 0) {
      bVar9 = true;
      lVar20 = param_12[6];
      lVar21 = param_12[7] - lVar20;
      goto joined_r0x015f8f30;
    }
  }
  else {
    FUN_00790114(plVar33,param_4 - uVar24);
  }
  lVar20 = 0;
  uVar24 = param_4;
  do {
    puVar8 = param_5 + 1;
    uVar35 = *param_5;
    uVar37 = param_5[3];
    uVar36 = param_5[2];
    param_5 = param_5 + 5;
    uVar24 = uVar24 - 1;
    puVar1 = (undefined8 *)(*plVar33 + lVar20);
    lVar20 = lVar20 + 0x20;
    puVar1[1] = *puVar8;
    *puVar1 = uVar35;
    puVar1[3] = uVar37;
    puVar1[2] = uVar36;
  } while (uVar24 != 0);
  bVar9 = false;
  lVar20 = param_12[6];
  lVar21 = param_12[7] - lVar20;
joined_r0x015f8f30:
  if ((lVar21 != -0x20) && ((lVar20 != 0 || (lVar21 == 0)))) {
    if ((param_12[1] - *param_12 != -1) && ((*param_12 != 0 || (param_12[1] == 0)))) {
      if ((param_12[4] - param_12[3] != -2) && ((param_12[3] != 0 || (param_12[4] == 0)))) {
        (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,lVar21 >> 5);
        if (!bVar9) {
          uVar24 = (ulong)(int)param_11;
          iVar34 = 0;
          lVar20 = uVar24 - 1;
          if (-1 < (long)(uVar24 - 2)) {
            lVar20 = uVar24 - 2;
          }
          uVar29 = 0;
          lVar20 = lVar20 >> 1;
          do {
            lVar21 = *param_12;
            uVar22 = param_12[1] - lVar21;
            if ((uVar22 == 0xffffffffffffffff) || ((lVar21 == 0 && (uVar22 != 0))))
            goto LAB_015f8f34;
            uVar30 = (long)(int)uVar29 * uVar24;
            uVar12 = uVar22 - uVar30;
            if (uVar22 < uVar30) goto LAB_015f8f34;
            if (param_11 == 0xffffffff) {
              if (uVar12 == 0xffffffffffffffff) goto LAB_015f8f34;
            }
            else {
              bVar9 = uVar12 < uVar24;
              uVar12 = uVar24;
              if (bVar9) goto LAB_015f8f34;
            }
            lVar4 = param_12[3];
            lVar25 = param_12[4] - lVar4;
            if ((lVar25 == -2) ||
               (((lVar4 == 0 && (lVar25 != 0)) ||
                (uVar22 = (lVar25 >> 1) - uVar30, (ulong)(lVar25 >> 1) < uVar30))))
            goto LAB_015f8f34;
            if (param_11 == 0xffffffff) {
              if (uVar22 == 0xffffffffffffffff) goto LAB_015f8f34;
            }
            else {
              bVar9 = uVar22 < uVar24;
              uVar22 = uVar24;
              if (bVar9) goto LAB_015f8f34;
            }
            __src = (byte *)(lVar21 + uVar30);
            __src_00 = (short *)(lVar4 + uVar30 * 2);
            if (uVar22 <= uVar12) {
              uVar12 = uVar22;
            }
            psVar32 = __src_00 + uVar12;
            pbVar18 = __src + uVar12;
                    /* try { // try from 015f8924 to 015f893b has its CatchHandler @ 015f8f3c */
            FUN_015f9588(__src_00,__src,psVar32,pbVar18,auStack_68);
            lVar25 = (long)iVar34;
            psVar23 = __src_00;
            pbVar28 = __src;
            if (uVar12 != 0) {
              lVar26 = uVar12 * 2;
              pbVar27 = (byte *)(lVar21 + lVar25 + -1);
              psVar19 = (short *)(lVar4 + lVar25 * 2 + -2);
              uVar22 = uVar12;
              do {
                lVar26 = lVar26 + -2;
                uVar22 = uVar22 - 1;
                if ((lVar26 == 0) && (psVar23 = psVar32, pbVar28 = pbVar18, uVar22 == 0)) break;
                psVar23 = psVar19 + 1;
                pbVar27 = pbVar27 + 1;
                psVar13 = psVar19 + 2;
                psVar19 = psVar23;
                pbVar28 = pbVar27;
              } while (*psVar23 != *psVar13);
            }
            if ((psVar23 != psVar32) || (pbVar28 != pbVar18)) {
              if ((psVar23 + 2 != psVar32) || (pbVar28 + 2 != pbVar18)) {
                pbVar18 = pbVar28 + 3;
                psVar32 = psVar23 + 3;
                do {
                  psVar19 = psVar32;
                  if (*psVar23 != psVar19[-1]) {
                    psVar23 = psVar23 + 1;
                    *psVar23 = psVar19[-1];
                    pbVar28 = pbVar28 + 1;
                    *pbVar28 = pbVar18[-1];
                  }
                  pbVar27 = pbVar18 + 1;
                  bVar9 = (byte *)(lVar21 + uVar12 + lVar25) != pbVar18;
                  pbVar18 = pbVar27;
                  psVar32 = psVar19 + 1;
                } while ((bVar9) || ((short *)(lVar4 + (uVar12 + lVar25) * 2) != psVar19));
              }
              psVar32 = psVar23 + 1;
              pbVar18 = pbVar28 + 1;
            }
            lVar21 = lVar20;
            if (1 < (int)param_11) {
              do {
                if (lVar21 <= lVar20) {
                  uVar12 = lVar21 << 1 | 1;
                  uVar22 = lVar21 * 2 + 2;
                  psVar23 = __src_00 + uVar12;
                  pbVar28 = __src + uVar12;
                  if (((long)uVar22 < (long)uVar24) && (*pbVar28 < pbVar28[1])) {
                    psVar23 = psVar23 + 1;
                    uVar12 = uVar22;
                    pbVar28 = pbVar28 + 1;
                  }
                  bVar31 = __src[lVar21];
                  if (bVar31 <= *pbVar28) {
                    sVar7 = __src_00[lVar21];
                    pbVar27 = __src + lVar21;
                    psVar19 = __src_00 + lVar21;
                    do {
                      pbVar16 = pbVar28;
                      psVar13 = psVar23;
                      *psVar19 = *psVar13;
                      *pbVar27 = *pbVar16;
                      if (lVar20 < (long)uVar12) break;
                      uVar2 = uVar12 << 1 | 1;
                      uVar22 = uVar12 * 2 + 2;
                      psVar23 = __src_00 + uVar2;
                      pbVar28 = __src + uVar2;
                      uVar12 = uVar2;
                      if (((long)uVar22 < (long)uVar24) && (*pbVar28 < pbVar28[1])) {
                        psVar23 = psVar23 + 1;
                        uVar12 = uVar22;
                        pbVar28 = pbVar28 + 1;
                      }
                      pbVar27 = pbVar16;
                      psVar19 = psVar13;
                    } while (bVar31 <= *pbVar28);
                    *psVar13 = sVar7;
                    *pbVar16 = bVar31;
                  }
                }
                bVar9 = 0 < lVar21;
                lVar21 = lVar21 + -1;
              } while (bVar9);
            }
            psVar23 = __src_00 + uVar24;
            pbVar28 = __src + uVar24;
            if ((psVar23 != psVar32) || (pbVar28 != pbVar18)) {
              if ((int)param_11 < 2) {
                bVar31 = *__src;
                pbVar27 = pbVar28;
                psVar19 = psVar23;
                do {
                  psVar13 = psVar19;
                  if (*pbVar27 < bVar31) {
                    sVar7 = *psVar13;
                    *psVar13 = *__src_00;
                    *__src_00 = sVar7;
                    bVar31 = *pbVar27;
                    *pbVar27 = *__src;
                    *__src = bVar31;
                  }
                  pbVar16 = pbVar27 + 1;
                  bVar9 = pbVar18 + -1 != pbVar27;
                  pbVar27 = pbVar16;
                  psVar19 = psVar13 + 1;
                } while ((bVar9) || (psVar32 + -1 != psVar13));
              }
              else {
                pbVar27 = pbVar28;
                psVar19 = psVar23;
                if (param_11 == 2) {
                  do {
                    if (*pbVar27 < *__src) {
                      sVar7 = *psVar19;
                      *psVar19 = *__src_00;
                      *__src_00 = sVar7;
                      bVar31 = *pbVar27;
                      *pbVar27 = *__src;
                      *__src = bVar31;
                      if (bVar31 <= __src[1]) {
                        sVar7 = *__src_00;
                        uVar22 = 1;
                        psVar13 = __src_00 + 1;
                        pbVar16 = __src + 1;
                        pbVar11 = __src;
                        psVar15 = __src_00;
                        do {
                          pbVar17 = pbVar16;
                          psVar14 = psVar13;
                          *psVar15 = *psVar14;
                          *pbVar11 = *pbVar17;
                          if (lVar20 < (long)uVar22) break;
                          uVar2 = uVar22 << 1 | 1;
                          uVar12 = uVar22 * 2 + 2;
                          psVar13 = __src_00 + uVar2;
                          pbVar16 = __src + uVar2;
                          uVar22 = uVar2;
                          if (((long)uVar12 < (long)uVar24) && (*pbVar16 < pbVar16[1])) {
                            psVar13 = psVar13 + 1;
                            uVar22 = uVar12;
                            pbVar16 = pbVar16 + 1;
                          }
                          pbVar11 = pbVar17;
                          psVar15 = psVar14;
                        } while (bVar31 <= *pbVar16);
                        *psVar14 = sVar7;
                        *pbVar17 = bVar31;
                      }
                    }
                    pbVar27 = pbVar27 + 1;
                    psVar19 = psVar19 + 1;
                  } while ((pbVar27 != pbVar18) || (psVar19 != psVar32));
                }
                else {
                  do {
                    if (*pbVar27 < *__src) {
                      sVar7 = *psVar19;
                      *psVar19 = *__src_00;
                      *__src_00 = sVar7;
                      bVar31 = *pbVar27;
                      *pbVar27 = *__src;
                      bVar5 = __src[1];
                      bVar6 = __src[2];
                      *__src = bVar31;
                      lVar21 = 1;
                      if (bVar5 < bVar6) {
                        lVar21 = 2;
                      }
                      pbVar16 = __src + 2;
                      if (bVar5 >= bVar6) {
                        pbVar16 = __src + 1;
                      }
                      if (bVar31 <= __src[lVar21]) {
                        sVar7 = *__src_00;
                        uVar22 = 1;
                        pbVar11 = __src;
                        psVar15 = __src_00;
                        psVar13 = __src_00 + 1;
                        if (bVar5 < bVar6) {
                          uVar22 = 2;
                          psVar13 = __src_00 + 2;
                        }
                        do {
                          psVar14 = psVar13;
                          pbVar17 = pbVar16;
                          *psVar15 = *psVar14;
                          *pbVar11 = *pbVar17;
                          if (lVar20 < (long)uVar22) break;
                          uVar2 = uVar22 << 1 | 1;
                          uVar12 = uVar22 * 2 + 2;
                          psVar13 = __src_00 + uVar2;
                          pbVar16 = __src + uVar2;
                          uVar22 = uVar2;
                          if (((long)uVar12 < (long)uVar24) && (*pbVar16 < pbVar16[1])) {
                            psVar13 = psVar13 + 1;
                            pbVar16 = pbVar16 + 1;
                            uVar22 = uVar12;
                          }
                          pbVar11 = pbVar17;
                          psVar15 = psVar14;
                        } while (bVar31 <= *pbVar16);
                        *psVar14 = sVar7;
                        *pbVar17 = bVar31;
                      }
                    }
                    pbVar27 = pbVar27 + 1;
                    psVar19 = psVar19 + 1;
                  } while ((pbVar27 != pbVar18) || (psVar19 != psVar32));
                }
              }
            }
            if (1 < (int)param_11) {
              uVar22 = uVar24 & 0x7fffffffffffffff;
              do {
                psVar23 = psVar23 + -1;
                sVar7 = *__src_00;
                *__src_00 = *psVar23;
                *psVar23 = sVar7;
                pbVar28 = pbVar28 + -1;
                bVar31 = *__src;
                *__src = *pbVar28;
                *pbVar28 = bVar31;
                if (uVar22 - 2 == 0) break;
                lVar21 = uVar22 - 2;
                if (-1 < (long)(uVar22 - 3)) {
                  lVar21 = uVar22 - 3;
                }
                if ((uVar22 == 3) || (__src[2] <= __src[1])) {
                  uVar12 = 1;
                  pbVar18 = __src + 1;
                  psVar32 = __src_00 + 1;
                }
                else {
                  uVar12 = 2;
                  pbVar18 = __src + 2;
                  psVar32 = __src_00 + 2;
                }
                bVar31 = *__src;
                if (bVar31 <= __src[uVar12]) {
                  sVar7 = *__src_00;
                  pbVar27 = __src;
                  psVar19 = __src_00;
                  do {
                    psVar13 = psVar32;
                    pbVar16 = pbVar18;
                    *psVar19 = *psVar13;
                    *pbVar27 = *pbVar16;
                    if (lVar21 >> 1 < (long)uVar12) break;
                    uVar3 = uVar12 << 1 | 1;
                    uVar2 = uVar12 * 2 + 2;
                    psVar32 = __src_00 + uVar3;
                    pbVar18 = __src + uVar3;
                    uVar12 = uVar3;
                    if (((long)uVar2 < (long)(uVar22 - 1)) && (*pbVar18 < pbVar18[1])) {
                      psVar32 = psVar32 + 1;
                      uVar12 = uVar2;
                      pbVar18 = pbVar18 + 1;
                    }
                    pbVar27 = pbVar16;
                    psVar19 = psVar13;
                  } while (bVar31 <= *pbVar18);
                  *psVar13 = sVar7;
                  *pbVar16 = bVar31;
                }
                bVar9 = 2 < (long)uVar22;
                uVar22 = uVar22 - 1;
              } while (bVar9);
            }
            memcpy((void *)(param_7 + uVar30),__src,uVar24);
            memcpy((void *)(param_10 + uVar30 * 2),__src_00,
                   -(ulong)(param_11 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_11 << 1);
            iVar34 = iVar34 + param_11;
            uVar29 = uVar29 + 1;
          } while (uVar29 != param_4);
        }
        if (local_b0 != (long *)0x0) {
          pvVar10 = (void *)local_b0[6];
          if (pvVar10 != (void *)0x0) {
            local_b0[7] = (long)pvVar10;
            free(pvVar10);
          }
          pvVar10 = (void *)local_b0[3];
          if (pvVar10 != (void *)0x0) {
            local_b0[4] = (long)pvVar10;
            free(pvVar10);
          }
          pvVar10 = (void *)*local_b0;
          if (pvVar10 != (void *)0x0) {
            local_b0[1] = (long)pvVar10;
            free(pvVar10);
          }
          free(local_b0);
        }
        return;
      }
    }
  }
LAB_015f8f34:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 015f8fbc  FUN_015f8fbc  size=864

void FUN_015f8fbc(long *param_1,int param_2)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  byte local_90;
  ulong local_8f;
  undefined1 local_87;
  void *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined1 local_6f;
  undefined6 uStack_6e;
  void *local_68;
  
  puVar3 = PTR_PTR_019a6728;
  if (2 < (*(uint *)(PTR_PTR_019a6728 + 0x10) & 0xf)) {
    if (param_2 == 1) {
      uVar5 = 7;
      uStack_70 = 0;
      local_78 = 0x7865680e;
      uStack_74 = 0x6e6f6761;
    }
    else {
      if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_6f = 0;
      local_78 = 0x75706310;
      uStack_74 = 0x6165685f;
      uStack_70 = 0x70;
      uVar5 = 8;
    }
                    /* try { // try from 015f9060 to 015f907b has its CatchHandler @ 015f9340 */
    FUN_0069cf20(PTR_PTR_019a6728,3,"Creating hamming linear searcher: {}",0x24,(long)&local_78 + 1,
                 uVar5);
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
  }
  puVar2 = PTR_DAT_019a6498;
  if (((*PTR_DAT_019a6490 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a6490), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_019a64a0,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a6490);
  }
  puVar7 = *(undefined **)(puVar2 + 8);
  if (puVar7 != (undefined *)0x0) {
    puVar6 = puVar2 + 8;
    do {
      if (param_2 <= *(int *)(puVar7 + 0x20)) {
        puVar6 = puVar7;
      }
      puVar7 = *(undefined **)(puVar7 + (ulong)(*(int *)(puVar7 + 0x20) < param_2) * 8);
    } while (puVar7 != (undefined *)0x0);
    if ((puVar6 != puVar2 + 8) && (*(int *)(puVar6 + 0x20) <= param_2)) {
      *param_1 = 0;
                    /* try { // try from 015f90f0 to 015f90f7 has its CatchHandler @ 015f935c */
      (**(code **)(**(long **)(puVar6 + 0x28) + 0x10))(&local_78);
      *param_1 = CONCAT44(uStack_74,local_78);
      if (CONCAT44(uStack_74,local_78) != 0) {
        return;
      }
      goto LAB_015f9128;
    }
  }
  *param_1 = 0;
LAB_015f9128:
                    /* try { // try from 015f9128 to 015f9137 has its CatchHandler @ 015f9378 */
  FUN_015f9388(&local_78,PTR_DAT_019a6498);
  if ((puVar3[0x10] & 0xf) != 0) {
    if (param_2 == 1) {
      uVar5 = 7;
      local_90 = 0xe;
      local_8f = 0x6e6f6761786568;
    }
    else {
      if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 015f9310 to 015f9313 has its CatchHandler @ 015f9324 */
        abort();
      }
      local_87 = 0;
      local_90 = 0x10;
      local_8f = 0x706165685f757063;
      uVar5 = 8;
    }
                    /* try { // try from 015f92e0 to 015f92fb has its CatchHandler @ 015f9328 */
    FUN_006a0064(PTR_PTR_019a6728,1,"Searcher {} not available. Available searchers ({}):",0x34,
                 &local_8f,uVar5,
                 CONCAT62(uStack_6e,CONCAT11(local_6f,uStack_70)) - CONCAT44(uStack_74,local_78) >>
                 2);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
  }
  piVar9 = (int *)CONCAT44(uStack_74,local_78);
  piVar1 = (int *)CONCAT62(uStack_6e,CONCAT11(local_6f,uStack_70));
  if (piVar9 != piVar1) {
    puVar8 = (undefined4 *)((ulong)&local_90 | 1);
    do {
      if ((puVar3[0x10] & 0xf) != 0) {
        if (*piVar9 == 1) {
          uVar5 = 7;
          local_90 = 0xe;
          *(undefined4 *)((long)puVar8 + 3) = 0x6e6f6761;
          *puVar8 = 0x61786568;
          local_8f = local_8f & 0xffffffffffffff;
        }
        else {
          if (*piVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 015f9318 to 015f931b has its CatchHandler @ 015f931c */
            abort();
          }
          local_90 = 0x10;
          local_8f = 0x706165685f757063;
          local_87 = 0;
          uVar5 = 8;
        }
                    /* try { // try from 015f9278 to 015f928f has its CatchHandler @ 015f9320 */
        FUN_0069cf20(puVar3,1,"{}",2,puVar8,uVar5);
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
      }
      piVar9 = piVar9 + 1;
    } while (piVar1 != piVar9);
  }
                    /* try { // try from 015f9150 to 015f916b has its CatchHandler @ 015f9360 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error",
               "Please link the correct searcher (remember link_whole = True in BUCK)",0x45);
}


// ==== 015f9388  FUN_015f9388  size=264

void FUN_015f9388(undefined8 *param_1,undefined8 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = param_2[2];
  if (uVar6 == 0) {
    puVar4 = (undefined4 *)0x0;
    puVar2 = (undefined4 *)0x0;
    plVar7 = (long *)*param_2;
    if (plVar7 != param_2 + 1) goto LAB_015f93d0;
  }
  else {
    if (uVar6 >> 0x3e != 0) {
                    /* try { // try from 015f9484 to 015f948f has its CatchHandler @ 015f9490 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 015f93b4 to 015f93b7 has its CatchHandler @ 015f9490 */
    puVar2 = (undefined4 *)FUN_0068b3fc(uVar6 << 2);
    puVar4 = puVar2 + uVar6;
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar4;
    plVar7 = (long *)*param_2;
    if (plVar7 != param_2 + 1) {
LAB_015f93d0:
      if (puVar2 == puVar4) goto LAB_015f93ec;
      do {
        *puVar2 = (int)plVar7[4];
        param_1[1] = puVar2 + 1;
        while( true ) {
          plVar3 = (long *)plVar7[1];
          if ((long *)plVar7[1] == (long *)0x0) {
            plVar3 = plVar7 + 2;
            bVar1 = *(long **)*plVar3 != plVar7;
            plVar7 = (long *)*plVar3;
            if (bVar1) {
              do {
                lVar5 = *plVar3;
                plVar3 = (long *)(lVar5 + 0x10);
                plVar7 = (long *)*plVar3;
              } while (*plVar7 != lVar5);
            }
          }
          else {
            do {
              plVar7 = plVar3;
              plVar3 = (long *)*plVar7;
            } while ((long *)*plVar7 != (long *)0x0);
          }
          if (plVar7 == param_2 + 1) {
            return;
          }
          puVar2 = (undefined4 *)param_1[1];
          if (puVar2 != (undefined4 *)param_1[2]) break;
LAB_015f93ec:
                    /* try { // try from 015f93ec to 015f93f3 has its CatchHandler @ 015f9494 */
          FUN_006c160c(param_1);
        }
      } while( true );
    }
  }
  return;
}


// ==== 015f9588  FUN_015f9588  size=1652

void FUN_015f9588(ushort *param_1,byte *param_2,ushort *param_3,byte *param_4,undefined8 param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort *puVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  ushort *puVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  ushort *puVar16;
  ushort *puVar17;
  ushort *puVar18;
  byte *pbVar19;
  ushort *puVar20;
  byte *pbVar21;
  ushort *puVar22;
  byte *local_70;
  
  local_70 = param_4;
LAB_015f95b8:
  puVar17 = param_3 + -1;
  puVar18 = param_3 + -2;
  pbVar13 = local_70 + -1;
  pbVar19 = param_2;
  puVar20 = param_1;
LAB_015f95ec:
  while( true ) {
    param_1 = puVar20;
    param_2 = pbVar19;
    lVar14 = (long)param_3 - (long)param_1;
    uVar10 = lVar14 >> 1;
    switch(uVar10) {
    case 0:
    case 1:
      return;
    case 2:
      uVar5 = param_3[-1];
      uVar4 = *param_1;
      if (uVar4 <= uVar5) {
        if (uVar4 < uVar5) {
          return;
        }
        if (*param_2 <= local_70[-1]) {
          return;
        }
      }
      *param_1 = uVar5;
      param_3[-1] = uVar4;
      bVar3 = *param_2;
      *param_2 = local_70[-1];
      local_70[-1] = bVar3;
      return;
    case 3:
      FUN_015f9bfc(param_1,param_2,param_1 + 1,param_2 + 1,puVar17,pbVar13,param_5);
      return;
    case 4:
      FUN_015f9d4c(param_1,param_2,param_1 + 1,param_2 + 1,param_1 + 2,param_2 + 2,puVar17,pbVar13,
                   param_5);
      return;
    case 5:
      FUN_015f9e7c(param_1,param_2,param_1 + 1,param_2 + 1,param_1 + 2,param_2 + 2,param_1 + 3,
                   param_2 + 3,puVar17,pbVar13,param_5);
      return;
    }
    if (lVar14 < 0xe) {
      FUN_015fa008(param_1,param_2,param_3,local_70,param_5);
      return;
    }
    if (lVar14 < 1999) break;
    uVar11 = uVar10 >> 2;
    pbVar19 = param_2 + (uVar10 >> 1);
    puVar20 = param_1 + (uVar10 >> 1);
    iVar9 = FUN_015f9e7c(param_1,param_2,param_1 + uVar11,param_2 + uVar11,puVar20,pbVar19,
                         puVar20 + uVar11,pbVar19 + uVar11,puVar17,pbVar13,param_5);
    uVar4 = *param_1;
    uVar5 = *puVar20;
    if (uVar4 < uVar5) goto LAB_015f96c0;
LAB_015f96a8:
    bVar3 = *param_2;
    if ((uVar4 <= uVar5) && (bVar3 < *pbVar19)) goto LAB_015f96c0;
    pbVar21 = (byte *)0x0;
    puVar16 = puVar18;
LAB_015f97c0:
    puVar12 = puVar16;
    pbVar15 = pbVar21;
    if ((param_1 != puVar12) || (param_2 + (2 - (long)local_70) != pbVar15)) {
      uVar6 = puVar18[(long)pbVar15];
      if (uVar6 < uVar5) goto LAB_015f9800;
      pbVar21 = pbVar15 + -1;
      puVar16 = puVar12 + -1;
      if ((uVar5 < uVar6) || (*pbVar19 <= local_70[(long)(pbVar15 + -2)])) goto LAB_015f97c0;
LAB_015f9800:
      *param_1 = uVar6;
      puVar18[(long)pbVar15] = uVar4;
      pbVar15 = local_70 + (long)(pbVar15 + -2);
      bVar3 = *param_2;
      iVar9 = iVar9 + 1;
      *param_2 = *pbVar15;
      *pbVar15 = bVar3;
      puVar16 = param_1 + 1;
      pbVar21 = param_2 + 1;
      if (puVar16 < puVar12) goto LAB_015f96d8;
      goto LAB_015f9830;
    }
    uVar5 = *puVar17;
    puVar16 = param_1 + 1;
    pbVar21 = param_2 + 1;
    if ((uVar5 <= uVar4) && ((uVar5 < uVar4 || (*pbVar13 <= bVar3)))) {
      if ((puVar16 == puVar17) && (pbVar21 == pbVar13)) {
        return;
      }
      puVar16 = param_1;
      pbVar19 = (byte *)0x0;
      while ((pbVar15 = pbVar19, uVar6 = param_1[(long)(pbVar15 + 1)], uVar6 <= uVar4 &&
             ((uVar6 < uVar4 || (param_2[(long)(pbVar15 + 1)] <= bVar3))))) {
        puVar20 = puVar16 + 1;
        bVar8 = param_3 + -3 == puVar16;
        puVar16 = puVar20;
        pbVar19 = pbVar15 + 1;
        if ((bVar8) && (local_70 + (-3 - (long)param_2) == pbVar15)) {
          return;
        }
      }
      param_1[(long)(pbVar15 + 1)] = uVar5;
      *puVar17 = uVar6;
      bVar3 = param_2[(long)(pbVar15 + 1)];
      puVar16 = puVar16 + 2;
      pbVar21 = param_2 + (long)(pbVar15 + 2);
      param_2[(long)(pbVar15 + 1)] = *pbVar13;
      *pbVar13 = bVar3;
    }
    puVar12 = puVar17;
    pbVar15 = pbVar13;
    if ((puVar16 == puVar17) && (pbVar21 == pbVar13)) {
      return;
    }
    while( true ) {
      uVar4 = *param_1;
      uVar5 = *puVar16;
      puVar20 = puVar16;
      for (pbVar19 = pbVar21; (uVar5 <= uVar4 && ((uVar5 < uVar4 || (*pbVar19 <= *param_2))));
          pbVar19 = pbVar19 + 1) {
        puVar20 = puVar20 + 1;
        uVar5 = *puVar20;
      }
      do {
        do {
          puVar12 = puVar12 + -1;
          uVar6 = *puVar12;
          pbVar15 = pbVar15 + -1;
        } while (uVar4 < uVar6);
      } while ((uVar4 <= uVar6) && (*param_2 < *pbVar15));
      if (puVar12 <= puVar20) break;
      puVar16 = puVar20 + 1;
      *puVar20 = uVar6;
      *puVar12 = uVar5;
      bVar3 = *pbVar19;
      pbVar21 = pbVar19 + 1;
      *pbVar19 = *pbVar15;
      *pbVar15 = bVar3;
    }
  }
  uVar10 = uVar10 >> 1 & 0x7fff;
  puVar20 = param_1 + uVar10;
  pbVar19 = param_2 + uVar10;
  iVar9 = FUN_015f9bfc(param_1,param_2,puVar20,pbVar19,puVar17,pbVar13,param_5);
  uVar4 = *param_1;
  uVar5 = *puVar20;
  if (uVar5 <= uVar4) goto LAB_015f96a8;
LAB_015f96c0:
  puVar16 = param_1 + 1;
  pbVar21 = param_2 + 1;
  puVar12 = puVar17;
  pbVar15 = pbVar13;
  if (puVar16 < puVar17) {
LAB_015f96d8:
    do {
      uVar4 = *puVar20;
      puVar22 = puVar16;
      for (lVar14 = 0;
          (uVar5 = puVar16[lVar14], uVar5 < uVar4 ||
          ((uVar5 <= uVar4 && (pbVar21[lVar14] < *pbVar19)))); lVar14 = lVar14 + 1) {
        puVar22 = puVar22 + 1;
      }
      puVar7 = puVar12 + -1;
      pbVar1 = pbVar15 + -1;
      do {
        pbVar15 = pbVar1;
        puVar12 = puVar7;
        uVar6 = *puVar12;
        if (uVar6 < uVar4) break;
        puVar7 = puVar12 + -1;
        pbVar1 = pbVar15 + -1;
      } while ((uVar4 < uVar6) || (*pbVar19 <= *pbVar15));
      if (puVar12 < puVar22) goto LAB_015f979c;
      puVar16[lVar14] = uVar6;
      *puVar12 = uVar5;
      pbVar1 = pbVar21 + lVar14;
      bVar3 = *pbVar1;
      iVar9 = iVar9 + 1;
      pbVar2 = pbVar15;
      puVar16 = puVar12;
      if (puVar20 != puVar22 || (long)pbVar19 - (long)pbVar21 != lVar14) {
        pbVar2 = pbVar19;
        puVar16 = puVar20;
      }
      puVar20 = puVar16;
      pbVar21 = pbVar1 + 1;
      *pbVar1 = *pbVar15;
      *pbVar15 = bVar3;
      puVar16 = puVar22 + 1;
      pbVar19 = pbVar2;
    } while( true );
  }
LAB_015f9830:
  pbVar21 = param_2 + 1;
  puVar22 = param_1 + 1;
  if (puVar22 == puVar20) goto LAB_015f983c;
  goto LAB_015f9844;
LAB_015f979c:
  pbVar21 = pbVar21 + lVar14;
  if (puVar22 == puVar20) {
LAB_015f983c:
    if (pbVar21 == pbVar19) goto LAB_015f9888;
  }
LAB_015f9844:
  uVar4 = *puVar20;
  uVar5 = *puVar22;
  if ((uVar4 < uVar5) || ((uVar4 <= uVar5 && (*pbVar19 < *pbVar21)))) {
    *puVar22 = uVar4;
    *puVar20 = uVar5;
    bVar3 = *pbVar21;
    iVar9 = iVar9 + 1;
    *pbVar21 = *pbVar19;
    *pbVar19 = bVar3;
  }
LAB_015f9888:
  if (iVar9 == 0) {
    uVar10 = FUN_015fa180(param_1,param_2,puVar22,pbVar21,param_5);
    uVar11 = FUN_015fa180(puVar22 + 1,pbVar21 + 1,param_3,local_70,param_5);
    if ((uVar11 & 1) != 0) goto LAB_015f9a9c;
    pbVar19 = pbVar21 + 1;
    puVar20 = puVar22 + 1;
    if ((uVar10 & 1) != 0) goto LAB_015f95ec;
  }
  if ((long)param_3 - (long)puVar22 <= (long)puVar22 - (long)param_1) {
    FUN_015f9588(puVar22 + 1,pbVar21 + 1,param_3,local_70,param_5);
    param_3 = puVar22;
    local_70 = pbVar21;
    goto LAB_015f95b8;
  }
  FUN_015f9588(param_1,param_2,puVar22,pbVar21,param_5);
  pbVar19 = pbVar21 + 1;
  puVar20 = puVar22 + 1;
  goto LAB_015f95ec;
LAB_015f9a9c:
  param_3 = puVar22;
  local_70 = pbVar21;
  if ((uVar10 & 1) != 0) {
    return;
  }
  goto LAB_015f95b8;
}


// ==== 015f9bfc  FUN_015f9bfc  size=336

undefined4
FUN_015f9bfc(ushort *param_1,byte *param_2,ushort *param_3,byte *param_4,ushort *param_5,
            byte *param_6)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar2 = *param_3;
  uVar3 = *param_1;
  bVar1 = *param_4;
  if ((uVar2 < uVar3) || ((uVar2 <= uVar3 && (bVar1 < *param_2)))) {
    uVar4 = *param_5;
    if ((uVar4 < uVar2) || ((uVar4 <= uVar2 && (*param_6 < bVar1)))) {
      *param_1 = uVar4;
      *param_5 = uVar3;
      bVar1 = *param_2;
      *param_2 = *param_6;
      *param_6 = bVar1;
      return 1;
    }
    *param_1 = uVar2;
    *param_3 = uVar3;
    bVar1 = *param_2;
    *param_2 = *param_4;
    *param_4 = bVar1;
    uVar2 = *param_5;
    uVar3 = *param_3;
    if (uVar3 <= uVar2) {
      if (uVar3 < uVar2) {
        return 1;
      }
      if (bVar1 <= *param_6) {
        return 1;
      }
    }
    *param_3 = uVar2;
    *param_5 = uVar3;
    bVar1 = *param_4;
    *param_4 = *param_6;
    *param_6 = bVar1;
  }
  else {
    uVar3 = *param_5;
    if (uVar2 <= uVar3) {
      if (uVar2 < uVar3) {
        return 0;
      }
      if (bVar1 <= *param_6) {
        return 0;
      }
    }
    *param_3 = uVar3;
    *param_5 = uVar2;
    bVar1 = *param_4;
    *param_4 = *param_6;
    *param_6 = bVar1;
    uVar2 = *param_3;
    uVar3 = *param_1;
    if (uVar3 <= uVar2) {
      if (uVar3 < uVar2) {
        return 1;
      }
      if (*param_2 <= *param_4) {
        return 1;
      }
    }
    *param_1 = uVar2;
    *param_3 = uVar3;
    bVar1 = *param_2;
    *param_2 = *param_4;
    *param_4 = bVar1;
  }
  return 2;
}


// ==== 015f9d4c  FUN_015f9d4c  size=304

int FUN_015f9d4c(ushort *param_1,byte *param_2,ushort *param_3,byte *param_4,ushort *param_5,
                byte *param_6,ushort *param_7,byte *param_8)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_015f9bfc();
  uVar2 = *param_7;
  uVar3 = *param_5;
  if (uVar3 <= uVar2) {
    if (uVar3 < uVar2) {
      return iVar4;
    }
    if (*param_6 <= *param_8) {
      return iVar4;
    }
  }
  *param_5 = uVar2;
  *param_7 = uVar3;
  bVar1 = *param_6;
  *param_6 = *param_8;
  *param_8 = bVar1;
  uVar2 = *param_5;
  uVar3 = *param_3;
  if ((uVar2 < uVar3) || ((iVar5 = iVar4 + 1, uVar2 <= uVar3 && (*param_6 < *param_4)))) {
    *param_3 = uVar2;
    *param_5 = uVar3;
    bVar1 = *param_4;
    *param_4 = *param_6;
    *param_6 = bVar1;
    uVar2 = *param_3;
    uVar3 = *param_1;
    if ((uVar2 < uVar3) || ((iVar5 = iVar4 + 2, uVar2 <= uVar3 && (*param_4 < *param_2)))) {
      *param_1 = uVar2;
      *param_3 = uVar3;
      bVar1 = *param_2;
      *param_2 = *param_4;
      iVar5 = iVar4 + 3;
      *param_4 = bVar1;
    }
  }
  return iVar5;
}


// ==== 015f9e7c  FUN_015f9e7c  size=396

int FUN_015f9e7c(ushort *param_1,byte *param_2,ushort *param_3,byte *param_4,ushort *param_5,
                byte *param_6,ushort *param_7,byte *param_8,ushort *param_9,byte *param_10)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_015f9d4c();
  uVar2 = *param_9;
  uVar3 = *param_7;
  if (uVar3 <= uVar2) {
    if (uVar3 < uVar2) {
      return iVar4;
    }
    if (*param_8 <= *param_10) {
      return iVar4;
    }
  }
  *param_7 = uVar2;
  *param_9 = uVar3;
  bVar1 = *param_8;
  *param_8 = *param_10;
  *param_10 = bVar1;
  uVar2 = *param_7;
  uVar3 = *param_5;
  if ((uVar2 < uVar3) || ((iVar5 = iVar4 + 1, uVar2 <= uVar3 && (*param_8 < *param_6)))) {
    *param_5 = uVar2;
    *param_7 = uVar3;
    bVar1 = *param_6;
    *param_6 = *param_8;
    *param_8 = bVar1;
    uVar2 = *param_5;
    uVar3 = *param_3;
    if ((uVar2 < uVar3) || ((iVar5 = iVar4 + 2, uVar2 <= uVar3 && (*param_6 < *param_4)))) {
      *param_3 = uVar2;
      *param_5 = uVar3;
      bVar1 = *param_4;
      *param_4 = *param_6;
      *param_6 = bVar1;
      uVar2 = *param_3;
      uVar3 = *param_1;
      if ((uVar2 < uVar3) || ((iVar5 = iVar4 + 3, uVar2 <= uVar3 && (*param_4 < *param_2)))) {
        *param_1 = uVar2;
        *param_3 = uVar3;
        bVar1 = *param_2;
        *param_2 = *param_4;
        iVar5 = iVar4 + 4;
        *param_4 = bVar1;
      }
    }
  }
  return iVar5;
}


// ==== 015fa008  FUN_015fa008  size=376

void FUN_015fa008(ushort *param_1,byte *param_2,ushort *param_3,byte *param_4,undefined8 param_5)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  ushort *puVar7;
  byte *pbVar8;
  long lVar9;
  ushort *puVar10;
  byte *pbVar11;
  long lVar12;
  long lVar13;
  byte *pbVar14;
  ushort *puVar15;
  
  FUN_015f9bfc(param_1,param_2,param_1 + 1,param_2 + 1,param_1 + 2,param_2 + 2,param_5);
  if ((param_1 + 3 != param_3) || (param_2 + 3 != param_4)) {
    lVar5 = 0;
    lVar6 = 0;
    puVar10 = param_1 + 3;
    pbVar11 = param_2 + 3;
    pbVar14 = param_2 + 2;
    puVar15 = param_1 + 2;
    do {
      pbVar8 = pbVar11;
      puVar7 = puVar10;
      uVar2 = *puVar7;
      uVar3 = *puVar15;
      bVar1 = *pbVar8;
      if ((uVar2 < uVar3) || ((uVar2 <= uVar3 && (bVar1 < *pbVar14)))) {
        *puVar7 = uVar3;
        *pbVar8 = *pbVar14;
        lVar9 = lVar5;
        lVar13 = lVar6;
        puVar10 = param_1;
        pbVar11 = param_2;
        if ((puVar15 != param_1) || (pbVar14 != param_2)) {
          do {
            lVar12 = lVar13;
            uVar3 = *(ushort *)((long)param_1 + lVar9 + 2);
            if ((uVar3 <= uVar2) && ((uVar3 < uVar2 || (param_2[lVar12 + 1] <= bVar1)))) {
              puVar10 = (ushort *)((long)param_1 + lVar9 + 4);
              pbVar11 = param_2 + lVar12 + 2;
              break;
            }
            *(ushort *)((long)param_1 + lVar9 + 4) = uVar3;
            lVar13 = lVar9 + -2;
            bVar4 = lVar9 != -2;
            param_2[lVar12 + 2] = param_2[lVar12 + 1];
            lVar9 = lVar13;
            lVar13 = lVar12 + -1;
          } while ((bVar4) || (lVar12 != -1));
        }
        *puVar10 = uVar2;
        *pbVar11 = bVar1;
      }
      puVar10 = puVar7 + 1;
      pbVar11 = pbVar8 + 1;
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 2;
      pbVar14 = pbVar8;
      puVar15 = puVar7;
    } while ((puVar10 != param_3) || (pbVar11 != param_4));
  }
  return;
}


// ==== 015fa180  FUN_015fa180  size=724

uint FUN_015fa180(ushort *param_1,byte *param_2,ushort *param_3,byte *param_4,undefined8 param_5)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long extraout_x9;
  long lVar9;
  int iVar10;
  byte *pbVar11;
  ushort *puVar12;
  long lVar13;
  byte *pbVar14;
  ushort *puVar15;
  long lVar16;
  byte *pbVar17;
  ushort *puVar18;
  
  uVar8 = 1;
  switch((long)param_3 - (long)param_1 >> 1) {
  case 0:
  case 1:
    goto switchD_015fa1d0_caseD_0;
  case 2:
    uVar3 = param_3[-1];
    uVar2 = *param_1;
    if ((uVar2 <= uVar3) && ((uVar8 = 1, uVar2 < uVar3 || (*param_2 <= param_4[-1]))))
    goto switchD_015fa1d0_caseD_0;
    *param_1 = uVar3;
    param_3[-1] = uVar2;
    bVar1 = *param_2;
    *param_2 = param_4[-1];
    param_4[-1] = bVar1;
    break;
  case 3:
    FUN_015f9bfc(param_1,param_2,param_1 + 1,param_2 + 1,param_3 + -1,param_4 + -1,param_5);
    break;
  case 4:
    FUN_015f9d4c(param_1,param_2,param_1 + 1,param_2 + 1,param_1 + 2,param_2 + 2,param_3 + -1,
                 param_4 + -1,param_5);
    break;
  case 5:
    FUN_015f9e7c(param_1,param_2,param_1 + 1,param_2 + 1,param_1 + 2,param_2 + 2,param_1 + 3,
                 param_2 + 3,param_3 + -1,param_4 + -1,param_5);
    break;
  default:
    FUN_015f9bfc(param_1,param_2,param_1 + 1,param_2 + 1,param_1 + 2,param_2 + 2,param_5);
    if ((param_1 + 3 != param_3) || (lVar9 = extraout_x9, param_2 + 3 != param_4)) {
      lVar6 = 0;
      lVar9 = 0;
      iVar10 = 0;
      pbVar14 = param_2 + 3;
      puVar15 = param_1 + 3;
      pbVar17 = param_2 + 2;
      puVar18 = param_1 + 2;
      do {
        puVar12 = puVar15;
        pbVar11 = pbVar14;
        uVar2 = *puVar12;
        uVar3 = *puVar18;
        bVar1 = *pbVar11;
        if ((uVar2 < uVar3) || ((uVar2 <= uVar3 && (bVar1 < *pbVar17)))) {
          *puVar12 = uVar3;
          *pbVar11 = *pbVar17;
          lVar13 = lVar6;
          lVar5 = lVar9;
          pbVar14 = param_2;
          puVar15 = param_1;
          if ((puVar18 != param_1) || (pbVar17 != param_2)) {
            do {
              lVar16 = lVar5;
              uVar3 = *(ushort *)((long)param_1 + lVar13 + 2);
              if ((uVar3 <= uVar2) && ((uVar3 < uVar2 || (param_2[lVar16 + 1] <= bVar1)))) {
                pbVar14 = param_2 + lVar16 + 2;
                puVar15 = (ushort *)((long)param_1 + lVar13 + 4);
                break;
              }
              *(ushort *)((long)param_1 + lVar13 + 4) = uVar3;
              lVar5 = lVar13 + -2;
              bVar4 = lVar13 != -2;
              param_2[lVar16 + 2] = param_2[lVar16 + 1];
              lVar13 = lVar5;
              lVar5 = lVar16 + -1;
            } while ((bVar4) || (lVar16 != -1));
          }
          iVar10 = iVar10 + 1;
          *puVar15 = uVar2;
          *pbVar14 = bVar1;
          if (iVar10 == 8) {
            if (puVar12 + 1 == param_3) {
              uVar8 = 0;
              uVar7 = (uint)(pbVar11 + 1 == param_4);
            }
            else {
              uVar8 = 0;
              uVar7 = 0;
            }
            goto LAB_015fa260;
          }
        }
        puVar15 = puVar12 + 1;
        pbVar14 = pbVar11 + 1;
        lVar9 = lVar9 + 1;
        lVar6 = lVar6 + 2;
        pbVar17 = pbVar11;
        puVar18 = puVar12;
      } while ((puVar15 != param_3) || (pbVar14 != param_4));
    }
    uVar7 = (uint)lVar9;
    uVar8 = 1;
LAB_015fa260:
    uVar8 = uVar8 | uVar7;
    goto switchD_015fa1d0_caseD_0;
  }
  uVar8 = 1;
switchD_015fa1d0_caseD_0:
  return uVar8 & 1;
}


// ==== 015fa494  FUN_015fa494  size=556

void FUN_015fa494(long *param_1,long *param_2,undefined8 param_3)

{
  double dVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_0199e520;
  param_1[2] = -1;
  param_1[1] = -1;
  param_1[4] = -1;
  param_1[3] = -1;
  param_1[6] = -1;
  param_1[5] = -1;
  *param_1 = (long)(puVar2 + 0x10);
  lVar5 = param_2[5];
  lVar4 = param_2[4];
  lVar3 = param_2[6];
  lVar9 = param_2[1];
  lVar8 = *param_2;
  lVar7 = param_2[3];
  lVar6 = param_2[2];
  param_1[0xe] = param_2[7];
  param_1[0xd] = lVar3;
  param_1[0xc] = lVar5;
  param_1[0xb] = lVar4;
  param_1[10] = lVar7;
  param_1[9] = lVar6;
  param_1[8] = lVar9;
  param_1[7] = lVar8;
  lVar5 = param_2[0xd];
  lVar4 = param_2[0xc];
  lVar3 = param_2[0xe];
  lVar9 = param_2[9];
  lVar8 = param_2[8];
  lVar7 = param_2[0xb];
  lVar6 = param_2[10];
  param_1[0x16] = param_2[0xf];
  param_1[0x15] = lVar3;
  param_1[0x14] = lVar5;
  param_1[0x13] = lVar4;
  param_1[0x12] = lVar7;
  param_1[0x11] = lVar6;
  param_1[0x10] = lVar9;
  param_1[0xf] = lVar8;
  lVar5 = param_2[0x15];
  lVar4 = param_2[0x14];
  lVar3 = param_2[0x16];
  lVar9 = param_2[0x11];
  lVar8 = param_2[0x10];
  lVar7 = param_2[0x13];
  lVar6 = param_2[0x12];
  param_1[0x1e] = param_2[0x17];
  param_1[0x1d] = lVar3;
  param_1[0x1c] = lVar5;
  param_1[0x1b] = lVar4;
  param_1[0x1a] = lVar7;
  param_1[0x19] = lVar6;
  param_1[0x18] = lVar9;
  param_1[0x17] = lVar8;
  lVar7 = param_2[0x18];
  lVar9 = param_2[0x1b];
  lVar8 = param_2[0x1a];
  lVar4 = param_2[0x1d];
  lVar3 = param_2[0x1c];
  lVar6 = param_2[0x1f];
  lVar5 = param_2[0x1e];
  param_1[0x20] = param_2[0x19];
  param_1[0x1f] = lVar7;
  param_1[0x24] = lVar4;
  param_1[0x23] = lVar3;
  param_1[0x26] = lVar6;
  param_1[0x25] = lVar5;
  param_1[0x22] = lVar9;
  param_1[0x21] = lVar8;
  FUN_01607a8c(param_1 + 0x28);
  FUN_016ee510(param_1 + 0x3e,param_3);
                    /* try { // try from 015fa548 to 015fa55b has its CatchHandler @ 015fa724 */
  FUN_016093b4(param_2[0x1a],param_2[0x19],param_1 + 0x7c);
  FUN_016096d0(param_2[0x11],param_1 + 0x7e,10);
  param_1[0x88] = 0;
  param_1[0x83] = 0;
  param_1[0x87] = 0;
  param_1[0x86] = 0;
  *(undefined8 *)((long)param_1 + 0x41d) = 0;
  param_1[0x89] = 0x3ff0000000000000;
  param_1[0x9a] = 0;
  param_1[0x9c] = 0;
  param_1[0x9b] = 0;
  param_1[0x8b] = 0;
  param_1[0x8a] = 0;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  param_1[0x91] = 0;
  param_1[0x90] = 0;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0x97] = 0;
  param_1[0x96] = 0;
  param_1[0x98] = 0;
  param_1[0x9d] = 0x3ff0000000000000;
  *(undefined1 *)(param_1 + 0x25a) = 1;
  param_1[0x25e] = 0;
  param_1[0x25d] = 0;
  param_1[0x25c] = 0;
  param_1[0x25f] = 0x3ff0000000000000;
  param_1[0x270] = 0;
  param_1[0x272] = 0;
  param_1[0x271] = 0;
  param_1[0x261] = 0;
  param_1[0x260] = 0;
  param_1[0x263] = 0;
  param_1[0x262] = 0;
  param_1[0x265] = 0;
  param_1[0x264] = 0;
  param_1[0x267] = 0;
  param_1[0x266] = 0;
  param_1[0x269] = 0;
  param_1[0x268] = 0;
  param_1[0x26b] = 0;
  param_1[0x26a] = 0;
  param_1[0x26d] = 0;
  param_1[0x26c] = 0;
  param_1[0x26e] = 0;
  param_1[0x273] = 0x3ff0000000000000;
  *(undefined1 *)(param_1 + 0x274) = 0;
  param_1[0x275] = -1;
  param_1[0x278] = -1;
  *(undefined4 *)(param_1 + 0x276) = 0;
  param_1[0x27a] = 0;
  param_1[0x279] = 0;
  param_1[0x27c] = 0;
  param_1[0x27b] = 0;
  param_1[0x27e] = 0;
  param_1[0x27d] = 0;
  param_1[0x280] = 0;
  param_1[0x27f] = 0;
  *(undefined1 *)(param_1 + 0x281) = 0;
                    /* try { // try from 015fa638 to 015fa63f has its CatchHandler @ 015fa6c8 */
  FUN_015fa750(param_1);
  puVar2 = PTR_PTR_019a6740;
  dVar1 = DAT_00418620;
                    /* try { // try from 015fa66c to 015fa67f has its CatchHandler @ 015fa6c4 */
  if (((PTR_PTR_019a6740[0x10] & 0xe) != 0) &&
     (((DAT_00418620 <= (double)param_1[8] ||
       (thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a6740,*(undefined8 *)(PTR_PTR_019a6740 + 8),
                           "Noise density on the accel bias process is very small!",0x36),
       (puVar2[0x10] & 0xe) != 0)) && ((double)param_1[10] < dVar1)))) {
                    /* try { // try from 015fa69c to 015fa6af has its CatchHandler @ 015fa6c0 */
    thunk_FUN_01849690(2,*(undefined8 *)puVar2,*(undefined8 *)(puVar2 + 8),
                       "Noise density on the gyro bias process is very small!",0x35);
  }
  return;
}


// ==== 015fa750  FUN_015fa750  size=504

void FUN_015fa750(long param_1)

{
  void *__s;
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_e08 [441];
  
  __s = (void *)(param_1 + 0x4f0);
  uVar6 = (ulong)__s >> 3 & 1;
  uVar5 = (ulong)__s >> 3 & 1 | 0x1b8;
  if (((ulong)__s >> 3 & 1) == 0) {
    lVar1 = 0;
  }
  else {
    memset(__s,0,uVar6 << 3);
    lVar1 = 8;
  }
  memset((void *)((long)__s + lVar1),0,((ulong)(((int)uVar5 + ~(uint)uVar6) * 8) & 0xdf0) + 0x10);
  if (uVar5 != 0x1b9) {
    memset((void *)((long)__s + uVar5 * 8),0,uVar5 * -8 + 0xdc8);
  }
  uVar7 = *(undefined8 *)(param_1 + 0xe0);
  uVar8 = *(undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0x4f0) = uVar7;
  *(undefined8 *)(param_1 + 0x5a0) = uVar7;
  *(undefined8 *)(param_1 + 0x650) = uVar7;
  *(undefined8 *)(param_1 + 0x1150) = uVar7;
  *(undefined8 *)(param_1 + 0x1200) = uVar7;
  *(undefined8 *)(param_1 + 0x12b0) = uVar7;
  uVar7 = *(undefined8 *)(param_1 + 0xf0);
  uVar9 = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0xb20) = uVar8;
  *(undefined8 *)(param_1 + 0x700) = uVar9;
  *(undefined8 *)(param_1 + 0x7b0) = uVar9;
  *(undefined8 *)(param_1 + 0x860) = uVar9;
  *(undefined8 *)(param_1 + 0xbd0) = uVar8;
  *(undefined8 *)(param_1 + 0xc80) = uVar8;
  *(undefined8 *)(param_1 + 0x910) = uVar7;
  *(undefined8 *)(param_1 + 0x9c0) = uVar7;
  *(undefined8 *)(param_1 + 0xa70) = uVar7;
  FUN_016093bc(local_e08,param_1 + 0x3e0,__s,1,1);
  uVar5 = (ulong)local_e08 >> 3 & 1;
  uVar6 = (ulong)local_e08 >> 3 & 1 | 0x1b8;
  if (((ulong)local_e08 >> 3 & 1) != 0) {
    puVar2 = (undefined8 *)(param_1 + 0x4f0);
    puVar3 = local_e08;
    uVar4 = uVar5;
    do {
      uVar7 = *puVar3;
      uVar4 = uVar4 - 1;
      *puVar3 = *puVar2;
      *puVar2 = uVar7;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)(uVar5 * 8 + param_1 + 0x4f0);
  puVar3 = local_e08 + uVar5;
  do {
    uVar7 = *puVar3;
    uVar9 = puVar2[1];
    uVar8 = *puVar2;
    uVar5 = uVar5 + 2;
    puVar2[1] = puVar3[1];
    *puVar2 = uVar7;
    puVar3[1] = uVar9;
    *puVar3 = uVar8;
    puVar2 = puVar2 + 2;
    puVar3 = puVar3 + 2;
  } while (uVar5 < uVar6);
  if (uVar6 != 0x1b9) {
    do {
      uVar7 = local_e08[uVar6];
      uVar5 = uVar6 + 1;
      local_e08[uVar6] = *(undefined8 *)(param_1 + 0x4f0 + uVar6 * 8);
      *(undefined8 *)(param_1 + 0x4f0 + uVar6 * 8) = uVar7;
      uVar6 = uVar5;
    } while (uVar5 != 0x1b9);
  }
  FUN_01607b34(param_1 + 0x140,0);
  FUN_01609ddc(param_1 + 0x3f0);
  FUN_016ee7bc(param_1 + 0x1f0);
  *(undefined8 *)(param_1 + 0x12c8) = 0;
  *(undefined8 *)(param_1 + 0x12c0) = 0;
  *(undefined8 *)(param_1 + 0x12b8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x13a0) = 0;
  *(undefined4 *)(param_1 + 0x424) = 0;
  *(undefined1 *)(param_1 + 0x12d0) = 1;
  return;
}


// ==== 015fa948  FUN_015fa948  size=172

void FUN_015fa948(double *param_1,long param_2)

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
  
  dVar5 = *(double *)(param_2 + 0x438);
  dVar4 = *(double *)(param_2 + 0x430);
  dVar2 = -*(double *)(param_2 + 0x440);
  dVar3 = *(double *)(param_2 + 0x448);
  dVar1 = SQRT(dVar2 * dVar2 + dVar4 * dVar4 + dVar3 * dVar3 + dVar5 * dVar5);
  dVar7 = -dVar4 / dVar1;
  dVar8 = -dVar5 / dVar1;
  dVar2 = dVar2 / dVar1;
  dVar3 = dVar3 / dVar1;
  dVar9 = DAT_01a3cf80 * dVar8 - DAT_01a3cf78 * dVar2;
  dVar1 = DAT_01a3cf78 * dVar7 - DAT_01a3cf70 * dVar8;
  dVar5 = DAT_01a3cf70 * dVar2 - DAT_01a3cf80 * dVar7;
  dVar9 = dVar9 + dVar9;
  dVar5 = dVar5 + dVar5;
  dVar1 = dVar1 + dVar1;
  dVar4 = DAT_01a3cf80 + dVar1 * dVar3;
  dVar6 = DAT_01a3cf70 + dVar9 * dVar3;
  param_1[1] = DAT_01a3cf78 + dVar5 * dVar3 + (dVar2 * dVar9 - dVar1 * dVar7);
  *param_1 = dVar6 + (dVar1 * dVar8 - dVar2 * dVar5);
  param_1[2] = dVar4 + (dVar7 * dVar5 - dVar8 * dVar9);
  return;
}


// ==== 015fa9f4  FUN_015fa9f4  size=64

void FUN_015fa9f4(double *param_1,long param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = *(double *)(param_2 + 0x438);
  dVar3 = *(double *)(param_2 + 0x430);
  dVar1 = -*(double *)(param_2 + 0x440);
  dVar2 = *(double *)(param_2 + 0x448);
  dVar4 = SQRT(dVar1 * dVar1 + dVar3 * dVar3 + dVar2 * dVar2 + dVar5 * dVar5);
  param_1[1] = -dVar5 / dVar4;
  *param_1 = -dVar3 / dVar4;
  param_1[3] = dVar2 / dVar4;
  param_1[2] = dVar1 / dVar4;
  return;
}


// ==== 015faa34  FUN_015faa34  size=20

undefined8 FUN_015faa34(void)

{
  FUN_015fa750();
  return 1;
}


// ==== 015faa48  FUN_015faa48  size=780

undefined8 FUN_015faa48(long param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double *local_2c0;
  double dStack_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double dStack_298;
  undefined8 *local_290 [2];
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  double local_240;
  double dStack_238;
  double local_230;
  undefined4 local_210;
  undefined3 uStack_20c;
  undefined4 local_208;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined2 local_120;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_015fa750();
  pdVar2 = (double *)*param_2;
  local_2b0 = pdVar2[1];
  local_2c0 = (double *)*pdVar2;
  local_2a0 = pdVar2[2];
  dVar3 = (double)local_2c0 * (double)local_2c0 + local_2b0 * local_2b0 + local_2a0 * local_2a0;
  if (0.0 < dVar3) {
    dVar3 = SQRT(dVar3);
    local_2c0 = (double *)((double)local_2c0 / dVar3);
    local_2b0 = local_2b0 / dVar3;
    local_2a0 = local_2a0 / dVar3;
  }
  dVar5 = DAT_01a3cf70 * DAT_01a3cf70 + DAT_01a3cf78 * DAT_01a3cf78 + DAT_01a3cf80 * DAT_01a3cf80;
  dVar3 = DAT_01a3cf70;
  dStack_2a8 = DAT_01a3cf78;
  dVar4 = DAT_01a3cf80;
  if (0.0 < dVar5) {
    dVar5 = SQRT(dVar5);
    dVar3 = DAT_01a3cf70 / dVar5;
    dStack_2a8 = DAT_01a3cf78 / dVar5;
    dVar4 = DAT_01a3cf80 / dVar5;
  }
  dVar5 = (double)local_2c0 * dVar3 + local_2b0 * dStack_2a8 + dVar4 * local_2a0;
  if (-0.999999999999 <= dVar5) {
    dVar5 = SQRT(dVar5 + 1.0 + dVar5 + 1.0);
    local_230 = 1.0 / dVar5;
    local_240 = (dVar4 * local_2b0 - local_2a0 * dStack_2a8) * local_230;
    dStack_238 = (local_2a0 * dVar3 - dVar4 * (double)local_2c0) * local_230;
    local_230 = ((double)local_2c0 * dStack_2a8 - local_2b0 * dVar3) * local_230;
    dVar5 = dVar5 * 0.5;
  }
  else {
    local_208 = 0;
    if (dVar5 <= -1.0) {
      dVar5 = -1.0;
    }
    local_210 = 0;
    uStack_20c = 0;
    local_1f8 = 0xffffffffffffffff;
    uStack_1f0 = 0xffffffffffffffff;
    local_1e8 = 0;
    local_120 = 0;
    dStack_2b8 = dVar3;
    dStack_298 = dVar4;
    FUN_007553d8(local_290,&local_2c0,0x10);
    dVar5 = (dVar5 + 1.0) * 0.5;
    dVar3 = SQRT(1.0 - dVar5);
    dVar5 = SQRT(dVar5);
    local_230 = dVar3 * local_230;
    local_240 = local_240 * dVar3;
    dStack_238 = dStack_238 * dVar3;
  }
  local_290[0] = &local_280;
  local_2c0 = &local_2b0;
  local_278 = 0;
  uStack_270 = 0;
  dStack_2a8 = 0.0;
  local_2a0 = 0.0;
  local_280 = 0;
  local_2b0 = 0.0;
  *(undefined8 *)(param_1 + 0x458) = 0;
  *(undefined8 *)(param_1 + 0x450) = 0;
  *(undefined8 *)(param_1 + 0x468) = 0;
  *(undefined8 *)(param_1 + 0x460) = 0;
  *(undefined8 *)(param_1 + 0x478) = 0;
  *(undefined8 *)(param_1 + 0x470) = 0;
  *(undefined8 *)(param_1 + 0x488) = 0;
  *(undefined8 *)(param_1 + 0x480) = 0;
  *(undefined8 *)(param_1 + 0x498) = 0;
  *(undefined8 *)(param_1 + 0x490) = 0;
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  *(undefined8 *)(param_1 + 0x4a0) = 0;
  *(undefined8 *)(param_1 + 0x4b8) = 0;
  *(undefined8 *)(param_1 + 0x4b0) = 0;
  dVar3 = SQRT(local_230 * local_230 + local_240 * local_240 +
               dVar5 * dVar5 + dStack_238 * dStack_238);
  *(undefined8 *)(param_1 + 0x4c0) = 0;
  *(undefined8 *)(param_1 + 8) = param_4;
  *(undefined8 *)(param_1 + 0x10) = param_4;
  *(double *)(param_1 + 0x438) = dStack_238 / dVar3;
  *(double *)(param_1 + 0x430) = local_240 / dVar3;
  *(double *)(param_1 + 0x448) = dVar5 / dVar3;
  *(double *)(param_1 + 0x440) = local_230 / dVar3;
  *(double *)(param_1 + 0x4d8) = dStack_238 / dVar3;
  *(double *)(param_1 + 0x4d0) = local_240 / dVar3;
  *(double *)(param_1 + 0x4e8) = dVar5 / dVar3;
  *(double *)(param_1 + 0x4e0) = local_230 / dVar3;
  *(undefined4 *)(param_1 + 0x424) = 1;
  FUN_015fad54(param_1);
  *(undefined8 *)(param_1 + 0x12e8) = *(undefined8 *)(param_1 + 0x438);
  *(undefined8 *)(param_1 + 0x12e0) = *(undefined8 *)(param_1 + 0x430);
  *(undefined8 *)(param_1 + 0x12f8) = *(undefined8 *)(param_1 + 0x448);
  *(undefined8 *)(param_1 + 0x12f0) = *(undefined8 *)(param_1 + 0x440);
  *(undefined8 *)(param_1 + 0x1308) = *(undefined8 *)(param_1 + 0x458);
  *(undefined8 *)(param_1 + 0x1300) = *(undefined8 *)(param_1 + 0x450);
  *(undefined8 *)(param_1 + 0x1310) = *(undefined8 *)(param_1 + 0x460);
  *(undefined8 *)(param_1 + 0x1320) = *(undefined8 *)(param_1 + 0x470);
  *(undefined8 *)(param_1 + 0x1318) = *(undefined8 *)(param_1 + 0x468);
  *(undefined8 *)(param_1 + 0x1328) = *(undefined8 *)(param_1 + 0x478);
  *(undefined8 *)(param_1 + 0x1338) = *(undefined8 *)(param_1 + 0x488);
  *(undefined8 *)(param_1 + 0x1330) = *(undefined8 *)(param_1 + 0x480);
  *(undefined8 *)(param_1 + 0x1340) = *(undefined8 *)(param_1 + 0x490);
  *(undefined8 *)(param_1 + 0x1350) = *(undefined8 *)(param_1 + 0x4a0);
  *(undefined8 *)(param_1 + 0x1348) = *(undefined8 *)(param_1 + 0x498);
  *(undefined8 *)(param_1 + 0x1358) = *(undefined8 *)(param_1 + 0x4a8);
  *(undefined8 *)(param_1 + 0x30) = param_4;
  *(undefined8 *)(param_1 + 0x1368) = *(undefined8 *)(param_1 + 0x4b8);
  *(undefined8 *)(param_1 + 0x1360) = *(undefined8 *)(param_1 + 0x4b0);
  *(undefined8 *)(param_1 + 0x1370) = *(undefined8 *)(param_1 + 0x4c0);
  *(undefined8 *)(param_1 + 5000) = *(undefined8 *)(param_1 + 0x4d8);
  *(undefined8 *)(param_1 + 0x1380) = *(undefined8 *)(param_1 + 0x4d0);
  *(undefined8 *)(param_1 + 0x1398) = *(undefined8 *)(param_1 + 0x4e8);
  *(undefined8 *)(param_1 + 0x1390) = *(undefined8 *)(param_1 + 0x4e0);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 015fad54  FUN_015fad54  size=612

void FUN_015fad54(long param_1)

{
  long lVar1;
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
  undefined8 *local_1a40;
  long lStack_1a38;
  long local_1a28;
  undefined8 uStack_1a20;
  undefined8 local_1a18;
  undefined8 uStack_1a10;
  undefined8 *local_1a08;
  undefined8 local_1a00 [18];
  undefined8 local_1970;
  undefined8 local_1950;
  undefined8 local_18c0;
  undefined8 local_18a0;
  undefined8 local_1810;
  undefined8 local_17f0;
  undefined8 local_1740;
  undefined8 local_1690;
  undefined8 local_15e0;
  undefined8 local_1530;
  undefined8 local_1480;
  undefined8 local_13d0;
  undefined8 local_1320;
  undefined8 local_1270;
  undefined8 local_11c0;
  undefined8 local_1110;
  undefined8 local_1060;
  undefined8 local_fb0;
  undefined8 local_f00;
  undefined8 local_e50;
  undefined1 auStack_e30 [8];
  undefined1 auStack_e28 [3528];
  long *local_60;
  undefined1 **local_58;
  undefined1 *local_50;
  long local_48;
  long local_40;
  undefined1 *local_38;
  
  dVar5 = *(double *)(param_1 + 0x4d8);
  dVar10 = *(double *)(param_1 + 0x4d0);
  dVar3 = *(double *)(param_1 + 0x430);
  dVar4 = -*(double *)(param_1 + 0x4e0);
  dVar6 = *(double *)(param_1 + 0x4e8);
  dVar8 = *(double *)(param_1 + 0x438);
  dVar9 = *(double *)(param_1 + 0x440);
  dVar7 = *(double *)(param_1 + 0x448);
  dVar2 = SQRT(dVar4 * dVar4 + dVar10 * dVar10 + dVar6 * dVar6 + dVar5 * dVar5);
  dVar10 = -dVar10 / dVar2;
  dVar11 = -dVar5 / dVar2;
  dVar4 = dVar4 / dVar2;
  dVar6 = dVar6 / dVar2;
  dVar2 = ((dVar7 * dVar6 - dVar3 * dVar10) - dVar8 * dVar11) - dVar9 * dVar4;
  dVar12 = (dVar9 * dVar6 + dVar7 * dVar4 + dVar8 * dVar10) - dVar3 * dVar11;
  dVar5 = (dVar3 * dVar6 + dVar7 * dVar10 + dVar9 * dVar11) - dVar8 * dVar4;
  dVar4 = (dVar8 * dVar6 + dVar7 * dVar11 + dVar3 * dVar4) - dVar9 * dVar10;
  dVar10 = SQRT(dVar12 * dVar12 + dVar5 * dVar5 + dVar2 * dVar2 + dVar4 * dVar4);
  dVar2 = dVar2 / dVar10;
  dVar10 = (dVar12 / dVar10) * (dVar12 / dVar10) +
           (dVar5 / dVar10) * (dVar5 / dVar10) + (dVar4 / dVar10) * (dVar4 / dVar10);
  if (DAT_004188a8 <= dVar10) {
    dVar10 = SQRT(dVar10);
    if (DAT_00418830 <= ABS(dVar2)) {
      dVar4 = atan(dVar10 / dVar2);
      dVar4 = dVar4 + dVar4;
    }
    else {
      dVar4 = DAT_00418458;
      if (0.0 < dVar2) {
        dVar4 = DAT_00417e90;
      }
    }
    if (ABS(dVar10 * (dVar4 / dVar10)) < *(double *)(param_1 + 0xb8)) {
      return;
    }
  }
  else if (ABS((dVar10 + dVar10) / dVar2) < *(double *)(param_1 + 0xb8)) {
    return;
  }
  *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_1 + 0x438);
  *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x430);
  *(undefined8 *)(param_1 + 0x4e8) = *(undefined8 *)(param_1 + 0x448);
  *(undefined8 *)(param_1 + 0x4e0) = *(undefined8 *)(param_1 + 0x440);
  memset(local_1a00,0,0xbd0);
  local_17f0 = 0x3ff0000000000000;
  local_1740 = 0x3ff0000000000000;
  local_1690 = 0x3ff0000000000000;
  local_15e0 = 0x3ff0000000000000;
  local_1530 = 0x3ff0000000000000;
  local_1480 = 0x3ff0000000000000;
  local_13d0 = 0x3ff0000000000000;
  local_1320 = 0x3ff0000000000000;
  local_1270 = 0x3ff0000000000000;
  local_11c0 = 0x3ff0000000000000;
  local_1110 = 0x3ff0000000000000;
  local_1060 = 0x3ff0000000000000;
  local_fb0 = 0x3ff0000000000000;
  local_f00 = 0x3ff0000000000000;
  local_e50 = 0x3ff0000000000000;
  local_1a00[0] = 0x3ff0000000000000;
  local_1970 = 0x3ff0000000000000;
  local_1950 = 0x3ff0000000000000;
  local_18c0 = 0x3ff0000000000000;
  local_18a0 = 0x3ff0000000000000;
  local_1810 = 0x3ff0000000000000;
  local_1a18 = 0;
  uStack_1a10 = 0x15;
  lVar1 = param_1 + 0x4f0;
  uStack_1a20 = 0;
  local_1a40 = local_1a00;
  lStack_1a38 = lVar1;
  local_1a28 = lVar1;
  local_1a08 = local_1a00;
  FUN_01605c54(auStack_e28,&local_1a40,&local_1a08);
  local_60 = &local_40;
  local_58 = &local_38;
  local_50 = auStack_e30;
  local_48 = lVar1;
  local_40 = lVar1;
  local_38 = auStack_e28;
  FUN_01605df0(&local_60);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 015fafb8  FUN_015fafb8  size=1792

long FUN_015fafb8(undefined1 *param_1,long param_2,long param_3,float *param_4,float *param_5)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  bool bVar8;
  undefined8 *puVar9;
  long lVar10;
  long extraout_x9;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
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
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  float fVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  double dVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined1 auVar55 [16];
  double *apdStack_838 [2];
  undefined8 uStack_828;
  undefined8 *puStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 *apuStack_5b8 [5];
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  double dStack_578;
  double dStack_570;
  double dStack_568;
  double dStack_560;
  double dStack_558;
  double dStack_550;
  double dStack_548;
  double dStack_540;
  double dStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  double *local_1c8 [5];
  double local_1a0;
  double dStack_198;
  double local_190;
  double local_188;
  double dStack_180;
  double local_178;
  double *local_170;
  long lStack_168;
  char *local_160;
  long lStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  lVar3 = FUN_018f5418();
  fVar40 = *param_4;
  fVar43 = param_4[1];
  local_188 = (double)fVar40;
  dStack_180 = (double)fVar43;
  fVar44 = param_4[2];
  local_178 = (double)fVar44;
  fVar11 = *param_5;
  fVar35 = param_5[1];
  local_1a0 = (double)fVar11;
  dStack_198 = (double)fVar35;
  fVar45 = param_5[2];
  *param_1 = 0;
  *(double *)(param_1 + 8) = 0.0;
  local_190 = (double)fVar45;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0x18] = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  param_1[0x30] = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  param_1[0x40] = 0;
  if (((NAN(local_190 - local_190) || NAN(dStack_198 - dStack_198)) ||
      (NAN(local_1a0 - local_1a0) || NAN(local_178 - local_178))) ||
     (NAN(local_188 - local_188) || NAN(dStack_180 - dStack_180))) {
    if ((PTR_PTR_019a6740[0x10] & 0xf) != 0) {
      lVar3 = FUN_015fe264(PTR_PTR_019a6740,1,
                           "IMU data is not finite, gyr: {}, acc: {} rejecting measurement!",0x3f,
                           &local_1a0,&local_188);
    }
    param_1[0x10] = 1;
    if (*(long *)(lVar5 + 0x28) == local_a8) {
      return lVar3;
    }
    goto LAB_015fb22c;
  }
  bVar8 = true;
  *param_1 = 1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x1f0);
  fVar46 = *(float *)(param_2 + 0x110);
  if (((fVar40 < fVar46) && (fVar43 < fVar46)) && (fVar44 < fVar46)) {
    fVar40 = *(float *)(param_2 + 0x114);
    bVar8 = (fVar40 <= fVar11 || fVar40 <= fVar35) || fVar40 <= fVar45;
  }
  param_1[0x11] = bVar8;
  if ((*(byte *)(param_2 + 0x424) & 1) == 0) {
    local_170 = &local_188;
    FUN_015faa48(param_2,&local_170);
    goto LAB_015fb120;
  }
  lVar4 = param_3 - *(long *)(param_2 + 8);
  if (lVar4 < 0) {
    local_170 = (double *)0x395751;
    local_160 = "visiontypes::TrackingClockDuration::zero()";
    lStack_158 = 0;
    lStack_168 = lVar4;
    FUN_015fdfb8("dtInClock >= visiontypes::TrackingClockDuration::zero()",&local_170,&DAT_0040e0d9,
                 0);
    lVar10 = extraout_x9;
  }
  else {
    lVar10 = *(long *)(param_2 + 0x10);
    if (lVar10 <= param_3) {
      if (lVar4 < 1000) {
LAB_015fb1f4:
        param_1[0x10] = 1;
        lVar4 = FUN_018f5418();
        *(double *)(param_1 + 8) = (double)(lVar4 - lVar3) / 1000000000.0;
        if (*(long *)(lVar5 + 0x28) == local_a8) {
          return lVar4;
        }
      }
      else {
        *(double *)(param_2 + 0x12c0) = dStack_198;
        *(double *)(param_2 + 0x12b8) = local_1a0;
        *(long *)(param_2 + 8) = param_3;
        *(double *)(param_2 + 0x12c8) = local_190;
        if ((*(char *)(param_2 + 0x118) == '\0') || (param_1[0x11] == '\0')) {
          dVar47 = (double)lVar4 / 1000000000.0;
          puVar9 = (undefined8 *)(param_2 + 0x468);
          if (*(double *)(param_2 + 0x120) < dVar47) {
            if (*(double *)(param_2 + 0x128) <= dVar47) {
              if ((*(uint *)(PTR_PTR_019a6740 + 0x10) & 0xe) != 0) {
                FUN_006e0c30(dVar47,PTR_PTR_019a6740,2,
                             "IMU Update delta ({}s) exceeds threshold ({}s)! Resetting attitude filter."
                             ,0x4a);
              }
              FUN_015fa750(param_2);
              local_170 = &local_188;
              FUN_015faa48(param_2,&local_170);
            }
            else {
              if ((*(uint *)(PTR_PTR_019a6740 + 0x10) & 0xe) != 0) {
                FUN_006e0c30(dVar47,PTR_PTR_019a6740,2,
                             "IMU Update delta ({}s) exceeds threshold ({}s)! Partially resetting attitude filter."
                             ,0x54);
              }
              local_1c8[0] = &local_188;
              uVar26 = *(undefined8 *)(param_2 + 0x470);
              uVar12 = *puVar9;
              uVar42 = *(undefined8 *)(param_2 + 0xb28);
              uVar41 = *(undefined8 *)(param_2 + 0xb20);
              uVar38 = *(undefined8 *)(param_2 + 0xa68);
              uVar36 = *(undefined8 *)(param_2 + 0xa60);
              uVar13 = *(undefined8 *)(param_2 + 0x478);
              uVar51 = *(undefined8 *)(param_2 + 0xa70);
              uVar53 = *(undefined8 *)(param_2 + 0xb30);
              uVar54 = *(undefined8 *)(param_2 + 0xbd8);
              uVar27 = *(undefined8 *)(param_2 + 0x918);
              uVar14 = *(undefined8 *)(param_2 + 0x910);
              uVar48 = *(undefined8 *)(param_2 + 0xc80);
              uVar52 = *(undefined8 *)(param_2 + 0xd40);
              uVar49 = *(undefined8 *)(param_2 + 0xde8);
              uVar15 = *(undefined8 *)(param_2 + 0x920);
              uVar50 = *(undefined8 *)(param_2 + 0xe90);
              uVar28 = *(undefined8 *)(param_2 + 0x9c0);
              uVar16 = *(undefined8 *)(param_2 + 0x9b8);
              uVar17 = *(undefined8 *)(param_2 + 0x9c8);
              uVar29 = *(undefined8 *)(param_2 + 0x488);
              uVar18 = *(undefined8 *)(param_2 + 0x480);
              uVar19 = *(undefined8 *)(param_2 + 0x490);
              uVar30 = *(undefined8 *)(param_2 + 0xbd0);
              uVar20 = *(undefined8 *)(param_2 + 0xbc8);
              uVar31 = *(undefined8 *)(param_2 + 0xc78);
              uVar21 = *(undefined8 *)(param_2 + 0xc70);
              uVar32 = *(undefined8 *)(param_2 + 0x4a0);
              uVar22 = *(undefined8 *)(param_2 + 0x498);
              uVar23 = *(undefined8 *)(param_2 + 0x4a8);
              uVar33 = *(undefined8 *)(param_2 + 0xd38);
              uVar24 = *(undefined8 *)(param_2 + 0xd30);
              uVar39 = *(undefined8 *)(param_2 + 0xde0);
              uVar37 = *(undefined8 *)(param_2 + 0xdd8);
              uVar34 = *(undefined8 *)(param_2 + 0xe88);
              uVar25 = *(undefined8 *)(param_2 + 0xe80);
              FUN_015faa48(param_2,local_1c8);
              *(undefined8 *)(param_2 + 0xb30) = uVar53;
              *(undefined8 *)(param_2 + 0xb28) = uVar42;
              *(undefined8 *)(param_2 + 0xb20) = uVar41;
              *(undefined8 *)(param_2 + 0xbd0) = uVar30;
              *(undefined8 *)(param_2 + 0xbc8) = uVar20;
              *(undefined8 *)(param_2 + 0xbd8) = uVar54;
              *(undefined8 *)(param_2 + 0xc80) = uVar48;
              *(undefined8 *)(param_2 + 0xc78) = uVar31;
              *(undefined8 *)(param_2 + 0xc70) = uVar21;
              *(undefined8 *)(param_2 + 0x918) = uVar27;
              *(undefined8 *)(param_2 + 0x910) = uVar14;
              *(undefined8 *)(param_2 + 0x920) = uVar15;
              *(undefined8 *)(param_2 + 0x9c0) = uVar28;
              *(undefined8 *)(param_2 + 0x9b8) = uVar16;
              *(undefined8 *)(param_2 + 0xa70) = uVar51;
              *(undefined8 *)(param_2 + 0xd40) = uVar52;
              *(undefined8 *)(param_2 + 0x9c8) = uVar17;
              *(undefined8 *)(param_2 + 0xa68) = uVar38;
              *(undefined8 *)(param_2 + 0xa60) = uVar36;
              *(undefined8 *)(param_2 + 0xd38) = uVar33;
              *(undefined8 *)(param_2 + 0xd30) = uVar24;
              *(undefined8 *)(param_2 + 0xde0) = uVar39;
              *(undefined8 *)(param_2 + 0xdd8) = uVar37;
              *(undefined8 *)(param_2 + 0xde8) = uVar49;
              *(undefined8 *)(param_2 + 0xe90) = uVar50;
              *(undefined8 *)(param_2 + 0xe88) = uVar34;
              *(undefined8 *)(param_2 + 0xe80) = uVar25;
              *(undefined8 *)(param_2 + 0x470) = uVar26;
              *puVar9 = uVar12;
              *(undefined8 *)(param_2 + 0x478) = uVar13;
              *(undefined8 *)(param_2 + 0x488) = uVar29;
              *(undefined8 *)(param_2 + 0x480) = uVar18;
              *(undefined8 *)(param_2 + 0x490) = uVar19;
              *(undefined8 *)(param_2 + 0x4a0) = uVar32;
              *(undefined8 *)(param_2 + 0x498) = uVar22;
              *(undefined8 *)(param_2 + 0x4a8) = uVar23;
              FUN_01608844(&local_170,dVar47,param_2 + 0x140,param_2 + 0x430,param_2 + 0x4f0);
              *(long *)(param_2 + 0x438) = lStack_168;
              *(double **)(param_2 + 0x430) = local_170;
              *(long *)(param_2 + 0x448) = lStack_158;
              *(char **)(param_2 + 0x440) = local_160;
              *(undefined8 *)(param_2 + 0x458) = uStack_148;
              *(undefined8 *)(param_2 + 0x450) = local_150;
              *(undefined8 *)(param_2 + 0x460) = local_140;
              *(undefined8 *)(param_2 + 0x470) = uStack_130;
              *puVar9 = local_138;
              *(undefined8 *)(param_2 + 0x478) = local_128;
              *(undefined8 *)(param_2 + 0x488) = uStack_118;
              *(undefined8 *)(param_2 + 0x480) = local_120;
              *(undefined8 *)(param_2 + 0x490) = local_110;
              *(undefined8 *)(param_2 + 0x4a0) = uStack_100;
              *(undefined8 *)(param_2 + 0x498) = local_108;
              *(undefined8 *)(param_2 + 0x4a8) = local_f8;
              *(undefined8 *)(param_2 + 0x4b8) = uStack_e8;
              *(undefined8 *)(param_2 + 0x4b0) = local_f0;
              *(undefined8 *)(param_2 + 0x4c0) = local_e0;
              *(undefined8 *)(param_2 + 0x4d8) = uStack_c8;
              *(undefined8 *)(param_2 + 0x4d0) = local_d0;
              *(undefined8 *)(param_2 + 0x4e8) = uStack_b8;
              *(undefined8 *)(param_2 + 0x4e0) = local_c0;
            }
            goto LAB_015fb1f4;
          }
          FUN_01607b40(&local_170,dVar47,param_2 + 0x140,param_2 + 0x430,&local_188,&local_1a0,0,0);
          *(long *)(param_2 + 0x438) = lStack_168;
          *(double **)(param_2 + 0x430) = local_170;
          *(long *)(param_2 + 0x448) = lStack_158;
          *(char **)(param_2 + 0x440) = local_160;
          *(undefined8 *)(param_2 + 0x458) = uStack_148;
          *(undefined8 *)(param_2 + 0x450) = local_150;
          *(undefined8 *)(param_2 + 0x460) = local_140;
          *(undefined8 *)(param_2 + 0x470) = uStack_130;
          *puVar9 = local_138;
          *(undefined8 *)(param_2 + 0x478) = local_128;
          *(undefined8 *)(param_2 + 0x488) = uStack_118;
          *(undefined8 *)(param_2 + 0x480) = local_120;
          *(undefined8 *)(param_2 + 0x490) = local_110;
          *(undefined8 *)(param_2 + 0x4a0) = uStack_100;
          *(undefined8 *)(param_2 + 0x498) = local_108;
          *(undefined8 *)(param_2 + 0x4a8) = local_f8;
          *(undefined8 *)(param_2 + 0x4b8) = uStack_e8;
          *(undefined8 *)(param_2 + 0x4b0) = local_f0;
          *(undefined8 *)(param_2 + 0x4c0) = local_e0;
          *(undefined8 *)(param_2 + 0x4d8) = uStack_c8;
          *(undefined8 *)(param_2 + 0x4d0) = local_d0;
          *(undefined8 *)(param_2 + 0x4e8) = uStack_b8;
          *(undefined8 *)(param_2 + 0x4e0) = local_c0;
          local_1c8[0] = &local_1a0;
          local_170 = &local_188;
          bVar2 = FUN_015fb6b8(param_2,param_3,&local_170,local_1c8);
          param_1[0x12] = bVar2 & 1;
          if ((*(char *)(param_2 + 0x13a0) != '\0') && (*(long *)(param_2 + 0x13a8) < param_3)) {
            FUN_015fbad0(&local_170,*(undefined4 *)(param_2 + 0x13b0),param_2,
                         *(long *)(param_2 + 0x13a8),param_2 + 0x13b4);
            *(undefined2 *)(param_1 + 0x28) = local_160._0_2_;
            *(long *)(param_1 + 0x20) = lStack_168;
            *(double **)(param_1 + 0x18) = local_170;
            *(undefined1 *)(param_2 + 0x13a0) = 0;
          }
          if (*(char *)(param_2 + 0x130) != '\0') {
            FUN_015fc070(param_2);
          }
        }
        else {
          if ((PTR_PTR_019a6740[0x10] & 0xf) != 0) {
            FUN_015fe264(PTR_PTR_019a6740,1,
                         "IMU saturation detected. Resetting MEKF! Acc = [{}], Gyr = [{}]",0x3f,
                         &local_188,&local_1a0);
          }
          FUN_015fa750(param_2);
        }
LAB_015fb120:
        lVar4 = FUN_018f5418();
        *(double *)(param_1 + 8) = (double)(lVar4 - lVar3) / 1000000000.0;
        if (*(long *)(lVar5 + 0x28) == local_a8) {
          return lVar4;
        }
      }
LAB_015fb22c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  plVar6 = (long *)&DAT_0040e0d9;
  plVar7 = (long *)0x0;
  local_170 = (double *)0x38ce88;
  local_160 = "prevUpdateTimestamp_";
  lStack_168 = param_3;
  lStack_158 = lVar10;
  auVar55 = FUN_00c8b200("timestamp >= prevUpdateTimestamp_",&local_170);
  lVar3 = auVar55._8_8_;
  lVar5 = auVar55._0_8_;
  puVar9 = (undefined8 *)*plVar6;
  iVar1 = *(int *)(lVar5 + 0x1f0);
  uStack_7c8 = puVar9[1];
  puStack_7d0 = (undefined8 *)*puVar9;
  uStack_7c0 = puVar9[2];
  puVar9 = (undefined8 *)*plVar7;
  uStack_528 = puVar9[1];
  uStack_530 = *puVar9;
  uStack_520 = puVar9[2];
  FUN_016ee610((int *)(lVar5 + 0x1f0),&puStack_7d0,&uStack_530);
  if ((iVar1 != 0) && (*(int *)(lVar5 + 0x1f0) == 0)) {
    FUN_015fad54(lVar5);
    goto switchD_015fb788_default;
  }
  if ((double)(lVar3 - *(long *)(lVar5 + 0x28)) / 1000000000.0 < 1.0 / *(double *)(lVar5 + 200)) {
    return 0;
  }
  *(long *)(lVar5 + 0x28) = lVar3;
  lVar4 = 0;
  switch(*(undefined4 *)(lVar5 + 0x1f0)) {
  case 0:
    FUN_01609754(lVar5 + 0x3f0,lVar5 + 0x430);
    uStack_358 = 0;
    uStack_360 = 0;
    uStack_348 = 0;
    uStack_350 = 0;
    uStack_378 = 0;
    uStack_380 = 0;
    uStack_368 = 0;
    uStack_370 = 0;
    uStack_398 = 0;
    uStack_3a0 = 0;
    uStack_388 = 0;
    uStack_390 = 0;
    uStack_3b8 = 0;
    uStack_3c0 = 0;
    uStack_3a8 = 0;
    uStack_3b0 = 0;
    uStack_3d8 = 0;
    uStack_3e0 = 0;
    uStack_3c8 = 0;
    uStack_3d0 = 0;
    uStack_3f8 = 0;
    uStack_400 = 0;
    uStack_3e8 = 0;
    uStack_3f0 = 0;
    uStack_418 = 0;
    uStack_420 = 0;
    uStack_408 = 0;
    uStack_410 = 0;
    uStack_438 = 0;
    uStack_440 = 0;
    uStack_428 = 0;
    uStack_430 = 0;
    uStack_458 = 0;
    uStack_460 = 0;
    uStack_448 = 0;
    uStack_450 = 0;
    uStack_478 = 0;
    uStack_480 = 0;
    uStack_468 = 0;
    uStack_470 = 0;
    uStack_498 = 0;
    uStack_4a0 = 0;
    uStack_488 = 0;
    uStack_490 = 0;
    uStack_4f8 = 0;
    uStack_500 = 0;
    uStack_4f0 = 0;
    uStack_518 = 0;
    uStack_520 = 0;
    uStack_508 = 0;
    uStack_510 = 0;
    uStack_528 = 0;
    uStack_530 = 0;
    dStack_578 = *(double *)(lVar5 + 0xa0) * *(double *)(lVar5 + 0xa0);
    dStack_570 = dStack_578 * 0.0;
    uStack_4e8 = 0x3ff0000000000000;
    uStack_4e0 = 0;
    uStack_4d0 = 0;
    uStack_4d8 = 0;
    uStack_4c8 = 0x3ff0000000000000;
    uStack_4c0 = 0;
    uStack_4b0 = 0;
    uStack_4b8 = 0;
    uStack_340 = 0;
    uStack_4a8 = 0x3ff0000000000000;
    uStack_580 = *(undefined8 *)(lVar5 + 0x460);
    uStack_588 = *(undefined8 *)(lVar5 + 0x458);
    uStack_590 = *(undefined8 *)(lVar5 + 0x450);
    apuStack_5b8[0] = &uStack_590;
    puStack_7d0 = &uStack_530;
    apdStack_838[0] = &dStack_578;
    uStack_7c0 = 3;
    uStack_828 = 3;
    dStack_568 = dStack_570;
    dStack_560 = dStack_570;
    dStack_558 = dStack_578;
    dStack_550 = dStack_570;
    dStack_548 = dStack_570;
    dStack_540 = dStack_570;
    dStack_538 = dStack_578;
    FUN_015fc464(0xbff0000000000000,lVar5,lVar3,apuStack_5b8,&puStack_7d0,apdStack_838,0);
    FUN_015fd370(lVar5,lVar3,1);
    goto LAB_015fb9a8;
  case 1:
    uStack_358 = 0;
    uStack_360 = 0;
    uStack_348 = 0;
    uStack_350 = 0;
    uStack_378 = 0;
    uStack_380 = 0;
    uStack_368 = 0;
    uStack_370 = 0;
    uStack_398 = 0;
    uStack_3a0 = 0;
    uStack_388 = 0;
    uStack_390 = 0;
    uStack_3b8 = 0;
    uStack_3c0 = 0;
    uStack_3a8 = 0;
    uStack_3b0 = 0;
    uStack_3d8 = 0;
    uStack_3e0 = 0;
    uStack_3c8 = 0;
    uStack_3d0 = 0;
    uStack_3f8 = 0;
    uStack_400 = 0;
    uStack_3e8 = 0;
    uStack_3f0 = 0;
    uStack_418 = 0;
    uStack_420 = 0;
    uStack_408 = 0;
    uStack_410 = 0;
    uStack_438 = 0;
    uStack_440 = 0;
    uStack_428 = 0;
    uStack_430 = 0;
    uStack_458 = 0;
    uStack_460 = 0;
    uStack_448 = 0;
    uStack_450 = 0;
    uStack_478 = 0;
    uStack_480 = 0;
    uStack_468 = 0;
    uStack_470 = 0;
    uStack_498 = 0;
    uStack_4a0 = 0;
    uStack_488 = 0;
    uStack_490 = 0;
    uStack_4f8 = 0;
    uStack_500 = 0;
    uStack_4f0 = 0;
    uStack_518 = 0;
    uStack_520 = 0;
    uStack_508 = 0;
    uStack_510 = 0;
    uStack_528 = 0;
    uStack_530 = 0;
    dStack_578 = *(double *)(lVar5 + 0xa8) * *(double *)(lVar5 + 0xa8);
    dStack_570 = dStack_578 * 0.0;
    uStack_4e8 = 0x3ff0000000000000;
    uStack_4e0 = 0;
    uStack_4d0 = 0;
    uStack_4d8 = 0;
    uStack_4c8 = 0x3ff0000000000000;
    uStack_4c0 = 0;
    uStack_4b0 = 0;
    uStack_4b8 = 0;
    uStack_340 = 0;
    uStack_4a8 = 0x3ff0000000000000;
    uStack_580 = *(undefined8 *)(lVar5 + 0x460);
    uStack_588 = *(undefined8 *)(lVar5 + 0x458);
    uStack_590 = *(undefined8 *)(lVar5 + 0x450);
    apuStack_5b8[0] = &uStack_590;
    puStack_7d0 = &uStack_530;
    apdStack_838[0] = &dStack_578;
    uStack_7c0 = 3;
    uStack_828 = 3;
    dStack_568 = dStack_570;
    dStack_560 = dStack_570;
    dStack_558 = dStack_578;
    dStack_550 = dStack_570;
    dStack_548 = dStack_570;
    dStack_540 = dStack_570;
    dStack_538 = dStack_578;
    FUN_015fc464(0xbff0000000000000,lVar5,lVar3,apuStack_5b8,&puStack_7d0,apdStack_838,0);
LAB_015fb9a8:
    FUN_015fd370(lVar5,lVar3,0);
    break;
  case 2:
    uStack_358 = 0;
    uStack_360 = 0;
    uStack_348 = 0;
    uStack_350 = 0;
    uStack_378 = 0;
    uStack_380 = 0;
    uStack_368 = 0;
    uStack_370 = 0;
    uStack_398 = 0;
    uStack_3a0 = 0;
    uStack_388 = 0;
    uStack_390 = 0;
    uStack_3b8 = 0;
    uStack_3c0 = 0;
    uStack_3a8 = 0;
    uStack_3b0 = 0;
    uStack_3d8 = 0;
    uStack_3e0 = 0;
    uStack_3c8 = 0;
    uStack_3d0 = 0;
    uStack_3f8 = 0;
    uStack_400 = 0;
    uStack_3e8 = 0;
    uStack_3f0 = 0;
    uStack_418 = 0;
    uStack_420 = 0;
    uStack_408 = 0;
    uStack_410 = 0;
    uStack_438 = 0;
    uStack_440 = 0;
    uStack_428 = 0;
    uStack_430 = 0;
    uStack_458 = 0;
    uStack_460 = 0;
    uStack_448 = 0;
    uStack_450 = 0;
    uStack_478 = 0;
    uStack_480 = 0;
    uStack_468 = 0;
    uStack_470 = 0;
    uStack_498 = 0;
    uStack_4a0 = 0;
    uStack_488 = 0;
    uStack_490 = 0;
    uStack_4f8 = 0;
    uStack_500 = 0;
    uStack_4f0 = 0;
    uStack_518 = 0;
    uStack_520 = 0;
    uStack_508 = 0;
    uStack_510 = 0;
    uStack_528 = 0;
    uStack_530 = 0;
    dStack_578 = *(double *)(lVar5 + 0xb0) * *(double *)(lVar5 + 0xb0);
    dStack_570 = dStack_578 * 0.0;
    uStack_4e8 = 0x3ff0000000000000;
    uStack_4e0 = 0;
    uStack_4d0 = 0;
    uStack_4d8 = 0;
    uStack_4c8 = 0x3ff0000000000000;
    uStack_4c0 = 0;
    uStack_4b0 = 0;
    uStack_4b8 = 0;
    uStack_340 = 0;
    uStack_4a8 = 0x3ff0000000000000;
    uStack_580 = *(undefined8 *)(lVar5 + 0x460);
    uStack_588 = *(undefined8 *)(lVar5 + 0x458);
    uStack_590 = *(undefined8 *)(lVar5 + 0x450);
    apuStack_5b8[0] = &uStack_590;
    puStack_7d0 = &uStack_530;
    apdStack_838[0] = &dStack_578;
    uStack_7c0 = 3;
    uStack_828 = 3;
    dStack_568 = dStack_570;
    dStack_560 = dStack_570;
    dStack_558 = dStack_578;
    dStack_550 = dStack_570;
    dStack_548 = dStack_570;
    dStack_540 = dStack_570;
    dStack_538 = dStack_578;
    FUN_015fc464(0xbff0000000000000,lVar5,lVar3,apuStack_5b8,&puStack_7d0,apdStack_838,0);
    break;
  case 0xffffffff:
    goto switchD_015fb788_caseD_ffffffff;
  }
switchD_015fb788_default:
  lVar4 = 1;
switchD_015fb788_caseD_ffffffff:
  return lVar4;
}


// ==== 015fb6b8  FUN_015fb6b8  size=1048

undefined8 FUN_015fb6b8(long param_1,long param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  double *local_548 [2];
  undefined8 local_538;
  undefined8 *local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 *local_2c8 [5];
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  double local_288;
  double local_280;
  double local_278;
  double local_270;
  double local_268;
  double local_260;
  double local_258;
  double local_250;
  double local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  puVar3 = (undefined8 *)*param_3;
  iVar1 = *(int *)(param_1 + 0x1f0);
  uStack_4d8 = puVar3[1];
  local_4e0 = (undefined8 *)*puVar3;
  local_4d0 = puVar3[2];
  puVar3 = (undefined8 *)*param_4;
  uStack_238 = puVar3[1];
  local_240 = *puVar3;
  local_230 = puVar3[2];
  FUN_016ee610((int *)(param_1 + 0x1f0),&local_4e0,&local_240);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x1f0) == 0)) {
    FUN_015fad54(param_1);
    goto switchD_015fb788_default;
  }
  if ((double)(param_2 - *(long *)(param_1 + 0x28)) / 1000000000.0 <
      1.0 / *(double *)(param_1 + 200)) {
    return 0;
  }
  *(long *)(param_1 + 0x28) = param_2;
  uVar2 = 0;
  switch(*(undefined4 *)(param_1 + 0x1f0)) {
  case 0:
    FUN_01609754(param_1 + 0x3f0,param_1 + 0x430);
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_208 = 0;
    local_210 = 0;
    uStack_200 = 0;
    uStack_228 = 0;
    local_230 = 0;
    uStack_218 = 0;
    uStack_220 = 0;
    uStack_238 = 0;
    local_240 = 0;
    local_288 = *(double *)(param_1 + 0xa0) * *(double *)(param_1 + 0xa0);
    local_280 = local_288 * 0.0;
    local_1f8 = 0x3ff0000000000000;
    local_1f0 = 0;
    local_1e0 = 0;
    uStack_1e8 = 0;
    local_1d8 = 0x3ff0000000000000;
    local_1d0 = 0;
    local_1c0 = 0;
    uStack_1c8 = 0;
    local_50 = 0;
    local_1b8 = 0x3ff0000000000000;
    local_290 = *(undefined8 *)(param_1 + 0x460);
    uStack_298 = *(undefined8 *)(param_1 + 0x458);
    local_2a0 = *(undefined8 *)(param_1 + 0x450);
    local_2c8[0] = &local_2a0;
    local_4e0 = &local_240;
    local_548[0] = &local_288;
    local_4d0 = 3;
    local_538 = 3;
    local_278 = local_280;
    local_270 = local_280;
    local_268 = local_288;
    local_260 = local_280;
    local_258 = local_280;
    local_250 = local_280;
    local_248 = local_288;
    FUN_015fc464(0xbff0000000000000,param_1,param_2,local_2c8,&local_4e0,local_548,0);
    FUN_015fd370(param_1,param_2,1);
    goto LAB_015fb9a8;
  case 1:
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_208 = 0;
    local_210 = 0;
    uStack_200 = 0;
    uStack_228 = 0;
    local_230 = 0;
    uStack_218 = 0;
    uStack_220 = 0;
    uStack_238 = 0;
    local_240 = 0;
    local_288 = *(double *)(param_1 + 0xa8) * *(double *)(param_1 + 0xa8);
    local_280 = local_288 * 0.0;
    local_1f8 = 0x3ff0000000000000;
    local_1f0 = 0;
    local_1e0 = 0;
    uStack_1e8 = 0;
    local_1d8 = 0x3ff0000000000000;
    local_1d0 = 0;
    local_1c0 = 0;
    uStack_1c8 = 0;
    local_50 = 0;
    local_1b8 = 0x3ff0000000000000;
    local_290 = *(undefined8 *)(param_1 + 0x460);
    uStack_298 = *(undefined8 *)(param_1 + 0x458);
    local_2a0 = *(undefined8 *)(param_1 + 0x450);
    local_2c8[0] = &local_2a0;
    local_4e0 = &local_240;
    local_548[0] = &local_288;
    local_4d0 = 3;
    local_538 = 3;
    local_278 = local_280;
    local_270 = local_280;
    local_268 = local_288;
    local_260 = local_280;
    local_258 = local_280;
    local_250 = local_280;
    local_248 = local_288;
    FUN_015fc464(0xbff0000000000000,param_1,param_2,local_2c8,&local_4e0,local_548,0);
LAB_015fb9a8:
    FUN_015fd370(param_1,param_2,0);
    break;
  case 2:
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    uStack_140 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    uStack_208 = 0;
    local_210 = 0;
    uStack_200 = 0;
    uStack_228 = 0;
    local_230 = 0;
    uStack_218 = 0;
    uStack_220 = 0;
    uStack_238 = 0;
    local_240 = 0;
    local_288 = *(double *)(param_1 + 0xb0) * *(double *)(param_1 + 0xb0);
    local_280 = local_288 * 0.0;
    local_1f8 = 0x3ff0000000000000;
    local_1f0 = 0;
    local_1e0 = 0;
    uStack_1e8 = 0;
    local_1d8 = 0x3ff0000000000000;
    local_1d0 = 0;
    local_1c0 = 0;
    uStack_1c8 = 0;
    local_50 = 0;
    local_1b8 = 0x3ff0000000000000;
    local_290 = *(undefined8 *)(param_1 + 0x460);
    uStack_298 = *(undefined8 *)(param_1 + 0x458);
    local_2a0 = *(undefined8 *)(param_1 + 0x450);
    local_2c8[0] = &local_2a0;
    local_4e0 = &local_240;
    local_548[0] = &local_288;
    local_4d0 = 3;
    local_538 = 3;
    local_278 = local_280;
    local_270 = local_280;
    local_268 = local_288;
    local_260 = local_280;
    local_258 = local_280;
    local_250 = local_280;
    local_248 = local_288;
    FUN_015fc464(0xbff0000000000000,param_1,param_2,local_2c8,&local_4e0,local_548,0);
    break;
  case 0xffffffff:
    goto switchD_015fb788_caseD_ffffffff;
  }
switchD_015fb788_default:
  uVar2 = 1;
switchD_015fb788_caseD_ffffffff:
  return uVar2;
}


// ==== 015fbad0  FUN_015fbad0  size=1440

/* WARNING: Removing unreachable block (ram,0x015fbf9c) */
/* WARNING: Removing unreachable block (ram,0x015fbfa4) */

void FUN_015fbad0(undefined1 *param_1,undefined4 param_2,long param_3,long param_4,float *param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined1 **ppuVar8;
  float fVar9;
  double dVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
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
  undefined1 *local_1170 [441];
  double *local_3a8 [2];
  undefined8 local_398;
  undefined1 *local_340 [5];
  double local_318;
  double local_310;
  double dStack_308;
  double local_300;
  double local_2f8;
  double dStack_2f0;
  double local_2e8;
  double local_2e0;
  double dStack_2d8;
  double local_2d0;
  undefined1 auStack_2c8 [24];
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  double local_280;
  double dStack_278;
  double local_270;
  undefined1 auStack_268 [504];
  double local_70;
  double dStack_68;
  double local_60;
  
  if ((((ABS(*param_5) != INFINITY) && (!NAN(ABS(*param_5)))) && (ABS(param_5[1]) != INFINITY)) &&
     (!NAN(ABS(param_5[1])))) {
    fVar9 = ABS(param_5[2]);
    if ((fVar9 < INFINITY) || (fVar9 != INFINITY && fVar9 >= INFINITY)) {
      lVar3 = FUN_018f5418();
      *param_1 = 0;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined2 *)(param_1 + 0x10) = 0;
      if ((*(byte *)(param_3 + 0x424) & 1) != 0) {
        if (*(long *)(param_3 + 8) < param_4) {
          *(long *)(param_3 + 0x13a8) = param_4;
          *(float *)(param_3 + 0x13b4) = *param_5;
          *(float *)(param_3 + 0x13b8) = param_5[1];
          fVar9 = param_5[2];
          *(undefined4 *)(param_3 + 0x13b0) = param_2;
          *(float *)(param_3 + 0x13bc) = fVar9;
          *(undefined1 *)(param_3 + 0x13a0) = 1;
        }
        else {
          *param_1 = 1;
          local_70 = (double)(float)*(undefined8 *)param_5 * 1000.0;
          dStack_68 = (double)(float)((ulong)*(undefined8 *)param_5 >> 0x20) * 1000.0;
          local_60 = (double)param_5[2] * 1000.0;
          if (*(char *)(param_3 + 0x12d0) == '\0') {
            FUN_015fc1e8(auStack_2c8,param_3 + 0x430,&local_70,auStack_268,&local_2b0);
            dVar10 = *(double *)(param_3 + 0x88) * *(double *)(param_3 + 0x88);
            dVar15 = dVar10 * 0.0;
            dVar22 = dVar15 * local_288 + dVar15 * local_270 + local_2a0 * dVar10;
            dVar20 = local_2b0 * dVar15 + local_298 * dVar15 + local_280 * dVar10;
            dVar21 = dStack_2a8 * dVar15 + dStack_290 * dVar15 + dStack_278 * dVar10;
            dVar16 = local_2b0 * dVar10 + local_298 * dVar15 + local_280 * dVar15;
            dVar17 = dStack_2a8 * dVar10 + dStack_290 * dVar15 + dStack_278 * dVar15;
            dVar18 = dVar15 * local_2a0 + dVar15 * local_270 + local_288 * dVar10;
            dVar14 = dVar15 * local_2a0 + dVar15 * local_288 + local_270 * dVar10;
            dVar23 = local_2b0 * dVar15 + local_298 * dVar10 + local_280 * dVar15;
            dVar10 = dStack_2a8 * dVar15 + dStack_290 * dVar10 + dStack_278 * dVar15;
            local_3a8[0] = &local_310;
            local_310 = dVar16 * local_2b0 + dVar23 * local_298 + dVar20 * local_280;
            dStack_308 = dVar17 * local_2b0 + dVar10 * local_298 + dVar21 * local_280;
            local_300 = dVar14 * local_280 + dVar18 * local_298 + dVar22 * local_2b0;
            local_2f8 = dVar16 * dStack_2a8 + dVar23 * dStack_290 + dVar20 * dStack_278;
            dStack_2f0 = dVar17 * dStack_2a8 + dVar10 * dStack_290 + dVar21 * dStack_278;
            local_2e8 = dVar18 * dStack_290 + dStack_278 * dVar14 + dStack_2a8 * dVar22;
            local_2e0 = dVar16 * local_2a0 + dVar23 * local_288 + dVar20 * local_270;
            dStack_2d8 = dVar17 * local_2a0 + dVar10 * local_288 + dVar21 * local_270;
            local_2d0 = dVar18 * local_288 + local_270 * dVar14 + local_2a0 * dVar22;
            local_1170[2] = (undefined1 *)0x3;
            local_398 = 3;
            local_1170[0] = auStack_268;
            local_340[0] = auStack_2c8;
            iVar2 = FUN_015fc464(*(undefined8 *)(param_3 + 0x90),param_3,param_4,local_340,
                                 local_1170,local_3a8,&local_318);
            if (iVar2 == 1) {
              if (*(int *)(param_3 + 0x1f0) == 0) {
                bVar5 = false;
              }
              else {
                dVar16 = *(double *)(param_3 + 0x4d8);
                dVar10 = *(double *)(param_3 + 0x4d0);
                dVar18 = *(double *)(param_3 + 0x430);
                dVar15 = -*(double *)(param_3 + 0x4e0);
                dVar17 = *(double *)(param_3 + 0x4e8);
                dVar21 = *(double *)(param_3 + 0x438);
                dVar22 = *(double *)(param_3 + 0x440);
                dVar20 = *(double *)(param_3 + 0x448);
                dVar14 = SQRT(dVar15 * dVar15 + dVar10 * dVar10 + dVar17 * dVar17 + dVar16 * dVar16)
                ;
                dVar10 = -dVar10 / dVar14;
                dVar19 = -dVar16 / dVar14;
                dVar15 = dVar15 / dVar14;
                dVar17 = dVar17 / dVar14;
                dVar16 = ((dVar20 * dVar17 - dVar18 * dVar10) - dVar21 * dVar19) - dVar22 * dVar15;
                dVar23 = (dVar22 * dVar17 + dVar20 * dVar15 + dVar21 * dVar10) - dVar18 * dVar19;
                dVar14 = (dVar18 * dVar17 + dVar20 * dVar10 + dVar22 * dVar19) - dVar21 * dVar15;
                dVar15 = (dVar21 * dVar17 + dVar20 * dVar19 + dVar18 * dVar15) - dVar22 * dVar10;
                dVar10 = SQRT(dVar23 * dVar23 + dVar14 * dVar14 + dVar16 * dVar16 + dVar15 * dVar15)
                ;
                dVar14 = dVar14 / dVar10;
                dVar15 = dVar15 / dVar10;
                dVar23 = dVar23 / dVar10;
                dVar16 = dVar16 / dVar10;
                dVar10 = dVar23 * dVar23 + dVar14 * dVar14 + dVar15 * dVar15;
                if (DAT_004188a8 <= dVar10) {
                  if (DAT_00418830 <= ABS(dVar16)) {
                    dVar17 = atan(SQRT(dVar10) / dVar16);
                    dVar17 = dVar17 + dVar17;
                  }
                  else {
                    dVar17 = DAT_00418458;
                    if (0.0 < dVar16) {
                      dVar17 = DAT_00417e90;
                    }
                  }
                  dVar17 = dVar17 / SQRT(dVar10);
                }
                else {
                  dVar17 = 2.0 / dVar16 +
                           (dVar10 * -0.6666666666666666) / (dVar16 * dVar16 * dVar16);
                }
                bVar5 = *(double *)(param_3 + 0xb8) * *(double *)(param_3 + 0xb8) <
                        dVar14 * dVar17 * dVar14 * dVar17 + dVar15 * dVar17 * dVar15 * dVar17 +
                        dVar23 * dVar17 * dVar23 * dVar17;
              }
              FUN_016093bc(local_1170,param_3 + 0x3e0,param_3 + 0x4f0,
                           *(double *)(param_3 + 0x98) * *(double *)(param_3 + 0x98) < local_318,
                           bVar5);
              uVar6 = 0;
              puVar7 = (undefined8 *)(param_3 + 0x4f0);
              ppuVar8 = local_1170;
              do {
                puVar12 = *ppuVar8;
                puVar13 = (undefined1 *)puVar7[1];
                puVar11 = (undefined1 *)*puVar7;
                uVar6 = uVar6 + 2;
                puVar7[1] = ppuVar8[1];
                *puVar7 = puVar12;
                ppuVar8[1] = puVar13;
                *ppuVar8 = puVar11;
                puVar7 = puVar7 + 2;
                ppuVar8 = ppuVar8 + 2;
              } while (uVar6 < 0x1b8);
              lVar4 = 0x1b8;
              do {
                puVar12 = local_1170[lVar4];
                lVar1 = lVar4 + 1;
                local_1170[lVar4] = *(undefined1 **)(param_3 + 0x4f0 + lVar4 * 8);
                *(undefined1 **)(param_3 + 0x4f0 + lVar4 * 8) = puVar12;
                lVar4 = lVar1;
              } while (lVar1 != 0x1b9);
              param_1[0x10] = 1;
            }
            param_1[0x11] = iVar2 == 2;
          }
          else {
            dVar15 = *(double *)(param_3 + 0x430);
            dVar14 = *(double *)(param_3 + 0x440);
            dVar16 = *(double *)(param_3 + 0x438);
            dVar17 = *(double *)(param_3 + 0x448);
            dVar20 = dVar15 * dStack_68 - dVar16 * local_70;
            dVar18 = dVar16 * local_60 - dVar14 * dStack_68;
            dVar10 = dVar14 * local_70 - dVar15 * local_60;
            dVar20 = dVar20 + dVar20;
            dVar18 = dVar18 + dVar18;
            dVar10 = dVar10 + dVar10;
            *(double *)(param_3 + 0x4c0) =
                 local_60 + dVar20 * dVar17 + (dVar15 * dVar10 - dVar16 * dVar18);
            *(double *)(param_3 + 0x4b8) =
                 dStack_68 + dVar10 * dVar17 + (dVar14 * dVar18 - dVar20 * dVar15);
            *(double *)(param_3 + 0x4b0) =
                 local_70 + dVar18 * dVar17 + (dVar16 * dVar20 - dVar14 * dVar10);
            FUN_01607b34(param_3 + 0x140,1);
            *(char *)(param_3 + 0x12d0) = '\0';
          }
          lVar4 = FUN_018f5418();
          *(double *)(param_1 + 8) = (double)(lVar4 - lVar3) / 1000000000.0;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"I_magTesla.array().isFinite().all()",&DAT_0040e0d9,0);
}


// ==== 015fc070  FUN_015fc070  size=332

void FUN_015fc070(long param_1)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_48 [24];
  
  lVar8 = param_1 + 0x13e0;
  FUN_01910b30(lVar8);
  if (*(char *)(param_1 + 0x1408) != '\0') {
    lVar5 = *(long *)(param_1 + 0x13c0);
    if (lVar5 <= *(long *)(param_1 + 8)) {
      __ptr = *(void **)(param_1 + 0x13c8);
      lVar7 = *(long *)(param_1 + 0x13d0);
      *(undefined8 *)(param_1 + 0x13d8) = 0;
      *(undefined8 *)(param_1 + 0x13d0) = 0;
      *(undefined8 *)(param_1 + 0x13c8) = 0;
      *(char *)(param_1 + 0x1408) = '\0';
      FUN_01910b6c(lVar8);
      uVar1 = lVar7 - (long)__ptr;
      if (uVar1 != 0) {
        uVar3 = uVar1;
        if ((long)uVar1 < 0) {
          uVar3 = 0xffffffffffffffff;
        }
        uVar4 = (long)__ptr - lVar7;
        if (0 < (long)uVar3) {
          uVar3 = 1;
        }
        if ((long)uVar4 <= (long)uVar1) {
          uVar4 = uVar1;
        }
        uVar3 = uVar3 * (uVar4 >> 5);
        if (uVar3 < 2) {
          uVar3 = 1;
        }
        lVar8 = -uVar3;
        pvVar6 = __ptr;
        do {
          *(int *)(param_1 + 0x420) = *(int *)(param_1 + 0x420) + 1;
                    /* try { // try from 015fc16c to 015fc17f has its CatchHandler @ 015fc1d0 */
          FUN_015fce10(auStack_48,param_1,lVar5,pvVar6);
          bVar2 = lVar8 != -1;
          lVar8 = lVar8 + 1;
          pvVar6 = (void *)((long)pvVar6 + 0x20);
        } while (bVar2);
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
        return;
      }
      return;
    }
    if (2 < (*(uint *)(PTR_PTR_019a6740 + 0x10) & 0xf)) {
                    /* try { // try from 015fc0cc to 015fc0eb has its CatchHandler @ 015fc1bc */
      FUN_0069c210(PTR_PTR_019a6740,3,"Bearing sample (t={}) ahead of IMU time ({}).",0x2d,lVar5);
    }
  }
  FUN_01910b6c(lVar8);
  return;
}


