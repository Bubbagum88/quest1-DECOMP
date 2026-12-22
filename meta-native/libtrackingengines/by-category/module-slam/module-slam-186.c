// module-slam part 186 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fc1984  FUN_00fc1984  [none]
//   00fc1adc  FUN_00fc1adc  [none]
//   00fc1d2c  FUN_00fc1d2c  [none]
//   00fc1fc0  FUN_00fc1fc0  [none]
//   00fc25d0  FUN_00fc25d0  [none]
//   00fc2644  FUN_00fc2644  [none]
//   00fc2730  FUN_00fc2730  [none]
//   00fc2aac  FUN_00fc2aac  [none]
//   00fc2fb8  FUN_00fc2fb8  [none]
//   00fc3064  FUN_00fc3064  [none]
//   00fc31a8  FUN_00fc31a8  [none]
//   00fc41e0  FUN_00fc41e0  [none]
//   00fc43f4  FUN_00fc43f4  [none]
//   00fc4554  FUN_00fc4554  [none]
//   00fc57dc  FUN_00fc57dc  [none]
//   00fc5964  FUN_00fc5964  [none]
//   00fc5ad0  FUN_00fc5ad0  [none]
//   00fc5d08  FUN_00fc5d08  [none]
//   00fc5e64  FUN_00fc5e64  [none]
//   00fc6624  FUN_00fc6624  [none]
//   00fc679c  FUN_00fc679c  [none]
//   00fc72f4  FUN_00fc72f4  [none]
//   00fc73e4  FUN_00fc73e4  [none]
//   00fc7998  FUN_00fc7998  [none]
//   00fc7b38  FUN_00fc7b38  [none]

// ==== 00fc1984  FUN_00fc1984  size=344

void FUN_00fc1984(long *param_1,float *param_2,long param_3)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  undefined1 auStack_68 [8];
  long *local_60;
  undefined4 *puStack_58;
  undefined1 *local_50;
  long *local_48;
  long alStack_40 [2];
  long local_30;
  undefined4 local_28 [2];
  
  if (0 < *(long *)(param_3 + 0x388)) {
    lVar7 = param_1[1];
    lVar9 = param_1[2];
    if (lVar7 + *(long *)(param_3 + 0x388) + lVar9 < 0x14) {
      if (lVar7 < 1) {
        return;
      }
      if (lVar9 < 1) {
        return;
      }
      lVar3 = *param_1;
      lVar4 = param_1[3];
      lVar2 = 0;
      pfVar5 = param_2;
      do {
        if (0 < lVar9) {
          lVar6 = 0;
          lVar7 = 0;
          do {
            lVar9 = *(long *)(param_3 + 0x388);
            if (lVar9 == 0) {
              fVar11 = 0.0;
            }
            else {
              fVar11 = param_2[lVar2] * *(float *)(param_3 + lVar9 * lVar7 * 4);
              if (1 < lVar9) {
                lVar8 = lVar9 + -1;
                pfVar10 = (float *)(param_3 + 4 + lVar9 * lVar6);
                pfVar1 = pfVar5;
                do {
                  pfVar1 = pfVar1 + *(long *)(param_2 + 0xe2);
                  lVar8 = lVar8 + -1;
                  fVar11 = *pfVar1 + *pfVar10 * fVar11;
                  pfVar10 = pfVar10 + 1;
                } while (lVar8 != 0);
              }
            }
            *(float *)(lVar3 + (lVar7 + lVar2 * lVar4) * 4) = fVar11;
            lVar9 = param_1[2];
            lVar7 = lVar7 + 1;
            lVar6 = lVar6 + 4;
          } while (lVar7 < lVar9);
          lVar7 = param_1[1];
        }
        lVar2 = lVar2 + 1;
        pfVar5 = pfVar5 + 1;
      } while (lVar2 < lVar7);
      return;
    }
  }
  local_28[0] = 0;
  alStack_40[0] = *param_1;
  local_60 = alStack_40;
  puStack_58 = local_28;
  local_50 = auStack_68;
  local_30 = param_1[3];
  local_48 = param_1;
  FUN_00f37ce0(&local_60);
  local_60 = (long *)CONCAT44(local_60._4_4_,0x3f800000);
  FUN_00fc1adc(param_1,param_2,param_3,&local_60);
  return;
}


// ==== 00fc1adc  FUN_00fc1adc  size=532

