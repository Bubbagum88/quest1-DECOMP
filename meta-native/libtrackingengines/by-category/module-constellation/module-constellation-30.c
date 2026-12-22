// module-constellation part 30 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015f129c  FUN_015f129c  [none]
//   0160c79c  FUN_0160c79c  [none]
//   0160c7ac  FUN_0160c7ac  [none]
//   0160c800  FUN_0160c800  [none]
//   0160c848  FUN_0160c848  [none]
//   0160c89c  FUN_0160c89c  [none]
//   0160c9f0  FUN_0160c9f0  [none]
//   0160ca00  FUN_0160ca00  [none]
//   0160cb00  FUN_0160cb00  [none]
//   0160dd98  FUN_0160dd98  [none]
//   0160dde4  FUN_0160dde4  [none]
//   0160e4c4  FUN_0160e4c4  [none]
//   0160e7a8  FUN_0160e7a8  [none]
//   0160e8f8  FUN_0160e8f8  [none]
//   0160ed3c  FUN_0160ed3c  [none]
//   0160ed90  FUN_0160ed90  [none]
//   0160f3f0  FUN_0160f3f0  [none]
//   0160f6ec  FUN_0160f6ec  [none]
//   0160fa8c  FUN_0160fa8c  [none]
//   016142d8  FUN_016142d8  [none]
//   016143b8  FUN_016143b8  [none]
//   01615774  FUN_01615774  [none]
//   01615e2c  FUN_01615e2c  [none]
//   016176e4  FUN_016176e4  [none]
//   01618390  FUN_01618390  [none]
//   01618664  FUN_01618664  [none]
//   016187a4  FUN_016187a4  [none]
//   016193ac  FUN_016193ac  [none]
//   01619568  FUN_01619568  [none]
//   0161c6b0  FUN_0161c6b0  [none]
//   01630da0  FUN_01630da0  [none]
//   01631420  FUN_01631420  [none]
//   01637504  FUN_01637504  [none]
//   01639128  FUN_01639128  [none]
//   01639178  FUN_01639178  [none]
//   01639254  FUN_01639254  [none]
//   01671654  FUN_01671654  [none]
//   01671848  FUN_01671848  [none]
//   0167e0ac  FUN_0167e0ac  [none]
//   0167e59c  FUN_0167e59c  [none]
//   0168c8c0  FUN_0168c8c0  [none]
//   0168cc78  FUN_0168cc78  [none]
//   0168d018  FUN_0168d018  [none]
//   016e9b64  FUN_016e9b64  [none]
//   016ea448  FUN_016ea448  [none]
//   016ea588  FUN_016ea588  [none]
//   01726610  FUN_01726610  [none]
//   01726704  FUN_01726704  [none]
//   01726718  FUN_01726718  [none]
//   0176bd08  FUN_0176bd08  [none]
//   0176bdc4  FUN_0176bdc4  [none]
//   0176bdf8  FUN_0176bdf8  [none]
//   01773618  FUN_01773618  [none]
//   0177369c  FUN_0177369c  [none]
//   017738c8  FUN_017738c8  [none]
//   017738ec  FUN_017738ec  [none]
//   01773988  FUN_01773988  [none]
//   01773c7c  FUN_01773c7c  [none]
//   01773ed8  FUN_01773ed8  [none]
//   017740f0  FUN_017740f0  [none]
//   01774230  FUN_01774230  [none]
//   018f6698  FUN_018f6698  [none]
//   018f66b4  FUN_018f66b4  [none]
//   018fa274  FUN_018fa274  [none]
//   0192a95c  FUN_0192a95c  [none]
//   00701fd4  map::at  [tag]

// ==== 015f129c  FUN_015f129c  size=568

undefined1  [16] FUN_015f129c(long param_1,short *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  puVar7 = *(undefined8 **)(param_2 + 4);
  puVar10 = *(undefined8 **)(param_1 + 0x20);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  uVar2 = (int)param_2[1] * (int)*param_2;
  uVar14 = uVar2 + 0xf;
  if (-1 < (int)uVar2) {
    uVar14 = uVar2;
  }
  if ((int)uVar2 < 0x10) {
    uVar14 = 0;
    if ((int)uVar2 < 1) goto LAB_015f14b8;
  }
  else {
    uVar14 = (int)uVar14 >> 4;
    puVar4 = puVar5;
    puVar8 = puVar7;
    puVar11 = puVar10;
    uVar3 = uVar14;
    do {
      puVar7 = puVar8 + 2;
      puVar5 = puVar4 + 2;
      uVar3 = uVar3 - 1;
      auVar21 = NEON_umull(*puVar8,*puVar4,1);
      auVar24 = NEON_umull(puVar8[1],puVar4[1],1);
      auVar21._0_8_ = NEON_uqshrn(auVar21._0_8_,auVar21,6,2);
      auVar21 = NEON_uqshrn2(auVar21,auVar24,6,2);
      puVar10 = puVar11 + 2;
      puVar11[1] = auVar21._8_8_;
      *puVar11 = auVar21._0_8_;
      puVar4 = puVar5;
      puVar8 = puVar7;
      puVar11 = puVar10;
    } while (uVar3 != 0);
    if (uVar2 == uVar14 * 0x10 || (int)(uVar2 + uVar14 * -0x10) < 0 != SBORROW4(uVar2,uVar14 * 0x10)
       ) goto LAB_015f14b8;
  }
  uVar17 = (ulong)uVar14;
  lVar16 = uVar17 * 0x10;
  uVar13 = (ulong)uVar2;
  uVar15 = uVar13 + uVar17 * -0x10;
  if (7 < uVar15) {
    if (((undefined8 *)((long)puVar5 + uVar13) <= puVar10 + uVar17 * 2 ||
         (undefined8 *)((long)puVar10 + uVar13) <= puVar5 + uVar17 * 2) &&
       ((undefined8 *)((long)puVar7 + uVar13) <= puVar10 + uVar17 * 2 ||
        (undefined8 *)((long)puVar10 + uVar13) <= puVar7 + uVar17 * 2)) {
      if (uVar15 < 0x10) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar15 & 0xfffffffffffffff0;
        auVar24._8_8_ = 0xff000000ff;
        auVar24._0_8_ = 0xff000000ff;
        puVar4 = puVar10 + uVar17 * 2;
        uVar20 = uVar18;
        pbVar6 = (byte *)(puVar5 + uVar17 * 2);
        pbVar9 = (byte *)(puVar7 + uVar17 * 2);
        do {
          uVar20 = uVar20 - 0x10;
          auVar21 = NEON_umull((ulong)CONCAT16(pbVar9[3],
                                               (uint6)CONCAT14(pbVar9[2],
                                                               (uint)CONCAT12(pbVar9[1],
                                                                              (ushort)*pbVar9))),
                               (ulong)CONCAT16(pbVar6[3],
                                               (uint6)CONCAT14(pbVar6[2],
                                                               (uint)CONCAT12(pbVar6[1],
                                                                              (ushort)*pbVar6))),2);
          auVar29 = NEON_umull((ulong)CONCAT16(pbVar9[0xb],
                                               (uint6)CONCAT14(pbVar9[10],
                                                               (uint)CONCAT12(pbVar9[9],
                                                                              (ushort)pbVar9[8]))),
                               (ulong)CONCAT16(pbVar6[0xb],
                                               (uint6)CONCAT14(pbVar6[10],
                                                               (uint)CONCAT12(pbVar6[9],
                                                                              (ushort)pbVar6[8]))),2
                              );
          auVar30._0_4_ = auVar29._0_4_ >> 6;
          auVar30._4_4_ = auVar29._4_4_ >> 6;
          auVar30._8_4_ = auVar29._8_4_ >> 6;
          auVar30._12_4_ = auVar29._12_4_ >> 6;
          auVar29._0_4_ = auVar21._0_4_ >> 6;
          auVar29._4_4_ = auVar21._4_4_ >> 6;
          auVar29._8_4_ = auVar21._8_4_ >> 6;
          auVar29._12_4_ = auVar21._12_4_ >> 6;
          auVar27._0_4_ = (uint)pbVar9[0xc] * (uint)pbVar6[0xc] >> 6;
          auVar27._4_4_ = (uint)pbVar9[0xd] * (uint)pbVar6[0xd] >> 6;
          auVar27._8_4_ = (uint)pbVar9[0xe] * (uint)pbVar6[0xe] >> 6;
          auVar27._12_4_ = (uint)pbVar9[0xf] * (uint)pbVar6[0xf] >> 6;
          auVar31._0_4_ = (uint)pbVar9[4] * (uint)pbVar6[4] >> 6;
          auVar31._4_4_ = (uint)pbVar9[5] * (uint)pbVar6[5] >> 6;
          auVar31._8_4_ = (uint)pbVar9[6] * (uint)pbVar6[6] >> 6;
          auVar31._12_4_ = (uint)pbVar9[7] * (uint)pbVar6[7] >> 6;
          auVar21 = NEON_umin(auVar29,auVar24,4);
          auVar30 = NEON_umin(auVar30,auVar24,4);
          auVar31 = NEON_umin(auVar31,auVar24,4);
          auVar29 = NEON_umin(auVar27,auVar24,4);
          *(char *)(puVar4 + 2) = auVar30[0];
          *(char *)((long)puVar4 + 0x11) = auVar30[4];
          *(char *)((long)puVar4 + 0x12) = auVar30[8];
          *(char *)((long)puVar4 + 0x13) = auVar30[0xc];
          *(char *)((long)puVar4 + 0x14) = auVar29[0];
          *(char *)((long)puVar4 + 0x15) = auVar29[4];
          *(char *)((long)puVar4 + 0x16) = auVar29[8];
          *(char *)((long)puVar4 + 0x17) = auVar29[0xc];
          *(char *)puVar4 = auVar21[0];
          *(char *)((long)puVar4 + 1) = auVar21[4];
          *(char *)((long)puVar4 + 2) = auVar21[8];
          *(char *)((long)puVar4 + 3) = auVar21[0xc];
          *(char *)((long)puVar4 + 4) = auVar31[0];
          *(char *)((long)puVar4 + 5) = auVar31[4];
          *(char *)((long)puVar4 + 6) = auVar31[8];
          *(char *)((long)puVar4 + 7) = auVar31[0xc];
          puVar4 = puVar4 + 2;
          pbVar6 = pbVar6 + 0x10;
          pbVar9 = pbVar9 + 0x10;
        } while (uVar20 != 0);
        if (uVar15 == uVar18) goto LAB_015f14b8;
        if (((uint)uVar15 >> 3 & 1) == 0) {
          lVar16 = lVar16 + uVar18;
          goto LAB_015f1480;
        }
      }
      uVar20 = uVar15 & 0xfffffffffffffff8;
      lVar1 = uVar18 + lVar16;
      lVar16 = lVar16 + uVar20;
      lVar19 = uVar18 - uVar20;
      auVar22._8_8_ = 0xff000000ff;
      auVar22._0_8_ = 0xff000000ff;
      puVar4 = (undefined8 *)((long)puVar10 + uVar18 + uVar17 * 0x10);
      puVar8 = (undefined8 *)((long)puVar5 + lVar1);
      puVar11 = (undefined8 *)((long)puVar7 + lVar1);
      do {
        uVar23 = *puVar8;
        uVar26 = *puVar11;
        lVar19 = lVar19 + 8;
        auVar21 = NEON_umull((ulong)CONCAT16((char)((ulong)uVar26 >> 0x18),
                                             (uint6)CONCAT14((char)((ulong)uVar26 >> 0x10),
                                                             (uint)CONCAT12((char)((ulong)uVar26 >>
                                                                                  8),(ushort)(byte)
                                                  uVar26))),
                             (ulong)CONCAT16((char)((ulong)uVar23 >> 0x18),
                                             (uint6)CONCAT14((char)((ulong)uVar23 >> 0x10),
                                                             (uint)CONCAT12((char)((ulong)uVar23 >>
                                                                                  8),(ushort)(byte)
                                                  uVar23))),2);
        auVar25._0_4_ = auVar21._0_4_ >> 6;
        auVar25._4_4_ = auVar21._4_4_ >> 6;
        auVar25._8_4_ = auVar21._8_4_ >> 6;
        auVar25._12_4_ = auVar21._12_4_ >> 6;
        auVar28._0_4_ =
             (uint)(byte)((ulong)uVar26 >> 0x20) * (uint)(byte)((ulong)uVar23 >> 0x20) >> 6;
        auVar28._4_4_ =
             (uint)(byte)((ulong)uVar26 >> 0x28) * (uint)(byte)((ulong)uVar23 >> 0x28) >> 6;
        auVar28._8_4_ =
             (uint)(byte)((ulong)uVar26 >> 0x30) * (uint)(byte)((ulong)uVar23 >> 0x30) >> 6;
        auVar28._12_4_ =
             (uint)(byte)((ulong)uVar26 >> 0x38) * (uint)(byte)((ulong)uVar23 >> 0x38) >> 6;
        auVar21 = NEON_umin(auVar25,auVar22,4);
        auVar24 = NEON_umin(auVar28,auVar22,4);
        *puVar4 = CONCAT17(auVar24[0xc],
                           CONCAT16(auVar24[8],
                                    CONCAT15(auVar24[4],
                                             CONCAT14(auVar24[0],
                                                      CONCAT13(auVar21[0xc],
                                                               CONCAT12(auVar21[8],
                                                                        CONCAT11(auVar21[4],
                                                                                 auVar21[0])))))));
        puVar4 = puVar4 + 1;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      } while (lVar19 != 0);
      if (uVar15 == uVar20) goto LAB_015f14b8;
    }
  }
LAB_015f1480:
  lVar19 = uVar13 - lVar16;
  pbVar6 = (byte *)((long)puVar5 + lVar16);
  pbVar9 = (byte *)((long)puVar7 + lVar16);
  puVar12 = (undefined1 *)((long)puVar10 + lVar16);
  do {
    uVar14 = (uint)*pbVar9 * (uint)*pbVar6 >> 6;
    if (0xfe < uVar14) {
      uVar14 = 0xff;
    }
    lVar19 = lVar19 + -1;
    *puVar12 = (char)uVar14;
    pbVar6 = pbVar6 + 1;
    pbVar9 = pbVar9 + 1;
    puVar12 = puVar12 + 1;
  } while (lVar19 != 0);
LAB_015f14b8:
  auVar32._8_8_ = *(undefined8 *)(param_1 + 0x40);
  auVar32._0_8_ = (ulong)*(uint6 *)(param_1 + 0x38) | 0x101000000000000;
  return auVar32;
}


// ==== 0160c79c  FUN_0160c79c  size=16

undefined8 FUN_0160c79c(void)

{
  return 0x3c03126f00000001;
}


// ==== 0160c7ac  FUN_0160c7ac  size=64

void FUN_0160c7ac(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 local_18;
  
  local_18 = 0x3c03126f00000001;
  uVar1 = FUN_0068b3fc(0xa0);
                    /* try { // try from 0160c7d4 to 0160c7db has its CatchHandler @ 0160c7ec */
  FUN_0160ca00(uVar1,&local_18);
  *param_1 = uVar1;
  return;
}


// ==== 0160c800  FUN_0160c800  size=52

void FUN_0160c800(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0068b3fc(0xa0);
                    /* try { // try from 0160c81c to 0160c823 has its CatchHandler @ 0160c834 */
  FUN_0160ca00(uVar1,param_2);
  *param_1 = uVar1;
  return;
}


// ==== 0160c848  FUN_0160c848  size=84

void FUN_0160c848(undefined8 *param_1)

{
  void *pvVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((long)__ptr + 0x60);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0x68) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)__ptr + 0x48);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0x50) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)__ptr + 0x10);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0x18) = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 0160c89c  FUN_0160c89c  size=104

undefined8 * FUN_0160c89c(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  void *__ptr;
  
  uVar2 = *param_2;
  *param_2 = 0;
  __ptr = (void *)*param_1;
  *param_1 = uVar2;
  if (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((long)__ptr + 0x60);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0x68) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)__ptr + 0x48);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0x50) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)__ptr + 0x10);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0x18) = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
  }
  return param_1;
}


// ==== 0160c9f0  FUN_0160c9f0  size=16

void FUN_0160c9f0(long *param_1)

{
  *(undefined1 *)(*param_1 + 8) = 1;
  return;
}


// ==== 0160ca00  FUN_0160ca00  size=104

void FUN_0160ca00(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_2;
  *param_1 = uVar1;
  uVar2 = 1;
  if ((uVar1 & 0xff) != 0) {
    uVar2 = 2;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = uVar2;
  FUN_016142d8(param_1 + 2);
                    /* try { // try from 0160ca34 to 0160ca3b has its CatchHandler @ 0160ca68 */
  FUN_016143b8(param_1 + 2);
  uVar2 = 0x3f800000;
  if (*(float *)((long)param_1 + 4) == 0.0) {
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)((long)param_1 + 1);
  *(undefined4 *)((long)param_1 + 0x84) = uVar2;
  return;
}


// ==== 0160cb00  FUN_0160cb00  size=408

void FUN_0160cb00(double param_1,double *param_2)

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
  double local_30;
  double dStack_28;
  
  if (0.0 <= *param_2) {
    dVar12 = param_1 - *param_2;
    *param_2 = param_1;
    dVar5 = param_2[0x19] * dVar12;
    dVar7 = param_2[0x1a] * dVar12;
    dVar8 = dVar12 * param_2[0x1b];
    dVar1 = dVar5 * dVar5 + dVar7 * dVar7 + dVar8 * dVar8;
    if (DAT_004188a8 <= dVar1) {
      sincos(SQRT(dVar1) * 0.5,&dStack_28,&local_30);
      dStack_28 = dStack_28 / SQRT(dVar1);
    }
    else {
      dStack_28 = dVar1 * -0.020833333333333332 + 0.5 + dVar1 * dVar1 * 0.00026041666666666666;
      local_30 = dVar1 * -0.125 + 1.0 + dVar1 * dVar1 * 0.0026041666666666665;
    }
    dVar5 = dStack_28 * dVar5;
    dVar7 = dStack_28 * dVar7;
    dVar3 = param_2[2];
    dVar4 = param_2[3];
    dVar10 = param_2[4];
    dVar9 = param_2[5];
    dVar11 = dVar12 * dVar12 * 0.5 * 0.0;
    dVar8 = dVar8 * dStack_28;
    param_2[7] = dVar11 + param_2[7] + dVar12 * param_2[0x14];
    param_2[6] = dVar11 + param_2[6] + dVar12 * param_2[0x13];
    dVar6 = ((local_30 * dVar9 - dVar5 * dVar3) - dVar4 * dVar7) - dVar10 * dVar8;
    dVar1 = (local_30 * dVar10 + dVar9 * dVar8 + dVar3 * dVar7) - dVar4 * dVar5;
    dVar2 = (local_30 * dVar3 + dVar9 * dVar5 + dVar4 * dVar8) - dVar10 * dVar7;
    dVar8 = (local_30 * dVar4 + dVar9 * dVar7 + dVar10 * dVar5) - dVar3 * dVar8;
    dVar5 = SQRT(dVar1 * dVar1 + dVar2 * dVar2 + dVar6 * dVar6 + dVar8 * dVar8);
    param_2[3] = dVar8 / dVar5;
    param_2[2] = dVar2 / dVar5;
    param_2[5] = dVar6 / dVar5;
    param_2[4] = dVar1 / dVar5;
    param_2[8] = dVar11 + param_2[8] + param_2[0x15] * dVar12;
  }
  return;
}


// ==== 0160dd98  FUN_0160dd98  size=56

void FUN_0160dd98(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 0x18);
                    /* try { // try from 0160ddb8 to 0160ddbf has its CatchHandler @ 0160ddd0 */
  FUN_0160ed3c(param_1 + 0x70,param_2);
  FUN_01910b6c(param_1 + 0x18);
  return;
}


// ==== 0160dde4  FUN_0160dde4  size=1720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0160dde4(long param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  char *pcVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long *plVar12;
  size_t sVar13;
  size_t sVar14;
  long *plVar15;
  long lVar16;
  char *__s;
  char *__s_00;
  long *plVar17;
  undefined8 uVar18;
  undefined8 local_720 [2];
  undefined8 local_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_640 [2];
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  undefined8 local_5a0;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 local_550 [2];
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  int local_470 [4];
  undefined8 local_460;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0 [2];
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  int local_200 [4];
  undefined8 local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (1 < param_2 - 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(visiontypes::Handedness::Right == h) || (visiontypes::Handedness::Left == h)",
                 &DAT_0040e0d9,0);
  }
  FUN_01910b30(param_1 + 0x18);
  lVar1 = param_1 + 0x70;
                    /* try { // try from 0160de34 to 0160de43 has its CatchHandler @ 0160e4a8 */
  FUN_0160ed90(lVar1,param_2,param_3);
                    /* try { // try from 0160de44 to 0160e1b7 has its CatchHandler @ 0160e4ac */
  puVar10 = (undefined8 *)FUN_006c6814(lVar1);
  local_640[0] = *puVar10;
  uStack_628 = puVar10[3];
  local_630 = puVar10[2];
  uStack_618 = puVar10[5];
  uStack_620 = puVar10[4];
  local_600 = puVar10[8];
  uStack_608 = puVar10[7];
  local_610 = puVar10[6];
  local_5b0 = puVar10[0x12];
  uStack_5c8 = puVar10[0xf];
  local_5d0 = puVar10[0xe];
  uStack_5b8 = puVar10[0x11];
  uStack_5c0 = puVar10[0x10];
  uStack_5d8 = puVar10[0xd];
  local_5e0 = puVar10[0xc];
  uStack_5e8 = puVar10[0xb];
  local_5f0 = puVar10[10];
  local_5a0 = puVar10[0x14];
  uStack_588 = puVar10[0x17];
  local_590 = puVar10[0x16];
  uStack_578 = puVar10[0x19];
  uStack_580 = puVar10[0x18];
  local_560 = puVar10[0x1c];
  uStack_568 = puVar10[0x1b];
  local_570 = puVar10[0x1a];
  local_550[0] = puVar10[0x1e];
  uStack_538 = puVar10[0x21];
  local_540 = puVar10[0x20];
  uStack_528 = puVar10[0x23];
  uStack_530 = puVar10[0x22];
  local_510 = puVar10[0x26];
  uStack_518 = puVar10[0x25];
  local_520 = puVar10[0x24];
  local_4c0 = puVar10[0x30];
  uStack_4d8 = puVar10[0x2d];
  local_4e0 = puVar10[0x2c];
  uStack_4c8 = puVar10[0x2f];
  uStack_4d0 = puVar10[0x2e];
  uStack_4e8 = puVar10[0x2b];
  local_4f0 = puVar10[0x2a];
  uStack_4f8 = puVar10[0x29];
  local_500 = puVar10[0x28];
  uStack_4b0 = puVar10[0x32];
  local_4b8 = puVar10[0x31];
  local_4a8 = puVar10[0x33];
  local_490 = puVar10[0x36];
  uStack_498 = puVar10[0x35];
  local_4a0 = puVar10[0x34];
  uStack_480 = puVar10[0x38];
  local_488 = puVar10[0x37];
  local_478 = puVar10[0x39];
  local_470[0] = *(int *)(puVar10 + 0x3a);
  local_460 = puVar10[0x3c];
  uStack_448 = puVar10[0x3f];
  local_450 = puVar10[0x3e];
  uStack_438 = puVar10[0x41];
  uStack_440 = puVar10[0x40];
  local_420 = puVar10[0x44];
  uStack_428 = puVar10[0x43];
  local_430 = puVar10[0x42];
  local_3d0 = puVar10[0x4e];
  uStack_3e8 = puVar10[0x4b];
  local_3f0 = puVar10[0x4a];
  uStack_3d8 = puVar10[0x4d];
  uStack_3e0 = puVar10[0x4c];
  uStack_3f8 = puVar10[0x49];
  local_400 = puVar10[0x48];
  uStack_408 = puVar10[0x47];
  local_410 = puVar10[0x46];
  uStack_3c0 = puVar10[0x50];
  local_3c8 = puVar10[0x4f];
  local_3b8 = puVar10[0x51];
  local_3a0 = puVar10[0x54];
  uStack_3a8 = puVar10[0x53];
  local_3b0 = puVar10[0x52];
  uStack_390 = puVar10[0x56];
  local_398 = puVar10[0x55];
  local_388 = puVar10[0x57];
  local_380 = puVar10[0x58];
  uStack_370 = puVar10[0x5a];
  local_378 = puVar10[0x59];
  local_368 = puVar10[0x5b];
  local_360 = puVar10[0x5c];
  uStack_348 = puVar10[0x5f];
  local_350 = puVar10[0x5e];
  uStack_338 = puVar10[0x61];
  uStack_340 = puVar10[0x60];
  local_330 = puVar10[0x62];
  uStack_320 = puVar10[100];
  local_328 = puVar10[99];
  local_318 = puVar10[0x65];
  local_310 = puVar10[0x66];
  uStack_2f8 = puVar10[0x69];
  local_300 = puVar10[0x68];
  uStack_2e8 = puVar10[0x6b];
  local_2f0 = puVar10[0x6a];
  local_2e0[0] = puVar10[0x6c];
  uStack_2c8 = puVar10[0x6f];
  local_2d0 = puVar10[0x6e];
  uStack_2b8 = puVar10[0x71];
  local_2c0 = puVar10[0x70];
  local_2a0 = puVar10[0x74];
  uStack_2a8 = puVar10[0x73];
  local_2b0 = puVar10[0x72];
  local_250 = puVar10[0x7e];
  uStack_268 = puVar10[0x7b];
  local_270 = puVar10[0x7a];
  uStack_258 = puVar10[0x7d];
  local_260 = puVar10[0x7c];
  uStack_278 = puVar10[0x79];
  local_280 = puVar10[0x78];
  uStack_288 = puVar10[0x77];
  local_290 = puVar10[0x76];
  uStack_240 = puVar10[0x80];
  local_248 = puVar10[0x7f];
  local_238 = puVar10[0x81];
  local_220 = puVar10[0x84];
  uStack_228 = puVar10[0x83];
  local_230 = puVar10[0x82];
  uStack_210 = puVar10[0x86];
  local_218 = puVar10[0x85];
  local_208 = puVar10[0x87];
  local_200[0] = *(int *)(puVar10 + 0x88);
  local_1f0 = puVar10[0x8a];
  uStack_1c8 = puVar10[0x8f];
  local_1d0 = puVar10[0x8e];
  uStack_1d8 = puVar10[0x8d];
  local_1e0 = puVar10[0x8c];
  local_1b0 = puVar10[0x92];
  uStack_1b8 = puVar10[0x91];
  local_1c0 = puVar10[0x90];
  uStack_188 = puVar10[0x97];
  local_190 = puVar10[0x96];
  local_160 = puVar10[0x9c];
  uStack_168 = puVar10[0x9b];
  local_170 = puVar10[0x9a];
  uStack_178 = puVar10[0x99];
  local_180 = puVar10[0x98];
  uStack_198 = puVar10[0x95];
  local_1a0 = puVar10[0x94];
  uStack_150 = puVar10[0x9e];
  local_158 = puVar10[0x9d];
  local_148 = puVar10[0x9f];
  local_130 = puVar10[0xa2];
  uStack_138 = puVar10[0xa1];
  local_140 = puVar10[0xa0];
  uStack_120 = puVar10[0xa4];
  local_128 = puVar10[0xa3];
  local_118 = puVar10[0xa5];
  local_110 = puVar10[0xa6];
  uStack_100 = puVar10[0xa8];
  local_108 = puVar10[0xa7];
  local_f8 = puVar10[0xa9];
  local_f0 = puVar10[0xaa];
  uStack_c8 = puVar10[0xaf];
  local_d0 = puVar10[0xae];
  uStack_d8 = puVar10[0xad];
  local_e0 = puVar10[0xac];
  local_c0 = puVar10[0xb0];
  uStack_b0 = puVar10[0xb2];
  local_b8 = puVar10[0xb1];
  local_a8 = puVar10[0xb3];
  local_a0 = puVar10[0xb4];
  uStack_78 = puVar10[0xb9];
  local_80 = puVar10[0xb8];
  uStack_88 = puVar10[0xb7];
  local_90 = puVar10[0xb6];
  uVar11 = FUN_0160e8f8(local_640,*(undefined1 *)(param_1 + 0x14));
  puVar6 = PTR_PTR_019a6a08;
  if ((uVar11 & 1) == 0) {
    if (2 < (*(uint *)(PTR_PTR_019a6a08 + 0x10) & 0xf)) {
      if (((DAT_01a3d980 & 1) == 0) && (iVar9 = FUN_0192134c(&DAT_01a3d980), iVar9 != 0)) {
        DAT_01a3d998 = _UNK_00415558;
        DAT_01a3d990 = _DAT_00415550;
        FUN_01921464(&DAT_01a3d980);
      }
      lVar16 = FUN_018f5418();
      lVar1 = DAT_01a3d990;
      if ((DAT_01a3d990 <= lVar16) &&
         (lVar16 = FUN_0192a4f0(DAT_01a3d990,DAT_01a3d998 + lVar16), lVar16 == lVar1)) {
                    /* try { // try from 0160e338 to 0160e34b has its CatchHandler @ 0160e49c */
        thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                           "not initialized: waiting for reliable pose",0x2a);
      }
    }
  }
  else {
    puVar10 = (undefined8 *)(param_1 + 0x40);
    if (param_2 != 2) {
      puVar10 = (undefined8 *)(param_1 + 0x58);
    }
    piVar3 = local_470;
    if (param_2 != 2) {
      piVar3 = local_200;
    }
    iVar9 = *piVar3;
    local_708 = 0;
    uStack_700 = 0;
    local_6e8 = 0;
    uStack_6e0 = 0;
    local_6f8 = 0x3ff0000000000000;
    uStack_6f0 = 0;
    local_710 = 0;
    local_720[0] = 0xbff0000000000000;
    if ((long *)*puVar10 == puVar10 + 1) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      bVar7 = false;
      plVar17 = (long *)*puVar10;
      do {
        plVar12 = (long *)plVar17[5];
        if (plVar12 == (long *)0x0) {
LAB_0160e27c:
          plVar12 = (long *)plVar17[1];
          if ((long *)plVar17[1] != (long *)0x0) goto LAB_0160e284;
LAB_0160e2a0:
          plVar12 = plVar17 + 2;
          plVar15 = (long *)*plVar12;
          if ((long *)*plVar15 != plVar17) {
            do {
              lVar16 = *plVar12;
              plVar12 = (long *)(lVar16 + 0x10);
              plVar15 = (long *)*plVar12;
            } while (*plVar15 != lVar16);
          }
        }
        else {
          if (bVar7) {
                    /* try { // try from 0160e234 to 0160e273 has its CatchHandler @ 0160e4b0 */
            (**(code **)(*plVar12 + 0x28))();
LAB_0160e278:
            bVar7 = true;
            goto LAB_0160e27c;
          }
          (**(code **)(*plVar12 + 0x10))(plVar12,local_640);
          uVar11 = (**(code **)(*(long *)plVar17[5] + 0x20))((long *)plVar17[5],local_720);
          if ((uVar11 & 1) != 0) {
            iVar8 = (**(code **)(*(long *)plVar17[5] + 0x18))();
            goto LAB_0160e278;
          }
          bVar7 = false;
          plVar12 = (long *)plVar17[1];
          if ((long *)plVar17[1] == (long *)0x0) goto LAB_0160e2a0;
LAB_0160e284:
          do {
            plVar15 = plVar12;
            plVar12 = (long *)*plVar15;
          } while ((long *)*plVar15 != (long *)0x0);
        }
        plVar17 = plVar15;
      } while (plVar15 != puVar10 + 1);
    }
                    /* try { // try from 0160e354 to 0160e367 has its CatchHandler @ 0160e4a4 */
    FUN_0160fa8c(lVar1,param_2,iVar8,local_720);
    if ((iVar8 != iVar9) && (2 < (*(uint *)(PTR_PTR_019a6a08 + 0x10) & 0xf))) {
      bVar7 = param_2 == 2;
      __s = *(char **)(PTR_PTR_019a6a18 + (long)iVar9 * 8);
      __s_00 = *(char **)(PTR_PTR_019a6a18 + (long)iVar8 * 8);
      uVar2 = 4;
      if (bVar7) {
        uVar2 = 5;
      }
      puVar10 = local_550;
      if (!bVar7) {
        puVar10 = local_2e0;
      }
      uVar18 = *puVar10;
      pcVar5 = "SwipeRight";
      if (!bVar7) {
        pcVar5 = "SwipeLeft";
      }
      sVar13 = strlen(__s);
      sVar14 = strlen(__s_00);
                    /* try { // try from 0160e3e0 to 0160e417 has its CatchHandler @ 0160e4a0 */
      FUN_0160e7a8(uVar18,PTR_PTR_019a6a08,3,"[{}] t = {:.3f}s, behavior transition: {} -> {}",0x2f,
                   pcVar5 + 5,uVar2,__s,sVar13,__s_00,sVar14);
    }
  }
  FUN_01910b6c(param_1 + 0x18);
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0160e4c4  FUN_0160e4c4  size=380

