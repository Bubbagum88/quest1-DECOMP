// module-slam part 204 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01050780  FUN_01050780  [none]
//   010508cc  FUN_010508cc  [none]
//   01050a24  FUN_01050a24  [none]
//   01050b24  FUN_01050b24  [none]
//   01050f44  FUN_01050f44  [none]
//   01051140  FUN_01051140  [none]
//   01051384  FUN_01051384  [none]
//   0105194c  FUN_0105194c  [none]
//   01051a08  FUN_01051a08  [none]
//   010520d4  FUN_010520d4  [none]
//   0105240c  FUN_0105240c  [none]
//   01052604  FUN_01052604  [none]
//   010527d4  FUN_010527d4  [none]
//   010527f0  FUN_010527f0  [none]
//   01053028  FUN_01053028  [none]
//   01053048  FUN_01053048  [none]
//   01053578  FUN_01053578  [none]
//   010536a4  FUN_010536a4  [none]
//   010536e8  FUN_010536e8  [none]
//   01053a44  FUN_01053a44  [none]
//   01053b38  FUN_01053b38  [none]
//   01054080  FUN_01054080  [none]
//   01054db4  FUN_01054db4  [none]
//   010550ac  FUN_010550ac  [none]
//   010551dc  FUN_010551dc  [none]
//   01055478  FUN_01055478  [none]
//   0105560c  FUN_0105560c  [none]
//   010559a0  FUN_010559a0  [none]
//   01055b78  FUN_01055b78  [none]
//   01055edc  FUN_01055edc  [none]
//   01055f74  FUN_01055f74  [none]
//   010561ac  FUN_010561ac  [none]
//   01056228  FUN_01056228  [none]
//   0105623c  FUN_0105623c  [none]
//   010562a4  FUN_010562a4  [none]
//   01056694  FUN_01056694  [none]
//   01056870  FUN_01056870  [none]

// ==== 01050780  FUN_01050780  size=332

void FUN_01050780(long param_1)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  FUN_016b2368(param_1 + 0x20);
  bVar2 = *(byte *)(param_1 + 0x12);
  if (bVar2 != 0) {
    bVar2 = *(float *)(param_1 + 0xd0) != 0.0;
  }
  *(uint *)(param_1 + 400) =
       (uint)bVar2 +
       (*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xe4) * (uint)*(byte *)(param_1 + 0x11)) *
       (uint)*(byte *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x1a2) = *(undefined1 *)(param_1 + 0x12);
  *(undefined2 *)(param_1 + 0x1a0) = *(undefined2 *)(param_1 + 0x10);
  FUN_016b2368(param_1 + 0x1b0,param_1 + 0x30);
  uVar3 = *(ulong *)(param_1 + 0x180);
  if (*(ulong *)(param_1 + 0x310) != uVar3) {
    *(ulong *)(param_1 + 0x310) = uVar3;
  }
  uVar8 = uVar3 + 3;
  if (-1 < (long)uVar3) {
    uVar8 = uVar3;
  }
  uVar5 = uVar8 & 0xfffffffffffffffc;
  if (3 < (long)uVar3) {
    lVar7 = 0;
    lVar4 = param_1;
    do {
      lVar7 = lVar7 + 4;
      *(undefined8 *)(lVar4 + 0x298) = *(undefined8 *)(lVar4 + 0x108);
      *(undefined8 *)(lVar4 + 0x290) = *(undefined8 *)(lVar4 + 0x100);
      lVar4 = lVar4 + 0x10;
    } while (lVar7 < (long)uVar5);
  }
  uVar1 = (long)uVar3 % 4;
  if (uVar1 != 0 && (long)uVar1 < 0 == SBORROW8(uVar3,uVar5)) {
    if (3 < uVar1) {
      uVar6 = uVar1 & 0xfffffffffffffffc;
      uVar5 = uVar5 + uVar6;
      lVar7 = param_1 + ((long)uVar8 >> 2) * 0x10;
      uVar8 = uVar6;
      do {
        uVar8 = uVar8 - 4;
        *(undefined8 *)(lVar7 + 0x298) = *(undefined8 *)(lVar7 + 0x108);
        *(undefined8 *)(lVar7 + 0x290) = *(undefined8 *)(lVar7 + 0x100);
        lVar7 = lVar7 + 0x10;
      } while (uVar8 != 0);
      if (uVar1 == uVar6) goto LAB_01050888;
    }
    lVar7 = param_1 + uVar5 * 4;
    lVar4 = uVar3 - uVar5;
    do {
      lVar4 = lVar4 + -1;
      *(undefined4 *)(lVar7 + 0x290) = *(undefined4 *)(lVar7 + 0x100);
      lVar7 = lVar7 + 4;
    } while (lVar4 != 0);
  }
LAB_01050888:
  bVar2 = *(byte *)(param_1 + 0x1a2);
  *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x194);
  if (bVar2 != 0) {
    bVar2 = *(float *)(param_1 + 0x260) != 0.0;
  }
  *(uint *)(param_1 + 800) =
       (uint)bVar2 +
       (*(int *)(param_1 + 0x270) - *(int *)(param_1 + 0x274) * (uint)*(byte *)(param_1 + 0x1a1)) *
       (uint)*(byte *)(param_1 + 0x1a0);
  return;
}


// ==== 010508cc  FUN_010508cc  size=308

void FUN_010508cc(long param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined2 *param_5)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  
  uVar1 = *(undefined1 *)(param_5 + 1);
  uVar11 = *param_4;
  *(undefined2 *)(param_1 + 0x10) = *param_5;
  *(undefined1 *)(param_1 + 0x12) = uVar1;
  FUN_016b07dc(param_1 + 0x20,param_2);
  uVar6 = param_3[4];
  uVar5 = param_3[7];
  uVar4 = param_3[6];
  uVar10 = param_3[1];
  uVar9 = *param_3;
  uVar8 = param_3[3];
  uVar7 = param_3[2];
  *(undefined8 *)(param_1 + 0x128) = param_3[5];
  *(undefined8 *)(param_1 + 0x120) = uVar6;
  *(undefined8 *)(param_1 + 0x138) = uVar5;
  *(undefined8 *)(param_1 + 0x130) = uVar4;
  *(undefined8 *)(param_1 + 0x108) = uVar10;
  *(undefined8 *)(param_1 + 0x100) = uVar9;
  *(undefined8 *)(param_1 + 0x118) = uVar8;
  *(undefined8 *)(param_1 + 0x110) = uVar7;
  uVar6 = param_3[0xc];
  uVar5 = param_3[0xf];
  uVar4 = param_3[0xe];
  uVar10 = param_3[9];
  uVar9 = param_3[8];
  uVar8 = param_3[0xb];
  uVar7 = param_3[10];
  *(undefined8 *)(param_1 + 0x168) = param_3[0xd];
  *(undefined8 *)(param_1 + 0x160) = uVar6;
  *(undefined8 *)(param_1 + 0x178) = uVar5;
  *(undefined8 *)(param_1 + 0x170) = uVar4;
  *(undefined8 *)(param_1 + 0x148) = uVar10;
  *(undefined8 *)(param_1 + 0x140) = uVar9;
  *(undefined8 *)(param_1 + 0x158) = uVar8;
  *(undefined8 *)(param_1 + 0x150) = uVar7;
  uVar4 = param_3[0x10];
  *(undefined4 *)(param_1 + 0x198) = 0xc4480000;
  *(undefined4 *)(param_1 + 0x194) = uVar11;
  *(undefined8 *)(param_1 + 0x180) = uVar4;
  if (*(char *)(param_1 + 0x12) == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)(*(float *)(param_1 + 0xd0) != 0.0);
  }
  *(uint *)(param_1 + 400) =
       uVar3 + (*(int *)(param_1 + 0xe0) -
               *(int *)(param_1 + 0xe4) * (uint)*(byte *)(param_1 + 0x11)) *
               (uint)*(byte *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x1a2) = *(undefined1 *)(param_1 + 0x12);
  *(undefined2 *)(param_1 + 0x1a0) = *(undefined2 *)(param_1 + 0x10);
                    /* try { // try from 01050984 to 01050987 has its CatchHandler @ 01050a00 */
  FUN_016b07dc(param_1 + 0x1b0,param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x2c8) = *(undefined8 *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x298) = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x328) = 0xc4480000;
  bVar2 = *(byte *)(param_1 + 0x1a2);
  *(undefined8 *)(param_1 + 0x310) = *(undefined8 *)(param_1 + 0x180);
  *(undefined8 *)(param_1 + 0x2f8) = *(undefined8 *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x2f0) = *(undefined8 *)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x308) = *(undefined8 *)(param_1 + 0x178);
  *(undefined8 *)(param_1 + 0x300) = *(undefined8 *)(param_1 + 0x170);
  *(undefined8 *)(param_1 + 0x2d8) = *(undefined8 *)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x2d0) = *(undefined8 *)(param_1 + 0x140);
  *(undefined8 *)(param_1 + 0x2e8) = *(undefined8 *)(param_1 + 0x158);
  *(undefined8 *)(param_1 + 0x2e0) = *(undefined8 *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x324) = uVar11;
  if (bVar2 != 0) {
    bVar2 = *(float *)(param_1 + 0x260) != 0.0;
  }
  *(uint *)(param_1 + 800) =
       (uint)bVar2 +
       (*(int *)(param_1 + 0x270) - *(int *)(param_1 + 0x274) * (uint)*(byte *)(param_1 + 0x1a1)) *
       (uint)*(byte *)(param_1 + 0x1a0);
  return;
}


// ==== 01050a24  FUN_01050a24  size=256

