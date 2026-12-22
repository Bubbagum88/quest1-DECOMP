// module-slam part 165 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f2e208  FUN_00f2e208  [none]
//   00f2e4ac  FUN_00f2e4ac  [none]
//   00f2e668  FUN_00f2e668  [none]
//   00f2e7c0  FUN_00f2e7c0  [none]
//   00f2ea48  FUN_00f2ea48  [none]
//   00f2eb90  FUN_00f2eb90  [none]
//   00f2ed6c  FUN_00f2ed6c  [none]
//   00f2ef84  FUN_00f2ef84  [none]
//   00f2f164  FUN_00f2f164  [none]
//   00f2f284  FUN_00f2f284  [none]
//   00f2f490  FUN_00f2f490  [none]
//   00f2f718  FUN_00f2f718  [none]
//   00f2f990  FUN_00f2f990  [none]
//   00f30144  FUN_00f30144  [none]
//   00f30394  FUN_00f30394  [none]
//   00f308fc  FUN_00f308fc  [none]
//   00f30cd4  FUN_00f30cd4  [none]
//   00f30f14  FUN_00f30f14  [none]
//   00f3123c  FUN_00f3123c  [none]
//   00f317e0  FUN_00f317e0  [none]
//   00f31ef0  FUN_00f31ef0  [none]
//   00f32664  FUN_00f32664  [none]
//   00f329d0  FUN_00f329d0  [none]
//   00f32b7c  FUN_00f32b7c  [none]
//   00f32d18  FUN_00f32d18  [none]
//   00f32ee0  FUN_00f32ee0  [none]
//   00f330a8  FUN_00f330a8  [none]
//   00f33730  FUN_00f33730  [none]
//   00f33ce0  FUN_00f33ce0  [none]
//   00f33e3c  FUN_00f33e3c  [none]
//   00f33f54  FUN_00f33f54  [none]
//   00f3406c  FUN_00f3406c  [none]
//   00f342b0  FUN_00f342b0  [none]
//   00f344f4  FUN_00f344f4  [none]
//   00f347e0  FUN_00f347e0  [none]

// ==== 00f2e208  FUN_00f2e208  size=676

void FUN_00f2e208(long *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  puVar2 = *(undefined8 **)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  lVar3 = *(long *)*param_1;
  uVar1 = *(undefined4 *)param_1[1];
  *(ulong *)(lVar3 + 0x18) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + 0x20) = *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  uVar1 = *(undefined4 *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 4;
  *(ulong *)(lVar3 + 0x18) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 0x20) = *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  uVar1 = *(undefined4 *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
  *(ulong *)(lVar3 + 0x18) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 0x20) = *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  uVar1 = *(undefined4 *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0xc;
  *(ulong *)(lVar3 + 0x18) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 0x20) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  uVar1 = *(undefined4 *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x10;
  *(ulong *)(lVar3 + 0x18) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10 + 0x20) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  uVar1 = *(undefined4 *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x14;
  *(ulong *)(lVar3 + 0x18) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 0x20) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  uVar1 = *(undefined4 *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x18;
  *(ulong *)(lVar3 + 0x18) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18 + 0x20) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  uVar1 = *(undefined4 *)param_1[1];
  lVar3 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x1c;
  *(ulong *)(lVar3 + 0x18) = CONCAT44(uVar1,uVar1);
  *(ulong *)(lVar3 + 0x10) = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 0x20) =
       *(undefined4 *)param_1[1];
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20);
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  uVar1 = *(undefined4 *)param_1[1];
  puVar2 = (undefined8 *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 0x10U));
  puVar2[1] = CONCAT44(uVar1,uVar1);
  *puVar2 = CONCAT44(uVar1,uVar1);
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20 + 0x20) =
       *(undefined4 *)param_1[1];
  return;
}


// ==== 00f2e4ac  FUN_00f2e4ac  size=444

void FUN_00f2e4ac(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  
  puVar10 = (ulong *)param_1[3];
  if ((*puVar10 & 3) == 0) {
    uVar6 = puVar10[2];
    if (0 < (long)uVar6) {
      uVar3 = puVar10[0xe];
      uVar12 = puVar10[1];
      uVar13 = (ulong)-((uint)*puVar10 >> 2) & 3;
      lVar7 = 0;
      uVar9 = 0;
      if ((long)uVar12 <= (long)uVar13) {
        uVar13 = uVar12;
      }
      do {
        if (0 < (long)uVar13) {
          uVar14 = 0;
          do {
            lVar5 = uVar14 * 4;
            lVar8 = uVar14 + uVar9 * ((long *)*param_1)[2];
            uVar14 = uVar14 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar8 * 4) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar5);
          } while (uVar13 != uVar14);
        }
        uVar14 = uVar12 - uVar13 & 0xfffffffffffffffc;
        lVar5 = uVar14 + uVar13;
        if (0 < (long)uVar14) {
          lVar8 = lVar7 + uVar13 * 4;
          uVar14 = uVar13;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar8);
            uVar15 = *puVar1;
            lVar4 = uVar14 + uVar9 * ((long *)*param_1)[2];
            uVar14 = uVar14 + 4;
            lVar8 = lVar8 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar4 * 4);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar15;
          } while ((long)uVar14 < lVar5);
        }
        for (; lVar5 < (long)uVar12; lVar5 = lVar5 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar5 + uVar9 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar7 + lVar5 * 4);
        }
        uVar14 = (long)(uVar13 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar9 = uVar9 + 1;
        uVar13 = uVar12;
        if ((long)uVar14 <= (long)uVar12) {
          uVar13 = uVar14;
        }
        lVar7 = lVar7 + 0xc;
      } while (uVar9 != uVar6);
    }
  }
  else if (0 < (long)puVar10[2]) {
    lVar5 = 0;
    lVar7 = 0;
    do {
      if (0 < (long)puVar10[1]) {
        lVar8 = 0;
        do {
          lVar4 = lVar8 * 4;
          lVar11 = lVar8 + lVar7 * ((long *)*param_1)[2];
          lVar8 = lVar8 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar11 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar5 + lVar4);
          puVar10 = (ulong *)param_1[3];
        } while (lVar8 < (long)puVar10[1]);
      }
      lVar7 = lVar7 + 1;
      lVar5 = lVar5 + 0xc;
    } while (lVar7 < (long)puVar10[2]);
  }
  return;
}


// ==== 00f2e668  FUN_00f2e668  size=284

void FUN_00f2e668(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long lStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (param_3[2] != 0) {
    local_60 = param_1[2];
    if (local_60 == 1) {
      local_40 = *param_3;
      local_78 = *param_2;
      local_70 = param_2[8];
      uStack_38 = param_3[6];
      FUN_00a35f08(*param_4,9,9,&local_78,&local_40,*param_1,1);
    }
    else {
      uVar1 = *param_4;
      local_78 = 0;
      local_70 = 0;
      local_68 = 9;
      local_58 = 9;
      FUN_00c67744(&local_58,&local_68,&local_60,1);
      local_50 = local_58 * local_68;
      lStack_48 = local_60 * local_58;
                    /* try { // try from 00f2e734 to 00f2e74b has its CatchHandler @ 00f2e784 */
      FUN_00c68fc8(uVar1,9,param_3[2],9,*param_2,param_2[8],*param_3,param_3[6],*param_1,
                   param_1[0xf],&local_78,0);
      if (local_78 != 0) {
        free(*(void **)(local_78 + -8));
      }
      if (local_70 != 0) {
        free(*(void **)(local_70 + -8));
      }
    }
  }
  return;
}


// ==== 00f2e7c0  FUN_00f2e7c0  size=648

void FUN_00f2e7c0(long *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  float *pfVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  
  if (0 < param_1[2]) {
    lVar11 = param_2[8];
    puVar10 = (undefined8 *)*param_2;
    lVar12 = param_1[0xf];
    puVar14 = (undefined8 *)(*param_1 + 0x10);
    puVar1 = (undefined8 *)((long)puVar10 + lVar11 * 4);
    lVar9 = 0;
    puVar2 = (undefined8 *)((long)puVar10 + lVar11 * 4 + 0x10);
    puVar3 = (undefined8 *)((long)puVar10 + lVar11 * 0xc);
    puVar4 = (undefined8 *)((long)puVar10 + lVar11 * 0x14);
    puVar5 = (undefined8 *)((long)puVar10 + lVar11 * 0xc + 0x10);
    puVar6 = (undefined8 *)((long)puVar10 + lVar11 * 0x14 + 0x10);
    puVar7 = (undefined8 *)((long)puVar10 + lVar11 * 0x1c + 0x10);
    puVar8 = (undefined8 *)((long)puVar10 + lVar11 * 0x1c);
    pfVar13 = (float *)*param_3;
    do {
      uVar15 = *puVar10;
      fVar17 = *pfVar13;
      fVar24 = pfVar13[0x32];
      fVar30 = pfVar13[100];
      uVar34 = puVar3[1];
      uVar32 = *puVar3;
      uVar22 = puVar1[1];
      uVar20 = *puVar1;
      fVar36 = pfVar13[0x96];
      uVar40 = (puVar10 + lVar11 * 2)[1];
      uVar39 = puVar10[lVar11 * 2];
      uVar28 = (puVar10 + lVar11)[1];
      uVar26 = puVar10[lVar11];
      fVar16 = pfVar13[200];
      uVar23 = puVar4[1];
      uVar21 = *puVar4;
      fVar25 = pfVar13[0xfa];
      uVar29 = (puVar10 + lVar11 * 3)[1];
      uVar27 = puVar10[lVar11 * 3];
      fVar31 = pfVar13[300];
      uVar35 = puVar8[1];
      uVar33 = *puVar8;
      fVar37 = pfVar13[0x15e];
      uVar19 = (puVar10 + lVar11 * 4)[1];
      uVar18 = puVar10[lVar11 * 4];
      fVar38 = pfVar13[400];
      puVar14[-1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) * fVar17 +
                             (float)((ulong)uVar22 >> 0x20) * fVar24 +
                             (float)((ulong)uVar28 >> 0x20) * fVar30 +
                             (float)((ulong)uVar34 >> 0x20) * fVar36 +
                             (float)((ulong)uVar40 >> 0x20) * fVar16 +
                             (float)((ulong)uVar23 >> 0x20) * fVar25 +
                             (float)((ulong)uVar29 >> 0x20) * fVar31 +
                             (float)((ulong)uVar35 >> 0x20) * fVar37 +
                             (float)((ulong)uVar19 >> 0x20) * fVar38,
                             (float)puVar10[1] * fVar17 + (float)uVar22 * fVar24 +
                             (float)uVar28 * fVar30 + (float)uVar34 * fVar36 +
                             (float)uVar40 * fVar16 + (float)uVar23 * fVar25 +
                             (float)uVar29 * fVar31 + (float)uVar35 * fVar37 +
                             (float)uVar19 * fVar38);
      puVar14[-2] = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                             (float)((ulong)uVar20 >> 0x20) * fVar24 +
                             (float)((ulong)uVar26 >> 0x20) * fVar30 +
                             (float)((ulong)uVar32 >> 0x20) * fVar36 +
                             (float)((ulong)uVar39 >> 0x20) * fVar16 +
                             (float)((ulong)uVar21 >> 0x20) * fVar25 +
                             (float)((ulong)uVar27 >> 0x20) * fVar31 +
                             (float)((ulong)uVar33 >> 0x20) * fVar37 +
                             (float)((ulong)uVar18 >> 0x20) * fVar38,
                             (float)uVar15 * fVar17 + (float)uVar20 * fVar24 +
                             (float)uVar26 * fVar30 + (float)uVar32 * fVar36 +
                             (float)uVar39 * fVar16 + (float)uVar21 * fVar25 +
                             (float)uVar27 * fVar31 + (float)uVar33 * fVar37 +
                             (float)uVar18 * fVar38);
      uVar15 = puVar10[2];
      fVar17 = *pfVar13;
      uVar22 = puVar2[1];
      uVar20 = *puVar2;
      fVar24 = pfVar13[0x32];
      uVar28 = (puVar10 + lVar11 + 2)[1];
      uVar26 = puVar10[lVar11 + 2];
      fVar30 = pfVar13[100];
      uVar34 = puVar5[1];
      uVar32 = *puVar5;
      fVar36 = pfVar13[0x96];
      uVar40 = (puVar10 + lVar11 * 2 + 2)[1];
      uVar39 = puVar10[lVar11 * 2 + 2];
      fVar16 = pfVar13[200];
      uVar23 = puVar6[1];
      uVar21 = *puVar6;
      fVar25 = pfVar13[0xfa];
      uVar29 = (puVar10 + lVar11 * 3 + 2)[1];
      uVar27 = puVar10[lVar11 * 3 + 2];
      fVar31 = pfVar13[300];
      uVar35 = puVar7[1];
      uVar33 = *puVar7;
      fVar37 = pfVar13[0x15e];
      uVar19 = (puVar10 + lVar11 * 4 + 2)[1];
      uVar18 = puVar10[lVar11 * 4 + 2];
      fVar38 = pfVar13[400];
      puVar14[1] = CONCAT44((float)((ulong)puVar10[3] >> 0x20) * fVar17 +
                            (float)((ulong)uVar22 >> 0x20) * fVar24 +
                            (float)((ulong)uVar28 >> 0x20) * fVar30 +
                            (float)((ulong)uVar34 >> 0x20) * fVar36 +
                            (float)((ulong)uVar40 >> 0x20) * fVar16 +
                            (float)((ulong)uVar23 >> 0x20) * fVar25 +
                            (float)((ulong)uVar29 >> 0x20) * fVar31 +
                            (float)((ulong)uVar35 >> 0x20) * fVar37 +
                            (float)((ulong)uVar19 >> 0x20) * fVar38,
                            (float)puVar10[3] * fVar17 + (float)uVar22 * fVar24 +
                            (float)uVar28 * fVar30 + (float)uVar34 * fVar36 + (float)uVar40 * fVar16
                            + (float)uVar23 * fVar25 + (float)uVar29 * fVar31 +
                            (float)uVar35 * fVar37 + (float)uVar19 * fVar38);
      *puVar14 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar17 +
                          (float)((ulong)uVar20 >> 0x20) * fVar24 +
                          (float)((ulong)uVar26 >> 0x20) * fVar30 +
                          (float)((ulong)uVar32 >> 0x20) * fVar36 +
                          (float)((ulong)uVar39 >> 0x20) * fVar16 +
                          (float)((ulong)uVar21 >> 0x20) * fVar25 +
                          (float)((ulong)uVar27 >> 0x20) * fVar31 +
                          (float)((ulong)uVar33 >> 0x20) * fVar37 +
                          (float)((ulong)uVar18 >> 0x20) * fVar38,
                          (float)uVar15 * fVar17 + (float)uVar20 * fVar24 + (float)uVar26 * fVar30 +
                          (float)uVar32 * fVar36 + (float)uVar39 * fVar16 + (float)uVar21 * fVar25 +
                          (float)uVar27 * fVar31 + (float)uVar33 * fVar37 + (float)uVar18 * fVar38);
      *(float *)(puVar14 + 2) =
           *(float *)(puVar10 + 4) +
           *pfVar13 * *(float *)((long)puVar10 + lVar11 * 4 + 0x20) * pfVar13[0x32] +
           *(float *)(puVar10 + lVar11 + 4) +
           pfVar13[100] * *(float *)((long)puVar10 + lVar11 * 0xc + 0x20) * pfVar13[0x96] +
           *(float *)(puVar10 + lVar11 * 2 + 4) +
           pfVar13[200] * *(float *)((long)puVar10 + lVar11 * 0x14 + 0x20) * pfVar13[0xfa] +
           *(float *)(puVar10 + lVar11 * 3 + 4) +
           pfVar13[300] *
           (*(float *)((long)puVar10 + lVar11 * 0x1c + 0x20) +
           pfVar13[0x15e] * *(float *)(puVar10 + lVar11 * 4 + 4) * pfVar13[400]);
      lVar9 = lVar9 + 1;
      puVar14 = (undefined8 *)((long)puVar14 + lVar12 * 4);
      pfVar13 = pfVar13 + 1;
    } while (lVar9 < param_1[2]);
  }
  return;
}


// ==== 00f2ea48  FUN_00f2ea48  size=328

void FUN_00f2ea48(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *__s;
  ulong uVar3;
  ulong uVar4;
  undefined8 *local_118;
  undefined8 *puStack_110;
  undefined1 *local_108;
  undefined8 *local_100;
  undefined8 auStack_f8 [2];
  long local_e8;
  undefined8 local_e0 [2];
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_48 [8];
  
  local_e8 = param_1[1];
  if (((long)param_3[1] < 1) || (0x13 < local_e8 + param_3[1] + param_1[2])) {
    __s = (void *)*param_1;
    uVar3 = param_1[2] * local_e8;
    uVar1 = uVar3 + 3;
    if (-1 < (long)uVar3) {
      uVar1 = uVar3;
    }
    uVar4 = uVar1 & 0xfffffffffffffffc;
    if (3 < (long)uVar3) {
      uVar2 = uVar4;
      if ((long)uVar4 < 5) {
        uVar2 = 4;
      }
      memset(__s,0,uVar2 << 2);
    }
    if ((long)uVar4 < (long)uVar3) {
      memset((void *)((long)__s + uVar4 * 4),0,uVar3 * 4 + ((long)uVar1 >> 2) * -0x10);
    }
    local_e0[0] = CONCAT44(local_e0[0]._4_4_,0x3f800000);
    FUN_00f2eb90(param_1,param_2,param_3,local_e0);
  }
  else {
    local_e0[0] = *param_2;
    local_d0 = param_2[2];
    puStack_110 = local_e0;
    local_b8 = param_2[5];
    uStack_c0 = param_2[4];
    local_c8 = param_2[3];
    uStack_a0 = param_2[8];
    local_a8 = param_2[7];
    local_98 = param_2[9];
    uStack_70 = *param_3;
    local_60 = param_3[3];
    local_118 = auStack_f8;
    auStack_f8[0] = *param_1;
    local_108 = auStack_48;
    local_100 = param_1;
    puStack_90 = param_3;
    local_88 = local_e0[0];
    local_78 = local_98;
    uStack_58 = local_d0;
    FUN_00f2ed6c(&local_118);
  }
  return;
}


// ==== 00f2eb90  FUN_00f2eb90  size=416

void FUN_00f2eb90(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long local_c0;
  long lStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 *local_38;
  
  local_f0 = param_2[2];
  if ((local_f0 != 0) && (param_3[2] != 0)) {
    local_f8 = param_1[2];
    if (local_f8 == 1) {
      local_90 = *param_3;
      local_110 = *param_2;
      local_108 = param_2[9];
      uStack_88 = 1;
      FUN_00a35f08(*param_4,6,local_f0,&local_110,&local_90,*param_1,1);
    }
    else {
      local_100 = param_1[1];
      if (local_100 == 1) {
        local_68 = param_1[2];
        uStack_70 = param_1[1];
        local_78 = *param_1;
        local_90 = *param_1;
        local_110 = *param_2;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 1;
        local_d0 = param_2[5];
        lStack_d8 = param_2[4];
        local_e0 = param_2[3];
        lStack_b8 = param_2[8];
        local_c0 = param_2[7];
        local_b0 = param_2[9];
        local_a0 = 0;
        uStack_98 = 1;
        uStack_a8 = 0;
        local_100 = local_f0;
        local_80 = local_f8;
        local_f8 = local_110;
        local_e8 = local_f0;
        local_38 = param_3;
        FUN_00f2ef84(&local_38,&local_110,&local_90);
      }
      else {
        uVar1 = *param_4;
        local_110 = 0;
        local_108 = 0;
        FUN_00c67744(&local_f0,&local_100,&local_f8,1);
        local_e8 = local_f0 * local_100;
        local_e0 = local_f8 * local_f0;
                    /* try { // try from 00f2ece4 to 00f2ecf7 has its CatchHandler @ 00f2ed30 */
        FUN_00a36424(uVar1,6,param_3[2],param_2[2],*param_2,param_2[9],*param_3,param_3[3],*param_1,
                     param_1[1],&local_110,0);
        if (local_110 != 0) {
          free(*(void **)(local_110 + -8));
        }
        if (local_108 != 0) {
          free(*(void **)(local_108 + -8));
        }
      }
    }
  }
  return;
}


// ==== 00f2ed6c  FUN_00f2ed6c  size=536

void FUN_00f2ed6c(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  
  lVar9 = *(long *)(param_1[3] + 0x10);
  if (0 < lVar9) {
    lVar12 = *(long *)(param_1[3] + 8);
    lVar10 = 0;
    lVar13 = 0;
    lVar11 = 0;
    do {
      if (0 < lVar13) {
        lVar15 = 0;
        do {
          plVar1 = (long *)param_1[1];
          plVar8 = (long *)plVar1[10];
          lVar4 = plVar8[1];
          if (lVar4 == 0) {
            fVar17 = 0.0;
          }
          else {
            fVar17 = *(float *)(*plVar1 + lVar15 * 4) * *(float *)(*plVar8 + plVar8[3] * lVar11 * 4)
            ;
            if (1 < lVar4) {
              lVar4 = lVar4 + -1;
              pfVar5 = (float *)(*plVar8 + lVar10 * plVar8[3]);
              pfVar6 = (float *)(*plVar1 + (plVar1[9] + lVar15) * 4);
              do {
                pfVar5 = pfVar5 + 1;
                fVar20 = *pfVar6;
                lVar4 = lVar4 + -1;
                pfVar6 = pfVar6 + plVar1[9];
                fVar17 = fVar20 + *pfVar5 * fVar17;
              } while (lVar4 != 0);
            }
          }
          lVar4 = lVar15 + ((long *)*param_1)[2] * lVar11;
          lVar15 = lVar15 + 1;
          *(float *)(*(long *)*param_1 + lVar4 * 4) = fVar17;
        } while (lVar15 != lVar13);
      }
      uVar14 = lVar12 - lVar13 & 0xfffffffffffffffc;
      lVar4 = uVar14 + lVar13;
      lVar15 = lVar13;
      if (0 < (long)uVar14) {
        do {
          lVar16 = param_1[1];
          lVar3 = *(long *)(lVar16 + 0x88);
          if (lVar3 < 1) {
            uVar18 = 0;
            uVar19 = 0;
          }
          else {
            uVar18 = 0;
            uVar19 = 0;
            pfVar6 = (float *)(*(long *)(lVar16 + 0x70) + lVar10 * *(long *)(lVar16 + 0x80));
            puVar7 = (undefined8 *)(*(long *)(lVar16 + 0x58) + lVar15 * 4);
            do {
              puVar2 = puVar7 + 1;
              uVar21 = *puVar7;
              fVar17 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              lVar3 = lVar3 + -1;
              puVar7 = (undefined8 *)((long)puVar7 + *(long *)(lVar16 + 0x68) * 4);
              uVar18 = CONCAT44((float)((ulong)uVar18 >> 0x20) +
                                fVar17 * (float)((ulong)uVar21 >> 0x20),
                                (float)uVar18 + fVar17 * (float)uVar21);
              uVar19 = CONCAT44((float)((ulong)uVar19 >> 0x20) +
                                fVar17 * (float)((ulong)*puVar2 >> 0x20),
                                (float)uVar19 + fVar17 * (float)*puVar2);
            } while (lVar3 != 0);
          }
          lVar16 = lVar15 + ((long *)*param_1)[2] * lVar11;
          lVar15 = lVar15 + 4;
          puVar7 = (undefined8 *)(*(long *)*param_1 + lVar16 * 4);
          puVar7[1] = uVar19;
          *puVar7 = uVar18;
        } while (lVar15 < lVar4);
      }
      for (; lVar4 < lVar12; lVar4 = lVar4 + 1) {
        plVar1 = (long *)param_1[1];
        plVar8 = (long *)plVar1[10];
        lVar15 = plVar8[1];
        if (lVar15 == 0) {
          fVar17 = 0.0;
        }
        else {
          fVar17 = *(float *)(*plVar1 + lVar4 * 4) * *(float *)(*plVar8 + plVar8[3] * lVar11 * 4);
          if (1 < lVar15) {
            lVar15 = lVar15 + -1;
            pfVar5 = (float *)(*plVar8 + lVar10 * plVar8[3]);
            pfVar6 = (float *)(*plVar1 + (plVar1[9] + lVar4) * 4);
            do {
              pfVar5 = pfVar5 + 1;
              fVar20 = *pfVar6;
              lVar15 = lVar15 + -1;
              pfVar6 = pfVar6 + plVar1[9];
              fVar17 = fVar20 + *pfVar5 * fVar17;
            } while (lVar15 != 0);
          }
        }
        *(float *)(*(long *)*param_1 + (lVar4 + ((long *)*param_1)[2] * lVar11) * 4) = fVar17;
      }
      lVar15 = (long)(lVar13 + ((ulong)(uint)-(int)lVar12 & 3)) % 4;
      lVar11 = lVar11 + 1;
      lVar13 = lVar12;
      if (lVar15 <= lVar12) {
        lVar13 = lVar15;
      }
      lVar10 = lVar10 + 4;
    } while (lVar11 != lVar9);
  }
  return;
}


// ==== 00f2ef84  FUN_00f2ef84  size=456