void FUN_0160e4c4(undefined8 param_1,long param_2,int param_3,undefined8 *param_4,
                 undefined4 *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_01910b30(param_2 + 0x18);
                    /* try { // try from 0160e4f8 to 0160e4fb has its CatchHandler @ 0160e640 */
  lVar1 = FUN_006c6814(param_2 + 0x70);
  if (param_3 == 2) {
    puVar3 = (undefined4 *)(lVar1 + 0x1d0);
    *param_4 = *(undefined8 *)(lVar1 + 0x1e0);
    uVar4 = *(undefined8 *)(lVar1 + 0x1f0);
    param_4[3] = *(undefined8 *)(lVar1 + 0x1f8);
    param_4[2] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x200);
    param_4[5] = *(undefined8 *)(lVar1 + 0x208);
    param_4[4] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x210);
    param_4[7] = *(undefined8 *)(lVar1 + 0x218);
    param_4[6] = uVar4;
    param_4[8] = *(undefined8 *)(lVar1 + 0x220);
    uVar4 = *(undefined8 *)(lVar1 + 0x230);
    param_4[0xb] = *(undefined8 *)(lVar1 + 0x238);
    param_4[10] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x240);
    param_4[0xd] = *(undefined8 *)(lVar1 + 0x248);
    param_4[0xc] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x250);
    param_4[0xf] = *(undefined8 *)(lVar1 + 600);
    param_4[0xe] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x260);
    param_4[0x11] = *(undefined8 *)(lVar1 + 0x268);
    param_4[0x10] = uVar4;
    param_4[0x12] = *(undefined8 *)(lVar1 + 0x270);
    uVar4 = *(undefined8 *)(lVar1 + 0x278);
    param_4[0x14] = *(undefined8 *)(lVar1 + 0x280);
    param_4[0x13] = uVar4;
    param_4[0x15] = *(undefined8 *)(lVar1 + 0x288);
    uVar4 = *(undefined8 *)(lVar1 + 0x290);
    param_4[0x17] = *(undefined8 *)(lVar1 + 0x298);
    param_4[0x16] = uVar4;
    param_4[0x18] = *(undefined8 *)(lVar1 + 0x2a0);
    uVar5 = *(undefined8 *)(lVar1 + 0x2b0);
    uVar4 = *(undefined8 *)(lVar1 + 0x2a8);
    puVar2 = (undefined8 *)(lVar1 + 0x2b8);
  }
  else {
    puVar3 = (undefined4 *)(lVar1 + 0x440);
    *param_4 = *(undefined8 *)(lVar1 + 0x450);
    uVar4 = *(undefined8 *)(lVar1 + 0x460);
    param_4[3] = *(undefined8 *)(lVar1 + 0x468);
    param_4[2] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x470);
    param_4[5] = *(undefined8 *)(lVar1 + 0x478);
    param_4[4] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x480);
    param_4[7] = *(undefined8 *)(lVar1 + 0x488);
    param_4[6] = uVar4;
    param_4[8] = *(undefined8 *)(lVar1 + 0x490);
    uVar4 = *(undefined8 *)(lVar1 + 0x4a0);
    param_4[0xb] = *(undefined8 *)(lVar1 + 0x4a8);
    param_4[10] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x4b0);
    param_4[0xd] = *(undefined8 *)(lVar1 + 0x4b8);
    param_4[0xc] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x4c0);
    param_4[0xf] = *(undefined8 *)(lVar1 + 0x4c8);
    param_4[0xe] = uVar4;
    uVar4 = *(undefined8 *)(lVar1 + 0x4d0);
    param_4[0x11] = *(undefined8 *)(lVar1 + 0x4d8);
    param_4[0x10] = uVar4;
    param_4[0x12] = *(undefined8 *)(lVar1 + 0x4e0);
    uVar4 = *(undefined8 *)(lVar1 + 0x4e8);
    param_4[0x14] = *(undefined8 *)(lVar1 + 0x4f0);
    param_4[0x13] = uVar4;
    param_4[0x15] = *(undefined8 *)(lVar1 + 0x4f8);
    uVar4 = *(undefined8 *)(lVar1 + 0x500);
    param_4[0x17] = *(undefined8 *)(lVar1 + 0x508);
    param_4[0x16] = uVar4;
    param_4[0x18] = *(undefined8 *)(lVar1 + 0x510);
    uVar5 = *(undefined8 *)(lVar1 + 0x520);
    uVar4 = *(undefined8 *)(lVar1 + 0x518);
    puVar2 = (undefined8 *)(lVar1 + 0x528);
  }
  param_4[0x1a] = uVar5;
  param_4[0x19] = uVar4;
  param_4[0x1b] = *puVar2;
  *param_5 = *puVar3;
  FUN_0160cb00(param_1,param_4);
  FUN_01910b6c(param_2 + 0x18);
  return;
}


// ==== 0160e7a8  FUN_0160e7a8  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0160e7a8(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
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
  local_138 = 0;
  local_120 = param_10;
  uStack_118 = param_11;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0160e828 to 0160e853 has its CatchHandler @ 0160e898 */
  local_150 = param_6;
  uStack_148 = param_7;
  local_140 = param_1;
  uStack_130 = param_8;
  local_128 = param_9;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0xddad,&local_150,0);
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


// ==== 0160e8f8  FUN_0160e8f8  size=240

bool FUN_0160e8f8(long param_1,uint param_2)

{
  bool bVar1;
  
  bVar1 = *(double *)(param_1 + 0x530) != -1.0;
  if ((param_2 & 1) == 0) {
    if ((((bVar1) && (*(double *)(param_1 + 0x550) != -1.0)) &&
        (*(double *)(param_1 + 0x580) != -1.0)) && (*(double *)(param_1 + 0x5a0) != -1.0)) {
      return true;
    }
    if (((*(double *)(param_1 + 0x2c0) != -1.0) && (*(double *)(param_1 + 0x2e0) != -1.0)) &&
       (*(double *)(param_1 + 0x310) != -1.0)) {
      return *(double *)(param_1 + 0x330) != -1.0;
    }
  }
  else if (((bVar1) && (*(double *)(param_1 + 0x550) != -1.0)) &&
          (((*(double *)(param_1 + 0x580) != -1.0 &&
            (((*(double *)(param_1 + 0x5a0) != -1.0 && (*(double *)(param_1 + 0x2c0) != -1.0)) &&
             (*(double *)(param_1 + 0x2e0) != -1.0)))) && (*(double *)(param_1 + 0x310) != -1.0))))
  {
    return *(double *)(param_1 + 0x330) != -1.0;
  }
  return false;
}


// ==== 0160ed3c  FUN_0160ed3c  size=84

void FUN_0160ed3c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x10) = *param_2;
  uVar1 = param_2[2];
  *(undefined8 *)(param_1 + 0x28) = param_2[3];
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = param_2[4];
  *(undefined8 *)(param_1 + 0x38) = param_2[5];
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  uVar1 = param_2[6];
  *(undefined8 *)(param_1 + 0x48) = param_2[7];
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  *(undefined8 *)(param_1 + 0x50) = param_2[8];
  uVar1 = param_2[10];
  *(undefined8 *)(param_1 + 0x68) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  uVar1 = param_2[0xc];
  *(undefined8 *)(param_1 + 0x78) = param_2[0xd];
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  uVar1 = param_2[0xe];
  *(undefined8 *)(param_1 + 0x88) = param_2[0xf];
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  uVar1 = param_2[0x10];
  *(undefined8 *)(param_1 + 0x98) = param_2[0x11];
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  *(undefined8 *)(param_1 + 0xa0) = param_2[0x12];
  return;
}


// ==== 0160ed90  FUN_0160ed90  size=1632

void FUN_0160ed90(double *param_1,int param_2,double *param_3)

{
  double *pdVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [16];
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
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  bVar3 = param_2 != 2;
  pdVar5 = param_1 + 0x20;
  if (bVar3) {
    pdVar5 = param_1 + 0x6e;
  }
  *pdVar5 = *param_3;
  dVar8 = param_3[2];
  pdVar6 = param_1 + 0x10c;
  if (bVar3) {
    pdVar6 = param_1 + 0xbc;
  }
  pdVar5[3] = param_3[3];
  pdVar5[2] = dVar8;
  dVar8 = param_3[4];
  pdVar1 = param_1 + 0xbc;
  if (bVar3) {
    pdVar1 = param_1 + 0x10c;
  }
  pdVar5[5] = param_3[5];
  pdVar5[4] = dVar8;
  dVar8 = param_3[6];
  pdVar5[7] = param_3[7];
  pdVar5[6] = dVar8;
  pdVar5[8] = param_3[8];
  dVar8 = param_3[10];
  pdVar5[0xb] = param_3[0xb];
  pdVar5[10] = dVar8;
  dVar8 = param_3[0xc];
  pdVar5[0xd] = param_3[0xd];
  pdVar5[0xc] = dVar8;
  dVar8 = param_3[0xe];
  pdVar5[0xf] = param_3[0xf];
  pdVar5[0xe] = dVar8;
  dVar8 = param_3[0x10];
  pdVar5[0x11] = param_3[0x11];
  pdVar5[0x10] = dVar8;
  pdVar5[0x12] = param_3[0x12];
  dVar8 = param_3[0x13];
  pdVar5[0x14] = param_3[0x14];
  pdVar5[0x13] = dVar8;
  pdVar5[0x15] = param_3[0x15];
  dVar8 = param_3[0x16];
  pdVar5[0x17] = param_3[0x17];
  pdVar5[0x16] = dVar8;
  pdVar5[0x18] = param_3[0x18];
  dVar8 = param_3[0x19];
  pdVar5[0x1a] = param_3[0x1a];
  pdVar5[0x19] = dVar8;
  pdVar5[0x1b] = param_3[0x1b];
  pdVar7 = param_1 + 2;
  dVar8 = *param_1;
  if (((((0.0 < param_3[10]) && (param_3[10] < dVar8)) && (0.0 < param_3[0xe])) &&
      ((param_3[0xe] < dVar8 && (0.0 < param_3[0x12])))) && (param_3[0x12] < dVar8)) {
    pdVar5[0x3a] = *param_3;
    dVar8 = param_3[6];
    pdVar5[0x3c] = param_3[7];
    pdVar5[0x3b] = dVar8;
    pdVar5[0x3d] = param_3[8];
    if (*pdVar7 != -1.0) {
      pdVar5[0x44] = *param_3;
      dVar11 = param_1[5];
      dVar10 = param_1[4];
      dVar8 = param_1[10];
      dVar13 = -param_1[6];
      dVar15 = param_1[7];
      dVar16 = param_3[8];
      dVar9 = SQRT(dVar13 * dVar13 + dVar10 * dVar10 + dVar15 * dVar15 + dVar11 * dVar11);
      dVar18 = -dVar10 / dVar9;
      dVar20 = -dVar11 / dVar9;
      dVar13 = dVar13 / dVar9;
      dVar15 = dVar15 / dVar9;
      dVar22 = dVar8 * dVar18 - param_1[8] * dVar13;
      dVar11 = param_1[8] * dVar20 - param_1[9] * dVar18;
      dVar10 = dVar16 * dVar20 - param_3[7] * dVar13;
      dVar17 = param_3[7] * dVar18 - param_3[6] * dVar20;
      dVar21 = param_1[9] * dVar13 - dVar8 * dVar20;
      dVar9 = param_3[6] * dVar13 - dVar16 * dVar18;
      dVar19 = param_3[6];
      dVar14 = param_1[8];
      dVar21 = dVar21 + dVar21;
      dVar22 = dVar22 + dVar22;
      dVar10 = dVar10 + dVar10;
      dVar9 = dVar9 + dVar9;
      dVar17 = dVar17 + dVar17;
      dVar11 = dVar11 + dVar11;
      pdVar5[0x46] = -param_1[9] + dVar22 * dVar15 + (dVar13 * dVar21 - dVar11 * dVar18) +
                     param_3[7] + dVar9 * dVar15 + (dVar13 * dVar10 - dVar17 * dVar18);
      pdVar5[0x45] = -dVar14 + dVar21 * dVar15 + (dVar11 * dVar20 - dVar13 * dVar22) +
                     dVar19 + dVar10 * dVar15 + (dVar17 * dVar20 - dVar13 * dVar9);
      pdVar5[0x47] = (dVar11 * dVar15 - dVar8) + (dVar18 * dVar22 - dVar20 * dVar21) +
                     dVar16 + dVar17 * dVar15 + (dVar18 * dVar9 - dVar20 * dVar10);
    }
  }
  pdVar5[0x3e] = *param_3;
  dVar8 = param_3[2];
  pdVar5[0x41] = param_3[3];
  pdVar5[0x40] = dVar8;
  dVar8 = param_3[4];
  pdVar5[0x43] = param_3[5];
  pdVar5[0x42] = dVar8;
  if (*pdVar7 != -1.0) {
    pdVar5[0x48] = *param_3;
    dVar11 = param_1[5];
    dVar9 = param_1[4];
    dVar15 = param_3[2];
    dVar14 = param_3[3];
    dVar17 = param_3[4];
    dVar16 = param_3[5];
    dVar8 = -param_1[6];
    dVar10 = param_1[7];
    dVar13 = SQRT(dVar8 * dVar8 + dVar9 * dVar9 + dVar10 * dVar10 + dVar11 * dVar11);
    dVar8 = dVar8 / dVar13;
    dVar10 = dVar10 / dVar13;
    dVar21 = -dVar9 / dVar13;
    dVar13 = -dVar11 / dVar13;
    dVar11 = ((dVar16 * dVar10 - dVar15 * dVar21) - dVar14 * dVar13) - dVar17 * dVar8;
    dVar22 = (dVar17 * dVar10 + dVar16 * dVar8 + dVar14 * dVar21) - dVar15 * dVar13;
    dVar9 = (dVar15 * dVar10 + dVar16 * dVar21 + dVar17 * dVar13) - dVar14 * dVar8;
    dVar10 = (dVar14 * dVar10 + dVar16 * dVar13 + dVar15 * dVar8) - dVar17 * dVar21;
    dVar8 = SQRT(dVar22 * dVar22 + dVar9 * dVar9 + dVar11 * dVar11 + dVar10 * dVar10);
    pdVar5[0x4b] = dVar10 / dVar8;
    pdVar5[0x4a] = dVar9 / dVar8;
    pdVar5[0x4d] = dVar11 / dVar8;
    pdVar5[0x4c] = dVar22 / dVar8;
    if ((param_1[2] != -1.0) && (*pdVar5 != -1.0)) {
      FUN_016176e4(pdVar6,pdVar7,pdVar5);
      uVar4 = FUN_014d36d8(pdVar6);
      if ((uVar4 & 1) != 0) {
        param_1[0x16] = *pdVar5;
        uVar4 = FUN_014d36d8(pdVar1);
        pdVar5 = (double *)FUN_01618664(pdVar6);
        if ((uVar4 & 1) == 0) {
          dVar8 = *pdVar5;
          param_1[0x19] = pdVar5[1];
          param_1[0x18] = dVar8;
          dVar8 = pdVar5[2];
          param_1[0x1b] = pdVar5[3];
          param_1[0x1a] = dVar8;
          dVar8 = pdVar5[4];
          param_1[0x1d] = pdVar5[5];
          param_1[0x1c] = dVar8;
          dVar8 = pdVar5[6];
        }
        else {
          pdVar6 = (double *)FUN_01618664(pdVar1);
          dVar11 = pdVar5[1];
          dVar10 = *pdVar5;
          dVar8 = pdVar5[6];
          dVar13 = -pdVar5[2];
          dVar15 = pdVar5[3];
          dVar19 = pdVar6[6];
          dVar9 = SQRT(dVar13 * dVar13 + dVar10 * dVar10 + dVar15 * dVar15 + dVar11 * dVar11);
          dVar20 = -dVar10 / dVar9;
          dVar23 = -dVar11 / dVar9;
          dVar13 = dVar13 / dVar9;
          dVar15 = dVar15 / dVar9;
          dVar11 = dVar8 * dVar20 - pdVar5[4] * dVar13;
          dVar9 = pdVar5[5] * dVar13 - dVar8 * dVar23;
          dVar10 = *pdVar6;
          dVar21 = pdVar6[1];
          dVar17 = pdVar6[2];
          dVar22 = pdVar6[3];
          dVar14 = dVar19 * dVar23 - pdVar6[5] * dVar13;
          dVar18 = pdVar6[5] * dVar20 - pdVar6[4] * dVar23;
          dVar16 = pdVar6[4] * dVar13 - dVar19 * dVar20;
          dVar24 = pdVar5[4] * dVar23 - pdVar5[5] * dVar20;
          dVar9 = dVar9 + dVar9;
          dVar11 = dVar11 + dVar11;
          local_80 = (dVar17 * dVar15 + dVar22 * dVar13 + dVar21 * dVar20) - dVar10 * dVar23;
          dVar14 = dVar14 + dVar14;
          dVar16 = dVar16 + dVar16;
          local_90 = (dVar10 * dVar15 + dVar22 * dVar20 + dVar17 * dVar23) - dVar21 * dVar13;
          dVar18 = dVar18 + dVar18;
          dStack_78 = ((dVar22 * dVar15 - dVar10 * dVar20) - dVar21 * dVar23) - dVar17 * dVar13;
          dStack_88 = (dVar21 * dVar15 + dVar22 * dVar23 + dVar10 * dVar13) - dVar17 * dVar20;
          dVar24 = dVar24 + dVar24;
          dVar10 = SQRT(local_80 * local_80 + local_90 * local_90 +
                        dStack_78 * dStack_78 + dStack_88 * dStack_88);
          local_60 = (dVar24 * dVar15 - dVar8) + (dVar20 * dVar11 - dVar23 * dVar9) +
                     dVar19 + dVar18 * dVar15 + (dVar20 * dVar16 - dVar23 * dVar14);
          dStack_70 = -pdVar5[4] + dVar9 * dVar15 + (dVar24 * dVar23 - dVar13 * dVar11) +
                      pdVar6[4] + dVar14 * dVar15 + (dVar18 * dVar23 - dVar13 * dVar16);
          dStack_68 = -pdVar5[5] + dVar11 * dVar15 + (dVar13 * dVar9 - dVar24 * dVar20) +
                      pdVar6[5] + dVar16 * dVar15 + (dVar13 * dVar14 - dVar18 * dVar20);
          local_90 = local_90 / dVar10;
          dStack_88 = dStack_88 / dVar10;
          local_80 = local_80 / dVar10;
          dStack_78 = dStack_78 / dVar10;
          FUN_0160f6ec(&local_130,&local_90);
          auVar12 = NEON_fmov(0x3fe0000000000000,8);
          local_e0 = auVar12._0_8_;
          local_100 = local_130 * local_e0;
          dStack_d8 = auVar12._8_8_;
          dStack_f8 = dStack_128 * dStack_d8;
          dStack_f0 = dStack_120 * local_e0;
          dStack_e8 = dStack_118 * dStack_d8;
          local_e0 = local_110 * local_e0;
          dStack_d8 = dStack_108 * dStack_d8;
          FUN_0160f3f0(&local_d0,&local_100);
          dVar10 = *pdVar5;
          dVar9 = pdVar5[1];
          dVar16 = pdVar5[2];
          dVar14 = pdVar5[3];
          dVar18 = dVar16 * local_b0 - dVar10 * dStack_a0;
          dVar20 = dVar10 * dStack_a8 - dVar9 * local_b0;
          dVar15 = (dVar14 * local_d0 + dVar10 * dStack_b8 + local_c0 * dVar9) - dVar16 * dStack_c8;
          dVar11 = (dVar14 * local_c0 + dVar16 * dStack_b8 + dStack_c8 * dVar10) - dVar9 * local_d0;
          dVar19 = dVar9 * dStack_a0 - dVar16 * dStack_a8;
          dVar20 = dVar20 + dVar20;
          dVar19 = dVar19 + dVar19;
          dVar18 = dVar18 + dVar18;
          dVar23 = ((dVar14 * dStack_b8 - dVar10 * local_d0) - dStack_c8 * dVar9) -
                   local_c0 * dVar16;
          dVar17 = (dVar14 * dStack_c8 + dVar9 * dStack_b8 + dVar16 * local_d0) - local_c0 * dVar10;
          dVar22 = pdVar5[5];
          dVar21 = pdVar5[4];
          dVar13 = SQRT(dVar11 * dVar11 + dVar15 * dVar15 + dVar23 * dVar23 + dVar17 * dVar17);
          dVar8 = pdVar5[6] + dStack_a0 + dVar20 * dVar14 + (dVar10 * dVar18 - dVar9 * dVar19);
          param_1[0x19] = dVar17 / dVar13;
          param_1[0x18] = dVar15 / dVar13;
          param_1[0x1b] = dVar23 / dVar13;
          param_1[0x1a] = dVar11 / dVar13;
          param_1[0x1d] = dVar22 + dStack_a8 + dVar18 * dVar14 + (dVar16 * dVar19 - dVar20 * dVar10)
          ;
          param_1[0x1c] = dVar21 + local_b0 + dVar19 * dVar14 + (dVar9 * dVar20 - dVar16 * dVar18);
        }
        param_1[0x1e] = dVar8;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0160f3f0  FUN_0160f3f0  size=764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0160f3f0(double *param_1,double *param_2)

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
  double local_90;
  double dStack_88;
  double local_80;
  double adStack_78 [2];
  double dStack_68;
  double local_60;
  
  dVar6 = param_2[4];
  dVar3 = param_2[3];
  dVar14 = param_2[5];
  dVar1 = dVar3 * dVar3 + dVar6 * dVar6 + dVar14 * dVar14;
  if (DAT_004188a8 <= dVar1) {
    dVar15 = SQRT(dVar1);
    sincos(dVar15 * 0.5,adStack_78,&local_80);
    adStack_78[0] = adStack_78[0] / dVar15;
  }
  else {
    adStack_78[0] = dVar1 * -0.020833333333333332 + 0.5 + dVar1 * dVar1 * 0.00026041666666666666;
    dVar15 = 0.0;
    local_80 = dVar1 * -0.125 + 1.0 + dVar1 * dVar1 * 0.0026041666666666665;
  }
  dVar1 = adStack_78[0] * dVar3;
  dVar16 = adStack_78[0] * dVar6;
  adStack_78[0] = dVar14 * adStack_78[0];
  if (DAT_00418830 <= dVar15) {
    dVar11 = -dVar3;
    dVar2 = -dVar14;
    sincos(dVar15,&dStack_88,&local_90);
    dVar5 = (1.0 - local_90) / (dVar15 * dVar15);
    dVar13 = (dVar15 - dStack_88) / (dVar15 * dVar15 * dVar15);
    local_60 = dVar5 * 0.0 + _DAT_0040ffd0;
    dVar4 = (0.0 - dVar6 * dVar5) + (dVar6 * -0.0 + dVar6 * -0.0 + dVar3 * dVar14) * dVar13;
    dVar7 = dVar3 * dVar5 + 0.0 + (dVar3 * 0.0 + dVar3 * 0.0 + dVar14 * dVar6) * dVar13;
    dVar8 = local_60 + ((0.0 - dVar3 * dVar3) - dVar6 * dVar6) * dVar13;
    dVar15 = dVar6 * dVar5 + 0.0 + dVar13 * ((dVar6 * 0.0 - dVar2 * dVar3) + dVar6 * 0.0);
    dVar9 = (0.0 - dVar3 * dVar5) + dVar13 * ((dVar14 * dVar6 - dVar3 * 0.0) + dVar11 * 0.0);
    dVar10 = local_60 + ((dVar2 * dVar14 + 0.0) - dVar6 * dVar6) * dVar13;
    dVar12 = dVar14 * dVar5 + _UNK_0040ffd8 +
             ((dVar14 * 0.0 + dVar14 * 0.0) - dVar11 * dVar6) * dVar13;
    dStack_68 = (0.0 - dVar14 * dVar5) + dVar13 * (dVar2 * 0.0 + dVar2 * 0.0 + dVar6 * dVar3);
    local_60 = local_60 + dVar13 * (dVar14 * dVar2 + 0.0 + dVar11 * dVar3);
  }
  else {
    dVar3 = dVar16 + dVar16;
    dVar6 = adStack_78[0] + adStack_78[0];
    dVar9 = local_80 * (dVar1 + dVar1);
    dVar14 = dVar1 * (dVar1 + dVar1);
    dStack_68 = dVar1 * dVar3 - local_80 * dVar6;
    dVar4 = dVar1 * dVar6 - local_80 * dVar3;
    dVar15 = dVar1 * dVar6 + local_80 * dVar3;
    dVar12 = dVar1 * dVar3 + local_80 * dVar6;
    dVar7 = dVar16 * dVar6 + dVar9;
    local_60 = 1.0 - (dVar14 + adStack_78[0] * dVar6);
    dVar9 = dVar16 * dVar6 - dVar9;
    dVar10 = 1.0 - (dVar16 * dVar3 + adStack_78[0] * dVar6);
    dVar8 = 1.0 - (dVar14 + dVar16 * dVar3);
  }
  param_1[1] = dVar16;
  *param_1 = dVar1;
  param_1[3] = local_80;
  param_1[2] = adStack_78[0];
  dVar1 = *param_2;
  dVar3 = param_2[1];
  dVar6 = param_2[2];
  param_1[5] = dVar12 * dVar1 + local_60 * dVar3 + dVar9 * dVar6;
  param_1[4] = dVar10 * dVar1 + dStack_68 * dVar3 + dVar15 * dVar6;
  param_1[6] = dVar3 * dVar7 + dVar6 * dVar8 + dVar4 * dVar1;
  return;
}


// ==== 0160f6ec  FUN_0160f6ec  size=928

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0160f6ec(double *param_1,double *param_2)

{
  bool bVar1;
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
  double local_98;
  double local_90;
  double dStack_88;
  double local_80;
  double local_78;
  double dStack_70;
  double local_68;
  double dStack_60;
  double local_58;
  double local_50;
  double local_38;
  
  dVar18 = param_2[1];
  dVar17 = *param_2;
  dVar10 = param_2[2];
  dVar2 = param_2[3];
  dVar3 = dVar17 * dVar17 + dVar18 * dVar18 + dVar10 * dVar10;
  if (DAT_004188a8 <= dVar3) {
    dVar3 = SQRT(dVar3);
    if (DAT_00418830 <= ABS(dVar2)) {
      dVar4 = atan(dVar3 / dVar2);
      dVar4 = dVar4 + dVar4;
    }
    else {
      dVar4 = DAT_00418458;
      if (0.0 < dVar2) {
        dVar4 = DAT_00417e90;
      }
    }
    dVar4 = dVar4 / dVar3;
    dVar2 = dVar3 * dVar4;
  }
  else {
    dVar4 = 2.0 / dVar2 + (dVar3 * -0.6666666666666666) / (dVar2 * dVar2 * dVar2);
    dVar2 = (dVar3 + dVar3) / dVar2;
  }
  dVar17 = dVar17 * dVar4;
  dVar18 = dVar18 * dVar4;
  dVar3 = dVar10 * dVar4;
  local_78 = -(dVar10 * dVar4);
  dVar4 = -dVar18;
  dVar10 = -dVar17;
  bVar1 = DAT_00418830 <= ABS(dVar2);
  local_90 = 0.0;
  dStack_70 = 0.0;
  param_1[4] = dVar18;
  param_1[3] = dVar17;
  param_1[5] = dVar3;
  local_50 = 0.0;
  if (bVar1) {
    dStack_88 = dVar3;
    local_80 = dVar4;
    local_68 = dVar17;
    dStack_60 = dVar18;
    local_58 = dVar10;
    sincos(dVar2 * 0.5,&local_38,&local_98);
    dVar6 = (1.0 - (dVar2 * local_98) / (local_38 + local_38)) / (dVar2 * dVar2);
    dVar9 = dVar6 * dVar17;
    dVar11 = dVar6 * 0.0;
    dVar2 = local_90 * dVar6;
    dStack_88 = dStack_88 * dVar6;
    dVar12 = local_78 * dVar6;
    dVar14 = dStack_70 * dVar6;
    dVar15 = dStack_60 * dVar6;
    dVar16 = local_58 * dVar6;
    dVar6 = dVar6 * dVar4;
    dVar13 = param_2[4];
    dVar19 = param_2[5];
    NEON_fmov(0x3fe0000000000000,8);
    dVar5 = param_2[6];
    dVar7 = dVar13 * ((dVar9 * dVar3 - dVar18 * dVar11) + dVar6 * local_90 + (0.0 - local_80 * 0.5))
    ;
    dVar8 = dVar19 * (dVar17 * dVar11 + dVar9 * 0.0 + dVar6 * local_78 + (0.0 - local_68 * 0.5));
    dVar2 = ((_DAT_0040ffd0 - local_90 * _DAT_0040ffd0) +
            dVar2 * local_90 + dVar12 * dVar3 + dVar15 * dVar4) * dVar13 +
            ((_DAT_004144f0 - local_78 * _DAT_004144f0) +
            dVar2 * local_78 + dVar12 * 0.0 + dVar15 * dVar17) * dVar19 +
            ((0.0 - dStack_60 * 0.0) + dVar2 * dStack_60 + dVar12 * dVar10 + dVar15 * 0.0) * dVar5;
    dVar3 = ((_UNK_0040ffd8 - *(double *)((ulong)&local_90 | 8) * _UNK_0040ffd8) +
            dStack_88 * local_90 + dVar14 * dVar3 + dVar16 * dVar4) * dVar13 +
            ((_UNK_004144f8 - dStack_70 * _UNK_004144f8) +
            dStack_88 * local_78 + dVar14 * 0.0 + dVar16 * dVar17) * dVar19 +
            ((0.0 - local_58 * 0.0) + dStack_88 * dStack_60 + dVar14 * dVar10 + dVar16 * 0.0) *
            dVar5;
    dVar5 = dVar5 * ((dVar11 * 0.0 - dVar17 * dVar9) + dVar6 * dStack_60 + (1.0 - local_50 * 0.5));
  }
  else {
    dVar12 = dVar17 * 0.08333333333333333;
    dVar6 = dVar18 * -0.08333333333333333;
    dVar9 = dVar3 * 0.08333333333333333;
    dVar2 = local_78 * 0.08333333333333333;
    dVar13 = dVar18 * 0.08333333333333333;
    dVar14 = dVar10 * 0.08333333333333333;
    dVar11 = param_2[4];
    dVar15 = param_2[5];
    NEON_fmov(0x3fe0000000000000,8);
    dVar5 = param_2[6];
    dVar7 = dVar11 * (dVar18 * -0.0 + dVar3 * dVar12 + dVar6 * 0.0 + (0.0 - dVar4 * 0.5));
    dVar8 = dVar15 * (dVar17 * 0.0 + dVar12 * 0.0 + dVar6 * local_78 + (0.0 - dVar17 * 0.5));
    dVar2 = ((_DAT_0040ffd0 - _DAT_0040ffd0 * 0.0) + dVar2 * dVar3 + 0.0 + dVar13 * dVar4) * dVar11
            + ((_DAT_004144f0 - local_78 * _DAT_004144f0) +
              local_78 * 0.0 + dVar2 * 0.0 + dVar13 * dVar17) * dVar15 +
            ((0.0 - dVar18 * 0.0) + dVar18 * 0.0 + dVar2 * dVar10 + dVar13 * 0.0) * dVar5;
    dVar3 = ((_UNK_0040ffd8 - dVar3 * _UNK_0040ffd8) + dVar9 * 0.0 + dVar3 * 0.0 + dVar14 * dVar4) *
            dVar11 + ((_UNK_004144f8 - _UNK_004144f8 * 0.0) +
                     dVar9 * local_78 + 0.0 + dVar14 * dVar17) * dVar15 +
            ((0.0 - dVar10 * 0.0) + dVar9 * dVar18 + dVar10 * 0.0 + dVar14 * 0.0) * dVar5;
    dVar5 = dVar5 * ((0.0 - dVar12 * dVar17) + dVar6 * dVar18 + 1.0);
  }
  param_1[1] = dVar3;
  *param_1 = dVar2;
  param_1[2] = dVar7 + dVar8 + dVar5;
  return;
}


// ==== 0160fa8c  FUN_0160fa8c  size=156

void FUN_0160fa8c(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = param_1 + 0x100;
  if (param_2 != 2) {
    lVar1 = param_1 + 0x370;
  }
  *(undefined4 *)(lVar1 + 0xe0) = param_3;
  *(undefined8 *)(lVar1 + 0xf0) = *param_4;
  uVar2 = param_4[2];
  *(undefined8 *)(lVar1 + 0x108) = param_4[3];
  *(undefined8 *)(lVar1 + 0x100) = uVar2;
  uVar2 = param_4[4];
  *(undefined8 *)(lVar1 + 0x118) = param_4[5];
  *(undefined8 *)(lVar1 + 0x110) = uVar2;
  uVar2 = param_4[6];
  *(undefined8 *)(lVar1 + 0x128) = param_4[7];
  *(undefined8 *)(lVar1 + 0x120) = uVar2;
  *(undefined8 *)(lVar1 + 0x130) = param_4[8];
  uVar2 = param_4[10];
  *(undefined8 *)(lVar1 + 0x148) = param_4[0xb];
  *(undefined8 *)(lVar1 + 0x140) = uVar2;
  uVar2 = param_4[0xc];
  *(undefined8 *)(lVar1 + 0x158) = param_4[0xd];
  *(undefined8 *)(lVar1 + 0x150) = uVar2;
  uVar2 = param_4[0xe];
  *(undefined8 *)(lVar1 + 0x168) = param_4[0xf];
  *(undefined8 *)(lVar1 + 0x160) = uVar2;
  uVar2 = param_4[0x10];
  *(undefined8 *)(lVar1 + 0x178) = param_4[0x11];
  *(undefined8 *)(lVar1 + 0x170) = uVar2;
  *(undefined8 *)(lVar1 + 0x180) = param_4[0x12];
  uVar2 = param_4[0x13];
  *(undefined8 *)(lVar1 + 400) = param_4[0x14];
  *(undefined8 *)(lVar1 + 0x188) = uVar2;
  *(undefined8 *)(lVar1 + 0x198) = param_4[0x15];
  uVar2 = param_4[0x16];
  *(undefined8 *)(lVar1 + 0x1a8) = param_4[0x17];
  *(undefined8 *)(lVar1 + 0x1a0) = uVar2;
  *(undefined8 *)(lVar1 + 0x1b0) = param_4[0x18];
  uVar2 = param_4[0x19];
  *(undefined8 *)(lVar1 + 0x1c0) = param_4[0x1a];
  *(undefined8 *)(lVar1 + 0x1b8) = uVar2;
  *(undefined8 *)(lVar1 + 0x1c8) = param_4[0x1b];
  return;
}


// ==== 016142d8  FUN_016142d8  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016142d8(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  FUN_01615e2c();
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
                    /* try { // try from 01614314 to 0161431b has its CatchHandler @ 01614398 */
  puVar3 = (undefined8 *)FUN_0068b3fc(0x6c);
  *(long *)(param_1 + 0x60) = (long)puVar3 + 0x6c;
  *puVar3 = 0xffffffffffffffff;
  puVar3[2] = uVar2;
  puVar3[1] = uVar1;
  puVar3[3] = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined8 *)((long)puVar3 + 0x24) = 0xffffffffffffffff;
  *(undefined8 *)((long)puVar3 + 0x34) = uVar2;
  *(undefined8 *)((long)puVar3 + 0x2c) = uVar1;
  *(undefined8 *)((long)puVar3 + 0x3c) = 0;
  *(undefined4 *)((long)puVar3 + 0x44) = 0;
  puVar3[9] = 0xffffffffffffffff;
  puVar3[0xb] = uVar2;
  puVar3[10] = uVar1;
  puVar3[0xc] = 0;
  *(undefined4 *)(puVar3 + 0xd) = 0;
  *(undefined8 **)(param_1 + 0x50) = puVar3;
  *(long *)(param_1 + 0x58) = (long)puVar3 + 0x6c;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x3d888889;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x84) = 0xffffffffffffffff;
  return;
}


