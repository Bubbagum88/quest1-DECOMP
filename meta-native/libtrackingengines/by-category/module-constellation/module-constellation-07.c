// module-constellation part 7 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007cbaf0  FUN_007cbaf0  [none]
//   007cbd70  FUN_007cbd70  [none]
//   007cbe90  FUN_007cbe90  [none]
//   007cbf34  FUN_007cbf34  [none]
//   007cc284  FUN_007cc284  [none]
//   007cc694  FUN_007cc694  [none]
//   007cc830  FUN_007cc830  [none]
//   007ccc40  FUN_007ccc40  [none]
//   007ccdbc  FUN_007ccdbc  [none]
//   007ccee8  FUN_007ccee8  [none]
//   007cd128  FUN_007cd128  [none]
//   007cd300  FUN_007cd300  [none]
//   007cd720  FUN_007cd720  [none]
//   007cd914  FUN_007cd914  [none]
//   007ce4b4  FUN_007ce4b4  [none]
//   00859d30  FUN_00859d30  [none]
//   00859d38  FUN_00859d38  [none]
//   0085a2b4  FUN_0085a2b4  [none]
//   0085a460  FUN_0085a460  [none]
//   0085a4f8  FUN_0085a4f8  [none]
//   0085ae4c  FUN_0085ae4c  [none]
//   0085c050  FUN_0085c050  [none]
//   0085c1a4  FUN_0085c1a4  [none]
//   0085c4c0  FUN_0085c4c0  [none]
//   0085c644  FUN_0085c644  [none]
//   0085c9dc  FUN_0085c9dc  [none]
//   0085cb40  FUN_0085cb40  [none]
//   0085cc50  FUN_0085cc50  [none]
//   0085cd68  FUN_0085cd68  [none]
//   0085ceac  FUN_0085ceac  [none]
//   0085cfc4  FUN_0085cfc4  [none]
//   0085d094  FUN_0085d094  [none]
//   0085d8e0  FUN_0085d8e0  [none]
//   0085da94  FUN_0085da94  [none]
//   0085e37c  FUN_0085e37c  [none]

// ==== 007cbaf0  FUN_007cbaf0  size=568

void FUN_007cbaf0(undefined8 param_1,long *param_2,int *param_3)

{
  double *pdVar1;
  double *pdVar2;
  undefined1 uVar3;
  long lVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 *local_e0;
  undefined1 *local_d8;
  undefined1 *local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 *local_b8;
  undefined4 local_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  double dStack_98;
  double local_90;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  int local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_c8 = (undefined1 *)0x0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = (undefined1 *)0x0;
  local_e0 = (undefined1 *)0x0;
  local_d8 = (undefined1 *)0x0;
  local_d0 = (undefined1 *)0x0;
  pdVar2 = (double *)param_2[1];
  fVar5 = fStack_a8;
  fVar7 = fStack_ac;
  uVar6 = local_b0;
  for (pdVar1 = (double *)*param_2; pdVar1 != pdVar2; pdVar1 = pdVar1 + 9) {
    fStack_a8 = (float)*param_3;
    if (0x7f < (int)fStack_a8) {
      local_b0 = 0x3aa59f;
      fStack_ac = 0.0;
      uStack_a4 = 0;
      local_a0 = "static_cast<int>(std::numeric_limits<std::int8_t>::max())";
      dStack_98 = 6.27463370218383e-322;
                    /* try { // try from 007cbd08 to 007cbd23 has its CatchHandler @ 007cbd34 */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("frameId <= static_cast<int>(std::numeric_limits<std::int8_t>::max())",&local_b0,
                   &DAT_0040e0d9,0);
    }
    fVar9 = *(float *)((long)pdVar1 + 0x44);
    fStack_ac = (float)*pdVar1;
    fVar11 = (float)pdVar1[1];
    iVar8 = (int)*(float *)((long)pdVar1 + 0x3c);
    fVar10 = fVar9 * 0.0;
    uVar3 = SUB41(fStack_a8,0);
    local_b0._1_3_ = (undefined3)((uint)uVar6 >> 8);
    fStack_a8 = fVar11;
    if (*(int *)(pdVar1 + 7) == 1) {
      local_a0 = (char *)(double)(float)pdVar1[2];
      dStack_98 = (double)(float)pdVar1[3];
      local_90 = (double)(float)pdVar1[4];
      local_b0 = CONCAT31(local_b0._1_3_,uVar3);
      if (local_d8 < local_d0) {
        *local_d8 = uVar3;
        *(ulong *)(local_d8 + 4) = CONCAT44(fVar11,fStack_ac);
        *(double *)(local_d8 + 0x20) = local_90;
        *(double *)(local_d8 + 0x18) = dStack_98;
        *(char **)(local_d8 + 0x10) = local_a0;
        *(ulong *)(local_d8 + 0x38) = CONCAT44(fVar9,fVar10);
        *(ulong *)(local_d8 + 0x30) = CONCAT44(fVar10,fVar9);
        *(int *)(local_d8 + 0x40) = iVar8;
        local_d8 = local_d8 + 0x50;
        uVar6 = local_b0;
        fVar7 = fStack_ac;
        local_80 = fVar9;
        fStack_7c = fVar10;
        fStack_78 = fVar10;
        fStack_74 = fVar9;
        local_70 = iVar8;
      }
      else {
                    /* try { // try from 007cbc80 to 007cbc8b has its CatchHandler @ 007cbd2c */
        local_80 = fVar9;
        fStack_7c = fVar10;
        fStack_78 = fVar10;
        fStack_74 = fVar9;
        local_70 = iVar8;
        FUN_007ccc40(&local_e0,&local_b0);
        uVar6 = local_b0;
        fVar7 = fStack_ac;
      }
    }
    else {
      fStack_a8 = fVar5;
      if (*(int *)(pdVar1 + 7) == 2) {
        local_a0 = (char *)(double)(float)pdVar1[2];
        dStack_98 = (double)(float)pdVar1[3];
        local_90 = (double)(float)pdVar1[4];
        local_b0 = CONCAT31(local_b0._1_3_,uVar3);
        if (local_c0 < local_b8) {
          *local_c0 = uVar3;
          *(ulong *)(local_c0 + 4) = CONCAT44(fVar11,fStack_ac);
          *(double *)(local_c0 + 0x20) = local_90;
          *(double *)(local_c0 + 0x18) = dStack_98;
          *(char **)(local_c0 + 0x10) = local_a0;
          *(ulong *)(local_c0 + 0x38) = CONCAT44(fVar9,fVar10);
          *(ulong *)(local_c0 + 0x30) = CONCAT44(fVar10,fVar9);
          *(int *)(local_c0 + 0x40) = iVar8;
          local_c0 = local_c0 + 0x50;
          uVar6 = local_b0;
          fVar7 = fStack_ac;
          fStack_a8 = fVar11;
          local_80 = fVar9;
          fStack_7c = fVar10;
          fStack_78 = fVar10;
          fStack_74 = fVar9;
          local_70 = iVar8;
        }
        else {
                    /* try { // try from 007cbc08 to 007cbc13 has its CatchHandler @ 007cbd30 */
          fStack_a8 = fVar11;
          local_80 = fVar9;
          fStack_7c = fVar10;
          fStack_78 = fVar10;
          fStack_74 = fVar9;
          local_70 = iVar8;
          FUN_007ccc40(&local_c8,&local_b0);
          uVar6 = local_b0;
          fVar7 = fStack_ac;
        }
      }
    }
    fStack_ac = fVar7;
    local_b0 = uVar6;
    fVar5 = fStack_a8;
    fVar7 = fStack_ac;
    uVar6 = local_b0;
  }
                    /* try { // try from 007cbc90 to 007cbc9f has its CatchHandler @ 007cbd28 */
  local_b0 = uVar6;
  fStack_ac = fVar7;
  fStack_a8 = fVar5;
  FUN_007cbd70(param_1,&local_c8,&local_e0);
  if (local_e0 != (undefined1 *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_c8 != (undefined1 *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007cbd70  FUN_007cbd70  size=220

void FUN_007cbd70(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lVar2 = *param_2;
  lVar3 = param_2[1];
  uVar4 = (lVar3 - lVar2 >> 4) * -0x3333333333333333 +
          (param_3[1] - *param_3 >> 4) * -0x3333333333333333;
  if (uVar4 == 0) {
    lVar1 = 0;
  }
  else {
    if (0x333333333333333 < uVar4) {
                    /* try { // try from 007cbe40 to 007cbe4b has its CatchHandler @ 007cbe54 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 007cbddc to 007cbde3 has its CatchHandler @ 007cbe54 */
    lVar1 = FUN_0068b3fc((param_3[1] - *param_3) + (lVar3 - lVar2));
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + uVar4 * 0x50;
    lVar2 = *param_2;
    lVar3 = param_2[1];
  }
                    /* try { // try from 007cbe00 to 007cbe07 has its CatchHandler @ 007cbe50 */
  FUN_007cc830(param_1,lVar1,lVar2,lVar3);
  *(int *)(param_1 + 6) = (int)((ulong)(param_1[1] - *param_1) >> 4) * -0x33333333;
                    /* try { // try from 007cbe28 to 007cbe2f has its CatchHandler @ 007cbe4c */
  FUN_007cc830(param_1,param_1[1],*param_3,param_3[1]);
  return;
}


// ==== 007cbe90  FUN_007cbe90  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007cbe90(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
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
  param_1[4] = 0;
  param_1[3] = 0;
  uVar1 = _DAT_00412b60;
  param_1[8] = _UNK_00412b68;
  param_1[7] = uVar1;
  uVar2 = _UNK_00412f68;
  uVar1 = _DAT_00412f60;
  param_1[2] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[6] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3eb0c6f7a0b5ed8d;
  *param_1 = 0x3eb0c6f7a0b5ed8d;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0x1b] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x15] = 0x3f1a36e2eb1c432d;
  param_1[0x1d] = uVar2;
  param_1[0x1c] = uVar1;
  param_1[0x23] = 0x3f1a36e2eb1c432d;
  return;
}


// ==== 007cbf34  FUN_007cbf34  size=848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007cbf34(undefined1 *param_1,long param_2,double *param_3)

{
  double dVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  undefined8 **local_4c0;
  undefined8 **ppuStack_4b8;
  undefined1 **local_4b0;
  undefined1 **local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined1 *local_490;
  undefined8 **ppuStack_488;
  undefined1 *local_480;
  undefined8 **ppuStack_478;
  undefined8 auStack_3e8 [15];
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double dStack_80;
  double local_78;
  undefined8 *local_70 [2];
  undefined1 auStack_60 [8];
  undefined1 **local_58;
  
  local_b0 = param_3[4];
  dStack_c8 = param_3[3];
  local_98 = param_3[5];
  dVar3 = param_3[9];
  dVar1 = param_3[10];
  local_b8 = param_3[1];
  local_d0 = *param_3;
  dStack_a8 = param_3[7];
  local_c0 = param_3[6];
  local_a0 = param_3[2];
  local_90 = param_3[8];
  dVar4 = param_3[0xb];
  local_88 = -(dStack_c8 * dVar1 + local_d0 * dVar3 + local_c0 * dVar4);
  dStack_80 = -(local_b0 * dVar1 + local_b8 * dVar3 + dStack_a8 * dVar4);
  local_78 = -(local_98 * dVar1 + dVar3 * local_a0 + dVar4 * local_90);
  FUN_00751850(&local_250,param_2 + 0x10);
  uStack_128 = uStack_248;
  local_130 = local_250;
  uStack_118 = uStack_238;
  uStack_120 = local_240;
  uStack_108 = uStack_228;
  local_110 = local_230;
  uStack_f8 = local_218;
  uStack_100 = local_220;
  local_f0 = uStack_210;
  uStack_e0 = *(undefined8 *)(param_2 + 0x38);
  local_e8 = *(undefined8 *)(param_2 + 0x30);
  local_d8 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x30) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *param_1 = *(undefined1 *)(param_2 + 0x1ac);
  param_1[1] = *(undefined1 *)(param_2 + 0x1ad);
  param_1[2] = *(undefined1 *)(param_2 + 0x1af);
  param_1[3] = *(undefined1 *)(param_2 + 0x1b0);
  uVar2 = *(undefined8 *)(param_2 + 0x1b4);
  *(float *)(param_1 + 0x2fc) = (float)(local_b0 + local_b8 * 0.0 + dStack_a8 * 0.0);
  uVar2 = NEON_scvtf(uVar2,4);
  *(float *)(param_1 + 0x2f8) = (float)(dStack_c8 + local_d0 * 0.0 + local_c0 * 0.0);
  *(float *)(param_1 + 0x300) = (float)(local_98 + local_a0 * 0.0 + local_90 * 0.0);
  *(undefined8 *)(param_1 + 4) = uVar2;
  dVar1 = *(double *)(param_2 + 0x1a0);
  local_58 = (undefined1 **)(param_2 + 0x70);
  local_4c0 = (undefined8 **)&local_370;
  uStack_228 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_160 = 0;
  uStack_180 = 0;
  local_188 = 0;
  uStack_190 = 0;
  uStack_1b0 = 0;
  local_1b8 = 0;
  uStack_1c0 = 0;
  local_1c8 = 0;
  uStack_1d0 = 0;
  local_1d8 = 0;
  local_1f8 = 0;
  uStack_200 = 0;
  local_208 = 0;
  local_230 = 0;
  uStack_238 = 0;
  local_220 = 0;
  local_240 = 0;
  local_250 = 0x3eb0c6f7a0b5ed8d;
  uStack_248 = 0;
  uStack_210 = _UNK_00412b68;
  local_218 = _DAT_00412b60;
  local_168 = _UNK_00412f68;
  uStack_170 = _DAT_00412f60;
  uStack_1e0 = 0x3eb0c6f7a0b5ed8d;
  local_1a8 = 0x3f1a36e2eb1c432d;
  local_138 = 0x3f1a36e2eb1c432d;
  local_1e8 = 0;
  uStack_1f0 = 0;
  local_178 = 0;
  local_198 = 0;
  uStack_1a0 = 0;
  local_140 = 0;
  local_148 = 0;
  *(ulong *)(param_1 + 0x310) =
       CONCAT44((float)*(double *)(param_2 + 0x198),(float)*(double *)(param_2 + 400));
  *(float *)(param_1 + 0x318) = (float)dVar1;
  local_370 = *(undefined8 **)(param_2 + 0x70);
  uStack_368 = *(undefined8 *)(param_2 + 0xa0);
  local_360 = *(undefined8 *)(param_2 + 0xd0);
  local_490 = (undefined1 *)&local_4c0;
  ppuStack_488 = &local_58;
  local_480 = auStack_60;
  ppuStack_478 = local_70;
  local_70[0] = local_4c0;
  FUN_00708488(&local_490);
  FUN_015cafe8(&local_d0,&local_130,&local_250,&local_370,param_1 + 0x10,param_1 + 0x70);
  if (!NAN(*(double *)(param_1 + 0x118))) {
    local_490 = *(undefined1 **)(param_1 + 0x70);
    ppuStack_488 = *(undefined8 ***)(param_1 + 0xa0);
    local_480 = *(undefined1 **)(param_1 + 0xd0);
    local_4c0 = &local_58;
    ppuStack_4b8 = local_70;
    local_4b0 = (undefined1 **)auStack_60;
    local_4a8 = &local_490;
    local_70[0] = (undefined8 *)(param_1 + 0x70);
    local_58 = &local_490;
    FUN_00708488(&local_4c0);
    local_4c0 = (undefined8 **)auStack_3e8;
    local_498 = 6;
    uStack_4a0 = 3;
    local_4a8 = (undefined1 **)0x3;
    local_4b0 = &local_490;
    FUN_007ccdbc(param_1 + 0x2b0,&local_4c0,local_70);
    if (!NAN(*(double *)(param_1 + 0x70))) {
      local_4c0 = (undefined8 **)&local_490;
      FUN_007ccee8(param_1 + 400,&local_4c0,local_70);
    }
  }
  return;
}


// ==== 007cc284  FUN_007cc284  size=1040

void FUN_007cc284(undefined8 *param_1,undefined8 *param_2,double *param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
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
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double local_160;
  double local_158;
  double dStack_150;
  double local_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double dStack_120;
  double local_118;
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
  
  *param_1 = 0xbff0000000000000;
  param_1[7] = &DAT_7fefffffffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0xffffffff;
  param_1[0xb] = 0x4024000000000000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0x4024000000000000;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0x4024000000000000;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0x4024000000000000;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x27] = 0x4024000000000000;
  param_1[0x2e] = 0x4024000000000000;
  param_1[5] = 0x7ff8000000000000;
  param_1[4] = 0x7ff8000000000000;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[6] = 0x7ff8000000000000;
  param_1[3] = 0x7ff8000000000000;
  param_1[2] = param_1[5];
  param_1[1] = param_1[4];
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x38] = 0x7ff8000000000000;
  param_1[0x37] = 0x7ff8000000000000;
  param_1[0x3a] = 0x7ff8000000000000;
  param_1[0x39] = 0x7ff8000000000000;
  param_1[0x3c] = 0x7ff8000000000000;
  param_1[0x3b] = 0x7ff8000000000000;
  param_1[0x3d] = 0x7ff8000000000000;
  param_1[0x3e] = 0;
  uVar5 = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)((long)param_1 + 0x51) = uVar5;
  *(undefined1 *)(param_1 + 10) = uVar5;
  dVar15 = *param_3;
  dVar16 = param_3[1];
  dVar22 = (double)param_2[6];
  dVar21 = (double)param_2[5];
  dVar29 = param_3[4];
  dVar30 = param_3[5];
  dVar31 = param_3[6];
  dVar32 = param_3[7];
  dVar20 = (double)param_2[3];
  dVar19 = (double)param_2[2];
  dVar26 = (double)param_2[7];
  dVar27 = param_3[2];
  dVar28 = param_3[3];
  dVar33 = (double)param_2[0xc];
  dVar35 = (double)param_2[0xd];
  dVar25 = (double)param_2[4];
  dVar18 = (double)param_2[10];
  dVar34 = (double)param_2[0xb];
  dVar24 = (double)param_2[9];
  dVar23 = (double)param_2[8];
  dVar17 = param_3[8];
  local_170 = dVar21 * dVar16 + dVar19 * dVar15 + dVar23 * dVar27;
  dStack_168 = dVar22 * dVar16 + dVar20 * dVar15 + dVar24 * dVar27;
  local_160 = dVar16 * dVar26 + dVar25 * dVar15 + dVar18 * dVar27;
  local_158 = dVar21 * dVar29 + dVar19 * dVar28 + dVar23 * dVar30;
  dStack_150 = dVar22 * dVar29 + dVar20 * dVar28 + dVar24 * dVar30;
  local_148 = dVar26 * dVar29 + dVar28 * dVar25 + dVar30 * dVar18;
  local_140 = dVar21 * dVar32 + dVar19 * dVar31 + dVar23 * dVar17;
  dStack_138 = dVar22 * dVar32 + dVar20 * dVar31 + dVar24 * dVar17;
  dVar19 = dVar26 * dVar32 + dVar31 * dVar25 + dVar17 * dVar18;
  dStack_128 = param_3[9] + dVar16 * dVar33 + dVar34 * dVar15 + dVar35 * dVar27;
  dStack_120 = param_3[10] + dVar29 * dVar33 + dVar34 * dVar28 + dVar35 * dVar30;
  dVar17 = dVar32 * dVar33 + dVar34 * dVar31 + dVar35 * dVar17 + param_3[0xb];
  local_130 = dVar19;
  local_118 = dVar17;
  dVar15 = (double)FUN_007cf2b4(&local_170);
  dVar16 = dVar17 * dVar17 + dVar15 * dVar15 + dVar19 * dVar19;
  if (dVar16 <= 0.0) {
    dStack_178 = 0.0;
    local_180 = 1.0;
  }
  else {
    dVar16 = SQRT(dVar16);
    sincos(dVar16 * 0.5,&dStack_178,&local_180);
    dStack_178 = dStack_178 / dVar16;
  }
  param_1[0x37] = dVar15 * dStack_178;
  param_1[0x38] = dVar17 * dStack_178;
  param_1[0x39] = dVar19 * dStack_178;
  param_1[0x3a] = local_180;
  param_1[0x3c] = dStack_120;
  param_1[0x3b] = dStack_128;
  param_1[0x3d] = local_118;
  param_1[7] = *param_2;
  lVar7 = param_2[0x22];
  if (lVar7 * 0x28 == 0) {
    *(undefined4 *)((long)param_1 + 0x44) = 0;
    iVar11 = 0;
    goto LAB_007cc5fc;
  }
  uVar8 = lVar7 * 0x28 - 0x28;
  puVar6 = param_2 + 0xe;
  iVar10 = 0;
  puVar9 = puVar6;
  if (uVar8 < 0x50) {
LAB_007cc538:
    do {
      plVar13 = puVar9 + 1;
      plVar1 = puVar9 + 2;
      puVar9 = puVar9 + 5;
      if (*plVar1 != *plVar13) {
        iVar10 = iVar10 + 1;
      }
    } while (param_2 + lVar7 * 5 + 0xe != puVar9);
  }
  else {
    uVar8 = uVar8 / 0x28 + 1;
    uVar12 = uVar8 & 0xffffffffffffffe;
    iVar11 = 0;
    plVar13 = param_2 + 0x15;
    uVar14 = uVar12;
    do {
      plVar1 = plVar13 + -6;
      plVar3 = plVar13 + -5;
      plVar2 = plVar13 + -1;
      lVar4 = *plVar13;
      plVar13 = plVar13 + 10;
      if (*plVar3 != *plVar1) {
        iVar10 = iVar10 + 1;
      }
      if (lVar4 != *plVar2) {
        iVar11 = iVar11 + 1;
      }
      uVar14 = uVar14 - 2;
    } while (uVar14 != 0);
    iVar10 = iVar11 + iVar10;
    puVar9 = puVar6 + uVar12 * 5;
    if (uVar8 != uVar12) goto LAB_007cc538;
  }
  uVar8 = lVar7 * 0x28 - 0x28;
  iVar11 = 0;
  *(int *)((long)param_1 + 0x44) = iVar10;
  if (0x4f < uVar8) {
    uVar8 = uVar8 / 0x28 + 1;
    uVar12 = uVar8 & 0xffffffffffffffe;
    iVar10 = 0;
    puVar6 = puVar6 + uVar12 * 5;
    plVar13 = param_2 + 0x15;
    uVar14 = uVar12;
    do {
      plVar1 = plVar13 + -1;
      lVar4 = *plVar13;
      plVar2 = plVar13 + -6;
      plVar3 = plVar13 + -5;
      uVar14 = uVar14 - 2;
      plVar13 = plVar13 + 10;
      iVar11 = iVar11 + (int)((ulong)(*plVar3 - *plVar2) >> 2);
      iVar10 = iVar10 + (int)((ulong)(lVar4 - *plVar1) >> 2);
    } while (uVar14 != 0);
    iVar11 = iVar10 + iVar11;
    if (uVar8 == uVar12) goto LAB_007cc5fc;
  }
  do {
    plVar13 = puVar6 + 1;
    plVar1 = puVar6 + 2;
    puVar6 = puVar6 + 5;
    iVar11 = iVar11 + (int)((ulong)(*plVar1 - *plVar13) >> 2);
  } while (param_2 + lVar7 * 5 + 0xe != puVar6);
LAB_007cc5fc:
  *(int *)(param_1 + 8) = iVar11;
  FUN_015b97f4(&local_170,param_2 + 0x23,param_3);
  param_1[0xc] = dStack_168;
  param_1[0xb] = local_170;
  param_1[0xe] = local_158;
  param_1[0xd] = local_160;
  param_1[0x10] = local_148;
  param_1[0xf] = dStack_150;
  param_1[0x12] = dStack_138;
  param_1[0x11] = local_140;
  param_1[0x14] = dStack_128;
  param_1[0x13] = local_130;
  param_1[0x16] = local_118;
  param_1[0x15] = dStack_120;
  param_1[0x18] = uStack_108;
  param_1[0x17] = local_110;
  param_1[0x1a] = uStack_f8;
  param_1[0x19] = uStack_100;
  param_1[0x1c] = uStack_e8;
  param_1[0x1b] = local_f0;
  param_1[0x1e] = uStack_d8;
  param_1[0x1d] = uStack_e0;
  param_1[0x20] = uStack_c8;
  param_1[0x1f] = local_d0;
  param_1[0x22] = uStack_b8;
  param_1[0x21] = uStack_c0;
  param_1[0x24] = uStack_a8;
  param_1[0x23] = local_b0;
  param_1[0x26] = uStack_98;
  param_1[0x25] = uStack_a0;
  param_1[0x28] = uStack_88;
  param_1[0x27] = local_90;
  param_1[0x2a] = uStack_78;
  param_1[0x29] = uStack_80;
  param_1[0x2c] = uStack_68;
  param_1[0x2b] = local_70;
  param_1[0x2e] = uStack_58;
  param_1[0x2d] = uStack_60;
  param_1[0x3e] = (long)*(int *)(param_2 + 0x47);
  return;
}


// ==== 007cc694  FUN_007cc694  size=380

void FUN_007cc694(long *param_1,long param_2)