void FUN_00f2ef84(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined1 *puVar14;
  long lVar15;
  long lVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar13 = param_2[2];
  if (uVar13 >> 0x3e != 0) goto LAB_00f2f120;
  param_1 = (undefined8 *)*param_1;
  puVar14 = (undefined1 *)*param_2;
  lVar15 = param_2[0xc];
  uVar20 = *param_4;
  lVar16 = uVar13 * 4;
  if (uVar13 < 0x8001) {
    puVar12 = auStack_90 + -(lVar16 + 0x1eU & 0xfffffffffffffff0);
    if (uVar13 == 0) {
      bVar1 = false;
      goto LAB_00f2f0b4;
    }
  }
  else {
    pvVar4 = malloc(lVar16 + 0x10);
    if (pvVar4 == (void *)0x0) {
LAB_00f2f120:
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar12 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    *(void **)(puVar12 + -8) = pvVar4;
    if (puVar12 == (undefined1 *)0x0) goto LAB_00f2f120;
  }
  bVar1 = 0x8000 < uVar13;
  uVar6 = 0;
  if ((7 < uVar13) && (lVar15 == 1)) {
    if ((puVar12 < puVar14 + lVar16) && (puVar14 < puVar12 + lVar16)) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar13 & 0xfffffffffffffff8;
      puVar8 = (undefined8 *)(puVar12 + 0x10);
      puVar9 = (undefined8 *)(puVar14 + 0x10);
      uVar11 = uVar6;
      do {
        puVar3 = puVar9 + -1;
        uVar5 = puVar9[-2];
        uVar19 = puVar9[1];
        uVar18 = *puVar9;
        uVar11 = uVar11 - 8;
        puVar9 = puVar9 + 4;
        puVar8[-1] = *puVar3;
        puVar8[-2] = uVar5;
        puVar8[1] = uVar19;
        *puVar8 = uVar18;
        puVar8 = puVar8 + 4;
      } while (uVar11 != 0);
      if (uVar13 == uVar6) goto LAB_00f2f0b4;
    }
  }
  lVar16 = uVar13 - uVar6;
  puVar10 = (undefined4 *)(puVar14 + uVar6 * lVar15 * 4);
  puVar7 = (undefined4 *)(puVar12 + uVar6 * 4);
  do {
    uVar17 = *puVar10;
    lVar16 = lVar16 + -1;
    puVar10 = puVar10 + lVar15;
    *puVar7 = uVar17;
    puVar7 = puVar7 + 1;
  } while (lVar16 != 0);
LAB_00f2f0b4:
  local_78 = (undefined1 *)*param_1;
  uStack_70 = param_1[3];
  uStack_80 = 1;
                    /* try { // try from 00f2f0d0 to 00f2f0df has its CatchHandler @ 00f2f14c */
  local_88 = puVar12;
  FUN_00a3510c(uVar20,param_1[2],param_1[1],&local_78,&local_88,*param_3,param_3[4]);
  if (bVar1) {
    free(*(void **)(puVar12 + -8));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f2f164  FUN_00f2f164  size=228

void FUN_00f2f164(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long local_78;
  long local_70;
  long local_68;
  long lStack_60;
  long local_58;
  long local_50;
  long lStack_48;
  
  local_58 = param_2[2];
  if ((local_58 != 0) && (param_2[1] != 0)) {
    uVar1 = *param_3;
    uVar2 = param_3[9];
    uVar3 = *param_4;
    local_78 = 0;
    local_70 = 0;
    lStack_60 = 6;
    local_68 = 6;
    FUN_00c67744(&local_58,&local_68,&lStack_60,1);
    local_50 = local_58 * local_68;
    lStack_48 = lStack_60 * local_58;
                    /* try { // try from 00f2f1e8 to 00f2f20b has its CatchHandler @ 00f2f248 */
    FUN_00c68fc8(uVar3,param_2[1],6,param_2[2],*param_2,param_2[1],uVar1,uVar2,param_1,6,&local_78,0
                );
    if (local_78 != 0) {
      free(*(void **)(local_78 + -8));
    }
    if (local_70 != 0) {
      free(*(void **)(local_70 + -8));
    }
  }
  return;
}


// ==== 00f2f284  FUN_00f2f284  size=524

void FUN_00f2f284(undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  
  lVar6 = 0;
  lVar5 = 0;
  do {
    if (0 < lVar6) {
      lVar8 = 0;
      do {
        plVar9 = (long *)param_1[1];
        lVar10 = plVar9[6];
        if (lVar10 == 0) {
          fVar14 = 0.0;
        }
        else {
          fVar14 = *(float *)(*plVar9 + lVar8 * 4) * *(float *)(plVar9[4] + lVar5 * 4);
          if (1 < lVar10) {
            lVar10 = lVar10 + -1;
            pfVar12 = (float *)(plVar9[4] + lVar5 * 4);
            pfVar13 = (float *)(*plVar9 + (plVar9[1] + lVar8) * 4);
            do {
              pfVar12 = pfVar12 + plVar9[0xd];
              fVar17 = *pfVar13;
              lVar10 = lVar10 + -1;
              pfVar13 = pfVar13 + plVar9[1];
              fVar14 = fVar17 + *pfVar12 * fVar14;
            } while (lVar10 != 0);
          }
        }
        lVar10 = lVar8 + lVar5 * 6;
        lVar8 = lVar8 + 1;
        *(float *)(*(long *)*param_1 + lVar10 * 4) = fVar14;
      } while (lVar8 != lVar6);
    }
    uVar7 = 6U - lVar6 & 0xfffffffffffffffc;
    lVar8 = uVar7 + lVar6;
    if (0 < (long)uVar7) {
      lVar10 = lVar6;
      do {
        lVar2 = param_1[1];
        lVar11 = *(long *)(lVar2 + 0xa0);
        if (lVar11 < 1) {
          uVar15 = 0;
          uVar16 = 0;
        }
        else {
          uVar15 = 0;
          uVar16 = 0;
          pfVar12 = (float *)(*(long *)(lVar2 + 0x88) + lVar5 * 4);
          puVar4 = (undefined8 *)(*(long *)(lVar2 + 0x70) + lVar10 * 4);
          do {
            puVar3 = puVar4 + 1;
            uVar18 = *puVar4;
            fVar14 = *pfVar12;
            pfVar12 = pfVar12 + *(long *)(lVar2 + 0x98);
            lVar11 = lVar11 + -1;
            puVar4 = (undefined8 *)((long)puVar4 + *(long *)(lVar2 + 0x80) * 4);
            uVar15 = CONCAT44((float)((ulong)uVar15 >> 0x20) +
                              fVar14 * (float)((ulong)uVar18 >> 0x20),
                              (float)uVar15 + fVar14 * (float)uVar18);
            uVar16 = CONCAT44((float)((ulong)uVar16 >> 0x20) +
                              fVar14 * (float)((ulong)*puVar3 >> 0x20),
                              (float)uVar16 + fVar14 * (float)*puVar3);
          } while (lVar11 != 0);
        }
        lVar2 = lVar10 + lVar5 * 6;
        lVar10 = lVar10 + 4;
        puVar4 = (undefined8 *)(*(long *)*param_1 + lVar2 * 4);
        puVar4[1] = uVar16;
        *puVar4 = uVar15;
      } while (lVar10 < lVar8);
    }
    if (lVar8 < 6) {
      do {
        plVar9 = (long *)param_1[1];
        lVar10 = plVar9[6];
        if (lVar10 == 0) {
          fVar14 = 0.0;
        }
        else {
          fVar14 = *(float *)(*plVar9 + lVar8 * 4) * *(float *)(plVar9[4] + lVar5 * 4);
          if (1 < lVar10) {
            lVar10 = lVar10 + -1;
            pfVar12 = (float *)(plVar9[4] + lVar5 * 4);
            pfVar13 = (float *)(*plVar9 + (plVar9[1] + lVar8) * 4);
            do {
              pfVar12 = pfVar12 + plVar9[0xd];
              fVar17 = *pfVar13;
              lVar10 = lVar10 + -1;
              pfVar13 = pfVar13 + plVar9[1];
              fVar14 = fVar17 + *pfVar12 * fVar14;
            } while (lVar10 != 0);
          }
        }
        lVar10 = lVar8 + lVar5 * 6;
        lVar8 = lVar8 + 1;
        *(float *)(*(long *)*param_1 + lVar10 * 4) = fVar14;
      } while (lVar8 != 6);
    }
    uVar7 = lVar6 + 2;
    uVar1 = lVar6 + 5;
    if (-1 < (long)uVar7) {
      uVar1 = uVar7;
    }
    lVar5 = lVar5 + 1;
    lVar6 = uVar7 - (uVar1 & 0xfffffffffffffffc);
  } while (lVar5 != 6);
  return;
}


// ==== 00f2f490  FUN_00f2f490  size=648

void FUN_00f2f490(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar3 = *(undefined8 **)param_1[1];
  puVar1 = (undefined8 *)((long *)param_1[1])[1];
  uVar6 = puVar3[1];
  uVar5 = *puVar3;
  uVar8 = puVar1[1];
  uVar7 = *puVar1;
  puVar3 = *(undefined8 **)*param_1;
  puVar3[1] = CONCAT44((float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar8 >> 0x20),
                       (float)uVar6 - (float)uVar8);
  *puVar3 = CONCAT44((float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar7 >> 0x20),
                     (float)uVar5 - (float)uVar7);
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(*(long *)param_1[1] + 0x10) - *(float *)(((long *)param_1[1])[1] + 0x10);
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(*(long *)param_1[1] + 0x14) - *(float *)(((long *)param_1[1])[1] + 0x14);
  plVar2 = (long *)param_1[1];
  uVar6 = *(undefined8 *)(*plVar2 + 0x20);
  uVar5 = *(undefined8 *)(*plVar2 + 0x18);
  puVar3 = (undefined8 *)(plVar2[1] + plVar2[3] * 4);
  uVar8 = puVar3[1];
  uVar7 = *puVar3;
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x20) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar8 >> 0x20),
                (float)uVar6 - (float)uVar8);
  *(ulong *)(lVar4 + 0x18) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar7 >> 0x20),
                (float)uVar5 - (float)uVar7);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(*plVar2 + 0x28) - *(float *)(plVar2[1] + plVar2[3] * 4 + 0x10);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(*plVar2 + 0x2c) - *(float *)(plVar2[1] + plVar2[3] * 4 + 0x14);
  plVar2 = (long *)param_1[1];
  uVar6 = *(undefined8 *)(*plVar2 + 0x38);
  uVar5 = *(undefined8 *)(*plVar2 + 0x30);
  puVar3 = (undefined8 *)(plVar2[1] + plVar2[3] * 8);
  uVar8 = puVar3[1];
  uVar7 = *puVar3;
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x38) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar8 >> 0x20),
                (float)uVar6 - (float)uVar8);
  *(ulong *)(lVar4 + 0x30) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar7 >> 0x20),
                (float)uVar5 - (float)uVar7);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x40) =
       *(float *)(*plVar2 + 0x40) - *(float *)(plVar2[1] + plVar2[3] * 8 + 0x10);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(*plVar2 + 0x44) - *(float *)(plVar2[1] + plVar2[3] * 8 + 0x14);
  plVar2 = (long *)param_1[1];
  uVar6 = *(undefined8 *)(*plVar2 + 0x50);
  uVar5 = *(undefined8 *)(*plVar2 + 0x48);
  puVar3 = (undefined8 *)(plVar2[1] + plVar2[3] * 0xc);
  uVar8 = puVar3[1];
  uVar7 = *puVar3;
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x50) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar8 >> 0x20),
                (float)uVar6 - (float)uVar8);
  *(ulong *)(lVar4 + 0x48) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar7 >> 0x20),
                (float)uVar5 - (float)uVar7);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x58) =
       *(float *)(*plVar2 + 0x58) - *(float *)(plVar2[1] + plVar2[3] * 0xc + 0x10);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x5c) =
       *(float *)(*plVar2 + 0x5c) - *(float *)(plVar2[1] + plVar2[3] * 0xc + 0x14);
  plVar2 = (long *)param_1[1];
  uVar6 = *(undefined8 *)(*plVar2 + 0x68);
  uVar5 = *(undefined8 *)(*plVar2 + 0x60);
  puVar3 = (undefined8 *)(plVar2[1] + plVar2[3] * 0x10);
  uVar8 = puVar3[1];
  uVar7 = *puVar3;
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x68) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar8 >> 0x20),
                (float)uVar6 - (float)uVar8);
  *(ulong *)(lVar4 + 0x60) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar7 >> 0x20),
                (float)uVar5 - (float)uVar7);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x70) =
       *(float *)(*plVar2 + 0x70) - *(float *)(plVar2[1] + plVar2[3] * 0x10 + 0x10);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x74) =
       *(float *)(*plVar2 + 0x74) - *(float *)(plVar2[1] + plVar2[3] * 0x10 + 0x14);
  plVar2 = (long *)param_1[1];
  uVar6 = *(undefined8 *)(*plVar2 + 0x80);
  uVar5 = *(undefined8 *)(*plVar2 + 0x78);
  puVar3 = (undefined8 *)(plVar2[1] + plVar2[3] * 0x14);
  uVar8 = puVar3[1];
  uVar7 = *puVar3;
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x80) =
       CONCAT44((float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar8 >> 0x20),
                (float)uVar6 - (float)uVar8);
  *(ulong *)(lVar4 + 0x78) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar7 >> 0x20),
                (float)uVar5 - (float)uVar7);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x88) =
       *(float *)(*plVar2 + 0x88) - *(float *)(plVar2[1] + plVar2[3] * 0x14 + 0x10);
  plVar2 = (long *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x8c) =
       *(float *)(*plVar2 + 0x8c) - *(float *)(plVar2[1] + plVar2[3] * 0x14 + 0x14);
  return;
}


// ==== 00f2f718  FUN_00f2f718  size=632

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float **** FUN_00f2f718(float ****param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float ***pppfVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float ***local_a0;
  float ***local_98;
  float ***pppfStack_90;
  undefined1 *local_88;
  float ***local_80;
  undefined8 uStack_78;
  float ***local_70 [3];
  float ***local_58;
  float local_50;
  undefined1 auStack_38 [8];
  
  local_98 = (float ***)local_70;
  pppfStack_90 = (float ***)&local_58;
  *(float *)param_1 = *param_2;
  local_88 = auStack_38;
  *(float *)((long)param_1 + 4) = param_2[1];
  *(float *)(param_1 + 1) = param_2[2];
  *(float *)((long)param_1 + 0xc) = param_2[3];
  *(float *)(param_1 + 2) = param_2[4];
  fVar2 = param_2[5];
  *(float *)(param_1 + 3) = 0.0;
  *(float *)((long)param_1 + 0x14) = fVar2;
  *(float *)((long)param_1 + 0x1c) = param_2[7];
  *(float *)(param_1 + 4) = param_2[8];
  *(float *)((long)param_1 + 0x24) = param_2[9];
  *(float *)(param_1 + 5) = param_2[10];
  fVar2 = param_2[0xb];
  param_1[6] = (float ***)0x0;
  *(float *)((long)param_1 + 0x2c) = fVar2;
  *(float *)(param_1 + 7) = param_2[0xe];
  *(float *)((long)param_1 + 0x3c) = param_2[0xf];
  *(float *)(param_1 + 8) = param_2[0x10];
  fVar2 = param_2[0x11];
  param_1[9] = (float ***)0x0;
  *(float *)(param_1 + 10) = 0.0;
  auVar7._0_4_ = ABS(*(float *)param_1);
  auVar7._4_4_ = ABS(*(float *)((long)param_1 + 4));
  auVar7._8_4_ = ABS(*(float *)(param_1 + 1));
  auVar7._12_4_ = ABS(*(float *)((long)param_1 + 0xc));
  *(float *)((long)param_1 + 0x44) = fVar2;
  auVar9._0_4_ = ABS(SUB84(param_1[2],0));
  auVar9._4_4_ = ABS((float)((ulong)param_1[2] >> 0x20));
  auVar9._8_4_ = ABS(SUB84(param_1[3],0));
  auVar9._12_4_ = ABS((float)((ulong)param_1[3] >> 0x20));
  auVar7 = NEON_fmax(auVar7,auVar9,4);
  *(float *)((long)param_1 + 0x54) = param_2[0x15];
  *(float *)(param_1 + 0xb) = param_2[0x16];
  fVar2 = param_2[0x17];
  param_1[0xc] = (float ***)0x0;
  param_1[0xd] = (float ***)0x0;
  auVar5._0_4_ = ABS(*(float *)(param_1 + 4));
  auVar5._4_4_ = ABS(*(float *)((long)param_1 + 0x24));
  auVar5._8_4_ = ABS(*(float *)(param_1 + 5));
  auVar5._12_4_ = ABS(*(float *)((long)param_1 + 0x2c));
  auVar10._0_4_ = ABS(*(float *)(param_1 + 6));
  auVar10._4_4_ = ABS(*(float *)((long)param_1 + 0x34));
  auVar10._8_4_ = ABS(*(float *)(param_1 + 7));
  auVar10._12_4_ = ABS(*(float *)((long)param_1 + 0x3c));
  *(float *)((long)param_1 + 0x5c) = fVar2;
  auVar4 = NEON_fmax(auVar5,auVar10,4);
  auVar5 = NEON_fmax(auVar7,auVar4,4);
  *(float *)(param_1 + 0xe) = param_2[0x1c];
  fVar2 = param_2[0x1d];
  *(float *)(param_1 + 0x11) = 0.0;
  param_1[0xf] = (float ***)0x0;
  param_1[0x10] = (float ***)0x0;
  auVar8._0_4_ = ABS(*(float *)(param_1 + 8));
  auVar8._4_4_ = ABS(*(float *)((long)param_1 + 0x44));
  auVar8._8_4_ = ABS(*(float *)(param_1 + 9));
  auVar8._12_4_ = ABS(*(float *)((long)param_1 + 0x4c));
  *(float *)((long)param_1 + 0x74) = fVar2;
  auVar11._0_4_ = ABS(SUB84(param_1[10],0));
  auVar11._4_4_ = ABS((float)((ulong)param_1[10] >> 0x20));
  auVar11._8_4_ = ABS(SUB84(param_1[0xb],0));
  auVar11._12_4_ = ABS((float)((ulong)param_1[0xb] >> 0x20));
  auVar7 = NEON_fmax(auVar8,auVar11,4);
  *(float *)((long)param_1 + 0x8c) = param_2[0x23];
  local_80 = (float ***)&local_a0;
  auVar12._0_4_ = ABS(SUB84(param_1[0xe],0));
  auVar12._4_4_ = ABS((float)((ulong)param_1[0xe] >> 0x20));
  auVar12._8_4_ = ABS(SUB84(param_1[0xf],0));
  auVar12._12_4_ = ABS((float)((ulong)param_1[0xf] >> 0x20));
  auVar4._4_4_ = ABS((float)((ulong)param_1[0x10] >> 0x20));
  auVar4._0_4_ = ABS(SUB84(param_1[0x10],0));
  auVar4._8_4_ = ABS(SUB84(param_1[0x11],0));
  auVar4._12_4_ = ABS((float)((ulong)param_1[0x11] >> 0x20));
  auVar4 = NEON_fmax(auVar12,auVar4,4);
  auVar4 = NEON_fmax(auVar4,ZEXT816(0),4);
  auVar4 = NEON_fmax(auVar7,auVar4,4);
  auVar4 = NEON_fmax(auVar5,auVar4,4);
  auVar5 = NEON_ext(auVar4,auVar4,8,1);
  uVar3 = NEON_fmaxp(auVar4._0_8_,auVar5._0_8_,4);
  uVar3 = NEON_fmaxp(uVar3,uVar3,4);
  fVar2 = 1.0;
  if ((float)uVar3 != 0.0) {
    fVar2 = (float)uVar3;
  }
  local_a0 = (float ***)param_1;
  local_70[0] = (float ***)param_1;
  local_58 = (float ***)param_1;
  local_50 = fVar2;
  FUN_00f30144(&local_98);
  FUN_00f30394(param_1,local_70);
  *(float *)(param_1 + 0x12) = *(float *)param_1;
  *(float *)(param_1 + 0x15) = *(float *)((long)param_1 + 4);
  *(float *)((long)param_1 + 0x94) = *(float *)((long)param_1 + 0x1c);
  *(float *)(param_1 + 0x13) = *(float *)(param_1 + 7);
  *(float *)((long)param_1 + 0x9c) = *(float *)((long)param_1 + 0x54);
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0xe);
  *(float *)((long)param_1 + 0xa4) = *(float *)((long)param_1 + 0x8c);
  *(float *)((long)param_1 + 0xac) = *(float *)(param_1 + 4);
  *(float *)(param_1 + 0x16) = *(float *)((long)param_1 + 0x3c);
  *(float *)((long)param_1 + 0xb4) = *(float *)(param_1 + 0xb);
  *(float *)(param_1 + 0x17) = *(float *)((long)param_1 + 0x74);
  if ((param_3 >> 7 & 1) != 0) {
    local_88 = (undefined1 *)((ulong)local_88 & 0xffffffffffffff00);
    uStack_78 = DAT_004140b0._8_8_;
    local_80 = (float ***)DAT_004140b0;
    local_98 = (float ***)param_1;
    pppfStack_90 = (float ***)local_70;
    FUN_00f3123c(&local_98,param_1,&local_58);
  }
  fVar1 = (float)FUN_00f2f990(param_1 + 0x12,param_1 + 0x15,0x1e,(param_3 & 0x80) != 0,param_1);
  pppfVar6 = param_1[0x14];
  *(float *)((long)param_1 + 0xbc) = fVar1;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x13) * fVar2;
  *(float *)((long)param_1 + 0xa4) = *(float *)((long)param_1 + 0x9c) * fVar2;
  *(float *)(param_1 + 0x12) = *(float *)(param_1 + 0x12) * fVar2;
  *(float *)((long)param_1 + 0x94) = *(float *)((long)param_1 + 0x94) * fVar2;
  param_1[0x14] =
       (float ***)CONCAT44((float)((ulong)pppfVar6 >> 0x20) * fVar2,SUB84(pppfVar6,0) * fVar2);
  *(char *)((long)param_1 + 0xc1) = (char)((param_3 & 0x80) >> 7);
  return param_1;
}