// ==== 016143b8  FUN_016143b8  size=2484

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016143b8(long *param_1)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 uVar17;
  
  uVar5 = DAT_00418d40;
  uVar4 = _UNK_00416658;
  uVar3 = _DAT_00416650;
  uVar17 = _UNK_00415c78;
  uVar11 = _DAT_00415c70;
  puVar15 = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)param_1[1];
  lVar8 = (long)puVar6 - (long)puVar15 >> 3;
  lVar16 = lVar8 * 0x6db6db6db6db6db7;
  uVar14 = 0x492492492492492;
  iVar2 = (int)lVar16 + -1;
  if (puVar6 < (undefined8 *)param_1[2]) {
    *(undefined4 *)(puVar6 + 6) = 0;
    *(int *)((long)puVar6 + 0x34) = iVar2;
    puVar13 = puVar6 + 7;
    *puVar6 = &DAT_0039577a;
    puVar6[2] = uVar4;
    puVar6[1] = uVar3;
    puVar6[4] = uVar17;
    puVar6[3] = uVar11;
    puVar6[5] = uVar5;
    param_1[1] = (long)puVar13;
  }
  else {
    uVar1 = lVar16 + 1;
    if (0x492492492492492 < uVar1) goto LAB_01614d58;
    lVar16 = param_1[2] - (long)puVar15 >> 3;
    uVar9 = lVar16 * -0x2492492492492492;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0x249249249249248 < (ulong)(lVar16 * 0x6db6db6db6db6db7)) {
      uVar1 = uVar14;
    }
    if (uVar1 == 0) {
      lVar16 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) goto LAB_01614d60;
      lVar16 = FUN_0068b3fc(uVar1 * 0x38);
    }
    uVar11 = _DAT_00416650;
    puVar7 = (undefined8 *)(lVar16 + lVar8 * 8);
    puVar7[2] = _UNK_00416658;
    puVar7[1] = uVar11;
    uVar11 = _DAT_00415c70;
    puVar7[4] = _UNK_00415c78;
    puVar7[3] = uVar11;
    uVar11 = DAT_00418d40;
    *(undefined4 *)(puVar7 + 6) = 0;
    *(int *)((long)puVar7 + 0x34) = iVar2;
    puVar13 = puVar7 + 7;
    *puVar7 = &DAT_0039577a;
    puVar7[5] = uVar11;
    if (puVar6 != puVar15) {
      lVar8 = 0;
      do {
        uVar17 = *(undefined8 *)((long)puVar6 + lVar8 + -0x30);
        uVar11 = *(undefined8 *)((long)puVar6 + lVar8 + -0x38);
        lVar10 = lVar8 + -0x38;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x28) =
             *(undefined8 *)((long)puVar6 + lVar8 + -0x28);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x30) = uVar17;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x38) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar6 + lVar8 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x18) =
             *(undefined8 *)((long)puVar6 + lVar8 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x20) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar6 + lVar8 + -0x10);
        *(undefined4 *)((long)puVar7 + lVar8 + -8) = *(undefined4 *)((long)puVar6 + lVar8 + -8);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x10) = uVar11;
        *(undefined4 *)((long)puVar7 + lVar8 + -4) = *(undefined4 *)((long)puVar6 + lVar8 + -4);
        lVar8 = lVar10;
      } while ((long)puVar15 - (long)puVar6 != lVar10);
      puVar6 = (undefined8 *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar10);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar13;
    param_1[2] = lVar16 + uVar1 * 0x38;
    if (puVar6 != (undefined8 *)0x0) {
      free(puVar6);
      puVar13 = (undefined8 *)param_1[1];
    }
  }
  puVar15 = (undefined8 *)*param_1;
  lVar8 = (long)puVar13 - (long)puVar15 >> 3;
  lVar16 = lVar8 * 0x6db6db6db6db6db7;
  iVar12 = (int)lVar16;
  iVar2 = iVar12 + -1;
  *(int *)((long)param_1 + 0x7c) = iVar12;
  uVar5 = DAT_00418dc8;
  uVar4 = _UNK_00416658;
  uVar3 = _DAT_00416650;
  uVar17 = _UNK_00415c78;
  uVar11 = _DAT_00415c70;
  if (puVar13 < (undefined8 *)param_1[2]) {
    *(undefined4 *)(puVar13 + 6) = 0;
    *(int *)((long)puVar13 + 0x34) = iVar2;
    puVar6 = puVar13 + 7;
    *puVar13 = "clavicle";
    puVar13[2] = uVar4;
    puVar13[1] = uVar3;
    puVar13[4] = uVar17;
    puVar13[3] = uVar11;
    puVar13[5] = uVar5;
    param_1[1] = (long)puVar6;
  }
  else {
    uVar1 = lVar16 + 1;
    if (0x492492492492492 < uVar1) goto LAB_01614d58;
    lVar16 = param_1[2] - (long)puVar15 >> 3;
    uVar9 = lVar16 * -0x2492492492492492;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0x249249249249248 < (ulong)(lVar16 * 0x6db6db6db6db6db7)) {
      uVar1 = uVar14;
    }
    if (uVar1 == 0) {
      lVar16 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) goto LAB_01614d60;
      lVar16 = FUN_0068b3fc(uVar1 * 0x38);
    }
    uVar11 = _DAT_00416650;
    puVar7 = (undefined8 *)(lVar16 + lVar8 * 8);
    puVar7[2] = _UNK_00416658;
    puVar7[1] = uVar11;
    uVar11 = _DAT_00415c70;
    puVar7[4] = _UNK_00415c78;
    puVar7[3] = uVar11;
    uVar11 = DAT_00418dc8;
    *(undefined4 *)(puVar7 + 6) = 0;
    *(int *)((long)puVar7 + 0x34) = iVar2;
    puVar6 = puVar7 + 7;
    *puVar7 = "clavicle";
    puVar7[5] = uVar11;
    if (puVar13 != puVar15) {
      lVar8 = 0;
      do {
        uVar17 = *(undefined8 *)((long)puVar13 + lVar8 + -0x30);
        uVar11 = *(undefined8 *)((long)puVar13 + lVar8 + -0x38);
        lVar10 = lVar8 + -0x38;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x28) =
             *(undefined8 *)((long)puVar13 + lVar8 + -0x28);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x30) = uVar17;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x38) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar13 + lVar8 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x18) =
             *(undefined8 *)((long)puVar13 + lVar8 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x20) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar13 + lVar8 + -0x10);
        *(undefined4 *)((long)puVar7 + lVar8 + -8) = *(undefined4 *)((long)puVar13 + lVar8 + -8);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x10) = uVar11;
        *(undefined4 *)((long)puVar7 + lVar8 + -4) = *(undefined4 *)((long)puVar13 + lVar8 + -4);
        lVar8 = lVar10;
      } while ((long)puVar15 - (long)puVar13 != lVar10);
      puVar13 = (undefined8 *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar10);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar6;
    param_1[2] = lVar16 + uVar1 * 0x38;
    if (puVar13 != (undefined8 *)0x0) {
      free(puVar13);
      puVar6 = (undefined8 *)param_1[1];
    }
  }
  puVar15 = (undefined8 *)*param_1;
  lVar8 = (long)puVar6 - (long)puVar15 >> 3;
  lVar16 = lVar8 * 0x6db6db6db6db6db7;
  iVar12 = (int)lVar16;
  iVar2 = iVar12 + -1;
  *(int *)(param_1 + 0x10) = iVar12;
  uVar11 = _DAT_0040ed00;
  if (puVar6 < (undefined8 *)param_1[2]) {
    puVar6[2] = _UNK_0040ed08;
    puVar6[1] = uVar11;
    uVar17 = _UNK_00415c78;
    uVar11 = _DAT_00415c70;
    *puVar6 = "shoulder";
    puVar6[4] = uVar17;
    puVar6[3] = uVar11;
    uVar11 = DAT_00419130;
    puVar13 = puVar6 + 7;
    *(undefined4 *)(puVar6 + 6) = 0x3caed139;
    *(int *)((long)puVar6 + 0x34) = iVar2;
    puVar6[5] = uVar11;
    param_1[1] = (long)puVar13;
  }
  else {
    uVar1 = lVar16 + 1;
    if (0x492492492492492 < uVar1) goto LAB_01614d58;
    lVar16 = param_1[2] - (long)puVar15 >> 3;
    uVar9 = lVar16 * -0x2492492492492492;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0x249249249249248 < (ulong)(lVar16 * 0x6db6db6db6db6db7)) {
      uVar1 = uVar14;
    }
    if (uVar1 == 0) {
      lVar16 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) goto LAB_01614d60;
      lVar16 = FUN_0068b3fc(uVar1 * 0x38);
    }
    uVar11 = _DAT_0040ed00;
    puVar7 = (undefined8 *)(lVar16 + lVar8 * 8);
    puVar7[2] = _UNK_0040ed08;
    puVar7[1] = uVar11;
    uVar11 = _DAT_00415c70;
    puVar7[4] = _UNK_00415c78;
    puVar7[3] = uVar11;
    uVar11 = DAT_00419130;
    puVar13 = puVar7 + 7;
    *puVar7 = "shoulder";
    *(undefined4 *)(puVar7 + 6) = 0x3caed139;
    *(int *)((long)puVar7 + 0x34) = iVar2;
    puVar7[5] = uVar11;
    if (puVar6 != puVar15) {
      lVar8 = 0;
      do {
        uVar17 = *(undefined8 *)((long)puVar6 + lVar8 + -0x30);
        uVar11 = *(undefined8 *)((long)puVar6 + lVar8 + -0x38);
        lVar10 = lVar8 + -0x38;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x28) =
             *(undefined8 *)((long)puVar6 + lVar8 + -0x28);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x30) = uVar17;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x38) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar6 + lVar8 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x18) =
             *(undefined8 *)((long)puVar6 + lVar8 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x20) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar6 + lVar8 + -0x10);
        *(undefined4 *)((long)puVar7 + lVar8 + -8) = *(undefined4 *)((long)puVar6 + lVar8 + -8);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x10) = uVar11;
        *(undefined4 *)((long)puVar7 + lVar8 + -4) = *(undefined4 *)((long)puVar6 + lVar8 + -4);
        lVar8 = lVar10;
      } while ((long)puVar15 - (long)puVar6 != lVar10);
      puVar6 = (undefined8 *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar10);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar13;
    param_1[2] = lVar16 + uVar1 * 0x38;
    if (puVar6 != (undefined8 *)0x0) {
      free(puVar6);
      puVar13 = (undefined8 *)param_1[1];
    }
  }
  puVar15 = (undefined8 *)*param_1;
  lVar8 = (long)puVar13 - (long)puVar15 >> 3;
  lVar16 = lVar8 * 0x6db6db6db6db6db7;
  iVar12 = (int)lVar16;
  iVar2 = iVar12 + -1;
  *(int *)((long)param_1 + 0x84) = iVar12;
  uVar4 = _UNK_00416a08;
  uVar3 = _DAT_00416a00;
  uVar17 = _UNK_00415c78;
  uVar11 = _DAT_00415c70;
  if (puVar13 < (undefined8 *)param_1[2]) {
    puVar6 = puVar13 + 7;
    puVar13[5] = 0;
    *puVar13 = "elbow";
    *(undefined4 *)(puVar13 + 6) = 0xbe51b717;
    *(int *)((long)puVar13 + 0x34) = iVar2;
    puVar13[2] = uVar4;
    puVar13[1] = uVar3;
    puVar13[4] = uVar17;
    puVar13[3] = uVar11;
    param_1[1] = (long)puVar6;
  }
  else {
    uVar1 = lVar16 + 1;
    if (0x492492492492492 < uVar1) goto LAB_01614d58;
    lVar16 = param_1[2] - (long)puVar15 >> 3;
    uVar9 = lVar16 * -0x2492492492492492;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0x249249249249248 < (ulong)(lVar16 * 0x6db6db6db6db6db7)) {
      uVar1 = uVar14;
    }
    if (uVar1 == 0) {
      lVar16 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) goto LAB_01614d60;
      lVar16 = FUN_0068b3fc(uVar1 * 0x38);
    }
    uVar11 = _DAT_00416a00;
    puVar7 = (undefined8 *)(lVar16 + lVar8 * 8);
    puVar7[2] = _UNK_00416a08;
    puVar7[1] = uVar11;
    uVar17 = _UNK_00415c78;
    uVar11 = _DAT_00415c70;
    puVar6 = puVar7 + 7;
    *puVar7 = "elbow";
    puVar7[5] = 0;
    *(undefined4 *)(puVar7 + 6) = 0xbe51b717;
    *(int *)((long)puVar7 + 0x34) = iVar2;
    puVar7[4] = uVar17;
    puVar7[3] = uVar11;
    if (puVar13 != puVar15) {
      lVar8 = 0;
      do {
        uVar17 = *(undefined8 *)((long)puVar13 + lVar8 + -0x30);
        uVar11 = *(undefined8 *)((long)puVar13 + lVar8 + -0x38);
        lVar10 = lVar8 + -0x38;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x28) =
             *(undefined8 *)((long)puVar13 + lVar8 + -0x28);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x30) = uVar17;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x38) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar13 + lVar8 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x18) =
             *(undefined8 *)((long)puVar13 + lVar8 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x20) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar13 + lVar8 + -0x10);
        *(undefined4 *)((long)puVar7 + lVar8 + -8) = *(undefined4 *)((long)puVar13 + lVar8 + -8);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x10) = uVar11;
        *(undefined4 *)((long)puVar7 + lVar8 + -4) = *(undefined4 *)((long)puVar13 + lVar8 + -4);
        lVar8 = lVar10;
      } while ((long)puVar15 - (long)puVar13 != lVar10);
      puVar13 = (undefined8 *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar10);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar6;
    param_1[2] = lVar16 + uVar1 * 0x38;
    if (puVar13 != (undefined8 *)0x0) {
      free(puVar13);
      puVar6 = (undefined8 *)param_1[1];
    }
  }
  puVar15 = (undefined8 *)*param_1;
  lVar8 = (long)puVar6 - (long)puVar15 >> 3;
  lVar16 = lVar8 * 0x6db6db6db6db6db7;
  iVar12 = (int)lVar16;
  iVar2 = iVar12 + -1;
  *(int *)(param_1 + 0x11) = iVar12;
  uVar4 = _UNK_00416c68;
  uVar3 = _DAT_00416c60;
  uVar17 = _UNK_00415c78;
  uVar11 = _DAT_00415c70;
  if (puVar6 < (undefined8 *)param_1[2]) {
    puVar13 = puVar6 + 7;
    puVar6[5] = 0;
    *puVar6 = "wrist";
    *(undefined4 *)(puVar6 + 6) = 0xbd9c0ebf;
    *(int *)((long)puVar6 + 0x34) = iVar2;
    puVar6[2] = uVar4;
    puVar6[1] = uVar3;
    puVar6[4] = uVar17;
    puVar6[3] = uVar11;
    param_1[1] = (long)puVar13;
  }
  else {
    uVar1 = lVar16 + 1;
    if (0x492492492492492 < uVar1) goto LAB_01614d58;
    lVar16 = param_1[2] - (long)puVar15 >> 3;
    uVar9 = lVar16 * -0x2492492492492492;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0x249249249249248 < (ulong)(lVar16 * 0x6db6db6db6db6db7)) {
      uVar1 = uVar14;
    }
    if (uVar1 == 0) {
      lVar16 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) goto LAB_01614d60;
      lVar16 = FUN_0068b3fc(uVar1 * 0x38);
    }
    uVar11 = _DAT_00416c60;
    puVar7 = (undefined8 *)(lVar16 + lVar8 * 8);
    puVar7[2] = _UNK_00416c68;
    puVar7[1] = uVar11;
    uVar17 = _UNK_00415c78;
    uVar11 = _DAT_00415c70;
    puVar13 = puVar7 + 7;
    *puVar7 = "wrist";
    puVar7[5] = 0;
    *(undefined4 *)(puVar7 + 6) = 0xbd9c0ebf;
    *(int *)((long)puVar7 + 0x34) = iVar2;
    puVar7[4] = uVar17;
    puVar7[3] = uVar11;
    if (puVar6 != puVar15) {
      lVar8 = 0;
      do {
        uVar17 = *(undefined8 *)((long)puVar6 + lVar8 + -0x30);
        uVar11 = *(undefined8 *)((long)puVar6 + lVar8 + -0x38);
        lVar10 = lVar8 + -0x38;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x28) =
             *(undefined8 *)((long)puVar6 + lVar8 + -0x28);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x30) = uVar17;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x38) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar6 + lVar8 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x18) =
             *(undefined8 *)((long)puVar6 + lVar8 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x20) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar6 + lVar8 + -0x10);
        *(undefined4 *)((long)puVar7 + lVar8 + -8) = *(undefined4 *)((long)puVar6 + lVar8 + -8);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x10) = uVar11;
        *(undefined4 *)((long)puVar7 + lVar8 + -4) = *(undefined4 *)((long)puVar6 + lVar8 + -4);
        lVar8 = lVar10;
      } while ((long)puVar15 - (long)puVar6 != lVar10);
      puVar6 = (undefined8 *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar10);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar13;
    param_1[2] = lVar16 + uVar1 * 0x38;
    if (puVar6 != (undefined8 *)0x0) {
      free(puVar6);
      puVar13 = (undefined8 *)param_1[1];
    }
  }
  uVar11 = _DAT_00416c60;
  puVar15 = (undefined8 *)*param_1;
  lVar8 = (long)puVar13 - (long)puVar15 >> 3;
  lVar16 = lVar8 * 0x6db6db6db6db6db7;
  iVar2 = (int)lVar16 + -1;
  if (puVar13 < (undefined8 *)param_1[2]) {
    puVar13[2] = _UNK_00416c68;
    puVar13[1] = uVar11;
    uVar17 = _UNK_00415c78;
    uVar11 = _DAT_00415c70;
    *puVar13 = "hand";
    puVar13[4] = uVar17;
    puVar13[3] = uVar11;
    uVar11 = DAT_00417e80;
    puVar6 = puVar13 + 7;
    *(undefined4 *)(puVar13 + 6) = 0xbd1c0ebf;
    *(int *)((long)puVar13 + 0x34) = iVar2;
    puVar13[5] = uVar11;
    param_1[1] = (long)puVar6;
  }
  else {
    uVar1 = lVar16 + 1;
    if (0x492492492492492 < uVar1) {
LAB_01614d58:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar16 = param_1[2] - (long)puVar15 >> 3;
    uVar9 = lVar16 * -0x2492492492492492;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0x249249249249248 < (ulong)(lVar16 * 0x6db6db6db6db6db7)) {
      uVar1 = uVar14;
    }
    if (uVar1 == 0) {
      lVar16 = 0;
    }
    else {
      if (0x492492492492492 < uVar1) {
LAB_01614d60:
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar16 = FUN_0068b3fc(uVar1 * 0x38);
    }
    uVar11 = _DAT_00416c60;
    puVar7 = (undefined8 *)(lVar16 + lVar8 * 8);
    puVar7[2] = _UNK_00416c68;
    puVar7[1] = uVar11;
    uVar11 = _DAT_00415c70;
    puVar7[4] = _UNK_00415c78;
    puVar7[3] = uVar11;
    uVar11 = DAT_00417e80;
    puVar6 = puVar7 + 7;
    *puVar7 = "hand";
    *(undefined4 *)(puVar7 + 6) = 0xbd1c0ebf;
    *(int *)((long)puVar7 + 0x34) = iVar2;
    puVar7[5] = uVar11;
    if (puVar13 != puVar15) {
      lVar8 = 0;
      do {
        uVar17 = *(undefined8 *)((long)puVar13 + lVar8 + -0x30);
        uVar11 = *(undefined8 *)((long)puVar13 + lVar8 + -0x38);
        lVar10 = lVar8 + -0x38;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x28) =
             *(undefined8 *)((long)puVar13 + lVar8 + -0x28);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x30) = uVar17;
        *(undefined8 *)((long)puVar7 + lVar8 + -0x38) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar13 + lVar8 + -0x20);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x18) =
             *(undefined8 *)((long)puVar13 + lVar8 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x20) = uVar11;
        uVar11 = *(undefined8 *)((long)puVar13 + lVar8 + -0x10);
        *(undefined4 *)((long)puVar7 + lVar8 + -8) = *(undefined4 *)((long)puVar13 + lVar8 + -8);
        *(undefined8 *)((long)puVar7 + lVar8 + -0x10) = uVar11;
        *(undefined4 *)((long)puVar7 + lVar8 + -4) = *(undefined4 *)((long)puVar13 + lVar8 + -4);
        lVar8 = lVar10;
      } while ((long)puVar15 - (long)puVar13 != lVar10);
      puVar13 = (undefined8 *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar10);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar6;
    param_1[2] = lVar16 + uVar1 * 0x38;
    if (puVar13 != (undefined8 *)0x0) {
      free(puVar13);
      puVar6 = (undefined8 *)param_1[1];
    }
  }
  FUN_01615774(param_1 + 7,*param_1,puVar6);
  return;
}