{
  size_t __n;
  short *psVar1;
  void *__s;
  undefined4 *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar8 = *(ulong *)(param_2 + 0x110);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar8 != 0) {
    if (0x54741fab8be054 < uVar8) {
                    /* try { // try from 007cc808 to 007cc80f has its CatchHandler @ 007cc810 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 007cc6d8 to 007cc6df has its CatchHandler @ 007cc810 */
    __s = (void *)FUN_0068b3fc(uVar8 * 0x308);
    __n = ((uVar8 * 0x308 - 0x308) / 0x308) * 0x308 + 0x308;
    *param_1 = (long)__s;
    param_1[2] = (long)((long)__s + uVar8 * 0x308);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
    if (__n != 0) {
      uVar8 = 0;
      do {
        lVar3 = param_2 + 0x70 + uVar8 * 0x28;
        plVar4 = (long *)(lVar3 + 8);
        plVar5 = (long *)(lVar3 + 0x10);
        *(int *)((long)__s + uVar8 * 0x308) = (int)((ulong)(*plVar5 - *plVar4) >> 2);
        lVar3 = *plVar4;
        if (*plVar5 != lVar3) {
          lVar6 = 0;
          uVar7 = 0;
          puVar2 = (undefined4 *)((long)__s + uVar8 * 0x308 + 0x10);
          do {
            psVar1 = (short *)(lVar3 + lVar6);
            uVar7 = uVar7 + 1;
            lVar6 = lVar6 + 4;
            puVar2[-2] = (int)*psVar1;
            puVar2[-1] = (int)psVar1[1];
            *puVar2 = *(undefined4 *)(param_2 + 0x70 + uVar8 * 0x28 + 0x20);
            lVar3 = *plVar4;
            puVar2 = puVar2 + 3;
          } while (uVar7 < (ulong)(*plVar5 - lVar3 >> 2));
        }
        __s = (void *)*param_1;
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)((param_1[1] - (long)__s >> 3) * -0x5c5f02a3a0fd5c5f));
    }
  }
  return;
}


// ==== 007cc830  FUN_007cc830  size=1040

undefined1 * FUN_007cc830(long *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  void *__ptr;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (0 < (long)param_4 - (long)param_3) {
    puVar6 = (undefined1 *)param_1[1];
    lVar13 = *param_1;
    lVar2 = (long)param_4 - (long)param_3 >> 4;
    lVar14 = lVar2 * -0x3333333333333333;
    lVar11 = param_1[2] - (long)puVar6 >> 4;
    lVar3 = (long)param_2 - lVar13 >> 4;
    if (lVar14 + lVar11 * 0x3333333333333333 == 0 || lVar14 < lVar11 * -0x3333333333333333) {
      lVar11 = (long)puVar6 - (long)param_2 >> 4;
      puVar4 = puVar6;
      if (lVar14 + lVar11 * 0x3333333333333333 != 0 && lVar11 * -0x3333333333333333 <= lVar14) {
        for (puVar12 = param_3 + lVar11 * 0x10; puVar12 != param_4; puVar12 = puVar12 + 0x50) {
          *puVar4 = *puVar12;
          *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(puVar12 + 4);
          uVar15 = *(undefined8 *)(puVar12 + 0x18);
          uVar17 = *(undefined8 *)(puVar12 + 0x10);
          *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)(puVar12 + 0x20);
          *(undefined8 *)(puVar4 + 0x18) = uVar15;
          *(undefined8 *)(puVar4 + 0x10) = uVar17;
          uVar17 = *(undefined8 *)(puVar12 + 0x30);
          *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)(puVar12 + 0x38);
          *(undefined8 *)(puVar4 + 0x30) = uVar17;
          *(undefined4 *)(puVar4 + 0x40) = *(undefined4 *)(puVar12 + 0x40);
          puVar4 = puVar4 + 0x50;
        }
        param_1[1] = (long)puVar4;
        param_4 = param_3 + lVar11 * 0x10;
        if ((long)puVar6 - (long)param_2 < 1) {
          return param_2;
        }
      }
      puVar10 = puVar4;
      for (puVar12 = puVar4 + lVar2 * -0x10; puVar12 < puVar6; puVar12 = puVar12 + 0x50) {
        *puVar10 = *puVar12;
        *(undefined8 *)(puVar10 + 4) = *(undefined8 *)(puVar12 + 4);
        uVar15 = *(undefined8 *)(puVar12 + 0x18);
        uVar17 = *(undefined8 *)(puVar12 + 0x10);
        *(undefined8 *)(puVar10 + 0x20) = *(undefined8 *)(puVar12 + 0x20);
        *(undefined8 *)(puVar10 + 0x18) = uVar15;
        *(undefined8 *)(puVar10 + 0x10) = uVar17;
        uVar17 = *(undefined8 *)(puVar12 + 0x30);
        *(undefined8 *)(puVar10 + 0x38) = *(undefined8 *)(puVar12 + 0x38);
        *(undefined8 *)(puVar10 + 0x30) = uVar17;
        *(undefined4 *)(puVar10 + 0x40) = *(undefined4 *)(puVar12 + 0x40);
        puVar10 = puVar10 + 0x50;
      }
      param_1[1] = (long)puVar10;
      if ((long)puVar4 - (long)(param_2 + lVar2 * 0x10) != 0) {
        lVar11 = (long)puVar4 - (long)(param_2 + lVar2 * 0x10) >> 4;
        lVar2 = 0;
        do {
          lVar14 = lVar13 + (lVar3 * -0x3333333333333333 + lVar11 * -0x3333333333333333) * 0x50 +
                   lVar2;
          lVar9 = lVar2 + -0x50;
          puVar4[lVar2 + -0x50] = *(undefined1 *)(lVar14 + -0x50);
          uVar16 = *(undefined4 *)(lVar14 + -0x4c);
          *(undefined4 *)(lVar14 + -0x4c) = *(undefined4 *)(puVar4 + lVar2 + -0x4c);
          *(undefined4 *)(puVar4 + lVar2 + -0x4c) = uVar16;
          uVar16 = *(undefined4 *)(lVar14 + -0x48);
          *(undefined4 *)(lVar14 + -0x48) = *(undefined4 *)(puVar4 + lVar2 + -0x48);
          *(undefined4 *)(puVar4 + lVar2 + -0x48) = uVar16;
          uVar17 = *(undefined8 *)(lVar14 + -0x40);
          uVar18 = *(undefined8 *)(puVar4 + lVar2 + -0x38);
          uVar15 = *(undefined8 *)(puVar4 + lVar2 + -0x40);
          *(undefined8 *)(puVar4 + lVar2 + -0x38) = *(undefined8 *)(lVar14 + -0x38);
          *(undefined8 *)(puVar4 + lVar2 + -0x40) = uVar17;
          *(undefined8 *)(lVar14 + -0x38) = uVar18;
          *(undefined8 *)(lVar14 + -0x40) = uVar15;
          uVar17 = *(undefined8 *)(lVar14 + -0x30);
          *(undefined8 *)(lVar14 + -0x30) = *(undefined8 *)(puVar4 + lVar2 + -0x30);
          *(undefined8 *)(puVar4 + lVar2 + -0x30) = uVar17;
          uVar17 = *(undefined8 *)(lVar14 + -0x20);
          uVar18 = *(undefined8 *)(puVar4 + lVar2 + -0x18);
          uVar15 = *(undefined8 *)(puVar4 + lVar2 + -0x20);
          *(undefined8 *)(puVar4 + lVar2 + -0x18) = *(undefined8 *)(lVar14 + -0x18);
          *(undefined8 *)(puVar4 + lVar2 + -0x20) = uVar17;
          *(undefined8 *)(lVar14 + -0x18) = uVar18;
          *(undefined8 *)(lVar14 + -0x20) = uVar15;
          *(undefined4 *)(puVar4 + lVar2 + -0x10) = *(undefined4 *)(lVar14 + -0x10);
          lVar2 = lVar9;
        } while (lVar11 * -0x10 - lVar9 != 0);
      }
      puVar6 = param_2;
      if (param_4 != param_3) {
        do {
          *puVar6 = *param_3;
          *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_3 + 4);
          *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(param_3 + 8);
          uVar17 = *(undefined8 *)(param_3 + 0x10);
          *(undefined8 *)(puVar6 + 0x18) = *(undefined8 *)(param_3 + 0x18);
          *(undefined8 *)(puVar6 + 0x10) = uVar17;
          *(undefined8 *)(puVar6 + 0x20) = *(undefined8 *)(param_3 + 0x20);
          uVar17 = *(undefined8 *)(param_3 + 0x30);
          *(undefined8 *)(puVar6 + 0x38) = *(undefined8 *)(param_3 + 0x38);
          *(undefined8 *)(puVar6 + 0x30) = uVar17;
          puVar1 = (undefined4 *)(param_3 + 0x40);
          param_3 = param_3 + 0x50;
          *(undefined4 *)(puVar6 + 0x40) = *puVar1;
          puVar6 = puVar6 + 0x50;
        } while (param_3 != param_4);
      }
    }
    else {
      uVar7 = lVar14 + ((long)puVar6 - lVar13 >> 4) * -0x3333333333333333;
      if (0x333333333333333 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar11 = param_1[2] - lVar13 >> 4;
      uVar8 = lVar11 * -0x6666666666666666;
      if (uVar7 <= uVar8) {
        uVar7 = uVar8;
      }
      if (0x199999999999998 < (ulong)(lVar11 * -0x3333333333333333)) {
        uVar7 = 0x333333333333333;
      }
      if (uVar7 == 0) {
        lVar11 = 0;
      }
      else {
        if (0x333333333333333 < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar11 = FUN_0068b3fc(uVar7 * 0x50);
      }
      puVar12 = (undefined1 *)(lVar11 + lVar3 * 0x10);
      puVar4 = puVar12 + lVar2 * 0x10;
      puVar6 = puVar12;
      do {
        *puVar6 = *param_3;
        *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(param_3 + 4);
        uVar15 = *(undefined8 *)(param_3 + 0x18);
        uVar17 = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(puVar6 + 0x20) = *(undefined8 *)(param_3 + 0x20);
        *(undefined8 *)(puVar6 + 0x18) = uVar15;
        *(undefined8 *)(puVar6 + 0x10) = uVar17;
        uVar17 = *(undefined8 *)(param_3 + 0x30);
        *(undefined8 *)(puVar6 + 0x38) = *(undefined8 *)(param_3 + 0x38);
        *(undefined8 *)(puVar6 + 0x30) = uVar17;
        puVar1 = (undefined4 *)(param_3 + 0x40);
        param_3 = param_3 + 0x50;
        *(undefined4 *)(puVar6 + 0x40) = *puVar1;
        puVar6 = puVar6 + 0x50;
      } while (puVar6 != puVar4);
      puVar10 = (undefined1 *)*param_1;
      puVar6 = puVar12;
      if (puVar10 != param_2) {
        puVar5 = (undefined1 *)0x0;
        do {
          puVar6 = puVar5 + -0x50;
          puVar12[(long)(puVar5 + -0x50)] = param_2[(long)(puVar5 + -0x50)];
          *(undefined8 *)(puVar12 + (long)(puVar5 + -0x4c)) =
               *(undefined8 *)(param_2 + (long)(puVar5 + -0x4c));
          uVar15 = *(undefined8 *)(param_2 + (long)(puVar5 + -0x38));
          uVar17 = *(undefined8 *)(param_2 + (long)(puVar5 + -0x40));
          *(undefined8 *)(puVar12 + (long)(puVar5 + -0x30)) =
               *(undefined8 *)(param_2 + (long)(puVar5 + -0x30));
          *(undefined8 *)(puVar12 + (long)(puVar5 + -0x38)) = uVar15;
          *(undefined8 *)(puVar12 + (long)(puVar5 + -0x40)) = uVar17;
          uVar17 = *(undefined8 *)(param_2 + (long)(puVar5 + -0x20));
          *(undefined8 *)(puVar12 + (long)(puVar5 + -0x18)) =
               *(undefined8 *)(param_2 + (long)(puVar5 + -0x18));
          *(undefined8 *)(puVar12 + (long)(puVar5 + -0x20)) = uVar17;
          *(undefined4 *)(puVar12 + (long)(puVar5 + -0x10)) =
               *(undefined4 *)(param_2 + (long)(puVar5 + -0x10));
          puVar5 = puVar6;
        } while (puVar10 + (lVar3 * -0x10 - lVar13) != puVar6);
        puVar6 = puVar12 + (long)puVar6;
      }
      puVar10 = (undefined1 *)param_1[1];
      if (puVar10 != param_2) {
        do {
          *puVar4 = *param_2;
          *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_2 + 4);
          uVar15 = *(undefined8 *)(param_2 + 0x18);
          uVar17 = *(undefined8 *)(param_2 + 0x10);
          *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)(param_2 + 0x20);
          *(undefined8 *)(puVar4 + 0x18) = uVar15;
          *(undefined8 *)(puVar4 + 0x10) = uVar17;
          uVar17 = *(undefined8 *)(param_2 + 0x30);
          *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)(param_2 + 0x38);
          *(undefined8 *)(puVar4 + 0x30) = uVar17;
          puVar1 = (undefined4 *)(param_2 + 0x40);
          param_2 = param_2 + 0x50;
          *(undefined4 *)(puVar4 + 0x40) = *puVar1;
          puVar4 = puVar4 + 0x50;
        } while (param_2 != puVar10);
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)puVar6;
      param_1[1] = (long)puVar4;
      param_1[2] = lVar11 + uVar7 * 0x50;
      param_2 = puVar12;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
  }
  return param_2;
}


// ==== 007ccc40  FUN_007ccc40  size=380

void FUN_007ccc40(long *param_1,undefined1 *param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  void *__ptr;
  undefined8 uVar9;
  undefined8 uVar10;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 4;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x199999999999998 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x50);
  }
  puVar4 = (undefined1 *)(lVar6 + lVar5 * 0x10);
  *puVar4 = *param_2;
  *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_2 + 4);
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(puVar4 + 0x18) = uVar10;
  *(undefined8 *)(puVar4 + 0x10) = uVar9;
  uVar9 = *(undefined8 *)(param_2 + 0x30);
  puVar2 = puVar4 + 0x50;
  *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(puVar4 + 0x30) = uVar9;
  *(undefined4 *)(puVar4 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      lVar8 = lVar5 + -0x50;
      puVar4[lVar5 + -0x50] = *(undefined1 *)((long)__ptr + lVar5 + -0x50);
      *(undefined8 *)(puVar4 + lVar5 + -0x4c) = *(undefined8 *)((long)__ptr + lVar5 + -0x4c);
      uVar10 = *(undefined8 *)((long)__ptr + lVar5 + -0x38);
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x40);
      *(undefined8 *)(puVar4 + lVar5 + -0x30) = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      *(undefined8 *)(puVar4 + lVar5 + -0x38) = uVar10;
      *(undefined8 *)(puVar4 + lVar5 + -0x40) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined8 *)(puVar4 + lVar5 + -0x18) = *(undefined8 *)((long)__ptr + lVar5 + -0x18);
      *(undefined8 *)(puVar4 + lVar5 + -0x20) = uVar9;
      *(undefined4 *)(puVar4 + lVar5 + -0x10) = *(undefined4 *)((long)__ptr + lVar5 + -0x10);
      lVar5 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar4 = puVar4 + lVar8;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 007ccdbc  FUN_007ccdbc  size=300

void FUN_007ccdbc(double *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  ulong uVar3;
  double *pdVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  pdVar4 = (double *)*param_2;
  lVar5 = param_2[5];
  pdVar1 = pdVar4 + lVar5;
  uVar3 = lVar5 << 4 | 8;
  pdVar2 = pdVar4 + lVar5 * 2;
  dVar9 = pdVar1[1] * pdVar2[2] - *(double *)((long)pdVar4 + uVar3) * pdVar1[2];
  dVar6 = pdVar1[2] * *pdVar2 - pdVar2[2] * *pdVar1;
  dVar7 = *(double *)((long)pdVar4 + uVar3) * *pdVar1 - pdVar1[1] * *pdVar2;
  dVar8 = 1.0 / (*pdVar4 * dVar9 + pdVar4[1] * dVar6 + pdVar4[2] * dVar7);
  *param_1 = dVar9 * dVar8;
  param_1[3] = dVar6 * dVar8;
  param_1[6] = dVar7 * dVar8;
  param_1[1] = dVar8 * (*(double *)((long)pdVar4 + uVar3) * pdVar4[2] - pdVar4[1] * pdVar2[2]);
  param_1[4] = dVar8 * (pdVar2[2] * *pdVar4 - pdVar4[2] * *pdVar2);
  param_1[7] = dVar8 * (*pdVar2 * pdVar4[1] - *pdVar4 * *(double *)((long)pdVar4 + uVar3));
  param_1[2] = dVar8 * (pdVar4[1] * pdVar1[2] - pdVar1[1] * pdVar4[2]);
  param_1[5] = dVar8 * (pdVar4[2] * *pdVar1 - pdVar1[2] * *pdVar4);
  param_1[8] = dVar8 * (*pdVar4 * pdVar1[1] - *pdVar1 * pdVar4[1]);
  return;
}


// ==== 007ccee8  FUN_007ccee8  size=576

void FUN_007ccee8(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_x7;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined2 local_428;
  undefined1 auStack_420 [288];
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined2 local_2c8;
  undefined1 *local_2c0;
  undefined1 *local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined1 auStack_290 [288];
  undefined1 auStack_170 [296];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar5 = (undefined8 *)*param_2;
  local_430 = 0;
  local_428 = 0;
  uStack_578 = puVar5[1];
  local_580 = *puVar5;
  uStack_568 = puVar5[3];
  uStack_570 = puVar5[2];
  uStack_558 = puVar5[5];
  local_560 = puVar5[4];
  uStack_548 = puVar5[7];
  uStack_550 = puVar5[6];
  uStack_538 = puVar5[9];
  local_540 = puVar5[8];
  uStack_528 = puVar5[0xb];
  uStack_530 = puVar5[10];
  uStack_518 = puVar5[0xd];
  local_520 = puVar5[0xc];
  uStack_508 = puVar5[0xf];
  uStack_510 = puVar5[0xe];
  uStack_4f8 = puVar5[0x11];
  local_500 = puVar5[0x10];
  uStack_4e8 = puVar5[0x13];
  uStack_4f0 = puVar5[0x12];
  uStack_4d8 = puVar5[0x15];
  local_4e0 = puVar5[0x14];
  uStack_4c8 = puVar5[0x17];
  uStack_4d0 = puVar5[0x16];
  uStack_4b8 = puVar5[0x19];
  local_4c0 = puVar5[0x18];
  uStack_4a8 = puVar5[0x1b];
  uStack_4b0 = puVar5[0x1a];
  uStack_498 = puVar5[0x1d];
  local_4a0 = puVar5[0x1c];
  uStack_488 = puVar5[0x1f];
  uStack_490 = puVar5[0x1e];
  uStack_478 = puVar5[0x21];
  local_480 = puVar5[0x20];
  uStack_468 = puVar5[0x23];
  uStack_470 = puVar5[0x22];
  FUN_007cd128(&local_580);
  memcpy(auStack_420,&local_580,0x120);
  uStack_2f8 = uStack_458;
  uVar3 = uStack_2f8;
  local_300 = local_460;
  uVar2 = local_300;
  local_2f0 = local_450;
  uVar4 = local_2f0;
  uStack_2e0 = uStack_440;
  local_2e8 = local_448;
  local_2d8 = local_438;
  local_300._0_4_ = (int)local_460;
  local_2d0 = local_430;
  local_2c8 = local_428;
  puVar5 = (undefined8 *)(param_1 + (long)(int)local_300 * 8);
  *puVar5 = 0x3ff0000000000000;
  puVar5[6] = 0;
  puVar5[0xc] = 0;
  puVar5[0x12] = 0;
  puVar5[0x18] = 0;
  puVar5[0x1e] = 0;
  local_300._4_4_ = (int)((ulong)local_460 >> 0x20);
  puVar5 = (undefined8 *)(param_1 + (long)local_300._4_4_ * 8);
  *puVar5 = 0;
  puVar5[6] = 0x3ff0000000000000;
  puVar5[0xc] = 0;
  puVar5[0x12] = 0;
  puVar5[0x18] = 0;
  puVar5[0x1e] = 0;
  uStack_2f8._0_4_ = (int)uStack_458;
  puVar5 = (undefined8 *)(param_1 + (long)(int)uStack_2f8 * 8);
  *puVar5 = 0;
  puVar5[6] = 0;
  puVar5[0xc] = 0x3ff0000000000000;
  puVar5[0x12] = 0;
  puVar5[0x18] = 0;
  puVar5[0x1e] = 0;
  uStack_2f8._4_4_ = (int)((ulong)uStack_458 >> 0x20);
  puVar5 = (undefined8 *)(param_1 + (long)uStack_2f8._4_4_ * 8);
  *puVar5 = 0;
  puVar5[6] = 0;
  puVar5[0xc] = 0;
  puVar5[0x12] = 0x3ff0000000000000;
  puVar5[0x18] = 0;
  puVar5[0x1e] = 0;
  local_2f0._0_4_ = (int)local_450;
  uVar7 = 6;
  uVar6 = 6;
  puVar5 = (undefined8 *)(param_1 + (long)(int)local_2f0 * 8);
  *puVar5 = 0;
  puVar5[6] = 0;
  puVar5[0xc] = 0;
  puVar5[0x12] = 0;
  puVar5[0x18] = 0x3ff0000000000000;
  puVar5[0x1e] = 0;
  local_2f0._4_4_ = (int)((ulong)local_450 >> 0x20);
  puVar5 = (undefined8 *)(param_1 + (long)local_2f0._4_4_ * 8);
  puVar5[0x1e] = 0x3ff0000000000000;
  *puVar5 = 0;
  puVar5[6] = 0;
  puVar5[0xc] = 0;
  puVar5[0x12] = 0;
  puVar5[0x18] = 0;
  uStack_2a8 = 6;
  local_2b0 = 6;
  local_2a0 = 6;
  local_300 = uVar2;
  uStack_2f8 = uVar3;
  local_2f0 = uVar4;
  local_2c0 = auStack_290;
  local_2b8 = auStack_170;
  FUN_007cd914(6,6,auStack_420,6,param_1,6,&local_2c0,in_x7,6,6);
  local_2a0 = 6;
  local_2c0 = auStack_290;
  local_2b8 = auStack_170;
  local_2b0 = uVar6;
  uStack_2a8 = uVar7;
  FUN_007ce4b4(6,6,auStack_420,6,param_1,6,&local_2c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007cd128  FUN_007cd128  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007cd128(double *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint local_34;
  double *local_30 [2];
  undefined8 local_20;
  
  dVar5 = ABS(param_1[6]) + ABS(param_1[8]) + ABS(param_1[10]) +
          ABS(param_1[7]) + ABS(param_1[9]) + ABS(param_1[0xb]);
  dVar6 = ABS(param_1[0xc]) + ABS(param_1[0xe]) + ABS(param_1[0x10]) +
          ABS(param_1[0xd]) + ABS(param_1[0xf]) + ABS(param_1[0x11]);
  dVar4 = ABS(*param_1) + ABS(param_1[2]) + ABS(param_1[4]) +
          ABS(param_1[1]) + ABS(param_1[3]) + ABS(param_1[5]);
  if (dVar6 <= dVar5) {
    dVar6 = dVar5;
  }
  dVar7 = ABS(param_1[0x18]) + ABS(param_1[0x1a]) + ABS(param_1[0x1c]) +
          ABS(param_1[0x19]) + ABS(param_1[0x1b]) + ABS(param_1[0x1d]);
  dVar5 = ABS(param_1[0x1e]) + ABS(param_1[0x20]) + ABS(param_1[0x22]) +
          ABS(param_1[0x1f]) + ABS(param_1[0x21]) + ABS(param_1[0x23]);
  if (dVar6 <= dVar4) {
    dVar6 = dVar4;
  }
  dVar4 = ABS(param_1[0x12]) + ABS(param_1[0x14]) + ABS(param_1[0x16]) +
          ABS(param_1[0x13]) + ABS(param_1[0x15]) + ABS(param_1[0x17]);
  if (dVar5 <= dVar7) {
    dVar5 = dVar7;
  }
  if (dVar5 <= dVar4) {
    dVar5 = dVar4;
  }
  if (dVar5 <= dVar6) {
    dVar5 = dVar6;
  }
  param_1[0x2a] = dVar5;
  local_20 = 6;
  local_30[0] = param_1;
  FUN_007cd300(local_30,param_1 + 0x27,&local_34);
  dVar6 = _DAT_00414930;
  param_1[0x25] = _UNK_00414938;
  param_1[0x24] = dVar6;
  uVar1 = 0xff;
  if ((local_34 & 1) == 0) {
    uVar1 = 1;
  }
  lVar3 = (long)*(int *)((long)param_1 + 0x14c) * 4;
  param_1[0x26] = DAT_00418cc0;
  *(undefined1 *)(param_1 + 0x2b) = uVar1;
  *(undefined4 *)((long)param_1 + 0x134) = *(undefined4 *)((long)param_1 + lVar3 + 0x120);
  *(undefined4 *)((long)param_1 + lVar3 + 0x120) = 5;
  uVar2 = *(undefined4 *)(param_1 + 0x26);
  *(undefined4 *)(param_1 + 0x26) =
       *(undefined4 *)((long)param_1 + (long)*(int *)(param_1 + 0x29) * 4 + 0x120);
  *(undefined4 *)((long)param_1 + (long)*(int *)(param_1 + 0x29) * 4 + 0x120) = uVar2;
  uVar2 = *(undefined4 *)((long)param_1 + 300);
  lVar3 = (long)*(int *)((long)param_1 + 0x144) * 4;
  *(undefined4 *)((long)param_1 + 300) = *(undefined4 *)((long)param_1 + lVar3 + 0x120);
  *(undefined4 *)((long)param_1 + lVar3 + 0x120) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x25);
  *(undefined4 *)(param_1 + 0x25) =
       *(undefined4 *)((long)param_1 + (long)*(int *)(param_1 + 0x28) * 4 + 0x120);
  *(undefined4 *)((long)param_1 + (long)*(int *)(param_1 + 0x28) * 4 + 0x120) = uVar2;
  uVar2 = *(undefined4 *)((long)param_1 + 0x124);
  lVar3 = (long)*(int *)((long)param_1 + 0x13c) * 4;
  *(undefined4 *)((long)param_1 + 0x124) = *(undefined4 *)((long)param_1 + lVar3 + 0x120);
  *(undefined4 *)((long)param_1 + lVar3 + 0x120) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) =
       *(undefined4 *)((long)param_1 + (long)*(int *)(param_1 + 0x27) * 4 + 0x120);
  *(undefined4 *)((long)param_1 + (long)*(int *)(param_1 + 0x27) * 4 + 0x120) = uVar2;
  *(undefined1 *)((long)param_1 + 0x159) = 1;
  return;
}