void FUN_00fc1adc(long *param_1,long param_2,long param_3,undefined4 *param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long *plVar10;
  undefined4 *puVar11;
  long *plVar12;
  ulong uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  long lVar16;
  long lVar17;
  long local_d0 [8];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  undefined8 uStack_70;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long *local_40;
  undefined8 uStack_38;
  
  uVar5 = *(ulong *)(param_2 + 0x390);
  if (uVar5 == 0) {
    return;
  }
  lVar7 = *(long *)(param_2 + 0x388);
  if (lVar7 == 0) {
    return;
  }
  lVar2 = *(long *)(param_3 + 0x390);
  if (lVar2 == 0) {
    return;
  }
  local_d0[2] = param_1[2];
  local_78 = param_3;
  if (local_d0[2] == 1) {
    local_d0[0] = *param_1;
    local_d0[1] = param_1[1];
    local_d0[4] = param_1[1];
    local_d0[3] = *param_1;
    local_d0[5] = param_1[2];
    local_d0[6] = param_1[3];
    local_88 = 0;
    uStack_80 = 1;
    local_90 = 0;
    uStack_70 = *(undefined8 *)(param_3 + 0x388);
    uStack_58 = 0;
    local_50 = 0;
    local_60 = param_3;
    uStack_48 = uStack_70;
    FUN_00fc1d2c(param_2,&local_78,local_d0);
    return;
  }
  local_d0[3] = param_1[1];
  if (local_d0[3] != 1) {
    uVar14 = *param_4;
    local_d0[0] = 0;
    local_d0[1] = 0;
    local_d0[4] = uVar5;
    FUN_00c67744(local_d0 + 4,local_d0 + 2,local_d0 + 3,1);
    local_d0[5] = local_d0[4] * local_d0[2];
    local_d0[6] = local_d0[3] * local_d0[4];
                    /* try { // try from 00fc1c74 to 00fc1c8f has its CatchHandler @ 00fc1cf0 */
    FUN_00fc1fc0(uVar14,*(undefined8 *)(param_3 + 0x390),*(undefined8 *)(param_2 + 0x388),
                 *(undefined8 *)(param_2 + 0x390),param_3,*(undefined8 *)(param_3 + 0x388),param_2,
                 *(undefined8 *)(param_2 + 0x388),*param_1,param_1[3],local_d0,0);
    if (local_d0[0] != 0) {
      free(*(void **)(local_d0[0] + -8));
    }
    if (local_d0[1] == 0) {
      return;
    }
    free(*(void **)(local_d0[1] + -8));
    return;
  }
  if (uVar5 >> 0x3e != 0) {
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  lVar4 = *param_1;
  uVar14 = *param_4;
  uVar8 = 0;
  if ((7 < uVar5) && (lVar7 == 1)) {
    uVar8 = uVar5 & 0xfffffffffffffff8;
    plVar10 = (long *)(param_2 + 0x10);
    plVar12 = local_d0 + 2;
    uVar13 = uVar8;
    do {
      plVar1 = plVar10 + -1;
      lVar6 = plVar10[-2];
      lVar17 = plVar10[1];
      lVar16 = *plVar10;
      uVar13 = uVar13 - 8;
      plVar10 = plVar10 + 4;
      plVar12[-1] = *plVar1;
      plVar12[-2] = lVar6;
      plVar12[1] = lVar17;
      *plVar12 = lVar16;
      plVar12 = plVar12 + 4;
    } while (uVar13 != 0);
    if (uVar5 == uVar8) goto LAB_00fc1bf8;
  }
  lVar6 = uVar5 - uVar8;
  puVar11 = (undefined4 *)(param_2 + uVar8 * lVar7 * 4);
  puVar9 = (undefined4 *)((long)local_d0 + uVar8 * 4);
  do {
    uVar15 = *puVar11;
    lVar6 = lVar6 + -1;
    puVar11 = puVar11 + lVar7;
    *puVar9 = uVar15;
    puVar9 = puVar9 + 1;
  } while (lVar6 != 0);
LAB_00fc1bf8:
  uStack_70 = *(undefined8 *)(param_3 + 0x388);
  local_40 = local_d0;
  uStack_38 = 1;
  FUN_00a3510c(uVar14,lVar2,uStack_70,&local_78,&local_40,lVar4,1);
  return;
}


// ==== 00fc1d2c  FUN_00fc1d2c  size=632

void FUN_00fc1d2c(long param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined1 *puVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = param_3[1];
  if (uVar5 >> 0x3e != 0) goto LAB_00fc1f78;
  uVar20 = *param_4;
  uVar16 = uVar5 * 4;
  if (uVar5 < 0x8001) {
    puVar15 = auStack_80 + -(uVar16 + 0x1e & 0xfffffffffffffff0);
  }
  else {
    pvVar3 = malloc(uVar16 + 0x10);
    if (pvVar3 == (void *)0x0) {
LAB_00fc1f78:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar15 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar15 + -8) = pvVar3;
    if (puVar15 == (undefined1 *)0x0) goto LAB_00fc1f78;
    uVar5 = param_3[1];
    uVar16 = uVar5 << 2;
  }
  if (0 < (long)uVar5) {
    puVar7 = (undefined1 *)*param_3;
    lVar6 = param_3[6];
    uVar11 = 0;
    if ((7 < uVar5) && (lVar6 == 1)) {
      if ((puVar15 < puVar7 + uVar5 * 4) && (puVar7 < puVar15 + uVar5 * 4)) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar5 & 0xfffffffffffffff8;
        puVar12 = (undefined8 *)(puVar15 + 0x10);
        puVar13 = (undefined8 *)(puVar7 + 0x10);
        uVar14 = uVar11;
        do {
          puVar2 = puVar13 + -1;
          uVar4 = puVar13[-2];
          uVar19 = puVar13[1];
          uVar18 = *puVar13;
          uVar14 = uVar14 - 8;
          puVar13 = puVar13 + 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar4;
          puVar12[1] = uVar19;
          *puVar12 = uVar18;
          puVar12 = puVar12 + 4;
        } while (uVar14 != 0);
        if (uVar5 == uVar11) goto LAB_00fc1e64;
      }
    }
    lVar9 = uVar5 - uVar11;
    puVar8 = (undefined4 *)(puVar7 + uVar11 * lVar6 * 4);
    puVar10 = (undefined4 *)(puVar15 + uVar11 * 4);
    do {
      uVar17 = *puVar8;
      lVar9 = lVar9 + -1;
      puVar8 = puVar8 + lVar6;
      *puVar10 = uVar17;
      puVar10 = puVar10 + 1;
    } while (lVar9 != 0);
  }
LAB_00fc1e64:
  uStack_60 = *(undefined8 *)(param_1 + 0x388);
  local_78 = *param_2;
  uStack_70 = 1;
                    /* try { // try from 00fc1e7c to 00fc1e93 has its CatchHandler @ 00fc1fa4 */
  local_68 = param_1;
  FUN_00a35f08(uVar20,uStack_60,*(undefined8 *)(param_1 + 0x390),&local_68,&local_78,puVar15,1);
  uVar5 = param_3[1];
  if (0 < (long)uVar5) {
    puVar7 = (undefined1 *)*param_3;
    lVar6 = param_3[6];
    uVar11 = 0;
    if ((7 < uVar5) && (lVar6 == 1)) {
      if ((puVar7 < puVar15 + uVar5 * 4) && (puVar15 < puVar7 + uVar5 * 4)) {
        uVar11 = 0;
      }
      else {
        uVar11 = uVar5 & 0xfffffffffffffff8;
        puVar12 = (undefined8 *)(puVar7 + 0x10);
        puVar13 = (undefined8 *)(puVar15 + 0x10);
        uVar14 = uVar11;
        do {
          puVar2 = puVar13 + -1;
          uVar4 = puVar13[-2];
          uVar19 = puVar13[1];
          uVar18 = *puVar13;
          uVar14 = uVar14 - 8;
          puVar13 = puVar13 + 4;
          puVar12[-1] = *puVar2;
          puVar12[-2] = uVar4;
          puVar12[1] = uVar19;
          *puVar12 = uVar18;
          puVar12 = puVar12 + 4;
        } while (uVar14 != 0);
        if (uVar5 == uVar11) goto LAB_00fc1f3c;
      }
    }
    lVar9 = uVar5 - uVar11;
    puVar8 = (undefined4 *)(puVar7 + uVar11 * lVar6 * 4);
    puVar10 = (undefined4 *)(puVar15 + uVar11 * 4);
    do {
      lVar9 = lVar9 + -1;
      *puVar8 = *puVar10;
      puVar8 = puVar8 + lVar6;
      puVar10 = puVar10 + 1;
    } while (lVar9 != 0);
  }
LAB_00fc1f3c:
  if (0x20000 < uVar16) {
    free(*(void **)(puVar15 + -8));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fc1fc0  FUN_00fc1fc0  size=1432

void FUN_00fc1fc0(undefined8 param_1,ulong param_2,ulong param_3,ulong param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10,ulong *param_11)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined1 auStack_1a0 [8];
  long local_198;
  undefined1 *local_190;
  undefined1 *local_188;
  ulong local_180;
  ulong local_178;
  uint local_16c;
  long local_168;
  long local_160;
  long local_158;
  ulong local_150;
  ulong local_148;
  ulong local_140;
  long local_138;
  long local_130;
  long local_128;
  ulong uStack_120;
  long local_118;
  uint local_10c;
  long local_108;
  long local_100;
  ulong local_f8;
  long local_f0;
  ulong local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar10 = tpidr_el0;
  local_80 = *(long *)(lVar10 + 0x28);
  uVar11 = param_11[2];
  uVar8 = param_11[3];
  local_f8 = param_11[4];
  local_148 = uVar11;
  if ((long)param_2 <= (long)uVar11) {
    local_148 = param_2;
  }
  uVar12 = local_148 * local_f8;
  uVar1 = uVar8;
  if ((long)param_3 <= (long)uVar8) {
    uVar1 = param_3;
  }
  local_168 = param_7;
  local_118 = param_5;
  local_100 = param_9;
  local_f0 = param_6;
  local_d0 = param_8;
  if (uVar12 >> 0x3e != 0) goto LAB_00fc24dc;
  puVar6 = (undefined1 *)*param_11;
  puVar16 = auStack_1a0;
  local_b8 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (uVar12 < 0x8001) {
      local_b8 = auStack_1a0 + -(uVar12 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar6 = (undefined1 *)0x0;
      puVar16 = local_b8;
    }
    else {
      pvVar4 = malloc(uVar12 * 4 + 0x10);
      if (pvVar4 == (void *)0x0) {
LAB_00fc24dc:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_b8 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_b8 + -8) = pvVar4;
      if (local_b8 == (undefined1 *)0x0) goto LAB_00fc24dc;
      puVar6 = (undefined1 *)*param_11;
      puVar16 = auStack_1a0;
    }
  }
  puVar2 = local_b8;
  if (puVar6 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_178 = uVar1 * local_f8;
  if (local_178 >> 0x3e != 0) {
    uVar5 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00fc2514 to 00fc252b has its CatchHandler @ 00fc255c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar7 = (undefined1 *)param_11[1];
  puVar6 = puVar7;
  if (puVar7 == (undefined1 *)0x0) {
    if (0x8000 < local_178) {
      local_150 = param_2;
      pvVar4 = malloc(local_178 * 4 + 0x10);
      if (pvVar4 != (void *)0x0) {
        puVar6 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar6 + -8) = pvVar4;
        if (puVar6 != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)param_11[1];
          param_2 = local_150;
          goto LAB_00fc2128;
        }
      }
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00fc253c to 00fc2553 has its CatchHandler @ 00fc2558 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar16 = puVar16 + -(local_178 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = (undefined1 *)0x0;
    puVar6 = puVar16;
  }
LAB_00fc2128:
  local_190 = puVar6;
  if (puVar7 != (undefined1 *)0x0) {
    local_190 = (undefined1 *)0x0;
  }
  local_198 = lVar10;
  local_188 = puVar2;
  local_180 = uVar12;
  if (0 < (long)param_2) {
    local_16c = (uint)((long)uVar8 < (long)param_3 ||
                      (local_f8 != param_4 || (long)param_2 <= (long)uVar11));
    local_158 = local_148 << 2;
    local_160 = local_f0 * local_148 * 4;
    local_128 = local_f8 * local_d0 * 4;
    local_c8 = param_10 * uVar1 * 4;
    local_c0 = param_10;
    local_140 = 0;
    local_130 = local_f8 << 2;
    local_d8 = uVar1 << 2;
    local_138 = local_118;
    local_150 = param_2;
    uStack_120 = param_4;
    do {
      uVar11 = local_140 + local_148;
      uVar8 = local_150;
      if ((long)uVar11 <= (long)local_150) {
        uVar8 = uVar11;
      }
      if (0 < (long)param_4) {
        local_b0 = uVar8 - local_140;
        if ((long)param_3 < 1) {
          lVar15 = 0;
          lVar10 = 0;
          lVar14 = local_138;
          uVar8 = local_f8;
          local_140 = uVar11;
          do {
            uVar11 = param_4;
            if ((long)uVar8 <= (long)param_4) {
              uVar11 = uVar8;
            }
            lStack_a0 = local_f0;
                    /* try { // try from 00fc241c to 00fc2433 has its CatchHandler @ 00fc256c */
            local_a8 = lVar14;
            FUN_009a46a4(auStack_88,local_b8,&local_a8,uVar11 + lVar15,local_b0,0,0);
            lVar10 = lVar10 + local_f8;
            uVar8 = uVar8 + local_f8;
            lVar15 = lVar15 - local_f8;
            lVar14 = lVar14 + local_130;
            uVar11 = local_140;
          } while (lVar10 < (long)param_4);
        }
        else {
          local_108 = local_140 * local_f0;
          local_10c = local_16c | local_140 == 0;
          uVar8 = 0;
          lVar10 = local_168;
          local_140 = uVar11;
          do {
            uVar11 = uVar8 + local_f8;
            local_a8 = local_118 + (uVar8 + local_108) * 4;
            if ((long)uVar11 <= (long)param_4) {
              param_4 = uVar11;
            }
            lVar14 = param_4 - uVar8;
            lStack_a0 = local_f0;
                    /* try { // try from 00fc22ac to 00fc22c7 has its CatchHandler @ 00fc2570 */
            FUN_009a46a4(auStack_88,local_b8,&local_a8,lVar14,local_b0,0,0);
            local_e8 = uVar11;
            lStack_e0 = lVar10;
            if ((local_10c & 1) == 0) {
              lVar9 = 0;
              lVar10 = 0;
              uVar11 = uVar1;
              lVar15 = local_100;
              do {
                lVar13 = local_b0;
                puVar2 = local_b8;
                uVar8 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar8 = uVar11;
                }
                lStack_a0 = local_c0;
                    /* try { // try from 00fc23a4 to 00fc23d7 has its CatchHandler @ 00fc257c */
                local_a8 = lVar15;
                *(undefined8 *)(puVar16 + -0x18) = 0;
                *(undefined8 *)(puVar16 + -0x10) = 0;
                *(undefined8 *)(puVar16 + -0x20) = 0xffffffffffffffff;
                FUN_009a4918(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar13,lVar14,uVar8 + lVar9,
                             0xffffffffffffffff);
                lVar10 = lVar10 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar15 = lVar15 + local_c8;
                lVar9 = lVar9 - uVar1;
              } while (lVar10 < (long)param_3);
            }
            else {
              lVar13 = 0;
              lVar15 = 0;
              lVar9 = local_100;
              uVar11 = uVar1;
              do {
                uVar8 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar8 = uVar11;
                }
                lStack_a0 = local_d0;
                    /* try { // try from 00fc22f8 to 00fc2317 has its CatchHandler @ 00fc2578 */
                local_a8 = lVar10;
                FUN_00c695c0(auStack_90,puVar6,&local_a8,lVar14,uVar8 + lVar13,0,0);
                lVar3 = local_b0;
                puVar2 = local_b8;
                lStack_a0 = local_c0;
                    /* try { // try from 00fc2320 to 00fc2357 has its CatchHandler @ 00fc2574 */
                local_a8 = lVar9;
                *(undefined8 *)(puVar16 + -0x18) = 0;
                *(undefined8 *)(puVar16 + -0x10) = 0;
                *(undefined8 *)(puVar16 + -0x20) = 0xffffffffffffffff;
                FUN_009a4918(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar3,lVar14,uVar8 + lVar13,
                             0xffffffffffffffff);
                lVar15 = lVar15 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar9 = lVar9 + local_c8;
                lVar13 = lVar13 - uVar1;
                lVar10 = lVar10 + local_d8;
              } while (lVar15 < (long)param_3);
            }
            lVar10 = lStack_e0 + local_128;
            uVar8 = local_e8;
            param_4 = uStack_120;
            uVar11 = local_140;
          } while ((long)local_e8 < (long)uStack_120);
        }
      }
      local_140 = uVar11;
      local_138 = local_138 + local_160;
      local_100 = local_100 + local_158;
    } while ((long)local_140 < (long)local_150);
  }
  if ((0x8000 < local_178) && (local_190 != (undefined1 *)0x0)) {
    free(*(void **)(local_190 + -8));
  }
  lVar10 = local_198;
  if ((0x8000 < local_180) && (local_188 != (undefined1 *)0x0)) {
    free(*(void **)(local_188 + -8));
  }
  if (*(long *)(lVar10 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fc25d0  FUN_00fc25d0  size=116

void FUN_00fc25d0(long param_1,float *param_2,int param_3)

{
  long lVar1;
  float fVar2;
  
  lVar1 = *(long *)(param_1 + 0x78);
  fVar2 = *(float *)(lVar1 + 0xb0) /
          (*(float *)(lVar1 + 0xb4) + (float)(param_3 - *(int *)(lVar1 + 0xac)) * 1.0);
  *(float *)(param_1 + 0xb8) = fVar2;
  if ((*(float *)(lVar1 + 0xb0) < *param_2) &&
     (*(undefined1 *)(param_1 + 0xb4) = 1, (PTR_PTR_019a2d60[0x10] & 0xe) != 0)) {
    FUN_006e05c4((double)fVar2,PTR_PTR_019a2d60,2,
                 "Using scale regularization. Regularization std {}",0x31);
    return;
  }
  return;
}


// ==== 00fc2644  FUN_00fc2644  size=236

void FUN_00fc2644(float param_1,long param_2,long param_3,int param_4)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  lVar2 = *(long *)(param_2 + 0x78);
  if ((*(int *)(param_2 + 0xb0) < 1) && (param_1 < *(float *)(lVar2 + 0xc))) {
    return;
  }
  iVar1 = *(int *)(lVar2 + 0xa8);
  fVar4 = *(float *)(lVar2 + 0xb8);
  fVar3 = *(float *)(lVar2 + 0xbc);
  *(undefined4 *)(param_2 + 0xb0) = 0;
  fVar4 = fVar4 / (fVar3 + (float)(param_4 - iVar1) * 1.0);
  *(float *)(param_2 + 0xac) = fVar4;
  fVar3 = *(float *)(lVar2 + 0xb8);
  iVar1 = 0;
  if (fVar3 < *(float *)(param_3 + 0xc)) {
    iVar1 = 1;
    *(undefined4 *)(param_2 + 0xb0) = 1;
    fVar3 = *(float *)(lVar2 + 0xb8);
    if (*(float *)(param_3 + 0x10) <= fVar3) goto LAB_00fc26a4;
LAB_00fc26d4:
    iVar1 = iVar1 + 1;
    *(int *)(param_2 + 0xb0) = iVar1;
    if (*(float *)(param_3 + 0x14) <= *(float *)(lVar2 + 0xb8)) {
LAB_00fc26ec:
      if (iVar1 == 0) {
        return;
      }
      goto LAB_00fc26f4;
    }
  }
  else {
    if (fVar3 < *(float *)(param_3 + 0x10)) goto LAB_00fc26d4;
LAB_00fc26a4:
    if (*(float *)(param_3 + 0x14) <= fVar3) goto LAB_00fc26ec;
  }
  iVar1 = iVar1 + 1;
  *(int *)(param_2 + 0xb0) = iVar1;
LAB_00fc26f4:
  if ((PTR_PTR_019a2d60[0x10] & 0xe) == 0) {
    return;
  }
  FUN_00fc3064((double)fVar4,PTR_PTR_019a2d60,2,
               "Using accel regularization. Regularization std {}. Number of unobservable directions {}"
               ,0x57,iVar1);
  return;
}


// ==== 00fc2730  FUN_00fc2730  size=892

void FUN_00fc2730(float param_1,long param_2,long *param_3,long *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  void *__s;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  long local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  void *local_88;
  long local_78;
  
  __s = *(void **)*param_4;
  uVar15 = ((undefined8 *)*param_4)[2] * param_3[2];
  uVar10 = uVar15;
  if ((((ulong)__s & 3) == 0) &&
     (uVar10 = (ulong)-((uint)__s >> 2) & 3, (long)uVar15 <= (long)uVar10)) {
    uVar10 = uVar15;
  }
  uVar16 = uVar15 - uVar10;
  uVar5 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar5 = uVar16;
  }
  if (0 < (long)uVar10) {
    memset(__s,0,uVar10 << 2);
  }
  lVar13 = (uVar5 & 0xfffffffffffffffc) + uVar10;
  if (3 < (long)uVar16) {
    lVar17 = lVar13;
    if (lVar13 <= (long)(uVar10 + 4)) {
      lVar17 = uVar10 + 4;
    }
    memset((void *)((long)__s + uVar10 * 4),0,(lVar17 + ~uVar10) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar13 < (long)uVar15) {
    memset((void *)((long)__s + lVar13 * 4),0,((long)uVar16 % 4) * 4);
  }
  param_4 = (long *)*param_4;
  iVar8 = FUN_00fabd38(*(undefined8 *)(param_2 + 0x10));
  puVar7 = PTR_DAT_019a2970;
  lVar17 = param_4[2];
  lVar18 = *param_4;
  uVar10 = param_3[2];
  lVar13 = **(long **)(param_2 + 0x10) +
           (long)*(int *)((*(long **)(param_2 + 0x10))[4] + (long)*(int *)PTR_DAT_019a2970 * 4) *
           0x40;
  piVar11 = (int *)(*(long *)(lVar13 + 0x28) +
                   (long)*(int *)(lVar13 + 0x30) * (long)**(int **)(lVar13 + 0x10));
  FUN_00f36bb4(&local_a8,*(undefined8 *)(param_2 + 0xa0),uVar10 & 0xffffffff,
               piVar11[0xd4] + *piVar11,0,0,0);
  if (uVar10 != 0) {
    param_1 = 1.0 / param_1;
    uVar15 = 0;
    do {
      puVar4 = (undefined8 *)(*param_3 + param_3[3] * uVar15 * 4);
      uVar20 = *puVar4;
      fVar22 = *(float *)(puVar4 + 1);
      fVar19 = (float)uVar20;
      fVar21 = (float)((ulong)uVar20 >> 0x20);
      fVar23 = fVar19 * fVar19 + fVar22 + fVar22 * fVar21 * fVar21;
      if (0.0 < fVar23) {
        fVar23 = SQRT(fVar23);
        uVar20 = CONCAT44(fVar21 / fVar23,fVar19 / fVar23);
        fVar22 = fVar22 / fVar23;
      }
      lVar13 = **(long **)(param_2 + 0x10) +
               (long)*(int *)((*(long **)(param_2 + 0x10))[4] + (long)*(int *)puVar7 * 4) * 0x40;
      piVar11 = (int *)(*(long *)(lVar13 + 0x28) +
                       (long)*(int *)(lVar13 + 0x30) * (long)**(int **)(lVar13 + 0x10));
      iVar2 = piVar11[0xd4] + *piVar11;
      iVar9 = (int)uVar15;
      iVar12 = local_9c;
      if (-1 < iVar2) {
        lVar13 = (long)iVar9;
        do {
          lVar14 = lVar13 * 4;
          lVar13 = lVar13 + 1;
          iVar6 = *(int *)(local_78 + lVar14);
          iVar12 = iVar2;
          if (iVar6 <= iVar2) {
            iVar12 = iVar6;
          }
          *(int *)(local_78 + lVar14) = iVar12;
        } while (lVar13 < iVar9 + 1);
        iVar12 = iVar2 - local_94;
      }
      puVar4 = (undefined8 *)(local_a8 + (long)iVar12 * 4 + (long)(local_98 * iVar9) * 4);
      *puVar4 = CONCAT44(param_1 * (float)((ulong)uVar20 >> 0x20),param_1 * (float)uVar20);
      *(float *)(puVar4 + 1) = param_1 * fVar22;
      iVar12 = iVar2 - local_94;
      if (iVar2 < 0) {
        iVar12 = local_9c;
      }
      puVar1 = (undefined4 *)(local_a8 + (long)iVar12 * 4 + (long)(local_98 * iVar9) * 4);
      puVar3 = (undefined4 *)(lVar18 + (lVar17 - iVar8) * 4 + (long)iVar2 * 4 + uVar15 * lVar17 * 4)
      ;
      *puVar3 = *puVar1;
      uVar15 = uVar15 + 1;
      puVar3[1] = puVar1[1];
      puVar3[2] = puVar1[2];
    } while (uVar15 != uVar10);
  }
  uVar15 = (ulong)local_a0;
  uVar10 = uVar15;
  if ((((ulong)local_88 & 3) == 0) &&
     (uVar10 = (ulong)-((uint)local_88 >> 2) & 3, (long)uVar15 <= (long)uVar10)) {
    uVar10 = uVar15;
  }
  uVar16 = uVar15 - uVar10;
  uVar5 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar5 = uVar16;
  }
  if (0 < (long)uVar10) {
    memset(local_88,0,uVar10 << 2);
  }
  lVar13 = (uVar5 & 0xfffffffffffffffc) + uVar10;
  if (3 < (long)uVar16) {
    lVar17 = lVar13;
    if ((long)uVar16 < 8) {
      lVar17 = uVar10 + 4;
    }
    memset((void *)((long)local_88 + uVar10 * 4),0,
           (lVar17 + ~uVar10) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar13 < (long)uVar15) {
    memset((void *)((long)local_88 + lVar13 * 4),0,((long)uVar16 % 4) * 4);
  }
  FUN_00f3714c(&local_a8);
  return;
}


// ==== 00fc2aac  FUN_00fc2aac  size=1292

void FUN_00fc2aac(float param_1,long param_2,long *param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  int iVar22;
  void *__s;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  long local_98;
  int local_90;
  int local_8c;
  int local_84;
  void *local_78;
  int *local_68;
  
  __s = *(void **)*param_3;
  uVar23 = ((undefined8 *)*param_3)[2];
  uVar11 = uVar23;
  if ((((ulong)__s & 3) == 0) &&
     (uVar11 = (ulong)-((uint)__s >> 2) & 3, (long)uVar23 <= (long)uVar11)) {
    uVar11 = uVar23;
  }
  uVar25 = uVar23 - uVar11;
  uVar4 = uVar25 + 3;
  if (-1 < (long)uVar25) {
    uVar4 = uVar25;
  }
  if (0 < (long)uVar11) {
    memset(__s,0,uVar11 << 2);
  }
  lVar12 = (uVar4 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar25) {
    lVar24 = lVar12;
    if (lVar12 <= (long)(uVar11 + 4)) {
      lVar24 = uVar11 + 4;
    }
    memset((void *)((long)__s + uVar11 * 4),0,(lVar24 + ~uVar11) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar12 < (long)uVar23) {
    memset((void *)((long)__s + lVar12 * 4),0,((long)uVar25 % 4) * 4);
  }
  param_3 = (long *)*param_3;
  iVar9 = FUN_00fabd38(*(undefined8 *)(param_2 + 0x10));
  puVar8 = PTR_DAT_0199e030;
  lVar26 = param_3[2];
  lVar24 = *param_3;
  lVar12 = **(long **)(param_2 + 0x10) +
           (long)*(int *)((*(long **)(param_2 + 0x10))[4] + (long)*(int *)PTR_DAT_0199e030 * 4) *
           0x40;
  FUN_00f36bb4(&local_98,*(undefined8 *)(param_2 + 0xa0),1,
               *(undefined4 *)
                (*(long *)(lVar12 + 0x28) +
                (long)*(int *)(lVar12 + 0x30) * (long)**(int **)(lVar12 + 0x10)),0,0,0);
  lVar13 = **(long **)(param_2 + 0x10);
  iVar15 = *(int *)((*(long **)(param_2 + 0x10))[4] + (long)*(int *)puVar8 * 4);
  lVar14 = (long)iVar15;
  lVar12 = lVar13 + lVar14 * 0x40;
  iVar17 = *(int *)(lVar12 + 0x20);
  if (iVar17 != 0) {
    lVar18 = *(long *)(lVar12 + 0x28) +
             (long)*(int *)(lVar12 + 0x30) * (long)**(int **)(lVar12 + 0x10);
    fVar30 = *(float *)(lVar18 + 0x28);
    fVar27 = *(float *)(lVar18 + 0x20);
    fVar28 = *(float *)(lVar18 + 0x24);
    fVar29 = *(float *)(lVar18 + 0x30) +
             *(float *)(lVar18 + 0x30) *
             (*(float *)(lVar18 + 0x34) +
             *(float *)(lVar18 + 0x34) * *(float *)(lVar18 + 0x38) * *(float *)(lVar18 + 0x38)) +
             0.0 + (fVar27 - fVar27) +
                   (fVar27 - fVar27) *
                   ((fVar28 - fVar28) + (fVar28 - fVar28) * (fVar30 - fVar30) * (fVar30 - fVar30));
    if (iVar17 != 1) {
      lVar19 = (long)iVar17 + -1;
      lVar18 = 0x100000000;
      do {
        lVar10 = lVar18 >> 0x1e;
        lVar19 = lVar19 + -1;
        lVar18 = lVar18 + 0x100000000;
        lVar10 = *(long *)(lVar12 + 0x28) +
                 (long)*(int *)(lVar12 + 0x30) *
                 (long)*(int *)((long)*(int **)(lVar12 + 0x10) + lVar10);
        fVar34 = *(float *)(lVar10 + 0x28) - fVar30;
        fVar32 = *(float *)(lVar10 + 0x24) - fVar28;
        fVar35 = *(float *)(lVar10 + 0x20) - fVar27;
        fVar29 = fVar29 + *(float *)(lVar10 + 0x30) +
                          *(float *)(lVar10 + 0x30) *
                          (*(float *)(lVar10 + 0x34) +
                          *(float *)(lVar10 + 0x34) *
                          *(float *)(lVar10 + 0x38) * *(float *)(lVar10 + 0x38)) +
                 fVar35 + fVar35 * (fVar32 + fVar32 * fVar34 * fVar34);
      } while (lVar19 != 0);
      if (iVar17 == 0) goto LAB_00fc2eec;
    }
    fVar27 = 1.0 / (fVar29 * param_1);
    lVar12 = 0;
    uVar11 = 0;
    lVar24 = lVar24 + (lVar26 - iVar9) * 4;
    do {
      lVar26 = lVar13 + lVar14 * 0x40;
      lVar13 = lVar13 + (long)iVar15 * 0x40;
      lVar14 = *(long *)(lVar13 + 0x28) + 0x20;
      piVar16 = (int *)(*(long *)(lVar26 + 0x28) +
                       (long)*(int *)(lVar26 + 0x30) *
                       (long)*(int *)(*(long *)(lVar26 + 0x10) + (lVar12 >> 0x1e)));
      puVar20 = (undefined8 *)
                (lVar14 + (long)*(int *)(lVar13 + 0x30) *
                          (long)*(int *)((long)*(int **)(lVar13 + 0x10) + (lVar12 >> 0x1e)));
      iVar15 = *piVar16;
      puVar21 = (undefined8 *)
                (lVar14 + (long)**(int **)(lVar13 + 0x10) * (long)*(int *)(lVar13 + 0x30));
      bVar5 = *(byte *)(piVar16 + 0x15);
      bVar6 = *(byte *)((long)piVar16 + 0x55);
      uVar31 = *puVar20;
      uVar33 = *puVar21;
      fVar28 = *(float *)(puVar20 + 1);
      fVar29 = *(float *)(puVar21 + 1);
      iVar17 = local_8c;
      if (-1 < iVar15) {
        iVar17 = iVar15;
        if (*local_68 <= iVar15) {
          iVar17 = *local_68;
        }
        *local_68 = iVar17;
        iVar17 = iVar15 - local_84;
      }
      puVar20 = (undefined8 *)(local_98 + (long)iVar17 * 4);
      *puVar20 = CONCAT44(fVar27 * ((float)((ulong)uVar31 >> 0x20) - (float)((ulong)uVar33 >> 0x20))
                          ,fVar27 * ((float)uVar31 - (float)uVar33));
      *(float *)(puVar20 + 1) = fVar27 * (fVar28 - fVar29);
      iVar17 = iVar15 + ((uint)bVar6 + (uint)bVar5) * 3;
      lVar13 = **(long **)(param_2 + 0x10) +
               (long)*(int *)((*(long **)(param_2 + 0x10))[4] + (long)*(int *)puVar8 * 4) * 0x40;
      lVar14 = *(long *)(lVar13 + 0x28);
      iVar9 = *(int *)(lVar13 + 0x30);
      iVar7 = *(int *)(*(long *)(lVar13 + 0x10) + (lVar12 >> 0x20) * 4);
      iVar22 = local_8c;
      if (-1 < iVar17) {
        iVar22 = iVar17;
        if (*local_68 <= iVar17) {
          iVar22 = *local_68;
        }
        *local_68 = iVar22;
        iVar22 = iVar17 - local_84;
      }
      lVar14 = lVar14 + (long)iVar9 * (long)iVar7;
      uVar11 = uVar11 + 1;
      pfVar1 = (float *)(local_98 + (long)iVar22 * 4);
      *pfVar1 = fVar27 * *(float *)(lVar14 + 0x30);
      lVar12 = lVar12 + 0x100000000;
      pfVar1[1] = fVar27 * *(float *)(lVar14 + 0x34);
      pfVar1[2] = fVar27 * *(float *)(lVar14 + 0x38);
      iVar9 = iVar15 - local_84;
      if (iVar15 < 0) {
        iVar9 = local_8c;
      }
      puVar2 = (undefined4 *)(local_98 + (long)iVar9 * 4);
      puVar3 = (undefined4 *)(lVar24 + (long)iVar15 * 4);
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      iVar15 = iVar17 - local_84;
      if (iVar17 < 0) {
        iVar15 = local_8c;
      }
      puVar2 = (undefined4 *)(local_98 + (long)iVar15 * 4);
      puVar3 = (undefined4 *)(lVar24 + (long)iVar17 * 4);
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      lVar13 = **(long **)(param_2 + 0x10);
      iVar15 = *(int *)((*(long **)(param_2 + 0x10))[4] + (long)*(int *)puVar8 * 4);
      lVar14 = (long)iVar15;
    } while (uVar11 < (ulong)(long)*(int *)(lVar13 + lVar14 * 0x40 + 0x20));
  }
LAB_00fc2eec:
  uVar23 = (ulong)local_90;
  uVar11 = uVar23;
  if ((((ulong)local_78 & 3) == 0) &&
     (uVar11 = (ulong)-((uint)local_78 >> 2) & 3, (long)uVar23 <= (long)uVar11)) {
    uVar11 = uVar23;
  }
  uVar25 = uVar23 - uVar11;
  uVar4 = uVar25 + 3;
  if (-1 < (long)uVar25) {
    uVar4 = uVar25;
  }
  if (0 < (long)uVar11) {
    memset(local_78,0,uVar11 << 2);
  }
  lVar12 = (uVar4 & 0xfffffffffffffffc) + uVar11;
  if (3 < (long)uVar25) {
    lVar24 = lVar12;
    if ((long)uVar25 < 8) {
      lVar24 = uVar11 + 4;
    }
    memset((void *)((long)local_78 + uVar11 * 4),0,
           (lVar24 + ~uVar11) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar12 < (long)uVar23) {
    memset((void *)((long)local_78 + lVar12 * 4),0,((long)uVar25 % 4) * 4);
  }
  FUN_00f3714c(&local_98);
  return;
}


// ==== 00fc2fb8  FUN_00fc2fb8  size=172

void FUN_00fc2fb8(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long local_58;
  ulong uStack_50;
  long local_48;
  long lStack_40;
  
  uVar1 = *(uint *)(param_1 + 0xb0);
  if (0 < (int)uVar1) {
    plVar3 = (long *)*param_2;
    iVar2 = FUN_00fabd38(*(undefined8 *)(param_1 + 0x10));
    lStack_40 = plVar3[2];
    local_48 = (long)iVar2;
    local_58 = *plVar3 + (lStack_40 - local_48) * 4;
    uStack_50 = (ulong)uVar1;
    FUN_00feea14(*(undefined8 *)(param_1 + 0xa0),&local_58);
  }
  if (*(char *)(param_1 + 0xb4) != '\0') {
    plVar3 = (long *)*param_3;
    iVar2 = FUN_00fabd38(*(undefined8 *)(param_1 + 0x10));
    lStack_40 = plVar3[2];
    local_48 = (long)iVar2;
    local_58 = *plVar3 + (lStack_40 - local_48) * 4;
    uStack_50 = 1;
    FUN_00feea14(*(undefined8 *)(param_1 + 0xa0),&local_58);
  }
  return;
}


// ==== 00fc3064  FUN_00fc3064  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fc3064(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00fc30d8 to 00fc3103 has its CatchHandler @ 00fc3148 */
  local_130 = param_1;
  local_120 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0x3a,&local_130,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 00fc31a8  FUN_00fc31a8  size=4112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] FUN_00fc31a8(ulong *param_1,ulong param_2)

{
  bool bVar1;
  float *pfVar2;
  void *__s;
  long lVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong uVar12;
  float *pfVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  bool bVar18;
  int iVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  ulong uVar23;
  float *pfVar24;
  ulong uVar25;
  ulong *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  undefined4 *puVar34;
  long *plVar35;
  undefined8 uVar36;
  long *plVar37;
  float fVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  ulong uVar54;
  undefined8 uVar55;
  float fVar56;
  float local_300;
  long local_2e8;
  ulong local_2e0;
  long local_2c8;
  ulong local_2c0;
  long local_2b8;
  long local_298;
  undefined8 local_290;
  undefined8 local_288;
  long lStack_280;
  float *local_278;
  long lStack_270;
  long local_268;
  undefined6 uStack_260;
  undefined2 local_25a;
  undefined6 uStack_258;
  undefined1 auStack_250 [12];
  undefined1 auStack_244 [36];
  undefined1 auStack_220 [36];
  int local_1fc;
  long local_1f8;
  ulong local_1f0;
  int local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined1 auStack_198 [8];
  long *local_190;
  undefined4 *local_188;
  undefined1 *puStack_180;
  long *local_178;
  long alStack_170 [2];
  long local_160;
  undefined4 local_158 [2];
  undefined4 local_150;
  char cStack_14c;
  char cStack_14b;
  char cStack_14a;
  undefined1 uStack_149;
  float local_148;
  int iStack_144;
  float local_140;
  int local_13c;
  int local_138;
  float *local_130;
  ulong uStack_128;
  long local_120;
  undefined4 local_118;
  undefined4 local_110;
  char cStack_10c;
  undefined1 uStack_10b;
  unkbyte10 Stack_10a;
  undefined8 local_100;
  long local_f0 [2];
  float local_e0;
  float *local_d0;
  ulong uStack_c8;
  long local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long local_88;
  
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  uVar20 = param_1[0xf];
  uStack_1d8 = *(undefined8 *)(uVar20 + 100);
  local_1e0 = *(undefined8 *)(uVar20 + 0x5c);
  local_1a0 = *(undefined4 *)(uVar20 + 0x9c);
  uStack_1a8 = *(undefined8 *)(uVar20 + 0x94);
  local_1b0 = *(undefined8 *)(uVar20 + 0x8c);
  auVar43 = *(undefined1 (*) [16])(uVar20 + 0x7c);
  uStack_1c8 = *(undefined8 *)(uVar20 + 0x74);
  local_1d0 = *(undefined8 *)(uVar20 + 0x6c);
  uStack_1b8 = auVar43._8_8_;
  local_1c0 = auVar43._0_8_;
  if ((param_2 & 1) != 0) {
    uStack_1b8 = CONCAT71(auVar43._9_7_,1);
    uVar12 = (ulong)uStack_1d8 >> 8;
    uStack_1d8 = CONCAT71((int7)uVar12,1);
    uVar12 = (ulong)local_1d0 >> 0x20;
    local_1d0 = CONCAT44((int)uVar12,*(undefined4 *)(uVar20 + 0x54));
  }
  if ((*(char *)(uVar20 + 0x18) == '\0') &&
     ((*(char *)((long)param_1 + 0xb4) == '\0' || (*(char *)(uVar20 + 0x19) == '\0')))) {
    if ((int)param_1[0x16] < 1) {
      bVar18 = false;
    }
    else {
      bVar18 = *(char *)(uVar20 + 0x1a) != '\0';
    }
  }
  else {
    bVar18 = true;
  }
  *(bool *)(param_1 + 0x19) = bVar18;
  puVar26 = param_1 + 0x1a;
  *puVar26 = 0;
  param_1[0x1b] = 0;
  uVar12 = _UNK_00415c78;
  pfVar13 = _DAT_00415c70;
  uVar15 = uStack_a8._4_4_;
  if (*param_1 == 0) {
    local_2c8 = 0;
    local_2e0 = 0;
    uVar32 = 0;
    local_2b8 = 0;
    lVar31 = 0;
    uVar54 = 0;
    uVar55 = 0;
    local_2e8 = 0;
  }
  else {
    local_2e8 = 0;
    uVar20 = 0;
    lVar31 = 0;
    uVar32 = 0;
    uVar54 = 0;
    uVar55 = 0;
    local_2b8 = 0;
    local_2e0 = 0;
    local_2c8 = 0;
    uVar16 = uStack_a0._4_4_;
    do {
      uStack_a0._4_4_ = uVar16;
      uStack_a8._4_4_ = uVar15;
      uVar16 = uStack_a0._4_4_;
      uVar15 = uStack_a8._4_4_;
      plVar35 = *(long **)(param_1[1] + uVar20 * 8);
      local_1f8 = *plVar35;
      iVar6 = (int)plVar35[2];
      lVar33 = (long)iVar6;
      local_1f0 = plVar35[1];
      local_1e8 = iVar6;
      if ((param_2 & 1) == 0) {
        plVar35[0xe] = 0;
        cVar5 = *(char *)((long)plVar35 + 0x7a);
        *(undefined1 *)((long)plVar35 + 0x7a) = 0;
        bVar17 = cVar5 != '\0';
        uVar23 = param_1[0xf];
        if (*(int *)(uVar23 + 0x58) < (int)(char)plVar35[0xf]) goto LAB_00fc32c4;
LAB_00fc3350:
        if (uVar32 <= (ulong)(long)*(int *)(uVar23 + 0x48)) {
          uStack_a8._4_4_ = uVar15;
          uStack_a0._4_4_ = uVar16;
          if (((-1 < (short)plVar35[4]) && (0 < iVar6)) && (-1 < *(short *)((long)plVar35 + 0x22)))
          {
            lVar22 = *(long *)param_1[2] +
                     (long)*(int *)(((long *)param_1[2])[4] + (long)*(int *)PTR_DAT_019a2958 * 4) *
                     0x40;
            if (*(int *)(lVar22 + 0x20) != 0) {
              uVar23 = 0;
              do {
                puVar34 = (undefined4 *)
                          (*(long *)(lVar22 + 0x28) +
                          (long)*(int *)(*(long *)(lVar22 + 0x10) +
                                        (-(uVar23 >> 0x1f) & 0xfffffffc00000000 | uVar23 << 2)) *
                          (long)*(int *)(lVar22 + 0x30));
                if (-*(long *)(puVar34 + 0x1e) ==
                    CONCAT44(*(undefined4 *)((long)plVar35 + 0x24),(int)plVar35[5])) {
                  uVar14 = uStack_a8;
                  uVar36 = uStack_a0;
                  FUN_00f47dbc(*puVar34,puVar34 + 8,plVar35 + 4,auStack_250);
                  uVar16 = uStack_a0._4_4_;
                  uVar15 = uStack_a8._4_4_;
                  uVar14 = uStack_a8;
                  uStack_a8._4_4_ = uVar15;
                  uVar36 = uStack_a0;
                  uStack_a0._4_4_ = uVar16;
                  FUN_0104c7a8(plVar35);
                  uVar16 = uStack_a0._4_4_;
                  uVar15 = uStack_a8._4_4_;
                  bVar1 = true;
                  goto LAB_00fc3408;
                }
                uVar25 = uVar23 + 1;
                uVar23 = uVar25 & 0xffffffff;
              } while (*(int *)(lVar22 + 0x20) != (int)uVar25);
            }
          }
          uVar14 = uStack_a8;
          uVar36 = uStack_a0;
          uVar23 = FUN_0104c7a8(plVar35);
          uVar16 = uStack_a0._4_4_;
          uVar15 = uStack_a8._4_4_;
          if ((uVar23 & 1) != 0) {
            puVar34 = (undefined4 *)0x0;
            bVar1 = false;
LAB_00fc3408:
            uStack_a0._4_4_ = uVar16;
            uStack_a8._4_4_ = uVar15;
            uVar16 = uStack_a0._4_4_;
            uVar15 = uStack_a8._4_4_;
            uStack_c8 = uVar12;
            local_d0 = pfVar13;
            local_c0 = 0;
            local_b8 = 0;
            uVar23 = param_1[0x11];
            iVar19 = (int)(lVar33 * 2);
            uStack_a8._4_4_ = uVar15;
            uStack_a0._4_4_ = uVar16;
            if (bVar1) {
              local_2c0 = lVar33 * 2 + 3;
              if (iVar6 < 0x31) {
                fVar56 = *(float *)(uVar23 + (long)iVar19 * 4 + 8);
              }
              else {
                fVar56 = SQRT((float)((int)local_2c0 << 1)) +
                         ((*(float *)(uVar23 + 0x18c) + -100.0) / 14.142136) * (float)(int)local_2c0
                ;
              }
              uVar14 = uStack_a8;
              uVar36 = uStack_a0;
              FUN_01025094(&local_150,plVar35,param_1[2],&local_1e0,auStack_250,auStack_244,
                           (char)param_1[0x15],local_f0);
              uVar16 = uStack_a0._4_4_;
              uVar36 = uStack_a0;
              uVar15 = uStack_a8._4_4_;
              uVar14 = uStack_a8;
              uStack_a8._4_4_ = uVar15;
              uStack_a0._4_4_ = uVar16;
              if ((char)local_150 != '\0') {
                if (cStack_14c == '\0') {
                  *(char *)(plVar35 + 0xf) = (char)plVar35[0xf] + '\x01';
                }
                else {
joined_r0x00fc36f0:
                  if (cStack_14b == '\0') {
LAB_00fc3710:
                    uStack_a0 = uVar36;
                    uStack_a8 = uVar14;
                    uVar16 = uStack_a0._4_4_;
                    uVar15 = uStack_a8._4_4_;
                    bVar17 = true;
                  }
                  else {
LAB_00fc36f4:
                    uStack_a0 = uVar36;
                    uStack_a8 = uVar14;
                    uVar16 = uStack_a0._4_4_;
                    uVar15 = uStack_a8._4_4_;
                    bVar17 = false;
                    local_2c8 = local_2c8 + 1;
                  }
                  uStack_a0._4_4_ = uVar16;
                  uStack_a8._4_4_ = uVar15;
                  uVar16 = uStack_a0._4_4_;
                  uVar15 = uStack_a8._4_4_;
                  cVar5 = cStack_14a;
                  iVar4 = **(int **)(*(long *)(local_1f8 + 0x10) + (local_1f0 & 0xffffffff) * 0x50 +
                                    0x28);
                  iVar19 = local_1fc;
                  if (!(bool)(bVar1 & local_1fc < iVar4)) {
                    iVar19 = iVar4;
                  }
                  uVar14 = uStack_a8;
                  uStack_a8._4_4_ = uVar15;
                  uVar36 = uStack_a0;
                  uStack_a0._4_4_ = uVar16;
                  FUN_00f36bb4(&local_150,param_1[0x14],local_2c0,iVar19,3,0,0);
                  uVar16 = uStack_a0._4_4_;
                  uVar15 = uStack_a8._4_4_;
                  puVar21 = (undefined8 *)((ulong)&local_1e0 | 4);
                  if ((char)uStack_1d8 != '\0') {
                    puVar21 = &local_1d0;
                  }
                    /* try { // try from 00fc3794 to 00fc37ab has its CatchHandler @ 00fc41c8 */
                  uVar14 = uStack_a8;
                  uStack_a8._4_4_ = uVar15;
                  uVar36 = uStack_a0;
                  uStack_a0._4_4_ = uVar16;
                  uVar23 = FUN_01025a1c(*(undefined4 *)puVar21,&local_1f8,param_1[2],local_f0,
                                        local_f0,0,(char)param_1[0x15],&local_150);
                  uVar36 = uStack_a0;
                  uVar14 = uStack_a8;
                  if ((uVar23 & 1) == 0) {
                    if (cStack_10c == '\0') {
                      if (0 < (int)local_148) {
                        lVar33 = 0;
                        do {
                          uStack_a0 = uVar36;
                          uStack_a8 = uVar14;
                          uVar16 = uStack_a0._4_4_;
                          uVar15 = uStack_a8._4_4_;
                          uVar25 = (ulong)((iStack_144 - *(int *)(local_120 + lVar33 * 4)) +
                                          local_13c);
                          __s = (void *)(CONCAT17(uStack_149,
                                                  CONCAT16(cStack_14a,
                                                           CONCAT15(cStack_14b,
                                                                    CONCAT14(cStack_14c,local_150)))
                                                 ) + lVar33 * (int)local_140 * 4 +
                                        ((long)iStack_144 - uVar25) * 4);
                          uVar23 = uVar25;
                          if ((((ulong)__s & 3) == 0) &&
                             (uVar23 = (ulong)-((uint)__s >> 2) & 3, (long)uVar25 <= (long)uVar23))
                          {
                            uVar23 = uVar25;
                          }
                          uVar28 = uVar25 - uVar23;
                          uVar27 = uVar28 + 3;
                          if (-1 < (long)uVar28) {
                            uVar27 = uVar28;
                          }
                          if (0 < (long)uVar23) {
                            uVar14 = uStack_a8;
                            uStack_a8._4_4_ = uVar15;
                            uVar36 = uStack_a0;
                            uStack_a0._4_4_ = uVar16;
                            memset(__s,0,uVar23 << 2);
                            uVar16 = uStack_a0._4_4_;
                            uVar15 = uStack_a8._4_4_;
                          }
                          uStack_a0._4_4_ = uVar16;
                          uStack_a8._4_4_ = uVar15;
                          uVar16 = uStack_a0._4_4_;
                          uVar15 = uStack_a8._4_4_;
                          lVar22 = (uVar27 & 0xfffffffffffffffc) + uVar23;
                          if (3 < (long)uVar28) {
                            lVar3 = lVar22;
                            if ((long)uVar28 < 8) {
                              lVar3 = uVar23 + 4;
                            }
                            uVar14 = uStack_a8;
                            uStack_a8._4_4_ = uVar15;
                            uVar36 = uStack_a0;
                            uStack_a0._4_4_ = uVar16;
                            memset((void *)((long)__s + uVar23 * 4),0,
                                   (lVar3 + ~uVar23) * 4 + 0x10 & 0xfffffffffffffff0);
                            uVar16 = uStack_a0._4_4_;
                            uVar15 = uStack_a8._4_4_;
                          }
                          uVar14 = uStack_a8;
                          uVar36 = uStack_a0;
                          if (lVar22 < (long)uVar25) {
                            uStack_a8._4_4_ = uVar15;
                            uStack_a0._4_4_ = uVar16;
                            memset((void *)((long)__s + lVar22 * 4),0,((long)uVar28 % 4) * 4);
                            uVar36 = uStack_a0;
                            uVar14 = uStack_a8;
                            uVar15 = uStack_a8._4_4_;
                            uVar16 = uStack_a0._4_4_;
                          }
                          uStack_a0._4_4_ = uVar16;
                          uStack_a8._4_4_ = uVar15;
                          uStack_a0 = uVar36;
                          uStack_a8 = uVar14;
                          uVar16 = uStack_a0._4_4_;
                          uVar15 = uStack_a8._4_4_;
                          lVar33 = lVar33 + 1;
                          uVar14 = uStack_a8;
                          uVar36 = uStack_a0;
                          uStack_a8._4_4_ = uVar15;
                          uStack_a0._4_4_ = uVar16;
                        } while (lVar33 < (int)local_148);
                      }
                      uStack_a0 = uVar36;
                      uStack_a8 = uVar14;
                      uVar16 = uStack_a0._4_4_;
                      uVar15 = uStack_a8._4_4_;
                      lStack_280 = (long)(int)local_140;
                      local_290 = (long)(int)local_148;
                      local_190 = alStack_170;
                      local_298 = CONCAT17(uStack_149,
                                           CONCAT16(cStack_14a,
                                                    CONCAT15(cStack_14b,
                                                             CONCAT14(cStack_14c,local_150)))) +
                                  (long)iStack_144 * 4;
                      local_288 = (long)local_138;
                      local_188 = local_158;
                      puStack_180 = auStack_198;
                      local_178 = &local_298;
                      local_158[0] = 0;
                    /* try { // try from 00fc3ca0 to 00fc3ca7 has its CatchHandler @ 00fc41c8 */
                      alStack_170[0] = local_298;
                      local_160 = lStack_280;
                      uVar14 = uStack_a8;
                      uStack_a8._4_4_ = uVar15;
                      uVar36 = uStack_a0;
                      uStack_a0._4_4_ = uVar16;
                      FUN_00f37ce0(&local_190);
                      uVar36 = uStack_a0;
                      uVar14 = uStack_a8;
                      cStack_10c = '\x01';
                    }
                    uStack_a0 = uVar36;
                    uStack_a8 = uVar14;
                    uVar16 = uStack_a0._4_4_;
                    uVar15 = uStack_a8._4_4_;
                    *(char *)(plVar35 + 0xf) = (char)plVar35[0xf] + '\x01';
                    local_2b8 = local_2b8 + 1;
                  }
                  else {
                    if (bVar1) {
                      local_278 = local_130 + lVar33 * 2;
                      lStack_270 = uStack_128 + lVar33 * 8;
                      local_268 = local_120 + lVar33 * 8;
                      local_298 = CONCAT17(uStack_149,
                                           CONCAT16(cStack_14a,
                                                    CONCAT15(cStack_14b,
                                                             CONCAT14(cStack_14c,local_150)))) +
                                  (long)(iVar6 * (int)local_140 * 2) * 4;
                      iVar6 = local_138;
                      if (local_138 <= (int)local_140 - iStack_144) {
                        iVar6 = (int)local_140 - iStack_144;
                      }
                      local_290 = CONCAT44(iStack_144,3);
                      lStack_280 = CONCAT44(lStack_280._4_4_,local_138);
                      local_288 = CONCAT44(local_13c,iVar6 + iStack_144);
                      uStack_258 = 0;
                      uStack_260 = 0;
                      local_25a = 0;
                    /* try { // try from 00fc3834 to 00fc3853 has its CatchHandler @ 00fc41b8 */
                      uVar15 = uStack_a8._4_4_;
                      uStack_a8 = uVar14;
                      uVar55 = uStack_a8;
                      uStack_a8._4_4_ = uVar15;
                      FUN_00f47fbc(&local_298,local_f0,local_f0,puVar34 + 4,puVar34 + 4,
                                   (long)plVar35 + 0x2c,auStack_220,local_1fc,0xffffffff);
                      uStack_a0 = uVar36;
                      uVar36 = uStack_a0;
                      uVar14 = uStack_a8;
                      local_2e0 = local_2e0 + 1;
LAB_00fc3abc:
                      uStack_a0 = uVar36;
                      uStack_a8 = uVar14;
                      uVar16 = uStack_a0._4_4_;
                      uVar15 = uStack_a8._4_4_;
                      uVar55 = uStack_a8;
                      uStack_a8._4_4_ = uVar15;
                      uVar14 = uStack_a0;
                      uStack_a0._4_4_ = uVar16;
                      FUN_00f3714c(&local_298);
                      uVar36 = uStack_a0;
                      uVar14 = uStack_a8;
                    }
                    else {
                      iVar19 = local_138;
                      if ((!bVar17) && (*(char *)(param_1[0xf] + 0xa5) != '\0')) {
                        if (local_138 <= (int)local_140 - iStack_144) {
                          iVar19 = (int)local_140 - iStack_144;
                        }
                        local_298 = CONCAT17(uStack_149,
                                             CONCAT16(cStack_14a,
                                                      CONCAT15(cStack_14b,
                                                               CONCAT14(cStack_14c,local_150)))) +
                                    (long)(iVar6 * (int)local_140 * 2) * 4;
                        puVar21 = (undefined8 *)(local_298 + (long)iStack_144 * 4);
                        fVar40 = local_1b0._4_4_;
                        fVar38 = (float)local_1b0;
LAB_00fc3a98:
                        local_268 = local_120 + lVar33 * 8;
                        lStack_270 = uStack_128 + lVar33 * 8;
                        local_278 = local_130 + lVar33 * 2;
                        lStack_280 = CONCAT44(lStack_280._4_4_,local_138);
                        local_288 = CONCAT44(local_13c,iVar19 + iStack_144);
                        local_290 = CONCAT44(iStack_144,1);
                        uStack_258 = 0;
                        uStack_260 = 0;
                        local_25a = 0;
                        *puVar21 = 0;
                        *(float *)(puVar21 + 1) = 1.0 / fVar40;
                        *local_278 = (1.0 / fVar40) * (fVar38 - local_e0);
                        goto LAB_00fc3abc;
                      }
                      if (bVar18 != false) {
                        fVar40 = *(float *)(param_1[0xf] + 0x1c);
                        local_298 = CONCAT17(uStack_149,
                                             CONCAT16(cStack_14a,
                                                      CONCAT15(cStack_14b,
                                                               CONCAT14(cStack_14c,local_150)))) +
                                    (long)(iVar6 * (int)local_140 * 2) * 4;
                        if (local_138 <= (int)local_140 - iStack_144) {
                          iVar19 = (int)local_140 - iStack_144;
                        }
                        puVar21 = (undefined8 *)(local_298 + (long)iStack_144 * 4);
                        fVar38 = local_e0;
                        goto LAB_00fc3a98;
                      }
                    }
                    uStack_a0 = uVar36;
                    uStack_a8 = uVar14;
                    uVar16 = uStack_a0._4_4_;
                    uVar15 = uStack_a8._4_4_;
                    uVar23 = (ulong)(int)local_148;
                    if (local_148 == 0.0) {
                      auVar42 = ZEXT816(0);
                    }
                    else {
                      fVar40 = (float)((int)local_148 + 3);
                      fVar38 = (float)((int)local_148 + 7);
                      if (-1 < (int)local_148) {
                        fVar40 = local_148;
                        fVar38 = local_148;
                      }
                      if (uVar23 + 3 < 7) {
                        auVar42 = ZEXT416((uint)(*local_130 * *local_130));
                        if (1 < (int)local_148) {
                          lVar33 = uVar23 - 1;
                          pfVar24 = local_130;
                          do {
                            pfVar24 = pfVar24 + 1;
                            lVar33 = lVar33 + -1;
                            auVar42._0_4_ = *pfVar24 + *pfVar24 * auVar42._0_4_;
                          } while (lVar33 != 0);
                        }
                      }
                      else {
                        fVar50 = (float)*(undefined8 *)(local_130 + 2);
                        fVar51 = (float)((ulong)*(undefined8 *)(local_130 + 2) >> 0x20);
                        fVar41 = (float)*(undefined8 *)local_130;
                        fVar48 = (float)((ulong)*(undefined8 *)local_130 >> 0x20);
                        uVar25 = -(ulong)((uint)((int)fVar40 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                                 (ulong)(uint)((int)fVar40 >> 2) << 2;
                        fVar41 = fVar41 * fVar41;
                        fVar48 = fVar48 * fVar48;
                        fVar50 = fVar50 * fVar50;
                        fVar51 = fVar51 * fVar51;
                        if (7 < (int)local_148) {
                          uVar27 = -(ulong)((uint)((int)fVar38 >> 3) >> 0x1f) & 0xfffffff800000000 |
                                   (ulong)(uint)((int)fVar38 >> 3) << 3;
                          fVar40 = local_130[4] * local_130[4];
                          fVar38 = local_130[5] * local_130[5];
                          fVar52 = local_130[6] * local_130[6];
                          fVar53 = local_130[7] * local_130[7];
                          if (0xf < (int)local_148) {
                            pfVar24 = local_130 + 0xc;
                            lVar33 = 8;
                            do {
                              pfVar2 = pfVar24 + -4;
                              pfVar8 = pfVar24 + -2;
                              pfVar9 = pfVar24 + 2;
                              uVar55 = *(undefined8 *)pfVar24;
                              lVar33 = lVar33 + 8;
                              pfVar24 = pfVar24 + 8;
                              fVar44 = (float)*(undefined8 *)pfVar2;
                              fVar45 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
                              fVar46 = (float)*(undefined8 *)pfVar8;
                              fVar47 = (float)((ulong)*(undefined8 *)pfVar8 >> 0x20);
                              fVar41 = fVar41 + fVar44 * fVar44;
                              fVar48 = fVar48 + fVar45 * fVar45;
                              fVar50 = fVar50 + fVar46 * fVar46;
                              fVar51 = fVar51 + fVar47 * fVar47;
                              fVar44 = (float)uVar55;
                              fVar45 = (float)((ulong)uVar55 >> 0x20);
                              fVar46 = (float)*(undefined8 *)pfVar9;
                              fVar47 = (float)((ulong)*(undefined8 *)pfVar9 >> 0x20);
                              fVar40 = fVar40 + fVar44 * fVar44;
                              fVar38 = fVar38 + fVar45 * fVar45;
                              fVar52 = fVar52 + fVar46 * fVar46;
                              fVar53 = fVar53 + fVar47 * fVar47;
                            } while (lVar33 < (long)uVar27);
                          }
                          fVar41 = fVar40 + fVar41;
                          fVar48 = fVar38 + fVar48;
                          fVar50 = fVar52 + fVar50;
                          fVar51 = fVar53 + fVar51;
                          if ((long)uVar27 < (long)uVar25) {
                            pfVar24 = local_130 + uVar27;
                            fVar41 = fVar41 + *pfVar24 * *pfVar24;
                            fVar48 = fVar48 + pfVar24[1] * pfVar24[1];
                            fVar50 = fVar50 + pfVar24[2] * pfVar24[2];
                            fVar51 = fVar51 + pfVar24[3] * pfVar24[3];
                          }
                        }
                        auVar10._4_4_ = fVar48;
                        auVar10._0_4_ = fVar41;
                        auVar10._8_4_ = fVar50;
                        auVar10._12_4_ = fVar51;
                        auVar11._4_4_ = fVar48;
                        auVar11._0_4_ = fVar41;
                        auVar11._8_4_ = fVar50;
                        auVar11._12_4_ = fVar51;
                        auVar43 = NEON_ext(auVar10,auVar11,8,1);
                        fVar40 = auVar43._0_4_ + auVar43._4_4_;
                        auVar42._4_4_ = fVar41 + fVar48 + fVar40;
                        auVar42._0_4_ = fVar41 + fVar48 + fVar40;
                        auVar42._8_8_ = 0;
                        if ((long)uVar25 < (long)uVar23) {
                          lVar33 = uVar23 - uVar25;
                          pfVar24 = local_130 + uVar25;
                          do {
                            lVar33 = lVar33 + -1;
                            auVar42._0_4_ = *pfVar24 + *pfVar24 * auVar42._0_4_;
                            pfVar24 = pfVar24 + 1;
                          } while (lVar33 != 0);
                        }
                      }
                    }
                    fVar40 = auVar42._0_4_;
                    local_300 = fVar40;
                    if (fVar40 <= fVar56) {
LAB_00fc3dd8:
                      if (((bool)(bVar17 & fVar40 <= fVar56)) && ((char)plVar35[0x11] == '\0')) {
                        bVar1 = *(int *)(*(long *)param_1[2] +
                                         (long)*(int *)(((long *)param_1[2])[4] +
                                                       (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40 +
                                        0x20) < *(int *)param_1[0xf];
                      }
                      else {
                        bVar1 = false;
                      }
                    }
                    else {
                      if (*(char *)(param_1[0xf] + 4) == '\x01') {
                        uVar25 = uVar23;
                        if (((uStack_128 & 3) == 0) &&
                           (uVar25 = (ulong)-((uint)uStack_128 >> 2) & 3,
                           (long)uVar23 <= (long)uVar25)) {
                          uVar25 = uVar23;
                        }
                        uVar28 = uVar23 - uVar25;
                        fVar38 = SQRT(fVar56 * fVar40);
                        uVar27 = uVar28 + 3;
                        if (-1 < (long)uVar28) {
                          uVar27 = uVar28;
                        }
                        fVar41 = 1.0 / ((fVar38 / fVar40) * (fVar38 / fVar40));
                        if (0 < (long)uVar25) {
                          if (uVar25 < 8) {
                            uVar29 = 0;
                          }
                          else {
                            uVar29 = uVar25 & 0xfffffffffffffff8;
                            puVar21 = (undefined8 *)(uStack_128 + 0x10);
                            uVar30 = uVar29;
                            do {
                              uVar30 = uVar30 - 8;
                              puVar21[-1] = CONCAT44(fVar41 * (float)((ulong)puVar21[-1] >> 0x20),
                                                     fVar41 * (float)puVar21[-1]);
                              puVar21[-2] = CONCAT44(fVar41 * (float)((ulong)puVar21[-2] >> 0x20),
                                                     fVar41 * (float)puVar21[-2]);
                              puVar21[1] = CONCAT44(fVar41 * (float)((ulong)puVar21[1] >> 0x20),
                                                    fVar41 * (float)puVar21[1]);
                              *puVar21 = CONCAT44(fVar41 * (float)((ulong)*puVar21 >> 0x20),
                                                  fVar41 * (float)*puVar21);
                              puVar21 = puVar21 + 4;
                            } while (uVar30 != 0);
                            if (uVar25 == uVar29) goto LAB_00fc3d1c;
                          }
                          lVar33 = uVar25 - uVar29;
                          pfVar24 = (float *)(uStack_128 + uVar29 * 4);
                          do {
                            lVar33 = lVar33 + -1;
                            *pfVar24 = fVar41 * *pfVar24;
                            pfVar24 = pfVar24 + 1;
                          } while (lVar33 != 0);
                        }
LAB_00fc3d1c:
                        lVar33 = (uVar27 & 0xfffffffffffffffc) + uVar25;
                        if (3 < (long)uVar28) {
                          puVar21 = (undefined8 *)(uStack_128 + uVar25 * 4);
                          uVar30 = uVar25;
                          do {
                            uVar30 = uVar30 + 4;
                            puVar21[1] = CONCAT44(fVar41 * (float)((ulong)puVar21[1] >> 0x20),
                                                  fVar41 * (float)puVar21[1]);
                            *puVar21 = CONCAT44(fVar41 * (float)((ulong)*puVar21 >> 0x20),
                                                fVar41 * (float)*puVar21);
                            puVar21 = puVar21 + 2;
                          } while ((long)uVar30 < lVar33);
                        }
                        if (lVar33 < (long)uVar23) {
                          uVar28 = (long)uVar28 % 4;
                          if (7 < uVar28) {
                            uVar30 = uVar28 & 0xfffffffffffffff8;
                            lVar33 = lVar33 + uVar30;
                            puVar21 = (undefined8 *)
                                      (uStack_128 + (uVar25 + (uVar27 & 0xfffffffffffffffc)) * 4 +
                                      0x10);
                            uVar25 = uVar30;
                            do {
                              uVar25 = uVar25 - 8;
                              puVar21[-1] = CONCAT44(fVar41 * (float)((ulong)puVar21[-1] >> 0x20),
                                                     fVar41 * (float)puVar21[-1]);
                              puVar21[-2] = CONCAT44(fVar41 * (float)((ulong)puVar21[-2] >> 0x20),
                                                     fVar41 * (float)puVar21[-2]);
                              puVar21[1] = CONCAT44(fVar41 * (float)((ulong)puVar21[1] >> 0x20),
                                                    fVar41 * (float)puVar21[1]);
                              *puVar21 = CONCAT44(fVar41 * (float)((ulong)*puVar21 >> 0x20),
                                                  fVar41 * (float)*puVar21);
                              puVar21 = puVar21 + 4;
                            } while (uVar25 != 0);
                            if (uVar28 == uVar30) goto LAB_00fc3dc0;
                          }
                          lVar22 = uVar23 - lVar33;
                          pfVar24 = (float *)(uStack_128 + lVar33 * 4);
                          do {
                            lVar22 = lVar22 + -1;
                            *pfVar24 = fVar41 * *pfVar24;
                            pfVar24 = pfVar24 + 1;
                          } while (lVar22 != 0);
                        }
LAB_00fc3dc0:
                        local_2e8 = local_2e8 + 1;
                        local_300 = (fVar38 + fVar38) - fVar56;
                        goto LAB_00fc3dd8;
                      }
                      bVar1 = false;
                    }
                    /* try { // try from 00fc3e04 to 00fc3f73 has its CatchHandler @ 00fc41cc */
                    uVar55 = uStack_a8;
                    uStack_a8._4_4_ = uVar15;
                    uVar14 = uStack_a0;
                    uStack_a0._4_4_ = uVar16;
                    FUN_00f3abe8(&local_150);
                    uVar16 = uStack_a0._4_4_;
                    uVar15 = uStack_a8._4_4_;
                    if (bVar1) {
                      plVar37 = (long *)param_1[2];
                      iVar6 = *(int *)(plVar37[4] + (long)*(int *)PTR_DAT_0199e078 * 4);
                      uVar36 = *(undefined8 *)
                                (*(long *)(*(long *)(local_1f8 + 0x10) + (local_1f0 >> 0x20) * 0x50
                                          + 0x28) + 0x600);
                      lVar33 = *plVar37 + (long)iVar6 * 0x40;
                      uVar55 = uStack_a8;
                      uStack_a8._4_4_ = uVar15;
                      uVar14 = uStack_a0;
                      uStack_a0._4_4_ = uVar16;
                      iVar19 = FUN_016ddd38(lVar33,0);
                      uVar16 = uStack_a0._4_4_;
                      uVar15 = uStack_a8._4_4_;
                      puVar34 = (undefined4 *)
                                (*(long *)(lVar33 + 0x28) +
                                (long)*(int *)(lVar33 + 0x30) * (long)iVar19);
                      *(long *)(puVar34 + 4) = local_f0[0];
                      uVar55 = *(undefined8 *)((ulong)local_f0 | 8);
                      puVar34[8] = *(undefined4 *)((undefined8 *)((ulong)local_f0 | 8) + 1);
                      *(undefined8 *)(puVar34 + 6) = uVar55;
                      *(ulong *)(puVar34 + 0xe) = uStack_c8;
                      *(float **)(puVar34 + 0xc) = local_d0;
                      puVar34[0x12] = local_b8;
                      *(long *)(puVar34 + 0x10) = local_c0;
                      *(undefined8 *)(puVar34 + 0x16) = uStack_a8;
                      *(undefined8 *)(puVar34 + 0x14) = local_b0;
                      *(long *)(puVar34 + 0x1c) = local_f0[0];
                      *(undefined8 *)(puVar34 + 0x1e) = *(undefined8 *)(puVar34 + 6);
                      *(ulong *)(puVar34 + 0x17) = CONCAT84(uStack_a0,uVar15);
                      puVar34[0x19] = uVar16;
                      puVar34[0x2a] = puVar34[0x12];
                      puVar34[0x20] = puVar34[8];
                      *(undefined8 *)(puVar34 + 0x26) = *(undefined8 *)(puVar34 + 0xe);
                      *(undefined8 *)(puVar34 + 0x24) = *(undefined8 *)(puVar34 + 0xc);
                      *(undefined8 *)(puVar34 + 0x28) = *(undefined8 *)(puVar34 + 0x10);
                      puVar34[0x34] = 0;
                      *(undefined1 *)(puVar34 + 0x35) = 0;
                      *(undefined8 *)(puVar34 + 0x36) = uVar36;
                      *(long **)(puVar34 + 0x38) = plVar35;
                      puVar34[0x2e] = puVar34[0x16];
                      *(undefined8 *)(puVar34 + 0x2c) = *(undefined8 *)(puVar34 + 0x14);
                      puVar34[0x31] = uVar16;
                      *(undefined8 *)(puVar34 + 0x2f) = *(undefined8 *)(puVar34 + 0x17);
                      uVar55 = uStack_a8;
                      uStack_a8._4_4_ = uVar15;
                      uVar14 = uStack_a0;
                      uStack_a0._4_4_ = uVar16;
                      FUN_016ddfe4(plVar37 + 6,iVar6,0,3);
                      uVar16 = uStack_a0._4_4_;
                      uVar15 = uStack_a8._4_4_;
                      uVar55 = uStack_a8;
                      uStack_a8._4_4_ = uVar15;
                      uVar14 = uStack_a0;
                      uStack_a0._4_4_ = uVar16;
                      FUN_01050a24(plVar37,*(undefined4 *)
                                            (plVar37[4] + (long)*(int *)PTR_DAT_0199e078 * 4),0);
                      uVar16 = uStack_a0._4_4_;
                      uVar15 = uStack_a8._4_4_;
                      plVar35[0xe] = (long)puVar34;
                      uVar55 = uStack_a8;
                      uStack_a8._4_4_ = uVar15;
                      uVar14 = uStack_a0;
                      uStack_a0._4_4_ = uVar16;
                      FUN_00fe9870(param_1[0x14],&local_150,*puVar34,uStack_10b);
                      uVar16 = uStack_a0._4_4_;
                      uVar15 = uStack_a8._4_4_;
                      cStack_10c = '\x01';
                    }
                    uStack_a0._4_4_ = uVar16;
                    uStack_a8._4_4_ = uVar15;
                    uVar16 = uStack_a0._4_4_;
                    uVar15 = uStack_a8._4_4_;
                    *(undefined1 *)((long)plVar35 + 0x7a) = 1;
                    fVar56 = (float)local_b0;
                    fVar40 = (float)((ulong)local_b0 >> 0x20);
                    fVar51 = *(float *)(local_f0[0] + 0x10);
                    fVar41 = (float)((ulong)*(undefined8 *)(local_f0[0] + 0x14) >> 0x20);
                    fVar53 = *(float *)(local_f0[0] + 0x1c);
                    fVar38 = (float)*(undefined8 *)(local_f0[0] + 0x14);
                    dVar49 = (double)CONCAT44(fVar41 * fVar56,fVar38 * (float)uStack_a8) -
                             (double)CONCAT44((float)uStack_a8 * fVar51,fVar41 * fVar40);
                    fVar52 = fVar51 * fVar40 - fVar38 * fVar56;
                    fVar52 = fVar52 + fVar52;
                    fVar48 = SUB84(dVar49,0);
                    fVar50 = (float)((ulong)dVar49 >> 0x20);
                    fVar48 = fVar48 + fVar48;
                    fVar50 = fVar50 + fVar50;
                    uVar55 = *(undefined8 *)(local_f0[0] + 0x20);
                    dVar49 = (double)CONCAT44(fVar41 * fVar48,fVar38 * fVar52) -
                             (double)CONCAT44(fVar51 * fVar52,fVar41 * fVar50);
                    uVar32 = (uVar32 + local_2c0) - 3;
                    *(float *)((long)plVar35 + 0x6c) =
                         *(float *)(local_f0[0] + 0x28) +
                         (fVar51 * fVar50 - fVar38 * fVar48) + fVar53 + fVar52 * (float)uStack_a8;
                    *(ulong *)((long)plVar35 + 100) =
                         CONCAT44((float)((ulong)uVar55 >> 0x20) +
                                  fVar40 + fVar50 * fVar53 + (float)((ulong)dVar49 >> 0x20),
                                  (float)uVar55 + fVar56 + fVar48 * fVar53 + SUB84(dVar49,0));
                    *(undefined1 *)((long)plVar35 + 0x89) = 1;
                    if (!bVar17) {
                      *puVar26 = *puVar26 + 1;
                    }
                    uVar54 = (ulong)(uint)((float)uVar54 + local_300);
                    uVar55 = 0;
                    if (cVar5 != '\0') {
                      param_1[0x1b] = param_1[0x1b] + 1;
                    }
                  }
                  uStack_a0._4_4_ = uVar16;
                  uStack_a8._4_4_ = uVar15;
                  uVar16 = uStack_a0._4_4_;
                  uVar15 = uStack_a8._4_4_;
                  uVar14 = uStack_a8;
                  uStack_a8._4_4_ = uVar15;
                  uVar36 = uStack_a0;
                  uStack_a0._4_4_ = uVar16;
                  FUN_00f3714c(&local_150);
                  uVar36 = uStack_a0;
                  uVar14 = uStack_a8;
                }
              }
            }
            else {
              if (iVar6 < 0x34) {
                fVar56 = *(float *)(uVar23 + (long)iVar19 * 4 + -0x10);
                if (!bVar17) goto LAB_00fc3454;
LAB_00fc3584:
                uVar14 = uStack_a8;
                uVar36 = uStack_a0;
                FUN_0104cd20(&local_150,plVar35);
                uVar16 = uStack_a0._4_4_;
                uVar15 = uStack_a8._4_4_;
                uVar14 = uStack_a8;
                uStack_a8._4_4_ = uVar15;
                uVar36 = uStack_a0;
                uStack_a0._4_4_ = uVar16;
                FUN_00fc41e0(local_f0,&local_150,
                             *(undefined8 *)
                              (*(long *)(local_1f8 + 0x10) + (local_1f0 >> 0x20) * 0x50 + 0x28),0);
                uVar16 = uStack_a0._4_4_;
                uVar15 = uStack_a8._4_4_;
                uVar14 = uStack_a8;
                uVar36 = uStack_a0;
                uStack_a8._4_4_ = uVar15;
                uStack_a0._4_4_ = uVar16;
              }
              else {
                fVar56 = SQRT((float)((iVar19 + -3) * 2)) +
                         ((*(float *)(uVar23 + 0x18c) + -100.0) / 14.142136) * (float)(iVar19 + -3);
                if (bVar17) goto LAB_00fc3584;
LAB_00fc3454:
                uVar14 = uStack_a8;
                FUN_0102575c(&local_150,local_1e0._4_4_,&local_1f8);
                local_f0[0] = CONCAT17(uStack_149,
                                       CONCAT16(cStack_14a,
                                                CONCAT15(cStack_14b,CONCAT14(cStack_14c,local_150)))
                                      );
                local_e0 = local_140;
                auVar43[4] = cStack_10c;
                auVar43._0_4_ = local_110;
                auVar43[5] = uStack_10b;
                auVar43._6_10_ = Stack_10a;
                uStack_c8 = uStack_128;
                local_d0 = local_130;
                local_c0 = local_120;
                local_b8 = local_118;
                uStack_a8._4_4_ = (undefined4)((unkuint10)Stack_10a >> 0x30);
                local_b0 = auVar43._0_8_;
                uStack_a0._4_4_ = (undefined4)((ulong)local_100 >> 0x20);
                uVar14 = (long)((unkuint10)Stack_10a >> 0x10);
                uVar36 = local_100;
              }
              uStack_a0 = uVar36;
              uStack_a8 = uVar14;
              uVar16 = uStack_a0._4_4_;
              uVar15 = uStack_a8._4_4_;
              uVar14 = uStack_a8;
              uStack_a8._4_4_ = uVar15;
              uVar36 = uStack_a0;
              uStack_a0._4_4_ = uVar16;
              FUN_010245a0(&local_150,&local_1f8,param_1[2],&local_1e0,(char)param_1[0x15],local_f0)
              ;
              uVar36 = uStack_a0;
              uVar14 = uStack_a8;
              if ((char)local_150 == '\0') goto LAB_00fc406c;
              if ((param_2 & 1) == 0) {
                if ((cStack_14c != '\0') &&
                   ((uVar23 = param_1[0xf], cStack_14b == '\0' || (*(char *)(uVar23 + 0xa4) != '\0')
                    ))) {
                  fVar40 = *(float *)(uVar23 + 0xa0) * *(float *)(uVar23 + 0xa0);
                  goto joined_r0x00fc3658;
                }
              }
              else {
                uVar23 = param_1[0xf];
                fVar40 = *(float *)(uVar23 + 0x50) * *(float *)(uVar23 + 0x50);
joined_r0x00fc3658:
                if (local_148 <= fVar40) {
                  local_2c0 = (ulong)iVar19;
                  if (cStack_14b != '\0') {
                    if (bVar18 != false || *(char *)(uVar23 + 0xa5) != '\0') goto LAB_00fc36dc;
                    goto LAB_00fc36f4;
                  }
                  if (bVar18 != false) {
LAB_00fc36dc:
                    local_2c0 = local_2c0 | 1;
                    goto joined_r0x00fc36f0;
                  }
                  goto LAB_00fc3710;
                }
              }
              *(char *)(plVar35 + 0xf) = (char)plVar35[0xf] + '\x01';
              local_2b8 = local_2b8 + 1;
            }
LAB_00fc406c:
            uStack_a0 = uVar36;
            uStack_a8 = uVar14;
            uVar16 = uStack_a0._4_4_;
            uVar15 = uStack_a8._4_4_;
            lVar31 = lVar31 + 1;
          }
        }
      }
      else {
        bVar17 = false;
        plVar35[0xe] = 0;
        *(undefined4 *)((long)plVar35 + 0x77) = 0;
        uVar23 = param_1[0xf];
        if (-1 < *(int *)(uVar23 + 0x58)) goto LAB_00fc3350;
LAB_00fc32c4:
        *(undefined1 *)((long)plVar35 + 0x79) = 1;
      }
      uStack_a0._4_4_ = uVar16;
      uStack_a8._4_4_ = uVar15;
      uVar16 = uStack_a0._4_4_;
      uVar15 = uStack_a8._4_4_;
      uVar20 = uVar20 + 1;
    } while (uVar20 < *param_1);
    uVar20 = param_1[0xf];
    uStack_a0._4_4_ = uVar16;
  }
  uStack_a8._4_4_ = uVar15;
  uVar15 = uStack_a8._4_4_;
  *(bool *)(param_1 + 0x13) = (ulong)(long)*(int *)(uVar20 + 0x28) <= local_2e0;
  if (2 < (*(uint *)(PTR_PTR_019a2d78 + 0x10) & 0xf)) {
    uVar14 = uStack_a8;
    uStack_a8._4_4_ = uVar15;
    FUN_00fc43f4(PTR_PTR_019a2d78,3,
                 "Constraints: {} Tried: {}, Failed: {}, Map features: {}, Above Huber: {}, Low-parallax: {}, Soft-constraint: {}"
                 ,0x6f,uVar32,lVar31,local_2b8,local_2e0,local_2e8,local_2c8,param_1[0x1b]);
    uVar15 = uStack_a8._4_4_;
  }
  uStack_a8._4_4_ = uVar15;
  uVar15 = uStack_a8._4_4_;
  param_1[0x1c] = uVar32;
  param_1[0x18] = lVar31 - local_2b8;
  if (*(long *)(lVar7 + 0x28) == local_88) {
    auVar39._8_4_ = (undefined4)uVar55;
    auVar39._12_4_ = (undefined4)((ulong)uVar55 >> 0x20);
    auVar39._0_8_ = uVar54;
    return auVar39;
  }
  uVar55 = uStack_a8;
  uStack_a8._4_4_ = uVar15;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fc41e0  FUN_00fc41e0  size=532

void FUN_00fc41e0(long *param_1,undefined8 *param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar30;
  undefined1 auVar29 [16];
  float local_20 [3];
  float local_14;
  
  *param_1 = param_3;
  puVar1 = (undefined8 *)(param_3 + 0xa0);
  if (param_4 != 1) {
    puVar1 = (undefined8 *)(param_3 + 0x10);
  }
  fVar9 = *(float *)(param_2 + 1);
  fVar10 = -(float)*puVar1;
  fVar11 = -(float)((ulong)*puVar1 >> 0x20);
  fVar13 = -*(float *)(puVar1 + 1);
  fVar12 = *(float *)((long)puVar1 + 0xc);
  fVar14 = *(float *)(puVar1 + 2);
  fVar24 = fVar10 * fVar10;
  fVar25 = fVar11 * fVar11;
  auVar6._4_4_ = fVar25;
  auVar6._0_4_ = fVar24;
  auVar6._8_4_ = fVar13 * fVar13;
  auVar6._12_4_ = fVar12 * fVar12;
  auVar7._4_4_ = fVar25;
  auVar7._0_4_ = fVar24;
  auVar7._8_4_ = fVar13 * fVar13;
  auVar7._12_4_ = fVar12 * fVar12;
  auVar27 = NEON_ext(auVar6,auVar7,8,1);
  fVar24 = SQRT(fVar24 + fVar25 + auVar27._0_4_ + auVar27._4_4_);
  fVar10 = fVar10 / fVar24;
  fVar11 = fVar11 / fVar24;
  fVar13 = fVar13 / fVar24;
  fVar12 = fVar12 / fVar24;
  fVar24 = (float)*param_2;
  fVar25 = (float)((ulong)*param_2 >> 0x20);
  fVar23 = (float)((ulong)*(undefined8 *)((long)puVar1 + 0x14) >> 0x20);
  auVar27._4_4_ = fVar11;
  auVar27._0_4_ = fVar10;
  auVar27._8_4_ = fVar13;
  auVar27._12_4_ = fVar12;
  auVar29._4_4_ = fVar11;
  auVar29._0_4_ = fVar10;
  auVar29._8_4_ = fVar13;
  auVar29._12_4_ = fVar12;
  auVar27 = NEON_ext(auVar27,auVar29,8,1);
  auVar2._4_4_ = fVar11;
  auVar2._0_4_ = fVar10;
  auVar2._8_4_ = fVar13;
  auVar2._12_4_ = fVar12;
  auVar3._4_4_ = fVar11;
  auVar3._0_4_ = fVar10;
  auVar3._8_4_ = fVar13;
  auVar3._12_4_ = fVar12;
  auVar29 = NEON_ext(auVar2,auVar3,4,1);
  fVar13 = (float)*(undefined8 *)((long)puVar1 + 0x14);
  fVar26 = auVar27._0_4_;
  fVar28 = auVar29._0_4_;
  fVar30 = auVar29._4_4_;
  fVar15 = fVar14 * fVar11 - fVar13 * fVar10;
  dVar20 = (double)CONCAT44(fVar24 * fVar30,fVar9 * fVar28) -
           (double)CONCAT44(fVar9 * fVar10,fVar25 * fVar26);
  fVar22 = fVar25 * fVar10 - fVar24 * fVar11;
  fVar15 = fVar15 + fVar15;
  dVar17 = (double)CONCAT44(fVar23 * fVar10,fVar13 * fVar26) -
           (double)CONCAT44(fVar14 * fVar30,fVar23 * fVar28);
  fVar19 = SUB84(dVar20,0);
  fVar21 = (float)((ulong)dVar20 >> 0x20);
  fVar19 = fVar19 + fVar19;
  fVar21 = fVar21 + fVar21;
  fVar22 = fVar22 + fVar22;
  fVar16 = SUB84(dVar17,0);
  fVar18 = (float)((ulong)dVar17 >> 0x20);
  fVar16 = fVar16 + fVar16;
  fVar18 = fVar18 + fVar18;
  dVar17 = (double)CONCAT44(fVar30 * fVar19,fVar28 * fVar22) -
           (double)CONCAT44(fVar10 * fVar22,fVar26 * fVar21);
  dVar20 = (double)CONCAT44(fVar30 * fVar16,fVar28 * fVar15) -
           (double)CONCAT44(fVar10 * fVar15,fVar26 * fVar18);
  pfVar8 = (float *)(param_1 + 8);
  *(long *)pfVar8 =
       CONCAT44(-fVar13 + fVar18 * fVar12 + (float)((ulong)dVar20 >> 0x20) +
                fVar25 + fVar21 * fVar12 + (float)((ulong)dVar17 >> 0x20),
                -fVar14 + fVar16 * fVar12 + SUB84(dVar20,0) +
                fVar24 + fVar19 * fVar12 + SUB84(dVar17,0));
  *(float *)(param_1 + 9) =
       (fVar10 * fVar21 - fVar11 * fVar19) + fVar9 + fVar22 * fVar12 +
       (fVar10 * fVar18 - fVar11 * fVar16) + (fVar15 * fVar12 - fVar23);
  FUN_01766c48(local_20,pfVar8);
  fVar10 = *(float *)((long)param_1 + 0x44);
  fVar24 = *(float *)(param_1 + 9);
  fVar11 = *pfVar8;
  fVar12 = -local_20[0];
  fVar13 = (float)local_20._4_8_;
  fVar14 = -fVar13;
  fVar25 = SUB84(local_20._4_8_,4);
  fVar16 = -fVar25;
  fVar15 = fVar24 * fVar13 - fVar10 * fVar25;
  fVar23 = fVar11 * fVar25 - fVar24 * local_20[0];
  fVar18 = local_20[0] * fVar10 - fVar11 * fVar13;
  fVar15 = fVar15 + fVar15;
  fVar23 = fVar23 + fVar23;
  fVar18 = fVar18 + fVar18;
  fVar9 = fVar12 * fVar12;
  fVar19 = fVar14 * fVar14;
  auVar4._4_4_ = fVar19;
  auVar4._0_4_ = fVar9;
  auVar4._8_4_ = fVar16 * fVar16;
  auVar4._12_4_ = local_14 * local_14;
  auVar5._4_4_ = fVar19;
  auVar5._0_4_ = fVar9;
  auVar5._8_4_ = fVar16 * fVar16;
  auVar5._12_4_ = local_14 * local_14;
  auVar27 = NEON_ext(auVar4,auVar5,8,1);
  fVar24 = (local_20[0] * fVar23 - fVar15 * fVar13) + local_14 + fVar18 * fVar24;
  *(float *)((long)param_1 + 0x54) = fVar24;
  fVar24 = 1.0 / fVar24;
  fVar9 = SQRT(fVar9 + fVar19 + auVar27._0_4_ + auVar27._4_4_);
  fVar11 = local_14 + fVar15 * fVar11 + (fVar18 * fVar13 - fVar23 * fVar25);
  fVar13 = local_14 + fVar23 * fVar10 + (fVar15 * fVar25 - fVar18 * local_20[0]);
  *(float *)(param_1 + 2) = fVar24;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(float *)((long)param_1 + 0x4c) = fVar11;
  *(float *)(param_1 + 10) = fVar13;
  param_1[5] = CONCAT44(local_14 / fVar9,fVar16 / fVar9);
  param_1[4] = CONCAT44(fVar14 / fVar9,fVar12 / fVar9);
  *(float *)(param_1 + 1) = fVar11 * fVar24;
  *(float *)((long)param_1 + 0xc) = fVar13 * fVar24;
  return;
}


// ==== 00fc43f4  FUN_00fc43f4  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fc43f4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_178 = 0;
  uStack_168 = 0;
  uStack_158 = 0;
  uStack_148 = 0;
  local_140 = param_9;
  uStack_138 = 0;
  local_130 = param_10;
  uStack_128 = 0;
  local_120 = param_11;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00fc4480 to 00fc44af has its CatchHandler @ 00fc44f4 */
  local_180 = param_5;
  local_170 = param_6;
  local_160 = param_7;
  local_150 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x4444444,&local_180,0);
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


// ==== 00fc4554  FUN_00fc4554  size=4704

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fc4554(float *param_1,long *param_2,long param_3,long param_4,float *param_5,
                 float *param_6)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined *puVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  float *pfVar27;
  float *pfVar28;
  long lVar29;
  int iVar30;
  int iVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  int iVar37;
  int iVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double dVar43;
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
  undefined1 auVar55 [16];
  float fVar56;
  undefined1 auVar57 [16];
  undefined8 ***local_540;
  int ***pppiStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  float fStack_520;
  float fStack_51c;
  long local_518;
  long lStack_510;
  float local_508;
  float fStack_504;
  undefined8 uStack_500;
  float fStack_4f8;
  float fStack_4f4;
  long local_4f0;
  undefined8 uStack_4e8;
  float local_4e0;
  long **local_4d0;
  long lStack_4c8;
  long lStack_4c0;
  long local_4b8;
  float *local_4a8;
  float *pfStack_4a0;
  float *local_498;
  float local_490;
  float *local_488;
  undefined8 local_478;
  undefined8 uStack_470;
  float *local_468;
  float *local_460 [2];
  float *local_450;
  float *local_440 [2];
  long local_430;
  undefined8 *local_420 [2];
  long local_410;
  undefined8 *local_400 [2];
  long local_3f0;
  long local_3e0;
  int local_3d4;
  int local_3d0;
  int local_3cc;
  int *local_3b0;
  int ***local_398;
  float local_390;
  undefined4 local_38c;
  float local_388;
  float local_384;
  float local_380;
  undefined4 local_37c;
  float local_378;
  float local_374;
  undefined4 local_370;
  float local_36c;
  float local_368;
  float local_364;
  undefined4 local_360;
  float local_35c;
  float local_358;
  undefined4 local_354;
  int **local_350;
  undefined8 uStack_348;
  float local_340;
  float fStack_33c;
  float local_338;
  float fStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  float local_328;
  float local_324;
  float local_320;
  float fStack_31c;
  float fStack_318;
  undefined4 uStack_314;
  float local_310;
  float local_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float local_2f4;
  float local_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float local_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float local_2c8;
  float local_2c4;
  undefined8 local_2c0;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_298;
  float local_294;
  float local_290;
  undefined1 auStack_288 [8];
  int **local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined4 local_260;
  undefined4 uStack_25c;
  float local_258;
  float fStack_254;
  int *local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_22c;
  float local_224;
  undefined8 local_21c;
  undefined4 uStack_214;
  float fStack_210;
  float fStack_20c;
  undefined4 uStack_208;
  undefined8 uStack_204;
  undefined8 local_1fc;
  float fStack_1f4;
  undefined4 auStack_1f0 [5];
  undefined8 local_1dc;
  undefined8 uStack_1d4;
  undefined8 local_1cc;
  undefined4 uStack_1c4;
  int iStack_1c0;
  float local_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  float local_1a8;
  undefined4 uStack_1a4;
  undefined3 uStack_1a0;
  undefined4 local_19c;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  long local_a8;
  
  puVar22 = PTR_DAT_0199e030;
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  *param_1 = 0.0;
  fVar41 = param_6[1];
  fVar44 = param_6[2];
  fVar39 = *param_6;
  lVar25 = *param_2 + (long)*(int *)(param_2[4] + (long)*(int *)puVar22 * 4) * 0x40;
  iVar24 = *(int *)(lVar25 + 0x20);
  lVar25 = *(long *)(lVar25 + 0x28) +
           (long)*(int *)(lVar25 + 0x30) * (long)**(int **)(lVar25 + 0x10);
  lVar4 = (long)iVar24 * 3;
  fVar46 = -(float)*(undefined8 *)(lVar25 + 0x10);
  fVar49 = -(float)((ulong)*(undefined8 *)(lVar25 + 0x10) >> 0x20);
  fVar51 = -*(float *)(lVar25 + 0x18);
  fVar50 = *(float *)(lVar25 + 0x1c);
  lVar25 = lVar4 + (ulong)*(byte *)(param_5 + 2);
  fVar52 = fVar46 * fVar46;
  fVar54 = fVar49 * fVar49;
  auVar55._4_4_ = fVar54;
  auVar55._0_4_ = fVar52;
  auVar55._8_4_ = fVar51 * fVar51;
  auVar55._12_4_ = fVar50 * fVar50;
  auVar57._4_4_ = fVar54;
  auVar57._0_4_ = fVar52;
  auVar57._8_4_ = fVar51 * fVar51;
  auVar57._12_4_ = fVar50 * fVar50;
  auVar55 = NEON_ext(auVar55,auVar57,8,1);
  fVar52 = SQRT(fVar52 + fVar54 + auVar55._0_4_ + auVar55._4_4_);
  fVar46 = fVar46 / fVar52;
  fVar49 = fVar49 / fVar52;
  fVar51 = fVar51 / fVar52;
  fVar50 = fVar50 / fVar52;
  fVar52 = fVar44 * fVar49 - fVar41 * fVar51;
  fVar56 = fVar41 * fVar46 - fVar39 * fVar49;
  fVar54 = fVar39 * fVar51 - fVar44 * fVar46;
  fVar52 = fVar52 + fVar52;
  fVar56 = fVar56 + fVar56;
  fVar54 = fVar54 + fVar54;
  local_298 = fVar39 + fVar52 * fVar50 + (fVar56 * fVar49 - fVar54 * fVar51);
  local_294 = fVar41 + fVar54 * fVar50 + (fVar52 * fVar51 - fVar56 * fVar46);
  local_290 = (fVar54 * fVar46 - fVar52 * fVar49) + fVar44 + fVar56 * fVar50;
  fVar39 = ABS(local_290) + ABS(local_298) + ABS(local_294);
  if (fVar39 == 0.0) {
    fVar49 = 1.0;
    fVar51 = 0.0;
    fVar46 = 0.0;
    fVar39 = 0.0;
    fVar50 = 0.0;
    fVar44 = 1.0;
  }
  else {
    fVar41 = -local_290;
    if (fVar39 * 0.5 <= ABS(local_298)) {
      fVar49 = local_290 + local_290 * (local_298 + local_298 * 0.0);
      fVar39 = 0.0;
      fVar44 = fVar41;
      fVar46 = local_298;
      if (0.0 < fVar49) {
        fVar49 = SQRT(fVar49);
        fVar39 = 0.0 / fVar49;
        fVar44 = fVar41 / fVar49;
        fVar46 = local_298 / fVar49;
      }
    }
    else {
      fVar44 = 0.0;
      fVar49 = local_290 + local_290 * local_294 * local_294 + 0.0;
      fVar39 = fVar41;
      fVar46 = local_294;
      if (0.0 < fVar49) {
        fVar49 = SQRT(fVar49);
        fVar39 = fVar41 / fVar49;
        fVar44 = 0.0 / fVar49;
        fVar46 = local_294 / fVar49;
      }
    }
    fVar49 = local_290 * fVar44 - local_298 * fVar46;
    fVar51 = local_298 * fVar39 - local_294 * fVar44;
    fVar50 = local_294 * fVar46 - local_290 * fVar39;
    fVar41 = fVar50 + fVar50 * (fVar51 + fVar51 * fVar49 * fVar49);
    if (0.0 < fVar41) {
      fVar41 = SQRT(fVar41);
      fVar50 = fVar50 / fVar41;
      fVar49 = fVar49 / fVar41;
      fVar51 = fVar51 / fVar41;
    }
  }
  *(undefined4 *)(param_4 + 0x4c) = 0;
  FUN_00fe1230(param_4,0,lVar25 + 5,1,0,1);
  uVar21 = DAT_00418b28;
  uVar20 = DAT_00418ae8;
  uVar19 = DAT_004187f0;
  uVar18 = DAT_00418018;
  lVar26 = *param_2;
  lVar29 = (long)*(int *)(param_2[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
  iVar37 = (int)(lVar25 + 2U);
  if (1 < *(uint *)(lVar26 + lVar29 * 0x40 + 0x20)) {
    iVar30 = *(int *)(param_2[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
    lVar23 = 0;
    lVar36 = 0xc50;
    iVar38 = 3;
    uVar35 = 1;
    do {
      lVar2 = lVar26 + lVar29 * 0x40;
      lVar34 = *(long *)(param_3 + 8);
      lVar26 = lVar26 + (long)iVar30 * 0x40;
      lVar29 = *(long *)(lVar2 + 0x28) + 0x600;
      lVar1 = *(long *)(lVar26 + 0x28) + 0x10;
      puVar33 = (undefined8 *)
                (lVar1 + (long)*(int *)(lVar26 + 0x30) * (long)**(int **)(lVar26 + 0x10));
      puVar32 = (undefined8 *)
                (lVar1 + (long)*(int *)((long)*(int **)(lVar26 + 0x10) + (lVar23 >> 0x1e)) *
                         (long)*(int *)(lVar26 + 0x30));
      fVar41 = -(float)*puVar33;
      fVar54 = -(float)((ulong)*puVar33 >> 0x20);
      fVar42 = -*(float *)(puVar33 + 1);
      fVar40 = *(float *)((long)puVar33 + 0xc);
      fVar53 = *(float *)(puVar32 + 1);
      fVar47 = *(float *)((long)puVar32 + 0xc);
      pfVar3 = (float *)(lVar34 + lVar36);
      fVar52 = fVar41 * fVar41;
      fVar56 = fVar54 * fVar54;
      auVar12._4_4_ = fVar56;
      auVar12._0_4_ = fVar52;
      auVar12._8_4_ = fVar42 * fVar42;
      auVar12._12_4_ = fVar40 * fVar40;
      auVar13._4_4_ = fVar56;
      auVar13._0_4_ = fVar52;
      auVar13._8_4_ = fVar42 * fVar42;
      auVar13._12_4_ = fVar40 * fVar40;
      auVar55 = NEON_ext(auVar12,auVar13,8,1);
      fVar52 = SQRT(fVar52 + fVar56 + auVar55._0_4_ + auVar55._4_4_);
      fVar45 = (float)((ulong)*puVar32 >> 0x20);
      fVar41 = fVar41 / fVar52;
      fVar54 = fVar54 / fVar52;
      fVar42 = fVar42 / fVar52;
      fVar40 = fVar40 / fVar52;
      fVar48 = (float)*puVar32;
      auVar6._4_4_ = fVar54;
      auVar6._0_4_ = fVar41;
      auVar6._8_4_ = fVar42;
      auVar6._12_4_ = fVar40;
      auVar7._4_4_ = fVar54;
      auVar7._0_4_ = fVar41;
      auVar7._8_4_ = fVar42;
      auVar7._12_4_ = fVar40;
      auVar55 = NEON_ext(auVar6,auVar7,8,1);
      auVar8._4_4_ = fVar54;
      auVar8._0_4_ = fVar41;
      auVar8._8_4_ = fVar42;
      auVar8._12_4_ = fVar40;
      auVar9._4_4_ = fVar54;
      auVar9._0_4_ = fVar41;
      auVar9._8_4_ = fVar42;
      auVar9._12_4_ = fVar40;
      auVar57 = NEON_ext(auVar8,auVar9,4,1);
      fVar52 = (fVar48 * fVar40 + fVar47 * fVar41 + fVar53 * fVar54) - fVar45 * fVar42;
      dVar43 = (double)CONCAT44(fVar53 * fVar40 + auVar57._4_4_ * fVar47 + fVar45 * fVar41,
                                fVar45 * fVar40 + auVar57._0_4_ * fVar47 + fVar48 * auVar55._0_4_) -
               (double)CONCAT44(fVar48 * fVar54,fVar53 * fVar41);
      fVar56 = SUB84(dVar43,0);
      fVar40 = ((fVar47 * fVar40 - fVar48 * fVar41) - fVar45 * fVar54) - fVar53 * fVar42;
      fVar42 = (float)((ulong)dVar43 >> 0x20);
      fVar41 = fVar52 * fVar52;
      fVar54 = fVar56 * fVar56;
      auVar10._4_4_ = fVar54;
      auVar10._0_4_ = fVar41;
      auVar10._8_4_ = fVar42 * fVar42;
      auVar10._12_4_ = fVar40 * fVar40;
      auVar11._4_4_ = fVar54;
      auVar11._0_4_ = fVar41;
      auVar11._8_4_ = fVar42 * fVar42;
      auVar11._12_4_ = fVar40 * fVar40;
      auVar55 = NEON_ext(auVar10,auVar11,8,1);
      fVar41 = SQRT(fVar41 + fVar54 + auVar55._0_4_ + auVar55._4_4_);
      fVar52 = fVar52 / fVar41;
      fVar56 = fVar56 / fVar41;
      fVar42 = fVar42 / fVar41;
      fVar40 = fVar40 / fVar41;
      fVar54 = fVar56 + fVar56;
      fVar48 = fVar42 + fVar42;
      local_2ac = (fVar52 + fVar52) * fVar40;
      fVar41 = (fVar52 + fVar52) * fVar52;
      local_2a8 = fVar48 * fVar52 + fVar54 * fVar40;
      local_2b8 = fVar48 * fVar52 - fVar54 * fVar40;
      local_2b4 = fVar54 * fVar52 - fVar48 * fVar40;
      local_2c0._4_4_ = fVar54 * fVar52 + fVar48 * fVar40;
      local_2a4 = fVar48 * fVar56 - local_2ac;
      local_2ac = fVar48 * fVar56 + local_2ac;
      local_2c0._0_4_ = 1.0 - (fVar54 * fVar56 + fVar48 * fVar42);
      local_2b0 = 1.0 - (fVar41 + fVar48 * fVar42);
      local_2a0 = 1.0 - (fVar41 + fVar54 * fVar56);
      fVar56 = pfVar3[0xc];
      uStack_348 = *(undefined8 *)(pfVar3 + 0x110);
      local_350 = *(int ***)(pfVar3 + 0x10e);
      local_340 = pfVar3[0x112];
      fStack_33c = pfVar3[0x113];
      uStack_330 = (undefined4)*(undefined8 *)(pfVar3 + 0x119);
      uStack_32c = (undefined4)((ulong)*(undefined8 *)(pfVar3 + 0x119) >> 0x20);
      local_338 = (float)*(undefined8 *)(pfVar3 + 0x117);
      fStack_334 = (float)((ulong)*(undefined8 *)(pfVar3 + 0x117) >> 0x20);
      local_328 = pfVar3[0x11b];
      local_324 = pfVar3[0x11c];
      fStack_318 = (float)*(undefined8 *)(pfVar3 + 0x122);
      uStack_314 = (undefined4)((ulong)*(undefined8 *)(pfVar3 + 0x122) >> 0x20);
      local_320 = (float)*(undefined8 *)(pfVar3 + 0x120);
      fStack_31c = (float)((ulong)*(undefined8 *)(pfVar3 + 0x120) >> 0x20);
      local_310 = pfVar3[0x124];
      local_30c = pfVar3[0x125];
      fStack_300 = (float)*(undefined8 *)(pfVar3 + 299);
      local_308 = (float)*(undefined8 *)(pfVar3 + 0x129);
      fStack_304 = (float)((ulong)*(undefined8 *)(pfVar3 + 0x129) >> 0x20);
      fStack_2f8 = pfVar3[0x12d];
      local_2f4 = pfVar3[0x12e];
      fStack_2e8 = (float)*(undefined8 *)(pfVar3 + 0x134);
      fStack_2e4 = (float)((ulong)*(undefined8 *)(pfVar3 + 0x134) >> 0x20);
      local_2f0 = (float)*(undefined8 *)(pfVar3 + 0x132);
      fStack_2ec = (float)((ulong)*(undefined8 *)(pfVar3 + 0x132) >> 0x20);
      fVar52 = (float)(*(long *)(lVar29 + (long)*(int *)(lVar2 + 0x30) *
                                          (long)*(int *)((long)*(int **)(lVar2 + 0x10) +
                                                        (lVar23 >> 0x1e))) -
                      *(long *)(lVar29 + (long)**(int **)(lVar2 + 0x10) *
                                         (long)*(int *)(lVar2 + 0x30))) / 1e+09;
      fStack_2dc = pfVar3[0x137];
      fStack_2d0 = (float)*(undefined8 *)(pfVar3 + 0x13d);
      fStack_2cc = (float)((ulong)*(undefined8 *)(pfVar3 + 0x13d) >> 0x20);
      local_2d8 = (float)*(undefined8 *)(pfVar3 + 0x13b);
      fStack_2d4 = (float)((ulong)*(undefined8 *)(pfVar3 + 0x13b) >> 0x20);
      local_2c8 = pfVar3[0x13f];
      local_2c4 = param_5[1] * param_5[1];
      fStack_2fc = local_2c4 + (float)((ulong)*(undefined8 *)(pfVar3 + 299) >> 0x20);
      local_2e0 = local_2c4 + pfVar3[0x136];
      local_2c4 = local_2c4 + pfVar3[0x140];
      fVar42 = pfVar3[2];
      fVar41 = *pfVar3;
      fVar54 = pfVar3[1];
      local_378 = (float)local_2c0 + fVar41 * (local_2b4 + fVar54 * local_2a8 * fVar42);
      local_368 = fVar41 + local_2c0._4_4_ * (fVar54 + local_2b0 * fVar42 * local_2a4);
      fVar41 = fVar41 + local_2b8 * (fVar54 + local_2ac * fVar42 * local_2a0);
      local_380 = -fVar41;
      local_364 = -local_378;
      local_390 = -local_368;
      local_37c = 0;
      local_360 = 0;
      local_398 = (int ***)((ulong)(uint)fVar41 << 0x20);
      local_388 = pfVar3[3];
      fVar41 = pfVar3[4];
      fVar54 = pfVar3[5];
      local_540 = (undefined8 ***)CONCAT44(local_540._4_4_,*param_5 * fVar52 * fVar52 * *param_5);
      local_260 = 3;
      uStack_25c = 0;
      uStack_268._0_4_ = 6;
      uStack_268._4_4_ = 0.0;
      local_270 = 6;
      local_36c = (float)local_2c0 + local_388 * (local_2b4 + fVar41 * local_2a8 * fVar54);
      local_35c = local_388 + local_2c0._4_4_ * (fVar41 + local_2b0 * fVar54 * local_2a4);
      local_388 = local_388 + local_2b8 * (fVar41 + local_2ac * fVar54 * local_2a0);
      local_374 = -local_388;
      local_358 = -local_36c;
      local_384 = -local_35c;
      local_38c = 0;
      local_370 = 0;
      local_354 = 0;
      local_280 = &local_250;
      uStack_278 = (long)&uStack_204 + 4;
      FUN_00fb2514(6,3,&local_398,6,&local_398,6,&local_350,6,&local_540,&local_280);
      local_270 = CONCAT44(fStack_33c,local_340);
      uStack_240 = CONCAT44(local_30c,local_310);
      local_248 = CONCAT44(uStack_314,fStack_318);
      uStack_278 = uStack_348;
      local_280 = local_350;
      local_22c = CONCAT44(fStack_2f8,fStack_2fc);
      uStack_25c = uStack_32c;
      local_258 = local_328;
      uStack_268._4_4_ = fStack_334;
      local_260 = uStack_330;
      fStack_254 = local_324;
      local_224 = local_2f4;
      fStack_210 = local_2e0;
      fStack_20c = fStack_2dc;
      fStack_1f4 = local_2c4;
      iStack_1c0 = FUN_00fb2c7c(&local_280,auStack_1f0,(long)&local_1dc + 4);
      if ((iStack_1c0 != 6) && ((*(uint *)(PTR_PTR_019a2d90 + 0x10) & 0xe) != 0)) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2d90,*(undefined8 *)(PTR_PTR_019a2d90 + 8),
                           "VelPos covariance is rank deficient, inflating to allow factorization",
                           0x45);
      }
      iVar30 = iVar38 + -3;
      FUN_00f36bb4(&local_3e0,param_4,6,iVar30,0,0,0);
      iVar31 = local_3d4;
      if (-1 < iVar30) {
        iVar31 = iVar30;
        if (*local_3b0 <= iVar30) {
          iVar31 = *local_3b0;
        }
        *local_3b0 = iVar31;
        iVar31 = iVar30;
        if (local_3b0[1] <= iVar30) {
          iVar31 = local_3b0[1];
        }
        local_3b0[1] = iVar31;
        iVar31 = iVar30;
        if (local_3b0[2] <= iVar30) {
          iVar31 = local_3b0[2];
        }
        local_3b0[2] = iVar31;
        iVar31 = iVar30;
        if (local_3b0[3] <= iVar30) {
          iVar31 = local_3b0[3];
        }
        local_3b0[3] = iVar31;
        iVar31 = iVar30;
        if (local_3b0[4] <= iVar30) {
          iVar31 = local_3b0[4];
        }
        local_3b0[4] = iVar31;
        if (local_3b0[5] <= iVar30) {
          iVar30 = local_3b0[5];
        }
        local_3b0[5] = iVar30;
        iVar31 = (iVar38 - local_3cc) + -3;
      }
      local_3f0 = (long)local_3d0;
      local_400[0] = (undefined8 *)(local_3e0 + (long)iVar31 * 4);
      *local_400[0] = uVar18;
      puVar32 = (undefined8 *)((long)local_400[0] + local_3f0 * 4);
      *(undefined4 *)(local_400[0] + 1) = 0;
      *puVar32 = uVar20;
      *(undefined4 *)(puVar32 + 1) = 0;
      local_400[0][local_3f0] = 0;
      *(undefined4 *)(local_400[0] + local_3f0 + 1) = 0x3f800000;
      fVar41 = fVar56 * 0.0;
      pfVar27 = (float *)((long)local_400[0] + local_3f0 * 0xc);
      pfVar28 = pfVar27 + local_3f0;
      *pfVar27 = fVar56;
      pfVar27[1] = fVar41;
      pfVar27[2] = fVar41;
      *pfVar28 = fVar41;
      pfVar28[1] = fVar56;
      pfVar28[2] = fVar41;
      pfVar27[local_3f0 * 2] = fVar41;
      *(float *)((long)pfVar27 + (local_3f0 << 3 | 4U)) = fVar41;
      (pfVar27 + local_3f0 * 2)[2] = fVar56;
      iVar30 = local_3d4;
      if (-1 < iVar38) {
        iVar30 = iVar38;
        if (*local_3b0 <= iVar38) {
          iVar30 = *local_3b0;
        }
        *local_3b0 = iVar30;
        iVar30 = iVar38;
        if (local_3b0[1] <= iVar38) {
          iVar30 = local_3b0[1];
        }
        local_3b0[1] = iVar30;
        iVar30 = iVar38;
        if (local_3b0[2] <= iVar38) {
          iVar30 = local_3b0[2];
        }
        local_3b0[2] = iVar30;
        iVar30 = iVar38;
        if (local_3b0[3] <= iVar38) {
          iVar30 = local_3b0[3];
        }
        local_3b0[3] = iVar30;
        iVar30 = iVar38;
        if (local_3b0[4] <= iVar38) {
          iVar30 = local_3b0[4];
        }
        local_3b0[4] = iVar30;
        iVar30 = iVar38;
        if (local_3b0[5] <= iVar38) {
          iVar30 = local_3b0[5];
        }
        local_3b0[5] = iVar30;
        iVar30 = iVar38 - local_3cc;
      }
      local_410 = (long)local_3d0;
      local_420[0] = (undefined8 *)(local_3e0 + (long)iVar30 * 4);
      *local_420[0] = uVar21;
      puVar32 = (undefined8 *)((long)local_420[0] + local_410 * 4);
      *(undefined4 *)(local_420[0] + 1) = 0x80000000;
      *puVar32 = uVar19;
      *(undefined4 *)(puVar32 + 1) = 0x80000000;
      local_420[0][local_410] = 0x8000000080000000;
      *(undefined4 *)(local_420[0] + local_410 + 1) = 0xbf800000;
      puVar33 = (undefined8 *)((long)local_420[0] + local_410 * 0xc);
      *puVar33 = 0;
      *(undefined4 *)(puVar33 + 1) = 0;
      puVar32 = (undefined8 *)((long)puVar33 + local_410 * 4);
      *puVar32 = 0;
      *(undefined4 *)(puVar32 + 1) = 0;
      puVar33[local_410] = 0;
      *(undefined4 *)(puVar33 + local_410 + 1) = 0;
      iVar31 = (int)lVar25;
      iVar30 = local_3d4;
      if (-1 < iVar31) {
        iVar30 = iVar31;
        if (*local_3b0 <= iVar31) {
          iVar30 = *local_3b0;
        }
        *local_3b0 = iVar30;
        iVar30 = iVar31;
        if (local_3b0[1] <= iVar31) {
          iVar30 = local_3b0[1];
        }
        local_3b0[1] = iVar30;
        iVar30 = iVar31;
        if (local_3b0[2] <= iVar31) {
          iVar30 = local_3b0[2];
        }
        local_3b0[2] = iVar30;
        iVar30 = iVar31;
        if (local_3b0[3] <= iVar31) {
          iVar30 = local_3b0[3];
        }
        local_3b0[3] = iVar30;
        iVar30 = iVar31;
        if (local_3b0[4] <= iVar31) {
          iVar30 = local_3b0[4];
        }
        local_3b0[4] = iVar30;
        iVar30 = iVar31;
        if (local_3b0[5] <= iVar31) {
          iVar30 = local_3b0[5];
        }
        local_3b0[5] = iVar30;
        iVar30 = iVar31 - local_3cc;
      }
      local_430 = (long)local_3d0;
      local_440[0] = (float *)(local_3e0 + (long)iVar30 * 4);
      *local_440[0] = fVar56 * fVar44;
      local_440[0][1] = fVar56 * fVar50;
      local_440[0][local_430] = fVar56 * fVar39;
      (local_440[0] + local_430)[1] = fVar56 * fVar49;
      local_440[0][local_430 * 2] = fVar56 * fVar46;
      *(float *)((long)local_440[0] + (local_430 << 3 | 4U)) = fVar56 * fVar51;
      fVar41 = fVar56 * fVar56 * 0.5;
      pfVar28 = local_440[0] + local_430 * 3;
      *pfVar28 = fVar41 * fVar44;
      pfVar28[1] = fVar41 * fVar50;
      pfVar28[local_430] = fVar41 * fVar39;
      (pfVar28 + local_430)[1] = fVar41 * fVar49;
      pfVar28[local_430 * 2] = fVar41 * fVar46;
      *(float *)((long)pfVar28 + (local_430 << 3 | 4U)) = fVar41 * fVar51;
      iVar30 = local_3d4;
      if (-1 < iVar37) {
        iVar30 = iVar37;
        if (*local_3b0 <= iVar37) {
          iVar30 = *local_3b0;
        }
        *local_3b0 = iVar30;
        iVar30 = iVar37;
        if (local_3b0[1] <= iVar37) {
          iVar30 = local_3b0[1];
        }
        local_3b0[1] = iVar30;
        iVar30 = iVar37;
        if (local_3b0[2] <= iVar37) {
          iVar30 = local_3b0[2];
        }
        local_3b0[2] = iVar30;
        iVar30 = iVar37;
        if (local_3b0[3] <= iVar37) {
          iVar30 = local_3b0[3];
        }
        local_3b0[3] = iVar30;
        iVar30 = iVar37;
        if (local_3b0[4] <= iVar37) {
          iVar30 = local_3b0[4];
        }
        local_3b0[4] = iVar30;
        iVar30 = iVar37;
        if (local_3b0[5] <= iVar37) {
          iVar30 = local_3b0[5];
        }
        local_3b0[5] = iVar30;
        iVar30 = iVar37 - local_3cc;
      }
      local_488 = (float *)(long)local_3d0;
      lVar26 = lVar34 + lVar36;
      local_4a8 = (float *)(local_3e0 + (long)iVar30 * 4);
      local_508 = *(float *)(lVar26 + 0x390);
      lStack_510 = 3;
      local_478 = 0;
      uStack_470 = 0;
      pppiStack_538 = (int ***)(lVar34 + (long)(int)local_508 * 4 + lVar36 + 0x75c);
      fStack_504 = (float)((int)local_508 >> 0x1f);
      uStack_500._0_4_ = 7.00649e-44;
      uStack_500._4_4_ = 0.0;
      fStack_4f4 = 0.0;
      fStack_4f8 = 0.0;
      local_4f0 = 0;
      uStack_4e8 = 0x32;
                    /* try { // try from 00fc5154 to 00fc5167 has its CatchHandler @ 00fc57c4 */
      local_540 = (undefined8 ***)&local_2c0;
      local_518 = lVar26 + 0x504;
      local_498 = local_4a8;
      local_468 = local_488;
      local_460[0] = local_4a8;
      local_450 = local_488;
      uStack_528 = pppiStack_538;
      FUN_00fc57dc(&local_4a8,&local_540,&local_4d0);
      local_508 = *(float *)(lVar26 + 0x390);
      uStack_470 = _UNK_00414db8;
      local_478 = _DAT_00414db0;
      lStack_510 = 3;
      fStack_504 = (float)((int)local_508 >> 0x1f);
      lVar29 = lVar34 + (long)(int)local_508 * 4 + lVar36;
      local_4a8 = local_460[0] + (long)local_450 * 3;
      local_498 = local_460[0];
      uStack_528 = (int ***)(lVar29 + 0x75c);
      pppiStack_538 = (int ***)(lVar29 + 0x9b4);
      local_488 = local_450;
      local_468 = local_450;
      fStack_4f8 = DAT_0040f560._8_4_;
      fStack_4f4 = DAT_0040f560._12_4_;
      uStack_500._0_4_ = (float)DAT_0040f560;
      uStack_500._4_4_ = DAT_0040f560._4_4_;
      uStack_4e8 = _UNK_00416b48;
      local_4f0 = _DAT_00416b40;
                    /* try { // try from 00fc51cc to 00fc51db has its CatchHandler @ 00fc57c0 */
      local_540 = (undefined8 ***)&local_2c0;
      local_518 = lVar26 + 0x504;
      FUN_00fc57dc(&local_4a8,&local_540,&local_4d0);
      if (*(char *)(param_5 + 2) != '\0') {
        iVar30 = local_3d4;
        if (-1 < iVar24) {
          iVar31 = (int)lVar4;
          iVar30 = iVar31;
          if (*local_3b0 <= iVar31) {
            iVar30 = *local_3b0;
          }
          *local_3b0 = iVar30;
          iVar30 = iVar31;
          if (local_3b0[1] <= iVar31) {
            iVar30 = local_3b0[1];
          }
          local_3b0[1] = iVar30;
          iVar30 = iVar31;
          if (local_3b0[2] <= iVar31) {
            iVar30 = local_3b0[2];
          }
          local_3b0[2] = iVar30;
          iVar30 = iVar31;
          if (local_3b0[3] <= iVar31) {
            iVar30 = local_3b0[3];
          }
          local_3b0[3] = iVar30;
          iVar30 = iVar31;
          if (local_3b0[4] <= iVar31) {
            iVar30 = local_3b0[4];
          }
          local_3b0[4] = iVar30;
          iVar30 = iVar31;
          if (local_3b0[5] <= iVar31) {
            iVar30 = local_3b0[5];
          }
          local_3b0[5] = iVar30;
          iVar30 = iVar31 - local_3cc;
        }
        local_540 = (undefined8 ***)(local_3e0 + (long)iVar30 * 4);
        lStack_4c0 = _UNK_0040fc48;
        lStack_4c8 = _DAT_0040fc40;
        lStack_510 = (long)local_3d0;
        local_530._0_4_ = 1.4013e-45;
        local_530._4_4_ = 0.0;
        local_518 = _UNK_0040fc48;
        uStack_500._4_4_ = 0.0;
        uStack_500._0_4_ = 0.0;
        fStack_4f4 = 0.0;
        fStack_4f8 = 0.0;
                    /* try { // try from 00fc52e8 to 00fc52f7 has its CatchHandler @ 00fc57b4 */
        local_4f0 = lStack_510;
        local_4d0 = (long **)local_540;
        local_4b8 = lStack_510;
        local_4a8 = (float *)&local_2c0;
        pfStack_4a0 = pfVar3;
        local_490 = fVar56;
        local_488 = &local_298;
        uStack_528 = (int ***)local_540;
        FUN_00fc5964(&local_540,&local_4a8,auStack_288);
        local_530._0_4_ = (float)lStack_4c0;
        local_530._4_4_ = (float)((ulong)lStack_4c0 >> 0x20);
        uStack_500 = lStack_4c8 + -3;
        local_540 = (undefined8 ***)((long)local_4d0 + local_4b8 * uStack_500 * 4);
        local_518 = lStack_4c0;
        uStack_528 = (int ***)local_4d0;
        lStack_510 = local_4b8;
        fStack_4f8 = 0.0;
        fStack_4f4 = 0.0;
        local_4f0 = local_4b8;
                    /* try { // try from 00fc533c to 00fc534b has its CatchHandler @ 00fc57b8 */
        local_4a8 = (float *)&local_2c0;
        pfStack_4a0 = pfVar3 + 3;
        local_490 = fVar41;
        local_488 = &local_298;
        FUN_00fc5964(&local_540,&local_4a8,auStack_288);
                    /* try { // try from 00fc534c to 00fc5357 has its CatchHandler @ 00fc57bc */
        FUN_00fb22ec(&local_280,&local_4d0);
      }
                    /* try { // try from 00fc5358 to 00fc539b has its CatchHandler @ 00fc57c8 */
      FUN_00fb3968(&local_280,auStack_1f0,local_400);
      FUN_00fb3968(&local_280,auStack_1f0,local_420);
      FUN_00fb3968(&local_280,auStack_1f0,local_460);
      FUN_00fc5ad0(&local_280,auStack_1f0,local_440);
      FUN_00f3714c(&local_3e0);
      uVar35 = uVar35 + 1;
      lVar23 = lVar23 + 0x100000000;
      lVar36 = lVar36 + 0xc30;
      iVar30 = *(int *)(param_2[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
      lVar26 = *param_2;
      iVar38 = iVar38 + 3;
      lVar29 = (long)iVar30;
    } while (uVar35 < (ulong)(long)*(int *)(lVar26 + lVar29 * 0x40 + 0x20));
  }
  if (*(char *)((long)param_5 + 9) != '\0') {
    FUN_00f36bb4(&local_280,param_4,3,lVar25 + 2U & 0xffffffff,0,0,0);
    if (iVar37 < 0) {
      iVar24 = uStack_278._4_4_;
    }
    else {
      iVar24 = iVar37;
      if (*local_250 <= iVar37) {
        iVar24 = *local_250;
      }
      *local_250 = iVar24;
      iVar24 = iVar37;
      if (local_250[1] <= iVar37) {
        iVar24 = local_250[1];
      }
      local_250[1] = iVar24;
      iVar24 = iVar37;
      if (local_250[2] <= iVar37) {
        iVar24 = local_250[2];
      }
      local_250[2] = iVar24;
      iVar24 = iVar37 - local_270._4_4_;
    }
    pfVar3 = (float *)((long)local_280 + (long)iVar24 * 4);
    *pfVar3 = 1.0 / param_5[3];
    pfVar3[(long)(int)local_270 + 1] = 1.0 / param_5[4];
    pfVar3[(long)(int)local_270 * 2 + 2] = 1.0 / param_5[5];
    FUN_00f3714c(&local_280);
  }
  FUN_00fddef4(param_4);
  lVar26 = (*(long **)(param_4 + 0x18))[2];
  lVar25 = (lVar25 << 0x20) + -0x100000000;
  lVar4 = ((long)*(int *)(param_4 + 0x10) - (long)*(int *)(param_4 + 0x4c)) + (lVar25 >> 0x20);
  local_280 = (int **)(*(long *)(param_4 + 0x28) + (long)*(int *)(param_4 + 0x10) * 4 +
                       (long)*(int *)(param_4 + 0x4c) * -4 + (lVar25 >> 0x1e));
  local_270 = 6;
  local_540 = &local_398;
  pppiStack_538 = &local_280;
  local_398 = &local_350;
  local_530 = &local_3e0;
  uStack_268 = **(long **)(param_4 + 0x18) + lVar4 * 4 + lVar26 * lVar4 * 4;
  local_258 = (float)lVar26;
  fStack_254 = (float)((ulong)lVar26 >> 0x20);
  uStack_528 = local_398;
  FUN_00fc5d08(&local_540);
  if (*(char *)(param_5 + 2) != '\0') {
    fVar46 = 1.0 / local_350._0_4_;
    fVar51 = (0.0 - local_338 * fVar46) / fStack_334;
    fVar50 = (0.0 - (fVar46 + local_320 * fVar51 * fStack_31c)) / fStack_318;
    fVar52 = (0.0 - (fVar46 + local_308 * (fVar51 + fStack_304 * fVar50 * fStack_300))) / fStack_2fc
    ;
    fVar44 = local_2f0 * fVar46;
    fVar49 = fStack_2ec * fVar51;
    auVar16._4_4_ = fVar49;
    auVar16._0_4_ = fVar44;
    auVar16._8_4_ = fStack_2e8 * fVar50;
    auVar16._12_4_ = fStack_2e4 * fVar52;
    auVar17._4_4_ = fVar49;
    auVar17._0_4_ = fVar44;
    auVar17._8_4_ = fStack_2e8 * fVar50;
    auVar17._12_4_ = fStack_2e4 * fVar52;
    auVar55 = NEON_ext(auVar16,auVar17,8,1);
    fVar39 = fVar46 * local_2d8;
    fVar41 = fVar51 * fStack_2d4;
    auVar14._4_4_ = fVar41;
    auVar14._0_4_ = fVar39;
    auVar14._8_4_ = fVar50 * fStack_2d0;
    auVar14._12_4_ = fVar52 * fStack_2cc;
    auVar15._4_4_ = fVar41;
    auVar15._0_4_ = fVar39;
    auVar15._8_4_ = fVar50 * fStack_2d0;
    auVar15._12_4_ = fVar52 * fStack_2cc;
    auVar57 = NEON_ext(auVar14,auVar15,8,1);
    fVar49 = (0.0 - (fVar44 + fVar49 + auVar55._0_4_ + auVar55._4_4_)) / local_2e0;
    fVar44 = ((0.0 - (fVar49 + local_2c8 * (fVar39 + fVar41 + auVar57._0_4_ + auVar57._4_4_))) /
             local_2c4) / local_2c4;
    fVar49 = (fVar49 - fVar44 * local_2c8) / local_2e0;
    fVar41 = (fVar52 - (fStack_2cc + fVar44 * fStack_2e4 * fVar49)) / fStack_2fc;
    fVar39 = (fVar50 - (fStack_300 + fVar41 * (fVar44 + fStack_2d0 * fStack_2e8 * fVar49))) /
             fStack_318;
    *param_1 = SQRT((fVar46 - (local_308 + fVar41 * (fVar44 * local_2d8 + fVar49 * local_2f0) +
                              local_320 +
                              fVar39 * local_338 *
                                       ((fVar51 - (fVar44 + fStack_2d4 * fStack_2ec * fVar49 +
                                                  fStack_304 + fVar41 * fStack_31c * fVar39)) /
                                       fStack_334))) / local_350._0_4_);
  }
  pppiStack_538 = (int ***)CONCAT44(local_328,uStack_32c);
  local_540 = (undefined8 ***)CONCAT44(uStack_330,fStack_334);
  local_4e0 = local_2c4;
  local_530._0_4_ = local_324;
  local_518 = CONCAT44(fStack_300,fStack_304);
  lStack_510 = CONCAT44(fStack_2f8,fStack_2fc);
  uStack_528._4_4_ = uStack_314;
  fStack_520 = local_310;
  local_530._4_4_ = fStack_31c;
  uStack_528._0_4_ = fStack_318;
  fStack_51c = local_30c;
  local_508 = local_2f4;
  uStack_4e8 = CONCAT44(local_2c8,fStack_2cc);
  local_4f0 = CONCAT44(fStack_2d0,fStack_2d4);
  uStack_500._4_4_ = fStack_2e4;
  fStack_4f8 = local_2e0;
  fStack_504 = fStack_2ec;
  uStack_500._0_4_ = fStack_2e8;
  local_19c = 0;
  uStack_1a0 = 0;
  uStack_1a4 = 0;
  local_188 = 0xffffffffffffffff;
  local_190 = 0xffffffffffffffff;
  fStack_4f4 = fStack_2dc;
  local_180 = 0;
  FUN_00fc5e64(&local_280,&local_540,0x10);
  auVar55 = NEON_fmov(0x3f800000,4);
  *(ulong *)(param_1 + 8) = CONCAT44(fStack_210,uStack_214);
  *(undefined8 *)(param_1 + 6) = local_21c;
  *(undefined8 *)(param_1 + 0xc) = uStack_204;
  *(ulong *)(param_1 + 10) = CONCAT44(uStack_208,fStack_20c);
  *(ulong *)(param_1 + 0x10) = CONCAT44(auStack_1f0[0],fStack_1f4);
  *(undefined8 *)(param_1 + 0xe) = local_1fc;
  *(long *)(param_1 + 0x14) = auStack_1f0._12_8_;
  *(long *)(param_1 + 0x12) = auStack_1f0._4_8_;
  *(undefined8 *)(param_1 + 0x18) = uStack_1d4;
  *(undefined8 *)(param_1 + 0x16) = local_1dc;
  *(ulong *)(param_1 + 0x1c) = CONCAT44(iStack_1c0,uStack_1c4);
  *(undefined8 *)(param_1 + 0x1a) = local_1cc;
  param_1[0x1e] = local_1bc;
  *(ulong *)(param_1 + 3) =
       CONCAT44(auVar55._12_4_ / (float)((ulong)uStack_1b0 >> 0x20),
                auVar55._8_4_ / (float)uStack_1b0);
  *(ulong *)(param_1 + 1) =
       CONCAT44(auVar55._4_4_ / (float)((ulong)local_1b8 >> 0x20),auVar55._0_4_ / (float)local_1b8);
  param_1[5] = 1.0 / local_1a8;
  if (*(long *)(lVar5 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fc57dc  FUN_00fc57dc  size=392

void FUN_00fc57dc(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  
  pfVar2 = (float *)*param_2;
  pfVar3 = (float *)param_2[1];
  pfVar4 = (float *)*param_1;
  lVar5 = param_1[8];
  pfVar1 = pfVar4 + lVar5;
  *pfVar4 = *pfVar2 + *pfVar3 * (pfVar2[3] + pfVar3[0x32] * pfVar2[6] * pfVar3[100]);
  pfVar4[1] = *pfVar2 + pfVar3[1] * (pfVar2[3] + pfVar3[0x33] * pfVar2[6] * pfVar3[0x65]);
  pfVar4[2] = *pfVar2 + pfVar3[2] * (pfVar2[3] + pfVar3[0x34] * pfVar2[6] * pfVar3[0x66]);
  *pfVar1 = pfVar2[1] + *pfVar3 * (pfVar2[4] + pfVar3[0x32] * pfVar2[7] * pfVar3[100]);
  pfVar1[1] = pfVar2[1] + pfVar3[1] * (pfVar2[4] + pfVar3[0x33] * pfVar2[7] * pfVar3[0x65]);
  pfVar1[2] = pfVar2[1] + pfVar3[2] * (pfVar2[4] + pfVar3[0x34] * pfVar2[7] * pfVar3[0x66]);
  pfVar4[lVar5 * 2] = pfVar2[2] + *pfVar3 * (pfVar2[5] + pfVar3[0x32] * pfVar2[8] * pfVar3[100]);
  *(float *)((long)pfVar4 + (lVar5 << 3 | 4U)) =
       pfVar2[2] + pfVar3[1] * (pfVar2[5] + pfVar3[0x33] * pfVar2[8] * pfVar3[0x65]);
  (pfVar4 + lVar5 * 2)[2] =
       pfVar2[2] + pfVar3[2] * (pfVar2[5] + pfVar3[0x34] * pfVar2[8] * pfVar3[0x66]);
  return;
}


// ==== 00fc5964  FUN_00fc5964  size=364

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00fc5964(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  long lVar5;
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
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar6 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]);
  fVar10 = pfVar1[7];
  fVar16 = pfVar2[1];
  fVar12 = pfVar2[2];
  fVar7 = pfVar1[4];
  fVar14 = *pfVar2;
  fVar18 = pfVar1[1];
  fVar11 = pfVar1[8];
  fVar17 = pfVar2[1];
  fVar13 = pfVar2[2];
  fVar8 = pfVar1[5];
  fVar15 = *pfVar2;
  fVar19 = pfVar1[2];
  fVar9 = *(float *)(param_2 + 3);
  pfVar1 = (float *)param_2[4];
  if (0 < param_1[2]) {
    pfVar2 = (float *)*param_1;
    lVar3 = param_1[10];
    *pfVar2 = fVar9 + *pfVar1 * fVar6;
    lVar5 = param_1[2];
    if (1 < lVar5) {
      lVar4 = 1;
      do {
        pfVar2[lVar4] = fVar9 + *pfVar1 * fVar6;
        lVar5 = param_1[2];
        lVar4 = lVar4 + 1;
      } while (lVar4 < lVar5);
    }
    if (0 < lVar5) {
      lVar5 = 0;
      do {
        pfVar2[lVar3 + lVar5] =
             fVar9 + pfVar1[1] * (fVar18 + fVar14 * (fVar7 + fVar16 * fVar10 * fVar12));
        lVar5 = lVar5 + 1;
      } while (lVar5 < param_1[2]);
      if (0 < param_1[2]) {
        lVar5 = 0;
        do {
          pfVar2[lVar3 * 2 + lVar5] =
               fVar9 + pfVar1[2] * (fVar19 + fVar15 * (fVar8 + fVar17 * fVar11 * fVar13));
          lVar5 = lVar5 + 1;
        } while (lVar5 < param_1[2]);
      }
    }
  }
  return;
}


// ==== 00fc5ad0  FUN_00fc5ad0  size=568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fc5ad0(undefined8 param_1,int *param_2,long *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *local_120;
  undefined1 *puStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [152];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_2 != 0) {
    puVar4 = (undefined4 *)*param_3;
    puVar1 = puVar4 + param_3[2] * (long)*param_2;
    uVar5 = *puVar4;
    *puVar4 = *puVar1;
    *puVar1 = uVar5;
    uVar5 = puVar4[1];
    puVar4[1] = puVar1[1];
    puVar1[1] = uVar5;
  }
  if (param_2[1] == 1) {
    iVar2 = param_2[2];
  }
  else {
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * 4);
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * (long)param_2[1] * 4);
    uVar5 = *puVar1;
    *puVar1 = *puVar4;
    *puVar4 = uVar5;
    uVar5 = puVar1[1];
    puVar1[1] = puVar4[1];
    puVar4[1] = uVar5;
    iVar2 = param_2[2];
  }
  if (iVar2 == 2) {
    iVar2 = param_2[3];
  }
  else {
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * 8);
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * (long)iVar2 * 4);
    uVar5 = *puVar1;
    *puVar1 = *puVar4;
    *puVar4 = uVar5;
    uVar5 = puVar1[1];
    puVar1[1] = puVar4[1];
    puVar4[1] = uVar5;
    iVar2 = param_2[3];
  }
  if (iVar2 == 3) {
    iVar2 = param_2[4];
  }
  else {
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * 0xc);
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * (long)iVar2 * 4);
    uVar5 = *puVar4;
    *puVar4 = *puVar1;
    *puVar1 = uVar5;
    uVar5 = puVar4[1];
    puVar4[1] = puVar1[1];
    puVar1[1] = uVar5;
    iVar2 = param_2[4];
  }
  if (iVar2 == 4) {
    iVar2 = param_2[5];
  }
  else {
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * 0x10);
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * (long)iVar2 * 4);
    uVar5 = *puVar1;
    *puVar1 = *puVar4;
    *puVar4 = uVar5;
    uVar5 = puVar1[1];
    puVar1[1] = puVar4[1];
    puVar4[1] = uVar5;
    iVar2 = param_2[5];
  }
  if (iVar2 != 5) {
    puVar4 = (undefined4 *)(*param_3 + param_3[2] * 0x14);
    puVar1 = (undefined4 *)(*param_3 + param_3[2] * (long)iVar2 * 4);
    uVar5 = *puVar4;
    *puVar4 = *puVar1;
    *puVar1 = uVar5;
    uVar5 = puVar4[1];
    puVar4[1] = puVar1[1];
    puVar1[1] = uVar5;
  }
  local_100 = 6;
  local_120 = auStack_f0;
  puStack_118 = auStack_c0;
  uStack_108 = _UNK_00412348;
  local_110 = _DAT_00412340;
  FUN_00f6ea84(6,2,param_1,6,*param_3,param_3[2],&local_120);
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fc5d08  FUN_00fc5d08  size=348

void FUN_00fc5d08(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = 0;
  lVar4 = 0;
  do {
    lVar5 = lVar4 * 4;
    *(float *)(*(long *)*param_1 + lVar3) =
         (1.0 / SQRT(**(float **)param_1[1])) * *(float *)(((undefined8 *)param_1[1])[3] + lVar5);
    plVar2 = (long *)param_1[1];
    *(float *)(*(long *)*param_1 + lVar3 + 4) =
         (1.0 / SQRT(*(float *)(*plVar2 + 4))) * *(float *)(plVar2[3] + (lVar4 + plVar2[5]) * 4);
    plVar2 = (long *)param_1[1];
    lVar4 = lVar4 + 1;
    *(float *)(*(long *)*param_1 + lVar3 + 8) =
         (1.0 / SQRT(*(float *)(*plVar2 + 8))) * *(float *)(plVar2[3] + plVar2[5] * 8 + lVar5);
    plVar2 = (long *)param_1[1];
    *(float *)(*(long *)*param_1 + lVar3 + 0xc) =
         (1.0 / SQRT(*(float *)(*plVar2 + 0xc))) * *(float *)(plVar2[3] + plVar2[5] * 0xc + lVar5);
    plVar2 = (long *)param_1[1];
    *(float *)(*(long *)*param_1 + lVar3 + 0x10) =
         (1.0 / SQRT(*(float *)(*plVar2 + 0x10))) * *(float *)(plVar2[3] + plVar2[5] * 0x10 + lVar5)
    ;
    plVar2 = (long *)param_1[1];
    lVar1 = *(long *)*param_1 + lVar3;
    lVar3 = lVar3 + 0x18;
    *(float *)(lVar1 + 0x14) =
         (1.0 / SQRT(*(float *)(*plVar2 + 0x14))) * *(float *)(plVar2[3] + plVar2[5] * 0x14 + lVar5)
    ;
  } while (lVar4 != 6);
  return;
}


// ==== 00fc5e64  FUN_00fc5e64  size=1984

undefined4 * FUN_00fc5e64(undefined4 *param_1,undefined8 *param_2,uint param_3)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  undefined8 uVar4;
  bool bVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar38;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  
  if ((((*(char *)((long)param_1 + 0xdd) == '\0') || (*(long *)(param_1 + 0x3c) != 5)) ||
      (*(long *)(param_1 + 0x3e) != 5)) || (param_1[0x39] != param_3)) {
    uVar3 = param_3 & 0xff;
    *(undefined2 *)(param_1 + 0x37) = 0x100;
    *(byte *)((long)param_1 + 0xdf) = (byte)(uVar3 >> 2) & 1;
    *(byte *)(param_1 + 0x38) = (byte)(uVar3 >> 3) & 1;
    param_1[0x39] = param_3;
    *(undefined8 *)(param_1 + 0x3e) = 5;
    *(undefined8 *)(param_1 + 0x3c) = 5;
    *(byte *)((long)param_1 + 0xe1) = (byte)(uVar3 >> 4) & 1;
    *(byte *)((long)param_1 + 0xe2) = (byte)(uVar3 >> 5) & 1;
    *(undefined8 *)(param_1 + 0x40) = 5;
  }
  auVar37._0_4_ = ABS(*(float *)(param_2 + 2));
  auVar37._4_4_ = ABS(*(float *)((long)param_2 + 0x14));
  auVar37._8_4_ = ABS(*(float *)(param_2 + 3));
  auVar37._12_4_ = ABS(*(float *)((long)param_2 + 0x1c));
  auVar29._0_4_ = ABS(*(float *)(param_2 + 4));
  auVar29._4_4_ = ABS(*(float *)((long)param_2 + 0x24));
  auVar29._8_4_ = ABS(*(float *)(param_2 + 5));
  auVar29._12_4_ = ABS(*(float *)((long)param_2 + 0x2c));
  auVar36._0_4_ = ABS(*(float *)(param_2 + 8));
  auVar36._4_4_ = ABS(*(float *)((long)param_2 + 0x44));
  auVar36._8_4_ = ABS(*(float *)(param_2 + 9));
  auVar36._12_4_ = ABS(*(float *)((long)param_2 + 0x4c));
  auVar26 = NEON_fmax(auVar37,auVar29,4);
  fVar20 = (float)*param_2;
  auVar30._0_4_ = ABS(fVar20);
  fVar35 = (float)((ulong)*param_2 >> 0x20);
  auVar30._4_4_ = ABS(fVar35);
  fVar28 = (float)param_2[1];
  auVar30._8_4_ = ABS(fVar28);
  fVar22 = (float)((ulong)param_2[1] >> 0x20);
  auVar30._12_4_ = ABS(fVar22);
  auVar27._4_4_ = ABS((float)((ulong)param_2[10] >> 0x20));
  auVar27._0_4_ = ABS((float)param_2[10]);
  auVar27._8_4_ = ABS((float)param_2[0xb]);
  auVar27._12_4_ = ABS((float)((ulong)param_2[0xb] >> 0x20));
  auVar37 = NEON_fmax(auVar36,auVar27,4);
  auVar27 = NEON_fmax(auVar30,auVar26,4);
  auVar26._4_4_ = ABS((float)((ulong)param_2[6] >> 0x20));
  auVar26._0_4_ = ABS((float)param_2[6]);
  auVar26._8_4_ = ABS((float)param_2[7]);
  auVar26._12_4_ = ABS((float)((ulong)param_2[7] >> 0x20));
  auVar26 = NEON_fmax(auVar26,auVar37,4);
  auVar26 = NEON_fmax(auVar27,auVar26,4);
  auVar27 = NEON_ext(auVar26,auVar26,8,1);
  uVar25 = NEON_fmaxp(auVar26._0_8_,auVar27._0_8_,4);
  uVar25 = NEON_fmaxp(uVar25,uVar25,4);
  fVar23 = ABS(*(float *)(param_2 + 0xc));
  if (ABS(*(float *)(param_2 + 0xc)) <= (float)uVar25) {
    fVar23 = (float)uVar25;
  }
  fVar38 = 1.0;
  if (fVar23 != 0.0) {
    fVar38 = fVar23;
  }
  fVar20 = fVar20 / fVar38;
  *(ulong *)(param_1 + 0x45) = CONCAT44(fVar22 / fVar38,fVar28 / fVar38);
  *(ulong *)(param_1 + 0x43) = CONCAT44(fVar35 / fVar38,fVar20);
  param_1[0x47] = *(float *)(param_2 + 2) / fVar38;
  fVar23 = *(float *)((long)param_2 + 0x14);
  fVar35 = *(float *)(param_2 + 3);
  fVar28 = *(float *)(param_2 + 4);
  param_1[0x4c] = *(float *)((long)param_2 + 0x1c) / fVar38;
  param_1[0x4d] = fVar28 / fVar38;
  param_1[0x48] = fVar23 / fVar38;
  param_1[0x49] = fVar35 / fVar38;
  param_1[0x4c] = *(float *)((long)param_2 + 0x24) / fVar38;
  uVar25 = param_2[5];
  fVar32 = (float)param_2[6] / fVar38;
  *(ulong *)(param_1 + 0x4f) = CONCAT44((float)((ulong)param_2[6] >> 0x20) / fVar38,fVar32);
  *(ulong *)(param_1 + 0x4d) =
       CONCAT44((float)((ulong)uVar25 >> 0x20) / fVar38,(float)uVar25 / fVar38);
  param_1[0x51] = *(float *)(param_2 + 7) / fVar38;
  fVar23 = *(float *)((long)param_2 + 0x3c);
  fVar28 = *(float *)(param_2 + 8);
  fVar22 = *(float *)(param_2 + 9);
  param_1[0x56] = *(float *)((long)param_2 + 0x44) / fVar38;
  param_1[0x57] = fVar22 / fVar38;
  param_1[0x52] = fVar23 / fVar38;
  param_1[0x53] = fVar28 / fVar38;
  param_1[0x56] = *(float *)((long)param_2 + 0x4c) / fVar38;
  uVar4 = param_2[0xb];
  uVar25 = param_2[10];
  param_1[0x5b] = (float)uVar4 / fVar38;
  param_1[0x5c] = (float)((ulong)uVar4 >> 0x20) / fVar38;
  param_1[0x57] = (float)uVar25 / fVar38;
  param_1[0x58] = (float)((ulong)uVar25 >> 0x20) / fVar38;
  fVar23 = *(float *)(param_2 + 0xc);
  param_1[0x5b] = fVar23 / fVar38;
  if (*(char *)((long)param_1 + 0xdf) != '\0') {
    *(undefined8 *)(param_1 + 7) = 0;
    *(undefined8 *)(param_1 + 5) = 0;
    *(undefined8 *)(param_1 + 0xb) = 0;
    *(undefined8 *)(param_1 + 9) = 0;
    *(undefined8 *)(param_1 + 0x13) = 0;
    *(undefined8 *)(param_1 + 0x11) = 0;
    *(undefined8 *)(param_1 + 0x16) = 0;
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0xf) = 0;
    *(undefined8 *)(param_1 + 0xd) = 0;
    *(undefined8 *)(param_1 + 3) = 0;
    *(undefined8 *)(param_1 + 1) = 0;
    *param_1 = 0x3f800000;
    param_1[6] = 0x3f800000;
    param_1[0xc] = 0x3f800000;
    param_1[0x12] = 0x3f800000;
    param_1[0x18] = 0x3f800000;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    *(undefined8 *)(param_1 + 7) = 0;
    *(undefined8 *)(param_1 + 5) = 0;
    *(undefined8 *)(param_1 + 0xb) = 0;
    *(undefined8 *)(param_1 + 9) = 0;
    *(undefined8 *)(param_1 + 0x13) = 0;
    *(undefined8 *)(param_1 + 0x11) = 0;
    *(undefined8 *)(param_1 + 0x16) = 0;
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0xf) = 0;
    *(undefined8 *)(param_1 + 0xd) = 0;
    *(undefined8 *)(param_1 + 3) = 0;
    *(undefined8 *)(param_1 + 1) = 0;
    *param_1 = 0x3f800000;
    param_1[6] = 0x3f800000;
    param_1[0xc] = 0x3f800000;
    param_1[0x12] = 0x3f800000;
    param_1[0x18] = 0x3f800000;
  }
  if (*(char *)((long)param_1 + 0xe1) != '\0') {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x1e) = 0;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x22) = 0;
    *(undefined8 *)(param_1 + 0x2c) = 0;
    *(undefined8 *)(param_1 + 0x2a) = 0;
    *(undefined8 *)(param_1 + 0x2f) = 0;
    *(undefined8 *)(param_1 + 0x2d) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x26) = 0;
    *(undefined8 *)(param_1 + 0x1c) = 0;
    *(undefined8 *)(param_1 + 0x1a) = 0;
    param_1[0x19] = 0x3f800000;
    param_1[0x1f] = 0x3f800000;
    param_1[0x25] = 0x3f800000;
    param_1[0x2b] = 0x3f800000;
    param_1[0x31] = 0x3f800000;
  }
  if (*(char *)((long)param_1 + 0xe2) != '\0') {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x1e) = 0;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(undefined8 *)(param_1 + 0x22) = 0;
    *(undefined8 *)(param_1 + 0x2c) = 0;
    *(undefined8 *)(param_1 + 0x2a) = 0;
    *(undefined8 *)(param_1 + 0x2f) = 0;
    *(undefined8 *)(param_1 + 0x2d) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x26) = 0;
    *(undefined8 *)(param_1 + 0x1c) = 0;
    *(undefined8 *)(param_1 + 0x1a) = 0;
    param_1[0x19] = 0x3f800000;
    param_1[0x1f] = 0x3f800000;
    param_1[0x25] = 0x3f800000;
    param_1[0x2b] = 0x3f800000;
    param_1[0x31] = 0x3f800000;
  }
  fVar20 = ABS(fVar20);
  fVar35 = ABS(fVar35 / fVar38);
  fVar28 = ABS(fVar22 / fVar38);
  fVar23 = ABS(fVar23 / fVar38);
  if (fVar35 <= fVar20) {
    fVar35 = fVar20;
  }
  fVar32 = ABS(fVar32);
  if (fVar23 <= fVar28) {
    fVar23 = fVar28;
  }
  lVar9 = *(long *)(param_1 + 0x40);
  if (fVar23 <= fVar32) {
    fVar23 = fVar32;
  }
  if (fVar23 <= fVar35) {
    fVar23 = fVar35;
  }
  do {
    if (lVar9 < 2) break;
    bVar5 = true;
    lVar18 = 0x110;
    lVar13 = 0x120;
    lVar14 = 1;
    do {
      pfVar6 = (float *)(param_1 + lVar14 + 0x43);
      pfVar8 = (float *)(param_1 + lVar14 * 5);
      lVar17 = 0;
      lVar9 = 0;
      lVar15 = 0x10c;
      pfVar1 = (float *)(param_1 + lVar14 * 5 + 0x43);
      lVar16 = 0x10c;
      lVar10 = lVar13;
      lVar19 = lVar18;
      do {
        fVar20 = fVar23 * 2.3841858e-07;
        if (fVar23 * 2.3841858e-07 <= 1.1754944e-38) {
          fVar20 = 1.1754944e-38;
        }
        if ((fVar20 < ABS(*(float *)((long)param_1 + lVar19))) ||
           (fVar35 = fVar23, fVar20 < ABS(*(float *)((long)param_1 + lVar10)))) {
          FUN_00fc6624(param_1 + 0x43,lVar14,lVar9,&local_78,&local_80);
          if (local_78 != 1.0 || fStack_74 != 0.0) {
            fVar20 = *pfVar6;
            pfVar2 = (float *)((long)param_1 + lVar15);
            fVar35 = *pfVar2;
            *pfVar6 = local_78 + fVar20 * fStack_74 * fVar35;
            *pfVar2 = local_78 * fVar35 - fStack_74 * fVar20;
            fVar20 = pfVar2[5];
            fVar35 = pfVar6[5];
            pfVar6[5] = local_78 + fVar35 * fStack_74 * fVar20;
            pfVar2[5] = local_78 * fVar20 - fStack_74 * fVar35;
            fVar20 = pfVar2[10];
            fVar35 = pfVar6[10];
            pfVar6[10] = local_78 + fVar35 * fStack_74 * fVar20;
            pfVar2[10] = local_78 * fVar20 - fStack_74 * fVar35;
            fVar20 = pfVar2[0xf];
            fVar35 = pfVar6[0xf];
            pfVar6[0xf] = local_78 + fVar35 * fStack_74 * fVar20;
            pfVar2[0xf] = local_78 * fVar20 - fStack_74 * fVar35;
            fVar20 = pfVar2[0x14];
            fVar35 = pfVar6[0x14];
            pfVar6[0x14] = local_78 + fVar35 * fStack_74 * fVar20;
            pfVar2[0x14] = local_78 * fVar20 - fStack_74 * fVar35;
          }
          if (((*(char *)((long)param_1 + 0xdf) != '\0') || (*(char *)(param_1 + 0x38) != '\0')) &&
             (local_78 != 1.0 || fStack_74 != 0.0)) {
            pfVar2 = (float *)((long)param_1 + lVar17);
            fVar20 = *pfVar2;
            fVar35 = pfVar2[1];
            fVar28 = pfVar2[2];
            fVar22 = pfVar2[3];
            fVar33 = (float)*(undefined8 *)(pfVar8 + 2);
            fVar34 = (float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20);
            fVar32 = (float)*(undefined8 *)pfVar8;
            fVar31 = (float)((ulong)*(undefined8 *)pfVar8 >> 0x20);
            pfVar8[4] = fVar28 * fStack_74 + fVar33 * local_78;
            pfVar8[5] = fVar22 * fStack_74 + fVar34 * local_78;
            *pfVar8 = fVar20 * fStack_74 + fVar32 * local_78;
            pfVar8[1] = fVar35 * fStack_74 + fVar31 * local_78;
            pfVar2[4] = fVar28 * local_78 - fVar33 * fStack_74;
            pfVar2[5] = fVar22 * local_78 - fVar34 * fStack_74;
            *pfVar2 = fVar20 * local_78 - fVar32 * fStack_74;
            pfVar2[1] = fVar35 * local_78 - fVar31 * fStack_74;
            fVar20 = pfVar2[4];
            fVar35 = pfVar8[4];
            pfVar8[4] = local_78 + fVar35 * fStack_74 * fVar20;
            pfVar2[4] = local_78 * fVar20 - fStack_74 * fVar35;
          }
          if (fStack_7c != 0.0 || local_80 != 1.0) {
            fVar20 = *pfVar1;
            fVar35 = pfVar1[1];
            puVar11 = (undefined8 *)((long)param_1 + lVar17 + 0x10c);
            uVar25 = *(undefined8 *)((long)param_1 + lVar17 + 0x114);
            fVar32 = (float)uVar25;
            fVar31 = (float)((ulong)uVar25 >> 0x20);
            uVar25 = *puVar11;
            fVar28 = (float)uVar25;
            fVar22 = (float)((ulong)uVar25 >> 0x20);
            pfVar1[4] = pfVar1[2] * local_80 - fVar32 * fStack_7c;
            pfVar1[5] = pfVar1[3] * local_80 - fVar31 * fStack_7c;
            *pfVar1 = fVar20 * local_80 - fVar28 * fStack_7c;
            pfVar1[1] = fVar35 * local_80 - fVar22 * fStack_7c;
            *(ulong *)((long)param_1 + lVar17 + 0x114) =
                 CONCAT44(fVar31 * local_80 + pfVar1[3] * fStack_7c,
                          fVar32 * local_80 + pfVar1[2] * fStack_7c);
            *puVar11 = CONCAT44(fVar22 * local_80 + fVar35 * fStack_7c,
                                fVar28 * local_80 + fVar20 * fStack_7c);
            fVar20 = *(float *)((long)param_1 + lVar17 + 0x11c);
            fVar35 = pfVar1[4];
            pfVar1[4] = local_80 * fVar35 - fStack_7c * fVar20;
            *(float *)((long)param_1 + lVar17 + 0x11c) = fStack_7c + fVar35 * local_80 * fVar20;
          }
          if (((*(char *)((long)param_1 + 0xe1) != '\0') ||
              (*(char *)((long)param_1 + 0xe2) != '\0')) && (fStack_7c != 0.0 || local_80 != 1.0)) {
            uVar25 = *(undefined8 *)((long)param_1 + lVar17 + 0x6c);
            fVar31 = (float)uVar25;
            fVar33 = (float)((ulong)uVar25 >> 0x20);
            uVar25 = *(undefined8 *)((long)param_1 + lVar17 + 100);
            fVar22 = (float)uVar25;
            fVar32 = (float)((ulong)uVar25 >> 0x20);
            fVar20 = pfVar8[0x19];
            fVar35 = pfVar8[0x1a];
            pfVar8[0x1d] = pfVar8[0x1b] * local_80 - fVar31 * fStack_7c;
            pfVar8[0x1e] = pfVar8[0x1c] * local_80 - fVar33 * fStack_7c;
            pfVar8[0x19] = fVar20 * local_80 - fVar22 * fStack_7c;
            pfVar8[0x1a] = fVar35 * local_80 - fVar32 * fStack_7c;
            fVar28 = *(float *)((long)param_1 + lVar17 + 0x74);
            *(ulong *)((long)param_1 + lVar17 + 0x6c) =
                 CONCAT44(fVar33 * local_80 + pfVar8[0x1c] * fStack_7c,
                          fVar31 * local_80 + pfVar8[0x1b] * fStack_7c);
            *(ulong *)((long)param_1 + lVar17 + 100) =
                 CONCAT44(fVar32 * local_80 + fVar35 * fStack_7c,
                          fVar22 * local_80 + fVar20 * fStack_7c);
            fVar20 = pfVar8[0x1d];
            pfVar8[0x1d] = local_80 * fVar20 - fStack_7c * fVar28;
            *(float *)((long)param_1 + lVar17 + 0x74) = fStack_7c + fVar20 * local_80 * fVar28;
          }
          bVar5 = false;
          fVar35 = ABS(*(float *)((long)param_1 + lVar16));
          if (ABS(*(float *)((long)param_1 + lVar16)) <= ABS((float)param_1[lVar14 * 6 + 0x43])) {
            fVar35 = ABS((float)param_1[lVar14 * 6 + 0x43]);
          }
          if (fVar35 <= fVar23) {
            fVar35 = fVar23;
          }
        }
        fVar23 = fVar35;
        lVar9 = lVar9 + 1;
        lVar10 = lVar10 + 4;
        lVar16 = lVar16 + 0x18;
        lVar15 = lVar15 + 4;
        lVar17 = lVar17 + 0x14;
        lVar19 = lVar19 + 0x14;
      } while (lVar14 != lVar9);
      lVar9 = *(long *)(param_1 + 0x40);
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + 0x14;
      lVar18 = lVar18 + 4;
    } while (lVar14 < lVar9);
  } while (!bVar5);
  if (0 < lVar9) {
    lVar14 = 0;
    pfVar6 = (float *)(param_1 + 4);
    pfVar8 = (float *)(param_1 + 0x43);
    do {
      fVar23 = *pfVar8;
      param_1[lVar14 + 0x32] = ABS(fVar23);
      if (*(char *)((long)param_1 + 0xdf) == '\0') {
        bVar5 = *(char *)(param_1 + 0x38) != '\0';
      }
      else {
        bVar5 = true;
      }
      if ((fVar23 < 0.0) && (bVar5)) {
        *(ulong *)(pfVar6 + -2) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar6 + -2) >> 0x20),
                      -(float)*(undefined8 *)(pfVar6 + -2));
        *(ulong *)(pfVar6 + -4) =
             CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar6 + -4) >> 0x20),
                      -(float)*(undefined8 *)(pfVar6 + -4));
        *pfVar6 = -*pfVar6;
      }
      lVar9 = *(long *)(param_1 + 0x40);
      lVar14 = lVar14 + 1;
      pfVar6 = pfVar6 + 5;
      pfVar8 = pfVar8 + 6;
    } while (lVar14 < lVar9);
  }
  *(long *)(param_1 + 0x3a) = lVar9;
  *(ulong *)(param_1 + 0x34) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x34) >> 0x20) * fVar38,
                (float)*(undefined8 *)(param_1 + 0x34) * fVar38);
  *(ulong *)(param_1 + 0x32) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x32) >> 0x20) * fVar38,
                (float)*(undefined8 *)(param_1 + 0x32) * fVar38);
  param_1[0x36] = fVar38 * (float)param_1[0x36];
  if (0 < lVar9) {
    lVar14 = 0;
    puVar7 = param_1 + 0x38;
    lVar13 = -1;
    do {
      lVar18 = lVar9 - lVar14;
      if (lVar18 == 0) {
LAB_00fc65f0:
        *(long *)(param_1 + 0x3a) = lVar14;
        break;
      }
      fVar23 = (float)param_1[0x37 - lVar18];
      if (lVar18 < 2) {
        if (fVar23 == 0.0) goto LAB_00fc65f0;
      }
      else {
        lVar18 = 0;
        lVar10 = 0;
        fVar20 = fVar23;
        do {
          fVar35 = (float)puVar7[lVar18 - lVar9];
          if (fVar20 < fVar35) {
            lVar10 = lVar18 + 1;
          }
          lVar18 = lVar18 + 1;
          fVar28 = fVar35;
          if (fVar35 <= fVar20) {
            fVar35 = fVar20;
            fVar28 = fVar23;
          }
          fVar23 = fVar28;
          fVar20 = fVar35;
        } while (lVar9 + lVar13 != lVar18);
        if (fVar23 == 0.0) goto LAB_00fc65f0;
        if (lVar10 != 0) {
          lVar10 = lVar10 + lVar14;
          uVar24 = param_1[lVar14 + 0x32];
          param_1[lVar14 + 0x32] = param_1[lVar10 + 0x32];
          param_1[lVar10 + 0x32] = uVar24;
          if ((*(char *)((long)param_1 + 0xdf) != '\0') || (*(char *)(param_1 + 0x38) != '\0')) {
            puVar11 = (undefined8 *)(param_1 + lVar10 * 5);
            puVar12 = (undefined8 *)(param_1 + lVar14 * 5);
            uVar21 = *puVar11;
            uVar25 = *puVar12;
            uVar4 = puVar12[1];
            puVar12[1] = puVar11[1];
            *puVar12 = uVar21;
            puVar11[1] = uVar4;
            *puVar11 = uVar25;
            uVar24 = *(undefined4 *)(puVar11 + 2);
            *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar12 + 2);
            *(undefined4 *)(puVar12 + 2) = uVar24;
          }
          if ((*(char *)((long)param_1 + 0xe1) != '\0') || (*(char *)((long)param_1 + 0xe2) != '\0')
             ) {
            puVar11 = (undefined8 *)(param_1 + lVar10 * 5 + 0x19);
            puVar12 = (undefined8 *)(param_1 + lVar14 * 5 + 0x19);
            uVar21 = *puVar11;
            uVar25 = *puVar12;
            uVar4 = puVar12[1];
            puVar12[1] = puVar11[1];
            *puVar12 = uVar21;
            puVar11[1] = uVar4;
            *puVar11 = uVar25;
            uVar24 = *(undefined4 *)(puVar11 + 2);
            *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar12 + 2);
            *(undefined4 *)(puVar12 + 2) = uVar24;
          }
        }
      }
      lVar9 = *(long *)(param_1 + 0x40);
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + -1;
      puVar7 = puVar7 + 1;
    } while (lVar14 < lVar9);
  }
  *(undefined1 *)(param_1 + 0x37) = 1;
  return param_1;
}