// ==== 01615774  FUN_01615774  size=488

void FUN_01615774(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  size_t __n;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  void *__dest;
  ulong uVar10;
  undefined8 uVar11;
  
  lVar5 = param_1[2];
  __dest = (void *)*param_1;
  uVar10 = ((long)param_3 - (long)param_2 >> 3) * 0x6db6db6db6db6db7;
  lVar7 = lVar5 - (long)__dest >> 3;
  if (uVar10 < (ulong)(lVar7 * 0x6db6db6db6db6db7) || uVar10 + lVar7 * -0x6db6db6db6db6db7 == 0) {
    lVar5 = param_1[1] - (long)__dest >> 3;
    puVar4 = (undefined8 *)((long)param_2 + (param_1[1] - (long)__dest));
    puVar1 = puVar4;
    if (uVar10 < (ulong)(lVar5 * 0x6db6db6db6db6db7) || uVar10 + lVar5 * -0x6db6db6db6db6db7 == 0) {
      puVar1 = param_3;
    }
    __n = (long)puVar1 - (long)param_2;
    if (__n != 0) {
      memmove(__dest,param_2,__n);
    }
    if (uVar10 < (ulong)(lVar5 * 0x6db6db6db6db6db7) || uVar10 + lVar5 * -0x6db6db6db6db6db7 == 0) {
      puVar6 = (undefined8 *)((long)__dest + __n);
    }
    else {
      puVar6 = (undefined8 *)param_1[1];
      while (puVar1 != param_3) {
        uVar11 = puVar4[1];
        uVar9 = *puVar4;
        puVar6[2] = puVar4[2];
        puVar6[1] = uVar11;
        *puVar6 = uVar9;
        uVar9 = puVar4[3];
        puVar6[4] = puVar4[4];
        puVar6[3] = uVar9;
        uVar9 = puVar4[5];
        *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(puVar4 + 6);
        puVar6[5] = uVar9;
        *(undefined4 *)((long)puVar6 + 0x34) = *(undefined4 *)((long)puVar4 + 0x34);
        puVar6 = puVar6 + 7;
        puVar4 = puVar4 + 7;
        puVar1 = puVar4;
      }
    }
    param_1[1] = (long)puVar6;
    return;
  }
  if (__dest != (void *)0x0) {
    param_1[1] = (long)__dest;
    free(__dest);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar10 < 0x492492492492493) {
    uVar8 = (lVar5 >> 3) * -0x2492492492492492;
    if (uVar10 <= uVar8) {
      uVar10 = uVar8;
    }
    if (0x249249249249248 < (ulong)((lVar5 >> 3) * 0x6db6db6db6db6db7)) {
      uVar10 = 0x492492492492492;
    }
    if (uVar10 < 0x492492492492493) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar10 * 0x38);
      *param_1 = (long)puVar4;
      param_1[1] = (long)puVar4;
      param_1[2] = (long)(puVar4 + uVar10 * 7);
      if (param_2 != param_3) {
        do {
          uVar11 = param_2[1];
          uVar9 = *param_2;
          puVar4[2] = param_2[2];
          puVar4[1] = uVar11;
          *puVar4 = uVar9;
          uVar9 = param_2[3];
          puVar4[4] = param_2[4];
          puVar4[3] = uVar9;
          uVar2 = *(undefined4 *)(param_2 + 6);
          uVar3 = *(undefined4 *)((long)param_2 + 0x34);
          puVar4[5] = param_2[5];
          param_2 = param_2 + 7;
          *(undefined4 *)(puVar4 + 6) = uVar2;
          *(undefined4 *)((long)puVar4 + 0x34) = uVar3;
          puVar4 = puVar4 + 7;
        } while (param_2 != param_3);
      }
      param_1[1] = (long)puVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 01615e2c  FUN_01615e2c  size=12

void FUN_01615e2c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 016176e4  FUN_016176e4  size=3244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016176e4(long param_1,long param_2,double *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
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
  double dVar31;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double dStack_100;
  double dStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  dVar15 = *(double *)(param_1 + 0x40);
  dVar14 = *(double *)(param_1 + 0x38);
  dVar18 = *(double *)(param_2 + 0x20);
  dVar11 = *(double *)(param_2 + 0x28);
  dVar16 = *(double *)(param_2 + 0x10);
  dVar10 = *(double *)(param_2 + 0x18);
  dVar12 = *(double *)(param_1 + 0x48);
  dStack_c8 = dVar16 * 0.0;
  dVar24 = dVar10 * 0.0;
  dVar25 = dVar18 * 0.0;
  dVar13 = dVar11 * 0.0;
  dVar28 = dVar12 * dVar10 - dVar18 * dVar15;
  dVar31 = dVar18 * dVar14 - dVar16 * dVar12;
  dStack_b8 = ((dVar11 - dStack_c8) - dVar24) - dVar25;
  local_c0 = (dStack_c8 + dVar13 + dVar18) - dVar24;
  local_d0 = (dVar16 + dVar13 + dVar24) - dVar25;
  dStack_c8 = (dVar13 + dVar10 + dVar25) - dStack_c8;
  dVar24 = dVar16 * dVar15 - dVar10 * dVar14;
  dVar28 = dVar28 + dVar28;
  dVar31 = dVar31 + dVar31;
  dVar24 = dVar24 + dVar24;
  dVar13 = SQRT(local_c0 * local_c0 + local_d0 * local_d0 +
                dStack_b8 * dStack_b8 + dStack_c8 * dStack_c8);
  local_d0 = local_d0 / dVar13;
  dStack_c8 = dStack_c8 / dVar13;
  local_c0 = local_c0 / dVar13;
  dStack_b8 = dStack_b8 / dVar13;
  local_b0 = *(double *)(param_2 + 0x30) +
             dVar14 + dVar28 * dVar11 + (dVar10 * dVar24 - dVar18 * dVar31);
  dStack_a8 = *(double *)(param_2 + 0x38) +
              dVar15 + dVar31 * dVar11 + (dVar18 * dVar28 - dVar24 * dVar16);
  local_a0 = *(double *)(param_2 + 0x40) +
             dVar12 + dVar24 * dVar11 + (dVar16 * dVar31 - dVar10 * dVar28);
  bVar5 = FUN_016187a4(*(undefined8 *)(param_1 + 0xf0),&local_d0,param_1 + 0x100);
  *(byte *)(param_1 + 0xf9) = bVar5 & 1;
  *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) | bVar5 & 1;
  *(double *)(param_1 + 0x128) = dStack_a8;
  *(double *)(param_1 + 0x120) = local_b0;
  *(double *)(param_1 + 0x130) = local_a0;
  bVar5 = FUN_016187a4(*(undefined8 *)(param_1 + 0xa0),param_3 + 2,param_1 + 0xb0);
  *(byte *)(param_1 + 0xa9) = bVar5 & 1;
  *(byte *)(param_1 + 0xa8) = *(byte *)(param_1 + 0xa8) | bVar5 & 1;
  dVar10 = param_3[6];
  *(double *)(param_1 + 0xd8) = param_3[7];
  *(double *)(param_1 + 0xd0) = dVar10;
  *(double *)(param_1 + 0xe0) = param_3[8];
  if (*(char *)(param_1 + 0xf9) == '\0') {
    if ((PTR_PTR_019a6b20[0x10] & 0xe) == 0) goto LAB_01617b30;
    if (((DAT_01a3dad0 & 1) == 0) && (iVar7 = FUN_0192134c(&DAT_01a3dad0), iVar7 != 0)) {
      DAT_01a3daf0 = 0;
      DAT_01a3dae8 = _UNK_00415558;
      DAT_01a3dae0 = _DAT_00415550;
      FUN_01921464(&DAT_01a3dad0);
    }
    lVar8 = FUN_018f5418();
    lVar4 = DAT_01a3dae0;
    if ((DAT_01a3dae0 <= lVar8) &&
       (lVar8 = FUN_0192a4f0(DAT_01a3dae0,DAT_01a3dae8 + lVar8), lVar8 == lVar4)) {
      uVar6 = FUN_0192a640(0,&DAT_01a3daf0);
      FUN_006bebd8(PTR_PTR_019a6b20,2,"{}Not able to update HMD\'s X-yaw (X is almost vertical)",
                   0x37,uVar6);
      goto LAB_01617b30;
    }
    puVar9 = &DAT_01a3daf0;
  }
  else {
    if ((bVar5 & 1) != 0) {
      local_d0 = *param_3;
      dStack_98 = *(double *)(param_1 + 0x108);
      local_a0 = *(double *)(param_1 + 0x100);
      dStack_88 = *(double *)(param_1 + 0x118);
      local_90 = *(double *)(param_1 + 0x110);
      dStack_b8 = *(double *)(param_1 + 0xb8);
      local_c0 = *(double *)(param_1 + 0xb0);
      dStack_a8 = *(double *)(param_1 + 200);
      local_b0 = *(double *)(param_1 + 0xc0);
      FUN_01618390(param_1 + 400,&local_d0);
      dVar10 = DAT_004188a8;
      if (*(char *)(param_1 + 0x220) == '\0') {
        if (*(char *)(param_1 + 0x58) == '\0') {
          bVar5 = FUN_016187a4(*(undefined8 *)(param_1 + 0x50),param_1 + 0x100,param_1 + 0x60);
          *(byte *)(param_1 + 0x59) = bVar5 & 1;
          *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x128);
          *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x120);
          *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x130);
          *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | bVar5 & 1;
          if (2 < (*(uint *)(PTR_PTR_019a6b20 + 0x10) & 0xf)) {
            thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6b20,
                               *(undefined8 *)(PTR_PTR_019a6b20 + 8),"initializing torsoYaw_",0x16);
          }
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x240);
        if (((1 < iVar7) && (iVar1 = *(int *)(param_1 + 600), 1 < iVar1)) &&
           (iVar2 = *(int *)(param_1 + 0x270), 1 < iVar2)) {
          dVar14 = -*(double *)(param_1 + 0x110);
          dVar15 = *(double *)(param_1 + 0x118);
          dVar29 = *(double *)(param_1 + 0x268);
          dVar18 = *(double *)(param_1 + 0x108);
          dVar12 = *(double *)(param_1 + 0x100);
          dVar28 = *(double *)(param_1 + 0x260);
          dVar23 = (*(double *)(param_1 + 0x248) -
                   (*(double *)(param_1 + 0x250) * *(double *)(param_1 + 0x250)) / (double)iVar1) /
                   (double)(iVar1 + -1);
          dVar16 = *(double *)(param_1 + 0x70);
          dVar24 = *(double *)(param_1 + 0x78);
          dVar25 = *(double *)(param_1 + 0x60);
          dVar21 = *(double *)(param_1 + 0x68);
          dVar11 = SQRT(dVar14 * dVar14 + dVar12 * dVar12 + dVar15 * dVar15 + dVar18 * dVar18);
          dVar22 = (*(double *)(param_1 + 0x230) -
                   (*(double *)(param_1 + 0x238) * *(double *)(param_1 + 0x238)) / (double)iVar7) /
                   (double)(iVar7 + -1);
          dVar13 = -dVar12 / dVar11;
          dVar18 = -dVar18 / dVar11;
          dVar14 = dVar14 / dVar11;
          dVar15 = dVar15 / dVar11;
          dVar12 = ((dVar24 * dVar15 - dVar25 * dVar13) - dVar21 * dVar18) - dVar16 * dVar14;
          dVar17 = (dVar16 * dVar15 + dVar24 * dVar14 + dVar21 * dVar13) - dVar25 * dVar18;
          dVar31 = (dVar25 * dVar15 + dVar24 * dVar13 + dVar16 * dVar18) - dVar21 * dVar14;
          dVar14 = (dVar21 * dVar15 + dVar24 * dVar18 + dVar25 * dVar14) - dVar16 * dVar13;
          dVar11 = SQRT(dVar17 * dVar17 + dVar31 * dVar31 + dVar12 * dVar12 + dVar14 * dVar14);
          dVar12 = dVar12 / dVar11;
          dVar11 = (dVar17 / dVar11) * (dVar17 / dVar11) +
                   (dVar31 / dVar11) * (dVar31 / dVar11) + (dVar14 / dVar11) * (dVar14 / dVar11);
          if (DAT_004188a8 <= dVar11) {
            dVar11 = SQRT(dVar11);
            if (DAT_00418830 <= ABS(dVar12)) {
              dVar14 = atan(dVar11 / dVar12);
              dVar14 = dVar14 + dVar14;
            }
            else {
              dVar14 = DAT_00418458;
              if (0.0 < dVar12) {
                dVar14 = DAT_00417e90;
              }
            }
            dVar12 = dVar11 * (dVar14 / dVar11);
          }
          else {
            dVar12 = (dVar11 + dVar11) / dVar12;
          }
          dVar13 = dStack_a8;
          dVar15 = local_b0;
          dVar14 = dStack_b8;
          dVar11 = local_c0;
          dVar31 = *(double *)(param_1 + 0x68);
          dVar27 = *(double *)(param_1 + 0x60);
          dVar18 = *(double *)(param_1 + 0x78);
          dVar30 = *(double *)(param_1 + 0x70);
          dVar17 = SQRT(dVar23 * dVar23);
          if (*(double *)(param_1 + 0x28) <=
              (dVar28 - (dVar29 * dVar29) / (double)iVar2) / (double)(iVar2 + -1)) {
            dVar28 = *(double *)(param_1 + 0x18);
            if ((dVar28 <= ABS(dVar12)) && (*(double *)(param_1 + 0x20) <= dVar22)) {
              dVar17 = dVar17 / (SQRT(dVar22 * dVar22) + dVar17);
              dVar29 = -local_b0;
              dVar12 = -local_c0;
              dVar22 = -dStack_b8;
              dVar23 = SQRT(dVar29 * dVar29 + dVar12 * dVar12 +
                            dStack_a8 * dStack_a8 + dVar22 * dVar22);
              dVar12 = dVar12 / dVar23;
              dVar22 = dVar22 / dVar23;
              dVar29 = dVar29 / dVar23;
              dVar23 = dStack_a8 / dVar23;
              dVar19 = ((dStack_88 * dVar23 - local_a0 * dVar12) - dStack_98 * dVar22) -
                       local_90 * dVar29;
              dVar26 = (local_90 * dVar23 + dStack_88 * dVar29 + dStack_98 * dVar12) -
                       local_a0 * dVar22;
              dVar20 = (local_a0 * dVar23 + dStack_88 * dVar12 + local_90 * dVar22) -
                       dStack_98 * dVar29;
              dVar22 = (dStack_98 * dVar23 + dStack_88 * dVar22 + local_a0 * dVar29) -
                       local_90 * dVar12;
              dVar12 = SQRT(dVar26 * dVar26 + dVar20 * dVar20 + dVar19 * dVar19 + dVar22 * dVar22);
              dVar20 = dVar20 / dVar12;
              dVar22 = dVar22 / dVar12;
              dVar26 = dVar26 / dVar12;
              dVar19 = dVar19 / dVar12;
              dVar12 = dVar26 * dVar26 + dVar20 * dVar20 + dVar22 * dVar22;
              if (dVar10 <= dVar12) {
                if (DAT_00418830 <= ABS(dVar19)) {
                  dVar23 = atan(SQRT(dVar12) / dVar19);
                  dVar23 = dVar23 + dVar23;
                }
                else {
                  dVar23 = DAT_00418458;
                  if (0.0 < dVar19) {
                    dVar23 = DAT_00417e90;
                  }
                }
                dVar23 = dVar23 / SQRT(dVar12);
              }
              else {
                dVar23 = 2.0 / dVar19 + (dVar12 * -0.6666666666666666) / (dVar19 * dVar19 * dVar19);
              }
              dVar29 = dVar20 * dVar23 * dVar17;
              dVar22 = dVar22 * dVar23 * dVar17;
              dVar17 = dVar17 * dVar26 * dVar23;
              dVar12 = dVar29 * dVar29 + dVar22 * dVar22 + dVar17 * dVar17;
              if (dVar10 <= dVar12) {
                sincos(SQRT(dVar12) * 0.5,&dStack_118,&local_120);
                dStack_118 = dStack_118 / SQRT(dVar12);
              }
              else {
                dStack_118 = dVar12 * -0.020833333333333332 + 0.5 +
                             dVar12 * dVar12 * 0.00026041666666666666;
                local_120 = dVar12 * -0.125 + 1.0 + dVar12 * dVar12 * 0.0026041666666666665;
              }
              dVar29 = dStack_118 * dVar29;
              dVar22 = dStack_118 * dVar22;
              dVar17 = dVar17 * dStack_118;
              dVar25 = -dVar25;
              dVar21 = -dVar21;
              dVar16 = -dVar16;
              dVar23 = ((dVar13 * local_120 - dVar11 * dVar29) - dVar22 * dVar14) - dVar17 * dVar15;
              dVar12 = (dVar13 * dVar17 + local_120 * dVar15 + dVar22 * dVar11) - dVar29 * dVar14;
              dVar26 = (dVar13 * dVar29 + local_120 * dVar11 + dVar17 * dVar14) - dVar22 * dVar15;
              dVar11 = (dVar13 * dVar22 + local_120 * dVar14 + dVar29 * dVar15) - dVar17 * dVar11;
              dVar14 = SQRT(dVar16 * dVar16 + dVar25 * dVar25 + dVar24 * dVar24 + dVar21 * dVar21);
              dVar15 = SQRT(dVar12 * dVar12 + dVar26 * dVar26 + dVar23 * dVar23 + dVar11 * dVar11);
              dVar25 = dVar25 / dVar14;
              dVar21 = dVar21 / dVar14;
              dVar16 = dVar16 / dVar14;
              dVar24 = dVar24 / dVar14;
              dVar26 = dVar26 / dVar15;
              dVar11 = dVar11 / dVar15;
              dVar12 = dVar12 / dVar15;
              dVar23 = dVar23 / dVar15;
              dVar15 = ((dVar24 * dVar23 - dVar25 * dVar26) - dVar21 * dVar11) - dVar16 * dVar12;
              dVar13 = (dVar24 * dVar12 + dVar16 * dVar23 + dVar25 * dVar11) - dVar21 * dVar26;
              dVar17 = (dVar24 * dVar26 + dVar25 * dVar23 + dVar21 * dVar12) - dVar16 * dVar11;
              dVar11 = (dVar16 * dVar26 + dVar24 * dVar11 + dVar21 * dVar23) - dVar25 * dVar12;
              dVar14 = SQRT(dVar13 * dVar13 + dVar17 * dVar17 + dVar15 * dVar15 + dVar11 * dVar11);
              dVar11 = dVar11 / dVar14;
              dVar15 = dVar15 / dVar14;
              dVar14 = (dVar13 / dVar14) * (dVar13 / dVar14) +
                       (dVar17 / dVar14) * (dVar17 / dVar14) + dVar11 * dVar11;
              if (dVar10 <= dVar14) {
                if (DAT_00418830 <= ABS(dVar15)) {
                  dVar12 = atan(SQRT(dVar14) / dVar15);
                  dVar12 = dVar12 + dVar12;
                }
                else {
                  dVar12 = DAT_00418458;
                  if (0.0 < dVar15) {
                    dVar12 = DAT_00417e90;
                  }
                }
                dVar12 = dVar12 / SQRT(dVar14);
              }
              else {
                dVar12 = 2.0 / dVar15 + (dVar14 * -0.6666666666666666) / (dVar15 * dVar15 * dVar15);
              }
              dVar14 = 1.0;
              if (dVar12 * dVar11 <= 0.0) {
                dVar14 = -1.0;
              }
              dVar28 = dVar28 * *(double *)(param_1 + 0x30);
              dVar15 = dVar28 * 0.0;
              dVar14 = dVar14 * dVar28;
              dVar28 = dVar28 * 0.0;
              dVar11 = dVar15 * dVar15 + dVar14 * dVar14 + dVar28 * dVar28;
              if (dVar10 <= dVar11) {
                sincos(SQRT(dVar11) * 0.5,&dStack_128,&local_130);
                dStack_128 = dStack_128 / SQRT(dVar11);
              }
              else {
                dStack_128 = dVar11 * -0.020833333333333332 + 0.5 +
                             dVar11 * dVar11 * 0.00026041666666666666;
                local_130 = dVar11 * -0.125 + 1.0 + dVar11 * dVar11 * 0.0026041666666666665;
              }
              dVar15 = dStack_128 * dVar15;
              dVar14 = dStack_128 * dVar14;
              dVar28 = dVar28 * dStack_128;
              dVar10 = ((local_130 * dVar18 - dVar15 * dVar27) - dVar14 * dVar31) - dVar28 * dVar30;
              dVar12 = (dVar28 * dVar18 + local_130 * dVar30 + dVar14 * dVar27) - dVar15 * dVar31;
              dVar11 = (dVar15 * dVar18 + local_130 * dVar27 + dVar28 * dVar31) - dVar14 * dVar30;
              dVar31 = (dVar14 * dVar18 + local_130 * dVar31 + dVar15 * dVar30) - dVar28 * dVar27;
              dVar18 = SQRT(dVar12 * dVar12 + dVar11 * dVar11 + dVar10 * dVar10 + dVar31 * dVar31);
              dVar27 = dVar11 / dVar18;
              dVar31 = dVar31 / dVar18;
              dVar30 = dVar12 / dVar18;
              dVar18 = dVar10 / dVar18;
            }
          }
          else {
            if (SQRT(dVar22 * dVar22) <= dVar17) {
              dVar12 = *(double *)(param_1 + 0x160);
              dVar24 = *(double *)(param_1 + 0x158);
              dVar16 = *(double *)(param_1 + 0x150);
              dVar13 = *(double *)(param_1 + 0x168);
              dVar10 = local_c0;
              dVar11 = dStack_b8;
              dVar14 = dStack_a8;
            }
            else {
              dVar12 = *(double *)(param_1 + 0x180);
              dVar24 = *(double *)(param_1 + 0x178);
              dVar16 = *(double *)(param_1 + 0x170);
              dVar13 = *(double *)(param_1 + 0x188);
              dVar10 = local_a0;
              dVar11 = dStack_98;
              dVar14 = dStack_88;
              dVar15 = local_90;
            }
            dVar12 = -dVar12;
            dVar28 = SQRT(dVar12 * dVar12 + dVar16 * dVar16 + dVar13 * dVar13 + dVar24 * dVar24);
            dVar12 = dVar12 / dVar28;
            dVar13 = dVar13 / dVar28;
            dVar21 = -dVar16 / dVar28;
            dVar28 = -dVar24 / dVar28;
            dVar25 = ((dVar14 * dVar13 - dVar10 * dVar21) - dVar11 * dVar28) - dVar15 * dVar12;
            dVar24 = (dVar15 * dVar13 + dVar14 * dVar12 + dVar11 * dVar21) - dVar10 * dVar28;
            dVar16 = (dVar10 * dVar13 + dVar14 * dVar21 + dVar15 * dVar28) - dVar11 * dVar12;
            dVar11 = (dVar11 * dVar13 + dVar14 * dVar28 + dVar10 * dVar12) - dVar15 * dVar21;
            dVar10 = SQRT(dVar24 * dVar24 + dVar16 * dVar16 + dVar25 * dVar25 + dVar11 * dVar11);
            dVar16 = dVar16 / dVar10;
            dVar11 = dVar11 / dVar10;
            dVar24 = dVar24 / dVar10;
            dVar25 = dVar25 / dVar10;
            dVar14 = ((dVar18 * dVar25 - dVar27 * dVar16) - dVar31 * dVar11) - dVar30 * dVar24;
            dVar10 = (dVar18 * dVar24 + dVar30 * dVar25 + dVar27 * dVar11) - dVar31 * dVar16;
            dVar15 = (dVar27 * dVar25 + dVar18 * dVar16 + dVar31 * dVar24) - dVar30 * dVar11;
            dVar31 = (dVar30 * dVar16 + dVar31 * dVar25 + dVar18 * dVar11) - dVar27 * dVar24;
            dVar18 = SQRT(dVar10 * dVar10 + dVar15 * dVar15 + dVar14 * dVar14 + dVar31 * dVar31);
            dVar27 = dVar15 / dVar18;
            dVar31 = dVar31 / dVar18;
            dVar30 = dVar10 / dVar18;
            dVar18 = dVar14 / dVar18;
          }
          uStack_e8 = *(undefined8 *)(param_1 + 0x128);
          local_f0 = *(undefined8 *)(param_1 + 0x120);
          local_e0 = *(undefined8 *)(param_1 + 0x130);
          local_110 = dVar27;
          dStack_108 = dVar31;
          dStack_100 = dVar30;
          dStack_f8 = dVar18;
          bVar5 = FUN_016187a4(*(undefined8 *)(param_1 + 0x50),&local_110,param_1 + 0x60);
          *(byte *)(param_1 + 0x59) = bVar5 & 1;
          *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | bVar5 & 1;
          *(undefined8 *)(param_1 + 0x88) = uStack_e8;
          *(undefined8 *)(param_1 + 0x80) = local_f0;
          *(undefined8 *)(param_1 + 0x90) = local_e0;
          *(double *)(param_1 + 0x140) = local_d0;
          *(double *)(param_1 + 0x158) = dStack_b8;
          *(double *)(param_1 + 0x150) = local_c0;
          *(double *)(param_1 + 0x168) = dStack_a8;
          *(double *)(param_1 + 0x160) = local_b0;
          *(double *)(param_1 + 0x178) = dStack_98;
          *(double *)(param_1 + 0x170) = local_a0;
          *(double *)(param_1 + 0x188) = dStack_88;
          *(double *)(param_1 + 0x180) = local_90;
        }
      }
      goto LAB_01617b30;
    }
    if ((PTR_PTR_019a6b20[0x10] & 0xe) == 0) goto LAB_01617b30;
    if (((DAT_01a3dad8 & 1) == 0) && (iVar7 = FUN_0192134c(&DAT_01a3dad8), iVar7 != 0)) {
      DAT_01a3db10 = 0;
      DAT_01a3db08 = _UNK_00415558;
      DAT_01a3db00 = _DAT_00415550;
      FUN_01921464(&DAT_01a3dad8);
    }
    lVar8 = FUN_018f5418();
    lVar4 = DAT_01a3db00;
    if ((DAT_01a3db00 <= lVar8) &&
       (lVar8 = FUN_0192a4f0(DAT_01a3db00,DAT_01a3db08 + lVar8), lVar8 == lVar4)) {
      uVar6 = FUN_0192a640(0,&DAT_01a3db10);
      FUN_006bebd8(PTR_PTR_019a6b20,2,
                   "{}Not able to update controller\'s X-yaw (X is almost vertical)",0x3e,uVar6);
      goto LAB_01617b30;
    }
    puVar9 = &DAT_01a3db10;
  }
  FUN_0192a790(1,puVar9);
