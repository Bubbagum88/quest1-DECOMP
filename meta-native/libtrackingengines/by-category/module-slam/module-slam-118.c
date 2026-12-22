// module-slam part 118 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00bf8ef8  FUN_00bf8ef8  [none]
//   00bf91a4  FUN_00bf91a4  [none]
//   00bf9414  FUN_00bf9414  [none]
//   00bf94fc  FUN_00bf94fc  [none]
//   00bf95bc  FUN_00bf95bc  [none]
//   00bf9690  FUN_00bf9690  [none]
//   00bf9778  FUN_00bf9778  [none]
//   00bf987c  FUN_00bf987c  [none]
//   00bf9d28  FUN_00bf9d28  [none]
//   00bf9e88  FUN_00bf9e88  [none]
//   00bf9f64  FUN_00bf9f64  [none]
//   00bf9f7c  FUN_00bf9f7c  [none]
//   00bf9fa0  FUN_00bf9fa0  [none]
//   00bf9fe4  FUN_00bf9fe4  [none]
//   00bfa004  FUN_00bfa004  [none]
//   00bfab9c  FUN_00bfab9c  [none]
//   00bfb9d4  FUN_00bfb9d4  [none]
//   00bfbdb4  FUN_00bfbdb4  [none]
//   00bfcfa0  FUN_00bfcfa0  [none]
//   00bfd0b8  FUN_00bfd0b8  [none]
//   00bfd1d0  FUN_00bfd1d0  [none]
//   00bfd294  FUN_00bfd294  [none]
//   00bfd464  FUN_00bfd464  [none]
//   00bfd61c  FUN_00bfd61c  [none]
//   00bfd758  FUN_00bfd758  [none]
//   00bfd844  FUN_00bfd844  [none]
//   00bfdbfc  FUN_00bfdbfc  [none]
//   00bfdc38  FUN_00bfdc38  [none]
//   00bfdc54  FUN_00bfdc54  [none]
//   00bfe848  FUN_00bfe848  [none]
//   00bfeb38  FUN_00bfeb38  [none]
//   00bfee78  FUN_00bfee78  [none]
//   00bfeec4  FUN_00bfeec4  [none]
//   00bfeeec  FUN_00bfeeec  [none]
//   00bfef20  FUN_00bfef20  [none]
//   00bff188  FUN_00bff188  [none]
//   00bff340  FUN_00bff340  [none]
//   00bff4b8  FUN_00bff4b8  [none]
//   00bff728  FUN_00bff728  [none]
//   00bff9c0  FUN_00bff9c0  [none]
//   00bffee4  FUN_00bffee4  [none]
//   00c000a4  FUN_00c000a4  [none]
//   00c00128  FUN_00c00128  [none]
//   00c00224  FUN_00c00224  [none]

// ==== 00bf8ef8  FUN_00bf8ef8  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf8ef8(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  undefined8 **local_60;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 00bf8f48 to 00bf8f4b has its CatchHandler @ 00bf9180 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 00bf8f90 to 00bf8f97 has its CatchHandler @ 00bf917c */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_00bf8f60;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_00bf9088;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_00bf8f60;
      }
LAB_00bf9088:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_00bf8f60:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00bf90bc to 00bf917b has its CatchHandler @ 00bf9180 */
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      local_80 = param_1;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_80,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_80,0);
      local_b0 = (ulong)&local_180 | 8;
      local_90 = &uStack_168;
      puStack_a8 = PTR_FUN_01998980;
      puStack_88 = PTR_FUN_01998980;
      local_80 = puVar6 + 0x10;
      local_60 = &local_160;
      local_70 = local_150;
      lStack_68 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_180 = puVar18;
      uStack_178 = uVar8;
      local_170 = uVar20;
      uStack_168 = uVar22;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_80,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 00bf8f90 with catch @ 00bf917c */
                    /* catch() { ... } // from try @ 00bf8f48 with catch @ 00bf9180
                       catch() { ... } // from try @ 00bf90bc with catch @ 00bf9180 */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 00bf91a4  FUN_00bf91a4  size=572

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf91a4(undefined1 *param_1,long *param_2,double *param_3,double *param_4,char *param_5)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  ulong uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 local_f0 [2];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  double *local_a8 [2];
  double *local_98 [5];
  double local_70;
  double local_68;
  double local_60;
  double dStack_58;
  double local_50;
  
  dVar7 = *param_4;
  dVar8 = param_4[1];
  dVar10 = param_4[2];
  dVar5 = param_3[1] * dVar8 + dVar7 * *param_3 + dVar10 * param_3[2] + param_3[9];
  dVar6 = dVar8 * param_3[4] + param_3[3] * dVar7 + param_3[5] * dVar10 + param_3[10];
  dVar8 = dVar8 * param_3[7] + param_3[6] * dVar7 + param_3[8] * dVar10 + param_3[0xb];
  local_60 = dVar5;
  dStack_58 = dVar6;
  local_50 = dVar8;
  dVar7 = (double)(**(code **)(*param_2 + 0xa0))();
  if ((0.0 < dVar8) && (dVar5 * dVar5 + dVar6 * dVar6 < dVar7 * dVar8 * dVar8)) {
    if (*param_5 != '\0') {
      dVar10 = (double)*(float *)(param_5 + 8);
      dVar7 = (double)*(float *)(param_5 + 4);
      dVar9 = (double)*(float *)(param_5 + 0xc);
      if (-(dVar6 * (param_3[4] * dVar10 + dVar7 * param_3[3] + dVar9 * param_3[5]) +
            (param_3[1] * dVar10 + dVar7 * *param_3 + dVar9 * param_3[2]) * dVar5 +
           (param_3[7] * dVar10 + dVar7 * param_3[6] + dVar9 * param_3[8]) * dVar8) <
          SQRT(dVar6 * dVar6 + dVar5 * dVar5 + dVar8 * dVar8) * DAT_00417eb8) goto LAB_00bf93b4;
    }
    local_98[0] = &local_60;
    local_c8[0] = 0;
    local_b8 = 2;
    local_f0[0] = 0;
    uStack_d8 = _UNK_00412ae8;
    local_e0 = _DAT_00412ae0;
    local_a8[0] = &local_70;
    uVar4 = (**(code **)(*param_2 + 0xd0))(param_2,local_98,local_a8,local_c8,local_f0);
    pdVar1 = (double *)((ulong)&local_70 | 8);
    pdVar2 = &local_70;
    if ((uVar4 & 1) == 0) {
      pdVar1 = (double *)&DAT_019c5058;
      pdVar2 = (double *)&DAT_019c5050;
    }
    dVar5 = *pdVar2;
    dVar7 = *pdVar1;
    if ((((!NAN(dVar5) && !NAN(dVar7)) &&
         (iVar3 = (**(code **)(*param_2 + 0x80))(param_2), 4.0 <= local_70)) && (4.0 <= local_68))
       && ((local_70 <= (double)((short)iVar3 + -5) && (local_68 <= (double)((iVar3 >> 0x10) + -5)))
          )) {
      *(double *)(param_1 + 8) = dVar5;
      *(double *)(param_1 + 0x10) = dVar7;
      *param_1 = 1;
      return;
    }
  }
LAB_00bf93b4:
  *param_1 = 0;
  return;
}


// ==== 00bf9414  FUN_00bf9414  size=232

void FUN_00bf9414(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  
  pvVar1 = (void *)param_1[0xc5];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc6] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xc2];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc3] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0xe];
  if (pvVar1 != (void *)0x0) {
    param_1[0xf] = pvVar1;
    free(pvVar1);
  }
  lVar3 = param_1[0xd];
  param_1[0xd] = 0;
  if (lVar3 != 0) {
    lVar2 = *(long *)(lVar3 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 * 0x18;
      do {
        pvVar1 = *(void **)(lVar3 + lVar2 + -0x18);
        if (pvVar1 != (void *)0x0) {
          *(void **)(lVar3 + lVar2 + -0x10) = pvVar1;
          free(pvVar1);
        }
        lVar2 = lVar2 + -0x18;
      } while (lVar2 != 0);
    }
    free((long *)(lVar3 + -8));
  }
  pvVar1 = (void *)param_1[0xc];
  param_1[0xc] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  if (pvVar1 != (void *)0x0) {
    param_1[7] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[3];
  if (pvVar1 != (void *)0x0) {
    param_1[4] = pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 00bf94fc  FUN_00bf94fc  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf94fc(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(param_1 + 0x690);
  *(undefined8 *)(param_1 + 0x688) = 0;
  *(undefined8 *)(param_1 + 0x690) = 0;
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    plVar4 = *(long **)(param_1 + 0x6a0);
    *(undefined8 *)(param_1 + 0x698) = 0;
    *(undefined8 *)(param_1 + 0x6a0) = 0;
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    plVar4 = *(long **)(param_1 + 0x6a0);
    *(undefined8 *)(param_1 + 0x698) = 0;
    *(undefined8 *)(param_1 + 0x6a0) = 0;
  }
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  uVar2 = _UNK_004144f8;
  uVar1 = _DAT_004144f0;
  *(undefined8 *)(param_1 + 0x730) = 0;
  *(undefined8 *)(param_1 + 0x740) = 0;
  *(undefined8 *)(param_1 + 0x718) = 0;
  *(undefined8 *)(param_1 + 0x710) = 0;
  *(undefined8 *)(param_1 + 0x728) = uVar2;
  *(undefined8 *)(param_1 + 0x720) = uVar1;
  *(undefined8 *)(param_1 + 0x738) = 0;
  return;
}


// ==== 00bf95bc  FUN_00bf95bc  size=212

void FUN_00bf95bc(long param_1,ulong param_2,ulong param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar2 = *(ulong *)(param_1 + 0x680);
  *(ulong *)(param_1 + 0x680) = param_2;
  if (param_2 < uVar2 || param_2 - uVar2 == 0) {
    if (param_2 == 0) {
      return;
    }
  }
  else {
    memset((void *)(param_1 + uVar2 * 4 + 0x670),0xff,(param_2 - uVar2) * 4);
  }
  if ((param_2 < 8) ||
     ((param_1 + 0x670U < param_3 + param_2 * 4 && (param_3 < param_2 * 4 + param_1 + 0x670)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_2 & 0xfffffffffffffff8;
    puVar5 = (undefined8 *)(param_3 + 0x10);
    puVar7 = (undefined8 *)(param_1 + 0x680);
    uVar8 = uVar2;
    do {
      puVar1 = puVar5 + -1;
      uVar9 = puVar5[-2];
      uVar11 = puVar5[1];
      uVar10 = *puVar5;
      puVar5 = puVar5 + 4;
      uVar8 = uVar8 - 8;
      puVar7[-1] = *puVar1;
      puVar7[-2] = uVar9;
      puVar7[1] = uVar11;
      *puVar7 = uVar10;
      puVar7 = puVar7 + 4;
    } while (uVar8 != 0);
    if (param_2 == uVar2) {
      return;
    }
  }
  lVar3 = param_2 - uVar2;
  puVar4 = (undefined4 *)(param_3 + uVar2 * 4);
  puVar6 = (undefined4 *)(uVar2 * 4 + param_1 + 0x670);
  do {
    lVar3 = lVar3 + -1;
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  } while (lVar3 != 0);
  return;
}


// ==== 00bf9690  FUN_00bf9690  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf9690(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = FUN_019224f4(*(undefined8 *)(param_2 + 0x28),PTR_DAT_0199da58,PTR_DAT_0199da60,0);
  uVar1 = *(undefined8 *)(lVar3 + 8);
  uVar2 = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(lVar3 + 8) = 0;
  *(undefined8 *)(lVar3 + 0x10) = 0;
  plVar4 = *(long **)(param_1 + 0x690);
  *(undefined8 *)(param_1 + 0x688) = uVar1;
  *(undefined8 *)(param_1 + 0x690) = uVar2;
  if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 != 0))
  {
    plVar4 = *(long **)(param_1 + 0x6a0);
    *(undefined8 *)(param_1 + 0x698) = 0;
    *(undefined8 *)(param_1 + 0x6a0) = 0;
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    plVar4 = *(long **)(param_1 + 0x6a0);
    *(undefined8 *)(param_1 + 0x698) = 0;
    *(undefined8 *)(param_1 + 0x6a0) = 0;
  }
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  uVar2 = _UNK_004144f8;
  uVar1 = _DAT_004144f0;
  *(undefined8 *)(param_1 + 0x730) = 0;
  *(undefined8 *)(param_1 + 0x740) = 0;
  *(undefined8 *)(param_1 + 0x718) = 0;
  *(undefined8 *)(param_1 + 0x710) = 0;
  *(undefined8 *)(param_1 + 0x728) = uVar2;
  *(undefined8 *)(param_1 + 0x720) = uVar1;
  *(undefined8 *)(param_1 + 0x738) = 0;
  return;
}


// ==== 00bf9778  FUN_00bf9778  size=260

void FUN_00bf9778(long param_1,long param_2,long param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  
  lVar2 = FUN_019224f4(*(undefined8 *)(param_2 + 0x28),PTR_DAT_0199da58,PTR_DAT_0199da60,0);
  uVar4 = *(undefined8 *)(lVar2 + 8);
  uVar1 = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar2 + 8) = 0;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  plVar3 = *(long **)(param_1 + 0x690);
  *(undefined8 *)(param_1 + 0x688) = uVar4;
  *(undefined8 *)(param_1 + 0x690) = uVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  lVar2 = FUN_019224f4(*(undefined8 *)(param_3 + 0x28),PTR_DAT_0199da58,PTR_DAT_0199da60,0);
  uVar4 = *(undefined8 *)(lVar2 + 8);
  uVar1 = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar2 + 8) = 0;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  plVar3 = *(long **)(param_1 + 0x6a0);
  *(undefined8 *)(param_1 + 0x698) = uVar4;
  *(undefined8 *)(param_1 + 0x6a0) = uVar1;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  uVar4 = *param_4;
  *(undefined8 *)(param_1 + 0x718) = param_4[1];
  *(undefined8 *)(param_1 + 0x710) = uVar4;
  uVar4 = param_4[2];
  *(undefined8 *)(param_1 + 0x728) = param_4[3];
  *(undefined8 *)(param_1 + 0x720) = uVar4;
  uVar4 = param_4[4];
  *(undefined8 *)(param_1 + 0x738) = param_4[5];
  *(undefined8 *)(param_1 + 0x730) = uVar4;
  *(undefined8 *)(param_1 + 0x740) = param_4[6];
  return;
}


// ==== 00bf987c  FUN_00bf987c  size=1196

void FUN_00bf987c(long param_1,long param_2,long param_3,long param_4,long param_5,ulong *param_6)

{
  ushort *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  ushort *puVar18;
  ulong uVar19;
  int *piVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined8 *puVar25;
  undefined8 *__ptr;
  long lVar26;
  long lVar27;
  ulong unaff_x29;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  int *local_a8;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68 [2];
  
  uVar12 = *(ulong *)(param_1 + 0x680);
  if (param_2 != 0) {
    lVar27 = 0;
    do {
      if (*(int *)(param_5 + lVar27 * 4) == 0) {
        puVar13 = (undefined4 *)(param_3 + lVar27 * 0xc);
        unaff_x29 = unaff_x29 & 0xffffffff00000000 | (ulong)*(uint *)((long)puVar13 + 6);
        FUN_00bf9d28(&local_a8,param_1,*puVar13,unaff_x29);
        __ptr = (undefined8 *)param_6[1];
        if (__ptr < (undefined8 *)param_6[2]) {
          *__ptr = local_a8;
          *(undefined4 *)(__ptr + 1) = local_a0;
          *(undefined4 *)((long)__ptr + 0x14) = local_94;
          *(undefined8 *)((long)__ptr + 0xc) = local_9c;
          *(undefined4 *)(__ptr + 7) = local_70;
          __ptr[6] = uStack_78;
          __ptr[5] = uStack_80;
          __ptr[4] = uStack_88;
          __ptr[3] = local_90;
          *(undefined4 *)((long)__ptr + 0x3c) = local_6c;
          param_6[1] = (ulong)(__ptr + 8);
        }
        else {
          puVar25 = (undefined8 *)*param_6;
          lVar26 = (long)__ptr - (long)puVar25 >> 6;
          uVar15 = lVar26 + 1;
          if (uVar15 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_6);
          }
          lVar14 = (long)param_6[2] - (long)puVar25;
          uVar19 = lVar14 >> 5;
          if (uVar15 <= uVar19) {
            uVar15 = uVar19;
          }
          if (0x1fffffffffffffe < (ulong)(lVar14 >> 6)) {
            uVar15 = 0x3ffffffffffffff;
          }
          if (uVar15 == 0) {
            lVar14 = 0;
          }
          else {
            if (uVar15 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar14 = FUN_0068b3fc(uVar15 << 6);
          }
          puVar2 = (undefined8 *)(lVar14 + lVar26 * 0x40);
          *puVar2 = local_a8;
          *(undefined4 *)(puVar2 + 1) = local_a0;
          *(undefined4 *)((long)puVar2 + 0x14) = local_94;
          *(undefined8 *)((long)puVar2 + 0xc) = local_9c;
          puVar2[6] = uStack_78;
          puVar2[5] = uStack_80;
          puVar2[4] = uStack_88;
          puVar2[3] = local_90;
          *(undefined4 *)(puVar2 + 7) = local_70;
          *(undefined4 *)((long)puVar2 + 0x3c) = local_6c;
          puVar17 = puVar2;
          if (__ptr != puVar25) {
            lVar26 = 0;
            do {
              uVar22 = *(undefined8 *)((long)__ptr + lVar26 + -0x40);
              lVar16 = lVar26 + -0x40;
              *(undefined4 *)((long)puVar2 + lVar26 + -0x38) =
                   *(undefined4 *)((long)__ptr + lVar26 + -0x38);
              *(undefined8 *)((long)puVar2 + lVar26 + -0x40) = uVar22;
              uVar22 = *(undefined8 *)((long)__ptr + lVar26 + -0x34);
              *(undefined4 *)((long)puVar2 + lVar26 + -0x2c) =
                   *(undefined4 *)((long)__ptr + lVar26 + -0x2c);
              *(undefined8 *)((long)puVar2 + lVar26 + -0x34) = uVar22;
              uVar28 = *(undefined8 *)((long)__ptr + lVar26 + -0x10);
              uVar22 = *(undefined8 *)((long)__ptr + lVar26 + -0x18);
              uVar30 = *(undefined8 *)((long)__ptr + lVar26 + -0x20);
              uVar29 = *(undefined8 *)((long)__ptr + lVar26 + -0x28);
              *(undefined4 *)((long)puVar2 + lVar26 + -8) =
                   *(undefined4 *)((long)__ptr + lVar26 + -8);
              *(undefined8 *)((long)puVar2 + lVar26 + -0x10) = uVar28;
              *(undefined8 *)((long)puVar2 + lVar26 + -0x18) = uVar22;
              *(undefined8 *)((long)puVar2 + lVar26 + -0x20) = uVar30;
              *(undefined8 *)((long)puVar2 + lVar26 + -0x28) = uVar29;
              *(undefined4 *)((long)puVar2 + lVar26 + -4) =
                   *(undefined4 *)((long)__ptr + lVar26 + -4);
              lVar26 = lVar16;
            } while ((long)puVar25 - (long)__ptr != lVar16);
            __ptr = (undefined8 *)*param_6;
            puVar17 = (undefined8 *)((long)puVar2 + lVar16);
          }
          *param_6 = (ulong)puVar17;
          param_6[1] = (ulong)(puVar2 + 8);
          param_6[2] = lVar14 + uVar15 * 0x40;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
      }
      lVar27 = lVar27 + 1;
    } while (lVar27 != param_2);
  }
  lVar27 = *(long *)(param_1 + 0x698);
  *(undefined8 *)(param_1 + 0x6b0) = 0;
  *(undefined8 *)(param_1 + 0x6c8) = 0;
  *(undefined8 *)(param_1 + 0x6e0) = 0;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  if (lVar27 == 0) {
    lVar27 = *(long *)(param_1 + 0x688);
  }
  if (param_4 != 0) {
    lVar26 = 0;
    do {
      if (*(int *)(param_5 + lVar26 * 4) == 0) {
        lVar14 = *(long *)(lVar27 + 0x38) +
                 (long)*(int *)(*(long *)(lVar27 + 0x98) +
                               (long)*(int *)(param_3 + lVar26 * 0xc) * 4) * 0x80;
        puVar18 = (ushort *)(lVar14 + 0x58);
        uVar11 = (uint)*(short *)(lVar14 + 0x56);
        uVar4 = uVar11 & 0x3fff;
        if ((int)uVar11 < 0) {
          puVar18 = *(ushort **)puVar18;
        }
        if (uVar4 != 0 && puVar18 == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        if (uVar4 != 0) {
          puVar1 = puVar18 + (ulong)uVar4 * 2;
          do {
            if ((int)(uint)*puVar18 <
                (int)((ulong)(*(long *)(lVar27 + 0x58) - *(long *)(lVar27 + 0x50)) >> 3) *
                -0x42108421) {
              iVar7 = *(int *)(*(long *)(lVar27 + 0x50) + (ulong)*puVar18 * 0xf8 + 0x40);
              lVar14 = param_1 + (long)*(char *)(param_3 + lVar26 * 0xc + 4) * 0x18;
              lVar16 = *(long *)(lVar14 + 0x6b0);
              piVar20 = *(int **)(lVar14 + 0x6a8);
              piVar10 = piVar20;
              if (lVar16 << 3 == 0) {
                if (piVar20 != piVar20 + lVar16 * 2) goto LAB_00bf9c34;
LAB_00bf9b6c:
                local_68[1] = 0;
                local_68[0] = iVar7;
                FUN_00bfd464(&local_a8,lVar14 + 0x6a8,piVar10,local_68);
                piVar20 = local_a8;
              }
              else {
                uVar15 = (lVar16 << 3) >> 3;
                piVar21 = piVar20;
                do {
                  uVar19 = uVar15 >> 1;
                  piVar3 = piVar21 + uVar19 * 2;
                  piVar5 = piVar3 + 2;
                  piVar8 = piVar3 + 2;
                  uVar15 = uVar15 + ~uVar19;
                  if (iVar7 <= *piVar3) {
                    piVar5 = piVar21;
                    piVar8 = piVar10;
                    uVar15 = uVar19;
                  }
                  piVar10 = piVar8;
                  piVar21 = piVar5;
                } while (uVar15 != 0);
                piVar21 = piVar20 + lVar16 * 2;
                piVar20 = piVar10;
                if (piVar10 == piVar21) goto LAB_00bf9b6c;
LAB_00bf9c34:
                piVar10 = piVar20;
                if (iVar7 < *piVar20) goto LAB_00bf9b6c;
              }
              piVar20[1] = piVar20[1] + 1;
            }
            puVar18 = puVar18 + 2;
          } while (puVar18 != puVar1);
        }
      }
      lVar26 = lVar26 + 1;
    } while (lVar26 != param_4);
  }
  if (0 < (int)uVar12) {
    uVar15 = 0;
    uVar12 = uVar12 & 0xffffffff;
    do {
      while (lVar27 = *(long *)(param_1 + uVar15 * 0x18 + 0x6b0), lVar27 != 0) {
        puVar13 = *(undefined4 **)(param_1 + uVar15 * 0x18 + 0x6a8);
        if ((lVar27 * 8 != 0) && (puVar23 = puVar13 + 2, puVar23 != puVar13 + lVar27 * 2)) {
          lVar27 = lVar27 * 8 + -8;
          puVar24 = puVar13;
          do {
            puVar6 = puVar23;
            puVar9 = puVar23;
            if ((int)puVar23[1] <= (int)puVar24[1]) {
              puVar6 = puVar24;
              puVar9 = puVar13;
            }
            puVar13 = puVar9;
            lVar27 = lVar27 + -8;
            puVar23 = puVar23 + 2;
            puVar24 = puVar6;
          } while (lVar27 != 0);
        }
        *(undefined4 *)(param_1 + 0x670 + uVar15 * 4) = *puVar13;
        uVar15 = uVar15 + 1;
        if (uVar15 == uVar12) goto LAB_00bf9ce0;
      }
      *(undefined4 *)(param_1 + 0x670 + uVar15 * 4) = 0xffffffff;
      uVar15 = uVar15 + 1;
    } while (uVar15 != uVar12);
  }
LAB_00bf9ce0:
  *(undefined8 *)(param_1 + 0x6b0) = 0;
  *(undefined8 *)(param_1 + 0x6c8) = 0;
  *(undefined8 *)(param_1 + 0x6e0) = 0;
  *(undefined8 *)(param_1 + 0x6f8) = 0;
  return;
}


// ==== 00bf9d28  FUN_00bf9d28  size=352

void FUN_00bf9d28(undefined8 *param_1,long param_2,ulong param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_118 [16];
  int local_108 [2];
  int local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined1 *puStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [56];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar5 = *(long *)(param_2 + 0x698);
  if (lVar5 == 0) {
    lVar5 = *(long *)(param_2 + 0x688);
  }
  lVar6 = *(long *)(lVar5 + 0x38);
  iVar2 = *(int *)(*(long *)(lVar5 + 0x98) +
                  (-(param_3 >> 0x1f & 1) & 0xfffffffc00000000 | (param_3 & 0xffffffff) << 2));
  *(undefined4 *)((long)param_1 + 0x3c) = 0xffffffff;
  *param_1 = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  puVar1 = (undefined4 *)(lVar6 + (long)iVar2 * 0x80);
  *(undefined8 *)((long)param_1 + 4) = *(undefined8 *)(lVar5 + 0xc0);
  *(float *)((long)param_1 + 0xc) = (float)*(double *)(puVar1 + 2);
  *(float *)(param_1 + 2) = (float)*(double *)(puVar1 + 4);
  *(float *)((long)param_1 + 0x14) = (float)*(double *)(puVar1 + 6);
  local_f8 = puVar1[8];
  uStack_f4 = puVar1[0xb];
  local_e8 = puVar1[0xc];
  local_f0 = puVar1[0xe];
  uStack_e4 = puVar1[0xf];
  local_d8 = puVar1[0x10];
  FUN_00bfa004(&local_f8,local_108,auStack_118);
  param_1[6] = 0;
  param_1[5] = 0;
  puVar4 = param_1 + 3;
  param_1[4] = 0;
  *puVar4 = 0;
  local_b0 = 3;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)puVar4 + (long)local_108[0] * 0xc) = 0x3f800000;
  *(undefined4 *)((long)puVar4 + (long)local_100 * 0xc + 4) = 0x3f800000;
  local_d0 = auStack_a0;
  puStack_c8 = auStack_70;
  *(undefined4 *)((long)puVar4 + (long)local_100 * 0xc + 8) = 0x3f800000;
  uStack_b8 = 3;
  local_c0 = 3;
  FUN_00bfab9c(3,3,&local_f8,3,puVar4,3,&local_d0);
  *(undefined4 *)param_1 = param_4;
  *(undefined4 *)((long)param_1 + 0x3c) = *puVar1;
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bf9e88  FUN_00bf9e88  size=220

void FUN_00bf9e88(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_0199da68 + 0x10);
  if (param_1[0xe0] != 0) {
    free((void *)param_1[0xde]);
  }
  if (param_1[0xdd] != 0) {
    free((void *)param_1[0xdb]);
  }
  if (param_1[0xda] != 0) {
    free((void *)param_1[0xd8]);
  }
  if (param_1[0xd7] != 0) {
    free((void *)param_1[0xd5]);
  }
  plVar2 = (long *)param_1[0xd4];
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = (long *)param_1[0xd2];
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = (long *)param_1[0xd2];
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  param_1[0xd0] = 0;
  FUN_00bf9414(param_1 + 5);
  return;
}