// ==== 00f2f990  FUN_00f2f990  size=1972

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00f2f990(float *param_1,long param_2,long param_3,uint param_4,undefined8 *param_5)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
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
  
  uVar8 = param_3 * 6;
  puVar7 = param_5;
  if ((param_4 & 1) == 0) {
    puVar7 = (undefined8 *)0x0;
  }
  uVar9 = uVar8 & ((long)uVar8 >> 0x3f ^ 0xffffffffffffffffU);
  uVar5 = 0;
  lVar2 = 0;
  lVar1 = 5;
  do {
    uVar6 = lVar1 - lVar2;
    if (uVar6 != 0 && lVar2 <= lVar1) {
      lVar12 = lVar2;
      if (3 < uVar6) {
        pfVar3 = (float *)(param_2 + lVar2 * 4);
        if ((param_1 + lVar1 + 1 <= pfVar3) || ((float *)(param_2 + lVar1 * 4) <= param_1 + lVar2))
        {
          uVar11 = uVar6 & 0xfffffffffffffffc;
          lVar12 = lVar2 + uVar11;
          pfVar10 = param_1 + lVar2 + 1;
          uVar13 = uVar11;
          do {
            uVar16 = *(undefined8 *)(pfVar10 + 1);
            uVar17 = *(undefined8 *)(pfVar10 + -1);
            uVar24 = *(undefined8 *)(pfVar10 + 2);
            uVar18 = *(undefined8 *)pfVar10;
            fVar19 = ABS((float)*(undefined8 *)pfVar3);
            fVar20 = ABS((float)((ulong)*(undefined8 *)pfVar3 >> 0x20));
            fVar21 = ABS((float)*(undefined8 *)(pfVar3 + 2));
            fVar22 = ABS((float)((ulong)*(undefined8 *)(pfVar3 + 2) >> 0x20));
            if (fVar19 <= 1.1754944e-38 ||
                fVar19 <= (ABS((float)uVar17) + ABS((float)uVar18)) * 2.3841858e-07) {
              *pfVar3 = 0.0;
            }
            if (fVar20 <= 1.1754944e-38 ||
                fVar20 <= (ABS((float)((ulong)uVar17 >> 0x20)) + ABS((float)((ulong)uVar18 >> 0x20))
                          ) * 2.3841858e-07) {
              pfVar3[1] = 0.0;
            }
            if (fVar21 <= 1.1754944e-38 ||
                fVar21 <= (ABS((float)uVar16) + ABS((float)uVar24)) * 2.3841858e-07) {
              pfVar3[2] = 0.0;
            }
            if (fVar22 <= 1.1754944e-38 ||
                fVar22 <= (ABS((float)((ulong)uVar16 >> 0x20)) + ABS((float)((ulong)uVar24 >> 0x20))
                          ) * 2.3841858e-07) {
              pfVar3[3] = 0.0;
            }
            pfVar3 = pfVar3 + 4;
            uVar13 = uVar13 - 4;
            pfVar10 = pfVar10 + 4;
          } while (uVar13 != 0);
          if (uVar6 == uVar11) goto LAB_00f2fad0;
        }
      }
      lVar2 = lVar1 - lVar12;
      pfVar3 = param_1 + lVar12 + 1;
      pfVar10 = (float *)(param_2 + lVar12 * 4);
      do {
        if ((ABS(*pfVar10) <= 1.1754944e-38) ||
           (ABS(*pfVar10) <= (ABS(pfVar3[-1]) + ABS(*pfVar3)) * 2.3841858e-07)) {
          *pfVar10 = 0.0;
        }
        lVar2 = lVar2 + -1;
        pfVar3 = pfVar3 + 1;
        pfVar10 = pfVar10 + 1;
      } while (lVar2 != 0);
    }
LAB_00f2fad0:
    lVar2 = lVar1;
    pfVar3 = param_1 + lVar1 + 1;
    lVar12 = lVar1;
    do {
      pfVar10 = pfVar3;
      lVar1 = lVar2;
      lVar12 = lVar12 + -1;
      uVar6 = uVar5;
      if (lVar1 < 1) goto LAB_00f2fe00;
      fVar19 = *(float *)(param_2 + -4 + lVar1 * 4);
      pfVar3 = pfVar10 + -1;
      lVar2 = lVar1 + -1;
    } while (fVar19 == 0.0);
    uVar6 = uVar9 | 1;
    if (uVar5 == uVar9) {
LAB_00f2fe00:
      if (uVar6 == uVar8 || (long)(uVar6 + param_3 * -6) < 0 != SBORROW8(uVar6,uVar8)) {
        fVar20 = *param_1;
        fVar21 = param_1[1];
        fVar22 = param_1[2];
        fVar23 = param_1[3];
        fVar19 = fVar21;
        if (fVar21 >= fVar20) {
          fVar19 = fVar20;
        }
        fVar30 = fVar22;
        if (fVar19 <= fVar22) {
          fVar30 = fVar19;
        }
        uVar8 = 2;
        if (fVar19 <= fVar22) {
          uVar8 = (ulong)(fVar21 < fVar20);
        }
        fVar19 = fVar23;
        if (fVar30 <= fVar23) {
          fVar19 = fVar30;
        }
        fVar21 = param_1[4];
        uVar5 = 3;
        if (fVar30 <= fVar23) {
          uVar5 = uVar8;
        }
        fVar22 = fVar21;
        if (fVar19 <= fVar21) {
          fVar22 = fVar19;
        }
        uVar8 = 4;
        if (fVar19 <= fVar21) {
          uVar8 = uVar5;
        }
        uVar5 = 5;
        if (fVar22 <= param_1[5]) {
          uVar5 = uVar8;
        }
        if ((param_4 & 1) == 0) {
          if (uVar5 != 0) {
            *param_1 = param_1[uVar5];
            param_1[uVar5] = fVar20;
          }
          fVar20 = param_1[1];
          fVar21 = param_1[2];
          fVar22 = param_1[3];
          fVar23 = param_1[4];
          fVar19 = fVar21;
          if (fVar21 >= fVar20) {
            fVar19 = fVar20;
          }
          fVar30 = fVar22;
          if (fVar19 <= fVar22) {
            fVar30 = fVar19;
          }
          uVar8 = 2;
          if (fVar19 <= fVar22) {
            uVar8 = (ulong)(fVar21 < fVar20);
          }
          fVar19 = fVar23;
          if (fVar30 <= fVar23) {
            fVar19 = fVar30;
          }
          uVar5 = 3;
          if (fVar30 <= fVar23) {
            uVar5 = uVar8;
          }
          uVar8 = 4;
          if (fVar19 <= param_1[5]) {
            uVar8 = uVar5;
          }
          if (uVar8 != 0) {
            param_1[1] = param_1[uVar8 + 1];
            param_1[uVar8 + 1] = fVar20;
          }
          fVar20 = param_1[2];
          fVar21 = param_1[3];
          fVar22 = param_1[4];
          fVar19 = fVar21;
          if (fVar21 >= fVar20) {
            fVar19 = fVar20;
          }
          fVar23 = fVar22;
          if (fVar19 <= fVar22) {
            fVar23 = fVar19;
          }
          uVar8 = 2;
          if (fVar19 <= fVar22) {
            uVar8 = (ulong)(fVar21 < fVar20);
          }
          uVar5 = 3;
          if (fVar23 <= param_1[5]) {
            uVar5 = uVar8;
          }
          if (uVar5 != 0) {
            param_1[2] = param_1[uVar5 + 2];
            param_1[uVar5 + 2] = fVar20;
          }
          fVar20 = param_1[3];
          fVar21 = param_1[4];
          fVar19 = fVar21;
          if (fVar21 >= fVar20) {
            fVar19 = fVar20;
          }
          uVar8 = 2;
          if (fVar19 <= param_1[5]) {
            uVar8 = (ulong)(fVar21 < fVar20);
          }
          if (uVar8 != 0) {
            param_1[3] = param_1[uVar8 + 3];
            param_1[uVar8 + 3] = fVar20;
          }
          fVar19 = param_1[4];
          uVar4 = 0;
          if (param_1[5] < fVar19) {
            param_1[4] = param_1[5];
            param_1[5] = fVar19;
          }
        }
        else {
          if (uVar5 != 0) {
            puVar7 = param_5 + uVar5 * 3;
            *param_1 = param_1[uVar5];
            param_1[uVar5] = fVar20;
            uVar17 = *param_5;
            uVar18 = puVar7[1];
            uVar16 = *puVar7;
            puVar7[1] = param_5[1];
            *puVar7 = uVar17;
            param_5[1] = uVar18;
            *param_5 = uVar16;
            uVar17 = param_5[2];
            param_5[2] = puVar7[2];
            puVar7[2] = uVar17;
          }
          fVar20 = param_1[1];
          fVar21 = param_1[2];
          fVar22 = param_1[3];
          fVar23 = param_1[4];
          fVar19 = fVar21;
          if (fVar21 >= fVar20) {
            fVar19 = fVar20;
          }
          fVar30 = fVar22;
          if (fVar19 <= fVar22) {
            fVar30 = fVar19;
          }
          uVar8 = 2;
          if (fVar19 <= fVar22) {
            uVar8 = (ulong)(fVar21 < fVar20);
          }
          fVar19 = fVar23;
          if (fVar30 <= fVar23) {
            fVar19 = fVar30;
          }
          uVar5 = 3;
          if (fVar30 <= fVar23) {
            uVar5 = uVar8;
          }
          uVar8 = 4;
          if (fVar19 <= param_1[5]) {
            uVar8 = uVar5;
          }
          if (uVar8 != 0) {
            lVar1 = uVar8 + 1;
            puVar7 = param_5 + lVar1 * 3;
            param_1[1] = param_1[lVar1];
            param_1[lVar1] = fVar20;
            uVar17 = param_5[3];
            uVar18 = puVar7[1];
            uVar16 = *puVar7;
            puVar7[1] = param_5[4];
            *puVar7 = uVar17;
            param_5[4] = uVar18;
            param_5[3] = uVar16;
            uVar17 = param_5[5];
            param_5[5] = puVar7[2];
            puVar7[2] = uVar17;
          }
          fVar20 = param_1[2];
          fVar21 = param_1[3];
          fVar22 = param_1[4];
          fVar19 = fVar21;
          if (fVar21 >= fVar20) {
            fVar19 = fVar20;
          }
          fVar23 = fVar22;
          if (fVar19 <= fVar22) {
            fVar23 = fVar19;
          }
          uVar8 = 2;
          if (fVar19 <= fVar22) {
            uVar8 = (ulong)(fVar21 < fVar20);
          }
          uVar5 = 3;
          if (fVar23 <= param_1[5]) {
            uVar5 = uVar8;
          }
          if (uVar5 != 0) {
            lVar1 = uVar5 + 2;
            puVar7 = param_5 + lVar1 * 3;
            param_1[2] = param_1[lVar1];
            param_1[lVar1] = fVar20;
            uVar17 = param_5[6];
            uVar18 = puVar7[1];
            uVar16 = *puVar7;
            puVar7[1] = param_5[7];
            *puVar7 = uVar17;
            param_5[7] = uVar18;
            param_5[6] = uVar16;
            uVar17 = param_5[8];
            param_5[8] = puVar7[2];
            puVar7[2] = uVar17;
          }
          fVar20 = param_1[3];
          fVar21 = param_1[4];
          fVar19 = fVar21;
          if (fVar21 >= fVar20) {
            fVar19 = fVar20;
          }
          uVar8 = 2;
          if (fVar19 <= param_1[5]) {
            uVar8 = (ulong)(fVar21 < fVar20);
          }
          if (uVar8 != 0) {
            lVar1 = uVar8 + 3;
            puVar7 = param_5 + lVar1 * 3;
            param_1[3] = param_1[lVar1];
            param_1[lVar1] = fVar20;
            uVar17 = param_5[9];
            uVar18 = puVar7[1];
            uVar16 = *puVar7;
            puVar7[1] = param_5[10];
            *puVar7 = uVar17;
            param_5[10] = uVar18;
            param_5[9] = uVar16;
            uVar17 = param_5[0xb];
            param_5[0xb] = puVar7[2];
            puVar7[2] = uVar17;
          }
          fVar19 = param_1[4];
          uVar4 = 0;
          if (param_1[5] < fVar19) {
            param_1[4] = param_1[5];
            param_1[5] = fVar19;
            uVar16 = param_5[0x10];
            uVar17 = param_5[0xf];
            uVar18 = param_5[0xe];
            param_5[0x10] = param_5[0xd];
            param_5[0xf] = param_5[0xc];
            param_5[0xd] = uVar16;
            param_5[0xc] = uVar17;
            param_5[0xe] = param_5[0x11];
            param_5[0x11] = uVar18;
          }
        }
      }
      else {
        uVar4 = 2;
      }
      return uVar4;
    }
    uVar5 = uVar5 + 1;
    do {
      lVar2 = lVar12;
      if (lVar2 + 1 < 2) {
        lVar2 = 0;
        lVar12 = 1;
        goto LAB_00f2fba0;
      }
      lVar12 = lVar2 + -1;
    } while (*(float *)(param_2 + -4 + lVar2 * 4) != 0.0);
    lVar12 = lVar2 + 1;
LAB_00f2fba0:
    fVar20 = *pfVar3;
    fVar21 = (pfVar10[-2] - fVar20) * 0.5;
    if (fVar21 == 0.0) {
      fVar19 = ABS(fVar19);
    }
    else {
      fVar22 = ABS(fVar21);
      fVar30 = ABS(fVar19);
      fVar23 = fVar30;
      if (fVar30 <= fVar22) {
        fVar23 = fVar22;
      }
      fVar33 = 0.0;
      if (fVar23 != 0.0) {
        if (fVar30 <= fVar22) {
          fVar22 = fVar30;
        }
        fVar33 = fVar23 * SQRT(fVar22 / fVar23 + (fVar22 / fVar23) * 1.0);
      }
      if (fVar19 * fVar19 == 0.0) {
        fVar22 = 1.0;
        if (fVar21 <= 0.0) {
          fVar22 = -1.0;
        }
        fVar19 = (fVar19 / (fVar21 + fVar22)) * (fVar19 / fVar33);
      }
      else {
        if (fVar21 <= 0.0) {
          fVar33 = -fVar33;
        }
        fVar19 = (fVar19 * fVar19) / (fVar21 + fVar33);
      }
    }
    if (lVar12 <= lVar1) {
      pfVar10 = (float *)(param_2 + lVar2 * 4);
      fVar21 = *pfVar10;
      puVar14 = puVar7 + lVar2 * 3 + 3;
      fVar19 = param_1[lVar2] - (fVar20 - fVar19);
      pfVar3 = param_1 + lVar2 + 1;
      lVar15 = lVar2;
      do {
        if (fVar21 == 0.0) {
          fVar22 = -1.0;
          if (0.0 <= fVar19) {
            fVar22 = 1.0;
          }
          fVar20 = 0.0;
        }
        else if (fVar19 == 0.0) {
          fVar20 = 1.0;
          if (0.0 <= fVar21) {
            fVar20 = -1.0;
          }
          fVar22 = 0.0;
        }
        else if (ABS(fVar19) <= ABS(fVar21)) {
          fVar19 = fVar19 / fVar21;
          fVar22 = SQRT(fVar19 + fVar19 * 1.0);
          fVar20 = -fVar22;
          if (0.0 <= fVar21) {
            fVar20 = fVar22;
          }
          fVar20 = -1.0 / fVar20;
          fVar22 = fVar20 * -fVar19;
        }
        else {
          fVar23 = fVar21 / fVar19;
          fVar20 = SQRT(fVar23 + fVar23 * 1.0);
          fVar22 = -fVar20;
          if (0.0 <= fVar19) {
            fVar22 = fVar20;
          }
          fVar22 = 1.0 / fVar22;
          fVar20 = fVar22 * -fVar23;
        }
        fVar30 = fVar22 * *pfVar10;
        fVar23 = fVar20 * *pfVar10;
        fVar33 = fVar20 + pfVar3[-1] * fVar30;
        fVar35 = fVar22 + *pfVar3 * fVar23;
        fVar19 = fVar22 * fVar33 - fVar20 * fVar35;
        pfVar3[-1] = fVar22 * (fVar22 * pfVar3[-1] - fVar23) - fVar20 * (fVar30 - *pfVar3 * fVar20);
        *pfVar3 = fVar20 + fVar33 * fVar22 * fVar35;
        *pfVar10 = fVar19;
        if (lVar12 <= lVar15) {
          pfVar10[-1] = fVar22 * pfVar10[-1] - fVar21 * fVar20;
        }
        if (lVar15 < lVar1 + -1) {
          fVar21 = pfVar10[1] * -fVar20;
          pfVar10[1] = fVar22 * pfVar10[1];
        }
        if ((puVar7 != (undefined8 *)0x0) && ((fVar22 != 1.0 || (fVar20 != 0.0)))) {
          fVar23 = (float)puVar14[-3];
          fVar30 = (float)((ulong)puVar14[-3] >> 0x20);
          fVar33 = (float)puVar14[-2];
          fVar35 = (float)((ulong)puVar14[-2] >> 0x20);
          fVar25 = (float)*puVar14;
          fVar26 = (float)((ulong)*puVar14 >> 0x20);
          fVar27 = (float)puVar14[1];
          fVar28 = (float)((ulong)puVar14[1] >> 0x20);
          fVar32 = (float)puVar14[-1];
          fVar34 = (float)((ulong)puVar14[-1] >> 0x20);
          fVar29 = (float)puVar14[2];
          fVar31 = (float)((ulong)puVar14[2] >> 0x20);
          puVar14[-2] = CONCAT44(fVar35 * fVar22 - fVar28 * fVar20,fVar33 * fVar22 - fVar27 * fVar20
                                );
          puVar14[-3] = CONCAT44(fVar30 * fVar22 - fVar26 * fVar20,fVar23 * fVar22 - fVar25 * fVar20
                                );
          puVar14[1] = CONCAT44(fVar28 * fVar22 + fVar35 * fVar20,fVar27 * fVar22 + fVar33 * fVar20)
          ;
          *puVar14 = CONCAT44(fVar26 * fVar22 + fVar30 * fVar20,fVar25 * fVar22 + fVar23 * fVar20);
          puVar14[-1] = CONCAT44(fVar34 * fVar22 - fVar31 * fVar20,fVar32 * fVar22 - fVar29 * fVar20
                                );
          puVar14[2] = CONCAT44(fVar31 * fVar22 + fVar34 * fVar20,fVar29 * fVar22 + fVar32 * fVar20)
          ;
        }
        lVar15 = lVar15 + 1;
        puVar14 = puVar14 + 3;
        pfVar3 = pfVar3 + 1;
        pfVar10 = pfVar10 + 1;
      } while (lVar1 != lVar15);
    }
  } while( true );
}


// ==== 00f30144  FUN_00f30144  size=592

void FUN_00f30144(undefined8 *param_1)

{
  **(float **)*param_1 = **(float **)param_1[1] / *(float *)((undefined8 *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 4) =
       *(float *)(*(long *)param_1[1] + 4) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 8) =
       *(float *)(*(long *)param_1[1] + 8) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0xc) =
       *(float *)(*(long *)param_1[1] + 0xc) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(*(long *)param_1[1] + 0x10) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(*(long *)param_1[1] + 0x14) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x1c) =
       *(float *)(*(long *)param_1[1] + 0x1c) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x20) =
       *(float *)(*(long *)param_1[1] + 0x20) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x24) =
       *(float *)(*(long *)param_1[1] + 0x24) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(*(long *)param_1[1] + 0x28) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(*(long *)param_1[1] + 0x2c) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x38) =
       *(float *)(*(long *)param_1[1] + 0x38) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x3c) =
       *(float *)(*(long *)param_1[1] + 0x3c) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x40) =
       *(float *)(*(long *)param_1[1] + 0x40) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(*(long *)param_1[1] + 0x44) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x54) =
       *(float *)(*(long *)param_1[1] + 0x54) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x58) =
       *(float *)(*(long *)param_1[1] + 0x58) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x5c) =
       *(float *)(*(long *)param_1[1] + 0x5c) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x70) =
       *(float *)(*(long *)param_1[1] + 0x70) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x74) =
       *(float *)(*(long *)param_1[1] + 0x74) / *(float *)((long *)param_1[1] + 1);
  *(float *)(*(long *)*param_1 + 0x8c) =
       *(float *)(*(long *)param_1[1] + 0x8c) / *(float *)((long *)param_1[1] + 1);
  return;
}


// ==== 00f30394  FUN_00f30394  size=1384

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00f30394(long param_1,ulong param_2)

{
  ulong uVar1;
  float *pfVar2;
  float *__s;
  long lVar3;
  float *pfVar4;
  undefined8 *puVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 local_1d4;
  float *local_1d0;
  ulong uStack_1c8;
  ulong local_1b8;
  ulong uStack_1b0;
  undefined8 local_1a0;
  float *local_198;
  ulong uStack_190;
  ulong local_188;
  ulong local_180;
  ulong local_178;
  ulong local_170;
  undefined8 uStack_168;
  ulong uStack_160;
  undefined8 local_158;
  ulong local_150;
  undefined8 local_140;
  float local_138;
  undefined4 local_134;
  float *local_130;
  ulong uStack_128;
  ulong local_120;
  float *local_118;
  ulong uStack_110;
  ulong local_108;
  long local_100;
  ulong local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  float *local_e0;
  ulong local_d8;
  ulong local_d0;
  long local_c8;
  undefined8 local_c0;
  long lStack_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  undefined8 local_88;
  long local_78;
  
  uVar11 = _UNK_0040fc48;
  uVar10 = _DAT_0040fc40;
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  lVar23 = param_1 + 4;
  lVar18 = param_1 + 8;
  lVar21 = param_1 + 0x14;
  uVar7 = -(int)(param_2 >> 2);
  uVar16 = 5;
  uVar17 = param_2;
  uVar22 = 0;
  do {
    __s = (float *)(param_2 + uVar22 * 4);
    uVar1 = uVar22 + 1;
    lVar3 = param_1 + uVar22 * 0x18;
    uVar20 = 5 - uVar22;
    pfVar4 = (float *)(lVar3 + uVar1 * 4);
    uStack_168 = 0;
    local_158 = 6;
    uStack_128 = 4 - uVar22;
    local_140 = 6;
    local_130 = pfVar4 + 1;
    uVar13 = uVar16;
    if (((ulong)uVar7 & 3) <= uVar16) {
      uVar13 = (ulong)uVar7 & 3;
    }
    uStack_e8 = 0;
    local_d8 = 6;
    local_a8 = 6;
    lStack_b8 = uVar11;
    local_c0 = uVar10;
    local_198 = pfVar4;
    uStack_190 = uVar20;
    local_180 = lVar3;
    local_170 = param_1;
    uStack_160 = uVar22;
    local_150 = uVar1;
    local_118 = pfVar4;
    uStack_110 = uVar20;
    local_100 = lVar3;
    local_f0 = param_1;
    local_e0 = (float *)uVar22;
    local_d0 = uVar1;
    FUN_009a1864(&local_198,&local_130,&local_138,&local_134);
    *pfVar4 = 1.0;
    local_100 = 6;
    uVar14 = (ulong)-((uint)__s >> 2) & 3;
    pfVar2 = (float *)(uVar22 * 0x18 + param_1 + uVar1 * 4 + 0x18);
    if (uVar20 <= uVar14) {
      uVar14 = uVar20;
    }
    uVar19 = uVar20 - uVar14;
    uStack_e8 = CONCAT44(local_138,(undefined4)uStack_e8);
    uStack_a0 = 6;
    local_88 = 6;
    uStack_b0 = 0;
    uVar24 = uVar19 + 3;
    if (-1 < (long)uVar19) {
      uVar24 = uVar19;
    }
    uStack_168 = 5;
    local_198 = __s;
    uStack_190 = uVar20;
    local_180 = param_2;
    local_178 = uVar22;
    local_130 = pfVar2;
    uStack_128 = uVar20;
    local_120 = uVar20;
    local_118 = (float *)param_1;
    uStack_110 = uVar1;
    local_108 = uVar1;
    local_f0 = uVar20;
    local_e0 = pfVar4;
    local_d8 = uVar20;
    local_c8 = lVar3;
    lStack_b8 = param_1;
    local_a8 = uVar22;
    local_98 = uVar1;
    if (0 < (long)uVar14) {
      memset(__s,0,uVar14 << 2);
    }
    uVar24 = uVar24 & 0xfffffffffffffffc | uVar14;
    if (3 < (long)uVar19) {
      uVar6 = uVar24;
      if ((long)uVar24 <= (long)(uVar14 | 4)) {
        uVar6 = uVar14 | 4;
      }
      memset(__s + uVar14,0,(uVar6 + ~uVar14) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if ((long)uVar24 < (long)uVar20) {
      memset(__s + uVar24,0,((long)uVar19 % 4) * 4);
    }
    local_1d0 = (float *)CONCAT44(local_1d0._4_4_,0x3f800000);
    FUN_00f30cd4(&local_198,&local_130,&local_f8,&local_1d0);
    if (uVar22 < 2) {
      uVar14 = uVar20 & 0xfffffffffffffffc;
      fVar25 = (float)*(undefined8 *)__s * *pfVar4;
      fVar26 = (float)((ulong)*(undefined8 *)__s >> 0x20) * pfVar4[1];
      fVar27 = (float)*(undefined8 *)(__s + 2) * pfVar4[2];
      fVar28 = (float)((ulong)*(undefined8 *)(__s + 2) >> 0x20) * pfVar4[3];
      auVar29._4_4_ = fVar26;
      auVar29._0_4_ = fVar25;
      auVar29._8_4_ = fVar27;
      auVar29._12_4_ = fVar28;
      auVar9._4_4_ = fVar26;
      auVar9._0_4_ = fVar25;
      auVar9._8_4_ = fVar27;
      auVar9._12_4_ = fVar28;
      auVar29 = NEON_ext(auVar29,auVar9,8,1);
      fVar25 = fVar25 + fVar26 + auVar29._0_4_ + auVar29._4_4_;
      if (uVar14 < uVar20) {
        do {
          lVar12 = uVar14 * 4;
          uVar14 = uVar14 + 1;
          fVar25 = *(float *)(uVar17 + lVar12) + *(float *)(lVar23 + lVar12) * fVar25;
        } while (uVar22 + uVar14 != 5);
      }
    }
    else {
      fVar25 = *__s * *pfVar4;
      if (uVar22 < 4) {
        lVar12 = 0;
        do {
          lVar15 = lVar12 * 4;
          lVar12 = lVar12 + 1;
          fVar25 = *(float *)(uVar17 + lVar15 + 4) + *(float *)(lVar18 + lVar15) * fVar25;
        } while (uVar22 + lVar12 != 4);
      }
    }
    uVar14 = (ulong)-((uint)__s >> 2) & 3;
    if (uVar20 <= uVar14) {
      uVar14 = uVar20;
    }
    uVar24 = uVar20 - uVar14;
    lVar12 = uVar13 * 4;
    uVar13 = uVar24 + 3;
    if (-1 < (long)uVar24) {
      uVar13 = uVar24;
    }
    fVar25 = local_138 * -0.5 * fVar25;
    if (0 < (long)uVar14) {
      lVar15 = 0;
      do {
        *(float *)(uVar17 + lVar15) =
             fVar25 + *(float *)(lVar23 + lVar15) * *(float *)(uVar17 + lVar15);
        lVar15 = lVar15 + 4;
      } while (lVar12 - lVar15 != 0);
    }
    uVar13 = uVar13 & 0xfffffffffffffffc | uVar14;
    if (3 < (long)uVar24) {
      do {
        auVar29 = *(undefined1 (*) [16])(lVar23 + lVar12);
        uVar31 = ((undefined8 *)(uVar17 + lVar12))[1];
        uVar30 = *(undefined8 *)(uVar17 + lVar12);
        uVar14 = uVar14 + 4;
        ((undefined8 *)(uVar17 + lVar12))[1] =
             CONCAT44((float)((ulong)uVar31 >> 0x20) + fVar25 * auVar29._12_4_,
                      (float)uVar31 + fVar25 * auVar29._8_4_);
        *(undefined8 *)(uVar17 + lVar12) =
             CONCAT44((float)((ulong)uVar30 >> 0x20) + fVar25 * auVar29._4_4_,
                      (float)uVar30 + fVar25 * auVar29._0_4_);
        lVar12 = lVar12 + 0x10;
      } while ((long)uVar14 < (long)uVar13);
    }
    if ((long)uVar13 < (long)uVar20) {
      uVar14 = uVar20 - uVar13;
      if ((7 < uVar14) &&
         ((lVar12 = uVar13 * 4, (float *)(lVar3 + 0x18U) <= __s + uVar13 ||
          (param_2 + 0x14 <= param_1 + uVar22 * 0x1c + 4 + lVar12)))) {
        uVar24 = uVar16 - uVar13;
        uVar13 = uVar13 + (uVar14 & 0xfffffffffffffff8);
        uVar24 = uVar24 & 0xfffffffffffffff8;
        do {
          puVar5 = (undefined8 *)(uVar17 + lVar12);
          auVar29 = *(undefined1 (*) [16])(lVar23 + lVar12);
          uVar31 = ((undefined8 *)(lVar21 + lVar12))[1];
          uVar30 = *(undefined8 *)(lVar21 + lVar12);
          uVar24 = uVar24 - 8;
          lVar12 = lVar12 + 0x20;
          puVar5[1] = CONCAT44((float)((ulong)puVar5[1] >> 0x20) + fVar25 * auVar29._12_4_,
                               (float)puVar5[1] + fVar25 * auVar29._8_4_);
          *puVar5 = CONCAT44((float)((ulong)*puVar5 >> 0x20) + fVar25 * auVar29._4_4_,
                             (float)*puVar5 + fVar25 * auVar29._0_4_);
          puVar5[3] = CONCAT44((float)((ulong)puVar5[3] >> 0x20) +
                               fVar25 * (float)((ulong)uVar31 >> 0x20),
                               (float)puVar5[3] + fVar25 * (float)uVar31);
          puVar5[2] = CONCAT44((float)((ulong)puVar5[2] >> 0x20) +
                               fVar25 * (float)((ulong)uVar30 >> 0x20),
                               (float)puVar5[2] + fVar25 * (float)uVar30);
        } while (uVar24 != 0);
        if (uVar14 == (uVar14 & 0xfffffffffffffff8)) goto LAB_00f3042c;
      }
      do {
        lVar12 = uVar13 * 4;
        uVar13 = uVar13 + 1;
        *(float *)(uVar17 + lVar12) =
             fVar25 + *(float *)(lVar23 + lVar12) * *(float *)(uVar17 + lVar12);
      } while (uVar16 != uVar13);
    }
LAB_00f3042c:
    local_100 = 0;
    local_1a0 = 5;
    uStack_168 = 6;
    local_f0 = 6;
    local_d8 = 6;
    local_1d4 = 0xbf800000;
    local_1d0 = __s;
    uStack_1c8 = uVar20;
    local_1b8 = param_2;
    uStack_1b0 = uVar22;
    local_198 = pfVar2;
    uStack_190 = uVar20;
    local_188 = uVar20;
    local_180 = param_1;
    local_178 = uVar1;
    local_170 = uVar1;
    local_130 = pfVar4;
    uStack_128 = uVar20;
    local_118 = (float *)lVar3;
    local_108 = param_1;
    local_f8 = uVar22;
    uStack_e8 = uVar1;
    FUN_00f308fc(&local_198,&local_130,&local_1d0,&local_1d4);
    lVar23 = lVar23 + 0x1c;
    *(undefined4 *)(lVar3 + uVar1 * 4) = local_134;
    uVar17 = uVar17 + 4;
    lVar18 = lVar18 + 0x1c;
    uVar16 = uVar16 - 1;
    uVar7 = uVar7 + 3;
    *(float *)(param_2 + uVar22 * 4) = local_138;
    lVar21 = lVar21 + 0x1c;
    uVar22 = uVar1;
    if (uVar1 == 5) {
      if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


// ==== 00f308fc  FUN_00f308fc  size=984

long * FUN_00f308fc(long *param_1,long *param_2,long *param_3,float *param_4)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  undefined8 *puVar13;
  float *pfVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  float *pfVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined8 *puVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  
  lVar20 = param_2[1];
  if (0 < lVar20) {
    lVar5 = *param_3;
    lVar6 = param_3[1];
    lVar24 = *param_2;
    fVar38 = *param_4;
    lVar22 = param_1[6];
    lVar23 = *param_1;
    lVar25 = lVar6 - lVar20;
    lVar16 = lVar5 + lVar25 * 4;
    lVar21 = 0;
    puVar26 = (undefined8 *)(lVar24 + 0x14);
    lVar1 = lVar22 * 4 + 4;
    puVar15 = (undefined8 *)(lVar16 + 0x14);
    puVar9 = (undefined8 *)(lVar23 + 0x14);
    lVar30 = lVar20;
    lVar31 = lVar24;
    lVar32 = lVar23;
    do {
      lVar27 = lVar21 * 4;
      pfVar2 = (float *)(lVar24 + lVar27);
      lVar33 = lVar22 * lVar21;
      uVar34 = lVar20 - lVar21;
      pfVar11 = (float *)(lVar23 + lVar33 * 4 + lVar27);
      uVar12 = uVar34;
      if ((((ulong)pfVar11 & 3) == 0) &&
         (uVar12 = (ulong)-((uint)pfVar11 >> 2) & 3, (long)uVar34 <= (long)uVar12)) {
        uVar12 = uVar34;
      }
      uVar35 = uVar34 - uVar12;
      fVar39 = fVar38 * *pfVar2;
      lVar3 = lVar5 + (lVar25 + lVar21) * 4;
      uVar4 = uVar35 + 3;
      if (-1 < (long)uVar35) {
        uVar4 = uVar35;
      }
      fVar40 = fVar38 * *(float *)(lVar5 + lVar27);
      if (0 < (long)uVar12) {
        uVar37 = uVar12 - 1;
        *pfVar11 = *pfVar11 + fVar39 + *(float *)(lVar5 + (lVar6 - uVar34) * 4) * fVar40 * *pfVar2;
        if (uVar37 != 0) {
          if (uVar37 < 8) {
LAB_00f30b18:
            uVar36 = 1;
          }
          else {
            pfVar11 = (float *)(lVar23 + 4 + lVar1 * lVar21);
            pfVar14 = (float *)(lVar23 + lVar1 * lVar21 + uVar12 * 4);
            if (pfVar11 < pfVar2 + uVar12 && pfVar2 + 1 < pfVar14) goto LAB_00f30b18;
            uVar36 = 1;
            if ((float *)(lVar3 + uVar12 * 4) <= pfVar11 ||
                pfVar14 <= (float *)(lVar5 + (lVar25 + 1 + lVar21) * 4)) {
              uVar28 = uVar37 & 0xfffffffffffffff8;
              uVar36 = uVar28 | 1;
              uVar10 = uVar28;
              puVar13 = puVar26;
              puVar17 = puVar15;
              puVar19 = puVar9;
              do {
                puVar7 = puVar13 + -1;
                uVar41 = puVar13[-2];
                uVar44 = puVar13[1];
                uVar43 = *puVar13;
                puVar8 = puVar17 + -1;
                uVar42 = puVar17[-2];
                uVar46 = puVar17[1];
                uVar45 = *puVar17;
                uVar10 = uVar10 - 8;
                puVar13 = puVar13 + 4;
                puVar17 = puVar17 + 4;
                puVar19[-1] = CONCAT44((float)((ulong)puVar19[-1] >> 0x20) +
                                       fVar40 * (float)((ulong)*puVar7 >> 0x20) +
                                       fVar39 * (float)((ulong)*puVar8 >> 0x20),
                                       (float)puVar19[-1] +
                                       fVar40 * (float)*puVar7 + fVar39 * (float)*puVar8);
                puVar19[-2] = CONCAT44((float)((ulong)puVar19[-2] >> 0x20) +
                                       fVar40 * (float)((ulong)uVar41 >> 0x20) +
                                       fVar39 * (float)((ulong)uVar42 >> 0x20),
                                       (float)puVar19[-2] +
                                       fVar40 * (float)uVar41 + fVar39 * (float)uVar42);
                puVar19[1] = CONCAT44((float)((ulong)puVar19[1] >> 0x20) +
                                      fVar40 * (float)((ulong)uVar44 >> 0x20) +
                                      fVar39 * (float)((ulong)uVar46 >> 0x20),
                                      (float)puVar19[1] +
                                      fVar40 * (float)uVar44 + fVar39 * (float)uVar46);
                *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) +
                                    fVar40 * (float)((ulong)uVar43 >> 0x20) +
                                    fVar39 * (float)((ulong)uVar45 >> 0x20),
                                    (float)*puVar19 +
                                    fVar40 * (float)uVar43 + fVar39 * (float)uVar45);
                puVar19 = puVar19 + 4;
              } while (uVar10 != 0);
              if (uVar37 == uVar28) goto LAB_00f30b54;
            }
          }
          lVar29 = uVar36 * 4;
          lVar27 = uVar12 - uVar36;
          pfVar11 = (float *)(lVar32 + lVar29);
          pfVar14 = (float *)(lVar16 + lVar29);
          pfVar18 = (float *)(lVar31 + lVar29);
          do {
            lVar27 = lVar27 + -1;
            *pfVar11 = *pfVar11 + fVar39 + *pfVar14 * fVar40 * *pfVar18;
            pfVar11 = pfVar11 + 1;
            pfVar14 = pfVar14 + 1;
            pfVar18 = pfVar18 + 1;
          } while (lVar27 != 0);
        }
      }
LAB_00f30b54:
      uVar37 = uVar4 & 0xfffffffffffffffc;
      lVar27 = uVar37 + uVar12;
      if (3 < (long)uVar35) {
        lVar29 = uVar12 << 2;
        uVar36 = uVar12;
        do {
          uVar44 = ((undefined8 *)(lVar31 + lVar29))[1];
          uVar43 = *(undefined8 *)(lVar31 + lVar29);
          uVar42 = ((undefined8 *)(lVar16 + lVar29))[1];
          uVar41 = *(undefined8 *)(lVar16 + lVar29);
          uVar46 = ((undefined8 *)(lVar32 + lVar29))[1];
          uVar45 = *(undefined8 *)(lVar32 + lVar29);
          uVar36 = uVar36 + 4;
          ((undefined8 *)(lVar32 + lVar29))[1] =
               CONCAT44((float)((ulong)uVar46 >> 0x20) +
                        fVar40 * (float)((ulong)uVar44 >> 0x20) +
                        fVar39 * (float)((ulong)uVar42 >> 0x20),
                        (float)uVar46 + fVar40 * (float)uVar44 + fVar39 * (float)uVar42);
          *(undefined8 *)(lVar32 + lVar29) =
               CONCAT44((float)((ulong)uVar45 >> 0x20) +
                        fVar40 * (float)((ulong)uVar43 >> 0x20) +
                        fVar39 * (float)((ulong)uVar41 >> 0x20),
                        (float)uVar45 + fVar40 * (float)uVar43 + fVar39 * (float)uVar41);
          lVar29 = lVar29 + 0x10;
        } while ((long)uVar36 < lVar27);
      }
      if (lVar27 < (long)uVar34) {
        uVar35 = (long)uVar35 % 4;
        if (7 < uVar35) {
          pfVar11 = (float *)(lVar23 + (lVar20 + lVar33) * 4);
          lVar33 = ((long)uVar4 >> 2) * 0x10;
          uVar34 = lVar23 + lVar1 * lVar21 + lVar33 + uVar12 * 4;
          if (((ulong)(lVar5 + lVar6 * 4) <= uVar34 ||
               pfVar11 <= (float *)(lVar3 + (uVar12 + uVar37) * 4)) &&
             ((ulong)(lVar24 + lVar20 * 4) <= uVar34 || pfVar11 <= pfVar2 + uVar12 + uVar37)) {
            lVar27 = lVar27 + (uVar35 & 0xfffffffffffffff8);
            uVar34 = (lVar30 - uVar12) - uVar37 & 0xfffffffffffffff8;
            lVar33 = lVar33 + uVar12 * 4;
            do {
              puVar13 = (undefined8 *)(lVar31 + lVar33);
              puVar17 = (undefined8 *)(lVar16 + lVar33);
              uVar41 = *puVar13;
              uVar46 = puVar13[3];
              uVar45 = puVar13[2];
              uVar42 = *puVar17;
              uVar44 = puVar17[3];
              uVar43 = puVar17[2];
              puVar19 = (undefined8 *)(lVar32 + lVar33);
              uVar34 = uVar34 - 8;
              lVar33 = lVar33 + 0x20;
              puVar19[1] = CONCAT44((float)((ulong)puVar19[1] >> 0x20) +
                                    fVar40 * (float)((ulong)puVar13[1] >> 0x20) +
                                    fVar39 * (float)((ulong)puVar17[1] >> 0x20),
                                    (float)puVar19[1] +
                                    fVar40 * (float)puVar13[1] + fVar39 * (float)puVar17[1]);
              *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) +
                                  fVar40 * (float)((ulong)uVar41 >> 0x20) +
                                  fVar39 * (float)((ulong)uVar42 >> 0x20),
                                  (float)*puVar19 + fVar40 * (float)uVar41 + fVar39 * (float)uVar42)
              ;
              puVar19[3] = CONCAT44((float)((ulong)puVar19[3] >> 0x20) +
                                    fVar40 * (float)((ulong)uVar46 >> 0x20) +
                                    fVar39 * (float)((ulong)uVar44 >> 0x20),
                                    (float)puVar19[3] +
                                    fVar40 * (float)uVar46 + fVar39 * (float)uVar44);
              puVar19[2] = CONCAT44((float)((ulong)puVar19[2] >> 0x20) +
                                    fVar40 * (float)((ulong)uVar45 >> 0x20) +
                                    fVar39 * (float)((ulong)uVar43 >> 0x20),
                                    (float)puVar19[2] +
                                    fVar40 * (float)uVar45 + fVar39 * (float)uVar43);
            } while (uVar34 != 0);
            if (uVar35 == (uVar35 & 0xfffffffffffffff8)) goto LAB_00f30990;
          }
        }
        do {
          lVar33 = lVar27 * 4;
          lVar27 = lVar27 + 1;
          *(float *)(lVar32 + lVar33) =
               *(float *)(lVar32 + lVar33) +
               fVar39 + *(float *)(lVar16 + lVar33) * fVar40 * *(float *)(lVar31 + lVar33);
        } while (lVar30 != lVar27);
      }
LAB_00f30990:
      lVar21 = lVar21 + 1;
      puVar26 = (undefined8 *)((long)puVar26 + 4);
      puVar15 = (undefined8 *)((long)puVar15 + 4);
      puVar9 = (undefined8 *)((long)puVar9 + lVar1);
      lVar32 = lVar32 + lVar1;
      lVar16 = lVar16 + 4;
      lVar31 = lVar31 + 4;
      lVar30 = lVar30 + -1;
    } while (lVar21 != lVar20);
  }
  return param_1;
}


