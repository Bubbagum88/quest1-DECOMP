// module-slam part 43 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0095250c  FUN_0095250c  [none]
//   00952738  FUN_00952738  [none]
//   00952b80  FUN_00952b80  [none]
//   00952c6c  FUN_00952c6c  [none]
//   00952df4  FUN_00952df4  [none]
//   00952f64  FUN_00952f64  [none]
//   00953420  FUN_00953420  [none]
//   00953438  FUN_00953438  [none]
//   00953780  FUN_00953780  [none]
//   00953968  FUN_00953968  [none]
//   009539cc  FUN_009539cc  [none]
//   00953adc  FUN_00953adc  [none]
//   00953fbc  FUN_00953fbc  [none]
//   00954434  FUN_00954434  [none]
//   00954454  FUN_00954454  [none]
//   0095447c  FUN_0095447c  [none]
//   0095449c  FUN_0095449c  [none]
//   009544a8  FUN_009544a8  [none]
//   009544f4  FUN_009544f4  [none]
//   0095462c  FUN_0095462c  [none]
//   00954644  FUN_00954644  [none]
//   00954654  FUN_00954654  [none]
//   009546a0  FUN_009546a0  [none]
//   009547b0  FUN_009547b0  [none]
//   00954b58  FUN_00954b58  [none]
//   00954e70  FUN_00954e70  [none]
//   0095516c  FUN_0095516c  [none]
//   0095531c  FUN_0095531c  [none]
//   009554dc  FUN_009554dc  [none]
//   00955810  FUN_00955810  [none]
//   009558cc  FUN_009558cc  [none]
//   009559a8  FUN_009559a8  [none]
//   00955af0  FUN_00955af0  [none]
//   00956254  FUN_00956254  [none]
//   009565b4  FUN_009565b4  [none]
//   009566c4  FUN_009566c4  [none]
//   009568b0  FUN_009568b0  [none]
//   009569a4  FUN_009569a4  [none]
//   00956e98  FUN_00956e98  [none]
//   00956eb0  FUN_00956eb0  [none]
//   00956f20  FUN_00956f20  [none]
//   00956ff4  FUN_00956ff4  [none]
//   009570dc  FUN_009570dc  [none]
//   009570f0  FUN_009570f0  [none]
//   009581e8  FUN_009581e8  [none]
//   009582c8  FUN_009582c8  [none]
//   0095838c  FUN_0095838c  [none]
//   009587b4  FUN_009587b4  [none]
//   00958984  FUN_00958984  [none]
//   00958f58  FUN_00958f58  [none]

// ==== 0095250c  FUN_0095250c  size=556

void FUN_0095250c(long param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  uint *puVar9;
  ulong local_c8;
  ulong uStack_c0;
  undefined1 auStack_b8 [40];
  int local_90 [10];
  undefined1 auStack_68 [8];
  
  puVar2 = PTR_DAT_0199ab60;
  if (*param_2 != 0) {
    lVar7 = param_2[1];
    lVar1 = lVar7 + *param_2 * 8;
    do {
      iVar4 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))((long *)(param_1 + 0x2b0),lVar7);
      iVar4 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))
                        ((long *)(param_1 + 0x1e0),
                         *(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0 + 0xa8);
      puVar9 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar4 * 0x150 + 0xa4);
      uVar8 = *puVar9;
      if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199ab58), iVar4 != 0)) {
        *(uint *)puVar2 = *(uint *)puVar2 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199ab58);
      }
      if (((*(uint *)puVar2 ^ *puVar9) & 0x7fffffff) != 0) {
        uVar8 = uVar8 & 0x1fffff;
        do {
          iVar4 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))((long *)(param_1 + 0x5f0),puVar9)
          ;
          if (-1 < *(int *)(*(long *)(param_1 + 0x668) + (long)iVar4 * 0xb0 + 0x94)) {
            puVar5 = *(undefined8 **)(param_1 + 0x660);
            if (puVar5 == (undefined8 *)0x0) {
              uVar6 = 0;
            }
            else {
              uVar6 = (**(code **)*puVar5)(puVar5,iVar4);
            }
            FUN_009aae1c(local_90,0x358637bd,0x47c35000,0x3dcccccd,0x3f800000,0x3ba3d70a,param_1,
                         puVar9);
            if (local_90[0] == 2) {
              local_c8 = (ulong)local_90 | 4;
              uStack_c0 = (ulong)local_90 | 4;
              FUN_00952df4(auStack_b8,&local_c8,auStack_68);
              FUN_00d1df18(uVar6,auStack_b8);
            }
          }
          uVar3 = *puVar9 & 0x1fffff;
          if ((*puVar9 & 0x1fffff) == uVar8) {
            puVar9 = (uint *)(*(long *)(param_1 + 0x648) + (ulong)uVar8 * 4);
            uVar3 = *puVar9 & 0x1fffff;
          }
          uVar8 = uVar3;
        } while (((*(uint *)puVar2 ^ *puVar9) & 0x7fffffff) != 0);
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != lVar1);
  }
  return;
}


// ==== 00952738  FUN_00952738  size=976

void FUN_00952738(long param_1,ulong param_2,undefined8 *param_3)