// ==== 00bf9f64  FUN_00bf9f64  size=24

void FUN_00bf9f64(void *param_1)

{
  FUN_00bf9e88();
  free(param_1);
  return;
}


// ==== 00bf9f7c  FUN_00bf9f7c  size=36

undefined1  [16] FUN_00bf9f7c(long param_1)

{
  undefined1 auVar1 [16];
  
  if (*(long *)(param_1 + 0x680) != -1) {
    auVar1._8_8_ = param_1 + 0x670;
    auVar1._0_8_ = *(long *)(param_1 + 0x680);
    return auVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00bf9fa0  FUN_00bf9fa0  size=68

void FUN_00bf9fa0(void)

{
  FUN_00bfbdb4();
  return;
}


// ==== 00bf9fe4  FUN_00bf9fe4  size=32

void FUN_00bf9fe4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Float camera model-based PVS is not supported for Viper!",0x38);
}


// ==== 00bfa004  FUN_00bfa004  size=2968

/* WARNING: Removing unreachable block (ram,0x00bfaa40) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00bfa004(float *param_1,undefined8 *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  float fVar7;
  bool bVar8;
  float *pfVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  float *pfVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  float *pfVar21;
  long lVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  float *pfVar26;
  long lVar27;
  long lVar28;
  float *pfVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  undefined8 *puVar33;
  int iVar34;
  long lVar35;
  float *pfVar36;
  ulong uVar37;
  int iVar38;
  uint uVar39;
  long lVar40;
  int iVar41;
  long lVar42;
  undefined8 *puVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  float *local_78;
  float *local_70;
  ulong local_68;
  
  fVar44 = *param_1;
  fVar48 = param_1[4];
  *param_2 = DAT_00418020;
  *param_1 = 1.0;
  pfVar1 = param_1 + 1;
  fVar49 = 1.0 / SQRT(fVar44);
  fVar44 = 1.0 / SQRT(fVar48);
  uVar18 = 2;
  fVar48 = 1.0 / SQRT(param_1[8]);
  *param_3 = fVar49;
  param_3[1] = fVar44;
  *(undefined4 *)(param_2 + 1) = 2;
  param_3[2] = fVar48;
  if (((ulong)pfVar1 & 3) == 0) {
    uVar4 = -((uint)pfVar1 >> 2);
    uVar18 = (ulong)uVar4 & 3;
    if (1 < uVar18) {
      bVar8 = false;
      uVar18 = 2;
      goto LAB_00bfa0b8;
    }
    if ((uVar4 & 3) != 0) {
      bVar8 = true;
      uVar18 = 1;
      goto LAB_00bfa0b8;
    }
  }
  else {
    bVar8 = false;
LAB_00bfa0b8:
    *pfVar1 = fVar49 * *pfVar1 * fVar44;
    if (!bVar8) {
      lVar20 = 0;
      do {
        lVar17 = lVar20 + 1;
        param_1[lVar20 + 2] = fVar49 * param_1[lVar20 + 2] * param_3[lVar20 + 2];
        lVar20 = lVar17;
      } while (uVar18 - 1 != lVar17);
      goto LAB_00bfa194;
    }
  }
  uVar24 = 2 - uVar18;
  uVar19 = uVar18;
  if (7 < uVar24) {
    uVar25 = uVar24 & 0xfffffffffffffff8;
    uVar19 = uVar18 | uVar25;
    pfVar26 = param_1 + uVar18 + 5;
    pfVar29 = param_3 + uVar18 + 5;
    uVar18 = uVar25;
    do {
      pfVar36 = pfVar29 + -2;
      uVar45 = *(undefined8 *)(pfVar29 + -4);
      uVar47 = *(undefined8 *)(pfVar29 + 2);
      uVar46 = *(undefined8 *)pfVar29;
      uVar18 = uVar18 - 8;
      pfVar29 = pfVar29 + 8;
      *(ulong *)(pfVar26 + -2) =
           CONCAT44(fVar49 * (float)((ulong)*(undefined8 *)(pfVar26 + -2) >> 0x20) *
                             (float)((ulong)*(undefined8 *)pfVar36 >> 0x20),
                    fVar49 * (float)*(undefined8 *)(pfVar26 + -2) * (float)*(undefined8 *)pfVar36);
      *(ulong *)(pfVar26 + -4) =
           CONCAT44(fVar49 * (float)((ulong)*(undefined8 *)(pfVar26 + -4) >> 0x20) *
                             (float)((ulong)uVar45 >> 0x20),
                    fVar49 * (float)*(undefined8 *)(pfVar26 + -4) * (float)uVar45);
      *(ulong *)(pfVar26 + 2) =
           CONCAT44(fVar49 * (float)((ulong)*(undefined8 *)(pfVar26 + 2) >> 0x20) *
                             (float)((ulong)uVar47 >> 0x20),
                    fVar49 * (float)*(undefined8 *)(pfVar26 + 2) * (float)uVar47);
      *(ulong *)pfVar26 =
           CONCAT44(fVar49 * (float)((ulong)*(undefined8 *)pfVar26 >> 0x20) *
                             (float)((ulong)uVar46 >> 0x20),
                    fVar49 * (float)*(undefined8 *)pfVar26 * (float)uVar46);
      pfVar26 = pfVar26 + 8;
    } while (uVar18 != 0);
    if (uVar24 == uVar25) goto LAB_00bfa194;
  }
  lVar20 = uVar19 << 2;
  do {
    *(float *)((long)pfVar1 + lVar20) =
         fVar49 * *(float *)((long)pfVar1 + lVar20) * *(float *)((long)(param_3 + 1) + lVar20);
    lVar20 = lVar20 + 4;
  } while (lVar20 != 8);
LAB_00bfa194:
  pfVar1 = param_1 + 5;
  param_1[4] = 1.0;
  if ((((ulong)pfVar1 & 3) == 0) && ((-((uint)pfVar1 >> 2) & 3) == 0)) {
    lVar20 = 0;
    do {
      *(float *)((long)pfVar1 + lVar20) =
           fVar44 * *(float *)((long)pfVar1 + lVar20) * *(float *)((long)param_3 + lVar20 + 8);
      lVar20 = lVar20 + 4;
    } while (lVar20 != 4);
  }
  else {
    *pfVar1 = fVar44 * *pfVar1 * fVar48;
  }
  param_1[8] = 1.0;
  pfVar1 = param_1 + 3;
  pfVar29 = param_1 + 4;
  lVar17 = 0;
  lVar20 = 0;
  local_68 = 0;
  uVar18 = 4;
  lVar35 = 2;
  *param_3 = 1.0 / fVar49;
  param_3[1] = 1.0 / fVar44;
  param_3[2] = 1.0 / fVar48;
  uVar19 = 3;
  pfVar9 = param_1;
  pfVar15 = pfVar1;
  pfVar36 = param_1;
  pfVar26 = pfVar29;
  local_78 = pfVar29;
  local_70 = param_1;
  do {
    fVar44 = param_1[lVar20 * 4];
    pfVar2 = param_1 + lVar20 * 3 + 3;
    if (lVar20 == 2) {
      if (fVar44 <= 3.5762787e-07) {
LAB_00bfaa44:
        lVar17 = 0;
        uVar24 = 0;
        uVar25 = 3 - lVar20;
        uVar31 = 3 - lVar20;
        do {
          uVar37 = uVar19;
          if (uVar24 <= uVar19) {
            uVar37 = uVar24;
          }
          uVar10 = uVar31;
          if (uVar24 <= uVar31) {
            uVar10 = uVar24;
          }
          uVar14 = uVar25;
          if (uVar24 <= uVar25) {
            uVar14 = uVar24;
          }
          if (uVar14 + 1 < uVar25) {
            memset(param_1 + lVar20 * 4 + uVar37 + lVar17 + 1,0,(uVar31 + ~uVar10) * 4);
          }
          uVar24 = uVar24 + 1;
          lVar17 = lVar17 + 3;
        } while (uVar19 != uVar24);
        uVar18 = uVar18 & 0xfffffffffffffffe;
        uVar19 = _DAT_0040ef10;
        uVar24 = _UNK_0040ef18;
        do {
          if (uVar19 <= 2U - lVar20) {
            param_1[lVar20 * 4 + uVar19 * 4] = 0.00059802;
          }
          if (uVar24 <= 2U - lVar20) {
            param_1[lVar20 * 4 + uVar24 * 4] = 0.00059802;
          }
          uVar18 = uVar18 - 2;
          uVar19 = uVar19 + 2;
          uVar24 = uVar24 + 2;
        } while (uVar18 != 0);
LAB_00bfab34:
        fVar44 = param_3[1];
        fVar48 = param_3[2];
        *param_1 = *param_3 * *param_1;
        param_1[1] = fVar44 * param_1[1];
        param_1[2] = fVar48 * param_1[2];
        param_1[4] = fVar44 * param_1[4];
        param_1[5] = fVar48 * param_1[5];
        param_1[8] = fVar48 * param_1[8];
        return local_68;
      }
      local_68 = 3;
    }
    else {
      lVar40 = 1;
      pfVar11 = pfVar26;
      lVar30 = 0;
      fVar48 = fVar44;
      do {
        fVar49 = *pfVar11;
        lVar27 = lVar40;
        if (fVar49 <= fVar48) {
          lVar27 = lVar30;
        }
        lVar40 = lVar40 + 1;
        fVar7 = fVar49;
        if (fVar49 <= fVar48) {
          fVar49 = fVar48;
          fVar7 = fVar44;
        }
        fVar44 = fVar7;
        fVar48 = fVar49;
        pfVar11 = pfVar11 + 4;
        lVar30 = lVar27;
      } while (lVar20 + lVar40 != 3);
      if (fVar44 <= 3.5762787e-07) goto LAB_00bfaa44;
      iVar38 = (int)lVar20;
      local_68 = (ulong)(iVar38 + 1);
      iVar41 = (int)lVar27;
      if (iVar41 == 0) goto LAB_00bfa60c;
      uVar4 = iVar38 + iVar41;
      uVar24 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
      uVar5 = *(undefined4 *)((long)param_2 + lVar20 * 4);
      *(undefined4 *)((long)param_2 + lVar20 * 4) = *(undefined4 *)((long)param_2 + uVar24);
      *(undefined4 *)((long)param_2 + uVar24) = uVar5;
      if (lVar20 != 0) {
        pfVar11 = param_1 + (iVar38 + iVar41);
        pfVar21 = pfVar36;
        lVar40 = lVar20;
        do {
          fVar44 = *pfVar21;
          lVar40 = lVar40 + -1;
          *pfVar21 = *pfVar11;
          *pfVar11 = fVar44;
          pfVar11 = pfVar11 + 3;
          pfVar21 = pfVar21 + 3;
        } while (lVar40 != 0);
      }
      uVar25 = (ulong)(int)(2 - uVar4);
      uVar24 = uVar25;
      if ((((ulong)(param_1 + lVar20 * 3 + (3 - uVar25)) & 3) == 0) &&
         (uVar24 = (ulong)-((uint)(param_1 + lVar20 * 3 + (3 - uVar25)) >> 2) & 3,
         (long)uVar25 <= (long)uVar24)) {
        uVar24 = uVar25;
      }
      uVar37 = uVar25 - uVar24;
      uVar31 = uVar37 + 3;
      if (-1 < (long)uVar37) {
        uVar31 = uVar37;
      }
      lVar40 = (long)(int)uVar4;
      iVar34 = (int)lVar35;
      if (0 < (long)uVar24) {
        if ((uVar24 < 8) ||
           ((pfVar2 + -uVar25 < pfVar1 + ((uVar24 + lVar40 * 3) - uVar25) &&
            (pfVar1 + (lVar40 * 3 - uVar25) < pfVar2 + (uVar24 - uVar25))))) {
          uVar10 = 0;
        }
        else {
          uVar10 = uVar24 & 0xfffffffffffffff8;
          uVar14 = uVar10;
          pfVar11 = param_1 + -(long)(iVar34 - iVar41);
          do {
            pfVar21 = pfVar11 + (long)(iVar38 + iVar41) * 3 + 7;
            uVar45 = *(undefined8 *)(pfVar21 + -4);
            uVar47 = *(undefined8 *)(pfVar21 + 2);
            uVar46 = *(undefined8 *)pfVar21;
            uVar51 = *(undefined8 *)((long)pfVar11 + lVar17 + 0x14);
            uVar50 = *(undefined8 *)((long)pfVar11 + lVar17 + 0xc);
            uVar53 = *(undefined8 *)((long)pfVar11 + lVar17 + 0x24);
            uVar52 = *(undefined8 *)((long)pfVar11 + lVar17 + 0x1c);
            uVar14 = uVar14 - 8;
            *(undefined8 *)((long)pfVar11 + lVar17 + 0x14) = *(undefined8 *)(pfVar21 + -2);
            *(undefined8 *)((long)pfVar11 + lVar17 + 0xc) = uVar45;
            *(undefined8 *)((long)pfVar11 + lVar17 + 0x24) = uVar47;
            *(undefined8 *)((long)pfVar11 + lVar17 + 0x1c) = uVar46;
            *(undefined8 *)(pfVar21 + -2) = uVar51;
            *(undefined8 *)(pfVar21 + -4) = uVar50;
            *(undefined8 *)(pfVar21 + 2) = uVar53;
            *(undefined8 *)pfVar21 = uVar52;
            pfVar11 = pfVar11 + 8;
          } while (uVar14 != 0);
          if (uVar24 == uVar10) goto LAB_00bfa468;
        }
        lVar30 = uVar24 - uVar10;
        pfVar11 = pfVar1 + (uVar10 - (long)(iVar34 - iVar41));
        do {
          fVar44 = *(float *)((long)pfVar11 + lVar17);
          lVar30 = lVar30 + -1;
          *(float *)((long)pfVar11 + lVar17) = pfVar11[(long)(iVar38 + iVar41) * 3];
          pfVar11[(long)(iVar38 + iVar41) * 3] = fVar44;
          pfVar11 = pfVar11 + 1;
        } while (lVar30 != 0);
      }
LAB_00bfa468:
      lVar30 = (uVar31 & 0xfffffffffffffffc) + uVar24;
      if (3 < (long)uVar37) {
        pfVar11 = pfVar1 + (uVar24 - (long)(iVar34 - iVar41));
        uVar10 = uVar24;
        do {
          uVar45 = *(undefined8 *)((long)pfVar11 + lVar17);
          uVar47 = *(undefined8 *)(pfVar11 + (long)(iVar38 + iVar41) * 3 + 2);
          uVar46 = *(undefined8 *)(pfVar11 + (long)(iVar38 + iVar41) * 3);
          uVar10 = uVar10 + 4;
          *(undefined8 *)(pfVar11 + (long)(iVar38 + iVar41) * 3 + 2) =
               ((undefined8 *)((long)pfVar11 + lVar17))[1];
          *(undefined8 *)(pfVar11 + (long)(iVar38 + iVar41) * 3) = uVar45;
          ((undefined8 *)((long)pfVar11 + lVar17))[1] = uVar47;
          *(undefined8 *)((long)pfVar11 + lVar17) = uVar46;
          pfVar11 = pfVar11 + 4;
        } while ((long)uVar10 < lVar30);
      }
      if (lVar30 < (long)uVar25) {
        uVar37 = (long)uVar37 % 4;
        if ((7 < uVar37) &&
           ((lVar27 = (long)uVar31 >> 2,
            pfVar1 + lVar40 * 3 <= pfVar2 + ((uVar24 + lVar27 * 4) - uVar25) ||
            (pfVar2 <= pfVar1 + ((uVar24 + lVar40 * 3 + lVar27 * 4) - uVar25))))) {
          lVar30 = lVar30 + (uVar37 & 0xfffffffffffffff8);
          pfVar11 = param_1 + uVar24 + lVar27 * 4 + (7 - (long)(iVar34 - iVar41));
          uVar24 = (long)(iVar34 - iVar41) - (uVar24 + (uVar31 & 0xfffffffffffffffc)) &
                   0xfffffffffffffff8;
          do {
            puVar16 = (undefined8 *)((long)pfVar11 + lVar17);
            pfVar21 = pfVar11 + (long)(iVar38 + iVar41) * 3;
            uVar45 = *(undefined8 *)(pfVar21 + -4);
            uVar47 = *(undefined8 *)(pfVar21 + 2);
            uVar46 = *(undefined8 *)pfVar21;
            uVar51 = puVar16[-1];
            uVar50 = puVar16[-2];
            uVar53 = puVar16[1];
            uVar52 = *puVar16;
            uVar24 = uVar24 - 8;
            pfVar11 = pfVar11 + 8;
            puVar16[-1] = *(undefined8 *)(pfVar21 + -2);
            puVar16[-2] = uVar45;
            puVar16[1] = uVar47;
            *puVar16 = uVar46;
            *(undefined8 *)(pfVar21 + -2) = uVar51;
            *(undefined8 *)(pfVar21 + -4) = uVar50;
            *(undefined8 *)(pfVar21 + 2) = uVar53;
            *(undefined8 *)pfVar21 = uVar52;
          } while (uVar24 != 0);
          if (uVar37 == (uVar37 & 0xfffffffffffffff8)) goto LAB_00bfa5a4;
        }
        lVar30 = lVar30 - (iVar34 - iVar41);
        do {
          fVar44 = pfVar15[lVar30];
          bVar8 = lVar30 != -1;
          pfVar15[lVar30] = pfVar1[(long)(iVar38 + iVar41) * 3 + lVar30];
          pfVar1[(long)(iVar38 + iVar41) * 3 + lVar30] = fVar44;
          lVar30 = lVar30 + 1;
        } while (bVar8);
      }
LAB_00bfa5a4:
      fVar44 = param_1[lVar20 * 4];
      fVar48 = param_3[lVar20];
      fVar49 = param_3[lVar40];
      param_1[lVar20 * 4] = param_1[lVar40 * 4];
      param_1[lVar40 * 4] = fVar44;
      param_3[lVar20] = fVar49;
      param_3[lVar40] = fVar48;
      if (1 < iVar41) {
        uVar24 = -(ulong)((uint)(iVar38 + iVar41) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)(iVar38 + iVar41) << 2;
        lVar30 = 1;
        do {
          fVar44 = pfVar9[lVar30];
          lVar27 = lVar30 + 1;
          pfVar9[lVar30] = *(float *)((long)pfVar15 + uVar24);
          *(float *)((long)pfVar15 + uVar24) = fVar44;
          uVar24 = uVar24 + 0xc;
          lVar30 = lVar27;
        } while (lVar20 + lVar27 < lVar40);
      }
    }
LAB_00bfa60c:
    fVar44 = param_1[lVar20 * 4];
    uVar25 = 2 - lVar20;
    param_1[lVar20 * 4] = SQRT(fVar44);
    uVar24 = uVar25;
    if ((((ulong)(param_1 + 1) & 3) == 0) &&
       (uVar24 = (ulong)-((uint)(param_1 + 1) >> 2) & 3, uVar25 <= uVar24)) {
      uVar24 = uVar25;
    }
    lVar30 = uVar25 - uVar24;
    iVar38 = (int)lVar30 + ((uint)(int)(char)lVar30 >> 0xd & 3);
    fVar44 = 1.0 / SQRT(fVar44);
    lVar40 = uVar24 + (long)(iVar38 * 0x1000000 >> 0x1a) * 4;
    if (0 < (long)uVar24) {
      lVar27 = 0;
      do {
        lVar3 = lVar27 + 4;
        *(float *)((long)pfVar9 + lVar27 + 4) = fVar44 * *(float *)((long)pfVar9 + lVar27 + 4);
        lVar27 = lVar3;
      } while (uVar24 * 4 - lVar3 != 0);
      if (3 < lVar30) {
        lVar30 = uVar24 * 4 + 4;
        uVar31 = uVar24;
        do {
          uVar46 = ((undefined8 *)((long)pfVar9 + lVar30))[1];
          uVar45 = *(undefined8 *)((long)pfVar9 + lVar30);
          uVar31 = uVar31 + 4;
          ((undefined8 *)((long)pfVar9 + lVar30))[1] =
               CONCAT44(fVar44 * (float)((ulong)uVar46 >> 0x20),fVar44 * (float)uVar46);
          *(undefined8 *)((long)pfVar9 + lVar30) =
               CONCAT44(fVar44 * (float)((ulong)uVar45 >> 0x20),fVar44 * (float)uVar45);
          lVar30 = lVar30 + 0x10;
        } while ((long)uVar31 < lVar40);
      }
    }
    if (lVar40 < (long)uVar25) {
      lVar30 = (long)((ulong)(uint)(int)(char)iVar38 << 0x20) >> 0x22;
      uVar25 = ((2 - lVar20) - uVar24) + lVar30 * -4;
      if (7 < uVar25) {
        uVar31 = (lVar35 - uVar24) + lVar30 * -4 & 0xfffffffffffffff8;
        lVar30 = lVar30 * 0x10 + uVar24 * 4;
        do {
          uVar46 = *(undefined8 *)((long)pfVar9 + lVar30 + 0xc);
          uVar45 = *(undefined8 *)((long)pfVar9 + lVar30 + 4);
          uVar50 = *(undefined8 *)((long)pfVar9 + lVar30 + 0x1c);
          uVar47 = *(undefined8 *)((long)pfVar9 + lVar30 + 0x14);
          uVar31 = uVar31 - 8;
          *(ulong *)((long)pfVar9 + lVar30 + 0xc) =
               CONCAT44(fVar44 * (float)((ulong)uVar46 >> 0x20),fVar44 * (float)uVar46);
          *(ulong *)((long)pfVar9 + lVar30 + 4) =
               CONCAT44(fVar44 * (float)((ulong)uVar45 >> 0x20),fVar44 * (float)uVar45);
          *(ulong *)((long)pfVar9 + lVar30 + 0x1c) =
               CONCAT44(fVar44 * (float)((ulong)uVar50 >> 0x20),fVar44 * (float)uVar50);
          *(ulong *)((long)pfVar9 + lVar30 + 0x14) =
               CONCAT44(fVar44 * (float)((ulong)uVar47 >> 0x20),fVar44 * (float)uVar47);
          lVar30 = lVar30 + 0x20;
        } while (uVar31 != 0);
        lVar40 = lVar40 + (uVar25 & 0xfffffffffffffff8);
        if (uVar25 == (uVar25 & 0xfffffffffffffff8)) goto LAB_00bfa75c;
      }
      do {
        lVar30 = lVar40 + 1;
        pfVar9[lVar40 + 1] = fVar44 * pfVar9[lVar40 + 1];
        lVar40 = lVar30;
      } while (lVar35 != lVar30);
    }
LAB_00bfa75c:
    if ((int)local_68 < 3) {
      lVar40 = 0;
      uVar25 = -(local_68 >> 0x1f) & 0xfffffffc00000000 | local_68 << 2;
      lVar28 = 3 - (long)(int)local_68;
      puVar43 = (undefined8 *)((long)local_78 + uVar25);
      lVar30 = (long)local_70 + uVar25;
      lVar3 = local_68 * 0xc + uVar25;
      puVar16 = (undefined8 *)((long)pfVar29 + lVar3);
      lVar27 = (long)param_1 + lVar3;
      uVar24 = local_68;
      lVar42 = lVar28;
      do {
        uVar37 = (ulong)(3 - (int)uVar24);
        uVar31 = uVar37;
        if ((((ulong)(param_1 + uVar24 * 3 + (3 - uVar37)) & 3) == 0) &&
           (uVar31 = (ulong)-((uint)(param_1 + uVar24 * 3 + (3 - uVar37)) >> 2) & 3,
           (long)uVar37 <= (long)uVar31)) {
          uVar31 = uVar37;
        }
        fVar44 = param_1[lVar20 * 3 + uVar24];
        uVar39 = (uint)(uVar37 - uVar31);
        uVar10 = (long)param_1 + lVar3 + lVar40 * 0x10;
        uVar4 = uVar39 + 3;
        if (-1 < (int)uVar39) {
          uVar4 = uVar39;
        }
        uVar14 = (long)param_1 + lVar20 * 0xc + uVar25 + lVar40 * 4;
        if (0 < (long)uVar31) {
          if ((uVar31 < 8) || ((uVar10 < uVar14 + uVar31 * 4 && (uVar14 < uVar10 + uVar31 * 4)))) {
            uVar13 = 0;
          }
          else {
            uVar13 = uVar31 & 0xfffffffffffffff8;
            uVar12 = uVar13;
            puVar23 = puVar16;
            puVar33 = puVar43;
            do {
              puVar6 = puVar33 + -1;
              uVar45 = puVar33[-2];
              uVar47 = puVar33[1];
              uVar46 = *puVar33;
              uVar12 = uVar12 - 8;
              puVar33 = puVar33 + 4;
              puVar23[-1] = CONCAT44((float)((ulong)puVar23[-1] >> 0x20) -
                                     fVar44 * (float)((ulong)*puVar6 >> 0x20),
                                     (float)puVar23[-1] - fVar44 * (float)*puVar6);
              puVar23[-2] = CONCAT44((float)((ulong)puVar23[-2] >> 0x20) -
                                     fVar44 * (float)((ulong)uVar45 >> 0x20),
                                     (float)puVar23[-2] - fVar44 * (float)uVar45);
              puVar23[1] = CONCAT44((float)((ulong)puVar23[1] >> 0x20) -
                                    fVar44 * (float)((ulong)uVar47 >> 0x20),
                                    (float)puVar23[1] - fVar44 * (float)uVar47);
              *puVar23 = CONCAT44((float)((ulong)*puVar23 >> 0x20) -
                                  fVar44 * (float)((ulong)uVar46 >> 0x20),
                                  (float)*puVar23 - fVar44 * (float)uVar46);
              puVar23 = puVar23 + 4;
            } while (uVar12 != 0);
            if (uVar31 == uVar13) goto LAB_00bfa8a0;
          }
          lVar32 = uVar31 - uVar13;
          pfVar11 = (float *)(lVar27 + uVar13 * 4);
          pfVar21 = (float *)(lVar30 + uVar13 * 4);
          do {
            lVar32 = lVar32 + -1;
            *pfVar11 = *pfVar11 - *pfVar21 * fVar44;
            pfVar11 = pfVar11 + 1;
            pfVar21 = pfVar21 + 1;
          } while (lVar32 != 0);
        }
LAB_00bfa8a0:
        uVar13 = -(ulong)((uint)((int)uVar4 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)((int)uVar4 >> 2) << 2;
        lVar32 = uVar13 + uVar31;
        if (3 < (long)(uVar37 - uVar31)) {
          lVar22 = uVar31 << 2;
          uVar12 = uVar31;
          do {
            uVar46 = ((undefined8 *)(lVar30 + lVar22))[1];
            uVar45 = *(undefined8 *)(lVar30 + lVar22);
            uVar50 = ((undefined8 *)(lVar27 + lVar22))[1];
            uVar47 = *(undefined8 *)(lVar27 + lVar22);
            uVar12 = uVar12 + 4;
            ((undefined8 *)(lVar27 + lVar22))[1] =
                 CONCAT44((float)((ulong)uVar50 >> 0x20) - fVar44 * (float)((ulong)uVar46 >> 0x20),
                          (float)uVar50 - fVar44 * (float)uVar46);
            *(undefined8 *)(lVar27 + lVar22) =
                 CONCAT44((float)((ulong)uVar47 >> 0x20) - fVar44 * (float)((ulong)uVar45 >> 0x20),
                          (float)uVar47 - fVar44 * (float)uVar45);
            lVar22 = lVar22 + 0x10;
          } while ((long)uVar12 < lVar32);
        }
        if (lVar32 < (long)uVar37) {
          uVar37 = ((lVar28 - lVar40) - uVar31) - uVar13;
          if ((7 < uVar37) &&
             ((lVar22 = ((long)((ulong)uVar4 << 0x20) >> 0x22) * 0x10 + uVar31 * 4,
              pfVar2 <= (float *)(uVar10 + lVar22) ||
              (param_1 + lVar40 * 3 + local_68 * 3 + 3 <= (float *)(uVar14 + lVar22))))) {
            lVar32 = lVar32 + (uVar37 & 0xfffffffffffffff8);
            uVar31 = (lVar42 - uVar31) - uVar13 & 0xfffffffffffffff8;
            do {
              puVar33 = (undefined8 *)((long)puVar43 + lVar22);
              puVar23 = (undefined8 *)((long)puVar16 + lVar22);
              uVar45 = puVar33[-2];
              uVar47 = puVar33[1];
              uVar46 = *puVar33;
              uVar31 = uVar31 - 8;
              lVar22 = lVar22 + 0x20;
              puVar23[-1] = CONCAT44((float)((ulong)puVar23[-1] >> 0x20) -
                                     fVar44 * (float)((ulong)puVar33[-1] >> 0x20),
                                     (float)puVar23[-1] - fVar44 * (float)puVar33[-1]);
              puVar23[-2] = CONCAT44((float)((ulong)puVar23[-2] >> 0x20) -
                                     fVar44 * (float)((ulong)uVar45 >> 0x20),
                                     (float)puVar23[-2] - fVar44 * (float)uVar45);
              puVar23[1] = CONCAT44((float)((ulong)puVar23[1] >> 0x20) -
                                    fVar44 * (float)((ulong)uVar47 >> 0x20),
                                    (float)puVar23[1] - fVar44 * (float)uVar47);
              *puVar23 = CONCAT44((float)((ulong)*puVar23 >> 0x20) -
                                  fVar44 * (float)((ulong)uVar46 >> 0x20),
                                  (float)*puVar23 - fVar44 * (float)uVar46);
            } while (uVar31 != 0);
            if (uVar37 == (uVar37 & 0xfffffffffffffff8)) goto LAB_00bfa7c0;
          }
          do {
            lVar22 = lVar32 * 4;
            lVar32 = lVar32 + 1;
            *(float *)(lVar27 + lVar22) =
                 *(float *)(lVar27 + lVar22) - *(float *)(lVar30 + lVar22) * fVar44;
          } while (lVar42 != lVar32);
        }
LAB_00bfa7c0:
        uVar24 = uVar24 + 1;
        lVar40 = lVar40 + 1;
        puVar16 = puVar16 + 2;
        puVar43 = (undefined8 *)((long)puVar43 + 4);
        lVar30 = lVar30 + 4;
        lVar27 = lVar27 + 0x10;
        lVar42 = lVar42 + -1;
      } while (uVar24 != 3);
    }
    local_78 = local_78 + 3;
    lVar20 = lVar20 + 1;
    uVar19 = uVar19 - 1;
    uVar18 = uVar18 - 1;
    pfVar26 = pfVar26 + 4;
    pfVar36 = pfVar36 + 1;
    lVar17 = lVar17 + 0xc;
    lVar35 = lVar35 + -1;
    pfVar15 = pfVar15 + 3;
    pfVar9 = pfVar9 + 4;
    local_70 = local_70 + 3;
    if (lVar20 == 3) goto LAB_00bfab34;
  } while( true );
}


// ==== 00bfab9c  FUN_00bfab9c  size=3524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfab9c(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,ulong param_6,
                 ulong *param_7)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong uVar20;
  float *pfVar21;
  ulong uVar22;
  undefined1 *puVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  undefined8 *puVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  long *plVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  long local_300;
  undefined1 *local_2f8;
  ulong local_2f0;
  undefined1 *local_2e8;
  ulong local_2e0;
  long local_2d8;
  long local_2d0;
  long local_2c8;
  ulong local_2c0;
  ulong local_2b8;
  long local_2b0;
  undefined8 *local_2a8;
  undefined8 *local_2a0;
  ulong local_298;
  long local_290;
  long local_288;
  long local_280;
  ulong local_278;
  long local_270;
  long local_268;
  undefined8 *local_260;
  long local_258;
  ulong local_250;
  ulong local_248;
  ulong local_240;
  long local_238;
  long local_230;
  long local_228;
  undefined1 *local_220;
  long local_218;
  ulong local_210;
  ulong local_208;
  long local_200;
  undefined8 *local_1f8;
  undefined8 *local_1f0;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  undefined1 *local_1c0;
  ulong local_1b8;
  long local_1b0;
  long local_1a8;
  undefined1 *local_1a0;
  long local_198;
  ulong local_190;
  ulong local_188;
  long local_180;
  ulong local_178;
  long local_170;
  undefined8 *local_168;
  long local_160;
  undefined8 *local_158;
  undefined8 *local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  ulong local_128;
  ulong local_120;
  ulong local_118;
  long local_110;
  uint local_104;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  ulong local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  ulong local_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar36 = tpidr_el0;
  local_80 = *(long *)(lVar36 + 0x28);
  uVar22 = param_7[4];
  uVar35 = param_7[2];
  if ((long)param_1 <= (long)param_7[2]) {
    uVar35 = param_1;
  }
  uVar31 = uVar35 * uVar22;
  local_d8 = param_3;
  local_d0 = param_4;
  if (uVar31 >> 0x3e != 0) goto LAB_00bfb888;
  puVar15 = (undefined1 *)*param_7;
  plVar37 = &local_300;
  puVar23 = puVar15;
  local_250 = uVar35;
  local_248 = param_1;
  if (puVar15 == (undefined1 *)0x0) {
    if (uVar31 < 0x8001) {
      puVar23 = (undefined1 *)((long)&local_300 - (uVar31 * 4 + 0x1e & 0xfffffffffffffff0));
      puVar15 = (undefined1 *)0x0;
      plVar37 = (long *)puVar23;
    }
    else {
      pvVar7 = malloc(uVar31 * 4 + 0x10);
      if (pvVar7 == (void *)0x0) {
LAB_00bfb888:
        uVar11 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar11,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar23 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar23 + -8) = pvVar7;
      if (puVar23 == (undefined1 *)0x0) goto LAB_00bfb888;
      puVar15 = (undefined1 *)*param_7;
      plVar37 = &local_300;
    }
  }
  uVar35 = uVar22 * param_2;
  puVar3 = puVar23;
  if (puVar15 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  local_208 = param_2;
  if (uVar35 >> 0x3e != 0) {
    uVar11 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00bfb8c0 to 00bfb8d7 has its CatchHandler @ 00bfb968 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar11,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar16 = (undefined1 *)param_7[1];
  puVar15 = puVar16;
  if (puVar16 == (undefined1 *)0x0) {
    if (0x8000 < uVar35) {
      pvVar7 = malloc(uVar35 * 4 + 0x10);
      if (pvVar7 != (void *)0x0) {
        puVar15 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar15 + -8) = pvVar7;
        if (puVar15 != (undefined1 *)0x0) {
          puVar16 = (undefined1 *)param_7[1];
          goto LAB_00bfacfc;
        }
      }
      uVar11 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00bfb944 to 00bfb95b has its CatchHandler @ 00bfb960 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar11,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar37 = (long *)((long)plVar37 + -(uVar35 * 4 + 0x1e & 0xfffffffffffffff0));
    puVar16 = (undefined1 *)0x0;
    puVar15 = (undefined1 *)plVar37;
  }
LAB_00bfacfc:
  local_2f8 = puVar15;
  if (puVar16 != (undefined1 *)0x0) {
    local_2f8 = (undefined1 *)0x0;
  }
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01998398), puVar5 = PTR_DAT_019983a0, uVar11 = _DAT_00411d40,
     iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 8) = _UNK_00411d48;
    *(undefined8 *)puVar5 = uVar11;
    *(undefined8 *)(puVar5 + 0x10) = 0x80000;
    FUN_01921464(PTR_DAT_01998398);
  }
  if ((long)local_208 < 1) {
    uVar17 = 4;
  }
  else {
    uVar17 = local_248;
    if ((long)local_248 <= (long)param_6) {
      uVar17 = param_6;
    }
    uVar20 = 0;
    if (uVar17 << 4 != 0) {
      uVar20 = *(ulong *)(PTR_DAT_019983a0 + 8) / (uVar17 << 4);
    }
    uVar17 = uVar20 + 3;
    if (-1 < (long)uVar20) {
      uVar17 = uVar20;
    }
    uVar17 = uVar17 & 0xfffffffffffffffc;
    if ((long)uVar17 < 5) {
      uVar17 = 4;
    }
  }
  local_300 = lVar36;
  local_2f0 = uVar35;
  local_2e8 = puVar3;
  local_2e0 = uVar31;
  local_220 = puVar15;
  if (0 < (long)local_248) {
    local_1a8 = local_d0 * 0x30 + 0x30;
    local_b0 = local_d0 * 4 + 4;
    local_288 = uVar17 * param_6;
    local_2a0 = (undefined8 *)(param_5 + 0x10);
    local_2c8 = uVar22 * 4;
    local_258 = local_288 * 4;
    local_238 = param_5 + local_2c8;
    local_138 = param_6 << 5;
    local_290 = 0;
    local_260 = (undefined8 *)(local_d8 + 0x14);
    local_230 = local_d8 + local_2c8;
    local_2a8 = (undefined8 *)(param_5 + 0x14);
    local_2d8 = uVar22 * (local_d0 + 1);
    local_2b0 = param_5 + 4;
    local_2d0 = local_2d8 * 4;
    local_268 = local_d8 + 4;
    local_298 = local_248 - uVar22;
    local_228 = local_250 << 2;
    uVar35 = local_248;
    uVar31 = local_248;
    lVar36 = 0;
    local_2b8 = uVar22;
    local_240 = uVar17;
    local_1c0 = puVar23;
    do {
      local_270 = local_2b8 * local_290;
      local_1b8 = local_2b8;
      if ((long)(uVar31 - local_270) <= (long)local_2b8) {
        local_1b8 = uVar31 - local_270;
      }
      local_2c0 = uVar35 - local_2b8;
      local_278 = local_2b8;
      if (local_2c0 == 0 || (long)uVar35 < (long)local_2b8) {
        local_278 = uVar35;
      }
      uVar35 = local_2b8;
      if ((long)(uVar31 - lVar36) <= (long)local_2b8) {
        uVar35 = uVar31 - lVar36;
      }
      local_190 = uVar35;
      if (0 < (long)local_208) {
        local_1e0 = 0;
        lVar25 = 0;
        local_280 = local_270 + 1;
        lVar26 = 0;
        lVar28 = 1;
        local_1d8 = local_2d8 * local_290;
        local_1e8 = local_2b0;
        local_1f0 = local_2a8;
        local_100 = local_d8 + local_1d8 * 4 + 4;
        local_1f8 = local_2a0;
        uVar22 = local_208;
        lVar24 = local_d0;
        lVar34 = local_d8;
        local_1b0 = lVar36;
        do {
          uVar31 = local_240;
          if ((long)uVar22 <= (long)local_240) {
            uVar31 = uVar22;
          }
          lVar18 = local_240 * lVar25;
          lVar4 = lVar28;
          if (lVar28 <= (long)(uVar31 + lVar26)) {
            lVar4 = uVar31 + lVar26;
          }
          uVar31 = local_240;
          if ((long)(local_208 - lVar18) <= (long)local_240) {
            uVar31 = local_208 - lVar18;
          }
          lVar29 = uVar31 + lVar18;
          if (lVar29 < lVar18 + 1) {
            lVar29 = lVar18 + 1;
          }
          local_178 = local_240;
          if ((long)(local_208 - lVar26) <= (long)local_240) {
            local_178 = local_208 - lVar26;
          }
          local_218 = lVar28;
          local_210 = uVar22;
          local_200 = lVar25;
          local_c8 = lVar26;
          if (0 < (long)uVar35) {
            local_118 = lVar29 - lVar18;
            local_120 = lVar4 + local_1e0 & 0xfffffffffffffff8;
            local_198 = lVar26 * param_6;
            local_1c8 = local_280 + local_288 * lVar25;
            local_1d0 = local_270 + local_288 * lVar25;
            lVar28 = local_178 + lVar26;
            local_1a0 = local_220 + lVar26 * uVar35 * 4;
            local_128 = local_118 & 0xfffffffffffffff8;
            local_104 = (uint)(7 < local_118 && param_6 == 1);
            local_130 = lVar26 + local_128;
            lVar25 = 0;
            lVar26 = 0;
            local_140 = local_268;
            local_148 = local_1e8;
            local_150 = local_1f0;
            local_158 = local_260;
            local_168 = local_1f8;
            uVar22 = local_278;
            uVar31 = uVar35;
            local_160 = lVar36;
            do {
              uVar35 = local_190;
              local_188 = uVar22 - 0xc;
              if (0xb < (long)uVar22) {
                uVar22 = 0xc;
              }
              local_180 = uVar31 - lVar26;
              local_e0 = local_1b8 + lVar25 * -0xc;
              if (0xb < local_e0) {
                local_e0 = 0xc;
              }
              lVar4 = local_180;
              if (0xb < local_180) {
                lVar4 = 0xc;
              }
              local_b8 = lVar26 + lVar36;
              if ((0 < local_180) && (0 < (long)local_178)) {
                uVar31 = 0;
                local_e8 = local_1a8 * lVar25;
                local_f0 = local_1c8 + lVar25 * 0xc;
                local_f8 = local_1d8 + local_e0;
                lVar36 = local_160;
                puVar13 = local_168;
                puVar27 = local_158;
                lVar18 = local_148;
                lVar29 = local_140;
                puVar32 = local_150;
                uVar17 = uVar22;
                do {
                  uVar17 = uVar17 - 1;
                  lVar1 = local_b8 + uVar31;
                  lVar2 = lVar4 + ~uVar31;
                  fVar38 = 1.0 / *(float *)(lVar34 + (lVar1 + lVar1 * lVar24) * 4);
                  if (lVar2 < 1) {
                    uVar20 = local_120;
                    lVar24 = local_c8;
                    puVar19 = puVar13;
                    if (local_104 != 0) {
                      do {
                        uVar20 = uVar20 - 8;
                        puVar19[-1] = CONCAT44(fVar38 * (float)((ulong)puVar19[-1] >> 0x20),
                                               fVar38 * (float)puVar19[-1]);
                        puVar19[-2] = CONCAT44(fVar38 * (float)((ulong)puVar19[-2] >> 0x20),
                                               fVar38 * (float)puVar19[-2]);
                        puVar19[1] = CONCAT44(fVar38 * (float)((ulong)puVar19[1] >> 0x20),
                                              fVar38 * (float)puVar19[1]);
                        *puVar19 = CONCAT44(fVar38 * (float)((ulong)*puVar19 >> 0x20),
                                            fVar38 * (float)*puVar19);
                        puVar19 = (undefined8 *)((long)puVar19 + local_138);
                      } while (uVar20 != 0);
                      lVar24 = local_130;
                      if (local_118 == local_128) goto LAB_00bfb414;
                    }
                    pfVar21 = (float *)(param_5 + (lVar36 + param_6 * lVar24) * 4);
                    do {
                      lVar24 = lVar24 + 1;
                      *pfVar21 = fVar38 * *pfVar21;
                      pfVar21 = pfVar21 + param_6;
                    } while (lVar24 < lVar28);
                  }
                  else {
                    lVar14 = 0;
                    uVar20 = local_e0 + ~uVar31;
                    puVar19 = puVar32;
                    lVar30 = lVar18;
                    lVar33 = local_c8;
                    do {
                      lVar8 = (lVar1 + lVar33 * param_6) * 4;
                      fVar39 = fVar38 * *(float *)(param_5 + lVar8);
                      *(float *)(param_5 + lVar8) = fVar39;
                      if ((uVar20 < 8) ||
                         ((puVar10 = puVar19, puVar12 = puVar27, uVar9 = uVar17 & 0xfffffffffffffff8
                          , param_5 + (local_f0 + uVar31 + lVar14 * param_6) * 4 <
                            lVar34 + (local_f8 + uVar31 * lVar24) * 4 + local_e8 &&
                          (local_100 + local_e8 + local_b0 * uVar31 <
                           param_5 + (local_e0 + local_1d0 + lVar25 * 0xc + lVar14 * param_6) * 4)))
                         ) {
                        uVar9 = 0;
LAB_00bfb51c:
                        do {
                          lVar8 = uVar9 * 4;
                          uVar9 = uVar9 + 1;
                          *(float *)(lVar30 + lVar8) =
                               *(float *)(lVar30 + lVar8) - *(float *)(lVar29 + lVar8) * fVar39;
                        } while ((long)uVar9 < lVar2);
                      }
                      else {
                        do {
                          uVar11 = puVar12[-2];
                          uVar41 = puVar12[1];
                          uVar40 = *puVar12;
                          uVar9 = uVar9 - 8;
                          puVar10[-1] = CONCAT44((float)((ulong)puVar10[-1] >> 0x20) -
                                                 fVar39 * (float)((ulong)puVar12[-1] >> 0x20),
                                                 (float)puVar10[-1] - fVar39 * (float)puVar12[-1]);
                          puVar10[-2] = CONCAT44((float)((ulong)puVar10[-2] >> 0x20) -
                                                 fVar39 * (float)((ulong)uVar11 >> 0x20),
                                                 (float)puVar10[-2] - fVar39 * (float)uVar11);
                          puVar10[1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) -
                                                fVar39 * (float)((ulong)uVar41 >> 0x20),
                                                (float)puVar10[1] - fVar39 * (float)uVar41);
                          *puVar10 = CONCAT44((float)((ulong)*puVar10 >> 0x20) -
                                              fVar39 * (float)((ulong)uVar40 >> 0x20),
                                              (float)*puVar10 - fVar39 * (float)uVar40);
                          puVar10 = puVar10 + 4;
                          puVar12 = puVar12 + 4;
                        } while (uVar9 != 0);
                        uVar9 = uVar20 & 0xfffffffffffffff8;
                        if (uVar20 != (uVar20 & 0xfffffffffffffff8)) goto LAB_00bfb51c;
                      }
                      lVar33 = lVar33 + 1;
                      lVar14 = lVar14 + 1;
                      puVar19 = (undefined8 *)((long)puVar19 + param_6 * 4);
                      lVar30 = lVar30 + param_6 * 4;
                    } while (lVar33 < lVar28);
                  }
LAB_00bfb414:
                  uVar31 = uVar31 + 1;
                  puVar13 = (undefined8 *)((long)puVar13 + 4);
                  lVar36 = lVar36 + 1;
                  puVar27 = (undefined8 *)((long)puVar27 + local_b0);
                  puVar32 = (undefined8 *)((long)puVar32 + 4);
                  lVar18 = lVar18 + 4;
                  lVar29 = lVar29 + local_b0;
                  lVar24 = local_d0;
                  lVar34 = local_d8;
                } while ((long)uVar31 < (long)uVar22);
              }
              local_a8 = param_5 + (local_b8 + local_198) * 4;
                    /* try { // try from 00bfb610 to 00bfb63f has its CatchHandler @ 00bfb980 */
              local_170 = lVar25;
              local_110 = lVar26;
              local_c0 = uVar22;
              local_a0 = param_6;
              FUN_00bfb9d4(auStack_98,local_1a0,&local_a8,lVar4,local_178,local_190,lVar26);
              puVar23 = local_1c0;
              lVar36 = local_180 - lVar4;
              if (0 < lVar36) {
                lVar25 = lVar4 + local_b8;
                local_a8 = lVar34 + (lVar25 + local_b8 * lVar24) * 4;
                    /* try { // try from 00bfb670 to 00bfb68f has its CatchHandler @ 00bfb97c */
                local_a0 = lVar24;
                FUN_009a7748(auStack_90,local_1c0,&local_a8,lVar4,lVar36,0,0);
                lVar26 = local_110;
                local_a8 = param_5 + (lVar25 + local_198) * 4;
                    /* try { // try from 00bfb6a4 to 00bfb6ef has its CatchHandler @ 00bfb978 */
                local_a0 = param_6;
                *(undefined8 *)((long)plVar37 + -0x18) = 0;
                *(long *)((long)plVar37 + -0x10) = lVar26;
                uVar22 = local_178;
                uVar35 = local_190;
                puVar15 = local_1a0;
                *(ulong *)((long)plVar37 + -0x20) = local_190;
                FUN_009a4918(0xbf800000,auStack_88,&local_a8,puVar23,puVar15,lVar36,lVar4,uVar22,
                             lVar4);
              }
              lVar25 = local_170 + 1;
              local_168 = local_168 + 6;
              lVar26 = local_110 + 0xc;
              local_160 = local_160 + 0xc;
              local_158 = (undefined8 *)((long)local_158 + local_1a8);
              local_150 = local_150 + 6;
              local_148 = local_148 + 0x30;
              local_140 = local_140 + local_1a8;
              uVar22 = local_188;
              lVar36 = local_1b0;
              uVar31 = uVar35;
            } while (lVar26 < (long)uVar35);
          }
          local_1f8 = (undefined8 *)((long)local_1f8 + local_258);
          lVar26 = local_c8 + local_240;
          lVar25 = local_200 + 1;
          lVar28 = local_218 + local_240;
          local_1e0 = local_1e0 - local_240;
          uVar22 = local_210 - local_240;
          local_1f0 = (undefined8 *)((long)local_1f0 + local_258);
          local_1e8 = local_1e8 + local_258;
        } while (lVar26 < (long)local_208);
      }
      lVar36 = lVar36 + local_2b8;
      if ((long)local_248 <= lVar36) break;
      lVar25 = 0;
      uVar35 = local_298;
      uVar22 = local_250;
      uVar31 = local_248;
      local_1b0 = lVar36;
      do {
        uVar20 = local_190;
        uVar17 = uVar35 - uVar22;
        if ((long)uVar22 <= (long)uVar35) {
          uVar35 = uVar22;
        }
        if (0 < (long)uVar35) {
          local_a8 = local_230 + lVar25;
          local_a0 = local_d0;
                    /* try { // try from 00bfb788 to 00bfb7af has its CatchHandler @ 00bfb970 */
          FUN_009a7748(auStack_90,puVar23,&local_a8,local_190,uVar35,0,0);
          local_a8 = local_238 + lVar25;
                    /* try { // try from 00bfb7c0 to 00bfb7ff has its CatchHandler @ 00bfb974 */
          local_a0 = param_6;
          *(undefined8 *)((long)plVar37 + -0x20) = 0xffffffffffffffff;
          uVar22 = local_208;
          puVar15 = local_220;
          *(undefined8 *)((long)plVar37 + -0x18) = 0;
          *(undefined8 *)((long)plVar37 + -0x10) = 0;
          FUN_009a4918(0xbf800000,auStack_88,&local_a8,puVar23,puVar15,uVar35,uVar20,uVar22,
                       0xffffffffffffffff);
          uVar22 = local_250;
          uVar31 = local_248;
        }
        lVar36 = lVar36 + uVar22;
        lVar25 = lVar25 + local_228;
        uVar35 = uVar17;
      } while (lVar36 < (long)uVar31);
      local_290 = local_290 + 1;
      local_2a0 = (undefined8 *)((long)local_2a0 + local_2c8);
      local_260 = (undefined8 *)((long)local_260 + local_2d0);
      local_2a8 = (undefined8 *)((long)local_2a8 + local_2c8);
      local_2b0 = local_2b0 + local_2c8;
      local_268 = local_268 + local_2d0;
      local_298 = local_298 - local_2b8;
      local_238 = local_238 + local_2c8;
      local_230 = local_230 + local_2d0;
      uVar35 = local_2c0;
      lVar36 = local_1b0;
    } while (local_1b0 < (long)uVar31);
  }
  if ((0x8000 < local_2f0) && (local_2f8 != (undefined1 *)0x0)) {
    free(*(void **)(local_2f8 + -8));
  }
  lVar36 = local_300;
  if ((0x8000 < local_2e0) && (local_2e8 != (undefined1 *)0x0)) {
    free(*(void **)(local_2e8 + -8));
  }
  if (*(long *)(lVar36 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bfb9d4  FUN_00bfb9d4  size=992

void FUN_00bfb9d4(undefined8 param_1,long param_2,long *param_3,ulong param_4,ulong param_5,
                 long param_6,long param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined1 (*pauVar16) [16];
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  undefined4 *puVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  undefined1 (*pauVar34) [12];
  long lVar35;
  undefined1 (*pauVar36) [12];
  undefined1 (*pauVar37) [16];
  undefined8 *puVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined1 auVar47 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  
  uVar17 = param_5 + 3;
  if (-1 < (long)param_5) {
    uVar17 = param_5;
  }
  uVar24 = param_4 + 3;
  if (-1 < (long)param_4) {
    uVar24 = param_4;
  }
  uVar19 = uVar17 & 0xfffffffffffffffc;
  if ((long)param_5 < 4) {
    lVar30 = 0;
  }
  else {
    lVar21 = 0;
    lVar22 = 0;
    lVar23 = 0;
    lVar30 = 0;
    lVar25 = 0xc;
    lVar13 = 8;
    lVar27 = 4;
    do {
      lVar2 = *param_3;
      lVar3 = param_3[1];
      lVar28 = lVar30 + param_7 * 4;
      lVar29 = 0;
      if (3 < (long)param_4) {
        puVar18 = (undefined8 *)(param_2 + param_7 * 0x10 + 0x20 + lVar30 * 4);
        puVar26 = (undefined4 *)(lVar2 + lVar3 * lVar25);
        pauVar34 = (undefined1 (*) [12])(lVar2 + lVar3 * lVar13);
        pauVar16 = (undefined1 (*) [16])(lVar2 + lVar3 * lVar27);
        pauVar36 = (undefined1 (*) [12])(lVar2 + lVar3 * lVar21);
        do {
          uVar46 = (undefined4)((ulong)*(undefined8 *)(*pauVar36 + 8) >> 0x20);
          auVar51 = *pauVar16;
          auVar11 = *pauVar34;
          uVar12 = puVar26[2];
          lVar29 = lVar29 + 4;
          uVar39 = SUB124(*pauVar36,0);
          uVar41 = SUB124(*pauVar36,4);
          uVar43 = auVar51._0_4_;
          uVar42 = SUB124(*pauVar36,8);
          uVar44 = auVar51._8_4_;
          uVar45 = auVar51._12_4_;
          uVar40 = SUB124(*pauVar34,0);
          auVar47._4_12_ = auVar51._4_12_;
          auVar47._0_4_ = uVar40;
          auVar49._0_8_ = auVar47._0_8_;
          auVar49._8_4_ = SUB124(*pauVar34,4);
          auVar49._12_4_ = uVar45;
          auVar48._8_8_ = auVar49._8_8_;
          auVar48._0_8_ = CONCAT44(*puVar26,uVar40);
          auVar50._0_12_ = auVar48._0_12_;
          auVar50._12_4_ = puVar26[1];
          auVar53._4_4_ = uVar43;
          auVar53._0_4_ = uVar39;
          auVar53._8_4_ = uVar41;
          auVar53._12_4_ = auVar51._4_4_;
          auVar52 = NEON_ext(auVar50,auVar53,8,1);
          auVar10._4_4_ = uVar43;
          auVar10._0_4_ = uVar39;
          auVar10._8_4_ = uVar41;
          auVar10._12_4_ = auVar51._4_4_;
          auVar53 = NEON_ext(auVar10,auVar52,8,1);
          auVar51._4_4_ = uVar44;
          auVar51._0_4_ = uVar42;
          auVar51._8_4_ = uVar46;
          auVar51._12_4_ = uVar45;
          auVar7._4_4_ = uVar12;
          auVar7._0_4_ = auVar11._8_4_;
          auVar7._8_4_ = (int)((ulong)*(undefined8 *)(*pauVar34 + 8) >> 0x20);
          auVar7._12_4_ = puVar26[3];
          auVar51 = NEON_ext(auVar7,auVar51,8,1);
          auVar52._4_4_ = uVar44;
          auVar52._0_4_ = uVar42;
          auVar52._8_4_ = uVar46;
          auVar52._12_4_ = uVar45;
          auVar51 = NEON_ext(auVar52,auVar51,8,1);
          lVar28 = lVar28 + 0x10;
          puVar18[-3] = auVar48._0_8_;
          puVar18[-4] = CONCAT44(uVar43,uVar39);
          puVar18[-1] = auVar53._8_8_;
          puVar18[-2] = auVar53._0_8_;
          puVar18[1] = CONCAT44(uVar12,auVar11._8_4_);
          *puVar18 = CONCAT44(uVar44,uVar42);
          puVar18[3] = auVar51._8_8_;
          puVar18[2] = auVar51._0_8_;
          puVar18 = puVar18 + 8;
          puVar26 = puVar26 + 4;
          pauVar34 = (undefined1 (*) [12])(pauVar34[1] + 4);
          pauVar16 = pauVar16 + 1;
          pauVar36 = (undefined1 (*) [12])(pauVar36[1] + 4);
        } while (lVar29 < (long)(uVar24 & 0xfffffffffffffffc));
      }
      if (lVar29 < (long)param_4) {
        uVar31 = param_4 - lVar29;
        if (3 < uVar31) {
          lVar30 = lVar2 + param_4 * 4;
          lVar1 = lVar2 + lVar29 * 4;
          lVar20 = lVar3 * lVar22 * 0x10;
          lVar14 = lVar3 * (lVar22 << 4 | 0xcU);
          uVar33 = param_2 + lVar28 * 4;
          uVar15 = param_2 + param_4 * 0x10 + (lVar28 + lVar29 * -4) * 4;
          lVar32 = lVar3 * (lVar22 << 4 | 8U);
          lVar35 = lVar3 * (lVar22 << 4 | 4U);
          if (((((ulong)(lVar30 + lVar14) <= uVar33 || uVar15 <= (ulong)(lVar1 + lVar14)) &&
               ((ulong)(lVar30 + lVar32) <= uVar33 || uVar15 <= (ulong)(lVar1 + lVar32))) &&
              ((ulong)(lVar30 + lVar35) <= uVar33 || uVar15 <= (ulong)(lVar1 + lVar35))) &&
             ((ulong)(lVar30 + lVar20) <= uVar33 || uVar15 <= (ulong)(lVar1 + lVar20))) {
            uVar15 = uVar31 & 0xfffffffffffffffc;
            lVar30 = lVar2 + lVar29 * 4;
            puVar26 = (undefined4 *)(param_2 + lVar28 * 4);
            lVar29 = lVar29 + uVar15;
            lVar28 = lVar28 + uVar15 * 4;
            pauVar16 = (undefined1 (*) [16])(lVar30 + lVar3 * lVar25);
            uVar33 = uVar15;
            puVar18 = (undefined8 *)(lVar30 + lVar3 * lVar21);
            pauVar37 = (undefined1 (*) [16])(lVar30 + lVar3 * lVar27);
            puVar38 = (undefined8 *)(lVar30 + lVar3 * lVar13);
            do {
              uVar6 = puVar18[1];
              uVar5 = *puVar18;
              auVar51 = *pauVar37;
              uVar9 = puVar38[1];
              uVar8 = *puVar38;
              auVar52 = *pauVar16;
              uVar33 = uVar33 - 4;
              *puVar26 = (int)uVar5;
              puVar26[1] = auVar51._0_4_;
              puVar26[2] = (int)uVar8;
              puVar26[3] = auVar52._0_4_;
              puVar26[4] = (int)((ulong)uVar5 >> 0x20);
              puVar26[5] = auVar51._4_4_;
              puVar26[6] = (int)((ulong)uVar8 >> 0x20);
              puVar26[7] = auVar52._4_4_;
              puVar26[8] = (int)uVar6;
              puVar26[9] = auVar51._8_4_;
              puVar26[10] = (int)uVar9;
              puVar26[0xb] = auVar52._8_4_;
              puVar26[0xc] = (int)((ulong)uVar6 >> 0x20);
              puVar26[0xd] = auVar51._12_4_;
              puVar26[0xe] = (int)((ulong)uVar9 >> 0x20);
              puVar26[0xf] = auVar52._12_4_;
              puVar26 = puVar26 + 0x10;
              pauVar16 = pauVar16 + 1;
              puVar18 = puVar18 + 2;
              pauVar37 = pauVar37 + 1;
              puVar38 = puVar38 + 2;
            } while (uVar33 != 0);
            if (uVar31 == uVar15) goto LAB_00bfba68;
          }
        }
        lVar2 = lVar2 + lVar29 * 4;
        lVar29 = param_4 - lVar29;
        lVar30 = 0;
        puVar26 = (undefined4 *)(param_2 + 8 + lVar28 * 4);
        do {
          lVar29 = lVar29 + -1;
          puVar26[-2] = *(undefined4 *)(lVar2 + lVar3 * lVar21 + lVar30);
          puVar26[-1] = *(undefined4 *)(lVar2 + lVar3 * lVar27 + lVar30);
          *puVar26 = *(undefined4 *)(lVar2 + lVar3 * lVar13 + lVar30);
          puVar4 = (undefined4 *)(lVar2 + lVar3 * lVar25 + lVar30);
          lVar30 = lVar30 + 4;
          puVar26[1] = *puVar4;
          puVar26 = puVar26 + 4;
        } while (lVar29 != 0);
        lVar28 = lVar28 + lVar30;
      }
LAB_00bfba68:
      lVar23 = lVar23 + 4;
      lVar30 = lVar28 + ((param_6 - param_4) - param_7) * 4;
      lVar22 = lVar22 + 1;
      lVar25 = lVar25 + 0x10;
      lVar13 = lVar13 + 0x10;
      lVar27 = lVar27 + 0x10;
      lVar21 = lVar21 + 0x10;
    } while (lVar23 < (long)uVar19);
  }
  if (((long)uVar19 < (long)param_5) && (0 < (long)param_4)) {
    lVar23 = 0;
    uVar24 = param_4 & 0xfffffffffffffff8;
    lVar25 = ((long)uVar17 >> 2) * 0x10;
    lVar22 = lVar25;
    do {
      lVar27 = *param_3;
      lVar21 = param_3[1];
      lVar13 = lVar30 + param_7;
      if ((param_4 < 8) ||
         (((ulong)(param_2 + lVar13 * 4) < lVar27 + param_4 * 4 + lVar21 * (lVar25 + lVar23 * 4) &&
          (lVar27 + lVar21 * uVar19 * 4 < param_2 + param_4 * 4 + lVar13 * 4)))) {
        uVar17 = 0;
LAB_00bfbd30:
        lVar30 = param_4 - uVar17;
        puVar26 = (undefined4 *)(lVar27 + uVar17 * 4 + lVar21 * lVar22);
        do {
          lVar30 = lVar30 + -1;
          *(undefined4 *)(param_2 + lVar13 * 4) = *puVar26;
          lVar13 = lVar13 + 1;
          puVar26 = puVar26 + 1;
        } while (lVar30 != 0);
      }
      else {
        lVar13 = lVar13 + uVar24;
        pauVar16 = (undefined1 (*) [16])(lVar27 + lVar21 * lVar22 + 0x10);
        puVar18 = (undefined8 *)(param_2 + 0x10 + (param_7 + lVar30) * 4);
        uVar17 = uVar24;
        do {
          pauVar37 = pauVar16 + -1;
          uVar5 = *(undefined8 *)pauVar16[-1];
          auVar51 = *pauVar16;
          pauVar16 = pauVar16 + 2;
          uVar17 = uVar17 - 8;
          puVar18[-1] = *(undefined8 *)(*pauVar37 + 8);
          puVar18[-2] = uVar5;
          puVar18[1] = auVar51._8_8_;
          *puVar18 = auVar51._0_8_;
          puVar18 = puVar18 + 4;
        } while (uVar17 != 0);
        uVar17 = uVar24;
        if (uVar24 != param_4) goto LAB_00bfbd30;
      }
      uVar19 = uVar19 + 1;
      lVar30 = ((param_6 - param_4) - param_7) + lVar13;
      lVar23 = lVar23 + 1;
      lVar22 = lVar22 + 4;
    } while (uVar19 != param_5);
  }
  return;
}


// ==== 00bfbdb4  FUN_00bfbdb4  size=4588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfbdb4(long param_1,undefined8 param_2,long param_3,uint param_4,long param_5)

{
  double *pdVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined2 uVar6;
  short sVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char *pcVar11;
  undefined *puVar12;
  undefined4 uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  double *pdVar17;
  double *pdVar18;
  double *pdVar19;
  double *pdVar20;
  long lVar21;
  undefined2 *puVar22;
  float *pfVar23;
  long *plVar24;
  undefined8 *puVar25;
  ulong uVar26;
  undefined4 *puVar27;
  float *pfVar28;
  long lVar29;
  double *pdVar30;
  long lVar31;
  double *pdVar32;
  double *pdVar33;
  double *pdVar34;
  double *pdVar35;
  long lVar36;
  long lVar37;
  undefined8 uVar38;
  long lVar39;
  long lVar40;
  double *unaff_x21;
  long lVar41;
  double *unaff_x25;
  double *pdVar42;
  ulong uVar43;
  ulong uVar44;
  long lVar45;
  float fVar46;
  double dVar47;
  float fVar48;
  undefined8 uVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  double dVar54;
  float fVar55;
  float fVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  double dVar66;
  long in_stack_00000008;
  long *in_stack_00000010;
  long in_stack_00000018;
  double local_250;
  double dStack_248;
  double local_240;
  double dStack_238;
  double local_230;
  double dStack_228;
  double dStack_220;
  double dStack_218;
  double local_210;
  double local_208;
  double dStack_200;
  double local_1f8;
  double local_1f0;
  double dStack_1e8;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double dStack_1c8;
  double local_1c0;
  double local_1b8;
  double local_1b0;
  double local_1a8;
  double dStack_1a0;
  double local_198;
  ushort local_190;
  ushort uStack_18e;
  undefined4 uStack_18c;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double local_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  FUN_00866258(in_stack_00000018,in_stack_00000010[1]);
  if (0 < (int)param_4) {
    uVar43 = 0;
    do {
      if (*(long *)in_stack_00000010[2] == in_stack_00000010[1]) {
        if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
          FUN_006e0b30(PTR_PTR_019971a8,2,
                       "Patches storage full while extracting candidates, aborted processing camera {}/{}"
                       ,0x51,uVar43 & 0xffffffff,(long)(int)param_4);
        }
        break;
      }
      pdVar42 = unaff_x25;
      if (0 < *(int *)(in_stack_00000008 + uVar43 * 4)) {
        lVar37 = *(long *)(param_1 + 0x688);
        uVar5 = *(uint *)(param_1 + 0x670 + uVar43 * 4);
        uVar44 = (ulong)uVar5;
        if ((((int)uVar5 < 0) ||
            ((ulong)(*(long *)(lVar37 + 0x70) - *(long *)(lVar37 + 0x68) >> 2) <= uVar44)) ||
           (*(int *)(*(long *)(lVar37 + 0x68) + uVar44 * 4) < 0)) {
          unaff_x21 = (double *)(param_3 + uVar43 * 0x40);
          FUN_00751850(&local_250,unaff_x21);
          dStack_1e8 = dStack_248;
          local_1f0 = local_250;
          local_1d8 = dStack_238;
          local_1e0 = local_240;
          dStack_1c8 = dStack_228;
          local_1d0 = local_230;
          local_1b8 = dStack_218;
          local_1c0 = dStack_220;
          local_1b0 = local_210;
          dStack_1a0 = unaff_x21[5];
          local_1a8 = unaff_x21[4];
          local_198 = unaff_x21[6];
          uVar44 = FUN_00c52eec(lVar37,&local_1f0);
          uVar44 = uVar44 & 0xffffffff;
        }
        pdVar1 = (double *)(param_3 + uVar43 * 0x40);
        dVar57 = pdVar1[1];
        dVar59 = *pdVar1;
        dStack_b0 = -pdVar1[2];
        dStack_a8 = pdVar1[3];
        dVar54 = pdVar1[6];
        dVar47 = SQRT(dStack_b0 * dStack_b0 + dVar59 * dVar59 +
                      dStack_a8 * dStack_a8 + dVar57 * dVar57);
        local_c0 = -dVar59 / dVar47;
        dStack_b8 = -dVar57 / dVar47;
        dStack_b0 = dStack_b0 / dVar47;
        dStack_a8 = dStack_a8 / dVar47;
        dVar47 = pdVar1[5] * dStack_b0 - dVar54 * dStack_b8;
        dVar57 = dVar54 * local_c0 - pdVar1[4] * dStack_b0;
        dVar59 = pdVar1[4] * dStack_b8 - pdVar1[5] * local_c0;
        dVar59 = dVar59 + dVar59;
        dVar47 = dVar47 + dVar47;
        dVar57 = dVar57 + dVar57;
        local_90 = (dVar59 * dStack_a8 - dVar54) + (local_c0 * dVar57 - dStack_b8 * dVar47);
        local_a0 = -pdVar1[4] + dVar47 * dStack_a8 + (dVar59 * dStack_b8 - dStack_b0 * dVar57);
        dStack_98 = -pdVar1[5] + dVar57 * dStack_a8 + (dStack_b0 * dVar47 - dVar59 * local_c0);
        dVar63 = *(double *)(param_1 + 0x740);
        dVar61 = *(double *)(param_1 + 0x720);
        dVar59 = *(double *)(param_1 + 0x728);
        dVar57 = *(double *)(param_1 + 0x710);
        dVar54 = *(double *)(param_1 + 0x718);
        dVar65 = dVar63 * dStack_b8 - *(double *)(param_1 + 0x738) * dStack_b0;
        dVar47 = *(double *)(param_1 + 0x730) * dStack_b0 - dVar63 * local_c0;
        local_f0 = (dVar61 * dStack_a8 + dVar59 * dStack_b0 + dVar54 * local_c0) -
                   dVar57 * dStack_b8;
        dVar66 = *(double *)(param_1 + 0x738) * local_c0 - *(double *)(param_1 + 0x730) * dStack_b8;
        local_100 = (dVar57 * dStack_a8 + dVar59 * local_c0 + dVar61 * dStack_b8) -
                    dVar54 * dStack_b0;
        dVar66 = dVar66 + dVar66;
        dStack_e8 = ((dVar59 * dStack_a8 - dVar57 * local_c0) - dVar54 * dStack_b8) -
                    dVar61 * dStack_b0;
        dStack_f8 = (dVar54 * dStack_a8 + dVar59 * dStack_b8 + dVar57 * dStack_b0) -
                    dVar61 * local_c0;
        dVar65 = dVar65 + dVar65;
        dVar47 = dVar47 + dVar47;
        dVar59 = SQRT(local_f0 * local_f0 + local_100 * local_100 +
                      dStack_e8 * dStack_e8 + dStack_f8 * dStack_f8);
        local_100 = local_100 / dVar59;
        dStack_f8 = dStack_f8 / dVar59;
        local_f0 = local_f0 / dVar59;
        dStack_e8 = dStack_e8 / dVar59;
        local_e0 = local_a0 +
                   *(double *)(param_1 + 0x730) + dVar65 * dStack_a8 +
                   (dVar66 * dStack_b8 - dStack_b0 * dVar47);
        dStack_d8 = dStack_98 +
                    *(double *)(param_1 + 0x738) + dVar47 * dStack_a8 +
                    (dStack_b0 * dVar65 - dVar66 * local_c0);
        dStack_130 = -local_f0;
        dStack_128 = SQRT(dStack_130 * dStack_130 + local_100 * local_100 +
                          dStack_e8 * dStack_e8 + dStack_f8 * dStack_f8);
        local_d0 = local_90 + dVar63 + dVar66 * dStack_a8 + (dVar47 * local_c0 - dStack_b8 * dVar65)
        ;
        local_140 = -local_100 / dStack_128;
        dStack_138 = -dStack_f8 / dStack_128;
        dStack_130 = dStack_130 / dStack_128;
        dStack_128 = dStack_e8 / dStack_128;
        dVar47 = dStack_d8 * dStack_130 - local_d0 * dStack_138;
        dVar57 = local_d0 * local_140 - local_e0 * dStack_130;
        dVar59 = local_e0 * dStack_138 - dStack_d8 * local_140;
        dVar59 = dVar59 + dVar59;
        dVar47 = dVar47 + dVar47;
        dVar57 = dVar57 + dVar57;
        local_110 = (dVar59 * dStack_128 - local_d0) + (local_140 * dVar57 - dStack_138 * dVar47);
        local_120 = -local_e0 + dVar47 * dStack_128 + (dVar59 * dStack_138 - dStack_130 * dVar57);
        dStack_118 = -dStack_d8 + dVar57 * dStack_128 + (dStack_130 * dVar47 - dVar59 * local_140);
        uVar38 = *(undefined8 *)(param_1 + 0x688);
        FUN_00751850(&local_250,&local_c0);
        dStack_1e8 = dStack_248;
        local_1f0 = local_250;
        local_1d8 = dStack_238;
        local_1e0 = local_240;
        dStack_1c8 = dStack_228;
        local_1d0 = local_230;
        local_1b8 = dStack_218;
        local_1c0 = dStack_220;
        local_1b0 = local_210;
        dStack_1a0 = dStack_98;
        local_1a8 = local_a0;
        local_198 = local_90;
        FUN_00751850(&local_190,&local_100);
        local_250 = (double)CONCAT44(uStack_18c,CONCAT22(uStack_18e,local_190));
        dStack_248 = dStack_188;
        dStack_238 = dStack_178;
        local_240 = dStack_180;
        dStack_228 = dStack_168;
        local_230 = local_170;
        dStack_218 = dStack_158;
        dStack_220 = dStack_160;
        local_210 = local_150;
        dStack_200 = dStack_d8;
        local_208 = local_e0;
        local_1f8 = local_d0;
        FUN_00bf7e64(param_1 + 0x28,param_1 + 8,uVar38,&local_1f0,&local_250,
                     *(undefined8 *)(param_5 + uVar43 * 8),uVar44);
        lVar37 = *(long *)(param_1 + 0x650);
        if (*(long *)(param_1 + 0x640) - *(long *)(param_1 + 0x638) >> 2 ==
            *(long *)(param_1 + 0x658) - lVar37 >> 4) {
          if (*(long *)(param_1 + 0x658) != lVar37) {
            lVar36 = 0;
            uVar44 = 0;
            do {
              uVar5 = *(uint *)(lVar37 + lVar36 + 8);
              if ((int)uVar5 < 0) {
                unaff_x21 = *(double **)(param_1 + 0x698);
                if (unaff_x21 == (double *)0x0) {
                  if ((PTR_PTR_01997190[0x10] & 0xf) == 0) {
LAB_00bfc678:
                    uVar15 = FUN_018047fc();
                  }
                  else {
                    if (((*PTR_DAT_0199da90 & 1) == 0) &&
                       (iVar14 = FUN_0192134c(PTR_DAT_0199da90), puVar12 = PTR_DAT_0199da98,
                       uVar38 = _DAT_0040ef00, iVar14 != 0)) {
                      *(undefined8 *)(PTR_DAT_0199da98 + 8) = _UNK_0040ef08;
                      *(undefined8 *)puVar12 = uVar38;
                      *(undefined4 *)(puVar12 + 0x10) = 0;
                      FUN_01921464(PTR_DAT_0199da90);
                    }
                    lVar37 = FUN_018f5418();
                    lVar39 = *(long *)PTR_DAT_0199da98;
                    if ((lVar39 <= lVar37) &&
                       (lVar37 = FUN_0192a4f0(lVar39,*(long *)(PTR_DAT_0199da98 + 8) + lVar37),
                       lVar37 == lVar39)) {
                      uVar13 = FUN_0192a640(0,PTR_DAT_0199da98 + 0x10);
                      FUN_0073cb3c(PTR_PTR_01997190,1,
                                   "{}: {}Target map is null but selected point references it",0x39,
                                   "viper.patch_extractor.null_targetmap",0x24,uVar13);
                      goto LAB_00bfc678;
                    }
                    FUN_0192a790(1,PTR_DAT_0199da98 + 0x10);
                    uVar15 = FUN_018047fc();
                  }
                  if ((uVar15 & 1) != 0) {
                    pcVar11 = "{}: {}Target map is null but selected point references it";
LAB_00bfcf14:
                    /* WARNING: Subroutine does not return */
                    FUN_0069f0f8(0,"Fatal error",pcVar11 + 6,0x33);
                  }
                }
                else {
                  pdVar42 = &local_140;
LAB_00bfc328:
                  dVar59 = unaff_x21[7];
                  uVar3 = -uVar5;
                  if (-1 < (int)uVar5) {
                    uVar3 = uVar5;
                  }
                  uVar15 = (ulong)uVar3;
                  if (uVar15 < (ulong)((long)unaff_x21[8] - (long)dVar59 >> 7)) {
                    puVar2 = (undefined4 *)((long)dVar59 + uVar15 * 0x80);
                    if ((float)puVar2[0xc] * (float)puVar2[0xc] +
                        (float)puVar2[8] * (float)puVar2[8] +
                        (float)puVar2[0x10] * (float)puVar2[0x10] <= *(float *)(param_1 + 0x668)) {
                      dStack_1e8 = pdVar42[5];
                      local_1f0 = pdVar42[4];
                      local_1e0 = pdVar42[6];
                      uVar16 = FUN_00e0fb54(unaff_x21,&local_1f0,puVar2,&local_190);
                      if ((uVar16 & 1) != 0) {
                        uVar16 = (ulong)local_190;
                        dVar47 = unaff_x21[10];
                        uVar26 = (ulong)uStack_18e;
                        lVar39 = (long)dVar47 + uVar16 * 0xf8;
                        plVar24 = (long *)(lVar39 + 8);
                        lVar39 = *(long *)(lVar39 + 0xc0);
                        if (*plVar24 == 0) {
                          unaff_x21 = (double *)((long)dVar47 + uVar16 * 0xf8 + 0x20);
                          dVar57 = *unaff_x21;
                          if (dVar57 != 0.0) {
                            unaff_x25 = (double *)(lVar39 + uVar26 * 0x28 + 0x24);
                            if (-1 < (short)*(ushort *)unaff_x25) {
                              if ((int)(uint)*(ushort *)unaff_x25 <
                                  (int)((ulong)(*(long *)((long)dVar57 + 0x30) -
                                               *(long *)((long)dVar57 + 0x28)) >> 2) * -0x55555555)
                              goto LAB_00bfc3c4;
                              pdVar42 = unaff_x25;
                              if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                if (((*PTR_DAT_0199daa0 & 1) == 0) &&
                                   (iVar14 = FUN_0192134c(PTR_DAT_0199daa0),
                                   puVar12 = PTR_DAT_0199daa8, uVar38 = _DAT_0040ef00, iVar14 != 0))
                                {
                                  *(undefined8 *)(PTR_DAT_0199daa8 + 8) = _UNK_0040ef08;
                                  *(undefined8 *)puVar12 = uVar38;
                                  *(undefined4 *)(puVar12 + 0x10) = 0;
                                  FUN_01921464(PTR_DAT_0199daa0);
                                }
                                lVar37 = FUN_018f5418();
                                lVar39 = *(long *)PTR_DAT_0199daa8;
                                if ((lVar37 < lVar39) ||
                                   (lVar37 = FUN_0192a4f0(lVar39,*(long *)(PTR_DAT_0199daa8 + 8) +
                                                                 lVar37), lVar37 != lVar39)) {
                                  FUN_0192a790(1,PTR_DAT_0199daa8 + 0x10);
                                  uVar15 = FUN_018047fc();
                                  if ((uVar15 & 1) == 0) goto LAB_00bfc248;
                                  goto LAB_00bfcf5c;
                                }
                                uVar13 = FUN_0192a640(0,PTR_DAT_0199daa8 + 0x10);
                                FUN_0087df64(PTR_PTR_01997190,1,
                                             "{}: {}srcMeasurement.patch_index {} is out of range, numPatches {}"
                                             ,0x42,"viper.patch_extractor.patch_index_out_of_range",
                                             0x2e,uVar13,(long)(short)*(ushort *)unaff_x25,
                                             (long)((int)((ulong)(*(long *)((long)*unaff_x21 + 0x30)
                                                                 - *(long *)((long)*unaff_x21 + 0x28
                                                                            )) >> 2) * -0x55555555))
                                ;
                              }
                              uVar15 = FUN_018047fc();
                              if ((uVar15 & 1) != 0) goto LAB_00bfcf5c;
                            }
                          }
                        }
                        else {
LAB_00bfc3c4:
                          lVar41 = (long)dVar47 + uVar16 * 0xf8;
                          lVar40 = (long)dVar59 + uVar15 * 0x80;
                          lVar29 = *(long *)in_stack_00000010[2];
                          *(long *)in_stack_00000010[2] = lVar29 + 1;
                          lVar31 = *in_stack_00000010;
                          pfVar28 = (float *)(lVar31 + lVar29 * 0x90);
                          pfVar28[8] = 0.0;
                          pfVar28[9] = 2.3693558e-38;
                          pfVar23 = pfVar28 + 10;
                          pfVar23[0] = 0.0;
                          pfVar23[1] = 0.0;
                          *(undefined2 *)(pfVar28 + 0x20) = 0xffff;
                          *(undefined1 *)((long)pfVar28 + 0x82) = 0xff;
                          unaff_x21 = (double *)(lVar41 + 0xa8);
                          dVar57 = *unaff_x21;
                          pdVar33 = (double *)(lVar41 + 0x50);
                          dVar59 = *(double *)(lVar40 + 8);
                          dVar54 = *(double *)(lVar40 + 0x10);
                          pdVar32 = (double *)(lVar41 + 0x58);
                          pdVar30 = (double *)(lVar41 + 0x60);
                          dVar65 = *(double *)(lVar40 + 0x18);
                          pdVar17 = (double *)(lVar41 + 0x68);
                          dVar63 = *pdVar17;
                          pdVar35 = (double *)(lVar41 + 0x70);
                          dVar58 = *pdVar35;
                          pdVar34 = (double *)(lVar41 + 0x78);
                          dVar60 = *pdVar34;
                          pdVar20 = (double *)(lVar41 + 0x80);
                          dVar62 = *pdVar20;
                          pdVar18 = (double *)(lVar41 + 0x88);
                          dVar64 = *pdVar18;
                          pdVar19 = (double *)(lVar41 + 0x90);
                          dVar66 = *pdVar19;
                          dVar61 = *(double *)(lVar41 + 0xa0);
                          *pfVar28 = (float)(*pdVar32 * dVar54 + dVar59 * *pdVar33 +
                                             dVar65 * *pdVar30 + *(double *)(lVar41 + 0x98));
                          pfVar28[1] = (float)(dVar54 * dVar58 + dVar63 * dVar59 + dVar60 * dVar65 +
                                              dVar61);
                          pfVar28[2] = (float)(dVar54 * dVar64 + dVar62 * dVar59 + dVar66 * dVar65 +
                                              dVar57);
                          if (*(char *)(lVar40 + 0x44) == '\0') {
                            fVar51 = NAN;
                            fVar48 = NAN;
                            fVar46 = NAN;
                          }
                          else {
                            dVar57 = (double)*(float *)(lVar40 + 0x4c);
                            dVar59 = (double)*(float *)(lVar40 + 0x48);
                            dVar54 = (double)*(float *)(lVar40 + 0x50);
                            fVar46 = (float)(*pdVar32 * dVar57 + dVar59 * *pdVar33 +
                                            dVar54 * *pdVar30);
                            fVar48 = (float)(*pdVar35 * dVar57 + dVar59 * *pdVar17 +
                                            dVar54 * *pdVar34);
                            fVar51 = (float)(*pdVar18 * dVar57 + dVar59 * *pdVar20 +
                                            dVar54 * *pdVar19);
                          }
                          lVar40 = lVar31 + lVar29 * 0x90;
                          *(float *)(lVar40 + 0xc) = fVar46;
                          *(float *)(lVar40 + 0x10) = fVar48;
                          *(float *)(lVar40 + 0x14) = fVar51;
                          *(undefined4 *)(lVar40 + 0x18) = *(undefined4 *)(lVar37 + lVar36);
                          *(undefined4 *)(lVar40 + 0x1c) = ((undefined4 *)(lVar37 + lVar36))[1];
                          lVar40 = *plVar24;
                          puVar25 = (undefined8 *)(lVar39 + uVar26 * 0x28);
                          if (lVar40 == 0) {
                            puVar22 = *(undefined2 **)((long)dVar47 + uVar16 * 0xf8 + 0x20);
                            lVar40 = (long)*(short *)(lVar39 + uVar26 * 0x28 + 0x24);
                            lVar21 = *(long *)(puVar22 + 8);
                            sVar7 = puVar22[6];
                            uVar6 = *puVar22;
                            lVar45 = lVar31 + lVar29 * 0x90;
                            uVar38 = *(undefined8 *)(*(long *)(puVar22 + 0x14) + lVar40 * 0xc);
                            *(ulong *)(lVar45 + 0x20) =
                                 (ulong)CONCAT24(uVar6,CONCAT22(uVar6,uVar6)) | 0x101000000000000;
                            uVar38 = NEON_scvtf(CONCAT44((int)(short)((ulong)uVar38 >> 0x20),
                                                         (int)(short)uVar38),4);
                            *(long *)pfVar23 = lVar21 + sVar7 * lVar40;
                            uVar49 = *puVar25;
                            uVar38 = CONCAT44((float)((ulong)uVar49 >> 0x20) -
                                              (float)((ulong)uVar38 >> 0x20),
                                              (float)uVar49 - (float)uVar38);
                          }
                          else {
                            lVar45 = lVar31 + lVar29 * 0x90;
                            lVar40 = lVar40 + (long)(*(int *)(lVar40 + 0x78) +
                                                    (int)*(char *)(lVar39 + uVar26 * 0x28 + 0x26)) *
                                              0x10;
                            lVar21 = *(long *)(lVar40 + 0x18);
                            *(ulong *)(lVar45 + 0x20) =
                                 (ulong)*(uint6 *)(lVar40 + 0x10) | 0x101000000000000;
                            *(long *)pfVar23 = lVar21;
                            uVar38 = *puVar25;
                          }
                          *(undefined8 *)(lVar45 + 0x30) = uVar38;
                          lVar39 = lVar39 + uVar26 * 0x28;
                          lVar31 = lVar31 + lVar29 * 0x90;
                          *(undefined4 *)(lVar31 + 0x38) = *(undefined4 *)(lVar39 + 8);
                          *(undefined4 *)(lVar31 + 0x3c) = *(undefined4 *)(lVar39 + 0xc);
                          *(undefined4 *)(lVar31 + 0x40) = *(undefined4 *)(lVar39 + 0x10);
                          *(undefined4 *)(lVar31 + 0x44) = *(undefined4 *)(lVar39 + 0x18);
                          *(undefined4 *)(lVar31 + 0x48) = *(undefined4 *)(lVar39 + 0x14);
                          *(undefined4 *)(lVar31 + 0x4c) = *(undefined4 *)(lVar39 + 0x1c);
                          local_1f0 = *pdVar33;
                          dStack_1e8 = *pdVar17;
                          local_1e0 = *pdVar20;
                          local_1d8 = *pdVar32;
                          local_1d0 = *pdVar35;
                          dStack_1c8 = *pdVar18;
                          local_1c0 = *pdVar30;
                          local_1b8 = *pdVar34;
                          local_1b0 = *pdVar19;
                          FUN_00706090(&local_250,&local_1f0);
                          dVar59 = *pdVar42;
                          dVar54 = pdVar42[1];
                          dVar65 = pdVar42[2];
                          dVar61 = pdVar42[3];
                          dVar63 = pdVar42[6];
                          dVar62 = local_240 * pdVar42[4] - local_250 * dVar63;
                          dVar64 = local_250 * pdVar42[5] - dStack_248 * pdVar42[4];
                          dVar47 = (dStack_238 * dVar65 + dVar61 * local_240 + dVar54 * local_250) -
                                   dVar59 * dStack_248;
                          dVar60 = dStack_248 * dVar63 - local_240 * pdVar42[5];
                          dVar57 = ((dStack_238 * dVar61 - local_250 * dVar59) - dVar54 * dStack_248
                                   ) - dVar65 * local_240;
                          dVar66 = (dStack_238 * dVar59 + dVar61 * local_250 + dVar65 * dStack_248)
                                   - dVar54 * local_240;
                          dVar54 = (dStack_238 * dVar54 + dVar61 * dStack_248 + dVar59 * local_240)
                                   - dVar65 * local_250;
                          dVar64 = dVar64 + dVar64;
                          dVar60 = dVar60 + dVar60;
                          dVar62 = dVar62 + dVar62;
                          dVar59 = SQRT(dVar47 * dVar47 + dVar66 * dVar66 +
                                        dVar57 * dVar57 + dVar54 * dVar54);
                          dVar57 = dVar57 / dVar59;
                          dVar61 = -dVar66 / dVar59;
                          dVar65 = -dVar54 / dVar59;
                          dVar59 = -(dVar47 / dVar59);
                          dVar47 = SQRT(dVar61 * dVar61 + dVar59 * dVar59 +
                                        dVar65 * dVar65 + dVar57 * dVar57);
                          dVar54 = *(double *)(lVar41 + 0x98) +
                                   pdVar42[4] + dVar60 * dStack_238 +
                                   (dStack_248 * dVar64 - local_240 * dVar62);
                          dVar58 = *(double *)(lVar41 + 0xa0) +
                                   pdVar42[5] + dVar62 * dStack_238 +
                                   (local_240 * dVar60 - dVar64 * local_250);
                          dVar66 = *unaff_x21 +
                                   dVar63 + dVar64 * dStack_238 +
                                   (local_250 * dVar62 - dStack_248 * dVar60);
                          dVar61 = dVar61 / dVar47;
                          dVar65 = dVar65 / dVar47;
                          dVar59 = dVar59 / dVar47;
                          dVar57 = dVar57 / dVar47;
                          fVar46 = (float)dVar61;
                          dVar60 = dVar58 * dVar59 - dVar66 * dVar65;
                          dVar62 = dVar66 * dVar61 - dVar54 * dVar59;
                          dVar63 = dVar54 * dVar65 - dVar58 * dVar61;
                          fVar56 = (float)dVar65;
                          auVar9._8_4_ = SUB84(dVar57,0);
                          auVar9._0_8_ = dVar59;
                          auVar9._12_4_ = (int)((ulong)dVar57 >> 0x20);
                          dVar63 = dVar63 + dVar63;
                          dVar60 = dVar60 + dVar60;
                          dVar62 = dVar62 + dVar62;
                          fVar48 = SQRT(fVar46 * fVar46 + fVar56 * fVar56 +
                                        (float)dVar59 * (float)dVar59 +
                                        (float)auVar9._8_8_ * (float)auVar9._8_8_);
                          dVar47 = -dVar54 + dVar60 * dVar57 + (dVar63 * dVar65 - dVar59 * dVar62);
                          dVar54 = -dVar58 + dVar62 * dVar57 + (dVar59 * dVar60 - dVar63 * dVar61);
                          fVar46 = fVar46 / fVar48;
                          fVar56 = fVar56 / fVar48;
                          fVar50 = (float)dVar59 / fVar48;
                          fVar48 = (float)dVar57 / fVar48;
                          auVar10._8_4_ = SUB84(dVar54,0);
                          auVar10._0_8_ = dVar47;
                          auVar10._12_4_ = (int)((ulong)dVar54 >> 0x20);
                          *(float *)(lVar31 + 0x7c) =
                               (float)((dVar63 * dVar57 - dVar66) +
                                      (dVar61 * dVar62 - dVar65 * dVar60));
                          *(ulong *)(lVar31 + 0x74) = CONCAT44((float)auVar10._8_8_,(float)dVar47);
                          fVar52 = fVar56 + fVar56;
                          fVar53 = fVar50 + fVar50;
                          fVar55 = (fVar46 + fVar46) * fVar48;
                          fVar51 = (fVar46 + fVar46) * fVar46;
                          *(float *)(lVar31 + 0x70) = 1.0 - (fVar51 + fVar52 * fVar56);
                          *(ulong *)(lVar31 + 0x58) =
                               CONCAT44(fVar52 * fVar46 - fVar53 * fVar48,
                                        fVar53 * fVar46 - fVar52 * fVar48);
                          *(ulong *)(lVar31 + 0x50) =
                               CONCAT44(fVar52 * fVar46 + fVar53 * fVar48,
                                        1.0 - (fVar52 * fVar56 + fVar53 * fVar50));
                          *(ulong *)(lVar31 + 0x68) =
                               CONCAT44(fVar53 * fVar56 - fVar55,fVar53 * fVar46 + fVar52 * fVar48);
                          *(ulong *)(lVar31 + 0x60) =
                               CONCAT44(fVar53 * fVar56 + fVar55,1.0 - (fVar51 + fVar53 * fVar50));
                          *(undefined1 *)(pfVar28 + 0x20) = *(undefined1 *)(lVar39 + 0x26);
                          *(char *)((long)pfVar28 + 0x81) = (char)uVar43;
                          *(undefined1 *)((long)pfVar28 + 0x82) =
                               *(float *)(lVar37 + lVar36 + 0xc) != 3.4028235e+38;
                          puVar4 = *(undefined4 **)(in_stack_00000018 + 8);
                          if (puVar4 < *(undefined4 **)(in_stack_00000018 + 0x10)) {
                            *(undefined8 *)(puVar4 + 1) = 0xffffffff0000;
                            puVar27 = puVar4 + 3;
                            *puVar4 = 0xffffffff;
                            *(undefined4 **)(in_stack_00000018 + 8) = puVar27;
                          }
                          else {
                            FUN_00bfd294(in_stack_00000018);
                            puVar27 = *(undefined4 **)(in_stack_00000018 + 8);
                          }
                          uVar13 = *puVar2;
                          *(char *)(puVar27 + -2) = (char)uVar43;
                          puVar27[-3] = uVar13;
                          *(undefined4 *)((long)puVar27 + -6) =
                               *(undefined4 *)(*(long *)(param_1 + 0x638) + uVar44 * 4);
                          iVar14 = *(int *)(in_stack_00000008 + uVar43 * 4);
                          *(int *)(in_stack_00000008 + uVar43 * 4) = iVar14 + -1;
                          if ((iVar14 < 2) ||
                             (*(long *)in_stack_00000010[2] == in_stack_00000010[1])) break;
                        }
                      }
                    }
                  }
                  else {
                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                      if (((*PTR_DAT_0199da80 & 1) == 0) &&
                         (iVar14 = FUN_0192134c(PTR_DAT_0199da80), puVar12 = PTR_DAT_0199da88,
                         uVar38 = _DAT_0040ef00, iVar14 != 0)) {
                        *(undefined8 *)(PTR_DAT_0199da88 + 8) = _UNK_0040ef08;
                        *(undefined8 *)puVar12 = uVar38;
                        *(undefined4 *)(puVar12 + 0x10) = 0;
                        FUN_01921464(PTR_DAT_0199da80);
                      }
                      lVar37 = FUN_018f5418();
                      lVar39 = *(long *)PTR_DAT_0199da88;
                      if ((lVar37 < lVar39) ||
                         (lVar37 = FUN_0192a4f0(lVar39,*(long *)(PTR_DAT_0199da88 + 8) + lVar37),
                         lVar37 != lVar39)) {
                        FUN_0192a790(1,PTR_DAT_0199da88 + 0x10);
                      }
                      else {
                        uVar13 = FUN_0192a640(0,PTR_DAT_0199da88 + 0x10);
                        FUN_00bfd0b8(PTR_PTR_01997190,1,
                                     "{}: {}pointIndex {} is out of range, point count {}",0x33,
                                     "viper.patch_extractor.pointIndex_out_of_range",0x2d,uVar13,
                                     uVar15,(long)unaff_x21[8] - (long)unaff_x21[7] >> 7);
                      }
                    }
                    uVar16 = FUN_018047fc();
                    if ((uVar16 & 1) != 0) {
                      FUN_00bfd1d0(0,"Fatal error","pointIndex {} is out of range, point count {}",
                                   0x2d,uVar15,(long)unaff_x21[8] - (long)unaff_x21[7] >> 7);
                      goto LAB_00bfcef0;
                    }
                  }
                }
              }
              else {
                unaff_x21 = *(double **)(param_1 + 0x688);
                pdVar42 = pdVar1;
                if (unaff_x21 != (double *)0x0) goto LAB_00bfc328;
                if ((PTR_PTR_01997190[0x10] & 0xf) == 0) {
LAB_00bfc310:
                  uVar15 = FUN_018047fc();
                }
                else {
                  if (((*PTR_DAT_0199da70 & 1) == 0) &&
                     (iVar14 = FUN_0192134c(PTR_DAT_0199da70), puVar12 = PTR_DAT_0199da78,
                     uVar38 = _DAT_0040ef00, iVar14 != 0)) {
                    *(undefined8 *)(PTR_DAT_0199da78 + 8) = _UNK_0040ef08;
                    *(undefined8 *)puVar12 = uVar38;
                    *(undefined4 *)(puVar12 + 0x10) = 0;
                    FUN_01921464(PTR_DAT_0199da70);
                  }
                  lVar37 = FUN_018f5418();
                  lVar39 = *(long *)PTR_DAT_0199da78;
                  if ((lVar39 <= lVar37) &&
                     (lVar37 = FUN_0192a4f0(lVar39,*(long *)(PTR_DAT_0199da78 + 8) + lVar37),
                     lVar37 == lVar39)) {
                    uVar13 = FUN_0192a640(0,PTR_DAT_0199da78 + 0x10);
                    FUN_0073cb3c(PTR_PTR_01997190,1,
                                 "{}: {}Source map is null but selected point references it",0x39,
                                 "viper.patch_extractor.null_sourcemap",0x24,uVar13);
                    goto LAB_00bfc310;
                  }
                  FUN_0192a790(1,PTR_DAT_0199da78 + 0x10);
                  uVar15 = FUN_018047fc();
                }
                if ((uVar15 & 1) != 0) {
LAB_00bfcef0:
                  pcVar11 = "{}: {}Source map is null but selected point references it";
                  goto LAB_00bfcf14;
                }
              }
LAB_00bfc248:
              lVar37 = *(long *)(param_1 + 0x650);
              uVar44 = uVar44 + 1;
              lVar36 = lVar36 + 0x10;
            } while (uVar44 < (ulong)(*(long *)(param_1 + 0x658) - lVar37 >> 4));
          }
        }
        else {
          if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
            if (((*PTR_DAT_0199dab0 & 1) == 0) &&
               (iVar14 = FUN_0192134c(PTR_DAT_0199dab0), puVar12 = PTR_DAT_0199dab8,
               uVar38 = _DAT_0040ef00, iVar14 != 0)) {
              *(undefined8 *)(PTR_DAT_0199dab8 + 8) = _UNK_0040ef08;
              *(undefined8 *)puVar12 = uVar38;
              *(undefined4 *)(puVar12 + 0x10) = 0;
              FUN_01921464(PTR_DAT_0199dab0);
            }
            lVar37 = FUN_018f5418();
            lVar36 = *(long *)PTR_DAT_0199dab8;
            if ((lVar37 < lVar36) ||
               (lVar37 = FUN_0192a4f0(lVar36,*(long *)(PTR_DAT_0199dab8 + 8) + lVar37),
               lVar37 != lVar36)) {
              FUN_0192a790(1,PTR_DAT_0199dab8 + 0x10);
            }
            else {
              uVar13 = FUN_0192a640(0,PTR_DAT_0199dab8 + 0x10);
              FUN_00bfcfa0(PTR_PTR_01997190,1,
                           "{}: {}track id vector size {} doesn\'t match selected points vector size {}"
                           ,0x4a,"viper.patch_extractor.featureSelector_count",0x2b,uVar13,
                           *(long *)(param_1 + 0x640) - *(long *)(param_1 + 0x638) >> 2,
                           *(long *)(param_1 + 0x658) - *(long *)(param_1 + 0x650) >> 4);
            }
          }
          uVar44 = FUN_018047fc();
          if ((uVar44 & 1) != 0) {
            FUN_00b7debc(0,"Fatal error",
                         "track id vector size {} doesn\'t match selected points vector size {}",
                         0x44,*(long *)(param_1 + 0x640) - *(long *)(param_1 + 0x638) >> 2,
                         *(long *)(param_1 + 0x658) - *(long *)(param_1 + 0x650) >> 4);
LAB_00bfcf5c:
            FUN_0087e07c(0,"Fatal error",
                         "srcMeasurement.patch_index {} is out of range, numPatches {}",0x3c,
                         (long)(short)*(ushort *)unaff_x25,
                         (long)((int)((ulong)(*(long *)((long)*unaff_x21 + 0x30) -
                                             *(long *)((long)*unaff_x21 + 0x28)) >> 2) * -0x55555555
                               ));
            goto LAB_00bfcf9c;
          }
        }
      }
      uVar43 = uVar43 + 1;
      unaff_x25 = pdVar42;
    } while (uVar43 != param_4);
  }
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return;
  }
