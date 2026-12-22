// module-slam part 238 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016b4128  FUN_016b4128  [none]
//   016b41b8  FUN_016b41b8  [none]
//   016b4270  FUN_016b4270  [none]
//   016b4298  FUN_016b4298  [none]
//   016b42a8  FUN_016b42a8  [none]
//   016b43e8  FUN_016b43e8  [none]
//   016b47e0  FUN_016b47e0  [none]
//   016b4a10  FUN_016b4a10  [none]
//   016b4d1c  FUN_016b4d1c  [none]
//   016b4d64  FUN_016b4d64  [none]
//   016b4e98  FUN_016b4e98  [none]
//   016b4f28  FUN_016b4f28  [none]
//   016b4fe0  FUN_016b4fe0  [none]
//   016b5008  FUN_016b5008  [none]
//   016b5164  FUN_016b5164  [none]
//   016b5224  FUN_016b5224  [none]
//   016b5558  FUN_016b5558  [none]
//   016b5844  FUN_016b5844  [none]
//   016b5af4  FUN_016b5af4  [none]
//   016b5b7c  FUN_016b5b7c  [none]
//   016b5c14  FUN_016b5c14  [none]
//   016b5dbc  FUN_016b5dbc  [none]
//   016b5dc4  FUN_016b5dc4  [none]
//   016b5dd8  FUN_016b5dd8  [none]
//   016b5e68  FUN_016b5e68  [none]
//   016b5f14  FUN_016b5f14  [none]
//   016b5fcc  FUN_016b5fcc  [none]
//   016b5ff4  FUN_016b5ff4  [none]
//   016b6004  FUN_016b6004  [none]
//   016b6144  FUN_016b6144  [none]
//   016b62b4  FUN_016b62b4  [none]
//   016b6314  FUN_016b6314  [none]
//   016b64bc  FUN_016b64bc  [none]
//   016b64d0  FUN_016b64d0  [none]
//   016b6560  FUN_016b6560  [none]
//   016b65fc  FUN_016b65fc  [none]
//   016b66b4  FUN_016b66b4  [none]
//   016b66dc  FUN_016b66dc  [none]
//   016b66ec  FUN_016b66ec  [none]
//   016b682c  FUN_016b682c  [none]
//   016b6864  FUN_016b6864  [none]
//   016b6d58  FUN_016b6d58  [none]
//   016b6f0c  FUN_016b6f0c  [none]
//   016b7038  FUN_016b7038  [none]
//   016b73e8  FUN_016b73e8  [none]
//   016b7430  FUN_016b7430  [none]
//   016b78a8  FUN_016b78a8  [none]
//   016b7b5c  FUN_016b7b5c  [none]
//   016b7eb0  FUN_016b7eb0  [none]
//   016b7f30  FUN_016b7f30  [none]
//   016b7fc8  FUN_016b7fc8  [none]
//   016b8170  FUN_016b8170  [none]
//   016b8178  FUN_016b8178  [none]
//   016b8180  FUN_016b8180  [none]
//   016b8194  FUN_016b8194  [none]
//   016b8224  FUN_016b8224  [none]
//   016b82f8  FUN_016b82f8  [none]
//   016b83b4  FUN_016b83b4  [none]
//   016b846c  FUN_016b846c  [none]
//   016b8494  FUN_016b8494  [none]
//   016b84a4  FUN_016b84a4  [none]
//   016b85e4  FUN_016b85e4  [none]
//   016b8778  FUN_016b8778  [none]
//   016b87f0  FUN_016b87f0  [none]
//   016b8998  FUN_016b8998  [none]
//   016b89ac  FUN_016b89ac  [none]
//   016b8a3c  FUN_016b8a3c  [none]
//   016b8ae8  FUN_016b8ae8  [none]
//   016b8ba8  FUN_016b8ba8  [none]
//   016b8bb4  FUN_016b8bb4  [none]
//   016b8c6c  FUN_016b8c6c  [none]
//   016b8c94  FUN_016b8c94  [none]
//   016b8ca4  FUN_016b8ca4  [none]
//   016b8de4  FUN_016b8de4  [none]
//   016b8e2c  FUN_016b8e2c  [none]
//   016b9518  FUN_016b9518  [none]
//   016b96e4  FUN_016b96e4  [none]
//   016b98a4  FUN_016b98a4  [none]
//   016b9da0  FUN_016b9da0  [none]
//   016b9e10  FUN_016b9e10  [none]
//   016ba3cc  FUN_016ba3cc  [none]
//   016ba6c0  FUN_016ba6c0  [none]
//   016baaac  FUN_016baaac  [none]
//   016bab78  FUN_016bab78  [none]
//   016babd0  FUN_016babd0  [none]
//   016bad00  FUN_016bad00  [none]
//   016bad90  FUN_016bad90  [none]
//   016bae48  FUN_016bae48  [none]
//   016bae70  FUN_016bae70  [none]
//   016bae80  FUN_016bae80  [none]
//   016baf28  FUN_016baf28  [none]
//   016bb1d0  FUN_016bb1d0  [none]
//   016bb2c4  FUN_016bb2c4  [none]
//   016bb32c  FUN_016bb32c  [none]
//   016bb3c4  FUN_016bb3c4  [none]
//   016bb4ec  FUN_016bb4ec  [none]
//   016bb4f4  FUN_016bb4f4  [none]
//   016bb508  FUN_016bb508  [none]
//   016bb598  FUN_016bb598  [none]
//   016bb63c  FUN_016bb63c  [none]
//   016bb6f4  FUN_016bb6f4  [none]
//   016bb700  FUN_016bb700  [none]
//   016bb820  FUN_016bb820  [none]
//   016bb8dc  FUN_016bb8dc  [none]
//   016bb94c  FUN_016bb94c  [none]
//   016bba4c  FUN_016bba4c  [none]
//   016bbbb0  FUN_016bbbb0  [none]
//   016bbc10  FUN_016bbc10  [none]
//   016bbd38  FUN_016bbd38  [none]
//   016bbd4c  FUN_016bbd4c  [none]
//   016bbddc  FUN_016bbddc  [none]
//   016bbe70  FUN_016bbe70  [none]
//   016bbf2c  FUN_016bbf2c  [none]
//   016bbf38  FUN_016bbf38  [none]
//   016bc058  FUN_016bc058  [none]
//   016bc114  FUN_016bc114  [none]
//   016bc180  FUN_016bc180  [none]
//   016bc280  FUN_016bc280  [none]
//   016bc2b0  FUN_016bc2b0  [none]
//   016bc43c  FUN_016bc43c  [none]
//   016bc680  FUN_016bc680  [none]
//   016bc6c0  FUN_016bc6c0  [none]

// ==== 016b4128  FUN_016b4128  size=116

void FUN_016b4128(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016b4148 to 016b414f has its CatchHandler @ 016b419c */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016b41b8  FUN_016b41b8  size=184

undefined8 FUN_016b41b8(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016b43e8(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016b4270  FUN_016b4270  size=40

void FUN_016b4270(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016b43e8(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 016b4298  FUN_016b4298  size=16

void FUN_016b4298(long param_1,undefined8 param_2)

{
  FUN_016b47e0(param_2,param_1 + 0x18);
  return;
}


// ==== 016b42a8  FUN_016b42a8  size=320

undefined8 FUN_016b42a8(long *param_1,long *param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_60 [8];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_40 [2];
  
  pfVar3 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar6 = *pfVar3;
  if ((((fVar6 < 0.0) || (fVar5 = pfVar3[1], fVar5 < 0.0)) || ((float)((short)iVar1 + -1) < fVar6))
     || ((float)((iVar1 >> 0x10) + -1) < fVar5)) {
    uVar2 = 0;
  }
  else {
    lVar4 = *param_4;
    FUN_016b47e0(local_40,param_2,param_1 + 3);
    if ((param_4 != (long *)0x0) && (lVar4 != 0)) {
      FUN_016b4a10(auStack_60,local_40,param_1 + 3,&local_58,0);
      fVar6 = 1.0 / (local_58 * local_4c - local_54 * local_50);
      *(float *)*param_4 = local_4c * fVar6;
      *(float *)(*param_4 + 4) = fVar6 * -local_54;
      *(float *)(*param_4 + param_4[2] * 4) = fVar6 * -local_50;
      *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar6 * local_58;
    }
    uVar2 = 1;
    *(undefined8 *)*param_3 = local_40[0];
  }
  return uVar2;
}


// ==== 016b43e8  FUN_016b43e8  size=1016

void FUN_016b43e8(float *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float *pfVar5;
  long lVar6;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  
  pfVar5 = (float *)*param_2;
  fVar18 = 1.0 / pfVar5[2];
  fVar16 = fVar18 * *pfVar5;
  fVar17 = fVar18 * pfVar5[1];
  fVar19 = fVar16 * fVar16;
  fVar20 = fVar17 * fVar17;
  fVar21 = fVar20 + fVar19;
  fVar15 = SQRT(fVar21);
  fVar7 = atanf(fVar15);
  fVar13 = fVar7 * fVar7;
  fVar24 = fVar13 * fVar13;
  fVar8 = 1.0;
  if (1.1920929e-07 <= fVar15) {
    fVar8 = fVar7 / fVar15;
  }
  fVar23 = fVar13 * fVar24;
  fVar22 = fVar13 * fVar23;
  fVar14 = fVar13 * fVar22;
  fVar26 = param_3[9];
  fVar27 = param_3[10];
  fVar12 = fVar13 * fVar14;
  fVar29 = fVar8 * (fVar12 + param_3[8] *
                             (fVar14 + param_3[7] *
                                       (fVar22 + param_3[6] *
                                                 (fVar23 + param_3[5] *
                                                           (fVar24 + param_3[4] *
                                                                     (fVar13 + param_3[3] * 1.0)))))
                   );
  fVar10 = fVar17 * fVar29;
  fVar11 = fVar16 * fVar29;
  fVar9 = fVar11 + fVar11 * fVar10 * fVar10;
  fVar7 = fVar11 + fVar26 * fVar10 * fVar27;
  fVar7 = fVar7 + fVar7;
  fVar25 = fVar11 + fVar9 + fVar26 * fVar11 * fVar7;
  fVar7 = fVar10 + fVar7 + fVar10 * fVar9 * fVar27;
  if ((param_4 != (long *)0x0) || (param_5 != (long *)0x0)) {
    fVar30 = fVar26 + fVar10 * fVar11 * fVar27;
    fVar30 = fVar30 + fVar30;
    fVar28 = fVar10 + fVar10 + fVar27 * (fVar11 * 6.0 + fVar26 * 1.0);
    fVar26 = fVar11 + fVar11 + fVar26 * (fVar10 * 6.0 + fVar27 * 1.0);
    if (param_4 != (long *)0x0) {
      if (fVar15 == 0.0) {
        fVar20 = 0.0;
        fVar15 = 1.0;
        fVar19 = 0.0;
        fVar21 = 1.0;
      }
      else {
        fVar29 = fVar29 / fVar21;
        fVar15 = (fVar12 + param_3[8] * 13.0 *
                           (fVar14 + param_3[7] * 11.0 *
                                     (fVar22 + param_3[6] * 9.0 *
                                               (fVar23 + param_3[5] * 7.0 *
                                                         (fVar24 + param_3[4] * 5.0 *
                                                                   (fVar13 + param_3[3] * 3.0 * 1.0)
                                                         ))))) / (fVar21 + fVar21 * fVar21);
        fVar27 = (fVar15 - fVar29) * fVar16 * fVar17;
        fVar21 = fVar19 + fVar29 * fVar20 * fVar15;
        fVar20 = fVar20 + fVar29 * fVar19 * fVar15;
        fVar15 = fVar28 + fVar20 * fVar30 * fVar27;
        fVar20 = fVar30 + fVar20 * fVar26 * fVar27;
        fVar19 = fVar28 + fVar27 * fVar30 * fVar21;
        fVar21 = fVar26 + fVar21 * fVar30 * fVar27;
      }
      pfVar5 = (float *)*param_4;
      lVar6 = param_4[2];
      fVar18 = fVar18 * *param_3;
      *pfVar5 = fVar18 * fVar15;
      pfVar5[1] = fVar18 * fVar20;
      pfVar5[lVar6] = fVar18 * fVar19;
      (pfVar5 + lVar6)[1] = fVar18 * fVar21;
      pfVar5 = (float *)*param_4;
      lVar6 = param_4[2];
      pfVar5[lVar6 * 2] = fVar17 * -pfVar5[lVar6] - *pfVar5 * fVar16;
      (pfVar5 + lVar6 * 2)[1] = fVar17 * -(pfVar5 + lVar6)[1] - pfVar5[1] * fVar16;
    }
    uVar3 = DAT_00418018;
    if (param_5 != (long *)0x0) {
      pfVar5 = (float *)*param_5;
      *pfVar5 = fVar25;
      pfVar5[1] = fVar7;
      uVar4 = DAT_00418ae8;
      lVar6 = param_5[3];
      puVar1 = (undefined8 *)(*param_5 + lVar6 * 4);
      *puVar1 = uVar3;
      *(undefined8 *)((long)puVar1 + lVar6 * 4) = uVar4;
      fVar8 = fVar8 * *param_3;
      fVar18 = fVar8 * fVar28 + fVar16 * fVar8 * fVar30 * fVar17;
      fVar16 = fVar16 + fVar8 * fVar30 * fVar17 * fVar8 * fVar26;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0xc);
      *pfVar5 = fVar18 * fVar13;
      pfVar5[1] = fVar16 * fVar13;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x10);
      *pfVar5 = fVar18 * fVar24;
      pfVar5[1] = fVar16 * fVar24;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x14);
      *pfVar5 = fVar18 * fVar23;
      pfVar5[1] = fVar16 * fVar23;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x18);
      *pfVar5 = fVar18 * fVar22;
      pfVar5[1] = fVar16 * fVar22;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x1c);
      *pfVar5 = fVar18 * fVar14;
      pfVar5[1] = fVar16 * fVar14;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x20);
      *pfVar5 = fVar18 * fVar12;
      pfVar5[1] = fVar16 * fVar12;
      lVar6 = param_5[3];
      fVar8 = *param_3 + *param_3;
      fVar18 = fVar8 * fVar11;
      pfVar5 = (float *)(*param_5 + lVar6 * 0x24);
      fVar8 = fVar8 * fVar10;
      *pfVar5 = fVar11 * fVar18;
      pfVar5[1] = fVar8 * fVar11;
      pfVar5[lVar6] = fVar18 * fVar10;
      (pfVar5 + lVar6)[1] = fVar8 * fVar10;
      fVar8 = *param_3;
      *(float *)(*param_5 + param_5[3] * 0x24) =
           fVar9 * fVar8 + *(float *)(*param_5 + param_5[3] * 0x24);
      uVar2 = param_5[3] * 0x28 | 4;
      *(float *)(*param_5 + uVar2) = fVar9 * fVar8 + *(float *)(*param_5 + uVar2);
    }
  }
  fVar8 = *param_3;
  fVar18 = param_3[2];
  *param_1 = fVar8 + fVar25 * param_3[1];
  param_1[1] = fVar8 + fVar7 * fVar18;
  return;
}


// ==== 016b47e0  FUN_016b47e0  size=560

void FUN_016b47e0(undefined8 *param_1,undefined8 *param_2,float *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  undefined8 uVar17;
  float fVar18;
  
  uVar3 = NEON_fmov(0x40c00000,4);
  uVar4 = NEON_fmov(0x3f800000,4);
  uVar2 = *(undefined8 *)(param_3 + 9);
  iVar1 = 0x31;
  uVar5 = NEON_rev64(uVar2,4);
  fVar6 = ((float)*(undefined8 *)*param_2 - (float)*(undefined8 *)(param_3 + 1)) / *param_3;
  fVar7 = ((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
          (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20)) / *param_3;
  fVar13 = fVar6;
  fVar14 = fVar7;
  do {
    fVar11 = (float)uVar2;
    fVar12 = (float)((ulong)uVar2 >> 0x20);
    fVar8 = fVar13 * fVar13 + fVar14 * fVar14;
    uVar17 = NEON_rev64(CONCAT44((float)((ulong)uVar4 >> 0x20) +
                                 fVar12 * fVar14 * (float)((ulong)uVar3 >> 0x20),
                                 (float)uVar4 + fVar11 * fVar13 * (float)uVar3),4);
    fVar10 = fVar11 * fVar13 + fVar12 * fVar14;
    fVar16 = (float)uVar17 + fVar11 * (fVar13 + fVar13);
    fVar18 = (float)((ulong)uVar17 >> 0x20) + fVar12 * (fVar14 + fVar14);
    fVar10 = fVar10 + fVar10;
    fVar15 = (float)uVar5 * fVar13 + (float)((ulong)uVar5 >> 0x20) * fVar14;
    fVar15 = fVar15 + fVar15;
    fVar9 = 1.0 / (fVar16 * fVar18 - fVar15 * fVar15);
    fVar11 = fVar6 - (fVar13 + fVar13 * fVar10 + fVar11 * fVar8);
    fVar12 = fVar7 - (fVar14 + fVar14 * fVar10 + fVar12 * fVar8);
    uVar17 = NEON_rev64(CONCAT44(fVar12,fVar11),4);
    fVar11 = (float)uVar17 * fVar9 * -fVar15 + fVar11 * fVar16 * fVar9;
    fVar12 = (float)((ulong)uVar17 >> 0x20) * fVar9 * -fVar15 + fVar12 * fVar18 * fVar9;
    fVar13 = fVar13 + fVar11;
    fVar14 = fVar14 + fVar12;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
  } while (9.9999994e-11 <= fVar11 * fVar11 + fVar12 * fVar12);
  fVar6 = SQRT(fVar13 * fVar13 + fVar14 * fVar14);
  uVar2 = 0;
  if (fVar6 != 0.0) {
    iVar1 = 0x32;
    fVar7 = fVar6;
    do {
      fVar11 = fVar7 * fVar7;
      fVar8 = fVar11 * fVar11;
      fVar9 = fVar11 * fVar8;
      fVar10 = fVar11 * fVar9;
      fVar15 = fVar11 * fVar10;
      fVar12 = param_3[8] * 13.0 +
               fVar11 * fVar15 *
               (param_3[7] * 11.0 +
               fVar15 * (param_3[6] * 9.0 +
                        fVar10 * (param_3[5] * 7.0 +
                                 fVar9 * (param_3[4] * 5.0 +
                                         fVar8 * (param_3[3] * 3.0 + fVar11 * 1.0)))));
      fVar11 = fVar6 - (param_3[8] +
                       fVar11 * fVar15 *
                       (param_3[7] +
                       fVar15 * (param_3[6] +
                                fVar10 * (param_3[5] +
                                         fVar9 * (param_3[4] + fVar8 * (param_3[3] + fVar11 * 1.0)))
                                ))) * fVar7;
      if (ABS(fVar12) <= 1e-05) {
        fVar8 = 0.0001;
        if (fVar12 * fVar11 <= 0.0) {
          fVar8 = -0.0001;
        }
      }
      else {
        fVar8 = fVar11 / fVar12;
      }
      fVar7 = fVar7 + fVar8;
      if (ABS(fVar8) < 1e-05) break;
      if (1.5707964 <= ABS(fVar7)) {
        fVar7 = 1.5692255;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    fVar7 = tanf(fVar7);
    uVar2 = CONCAT44(fVar14 * (fVar7 / fVar6),fVar13 * (fVar7 / fVar6));
  }
  *param_1 = uVar2;
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  return;
}


// ==== 016b4a10  FUN_016b4a10  size=780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016b4a10(float *param_1,float *param_2,float *param_3,undefined8 *param_4,float *param_5)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  
  fVar15 = 1.0 / param_2[2];
  fVar6 = fVar15 * *param_2;
  fVar4 = fVar15 * param_2[1];
  fVar16 = fVar6 * fVar6;
  fVar17 = fVar4 * fVar4;
  fVar18 = fVar17 + fVar16;
  fVar14 = SQRT(fVar18);
  fVar5 = atanf(fVar14);
  fVar7 = fVar5 * fVar5;
  fVar21 = fVar7 * fVar7;
  fVar22 = 1.0;
  if (1.1920929e-07 <= fVar14) {
    fVar22 = fVar5 / fVar14;
  }
  fVar20 = fVar7 * fVar21;
  fVar19 = fVar7 * fVar20;
  fVar13 = fVar7 * fVar19;
  fVar12 = fVar7 * fVar13;
  fVar30 = fVar22 * (fVar12 + param_3[8] *
                              (fVar13 + param_3[7] *
                                        (fVar19 + param_3[6] *
                                                  (fVar20 + param_3[5] *
                                                            (fVar21 + param_3[4] *
                                                                      (fVar7 + param_3[3] * 1.0)))))
                    );
  fVar23 = param_3[9];
  fVar27 = param_3[10];
  fVar11 = fVar6 * fVar30;
  fVar10 = fVar4 * fVar30;
  fVar9 = fVar11 + fVar11 * fVar10 * fVar10;
  fVar5 = fVar11 + fVar23 * fVar10 * fVar27;
  fVar5 = fVar5 + fVar5;
  fVar8 = fVar11 + fVar9 + fVar23 * fVar11 * fVar5;
  fVar5 = fVar10 + fVar5 + fVar10 * fVar9 * fVar27;
  if ((param_4 != (undefined8 *)0x0) || (param_5 != (float *)0x0)) {
    fVar31 = fVar23 + fVar10 * fVar11 * fVar27;
    fVar31 = fVar31 + fVar31;
    fVar28 = fVar10 + fVar10 + fVar27 * (fVar11 * 6.0 + fVar23 * 1.0);
    fVar23 = fVar11 + fVar11 + fVar23 * (fVar10 * 6.0 + fVar27 * 1.0);
    if (param_4 != (undefined8 *)0x0) {
      fVar27 = _DAT_00416a00;
      fVar24 = _UNK_00416a04;
      fVar25 = _UNK_00416a08;
      fVar26 = _UNK_00416a0c;
      if (fVar14 != 0.0) {
        fVar30 = fVar30 / fVar18;
        fVar14 = (fVar12 + param_3[8] * 13.0 *
                           (fVar13 + param_3[7] * 11.0 *
                                     (fVar19 + param_3[6] * 9.0 *
                                               (fVar20 + param_3[5] * 7.0 *
                                                         (fVar21 + param_3[4] * 5.0 *
                                                                   (fVar7 + param_3[3] * 3.0 * 1.0))
                                               )))) / (fVar18 + fVar18 * fVar18);
        fVar18 = (fVar14 - fVar30) * fVar6 * fVar4;
        fVar24 = fVar17 + fVar30 * fVar16 * fVar14;
        fVar16 = fVar16 + fVar30 * fVar17 * fVar14;
        fVar27 = fVar28 + fVar24 * fVar31 * fVar18;
        fVar24 = fVar31 + fVar24 * fVar23 * fVar18;
        fVar25 = fVar28 + fVar18 * fVar31 * fVar16;
        fVar26 = fVar23 + fVar16 * fVar31 * fVar18;
      }
      fVar15 = fVar15 * *param_3;
      fVar27 = fVar27 * fVar15;
      fVar24 = fVar24 * fVar15;
      fVar25 = fVar25 * fVar15;
      fVar26 = fVar26 * fVar15;
      auVar29._4_4_ = fVar24;
      auVar29._0_4_ = fVar27;
      auVar29._8_4_ = fVar25;
      auVar29._12_4_ = fVar26;
      auVar1._4_4_ = fVar24;
      auVar1._0_4_ = fVar27;
      auVar1._8_4_ = fVar25;
      auVar1._12_4_ = fVar26;
      auVar29 = NEON_ext(auVar29,auVar1,8,1);
      param_4[1] = CONCAT44(fVar26,fVar25);
      *param_4 = CONCAT44(fVar24,fVar27);
      param_4[2] = CONCAT44(-auVar29._4_4_ * fVar4 - fVar24 * fVar6,
                            -auVar29._0_4_ * fVar4 - fVar27 * fVar6);
    }
    if (param_5 != (float *)0x0) {
      uVar3 = CONCAT44(_UNK_00416a0c,_UNK_00416a08);
      uVar2 = CONCAT44(_UNK_00416a04,_DAT_00416a00);
      *param_5 = fVar8;
      param_5[1] = fVar5;
      *(undefined8 *)(param_5 + 4) = uVar3;
      *(undefined8 *)(param_5 + 2) = uVar2;
      fVar22 = fVar22 * *param_3;
      fVar14 = fVar22 * fVar28 + fVar6 * fVar22 * fVar31 * fVar4;
      fVar6 = fVar6 + fVar22 * fVar31 * fVar4 * fVar22 * fVar23;
      param_5[6] = fVar14 * fVar7;
      param_5[7] = fVar6 * fVar7;
      param_5[8] = fVar14 * fVar21;
      param_5[9] = fVar6 * fVar21;
      param_5[10] = fVar14 * fVar20;
      param_5[0xb] = fVar6 * fVar20;
      param_5[0xc] = fVar14 * fVar19;
      param_5[0xd] = fVar6 * fVar19;
      param_5[0xe] = fVar14 * fVar13;
      param_5[0xf] = fVar6 * fVar13;
      param_5[0x10] = fVar14 * fVar12;
      param_5[0x11] = fVar6 * fVar12;
      fVar22 = *param_3 + *param_3;
      fVar6 = fVar22 * fVar11;
      fVar22 = fVar22 * fVar10;
      fVar7 = fVar11 * fVar6;
      fVar4 = fVar10 * fVar22;
      param_5[0x12] = fVar7;
      param_5[0x13] = fVar22 * fVar11;
      param_5[0x14] = fVar6 * fVar10;
      param_5[0x15] = fVar4;
      fVar22 = *param_3;
      param_5[0x12] = fVar7 + fVar9 * fVar22;
      param_5[0x15] = fVar9 * fVar22 + fVar4;
    }
  }
  fVar22 = *param_3;
  fVar4 = param_3[2];
  *param_1 = fVar22 + fVar8 * param_3[1];
  param_1[1] = fVar22 + fVar5 * fVar4;
  return;
}


// ==== 016b4d1c  FUN_016b4d1c  size=72

void FUN_016b4d1c(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x40);
  puVar1 = PTR_DAT_019a78b0;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar6 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar3 = *(long *)(param_2 + 0x30);
  *param_1 = plVar2;
  plVar2[5] = lVar6;
  plVar2[4] = lVar5;
  plVar2[7] = lVar4;
  plVar2[6] = lVar3;
  return;
}


// ==== 016b4d64  FUN_016b4d64  size=232

void FUN_016b4d64(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_a8;
  undefined8 uStack_a0;
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined8 local_47;
  undefined7 uStack_3f;
  undefined1 uStack_38;
  undefined4 uStack_37;
  undefined1 uStack_33;
  undefined2 uStack_32;
  undefined1 auStack_28 [8];
  
  local_48 = 0x28;
  uStack_33 = 0;
  local_47 = *(undefined8 *)PTR_s_KannalaBrandtGeneric_019a7c88;
  uStack_37 = 0x63697265;
  uStack_3f = (undefined7)*(undefined8 *)(PTR_s_KannalaBrandtGeneric_019a7c88 + 8);
  uStack_38 = (undefined1)((ulong)*(undefined8 *)(PTR_s_KannalaBrandtGeneric_019a7c88 + 8) >> 0x38);
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 016b4dd8 to 016b4de7 has its CatchHandler @ 016b4e7c */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8 = param_2 + 6;
  local_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 4;
                    /* try { // try from 016b4e00 to 016b4e17 has its CatchHandler @ 016b4e4c */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,&local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT26(uStack_32,CONCAT15(uStack_33,CONCAT41(uStack_37,uStack_38))));
  }
  return;
}