// ==== 00f30cd4  FUN_00f30cd4  size=512

void FUN_00f30cd4(ulong *param_1,undefined8 *param_2,long param_3,float *param_4)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_60 [8];
  long local_58;
  
  puVar4 = auStack_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar8 = param_1[1];
  if (uVar8 >> 0x3e != 0) goto LAB_00f30e58;
  fVar13 = *param_4;
  puVar11 = (undefined1 *)*param_1;
  fVar14 = *(float *)(param_3 + 0x14);
  puVar12 = puVar11;
  if (puVar11 == (undefined1 *)0x0) {
    if (uVar8 < 0x8001) {
      puVar11 = (undefined1 *)0x0;
      puVar4 = auStack_60 + -(uVar8 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar12 = auStack_60 + -(uVar8 * 4 + 0x1e & 0xfffffffffffffff0);
    }
    else {
      pvVar5 = malloc(uVar8 * 4 + 0x10);
      if (pvVar5 == (void *)0x0) {
LAB_00f30e58:
        uVar6 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      puVar12 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar12 + -8) = pvVar5;
      if (puVar12 == (undefined1 *)0x0) goto LAB_00f30e58;
      puVar11 = (undefined1 *)*param_1;
      uVar8 = param_1[1];
      puVar4 = auStack_60;
    }
  }
  uVar7 = *(ulong *)(param_3 + 0x20);
  puVar1 = puVar12;
  if (puVar11 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
  if (uVar7 >> 0x3e != 0) {
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00f30e90 to 00f30ea7 has its CatchHandler @ 00f30ef4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar9 = *(ulong *)(param_3 + 0x18);
  uVar10 = uVar9;
  if (uVar9 == 0) {
    if (0x8000 < uVar7) {
      pvVar5 = malloc(uVar7 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        uVar9 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
        *(void **)(uVar9 - 8) = pvVar5;
        if (uVar9 != 0) {
          uVar7 = *(ulong *)(param_3 + 0x20);
          uVar10 = *(ulong *)(param_3 + 0x18);
          goto LAB_00f30de4;
        }
      }
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f30eb8 to 00f30ecf has its CatchHandler @ 00f30ed4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar9 = (long)puVar4 - (uVar7 * 4 + 0x1e & 0xfffffffffffffff0);
    uVar10 = 0;
  }
LAB_00f30de4:
  uVar2 = uVar9;
  if (uVar10 != 0) {
    uVar2 = 0;
  }
                    /* try { // try from 00f30dfc to 00f30e03 has its CatchHandler @ 00f30ed8 */
  FUN_00f30f14(fVar13 * fVar14,param_2[1],*param_2,param_2[6],uVar9,puVar12);
  if ((0x20000 < uVar7 * 4) && (uVar2 != 0)) {
    free(*(void **)(uVar2 - 8));
  }
  if ((0x20000 < uVar8 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f30f14  FUN_00f30f14  size=808

void FUN_00f30f14(float param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  float fVar24;
  float fVar25;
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
  undefined8 uVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  float fVar42;
  float fVar43;
  undefined8 uVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  float fVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  float fVar51;
  undefined8 uVar52;
  float fVar53;
  float fVar54;
  undefined8 uVar55;
  float fVar56;
  
  uVar3 = param_2;
  if ((long)param_2 < 9) {
    uVar3 = 8;
  }
  uVar10 = uVar3 + 0xfffffff8 & 0xfffffffe;
  lVar12 = param_4 * 8;
  if (uVar10 != 0) {
    lVar14 = param_3 + param_4 * 4;
    lVar11 = param_5 + 8;
    lVar13 = param_6 + 8;
    lVar15 = lVar14 + 8;
    lVar16 = param_3 + 8;
    lVar17 = param_3;
    uVar18 = 0;
    do {
      uVar1 = uVar18 + 2;
      uVar8 = uVar18 | 1;
      uVar2 = param_6 + uVar1 * 4;
      uVar20 = param_2 - uVar1;
      uVar21 = uVar20;
      if (((uVar2 & 3) == 0) &&
         (uVar21 = (ulong)-((uint)uVar2 >> 2) & 3, (long)uVar20 <= (long)uVar21)) {
        uVar21 = uVar20;
      }
      lVar22 = param_3 + uVar18 * param_4 * 4;
      lVar7 = uVar18 * 4;
      fVar26 = *(float *)(param_5 + uVar18 * 4) * param_1;
      fVar28 = *(float *)(param_5 + uVar8 * 4);
      lVar9 = uVar8 * 4;
      *(float *)(param_6 + lVar7) =
           fVar26 + *(float *)(lVar22 + lVar7) * *(float *)(param_6 + lVar7);
      fVar28 = fVar28 * param_1;
      lVar19 = uVar21 + uVar1;
      uVar20 = param_2 - lVar19;
      fVar24 = fVar28 + *(float *)(param_3 + uVar8 * param_4 * 4 + lVar9) *
                        *(float *)(param_6 + lVar9);
      *(float *)(param_6 + lVar9) = fVar24;
      *(float *)(param_6 + lVar9) = fVar26 + *(float *)(lVar22 + lVar9) * fVar24;
      fVar24 = 0.0;
      uVar2 = uVar20 + 3;
      if (-1 < (long)uVar20) {
        uVar2 = uVar20;
      }
      fVar25 = *(float *)(lVar22 + lVar9) + *(float *)(param_5 + lVar9) * 0.0;
      if (0 < (long)uVar21) {
        lVar22 = 0;
        fVar24 = 0.0;
        do {
          lVar23 = lVar22 * 4;
          lVar22 = lVar22 + 1;
          *(float *)(lVar13 + lVar23) =
               *(float *)(lVar13 + lVar23) +
               fVar26 + *(float *)(lVar16 + lVar23) * fVar28 * *(float *)(lVar15 + lVar23);
          fVar25 = *(float *)(lVar16 + lVar23) + *(float *)(lVar11 + lVar23) * fVar25;
          fVar24 = *(float *)(lVar11 + lVar23) + *(float *)(lVar15 + lVar23) * fVar24;
        } while ((long)(uVar18 + lVar22 + 2) < lVar19);
      }
      fVar29 = 0.0;
      fVar30 = 0.0;
      fVar31 = 0.0;
      fVar32 = 0.0;
      lVar22 = (uVar2 & 0xfffffffffffffffc) + lVar19;
      fVar33 = 0.0;
      fVar34 = 0.0;
      fVar35 = 0.0;
      fVar36 = 0.0;
      if (3 < (long)uVar20) {
        lVar23 = uVar21 << 2;
        fVar33 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        fVar36 = 0.0;
        fVar29 = 0.0;
        fVar30 = 0.0;
        fVar31 = 0.0;
        fVar32 = 0.0;
        do {
          uVar47 = ((undefined8 *)(lVar15 + lVar23))[1];
          uVar44 = *(undefined8 *)(lVar15 + lVar23);
          uVar50 = ((undefined8 *)(lVar13 + lVar23))[1];
          uVar49 = *(undefined8 *)(lVar13 + lVar23);
          uVar41 = ((undefined8 *)(lVar16 + lVar23))[1];
          uVar38 = *(undefined8 *)(lVar16 + lVar23);
          uVar55 = ((undefined8 *)(lVar11 + lVar23))[1];
          uVar52 = *(undefined8 *)(lVar11 + lVar23);
          lVar19 = lVar19 + 4;
          fVar43 = (float)uVar44;
          fVar45 = (float)((ulong)uVar44 >> 0x20);
          fVar46 = (float)uVar47;
          fVar48 = (float)((ulong)uVar47 >> 0x20);
          fVar37 = (float)uVar38;
          fVar39 = (float)((ulong)uVar38 >> 0x20);
          fVar40 = (float)uVar41;
          fVar42 = (float)((ulong)uVar41 >> 0x20);
          fVar51 = (float)uVar52;
          fVar53 = (float)((ulong)uVar52 >> 0x20);
          fVar54 = (float)uVar55;
          fVar56 = (float)((ulong)uVar55 >> 0x20);
          fVar33 = fVar33 + fVar51 * fVar37;
          fVar34 = fVar34 + fVar53 * fVar39;
          fVar35 = fVar35 + fVar54 * fVar40;
          fVar36 = fVar36 + fVar56 * fVar42;
          fVar29 = fVar29 + fVar51 * fVar43;
          fVar30 = fVar30 + fVar53 * fVar45;
          fVar31 = fVar31 + fVar54 * fVar46;
          fVar32 = fVar32 + fVar56 * fVar48;
          ((undefined8 *)(lVar13 + lVar23))[1] =
               CONCAT44((float)((ulong)uVar50 >> 0x20) + fVar28 * fVar48 + fVar26 * fVar42,
                        (float)uVar50 + fVar28 * fVar46 + fVar26 * fVar40);
          *(undefined8 *)(lVar13 + lVar23) =
               CONCAT44((float)((ulong)uVar49 >> 0x20) + fVar28 * fVar45 + fVar26 * fVar39,
                        (float)uVar49 + fVar28 * fVar43 + fVar26 * fVar37);
          lVar23 = lVar23 + 0x10;
        } while (lVar19 < lVar22);
      }
      for (; lVar22 < (long)param_2; lVar22 = lVar22 + 1) {
        lVar19 = lVar22 * 4;
        *(float *)(param_6 + lVar19) =
             *(float *)(param_6 + lVar19) +
             fVar26 + *(float *)(lVar17 + lVar19) * fVar28 * *(float *)(lVar14 + lVar19);
        fVar25 = *(float *)(lVar17 + lVar19) + *(float *)(param_5 + lVar19) * fVar25;
        fVar24 = *(float *)(param_5 + lVar19) + *(float *)(lVar14 + lVar19) * fVar24;
      }
      auVar5._4_4_ = fVar34;
      auVar5._0_4_ = fVar33;
      auVar5._8_4_ = fVar35;
      auVar5._12_4_ = fVar36;
      auVar6._4_4_ = fVar34;
      auVar6._0_4_ = fVar33;
      auVar6._8_4_ = fVar35;
      auVar6._12_4_ = fVar36;
      auVar27 = NEON_ext(auVar5,auVar6,8,1);
      *(float *)(param_6 + lVar7) =
           fVar25 + fVar33 + fVar34 + auVar27._0_4_ + auVar27._4_4_ +
           param_1 * *(float *)(param_6 + lVar7);
      auVar27._4_4_ = fVar30;
      auVar27._0_4_ = fVar29;
      auVar27._8_4_ = fVar31;
      auVar27._12_4_ = fVar32;
      auVar4._4_4_ = fVar30;
      auVar4._0_4_ = fVar29;
      auVar4._8_4_ = fVar31;
      auVar4._12_4_ = fVar32;
      auVar27 = NEON_ext(auVar27,auVar4,8,1);
      lVar11 = lVar11 + 8;
      lVar13 = lVar13 + 8;
      lVar15 = lVar15 + lVar12 + 8;
      lVar16 = lVar16 + lVar12 + 8;
      lVar14 = lVar14 + lVar12;
      lVar17 = lVar17 + lVar12;
      *(float *)(param_6 + lVar9) =
           fVar24 + fVar29 + fVar30 + auVar27._0_4_ + auVar27._4_4_ +
           param_1 * *(float *)(param_6 + lVar9);
      uVar18 = uVar1;
    } while (uVar1 < uVar10);
  }
  if ((long)uVar10 < (long)param_2) {
    lVar11 = param_5 + uVar10 * 4;
    lVar13 = param_6 + uVar10 * 4;
    lVar12 = param_3 + (lVar12 + 8) * (uVar3 + 0xfffffff8 >> 1 & 0x7fffffff);
    do {
      lVar15 = uVar10 * 4;
      uVar3 = uVar10 + 1;
      fVar26 = *(float *)(param_5 + lVar15) * param_1;
      fVar28 = *(float *)(param_3 + uVar10 * param_4 * 4 + lVar15) +
               fVar26 * *(float *)(param_6 + lVar15);
      fVar24 = 0.0;
      *(float *)(param_6 + lVar15) = fVar28;
      if ((long)uVar3 < (long)param_2) {
        fVar24 = 0.0;
        lVar15 = 1;
        do {
          lVar16 = lVar15 * 4;
          lVar15 = lVar15 + 1;
          *(float *)(lVar13 + lVar16) =
               fVar26 + *(float *)(lVar12 + lVar16) * *(float *)(lVar13 + lVar16);
          fVar24 = *(float *)(lVar12 + lVar16) + *(float *)(lVar11 + lVar16) * fVar24;
        } while ((long)(uVar10 + lVar15) < (long)param_2);
        fVar28 = *(float *)(param_6 + uVar10 * 4);
      }
      lVar11 = lVar11 + 4;
      lVar13 = lVar13 + 4;
      *(float *)(param_6 + uVar10 * 4) = fVar24 + param_1 * fVar28;
      lVar12 = lVar12 + param_4 * 4 + 4;
      uVar10 = uVar3;
    } while (uVar3 != param_2);
  }
  return;
}


// ==== 00f3123c  FUN_00f3123c  size=1444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3123c(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  void *__s;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  void *__s_00;
  long lVar15;
  long lVar16;
  void *pvVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long local_d0;
  long lStack_c8;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 *puStack_80;
  long local_78;
  long local_70;
  undefined8 uStack_68;
  
  lVar15 = param_1[3];
  if ((undefined8 *)*param_1 == param_2) {
    *(undefined4 *)param_2 = 0x3f800000;
    *(undefined4 *)(param_2 + 7) = 0x3f800000;
    *(undefined4 *)(param_2 + 0xe) = 0x3f800000;
    uVar5 = DAT_00418ae8;
    param_2[6] = 0;
    param_2[3] = uVar5;
    uVar6 = _UNK_00415c78;
    uVar5 = _DAT_00415c70;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0x3f80000000000000;
    param_2[10] = uVar6;
    param_2[9] = uVar5;
    param_2[0xf] = 0;
    if (0 < lVar15) {
      lVar8 = lVar15 * 4;
      lVar23 = lVar15 * 6;
      uVar21 = 6 - lVar15;
      lVar13 = 0;
      lVar12 = lVar15 * 0x18 + -0x18;
      lVar19 = (long)param_2 + lVar8;
      lVar22 = lVar15;
      lVar16 = lVar15;
      do {
        lVar20 = lVar16 + -1;
        lVar8 = lVar8 + -4;
        lVar23 = lVar23 + -6;
        lVar9 = param_1[4];
        lVar22 = lVar22 + -1;
        lStack_c8 = uVar21 - lVar9;
        lStack_90 = lStack_c8 + 1;
        local_a8 = lVar20;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar20 + lVar9;
          local_98 = (long)param_2 + local_78 * 0x1c;
          uStack_68 = 6;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 6;
          local_d0 = local_b8 + lVar9 * 4 + lVar12 + lVar8 + lVar13 + 4;
          lVar9 = lVar22 * 6;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_00f31ef0(&local_98,&local_d0,param_1[1] + lVar8,param_3);
        }
        else {
          local_78 = lVar20 + lVar9;
          local_98 = (long)param_2 + local_78 * 0x1c;
          uStack_68 = 6;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 6;
          local_d0 = local_b8 + lVar9 * 4 + lVar12 + lVar8 + lVar13 + 4;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_00f317e0(&local_98,&local_d0,param_1[1] + lVar8,param_3);
          lVar9 = lVar23;
        }
        iVar4 = (int)lVar9 * 4;
        iVar18 = (int)lVar19;
        uVar7 = (ulong)-((int)param_2 + (int)lVar8 + iVar4 + 4U >> 2) & 3;
        uVar10 = (ulong)-((uint)(iVar18 + iVar4) >> 2) & 3;
        if ((long)uVar21 <= (long)uVar7) {
          uVar7 = uVar21;
        }
        uVar14 = uVar21;
        if ((long)uVar10 <= (long)uVar21) {
          uVar14 = uVar10;
        }
        uVar14 = uVar21 - uVar14;
        uVar10 = uVar14 + 3;
        if (-1 < (long)uVar14) {
          uVar10 = uVar14;
        }
        if (0 < (long)uVar7) {
          memset((void *)((long)param_2 + lVar8 + lVar9 * 4 + 4),0,uVar7 << 2);
        }
        lVar2 = (uVar10 & 0xfffffffffffffffc) + uVar7;
        if (3 < (long)uVar14) {
          uVar11 = (ulong)-((uint)(iVar18 + (int)(lVar9 * 4)) >> 2) & 3;
          uVar14 = uVar21;
          if ((long)uVar11 <= (long)uVar21) {
            uVar14 = uVar11;
          }
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar7 + 4)) {
            lVar3 = uVar7 + 4;
          }
          memset((void *)((long)param_2 + lVar8 + lVar9 * 4 + uVar14 * 4 + 4),0,
                 (lVar3 + ~uVar7) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar21) {
          uVar14 = (ulong)-((uint)(iVar18 + (int)(lVar9 * 4)) >> 2) & 3;
          uVar7 = uVar21;
          if ((long)uVar14 <= (long)uVar21) {
            uVar7 = uVar14;
          }
          memset((void *)((long)param_2 +
                         lVar8 + lVar9 * 4 + ((long)uVar10 >> 2) * 0x10 + uVar7 * 4 + 4),0,
                 (uVar21 - (uVar7 + (uVar10 & 0xfffffffffffffffc))) * 4);
        }
        lVar13 = lVar13 + -0x18;
        uVar21 = uVar21 + 1;
        lVar19 = lVar19 + -4;
        bVar1 = 1 < lVar16;
        lVar16 = lVar20;
      } while (bVar1);
      if (5 < lVar15) {
        return;
      }
    }
    __s_00 = (void *)((long)param_2 + 4);
    lVar19 = 0;
    uVar21 = 5;
    pvVar17 = __s_00;
    do {
      uVar10 = (ulong)-((uint)pvVar17 >> 2) & 3;
      uVar7 = uVar21;
      if ((long)uVar10 <= (long)uVar21) {
        uVar7 = uVar10;
      }
      uVar14 = uVar21 - uVar7;
      if ((long)uVar21 <= (long)uVar10) {
        uVar10 = uVar21;
      }
      uVar11 = uVar14 + 3;
      if (-1 < (long)uVar14) {
        uVar11 = uVar14;
      }
      if (0 < (long)uVar10) {
        memset(__s_00,0,uVar10 << 2);
      }
      __s = (void *)((long)__s_00 + uVar7 * 4);
      lVar23 = (uVar11 & 0xfffffffffffffffc) + uVar10;
      if (3 < (long)uVar14) {
        lVar8 = lVar23;
        if (lVar23 <= (long)(uVar10 + 4)) {
          lVar8 = uVar10 + 4;
        }
        memset(__s,0,(lVar8 + ~uVar10) * 4 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar23 < (long)uVar21) {
        memset((void *)((long)__s + ((long)uVar11 >> 2) * 0x10),0,
               (uVar14 + ((long)uVar11 >> 2) * -4) * 4);
      }
      lVar19 = lVar19 + 1;
      __s_00 = (void *)((long)__s_00 + 0x1c);
      uVar21 = uVar21 - 1;
      pvVar17 = (void *)((long)pvVar17 + 0x1c);
    } while (lVar19 < 6 - lVar15);
  }
  else {
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[0xf] = 0;
    param_2[0xe] = 0;
    param_2[0x11] = 0;
    param_2[0x10] = 0;
    param_2[0xb] = 0;
    param_2[10] = 0;
    param_2[0xd] = 0;
    param_2[0xc] = 0;
    param_2[7] = 0;
    param_2[6] = 0;
    param_2[9] = 0;
    param_2[8] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    *(undefined4 *)param_2 = 0x3f800000;
    *(undefined4 *)((long)param_2 + 0x1c) = 0x3f800000;
    *(undefined4 *)(param_2 + 7) = 0x3f800000;
    *(undefined4 *)((long)param_2 + 0x54) = 0x3f800000;
    *(undefined4 *)(param_2 + 0xe) = 0x3f800000;
    *(undefined4 *)((long)param_2 + 0x8c) = 0x3f800000;
    if (0x30 < lVar15) {
      FUN_00f32664(param_1,param_2,param_3,1);
      return;
    }
    if (0 < lVar15) {
      lVar8 = lVar15 * 4;
      lVar16 = 0;
      lVar19 = lVar15 + 1;
      lVar22 = lVar15 * 0x18 + -0x18;
      lVar23 = 6 - lVar15;
      do {
        lVar8 = lVar8 + -4;
        lVar12 = param_1[4];
        lStack_c8 = lVar23 - lVar12;
        local_a8 = lVar19 + -2;
        lStack_90 = lStack_c8 + 1;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar19 + lVar12 + -2;
          local_98 = (long)param_2 + local_78 * 0x1c;
          uStack_68 = 6;
          local_b8 = *param_1;
          lStack_b0 = lVar19 + lVar12 + -1;
          uStack_a0 = 6;
          local_d0 = local_b8 + lVar12 * 4 + lVar22 + lVar8 + lVar16 + 4;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_00f31ef0(&local_98,&local_d0,param_1[1] + lVar8,param_3);
        }
        else {
          local_78 = lVar19 + lVar12 + -2;
          local_98 = (long)param_2 + local_78 * 0x1c;
          uStack_68 = 6;
          local_b8 = *param_1;
          lStack_b0 = lVar19 + lVar12 + -1;
          uStack_a0 = 6;
          local_d0 = local_b8 + (lVar12 + lVar15) * 4 + lVar22 + lVar16;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_00f317e0(&local_98,&local_d0,param_1[1] + lVar8,param_3);
        }
        lVar19 = lVar19 + -1;
        lVar16 = lVar16 + -0x18;
        lVar23 = lVar23 + 1;
        lVar15 = lVar15 + -1;
      } while (1 < lVar19);
    }
  }
  return;
}


// ==== 00f317e0  FUN_00f317e0  size=1808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f317e0(undefined8 *****param_1,undefined8 *param_2,float *param_3,undefined8 ****param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  bool bVar4;
  float *pfVar5;
  undefined8 *****pppppuVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  float *pfVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *****pppppuVar14;
  undefined8 ****ppppuVar15;
  undefined8 *puVar16;
  undefined8 *****pppppuVar17;
  long lVar18;
  undefined8 ****ppppuVar19;
  undefined8 ****ppppuVar20;
  ulong uVar21;
  undefined8 ****ppppuVar22;
  undefined8 *****pppppuVar23;
  undefined8 ****ppppuVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 ***pppuVar27;
  undefined8 uVar28;
  undefined8 ***pppuVar29;
  undefined8 uVar30;
  undefined8 ***pppuVar31;
  undefined8 ****local_218;
  undefined8 ****ppppuStack_210;
  undefined8 ****ppppuStack_208;
  undefined8 ***local_200;
  undefined8 ***pppuStack_1f8;
  undefined8 ***local_1f0;
  undefined8 ***pppuStack_1e8;
  undefined8 ***local_1e0;
  undefined8 ***pppuStack_1d8;
  undefined8 ***local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 ***local_1b8;
  undefined8 ***local_1b0;
  undefined8 ****ppppuStack_1a8;
  undefined1 auStack_198 [8];
  undefined8 ****local_190;
  undefined8 ****ppppuStack_188;
  undefined8 ****local_180;
  undefined8 ****local_178;
  undefined8 ****appppuStack_170 [2];
  undefined8 ****local_160 [7];
  undefined8 ***local_128;
  undefined8 ***pppuStack_120;
  undefined8 ***local_118;
  undefined8 uStack_110;
  undefined8 ****local_108;
  undefined8 ***pppuStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 ****local_c0;
  undefined8 local_b0;
  undefined8 ****local_a0;
  undefined8 ****local_90;
  undefined8 ****local_88;
  undefined1 *puStack_80;
  undefined8 ***local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pppppuVar6 = (undefined8 *****)((long)param_1[2] - 1);
  if (pppppuVar6 == (undefined8 *****)0x0) {
    local_90 = (undefined8 ****)CONCAT44(local_90._4_4_,1.0 - *param_3);
    local_218 = *param_1;
    local_160[0] = &local_218;
    local_160[1] = &local_90;
    local_160[2] = &local_190;
    local_160[3] = param_1;
    FUN_00f329d0(local_160);
    goto LAB_00f31e00;
  }
  if (*param_3 == 0.0) goto LAB_00f31e00;
  ppppuStack_210 = param_1[1];
  puStack_80 = auStack_68;
  local_218 = (undefined8 ****)((long)*param_1 + (long)param_1[6] * 4);
  local_1d0 = param_1[6];
  pppuStack_1e8 = param_1[3];
  local_1f0 = param_1[2];
  pppuStack_1d8 = param_1[5];
  local_1e0 = param_1[4];
  pppuStack_1f8 = param_1[1];
  local_200 = *param_1;
  uStack_1c0 = _UNK_0040ef18;
  uStack_1c8 = _DAT_0040ef10;
  uStack_110 = _DAT_0040ef10;
  local_108 = (undefined8 ****)_UNK_0040ef18;
  uStack_f0 = param_2[1];
  local_f8 = *param_2;
  local_90 = &local_190;
  local_88 = local_160;
  uStack_c8 = param_2[6];
  uStack_d0 = param_2[5];
  uStack_d8 = param_2[4];
  local_e0 = param_2[3];
  local_78 = &local_1b0;
  ppppuStack_208 = pppppuVar6;
  local_1b8 = local_1d0;
  local_1b0 = param_4;
  ppppuStack_1a8 = ppppuStack_210;
  local_190 = param_4;
  local_180 = ppppuStack_210;
  local_160[0] = local_218;
  local_160[1] = ppppuStack_210;
  local_160[2] = pppppuVar6;
  local_160[3] = (undefined8 ****)local_200;
  local_160[4] = (undefined8 ****)pppuStack_1f8;
  local_160[5] = (undefined8 ****)local_1f0;
  local_160[6] = (undefined8 ****)pppuStack_1e8;
  local_128 = local_1e0;
  pppuStack_120 = pppuStack_1d8;
  local_118 = local_1d0;
  pppuStack_100 = local_1d0;
  local_c0 = local_218;
  local_b0 = local_f8;
  local_a0 = pppppuVar6;
  FUN_00f32b7c(&local_90);
  pppppuVar6 = (undefined8 *****)ppppuStack_1a8;
  if ((((ulong)local_1b0 & 3) == 0) &&
     (pppppuVar6 = (undefined8 *****)((ulong)-((uint)local_1b0 >> 2) & 3),
     (long)ppppuStack_1a8 <= (long)pppppuVar6)) {
    pppppuVar6 = (undefined8 *****)ppppuStack_1a8;
  }
  ppppuVar7 = *param_1;
  uVar11 = (long)ppppuStack_1a8 - (long)pppppuVar6;
  uVar21 = uVar11 + 3;
  if (-1 < (long)uVar11) {
    uVar21 = uVar11;
  }
  if (0 < (long)pppppuVar6) {
    if ((pppppuVar6 < (undefined8 *****)0x8) ||
       ((local_1b0 < (undefined8 ****)((long)ppppuVar7 + (long)pppppuVar6 * 4) &&
        (ppppuVar7 < (undefined8 ****)((long)local_1b0 + (long)pppppuVar6 * 4))))) {
      pppppuVar14 = (undefined8 *****)0x0;
    }
    else {
      pppppuVar14 = (undefined8 *****)((ulong)pppppuVar6 & 0xfffffffffffffff8);
      ppppuVar19 = (undefined8 ****)(local_1b0 + 2);
      ppppuVar8 = ppppuVar7 + 2;
      pppppuVar17 = pppppuVar14;
      do {
        ppppuVar15 = ppppuVar8 + -1;
        pppuVar27 = ppppuVar8[-2];
        pppuVar31 = ppppuVar8[1];
        pppuVar29 = *ppppuVar8;
        pppppuVar17 = pppppuVar17 + -1;
        ppppuVar8 = ppppuVar8 + 4;
        ppppuVar19[-1] =
             (undefined8 ***)
             CONCAT44((float)((ulong)*ppppuVar15 >> 0x20) + (float)((ulong)ppppuVar19[-1] >> 0x20),
                      SUB84(*ppppuVar15,0) + SUB84(ppppuVar19[-1],0));
        ppppuVar19[-2] =
             (undefined8 ***)
             CONCAT44((float)((ulong)pppuVar27 >> 0x20) + (float)((ulong)ppppuVar19[-2] >> 0x20),
                      SUB84(pppuVar27,0) + SUB84(ppppuVar19[-2],0));
        ppppuVar19[1] =
             (undefined8 ***)
             CONCAT44((float)((ulong)pppuVar31 >> 0x20) + (float)((ulong)ppppuVar19[1] >> 0x20),
                      SUB84(pppuVar31,0) + SUB84(ppppuVar19[1],0));
        *ppppuVar19 = (undefined8 ***)
                      CONCAT44((float)((ulong)pppuVar29 >> 0x20) +
                               (float)((ulong)*ppppuVar19 >> 0x20),
                               SUB84(pppuVar29,0) + SUB84(*ppppuVar19,0));
        ppppuVar19 = ppppuVar19 + 4;
      } while (pppppuVar17 != (undefined8 *****)0x0);
      if (pppppuVar6 == pppppuVar14) goto LAB_00f319a8;
    }
    lVar18 = (long)pppppuVar6 - (long)pppppuVar14;
    pfVar5 = (float *)((long)ppppuVar7 + (long)pppppuVar14 * 4);
    pfVar9 = (float *)((long)local_1b0 + (long)pppppuVar14 * 4);
    do {
      lVar18 = lVar18 + -1;
      *pfVar9 = *pfVar5 + *pfVar9;
      pfVar5 = pfVar5 + 1;
      pfVar9 = pfVar9 + 1;
    } while (lVar18 != 0);
  }
LAB_00f319a8:
  lVar18 = (uVar21 & 0xfffffffffffffffc) + (long)pppppuVar6;
  if (3 < (long)uVar11) {
    puVar16 = (undefined8 *)((long)ppppuVar7 + (long)pppppuVar6 * 4);
    puVar12 = (undefined8 *)((long)local_1b0 + (long)pppppuVar6 * 4);
    pppppuVar14 = pppppuVar6;
    do {
      uVar26 = *puVar16;
      pppppuVar14 = (undefined8 *****)((long)pppppuVar14 + 4);
      puVar12[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) + (float)((ulong)puVar12[1] >> 0x20),
                            (float)puVar16[1] + (float)puVar12[1]);
      *puVar12 = CONCAT44((float)((ulong)uVar26 >> 0x20) + (float)((ulong)*puVar12 >> 0x20),
                          (float)uVar26 + (float)*puVar12);
      puVar16 = puVar16 + 2;
      puVar12 = puVar12 + 2;
    } while ((long)pppppuVar14 < lVar18);
  }
  if (lVar18 < (long)ppppuStack_1a8) {
    uVar11 = (long)uVar11 % 4;
    if (7 < uVar11) {
      lVar13 = ((long)pppppuVar6 + (uVar21 & 0xfffffffffffffffc)) * 4;
      if (((ulong)((long)ppppuVar7 + (long)ppppuStack_1a8 * 4) <= (ulong)((long)local_1b0 + lVar13))
         || ((ulong)((long)local_1b0 + (long)ppppuStack_1a8 * 4) <=
             (ulong)((long)ppppuVar7 + lVar13))) {
        uVar10 = uVar11 & 0xfffffffffffffff8;
        lVar18 = lVar18 + uVar10;
        puVar12 = (undefined8 *)((long)local_1b0 + lVar13 + 0x10);
        puVar16 = (undefined8 *)((long)ppppuVar7 + lVar13 + 0x10);
        uVar21 = uVar10;
        do {
          puVar2 = puVar16 + -1;
          uVar26 = puVar16[-2];
          uVar30 = puVar16[1];
          uVar28 = *puVar16;
          uVar21 = uVar21 - 8;
          puVar16 = puVar16 + 4;
          puVar12[-1] = CONCAT44((float)((ulong)*puVar2 >> 0x20) +
                                 (float)((ulong)puVar12[-1] >> 0x20),
                                 (float)*puVar2 + (float)puVar12[-1]);
          puVar12[-2] = CONCAT44((float)((ulong)uVar26 >> 0x20) +
                                 (float)((ulong)puVar12[-2] >> 0x20),
                                 (float)uVar26 + (float)puVar12[-2]);
          puVar12[1] = CONCAT44((float)((ulong)uVar30 >> 0x20) + (float)((ulong)puVar12[1] >> 0x20),
                                (float)uVar30 + (float)puVar12[1]);
          *puVar12 = CONCAT44((float)((ulong)uVar28 >> 0x20) + (float)((ulong)*puVar12 >> 0x20),
                              (float)uVar28 + (float)*puVar12);
          puVar12 = puVar12 + 4;
        } while (uVar21 != 0);
        if (uVar11 == uVar10) goto LAB_00f31a8c;
      }
    }
    lVar13 = (long)ppppuStack_1a8 - lVar18;
    pfVar5 = (float *)((long)local_1b0 + lVar18 * 4);
    pfVar9 = (float *)((long)ppppuVar7 + lVar18 * 4);
    do {
      lVar13 = lVar13 + -1;
      *pfVar5 = *pfVar9 + *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar9 = pfVar9 + 1;
    } while (lVar13 != 0);
  }
LAB_00f31a8c:
  ppppuVar7 = *param_1;
  ppppuVar19 = param_1[1];
  ppppuVar8 = ppppuVar19;
  if ((((ulong)ppppuVar7 & 3) == 0) &&
     (ppppuVar8 = (undefined8 ****)((ulong)-((uint)ppppuVar7 >> 2) & 3),
     (long)ppppuVar19 <= (long)ppppuVar8)) {
    ppppuVar8 = ppppuVar19;
  }
  fVar25 = *param_3;
  uVar11 = (long)ppppuVar19 - (long)ppppuVar8;
  uVar21 = uVar11 + 3;
  if (-1 < (long)uVar11) {
    uVar21 = uVar11;
  }
  if (0 < (long)ppppuVar8) {
    if ((ppppuVar8 < (undefined8 ****)0x8) ||
       ((ppppuVar7 < (undefined8 ****)((long)local_1b0 + (long)ppppuVar8 * 4) &&
        (local_1b0 < (undefined8 ****)((long)ppppuVar7 + (long)ppppuVar8 * 4))))) {
      ppppuVar15 = (undefined8 ****)0x0;
    }
    else {
      ppppuVar15 = (undefined8 ****)((ulong)ppppuVar8 & 0xfffffffffffffff8);
      ppppuVar20 = ppppuVar7 + 2;
      ppppuVar22 = (undefined8 ****)(local_1b0 + 2);
      ppppuVar24 = ppppuVar15;
      do {
        ppppuVar3 = ppppuVar22 + -1;
        pppuVar27 = ppppuVar22[-2];
        pppuVar31 = ppppuVar22[1];
        pppuVar29 = *ppppuVar22;
        ppppuVar24 = ppppuVar24 + -1;
        ppppuVar22 = ppppuVar22 + 4;
        ppppuVar20[-1] =
             (undefined8 ***)
             CONCAT44((float)((ulong)ppppuVar20[-1] >> 0x20) -
                      fVar25 * (float)((ulong)*ppppuVar3 >> 0x20),
                      SUB84(ppppuVar20[-1],0) - fVar25 * SUB84(*ppppuVar3,0));
        ppppuVar20[-2] =
             (undefined8 ***)
             CONCAT44((float)((ulong)ppppuVar20[-2] >> 0x20) -
                      fVar25 * (float)((ulong)pppuVar27 >> 0x20),
                      SUB84(ppppuVar20[-2],0) - fVar25 * SUB84(pppuVar27,0));
        ppppuVar20[1] =
             (undefined8 ***)
             CONCAT44((float)((ulong)ppppuVar20[1] >> 0x20) -
                      fVar25 * (float)((ulong)pppuVar31 >> 0x20),
                      SUB84(ppppuVar20[1],0) - fVar25 * SUB84(pppuVar31,0));
        *ppppuVar20 = (undefined8 ***)
                      CONCAT44((float)((ulong)*ppppuVar20 >> 0x20) -
                               fVar25 * (float)((ulong)pppuVar29 >> 0x20),
                               SUB84(*ppppuVar20,0) - fVar25 * SUB84(pppuVar29,0));
        ppppuVar20 = ppppuVar20 + 4;
      } while (ppppuVar24 != (undefined8 ****)0x0);
      if (ppppuVar8 == ppppuVar15) goto LAB_00f31b20;
    }
    lVar18 = (long)ppppuVar8 - (long)ppppuVar15;
    pfVar5 = (float *)((long)local_1b0 + (long)ppppuVar15 * 4);
    pfVar9 = (float *)((long)ppppuVar7 + (long)ppppuVar15 * 4);
    do {
      lVar18 = lVar18 + -1;
      *pfVar9 = *pfVar9 - *pfVar5 * fVar25;
      pfVar5 = pfVar5 + 1;
      pfVar9 = pfVar9 + 1;
    } while (lVar18 != 0);
  }
LAB_00f31b20:
  lVar18 = (uVar21 & 0xfffffffffffffffc) + (long)ppppuVar8;
  if (3 < (long)uVar11) {
    puVar16 = (undefined8 *)((long)local_1b0 + (long)ppppuVar8 * 4);
    puVar12 = (undefined8 *)((long)ppppuVar7 + (long)ppppuVar8 * 4);
    ppppuVar15 = ppppuVar8;
    do {
      uVar26 = *puVar16;
      ppppuVar15 = (undefined8 ****)((long)ppppuVar15 + 4);
      puVar12[1] = CONCAT44((float)((ulong)puVar12[1] >> 0x20) -
                            fVar25 * (float)((ulong)puVar16[1] >> 0x20),
                            (float)puVar12[1] - fVar25 * (float)puVar16[1]);
      *puVar12 = CONCAT44((float)((ulong)*puVar12 >> 0x20) - fVar25 * (float)((ulong)uVar26 >> 0x20)
                          ,(float)*puVar12 - fVar25 * (float)uVar26);
      puVar16 = puVar16 + 2;
      puVar12 = puVar12 + 2;
    } while ((long)ppppuVar15 < lVar18);
  }
  if (lVar18 < (long)ppppuVar19) {
    uVar11 = (long)uVar11 % 4;
    if (7 < uVar11) {
      lVar13 = ((long)ppppuVar8 + (uVar21 & 0xfffffffffffffffc)) * 4;
      if (((ulong)((long)local_1b0 + (long)ppppuVar19 * 4) <= (ulong)((long)ppppuVar7 + lVar13)) ||
         ((ulong)((long)ppppuVar7 + (long)ppppuVar19 * 4) <= (ulong)((long)local_1b0 + lVar13))) {
        uVar10 = uVar11 & 0xfffffffffffffff8;
        lVar18 = lVar18 + uVar10;
        puVar12 = (undefined8 *)((long)ppppuVar7 + lVar13 + 0x10);
        puVar16 = (undefined8 *)((long)local_1b0 + lVar13 + 0x10);
        uVar21 = uVar10;
        do {
          puVar2 = puVar16 + -1;
          uVar26 = puVar16[-2];
          uVar30 = puVar16[1];
          uVar28 = *puVar16;
          uVar21 = uVar21 - 8;
          puVar16 = puVar16 + 4;
          puVar12[-1] = CONCAT44((float)((ulong)puVar12[-1] >> 0x20) -
                                 fVar25 * (float)((ulong)*puVar2 >> 0x20),
                                 (float)puVar12[-1] - fVar25 * (float)*puVar2);
          puVar12[-2] = CONCAT44((float)((ulong)puVar12[-2] >> 0x20) -
                                 fVar25 * (float)((ulong)uVar26 >> 0x20),
                                 (float)puVar12[-2] - fVar25 * (float)uVar26);
          puVar12[1] = CONCAT44((float)((ulong)puVar12[1] >> 0x20) -
                                fVar25 * (float)((ulong)uVar30 >> 0x20),
                                (float)puVar12[1] - fVar25 * (float)uVar30);
          *puVar12 = CONCAT44((float)((ulong)*puVar12 >> 0x20) -
                              fVar25 * (float)((ulong)uVar28 >> 0x20),
                              (float)*puVar12 - fVar25 * (float)uVar28);
          puVar12 = puVar12 + 4;
        } while (uVar21 != 0);
        if (uVar11 == uVar10) goto LAB_00f31c10;
      }
    }
    lVar13 = (long)ppppuVar19 - lVar18;
    pfVar5 = (float *)((long)ppppuVar7 + lVar18 * 4);
    pfVar9 = (float *)((long)local_1b0 + lVar18 * 4);
    do {
      lVar13 = lVar13 + -1;
      *pfVar5 = *pfVar5 - *pfVar9 * fVar25;
      pfVar5 = pfVar5 + 1;
      pfVar9 = pfVar9 + 1;
    } while (lVar13 != 0);
  }
LAB_00f31c10:
  uStack_50 = param_2[1];
  local_58 = *param_2;
  fVar25 = *param_3;
  pppppuVar6 = (undefined8 *****)0x0;
  if ((long)ppppuStack_1a8 < 1) {
    pppppuVar6 = (undefined8 *****)ppppuStack_1a8;
  }
  puStack_80 = (undefined1 *)param_2[4];
  local_88 = (undefined8 ****)param_2[3];
  uStack_70 = param_2[6];
  local_78 = (undefined8 ***)param_2[5];
  uVar11 = (long)ppppuStack_1a8 - (long)pppppuVar6;
  uVar21 = uVar11 + 3;
  if (-1 < (long)uVar11) {
    uVar21 = uVar11;
  }
  local_160[3] = ppppuStack_1a8;
  if (0 < (long)pppppuVar6) {
    if (pppppuVar6 < (undefined8 *****)0x8) {
LAB_00f31c8c:
      pppppuVar14 = (undefined8 *****)0x0;
    }
    else {
      if ((local_160 < (undefined8 *****)((long)local_1b0 + (long)pppppuVar6 * 4)) &&
         (local_1b0 < (undefined8 ****)((long)local_160 + (long)pppppuVar6 * 4))) goto LAB_00f31c8c;
      pppppuVar14 = (undefined8 *****)((ulong)pppppuVar6 & 0xfffffffffffffff8);
      pppppuVar17 = local_160 + 2;
      ppppuVar7 = (undefined8 ****)(local_1b0 + 2);
      pppppuVar23 = pppppuVar14;
      do {
        ppppuVar19 = ppppuVar7 + -1;
        pppuVar27 = ppppuVar7[-2];
        pppuVar31 = ppppuVar7[1];
        pppuVar29 = *ppppuVar7;
        pppppuVar23 = pppppuVar23 + -1;
        ppppuVar7 = ppppuVar7 + 4;
        pppppuVar17[-1] =
             (undefined8 ****)
             CONCAT44(fVar25 * (float)((ulong)*ppppuVar19 >> 0x20),fVar25 * SUB84(*ppppuVar19,0));
        pppppuVar17[-2] =
             (undefined8 ****)
             CONCAT44(fVar25 * (float)((ulong)pppuVar27 >> 0x20),fVar25 * SUB84(pppuVar27,0));
        pppppuVar17[1] =
             (undefined8 ****)
             CONCAT44(fVar25 * (float)((ulong)pppuVar31 >> 0x20),fVar25 * SUB84(pppuVar31,0));
        *pppppuVar17 = (undefined8 ****)
                       CONCAT44(fVar25 * (float)((ulong)pppuVar29 >> 0x20),
                                fVar25 * SUB84(pppuVar29,0));
        pppppuVar17 = pppppuVar17 + 4;
      } while (pppppuVar23 != (undefined8 *****)0x0);
      if (pppppuVar6 == pppppuVar14) goto LAB_00f31cb8;
    }
    lVar18 = (long)pppppuVar14 - (long)pppppuVar6;
    pfVar5 = (float *)((long)local_1b0 + (long)pppppuVar14 * 4);
    pfVar9 = (float *)((long)local_160 + (long)pppppuVar14 * 4);
    do {
      bVar4 = lVar18 != -1;
      lVar18 = lVar18 + 1;
      *pfVar9 = fVar25 * *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar9 = pfVar9 + 1;
    } while (bVar4);
  }
LAB_00f31cb8:
  lVar18 = (uVar21 & 0xfffffffffffffffc) + (long)pppppuVar6;
  if (3 < (long)uVar11) {
    pppppuVar14 = pppppuVar6;
    puVar16 = (undefined8 *)((long)local_1b0 + (long)pppppuVar6 * 4);
    puVar12 = (undefined8 *)((long)local_160 + (long)pppppuVar6 * 4);
    do {
      uVar26 = *puVar16;
      pppppuVar14 = (undefined8 *****)((long)pppppuVar14 + 4);
      puVar12[1] = CONCAT44(fVar25 * (float)((ulong)puVar16[1] >> 0x20),fVar25 * (float)puVar16[1]);
      *puVar12 = CONCAT44(fVar25 * (float)((ulong)uVar26 >> 0x20),fVar25 * (float)uVar26);
      puVar16 = puVar16 + 2;
      puVar12 = puVar12 + 2;
    } while ((long)pppppuVar14 < lVar18);
  }
  if (lVar18 < (long)ppppuStack_1a8) {
    uVar11 = (long)uVar11 % 4;
    if (7 < uVar11) {
      lVar13 = ((long)pppppuVar6 + (uVar21 & 0xfffffffffffffffc)) * 4;
      if (((ulong)((long)local_1b0 + (long)ppppuStack_1a8 * 4) <= (ulong)((long)local_160 + lVar13))
         || ((ulong)((long)local_160 + (long)ppppuStack_1a8 * 4) <=
             (ulong)((long)local_1b0 + lVar13))) {
        uVar10 = uVar11 & 0xfffffffffffffff8;
        lVar18 = lVar18 + uVar10;
        puVar12 = (undefined8 *)((long)local_160 + lVar13 + 0x10);
        puVar16 = (undefined8 *)((long)local_1b0 + lVar13 + 0x10);
        uVar21 = uVar10;
        do {
          puVar2 = puVar16 + -1;
          uVar26 = puVar16[-2];
          uVar30 = puVar16[1];
          uVar28 = *puVar16;
          uVar21 = uVar21 - 8;
          puVar16 = puVar16 + 4;
          puVar12[-1] = CONCAT44(fVar25 * (float)((ulong)*puVar2 >> 0x20),fVar25 * (float)*puVar2);
          puVar12[-2] = CONCAT44(fVar25 * (float)((ulong)uVar26 >> 0x20),fVar25 * (float)uVar26);
          puVar12[1] = CONCAT44(fVar25 * (float)((ulong)uVar30 >> 0x20),fVar25 * (float)uVar30);
          *puVar12 = CONCAT44(fVar25 * (float)((ulong)uVar28 >> 0x20),fVar25 * (float)uVar28);
          puVar12 = puVar12 + 4;
        } while (uVar21 != 0);
        if (uVar11 == uVar10) goto LAB_00f31db4;
      }
    }
    lVar13 = (long)ppppuStack_1a8 - lVar18;
    pfVar5 = (float *)((long)local_1b0 + lVar18 * 4);
    pfVar9 = (float *)((long)local_160 + lVar18 * 4);
    do {
      lVar13 = lVar13 + -1;
      *pfVar9 = fVar25 * *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar9 = pfVar9 + 1;
    } while (lVar13 != 0);
  }
LAB_00f31db4:
  ppppuStack_188 = local_160;
  local_160[5] = (undefined8 ****)uStack_50;
  local_160[4] = (undefined8 ****)local_58;
  local_190 = appppuStack_170;
  local_180 = (undefined8 ****)auStack_198;
  uStack_110 = uStack_70;
  local_118 = local_78;
  pppuStack_120 = (undefined8 ***)puStack_80;
  local_128 = local_88;
  uStack_f0 = 1;
  local_178 = &local_218;
  appppuStack_170[0] = local_218;
  pppuStack_100 = (undefined8 ***)local_58;
  local_108 = ppppuStack_188;
  FUN_00f32d18(&local_190);
LAB_00f31e00:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f31ef0  FUN_00f31ef0  size=1908

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f31ef0(undefined1 (*param_1) [16],ulong *param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  float *pfVar6;
  bool bVar7;
  undefined8 *puVar8;
  long lVar9;
  float *pfVar10;
  float *pfVar11;
  undefined8 *puVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 (**ppauVar21) [16];
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar34;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar41 [16];
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  float *local_148;
  ulong local_140;
  ulong uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  long local_e8;
  undefined1 auStack_e0 [8];
  float **local_d8;
  undefined1 (**ppauStack_d0) [16];
  undefined1 *local_c8;
  float **local_c0;
  float *apfStack_b8 [2];
  undefined1 (*local_a8 [4]) [16];
  float *local_88;
  ulong local_78;
  undefined1 (**local_68) [16];
  float *pfStack_60;
  ulong local_50;
  undefined8 uStack_48;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  
  lVar9 = *(long *)(*param_1 + 8);
  local_140 = lVar9 - 1;
  if (local_140 == 0) {
    local_d8 = (float **)CONCAT44(local_d8._4_4_,1.0 - *param_3);
    local_148 = *(float **)*param_1;
    local_a8[0] = (undefined1 (*) [16])&local_148;
    local_a8[1] = (undefined1 (*) [16])&local_d8;
    local_a8[2] = (undefined1 (*) [16])apfStack_b8;
    local_a8[3] = param_1;
    FUN_00f329d0(local_a8);
    return;
  }
  if (*param_3 == 0.0) {
    return;
  }
  lVar22 = *(long *)*param_1;
  uVar25 = *(ulong *)param_1[1];
  local_148 = (float *)(lVar22 + 4);
  uStack_118 = *(undefined8 *)(param_1[1] + 8);
  local_120 = *(undefined8 *)param_1[1];
  local_100 = *(long *)param_1[3];
  uStack_108 = *(undefined8 *)(param_1[2] + 8);
  uStack_110 = *(undefined8 *)param_1[2];
  uStack_f0 = _UNK_004114e8;
  local_f8 = _DAT_004114e0;
  uStack_128 = SUB168(*param_1,8);
  local_130 = SUB168(*param_1,0);
  uStack_138 = uVar25;
  local_e8 = local_100;
  if ((long)uVar25 < 1) {
LAB_00f32424:
    pfVar13 = *(float **)*param_1;
  }
  else {
    uVar17 = lVar9 + 2;
    uVar24 = lVar9 + 6;
    if (-1 < (long)local_140) {
      uVar17 = local_140;
      uVar24 = local_140;
    }
    if (local_140 == 0) {
      memset(param_4,0,uVar25 << 2);
      pfVar13 = *(float **)*param_1;
LAB_00f32374:
      if ((uVar25 < 5) || ((param_4 < pfVar13 + uVar25 * 6 + -5 && (pfVar13 < param_4 + uVar25)))) {
        lVar9 = 0;
      }
      else {
        uVar17 = 4;
        if ((uVar25 & 3) != 0) {
          uVar17 = uVar25 & 3;
        }
        lVar9 = uVar25 - uVar17;
        lVar22 = lVar9;
        pfVar14 = pfVar13;
        pfVar15 = param_4;
        do {
          auVar41 = *(undefined1 (*) [16])(pfVar14 + 0xc);
          auVar5 = *(undefined1 (*) [12])(pfVar14 + 0x10);
          uVar45 = *(undefined8 *)pfVar15;
          auVar30._0_4_ = (undefined4)*(undefined8 *)pfVar14;
          auVar30._4_4_ = pfVar14[6];
          auVar30._8_8_ = *(undefined8 *)(pfVar14 + 2);
          uVar26 = auVar5._0_4_;
          auVar37._4_12_ = auVar41._4_12_;
          auVar37._0_4_ = uVar26;
          auVar39._12_4_ = auVar41._12_4_;
          auVar39._0_8_ = auVar37._0_8_;
          auVar39._8_4_ = auVar5._8_4_;
          auVar38._8_8_ = auVar39._8_8_;
          auVar38._4_4_ = auVar41._0_4_;
          auVar38._0_4_ = uVar26;
          auVar40._0_12_ = auVar38._0_12_;
          auVar40._12_4_ = auVar41._8_4_;
          auVar4._12_4_ = (int)((ulong)*(undefined8 *)(pfVar14 + 0x12) >> 0x20);
          auVar4._0_12_ = *(undefined1 (*) [12])(pfVar14 + 0x10);
          auVar41 = NEON_ext(auVar4,auVar40,0xc,1);
          lVar22 = lVar22 + -4;
          auVar41 = NEON_ext(auVar41,auVar30,8,1);
          auVar41 = NEON_ext(auVar41,auVar41,8,1);
          pfVar15[4] = auVar41._8_4_ + (float)*(undefined8 *)(pfVar15 + 2);
          pfVar15[5] = auVar41._12_4_ + (float)((ulong)*(undefined8 *)(pfVar15 + 2) >> 0x20);
          *pfVar15 = auVar41._0_4_ + (float)uVar45;
          pfVar15[1] = auVar41._4_4_ + (float)((ulong)uVar45 >> 0x20);
          pfVar14 = pfVar14 + 0x18;
          pfVar15 = pfVar15 + 4;
        } while (lVar22 != 0);
      }
      lVar22 = uVar25 - lVar9;
      pfVar13 = pfVar13 + lVar9 * 6;
      pfVar14 = param_4 + lVar9;
      do {
        lVar22 = lVar22 + -1;
        *pfVar14 = *pfVar13 + *pfVar14;
        pfVar13 = pfVar13 + 6;
        pfVar14 = pfVar14 + 1;
      } while (lVar22 != 0);
      goto LAB_00f32424;
    }
    pfVar13 = (float *)*param_2;
    if (lVar9 + 2U < 7) {
      if (lVar9 < 3) {
        uVar17 = 0;
        if ((7 < uVar25) && (local_100 == 1)) {
          uVar17 = 0;
          if (((float *)((long)pfVar13 + 1U) <= param_4 || param_4 + uVar25 <= pfVar13) &&
             ((float *)(uVar25 * 4 + lVar22 + 4) <= param_4 || param_4 + uVar25 <= local_148)) {
            fVar27 = *pfVar13;
            uVar17 = uVar25 & 0xfffffffffffffff8;
            puVar8 = (undefined8 *)(lVar22 + 0x14);
            pfVar14 = param_4 + 4;
            uVar24 = uVar17;
            do {
              pfVar15 = (float *)(puVar8 + -2);
              pfVar10 = (float *)((long)puVar8 + -0xc);
              pfVar11 = (float *)(puVar8 + -1);
              pfVar6 = (float *)((long)puVar8 + -4);
              uVar46 = puVar8[1];
              uVar45 = *puVar8;
              puVar8 = puVar8 + 4;
              uVar24 = uVar24 - 8;
              auVar35._0_8_ = CONCAT44(fVar27 * *pfVar10,fVar27 * *pfVar15);
              auVar35._8_4_ = fVar27 * *pfVar11;
              auVar35._12_4_ = fVar27 * *pfVar6;
              *(long *)(pfVar14 + -2) = auVar35._8_8_;
              *(undefined8 *)(pfVar14 + -4) = auVar35._0_8_;
              *(ulong *)(pfVar14 + 2) =
                   CONCAT44(fVar27 * (float)((ulong)uVar46 >> 0x20),fVar27 * (float)uVar46);
              *(ulong *)pfVar14 =
                   CONCAT44(fVar27 * (float)((ulong)uVar45 >> 0x20),fVar27 * (float)uVar45);
              pfVar14 = pfVar14 + 8;
            } while (uVar24 != 0);
            if (uVar25 == uVar17) goto LAB_00f32368;
          }
        }
        lVar9 = uVar25 - uVar17;
        pfVar14 = (float *)(lVar22 + uVar17 * local_100 * 4 + 4);
        pfVar15 = param_4 + uVar17;
        do {
          fVar27 = *pfVar14;
          lVar9 = lVar9 + -1;
          pfVar14 = pfVar14 + local_100;
          *pfVar15 = *pfVar13 * fVar27;
          pfVar15 = pfVar15 + 1;
        } while (lVar9 != 0);
      }
      else {
        uVar17 = 0;
        pfVar14 = (float *)(lVar22 + 8);
        do {
          fVar27 = *pfVar13 * local_148[uVar17 * local_100];
          lVar22 = lVar9 + -2;
          pfVar10 = pfVar14;
          pfVar15 = pfVar13;
          do {
            pfVar15 = pfVar15 + 1;
            lVar22 = lVar22 + -1;
            fVar27 = *pfVar15 + *pfVar10 * fVar27;
            pfVar10 = pfVar10 + 1;
          } while (lVar22 != 0);
          param_4[uVar17] = fVar27;
          uVar17 = uVar17 + 1;
          pfVar14 = pfVar14 + local_100;
        } while (uVar17 != uVar25);
      }
    }
    else {
      uVar17 = uVar17 & 0xfffffffffffffffc;
      if (lVar9 < 9) {
        pfVar14 = param_4;
        pfVar15 = local_148;
        uVar24 = uVar25;
        if ((long)uVar17 < (long)local_140) {
          uVar24 = 0;
          pfVar14 = (float *)(uVar17 * 4 + lVar22 + 4);
          do {
            pfVar15 = local_148 + uVar24 * local_100;
            auVar36._0_4_ = *pfVar13 * *pfVar15;
            auVar36._4_4_ = pfVar13[1] * pfVar15[1];
            auVar36._8_4_ = pfVar13[2] * pfVar15[2];
            auVar36._12_4_ = pfVar13[3] * pfVar15[3];
            auVar41 = NEON_ext(auVar36,auVar36,8,1);
            fVar27 = auVar36._0_4_ + auVar36._4_4_ + auVar41._0_4_ + auVar41._4_4_;
            lVar22 = ~uVar17 + lVar9;
            pfVar15 = pfVar13 + uVar17;
            pfVar10 = pfVar14;
            do {
              lVar22 = lVar22 + -1;
              fVar27 = *pfVar15 + *pfVar10 * fVar27;
              pfVar15 = pfVar15 + 1;
              pfVar10 = pfVar10 + 1;
            } while (lVar22 != 0);
            param_4[uVar24] = fVar27;
            uVar24 = uVar24 + 1;
            pfVar14 = pfVar14 + local_100;
          } while (uVar24 != uVar25);
        }
        else {
          do {
            uVar24 = uVar24 - 1;
            auVar41._0_4_ = *pfVar13 * *pfVar15;
            auVar41._4_4_ = pfVar13[1] * pfVar15[1];
            auVar41._8_4_ = pfVar13[2] * pfVar15[2];
            auVar41._12_4_ = pfVar13[3] * pfVar15[3];
            auVar36 = NEON_ext(auVar41,auVar41,8,1);
            *pfVar14 = auVar41._0_4_ + auVar41._4_4_ + auVar36._0_4_ + auVar36._4_4_;
            pfVar14 = pfVar14 + 1;
            pfVar15 = pfVar15 + local_100;
          } while (uVar24 != 0);
        }
      }
      else {
        uVar19 = uVar24 & 0xfffffffffffffff8;
        pfVar14 = pfVar13 + (uVar24 & 0x3ffffffffffffff8);
        uVar24 = 0;
        if (lVar9 < 0x11) {
          pfVar15 = (float *)(uVar17 * 4 + lVar22 + 4);
          do {
            pfVar10 = local_148 + uVar24 * local_100;
            auVar29._0_4_ =
                 *pfVar13 * *pfVar10 +
                 (float)*(undefined8 *)(pfVar13 + 4) * (float)*(undefined8 *)(pfVar10 + 4);
            auVar29._4_4_ =
                 pfVar13[1] * pfVar10[1] +
                 (float)((ulong)*(undefined8 *)(pfVar13 + 4) >> 0x20) *
                 (float)((ulong)*(undefined8 *)(pfVar10 + 4) >> 0x20);
            auVar29._8_4_ =
                 pfVar13[2] * pfVar10[2] +
                 (float)*(undefined8 *)(pfVar13 + 6) * (float)*(undefined8 *)(pfVar10 + 6);
            auVar29._12_4_ =
                 pfVar13[3] * pfVar10[3] +
                 (float)((ulong)*(undefined8 *)(pfVar13 + 6) >> 0x20) *
                 (float)((ulong)*(undefined8 *)(pfVar10 + 6) >> 0x20);
            if ((long)uVar19 < (long)uVar17) {
              uVar46 = *(undefined8 *)(pfVar10 + uVar19 + 2);
              uVar45 = *(undefined8 *)(pfVar10 + uVar19);
              auVar29._0_4_ = auVar29._0_4_ + *pfVar14 * (float)uVar45;
              auVar29._4_4_ = auVar29._4_4_ + pfVar14[1] * (float)((ulong)uVar45 >> 0x20);
              auVar29._8_4_ = auVar29._8_4_ + pfVar14[2] * (float)uVar46;
              auVar29._12_4_ = auVar29._12_4_ + pfVar14[3] * (float)((ulong)uVar46 >> 0x20);
            }
            auVar41 = NEON_ext(auVar29,auVar29,8,1);
            fVar27 = auVar29._0_4_ + auVar29._4_4_ + auVar41._0_4_ + auVar41._4_4_;
            pfVar10 = pfVar13 + uVar17;
            pfVar11 = pfVar15;
            lVar22 = ~uVar17 + lVar9;
            if ((long)uVar17 < (long)local_140) {
              do {
                lVar22 = lVar22 + -1;
                fVar27 = *pfVar10 + *pfVar11 * fVar27;
                pfVar10 = pfVar10 + 1;
                pfVar11 = pfVar11 + 1;
              } while (lVar22 != 0);
            }
            param_4[uVar24] = fVar27;
            uVar24 = uVar24 + 1;
            pfVar15 = pfVar15 + local_100;
          } while (uVar24 != uVar25);
        }
        else {
          puVar8 = (undefined8 *)(lVar22 + 0x34);
          pfVar15 = (float *)(uVar17 * 4 + lVar22 + 4);
          do {
            pfVar11 = local_148 + uVar24 * local_100;
            lVar22 = 8;
            fVar27 = *pfVar13 * (float)*(undefined8 *)pfVar11;
            fVar31 = pfVar13[1] * (float)((ulong)*(undefined8 *)pfVar11 >> 0x20);
            fVar32 = pfVar13[2] * (float)*(undefined8 *)(pfVar11 + 2);
            fVar33 = pfVar13[3] * (float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20);
            fVar34 = pfVar13[4] * (float)*(undefined8 *)(pfVar11 + 4);
            fVar42 = pfVar13[5] * (float)((ulong)*(undefined8 *)(pfVar11 + 4) >> 0x20);
            fVar43 = pfVar13[6] * (float)*(undefined8 *)(pfVar11 + 6);
            fVar44 = pfVar13[7] * (float)((ulong)*(undefined8 *)(pfVar11 + 6) >> 0x20);
            pfVar10 = pfVar13 + 0xc;
            puVar12 = puVar8;
            do {
              puVar1 = puVar12 + -2;
              puVar2 = puVar12 + -1;
              puVar3 = puVar12 + 1;
              uVar45 = *puVar12;
              lVar22 = lVar22 + 8;
              puVar12 = puVar12 + 4;
              fVar27 = fVar27 + (float)*(undefined8 *)(pfVar10 + -4) * (float)*puVar1;
              fVar31 = fVar31 + (float)((ulong)*(undefined8 *)(pfVar10 + -4) >> 0x20) *
                                (float)((ulong)*puVar1 >> 0x20);
              fVar32 = fVar32 + (float)*(undefined8 *)(pfVar10 + -2) * (float)*puVar2;
              fVar33 = fVar33 + (float)((ulong)*(undefined8 *)(pfVar10 + -2) >> 0x20) *
                                (float)((ulong)*puVar2 >> 0x20);
              fVar34 = fVar34 + (float)*(undefined8 *)pfVar10 * (float)uVar45;
              fVar42 = fVar42 + (float)((ulong)*(undefined8 *)pfVar10 >> 0x20) *
                                (float)((ulong)uVar45 >> 0x20);
              fVar43 = fVar43 + (float)*(undefined8 *)(pfVar10 + 2) * (float)*puVar3;
              fVar44 = fVar44 + (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20) *
                                (float)((ulong)*puVar3 >> 0x20);
              pfVar10 = pfVar10 + 8;
            } while (lVar22 < (long)uVar19);
            auVar28._0_4_ = fVar34 + fVar27;
            auVar28._4_4_ = fVar42 + fVar31;
            auVar28._8_4_ = fVar43 + fVar32;
            auVar28._12_4_ = fVar44 + fVar33;
            if ((long)uVar19 < (long)uVar17) {
              uVar46 = *(undefined8 *)(pfVar11 + uVar19 + 2);
              uVar45 = *(undefined8 *)(pfVar11 + uVar19);
              auVar28._0_4_ = auVar28._0_4_ + *pfVar14 * (float)uVar45;
              auVar28._4_4_ = auVar28._4_4_ + pfVar14[1] * (float)((ulong)uVar45 >> 0x20);
              auVar28._8_4_ = auVar28._8_4_ + pfVar14[2] * (float)uVar46;
              auVar28._12_4_ = auVar28._12_4_ + pfVar14[3] * (float)((ulong)uVar46 >> 0x20);
            }
            auVar41 = NEON_ext(auVar28,auVar28,8,1);
            fVar27 = auVar28._0_4_ + auVar28._4_4_ + auVar41._0_4_ + auVar41._4_4_;
            pfVar10 = pfVar13 + uVar17;
            pfVar11 = pfVar15;
            lVar22 = ~uVar17 + lVar9;
            if ((long)uVar17 < (long)local_140) {
              do {
                lVar22 = lVar22 + -1;
                fVar27 = *pfVar10 + *pfVar11 * fVar27;
                pfVar10 = pfVar10 + 1;
                pfVar11 = pfVar11 + 1;
              } while (lVar22 != 0);
            }
            param_4[uVar24] = fVar27;
            uVar24 = uVar24 + 1;
            puVar8 = (undefined8 *)((long)puVar8 + local_100 * 4);
            pfVar15 = pfVar15 + local_100;
          } while (uVar24 != uVar25);
        }
      }
    }
LAB_00f32368:
    pfVar13 = *(float **)*param_1;
    if (0 < (long)uVar25) goto LAB_00f32374;
  }
  lVar9 = *(long *)param_1[1];
  fVar27 = *param_3;
  pfVar14 = param_4;
  if (0 < lVar9) {
    do {
      lVar9 = lVar9 + -1;
      *pfVar13 = *pfVar13 - *pfVar14 * fVar27;
      pfVar13 = pfVar13 + 6;
      pfVar14 = pfVar14 + 1;
    } while (lVar9 != 0);
    fVar27 = *param_3;
  }
  uVar24 = *param_2;
  uVar19 = param_2[1];
  uVar17 = (ulong)-((uint)local_a8 >> 2) & 2;
  if ((long)uVar19 <= (long)uVar17) {
    uVar17 = uVar19;
  }
  uVar18 = uVar19 - uVar17;
  uVar16 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar16 = uVar18;
  }
  local_a8[3] = (undefined1 (*) [16])uVar19;
  if (0 < (long)uVar17) {
    if (uVar17 < 8) {
LAB_00f324b8:
      uVar20 = 0;
    }
    else {
      if ((local_a8 < (undefined1 (**) [16])(uVar24 + uVar17 * 4)) &&
         (uVar24 < (long)local_a8 + uVar17 * 4)) goto LAB_00f324b8;
      uVar20 = uVar17 & 0xfffffffffffffff8;
      ppauVar21 = local_a8 + 2;
      puVar8 = (undefined8 *)(uVar24 + 0x10);
      uVar23 = uVar20;
      do {
        puVar12 = puVar8 + -1;
        uVar45 = puVar8[-2];
        uVar47 = puVar8[1];
        uVar46 = *puVar8;
        uVar23 = uVar23 - 8;
        puVar8 = puVar8 + 4;
        ppauVar21[-1] =
             (undefined1 (*) [16])
             CONCAT44(fVar27 * (float)((ulong)*puVar12 >> 0x20),fVar27 * (float)*puVar12);
        ppauVar21[-2] =
             (undefined1 (*) [16])
             CONCAT44(fVar27 * (float)((ulong)uVar45 >> 0x20),fVar27 * (float)uVar45);
        ppauVar21[1] = (undefined1 (*) [16])
                       CONCAT44(fVar27 * (float)((ulong)uVar47 >> 0x20),fVar27 * (float)uVar47);
        *ppauVar21 = (undefined1 (*) [16])
                     CONCAT44(fVar27 * (float)((ulong)uVar46 >> 0x20),fVar27 * (float)uVar46);
        ppauVar21 = ppauVar21 + 4;
      } while (uVar23 != 0);
      if (uVar17 == uVar20) goto LAB_00f324e4;
    }
    lVar9 = uVar20 - uVar17;
    pfVar13 = (float *)(uVar24 + uVar20 * 4);
    pfVar14 = (float *)((long)local_a8 + uVar20 * 4);
    do {
      bVar7 = lVar9 != -1;
      lVar9 = lVar9 + 1;
      *pfVar14 = fVar27 * *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar14 = pfVar14 + 1;
    } while (bVar7);
  }
LAB_00f324e4:
  lVar9 = (uVar16 & 0xfffffffffffffffc) + uVar17;
  if (3 < (long)uVar18) {
    puVar8 = (undefined8 *)(uVar24 + uVar17 * 4);
    puVar12 = (undefined8 *)((long)local_a8 + uVar17 * 4);
    uVar20 = uVar17;
    do {
      uVar45 = *puVar8;
      uVar20 = uVar20 + 4;
      puVar12[1] = CONCAT44(fVar27 * (float)((ulong)puVar8[1] >> 0x20),fVar27 * (float)puVar8[1]);
      *puVar12 = CONCAT44(fVar27 * (float)((ulong)uVar45 >> 0x20),fVar27 * (float)uVar45);
      puVar8 = puVar8 + 2;
      puVar12 = puVar12 + 2;
    } while ((long)uVar20 < lVar9);
  }
  if (lVar9 < (long)uVar19) {
    uVar18 = (long)uVar18 % 4;
    if (7 < uVar18) {
      lVar22 = (uVar17 + (uVar16 & 0xfffffffffffffffc)) * 4;
      if ((uVar24 + uVar19 * 4 <= (ulong)((long)local_a8 + lVar22)) ||
         ((long)local_a8 + uVar19 * 4 <= uVar24 + lVar22)) {
        uVar16 = uVar18 & 0xfffffffffffffff8;
        lVar9 = lVar9 + uVar16;
        puVar12 = (undefined8 *)((long)local_a8 + lVar22 + 0x10U);
        puVar8 = (undefined8 *)(uVar24 + lVar22 + 0x10);
        uVar17 = uVar16;
        do {
          puVar1 = puVar8 + -1;
          uVar45 = puVar8[-2];
          uVar47 = puVar8[1];
          uVar46 = *puVar8;
          uVar17 = uVar17 - 8;
          puVar8 = puVar8 + 4;
          puVar12[-1] = CONCAT44(fVar27 * (float)((ulong)*puVar1 >> 0x20),fVar27 * (float)*puVar1);
          puVar12[-2] = CONCAT44(fVar27 * (float)((ulong)uVar45 >> 0x20),fVar27 * (float)uVar45);
          puVar12[1] = CONCAT44(fVar27 * (float)((ulong)uVar47 >> 0x20),fVar27 * (float)uVar47);
          *puVar12 = CONCAT44(fVar27 * (float)((ulong)uVar46 >> 0x20),fVar27 * (float)uVar46);
          puVar12 = puVar12 + 4;
        } while (uVar17 != 0);
        if (uVar18 == uVar16) goto LAB_00f325d0;
      }
    }
    lVar22 = uVar19 - lVar9;
    pfVar13 = (float *)(uVar24 + lVar9 * 4);
    pfVar14 = (float *)((long)local_a8 + lVar9 * 4);
    do {
      lVar22 = lVar22 + -1;
      *pfVar14 = fVar27 * *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar14 = pfVar14 + 1;
    } while (lVar22 != 0);
  }
LAB_00f325d0:
  ppauStack_d0 = local_a8;
  local_d8 = apfStack_b8;
  uStack_48 = 1;
  local_c8 = auStack_e0;
  local_c0 = &local_148;
  apfStack_b8[0] = local_148;
  local_88 = param_4;
  local_78 = uVar25;
  local_68 = ppauStack_d0;
  pfStack_60 = param_4;
  local_50 = uVar25;
  FUN_00f32ee0(&local_d8);
  return;
}


// ==== 00f32664  FUN_00f32664  size=876

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f32664(long *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_f8;
  long lStack_f0;
  long local_e0;
  ulong uStack_d8;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 uStack_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  ulong local_60;
  undefined8 uStack_58;
  
  uVar3 = _UNK_00416a88;
  uVar2 = _DAT_00416a80;
  if ((param_4 & 1) == 0) {
    bVar4 = false;
    lVar5 = param_1[3];
  }
  else {
    bVar4 = (char)param_1[2] == '\0';
    lVar5 = param_1[3];
  }
  if (lVar5 < 0x30) {
    if (0 < lVar5) {
      lVar8 = 0;
      lVar9 = -1;
      if (bVar4) {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_88 = param_2 + local_68 * 0x1c;
          local_80 = 6 - local_68;
          uStack_58 = 6;
          uStack_90 = 6;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 5 - local_68;
          local_c0 = local_a8 + local_a0 * 4 + local_98 * 0x18;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_00f31ef0(&local_88,&local_c0,param_1[1] + local_98 * 4,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
      else {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_80 = 6 - local_68;
          local_88 = param_2 + local_68 * 4;
          local_78 = 6;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 5 - local_68;
          uStack_90 = 6;
          local_c0 = local_a8 + local_a0 * 4 + local_98 * 0x18;
          local_70 = param_2;
          FUN_00f31ef0(&local_88,&local_c0,param_1[1] + local_98 * 4,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
    }
  }
  else {
    if (lVar5 < 0x60) {
      uVar1 = (int)lVar5 + 1;
      lVar8 = (long)((ulong)(uint)(int)(char)((char)uVar1 + (char)((uVar1 & 0x80) >> 7)) << 0x20) >>
              0x21;
    }
    else {
      lVar8 = 0x30;
    }
    if (bVar4) {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        uStack_58 = 6;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x1c;
        local_b8 = 6 - local_a0;
        uStack_90 = 6;
        local_88 = local_70 + local_a0 * 4 + uStack_d8 * 0x18;
        local_c8 = 5;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 4;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_00f330a8(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
    else {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        local_a0 = param_1[4] + uStack_d8;
        local_b8 = 6 - local_a0;
        local_c0 = param_2 + local_a0 * 4;
        local_88 = local_70 + local_a0 * 4 + uStack_d8 * 0x18;
        uStack_58 = 6;
        local_b0 = 6;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 4;
        local_c8 = 5;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_00f330a8(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 00f329d0  FUN_00f329d0  size=428

void FUN_00f329d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar8[6];
      uVar9 = puVar8[1];
      uVar11 = (ulong)-((uint)*puVar8 >> 2) & 3;
      lVar3 = 0;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        lVar6 = lVar5;
        uVar12 = uVar11;
        if (0 < (long)uVar11) {
          do {
            uVar12 = uVar12 - 1;
            *(float *)(*(long *)*param_1 + lVar6) =
                 *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar6);
            lVar6 = lVar6 + 4;
          } while (uVar12 != 0);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar6 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar10 = (uVar11 + lVar3) * 4;
          uVar12 = uVar11;
          do {
            uVar12 = uVar12 + 4;
            fVar13 = *(float *)param_1[1];
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar10);
            uVar15 = puVar1[1];
            uVar14 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar10);
            puVar1[1] = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar13,(float)uVar15 * fVar13);
            *puVar1 = CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar13,(float)uVar14 * fVar13);
            lVar10 = lVar10 + 0x10;
          } while ((long)uVar12 < lVar6);
        }
        for (; lVar6 < (long)uVar9; lVar6 = lVar6 + 1) {
          *(float *)(*(long *)*param_1 + lVar5 + lVar6 * 4) =
               *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar5 + lVar6 * 4);
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar7 = uVar7 + 1;
        lVar5 = lVar5 + 0x18;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
        }
        lVar3 = lVar3 + 6;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          lVar10 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          *(float *)(*(long *)*param_1 + lVar3 + lVar10) =
               *(float *)param_1[1] * *(float *)(*(long *)*param_1 + lVar3 + lVar10);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x18;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 00f32b7c  FUN_00f32b7c  size=412

void FUN_00f32b7c(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  undefined8 *puVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar1 = *(ulong *)param_1[3];
  uVar2 = ((ulong *)param_1[3])[1];
  uVar4 = uVar2;
  if (((uVar1 & 3) == 0) && (uVar4 = (ulong)-((uint)uVar1 >> 2) & 3, (long)uVar2 <= (long)uVar4)) {
    uVar4 = uVar2;
  }
  uVar5 = uVar2 - uVar4;
  uVar1 = uVar5 + 3;
  if (-1 < (long)uVar5) {
    uVar1 = uVar5;
  }
  if (0 < (long)uVar4) {
    uVar6 = 0;
    lVar8 = 6;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xe];
      if (lVar10 == 0) {
        fVar13 = 0.0;
      }
      else {
        pfVar11 = (float *)plVar3[0xd];
        fVar13 = *(float *)(*plVar3 + uVar6 * 4) * *pfVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pfVar9 = (float *)(*plVar3 + lVar8 * 4);
          do {
            pfVar11 = pfVar11 + 1;
            lVar10 = lVar10 + -1;
            fVar13 = *pfVar9 + *pfVar11 * fVar13;
            pfVar9 = pfVar9 + 6;
          } while (lVar10 != 0);
        }
      }
      *(float *)(*(long *)*param_1 + uVar6 * 4) = fVar13;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
    } while (uVar6 != uVar4);
  }
  uVar6 = (uVar1 & 0xfffffffffffffffc) + uVar4;
  uVar7 = uVar4;
  if (3 < (long)uVar5) {
    do {
      lVar8 = param_1[1];
      lVar10 = *(long *)(lVar8 + 0xc0);
      if (lVar10 < 1) {
        uVar14 = 0;
        uVar15 = 0;
      }
      else {
        pfVar11 = *(float **)(lVar8 + 0xb0);
        uVar14 = 0;
        uVar15 = 0;
        puVar12 = (undefined8 *)(*(long *)(lVar8 + 0xa0) + uVar7 * 4);
        do {
          fVar13 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          lVar10 = lVar10 + -1;
          uVar14 = CONCAT44((float)((ulong)uVar14 >> 0x20) +
                            fVar13 * (float)((ulong)*puVar12 >> 0x20),
                            (float)uVar14 + fVar13 * (float)*puVar12);
          uVar15 = CONCAT44((float)((ulong)uVar15 >> 0x20) +
                            fVar13 * (float)((ulong)puVar12[1] >> 0x20),
                            (float)uVar15 + fVar13 * (float)puVar12[1]);
          puVar12 = puVar12 + 3;
        } while (lVar10 != 0);
      }
      uVar5 = uVar7 + 4;
      puVar12 = (undefined8 *)(*(long *)*param_1 + uVar7 * 4);
      puVar12[1] = uVar15;
      *puVar12 = uVar14;
      uVar7 = uVar5;
    } while ((long)uVar5 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar2) {
    lVar8 = uVar4 + (uVar1 & 0xfffffffffffffffc) + 6;
    do {
      plVar3 = (long *)param_1[1];
      lVar10 = plVar3[0xe];
      if (lVar10 == 0) {
        fVar13 = 0.0;
      }
      else {
        pfVar11 = (float *)plVar3[0xd];
        fVar13 = *(float *)(*plVar3 + uVar6 * 4) * *pfVar11;
        if (1 < lVar10) {
          lVar10 = lVar10 + -1;
          pfVar9 = (float *)(*plVar3 + lVar8 * 4);
          do {
            pfVar11 = pfVar11 + 1;
            lVar10 = lVar10 + -1;
            fVar13 = *pfVar9 + *pfVar11 * fVar13;
            pfVar9 = pfVar9 + 6;
          } while (lVar10 != 0);
        }
      }
      *(float *)(*(long *)*param_1 + uVar6 * 4) = fVar13;
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 1;
    } while (uVar6 != uVar2);
  }
  return;
}


// ==== 00f32d18  FUN_00f32d18  size=456

void FUN_00f32d18(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar8[0xc];
      uVar9 = puVar8[1];
      uVar11 = (ulong)-((uint)*puVar8 >> 2) & 3;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          uVar12 = 0;
          do {
            lVar3 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            *(float *)(*(long *)*param_1 + lVar5 + lVar3) =
                 *(float *)(*(long *)*param_1 + lVar5 + lVar3) -
                 *(float *)(*(long *)(param_1[1] + 0x20) + uVar7 * 4) *
                 *(float *)(param_1[1] + lVar3);
          } while (uVar11 != uVar12);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar3 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar6 = uVar11 << 2;
          uVar12 = uVar11;
          do {
            uVar12 = uVar12 + 4;
            fVar15 = *(float *)(*(long *)(param_1[1] + 0x60) + uVar7 * 4);
            puVar1 = (undefined8 *)(*(long *)(param_1[1] + 0x58) + lVar6);
            uVar14 = puVar1[1];
            uVar13 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar5 + lVar6);
            uVar17 = puVar1[1];
            uVar16 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar5 + lVar6);
            puVar1[1] = CONCAT44((float)((ulong)uVar17 >> 0x20) -
                                 (float)((ulong)uVar14 >> 0x20) * fVar15,
                                 (float)uVar17 - (float)uVar14 * fVar15);
            *puVar1 = CONCAT44((float)((ulong)uVar16 >> 0x20) -
                               (float)((ulong)uVar13 >> 0x20) * fVar15,
                               (float)uVar16 - (float)uVar13 * fVar15);
            lVar6 = lVar6 + 0x10;
          } while ((long)uVar12 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          lVar6 = lVar3 * 4;
          *(float *)(*(long *)*param_1 + lVar5 + lVar6) =
               *(float *)(*(long *)*param_1 + lVar5 + lVar6) -
               *(float *)(*(long *)(param_1[1] + 0x20) + uVar7 * 4) * *(float *)(param_1[1] + lVar6)
          ;
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
        }
        lVar5 = lVar5 + 0x18;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          lVar10 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          *(float *)(*(long *)*param_1 + lVar3 + lVar10) =
               *(float *)(*(long *)*param_1 + lVar3 + lVar10) -
               *(float *)(*(long *)(param_1[1] + 0x20) + lVar5 * 4) *
               *(float *)(param_1[1] + lVar10);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x18;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 00f32ee0  FUN_00f32ee0  size=456

void FUN_00f32ee0(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar4 = puVar8[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar8[0xc];
      uVar9 = puVar8[1];
      uVar11 = (ulong)-((uint)*puVar8 >> 2) & 3;
      lVar5 = 0;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          uVar12 = 0;
          do {
            lVar3 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            *(float *)(*(long *)*param_1 + lVar5 + lVar3) =
                 *(float *)(*(long *)*param_1 + lVar5 + lVar3) -
                 *(float *)(*(long *)(param_1[1] + 0x20) + uVar7 * 4) *
                 *(float *)(param_1[1] + lVar3);
          } while (uVar11 != uVar12);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar3 = uVar12 + uVar11;
        if (0 < (long)uVar12) {
          lVar6 = uVar11 << 2;
          uVar12 = uVar11;
          do {
            uVar12 = uVar12 + 4;
            fVar15 = *(float *)(*(long *)(param_1[1] + 0x48) + uVar7 * 4);
            puVar1 = (undefined8 *)(*(long *)(param_1[1] + 0x40) + lVar6);
            uVar14 = puVar1[1];
            uVar13 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar5 + lVar6);
            uVar17 = puVar1[1];
            uVar16 = *puVar1;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar5 + lVar6);
            puVar1[1] = CONCAT44((float)((ulong)uVar17 >> 0x20) -
                                 (float)((ulong)uVar14 >> 0x20) * fVar15,
                                 (float)uVar17 - (float)uVar14 * fVar15);
            *puVar1 = CONCAT44((float)((ulong)uVar16 >> 0x20) -
                               (float)((ulong)uVar13 >> 0x20) * fVar15,
                               (float)uVar16 - (float)uVar13 * fVar15);
            lVar6 = lVar6 + 0x10;
          } while ((long)uVar12 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          lVar6 = lVar3 * 4;
          *(float *)(*(long *)*param_1 + lVar5 + lVar6) =
               *(float *)(*(long *)*param_1 + lVar5 + lVar6) -
               *(float *)(*(long *)(param_1[1] + 0x20) + uVar7 * 4) * *(float *)(param_1[1] + lVar6)
          ;
        }
        uVar12 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar11 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar11 = uVar12;
        }
        lVar5 = lVar5 + 0x18;
      } while (uVar7 != uVar4);
    }
  }
  else if (0 < (long)puVar8[2]) {
    lVar3 = 0;
    lVar5 = 0;
    do {
      if (0 < (long)puVar8[1]) {
        lVar6 = 0;
        do {
          lVar10 = lVar6 * 4;
          lVar6 = lVar6 + 1;
          *(float *)(*(long *)*param_1 + lVar3 + lVar10) =
               *(float *)(*(long *)*param_1 + lVar3 + lVar10) -
               *(float *)(*(long *)(param_1[1] + 0x20) + lVar5 * 4) *
               *(float *)(param_1[1] + lVar10);
          puVar8 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar8[1]);
      }
      lVar5 = lVar5 + 1;
      lVar3 = lVar3 + 0x18;
    } while (lVar5 < (long)puVar8[2]);
  }
  return;
}