// ==== 00fc6624  FUN_00fc6624  size=312

/* WARNING: Removing unreachable block (ram,0x00fc6674) */

void FUN_00fc6624(long param_1,long param_2,long param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *(float *)(param_1 + (param_3 * 5 + param_2) * 4);
  fVar6 = *(float *)(param_1 + (param_2 * 5 + param_3) * 4);
  fVar4 = *(float *)(param_1 + param_2 * 0x18);
  fVar5 = *(float *)(param_1 + param_3 * 0x18);
  if (1.1754944e-38 <= ABS(fVar6 - fVar3)) {
    fVar2 = (fVar5 + fVar4) / (fVar6 - fVar3);
    fVar7 = SQRT(fVar2 + fVar2 * 1.0);
    fVar1 = 1.0 / fVar7;
    fVar2 = fVar2 / fVar7;
    if (fVar1 == 0.0) goto LAB_00fc66a0;
  }
  else {
    fVar2 = 1.0;
    fVar1 = 0.0;
LAB_00fc66a0:
    if (fVar2 == 1.0) goto LAB_00fc66c4;
  }
  fVar7 = fVar1 * fVar3;
  fVar4 = fVar2 + fVar4 * fVar1 * fVar6;
  fVar3 = fVar2 + fVar3 * fVar1 * fVar5;
  fVar5 = fVar2 * fVar5 - fVar7;
LAB_00fc66c4:
  fVar6 = ABS(fVar3);
  if (1.1754944e-38 <= fVar6 + fVar6) {
    fVar5 = (fVar4 - fVar5) / (fVar6 + fVar6);
    fVar4 = SQRT(fVar5 + fVar5 * 1.0);
    if (fVar5 <= 0.0) {
      fVar4 = -fVar4;
    }
    fVar4 = 1.0 / (fVar5 + fVar4);
    fVar5 = 1.0;
    if (fVar4 <= 0.0) {
      fVar5 = -1.0;
    }
    fVar7 = 1.0 / SQRT(fVar4 + fVar4 * 1.0);
    fVar3 = ABS(fVar4) * (fVar3 / fVar6) * -fVar5 * fVar7;
  }
  else {
    fVar3 = 0.0;
    fVar7 = 1.0;
  }
  *param_5 = fVar7;
  param_5[1] = fVar3;
  *param_4 = fVar2 + fVar7 * fVar1 * fVar3;
  param_4[1] = fVar1 * fVar7 - fVar2 * fVar3;
  return;
}