LAB_00bfcf9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bfcfa0  FUN_00bfcfa0  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfcfa0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  puStack_140 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_138 = PTR_FUN_01997438;
  local_128 = 0;
  uStack_120 = param_9;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00bfd028 to 00bfd053 has its CatchHandler @ 00bfd098 */
  local_158 = param_7;
  uStack_150 = param_5;
  local_148 = param_6;
  uStack_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x44fd,&uStack_150,0);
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


// ==== 00bfd0b8  FUN_00bfd0b8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfd0b8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  puStack_140 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_138 = PTR_FUN_01997438;
  local_128 = 0;
  uStack_120 = param_9;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00bfd140 to 00bfd16b has its CatchHandler @ 00bfd1b0 */
  local_158 = param_7;
  uStack_150 = param_5;
  local_148 = param_6;
  uStack_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x43fd,&uStack_150,0);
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


// ==== 00bfd1d0  FUN_00bfd1d0  size=196

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfd1d0(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_128 = _UNK_004125e8;
  local_130 = _DAT_004125e0;
                    /* try { // try from 00bfd220 to 00bfd273 has its CatchHandler @ 00bfd274 */
  local_140 = puVar1;
  local_138 = auStack_120;
  FUN_0069f1a8(param_1 & 1,&local_140,param_2);
  uStack_98 = 0;
  uStack_88 = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_5;
  local_90 = param_6;
  local_58 = (undefined1 *)&local_140;
  FUN_0068fde8(local_78,param_3,param_4,0x43,&local_a0,0);
  uVar2 = FUN_0068fc8c(&local_140);
                    /* catch() { ... } // from try @ 00bfd220 with catch @ 00bfd274 */
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    free(local_138);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00bfd294  FUN_00bfd294  size=268

void FUN_00bfd294(undefined8 *param_1)

{
  ulong uVar1;
  void *__src;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 2;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 < 0x1555555555555556) {
    lVar3 = FUN_0068b3fc(uVar1 * 0xc);
    puVar2 = (undefined4 *)(lVar3 + ((long)__n >> 2) * 4);
    *(undefined8 *)(puVar2 + 1) = 0xffffffff0000;
    *puVar2 = 0xffffffff;
    if (0 < (long)__n) {
      memcpy((void *)((long)puVar2 - __n),__src,__n);
    }
    *param_1 = (void *)((long)puVar2 - __n);
    param_1[1] = puVar2 + 3;
    param_1[2] = lVar3 + uVar1 * 0xc;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00bfd464  FUN_00bfd464  size=440

void FUN_00bfd464(long *param_1,long *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  int *local_28;
  
  piVar1 = (int *)*param_2;
  piVar4 = piVar1 + param_2[1] * 2;
  if ((piVar4 == param_3) || (iVar2 = *param_4, iVar2 < *param_3)) {
    piVar4 = param_3;
    if (piVar1 != param_3) {
      piVar3 = param_3 + -2;
      iVar2 = *param_4;
      if (iVar2 <= *piVar3) {
        if (*piVar3 <= iVar2) {
          *param_1 = (long)piVar3;
          return;
        }
        param_3 = piVar1;
        if ((long)piVar3 - (long)piVar1 != 0) {
          uVar5 = (long)piVar3 - (long)piVar1 >> 3;
          piVar4 = piVar1;
          do {
            uVar6 = uVar5 >> 1;
            param_3 = piVar4 + uVar6 * 2 + 2;
            uVar5 = uVar5 + ~uVar6;
            if (iVar2 <= piVar4[uVar6 * 2]) {
              param_3 = piVar4;
              uVar5 = uVar6;
            }
            piVar4 = param_3;
          } while (uVar5 != 0);
        }
        piVar4 = piVar3;
        if ((param_3 != piVar3) && (piVar4 = param_3, *param_3 <= iVar2)) goto LAB_00bfd608;
      }
    }
  }
  else {
    if ((long)piVar4 - (long)param_3 == 0) {
      if (param_3 == piVar4) goto LAB_00bfd5a8;
    }
    else {
      uVar5 = (long)piVar4 - (long)param_3 >> 3;
      piVar3 = param_3;
      do {
        uVar6 = uVar5 >> 1;
        param_3 = piVar3 + uVar6 * 2 + 2;
        uVar5 = uVar5 + ~uVar6;
        if (iVar2 <= piVar3[uVar6 * 2]) {
          param_3 = piVar3;
          uVar5 = uVar6;
        }
        piVar3 = param_3;
      } while (uVar5 != 0);
      if (param_3 == piVar4) goto LAB_00bfd5a8;
    }
    piVar4 = param_3;
    if (*param_3 <= iVar2) {
LAB_00bfd608:
      *param_1 = (long)param_3;
      return;
    }
  }
LAB_00bfd5a8:
  local_28 = piVar4;
  if (param_2[2] == param_2[1]) {
    FUN_00bfd61c(param_1,param_2,&local_28,1);
    return;
  }
  FUN_00bfd758(param_2,piVar4,1);
  *param_1 = (long)piVar4 + (*param_2 - (long)piVar1);
  return;
}


// ==== 00bfd61c  FUN_00bfd61c  size=292

void FUN_00bfd61c(long *param_1,long *param_2,long *param_3,long param_4,undefined8 param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  uVar1 = param_2[2];
  if (0x1fffffffffffffff - uVar1 < (param_4 - uVar1) + param_2[1]) {
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00bfd700 to 00bfd70b has its CatchHandler @ 00bfd744 */
    FUN_0068f9bc(uVar2,"get_next_capacity, allocator\'s max size reached");
  }
  else {
    if (uVar1 >> 0x3d == 0) {
      uVar3 = (uVar1 << 3) / 5;
    }
    else {
      uVar3 = uVar1 << 3;
      if (4 < uVar1 >> 0x3d) {
        uVar3 = 0xffffffffffffffff;
      }
    }
    uVar1 = param_2[1] + param_4;
    if (0x1ffffffffffffffe < uVar3) {
      uVar3 = 0x1fffffffffffffff;
    }
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (uVar1 >> 0x3d == 0) {
      lVar5 = *param_3;
      lVar4 = *param_2;
      uVar2 = FUN_0068b3fc(uVar1 << 3);
      FUN_00bfd844(param_2,uVar2,uVar1,lVar5,param_4,param_5);
      *param_1 = *param_2 + (lVar5 - lVar4);
      return;
    }
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00bfd71c to 00bfd727 has its CatchHandler @ 00bfd740 */
    FUN_0068f9bc(uVar2,"get_next_capacity, allocator\'s max size reached");
  }
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997330,PTR_FUN_01997338);
}


// ==== 00bfd758  FUN_00bfd758  size=236

void FUN_00bfd758(long *param_1,undefined4 *param_2,ulong param_3,undefined4 *param_4)

{
  undefined4 *__dest;
  long lVar1;
  long lVar2;
  size_t sVar3;
  
  if (param_3 != 0) {
    lVar1 = *param_1;
    lVar2 = param_1[1];
    __dest = (undefined4 *)(lVar1 + lVar2 * 8);
    sVar3 = (long)__dest - (long)param_2;
    if (sVar3 == 0) {
      *__dest = *param_4;
      __dest[1] = param_4[1];
    }
    else {
      if (param_3 <= (ulong)((long)sVar3 >> 3)) {
        memmove(__dest,__dest + param_3 * -2,param_3 * 8);
        sVar3 = (long)(__dest + param_3 * -2) - (long)param_2;
        param_1[1] = param_1[1] + param_3;
        memmove((void *)((long)__dest - sVar3),param_2,sVar3);
        *param_2 = *param_4;
        param_2[1] = param_4[1];
        return;
      }
      if (__dest != param_2) {
        memmove(param_2 + param_3 * 2,param_2,sVar3);
      }
      *param_2 = *param_4;
      param_2[1] = param_4[1];
      *__dest = *param_4;
      *(undefined4 *)(lVar1 + lVar2 * 8 + 4) = param_4[1];
    }
    param_1[1] = param_1[1] + param_3;
  }
  return;
}


// ==== 00bfd844  FUN_00bfd844  size=200

void FUN_00bfd844(undefined8 *param_1,undefined4 *param_2,undefined8 param_3,void *param_4,
                 long param_5,undefined4 *param_6)

{
  size_t __n;
  undefined4 *puVar1;
  undefined4 *__dest;
  void *__src;
  
  __src = (void *)*param_1;
  puVar1 = param_2;
  if ((__src != (void *)0x0) && (__src != param_4)) {
    memmove(param_2,__src,(long)param_4 - (long)__src);
    puVar1 = (undefined4 *)((long)param_2 + ((long)param_4 - (long)__src));
  }
  __dest = puVar1 + param_5 * 2;
  *puVar1 = *param_6;
  puVar1[1] = param_6[1];
  if (__src != (void *)0x0) {
    __n = (long)__src + (param_1[1] * 8 - (long)param_4);
    if (__n != 0) {
      memmove(__dest,param_4,__n);
      __dest = (undefined4 *)((long)__dest + __n);
    }
    free((void *)*param_1);
  }
  *param_1 = param_2;
  param_1[1] = (long)__dest - (long)param_2 >> 3;
  param_1[2] = param_3;
  return;
}


// ==== 00bfdbfc  FUN_00bfdbfc  size=60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfdbfc(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = _UNK_00415c78;
  lVar2 = _DAT_00415c70;
  puVar1 = PTR_DAT_0199db18 + 0x10;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = -1;
  param_1[0xb] = -1;
  param_1[6] = -1;
  param_1[7] = 0;
  *param_1 = (long)puVar1;
  param_1[3] = lVar3;
  param_1[2] = lVar2;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return;
}