// ==== 00f330a8  FUN_00f330a8  size=1592

void FUN_00f330a8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  ulong *local_290;
  undefined8 *local_288;
  undefined8 auStack_280 [18];
  long local_1f0;
  long local_1e8;
  ulong local_1e0;
  long local_1d8;
  long local_1d0;
  undefined4 local_1c4;
  undefined8 *local_1c0;
  undefined1 *local_1b8;
  long local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 auStack_190 [18];
  undefined1 auStack_100 [152];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar16 = param_2[2];
  local_1e0 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  if (lVar16 != 0) {
    lVar18 = 0;
    if (lVar16 != 0) {
      lVar18 = 0x7fffffffffffffff / lVar16;
    }
    if (lVar18 < lVar16) {
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f3369c to 00f336b3 has its CatchHandler @ 00f33720 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar6 = lVar16 * lVar16;
  uVar8 = local_1e0;
  if (uVar6 != 0) {
    if (uVar6 >> 0x3e != 0) {
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f336c4 to 00f336db has its CatchHandler @ 00f33720 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pvVar4 = malloc(uVar6 * 4 + 0x10);
    if (pvVar4 == (void *)0x0) {
LAB_00f33664:
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f33674 to 00f3368b has its CatchHandler @ 00f33720 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    uVar8 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar8 - 8) = pvVar4;
    if (uVar8 == 0) goto LAB_00f33664;
  }
  local_1e0 = uVar8;
  local_1d8 = lVar16;
  local_1d0 = lVar16;
  if ((param_4 & 1) == 0) {
    FUN_00f33730(&local_1e0,param_2,param_3);
  }
  else {
                    /* try { // try from 00f33140 to 00f33163 has its CatchHandler @ 00f33704 */
    FUN_00f33730(&local_1e0,param_2,param_3);
  }
  lVar18 = param_2[2];
  lVar21 = param_1[2];
  uVar5 = *param_2;
  lVar16 = param_2[1];
  uVar17 = param_2[6];
  uVar19 = *param_1;
  uVar20 = param_1[6];
  uVar6 = lVar21 * lVar18;
  uVar8 = uVar6 + 3;
  if (-1 < (long)uVar6) {
    uVar8 = uVar6;
  }
  uVar15 = uVar8 & 0xfffffffffffffffc;
  local_1f0 = lVar18;
  local_1e8 = lVar21;
  if (3 < (long)uVar6) {
    uVar14 = uVar15;
    if ((long)uVar15 < 5) {
      uVar14 = 4;
    }
    memset(auStack_280,0,uVar14 << 2);
  }
  if ((long)uVar15 < (long)uVar6) {
    memset(auStack_280 + ((long)uVar8 >> 2) * 2,0,uVar6 * 4 + ((long)uVar8 >> 2) * -0x10);
  }
  local_290 = (ulong *)CONCAT44(local_290._4_4_,0x3f800000);
  lVar1 = lVar16;
  if (lVar18 <= lVar16) {
    lVar1 = lVar18;
  }
  local_1a0 = 6;
  local_1c0 = auStack_190;
  local_1b8 = auStack_100;
  uStack_1a8 = 6;
  local_1b0 = 6;
                    /* try { // try from 00f3321c to 00f3324b has its CatchHandler @ 00f33700 */
  FUN_009a3b1c(lVar1,lVar21,lVar16,uVar5,uVar17,uVar19,uVar20,auStack_280,local_1f0,&local_290,
               &local_1c0);
  if ((param_4 & 1) == 0) {
    local_290 = &local_1e0;
    local_288 = auStack_280;
    local_1c0 = (undefined8 *)0x0;
    local_1b8 = (undefined1 *)0x0;
    local_1b0 = 0;
    if (local_1e8 != 0 || local_1d0 != 0) {
                    /* try { // try from 00f332a0 to 00f332a7 has its CatchHandler @ 00f336e0 */
      FUN_00887968(&local_1c0);
    }
    puVar12 = local_1c0;
    puVar7 = local_288;
    uVar6 = (long)local_1b8 * local_1b0;
    uVar8 = uVar6 + 3;
    if (-1 < (long)uVar6) {
      uVar8 = uVar6;
    }
    uVar15 = uVar8 & 0xfffffffffffffffc;
    if (3 < (long)uVar6) {
      uVar14 = uVar15;
      if ((long)uVar15 < 5) {
        uVar14 = 4;
      }
      memset(local_1c0,0,uVar14 << 2);
    }
    if ((long)uVar15 < (long)uVar6) {
      memset((void *)((long)puVar12 + uVar15 * 4),0,uVar6 * 4 + ((long)uVar8 >> 2) * -0x10);
    }
    local_1c4 = 0x3f800000;
                    /* try { // try from 00f334a4 to 00f334b7 has its CatchHandler @ 00f336e0 */
    FUN_00f33f54(&local_1c0,&local_290,puVar7,&local_1c4);
    puVar7 = local_1c0;
    if (((undefined1 *)local_1f0 != local_1b8) || (local_1e8 != local_1b0)) {
      local_1f0 = (long)local_1b8;
      local_1e8 = local_1b0;
    }
    uVar6 = local_1b0 * (long)local_1b8;
    uVar8 = uVar6 + 3;
    if (-1 < (long)uVar6) {
      uVar8 = uVar6;
    }
    uVar8 = uVar8 & 0xfffffffffffffffc;
    if (3 < (long)uVar6) {
      lVar18 = 0;
      puVar12 = auStack_280;
      puVar13 = local_1c0;
      do {
        uVar19 = *puVar13;
        lVar18 = lVar18 + 4;
        puVar12[1] = puVar13[1];
        *puVar12 = uVar19;
        puVar12 = puVar12 + 2;
        puVar13 = puVar13 + 2;
      } while (lVar18 < (long)uVar8);
    }
    if ((long)uVar6 <= (long)uVar8) goto LAB_00f335b8;
    uVar15 = (long)uVar6 % 4;
    if (7 < uVar15) {
      lVar18 = uVar8 * 4;
      if (((long)puVar7 + uVar6 * 4 <= (ulong)((long)auStack_280 + lVar18)) ||
         ((long)auStack_280 + uVar6 * 4 <= (ulong)((long)puVar7 + lVar18))) {
        uVar11 = uVar15 & 0xfffffffffffffff8;
        uVar8 = uVar8 + uVar11;
        puVar13 = (undefined8 *)((long)auStack_280 + lVar18 + 0x10);
        puVar12 = (undefined8 *)((long)puVar7 + lVar18 + 0x10);
        uVar14 = uVar11;
        do {
          puVar3 = puVar12 + -1;
          uVar19 = puVar12[-2];
          uVar22 = puVar12[1];
          uVar20 = *puVar12;
          uVar14 = uVar14 - 8;
          puVar12 = puVar12 + 4;
          puVar13[-1] = *puVar3;
          puVar13[-2] = uVar19;
          puVar13[1] = uVar22;
          *puVar13 = uVar20;
          puVar13 = puVar13 + 4;
        } while (uVar14 != 0);
        if (uVar15 == uVar11) goto LAB_00f335bc;
      }
    }
    lVar18 = uVar6 - uVar8;
    puVar9 = (undefined4 *)((long)puVar7 + uVar8 * 4);
    puVar10 = (undefined4 *)((long)auStack_280 + uVar8 * 4);
    do {
      lVar18 = lVar18 + -1;
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (lVar18 != 0);
  }
  else {
    local_1c0 = (undefined8 *)0x0;
    local_1b8 = (undefined1 *)0x0;
    local_1b0 = 0;
    if (local_1e8 != 0 || local_1d8 != 0) {
                    /* try { // try from 00f33268 to 00f3326f has its CatchHandler @ 00f336e4 */
      FUN_00887968(&local_1c0);
    }
    puVar7 = local_1c0;
    uVar6 = (long)local_1b8 * local_1b0;
    uVar8 = uVar6 + 3;
    if (-1 < (long)uVar6) {
      uVar8 = uVar6;
    }
    uVar15 = uVar8 & 0xfffffffffffffffc;
    if (3 < (long)uVar6) {
      uVar14 = uVar15;
      if ((long)uVar15 < 5) {
        uVar14 = 4;
      }
      memset(local_1c0,0,uVar14 << 2);
    }
    if ((long)uVar15 < (long)uVar6) {
      memset((void *)((long)puVar7 + uVar15 * 4),0,uVar6 * 4 + ((long)uVar8 >> 2) * -0x10);
    }
    local_290 = (ulong *)CONCAT44(local_290._4_4_,0x3f800000);
                    /* try { // try from 00f33324 to 00f33337 has its CatchHandler @ 00f336e4 */
    FUN_00f33e3c(&local_1c0,&local_1e0,auStack_280,&local_290);
    puVar7 = local_1c0;
    if (((undefined1 *)local_1f0 != local_1b8) || (local_1e8 != local_1b0)) {
      local_1f0 = (long)local_1b8;
      local_1e8 = local_1b0;
    }
    uVar6 = local_1b0 * (long)local_1b8;
    uVar8 = uVar6 + 3;
    if (-1 < (long)uVar6) {
      uVar8 = uVar6;
    }
    uVar8 = uVar8 & 0xfffffffffffffffc;
    if (3 < (long)uVar6) {
      lVar18 = 0;
      puVar12 = auStack_280;
      puVar13 = local_1c0;
      do {
        uVar19 = *puVar13;
        lVar18 = lVar18 + 4;
        puVar12[1] = puVar13[1];
        *puVar12 = uVar19;
        puVar12 = puVar12 + 2;
        puVar13 = puVar13 + 2;
      } while (lVar18 < (long)uVar8);
    }
    if ((long)uVar8 < (long)uVar6) {
      uVar15 = (long)uVar6 % 4;
      if (7 < uVar15) {
        lVar18 = uVar8 * 4;
        if (((long)puVar7 + uVar6 * 4 <= (ulong)((long)auStack_280 + lVar18)) ||
           ((long)auStack_280 + uVar6 * 4 <= (ulong)((long)puVar7 + lVar18))) {
          uVar11 = uVar15 & 0xfffffffffffffff8;
          uVar8 = uVar8 + uVar11;
          puVar13 = (undefined8 *)((long)auStack_280 + lVar18 + 0x10);
          puVar12 = (undefined8 *)((long)puVar7 + lVar18 + 0x10);
          uVar14 = uVar11;
          do {
            puVar3 = puVar12 + -1;
            uVar19 = puVar12[-2];
            uVar22 = puVar12[1];
            uVar20 = *puVar12;
            uVar14 = uVar14 - 8;
            puVar12 = puVar12 + 4;
            puVar13[-1] = *puVar3;
            puVar13[-2] = uVar19;
            puVar13[1] = uVar22;
            *puVar13 = uVar20;
            puVar13 = puVar13 + 4;
          } while (uVar14 != 0);
          if (uVar15 == uVar11) goto LAB_00f335bc;
        }
      }
      lVar18 = uVar6 - uVar8;
      puVar9 = (undefined4 *)((long)puVar7 + uVar8 * 4);
      puVar10 = (undefined4 *)((long)auStack_280 + uVar8 * 4);
      do {
        lVar18 = lVar18 + -1;
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      } while (lVar18 != 0);
    }
    else {
LAB_00f335b8:
      if (puVar7 == (undefined8 *)0x0) goto LAB_00f335c4;
    }
  }
LAB_00f335bc:
  free((void *)puVar7[-1]);
LAB_00f335c4:
  local_290 = (ulong *)CONCAT44(local_290._4_4_,0xbf800000);
  local_1a0 = 6;
  local_1c0 = auStack_190;
  local_1b8 = auStack_100;
  uStack_1a8 = 6;
  local_1b0 = 6;
                    /* try { // try from 00f335fc to 00f3361f has its CatchHandler @ 00f336fc */
  FUN_009a796c(lVar16,local_1e8,lVar1,uVar5,uVar17,auStack_280,local_1f0,*param_1,param_1[6],
               &local_290,&local_1c0);
  if (local_1e0 != 0) {
    free(*(void **)(local_1e0 - 8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f33730  FUN_00f33730  size=1456

void FUN_00f33730(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  void *__s;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  long lVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  undefined4 local_27c;
  long local_278;
  long local_270;
  ulong uStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  void *local_210 [2];
  ulong local_200;
  long lStack_1f8;
  long local_1e8;
  long *plStack_1e0;
  ulong local_1d8;
  undefined8 uStack_1d0;
  long local_1c8;
  long local_1b8;
  long lStack_1b0;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined1 auStack_138 [16];
  long local_128;
  float local_120;
  long local_118;
  long local_110;
  long local_100;
  long local_f8;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  undefined8 local_b0;
  ulong local_a8;
  long local_a0;
  long local_98;
  long local_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar15 = param_2[2];
  uVar5 = lVar15 - 1;
  if (0 < lVar15) {
    lVar25 = lVar15 * 4 + -4;
    lVar24 = 0;
    lVar28 = lVar25;
    uVar31 = uVar5;
    do {
      uVar18 = lVar15 + ~uVar31;
      if (uVar18 != 0) {
        lVar17 = *param_2;
        lVar19 = param_2[1];
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lVar26 = param_2[6];
        fVar38 = *(float *)(*param_3 + uVar31 * 4);
        lVar12 = param_2[3];
        lVar23 = param_2[2];
        lVar32 = param_2[5];
        lVar13 = param_2[4];
        lVar27 = param_2[2];
        lVar35 = param_2[1];
        lVar33 = *param_2;
        lVar29 = param_1[2];
        lVar20 = *param_1 + lVar29 * uVar31 * 4;
        __s = (void *)(lVar20 + (lVar29 - uVar18) * 4);
        uVar16 = uVar18;
        if ((((ulong)__s & 3) == 0) &&
           (uVar16 = (ulong)-((uint)__s >> 2) & 3, (long)uVar18 <= (long)uVar16)) {
          uVar16 = uVar18;
        }
        uVar30 = uVar18 - uVar16;
        uVar22 = uVar30 + 3;
        if (-1 < (long)uVar30) {
          uVar22 = uVar30;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar16) {
          memset(__s,0,uVar16 << 2);
        }
        lVar2 = (uVar22 & 0xfffffffffffffffc) + uVar16;
        if (3 < (long)uVar30) {
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar16 + 4)) {
            lVar3 = uVar16 + 4;
          }
          memset((void *)((long)__s + uVar16 * 4),0,
                 (lVar3 + ~uVar16) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar18) {
          memset((void *)((long)__s + lVar2 * 4),0,((long)uVar30 % 4) * 4);
        }
        local_27c = 0x3f800000;
        lStack_228 = uVar31 + 1;
        local_100 = lVar17 + lVar26 * uVar31 * 4;
        local_278 = lVar17 + lStack_228 * 4 + (lVar27 - uVar18) * lVar26 * 4;
        local_270 = lVar19 + ~uVar31;
        local_120 = -fVar38;
        local_118 = local_100 + lStack_228 * 4;
        uStack_1d0 = 0;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        local_b0 = 0;
        uStack_268 = uVar18;
        local_230 = lVar26;
        local_220 = lVar27 - uVar18;
        lStack_218 = lVar26;
        local_210[0] = __s;
        local_200 = uVar18;
        lStack_1f8 = lVar20;
        local_1e8 = lVar29;
        plStack_1e0 = param_1;
        local_1d8 = uVar31;
        local_1c8 = lVar29;
        local_1b8 = lVar29 - uVar18;
        lStack_1b0 = lVar29;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar19;
        local_b8 = lVar26;
        local_a8 = uVar31;
        local_a0 = lVar26;
        local_98 = lStack_228;
        local_88 = lVar26;
        local_260 = lVar33;
        lStack_258 = lVar35;
        local_250 = lVar23;
        lStack_248 = lVar12;
        lStack_240 = lVar13;
        lStack_238 = lVar32;
        FUN_00f33ce0(&local_278,auStack_138,local_210,&local_27c);
        if ((long)uVar31 < (long)uVar5) {
          lVar17 = 0;
          uVar18 = 0;
          lVar19 = lVar25 + lVar24 * -4;
          lVar20 = lVar25;
          uVar16 = uVar5;
          do {
            lVar26 = *param_1;
            lVar27 = (uVar16 + param_1[2] * uVar31) * 4;
            fVar38 = *(float *)(lVar26 + lVar27);
            uVar22 = lVar15 + ~uVar16;
            *(float *)(lVar26 + lVar27) =
                 fVar38 * *(float *)(lVar26 + (uVar16 + param_1[2] * uVar16) * 4);
            if (0 < (long)uVar22) {
              lVar29 = param_1[2];
              lVar26 = *param_1;
              lVar27 = (lVar29 - uVar22) * 4;
              uVar30 = lVar26 + lVar29 * uVar31 * 4 + lVar27;
              lVar23 = lVar25 + uVar18 * -4;
              if ((uVar30 & 3) == 0) {
                uVar4 = -((uint)uVar30 >> 2);
                uVar8 = (ulong)uVar4 & 3;
                uVar10 = uVar22 - uVar8;
                if (uVar10 == 0 || (long)uVar22 < (long)uVar8) goto LAB_00f33ad0;
                uVar21 = uVar10 + 3;
                if (-1 < (long)uVar10) {
                  uVar21 = uVar10;
                }
                uVar21 = uVar21 & 0xfffffffffffffffc | uVar8;
                if ((uVar4 & 3) != 0) {
                  if (7 < uVar8) goto LAB_00f33ae4;
                  goto LAB_00f33b14;
                }
              }
              else {
LAB_00f33ad0:
                uVar10 = 0;
                uVar8 = uVar22;
                uVar21 = uVar22;
                if (uVar22 < 8) {
LAB_00f33b14:
                  uVar30 = 0;
                }
                else {
LAB_00f33ae4:
                  lVar12 = lVar26 + ((uVar8 + lVar29) - uVar18) * 4;
                  if ((uVar30 < (ulong)(lVar12 + lVar29 * lVar23)) &&
                     (lVar26 + lVar29 * uVar16 * 4 + lVar27 < (ulong)(lVar12 + lVar19 * lVar29)))
                  goto LAB_00f33b14;
                  uVar30 = uVar8 & 0xfffffffffffffff8;
                  lVar27 = lVar26 + (lVar29 + lVar17) * 4 + 0x10;
                  puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                  puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                  uVar14 = uVar30;
                  do {
                    puVar7 = puVar11 + -1;
                    uVar34 = puVar11[-2];
                    uVar37 = puVar11[1];
                    uVar36 = *puVar11;
                    uVar14 = uVar14 - 8;
                    puVar11 = puVar11 + 4;
                    puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                          fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                          (float)puVar9[-1] + fVar38 * (float)*puVar7);
                    puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                          fVar38 * (float)((ulong)uVar34 >> 0x20),
                                          (float)puVar9[-2] + fVar38 * (float)uVar34);
                    puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                         fVar38 * (float)((ulong)uVar37 >> 0x20),
                                         (float)puVar9[1] + fVar38 * (float)uVar37);
                    *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                       fVar38 * (float)((ulong)uVar36 >> 0x20),
                                       (float)*puVar9 + fVar38 * (float)uVar36);
                    puVar9 = puVar9 + 4;
                  } while (uVar14 != 0);
                  if (uVar8 == uVar30) goto LAB_00f33b48;
                }
                lVar27 = lVar26 + (lVar29 + lVar17) * 4;
                lVar12 = lVar27 + lVar28 * lVar29;
                do {
                  lVar13 = uVar30 * 4;
                  uVar30 = uVar30 + 1;
                  *(float *)(lVar12 + lVar13) =
                       fVar38 + *(float *)(lVar27 + lVar29 * lVar20 + lVar13) *
                                *(float *)(lVar12 + lVar13);
                } while (uVar8 != uVar30);
              }
LAB_00f33b48:
              if (3 < (long)uVar10) {
                lVar27 = lVar26 + (uVar8 + lVar29 + lVar17) * 4;
                puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                do {
                  uVar34 = *puVar11;
                  uVar8 = uVar8 + 4;
                  puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                       fVar38 * (float)((ulong)puVar11[1] >> 0x20),
                                       (float)puVar9[1] + fVar38 * (float)puVar11[1]);
                  *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                     fVar38 * (float)((ulong)uVar34 >> 0x20),
                                     (float)*puVar9 + fVar38 * (float)uVar34);
                  puVar11 = puVar11 + 2;
                  puVar9 = puVar9 + 2;
                } while ((long)uVar8 < (long)uVar21);
              }
              if ((long)uVar21 < (long)uVar22) {
                uVar22 = uVar18 - uVar21;
                if (7 < uVar22) {
                  lVar13 = lVar19 * lVar29;
                  lVar27 = lVar26 + lVar29 * 4;
                  lVar23 = lVar29 * lVar23;
                  lVar12 = lVar26 + ((uVar21 + lVar29) - uVar18) * 4;
                  if (((ulong)(lVar27 + lVar23) <= (ulong)(lVar12 + lVar13)) ||
                     ((ulong)(lVar27 + lVar13) <= (ulong)(lVar12 + lVar23))) {
                    uVar8 = uVar22 & 0xfffffffffffffff8;
                    lVar27 = lVar26 + (uVar21 + lVar29 + lVar17) * 4 + 0x10;
                    uVar21 = uVar21 + uVar8;
                    puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                    puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                    uVar30 = uVar8;
                    do {
                      puVar7 = puVar11 + -1;
                      uVar34 = puVar11[-2];
                      uVar37 = puVar11[1];
                      uVar36 = *puVar11;
                      uVar30 = uVar30 - 8;
                      puVar11 = puVar11 + 4;
                      puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                            fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                            (float)puVar9[-1] + fVar38 * (float)*puVar7);
                      puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                            fVar38 * (float)((ulong)uVar34 >> 0x20),
                                            (float)puVar9[-2] + fVar38 * (float)uVar34);
                      puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                           fVar38 * (float)((ulong)uVar37 >> 0x20),
                                           (float)puVar9[1] + fVar38 * (float)uVar37);
                      *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                         fVar38 * (float)((ulong)uVar36 >> 0x20),
                                         (float)*puVar9 + fVar38 * (float)uVar36);
                      puVar9 = puVar9 + 4;
                    } while (uVar30 != 0);
                    if (uVar22 == uVar8) goto LAB_00f33a24;
                  }
                }
                lVar26 = lVar26 + (lVar29 + lVar17) * 4;
                lVar27 = lVar26 + lVar28 * lVar29;
                do {
                  lVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(float *)(lVar27 + lVar23) =
                       fVar38 + *(float *)(lVar26 + lVar29 * lVar20 + lVar23) *
                                *(float *)(lVar27 + lVar23);
                } while (uVar18 != uVar21);
              }
            }
LAB_00f33a24:
            uVar16 = uVar16 - 1;
            uVar18 = uVar18 + 1;
            lVar17 = lVar17 + -1;
            lVar20 = lVar20 + -4;
          } while ((long)uVar31 < (long)uVar16);
        }
      }
      lVar24 = lVar24 + 1;
      lVar28 = lVar28 + -4;
      *(undefined4 *)(*param_1 + (uVar31 + param_1[2] * uVar31) * 4) =
           *(undefined4 *)(*param_3 + uVar31 * 4);
      bVar1 = 0 < (long)uVar31;
      uVar31 = uVar31 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f33ce0  FUN_00f33ce0  size=316