// ==== 00fc679c  FUN_00fc679c  size=2048

undefined8
FUN_00fc679c(undefined8 *param_1,long param_2,undefined4 *param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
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
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined1 *puStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  code *pcStack_150;
  undefined1 auStack_148 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  *param_3 = *(undefined4 *)(param_2 + 0x50);
  param_3[1] = *(undefined4 *)(param_2 + 0x54);
  FUN_01912554(param_3 + 0x32,param_1);
  FUN_01912554(param_3 + 0x38,param_2 + 0x28);
  puVar10 = param_3 + 0x24;
  FUN_01772d70(param_1 + 0x28,param_3 + 0x12);
  switch(*(uint *)(param_1 + 6) ^ (int)*(uint *)(param_1 + 6) >> 0x1f) {
  case 0:
    uVar11 = 1;
    goto LAB_00fc6844;
  case 1:
    param_3[2] = 2;
    param_3[10] = 2;
    goto LAB_00fc684c;
  case 2:
    uVar11 = 3;
LAB_00fc6844:
    param_3[2] = 2;
    param_3[10] = uVar11;
LAB_00fc684c:
    uVar12 = param_1[9];
    uVar8 = param_1[8];
    uVar32 = param_1[10];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar4[2] = uVar32;
    puVar4[1] = uVar12;
    *puVar4 = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 3;
    *(undefined8 **)(param_3 + 8) = puVar4 + 3;
    uStack_58 = param_1[0xc];
    local_60 = param_1[0xb];
    uStack_68 = param_1[0xe];
    local_70 = param_1[0xd];
    uStack_78 = param_1[0x10];
    local_80 = param_1[0xf];
    uVar12 = param_1[0x12];
    uVar8 = param_1[0x11];
    goto LAB_00fc6d10;
  case 3:
    param_3[2] = 2;
    param_3[10] = 4;
    uVar12 = param_1[9];
    uVar8 = param_1[8];
    uVar32 = param_1[10];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar4[2] = uVar32;
    puVar4[1] = uVar12;
    *puVar4 = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 3;
    *(undefined8 **)(param_3 + 8) = puVar4 + 3;
    uVar18 = param_1[0xc];
    uVar15 = param_1[0xb];
    uVar13 = param_1[0xe];
    uVar8 = param_1[0xd];
    uVar31 = param_1[0x10];
    uVar16 = param_1[0xf];
    uVar33 = param_1[0x12];
    uVar12 = param_1[0x11];
    uVar19 = param_1[0x14];
    uVar17 = param_1[0x13];
    uVar14 = param_1[0x16];
    uVar32 = param_1[0x15];
    param_1 = (undefined8 *)FUN_0068b3fc(0x60);
    puVar4 = param_1 + 0xc;
    param_1[1] = uVar18;
    *param_1 = uVar15;
    param_1[3] = uVar13;
    param_1[2] = uVar8;
    param_1[5] = uVar31;
    param_1[4] = uVar16;
    param_1[7] = uVar33;
    param_1[6] = uVar12;
    param_1[9] = uVar19;
    param_1[8] = uVar17;
    param_1[0xb] = uVar14;
    param_1[10] = uVar32;
    pvVar5 = *(void **)(param_3 + 0xc);
    break;
  case 4:
    uVar11 = 9;
    param_3[2] = 0;
    goto LAB_00fc6964;
  case 5:
    param_3[2] = 0;
    uVar11 = 6;
LAB_00fc6964:
    param_3[10] = uVar11;
    uVar13 = param_1[9];
    uVar32 = param_1[8];
    uVar12 = param_1[0xb];
    uVar8 = param_1[10];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x20);
    puVar4[1] = uVar13;
    *puVar4 = uVar32;
    puVar4[3] = uVar12;
    puVar4[2] = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 4;
    *(undefined8 **)(param_3 + 8) = puVar4 + 4;
    uVar13 = param_1[0xd];
    uVar32 = param_1[0xc];
    uVar12 = param_1[0xf];
    uVar8 = param_1[0xe];
    param_1 = (undefined8 *)FUN_0068b3fc(0x20);
    puVar4 = param_1 + 4;
    param_1[1] = uVar13;
    *param_1 = uVar32;
    param_1[3] = uVar12;
    param_1[2] = uVar8;
    pvVar5 = *(void **)(param_3 + 0xc);
    break;
  case 6:
    param_3[2] = 0;
    param_3[10] = 6;
    uVar13 = param_1[9];
    uVar32 = param_1[8];
    uVar12 = param_1[0xb];
    uVar8 = param_1[10];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x20);
    puVar4[1] = uVar13;
    *puVar4 = uVar32;
    puVar4[3] = uVar12;
    puVar4[2] = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 4;
    *(undefined8 **)(param_3 + 8) = puVar4 + 4;
    uVar13 = param_1[0xd];
    uVar32 = param_1[0xc];
    uVar12 = param_1[0xf];
    uVar8 = param_1[0xe];
    uVar33 = param_1[0x10];
    goto LAB_00fc6be8;
  case 7:
    param_3[2] = 3;
    param_3[10] = 10;
    uVar12 = param_1[9];
    uVar8 = param_1[8];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x10);
    puVar4[1] = uVar12;
    *puVar4 = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 2;
    *(undefined8 **)(param_3 + 8) = puVar4 + 2;
    uVar17 = param_1[0xb];
    uVar15 = param_1[10];
    uVar13 = param_1[0xd];
    uVar8 = param_1[0xc];
    uVar31 = param_1[0x14];
    uVar18 = param_1[0xf];
    uVar16 = param_1[0xe];
    uVar33 = param_1[0x11];
    uVar12 = param_1[0x10];
    uVar14 = param_1[0x13];
    uVar32 = param_1[0x12];
    param_1 = (undefined8 *)FUN_0068b3fc(0x58);
    param_1[10] = uVar31;
    puVar4 = param_1 + 0xb;
    param_1[1] = uVar17;
    *param_1 = uVar15;
    param_1[3] = uVar13;
    param_1[2] = uVar8;
    param_1[5] = uVar18;
    param_1[4] = uVar16;
    param_1[7] = uVar33;
    param_1[6] = uVar12;
    param_1[9] = uVar14;
    param_1[8] = uVar32;
    pvVar5 = *(void **)(param_3 + 0xc);
    break;
  case 8:
    param_3[10] = 0;
    param_3[2] = 2;
    uVar12 = param_1[9];
    uVar8 = param_1[8];
    uVar32 = param_1[10];
    param_1 = (undefined8 *)FUN_0068b3fc(0x18);
    param_1[2] = uVar32;
    puVar4 = param_1 + 3;
    param_1[1] = uVar12;
    *param_1 = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    goto joined_r0x00fc6c44;
  case 9:
    goto switchD_00fc681c_caseD_9;
  case 10:
    param_3[10] = 0;
    param_3[2] = 2;
    uVar12 = param_1[9];
    uVar8 = param_1[8];
    uVar32 = param_1[10];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar4[2] = uVar32;
    puVar4[1] = uVar12;
    *puVar4 = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 3;
    *(undefined8 **)(param_3 + 8) = puVar4 + 3;
    uVar13 = param_1[0xc];
    uVar32 = param_1[0xb];
    uVar12 = param_1[0xe];
    uVar8 = param_1[0xd];
    uVar33 = param_1[0xf];