// ==== 00bfdc38  FUN_00bfdc38  size=28

void FUN_00bfdc38(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  param_1[1] = *(undefined8 *)(param_2 + 0x18);
  *param_1 = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x28);
  param_1[2] = uVar1;
  return;
}


// ==== 00bfdc54  FUN_00bfdc54  size=3040

/* WARNING: Removing unreachable block (ram,0x00bfe804) */

void FUN_00bfdc54(long param_1,long param_2,long param_3)

{
  int *piVar1;
  float *pfVar2;
  ulong uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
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
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  bool bVar24;
  long *plVar25;
  int *piVar26;
  undefined8 uVar27;
  long lVar28;
  long lVar29;
  undefined8 uVar30;
  ulong uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  ulong uVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  double dVar53;
  undefined1 auVar54 [16];
  float fVar55;
  undefined8 uVar56;
  float fVar57;
  double dVar58;
  double dVar59;
  float fVar60;
  double dVar61;
  undefined1 auVar62 [16];
  float fVar63;
  double dVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  double dVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float local_1f0;
  float fStack_1ec;
  float local_1e0;
  float fStack_1dc;
  float local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  float local_1c0;
  float local_1bc;
  float fStack_1b8;
  undefined1 *local_1a8;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  float local_188;
  undefined1 local_180 [8];
  float local_178;
  float fStack_174;
  double local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  undefined8 local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  undefined1 local_b0 [16];
  undefined8 local_a0;
  undefined4 local_98;
  char local_90;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar28 = *(long *)(param_2 + 400);
  uVar31 = *(long *)(param_2 + 0x198) - lVar28;
  if (uVar31 != 0) {
    if (*(int **)(param_1 + 0x38) != *(int **)(param_1 + 0x40)) {
      uVar3 = uVar31;
      if ((long)uVar31 < 0) {
        uVar3 = 0xffffffffffffffff;
      }
      uVar35 = lVar28 - *(long *)(param_2 + 0x198);
      if (0 < (long)uVar3) {
        uVar3 = 1;
      }
      if ((long)uVar35 <= (long)uVar31) {
        uVar35 = uVar31;
      }
      uVar31 = 0;
      iVar34 = -1;
      iVar33 = -1;
      do {
        piVar1 = (int *)(lVar28 + uVar31 * 8);
        piVar26 = *(int **)(param_1 + 0x38);
        do {
          iVar32 = iVar33;
          if ((*piVar26 == *piVar1) && (piVar26[1] == piVar1[1])) {
            iVar4 = *(int *)(param_3 + 0x60 + uVar31 * 4);
            if (iVar34 < iVar4) {
              bVar24 = *(char *)(*(long *)(param_2 + 0x1a8) + uVar31) != '\x03';
              if (bVar24) {
                iVar4 = iVar34;
              }
              iVar34 = iVar4;
              iVar32 = (int)uVar31;
              if (bVar24) {
                iVar32 = iVar33;
              }
            }
            break;
          }
          piVar26 = piVar26 + 0xc;
        } while (*(int **)(param_1 + 0x40) != piVar26);
        uVar31 = uVar31 + 1;
        iVar33 = iVar32;
      } while (uVar31 < uVar3 * (uVar35 >> 3));
      if (iVar32 != -1) {
        piVar26 = *(int **)(param_1 + 0x38);
        if (piVar26 != *(int **)(param_1 + 0x40)) {
          piVar1 = (int *)(lVar28 + (long)iVar32 * 8);
          do {
            if ((*piVar26 == *piVar1) && (piVar26[1] == piVar1[1])) {
              pfVar2 = (float *)(*(long *)(param_2 + 0x1c0) + (long)iVar32 * 0x20);
              fVar41 = (float)piVar26[4];
              fVar44 = (float)piVar26[5];
              fVar48 = (float)piVar26[6];
              fVar51 = (float)piVar26[7];
              fVar38 = *pfVar2;
              fVar65 = pfVar2[1];
              fVar66 = pfVar2[2];
              fVar40 = pfVar2[3];
              fVar55 = (float)piVar26[8];
              fVar36 = (float)piVar26[9];
              fVar63 = (float)piVar26[10];
              fVar52 = ((fVar51 * fVar40 - fVar41 * fVar38) - fVar65 * fVar44) - fVar66 * fVar48;
              fVar49 = (fVar41 + fVar66 * (fVar44 + fVar40 * fVar51 * fVar65)) - fVar38 * fVar48;
              fVar68 = (fVar48 + fVar65 * (fVar41 + fVar40 * fVar51 * fVar38)) - fVar66 * fVar44;
              fVar69 = fVar36 * fVar38 - fVar55 * fVar65;
              fVar67 = fVar63 * fVar65 - fVar36 * fVar66;
              fVar45 = fVar55 * fVar66 - fVar63 * fVar38;
              fVar69 = fVar69 + fVar69;
              fVar67 = fVar67 + fVar67;
              fVar45 = fVar45 + fVar45;
              fVar70 = (fVar44 + fVar38 * (fVar48 + fVar40 * fVar51 * fVar66)) - fVar65 * fVar41;
              fVar60 = pfVar2[6] + fVar40 + fVar69 * fVar63 + (fVar38 * fVar45 - fVar65 * fVar67);
              auVar54._0_4_ = fVar68 * fVar68;
              auVar54._4_4_ = fVar49 * fVar49;
              auVar54._8_4_ = fVar70 * fVar70;
              auVar54._12_4_ = fVar52 * fVar52;
              fVar57 = pfVar2[4] + fVar40 + fVar67 * fVar55 + (fVar65 * fVar69 - fVar66 * fVar45);
              auVar50 = NEON_ext(auVar54,auVar54,8,1);
              fVar41 = SQRT(auVar54._0_4_ + auVar54._4_4_ + auVar50._0_4_ + auVar50._4_4_);
              fVar68 = fVar68 / fVar41;
              fVar49 = fVar49 / fVar41;
              uVar56 = CONCAT44(fVar49,fVar68);
              fVar70 = fVar70 / fVar41;
              fVar52 = fVar52 / fVar41;
              fVar44 = -fVar68;
              fVar48 = -fVar49;
              fVar51 = -fVar70;
              fVar63 = *(float *)(param_2 + 0x108);
              fVar41 = *(float *)(param_2 + 0x104);
              auVar50._0_4_ = fVar44 * fVar44;
              auVar50._4_4_ = fVar48 * fVar48;
              auVar50._8_4_ = fVar51 * fVar51;
              auVar50._12_4_ = fVar52 * fVar52;
              fVar65 = *(float *)(param_2 + 0x100);
              auVar54 = NEON_ext(auVar50,auVar50,8,1);
              fVar55 = SQRT(auVar50._0_4_ + auVar50._4_4_ + auVar54._0_4_ + auVar54._4_4_);
              fVar46 = fVar65 + fVar65 * (fVar41 + fVar41 * fVar63 * fVar63);
              fVar36 = pfVar2[5] + fVar40 + fVar45 * fVar36 + (fVar66 * fVar67 - fVar38 * fVar69);
              fVar44 = fVar44 / fVar55;
              fVar48 = fVar48 / fVar55;
              fVar51 = fVar51 / fVar55;
              fVar55 = fVar52 / fVar55;
              if (0.0 < fVar46) {
                fVar46 = SQRT(fVar46);
                fVar65 = fVar65 / fVar46;
                fVar41 = fVar41 / fVar46;
                fVar63 = fVar63 / fVar46;
              }
              fVar38 = fVar63 * fVar48 - fVar41 * fVar51;
              fVar40 = fVar65 * fVar51 - fVar63 * fVar44;
              fVar45 = fVar41 * fVar44 - fVar65 * fVar48;
              fVar38 = fVar38 + fVar38;
              fVar40 = fVar40 + fVar40;
              fVar45 = fVar45 + fVar45;
              local_f0 = (undefined *)
                         CONCAT44(fVar41 + fVar40 * fVar55 + (fVar38 * fVar51 - fVar45 * fVar44),
                                  fVar65 + fVar38 * fVar55 + (fVar45 * fVar48 - fVar40 * fVar51));
              dStack_e8 = (double)CONCAT44(dStack_e8._4_4_,
                                           fVar63 + fVar45 * fVar55 +
                                           (fVar40 * fVar44 - fVar38 * fVar48));
              fVar41 = fVar52;
              fVar38 = fVar49;
              FUN_0172e1d0(local_180,&local_f0);
              fVar44 = local_180._0_4_;
              fVar48 = local_180._4_4_;
              auVar14._8_4_ = fVar70;
              auVar14._0_8_ = uVar56;
              auVar13._8_4_ = fVar70;
              auVar13._0_8_ = uVar56;
              auVar12._8_4_ = fVar70;
              auVar12._0_8_ = uVar56;
              auVar11._8_4_ = fVar70;
              auVar11._0_8_ = uVar56;
              auVar11._12_4_ = fVar52;
              auVar12._12_4_ = fVar52;
              auVar54 = NEON_ext(auVar11,auVar12,8,1);
              auVar13._12_4_ = fVar52;
              auVar14._12_4_ = fVar52;
              auVar50 = NEON_ext(auVar13,auVar14,4,1);
              dVar53 = (double)CONCAT44(fVar48 * fVar52 + fVar49 * fStack_174 +
                                        auVar50._4_4_ * fVar44,
                                        fVar44 * fVar52 + fVar68 * fStack_174 +
                                        auVar50._0_4_ * local_178) -
                       (double)CONCAT44(fVar68 * local_178,auVar54._0_4_ * fVar48);
              fVar51 = (fVar70 + fStack_174 * fVar41 * local_178 + fVar68 * fVar48) -
                       fVar38 * fVar44;
              fStack_194 = ((fVar41 * fStack_174 - fVar68 * fVar44) - fVar38 * fVar48) -
                           local_178 * fVar70;
              fVar44 = SUB84(dVar53,0);
              fVar41 = fVar44 * fVar44;
              fVar48 = (float)((ulong)dVar53 >> 0x20);
              fVar38 = fVar48 * fVar48;
              auVar7._4_4_ = fVar38;
              auVar7._0_4_ = fVar41;
              auVar7._8_4_ = fVar51 * fVar51;
              auVar7._12_4_ = fStack_194 * fStack_194;
              auVar8._4_4_ = fVar38;
              auVar8._0_4_ = fVar41;
              auVar8._8_4_ = fVar51 * fVar51;
              auVar8._12_4_ = fStack_194 * fStack_194;
              auVar54 = NEON_ext(auVar7,auVar8,8,1);
              fVar41 = SQRT(fVar41 + fVar38 + auVar54._0_4_ + auVar54._4_4_);
              fStack_194 = fStack_194 / fVar41;
              local_1a0 = -(fVar44 / fVar41);
              fStack_19c = -(fVar48 / fVar41);
              fStack_198 = -(fVar51 / fVar41);
              fVar41 = local_1a0 * local_1a0;
              fVar38 = fStack_19c * fStack_19c;
              auVar9._4_4_ = fVar38;
              auVar9._0_4_ = fVar41;
              auVar9._8_4_ = fStack_198 * fStack_198;
              auVar9._12_4_ = fStack_194 * fStack_194;
              auVar10._4_4_ = fVar38;
              auVar10._0_4_ = fVar41;
              auVar10._8_4_ = fStack_198 * fStack_198;
              auVar10._12_4_ = fStack_194 * fStack_194;
              auVar54 = NEON_ext(auVar9,auVar10,8,1);
              fVar41 = SQRT(fVar41 + fVar38 + auVar54._0_4_ + auVar54._4_4_);
              local_1a0 = local_1a0 / fVar41;
              fStack_19c = fStack_19c / fVar41;
              fStack_198 = fStack_198 / fVar41;
              fStack_194 = fStack_194 / fVar41;
              fVar41 = fVar36 * fStack_198 - fVar60 * fStack_19c;
              fVar38 = fVar60 * local_1a0 - fVar57 * fStack_198;
              fVar44 = fVar57 * fStack_19c - fVar36 * local_1a0;
              fVar41 = fVar41 + fVar41;
              fVar38 = fVar38 + fVar38;
              fVar44 = fVar44 + fVar44;
              local_190 = (fVar41 * fStack_194 - fVar57) +
                          (fVar44 * fStack_19c - fVar38 * fStack_198);
              fStack_18c = (fVar41 * fStack_198 - fVar44 * local_1a0) +
                           (fVar38 * fStack_194 - fVar36);
              local_188 = (fVar38 * local_1a0 - fVar41 * fStack_19c) +
                          (fVar44 * fStack_194 - fVar60);
              lVar28 = *(long *)(param_2 + 0x28);
              if (*(long *)(param_1 + 0x30) < 0) {
                uVar37 = 0;
                lVar29 = *(long *)(param_1 + 0x50);
                *(long *)(param_1 + 0x30) = lVar28;
                if (-1 < lVar29) goto LAB_00bfe0ac;
LAB_00bfe118:
                local_1a8 = &DAT_7fefffffffffffff;
              }
              else {
                uVar37 = SUB84((double)(lVar28 - *(long *)(param_1 + 0x30)) / 1000000000.0,0);
                lVar29 = *(long *)(param_1 + 0x50);
                *(long *)(param_1 + 0x30) = lVar28;
                if (lVar29 < 0) goto LAB_00bfe118;
LAB_00bfe0ac:
                local_1a8 = (undefined1 *)
                            ((double)(*(long *)(param_2 + 0x28) - lVar29) / 1000000000.0);
              }
              FUN_0172e564(local_b0,uVar37,param_1 + 0x10,&local_1a0,&local_1a8,param_2 + 0x14c,
                           param_2 + 0x158);
              uVar56 = *(undefined8 *)(param_1 + 0x10);
              fVar44 = *(float *)(param_1 + 0x18);
              fVar48 = *(float *)(param_1 + 0x1c);
              fVar38 = *(float *)(param_1 + 0x20);
              fVar36 = *(float *)(param_1 + 0x24);
              *(long *)(param_1 + 0x18) = local_b0._8_8_;
              *(long *)(param_1 + 0x10) = local_b0._0_8_;
              fVar41 = *(float *)(param_1 + 0x28);
              *(undefined8 *)(param_1 + 0x20) = local_a0;
              *(undefined4 *)(param_1 + 0x28) = local_98;
              cVar5 = *(char *)(param_2 + 0x39);
              if ((((local_90 == '\0') && (*(char *)(param_1 + 0x60) == '\0')) && (cVar5 == '\x02'))
                 && (*(char *)(param_1 + 0x61) == '\0')) {
                uVar27 = 0;
                fVar51 = local_b0._12_4_;
                fVar55 = local_b0._0_4_;
                auVar54 = NEON_ext(local_b0,local_b0,4,1);
                uVar39 = auVar54._0_8_;
              }
              else {
                uVar39 = CONCAT44(fStack_19c,local_1a0);
                auVar23._8_4_ = fStack_198;
                auVar23._0_8_ = uVar39;
                auVar23._12_4_ = fStack_194;
                uVar27 = 1;
                *(long *)(param_1 + 0x18) = auVar23._8_8_;
                *(undefined8 *)(param_1 + 0x10) = uVar39;
                *(ulong *)(param_1 + 0x20) = CONCAT44(fStack_18c,local_190);
                *(float *)(param_1 + 0x28) = local_188;
                uVar30 = *(undefined8 *)(param_2 + 0x28);
                auVar54 = NEON_ext(auVar23,auVar23,8,1);
                uVar39 = NEON_ext(uVar39,auVar54._0_8_,4,1);
                *(undefined2 *)(param_1 + 0x60) = 0;
                *(undefined8 *)(param_1 + 0x50) = uVar30;
                fVar51 = fStack_194;
                fVar55 = local_1a0;
                if (cVar5 != '\x02') goto LAB_00bfe0d4;
              }
              plVar25 = *(long **)PTR_DAT_01997910;
              if (plVar25 != (long *)0x0) {
                fVar65 = -(float)uVar56;
                fVar45 = -(float)((ulong)uVar56 >> 0x20);
                fVar44 = -fVar44;
                fVar63 = (float)((ulong)uVar39 >> 0x20);
                dStack_d8 = (double)fVar51;
                dStack_e0 = (double)fVar63;
                dVar72 = (double)fVar55;
                fVar40 = (float)uVar39;
                dVar53 = (double)fVar40;
                fVar46 = fVar65 * fVar65;
                fVar49 = fVar45 * fVar45;
                auVar21._4_4_ = fVar49;
                auVar21._0_4_ = fVar46;
                auVar21._8_4_ = fVar44 * fVar44;
                auVar21._12_4_ = fVar48 * fVar48;
                auVar22._4_4_ = fVar49;
                auVar22._0_4_ = fVar46;
                auVar22._8_4_ = fVar44 * fVar44;
                auVar22._12_4_ = fVar48 * fVar48;
                auVar54 = NEON_ext(auVar21,auVar22,8,1);
                fVar66 = -local_1a0;
                fVar70 = -fStack_19c;
                fVar57 = -fStack_198;
                dVar61 = (double)fStack_19c;
                dVar58 = (double)fStack_198;
                dVar59 = (double)local_1a0;
                dStack_158 = (double)fStack_194;
                dVar64 = SQRT(dStack_e0 * dStack_e0 + dVar72 * dVar72 +
                              dStack_d8 * dStack_d8 + dVar53 * dVar53);
                fVar46 = SQRT(fVar46 + fVar49 + auVar54._0_4_ + auVar54._4_4_);
                local_f0 = (undefined *)(dVar72 / dVar64);
                dStack_e8 = dVar53 / dVar64;
                dStack_e0 = dStack_e0 / dVar64;
                dStack_d8 = dStack_d8 / dVar64;
                fVar65 = fVar65 / fVar46;
                fVar45 = fVar45 / fVar46;
                fVar44 = fVar44 / fVar46;
                fVar48 = fVar48 / fVar46;
                auVar62._0_4_ = fVar66 * fVar66;
                auVar62._4_4_ = fVar70 * fVar70;
                auVar62._8_4_ = fVar57 * fVar57;
                auVar62._12_4_ = fStack_194 * fStack_194;
                auVar17._4_4_ = fVar45;
                auVar17._0_4_ = fVar65;
                auVar17._8_4_ = fVar44;
                auVar17._12_4_ = fVar48;
                auVar18._4_4_ = fVar45;
                auVar18._0_4_ = fVar65;
                auVar18._8_4_ = fVar44;
                auVar18._12_4_ = fVar48;
                auVar54 = NEON_ext(auVar17,auVar18,8,1);
                auVar50 = NEON_ext(auVar62,auVar62,8,1);
                dVar64 = SQRT(dVar58 * dVar58 + dVar59 * dVar59 +
                              dStack_158 * dStack_158 + dVar61 * dVar61);
                fVar60 = fVar36 * fVar44 - fVar41 * fVar45;
                fVar46 = fVar41 * fVar65 - fVar38 * fVar44;
                fVar49 = fVar38 * fVar45 - fVar36 * fVar65;
                fVar60 = fVar60 + fVar60;
                fVar46 = fVar46 + fVar46;
                fVar49 = fVar49 + fVar49;
                dStack_158 = dStack_158 / dVar64;
                local_170 = -dVar59 / dVar64;
                dStack_168 = -dVar61 / dVar64;
                dVar53 = (double)CONCAT44(fVar45 * fVar51 + fVar40 * fVar48 + fVar63 * fVar65,
                                          fVar65 * fVar51 + fVar55 * fVar48 + fVar40 * auVar54._0_4_
                                         ) - (double)CONCAT44(fVar44 * fVar55,fVar63 * fVar45);
                fVar67 = SQRT(auVar62._0_4_ + auVar62._4_4_ + auVar50._0_4_ + auVar50._4_4_);
                fVar68 = (fVar51 * fVar44 + fVar63 * fVar48 + fVar55 * fVar45) - fVar40 * fVar65;
                fVar52 = ((fVar51 * fVar48 - fVar55 * fVar65) - fVar40 * fVar45) - fVar63 * fVar44;
                dStack_160 = -(dVar58 / dVar64);
                fVar66 = fVar66 / fVar67;
                fVar70 = fVar70 / fVar67;
                fVar57 = fVar57 / fVar67;
                fVar67 = fStack_194 / fVar67;
                fVar71 = (fVar60 * fVar48 - fVar38) + (fVar49 * fVar45 - fVar46 * fVar44);
                fVar69 = (fVar60 * fVar44 - fVar49 * fVar65) + (fVar46 * fVar48 - fVar36);
                fVar36 = (fVar46 * fVar65 - fVar60 * fVar45) + (fVar49 * fVar48 - fVar41);
                auVar19._4_4_ = fVar70;
                auVar19._0_4_ = fVar66;
                auVar19._8_4_ = fVar57;
                auVar19._12_4_ = fVar67;
                auVar20._4_4_ = fVar70;
                auVar20._0_4_ = fVar66;
                auVar20._8_4_ = fVar57;
                auVar20._12_4_ = fVar67;
                auVar54 = NEON_ext(auVar19,auVar20,8,1);
                fVar41 = SUB84(dVar53,0);
                fVar44 = fVar41 * fVar41;
                fVar38 = (float)((ulong)dVar53 >> 0x20);
                fVar49 = fVar38 * fVar38;
                fVar73 = fStack_18c * fVar57 - local_188 * fVar70;
                fVar75 = local_188 * fVar66 - local_190 * fVar57;
                fVar48 = local_190 * fVar70 - fStack_18c * fVar66;
                auVar15._4_4_ = fVar49;
                auVar15._0_4_ = fVar44;
                auVar15._8_4_ = fVar68 * fVar68;
                auVar15._12_4_ = fVar52 * fVar52;
                auVar16._4_4_ = fVar49;
                auVar16._0_4_ = fVar44;
                auVar16._8_4_ = fVar68 * fVar68;
                auVar16._12_4_ = fVar52 * fVar52;
                auVar50 = NEON_ext(auVar15,auVar16,8,1);
                fVar73 = fVar73 + fVar73;
                fVar75 = fVar75 + fVar75;
                fVar48 = fVar48 + fVar48;
                dVar59 = (double)CONCAT44(fVar70 * fVar51 + fVar40 * fVar67 + fVar63 * fVar66,
                                          fVar66 * fVar51 + fVar55 * fVar67 + fVar40 * auVar54._0_4_
                                         ) - (double)CONCAT44(fVar57 * fVar55,fVar63 * fVar70);
                fVar45 = ((fVar51 * fVar67 - fVar55 * fVar66) - fVar40 * fVar70) - fVar63 * fVar57;
                fVar46 = (fVar51 * fVar57 + fVar63 * fVar67 + fVar55 * fVar70) - fVar40 * fVar66;
                dVar72 = (double)local_190;
                dVar53 = (double)fStack_18c;
                dVar64 = (double)local_188;
                fVar65 = fVar36 * fVar40 - fVar69 * fVar63;
                dVar58 = SQRT(local_170 * local_170 + dStack_160 * dStack_160 +
                              dStack_168 * dStack_168 + dStack_158 * dStack_158);
                fVar74 = fVar71 * fVar63 - fVar55 * fVar36;
                fVar76 = fVar69 * fVar55 - fVar71 * fVar40;
                fVar65 = fVar65 + fVar65;
                fVar74 = fVar74 + fVar74;
                fVar76 = fVar76 + fVar76;
                local_170 = local_170 / dVar58;
                dStack_168 = dStack_168 / dVar58;
                dStack_160 = dStack_160 / dVar58;
                dStack_158 = dStack_158 / dVar58;
                fVar44 = SQRT(fVar44 + fVar49 + auVar50._0_4_ + auVar50._4_4_);
                fVar60 = (fVar73 * fVar67 - local_190) + (fVar48 * fVar70 - fVar75 * fVar57);
                fVar49 = (fVar75 * fVar66 - fVar73 * fVar70) + (fVar48 * fVar67 - local_188);
                fVar70 = (fVar73 * fVar57 - fVar48 * fVar66) + (fVar75 * fVar67 - fStack_18c);
                local_1d0 = CONCAT44(fVar38 / fVar44,fVar41 / fVar44);
                uStack_1c8 = CONCAT44(fVar52 / fVar44,fVar68 / fVar44);
                local_1f0 = SUB84(dVar59,0);
                auVar47._0_4_ = local_1f0 * local_1f0;
                fStack_1ec = (float)((ulong)dVar59 >> 0x20);
                auVar47._4_4_ = fStack_1ec * fStack_1ec;
                auVar47._8_4_ = fVar46 * fVar46;
                auVar47._12_4_ = fVar45 * fVar45;
                dVar61 = dVar64 * local_170 - dVar72 * dStack_160;
                dVar59 = dVar53 * dStack_160 - dVar64 * dStack_168;
                fVar44 = fVar49 * fVar40 - fVar70 * fVar63;
                fVar45 = fVar60 * fVar63 - fVar55 * fVar49;
                dVar58 = dVar72 * dStack_168 - dVar53 * local_170;
                auVar54 = NEON_ext(auVar47,auVar47,8,1);
                fVar48 = fVar70 * fVar55 - fVar60 * fVar40;
                fVar44 = fVar44 + fVar44;
                fVar45 = fVar45 + fVar45;
                fVar38 = *(float *)(param_1 + 0x20);
                dVar58 = dVar58 + dVar58;
                fVar48 = fVar48 + fVar48;
                dVar59 = dVar59 + dVar59;
                dVar61 = dVar61 + dVar61;
                fVar41 = SQRT(auVar47._0_4_ + auVar47._4_4_ + auVar54._0_4_ + auVar54._4_4_);
                local_140 = (dVar58 * dStack_158 - dVar64) +
                            (local_170 * dVar61 - dStack_168 * dVar59);
                local_1c0 = fVar38 + fVar51 + fVar65 * fVar71 + (fVar76 * fVar40 - fVar74 * fVar63);
                local_1f0 = local_1f0 / fVar41;
                fStack_1ec = fStack_1ec / fVar41;
                fVar41 = *(float *)(param_1 + 0x24);
                fVar57 = *(float *)(param_1 + 0x28);
                local_1bc = fVar41 + fVar51 + fVar74 * fVar69 + (fVar65 * fVar63 - fVar55 * fVar76);
                fStack_1b8 = fVar57 + (fVar74 * fVar55 - fVar65 * fVar40) + fVar51 + fVar76 * fVar36
                ;
                fVar69 = *(float *)(param_2 + 0x178);
                fVar46 = *(float *)(param_2 + 0x17c);
                local_150 = -dVar72 + dVar59 * dStack_158 +
                            (dVar58 * dStack_168 - dStack_160 * dVar61);
                dStack_148 = -dVar53 + dVar61 * dStack_158 +
                             (dStack_160 * dVar59 - dVar58 * local_170);
                fVar71 = *(float *)(param_2 + 0x188);
                fVar36 = *(float *)(param_2 + 0x184);
                fVar65 = *(float *)(param_2 + 0x180);
                fVar67 = (float)((ulong)*(undefined8 *)(param_2 + 0x170) >> 0x20);
                local_1d8 = fVar57 + (fVar45 * fVar55 - fVar44 * fVar40) + fVar51 + fVar48 * fVar49;
                fVar66 = (float)*(undefined8 *)(param_2 + 0x170);
                local_1e0 = fVar38 + fVar51 + fVar44 * fVar60 + (fVar48 * fVar40 - fVar45 * fVar63);
                fStack_1dc = fVar41 + fVar51 + fVar45 * fVar70 + (fVar44 * fVar63 - fVar55 * fVar48)
                ;
                fVar49 = fVar71 * fVar40 - fVar36 * fVar63;
                fVar68 = fVar36 * fVar55 - fVar65 * fVar40;
                fVar48 = (fVar46 + fVar55 * fVar51 * fVar66 + fVar69 * fVar40) - fVar63 * fVar67;
                dVar53 = (double)CONCAT44(fVar69 * fVar51 + fVar63 * fVar46 + fVar55 * fVar67,
                                          fVar67 * fVar51 + fVar40 * fVar46 + fVar63 * fVar66) -
                         (double)CONCAT44(fVar40 * fVar66,fVar69 * fVar55);
                fVar52 = fVar65 * fVar63 - fVar55 * fVar71;
                fVar49 = fVar49 + fVar49;
                fVar68 = fVar68 + fVar68;
                fVar45 = SUB84(dVar53,0);
                local_d0 = (double)fVar38;
                dStack_c8 = (double)fVar41;
                fVar52 = fVar52 + fVar52;
                fVar44 = ((fVar51 * fVar46 - fVar55 * fVar66) - fVar40 * fVar67) - fVar69 * fVar63;
                fVar46 = (float)((ulong)dVar53 >> 0x20);
                auVar42._0_4_ = fVar48 * fVar48;
                auVar42._4_4_ = fVar45 * fVar45;
                auVar42._8_4_ = fVar46 * fVar46;
                auVar42._12_4_ = fVar44 * fVar44;
                fVar41 = fVar41 + fVar51 + fVar52 * fVar36 + (fVar49 * fVar63 - fVar55 * fVar68);
                auVar54 = NEON_ext(auVar42,auVar42,8,1);
                fVar36 = SQRT(auVar42._0_4_ + auVar42._4_4_ + auVar54._0_4_ + auVar54._4_4_);
                fVar44 = fVar44 / fVar36;
                fVar38 = fVar38 + fVar51 + fVar49 * fVar65 + (fVar68 * fVar40 - fVar52 * fVar63);
                fVar48 = -(fVar48 / fVar36);
                fVar63 = -(fVar45 / fVar36);
                fVar65 = -(fVar46 / fVar36);
                auVar43._0_4_ = fVar48 * fVar48;
                auVar43._4_4_ = fVar63 * fVar63;
                auVar43._8_4_ = fVar65 * fVar65;
                auVar43._12_4_ = fVar44 * fVar44;
                auVar54 = NEON_ext(auVar43,auVar43,8,1);
                fVar36 = SQRT(auVar43._0_4_ + auVar43._4_4_ + auVar54._0_4_ + auVar54._4_4_);
                fVar48 = fVar48 / fVar36;
                fVar63 = fVar63 / fVar36;
                fVar65 = fVar65 / fVar36;
                fVar44 = fVar44 / fVar36;
                fVar36 = fVar57 + (fVar52 * fVar55 - fVar49 * fVar40) + fVar51 + fVar68 * fVar71;
                dStack_120 = (double)fVar65;
                dStack_118 = (double)fVar44;
                local_130 = (double)fVar48;
                fVar51 = fVar41 * fVar65 - fVar36 * fVar63;
                fVar55 = fVar36 * fVar48 - fVar38 * fVar65;
                fVar40 = fVar38 * fVar63 - fVar41 * fVar48;
                dStack_128 = (double)fVar63;
                local_c0 = (double)fVar57;
                fVar51 = fVar51 + fVar51;
                fVar55 = fVar55 + fVar55;
                fVar40 = fVar40 + fVar40;
                dVar53 = SQRT(dStack_120 * dStack_120 + local_130 * local_130 +
                              dStack_118 * dStack_118 + dStack_128 * dStack_128);
                local_110 = (double)((fVar51 * fVar44 - fVar38) +
                                    (fVar40 * fVar63 - fVar55 * fVar65));
                dStack_108 = (double)((fVar51 * fVar65 - fVar40 * fVar48) +
                                     (fVar55 * fVar44 - fVar41));
                local_100 = (double)((fVar55 * fVar48 - fVar51 * fVar63) +
                                    (fVar40 * fVar44 - fVar36));
                local_130 = local_130 / dVar53;
                dStack_128 = dStack_128 / dVar53;
                dStack_120 = dStack_120 / dVar53;
                dStack_118 = dStack_118 / dVar53;
                (**(code **)(*plVar25 + 0x48))
                          (plVar25,&local_f0,&local_1f0,&local_130,uVar27,&local_1d0,&local_170);
              }
              goto LAB_00bfe0d4;
            }
            piVar26 = piVar26 + 0xc;
          } while (*(int **)(param_1 + 0x40) != piVar26);
        }
        FUN_0191138c(&local_f0,"Attempted to access the value of an uninitialized optional object.")
        ;
        local_f0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00bfe828 to 00bfe82f has its CatchHandler @ 00bfe834 */
        FUN_006be334(&local_f0);
        goto LAB_00bfe830;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x60) = 1;
LAB_00bfe0d4:
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
LAB_00bfe830:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bfe848  FUN_00bfe848  size=752

void FUN_00bfe848(long param_1,long param_2)

{
  ulong uVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *__ptr;
  ulong *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(char *)(param_2 + 0x50) == '\0') {
    puVar11 = (ulong *)(param_1 + 0x38);
    *(ulong *)(param_1 + 0x40) = *puVar11;
    piVar3 = *(int **)(param_2 + 0x38);
    for (piVar2 = *(int **)(param_2 + 0x30); piVar2 != piVar3; piVar2 = piVar2 + 0x30) {
      if ((*piVar2 == 0x7ffffffe) && (piVar2[1] == 0x7ffffffe)) {
        FUN_00bfeb38(&local_140,piVar2 + 4);
        uVar13 = *(undefined8 *)(piVar2 + 2);
        uStack_70 = uStack_138;
        local_78 = local_140;
        local_88 = local_128;
        local_90 = local_130;
        __ptr = *(undefined8 **)(param_1 + 0x40);
        if (__ptr < *(undefined8 **)(param_1 + 0x48)) {
          *__ptr = uVar13;
          __ptr[3] = uStack_138;
          __ptr[2] = local_140;
          *(undefined4 *)(__ptr + 5) = local_128;
          __ptr[4] = local_130;
          *(undefined8 **)(param_1 + 0x40) = __ptr + 6;
        }
        else {
          puVar12 = (undefined8 *)*puVar11;
          lVar7 = (long)__ptr - (long)puVar12 >> 4;
          uVar1 = lVar7 * -0x5555555555555555 + 1;
          if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar11);
          }
          lVar5 = (long)*(undefined8 **)(param_1 + 0x48) - (long)puVar12 >> 4;
          uVar10 = lVar5 * 0x5555555555555556;
          if (uVar1 <= uVar10) {
            uVar1 = uVar10;
          }
          if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar5 * -0x5555555555555555)) {
            uVar1 = 0x555555555555555;
          }
          if (uVar1 == 0) {
            lVar5 = 0;
          }
          else {
            if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            lVar5 = FUN_0068b3fc(uVar1 * 0x30);
          }
          puVar6 = (undefined8 *)(lVar5 + lVar7 * 0x10);
          *puVar6 = uVar13;
          puVar6[3] = uStack_70;
          puVar6[2] = local_78;
          *(undefined4 *)(puVar6 + 5) = local_88;
          puVar6[4] = local_90;
          puVar9 = puVar6;
          if (__ptr != puVar12) {
            lVar7 = 0;
            do {
              lVar8 = lVar7 + -0x30;
              *(undefined8 *)((long)puVar6 + lVar7 + -0x30) =
                   *(undefined8 *)((long)__ptr + lVar7 + -0x30);
              uVar13 = *(undefined8 *)((long)__ptr + lVar7 + -0x20);
              *(undefined8 *)((long)puVar6 + lVar7 + -0x18) =
                   *(undefined8 *)((long)__ptr + lVar7 + -0x18);
              *(undefined8 *)((long)puVar6 + lVar7 + -0x20) = uVar13;
              uVar13 = *(undefined8 *)((long)__ptr + lVar7 + -0x10);
              *(undefined4 *)((long)puVar6 + lVar7 + -8) = *(undefined4 *)((long)__ptr + lVar7 + -8)
              ;
              *(undefined8 *)((long)puVar6 + lVar7 + -0x10) = uVar13;
              lVar7 = lVar8;
            } while ((long)puVar12 - (long)__ptr != lVar8);
            __ptr = (undefined8 *)*puVar11;
            puVar9 = (undefined8 *)((long)puVar6 + lVar8);
          }
          *(undefined8 **)(param_1 + 0x38) = puVar9;
          *(undefined8 **)(param_1 + 0x40) = puVar6 + 6;
          *(ulong *)(param_1 + 0x48) = lVar5 + uVar1 * 0x30;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
      }
      if ((((-1 < *(int *)(param_1 + 0x58)) && (-1 < *(int *)(param_1 + 0x5c))) &&
          (piVar2[2] == *(int *)(param_1 + 0x58))) && (piVar2[3] == *(int *)(param_1 + 0x5c))) {
        if (2 < (*(uint *)(PTR_PTR_0199db08 + 0x10) & 0xf)) {
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199db08,*(undefined8 *)(PTR_PTR_0199db08 + 8)
                             ,"S2T acks Reloc succeeded, trigger resetting smooth world!",0x39);
        }
        *(undefined1 *)(param_1 + 0x61) = 1;
        *(undefined8 *)(param_1 + 0x58) = 0xffffffffffffffff;
      }
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x60);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bfeb38  FUN_00bfeb38  size=832