void FUN_01050a24(long *param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  long local_38;
  long local_28;
  
  lVar4 = param_1[6];
  if (lVar4 != -1) {
    if ((param_1[7] != 0) || (lVar4 == 0)) {
      iVar3 = *(int *)(param_1[7] + lVar4 * 4 + -4);
      if ((iVar3 != -2) && ((param_1[9] != 0 || (iVar3 == -1)))) {
        FUN_016dde8c(auStack_40,lVar4);
        lVar6 = param_1[2];
        lVar4 = (long)param_2;
        if (lVar6 != lVar4) {
          lVar5 = *param_1;
          do {
            if (param_3 != *(int *)(lVar5 + lVar4 * 0x40 + 0x20)) {
              lVar6 = (long)param_3;
              do {
                lVar5 = lVar5 + lVar4 * 0x40;
                lVar2 = lVar6 + *(int *)(local_38 + lVar4 * 4);
                lVar1 = lVar6 * 4;
                lVar6 = lVar6 + 1;
                *(undefined4 *)
                 (*(long *)(lVar5 + 0x28) +
                 (long)*(int *)(lVar5 + 0x30) * (long)*(int *)(*(long *)(lVar5 + 0x10) + lVar1)) =
                     *(undefined4 *)(local_28 + lVar2 * 4);
                lVar5 = *param_1;
              } while ((int)lVar6 != *(int *)(lVar5 + lVar4 * 0x40 + 0x20));
              lVar6 = param_1[2];
            }
            lVar4 = lVar4 + 1;
            param_3 = 0;
          } while (lVar6 != lVar4);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 01050b24  FUN_01050b24  size=1056

void FUN_01050b24(long param_1,float *param_2,float *param_3,float *param_4,undefined8 param_5,
                 undefined8 *param_6,float *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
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
  undefined1 auVar20 [16];
  undefined1 *local_200;
  long lStack_1f8;
  undefined1 *local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d0;
  undefined1 auStack_1c8 [200];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  float local_e0;
  undefined1 *local_d0;
  long lStack_c8;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a0;
  long local_90 [3];
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_44;
  
  lStack_1f8 = (long)*(int *)(param_1 + 0x3dc);
  local_200 = auStack_1c8;
  uStack_1e0 = 0;
  local_1d0 = 0x32;
  local_1e8 = local_200;
  FUN_00f6ced4(param_1 + 0x70,param_5,&local_200);
  local_90[2] = (long)*(int *)(param_1 + 0x3dc);
  uStack_f8 = 0;
  local_100 = 0;
  local_e8 = 0;
  local_f0 = 0;
  local_90[0] = param_1 + 0x524;
  lStack_c8 = lStack_1f8;
  local_d0 = local_200;
  uStack_70 = 0;
  local_90[1] = 9;
  local_e0 = 0.0;
  local_68 = 0;
  uStack_60 = 0x32;
  local_44 = 0x3f800000;
  uStack_b0 = uStack_1e0;
  local_b8 = local_1e8;
  local_a0 = local_1d0;
  local_78 = local_90[0];
  FUN_00f6d53c(local_90,&local_d0,&local_100,&local_44);
  fVar10 = *param_3;
  fVar4 = param_3[1];
  fVar6 = *(float *)(param_1 + 0x10);
  fVar11 = *(float *)(param_1 + 0x14);
  fVar14 = param_3[2];
  fVar13 = param_3[3];
  fVar19 = *(float *)(param_1 + 0x18);
  fVar18 = *(float *)(param_1 + 0x1c);
  fVar12 = (fVar4 + fVar19 * (fVar18 + fVar10 * fVar13 * fVar6)) - fVar14 * fVar11;
  fVar5 = (fVar10 + fVar11 * (fVar18 + fVar14 * fVar13 * fVar19)) - fVar4 * fVar6;
  fVar16 = (float)local_100;
  fVar17 = (float)((ulong)local_100 >> 0x20);
  fVar15 = ((fVar13 * fVar18 - fVar10 * fVar6) - fVar11 * fVar4) - fVar19 * fVar14;
  fVar7 = fVar16 * fVar16 + (float)uStack_f8 + (float)uStack_f8 * fVar17 * fVar17;
  fVar10 = (fVar6 + fVar14 * (fVar18 + fVar4 * fVar13 * fVar11)) - fVar19 * fVar10;
  fVar4 = fVar7 * fVar7;
  fVar6 = fVar7 * fVar4;
  fVar11 = fVar12 * fVar12;
  fVar13 = fVar10 * fVar10;
  fVar14 = fVar7 * fVar6 +
           (fVar6 + (fVar4 + (fVar7 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
           5.382289e-09;
  fVar4 = fVar7 * fVar6 +
          (fVar6 + (fVar4 + (fVar7 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
  auVar1._4_4_ = fVar13;
  auVar1._0_4_ = fVar11;
  auVar1._8_4_ = fVar5 * fVar5;
  auVar1._12_4_ = fVar15 * fVar15;
  auVar2._4_4_ = fVar13;
  auVar2._0_4_ = fVar11;
  auVar2._8_4_ = fVar5 * fVar5;
  auVar2._12_4_ = fVar15 * fVar15;
  auVar8 = NEON_ext(auVar1,auVar2,8,1);
  fVar6 = SQRT(fVar11 + fVar13 + auVar8._0_4_ + auVar8._4_4_);
  fVar16 = fVar16 * fVar14;
  fVar17 = fVar17 * fVar14;
  fVar14 = (float)uStack_f8 * fVar14;
  auVar9._0_4_ = fVar12 / fVar6;
  auVar9._4_4_ = fVar10 / fVar6;
  auVar9._8_4_ = fVar5 / fVar6;
  auVar9._12_4_ = fVar15 / fVar6;
  auVar8 = NEON_ext(auVar9,auVar9,8,1);
  auVar20 = NEON_ext(auVar9,auVar9,4,1);
  dVar3 = (double)CONCAT44(fVar14 * auVar9._12_4_ + auVar20._4_4_ * fVar4 + auVar9._0_4_ * fVar17,
                           fVar17 * auVar9._12_4_ + auVar20._0_4_ * fVar4 + auVar8._0_4_ * fVar16) -
          (double)CONCAT44(auVar9._4_4_ * fVar16,auVar9._0_4_ * fVar14);
  fVar6 = SUB84(dVar3,0);
  fVar7 = (float)((ulong)dVar3 >> 0x20);
  fVar10 = (auVar9._12_4_ * fVar16 + fVar4 * auVar9._0_4_ + fVar14 * auVar9._4_4_) -
           auVar9._8_4_ * fVar17;
  fVar11 = ((fVar4 * auVar9._12_4_ - auVar9._0_4_ * fVar16) - auVar9._4_4_ * fVar17) -
           fVar14 * auVar9._8_4_;
  fVar4 = fVar10 * fVar10;
  fVar5 = fVar6 * fVar6;
  auVar8._4_4_ = fVar5;
  auVar8._0_4_ = fVar4;
  auVar8._8_4_ = fVar7 * fVar7;
  auVar8._12_4_ = fVar11 * fVar11;
  auVar20._4_4_ = fVar5;
  auVar20._0_4_ = fVar4;
  auVar20._8_4_ = fVar7 * fVar7;
  auVar20._12_4_ = fVar11 * fVar11;
  auVar8 = NEON_ext(auVar8,auVar20,8,1);
  fVar4 = SQRT(fVar4 + fVar5 + auVar8._0_4_ + auVar8._4_4_);
  param_6[1] = CONCAT44(fVar11 / fVar4,fVar7 / fVar4);
  *param_6 = CONCAT44(fVar6 / fVar4,fVar10 / fVar4);
  fVar4 = *(float *)(param_1 + 0x50);
  fVar7 = *param_3;
  fVar6 = param_3[1];
  fVar10 = param_3[2];
  fVar11 = param_3[3];
  local_e0 = *(float *)(param_1 + 0x34) + local_e0;
  local_e8._4_4_ = *(float *)(param_1 + 0x30) + local_e8._4_4_;
  local_e8._0_4_ = *(float *)(param_1 + 0x2c) + (float)local_e8;
  fVar5 = fVar6 * local_e0 - fVar10 * local_e8._4_4_;
  fVar13 = fVar10 * (float)local_e8 - local_e0 * fVar7;
  fVar12 = local_e8._4_4_ * fVar7 - fVar6 * (float)local_e8;
  fVar5 = fVar5 + fVar5;
  fVar13 = fVar13 + fVar13;
  fVar12 = fVar12 + fVar12;
  *(float *)(param_6 + 2) =
       fVar4 + fVar4 * *param_2 * 0.5 *
               (fVar4 + *param_4 * param_3[4] +
               fVar11 + fVar5 * (float)local_e8 + (fVar6 * fVar12 - fVar10 * fVar13));
  *(float *)((long)param_6 + 0x14) =
       fVar4 + fVar4 * param_2[1] * 0.5 *
               ((fVar10 * fVar5 - fVar7 * fVar12) + fVar11 + fVar13 * local_e8._4_4_ +
               fVar4 + param_4[1] * param_3[5]);
  *(float *)(param_6 + 3) =
       fVar4 + fVar4 * param_2[2] * 0.5 *
               ((fVar7 * fVar13 - fVar6 * fVar5) + fVar11 + fVar12 * local_e0 +
               fVar4 + param_4[2] * param_3[6]);
  fVar10 = *param_3;
  fVar7 = param_3[1];
  fVar11 = param_3[2];
  fVar13 = param_3[3];
  local_f0._4_4_ = *(float *)(param_1 + 0x28) + local_f0._4_4_;
  local_f0._0_4_ = *(float *)(param_1 + 0x24) + (float)local_f0;
  uStack_f8._4_4_ = *(float *)(param_1 + 0x20) + uStack_f8._4_4_;
  fVar6 = (float)local_f0 * fVar10 - fVar7 * uStack_f8._4_4_;
  fVar4 = fVar7 * local_f0._4_4_ - fVar11 * (float)local_f0;
  fVar5 = fVar11 * uStack_f8._4_4_ - local_f0._4_4_ * fVar10;
  fVar6 = fVar6 + fVar6;
  fVar4 = fVar4 + fVar4;
  fVar5 = fVar5 + fVar5;
  fVar12 = *(float *)(param_1 + 0x50);
  *param_7 = fVar12 + *param_2 *
                      (*param_4 +
                      fVar13 + fVar4 * uStack_f8._4_4_ + (fVar7 * fVar6 - fVar11 * fVar5));
  param_7[1] = fVar12 + param_2[1] *
                        (param_4[1] +
                        (fVar11 * fVar4 - fVar10 * fVar6) + fVar13 + fVar5 * (float)local_f0);
  param_7[2] = fVar12 + param_2[2] *
                        ((fVar10 * fVar5 - fVar7 * fVar4) + fVar13 + fVar6 * local_f0._4_4_ +
                        param_4[2]);
  return;
}


// ==== 01050f44  FUN_01050f44  size=508

void FUN_01050f44(float *param_1,float *param_2,float *param_3,float *param_4,undefined8 *param_5,
                 float *param_6)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar2 = *param_3;
  fVar4 = param_3[1];
  fVar7 = *param_1;
  fVar8 = param_1[1];
  fVar11 = param_3[2];
  fVar10 = param_3[3];
  fVar13 = param_1[2];
  fVar12 = param_1[3];
  fVar9 = (fVar4 + fVar13 * (fVar12 + fVar2 * fVar10 * fVar7)) - fVar11 * fVar8;
  fVar3 = (fVar7 + fVar11 * (fVar12 + fVar4 * fVar10 * fVar8)) - fVar13 * fVar2;
  fVar5 = (fVar2 + fVar8 * (fVar12 + fVar11 * fVar10 * fVar13)) - fVar4 * fVar7;
  fVar7 = ((fVar10 * fVar12 - fVar2 * fVar7) - fVar8 * fVar4) - fVar13 * fVar11;
  fVar2 = fVar9 * fVar9;
  fVar4 = fVar3 * fVar3;
  auVar6._4_4_ = fVar4;
  auVar6._0_4_ = fVar2;
  auVar6._8_4_ = fVar5 * fVar5;
  auVar6._12_4_ = fVar7 * fVar7;
  auVar1._4_4_ = fVar4;
  auVar1._0_4_ = fVar2;
  auVar1._8_4_ = fVar5 * fVar5;
  auVar1._12_4_ = fVar7 * fVar7;
  auVar6 = NEON_ext(auVar6,auVar1,8,1);
  fVar2 = SQRT(fVar2 + fVar4 + auVar6._0_4_ + auVar6._4_4_);
  param_5[1] = CONCAT44(fVar7 / fVar2,fVar5 / fVar2);
  *param_5 = CONCAT44(fVar3 / fVar2,fVar9 / fVar2);
  fVar2 = param_1[0x10];
  fVar4 = param_1[8];
  fVar3 = param_1[9];
  fVar5 = param_1[7];
  fVar8 = *param_3;
  fVar7 = param_3[1];
  fVar9 = param_3[2];
  fVar10 = param_3[3];
  fVar12 = fVar7 * fVar3 - fVar9 * fVar4;
  fVar13 = fVar9 * fVar5 - fVar3 * fVar8;
  fVar11 = fVar4 * fVar8 - fVar7 * fVar5;
  fVar12 = fVar12 + fVar12;
  fVar13 = fVar13 + fVar13;
  fVar11 = fVar11 + fVar11;
  *(float *)(param_5 + 2) =
       fVar2 + fVar2 * *param_2 * 0.5 *
               (fVar2 + *param_4 * param_3[4] +
               fVar10 + fVar12 * fVar5 + (fVar7 * fVar11 - fVar9 * fVar13));
  *(float *)((long)param_5 + 0x14) =
       fVar2 + fVar2 * param_2[1] * 0.5 *
               (fVar10 + fVar13 * fVar4 + (fVar9 * fVar12 - fVar8 * fVar11) +
               fVar2 + param_4[1] * param_3[5]);
  *(float *)(param_5 + 3) =
       fVar2 + fVar2 * param_2[2] * 0.5 *
               ((fVar8 * fVar13 - fVar7 * fVar12) + fVar10 + fVar11 * fVar3 +
               fVar2 + param_4[2] * param_3[6]);
  fVar4 = param_1[4];
  fVar7 = *param_3;
  fVar5 = param_3[1];
  fVar3 = param_1[5];
  fVar2 = param_1[6];
  fVar8 = param_3[2];
  fVar9 = param_3[3];
  fVar13 = fVar3 * fVar7 - fVar5 * fVar4;
  fVar11 = fVar5 * fVar2 - fVar8 * fVar3;
  fVar12 = fVar8 * fVar4 - fVar2 * fVar7;
  fVar13 = fVar13 + fVar13;
  fVar11 = fVar11 + fVar11;
  fVar12 = fVar12 + fVar12;
  fVar10 = param_1[0x10];
  *param_6 = fVar10 + *param_2 *
                      (*param_4 + fVar9 + fVar11 * fVar4 + (fVar5 * fVar13 - fVar8 * fVar12));
  param_6[1] = fVar10 + param_2[1] *
                        (param_4[1] + fVar9 + fVar12 * fVar3 + (fVar8 * fVar11 - fVar7 * fVar13));
  param_6[2] = fVar10 + param_2[2] *
                        ((fVar7 * fVar12 - fVar5 * fVar11) + fVar9 + fVar13 * fVar2 + param_4[2]);
  return;
}


// ==== 01051140  FUN_01051140  size=580

void FUN_01051140(undefined8 param_1,float *param_2,long param_3)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_188;
  float fStack_184;
  float local_180;
  undefined1 auStack_178 [8];
  float local_170;
  float fStack_16c;
  float local_168;
  float local_164;
  float local_158;
  float local_154;
  float local_150;
  float *local_148;
  float local_140;
  float *local_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [32];
  float *local_108;
  float local_100;
  float local_fc;
  float local_f8;
  undefined8 local_f0;
  float local_e8;
  undefined4 local_e4;
  float *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float *local_c8;
  undefined4 local_bc;
  undefined4 local_ac;
  float *local_a0;
  float *local_90;
  float local_84;
  float *local_70;
  float local_58;
  float *local_50;
  float *local_38;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  local_108 = &local_100;
  local_148 = *(float **)(param_3 + 0x28);
  local_164 = *(float *)(param_3 + 0x34);
  pfVar1 = *(float **)(param_3 + 0x40);
  pfVar2 = *(float **)(param_3 + 0x48);
  local_50 = &local_170;
  local_158 = *pfVar1 - *pfVar2;
  local_154 = pfVar1[1] - pfVar2[1];
  local_138 = &local_158;
  local_150 = pfVar1[2] - pfVar2[2];
  uStack_130 = 3;
  local_38 = &local_188;
  local_100 = local_158 +
              local_164 * *local_148 *
              (local_154 + local_164 * local_148[3] * local_150 * local_164 * local_148[6]);
  local_fc = local_158 +
             local_164 * local_148[1] *
             (local_154 + local_164 * local_148[4] * local_150 * local_164 * local_148[7]);
  local_f8 = local_158 +
             local_164 * local_148[2] *
             (local_154 + local_164 * local_148[5] * local_150 * local_164 * local_148[8]);
  fVar8 = *(float *)(param_3 + 0x5c);
  local_e8 = *(float *)(param_3 + 0x6c);
  local_e0 = *(float **)(param_3 + 0x78);
  local_90 = *(float **)(param_3 + 0x88);
  local_84 = *(float *)(param_3 + 0x94);
  local_c8 = *(float **)(param_3 + 0xa8);
  fVar9 = param_2[1];
  fVar7 = param_2[2];
  fVar10 = *param_2;
  fVar4 = *local_c8 + local_84 + *local_90 * (local_e8 + fVar8 * local_100 * *local_e0);
  fVar5 = local_c8[1] + local_84 + local_90[1] * (local_e8 + fVar8 * local_fc * local_e0[1]);
  fVar8 = local_c8[2] + local_84 + local_90[2] * (local_e8 + fVar8 * local_f8 * local_e0[2]);
  fVar6 = fVar9 * fVar8 - fVar5 * fVar7;
  fVar8 = fVar4 * fVar7 - fVar8 * fVar10;
  local_168 = fVar5 * fVar10 - fVar4 * fVar9;
  fVar6 = fVar6 + fVar6;
  fVar8 = fVar8 + fVar8;
  local_168 = local_168 + local_168;
  _local_170 = CONCAT44(fVar8,fVar6);
  local_58 = param_2[3];
  local_f0 = *(undefined8 *)(param_3 + 0x28);
  local_e4 = *(undefined4 *)(param_3 + 0x34);
  local_188 = fVar9 * local_168 - fVar7 * fVar8;
  fStack_184 = fVar7 * fVar6 - fVar10 * local_168;
  local_180 = fVar10 * fVar8 - fVar9 * fVar6;
  local_bc = *(undefined4 *)(param_3 + 0x5c);
  local_ac = *(undefined4 *)(param_3 + 0x6c);
  uStack_d0 = *(undefined8 *)(param_3 + 0x48);
  local_d8 = *(undefined8 *)(param_3 + 0x40);
  local_140 = local_164;
  local_a0 = local_e0;
  local_70 = local_c8;
  FUN_0105240c(param_1,auStack_128,auStack_178);
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01051384  FUN_01051384  size=1480

void FUN_01051384(undefined8 *param_1,undefined8 *param_2,float *param_3,undefined8 *param_4,
                 byte *param_5,undefined8 *param_6,undefined8 *param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  double dVar27;
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float local_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float local_180;
  float local_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float local_158;
  undefined8 local_150;
  undefined4 local_148;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined8 local_130;
  float local_128;
  float *local_108;
  undefined4 local_fc;
  undefined8 *local_f0;
  byte *pbStack_e8;
  undefined4 local_d4;
  undefined4 local_c4;
  float *local_b8;
  undefined8 *local_a8;
  undefined4 local_9c;
  float *local_88;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if (*param_5 < 2) {
    local_130 = CONCAT44((float)((ulong)*param_2 >> 0x20) -
                         (float)((ulong)*(undefined8 *)(param_5 + 0x3c) >> 0x20),
                         (float)*param_2 - (float)*(undefined8 *)(param_5 + 0x3c));
    local_128 = *(float *)(param_2 + 1) - *(float *)(param_5 + 0x44);
    FUN_01050f44(param_1,&local_130,param_3,param_4,param_6,param_7);
  }
  else {
    fVar11 = *(float *)(param_1 + 8);
    fVar19 = -(float)*(undefined8 *)(param_5 + 0x48) * fVar11;
    fVar20 = -(float)((ulong)*(undefined8 *)(param_5 + 0x48) >> 0x20) * fVar11;
    fVar11 = fVar11 * -*(float *)(param_5 + 0x50);
    fVar10 = fVar19 * fVar19 + fVar11 + fVar11 * fVar20 * fVar20;
    if (9.9999994e-11 <= fVar10) {
      sincosf(SQRT(fVar10) * 0.5,&fStack_18c,&local_190);
      fStack_138 = fStack_18c / SQRT(fVar10);
    }
    else {
      fStack_138 = fVar10 * fVar10 + (fVar10 + -0.010416667) * 0.00026041668;
      local_190 = fVar10 * fVar10 + (fVar10 + -0.125) * 0.0026041667;
    }
    local_140 = fVar19 * fStack_138;
    fStack_13c = fVar20 * fStack_138;
    fStack_138 = fVar11 * fStack_138;
    uVar14 = *(undefined8 *)param_3;
    fVar16 = param_3[2];
    fVar20 = param_3[3];
    fVar11 = (float)uVar14;
    fVar19 = (float)((ulong)uVar14 >> 0x20);
    uVar14 = NEON_ext(CONCAT44(fStack_13c,local_140),uVar14,4,1);
    fVar25 = ((local_190 * fVar20 - fVar11 * local_140) - fStack_13c * fVar19) - fVar16 * fStack_138
    ;
    fVar10 = (fVar20 + fStack_138 * local_190 * fVar16 + fVar19 * local_140) - fVar11 * fStack_13c;
    dVar27 = (double)CONCAT44(fVar19 * local_190 + fStack_13c * fVar20 +
                              (float)((ulong)uVar14 >> 0x20) * fStack_138,
                              fVar11 * local_190 + local_140 * fVar20 + (float)uVar14 * fVar16) -
             (double)CONCAT44(fVar16 * local_140,fVar19 * fStack_138);
    fVar19 = SUB84(dVar27,0);
    fVar11 = fVar19 * fVar19;
    fVar16 = (float)((ulong)dVar27 >> 0x20);
    fVar20 = fVar16 * fVar16;
    auVar12._4_4_ = fVar20;
    auVar12._0_4_ = fVar11;
    auVar12._8_4_ = fVar10 * fVar10;
    auVar12._12_4_ = fVar25 * fVar25;
    auVar18._4_4_ = fVar20;
    auVar18._0_4_ = fVar11;
    auVar18._8_4_ = fVar10 * fVar10;
    auVar18._12_4_ = fVar25 * fVar25;
    auVar12 = NEON_ext(auVar12,auVar18,8,1);
    fVar24 = *(float *)(param_1 + 1);
    fVar22 = *(float *)((long)param_1 + 0xc);
    fVar11 = SQRT(fVar11 + fVar20 + auVar12._0_4_ + auVar12._4_4_);
    fVar17 = (float)((ulong)*param_1 >> 0x20);
    fVar19 = fVar19 / fVar11;
    fVar16 = fVar16 / fVar11;
    fVar10 = fVar10 / fVar11;
    fVar25 = fVar25 / fVar11;
    fVar11 = (float)*param_1;
    auVar2._4_4_ = fVar16;
    auVar2._0_4_ = fVar19;
    auVar2._8_4_ = fVar10;
    auVar2._12_4_ = fVar25;
    auVar3._4_4_ = fVar16;
    auVar3._0_4_ = fVar19;
    auVar3._8_4_ = fVar10;
    auVar3._12_4_ = fVar25;
    auVar12 = NEON_ext(auVar2,auVar3,8,1);
    auVar4._4_4_ = fVar16;
    auVar4._0_4_ = fVar19;
    auVar4._8_4_ = fVar10;
    auVar4._12_4_ = fVar25;
    auVar5._4_4_ = fVar16;
    auVar5._0_4_ = fVar19;
    auVar5._8_4_ = fVar10;
    auVar5._12_4_ = fVar25;
    auVar18 = NEON_ext(auVar4,auVar5,4,1);
    fVar20 = (fVar11 * fVar25 + fVar22 * fVar19 + fVar24 * fVar16) - fVar17 * fVar10;
    dVar27 = (double)CONCAT44(fVar24 * fVar25 + auVar18._4_4_ * fVar22 + fVar17 * fVar19,
                              fVar17 * fVar25 + auVar18._0_4_ * fVar22 + fVar11 * auVar12._0_4_) -
             (double)CONCAT44(fVar11 * fVar16,fVar24 * fVar19);
    fVar13 = SUB84(dVar27,0);
    fVar19 = ((fVar22 * fVar25 - fVar11 * fVar19) - fVar17 * fVar16) - fVar24 * fVar10;
    fVar16 = (float)((ulong)dVar27 >> 0x20);
    fVar10 = fVar20 * fVar20;
    fVar11 = fVar13 * fVar13;
    auVar6._4_4_ = fVar11;
    auVar6._0_4_ = fVar10;
    auVar6._8_4_ = fVar16 * fVar16;
    auVar6._12_4_ = fVar19 * fVar19;
    auVar7._4_4_ = fVar11;
    auVar7._0_4_ = fVar10;
    auVar7._8_4_ = fVar16 * fVar16;
    auVar7._12_4_ = fVar19 * fVar19;
    auVar12 = NEON_ext(auVar6,auVar7,8,1);
    fVar10 = SQRT(fVar10 + fVar11 + auVar12._0_4_ + auVar12._4_4_);
    param_6[1] = CONCAT44(fVar19 / fVar10,fVar16 / fVar10);
    *param_6 = CONCAT44(fVar13 / fVar10,fVar20 / fVar10);
    fVar10 = -(float)*(undefined8 *)(param_5 + 0x10);
    fVar11 = -(float)((ulong)*(undefined8 *)(param_5 + 0x10) >> 0x20);
    fVar19 = -*(float *)(param_5 + 0x18);
    fVar20 = *(float *)(param_5 + 0x1c);
    local_108 = &local_178;
    pbStack_e8 = param_5 + 0x3c;
    local_b8 = param_3 + 4;
    fVar16 = fVar10 * fVar10;
    fVar25 = fVar11 * fVar11;
    auVar8._4_4_ = fVar25;
    auVar8._0_4_ = fVar16;
    auVar8._8_4_ = fVar19 * fVar19;
    auVar8._12_4_ = fVar20 * fVar20;
    auVar9._4_4_ = fVar25;
    auVar9._0_4_ = fVar16;
    auVar9._8_4_ = fVar19 * fVar19;
    auVar9._12_4_ = fVar20 * fVar20;
    auVar12 = NEON_ext(auVar8,auVar9,8,1);
    fVar16 = SQRT(fVar16 + fVar25 + auVar12._0_4_ + auVar12._4_4_);
    fVar10 = fVar10 / fVar16;
    fVar11 = fVar11 / fVar16;
    fVar19 = fVar19 / fVar16;
    fVar20 = fVar20 / fVar16;
    fVar25 = fVar11 + fVar11;
    fVar13 = fVar19 + fVar19;
    fStack_164 = (fVar10 + fVar10) * fVar20;
    fVar16 = (fVar10 + fVar10) * fVar10;
    fStack_16c = fVar25 * fVar10 - fVar13 * fVar20;
    local_160 = fVar13 * fVar10 + fVar25 * fVar20;
    fStack_174 = fVar25 * fVar10 + fVar13 * fVar20;
    fStack_15c = fVar13 * fVar11 - fStack_164;
    local_170 = fVar13 * fVar10 - fVar25 * fVar20;
    fStack_164 = fVar13 * fVar11 + fStack_164;
    local_178 = 1.0 - (fVar25 * fVar11 + fVar13 * fVar19);
    local_168 = 1.0 - (fVar16 + fVar13 * fVar19);
    local_158 = 1.0 - (fVar16 + fVar25 * fVar11);
    fVar19 = *(float *)(param_1 + 4);
    fVar11 = *(float *)((long)param_1 + 0x24);
    fVar20 = *(float *)((long)param_1 + 0x1c);
    fVar25 = *param_3;
    fVar16 = param_3[1];
    fVar13 = param_3[2];
    fVar17 = param_3[3];
    local_d4 = *(undefined4 *)(param_1 + 8);
    fVar10 = fVar16 * fVar11 - fVar13 * fVar19;
    fVar22 = fVar13 * fVar20 - fVar11 * fVar25;
    fVar24 = fVar19 * fVar25 - fVar16 * fVar20;
    fVar10 = fVar10 + fVar10;
    fVar22 = fVar22 + fVar22;
    fVar24 = fVar24 + fVar24;
    local_fc = 0x3f000000;
    local_88 = &local_188;
    local_188 = fVar17 + fVar10 * fVar20 + (fVar16 * fVar24 - fVar13 * fVar22);
    fStack_184 = fVar17 + fVar22 * fVar19 + (fVar13 * fVar10 - fVar25 * fVar24);
    local_180 = (fVar25 * fVar22 - fVar16 * fVar10) + fVar17 + fVar24 * fVar11;
    fStack_134 = local_190;
    local_f0 = param_2;
    local_c4 = local_d4;
    local_a8 = param_4;
    local_9c = local_d4;
    FUN_01051140(&local_150,&local_140,&local_130);
    param_6[2] = local_150;
    *(undefined4 *)(param_6 + 3) = local_148;
    fVar25 = *(float *)(param_1 + 3);
    fVar11 = (float)param_1[2];
    fVar19 = (float)((ulong)param_1[2] >> 0x20);
    fVar13 = *param_3;
    fVar16 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
    fVar29 = -(float)*(undefined8 *)(param_5 + 0x10);
    fVar30 = -(float)((ulong)*(undefined8 *)(param_5 + 0x10) >> 0x20);
    fVar32 = -*(float *)(param_5 + 0x18);
    fVar24 = *(float *)(param_2 + 1) - *(float *)(param_5 + 0x44);
    fVar20 = (float)*(undefined8 *)(param_3 + 1);
    fVar31 = *(float *)(param_5 + 0x1c);
    fVar17 = (float)*param_2 - (float)*(undefined8 *)(param_5 + 0x3c);
    fVar22 = (float)((ulong)*param_2 >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_5 + 0x3c) >> 0x20);
    fVar21 = fVar13 * fVar19 - fVar20 * fVar11;
    dVar27 = (double)CONCAT44(fVar16 * fVar11,fVar20 * fVar25) -
             (double)CONCAT44(fVar25 * fVar13,fVar16 * fVar19);
    fVar21 = fVar21 + fVar21;
    fVar15 = SUB84(dVar27,0);
    fVar10 = (float)((ulong)dVar27 >> 0x20);
    fVar15 = fVar15 + fVar15;
    fVar10 = fVar10 + fVar10;
    auVar28._0_4_ = fVar29 * fVar29;
    auVar28._4_4_ = fVar30 * fVar30;
    auVar28._8_4_ = fVar32 * fVar32;
    auVar28._12_4_ = fVar31 * fVar31;
    dVar27 = (double)CONCAT44(fVar16 * fVar15,fVar20 * fVar21) -
             (double)CONCAT44(fVar13 * fVar21,fVar16 * fVar10);
    auVar12 = NEON_ext(auVar28,auVar28,8,1);
    fVar16 = SQRT(auVar28._0_4_ + auVar28._4_4_ + auVar12._0_4_ + auVar12._4_4_);
    auVar26._0_4_ = fVar29 / fVar16;
    auVar26._4_4_ = fVar30 / fVar16;
    auVar26._8_4_ = fVar32 / fVar16;
    auVar26._12_4_ = fVar31 / fVar16;
    auVar12 = NEON_ext(auVar26,auVar26,4,1);
    auVar18 = NEON_ext(auVar26,auVar26,8,1);
    fVar31 = fVar22 * auVar26._0_4_ - auVar26._4_4_ * fVar17;
    dVar23 = (double)CONCAT44(fVar17 * auVar12._4_4_,fVar24 * auVar12._0_4_) -
             (double)CONCAT44(fVar24 * auVar26._0_4_,fVar22 * auVar18._0_4_);
    fVar31 = fVar31 + fVar31;
    fVar29 = SUB84(dVar23,0);
    fVar30 = (float)((ulong)dVar23 >> 0x20);
    fVar29 = fVar29 + fVar29;
    fVar30 = fVar30 + fVar30;
    fVar32 = param_3[3];
    fVar16 = *(float *)(param_1 + 8);
    dVar23 = (double)CONCAT44(auVar12._4_4_ * fVar29,auVar12._0_4_ * fVar31) -
             (double)CONCAT44(auVar26._0_4_ * fVar31,auVar18._0_4_ * fVar30);
    fVar20 = fVar16 + ((auVar26._0_4_ * fVar30 - auVar26._4_4_ * fVar29) +
                      fVar24 + fVar31 * auVar26._12_4_) *
                      ((fVar13 * fVar10 - fVar20 * fVar15) + fVar32 + fVar21 * fVar25 +
                      *(float *)(param_4 + 1));
    fVar11 = fVar11 + fVar15 * fVar32 + SUB84(dVar27,0) + (float)*param_4 +
             (fVar17 + fVar29 * auVar26._12_4_ + SUB84(dVar23,0)) * fVar16;
    fVar10 = fVar19 + fVar10 * fVar32 + (float)((ulong)dVar27 >> 0x20) +
             (float)((ulong)*param_4 >> 0x20) +
             (fVar22 + fVar30 * auVar26._12_4_ + (float)((ulong)dVar23 >> 0x20)) * fVar16;
    fVar25 = local_140 * fVar10 - fStack_13c * fVar11;
    dVar27 = (double)CONCAT44(fStack_138 * fVar11,fStack_13c * fVar20) -
             (double)CONCAT44(local_140 * fVar20,fStack_138 * fVar10);
    fVar25 = fVar25 + fVar25;
    fVar19 = SUB84(dVar27,0);
    fVar16 = (float)((ulong)dVar27 >> 0x20);
    fVar19 = fVar19 + fVar19;
    fVar16 = fVar16 + fVar16;
    dVar27 = (double)CONCAT44(fStack_138 * fVar19,fStack_13c * fVar25) -
             (double)CONCAT44(local_140 * fVar25,fStack_138 * fVar16);
    *param_7 = CONCAT44(fVar10 + fVar16 * fStack_134 + (float)((ulong)dVar27 >> 0x20),
                        fVar11 + fVar19 * fStack_134 + SUB84(dVar27,0));
    *(float *)(param_7 + 1) =
         (local_140 * fVar16 - fStack_13c * fVar19) + fStack_134 + fVar25 * fVar20;
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0105194c  FUN_0105194c  size=188

void FUN_0105194c(void)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_01051384();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01051a08  FUN_01051a08  size=1740

void FUN_01051a08(long param_1,long param_2,float *param_3,undefined8 *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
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
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 *local_340;
  long lStack_338;
  undefined1 *local_328;
  undefined8 uStack_320;
  undefined8 local_310;
  undefined1 *local_308;
  long lStack_300;
  undefined1 *local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2d8;
  undefined1 auStack_2d0 [200];
  undefined1 auStack_208 [200];
  undefined8 local_140;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float local_12c;
  undefined8 local_128;
  float local_120;
  undefined8 local_110;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float local_fc;
  undefined8 local_f8;
  float local_f0;
  undefined4 local_e4;
  undefined1 *local_e0;
  long lStack_d8;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b0;
  long local_a0 [3];
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  lStack_300 = (long)*(int *)(param_1 + 0x3dc);
  local_308 = auStack_208;
  uStack_2e8 = 0;
  local_2d8 = 0x32;
  lStack_338 = (long)*(int *)(param_2 + 0x3dc);
  local_340 = auStack_2d0;
  uStack_320 = 0;
  local_310 = 0x32;
  local_328 = local_340;
  local_2f0 = local_308;
  FUN_00f6ced4(param_1 + 0x70,param_5,&local_308);
  FUN_00f6ced4(param_2 + 0x70,param_6,&local_340);
  local_a0[2] = (long)*(int *)(param_1 + 0x3dc);
  local_a0[0] = param_1 + 0x524;
  lStack_d8 = lStack_300;
  local_e0 = local_308;
  local_f0 = 0.0;
  local_78 = 0;
  local_80 = 0;
  local_70 = 0x32;
  fStack_108 = 0.0;
  fStack_104 = 0.0;
  local_110 = 0;
  local_f8 = 0;
  fStack_100 = 0.0;
  local_fc = 0.0;
  local_140 = CONCAT44(local_140._4_4_,0x3f800000);
  local_a0[1] = 9;
  uStack_c0 = uStack_2e8;
  local_c8 = local_2f0;
  local_b0 = local_2d8;
  local_88 = local_a0[0];
  FUN_00f6d53c(local_a0,&local_e0,&local_110,&local_140);
  local_a0[2] = (long)*(int *)(param_2 + 0x3dc);
  fStack_138 = 0.0;
  fStack_134 = 0.0;
  local_140 = 0;
  local_128 = 0;
  fStack_130 = 0.0;
  local_12c = 0.0;
  local_a0[0] = param_2 + 0x524;
  lStack_d8 = lStack_338;
  local_e0 = local_340;
  local_120 = 0.0;
  local_e4 = 0x3f800000;
  local_78 = 0;
  local_80 = 0;
  local_70 = 0x32;
  local_a0[1] = 9;
  uStack_c0 = uStack_320;
  local_c8 = local_328;
  local_b0 = local_310;
  local_88 = local_a0[0];
  FUN_00f6d53c(local_a0,&local_e0,&local_140,&local_e4);
  fVar18 = (float)local_110;
  fVar19 = (float)((ulong)local_110 >> 0x20);
  fVar30 = (float)local_140 +
           (float)local_140 * (local_140._4_4_ + local_140._4_4_ * fStack_138 * fStack_138);
  fVar31 = fVar18 * fVar18 + fStack_108 + fStack_108 * fVar19 * fVar19;
  fVar35 = fVar30 * fVar30;
  fVar21 = *(float *)(param_2 + 0x10);
  fVar16 = *(float *)(param_2 + 0x14);
  fVar22 = *(float *)(param_2 + 0x18);
  fVar26 = *(float *)(param_2 + 0x1c);
  fVar36 = fVar30 * fVar35;
  fVar27 = fVar31 * fVar31;
  fVar28 = fVar31 * fVar27;
  fVar37 = fVar30 * fVar36 +
           ((fVar35 + (0.5 - fVar30 * 0.020833334) * 0.00026041668) - fVar36 * 1.5500992e-06) *
           5.382289e-09;
  local_140._0_4_ = (float)local_140 * fVar37;
  local_140._4_4_ = local_140._4_4_ * fVar37;
  fVar20 = fVar31 * fVar28 +
           ((fVar27 + (0.5 - fVar31 * 0.020833334) * 0.00026041668) - fVar28 * 1.5500992e-06) *
           5.382289e-09;
  fVar35 = fVar30 * fVar36 +
           ((fVar35 + (1.0 - fVar30 * 0.125) * 0.0026041667) - fVar36 * 2.170139e-05) * 9.68812e-08;
  fStack_138 = fStack_138 * fVar37;
  fVar31 = fVar31 * fVar28 +
           ((fVar27 + (1.0 - fVar31 * 0.125) * 0.0026041667) - fVar28 * 2.170139e-05) * 9.68812e-08;
  fVar18 = fVar18 * fVar20;
  fVar19 = fVar19 * fVar20;
  fVar27 = (fVar16 + fStack_138 * (fVar35 + fVar21 * fVar26 * (float)local_140)) -
           fVar22 * local_140._4_4_;
  fVar28 = ((fVar26 * fVar35 - fVar21 * (float)local_140) - local_140._4_4_ * fVar16) -
           fStack_138 * fVar22;
  fVar30 = ((float)local_140 + fVar22 * (fVar35 + fVar16 * fVar26 * local_140._4_4_)) -
           fStack_138 * fVar21;
  fVar16 = (fVar21 + local_140._4_4_ * (fVar35 + fVar22 * fVar26 * fStack_138)) -
           fVar16 * (float)local_140;
  fVar21 = fVar27 * fVar27;
  fVar22 = fVar30 * fVar30;
  auVar1._4_4_ = fVar22;
  auVar1._0_4_ = fVar21;
  auVar1._8_4_ = fVar16 * fVar16;
  auVar1._12_4_ = fVar28 * fVar28;
  auVar2._4_4_ = fVar22;
  auVar2._0_4_ = fVar21;
  auVar2._8_4_ = fVar16 * fVar16;
  auVar2._12_4_ = fVar28 * fVar28;
  auVar15 = NEON_ext(auVar1,auVar2,8,1);
  fVar21 = SQRT(fVar21 + fVar22 + auVar15._0_4_ + auVar15._4_4_);
  fVar28 = fVar28 / fVar21;
  fVar22 = -(fVar27 / fVar21);
  fVar30 = -(fVar30 / fVar21);
  fVar21 = -(fVar16 / fVar21);
  fVar27 = fVar22 * fVar22;
  fVar16 = fVar30 * fVar30;
  auVar15._4_4_ = fVar16;
  auVar15._0_4_ = fVar27;
  auVar15._8_4_ = fVar21 * fVar21;
  auVar15._12_4_ = fVar28 * fVar28;
  auVar17._4_4_ = fVar16;
  auVar17._0_4_ = fVar27;
  auVar17._8_4_ = fVar21 * fVar21;
  auVar17._12_4_ = fVar28 * fVar28;
  auVar15 = NEON_ext(auVar15,auVar17,8,1);
  fVar37 = param_3[2];
  fVar36 = param_3[3];
  fVar27 = SQRT(fVar27 + fVar16 + auVar15._0_4_ + auVar15._4_4_);
  fVar35 = (float)((ulong)*(undefined8 *)param_3 >> 0x20);
  fVar22 = fVar22 / fVar27;
  fVar30 = fVar30 / fVar27;
  fVar21 = fVar21 / fVar27;
  fVar28 = fVar28 / fVar27;
  fStack_108 = fStack_108 * fVar20;
  fVar27 = (float)*(undefined8 *)param_3;
  auVar3._4_4_ = fVar30;
  auVar3._0_4_ = fVar22;
  auVar3._8_4_ = fVar21;
  auVar3._12_4_ = fVar28;
  auVar4._4_4_ = fVar30;
  auVar4._0_4_ = fVar22;
  auVar4._8_4_ = fVar21;
  auVar4._12_4_ = fVar28;
  auVar15 = NEON_ext(auVar3,auVar4,4,1);
  auVar5._4_4_ = fVar30;
  auVar5._0_4_ = fVar22;
  auVar5._8_4_ = fVar21;
  auVar5._12_4_ = fVar28;
  auVar6._4_4_ = fVar30;
  auVar6._0_4_ = fVar22;
  auVar6._8_4_ = fVar21;
  auVar6._12_4_ = fVar28;
  auVar17 = NEON_ext(auVar5,auVar6,8,1);
  fVar16 = auVar15._0_4_;
  fVar20 = auVar15._4_4_;
  fVar26 = auVar17._0_4_;
  fVar29 = (fVar27 * fVar28 + fVar36 * fVar22 + fVar37 * fVar30) - fVar35 * fVar21;
  dVar33 = (double)CONCAT44(fVar37 * fVar28 + fVar20 * fVar36 + fVar35 * fVar22,
                            fVar35 * fVar28 + fVar16 * fVar36 + fVar27 * fVar26) -
           (double)CONCAT44(fVar27 * fVar30,fVar37 * fVar22);
  fVar32 = SUB84(dVar33,0);
  fVar21 = ((fVar36 * fVar28 - fVar27 * fVar22) - fVar35 * fVar30) - fVar37 * fVar21;
  fVar34 = (float)((ulong)dVar33 >> 0x20);
  auVar23._0_4_ = fVar29 * fVar29;
  auVar23._4_4_ = fVar32 * fVar32;
  auVar23._8_4_ = fVar34 * fVar34;
  auVar23._12_4_ = fVar21 * fVar21;
  fVar27 = (float)*(undefined8 *)(param_1 + 0x10);
  fVar35 = (float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20);
  auVar15 = NEON_ext(auVar23,auVar23,8,1);
  fVar37 = *(float *)(param_1 + 0x18);
  fVar25 = *(float *)(param_1 + 0x1c);
  fVar36 = SQRT(auVar23._0_4_ + auVar23._4_4_ + auVar15._0_4_ + auVar15._4_4_);
  auVar24._0_4_ = fVar29 / fVar36;
  auVar24._4_4_ = fVar32 / fVar36;
  auVar24._8_4_ = fVar34 / fVar36;
  auVar24._12_4_ = fVar21 / fVar36;
  auVar15 = NEON_ext(auVar24,auVar24,8,1);
  auVar17 = NEON_ext(auVar24,auVar24,4,1);
  fVar21 = (fVar27 * auVar24._12_4_ + fVar25 * auVar24._0_4_ + fVar37 * auVar24._4_4_) -
           fVar35 * auVar24._8_4_;
  dVar33 = (double)CONCAT44(fVar37 * auVar24._12_4_ + auVar17._4_4_ * fVar25 +
                            fVar35 * auVar24._0_4_,
                            fVar35 * auVar24._12_4_ + auVar17._0_4_ * fVar25 +
                            fVar27 * auVar15._0_4_) -
           (double)CONCAT44(fVar27 * auVar24._4_4_,fVar37 * auVar24._0_4_);
  fVar36 = SUB84(dVar33,0);
  fVar25 = ((fVar25 * auVar24._12_4_ - fVar27 * auVar24._0_4_) - fVar35 * auVar24._4_4_) -
           fVar37 * auVar24._8_4_;
  fVar37 = (float)((ulong)dVar33 >> 0x20);
  fVar27 = fVar21 * fVar21;
  fVar35 = fVar36 * fVar36;
  auVar9._4_4_ = fVar35;
  auVar9._0_4_ = fVar27;
  auVar9._8_4_ = fVar37 * fVar37;
  auVar9._12_4_ = fVar25 * fVar25;
  auVar10._4_4_ = fVar35;
  auVar10._0_4_ = fVar27;
  auVar10._8_4_ = fVar37 * fVar37;
  auVar10._12_4_ = fVar25 * fVar25;
  auVar15 = NEON_ext(auVar9,auVar10,8,1);
  fVar27 = SQRT(fVar27 + fVar35 + auVar15._0_4_ + auVar15._4_4_);
  fVar21 = fVar21 / fVar27;
  fVar36 = fVar36 / fVar27;
  fVar37 = fVar37 / fVar27;
  fVar25 = fVar25 / fVar27;
  auVar11._4_4_ = fVar36;
  auVar11._0_4_ = fVar21;
  auVar11._8_4_ = fVar37;
  auVar11._12_4_ = fVar25;
  auVar12._4_4_ = fVar36;
  auVar12._0_4_ = fVar21;
  auVar12._8_4_ = fVar37;
  auVar12._12_4_ = fVar25;
  auVar15 = NEON_ext(auVar11,auVar12,8,1);
  auVar13._4_4_ = fVar36;
  auVar13._0_4_ = fVar21;
  auVar13._8_4_ = fVar37;
  auVar13._12_4_ = fVar25;
  auVar14._4_4_ = fVar36;
  auVar14._0_4_ = fVar21;
  auVar14._8_4_ = fVar37;
  auVar14._12_4_ = fVar25;
  auVar17 = NEON_ext(auVar13,auVar14,4,1);
  fVar35 = (fVar18 * fVar25 + fVar31 * fVar21 + fStack_108 * fVar36) - fVar19 * fVar37;
  dVar33 = (double)CONCAT44(fStack_108 * fVar25 + auVar17._4_4_ * fVar31 + fVar19 * fVar21,
                            fVar19 * fVar25 + auVar17._0_4_ * fVar31 + fVar18 * auVar15._0_4_) -
           (double)CONCAT44(fVar18 * fVar36,fStack_108 * fVar21);
  fVar29 = SUB84(dVar33,0);
  fVar18 = ((fVar31 * fVar25 - fVar18 * fVar21) - fVar19 * fVar36) - fStack_108 * fVar37;
  fVar19 = (float)((ulong)dVar33 >> 0x20);
  fVar27 = fVar35 * fVar35;
  fVar21 = fVar29 * fVar29;
  auVar7._4_4_ = fVar21;
  auVar7._0_4_ = fVar27;
  auVar7._8_4_ = fVar19 * fVar19;
  auVar7._12_4_ = fVar18 * fVar18;
  auVar8._4_4_ = fVar21;
  auVar8._0_4_ = fVar27;
  auVar8._8_4_ = fVar19 * fVar19;
  auVar8._12_4_ = fVar18 * fVar18;
  auVar15 = NEON_ext(auVar7,auVar8,8,1);
  fVar27 = SQRT(fVar27 + fVar21 + auVar15._0_4_ + auVar15._4_4_);
  param_7[1] = CONCAT44(fVar18 / fVar27,fVar19 / fVar27);
  *param_7 = CONCAT44(fVar29 / fVar27,fVar35 / fVar27);
  fVar35 = *param_3;
  fVar27 = *(float *)(param_1 + 0x50);
  local_f0 = *(float *)(param_1 + 0x34) + local_f0;
  fVar18 = (float)*(undefined8 *)(param_1 + 0x2c) + (float)local_f8;
  fVar19 = (float)((ulong)*(undefined8 *)(param_1 + 0x2c) >> 0x20) +
           (float)((ulong)local_f8 >> 0x20);
  fVar31 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar21 = (float)*(undefined8 *)(param_3 + 1);
  fVar36 = param_3[3];
  fVar37 = fVar35 * fVar19 - fVar21 * fVar18;
  dVar33 = (double)CONCAT44(fVar31 * fVar18,fVar21 * local_f0) -
           (double)CONCAT44(local_f0 * fVar35,fVar31 * fVar19);
  fVar37 = fVar37 + fVar37;
  fVar25 = SUB84(dVar33,0);
  fVar29 = (float)((ulong)dVar33 >> 0x20);
  fVar25 = fVar25 + fVar25;
  fVar29 = fVar29 + fVar29;
  dVar33 = (double)CONCAT44(fVar31 * fVar25,fVar21 * fVar37) -
           (double)CONCAT44(fVar35 * fVar37,fVar31 * fVar29);
  fVar21 = (fVar35 * fVar29 - fVar21 * fVar25) + fVar36 + fVar37 * local_f0 +
           fVar27 + *(float *)(param_4 + 1) *
                    ((param_3[6] - *(float *)(param_2 + 0x34)) - local_120);
  fVar18 = fVar18 + fVar25 * fVar36 + SUB84(dVar33,0) +
           (((float)*(undefined8 *)(param_3 + 4) - (float)*(undefined8 *)(param_2 + 0x2c)) -
           (float)local_128) + (float)*param_4 * fVar27;
  fVar27 = fVar19 + fVar29 * fVar36 + (float)((ulong)dVar33 >> 0x20) +
           (((float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20) -
            (float)((ulong)*(undefined8 *)(param_2 + 0x2c) >> 0x20)) -
           (float)((ulong)local_128 >> 0x20)) + (float)((ulong)*param_4 >> 0x20) * fVar27;
  fVar35 = fVar22 * fVar27 - fVar30 * fVar18;
  dVar33 = (double)CONCAT44(fVar20 * fVar18,fVar16 * fVar21) -
           (double)CONCAT44(fVar22 * fVar21,fVar26 * fVar27);
  fVar35 = fVar35 + fVar35;
  fVar19 = SUB84(dVar33,0);
  fVar31 = (float)((ulong)dVar33 >> 0x20);
  fVar19 = fVar19 + fVar19;
  fVar31 = fVar31 + fVar31;
  dVar33 = (double)CONCAT44(fVar20 * fVar19,fVar16 * fVar35) -
           (double)CONCAT44(fVar22 * fVar35,fVar26 * fVar31);
  *(float *)(param_7 + 3) = fVar21 + fVar35 * fVar28 + (fVar22 * fVar31 - fVar30 * fVar19);
  param_7[2] = CONCAT44(fVar27 + fVar31 * fVar28 + (float)((ulong)dVar33 >> 0x20),
                        fVar18 + fVar19 * fVar28 + SUB84(dVar33,0));
  fVar21 = (float)*(undefined8 *)(param_3 + 1);
  fVar18 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar19 = *param_3;
  local_fc = *(float *)(param_1 + 0x28) + local_fc;
  fVar35 = param_3[3];
  fStack_104 = (float)*(undefined8 *)(param_1 + 0x20) + fStack_104;
  fStack_100 = (float)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20) + fStack_100;
  fVar36 = fVar19 * fStack_100 - fVar21 * fStack_104;
  dVar33 = (double)CONCAT44(fVar18 * fStack_104,fVar21 * local_fc) -
           (double)CONCAT44(local_fc * fVar19,fVar18 * fStack_100);
  fVar36 = fVar36 + fVar36;
  fVar31 = SUB84(dVar33,0);
  fVar27 = (float)((ulong)dVar33 >> 0x20);
  fVar31 = fVar31 + fVar31;
  fVar27 = fVar27 + fVar27;
  dVar33 = (double)CONCAT44(fVar18 * fVar31,fVar21 * fVar36) -
           (double)CONCAT44(fVar19 * fVar36,fVar18 * fVar27);
  local_12c = (((fVar19 * fVar27 - fVar21 * fVar31) + fVar35 + fVar36 * local_fc +
               *(float *)(param_4 + 1)) - *(float *)(param_2 + 0x28)) - local_12c;
  fStack_134 = (((float)*param_4 + fStack_104 + fVar31 * fVar35 + SUB84(dVar33,0)) -
               (float)*(undefined8 *)(param_2 + 0x20)) - fStack_134;
  fStack_130 = (((float)((ulong)*param_4 >> 0x20) +
                fStack_100 + fVar27 * fVar35 + (float)((ulong)dVar33 >> 0x20)) -
               (float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20)) - fStack_130;
  fVar18 = fVar22 * fStack_130 - fVar30 * fStack_134;
  dVar33 = (double)CONCAT44(fVar20 * fStack_134,fVar16 * local_12c) -
           (double)CONCAT44(fVar22 * local_12c,fVar26 * fStack_130);
  fVar18 = fVar18 + fVar18;
  fVar27 = SUB84(dVar33,0);
  fVar21 = (float)((ulong)dVar33 >> 0x20);
  fVar27 = fVar27 + fVar27;
  fVar21 = fVar21 + fVar21;
  dVar33 = (double)CONCAT44(fVar20 * fVar27,fVar16 * fVar18) -
           (double)CONCAT44(fVar22 * fVar18,fVar26 * fVar21);
  *param_8 = CONCAT44(fStack_130 + fVar21 * fVar28 + (float)((ulong)dVar33 >> 0x20),
                      fStack_134 + fVar27 * fVar28 + SUB84(dVar33,0));
  *(float *)(param_8 + 1) = local_12c + fVar18 * fVar28 + (fVar22 * fVar21 - fVar30 * fVar27);
  return;
}


// ==== 010520d4  FUN_010520d4  size=824

void FUN_010520d4(undefined8 *param_1,undefined8 *param_2,float *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar17;
  undefined1 auVar16 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  float fVar30;
  undefined1 auVar31 [16];
  
  fVar21 = (float)*(undefined8 *)param_3;
  fVar23 = (float)((ulong)*(undefined8 *)param_3 >> 0x20);
  fVar11 = -(float)*param_2;
  fVar12 = -(float)((ulong)*param_2 >> 0x20);
  fVar14 = -*(float *)(param_2 + 1);
  fVar13 = *(float *)((long)param_2 + 0xc);
  fVar20 = param_3[2];
  fVar18 = param_3[3];
  auVar16._0_4_ = fVar11 * fVar11;
  auVar16._4_4_ = fVar12 * fVar12;
  auVar16._8_4_ = fVar14 * fVar14;
  auVar16._12_4_ = fVar13 * fVar13;
  auVar29 = NEON_ext(auVar16,auVar16,8,1);
  fVar15 = SQRT(auVar16._0_4_ + auVar16._4_4_ + auVar29._0_4_ + auVar29._4_4_);
  fVar11 = fVar11 / fVar15;
  fVar12 = fVar12 / fVar15;
  fVar14 = fVar14 / fVar15;
  fVar13 = fVar13 / fVar15;
  auVar29._4_4_ = fVar12;
  auVar29._0_4_ = fVar11;
  auVar29._8_4_ = fVar14;
  auVar29._12_4_ = fVar13;
  auVar31._4_4_ = fVar12;
  auVar31._0_4_ = fVar11;
  auVar31._8_4_ = fVar14;
  auVar31._12_4_ = fVar13;
  auVar29 = NEON_ext(auVar29,auVar31,4,1);
  fVar15 = auVar29._0_4_;
  fVar17 = auVar29._4_4_;
  auVar1._4_4_ = fVar12;
  auVar1._0_4_ = fVar11;
  auVar1._8_4_ = fVar14;
  auVar1._12_4_ = fVar13;
  auVar2._4_4_ = fVar12;
  auVar2._0_4_ = fVar11;
  auVar2._8_4_ = fVar14;
  auVar2._12_4_ = fVar13;
  auVar29 = NEON_ext(auVar1,auVar2,8,1);
  fVar19 = auVar29._0_4_;
  fVar30 = (fVar21 * fVar13 + fVar18 * fVar11 + fVar20 * fVar12) - fVar23 * fVar14;
  dVar24 = (double)CONCAT44(fVar20 * fVar13 + fVar17 * fVar18 + fVar23 * fVar11,
                            fVar23 * fVar13 + fVar15 * fVar18 + fVar21 * fVar19) -
           (double)CONCAT44(fVar21 * fVar12,fVar20 * fVar11);
  fVar22 = SUB84(dVar24,0);
  fVar28 = ((fVar18 * fVar13 - fVar21 * fVar11) - fVar23 * fVar12) - fVar20 * fVar14;
  fVar23 = (float)((ulong)dVar24 >> 0x20);
  fVar14 = fVar30 * fVar30;
  fVar18 = fVar22 * fVar22;
  auVar5._4_4_ = fVar18;
  auVar5._0_4_ = fVar14;
  auVar5._8_4_ = fVar23 * fVar23;
  auVar5._12_4_ = fVar28 * fVar28;
  auVar6._4_4_ = fVar18;
  auVar6._0_4_ = fVar14;
  auVar6._8_4_ = fVar23 * fVar23;
  auVar6._12_4_ = fVar28 * fVar28;
  auVar29 = NEON_ext(auVar5,auVar6,8,1);
  fVar21 = *(float *)(param_1 + 1);
  fVar20 = *(float *)((long)param_1 + 0xc);
  fVar14 = SQRT(fVar14 + fVar18 + auVar29._0_4_ + auVar29._4_4_);
  fVar18 = (float)((ulong)*param_1 >> 0x20);
  fVar30 = fVar30 / fVar14;
  fVar22 = fVar22 / fVar14;
  fVar23 = fVar23 / fVar14;
  fVar28 = fVar28 / fVar14;
  fVar14 = (float)*param_1;
  auVar7._4_4_ = fVar22;
  auVar7._0_4_ = fVar30;
  auVar7._8_4_ = fVar23;
  auVar7._12_4_ = fVar28;
  auVar8._4_4_ = fVar22;
  auVar8._0_4_ = fVar30;
  auVar8._8_4_ = fVar23;
  auVar8._12_4_ = fVar28;
  auVar29 = NEON_ext(auVar7,auVar8,8,1);
  auVar9._4_4_ = fVar22;
  auVar9._0_4_ = fVar30;
  auVar9._8_4_ = fVar23;
  auVar9._12_4_ = fVar28;
  auVar10._4_4_ = fVar22;
  auVar10._0_4_ = fVar30;
  auVar10._8_4_ = fVar23;
  auVar10._12_4_ = fVar28;
  auVar31 = NEON_ext(auVar9,auVar10,4,1);
  fVar25 = (fVar14 * fVar28 + fVar20 * fVar30 + fVar21 * fVar22) - fVar18 * fVar23;
  dVar24 = (double)CONCAT44(fVar21 * fVar28 + auVar31._4_4_ * fVar20 + fVar18 * fVar30,
                            fVar18 * fVar28 + auVar31._0_4_ * fVar20 + fVar14 * auVar29._0_4_) -
           (double)CONCAT44(fVar14 * fVar22,fVar21 * fVar30);
  fVar26 = SUB84(dVar24,0);
  fVar20 = ((fVar20 * fVar28 - fVar14 * fVar30) - fVar18 * fVar22) - fVar21 * fVar23;
  fVar21 = (float)((ulong)dVar24 >> 0x20);
  fVar14 = fVar25 * fVar25;
  fVar18 = fVar26 * fVar26;
  auVar3._4_4_ = fVar18;
  auVar3._0_4_ = fVar14;
  auVar3._8_4_ = fVar21 * fVar21;
  auVar3._12_4_ = fVar20 * fVar20;
  auVar4._4_4_ = fVar18;
  auVar4._0_4_ = fVar14;
  auVar4._8_4_ = fVar21 * fVar21;
  auVar4._12_4_ = fVar20 * fVar20;
  auVar29 = NEON_ext(auVar3,auVar4,8,1);
  fVar14 = SQRT(fVar14 + fVar18 + auVar29._0_4_ + auVar29._4_4_);
  param_5[1] = CONCAT44(fVar20 / fVar14,fVar21 / fVar14);
  *param_5 = CONCAT44(fVar26 / fVar14,fVar25 / fVar14);
  fVar22 = *(float *)(param_1 + 8);
  fVar23 = *(float *)((long)param_1 + 0x24);
  fVar14 = (float)*(undefined8 *)((long)param_1 + 0x1c);
  fVar18 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x1c) >> 0x20);
  fVar30 = *param_3;
  fVar21 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar20 = (float)*(undefined8 *)(param_3 + 1);
  fVar28 = param_3[3];
  dVar24 = (double)CONCAT44(fVar21 * fVar14,fVar20 * fVar23) -
           (double)CONCAT44(fVar23 * fVar30,fVar21 * fVar18);
  fVar25 = fVar30 * fVar18 - fVar20 * fVar14;
  fVar25 = fVar25 + fVar25;
  fVar26 = SUB84(dVar24,0);
  fVar27 = (float)((ulong)dVar24 >> 0x20);
  fVar26 = fVar26 + fVar26;
  fVar27 = fVar27 + fVar27;
  dVar24 = (double)CONCAT44(fVar21 * fVar26,fVar20 * fVar25) -
           (double)CONCAT44(fVar30 * fVar25,fVar21 * fVar27);
  fVar20 = (fVar30 * fVar27 - fVar20 * fVar26) + fVar28 + fVar25 * fVar23 +
           fVar22 + *(float *)(param_4 + 1) * (param_3[6] - *(float *)((long)param_2 + 0x24));
  fVar14 = fVar14 + fVar26 * fVar28 + SUB84(dVar24,0) +
           ((float)*(undefined8 *)(param_3 + 4) - (float)*(undefined8 *)((long)param_2 + 0x1c)) +
           (float)*param_4 * fVar22;
  fVar18 = fVar18 + fVar27 * fVar28 + (float)((ulong)dVar24 >> 0x20) +
           ((float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20) -
           (float)((ulong)*(undefined8 *)((long)param_2 + 0x1c) >> 0x20)) +
           (float)((ulong)*param_4 >> 0x20) * fVar22;
  fVar30 = fVar11 * fVar18 - fVar12 * fVar14;
  dVar24 = (double)CONCAT44(fVar17 * fVar14,fVar15 * fVar20) -
           (double)CONCAT44(fVar11 * fVar20,fVar19 * fVar18);
  fVar30 = fVar30 + fVar30;
  fVar21 = SUB84(dVar24,0);
  fVar23 = (float)((ulong)dVar24 >> 0x20);
  fVar21 = fVar21 + fVar21;
  fVar23 = fVar23 + fVar23;
  dVar24 = (double)CONCAT44(fVar17 * fVar21,fVar15 * fVar30) -
           (double)CONCAT44(fVar11 * fVar30,fVar19 * fVar23);
  *(float *)(param_5 + 3) = fVar20 + fVar30 * fVar13 + (fVar11 * fVar23 - fVar12 * fVar21);
  param_5[2] = CONCAT44(fVar18 + fVar23 * fVar13 + (float)((ulong)dVar24 >> 0x20),
                        fVar14 + fVar21 * fVar13 + SUB84(dVar24,0));
  fVar23 = *(float *)(param_1 + 3);
  fVar14 = (float)param_1[2];
  fVar18 = (float)((ulong)param_1[2] >> 0x20);
  fVar30 = *param_3;
  fVar21 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar22 = param_3[3];
  fVar20 = (float)*(undefined8 *)(param_3 + 1);
  dVar24 = (double)CONCAT44(fVar21 * fVar14,fVar20 * fVar23) -
           (double)CONCAT44(fVar23 * fVar30,fVar21 * fVar18);
  fVar26 = fVar30 * fVar18 - fVar20 * fVar14;
  fVar26 = fVar26 + fVar26;
  fVar28 = SUB84(dVar24,0);
  fVar25 = (float)((ulong)dVar24 >> 0x20);
  fVar28 = fVar28 + fVar28;
  fVar25 = fVar25 + fVar25;
  dVar24 = (double)CONCAT44(fVar21 * fVar28,fVar20 * fVar26) -
           (double)CONCAT44(fVar30 * fVar26,fVar21 * fVar25);
  fVar20 = (*(float *)(param_4 + 1) + (fVar30 * fVar25 - fVar20 * fVar28) + fVar22 + fVar26 * fVar23
           ) - *(float *)(param_2 + 3);
  fVar14 = ((float)*param_4 + fVar14 + fVar28 * fVar22 + SUB84(dVar24,0)) - (float)param_2[2];
  fVar18 = ((float)((ulong)*param_4 >> 0x20) +
           fVar18 + fVar25 * fVar22 + (float)((ulong)dVar24 >> 0x20)) -
           (float)((ulong)param_2[2] >> 0x20);
  fVar30 = fVar11 * fVar18 - fVar12 * fVar14;
  dVar24 = (double)CONCAT44(fVar17 * fVar14,fVar15 * fVar20) -
           (double)CONCAT44(fVar11 * fVar20,fVar19 * fVar18);
  fVar30 = fVar30 + fVar30;
  fVar21 = SUB84(dVar24,0);
  fVar23 = (float)((ulong)dVar24 >> 0x20);
  fVar21 = fVar21 + fVar21;
  fVar23 = fVar23 + fVar23;
  dVar24 = (double)CONCAT44(fVar17 * fVar21,fVar15 * fVar30) -
           (double)CONCAT44(fVar11 * fVar30,fVar19 * fVar23);
  *param_6 = CONCAT44(fVar18 + fVar23 * fVar13 + (float)((ulong)dVar24 >> 0x20),
                      fVar14 + fVar21 * fVar13 + SUB84(dVar24,0));
  *(float *)(param_6 + 1) = (fVar11 * fVar23 - fVar12 * fVar21) + fVar20 + fVar30 * fVar13;
  return;
}


// ==== 0105240c  FUN_0105240c  size=500

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0105240c(float *param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  float local_d8;
  float local_d4;
  float local_d0;
  float *local_c8;
  float local_c0;
  float *local_b8;
  undefined8 uStack_b0;
  float *local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_58;
  float *local_50;
  float *pfStack_48;
  float local_40;
  float *local_38;
  float local_30;
  float *local_28;
  float *pfStack_20;
  long local_18;
  
  lVar3 = tpidr_el0;
  local_18 = *(long *)(lVar3 + 0x28);
  local_78 = &local_70;
  local_c8 = *(float **)(param_2 + 0x38);
  local_c0 = *(float *)(param_2 + 0x44);
  pfVar1 = *(float **)(param_2 + 0x50);
  pfVar2 = *(float **)(param_2 + 0x58);
  local_b8 = &local_d8;
  local_d8 = *pfVar1 - *pfVar2;
  local_d4 = pfVar1[1] - pfVar2[1];
  uStack_b0 = 3;
  local_d0 = pfVar1[2] - pfVar2[2];
  local_70 = local_d8 +
             local_c0 * *local_c8 *
             (local_d4 + local_c0 * local_c8[3] * local_d0 * local_c0 * local_c8[6]);
  local_6c = local_d8 +
             local_c0 * local_c8[1] *
             (local_d4 + local_c0 * local_c8[4] * local_d0 * local_c0 * local_c8[7]);
  local_68 = local_d8 +
             local_c0 * local_c8[2] *
             (local_d4 + local_c0 * local_c8[5] * local_d0 * local_c0 * local_c8[8]);
  local_60 = *(float *)(param_2 + 0x6c);
  local_58 = *(float *)(param_2 + 0x7c);
  local_50 = *(float **)(param_2 + 0x88);
  pfStack_48 = *(float **)(param_2 + 0x98);
  local_40 = *(float *)(param_2 + 0xa4);
  local_38 = *(float **)(param_2 + 0xb8);
  local_30 = *(float *)(param_2 + 0xd0);
  local_28 = *(float **)(param_2 + 0xd8);
  pfStack_20 = *(float **)(param_2 + 0xf0);
  *param_1 = local_30 +
             *local_28 *
             (local_40 + *pfStack_48 * (local_60 * local_70 + local_58 * *local_50) + *local_38) +
             *pfStack_20;
  param_1[1] = pfStack_20[1] +
               local_30 +
               local_28[1] *
               (local_38[1] +
               local_40 + pfStack_48[1] * (local_58 + local_60 * local_6c * local_50[1]));
  param_1[2] = pfStack_20[2] +
               local_30 +
               local_28[2] *
               (local_38[2] +
               local_40 + pfStack_48[2] * (local_58 + local_60 * local_68 * local_50[2]));
  if (*(long *)(lVar3 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01052604  FUN_01052604  size=464

void FUN_01052604(long *param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  undefined2 uVar8;
  undefined *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  
  puVar9 = PTR_DAT_019a2978;
  plVar10 = (long *)*param_1;
  lVar11 = (long)*(int *)PTR_DAT_019a2978;
  lVar2 = *plVar10 + (long)*(int *)(plVar10[4] + lVar11 * 4) * 0x40;
  iVar5 = *(int *)(lVar2 + 0x20);
  if (iVar5 != 0) {
    uVar15 = 0;
    uVar14 = 0;
    do {
      lVar11 = *(long *)(lVar2 + 0x28) +
               (long)*(int *)(lVar2 + 0x30) *
               (long)*(int *)(*(long *)(lVar2 + 0x10) +
                             (-(uVar15 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2));
      if ((long)uVar14 < (long)(int)param_1[1]) {
        lVar12 = param_2 + uVar14;
      }
      else {
        lVar12 = param_3 + (((int)uVar14 + 1) - (int)param_1[1]);
      }
      cVar6 = *(char *)(lVar12 + 0x28);
      cVar7 = *(char *)(lVar12 + 0x2c);
      uVar8 = CONCAT11(cVar7,cVar6);
      *(undefined2 *)(lVar11 + 0x10) = uVar8;
      *(undefined2 *)(lVar11 + 0x40) = uVar8;
      lVar11 = *param_1;
      iVar13 = 0;
      if (cVar7 != '\0') {
        iVar13 = 3;
      }
      iVar3 = 0;
      if (cVar6 != '\0') {
        iVar3 = 3;
      }
      FUN_016de068(lVar11 + 0x30,
                   *(undefined4 *)(*(long *)(lVar11 + 0x20) + (long)*(int *)puVar9 * 4),
                   uVar14 & 0xffffffff,iVar3 + iVar13);
      FUN_01050a24(lVar11,*(undefined4 *)(*(long *)(lVar11 + 0x20) + (long)*(int *)puVar9 * 4),
                   uVar14 & 0xffffffff);
      uVar1 = uVar15 + 1;
      uVar15 = uVar1 & 0xffffffff;
      uVar14 = uVar14 + 1;
    } while (iVar5 != (int)uVar1);
    plVar10 = (long *)*param_1;
    lVar11 = (long)*(int *)puVar9;
  }
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  lVar2 = *plVar10 + (long)*(int *)(plVar10[4] + lVar11 * 4) * 0x40;
  iVar5 = *(int *)(lVar2 + 0x20);
  if (iVar5 != 0) {
    iVar13 = 0;
    uVar14 = 0;
    do {
      uVar15 = uVar14 + 1;
      lVar11 = *(long *)(lVar2 + 0x28) +
               (long)*(int *)(lVar2 + 0x30) *
               (long)*(int *)(*(long *)(lVar2 + 0x10) +
                             (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2));
      iVar3 = 0;
      if (*(char *)(lVar11 + 0x11) != '\0') {
        iVar3 = 3;
      }
      iVar4 = 0;
      if (*(char *)(lVar11 + 0x10) != '\0') {
        iVar4 = 3;
      }
      iVar13 = iVar3 + iVar13 + iVar4;
      uVar14 = uVar15 & 0xffffffff;
      *(int *)((long)param_1 + 0x14) = iVar13;
    } while (iVar5 != (int)uVar15);
  }
  return;
}


// ==== 010527d4  FUN_010527d4  size=28

void FUN_010527d4(undefined8 param_1)

{
  FUN_01053578();
  FUN_010527f0(param_1,0);
  return;
}


// ==== 010527f0  FUN_010527f0  size=2104

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010527f0(long *param_1,uint param_2)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  int iVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  ulong uVar26;
  undefined8 uVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  long lVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  double dVar48;
  float fVar49;
  float fVar50;
  double dVar51;
  
  lVar31 = *(long *)*param_1 +
           (long)*(int *)(((long *)*param_1)[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  iVar7 = *(int *)(lVar31 + 0x20);
  if (iVar7 != 0) {
    lVar30 = (long)iVar7 + -1;
    lVar16 = *(long *)(lVar31 + 0x28);
    lVar19 = (long)*(int *)(lVar31 + 0x30) * (long)*(int *)(*(long *)(lVar31 + 0x10) + lVar30 * 4);
    lVar1 = lVar16 + lVar19;
    *(undefined8 *)(lVar1 + 0x200) = 0;
    *(undefined8 *)(lVar1 + 0x290) = 0;
    *(undefined8 *)(lVar1 + 0x4d0) = 0;
    *(undefined8 *)(lVar1 + 0x440) = 0;
    puVar13 = PTR_DAT_019a2978;
    iVar29 = (int)param_1[1];
    lVar31 = lVar1 + 0x180;
    lVar18 = lVar1 + 0x450;
    lVar17 = lVar1 + 0x3c0;
    if (0 < *(int *)((long)param_1 + 0xc) + iVar29) {
      iVar21 = 0;
      do {
        uVar34 = _UNK_00415c78;
        uVar27 = _DAT_00415c70;
        iVar9 = iVar21;
        if (iVar21 < iVar29) {
LAB_01052910:
          lVar14 = *(long *)*param_1 +
                   (long)*(int *)(((long *)*param_1)[4] + (long)*(int *)puVar13 * 4) * 0x40;
          lVar14 = *(long *)(lVar14 + 0x28) +
                   (long)*(int *)(lVar14 + 0x30) *
                   (long)*(int *)(*(long *)(lVar14 + 0x10) + (long)iVar9 * 4);
          if (iVar21 < iVar29) {
            lVar15 = *(long *)(lVar1 + 0x200);
            *(long *)(lVar1 + 0x200) = lVar15 + 1;
            uVar27 = *(undefined8 *)(lVar14 + 0x20);
            puVar20 = (undefined8 *)(lVar31 + lVar15 * 0x20);
            puVar20[1] = *(undefined8 *)(lVar14 + 0x28);
            *puVar20 = uVar27;
            uVar27 = *(undefined8 *)(lVar14 + 0x30);
            *(undefined4 *)(puVar20 + 3) = *(undefined4 *)(lVar14 + 0x38);
            puVar20[2] = uVar27;
            lVar15 = *(long *)(lVar1 + 0x290);
            *(long *)(lVar1 + 0x290) = lVar15 + 1;
            uVar34 = *(undefined8 *)(lVar14 + 0x58);
            uVar27 = *(undefined8 *)(lVar14 + 0x50);
            puVar20 = (undefined8 *)(lVar1 + 0x210 + lVar15 * 0x20);
          }
          else {
            lVar15 = *(long *)(lVar1 + 0x440);
            *(long *)(lVar1 + 0x440) = lVar15 + 1;
            uVar27 = *(undefined8 *)(lVar14 + 0x20);
            puVar20 = (undefined8 *)(lVar17 + lVar15 * 0x20);
            puVar20[1] = *(undefined8 *)(lVar14 + 0x28);
            *puVar20 = uVar27;
            uVar27 = *(undefined8 *)(lVar14 + 0x30);
            *(undefined4 *)(puVar20 + 3) = *(undefined4 *)(lVar14 + 0x38);
            puVar20[2] = uVar27;
            lVar15 = *(long *)(lVar1 + 0x4d0);
            *(long *)(lVar1 + 0x4d0) = lVar15 + 1;
            uVar34 = *(undefined8 *)(lVar14 + 0x58);
            uVar27 = *(undefined8 *)(lVar14 + 0x50);
            puVar20 = (undefined8 *)(lVar18 + lVar15 * 0x20);
          }
          puVar20[1] = uVar34;
          *puVar20 = uVar27;
          uVar27 = *(undefined8 *)(lVar14 + 0x60);
          *(undefined4 *)(puVar20 + 3) = *(undefined4 *)(lVar14 + 0x68);
          puVar20[2] = uVar27;
          lVar28 = *(long *)(lVar14 + 0x88);
          lVar14 = 0x80;
          lVar15 = lVar31;
          if ((int)param_1[1] <= iVar21) {
            lVar14 = 0x2c0;
            lVar15 = lVar17;
          }
          lVar4 = 0x110;
          lVar5 = lVar1 + 0x210;
          if ((int)param_1[1] <= iVar21) {
            lVar4 = 0x350;
            lVar5 = lVar18;
          }
          if (lVar28 != 0) {
            pfVar2 = (float *)(lVar15 + (*(long *)(lVar31 + lVar14) + -1) * 0x20);
            pfVar3 = (float *)(lVar5 + (*(long *)(lVar31 + lVar4) + -1) * 0x20);
            do {
              fVar32 = pfVar2[3];
              fVar35 = *pfVar2;
              fVar41 = *(float *)(lVar28 + 0x28);
              fVar42 = *(float *)(lVar28 + 0x2c);
              fVar36 = (float)*(undefined8 *)(lVar28 + 0x20);
              fVar37 = (float)((ulong)*(undefined8 *)(lVar28 + 0x20) >> 0x20);
              fVar33 = (float)*(undefined8 *)(pfVar2 + 1);
              fVar44 = *(float *)(lVar28 + 0x38);
              fVar38 = (float)((ulong)*(undefined8 *)(pfVar2 + 1) >> 0x20);
              dVar48 = (double)CONCAT44(fVar37 * fVar32 + fVar33 * fVar42 + fVar38 * fVar36,
                                        fVar36 * fVar32 + fVar35 * fVar42 + fVar33 * fVar41) -
                       (double)CONCAT44(fVar35 * fVar41,fVar37 * fVar38);
              fVar46 = (float)((ulong)*(undefined8 *)(lVar28 + 0x30) >> 0x20);
              fVar45 = (float)*(undefined8 *)(lVar28 + 0x30);
              fVar43 = fVar35 * fVar46 - fVar33 * fVar45;
              dVar51 = (double)CONCAT44(fVar38 * fVar45,fVar33 * fVar44) -
                       (double)CONCAT44(fVar35 * fVar44,fVar38 * fVar46);
              fVar39 = (fVar32 * fVar41 + fVar42 * fVar38 + fVar35 * fVar37) - fVar36 * fVar33;
              fVar41 = ((fVar32 * fVar42 - fVar35 * fVar36) - fVar33 * fVar37) - fVar41 * fVar38;
              fVar43 = fVar43 + fVar43;
              fVar49 = SUB84(dVar51,0);
              fVar49 = fVar49 + fVar49;
              fVar50 = (float)((ulong)dVar51 >> 0x20);
              fVar50 = fVar50 + fVar50;
              fVar42 = SUB84(dVar48,0);
              fVar36 = fVar42 * fVar42;
              fVar47 = (float)((ulong)dVar48 >> 0x20);
              fVar37 = fVar47 * fVar47;
              auVar40._4_4_ = fVar37;
              auVar40._0_4_ = fVar36;
              auVar40._8_4_ = fVar39 * fVar39;
              auVar40._12_4_ = fVar41 * fVar41;
              auVar10._4_4_ = fVar37;
              auVar10._0_4_ = fVar36;
              auVar10._8_4_ = fVar39 * fVar39;
              auVar10._12_4_ = fVar41 * fVar41;
              auVar40 = NEON_ext(auVar40,auVar10,8,1);
              uVar27 = *(undefined8 *)(pfVar2 + 4);
              dVar48 = (double)CONCAT44(fVar38 * fVar49,fVar33 * fVar43) -
                       (double)CONCAT44(fVar35 * fVar43,fVar38 * fVar50);
              fVar36 = SQRT(fVar36 + fVar37 + auVar40._0_4_ + auVar40._4_4_);
              *(ulong *)(pfVar2 + 2) = CONCAT44(fVar41 / fVar36,fVar39 / fVar36);
              *(ulong *)pfVar2 = CONCAT44(fVar47 / fVar36,fVar42 / fVar36);
              *(ulong *)(pfVar2 + 4) =
                   CONCAT44((float)((ulong)uVar27 >> 0x20) +
                            fVar46 + fVar50 * fVar32 + (float)((ulong)dVar48 >> 0x20),
                            (float)uVar27 + fVar45 + fVar49 * fVar32 + SUB84(dVar48,0));
              pfVar2[6] = pfVar2[6] + (fVar35 * fVar50 - fVar33 * fVar49) + fVar32 + fVar43 * fVar44
              ;
              fVar38 = pfVar3[3];
              fVar33 = *pfVar3;
              fVar32 = (float)*(undefined8 *)(pfVar3 + 1);
              fVar36 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20);
              fVar41 = *(float *)(lVar28 + 0x58);
              fVar43 = *(float *)(lVar28 + 0x5c);
              fVar35 = (float)*(undefined8 *)(lVar28 + 0x50);
              fVar37 = (float)((ulong)*(undefined8 *)(lVar28 + 0x50) >> 0x20);
              fVar44 = *(float *)(lVar28 + 0x68);
              dVar48 = (double)CONCAT44(fVar37 * fVar38 + fVar32 * fVar43 + fVar36 * fVar35,
                                        fVar35 * fVar38 + fVar33 * fVar43 + fVar32 * fVar41) -
                       (double)CONCAT44(fVar33 * fVar41,fVar37 * fVar36);
              fVar46 = (float)((ulong)*(undefined8 *)(lVar28 + 0x60) >> 0x20);
              fVar45 = (float)*(undefined8 *)(lVar28 + 0x60);
              fVar42 = fVar33 * fVar46 - fVar32 * fVar45;
              dVar51 = (double)CONCAT44(fVar36 * fVar45,fVar32 * fVar44) -
                       (double)CONCAT44(fVar33 * fVar44,fVar36 * fVar46);
              fVar39 = (fVar38 * fVar41 + fVar43 * fVar36 + fVar33 * fVar37) - fVar35 * fVar32;
              fVar47 = ((fVar38 * fVar43 - fVar33 * fVar35) - fVar32 * fVar37) - fVar41 * fVar36;
              fVar42 = fVar42 + fVar42;
              fVar41 = SUB84(dVar51,0);
              fVar41 = fVar41 + fVar41;
              fVar43 = (float)((ulong)dVar51 >> 0x20);
              fVar43 = fVar43 + fVar43;
              fVar49 = SUB84(dVar48,0);
              fVar35 = fVar49 * fVar49;
              fVar50 = (float)((ulong)dVar48 >> 0x20);
              fVar37 = fVar50 * fVar50;
              auVar11._4_4_ = fVar37;
              auVar11._0_4_ = fVar35;
              auVar11._8_4_ = fVar39 * fVar39;
              auVar11._12_4_ = fVar47 * fVar47;
              auVar12._4_4_ = fVar37;
              auVar12._0_4_ = fVar35;
              auVar12._8_4_ = fVar39 * fVar39;
              auVar12._12_4_ = fVar47 * fVar47;
              auVar40 = NEON_ext(auVar11,auVar12,8,1);
              uVar27 = *(undefined8 *)(pfVar3 + 4);
              dVar48 = (double)CONCAT44(fVar36 * fVar41,fVar32 * fVar42) -
                       (double)CONCAT44(fVar33 * fVar42,fVar36 * fVar43);
              fVar35 = SQRT(fVar35 + fVar37 + auVar40._0_4_ + auVar40._4_4_);
              *(ulong *)(pfVar3 + 2) = CONCAT44(fVar47 / fVar35,fVar39 / fVar35);
              *(ulong *)pfVar3 = CONCAT44(fVar50 / fVar35,fVar49 / fVar35);
              *(ulong *)(pfVar3 + 4) =
                   CONCAT44((float)((ulong)uVar27 >> 0x20) +
                            fVar46 + fVar43 * fVar38 + (float)((ulong)dVar48 >> 0x20),
                            (float)uVar27 + fVar45 + fVar41 * fVar38 + SUB84(dVar48,0));
              pfVar3[6] = pfVar3[6] + (fVar33 * fVar43 - fVar32 * fVar41) + fVar38 + fVar42 * fVar44
              ;
              lVar28 = *(long *)(lVar28 + 0x88);
            } while (lVar28 != 0);
          }
        }
        else {
          if (iVar21 != iVar29) {
            iVar9 = iVar21 + -1;
            goto LAB_01052910;
          }
          puVar20 = (undefined8 *)(lVar18 + *(long *)(lVar1 + 0x4d0) * 0x20);
          *(long *)(lVar1 + 0x4d0) = *(long *)(lVar1 + 0x4d0) + 1;
          puVar20[1] = uVar34;
          *puVar20 = uVar27;
          puVar20[2] = 0;
          *(undefined4 *)(puVar20 + 3) = 0;
          puVar20 = (undefined8 *)(lVar17 + *(long *)(lVar1 + 0x440) * 0x20);
          *(long *)(lVar1 + 0x440) = *(long *)(lVar1 + 0x440) + 1;
          puVar20[1] = uVar34;
          *puVar20 = uVar27;
          puVar20[2] = 0;
          *(undefined4 *)(puVar20 + 3) = 0;
        }
        iVar29 = (int)param_1[1];
        iVar21 = iVar21 + 1;
      } while (iVar21 < *(int *)((long)param_1 + 0xc) + iVar29);
    }
    iVar29 = (int)lVar30;
    if ((param_2 & 1) == 0) {
      iVar29 = 0;
    }
    if (iVar29 < iVar7) {
      lVar19 = lVar19 + lVar16;
      lVar31 = (long)iVar29;
      do {
        lVar18 = *(long *)*param_1 +
                 (long)*(int *)(((long *)*param_1)[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
        lVar17 = *(long *)(lVar18 + 0x28);
        lVar16 = (long)*(int *)(lVar18 + 0x30) *
                 (long)*(int *)(*(long *)(lVar18 + 0x10) + lVar31 * 4);
        lVar18 = lVar17 + lVar16;
        if (lVar31 != lVar30) {
          lVar14 = *(long *)(lVar1 + 0x290);
          uVar23 = *(ulong *)(lVar18 + 0x290);
          uVar8 = (lVar14 << 5) >> 5;
          uVar6 = uVar8;
          if (uVar23 <= uVar8) {
            uVar6 = uVar23;
          }
          if (uVar6 != 0) {
            puVar24 = (undefined4 *)(lVar17 + lVar16 + 0x228);
            puVar25 = (undefined4 *)(lVar19 + 0x228);
            uVar26 = uVar6;
            do {
              uVar27 = *(undefined8 *)(puVar25 + -6);
              uVar26 = uVar26 - 1;
              *(undefined8 *)(puVar24 + -4) = *(undefined8 *)(puVar25 + -4);
              *(undefined8 *)(puVar24 + -6) = uVar27;
              puVar24[-2] = puVar25[-2];
              puVar24[-1] = puVar25[-1];
              *puVar24 = *puVar25;
              puVar24 = puVar24 + 8;
              puVar25 = puVar25 + 8;
            } while (uVar26 != 0);
          }
          *(ulong *)(lVar18 + 0x290) = uVar8;
          if (uVar23 < uVar8) {
            uVar23 = lVar14 * 0x20;
            uVar8 = uVar23;
            if ((long)uVar23 < 0) {
              uVar8 = 0xffffffffffffffff;
            }
            uVar26 = lVar14 * -0x20;
            if (0 < (long)uVar8) {
              uVar8 = 1;
            }
            if (uVar26 == uVar23 || lVar14 * -0x40 < 0 != SBORROW8(uVar26,uVar23)) {
              uVar26 = uVar23;
            }
            lVar14 = uVar8 * (uVar26 >> 5) - uVar6;
            puVar20 = (undefined8 *)(lVar19 + 0x220 + uVar6 * 0x20);
            puVar22 = (undefined8 *)(lVar17 + uVar6 * 0x20 + lVar16 + 0x220);
            do {
              uVar27 = puVar20[-2];
              lVar14 = lVar14 + -1;
              puVar22[-1] = puVar20[-1];
              puVar22[-2] = uVar27;
              uVar27 = *puVar20;
              *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar20 + 1);
              *puVar22 = uVar27;
              puVar20 = puVar20 + 4;
              puVar22 = puVar22 + 4;
            } while (lVar14 != 0);
          }
          lVar14 = *(long *)(lVar1 + 0x200);
          uVar23 = *(ulong *)(lVar18 + 0x200);
          uVar8 = (lVar14 << 5) >> 5;
          uVar6 = uVar8;
          if (uVar23 <= uVar8) {
            uVar6 = uVar23;
          }
          if (uVar6 != 0) {
            puVar24 = (undefined4 *)(lVar17 + lVar16 + 0x198);
            puVar25 = (undefined4 *)(lVar19 + 0x198);
            uVar26 = uVar6;
            do {
              uVar27 = *(undefined8 *)(puVar25 + -6);
              uVar26 = uVar26 - 1;
              *(undefined8 *)(puVar24 + -4) = *(undefined8 *)(puVar25 + -4);
              *(undefined8 *)(puVar24 + -6) = uVar27;
              puVar24[-2] = puVar25[-2];
              puVar24[-1] = puVar25[-1];
              *puVar24 = *puVar25;
              puVar24 = puVar24 + 8;
              puVar25 = puVar25 + 8;
            } while (uVar26 != 0);
          }
          *(ulong *)(lVar18 + 0x200) = uVar8;
          if (uVar23 < uVar8) {
            uVar23 = lVar14 * 0x20;
            uVar8 = uVar23;
            if ((long)uVar23 < 0) {
              uVar8 = 0xffffffffffffffff;
            }
            uVar26 = lVar14 * -0x20;
            if (0 < (long)uVar8) {
              uVar8 = 1;
            }
            if (uVar26 == uVar23 || lVar14 * -0x40 < 0 != SBORROW8(uVar26,uVar23)) {
              uVar26 = uVar23;
            }
            lVar14 = uVar8 * (uVar26 >> 5) - uVar6;
            puVar20 = (undefined8 *)(lVar19 + 400 + uVar6 * 0x20);
            puVar22 = (undefined8 *)(lVar17 + uVar6 * 0x20 + lVar16 + 400);
            do {
              uVar27 = puVar20[-2];
              lVar14 = lVar14 + -1;
              puVar22[-1] = puVar20[-1];
              puVar22[-2] = uVar27;
              uVar27 = *puVar20;
              *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar20 + 1);
              *puVar22 = uVar27;
              puVar20 = puVar20 + 4;
              puVar22 = puVar22 + 4;
            } while (lVar14 != 0);
          }
          lVar14 = *(long *)(lVar1 + 0x4d0);
          uVar23 = *(ulong *)(lVar18 + 0x4d0);
          uVar8 = (lVar14 << 5) >> 5;
          uVar6 = uVar8;
          if (uVar23 <= uVar8) {
            uVar6 = uVar23;
          }
          if (uVar6 != 0) {
            puVar24 = (undefined4 *)(lVar17 + lVar16 + 0x468);
            puVar25 = (undefined4 *)(lVar19 + 0x468);
            uVar26 = uVar6;
            do {
              uVar27 = *(undefined8 *)(puVar25 + -6);
              uVar26 = uVar26 - 1;
              *(undefined8 *)(puVar24 + -4) = *(undefined8 *)(puVar25 + -4);
              *(undefined8 *)(puVar24 + -6) = uVar27;
              puVar24[-2] = puVar25[-2];
              puVar24[-1] = puVar25[-1];
              *puVar24 = *puVar25;
              puVar24 = puVar24 + 8;
              puVar25 = puVar25 + 8;
            } while (uVar26 != 0);
          }
          *(ulong *)(lVar18 + 0x4d0) = uVar8;
          if (uVar23 < uVar8) {
            uVar23 = lVar14 * 0x20;
            uVar8 = uVar23;
            if ((long)uVar23 < 0) {
              uVar8 = 0xffffffffffffffff;
            }
            uVar26 = lVar14 * -0x20;
            if (0 < (long)uVar8) {
              uVar8 = 1;
            }
            if (uVar26 == uVar23 || lVar14 * -0x40 < 0 != SBORROW8(uVar26,uVar23)) {
              uVar26 = uVar23;
            }
            lVar14 = uVar8 * (uVar26 >> 5) - uVar6;
            puVar20 = (undefined8 *)(lVar19 + 0x460 + uVar6 * 0x20);
            puVar22 = (undefined8 *)(lVar17 + uVar6 * 0x20 + lVar16 + 0x460);
            do {
              uVar27 = puVar20[-2];
              lVar14 = lVar14 + -1;
              puVar22[-1] = puVar20[-1];
              puVar22[-2] = uVar27;
              uVar27 = *puVar20;
              *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar20 + 1);
              *puVar22 = uVar27;
              puVar20 = puVar20 + 4;
              puVar22 = puVar22 + 4;
            } while (lVar14 != 0);
          }
          lVar14 = *(long *)(lVar1 + 0x440);
          uVar23 = *(ulong *)(lVar18 + 0x440);
          uVar8 = (lVar14 << 5) >> 5;
          uVar6 = uVar8;
          if (uVar23 <= uVar8) {
            uVar6 = uVar23;
          }
          if (uVar6 != 0) {
            puVar24 = (undefined4 *)(lVar17 + lVar16 + 0x3d8);
            puVar25 = (undefined4 *)(lVar19 + 0x3d8);
            uVar26 = uVar6;
            do {
              uVar27 = *(undefined8 *)(puVar25 + -6);
              uVar26 = uVar26 - 1;
              *(undefined8 *)(puVar24 + -4) = *(undefined8 *)(puVar25 + -4);
              *(undefined8 *)(puVar24 + -6) = uVar27;
              puVar24[-2] = puVar25[-2];
              puVar24[-1] = puVar25[-1];
              *puVar24 = *puVar25;
              puVar24 = puVar24 + 8;
              puVar25 = puVar25 + 8;
            } while (uVar26 != 0);
          }
          *(ulong *)(lVar18 + 0x440) = uVar8;
          if (uVar23 < uVar8) {
            uVar23 = lVar14 * 0x20;
            uVar8 = uVar23;
            if ((long)uVar23 < 0) {
              uVar8 = 0xffffffffffffffff;
            }
            uVar26 = lVar14 * -0x20;
            if (0 < (long)uVar8) {
              uVar8 = 1;
            }
            if (uVar26 == uVar23 || lVar14 * -0x40 < 0 != SBORROW8(uVar26,uVar23)) {
              uVar26 = uVar23;
            }
            lVar18 = uVar8 * (uVar26 >> 5) - uVar6;
            puVar20 = (undefined8 *)(lVar19 + 0x3d0 + uVar6 * 0x20);
            puVar22 = (undefined8 *)(lVar17 + uVar6 * 0x20 + lVar16 + 0x3d0);
            do {
              uVar27 = puVar20[-2];
              lVar18 = lVar18 + -1;
              puVar22[-1] = puVar20[-1];
              puVar22[-2] = uVar27;
              uVar27 = *puVar20;
              *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar20 + 1);
              *puVar22 = uVar27;
              puVar20 = puVar20 + 4;
              puVar22 = puVar22 + 4;
            } while (lVar18 != 0);
          }
        }
        FUN_00f4b6b8();
        lVar31 = lVar31 + 1;
      } while (iVar7 != (int)lVar31);
    }
  }
  return;
}


// ==== 01053028  FUN_01053028  size=32

void FUN_01053028(undefined8 param_1)

{
  FUN_01053048();
  FUN_010527f0(param_1,0);
  return;
}


// ==== 01053048  FUN_01053048  size=1328

void FUN_01053048(long *param_1,long param_2,long param_3,long param_4,uint param_5)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  int *piVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  
  uVar9 = FUN_016975f0(param_4);
  *(undefined4 *)(param_1 + 2) = uVar9;
  iVar4 = *(int *)(param_4 + 0xbc0);
  *(int *)(param_1 + 1) = iVar4;
  *(int *)((long)param_1 + 0xc) = (int)*(undefined8 *)(param_4 + 0x1890);
  piVar19 = (int *)PTR_DAT_019a2978;
  if (0 < iVar4) {
    uVar22 = 0;
    puVar18 = (undefined8 *)(param_4 + 0x1c0);
    do {
      plVar21 = (long *)*param_1;
      iVar4 = *(int *)(plVar21[4] + (long)*piVar19 * 4);
      uVar6 = *(undefined1 *)(param_2 + uVar22 + 0x28);
      uVar7 = *(undefined1 *)(param_2 + uVar22 + 0x2c);
      lVar20 = *plVar21 + (long)iVar4 * 0x40;
      uVar9 = *(undefined4 *)(lVar20 + 0x20);
      iVar10 = FUN_016ddd38(lVar20,uVar9);
      uVar8 = CONCAT11(uVar7,uVar6);
      lVar20 = *(long *)(lVar20 + 0x28) + (long)*(int *)(lVar20 + 0x30) * (long)iVar10;
      uVar14 = *(undefined8 *)(param_2 + uVar22 * 8 + 8);
      *(undefined2 *)(lVar20 + 0x10) = uVar8;
      uVar13 = puVar18[-2];
      *(undefined8 *)(lVar20 + 0x28) = puVar18[-1];
      *(undefined8 *)(lVar20 + 0x20) = uVar13;
      uVar5 = *(undefined4 *)(puVar18 + 1);
      uVar13 = *puVar18;
      *(undefined2 *)(lVar20 + 0x40) = uVar8;
      piVar19 = (int *)PTR_DAT_019a2978;
      *(undefined4 *)(lVar20 + 0x38) = uVar5;
      *(undefined8 *)(lVar20 + 0x30) = uVar13;
      *(undefined8 *)(lVar20 + 0x88) = 0;
      *(undefined8 *)(lVar20 + 0x90) = 0xffffffffffffffff;
      *(ulong *)(lVar20 + 0x70) = (uVar22 & 0xff) + 100;
      *(undefined8 *)(lVar20 + 0x78) = uVar14;
      *(undefined1 *)(lVar20 + 0x80) = 0;
      *(undefined4 *)(lVar20 + 0x98) = 0xc4480000;
      *(undefined8 *)(lVar20 + 0x58) = *(undefined8 *)(lVar20 + 0x28);
      *(undefined8 *)(lVar20 + 0x50) = *(undefined8 *)(lVar20 + 0x20);
      *(undefined8 *)(lVar20 + 0x60) = uVar13;
      *(undefined4 *)(lVar20 + 0x68) = *(undefined4 *)(lVar20 + 0x38);
      FUN_016ddfe4(plVar21 + 6,iVar4,uVar9,0);
      iVar4 = 0;
      if (*(char *)(lVar20 + 0x11) != '\0') {
        iVar4 = 3;
      }
      iVar10 = 0;
      if (*(char *)(lVar20 + 0x10) != '\0') {
        iVar10 = 3;
      }
      FUN_016de068(plVar21 + 6,*(undefined4 *)(plVar21[4] + (long)*piVar19 * 4),uVar9,iVar10 + iVar4
                  );
      FUN_01050a24(plVar21,*(undefined4 *)(plVar21[4] + (long)*piVar19 * 4),uVar9);
      uVar22 = uVar22 + 1;
      puVar18 = puVar18 + 0x5e;
    } while ((long)uVar22 < (long)(int)param_1[1]);
  }
  if (((param_5 & 1) != 0) && (1 < *(int *)((long)param_1 + 0xc))) {
    puVar18 = (undefined8 *)(param_4 + 0x1000);
    uVar22 = 0;
    do {
      plVar21 = (long *)*param_1;
      iVar4 = *(int *)(plVar21[4] + (long)*piVar19 * 4);
      uVar6 = *(undefined1 *)(param_3 + uVar22 + 0x29);
      uVar7 = *(undefined1 *)(param_3 + uVar22 + 0x2d);
      lVar20 = *plVar21 + (long)iVar4 * 0x40;
      uVar9 = *(undefined4 *)(lVar20 + 0x20);
      iVar10 = FUN_016ddd38(lVar20,uVar9);
      uVar8 = CONCAT11(uVar7,uVar6);
      lVar20 = *(long *)(lVar20 + 0x28) + (long)*(int *)(lVar20 + 0x30) * (long)iVar10;
      uVar14 = *(undefined8 *)(param_3 + uVar22 * 8 + 0x10);
      *(undefined2 *)(lVar20 + 0x10) = uVar8;
      uVar13 = puVar18[-2];
      *(undefined8 *)(lVar20 + 0x28) = puVar18[-1];
      *(undefined8 *)(lVar20 + 0x20) = uVar13;
      uVar5 = *(undefined4 *)(puVar18 + 1);
      uVar13 = *puVar18;
      *(undefined2 *)(lVar20 + 0x40) = uVar8;
      *(ulong *)(lVar20 + 0x70) = (uVar22 + 1 & 0xff) + 200;
      piVar19 = (int *)PTR_DAT_019a2978;
      *(undefined4 *)(lVar20 + 0x38) = uVar5;
      *(undefined8 *)(lVar20 + 0x30) = uVar13;
      *(undefined8 *)(lVar20 + 0x88) = 0;
      *(undefined8 *)(lVar20 + 0x90) = 0xffffffffffffffff;
      *(undefined8 *)(lVar20 + 0x78) = uVar14;
      *(undefined1 *)(lVar20 + 0x80) = 0;
      *(undefined4 *)(lVar20 + 0x98) = 0xc4480000;
      *(undefined8 *)(lVar20 + 0x58) = *(undefined8 *)(lVar20 + 0x28);
      *(undefined8 *)(lVar20 + 0x50) = *(undefined8 *)(lVar20 + 0x20);
      *(undefined8 *)(lVar20 + 0x60) = uVar13;
      *(undefined4 *)(lVar20 + 0x68) = *(undefined4 *)(lVar20 + 0x38);
      FUN_016ddfe4(plVar21 + 6,iVar4,uVar9,0);
      iVar4 = 0;
      if (*(char *)(lVar20 + 0x11) != '\0') {
        iVar4 = 3;
      }
      iVar10 = 0;
      if (*(char *)(lVar20 + 0x10) != '\0') {
        iVar10 = 3;
      }
      FUN_016de068(plVar21 + 6,*(undefined4 *)(plVar21[4] + (long)*piVar19 * 4),uVar9,iVar10 + iVar4
                  );
      FUN_01050a24(plVar21,*(undefined4 *)(plVar21[4] + (long)*piVar19 * 4),uVar9);
      lVar20 = uVar22 + 2;
      puVar18 = puVar18 + 0x66;
      uVar22 = uVar22 + 1;
    } while (lVar20 < *(int *)((long)param_1 + 0xc));
  }
  lVar12 = (long)*piVar19;
  lVar20 = *(long *)*param_1 + (long)*(int *)(((long *)*param_1)[4] + lVar12 * 4) * 0x40;
  iVar4 = *(int *)(lVar20 + 0x20);
  if (iVar4 != 0) {
    if ((param_5 & 1) == 0) {
      uVar22 = 0;
      do {
        lVar15 = *(long *)(lVar20 + 0x28) +
                 (long)*(int *)(lVar20 + 0x30) *
                 (long)*(int *)(*(long *)(lVar20 + 0x10) +
                               (-(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2));
        lVar16 = *(long *)(lVar15 + 0x78);
        if (lVar16 == 200) {
          *(undefined8 *)(lVar15 + 0x88) = 0;
        }
        else if (lVar16 - 100U < 100) {
          lVar17 = *(long *)*param_1 + (long)*(int *)(((long *)*param_1)[4] + lVar12 * 4) * 0x40;
          *(long *)(lVar15 + 0x88) =
               *(long *)(lVar17 + 0x28) +
               (long)*(int *)(lVar17 + 0x30) *
               (long)*(int *)(*(long *)(lVar17 + 0x10) + ((ulong)((int)lVar16 + 0x9c) & 0xff) * 4);
        }
        uVar1 = uVar22 + 1;
        uVar22 = uVar1 & 0xffffffff;
      } while (iVar4 != (int)uVar1);
    }
    else {
      uVar22 = 0;
      do {
        lVar15 = *(long *)(lVar20 + 0x28) +
                 (long)*(int *)(lVar20 + 0x30) *
                 (long)*(int *)(*(long *)(lVar20 + 0x10) +
                               (-(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2));
        lVar16 = *(long *)(lVar15 + 0x78);
        if (lVar16 == 200) {
          *(undefined8 *)(lVar15 + 0x88) = 0;
        }
        else {
          if (lVar16 - 100U < 100) {
            lVar17 = *(long *)*param_1 + (long)*(int *)(((long *)*param_1)[4] + lVar12 * 4) * 0x40;
            lVar11 = *(long *)(lVar17 + 0x28);
            iVar10 = *(int *)(*(long *)(lVar17 + 0x10) + ((ulong)((int)lVar16 + 0x9c) & 0xff) * 4);
          }
          else {
            if (99 < lVar16 - 200U) goto LAB_01053388;
            lVar17 = *(long *)*param_1 + (long)*(int *)(((long *)*param_1)[4] + lVar12 * 4) * 0x40;
            lVar11 = *(long *)(lVar17 + 0x28);
            iVar10 = *(int *)(*(long *)(lVar17 + 0x10) +
                             (long)(int)((int)param_1[1] + ((int)lVar16 + 0x38U & 0xff) + -1) * 4);
          }
          *(long *)(lVar15 + 0x88) = lVar11 + (long)*(int *)(lVar17 + 0x30) * (long)iVar10;
        }
LAB_01053388:
        uVar1 = uVar22 + 1;
        uVar22 = uVar1 & 0xffffffff;
      } while (iVar4 != (int)uVar1);
    }
  }
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  lVar20 = *(long *)*param_1 + (long)*(int *)(((long *)*param_1)[4] + lVar12 * 4) * 0x40;
  iVar4 = *(int *)(lVar20 + 0x20);
  if (iVar4 != 0) {
    iVar10 = 0;
    uVar22 = 0;
    do {
      uVar1 = uVar22 + 1;
      lVar12 = *(long *)(lVar20 + 0x28) +
               (long)*(int *)(lVar20 + 0x30) *
               (long)*(int *)(*(long *)(lVar20 + 0x10) +
                             (-(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2));
      iVar2 = 0;
      if (*(char *)(lVar12 + 0x11) != '\0') {
        iVar2 = 3;
      }
      iVar3 = 0;
      if (*(char *)(lVar12 + 0x10) != '\0') {
        iVar3 = 3;
      }
      iVar10 = iVar2 + iVar10 + iVar3;
      uVar22 = uVar1 & 0xffffffff;
      *(int *)((long)param_1 + 0x14) = iVar10;
    } while (iVar4 != (int)uVar1);
  }
  return;
}


// ==== 01053578  FUN_01053578  size=300

void FUN_01053578(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar2 = *(long *)*param_1 +
          (long)*(int *)(((long *)*param_1)[4] + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  iVar3 = *(int *)(lVar2 + 0x20);
  if (iVar3 != 0) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      while( true ) {
        lVar7 = *(long *)(lVar2 + 0x28) +
                (long)*(int *)(lVar2 + 0x30) *
                (long)*(int *)(*(long *)(lVar2 + 0x10) +
                              (-(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2));
        if ((int)param_1[1] <= lVar5) break;
        lVar4 = param_2 + lVar5 * 0x2f0;
        uVar8 = *(undefined8 *)(lVar4 + 0x1b0);
        lVar5 = lVar5 + 1;
        *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(lVar4 + 0x1b8);
        *(undefined8 *)(lVar7 + 0x20) = uVar8;
        *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar4 + 0x1c0);
        *(undefined4 *)(lVar7 + 0x34) = *(undefined4 *)(lVar4 + 0x1c4);
        *(undefined4 *)(lVar7 + 0x38) = *(undefined4 *)(lVar4 + 0x1c8);
        uVar8 = *(undefined8 *)(lVar4 + 0x1b0);
        *(undefined8 *)(lVar7 + 0x58) = *(undefined8 *)(lVar4 + 0x1b8);
        *(undefined8 *)(lVar7 + 0x50) = uVar8;
        *(undefined4 *)(lVar7 + 0x60) = *(undefined4 *)(lVar4 + 0x1c0);
        *(undefined4 *)(lVar7 + 100) = *(undefined4 *)(lVar4 + 0x1c4);
        *(undefined4 *)(lVar7 + 0x68) = *(undefined4 *)(lVar4 + 0x1c8);
        uVar1 = uVar6 + 1;
        uVar6 = uVar1 & 0xffffffff;
        if (iVar3 == (int)uVar1) {
          return;
        }
      }
      lVar5 = lVar5 + 1;
      lVar4 = param_2 + 0xbd0 + (long)((int)lVar5 - (int)param_1[1]) * 0x330;
      uVar8 = *(undefined8 *)(lVar4 + 0xf0);
      *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(lVar4 + 0xf8);
      *(undefined8 *)(lVar7 + 0x20) = uVar8;
      *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar4 + 0x100);
      *(undefined4 *)(lVar7 + 0x34) = *(undefined4 *)(lVar4 + 0x104);
      *(undefined4 *)(lVar7 + 0x38) = *(undefined4 *)(lVar4 + 0x108);
      uVar8 = *(undefined8 *)(lVar4 + 0xf0);
      *(undefined8 *)(lVar7 + 0x58) = *(undefined8 *)(lVar4 + 0xf8);
      *(undefined8 *)(lVar7 + 0x50) = uVar8;
      *(undefined4 *)(lVar7 + 0x60) = *(undefined4 *)(lVar4 + 0x100);
      *(undefined4 *)(lVar7 + 100) = *(undefined4 *)(lVar4 + 0x104);
      *(undefined4 *)(lVar7 + 0x68) = *(undefined4 *)(lVar4 + 0x108);
      uVar1 = uVar6 + 1;
      uVar6 = uVar1 & 0xffffffff;
    } while (iVar3 != (int)uVar1);
  }
  return;
}


// ==== 010536a4  FUN_010536a4  size=68

void FUN_010536a4(long param_1)

{
  ulong uVar1;
  
  *(undefined1 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 100) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x70) = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 0x60) = 0;
  if (*(long *)(param_1 + 0x88) != 0) {
    uVar1 = 0;
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x78) + uVar1 * 2) = 0xffff;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ulong *)(param_1 + 0x88));
  }
  return;
}


// ==== 010536e8  FUN_010536e8  size=860

void FUN_010536e8(long param_1,long param_2,long param_3,long param_4,long *param_5,long *param_6,
                 long *param_7)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  undefined1 auVar25 [16];
  double local_c0;
  double dStack_b8;
  double local_b0;
  double local_a0;
  double dStack_98;
  double local_90;
  
  if (*(long *)(param_1 + 0x58) != 0) {
    *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_1 + 0x240);
    lVar18 = *param_5;
    lVar9 = *param_7;
    lVar19 = *param_6;
    param_2 = lVar18 + param_2;
    auVar25 = FUN_016ec398(param_4,param_2);
    plVar8 = auVar25._8_8_;
    lVar17 = auVar25._0_8_;
    if (lVar17 != *(long *)(param_4 + 8)) {
      param_3 = lVar18 + param_3;
      bVar7 = 1;
LAB_01053800:
      do {
        uVar3 = plVar8[2];
        lVar12 = *plVar8;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (ulong)(plVar8[3] + lVar17) / uVar3;
        }
        lVar14 = (plVar8[3] + lVar17) - uVar4 * uVar3;
        lVar16 = *(long *)(lVar12 + lVar14 * 0x28);
        lVar15 = param_3;
        if (lVar16 < param_3) {
          lVar15 = lVar16;
        }
        lVar2 = param_2 + (long)((double)lVar9 * 1.2);
        bVar1 = param_3 <= lVar16;
        if (lVar2 < lVar15) {
          lVar13 = param_2 + lVar9;
LAB_01053878:
          lVar12 = param_2 + lVar9 + 1 + lVar13;
          if (lVar12 < 0) {
            lVar12 = lVar12 + 1;
          }
          auVar25 = FUN_016ec2ac(param_4);
          plVar11 = auVar25._8_8_;
          uVar4 = plVar11[2];
          uVar3 = plVar11[3] + auVar25._0_8_;
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = uVar3 / uVar4;
          }
          uVar6 = 0;
          if (uVar4 != 0) {
            uVar6 = (uVar3 - 1) / uVar4;
          }
          plVar10 = (long *)(*plVar11 + (uVar3 - uVar5 * uVar4) * 0x28);
          plVar11 = (long *)(*plVar11 + ((uVar3 - 1) - uVar6 * uVar4) * 0x28);
          fVar24 = ((float)((lVar12 >> 1) - *plVar11) / 1e+09) *
                   (1e+09 / (float)(*plVar10 - *plVar11));
          fVar21 = 1.0 - fVar24;
          uVar23 = CONCAT44((float)((ulong)*(undefined8 *)((long)plVar11 + 0x14) >> 0x20) * fVar21 +
                            (float)((ulong)*(undefined8 *)((long)plVar10 + 0x14) >> 0x20) * fVar24,
                            (float)*(undefined8 *)((long)plVar11 + 0x14) * fVar21 +
                            (float)*(undefined8 *)((long)plVar10 + 0x14) * fVar24);
          fVar24 = *(float *)((long)plVar11 + 0x1c) +
                   fVar21 * fVar24 * *(float *)((long)plVar10 + 0x1c);
LAB_01053924:
          lVar12 = param_2 + lVar9 + 1 + (lVar18 - lVar19) * -2 + lVar13;
          if (lVar12 < 0) {
            lVar12 = lVar12 + 1;
          }
          auVar25 = FUN_016ec2ac(param_4);
          plVar11 = auVar25._8_8_;
          param_2 = lVar13;
          if (lVar2 < lVar15) {
            bVar7 = 0;
            if (lVar17 == *(long *)(param_4 + 8)) break;
            goto LAB_01053800;
          }
          uVar4 = plVar11[2];
          lVar15 = *plVar11;
          uVar3 = plVar11[3] + auVar25._0_8_;
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = uVar3 / uVar4;
          }
          uVar6 = 0;
          if (uVar4 != 0) {
            uVar6 = (uVar3 - 1) / uVar4;
          }
          lVar14 = (uVar3 - 1) - uVar6 * uVar4;
          plVar11 = (long *)(lVar15 + (uVar3 - uVar5 * uVar4) * 0x28);
          lVar16 = lVar15 + lVar14 * 0x28;
          lVar15 = *(long *)(lVar15 + lVar14 * 0x28);
          uVar20 = *(undefined8 *)(lVar16 + 8);
          fVar21 = ((float)((lVar12 >> 1) - lVar15) / 1e+09) * (1e+09 / (float)(*plVar11 - lVar15));
          fVar22 = 1.0 - fVar21;
          uVar20 = CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar22 +
                            (float)((ulong)plVar11[1] >> 0x20) * fVar21,
                            (float)uVar20 * fVar22 + (float)plVar11[1] * fVar21);
          fVar21 = *(float *)(plVar11 + 2) + fVar21 * *(float *)(lVar16 + 0x10) * fVar22;
        }
        else {
          lVar13 = lVar15;
          if (!(bool)(lVar16 < param_3 & (bVar7 ^ 1))) goto LAB_01053878;
          lVar16 = lVar12 + lVar14 * 0x28;
          uVar23 = *(undefined8 *)(lVar16 + 0x14);
          fVar24 = *(float *)(lVar16 + 0x1c);
          if (lVar18 - lVar19 != 0) goto LAB_01053924;
          lVar12 = lVar12 + lVar14 * 0x28;
          uVar20 = *(undefined8 *)(lVar12 + 8);
          fVar21 = *(float *)(lVar12 + 0x10);
          bVar1 = false;
          param_2 = lVar15;
        }
        local_a0 = (double)(float)uVar20;
        dStack_98 = (double)(float)((ulong)uVar20 >> 0x20);
        local_90 = (double)fVar21;
        local_c0 = (double)(float)uVar23;
        dStack_b8 = (double)(float)((ulong)uVar23 >> 0x20);
        local_b0 = (double)fVar24;
        FUN_016ee610(*(undefined8 *)(param_1 + 0x58),&local_a0,&local_c0);
        if (**(int **)(param_1 + 0x58) != 0) {
          *(undefined1 *)(param_1 + 0x60) = 0;
        }
        lVar17 = lVar17 + 1;
        bVar7 = 0;
      } while ((bool)(lVar17 != *(long *)(param_4 + 8) & (bVar1 ^ 1U)));
    }
    *(bool *)(param_1 + 0x61) = **(int **)(param_1 + 0x58) == 0;
  }
  return;
}