// ==== 016b4e98  FUN_016b4e98  size=116

void FUN_016b4e98(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016b4eb8 to 016b4ebf has its CatchHandler @ 016b4f0c */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016b4f28  FUN_016b4f28  size=184

undefined8 FUN_016b4f28(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016b5224(&local_38,param_2,param_1 + 4,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016b4fe0  FUN_016b4fe0  size=40

void FUN_016b4fe0(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016b5224(param_2,param_1 + 0x20,plVar1,plVar2);
  return;
}


// ==== 016b5008  FUN_016b5008  size=348

void FUN_016b5008(float *param_1,long param_2,undefined8 *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  float __x;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  
  fVar5 = ((float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x28)) /
          (float)*(undefined8 *)(param_2 + 0x20);
  fVar6 = ((float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
          (float)((ulong)*(undefined8 *)(param_2 + 0x28) >> 0x20)) /
          (float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20);
  fVar3 = SQRT(fVar5 * fVar5 + fVar6 * fVar6);
  if (fVar3 == 0.0) {
    param_1[0] = 0.0;
    param_1[1] = 0.0;
  }
  else {
    fVar5 = (1.0 / fVar3) * fVar5;
    fVar6 = (1.0 / fVar3) * fVar6;
    fVar4 = (float)*(undefined8 *)(param_2 + 0x30);
    fVar7 = 1.0 / (fVar5 + fVar5 * fVar6 * fVar6);
    __x = SQRT(fVar3);
    iVar2 = 0x31;
    do {
      fVar8 = __x * __x;
      fVar13 = fVar8 * fVar8;
      fVar14 = fVar8 * fVar13;
      fVar11 = *(float *)(param_2 + 0x3c) * 9.0 +
               fVar8 * fVar14 *
               (*(float *)(param_2 + 0x38) * 7.0 +
               fVar14 * (*(float *)(param_2 + 0x34) * 5.0 + fVar13 * (fVar4 * 3.0 + fVar8 * 1.0))) +
               0.0;
      if (ABS(fVar11) < 1.1920929e-07) {
        if (fVar11 <= 0.0) {
          fVar11 = -1.1920929e-07;
        }
        else {
          fVar11 = 1.1920929e-07;
        }
      }
      fVar9 = fVar4 * fVar8;
      fVar13 = (float)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x20) * fVar13;
      fVar10 = (float)*(undefined8 *)(param_2 + 0x38) * fVar14;
      fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 0x38) >> 0x20) * fVar8 * fVar14;
      auVar12._4_4_ = fVar13;
      auVar12._0_4_ = fVar9;
      auVar12._8_4_ = fVar10;
      auVar12._12_4_ = fVar8;
      auVar1._4_4_ = fVar13;
      auVar1._0_4_ = fVar9;
      auVar1._8_4_ = fVar10;
      auVar1._12_4_ = fVar8;
      auVar12 = NEON_ext(auVar12,auVar1,8,1);
      fVar11 = (fVar3 - __x * (fVar9 + fVar13 + auVar12._0_4_ + auVar12._4_4_ + 1.0)) / fVar11;
      __x = __x + fVar11;
    } while ((iVar2 != 0) && (iVar2 = iVar2 + -1, 1e-05 <= ABS(fVar11)));
    fVar3 = tanf(__x);
    *param_1 = fVar5 * fVar7 * fVar3;
    param_1[1] = fVar6 * fVar7 * fVar3;
  }
  param_1[2] = 1.0;
  return;
}


// ==== 016b5164  FUN_016b5164  size=192

undefined8 FUN_016b5164(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar5 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar7 = *pfVar5;
  if ((((fVar7 < 0.0) || (fVar6 = pfVar5[1], fVar6 < 0.0)) || ((float)((short)iVar2 + -1) < fVar7))
     || ((float)((iVar2 >> 0x10) + -1) < fVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_016b5558(&local_38,param_2,param_1 + 4,plVar1);
    puVar4 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar4 = local_38;
    puVar4[1] = local_34;
  }
  return uVar3;
}


// ==== 016b5224  FUN_016b5224  size=820

void FUN_016b5224(float *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  float *pfVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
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
  
  pfVar5 = (float *)*param_2;
  fVar17 = 1.0;
  fVar21 = 1.0 / pfVar5[2];
  fVar19 = fVar21 * pfVar5[1];
  fVar20 = fVar21 * *pfVar5;
  fVar22 = fVar20 + fVar20 * fVar19 * fVar19;
  fVar18 = SQRT(fVar22);
  fVar7 = atanf(fVar18);
  fVar9 = fVar7 * fVar7;
  fVar11 = fVar9 * fVar9;
  fVar8 = fVar11 * fVar9;
  fVar15 = 1.0;
  if (1.1920929e-07 <= fVar18) {
    fVar15 = fVar7 / fVar18;
  }
  fVar10 = fVar8 * fVar9;
  fVar23 = (float)*(undefined8 *)(param_3 + 4);
  fVar7 = fVar23 * fVar9;
  fVar12 = (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20) * fVar11;
  fVar13 = (float)*(undefined8 *)(param_3 + 6) * fVar8;
  fVar14 = (float)((ulong)*(undefined8 *)(param_3 + 6) >> 0x20) * fVar10;
  auVar16._4_4_ = fVar12;
  auVar16._0_4_ = fVar7;
  auVar16._8_4_ = fVar13;
  auVar16._12_4_ = fVar14;
  auVar2._4_4_ = fVar12;
  auVar2._0_4_ = fVar7;
  auVar2._8_4_ = fVar13;
  auVar2._12_4_ = fVar14;
  auVar16 = NEON_ext(auVar16,auVar2,8,1);
  fVar7 = fVar7 + fVar12 + auVar16._0_4_ + auVar16._4_4_ + 1.0;
  fVar12 = 0.0;
  if (fVar18 != 0.0) {
    fVar17 = fVar20 * (1.0 / fVar18);
    fVar13 = fVar19 * (1.0 / fVar18);
    fVar12 = 1.0 / (fVar17 + fVar17 * fVar13 * fVar13);
    fVar17 = fVar12 * fVar17;
    fVar12 = fVar12 * fVar13;
  }
  if (param_4 == (long *)0x0) {
    fVar7 = fVar7 + 0.0;
    fVar17 = fVar20 * fVar15 * fVar7;
    fVar7 = fVar19 * fVar15 * fVar7;
    uVar3 = DAT_00418018;
  }
  else {
    fVar7 = fVar7 + 0.0;
    if (fVar18 == 0.0) {
      fVar13 = 0.0;
      fVar12 = 1.0;
      fVar14 = 0.0;
      fVar18 = 1.0;
    }
    else {
      fVar24 = -fVar12;
      fVar25 = fVar7 + fVar24 * 0.0;
      fVar26 = fVar7 + fVar17 * 0.0;
      fVar18 = 1.0 / (fVar22 + 1.0);
      fVar22 = param_3[7] * 9.0 +
               fVar10 * (param_3[6] * 7.0 +
                        fVar8 * (param_3[5] * 5.0 + fVar11 * (fVar23 * 3.0 + fVar9 * 1.0))) + 0.0;
      fVar13 = fVar18 * fVar17;
      fVar18 = fVar18 * fVar12;
      fVar14 = fVar22 * fVar17;
      fVar22 = fVar22 * fVar12;
      fVar12 = fVar14 + fVar13 * fVar15 * fVar25 * fVar24;
      fVar13 = fVar13 + fVar22 * fVar15 * fVar26 * fVar24;
      fVar14 = fVar14 + fVar18 * fVar15 * fVar25 * fVar17;
      fVar18 = fVar18 + fVar22 * fVar15 * fVar26 * fVar17;
    }
    pfVar5 = (float *)*param_4;
    lVar6 = param_4[2];
    *pfVar5 = fVar21 * *param_3 * fVar12;
    pfVar5[1] = fVar21 * param_3[1] * fVar13;
    pfVar5[lVar6] = fVar21 * *param_3 * fVar14;
    (pfVar5 + lVar6)[1] = fVar21 * param_3[1] * fVar18;
    pfVar5 = (float *)*param_4;
    lVar6 = param_4[2];
    pfVar5[lVar6 * 2] = fVar19 * -pfVar5[lVar6] - fVar20 * *pfVar5;
    (pfVar5 + lVar6 * 2)[1] = fVar19 * -(pfVar5 + lVar6)[1] - fVar20 * pfVar5[1];
    fVar17 = fVar20 * fVar15 * fVar7;
    fVar7 = fVar19 * fVar15 * fVar7;
    uVar3 = DAT_00418018;
  }
  DAT_00418018 = uVar3;
  if (param_5 != (long *)0x0) {
    pfVar5 = (float *)*param_5;
    lVar6 = param_5[3];
    pfVar5[1] = 0.0;
    pfVar5[lVar6] = 0.0;
    *pfVar5 = fVar17;
    (pfVar5 + lVar6)[1] = fVar7;
    uVar4 = DAT_00418ae8;
    lVar6 = param_5[3];
    puVar1 = (undefined8 *)(*param_5 + lVar6 * 8);
    *puVar1 = uVar3;
    *(undefined8 *)((long)puVar1 + lVar6 * 4) = uVar4;
    lVar6 = param_5[3];
    fVar18 = fVar20 * fVar15 * *param_3;
    fVar15 = fVar19 * fVar15 * param_3[1];
    pfVar5 = (float *)(*param_5 + lVar6 * 0x10);
    *pfVar5 = fVar18 * fVar9;
    pfVar5[1] = fVar15 * fVar9;
    pfVar5[lVar6] = fVar18 * fVar11;
    (pfVar5 + lVar6)[1] = fVar15 * fVar11;
    pfVar5[lVar6 * 2] = fVar18 * fVar8;
    *(float *)((long)pfVar5 + (lVar6 << 3 | 4U)) = fVar15 * fVar8;
    pfVar5[lVar6 * 3] = fVar18 * fVar10;
    (pfVar5 + lVar6 * 3)[1] = fVar15 * fVar10;
  }
  fVar15 = param_3[1];
  fVar8 = param_3[3];
  *param_1 = *param_3 + fVar17 * param_3[2];
  param_1[1] = fVar15 + fVar7 * fVar8;
  return;
}


// ==== 016b5558  FUN_016b5558  size=748

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016b5558(float *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  float __x;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_90;
  float fStack_8c;
  undefined4 local_88;
  undefined1 *local_80 [2];
  float *local_70;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar10 = ((float)*(undefined8 *)*param_2 - (float)param_3[1]) / (float)*param_3;
  fVar11 = ((float)((ulong)*(undefined8 *)*param_2 >> 0x20) - (float)((ulong)param_3[1] >> 0x20)) /
           (float)((ulong)*param_3 >> 0x20);
  fVar7 = SQRT(fVar10 * fVar10 + fVar11 * fVar11);
  if (fVar7 == 0.0) {
    local_90 = 0.0;
    fStack_8c = 0.0;
  }
  else {
    fVar10 = (1.0 / fVar7) * fVar10;
    fVar11 = (1.0 / fVar7) * fVar11;
    fVar9 = (float)param_3[2];
    fVar12 = 1.0 / (fVar10 + fVar10 * fVar11 * fVar11);
    __x = SQRT(fVar7);
    iVar3 = 0x31;
    do {
      fVar13 = __x * __x;
      fVar18 = fVar13 * fVar13;
      fVar19 = fVar13 * fVar18;
      fVar16 = *(float *)((long)param_3 + 0x1c) * 9.0 +
               fVar13 * fVar19 *
               (*(float *)(param_3 + 3) * 7.0 +
               fVar19 * (*(float *)((long)param_3 + 0x14) * 5.0 +
                        fVar18 * (fVar9 * 3.0 + fVar13 * 1.0))) + 0.0;
      if (ABS(fVar16) < 1.1920929e-07) {
        if (fVar16 <= 0.0) {
          fVar16 = -1.1920929e-07;
        }
        else {
          fVar16 = 1.1920929e-07;
        }
      }
      fVar14 = fVar9 * fVar13;
      fVar18 = (float)((ulong)param_3[2] >> 0x20) * fVar18;
      fVar15 = (float)param_3[3] * fVar19;
      fVar13 = (float)((ulong)param_3[3] >> 0x20) * fVar13 * fVar19;
      auVar17._4_4_ = fVar18;
      auVar17._0_4_ = fVar14;
      auVar17._8_4_ = fVar15;
      auVar17._12_4_ = fVar13;
      auVar2._4_4_ = fVar18;
      auVar2._0_4_ = fVar14;
      auVar2._8_4_ = fVar15;
      auVar2._12_4_ = fVar13;
      auVar17 = NEON_ext(auVar17,auVar2,8,1);
      fVar16 = (fVar7 - __x * (fVar14 + fVar18 + auVar17._0_4_ + auVar17._4_4_ + 1.0)) / fVar16;
      __x = __x + fVar16;
    } while ((iVar3 != 0) && (iVar3 = iVar3 + -1, 1e-05 <= ABS(fVar16)));
    fStack_8c = tanf(__x);
    local_90 = fVar10 * fVar12 * fStack_8c;
    fStack_8c = fVar11 * fVar12 * fStack_8c;
  }
  local_88 = 0x3f800000;
  if (param_4 != (long *)0x0) {
    local_88 = 0x3f800000;
    FUN_016b5844(local_80,&local_90,param_3,&local_a8,0);
    uVar8 = NEON_fmov(0x3f800000,4);
    local_70 = &local_60;
    fVar7 = (float)uVar8 / (float)*param_3;
    fVar10 = (float)((ulong)uVar8 >> 0x20) / (float)((ulong)*param_3 >> 0x20);
    local_b0 = CONCAT44(fVar10,fVar7);
    pfVar4 = (float *)*param_4;
    lVar6 = param_4[2];
    *pfVar4 = local_a8 * fVar7;
    pfVar4[1] = fVar10 * local_a4;
    pfVar4[lVar6] = fVar7 * local_a0;
    (pfVar4 + lVar6)[1] = fVar10 * local_9c;
    pfVar5 = (float *)*param_4;
    pfVar4 = pfVar5 + param_4[2];
    local_54 = 1.0 / (*pfVar5 * pfVar4[1] - pfVar5[1] * *pfVar4);
    local_60 = pfVar4[1] * local_54;
    local_5c = local_54 * -pfVar5[1];
    local_58 = local_54 * -*pfVar4;
    local_54 = local_54 * *pfVar5;
    *pfVar5 = local_60 * fVar7;
    pfVar5[1] = local_5c * fVar7;
    *pfVar4 = local_58 * fVar10;
    pfVar4[1] = local_54 * fVar10;
    local_80[0] = (undefined1 *)&local_b0;
  }
  *param_1 = local_90;
  param_1[1] = fStack_8c;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016b5844  FUN_016b5844  size=688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016b5844(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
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
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar16 = 1.0;
  fVar18 = 1.0 / param_2[2];
  fVar7 = fVar18 * *param_2;
  fVar4 = fVar18 * param_2[1];
  fVar19 = fVar7 + fVar7 * fVar4 * fVar4;
  fVar17 = SQRT(fVar19);
  fVar5 = atanf(fVar17);
  fVar8 = fVar5 * fVar5;
  fVar10 = fVar8 * fVar8;
  fVar9 = fVar10 * fVar8;
  fVar14 = 1.0;
  if (1.1920929e-07 <= fVar17) {
    fVar14 = fVar5 / fVar17;
  }
  fVar6 = fVar9 * fVar8;
  fVar20 = (float)*(undefined8 *)(param_3 + 4);
  fVar5 = fVar20 * fVar8;
  fVar11 = (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20) * fVar10;
  fVar12 = (float)*(undefined8 *)(param_3 + 6) * fVar9;
  fVar13 = (float)((ulong)*(undefined8 *)(param_3 + 6) >> 0x20) * fVar6;
  auVar15._4_4_ = fVar11;
  auVar15._0_4_ = fVar5;
  auVar15._8_4_ = fVar12;
  auVar15._12_4_ = fVar13;
  auVar1._4_4_ = fVar11;
  auVar1._0_4_ = fVar5;
  auVar1._8_4_ = fVar12;
  auVar1._12_4_ = fVar13;
  auVar15 = NEON_ext(auVar15,auVar1,8,1);
  fVar5 = fVar5 + fVar11 + auVar15._0_4_ + auVar15._4_4_ + 1.0;
  fVar11 = 0.0;
  if (fVar17 != 0.0) {
    fVar16 = fVar7 * (1.0 / fVar17);
    fVar12 = fVar4 * (1.0 / fVar17);
    fVar11 = 1.0 / (fVar16 + fVar16 * fVar12 * fVar12);
    fVar16 = fVar11 * fVar16;
    fVar11 = fVar11 * fVar12;
  }
  if (param_4 == (float *)0x0) {
    fVar5 = fVar5 + 0.0;
    fVar16 = fVar7 * fVar14 * fVar5;
    fVar5 = fVar4 * fVar14 * fVar5;
    uVar2 = _DAT_00416a00;
    uVar3 = _UNK_00416a08;
  }
  else {
    fVar5 = fVar5 + 0.0;
    if (fVar17 == 0.0) {
      fVar12 = 0.0;
      fVar11 = 1.0;
      fVar13 = 0.0;
      fVar17 = 1.0;
    }
    else {
      fVar21 = -fVar11;
      fVar22 = fVar5 + fVar21 * 0.0;
      fVar23 = fVar5 + fVar16 * 0.0;
      fVar17 = 1.0 / (fVar19 + 1.0);
      fVar19 = param_3[7] * 9.0 +
               fVar6 * (param_3[6] * 7.0 +
                       fVar9 * (param_3[5] * 5.0 + fVar10 * (fVar20 * 3.0 + fVar8 * 1.0))) + 0.0;
      fVar12 = fVar17 * fVar16;
      fVar17 = fVar17 * fVar11;
      fVar13 = fVar19 * fVar16;
      fVar19 = fVar19 * fVar11;
      fVar11 = fVar13 + fVar12 * fVar14 * fVar22 * fVar21;
      fVar12 = fVar12 + fVar19 * fVar14 * fVar23 * fVar21;
      fVar13 = fVar13 + fVar17 * fVar14 * fVar22 * fVar16;
      fVar17 = fVar17 + fVar19 * fVar14 * fVar23 * fVar16;
    }
    fVar11 = fVar18 * *param_3 * fVar11;
    *param_4 = fVar11;
    fVar16 = fVar18 * param_3[1] * fVar12;
    param_4[1] = fVar16;
    fVar19 = fVar18 * *param_3 * fVar13;
    param_4[2] = fVar19;
    fVar18 = fVar18 * param_3[1] * fVar17;
    param_4[3] = fVar18;
    *(ulong *)(param_4 + 4) =
         CONCAT44(-fVar18 * fVar4 - fVar16 * fVar7,-fVar19 * fVar4 - fVar11 * fVar7);
    fVar16 = fVar7 * fVar14 * fVar5;
    fVar5 = fVar4 * fVar14 * fVar5;
    uVar2 = _DAT_00416a00;
    uVar3 = _UNK_00416a08;
  }
  _DAT_00416a00 = uVar2;
  _UNK_00416a08 = uVar3;
  if (param_5 != (float *)0x0) {
    param_5[1] = 0.0;
    param_5[2] = 0.0;
    *param_5 = fVar16;
    param_5[3] = fVar5;
    *(undefined8 *)(param_5 + 6) = uVar3;
    *(undefined8 *)(param_5 + 4) = uVar2;
    fVar7 = fVar7 * fVar14 * *param_3;
    fVar14 = fVar4 * fVar14 * param_3[1];
    param_5[8] = fVar7 * fVar8;
    param_5[9] = fVar14 * fVar8;
    param_5[10] = fVar7 * fVar10;
    param_5[0xb] = fVar14 * fVar10;
    param_5[0xc] = fVar7 * fVar9;
    param_5[0xd] = fVar14 * fVar9;
    param_5[0xe] = fVar7 * fVar6;
    param_5[0xf] = fVar14 * fVar6;
  }
  fVar14 = param_3[1];
  fVar4 = param_3[3];
  *param_1 = *param_3 + fVar16 * param_3[2];
  param_1[1] = fVar14 + fVar5 * fVar4;
  return;
}


// ==== 016b5af4  FUN_016b5af4  size=136

void FUN_016b5af4(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar2 = (long *)FUN_0068b3fc(0xa0);
  puVar1 = PTR_DAT_019a7c90;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x60);
  lVar4 = *(long *)(param_2 + 0x58);
  lVar7 = *(long *)(param_2 + 0x50);
  lVar6 = *(long *)(param_2 + 0x48);
  lVar9 = *(long *)(param_2 + 0x40);
  lVar8 = *(long *)(param_2 + 0x38);
  plVar2[6] = *(long *)(param_2 + 0x30);
  plVar2[5] = lVar3;
  plVar2[0xc] = lVar5;
  plVar2[0xb] = lVar4;
  plVar2[10] = lVar7;
  plVar2[9] = lVar6;
  plVar2[8] = lVar9;
  plVar2[7] = lVar8;
  lVar5 = *(long *)(param_2 + 0x70);
  lVar4 = *(long *)(param_2 + 0x68);
  lVar3 = *(long *)(param_2 + 0x98);
  lVar7 = *(long *)(param_2 + 0x90);
  lVar6 = *(long *)(param_2 + 0x88);
  lVar9 = *(long *)(param_2 + 0x80);
  lVar8 = *(long *)(param_2 + 0x78);
  *param_1 = plVar2;
  plVar2[0xe] = lVar5;
  plVar2[0xd] = lVar4;
  plVar2[0x13] = lVar3;
  plVar2[0x12] = lVar7;
  plVar2[0x11] = lVar6;
  plVar2[0x10] = lVar9;
  plVar2[0xf] = lVar8;
  return;
}


// ==== 016b5b7c  FUN_016b5b7c  size=124

void FUN_016b5b7c(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 016b5bbc to 016b5bcb has its CatchHandler @ 016b5bf8 */
  local_40[0] = auStack_68;
  FUN_016b6144(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 016b5c14  FUN_016b5c14  size=316

void FUN_016b5c14(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_FisheyeRadTanThinPrism_019a3458);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016b5c98;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_FisheyeRadTanThinPrism_019a3458,__n);
LAB_016b5c98:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016b5ca4 to 016b5cab has its CatchHandler @ 016b5da0 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016b5cb8 to 016b5cc7 has its CatchHandler @ 016b5d90 */
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 016b5cd4 to 016b5ce3 has its CatchHandler @ 016b5d80 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 8;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0xc;
                    /* try { // try from 016b5cfc to 016b5d13 has its CatchHandler @ 016b5d50 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016b5dbc  FUN_016b5dbc  size=8

undefined8 FUN_016b5dbc(void)

{
  return 0xf;
}


// ==== 016b5dc4  FUN_016b5dc4  size=20

void FUN_016b5dc4(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x28;
  param_1[1] = 0xf;
  return;
}


// ==== 016b5dd8  FUN_016b5dd8  size=116

void FUN_016b5dd8(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016b5df8 to 016b5dff has its CatchHandler @ 016b5e4c */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016b5e68  FUN_016b5e68  size=172

void FUN_016b5e68(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xf) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[6] = (long)pdVar1[1];
    param_1[5] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[8] = (long)pdVar1[3];
    param_1[7] = (long)dVar3;
    dVar3 = pdVar1[4];
    param_1[10] = (long)pdVar1[5];
    param_1[9] = (long)dVar3;
    dVar3 = pdVar1[6];
    param_1[0xc] = (long)pdVar1[7];
    param_1[0xb] = (long)dVar3;
    dVar3 = pdVar1[8];
    param_1[0xe] = (long)pdVar1[9];
    param_1[0xd] = (long)dVar3;
    dVar3 = pdVar1[10];
    param_1[0x10] = (long)pdVar1[0xb];
    param_1[0xf] = (long)dVar3;
    dVar3 = pdVar1[0xc];
    param_1[0x12] = (long)pdVar1[0xd];
    param_1[0x11] = (long)dVar3;
    param_1[0x13] = (long)pdVar1[0xe];
                    /* WARNING: Could not recover jumptable at 0x016b5ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xf;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016b5f14  FUN_016b5f14  size=184

undefined8 FUN_016b5f14(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 == 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016b7430(&local_50,param_2,param_1 + 5,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 016b5fcc  FUN_016b5fcc  size=40

void FUN_016b5fcc(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016b7430(param_2,param_1 + 0x28,plVar1,plVar2);
  return;
}


// ==== 016b5ff4  FUN_016b5ff4  size=16

void FUN_016b5ff4(long param_1,undefined8 param_2)

{
  FUN_016b78a8(param_2,param_1 + 0x28);
  return;
}


// ==== 016b6004  FUN_016b6004  size=320

undefined8 FUN_016b6004(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  double *pdVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_90 [16];
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar7 = *pdVar4;
  if ((((dVar7 < 0.0) || (dVar6 = pdVar4[1], dVar6 < 0.0)) || ((double)((short)iVar1 + -1) < dVar7))
     || ((double)((iVar1 >> 0x10) + -1) < dVar6)) {
    uVar2 = 0;
  }
  else {
    lVar5 = *param_4;
    FUN_016b78a8(&local_50,param_2,param_1 + 5);
    if ((param_4 != (long *)0x0) && (lVar5 != 0)) {
      FUN_016b7b5c(auStack_90,&local_50,param_1 + 5,&local_80,0);
      dVar7 = 1.0 / (local_80 * local_68 - local_78 * local_70);
      *(double *)*param_4 = local_68 * dVar7;
      *(double *)(*param_4 + 8) = dVar7 * -local_78;
      *(double *)(*param_4 + param_4[2] * 8) = dVar7 * -local_70;
      *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar7 * local_80;
    }
    puVar3 = (undefined8 *)*param_3;
    uVar2 = 1;
    puVar3[1] = uStack_48;
    *puVar3 = local_50;
  }
  return uVar2;
}


// ==== 016b6144  FUN_016b6144  size=324

void FUN_016b6144(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  long *plVar4;
  double *pdVar5;
  float local_94;
  float local_90;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  float local_5c;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)FUN_0068b3fc(0x58);
  uVar2 = *param_2;
  pdVar5 = *(double **)*param_3;
  local_58 = &local_94;
  local_94 = (float)*pdVar5;
  local_90 = (float)pdVar5[1];
  uStack_84 = CONCAT44((float)pdVar5[5],(float)pdVar5[4]);
  local_8c = CONCAT44((float)pdVar5[3],(float)pdVar5[2]);
  uStack_74 = CONCAT44((float)pdVar5[9],(float)pdVar5[8]);
  local_7c = CONCAT44((float)pdVar5[7],(float)pdVar5[6]);
  uStack_64 = CONCAT44((float)pdVar5[0xd],(float)pdVar5[0xc]);
  local_6c = CONCAT44((float)pdVar5[0xb],(float)pdVar5[10]);
  dVar3 = pdVar5[0xe];
  puVar1 = PTR_DAT_019a78c8 + 0x10;
  plVar4[1] = DAT_00418ba0;
  *(undefined4 *)(plVar4 + 2) = uVar2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)puVar1;
  local_5c = (float)dVar3;
  uStack_50 = 0xf;
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 016b6208 to 016b622f has its CatchHandler @ 016b6288 */
  FUN_016b682c(plVar4 + 3,&local_58,auStack_28);
  (**(code **)(*plVar4 + 0x98))(1.0 / *(float *)(plVar4 + 3),plVar4);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 016b6248 to 016b626f has its CatchHandler @ 016b62a0 */
  (**(code **)(*plVar4 + 0xa8))(0x7f7fffff,plVar4);
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  *param_1 = plVar4;
  return;
}


// ==== 016b62b4  FUN_016b62b4  size=96

void FUN_016b62b4(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  plVar2 = (long *)FUN_0068b3fc(0x58);
  puVar1 = PTR_DAT_019a78c8;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x4c);
  uVar4 = *(undefined8 *)(param_2 + 0x44);
  lVar6 = *(long *)(param_2 + 0x40);
  lVar3 = *(long *)(param_2 + 0x38);
  lVar8 = *(long *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x28);
  lVar10 = *(long *)(param_2 + 0x20);
  lVar9 = *(long *)(param_2 + 0x18);
  *param_1 = plVar2;
  *(undefined8 *)((long)plVar2 + 0x4c) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x44) = uVar4;
  plVar2[8] = lVar6;
  plVar2[7] = lVar3;
  plVar2[6] = lVar8;
  plVar2[5] = lVar7;
  plVar2[4] = lVar10;
  plVar2[3] = lVar9;
  return;
}