{
  long *plVar1;
  uint *puVar2;
  ulong uVar3;
  short *psVar4;
  void *__ptr;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  void *pvVar13;
  undefined4 *puVar14;
  ulong uVar15;
  short *psVar16;
  undefined4 *puVar17;
  long lVar18;
  long lVar19;
  double dVar20;
  undefined1 auVar21 [16];
  double dVar22;
  undefined1 auVar23 [16];
  void *local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  uint local_60 [2];
  undefined4 local_58 [2];
  
  lVar18 = param_3[199];
  lVar19 = param_3[0xc6];
  uVar15 = lVar18 - lVar19;
  local_78 = (undefined8 *)0x0;
  local_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  uVar6 = param_2;
  if (uVar15 == 0) goto LAB_009528ac;
  if ((long)uVar15 < 0) {
                    /* try { // try from 00952b00 to 00952b07 has its CatchHandler @ 00952b10 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(&local_78);
  }
                    /* try { // try from 00952780 to 00952783 has its CatchHandler @ 00952b10 */
  auVar23 = FUN_0068b3fc(uVar15 >> 2);
  uVar6 = auVar23._8_8_;
  local_78 = auVar23._0_8_;
  uVar3 = uVar15;
  if ((long)uVar15 < 0) {
    uVar3 = 0xffffffffffffffff;
  }
  uVar8 = lVar19 - lVar18;
  if (0 < (long)uVar3) {
    uVar3 = 1;
  }
  uVar9 = uVar8;
  if ((long)uVar8 <= (long)uVar15) {
    uVar9 = uVar15;
  }
  uVar9 = uVar3 * (uVar9 >> 5) * 8 - 8;
  local_70 = local_78 + ((long)uVar15 >> 5);
  puVar7 = local_78;
  if (uVar9 < 0x18) {
LAB_00952804:
    if ((long)uVar8 <= (long)uVar15) {
      uVar8 = uVar15;
    }
    do {
      puVar11 = puVar7 + 1;
      *puVar7 = 0xbff0000000000000;
      puVar7 = puVar11;
    } while (local_78 + uVar3 * (uVar8 >> 5) != puVar11);
  }
  else {
    uVar9 = (uVar9 >> 3) + 1;
    uVar10 = uVar9 & 0x3ffffffffffffffc;
    puVar11 = local_78 + 2;
    puVar7 = local_78 + uVar10;
    auVar21 = NEON_fmov(0xbff0000000000000,8);
    uVar12 = uVar10;
    do {
      puVar11[-1] = auVar21._8_8_;
      puVar11[-2] = auVar21._0_8_;
      puVar11[1] = auVar21._8_8_;
      *puVar11 = auVar21._0_8_;
      uVar12 = uVar12 - 4;
      puVar11 = puVar11 + 4;
    } while (uVar12 != 0);
    if (uVar9 != uVar10) goto LAB_00952804;
  }
  local_68 = local_70;
  if (local_70 != local_78) {
    uVar15 = 0;
    do {
      local_78 = auVar23._0_8_;
      lVar18 = (uVar15 & 0xff) * 4;
      dVar22 = (double)*(float *)(param_3[0xd0] + lVar18) *
               (double)*(float *)(param_3[0xd3] + lVar18);
      dVar20 = 1.0;
      if (0.0 < dVar22) {
        lVar18 = *(long *)(param_3[0xc6] + (uVar15 & 0xff) * 0x20 + 8);
                    /* try { // try from 0095289c to 0095289f has its CatchHandler @ 00952b30 */
        dVar20 = (double)FUN_00d334d4(lVar18 + (long)*(int *)(lVar18 + 0x78) * 0x10 + 0x10);
        auVar23._8_8_ = extraout_x1;
        auVar23._0_8_ = local_78;
        dVar20 = dVar20 / dVar22;
      }
      uVar6 = auVar23._8_8_;
      local_78 = auVar23._0_8_;
      local_78[uVar15] = dVar20;
      uVar15 = uVar15 + 1;
    } while (uVar15 < (ulong)((long)local_70 - (long)local_78 >> 3));
  }
LAB_009528ac:
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  uStack_88 = 0;
  local_90 = (undefined8 *)0x0;
  local_80 = 0x3f800000;
  psVar16 = (short *)param_3[8];
  psVar4 = (short *)param_3[9];
  if (psVar16 != psVar4) {
    plVar1 = (long *)(param_1 + 0x5f0);
    do {
      if (*(short *)(*(long *)(param_2 + 0x30) + (long)*psVar16 * 2) == psVar16[1]) {
        puVar2 = (uint *)(*(long *)(param_2 + 0x18) + (long)*psVar16 * 8 + 4);
                    /* try { // try from 0095290c to 00952917 has its CatchHandler @ 00952b38 */
        auVar23 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar2);
        uVar6 = auVar23._8_8_;
        uVar5 = auVar23._0_4_;
        if ((((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_1 + 0x62c))) &&
            ((*(ulong *)(*(long *)(param_1 + 0x610) + (ulong)(uVar5 >> 6) * 8) >>
              (auVar23._0_8_ & 0x3f) & 1) != 0)) &&
           (*(uint *)(*(long *)(param_1 + 0x630) + ((ulong)*puVar2 & 0x1fffff) * 4) ==
            (*puVar2 >> 0x15 & 0x3ff))) {
                    /* try { // try from 00952960 to 00952983 has its CatchHandler @ 00952b2c */
          uVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar2);
          uVar6 = uVar6 & 0xffffffff;
          puVar7 = *(undefined8 **)(param_1 + 0x660);
          if (puVar7 != (undefined8 *)0x0) {
            auVar23 = (**(code **)*puVar7)(puVar7,uVar6);
            uVar6 = auVar23._8_8_;
            lVar18 = auVar23._0_8_;
            if (lVar18 != 0) {
                    /* try { // try from 0095298c to 00952993 has its CatchHandler @ 00952b0c */
              FUN_00d1def8(lVar18);
                    /* try { // try from 009529a4 to 009529ab has its CatchHandler @ 00952b28 */
              FUN_00d1dfec(lVar18);
                    /* try { // try from 009529ac to 009529bb has its CatchHandler @ 00952b08 */
              FUN_008c2750(&local_a0,psVar16,psVar16);
              uVar6 = extraout_x1_00;
              if ((extraout_x1_00 & 1) != 0) {
                    /* try { // try from 009529c0 to 009529df has its CatchHandler @ 00952b28 */
                FUN_00d1dee8(lVar18);
                FUN_00d1e094(lVar18,param_3 + 6);
                FUN_00d1e05c(lVar18,*param_3,param_3[1]);
                uVar6 = extraout_x1_01;
              }
            }
          }
        }
      }
      psVar16 = psVar16 + 0x20;
    } while (psVar16 != psVar4);
  }
  puVar14 = (undefined4 *)param_3[0xcd];
  puVar17 = (undefined4 *)param_3[0xce];
  __ptr = local_a0;
  puVar7 = local_90;
  if (puVar14 != puVar17) {
    plVar1 = (long *)(param_1 + 0x5f0);
    do {
      local_58[0] = *puVar14;
                    /* try { // try from 00952a10 to 00952aa3 has its CatchHandler @ 00952b3c */
      FUN_00cb0aa0(local_60,local_58,uVar6);
      auVar23 = (**(code **)(*plVar1 + 0x30))(plVar1,local_60);
      uVar6 = auVar23._8_8_;
      uVar5 = auVar23._0_4_;
      if (((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_1 + 0x62c))) &&
         (((*(ulong *)(*(long *)(param_1 + 0x610) + (ulong)(uVar5 >> 6) * 8) >>
            (auVar23._0_8_ & 0x3f) & 1) != 0 &&
          (*(uint *)(*(long *)(param_1 + 0x630) + ((ulong)local_60[0] & 0x1fffff) * 4) ==
           (local_60[0] >> 0x15 & 0x3ff))))) {
        uVar6 = (**(code **)(*plVar1 + 0x30))(plVar1,local_60);
        uVar6 = uVar6 & 0xffffffff;
        if (*(undefined8 **)(param_1 + 0x660) != (undefined8 *)0x0) {
          auVar23 = (**(code **)**(undefined8 **)(param_1 + 0x660))();
          uVar6 = auVar23._8_8_;
          if (auVar23._0_8_ != 0) {
            FUN_00d1df08();
            uVar6 = extraout_x1_02;
          }
        }
      }
      puVar14 = puVar14 + 1;
      __ptr = local_a0;
      puVar7 = local_90;
    } while (puVar17 != puVar14);
  }
  while (puVar7 != (undefined8 *)0x0) {
    pvVar13 = (void *)*puVar7;
    local_a0 = __ptr;
    free(puVar7);
    __ptr = local_a0;
    puVar7 = (undefined8 *)pvVar13;
  }
  local_a0 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (local_78 != (undefined8 *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00952b80  FUN_00952b80  size=236

void FUN_00952b80(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  uint local_38 [2];
  undefined4 local_28 [2];
  
  lVar8 = *param_2;
  lVar2 = param_2[1];
  if (lVar8 != lVar2) {
    plVar1 = (long *)(param_1 + 0x5f0);
    do {
      local_28[0] = *(undefined4 *)(lVar8 + 4);
      FUN_00cb0aa0(local_38,local_28);
      uVar5 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(plVar1,local_38);
      uVar3 = (uint)uVar5;
      if ((((-1 < (int)uVar3) && (uVar3 < *(uint *)(param_1 + 0x62c))) &&
          ((*(ulong *)(*(long *)(param_1 + 0x610) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1)
           != 0)) &&
         (*(uint *)(*(long *)(param_1 + 0x630) + ((ulong)local_38[0] & 0x1fffff) * 4) ==
          (local_38[0] >> 0x15 & 0x3ff))) {
        uVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,local_38);
        puVar7 = *(undefined8 **)(param_1 + 0x660);
        if ((puVar7 != (undefined8 *)0x0) &&
           (lVar6 = (**(code **)*puVar7)(puVar7,uVar4), lVar6 != 0)) {
          FUN_00d1e02c();
        }
      }
      lVar8 = lVar8 + 8;
    } while (lVar2 != lVar8);
  }
  return;
}


// ==== 00952c6c  FUN_00952c6c  size=392

void FUN_00952c6c(float param_1,float param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ushort uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  uint local_48 [2];
  undefined4 local_28 [2];
  
  local_28[0] = FUN_00cb0a8c(param_4);
  FUN_00cb0aa0(local_48,local_28);
  uVar5 = (**(code **)(*(long *)(param_3 + 0x5f0) + 0x30))(param_3 + 0x5f0,local_48);
  uVar3 = (uint)uVar5;
  if ((int)uVar3 < 0) {
    return;
  }
  if (*(uint *)(param_3 + 0x62c) <= uVar3) {
    return;
  }
  if ((*(ulong *)(*(long *)(param_3 + 0x610) + (ulong)(uVar3 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0)
  {
    return;
  }
  if (*(uint *)(*(long *)(param_3 + 0x630) + ((ulong)local_48[0] & 0x1fffff) * 4) ==
      (local_48[0] >> 0x15 & 0x3ff)) {
    uVar4 = (**(code **)(*(long *)(param_3 + 0x5f0) + 0x30))(param_3 + 0x5f0,local_48);
    puVar7 = *(undefined8 **)(param_3 + 0x660);
    if (puVar7 == (undefined8 *)0x0) {
      return;
    }
    lVar6 = (**(code **)*puVar7)(puVar7,uVar4);
    if (lVar6 != 0) {
      uVar5 = (**(code **)(*(long *)(param_3 + 0x540) + 0x38))(param_3 + 0x540,param_5);
      sVar2 = *(short *)(param_3 + 0x5cc);
      if ((long)sVar2 == 0) {
        fVar11 = 0.0;
        fVar10 = 0.0;
      }
      else {
        uVar8 = 0;
        fVar10 = 0.0;
        lVar9 = 0;
        do {
          uVar8 = uVar8 + 1;
          fVar11 = (float)NEON_ucvtf((uint)*(byte *)(*(long *)(param_3 + 0x5d0) +
                                                     (long)*(int *)(param_3 + 0x5ec) *
                                                     (uVar5 & 0x1f) +
                                                     (long)(((int)uVar5 >> 5) * (int)sVar2) + lVar9)
                                    );
          fVar10 = fVar10 + fVar11;
          bVar1 = lVar9 != 0;
          lVar9 = lVar9 + sVar2;
        } while (bVar1);
        fVar11 = (float)uVar8;
      }
      if (0.0 < param_1 * param_2) {
        fVar11 = (fVar10 / fVar11) / (param_1 * param_2);
      }
      else {
        fVar11 = NAN;
      }
      FUN_00d1dfac(fVar11,lVar6);
      return;
    }
    return;
  }
  return;
}


// ==== 00952df4  FUN_00952df4  size=304

void FUN_00952df4(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar7 = pfVar1[2];
  fVar8 = pfVar1[3];
  fVar9 = pfVar1[4];
  fVar10 = pfVar1[5];
  fVar14 = pfVar1[8];
  fVar16 = pfVar2[2];
  fVar18 = pfVar2[3];
  fVar3 = *pfVar1;
  fVar4 = pfVar1[1];
  fVar5 = *pfVar2;
  fVar6 = pfVar2[1];
  fVar11 = pfVar1[6];
  fVar12 = pfVar1[7];
  fVar19 = pfVar2[4];
  fVar20 = pfVar2[5];
  fVar22 = pfVar2[8];
  fVar17 = pfVar2[6];
  fVar23 = pfVar2[7];
  fVar13 = fVar3 + fVar5 * (fVar4 + fVar6 * fVar7 * fVar16);
  fVar15 = fVar5 + fVar8 * (fVar6 + fVar9 * fVar16 * fVar10);
  fVar5 = fVar5 + fVar11 * (fVar6 + fVar12 * fVar16 * fVar14);
  fVar6 = fVar3 + fVar18 * (fVar4 + fVar19 * fVar7 * fVar20);
  fVar21 = fVar8 + fVar18 * (fVar9 + fVar19 * fVar10 * fVar20);
  fVar3 = fVar3 + fVar17 * (fVar4 + fVar23 * fVar7 * fVar22);
  fVar16 = fVar11 + fVar18 * (fVar12 + fVar19 * fVar14 * fVar20);
  fVar8 = fVar8 + fVar17 * (fVar9 + fVar23 * fVar10 * fVar22);
  fVar11 = fVar11 + fVar17 * (fVar12 + fVar23 * fVar14 * fVar22);
  fVar10 = fVar6 * fVar8 - fVar21 * fVar3;
  fVar9 = fVar16 * fVar3 - fVar6 * fVar11;
  fVar7 = fVar21 * fVar11 - fVar16 * fVar8;
  fVar4 = 1.0 / (fVar13 + fVar7 * (fVar15 + fVar9 * fVar5 * fVar10));
  *param_1 = fVar7 * fVar4;
  param_1[1] = (fVar5 * fVar8 - fVar15 * fVar11) * fVar4;
  param_1[6] = fVar10 * fVar4;
  param_1[7] = (fVar15 * fVar3 - fVar13 * fVar8) * fVar4;
  param_1[2] = (fVar15 * fVar16 - fVar5 * fVar21) * fVar4;
  param_1[3] = fVar9 * fVar4;
  param_1[4] = (fVar13 * fVar11 - fVar5 * fVar3) * fVar4;
  param_1[5] = (fVar5 * fVar6 - fVar13 * fVar16) * fVar4;
  param_1[8] = (fVar13 * fVar21 - fVar15 * fVar6) * fVar4;
  return;
}


// ==== 00952f64  FUN_00952f64  size=364

undefined1  [16]
FUN_00952f64(undefined8 param_1,undefined8 *param_2,long param_3,ulong param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if ((param_4 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00af3394((float)*(double *)(PTR_DAT_0199ab00 + 0x10),param_1,param_2,
                         *(undefined4 *)(param_3 + 8),param_5,param_6,param_7);
  }
  local_38 = *param_2;
  iVar2 = FUN_00980634(*(undefined8 *)(PTR_DAT_0199aff8 + 0x10),
                       (double)*(int *)(PTR_DAT_0199b000 + 0x10),
                       1.0 - *(double *)(PTR_DAT_0199afe8 + 0x10),param_1,&local_38,
                       *(undefined4 *)(PTR_DAT_0199aff0 + 0x10),
                       *(undefined4 *)(PTR_DAT_0199b008 + 0x10));
  local_40 = 0xffffffffffffffff;
  FUN_00cba174(param_1,param_2,&local_40);
  local_48 = local_40;
  iVar3 = FUN_00af2860(param_1,&local_48,1,param_7);
  if (2 < (*(uint *)(PTR_PTR_0199afd8 + 0x10) & 0xf)) {
    if ((iVar2 != 0 || iVar1 != 0) || iVar3 != 0) {
      FUN_00871130(PTR_PTR_0199afd8,3,
                   "Culled {} L1 nodes, {} individual keyrigs, and {} individual points",0x43,
                   (long)iVar1,(long)iVar2,(long)iVar3);
    }
  }
  auVar4._4_4_ = iVar2;
  auVar4._0_4_ = iVar1;
  auVar4._8_4_ = iVar3;
  auVar4._12_4_ = 0;
  return auVar4;
}


// ==== 00953420  FUN_00953420  size=24

void FUN_00953420(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 1) = param_3;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return;
}


// ==== 00953438  FUN_00953438  size=776

bool FUN_00953438(long *param_1,long param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *__ptr;
  long lVar13;
  int *__ptr_00;
  undefined8 *puVar14;
  long lVar15;
  int *piVar16;
  ulong uVar17;
  
  uVar10 = *(ulong *)(param_2 + 0x10);
  uVar11 = (ulong)(int)param_1[1];
  if (uVar10 < uVar11) {
    if (2 < (*(uint *)(PTR_PTR_0199b040 + 0x10) & 0xf)) {
      FUN_006a044c(PTR_PTR_0199b040,3,
                   "Not enough observation to create map points. # keyrigs = {}, min # observation = {}"
                   ,0x53,uVar10,uVar11);
    }
    goto LAB_009535d4;
  }
  plVar12 = param_1 + 2;
  __ptr = (undefined8 *)*plVar12;
  puVar14 = (undefined8 *)param_1[3];
  if (puVar14 == __ptr) {
    uVar4 = uVar10;
    if ((ulong)(param_1[4] - (long)__ptr >> 3) < uVar10) goto LAB_009534f0;
  }
  else {
    param_1[3] = (long)__ptr;
    uVar4 = *(ulong *)(param_2 + 0x10);
    puVar14 = __ptr;
    if ((ulong)(param_1[4] - (long)__ptr >> 3) < *(ulong *)(param_2 + 0x10)) {
LAB_009534f0:
      if (uVar4 >> 0x3d != 0) {
LAB_0095372c:
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar15 = FUN_0068b3fc(uVar4 * 8);
      puVar2 = (undefined8 *)(lVar15 + ((long)puVar14 - (long)__ptr));
      puVar8 = puVar2;
      if ((long)puVar14 - (long)__ptr != 0) {
        do {
          puVar14 = puVar14 + -1;
          puVar8 = puVar8 + -1;
          *puVar8 = *puVar14;
          *puVar14 = 0xffffffffffffffff;
        } while (__ptr != puVar14);
        __ptr = (undefined8 *)*plVar12;
      }
      param_1[2] = (long)puVar8;
      param_1[3] = (long)puVar2;
      param_1[4] = lVar15 + uVar4 * 8;
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
    }
  }
  for (lVar15 = *(long *)(param_2 + 8); lVar15 != param_2; lVar15 = *(long *)(lVar15 + 8)) {
    while( true ) {
      lVar13 = *param_1;
      piVar1 = (int *)(lVar15 + 0x10);
      uVar4 = (**(code **)(*(long *)(lVar13 + 0x1e0) + 0x30))(lVar13 + 0x1e0,piVar1);
      uVar3 = (uint)uVar4;
      if ((((int)uVar3 < 0) || (*(uint *)(lVar13 + 0x21c) <= uVar3)) ||
         ((*(ulong *)(*(long *)(lVar13 + 0x200) + (ulong)(uVar3 >> 6) * 8) >> (uVar4 & 0x3f) & 1) ==
          0)) goto LAB_009535f8;
      iVar5 = *piVar1;
      iVar7 = *(int *)(*(long *)(lVar13 + 0x220) + (long)iVar5 * 4);
      if (iVar7 != *(int *)(lVar15 + 0x14)) goto LAB_009535f8;
      __ptr_00 = (int *)param_1[3];
      if (__ptr_00 == (int *)param_1[4]) break;
      *__ptr_00 = iVar5;
      __ptr_00[1] = iVar7;
      param_1[3] = (long)(__ptr_00 + 2);
      lVar15 = *(long *)(lVar15 + 8);
      if (lVar15 == param_2) goto LAB_00953558;
    }
    piVar16 = (int *)*plVar12;
    uVar17 = (long)__ptr_00 - (long)piVar16 >> 3;
    uVar4 = uVar17 + 1;
    if (uVar4 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar12);
    }
    uVar9 = (long)__ptr_00 - (long)piVar16 >> 2;
    if (uVar4 <= uVar9) {
      uVar4 = uVar9;
    }
    if (0xffffffffffffffe < uVar17) {
      uVar4 = 0x1fffffffffffffff;
    }
    if (uVar4 == 0) {
      lVar13 = 0;
    }
    else {
      if (uVar4 >> 0x3d != 0) goto LAB_0095372c;
      lVar13 = FUN_0068b3fc(uVar4 << 3);
      iVar5 = *piVar1;
      iVar7 = *(int *)(lVar15 + 0x14);
    }
    piVar1 = (int *)(lVar13 + uVar17 * 8);
    *piVar1 = iVar5;
    piVar1[1] = iVar7;
    piVar6 = piVar1;
    if (__ptr_00 != piVar16) {
      do {
        __ptr_00 = __ptr_00 + -2;
        piVar6 = piVar6 + -2;
        *(undefined8 *)piVar6 = *(undefined8 *)__ptr_00;
        __ptr_00[0] = -1;
        __ptr_00[1] = -1;
      } while (piVar16 != __ptr_00);
      __ptr_00 = (int *)*plVar12;
    }
    param_1[2] = (long)piVar6;
    param_1[3] = (long)(piVar1 + 2);
    param_1[4] = lVar13 + uVar4 * 8;
    if (__ptr_00 != (int *)0x0) {
      free(__ptr_00);
    }
LAB_009535f8:
  }
LAB_00953558:
  if (param_1[6] != param_1[5]) {
    param_1[6] = param_1[5];
  }
  FUN_00983d10(*param_1,plVar12);
  if (2 < (*(uint *)(PTR_PTR_0199b040 + 0x10) & 0xf)) {
    FUN_008b30b4(PTR_PTR_0199b040,3,
                 "# observation (keyrigs) used = {}, # of pairs with overlapping frustum: {}",0x4a,
                 param_1[3] - param_1[2] >> 3,(param_1[6] - param_1[5] >> 3) * -0x3333333333333333);
  }
LAB_009535d4:
  return uVar11 <= uVar10;
}


// ==== 00953780  FUN_00953780  size=360

void FUN_00953780(byte *param_1,byte param_2)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  void *__ptr;
  byte *pbVar4;
  long lVar5;
  
  bVar1 = *(byte *)(DAT_019bf7e8 + 0x10);
  param_1[1] = param_2 & 1;
  *param_1 = bVar1 & 1;
  param_1[2] = *(int *)(DAT_019bf7f0 + 0x10) != 0;
  lVar2 = DAT_019bf800;
  *(long *)(param_1 + 8) = (long)(*(double *)(DAT_019bf7f8 + 0x10) * 1000000000.0);
  bVar1 = *(byte *)(lVar2 + 0x10);
  pbVar4 = param_1 + 0x18;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  pbVar4[3] = 0;
  pbVar4[4] = 0;
  pbVar4[5] = 0;
  pbVar4[6] = 0;
  pbVar4[7] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x10] = bVar1 & 1;
  pbVar3 = param_1 + 0x58;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  pbVar3[4] = 0;
  pbVar3[5] = 0;
  pbVar3[6] = 0;
  pbVar3[7] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x48] = 0xff;
  param_1[0x49] = 0xff;
  param_1[0x4a] = 0xff;
  param_1[0x4b] = 0xff;
  param_1[0x4c] = 0xff;
  param_1[0x4d] = 0xff;
  param_1[0x4e] = 0xff;
  param_1[0x4f] = 0xff;
  param_1[0x50] = 0xff;
  param_1[0x51] = 0xff;
  param_1[0x52] = 0xff;
  param_1[0x53] = 0xff;
  param_1[0x54] = 0xff;
  param_1[0x55] = 0xff;
  param_1[0x56] = 0xff;
  param_1[0x57] = 0xff;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
                    /* try { // try from 00953840 to 00953883 has its CatchHandler @ 009538e8 */
  FUN_01910b30(pbVar3);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
  FUN_01910b6c(pbVar3);
  __ptr = *(void **)(param_1 + 0x18);
  if ((ulong)(*(long *)(param_1 + 0x28) - (long)__ptr >> 4) < 3) {
    lVar5 = *(long *)(param_1 + 0x20);
    lVar2 = FUN_0068b3fc(0x30);
    lVar5 = lVar5 - (long)__ptr;
    if (0 < lVar5) {
      __memcpy_chk(lVar2,__ptr,lVar5,0x30);
      __ptr = *(void **)pbVar4;
    }
    *(long *)(param_1 + 0x18) = lVar2;
    *(long *)(param_1 + 0x20) = lVar2 + lVar5;
    *(long *)(param_1 + 0x28) = lVar2 + 0x30;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00953968  FUN_00953968  size=100

void FUN_00953968(long param_1)

{
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  FUN_01910b30(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
  FUN_01910b6c(param_1 + 0x58);
  return;
}


// ==== 009539cc  FUN_009539cc  size=236

void FUN_009539cc(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  FUN_01910b30(param_2 + 0x58);
  plVar3 = *(long **)(param_2 + 0x80);
  *param_1 = plVar3;
  plVar4 = *(long **)(param_2 + 0x88);
  param_1[2] = *(undefined8 *)(param_2 + 0x90);
  param_1[1] = plVar4;
  *(undefined8 *)(param_2 + 0x80) = 0;
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  if ((*(char *)(param_2 + 0x10) != '\0') && (plVar3 != plVar4)) {
    do {
      plVar2 = *(long **)(param_2 + 0x98);
      plVar1 = *(long **)(param_2 + 0xa0);
      if (plVar2 == plVar1) {
LAB_00953a7c:
        if (plVar2 == plVar1) goto LAB_00953a84;
      }
      else {
        do {
          if ((*plVar2 == *plVar3) && (plVar2[1] == plVar3[1])) goto LAB_00953a7c;
          plVar2 = plVar2 + 2;
        } while (plVar2 != plVar1);
LAB_00953a84:
        if (plVar1 == *(long **)(param_2 + 0xa8)) {
                    /* try { // try from 00953a90 to 00953a9b has its CatchHandler @ 00953ab8 */
          FUN_00732258(param_2 + 0x98,plVar3);
        }
        else {
          lVar5 = *plVar3;
          plVar1[1] = plVar3[1];
          *plVar1 = lVar5;
          *(long **)(param_2 + 0xa0) = plVar1 + 2;
        }
      }
      plVar3 = plVar3 + 2;
    } while (plVar3 != plVar4);
  }
  FUN_01910b6c(param_2 + 0x58);
  return;
}


// ==== 00953adc  FUN_00953adc  size=1248

undefined4 FUN_00953adc(long param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  long *plVar15;
  long lVar16;
  undefined8 local_58;
  long local_50;
  undefined8 uStack_48;
  
  if (((*(int *)(param_4 + 0x10) != -1) && (-1 < *(int *)(param_4 + 0x18))) &&
     (-1 < *(int *)(param_4 + 0x1c))) {
    local_58 = -1;
    FUN_00cba174(param_2,(int *)(param_4 + 0x10),&local_58);
    uVar7 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_58);
    uVar5 = (uint)uVar7;
    if ((((int)uVar5 < 0) || (*(uint *)(param_2 + 0x2ec) <= uVar5)) ||
       ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar5 >> 6) * 8) >> (uVar7 & 0x3f) & 1) ==
        0)) {
LAB_00953fa0:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"map.isValid(root)",&DAT_0040e0d9,0);
    }
    if (*(int *)(*(long *)(param_2 + 0x2f0) + (long)(int)local_58 * 4) != local_58._4_4_)
    goto LAB_00953fa0;
    iVar6 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,&local_58);
    plVar12 = (long *)(*(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0);
    if (*(long *)(param_3 + 0x18) == 0) {
      if (*(long *)(param_3 + 0x48) == 0) {
        if (*(long *)(param_3 + 0x78) == 0) {
          if (*(long *)(param_3 + 0xa8) == 0) goto LAB_00953c64;
          uVar5 = 3;
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 0;
    }
    do {
      plVar15 = *(long **)(param_3 + (long)(int)uVar5 * 0x30 + 0x18);
      if (((plVar15 != (long *)0x0) && (*(char *)(param_3 + (long)(int)uVar5 * 0x30 + 0x28) != '\0')
          ) && ((*plVar15 == *plVar12 && (plVar15[1] == plVar12[1])))) {
        FUN_01910b30(param_1 + 0x58);
        *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
        FUN_01910b6c(param_1 + 0x58);
        return 0;
      }
      uVar14 = 4;
      if (4 < uVar5 + 1) {
        uVar14 = uVar5 + 1;
      }
      do {
        uVar4 = uVar14;
        if (uVar14 - 1 == uVar5) break;
        uVar5 = uVar5 + 1;
        uVar4 = uVar5;
      } while (*(long *)(param_3 + (ulong)uVar5 * 0x30 + 0x18) == 0);
      uVar5 = uVar4;
    } while (uVar5 != 4);
  }
LAB_00953c64:
  FUN_00b955b0(&local_58,param_3);
  pvVar8 = *(void **)(param_1 + 0x18);
  if (pvVar8 != (void *)0x0) {
    *(void **)(param_1 + 0x20) = pvVar8;
    free(pvVar8);
  }
  *(long *)(param_1 + 0x18) = local_58;
  *(undefined8 *)(param_1 + 0x28) = uStack_48;
  *(long *)(param_1 + 0x20) = local_50;
  if (local_58 == local_50) {
    if (*(char *)(param_1 + 1) == '\0') {
      return 0;
    }
    FUN_009539cc(&local_58,param_1);
    pvVar8 = *(void **)(param_1 + 0x30);
    if (pvVar8 != (void *)0x0) {
      *(void **)(param_1 + 0x38) = pvVar8;
      free(pvVar8);
    }
    *(long *)(param_1 + 0x30) = local_58;
    *(undefined8 *)(param_1 + 0x40) = uStack_48;
    *(long *)(param_1 + 0x38) = local_50;
    if (local_58 != local_50) {
      return 4;
    }
    return 1;
  }
  FUN_0098261c(param_5,(undefined8 *)(param_1 + 0x18));
  if (*(char *)(param_1 + 1) == '\0') {
    return 2;
  }
  lVar10 = *(long *)(param_1 + 0x18);
  lVar16 = *(long *)(param_1 + 0x20);
  lVar9 = *(long *)(param_1 + 0x48);
  iVar6 = (int)*(undefined8 *)(param_1 + 0xb0);
  if (lVar9 < 0) {
    bVar3 = *(byte *)(param_1 + 2);
    bVar1 = (int)(uint)bVar3 < iVar6;
    if (2 < (*(uint *)(PTR_PTR_0199b058 + 0x10) & 0xf)) {
      pcVar2 = "Y";
      if (iVar6 <= (int)(uint)bVar3) {
        pcVar2 = "N";
      }
      FUN_006e4788(PTR_PTR_0199b058,3,
                   "latestLoadedSubmapListTimestamp n/a elapse ?s, numFailedLocalizationTrial {}, isStale {}"
                   ,0x58,(long)iVar6,pcVar2,1);
      if ((int)(uint)bVar3 < iVar6) goto LAB_00953eb0;
      goto LAB_00953e24;
    }
  }
  else {
    lVar13 = *(long *)(param_4 + 8) - lVar9;
    if (*(long *)(param_1 + 8) < lVar13) {
      bVar1 = true;
    }
    else {
      bVar1 = (int)(uint)*(byte *)(param_1 + 2) < iVar6;
    }
    if (2 < (*(uint *)(PTR_PTR_0199b058 + 0x10) & 0xf)) {
      pcVar2 = "Y";
      if (!bVar1) {
        pcVar2 = "N";
      }
      FUN_009546a0((double)lVar9 / 1000000000.0,(double)lVar13 / 1000000000.0,PTR_PTR_0199b058,3,
                   "latestLoadedSubmapListTimestamp {} elapse {}s, numFailedLocalizationTrial {}, isStale {}"
                   ,0x58,(long)iVar6,pcVar2,1);
    }
  }
  if (bVar1) {
LAB_00953eb0:
    FUN_009539cc(&local_58,param_1);
    pvVar8 = *(void **)(param_1 + 0x30);
    if (pvVar8 != (void *)0x0) {
      *(void **)(param_1 + 0x38) = pvVar8;
      free(pvVar8);
    }
    uVar11 = 3;
    if (lVar10 == lVar16) {
      uVar11 = 1;
    }
    *(long *)(param_1 + 0x30) = local_58;
    if (local_58 != local_50) {
      uVar11 = 4;
    }
    *(undefined8 *)(param_1 + 0x40) = uStack_48;
    *(long *)(param_1 + 0x38) = local_50;
    return uVar11;
  }
LAB_00953e24:
  if (lVar10 == lVar16) {
    return 1;
  }
  lVar10 = *(long *)(param_1 + 0x50);
  if (lVar10 < 0) {
    if ((*(uint *)(PTR_PTR_0199b058 + 0x10) & 0xf) < 3) {
      return 3;
    }
    FUN_006bfc94(PTR_PTR_0199b058,3,
                 "latestAttemptCoarseLocTimestamp n/a elapse ?s, shouldCooldown = {}",0x42,0);
    return 3;
  }
  lVar16 = *(long *)(param_4 + 8) - lVar10;
  if ((*(uint *)(PTR_PTR_0199b058 + 0x10) & 0xf) < 3) {
    if (999999999 < lVar16) {
      return 3;
    }
  }
  else {
    FUN_009547b0((double)lVar10 / 1000000000.0,(double)lVar16 / 1000000000.0,PTR_PTR_0199b058,3,
                 "latestAttemptCoarseLocTimestamp {} elapse {}s, shouldCooldown = {}",0x42,
                 lVar16 < 1000000000);
    if (999999999 < lVar16) {
      return 3;
    }
  }
  return 2;
}


// ==== 00953fbc  FUN_00953fbc  size=1056

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00953fbc(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined *puVar11;
  int iVar12;
  char *pcVar13;
  long *plVar14;
  undefined1 uVar15;
  int iVar16;
  undefined8 uVar17;
  char *pcVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  byte local_70;
  char acStack_6f [9];
  undefined5 uStack_66;
  char cStack_61;
  char cStack_60;
  undefined4 uStack_5f;
  char cStack_5b;
  char cStack_5a;
  undefined1 uStack_59;
  byte local_50;
  undefined6 uStack_4f;
  char cStack_49;
  char cStack_48;
  char acStack_47 [6];
  char cStack_41;
  char cStack_40;
  undefined4 uStack_3f;
  undefined2 uStack_3b;
  char acStack_39 [9];
  
  iVar12 = FUN_00953adc();
  uVar15 = 0;
  switch(iVar12) {
  case 0:
    uVar17 = 0xffffffffffffffff;
    *(undefined2 *)(param_1 + 0x11) = 0;
    *(undefined1 *)(param_1 + 0x13) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0x11) = 0x100;
    *(undefined1 *)(param_1 + 0x13) = 0;
    iVar16 = *(int *)(param_1 + 0xb4);
    if (iVar12 == iVar16) {
      return iVar12;
    }
    goto LAB_00954078;
  case 3:
    uVar15 = 1;
  case 1:
    *(undefined1 *)(param_1 + 0x12) = uVar15;
    *(undefined1 *)(param_1 + 0x11) = 1;
    *(undefined1 *)(param_1 + 0x13) = 0;
    uVar17 = *(undefined8 *)(param_4 + 8);
    break;
  case 4:
    *(undefined2 *)(param_1 + 0x11) = 0;
    *(undefined1 *)(param_1 + 0x13) = 1;
    iVar16 = *(int *)(param_1 + 0xb4);
    goto joined_r0x0095402c;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Unhandled state!",0x10);
  }
  *(undefined8 *)(param_1 + 0x50) = uVar17;
  iVar16 = *(int *)(param_1 + 0xb4);
joined_r0x0095402c:
  if (iVar12 != iVar16) {
LAB_00954078:
    if (2 < (*(uint *)(PTR_PTR_0199b058 + 0x10) & 0xf)) {
      switch(iVar16) {
      case 0:
        uVar20 = 0x10;
        bVar4 = false;
        uStack_4f._0_1_ = 'N';
        uStack_4f._1_1_ = 'o';
        uStack_4f._2_1_ = 'A';
        uStack_4f._3_1_ = 'c';
        uStack_4f._4_1_ = 't';
        uStack_4f._5_1_ = 'i';
        cStack_49 = 'o';
        cStack_48 = 'n';
        pcVar18 = (char *)((ulong)&local_50 | 9);
        local_50 = 0x10;
        break;
      case 1:
        uVar20 = 0x2c;
        bVar4 = false;
        local_50 = 0x2c;
        acStack_47[0] = s_CoarseLocalizationOnly_00370312[8];
        acStack_47[1] = s_CoarseLocalizationOnly_00370312[9];
        acStack_47[2] = s_CoarseLocalizationOnly_00370312[10];
        acStack_47[3] = s_CoarseLocalizationOnly_00370312[0xb];
        acStack_47[4] = s_CoarseLocalizationOnly_00370312[0xc];
        acStack_47[5] = s_CoarseLocalizationOnly_00370312[0xd];
        uStack_4f = (undefined6)s_CoarseLocalizationOnly_00370312._0_8_;
        cStack_49 = SUB81(s_CoarseLocalizationOnly_00370312._0_8_,6);
        cStack_48 = SUB81(s_CoarseLocalizationOnly_00370312._0_8_,7);
        cStack_41 = (char)s_CoarseLocalizationOnly_00370312._14_2_;
        cStack_40 = SUB21(s_CoarseLocalizationOnly_00370312._14_2_,1);
        uStack_3f = (undefined4)s_CoarseLocalizationOnly_00370312._16_6_;
        uStack_3b = SUB62(s_CoarseLocalizationOnly_00370312._16_6_,4);
        pcVar18 = acStack_39;
        break;
      case 2:
        uVar20 = 0x28;
        bVar4 = false;
        local_50 = 0x28;
        uStack_3f = 0x796c6e4f;
        acStack_47 = SUB86(s_FineLocalizationOnly_00370329._8_8_,0);
        cStack_41 = SUB81(s_FineLocalizationOnly_00370329._8_8_,6);
        cStack_40 = SUB81(s_FineLocalizationOnly_00370329._8_8_,7);
        uStack_4f = (undefined6)s_FineLocalizationOnly_00370329._0_8_;
        cStack_49 = SUB81(s_FineLocalizationOnly_00370329._0_8_,6);
        cStack_48 = SUB81(s_FineLocalizationOnly_00370329._0_8_,7);
        pcVar18 = (char *)&uStack_3b;
        break;
      case 3:
        pcVar13 = (char *)FUN_0068b3fc(0x20);
        uVar6 = s_CoarseAndFineLocalization_0038fdc5._0_8_;
        uVar3 = CONCAT17(s_CoarseAndFineLocalization_0038fdc5[0x10],
                         s_CoarseAndFineLocalization_0038fdc5._9_7_);
        uVar17 = CONCAT71(s_CoarseAndFineLocalization_0038fdc5._9_7_,
                          s_CoarseAndFineLocalization_0038fdc5[8]);
        cStack_40 = (char)pcVar13;
        uStack_3f = (undefined4)((ulong)pcVar13 >> 8);
        uStack_3b = (undefined2)((ulong)pcVar13 >> 0x28);
        acStack_39[0] = (char)((ulong)pcVar13 >> 0x38);
        pcVar18 = pcVar13 + 0x19;
        cStack_48 = (char)_UNK_0040ef28;
        acStack_47 = SUB86((ulong)_UNK_0040ef28 >> 8,0);
        cStack_41 = (char)((ulong)_UNK_0040ef28 >> 0x38);
        local_50 = (byte)_DAT_0040ef20;
        uStack_4f = (undefined6)((ulong)_DAT_0040ef20 >> 8);
        cStack_49 = (char)((ulong)_DAT_0040ef20 >> 0x38);
        *(undefined8 *)(pcVar13 + 0x11) = s_CoarseAndFineLocalization_0038fdc5._17_8_;
        *(undefined8 *)(pcVar13 + 9) = uVar3;
        *(undefined8 *)(pcVar13 + 8) = uVar17;
        *(undefined8 *)pcVar13 = uVar6;
        uVar20 = 0x21;
        bVar4 = true;
        break;
      case 4:
        uVar20 = 0x1c;
        bVar4 = false;
        local_50 = 0x1c;
        uStack_4f._0_1_ = s_batchLoadSubmapList_003741e8[5];
        uStack_4f._1_1_ = s_batchLoadSubmapList_003741e8[6];
        uStack_4f._2_1_ = s_batchLoadSubmapList_003741e8[7];
        uStack_4f._3_1_ = s_batchLoadSubmapList_003741e8[8];
        uStack_4f._4_1_ = s_batchLoadSubmapList_003741e8[9];
        uStack_4f._5_1_ = s_batchLoadSubmapList_003741e8[10];
        cStack_49 = (char)s_batchLoadSubmapList_003741e8._11_2_;
        cStack_48 = SUB21(s_batchLoadSubmapList_003741e8._11_2_,1);
        acStack_47[0] = s_batchLoadSubmapList_003741e8[0xd];
        acStack_47[1] = s_batchLoadSubmapList_003741e8[0xe];
        acStack_47[2] = s_batchLoadSubmapList_003741e8[0xf];
        acStack_47[3] = s_batchLoadSubmapList_003741e8[0x10];
        acStack_47[4] = s_batchLoadSubmapList_003741e8[0x11];
        acStack_47[5] = s_batchLoadSubmapList_003741e8[0x12];
        pcVar18 = (char *)((ulong)&local_50 | 0xf);
        break;
      default:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *pcVar18 = '\0';
      switch(iVar12) {
      case 0:
        uVar19 = 0x10;
        bVar5 = false;
        local_70 = 0;
        builtin_strncpy(acStack_6f,"NoAction",9);
        break;
      case 1:
        uVar19 = 0x2c;
        bVar5 = false;
        local_70 = 0;
        acStack_6f[8] = (char)s_CoarseLocalizationOnly_00370312._8_6_;
        uStack_66 = SUB65(s_CoarseLocalizationOnly_00370312._8_6_,1);
        acStack_6f._0_6_ = (undefined6)s_CoarseLocalizationOnly_00370312._0_8_;
        acStack_6f[6] = SUB81(s_CoarseLocalizationOnly_00370312._0_8_,6);
        acStack_6f[7] = SUB81(s_CoarseLocalizationOnly_00370312._0_8_,7);
        cStack_61 = (char)s_CoarseLocalizationOnly_00370312._14_2_;
        cStack_60 = SUB21(s_CoarseLocalizationOnly_00370312._14_2_,1);
        uStack_5f = (undefined4)s_CoarseLocalizationOnly_00370312._16_6_;
        cStack_5b = SUB61(s_CoarseLocalizationOnly_00370312._16_6_,4);
        cStack_5a = SUB61(s_CoarseLocalizationOnly_00370312._16_6_,5);
        uStack_59 = 0;
        break;
      case 2:
        uVar19 = 0x28;
        bVar5 = false;
        local_70 = 0;
        uStack_5f = 0x796c6e4f;
        acStack_6f[8] = (char)s_FineLocalizationOnly_00370329._8_8_;
        uStack_66 = SUB85(s_FineLocalizationOnly_00370329._8_8_,1);
        cStack_61 = SUB81(s_FineLocalizationOnly_00370329._8_8_,6);
        cStack_60 = SUB81(s_FineLocalizationOnly_00370329._8_8_,7);
        acStack_6f._0_6_ = (undefined6)s_FineLocalizationOnly_00370329._0_8_;
        acStack_6f[6] = SUB81(s_FineLocalizationOnly_00370329._0_8_,6);
        acStack_6f[7] = SUB81(s_FineLocalizationOnly_00370329._0_8_,7);
        cStack_5b = '\0';
        break;
      case 3:
                    /* try { // try from 00954248 to 0095424f has its CatchHandler @ 009543dc */
        pcVar18 = (char *)FUN_0068b3fc(0x20);
        uVar9 = _UNK_0040ef28;
        uVar8 = _DAT_0040ef20;
        uVar7 = s_CoarseAndFineLocalization_0038fdc5._17_8_;
        uVar6 = s_CoarseAndFineLocalization_0038fdc5._0_8_;
        uVar3 = CONCAT17(s_CoarseAndFineLocalization_0038fdc5[0x10],
                         s_CoarseAndFineLocalization_0038fdc5._9_7_);
        uVar17 = CONCAT71(s_CoarseAndFineLocalization_0038fdc5._9_7_,
                          s_CoarseAndFineLocalization_0038fdc5[8]);
        cStack_60 = (char)pcVar18;
        uStack_5f = (undefined4)((ulong)pcVar18 >> 8);
        cStack_5b = (char)((ulong)pcVar18 >> 0x28);
        cStack_5a = (char)((ulong)pcVar18 >> 0x30);
        uStack_59 = (undefined1)((ulong)pcVar18 >> 0x38);
        pcVar18[0x19] = '\0';
        uVar19 = 0x21;
        bVar5 = true;
        acStack_6f[7] = (char)uVar9;
        acStack_6f[8] = (char)((ulong)uVar9 >> 8);
        uStack_66 = (undefined5)((ulong)uVar9 >> 0x10);
        cStack_61 = (char)((ulong)uVar9 >> 0x38);
        local_70 = (byte)uVar8;
        acStack_6f._0_6_ = (undefined6)((ulong)uVar8 >> 8);
        acStack_6f[6] = (char)((ulong)uVar8 >> 0x38);
        *(undefined8 *)(pcVar18 + 0x11) = uVar7;
        *(undefined8 *)(pcVar18 + 9) = uVar3;
        *(undefined8 *)(pcVar18 + 8) = uVar17;
        *(undefined8 *)pcVar18 = uVar6;
        break;
      case 4:
        uVar19 = 0x1c;
        bVar5 = false;
        local_70 = 0;
        acStack_6f[0] = s_batchLoadSubmapList_003741e8[5];
        acStack_6f[1] = s_batchLoadSubmapList_003741e8[6];
        acStack_6f[2] = s_batchLoadSubmapList_003741e8[7];
        acStack_6f[3] = s_batchLoadSubmapList_003741e8[8];
        acStack_6f[4] = s_batchLoadSubmapList_003741e8[9];
        acStack_6f[5] = s_batchLoadSubmapList_003741e8[10];
        acStack_6f[6] = (char)s_batchLoadSubmapList_003741e8._11_2_;
        acStack_6f[7] = SUB21(s_batchLoadSubmapList_003741e8._11_2_,1);
        acStack_6f[8] = (char)s_batchLoadSubmapList_003741e8._13_6_;
        uStack_66 = SUB65(s_batchLoadSubmapList_003741e8._13_6_,1);
        cStack_61 = '\0';
        break;
      default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009543d8 to 009543db has its CatchHandler @ 009543dc */
        abort();
      }
      uVar1 = CONCAT17(cStack_61,CONCAT52(uStack_66,CONCAT11(acStack_6f[8],acStack_6f[7])));
      pcVar18 = (char *)CONCAT17(uStack_59,
                                 CONCAT16(cStack_5a,
                                          CONCAT15(cStack_5b,CONCAT41(uStack_5f,cStack_60))));
      uVar20 = uVar20 >> 1;
      uVar2 = (ulong)&local_50 | 1;
      if (bVar4) {
        uVar20 = CONCAT17(cStack_41,CONCAT61(acStack_47,cStack_48));
        uVar2 = CONCAT17(acStack_39[0],CONCAT25(uStack_3b,CONCAT41(uStack_3f,cStack_40)));
      }
      if (!bVar5) {
        pcVar18 = acStack_6f;
        uVar1 = uVar19 >> 1;
      }
                    /* try { // try from 009542e0 to 009542fb has its CatchHandler @ 009543e4 */
      FUN_006df068(PTR_PTR_0199b058,3,"LocalizationStateMachine updated from {} to {}",0x2e,uVar2,
                   uVar20,pcVar18,uVar1);
      if ((local_70 & 1) != 0) {
        free((void *)CONCAT17(uStack_59,
                              CONCAT16(cStack_5a,CONCAT15(cStack_5b,CONCAT41(uStack_5f,cStack_60))))
            );
      }
      if ((local_50 & 1) != 0) {
        free((void *)CONCAT17(acStack_39[0],CONCAT25(uStack_3b,CONCAT41(uStack_3f,cStack_40))));
      }
    }
    plVar21 = *(long **)PTR_DAT_01997910;
    if (plVar21 != (long *)0x0) {
      plVar14 = (long *)FUN_0068b3fc(0x30);
      *(undefined4 *)(plVar14 + 1) = 1;
      plVar14[2] = (long)"LocalizationStateMachine";
      puVar11 = PTR_DAT_0199b068;
      lVar10 = _DAT_00411d50;
      plVar14[4] = _UNK_00411d58;
      plVar14[3] = lVar10;
      *plVar14 = (long)(puVar11 + 0x10);
      local_50 = (byte)plVar14;
      uStack_4f = (undefined6)((ulong)plVar14 >> 8);
      cStack_49 = (char)((ulong)plVar14 >> 0x38);
      *(undefined4 *)(plVar14 + 5) = *(undefined4 *)(param_1 + 0xb4);
      *(int *)((long)plVar14 + 0x2c) = iVar12;
                    /* try { // try from 00954378 to 00954383 has its CatchHandler @ 00954410 */
      (**(code **)(*plVar21 + 0x120))(plVar21,&local_50);
      plVar21 = (long *)CONCAT17(cStack_49,CONCAT61(uStack_4f,local_50));
      local_50 = 0;
      uStack_4f = 0;
      cStack_49 = 0;
      if (plVar21 != (long *)0x0) {
        (**(code **)(*plVar21 + 8))();
      }
    }
    *(int *)(param_1 + 0xb4) = iVar12;
  }
  return iVar12;
}


// ==== 00954434  FUN_00954434  size=32

bool FUN_00954434(char *param_1)

{
  if (param_1[0x11] != '\0') {
    return *param_1 != '\0';
  }
  return false;
}


// ==== 00954454  FUN_00954454  size=32

bool FUN_00954454(char *param_1)

{
  if (param_1[0x13] != '\0') {
    return *param_1 != '\0';
  }
  return false;
}


// ==== 0095447c  FUN_0095447c  size=32

bool FUN_0095447c(char *param_1)

{
  if (param_1[0x12] != '\0') {
    return *param_1 != '\0';
  }
  return false;
}


// ==== 0095449c  FUN_0095449c  size=12

void FUN_0095449c(undefined8 param_1,long param_2)

{
  FUN_00728e14(param_1,param_2 + 0x18);
  return;
}


// ==== 009544a8  FUN_009544a8  size=56

void FUN_009544a8(long param_1,undefined8 *param_2)

{
  FUN_01910b30(param_1 + 0x58);
                    /* try { // try from 009544cc to 009544cf has its CatchHandler @ 009544e0 */
  FUN_009544f4(param_1 + 0x80,*param_2,param_2[1]);
  FUN_01910b6c(param_1 + 0x58);
  return;
}


// ==== 009544f4  FUN_009544f4  size=312

void FUN_009544f4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  size_t __n;
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__dest;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  lVar3 = param_1[2];
  __dest = (void *)*param_1;
  uVar5 = (long)param_3 - (long)param_2 >> 4;
  if (uVar5 <= (ulong)(lVar3 - (long)__dest >> 4)) {
    uVar6 = param_1[1] - (long)__dest >> 4;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)__dest));
    puVar1 = puVar2;
    if (uVar5 <= uVar6) {
      puVar1 = param_3;
    }
    __n = (long)puVar1 - (long)param_2;
    if (__n != 0) {
      memmove(__dest,param_2,__n);
    }
    if (uVar6 < uVar5) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar1 != param_3) {
        uVar7 = *puVar2;
        puVar4[1] = puVar2[1];
        *puVar4 = uVar7;
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
        puVar1 = puVar2;
      }
    }
    else {
      puVar4 = (undefined8 *)((long)__dest + __n);
    }
    param_1[1] = (long)puVar4;
    return;
  }
  if (__dest != (void *)0x0) {
    param_1[1] = (long)__dest;
    free(__dest);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar5 <= (ulong)(lVar3 >> 3)) {
      uVar5 = lVar3 >> 3;
    }
    if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
      uVar5 = 0xfffffffffffffff;
    }
    if (uVar5 >> 0x3c == 0) {
      puVar1 = (undefined8 *)FUN_0068b3fc(uVar5 * 0x10);
      *param_1 = (long)puVar1;
      param_1[1] = (long)puVar1;
      param_1[2] = (long)(puVar1 + uVar5 * 2);
      puVar2 = puVar1;
      if (param_2 != param_3) {
        do {
          puVar4 = param_2 + 2;
          uVar7 = *param_2;
          puVar1 = puVar2 + 2;
          puVar2[1] = param_2[1];
          *puVar2 = uVar7;
          puVar2 = puVar1;
          param_2 = puVar4;
        } while (param_3 != puVar4);
      }
      param_1[1] = (long)puVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0095462c  FUN_0095462c  size=24

void FUN_0095462c(long param_1)

{
  FUN_0192a7f0(1,param_1 + 0xb0);
  return;
}


// ==== 00954644  FUN_00954644  size=16

void FUN_00954644(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}


// ==== 00954654  FUN_00954654  size=56

void FUN_00954654(undefined8 param_1,long param_2)

{
  FUN_01910b30(param_2 + 0x58);
                    /* try { // try from 00954674 to 0095467b has its CatchHandler @ 0095468c */
  FUN_00728e14(param_1,param_2 + 0x98);
  FUN_01910b6c(param_2 + 0x58);
  return;
}


// ==== 009546a0  FUN_009546a0  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009546a0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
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
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00954720 to 0095474b has its CatchHandler @ 00954790 */
  local_150 = param_1;
  local_140 = param_2;
  uStack_130 = param_7;
  local_120 = param_8;
  uStack_118 = param_9;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_5,param_6,0xd3aa,&local_150,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 009547b0  FUN_009547b0  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009547b0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,ulong param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120 = param_7 & 1;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_138 = 0;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00954830 to 0095485b has its CatchHandler @ 009548a0 */
  local_140 = param_1;
  local_130 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_5,param_6,0x7aa,&local_140,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 00954b58  FUN_00954b58  size=756

void FUN_00954b58(long param_1,long *param_2,long *param_3)

{
  void *pvVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  
  puVar2 = (ulong *)param_2[2];
  uVar6 = *puVar2;
  iVar5 = (int)*(undefined8 *)(param_1 + 0x60);
  uVar4 = (ulong)iVar5;
  if (uVar4 < uVar6) {
    lVar7 = uVar6 * 0x18;
    lVar8 = uVar6 - (long)iVar5;
    do {
      pvVar1 = *(void **)(*param_2 + lVar7 + -0x18);
      if (pvVar1 != (void *)0x0) {
        *(void **)(*param_2 + lVar7 + -0x10) = pvVar1;
        free(pvVar1);
      }
      lVar8 = lVar8 + -1;
      lVar7 = lVar7 + -0x18;
    } while (lVar8 != 0);
    puVar2 = (ulong *)param_2[2];
  }
  *puVar2 = uVar4;
  if (uVar6 < uVar4) {
    lVar7 = uVar4 - uVar6;
    lVar8 = uVar6 * 0x18;
    do {
      lVar7 = lVar7 + -1;
      puVar9 = (undefined8 *)(*param_2 + lVar8);
      lVar8 = lVar8 + 0x18;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
    } while (lVar7 != 0);
  }
  puVar2 = (ulong *)param_3[2];
  uVar6 = *puVar2;
  if (uVar4 < uVar6) {
    lVar7 = uVar6 * 0x18;
    lVar8 = uVar6 - (long)iVar5;
    do {
      pvVar1 = *(void **)(*param_3 + lVar7 + -0x18);
      if (pvVar1 != (void *)0x0) {
        *(void **)(*param_3 + lVar7 + -0x10) = pvVar1;
        free(pvVar1);
      }
      lVar8 = lVar8 + -1;
      lVar7 = lVar7 + -0x18;
    } while (lVar8 != 0);
    puVar2 = (ulong *)param_3[2];
  }
  *puVar2 = uVar4;
  if (uVar6 < uVar4) {
    lVar7 = uVar4 - uVar6;
    lVar8 = uVar6 * 0x18;
    do {
      lVar7 = lVar7 + -1;
      puVar9 = (undefined8 *)(*param_3 + lVar8);
      lVar8 = lVar8 + 0x18;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
    } while (lVar7 != 0);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    uVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x138 + uVar4 * 4);
      lVar8 = (long)iVar5;
      puVar9 = *(undefined8 **)(param_1 + uVar4 * 0x18);
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = (undefined8 *)0x0;
      if (iVar5 == 0) {
        local_78 = (undefined8 *)0x0;
        lVar7 = *param_2;
        plVar10 = (long *)(lVar7 + uVar4 * 0x18);
        pvVar1 = (void *)*plVar10;
      }
      else {
        if (iVar5 < 0) {
                    /* try { // try from 00954e44 to 00954e4b has its CatchHandler @ 00954e4c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        lVar7 = lVar8 * 0x10;
        local_78 = (undefined8 *)FUN_0068b3fc(lVar7);
        local_68 = local_78 + lVar8 * 2;
        puVar3 = local_78;
        do {
          uVar11 = *puVar9;
          lVar7 = lVar7 + -0x10;
          local_70 = puVar3 + 2;
          puVar3[1] = puVar9[1];
          *puVar3 = uVar11;
          puVar3 = local_70;
          puVar9 = puVar9 + 2;
        } while (lVar7 != 0);
        lVar7 = *param_2;
        plVar10 = (long *)(lVar7 + uVar4 * 0x18);
        pvVar1 = (void *)*plVar10;
      }
      if (pvVar1 != (void *)0x0) {
        *(void **)(lVar7 + uVar4 * 0x18 + 8) = pvVar1;
        free(pvVar1);
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
      }
      *plVar10 = (long)local_78;
      lVar7 = lVar7 + uVar4 * 0x18;
      *(undefined8 **)(lVar7 + 8) = local_70;
      *(undefined8 **)(lVar7 + 0x10) = local_68;
      puVar9 = *(undefined8 **)(param_1 + 0x68 + uVar4 * 0x18);
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = (undefined8 *)0x0;
      if (iVar5 == 0) {
        local_78 = (undefined8 *)0x0;
        lVar8 = *param_3;
        plVar10 = (long *)(lVar8 + uVar4 * 0x18);
        pvVar1 = (void *)*plVar10;
      }
      else {
        if (iVar5 < 0) {
                    /* try { // try from 00954e3c to 00954e43 has its CatchHandler @ 00954e50 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        lVar7 = lVar8 * 0x20;
        local_78 = (undefined8 *)FUN_0068b3fc(lVar7);
        local_68 = local_78 + lVar8 * 4;
        puVar3 = local_78;
        do {
          uVar13 = *puVar9;
          uVar12 = puVar9[3];
          uVar11 = puVar9[2];
          lVar7 = lVar7 + -0x20;
          local_70 = puVar3 + 4;
          puVar3[1] = puVar9[1];
          *puVar3 = uVar13;
          puVar3[3] = uVar12;
          puVar3[2] = uVar11;
          puVar3 = local_70;
          puVar9 = puVar9 + 4;
        } while (lVar7 != 0);
        lVar8 = *param_3;
        plVar10 = (long *)(lVar8 + uVar4 * 0x18);
        pvVar1 = (void *)*plVar10;
      }
      if (pvVar1 != (void *)0x0) {
        *(void **)(lVar8 + uVar4 * 0x18 + 8) = pvVar1;
        free(pvVar1);
        *plVar10 = 0;
        plVar10[1] = 0;
        plVar10[2] = 0;
      }
      *plVar10 = (long)local_78;
      lVar8 = lVar8 + uVar4 * 0x18;
      uVar4 = uVar4 + 1;
      *(undefined8 **)(lVar8 + 8) = local_70;
      *(undefined8 **)(lVar8 + 0x10) = local_68;
    } while (uVar4 < *(ulong *)(param_1 + 0x60));
  }
  return;
}


// ==== 00954e70  FUN_00954e70  size=728

void FUN_00954e70(long param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  long *plVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  
  puVar4 = (ulong *)param_2[2];
  uVar8 = *puVar4;
  iVar7 = (int)*(undefined8 *)(param_1 + 0x60);
  uVar6 = (ulong)iVar7;
  if (uVar6 < uVar8) {
    lVar9 = uVar8 * 0x18;
    lVar10 = uVar8 - (long)iVar7;
    do {
      pvVar2 = *(void **)(*param_2 + lVar9 + -0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(*param_2 + lVar9 + -0x10) = pvVar2;
        free(pvVar2);
      }
      lVar10 = lVar10 + -1;
      lVar9 = lVar9 + -0x18;
    } while (lVar10 != 0);
    puVar4 = (ulong *)param_2[2];
  }
  *puVar4 = uVar6;
  if (uVar8 < uVar6) {
    lVar9 = uVar6 - uVar8;
    lVar10 = uVar8 * 0x18;
    do {
      lVar9 = lVar9 + -1;
      puVar11 = (undefined8 *)(*param_2 + lVar10);
      lVar10 = lVar10 + 0x18;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
    } while (lVar9 != 0);
  }
  puVar4 = (ulong *)param_3[2];
  uVar8 = *puVar4;
  if (uVar6 < uVar8) {
    lVar9 = uVar8 * 0x18;
    lVar10 = uVar8 - (long)iVar7;
    do {
      pvVar2 = *(void **)(*param_3 + lVar9 + -0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(*param_3 + lVar9 + -0x10) = pvVar2;
        free(pvVar2);
      }
      lVar10 = lVar10 + -1;
      lVar9 = lVar9 + -0x18;
    } while (lVar10 != 0);
    puVar4 = (ulong *)param_3[2];
  }
  *puVar4 = uVar6;
  if (uVar8 < uVar6) {
    lVar9 = uVar6 - uVar8;
    lVar10 = uVar8 * 0x18;
    do {
      lVar9 = lVar9 + -1;
      puVar11 = (undefined8 *)(*param_3 + lVar10);
      lVar10 = lVar10 + 0x18;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
    } while (lVar9 != 0);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    uVar6 = 0;
    do {
      plVar5 = (long *)(param_1 + uVar6 * 0x18);
      lVar10 = (long)*(int *)(param_1 + 0x138 + uVar6 * 4);
      puVar1 = (undefined8 *)plVar5[1];
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = (undefined8 *)0x0;
      puVar11 = (undefined8 *)(*plVar5 + lVar10 * 0x10);
      puVar3 = (undefined8 *)((long)puVar1 - (long)puVar11);
      if (puVar3 != (undefined8 *)0x0) {
        if ((long)puVar3 < 0) {
                    /* try { // try from 00955140 to 00955147 has its CatchHandler @ 00955148 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        lVar9 = (long)puVar3 >> 4;
        puVar3 = (undefined8 *)FUN_0068b3fc();
        local_68 = puVar3 + lVar9 * 2;
        local_70 = puVar3;
        for (; local_78 = puVar3, puVar11 != puVar1; puVar11 = puVar11 + 2) {
          uVar12 = *puVar11;
          local_70[1] = puVar11[1];
          *local_70 = uVar12;
          local_70 = local_70 + 2;
        }
      }
      lVar9 = *param_2;
      plVar5 = (long *)(lVar9 + uVar6 * 0x18);
      pvVar2 = (void *)*plVar5;
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar9 + uVar6 * 0x18 + 8) = pvVar2;
        free(pvVar2);
        *plVar5 = 0;
        plVar5[1] = 0;
        plVar5[2] = 0;
        puVar3 = local_78;
      }
      *plVar5 = (long)puVar3;
      lVar9 = lVar9 + uVar6 * 0x18;
      *(undefined8 **)(lVar9 + 8) = local_70;
      plVar5 = (long *)(param_1 + 0x68 + uVar6 * 0x18);
      *(undefined8 **)(lVar9 + 0x10) = local_68;
      puVar1 = (undefined8 *)plVar5[1];
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = (undefined8 *)0x0;
      puVar11 = (undefined8 *)(*plVar5 + lVar10 * 0x20);
      puVar3 = (undefined8 *)((long)puVar1 - (long)puVar11);
      if (puVar3 != (undefined8 *)0x0) {
        if ((long)puVar3 < 0) {
                    /* try { // try from 00955138 to 0095513f has its CatchHandler @ 0095514c */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        lVar10 = (long)puVar3 >> 5;
        puVar3 = (undefined8 *)FUN_0068b3fc();
        local_68 = puVar3 + lVar10 * 4;
        local_70 = puVar3;
        for (; local_78 = puVar3, puVar11 != puVar1; puVar11 = puVar11 + 4) {
          uVar14 = *puVar11;
          uVar13 = puVar11[3];
          uVar12 = puVar11[2];
          local_70[1] = puVar11[1];
          *local_70 = uVar14;
          local_70[3] = uVar13;
          local_70[2] = uVar12;
          local_70 = local_70 + 4;
        }
      }
      lVar10 = *param_3;
      plVar5 = (long *)(lVar10 + uVar6 * 0x18);
      pvVar2 = (void *)*plVar5;
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar10 + uVar6 * 0x18 + 8) = pvVar2;
        free(pvVar2);
        *plVar5 = 0;
        plVar5[1] = 0;
        plVar5[2] = 0;
        puVar3 = local_78;
      }
      *plVar5 = (long)puVar3;
      lVar10 = lVar10 + uVar6 * 0x18;
      uVar6 = uVar6 + 1;
      *(undefined8 **)(lVar10 + 8) = local_70;
      *(undefined8 **)(lVar10 + 0x10) = local_68;
    } while (uVar6 < *(ulong *)(param_1 + 0x60));
  }
  return;
}