void FUN_00bfeb38(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  double dVar9;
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
  float fVar24;
  float fVar25;
  undefined1 auVar23 [16];
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 local_240 [48];
  float local_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0 [6];
  undefined4 local_198;
  undefined4 local_180;
  undefined1 auStack_120 [8];
  undefined8 **local_118;
  undefined8 **ppuStack_110;
  undefined1 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 **local_f0;
  undefined8 **ppuStack_e8;
  undefined1 *local_e0;
  undefined8 *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined8 **ppuStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  fVar5 = -(float)*param_2;
  fVar6 = -(float)((ulong)*param_2 >> 0x20);
  fVar8 = -*(float *)(param_2 + 1);
  fVar7 = *(float *)((long)param_2 + 0xc);
  fVar12 = *(float *)(param_2 + 2);
  fVar16 = fVar5 * fVar5;
  fVar18 = fVar6 * fVar6;
  auVar3._4_4_ = fVar18;
  auVar3._0_4_ = fVar16;
  auVar3._8_4_ = fVar8 * fVar8;
  auVar3._12_4_ = fVar7 * fVar7;
  auVar4._4_4_ = fVar18;
  auVar4._0_4_ = fVar16;
  auVar4._8_4_ = fVar8 * fVar8;
  auVar4._12_4_ = fVar7 * fVar7;
  auVar23 = NEON_ext(auVar3,auVar4,8,1);
  fVar16 = SQRT(fVar16 + fVar18 + auVar23._0_4_ + auVar23._4_4_);
  fVar5 = fVar5 / fVar16;
  fVar6 = fVar6 / fVar16;
  fVar8 = fVar8 / fVar16;
  fVar7 = fVar7 / fVar16;
  fVar10 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x14) >> 0x20);
  auVar23._4_4_ = fVar6;
  auVar23._0_4_ = fVar5;
  auVar23._8_4_ = fVar8;
  auVar23._12_4_ = fVar7;
  auVar27._4_4_ = fVar6;
  auVar27._0_4_ = fVar5;
  auVar27._8_4_ = fVar8;
  auVar27._12_4_ = fVar7;
  auVar23 = NEON_ext(auVar23,auVar27,8,1);
  fVar16 = (float)*(undefined8 *)((long)param_2 + 0x14);
  auVar1._4_4_ = fVar6;
  auVar1._0_4_ = fVar5;
  auVar1._8_4_ = fVar8;
  auVar1._12_4_ = fVar7;
  auVar2._4_4_ = fVar6;
  auVar2._0_4_ = fVar5;
  auVar2._8_4_ = fVar8;
  auVar2._12_4_ = fVar7;
  auVar27 = NEON_ext(auVar1,auVar2,4,1);
  fVar13 = fVar12 * fVar6 - fVar16 * fVar5;
  fVar13 = fVar13 + fVar13;
  dVar9 = (double)CONCAT44(fVar10 * fVar5,fVar16 * auVar23._0_4_) -
          (double)CONCAT44(fVar12 * auVar27._4_4_,fVar10 * auVar27._0_4_);
  fVar18 = SUB84(dVar9,0);
  fVar11 = (float)((ulong)dVar9 >> 0x20);
  fVar18 = fVar18 + fVar18;
  fVar11 = fVar11 + fVar11;
  param_1[1] = CONCAT44(fVar7,fVar8);
  *param_1 = CONCAT44(fVar6,fVar5);
  dVar9 = (double)CONCAT44(auVar27._4_4_ * fVar18,auVar27._0_4_ * fVar13) -
          (double)CONCAT44(fVar5 * fVar13,auVar23._0_4_ * fVar11);
  param_1[2] = CONCAT44(-fVar16 + fVar11 * fVar7 + (float)((ulong)dVar9 >> 0x20),
                        -fVar12 + fVar18 * fVar7 + SUB84(dVar9,0));
  *(float *)(param_1 + 3) = (fVar5 * fVar11 - fVar6 * fVar18) + (fVar13 * fVar7 - fVar10);
  FUN_00bfef20(local_240,param_1);
  fVar20 = (float)local_240._8_8_;
  fVar21 = SUB84(local_240._8_8_,4);
  fVar17 = (float)local_240._0_8_;
  fVar19 = SUB84(local_240._0_8_,4);
  fVar40 = *(float *)(param_2 + 4);
  fVar41 = *(float *)((long)param_2 + 0x24);
  fVar42 = *(float *)(param_2 + 5);
  fVar43 = *(float *)((long)param_2 + 0x2c);
  fVar44 = *(float *)(param_2 + 6);
  fVar45 = *(float *)((long)param_2 + 0x34);
  fVar16 = (float)local_240._16_8_;
  fVar5 = SUB84(local_240._16_8_,4);
  fVar12 = (float)local_200;
  fVar13 = (float)((ulong)local_200 >> 0x20);
  fVar22 = local_240._24_4_;
  fVar24 = local_240._28_4_;
  fVar25 = local_240._32_4_;
  fVar26 = local_240._36_4_;
  fVar7 = (float)local_240._40_8_;
  fVar18 = SUB84(local_240._40_8_,4);
  fVar14 = (float)local_1b8;
  fVar15 = (float)((ulong)local_1b8 >> 0x20);
  fVar10 = (float)local_1d0;
  fVar11 = (float)((ulong)local_1d0 >> 0x20);
  fVar28 = (float)local_1f8;
  fVar29 = (float)((ulong)local_1f8 >> 0x20);
  fVar30 = (float)uStack_1f0;
  fVar31 = (float)((ulong)uStack_1f0 >> 0x20);
  fVar6 = (float)local_1e8;
  fVar8 = (float)((ulong)local_1e8 >> 0x20);
  fVar32 = (float)local_1e0;
  fVar33 = (float)((ulong)local_1e0 >> 0x20);
  fVar34 = (float)uStack_1d8;
  fVar35 = (float)((ulong)uStack_1d8 >> 0x20);
  fVar36 = (float)local_1c8;
  fVar37 = (float)((ulong)local_1c8 >> 0x20);
  fVar38 = (float)uStack_1c0;
  fVar39 = (float)((ulong)uStack_1c0 >> 0x20);
  ppuStack_e8 = (undefined8 **)
                CONCAT44(fVar21 * fVar40 + fVar26 * fVar41 + fStack_204 * fVar42 + fVar31 * fVar43 +
                         fVar35 * fVar44 + fVar39 * fVar45,
                         fVar20 * fVar40 + fVar25 * fVar41 + fStack_208 * fVar42 + fVar30 * fVar43 +
                         fVar34 * fVar44 + fVar38 * fVar45);
  local_e0 = (undefined1 *)
             CONCAT44(fVar13 * fVar42 + fVar18 * fVar41 + fVar5 * fVar40 +
                      fVar15 * fVar45 + fVar11 * fVar44 + fVar8 * fVar43,
                      fVar12 * fVar42 + fVar7 * fVar41 + fVar16 * fVar40 +
                      fVar14 * fVar45 + fVar10 * fVar44 + fVar6 * fVar43);
  local_f0 = (undefined8 **)
             CONCAT44(fVar19 * fVar40 + fVar24 * fVar41 + fStack_20c * fVar42 + fVar29 * fVar43 +
                      fVar33 * fVar44 + fVar37 * fVar45,
                      fVar17 * fVar40 + fVar22 * fVar41 + local_210 * fVar42 + fVar28 * fVar43 +
                      fVar32 * fVar44 + fVar36 * fVar45);
  fVar40 = *(float *)(param_2 + 7);
  fVar41 = *(float *)((long)param_2 + 0x3c);
  fVar42 = *(float *)(param_2 + 8);
  fVar43 = *(float *)((long)param_2 + 0x44);
  fVar44 = *(float *)(param_2 + 9);
  fVar45 = *(float *)((long)param_2 + 0x4c);
  uStack_d0 = CONCAT44(fVar21 * fVar40 + fVar26 * fVar41 + fStack_204 * fVar42 + fVar31 * fVar43 +
                       fVar35 * fVar44 + fVar39 * fVar45,
                       fVar20 * fVar40 + fVar25 * fVar41 + fStack_208 * fVar42 + fVar30 * fVar43 +
                       fVar34 * fVar44 + fVar38 * fVar45);
  local_d8 = (undefined8 *)
             CONCAT44(fVar19 * fVar40 + fVar24 * fVar41 + fStack_20c * fVar42 + fVar29 * fVar43 +
                      fVar33 * fVar44 + fVar37 * fVar45,
                      fVar17 * fVar40 + fVar22 * fVar41 + local_210 * fVar42 + fVar28 * fVar43 +
                      fVar32 * fVar44 + fVar36 * fVar45);
  local_c8 = CONCAT44(fVar13 * fVar42 + fVar18 * fVar41 + fVar5 * fVar40 +
                      fVar15 * fVar45 + fVar11 * fVar44 + fVar8 * fVar43,
                      fVar12 * fVar42 + fVar7 * fVar41 + fVar16 * fVar40 +
                      fVar14 * fVar45 + fVar10 * fVar44 + fVar6 * fVar43);
  fVar40 = *(float *)(param_2 + 10);
  fVar41 = *(float *)((long)param_2 + 0x54);
  fVar42 = *(float *)(param_2 + 0xb);
  fVar43 = *(float *)((long)param_2 + 0x5c);
  fVar44 = *(float *)(param_2 + 0xc);
  fVar45 = *(float *)((long)param_2 + 100);
  uStack_b8 = CONCAT44(fVar21 * fVar40 + fVar26 * fVar41 + fStack_204 * fVar42 + fVar31 * fVar43 +
                       fVar35 * fVar44 + fVar39 * fVar45,
                       fVar20 * fVar40 + fVar25 * fVar41 + fStack_208 * fVar42 + fVar30 * fVar43 +
                       fVar34 * fVar44 + fVar38 * fVar45);
  local_b0 = CONCAT44(fVar13 * fVar42 + fVar18 * fVar41 + fVar5 * fVar40 +
                      fVar15 * fVar45 + fVar11 * fVar44 + fVar8 * fVar43,
                      fVar12 * fVar42 + fVar7 * fVar41 + fVar16 * fVar40 +
                      fVar14 * fVar45 + fVar10 * fVar44 + fVar6 * fVar43);
  local_c0 = CONCAT44(fVar19 * fVar40 + fVar24 * fVar41 + fStack_20c * fVar42 + fVar29 * fVar43 +
                      fVar33 * fVar44 + fVar37 * fVar45,
                      fVar17 * fVar40 + fVar22 * fVar41 + local_210 * fVar42 + fVar28 * fVar43 +
                      fVar32 * fVar44 + fVar36 * fVar45);
  fVar40 = *(float *)(param_2 + 0xd);
  fVar41 = *(float *)((long)param_2 + 0x6c);
  fVar42 = *(float *)(param_2 + 0xe);
  fVar43 = *(float *)((long)param_2 + 0x74);
  fVar44 = *(float *)(param_2 + 0xf);
  fVar45 = *(float *)((long)param_2 + 0x7c);
  uStack_a0 = CONCAT44(fVar21 * fVar40 + fVar26 * fVar41 + fStack_204 * fVar42 + fVar31 * fVar43 +
                       fVar35 * fVar44 + fVar39 * fVar45,
                       fVar20 * fVar40 + fVar25 * fVar41 + fStack_208 * fVar42 + fVar30 * fVar43 +
                       fVar34 * fVar44 + fVar38 * fVar45);
  local_a8 = CONCAT44(fVar19 * fVar40 + fVar24 * fVar41 + fStack_20c * fVar42 + fVar29 * fVar43 +
                      fVar33 * fVar44 + fVar37 * fVar45,
                      fVar17 * fVar40 + fVar22 * fVar41 + local_210 * fVar42 + fVar28 * fVar43 +
                      fVar32 * fVar44 + fVar36 * fVar45);
  local_98 = CONCAT44(fVar13 * fVar42 + fVar18 * fVar41 + fVar5 * fVar40 +
                      fVar15 * fVar45 + fVar11 * fVar44 + fVar8 * fVar43,
                      fVar12 * fVar42 + fVar7 * fVar41 + fVar16 * fVar40 +
                      fVar14 * fVar45 + fVar10 * fVar44 + fVar6 * fVar43);
  fVar40 = *(float *)(param_2 + 0x10);
  fVar43 = *(float *)((long)param_2 + 0x84);
  fVar41 = *(float *)(param_2 + 0x11);
  fVar42 = *(float *)((long)param_2 + 0x8c);
  fVar44 = *(float *)(param_2 + 0x12);
  fVar45 = *(float *)((long)param_2 + 0x94);
  uStack_88 = CONCAT44(fVar21 * fVar40 + fVar26 * fVar43 + fStack_204 * fVar41 + fVar31 * fVar42 +
                       fVar35 * fVar44 + fVar39 * fVar45,
                       fVar20 * fVar40 + fVar25 * fVar43 + fStack_208 * fVar41 + fVar30 * fVar42 +
                       fVar34 * fVar44 + fVar38 * fVar45);
  local_80 = CONCAT44(fVar13 * fVar41 + fVar18 * fVar43 + fVar5 * fVar40 +
                      fVar15 * fVar45 + fVar11 * fVar44 + fVar8 * fVar42,
                      fVar12 * fVar41 + fVar7 * fVar43 + fVar16 * fVar40 +
                      fVar14 * fVar45 + fVar10 * fVar44 + fVar6 * fVar42);
  local_90 = CONCAT44(fVar19 * fVar40 + fVar24 * fVar43 + fStack_20c * fVar41 + fVar29 * fVar42 +
                      fVar33 * fVar44 + fVar37 * fVar45,
                      fVar17 * fVar40 + fVar22 * fVar43 + local_210 * fVar41 + fVar28 * fVar42 +
                      fVar32 * fVar44 + fVar36 * fVar45);
  fVar40 = *(float *)(param_2 + 0x13);
  fVar41 = *(float *)((long)param_2 + 0x9c);
  fVar42 = *(float *)(param_2 + 0x14);
  fVar43 = *(float *)((long)param_2 + 0xa4);
  fVar44 = *(float *)(param_2 + 0x15);
  fVar45 = *(float *)((long)param_2 + 0xac);
  uStack_70 = CONCAT44(fVar21 * fVar40 + fVar26 * fVar41 + fStack_204 * fVar42 + fVar31 * fVar43 +
                       fVar35 * fVar44 + fVar39 * fVar45,
                       fVar20 * fVar40 + fVar25 * fVar41 + fStack_208 * fVar42 + fVar30 * fVar43 +
                       fVar34 * fVar44 + fVar38 * fVar45);
  local_78 = CONCAT44(fVar19 * fVar40 + fVar24 * fVar41 + fStack_20c * fVar42 + fVar29 * fVar43 +
                      fVar33 * fVar44 + fVar37 * fVar45,
                      fVar17 * fVar40 + fVar22 * fVar41 + local_210 * fVar42 + fVar28 * fVar43 +
                      fVar32 * fVar44 + fVar36 * fVar45);
  uStack_48 = 6;
  local_68 = CONCAT44(fVar13 * fVar42 + fVar18 * fVar41 + fVar5 * fVar40 +
                      fVar15 * fVar45 + fVar11 * fVar44 + fVar8 * fVar43,
                      fVar12 * fVar42 + fVar7 * fVar41 + fVar16 * fVar40 +
                      fVar14 * fVar45 + fVar10 * fVar44 + fVar6 * fVar43);
  local_118 = &local_f8;
  ppuStack_110 = &local_f0;
  local_108 = auStack_120;
  local_100 = (undefined8 *)local_1b0;
  local_f8 = (undefined8 *)local_1b0;
  local_60 = local_240;
  ppuStack_58 = &local_f0;
  local_50 = local_240;
  FUN_00bff4b8(&local_118);
  *(undefined4 *)(param_1 + 4) = local_1b0[0];
  *(undefined4 *)((long)param_1 + 0x24) = local_198;
  *(undefined4 *)(param_1 + 5) = local_180;
  local_118 = (undefined8 **)local_1b0;
  local_f8 = param_1 + 4;
  local_f0 = &local_f8;
  ppuStack_e8 = &local_118;
  local_e0 = auStack_120;
  local_d8 = param_1 + 4;
  FUN_00bff728(&local_f0);
  return;
}