LAB_00fc6be8:
    param_1 = (undefined8 *)FUN_0068b3fc(0x28);
    param_1[4] = uVar33;
    puVar4 = param_1 + 5;
    param_1[1] = uVar13;
    *param_1 = uVar32;
    param_1[3] = uVar12;
    param_1[2] = uVar8;
    pvVar5 = *(void **)(param_3 + 0xc);
    break;
  case 0xb:
    param_3[2] = 0;
    param_3[10] = 0xe;
    uVar13 = param_1[9];
    uVar32 = param_1[8];
    uVar12 = param_1[0xb];
    uVar8 = param_1[10];
    param_1 = (undefined8 *)FUN_0068b3fc(0x20);
    puVar4 = param_1 + 4;
    param_1[1] = uVar13;
    *param_1 = uVar32;
    param_1[3] = uVar12;
    param_1[2] = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
joined_r0x00fc6c44:
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = param_1;
    *(undefined8 **)(param_3 + 6) = puVar4;
    *(undefined8 **)(param_3 + 8) = puVar4;
    uVar3 = *(uint *)(param_2 + 0x40) ^ (int)*(uint *)(param_2 + 0x40) >> 0x1f;
joined_r0x00fc6f08:
    if (0x13 < uVar3) goto LAB_00fc6b14;
    goto LAB_00fc6d5c;
  case 0xc:
    param_3[2] = 0;
    param_3[10] = 8;
    uVar14 = param_1[9];
    uVar33 = param_1[8];
    uVar32 = param_1[0xb];
    uVar8 = param_1[10];
    uVar13 = param_1[0xd];
    uVar12 = param_1[0xc];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar4[1] = uVar14;
    *puVar4 = uVar33;
    puVar4[3] = uVar32;
    puVar4[2] = uVar8;
    puVar4[5] = uVar13;
    puVar4[4] = uVar12;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 6;
    *(undefined8 **)(param_3 + 8) = puVar4 + 6;
    uStack_58 = param_1[0xf];
    local_60 = param_1[0xe];
    uStack_68 = param_1[0x11];
    local_70 = param_1[0x10];
    uStack_78 = param_1[0x13];
    local_80 = param_1[0x12];
    uVar12 = param_1[0x15];
    uVar8 = param_1[0x14];
    goto LAB_00fc6d10;
  case 0xd:
    param_3[2] = 0;
    param_3[10] = 0xc;
    uVar13 = param_1[9];
    uVar32 = param_1[8];
    uVar12 = param_1[0xb];
    uVar8 = param_1[10];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x20);
    puVar4[1] = uVar13;
    *puVar4 = uVar32;
    puVar4[3] = uVar12;
    puVar4[2] = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 4;
    *(undefined8 **)(param_3 + 8) = puVar4 + 4;
    uStack_58 = param_1[0xd];
    local_60 = param_1[0xc];
    uStack_68 = param_1[0xf];
    local_70 = param_1[0xe];
    uStack_78 = param_1[0x11];
    local_80 = param_1[0x10];
    uVar12 = param_1[0x13];
    uVar8 = param_1[0x12];