// ==== 007cd300  FUN_007cd300  size=1056

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_007cd300(long *param_1,long param_2,int *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  double *pdVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  double dVar27;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long *plStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  undefined1 auStack_198 [8];
  long *local_190;
  long *local_188;
  undefined1 *local_180;
  long *local_178;
  long alStack_170 [2];
  long local_160;
  long local_158;
  long lStack_150;
  long local_140;
  long *local_130;
  undefined8 local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_100;
  long lStack_f8;
  long local_e8;
  long lStack_e0;
  long *local_d0;
  long lStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_a8;
  undefined8 uStack_a0;
  long local_98;
  long local_88;
  long lStack_80;
  long local_78;
  undefined8 local_68;
  
  uVar6 = _UNK_0040ef18;
  uVar5 = _DAT_0040ef10;
  lVar20 = 0;
  lVar21 = 0;
  lVar19 = -1;
  lVar23 = 5;
  lVar22 = 1;
  *param_3 = 0;
  do {
    dVar24 = ABS(*(double *)(*param_1 + param_1[2] * lVar21 * 8 + lVar21 * 8));
    lVar10 = 1;
    lVar11 = 0;
    dVar25 = dVar24;
    do {
      dVar27 = ABS(*(double *)(*param_1 + lVar20 * (param_1[2] + 1) + lVar10 * 8));
      lVar18 = lVar10;
      if (dVar27 <= dVar25) {
        lVar18 = lVar11;
      }
      lVar10 = lVar10 + 1;
      dVar7 = dVar27;
      if (dVar27 <= dVar25) {
        dVar27 = dVar25;
        dVar7 = dVar24;
      }
      dVar24 = dVar7;
      lVar11 = lVar18;
      dVar25 = dVar27;
    } while (lVar21 + lVar10 != 6);
    iVar4 = 5 - (int)lVar21;
    *(int *)(param_2 + lVar21 * 4) = (int)(lVar18 + lVar21);
    if (dVar24 == 0.0) {
      lVar10 = lVar21;
      if (lVar19 != -1) {
        lVar10 = lVar19;
      }
      local_1b0 = 6 - (long)iVar4;
      lVar19 = lVar10;
    }
    else {
      if (lVar18 != 0) {
        lVar10 = param_1[2];
        puVar1 = (undefined8 *)(*param_1 + lVar21 * 8);
        puVar2 = (undefined8 *)(*param_1 + (lVar18 + lVar21) * 8);
        uVar26 = *puVar1;
        *puVar1 = *puVar2;
        *puVar2 = uVar26;
        uVar26 = puVar1[lVar10];
        puVar1[lVar10] = puVar2[lVar10];
        puVar2[lVar10] = uVar26;
        uVar26 = puVar1[lVar10 * 2];
        puVar1[lVar10 * 2] = puVar2[lVar10 * 2];
        puVar2[lVar10 * 2] = uVar26;
        uVar26 = puVar1[lVar10 * 3];
        puVar1[lVar10 * 3] = puVar2[lVar10 * 3];
        puVar2[lVar10 * 3] = uVar26;
        uVar26 = puVar1[lVar10 * 4];
        puVar1[lVar10 * 4] = puVar2[lVar10 * 4];
        puVar2[lVar10 * 4] = uVar26;
        uVar26 = puVar1[lVar10 * 5];
        puVar1[lVar10 * 5] = puVar2[lVar10 * 5];
        puVar2[lVar10 * 5] = uVar26;
        *param_3 = *param_3 + 1;
      }
      lVar11 = param_1[2];
      lVar10 = *param_1;
      uVar9 = (ulong)iVar4;
      local_1b0 = 6 - uVar9;
      uVar15 = lVar10 + lVar11 * lVar21 * 8 + local_1b0 * 8;
      dVar24 = *(double *)(lVar10 + (lVar11 * lVar21 + lVar21) * 8);
      uVar12 = uVar15 >> 3 & 1;
      if ((long)uVar9 <= (long)uVar12 || (uVar15 & 7) != 0) {
        uVar12 = uVar9;
      }
      uVar14 = uVar9 - uVar12;
      uVar15 = uVar14;
      if ((long)uVar14 < 0) {
        uVar15 = uVar14 + 1;
      }
      if (0 < (long)uVar12) {
        if (uVar12 < 4) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar12 & 0xfffffffffffffffc;
          lVar18 = lVar10 + lVar11 * lVar20;
          uVar8 = uVar16;
          do {
            lVar13 = lVar18 + lVar20;
            uVar8 = uVar8 - 4;
            lVar18 = lVar18 + 0x20;
            *(double *)(lVar13 + 0x10) = *(double *)(lVar13 + 0x10) / dVar24;
            *(double *)(lVar13 + 8) = *(double *)(lVar13 + 8) / dVar24;
            *(double *)(lVar13 + 0x20) = *(double *)(lVar13 + 0x20) / dVar24;
            *(double *)(lVar13 + 0x18) = *(double *)(lVar13 + 0x18) / dVar24;
          } while (uVar8 != 0);
          if (uVar12 == uVar16) goto LAB_007cd5fc;
        }
        lVar18 = uVar12 - uVar16;
        pdVar17 = (double *)(lVar10 + (uVar16 + lVar22) * 8 + lVar11 * lVar20);
        do {
          lVar18 = lVar18 + -1;
          *pdVar17 = *pdVar17 / dVar24;
          pdVar17 = pdVar17 + 1;
        } while (lVar18 != 0);
      }
LAB_007cd5fc:
      uVar15 = uVar15 & 0xfffffffffffffffe;
      lVar18 = uVar15 + uVar12;
      if (1 < (long)uVar14) {
        pdVar17 = (double *)(lVar10 + (uVar12 + lVar22) * 8 + lVar11 * lVar20);
        uVar14 = uVar12;
        do {
          uVar14 = uVar14 + 2;
          pdVar17[1] = pdVar17[1] / dVar24;
          *pdVar17 = *pdVar17 / dVar24;
          pdVar17 = pdVar17 + 2;
        } while ((long)uVar14 < lVar18);
      }
      if (lVar18 < (long)uVar9) {
        uVar9 = ((5 - lVar21) - uVar12) - uVar15;
        if (3 < uVar9) {
          lVar18 = lVar18 + (uVar9 & 0xfffffffffffffffc);
          lVar13 = lVar10 + (uVar12 + uVar15) * 8 + lVar11 * lVar20;
          uVar15 = (lVar23 - uVar12) - uVar15 & 0xfffffffffffffffc;
          do {
            lVar3 = lVar13 + lVar20;
            uVar15 = uVar15 - 4;
            lVar13 = lVar13 + 0x20;
            *(double *)(lVar3 + 0x10) = *(double *)(lVar3 + 0x10) / dVar24;
            *(double *)(lVar3 + 8) = *(double *)(lVar3 + 8) / dVar24;
            *(double *)(lVar3 + 0x20) = *(double *)(lVar3 + 0x20) / dVar24;
            *(double *)(lVar3 + 0x18) = *(double *)(lVar3 + 0x18) / dVar24;
          } while (uVar15 != 0);
          if (uVar9 == (uVar9 & 0xfffffffffffffffc)) goto LAB_007cd370;
        }
        lVar10 = lVar10 + lVar20 * (lVar11 + 1) + 8;
        do {
          lVar11 = lVar18 * 8;
          lVar18 = lVar18 + 1;
          *(double *)(lVar10 + lVar11) = *(double *)(lVar10 + lVar11) / dVar24;
        } while (lVar23 != lVar18);
      }
    }
LAB_007cd370:
    lStack_1c8 = (long)iVar4;
    local_1a0 = param_1[2];
    lVar10 = *param_1;
    local_128 = 0;
    uStack_b8 = uVar6;
    local_c0 = uVar5;
    local_190 = alStack_170;
    local_188 = &local_158;
    uStack_a0 = 1;
    lStack_e0 = lVar10 + lVar21 * 8;
    local_140 = lVar10 + local_1a0 * lVar21 * 8;
    local_1d0 = local_1a0 * local_1b0 * 8;
    local_158 = local_140 + local_1b0 * 8;
    lStack_f8 = lStack_e0 + local_1d0;
    local_1d0 = lVar10 + local_1b0 * 8 + local_1d0;
    local_180 = auStack_198;
    local_68 = 1;
    local_1c0 = lStack_1c8;
    plStack_1b8 = param_1;
    lStack_1a8 = local_1b0;
    local_178 = &local_1d0;
    alStack_170[0] = local_1d0;
    local_160 = local_1a0;
    lStack_150 = lStack_1c8;
    local_130 = param_1;
    lStack_120 = lVar21;
    local_118 = local_1a0;
    lStack_110 = local_1b0;
    local_100 = local_1a0;
    local_e8 = lStack_1c8;
    local_d0 = param_1;
    lStack_c8 = lVar21;
    local_a8 = local_1b0;
    local_98 = local_158;
    local_88 = local_1a0;
    lStack_80 = lStack_f8;
    local_78 = local_1a0;
    FUN_007cd720(&local_190);
    lVar21 = lVar21 + 1;
    lVar20 = lVar20 + 8;
    lVar22 = lVar22 + 1;
    lVar23 = lVar23 + -1;
    if (lVar21 == 5) {
      *(undefined4 *)(param_2 + 0x14) = 5;
      lVar21 = 5;
      if (*(double *)(*param_1 + param_1[2] * 0x28 + 0x28) != 0.0 || lVar19 != -1) {
        lVar21 = lVar19;
      }
      return lVar21;
    }
  } while( true );
}


// ==== 007cd720  FUN_007cd720  size=500