// ==== 016b6314  FUN_016b6314  size=316

void FUN_016b6314(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long local_b0 [3];
  long local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined1 *local_80 [3];
  undefined1 auStack_68 [8];
  undefined1 *local_60 [3];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_FisheyeRadTanThinPrism_019a3458);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016b6398;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_FisheyeRadTanThinPrism_019a3458,__n);
LAB_016b6398:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016b63a4 to 016b63ab has its CatchHandler @ 016b64a0 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016b63b8 to 016b63c7 has its CatchHandler @ 016b6490 */
  (**(code **)(*param_2 + 200))(auStack_68,param_2);
                    /* try { // try from 016b63d4 to 016b63e3 has its CatchHandler @ 016b6480 */
  local_60[0] = auStack_68;
  (**(code **)(*param_2 + 0xc0))(auStack_88,param_2);
  local_b0[0] = (long)param_2 + 0x24;
  local_98 = 0;
  uStack_90 = 0;
  local_b0[1] = 0xc;
                    /* try { // try from 016b63fc to 016b6413 has its CatchHandler @ 016b6450 */
  local_80[0] = auStack_88;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_80,local_b0);
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016b64bc  FUN_016b64bc  size=20

void FUN_016b64bc(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x18;
  param_1[1] = 0xf;
  return;
}


// ==== 016b64d0  FUN_016b64d0  size=116