// ==== 0095516c  FUN_0095516c  size=432

void FUN_0095516c(long param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  ulong *puVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  puVar3 = (ulong *)param_2[2];
  uVar6 = *puVar3;
  iVar5 = (int)*(undefined8 *)(param_1 + 0x60);
  uVar4 = (ulong)iVar5;
  if (uVar4 < uVar6) {
    lVar7 = uVar6 * 0x18;
    lVar8 = uVar6 - (long)iVar5;
    do {
      pvVar2 = *(void **)(*param_2 + lVar7 + -0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(*param_2 + lVar7 + -0x10) = pvVar2;
        free(pvVar2);
      }
      lVar8 = lVar8 + -1;
      lVar7 = lVar7 + -0x18;
    } while (lVar8 != 0);
    puVar3 = (ulong *)param_2[2];
  }
  *puVar3 = uVar4;
  if (uVar6 < uVar4) {
    lVar7 = uVar4 - uVar6;
    lVar8 = uVar6 * 0x18;
    do {
      lVar7 = lVar7 + -1;
      puVar1 = (undefined8 *)(*param_2 + lVar8);
      lVar8 = lVar8 + 0x18;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    } while (lVar7 != 0);
  }
  puVar3 = (ulong *)param_3[2];
  uVar6 = *puVar3;
  if (uVar4 < uVar6) {
    lVar7 = uVar6 * 0x18;
    lVar8 = uVar6 - (long)iVar5;
    do {
      pvVar2 = *(void **)(*param_3 + lVar7 + -0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(*param_3 + lVar7 + -0x10) = pvVar2;
        free(pvVar2);
      }
      lVar8 = lVar8 + -1;
      lVar7 = lVar7 + -0x18;
    } while (lVar8 != 0);
    puVar3 = (ulong *)param_3[2];
  }
  *puVar3 = uVar4;
  if (uVar6 < uVar4) {
    lVar7 = uVar4 - uVar6;
    lVar8 = uVar6 * 0x18;
    do {
      lVar7 = lVar7 + -1;
      puVar1 = (undefined8 *)(*param_3 + lVar8);
      lVar8 = lVar8 + 0x18;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    } while (lVar7 != 0);
  }
  if (*(long *)param_2[2] != 0) {
    lVar8 = 0;
    uVar4 = 0;
    do {
      if (*param_2 != param_1) {
        FUN_00739344(*param_2 + lVar8,*(undefined8 *)(param_1 + lVar8),
                     ((undefined8 *)(param_1 + lVar8))[1]);
      }
      if (*param_3 != param_1 + 0x68) {
        FUN_00739490(*param_3 + lVar8,*(undefined8 *)(param_1 + lVar8 + 0x68),
                     *(undefined8 *)(param_1 + lVar8 + 0x70));
      }
      uVar4 = uVar4 + 1;
      lVar8 = lVar8 + 0x18;
    } while (uVar4 < *(ulong *)param_2[2]);
  }
  return;
}