// ==== 01053a44  FUN_01053a44  size=244

void FUN_01053a44(int *param_1,long param_2,short *param_3,undefined8 param_4)

{
  short *psVar1;
  undefined4 *puVar2;
  short *psVar3;
  short sVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  
  *(undefined1 *)(param_1 + 0x90) = 0;
  param_1[0x19] = -1;
  param_1[0x1a] = 0;
  param_1[0x1c] = -1;
  param_1[0x1d] = -1;
  *(undefined2 *)(param_1 + 0x18) = 0;
  if (*(long *)(param_1 + 0x22) != 0) {
    uVar5 = 0;
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x1e) + uVar5 * 2) = 0xffff;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ulong *)(param_1 + 0x22));
  }
  if (param_2 != 0) {
    psVar3 = param_3 + param_2 * 0x20;
    do {
      sVar4 = *param_3;
      if (param_3[1] == *(short *)(*(long *)(param_1 + 0x1e) + (long)sVar4 * 2)) {
        lVar8 = *(long *)(param_1 + 0x24);
        uVar9 = *(undefined4 *)(param_3 + 6);
        iVar6 = (uint)*(byte *)(param_3 + 4) + *param_1 * (int)sVar4;
      }
      else {
        *(short *)(*(long *)(param_1 + 0x1e) + (long)sVar4 * 2) = param_3[1];
        iVar6 = *param_1;
        if (0 < iVar6) {
          iVar7 = 0;
          do {
            iVar6 = iVar7 + sVar4 * iVar6;
            iVar7 = iVar7 + 1;
            *(undefined8 *)(*(long *)(param_1 + 0x24) + (long)iVar6 * 8) = 0xc47a0000c47a0000;
            iVar6 = *param_1;
          } while (iVar7 < iVar6);
        }
        lVar8 = *(long *)(param_1 + 0x24);
        uVar9 = *(undefined4 *)(param_3 + 6);
        iVar6 = (uint)*(byte *)(param_3 + 4) + iVar6 * *param_3;
      }
      puVar2 = (undefined4 *)(lVar8 + (long)iVar6 * 8);
      *puVar2 = uVar9;
      psVar1 = param_3 + 8;
      param_3 = param_3 + 0x20;
      puVar2[1] = *(undefined4 *)psVar1;
    } while (param_3 != psVar3);
  }
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1c) = param_4;
  return;
}