void FUN_00f33ce0(undefined8 *param_1,long param_2,undefined8 *param_3,float *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_60 [4];
  float local_5c;
  long local_58;
  
  puVar4 = auStack_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_2 + 0x28);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar10 = param_1[2];
  uVar9 = param_1[0xc];
  local_5c = *(float *)(param_2 + 0x18) * *param_4;
  if (uVar1 >> 0x3e != 0) goto LAB_00f33df0;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x8000 < uVar1) {
      pvVar5 = malloc(uVar1 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_00f33d84;
      }
LAB_00f33df0:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar4 = auStack_60 + -(uVar1 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = puVar4;
    puVar11 = puVar4;
  }
  else {
    puVar4 = auStack_60;
    puVar7 = *(undefined1 **)(param_2 + 0x20);
    puVar11 = (undefined1 *)0x0;
  }
LAB_00f33d84:
  uVar8 = *param_3;
                    /* try { // try from 00f33d88 to 00f33daf has its CatchHandler @ 00f33e1c */
  *(float **)(puVar4 + -0x10) = &local_5c;
  FUN_009a2fc4(uVar10,uVar2,uVar6,uVar9,puVar7,1,uVar8,1);
  if ((0x8000 < uVar1) && (puVar11 != (undefined1 *)0x0)) {
    free(*(void **)(puVar11 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f33e3c  FUN_00f33e3c  size=220

void FUN_00f33e3c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_4c = *param_4;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x98);
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar1;
  local_70 = lVar3;
  lStack_68 = lVar2;
  local_48 = lVar3;
  FUN_009a6880(&lStack_68,&local_78,&local_48,1);
  local_60 = lStack_68 * local_78;
  lStack_58 = local_70 * lStack_68;
                    /* try { // try from 00f33ec0 to 00f33edf has its CatchHandler @ 00f33f18 */
  FUN_009a6094(lVar1,lVar3,lVar2,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x90),
               *param_1,param_1[1],&local_4c,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00f33f54  FUN_00f33f54  size=220

void FUN_00f33f54(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_4c = *param_4;
  param_2 = (undefined8 *)*param_2;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x98);
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar2;
  local_70 = lVar3;
  local_68 = lVar1;
  local_48 = lVar3;
  FUN_009a6880(&local_68,&local_78,&local_48,1);
  local_60 = local_68 * local_78;
  lStack_58 = local_70 * local_68;
                    /* try { // try from 00f33fd8 to 00f33ff7 has its CatchHandler @ 00f34030 */
  FUN_009a6fe0(lVar2,lVar3,lVar1,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x90),
               *param_1,param_1[1],&local_4c,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00f3406c  FUN_00f3406c  size=580

void FUN_00f3406c(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)((undefined8 *)param_1[1])[1];
  uVar5 = puVar1[1];
  uVar4 = *puVar1;
  puVar1 = *(undefined8 **)*param_1;
  fVar3 = ABS(**(float **)param_1[1]);
  puVar1[1] = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar3,(float)uVar5 * fVar3);
  *puVar1 = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar3,(float)uVar4 * fVar3);
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(((undefined8 *)param_1[1])[1] + 0x10) * ABS(**(float **)param_1[1]);
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(((undefined8 *)param_1[1])[1] + 0x14) * ABS(**(float **)param_1[1]);
  lVar2 = ((long *)param_1[1])[1];
  uVar5 = *(undefined8 *)(lVar2 + 0x20);
  uVar4 = *(undefined8 *)(lVar2 + 0x18);
  lVar2 = *(long *)*param_1;
  fVar3 = ABS(*(float *)(*(long *)param_1[1] + 4));
  *(ulong *)(lVar2 + 0x20) = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar3,(float)uVar5 * fVar3);
  *(ulong *)(lVar2 + 0x18) = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar3,(float)uVar4 * fVar3);
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(((long *)param_1[1])[1] + 0x28) * ABS(*(float *)(*(long *)param_1[1] + 4));
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(((long *)param_1[1])[1] + 0x2c) * ABS(*(float *)(*(long *)param_1[1] + 4));
  lVar2 = ((long *)param_1[1])[1];
  uVar5 = *(undefined8 *)(lVar2 + 0x38);
  uVar4 = *(undefined8 *)(lVar2 + 0x30);
  lVar2 = *(long *)*param_1;
  fVar3 = ABS(*(float *)(*(long *)param_1[1] + 8));
  *(ulong *)(lVar2 + 0x38) = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar3,(float)uVar5 * fVar3);
  *(ulong *)(lVar2 + 0x30) = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar3,(float)uVar4 * fVar3);
  *(float *)(*(long *)*param_1 + 0x40) =
       *(float *)(((long *)param_1[1])[1] + 0x40) * ABS(*(float *)(*(long *)param_1[1] + 8));
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(((long *)param_1[1])[1] + 0x44) * ABS(*(float *)(*(long *)param_1[1] + 8));
  lVar2 = ((long *)param_1[1])[1];
  uVar5 = *(undefined8 *)(lVar2 + 0x50);
  uVar4 = *(undefined8 *)(lVar2 + 0x48);
  lVar2 = *(long *)*param_1;
  fVar3 = ABS(*(float *)(*(long *)param_1[1] + 0xc));
  *(ulong *)(lVar2 + 0x50) = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar3,(float)uVar5 * fVar3);
  *(ulong *)(lVar2 + 0x48) = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar3,(float)uVar4 * fVar3);
  *(float *)(*(long *)*param_1 + 0x58) =
       *(float *)(((long *)param_1[1])[1] + 0x58) * ABS(*(float *)(*(long *)param_1[1] + 0xc));
  *(float *)(*(long *)*param_1 + 0x5c) =
       *(float *)(((long *)param_1[1])[1] + 0x5c) * ABS(*(float *)(*(long *)param_1[1] + 0xc));
  lVar2 = ((long *)param_1[1])[1];
  uVar5 = *(undefined8 *)(lVar2 + 0x68);
  uVar4 = *(undefined8 *)(lVar2 + 0x60);
  lVar2 = *(long *)*param_1;
  fVar3 = ABS(*(float *)(*(long *)param_1[1] + 0x10));
  *(ulong *)(lVar2 + 0x68) = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar3,(float)uVar5 * fVar3);
  *(ulong *)(lVar2 + 0x60) = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar3,(float)uVar4 * fVar3);
  *(float *)(*(long *)*param_1 + 0x70) =
       *(float *)(((long *)param_1[1])[1] + 0x70) * ABS(*(float *)(*(long *)param_1[1] + 0x10));
  *(float *)(*(long *)*param_1 + 0x74) =
       *(float *)(((long *)param_1[1])[1] + 0x74) * ABS(*(float *)(*(long *)param_1[1] + 0x10));
  lVar2 = ((long *)param_1[1])[1];
  uVar5 = *(undefined8 *)(lVar2 + 0x80);
  uVar4 = *(undefined8 *)(lVar2 + 0x78);
  lVar2 = *(long *)*param_1;
  fVar3 = ABS(*(float *)(*(long *)param_1[1] + 0x14));
  *(ulong *)(lVar2 + 0x80) = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar3,(float)uVar5 * fVar3);
  *(ulong *)(lVar2 + 0x78) = CONCAT44((float)((ulong)uVar4 >> 0x20) * fVar3,(float)uVar4 * fVar3);
  *(float *)(*(long *)*param_1 + 0x88) =
       *(float *)(((long *)param_1[1])[1] + 0x88) * ABS(*(float *)(*(long *)param_1[1] + 0x14));
  *(float *)(*(long *)*param_1 + 0x8c) =
       *(float *)(((long *)param_1[1])[1] + 0x8c) * ABS(*(float *)(*(long *)param_1[1] + 0x14));
  return;
}