// ==== 0095531c  FUN_0095531c  size=416

void FUN_0095531c(long param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  
  puVar4 = (ulong *)param_2[2];
  uVar7 = *puVar4;
  iVar5 = (int)*(undefined8 *)(param_1 + 0x60);
  uVar8 = (ulong)iVar5;
  if (uVar8 < uVar7) {
    lVar9 = uVar7 * 0x18;
    lVar10 = uVar7 - (long)iVar5;
    do {
      pvVar2 = *(void **)(*param_2 + lVar9 + -0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(*param_2 + lVar9 + -0x10) = pvVar2;
        free(pvVar2);
      }
      lVar10 = lVar10 + -1;
      lVar9 = lVar9 + -0x18;
    } while (lVar10 != 0);
    puVar4 = (ulong *)param_2[2];
  }
  *puVar4 = uVar8;
  if (uVar7 < uVar8) {
    lVar9 = uVar8 - uVar7;
    lVar10 = uVar7 * 0x18;
    do {
      lVar9 = lVar9 + -1;
      puVar11 = (undefined8 *)(*param_2 + lVar10);
      lVar10 = lVar10 + 0x18;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
    } while (lVar9 != 0);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    uVar7 = 0;
    do {
      plVar6 = (long *)(param_1 + 0x68 + uVar7 * 0x18);
      puVar1 = (undefined8 *)plVar6[1];
      local_68 = (undefined8 *)0x0;
      local_60 = (undefined8 *)0x0;
      local_58 = (undefined8 *)0x0;
      puVar11 = (undefined8 *)(*plVar6 + (long)*(int *)(param_1 + 0x138 + uVar7 * 4) * 0x20);
      puVar3 = (undefined8 *)((long)puVar1 - (long)puVar11);
      if (puVar3 != (undefined8 *)0x0) {
        if ((long)puVar3 < 0) {
                    /* try { // try from 009554b4 to 009554bb has its CatchHandler @ 009554bc */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_68);
        }
        lVar10 = (long)puVar3 >> 5;
        puVar3 = (undefined8 *)FUN_0068b3fc();
        local_58 = puVar3 + lVar10 * 4;
        local_60 = puVar3;
        for (; local_68 = puVar3, puVar11 != puVar1; puVar11 = puVar11 + 4) {
          uVar14 = *puVar11;
          uVar13 = puVar11[3];
          uVar12 = puVar11[2];
          local_60[1] = puVar11[1];
          *local_60 = uVar14;
          local_60[3] = uVar13;
          local_60[2] = uVar12;
          local_60 = local_60 + 4;
        }
      }
      lVar10 = *param_2;
      plVar6 = (long *)(lVar10 + uVar7 * 0x18);
      pvVar2 = (void *)*plVar6;
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar10 + uVar7 * 0x18 + 8) = pvVar2;
        free(pvVar2);
        *plVar6 = 0;
        plVar6[1] = 0;
        plVar6[2] = 0;
        puVar3 = local_68;
      }
      *plVar6 = (long)puVar3;
      lVar10 = lVar10 + uVar7 * 0x18;
      uVar7 = uVar7 + 1;
      *(undefined8 **)(lVar10 + 8) = local_60;
      *(undefined8 **)(lVar10 + 0x10) = local_58;
    } while (uVar7 < *(ulong *)(param_1 + 0x60));
  }
  return;
}


// ==== 009554dc  FUN_009554dc  size=784