void FUN_016b64d0(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016b64f0 to 016b64f7 has its CatchHandler @ 016b6544 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016b6560  FUN_016b6560  size=156

void FUN_016b6560(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xf) {
    param_2 = (long *)*param_2;
    lVar1 = *param_2;
    param_1[4] = param_2[1];
    param_1[3] = lVar1;
    lVar2 = param_2[2];
    param_1[6] = param_2[3];
    param_1[5] = lVar2;
    lVar2 = param_2[4];
    param_1[8] = param_2[5];
    param_1[7] = lVar2;
    *(int *)(param_1 + 9) = (int)param_2[6];
    *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)((long)param_2 + 0x34);
    *(int *)(param_1 + 10) = (int)param_2[7];
                    /* WARNING: Could not recover jumptable at 0x016b65c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xf;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016b65fc  FUN_016b65fc  size=184

undefined8 FUN_016b65fc(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016b6864(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016b66b4  FUN_016b66b4  size=40

void FUN_016b66b4(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016b6864(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 016b66dc  FUN_016b66dc  size=16

void FUN_016b66dc(long param_1,undefined8 param_2)

{
  FUN_016b6d58(param_2,param_1 + 0x18);
  return;
}


// ==== 016b66ec  FUN_016b66ec  size=320

undefined8 FUN_016b66ec(long *param_1,long *param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_60 [8];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_40 [2];
  
  pfVar3 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar6 = *pfVar3;
  if ((((fVar6 < 0.0) || (fVar5 = pfVar3[1], fVar5 < 0.0)) || ((float)((short)iVar1 + -1) < fVar6))
     || ((float)((iVar1 >> 0x10) + -1) < fVar5)) {
    uVar2 = 0;
  }
  else {
    lVar4 = *param_4;
    FUN_016b6d58(local_40,param_2,param_1 + 3);
    if ((param_4 != (long *)0x0) && (lVar4 != 0)) {
      FUN_016b7038(auStack_60,local_40,param_1 + 3,&local_58,0);
      fVar6 = 1.0 / (local_58 * local_4c - local_54 * local_50);
      *(float *)*param_4 = local_4c * fVar6;
      *(float *)(*param_4 + 4) = fVar6 * -local_54;
      *(float *)(*param_4 + param_4[2] * 4) = fVar6 * -local_50;
      *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar6 * local_58;
    }
    uVar2 = 1;
    *(undefined8 *)*param_3 = local_40[0];
  }
  return uVar2;
}


// ==== 016b682c  FUN_016b682c  size=56

void FUN_016b682c(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(puVar1 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)puVar1 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(puVar1 + 7);
  return;
}


// ==== 016b6864  FUN_016b6864  size=1268

void FUN_016b6864(float *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  long lVar7;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  
  pfVar5 = (float *)*param_2;
  fVar21 = 1.0 / pfVar5[2];
  fVar19 = fVar21 * *pfVar5;
  fVar20 = fVar21 * pfVar5[1];
  fVar8 = fVar19 * fVar19;
  fVar23 = fVar20 * fVar20;
  fVar24 = fVar23 + fVar8;
  fVar18 = SQRT(fVar24);
  fVar9 = atanf(fVar18);
  fVar16 = fVar9 * fVar9;
  fVar28 = fVar16 * fVar16;
  fVar10 = 1.0;
  if (1.1920929e-07 <= fVar18) {
    fVar10 = fVar9 / fVar18;
  }
  fVar27 = fVar16 * fVar28;
  fVar26 = fVar16 * fVar27;
  fVar25 = fVar16 * fVar26;
  fVar29 = param_3[9];
  fVar31 = param_3[10];
  fVar12 = fVar16 * fVar25;
  fVar34 = fVar10 * (fVar12 + param_3[8] *
                              (fVar25 + param_3[7] *
                                        (fVar26 + param_3[6] *
                                                  (fVar27 + param_3[5] *
                                                            (fVar28 + param_3[4] *
                                                                      (fVar16 + param_3[3] * 1.0))))
                              ));
  fVar14 = fVar20 * fVar34;
  fVar33 = param_3[0xc];
  fVar15 = fVar19 * fVar34;
  fVar13 = fVar15 + fVar15 * fVar14 * fVar14;
  fVar11 = fVar15 + fVar29 * fVar14 * fVar31;
  fVar11 = fVar11 + fVar11;
  fVar9 = param_3[0xe];
  fVar22 = fVar13 * fVar13;
  fVar17 = fVar15 + fVar13 + fVar29 * fVar15 * fVar11 + fVar13 + param_3[0xb] * fVar22 * fVar33;
  fVar11 = fVar14 + fVar11 + fVar14 * fVar13 * fVar31 + fVar13 + param_3[0xd] * fVar22 * fVar9;
  if ((param_4 != (long *)0x0) || (param_5 != (long *)0x0)) {
    fVar9 = fVar13 + (fVar9 + fVar9) * param_3[0xd];
    fVar32 = fVar13 + (fVar33 + fVar33) * param_3[0xb];
    fVar33 = fVar29 + fVar14 * fVar15 * fVar31;
    fVar33 = fVar33 + fVar33;
    fVar32 = fVar32 + fVar32;
    fVar9 = fVar9 + fVar9;
    fVar30 = fVar14 + fVar32 * fVar33;
    fVar33 = fVar15 + fVar9 * fVar33;
    fVar32 = fVar15 + fVar32 * (fVar14 + fVar14 + fVar31 * (fVar15 * 6.0 + fVar29 * 1.0));
    fVar9 = fVar14 + fVar9 * (fVar15 + fVar15 + fVar29 * (fVar14 * 6.0 + fVar31 * 1.0));
    if (param_4 != (long *)0x0) {
      if (fVar18 == 0.0) {
        fVar8 = 0.0;
        fVar18 = 1.0;
        fVar31 = 0.0;
        fVar23 = 1.0;
      }
      else {
        fVar34 = fVar34 / fVar24;
        fVar18 = (fVar12 + param_3[8] * 13.0 *
                           (fVar25 + param_3[7] * 11.0 *
                                     (fVar26 + param_3[6] * 9.0 *
                                               (fVar27 + param_3[5] * 7.0 *
                                                         (fVar28 + param_3[4] * 5.0 *
                                                                   (fVar16 + param_3[3] * 3.0 * 1.0)
                                                         ))))) / (fVar24 + fVar24 * fVar24);
        fVar29 = (fVar18 - fVar34) * fVar19 * fVar20;
        fVar24 = fVar8 + fVar34 * fVar23 * fVar18;
        fVar23 = fVar23 + fVar34 * fVar8 * fVar18;
        fVar18 = fVar32 + fVar23 * fVar30 * fVar29;
        fVar8 = fVar33 + fVar23 * fVar9 * fVar29;
        fVar31 = fVar32 + fVar29 * fVar30 * fVar24;
        fVar23 = fVar33 + fVar29 * fVar9 * fVar24;
      }
      pfVar5 = (float *)*param_4;
      lVar7 = param_4[2];
      fVar21 = fVar21 * *param_3;
      *pfVar5 = fVar21 * fVar18;
      pfVar5[1] = fVar21 * fVar8;
      pfVar5[lVar7] = fVar21 * fVar31;
      (pfVar5 + lVar7)[1] = fVar21 * fVar23;
      pfVar5 = (float *)*param_4;
      lVar7 = param_4[2];
      pfVar5[lVar7 * 2] = fVar20 * -pfVar5[lVar7] - *pfVar5 * fVar19;
      (pfVar5 + lVar7 * 2)[1] = fVar20 * -(pfVar5 + lVar7)[1] - pfVar5[1] * fVar19;
    }
    uVar3 = DAT_00418018;
    if (param_5 != (long *)0x0) {
      pfVar5 = (float *)*param_5;
      *pfVar5 = fVar17;
      pfVar5[1] = fVar11;
      uVar4 = DAT_00418ae8;
      lVar7 = param_5[3];
      puVar1 = (undefined8 *)(*param_5 + lVar7 * 4);
      *puVar1 = uVar3;
      *(undefined8 *)((long)puVar1 + lVar7 * 4) = uVar4;
      fVar10 = fVar10 * *param_3;
      fVar8 = fVar10 * fVar32 + fVar19 * fVar10 * fVar30 * fVar20;
      fVar19 = fVar19 + fVar10 * fVar33 * fVar20 * fVar10 * fVar9;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0xc);
      *pfVar5 = fVar8 * fVar16;
      pfVar5[1] = fVar19 * fVar16;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x10);
      *pfVar5 = fVar8 * fVar28;
      pfVar5[1] = fVar19 * fVar28;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x14);
      *pfVar5 = fVar8 * fVar27;
      pfVar5[1] = fVar19 * fVar27;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x18);
      *pfVar5 = fVar8 * fVar26;
      pfVar5[1] = fVar19 * fVar26;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x1c);
      *pfVar5 = fVar8 * fVar25;
      pfVar5[1] = fVar19 * fVar25;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x20);
      *pfVar5 = fVar8 * fVar12;
      pfVar5[1] = fVar19 * fVar12;
      lVar7 = param_5[3];
      fVar10 = *param_3 + *param_3;
      fVar8 = fVar10 * fVar15;
      pfVar5 = (float *)(*param_5 + lVar7 * 0x24);
      fVar10 = fVar10 * fVar14;
      *pfVar5 = fVar15 * fVar8;
      pfVar5[1] = fVar10 * fVar15;
      pfVar5[lVar7] = fVar8 * fVar14;
      (pfVar5 + lVar7)[1] = fVar10 * fVar14;
      fVar10 = *param_3;
      *(float *)(*param_5 + param_5[3] * 0x24) =
           fVar13 * fVar10 + *(float *)(*param_5 + param_5[3] * 0x24);
      uVar2 = param_5[3] * 0x28 | 4;
      *(float *)(*param_5 + uVar2) = fVar13 * fVar10 + *(float *)(*param_5 + uVar2);
      lVar7 = param_5[3];
      fVar10 = *param_3;
      pfVar5 = (float *)(*param_5 + lVar7 * 0x2c);
      *pfVar5 = fVar13 * fVar10;
      pfVar5[lVar7] = fVar22 * fVar10;
      lVar7 = param_5[3];
      puVar6 = (undefined4 *)(*param_5 + lVar7 * 0x2c + 4);
      *puVar6 = 0;
      puVar6[lVar7] = 0;
      lVar7 = param_5[3];
      puVar6 = (undefined4 *)(*param_5 + lVar7 * 0x34);
      *puVar6 = 0;
      puVar6[lVar7] = 0;
      lVar7 = param_5[3];
      fVar10 = *param_3;
      pfVar5 = (float *)(*param_5 + lVar7 * 0x34 + 4);
      *pfVar5 = fVar13 * fVar10;
      pfVar5[lVar7] = fVar22 * fVar10;
    }
  }
  fVar10 = *param_3;
  fVar8 = param_3[2];
  *param_1 = fVar10 + fVar17 * param_3[1];
  param_1[1] = fVar10 + fVar11 * fVar8;
  return;
}


// ==== 016b6d58  FUN_016b6d58  size=436

void FUN_016b6d58(float *param_1,undefined8 *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_40;
  float fStack_3c;
  undefined8 local_38;
  
  local_38 = CONCAT44(((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20)) / *param_3,
                      ((float)*(undefined8 *)*param_2 - (float)*(undefined8 *)(param_3 + 1)) /
                      *param_3);
  FUN_016b6f0c(&local_40,&local_38);
  fVar3 = 0.0;
  fVar4 = SQRT(local_40 + local_40 * fStack_3c * fStack_3c);
  fVar2 = 0.0;
  if (fVar4 != 0.0) {
    iVar1 = 0x32;
    fVar2 = fVar4;
    do {
      fVar3 = fVar2 * fVar2;
      fVar6 = fVar3 * fVar3;
      fVar7 = fVar3 * fVar6;
      fVar8 = fVar3 * fVar7;
      fVar9 = fVar3 * fVar8;
      fVar5 = param_3[8] * 13.0 +
              fVar3 * fVar9 *
              (param_3[7] * 11.0 +
              fVar9 * (param_3[6] * 9.0 +
                      fVar8 * (param_3[5] * 7.0 +
                              fVar7 * (param_3[4] * 5.0 + fVar6 * (param_3[3] * 3.0 + fVar3 * 1.0)))
                      ));
      fVar3 = fVar4 - (param_3[8] +
                      fVar3 * fVar9 *
                      (param_3[7] +
                      fVar9 * (param_3[6] +
                              fVar8 * (param_3[5] +
                                      fVar7 * (param_3[4] + fVar6 * (param_3[3] + fVar3 * 1.0))))))
                      * fVar2;
      if (ABS(fVar5) <= 1e-05) {
        fVar6 = 0.0001;
        if (fVar5 * fVar3 <= 0.0) {
          fVar6 = -0.0001;
        }
      }
      else {
        fVar6 = fVar3 / fVar5;
      }
      fVar2 = fVar2 + fVar6;
      if (ABS(fVar6) < 1e-05) break;
      if (1.5707964 <= ABS(fVar2)) {
        fVar2 = 1.5692255;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    fVar3 = tanf(fVar2);
    fVar2 = (fVar3 / fVar4) * local_40;
    fVar3 = (fVar3 / fVar4) * fStack_3c;
  }
  *param_1 = fVar2;
  param_1[1] = fVar3;
  param_1[2] = 1.0;
  return;
}


// ==== 016b6f0c  FUN_016b6f0c  size=300

void FUN_016b6f0c(float *param_1,float *param_2,long param_3)

{
  bool bVar1;
  int iVar2;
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
  
  fVar5 = *(float *)(param_3 + 0x30);
  fVar6 = *(float *)(param_3 + 0x38);
  fVar3 = *(float *)(param_3 + 0x24);
  fVar4 = *(float *)(param_3 + 0x28);
  fVar7 = *param_2;
  fVar8 = param_2[1];
  iVar2 = 0x31;
  do {
    fVar9 = fVar8 + fVar8 * fVar7 * fVar7;
    fVar11 = fVar7 + fVar3 * fVar8 * fVar4;
    fVar13 = fVar8 + fVar3 * fVar7 * fVar4;
    fVar11 = fVar11 + fVar11;
    fVar13 = fVar13 + fVar13;
    fVar14 = fVar9 + (fVar5 + fVar5) * *(float *)(param_3 + 0x2c);
    fVar10 = fVar9 + (fVar6 + fVar6) * *(float *)(param_3 + 0x34);
    fVar14 = fVar14 + fVar14;
    fVar10 = fVar10 + fVar10;
    fVar12 = fVar7 + fVar14 * (fVar8 + fVar8 + fVar4 * (fVar7 * 6.0 + fVar3 * 1.0));
    fVar15 = fVar8 + fVar14 * fVar13;
    fVar13 = fVar7 + fVar10 * fVar13;
    fVar10 = fVar8 + fVar10 * (fVar7 + fVar7 + fVar3 * (fVar8 * 6.0 + fVar4 * 1.0));
    fVar16 = 1.0 / (fVar12 * fVar10 - fVar13 * fVar15);
    fVar14 = *param_2 -
             (fVar7 + fVar9 + fVar3 * fVar7 * fVar11 +
             fVar9 + *(float *)(param_3 + 0x2c) * fVar9 * fVar9 * fVar5);
    fVar9 = param_2[1] -
            (fVar8 + fVar8 + fVar11 * fVar9 * fVar4 +
            fVar9 + *(float *)(param_3 + 0x34) * fVar9 * fVar9 * fVar6);
    fVar11 = fVar16 * fVar12 * fVar9 - fVar16 * fVar13 * fVar14;
    fVar9 = fVar10 * fVar16 * fVar14 - fVar16 * fVar15 * fVar9;
    fVar7 = fVar7 + fVar9;
    fVar8 = fVar8 + fVar11;
    if (fVar9 + fVar9 * fVar11 * fVar11 < 9.9999994e-11) break;
    bVar1 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  *param_1 = fVar7;
  param_1[1] = fVar8;
  return;
}


// ==== 016b7038  FUN_016b7038  size=944

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016b7038(float *param_1,float *param_2,float *param_3,undefined8 *param_4,float *param_5)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  fVar16 = 1.0 / param_2[2];
  fVar2 = fVar16 * *param_2;
  fVar6 = fVar16 * param_2[1];
  fVar3 = fVar2 * fVar2;
  fVar17 = fVar6 * fVar6;
  fVar18 = fVar17 + fVar3;
  fVar15 = SQRT(fVar18);
  fVar4 = atanf(fVar15);
  fVar7 = fVar4 * fVar4;
  fVar24 = fVar7 * fVar7;
  fVar5 = 1.0;
  if (1.1920929e-07 <= fVar15) {
    fVar5 = fVar4 / fVar15;
  }
  fVar23 = fVar7 * fVar24;
  fVar22 = fVar7 * fVar23;
  fVar21 = fVar7 * fVar22;
  fVar14 = fVar7 * fVar21;
  fVar31 = fVar5 * (fVar14 + param_3[8] *
                             (fVar21 + param_3[7] *
                                       (fVar22 + param_3[6] *
                                                 (fVar23 + param_3[5] *
                                                           (fVar24 + param_3[4] *
                                                                     (fVar7 + param_3[3] * 1.0))))))
  ;
  fVar27 = param_3[9];
  fVar28 = param_3[10];
  fVar30 = param_3[0xc];
  fVar20 = param_3[0xe];
  fVar13 = fVar2 * fVar31;
  fVar12 = fVar6 * fVar31;
  fVar10 = fVar13 + fVar13 * fVar12 * fVar12;
  fVar4 = fVar13 + fVar27 * fVar12 * fVar28;
  fVar4 = fVar4 + fVar4;
  fVar11 = fVar10 * fVar10;
  fVar8 = fVar13 + fVar10 + fVar27 * fVar13 * fVar4 + fVar10 + param_3[0xb] * fVar11 * fVar30;
  fVar4 = fVar12 + fVar4 + fVar12 * fVar10 * fVar28 + fVar10 + param_3[0xd] * fVar11 * fVar20;
  if ((param_4 != (undefined8 *)0x0) || (param_5 != (float *)0x0)) {
    fVar19 = fVar10 + (fVar20 + fVar20) * param_3[0xd];
    fVar30 = fVar10 + (fVar30 + fVar30) * param_3[0xb];
    fVar20 = fVar27 + fVar12 * fVar13 * fVar28;
    fVar20 = fVar20 + fVar20;
    fVar30 = fVar30 + fVar30;
    fVar19 = fVar19 + fVar19;
    fVar29 = fVar12 + fVar30 * fVar20;
    fVar20 = fVar13 + fVar19 * fVar20;
    fVar30 = fVar13 + fVar30 * (fVar12 + fVar12 + fVar28 * (fVar13 * 6.0 + fVar27 * 1.0));
    fVar27 = fVar12 + fVar19 * (fVar13 + fVar13 + fVar27 * (fVar12 * 6.0 + fVar28 * 1.0));
    if (param_4 != (undefined8 *)0x0) {
      uVar25 = _DAT_00416a00;
      uVar26 = _UNK_00416a08;
      if (fVar15 != 0.0) {
        fVar31 = fVar31 / fVar18;
        fVar15 = (fVar14 + param_3[8] * 13.0 *
                           (fVar21 + param_3[7] * 11.0 *
                                     (fVar22 + param_3[6] * 9.0 *
                                               (fVar23 + param_3[5] * 7.0 *
                                                         (fVar24 + param_3[4] * 5.0 *
                                                                   (fVar7 + param_3[3] * 3.0 * 1.0))
                                               )))) / (fVar18 + fVar18 * fVar18);
        fVar28 = (fVar15 - fVar31) * fVar2 * fVar6;
        fVar18 = fVar17 + fVar31 * fVar3 * fVar15;
        fVar3 = fVar3 + fVar31 * fVar17 * fVar15;
        uVar25 = CONCAT44(fVar20 + fVar18 * fVar27 * fVar28,fVar30 + fVar18 * fVar29 * fVar28);
        uVar26 = CONCAT44(fVar20 + fVar28 * fVar27 * fVar3,fVar30 + fVar28 * fVar29 * fVar3);
      }
      fVar16 = fVar16 * *param_3;
      fVar3 = (float)uVar25 * fVar16;
      fVar15 = (float)((ulong)uVar25 >> 0x20) * fVar16;
      fVar17 = (float)uVar26 * fVar16;
      fVar16 = (float)((ulong)uVar26 >> 0x20) * fVar16;
      auVar9._4_4_ = fVar15;
      auVar9._0_4_ = fVar3;
      auVar9._8_4_ = fVar17;
      auVar9._12_4_ = fVar16;
      auVar1._4_4_ = fVar15;
      auVar1._0_4_ = fVar3;
      auVar1._8_4_ = fVar17;
      auVar1._12_4_ = fVar16;
      auVar9 = NEON_ext(auVar9,auVar1,8,1);
      param_4[1] = CONCAT44(fVar16,fVar17);
      *param_4 = CONCAT44(fVar15,fVar3);
      param_4[2] = CONCAT44(-auVar9._4_4_ * fVar6 - fVar15 * fVar2,
                            -auVar9._0_4_ * fVar6 - fVar3 * fVar2);
    }
    uVar26 = _UNK_00416a08;
    uVar25 = _DAT_00416a00;
    if (param_5 != (float *)0x0) {
      *param_5 = fVar8;
      param_5[1] = fVar4;
      *(undefined8 *)(param_5 + 4) = uVar26;
      *(undefined8 *)(param_5 + 2) = uVar25;
      fVar5 = fVar5 * *param_3;
      fVar3 = fVar5 * fVar30 + fVar2 * fVar5 * fVar29 * fVar6;
      fVar2 = fVar2 + fVar5 * fVar20 * fVar6 * fVar5 * fVar27;
      param_5[6] = fVar3 * fVar7;
      param_5[7] = fVar2 * fVar7;
      param_5[8] = fVar3 * fVar24;
      param_5[9] = fVar2 * fVar24;
      param_5[10] = fVar3 * fVar23;
      param_5[0xb] = fVar2 * fVar23;
      param_5[0xc] = fVar3 * fVar22;
      param_5[0xd] = fVar2 * fVar22;
      param_5[0xe] = fVar3 * fVar21;
      param_5[0xf] = fVar2 * fVar21;
      param_5[0x10] = fVar3 * fVar14;
      param_5[0x11] = fVar2 * fVar14;
      fVar5 = *param_3 + *param_3;
      fVar16 = fVar5 * fVar13;
      fVar5 = fVar5 * fVar12;
      fVar2 = fVar13 * fVar16;
      fVar3 = fVar12 * fVar5;
      param_5[0x12] = fVar2;
      param_5[0x13] = fVar5 * fVar13;
      param_5[0x14] = fVar16 * fVar12;
      param_5[0x15] = fVar3;
      fVar5 = *param_3;
      param_5[0x12] = fVar2 + fVar10 * fVar5;
      param_5[0x15] = fVar10 * fVar5 + fVar3;
      fVar5 = *param_3;
      param_5[0x17] = 0.0;
      param_5[0x19] = 0.0;
      param_5[0x1a] = 0.0;
      param_5[0x1c] = 0.0;
      param_5[0x16] = fVar10 * fVar5;
      param_5[0x18] = fVar11 * fVar5;
      fVar5 = *param_3;
      param_5[0x1b] = fVar10 * fVar5;
      param_5[0x1d] = fVar11 * fVar5;
    }
  }
  fVar5 = *param_3;
  fVar3 = param_3[2];
  *param_1 = fVar5 + fVar8 * param_3[1];
  param_1[1] = fVar5 + fVar4 * fVar3;
  return;
}


// ==== 016b73e8  FUN_016b73e8  size=72

void FUN_016b73e8(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  uVar2 = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[6] = uVar2;
  uVar2 = puVar1[8];
  param_1[9] = puVar1[9];
  param_1[8] = uVar2;
  uVar2 = puVar1[10];
  param_1[0xb] = puVar1[0xb];
  param_1[10] = uVar2;
  uVar2 = puVar1[0xc];
  param_1[0xd] = puVar1[0xd];
  param_1[0xc] = uVar2;
  param_1[0xe] = puVar1[0xe];
  return;
}


// ==== 016b7430  FUN_016b7430  size=1144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016b7430(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  ulong uVar1;
  double *pdVar2;
  undefined8 *puVar3;
  long lVar4;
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
  double dVar31;
  double dVar32;
  double dVar33;
  
  pdVar2 = (double *)*param_2;
  dVar5 = 1.0 / pdVar2[2];
  dVar6 = *pdVar2 * dVar5;
  dVar10 = pdVar2[1] * dVar5;
  dVar7 = dVar6 * dVar6;
  dVar11 = dVar10 * dVar10;
  dVar21 = dVar7 + dVar11;
  dVar20 = SQRT(dVar21);
  dVar8 = atan(dVar20);
  dVar14 = dVar8 * dVar8;
  dVar23 = dVar14 * dVar14;
  dVar24 = 1.0;
  if (2.220446049250313e-16 <= dVar20) {
    dVar24 = dVar8 / dVar20;
  }
  dVar22 = dVar14 * dVar23;
  dVar19 = dVar14 * dVar22;
  dVar18 = dVar14 * dVar19;
  dVar31 = param_3[9];
  dVar17 = dVar14 * dVar18;
  dVar28 = dVar24 * (param_3[3] * dVar14 + 1.0 + param_3[4] * dVar23 + param_3[5] * dVar22 +
                     param_3[6] * dVar19 + param_3[7] * dVar18 + param_3[8] * dVar17);
  dVar15 = dVar6 * dVar28;
  dVar16 = dVar10 * dVar28;
  dVar13 = dVar15 * dVar15 + dVar16 * dVar16;
  dVar8 = dVar15 * dVar31 + dVar16 * param_3[10];
  dVar8 = dVar8 + dVar8;
  dVar12 = dVar13 * dVar13;
  dVar9 = dVar15 + dVar15 * dVar8 + dVar31 * dVar13 + dVar13 * param_3[0xb] + dVar12 * param_3[0xc];
  dVar8 = dVar16 + dVar16 * dVar8 + param_3[10] * dVar13 +
          dVar13 * param_3[0xd] + dVar12 * param_3[0xe];
  if ((param_4 != (long *)0x0) || (param_5 != (long *)0x0)) {
    dVar32 = param_3[10];
    dVar33 = dVar32 * dVar15 + dVar31 * dVar16;
    dVar27 = param_3[0xb] + (param_3[0xc] + param_3[0xc]) * dVar13;
    dVar29 = param_3[0xd] + (param_3[0xe] + param_3[0xe]) * dVar13;
    dVar33 = dVar33 + dVar33;
    dVar27 = dVar27 + dVar27;
    dVar29 = dVar29 + dVar29;
    dVar25 = dVar31 * dVar15 * 6.0 + 1.0 + dVar32 * (dVar16 + dVar16) + dVar27 * dVar15;
    dVar30 = dVar33 + dVar29 * dVar15;
    dVar31 = dVar32 * dVar16 * 6.0 + 1.0 + dVar31 * (dVar15 + dVar15) + dVar29 * dVar16;
    dVar33 = dVar33 + dVar27 * dVar16;
    if (param_4 != (long *)0x0) {
      dVar27 = _DAT_0040ffd0;
      dVar29 = _UNK_0040ffd8;
      dVar32 = _DAT_004144f0;
      dVar26 = _UNK_004144f8;
      if (dVar20 != 0.0) {
        dVar28 = dVar28 / dVar21;
        dVar20 = (param_3[3] * 3.0 * dVar14 + 1.0 + param_3[4] * 5.0 * dVar23 +
                  param_3[5] * 7.0 * dVar22 + param_3[6] * 9.0 * dVar19 + param_3[7] * 11.0 * dVar18
                 + param_3[8] * 13.0 * dVar17) / (dVar21 + dVar21 * dVar21);
        dVar21 = dVar7 * dVar20 + dVar28 * dVar11;
        dVar26 = (dVar20 - dVar28) * dVar6 * dVar10;
        dVar7 = dVar11 * dVar20 + dVar28 * dVar7;
        dVar27 = dVar25 * dVar21 + dVar33 * dVar26;
        dVar29 = dVar30 * dVar21 + dVar31 * dVar26;
        dVar32 = dVar25 * dVar26 + dVar33 * dVar7;
        dVar26 = dVar30 * dVar26 + dVar31 * dVar7;
      }
      lVar4 = param_4[2];
      pdVar2 = (double *)*param_4;
      dVar5 = dVar5 * *param_3;
      pdVar2[1] = dVar29 * dVar5;
      *pdVar2 = dVar27 * dVar5;
      (pdVar2 + lVar4)[1] = dVar26 * dVar5;
      pdVar2[lVar4] = dVar32 * dVar5;
      pdVar2 = (double *)*param_4;
      lVar4 = param_4[2];
      dVar5 = *pdVar2;
      dVar7 = pdVar2[lVar4];
      (pdVar2 + lVar4 * 2)[1] = -pdVar2[1] * dVar6 - (pdVar2 + lVar4)[1] * dVar10;
      pdVar2[lVar4 * 2] = -dVar5 * dVar6 - dVar7 * dVar10;
    }
    dVar20 = _UNK_004144f8;
    dVar11 = _DAT_004144f0;
    dVar7 = _UNK_0040ffd8;
    dVar5 = _DAT_0040ffd0;
    if (param_5 != (long *)0x0) {
      pdVar2 = (double *)*param_5;
      pdVar2[1] = dVar8;
      *pdVar2 = dVar9;
      lVar4 = param_5[3];
      pdVar2 = (double *)(*param_5 + lVar4 * 8);
      pdVar2[1] = dVar7;
      *pdVar2 = dVar5;
      (pdVar2 + lVar4)[1] = dVar20;
      pdVar2[lVar4] = dVar11;
      dVar24 = dVar24 * *param_3;
      dVar5 = dVar25 * dVar24 * dVar6 + dVar33 * dVar24 * dVar10;
      dVar24 = dVar30 * dVar24 * dVar6 + dVar31 * dVar24 * dVar10;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x18);
      pdVar2[1] = dVar24 * dVar14;
      *pdVar2 = dVar5 * dVar14;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x20);
      pdVar2[1] = dVar24 * dVar23;
      *pdVar2 = dVar5 * dVar23;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x28);
      pdVar2[1] = dVar24 * dVar22;
      *pdVar2 = dVar5 * dVar22;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x30);
      pdVar2[1] = dVar24 * dVar19;
      *pdVar2 = dVar5 * dVar19;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x38);
      pdVar2[1] = dVar24 * dVar18;
      *pdVar2 = dVar5 * dVar18;
      pdVar2 = (double *)(*param_5 + param_5[3] * 0x40);
      pdVar2[1] = dVar24 * dVar17;
      *pdVar2 = dVar5 * dVar17;
      lVar4 = param_5[3];
      dVar24 = *param_3 + *param_3;
      dVar5 = dVar15 * dVar24;
      dVar24 = dVar16 * dVar24;
      pdVar2 = (double *)(*param_5 + lVar4 * 0x48);
      pdVar2[1] = dVar24 * dVar15;
      *pdVar2 = dVar5 * dVar15;
      (pdVar2 + lVar4)[1] = dVar24 * dVar16;
      pdVar2[lVar4] = dVar5 * dVar16;
      dVar24 = *param_3;
      *(double *)(*param_5 + param_5[3] * 0x48) =
           dVar13 * dVar24 + *(double *)(*param_5 + param_5[3] * 0x48);
      uVar1 = param_5[3] * 0x50 | 8;
      *(double *)(*param_5 + uVar1) = dVar13 * dVar24 + *(double *)(*param_5 + uVar1);
      lVar4 = param_5[3];
      dVar24 = *param_3;
      pdVar2 = (double *)(*param_5 + lVar4 * 0x58);
      *pdVar2 = dVar13 * dVar24;
      pdVar2[lVar4] = dVar12 * dVar24;
      lVar4 = param_5[3];
      puVar3 = (undefined8 *)(*param_5 + lVar4 * 0x58 + 8);
      *puVar3 = 0;
      puVar3[lVar4] = 0;
      lVar4 = param_5[3];
      puVar3 = (undefined8 *)(*param_5 + lVar4 * 0x68);
      *puVar3 = 0;
      puVar3[lVar4] = 0;
      lVar4 = param_5[3];
      dVar24 = *param_3;
      pdVar2 = (double *)(*param_5 + lVar4 * 0x68 + 8);
      *pdVar2 = dVar13 * dVar24;
      pdVar2[lVar4] = dVar12 * dVar24;
    }
  }
  dVar24 = *param_3;
  dVar5 = param_3[1];
  param_1[1] = param_3[2] + dVar8 * dVar24;
  *param_1 = dVar5 + dVar9 * dVar24;
  return;
}


// ==== 016b78a8  FUN_016b78a8  size=692

void FUN_016b78a8(double *param_1,long *param_2,double *param_3)

{
  int iVar1;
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
  
  dVar3 = param_3[9];
  dVar2 = param_3[10];
  dVar4 = (*(double *)*param_2 - param_3[1]) / *param_3;
  dVar5 = (((double *)*param_2)[1] - param_3[2]) / *param_3;
  iVar1 = 0x31;
  dVar14 = dVar4;
  dVar15 = dVar5;
  do {
    dVar6 = dVar14 * dVar14 + dVar15 * dVar15;
    dVar9 = dVar2 * dVar14 + dVar3 * dVar15;
    dVar9 = dVar9 + dVar9;
    dVar11 = param_3[0xb] + dVar6 * (param_3[0xc] + param_3[0xc]);
    dVar7 = dVar3 * dVar14 + param_3[10] * dVar15;
    dVar11 = dVar11 + dVar11;
    dVar7 = dVar7 + dVar7;
    dVar8 = dVar14 * 6.0 * dVar3 + 1.0 + (dVar15 + dVar15) * dVar2 + dVar11 * dVar14;
    dVar13 = dVar9 + dVar11 * dVar15;
    dVar11 = param_3[0xd] + dVar6 * (param_3[0xe] + param_3[0xe]);
    dVar11 = dVar11 + dVar11;
    dVar9 = dVar9 + dVar11 * dVar14;
    dVar10 = dVar15 * 6.0 * dVar2 + 1.0 + (dVar14 + dVar14) * dVar3 + dVar11 * dVar15;
    dVar12 = 1.0 / (dVar8 * dVar10 - dVar9 * dVar13);
    dVar11 = dVar4 - (param_3[0xb] * dVar6 + param_3[0xc] * dVar6 * dVar6 +
                     dVar14 + dVar14 * dVar7 + dVar3 * dVar6);
    dVar7 = dVar5 - (param_3[0xd] * dVar6 + param_3[0xe] * dVar6 * dVar6 +
                    dVar15 + dVar15 * dVar7 + param_3[10] * dVar6);
    dVar6 = dVar10 * dVar12 * dVar11 + dVar12 * -dVar13 * dVar7;
    dVar7 = dVar12 * -dVar9 * dVar11 + dVar8 * dVar12 * dVar7;
    dVar14 = dVar14 + dVar6;
    dVar15 = dVar15 + dVar7;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
  } while (DAT_00417e10 <= dVar6 * dVar6 + dVar7 * dVar7);
  dVar3 = SQRT(dVar14 * dVar14 + dVar15 * dVar15);
  if (dVar3 == 0.0) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
  }
  else {
    iVar1 = 0x32;
    dVar2 = dVar3;
    do {
      dVar4 = dVar2 * dVar2;
      dVar6 = dVar4 * dVar4;
      dVar7 = dVar4 * dVar6;
      dVar8 = dVar4 * dVar7;
      dVar11 = dVar4 * dVar8;
      dVar5 = dVar4 * param_3[3] * 3.0 + 1.0 + dVar6 * param_3[4] * 5.0 + dVar7 * param_3[5] * 7.0 +
              dVar8 * param_3[6] * 9.0 + dVar11 * param_3[7] * 11.0 +
              dVar4 * dVar11 * param_3[8] * 13.0;
      dVar4 = dVar3 - (dVar4 * param_3[3] + 1.0 + dVar6 * param_3[4] + dVar7 * param_3[5] +
                       dVar8 * param_3[6] + dVar11 * param_3[7] + dVar4 * dVar11 * param_3[8]) *
                      dVar2;
      if (ABS(dVar5) <= DAT_00418830) {
        dVar6 = DAT_00418290;
        if (dVar5 * dVar4 <= 0.0) {
          dVar6 = DAT_004190c8;
        }
      }
      else {
        dVar6 = dVar4 / dVar5;
      }
      dVar2 = dVar2 + dVar6;
      if (ABS(dVar6) < DAT_00418640) break;
      if (DAT_00418a58 <= ABS(dVar2)) {
        dVar2 = DAT_004189b8;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    dVar2 = tan(dVar2);
    param_1[1] = dVar15 * (dVar2 / dVar3);
    *param_1 = dVar14 * (dVar2 / dVar3);
  }
  param_1[2] = 1.0;
  return;
}


// ==== 016b7b5c  FUN_016b7b5c  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016b7b5c(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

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
  
  dVar1 = 1.0 / param_2[2];
  dVar2 = *param_2 * dVar1;
  dVar6 = param_2[1] * dVar1;
  dVar3 = dVar2 * dVar2;
  dVar7 = dVar6 * dVar6;
  dVar17 = dVar3 + dVar7;
  dVar16 = SQRT(dVar17);
  dVar4 = atan(dVar16);
  dVar8 = dVar4 * dVar4;
  dVar19 = dVar8 * dVar8;
  dVar20 = 1.0;
  if (2.220446049250313e-16 <= dVar16) {
    dVar20 = dVar4 / dVar16;
  }
  dVar18 = dVar8 * dVar19;
  dVar15 = dVar8 * dVar18;
  dVar14 = dVar8 * dVar15;
  dVar27 = param_3[9];
  dVar13 = dVar8 * dVar14;
  dVar24 = dVar20 * (param_3[3] * dVar8 + 1.0 + param_3[4] * dVar19 + param_3[5] * dVar18 +
                     param_3[6] * dVar15 + param_3[7] * dVar14 + param_3[8] * dVar13);
  dVar11 = dVar2 * dVar24;
  dVar12 = dVar6 * dVar24;
  dVar9 = dVar11 * dVar11 + dVar12 * dVar12;
  dVar4 = dVar11 * dVar27 + dVar12 * param_3[10];
  dVar4 = dVar4 + dVar4;
  dVar10 = dVar9 * dVar9;
  dVar5 = dVar11 + dVar11 * dVar4 + dVar27 * dVar9 + dVar9 * param_3[0xb] + dVar10 * param_3[0xc];
  dVar4 = dVar12 + dVar12 * dVar4 + param_3[10] * dVar9 +
          dVar9 * param_3[0xd] + dVar10 * param_3[0xe];
  if ((param_4 != (double *)0x0) || (param_5 != (double *)0x0)) {
    dVar28 = param_3[10];
    dVar29 = dVar28 * dVar11 + dVar27 * dVar12;
    dVar23 = param_3[0xb] + (param_3[0xc] + param_3[0xc]) * dVar9;
    dVar25 = param_3[0xd] + (param_3[0xe] + param_3[0xe]) * dVar9;
    dVar29 = dVar29 + dVar29;
    dVar23 = dVar23 + dVar23;
    dVar25 = dVar25 + dVar25;
    dVar21 = dVar27 * dVar11 * 6.0 + 1.0 + dVar28 * (dVar12 + dVar12) + dVar23 * dVar11;
    dVar26 = dVar29 + dVar25 * dVar11;
    dVar29 = dVar29 + dVar23 * dVar12;
    dVar27 = dVar28 * dVar12 * 6.0 + 1.0 + dVar27 * (dVar11 + dVar11) + dVar25 * dVar12;
    if (param_4 != (double *)0x0) {
      dVar23 = _DAT_0040ffd0;
      dVar25 = _UNK_0040ffd8;
      dVar28 = _DAT_004144f0;
      dVar22 = _UNK_004144f8;
      if (dVar16 != 0.0) {
        dVar24 = dVar24 / dVar17;
        dVar16 = (param_3[3] * 3.0 * dVar8 + 1.0 + param_3[4] * 5.0 * dVar19 +
                  param_3[5] * 7.0 * dVar18 + param_3[6] * 9.0 * dVar15 + param_3[7] * 11.0 * dVar14
                 + param_3[8] * 13.0 * dVar13) / (dVar17 + dVar17 * dVar17);
        dVar17 = dVar3 * dVar16 + dVar24 * dVar7;
        dVar22 = (dVar16 - dVar24) * dVar2 * dVar6;
        dVar3 = dVar7 * dVar16 + dVar24 * dVar3;
        dVar23 = dVar21 * dVar17 + dVar29 * dVar22;
        dVar25 = dVar26 * dVar17 + dVar27 * dVar22;
        dVar28 = dVar21 * dVar22 + dVar29 * dVar3;
        dVar22 = dVar26 * dVar22 + dVar27 * dVar3;
      }
      dVar1 = dVar1 * *param_3;
      param_4[1] = dVar25 * dVar1;
      *param_4 = dVar23 * dVar1;
      param_4[3] = dVar22 * dVar1;
      param_4[2] = dVar28 * dVar1;
      param_4[5] = -(dVar25 * dVar1) * dVar2 - dVar22 * dVar1 * dVar6;
      param_4[4] = -(dVar23 * dVar1) * dVar2 - dVar28 * dVar1 * dVar6;
    }
    if (param_5 != (double *)0x0) {
      param_5[1] = dVar4;
      *param_5 = dVar5;
      param_5[2] = 1.0;
      param_5[3] = 0.0;
      param_5[4] = 0.0;
      param_5[5] = 1.0;
      dVar20 = dVar20 * *param_3;
      dVar1 = dVar21 * dVar20 * dVar2 + dVar29 * dVar20 * dVar6;
      dVar20 = dVar26 * dVar20 * dVar2 + dVar27 * dVar20 * dVar6;
      param_5[7] = dVar20 * dVar8;
      param_5[6] = dVar1 * dVar8;
      param_5[9] = dVar20 * dVar19;
      param_5[8] = dVar1 * dVar19;
      param_5[0xb] = dVar20 * dVar18;
      param_5[10] = dVar1 * dVar18;
      param_5[0xd] = dVar20 * dVar15;
      param_5[0xc] = dVar1 * dVar15;
      param_5[0xf] = dVar20 * dVar14;
      param_5[0xe] = dVar1 * dVar14;
      param_5[0x11] = dVar20 * dVar13;
      param_5[0x10] = dVar1 * dVar13;
      dVar20 = *param_3 + *param_3;
      dVar1 = dVar11 * dVar20;
      dVar20 = dVar12 * dVar20;
      dVar3 = dVar1 * dVar11;
      dVar2 = dVar20 * dVar12;
      param_5[0x13] = dVar20 * dVar11;
      param_5[0x12] = dVar3;
      param_5[0x15] = dVar2;
      param_5[0x14] = dVar1 * dVar12;
      dVar20 = *param_3;
      param_5[0x12] = dVar3 + dVar9 * dVar20;
      param_5[0x15] = dVar9 * dVar20 + dVar2;
      dVar20 = *param_3;
      param_5[0x17] = 0.0;
      param_5[0x1c] = 0.0;
      param_5[0x19] = 0.0;
      param_5[0x1a] = 0.0;
      param_5[0x16] = dVar9 * dVar20;
      param_5[0x18] = dVar10 * dVar20;
      dVar20 = *param_3;
      param_5[0x1b] = dVar9 * dVar20;
      param_5[0x1d] = dVar10 * dVar20;
    }
  }
  dVar20 = *param_3;
  dVar1 = param_3[1];
  param_1[1] = param_3[2] + dVar4 * dVar20;
  *param_1 = dVar1 + dVar5 * dVar20;
  return;
}


// ==== 016b7eb0  FUN_016b7eb0  size=128

void FUN_016b7eb0(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  plVar2 = (long *)FUN_0068b3fc(0x100);
  puVar1 = PTR_DAT_019a7c98;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x30);
  lVar5 = *(long *)(param_2 + 0x48);
  lVar4 = *(long *)(param_2 + 0x40);
  plVar2[7] = *(long *)(param_2 + 0x38);
  plVar2[6] = lVar3;
  plVar2[9] = lVar5;
  plVar2[8] = lVar4;
  lVar5 = *(long *)(param_2 + 0x60);
  lVar4 = *(long *)(param_2 + 0x78);
  lVar3 = *(long *)(param_2 + 0x70);
  lVar7 = *(long *)(param_2 + 0x58);
  lVar6 = *(long *)(param_2 + 0x50);
  plVar2[0xd] = *(long *)(param_2 + 0x68);
  plVar2[0xc] = lVar5;
  plVar2[0xf] = lVar4;
  plVar2[0xe] = lVar3;
  plVar2[0xb] = lVar7;
  plVar2[10] = lVar6;
  lVar5 = *(long *)(param_2 + 0xa0);
  lVar4 = *(long *)(param_2 + 0xb8);
  lVar3 = *(long *)(param_2 + 0xb0);
  lVar7 = *(long *)(param_2 + 0x88);
  lVar6 = *(long *)(param_2 + 0x80);
  lVar9 = *(long *)(param_2 + 0x98);
  lVar8 = *(long *)(param_2 + 0x90);
  plVar2[0x15] = *(long *)(param_2 + 0xa8);
  plVar2[0x14] = lVar5;
  plVar2[0x17] = lVar4;
  plVar2[0x16] = lVar3;
  plVar2[0x11] = lVar7;
  plVar2[0x10] = lVar6;
  plVar2[0x13] = lVar9;
  plVar2[0x12] = lVar8;
  lVar6 = *(long *)(param_2 + 0xe8);
  lVar5 = *(long *)(param_2 + 0xe0);
  lVar4 = *(long *)(param_2 + 0xf8);
  lVar3 = *(long *)(param_2 + 0xf0);
  lVar8 = *(long *)(param_2 + 200);
  lVar7 = *(long *)(param_2 + 0xc0);
  lVar10 = *(long *)(param_2 + 0xd8);
  lVar9 = *(long *)(param_2 + 0xd0);
  *param_1 = plVar2;
  plVar2[0x1d] = lVar6;
  plVar2[0x1c] = lVar5;
  plVar2[0x1f] = lVar4;
  plVar2[0x1e] = lVar3;
  plVar2[0x19] = lVar8;
  plVar2[0x18] = lVar7;
  plVar2[0x1b] = lVar10;
  plVar2[0x1a] = lVar9;
  return;
}


// ==== 016b7f30  FUN_016b7f30  size=124

void FUN_016b7f30(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 016b7f70 to 016b7f7f has its CatchHandler @ 016b7fac */
  local_40[0] = auStack_68;
  FUN_016b85e4(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 016b7fc8  FUN_016b7fc8  size=316

void FUN_016b7fc8(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_FisheyeCubicPlusRd4_019a3408);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016b804c;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_FisheyeCubicPlusRd4_019a3408,__n);
LAB_016b804c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016b8058 to 016b805f has its CatchHandler @ 016b8154 */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016b806c to 016b807b has its CatchHandler @ 016b8144 */
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 016b8088 to 016b8097 has its CatchHandler @ 016b8134 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 0xb;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0x15;
                    /* try { // try from 016b80b0 to 016b80c7 has its CatchHandler @ 016b8104 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016b8170  FUN_016b8170  size=8

undefined8 FUN_016b8170(void)

{
  return 0x1a;
}


// ==== 016b8178  FUN_016b8178  size=8

undefined8 FUN_016b8178(void)

{
  return 0x15;
}


// ==== 016b8180  FUN_016b8180  size=20

void FUN_016b8180(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x30;
  param_1[1] = 0x1a;
  return;
}


// ==== 016b8194  FUN_016b8194  size=116

void FUN_016b8194(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016b81b4 to 016b81bb has its CatchHandler @ 016b8208 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016b8224  FUN_016b8224  size=212

void FUN_016b8224(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0x1a) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[7] = (long)pdVar1[1];
    param_1[6] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[9] = (long)pdVar1[3];
    param_1[8] = (long)dVar3;
    dVar3 = pdVar1[4];
    param_1[0xb] = (long)pdVar1[5];
    param_1[10] = (long)dVar3;
    dVar3 = pdVar1[6];
    param_1[0xd] = (long)pdVar1[7];
    param_1[0xc] = (long)dVar3;
    dVar3 = pdVar1[8];
    param_1[0xf] = (long)pdVar1[9];
    param_1[0xe] = (long)dVar3;
    dVar3 = pdVar1[10];
    param_1[0x11] = (long)pdVar1[0xb];
    param_1[0x10] = (long)dVar3;
    dVar3 = pdVar1[0xc];
    param_1[0x13] = (long)pdVar1[0xd];
    param_1[0x12] = (long)dVar3;
    dVar3 = pdVar1[0xe];
    param_1[0x15] = (long)pdVar1[0xf];
    param_1[0x14] = (long)dVar3;
    dVar3 = pdVar1[0x10];
    param_1[0x17] = (long)pdVar1[0x11];
    param_1[0x16] = (long)dVar3;
    dVar3 = pdVar1[0x12];
    param_1[0x19] = (long)pdVar1[0x13];
    param_1[0x18] = (long)dVar3;
    dVar3 = pdVar1[0x14];
    param_1[0x1b] = (long)pdVar1[0x15];
    param_1[0x1a] = (long)dVar3;
    dVar3 = pdVar1[0x16];
    param_1[0x1d] = (long)pdVar1[0x17];
    param_1[0x1c] = (long)dVar3;
    dVar3 = pdVar1[0x18];
    param_1[0x1f] = (long)pdVar1[0x19];
    param_1[0x1e] = (long)dVar3;
                    /* WARNING: Could not recover jumptable at 0x016b82bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0x1a;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016b82f8  FUN_016b82f8  size=188

void FUN_016b82f8(double param_1,long *param_2)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)((double)(int)(short)iVar1 * param_1) & 0xffffU |
             (int)((double)(iVar1 >> 0x10) * param_1) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  dVar2 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar2 / param_1,param_2);
  auVar3 = NEON_fmov(0x3fe0000000000000,8);
  auVar4 = NEON_fmov(0xbfe0000000000000,8);
  param_2[10] = (long)((double)param_2[10] * param_1);
  param_2[7] = (long)((double)param_2[7] * param_1);
  param_2[6] = (long)((double)param_2[6] * param_1);
  param_2[9] = (long)(auVar4._8_8_ + ((double)param_2[9] + auVar3._8_8_) * param_1);
  param_2[8] = (long)(auVar4._0_8_ + ((double)param_2[8] + auVar3._0_8_) * param_1);
  return;
}


// ==== 016b83b4  FUN_016b83b4  size=184

undefined8 FUN_016b83b4(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 == 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016b9e10(&local_50,param_2,param_1 + 6,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 016b846c  FUN_016b846c  size=40

void FUN_016b846c(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016b9e10(param_2,param_1 + 0x30,plVar1,plVar2);
  return;
}


// ==== 016b8494  FUN_016b8494  size=16

void FUN_016b8494(long param_1,undefined8 param_2)

{
  FUN_016ba3cc(param_2,param_1 + 0x30);
  return;
}


// ==== 016b84a4  FUN_016b84a4  size=320

undefined8 FUN_016b84a4(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  double *pdVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_90 [16];
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar7 = *pdVar4;
  if ((((dVar7 < 0.0) || (dVar6 = pdVar4[1], dVar6 < 0.0)) || ((double)((short)iVar1 + -1) < dVar7))
     || ((double)((iVar1 >> 0x10) + -1) < dVar6)) {
    uVar2 = 0;
  }
  else {
    lVar5 = *param_4;
    FUN_016ba3cc(&local_50,param_2,param_1 + 6);
    if ((param_4 != (long *)0x0) && (lVar5 != 0)) {
      FUN_016ba6c0(auStack_90,&local_50,param_1 + 6,&local_80,0);
      dVar7 = 1.0 / (local_80 * local_68 - local_78 * local_70);
      *(double *)*param_4 = local_68 * dVar7;
      *(double *)(*param_4 + 8) = dVar7 * -local_78;
      *(double *)(*param_4 + param_4[2] * 8) = dVar7 * -local_70;
      *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar7 * local_80;
    }
    puVar3 = (undefined8 *)*param_3;
    uVar2 = 1;
    puVar3[1] = uStack_48;
    *puVar3 = local_50;
  }
  return uVar2;
}


// ==== 016b85e4  FUN_016b85e4  size=360

void FUN_016b85e4(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  double dVar2;
  long lVar3;
  long *plVar4;
  double *pdVar5;
  double dVar6;
  float local_c4;
  float local_c0;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)FUN_0068b3fc(0x80);
  lVar3 = DAT_00418ba0;
  pdVar5 = *(double **)*param_3;
  local_c4 = (float)*pdVar5;
  local_c0 = (float)pdVar5[1];
  uStack_b4 = CONCAT44((float)pdVar5[5],(float)pdVar5[4]);
  local_bc = CONCAT44((float)pdVar5[3],(float)pdVar5[2]);
  uStack_a4 = CONCAT44((float)pdVar5[9],(float)pdVar5[8]);
  local_ac = CONCAT44((float)pdVar5[7],(float)pdVar5[6]);
  uStack_94 = CONCAT44((float)pdVar5[0xd],(float)pdVar5[0xc]);
  local_9c = CONCAT44((float)pdVar5[0xb],(float)pdVar5[10]);
  uStack_84 = CONCAT44((float)pdVar5[0x11],(float)pdVar5[0x10]);
  local_8c = CONCAT44((float)pdVar5[0xf],(float)pdVar5[0xe]);
  uStack_74 = CONCAT44((float)pdVar5[0x15],(float)pdVar5[0x14]);
  local_7c = CONCAT44((float)pdVar5[0x13],(float)pdVar5[0x12]);
  dVar6 = pdVar5[0x17];
  dVar2 = pdVar5[0x16];
  local_58 = &local_c4;
  uStack_64 = CONCAT44((float)pdVar5[0x19],(float)pdVar5[0x18]);
  puVar1 = PTR_DAT_019a78e0 + 0x10;
  *(undefined4 *)(plVar4 + 2) = *param_2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  plVar4[1] = lVar3;
  *plVar4 = (long)puVar1;
  uStack_50 = 0x1a;
  local_40 = 0;
  uStack_38 = 0;
  local_6c = CONCAT44((float)dVar6,(float)dVar2);
                    /* try { // try from 016b86cc to 016b86f3 has its CatchHandler @ 016b874c */
  FUN_016b8de4(plVar4 + 3,&local_58,auStack_28);
  (**(code **)(*plVar4 + 0x98))(1.0 / *(float *)(plVar4 + 3),plVar4);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 016b870c to 016b8733 has its CatchHandler @ 016b8764 */
  (**(code **)(*plVar4 + 0xa8))(0x7f7fffff,plVar4);
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  *param_1 = plVar4;
  return;
}