// ==== 00f342b0  FUN_00f342b0  size=580

void FUN_00f342b0(undefined8 *param_1)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  
  pfVar1 = *(float **)param_1[1];
  pfVar3 = (float *)((long *)param_1[1])[1];
  **(float **)*param_1 = *pfVar1 + *pfVar3 * (pfVar1[2] + pfVar3[1] * pfVar1[4] * pfVar3[2]);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 4) =
       *(float *)(lVar2 + 4) +
       *pfVar1 * (*(float *)(lVar2 + 0xc) + pfVar1[1] * *(float *)(lVar2 + 0x14) * pfVar1[2]);
  pfVar1 = *(float **)param_1[1];
  lVar2 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 8) =
       *pfVar1 + *(float *)(lVar2 + 0xc) *
                 (pfVar1[2] + *(float *)(lVar2 + 0x10) * pfVar1[4] * *(float *)(lVar2 + 0x14));
  lVar2 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0xc) =
       *(float *)(lVar2 + 4) +
       *(float *)(lVar4 + 0xc) *
       (*(float *)(lVar2 + 0xc) +
       *(float *)(lVar4 + 0x10) * *(float *)(lVar2 + 0x14) * *(float *)(lVar4 + 0x14));
  pfVar1 = *(float **)param_1[1];
  lVar2 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x10) =
       *pfVar1 + *(float *)(lVar2 + 0x18) *
                 (pfVar1[2] + *(float *)(lVar2 + 0x1c) * pfVar1[4] * *(float *)(lVar2 + 0x20));
  lVar2 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(lVar2 + 4) +
       *(float *)(lVar4 + 0x18) *
       (*(float *)(lVar2 + 0xc) +
       *(float *)(lVar4 + 0x1c) * *(float *)(lVar2 + 0x14) * *(float *)(lVar4 + 0x20));
  pfVar1 = *(float **)param_1[1];
  lVar2 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x18) =
       *pfVar1 + *(float *)(lVar2 + 0x24) *
                 (pfVar1[2] + *(float *)(lVar2 + 0x28) * pfVar1[4] * *(float *)(lVar2 + 0x2c));
  lVar2 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x1c) =
       *(float *)(lVar2 + 4) +
       *(float *)(lVar4 + 0x24) *
       (*(float *)(lVar2 + 0xc) +
       *(float *)(lVar4 + 0x28) * *(float *)(lVar2 + 0x14) * *(float *)(lVar4 + 0x2c));
  pfVar1 = *(float **)param_1[1];
  lVar2 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x20) =
       *pfVar1 + *(float *)(lVar2 + 0x30) *
                 (pfVar1[2] + *(float *)(lVar2 + 0x34) * pfVar1[4] * *(float *)(lVar2 + 0x38));
  lVar2 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x24) =
       *(float *)(lVar2 + 4) +
       *(float *)(lVar4 + 0x30) *
       (*(float *)(lVar2 + 0xc) +
       *(float *)(lVar4 + 0x34) * *(float *)(lVar2 + 0x14) * *(float *)(lVar4 + 0x38));
  pfVar1 = *(float **)param_1[1];
  lVar2 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x28) =
       *pfVar1 + *(float *)(lVar2 + 0x3c) *
                 (pfVar1[2] + *(float *)(lVar2 + 0x40) * pfVar1[4] * *(float *)(lVar2 + 0x44));
  lVar2 = *(long *)param_1[1];
  lVar4 = ((long *)param_1[1])[1];
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(lVar2 + 4) +
       *(float *)(lVar4 + 0x3c) *
       (*(float *)(lVar2 + 0xc) +
       *(float *)(lVar4 + 0x40) * *(float *)(lVar2 + 0x14) * *(float *)(lVar4 + 0x44));
  return;
}