void FUN_009554dc(long param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  long *plVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  
  puVar4 = (ulong *)param_2[2];
  uVar8 = *puVar4;
  iVar7 = (int)*(undefined8 *)(param_1 + 0x60);
  uVar6 = (ulong)iVar7;
  if (uVar6 < uVar8) {
    lVar9 = uVar8 * 0x18;
    lVar10 = uVar8 - (long)iVar7;
    do {
      pvVar2 = *(void **)(*param_2 + lVar9 + -0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(*param_2 + lVar9 + -0x10) = pvVar2;
        free(pvVar2);
      }
      lVar10 = lVar10 + -1;
      lVar9 = lVar9 + -0x18;
    } while (lVar10 != 0);
    puVar4 = (ulong *)param_2[2];
  }
  *puVar4 = uVar6;
  if (uVar8 < uVar6) {
    lVar9 = uVar6 - uVar8;
    lVar10 = uVar8 * 0x18;
    do {
      lVar9 = lVar9 + -1;
      puVar11 = (undefined8 *)(*param_2 + lVar10);
      lVar10 = lVar10 + 0x18;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
    } while (lVar9 != 0);
  }
  puVar4 = (ulong *)param_3[2];
  uVar8 = *puVar4;
  if (uVar6 < uVar8) {
    lVar9 = uVar8 * 0x18;
    lVar10 = uVar8 - (long)iVar7;
    do {
      pvVar2 = *(void **)(*param_3 + lVar9 + -0x18);
      if (pvVar2 != (void *)0x0) {
        *(void **)(*param_3 + lVar9 + -0x10) = pvVar2;
        free(pvVar2);
      }
      lVar10 = lVar10 + -1;
      lVar9 = lVar9 + -0x18;
    } while (lVar10 != 0);
    puVar4 = (ulong *)param_3[2];
  }
  *puVar4 = uVar6;
  if (uVar8 < uVar6) {
    lVar9 = uVar6 - uVar8;
    lVar10 = uVar8 * 0x18;
    do {
      lVar9 = lVar9 + -1;
      puVar11 = (undefined8 *)(*param_3 + lVar10);
      lVar10 = lVar10 + 0x18;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
    } while (lVar9 != 0);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    uVar6 = 0;
    do {
      plVar5 = (long *)(param_1 + uVar6 * 0x18);
      lVar10 = (long)*(int *)(param_1 + 0x138 + uVar6 * 4);
      puVar1 = (undefined8 *)plVar5[1];
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = (undefined8 *)0x0;
      puVar11 = (undefined8 *)(*plVar5 + lVar10 * 0x10);
      puVar3 = (undefined8 *)((long)puVar1 - (long)puVar11);
      if (puVar3 != (undefined8 *)0x0) {
        if ((long)puVar3 < 0) {
                    /* try { // try from 009557e4 to 009557eb has its CatchHandler @ 009557ec */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        lVar9 = (long)puVar3 >> 4;
        puVar3 = (undefined8 *)FUN_0068b3fc();
        local_68 = puVar3 + lVar9 * 2;
        local_70 = puVar3;
        for (; local_78 = puVar3, puVar11 != puVar1; puVar11 = puVar11 + 2) {
          uVar12 = *puVar11;
          local_70[1] = puVar11[1];
          *local_70 = uVar12;
          local_70 = local_70 + 2;
        }
      }
      lVar9 = *param_2;
      plVar5 = (long *)(lVar9 + uVar6 * 0x18);
      pvVar2 = (void *)*plVar5;
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar9 + uVar6 * 0x18 + 8) = pvVar2;
        free(pvVar2);
        *plVar5 = 0;
        plVar5[1] = 0;
        plVar5[2] = 0;
        puVar3 = local_78;
      }
      *plVar5 = (long)puVar3;
      lVar9 = lVar9 + uVar6 * 0x18;
      *(undefined8 **)(lVar9 + 8) = local_70;
      plVar5 = (long *)(param_1 + 0x68 + uVar6 * 0x18);
      *(undefined8 **)(lVar9 + 0x10) = local_68;
      puVar1 = (undefined8 *)plVar5[1];
      local_78 = (undefined8 *)0x0;
      local_70 = (undefined8 *)0x0;
      local_68 = (undefined8 *)0x0;
      puVar11 = (undefined8 *)(*plVar5 + lVar10 * 0x28);
      puVar3 = (undefined8 *)((long)puVar1 - (long)puVar11);
      if (puVar3 != (undefined8 *)0x0) {
        lVar10 = (long)puVar3 >> 3;
        if (0x666666666666666 < (ulong)(lVar10 * -0x3333333333333333)) {
                    /* try { // try from 009557dc to 009557e3 has its CatchHandler @ 009557f0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        puVar3 = (undefined8 *)FUN_0068b3fc();
        local_68 = puVar3 + lVar10;
        local_70 = puVar3;
        for (; local_78 = puVar3, puVar11 != puVar1; puVar11 = puVar11 + 5) {
          uVar13 = puVar11[1];
          uVar12 = *puVar11;
          uVar15 = puVar11[3];
          uVar14 = puVar11[2];
          local_70[4] = puVar11[4];
          local_70[1] = uVar13;
          *local_70 = uVar12;
          local_70[3] = uVar15;
          local_70[2] = uVar14;
          local_70 = local_70 + 5;
        }
      }
      lVar10 = *param_3;
      plVar5 = (long *)(lVar10 + uVar6 * 0x18);
      pvVar2 = (void *)*plVar5;
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar10 + uVar6 * 0x18 + 8) = pvVar2;
        free(pvVar2);
        *plVar5 = 0;
        plVar5[1] = 0;
        plVar5[2] = 0;
        puVar3 = local_78;
      }
      *plVar5 = (long)puVar3;
      lVar10 = lVar10 + uVar6 * 0x18;
      uVar6 = uVar6 + 1;
      *(undefined8 **)(lVar10 + 8) = local_70;
      *(undefined8 **)(lVar10 + 0x10) = local_68;
    } while (uVar6 < *(ulong *)(param_1 + 0x60));
  }
  return;
}


// ==== 00955810  FUN_00955810  size=188

void FUN_00955810(undefined8 *param_1)

{
  void *__ptr;
  long *plVar1;
  void *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  
  FUN_009558cc(&local_80,*param_1);
  plVar1 = param_1 + 1;
  if (*plVar1 != 0) {
    FUN_0095b294(plVar1);
    free((void *)*plVar1);
  }
  param_1[2] = uStack_78;
  param_1[1] = local_80;
  param_1[3] = local_70;
  local_80 = (void *)0x0;
  uStack_78 = 0;
  local_70 = 0;
  __ptr = (void *)param_1[4];
  if (__ptr != (void *)0x0) {
    param_1[5] = __ptr;
    free(__ptr);
  }
  param_1[5] = uStack_60;
  param_1[4] = local_68;
  param_1[6] = local_58;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  *(undefined1 *)(param_1 + 0xb) = local_30;
  param_1[10] = uStack_38;
  param_1[9] = uStack_40;
  param_1[8] = uStack_48;
  param_1[7] = local_50;
  if (local_80 != (void *)0x0) {
    FUN_0095b294(&local_80);
    free(local_80);
  }
  return;
}


// ==== 009558cc  FUN_009558cc  size=148

void FUN_009558cc(long param_1,ulong param_2)

{
  void *pvVar1;
  void *__s;
  void *pvVar2;
  size_t __n;
  
  FUN_0095e5dc();
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (param_2 == 0) {
    __s = (void *)0x0;
    pvVar2 = (void *)0x0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* try { // try from 00955958 to 0095595f has its CatchHandler @ 00955960 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x18));
    }
    __n = param_2 * 8;
                    /* try { // try from 00955900 to 00955907 has its CatchHandler @ 00955960 */
    __s = (void *)FUN_0068b3fc(__n);
    *(void **)(param_1 + 0x18) = __s;
    *(void **)(param_1 + 0x28) = (void *)((long)__s + param_2 * 8);
    pvVar2 = (void *)(__n + (long)__s);
    memset(__s,0xff,__n);
    *(void **)(param_1 + 0x20) = pvVar2;
  }
  pvVar1 = (void *)0x0;
  if ((long)pvVar2 - (long)__s != 0) {
    pvVar1 = __s;
  }
  *(void **)(param_1 + 0x30) = pvVar1;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(long *)(param_1 + 0x40) = (long)pvVar2 - (long)__s >> 3;
  *(undefined8 *)(param_1 + 0x48) = 0;
  return;
}


// ==== 009559a8  FUN_009559a8  size=328

long FUN_009559a8(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  uVar5 = *(ulong *)(param_1 + 0x40);
  if (uVar5 != 0) {
    uVar1 = *(ulong *)(param_1 + 0x48);
    uVar2 = *(ulong *)(param_1 + 0x50);
    uVar7 = uVar5 - 1;
    lVar6 = *(long *)(param_1 + 0x38);
    uVar9 = 0;
    if (uVar1 != 0) {
      uVar9 = (uVar2 + uVar7) / uVar1;
    }
    lVar8 = *(long *)(lVar6 + ((uVar2 + uVar7) - uVar9 * uVar1) * 8);
    if (lVar8 < param_2) {
      return 0;
    }
    uVar9 = 0;
    if (uVar1 != 0) {
      uVar9 = uVar2 / uVar1;
    }
    lVar10 = *(long *)(lVar6 + (uVar2 - uVar9 * uVar1) * 8);
    if (lVar10 < param_2) {
      uVar9 = (ulong)((((double)(param_2 - lVar10) / 1000000000.0) * (double)uVar5) /
                     ((double)(lVar8 - lVar10) / 1000000000.0));
      if (uVar5 <= uVar9) {
        uVar9 = uVar7;
      }
      uVar9 = (ulong)(int)uVar9;
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = (uVar9 + uVar2) / uVar1;
      }
      lVar8 = *(long *)(lVar6 + ((uVar9 + uVar2) - uVar3 * uVar1) * 8);
      if (lVar8 != param_2) {
        if (param_2 < lVar8) {
          uVar7 = uVar9;
          do {
            uVar9 = uVar7;
            if (uVar9 == 0) {
              return 0;
            }
            uVar3 = (uVar2 - 1) + uVar9;
            uVar4 = 0;
            if (uVar1 != 0) {
              uVar4 = uVar3 / uVar1;
            }
            uVar7 = uVar9 - 1;
          } while (param_2 <= *(long *)(lVar6 + (uVar3 - uVar4 * uVar1) * 8));
        }
        else {
          do {
            if (uVar7 <= uVar9) {
              return 0;
            }
            uVar3 = uVar2 + 1 + uVar9;
            uVar4 = 0;
            if (uVar1 != 0) {
              uVar4 = uVar3 / uVar1;
            }
            uVar9 = uVar9 + 1;
          } while (*(long *)(lVar6 + (uVar3 - uVar4 * uVar1) * 8) < param_2);
        }
      }
      goto LAB_00955a4c;
    }
  }
  uVar9 = 0;
LAB_00955a4c:
  if (uVar9 == uVar5) {
    return 0;
  }
  uVar5 = *(ulong *)(param_1 + 0x48);
  uVar9 = *(long *)(param_1 + 0x50) + uVar9;
  uVar1 = 0;
  if (uVar5 != 0) {
    uVar1 = uVar9 / uVar5;
  }
  lVar8 = uVar9 - uVar1 * uVar5;
  lVar6 = *(long *)(param_1 + 8) + lVar8 * 0x520;
  if (*(long *)(*(long *)(param_1 + 0x38) + lVar8 * 8) != param_2) {
    lVar6 = 0;
  }
  return lVar6;
}


// ==== 00955af0  FUN_00955af0  size=884

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00955af0(undefined8 *param_1,long *param_2,undefined8 *param_3,char *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined2 *puVar15;
  long *local_78;
  undefined4 local_6c;
  long *local_68;
  
  uVar14 = *param_3;
  *param_3 = 0;
  *param_1 = uVar14;
                    /* try { // try from 00955b24 to 00955b2b has its CatchHandler @ 00955eec */
  plVar9 = (long *)FUN_0068b3fc(0x60);
  *plVar9 = (long)*(int *)(PTR_DAT_01997890 + 0x10);
                    /* try { // try from 00955b44 to 00955b47 has its CatchHandler @ 00955ee0 */
  FUN_009558cc(plVar9 + 1);
  param_1[1] = plVar9;
  bVar4 = PTR_DAT_01998170[0x10] & 1;
  if (*param_4 != '\0') {
    bVar4 = param_4[1];
  }
  if (bVar4 == 0) {
    if (2 < (*(uint *)(PTR_PTR_0199b0b8 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199b0b8,*(undefined8 *)(PTR_PTR_0199b0b8 + 8),
                         "KeypointCache constructed with ViperThreadScheduler",0x33);
    }
    local_78 = (long *)CONCAT44(local_78._4_4_,6);
    FUN_0095b384(&local_68,&local_78,"KeypointCache");
    param_1[2] = local_68;
  }
  else {
    if (2 < (*(uint *)(PTR_PTR_0199b0b8 + 0x10) & 0xf)) {
                    /* try { // try from 00955b90 to 00955bff has its CatchHandler @ 00955ef4 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199b0b8,*(undefined8 *)(PTR_PTR_0199b0b8 + 8),
                         "KeypointCache constructed with InlineScheduler",0x2e);
    }
    plVar9 = (long *)FUN_0068b3fc(8);
    *plVar9 = (long)(PTR_DAT_01997918 + 0x10);
    param_1[2] = plVar9;
  }
  puVar1 = param_1 + 3;
                    /* try { // try from 00955c0c to 00955c13 has its CatchHandler @ 00955ed8 */
  FUN_01765fbc(puVar1);
  uVar13 = param_1[2];
                    /* try { // try from 00955c18 to 00955c1f has its CatchHandler @ 00955ed0 */
  puVar10 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar7 = _UNK_004114e8;
  uVar14 = _DAT_004114e0;
  puVar10[4] = uVar13;
  *puVar10 = &PTR_FUN_0193a5e0;
  puVar10[6] = uVar7;
  puVar10[5] = uVar14;
  puVar10[7] = param_1;
                    /* try { // try from 00955c44 to 00955c4b has its CatchHandler @ 00955ec4 */
  plVar9 = (long *)FUN_0068b3fc(0x60);
  *plVar9 = (long)puVar1;
  puVar3 = PTR_FUN_0199b0c8;
  puVar2 = param_1 + 0x10;
  puVar10[1] = plVar9;
  puVar10[2] = puVar3;
  puVar3 = PTR_FUN_0199b0d8;
  plVar9[5] = 0;
  plVar9[6] = (long)puVar10;
  puVar10[3] = puVar3;
  puVar8 = PTR_FUN_0199b0e0;
  puVar3 = PTR_FUN_0199b0d0;
  plVar9[10] = 0;
  plVar9[0xb] = 0;
  plVar9[2] = 0;
  plVar9[1] = 0;
  plVar9[4] = 0;
  plVar9[3] = 0;
  plVar9[8] = (long)puVar3;
  plVar9[9] = 0;
  plVar9[7] = (long)puVar8;
  param_1[0x10] = plVar9;
  param_1[0x11] = puVar1;
  *(undefined1 *)(param_1 + 0x12) = 0;
                    /* try { // try from 00955ca4 to 00955cab has its CatchHandler @ 00955ebc */
  plVar11 = (long *)FUN_0068b3fc(0x40);
  puVar3 = PTR_DAT_0199b0e8 + 0x10;
  plVar11[4] = (long)plVar9;
  *(undefined4 *)(plVar11 + 5) = 10;
  *plVar11 = (long)puVar3;
  plVar11[6] = 0;
  plVar11[7] = 0;
                    /* try { // try from 00955cdc to 00955ce7 has its CatchHandler @ 00955eac */
  local_68 = plVar11;
  FUN_0095d1a4(plVar9,&local_68);
  local_68 = (long *)0x1;
  local_6c = 0;
                    /* try { // try from 00955cfc to 00955d13 has its CatchHandler @ 00955e8c */
  local_78 = plVar11;
  FUN_0095ec24(param_1 + 0x13,puVar1,&local_68,&local_78,&local_6c);
  plVar9 = local_78;
  local_78 = (long *)0x0;
  if (plVar9 != (long *)0x0) {
    (**(code **)(*plVar9 + 8))();
  }
                    /* try { // try from 00955d30 to 00955d4f has its CatchHandler @ 00955e84 */
  FUN_009565b4(param_1 + 0x16,puVar1,puVar2,2,"train",1);
                    /* try { // try from 00955d54 to 00955d73 has its CatchHandler @ 00955e7c */
  FUN_009565b4(param_1 + 0x1b,puVar1,puVar2,9,"query",1);
                    /* try { // try from 00955d78 to 00955d97 has its CatchHandler @ 00955e74 */
  FUN_009565b4(param_1 + 0x20,puVar1,puVar2,1,"generic",1);
                    /* try { // try from 00955d9c to 00955dbb has its CatchHandler @ 00955e6c */
  FUN_009565b4(param_1 + 0x25,puVar1,puVar2,0xb,"ransac",1);
                    /* try { // try from 00955dc0 to 00955ddf has its CatchHandler @ 00955e64 */
  FUN_009565b4(param_1 + 0x2a,puVar1,puVar2,0,"save",1);
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((long)param_1 + 0x1b4) = 0;
  puVar15 = (undefined2 *)*param_2;
  puVar6 = (undefined2 *)param_2[1];
  if (puVar15 != puVar6) {
    do {
                    /* try { // try from 00955e1c to 00955e3f has its CatchHandler @ 00955efc */
      uVar12 = FUN_01676638(puVar15);
      if ((uVar12 & 1) != 0) {
        puVar5 = (undefined2 *)param_1[0x30];
        if (puVar5 == (undefined2 *)param_1[0x31]) {
          FUN_0079525c(param_1 + 0x2f,puVar15);
        }
        else {
          *puVar5 = *puVar15;
          param_1[0x30] = puVar5 + 1;
        }
      }
      puVar15 = puVar15 + 4;
    } while (puVar6 != puVar15);
  }
  return;
}


// ==== 00956254  FUN_00956254  size=760

void FUN_00956254(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  
  pvVar1 = (void *)param_1[0x2f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x30] = (long)pvVar1;
    free(pvVar1);
  }
                    /* try { // try from 0095627c to 0095627f has its CatchHandler @ 009565a0 */
  FUN_017660a4(param_1 + 0x2b,(char)param_1[0x2c]);
  pvVar1 = (void *)param_1[0x2a];
  param_1[0x2a] = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(long *)((long)pvVar1 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar1 + 0x60) = 0;
                    /* try { // try from 0095629c to 0095629f has its CatchHandler @ 00956564 */
      (**(code **)((long)pvVar1 + 0x70))();
    }
    lVar4 = *(long *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0x38) = 0;
    if (lVar4 != 0) {
      free((void *)(lVar4 + -0x10));
    }
    FUN_01910d74((long)pvVar1 + 0xc);
    free(pvVar1);
  }
                    /* try { // try from 009562d0 to 009562d3 has its CatchHandler @ 0095659c */
  FUN_017660a4(param_1 + 0x26,(char)param_1[0x27]);
  pvVar1 = (void *)param_1[0x25];
  param_1[0x25] = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(long *)((long)pvVar1 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar1 + 0x60) = 0;
                    /* try { // try from 009562f0 to 009562f3 has its CatchHandler @ 00956560 */
      (**(code **)((long)pvVar1 + 0x70))();
    }
    lVar4 = *(long *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0x38) = 0;
    if (lVar4 != 0) {
      free((void *)(lVar4 + -0x10));
    }
    FUN_01910d74((long)pvVar1 + 0xc);
    free(pvVar1);
  }
                    /* try { // try from 00956324 to 00956327 has its CatchHandler @ 00956598 */
  FUN_017660a4(param_1 + 0x21,(char)param_1[0x22]);
  pvVar1 = (void *)param_1[0x20];
  param_1[0x20] = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(long *)((long)pvVar1 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar1 + 0x60) = 0;
                    /* try { // try from 00956344 to 00956347 has its CatchHandler @ 0095655c */
      (**(code **)((long)pvVar1 + 0x70))();
    }
    lVar4 = *(long *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0x38) = 0;
    if (lVar4 != 0) {
      free((void *)(lVar4 + -0x10));
    }
    FUN_01910d74((long)pvVar1 + 0xc);
    free(pvVar1);
  }
                    /* try { // try from 00956378 to 0095637b has its CatchHandler @ 00956594 */
  FUN_017660a4(param_1 + 0x1c,(char)param_1[0x1d]);
  pvVar1 = (void *)param_1[0x1b];
  param_1[0x1b] = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(long *)((long)pvVar1 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar1 + 0x60) = 0;
                    /* try { // try from 00956398 to 0095639b has its CatchHandler @ 00956558 */
      (**(code **)((long)pvVar1 + 0x70))();
    }
    lVar4 = *(long *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0x38) = 0;
    if (lVar4 != 0) {
      free((void *)(lVar4 + -0x10));
    }
    FUN_01910d74((long)pvVar1 + 0xc);
    free(pvVar1);
  }
                    /* try { // try from 009563cc to 009563cf has its CatchHandler @ 00956590 */
  FUN_017660a4(param_1 + 0x17,(char)param_1[0x18]);
  pvVar1 = (void *)param_1[0x16];
  param_1[0x16] = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(long *)((long)pvVar1 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar1 + 0x60) = 0;
                    /* try { // try from 009563ec to 009563ef has its CatchHandler @ 00956554 */
      (**(code **)((long)pvVar1 + 0x70))();
    }
    lVar4 = *(long *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0x38) = 0;
    if (lVar4 != 0) {
      free((void *)(lVar4 + -0x10));
    }
    FUN_01910d74((long)pvVar1 + 0xc);
    free(pvVar1);
  }
                    /* try { // try from 00956420 to 00956423 has its CatchHandler @ 0095657c */
  FUN_017660a4(param_1 + 0x14,(char)param_1[0x15]);
  pvVar1 = (void *)param_1[0x13];
  param_1[0x13] = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(long *)((long)pvVar1 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar1 + 0x60) = 0;
                    /* try { // try from 00956440 to 00956443 has its CatchHandler @ 00956550 */
      (**(code **)((long)pvVar1 + 0x70))();
    }
    lVar4 = *(long *)((long)pvVar1 + 0x38);
    *(undefined8 *)((long)pvVar1 + 0x38) = 0;
    if (lVar4 != 0) {
      free((void *)(lVar4 + -0x10));
    }
    FUN_01910d74((long)pvVar1 + 0xc);
    free(pvVar1);
  }
                    /* try { // try from 00956474 to 00956477 has its CatchHandler @ 00956568 */
  FUN_017660a4(param_1 + 0x11,(char)param_1[0x12]);
  pvVar1 = (void *)param_1[0x10];
  param_1[0x10] = 0;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((long)pvVar1 + 0x48);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x50) = pvVar2;
      free(pvVar2);
    }
    if (*(long *)((long)pvVar1 + 0x30) != 0) {
      *(undefined8 *)((long)pvVar1 + 0x30) = 0;
                    /* try { // try from 009564a4 to 009564a7 has its CatchHandler @ 0095654c */
      (**(code **)((long)pvVar1 + 0x40))();
    }
    FUN_01910d74((long)pvVar1 + 8);
    free(pvVar1);
  }
  FUN_018f5564(param_1 + 9);
  FUN_01910d74(param_1 + 4);
  plVar3 = (long *)param_1[2];
  param_1[2] = 0;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  pvVar1 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((long)pvVar1 + 0x20);
    plVar3 = (long *)((long)pvVar1 + 8);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar1 + 0x28) = pvVar2;
      free(pvVar2);
    }
    if (*plVar3 != 0) {
      FUN_0095b294(plVar3);
      free((void *)*plVar3);
    }
    free(pvVar1);
  }
  plVar3 = (long *)*param_1;
  *param_1 = 0;
  if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0095653c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 8))();
    return;
  }
  return;
}


// ==== 009565b4  FUN_009565b4  size=208

void FUN_009565b4(long param_1,undefined8 param_2,long *param_3,undefined4 param_4,
                 undefined8 param_5,long *param_6)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long *local_58;
  undefined4 local_4c;
  long *local_48;
  
  lVar3 = *param_3;
  plVar2 = (long *)FUN_0068b3fc(0x40);
  puVar1 = PTR_DAT_0199b0e8;
  *(undefined4 *)(plVar2 + 5) = param_4;
  plVar2[4] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[6] = 0;
  plVar2[7] = 0;
                    /* try { // try from 00956614 to 0095661f has its CatchHandler @ 009566a8 */
  local_48 = plVar2;
  FUN_0095d1a4(lVar3,&local_48);
  local_4c = 0;
                    /* try { // try from 0095662c to 00956643 has its CatchHandler @ 00956684 */
  local_58 = plVar2;
  local_48 = param_6;
  FUN_0095f0ac(param_1,param_2,&local_48,&local_58,&local_4c);
  plVar2 = local_58;
  local_58 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  *(undefined8 *)(param_1 + 0x18) = param_5;
  *(undefined2 *)(param_1 + 0x20) = 1;
  *(undefined1 *)(param_1 + 0x22) = 0;
  return;
}


// ==== 009566c4  FUN_009566c4  size=372