LAB_01617b30:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01618390  FUN_01618390  size=724

void FUN_01618390(double *param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  double dVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  undefined8 uVar12;
  char *local_60;
  ulong uStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  dVar10 = param_1[0xf];
  iVar5 = *(int *)((long)param_1 + 0x74);
  lVar3 = (long)param_1[0x10] - (long)dVar10 >> 4;
  uStack_58 = lVar3 * -0x3333333333333333;
  if (uStack_58 - (long)iVar5 == 0) {
    if (iVar5 < 1) goto LAB_01618644;
    iVar11 = *(int *)(param_1 + 0xe);
    iVar8 = iVar5 + -1;
    iVar1 = 0;
    if (uStack_58 != 0) {
      iVar1 = (int)((ulong)(long)(iVar8 + iVar11) / uStack_58);
    }
    if (*(double *)((long)dVar10 + (long)((iVar8 + iVar11) - iVar1 * (int)uStack_58) * 0x50) +
        DAT_004184c0 <= *(double *)((long)dVar10 + (long)iVar11 * 0x50) + *param_1) {
      uVar6 = (long)*(int *)(param_1 + 1) + (long)(int)uStack_58;
      if (uVar6 <= uStack_58) {
        if (uVar6 <= uStack_58 && uStack_58 - uVar6 != 0) {
          param_1[0x10] = (double)((long)dVar10 + uVar6 * 0x50);
        }
      }
      else {
        FUN_016193ac(param_1 + 0xf,uVar6 + lVar3 * 0x3333333333333333);
      }
    }
    else {
      if ((long *)param_1[0xc] != (long *)0x0) {
        (**(code **)(*(long *)param_1[0xc] + 0x30))();
        iVar11 = *(int *)(param_1 + 0xe);
        iVar5 = *(int *)((long)param_1 + 0x74);
        uStack_58 = ((long)param_1[0x10] - (long)param_1[0xf] >> 4) * -0x3333333333333333;
        iVar8 = iVar5 + -1;
      }
      iVar1 = 0;
      if (uStack_58 != 0) {
        iVar1 = (int)((ulong)(long)(iVar11 + 1) / uStack_58);
      }
      *(int *)(param_1 + 0xe) = (iVar11 + 1) - iVar1 * (int)uStack_58;
      *(int *)((long)param_1 + 0x74) = iVar8;
      *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & *(int *)((long)param_1 + 0xc) < iVar5;
    }
  }
  plVar2 = (long *)param_1[6];
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x30))(plVar2,param_2);
  }
  iVar5 = *(int *)((long)param_1 + 0x74);
  uStack_58 = (long)iVar5 + 1;
  *(int *)((long)param_1 + 0x74) = (int)uStack_58;
  if (-1 < iVar5) {
    uVar6 = ((long)param_1[0x10] - (long)param_1[0xf] >> 4) * -0x3333333333333333;
    iVar11 = 0;
    if (uVar6 != 0) {
      iVar11 = (int)((ulong)(long)(*(int *)(param_1 + 0xe) + iVar5) / uVar6);
    }
    puVar4 = (undefined8 *)
             ((long)param_1[0xf] +
             (long)((*(int *)(param_1 + 0xe) + iVar5) - iVar11 * (int)uVar6) * 0x50);
    *puVar4 = *param_2;
    uVar12 = param_2[2];
    puVar4[3] = param_2[3];
    puVar4[2] = uVar12;
    uVar12 = param_2[4];
    puVar4[5] = param_2[5];
    puVar4[4] = uVar12;
    uVar12 = param_2[6];
    puVar4[7] = param_2[7];
    puVar4[6] = uVar12;
    uVar12 = param_2[8];
    puVar4[9] = param_2[9];
    puVar4[8] = uVar12;
    dVar10 = DAT_004184c0;
    iVar5 = *(int *)((long)param_1 + 0x74);
    if (0 < iVar5) {
      iVar11 = *(int *)(param_1 + 0xe);
      dVar7 = param_1[0xf];
      dVar9 = param_1[0x10];
      do {
        iVar8 = iVar5 + -1 + iVar11;
        uVar6 = ((long)dVar9 - (long)dVar7 >> 4) * -0x3333333333333333;
        iVar1 = 0;
        if (uVar6 != 0) {
          iVar1 = (int)((ulong)(long)iVar8 / uVar6);
        }
        if (*(double *)((long)dVar7 + (long)(iVar8 - iVar1 * (int)uVar6) * 0x50) <
            *(double *)((long)dVar7 + (long)iVar11 * 0x50) + *param_1 + dVar10) {
          return;
        }
        iVar8 = iVar5;
        iVar5 = iVar5 + -1;
        if ((long *)param_1[0xc] != (long *)0x0) {
          (**(code **)(*(long *)param_1[0xc] + 0x30))();
          iVar11 = *(int *)(param_1 + 0xe);
          iVar8 = *(int *)((long)param_1 + 0x74);
          dVar7 = param_1[0xf];
          dVar9 = param_1[0x10];
          iVar5 = iVar8 + -1;
        }
        uVar6 = ((long)dVar9 - (long)dVar7 >> 4) * -0x3333333333333333;
        iVar1 = 0;
        if (uVar6 != 0) {
          iVar1 = (int)((ulong)(long)(iVar11 + 1) / uVar6);
        }
        iVar11 = (iVar11 + 1) - iVar1 * (int)uVar6;
        *(int *)(param_1 + 0xe) = iVar11;
        *(int *)((long)param_1 + 0x74) = iVar5;
        *(bool *)(param_1 + 0x12) = *(int *)((long)param_1 + 0xc) < iVar8;
      } while (1 < iVar8);
    }
    return;
  }
LAB_01618644:
  local_60 = "length_";
  local_50 = "1";
  uStack_48 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("length_ >= 1",&local_60,"buffer is empty",0xf);
}


// ==== 01618664  FUN_01618664  size=8

long FUN_01618664(long param_1)

{
  return param_1 + 0x60;
}


// ==== 016187a4  FUN_016187a4  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016187a4(double param_1,double *param_2,double *param_3)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined8 local_2a0;
  double local_298;
  undefined8 local_290;
  double local_288;
  undefined8 local_280;
  double local_278;
  undefined1 auStack_270 [80];
  double local_220;
  double dStack_218;
  double local_210;
  undefined4 local_1f0;
  undefined3 uStack_1ec;
  undefined4 local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined2 local_100;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  dVar3 = param_2[1];
  dVar2 = param_2[2];
  dVar7 = *param_2 * 0.0;
  dVar6 = dVar3 * 0.0 - dVar2 * 0.0;
  dVar8 = dVar2 - dVar7;
  dVar7 = dVar7 - dVar3;
  dVar6 = dVar6 + dVar6;
  dVar8 = dVar8 + dVar8;
  auVar9 = NEON_fmov(0x3ff0000000000000,8);
  dVar7 = dVar7 + dVar7;
  dVar4 = auVar9._0_8_ + param_2[3] * dVar6 + (dVar3 * dVar7 - dVar2 * dVar8);
  dVar5 = 0.0;
  dVar2 = dVar7 * param_2[3] + 0.0 + (*param_2 * dVar8 - dVar3 * dVar6);
  dVar3 = dVar4 * dVar4 + 0.0 + dVar2 * dVar2;
  dVar6 = SQRT(dVar3);
  if (param_1 <= dVar6) {
    if (0.0 < dVar3) {
      dVar4 = dVar4 / dVar6;
      dVar5 = 0.0 / dVar6;
      dVar2 = dVar2 / dVar6;
    }
    dVar3 = dVar2 * 0.0 + dVar4 * _DAT_0040ffd0 + dVar5 * _UNK_0040ffd8;
    if (-0.999999999999 <= dVar3) {
      dVar3 = SQRT(dVar3 + 1.0 + dVar3 + 1.0);
      local_210 = 1.0 / dVar3;
      local_220 = (dVar2 * 0.0 - dVar5 * 0.0) * local_210;
      dStack_218 = (dVar4 * 0.0 - dVar2) * local_210;
      local_210 = (dVar5 - dVar4 * 0.0) * local_210;
      dVar3 = dVar3 * 0.5;
    }
    else {
      local_2a0 = 0x3ff0000000000000;
      local_1d8 = 0xffffffffffffffff;
      uStack_1d0 = 0xffffffffffffffff;
      local_290 = 0;
      local_280 = 0;
      local_1e8 = 0;
      local_1f0 = 0;
      uStack_1ec = 0;
      local_1c8 = 0;
      if (dVar3 <= -1.0) {
        dVar3 = -1.0;
      }
      local_100 = 0;
      local_298 = dVar4;
      local_288 = dVar5;
      local_278 = dVar2;
      FUN_007553d8(auStack_270,&local_2a0,0x10);
      dVar3 = (dVar3 + 1.0) * 0.5;
      dVar2 = SQRT(1.0 - dVar3);
      dVar3 = SQRT(dVar3);
      local_210 = dVar2 * local_210;
      local_220 = local_220 * dVar2;
      dStack_218 = dStack_218 * dVar2;
    }
    dVar2 = SQRT(local_220 * local_220 + local_210 * local_210 +
                 dStack_218 * dStack_218 + dVar3 * dVar3);
    param_3[1] = dStack_218 / dVar2;
    *param_3 = local_220 / dVar2;
    param_3[3] = dVar3 / dVar2;
    param_3[2] = local_210 / dVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1 <= dVar6);
}


// ==== 016193ac  FUN_016193ac  size=444

void FUN_016193ac(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__ptr;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 4) * -0x3333333333333333) < param_2) {
    lVar3 = (long)puVar4 - *param_1 >> 4;
    uVar1 = lVar3 * -0x3333333333333333 + param_2;
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = param_1[2] - *param_1 >> 4;
    uVar8 = lVar6 * -0x6666666666666666;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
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
    puVar7 = (undefined8 *)(lVar6 + lVar3 * 0x10);
    puVar5 = puVar7 + param_2 * 10;
    puVar4 = puVar7;
    do {
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      puVar4[9] = 0;
      puVar4[8] = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[5] = 0x3ff0000000000000;
      puVar4[8] = 0;
      puVar4[9] = 0x3ff0000000000000;
      puVar4 = puVar4 + 10;
    } while (puVar4 != puVar5);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    if (pvVar2 != __ptr) {
      lVar3 = 0;
      do {
        lVar9 = lVar3 + -0x50;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x50) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x50);
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x40);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x28);
        uVar10 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x30);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x38) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x38);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x40) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x28) = uVar11;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x30) = uVar10;
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x20);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar3 + -8);
        uVar10 = *(undefined8 *)((long)pvVar2 + lVar3 + -0x10);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x18) =
             *(undefined8 *)((long)pvVar2 + lVar3 + -0x18);
        *(undefined8 *)((long)puVar7 + lVar3 + -0x20) = uVar12;
        *(undefined8 *)((long)puVar7 + lVar3 + -8) = uVar11;
        *(undefined8 *)((long)puVar7 + lVar3 + -0x10) = uVar10;
        lVar3 = lVar9;
      } while ((long)__ptr - (long)pvVar2 != lVar9);
      __ptr = (void *)*param_1;
      puVar7 = (undefined8 *)((long)puVar7 + lVar9);
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar5;
    param_1[2] = lVar6 + uVar1 * 0x50;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar7 = puVar4;
    if (param_2 != 0) {
      puVar7 = puVar4 + param_2 * 10;
      do {
        puVar4[5] = 0;
        puVar4[4] = 0;
        puVar4[7] = 0;
        puVar4[6] = 0;
        puVar4[9] = 0;
        puVar4[8] = 0;
        puVar4[1] = 0;
        *puVar4 = 0;
        puVar4[3] = 0;
        puVar4[2] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar4[5] = 0x3ff0000000000000;
        puVar4[8] = 0;
        puVar4[9] = 0x3ff0000000000000;
        puVar4 = puVar4 + 10;
      } while (puVar4 != puVar7);
    }
    param_1[1] = (long)puVar7;
  }
  return;
}


// ==== 01619568  FUN_01619568  size=312

void FUN_01619568(undefined1 *param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  *(undefined8 *)(param_1 + 0x10) = 0x4008000000000000;
  *(undefined8 *)(param_1 + 0x18) = 0x100000002;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0xbff0000000000000;
  auVar2 = NEON_fmov(0xbff0000000000000,8);
  *(undefined4 *)(param_1 + 1) = 0x1010101;
  param_1[5] = 1;
  *(long *)(param_1 + 0x38) = auVar2._8_8_;
  *(long *)(param_1 + 0x30) = auVar2._0_8_;
  param_1[0xd] = 1;
  param_1[0x20] = 1;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0x118) = 0x3f847ae147ae147b;
  puVar1 = PTR_DAT_019a6b40;
  *(undefined8 *)(param_1 + 0x88) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  param_1[1] = puVar1[0x10] & 1;
  param_1[2] = PTR_DAT_019a6b48[0x10] & 1;
  param_1[3] = PTR_DAT_019a6b50[0x10] & 1;
  param_1[5] = PTR_DAT_019a6b58[0x10] & 1;
  param_1[7] = PTR_DAT_019a6b60[0x10] & 1;
  param_1[8] = PTR_DAT_019a6b68[0x10] & 1;
  param_1[9] = PTR_DAT_019a6b70[0x10] & 1;
  return;
}


// ==== 0161c6b0  FUN_0161c6b0  size=1604

void FUN_0161c6b0(double *param_1,double param_2,double param_3,double *param_4,double *param_5,
                 double *param_6,double *param_7,double *param_8)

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
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double local_b8;
  double dStack_b0;
  double local_a8;
  double dStack_a0;
  double local_98;
  double dStack_90;
  
  dStack_118 = param_4[1];
  local_120 = *param_4;
  dVar3 = -param_6[2];
  dVar4 = param_6[3];
  dVar10 = param_6[1];
  dVar5 = *param_6;
  dVar1 = param_6[6];
  dVar7 = param_5[2];
  dVar15 = param_5[1];
  dVar18 = *param_5;
  local_110 = param_4[2];
  dVar2 = SQRT(dVar3 * dVar3 + dVar5 * dVar5 + dVar4 * dVar4 + dVar10 * dVar10);
  dVar11 = -dVar5 / dVar2;
  dVar12 = -dVar10 / dVar2;
  dVar3 = dVar3 / dVar2;
  dVar4 = dVar4 / dVar2;
  dVar14 = dVar1 * dVar11 - param_6[4] * dVar3;
  dVar6 = param_6[4] * dVar12 - param_6[5] * dVar11;
  dVar5 = dVar7 * dVar12 - param_5[1] * dVar3;
  dVar8 = param_5[1] * dVar11 - *param_5 * dVar12;
  dVar13 = param_6[5] * dVar3 - dVar1 * dVar12;
  dVar10 = *param_5 * dVar3 - dVar7 * dVar11;
  dVar13 = dVar13 + dVar13;
  dVar14 = dVar14 + dVar14;
  dVar5 = dVar5 + dVar5;
  dVar10 = dVar10 + dVar10;
  dVar8 = dVar8 + dVar8;
  dVar6 = dVar6 + dVar6;
  dVar9 = (dVar6 * dVar4 - dVar1) + (dVar11 * dVar14 - dVar12 * dVar13);
  dVar2 = -param_6[4] + dVar13 * dVar4 + (dVar6 * dVar12 - dVar3 * dVar14);
  dVar6 = -param_6[5] + dVar14 * dVar4 + (dVar3 * dVar13 - dVar6 * dVar11);
  local_d0 = 0.0;
  dStack_c8 = 0.0;
  local_c0 = 1.0;
  FUN_00e0fcac(&local_b8,&local_120,&local_d0);
  local_d0 = (dVar2 + dVar18 + dVar5 * dVar4 + (dVar8 * dVar12 - dVar3 * dVar10)) - dVar2;
  dStack_c8 = (dVar6 + dVar15 + dVar10 * dVar4 + (dVar3 * dVar5 - dVar8 * dVar11)) - dVar6;
  local_c0 = (dVar9 + dVar7 + dVar8 * dVar4 + (dVar11 * dVar10 - dVar12 * dVar5)) - dVar9;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0x3ff0000000000000;
  FUN_00e0fcac(&local_120,&local_d0,&local_138);
  dVar8 = 1.0 / (param_3 * param_3);
  dVar1 = dStack_a0 * dStack_a0 + local_b8 * local_b8;
  dVar5 = dStack_a0 * local_98 + dStack_b0 * local_b8;
  dVar3 = dStack_a0 * dStack_90 + local_a8 * local_b8;
  dVar17 = dStack_108 * dStack_108 + local_120 * local_120;
  dVar16 = dStack_108 * local_100 + dStack_118 * local_120;
  dVar12 = dStack_108 * dStack_f8 + local_110 * local_120;
  dVar11 = local_100 * local_100 + dStack_118 * dStack_118;
  dVar15 = local_100 * dStack_f8 + local_110 * dStack_118;
  dVar14 = dStack_f8 * dStack_f8 + local_110 * local_110;
  dVar24 = 1.0 / (param_2 * param_2);
  dVar10 = local_98 * local_98 + dStack_b0 * dStack_b0;
  dVar4 = local_98 * dStack_90 + local_a8 * dStack_b0;
  dVar7 = dStack_90 * dStack_90 + local_a8 * local_a8;
  dVar18 = dVar8 * dVar16 + dVar5 * dVar24;
  dVar13 = dVar8 * dVar12 + dVar3 * dVar24;
  dVar21 = dVar8 * dVar11 + dVar10 * dVar24;
  dVar19 = dVar8 * dVar15 + dVar4 * dVar24;
  dVar25 = dVar8 * dVar14 + dVar7 * dVar24;
  *param_8 = dVar8 * dVar17 + dVar1 * dVar24;
  param_8[1] = dVar18;
  param_8[2] = dVar13;
  param_8[3] = dVar18;
  param_8[4] = dVar21;
  param_8[5] = dVar19;
  param_8[6] = dVar13;
  param_8[7] = dVar19;
  param_8[8] = dVar25;
  dVar24 = dVar25 * dVar21 - dVar19 * dVar19;
  dVar25 = dVar19 * dVar13 - dVar25 * dVar18;
  dVar18 = dVar19 * dVar18 - dVar21 * dVar13;
  dVar21 = 1.0 / (*param_8 * dVar24 + param_8[1] * dVar25 + dVar18 * dVar13);
  *param_7 = dVar24 * dVar21;
  param_7[3] = dVar25 * dVar21;
  param_7[6] = dVar18 * dVar21;
  dVar13 = dVar2 * dVar17 + dVar6 * dVar16 + dVar12 * dVar9;
  param_7[1] = dVar21 * (param_8[7] * param_8[2] - param_8[1] * param_8[8]);
  dVar19 = dVar2 * dVar12 + dVar6 * dVar15 + dVar14 * dVar9;
  param_7[4] = dVar21 * (param_8[8] * *param_8 - param_8[2] * param_8[6]);
  param_7[7] = dVar21 * (param_8[6] * param_8[1] - *param_8 * param_8[7]);
  dVar18 = dVar21 * (param_8[1] * param_8[5] - param_8[4] * param_8[2]);
  param_7[2] = dVar18;
  dVar9 = dVar2 * dVar16 + dVar6 * dVar11 + dVar15 * dVar9;
  dVar22 = dVar21 * (param_8[2] * param_8[3] - param_8[5] * *param_8);
  param_7[5] = dVar22;
  dVar24 = *param_7 * dVar8 * dVar13 + param_7[3] * dVar8 * dVar9 + param_7[6] * dVar8 * dVar19;
  dVar25 = param_7[1] * dVar8 * dVar13 + param_7[4] * dVar8 * dVar9 + param_7[7] * dVar8 * dVar19;
  dVar21 = dVar21 * (*param_8 * param_8[4] - param_8[3] * param_8[1]);
  param_7[8] = dVar21;
  dVar2 = param_6[2];
  dVar6 = param_6[3];
  dVar26 = *param_6;
  dVar20 = param_6[1];
  dVar18 = dVar19 * dVar8 * dVar21 + dVar8 * dVar22 * dVar9 + dVar8 * dVar18 * dVar13;
  dVar22 = dVar18 * dVar20 - dVar2 * dVar25;
  dVar23 = dVar2 * dVar24 - dVar26 * dVar18;
  dVar8 = dVar26 * dVar25 - dVar20 * dVar24;
  dVar22 = dVar22 + dVar22;
  dVar23 = dVar23 + dVar23;
  dVar8 = dVar8 + dVar8;
  dVar21 = SQRT(dVar24 * dVar24 + dVar25 * dVar25 + dVar18 * dVar18) /
           SQRT(*param_4 * *param_4 + param_4[1] * param_4[1] + param_4[2] * param_4[2]);
  dVar24 = param_6[4] + dVar24 + dVar22 * dVar6 + (dVar20 * dVar8 - dVar2 * dVar23);
  dVar2 = param_6[5] + dVar25 + dVar23 * dVar6 + (dVar2 * dVar22 - dVar8 * dVar26);
  dVar6 = param_6[6] + dVar18 + dVar8 * dVar6 + (dVar26 * dVar23 - dVar20 * dVar22);
  dVar2 = SQRT(dVar24 * dVar24 + dVar2 * dVar2 + dVar6 * dVar6) /
          SQRT(*param_5 * *param_5 + param_5[1] * param_5[1] + param_5[2] * param_5[2]);
  dVar8 = 1.0 / (dVar2 * param_3 * param_3 * dVar2);
  dVar18 = 1.0 / (dVar21 * param_2 * param_2 * dVar21);
  dVar2 = dVar16 * dVar8 + dVar18 * dVar5;
  dVar4 = dVar15 * dVar8 + dVar18 * dVar4;
  dVar3 = dVar12 * dVar8 + dVar18 * dVar3;
  dVar10 = dVar11 * dVar8 + dVar18 * dVar10;
  dVar6 = dVar14 * dVar8 + dVar18 * dVar7;
  *param_8 = dVar17 * dVar8 + dVar18 * dVar1;
  param_8[1] = dVar2;
  param_8[4] = dVar10;
  param_8[5] = dVar4;
  dVar5 = dVar10 * dVar6 - dVar4 * dVar4;
  param_8[2] = dVar3;
  param_8[3] = dVar2;
  param_8[6] = dVar3;
  param_8[7] = dVar4;
  param_8[8] = dVar6;
  dVar6 = dVar4 * dVar3 - dVar2 * dVar6;
  dVar2 = dVar4 * dVar2 - dVar10 * dVar3;
  dVar1 = 1.0 / (*param_8 * dVar5 + param_8[1] * dVar6 + dVar2 * dVar3);
  *param_7 = dVar5 * dVar1;
  param_7[3] = dVar6 * dVar1;
  param_7[6] = dVar2 * dVar1;
  param_7[1] = (param_8[7] * param_8[2] - param_8[1] * param_8[8]) * dVar1;
  dVar3 = *param_7;
  param_7[4] = dVar1 * (param_8[8] * *param_8 - param_8[2] * param_8[6]);
  dVar10 = param_7[3];
  param_7[7] = dVar1 * (param_8[6] * param_8[1] - *param_8 * param_8[7]);
  dVar4 = param_7[6];
  dVar5 = dVar1 * (param_8[1] * param_8[5] - param_8[4] * param_8[2]);
  param_7[2] = dVar5;
  dVar2 = dVar1 * (param_8[2] * param_8[3] - param_8[5] * *param_8);
  param_7[5] = dVar2;
  dVar1 = dVar1 * (*param_8 * param_8[4] - param_8[3] * param_8[1]);
  param_7[8] = dVar1;
  param_1[1] = param_7[1] * dVar8 * dVar13 + param_7[4] * dVar8 * dVar9 +
               param_7[7] * dVar8 * dVar19;
  *param_1 = dVar3 * dVar8 * dVar13 + dVar10 * dVar8 * dVar9 + dVar4 * dVar8 * dVar19;
  param_1[2] = dVar19 * dVar8 * dVar1 + dVar8 * dVar2 * dVar9 + dVar8 * dVar5 * dVar13;
  return;
}


// ==== 01630da0  FUN_01630da0  size=940

void FUN_01630da0(undefined8 param_1,long param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6,double *param_7,double *param_8)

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
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_2 + 8) = param_1;
  dVar15 = param_6[1];
  dVar6 = *param_6;
  dVar2 = param_6[6];
  dVar4 = -param_6[2];
  dVar5 = param_6[3];
  dVar10 = param_3[6];
  dVar3 = SQRT(dVar4 * dVar4 + dVar6 * dVar6 + dVar5 * dVar5 + dVar15 * dVar15);
  dVar13 = -dVar6 / dVar3;
  dVar14 = -dVar15 / dVar3;
  dVar4 = dVar4 / dVar3;
  dVar5 = dVar5 / dVar3;
  dVar15 = dVar2 * dVar13 - param_6[4] * dVar4;
  dVar3 = param_6[5] * dVar4 - dVar2 * dVar14;
  dVar6 = *param_3;
  dVar8 = param_3[1];
  dVar7 = param_3[2];
  dVar9 = param_3[3];
  dVar16 = dVar10 * dVar14 - param_3[5] * dVar4;
  dVar11 = param_3[5] * dVar13 - param_3[4] * dVar14;
  dVar12 = param_3[4] * dVar4 - dVar10 * dVar13;
  dVar17 = param_6[4] * dVar14 - param_6[5] * dVar13;
  dVar3 = dVar3 + dVar3;
  dVar15 = dVar15 + dVar15;
  local_80 = (dVar7 * dVar5 + dVar9 * dVar4 + dVar8 * dVar13) - dVar6 * dVar14;
  dVar16 = dVar16 + dVar16;
  dVar12 = dVar12 + dVar12;
  local_90 = (dVar6 * dVar5 + dVar9 * dVar13 + dVar7 * dVar14) - dVar8 * dVar4;
  dVar11 = dVar11 + dVar11;
  dStack_78 = ((dVar9 * dVar5 - dVar6 * dVar13) - dVar8 * dVar14) - dVar7 * dVar4;
  dStack_88 = (dVar8 * dVar5 + dVar9 * dVar14 + dVar6 * dVar4) - dVar7 * dVar13;
  dVar17 = dVar17 + dVar17;
  dVar6 = SQRT(local_80 * local_80 + local_90 * local_90 +
               dStack_78 * dStack_78 + dStack_88 * dStack_88);
  local_60 = (dVar17 * dVar5 - dVar2) + (dVar13 * dVar15 - dVar14 * dVar3) +
             dVar10 + dVar11 * dVar5 + (dVar13 * dVar12 - dVar14 * dVar16);
  dStack_70 = -param_6[4] + dVar3 * dVar5 + (dVar17 * dVar14 - dVar4 * dVar15) +
              param_3[4] + dVar16 * dVar5 + (dVar11 * dVar14 - dVar4 * dVar12);
  dStack_68 = -param_6[5] + dVar15 * dVar5 + (dVar4 * dVar3 - dVar17 * dVar13) +
              param_3[5] + dVar12 * dVar5 + (dVar4 * dVar16 - dVar11 * dVar13);
  local_90 = local_90 / dVar6;
  dStack_88 = dStack_88 / dVar6;
  local_80 = local_80 / dVar6;
  dStack_78 = dStack_78 / dVar6;
  FUN_0160f6ec(&local_c0,&local_90);
  *(undefined8 *)(param_2 + 0x38) = uStack_b8;
  *(undefined8 *)(param_2 + 0x30) = local_c0;
  *(undefined8 *)(param_2 + 0x48) = uStack_a8;
  *(undefined8 *)(param_2 + 0x40) = uStack_b0;
  *(undefined8 *)(param_2 + 0x58) = uStack_98;
  *(undefined8 *)(param_2 + 0x50) = local_a0;
  dVar15 = param_7[1];
  dVar6 = *param_7;
  dVar2 = param_7[6];
  dVar4 = -param_7[2];
  dVar5 = param_7[3];
  dVar10 = param_4[6];
  dVar3 = SQRT(dVar4 * dVar4 + dVar6 * dVar6 + dVar5 * dVar5 + dVar15 * dVar15);
  dVar13 = -dVar6 / dVar3;
  dVar14 = -dVar15 / dVar3;
  dVar4 = dVar4 / dVar3;
  dVar5 = dVar5 / dVar3;
  dVar9 = dVar2 * dVar13 - param_7[4] * dVar4;
  dVar8 = param_7[5] * dVar4 - dVar2 * dVar14;
  dVar6 = *param_4;
  dVar12 = param_4[1];
  dVar16 = param_4[2];
  dVar7 = param_4[3];
  dVar3 = dVar10 * dVar14 - param_4[5] * dVar4;
  dVar11 = param_4[5] * dVar13 - param_4[4] * dVar14;
  dVar15 = param_4[4] * dVar4 - dVar10 * dVar13;
  dVar17 = param_7[4] * dVar14 - param_7[5] * dVar13;
  dVar8 = dVar8 + dVar8;
  dVar9 = dVar9 + dVar9;
  local_80 = (dVar16 * dVar5 + dVar7 * dVar4 + dVar12 * dVar13) - dVar6 * dVar14;
  dVar3 = dVar3 + dVar3;
  dVar15 = dVar15 + dVar15;
  local_90 = (dVar6 * dVar5 + dVar7 * dVar13 + dVar16 * dVar14) - dVar12 * dVar4;
  dVar11 = dVar11 + dVar11;
  dStack_78 = ((dVar7 * dVar5 - dVar6 * dVar13) - dVar12 * dVar14) - dVar16 * dVar4;
  dStack_88 = (dVar12 * dVar5 + dVar7 * dVar14 + dVar6 * dVar4) - dVar16 * dVar13;
  dVar17 = dVar17 + dVar17;
  dVar6 = SQRT(local_80 * local_80 + local_90 * local_90 +
               dStack_78 * dStack_78 + dStack_88 * dStack_88);
  local_60 = (dVar17 * dVar5 - dVar2) + (dVar13 * dVar9 - dVar14 * dVar8) +
             dVar10 + dVar11 * dVar5 + (dVar13 * dVar15 - dVar14 * dVar3);
  dStack_70 = -param_7[4] + dVar8 * dVar5 + (dVar17 * dVar14 - dVar4 * dVar9) +
              param_4[4] + dVar3 * dVar5 + (dVar11 * dVar14 - dVar4 * dVar15);
  dStack_68 = -param_7[5] + dVar9 * dVar5 + (dVar4 * dVar8 - dVar17 * dVar13) +
              param_4[5] + dVar15 * dVar5 + (dVar4 * dVar3 - dVar11 * dVar13);
  local_90 = local_90 / dVar6;
  dStack_88 = dStack_88 / dVar6;
  local_80 = local_80 / dVar6;
  dStack_78 = dStack_78 / dVar6;
  FUN_0160f6ec(&local_c0,&local_90);
  *(undefined8 *)(param_2 + 0x68) = uStack_b8;
  *(undefined8 *)(param_2 + 0x60) = local_c0;
  *(undefined8 *)(param_2 + 0x78) = uStack_a8;
  *(undefined8 *)(param_2 + 0x70) = uStack_b0;
  *(undefined8 *)(param_2 + 0x88) = uStack_98;
  *(undefined8 *)(param_2 + 0x80) = local_a0;
  dVar2 = *param_8;
  dVar6 = *param_5;
  *(double *)(param_2 + 0x18) = param_8[1] - param_5[1];
  *(double *)(param_2 + 0x10) = dVar2 - dVar6;
  *(double *)(param_2 + 0x20) = param_8[2] - param_5[2];
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01631420  FUN_01631420  size=32