// ==== 016b8778  FUN_016b8778  size=120

void FUN_016b8778(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x80);
  puVar1 = PTR_DAT_019a78e0;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar4 = *(long *)(param_2 + 0x70);
  lVar3 = *(long *)(param_2 + 0x68);
  lVar6 = *(long *)(param_2 + 0x60);
  lVar5 = *(long *)(param_2 + 0x58);
  lVar8 = *(long *)(param_2 + 0x50);
  lVar7 = *(long *)(param_2 + 0x48);
  plVar2[0xf] = *(long *)(param_2 + 0x78);
  plVar2[0xe] = lVar4;
  plVar2[0xd] = lVar3;
  plVar2[0xc] = lVar6;
  plVar2[0xb] = lVar5;
  plVar2[10] = lVar8;
  plVar2[9] = lVar7;
  lVar4 = *(long *)(param_2 + 0x40);
  lVar3 = *(long *)(param_2 + 0x38);
  lVar6 = *(long *)(param_2 + 0x20);
  lVar5 = *(long *)(param_2 + 0x18);
  lVar8 = *(long *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x28);
  *param_1 = plVar2;
  plVar2[8] = lVar4;
  plVar2[7] = lVar3;
  plVar2[4] = lVar6;
  plVar2[3] = lVar5;
  plVar2[6] = lVar8;
  plVar2[5] = lVar7;
  return;
}


// ==== 016b87f0  FUN_016b87f0  size=316

void FUN_016b87f0(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  long local_b0 [3];
  long local_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined1 *local_80 [3];
  undefined1 auStack_68 [8];
  undefined1 *local_60 [3];
  ulong local_48;
  size_t local_40;
  void *local_38;
  
  __n = strlen(PTR_s_FisheyeCubicPlusRd4_019a3408);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_48);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = CONCAT71(local_48._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_016b8874;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar2);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,PTR_s_FisheyeCubicPlusRd4_019a3408,__n);
LAB_016b8874:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 016b8880 to 016b8887 has its CatchHandler @ 016b897c */
  uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
                    /* try { // try from 016b8894 to 016b88a3 has its CatchHandler @ 016b896c */
  (**(code **)(*param_2 + 200))(auStack_68,param_2);
                    /* try { // try from 016b88b0 to 016b88bf has its CatchHandler @ 016b895c */
  local_60[0] = auStack_68;
  (**(code **)(*param_2 + 0xc0))(auStack_88,param_2);
  local_b0[0] = (long)param_2 + 0x2c;
  local_98 = 0;
  uStack_90 = 0;
  local_b0[1] = 0x15;
                    /* try { // try from 016b88d8 to 016b88ef has its CatchHandler @ 016b892c */
  local_80[0] = auStack_88;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_80,local_b0);
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016b8998  FUN_016b8998  size=20

void FUN_016b8998(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x18;
  param_1[1] = 0x1a;
  return;
}


// ==== 016b89ac  FUN_016b89ac  size=116