// ==== 00f344f4  FUN_00f344f4  size=748

void FUN_00f344f4(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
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
  param_1[0xe] = param_2[0xe];
  uVar1 = *(undefined8 *)(param_2 + 0xf);
  *(undefined8 *)(param_1 + 0x11) = *(undefined8 *)(param_2 + 0x11);
  *(undefined8 *)(param_1 + 0xf) = uVar1;
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  uVar1 = *(undefined8 *)(param_2 + 0x15);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)(param_2 + 0x17);
  *(undefined8 *)(param_1 + 0x15) = uVar1;
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  uVar1 = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x1d) = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x1b) = uVar1;
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  uVar1 = *(undefined8 *)(param_2 + 0x21);
  *(undefined8 *)(param_1 + 0x23) = *(undefined8 *)(param_2 + 0x23);
  *(undefined8 *)(param_1 + 0x21) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x25);
  *(undefined8 *)(param_1 + 0x27) = *(undefined8 *)(param_2 + 0x27);
  *(undefined8 *)(param_1 + 0x25) = uVar1;
  param_1[0x29] = param_2[0x29];
  uVar1 = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x2a) = uVar1;
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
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
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  uVar1 = *(undefined8 *)(param_2 + 0x53);
  *(undefined8 *)(param_1 + 0x55) = *(undefined8 *)(param_2 + 0x55);
  *(undefined8 *)(param_1 + 0x53) = uVar1;
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  uVar1 = *(undefined8 *)(param_2 + 0x59);
  *(undefined8 *)(param_1 + 0x5b) = *(undefined8 *)(param_2 + 0x5b);
  *(undefined8 *)(param_1 + 0x59) = uVar1;
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  uVar1 = *(undefined8 *)(param_2 + 0x5f);
  *(undefined8 *)(param_1 + 0x61) = *(undefined8 *)(param_2 + 0x61);
  *(undefined8 *)(param_1 + 0x5f) = uVar1;
  param_1[99] = param_2[99];
  param_1[100] = param_2[100];
  uVar1 = *(undefined8 *)(param_2 + 0x65);
  *(undefined8 *)(param_1 + 0x67) = *(undefined8 *)(param_2 + 0x67);
  *(undefined8 *)(param_1 + 0x65) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x69);
  *(undefined8 *)(param_1 + 0x6b) = *(undefined8 *)(param_2 + 0x6b);
  *(undefined8 *)(param_1 + 0x69) = uVar1;
  param_1[0x6d] = param_2[0x6d];
  uVar1 = *(undefined8 *)(param_2 + 0x6e);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x6e) = uVar1;
  param_1[0x72] = param_2[0x72];
  param_1[0x73] = param_2[0x73];
  *(undefined8 *)(param_1 + 0x74) = *(undefined8 *)(param_2 + 0x74);
  param_1[0x76] = param_2[0x76];
  param_1[0x77] = param_2[0x77];
  param_1[0x78] = param_2[0x78];
  param_1[0x79] = param_2[0x79];
  param_1[0x7a] = param_2[0x7a];
  param_1[0x7b] = param_2[0x7b];
  param_1[0x7c] = param_2[0x7c];
  param_1[0x7d] = param_2[0x7d];
  param_1[0x7e] = param_2[0x7e];
  param_1[0x7f] = param_2[0x7f];
  param_1[0x80] = param_2[0x80];
  param_1[0x81] = param_2[0x81];
  return;
}


// ==== 00f347e0  FUN_00f347e0  size=376

void FUN_00f347e0(undefined8 *param_1)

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
    uVar5 = puVar9[1];
    if (0 < (long)uVar5) {
      uVar2 = puVar9[0xc];
      uVar10 = puVar9[2];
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
        lVar6 = lVar6 + 200;
        uVar11 = uVar10;
        if ((long)uVar12 <= (long)uVar10) {
          uVar11 = uVar12;
        }
        lVar4 = lVar4 + 0x32;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[1]) {
    lVar4 = 0;
    lVar6 = 0;
    do {
      if (0 < (long)puVar9[2]) {
        lVar7 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + lVar4 + lVar7 * 4) = *(undefined4 *)param_1[1];
          puVar9 = (ulong *)param_1[3];
          lVar7 = lVar7 + 1;
        } while (lVar7 < (long)puVar9[2]);
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + 200;
    } while (lVar6 < (long)puVar9[1]);
  }
  return;
}