LAB_00fc6d10:
    param_1 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar4 = param_1 + 8;
    param_1[1] = uStack_58;
    *param_1 = local_60;
    param_1[3] = uStack_68;
    param_1[2] = local_70;
    param_1[5] = uStack_78;
    param_1[4] = local_80;
    param_1[7] = uVar12;
    param_1[6] = uVar8;
    pvVar5 = *(void **)(param_3 + 0xc);
    break;
  case 0xe:
    param_3[2] = 1;
    param_3[10] = 5;
    uVar13 = param_1[9];
    uVar32 = param_1[8];
    uVar12 = param_1[0xb];
    uVar8 = param_1[10];
    uVar33 = param_1[0xc];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x28);
    puVar4[4] = uVar33;
    puVar4[1] = uVar13;
    *puVar4 = uVar32;
    puVar4[3] = uVar12;
    puVar4[2] = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 5;
    *(undefined8 **)(param_3 + 8) = puVar4 + 5;
    uVar23 = param_1[0xe];
    uVar31 = param_1[0xd];
    uVar14 = param_1[0x10];
    uVar8 = param_1[0xf];
    uVar34 = param_1[0x21];
    uVar24 = param_1[0x12];
    uVar19 = param_1[0x11];
    uVar15 = param_1[0x14];
    uVar12 = param_1[0x13];
    uVar25 = param_1[0x16];
    uVar20 = param_1[0x15];
    uVar16 = param_1[0x18];
    uVar32 = param_1[0x17];
    uVar26 = param_1[0x1a];
    uVar21 = param_1[0x19];
    uVar17 = param_1[0x1c];
    uVar13 = param_1[0x1b];
    uVar27 = param_1[0x1e];
    uVar22 = param_1[0x1d];
    uVar18 = param_1[0x20];
    uVar33 = param_1[0x1f];
    param_1 = (undefined8 *)FUN_0068b3fc(0xa8);
    param_1[0x14] = uVar34;
    puVar4 = param_1 + 0x15;
    param_1[1] = uVar23;
    *param_1 = uVar31;
    param_1[3] = uVar14;
    param_1[2] = uVar8;
    param_1[5] = uVar24;
    param_1[4] = uVar19;
    param_1[7] = uVar15;
    param_1[6] = uVar12;
    param_1[9] = uVar25;
    param_1[8] = uVar20;
    param_1[0xb] = uVar16;
    param_1[10] = uVar32;
    param_1[0xd] = uVar26;
    param_1[0xc] = uVar21;
    param_1[0xf] = uVar17;
    param_1[0xe] = uVar13;
    param_1[0x11] = uVar27;
    param_1[0x10] = uVar22;
    param_1[0x13] = uVar18;
    param_1[0x12] = uVar33;
    pvVar5 = *(void **)(param_3 + 0xc);
    break;
  case 0xf:
    param_3[2] = 8;
    param_3[10] = 0xe;
    uVar12 = param_1[9];
    uVar8 = param_1[8];
    uVar32 = param_1[10];
    param_1 = (undefined8 *)FUN_0068b3fc(0x18);
    param_1[2] = uVar32;
    param_1[1] = uVar12;
    *param_1 = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = param_1;
    *(undefined8 **)(param_3 + 6) = param_1 + 3;
    *(undefined8 **)(param_3 + 8) = param_1 + 3;
    *(undefined8 *)(param_3 + 0xe) = *(undefined8 *)(param_3 + 0xc);
    uVar3 = *(uint *)(param_2 + 0x40) ^ (int)*(uint *)(param_2 + 0x40) >> 0x1f;
    goto joined_r0x00fc6f08;
  case 0x10:
    param_3[2] = 4;
    param_3[10] = 0xb;
    uVar14 = param_1[9];
    uVar33 = param_1[8];
    uVar32 = param_1[0xb];
    uVar8 = param_1[10];
    uVar13 = param_1[0xd];
    uVar12 = param_1[0xc];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar4[1] = uVar14;
    *puVar4 = uVar33;
    puVar4[3] = uVar32;
    puVar4[2] = uVar8;
    puVar4[5] = uVar13;
    puVar4[4] = uVar12;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 6;
    *(undefined8 **)(param_3 + 8) = puVar4 + 6;
    uVar26 = param_1[0xf];
    uVar20 = param_1[0xe];
    uVar15 = param_1[0x11];
    uVar8 = param_1[0x10];
    uVar35 = param_1[0x26];
    uVar27 = param_1[0x13];
    uVar21 = param_1[0x12];
    uVar16 = param_1[0x15];
    uVar12 = param_1[0x14];
    uVar34 = param_1[0x17];
    uVar22 = param_1[0x16];
    uVar17 = param_1[0x19];
    uVar32 = param_1[0x18];
    uVar28 = param_1[0x1b];
    uVar23 = param_1[0x1a];
    uVar18 = param_1[0x1d];
    uVar13 = param_1[0x1c];
    uVar29 = param_1[0x1f];
    uVar24 = param_1[0x1e];
    uVar31 = param_1[0x21];
    uVar33 = param_1[0x20];
    uVar30 = param_1[0x23];
    uVar25 = param_1[0x22];
    uVar19 = param_1[0x25];
    uVar14 = param_1[0x24];
    param_1 = (undefined8 *)FUN_0068b3fc(200);
    param_1[0x18] = uVar35;
    puVar4 = param_1 + 0x19;
    param_1[1] = uVar26;
    *param_1 = uVar20;
    param_1[3] = uVar15;
    param_1[2] = uVar8;
    param_1[5] = uVar27;
    param_1[4] = uVar21;
    param_1[7] = uVar16;
    param_1[6] = uVar12;
    param_1[9] = uVar34;
    param_1[8] = uVar22;
    param_1[0xb] = uVar17;
    param_1[10] = uVar32;
    param_1[0xd] = uVar28;
    param_1[0xc] = uVar23;
    param_1[0xf] = uVar18;
    param_1[0xe] = uVar13;
    param_1[0x11] = uVar29;
    param_1[0x10] = uVar24;
    param_1[0x13] = uVar31;
    param_1[0x12] = uVar33;
    param_1[0x15] = uVar30;
    param_1[0x14] = uVar25;
    param_1[0x17] = uVar19;
    param_1[0x16] = uVar14;
    pvVar5 = *(void **)(param_3 + 0xc);
    break;
  case 0x11:
  case 0x12:
  case 0x13:
    FUN_00f50880();
  default:
    auVar36 = FUN_00f50880();
    lVar7 = auVar36._0_8_;
    pcStack_150 = FUN_00fc6ff8;
    FUN_01912554(puVar10,auVar36._8_8_ + 8);
    *(undefined8 *)(puVar10 + 0x6c) = *(undefined8 *)(lVar7 + 0x1b8);
    *(undefined8 *)(puVar10 + 0x6e) = *(undefined8 *)(lVar7 + 0xf8);
    FUN_01772d70(lVar7 + 0x30,puVar10 + 0xc,puVar10 + 0x1e);
    puStack_170 = auStack_148;
    uVar3 = *(uint *)(lVar7 + 0x70);
    lVar6 = FUN_00fca1b8(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&puStack_170,lVar7 + 0x78,param_5,param_6,
                         0,0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"boost::get<calib_structs::LinearAccelerometerModel>(&instance.accel.model)",
                   "Calib structs only support linear accelerometer model!",0x36);
    }
    puStack_170 = auStack_148;
    uVar3 = *(uint *)(lVar7 + 0x70);
    lVar6 = FUN_00fca1b8(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&puStack_170,lVar7 + 0x78,param_5,param_6,
                         0,0);
    if (lVar6 == 0) {
LAB_00fc7278:
      puStack_170 = PTR_DAT_019a2db8 + 0x10;
      FUN_00fca1f4(&puStack_170);
LAB_00fc7290:
      puStack_170 = PTR_DAT_019a2db8 + 0x10;
      FUN_00fca1f4(&puStack_170);
    }
    else {
      FUN_01772cc0(lVar6,puVar10 + 0x24);
      puStack_170 = auStack_148;
      uVar3 = *(uint *)(lVar7 + 0x100);
      lVar6 = FUN_00fca1b8(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&puStack_170,lVar7 + 0x108,param_5,
                           param_6,0,0);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"boost::get<calib_structs::LinearGyroscopeModel>(&instance.gyro.model)",
                     "Calib structs only support linear gyroscope model!",0x32);
      }
      puStack_170 = auStack_148;
      uVar3 = *(uint *)(lVar7 + 0x100);
      lVar6 = FUN_00fca1b8(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&puStack_170,lVar7 + 0x108,param_5,
                           param_6,0,0);
      if (lVar6 == 0) goto LAB_00fc7290;
      FUN_01772cc0(lVar6,puVar10 + 0x36);
      uVar3 = *(uint *)(lVar7 + 0xc0) ^ (int)*(uint *)(lVar7 + 0xc0) >> 0x1f;
      if (0x13 < uVar3) goto LAB_00fc72c0;
      lVar6 = lVar7 + 200;
      switch(uVar3) {
      case 0:
        puVar9 = puVar10 + 0x4a;
        puVar10[0x48] = 0;
        break;
      case 1:
        *(undefined8 *)(puVar10 + 0x50) = 0;
        puVar10[0x48] = 1;
        FUN_01772d48(lVar6,puVar10 + 0x4a);
        lVar6 = lVar7 + 0xe0;
        puVar9 = puVar10 + 0x52;
        break;
      case 2:
        puVar10[0x48] = 2;
        *(undefined8 *)(puVar10 + 0x5a) = *(undefined8 *)(puVar10 + 0x58);
        puVar4 = *(undefined8 **)(lVar7 + 200);
        puVar2 = *(undefined8 **)(lVar7 + 0xd0);
        if (puVar4 != puVar2) {
          do {
            while( true ) {
              uStack_168 = 0;
              uStack_158 = 0;
              uStack_160 = 0;
              puStack_170 = (undefined1 *)*puVar4;
              FUN_01772d48(puVar4 + 1,&uStack_168);
              puVar1 = *(undefined8 **)(puVar10 + 0x5a);
              if (puVar1 == *(undefined8 **)(puVar10 + 0x5c)) break;
              puVar1[1] = uStack_168;
              *puVar1 = puStack_170;
              puVar1[3] = uStack_158;
              puVar1[2] = uStack_160;
              *(undefined8 **)(puVar10 + 0x5a) = puVar1 + 4;
              puVar4 = puVar4 + 4;
              if (puVar4 == puVar2) goto LAB_00fc71dc;
            }
            FUN_007a4828(puVar10 + 0x58,&puStack_170);
            puVar4 = puVar4 + 4;
          } while (puVar4 != puVar2);
        }
        goto LAB_00fc71dc;
      default:
        FUN_00f50880(lVar6);
        goto LAB_00fc7278;
      }
      FUN_01772d48(lVar6,puVar9);