// ==== 00bfee78  FUN_00bfee78  size=76

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfee78(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  FUN_00bff9c0(param_1 + 0x38,0,0);
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x58) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x60) = 0;
  return;
}


// ==== 00bfeec4  FUN_00bfeec4  size=40

void FUN_00bfeec4(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[7];
  *param_1 = (long)(PTR_DAT_0199db18 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[8] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00bfeeec  FUN_00bfeeec  size=52

void FUN_00bfeeec(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[7];
  *param_1 = (long)(PTR_DAT_0199db18 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[8] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 00bfef20  FUN_00bfef20  size=616

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfef20(float **param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 **local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 **local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  float local_98;
  float **local_90;
  undefined8 **ppuStack_88;
  undefined1 *local_80;
  undefined8 **local_78;
  undefined4 **local_70 [2];
  undefined8 *local_58;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fStack_d4 = (fVar1 + fVar1) * fVar4;
  fVar5 = fVar1 * (fVar1 + fVar1);
  fStack_dc = fVar1 * fVar6 - fVar7 * fVar4;
  fStack_e4 = fVar1 * fVar6 + fVar7 * fVar4;
  local_d0 = fVar1 * fVar7 + fVar6 * fVar4;
  local_e0 = fVar1 * fVar7 - fVar6 * fVar4;
  fStack_cc = fVar2 * fVar7 - fStack_d4;
  fStack_d4 = fVar2 * fVar7 + fStack_d4;
  uStack_110 = 3;
  local_118 = 3;
  local_e8 = 1.0 - (fVar2 * fVar6 + fVar3 * fVar7);
  local_d8 = 1.0 - (fVar5 + fVar3 * fVar7);
  local_c8 = 1.0 - (fVar5 + fVar2 * fVar6);
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 6;
  local_120 = param_1;
  local_108 = param_1;
  local_b8 = &local_90;
  local_b0 = local_70;
  local_a8 = &local_58;
  local_a0 = &local_120;
  local_90 = param_1;
  local_70[0] = (undefined4 **)&local_e8;
  FUN_00bff188(&local_b8);
  local_120 = (undefined4 **)((long)param_1 + 0x54);
  uStack_110 = 3;
  local_118 = 3;
  uStack_f8 = 3;
  local_100 = 3;
  local_f0 = 6;
  local_108 = param_1;
  local_b8 = &local_90;
  local_b0 = local_70;
  local_a8 = &local_58;
  local_a0 = &local_120;
  local_90 = (float **)local_120;
  local_70[0] = (undefined4 **)&local_e8;
  FUN_00bff188(&local_b8);
  fVar3 = param_2[4];
  fVar2 = param_2[5];
  fVar1 = param_2[6];
  local_98 = (local_c8 + fVar3 * fStack_cc * 0.0) - local_d0 * fVar2;
  local_120 = param_1 + 9;
  local_80 = auStack_c0;
  uStack_f8 = _UNK_0040fbe8;
  local_100 = _DAT_0040fbe0;
  uStack_110 = 3;
  local_118 = 3;
  local_f0 = 6;
  local_b8 = (float ***)
             CONCAT44(fVar1 + local_e8 * (fStack_e4 * 0.0 - fVar3 * local_e0),
                      local_e8 + (fVar2 * local_e0 - fVar1 * fStack_e4) * 0.0);
  local_b0 = (undefined4 ***)
             CONCAT44(fStack_dc + (fVar2 * fStack_d4 - fVar1 * local_d8) * 0.0,
                      (fVar3 + fStack_e4 * local_e0 * 0.0) - local_e8 * fVar2);
  local_a8 = (undefined8 **)
             CONCAT44((fStack_d4 + fVar3 * local_d8 * 0.0) - fStack_dc * fVar2,
                      fVar1 + fStack_dc * (local_d8 * 0.0 - fVar3 * fStack_d4));
  local_a0 = (undefined4 ***)
             CONCAT44(fVar1 + local_d0 * (fStack_cc * 0.0 - fVar3 * local_c8),
                      local_d0 + (fVar2 * local_c8 - fVar1 * fStack_cc) * 0.0);
  local_108 = param_1;
  local_90 = (float **)local_70;
  ppuStack_88 = &local_58;
  local_78 = &local_120;
  local_70[0] = local_120;
  local_58 = &local_b8;
  FUN_00bff188(&local_90);
  uStack_110 = 3;
  local_118 = 3;
  local_f0 = 6;
  local_70[0] = (undefined4 **)((ulong)local_70[0] & 0xffffffff00000000);
  uStack_f8 = _UNK_00414db8;
  local_100 = _DAT_00414db0;
  local_120 = (float **)((long)param_1 + 0xc);
  local_108 = param_1;
  local_b8 = &local_90;
  local_b0 = local_70;
  local_a8 = &local_58;
  local_a0 = &local_120;
  local_90 = (float **)((long)param_1 + 0xc);
  FUN_00bff340(&local_b8);
  return;
}


// ==== 00bff188  FUN_00bff188  size=440

void FUN_00bff188(undefined8 *param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  
  puVar11 = (ulong *)param_1[3];
  if ((*puVar11 & 3) == 0) {
    uVar6 = puVar11[2];
    if (0 < (long)uVar6) {
      uVar4 = puVar11[6];
      uVar12 = puVar11[1];
      uVar14 = (ulong)-((uint)*puVar11 >> 2) & 3;
      lVar7 = 0;
      lVar8 = 0;
      uVar10 = 0;
      if ((long)uVar12 <= (long)uVar14) {
        uVar14 = uVar12;
      }
      do {
        uVar15 = uVar14;
        lVar5 = lVar7;
        lVar9 = lVar8;
        if (0 < (long)uVar14) {
          do {
            uVar15 = uVar15 - 1;
            puVar1 = (undefined4 *)(*(long *)param_1[1] + lVar5);
            lVar5 = lVar5 + 4;
            *(undefined4 *)(*(long *)*param_1 + lVar9) = *puVar1;
            lVar9 = lVar9 + 4;
          } while (uVar15 != 0);
        }
        uVar15 = uVar12 - uVar14 & 0xfffffffffffffffc;
        lVar5 = uVar15 + uVar14;
        if (0 < (long)uVar15) {
          lVar9 = uVar14 << 2;
          uVar15 = uVar14;
          do {
            uVar15 = uVar15 + 4;
            puVar2 = (undefined8 *)(*(long *)param_1[1] + lVar7 + lVar9);
            uVar16 = *puVar2;
            puVar3 = (undefined8 *)(*(long *)*param_1 + lVar8 + lVar9);
            puVar3[1] = puVar2[1];
            *puVar3 = uVar16;
            lVar9 = lVar9 + 0x10;
          } while ((long)uVar15 < lVar5);
        }
        for (; lVar5 < (long)uVar12; lVar5 = lVar5 + 1) {
          *(undefined4 *)(*(long *)*param_1 + lVar8 + lVar5 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar5 * 4);
        }
        uVar15 = (long)(uVar14 + ((ulong)(uint)-(int)uVar4 & 3)) % 4;
        uVar10 = uVar10 + 1;
        lVar8 = lVar8 + 0x18;
        uVar14 = uVar12;
        if ((long)uVar15 <= (long)uVar12) {
          uVar14 = uVar15;
        }
        lVar7 = lVar7 + 0xc;
      } while (uVar10 != uVar6);
    }
  }
  else if (0 < (long)puVar11[2]) {
    lVar5 = 0;
    lVar7 = 0;
    lVar8 = 0;
    do {
      if (0 < (long)puVar11[1]) {
        lVar9 = 0;
        do {
          lVar13 = lVar9 * 4;
          lVar9 = lVar9 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar5 + lVar13) =
               *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar13);
          puVar11 = (ulong *)param_1[3];
        } while (lVar9 < (long)puVar11[1]);
      }
      lVar8 = lVar8 + 1;
      lVar7 = lVar7 + 0xc;
      lVar5 = lVar5 + 0x18;
    } while (lVar8 < (long)puVar11[2]);
  }
  return;
}


// ==== 00bff340  FUN_00bff340  size=376

void FUN_00bff340(undefined8 *param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 3) == 0) {
    uVar5 = puVar9[2];
    if (0 < (long)uVar5) {
      uVar2 = puVar9[6];
      uVar10 = puVar9[1];
      uVar11 = (ulong)-((uint)*puVar9 >> 2) & 3;
      lVar4 = 0;
      lVar6 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar11) {
        uVar11 = uVar10;
      }
      do {
        lVar7 = lVar6;
        uVar12 = uVar11;
        if (0 < (long)uVar11) {
          do {
            uVar12 = uVar12 - 1;
            *(undefined4 *)(*(long *)*param_1 + lVar7) = *(undefined4 *)param_1[1];
            lVar7 = lVar7 + 4;
          } while (uVar12 != 0);
        }
        uVar12 = uVar10 - uVar11 & 0xfffffffffffffffc;
        lVar7 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar13 = (uVar11 + lVar4) * 4;
          uVar12 = uVar11;
          do {
            uVar12 = uVar12 + 4;
            lVar3 = *(long *)*param_1;
            uVar1 = *(undefined4 *)param_1[1];
            ((undefined8 *)(lVar3 + lVar13))[1] = CONCAT44(uVar1,uVar1);
            *(undefined8 *)(lVar3 + lVar13) = CONCAT44(uVar1,uVar1);
            lVar13 = lVar13 + 0x10;
          } while ((long)uVar12 < lVar7);
        }
        for (; lVar7 < (long)uVar10; lVar7 = lVar7 + 1) {
          *(undefined4 *)(*(long *)*param_1 + lVar6 + lVar7 * 4) = *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar8 = uVar8 + 1;
        lVar6 = lVar6 + 0x18;
        uVar11 = uVar10;
        if ((long)uVar12 <= (long)uVar10) {
          uVar11 = uVar12;
        }
        lVar4 = lVar4 + 6;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[2]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[1]) {
        lVar7 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + lVar4 + lVar7 * 4) = *(undefined4 *)param_1[1];
          puVar9 = (ulong *)param_1[3];
          lVar7 = lVar7 + 1;
        } while (lVar7 < (long)puVar9[1]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 0x18;
    } while (lVar6 < (long)puVar9[2]);
  }
  return;
}