void FUN_016b89ac(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016b89cc to 016b89d3 has its CatchHandler @ 016b8a20 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016b8a3c  FUN_016b8a3c  size=172

void FUN_016b8a3c(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0x1a) {
    param_2 = (long *)*param_2;
    lVar1 = *param_2;
    param_1[4] = param_2[1];
    param_1[3] = lVar1;
    lVar2 = param_2[2];
    param_1[6] = param_2[3];
    param_1[5] = lVar2;
    lVar2 = param_2[4];
    param_1[8] = param_2[5];
    param_1[7] = lVar2;
    lVar2 = param_2[6];
    param_1[10] = param_2[7];
    param_1[9] = lVar2;
    lVar2 = param_2[8];
    param_1[0xc] = param_2[9];
    param_1[0xb] = lVar2;
    lVar2 = param_2[10];
    param_1[0xe] = param_2[0xb];
    param_1[0xd] = lVar2;
    *(int *)(param_1 + 0xf) = (int)param_2[0xc];
    *(undefined4 *)((long)param_1 + 0x7c) = *(undefined4 *)((long)param_2 + 100);
                    /* WARNING: Could not recover jumptable at 0x016b8aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0x1a;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016b8ae8  FUN_016b8ae8  size=192

void FUN_016b8ae8(float param_1,long *param_2)

{
  int iVar1;
  float fVar2;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)(param_1 * (float)(int)(short)iVar1) & 0xffffU |
             (int)(param_1 * (float)(iVar1 >> 0x10)) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  fVar2 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar2 / param_1,param_2);
  *(float *)(param_2 + 5) = *(float *)(param_2 + 5) * param_1;
  param_2[3] = CONCAT44((float)((ulong)param_2[3] >> 0x20) * param_1,(float)param_2[3] * param_1);
  param_2[4] = CONCAT44(((float)((ulong)param_2[4] >> 0x20) + 0.5) * param_1 + -0.5,
                        ((float)param_2[4] + 0.5) * param_1 + -0.5);
  return;
}


// ==== 016b8ba8  FUN_016b8ba8  size=12

void FUN_016b8ba8(undefined8 *param_1,long param_2)

{
  *param_1 = *(undefined8 *)(param_2 + 0x18);
  return;
}


// ==== 016b8bb4  FUN_016b8bb4  size=184

undefined8 FUN_016b8bb4(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016b8e2c(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016b8c6c  FUN_016b8c6c  size=40

void FUN_016b8c6c(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016b8e2c(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 016b8c94  FUN_016b8c94  size=16

void FUN_016b8c94(long param_1,undefined8 param_2)

{
  FUN_016b9518(param_2,param_1 + 0x18);
  return;
}


// ==== 016b8ca4  FUN_016b8ca4  size=320

undefined8 FUN_016b8ca4(long *param_1,long *param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_60 [8];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined8 local_40 [2];
  
  pfVar3 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar6 = *pfVar3;
  if ((((fVar6 < 0.0) || (fVar5 = pfVar3[1], fVar5 < 0.0)) || ((float)((short)iVar1 + -1) < fVar6))
     || ((float)((iVar1 >> 0x10) + -1) < fVar5)) {
    uVar2 = 0;
  }
  else {
    lVar4 = *param_4;
    FUN_016b9518(local_40,param_2,param_1 + 3);
    if ((param_4 != (long *)0x0) && (lVar4 != 0)) {
      FUN_016b98a4(auStack_60,local_40,param_1 + 3,&local_58,0);
      fVar6 = 1.0 / (local_58 * local_4c - local_54 * local_50);
      *(float *)*param_4 = local_4c * fVar6;
      *(float *)(*param_4 + 4) = fVar6 * -local_54;
      *(float *)(*param_4 + param_4[2] * 4) = fVar6 * -local_50;
      *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar6 * local_58;
    }
    uVar2 = 1;
    *(undefined8 *)*param_3 = local_40[0];
  }
  return uVar2;
}


// ==== 016b8de4  FUN_016b8de4  size=72

void FUN_016b8de4(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  uVar2 = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[6] = uVar2;
  uVar2 = puVar1[8];
  param_1[9] = puVar1[9];
  param_1[8] = uVar2;
  uVar2 = puVar1[10];
  param_1[0xb] = puVar1[0xb];
  param_1[10] = uVar2;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(puVar1 + 0xc);
  *(undefined4 *)((long)param_1 + 100) = *(undefined4 *)((long)puVar1 + 100);
  return;
}


// ==== 016b8e2c  FUN_016b8e2c  size=1772

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016b8e2c(float *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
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
  float fVar46;
  float fVar47;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  pfVar5 = (float *)*param_2;
  fVar24 = 1.0 / pfVar5[2];
  fVar18 = fVar24 * *pfVar5;
  fVar21 = fVar24 * pfVar5[1];
  fVar7 = fVar18 * fVar18;
  fVar10 = fVar21 * fVar21;
  fVar8 = fVar10 + fVar7;
  fVar17 = SQRT(fVar8);
  fVar9 = atanf(fVar17);
  fVar36 = param_3[4];
  fVar31 = fVar9 * fVar9;
  fVar41 = fVar31 * fVar31;
  fVar12 = 1.0;
  if (1.1920929e-07 <= fVar17) {
    fVar12 = fVar9 / fVar17;
  }
  fVar40 = fVar31 * fVar41;
  fVar37 = fVar31 * fVar40;
  fVar33 = fVar31 * fVar37;
  fVar11 = fVar31 * fVar33;
  fVar44 = fVar12 * (fVar11 + param_3[10] *
                              (fVar33 + param_3[9] *
                                        (fVar37 + param_3[8] *
                                                  (fVar40 + param_3[7] *
                                                            (fVar41 + param_3[6] *
                                                                      (fVar31 + param_3[5] * 1.0))))
                              ));
  fVar45 = param_3[0xf];
  fVar29 = fVar18 * fVar44;
  fVar13 = param_3[0x10];
  fVar9 = fVar21 * fVar44;
  fVar34 = fVar29 * fVar29;
  fVar32 = fVar9 * fVar9;
  fVar16 = param_3[0x15];
  fVar30 = fVar29 * fVar9;
  fVar26 = param_3[0x16];
  fVar25 = param_3[0x17];
  fVar22 = fVar34 * fVar29;
  fVar19 = fVar32 * fVar9;
  fVar42 = fVar32 * fVar29;
  fVar38 = fVar34 * fVar9;
  fVar14 = *param_3;
  fVar39 = param_3[1];
  fVar20 = fVar34 + fVar32;
  fVar43 = fVar20 * fVar20;
  fVar15 = fVar43 + param_3[0x18] *
                    (fVar38 + fVar25 * (fVar42 + fVar16 * (fVar19 + param_3[0x13] *
                                                                    (fVar22 + param_3[0x11] *
                                                                              (fVar30 + fVar45 * (
                                                  fVar32 + param_3[0xd] *
                                                           (fVar34 + param_3[0xb] * fVar29)))))));
  fVar23 = fVar43 + param_3[0x19] *
                    (fVar42 + fVar26 * (fVar19 + param_3[0x14] *
                                                 (fVar22 + param_3[0x12] *
                                                           (fVar30 + fVar13 * (fVar32 + param_3[0xe]
                                                                                        * (fVar34 + 
                                                  param_3[0xc] * fVar9))))));
  if ((param_4 != (long *)0x0) || (param_5 != (long *)0x0)) {
    fVar27 = 0.0;
    fVar35 = fVar20 * 4.0 * param_3[0x18];
    fVar20 = fVar20 * 4.0 * param_3[0x19];
    fVar47 = fVar30 + fVar30;
    fVar28 = fVar29 + fVar20 * (fVar32 + fVar26 * (fVar34 * 3.0 +
                                                  param_3[0x12] *
                                                  (fVar9 + fVar13 * (fVar29 + fVar29 +
                                                                    param_3[0xc] * 0.0))));
    fVar46 = fVar9 + fVar35 * (fVar34 + fVar25 * (fVar47 + fVar16 * (fVar32 * 3.0 +
                                                                    param_3[0x13] *
                                                                    (fVar29 + fVar45 * (fVar9 + 
                                                  fVar9 + param_3[0xd] * 0.0)))));
    fVar16 = fVar29 + fVar35 * (fVar47 + fVar25 * (fVar32 + fVar16 * (fVar34 * 3.0 +
                                                                     param_3[0x11] *
                                                                     (fVar9 + fVar45 * (fVar29 + 
                                                  fVar29 + param_3[0xb] * 1.0)))));
    fVar9 = fVar9 + fVar20 * (fVar47 + fVar26 * (fVar32 * 3.0 +
                                                param_3[0x14] *
                                                (fVar29 + fVar13 * (fVar9 + fVar9 +
                                                                   param_3[0xe] * 1.0))));
    if (param_4 != (long *)0x0) {
      fVar25 = 1.0;
      fVar13 = 0.0;
      fVar20 = 1.0;
      if (fVar17 != 0.0) {
        fVar44 = fVar44 / fVar8;
        fVar8 = (fVar11 + param_3[10] * 13.0 *
                          (fVar33 + param_3[9] * 11.0 *
                                    (fVar37 + param_3[8] * 9.0 *
                                              (fVar40 + param_3[7] * 7.0 *
                                                        (fVar41 + param_3[6] * 5.0 *
                                                                  (fVar31 + param_3[5] * 3.0 * 1.0))
                                              )))) / (fVar8 + fVar8 * fVar8);
        fVar20 = (fVar8 - fVar44) * fVar18 * fVar21;
        fVar17 = fVar7 + fVar44 * fVar10 * fVar8;
        fVar10 = fVar10 + fVar44 * fVar7 * fVar8;
        fVar25 = fVar16 + fVar10 * fVar46 * fVar20;
        fVar27 = fVar28 + fVar10 * fVar9 * fVar20;
        fVar13 = fVar16 + fVar20 * fVar46 * fVar17;
        fVar20 = fVar28 + fVar20 * fVar9 * fVar17;
      }
      pfVar5 = (float *)*param_4;
      lVar6 = param_4[2];
      *pfVar5 = fVar24 * (fVar14 + fVar25 * fVar36 * fVar27);
      pfVar5[1] = fVar24 * (fVar25 + fVar39 * fVar27 * 0.0);
      pfVar5[lVar6] = fVar24 * (fVar14 + fVar13 * fVar36 * fVar20);
      (pfVar5 + lVar6)[1] = fVar24 * (fVar13 + fVar39 * fVar20 * 0.0);
      pfVar5 = (float *)*param_4;
      lVar6 = param_4[2];
      pfVar5[lVar6 * 2] = fVar21 * -pfVar5[lVar6] - *pfVar5 * fVar18;
      (pfVar5 + lVar6 * 2)[1] = fVar21 * -(pfVar5 + lVar6)[1] - pfVar5[1] * fVar18;
    }
    uVar3 = DAT_00418018;
    if (param_5 != (long *)0x0) {
      pfVar5 = (float *)*param_5;
      lVar6 = param_5[3];
      pfVar5[1] = 0.0;
      pfVar5[lVar6] = 0.0;
      *pfVar5 = fVar15;
      (pfVar5 + lVar6)[1] = fVar23;
      lVar6 = param_5[3];
      puVar1 = (undefined8 *)(*param_5 + lVar6 * 8);
      *puVar1 = uVar3;
      *(undefined8 *)((long)puVar1 + lVar6 * 4) = DAT_00418ae8;
      *(float *)(*param_5 + param_5[3] * 0x10) = fVar23;
      *(undefined4 *)(*param_5 + (param_5[3] << 4 | 4U)) = 0;
      fVar7 = fVar12 * fVar28 + fVar18 * fVar12 * fVar9 * fVar21;
      fVar12 = fVar12 * fVar16 + fVar18 * fVar12 * fVar46 * fVar21;
      fVar8 = fVar14 + fVar12 * fVar36 * fVar7;
      fVar12 = fVar12 + fVar39 * fVar7 * 0.0;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x14);
      *pfVar5 = fVar31 * fVar8;
      pfVar5[1] = fVar31 * fVar12;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x18);
      *pfVar5 = fVar41 * fVar8;
      pfVar5[1] = fVar41 * fVar12;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x1c);
      *pfVar5 = fVar40 * fVar8;
      pfVar5[1] = fVar40 * fVar12;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x20);
      *pfVar5 = fVar37 * fVar8;
      pfVar5[1] = fVar37 * fVar12;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x24);
      *pfVar5 = fVar33 * fVar8;
      pfVar5[1] = fVar33 * fVar12;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x28);
      *pfVar5 = fVar11 * fVar8;
      pfVar5[1] = fVar11 * fVar12;
      lVar6 = param_5[3];
      pfVar5 = (float *)(*param_5 + lVar6 * 0x2c);
      *pfVar5 = fVar34 * fVar14;
      pfVar5[1] = fVar34 * 0.0;
      pfVar5[lVar6] = fVar34 * fVar36;
      (pfVar5 + lVar6)[1] = fVar34 * fVar39;
      lVar6 = param_5[3];
      pfVar5 = (float *)(*param_5 + lVar6 * 0x34);
      *pfVar5 = fVar32 * fVar14;
      pfVar5[1] = fVar32 * 0.0;
      pfVar5[lVar6] = fVar32 * fVar36;
      (pfVar5 + lVar6)[1] = fVar32 * fVar39;
      lVar6 = param_5[3];
      pfVar5 = (float *)(*param_5 + lVar6 * 0x3c);
      *pfVar5 = fVar30 * fVar14;
      pfVar5[1] = fVar30 * 0.0;
      pfVar5[lVar6] = fVar30 * fVar36;
      (pfVar5 + lVar6)[1] = fVar30 * fVar39;
      lVar6 = param_5[3];
      pfVar5 = (float *)(*param_5 + lVar6 * 0x44);
      *pfVar5 = fVar22 * fVar14;
      pfVar5[1] = fVar22 * 0.0;
      pfVar5[lVar6] = fVar22 * fVar36;
      (pfVar5 + lVar6)[1] = fVar22 * fVar39;
      lVar6 = param_5[3];
      pfVar5 = (float *)(*param_5 + lVar6 * 0x4c);
      *pfVar5 = fVar19 * fVar14;
      pfVar5[1] = fVar19 * 0.0;
      pfVar5[lVar6] = fVar19 * fVar36;
      (pfVar5 + lVar6)[1] = fVar19 * fVar39;
      lVar6 = param_5[3];
      pfVar5 = (float *)(*param_5 + lVar6 * 0x54);
      *pfVar5 = fVar42 * fVar14;
      pfVar5[1] = fVar42 * 0.0;
      pfVar5[lVar6] = fVar42 * fVar36;
      (pfVar5 + lVar6)[1] = fVar42 * fVar39;
      pfVar5 = (float *)(*param_5 + param_5[3] * 0x5c);
      *pfVar5 = fVar38 * fVar14;
      pfVar5[1] = fVar38 * 0.0;
      lVar6 = param_5[3];
      pfVar5 = (float *)(*param_5 + lVar6 * 0x60);
      *pfVar5 = fVar43 * fVar14;
      pfVar5[1] = fVar43 * 0.0;
      pfVar5[lVar6] = fVar43 * fVar36;
      (pfVar5 + lVar6)[1] = fVar43 * fVar39;
    }
  }
  fVar12 = param_3[3];
  *param_1 = fVar14 + fVar15 * fVar36 * fVar23 + param_3[2];
  param_1[1] = fVar15 + fVar39 * fVar23 * 0.0 + fVar12;
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016b9518  FUN_016b9518  size=460

void FUN_016b9518(float *param_1,long *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_40;
  float fStack_3c;
  float local_38;
  float local_34;
  
  local_34 = (((float *)*param_2)[1] - param_3[3]) / param_3[1];
  local_38 = (*(float *)*param_2 - param_3[2]) / *param_3 - (param_3[4] * local_34) / *param_3;
  FUN_016b96e4(&local_40,&local_38);
  fVar3 = 0.0;
  fVar4 = SQRT(local_40 + local_40 * fStack_3c * fStack_3c);
  fVar2 = 0.0;
  if (fVar4 != 0.0) {
    iVar1 = 0x32;
    fVar2 = fVar4;
    do {
      fVar3 = fVar2 * fVar2;
      fVar6 = fVar3 * fVar3;
      fVar7 = fVar3 * fVar6;
      fVar8 = fVar3 * fVar7;
      fVar9 = fVar3 * fVar8;
      fVar5 = param_3[10] * 13.0 +
              fVar3 * fVar9 *
              (param_3[9] * 11.0 +
              fVar9 * (param_3[8] * 9.0 +
                      fVar8 * (param_3[7] * 7.0 +
                              fVar7 * (param_3[6] * 5.0 + fVar6 * (param_3[5] * 3.0 + fVar3 * 1.0)))
                      ));
      fVar3 = fVar4 - (param_3[10] +
                      fVar3 * fVar9 *
                      (param_3[9] +
                      fVar9 * (param_3[8] +
                              fVar8 * (param_3[7] +
                                      fVar7 * (param_3[6] + fVar6 * (param_3[5] + fVar3 * 1.0))))))
                      * fVar2;
      if (ABS(fVar5) <= 1e-05) {
        fVar6 = 0.0001;
        if (fVar5 * fVar3 <= 0.0) {
          fVar6 = -0.0001;
        }
      }
      else {
        fVar6 = fVar3 / fVar5;
      }
      fVar2 = fVar2 + fVar6;
      if (ABS(fVar6) < 1e-05) break;
      if (1.5707964 <= ABS(fVar2)) {
        fVar2 = 1.5692255;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    fVar3 = tanf(fVar2);
    fVar2 = (fVar3 / fVar4) * local_40;
    fVar3 = (fVar3 / fVar4) * fStack_3c;
  }
  *param_1 = fVar2;
  param_1[1] = fVar3;
  param_1[2] = 1.0;
  return;
}


// ==== 016b96e4  FUN_016b96e4  size=448

void FUN_016b96e4(float *param_1,float *param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  uVar2 = *(undefined8 *)param_2;
  *(undefined8 *)param_1 = uVar2;
  fVar3 = *(float *)(param_3 + 0x2c);
  fVar4 = *(float *)(param_3 + 0x30);
  fVar5 = *(float *)(param_3 + 0x34);
  fVar6 = *(float *)(param_3 + 0x38);
  fVar7 = *(float *)(param_3 + 0x3c);
  fVar8 = *(float *)(param_3 + 0x40);
  fVar9 = *(float *)(param_3 + 0x44);
  fVar10 = *(float *)(param_3 + 0x48);
  fVar17 = *(float *)(param_3 + 0x4c);
  fVar18 = *(float *)(param_3 + 0x50);
  fVar19 = *(float *)(param_3 + 0x54);
  fVar20 = *(float *)(param_3 + 0x58);
  fVar21 = *(float *)(param_3 + 0x5c);
  fVar22 = *(float *)(param_3 + 0x60);
  fVar23 = *(float *)(param_3 + 100);
  fVar24 = *param_2;
  fVar25 = param_2[1];
  fVar29 = (float)((ulong)uVar2 >> 0x20);
  iVar1 = 0x31;
  while( true ) {
    fVar27 = (float)uVar2;
    fVar30 = fVar27 * fVar27;
    fVar11 = fVar29 * fVar29;
    fVar12 = fVar29 * fVar27;
    fVar15 = fVar30 + fVar11;
    fVar13 = fVar12 + fVar12;
    fVar16 = fVar15 * 4.0 * fVar23;
    fVar14 = fVar15 * 4.0 * fVar22;
    fVar28 = fVar16 + fVar27 * (fVar11 + fVar20 * (fVar30 * 3.0 +
                                                  fVar10 * (fVar29 + fVar8 * (fVar27 + fVar27 +
                                                                             fVar4 * 0.0))));
    fVar26 = fVar29 + fVar16 * (fVar13 + fVar20 * (fVar11 * 3.0 +
                                                  fVar18 * (fVar8 + fVar27 * (fVar29 + fVar29 +
                                                                             fVar6 * 1.0))));
    fVar16 = fVar14 + fVar27 * (fVar13 + fVar21 * (fVar11 + fVar19 * (fVar30 * 3.0 +
                                                                     fVar9 * (fVar29 + fVar7 * (
                                                  fVar27 + fVar27 + fVar3 * 1.0)))));
    fVar13 = fVar29 + fVar14 * (fVar30 + fVar21 * (fVar13 + fVar19 * (fVar11 * 3.0 +
                                                                     fVar17 * (fVar7 + fVar27 * (
                                                  fVar29 + fVar29 + fVar5 * 0.0)))));
    fVar31 = 1.0 / (fVar16 * fVar26 - fVar28 * fVar13);
    fVar14 = fVar25 - (fVar15 * fVar15 +
                      fVar23 * (fVar11 * fVar27 +
                               fVar20 * (fVar29 * fVar11 +
                                        fVar18 * (fVar30 * fVar27 +
                                                 fVar10 * (fVar12 + fVar8 * (fVar11 + fVar6 * (
                                                  fVar30 + fVar4 * (float)((ulong)uVar2 >> 0x20)))))
                                        )));
    fVar29 = fVar24 - (fVar15 * fVar15 +
                      fVar22 * (fVar29 * fVar30 +
                               fVar21 * (fVar11 * fVar27 +
                                        fVar19 * (fVar29 * fVar11 +
                                                 fVar17 * (fVar30 * fVar27 +
                                                          fVar9 * (fVar12 + fVar7 * (fVar11 + fVar5 
                                                  * (fVar30 + fVar3 * fVar27))))))));
    fVar27 = fVar26 * fVar31 * fVar29 - fVar31 * fVar13 * fVar14;
    fVar11 = fVar31 * fVar16 * fVar14 - fVar31 * fVar28 * fVar29;
    fVar29 = fVar11 + param_1[1];
    *param_1 = fVar27 + *param_1;
    param_1[1] = fVar29;
    if ((fVar27 + fVar27 * fVar11 * fVar11 < 9.9999994e-11) || (iVar1 == 0)) break;
    uVar2 = *(undefined8 *)param_1;
    iVar1 = iVar1 + -1;
  }
  return;
}


// ==== 016b98a4  FUN_016b98a4  size=1276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016b98a4(float *param_1,float *param_2,float *param_3,undefined8 *param_4,float *param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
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
  undefined1 auVar17 [16];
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
  float fVar46;
  float fVar47;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  fVar6 = 1.0 / param_2[2];
  fVar10 = fVar6 * *param_2;
  fVar13 = fVar6 * param_2[1];
  fVar7 = fVar10 * fVar10;
  fVar11 = fVar13 * fVar13;
  fVar8 = fVar11 + fVar7;
  fVar25 = SQRT(fVar8);
  fVar9 = atanf(fVar25);
  fVar43 = param_3[4];
  fVar12 = fVar9 * fVar9;
  fVar18 = fVar12 * fVar12;
  fVar20 = fVar12 * fVar18;
  fVar16 = 1.0;
  if (1.1920929e-07 <= fVar25) {
    fVar16 = fVar9 / fVar25;
  }
  fVar23 = fVar12 * fVar20;
  fVar24 = fVar12 * fVar23;
  fVar37 = fVar12 * fVar24;
  fVar27 = fVar16 * (fVar37 + param_3[10] *
                              (fVar24 + param_3[9] *
                                        (fVar23 + param_3[8] *
                                                  (fVar20 + param_3[7] *
                                                            (fVar18 + param_3[6] *
                                                                      (fVar12 + param_3[5] * 1.0))))
                              ));
  fVar44 = param_3[0xf];
  fVar28 = param_3[0x10];
  fVar29 = fVar10 * fVar27;
  fVar38 = fVar29 * fVar29;
  fVar36 = fVar13 * fVar27;
  fVar47 = param_3[0x15];
  fVar39 = fVar36 * fVar36;
  fVar9 = param_3[0x16];
  fVar26 = param_3[0x17];
  fVar40 = fVar29 * fVar36;
  fVar41 = fVar38 * fVar29;
  fVar19 = fVar39 * fVar36;
  fVar31 = fVar39 * fVar29;
  fVar32 = *param_3;
  fVar21 = fVar38 * fVar36;
  fVar33 = param_3[1];
  fVar34 = fVar38 + fVar39;
  fVar22 = fVar34 * fVar34;
  fVar14 = fVar22 + param_3[0x18] *
                    (fVar21 + fVar26 * (fVar31 + fVar47 * (fVar19 + param_3[0x13] *
                                                                    (fVar41 + param_3[0x11] *
                                                                              (fVar40 + fVar44 * (
                                                  fVar39 + param_3[0xd] *
                                                           (fVar38 + param_3[0xb] * fVar29)))))));
  fVar30 = fVar22 + param_3[0x19] *
                    (fVar31 + fVar9 * (fVar19 + param_3[0x14] *
                                                (fVar41 + param_3[0x12] *
                                                          (fVar40 + fVar28 * (fVar39 + param_3[0xe]
                                                                                       * (fVar38 + 
                                                  param_3[0xc] * fVar36))))));
  if ((param_4 != (undefined8 *)0x0) || (param_5 != (float *)0x0)) {
    fVar15 = 0.0;
    fVar42 = fVar34 * 4.0 * param_3[0x18];
    fVar35 = fVar34 * 4.0 * param_3[0x19];
    fVar34 = fVar40 + fVar40;
    fVar45 = fVar29 + fVar35 * (fVar39 + fVar9 * (fVar38 * 3.0 +
                                                 param_3[0x12] *
                                                 (fVar36 + fVar28 * (fVar29 + fVar29 +
                                                                    param_3[0xc] * 0.0))));
    fVar46 = fVar36 + fVar42 * (fVar38 + fVar26 * (fVar34 + fVar47 * (fVar39 * 3.0 +
                                                                     param_3[0x13] *
                                                                     (fVar29 + fVar44 * (fVar36 + 
                                                  fVar36 + param_3[0xd] * 0.0)))));
    fVar26 = fVar29 + fVar42 * (fVar34 + fVar26 * (fVar39 + fVar47 * (fVar38 * 3.0 +
                                                                     param_3[0x11] *
                                                                     (fVar36 + fVar44 * (fVar29 + 
                                                  fVar29 + param_3[0xb] * 1.0)))));
    fVar36 = fVar36 + fVar35 * (fVar34 + fVar9 * (fVar39 * 3.0 +
                                                 param_3[0x14] *
                                                 (fVar29 + fVar28 * (fVar36 + fVar36 +
                                                                    param_3[0xe] * 1.0))));
    if (param_4 != (undefined8 *)0x0) {
      fVar29 = 1.0;
      fVar9 = 0.0;
      fVar28 = 1.0;
      if (fVar25 != 0.0) {
        fVar27 = fVar27 / fVar8;
        fVar8 = (fVar37 + param_3[10] * 13.0 *
                          (fVar24 + param_3[9] * 11.0 *
                                    (fVar23 + param_3[8] * 9.0 *
                                              (fVar20 + param_3[7] * 7.0 *
                                                        (fVar18 + param_3[6] * 5.0 *
                                                                  (fVar12 + param_3[5] * 3.0 * 1.0))
                                              )))) / (fVar8 + fVar8 * fVar8);
        fVar28 = (fVar8 - fVar27) * fVar10 * fVar13;
        fVar25 = fVar7 + fVar27 * fVar11 * fVar8;
        fVar11 = fVar11 + fVar27 * fVar7 * fVar8;
        fVar29 = fVar26 + fVar11 * fVar46 * fVar28;
        fVar15 = fVar45 + fVar11 * fVar36 * fVar28;
        fVar9 = fVar26 + fVar28 * fVar46 * fVar25;
        fVar28 = fVar45 + fVar28 * fVar36 * fVar25;
      }
      fVar7 = (fVar32 + fVar29 * fVar43 * fVar15) * fVar6;
      fVar8 = (fVar29 + fVar33 * fVar15 * 0.0) * fVar6;
      fVar11 = (fVar32 + fVar9 * fVar43 * fVar28) * fVar6;
      fVar6 = (fVar9 + fVar33 * fVar28 * 0.0) * fVar6;
      auVar17._4_4_ = fVar8;
      auVar17._0_4_ = fVar7;
      auVar17._8_4_ = fVar11;
      auVar17._12_4_ = fVar6;
      auVar2._4_4_ = fVar8;
      auVar2._0_4_ = fVar7;
      auVar2._8_4_ = fVar11;
      auVar2._12_4_ = fVar6;
      auVar17 = NEON_ext(auVar17,auVar2,8,1);
      param_4[1] = CONCAT44(fVar6,fVar11);
      *param_4 = CONCAT44(fVar8,fVar7);
      param_4[2] = CONCAT44(-auVar17._4_4_ * fVar13 - fVar8 * fVar10,
                            -auVar17._0_4_ * fVar13 - fVar7 * fVar10);
    }
    if (param_5 != (float *)0x0) {
      *param_5 = fVar14;
      fVar6 = fVar16 * fVar26 + fVar10 * fVar16 * fVar46 * fVar13;
      fVar16 = fVar16 * fVar45 + fVar10 * fVar16 * fVar36 * fVar13;
      param_5[3] = fVar30;
      param_5[8] = fVar30;
      uVar4 = _UNK_00416a08;
      uVar3 = _DAT_00416a00;
      fVar7 = fVar32 + fVar6 * fVar43 * fVar16;
      fVar6 = fVar6 + fVar33 * fVar16 * 0.0;
      param_5[0x2e] = fVar21 * fVar32;
      param_5[0x2f] = fVar21 * 0.0;
      *(ulong *)(param_5 + 0x20) = CONCAT44(fVar33 * fVar40,fVar43 * fVar40);
      *(ulong *)(param_5 + 0x1e) = CONCAT44(fVar40 * 0.0,fVar32 * fVar40);
      param_5[0x12] = fVar24 * fVar7;
      param_5[0x13] = fVar24 * fVar6;
      *(undefined8 *)(param_5 + 6) = uVar4;
      *(undefined8 *)(param_5 + 4) = uVar3;
      param_5[1] = 0.0;
      param_5[2] = 0.0;
      param_5[9] = 0.0;
      param_5[0x1a] = fVar43 * fVar38;
      param_5[0x1b] = fVar33 * fVar38;
      param_5[0x16] = fVar32 * fVar38;
      param_5[0x17] = fVar38 * 0.0;
      *(ulong *)(param_5 + 0x1c) = CONCAT44(fVar33 * fVar39,fVar43 * fVar39);
      *(ulong *)(param_5 + 0x1a) = CONCAT44(fVar39 * 0.0,fVar32 * fVar39);
      *(ulong *)(param_5 + 0x24) = CONCAT44(fVar33 * fVar41,fVar43 * fVar41);
      *(ulong *)(param_5 + 0x22) = CONCAT44(fVar41 * 0.0,fVar32 * fVar41);
      *(ulong *)(param_5 + 0x28) = CONCAT44(fVar33 * fVar19,fVar43 * fVar19);
      *(ulong *)(param_5 + 0x26) = CONCAT44(fVar19 * 0.0,fVar32 * fVar19);
      *(ulong *)(param_5 + 0x2c) = CONCAT44(fVar33 * fVar31,fVar43 * fVar31);
      *(ulong *)(param_5 + 0x2a) = CONCAT44(fVar31 * 0.0,fVar32 * fVar31);
      param_5[10] = fVar12 * fVar7;
      param_5[0xb] = fVar12 * fVar6;
      param_5[0xc] = fVar18 * fVar7;
      param_5[0xd] = fVar18 * fVar6;
      param_5[0xe] = fVar20 * fVar7;
      param_5[0xf] = fVar20 * fVar6;
      param_5[0x10] = fVar23 * fVar7;
      param_5[0x11] = fVar23 * fVar6;
      param_5[0x14] = fVar37 * fVar7;
      param_5[0x15] = fVar37 * fVar6;
      *(ulong *)(param_5 + 0x32) = CONCAT44(fVar33 * fVar22,fVar43 * fVar22);
      *(ulong *)(param_5 + 0x30) = CONCAT44(fVar22 * 0.0,fVar32 * fVar22);
    }
  }
  fVar16 = param_3[3];
  *param_1 = fVar32 + fVar14 * fVar43 * fVar30 + param_3[2];
  param_1[1] = fVar14 + fVar33 * fVar30 * 0.0 + fVar16;
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016b9da0  FUN_016b9da0  size=112

void FUN_016b9da0(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  uVar2 = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[6] = uVar2;
  uVar2 = puVar1[8];
  param_1[9] = puVar1[9];
  param_1[8] = uVar2;
  uVar2 = puVar1[10];
  param_1[0xb] = puVar1[0xb];
  param_1[10] = uVar2;
  uVar2 = puVar1[0xc];
  param_1[0xd] = puVar1[0xd];
  param_1[0xc] = uVar2;
  uVar2 = puVar1[0xe];
  param_1[0xf] = puVar1[0xf];
  param_1[0xe] = uVar2;
  uVar2 = puVar1[0x10];
  param_1[0x11] = puVar1[0x11];
  param_1[0x10] = uVar2;
  uVar2 = puVar1[0x12];
  param_1[0x13] = puVar1[0x13];
  param_1[0x12] = uVar2;
  uVar2 = puVar1[0x14];
  param_1[0x15] = puVar1[0x15];
  param_1[0x14] = uVar2;
  uVar2 = puVar1[0x16];
  param_1[0x17] = puVar1[0x17];
  param_1[0x16] = uVar2;
  uVar2 = puVar1[0x18];
  param_1[0x19] = puVar1[0x19];
  param_1[0x18] = uVar2;
  return;
}


// ==== 016b9e10  FUN_016b9e10  size=1468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016b9e10(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  long lVar1;
  double dVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  long lVar6;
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
  double dVar31;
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
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  pdVar4 = (double *)*param_2;
  dVar7 = 1.0 / pdVar4[2];
  dVar8 = *pdVar4 * dVar7;
  dVar11 = pdVar4[1] * dVar7;
  dVar9 = dVar8 * dVar8;
  dVar12 = dVar11 * dVar11;
  dVar28 = dVar9 + dVar12;
  dVar27 = SQRT(dVar28);
  dVar10 = atan(dVar27);
  dVar2 = _UNK_004144f8;
  dVar23 = _DAT_004144f0;
  dVar20 = _UNK_0040ffd8;
  dVar18 = _DAT_0040ffd0;
  dVar21 = dVar10 * dVar10;
  dVar34 = dVar21 * dVar21;
  dVar33 = dVar21 * dVar34;
  dVar32 = dVar21 * dVar33;
  dVar26 = dVar21 * dVar32;
  dVar35 = 1.0;
  if (2.220446049250313e-16 <= dVar27) {
    dVar35 = dVar10 / dVar27;
  }
  dVar31 = dVar21 * dVar26;
  dVar48 = param_3[0xf];
  dVar49 = param_3[0x10];
  dVar29 = param_3[0x16];
  dVar45 = param_3[0x15];
  dVar30 = param_3[0x17];
  dVar10 = *param_3;
  dVar47 = dVar35 * (param_3[5] * dVar21 + 1.0 + param_3[6] * dVar34 + param_3[7] * dVar33 +
                     param_3[8] * dVar32 + param_3[9] * dVar26 + param_3[10] * dVar31);
  dVar13 = param_3[4];
  dVar41 = dVar8 * dVar47;
  dVar43 = dVar11 * dVar47;
  dVar38 = dVar41 * dVar41;
  dVar39 = dVar43 * dVar43;
  dVar40 = dVar41 * dVar43;
  dVar36 = dVar38 * dVar41;
  dVar37 = dVar39 * dVar41;
  dVar17 = dVar38 * dVar43;
  dVar19 = dVar39 * dVar43;
  dVar14 = param_3[1];
  dVar24 = dVar38 + dVar39;
  dVar22 = dVar24 * dVar24;
  dVar15 = dVar41 + param_3[0xb] * dVar38 + param_3[0xd] * dVar39 + dVar48 * dVar40 +
           param_3[0x11] * dVar36 + param_3[0x13] * dVar19 + dVar45 * dVar37 + dVar30 * dVar17 +
           param_3[0x18] * dVar22;
  dVar16 = dVar43 + param_3[0xc] * dVar38 + param_3[0xe] * dVar39 + dVar49 * dVar40 +
           param_3[0x12] * dVar36 + param_3[0x14] * dVar19 + dVar29 * dVar37 +
           param_3[0x19] * dVar22;
  if ((param_4 != (long *)0x0) || (param_5 != (long *)0x0)) {
    dVar46 = dVar40 + dVar40;
    dVar25 = param_3[0x18] * dVar24 * 4.0;
    dVar24 = param_3[0x19] * dVar24 * 4.0;
    dVar42 = _DAT_0040ffd0 + param_3[0xb] * (dVar41 + dVar41) + dVar43 * dVar48 +
             param_3[0x11] * dVar38 * 3.0 + dVar39 * dVar45 + dVar30 * dVar46 + dVar41 * dVar25;
    dVar44 = _UNK_0040ffd8 + param_3[0xc] * (dVar41 + dVar41) + dVar43 * dVar49 +
             param_3[0x12] * dVar38 * 3.0 + dVar39 * dVar29 + dVar41 * dVar24;
    dVar45 = _DAT_004144f0 + param_3[0xd] * (dVar43 + dVar43) + dVar41 * dVar48 +
             param_3[0x13] * dVar39 * 3.0 + dVar45 * dVar46 + dVar30 * dVar38 + dVar43 * dVar25;
    dVar24 = _UNK_004144f8 + param_3[0xe] * (dVar43 + dVar43) + dVar41 * dVar49 +
             param_3[0x14] * dVar39 * 3.0 + dVar29 * dVar46 + dVar43 * dVar24;
    if (param_4 != (long *)0x0) {
      dVar29 = _DAT_0040ffd0;
      dVar30 = _UNK_0040ffd8;
      dVar41 = _DAT_004144f0;
      dVar43 = _UNK_004144f8;
      if (dVar27 != 0.0) {
        dVar47 = dVar47 / dVar28;
        dVar27 = (param_3[5] * 3.0 * dVar21 + 1.0 + param_3[6] * 5.0 * dVar34 +
                  param_3[7] * 7.0 * dVar33 + param_3[8] * 9.0 * dVar32 + param_3[9] * 11.0 * dVar26
                 + param_3[10] * 13.0 * dVar31) / (dVar28 + dVar28 * dVar28);
        dVar30 = dVar9 * dVar27 + dVar47 * dVar12;
        dVar28 = (dVar27 - dVar47) * dVar8 * dVar11;
        dVar9 = dVar12 * dVar27 + dVar47 * dVar9;
        dVar29 = dVar42 * dVar30 + dVar45 * dVar28;
        dVar30 = dVar44 * dVar30 + dVar24 * dVar28;
        dVar41 = dVar42 * dVar28 + dVar45 * dVar9;
        dVar43 = dVar44 * dVar28 + dVar24 * dVar9;
      }
      pdVar4 = (double *)*param_4;
      lVar6 = param_4[2];
      pdVar4[1] = dVar7 * (dVar29 * 0.0 + dVar14 * dVar30);
      *pdVar4 = dVar7 * (dVar10 * dVar29 + dVar13 * dVar30);
      (pdVar4 + lVar6)[1] = (dVar41 * 0.0 + dVar14 * dVar43) * dVar7;
      pdVar4[lVar6] = (dVar10 * dVar41 + dVar13 * dVar43) * dVar7;
      pdVar4 = (double *)*param_4;
      lVar6 = param_4[2];
      dVar7 = *pdVar4;
      dVar9 = pdVar4[lVar6];
      (pdVar4 + lVar6 * 2)[1] = -pdVar4[1] * dVar8 - (pdVar4 + lVar6)[1] * dVar11;
      pdVar4[lVar6 * 2] = -dVar7 * dVar8 - dVar9 * dVar11;
    }
    if (param_5 != (long *)0x0) {
      pdVar5 = (double *)*param_5;
      lVar6 = param_5[3];
      pdVar5[1] = 0.0;
      *pdVar5 = 0.0;
      pdVar4 = pdVar5 + lVar6;
      pdVar4[1] = 0.0;
      *pdVar4 = 0.0;
      *pdVar5 = dVar15;
      pdVar4[1] = dVar16;
      lVar6 = param_5[3];
      pdVar4 = (double *)(*param_5 + lVar6 * 0x10);
      pdVar4[1] = dVar20;
      *pdVar4 = dVar18;
      (pdVar4 + lVar6)[1] = dVar2;
      pdVar4[lVar6] = dVar23;
      *(double *)(*param_5 + param_5[3] * 0x20) = dVar16;
      dVar18 = dVar42 * dVar35 * dVar8 + dVar45 * dVar35 * dVar11;
      dVar20 = dVar44 * dVar35 * dVar8 + dVar24 * dVar35 * dVar11;
      dVar23 = dVar10 * dVar18 + dVar13 * dVar20;
      dVar18 = dVar18 * 0.0 + dVar14 * dVar20;
      *(undefined8 *)(*param_5 + (param_5[3] << 5 | 8U)) = 0;
      pdVar4 = (double *)(*param_5 + param_5[3] * 0x28);
      pdVar4[1] = dVar18 * dVar21;
      *pdVar4 = dVar23 * dVar21;
      pdVar4 = (double *)(*param_5 + param_5[3] * 0x30);
      pdVar4[1] = dVar18 * dVar34;
      *pdVar4 = dVar23 * dVar34;
      pdVar4 = (double *)(*param_5 + param_5[3] * 0x38);
      pdVar4[1] = dVar18 * dVar33;
      *pdVar4 = dVar23 * dVar33;
      pdVar4 = (double *)(*param_5 + param_5[3] * 0x40);
      pdVar4[1] = dVar18 * dVar32;
      *pdVar4 = dVar23 * dVar32;
      pdVar4 = (double *)(*param_5 + param_5[3] * 0x48);
      pdVar4[1] = dVar18 * dVar26;
      *pdVar4 = dVar23 * dVar26;
      pdVar4 = (double *)(*param_5 + param_5[3] * 0x50);
      pdVar4[1] = dVar18 * dVar31;
      *pdVar4 = dVar23 * dVar31;
      lVar6 = param_5[3];
      pdVar4 = (double *)(*param_5 + lVar6 * 0x58);
      pdVar4[1] = dVar38 * 0.0;
      *pdVar4 = dVar38 * dVar10;
      (pdVar4 + lVar6)[1] = dVar38 * dVar14;
      pdVar4[lVar6] = dVar38 * dVar13;
      lVar6 = param_5[3];
      pdVar4 = (double *)(*param_5 + lVar6 * 0x68);
      pdVar4[1] = dVar39 * 0.0;
      *pdVar4 = dVar39 * dVar10;
      (pdVar4 + lVar6)[1] = dVar39 * dVar14;
      pdVar4[lVar6] = dVar39 * dVar13;
      lVar6 = param_5[3];
      pdVar4 = (double *)(*param_5 + lVar6 * 0x78);
      pdVar4[1] = dVar40 * 0.0;
      *pdVar4 = dVar40 * dVar10;
      (pdVar4 + lVar6)[1] = dVar40 * dVar14;
      pdVar4[lVar6] = dVar40 * dVar13;
      lVar6 = param_5[3];
      pdVar4 = (double *)(*param_5 + lVar6 * 0x88);
      pdVar4[1] = dVar36 * 0.0;
      *pdVar4 = dVar36 * dVar10;
      (pdVar4 + lVar6)[1] = dVar36 * dVar14;
      pdVar4[lVar6] = dVar36 * dVar13;
      lVar6 = param_5[3];
      pdVar4 = (double *)(*param_5 + lVar6 * 0x98);
      pdVar4[1] = dVar19 * 0.0;
      *pdVar4 = dVar19 * dVar10;
      (pdVar4 + lVar6)[1] = dVar19 * dVar14;
      pdVar4[lVar6] = dVar19 * dVar13;
      lVar6 = param_5[3];
      pdVar4 = (double *)(*param_5 + lVar6 * 0xa8);
      pdVar4[1] = dVar37 * 0.0;
      *pdVar4 = dVar37 * dVar10;
      (pdVar4 + lVar6)[1] = dVar37 * dVar14;
      pdVar4[lVar6] = dVar37 * dVar13;
      pdVar4 = (double *)(*param_5 + param_5[3] * 0xb8);
      pdVar4[1] = dVar17 * 0.0;
      *pdVar4 = dVar10 * dVar17;
      lVar6 = param_5[3];
      pdVar4 = (double *)(*param_5 + lVar6 * 0xc0);
      pdVar4[1] = dVar22 * 0.0;
      *pdVar4 = dVar22 * dVar10;
      (pdVar4 + lVar6)[1] = dVar22 * dVar14;
      pdVar4[lVar6] = dVar22 * dVar13;
    }
  }
  dVar18 = param_3[2];
  param_1[1] = dVar15 * 0.0 + dVar14 * dVar16 + param_3[3];
  *param_1 = dVar10 * dVar15 + dVar13 * dVar16 + dVar18;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016ba3cc  FUN_016ba3cc  size=756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016ba3cc(double *param_1,long *param_2,double *param_3)

{
  int iVar1;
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
  
  dVar9 = (((double *)*param_2)[1] - param_3[3]) / param_3[1];
  dVar2 = param_3[0x10];
  dVar5 = param_3[0xf];
  dVar14 = param_3[0x16];
  dVar13 = param_3[0x15];
  dVar3 = param_3[0x17];
  dVar10 = (*(double *)*param_2 - param_3[2]) / *param_3 - (param_3[4] * dVar9) / *param_3;
  iVar1 = 0x32;
  dVar7 = dVar10;
  dVar8 = dVar9;
  do {
    dVar11 = dVar7 * dVar7;
    dVar15 = dVar8 * dVar8;
    dVar16 = dVar8 * dVar7;
    dVar17 = dVar16 + dVar16;
    dVar18 = dVar11 + dVar15;
    dVar19 = param_3[0x18] * dVar18 * 4.0;
    dVar20 = param_3[0x19] * dVar18 * 4.0;
    dVar4 = _DAT_004144f0 + param_3[0xd] * (dVar8 + dVar8) + dVar5 * dVar7 +
            param_3[0x13] * dVar15 * 3.0 + dVar13 * dVar17 + dVar3 * dVar11 + dVar19 * dVar8;
    dVar6 = _UNK_004144f8 + param_3[0xe] * (dVar8 + dVar8) + dVar2 * dVar7 +
            param_3[0x14] * dVar15 * 3.0 + dVar14 * dVar17 + dVar20 * dVar8;
    dVar19 = _DAT_0040ffd0 + param_3[0xb] * (dVar7 + dVar7) + dVar5 * dVar8 +
             param_3[0x11] * dVar11 * 3.0 + dVar13 * dVar15 + dVar17 * dVar3 + dVar19 * dVar7;
    dVar20 = _UNK_0040ffd8 + param_3[0xc] * (dVar7 + dVar7) + dVar2 * dVar8 +
             param_3[0x12] * dVar11 * 3.0 + dVar14 * dVar15 + dVar20 * dVar7;
    dVar17 = 1.0 / (dVar6 * dVar19 - dVar4 * dVar20);
    dVar12 = dVar10 - (dVar7 + param_3[0xb] * dVar11 + param_3[0xd] * dVar15 + dVar5 * dVar16 +
                       param_3[0x11] * dVar11 * dVar7 + param_3[0x13] * dVar15 * dVar8 +
                       dVar13 * dVar15 * dVar7 + dVar3 * dVar11 * dVar8 +
                      param_3[0x18] * dVar18 * dVar18);
    dVar11 = dVar9 - (dVar8 + param_3[0xc] * dVar11 + param_3[0xe] * dVar15 + dVar2 * dVar16 +
                      param_3[0x12] * dVar11 * dVar7 + param_3[0x14] * dVar15 * dVar8 +
                      dVar14 * dVar15 * dVar7 + param_3[0x19] * dVar18 * dVar18);
    dVar4 = dVar17 * dVar6 * dVar12 + dVar17 * -dVar4 * dVar11;
    dVar6 = dVar17 * -dVar20 * dVar12 + dVar17 * dVar19 * dVar11;
    dVar7 = dVar7 + dVar4;
    dVar8 = dVar8 + dVar6;
    if (dVar4 * dVar4 + dVar6 * dVar6 < DAT_00417e10) break;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  dVar5 = SQRT(dVar7 * dVar7 + dVar8 * dVar8);
  if (dVar5 == 0.0) {
    *param_1 = 0.0;
    param_1[1] = 0.0;
  }
  else {
    iVar1 = 0x32;
    dVar2 = dVar5;
    do {
      dVar13 = dVar2 * dVar2;
      dVar3 = dVar13 * dVar13;
      dVar9 = dVar13 * dVar3;
      dVar10 = dVar13 * dVar9;
      dVar4 = dVar13 * dVar10;
      dVar14 = dVar13 * param_3[5] * 3.0 + 1.0 + dVar3 * param_3[6] * 5.0 + dVar9 * param_3[7] * 7.0
               + dVar10 * param_3[8] * 9.0 + dVar4 * param_3[9] * 11.0 +
               dVar13 * dVar4 * param_3[10] * 13.0;
      dVar13 = dVar5 - (dVar13 * param_3[5] + 1.0 + dVar3 * param_3[6] + dVar9 * param_3[7] +
                        dVar10 * param_3[8] + dVar4 * param_3[9] + dVar13 * dVar4 * param_3[10]) *
                       dVar2;
      if (ABS(dVar14) <= DAT_00418830) {
        dVar3 = DAT_00418290;
        if (dVar14 * dVar13 <= 0.0) {
          dVar3 = DAT_004190c8;
        }
      }
      else {
        dVar3 = dVar13 / dVar14;
      }
      dVar2 = dVar2 + dVar3;
      if (ABS(dVar3) < DAT_00418640) break;
      if (DAT_00418a58 <= ABS(dVar2)) {
        dVar2 = DAT_004189b8;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    dVar2 = tan(dVar2);
    param_1[1] = dVar8 * (dVar2 / dVar5);
    *param_1 = dVar7 * (dVar2 / dVar5);
  }
  param_1[2] = 1.0;
  return;
}


// ==== 016ba6c0  FUN_016ba6c0  size=1004

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016ba6c0(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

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
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  
  dVar1 = 1.0 / param_2[2];
  dVar2 = *param_2 * dVar1;
  dVar5 = param_2[1] * dVar1;
  dVar3 = dVar2 * dVar2;
  dVar6 = dVar5 * dVar5;
  dVar18 = dVar3 + dVar6;
  dVar17 = SQRT(dVar18);
  dVar4 = atan(dVar17);
  dVar7 = dVar4 * dVar4;
  dVar10 = dVar7 * dVar7;
  dVar12 = dVar7 * dVar10;
  dVar11 = 1.0;
  if (2.220446049250313e-16 <= dVar17) {
    dVar11 = dVar4 / dVar17;
  }
  dVar15 = dVar7 * dVar12;
  dVar16 = dVar7 * dVar15;
  dVar36 = dVar7 * dVar16;
  dVar40 = param_3[0x10];
  dVar39 = param_3[0xf];
  dVar32 = param_3[0x16];
  dVar31 = param_3[0x15];
  dVar19 = param_3[0x17];
  dVar4 = *param_3;
  dVar38 = dVar11 * (param_3[5] * dVar7 + 1.0 + param_3[6] * dVar10 + param_3[7] * dVar12 +
                     param_3[8] * dVar15 + param_3[9] * dVar16 + param_3[10] * dVar36);
  dVar8 = param_3[4];
  dVar27 = dVar2 * dVar38;
  dVar29 = dVar5 * dVar38;
  dVar34 = dVar27 * dVar27;
  dVar35 = dVar29 * dVar29;
  dVar33 = dVar27 * dVar29;
  dVar25 = dVar34 * dVar27;
  dVar26 = dVar35 * dVar27;
  dVar23 = dVar34 * dVar29;
  dVar24 = dVar35 * dVar29;
  dVar9 = param_3[1];
  dVar21 = dVar34 + dVar35;
  dVar37 = dVar21 * dVar21;
  dVar13 = dVar27 + param_3[0xb] * dVar34 + param_3[0xd] * dVar35 + dVar39 * dVar33 +
           param_3[0x11] * dVar25 + param_3[0x13] * dVar24 + dVar31 * dVar26 + dVar19 * dVar23 +
           param_3[0x18] * dVar37;
  dVar14 = dVar29 + param_3[0xc] * dVar34 + param_3[0xe] * dVar35 + dVar40 * dVar33 +
           param_3[0x12] * dVar25 + param_3[0x14] * dVar24 + dVar32 * dVar26 +
           param_3[0x19] * dVar37;
  if ((param_4 != (double *)0x0) || (param_5 != (double *)0x0)) {
    dVar20 = dVar33 + dVar33;
    dVar22 = param_3[0x18] * dVar21 * 4.0;
    dVar21 = param_3[0x19] * dVar21 * 4.0;
    dVar28 = _DAT_0040ffd0 + param_3[0xb] * (dVar27 + dVar27) + dVar29 * dVar39 +
             param_3[0x11] * dVar34 * 3.0 + dVar35 * dVar31 + dVar19 * dVar20 + dVar27 * dVar22;
    dVar30 = _UNK_0040ffd8 + param_3[0xc] * (dVar27 + dVar27) + dVar29 * dVar40 +
             param_3[0x12] * dVar34 * 3.0 + dVar35 * dVar32 + dVar27 * dVar21;
    dVar31 = _DAT_004144f0 + param_3[0xd] * (dVar29 + dVar29) + dVar27 * dVar39 +
             param_3[0x13] * dVar35 * 3.0 + dVar31 * dVar20 + dVar19 * dVar34 + dVar29 * dVar22;
    dVar32 = _UNK_004144f8 + param_3[0xe] * (dVar29 + dVar29) + dVar27 * dVar40 +
             param_3[0x14] * dVar35 * 3.0 + dVar32 * dVar20 + dVar29 * dVar21;
    if (param_4 != (double *)0x0) {
      dVar19 = _DAT_0040ffd0;
      dVar21 = _UNK_0040ffd8;
      dVar27 = _DAT_004144f0;
      dVar29 = _UNK_004144f8;
      if (dVar17 != 0.0) {
        dVar38 = dVar38 / dVar18;
        dVar17 = (param_3[5] * 3.0 * dVar7 + 1.0 + param_3[6] * 5.0 * dVar10 +
                  param_3[7] * 7.0 * dVar12 + param_3[8] * 9.0 * dVar15 + param_3[9] * 11.0 * dVar16
                 + param_3[10] * 13.0 * dVar36) / (dVar18 + dVar18 * dVar18);
        dVar21 = dVar3 * dVar17 + dVar38 * dVar6;
        dVar18 = (dVar17 - dVar38) * dVar2 * dVar5;
        dVar3 = dVar6 * dVar17 + dVar38 * dVar3;
        dVar19 = dVar28 * dVar21 + dVar31 * dVar18;
        dVar21 = dVar30 * dVar21 + dVar32 * dVar18;
        dVar27 = dVar28 * dVar18 + dVar31 * dVar3;
        dVar29 = dVar30 * dVar18 + dVar32 * dVar3;
      }
      dVar3 = dVar1 * (dVar4 * dVar19 + dVar8 * dVar21);
      dVar6 = dVar1 * (dVar19 * 0.0 + dVar9 * dVar21);
      dVar17 = (dVar4 * dVar27 + dVar8 * dVar29) * dVar1;
      dVar1 = (dVar27 * 0.0 + dVar9 * dVar29) * dVar1;
      param_4[1] = dVar6;
      *param_4 = dVar3;
      param_4[3] = dVar1;
      param_4[2] = dVar17;
      param_4[5] = -dVar6 * dVar2 - dVar1 * dVar5;
      param_4[4] = -dVar3 * dVar2 - dVar17 * dVar5;
    }
    if (param_5 != (double *)0x0) {
      param_5[1] = 0.0;
      param_5[2] = 0.0;
      *param_5 = dVar13;
      param_5[3] = dVar14;
      dVar1 = dVar28 * dVar11 * dVar2 + dVar31 * dVar11 * dVar5;
      dVar11 = dVar30 * dVar11 * dVar2 + dVar32 * dVar11 * dVar5;
      param_5[6] = 0.0;
      param_5[7] = 1.0;
      param_5[4] = 1.0;
      param_5[5] = 0.0;
      param_5[8] = dVar14;
      param_5[0x27] = dVar24 * 0.0;
      param_5[0x26] = dVar24 * dVar4;
      param_5[0x29] = dVar24 * dVar9;
      param_5[0x28] = dVar24 * dVar8;
      dVar2 = dVar4 * dVar1 + dVar8 * dVar11;
      dVar11 = dVar1 * 0.0 + dVar9 * dVar11;
      param_5[0x1b] = dVar35 * 0.0;
      param_5[0x1a] = dVar35 * dVar4;
      param_5[0x1d] = dVar35 * dVar9;
      param_5[0x1c] = dVar35 * dVar8;
      param_5[0x17] = dVar34 * 0.0;
      param_5[0x16] = dVar34 * dVar4;
      param_5[0x19] = dVar34 * dVar9;
      param_5[0x18] = dVar34 * dVar8;
      param_5[9] = 0.0;
      param_5[0x1f] = dVar33 * 0.0;
      param_5[0x1e] = dVar33 * dVar4;
      param_5[0x21] = dVar33 * dVar9;
      param_5[0x20] = dVar33 * dVar8;
      param_5[0x23] = dVar25 * 0.0;
      param_5[0x22] = dVar25 * dVar4;
      param_5[0x25] = dVar25 * dVar9;
      param_5[0x24] = dVar25 * dVar8;
      param_5[0x2b] = dVar26 * 0.0;
      param_5[0x2a] = dVar26 * dVar4;
      param_5[0x2d] = dVar26 * dVar9;
      param_5[0x2c] = dVar26 * dVar8;
      param_5[0x2f] = dVar23 * 0.0;
      param_5[0x2e] = dVar4 * dVar23;
      param_5[0x31] = dVar37 * 0.0;
      param_5[0x30] = dVar37 * dVar4;
      param_5[0xb] = dVar11 * dVar7;
      param_5[10] = dVar2 * dVar7;
      param_5[0xd] = dVar11 * dVar10;
      param_5[0xc] = dVar2 * dVar10;
      param_5[0xf] = dVar11 * dVar12;
      param_5[0xe] = dVar2 * dVar12;
      param_5[0x11] = dVar11 * dVar15;
      param_5[0x10] = dVar2 * dVar15;
      param_5[0x13] = dVar11 * dVar16;
      param_5[0x12] = dVar2 * dVar16;
      param_5[0x15] = dVar11 * dVar36;
      param_5[0x14] = dVar2 * dVar36;
      param_5[0x33] = dVar37 * dVar9;
      param_5[0x32] = dVar37 * dVar8;
    }
  }
  dVar11 = param_3[2];
  param_1[1] = dVar13 * 0.0 + dVar9 * dVar14 + param_3[3];
  *param_1 = dVar4 * dVar13 + dVar8 * dVar14 + dVar11;
  return;
}


// ==== 016baaac  FUN_016baaac  size=176

void FUN_016baaac(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a16e0;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = *param_3;
  local_28 = 0;
  uStack_20 = 0;
  uStack_38 = 0xb;
                    /* try { // try from 016baae8 to 016bab0f has its CatchHandler @ 016bab5c */
  FUN_00d3e488(param_1 + 3,&local_40,auStack_18);
  (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016bab78  FUN_016bab78  size=88

void FUN_016bab78(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x48);
  puVar1 = PTR_DAT_019a7938;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  lVar6 = *(long *)(param_2 + 0x20);
  lVar3 = *(long *)(param_2 + 0x18);
  lVar8 = *(long *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x28);
  *param_1 = plVar2;
  *(undefined8 *)((long)plVar2 + 0x3c) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x34) = uVar4;
  plVar2[4] = lVar6;
  plVar2[3] = lVar3;
  plVar2[6] = lVar8;
  plVar2[5] = lVar7;
  return;
}


// ==== 016babd0  FUN_016babd0  size=228

void FUN_016babd0(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long local_a8 [3];
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined8 local_47;
  undefined6 uStack_3f;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined6 uStack_37;
  undefined1 uStack_31;
  undefined1 auStack_28 [8];
  
  local_48 = 0x2c;
  uStack_31 = 0;
  local_47 = *(undefined8 *)PTR_s_Fisheye62FastUnproject_019a3438;
  uVar2 = *(undefined8 *)(PTR_s_Fisheye62FastUnproject_019a3438 + 0xe);
  uStack_3f = (undefined6)*(undefined8 *)(PTR_s_Fisheye62FastUnproject_019a3438 + 8);
  uStack_39 = (undefined1)uVar2;
  uStack_38 = (undefined1)((ulong)uVar2 >> 8);
  uStack_37 = (undefined6)((ulong)uVar2 >> 0x10);
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 016bac40 to 016bac4f has its CatchHandler @ 016bace4 */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8[0] = (long)param_2 + 0x24;
  local_90 = 0;
  uStack_88 = 0;
  local_a8[1] = 8;
                    /* try { // try from 016bac68 to 016bac7f has its CatchHandler @ 016bacb4 */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT17(uStack_31,CONCAT61(uStack_37,uStack_38)));
  }
  return;
}