void FUN_01631420(long param_1)

{
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  return;
}


// ==== 01637504  FUN_01637504  size=388

void FUN_01637504(undefined8 *param_1)

{
  double dVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar2 = PTR_DAT_019a6f98;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0x3f847ae147ae147b;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0x3f847ae147ae147b;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  puVar3 = PTR_DAT_019a6fa0;
  *param_1 = *(undefined8 *)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a6fa8;
  param_1[2] = *(undefined8 *)(puVar3 + 0x10);
  puVar3 = PTR_DAT_019a6fb0;
  param_1[1] = *(undefined8 *)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a6fb8;
  param_1[3] = *(undefined8 *)(puVar3 + 0x10);
  puVar3 = PTR_DAT_019a6fc0;
  param_1[4] = *(undefined8 *)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a6fc8;
  param_1[5] = *(undefined8 *)(puVar3 + 0x10);
  puVar3 = PTR_DAT_019a6fd0;
  param_1[6] = *(undefined8 *)(puVar2 + 0x10);
  puVar2 = PTR_DAT_019a6fd8;
  param_1[7] = *(undefined8 *)(puVar3 + 0x10);
  puVar3 = PTR_DAT_019a6fe0;
  dVar1 = DAT_00417e90;
  param_1[8] = (*(double *)(puVar2 + 0x10) * DAT_00417e90) / 180.0;
  param_1[9] = *(undefined8 *)(puVar3 + 0x10);
  param_1[0xb] = *(undefined8 *)(PTR_DAT_019a6fe8 + 0x10);
  param_1[10] = *(undefined8 *)(PTR_DAT_019a6ff0 + 0x10);
  param_1[0xc] = *(undefined8 *)(PTR_DAT_019a6ff8 + 0x10);
  param_1[0xd] = *(undefined8 *)(PTR_DAT_019a7000 + 0x10);
  param_1[0xe] = *(undefined8 *)(PTR_DAT_019a7008 + 0x10);
  param_1[0xf] = *(undefined8 *)(PTR_DAT_019a7010 + 0x10);
  param_1[0x10] = *(undefined8 *)(PTR_DAT_019a7018 + 0x10);
  param_1[0x11] = (*(double *)(PTR_DAT_019a7020 + 0x10) * dVar1) / 180.0;
  return;
}


// ==== 01639128  FUN_01639128  size=80

void FUN_01639128(double *param_1,double *param_2,double *param_3,long param_4,long param_5)