// ==== 01053b38  FUN_01053b38  size=1340

bool FUN_01053b38(int *param_1,long param_2,short *param_3,undefined8 param_4)

{
  ulong *puVar1;
  float *pfVar2;
  short sVar3;
  ulong *puVar4;
  ulong *puVar5;
  bool bVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  short *psVar10;
  ulong uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  size_t __n;
  ulong uVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  float fVar28;
  float fVar29;
  float local_88 [4];
  ulong local_78;
  ulong local_70 [3];
  ulong local_58 [3];
  
  uVar14 = (ulong)*param_1;
  local_58[2] = uVar14;
  if (*param_1 == 0) {
    local_70[2] = uVar14;
    local_78 = uVar14;
  }
  else {
    __n = uVar14 << 2;
    memset(local_58,0,__n);
    local_70[2] = uVar14;
    memset(local_70,0,__n);
    local_78 = uVar14;
    memset(local_88,0,__n);
  }
  if (param_2 != 0) {
    psVar10 = param_3;
    do {
      sVar3 = *psVar10;
      if (psVar10[1] == *(short *)(*(long *)(param_1 + 0x1e) + (long)sVar3 * 2)) {
        lVar9 = *(long *)(param_1 + 0x24);
        fVar15 = *(float *)(psVar10 + 6);
        iVar17 = (uint)*(byte *)(psVar10 + 4) + *param_1 * (int)sVar3;
        pfVar2 = (float *)(lVar9 + (long)iVar17 * 8);
        fVar18 = *pfVar2;
        if (fVar18 == -1000.0) {
          *pfVar2 = fVar15;
          uVar22 = *(undefined4 *)(psVar10 + 8);
          puVar12 = (undefined4 *)(lVar9 + (long)iVar17 * 8);
          goto LAB_01053c10;
        }
        uVar14 = (ulong)(uint)*(byte *)(psVar10 + 4);
        fVar29 = *(float *)(lVar9 + (long)iVar17 * 8 + 4);
        fVar28 = *(float *)(psVar10 + 8);
        *(int *)((long)local_58 + uVar14 * 4) = *(int *)((long)local_58 + uVar14 * 4) + 1;
        fVar18 = fVar18 - fVar15;
        fVar29 = fVar29 - fVar28;
        fVar15 = (float)*(undefined8 *)(psVar10 + 0x14) * fVar29 +
                 (float)*(undefined8 *)(psVar10 + 0x10) * fVar18;
        fVar28 = (float)((ulong)*(undefined8 *)(psVar10 + 0x14) >> 0x20) * fVar29 +
                 (float)((ulong)*(undefined8 *)(psVar10 + 0x10) >> 0x20) * fVar18;
        fVar15 = (fVar15 * fVar15 + fVar28 * fVar28) * 0.5;
        if ((fVar15 < (float)param_1[0x2d]) &&
           (fVar18 + fVar18 * fVar29 * fVar29 < (float)param_1[2])) {
          fVar18 = local_88[uVar14];
          *(int *)((long)local_70 + uVar14 * 4) = *(int *)((long)local_70 + uVar14 * 4) + 1;
          local_88[uVar14] = fVar15 + fVar18;
        }
      }
      else {
        *(short *)(*(long *)(param_1 + 0x1e) + (long)sVar3 * 2) = psVar10[1];
        iVar17 = *param_1;
        if (0 < iVar17) {
          iVar16 = 0;
          do {
            iVar17 = iVar16 + sVar3 * iVar17;
            iVar16 = iVar16 + 1;
            *(undefined8 *)(*(long *)(param_1 + 0x24) + (long)iVar17 * 8) = 0xc47a0000c47a0000;
            iVar17 = *param_1;
          } while (iVar16 < iVar17);
        }
        puVar12 = (undefined4 *)
                  (*(long *)(param_1 + 0x24) +
                  (long)(int)((uint)*(byte *)(psVar10 + 4) + iVar17 * *psVar10) * 8);
        *puVar12 = *(undefined4 *)(psVar10 + 6);
        uVar22 = *(undefined4 *)(psVar10 + 8);
LAB_01053c10:
        puVar12[1] = uVar22;
      }
      psVar10 = psVar10 + 0x20;
    } while (psVar10 != param_3 + param_2 * 0x20);
  }
  if (local_58[2] == 0) {
LAB_01053db4:
    fVar15 = 0.0;
    iVar16 = param_1[0x1a] + 1;
    param_1[0x1a] = iVar16;
    if ((local_70[2] & 0x3fffffffffffffff) == 0) goto LAB_01053dac;
LAB_01053dd0:
    uVar14 = local_70[2] * 4 - 4;
    if (uVar14 < 0x1c) {
      iVar17 = 0;
      puVar8 = local_70;
LAB_01053e38:
      do {
        puVar7 = (ulong *)((long)puVar8 + 4);
        iVar17 = (int)*puVar8 + iVar17;
        puVar8 = puVar7;
      } while ((ulong *)((long)local_70 + local_70[2] * 4) != puVar7);
    }
    else {
      uVar14 = (uVar14 >> 2) + 1;
      uVar11 = uVar14 & 0x7ffffffffffffff8;
      puVar7 = local_70 + 2;
      iVar17 = 0;
      iVar19 = 0;
      iVar20 = 0;
      iVar21 = 0;
      puVar8 = (ulong *)((long)local_70 + uVar11 * 4);
      iVar23 = 0;
      iVar24 = 0;
      iVar25 = 0;
      iVar26 = 0;
      uVar13 = uVar11;
      do {
        puVar1 = puVar7 + -2;
        puVar4 = puVar7 + -1;
        puVar5 = puVar7 + 1;
        uVar27 = *puVar7;
        uVar13 = uVar13 - 8;
        puVar7 = puVar7 + 4;
        iVar17 = (int)*puVar1 + iVar17;
        iVar19 = (int)(*puVar1 >> 0x20) + iVar19;
        iVar20 = (int)*puVar4 + iVar20;
        iVar21 = (int)(*puVar4 >> 0x20) + iVar21;
        iVar23 = (int)uVar27 + iVar23;
        iVar24 = (int)(uVar27 >> 0x20) + iVar24;
        iVar25 = (int)*puVar5 + iVar25;
        iVar26 = (int)(*puVar5 >> 0x20) + iVar26;
      } while (uVar13 != 0);
      iVar17 = iVar23 + iVar17 + iVar24 + iVar19 + iVar25 + iVar20 + iVar26 + iVar21;
      if (uVar14 != uVar11) goto LAB_01053e38;
    }
  }
  else {
    uVar14 = local_58[2] * 4 - 4;
    if (uVar14 < 0x1c) {
      iVar17 = 0;
      puVar7 = local_58;
LAB_01053d7c:
      do {
        puVar8 = (ulong *)((long)puVar7 + 4);
        iVar17 = (int)*puVar7 + iVar17;
        puVar7 = puVar8;
      } while ((ulong *)((long)local_58 + local_58[2] * 4) != puVar8);
    }
    else {
      uVar14 = (uVar14 >> 2) + 1;
      uVar11 = uVar14 & 0x7ffffffffffffff8;
      puVar8 = local_58 + 2;
      iVar17 = 0;
      iVar16 = 0;
      iVar19 = 0;
      iVar20 = 0;
      puVar7 = (ulong *)((long)local_58 + uVar11 * 4);
      iVar21 = 0;
      iVar23 = 0;
      iVar24 = 0;
      iVar25 = 0;
      uVar13 = uVar11;
      do {
        puVar1 = puVar8 + -2;
        puVar4 = puVar8 + -1;
        puVar5 = puVar8 + 1;
        uVar27 = *puVar8;
        uVar13 = uVar13 - 8;
        puVar8 = puVar8 + 4;
        iVar17 = (int)*puVar1 + iVar17;
        iVar16 = (int)(*puVar1 >> 0x20) + iVar16;
        iVar19 = (int)*puVar4 + iVar19;
        iVar20 = (int)(*puVar4 >> 0x20) + iVar20;
        iVar21 = (int)uVar27 + iVar21;
        iVar23 = (int)(uVar27 >> 0x20) + iVar23;
        iVar24 = (int)*puVar5 + iVar24;
        iVar25 = (int)(*puVar5 >> 0x20) + iVar25;
      } while (uVar13 != 0);
      iVar17 = iVar21 + iVar17 + iVar23 + iVar16 + iVar24 + iVar19 + iVar25 + iVar20;
      if (uVar14 != uVar11) goto LAB_01053d7c;
    }
    if (iVar17 == 0) goto LAB_01053db4;
    iVar16 = 0;
    fVar15 = (float)iVar17;
    param_1[0x1a] = 0;
    if ((local_70[2] & 0x3fffffffffffffff) != 0) goto LAB_01053dd0;
LAB_01053dac:
    iVar17 = 0;
  }
  if ((iVar17 <= param_1[4]) || ((float)iVar17 <= fVar15 * (float)param_1[5])) {
    bVar6 = false;
    iVar17 = param_1[0x19];
    if (iVar17 == -1) goto LAB_01054000;
LAB_01053f3c:
    if (bVar6) {
LAB_01053f40:
      iVar17 = iVar17 + 1;
      param_1[0x19] = iVar17;
      if (*(char *)((long)param_1 + 0x61) == '\0') {
LAB_01053f50:
        bVar6 = param_1[6] <= param_1[0x19];
        goto LAB_01054020;
      }
LAB_01053fb0:
      iVar16 = param_1[6];
      if (param_1[6] <= iVar17) {
        iVar16 = iVar17;
      }
      param_1[0x19] = iVar16;
    }
    else {
      if (*(char *)((long)param_1 + 0x61) != '\0') {
        iVar17 = iVar17 + 1;
        param_1[0x19] = iVar17;
        if (((char)param_1[0x90] != '\0') && ((char)param_1[0x18] == '\0')) {
                    /* try { // try from 01053f90 to 01054067 has its CatchHandler @ 01054074 */
          FUN_01053a44(param_1,param_2,param_3,param_4);
          iVar17 = param_1[0x19];
          *(undefined1 *)((long)param_1 + 0x61) = 1;
        }
        goto LAB_01053fb0;
      }
      if ((((char)param_1[0x90] == '\0') && (0 < iVar16)) && (iVar16 < param_1[6])) {
        bVar6 = param_1[6] <= iVar17;
        goto LAB_01054020;
      }
      FUN_01053a44(param_1,param_2,param_3,param_4);
      if (*(char *)((long)param_1 + 0x61) == '\0') goto LAB_01053f50;
    }
  }
  else {
    if (*param_1 < 1) {
      iVar17 = param_1[0x19];
      if (iVar17 != -1) goto LAB_01053f40;
    }
    else {
      lVar9 = 0;
      do {
        iVar17 = *(int *)((long)local_70 + lVar9 * 4) * 2;
        if (iVar17 < 2) {
          iVar17 = 1;
        }
        if (iVar17 < 0x65) {
          fVar15 = (float)param_1[(long)iVar17 + 0x2b];
          fVar18 = local_88[lVar9];
          if (fVar15 < fVar18) break;
        }
        else {
          fVar15 = SQRT((float)(iVar17 << 1)) +
                   (((float)param_1[0x8f] + -100.0) / 14.142136) * (float)iVar17;
          fVar18 = local_88[lVar9];
          if (fVar15 < fVar18) break;
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 < *param_1);
      bVar6 = fVar18 <= fVar15;
      iVar17 = param_1[0x19];
      if (iVar17 != -1) goto LAB_01053f3c;
    }
LAB_01054000:
    param_1[0x19] = 0;
    *(undefined8 *)(param_1 + 0x1c) = param_4;
    if (*(char *)((long)param_1 + 0x61) == '\0') {
      bVar6 = param_1[6] < 1;
      goto LAB_01054020;
    }
    param_1[0x19] = param_1[6];
  }
  bVar6 = true;
LAB_01054020:
  *(bool *)(param_1 + 0x90) = bVar6;
  return bVar6;
}


// ==== 01054080  FUN_01054080  size=3292

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01054080(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,int *param_5
                ,float *param_6,undefined8 param_7,long param_8,long param_9,long param_10,
                undefined8 param_11,long param_12,byte param_13,byte param_14,long *param_15,
                float *param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  float *pfVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  int *piVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 *puVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  int iVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  long *plVar26;
  int iVar27;
  long lVar28;
  int iVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar35;
  undefined8 uVar34;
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
  float fVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  float local_330;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  int local_2ac;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  float local_270;
  ulong **local_260;
  undefined4 local_258;
  int iStack_254;
  undefined8 local_250;
  int local_248;
  long local_240;
  long lStack_238;
  long local_230;
  undefined6 uStack_228;
  undefined2 local_222;
  undefined6 uStack_220;
  ulong ***local_218;
  float local_210;
  int local_20c;
  undefined8 local_208;
  int local_200;
  long local_1f8;
  long lStack_1f0;
  long local_1e8;
  undefined6 uStack_1e0;
  undefined2 local_1da;
  undefined6 uStack_1d8;
  undefined8 ****local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  ulong ***local_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long local_188;
  uint local_180;
  uint local_17c;
  int local_178;
  undefined8 auStack_170 [3];
  ulong local_158;
  ulong local_150;
  undefined8 local_140 [2];
  long local_130;
  int local_128;
  int local_124;
  undefined4 local_120;
  int local_11c;
  undefined4 local_118;
  undefined8 ***local_110;
  ulong local_108;
  long local_100;
  long local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  lVar28 = *param_4 + (long)*(int *)(param_4[4] + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
  piVar7 = (int *)(*(long *)(lVar28 + 0x28) +
                  (long)*(int *)(lVar28 + 0x30) * (long)**(int **)(lVar28 + 0x10));
  if (param_16 != (float *)0x0) {
    fVar30 = *param_16;
    fVar33 = param_16[1];
    fVar36 = param_16[2];
    fVar38 = param_16[3];
    fVar43 = fVar33 + fVar33;
    fVar46 = fVar36 + fVar36;
    fVar48 = (fVar30 + fVar30) * fVar38;
    fVar42 = fVar30 * (fVar30 + fVar30);
    uStack_2f8 = CONCAT44(fVar30 * fVar43 - fVar46 * fVar38,fVar30 * fVar46 - fVar43 * fVar38);
    uStack_2e8 = CONCAT44(fVar33 * fVar46 - fVar48,fVar30 * fVar46 + fVar43 * fVar38);
    local_330 = 1.0 - (fVar42 + fVar33 * fVar43);
    local_300 = CONCAT44(fVar30 * fVar43 + fVar46 * fVar38,1.0 - (fVar33 * fVar43 + fVar36 * fVar46)
                        );
    local_2f0 = CONCAT44(fVar33 * fVar46 + fVar48,1.0 - (fVar42 + fVar36 * fVar46));
  }
  lVar28 = *param_4 + (long)*(int *)(param_4[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  piVar13 = (int *)(*(long *)(lVar28 + 0x28) +
                   (long)*(int *)(lVar28 + 0x30) *
                   (long)*(int *)(*(long *)(lVar28 + 0x10) + (long)*(int *)(lVar28 + 0x20) * 4 + -4)
                   );
  iVar22 = *piVar13;
  if (piVar7[0xdf] < 6) {
    iVar27 = iVar22 + -6;
  }
  else {
    iVar27 = *piVar7;
  }
  iVar17 = (int)param_4[0xb] * 2 + 9;
  iVar6 = FUN_00fabd38();
  iVar29 = iVar27;
  if (iVar22 <= iVar27) {
    iVar29 = iVar22;
  }
  uVar24 = (iVar6 - iVar29) + 3;
  uVar2 = (iVar6 - iVar29) + 6;
  if (-1 < (int)uVar24) {
    uVar2 = uVar24;
  }
  iVar22 = (uVar2 & 0xfffffffc) + 4;
  FUN_0105560c(auStack_170,param_3,iVar22 * iVar17 + 4,iVar17);
  uVar34 = _UNK_00415c78;
  uVar32 = _DAT_00415c70;
  local_120 = 3;
  local_118 = 0;
  local_128 = iVar29;
  local_124 = iVar6;
  local_11c = iVar22;
  if (param_9 == 0) {
    iVar22 = *param_5;
    local_2ac = 0;
    iVar17 = local_2ac;
  }
  else {
    fVar30 = (float)uStack_2e8;
    fVar38 = (float)((ulong)uStack_2e8 >> 0x20);
    fVar36 = (float)((ulong)local_2f0 >> 0x20);
    lVar28 = 0;
    fVar43 = (float)((ulong)uStack_2f8 >> 0x20);
    fVar42 = (float)((ulong)local_300 >> 0x20);
    fVar33 = (float)uStack_2f8;
    local_2ac = 0;
    do {
      if (*(short *)(param_10 + lVar28 * 2) != 0) {
        plVar26 = *(long **)(param_8 + lVar28 * 8);
        if ((*(int *)((long)plVar26 + 0x24) == (int)((ulong)-*(long *)(param_5 + 0x1e) >> 0x20)) &&
           ((int)plVar26[5] == (int)-*(long *)(param_5 + 0x1e))) {
          uVar24 = *(uint *)(plVar26 + 1);
          uVar14 = (ulong)uVar24;
          lVar8 = *plVar26;
          if ((int)plVar26[2] == 0) {
            if (uVar24 == 0xffffffff) goto LAB_01054d3c;
            lVar18 = *(long *)(lVar8 + 0x10);
            iVar22 = 0;
            while (*(int *)(lVar18 + uVar14 * 0x50 + 0x30) != piVar13[0x4e]) {
              uVar24 = *(uint *)(lVar18 + uVar14 * 0x50 + 0x44);
              uVar14 = (ulong)uVar24;
              iVar22 = iVar22 + 1;
              if (uVar24 == 0xffffffff) goto LAB_01054d3c;
            }
          }
          else {
            lVar18 = *(long *)(lVar8 + 0x10);
            uVar2 = *(uint *)(lVar18 + (ulong)*(uint *)((long)plVar26 + 0xc) * 0x50 + 0x44);
            if (uVar2 == uVar24) {
LAB_01054d3c:
                    /* try { // try from 01054d3c to 01054d57 has its CatchHandler @ 01054da0 */
                    /* WARNING: Subroutine does not return */
              FUN_0069f0f8(0,"Fatal error","No measurements from current state found",0x28);
            }
            iVar22 = 0;
            while (*(int *)(lVar18 + uVar14 * 0x50 + 0x30) != piVar13[0x4e]) {
              uVar24 = *(uint *)(lVar18 + uVar14 * 0x50 + 0x44);
              uVar14 = (ulong)uVar24;
              iVar22 = iVar22 + 1;
              if (uVar2 == uVar24) goto LAB_01054d3c;
            }
          }
          local_180 = (uint)uVar14;
          iVar22 = (int)plVar26[2] - iVar22;
          local_17c = local_180;
          iVar17 = iVar22;
          if (iVar22 == 0) {
            local_180 = 0xffffffff;
            local_17c = 0xffffffff;
          }
          else {
            while (iVar17 + -1 != 0) {
              local_17c = *(uint *)(lVar18 + uVar14 * 0x50 + 0x44);
              uVar14 = (ulong)local_17c;
              iVar17 = iVar17 + -1;
            }
          }
                    /* try { // try from 0105442c to 01054437 has its CatchHandler @ 01054d84 */
          local_188 = lVar8;
          local_178 = iVar22;
          FUN_01054db4(&local_1d0,auStack_170,iVar22 * 2 + 3);
          local_e0 = 0;
          local_d8 = 0;
          uStack_e8 = uVar34;
          local_f0 = uVar32;
          uVar31 = *(undefined8 *)((long)plVar26 + 0x2c);
          fVar37 = *param_6;
          fVar39 = param_6[3];
          fVar40 = *(float *)((long)plVar26 + 0x34);
          fVar35 = (float)((ulong)*(undefined8 *)(param_6 + 1) >> 0x20);
          fVar48 = (float)((ulong)uVar31 >> 0x20);
          fVar46 = (float)uVar31;
          fVar41 = (float)*(undefined8 *)(param_6 + 1);
          fVar47 = fVar37 * fVar48 - fVar41 * fVar46;
          dVar49 = (double)CONCAT44(fVar35 * fVar46,fVar41 * fVar40) -
                   (double)CONCAT44(fVar40 * fVar37,fVar35 * fVar48);
          fVar47 = fVar47 + fVar47;
          fVar44 = SUB84(dVar49,0);
          fVar44 = fVar44 + fVar44;
          fVar45 = (float)((ulong)dVar49 >> 0x20);
          fVar45 = fVar45 + fVar45;
          dVar49 = (double)CONCAT44(fVar35 * fVar44,fVar41 * fVar47) -
                   (double)CONCAT44(fVar37 * fVar47,fVar35 * fVar45);
          local_218 = (ulong ***)
                      CONCAT44((float)((ulong)*(undefined8 *)(param_6 + 4) >> 0x20) +
                               fVar48 + fVar45 * fVar39 + (float)((ulong)dVar49 >> 0x20),
                               (float)*(undefined8 *)(param_6 + 4) +
                               fVar46 + fVar44 * fVar39 + SUB84(dVar49,0));
          local_210 = (fVar37 * fVar45 - fVar41 * fVar44) + fVar39 + fVar47 * fVar40 + param_6[6];
                    /* try { // try from 010544dc to 010544ef has its CatchHandler @ 01054d7c */
          FUN_00fc41e0(&local_110,&local_218,piVar13,0);
          local_218 = (ulong ***)local_1d0;
          local_20c = local_1c8._4_4_;
          local_200 = (int)local_1b8;
          lStack_1f0 = lStack_1a8;
          local_1f8 = local_1b0;
          iVar17 = (int)local_1b8;
          if ((int)local_1b8 <= (int)local_1c0 - local_1c8._4_4_) {
            iVar17 = (int)local_1c0 - local_1c8._4_4_;
          }
          local_208 = CONCAT44(local_1c0._4_4_,iVar17 + local_1c8._4_4_);
          local_1e8 = local_1a0;
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          local_1da = 0;
                    /* try { // try from 0105454c to 01054707 has its CatchHandler @ 01054d88 */
          local_210 = (float)(iVar22 * 2);
          uVar14 = FUN_00f60ff4(param_1,param_2,&local_110,&local_110,&local_188,param_4,0xffffffff,
                                (param_13 ^ 1) & 1,2,param_14 & 1,&local_218);
          if ((uVar14 & 1) == 0) {
            FUN_00f36fbc(&local_1d0);
          }
          else {
            uVar24 = 2;
            if (iVar22 != 1) {
              uVar24 = 3;
            }
            local_230 = (ulong)uVar24 * 4;
            local_240 = local_1b0 + local_230;
            lStack_238 = lStack_1a8 + local_230;
            local_230 = local_1a0 + local_230;
            local_260 = (ulong **)((long)local_1d0 + (long)(int)((int)local_1c0 * uVar24) * 4);
            iVar17 = (int)local_1b8;
            if ((int)local_1b8 <= (int)local_1c0 - local_1c8._4_4_) {
              iVar17 = (int)local_1c0 - local_1c8._4_4_;
            }
            local_258 = 3;
            iStack_254 = local_1c8._4_4_;
            local_248 = (int)local_1b8;
            local_250 = CONCAT44(local_1c0._4_4_,iVar17 + local_1c8._4_4_);
            uStack_220 = 0;
            uStack_228 = 0;
            local_222 = 0;
            if (param_16 == (float *)0x0) {
              puVar10 = (undefined8 *)(param_12 + lVar28 * 0x24);
              local_270 = *(float *)(puVar10 + 4);
              uStack_288 = puVar10[1];
              local_290 = *puVar10;
              local_278 = puVar10[3];
              local_280 = puVar10[2];
            }
            else {
              pfVar9 = (float *)(param_12 + lVar28 * 0x24);
              fVar46 = pfVar9[6];
              fVar35 = (float)local_300;
              fVar48 = pfVar9[7];
              local_290 = CONCAT44(pfVar9[1] + fVar35 * (fVar43 + pfVar9[4] * fVar30 * fVar48),
                                   *pfVar9 + fVar35 * (pfVar9[3] + fVar43 * fVar46 * fVar30));
              fVar41 = pfVar9[8];
              fVar37 = (float)local_2f0;
              uStack_288 = CONCAT44(*pfVar9 + fVar42 * (pfVar9[3] + fVar37 * fVar46 * fVar38),
                                    pfVar9[2] + fVar35 * (fVar43 + pfVar9[5] * fVar30 * fVar41));
              local_280 = CONCAT44(pfVar9[2] + fVar42 * (fVar41 + fVar38 * pfVar9[5] * fVar37),
                                   pfVar9[1] + fVar42 * (pfVar9[4] + fVar37 * fVar48 * fVar38));
              local_278 = CONCAT44(pfVar9[1] + fVar33 * (fVar48 + local_330 * pfVar9[4] * fVar36),
                                   *pfVar9 + fVar33 * (pfVar9[3] + fVar36 * fVar46 * local_330));
              local_270 = pfVar9[2] + fVar33 * (fVar41 + local_330 * pfVar9[5] * fVar36);
            }
                    /* try { // try from 01054728 to 0105476f has its CatchHandler @ 01054d6c */
            FUN_00f47fbc(&local_260,&local_110,&local_110,param_5 + 4,param_5 + 0x10,
                         (undefined8 *)((long)plVar26 + 0x2c),&local_290,iVar27,0xffffffff);
            if (iVar22 != 1) {
              local_1c8 = (undefined8 ****)
                          CONCAT44(local_1c8._4_4_,(int)local_1c8 + iVar22 * -2 + 3);
            }
            FUN_00f3abe8(&local_1d0);
            local_2ac = uVar24 + local_2ac;
            FUN_010550ac(&local_260);
          }
          FUN_010550ac(&local_218);
          FUN_010550ac(&local_1d0);
          if ((uVar14 & 1) != 0) {
                    /* try { // try from 0105479c to 010547a7 has its CatchHandler @ 01054d68 */
            FUN_010551dc(auStack_170,6);
          }
        }
      }
      lVar28 = lVar28 + 1;
    } while (lVar28 != param_9);
    iVar22 = *param_5;
    iVar17 = local_2ac;
    if (5 < local_2ac) {
      iVar17 = 6;
    }
  }
  puVar10 = auStack_170;
  if (local_130 != 0) {
    puVar10 = local_140;
  }
  iVar6 = iVar6 - iVar29;
  uVar14 = (ulong)iVar17;
  local_218 = *(ulong ****)*puVar10;
  if (iVar6 == 0) {
    iVar29 = *(int *)((long)param_15 + 0x14);
    if (-1 < iVar29) goto LAB_01054860;
LAB_01054878:
    iVar29 = *(int *)((long)param_15 + 0xc);
  }
  else {
    if ((-1 < iVar29) && (0 < local_2ac)) {
      lVar28 = 0;
      do {
        lVar8 = lVar28 * 4;
        lVar28 = lVar28 + 1;
        iVar3 = *(int *)(param_15[6] + lVar8);
        iVar1 = iVar29;
        if (iVar3 <= iVar29) {
          iVar1 = iVar3;
        }
        *(int *)(param_15[6] + lVar8) = iVar1;
      } while (lVar28 < (long)uVar14);
    }
    if (iVar29 < 0) goto LAB_01054878;
LAB_01054860:
    iVar29 = iVar29 - *(int *)((long)param_15 + 0x14);
  }
  local_208 = (long)local_11c;
  local_250 = (long)(int)param_15[2];
  local_1d0 = (undefined8 ****)&local_260;
  local_1c8 = &local_218;
  local_100 = (long)iVar6;
  local_1c0 = &local_290;
  local_260 = (ulong **)(*param_15 + (long)iVar29 * 4);
  local_1b8 = (ulong ***)&local_110;
                    /* try { // try from 010548c8 to 010548cf has its CatchHandler @ 01054d64 */
  local_110 = (undefined8 ***)local_260;
  local_108 = uVar14;
  local_f8 = local_250;
  FUN_010559a0(&local_1d0);
  uVar11 = param_15[4];
  uVar15 = uVar14;
  if (((uVar11 & 3) == 0) &&
     (uVar15 = (ulong)-((uint)uVar11 >> 2) & 3, (long)uVar14 <= (long)uVar15)) {
    uVar15 = uVar14;
  }
  uVar20 = uVar14 - uVar15;
  uVar19 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar19 = uVar20;
  }
  if (0 < (long)uVar15) {
    if ((uVar15 < 8) || ((uVar11 < local_158 + uVar15 * 4 && (local_158 < uVar11 + uVar15 * 4)))) {
      uVar23 = 0;
    }
    else {
      uVar23 = uVar15 & 0xfffffffffffffff8;
      puVar10 = (undefined8 *)(uVar11 + 0x10);
      puVar21 = (undefined8 *)(local_158 + 0x10);
      uVar25 = uVar23;
      do {
        puVar5 = puVar21 + -1;
        uVar32 = puVar21[-2];
        uVar31 = puVar21[1];
        uVar34 = *puVar21;
        uVar25 = uVar25 - 8;
        puVar21 = puVar21 + 4;
        puVar10[-1] = *puVar5;
        puVar10[-2] = uVar32;
        puVar10[1] = uVar31;
        *puVar10 = uVar34;
        puVar10 = puVar10 + 4;
      } while (uVar25 != 0);
      if (uVar15 == uVar23) goto LAB_01054958;
    }
    lVar28 = uVar15 - uVar23;
    puVar12 = (undefined4 *)(local_158 + uVar23 * 4);
    puVar16 = (undefined4 *)(uVar11 + uVar23 * 4);
    do {
      lVar28 = lVar28 + -1;
      *puVar16 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar28 != 0);
  }
LAB_01054958:
  lVar28 = (uVar19 & 0xfffffffffffffffc) + uVar15;
  if (3 < (long)uVar20) {
    puVar10 = (undefined8 *)(local_158 + uVar15 * 4);
    puVar21 = (undefined8 *)(uVar11 + uVar15 * 4);
    uVar23 = uVar15;
    do {
      uVar32 = *puVar10;
      uVar23 = uVar23 + 4;
      puVar21[1] = puVar10[1];
      *puVar21 = uVar32;
      puVar10 = puVar10 + 2;
      puVar21 = puVar21 + 2;
    } while ((long)uVar23 < lVar28);
  }
  if (lVar28 < (long)uVar14) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      lVar8 = (uVar15 + (uVar19 & 0xfffffffffffffffc)) * 4;
      if ((local_158 + uVar14 * 4 <= uVar11 + lVar8) || (uVar11 + uVar14 * 4 <= local_158 + lVar8))
      {
        uVar19 = uVar20 & 0xfffffffffffffff8;
        lVar28 = lVar28 + uVar19;
        puVar21 = (undefined8 *)(uVar11 + lVar8 + 0x10);
        puVar10 = (undefined8 *)(local_158 + lVar8 + 0x10);
        uVar15 = uVar19;
        do {
          puVar5 = puVar10 + -1;
          uVar32 = puVar10[-2];
          uVar31 = puVar10[1];
          uVar34 = *puVar10;
          uVar15 = uVar15 - 8;
          puVar10 = puVar10 + 4;
          puVar21[-1] = *puVar5;
          puVar21[-2] = uVar32;
          puVar21[1] = uVar31;
          *puVar21 = uVar34;
          puVar21 = puVar21 + 4;
        } while (uVar15 != 0);
        if (uVar20 == uVar19) goto LAB_01054a20;
      }
    }
    lVar8 = uVar14 - lVar28;
    puVar12 = (undefined4 *)(uVar11 + lVar28 * 4);
    puVar16 = (undefined4 *)(local_158 + lVar28 * 4);
    do {
      lVar8 = lVar8 + -1;
      *puVar12 = *puVar16;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar8 != 0);
  }
LAB_01054a20:
  uVar11 = param_15[5];
  uVar15 = uVar14;
  if (((uVar11 & 3) == 0) &&
     (uVar15 = (ulong)-((uint)uVar11 >> 2) & 3, (long)uVar14 <= (long)uVar15)) {
    uVar15 = uVar14;
  }
  uVar20 = uVar14 - uVar15;
  uVar19 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar19 = uVar20;
  }
  if (0 < (long)uVar15) {
    if ((uVar15 < 8) || ((uVar11 < local_150 + uVar15 * 4 && (local_150 < uVar11 + uVar15 * 4)))) {
      uVar23 = 0;
    }
    else {
      uVar23 = uVar15 & 0xfffffffffffffff8;
      puVar10 = (undefined8 *)(uVar11 + 0x10);
      puVar21 = (undefined8 *)(local_150 + 0x10);
      uVar25 = uVar23;
      do {
        puVar5 = puVar21 + -1;
        uVar32 = puVar21[-2];
        uVar31 = puVar21[1];
        uVar34 = *puVar21;
        uVar25 = uVar25 - 8;
        puVar21 = puVar21 + 4;
        puVar10[-1] = *puVar5;
        puVar10[-2] = uVar32;
        puVar10[1] = uVar31;
        *puVar10 = uVar34;
        puVar10 = puVar10 + 4;
      } while (uVar25 != 0);
      if (uVar15 == uVar23) goto LAB_01054aa8;
    }
    lVar28 = uVar15 - uVar23;
    puVar12 = (undefined4 *)(local_150 + uVar23 * 4);
    puVar16 = (undefined4 *)(uVar11 + uVar23 * 4);
    do {
      lVar28 = lVar28 + -1;
      *puVar16 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar28 != 0);
  }
LAB_01054aa8:
  lVar28 = (uVar19 & 0xfffffffffffffffc) + uVar15;
  if (3 < (long)uVar20) {
    puVar10 = (undefined8 *)(local_150 + uVar15 * 4);
    puVar21 = (undefined8 *)(uVar11 + uVar15 * 4);
    uVar23 = uVar15;
    do {
      uVar32 = *puVar10;
      uVar23 = uVar23 + 4;
      puVar21[1] = puVar10[1];
      *puVar21 = uVar32;
      puVar10 = puVar10 + 2;
      puVar21 = puVar21 + 2;
    } while ((long)uVar23 < lVar28);
  }
  if (lVar28 < (long)uVar14) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      lVar8 = (uVar15 + (uVar19 & 0xfffffffffffffffc)) * 4;
      if ((local_150 + uVar14 * 4 <= uVar11 + lVar8) || (uVar11 + uVar14 * 4 <= local_150 + lVar8))
      {
        uVar19 = uVar20 & 0xfffffffffffffff8;
        lVar28 = lVar28 + uVar19;
        puVar21 = (undefined8 *)(uVar11 + lVar8 + 0x10);
        puVar10 = (undefined8 *)(local_150 + lVar8 + 0x10);
        uVar15 = uVar19;
        do {
          puVar5 = puVar10 + -1;
          uVar32 = puVar10[-2];
          uVar31 = puVar10[1];
          uVar34 = *puVar10;
          uVar15 = uVar15 - 8;
          puVar10 = puVar10 + 4;
          puVar21[-1] = *puVar5;
          puVar21[-2] = uVar32;
          puVar21[1] = uVar31;
          *puVar21 = uVar34;
          puVar21 = puVar21 + 4;
        } while (uVar15 != 0);
        if (uVar20 == uVar19) goto LAB_01054b70;
      }
    }
    lVar8 = uVar14 - lVar28;
    puVar12 = (undefined4 *)(uVar11 + lVar28 * 4);
    puVar16 = (undefined4 *)(local_150 + lVar28 * 4);
    do {
      lVar8 = lVar8 + -1;
      *puVar12 = *puVar16;
      puVar12 = puVar12 + 1;
      puVar16 = puVar16 + 1;
    } while (lVar8 != 0);
  }