// ==== 00bff4b8  FUN_00bff4b8  size=624

void FUN_00bff4b8(undefined8 *param_1)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = 0;
  lVar3 = 0x78;
  do {
    pfVar1 = (float *)(param_1[1] + lVar3);
    pfVar4 = *(float **)(param_1[1] + 0x90);
    *(float *)(*(long *)*param_1 + lVar2) =
         pfVar1[-0x1e] + *pfVar4 * (pfVar1[-0x18] + pfVar4[6] * pfVar1[-0x12] * pfVar4[0xc]) +
         pfVar1[-0xc] + pfVar4[0x12] * (pfVar1[-6] + pfVar4[0x18] * *pfVar1 * pfVar4[0x1e]);
    pfVar1 = (float *)(param_1[1] + lVar3);
    lVar5 = *(long *)(param_1[1] + 0x90);
    *(float *)(*(long *)*param_1 + lVar2 + 4) =
         pfVar1[-0x1e] +
         *(float *)(lVar5 + 4) *
         (pfVar1[-0x18] + *(float *)(lVar5 + 0x1c) * pfVar1[-0x12] * *(float *)(lVar5 + 0x34)) +
         pfVar1[-0xc] +
         *(float *)(lVar5 + 0x4c) *
         (pfVar1[-6] + *(float *)(lVar5 + 100) * *pfVar1 * *(float *)(lVar5 + 0x7c));
    pfVar1 = (float *)(param_1[1] + lVar3);
    lVar5 = *(long *)(param_1[1] + 0x90);
    *(float *)(*(long *)*param_1 + lVar2 + 8) =
         pfVar1[-0x1e] +
         *(float *)(lVar5 + 8) *
         (pfVar1[-0x18] + *(float *)(lVar5 + 0x20) * pfVar1[-0x12] * *(float *)(lVar5 + 0x38)) +
         pfVar1[-0xc] +
         *(float *)(lVar5 + 0x50) *
         (pfVar1[-6] + *(float *)(lVar5 + 0x68) * *pfVar1 * *(float *)(lVar5 + 0x80));
    pfVar1 = (float *)(param_1[1] + lVar3);
    lVar5 = *(long *)(param_1[1] + 0x90);
    *(float *)(*(long *)*param_1 + lVar2 + 0xc) =
         pfVar1[-0x1e] +
         *(float *)(lVar5 + 0xc) *
         (pfVar1[-0x18] + *(float *)(lVar5 + 0x24) * pfVar1[-0x12] * *(float *)(lVar5 + 0x3c)) +
         pfVar1[-0xc] +
         *(float *)(lVar5 + 0x54) *
         (pfVar1[-6] + *(float *)(lVar5 + 0x6c) * *pfVar1 * *(float *)(lVar5 + 0x84));
    pfVar1 = (float *)(param_1[1] + lVar3);
    lVar5 = *(long *)(param_1[1] + 0x90);
    *(float *)(*(long *)*param_1 + lVar2 + 0x10) =
         pfVar1[-0x1e] +
         *(float *)(lVar5 + 0x10) *
         (pfVar1[-0x18] + *(float *)(lVar5 + 0x28) * pfVar1[-0x12] * *(float *)(lVar5 + 0x40)) +
         pfVar1[-0xc] +
         *(float *)(lVar5 + 0x58) *
         (pfVar1[-6] + *(float *)(lVar5 + 0x70) * *pfVar1 * *(float *)(lVar5 + 0x88));
    pfVar1 = (float *)(param_1[1] + lVar3);
    lVar6 = *(long *)(param_1[1] + 0x90);
    lVar3 = lVar3 + 4;
    lVar5 = *(long *)*param_1 + lVar2;
    lVar2 = lVar2 + 0x18;
    *(float *)(lVar5 + 0x14) =
         pfVar1[-0x1e] +
         *(float *)(lVar6 + 0x14) *
         (pfVar1[-0x18] + *(float *)(lVar6 + 0x2c) * pfVar1[-0x12] * *(float *)(lVar6 + 0x44)) +
         pfVar1[-0xc] +
         *(float *)(lVar6 + 0x5c) *
         (pfVar1[-6] + *(float *)(lVar6 + 0x74) * *pfVar1 * *(float *)(lVar6 + 0x8c));
  } while (lVar3 != 0x90);
  return;
}