{
  double dVar1;
  double dVar2;
  
  if ((param_4 == 0) && (param_5 == 0)) {
    dVar1 = *param_2;
    dVar2 = *param_3;
    param_1[1] = param_2[1] + param_3[1];
    *param_1 = dVar1 + dVar2;
    param_1[2] = param_2[2] + param_3[2];
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Not implemented yet.",0x14);
}


// ==== 01639178  FUN_01639178  size=220

void FUN_01639178(double *param_1,double *param_2,double *param_3,long param_4,long param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = *param_2;
  dVar2 = param_2[3];
  dVar6 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = dVar1;
  param_1[3] = dVar2;
  param_1[2] = dVar6;
  dVar3 = param_2[5];
  dVar2 = param_2[4];
  dVar6 = param_2[7];
  dVar1 = param_2[6];
  param_1[8] = param_2[8];
  param_1[5] = dVar3;
  param_1[4] = dVar2;
  param_1[7] = dVar6;
  param_1[6] = dVar1;
  dVar1 = *param_3 + param_1[3];
  param_1[3] = dVar1;
  dVar2 = param_3[1] + param_1[6];
  param_1[6] = dVar2;
  dVar3 = param_3[2] + param_1[1];
  param_1[1] = dVar3;
  dVar4 = param_3[3] + param_1[7];
  param_1[7] = dVar4;
  dVar5 = param_3[4] + param_1[2];
  param_1[2] = dVar5;
  dVar6 = param_3[5];
  *param_1 = SQRT(1.0 - (dVar2 * dVar2 + dVar1 * dVar1));
  dVar6 = dVar6 + param_1[5];
  param_1[4] = SQRT(1.0 - (dVar4 * dVar4 + dVar3 * dVar3));
  param_1[5] = dVar6;
  param_1[8] = SQRT(1.0 - (dVar6 * dVar6 + dVar5 * dVar5));
  if ((param_4 == 0) && (param_5 == 0)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Not implemented yet.",0x14);
}


// ==== 01639254  FUN_01639254  size=144

void FUN_01639254(double *param_1,double *param_2,double *param_3,long param_4,long param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = *param_2;
  dVar4 = param_2[3];
  dVar2 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = dVar1;
  param_1[3] = dVar4;
  param_1[2] = dVar2;
  dVar3 = param_2[5];
  dVar4 = param_2[4];
  dVar2 = param_2[7];
  dVar1 = param_2[6];
  param_1[8] = param_2[8];
  param_1[5] = dVar3;
  param_1[4] = dVar4;
  param_1[7] = dVar2;
  param_1[6] = dVar1;
  dVar1 = *param_3 + param_1[3];
  param_1[3] = dVar1;
  dVar2 = param_3[1] + param_1[6];
  dVar4 = param_3[2] + param_1[7];
  param_1[7] = dVar4;
  param_1[6] = dVar2;
  *param_1 = SQRT(1.0 - (dVar2 * dVar2 + dVar1 * dVar1));
  param_1[4] = SQRT(1.0 - dVar4 * dVar4);
  if ((param_4 == 0) && (param_5 == 0)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Not implemented yet.",0x14);
}


// ==== 01671654  FUN_01671654  size=436

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_01671654(long param_1,long param_2)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ushort *puVar6;
  ulong uVar7;
  ushort *puVar8;
  ulong uVar9;
  byte bVar10;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  undefined8 uVar11;
  byte bVar18;
  byte bVar19;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  undefined8 uVar20;
  byte bVar27;
  long lVar28;
  byte bVar29;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  undefined8 uVar30;
  byte bVar37;
  byte bVar38;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  undefined8 uVar39;
  byte bVar46;
  byte bVar47;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  undefined8 uVar48;
  byte bVar55;
  byte bVar56;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  undefined8 uVar57;
  byte bVar64;
  byte bVar65;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  undefined8 uVar66;
  byte bVar73;
  byte bVar74;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  undefined8 uVar75;
  byte bVar82;
  long lVar85;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  
  uVar2 = *(ulong *)(param_1 + 8);
  if (uVar2 == 0) {
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    if (uVar2 < 4) {
      uVar4 = 0;
      uVar7 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = uVar2 & 0xfffffffffffffffc;
      puVar6 = (ushort *)(param_1 + 4);
      puVar8 = (ushort *)(param_2 + 4);
      uVar11 = 0;
      uVar20 = 0;
      uVar30 = 0;
      uVar39 = 0;
      uVar48 = 0;
      uVar57 = 0;
      uVar66 = 0;
      uVar75 = 0;
      uVar5 = uVar4;
      lVar3 = _DAT_0040ef10;
      lVar28 = _UNK_0040ef18;
      do {
        uVar7 = lVar3 * 0xfffffff0 + 0x30;
        lVar85 = lVar28 * 0xfffffff0 + 0x30;
        uVar90 = (undefined1)((ulong)lVar85 >> 8);
        uVar91 = (undefined1)((ulong)lVar85 >> 0x10);
        uVar92 = (undefined1)((ulong)lVar85 >> 0x18);
        auVar86._0_8_ = (ulong)CONCAT24(puVar6[-1],(uint)puVar6[-2]) & 0x7f;
        auVar86._8_8_ = ((ulong)CONCAT24(puVar6[-1],(uint)puVar6[-2]) & 0x7f0000007f) >> 0x20;
        auVar89._0_8_ = (ulong)CONCAT24(puVar8[-1],(uint)puVar8[-2]) & 0x7f;
        auVar89._8_8_ = ((ulong)CONCAT24(puVar8[-1],(uint)puVar8[-2]) & 0x7f0000007f) >> 0x20;
        auVar84[8] = (char)lVar85;
        auVar84._0_8_ = uVar7 & 0xffffffff;
        auVar84[9] = uVar90;
        auVar84[10] = uVar91;
        auVar84[0xb] = uVar92;
        auVar84._12_4_ = 0;
        auVar86 = NEON_ushl(auVar86,auVar84,8);
        auVar88[8] = (char)lVar85;
        auVar88._0_8_ = uVar7 & 0xffffffff;
        auVar88[9] = uVar90;
        auVar88[10] = uVar91;
        auVar88[0xb] = uVar92;
        auVar88._12_4_ = 0;
        auVar89 = NEON_ushl(auVar89,auVar88,8);
        lVar85 = lVar28 * 0xfffffff0 + 0x10;
        uVar7 = (ulong)CONCAT14((char)puVar8[1],(uint)*puVar8) & 0x7f0000007f;
        uVar90 = (undefined1)(uVar7 >> 0x20);
        auVar83._4_4_ = 0;
        auVar83._0_4_ = (int)(lVar3 * 0xfffffff0) + 0x10;
        auVar83[8] = (undefined1)lVar85;
        auVar83[9] = (undefined1)((ulong)lVar85 >> 8);
        auVar83[10] = (undefined1)((ulong)lVar85 >> 0x10);
        auVar83[0xb] = (undefined1)((ulong)lVar85 >> 0x18);
        auVar83._12_4_ = 0;
        auVar87._0_8_ = (ulong)CONCAT24(puVar6[1],(uint)*puVar6) & 0x7f;
        auVar87._8_8_ = ((ulong)CONCAT24(puVar6[1],(uint)*puVar6) & 0x7f0000007f) >> 0x20;
        auVar88 = NEON_ushl(auVar87,auVar83,8);
        auVar1[8] = uVar90;
        auVar1._0_8_ = (ulong)CONCAT14(uVar90,(uint)(byte)uVar7) & 0xffffffff;
        auVar1._9_7_ = 0;
        auVar84 = NEON_ushl(auVar1,auVar83,8);
        lVar3 = lVar3 + 4;
        lVar28 = lVar28 + 4;
        puVar6 = puVar6 + 4;
        uVar5 = uVar5 - 4;
        bVar47 = auVar86[0] | (byte)uVar48;
        bVar49 = auVar86[1] | (byte)((ulong)uVar48 >> 8);
        bVar50 = auVar86[2] | (byte)((ulong)uVar48 >> 0x10);
        bVar51 = auVar86[3] | (byte)((ulong)uVar48 >> 0x18);
        bVar52 = auVar86[4] | (byte)((ulong)uVar48 >> 0x20);
        bVar53 = auVar86[5] | (byte)((ulong)uVar48 >> 0x28);
        bVar54 = auVar86[6] | (byte)((ulong)uVar48 >> 0x30);
        bVar55 = auVar86[7] | (byte)((ulong)uVar48 >> 0x38);
        uVar48 = CONCAT17(bVar55,CONCAT16(bVar54,CONCAT15(bVar53,CONCAT14(bVar52,CONCAT13(bVar51,
                                                  CONCAT12(bVar50,CONCAT11(bVar49,bVar47)))))));
        bVar56 = auVar86[8] | (byte)uVar57;
        bVar58 = auVar86[9] | (byte)((ulong)uVar57 >> 8);
        bVar59 = auVar86[10] | (byte)((ulong)uVar57 >> 0x10);
        bVar60 = auVar86[0xb] | (byte)((ulong)uVar57 >> 0x18);
        bVar61 = auVar86[0xc] | (byte)((ulong)uVar57 >> 0x20);
        bVar62 = auVar86[0xd] | (byte)((ulong)uVar57 >> 0x28);
        bVar63 = auVar86[0xe] | (byte)((ulong)uVar57 >> 0x30);
        bVar64 = auVar86[0xf] | (byte)((ulong)uVar57 >> 0x38);
        uVar57 = CONCAT17(bVar64,CONCAT16(bVar63,CONCAT15(bVar62,CONCAT14(bVar61,CONCAT13(bVar60,
                                                  CONCAT12(bVar59,CONCAT11(bVar58,bVar56)))))));
        bVar65 = auVar88[0] | (byte)uVar66;
        bVar67 = auVar88[1] | (byte)((ulong)uVar66 >> 8);
        bVar68 = auVar88[2] | (byte)((ulong)uVar66 >> 0x10);
        bVar69 = auVar88[3] | (byte)((ulong)uVar66 >> 0x18);
        bVar70 = auVar88[4] | (byte)((ulong)uVar66 >> 0x20);
        bVar71 = auVar88[5] | (byte)((ulong)uVar66 >> 0x28);
        bVar72 = auVar88[6] | (byte)((ulong)uVar66 >> 0x30);
        bVar73 = auVar88[7] | (byte)((ulong)uVar66 >> 0x38);
        uVar66 = CONCAT17(bVar73,CONCAT16(bVar72,CONCAT15(bVar71,CONCAT14(bVar70,CONCAT13(bVar69,
                                                  CONCAT12(bVar68,CONCAT11(bVar67,bVar65)))))));
        bVar74 = auVar88[8] | (byte)uVar75;
        bVar76 = auVar88[9] | (byte)((ulong)uVar75 >> 8);
        bVar77 = auVar88[10] | (byte)((ulong)uVar75 >> 0x10);
        bVar78 = auVar88[0xb] | (byte)((ulong)uVar75 >> 0x18);
        bVar79 = auVar88[0xc] | (byte)((ulong)uVar75 >> 0x20);
        bVar80 = auVar88[0xd] | (byte)((ulong)uVar75 >> 0x28);
        bVar81 = auVar88[0xe] | (byte)((ulong)uVar75 >> 0x30);
        bVar82 = auVar88[0xf] | (byte)((ulong)uVar75 >> 0x38);
        uVar75 = CONCAT17(bVar82,CONCAT16(bVar81,CONCAT15(bVar80,CONCAT14(bVar79,CONCAT13(bVar78,
                                                  CONCAT12(bVar77,CONCAT11(bVar76,bVar74)))))));
        bVar10 = auVar89[0] | (byte)uVar11;
        bVar12 = auVar89[1] | (byte)((ulong)uVar11 >> 8);
        bVar13 = auVar89[2] | (byte)((ulong)uVar11 >> 0x10);
        bVar14 = auVar89[3] | (byte)((ulong)uVar11 >> 0x18);
        bVar15 = auVar89[4] | (byte)((ulong)uVar11 >> 0x20);
        bVar16 = auVar89[5] | (byte)((ulong)uVar11 >> 0x28);
        bVar17 = auVar89[6] | (byte)((ulong)uVar11 >> 0x30);
        bVar18 = auVar89[7] | (byte)((ulong)uVar11 >> 0x38);
        uVar11 = CONCAT17(bVar18,CONCAT16(bVar17,CONCAT15(bVar16,CONCAT14(bVar15,CONCAT13(bVar14,
                                                  CONCAT12(bVar13,CONCAT11(bVar12,bVar10)))))));
        bVar19 = auVar89[8] | (byte)uVar20;
        bVar21 = auVar89[9] | (byte)((ulong)uVar20 >> 8);
        bVar22 = auVar89[10] | (byte)((ulong)uVar20 >> 0x10);
        bVar23 = auVar89[0xb] | (byte)((ulong)uVar20 >> 0x18);
        bVar24 = auVar89[0xc] | (byte)((ulong)uVar20 >> 0x20);
        bVar25 = auVar89[0xd] | (byte)((ulong)uVar20 >> 0x28);
        bVar26 = auVar89[0xe] | (byte)((ulong)uVar20 >> 0x30);
        bVar27 = auVar89[0xf] | (byte)((ulong)uVar20 >> 0x38);
        uVar20 = CONCAT17(bVar27,CONCAT16(bVar26,CONCAT15(bVar25,CONCAT14(bVar24,CONCAT13(bVar23,
                                                  CONCAT12(bVar22,CONCAT11(bVar21,bVar19)))))));
        bVar29 = auVar84[0] | (byte)uVar30;
        bVar31 = auVar84[1] | (byte)((ulong)uVar30 >> 8);
        bVar32 = auVar84[2] | (byte)((ulong)uVar30 >> 0x10);
        bVar33 = auVar84[3] | (byte)((ulong)uVar30 >> 0x18);
        bVar34 = auVar84[4] | (byte)((ulong)uVar30 >> 0x20);
        bVar35 = auVar84[5] | (byte)((ulong)uVar30 >> 0x28);
        bVar36 = auVar84[6] | (byte)((ulong)uVar30 >> 0x30);
        bVar37 = auVar84[7] | (byte)((ulong)uVar30 >> 0x38);
        uVar30 = CONCAT17(bVar37,CONCAT16(bVar36,CONCAT15(bVar35,CONCAT14(bVar34,CONCAT13(bVar33,
                                                  CONCAT12(bVar32,CONCAT11(bVar31,bVar29)))))));
        bVar38 = auVar84[8] | (byte)uVar39;
        bVar40 = auVar84[9] | (byte)((ulong)uVar39 >> 8);
        bVar41 = auVar84[10] | (byte)((ulong)uVar39 >> 0x10);
        bVar42 = auVar84[0xb] | (byte)((ulong)uVar39 >> 0x18);
        bVar43 = auVar84[0xc] | (byte)((ulong)uVar39 >> 0x20);
        bVar44 = auVar84[0xd] | (byte)((ulong)uVar39 >> 0x28);
        bVar45 = auVar84[0xe] | (byte)((ulong)uVar39 >> 0x30);
        bVar46 = auVar84[0xf] | (byte)((ulong)uVar39 >> 0x38);
        uVar39 = CONCAT17(bVar46,CONCAT16(bVar45,CONCAT15(bVar44,CONCAT14(bVar43,CONCAT13(bVar42,
                                                  CONCAT12(bVar41,CONCAT11(bVar40,bVar38)))))));
        puVar8 = puVar8 + 4;
      } while (uVar5 != 0);
      uVar5 = CONCAT17(bVar73 | bVar55 | bVar82 | bVar64,
                       CONCAT16(bVar72 | bVar54 | bVar81 | bVar63,
                                CONCAT15(bVar71 | bVar53 | bVar80 | bVar62,
                                         CONCAT14(bVar70 | bVar52 | bVar79 | bVar61,
                                                  CONCAT13(bVar69 | bVar51 | bVar78 | bVar60,
                                                           CONCAT12(bVar68 | bVar50 |
                                                                    bVar77 | bVar59,
                                                                    CONCAT11(bVar67 | bVar49 |
                                                                             bVar76 | bVar58,
                                                                             bVar65 | bVar47 |
                                                                             bVar74 | bVar56)))))));
      uVar7 = CONCAT17(bVar37 | bVar18 | bVar46 | bVar27,
                       CONCAT16(bVar36 | bVar17 | bVar45 | bVar26,
                                CONCAT15(bVar35 | bVar16 | bVar44 | bVar25,
                                         CONCAT14(bVar34 | bVar15 | bVar43 | bVar24,
                                                  CONCAT13(bVar33 | bVar14 | bVar42 | bVar23,
                                                           CONCAT12(bVar32 | bVar13 |
                                                                    bVar41 | bVar22,
                                                                    CONCAT11(bVar31 | bVar12 |
                                                                             bVar40 | bVar21,
                                                                             bVar29 | bVar10 |
                                                                             bVar38 | bVar19)))))));
      if (uVar2 == uVar4) goto LAB_016717fc;
    }
    uVar9 = 0x30;
    lVar3 = uVar2 - uVar4;
    puVar6 = (ushort *)(param_1 + uVar4 * 2);
    puVar8 = (ushort *)(param_2 + uVar4 * 2);
    do {
      lVar3 = lVar3 + -1;
      uVar5 = ((ulong)*puVar6 & 0x7f) << (uVar9 & 0x30) | uVar5;
      uVar7 = ((ulong)*puVar8 & 0x7f) << (uVar9 & 0x30) | uVar7;
      uVar9 = uVar9 + 0xfffffff0;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar3 != 0);
  }
LAB_016717fc:
  return uVar5 < uVar7;
}


// ==== 01671848  FUN_01671848  size=1148

void FUN_01671848(undefined8 param_1)

{
  ulong uVar1;
  void *pvVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  void *pvVar14;
  byte local_a0 [8];
  ulong local_98;
  void *local_90;
  byte local_88;
  byte bStack_87;
  undefined6 uStack_86;
  undefined2 local_80;
  undefined6 uStack_7e;
  void *local_78;
  undefined8 local_70;
  ulong local_68;
  void *local_60;
  ulong uStack_58;
  byte local_50;
  undefined5 uStack_4f;
  undefined2 uStack_4a;
  undefined6 uStack_48;
  undefined2 uStack_42;
  void *local_40;
  long local_38;
  
  uVar12 = local_70;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  iVar9 = (int)param_1;
  local_88 = 0;
  bStack_87 = 0;
  uStack_86 = 0;
  local_80 = 0;
  uStack_7e = 0;
  local_78 = (void *)0x0;
  if (7 < iVar9 - 1U) {
    if (iVar9 == 0) {
                    /* try { // try from 01671c88 to 01671c9f has its CatchHandler @ 01671ccc */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(param_1,"Fatal error","Unknown device type",0x13);
    }
                    /* try { // try from 01671ca0 to 01671cbb has its CatchHandler @ 01671cc8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid device type",0x13);
  }
  switch(iVar9) {
  case 1:
    uVar11 = 0x5455504d;
    break;
  case 2:
    uVar11 = 0x4e4f434c;
    break;
  case 3:
    uVar11 = 0x4944454a;
    break;
  case 4:
    local_70 = (void *)0x53554c5954530c;
    goto LAB_01671954;
  case 5:
    uVar11 = 0x41525950;
    uVar13 = 0x44494d41;
    goto LAB_01671928;
  case 6:
    uVar11 = 0x52415453;
    uVar13 = 0x54454c52;
LAB_01671928:
    local_70._0_5_ = CONCAT41(uVar11,0xe);
    local_70 = (void *)CONCAT44(uVar13,(undefined4)local_70);
    local_68 = local_68 & 0xffffffffffffff00;
    goto LAB_01671954;
  case 7:
    uVar11 = 0x59425552;
    break;
  case 8:
    uVar11 = 0x494b4c41;
    break;
  default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01671cbc to 01671cbf has its CatchHandler @ 01671cc4 */
    abort();
  }
  local_70._0_5_ = CONCAT41(uVar11,8);
  local_70._6_2_ = SUB82(uVar12,6);
  local_70._0_6_ = (uint6)(uint5)local_70;
LAB_01671954:
                    /* try { // try from 01671954 to 01671967 has its CatchHandler @ 01671d04 */
  pbVar10 = (byte *)FUN_019120fc(&local_70,0,"Constellation_");
  pvVar2 = *(void **)(pbVar10 + 0x10);
  uVar12 = *(undefined8 *)(pbVar10 + 2);
  bVar3 = *pbVar10;
  bVar4 = pbVar10[1];
  uStack_48 = (undefined6)((ulong)*(undefined8 *)(pbVar10 + 8) >> 0x10);
  local_50 = (byte)uVar12;
  uStack_4f = (undefined5)((ulong)uVar12 >> 8);
  uStack_4a = (undefined2)((ulong)uVar12 >> 0x30);
  pbVar10[0] = 0;
  pbVar10[1] = 0;
  pbVar10[2] = 0;
  pbVar10[3] = 0;
  pbVar10[4] = 0;
  pbVar10[5] = 0;
  pbVar10[6] = 0;
  pbVar10[7] = 0;
  pbVar10[8] = 0;
  pbVar10[9] = 0;
  pbVar10[10] = 0;
  pbVar10[0xb] = 0;
  pbVar10[0xc] = 0;
  pbVar10[0xd] = 0;
  pbVar10[0xe] = 0;
  pbVar10[0xf] = 0;
  pbVar10[0x10] = 0;
  pbVar10[0x11] = 0;
  pbVar10[0x12] = 0;
  pbVar10[0x13] = 0;
  pbVar10[0x14] = 0;
  pbVar10[0x15] = 0;
  pbVar10[0x16] = 0;
  pbVar10[0x17] = 0;
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  uStack_86 = CONCAT51(uStack_4f,local_50);
  local_80 = uStack_4a;
  uStack_7e = uStack_48;
  local_88 = bVar3;
  bStack_87 = bVar4;
  local_78 = pvVar2;
  if (((ulong)local_70 & 1) != 0) {
    free(local_60);
  }
  puVar6 = PTR_PTR_019a75a8;
  if (2 < (*(uint *)(PTR_PTR_019a75a8 + 0x10) & 0xf)) {
                    /* try { // try from 016719dc to 016719ff has its CatchHandler @ 01671d48 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a75a8,*(undefined8 *)(PTR_PTR_019a75a8 + 8),
                       "Clearing Constellation config file overrides",0x2c);
  }
  uVar12 = FUN_017732fc();
  FUN_01773618(uVar12,0x94d06be);
                    /* try { // try from 01671a00 to 01671a27 has its CatchHandler @ 01671d44 */
  uVar12 = FUN_017732fc();
  pvVar14 = (void *)((ulong)&local_88 | 1);
  uVar1 = (ulong)(local_88 >> 1);
  pvVar2 = pvVar14;
  if ((local_88 & 1) != 0) {
    uVar1 = CONCAT62(uStack_7e,local_80);
    pvVar2 = local_78;
  }
  iVar9 = FUN_01773350(uVar12,pvVar2,uVar1);
  if (iVar9 != 0) {
    uVar1 = (ulong)(local_88 >> 1);
    if ((local_88 & 1) != 0) {
      uVar1 = CONCAT62(uStack_7e,local_80);
      pvVar14 = local_78;
    }
                    /* try { // try from 01671bf8 to 01671c13 has its CatchHandler @ 01671d00 */
                    /* WARNING: Subroutine does not return */
    FUN_006c3678(0,"Fatal error","Failed to apply config file {}.conf",0x23,pvVar14,uVar1);
  }
  if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
    uVar1 = (ulong)(local_88 >> 1);
    pvVar2 = pvVar14;
    if ((local_88 & 1) != 0) {
      uVar1 = CONCAT62(uStack_7e,local_80);
      pvVar2 = local_78;
    }
                    /* try { // try from 01671a54 to 01671a6f has its CatchHandler @ 01671cd4 */
    FUN_0069cf20(PTR_PTR_019a75a8,3,"Applied config file {}.conf",0x1b,pvVar2,uVar1);
  }
  lVar7 = DAT_01a3efe0;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_01997318), iVar9 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 01671a88 to 01671a93 has its CatchHandler @ 01671cfc */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 01671a98 to 01671a9f has its CatchHandler @ 01671ce4 */
  FUN_01911874(&local_50,lVar7 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  uVar1 = (ulong)(local_50 >> 1);
  if ((local_50 & 1) != 0) {
    uVar1 = CONCAT26(uStack_42,uStack_48);
  }
  if (uVar1 != 0) {
    bVar8 = (local_88 & 1) != 0;
    local_68 = (ulong)(local_88 >> 1);
    if (bVar8) {
      local_68 = CONCAT62(uStack_7e,local_80);
    }
    local_70 = pvVar14;
    if (bVar8) {
      local_70 = local_78;
    }
    local_60 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      local_60 = local_40;
    }
                    /* try { // try from 01671af8 to 01671b13 has its CatchHandler @ 01671cdc */
    uStack_58 = uVar1;
    FUN_018808a0(local_a0,&DAT_0036657c,5,0xdd,&local_70);
                    /* try { // try from 01671b14 to 01671b3b has its CatchHandler @ 01671d1c */
    uVar12 = FUN_017732fc();
    pvVar14 = (void *)((ulong)local_a0 | 1);
    uVar1 = (ulong)(local_a0[0] >> 1);
    pvVar2 = pvVar14;
    if ((local_a0[0] & 1) != 0) {
      uVar1 = local_98;
      pvVar2 = local_90;
    }
    iVar9 = FUN_01773350(uVar12,pvVar2,uVar1);
    if (iVar9 != 0) {
      uVar1 = (ulong)(local_a0[0] >> 1);
      if ((local_a0[0] & 1) != 0) {
        uVar1 = local_98;
        pvVar14 = local_90;
      }
                    /* try { // try from 01671c68 to 01671c83 has its CatchHandler @ 01671cd8 */
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error","Failed to apply additional config file {}.conf",0x2e,pvVar14,
                   uVar1);
    }
    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
      uVar1 = (ulong)(local_a0[0] >> 1);
      if ((local_a0[0] & 1) != 0) {
        uVar1 = local_98;
        pvVar14 = local_90;
      }
                    /* try { // try from 01671b68 to 01671b83 has its CatchHandler @ 01671cd0 */
      FUN_0069cf20(PTR_PTR_019a75a8,3,"Applied additional config file {}.conf",0x26,pvVar14,uVar1);
    }
    if ((local_a0[0] & 1) != 0) {
      free(local_90);
    }
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0167e0ac  FUN_0167e0ac  size=1264

void FUN_0167e0ac(long param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                 double *param_6)

{
  uint uVar1;
  ulong uVar2;
  double *pdVar3;
  ulong uVar4;
  double *pdVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar14;
  undefined1 auVar13 [16];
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
  double local_208;
  double dStack_200;
  double local_1f8;
  double dStack_1f0;
  double local_1e8;
  double dStack_1e0;
  double local_1d8;
  double local_1d0;
  double dStack_1c8;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  double local_1a8;
  double dStack_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double dStack_180;
  double local_178;
  double dStack_170;
  double local_168;
  double dStack_160;
  double local_158;
  double dStack_150;
  double local_148;
  double dStack_140;
  double local_138;
  double dStack_130;
  double local_128;
  double dStack_120;
  double local_118;
  double dStack_110;
  double local_108;
  double dStack_100;
  double local_f8;
  double dStack_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  double dStack_d0;
  double local_c8;
  double dStack_c0;
  undefined8 local_b8;
  
  lVar6 = *param_2;
  lVar7 = param_2[1];
  if (lVar6 != lVar7) {
    dVar32 = 0.0;
    dVar33 = 0.0;
    dVar27 = 0.0;
    dVar23 = 0.0;
    dVar16 = 0.0;
    dVar18 = 0.0;
    dVar34 = 0.0;
    dVar10 = 0.0;
    dVar14 = 0.0;
    dVar19 = 0.0;
    if (lVar7 - lVar6 != 0) {
      uVar4 = 0;
      pdVar5 = (double *)(lVar6 + 0x10);
      dVar10 = 0.0;
      dVar14 = 0.0;
      dVar19 = 0.0;
      dVar34 = 0.0;
      dVar16 = 0.0;
      dVar18 = 0.0;
      uVar8 = (param_3[1] - *param_3 >> 3) * -0x5555555555555555;
      dVar23 = 0.0;
      do {
        uVar1 = *(uint *)(*param_4 + uVar4 * 4);
        uVar2 = (ulong)uVar1;
        if ((-1 < (int)uVar1) && (uVar2 <= uVar8 && uVar8 - uVar2 != 0)) {
          pdVar3 = (double *)(*param_3 + uVar2 * 0x18);
          dVar25 = *(double *)(*param_5 + uVar4 * 8);
          dVar10 = dVar10 + pdVar5[-2] * dVar25;
          dVar14 = dVar14 + pdVar5[-1] * dVar25;
          dVar19 = dVar19 + *pdVar5 * dVar25;
          dVar16 = dVar16 + *pdVar3 * dVar25;
          dVar18 = dVar18 + pdVar3[1] * dVar25;
          dVar23 = dVar23 + pdVar3[2] * dVar25;
          dVar34 = dVar34 + dVar25;
        }
        uVar4 = uVar4 + 1;
        pdVar5 = pdVar5 + 3;
      } while (uVar4 < (ulong)((lVar7 - lVar6 >> 3) * -0x5555555555555555));
    }
    dVar19 = dVar19 / dVar34;
    dVar10 = dVar10 / dVar34;
    dVar14 = dVar14 / dVar34;
    lVar9 = 0;
    uVar4 = 0;
    dVar31 = 0.0;
    dVar30 = 0.0;
    dVar29 = 0.0;
    dVar28 = 0.0;
    dVar25 = 0.0;
    dVar22 = 0.0;
    do {
      uVar1 = *(uint *)(*param_4 + uVar4 * 4);
      uVar8 = (ulong)uVar1;
      if ((-1 < (int)uVar1) &&
         (uVar2 = (param_3[1] - *param_3 >> 3) * -0x5555555555555555,
         uVar8 <= uVar2 && uVar2 - uVar8 != 0)) {
        pdVar5 = (double *)(*param_3 + uVar8 * 0x18);
        dVar20 = *(double *)(*param_5 + uVar4 * 8);
        auVar13._0_8_ = *pdVar5 - dVar16 / dVar34;
        auVar13._8_8_ = pdVar5[1] - dVar18 / dVar34;
        auVar13 = NEON_ext(auVar13,auVar13,8,1);
        dVar11 = auVar13._0_8_ * dVar20;
        dVar15 = auVar13._8_8_ * dVar20;
        dVar20 = dVar20 * (pdVar5[2] - dVar23 / dVar34);
        FUN_00751850(&local_178,param_6);
        lVar6 = *param_2;
        lVar7 = param_2[1];
        pdVar5 = (double *)(lVar6 + lVar9);
        dVar24 = pdVar5[1] - dVar14;
        dVar21 = *pdVar5 - dVar10;
        dVar17 = pdVar5[2] - dVar19;
        dVar12 = dVar24 * dStack_170 + local_178 * dVar21 + local_168 * dVar17;
        dVar26 = dVar24 * local_158 + dStack_160 * dVar21 + dStack_150 * dVar17;
        dVar17 = dVar24 * dStack_140 + local_148 * dVar21 + local_138 * dVar17;
        dVar28 = dVar28 + dVar17 * dVar20;
        dVar29 = dVar29 + dVar26 * dVar20;
        dVar31 = dVar31 + dVar17 * dVar11;
        dVar27 = dVar27 + dVar12 * dVar15;
        dVar25 = dVar25 + dVar17 * dVar15;
        dVar22 = dVar22 + dVar26 * dVar15;
        dVar32 = dVar32 + dVar26 * dVar11;
        dVar33 = dVar33 + dVar12 * dVar11;
        dVar30 = dVar30 + dVar12 * dVar20;
      }
      uVar4 = uVar4 + 1;
      lVar9 = lVar9 + 0x18;
    } while (uVar4 < (ulong)((lVar7 - lVar6 >> 3) * -0x5555555555555555));
    local_128 = dVar32 / dVar34;
    local_148 = dVar27 / dVar34;
    local_138 = dVar25 / dVar34;
    dStack_120 = dVar31 / dVar34;
    local_118 = dVar30 / dVar34;
    dStack_110 = dVar29 / dVar34;
    local_108 = dVar28 / dVar34;
    dStack_140 = dVar22 / dVar34;
    dStack_130 = dVar33 / dVar34;
    local_b8 = DAT_004189a0;
    FUN_00f07004(&local_178);
    FUN_00f074e8(&local_178);
    FUN_00f07598(&local_178);
    FUN_00f077c0(&local_178);
    local_1c0 = dStack_140 * local_f8 + dStack_100 * local_148 + dStack_f0 * local_138;
    dStack_1b8 = dStack_140 * dStack_e0 + local_e8 * local_148 + local_d8 * local_138;
    local_1b0 = dStack_140 * local_c8 + dStack_d0 * local_148 + dStack_c0 * local_138;
    local_1a8 = local_f8 * local_128 + dStack_130 * dStack_100 + dStack_120 * dStack_f0;
    dStack_1a0 = dStack_e0 * local_128 + dStack_130 * local_e8 + dStack_120 * local_d8;
    dStack_198 = local_c8 * local_128 + dStack_130 * dStack_d0 + dStack_120 * dStack_c0;
    local_190 = local_f8 * dStack_110 + local_118 * dStack_100 + local_108 * dStack_f0;
    dStack_188 = dStack_e0 * dStack_110 + local_118 * local_e8 + local_108 * local_d8;
    dStack_180 = local_c8 * dStack_110 + local_118 * dStack_d0 + local_108 * dStack_c0;
    dVar27 = (double)FUN_0167e59c(&local_1c0);
    if (dVar27 < 0.0) {
      local_190 = -local_190;
      dStack_188 = -dStack_188;
      dStack_180 = -dStack_180;
    }
    dStack_1f0 = dStack_1b8;
    local_208 = local_1c0;
    dStack_200 = local_1a8;
    local_1d0 = dStack_198;
    local_1e8 = dStack_1a0;
    local_1d8 = local_1b0;
    dVar32 = param_6[1];
    dVar27 = param_6[2];
    dVar33 = *param_6;
    dVar25 = param_6[3];
    dVar22 = dVar19 * dVar32 - dVar27 * dVar14;
    dVar28 = dVar27 * dVar10 - dVar33 * dVar19;
    dVar29 = dVar33 * dVar14 - dVar32 * dVar10;
    dVar29 = dVar29 + dVar29;
    dVar22 = dVar22 + dVar22;
    dVar28 = dVar28 + dVar28;
    dVar19 = param_6[6] + dVar19 + dVar29 * dVar25 + (dVar33 * dVar28 - dVar32 * dVar22);
    dVar32 = param_6[4] + dVar10 + dVar22 * dVar25 + (dVar32 * dVar29 - dVar27 * dVar28);
    dVar27 = param_6[5] + dVar14 + dVar28 * dVar25 + (dVar27 * dVar22 - dVar29 * dVar33);
    dVar33 = local_1c0 * dVar32;
    dVar25 = dStack_1b8 * dVar27;
    dVar22 = local_1a8 * dVar32;
    dVar28 = dStack_1a0 * dVar27;
    dVar32 = local_190 * dVar32;
    dVar27 = dStack_188 * dVar27;
    dVar10 = dVar19 * local_1b0;
    dVar14 = dVar19 * dStack_198;
    dVar19 = dVar19 * dStack_180;
    local_1f8 = local_190;
    dStack_1e0 = dStack_188;
    dStack_1c8 = dStack_180;
    FUN_00706090(param_1,&local_208);
    *(double *)(param_1 + 0x30) = dVar23 / dVar34 - (dVar32 + dVar27 + dVar19);
    *(double *)(param_1 + 0x28) = dVar18 / dVar34 - (dVar22 + dVar28 + dVar14);
    *(double *)(param_1 + 0x20) = dVar16 / dVar34 - (dVar33 + dVar25 + dVar10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(srcPoints.empty())",&DAT_0040e0d9,0);
}


// ==== 0167e59c  FUN_0167e59c  size=352

undefined1  [16] FUN_0167e59c(double *param_1)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_50 [10];
  
  dVar8 = *param_1;
  local_50[1] = param_1[1];
  local_50[0] = dVar8;
  local_50[3] = param_1[3];
  local_50[2] = param_1[2];
  local_50[5] = param_1[5];
  local_50[4] = param_1[4];
  local_50[7] = param_1[7];
  local_50[6] = param_1[6];
  dVar5 = ABS(dVar8);
  dVar6 = ABS(param_1[3]);
  dVar7 = dVar6;
  if (dVar6 <= dVar5) {
    dVar7 = dVar5;
  }
  local_50[8] = param_1[8];
  uVar3 = 2;
  if (ABS(param_1[6]) <= dVar7) {
    uVar3 = (uint)(dVar5 < dVar6);
  }
  uVar1 = (ulong)(uVar3 * 3);
  dVar7 = local_50[uVar1];
  if (uVar3 == 0) {
    local_50[0] = dVar8 * 1.0;
  }
  else {
    local_50[0] = dVar7;
    local_50[uVar1] = dVar8;
    dVar6 = local_50[2];
    dVar5 = local_50[1];
    local_50[1] = local_50[uVar1 + 1];
    local_50[2] = local_50[uVar1 + 2];
    local_50[uVar1 + 1] = dVar5;
    local_50[uVar1 + 2] = dVar6;
    local_50[0] = local_50[0] * -1.0;
  }
  if (local_50[0] != 0.0) {
    dVar5 = local_50[4] - local_50[1] * (local_50[3] / dVar7);
    local_50[7] = local_50[7] - local_50[1] * (local_50[6] / dVar7);
    local_50[5] = local_50[5] - local_50[2] * (local_50[3] / dVar7);
    local_50[4] = dVar5;
    local_50[8] = local_50[8] - local_50[2] * (local_50[6] / dVar7);
    dVar7 = ABS(local_50[7]);
    lVar2 = 0x30;
    if (dVar7 <= ABS(dVar5)) {
      lVar2 = 0x18;
    }
    dVar6 = *(double *)((long)local_50 + lVar2 + 8);
    if (ABS(dVar5) < dVar7) {
      local_50[4] = dVar6;
      *(double *)((long)local_50 + lVar2 + 8) = dVar5;
      local_50[0] = -local_50[0];
      dVar7 = *(double *)((long)local_50 + lVar2 + 0x10);
      *(double *)((long)local_50 + lVar2 + 0x10) = local_50[5];
      local_50[5] = dVar7;
    }
    if ((local_50[4] * local_50[0] != 0.0) &&
       (dVar7 = (local_50[8] - local_50[5] * (local_50[7] / dVar6)) * local_50[4] * local_50[0],
       dVar7 != 0.0)) {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar7;
      return auVar4;
    }
  }
  return ZEXT816(0);
}


// ==== 0168c8c0  FUN_0168c8c0  size=860

void FUN_0168c8c0(double *param_1,double *param_2,int param_3)

{
  long lVar1;
  double dVar2;
  long lVar3;
  long lVar4;
  int iVar5;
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
  byte local_a8 [16];
  void *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined1 local_88;
  undefined7 uStack_87;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double dStack_60;
  long local_48;
  
  lVar4 = DAT_01a3f210;
  lVar3 = DAT_01a3f208;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar9 = param_2[1];
  dVar8 = *param_2;
  dVar18 = param_2[5];
  dVar17 = param_2[6];
  dVar6 = -param_2[2];
  dVar10 = param_2[3];
  dVar19 = param_2[4];
  dVar11 = param_2[5];
  dVar7 = param_2[4];
  if (param_3 == 1) {
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_01997318), iVar5 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0168c97c to 0168c987 has its CatchHandler @ 0168cc6c */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0168c98c to 0168c993 has its CatchHandler @ 0168cc54 */
    FUN_01911874(local_a8,lVar4 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 0168c9a0 to 0168c9ab has its CatchHandler @ 0168cc30 */
    FUN_0168d018(&local_90,local_a8);
  }
  else {
    if (param_3 != 0) {
      if (param_3 == 2) {
        local_90 = 0x4b4e550e;
        uStack_8c = 0x4e574f4e;
        local_88 = 0;
                    /* try { // try from 0168cb7c to 0168cb9b has its CatchHandler @ 0168cc1c */
                    /* WARNING: Subroutine does not return */
        FUN_006c3678(0,"Fatal error","Unknown handedness ({})",0x17,(ulong)&local_90 | 1,7);
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_01997318), iVar5 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 0168c930 to 0168c93b has its CatchHandler @ 0168cc70 */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 0168c940 to 0168c947 has its CatchHandler @ 0168cc50 */
    FUN_01911874(local_a8,lVar3 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 0168c954 to 0168c95f has its CatchHandler @ 0168cc34 */
    FUN_0168d018(&local_90,local_a8);
  }
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  dVar14 = (double)CONCAT44(uStack_8c,local_90);
  dVar2 = (double)CONCAT71(uStack_87,local_88);
  dVar13 = SQRT(dVar6 * dVar6 + dVar8 * dVar8 + dVar10 * dVar10 + dVar9 * dVar9);
  dVar8 = -dVar8 / dVar13;
  dVar12 = -dVar9 / dVar13;
  dVar6 = dVar6 / dVar13;
  dVar10 = dVar10 / dVar13;
  dVar21 = dVar18 * dVar6 - dVar17 * dVar12;
  dVar22 = dVar17 * dVar8 - dVar19 * dVar6;
  dVar23 = dVar6 * local_70 - dVar8 * dStack_60;
  dVar20 = dVar8 * dStack_68 - dVar12 * local_70;
  dVar16 = dVar12 * dStack_60 - dVar6 * dStack_68;
  dVar13 = (dVar10 * dVar14 + dStack_78 * dVar8 + local_80 * dVar12) - dVar2 * dVar6;
  dVar24 = ((dVar10 * dStack_78 - dVar8 * dVar14) - dVar2 * dVar12) - local_80 * dVar6;
  dVar15 = (dVar10 * dVar2 + dStack_78 * dVar12 + dVar14 * dVar6) - local_80 * dVar8;
  dVar14 = (dVar10 * local_80 + dStack_78 * dVar6 + dVar2 * dVar8) - dVar14 * dVar12;
  dVar18 = dVar19 * dVar12 - dVar18 * dVar8;
  dVar18 = dVar18 + dVar18;
  dVar21 = dVar21 + dVar21;
  dVar22 = dVar22 + dVar22;
  dVar20 = dVar20 + dVar20;
  dVar16 = dVar16 + dVar16;
  dVar23 = dVar23 + dVar23;
  param_1[6] = (dVar10 * dVar18 - dVar17) + (dVar8 * dVar22 - dVar12 * dVar21) +
               dStack_60 + dVar20 * dVar10 + (dVar8 * dVar23 - dVar12 * dVar16);
  dVar9 = SQRT(dVar14 * dVar14 + dVar13 * dVar13 + dVar24 * dVar24 + dVar15 * dVar15);
  param_1[1] = dVar15 / dVar9;
  *param_1 = dVar13 / dVar9;
  param_1[3] = dVar24 / dVar9;
  param_1[2] = dVar14 / dVar9;
  param_1[5] = -dVar11 + dVar22 * dVar10 + (dVar6 * dVar21 - dVar18 * dVar8) +
               dStack_68 + dVar23 * dVar10 + (dVar6 * dVar16 - dVar20 * dVar8);
  param_1[4] = -dVar7 + dVar21 * dVar10 + (dVar12 * dVar18 - dVar6 * dVar22) +
               local_70 + dVar16 * dVar10 + (dVar12 * dVar20 - dVar6 * dVar23);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0168cc78  FUN_0168cc78  size=928

void FUN_0168cc78(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6)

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
  
  dVar5 = param_5[2];
  dVar3 = *param_2;
  dVar2 = param_2[1];
  dVar4 = param_2[2];
  dVar7 = param_2[3];
  dVar12 = param_6[2];
  dVar15 = param_1[6];
  dVar20 = dVar4 * *param_5 - dVar5 * dVar3;
  dVar19 = dVar2 * dVar5 - dVar4 * param_5[1];
  dVar10 = param_5[1] * dVar3 - dVar2 * *param_5;
  dVar11 = dVar4 * *param_6 - dVar3 * dVar12;
  dVar21 = dVar4 * param_1[4] - dVar3 * dVar15;
  dVar14 = dVar3 * param_6[1] - dVar2 * *param_6;
  dVar18 = dVar3 * param_1[5] - dVar2 * param_1[4];
  dVar13 = dVar2 * dVar12 - dVar4 * param_6[1];
  dVar17 = dVar2 * dVar15 - dVar4 * param_1[5];
  dVar10 = dVar10 + dVar10;
  dVar14 = dVar14 + dVar14;
  dVar18 = dVar18 + dVar18;
  dVar19 = dVar19 + dVar19;
  dVar20 = dVar20 + dVar20;
  dVar13 = dVar13 + dVar13;
  dVar11 = dVar11 + dVar11;
  dVar17 = dVar17 + dVar17;
  dVar21 = dVar21 + dVar21;
  dVar6 = dVar5 + dVar10 * dVar7 + (dVar3 * dVar20 - dVar2 * dVar19);
  dVar8 = -param_1[2];
  dVar9 = param_1[3];
  dVar1 = param_1[1];
  dVar5 = *param_1;
  dVar15 = dVar15 + dVar18 * dVar7 + (dVar3 * dVar21 - dVar2 * dVar17);
  dVar16 = *param_5 + dVar19 * dVar7 + (dVar2 * dVar10 - dVar4 * dVar20);
  dVar19 = param_5[1] + dVar20 * dVar7 + (dVar4 * dVar19 - dVar10 * dVar3);
  dVar10 = param_1[4] + dVar17 * dVar7 + (dVar2 * dVar18 - dVar4 * dVar21);
  dVar18 = param_1[5] + dVar21 * dVar7 + (dVar4 * dVar17 - dVar18 * dVar3);
  dVar12 = dVar12 + dVar14 * dVar7 + (dVar3 * dVar11 - dVar2 * dVar13);
  dVar2 = *param_6 + dVar13 * dVar7 + (dVar2 * dVar14 - dVar4 * dVar11);
  dVar3 = param_6[1] + dVar11 * dVar7 + (dVar4 * dVar13 - dVar14 * dVar3);
  dVar14 = dVar16 * dVar18 - dVar19 * dVar10;
  dVar4 = SQRT(dVar8 * dVar8 + dVar5 * dVar5 + dVar9 * dVar9 + dVar1 * dVar1);
  dVar11 = dVar6 * dVar10 - dVar15 * dVar16;
  dVar7 = dVar15 * dVar19 - dVar6 * dVar18;
  dVar5 = -dVar5 / dVar4;
  dVar1 = -dVar1 / dVar4;
  dVar8 = dVar8 / dVar4;
  dVar9 = dVar9 / dVar4;
  param_3[2] = param_3[2] + dVar14;
  param_3[1] = param_3[1] + dVar11;
  *param_3 = *param_3 + dVar7;
  param_4[1] = (dVar12 * dVar10 - dVar15 * dVar2) + param_4[1] + (dVar6 * dVar7 - dVar14 * dVar16);
  *param_4 = (dVar15 * dVar3 - dVar12 * dVar18) + *param_4 + (dVar14 * dVar19 - dVar11 * dVar6);
  param_4[2] = (dVar2 * dVar18 - dVar3 * dVar10) + param_4[2] + (dVar11 * dVar16 - dVar7 * dVar19);
  dVar2 = param_5[2];
  dVar10 = dVar2 * dVar1 - param_5[1] * dVar8;
  dVar18 = *param_5 * dVar8 - dVar2 * dVar5;
  dVar3 = param_5[1] * dVar5 - *param_5 * dVar1;
  dVar3 = dVar3 + dVar3;
  dVar10 = dVar10 + dVar10;
  dVar18 = dVar18 + dVar18;
  param_5[2] = dVar2 + dVar3 * dVar9 + (dVar5 * dVar18 - dVar1 * dVar10);
  param_5[1] = param_5[1] + dVar18 * dVar9 + (dVar8 * dVar10 - dVar3 * dVar5);
  *param_5 = *param_5 + dVar10 * dVar9 + (dVar3 * dVar1 - dVar8 * dVar18);
  dVar2 = param_6[2];
  dVar10 = dVar2 * dVar1 - param_6[1] * dVar8;
  dVar18 = *param_6 * dVar8 - dVar2 * dVar5;
  dVar3 = param_6[1] * dVar5 - *param_6 * dVar1;
  dVar3 = dVar3 + dVar3;
  dVar10 = dVar10 + dVar10;
  dVar18 = dVar18 + dVar18;
  param_6[2] = dVar2 + dVar3 * dVar9 + (dVar5 * dVar18 - dVar1 * dVar10);
  param_6[1] = param_6[1] + dVar18 * dVar9 + (dVar8 * dVar10 - dVar3 * dVar5);
  *param_6 = *param_6 + dVar10 * dVar9 + (dVar3 * dVar1 - dVar8 * dVar18);
  dVar2 = *param_2;
  dVar5 = param_2[1];
  dVar3 = *param_1;
  dVar8 = param_1[1];
  dVar10 = param_2[2];
  dVar1 = param_2[3];
  dVar15 = param_1[2];
  dVar9 = param_1[3];
  dVar6 = param_1[6];
  dVar11 = dVar10 * param_1[4] - dVar2 * dVar6;
  dVar14 = dVar2 * param_1[5] - dVar5 * param_1[4];
  dVar18 = (dVar1 * dVar3 + dVar2 * dVar9 + dVar15 * dVar5) - dVar10 * dVar8;
  dVar7 = dVar5 * dVar6 - dVar10 * param_1[5];
  dVar12 = ((dVar1 * dVar9 - dVar2 * dVar3) - dVar8 * dVar5) - dVar15 * dVar10;
  dVar4 = (dVar1 * dVar8 + dVar5 * dVar9 + dVar10 * dVar3) - dVar15 * dVar2;
  dVar16 = param_1[5];
  dVar13 = param_1[4];
  dVar8 = (dVar1 * dVar15 + dVar10 * dVar9 + dVar8 * dVar2) - dVar5 * dVar3;
  dVar7 = dVar7 + dVar7;
  dVar11 = dVar11 + dVar11;
  dVar14 = dVar14 + dVar14;
  dVar3 = SQRT(dVar8 * dVar8 + dVar18 * dVar18 + dVar12 * dVar12 + dVar4 * dVar4);
  param_2[1] = dVar4 / dVar3;
  *param_2 = dVar18 / dVar3;
  param_2[3] = dVar12 / dVar3;
  param_2[2] = dVar8 / dVar3;
  param_2[5] = param_2[5] + dVar16 + dVar11 * dVar1 + (dVar10 * dVar7 - dVar14 * dVar2);
  param_2[4] = param_2[4] + dVar13 + dVar7 * dVar1 + (dVar5 * dVar14 - dVar10 * dVar11);
  param_2[6] = param_2[6] + dVar6 + dVar14 * dVar1 + (dVar2 * dVar11 - dVar5 * dVar7);
  return;
}


// ==== 0168d018  FUN_0168d018  size=380

void FUN_0168d018(double *param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double *local_70;
  double *local_68;
  undefined8 *local_60;
  byte *local_58;
  byte *local_50;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  FUN_016e9c40(&local_58,param_2,0x2c,1);
  pbVar2 = local_50;
  local_70 = (double *)0x0;
  local_68 = (double *)0x0;
  local_60 = (undefined8 *)0x0;
  for (pbVar1 = local_58; pbVar1 != pbVar2; pbVar1 = pbVar1 + 0x18) {
                    /* try { // try from 0168d06c to 0168d073 has its CatchHandler @ 0168d194 */
    FUN_016e9b64(pbVar1);
                    /* try { // try from 0168d074 to 0168d09b has its CatchHandler @ 0168d198 */
    local_40 = (char *)FUN_019130f4(pbVar1,0);
    if (local_68 < local_60) {
      *local_68 = (double)local_40;
      local_68 = local_68 + 1;
    }
    else {
      FUN_0075197c(&local_70,&local_40);
    }
  }
  if ((long)local_68 - (long)local_70 == 0x38) {
    dVar3 = local_70[6];
    dVar7 = local_70[5];
    dVar6 = local_70[4];
    dVar4 = local_70[3];
    dVar9 = local_70[1];
    dVar8 = *local_70;
    param_1[6] = local_70[2];
    dVar5 = SQRT(dVar3 * dVar3 + dVar6 * dVar6 + dVar4 * dVar4 + dVar7 * dVar7);
    param_1[1] = dVar7 / dVar5;
    *param_1 = dVar6 / dVar5;
    param_1[3] = dVar4 / dVar5;
    param_1[2] = dVar3 / dVar5;
    param_1[5] = dVar9;
    param_1[4] = dVar8;
    local_68 = local_70;
    free(local_70);
    pbVar1 = local_58;
    if (local_58 != (byte *)0x0) {
      while (pbVar2 = local_50, pbVar2 != pbVar1) {
        local_50 = pbVar2 + -0x18;
        if ((*local_50 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
      }
      local_50 = pbVar1;
      free(local_58);
    }
    return;
  }
  lStack_38 = (long)local_68 - (long)local_70 >> 3;
  local_40 = "values.size()";
  local_30 = "7";
  uStack_28 = 7;
                    /* try { // try from 0168d178 to 0168d193 has its CatchHandler @ 0168d19c */
                    /* WARNING: Subroutine does not return */
  FUN_006f059c("values.size() == 7",&local_40,&DAT_0040e0d9,0);
}


// ==== 016e9b64  FUN_016e9b64  size=180

void FUN_016e9b64(undefined8 param_1)

{
  undefined1 auStack_58 [8];
  undefined8 local_50;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined1 auStack_28 [8];
  
  FUN_0190ccac(auStack_58);
  local_50 = 1;
  FUN_0190cccc(auStack_48,auStack_58);
  local_30 = local_50;
  FUN_0190cccc(auStack_28,auStack_48);
                    /* try { // try from 016e9bb4 to 016e9bbf has its CatchHandler @ 016e9c1c */
  FUN_016ea448(param_1,&local_30);
  FUN_0190cce0(auStack_28);
  local_40 = local_50;
  FUN_0190cccc(auStack_38,auStack_48);
                    /* try { // try from 016e9be4 to 016e9bef has its CatchHandler @ 016e9c18 */
  FUN_016ea588(param_1,&local_40);
  FUN_0190cce0(auStack_38);
  FUN_0190cce0(auStack_48);
  FUN_0190cce0(auStack_58);
  return;
}


// ==== 016ea448  FUN_016ea448  size=284

void FUN_016ea448(byte *param_1,ulong *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined1 auStack_68 [8];
  ulong local_60;
  undefined1 auStack_58 [8];
  
  uVar7 = *(ulong *)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  uVar5 = *param_2;
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
    uVar7 = (ulong)(*param_1 >> 1);
  }
  FUN_0190cccc(auStack_68,param_2 + 1);
  local_60 = uVar5;
  FUN_0190cccc(auStack_58,auStack_68);
  puVar3 = PTR_DAT_01997f70;
  pbVar8 = pbVar1 + uVar7;
  do {
    pbVar6 = pbVar1;
    if (uVar7 == 0) break;
    bVar2 = pbVar1[uVar7 - 1];
                    /* try { // try from 016ea4d0 to 016ea4db has its CatchHandler @ 016ea56c */
    lVar4 = FUN_0190cdc8(auStack_58,puVar3);
    if ((char)bVar2 < '\0') {
      pbVar6 = pbVar1 + uVar7;
      break;
    }
    uVar7 = uVar7 - 1;
    pbVar6 = pbVar8;
    pbVar8 = pbVar8 + -1;
  } while ((*(ulong *)(*(long *)(lVar4 + 0x10) + (ulong)bVar2 * 8) & local_60) != 0);
  FUN_0190cce0(auStack_58);
  uVar7 = (ulong)(*param_1 >> 1);
  pbVar1 = param_1 + 1;
  if ((*param_1 & 1) != 0) {
    uVar7 = *(ulong *)(param_1 + 8);
    pbVar1 = *(byte **)(param_1 + 0x10);
  }
                    /* try { // try from 016ea538 to 016ea53f has its CatchHandler @ 016ea564 */
  FUN_019122e8(param_1,(long)pbVar6 - (long)pbVar1,pbVar1 + (uVar7 - (long)pbVar6));
  FUN_0190cce0(auStack_68);
  return;
}


// ==== 016ea588  FUN_016ea588  size=232

void FUN_016ea588(byte *param_1,ulong *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  undefined1 auStack_58 [8];
  
  uVar9 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  uVar6 = *param_2;
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar9 = (ulong)(*param_1 >> 1);
  }
  FUN_0190cccc(auStack_58,param_2 + 1);
  puVar4 = PTR_DAT_01997f70;
  pbVar8 = pbVar2;
  if (uVar9 != 0) {
    pbVar1 = pbVar2 + uVar9;
    pbVar7 = pbVar2;
    do {
      bVar3 = *pbVar7;
                    /* try { // try from 016ea5ec to 016ea5f7 has its CatchHandler @ 016ea674 */
      lVar5 = FUN_0190cdc8(auStack_58,puVar4);
      pbVar8 = pbVar7;
      if (((char)bVar3 < '\0') ||
         ((*(ulong *)(*(long *)(lVar5 + 0x10) + (ulong)bVar3 * 8) & uVar6) == 0)) break;
      uVar9 = uVar9 - 1;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar1;
    } while (uVar9 != 0);
  }
  pbVar7 = param_1 + 1;
  if ((*param_1 & 1) != 0) {
    pbVar7 = *(byte **)(param_1 + 0x10);
  }
                    /* try { // try from 016ea644 to 016ea64b has its CatchHandler @ 016ea670 */
  FUN_019122e8(param_1,(long)pbVar2 - (long)pbVar7,(long)pbVar8 - (long)pbVar2);
  FUN_0190cce0(auStack_58);
  return;
}


// ==== 01726610  FUN_01726610  size=152

void FUN_01726610(long param_1,short *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  long local_70 [8];
  
  FUN_01726244(param_1,(long)*param_2,(long)param_2[1],param_3,param_4,param_5,PTR_FUN_01999138,
               PTR_free_01999140,param_6);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x94) = 0;
  uVar1 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 0x80) = uVar1;
                    /* try { // try from 01726670 to 0172668b has its CatchHandler @ 017266a8 */
  local_70[0] = param_1;
  (**(code **)(param_1 + 0x98))(1,local_70,2,0,0);
  *(undefined4 *)(local_70[0] + 0x90) = 2;
  return;
}


// ==== 01726704  FUN_01726704  size=20

void FUN_01726704(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x94) = 0;
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x88) = param_2[1];
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  return;
}