LAB_01054b70:
  if (iVar27 < 0) {
    iVar29 = *(int *)((long)param_15 + 0xc);
  }
  else {
    iVar29 = iVar27 - *(int *)((long)param_15 + 0x14);
  }
  local_208 = (long)(int)param_15[2];
  local_218 = (ulong ***)(*param_15 + (long)iVar29 * 4);
  if ((0 < local_2ac) && (-1 < iVar22)) {
    lVar28 = 0;
    do {
      lVar8 = lVar28 * 4;
      lVar28 = lVar28 + 1;
      iVar6 = *(int *)(param_15[6] + lVar8);
      iVar29 = iVar22;
      if (iVar6 <= iVar22) {
        iVar29 = iVar6;
      }
      *(int *)(param_15[6] + lVar8) = iVar29;
    } while (lVar28 < (long)uVar14);
  }
  if (iVar22 < 0) {
    iVar22 = *(int *)((long)param_15 + 0xc);
  }
  else {
    iVar22 = iVar22 - *(int *)((long)param_15 + 0x14);
  }
  local_250 = (long)(int)param_15[2];
  local_1d0 = (undefined8 ****)&local_260;
  local_1c8 = &local_218;
  local_1c0 = &local_290;
  local_260 = (ulong **)(*param_15 + (long)iVar22 * 4);
  local_1b8 = (ulong ***)&local_110;
  local_100 = 6;
                    /* try { // try from 01054c20 to 01054c27 has its CatchHandler @ 01054d60 */
  local_110 = (undefined8 ***)local_260;
  local_108 = uVar14;
  local_f8 = local_250;
  FUN_010559a0(&local_1d0);
  if (iVar27 < 0) {
    iVar27 = *(int *)((long)param_15 + 0xc);
  }
  else {
    iVar27 = iVar27 - *(int *)((long)param_15 + 0x14);
  }
  local_208 = (long)(int)param_15[2];
  local_1d0 = &local_218;
  local_1c8 = (undefined8 ****)&local_260;
  local_1c0 = &local_290;
  local_218 = (ulong ***)(*param_15 + (long)iVar27 * 4);
  local_1b8 = (ulong ***)&local_110;
  local_260 = (ulong **)((ulong)local_260 & 0xffffffff00000000);
  local_100 = 6;
                    /* try { // try from 01054c80 to 01054c87 has its CatchHandler @ 01054d5c */
  local_110 = local_218;
  local_108 = uVar14;
  local_f8 = local_208;
  FUN_00f37ce0(&local_1d0);
  FUN_01055478(auStack_170);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar17;
}