void FUN_009566c4(long *param_1,undefined1 *param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined1 local_f0 [8];
  undefined8 local_e8;
  undefined1 local_e0;
  char local_d8;
  undefined8 local_d0;
  undefined1 auStack_c0 [48];
  undefined8 local_90;
  code *local_88;
  undefined1 auStack_80 [48];
  undefined8 local_50;
  code *local_48;
  undefined4 local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(param_1 + 4) = 0;
  local_f0[0] = *param_2;
  *param_2 = 0;
  local_e8 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  local_e0 = param_2[0x10];
  param_2[0x10] = 0;
  local_d8 = param_2[0x18] != '\0';
  if ((bool)local_d8) {
    local_d0 = *(undefined8 *)(param_2 + 0x20);
    param_2[0x18] = 0;
  }
  local_90 = *(undefined8 *)(param_2 + 0x60);
  local_88 = *(code **)(param_2 + 0x68);
  *(undefined **)(param_2 + 0x60) = PTR_FUN_01998780;
  *(undefined8 *)(param_2 + 0x68) = 0;
  if (local_88 != (code *)0x0) {
    (*local_88)(0,param_2 + 0x30,auStack_c0);
  }
  local_50 = *(undefined8 *)(param_2 + 0xa0);
  local_48 = *(code **)(param_2 + 0xa8);
  *(undefined **)(param_2 + 0xa0) = PTR_FUN_019987c0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  if (local_48 != (code *)0x0) {
    (*local_48)(0,param_2 + 0x70,auStack_80);
  }
  local_40 = *(undefined4 *)(param_2 + 0xb0);
  lVar3 = *param_1;
                    /* try { // try from 009567a4 to 009567c7 has its CatchHandler @ 00956838 */
  uVar2 = FUN_0095fa70(lVar3,local_f0);
  if ((uVar2 >> 1 & 1) != 0) {
    (**(code **)(lVar3 + 0x68))(*(undefined8 *)(lVar3 + 0x60));
  }
  if ((uVar2 & 1) == 0) {
    FUN_01765d64();
  }
  if (local_48 != (code *)0x0) {
    (*local_48)(1,auStack_80,0);
  }
  if (local_88 != (code *)0x0) {
    (*local_88)(1,auStack_c0,0);
  }
  if (local_d8 != '\0') {
    local_d8 = '\0';
  }
  FUN_009582c8(local_f0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009568b0  FUN_009568b0  size=244

void FUN_009568b0(long param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if ((*(byte *)(param_1 + 0x1b4) & 1) == 0) {
    uVar1 = *(uint *)(param_2 + 0x720);
    uVar3 = (ulong)uVar1;
    if (uVar1 == 0xffffffff) {
      uVar3 = 0xffffffffffffffff;
    }
    if (uVar3 == 1) {
      if (uVar1 == 1) {
        FUN_009569a4(param_1,param_2);
        return;
      }
LAB_009569a0:
                    /* WARNING: Subroutine does not return */
      FUN_006db908();
    }
    if (uVar3 == 0) {
      if (uVar1 != 0) goto LAB_009569a0;
      uVar4 = *(undefined8 *)(param_2 + 0x2a0);
      uVar2 = FUN_017653d8();
      FUN_009590a0(param_1,param_2);
      local_38 = FUN_017653d8();
      local_48 = uVar4;
      uStack_40 = uVar2;
      FUN_018e57a4(0x18,param_1 + 0x198,&local_48,5);
    }
  }
  else if ((PTR_PTR_0199b0b8[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199b0b8,*(undefined8 *)(PTR_PTR_0199b0b8 + 8),
                       "Interrupted task.",0x11);
    return;
  }
  return;
}


// ==== 009569a4  FUN_009569a4  size=68

void FUN_009569a4(long param_1,long param_2)

{
  FUN_0192a7f0(1,param_1 + 0x1b0);
                    /* WARNING: Could not recover jumptable at 0x009569e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_009569e8 + (ulong)(byte)(&DAT_00438fe8)[*(uint *)(param_2 + 0xb0)] * 4))();
  return;
}


// ==== 00956e98  FUN_00956e98  size=24

void FUN_00956e98(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1b4) = 0;
                    /* WARNING: Could not recover jumptable at 0x00956eac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)*param_1 + 0x10))();
  return;
}


// ==== 00956eb0  FUN_00956eb0  size=112

void FUN_00956eb0(undefined8 *param_1)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  *(undefined4 *)((long)param_1 + 0x1b4) = 1;
  FUN_00956f20();
  FUN_00956ff4(param_1);
  param_1[0x32] = 0xffffffffffffffff;
  local_20 = 0xffffffffffffffff;
  uStack_18 = 0xffffffffffffffff;
  local_28 = 0xffffffffffffffff;
  FUN_018e57a4(0x18,param_1 + 0x33,&local_28,5);
  FUN_00955810(param_1[1]);
  (**(code **)(*(long *)*param_1 + 0x18))();
  return;
}


// ==== 00956f20  FUN_00956f20  size=212

void FUN_00956f20(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x98);
  FUN_01910b30(lVar5 + 0xc);
  *(long *)(lVar5 + 0x58) = *(long *)(lVar5 + 0x58) + *(long *)(lVar5 + 0x50);
  if (*(long *)(lVar5 + 0x50) != 0) {
    lVar4 = *(long *)(lVar5 + 0x48);
    do {
      FUN_009587b4(*(long *)(lVar5 + 0x38) + lVar4 * 0x720);
      uVar1 = *(long *)(lVar5 + 0x48) + 1;
      uVar2 = 0;
      if (*(ulong *)(lVar5 + 0x40) <= uVar1) {
        uVar2 = *(ulong *)(lVar5 + 0x40);
      }
      lVar3 = *(long *)(lVar5 + 0x50) + -1;
      lVar4 = uVar1 - uVar2;
      *(long *)(lVar5 + 0x48) = lVar4;
      *(long *)(lVar5 + 0x50) = lVar3;
    } while (lVar3 != 0);
  }
  FUN_01910b6c(lVar5 + 0xc);
  *(undefined4 *)(param_1 + 0xd0) = 1;
  FUN_0095f98c(*(undefined8 *)(param_1 + 0xb0));
  *(undefined4 *)(param_1 + 0xf8) = 1;
  FUN_0095f98c(*(undefined8 *)(param_1 + 0xd8));
  *(undefined4 *)(param_1 + 0x120) = 1;
  FUN_0095f98c(*(undefined8 *)(param_1 + 0x100));
  *(undefined4 *)(param_1 + 0x148) = 1;
  FUN_0095f98c(*(undefined8 *)(param_1 + 0x128));
  *(undefined4 *)(param_1 + 0x170) = 1;
  FUN_0095f98c(*(undefined8 *)(param_1 + 0x150));
  return;
}


// ==== 00956ff4  FUN_00956ff4  size=232

void FUN_00956ff4(long param_1)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long local_28;
  
  lVar3 = FUN_018f5418();
  puVar1 = (ulong *)(param_1 + 0x1b0);
  uVar4 = *puVar1;
  if ((int)uVar4 != 0) {
    if (lVar3 + 100000000 == 0x7fffffffffffffff) {
      do {
        local_28 = 0x7fffffffffffffff;
        iVar2 = FUN_01609e1c(puVar1,uVar4 & 0xffffffff,0,0,0xffffffff);
        if (iVar2 == 3) {
LAB_00957098:
          if ((PTR_PTR_0199b0b8[0x10] & 0xf) == 0) {
            return;
          }
          FUN_006e48d0(PTR_PTR_0199b0b8,1,"Timeout hit, couldn\'t reclaim all tasks. Live {}",0x30,
                       uVar4 & 0xffffffff);
          return;
        }
        uVar4 = *puVar1;
      } while ((int)uVar4 != 0);
    }
    else {
      do {
        local_28 = lVar3 + 100000000;
        iVar2 = FUN_01609e1c(puVar1,uVar4 & 0xffffffff,0,&local_28,0xffffffff);
        if (iVar2 == 3) goto LAB_00957098;
        uVar4 = *puVar1;
      } while ((int)uVar4 != 0);
    }
  }
  return;
}


// ==== 009570dc  FUN_009570dc  size=20

void FUN_009570dc(undefined8 param_1,long param_2)

{
  FUN_018e5638(0x18,param_2 + 0x198,param_1,5);
  return;
}


// ==== 009570f0  FUN_009570f0  size=4012

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009570f0(long *param_1,long param_2,undefined8 *param_3,byte param_4,undefined8 *param_5,
                 ulong param_6,code *param_7,long param_8,code *param_9,undefined8 param_10,
                 code *param_11)

{
  undefined4 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined *puVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  void *pvVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  int *piVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  long lVar28;
  double *pdVar29;
  ulong *puVar30;
  ulong uVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  undefined8 **ppuVar34;
  long lVar35;
  long *plVar36;
  ulong uVar37;
  int iVar38;
  ulong uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  undefined4 uVar46;
  float fVar47;
  float fVar48;
  undefined8 uVar49;
  double dVar50;
  undefined8 uVar51;
  undefined4 uVar52;
  float fVar53;
  float fVar54;
  double dVar55;
  undefined1 auVar56 [16];
  float fVar57;
  double dVar58;
  undefined1 auVar59 [16];
  double dVar60;
  double dVar61;
  double dVar62;
  undefined8 *local_1090;
  undefined8 uStack_1088;
  long *local_1080;
  undefined1 local_1078;
  undefined8 *local_1070;
  undefined8 uStack_1068;
  long *local_1060;
  undefined1 local_1058;
  undefined8 auStack_1050 [12];
  long local_ff0;
  undefined8 auStack_fe8 [12];
  long local_f88;
  long local_f80;
  undefined1 local_f78 [8];
  undefined8 *local_f70;
  undefined1 local_f68;
  undefined4 local_f60 [2];
  undefined8 local_f58;
  undefined1 local_f50;
  undefined8 local_f30;
  float local_f28;
  undefined1 auStack_f20 [1824];
  undefined8 local_800;
  undefined2 uStack_7f8;
  undefined6 uStack_7f6;
  char local_7f0;
  undefined8 local_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  long local_7c0;
  undefined4 local_7b8;
  undefined8 *local_7b0;
  undefined8 *local_7a8;
  undefined8 *local_7a0;
  undefined8 auStack_798 [2];
  int aiStack_788 [4];
  long alStack_778 [2];
  int aiStack_768 [26];
  ulong local_700;
  undefined1 auStack_6f8 [72];
  undefined1 auStack_6b0 [32];
  ulong local_690;
  undefined1 auStack_620 [104];
  undefined1 auStack_5b8 [116];
  undefined8 local_544;
  undefined8 uStack_53c;
  double local_530;
  double dStack_528;
  double local_520;
  undefined4 local_518;
  undefined8 local_510;
  undefined8 local_508;
  byte local_500;
  undefined4 local_4fc;
  undefined4 local_4f0 [4];
  undefined8 auStack_4e0 [16];
  ulong local_460 [70];
  ulong local_230;
  double local_220 [32];
  ulong local_120;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 uStack_98;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  local_f60[0] = 0x190000a;
  local_f58 = 0x7ffffffe;
  local_f50 = 0;
  FUN_00f16a28(local_f60);
                    /* try { // try from 00957168 to 00957173 has its CatchHandler @ 009581bc */
  FUN_009581e8(&local_f80);
  lVar23 = param_3[199] - param_3[0xc6];
  if (lVar23 == -0x20) {
LAB_0095808c:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar24 = param_3[0x14];
  lVar35 = param_3[0x15];
  if ((param_3[0xc6] == 0) && (lVar23 != 0)) goto LAB_0095808c;
                    /* try { // try from 009571a8 to 009571ab has its CatchHandler @ 00958198 */
  uVar16 = FUN_00ad62a8(lVar23 >> 5);
  if ((uVar16 & 1) == 0) {
    if ((PTR_PTR_0199b0b8[0x10] & 0xf) != 0) {
                    /* try { // try from 0095721c to 0095722f has its CatchHandler @ 00958100 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b0b8,*(undefined8 *)(PTR_PTR_0199b0b8 + 8),
                         "Cannot run if at least one pyramid is invalid",0x2d);
    }
  }
  else {
    if (((((*(byte *)(param_2 + 0xd0) & 1) != 0) && ((*(byte *)(param_2 + 0xf8) & 1) != 0)) &&
        (((*(byte *)(param_2 + 0xfa) & 1) == 0 || ((*(byte *)(param_2 + 0xf9) & 1) == 0)))) &&
       (((*(byte *)(param_2 + 0xd2) & 1) == 0 || ((*(byte *)(param_2 + 0xd1) & 1) == 0)))) {
      local_f88 = 0;
      local_ff0 = 0;
      if (param_6 != 0) {
        local_1090 = auStack_fe8;
        local_1070 = auStack_1050;
        local_1080 = &local_f88;
        local_1060 = &local_ff0;
        local_1058 = 0;
        uStack_1068 = 4;
        uStack_1088 = 4;
        local_1078 = 0;
                    /* try { // try from 00957308 to 00957317 has its CatchHandler @ 009580c0 */
        param_6 = (*param_7)(&local_1070,&local_1090,param_6);
        param_6 = param_6 & 0xffffffff;
      }
      lVar23 = local_f80;
      iVar38 = (int)param_6;
      if (((iVar38 == 0) && ((param_4 & 1) == 0)) && ((PTR_DAT_0199b0f0[0x10] & 1) == 0)) {
        local_f80 = 0;
        *param_1 = lVar23;
      }
      else {
        if (param_8 == 0) {
          iVar14 = 0;
        }
        else {
          local_7a8 = (undefined8 *)0x0;
          local_7b0 = (undefined8 *)0x0;
          local_7a0 = (undefined8 *)0x0;
          puVar32 = (undefined8 *)param_3[8];
          puVar33 = (undefined8 *)param_3[9];
          lVar23 = (long)puVar33 - (long)puVar32;
          if (lVar23 != 0) {
            if (lVar23 < 0) {
                    /* try { // try from 00958090 to 00958097 has its CatchHandler @ 009580a8 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_7b0);
            }
                    /* try { // try from 0095736c to 00957373 has its CatchHandler @ 009580a8 */
            local_7b0 = (undefined8 *)FUN_0068b3fc(lVar23);
            local_7a0 = local_7b0 + (lVar23 >> 6) * 8;
            local_7a8 = local_7b0;
            for (; puVar32 != puVar33; puVar32 = puVar32 + 8) {
              uVar26 = *puVar32;
              *(undefined2 *)(local_7a8 + 1) = *(undefined2 *)(puVar32 + 1);
              *local_7a8 = uVar26;
              *(undefined8 *)((long)local_7a8 + 0xc) = *(undefined8 *)((long)puVar32 + 0xc);
              uVar26 = *(undefined8 *)((long)puVar32 + 0x14);
              *(undefined4 *)((long)local_7a8 + 0x1c) = *(undefined4 *)((long)puVar32 + 0x1c);
              *(undefined8 *)((long)local_7a8 + 0x14) = uVar26;
              uVar26 = puVar32[4];
              local_7a8[5] = puVar32[5];
              local_7a8[4] = uVar26;
              uVar26 = puVar32[6];
              *(undefined4 *)(local_7a8 + 7) = *(undefined4 *)(puVar32 + 7);
              local_7a8[6] = uVar26;
              local_7a8 = local_7a8 + 8;
            }
          }
          puVar32 = local_7b0;
          lVar23 = local_f88;
          if (local_f88 == -1) goto LAB_0095808c;
          puVar33 = local_7b0;
          puVar21 = local_7a8;
          if (local_7b0 != local_7a8) {
            do {
                    /* try { // try from 0095741c to 00957423 has its CatchHandler @ 00958104 */
              while (uVar16 = (*param_9)(*(undefined4 *)puVar33,param_8), (uVar16 & 1) == 0) {
                do {
                  puVar22 = puVar21;
                  puVar21 = puVar33;
                  if (puVar33 + 8 == puVar22) goto LAB_00957550;
                    /* try { // try from 00957448 to 0095744f has its CatchHandler @ 009580f8 */
                  uVar16 = (*param_9)(*(undefined4 *)(puVar22 + -8),param_8);
                  puVar21 = puVar22 + -8;
                } while ((uVar16 & 1) == 0);
                uStack_7f8 = *(undefined2 *)(puVar33 + 1);
                local_800 = *puVar33;
                local_f28 = *(float *)(puVar33 + 7);
                local_f30 = puVar33[6];
                uVar26 = *(undefined8 *)((long)puVar33 + 0xc);
                uVar45 = *(undefined8 *)((long)puVar33 + 0x14);
                uVar46 = *(undefined4 *)((long)puVar33 + 0x1c);
                uVar51 = puVar33[5];
                uVar49 = puVar33[4];
                uVar27 = *puVar21;
                *(undefined2 *)(puVar33 + 1) = *(undefined2 *)(puVar22 + -7);
                *puVar33 = uVar27;
                uVar52 = *(undefined4 *)((long)puVar22 + -0x34);
                *(int *)((long)puVar22 + -0x34) = (int)uVar26;
                *(undefined4 *)((long)puVar33 + 0xc) = uVar52;
                uVar52 = *(undefined4 *)(puVar22 + -6);
                *(undefined4 *)(puVar22 + -6) = *(undefined4 *)(puVar33 + 2);
                *(undefined4 *)(puVar33 + 2) = uVar52;
                uVar52 = *(undefined4 *)((long)puVar22 + -0x2c);
                *(undefined4 *)((long)puVar22 + -0x2c) = *(undefined4 *)((long)puVar33 + 0x14);
                *(undefined4 *)((long)puVar33 + 0x14) = uVar52;
                uVar52 = *(undefined4 *)(puVar22 + -5);
                *(undefined4 *)(puVar22 + -5) = *(undefined4 *)(puVar33 + 3);
                *(undefined4 *)(puVar33 + 3) = uVar52;
                uVar52 = *(undefined4 *)((long)puVar22 + -0x24);
                *(undefined4 *)((long)puVar22 + -0x24) = *(undefined4 *)((long)puVar33 + 0x1c);
                *(undefined4 *)((long)puVar33 + 0x1c) = uVar52;
                uVar27 = puVar22[-4];
                puVar33[5] = puVar22[-3];
                puVar33[4] = uVar27;
                uVar27 = puVar22[-2];
                *(undefined4 *)(puVar33 + 7) = *(undefined4 *)(puVar22 + -1);
                puVar33[6] = uVar27;
                *(undefined8 *)((long)puVar22 + -0x34) = uVar26;
                *(undefined8 *)((long)puVar22 + -0x2c) = uVar45;
                *(undefined4 *)((long)puVar22 + -0x24) = uVar46;
                puVar22[-3] = uVar51;
                puVar22[-4] = uVar49;
                *(undefined2 *)(puVar22 + -7) = uStack_7f8;
                *puVar21 = local_800;
                puVar33 = puVar33 + 8;
                *(float *)(puVar22 + -1) = local_f28;
                puVar22[-2] = local_f30;
                if (puVar33 == puVar21) goto LAB_00957550;
              }
              puVar33 = puVar33 + 8;
            } while (puVar21 != puVar33);
          }
LAB_00957550:
          uVar16 = (long)puVar21 - (long)puVar32;
          if ((int)(uVar16 >> 6) < 1) {
            iVar14 = 0;
          }
          else {
            lVar28 = (long)local_7a8 - (long)local_7b0;
            if ((((lVar28 == -0x40) || ((local_7b0 == (undefined8 *)0x0 && (lVar28 != 0)))) ||
                (uVar31 = (long)(uVar16 * 0x4000000) >> 0x20, (ulong)(lVar28 >> 6) < uVar31)) ||
               ((uVar16 * 0x4000000 == -0x100000000 ||
                ((uVar16 * 0x4000000 != 0 && (local_7b0 == (undefined8 *)0x0))))))
            goto LAB_0095808c;
                    /* try { // try from 009575a4 to 009575af has its CatchHandler @ 009580a0 */
            iVar14 = FUN_00984c6c(uVar31,local_7b0,lVar23,auStack_fe8);
          }
          if (local_7b0 != (undefined8 *)0x0) {
            local_7a8 = local_7b0;
            free(local_7b0);
          }
        }
        if ((0 < iVar14 + iVar38) && (2 < (*(uint *)(PTR_PTR_0199b0b8 + 0x10) & 0xf))) {
                    /* try { // try from 009575fc to 00957617 has its CatchHandler @ 0095809c */
          FUN_006e0b30(PTR_PTR_0199b0b8,3,
                       "New keyrig added has {} corners and {} tracks to immature points that will be used to extract descriptors and insert into the index."
                       ,0x84,(long)iVar38,(long)iVar14);
        }
        uVar12 = local_f68;
        local_7a8 = local_f70;
        uVar11 = local_f78[0];
        fVar40 = -(float)param_3[0x2e];
        fVar41 = -(float)((ulong)param_3[0x2e] >> 0x20);
        fVar43 = -*(float *)(param_3 + 0x2f);
        fVar42 = *(float *)((long)param_3 + 0x17c);
        fVar48 = *(float *)(param_3 + 0x20);
        fVar47 = *(float *)(param_3 + 0x21);
        fVar44 = *(float *)((long)param_3 + 0x104);
        fVar53 = fVar40 * fVar40;
        fVar54 = fVar41 * fVar41;
        auVar56._4_4_ = fVar54;
        auVar56._0_4_ = fVar53;
        auVar56._8_4_ = fVar43 * fVar43;
        auVar56._12_4_ = fVar42 * fVar42;
        auVar59._4_4_ = fVar54;
        auVar59._0_4_ = fVar53;
        auVar59._8_4_ = fVar43 * fVar43;
        auVar59._12_4_ = fVar42 * fVar42;
        auVar56 = NEON_ext(auVar56,auVar59,8,1);
        fVar53 = SQRT(fVar53 + fVar54 + auVar56._0_4_ + auVar56._4_4_);
        fVar40 = fVar40 / fVar53;
        fVar41 = fVar41 / fVar53;
        fVar43 = fVar43 / fVar53;
        fVar42 = fVar42 / fVar53;
        fVar54 = fVar48 * fVar43 - fVar47 * fVar40;
        fVar53 = fVar47 * fVar41 - fVar44 * fVar43;
        fVar57 = fVar44 * fVar40 - fVar48 * fVar41;
        fVar54 = fVar54 + fVar54;
        fVar53 = fVar53 + fVar53;
        fVar57 = fVar57 + fVar57;
        fVar47 = (fVar54 * fVar40 - fVar53 * fVar41) + fVar47 + fVar57 * fVar42;
        fVar44 = fVar44 + fVar54 * fVar42 + (fVar53 * fVar43 - fVar57 * fVar40);
        fVar41 = fVar48 + fVar53 * fVar42 + (fVar57 * fVar41 - fVar54 * fVar43);
        fVar40 = fVar41 + fVar41 * (fVar44 + fVar44 * fVar47 * fVar47);
        if (0.0 < fVar40) {
          fVar40 = SQRT(fVar40);
          fVar41 = fVar41 / fVar40;
          fVar44 = fVar44 / fVar40;
          fVar47 = fVar47 / fVar40;
        }
        local_f30 = CONCAT44(fVar44,fVar41);
        local_f78[0] = 0;
        local_f70 = (undefined8 *)0x0;
        local_f68 = 0;
        local_7b0 = (undefined8 *)CONCAT71(local_7b0._1_7_,uVar11);
        local_7a0 = (undefined8 *)CONCAT71(local_7a0._1_7_,uVar12);
        local_f28 = fVar47;
        memset(auStack_798,0,0x254);
        uVar27 = _UNK_004137b8;
        uVar26 = _DAT_004137b0;
        uStack_53c = _UNK_004137b8;
        local_544 = _DAT_004137b0;
        local_4fc = 0;
        memset(local_4f0,0,0x3ec);
        local_520 = (double)fVar47;
        dStack_528 = (double)fVar44;
        uStack_fc = (undefined4)uVar27;
        uStack_f8 = (undefined4)((ulong)uVar27 >> 0x20);
        local_104 = (undefined4)uVar26;
        uStack_100 = (undefined4)((ulong)uVar26 >> 0x20);
        uStack_e8 = 0;
        local_f0 = 0;
        uStack_d8 = 0;
        local_e0 = 0;
        uStack_c8 = 0;
        local_d0 = 0;
        uStack_b8 = 0;
        local_c0 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        local_a0 = 0;
        local_510 = param_3[5];
        local_530 = (double)fVar41;
        dVar50 = local_520 * local_520 + dStack_528 * dStack_528 + local_530 * local_530;
        local_508 = *param_5;
        local_518 = *(undefined4 *)(param_3 + 4);
        if (0.0 < dVar50) {
          dVar50 = SQRT(dVar50);
          local_530 = local_530 / dVar50;
          dStack_528 = dStack_528 / dVar50;
          local_520 = local_520 / dVar50;
        }
        local_500 = param_4 & 1;
        if (auStack_798 != param_3 + 0x11) {
                    /* try { // try from 009577e0 to 009577e7 has its CatchHandler @ 009580d8 */
          FUN_00960074(auStack_798,param_3[0x11],param_3[0x12]);
        }
        FUN_0085c9dc(auStack_5b8,auStack_1050,auStack_1050 + local_ff0 * 3);
        local_ff0 = 0;
        FUN_0085c9dc(auStack_620,auStack_fe8,auStack_fe8 + local_f88 * 3);
        local_f88 = 0;
                    /* try { // try from 00957830 to 0095783b has its CatchHandler @ 009580d4 */
        (*param_11)(&local_800,param_10);
        uStack_d8 = CONCAT62(uStack_7f6,uStack_7f8);
        lVar35 = lVar35 - lVar24;
        local_e0 = local_800;
        uVar16 = (lVar35 >> 4) * 0x2e8ba2e8ba2e8ba3;
        if ((char)local_d0 == '\0') {
          if (local_7f0 != '\0') {
            uStack_b8 = uStack_7d8;
            local_c0 = local_7e0;
            uStack_a8 = uStack_7c8;
            local_b0 = local_7d0;
            local_a0 = local_7c0;
            uStack_98 = CONCAT44(uStack_98._4_4_,local_7b8);
            local_d0 = CONCAT71(local_d0._1_7_,1);
          }
        }
        else if (local_7f0 == '\0') {
          local_d0 = (ulong)local_d0._1_7_ << 8;
        }
        else {
          uStack_b8 = uStack_7d8;
          local_c0 = local_7e0;
          uStack_a8 = uStack_7c8;
          local_b0 = local_7d0;
          local_a0 = local_7c0;
          uStack_98 = CONCAT44(uStack_98._4_4_,local_7b8);
        }
        uVar31 = uVar16;
        if (local_230 < uVar16) {
          lVar23 = uVar16 - local_230;
          puVar30 = local_460 + local_230 * 0x16 + 3;
          local_230 = uVar16;
          do {
            *(undefined4 *)(puVar30 + -0x15) = 0x17;
            puVar30[-3] = 0;
            puVar30[-1] = 0xffffffffbf800000;
            *puVar30 = 0;
            lVar23 = lVar23 + -1;
            puVar30 = puVar30 + 0x16;
            uVar31 = local_230;
          } while (lVar23 != 0);
        }
        local_230 = uVar31;
        uVar31 = uVar16;
        if (local_120 < uVar16) {
          lVar23 = uVar16 - local_120;
          pdVar29 = local_220 + local_120 * 8 + 4;
          local_120 = uVar16;
          do {
            pdVar29[-4] = 0.0;
            pdVar29[-3] = 0.0;
            pdVar29[-2] = 0.0;
            pdVar29[-1] = 1.0;
            pdVar29[1] = 0.0;
            pdVar29[2] = 0.0;
            *pdVar29 = 0.0;
            lVar23 = lVar23 + -1;
            pdVar29 = pdVar29 + 8;
            uVar31 = local_120;
          } while (lVar23 != 0);
        }
        local_120 = uVar31;
        lVar23 = param_3[0x15] - param_3[0x14];
        if ((lVar23 == -0xb0) || ((param_3[0x14] == 0 && (lVar23 != 0)))) goto LAB_0095808c;
                    /* try { // try from 00957984 to 0095798f has its CatchHandler @ 009580d0 */
        FUN_00ad5e50(&local_800,(lVar23 >> 4) * 0x2e8ba2e8ba2e8ba3);
        FUN_00960220(auStack_6f8,&local_800,&local_800 + local_7c0 * 2);
        uStack_110 = param_3[0x2e];
        uStack_108 = (undefined4)param_3[0x2f];
        local_104 = (undefined4)((ulong)param_3[0x2f] >> 0x20);
        uStack_100 = (undefined4)param_3[0x30];
        uStack_fc = (undefined4)((ulong)param_3[0x30] >> 0x20);
        uStack_f8 = *(undefined4 *)(param_3 + 0x31);
        uStack_e8 = param_3[1];
        local_f0 = *param_3;
        lVar23 = param_3[0x17];
        lVar24 = param_3[0x18] - lVar23;
        local_690 = uVar16;
        if ((lVar24 == -0x20) || (((lVar23 == 0 && (lVar24 != 0)) || (lVar35 == -0xb0))))
        goto LAB_0095808c;
                    /* try { // try from 00957a00 to 00957a0b has its CatchHandler @ 009580d8 */
        FUN_00ad62e4(&local_f30,lVar24 >> 5,lVar23,uVar16,auStack_6b0);
        uVar31 = local_700;
        puVar10 = PTR_DAT_01997970;
        lVar23 = param_3[199];
        lVar24 = param_3[0xc6];
        uVar37 = lVar23 - lVar24;
        uVar39 = (long)uVar37 >> 5;
        if (uVar39 < local_700) {
          uVar19 = uVar37;
          if ((long)uVar37 < 0) {
            uVar19 = 0xffffffffffffffff;
          }
          piVar25 = aiStack_788 + local_700 * 8;
          if (0 < (long)uVar19) {
            uVar19 = 1;
          }
          uVar2 = lVar24 - lVar23;
          if (lVar24 - lVar23 <= (long)uVar37) {
            uVar2 = uVar37;
          }
          lVar28 = local_700 - uVar19 * (uVar2 >> 5);
          do {
            if (*(long *)(piVar25 + -4) != 0) {
              FUN_0192a790(0xffffffff,puVar10 + (long)*piVar25 * 4);
            }
            plVar36 = *(long **)(piVar25 + -2);
            if ((plVar36 != (long *)0x0) &&
               (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar36 + 1), lVar17 == 0)) {
              (**(code **)(*plVar36 + 0x10))(plVar36);
              FUN_01910a4c(plVar36);
            }
            lVar28 = lVar28 + -1;
            piVar25 = piVar25 + -8;
          } while (lVar28 != 0);
        }
        puVar10 = PTR_DAT_01997970;
        bVar13 = local_700 < uVar39;
        local_700 = uVar39;
        if (bVar13) {
          uVar39 = uVar37;
          if ((long)uVar37 < 0) {
            uVar39 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar39) {
            uVar39 = 1;
          }
          uVar19 = lVar24 - lVar23;
          if (lVar24 - lVar23 <= (long)uVar37) {
            uVar19 = uVar37;
          }
          lVar28 = uVar39 * (uVar19 >> 5) - uVar31;
          piVar25 = aiStack_768 + uVar31 * 8;
          do {
            piVar25[-4] = 0;
            piVar25[-3] = 0;
            piVar25[-2] = 0;
            piVar25[-1] = 0;
            *piVar25 = 6;
            lVar28 = lVar28 + -1;
            piVar25 = piVar25 + 8;
          } while (lVar28 != 0);
        }
        if (uVar37 != 0) {
          lVar28 = param_3[0xc6];
          if (lVar28 != param_3[199]) {
            lVar17 = 0;
            uVar31 = uVar37;
            if ((long)uVar37 < 0) {
              uVar31 = 0xffffffffffffffff;
            }
            if (0 < (long)uVar31) {
              uVar31 = 1;
            }
            uVar39 = lVar24 - lVar23;
            if (lVar24 - lVar23 <= (long)uVar37) {
              uVar39 = uVar37;
            }
            uVar31 = uVar31 * (uVar39 >> 5);
            if (uVar31 < 2) {
              uVar31 = 1;
            }
            lVar23 = uVar31 - 1;
            if (lVar28 != param_3[199]) goto LAB_00957ba8;
            while (lVar23 != 0) {
              lVar28 = param_3[0xc6];
              lVar17 = lVar17 + 0x20;
              lVar23 = lVar23 + -1;
              if (lVar28 != param_3[199]) {
LAB_00957ba8:
                lVar28 = lVar28 + lVar17;
                if (*(long *)(lVar28 + 8) != 0) {
                  local_4fc = *(undefined4 *)(*(long *)(lVar28 + 8) + 0xa0);
                  lVar24 = *(long *)(lVar28 + 8);
                  lVar28 = *(long *)(lVar28 + 0x10);
                  if (lVar28 != 0) {
                    FUN_0192a820(1,lVar28 + 8);
                  }
                  if (lVar24 != 0) {
                    FUN_0192a790(1,puVar10 + 0x24);
                  }
                  if (*(long *)((long)alStack_778 + lVar17) == 0) {
                    plVar36 = *(long **)((long)alStack_778 + lVar17 + 8);
                    *(long *)((long)alStack_778 + lVar17) = lVar24;
                    *(long *)((long)alStack_778 + lVar17 + 8) = lVar28;
                    if ((plVar36 != (long *)0x0) &&
                       (lVar24 = FUN_0192a880(0xffffffffffffffff,plVar36 + 1), lVar24 == 0)) {
                      (**(code **)(*plVar36 + 0x10))(plVar36);
                      FUN_01910a4c(plVar36);
                    }
                    *(undefined4 *)((long)aiStack_768 + lVar17) = 9;
                  }
                  else {
                    FUN_0192a790(0xffffffff,puVar10 + (long)*(int *)((long)aiStack_768 + lVar17) * 4
                                );
                    if (lVar24 != 0) {
                      FUN_0192a790(0xffffffff,puVar10 + 0x24);
                    }
                    *(long *)((long)alStack_778 + lVar17) = lVar24;
                    plVar36 = *(long **)((long)alStack_778 + lVar17 + 8);
                    *(long *)((long)alStack_778 + lVar17 + 8) = lVar28;
                    if (plVar36 != (long *)0x0) {
                      lVar24 = FUN_0192a880(0xffffffffffffffff,plVar36 + 1);
                      if (lVar24 == 0) {
                        (**(code **)(*plVar36 + 0x10))(plVar36);
                        FUN_01910a4c(plVar36);
                      }
                      lVar24 = *(long *)((long)alStack_778 + lVar17);
                    }
                    *(undefined4 *)((long)aiStack_768 + lVar17) = 9;
                    if (lVar24 != 0) {
                      FUN_0192a790(1,puVar10 + 0x24);
                    }
                  }
                }
              }
            }
          }
        }
        if (lVar35 != 0) {
          lVar24 = param_3[0x14];
          lVar35 = param_3[0x17];
          puVar32 = auStack_4e0;
          puVar33 = (undefined8 *)(lVar24 + 0x10);
          ppuVar34 = &local_7b0;
          uVar31 = 0;
          lVar23 = lVar24;
          do {
            puVar1 = (undefined4 *)(lVar24 + uVar31 * 0xb0);
            local_4f0[uVar31 * 0x2c] = *puVar1;
            uVar37 = *(ulong *)(puVar1 + 0x24);
            if (local_460[uVar31 * 0x16] != uVar37) {
              local_460[uVar31 * 0x16] = uVar37;
            }
            uVar39 = uVar37 + 3;
            if (-1 < (long)uVar37) {
              uVar39 = uVar37;
            }
            uVar19 = uVar39 & 0xfffffffffffffffc;
            if (3 < (long)uVar37) {
              lVar28 = 0;
              puVar21 = puVar32;
              puVar22 = puVar33;
              do {
                uVar26 = *puVar22;
                lVar28 = lVar28 + 4;
                puVar21[1] = puVar22[1];
                *puVar21 = uVar26;
                puVar21 = puVar21 + 2;
                puVar22 = puVar22 + 2;
              } while (lVar28 < (long)uVar19);
            }
            uVar2 = (long)uVar37 % 4;
            if (uVar2 != 0 && (long)uVar2 < 0 == SBORROW8(uVar37,uVar19)) {
              if (7 < uVar2) {
                lVar28 = lVar24 + uVar31 * 0xb0 + 0x10;
                if (((undefined8 *)(lVar28 + uVar37 * 4) <=
                     auStack_4e0 + uVar31 * 0x16 + ((long)uVar39 >> 2) * 2) ||
                   ((long)auStack_4e0 + uVar37 * 4 + uVar31 * 0xb0 <= lVar28 + uVar19 * 4)) {
                  uVar20 = uVar2 & 0xfffffffffffffff8;
                  uVar19 = uVar19 + uVar20;
                  lVar28 = ((long)uVar39 >> 2) << 4;
                  uVar39 = uVar20;
                  do {
                    lVar17 = lVar23 + lVar28;
                    uVar26 = *(undefined8 *)(lVar17 + 0x10);
                    uVar45 = *(undefined8 *)(lVar17 + 0x28);
                    uVar27 = *(undefined8 *)(lVar17 + 0x20);
                    uVar39 = uVar39 - 8;
                    *(undefined8 *)((long)ppuVar34 + lVar28 + 0x2d8) =
                         *(undefined8 *)(lVar17 + 0x18);
                    *(undefined8 *)((long)ppuVar34 + lVar28 + 0x2d0) = uVar26;
                    *(undefined8 *)((long)ppuVar34 + lVar28 + 0x2e8) = uVar45;
                    *(undefined8 *)((long)ppuVar34 + lVar28 + 0x2e0) = uVar27;
                    lVar28 = lVar28 + 0x20;
                  } while (uVar39 != 0);
                  if (uVar2 == uVar20) goto LAB_00957cf0;
                }
              }
              do {
                lVar28 = uVar19 * 4;
                uVar19 = uVar19 + 1;
                *(undefined4 *)((long)puVar32 + lVar28) = *(undefined4 *)((long)puVar33 + lVar28);
              } while (uVar37 != uVar19);
            }
LAB_00957cf0:
            lVar28 = lVar24 + uVar31 * 0xb0;
            uVar37 = *(ulong *)(lVar28 + 0xa0);
            puVar21 = (undefined8 *)(lVar35 + uVar31 * 0x20);
            puVar33 = puVar33 + 0x16;
            local_460[uVar31 * 0x16 + 3] = *(ulong *)(lVar28 + 0xa8);
            local_460[uVar31 * 0x16 + 2] = uVar37;
            fVar53 = *(float *)(puVar21 + 2);
            fVar41 = -(float)*puVar21;
            fVar43 = -(float)((ulong)*puVar21 >> 0x20);
            fVar42 = -*(float *)(puVar21 + 1);
            fVar44 = *(float *)((long)puVar21 + 0xc);
            fVar47 = (float)((ulong)*(undefined8 *)((long)puVar21 + 0x14) >> 0x20);
            fVar40 = (float)*(undefined8 *)((long)puVar21 + 0x14);
            fVar48 = fVar41 * fVar41;
            fVar54 = fVar43 * fVar43;
            auVar8._4_4_ = fVar54;
            auVar8._0_4_ = fVar48;
            auVar8._8_4_ = fVar42 * fVar42;
            auVar8._12_4_ = fVar44 * fVar44;
            auVar9._4_4_ = fVar54;
            auVar9._0_4_ = fVar48;
            auVar9._8_4_ = fVar42 * fVar42;
            auVar9._12_4_ = fVar44 * fVar44;
            auVar56 = NEON_ext(auVar8,auVar9,8,1);
            fVar48 = SQRT(fVar48 + fVar54 + auVar56._0_4_ + auVar56._4_4_);
            fVar41 = fVar41 / fVar48;
            fVar43 = fVar43 / fVar48;
            fVar42 = fVar42 / fVar48;
            fVar44 = fVar44 / fVar48;
            auVar4._4_4_ = fVar43;
            auVar4._0_4_ = fVar41;
            auVar4._8_4_ = fVar42;
            auVar4._12_4_ = fVar44;
            auVar5._4_4_ = fVar43;
            auVar5._0_4_ = fVar41;
            auVar5._8_4_ = fVar42;
            auVar5._12_4_ = fVar44;
            auVar56 = NEON_ext(auVar4,auVar5,8,1);
            dVar60 = (double)fVar41;
            dVar61 = (double)fVar43;
            auVar6._4_4_ = fVar43;
            auVar6._0_4_ = fVar41;
            auVar6._8_4_ = fVar42;
            auVar6._12_4_ = fVar44;
            auVar7._4_4_ = fVar43;
            auVar7._0_4_ = fVar41;
            auVar7._8_4_ = fVar42;
            auVar7._12_4_ = fVar44;
            auVar59 = NEON_ext(auVar6,auVar7,4,1);
            fVar54 = fVar53 * fVar43 - fVar40 * fVar41;
            dVar58 = (double)fVar42;
            dVar62 = (double)fVar44;
            fVar54 = fVar54 + fVar54;
            dVar50 = (double)CONCAT44(fVar47 * fVar41,fVar40 * auVar56._0_4_) -
                     (double)CONCAT44(fVar53 * auVar59._4_4_,fVar47 * auVar59._0_4_);
            fVar42 = SUB84(dVar50,0);
            fVar48 = (float)((ulong)dVar50 >> 0x20);
            fVar42 = fVar42 + fVar42;
            fVar48 = fVar48 + fVar48;
            dVar50 = SQRT(dVar58 * dVar58 + dVar60 * dVar60 + dVar62 * dVar62 + dVar61 * dVar61);
            dVar55 = (double)CONCAT44(auVar59._4_4_ * fVar42,auVar59._0_4_ * fVar54) -
                     (double)CONCAT44(fVar41 * fVar54,auVar56._0_4_ * fVar48);
            uVar37 = uVar31 + 1;
            puVar32 = puVar32 + 0x16;
            ppuVar34 = ppuVar34 + 0x16;
            lVar23 = lVar23 + 0xb0;
            local_220[uVar31 * 8 + 1] = dVar61 / dVar50;
            local_220[uVar31 * 8] = dVar60 / dVar50;
            local_220[uVar31 * 8 + 3] = dVar62 / dVar50;
            local_220[uVar31 * 8 + 2] = dVar58 / dVar50;
            local_220[uVar31 * 8 + 6] =
                 (double)((fVar41 * fVar48 - fVar43 * fVar42) + (fVar54 * fVar44 - fVar47));
            local_220[uVar31 * 8 + 5] =
                 (double)(-fVar40 + fVar48 * fVar44 + (float)((ulong)dVar55 >> 0x20));
            local_220[uVar31 * 8 + 4] = (double)(-fVar53 + fVar42 * fVar44 + SUB84(dVar55,0));
            uVar31 = uVar37;
          } while (uVar37 < uVar16);
        }
        lVar24 = *(long *)(param_2 + 0x98);
                    /* try { // try from 00957f24 to 00957f2b has its CatchHandler @ 009580cc */
        FUN_01910b30(lVar24 + 0xc);
        lVar23 = *(long *)(lVar24 + 0x50);
        *(long *)(lVar24 + 0x58) = *(long *)(lVar24 + 0x58) + lVar23;
        if (lVar23 != 0) {
          lVar35 = *(long *)(lVar24 + 0x48);
          do {
            FUN_009587b4(*(long *)(lVar24 + 0x38) + lVar35 * 0x720);
            uVar16 = *(long *)(lVar24 + 0x48) + 1;
            uVar31 = 0;
            if (*(ulong *)(lVar24 + 0x40) <= uVar16) {
              uVar31 = *(ulong *)(lVar24 + 0x40);
            }
            lVar28 = *(long *)(lVar24 + 0x50) + -1;
            lVar35 = uVar16 - uVar31;
            *(long *)(lVar24 + 0x48) = lVar35;
            *(long *)(lVar24 + 0x50) = lVar28;
          } while (lVar28 != 0);
        }
        FUN_01910b6c(lVar24 + 0xc);
                    /* try { // try from 00957f80 to 00957f8b has its CatchHandler @ 009580c8 */
        FUN_0095838c(auStack_f20,&local_7b0);
        lVar24 = *(long *)(param_2 + 0x98);
                    /* try { // try from 00957f90 to 00957fb7 has its CatchHandler @ 009580e0 */
        uVar15 = FUN_009604d4(lVar24,auStack_f20);
        if ((uVar15 >> 1 & 1) != 0) {
          (**(code **)(lVar24 + 0x68))(*(undefined8 *)(lVar24 + 0x60));
        }
        if ((uVar15 & 1) == 0) {
          FUN_01765d64();
        }
        FUN_009587b4(auStack_f20);
        *(undefined8 *)(param_2 + 400) = param_3[5];
        if ((lVar23 != 0) && ((*(uint *)(PTR_PTR_0199b0b8 + 0x10) & 0xe) != 0)) {
                    /* try { // try from 00957fe8 to 00957ffb has its CatchHandler @ 009580a4 */
          thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199b0b8,*(undefined8 *)(PTR_PTR_0199b0b8 + 8)
                             ,"Extraction task that was awaiting was canceled.",0x2f);
        }
        lVar23 = local_f80;
        local_f80 = 0;
        *param_1 = lVar23;
        FUN_009587b4(&local_7b0);
      }
      if (local_ff0 != 0) {
        lVar23 = local_ff0;
        puVar32 = auStack_1050 + local_ff0 * 3;
        do {
          pvVar18 = (void *)puVar32[-3];
          if (pvVar18 != (void *)0x0) {
            puVar32[-2] = pvVar18;
            free(pvVar18);
          }
          lVar23 = lVar23 + -1;
          puVar32 = puVar32 + -3;
        } while (lVar23 != 0);
      }
      if (local_f88 != 0) {
        lVar23 = local_f88;
        puVar32 = auStack_fe8 + local_f88 * 3;
        do {
          pvVar18 = (void *)puVar32[-3];
          if (pvVar18 != (void *)0x0) {
            puVar32[-2] = pvVar18;
            free(pvVar18);
          }
          lVar23 = lVar23 + -1;
          puVar32 = puVar32 + -3;
        } while (lVar23 != 0);
      }
      goto LAB_00957240;
    }
    if ((PTR_PTR_0199b0b8[0x10] & 0xe) != 0) {
                    /* try { // try from 009571e4 to 009571ff has its CatchHandler @ 009580fc */
      FUN_00796d80(PTR_PTR_0199b0b8,2,
                   "Currently completing work dependent on previously extracted frameset. Dropping current frame {}"
                   ,0x5f,*(undefined4 *)(param_3 + 4));
    }
  }
  lVar23 = local_f80;
  local_f80 = 0;
  *param_1 = lVar23;
LAB_00957240:
  FUN_009582c8(local_f78);
                    /* try { // try from 0095724c to 0095724f has its CatchHandler @ 00958194 */
  FUN_006b4a24(local_f80);
  if (local_f80 != 0) {
    FUN_00fd90b4();
  }
                    /* try { // try from 0095725c to 00957263 has its CatchHandler @ 00958190 */
  FUN_00f16bdc(local_f60);
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009581e8  FUN_009581e8  size=180

/* WARNING: Removing unreachable block (ram,0x00958254) */

void FUN_009581e8(undefined8 *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined1 local_40;
  char local_38 [8];
  long local_30;
  long local_28;
  
  FUN_0095ffe0(local_38);
  lVar3 = local_28;
  lVar2 = local_30;
  cVar1 = local_38[0];
  local_30 = 0;
  local_28 = 0;
  local_38[0] = '\0';
  local_50[0] = 0;
  local_48 = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  *param_1 = lVar3;
  *(char *)(param_1 + 1) = cVar1;
  param_1[2] = lVar2;
  local_40 = 0;
  FUN_009582c8(local_50);
                    /* try { // try from 00958240 to 00958247 has its CatchHandler @ 009582b4 */
  FUN_006b4a24(0);
                    /* try { // try from 0095825c to 0095825f has its CatchHandler @ 009582a0 */
  FUN_006b4a24(local_28);
  if (local_28 != 0) {
    FUN_00fd90b4();
    local_28 = 0;
  }
  if (local_30 != 0) {
    if (local_38[0] == '\0') {
      FUN_00fd90b4();
    }
                    /* try { // try from 00958288 to 0095828b has its CatchHandler @ 0095829c */
    FUN_006bf548(local_30);
  }
  return;
}


// ==== 009582c8  FUN_009582c8  size=140

void FUN_009582c8(char *param_1)

{
  long lVar1;
  int local_30 [2];
  undefined1 auStack_28 [8];
  undefined4 local_18 [2];
  
  if (param_1[0x10] != '\0') {
    local_18[0] = 3;
                    /* try { // try from 009582e8 to 009582f3 has its CatchHandler @ 00958378 */
    FUN_0072c7a0(local_30,local_18);
                    /* try { // try from 009582f4 to 009582ff has its CatchHandler @ 00958358 */
    FUN_0095fea8(param_1,local_30);
    if (local_30[0] == 1) {
      FUN_018f5594(auStack_28);
      lVar1 = *(long *)(param_1 + 8);
      goto joined_r0x00958310;
    }
  }
  lVar1 = *(long *)(param_1 + 8);
joined_r0x00958310:
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 00958324 to 00958327 has its CatchHandler @ 00958354 */
    FUN_006bf548(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 0095838c  FUN_0095838c  size=1064

void FUN_0095838c(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar2 = *param_2;
  *param_2 = 0;
  *param_1 = uVar2;
  uVar5 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_1 + 8) = uVar5;
  param_1[0x10] = param_2[0x10];
  param_2[0x10] = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
  puVar4 = PTR_DAT_01997970;
  if (*(long *)(param_2 + 0xb0) != 0) {
    uVar9 = 0;
    plVar10 = (long *)(param_1 + 0x38);
    piVar11 = (int *)(param_2 + 0x48);
    do {
      iVar3 = *piVar11;
      *plVar10 = *(long *)(piVar11 + -4);
      plVar10[1] = *(long *)(piVar11 + -2);
      piVar11[-4] = 0;
      piVar11[-3] = 0;
      piVar11[-2] = 0;
      piVar11[-1] = 0;
      *(int *)(plVar10 + 2) = iVar3;
      if ((*piVar11 != iVar3) && (*plVar10 != 0)) {
        FUN_0192a790(0xffffffff,puVar4 + (long)*piVar11 * 4);
        FUN_0192a790(1,puVar4 + (long)iVar3 * 4);
      }
      uVar9 = uVar9 + 1;
      plVar10 = plVar10 + 4;
      piVar11 = piVar11 + 8;
    } while (uVar9 < *(ulong *)(param_2 + 0xb0));
  }
  *(undefined8 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  if (*(long *)(param_2 + 0xf8) != 0) {
    uVar9 = 0;
    puVar6 = (undefined8 *)(param_2 + 0xb8);
    puVar7 = (undefined8 *)(param_1 + 0xc0);
    do {
      uVar9 = uVar9 + 1;
      puVar7[-1] = *puVar6;
      *puVar7 = puVar6[1];
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6 = puVar6 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar9 < *(ulong *)(param_2 + 0xf8));
  }
  *(undefined8 *)(param_2 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_2 + 0x120);
  if (*(long *)(param_2 + 0x120) != 0) {
    uVar9 = 0;
    do {
      lVar8 = uVar9 * 8;
      uVar9 = uVar9 + 1;
      *(undefined8 *)(param_1 + lVar8 + 0x100) = *(undefined8 *)(param_2 + lVar8 + 0x100);
    } while (uVar9 < *(ulong *)(param_2 + 0x120));
  }
  *(undefined8 *)(param_2 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_2 + 0x188);
  if (*(long *)(param_2 + 0x188) != 0) {
    uVar9 = 0;
    puVar6 = (undefined8 *)(param_1 + 0x128);
    puVar7 = (undefined8 *)(param_2 + 0x128);
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      uVar9 = uVar9 + 1;
      *puVar6 = *puVar7;
      puVar6[1] = puVar7[1];
      puVar6[2] = puVar7[2];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar6 = puVar6 + 3;
      puVar7 = puVar7 + 3;
    } while (uVar9 < *(ulong *)(param_2 + 0x188));
  }
  *(undefined8 *)(param_2 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_2 + 0x1f0);
  if (*(long *)(param_2 + 0x1f0) != 0) {
    uVar9 = 0;
    puVar6 = (undefined8 *)(param_1 + 400);
    puVar7 = (undefined8 *)(param_2 + 400);
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      uVar9 = uVar9 + 1;
      *puVar6 = *puVar7;
      puVar6[1] = puVar7[1];
      puVar6[2] = puVar7[2];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar6 = puVar6 + 3;
      puVar7 = puVar7 + 3;
    } while (uVar9 < *(ulong *)(param_2 + 0x1f0));
  }
  *(undefined8 *)(param_2 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 600) = *(undefined8 *)(param_2 + 600);
  if (*(long *)(param_2 + 600) != 0) {
    uVar9 = 0;
    puVar6 = (undefined8 *)(param_1 + 0x1f8);
    puVar7 = (undefined8 *)(param_2 + 0x1f8);
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      uVar9 = uVar9 + 1;
      *puVar6 = *puVar7;
      puVar6[1] = puVar7[1];
      puVar6[2] = puVar7[2];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar6 = puVar6 + 3;
      puVar7 = puVar7 + 3;
    } while (uVar9 < *(ulong *)(param_2 + 600));
  }
  uVar5 = *(undefined8 *)(param_2 + 0x260);
  *(undefined8 *)(param_2 + 600) = 0;
  *(undefined8 *)(param_1 + 0x268) = *(undefined8 *)(param_2 + 0x268);
  *(undefined8 *)(param_1 + 0x260) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x270);
  *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_2 + 0x278);
  *(undefined8 *)(param_1 + 0x270) = uVar5;
  uVar12 = *(undefined8 *)(param_2 + 0x288);
  uVar5 = *(undefined8 *)(param_2 + 0x280);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_2 + 0x290);
  *(undefined8 *)(param_1 + 0x288) = uVar12;
  *(undefined8 *)(param_1 + 0x280) = uVar5;
  uVar13 = *(undefined8 *)(param_2 + 0x298);
  uVar12 = *(undefined8 *)(param_2 + 0x2b0);
  uVar5 = *(undefined8 *)(param_2 + 0x2a8);
  *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_2 + 0x2a0);
  *(undefined8 *)(param_1 + 0x298) = uVar13;
  *(undefined8 *)(param_1 + 0x2b0) = uVar12;
  *(undefined8 *)(param_1 + 0x2a8) = uVar5;
  *(undefined8 *)(param_1 + 0x580) = 0;
  *(undefined8 *)(param_1 + 0x580) = *(undefined8 *)(param_2 + 0x580);
  if (*(long *)(param_2 + 0x580) != 0) {
    uVar9 = 0;
    puVar6 = (undefined8 *)(param_2 + 0x360);
    puVar7 = (undefined8 *)(param_1 + 0x360);
    do {
      uVar9 = uVar9 + 1;
      *(undefined4 *)(puVar7 + -0x14) = *(undefined4 *)(puVar6 + -0x14);
      uVar13 = puVar6[-0xe];
      uVar12 = puVar6[-0xb];
      uVar5 = puVar6[-0xc];
      uVar17 = puVar6[-0x11];
      uVar16 = puVar6[-0x12];
      uVar15 = puVar6[-0xf];
      uVar14 = puVar6[-0x10];
      puVar7[-0xd] = puVar6[-0xd];
      puVar7[-0xe] = uVar13;
      puVar7[-0xb] = uVar12;
      puVar7[-0xc] = uVar5;
      puVar7[-0x11] = uVar17;
      puVar7[-0x12] = uVar16;
      puVar7[-0xf] = uVar15;
      puVar7[-0x10] = uVar14;
      uVar13 = puVar6[-6];
      uVar12 = puVar6[-3];
      uVar5 = puVar6[-4];
      uVar17 = puVar6[-9];
      uVar16 = puVar6[-10];
      uVar15 = puVar6[-7];
      uVar14 = puVar6[-8];
      puVar7[-5] = puVar6[-5];
      puVar7[-6] = uVar13;
      puVar7[-3] = uVar12;
      puVar7[-4] = uVar5;
      puVar7[-9] = uVar17;
      puVar7[-10] = uVar16;
      puVar7[-7] = uVar15;
      puVar7[-8] = uVar14;
      puVar7[-2] = puVar6[-2];
      uVar5 = *puVar6;
      puVar7[1] = puVar6[1];
      *puVar7 = uVar5;
      puVar6 = puVar6 + 0x16;
      puVar7 = puVar7 + 0x16;
    } while (uVar9 < *(ulong *)(param_2 + 0x580));
  }
  *(undefined8 *)(param_2 + 0x580) = 0;
  *(undefined8 *)(param_1 + 0x690) = 0;
  *(undefined8 *)(param_1 + 0x690) = *(undefined8 *)(param_2 + 0x690);
  if (*(long *)(param_2 + 0x690) != 0) {
    uVar9 = 0;
    puVar6 = (undefined8 *)(param_2 + 0x5b0);
    puVar7 = (undefined8 *)(param_1 + 0x5b0);
    do {
      uVar13 = puVar6[-4];
      uVar12 = puVar6[-1];
      uVar5 = puVar6[-2];
      uVar9 = uVar9 + 1;
      puVar7[-3] = puVar6[-3];
      puVar7[-4] = uVar13;
      puVar7[-1] = uVar12;
      puVar7[-2] = uVar5;
      uVar12 = puVar6[1];
      uVar5 = *puVar6;
      puVar7[2] = puVar6[2];
      puVar7[1] = uVar12;
      *puVar7 = uVar5;
      puVar6 = puVar6 + 8;
      puVar7 = puVar7 + 8;
    } while (uVar9 < *(ulong *)(param_2 + 0x690));
  }
  uVar5 = *(undefined8 *)(param_2 + 0x6a0);
  *(undefined8 *)(param_2 + 0x690) = 0;
  *(undefined8 *)(param_1 + 0x6a8) = *(undefined8 *)(param_2 + 0x6a8);
  *(undefined8 *)(param_1 + 0x6a0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x6b0);
  *(undefined4 *)(param_1 + 0x6b8) = *(undefined4 *)(param_2 + 0x6b8);
  *(undefined8 *)(param_1 + 0x6b0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x6c0);
  *(undefined8 *)(param_1 + 0x6c8) = *(undefined8 *)(param_2 + 0x6c8);
  *(undefined8 *)(param_1 + 0x6c0) = uVar5;
  uVar12 = *(undefined8 *)(param_2 + 0x6d8);
  uVar5 = *(undefined8 *)(param_2 + 0x6d0);
  param_1[0x6e0] = 0;
  *(undefined8 *)(param_1 + 0x6d8) = uVar12;
  *(undefined8 *)(param_1 + 0x6d0) = uVar5;
  if (param_2[0x6e0] != '\0') {
    uVar5 = *(undefined8 *)(param_2 + 0x6f0);
    *(undefined8 *)(param_1 + 0x6f8) = *(undefined8 *)(param_2 + 0x6f8);
    *(undefined8 *)(param_1 + 0x6f0) = uVar5;
    uVar5 = *(undefined8 *)(param_2 + 0x700);
    *(undefined8 *)(param_1 + 0x708) = *(undefined8 *)(param_2 + 0x708);
    *(undefined8 *)(param_1 + 0x700) = uVar5;
    uVar1 = *(undefined4 *)(param_2 + 0x718);
    uVar5 = *(undefined8 *)(param_2 + 0x710);
    param_1[0x6e0] = 1;
    *(undefined4 *)(param_1 + 0x718) = uVar1;
    *(undefined8 *)(param_1 + 0x710) = uVar5;
    if (param_2[0x6e0] != '\0') {
      param_2[0x6e0] = 0;
    }
  }
  return;
}