LAB_00fc71dc:
      puStack_170 = auStack_148;
      puVar10[0x5e] = 0;
      uVar3 = *(uint *)(lVar7 + 0x198);
      lVar7 = FUN_00fca948(uVar3,uVar3 ^ (int)uVar3 >> 0x1f,&puStack_170,lVar7 + 0x1a0,param_5,
                           param_6,0,0);
      if (lVar7 != 0) {
        FUN_01772d48(lVar7,puVar10 + 0x60);
        FUN_00739490(puVar10 + 0x66,0,0);
        return 1;
      }
    }
    puStack_170 = PTR_DAT_019a2db8 + 0x10;
    FUN_00fca1f4(&puStack_170);
LAB_00fc72c0:
    uVar8 = FUN_00f50880();
    FUN_0068f824(&puStack_170);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar8);
  }
  while( true ) {
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 0xe) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 0xc) = param_1;
    *(undefined8 **)(param_3 + 0xe) = puVar4;
    *(undefined8 **)(param_3 + 0x10) = puVar4;
    uVar3 = *(uint *)(param_2 + 0x40) ^ (int)*(uint *)(param_2 + 0x40) >> 0x1f;
    if (uVar3 < 0x14) break;
LAB_00fc6b14:
    FUN_00f50880();
switchD_00fc681c_caseD_9:
    param_3[10] = 0;
    param_3[2] = 2;
    uVar12 = param_1[9];
    uVar8 = param_1[8];
    uVar32 = param_1[10];
    puVar4 = (undefined8 *)FUN_0068b3fc(0x18);
    puVar4[2] = uVar32;
    puVar4[1] = uVar12;
    *puVar4 = uVar8;
    pvVar5 = *(void **)(param_3 + 4);
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_3 + 6) = pvVar5;
      free(pvVar5);
    }
    *(undefined8 **)(param_3 + 4) = puVar4;
    *(undefined8 **)(param_3 + 6) = puVar4 + 3;
    *(undefined8 **)(param_3 + 8) = puVar4 + 3;
    uVar12 = param_1[0xc];
    uVar8 = param_1[0xb];
    param_1 = (undefined8 *)FUN_0068b3fc(0x10);
    puVar4 = param_1 + 2;
    param_1[1] = uVar12;
    *param_1 = uVar8;
    pvVar5 = *(void **)(param_3 + 0xc);
  }