// ==== 01054db4  FUN_01054db4  size=760

void FUN_01054db4(long *param_1,long param_2,int param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *puVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  undefined1 auVar24 [16];
  
  iVar3 = *(int *)(param_2 + 0x48);
  iVar4 = *(int *)(param_2 + 0x4c);
  lVar16 = (long)*(int *)(param_2 + 0x10);
  lVar11 = *(long *)(param_2 + 0x28);
  uVar19 = (ulong)param_3;
  iVar8 = iVar4 - iVar3;
  uVar1 = lVar11 + lVar16 * 4;
  uVar9 = iVar8 + 6;
  if (-1 < (int)(iVar8 + 3U)) {
    uVar9 = iVar8 + 3U;
  }
  uVar17 = uVar19;
  if (((uVar1 & 3) == 0) && (uVar17 = (ulong)-((uint)uVar1 >> 2) & 3, (long)uVar19 <= (long)uVar17))
  {
    uVar17 = uVar19;
  }
  uVar7 = *(uint *)(param_2 + 0x50);
  lVar18 = *(long *)(param_2 + 8);
  lVar5 = *(long *)(param_2 + 0x18);
  lVar6 = *(long *)(param_2 + 0x20);
  uVar20 = uVar19 - uVar17;
  uVar2 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar2 = uVar20;
  }
  if (0 < (long)uVar17) {
    if (uVar17 < 8) {
      uVar21 = 0;
    }
    else {
      uVar21 = uVar17 & 0xfffffffffffffff8;
      piVar12 = (int *)(lVar11 + lVar16 * 4 + 0x10);
      uVar23 = uVar21;
      do {
        *piVar12 = iVar4;
        piVar12[1] = iVar4;
        piVar12[-4] = iVar4;
        piVar12[-3] = iVar4;
        piVar12[4] = iVar4;
        piVar12[5] = iVar4;
        *piVar12 = iVar4;
        piVar12[1] = iVar4;
        uVar23 = uVar23 - 8;
        piVar12 = piVar12 + 8;
      } while (uVar23 != 0);
      if (uVar17 == uVar21) goto LAB_01054e88;
    }
    lVar22 = uVar17 - uVar21;
    piVar12 = (int *)(lVar11 + (uVar21 + lVar16) * 4);
    do {
      lVar22 = lVar22 + -1;
      *piVar12 = iVar4;
      piVar12 = piVar12 + 1;
    } while (lVar22 != 0);
  }