// ==== 016bad00  FUN_016bad00  size=116

void FUN_016bad00(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016bad20 to 016bad27 has its CatchHandler @ 016bad74 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016bad90  FUN_016bad90  size=184

undefined8 FUN_016bad90(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_016baf28(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016bae48  FUN_016bae48  size=40

void FUN_016bae48(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_016baf28(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 016bae70  FUN_016bae70  size=16

void FUN_016bae70(long param_1,undefined8 param_2)

{
  FUN_016bb1d0(param_2,param_1 + 0x18);
  return;
}


// ==== 016bae80  FUN_016bae80  size=168

undefined8 FUN_016bae80(long *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  undefined8 local_40 [2];
  
  pfVar3 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar5 = *pfVar3;
  if ((((fVar5 < 0.0) || (fVar4 = pfVar3[1], fVar4 < 0.0)) || ((float)((short)iVar1 + -1) < fVar5))
     || ((float)((iVar1 >> 0x10) + -1) < fVar4)) {
    uVar2 = 0;
  }
  else {
    FUN_016bb1d0(local_40,param_2,param_1 + 3);
    uVar2 = 1;
    *(undefined8 *)*param_3 = local_40[0];
  }
  return uVar2;
}


// ==== 016baf28  FUN_016baf28  size=680

void FUN_016baf28(undefined8 *param_1,long *param_2,float *param_3,long *param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  
  uVar5 = *(undefined8 *)*param_2;
  fVar6 = 1.0 / *(float *)((undefined8 *)*param_2 + 1);
  fVar13 = (float)uVar5 * fVar6;
  fVar14 = (float)((ulong)uVar5 >> 0x20) * fVar6;
  fVar12 = SQRT(fVar13 * fVar13 + fVar14 * fVar14);
  if (1e-05 <= fVar12) {
    fVar6 = atanf(fVar12);
    uVar5 = *(undefined8 *)(param_3 + 9);
    fVar13 = fVar13 * (fVar6 / fVar12);
    fVar14 = fVar14 * (fVar6 / fVar12);
    uVar7 = NEON_fmov(0x40c00000,4);
    uVar8 = NEON_fmov(0x3f800000,4);
    uVar9 = NEON_rev64(uVar5,4);
    fVar6 = fVar13;
    fVar12 = fVar14;
    iVar4 = 0x31;
    do {
      fVar15 = fVar12 * fVar6 + fVar12 * fVar6;
      fVar10 = (float)uVar5;
      fVar11 = (float)((ulong)uVar5 >> 0x20);
      uVar16 = NEON_rev64(CONCAT44((fVar12 + fVar12) * fVar11,(fVar6 + fVar6) * fVar10),4);
      fVar10 = ((fVar6 + (float)uVar9 * fVar15 + (fVar12 * fVar12 + fVar6 * fVar6 * 3.0) * fVar10) -
               fVar13) / ((float)uVar16 + fVar6 * (float)uVar7 * fVar10 + (float)uVar8);
      fVar11 = ((fVar12 + (float)((ulong)uVar9 >> 0x20) * fVar15 +
                          (fVar12 * fVar12 * 3.0 + fVar6 * fVar6) * fVar11) - fVar14) /
               ((float)((ulong)uVar16 >> 0x20) + fVar12 * (float)((ulong)uVar7 >> 0x20) * fVar11 +
               (float)((ulong)uVar8 >> 0x20));
      fVar6 = fVar6 - fVar10;
      fVar12 = fVar12 - fVar11;
      if (fVar10 * fVar10 + fVar11 * fVar11 < 9.9999994e-11) break;
      bVar1 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar1);
    fVar13 = SQRT(fVar6 * fVar6 + fVar12 * fVar12);
    fVar14 = SQRT(fVar13);
    iVar4 = 0x31;
    do {
      fVar10 = fVar14 * fVar14;
      fVar10 = (fVar14 * (fVar10 + (fVar10 + (fVar10 + (fVar10 + (fVar10 + (fVar10 + param_3[8] *
                                                                                     param_3[7]) *
                                                                           param_3[6]) * param_3[5])
                                                       * param_3[4]) * param_3[3]) * 1.0) - fVar13)
               / (fVar10 + (fVar10 + (fVar10 + (fVar10 + (fVar10 + (fVar10 + param_3[8] * 13.0 *
                                                                             param_3[7] * 11.0) *
                                                                   param_3[6] * 9.0) *
                                                         param_3[5] * 7.0) * param_3[4] * 5.0) *
                                     param_3[3] * 3.0) * 1.0);
      fVar14 = fVar14 - fVar10;
      if (ABS(fVar10) < 1e-05) break;
      bVar1 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar1);
    fVar13 = *param_3 * (fVar14 / fVar13);
    *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) + fVar12 * fVar13,
                        (float)*(undefined8 *)(param_3 + 1) + fVar6 * fVar13);
  }
  else {
    fVar12 = atanf(fVar12);
    fVar12 = fVar12 * fVar12;
    fVar12 = *param_3 * (fVar12 + fVar12 * 7.977778 * (fVar12 + 2.6666667));
    *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) + fVar14 * fVar12,
                        (float)*(undefined8 *)(param_3 + 1) + fVar13 * fVar12);
    uVar5 = DAT_00418ae8;
    if (param_4 != (long *)0x0) {
      puVar2 = (undefined8 *)*param_4;
      lVar3 = param_4[2];
      *puVar2 = DAT_00418018;
      *(undefined8 *)((long)puVar2 + lVar3 * 4) = uVar5;
      puVar2[lVar3] = 0;
      puVar2 = (undefined8 *)*param_4;
      lVar3 = param_4[2];
      fVar6 = fVar6 * *param_3;
      *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) * fVar6,(float)*puVar2 * fVar6);
      uVar5 = *(undefined8 *)((long)puVar2 + lVar3 * 4);
      *(ulong *)((long)puVar2 + lVar3 * 4) =
           CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar6,(float)uVar5 * fVar6);
      puVar2[lVar3] =
           CONCAT44((float)((ulong)puVar2[lVar3] >> 0x20) * fVar6,(float)puVar2[lVar3] * fVar6);
    }
  }
  return;
}


// ==== 016bb1d0  FUN_016bb1d0  size=244

void FUN_016bb1d0(float *param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = ((float)*(undefined8 *)*param_2 - (float)*(undefined8 *)(param_3 + 1)) * (1.0 / *param_3);
  fVar2 = ((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
          (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20)) * (1.0 / *param_3);
  fVar3 = fVar1 * fVar1 + fVar2 * fVar2;
  fVar4 = 0.0;
  fVar5 = 0.0;
  if (9.9999994e-11 <= fVar3) {
    fVar3 = fVar3 + (fVar3 + (fVar3 + (fVar3 + (fVar3 + (fVar3 + param_3[8] * param_3[7]) *
                                                        param_3[6]) * param_3[5]) * param_3[4]) *
                             param_3[3]) * 1.0;
    fVar1 = fVar3 * fVar1;
    fVar3 = fVar3 * fVar2;
    fVar2 = fVar3 * (fVar1 + fVar1);
    fVar5 = fVar3 + param_3[9] + fVar2 * param_3[10] * (fVar3 * fVar3 + fVar1 * fVar1 * 3.0);
    fVar1 = fVar1 + param_3[10] + fVar2 * param_3[9] * (fVar1 * fVar1 + fVar3 * fVar3 * 3.0);
    fVar2 = SQRT(fVar1 + fVar1 * fVar5 * fVar5);
    fVar3 = tanf(fVar2);
    fVar3 = fVar3 / fVar2;
    fVar4 = fVar1 * fVar3;
    fVar5 = fVar5 * fVar3;
  }
  *param_1 = fVar4;
  param_1[1] = fVar5;
  param_1[2] = 1.0;
  return;
}


// ==== 016bb2c4  FUN_016bb2c4  size=104

void FUN_016bb2c4(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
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
  
  plVar2 = (long *)FUN_0068b3fc(0xa0);
  puVar1 = PTR_DAT_019a7ca0;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x30);
  lVar5 = *(long *)(param_2 + 0x48);
  lVar4 = *(long *)(param_2 + 0x40);
  lVar12 = *(long *)(param_2 + 0x58);
  lVar11 = *(long *)(param_2 + 0x50);
  plVar2[7] = *(long *)(param_2 + 0x38);
  plVar2[6] = lVar3;
  plVar2[9] = lVar5;
  plVar2[8] = lVar4;
  lVar6 = *(long *)(param_2 + 0x88);
  lVar5 = *(long *)(param_2 + 0x80);
  lVar4 = *(long *)(param_2 + 0x98);
  lVar3 = *(long *)(param_2 + 0x90);
  lVar8 = *(long *)(param_2 + 0x68);
  lVar7 = *(long *)(param_2 + 0x60);
  lVar10 = *(long *)(param_2 + 0x78);
  lVar9 = *(long *)(param_2 + 0x70);
  *param_1 = plVar2;
  plVar2[0x11] = lVar6;
  plVar2[0x10] = lVar5;
  plVar2[0x13] = lVar4;
  plVar2[0x12] = lVar3;
  plVar2[0xb] = lVar12;
  plVar2[10] = lVar11;
  plVar2[0xd] = lVar8;
  plVar2[0xc] = lVar7;
  plVar2[0xf] = lVar10;
  plVar2[0xe] = lVar9;
  return;
}


// ==== 016bb32c  FUN_016bb32c  size=124