// ==== 00bff728  FUN_00bff728  size=664

void FUN_00bff728(undefined8 *param_1)

{
  *(undefined4 *)(*(long *)*param_1 + 0xc) = *(undefined4 *)(*(long *)param_1[1] + 0x48);
  *(undefined4 *)(*(long *)*param_1 + 0x10) = *(undefined4 *)(*(long *)param_1[1] + 0x60);
  *(undefined4 *)(*(long *)*param_1 + 0x14) = *(undefined4 *)(*(long *)param_1[1] + 0x78);
  *(undefined4 *)(*(long *)*param_1 + 0x18) = *(undefined4 *)(*(long *)param_1[1] + 4);
  *(undefined4 *)(*(long *)*param_1 + 0x1c) = *(undefined4 *)(*(long *)param_1[1] + 0x1c);
  *(undefined4 *)(*(long *)*param_1 + 0x20) = *(undefined4 *)(*(long *)param_1[1] + 0x34);
  *(undefined4 *)(*(long *)*param_1 + 0x24) = *(undefined4 *)(*(long *)param_1[1] + 0x4c);
  *(undefined4 *)(*(long *)*param_1 + 0x28) = *(undefined4 *)(*(long *)param_1[1] + 100);
  *(undefined4 *)(*(long *)*param_1 + 0x2c) = *(undefined4 *)(*(long *)param_1[1] + 0x7c);
  *(undefined4 *)(*(long *)*param_1 + 0x30) = *(undefined4 *)(*(long *)param_1[1] + 8);
  *(undefined4 *)(*(long *)*param_1 + 0x34) = *(undefined4 *)(*(long *)param_1[1] + 0x20);
  *(undefined4 *)(*(long *)*param_1 + 0x38) = *(undefined4 *)(*(long *)param_1[1] + 0x38);
  *(undefined4 *)(*(long *)*param_1 + 0x3c) = *(undefined4 *)(*(long *)param_1[1] + 0x50);
  *(undefined4 *)(*(long *)*param_1 + 0x40) = *(undefined4 *)(*(long *)param_1[1] + 0x68);
  *(undefined4 *)(*(long *)*param_1 + 0x44) = *(undefined4 *)(*(long *)param_1[1] + 0x80);
  *(undefined4 *)(*(long *)*param_1 + 0x48) = *(undefined4 *)(*(long *)param_1[1] + 0xc);
  *(undefined4 *)(*(long *)*param_1 + 0x4c) = *(undefined4 *)(*(long *)param_1[1] + 0x24);
  *(undefined4 *)(*(long *)*param_1 + 0x50) = *(undefined4 *)(*(long *)param_1[1] + 0x3c);
  *(undefined4 *)(*(long *)*param_1 + 0x54) = *(undefined4 *)(*(long *)param_1[1] + 0x54);
  *(undefined4 *)(*(long *)*param_1 + 0x58) = *(undefined4 *)(*(long *)param_1[1] + 0x6c);
  *(undefined4 *)(*(long *)*param_1 + 0x5c) = *(undefined4 *)(*(long *)param_1[1] + 0x84);
  *(undefined4 *)(*(long *)*param_1 + 0x60) = *(undefined4 *)(*(long *)param_1[1] + 0x10);
  *(undefined4 *)(*(long *)*param_1 + 100) = *(undefined4 *)(*(long *)param_1[1] + 0x28);
  *(undefined4 *)(*(long *)*param_1 + 0x68) = *(undefined4 *)(*(long *)param_1[1] + 0x40);
  *(undefined4 *)(*(long *)*param_1 + 0x6c) = *(undefined4 *)(*(long *)param_1[1] + 0x58);
  *(undefined4 *)(*(long *)*param_1 + 0x70) = *(undefined4 *)(*(long *)param_1[1] + 0x70);
  *(undefined4 *)(*(long *)*param_1 + 0x74) = *(undefined4 *)(*(long *)param_1[1] + 0x88);
  *(undefined4 *)(*(long *)*param_1 + 0x78) = *(undefined4 *)(*(long *)param_1[1] + 0x14);
  *(undefined4 *)(*(long *)*param_1 + 0x7c) = *(undefined4 *)(*(long *)param_1[1] + 0x2c);
  *(undefined4 *)(*(long *)*param_1 + 0x80) = *(undefined4 *)(*(long *)param_1[1] + 0x44);
  *(undefined4 *)(*(long *)*param_1 + 0x84) = *(undefined4 *)(*(long *)param_1[1] + 0x5c);
  *(undefined4 *)(*(long *)*param_1 + 0x88) = *(undefined4 *)(*(long *)param_1[1] + 0x74);
  *(undefined4 *)(*(long *)*param_1 + 0x8c) = *(undefined4 *)(*(long *)param_1[1] + 0x8c);
  return;
}


// ==== 00bff9c0  FUN_00bff9c0  size=460

void FUN_00bff9c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 4) * -0x5555555555555555;
  lVar7 = lVar5 - (long)puVar4 >> 4;
  if (uVar9 < (ulong)(lVar7 * -0x5555555555555555) || uVar9 + lVar7 * 0x5555555555555555 == 0) {
    lVar5 = param_1[1] - (long)puVar4 >> 4;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar9 < (ulong)(lVar5 * -0x5555555555555555) || uVar9 + lVar5 * 0x5555555555555555 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        *puVar4 = *param_2;
        uVar6 = param_2[2];
        puVar4[3] = param_2[3];
        puVar4[2] = uVar6;
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)((long)puVar4 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        puVar1 = param_2 + 5;
        param_2 = param_2 + 6;
        *(undefined4 *)(puVar4 + 5) = *(undefined4 *)puVar1;
        puVar4 = puVar4 + 6;
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar5 * -0x5555555555555555) <= uVar9 && uVar9 + lVar5 * 0x5555555555555555 != 0) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        *puVar4 = *puVar2;
        uVar6 = puVar2[2];
        puVar4[3] = puVar2[3];
        puVar4[2] = uVar6;
        uVar6 = puVar2[4];
        *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(puVar2 + 5);
        puVar4[4] = uVar6;
        puVar4 = puVar4 + 6;
        puVar2 = puVar2 + 6;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00bffb70:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x555555555555556) {
    uVar8 = (lVar5 >> 4) * 0x5555555555555556;
    if (uVar9 <= uVar8) {
      uVar9 = uVar8;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)((lVar5 >> 4) * -0x5555555555555555)) {
      uVar9 = 0x555555555555555;
    }
    if (uVar9 < 0x555555555555556) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar9 * 0x30);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar9 * 6;
      if (param_2 != param_3) {
        do {
          *puVar4 = *param_2;
          uVar6 = param_2[2];
          puVar4[3] = param_2[3];
          puVar4[2] = uVar6;
          puVar2 = param_2 + 5;
          uVar6 = param_2[4];
          param_2 = param_2 + 6;
          *(undefined4 *)(puVar4 + 5) = *(undefined4 *)puVar2;
          puVar4[4] = uVar6;
          puVar4 = puVar4 + 6;
        } while (param_2 != param_3);
      }
      goto LAB_00bffb70;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00bffee4  FUN_00bffee4  size=396

undefined4 FUN_00bffee4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  long local_28;
  
  if (*(long *)(param_1 + 0x80) == 0) {
    lVar5 = (**(code **)(**(long **)(param_1 + 0x70) + 0x28))(*(long **)(param_1 + 0x70),0);
    uVar2 = *(undefined8 *)(param_1 + 0x80);
    pcVar3 = *(code **)(param_1 + 0x88);
    pcVar1 = (code *)0x0;
    if (lVar5 != 0) {
      pcVar1 = FUN_00c005a8;
    }
    *(long *)(param_1 + 0x80) = lVar5;
    *(code **)(param_1 + 0x88) = pcVar1;
    if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00bfff38 to 00bfff3f has its CatchHandler @ 00c00078 */
      (*pcVar3)(uVar2);
      lVar5 = *(long *)(param_1 + 0x80);
    }
    if (lVar5 == 0) {
      if ((PTR_PTR_0199db28[0x10] & 0xf) != 0) {
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199db28,*(undefined8 *)(PTR_PTR_0199db28 + 8),
                           "Failed to obtain a CalibrationProducer instance",0x2f);
      }
      return 3;
    }
  }
  FUN_00d31dfc(&local_28,param_2,param_3,param_4);
  if (local_28 == 0) {
    if ((PTR_PTR_0199db28[0x10] & 0xf) != 0) {
                    /* try { // try from 00bfffe0 to 00bffff3 has its CatchHandler @ 00c00070 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199db28,*(undefined8 *)(PTR_PTR_0199db28 + 8),
                         "Failed to serialize calibration data!",0x25);
    }
    uVar6 = 2;
    lVar5 = local_28;
  }
  else {
                    /* try { // try from 00bfff78 to 00bfff7b has its CatchHandler @ 00c0007c */
    iVar4 = (**(code **)**(undefined8 **)(param_1 + 0x80))
                      (*(undefined8 **)(param_1 + 0x80),*(undefined8 *)(local_28 + 0x10),
                       *(undefined8 *)(local_28 + 0x20));
    if (iVar4 == 0) {
      uVar6 = 0;
      lVar5 = local_28;
    }
    else {
      if ((PTR_PTR_0199db28[0x10] & 0xf) != 0) {
                    /* try { // try from 00bfff98 to 00bfffb3 has its CatchHandler @ 00c00074 */
        FUN_006e48d0(PTR_PTR_0199db28,1,"Failed to write calibration: {}!",0x20,(long)iVar4);
      }
      uVar6 = 3;
      lVar5 = local_28;
    }
  }
  if (lVar5 != 0) {
    local_28 = 0;
    FUN_014cb7d8(lVar5);
    FUN_014cb2e8(lVar5);
  }
  return uVar6;
}


// ==== 00c000a4  FUN_00c000a4  size=128

void FUN_00c000a4(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_0199db38;
  lVar2 = param_1[0x10];
  pcVar3 = (code *)param_1[0x11];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00c000d0 to 00c000d3 has its CatchHandler @ 00c00124 */
    (*pcVar3)(lVar2);
  }
  plVar4 = (long *)param_1[0xf];
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    FUN_00c004bc(param_1);
    return;
  }
  FUN_00c004bc(param_1);
  return;
}


// ==== 00c00128  FUN_00c00128  size=248

void FUN_00c00128(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  code *pcVar3;
  long *plVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  puVar1 = PTR_DAT_0199db38;
  lVar2 = param_1[0x10];
  pcVar3 = (code *)param_1[0x11];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (pcVar3 != (code *)0x0) {
                    /* try { // try from 00c00158 to 00c0015b has its CatchHandler @ 00c00220 */
    (*pcVar3)(lVar2);
  }
  plVar4 = (long *)param_1[0xf];
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  *param_1 = (long)(PTR_DAT_0199db40 + 0x10);
  FUN_00c00564(param_1 + 7,param_1[8]);
  pvVar5 = (void *)param_1[4];
  if (pvVar5 != (void *)0x0) {
    pvVar7 = pvVar5;
    pvVar6 = (void *)param_1[5];
    if ((void *)param_1[5] != pvVar5) {
      do {
        if ((*(byte *)((long)pvVar6 + -0x20) & 1) != 0) {
          free(*(void **)((long)pvVar6 + -0x10));
        }
        plVar4 = *(long **)((long)pvVar6 + -0x80);
        pvVar7 = (void *)((long)pvVar6 + -0x80);
        *(undefined8 *)((long)pvVar6 + -0x80) = 0;
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 8))();
        }
        pvVar6 = pvVar7;
      } while (pvVar5 != pvVar7);
      pvVar7 = (void *)param_1[4];
    }
    param_1[5] = (long)pvVar5;
    free(pvVar7);
  }
  free(param_1);
  return;
}


// ==== 00c00224  FUN_00c00224  size=132

void FUN_00c00224(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_30 [8];
  undefined1 **local_28;
  undefined1 *local_18;
  
  puVar2 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_019c52a8 != -1) {
    local_28 = &local_18;
    local_18 = auStack_30;
    FUN_01910c60(&DAT_019c52a8,&local_28,FUN_00c002a8);
  }
  uVar1 = DAT_019c52b0;
  dlerror();
  uVar1 = dlsym(uVar1,"createCalibrationManager");
  *puVar2 = uVar1;
  return;
}