void FUN_007cd720(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  puVar10 = (ulong *)param_1[3];
  if ((*puVar10 & 7) == 0) {
    uVar7 = puVar10[2];
    if (0 < (long)uVar7) {
      uVar14 = puVar10[6];
      uVar12 = puVar10[1];
      uVar15 = *puVar10 >> 3 & 1;
      uVar9 = 0;
      if ((long)uVar12 <= (long)uVar15) {
        uVar15 = uVar12;
      }
      do {
        if (0 < (long)uVar15) {
          puVar2 = (undefined8 *)param_1[1];
          lVar8 = *(long *)*param_1;
          lVar6 = ((long *)*param_1)[2] * uVar9 * 8;
          *(double *)(lVar8 + lVar6) =
               *(double *)(lVar8 + lVar6) -
               *(double *)(puVar2[0xc] + *(long *)(puVar2[0x11] + 0x10) * uVar9 * 8) *
               *(double *)*puVar2;
        }
        uVar16 = uVar12 - uVar15 & 0xfffffffffffffffe;
        lVar6 = uVar16 + uVar15;
        if (0 < (long)uVar16) {
          lVar8 = uVar15 << 3;
          uVar16 = uVar15;
          do {
            lVar17 = param_1[1];
            lVar13 = *(long *)*param_1;
            pdVar3 = (double *)(*(long *)(lVar17 + 0xc0) + lVar8);
            dVar18 = *pdVar3;
            lVar11 = (uVar16 + uVar9 * ((long *)*param_1)[2]) * 8;
            dVar19 = *(double *)(*(long *)(lVar17 + 0xd8) + *(long *)(lVar17 + 0xe0) * uVar9 * 8);
            pdVar4 = (double *)(lVar13 + lVar11);
            dVar20 = *pdVar4;
            uVar16 = uVar16 + 2;
            lVar8 = lVar8 + 0x10;
            pdVar5 = (double *)(lVar13 + lVar11);
            pdVar5[1] = pdVar4[1] - pdVar3[1] * dVar19;
            *pdVar5 = dVar20 - dVar18 * dVar19;
          } while ((long)uVar16 < lVar6);
        }
        for (; lVar6 < (long)uVar12; lVar6 = lVar6 + 1) {
          plVar1 = (long *)param_1[1];
          lVar17 = *(long *)*param_1;
          lVar8 = (lVar6 + uVar9 * ((long *)*param_1)[2]) * 8;
          *(double *)(lVar17 + lVar8) =
               *(double *)(lVar17 + lVar8) -
               *(double *)(plVar1[0xc] + *(long *)(plVar1[0x11] + 0x10) * uVar9 * 8) *
               *(double *)(*plVar1 + lVar6 * 8);
        }
        uVar16 = (long)(uVar15 + (uVar14 & 1)) % 2;
        uVar9 = uVar9 + 1;
        uVar15 = uVar12;
        if ((long)uVar16 <= (long)uVar12) {
          uVar15 = uVar16;
        }
      } while (uVar9 != uVar7);
    }
  }
  else if (0 < (long)puVar10[2]) {
    lVar6 = 0;
    do {
      if (0 < (long)puVar10[1]) {
        lVar8 = 0;
        do {
          plVar1 = (long *)param_1[1];
          lVar13 = *(long *)*param_1;
          lVar11 = (lVar8 + lVar6 * ((long *)*param_1)[2]) * 8;
          lVar17 = lVar8 * 8;
          lVar8 = lVar8 + 1;
          *(double *)(lVar13 + lVar11) =
               *(double *)(lVar13 + lVar11) -
               *(double *)(plVar1[0xc] + *(long *)(plVar1[0x11] + 0x10) * lVar6 * 8) *
               *(double *)(*plVar1 + lVar17);
          puVar10 = (ulong *)param_1[3];
        } while (lVar8 < (long)puVar10[1]);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < (long)puVar10[2]);
  }
  return;
}


// ==== 007cd914  FUN_007cd914  size=2860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007cd914(ulong param_1,long param_2,long param_3,long param_4,long param_5,ulong param_6,
                 ulong *param_7)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined *puVar5;
  int iVar6;
  void *pvVar7;
  ulong uVar8;
  double *pdVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined1 *puVar13;
  ulong uVar14;
  ulong uVar15;
  double *pdVar16;
  undefined1 *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  double *pdVar25;
  ulong uVar26;
  undefined1 *puVar27;
  long lVar28;
  double dVar29;
  undefined1 auStack_280 [8];
  long local_278;
  undefined1 *local_270;
  ulong local_268;
  undefined1 *local_260;
  ulong local_258;
  long local_250;
  long local_248;
  long local_240;
  ulong local_238;
  ulong local_230;
  long local_228;
  double *local_220;
  ulong local_218;
  long local_210;
  long local_208;
  long local_200;
  ulong local_1f8;
  long local_1f0;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  ulong local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  undefined1 *local_1a0;
  long local_198;
  double *local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  undefined1 *local_160;
  long local_158;
  ulong local_150;
  ulong local_148;
  long local_140;
  long local_138;
  undefined1 *puStack_130;
  ulong local_128;
  long local_120;
  ulong local_118;
  long local_110;
  long local_108;
  double *local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  ulong local_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar28 = tpidr_el0;
  local_70 = *(long *)(lVar28 + 0x28);
  uVar15 = param_7[4];
  uVar26 = param_7[2];
  if ((long)param_1 <= (long)param_7[2]) {
    uVar26 = param_1;
  }
  uVar23 = uVar26 * uVar15;
  local_c0 = param_3;
  local_b8 = param_4;
  if (uVar23 >> 0x3d != 0) goto LAB_007ce368;
  puVar13 = (undefined1 *)*param_7;
  puVar17 = auStack_280;
  puVar27 = puVar13;
  local_1d0 = uVar26;
  local_1c8 = param_1;
  if (puVar13 == (undefined1 *)0x0) {
    if (uVar23 < 0x4001) {
      puVar27 = auStack_280 + -(uVar23 * 8 + 0x1e & 0xfffffffffffffff0);
      puVar13 = (undefined1 *)0x0;
      puVar17 = puVar27;
    }
    else {
      pvVar7 = malloc(uVar23 * 8 + 0x10);
      if (pvVar7 == (void *)0x0) {
LAB_007ce368:
        uVar10 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar27 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar27 + -8) = pvVar7;
      if (puVar27 == (undefined1 *)0x0) goto LAB_007ce368;
      puVar13 = (undefined1 *)*param_7;
      puVar17 = auStack_280;
    }
  }
  uVar26 = uVar15 * param_2;
  puVar3 = puVar27;
  if (puVar13 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  local_198 = param_2;
  if (uVar26 >> 0x3d != 0) {
    uVar10 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 007ce3a0 to 007ce3b7 has its CatchHandler @ 007ce448 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar13 = (undefined1 *)param_7[1];
  local_1a0 = puVar13;
  if (puVar13 == (undefined1 *)0x0) {
    if (0x4000 < uVar26) {
      pvVar7 = malloc(uVar26 * 8 + 0x10);
      if (pvVar7 != (void *)0x0) {
        local_1a0 = (undefined1 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_1a0 + -8) = pvVar7;
        if (local_1a0 != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)param_7[1];
          goto LAB_007cda6c;
        }
      }
      uVar10 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 007ce424 to 007ce43b has its CatchHandler @ 007ce440 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar10,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar17 = puVar17 + -(uVar26 * 8 + 0x1e & 0xfffffffffffffff0);
    puVar13 = (undefined1 *)0x0;
    local_1a0 = puVar17;
  }
LAB_007cda6c:
  local_270 = local_1a0;
  if (puVar13 != (undefined1 *)0x0) {
    local_270 = (undefined1 *)0x0;
  }
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01998398), puVar5 = PTR_DAT_019983a0, uVar10 = _DAT_00411d40,
     iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 8) = _UNK_00411d48;
    *(undefined8 *)puVar5 = uVar10;
    *(undefined8 *)(puVar5 + 0x10) = 0x80000;
    FUN_01921464(PTR_DAT_01998398);
  }
  if (local_198 < 1) {
    uVar14 = 4;
  }
  else {
    uVar14 = local_1c8;
    if ((long)local_1c8 <= (long)param_6) {
      uVar14 = param_6;
    }
    uVar4 = 0;
    if (uVar14 << 5 != 0) {
      uVar4 = *(ulong *)(PTR_DAT_019983a0 + 8) / (uVar14 << 5);
    }
    uVar14 = uVar4 + 3;
    if (-1 < (long)uVar4) {
      uVar14 = uVar4;
    }
    uVar14 = uVar14 & 0xfffffffffffffffc;
    if ((long)uVar14 < 5) {
      uVar14 = 4;
    }
  }
  local_278 = lVar28;
  local_268 = uVar26;
  local_260 = puVar3;
  local_258 = uVar23;
  if (0 < (long)local_1c8) {
    local_140 = local_b8 * 0x30 + 0x30;
    local_1e0 = local_c0 + 0x18;
    local_a0 = local_b8 * 8 + 8;
    local_208 = uVar14 * param_6;
    local_220 = (double *)(param_5 + 0x18);
    local_240 = uVar15 * 8;
    local_1d8 = local_208 * 8;
    local_1b8 = param_5 + local_240;
    local_210 = 0;
    local_1b0 = local_c0 + local_240;
    local_228 = param_5 + 8;
    local_250 = uVar15 * (local_b8 + 1);
    local_1e8 = local_c0 + 8;
    local_248 = local_250 * 8;
    local_218 = local_1c8 - uVar15;
    lVar28 = 0;
    local_1a8 = local_1d0 << 3;
    uVar26 = local_1c8;
    uVar23 = local_1c8;
    local_230 = uVar15;
    local_1c0 = uVar14;
    local_160 = puVar27;
    do {
      local_1f0 = local_230 * local_210;
      local_150 = local_230;
      if ((long)(uVar23 - local_1f0) <= (long)local_230) {
        local_150 = uVar23 - local_1f0;
      }
      local_238 = uVar26 - local_230;
      local_1f8 = local_230;
      if (local_238 == 0 || (long)uVar26 < (long)local_230) {
        local_1f8 = uVar26;
      }
      uVar26 = local_230;
      if ((long)(uVar23 - lVar28) <= (long)local_230) {
        uVar26 = uVar23 - lVar28;
      }
      local_148 = uVar26;
      if (0 < local_198) {
        local_180 = 0;
        lVar18 = 0;
        local_200 = local_1f0 + 1;
        local_178 = local_250 * local_210;
        local_e0 = local_c0 + local_178 * 8 + 8;
        local_188 = local_228;
        local_190 = local_220;
        local_158 = lVar28;
        do {
          local_118 = local_1c0;
          if (local_198 - lVar18 <= (long)local_1c0) {
            local_118 = local_198 - lVar18;
          }
          local_d8 = lVar18;
          if (0 < (long)uVar26) {
            local_168 = local_200 + local_208 * local_180;
            lVar19 = 0;
            lVar24 = 0;
            local_170 = local_1f0 + local_208 * local_180;
            lVar1 = local_118 + lVar18;
            puStack_130 = local_1a0 + lVar18 * uVar26 * 8;
            local_138 = lVar18 * param_6;
            local_f0 = local_1e8;
            local_f8 = local_188;
            local_100 = local_190;
            local_108 = local_1e0;
            uVar15 = local_1f8;
            uVar23 = uVar26;
            do {
              uVar26 = local_148;
              local_128 = uVar15 - 6;
              local_b0 = local_150 + lVar19 * -6;
              if (5 < (long)uVar15) {
                uVar15 = 6;
              }
              local_120 = uVar23 - lVar24;
              if (5 < local_b0) {
                local_b0 = 6;
              }
              lVar18 = local_120;
              if (5 < local_120) {
                lVar18 = 6;
              }
              local_a8 = lVar24 + lVar28;
              if ((0 < local_120) && (0 < (long)local_118)) {
                uVar23 = 0;
                local_c8 = local_168 + lVar19 * 6;
                local_d0 = local_178 + local_b0;
                lVar21 = local_f0;
                pdVar25 = local_100;
                lVar28 = local_f8;
                uVar14 = uVar15;
                do {
                  uVar14 = uVar14 - 1;
                  lVar2 = lVar18 + ~uVar23;
                  if (0 < lVar2) {
                    lVar12 = 0;
                    uVar4 = local_b0 + ~uVar23;
                    pdVar16 = pdVar25;
                    lVar20 = local_d8;
                    lVar22 = lVar28;
                    do {
                      dVar29 = *(double *)(param_5 + (local_a8 + uVar23 + lVar20 * param_6) * 8);
                      if ((uVar4 < 4) ||
                         ((pdVar9 = pdVar16, uVar8 = uVar14 & 0xfffffffffffffffc,
                          param_5 + (local_c8 + uVar23 + lVar12 * param_6) * 8 <
                          local_c0 + (local_d0 + uVar23 * local_b8) * 8 + local_140 * lVar19 &&
                          (local_e0 + local_140 * lVar19 + local_a0 * uVar23 <
                           param_5 + (local_b0 + local_170 + lVar19 * 6 + lVar12 * param_6) * 8))))
                      {
                        uVar8 = 0;
LAB_007ce0ac:
                        do {
                          lVar11 = uVar8 * 8;
                          uVar8 = uVar8 + 1;
                          *(double *)(lVar22 + lVar11) =
                               *(double *)(lVar22 + lVar11) - *(double *)(lVar21 + lVar11) * dVar29;
                        } while ((long)uVar8 < lVar2);
                      }
                      else {
                        do {
                          uVar8 = uVar8 - 4;
                          pdVar9[-1] = pdVar9[-1] - dVar29 * pdVar9[-1];
                          pdVar9[-2] = pdVar9[-2] - dVar29 * pdVar9[-2];
                          pdVar9[1] = pdVar9[1] - dVar29 * pdVar9[1];
                          *pdVar9 = *pdVar9 - dVar29 * *pdVar9;
                          pdVar9 = pdVar9 + 4;
                        } while (uVar8 != 0);
                        uVar8 = uVar4 & 0xfffffffffffffffc;
                        if (uVar4 != (uVar4 & 0xfffffffffffffffc)) goto LAB_007ce0ac;
                      }
                      lVar20 = lVar20 + 1;
                      lVar12 = lVar12 + 1;
                      pdVar16 = pdVar16 + param_6;
                      lVar22 = lVar22 + param_6 * 8;
                    } while (lVar20 < lVar1);
                  }
                  uVar23 = uVar23 + 1;
                  pdVar25 = pdVar25 + 1;
                  lVar28 = lVar28 + 8;
                  lVar21 = lVar21 + local_a0;
                } while ((long)uVar23 < (long)uVar15);
              }
              local_98 = param_5 + (local_a8 + local_138) * 8;
                    /* try { // try from 007ce128 to 007ce14b has its CatchHandler @ 007ce460 */
              local_110 = lVar19;
              local_e8 = lVar24;
              local_90 = param_6;
              FUN_0079f564(auStack_88,puStack_130,&local_98,lVar18,local_118,local_148,lVar24);
              lVar28 = local_158;
              puVar27 = local_160;
              lVar19 = local_120 - lVar18;
              if (0 < lVar19) {
                lVar21 = lVar18 + local_a8;
                local_98 = local_c0 + (lVar21 + local_a8 * local_b8) * 8;
                local_90 = local_b8;
                    /* try { // try from 007ce178 to 007ce197 has its CatchHandler @ 007ce45c */
                FUN_007109fc(auStack_80,local_160,&local_98,lVar18,lVar19,0,0);
                lVar24 = local_e8;
                uVar15 = local_118;
                puVar13 = puStack_130;
                local_98 = param_5 + (lVar21 + local_138) * 8;
                    /* try { // try from 007ce1a8 to 007ce1df has its CatchHandler @ 007ce458 */
                local_90 = param_6;
                *(undefined8 *)(puVar17 + -0x18) = 0;
                *(long *)(puVar17 + -0x10) = lVar24;
                *(ulong *)(puVar17 + -0x20) = uVar26;
                FUN_0070dcc4(0xbff0000000000000,auStack_78,&local_98,puVar27,puVar13,lVar19,lVar18,
                             uVar15,lVar18);
              }
              lVar24 = lVar24 + 6;
              lVar19 = local_110 + 1;
              local_108 = local_108 + local_140;
              local_100 = local_100 + 6;
              local_f8 = local_f8 + 0x30;
              local_f0 = local_f0 + local_140;
              uVar15 = local_128;
              uVar23 = uVar26;
            } while (lVar24 < (long)uVar26);
          }
          local_180 = local_180 + 1;
          lVar18 = local_d8 + local_1c0;
          local_190 = (double *)((long)local_190 + local_1d8);
          local_188 = local_188 + local_1d8;
        } while (lVar18 < local_198);
      }
      lVar28 = lVar28 + local_230;
      if ((long)local_1c8 <= lVar28) break;
      lVar24 = 0;
      uVar26 = local_218;
      uVar15 = local_1d0;
      uVar23 = local_1c8;
      lVar18 = lVar28;
      do {
        uVar4 = local_148;
        uVar14 = uVar26 - uVar15;
        if ((long)uVar15 <= (long)uVar26) {
          uVar26 = uVar15;
        }
        if (0 < (long)uVar26) {
          local_98 = local_1b0 + lVar24;
          local_90 = local_b8;
                    /* try { // try from 007ce270 to 007ce293 has its CatchHandler @ 007ce450 */
          FUN_007109fc(auStack_80,puVar27,&local_98,local_148,uVar26,0,0);
          local_98 = local_1b8 + lVar24;
                    /* try { // try from 007ce2a4 to 007ce2e3 has its CatchHandler @ 007ce454 */
          local_90 = param_6;
          *(undefined8 *)(puVar17 + -0x20) = 0xffffffffffffffff;
          lVar19 = local_198;
          puVar13 = local_1a0;
          *(undefined8 *)(puVar17 + -0x18) = 0;
          *(undefined8 *)(puVar17 + -0x10) = 0;
          FUN_0070dcc4(0xbff0000000000000,auStack_78,&local_98,puVar27,puVar13,uVar26,uVar4,lVar19,
                       0xffffffffffffffff);
          uVar15 = local_1d0;
          uVar23 = local_1c8;
        }
        lVar18 = lVar18 + uVar15;
        lVar24 = lVar24 + local_1a8;
        uVar26 = uVar14;
      } while (lVar18 < (long)uVar23);
      local_210 = local_210 + 1;
      local_1e0 = local_1e0 + local_248;
      local_220 = (double *)((long)local_220 + local_240);
      local_228 = local_228 + local_240;
      local_1e8 = local_1e8 + local_248;
      local_218 = local_218 - local_230;
      local_1b8 = local_1b8 + local_240;
      local_1b0 = local_1b0 + local_248;
      uVar26 = local_238;
    } while (lVar28 < (long)uVar23);
  }
  if ((0x4000 < local_268) && (local_270 != (undefined1 *)0x0)) {
    free(*(void **)(local_270 + -8));
  }
  lVar28 = local_278;
  if ((0x4000 < local_258) && (local_260 != (undefined1 *)0x0)) {
    free(*(void **)(local_260 + -8));
  }
  if (*(long *)(lVar28 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007ce4b4  FUN_007ce4b4  size=3468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ce4b4(ulong param_1,ulong param_2,long param_3,ulong param_4,long param_5,ulong param_6,
                 ulong *param_7)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  int iVar5;
  void *pvVar6;
  double *pdVar7;
  undefined8 uVar8;
  long lVar9;
  double *pdVar10;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  double *pdVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  double dVar30;
  double dVar31;
  long local_310;
  undefined1 *local_308;
  undefined1 *local_300;
  ulong local_2f8;
  ulong local_2f0;
  long local_2e8;
  long local_2e0;
  long local_2d8;
  long local_2d0;
  long local_2c8;
  long local_2c0;
  long local_2b8;
  ulong local_2b0;
  ulong local_2a8;
  double *local_2a0;
  long local_298;
  ulong local_290;
  long local_288;
  long local_280;
  long local_278;
  ulong local_270;
  long local_268;
  long local_260;
  long local_258;
  long local_250;
  ulong local_248;
  ulong local_240;
  long local_238;
  ulong local_230;
  long local_228;
  undefined1 *local_220;
  long local_218;
  ulong local_210;
  ulong local_208;
  long local_200;
  double *local_1f8;
  long local_1f0;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  undefined1 *local_1b0;
  long local_1a8;
  ulong local_1a0;
  ulong local_198;
  ulong local_190;
  long local_188;
  undefined1 *local_180;
  ulong local_178;
  long local_170;
  long local_168;
  ulong local_160;
  long local_158;
  double *local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  ulong local_120;
  ulong local_118;
  ulong local_110;
  uint local_104;
  long local_100;
  long local_f8;
  double *local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  ulong uStack_c8;
  long local_c0;
  long local_b8;
  ulong local_b0;
  long local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar20 = tpidr_el0;
  local_80 = *(long *)(lVar20 + 0x28);
  local_2a8 = param_7[4];
  uVar13 = param_7[2];
  if ((long)param_1 <= (long)param_7[2]) {
    uVar13 = param_1;
  }
  uVar29 = uVar13 * local_2a8;
  local_b8 = param_3;
  if (uVar29 >> 0x3d != 0) goto LAB_007cf178;
  puVar12 = (undefined1 *)*param_7;
  plVar19 = &local_310;
  local_1b0 = puVar12;
  local_248 = uVar13;
  if (puVar12 == (undefined1 *)0x0) {
    if (uVar29 < 0x4001) {
      local_1b0 = (undefined1 *)((long)&local_310 - (uVar29 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar12 = (undefined1 *)0x0;
      plVar19 = (long *)local_1b0;
    }
    else {
      pvVar6 = malloc(uVar29 * 8 + 0x10);
      if (pvVar6 == (void *)0x0) {
LAB_007cf178:
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_1b0 = (undefined1 *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_1b0 + -8) = pvVar6;
      if (local_1b0 == (undefined1 *)0x0) goto LAB_007cf178;
      puVar12 = (undefined1 *)*param_7;
      plVar19 = &local_310;
    }
  }
  local_2f0 = local_2a8 * param_2;
  puVar3 = local_1b0;
  if (puVar12 != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  local_208 = param_2;
  if (local_2f0 >> 0x3d != 0) {
    uVar8 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 007cf1b0 to 007cf1c7 has its CatchHandler @ 007cf248 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar12 = (undefined1 *)param_7[1];
  local_220 = puVar12;
  if (puVar12 == (undefined1 *)0x0) {
    if (0x4000 < local_2f0) {
      pvVar6 = malloc(local_2f0 * 8 + 0x10);
      if (pvVar6 != (void *)0x0) {
        local_220 = (undefined1 *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_220 + -8) = pvVar6;
        if (local_220 != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)param_7[1];
          goto LAB_007ce628;
        }
      }
      uVar8 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 007cf224 to 007cf23b has its CatchHandler @ 007cf240 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar19 = (long *)((long)plVar19 + -(local_2f0 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar12 = (undefined1 *)0x0;
    local_220 = (undefined1 *)plVar19;
  }
LAB_007ce628:
  local_308 = local_220;
  if (puVar12 != (undefined1 *)0x0) {
    local_308 = (undefined1 *)0x0;
  }
  if (((*PTR_DAT_01998398 & 1) == 0) &&
     (iVar5 = FUN_0192134c(PTR_DAT_01998398), puVar4 = PTR_DAT_019983a0, uVar8 = _DAT_00411d40,
     iVar5 != 0)) {
    *(undefined8 *)(PTR_DAT_019983a0 + 8) = _UNK_00411d48;
    *(undefined8 *)puVar4 = uVar8;
    *(undefined8 *)(puVar4 + 0x10) = 0x80000;
    FUN_01921464(PTR_DAT_01998398);
  }
  if ((long)local_208 < 1) {
    uVar13 = 4;
  }
  else {
    uVar13 = param_1;
    if ((long)param_1 <= (long)param_6) {
      uVar13 = param_6;
    }
    uVar18 = 0;
    if (uVar13 << 5 != 0) {
      uVar18 = *(ulong *)(PTR_DAT_019983a0 + 8) / (uVar13 << 5);
    }
    uVar13 = uVar18 + 3;
    if (-1 < (long)uVar18) {
      uVar13 = uVar18;
    }
    uVar13 = uVar13 & 0xfffffffffffffffc;
    if ((long)uVar13 < 5) {
      uVar13 = 4;
    }
  }
  local_2d0 = param_1 - 1;
  local_310 = lVar20;
  local_300 = puVar3;
  local_2f8 = uVar29;
  local_2b0 = param_1;
  if (0 < (long)param_1) {
    local_288 = 0;
    local_228 = local_248 << 3;
    local_2b8 = local_2a8 * -8;
    local_2d8 = param_1 + local_2d0 * param_4;
    local_2e8 = local_2d8 + -1;
    local_d0 = param_4 * -8;
    local_100 = param_4 * -8 + -8;
    local_298 = param_5 + param_1 * 8;
    local_2a0 = (double *)(local_298 + 8);
    local_280 = uVar13 * param_6;
    local_250 = local_280 * 8;
    local_290 = param_1 - local_2a8;
    local_2e0 = local_2a8 * ~param_4;
    local_1a8 = param_4 * -0x30 + -0x30;
    local_2c0 = local_2a8 * param_4 * 8;
    local_1e0 = param_4 * -0x30 + -0x30;
    local_258 = local_b8 + local_2d8 * 8;
    local_260 = local_258 + 0x10;
    local_2c8 = local_2e0 * 8;
    local_238 = local_b8 + param_4 * local_290 * 8;
    local_268 = local_2d0;
    local_240 = uVar13;
    local_190 = param_1;
    uStack_c8 = param_4;
    do {
      local_270 = local_2b0 - local_2a8 * local_288;
      local_198 = local_2a8;
      if ((long)local_270 <= (long)local_2a8) {
        local_198 = local_270;
      }
      local_230 = local_190 - local_2a8;
      uVar13 = local_2a8;
      if (local_230 == 0 || (long)local_190 < (long)local_2a8) {
        uVar13 = local_190;
      }
      if (0 < (long)local_208) {
        local_1e8 = 0;
        lVar20 = 0;
        local_278 = local_2d0 - local_2a8 * local_288;
        lVar22 = 0;
        local_1b8 = local_190 - uVar13;
        local_1f0 = local_298;
        local_1d8 = local_2d8 + local_2e0 * local_288;
        lVar23 = 1;
        local_f8 = local_b8 + (local_2e8 + local_2e0 * local_288) * 8;
        local_1f8 = local_2a0;
        uVar29 = local_208;
        local_1a0 = uVar13;
        do {
          uVar18 = local_240;
          if ((long)uVar29 <= (long)local_240) {
            uVar18 = uVar29;
          }
          lVar14 = local_240 * lVar20;
          lVar15 = lVar23;
          if (lVar23 <= (long)(uVar18 + lVar22)) {
            lVar15 = uVar18 + lVar22;
          }
          uVar18 = local_240;
          if ((long)(local_208 - lVar14) <= (long)local_240) {
            uVar18 = local_208 - lVar14;
          }
          lVar26 = uVar18 + lVar14;
          if (lVar26 < lVar14 + 1) {
            lVar26 = lVar14 + 1;
          }
          local_160 = local_240;
          if ((long)(local_208 - lVar22) <= (long)local_240) {
            local_160 = local_208 - lVar22;
          }
          local_218 = lVar23;
          local_210 = uVar29;
          local_200 = lVar20;
          local_c0 = lVar22;
          if (0 < (long)uVar13) {
            local_110 = lVar26 - lVar14;
            local_118 = lVar15 + local_1e8 & 0xfffffffffffffffc;
            local_1c8 = local_270 + local_280 * lVar20;
            local_188 = lVar22 * param_6;
            local_1d0 = local_278 + local_280 * lVar20;
            lVar23 = local_160 + lVar22;
            local_180 = local_220 + lVar22 * uVar13 * 8;
            local_120 = local_110 & 0xfffffffffffffffc;
            local_1c0 = param_5 + (local_188 + local_1b8) * 8;
            local_104 = (uint)(3 < local_110 && param_6 == 1);
            local_128 = lVar22 + local_120;
            lVar22 = 0;
            lVar20 = 0;
            local_130 = local_258;
            local_138 = local_1f0;
            local_140 = local_260;
            local_148 = local_268;
            local_150 = local_1f8;
            local_178 = uVar13;
            uVar29 = uVar13;
            do {
              uVar13 = local_1a0;
              uVar18 = local_178 - 6;
              lVar15 = lVar22 * -6;
              if (5 < (long)local_178) {
                local_178 = 6;
              }
              local_168 = uVar29 - lVar20;
              local_d8 = local_198 + lVar15;
              if (5 < local_d8) {
                local_d8 = 6;
              }
              lVar14 = local_168;
              if (5 < local_168) {
                lVar14 = 6;
              }
              if ((0 < local_168) && (0 < (long)local_160)) {
                uVar29 = 0;
                local_e0 = local_1d0 + lVar15;
                local_e8 = local_1d8 - local_d8;
                lVar26 = local_130 + local_178 * -8;
                local_f0 = (double *)(local_138 + local_178 * -8);
                lVar9 = local_148;
                pdVar10 = local_150;
                uVar24 = local_178;
                do {
                  uVar24 = uVar24 - 1;
                  uVar16 = ~uVar29;
                  lVar17 = (local_190 - lVar20) + uVar16;
                  dVar30 = 1.0 / *(double *)(local_b8 + (lVar17 + lVar17 * param_4) * 8);
                  if ((long)(lVar14 + uVar16) < 1) {
                    lVar17 = local_c0;
                    uVar16 = local_118;
                    pdVar21 = pdVar10;
                    if (local_104 != 0) {
                      do {
                        uVar16 = uVar16 - 4;
                        pdVar21[-1] = dVar30 * pdVar21[-1];
                        pdVar21[-2] = dVar30 * pdVar21[-2];
                        pdVar21[1] = dVar30 * pdVar21[1];
                        *pdVar21 = dVar30 * *pdVar21;
                        pdVar21 = pdVar21 + param_6 * 4;
                      } while (uVar16 != 0);
                      lVar17 = local_128;
                      if (local_110 == local_120) goto LAB_007ced48;
                    }
                    pdVar21 = (double *)(param_5 + (lVar9 + param_6 * lVar17) * 8);
                    do {
                      lVar17 = lVar17 + 1;
                      *pdVar21 = dVar30 * *pdVar21;
                      pdVar21 = pdVar21 + param_6;
                    } while (lVar17 < lVar23);
                  }
                  else {
                    lVar11 = 0;
                    uVar2 = local_d8 + uVar16;
                    pdVar21 = local_f0;
                    lVar25 = local_c0;
                    do {
                      lVar27 = (lVar17 + lVar25 * param_6) * 8;
                      dVar31 = dVar30 * *(double *)(param_5 + lVar27);
                      *(double *)(param_5 + lVar27) = dVar31;
                      if ((uVar2 < 4) ||
                         ((pdVar7 = pdVar21, uVar28 = uVar24 & 0xfffffffffffffffc,
                          param_5 + (((local_1c8 + lVar15) - local_d8) + lVar11 * param_6) * 8 <
                          local_f8 + local_1e0 * lVar22 + local_100 * uVar29 &&
                          (local_b8 + (local_e8 - uVar29 * param_4) * 8 + local_1e0 * lVar22 <
                           param_5 + ((local_e0 - uVar29) + lVar11 * param_6) * 8)))) {
                        uVar28 = 0;
LAB_007cee3c:
                        do {
                          uVar1 = uVar28 + 1;
                          pdVar21[uVar28] =
                               pdVar21[uVar28] - *(double *)(lVar26 + uVar28 * 8) * dVar31;
                          uVar28 = uVar1;
                        } while ((long)uVar1 < (long)(lVar14 + uVar16));
                      }
                      else {
                        do {
                          uVar28 = uVar28 - 4;
                          pdVar7[1] = pdVar7[1] - dVar31 * pdVar7[1];
                          *pdVar7 = *pdVar7 - dVar31 * *pdVar7;
                          pdVar7[3] = pdVar7[3] - dVar31 * pdVar7[3];
                          pdVar7[2] = pdVar7[2] - dVar31 * pdVar7[2];
                          pdVar7 = pdVar7 + 4;
                        } while (uVar28 != 0);
                        uVar28 = uVar2 & 0xfffffffffffffffc;
                        if (uVar2 != (uVar2 & 0xfffffffffffffffc)) goto LAB_007cee3c;
                      }
                      lVar25 = lVar25 + 1;
                      lVar11 = lVar11 + 1;
                      pdVar21 = pdVar21 + param_6;
                    } while (lVar25 < lVar23);
                  }
LAB_007ced48:
                  uVar29 = uVar29 + 1;
                  pdVar10 = pdVar10 + -1;
                  lVar9 = lVar9 + -1;
                  lVar26 = lVar26 + local_d0;
                  param_4 = uStack_c8;
                } while ((long)uVar29 < (long)local_178);
              }
              lVar15 = (local_190 - lVar20) - lVar14;
              lVar26 = local_168 - lVar14;
              local_a8 = param_5 + (lVar15 + local_188) * 8;
                    /* try { // try from 007cef34 to 007cef5f has its CatchHandler @ 007cf260 */
              local_b0 = local_178;
              local_178 = uVar18;
              local_170 = lVar20;
              local_158 = lVar22;
              uStack_a0 = param_6;
              FUN_0079f564(auStack_98,local_180,&local_a8,lVar14,local_160,local_1a0,lVar26);
              puVar12 = local_1b0;
              if (0 < lVar26) {
                local_a8 = local_b8 + (local_1b8 + lVar15 * param_4) * 8;
                    /* try { // try from 007cef84 to 007cefab has its CatchHandler @ 007cf25c */
                uStack_a0 = param_4;
                FUN_007109fc(auStack_90,local_1b0,&local_a8,lVar14,lVar26,0,0);
                uVar29 = local_160;
                puVar3 = local_180;
                local_a8 = local_1c0;
                    /* try { // try from 007cefb8 to 007ceff3 has its CatchHandler @ 007cf258 */
                uStack_a0 = param_6;
                *(undefined8 *)((long)plVar19 + -0x18) = 0;
                *(long *)((long)plVar19 + -0x10) = lVar26;
                *(ulong *)((long)plVar19 + -0x20) = uVar13;
                FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_a8,puVar12,puVar3,lVar26,lVar14,
                             uVar29,lVar14);
              }
              lVar20 = local_170 + 6;
              local_150 = local_150 + -6;
              lVar22 = local_158 + 1;
              local_148 = local_148 + -6;
              local_140 = local_140 + local_1a8;
              local_138 = local_138 + -0x30;
              local_130 = local_130 + local_1a8;
              uVar29 = uVar13;
            } while (lVar20 < (long)uVar13);
          }
          local_1f8 = (double *)((long)local_1f8 + local_250);
          lVar22 = local_c0 + local_240;
          lVar20 = local_200 + 1;
          lVar23 = local_218 + local_240;
          local_1e8 = local_1e8 - local_240;
          uVar29 = local_210 - local_240;
          local_1f0 = local_1f0 + local_250;
        } while (lVar22 < (long)local_208);
      }
      if ((long)local_230 < 1) break;
      local_190 = local_230;
      lVar22 = 0;
      lVar20 = 0;
      uVar29 = local_290;
      uVar18 = local_248;
      uVar24 = local_230;
      do {
        puVar12 = local_1b0;
        uVar2 = uVar29 - uVar18;
        uVar16 = uVar29;
        if ((long)uVar18 <= (long)uVar29) {
          uVar16 = uVar18;
        }
        uVar29 = uVar2;
        if (0 < (long)uVar16) {
          local_a8 = local_238 + lVar22;
                    /* try { // try from 007cf080 to 007cf0a7 has its CatchHandler @ 007cf250 */
          local_b0 = uVar2;
          uStack_a0 = param_4;
          FUN_007109fc(auStack_90,local_1b0,&local_a8,uVar13,uVar16,0,0);
          local_a8 = param_5 + lVar22;
                    /* try { // try from 007cf0b0 to 007cf0ef has its CatchHandler @ 007cf254 */
          uStack_a0 = param_6;
          *(undefined8 *)((long)plVar19 + -0x20) = 0xffffffffffffffff;
          uVar29 = local_208;
          puVar3 = local_220;
          *(undefined8 *)((long)plVar19 + -0x18) = 0;
          *(undefined8 *)((long)plVar19 + -0x10) = 0;
          FUN_0070dcc4(0xbff0000000000000,auStack_88,&local_a8,puVar12,puVar3,uVar16,uVar13,uVar29,
                       0xffffffffffffffff);
          uVar18 = local_248;
          uVar29 = local_b0;
          uVar24 = local_230;
        }
        lVar20 = lVar20 + uVar18;
        lVar22 = lVar22 + local_228;
      } while (lVar20 < (long)uVar24);
      local_288 = local_288 + 1;
      local_2a0 = (double *)((long)local_2a0 + local_2b8);
      local_268 = local_268 - local_2a8;
      local_260 = local_260 + local_2c8;
      local_298 = local_298 + local_2b8;
      local_258 = local_258 + local_2c8;
      local_290 = local_290 - local_2a8;
      local_238 = local_238 - local_2c0;
    } while (0 < (long)uVar24);
  }
  if ((0x4000 < local_2f0) && (local_308 != (undefined1 *)0x0)) {
    free(*(void **)(local_308 + -8));
  }
  lVar20 = local_310;
  if ((0x4000 < local_2f8) && (local_300 != (undefined1 *)0x0)) {
    free(*(void **)(local_300 + -8));
  }
  if (*(long *)(lVar20 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00859d30  FUN_00859d30  size=8

void FUN_00859d30(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = param_1;
  return;
}


// ==== 00859d38  FUN_00859d38  size=1196

long FUN_00859d38(void)

{
  ulong uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  void *local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  undefined4 local_60;
  void *local_50;
  void *local_48;
  void *local_38;
  void *local_30;
  
  puVar3 = PTR_DAT_01999d40;
  if (*(long *)PTR_DAT_01999d40 == 0) {
    puVar5 = (undefined8 *)FUN_0068b3fc(0xb8);
    puVar5[3] = 0xbff0000000000000;
    *(undefined4 *)(puVar5 + 4) = 0xffffffff;
    lVar10 = DAT_019b9f90;
    auVar13 = NEON_fmov(0xbff0000000000000,8);
    puVar5[1] = auVar13._8_8_;
    *puVar5 = auVar13._0_8_;
    *(undefined1 *)(puVar5 + 2) = 0;
    *(undefined1 *)(puVar5 + 0x14) = 0;
    puVar5[0x15] = 0;
    *(undefined4 *)(puVar5 + 0x16) = 0;
    *(undefined8 **)puVar3 = puVar5;
    puVar5[6] = 0;
    puVar5[5] = 0;
    puVar5[8] = 0;
    puVar5[7] = 0;
    *(undefined4 *)(puVar5 + 9) = 0x3f800000;
    puVar5[0xb] = 0;
    puVar5[10] = 0;
    puVar5[0xd] = 0;
    puVar5[0xc] = 0;
    *(undefined4 *)(puVar5 + 0xe) = 0x3f800000;
    puVar5[0x10] = 0;
    puVar5[0xf] = 0;
    puVar5[0x12] = 0;
    puVar5[0x11] = 0;
    *(undefined4 *)(puVar5 + 0x13) = 0x3f800000;
    lVar8 = DAT_019b9fa0;
    lVar7 = DAT_019b9f98;
    puVar5[3] = *(undefined8 *)(lVar10 + 0x10);
    lVar10 = DAT_019b9fb0;
    *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(lVar7 + 0x10);
    *(byte *)(puVar5 + 0x14) = *(byte *)(lVar10 + 0x10) & 1;
    puVar2 = PTR_DAT_01997318;
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 00859e00 to 00859e0b has its CatchHandler @ 0085a22c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00859e10 to 00859e17 has its CatchHandler @ 0085a214 */
    FUN_01911874(&local_80,lVar8 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00859e24 to 00859e2f has its CatchHandler @ 0085a200 */
    FUN_0085a2b4(&local_38,&local_80);
    if (((ulong)local_80 & 1) != 0) {
      free(local_70);
    }
    lVar10 = DAT_019b9fa8;
    if (((*puVar2 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_01997318), iVar4 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 00859e50 to 00859e5b has its CatchHandler @ 0085a1fc */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00859e60 to 00859e67 has its CatchHandler @ 0085a1f8 */
    FUN_01911874(&local_80,lVar10 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00859e74 to 00859e7f has its CatchHandler @ 0085a1e4 */
    FUN_0085a2b4(&local_50,&local_80);
    if (((byte)local_80 & 1) != 0) {
      free(local_70);
    }
    pvVar6 = local_30;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    local_68 = 0;
    local_70 = (void *)0x0;
    local_60 = 0x3f800000;
    for (pvVar11 = local_38; pvVar11 != pvVar6; pvVar11 = (void *)((long)pvVar11 + 4)) {
                    /* try { // try from 00859eac to 00859ebb has its CatchHandler @ 0085a25c */
      FUN_007a4914(&local_80,pvVar11,pvVar11);
    }
    lVar10 = *(long *)puVar3;
    if (*(long *)(lVar10 + 0x40) != 0) {
      puVar5 = (undefined8 *)*(void **)(lVar10 + 0x38);
      while (puVar5 != (undefined8 *)0x0) {
        pvVar11 = (void *)*puVar5;
        free(puVar5);
        puVar5 = (undefined8 *)pvVar11;
      }
      lVar7 = *(long *)(lVar10 + 0x30);
      *(undefined8 *)(lVar10 + 0x38) = 0;
      if (lVar7 != 0) {
        lVar8 = 0;
        do {
          *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar8 * 8) = 0;
          lVar8 = lVar8 + 1;
        } while (lVar7 != lVar8);
      }
      *(undefined8 *)(lVar10 + 0x40) = 0;
    }
    pvVar11 = local_80;
    local_80 = (void *)0x0;
    pvVar6 = *(void **)(lVar10 + 0x28);
    *(void **)(lVar10 + 0x28) = pvVar11;
    if (pvVar6 != (void *)0x0) {
      free(pvVar6);
    }
    uVar12 = uStack_78;
    *(ulong *)(lVar10 + 0x30) = uStack_78;
    uStack_78 = 0;
    *(long *)(lVar10 + 0x40) = local_68;
    *(undefined4 *)(lVar10 + 0x48) = local_60;
    *(undefined8 *)(lVar10 + 0x38) = local_70;
    if (local_68 == 0) {
      local_68 = 0;
      puVar5 = (undefined8 *)local_70;
      while (puVar5 != (undefined8 *)0x0) {
        pvVar11 = (void *)*puVar5;
        free(puVar5);
        puVar5 = (undefined8 *)pvVar11;
      }
    }
    else {
      uVar9 = *(ulong *)((long)local_70 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar9 = uVar9 & uVar12 - 1;
      }
      else if (uVar12 <= uVar9) {
        uVar1 = 0;
        if (uVar12 != 0) {
          uVar1 = uVar9 / uVar12;
        }
        uVar9 = uVar9 - uVar1 * uVar12;
      }
      *(undefined8 **)(*(long *)(lVar10 + 0x28) + uVar9 * 8) = (undefined8 *)(lVar10 + 0x38);
      local_70 = (void *)0x0;
      local_68 = 0;
    }
    pvVar11 = local_80;
    local_80 = (void *)0x0;
    if (pvVar11 != (void *)0x0) {
      free(pvVar11);
    }
    pvVar6 = local_48;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    local_68 = 0;
    local_70 = (void *)0x0;
    local_60 = 0x3f800000;
    for (pvVar11 = local_50; pvVar11 != pvVar6; pvVar11 = (void *)((long)pvVar11 + 4)) {
                    /* try { // try from 00859fd4 to 00859fe3 has its CatchHandler @ 0085a238 */
      FUN_007a4914(&local_80,pvVar11,pvVar11);
    }
    lVar10 = *(long *)puVar3;
    if (*(long *)(lVar10 + 0x68) != 0) {
      puVar5 = (undefined8 *)*(void **)(lVar10 + 0x60);
      while (puVar5 != (undefined8 *)0x0) {
        pvVar11 = (void *)*puVar5;
        free(puVar5);
        puVar5 = (undefined8 *)pvVar11;
      }
      lVar7 = *(long *)(lVar10 + 0x58);
      *(undefined8 *)(lVar10 + 0x60) = 0;
      if (lVar7 != 0) {
        lVar8 = 0;
        do {
          *(undefined8 *)(*(long *)(lVar10 + 0x50) + lVar8 * 8) = 0;
          lVar8 = lVar8 + 1;
        } while (lVar7 != lVar8);
      }
      *(undefined8 *)(lVar10 + 0x68) = 0;
    }
    pvVar11 = local_80;
    local_80 = (void *)0x0;
    pvVar6 = *(void **)(lVar10 + 0x50);
    *(void **)(lVar10 + 0x50) = pvVar11;
    if (pvVar6 != (void *)0x0) {
      free(pvVar6);
    }
    uVar12 = uStack_78;
    *(ulong *)(lVar10 + 0x58) = uStack_78;
    uStack_78 = 0;
    *(long *)(lVar10 + 0x68) = local_68;
    *(undefined4 *)(lVar10 + 0x70) = local_60;
    *(undefined8 *)(lVar10 + 0x60) = local_70;
    if (local_68 == 0) {
      local_68 = 0;
      puVar5 = (undefined8 *)local_70;
      while (puVar5 != (undefined8 *)0x0) {
        pvVar11 = (void *)*puVar5;
        free(puVar5);
        puVar5 = (undefined8 *)pvVar11;
      }
    }
    else {
      uVar9 = *(ulong *)((long)local_70 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar9 = uVar9 & uVar12 - 1;
      }
      else if (uVar12 <= uVar9) {
        uVar1 = 0;
        if (uVar12 != 0) {
          uVar1 = uVar9 / uVar12;
        }
        uVar9 = uVar9 - uVar1 * uVar12;
      }
      *(undefined8 **)(*(long *)(lVar10 + 0x50) + uVar9 * 8) = (undefined8 *)(lVar10 + 0x60);
      local_70 = (void *)0x0;
      local_68 = 0;
    }
    pvVar11 = local_80;
    local_80 = (void *)0x0;
    if (pvVar11 != (void *)0x0) {
      free(pvVar11);
    }
    if (((*(byte *)(DAT_019b9fb0 + 0x10) & 1) != 0) && (local_30 != local_38)) {
      lVar10 = 0;
      uVar12 = 0;
      do {
                    /* try { // try from 0085a118 to 0085a11f has its CatchHandler @ 0085a230 */
        FUN_0085a4f8(*(long *)puVar3 + 0x78,(long)local_38 + lVar10,(long)local_38 + lVar10,
                     (long)local_50 + lVar10);
        uVar12 = uVar12 + 1;
        lVar10 = lVar10 + 4;
      } while (uVar12 < (ulong)((long)local_30 - (long)local_38 >> 2));
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      free(local_50);
    }
    if (local_38 != (void *)0x0) {
      local_30 = local_38;
      free(local_38);
    }
    return *(long *)puVar3;
  }
  return *(long *)PTR_DAT_01999d40;
}


// ==== 0085a2b4  FUN_0085a2b4  size=332

void FUN_0085a2b4(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  byte local_48 [16];
  void *local_38;
  undefined4 local_24;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = FUN_019120a4(param_2,0x2c,0);
  if (lVar3 != -1) {
    lVar4 = 0;
    do {
                    /* try { // try from 0085a31c to 0085a32f has its CatchHandler @ 0085a414 */
      FUN_01911fec(local_48,param_2,lVar4,lVar3 - lVar4,param_2);
                    /* try { // try from 0085a330 to 0085a367 has its CatchHandler @ 0085a424 */
      local_24 = FUN_01912dbc(local_48,0,10);
      puVar2 = (undefined4 *)param_1[1];
      if (puVar2 < (undefined4 *)param_1[2]) {
        *puVar2 = local_24;
        param_1[1] = puVar2 + 1;
      }
      else {
        FUN_006c160c(param_1,&local_24);
      }
      if ((local_48[0] & 1) != 0) {
        free(local_38);
      }
      lVar4 = lVar3 + 1;
      lVar3 = FUN_019120a4(param_2,0x2c,lVar4);
    } while (lVar3 != -1);
    uVar1 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
                    /* try { // try from 0085a390 to 0085a3a3 has its CatchHandler @ 0085a400 */
    FUN_01911fec(local_48,param_2,lVar4,uVar1,param_2);
                    /* try { // try from 0085a3a4 to 0085a3db has its CatchHandler @ 0085a410 */
    local_24 = FUN_01912dbc(local_48,0,10);
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 < (undefined4 *)param_1[2]) {
      *puVar2 = local_24;
      param_1[1] = puVar2 + 1;
    }
    else {
      FUN_006c160c(param_1,&local_24);
    }
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
  }
  return;
}


// ==== 0085a460  FUN_0085a460  size=152

void FUN_0085a460(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)*(void **)(param_1 + 0x88);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (undefined8 *)*(void **)(param_1 + 0x60);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (undefined8 *)*(void **)(param_1 + 0x38);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}


// ==== 0085a4f8  FUN_0085a4f8  size=596

long * FUN_0085a4f8(long *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  iVar3 = *param_2;
  uVar10 = (ulong)iVar3;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar9 - 1 & uVar10;
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar8 != (long *)0x0) {
LAB_0085a57c:
        while ((plVar8 = (long *)*plVar8, plVar8 != (long *)0x0 &&
               ((plVar8[1] == uVar10 || ((plVar8[1] & uVar9 - 1) == unaff_x25))))) {
          if (*(int *)(plVar8 + 2) == iVar3) {
            return plVar8;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar4 * uVar9;
      }
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar8 != (long *)0x0) {
        if (uVar7 < 2) goto LAB_0085a57c;
        while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar4 = 0;
              if (uVar9 != 0) {
                uVar4 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar4 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if ((int)plVar8[2] == iVar3) {
            return plVar8;
          }
        }
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x18);
  uVar1 = *param_3;
  uVar2 = *param_4;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar1;
  *(undefined4 *)((long)plVar8 + 0x14) = uVar2;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
                    /* try { // try from 0085a670 to 0085a677 has its CatchHandler @ 0085a74c */
    FUN_0076c588(param_1,uVar7);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar6 = *param_1;
      plVar5 = *(long **)(lVar6 + unaff_x25 * 8);
      goto joined_r0x0085a6e0;
    }
    if (uVar10 < uVar9) {
      lVar6 = *param_1;
      plVar5 = *(long **)(lVar6 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x0085a6e0;
    }
    uVar7 = 0;
    if (uVar9 != 0) {
      uVar7 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar7 * uVar9;
    lVar6 = *param_1;
    plVar5 = *(long **)(lVar6 + unaff_x25 * 8);
    if (plVar5 != (long *)0x0) goto LAB_0085a5fc;
LAB_0085a698:
    plVar5 = param_1 + 2;
    *plVar8 = *plVar5;
    *plVar5 = (long)plVar8;
    *(long **)(lVar6 + unaff_x25 * 8) = plVar5;
    if (*plVar8 == 0) goto LAB_0085a724;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar7 * uVar9;
    }
    plVar5 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    lVar6 = *param_1;
    plVar5 = *(long **)(lVar6 + unaff_x25 * 8);
joined_r0x0085a6e0:
    if (plVar5 == (long *)0x0) goto LAB_0085a698;
LAB_0085a5fc:
    *plVar8 = *plVar5;
  }
  *plVar5 = (long)plVar8;
LAB_0085a724:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 0085ae4c  FUN_0085ae4c  size=4176

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0085ae4c(long param_1,undefined8 param_2,long param_3,ulong param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long *param_9,long *param_10,
                 long *param_11)

{
  undefined8 *puVar1;
  char *pcVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  int *piVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  long lVar19;
  double *pdVar20;
  long *plVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  double dVar26;
  undefined8 local_438;
  undefined8 local_430;
  undefined8 local_428;
  undefined8 local_420;
  undefined8 local_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  long local_3e0 [6];
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  long local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  double local_318;
  char local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  long local_2c0 [3];
  undefined1 auStack_2a8 [32];
  int local_288 [14];
  long local_250;
  long local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined1 uStack_dc;
  undefined1 local_db;
  undefined1 uStack_da;
  undefined8 auStack_d8 [12];
  long local_78;
  undefined4 local_64;
  
  lVar11 = param_11[1] - *param_11 >> 6;
  bVar3 = param_4 < (ulong)(lVar11 * -0x71c71c71c71c71c7);
  lVar11 = param_4 + lVar11 * 0x71c71c71c71c71c7;
  if (bVar3 || lVar11 == 0) {
    if (bVar3) {
      lVar23 = *param_11 + param_4 * 0x240;
      lVar11 = param_11[1];
      while (lVar11 != lVar23) {
        lVar19 = *(long *)(lVar11 + -0x130);
        if (lVar19 != 0) {
          lVar24 = lVar19 * 0x28;
          do {
            pvVar7 = *(void **)(lVar11 + lVar24 + -0x1f0);
            if (pvVar7 != (void *)0x0) {
              *(void **)(lVar11 + lVar24 + -0x1e8) = pvVar7;
              free(pvVar7);
            }
            lVar19 = lVar19 + -1;
            lVar24 = lVar24 + -0x28;
          } while (lVar19 != 0);
        }
        *(long *)(lVar11 + -0x130) = 0;
        lVar11 = lVar11 + -0x240;
      }
      param_11[1] = lVar23;
    }
  }
  else {
    FUN_0085c644(param_11,lVar11);
  }
  uVar12 = param_10[1] - *param_10 >> 3;
  if (param_4 < uVar12 || param_4 - uVar12 == 0) {
    if (param_4 < uVar12) {
      param_10[1] = *param_10 + param_4 * 8;
    }
  }
  else {
    FUN_0069f664(param_10,param_4 - uVar12);
  }
  local_318 = 0.0;
  plVar21 = param_10 + 3;
  uVar12 = param_10[4] - *plVar21 >> 3;
  if (param_4 < uVar12 || param_4 - uVar12 == 0) {
    if (param_4 < uVar12) {
      param_10[4] = *plVar21 + param_4 * 8;
    }
  }
  else {
    FUN_006c2f20(plVar21,param_4 - uVar12,&local_318);
  }
  local_318 = 0.0;
  plVar18 = param_10 + 6;
  uVar12 = param_10[7] - *plVar18 >> 3;
  if (param_4 < uVar12 || param_4 - uVar12 == 0) {
    if (param_4 < uVar12) {
      param_10[7] = *plVar18 + param_4 * 8;
    }
  }
  else {
    FUN_006c2f20(plVar18,param_4 - uVar12,&local_318);
  }
  local_318 = 0.0;
  lVar11 = param_10[9];
  uVar12 = param_10[10] - lVar11 >> 3;
  if (param_4 < uVar12 || param_4 - uVar12 == 0) {
    if (param_4 < uVar12) {
      param_10[10] = lVar11 + param_4 * 8;
    }
  }
  else {
    FUN_006c2f20(param_10 + 9,param_4 - uVar12,&local_318);
  }
  local_318 = -1.0;
  plVar13 = param_10 + 0xc;
  uVar12 = param_10[0xd] - *plVar13 >> 3;
  if (param_4 < uVar12 || param_4 - uVar12 == 0) {
    if (param_4 < uVar12) {
      param_10[0xd] = *plVar13 + param_4 * 8;
    }
  }
  else {
    FUN_006c2f20(plVar13,param_4 - uVar12,&local_318);
  }
  FUN_0085d8e0(auStack_d8,param_8);
  if (param_4 != 0) {
    lVar19 = 0;
    pdVar20 = (double *)(param_1 + 0xfb0);
    lVar11 = 0;
    uVar12 = param_4;
    lVar23 = param_3;
    do {
      uVar22 = *(undefined8 *)(param_5 + lVar11);
      lVar25 = *param_11;
                    /* try { // try from 0085b0f0 to 0085b0fb has its CatchHandler @ 0085c004 */
      FUN_0085f238(&local_318,*plVar21 + lVar11,0);
      lVar24 = lVar25 + lVar19;
      local_438._0_4_ = 2;
                    /* try { // try from 0085b108 to 0085b137 has its CatchHandler @ 0085bff4 */
      FUN_00861a5c(uVar22,param_8,param_1 + 0x48,param_1 + 0x70,lVar23,auStack_d8,&local_438,
                   PTR_FUN_01999db0,lVar24,param_1 + 0xd70,param_1 + 0x1f8);
      local_438._0_4_ = 1;
                    /* try { // try from 0085b140 to 0085b177 has its CatchHandler @ 0085bff0 */
      FUN_00861a5c(uVar22,param_8,param_1 + 0x48,param_1 + 0x70,lVar23,auStack_d8,&local_438,
                   PTR_FUN_01999db8,pdVar20,param_1 + 0xd70,param_1 + 0x1f8);
      if (*pdVar20 < *(double *)(lVar25 + lVar19)) {
                    /* try { // try from 0085b188 to 0085b193 has its CatchHandler @ 0085bf20 */
        FUN_0085c050(lVar24,pdVar20);
      }
      FUN_0085f278(&local_318);
      lVar11 = lVar11 + 8;
      uVar12 = uVar12 - 1;
      lVar23 = lVar23 + 800;
      lVar19 = lVar19 + 0x240;
    } while (uVar12 != 0);
  }
                    /* try { // try from 0085b198 to 0085b1af has its CatchHandler @ 0085beb0 */
  FUN_0085e37c(&local_318,param_8,param_11);
  FUN_0085c9dc(auStack_d8,&local_318,&local_318 + local_2c0[1] * 3);
  if (param_4 != 0) {
    uVar12 = 0;
    do {
      lVar11 = *param_11 + uVar12 * 0x240;
      if (*(char *)(lVar11 + 8) == '\0') {
        uVar22 = *(undefined8 *)(param_5 + uVar12 * 8);
                    /* try { // try from 0085b240 to 0085b24b has its CatchHandler @ 0085bf1c */
        FUN_0085f238(&local_438,*plVar18 + uVar12 * 8,0);
        local_64 = 3;
                    /* try { // try from 0085b260 to 0085b2ab has its CatchHandler @ 0085bf0c */
        FUN_015b58b8(&local_318,0x4014000000000000,uVar22,param_8,param_1 + 0x48,param_1 + 0x70,
                     param_3 + uVar12 * 800,auStack_d8,&local_64,PTR_FUN_01999dc8,PTR_FUN_01999dd0,
                     PTR_FUN_01999dc0,param_1 + 0x798,param_9,3);
                    /* try { // try from 0085b2ac to 0085b2b7 has its CatchHandler @ 0085becc */
        FUN_0085c1a4(lVar11,&local_318);
        if (local_208 != 0) {
          plVar21 = local_2c0 + local_208 * 5;
          lVar11 = local_208;
          do {
            pvVar7 = (void *)plVar21[-1];
            if (pvVar7 != (void *)0x0) {
              *plVar21 = (long)pvVar7;
              free(pvVar7);
            }
            lVar11 = lVar11 + -1;
            plVar21 = plVar21 + -5;
          } while (lVar11 != 0);
        }
        FUN_0085f278(&local_438);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != param_4);
  }
                    /* try { // try from 0085b2ec to 0085b2ef has its CatchHandler @ 0085beac */
  lVar11 = FUN_017653d8();
  param_10[0xf] = (long)((double)(lVar11 - *param_9) / 1000000000.0);
  if (param_4 != 0) {
    uVar12 = 0;
    lVar11 = param_1 + 0x70;
    do {
      lVar23 = uVar12 * 8;
      *(undefined8 *)(*param_10 + lVar23) = *(undefined8 *)(*(long *)(param_5 + lVar23) + 0x30);
      pdVar20 = (double *)(*param_11 + uVar12 * 0x240);
      if (*(char *)(pdVar20 + 1) != '\0') {
        dVar26 = *pdVar20;
        lVar19 = *(long *)(param_5 + uVar12 * 8);
                    /* try { // try from 0085b39c to 0085b3cf has its CatchHandler @ 0085c008 */
        uVar4 = FUN_0085f068(pdVar20);
        lVar24 = param_3 + uVar12 * 800;
        FUN_008600b0(lVar11,param_8,lVar19 + 0x70,lVar24,pdVar20,param_1 + 0xd38,uVar4 & 1);
        lVar19 = *param_11 + uVar12 * 0x240;
                    /* try { // try from 0085b3fc to 0085b40b has its CatchHandler @ 0085bf6c */
        FUN_015bbf48(&local_318,*(undefined8 *)(DAT_019ba028 + 0x10),
                     *(undefined8 *)(param_5 + uVar12 * 8),param_8,lVar11,lVar19 + 0x10,
                     lVar19 + 0x238);
        if ((local_310 != '\0') && (local_318 < dVar26)) {
          lVar19 = *param_11;
          pdVar20 = (double *)(lVar19 + uVar12 * 0x240);
          local_e0 = *(undefined4 *)(pdVar20 + 0x47);
          lVar25 = (long)pdVar20[0x22] * 0x28;
          if (lVar25 == 0) {
            iVar6 = 0;
          }
          else {
            piVar14 = (int *)(lVar19 + uVar12 * 0x240 + 0x90);
            do {
              iVar6 = *piVar14;
              if (iVar6 != 0) goto joined_r0x0085b48c;
              lVar25 = lVar25 + -0x28;
              piVar14 = piVar14 + 10;
            } while (lVar25 != 0);
            iVar6 = 0;
          }
joined_r0x0085b48c:
          if ((local_208 * 5 & 0x1fffffffffffffffU) != 0) {
            uVar8 = local_208 * 0x28 - 0x28;
            puVar15 = auStack_2a8;
            if (0x27 < uVar8) {
              uVar8 = uVar8 / 0x28 + 1;
              uVar16 = uVar8 & 0xffffffffffffffe;
              puVar15 = auStack_2a8 + uVar16 * 0x28;
              uVar17 = uVar16;
              piVar14 = local_288;
              do {
                *piVar14 = iVar6;
                piVar14[10] = iVar6;
                uVar17 = uVar17 - 2;
                piVar14 = piVar14 + 0x14;
              } while (uVar17 != 0);
              if (uVar8 == uVar16) goto LAB_0085b504;
            }
            lVar25 = local_208 * 0x28;
            do {
              *(int *)(puVar15 + 0x20) = iVar6;
              puVar15 = puVar15 + 0x28;
            } while (auStack_2a8 + lVar25 != puVar15);
          }
LAB_0085b504:
          local_db = 1;
          *(char *)(pdVar20 + 1) = local_310;
          *pdVar20 = local_318;
          lVar19 = lVar19 + uVar12 * 0x240;
          *(undefined8 *)(lVar19 + 0x10) = local_308;
          *(undefined8 *)(lVar19 + 0x18) = local_300;
          *(undefined8 *)(lVar19 + 0x20) = local_2f8;
          *(undefined8 *)(lVar19 + 0x28) = local_2f0;
          *(undefined8 *)(lVar19 + 0x30) = local_2e8;
          *(undefined8 *)(lVar19 + 0x38) = local_2e0;
          *(undefined8 *)(lVar19 + 0x40) = local_2d8;
          *(undefined8 *)(lVar19 + 0x48) = local_2d0;
          *(undefined8 *)(lVar19 + 0x50) = local_2c8;
          *(long *)(lVar19 + 0x58) = local_2c0[0];
          *(long *)(lVar19 + 0x60) = local_2c0[1];
          *(long *)(lVar19 + 0x68) = local_2c0[2];
          FUN_00703390(pdVar20 + 0xe,auStack_2a8,auStack_2a8 + local_208 * 0x28);
          *(undefined8 *)(lVar19 + 0x118) = local_200;
          *(undefined8 *)(lVar19 + 0x120) = local_1f8;
          *(undefined8 *)(lVar19 + 0x128) = local_1f0;
          *(undefined8 *)(lVar19 + 0x130) = local_1e8;
          *(undefined8 *)(lVar19 + 0x138) = local_1e0;
          *(undefined8 *)(lVar19 + 0x140) = local_1d8;
          *(undefined8 *)(lVar19 + 0x148) = local_1d0;
          *(undefined8 *)(lVar19 + 0x150) = local_1c8;
          *(undefined8 *)(lVar19 + 0x158) = local_1c0;
          *(undefined8 *)(lVar19 + 0x160) = local_1b8;
          *(undefined8 *)(lVar19 + 0x168) = local_1b0;
          *(undefined8 *)(lVar19 + 0x170) = local_1a8;
          *(undefined8 *)(lVar19 + 0x178) = local_1a0;
          *(undefined8 *)(lVar19 + 0x180) = local_198;
          *(undefined8 *)(lVar19 + 0x188) = local_190;
          *(undefined8 *)(lVar19 + 400) = local_188;
          *(undefined8 *)(lVar19 + 0x198) = local_180;
          *(undefined8 *)(lVar19 + 0x1a0) = local_178;
          *(undefined8 *)(lVar19 + 0x1a8) = local_170;
          *(undefined8 *)(lVar19 + 0x1b0) = local_168;
          *(undefined8 *)(lVar19 + 0x1b8) = local_160;
          *(undefined8 *)(lVar19 + 0x1c0) = local_158;
          *(undefined8 *)(lVar19 + 0x1c8) = local_150;
          *(undefined8 *)(lVar19 + 0x1d0) = local_148;
          *(undefined8 *)(lVar19 + 0x1d8) = local_140;
          *(undefined8 *)(lVar19 + 0x1e0) = local_138;
          *(undefined8 *)(lVar19 + 0x1e8) = local_130;
          *(undefined8 *)(lVar19 + 0x1f0) = local_128;
          *(undefined8 *)(lVar19 + 0x1f8) = local_120;
          *(undefined8 *)(lVar19 + 0x200) = local_118;
          *(undefined8 *)(lVar19 + 0x208) = local_110;
          *(undefined8 *)(lVar19 + 0x210) = local_108;
          *(undefined8 *)(lVar19 + 0x218) = local_100;
          *(undefined8 *)(lVar19 + 0x220) = local_f8;
          *(undefined8 *)(lVar19 + 0x228) = local_f0;
          *(undefined8 *)(lVar19 + 0x230) = local_e8;
          *(uint *)((long)pdVar20 + 0x23b) =
               CONCAT13(uStack_da,CONCAT12(local_db,CONCAT11(uStack_dc,local_e0._3_1_)));
          *(undefined4 *)(pdVar20 + 0x47) = local_e0;
          lVar19 = *(long *)(param_5 + lVar23);
          lVar23 = *param_11 + uVar12 * 0x240;
                    /* try { // try from 0085b6ec to 0085b717 has its CatchHandler @ 0085bf2c */
          uVar4 = FUN_0085f068(lVar23);
          FUN_008600b0(lVar11,param_8,lVar19 + 0x70,lVar24,lVar23,param_1 + 0xd38,uVar4 & 1);
        }
        lVar23 = *param_11 + uVar12 * 0x240;
                    /* try { // try from 0085b734 to 0085b73f has its CatchHandler @ 0085bf28 */
        FUN_00860818(&local_438,*(long *)(param_5 + uVar12 * 8) + 0x70,lVar23 + 0x10,lVar11,
                     lVar23 + 0x70);
        lVar23 = *param_11 + uVar12 * 0x240;
        *(ulong *)(lVar23 + 0x118) = CONCAT44(local_438._4_4_,(undefined4)local_438);
        *(undefined8 *)(lVar23 + 0x120) = local_430;
        *(undefined8 *)(lVar23 + 0x128) = local_428;
        *(undefined8 *)(lVar23 + 0x130) = local_420;
        *(undefined8 *)(lVar23 + 0x138) = local_418;
        *(undefined8 *)(lVar23 + 0x140) = local_410;
        *(undefined8 *)(lVar23 + 0x148) = local_408;
        *(undefined8 *)(lVar23 + 0x150) = local_400;
        *(undefined8 *)(lVar23 + 0x158) = local_3f8;
        *(undefined8 *)(lVar23 + 0x160) = local_3f0;
        *(undefined8 *)(lVar23 + 0x168) = local_3e8;
        *(long *)(lVar23 + 0x170) = local_3e0[0];
        *(long *)(lVar23 + 0x178) = local_3e0[1];
        *(long *)(lVar23 + 0x180) = local_3e0[2];
        *(long *)(lVar23 + 0x188) = local_3e0[3];
        *(long *)(lVar23 + 400) = local_3e0[4];
        *(long *)(lVar23 + 0x198) = local_3e0[5];
        *(undefined8 *)(lVar23 + 0x1a0) = local_3b0;
        *(undefined8 *)(lVar23 + 0x1a8) = local_3a8;
        *(undefined8 *)(lVar23 + 0x1b0) = local_3a0;
        *(undefined8 *)(lVar23 + 0x1b8) = local_398;
        *(undefined8 *)(lVar23 + 0x1c0) = local_390;
        *(undefined8 *)(lVar23 + 0x1c8) = local_388;
        *(undefined8 *)(lVar23 + 0x1d0) = local_380;
        *(undefined8 *)(lVar23 + 0x1d8) = local_378;
        *(long *)(lVar23 + 0x1e0) = local_370;
        *(undefined8 *)(lVar23 + 0x1e8) = local_368;
        *(undefined8 *)(lVar23 + 0x1f0) = local_360;
        *(undefined8 *)(lVar23 + 0x1f8) = local_358;
        *(undefined8 *)(lVar23 + 0x200) = local_350;
        *(undefined8 *)(lVar23 + 0x208) = local_348;
        *(undefined8 *)(lVar23 + 0x210) = local_340;
        *(undefined8 *)(lVar23 + 0x218) = local_338;
        *(undefined8 *)(lVar23 + 0x220) = local_330;
        *(undefined8 *)(lVar23 + 0x228) = local_328;
        *(undefined8 *)(lVar23 + 0x230) = local_320;
        if (local_208 != 0) {
          plVar21 = local_2c0 + local_208 * 5;
          lVar23 = local_208;
          do {
            pvVar7 = (void *)plVar21[-1];
            if (pvVar7 != (void *)0x0) {
              *plVar21 = (long)pvVar7;
              free(pvVar7);
            }
            lVar23 = lVar23 + -1;
            plVar21 = plVar21 + -5;
          } while (lVar23 != 0);
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != param_4);
  }
                    /* try { // try from 0085b8a4 to 0085b8bb has its CatchHandler @ 0085bea8 */
  FUN_0085e8cc(param_11,param_4,param_5,param_8);
  lVar11 = param_1 + 0x48;
  param_1 = param_1 + 0x70;
                    /* try { // try from 0085b8cc to 0085b8eb has its CatchHandler @ 0085bea4 */
  FUN_0085da94(&local_318,param_4,param_5,param_8,lVar11,param_1,param_11);
  lVar19 = _UNK_0040fba8;
  lVar23 = _DAT_0040fba0;
  if (((*(byte *)(DAT_019ba030 + 0x10) & 1) != 0) && (param_4 != 0)) {
    uVar12 = 0;
    lVar24 = 0x23c;
    do {
                    /* try { // try from 0085b9f4 to 0085ba0b has its CatchHandler @ 0085bf70 */
      uVar8 = FUN_0085f2d8(param_11,param_8,param_3,local_2c0 + 2,uVar12);
      if ((uVar8 & 1) != 0) {
        if ((PTR_PTR_01999da0[0x10] & 0xe) != 0) {
          if (((DAT_019ba038 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019ba038), iVar6 != 0)) {
            DAT_019ba070 = 0;
            DAT_019ba068 = lVar19;
            DAT_019ba060 = lVar23;
            FUN_01921464();
          }
          lVar9 = FUN_018f5418();
          lVar25 = DAT_019ba060;
          if ((lVar9 < DAT_019ba060) ||
             (lVar9 = FUN_0192a4f0(DAT_019ba060,DAT_019ba068 + lVar9), lVar9 != lVar25)) {
            FUN_0192a790(1,&DAT_019ba070);
          }
          else {
            uVar5 = FUN_0192a640(0,&DAT_019ba070);
            lVar25 = *(long *)(param_5 + uVar12 * 8);
            pcVar2 = "L";
            if (*(int *)(lVar25 + 0x38) != 0) {
              pcVar2 = "R";
            }
                    /* try { // try from 0085baa4 to 0085bac3 has its CatchHandler @ 0085beb4 */
            FUN_0085cb40(PTR_PTR_01999da0,2,
                         "{}Blob dense reacquisition detected => Resetting matches for controller {:x} ({})."
                         ,0x52,uVar5,*(undefined8 *)(lVar25 + 0x30),pcVar2,1);
          }
        }
        puVar15 = (undefined1 *)(*param_11 + lVar24);
        *(undefined8 *)(puVar15 + -0x23c) = 0x7ff0000000000000;
        puVar15[-0x234] = 0;
        *(undefined8 *)(puVar15 + -0x1d4) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x1dc) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x224) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x22c) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x214) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x21c) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x204) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x20c) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -500) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x1fc) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x1e4) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0x1ec) = 0x7ff8000000000000;
        *(undefined8 *)(puVar15 + -0xec) = 0;
        *(undefined8 *)(puVar15 + -0xf4) = 0;
        *(undefined8 *)(puVar15 + -0xdc) = 0;
        *(undefined8 *)(puVar15 + -0xe4) = 0;
        *(undefined8 *)(puVar15 + -0xcc) = 0;
        *(undefined8 *)(puVar15 + -0xd4) = 0;
        *(undefined8 *)(puVar15 + -0xbc) = 0;
        *(undefined8 *)(puVar15 + -0xc4) = 0;
        *(undefined8 *)(puVar15 + -0xac) = 0;
        *(undefined8 *)(puVar15 + -0xb4) = 0;
        *(undefined8 *)(puVar15 + -0x9c) = 0;
        *(undefined8 *)(puVar15 + -0xa4) = 0;
        *(undefined8 *)(puVar15 + -0x8c) = 0;
        *(undefined8 *)(puVar15 + -0x94) = 0;
        *(undefined8 *)(puVar15 + -0x7c) = 0;
        *(undefined8 *)(puVar15 + -0x84) = 0;
        *(undefined8 *)(puVar15 + -0x6c) = 0;
        *(undefined8 *)(puVar15 + -0x74) = 0;
        *(undefined8 *)(puVar15 + -0x5c) = 0;
        *(undefined8 *)(puVar15 + -100) = 0;
        *(undefined8 *)(puVar15 + -0x4c) = 0;
        *(undefined8 *)(puVar15 + -0x54) = 0;
        *(undefined8 *)(puVar15 + -0x3c) = 0;
        *(undefined8 *)(puVar15 + -0x44) = 0;
        *(undefined8 *)(puVar15 + -0x2c) = 0;
        *(undefined8 *)(puVar15 + -0x34) = 0;
        *(undefined8 *)(puVar15 + -0x1c) = 0;
        *(undefined8 *)(puVar15 + -0x24) = 0;
        *(undefined8 *)(puVar15 + -0xc) = 0;
        *(undefined8 *)(puVar15 + -0x14) = 0;
        *(undefined8 *)(puVar15 + -0x11c) = 0;
        *(undefined8 *)(puVar15 + -0x124) = 0;
        *(undefined8 *)(puVar15 + -0x10c) = 0;
        *(undefined8 *)(puVar15 + -0x114) = 0;
        *(undefined8 *)(puVar15 + -0xfc) = 0;
        *(undefined8 *)(puVar15 + -0x104) = 0;
        *puVar15 = 3;
      }
      uVar12 = uVar12 + 1;
      param_3 = param_3 + 800;
      lVar24 = lVar24 + 0x240;
    } while (param_4 != uVar12);
  }
  lVar19 = _UNK_0040fba8;
  lVar23 = _DAT_0040fba0;
  if (param_4 != 0) {
    lVar25 = 0;
    lVar24 = 0;
    uVar12 = param_4;
    do {
                    /* try { // try from 0085bbc8 to 0085bbcb has its CatchHandler @ 0085bf24 */
      if ((*(long *)(param_7 + lVar24) != 0) &&
         (uVar8 = FUN_008a1b04(*(long *)(param_7 + lVar24),*param_11 + lVar25), (uVar8 & 1) != 0)) {
                    /* try { // try from 0085bbdc to 0085bbe7 has its CatchHandler @ 0085bec8 */
        FUN_0085f238(&local_438,*plVar13 + lVar24,0);
                    /* try { // try from 0085bbfc to 0085bc0b has its CatchHandler @ 0085beb8 */
        uVar8 = FUN_008a1c14(*(undefined8 *)(param_7 + lVar24),*param_11 + lVar25,
                             *(undefined8 *)(param_5 + lVar24),param_8,lVar11,param_1);
        if ((uVar8 & 1) != 0) {
          if ((PTR_PTR_01999da0[0x10] & 0xe) != 0) {
            if (((DAT_019ba040 & 1) == 0) && (iVar6 = FUN_0192134c(&DAT_019ba040), iVar6 != 0)) {
              DAT_019ba090 = 0;
              DAT_019ba088 = lVar19;
              DAT_019ba080 = lVar23;
              FUN_01921464();
            }
            lVar10 = FUN_018f5418();
            lVar9 = DAT_019ba080;
            if ((lVar10 < DAT_019ba080) ||
               (lVar10 = FUN_0192a4f0(DAT_019ba080,DAT_019ba088 + lVar10,&DAT_019ba080),
               lVar10 != lVar9)) {
              FUN_0192a790(1,&DAT_019ba090);
            }
            else {
              uVar5 = FUN_0192a640(0,&DAT_019ba090);
              pcVar2 = "L";
              if (*(int *)(*(long *)(param_5 + lVar24) + 0x38) != 0) {
                pcVar2 = "R";
              }
                    /* try { // try from 0085bc9c to 0085bcbb has its CatchHandler @ 0085be9c */
              FUN_0085cb40(PTR_PTR_01999da0,2,
                           "{}Anomalous blob size detected => Resetting matches for controller {:x} ({})."
                           ,0x4d,uVar5,*(undefined8 *)(*(long *)(param_5 + lVar24) + 0x30),pcVar2,1)
              ;
            }
          }
          puVar1 = (undefined8 *)(*param_11 + lVar25);
          puVar1[3] = 0x7ff8000000000000;
          puVar1[2] = 0x7ff8000000000000;
          puVar1[5] = 0x7ff8000000000000;
          puVar1[4] = 0x7ff8000000000000;
          puVar1[7] = 0x7ff8000000000000;
          puVar1[6] = 0x7ff8000000000000;
          puVar1[9] = 0x7ff8000000000000;
          puVar1[8] = 0x7ff8000000000000;
          puVar1[0xb] = 0x7ff8000000000000;
          puVar1[10] = 0x7ff8000000000000;
          puVar1[0xd] = 0x7ff8000000000000;
          puVar1[0xc] = 0x7ff8000000000000;
          *puVar1 = 0x7ff0000000000000;
          *(undefined1 *)(puVar1 + 1) = 0;
          puVar1[0x24] = 0;
          puVar1[0x23] = 0;
          puVar1[0x26] = 0;
          puVar1[0x25] = 0;
          puVar1[0x28] = 0;
          puVar1[0x27] = 0;
          puVar1[0x2a] = 0;
          puVar1[0x29] = 0;
          puVar1[0x2c] = 0;
          puVar1[0x2b] = 0;
          puVar1[0x2e] = 0;
          puVar1[0x2d] = 0;
          puVar1[0x30] = 0;
          puVar1[0x2f] = 0;
          puVar1[0x32] = 0;
          puVar1[0x31] = 0;
          puVar1[0x34] = 0;
          puVar1[0x33] = 0;
          puVar1[0x36] = 0;
          puVar1[0x35] = 0;
          puVar1[0x38] = 0;
          puVar1[0x37] = 0;
          puVar1[0x3a] = 0;
          puVar1[0x39] = 0;
          puVar1[0x3c] = 0;
          puVar1[0x3b] = 0;
          puVar1[0x3e] = 0;
          puVar1[0x3d] = 0;
          puVar1[0x40] = 0;
          puVar1[0x3f] = 0;
          puVar1[0x42] = 0;
          puVar1[0x41] = 0;
          puVar1[0x44] = 0;
          puVar1[0x43] = 0;
          puVar1[0x46] = 0;
          puVar1[0x45] = 0;
          *(undefined1 *)((long)puVar1 + 0x23c) = 1;
        }
        FUN_0085f278(&local_438);
      }
      uVar12 = uVar12 - 1;
      lVar24 = lVar24 + 8;
      lVar25 = lVar25 + 0x240;
    } while (uVar12 != 0);
  }
                    /* try { // try from 0085bcf0 to 0085bd0f has its CatchHandler @ 0085bea0 */
  FUN_0085da94(&local_438,param_4,param_5,param_8,lVar11,param_1,param_11);
  FUN_0085cc50(param_10 + 0x12,&local_438,&local_438 + local_3e0[1] * 3);
  FUN_0085ceac(param_10 + 0x1f,local_3e0 + 2,local_3e0 + 2 + local_370 * 3);
  if (local_370 != 0) {
    plVar21 = local_3e0 + local_370 * 3;
    lVar11 = local_370;
    do {
      pvVar7 = (void *)plVar21[-1];
      if (pvVar7 != (void *)0x0) {
        *plVar21 = (long)pvVar7;
        free(pvVar7);
      }
      lVar11 = lVar11 + -1;
      plVar21 = plVar21 + -3;
    } while (lVar11 != 0);
  }
  local_370 = 0;
  if (local_3e0[1] != 0) {
    lVar11 = local_3e0[1];
    puVar1 = &local_438 + local_3e0[1] * 3;
    do {
      pvVar7 = (void *)puVar1[-3];
      if (pvVar7 != (void *)0x0) {
        puVar1[-2] = pvVar7;
        free(pvVar7);
      }
      lVar11 = lVar11 + -1;
      puVar1 = puVar1 + -3;
    } while (lVar11 != 0);
  }
  if (local_250 != 0) {
    plVar21 = local_2c0 + local_250 * 3;
    lVar11 = local_250;
    do {
      pvVar7 = (void *)plVar21[-1];
      if (pvVar7 != (void *)0x0) {
        *plVar21 = (long)pvVar7;
        free(pvVar7);
      }
      lVar11 = lVar11 + -1;
      plVar21 = plVar21 + -3;
    } while (lVar11 != 0);
  }
  local_250 = 0;
  if (local_2c0[1] != 0) {
    lVar11 = local_2c0[1];
    pdVar20 = &local_318 + local_2c0[1] * 3;
    do {
      pvVar7 = (void *)pdVar20[-3];
      if (pvVar7 != (void *)0x0) {
        pdVar20[-2] = (double)pvVar7;
        free(pvVar7);
      }
      lVar11 = lVar11 + -1;
      pdVar20 = pdVar20 + -3;
    } while (lVar11 != 0);
  }
  if (local_78 != 0) {
    lVar11 = local_78;
    puVar1 = auStack_d8 + local_78 * 3;
    do {
      pvVar7 = (void *)puVar1[-3];
      if (pvVar7 != (void *)0x0) {
        puVar1[-2] = pvVar7;
        free(pvVar7);
      }
      lVar11 = lVar11 + -1;
      puVar1 = puVar1 + -3;
    } while (lVar11 != 0);
  }
  return;
}


// ==== 0085c050  FUN_0085c050  size=268

void FUN_0085c050(undefined8 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  void *__ptr;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 auStack_218 [3];
  undefined1 local_200 [8];
  undefined8 local_1f8 [3];
  undefined4 local_1e0 [32];
  long local_160;
  undefined1 auStack_158 [296];
  
  uStack_258 = param_1[3];
  local_260 = param_1[2];
  uStack_248 = param_1[5];
  uStack_250 = param_1[4];
  uStack_268 = param_1[1];
  local_270 = *param_1;
  auStack_218[0] = param_1[0xb];
  local_220 = param_1[10];
  auStack_218[2] = param_1[0xd];
  auStack_218[1] = param_1[0xc];
  uStack_238 = param_1[7];
  local_240 = param_1[6];
  uStack_228 = param_1[9];
  uStack_230 = param_1[8];
  lVar2 = param_1[0x22];
  local_160 = lVar2;
  if (lVar2 != 0) {
    lVar3 = 0;
    do {
      uVar1 = *(undefined1 *)((long)param_1 + lVar3 + 0x70);
      *(undefined8 *)((long)local_1f8 + lVar3 + 8) = 0;
      *(undefined8 *)((long)local_1f8 + lVar3 + 0x10) = 0;
      lVar2 = lVar2 + -1;
      local_200[lVar3] = uVar1;
      uVar5 = *(undefined8 *)((long)param_1 + lVar3 + 0x78);
      *(undefined8 *)((long)local_1f8 + lVar3 + 8) = *(undefined8 *)((long)param_1 + lVar3 + 0x80);
      *(undefined8 *)((long)local_1f8 + lVar3) = uVar5;
      *(undefined8 *)((long)local_1f8 + lVar3 + 0x10) =
           *(undefined8 *)((long)param_1 + lVar3 + 0x88);
      *(undefined8 *)((long)param_1 + lVar3 + 0x78) = 0;
      *(undefined8 *)((long)param_1 + lVar3 + 0x80) = 0;
      *(undefined8 *)((long)param_1 + lVar3 + 0x88) = 0;
      *(undefined4 *)((long)local_1e0 + lVar3) = *(undefined4 *)((long)param_1 + lVar3 + 0x90);
      lVar3 = lVar3 + 0x28;
    } while (lVar2 != 0);
  }
  param_1[0x22] = 0;
  memcpy(auStack_158,param_1 + 0x23,0x127);
                    /* try { // try from 0085c0f4 to 0085c10b has its CatchHandler @ 0085c15c */
  FUN_0085c1a4(param_1,param_2);
  FUN_0085c1a4(param_2,&local_270);
  if (local_160 != 0) {
    puVar4 = auStack_218 + local_160 * 5;
    lVar2 = local_160;
    do {
      __ptr = (void *)puVar4[-1];
      if (__ptr != (void *)0x0) {
        *puVar4 = __ptr;
        free(__ptr);
      }
      lVar2 = lVar2 + -1;
      puVar4 = puVar4 + -5;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 0085c1a4  FUN_0085c1a4  size=484

undefined8 * FUN_0085c1a4(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *param_1 = uVar2;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  FUN_0085c4c0(param_1 + 0xe,param_2 + 0xe,param_2 + 0xe + param_2[0x22] * 5);
  param_2[0x22] = 0;
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  uVar1 = *(undefined4 *)(param_2 + 0x47);
  *(undefined4 *)((long)param_1 + 0x23b) = *(undefined4 *)((long)param_2 + 0x23b);
  *(undefined4 *)(param_1 + 0x47) = uVar1;
  return param_1;
}


// ==== 0085c4c0  FUN_0085c4c0  size=388

void FUN_0085c4c0(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 uVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  
  uVar9 = *(ulong *)(param_1 + 0xa0);
  uVar8 = (param_3 - param_2 >> 3) * -0x3333333333333333;
  uVar4 = uVar8;
  if (uVar9 <= uVar8) {
    uVar4 = uVar9;
  }
  if (uVar4 == 0) {
    uVar7 = uVar9;
    if (uVar9 == 0) goto LAB_0085c5c4;
  }
  else {
    lVar10 = 0;
    uVar7 = uVar4;
    do {
      puVar2 = (undefined1 *)(param_1 + lVar10);
      pvVar6 = *(void **)(puVar2 + 8);
      *puVar2 = *(undefined1 *)(param_2 + lVar10);
      if (pvVar6 != (void *)0x0) {
        *(void **)(puVar2 + 0x10) = pvVar6;
        free(pvVar6);
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined8 *)(puVar2 + 0x18) = 0;
      }
      lVar1 = param_2 + lVar10;
      uVar7 = uVar7 - 1;
      lVar10 = lVar10 + 0x28;
      *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(lVar1 + 8);
      *(undefined8 *)(puVar2 + 0x10) = *(undefined8 *)(lVar1 + 0x10);
      *(undefined8 *)(puVar2 + 0x18) = *(undefined8 *)(lVar1 + 0x18);
      *(undefined8 *)(lVar1 + 8) = 0;
      *(undefined8 *)(lVar1 + 0x10) = 0;
      *(undefined8 *)(lVar1 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x20) = *(undefined4 *)(lVar1 + 0x20);
    } while (uVar7 != 0);
    uVar7 = *(ulong *)(param_1 + 0xa0);
    if (*(ulong *)(param_1 + 0xa0) <= uVar4) goto LAB_0085c5c4;
  }
  puVar11 = (undefined8 *)(param_1 + uVar4 * 0x28 + 0x10);
  uVar12 = uVar4;
  do {
    pvVar6 = (void *)puVar11[-1];
    if (pvVar6 != (void *)0x0) {
      *puVar11 = pvVar6;
      free(pvVar6);
      uVar7 = *(ulong *)(param_1 + 0xa0);
    }
    uVar12 = uVar12 + 1;
    puVar11 = puVar11 + 5;
  } while (uVar12 < uVar7);
LAB_0085c5c4:
  *(ulong *)(param_1 + 0xa0) = uVar8;
  if (uVar9 <= uVar8 && uVar8 - uVar9 != 0) {
    lVar10 = uVar8 - uVar4;
    do {
      puVar2 = (undefined1 *)(param_2 + uVar4 * 0x28);
      uVar5 = *puVar2;
      puVar3 = (undefined1 *)(param_1 + uVar4 * 0x28);
      *(undefined8 *)(puVar3 + 0x10) = 0;
      *(undefined8 *)(puVar3 + 0x18) = 0;
      *(undefined8 *)(puVar3 + 8) = 0;
      *puVar3 = uVar5;
      lVar10 = lVar10 + -1;
      param_2 = param_2 + 0x28;
      param_1 = param_1 + 0x28;
      *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(puVar2 + 8);
      *(undefined8 *)(puVar3 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
      *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
      *(undefined8 *)(puVar2 + 8) = 0;
      *(undefined8 *)(puVar2 + 0x10) = 0;
      *(undefined8 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar3 + 0x20) = *(undefined4 *)(puVar2 + 0x20);
    } while (lVar10 != 0);
  }
  return;
}


// ==== 0085c644  FUN_0085c644  size=920

void FUN_0085c644(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  puVar12 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar12 >> 6) * -0x71c71c71c71c71c7) < param_2) {
    lVar8 = (long)puVar12 - *param_1 >> 6;
    uVar7 = lVar8 * -0x71c71c71c71c71c7 + param_2;
    if (0x71c71c71c71c71 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - *param_1 >> 6;
    uVar6 = lVar4 * 0x1c71c71c71c71c72;
    if (uVar7 <= uVar6) {
      uVar7 = uVar6;
    }
    if (0x38e38e38e38e37 < (ulong)(lVar4 * -0x71c71c71c71c71c7)) {
      uVar7 = 0x71c71c71c71c71;
    }
    if (uVar7 == 0) {
      lVar4 = 0;
    }
    else {
      if (0x71c71c71c71c71 < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar7 * 0x240);
    }
    puVar14 = (undefined8 *)(lVar4 + lVar8 * 0x40);
    puVar13 = puVar14 + param_2 * 0x48;
    puVar12 = puVar14;
    do {
      memset(puVar12,0,0x240);
      *puVar12 = 0x7ff0000000000000;
      *(undefined1 *)(puVar12 + 1) = 0;
      puVar12[6] = 0;
      puVar12[5] = 0;
      puVar12[4] = 0;
      puVar12[3] = 0;
      puVar12[8] = 0;
      puVar12[7] = 0;
      puVar12[2] = 0x3ff0000000000000;
      puVar12[6] = 0x3ff0000000000000;
      puVar12[9] = 0;
      puVar12[10] = 0x3ff0000000000000;
      puVar12[0xc] = 0;
      puVar12[0xd] = 0;
      puVar12[0xb] = 0;
      puVar12[0x22] = 0;
      *(undefined4 *)(puVar12 + 0x47) = 0;
      puVar1 = puVar12 + 0x48;
      *(undefined4 *)((long)puVar12 + 0x23b) = 0;
      puVar12 = puVar1;
    } while (puVar1 != puVar13);
    puVar12 = (undefined8 *)*param_1;
    puVar1 = (undefined8 *)param_1[1];
    lVar4 = lVar4 + uVar7 * 0x240;
    if (puVar1 == puVar12) {
      *param_1 = (long)puVar14;
      param_1[1] = (long)puVar13;
      param_1[2] = lVar4;
    }
    else {
      lVar8 = 0;
      puVar3 = puVar14;
      puVar5 = puVar1;
      do {
        puVar16 = puVar5 + -0x48;
        uVar19 = puVar5[-0x46];
        uVar18 = puVar5[-0x43];
        uVar17 = puVar5[-0x44];
        uVar21 = puVar5[-0x47];
        uVar20 = *puVar16;
        puVar15 = puVar3 + -0x48;
        puVar3[-0x45] = puVar5[-0x45];
        puVar3[-0x46] = uVar19;
        puVar3[-0x43] = uVar18;
        puVar3[-0x44] = uVar17;
        puVar3[-0x47] = uVar21;
        *puVar15 = uVar20;
        uVar20 = puVar5[-0x3d];
        uVar19 = puVar5[-0x3e];
        uVar18 = puVar5[-0x3b];
        uVar17 = puVar5[-0x3c];
        uVar24 = puVar5[-0x41];
        uVar23 = puVar5[-0x42];
        uVar22 = puVar5[-0x3f];
        uVar21 = puVar5[-0x40];
        puVar3[-0x26] = 0;
        puVar3[-0x3d] = uVar20;
        puVar3[-0x3e] = uVar19;
        puVar3[-0x3b] = uVar18;
        puVar3[-0x3c] = uVar17;
        puVar3[-0x41] = uVar24;
        puVar3[-0x42] = uVar23;
        puVar3[-0x3f] = uVar22;
        puVar3[-0x40] = uVar21;
        puVar3[-0x26] = puVar5[-0x26];
        if (puVar5[-0x26] != 0) {
          uVar7 = 0;
          lVar9 = lVar8;
          do {
            puVar11 = (undefined8 *)((long)puVar14 + lVar9 + -0x1c8);
            puVar2 = (undefined8 *)((long)puVar1 + lVar9 + -0x1c8);
            *(undefined1 *)((long)puVar14 + lVar9 + -0x1d0) =
                 *(undefined1 *)((long)puVar1 + lVar9 + -0x1d0);
            *(undefined8 *)((long)puVar14 + lVar9 + -0x1c0) = 0;
            *(undefined8 *)((long)puVar14 + lVar9 + -0x1b8) = 0;
            *puVar11 = 0;
            puVar10 = (undefined8 *)((long)puVar1 + lVar9 + -0x1c0);
            uVar7 = uVar7 + 1;
            *puVar11 = *puVar2;
            *(undefined8 *)((long)puVar14 + lVar9 + -0x1c0) = *puVar10;
            *(undefined8 *)((long)puVar14 + lVar9 + -0x1b8) =
                 *(undefined8 *)((long)puVar1 + lVar9 + -0x1b8);
            *puVar10 = 0;
            *puVar2 = 0;
            *(undefined8 *)((long)puVar1 + lVar9 + -0x1b8) = 0;
            *(undefined4 *)((long)puVar14 + lVar9 + -0x1b0) =
                 *(undefined4 *)((long)puVar1 + lVar9 + -0x1b0);
            lVar9 = lVar9 + 0x28;
          } while (uVar7 < (ulong)puVar5[-0x26]);
        }
        puVar5[-0x26] = 0;
        memcpy(puVar3 + -0x25,puVar5 + -0x25,0x127);
        lVar8 = lVar8 + -0x240;
        puVar3 = puVar15;
        puVar5 = puVar16;
      } while (puVar16 != puVar12);
      puVar12 = (undefined8 *)*param_1;
      puVar14 = (undefined8 *)param_1[1];
      *param_1 = (long)puVar15;
      param_1[1] = (long)puVar13;
      param_1[2] = lVar4;
      while (puVar14 != puVar12) {
        lVar8 = puVar14[-0x26];
        if (lVar8 != 0) {
          lVar4 = lVar8 * 0x28;
          do {
            __ptr = *(void **)((long)puVar14 + lVar4 + -0x1f0);
            if (__ptr != (void *)0x0) {
              *(void **)((long)puVar14 + lVar4 + -0x1e8) = __ptr;
              free(__ptr);
            }
            lVar8 = lVar8 + -1;
            lVar4 = lVar4 + -0x28;
          } while (lVar8 != 0);
        }
        puVar14[-0x26] = 0;
        puVar14 = puVar14 + -0x48;
      }
    }
    if (puVar12 != (undefined8 *)0x0) {
      free(puVar12);
      return;
    }
  }
  else {
    puVar13 = puVar12;
    if (param_2 != 0) {
      puVar13 = puVar12 + param_2 * 0x48;
      do {
        memset(puVar12,0,0x240);
        *puVar12 = 0x7ff0000000000000;
        *(undefined1 *)(puVar12 + 1) = 0;
        puVar12[6] = 0;
        puVar12[5] = 0;
        puVar12[4] = 0;
        puVar12[3] = 0;
        puVar12[8] = 0;
        puVar12[7] = 0;
        puVar12[2] = 0x3ff0000000000000;
        puVar12[6] = 0x3ff0000000000000;
        puVar12[9] = 0;
        puVar12[10] = 0x3ff0000000000000;
        puVar12[0xc] = 0;
        puVar12[0xd] = 0;
        puVar12[0xb] = 0;
        puVar12[0x22] = 0;
        *(undefined4 *)(puVar12 + 0x47) = 0;
        puVar14 = puVar12 + 0x48;
        *(undefined4 *)((long)puVar12 + 0x23b) = 0;
        puVar12 = puVar14;
      } while (puVar14 != puVar13);
    }
    param_1[1] = (long)puVar13;
  }
  return;
}


// ==== 0085c9dc  FUN_0085c9dc  size=356

void FUN_0085c9dc(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  uVar6 = param_1[0xc];
  uVar5 = (param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar5;
  if (uVar6 <= uVar5) {
    uVar1 = uVar6;
  }
  puVar7 = param_1;
  puVar8 = param_2;
  uVar3 = uVar1;
  if (uVar1 == 0) {
    uVar3 = uVar6;
    if (uVar6 == 0) goto LAB_0085cad0;
  }
  else {
    do {
      pvVar2 = (void *)*puVar7;
      if (pvVar2 != (void *)0x0) {
        puVar7[1] = pvVar2;
        free(pvVar2);
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
      }
      uVar3 = uVar3 - 1;
      *puVar7 = *puVar8;
      puVar7[1] = puVar8[1];
      puVar7[2] = puVar8[2];
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar7 = puVar7 + 3;
      puVar8 = puVar8 + 3;
    } while (uVar3 != 0);
    uVar3 = param_1[0xc];
    if ((ulong)param_1[0xc] <= uVar1) goto LAB_0085cad0;
  }
  puVar7 = param_1 + uVar1 * 3 + 1;
  uVar9 = uVar1;
  do {
    pvVar2 = (void *)puVar7[-1];
    if (pvVar2 != (void *)0x0) {
      *puVar7 = pvVar2;
      free(pvVar2);
      uVar3 = param_1[0xc];
    }
    uVar9 = uVar9 + 1;
    puVar7 = puVar7 + 3;
  } while (uVar9 < uVar3);
LAB_0085cad0:
  param_1[0xc] = uVar5;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    lVar4 = uVar5 - uVar1;
    param_2 = param_2 + uVar1 * 3;
    param_1 = param_1 + uVar1 * 3;
    do {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      lVar4 = lVar4 + -1;
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2 = param_2 + 3;
      param_1 = param_1 + 3;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 0085cb40  FUN_0085cb40  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085cb40(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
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
  puStack_140 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_138 = PTR_FUN_01997438;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0085cbc0 to 0085cbeb has its CatchHandler @ 0085cc30 */
  local_148 = param_5;
  uStack_130 = param_6;
  uStack_120 = param_7;
  local_118 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xd4f,&puStack_140,0);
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


// ==== 0085cc50  FUN_0085cc50  size=272

void FUN_0085cc50(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  void *__ptr;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = *(ulong *)(param_1 + 0x60);
  uVar5 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar5;
  if (uVar6 <= uVar5) {
    uVar1 = uVar6;
  }
  uVar2 = uVar6;
  if ((uVar1 != 0) && (param_1 != param_2)) {
    puVar3 = (undefined8 *)(param_2 + 8);
    lVar4 = param_1;
    uVar2 = uVar1;
    do {
                    /* try { // try from 0085ccac to 0085ccb3 has its CatchHandler @ 0085cd64 */
      FUN_0085cd68(lVar4,puVar3[-1],*puVar3);
      uVar2 = uVar2 - 1;
      lVar4 = lVar4 + 0x18;
      puVar3 = puVar3 + 3;
    } while (uVar2 != 0);
    uVar2 = *(ulong *)(param_1 + 0x60);
  }
  if (uVar1 < uVar2) {
    puVar3 = (undefined8 *)(param_1 + uVar1 * 0x18 + 8);
    uVar7 = uVar1;
    do {
      __ptr = (void *)puVar3[-1];
      if (__ptr != (void *)0x0) {
        *puVar3 = __ptr;
        free(__ptr);
        uVar2 = *(ulong *)(param_1 + 0x60);
      }
      uVar7 = uVar7 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar7 < uVar2);
  }
  *(ulong *)(param_1 + 0x60) = uVar5;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    lVar4 = uVar5 - uVar1;
    param_1 = param_1 + uVar1 * 0x18;
    param_2 = param_2 + uVar1 * 0x18;
    do {
                    /* try { // try from 0085cd2c to 0085cd37 has its CatchHandler @ 0085cd60 */
      FUN_006ecf70(param_1,param_2);
      lVar4 = lVar4 + -1;
      param_1 = param_1 + 0x18;
      param_2 = param_2 + 0x18;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 0085cd68  FUN_0085cd68  size=324

void FUN_0085cd68(undefined8 *param_1,void *param_2,void *param_3)

{
  void *__src;
  ulong uVar1;
  size_t sVar2;
  void *pvVar3;
  ulong uVar4;
  
  uVar1 = param_1[2];
  pvVar3 = (void *)*param_1;
  sVar2 = (long)param_3 - (long)param_2;
  uVar4 = (long)sVar2 >> 1;
  if (uVar4 <= (ulong)((long)(uVar1 - (long)pvVar3) >> 1)) {
    uVar1 = param_1[1] - (long)pvVar3 >> 1;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar3));
    if (uVar4 <= uVar1) {
      __src = param_3;
    }
    sVar2 = (long)__src - (long)param_2;
    if (sVar2 != 0) {
      memmove(pvVar3,param_2,sVar2);
    }
    if (uVar1 < uVar4) {
      pvVar3 = (void *)param_1[1];
      sVar2 = (long)param_3 - (long)__src;
      if (0 < (long)sVar2) {
        memcpy(pvVar3,__src,sVar2);
        pvVar3 = (void *)((long)pvVar3 + sVar2);
      }
      param_1[1] = pvVar3;
    }
    else {
      param_1[1] = (long)pvVar3 + sVar2;
    }
    return;
  }
  if (pvVar3 != (void *)0x0) {
    param_1[1] = pvVar3;
    free(pvVar3);
    uVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)sVar2) {
    if (uVar4 <= uVar1) {
      uVar4 = uVar1;
    }
    if (0x3ffffffffffffffe < (ulong)((long)uVar1 >> 1)) {
      uVar4 = 0x7fffffffffffffff;
    }
    if (-1 < (long)uVar4) {
      pvVar3 = (void *)FUN_0068b3fc(uVar4 * 2);
      *param_1 = pvVar3;
      param_1[1] = pvVar3;
      param_1[2] = (void *)((long)pvVar3 + uVar4 * 2);
      if (0 < (long)sVar2) {
        memcpy(pvVar3,param_2,sVar2);
        pvVar3 = (void *)((long)pvVar3 + sVar2);
      }
      param_1[1] = pvVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0085ceac  FUN_0085ceac  size=272

void FUN_0085ceac(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  void *__ptr;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = *(ulong *)(param_1 + 0x60);
  uVar5 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar5;
  if (uVar6 <= uVar5) {
    uVar1 = uVar6;
  }
  uVar2 = uVar6;
  if ((uVar1 != 0) && (param_1 != param_2)) {
    puVar3 = (undefined8 *)(param_2 + 8);
    lVar4 = param_1;
    uVar2 = uVar1;
    do {
                    /* try { // try from 0085cf08 to 0085cf0f has its CatchHandler @ 0085cfc0 */
      FUN_0085d094(lVar4,puVar3[-1],*puVar3);
      uVar2 = uVar2 - 1;
      lVar4 = lVar4 + 0x18;
      puVar3 = puVar3 + 3;
    } while (uVar2 != 0);
    uVar2 = *(ulong *)(param_1 + 0x60);
  }
  if (uVar1 < uVar2) {
    puVar3 = (undefined8 *)(param_1 + uVar1 * 0x18 + 8);
    uVar7 = uVar1;
    do {
      __ptr = (void *)puVar3[-1];
      if (__ptr != (void *)0x0) {
        *puVar3 = __ptr;
        free(__ptr);
        uVar2 = *(ulong *)(param_1 + 0x60);
      }
      uVar7 = uVar7 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar7 < uVar2);
  }
  *(ulong *)(param_1 + 0x60) = uVar5;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    lVar4 = uVar5 - uVar1;
    param_2 = param_2 + uVar1 * 0x18;
    param_1 = param_1 + uVar1 * 0x18;
    do {
                    /* try { // try from 0085cf88 to 0085cf93 has its CatchHandler @ 0085cfbc */
      FUN_0085cfc4(param_1,param_2);
      lVar4 = lVar4 + -1;
      param_2 = param_2 + 0x18;
      param_1 = param_1 + 0x18;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 0085cfc4  FUN_0085cfc4  size=176

void FUN_0085cfc4(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 2;
    if (0xccccccccccccccc < (ulong)(lVar1 * -0x3333333333333333)) {
                    /* try { // try from 0085d06c to 0085d073 has its CatchHandler @ 0085d074 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0085d010 to 0085d013 has its CatchHandler @ 0085d074 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0x14) * 0x14);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 0085d094  FUN_0085d094  size=424

void FUN_0085d094(undefined8 *param_1,void *param_2,void *param_3)

{
  void *__src;
  size_t sVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong __n;
  void *pvVar5;
  ulong uVar6;
  
  lVar2 = param_1[2];
  pvVar5 = (void *)*param_1;
  __n = (long)param_3 - (long)param_2;
  uVar6 = ((long)__n >> 2) * -0x3333333333333333;
  lVar3 = lVar2 - (long)pvVar5 >> 2;
  if (uVar6 < (ulong)(lVar3 * -0x3333333333333333) || uVar6 + lVar3 * 0x3333333333333333 == 0) {
    lVar2 = param_1[1] - (long)pvVar5 >> 2;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar5));
    if (uVar6 < (ulong)(lVar2 * -0x3333333333333333) || uVar6 + lVar2 * 0x3333333333333333 == 0) {
      __src = param_3;
    }
    sVar1 = (long)__src - (long)param_2;
    if (sVar1 != 0) {
      memmove(pvVar5,param_2,sVar1);
    }
    if (uVar6 < (ulong)(lVar2 * -0x3333333333333333) || uVar6 + lVar2 * 0x3333333333333333 == 0) {
      param_1[1] = (long)pvVar5 + sVar1;
    }
    else {
      pvVar5 = (void *)param_1[1];
      sVar1 = (long)param_3 - (long)__src;
      if (0 < (long)sVar1) {
        memcpy(pvVar5,__src,sVar1);
        pvVar5 = (void *)((long)pvVar5 + (sVar1 / 0x14) * 0x14);
      }
      param_1[1] = pvVar5;
    }
    return;
  }
  if (pvVar5 != (void *)0x0) {
    param_1[1] = pvVar5;
    free(pvVar5);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar6 < 0xccccccccccccccd) {
    uVar4 = (lVar2 >> 2) * -0x6666666666666666;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0x666666666666665 < (ulong)((lVar2 >> 2) * -0x3333333333333333)) {
      uVar6 = 0xccccccccccccccc;
    }
    if (uVar6 < 0xccccccccccccccd) {
      pvVar5 = (void *)FUN_0068b3fc(uVar6 * 0x14);
      *param_1 = pvVar5;
      param_1[1] = pvVar5;
      param_1[2] = (void *)((long)pvVar5 + uVar6 * 0x14);
      if (0 < (long)__n) {
        memcpy(pvVar5,param_2,__n);
        pvVar5 = (void *)((long)pvVar5 + (__n / 0x14) * 0x14);
      }
      param_1[1] = pvVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0085d8e0  FUN_0085d8e0  size=364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085d8e0(void *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 *puVar8;
  ulong uVar9;
  undefined2 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  short sVar15;
  short sVar16;
  short sVar17;
  undefined8 uVar14;
  short sVar19;
  short sVar20;
  short sVar21;
  undefined8 uVar18;
  
  lVar5 = *(long *)(param_2 + 0xe0);
  *(long *)((long)param_1 + 0x60) = lVar5;
  if (lVar5 != 0) {
    memset(param_1,0,lVar5 * 0x18);
    uVar3 = _UNK_0040e698;
    uVar2 = _DAT_0040e690;
    uVar12 = 0;
    do {
      iVar1 = *(int *)(param_2 + uVar12 * 0x38 + 0x30);
      uVar6 = (ulong)iVar1;
      if ((iVar1 == -1) || ((iVar1 != 0 && (*(long *)(param_2 + uVar12 * 0x38) == 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      puVar11 = (undefined8 *)((long)param_1 + uVar12 * 0x18);
      plVar13 = (long *)((long)param_1 + uVar12 * 0x18 + 8);
      puVar4 = (undefined2 *)*plVar13;
      puVar8 = (undefined2 *)*puVar11;
      uVar9 = (long)puVar4 - (long)puVar8 >> 1;
      if (uVar9 < uVar6) {
                    /* try { // try from 0085d994 to 0085d99b has its CatchHandler @ 0085da4c */
        FUN_0085fa64(puVar11,uVar6 - uVar9);
        puVar8 = (undefined2 *)*puVar11;
        puVar4 = (undefined2 *)*plVar13;
      }
      else if (uVar6 < uVar9) {
        puVar4 = puVar8 + uVar6;
        *plVar13 = (long)puVar4;
      }
      if (puVar8 != puVar4) {
        uVar6 = (long)puVar4 + (-2 - (long)puVar8);
        if (uVar6 < 0x1e) {
          uVar7 = 0;
          puVar10 = puVar8;
        }
        else {
          uVar6 = (uVar6 >> 1) + 1;
          uVar7 = uVar6 & 0xfffffffffffffff0;
          puVar10 = puVar8 + uVar7;
          puVar11 = (undefined8 *)(puVar8 + 8);
          uVar9 = uVar7;
          uVar14 = uVar2;
          uVar18 = uVar3;
          do {
            sVar15 = (short)((ulong)uVar14 >> 0x10);
            sVar16 = (short)((ulong)uVar14 >> 0x20);
            sVar17 = (short)((ulong)uVar14 >> 0x30);
            sVar19 = (short)((ulong)uVar18 >> 0x10);
            sVar20 = (short)((ulong)uVar18 >> 0x20);
            sVar21 = (short)((ulong)uVar18 >> 0x30);
            puVar11[-1] = uVar18;
            puVar11[-2] = uVar14;
            puVar11[1] = CONCAT26(sVar21 + 8,
                                  CONCAT24(sVar20 + 8,CONCAT22(sVar19 + 8,(short)uVar18 + 8)));
            *puVar11 = CONCAT26(sVar17 + 8,
                                CONCAT24(sVar16 + 8,CONCAT22(sVar15 + 8,(short)uVar14 + 8)));
            uVar14 = CONCAT26(sVar17 + 0x10,
                              CONCAT24(sVar16 + 0x10,CONCAT22(sVar15 + 0x10,(short)uVar14 + 0x10)));
            uVar18 = CONCAT26(sVar21 + 0x10,
                              CONCAT24(sVar20 + 0x10,CONCAT22(sVar19 + 0x10,(short)uVar18 + 0x10)));
            uVar9 = uVar9 - 0x10;
            puVar11 = puVar11 + 4;
          } while (uVar9 != 0);
          if (uVar6 == uVar7) goto LAB_0085d940;
        }
        do {
          puVar8 = puVar10 + 1;
          *puVar10 = (short)uVar7;
          uVar7 = (ulong)((int)uVar7 + 1);
          puVar10 = puVar8;
        } while (puVar4 != puVar8);
      }
LAB_0085d940:
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ulong *)(param_2 + 0xe0));
  }
  return;
}


// ==== 0085da94  FUN_0085da94  size=2076

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085da94(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 long param_6,long *param_7)

{
  float *pfVar1;
  int iVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  int *piVar10;
  ulong uVar11;
  void *__dest;
  void *pvVar12;
  long *plVar13;
  long lVar14;
  double *pdVar15;
  long lVar16;
  undefined2 *puVar17;
  long lVar18;
  undefined2 *puVar19;
  ulong uVar20;
  int **ppiVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  size_t __n;
  long *plVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double local_270;
  double dStack_268;
  double local_260;
  double local_250;
  double dStack_248;
  double local_240;
  double dStack_238;
  double local_230;
  double local_228;
  double dStack_220;
  double local_218;
  double local_210;
  double dStack_208;
  double local_200;
  double dStack_1f8;
  double local_1f0;
  double dStack_1e8;
  int *local_1d8;
  int *local_1d0;
  int *local_1c8;
  int *apiStack_1c0 [12];
  ulong local_160;
  long alStack_158 [12];
  ulong local_f8;
  undefined8 local_f0 [2];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  double *local_a8 [2];
  double *local_98 [5];
  
  uVar20 = *(ulong *)(param_4 + 0xe0);
  local_f8 = uVar20;
  if (uVar20 == 0) {
    local_160 = 0;
  }
  else {
    memset(alStack_158,0,uVar20 * 0x18);
    local_160 = uVar20;
    memset(apiStack_1c0,0,uVar20 * 0x18);
    uVar8 = DAT_00418c28;
    uVar7 = _UNK_00413438;
    uVar6 = _DAT_00413430;
    uVar5 = _UNK_00412ae8;
    uVar4 = _DAT_00412ae0;
    uVar20 = 0;
    do {
      plVar13 = (long *)(param_4 + uVar20 * 0x38);
      iVar2 = (int)plVar13[6];
      uVar23 = (ulong)iVar2;
      if (iVar2 == -1) {
LAB_0085e290:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      lVar18 = *plVar13;
      plVar13 = *(long **)(param_5 + uVar20 * 8);
      if ((lVar18 == 0) && (iVar2 != 0)) goto LAB_0085e290;
      lVar16 = *param_7;
      lVar24 = param_7[1];
      local_1d8 = (int *)0x0;
      local_1d0 = (int *)0x0;
      local_1c8 = (int *)0x0;
      if (lVar24 - lVar16 != 0) {
        lVar14 = lVar24 - lVar16 >> 6;
        if (0xccccccccccccccc < (ulong)(lVar14 * -0x71c71c71c71c71c7)) {
                    /* try { // try from 0085e2a8 to 0085e2af has its CatchHandler @ 0085e2bc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_1d8);
        }
                    /* try { // try from 0085dbc8 to 0085dbcb has its CatchHandler @ 0085e2b4 */
        piVar10 = (int *)FUN_0068b3fc(lVar14 * 0x1c71c71c71c71c74);
        local_1c8 = piVar10 + lVar14 * 0x71c71c71c71c71d;
        local_1d8 = piVar10;
        do {
          piVar10[0] = 0;
          piVar10[1] = 0;
          piVar10[2] = 0;
          piVar10[3] = 0;
          *(undefined8 *)(piVar10 + 1) = uVar8;
          piVar10[3] = 0x7fffffff;
          piVar10[4] = 0;
          *(undefined1 *)(piVar10 + 4) = 0;
          piVar10 = piVar10 + 5;
        } while (piVar10 != local_1c8);
        local_1d0 = local_1c8;
      }
      local_1d0 = local_1c8;
      if (lVar24 != lVar16) {
        uVar25 = 0;
        pdVar15 = (double *)(param_6 + uVar20 * 0x60);
        do {
          if (*(char *)(lVar16 + uVar25 * 0x240 + 8) != '\0') {
            dVar32 = *pdVar15;
            dVar33 = pdVar15[1];
            lVar24 = *(long *)(param_3 + uVar25 * 8);
            lVar16 = lVar16 + uVar25 * 0x240;
            dVar46 = *(double *)(lVar16 + 0x30);
            dVar45 = *(double *)(lVar16 + 0x28);
            dVar29 = pdVar15[2];
            dVar44 = *(double *)(lVar16 + 0x18);
            dVar42 = *(double *)(lVar16 + 0x10);
            dVar48 = *(double *)(lVar16 + 0x38);
            dVar49 = *(double *)(lVar16 + 0x60);
            dVar51 = *(double *)(lVar16 + 0x68);
            dVar36 = pdVar15[3];
            dVar47 = *(double *)(lVar16 + 0x20);
            dVar37 = pdVar15[4];
            dVar38 = pdVar15[5];
            dVar39 = pdVar15[6];
            dVar40 = pdVar15[7];
            dVar43 = *(double *)(lVar16 + 0x50);
            dVar50 = *(double *)(lVar16 + 0x58);
            dVar41 = pdVar15[8];
            dVar35 = *(double *)(lVar16 + 0x48);
            dVar34 = *(double *)(lVar16 + 0x40);
            local_240 = dVar45 * dVar33 + dVar42 * dVar32 + dVar34 * dVar29;
            dStack_238 = dVar46 * dVar33 + dVar44 * dVar32 + dVar35 * dVar29;
            local_230 = dVar33 * dVar48 + dVar47 * dVar32 + dVar43 * dVar29;
            local_228 = dVar45 * dVar37 + dVar42 * dVar36 + dVar34 * dVar38;
            dStack_220 = dVar46 * dVar37 + dVar44 * dVar36 + dVar35 * dVar38;
            local_218 = dVar48 * dVar37 + dVar36 * dVar47 + dVar38 * dVar43;
            local_210 = dVar45 * dVar40 + dVar42 * dVar39 + dVar34 * dVar41;
            dStack_208 = dVar46 * dVar40 + dVar44 * dVar39 + dVar35 * dVar41;
            local_200 = dVar48 * dVar40 + dVar39 * dVar47 + dVar41 * dVar43;
            dStack_1f8 = pdVar15[9] + dVar33 * dVar49 + dVar50 * dVar32 + dVar51 * dVar29;
            local_1f0 = pdVar15[10] + dVar37 * dVar49 + dVar50 * dVar36 + dVar51 * dVar38;
            dStack_1e8 = dVar40 * dVar49 + dVar50 * dVar39 + dVar51 * dVar41 + pdVar15[0xb];
            lVar16 = *(long *)(lVar24 + 0x70);
            if (*(long *)(lVar24 + 0x78) != lVar16) {
              lVar14 = 0;
              uVar22 = 0;
              do {
                    /* try { // try from 0085ddfc to 0085de07 has its CatchHandler @ 0085e2e8 */
                uVar11 = FUN_015b9088(lVar16 + lVar14,&local_240,plVar13);
                if ((uVar11 & 1) != 0) {
                  pfVar1 = (float *)(*(long *)(lVar24 + 0x70) + lVar14);
                  dVar33 = (double)pfVar1[1];
                  dVar29 = (double)*pfVar1;
                  dVar32 = (double)pfVar1[2];
                  local_a8[0] = &local_250;
                  local_270 = dStack_238 * dVar33 + dVar29 * local_240 + dVar32 * local_230 +
                              dStack_1f8;
                  dStack_268 = dStack_220 * dVar33 + dVar29 * local_228 + dVar32 * local_218 +
                               local_1f0;
                  local_260 = dStack_208 * dVar33 + dVar29 * local_210 + dVar32 * local_200 +
                              dStack_1e8;
                  local_c8[0] = 0;
                  local_b8 = 2;
                  local_f0[0] = 0;
                  uStack_d8 = uVar5;
                  local_e0 = uVar4;
                    /* try { // try from 0085dea8 to 0085debf has its CatchHandler @ 0085e2e4 */
                  local_98[0] = &local_270;
                  uVar11 = (**(code **)(*plVar13 + 0xd0))
                                     (plVar13,local_98,local_a8,local_c8,local_f0);
                  bVar9 = (uVar11 & 1) == 0;
                  fVar27 = (float)local_250;
                  if (bVar9) {
                    fVar27 = NAN;
                  }
                  fVar28 = (float)dStack_248;
                  if (bVar9) {
                    fVar28 = NAN;
                  }
                  if (fVar27 < (float)local_1d8[uVar25 * 5 + 1]) {
                    local_1d8[uVar25 * 5 + 1] = (int)fVar27;
                  }
                  if ((float)(long)local_1d8[uVar25 * 5] < fVar27) {
                    local_1d8[uVar25 * 5] = (int)(fVar27 + 1.0);
                  }
                  if (fVar28 < (float)local_1d8[uVar25 * 5 + 3]) {
                    local_1d8[uVar25 * 5 + 3] = (int)fVar28;
                  }
                  if ((float)local_1d8[uVar25 * 5 + 2] < fVar28) {
                    local_1d8[uVar25 * 5 + 2] = (int)(fVar28 + 1.0);
                  }
                  *(undefined1 *)(local_1d8 + uVar25 * 5 + 4) = 1;
                }
                lVar16 = *(long *)(lVar24 + 0x70);
                uVar22 = uVar22 + 1;
                lVar14 = lVar14 + 0x24;
                uVar11 = (*(long *)(lVar24 + 0x78) - lVar16 >> 2) * -0x71c71c71c71c71c7;
              } while (uVar22 <= uVar11 && uVar11 - uVar22 != 0);
            }
            if ((char)local_1d8[uVar25 * 5 + 4] != '\0') {
              uVar31 = *(undefined8 *)(local_1d8 + uVar25 * 5 + 2);
              uVar30 = *(undefined8 *)(local_1d8 + uVar25 * 5);
              *(ulong *)(local_1d8 + uVar25 * 5 + 2) =
                   CONCAT44((int)((ulong)uVar31 >> 0x20) + (int)((ulong)uVar7 >> 0x20),
                            (int)uVar31 + (int)uVar7);
              *(ulong *)(local_1d8 + uVar25 * 5) =
                   CONCAT44((int)((ulong)uVar30 >> 0x20) + (int)((ulong)uVar6 >> 0x20),
                            (int)uVar30 + (int)uVar6);
            }
            lVar16 = *param_7;
            lVar24 = param_7[1];
          }
          uVar25 = uVar25 + 1;
          uVar22 = (lVar24 - lVar16 >> 6) * -0x71c71c71c71c71c7;
        } while (uVar25 <= uVar22 && uVar22 - uVar25 != 0);
      }
      if (apiStack_1c0 + uVar20 * 3 != &local_1d8) {
                    /* try { // try from 0085dfc4 to 0085dfc7 has its CatchHandler @ 0085e2b0 */
        FUN_0085d094(apiStack_1c0 + uVar20 * 3,local_1d8,local_1d0);
      }
      if (iVar2 != 0) {
        plVar26 = alStack_158 + uVar20 * 3;
        uVar25 = 0;
        plVar13 = alStack_158 + uVar20 * 3 + 1;
        if (uVar23 < 2) {
          uVar23 = 1;
        }
        do {
          if (local_1d8 != local_1d0) {
            lVar16 = lVar18 + uVar25 * 0x50;
            fVar27 = *(float *)(lVar16 + 4);
            fVar28 = *(float *)(lVar16 + 8);
            piVar10 = local_1d8;
            do {
              if (((((char)piVar10[4] != '\0') && ((float)(long)piVar10[1] <= fVar27)) &&
                  (fVar27 <= (float)(long)*piVar10)) &&
                 (((float)(long)piVar10[3] <= fVar28 && (fVar28 <= (float)(long)piVar10[2]))))
              goto LAB_0085e004;
              piVar10 = piVar10 + 5;
            } while (local_1d0 != piVar10);
          }
          puVar19 = (undefined2 *)*plVar13;
          puVar17 = (undefined2 *)alStack_158[uVar20 * 3 + 2];
          uVar3 = (undefined2)uVar25;
          if (puVar19 < puVar17) {
            *puVar19 = uVar3;
            *plVar13 = (long)(puVar19 + 1);
          }
          else {
            pvVar12 = (void *)*plVar26;
            __n = (long)puVar19 - (long)pvVar12;
            if (__n == 0xfffffffffffffffd || (long)(__n + 3) < 0 != SCARRY8(__n,3)) {
                    /* try { // try from 0085e294 to 0085e2a7 has its CatchHandler @ 0085e2e0 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(plVar26);
            }
            lVar16 = (long)__n >> 1;
            uVar11 = (long)puVar17 - (long)pvVar12;
            uVar22 = lVar16 + 1U;
            if (lVar16 + 1U <= uVar11) {
              uVar22 = uVar11;
            }
            if (0x3ffffffffffffffe < (ulong)((long)uVar11 >> 1)) {
              uVar22 = 0x7fffffffffffffff;
            }
            if (uVar22 == 0) {
              __dest = (void *)0x0;
              puVar17 = (undefined2 *)(lVar16 * 2);
              *puVar17 = uVar3;
            }
            else {
              if ((long)uVar22 < 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 0085e0f0 to 0085e0f3 has its CatchHandler @ 0085e2dc */
              __dest = (void *)FUN_0068b3fc(uVar22 << 1);
              puVar17 = (undefined2 *)((long)__dest + lVar16 * 2);
              *puVar17 = uVar3;
            }
            if (0 < (long)__n) {
              memcpy(__dest,pvVar12,__n);
            }
            *plVar26 = (long)__dest;
            *plVar13 = (long)(puVar17 + 1);
            alStack_158[uVar20 * 3 + 2] = (long)((long)__dest + uVar22 * 2);
            if (pvVar12 != (void *)0x0) {
              free(pvVar12);
            }
          }
LAB_0085e004:
          uVar25 = uVar25 + 1;
        } while (uVar25 != uVar23);
      }
      if (local_1d8 != (int *)0x0) {
        local_1d0 = local_1d8;
        free(local_1d8);
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < *(ulong *)(param_4 + 0xe0));
  }
  *(ulong *)(param_1 + 0x60) = local_f8;
  if (local_f8 != 0) {
    uVar20 = 0;
    plVar13 = alStack_158;
    lVar18 = param_1;
    do {
                    /* try { // try from 0085e190 to 0085e19b has its CatchHandler @ 0085e2d8 */
      FUN_006ecf70(lVar18,plVar13);
      uVar20 = uVar20 + 1;
      plVar13 = plVar13 + 3;
      lVar18 = lVar18 + 0x18;
    } while (uVar20 < local_f8);
  }
  *(ulong *)(param_1 + 200) = local_160;
  if (local_160 != 0) {
    uVar20 = 0;
    param_1 = param_1 + 0x68;
    ppiVar21 = apiStack_1c0;
    do {
                    /* try { // try from 0085e1d0 to 0085e1db has its CatchHandler @ 0085e2d4 */
      FUN_0085cfc4(param_1,ppiVar21);
      uVar20 = uVar20 + 1;
      ppiVar21 = ppiVar21 + 3;
      param_1 = param_1 + 0x18;
    } while (uVar20 < local_160);
    if (local_160 != 0) {
      uVar20 = local_160;
      ppiVar21 = apiStack_1c0 + local_160 * 3;
      do {
        piVar10 = ppiVar21[-3];
        if (piVar10 != (int *)0x0) {
          ppiVar21[-2] = piVar10;
          free(piVar10);
        }
        uVar20 = uVar20 - 1;
        ppiVar21 = ppiVar21 + -3;
      } while (uVar20 != 0);
    }
  }
  local_160 = 0;
  if (local_f8 != 0) {
    uVar20 = local_f8;
    plVar13 = alStack_158 + local_f8 * 3;
    do {
      pvVar12 = (void *)plVar13[-3];
      if (pvVar12 != (void *)0x0) {
        plVar13[-2] = (long)pvVar12;
        free(pvVar12);
      }
      uVar20 = uVar20 - 1;
      plVar13 = plVar13 + -3;
    } while (uVar20 != 0);
  }
  return;
}


// ==== 0085e37c  FUN_0085e37c  size=1236

void FUN_0085e37c(void *param_1,long param_2,long *param_3)

{
  short *psVar1;
  undefined8 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ulong uVar6;
  byte bVar7;
  ulong uVar8;
  ulong uVar9;
  byte bVar10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  ulong *puVar16;
  undefined2 *puVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  ulong uVar23;
  long *plVar24;
  void *pvVar25;
  size_t sVar26;
  ulong uVar27;
  undefined8 *puVar28;
  undefined2 uVar29;
  undefined8 uVar30;
  long lVar31;
  long lVar32;
  ulong *local_88;
  ulong local_80;
  long local_78;
  ulong *local_70;
  undefined4 local_68;
  
  lVar14 = *(long *)(param_2 + 0xe0);
  *(long *)((long)param_1 + 0x60) = lVar14;
  if (lVar14 != 0) {
    memset(param_1,0,lVar14 * 0x18);
    uVar27 = 0;
    do {
      uVar5 = *(uint *)(param_2 + uVar27 * 0x38 + 0x30);
      uVar23 = (ulong)(int)uVar5;
      if ((uVar5 == 0xffffffff) || ((uVar5 != 0 && (*(long *)(param_2 + uVar27 * 0x38) == 0)))) {
LAB_0085e824:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      local_88 = (ulong *)0x0;
      local_80 = 0;
      local_78 = 0;
      if (uVar5 != 0) {
        if ((int)uVar5 < 0) {
                    /* try { // try from 0085e83c to 0085e843 has its CatchHandler @ 0085e858 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_88);
        }
        uVar21 = uVar23 - 1 >> 6;
        lVar14 = uVar21 + 1;
                    /* try { // try from 0085e464 to 0085e493 has its CatchHandler @ 0085e860 */
        local_88 = (ulong *)FUN_0068b3fc(lVar14 * 8);
        uVar13 = 0;
        if (0x40 < uVar5) {
          uVar13 = uVar21;
        }
        local_88[uVar13] = 0;
        local_68 = 0;
        local_80 = uVar23;
        local_78 = lVar14;
        local_70 = local_88;
        FUN_007a0610(&local_70,uVar23,0);
      }
      lVar14 = param_2 + uVar27 * 0x38;
      piVar3 = *(int **)(lVar14 + 0x18);
      piVar4 = *(int **)(lVar14 + 0x20);
      if (((long)piVar4 - (long)piVar3 == -4) || ((piVar3 == (int *)0x0 && (piVar4 != (int *)0x0))))
      goto LAB_0085e824;
      for (; piVar3 != piVar4; piVar3 = piVar3 + 1) {
        uVar13 = (ulong)*piVar3;
        if (uVar13 < local_80) {
          uVar21 = uVar13 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)((long)local_88 + uVar21) =
               *(ulong *)((long)local_88 + uVar21) | 1L << (uVar13 & 0x3f);
        }
      }
      lVar14 = *param_3;
      lVar31 = param_3[1];
      if (lVar31 != lVar14) {
        uVar13 = 0;
        do {
          if ((*(char *)(lVar14 + uVar13 * 0x240 + 8) != '\0') &&
             (lVar20 = lVar14 + uVar13 * 0x240 + 0x70, *(int *)(lVar20 + uVar27 * 0x28 + 0x20) == 1)
             ) {
            lVar20 = lVar20 + uVar27 * 0x28;
            lVar32 = *(long *)(lVar20 + 8);
            lVar20 = *(long *)(lVar20 + 0x10);
            if (lVar32 != lVar20) {
              do {
                psVar1 = (short *)(lVar32 + 2);
                lVar32 = lVar32 + 4;
                uVar21 = (ulong)(long)*psVar1 >> 3 & 0x1ffffffffffffff8;
                *(ulong *)((long)local_88 + uVar21) =
                     1L << ((long)*psVar1 & 0x3fU) | *(ulong *)((long)local_88 + uVar21);
              } while (lVar20 != lVar32);
              lVar14 = *param_3;
              lVar31 = param_3[1];
            }
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (ulong)((lVar31 - lVar14 >> 6) * -0x71c71c71c71c71c7));
      }
      uVar13 = local_80;
      if (local_80 < 0x40) {
        uVar21 = 0;
        puVar16 = local_88;
      }
      else {
        if (local_80 - 0x40 < 0xc0) {
          uVar21 = 0;
          puVar15 = local_88;
        }
        else {
          uVar18 = (local_80 - 0x40 >> 6) + 1;
          uVar19 = uVar18 & 0x7fffffffffffffc;
          puVar16 = local_88 + 2;
          lVar14 = 0;
          lVar31 = 0;
          puVar15 = local_88 + uVar19;
          uVar13 = local_80 + uVar19 * -0x40;
          lVar20 = 0;
          lVar32 = 0;
          uVar21 = uVar19;
          do {
            uVar8 = puVar16[-1];
            uVar6 = puVar16[-2];
            uVar11 = puVar16[1];
            uVar9 = *puVar16;
            uVar21 = uVar21 - 4;
            puVar16 = puVar16 + 4;
            bVar7 = POPCOUNT(~(byte)(uVar6 >> 0x10)) + POPCOUNT(~(byte)(uVar6 >> 0x18));
            bVar10 = POPCOUNT(~(byte)(uVar9 >> 0x10)) + POPCOUNT(~(byte)(uVar9 >> 0x18));
            lVar14 = lVar14 + (ulong)((CONCAT12(bVar7,(ushort)(byte)POPCOUNT(~(byte)uVar6) +
                                                      (ushort)(byte)POPCOUNT(~(byte)(uVar6 >> 8))) &
                                      0xffff) + (uint)bVar7) +
                              (ulong)((uint)(byte)(POPCOUNT(~(byte)(uVar6 >> 0x20)) +
                                                  POPCOUNT(~(byte)(uVar6 >> 0x28))) +
                                     (uint)(byte)(POPCOUNT(~(byte)(uVar6 >> 0x30)) +
                                                 POPCOUNT(~(byte)(uVar6 >> 0x38))));
            lVar31 = lVar31 + (ulong)((uint)(byte)(POPCOUNT(~(byte)uVar8) +
                                                  POPCOUNT(~(byte)(uVar8 >> 8))) +
                                     (uint)(byte)(POPCOUNT(~(byte)(uVar8 >> 0x10)) +
                                                 POPCOUNT(~(byte)(uVar8 >> 0x18)))) +
                              (ulong)((uint)(byte)(POPCOUNT(~(byte)(uVar8 >> 0x20)) +
                                                  POPCOUNT(~(byte)(uVar8 >> 0x28))) +
                                     (uint)(byte)(POPCOUNT(~(byte)(uVar8 >> 0x30)) +
                                                 POPCOUNT(~(byte)(uVar8 >> 0x38))));
            lVar20 = lVar20 + (ulong)((CONCAT12(bVar10,(ushort)(byte)POPCOUNT(~(byte)uVar9) +
                                                       (ushort)(byte)POPCOUNT(~(byte)(uVar9 >> 8)))
                                      & 0xffff) + (uint)bVar10) +
                              (ulong)((uint)(byte)(POPCOUNT(~(byte)(uVar9 >> 0x20)) +
                                                  POPCOUNT(~(byte)(uVar9 >> 0x28))) +
                                     (uint)(byte)(POPCOUNT(~(byte)(uVar9 >> 0x30)) +
                                                 POPCOUNT(~(byte)(uVar9 >> 0x38))));
            lVar32 = lVar32 + (ulong)((uint)(byte)(POPCOUNT(~(byte)uVar11) +
                                                  POPCOUNT(~(byte)(uVar11 >> 8))) +
                                     (uint)(byte)(POPCOUNT(~(byte)(uVar11 >> 0x10)) +
                                                 POPCOUNT(~(byte)(uVar11 >> 0x18)))) +
                              (ulong)((uint)(byte)(POPCOUNT(~(byte)(uVar11 >> 0x20)) +
                                                  POPCOUNT(~(byte)(uVar11 >> 0x28))) +
                                     (uint)(byte)(POPCOUNT(~(byte)(uVar11 >> 0x30)) +
                                                 POPCOUNT(~(byte)(uVar11 >> 0x38))));
          } while (uVar21 != 0);
          uVar21 = lVar20 + lVar14 + lVar32 + lVar31;
          puVar16 = puVar15;
          if (uVar18 == uVar19) goto LAB_0085e644;
        }
        do {
          uVar13 = uVar13 - 0x40;
          uVar18 = ~*puVar15;
          uVar30 = CONCAT17(POPCOUNT((char)(uVar18 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar18 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar18 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar18 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar18 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar18 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar18 >> 8)),POPCOUNT((char)uVar18))))))));
          uVar29 = NEON_uaddlv(uVar30,1);
          uVar21 = (CONCAT62((int6)((ulong)uVar30 >> 0x10),uVar29) & 0xffffffff) + uVar21;
          puVar16 = puVar15 + 1;
          puVar15 = puVar15 + 1;
        } while (0x3f < uVar13);
      }
LAB_0085e644:
      if (uVar13 != 0) {
        uVar13 = 0xffffffffffffffffU >> (-uVar13 & 0x3f) & (*puVar16 ^ 0xffffffffffffffff);
        uVar30 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar13 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar13 >> 8)),POPCOUNT((char)uVar13))))))));
        uVar29 = NEON_uaddlv(uVar30,1);
        uVar21 = (CONCAT62((int6)((ulong)uVar30 >> 0x10),uVar29) & 0xffffffff) + uVar21;
      }
      puVar28 = (undefined8 *)((long)param_1 + uVar27 * 0x18);
      plVar24 = puVar28 + 2;
      pvVar25 = (void *)*puVar28;
      if ((ulong)(*plVar24 - (long)pvVar25 >> 1) < uVar21) {
        plVar22 = (long *)((long)param_1 + uVar27 * 0x18 + 8);
        lVar14 = *plVar22;
        if ((long)uVar21 < 0) {
                    /* try { // try from 0085e844 to 0085e84f has its CatchHandler @ 0085e854 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 0085e6ac to 0085e6af has its CatchHandler @ 0085e850 */
        pvVar12 = (void *)FUN_0068b3fc(uVar21 << 1);
        sVar26 = lVar14 - (long)pvVar25;
        if (0 < (long)sVar26) {
          memcpy(pvVar12,pvVar25,sVar26);
        }
        *puVar28 = pvVar12;
        *plVar22 = (long)pvVar12 + sVar26;
        *plVar24 = (long)((long)pvVar12 + uVar21 * 2);
        if (pvVar25 != (void *)0x0) {
          free(pvVar25);
        }
      }
      if (uVar5 != 0) {
        uVar13 = 0;
        puVar2 = (undefined8 *)((long)param_1 + uVar27 * 0x18 + 8);
        if (uVar23 < 2) {
          uVar23 = 1;
        }
        do {
          if ((*(ulong *)((long)local_88 + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) &
              1) == 0) {
            puVar17 = (undefined2 *)*puVar2;
            uVar29 = (undefined2)uVar13;
            if (puVar17 < (undefined2 *)*plVar24) {
              *puVar17 = uVar29;
              *puVar2 = puVar17 + 1;
            }
            else {
              pvVar25 = (void *)*puVar28;
              sVar26 = (long)puVar17 - (long)pvVar25;
              if (sVar26 == 0xfffffffffffffffd || (long)(sVar26 + 3) < 0 != SCARRY8(sVar26,3)) {
                    /* try { // try from 0085e828 to 0085e83b has its CatchHandler @ 0085e86c */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(puVar28);
              }
              lVar14 = (long)sVar26 >> 1;
              uVar18 = *plVar24 - (long)pvVar25;
              uVar21 = lVar14 + 1U;
              if (lVar14 + 1U <= uVar18) {
                uVar21 = uVar18;
              }
              if (0x3ffffffffffffffe < (ulong)((long)uVar18 >> 1)) {
                uVar21 = 0x7fffffffffffffff;
              }
              if (uVar21 == 0) {
                pvVar12 = (void *)0x0;
                puVar17 = (undefined2 *)(lVar14 * 2);
                *puVar17 = uVar29;
              }
              else {
                if ((long)uVar21 < 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                    /* try { // try from 0085e794 to 0085e797 has its CatchHandler @ 0085e868 */
                pvVar12 = (void *)FUN_0068b3fc(uVar21 << 1);
                puVar17 = (undefined2 *)((long)pvVar12 + lVar14 * 2);
                *puVar17 = uVar29;
              }
              if (0 < (long)sVar26) {
                memcpy(pvVar12,pvVar25,sVar26);
              }
              *puVar28 = pvVar12;
              *puVar2 = puVar17 + 1;
              *plVar24 = (long)((long)pvVar12 + uVar21 * 2);
              if (pvVar25 != (void *)0x0) {
                free(pvVar25);
              }
            }
          }
          uVar13 = uVar13 + 1;
        } while (uVar23 != uVar13);
      }
      if (local_88 != (ulong *)0x0) {
        free(local_88);
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 < *(ulong *)(param_2 + 0xe0));
  }
  return;
}