void FUN_016bb32c(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 016bb36c to 016bb37b has its CatchHandler @ 016bb3a8 */
  local_40[0] = auStack_68;
  FUN_016bba4c(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 016bb3c4  FUN_016bb3c4  size=220

void FUN_016bb3c4(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  byte local_48;
  undefined8 local_47;
  undefined7 uStack_3f;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined6 uStack_36;
  
  uStack_37 = 0;
  local_47 = *(undefined8 *)PTR_s_SplineProjection_019a3420;
  local_48 = 0x20;
  uStack_3f = (undefined7)*(undefined8 *)(PTR_s_SplineProjection_019a3420 + 8);
  uStack_38 = (undefined1)((ulong)*(undefined8 *)(PTR_s_SplineProjection_019a3420 + 8) >> 0x38);
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 016bb42c to 016bb43b has its CatchHandler @ 016bb4d0 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 0xc;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 8;
                    /* try { // try from 016bb454 to 016bb46b has its CatchHandler @ 016bb4a0 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT62(uStack_36,CONCAT11(uStack_37,uStack_38)));
  }
  return;
}


// ==== 016bb4ec  FUN_016bb4ec  size=8

undefined8 FUN_016bb4ec(void)

{
  return 0xe;
}


// ==== 016bb4f4  FUN_016bb4f4  size=20

void FUN_016bb4f4(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x30;
  param_1[1] = 0xe;
  return;
}


// ==== 016bb508  FUN_016bb508  size=116

void FUN_016bb508(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016bb528 to 016bb52f has its CatchHandler @ 016bb57c */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016bb598  FUN_016bb598  size=164

void FUN_016bb598(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xe) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[7] = (long)pdVar1[1];
    param_1[6] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[9] = (long)pdVar1[3];
    param_1[8] = (long)dVar3;
    dVar3 = pdVar1[4];
    param_1[0xb] = (long)pdVar1[5];
    param_1[10] = (long)dVar3;
    dVar3 = pdVar1[6];
    param_1[0xd] = (long)pdVar1[7];
    param_1[0xc] = (long)dVar3;
    dVar3 = pdVar1[8];
    param_1[0xf] = (long)pdVar1[9];
    param_1[0xe] = (long)dVar3;
    dVar3 = pdVar1[10];
    param_1[0x11] = (long)pdVar1[0xb];
    param_1[0x10] = (long)dVar3;
    dVar3 = pdVar1[0xc];
    param_1[0x13] = (long)pdVar1[0xd];
    param_1[0x12] = (long)dVar3;
                    /* WARNING: Could not recover jumptable at 0x016bb600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xe;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016bb63c  FUN_016bb63c  size=184

void FUN_016bb63c(double param_1,long *param_2)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)((double)(int)(short)iVar1 * param_1) & 0xffffU |
             (int)((double)(iVar1 >> 0x10) * param_1) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  dVar2 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar2 / param_1,param_2);
  auVar3 = NEON_fmov(0x3fe0000000000000,8);
  auVar4 = NEON_fmov(0xbfe0000000000000,8);
  param_2[7] = (long)((double)param_2[7] * param_1);
  param_2[9] = (long)(auVar4._8_8_ + ((double)param_2[9] + auVar3._8_8_) * param_1);
  param_2[8] = (long)(auVar4._0_8_ + ((double)param_2[8] + auVar3._0_8_) * param_1);
  return;
}


// ==== 016bb6f4  FUN_016bb6f4  size=12

void FUN_016bb6f4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x38);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  return;
}


// ==== 016bb700  FUN_016bb700  size=288

undefined8 FUN_016bb700(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  undefined8 uVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  
  pdVar2 = (double *)*param_2;
  dVar3 = pdVar2[2];
  if ((dVar3 <= 0.0) ||
     (dVar6 = pdVar2[1], dVar5 = *pdVar2, dVar4 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar4 < (dVar5 / dVar3) * (dVar5 / dVar3) + (dVar6 / dVar3) * (dVar6 / dVar3))) {
    uVar1 = 0;
  }
  else {
    if ((param_4 != (long *)0x0 && *param_4 != 0) || (param_5 != (long *)0x0 && *param_5 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Not implemented",0xf);
    }
    pdVar2 = (double *)*param_2;
    local_50 = (double)param_1[10] + *pdVar2 / pdVar2[2];
    dStack_48 = (double)param_1[0xb] + pdVar2[1] / pdVar2[2];
    FUN_016bc6c0(&local_60,&local_50,param_1 + 6);
    dVar3 = (double)param_1[8];
    dVar4 = (double)param_1[7];
    pdVar2 = (double *)*param_3;
    uVar1 = 1;
    pdVar2[1] = (double)param_1[9] + dStack_58 * dVar4;
    *pdVar2 = dVar3 + local_60 * dVar4;
  }
  return uVar1;
}


// ==== 016bb820  FUN_016bb820  size=188

void FUN_016bb820(double *param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  
  if ((param_4 == (long *)0x0 || *param_4 == 0) && (param_5 == (long *)0x0 || *param_5 == 0)) {
    pdVar1 = (double *)*param_3;
    local_30 = *(double *)(param_2 + 0x50) + *pdVar1 / pdVar1[2];
    dStack_28 = *(double *)(param_2 + 0x58) + pdVar1[1] / pdVar1[2];
    FUN_016bc6c0(&local_40,&local_30,param_2 + 0x30);
    dVar2 = *(double *)(param_2 + 0x40);
    dVar3 = *(double *)(param_2 + 0x38);
    param_1[1] = *(double *)(param_2 + 0x48) + dStack_38 * dVar3;
    *param_1 = dVar2 + local_40 * dVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Not implemented",0xf);
}


// ==== 016bb8dc  FUN_016bb8dc  size=112

void FUN_016bb8dc(double *param_1,long param_2,long *param_3)

{
  double dVar1;
  double dVar2;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  
  local_30 = (*(double *)*param_3 - *(double *)(param_2 + 0x40)) / *(double *)(param_2 + 0x38);
  dStack_28 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x48)) / *(double *)(param_2 + 0x38);
  FUN_016bc84c(&local_40,&local_30,param_2 + 0x30);
  dVar2 = *(double *)(param_2 + 0x58);
  dVar1 = *(double *)(param_2 + 0x50);
  param_1[2] = 1.0;
  param_1[1] = dStack_38 - dVar2;
  *param_1 = local_40 - dVar1;
  return;
}


// ==== 016bb94c  FUN_016bb94c  size=256

undefined8 FUN_016bb94c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  
  pdVar4 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar6 = *pdVar4;
  if ((((dVar6 < 0.0) || (dVar5 = pdVar4[1], dVar5 < 0.0)) || ((double)((short)iVar1 + -1) < dVar6))
     || ((double)((iVar1 >> 0x10) + -1) < dVar5)) {
    uVar2 = 0;
  }
  else {
    lVar3 = *param_4;
    local_40 = (*(double *)*param_2 - (double)param_1[8]) * (1.0 / (double)param_1[7]);
    dStack_38 = (((double *)*param_2)[1] - (double)param_1[9]) * (1.0 / (double)param_1[7]);
    FUN_016bc84c(&local_50,&local_40,param_1 + 6);
    dVar6 = (double)param_1[10];
    if ((param_4 != (long *)0x0) && (lVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Not implemented",0xf);
    }
    pdVar4 = (double *)*param_3;
    uVar2 = 1;
    pdVar4[1] = dStack_48 - (double)param_1[0xb];
    *pdVar4 = local_50 - dVar6;
  }
  return uVar2;
}


// ==== 016bba4c  FUN_016bba4c  size=312

void FUN_016bba4c(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  double dVar2;
  long lVar3;
  long *plVar4;
  double *pdVar5;
  double dVar6;
  float local_94;
  float local_90;
  undefined8 local_8c;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)FUN_0068b3fc(0x50);
  lVar3 = DAT_00418ba0;
  pdVar5 = *(double **)*param_3;
  local_94 = (float)*pdVar5;
  local_90 = (float)pdVar5[1];
  uStack_84 = CONCAT44((float)pdVar5[5],(float)pdVar5[4]);
  local_8c = CONCAT44((float)pdVar5[3],(float)pdVar5[2]);
  uStack_74 = CONCAT44((float)pdVar5[9],(float)pdVar5[8]);
  local_7c = CONCAT44((float)pdVar5[7],(float)pdVar5[6]);
  dVar6 = pdVar5[0xb];
  dVar2 = pdVar5[10];
  local_58 = &local_94;
  uStack_64 = CONCAT44((float)pdVar5[0xd],(float)pdVar5[0xc]);
  puVar1 = PTR_DAT_019a7950 + 0x10;
  *(undefined4 *)(plVar4 + 2) = *param_2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  plVar4[1] = lVar3;
  *plVar4 = (long)puVar1;
  uStack_50 = 0xe;
  local_40 = 0;
  uStack_38 = 0;
  local_6c = CONCAT44((float)dVar6,(float)dVar2);
                    /* try { // try from 016bbb04 to 016bbb2b has its CatchHandler @ 016bbb84 */
  FUN_016bc280(plVar4 + 3,&local_58,auStack_28);
  (**(code **)(*plVar4 + 0x98))(1.0 / *(float *)(plVar4 + 3),plVar4);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 016bbb44 to 016bbb6b has its CatchHandler @ 016bbb9c */
  (**(code **)(*plVar4 + 0xa8))(0x7f7fffff,plVar4);
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  *param_1 = plVar4;
  return;
}


// ==== 016bbbb0  FUN_016bbbb0  size=96

void FUN_016bbbb0(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar2 = (long *)FUN_0068b3fc(0x50);
  puVar1 = PTR_DAT_019a7950;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x48);
  lVar5 = *(long *)(param_2 + 0x40);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar7 = *(long *)(param_2 + 0x30);
  lVar6 = *(long *)(param_2 + 0x28);
  lVar9 = *(long *)(param_2 + 0x20);
  lVar8 = *(long *)(param_2 + 0x18);
  *param_1 = plVar2;
  plVar2[9] = lVar3;
  plVar2[8] = lVar5;
  plVar2[7] = lVar4;
  plVar2[6] = lVar7;
  plVar2[5] = lVar6;
  plVar2[4] = lVar9;
  plVar2[3] = lVar8;
  return;
}


// ==== 016bbc10  FUN_016bbc10  size=220

void FUN_016bbc10(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_a8;
  undefined8 uStack_a0;
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined8 local_47;
  undefined7 uStack_3f;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined6 uStack_36;
  undefined1 auStack_28 [8];
  
  uStack_37 = 0;
  local_47 = *(undefined8 *)PTR_s_SplineProjection_019a3420;
  local_48 = 0x20;
  uStack_3f = (undefined7)*(undefined8 *)(PTR_s_SplineProjection_019a3420 + 8);
  uStack_38 = (undefined1)((ulong)*(undefined8 *)(PTR_s_SplineProjection_019a3420 + 8) >> 0x38);
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 016bbc78 to 016bbc87 has its CatchHandler @ 016bbd1c */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8 = param_2 + 6;
  local_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 8;
                    /* try { // try from 016bbca0 to 016bbcb7 has its CatchHandler @ 016bbcec */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,&local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT62(uStack_36,CONCAT11(uStack_37,uStack_38)));
  }
  return;
}


// ==== 016bbd38  FUN_016bbd38  size=20

void FUN_016bbd38(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x18;
  param_1[1] = 0xe;
  return;
}


// ==== 016bbd4c  FUN_016bbd4c  size=116

void FUN_016bbd4c(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016bbd6c to 016bbd73 has its CatchHandler @ 016bbdc0 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016bbddc  FUN_016bbddc  size=148

void FUN_016bbddc(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xe) {
    param_2 = (long *)*param_2;
    lVar1 = *param_2;
    param_1[4] = param_2[1];
    param_1[3] = lVar1;
    lVar2 = param_2[2];
    param_1[6] = param_2[3];
    param_1[5] = lVar2;
    lVar2 = param_2[4];
    param_1[8] = param_2[5];
    param_1[7] = lVar2;
    *(int *)(param_1 + 9) = (int)param_2[6];
    *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)((long)param_2 + 0x34);
                    /* WARNING: Could not recover jumptable at 0x016bbe34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xe;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016bbe70  FUN_016bbe70  size=188

void FUN_016bbe70(float param_1,long *param_2)

{
  int iVar1;
  float fVar2;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)(param_1 * (float)(int)(short)iVar1) & 0xffffU |
             (int)(param_1 * (float)(iVar1 >> 0x10)) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  fVar2 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar2 / param_1,param_2);
  *(float *)((long)param_2 + 0x1c) = *(float *)((long)param_2 + 0x1c) * param_1;
  param_2[4] = CONCAT44(((float)((ulong)param_2[4] >> 0x20) + 0.5) * param_1 + -0.5,
                        ((float)param_2[4] + 0.5) * param_1 + -0.5);
  return;
}


// ==== 016bbf2c  FUN_016bbf2c  size=12

void FUN_016bbf2c(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *param_1 = uVar1;
  param_1[1] = uVar1;
  return;
}


// ==== 016bbf38  FUN_016bbf38  size=288

undefined8 FUN_016bbf38(long *param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined1 local_48 [8];
  undefined8 local_38;
  
  fVar1 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar1 <= 0.0) ||
     (uVar4 = *(undefined8 *)*param_2, fVar2 = (float)uVar4 / fVar1,
     fVar1 = (float)((ulong)uVar4 >> 0x20) / fVar1, fVar3 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar3 < fVar2 * fVar2 + fVar1 * fVar1)) {
    uVar4 = 0;
  }
  else {
    if ((param_4 != (long *)0x0 && *param_4 != 0) || (param_5 != (long *)0x0 && *param_5 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Not implemented",0xf);
    }
    uVar4 = *(undefined8 *)*param_2;
    fVar1 = *(float *)((undefined8 *)*param_2 + 1);
    local_38 = CONCAT44((float)((ulong)uVar4 >> 0x20) / fVar1 + (float)((ulong)param_1[5] >> 0x20),
                        (float)uVar4 / fVar1 + (float)param_1[5]);
    FUN_016bc2b0(local_48,&local_38,param_1 + 3);
    uVar4 = 1;
    *(ulong *)*param_3 =
         CONCAT44((float)((ulong)param_1[4] >> 0x20) +
                  local_48._4_4_ * *(float *)((long)param_1 + 0x1c),
                  (float)param_1[4] + local_48._0_4_ * *(float *)((long)param_1 + 0x1c));
  }
  return uVar4;
}


// ==== 016bc058  FUN_016bc058  size=188

void FUN_016bc058(undefined8 *param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  float fVar1;
  undefined8 uVar2;
  undefined1 local_28 [8];
  undefined8 local_18;
  
  if ((param_4 == (long *)0x0 || *param_4 == 0) && (param_5 == (long *)0x0 || *param_5 == 0)) {
    uVar2 = *(undefined8 *)*param_3;
    fVar1 = *(float *)((undefined8 *)*param_3 + 1);
    local_18 = CONCAT44((float)((ulong)uVar2 >> 0x20) / fVar1 +
                        (float)((ulong)*(undefined8 *)(param_2 + 0x28) >> 0x20),
                        (float)uVar2 / fVar1 + (float)*(undefined8 *)(param_2 + 0x28));
    FUN_016bc2b0(local_28,&local_18,param_2 + 0x18);
    *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20) +
                        local_28._4_4_ * *(float *)(param_2 + 0x1c),
                        (float)*(undefined8 *)(param_2 + 0x20) +
                        local_28._0_4_ * *(float *)(param_2 + 0x1c));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Not implemented",0xf);
}


// ==== 016bc114  FUN_016bc114  size=108

void FUN_016bc114(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 local_28 [8];
  undefined8 local_18;
  
  local_18 = CONCAT44(((float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20)) /
                      *(float *)(param_2 + 0x1c),
                      ((float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x20)) /
                      *(float *)(param_2 + 0x1c));
  FUN_016bc43c(local_28,&local_18,param_2 + 0x18);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  *param_1 = CONCAT44(local_28._4_4_ - (float)((ulong)uVar1 >> 0x20),local_28._0_4_ - (float)uVar1);
  return;
}


// ==== 016bc180  FUN_016bc180  size=256

undefined8 FUN_016bc180(long *param_1,long *param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined1 local_40 [8];
  undefined8 local_38;
  
  pfVar4 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar6 = *pfVar4;
  if ((((fVar6 < 0.0) || (fVar5 = pfVar4[1], fVar5 < 0.0)) || ((float)((short)iVar1 + -1) < fVar6))
     || ((float)((iVar1 >> 0x10) + -1) < fVar5)) {
    uVar2 = 0;
  }
  else {
    lVar3 = *param_4;
    fVar6 = 1.0 / *(float *)((long)param_1 + 0x1c);
    local_38 = CONCAT44(((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                        (float)((ulong)param_1[4] >> 0x20)) * fVar6,
                        ((float)*(undefined8 *)*param_2 - (float)param_1[4]) * fVar6);
    FUN_016bc43c(local_40,&local_38,param_1 + 3);
    if ((param_4 != (long *)0x0) && (lVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Not implemented",0xf);
    }
    uVar2 = 1;
    *(ulong *)*param_3 =
         CONCAT44(local_40._4_4_ - (float)((ulong)param_1[5] >> 0x20),
                  local_40._0_4_ - (float)param_1[5]);
  }
  return uVar2;
}


// ==== 016bc280  FUN_016bc280  size=48

void FUN_016bc280(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(puVar1 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)puVar1 + 0x34);
  return;
}


// ==== 016bc2b0  FUN_016bc2b0  size=396

void FUN_016bc2b0(undefined8 *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float __y;
  float fVar7;
  float local_80 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  float local_60;
  float fStack_5c;
  float local_58;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  undefined8 local_3c;
  undefined4 local_34;
  
  __y = SQRT(*param_2 + *param_2 * param_2[1] * param_2[1]);
  fVar3 = atan2f(__y,1.0);
  local_58 = 0.0;
  local_34 = 0;
  local_54 = *(undefined8 *)(param_3 + 6);
  local_4c = *(undefined8 *)(param_3 + 8);
  local_44 = *(undefined8 *)(param_3 + 10);
  local_3c = *(undefined8 *)(param_3 + 0xc);
  fVar5 = (float)((ulong)local_54 >> 0x20);
  local_80[1] = fVar5 * 0.5;
  fVar4 = (float)local_54;
  fVar6 = (float)((ulong)local_4c >> 0x20);
  fVar7 = (float)((ulong)local_44 >> 0x20);
  local_78 = CONCAT44((fVar6 - fVar5) * 0.5,((float)local_4c - fVar4) * 0.5);
  uStack_70 = CONCAT44((fVar7 - fVar6) * 0.5,((float)local_44 - (float)local_4c) * 0.5);
  fVar5 = (float)((ulong)local_3c >> 0x20);
  local_80[0] = (fVar4 + fVar4) - local_80[1];
  fVar4 = 0.0 - fVar5;
  local_60 = (0.0 - (float)local_3c) * 0.5;
  fStack_5c = (fVar4 + fVar4) - local_60;
  local_68 = CONCAT44((fVar5 - fVar7) * 0.5,((float)local_3c - (float)local_44) * 0.5);
  fVar3 = fVar3 * (2.0 / *param_3);
  fVar4 = fVar3 * 9.0;
  uVar1 = (uint)fVar4;
  if ((int)uVar1 < 9) {
    fVar4 = fVar4 - (float)(int)uVar1;
    uVar2 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    fVar5 = fVar4 * fVar4;
    fVar6 = fVar4 * fVar5;
    fStack_5c = (fVar6 - fVar5) +
                *(float *)((long)local_80 + uVar2 + 4) *
                ((fVar5 * 3.0 - (fVar6 + fVar6)) +
                *(float *)((long)&local_54 + uVar2) *
                (((fVar6 + fVar6) - fVar5 * 3.0) + 1.0 +
                *(float *)((long)&local_58 + uVar2) *
                (fVar4 + (fVar6 - (fVar5 + fVar5))) * *(float *)((long)local_80 + uVar2)));
  }
  else {
    fStack_5c = fStack_5c * (fVar4 + -9.0);
  }
  fVar4 = 1.0;
  if (1.1920929e-07 < __y) {
    fVar4 = (fVar3 + fStack_5c) / __y;
  }
  *param_1 = CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) * fVar4,
                      (float)*(undefined8 *)param_2 * fVar4);
  return;
}


// ==== 016bc43c  FUN_016bc43c  size=580

void FUN_016bc43c(float *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float __y;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_c0 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  float local_a0;
  float fStack_9c;
  float local_98;
  undefined8 local_94;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined4 local_74;
  
  dVar2 = DAT_004188b0;
  local_98 = 0.0;
  local_74 = 0;
  local_94 = *(undefined8 *)(param_3 + 6);
  local_8c = *(undefined8 *)(param_3 + 8);
  local_84 = *(undefined8 *)(param_3 + 10);
  local_7c = *(undefined8 *)(param_3 + 0xc);
  fVar11 = (float)((ulong)local_94 >> 0x20);
  local_c0[1] = fVar11 * 0.5;
  fVar6 = (float)local_94;
  fVar13 = (float)((ulong)local_8c >> 0x20);
  fVar14 = (float)((ulong)local_84 >> 0x20);
  local_b8 = CONCAT44((fVar13 - fVar11) * 0.5,((float)local_8c - fVar6) * 0.5);
  uStack_b0 = CONCAT44((fVar14 - fVar13) * 0.5,((float)local_84 - (float)local_8c) * 0.5);
  local_c0[0] = (fVar6 + fVar6) - local_c0[1];
  fVar11 = (float)((ulong)local_7c >> 0x20);
  fVar6 = 0.0 - fVar11;
  local_a0 = (0.0 - (float)local_7c) * 0.5;
  local_a8 = CONCAT44((fVar11 - fVar14) * 0.5,((float)local_7c - (float)local_84) * 0.5);
  fVar13 = (fVar6 + fVar6) - local_a0;
  fVar11 = *param_2;
  fVar6 = param_2[1];
  fVar14 = SQRT(fVar11 + fVar11 * fVar6 * fVar6);
  if (1.1920929e-07 <= fVar14) {
    fVar7 = *param_3;
    __y = fVar14;
    iVar3 = 0x13;
    fStack_9c = fVar13;
    do {
      fVar8 = atan2f(__y,1.0);
      fVar8 = (2.0 / fVar7) * fVar8;
      fVar9 = fVar8 * 9.0;
      uVar4 = (uint)fVar9;
      if ((int)uVar4 < 9) {
        fVar9 = fVar9 - (float)(int)uVar4;
        uVar5 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
        fVar12 = fVar9 * fVar9;
        fVar10 = fVar9 * fVar12;
        fVar15 = fVar12 * 3.0;
        fVar16 = *(float *)((long)local_c0 + uVar5 + 4);
        fVar10 = (fVar10 - fVar12) +
                 fVar16 * ((fVar15 - (fVar10 + fVar10)) +
                          *(float *)((long)&local_94 + uVar5) *
                          (((fVar10 + fVar10) - fVar15) + 1.0 +
                          *(float *)((long)&local_98 + uVar5) *
                          (fVar9 + (fVar10 - (fVar12 + fVar12))) *
                          *(float *)((long)local_c0 + uVar5)));
        fVar9 = (fVar15 - (fVar9 + fVar9)) +
                fVar16 * ((fVar9 * 6.0 - fVar12 * 6.0) +
                         *(float *)((long)&local_94 + uVar5) *
                         ((fVar12 * 6.0 - fVar9 * 6.0) +
                         *(float *)((long)&local_98 + uVar5) *
                         (fVar9 + fVar15 * -4.0 + 1.0) * *(float *)((long)local_c0 + uVar5)));
      }
      else {
        fVar10 = fVar13 * (fVar9 + -9.0);
        fVar9 = fVar13;
      }
      fVar8 = ((fVar8 + fVar10) - fVar14) /
              ((2.0 / fVar7) * (1.0 / (__y + __y * 1.0)) * (fVar9 + 0.0 + 9.0));
      __y = __y - fVar8;
    } while ((dVar2 <= (double)ABS(fVar8)) && (bVar1 = iVar3 != 0, iVar3 = iVar3 + -1, bVar1));
    *param_1 = (__y / fVar14) * fVar11;
    param_1[1] = (__y / fVar14) * fVar6;
  }
  else {
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
  }
  return;
}


// ==== 016bc680  FUN_016bc680  size=64

void FUN_016bc680(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  uVar2 = puVar1[6];
  param_1[7] = puVar1[7];
  param_1[6] = uVar2;
  uVar2 = puVar1[8];
  param_1[9] = puVar1[9];
  param_1[8] = uVar2;
  uVar2 = puVar1[10];
  param_1[0xb] = puVar1[0xb];
  param_1[10] = uVar2;
  uVar2 = puVar1[0xc];
  param_1[0xd] = puVar1[0xd];
  param_1[0xc] = uVar2;
  return;
}


// ==== 016bc6c0  FUN_016bc6c0  size=396

void FUN_016bc6c0(double *param_1,double *param_2,double *param_3)

{
  uint uVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  double __y;
  double local_d0 [5];
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80 [5];
  double local_58;
  double dStack_50;
  double local_48;
  double dStack_40;
  undefined8 local_38;
  
  __y = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1]);
  dVar3 = atan2(__y,1.0);
  local_80[0] = 0.0;
  local_38 = 0;
  local_80[2] = param_3[7];
  local_80[1] = param_3[6];
  local_80[4] = param_3[9];
  local_80[3] = param_3[8];
  auVar5 = NEON_fmov(0x3fe0000000000000,8);
  dStack_50 = param_3[0xb];
  local_58 = param_3[10];
  dStack_40 = param_3[0xd];
  local_48 = param_3[0xc];
  dVar4 = auVar5._0_8_;
  dVar6 = auVar5._8_8_;
  local_d0[3] = (local_80[4] - local_80[2]) * dVar6;
  local_d0[2] = (local_80[3] - local_80[1]) * dVar4;
  dStack_a8 = (dStack_50 - local_80[4]) * dVar6;
  local_d0[4] = (local_58 - local_80[3]) * dVar4;
  local_d0[0] = (local_80[1] + local_80[1]) - local_80[2] * 0.5;
  local_d0[1] = local_80[2] * 0.5;
  local_90 = (0.0 - local_48) * 0.5;
  dStack_88 = ((0.0 - dStack_40) + (0.0 - dStack_40)) - local_90;
  dStack_98 = (dStack_40 - dStack_50) * dVar6;
  local_a0 = (local_48 - local_58) * dVar4;
  dVar3 = dVar3 * (2.0 / *param_3);
  dVar4 = dVar3 * 9.0;
  uVar1 = (uint)dVar4;
  if ((int)uVar1 < 9) {
    dVar4 = dVar4 - (double)(int)uVar1;
    uVar2 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
    dVar6 = dVar4 * dVar4;
    dVar7 = dVar4 * dVar6;
    dStack_88 = (dVar4 + (dVar7 - (dVar6 + dVar6))) * *(double *)((long)local_d0 + uVar2) +
                *(double *)((long)local_80 + uVar2) * (((dVar7 + dVar7) - dVar6 * 3.0) + 1.0) +
                *(double *)((long)local_80 + uVar2 + 8) * (dVar6 * 3.0 - (dVar7 + dVar7)) +
                *(double *)((long)local_d0 + uVar2 + 8) * (dVar7 - dVar6);
  }
  else {
    dStack_88 = dStack_88 * (dVar4 + -9.0);
  }
  dVar4 = 1.0;
  if (2.220446049250313e-16 < __y) {
    dVar4 = (dVar3 + dStack_88) / __y;
  }
  dVar3 = *param_2;
  param_1[1] = param_2[1] * dVar4;
  *param_1 = dVar3 * dVar4;
  return;
}