LAB_00fc6d5c:
                    /* WARNING: Could not recover jumptable at 0x00fc6d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar8 = (*(code *)(&UNK_00fc6d74 + (ulong)(byte)(&DAT_00490692)[uVar3] * 4))();
  return uVar8;
}


// ==== 00fc72f4  FUN_00fc72f4  size=232

undefined8
FUN_00fc72f4(long param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined1 *local_18;
  
  FUN_01912554(param_3 + 0xe0,param_2 + 8);
  FUN_01772f14(param_1 + 0xa0,param_3);
  local_18 = auStack_28;
  uVar1 = *(uint *)(param_1 + 0x80);
                    /* try { // try from 00fc7334 to 00fc7343 has its CatchHandler @ 00fc73e0 */
  lVar2 = FUN_00fca948(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_1 + 0x88,param_5,param_6,0,0
                      );
  if (lVar2 == 0) {
    local_18 = PTR_DAT_019a2db8 + 0x10;
                    /* try { // try from 00fc73a4 to 00fc73ab has its CatchHandler @ 00fc73cc */
    FUN_00fca1f4(&local_18);
  }
  else {
    FUN_01772d48(lVar2,param_3 + 0x80);
    local_18 = auStack_28;
    uVar1 = *(uint *)(param_1 + 0x30);
                    /* try { // try from 00fc7364 to 00fc7373 has its CatchHandler @ 00fc73c8 */
    lVar2 = FUN_00fca948(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_18,param_1 + 0x38,param_5,param_6,0
                         ,0);
    if (lVar2 != 0) {
      FUN_01772cc0(lVar2,param_3 + 0x98);
      return 1;
    }
  }
  local_18 = PTR_DAT_019a2db8 + 0x10;
                    /* try { // try from 00fc73bc to 00fc73c3 has its CatchHandler @ 00fc73c4 */
  uVar3 = FUN_00fca1f4(&local_18);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00fc73bc with catch @ 00fc73c4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00fc73a4 with catch @ 00fc73cc
                        */
  FUN_0068f824(&local_18);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 00fc73e4  FUN_00fc73e4  size=1460

undefined8 FUN_00fc73e4(long param_1,byte *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte unaff_w21;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  byte unaff_w26;
  byte unaff_w28;
  byte unaff_w29;
  byte local_64;
  
  FUN_01912554(param_2 + 0x30,param_1);
  uVar1 = 0;
  bVar4 = 0xe;
  uVar5 = 0x6f6e6b6e00;
  uVar3 = 0x770000000000;
  uVar6 = 0x6e000000000000;
  uVar2 = 0x55;
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    break;
  case 1:
    unaff_w28 = 100;
    uVar5 = 0x796c6c6f00;
    uVar3 = 0x770000000000;
    uVar6 = 0x6f000000000000;
    uVar1 = 0x6f00000000000000;
    uVar2 = 0x48;
    goto LAB_00fc78b8;
  case 2:
    uVar3 = 0x690000000000;
    uVar6 = 0x66000000000000;
    uVar1 = 0x6600000000000000;
    uVar5 = 0x6c63616500;
    uVar2 = 0x53;
    goto LAB_00fc7784;
  case 3:
    bVar4 = 0xe;
    uVar5 = 0x6c72617400;
    uVar3 = 0x650000000000;
    uVar6 = 0x74000000000000;
    goto LAB_00fc7864;
  case 4:
    uVar6 = 0;
    bVar4 = 0xc;
    uVar5 = 0x6c6c657400;
    uVar3 = 0x610000000000;
    goto LAB_00fc7864;
  case 5:
    uVar6 = 0;
    uVar3 = 0;
    bVar4 = 10;
    uVar5 = 0x5374666900;
    uVar2 = 0x52;
    goto LAB_00fc788c;
  case 6:
    uVar6 = 0;
    uVar3 = 0;
    bVar4 = 10;
    uVar5 = 0x7473657500;
    uVar2 = 0x51;
    goto LAB_00fc788c;
  case 7:
    uVar6 = 0;
    bVar4 = 0xc;
    uVar5 = 0x6b65727500;
    uVar3 = 0x610000000000;
    uVar2 = 0x45;
    goto LAB_00fc788c;
  case 8:
    uVar6 = 0;
    bVar4 = 0xc;
    uVar5 = 0x7275746100;
    uVar3 = 0x6e0000000000;
    goto LAB_00fc7864;
  case 9:
    uVar5 = 0x466d6f7200;
    uVar3 = 0x690000000000;
    uVar6 = 0x6c000000000000;
    uVar1 = 0x6500000000000000;
    uVar2 = 0x46;
    goto LAB_00fc7784;
  case 10:
    unaff_w21 = 0;
    bVar4 = 0x16;
    unaff_w28 = 0x6f;
    unaff_w26 = 0x6e;
    uVar5 = 0x6c69626f00;
    uVar3 = 0x650000000000;
    uVar6 = 0x50000000000000;
    uVar1 = 0x6800000000000000;
    uVar2 = 0x4d;
    local_64 = 0x65;
    break;
  case 0xb:
    uVar6 = 0;
    bVar4 = 0xc;
    uVar5 = 0x6365546300;
    uVar3 = 0x680000000000;
    uVar2 = 0x4e;
    goto LAB_00fc788c;
  case 0xc:
    unaff_w28 = 0x58;
    uVar5 = 0x6956766100;
    uVar3 = 0x730000000000;
    uVar6 = 0x56000000000000;
    uVar1 = 0x4c00000000000000;
    uVar2 = 0x4e;
    goto LAB_00fc78b8;
  case 0xd:
    unaff_w29 = 0;
    bVar4 = 0x18;
    unaff_w28 = 0x61;
    local_64 = 0x75;
    unaff_w21 = 0x73;
    uVar5 = 0x6163696500;
    uVar3 = 0x500000000000;
    uVar6 = 0x65000000000000;
    uVar1 = 0x6700000000000000;
    uVar2 = 0x4c;
    unaff_w26 = 0x73;
    break;
  case 0xe:
    uVar6 = 0;
    bVar4 = 0xc;
    uVar5 = 0x6e61697200;
    uVar3 = 0x650000000000;
    uVar2 = 0x41;
    goto LAB_00fc788c;
  case 0xf:
    uVar5 = 0x65746e6f00;
    uVar3 = 0x720000000000;
    uVar6 = 0x65000000000000;
    uVar1 = 0x7900000000000000;
    uVar2 = 0x4d;
    goto LAB_00fc7784;
  case 0x10:
    local_64 = 0;
    bVar4 = 0x14;
    unaff_w28 = 0x6f;
    unaff_w26 = 0x6e;
    uVar5 = 0x6964646100;
    uVar3 = 0x6e0000000000;
    uVar6 = 0x67000000000000;
    uVar1 = 0x7400000000000000;
    uVar2 = 0x50;
    break;
  case 0x11:
    uVar6 = 0;
    bVar4 = 0xc;
    uVar5 = 0x68706c6500;
    uVar3 = 0x690000000000;
    uVar2 = 0x44;
    goto LAB_00fc788c;
  case 0x12:
    uVar3 = 0x6f0000000000;
    uVar6 = 0x52000000000000;
    uVar1 = 0x6900000000000000;
    uVar5 = 0x4361447500;
    uVar2 = 0x4c;
    goto LAB_00fc7784;
  case 0x13:
    local_64 = 0;
    bVar4 = 0x14;
    unaff_w28 = 0x56;
    unaff_w26 = 0x32;
    uVar3 = 0x6f0000000000;
    uVar6 = 0x52000000000000;
    uVar1 = 0x6900000000000000;
    uVar5 = 0x4361447500;
    uVar2 = 0x4c;
    break;
  case 0x14:
    uVar3 = 0x6f0000000000;
    uVar6 = 0x52000000000000;
    uVar1 = 0x6900000000000000;
    uVar5 = 0x4361446f00;
    uVar2 = 0x48;
LAB_00fc7784:
    unaff_w28 = 0;
    bVar4 = 0x10;
    break;
  case 0x15:
    local_64 = 0;
    bVar4 = 0x14;
    unaff_w28 = 0x45;
    unaff_w26 = 0x74;
    uVar3 = 0x690000000000;
    uVar6 = 0x66000000000000;
    uVar1 = 0x6600000000000000;
    uVar5 = 0x6c63616500;
    uVar2 = 0x53;
    break;
  case 0x16:
    local_64 = 0;
    bVar4 = 0x14;
    unaff_w28 = 99;
    unaff_w26 = 0x6b;
    uVar5 = 0x636f6c6500;
    uVar3 = 0x530000000000;
    uVar6 = 0x74000000000000;
    uVar1 = 0x6900000000000000;
    uVar2 = 0x52;
    break;
  case 0x17:
    uVar6 = 0;
    uVar3 = 0;
    bVar4 = 10;
    uVar5 = 0x617a6e6900;
    uVar2 = 0x47;
    goto LAB_00fc788c;
  case 0x18:
    bVar4 = 0x26;
    unaff_w26 = 0x65;
    local_64 = 0x48;
    unaff_w21 = 0x61;
    unaff_w29 = 0x6c;
    uVar5 = 0x61706d6f00;
    uVar3 = 0x740000000000;
    uVar6 = 0x69000000000000;
    uVar1 = 0x6200000000000000;
    uVar2 = 0x43;
    unaff_w28 = 0x6c;
    break;
  case 0x19:
    uVar6 = 0;
    uVar3 = 0;
    bVar4 = 10;
    uVar5 = 0x6567617400;
LAB_00fc7864:
    uVar2 = 0x53;
    goto LAB_00fc788c;
  case 0x1a:
    bVar4 = 0xe;
    uVar5 = 0x6e61706f00;
    uVar3 = 0x670000000000;
    uVar6 = 0x61000000000000;
    uVar2 = 0x54;
LAB_00fc788c:
    uVar1 = 0;
    break;
  case 0x1b:
    unaff_w28 = 0x42;
    uVar5 = 0x7669746f00;
    uVar3 = 0x650000000000;
    uVar6 = 0x52000000000000;
    uVar1 = 0x4700000000000000;
    uVar2 = 0x4d;
LAB_00fc78b8:
    unaff_w26 = 0;
    bVar4 = 0x12;
    break;
  case 0x1c:
    local_64 = 0;
    bVar4 = 0x14;
    unaff_w28 = 0x65;
    unaff_w26 = 100;
    uVar5 = 0x6f74737500;
    uVar3 = 0x6d0000000000;
    uVar6 = 0x69000000000000;
    uVar1 = 0x7a00000000000000;
    uVar2 = 0x43;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*param_2 & 1) != 0) {
    free(*(void **)(param_2 + 0x10));
  }
  param_2[0xb] = local_64;
  *param_2 = bVar4;
  param_2[9] = unaff_w28;
  param_2[10] = unaff_w26;
  param_2[0xc] = unaff_w21;
  param_2[0xd] = unaff_w29;
  param_2[0xe] = 0x44;
  param_2[0xf] = 0x65;
  param_2[0x10] = 0x76;
  param_2[0x11] = 0x69;
  param_2[0x12] = 99;
  param_2[0x13] = 0x65;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  *(ulong *)(param_2 + 1) = uVar6 | uVar1 | uVar3 | uVar5 | uVar2;
  FUN_01912554(param_2 + 0x18,param_1 + 0x20);
  FUN_01912490(param_2 + 0x48,&DAT_0040e0d9);
  return 1;
}


// ==== 00fc7998  FUN_00fc7998  size=416

undefined8 FUN_00fc7998(undefined8 *param_1,long param_2,byte *param_3,undefined4 *param_4)

{
  ulong uVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  byte *pbVar6;
  char *pcVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  FUN_019132e8(&local_50,*param_1);
  if ((*param_3 & 1) != 0) {
    free(*(void **)(param_3 + 0x10));
  }
  *(undefined8 *)(param_3 + 0x10) = local_40;
  *(undefined8 *)(param_3 + 8) = uStack_48;
  *(undefined8 *)param_3 = local_50;
  *(undefined8 *)(param_3 + 0x30) = param_1[1];
  FUN_01912554(param_3 + 0x18,param_1 + 2);
  bVar3 = *(byte *)(param_2 + 0x70);
  uVar1 = *(ulong *)(param_2 + 0x78);
  pcVar2 = *(char **)(param_2 + 0x80);
  uVar8 = uVar1;
  pcVar7 = pcVar2;
  if ((bVar3 & 1) == 0) {
    pcVar7 = (char *)(param_2 + 0x71);
    uVar8 = (ulong)(bVar3 >> 1);
    do {
      if (uVar8 == 0) goto LAB_00fc7a90;
      cVar4 = *pcVar7;
      uVar8 = uVar8 - 1;
      pcVar7 = pcVar7 + 1;
    } while ((int)cVar4 - 0x30U < 10);
  }
  else {
    do {
      if (uVar8 == 0) goto LAB_00fc7a90;
      cVar4 = *pcVar7;
      uVar8 = uVar8 - 1;
      pcVar7 = pcVar7 + 1;
    } while ((int)cVar4 - 0x30U < 10);
  }
  if ((PTR_PTR_019a2da8[0x10] & 0xe) != 0) {
    if ((bVar3 & 1) == 0) {
      pcVar2 = (char *)(param_2 + 0x71);
      uVar1 = (ulong)(bVar3 >> 1);
    }
    FUN_0069cf20(PTR_PTR_019a2da8,2,
                 "Skipping non-numerical algorithm version in new calib format: {}!",0x41,pcVar2,
                 uVar1);
  }
LAB_00fc7aa0:
  FUN_00fc7b38(&local_50,param_1[5],param_1 + 6);
  pbVar9 = *(byte **)(param_4 + 2);
  if (pbVar9 != (byte *)0x0) {
    pbVar6 = *(byte **)(param_4 + 4);
    pbVar10 = pbVar9;
    if (pbVar6 != pbVar9) {
      do {
        pbVar10 = pbVar6 + -0x18;
        if ((*pbVar10 & 1) != 0) {
          free(*(void **)(pbVar6 + -8));
        }
        pbVar6 = pbVar10;
      } while (pbVar9 != pbVar10);
      pbVar10 = *(byte **)(param_4 + 2);
    }
    *(byte **)(param_4 + 4) = pbVar9;
    free(pbVar10);
  }
  *(undefined8 *)(param_4 + 4) = uStack_48;
  *(undefined8 *)(param_4 + 2) = local_50;
  *(undefined8 *)(param_4 + 6) = local_40;
  param_4[1] = (uint)(*(int *)(param_2 + 0xb8) != 2);
  return 1;
LAB_00fc7a90:
  uVar5 = FUN_01912dbc((byte *)(param_2 + 0x70),0,10);
  *param_4 = uVar5;
  goto LAB_00fc7aa0;
}


// ==== 00fc7b38  FUN_00fc7b38  size=324

void FUN_00fc7b38(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != param_3) {
    plVar3 = param_2;
    uVar1 = 0;
    do {
      uVar7 = uVar1;
      plVar4 = (long *)plVar3[1];
      if ((long *)plVar3[1] == (long *)0x0) {
        plVar4 = plVar3 + 2;
        plVar6 = (long *)*plVar4;
        if ((long *)*plVar6 != plVar3) {
          do {
            lVar2 = *plVar4;
            plVar4 = (long *)(lVar2 + 0x10);
            plVar6 = (long *)*plVar4;
          } while (*plVar6 != lVar2);
        }
      }
      else {
        do {
          plVar6 = plVar4;
          plVar4 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      uVar1 = uVar7 + 1;
      plVar3 = plVar6;
    } while (plVar6 != param_3);
    if (0xaaaaaaaaaaaaaa9 < uVar7) {
                    /* try { // try from 00fc7c74 to 00fc7c7b has its CatchHandler @ 00fc7c7c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00fc7be0 to 00fc7be3 has its CatchHandler @ 00fc7c7c */
    lVar2 = FUN_0068b3fc(uVar1 * 0x18);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + uVar1 * 0x18;
    do {
                    /* try { // try from 00fc7c10 to 00fc7c17 has its CatchHandler @ 00fc7c84 */
      FUN_01911874(lVar2,param_2 + 4);
      plVar3 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar3 = param_2 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar5 = *plVar3;
            plVar3 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*plVar4 != lVar5);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      lVar2 = lVar2 + 0x18;
      param_2 = plVar4;
    } while (plVar4 != param_3);
    param_1[1] = lVar2;
  }
  return;
}