// ==== 01726718  FUN_01726718  size=76

void FUN_01726718(long param_1)

{
  long local_50 [8];
  
  if (*(int *)(param_1 + 0x90) != 2) {
    local_50[0] = param_1;
    (**(code **)(param_1 + 0x98))(1,local_50,2,0,0);
    *(undefined4 *)(local_50[0] + 0x90) = 2;
  }
  return;
}


// ==== 0176bd08  FUN_0176bd08  size=184

void FUN_0176bd08(short *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  unkbyte10 Var3;
  
  sVar2 = *param_1;
  if ((sVar2 != param_2) || (param_1[1] != param_3)) {
    sVar1 = (short)param_2;
    if ((param_1[2] == sVar2) && ((int)param_1[1] * (int)sVar2 == param_3 * param_2)) {
      *param_1 = sVar1;
      param_1[1] = (short)param_3;
      sVar2 = sVar1;
    }
    else {
      Var3 = (**(code **)(param_1 + 8))(param_2,param_3,4);
      sVar2 = (short)((unkuint10)Var3 >> 0x40);
      if (*(long *)(param_1 + 4) != 0) {
                    /* try { // try from 0176bd98 to 0176bd9f has its CatchHandler @ 0176bdc0 */
        (**(code **)(param_1 + 0xc))(*(long *)(param_1 + 4),(long)param_1[2],(long)param_1[1],4);
      }
      *(long *)(param_1 + 4) = (long)Var3;
      *param_1 = sVar1;
      param_1[1] = (short)param_3;
    }
    param_1[2] = sVar2;
  }
  return;
}


// ==== 0176bdc4  FUN_0176bdc4  size=48

void FUN_0176bdc4(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
                    /* try { // try from 0176bde0 to 0176bde7 has its CatchHandler @ 0176bdf4 */
    (**(code **)(param_1 + 0x18))
              (*(long *)(param_1 + 8),(long)*(short *)(param_1 + 4),(long)*(short *)(param_1 + 2),4)
    ;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}


// ==== 0176bdf8  FUN_0176bdf8  size=184

void FUN_0176bdf8(short *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  unkbyte10 Var3;
  
  sVar2 = *param_1;
  if ((sVar2 != param_2) || (param_1[1] != param_3)) {
    sVar1 = (short)param_2;
    if ((param_1[2] == sVar2) && ((int)param_1[1] * (int)sVar2 == param_3 * param_2)) {
      *param_1 = sVar1;
      param_1[1] = (short)param_3;
      sVar2 = sVar1;
    }
    else {
      Var3 = (**(code **)(param_1 + 8))(param_2,param_3,4);
      sVar2 = (short)((unkuint10)Var3 >> 0x40);
      if (*(long *)(param_1 + 4) != 0) {
                    /* try { // try from 0176be88 to 0176be8f has its CatchHandler @ 0176beb0 */
        (**(code **)(param_1 + 0xc))(*(long *)(param_1 + 4),(long)param_1[2],(long)param_1[1],4);
      }
      *(long *)(param_1 + 4) = (long)Var3;
      *param_1 = sVar1;
      param_1[1] = (short)param_3;
    }
    param_1[2] = sVar2;
  }
  return;
}


// ==== 01773618  FUN_01773618  size=132

void FUN_01773618(long *param_1,uint param_2)

{
  ulong *puVar1;
  
  for (puVar1 = (ulong *)*param_1; puVar1 != (ulong *)0x0; puVar1 = (ulong *)puVar1[1]) {
    if (((uint)(*puVar1 >> 0x1c) & 0xfffffff) == param_2) {
      switch(*puVar1 >> 0x38 & 3) {
      case 0:
        FUN_01773988(puVar1);
        break;
      case 1:
        FUN_01773c7c(puVar1);
        break;
      case 2:
        FUN_01773ed8(puVar1);
        break;
      case 3:
        FUN_01774230(puVar1);
      }
    }
  }
  return;
}


// ==== 0177369c  FUN_0177369c  size=508

ulong FUN_0177369c(long param_1,void *param_2,ulong param_3,int param_4)

{
  ulong uVar1;
  void *pvVar2;
  undefined1 auVar3 [16];
  ulong local_60;
  ulong local_58;
  void *local_50;
  ulong local_48;
  ulong local_40;
  void *local_38;
  
  switch(*(byte *)(param_1 + 7) & 3) {
  case 0:
    uVar1 = FUN_01849bc4(param_2,param_3);
    if (((uint)uVar1 >> 8 & 1) != 0) {
      if (param_4 == 0) {
        FUN_017738ec(param_1,(uint)uVar1 & 1);
        return uVar1 >> 8 & 1;
      }
      FUN_01773abc();
    }
    uVar1 = uVar1 >> 8 & 1;
    break;
  case 1:
    uVar1 = FUN_01849c44(param_2,param_3);
    if ((uVar1 >> 0x20 & 1) != 0) {
      if (param_4 == 0) {
        FUN_01773be0(param_1,uVar1 & 0xffffffff);
        return uVar1 >> 0x20 & 1;
      }
      FUN_01773dac();
    }
    uVar1 = uVar1 >> 0x20 & 1;
    break;
  case 2:
    auVar3 = FUN_01849cc0(param_2,param_3);
    if ((auVar3 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      if (param_4 == 0) {
        FUN_01773e38(auVar3._0_8_,param_1);
      }
      else {
        FUN_01773f78();
      }
    }
    uVar1 = (ulong)(auVar3._8_4_ & 1);
    break;
  case 3:
    if (param_4 == 0) {
      if (0xffffffffffffffef < param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_48);
      }
      if (param_3 < 0x17) {
        pvVar2 = (void *)((ulong)&local_48 | 1);
        local_48 = CONCAT71(local_48._1_7_,(char)((int)param_3 << 1));
        if (param_3 != 0) goto LAB_01773840;
      }
      else {
        uVar1 = param_3 + 0x10 & 0xfffffffffffffff0;
        pvVar2 = (void *)FUN_0068b3fc(uVar1);
        local_48 = uVar1 | 1;
        local_40 = param_3;
        local_38 = pvVar2;
LAB_01773840:
        memcpy(pvVar2,param_2,param_3);
      }
      *(undefined1 *)((long)pvVar2 + param_3) = 0;
                    /* try { // try from 01773854 to 0177385f has its CatchHandler @ 01773898 */
      FUN_01774010(param_1,&local_48);
      pvVar2 = local_38;
      uVar1 = local_48;
    }
    else {
      if (0xffffffffffffffef < param_3) {
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_60);
      }
      if (param_3 < 0x17) {
        pvVar2 = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)((int)param_3 << 1));
        if (param_3 != 0) goto LAB_017737cc;
      }
      else {
        uVar1 = param_3 + 0x10 & 0xfffffffffffffff0;
        pvVar2 = (void *)FUN_0068b3fc(uVar1);
        local_60 = uVar1 | 1;
        local_58 = param_3;
        local_50 = pvVar2;
LAB_017737cc:
        memcpy(pvVar2,param_2,param_3);
      }
      *(undefined1 *)((long)pvVar2 + param_3) = 0;
                    /* try { // try from 017737e0 to 017737eb has its CatchHandler @ 017738ac */
      FUN_01774404(param_1,&local_60);
      pvVar2 = local_50;
      uVar1 = local_60;
    }
    if ((uVar1 & 1) != 0) {
      free(pvVar2);
    }
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 017738c8  FUN_017738c8  size=36

void FUN_017738c8(long *param_1,ulong param_2)

{
  ulong *puVar1;
  
  for (puVar1 = (ulong *)*param_1;
      (puVar1 != (ulong *)0x0 && ((*puVar1 & 0xffffffffffffff) != param_2));
      puVar1 = (ulong *)puVar1[1]) {
  }
  return;
}


// ==== 017738ec  FUN_017738ec  size=156

void FUN_017738ec(ulong *param_1,byte param_2)

{
  int iVar1;
  ulong uVar2;
  
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
  FUN_01910b30(PTR_DAT_01997320);
  uVar2 = *param_1;
  *(byte *)((long)param_1 + 0x12) = param_2 & 1;
  *param_1 = uVar2 | 0x1000000000000000;
  if ((uVar2 & 0x2800000000000000) == 0) {
    *(byte *)(param_1 + 2) = param_2 & 1;
  }
  FUN_01910b6c(PTR_DAT_01997320);
  return;
}


// ==== 01773988  FUN_01773988  size=160

void FUN_01773988(ulong *param_1)

{
  int iVar1;
  ulong uVar2;
  
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
  FUN_01910b30(PTR_DAT_01997320);
  uVar2 = *param_1;
  *param_1 = uVar2 & 0xefffffffffffffff;
  if ((uVar2 & 0x2800000000000000) != 0) {
    FUN_01910b6c(PTR_DAT_01997320);
    return;
  }
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)((long)param_1 + 0x11);
  FUN_01910b6c(PTR_DAT_01997320);
  return;
}


// ==== 01773c7c  FUN_01773c7c  size=160

void FUN_01773c7c(ulong *param_1)

{
  int iVar1;
  ulong uVar2;
  
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
  FUN_01910b30(PTR_DAT_01997320);
  uVar2 = *param_1;
  *param_1 = uVar2 & 0xefffffffffffffff;
  if ((uVar2 & 0x2800000000000000) != 0) {
    FUN_01910b6c(PTR_DAT_01997320);
    return;
  }
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x14);
  FUN_01910b6c(PTR_DAT_01997320);
  return;
}


// ==== 01773ed8  FUN_01773ed8  size=160

void FUN_01773ed8(ulong *param_1)

{
  int iVar1;
  ulong uVar2;
  
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
  FUN_01910b30(PTR_DAT_01997320);
  uVar2 = *param_1;
  *param_1 = uVar2 & 0xefffffffffffffff;
  if ((uVar2 & 0x2800000000000000) != 0) {
    FUN_01910b6c(PTR_DAT_01997320);
    return;
  }
  param_1[2] = param_1[3];
  FUN_01910b6c(PTR_DAT_01997320);
  return;
}


// ==== 017740f0  FUN_017740f0  size=320

void FUN_017740f0(ulong *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined1 uVar3;
  byte bVar4;
  byte local_78;
  undefined1 uStack_77;
  undefined6 uStack_76;
  undefined2 uStack_70;
  undefined6 uStack_6e;
  void *local_68;
  byte local_60;
  undefined1 uStack_5f;
  undefined6 uStack_5e;
  undefined2 uStack_58;
  undefined6 uStack_56;
  void *local_50;
  undefined6 local_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 & 0x2800000000000000) == 0) {
    if ((*param_1 >> 0x3c & 1) == 0) {
      FUN_01911874(&local_78,param_1 + 5);
      pvVar2 = local_68;
      uStack_40 = uStack_6e;
      uStack_42 = uStack_70;
      uVar3 = uStack_77;
      bVar4 = local_78;
      uStack_70 = 0;
      uStack_6e = 0;
      local_68 = (void *)0x0;
      local_48 = uStack_76;
      local_78 = 0;
      uStack_77 = 0;
      uStack_76 = 0;
      if ((param_1[2] & 1) != 0) {
        free((void *)param_1[4]);
        *(byte *)(param_1 + 2) = bVar4;
        *(undefined1 *)((long)param_1 + 0x11) = uVar3;
        param_1[3] = CONCAT62(uStack_40,uStack_42);
        param_1[4] = (ulong)pvVar2;
        *(ulong *)((long)param_1 + 0x12) = CONCAT26(uStack_42,local_48);
        if ((local_78 & 1) != 0) {
          free(local_68);
        }
        goto LAB_017741d4;
      }
    }
    else {
      FUN_01911874(&local_60,param_1 + 8);
      pvVar2 = local_50;
      uVar3 = uStack_5f;
      bVar4 = local_60;
      local_50 = (void *)0x0;
      local_48 = uStack_5e;
      uStack_42 = uStack_58;
      uStack_40 = uStack_56;
      local_60 = 0;
      uStack_5f = 0;
      uStack_5e = 0;
      uStack_58 = 0;
      uStack_56 = 0;
      if ((param_1[2] & 1) != 0) {
        free((void *)param_1[4]);
        *(byte *)(param_1 + 2) = bVar4;
        *(undefined1 *)((long)param_1 + 0x11) = uVar3;
        param_1[3] = CONCAT62(uStack_40,uStack_42);
        param_1[4] = (ulong)pvVar2;
        *(ulong *)((long)param_1 + 0x12) = CONCAT26(uStack_42,local_48);
        if ((local_60 & 1) != 0) {
          free(local_50);
        }
        goto LAB_017741d4;
      }
    }
    *(byte *)(param_1 + 2) = bVar4;
    *(undefined1 *)((long)param_1 + 0x11) = uVar3;
    param_1[3] = CONCAT62(uStack_40,uStack_42);
    param_1[4] = (ulong)pvVar2;
    *(ulong *)((long)param_1 + 0x12) = CONCAT26(uStack_42,local_48);
  }
LAB_017741d4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01774230  FUN_01774230  size=148

void FUN_01774230(ulong *param_1)

{
  int iVar1;
  undefined *local_18;
  
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997318), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
  local_18 = PTR_DAT_01997320;
  FUN_01910b30();
  *param_1 = *param_1 & 0xefffffffffffffff;
                    /* try { // try from 01774268 to 01774273 has its CatchHandler @ 017742c4 */
  FUN_017740f0(param_1,&local_18);
  FUN_01910b6c(local_18);
  return;
}


// ==== 018f6698  FUN_018f6698  size=28

void FUN_018f6698(void)

{
  FUN_0192a7f0(1,PTR_DAT_019aa180);
  return;
}


// ==== 018f66b4  FUN_018f66b4  size=236

undefined8 * FUN_018f66b4(long param_1,int param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *__s;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar1 = (long)param_2 + 1;
  if (*(ulong *)(param_1 + 0x80) < uVar1) {
    uVar5 = *(long *)(param_1 + 0x68) * 2;
    if (uVar5 < uVar1 || uVar5 - uVar1 == 0) {
      uVar5 = uVar1;
    }
    if (0xffffffffffffffe < uVar1) {
      uVar5 = 0x1fffffffffffffff;
    }
    pvVar4 = realloc(*(void **)(param_1 + 0x70),uVar5 * 8);
    if (pvVar4 == (void *)0x0) {
      FUN_018f6838(param_1,*(uint *)(param_1 + 0x20) | 1);
      DAT_01a69c88 = 0;
      return &DAT_01a69c88;
    }
    uVar6 = *(ulong *)(param_1 + 0x78);
    *(void **)(param_1 + 0x70) = pvVar4;
    if ((long)uVar6 < (long)uVar5) {
      __s = (void *)((long)pvVar4 + uVar6 * 8);
      pvVar3 = (void *)(uVar5 * 8 + (long)pvVar4);
      pvVar2 = (void *)((long)__s + 8);
      if (pvVar2 <= pvVar3) {
        pvVar2 = pvVar3;
      }
      memset(__s,0,(long)pvVar2 + uVar6 * -8 + ~(ulong)pvVar4 + 8 & 0xfffffffffffffff8);
    }
    *(ulong *)(param_1 + 0x80) = uVar5;
  }
  else {
    pvVar4 = *(void **)(param_1 + 0x70);
    uVar6 = *(ulong *)(param_1 + 0x78);
  }
  if (uVar6 <= uVar1) {
    uVar6 = uVar1;
  }
  *(ulong *)(param_1 + 0x78) = uVar6;
  return (undefined8 *)((long)pvVar4 + (long)param_2 * 8);
}


// ==== 018fa274  FUN_018fa274  size=308

void FUN_018fa274(long param_1)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  FUN_01912554(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x58) = 0;
  if ((*(uint *)(param_1 + 0x60) >> 3 & 1) != 0) {
    uVar5 = (ulong)(*(byte *)(param_1 + 0x40) >> 1);
    lVar3 = param_1 + 0x41;
    if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
      uVar5 = *(ulong *)(param_1 + 0x48);
      lVar3 = *(long *)(param_1 + 0x50);
    }
    *(long *)(param_1 + 0x10) = lVar3;
    *(long *)(param_1 + 0x18) = lVar3;
    *(ulong *)(param_1 + 0x58) = lVar3 + uVar5;
    *(ulong *)(param_1 + 0x20) = lVar3 + uVar5;
  }
  if ((*(uint *)(param_1 + 0x60) >> 4 & 1) != 0) {
    bVar2 = (*(byte *)(param_1 + 0x40) & 1) != 0;
    lVar3 = param_1 + 0x41;
    uVar5 = (ulong)(*(byte *)(param_1 + 0x40) >> 1);
    if (bVar2) {
      lVar3 = *(long *)(param_1 + 0x50);
      uVar5 = *(ulong *)(param_1 + 0x48);
    }
    lVar4 = 0x16;
    if (bVar2) {
      lVar4 = (*(ulong *)(param_1 + 0x40) & 0xfffffffffffffffe) - 1;
    }
    *(ulong *)(param_1 + 0x58) = lVar3 + uVar5;
    FUN_01912708(param_1 + 0x40,lVar4,0);
    bVar2 = (*(byte *)(param_1 + 0x40) & 1) != 0;
    lVar3 = param_1 + 0x41;
    if (bVar2) {
      lVar3 = *(long *)(param_1 + 0x50);
    }
    uVar1 = (ulong)(*(byte *)(param_1 + 0x40) >> 1);
    if (bVar2) {
      uVar1 = *(ulong *)(param_1 + 0x48);
    }
    *(long *)(param_1 + 0x28) = lVar3;
    *(long *)(param_1 + 0x30) = lVar3;
    *(ulong *)(param_1 + 0x38) = lVar3 + uVar1;
    if ((*(byte *)(param_1 + 0x60) & 3) != 0) {
      if (uVar5 >> 0x1f != 0) {
        lVar4 = ((uVar5 - 0x80000000) / 0x7fffffff) * 0x80000000 - (uVar5 - 0x80000000) / 0x7fffffff
        ;
        lVar3 = lVar4 + lVar3 + 0x7fffffff;
        uVar5 = (uVar5 - lVar4) - 0x7fffffff;
        *(long *)(param_1 + 0x30) = lVar3;
      }
      if (uVar5 != 0) {
        *(ulong *)(param_1 + 0x30) = lVar3 + (uVar5 & 0xffffffff);
      }
    }
  }
  return;
}


// ==== 0192a95c  FUN_0192a95c  size=8

void FUN_0192a95c(void)

{
  long in_x9;
  
  FUN_00c97008(*(undefined8 *)(in_x9 + 0xa0));
  return;
}


// ==== 00701fd4  FUN_00701fd4  size=564

void FUN_00701fd4(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  double *pdVar5;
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
  char *local_90;
  ulong uStack_88;
  char *local_80;
  ulong uStack_78;
  
  lVar1 = param_1 + 0x358;
  iVar2 = FUN_00ef4c6c(lVar1);
  if (iVar2 < 1) {
    return;
  }
  iVar2 = 0;
LAB_00702018:
  iVar3 = FUN_00ef4c64(lVar1);
  uStack_78 = *(ulong *)(param_2 + 0x180);
  uStack_88 = (ulong)(iVar3 + iVar2);
  if (uStack_78 <= uStack_88) {
    local_90 = "optiTrackBlobData_.getInitCameraIndex() + j";
    local_80 = "T_cameraFromCpfVec.size()";
                    /* WARNING: Subroutine does not return */
    FUN_007053f8("optiTrackBlobData_.getInitCameraIndex() + j < T_cameraFromCpfVec.size()",&local_90
                 ,"Camera ID exceeds number of registered camera in fusion.",0x38);
  }
  iVar3 = FUN_00ef4c64(lVar1);
  plVar4 = *(long **)(param_1 + 0x3a0);
  if (plVar4 != (long *)0x0) {
    do {
      if (iVar3 + iVar2 < (int)plVar4[4]) {
        plVar4 = (long *)*plVar4;
      }
      else {
        if (iVar3 + iVar2 <= (int)plVar4[4]) goto LAB_00702074;
        plVar4 = (long *)plVar4[1];
      }
      if (plVar4 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_007021fc;
LAB_00702074:
  if (plVar4 == (long *)0x0) {
LAB_007021fc:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  dVar14 = (double)plVar4[9];
  dVar13 = (double)plVar4[8];
  dVar15 = (double)plVar4[10];
  dVar17 = (double)plVar4[0xf];
  dVar12 = (double)plVar4[0x10];
  dVar20 = *(double *)(param_1 + 0x130);
  dVar18 = *(double *)(param_1 + 0x138);
  dVar21 = *(double *)(param_1 + 0x140);
  dVar22 = *(double *)(param_1 + 0x148);
  dVar24 = *(double *)(param_1 + 0x170);
  dVar27 = *(double *)(param_1 + 0x178);
  dVar10 = (double)plVar4[6];
  dVar9 = (double)plVar4[5];
  dVar11 = (double)plVar4[7];
  dVar8 = (double)plVar4[0xd];
  dVar16 = (double)plVar4[0xe];
  dVar25 = *(double *)(param_1 + 0x120);
  dVar28 = *(double *)(param_1 + 0x128);
  dVar7 = (double)plVar4[0xc];
  dVar6 = (double)plVar4[0xb];
  dVar19 = *(double *)(param_1 + 0x160);
  dVar26 = *(double *)(param_1 + 0x168);
  dVar23 = *(double *)(param_1 + 0x150);
  dVar29 = *(double *)(param_1 + 0x158);
  iVar3 = FUN_00ef4c64(lVar1);
  pdVar5 = (double *)(param_2 + (long)(iVar3 + iVar2) * 0x60);
  pdVar5[6] = dVar15 * dVar18 + dVar25 * dVar11 + dVar23 * dVar8;
  pdVar5[7] = dVar15 * dVar21 + dVar28 * dVar11 + dVar29 * dVar8;
  *pdVar5 = dVar18 * dVar13 + dVar25 * dVar9 + dVar23 * dVar6;
  pdVar5[1] = dVar21 * dVar13 + dVar28 * dVar9 + dVar29 * dVar6;
  pdVar5[2] = dVar22 * dVar13 + dVar20 * dVar9 + dVar19 * dVar6;
  pdVar5[3] = dVar18 * dVar14 + dVar25 * dVar10 + dVar23 * dVar7;
  pdVar5[4] = dVar21 * dVar14 + dVar28 * dVar10 + dVar29 * dVar7;
  pdVar5[5] = dVar22 * dVar14 + dVar20 * dVar10 + dVar19 * dVar7;
  pdVar5[8] = dVar15 * dVar22 + dVar20 * dVar11 + dVar19 * dVar8;
  pdVar5[0xb] = (dVar15 * dVar24 + dVar26 * dVar11 + dVar27 * dVar8) -
                (dVar15 * dVar17 + dVar16 * dVar11 + dVar12 * dVar8);
  iVar2 = iVar2 + 1;
  pdVar5[10] = (dVar14 * dVar24 + dVar10 * dVar26 + dVar7 * dVar27) -
               (dVar14 * dVar17 + dVar10 * dVar16 + dVar7 * dVar12);
  pdVar5[9] = (dVar13 * dVar24 + dVar9 * dVar26 + dVar6 * dVar27) -
              (dVar13 * dVar17 + dVar9 * dVar16 + dVar6 * dVar12);
  iVar3 = FUN_00ef4c6c(lVar1);
  if (iVar3 <= iVar2) {
    return;
  }
  goto LAB_00702018;
}