LAB_01054e88:
  lVar22 = (uVar2 & 0xfffffffffffffffc) + uVar17;
  if (3 < (long)uVar20) {
    piVar12 = (int *)(lVar11 + (uVar17 + lVar16) * 4);
    uVar23 = uVar17;
    do {
      uVar23 = uVar23 + 4;
      piVar12[4] = iVar4;
      piVar12[5] = iVar4;
      *piVar12 = iVar4;
      piVar12[1] = iVar4;
      piVar12 = piVar12 + 4;
    } while ((long)uVar23 < lVar22);
  }
  uVar23 = lVar6 + lVar16 * 4;
  if (lVar22 < (long)uVar19) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      uVar21 = uVar20 & 0xfffffffffffffff8;
      lVar22 = lVar22 + uVar21;
      piVar12 = (int *)(lVar11 + (uVar17 + (uVar2 & 0xfffffffffffffffc) + lVar16) * 4 + 0x10);
      uVar17 = uVar21;
      do {
        *piVar12 = iVar4;
        piVar12[1] = iVar4;
        piVar12[-4] = iVar4;
        piVar12[-3] = iVar4;
        piVar12[4] = iVar4;
        piVar12[5] = iVar4;
        *piVar12 = iVar4;
        piVar12[1] = iVar4;
        uVar17 = uVar17 - 8;
        piVar12 = piVar12 + 8;
      } while (uVar17 != 0);
      if (uVar20 == uVar21) goto LAB_01054f24;
    }
    lVar13 = uVar19 - lVar22;
    piVar12 = (int *)(lVar11 + (lVar22 + lVar16) * 4);
    do {
      lVar13 = lVar13 + -1;
      *piVar12 = iVar4;
      piVar12 = piVar12 + 1;
    } while (lVar13 != 0);
  }
LAB_01054f24:
  uVar17 = uVar19;
  if (((uVar23 & 3) == 0) &&
     (uVar17 = (ulong)-((uint)uVar23 >> 2) & 3, (long)uVar19 <= (long)uVar17)) {
    uVar17 = uVar19;
  }
  uVar20 = uVar19 - uVar17;
  uVar2 = uVar20 + 3;
  if (-1 < (long)uVar20) {
    uVar2 = uVar20;
  }
  if (0 < (long)uVar17) {
    if (uVar17 < 8) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar17 & 0xfffffffffffffff8;
      puVar10 = (undefined8 *)(lVar6 + lVar16 * 4 + 0x10);
      auVar24 = NEON_fmov(0x3f800000,4);
      uVar21 = uVar14;
      do {
        puVar10[-1] = auVar24._8_8_;
        puVar10[-2] = auVar24._0_8_;
        puVar10[1] = auVar24._8_8_;
        *puVar10 = auVar24._0_8_;
        uVar21 = uVar21 - 8;
        puVar10 = puVar10 + 4;
      } while (uVar21 != 0);
      if (uVar17 == uVar14) goto LAB_01054fb8;
    }
    lVar11 = uVar17 - uVar14;
    puVar15 = (undefined4 *)(lVar6 + (uVar14 + lVar16) * 4);
    do {
      lVar11 = lVar11 + -1;
      *puVar15 = 0x3f800000;
      puVar15 = puVar15 + 1;
    } while (lVar11 != 0);
  }
LAB_01054fb8:
  lVar11 = (uVar2 & 0xfffffffffffffffc) + uVar17;
  if (3 < (long)uVar20) {
    auVar24 = NEON_fmov(0x3f800000,4);
    puVar10 = (undefined8 *)(lVar6 + (uVar17 + lVar16) * 4);
    uVar21 = uVar17;
    do {
      uVar21 = uVar21 + 4;
      puVar10[1] = auVar24._8_8_;
      *puVar10 = auVar24._0_8_;
      puVar10 = puVar10 + 2;
    } while ((long)uVar21 < lVar11);
  }
  lVar22 = lVar18 + (long)iVar8 * 4;
  uVar9 = ((uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)) + (uVar9 & 0xfffffffc) + 3 & 0xfffffffc) -
          iVar8;
  if (lVar11 < (long)uVar19) {
    uVar20 = (long)uVar20 % 4;
    if (7 < uVar20) {
      uVar21 = uVar20 & 0xfffffffffffffff8;
      lVar11 = lVar11 + uVar21;
      puVar10 = (undefined8 *)(lVar6 + (uVar17 + (uVar2 & 0xfffffffffffffffc) + lVar16) * 4 + 0x10);
      auVar24 = NEON_fmov(0x3f800000,4);
      uVar17 = uVar21;
      do {
        puVar10[-1] = auVar24._8_8_;
        puVar10[-2] = auVar24._0_8_;
        puVar10[1] = auVar24._8_8_;
        *puVar10 = auVar24._0_8_;
        uVar17 = uVar17 - 8;
        puVar10 = puVar10 + 4;
      } while (uVar17 != 0);
      if (uVar20 == uVar21) goto LAB_01055058;
    }
    lVar13 = uVar19 - lVar11;
    puVar15 = (undefined4 *)(lVar6 + (lVar11 + lVar16) * 4);
    do {
      lVar13 = lVar13 + -1;
      *puVar15 = 0x3f800000;
      puVar15 = puVar15 + 1;
    } while (lVar13 != 0);
  }
LAB_01055058:
  *(int *)((long)param_1 + 0x14) = iVar3;
  *(uint *)(param_1 + 3) = uVar7;
  param_1[6] = uVar1;
  param_1[7] = param_2;
  if ((int)uVar7 <= (int)uVar9) {
    uVar7 = uVar9;
  }
  *(int *)(param_1 + 1) = param_3;
  *(int *)((long)param_1 + 0xc) = iVar8;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[4] = lVar5 + lVar16 * 4;
  param_1[5] = uVar23;
  *(uint *)(param_1 + 2) = uVar7 + iVar8;
  *param_1 = lVar18 + (long)(int)((lVar22 + 0xfU & 0x3fffffff0) - lVar22 >> 2) * 4;
  *(undefined2 *)((long)param_1 + 0x44) = 0;
  return;
}


// ==== 010550ac  FUN_010550ac  size=300

void FUN_010550ac(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_b0;
  ulong uStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_70;
  undefined8 local_68;
  long lStack_60;
  undefined1 auStack_58 [8];
  long *local_50;
  undefined4 *puStack_48;
  undefined1 *local_40;
  undefined1 *local_38;
  long alStack_30 [2];
  long local_20;
  undefined4 local_18 [2];
  
  local_38 = (undefined1 *)&local_b0;
  if (*(char *)((long)param_1 + 0x44) == '\0') {
    lVar2 = param_1[7];
    *(undefined1 *)((long)param_1 + 0x44) = 1;
    if (lVar2 != 0) {
      uStack_a8 = (ulong)*(uint *)(param_1 + 8);
      if ((int)*(uint *)(param_1 + 8) < 1) {
        iVar1 = (int)param_1[1];
      }
      else {
        local_90 = (long)(int)param_1[1];
        local_80 = (long)(int)param_1[2];
        lStack_98 = *param_1;
        local_50 = alStack_30;
        puStack_48 = local_18;
        local_a0 = (long)(int)param_1[3] + (long)(int)param_1[2];
        local_70 = local_90 - uStack_a8;
        local_40 = auStack_58;
        local_b0 = lStack_98 + local_70 * local_80 * 4;
        local_18[0] = 0;
        local_68 = 0;
                    /* try { // try from 01055144 to 0105514b has its CatchHandler @ 010551d8 */
        lStack_88 = local_a0;
        lStack_60 = local_80;
        alStack_30[0] = local_b0;
        local_20 = local_80;
        FUN_00f37b58(&local_50);
        lVar2 = param_1[7];
        iVar1 = (int)param_1[1] - (int)param_1[8];
        *(int *)(param_1 + 1) = iVar1;
      }
      if (iVar1 != 0) {
        lVar3 = *(long *)(lVar2 + 0x40);
        *(long *)(lVar2 + 0x40) = lVar3 + 1;
        lVar10 = param_1[2];
        lVar7 = param_1[5];
        lVar6 = param_1[4];
        lVar5 = param_1[6];
        lVar9 = param_1[1];
        lVar8 = *param_1;
        plVar4 = (long *)(*(long *)(lVar2 + 0x30) + lVar3 * 0x38);
        plVar4[3] = param_1[3];
        plVar4[2] = lVar10;
        plVar4[5] = lVar7;
        plVar4[4] = lVar6;
        plVar4[6] = lVar5;
        plVar4[1] = lVar9;
        *plVar4 = lVar8;
        *(long *)(lVar2 + 8) = *param_1 + (long)((int)param_1[2] * (int)param_1[1]) * 4;
        *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + (int)param_1[1];
        return;
      }
    }
  }
  return;
}


// ==== 010551dc  FUN_010551dc  size=668

void FUN_010551dc(undefined8 *param_1,uint param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  undefined8 local_e0;
  long lStack_d8;
  long local_d0;
  long local_c0;
  undefined8 local_b8;
  long lStack_b0;
  undefined1 auStack_a8 [8];
  long *local_a0;
  undefined4 *puStack_98;
  undefined1 *local_90;
  ulong *local_88;
  ulong auStack_80 [2];
  long local_70;
  undefined4 local_68 [2];
  
  uVar20 = *(uint *)(param_1 + 2);
  uVar11 = (ulong)uVar20;
  if ((int)param_2 < (int)uVar20) {
    lVar18 = (long)(int)uVar20;
    lVar17 = (long)*(int *)(param_1 + 10) - (long)*(int *)(param_1 + 9);
    if (param_1[8] == 0) {
      plVar14 = (long *)*param_1;
    }
    else {
      plVar14 = (long *)param_1[6];
    }
    lVar23 = *plVar14;
    iVar13 = *(int *)((long)param_1 + 0x54);
    uVar16 = (uint)lVar17;
    uVar2 = uVar16;
    if ((int)(uVar20 - 1) <= (int)uVar16) {
      uVar2 = uVar20 - 1;
    }
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    lVar19 = (long)iVar13;
    if (0 < (int)uVar2) {
      lVar25 = param_1[3];
      lVar7 = param_1[4];
      uVar15 = 0;
      while( true ) {
        local_100 = lVar23 + (long)(iVar13 * (int)uVar15) * 4 + uVar15 * 4;
        uVar9 = (uint)local_100 >> 2;
        uVar10 = uVar9 & 3;
        local_100 = local_100 & 0xfffffffffffffff0;
        uVar20 = ((uVar16 + 3) - (int)uVar15) + uVar10;
        uVar3 = uVar20 + 3;
        if (-1 < (int)uVar20) {
          uVar3 = uVar20;
        }
        local_f0 = (long)(int)(uVar3 & 0xfffffffc);
        local_e0 = CONCAT44(local_e0._4_4_,uVar9) & 0xffffffff00000003;
        uVar20 = *(uint *)(param_1 + 0xb);
        uVar1 = uVar15 + 1;
        if ((long)(int)uVar20 <= (long)uVar15) {
          uVar20 = (uint)uVar1;
        }
        if ((int)uVar20 < (int)uVar11) {
          lVar12 = uVar15 * 4;
          lVar24 = (long)(int)uVar20;
          uVar11 = -(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2;
          lVar21 = lVar7 + uVar11;
          lVar22 = lVar25 + uVar11;
          while( true ) {
            local_90 = (undefined1 *)(long)(int)local_f0;
            local_a0 = (long *)(lVar23 + lVar12 + lVar24 * iVar13 * 4 + (long)(int)uVar10 * -4);
            FUN_00d019d0(uVar10,&local_100,&local_a0,lVar7 + lVar12,lVar21,lVar25 + lVar12,lVar22);
            uVar11 = (ulong)*(int *)(param_1 + 2);
            lVar24 = lVar24 + 1;
            if ((long)uVar11 <= lVar24) break;
            iVar13 = *(int *)((long)param_1 + 0x54);
            lVar21 = lVar21 + 4;
            lVar22 = lVar22 + 4;
            uVar10 = (uint)local_e0;
          }
        }
        uVar20 = (uint)uVar11;
        if (uVar1 == uVar2) break;
        iVar13 = *(int *)((long)param_1 + 0x54);
        uVar15 = uVar1;
      }
    }
    local_a0 = (long *)auStack_80;
    puStack_98 = local_68;
    lStack_f8 = (long)(int)(uVar20 - param_2);
    local_c0 = lVar18 - lStack_f8;
    local_90 = auStack_a8;
    local_88 = &local_100;
    local_100 = lVar23 + local_c0 * lVar19 * 4;
    local_b8 = 0;
    local_68[0] = 0;
    local_f0 = lVar17;
    lStack_e8 = lVar23;
    local_e0 = lVar18;
    lStack_d8 = lVar17;
    local_d0 = lVar19;
    lStack_b0 = lVar19;
    auStack_80[0] = local_100;
    local_70 = lVar19;
    FUN_00f37b58(&local_a0);
    *(uint *)(param_1 + 0xb) = param_2;
  }
  if (param_1[8] != 0) {
    plVar14 = (long *)param_1[6];
    uVar20 = *(uint *)(param_1 + 2);
    iVar13 = *(int *)((long)plVar14 + 0xc);
    lVar17 = plVar14[2];
    uVar5 = *(undefined4 *)((long)plVar14 + 0x14);
    iVar6 = (int)plVar14[3];
    lVar18 = *plVar14;
    lVar25 = plVar14[5];
    lVar19 = plVar14[4];
    lVar23 = plVar14[6];
    *(undefined4 *)(param_1 + 2) = 0;
    param_1[8] = 0;
    iVar8 = (int)lVar17 - iVar13;
    if ((int)param_2 <= (int)uVar20) {
      uVar20 = param_2;
    }
    iVar4 = iVar6;
    if (iVar6 <= iVar8) {
      iVar4 = iVar8;
    }
    param_1[1] = *(undefined8 *)*param_1;
    if (uVar20 != 0) {
      param_1[8] = 1;
      *plVar14 = lVar18;
      *(uint *)(plVar14 + 1) = uVar20;
      *(int *)((long)plVar14 + 0xc) = iVar13;
      *(int *)(plVar14 + 2) = iVar4 + iVar13;
      *(undefined4 *)((long)plVar14 + 0x14) = uVar5;
      *(int *)(plVar14 + 3) = iVar6;
      plVar14[5] = lVar25;
      plVar14[4] = lVar19;
      plVar14[6] = lVar23;
      param_1[1] = lVar18 + (long)(int)((iVar4 + iVar13) * uVar20) * 4;
      *(uint *)(param_1 + 2) = *(int *)(param_1 + 2) + uVar20;
    }
  }
  return;
}


// ==== 01055478  FUN_01055478  size=384

void FUN_01055478(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = param_1[6];
  param_1[8] = 0;
  param_1[6] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 010554bc to 010554cb has its CatchHandler @ 01055608 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = param_1[5];
  param_1[5] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 01055500 to 0105550f has its CatchHandler @ 01055604 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = param_1[4];
  param_1[4] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 01055544 to 01055553 has its CatchHandler @ 01055600 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = param_1[3];
  param_1[3] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 01055588 to 01055597 has its CatchHandler @ 010555fc */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *param_1;
  *param_1 = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 010555cc to 010555db has its CatchHandler @ 010555f8 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 0105560c  FUN_0105560c  size=592

void FUN_0105560c(long *param_1,long param_2,int param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long *plVar7;
  long lVar8;
  void *__s;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  long local_88;
  long lStack_80;
  long local_78;
  
  FUN_00fe7ee4(param_1,param_2,1,(long)param_3);
  lVar1 = param_2 + 8;
  *(undefined4 *)(param_1 + 2) = 0;
                    /* try { // try from 0105564c to 0105566f has its CatchHandler @ 0105594c */
  uVar3 = FUN_007f0050(lVar1);
  uVar9 = -(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2;
  lVar2 = uVar9 + 0x28;
  plVar4 = (long *)FUN_016f173c(uVar3,lVar2,8,&local_88,0);
  uVar11 = (ulong)(int)param_4;
  *plVar4 = param_2;
  plVar4[1] = uVar11;
  plVar4[4] = local_78;
  plVar4[3] = lStack_80;
  plVar4[2] = local_88;
  if (param_4 != 0) {
    memset(plVar4 + 5,0,uVar9);
  }
  param_1[3] = (long)(plVar4 + 5);
                    /* try { // try from 010556a4 to 010556bf has its CatchHandler @ 010558fc */
  uVar3 = FUN_007f0050(lVar1);
  plVar4 = (long *)FUN_016f173c(uVar3,lVar2,8,&local_88,0);
  *plVar4 = param_2;
  plVar4[1] = uVar11;
  plVar4[4] = local_78;
  plVar4[3] = lStack_80;
  plVar4[2] = local_88;
  if (param_4 != 0) {
    if (param_4 < 8) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar11 & 0xfffffffffffffff8;
      plVar7 = plVar4 + 7;
      auVar12 = NEON_fmov(0x3f800000,4);
      uVar10 = uVar5;
      do {
        plVar7[-1] = auVar12._8_8_;
        plVar7[-2] = auVar12._0_8_;
        plVar7[1] = auVar12._8_8_;
        *plVar7 = auVar12._0_8_;
        uVar10 = uVar10 - 8;
        plVar7 = plVar7 + 4;
      } while (uVar10 != 0);
      if (uVar5 == uVar11) goto LAB_01055730;
    }
    lVar8 = uVar11 - uVar5;
    puVar6 = (undefined4 *)((long)plVar4 + uVar5 * 4 + 0x28);
    do {
      lVar8 = lVar8 + -1;
      *puVar6 = 0x3f800000;
      puVar6 = puVar6 + 1;
    } while (lVar8 != 0);
  }
LAB_01055730:
  param_1[4] = (long)(plVar4 + 5);
                    /* try { // try from 01055734 to 0105574f has its CatchHandler @ 010558ac */
  uVar3 = FUN_007f0050(lVar1);
  plVar4 = (long *)FUN_016f173c(uVar3,lVar2,8,&local_88,0);
  *plVar4 = param_2;
  plVar4[1] = uVar11;
  plVar4[4] = local_78;
  plVar4[3] = lStack_80;
  plVar4[2] = local_88;
  if (param_4 != 0) {
    memset(plVar4 + 5,0,uVar9);
  }
  param_1[5] = (long)(plVar4 + 5);
                    /* try { // try from 01055780 to 010557a3 has its CatchHandler @ 0105585c */
  uVar3 = FUN_007f0050(lVar1);
  plVar4 = (long *)FUN_016f173c(uVar3,uVar11 * 0x38 + 0x28,8,&local_88,0);
  *plVar4 = param_2;
  plVar4[1] = uVar11;
  plVar4[4] = local_78;
  plVar4[3] = lStack_80;
  plVar4[2] = local_88;
  param_1[6] = (long)(plVar4 + 5);
  param_1[7] = plVar4[1];
  param_1[8] = 0;
  uVar11 = ((undefined8 *)*param_1)[2];
  __s = *(void **)*param_1;
  uVar9 = uVar11 + 3;
  if (-1 < (long)uVar11) {
    uVar9 = uVar11;
  }
  uVar10 = uVar9 & 0xfffffffffffffffc;
  if (3 < (long)uVar11) {
    uVar5 = uVar10;
    if ((long)uVar10 < 5) {
      uVar5 = 4;
    }
    memset(__s,0,uVar5 << 2);
  }
  if ((long)uVar10 < (long)uVar11) {
    memset((void *)((long)__s + uVar10 * 4),0,uVar11 * 4 + ((long)uVar9 >> 2) * -0x10);
  }
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[8] = 0;
  param_1[1] = *(long *)*param_1;
  return;
}


// ==== 010559a0  FUN_010559a0  size=472

void FUN_010559a0(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 3) == 0) {
    uVar5 = puVar9[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar9[3];
      uVar10 = puVar9[2];
      uVar12 = (ulong)-((uint)*puVar9 >> 2) & 3;
      lVar4 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          uVar13 = 0;
          do {
            lVar6 = uVar13 + uVar8 * ((long *)param_1[1])[2];
            lVar7 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar7 * 4) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar6 * 4);
          } while (uVar12 != uVar13);
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffc;
        lVar6 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = uVar12 << 2;
          uVar13 = uVar12;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar4 * ((long *)param_1[1])[2] + lVar7);
            uVar14 = *puVar1;
            lVar11 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 4;
            lVar7 = lVar7 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar11 * 4);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar14;
          } while ((long)uVar13 < lVar6);
        }
        for (; lVar6 < (long)uVar10; lVar6 = lVar6 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + uVar8 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)(*(long *)param_1[1] + (lVar6 + uVar8 * ((long *)param_1[1])[2]) * 4);
        }
        uVar13 = (long)(uVar12 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar4 = lVar4 + 4;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar9[2]) {
        lVar6 = 0;
        do {
          lVar11 = lVar6 + lVar4 * ((long *)param_1[1])[2];
          lVar7 = lVar6 + lVar4 * ((long *)*param_1)[2];
          lVar6 = lVar6 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar7 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar11 * 4);
          puVar9 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar9[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar9[1]);
  }
  return;
}


// ==== 01055b78  FUN_01055b78  size=868
/* decompile failed: 
Recoverable Error: Unable to find unique hash for varnode */

// ==== 01055edc  FUN_01055edc  size=152