// ==== 009587b4  FUN_009587b4  size=464

void FUN_009587b4(long param_1)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  int *piVar7;
  
  if (*(char *)(param_1 + 0x6e0) != '\0') {
    *(undefined1 *)(param_1 + 0x6e0) = 0;
  }
  lVar4 = *(long *)(param_1 + 600);
  *(undefined8 *)(param_1 + 0x690) = 0;
  *(undefined8 *)(param_1 + 0x580) = 0;
  if (lVar4 != 0) {
    puVar6 = (undefined8 *)(param_1 + lVar4 * 0x18 + 0x1e8);
    do {
      pvVar2 = (void *)puVar6[-1];
      if (pvVar2 != (void *)0x0) {
        *puVar6 = pvVar2;
        free(pvVar2);
      }
      lVar4 = lVar4 + -1;
      puVar6 = puVar6 + -3;
    } while (lVar4 != 0);
  }
  lVar4 = *(long *)(param_1 + 0x1f0);
  *(undefined8 *)(param_1 + 600) = 0;
  if (lVar4 != 0) {
    puVar6 = (undefined8 *)(param_1 + lVar4 * 0x18 + 0x180);
    do {
      pvVar2 = (void *)puVar6[-1];
      if (pvVar2 != (void *)0x0) {
        *puVar6 = pvVar2;
        free(pvVar2);
      }
      lVar4 = lVar4 + -1;
      puVar6 = puVar6 + -3;
    } while (lVar4 != 0);
  }
  lVar4 = *(long *)(param_1 + 0x188);
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  if (lVar4 != 0) {
    puVar6 = (undefined8 *)(param_1 + lVar4 * 0x18 + 0x118);
    do {
      pvVar2 = (void *)puVar6[-1];
      if (pvVar2 != (void *)0x0) {
        *puVar6 = pvVar2;
        free(pvVar2);
      }
      lVar4 = lVar4 + -1;
      puVar6 = puVar6 + -3;
    } while (lVar4 != 0);
  }
  lVar4 = *(long *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  if (lVar4 != 0) {
    puVar6 = (undefined8 *)(param_1 + lVar4 * 0x10 + 0xb0);
    do {
      plVar5 = (long *)*puVar6;
      if ((plVar5 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      lVar4 = lVar4 + -1;
      puVar6 = puVar6 + -2;
    } while (lVar4 != 0);
  }
  lVar4 = *(long *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  puVar1 = PTR_DAT_01997970;
  if (lVar4 != 0) {
    piVar7 = (int *)(param_1 + lVar4 * 0x20 + 0x28);
    do {
      if (*(long *)(piVar7 + -4) != 0) {
        FUN_0192a790(0xffffffff,puVar1 + (long)*piVar7 * 4);
      }
      plVar5 = *(long **)(piVar7 + -2);
      if ((plVar5 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar3 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      lVar4 = lVar4 + -1;
      piVar7 = piVar7 + -8;
    } while (lVar4 != 0);
  }
  pvVar2 = *(void **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x20) = pvVar2;
    free(pvVar2);
  }
  FUN_009582c8(param_1);
  return;
}


// ==== 00958984  FUN_00958984  size=332

void FUN_00958984(long *param_1,long param_2,undefined8 param_3,char *param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  long local_200;
  undefined1 auStack_1f8 [216];
  undefined *local_120 [25];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_009581e8(&local_200);
  if ((*param_4 == '\0') || (*(long *)(param_4 + 8) <= *(long *)(param_2 + 400))) {
                    /* WARNING: Could not recover jumptable at 0x00958a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00958a5c + (ulong)(byte)(&DAT_00438fee)[param_5 & 0xffffffff] * 4))();
    return;
  }
  if ((PTR_PTR_0199b0b8[0x10] & 0xe) != 0) {
    if (*param_4 == '\0') {
                    /* try { // try from 00958dec to 00958dfb has its CatchHandler @ 00958e38 */
      FUN_0191138c(local_120,"Attempted to access the value of an uninitialized optional object.");
      local_120[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00958e0c to 00958e13 has its CatchHandler @ 00958e28 */
      FUN_006be334(local_120);
      goto LAB_00958e14;
    }
                    /* try { // try from 00958a14 to 00958a2f has its CatchHandler @ 00958e48 */
    FUN_0069c210(PTR_PTR_0199b0b8,2,
                 "Cannot schedule continuation timestamp {} ahead of last extracted timestamp {}.",
                 0x4f,*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_2 + 400));
  }
  lVar2 = local_200;
  local_200 = 0;
  *param_1 = lVar2;
  FUN_009582c8(auStack_1f8);
                    /* try { // try from 00958d5c to 00958d5f has its CatchHandler @ 00958f44 */
  FUN_006b4a24(local_200);
  if (local_200 != 0) {
    FUN_00fd90b4();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_00958e14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00958f58  FUN_00958f58  size=40

void FUN_00958f58(undefined8 param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00958f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00958f80 + (ulong)(byte)(&DAT_00438ff4)[param_2] * 4))();
  return;
}