void FUN_01055edc(undefined8 param_1,uint param_2,undefined2 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  FUN_0173ba50(param_1,param_3);
  if (1 < (int)param_2) {
    uStack_28 = *(undefined8 *)(param_3 + 4);
    local_30._4_2_ = param_3[2];
    local_30._2_2_ = param_3[1];
    local_30._0_2_ = *param_3;
    lVar2 = (ulong)param_2 - 1;
    puVar1 = (undefined8 *)(param_3 + 8);
    do {
      local_40 = (ulong)CONCAT24(local_30._4_2_,CONCAT22(local_30._2_2_,(undefined2)local_30)) |
                 0x101000000000000;
      uStack_38 = uStack_28;
      local_30 = *puVar1;
      uStack_28 = puVar1[1];
      FUN_0173bd44(&local_40,&local_30);
      lVar2 = lVar2 + -1;
      puVar1 = puVar1 + 2;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 01055f74  FUN_01055f74  size=568

void FUN_01055f74(undefined8 param_1,undefined8 param_2,long param_3,long param_4,
                 undefined4 *param_5)

{
  short *psVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  short *psVar10;
  int *piVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int local_b0 [2];
  undefined8 auStack_a8 [5];
  int local_80 [6];
  int local_68 [6];
  int local_50 [6];
  uint local_38;
  undefined4 uStack_34;
  
  local_38 = *(uint *)(param_3 + 0x60);
  uVar6 = (ulong)local_38;
  uStack_34 = 1;
  if (0 < (int)local_38) {
    if (local_38 < 3) {
      lVar8 = 0;
    }
    else {
      piVar11 = local_80 + uVar6;
      piVar2 = local_b0 + uVar6 * 2;
      piVar3 = local_68 + uVar6;
      piVar9 = local_68 + 6;
      piVar4 = piVar9 + uVar6;
      lVar8 = 0;
      if ((((piVar11 <= local_b0 || piVar2 <= local_80) &&
           (piVar3 <= local_b0 || piVar2 <= local_68)) && (piVar4 <= local_b0 || piVar2 <= piVar9))
         && (((piVar3 <= local_80 || piVar11 <= local_68 &&
              (piVar4 <= local_80 || piVar11 <= piVar9)) && (piVar4 <= local_68 || piVar3 <= piVar9)
             ))) {
        uVar5 = 2;
        if ((local_38 & 1) != 0) {
          uVar5 = uVar6 & 1;
        }
        lVar8 = uVar6 - uVar5;
        lVar7 = 0;
        lVar12 = lVar8;
        puVar13 = (undefined8 *)(param_3 + 8);
        do {
          uVar15 = *puVar13;
          lVar12 = lVar12 + -2;
          *(undefined8 *)(local_b0 + lVar7 * 4 + 2) = puVar13[2];
          *(undefined8 *)(local_b0 + lVar7 * 4) = uVar15;
          uVar15 = puVar13[-1];
          uVar16 = puVar13[1];
          *(ulong *)(local_80 + lVar7 * 2) =
               CONCAT44((int)(short)((ulong)uVar16 >> 0x20),(int)(short)((ulong)uVar15 >> 0x20));
          *(ulong *)(local_68 + lVar7 * 2) = CONCAT44((int)(short)uVar16,(int)(short)uVar15);
          *(ulong *)(local_68 + lVar7 * 2 + 6) =
               CONCAT44((int)(short)((ulong)uVar16 >> 0x10),(int)(short)((ulong)uVar15 >> 0x10));
          lVar7 = lVar7 + 1;
          puVar13 = puVar13 + 4;
        } while (lVar12 != 0);
      }
    }
    lVar7 = uVar6 - lVar8;
    psVar10 = (short *)(param_3 + lVar8 * 0x10 + 4);
    piVar9 = local_80 + lVar8;
    piVar11 = local_b0 + lVar8 * 2;
    do {
      lVar7 = lVar7 + -1;
      *(undefined8 *)piVar11 = *(undefined8 *)(psVar10 + 2);
      *piVar9 = (int)*psVar10;
      piVar9[6] = (int)psVar10[-2];
      psVar1 = psVar10 + -1;
      psVar10 = psVar10 + 8;
      piVar9[0xc] = (int)*psVar1;
      piVar9 = piVar9 + 1;
      piVar11 = piVar11 + 2;
    } while (lVar7 != 0);
  }
  if (param_4 != 0) {
    puVar14 = param_5 + param_4 * 0xe;
    do {
      FUN_015f4244(param_5[1],param_1,param_2,local_b0,*param_5,*(undefined8 *)(param_5 + 2),
                   *(undefined8 *)(param_5 + 4),*(undefined8 *)(param_5 + 6),
                   *(undefined8 *)(param_5 + 8),*(undefined8 *)(param_5 + 10),
                   *(undefined8 *)(param_5 + 0xc));
      param_5 = param_5 + 0xe;
    } while (param_5 != puVar14);
  }
  return;
}


// ==== 010561ac  FUN_010561ac  size=124

void FUN_010561ac(undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  
  if (param_2 != 0) {
    uVar1 = param_2 * 0x30 - 0x30;
    lVar2 = param_3;
    if (0x2f < uVar1) {
      uVar1 = uVar1 / 0x30 + 1;
      uVar3 = uVar1 & 0xffffffffffffffe;
      puVar4 = (undefined4 *)(param_3 + 0x3c);
      uVar5 = uVar3;
      do {
        puVar4[-0xc] = param_6;
        *puVar4 = param_6;
        uVar5 = uVar5 - 2;
        puVar4 = puVar4 + 0x18;
      } while (uVar5 != 0);
      lVar2 = param_3 + uVar3 * 0x30;
      if (uVar1 == uVar3) {
        return;
      }
    }
    do {
      *(undefined4 *)(lVar2 + 0xc) = param_6;
      lVar2 = lVar2 + 0x30;
    } while (param_3 + param_2 * 0x30 != lVar2);
  }
  return;
}


// ==== 01056228  FUN_01056228  size=20

void FUN_01056228(void)

{
  FUN_013f2274();
  return;
}


// ==== 0105623c  FUN_0105623c  size=104

void FUN_0105623c(undefined8 param_1,undefined8 param_2,long param_3,int param_4,undefined8 *param_5
                 ,long *param_6,undefined8 *param_7,undefined8 param_8)

{
  uint6 *puVar1;
  ulong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  int local_20;
  undefined8 local_1c;
  
  local_1c = *param_5;
  puVar1 = (uint6 *)(param_3 + (long)param_4 * 0x10);
  uStack_30 = *(undefined8 *)(puVar1 + 1);
  local_38 = (ulong)*puVar1 | 0x101000000000000;
  local_28 = *(undefined8 *)(param_3 + (long)param_4 * 8 + 0x68);
  local_20 = param_4;
  (**(code **)(*param_6 + 0x20))(param_6,*param_7,param_7[1],&local_38,param_8);
  return;
}


// ==== 010562a4  FUN_010562a4  size=952

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010562a4(undefined8 param_1,uint *param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  char *local_80;
  byte local_70;
  undefined7 uStack_6f;
  char cStack_68;
  undefined7 uStack_67;
  undefined4 local_60;
  uint uStack_5c;
  byte local_58;
  undefined7 uStack_57;
  char cStack_50;
  undefined4 local_4f;
  undefined1 local_4b;
  undefined2 uStack_4a;
  char *local_48;
  undefined8 uStack_40;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (param_3 < 3) {
    local_58 = 0x77;
    uStack_57 = 0x390c;
    cStack_50 = (char)param_3;
    local_4f = (undefined4)((ulong)param_3 >> 8);
    local_4b = (undefined1)((ulong)param_3 >> 0x28);
    uStack_4a = (undefined2)((ulong)param_3 >> 0x30);
    local_48 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_40 = 3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_58,
                 &DAT_0040e0d9,0);
  }
  switch(*param_2 ^ (int)*param_2 >> 0x1f) {
  case 0:
    break;
  case 1:
    FUN_014365f0(param_1);
    local_58 = 0x18;
    local_4f = 0x6c65646f;
    uStack_57 = (undefined7)s_NoLidarModel_00394a01._0_8_;
    cStack_50 = SUB81(s_NoLidarModel_00394a01._0_8_,7);
    local_4b = 0;
    FUN_0143673c(param_1,"Name","",&local_58);
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
                    /* try { // try from 01056570 to 01056577 has its CatchHandler @ 01056660 */
    pcVar10 = (char *)FUN_0068b3fc(0x30);
    uVar6 = _UNK_00411928;
    uVar5 = _DAT_00411920;
    uVar4 = s_Lidar_without_intrinsics_paramet_00379fd0._24_8_;
    uVar3 = s_Lidar_without_intrinsics_paramet_00379fd0._16_8_;
    uVar11 = s_Lidar_without_intrinsics_paramet_00379fd0._0_8_;
    local_60 = SUB84(pcVar10,0);
    uStack_5c = (uint)((ulong)pcVar10 >> 0x20);
    *(undefined8 *)(pcVar10 + 8) = s_Lidar_without_intrinsics_paramet_00379fd0._8_8_;
    *(undefined8 *)pcVar10 = uVar11;
    *(undefined8 *)(pcVar10 + 0x18) = uVar4;
    *(undefined8 *)(pcVar10 + 0x10) = uVar3;
    pcVar10[0x1f] = 't';
    pcVar10[0x20] = 'e';
    pcVar10[0x21] = 'r';
    pcVar10[0x22] = 's';
    pcVar10[0x23] = '\0';
    cStack_68 = (char)uVar6;
    uStack_67 = (undefined7)((ulong)uVar6 >> 8);
    local_70 = (byte)uVar5;
    uStack_6f = (undefined7)((ulong)uVar5 >> 8);
    FUN_0143673c(param_1,"Description","",&local_70);
    if ((local_70 & 1) != 0) {
      free((void *)CONCAT44(uStack_5c,local_60));
    }
LAB_010565d0:
    if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  FUN_014365f0(param_1);
  local_70 = 0x26;
  uStack_67 = (undefined7)s_VelodyneVlp16Linear_003862f2._8_8_;
  local_60 = CONCAT31(0x726165,SUB81(s_VelodyneVlp16Linear_003862f2._8_8_,7));
  uStack_6f = (undefined7)s_VelodyneVlp16Linear_003862f2._0_8_;
  cStack_68 = SUB81(s_VelodyneVlp16Linear_003862f2._0_8_,7);
  uStack_5c = uStack_5c & 0xffffff00;
  FUN_0143673c(param_1,"Name","",&local_70);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT44(uStack_5c,local_60));
  }
                    /* try { // try from 0105634c to 01056353 has its CatchHandler @ 01056668 */
  local_80 = (char *)FUN_0068b3fc(0x40);
  uStack_88 = _UNK_0040e6c8;
  local_90 = _DAT_0040e6c0;
  uVar8 = s__ele_offset__azi_offset__alp_sca_0037b59e._32_8_;
  uVar7 = s__ele_offset__azi_offset__alp_sca_0037b59e._24_8_;
  uVar6 = s__ele_offset__azi_offset__alp_sca_0037b59e._16_8_;
  uVar5 = s__ele_offset__azi_offset__alp_sca_0037b59e._8_8_;
  uVar4 = s__ele_offset__azi_offset__alp_sca_0037b59e._0_8_;
  uVar11 = CONCAT62(s__ele_offset__azi_offset__alp_sca_0037b59e._42_6_,
                    s__ele_offset__azi_offset__alp_sca_0037b59e._40_2_);
  uVar3 = CONCAT26(s__ele_offset__azi_offset__alp_sca_0037b59e._48_2_,
                   s__ele_offset__azi_offset__alp_sca_0037b59e._42_6_);
  *(undefined8 *)(local_80 + 0x32) = s__ele_offset__azi_offset__alp_sca_0037b59e._50_8_;
  *(undefined8 *)(local_80 + 0x2a) = uVar3;
  *(undefined8 *)(local_80 + 0x18) = uVar7;
  *(undefined8 *)(local_80 + 0x10) = uVar6;
  *(undefined8 *)(local_80 + 0x28) = uVar11;
  *(undefined8 *)(local_80 + 0x20) = uVar8;
  *(undefined8 *)(local_80 + 8) = uVar5;
  *(undefined8 *)local_80 = uVar4;
  local_80[0x3a] = '\0';
  FUN_0143673c(param_1,"Description","",&local_90);
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  local_a0 = (undefined8 *)0x0;
  uStack_98 = 0;
  pvVar9 = malloc(0x210);
  if (pvVar9 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar9 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar9;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_98 = 0x40;
      uVar11 = *(undefined8 *)(param_2 + 4);
      puVar1[1] = *(undefined8 *)(param_2 + 6);
      *puVar1 = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 8);
      puVar1[3] = *(undefined8 *)(param_2 + 10);
      puVar1[2] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0xc);
      puVar1[5] = *(undefined8 *)(param_2 + 0xe);
      puVar1[4] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x10);
      puVar1[7] = *(undefined8 *)(param_2 + 0x12);
      puVar1[6] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x14);
      puVar1[9] = *(undefined8 *)(param_2 + 0x16);
      puVar1[8] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x18);
      puVar1[0xb] = *(undefined8 *)(param_2 + 0x1a);
      puVar1[10] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x1c);
      puVar1[0xd] = *(undefined8 *)(param_2 + 0x1e);
      puVar1[0xc] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x20);
      puVar1[0xf] = *(undefined8 *)(param_2 + 0x22);
      puVar1[0xe] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x24);
      puVar1[0x11] = *(undefined8 *)(param_2 + 0x26);
      puVar1[0x10] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x28);
      puVar1[0x13] = *(undefined8 *)(param_2 + 0x2a);
      puVar1[0x12] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x2c);
      puVar1[0x15] = *(undefined8 *)(param_2 + 0x2e);
      puVar1[0x14] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x30);
      puVar1[0x17] = *(undefined8 *)(param_2 + 0x32);
      puVar1[0x16] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x34);
      puVar1[0x19] = *(undefined8 *)(param_2 + 0x36);
      puVar1[0x18] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x38);
      puVar1[0x1b] = *(undefined8 *)(param_2 + 0x3a);
      puVar1[0x1a] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x3c);
      puVar1[0x1d] = *(undefined8 *)(param_2 + 0x3e);
      puVar1[0x1c] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x40);
      puVar1[0x1f] = *(undefined8 *)(param_2 + 0x42);
      puVar1[0x1e] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x44);
      puVar1[0x21] = *(undefined8 *)(param_2 + 0x46);
      puVar1[0x20] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x48);
      puVar1[0x23] = *(undefined8 *)(param_2 + 0x4a);
      puVar1[0x22] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x4c);
      puVar1[0x25] = *(undefined8 *)(param_2 + 0x4e);
      puVar1[0x24] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x50);
      puVar1[0x27] = *(undefined8 *)(param_2 + 0x52);
      puVar1[0x26] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x54);
      puVar1[0x29] = *(undefined8 *)(param_2 + 0x56);
      puVar1[0x28] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x58);
      puVar1[0x2b] = *(undefined8 *)(param_2 + 0x5a);
      puVar1[0x2a] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x5c);
      puVar1[0x2d] = *(undefined8 *)(param_2 + 0x5e);
      puVar1[0x2c] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x60);
      puVar1[0x2f] = *(undefined8 *)(param_2 + 0x62);
      puVar1[0x2e] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 100);
      puVar1[0x31] = *(undefined8 *)(param_2 + 0x66);
      puVar1[0x30] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x68);
      puVar1[0x33] = *(undefined8 *)(param_2 + 0x6a);
      puVar1[0x32] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x6c);
      puVar1[0x35] = *(undefined8 *)(param_2 + 0x6e);
      puVar1[0x34] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x70);
      puVar1[0x37] = *(undefined8 *)(param_2 + 0x72);
      puVar1[0x36] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x74);
      puVar1[0x39] = *(undefined8 *)(param_2 + 0x76);
      puVar1[0x38] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x78);
      puVar1[0x3b] = *(undefined8 *)(param_2 + 0x7a);
      puVar1[0x3a] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x7c);
      puVar1[0x3d] = *(undefined8 *)(param_2 + 0x7e);
      puVar1[0x3c] = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x80);
      puVar1[0x3f] = *(undefined8 *)(param_2 + 0x82);
      puVar1[0x3e] = uVar11;
                    /* try { // try from 010564d8 to 010564e3 has its CatchHandler @ 0105665c */
      local_a0 = puVar1;
      FUN_01410880(&local_58,&local_a0);
      FUN_01436614(param_1,"Params","",&local_58);
      FUN_0147da84(&local_58);
      if (local_a0 != (undefined8 *)0x0) {
        free((void *)local_a0[-1]);
      }
      goto LAB_010565d0;
    }
  }
  uVar11 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0105663c to 01056653 has its CatchHandler @ 01056670 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar11,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 01056694  FUN_01056694  size=444

void FUN_01056694(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  char *local_68;
  long lStack_60;
  char *local_58;
  undefined8 uStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_3 < 3) {
    local_68 = "version";
    local_58 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_50 = 3;
    lStack_60 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_68,
                 &DAT_0040e0d9,0);
  }
  FUN_014365f0(param_1);
                    /* try { // try from 010566cc to 0105673f has its CatchHandler @ 0105685c */
  FUN_01911874(local_80,param_2);
  FUN_0143673c(param_1,"Label","",local_80);
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  FUN_01911874(local_98,param_2 + 0x18);
  FUN_0143673c(param_1,"SerialNumber","",local_98);
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
  FUN_01911874(local_b0,param_2 + 0x30);
  FUN_0143673c(param_1,"RefcamSerialNumber","",local_b0);
  if ((local_b0[0] & 1) != 0) {
    free(local_a0);
  }
                    /* try { // try from 0105676c to 01056773 has its CatchHandler @ 01056858 */
  FUN_013fcba4(&local_68,param_2 + 0x260);
  FUN_014366a8(param_1,"T_Device_Lidar","",&local_68);
  FUN_0147da84(&local_68);
                    /* try { // try from 01056798 to 0105679f has its CatchHandler @ 01056854 */
  FUN_013fcba4(&local_68,param_2 + 0x2a0);
  FUN_014366a8(param_1,"T_Refcam_Lidar","",&local_68);
  FUN_0147da84(&local_68);
                    /* try { // try from 010567c4 to 010567cf has its CatchHandler @ 01056850 */
  FUN_010562a4(&local_68,param_2 + 0x50,param_3);
  FUN_014366a8(param_1,"Model","",&local_68);
  FUN_0147da84(&local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01056870  FUN_01056870  size=1588

void FUN_01056870(uint *param_1)

{
  uint *puVar1;
  ulong uVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  undefined7 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined1 uVar11;
  undefined3 uVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 in_x4;
  undefined8 in_x5;
  ulong uVar15;
  char *pcVar16;
  char *pcVar17;
  ulong uVar18;
  byte local_370;
  undefined8 local_36f;
  undefined1 local_367;
  void *local_360;
  byte local_358;
  undefined8 local_357;
  undefined1 local_34f;
  void *local_348;
  undefined8 *local_340;
  long local_338;
  byte local_330;
  char local_32f;
  ulong local_328;
  long *local_320;
  byte local_318 [16];
  void *local_308;
  char local_300;
  undefined1 local_2f8 [8];
  long *local_2f0;
  void *local_2e8;
  byte local_2e0 [8];
  long *local_2d8;
  void *local_2d0;
  char local_2c8;
  uint local_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  char cStack_2b4;
  char cStack_2b3;
  undefined2 uStack_2b2;
  undefined4 uStack_2b0;
  uint uStack_2ac;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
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
  undefined7 local_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  byte local_98;
  undefined6 uStack_97;
  undefined1 uStack_91;
  undefined7 uStack_90;
  void *local_88;
  char local_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  FUN_01435a38(local_2e0);
  if (local_2c8 == '\x02') {
                    /* try { // try from 010568b4 to 010568bf has its CatchHandler @ 01056fd0 */
    FUN_01911874(&local_2c0,local_2e0);
    *(undefined1 *)(param_1 + 0x84) = 2;
    *(ulong *)(param_1 + 4) = CONCAT44(uStack_2ac,uStack_2b0);
    *(ulong *)(param_1 + 2) =
         CONCAT26(uStack_2b2,CONCAT15(cStack_2b3,CONCAT14(cStack_2b4,uStack_2b8)));
    *(ulong *)param_1 = CONCAT44(uStack_2bc,local_2c0);
joined_r0x01056e44:
    if (local_2c8 == '\x02') goto LAB_01056e48;
LAB_01056de8:
    if (((local_2c8 == '\x01') && (local_2d8 != (long *)0x0)) &&
       (lVar14 = FUN_0192a880(0xffffffffffffffff,local_2d8 + 1), lVar14 == 0)) {
      (**(code **)(*local_2d8 + 0x10))(local_2d8);
      FUN_01910a4c(local_2d8);
    }
  }
  else {
    if (local_2c8 != '\x01') {
                    /* try { // try from 01056e94 to 01056e97 has its CatchHandler @ 01056f44 */
      FUN_00c5c824();
LAB_01056e98:
                    /* try { // try from 01056e98 to 01056e9b has its CatchHandler @ 01056f74 */
      FUN_00c5c824();
LAB_01056e9c:
                    /* try { // try from 01056e9c to 01056e9f has its CatchHandler @ 01056f14 */
      FUN_00c5c824();
      goto LAB_01056ea0;
    }
    local_2f0 = local_2d8;
    if (local_2d8 != (long *)0x0) {
      FUN_0192a820(1,local_2d8 + 1);
    }
    local_2e8 = local_2d0;
    FUN_01435e40(local_318,local_2f8,"Name","");
    if (local_300 == '\x02') {
                    /* try { // try from 01056934 to 0105693f has its CatchHandler @ 01056f70 */
      FUN_01911874(&local_2c0,local_318);
      *(undefined1 *)(param_1 + 0x84) = 2;
      *(ulong *)(param_1 + 4) = CONCAT44(uStack_2ac,uStack_2b0);
      *(ulong *)(param_1 + 2) =
           CONCAT26(uStack_2b2,CONCAT15(cStack_2b3,CONCAT14(cStack_2b4,uStack_2b8)));
      *(ulong *)param_1 = CONCAT44(uStack_2bc,local_2c0);
    }
    else {
      if (local_300 != '\x01') goto LAB_01056e98;
                    /* try { // try from 01056964 to 0105696f has its CatchHandler @ 01056f74 */
      FUN_01911874(&local_330,local_318);
      uVar15 = (ulong)(local_330 >> 1);
      uVar2 = uVar15;
      if ((local_330 & 1) != 0) {
        uVar2 = local_328;
      }
      uStack_2b8._1_3_ = (undefined3)s_VelodyneVlp16Linear_003862f2._8_8_;
      cStack_2b4 = SUB81(s_VelodyneVlp16Linear_003862f2._8_8_,3);
      cStack_2b3 = SUB81(s_VelodyneVlp16Linear_003862f2._8_8_,4);
      uStack_2b2 = SUB82(s_VelodyneVlp16Linear_003862f2._8_8_,5);
      uStack_2b0 = CONCAT31(0x726165,SUB81(s_VelodyneVlp16Linear_003862f2._8_8_,7));
      local_2c0._1_3_ = (undefined3)s_VelodyneVlp16Linear_003862f2._0_8_;
      local_2c0 = CONCAT31(local_2c0._1_3_,0x26);
      uStack_2bc = SUB84(s_VelodyneVlp16Linear_003862f2._0_8_,3);
      uStack_2b8._0_1_ = SUB81(s_VelodyneVlp16Linear_003862f2._0_8_,7);
      uStack_2ac = uStack_2ac & 0xffffff00;
      if (uVar2 == 0x13) {
        if ((local_330 & 1) == 0) {
          if (local_32f == 'V') {
            pcVar16 = (char *)((ulong)&local_330 | 2);
            pcVar17 = (char *)((ulong)&local_2c0 | 2);
            uVar18 = uVar15;
            do {
              uVar18 = uVar18 - 1;
              if (uVar18 == 0) goto LAB_01056b34;
              cVar4 = *pcVar17;
              cVar5 = *pcVar16;
              pcVar16 = pcVar16 + 1;
              pcVar17 = pcVar17 + 1;
            } while (cVar5 == cVar4);
          }
          goto LAB_01056a2c;
        }
        if ((*local_320 != s_VelodyneVlp16Linear_003862f2._0_8_ ||
            local_320[1] != s_VelodyneVlp16Linear_003862f2._8_8_) ||
            *(long *)((long)local_320 + 0xb) !=
            CONCAT44(uStack_2b0,SUB84(s_VelodyneVlp16Linear_003862f2._8_8_,3))) goto LAB_01056a2c;
LAB_01056b34:
                    /* try { // try from 01056b34 to 01056b4f has its CatchHandler @ 01056f3c */
        FUN_014111d0(&local_98,local_2f8,"Params","",0xffffffff);
        if (local_80 == '\x02') {
                    /* try { // try from 01056b5c to 01056b67 has its CatchHandler @ 01056f10 */
          FUN_01911874(&local_2c0,&local_98);
          *(undefined1 *)(param_1 + 0x84) = 2;
          *(ulong *)(param_1 + 4) = CONCAT44(uStack_2ac,uStack_2b0);
          *(ulong *)(param_1 + 2) =
               CONCAT26(uStack_2b2,CONCAT15(cStack_2b3,CONCAT14(cStack_2b4,uStack_2b8)));
          *(ulong *)param_1 = CONCAT44(uStack_2bc,local_2c0);
        }
        else {
          if (local_80 != '\x01') goto LAB_01056e9c;
                    /* try { // try from 01056be8 to 01056bf3 has its CatchHandler @ 01056f14 */
          FUN_00ab305c(&local_340,&local_98);
          if (local_338 == 0x40) {
            uStack_2a8 = local_340[1];
            uStack_298 = local_340[3];
            uStack_2a0 = local_340[2];
            uStack_288 = local_340[5];
            local_290 = local_340[4];
            uStack_278 = local_340[7];
            uStack_280 = local_340[6];
            uStack_268 = local_340[9];
            local_270 = local_340[8];
            uStack_258 = local_340[0xb];
            uStack_260 = local_340[10];
            uStack_248 = local_340[0xd];
            local_250 = local_340[0xc];
            uStack_238 = local_340[0xf];
            uStack_240 = local_340[0xe];
            uStack_228 = local_340[0x11];
            local_230 = local_340[0x10];
            uStack_218 = local_340[0x13];
            uStack_220 = local_340[0x12];
            uStack_208 = local_340[0x15];
            local_210 = local_340[0x14];
            uStack_1f8 = local_340[0x17];
            uStack_200 = local_340[0x16];
            uStack_1e8 = local_340[0x19];
            local_1f0 = local_340[0x18];
            uStack_1d8 = local_340[0x1b];
            uStack_1e0 = local_340[0x1a];
            uStack_1c8 = local_340[0x1d];
            local_1d0 = local_340[0x1c];
            uStack_1b8 = local_340[0x1f];
            uStack_1c0 = local_340[0x1e];
            uStack_1a8 = local_340[0x21];
            local_1b0 = local_340[0x20];
            uStack_198 = local_340[0x23];
            uStack_1a0 = local_340[0x22];
            uStack_188 = local_340[0x25];
            local_190 = local_340[0x24];
            uStack_178 = local_340[0x27];
            uStack_180 = local_340[0x26];
            uStack_168 = local_340[0x29];
            local_170 = local_340[0x28];
            uStack_158 = local_340[0x2b];
            uStack_160 = local_340[0x2a];
            uStack_148 = local_340[0x2d];
            local_150 = local_340[0x2c];
            uStack_140 = local_340[0x2e];
            uStack_138 = local_340[0x2f];
            uStack_128 = local_340[0x31];
            local_130 = local_340[0x30];
            uStack_118 = local_340[0x33];
            uStack_120 = local_340[0x32];
            uStack_108 = local_340[0x35];
            local_110 = local_340[0x34];
            uStack_f8 = local_340[0x37];
            uStack_100 = local_340[0x36];
            uStack_e8 = local_340[0x39];
            local_f0 = local_340[0x38];
            uStack_d8 = local_340[0x3b];
            uStack_e0 = local_340[0x3a];
            uStack_c8 = local_340[0x3d];
            local_d0 = local_340[0x3c];
            uStack_b8 = local_340[0x3f];
            uStack_c0 = local_340[0x3e];
            local_2c0 = 0;
            uStack_2b0 = (undefined4)*local_340;
            uStack_2ac = (uint)((ulong)*local_340 >> 0x20);
            local_a8 = SUB87(param_1 + 4,0);
            uStack_a1 = (undefined1)((ulong)(param_1 + 4) >> 0x38);
                    /* try { // try from 01056c98 to 01056cb3 has its CatchHandler @ 01056f0c */
            FUN_00f9b0d0(0,0,&local_a8,&uStack_2b0,in_x4,in_x5,0,0);
            *(undefined1 *)(param_1 + 0x84) = 1;
            uVar3 = local_2c0 ^ (int)local_2c0 >> 0x1f;
            *param_1 = uVar3;
                    /* try { // try from 01056cc8 to 01056cdb has its CatchHandler @ 01056ea4 */
            FUN_00f50ce0(local_2c0,uVar3,&local_a8,&uStack_2b0,in_x4,in_x5,0,0);
          }
          else {
            local_358 = 0x10;
            local_357 = 0x6f646f74206f6f42;
            local_34f = 0;
                    /* try { // try from 01056d00 to 01056d0b has its CatchHandler @ 01056ea8 */
            FUN_014ca77c(&local_2c0,&local_358);
            uVar13 = uStack_2b8;
            local_a8 = CONCAT43(uStack_2bc,local_2c0._1_3_);
            uVar11 = (undefined1)local_2c0;
            local_2c0 = 0;
            uStack_2bc = 0;
            uVar8 = CONCAT26(uStack_2b2,CONCAT15(cStack_2b3,CONCAT14(cStack_2b4,uStack_2b8)));
            uVar9 = CONCAT44(uStack_2ac,uStack_2b0);
            *(undefined1 *)param_1 = uVar11;
            uStack_2b8 = 0;
            cStack_2b4 = '\0';
            cStack_2b3 = '\0';
            uStack_2b2 = 0;
            uStack_2b0 = 0;
            uStack_2ac = 0;
            uStack_a1 = (undefined1)uVar13;
            uStack_a0 = (undefined7)((ulong)uVar8 >> 8);
            *(undefined8 *)(param_1 + 2) = uVar8;
            *(undefined8 *)(param_1 + 4) = uVar9;
            *(undefined1 *)(param_1 + 0x84) = 2;
            *(ulong *)((long)param_1 + 1) = CONCAT17(uStack_a1,local_a8);
            if ((local_358 & 1) != 0) {
              free(local_348);
            }
          }
          if (local_340 != (undefined8 *)0x0) {
            free((void *)local_340[-1]);
          }
        }
        if (local_80 == '\x02') {
          if ((local_98 & 1) == 0) goto LAB_01056d90;
          goto LAB_01056b2c;
        }
        if ((local_80 == '\x01') &&
           (lVar14 = CONCAT17(uStack_91,CONCAT61(uStack_97,local_98)), lVar14 != 0)) {
          free(*(void **)(lVar14 + -8));
        }
      }
      else {
LAB_01056a2c:
        cStack_2b4 = 'l';
        local_2c0._1_3_ = (undefined3)s_NoLidarModel_00394a01._0_8_;
        local_2c0._0_1_ = 0x18;
        uStack_2bc = SUB84(s_NoLidarModel_00394a01._0_8_,3);
        uStack_2b8._0_1_ = SUB81(s_NoLidarModel_00394a01._0_8_,7);
        uStack_2b8 = CONCAT31(0x65646f,(char)uStack_2b8);
        cStack_2b3 = '\0';
        if (uVar2 == 0xc) {
          if ((local_330 & 1) == 0) {
            if (local_32f == 'N') {
              pcVar16 = (char *)((ulong)&local_330 | 2);
              pcVar17 = (char *)((ulong)&local_2c0 | 2);
              do {
                uVar15 = uVar15 - 1;
                if (uVar15 == 0) goto LAB_01056b84;
                cVar4 = *pcVar17;
                cVar5 = *pcVar16;
                pcVar16 = pcVar16 + 1;
                pcVar17 = pcVar17 + 1;
              } while (cVar5 == cVar4);
            }
          }
          else if (*local_320 == s_NoLidarModel_00394a01._0_8_ && (int)local_320[1] == 0x6c65646f) {
LAB_01056b84:
            puVar1 = param_1 + 4;
            local_2c0 = 1;
            local_98 = (byte)puVar1;
            uStack_97 = (undefined6)((ulong)puVar1 >> 8);
            uStack_91 = (undefined1)((ulong)puVar1 >> 0x38);
                    /* try { // try from 01056b9c to 01056bb7 has its CatchHandler @ 01056f38 */
            FUN_00f9b0d0(1,1,&local_98,&uStack_2b0,in_x4,in_x5,0,0);
            *(undefined1 *)(param_1 + 0x84) = 1;
            uVar3 = local_2c0 ^ (int)local_2c0 >> 0x1f;
            *param_1 = uVar3;
                    /* try { // try from 01056bc8 to 01056bdb has its CatchHandler @ 01056f34 */
            FUN_00f50ce0(local_2c0,uVar3,&local_98,&uStack_2b0,in_x4,in_x5,0,0);
            goto LAB_01056d90;
          }
        }
        local_370 = 0x10;
        local_36f = 0x6f646f74206f6f42;
        local_367 = 0;
                    /* try { // try from 01056ae0 to 01056aeb has its CatchHandler @ 01056f48 */
        FUN_014ca77c(&local_2c0,&local_370);
        uVar13 = uStack_2b8;
        uVar12 = local_2c0._1_3_;
        uVar11 = (undefined1)local_2c0;
        uVar7 = CONCAT43(uStack_2bc,local_2c0._1_3_);
        local_2c0 = 0;
        uStack_2bc = 0;
        local_98 = (byte)uVar12;
        uStack_97 = (undefined6)((uint7)uVar7 >> 8);
        uVar8 = CONCAT26(uStack_2b2,CONCAT15(cStack_2b3,CONCAT14(cStack_2b4,uStack_2b8)));
        uVar9 = CONCAT44(uStack_2ac,uStack_2b0);
        *(undefined1 *)param_1 = uVar11;
        uStack_2b8 = 0;
        cStack_2b4 = '\0';
        cStack_2b3 = '\0';
        uStack_2b2 = 0;
        uStack_2b0 = 0;
        uStack_2ac = 0;
        uStack_91 = (undefined1)uVar13;
        uStack_90 = (undefined7)((ulong)uVar8 >> 8);
        *(undefined8 *)(param_1 + 2) = uVar8;
        *(undefined8 *)(param_1 + 4) = uVar9;
        *(undefined1 *)(param_1 + 0x84) = 2;
        *(ulong *)((long)param_1 + 1) = CONCAT17(uStack_91,CONCAT61(uStack_97,local_98));
        local_88 = local_360;
        if ((local_370 & 1) != 0) {
LAB_01056b2c:
          free(local_88);
        }
      }
LAB_01056d90:
      if ((local_330 & 1) != 0) {
        free(local_320);
      }
    }
    if (((local_300 == '\x02') || (local_300 == '\x01')) && ((local_318[0] & 1) != 0)) {
      free(local_308);
    }
    plVar10 = local_2f0;
    if ((local_2f0 != (long *)0x0) &&
       (lVar14 = FUN_0192a880(0xffffffffffffffff,local_2f0 + 1), lVar14 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
      goto joined_r0x01056e44;
    }
    if (local_2c8 != '\x02') goto LAB_01056de8;
LAB_01056e48:
    if ((local_2e0[0] & 1) != 0) {
      free(local_2d0);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
LAB_01056ea0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


