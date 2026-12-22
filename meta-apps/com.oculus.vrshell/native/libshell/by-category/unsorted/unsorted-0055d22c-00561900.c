// unsorted part 90 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0055d22c  FUN_0055d22c  [none]
//   0055d5d4  FUN_0055d5d4  [none]
//   0055dc00  FUN_0055dc00  [none]
//   0055e420  FUN_0055e420  [none]
//   0055e764  FUN_0055e764  [none]
//   0055ec00  FUN_0055ec00  [none]
//   0055f410  FUN_0055f410  [none]
//   0055f548  FUN_0055f548  [none]
//   0055f560  FUN_0055f560  [none]
//   0055f580  FUN_0055f580  [none]
//   0055f960  FUN_0055f960  [none]
//   0055fb00  FUN_0055fb00  [none]
//   0055feb0  FUN_0055feb0  [none]
//   0056005a  FUN_0056005a  [none]
//   00560060  FUN_00560060  [none]
//   005600c2  FUN_005600c2  [none]
//   005603b4  FUN_005603b4  [none]
//   005603dc  FUN_005603dc  [none]
//   005603e2  FUN_005603e2  [none]
//   005603f0  FUN_005603f0  [none]
//   005603fe  FUN_005603fe  [none]
//   00560422  FUN_00560422  [none]
//   00560484  FUN_00560484  [none]
//   005604b2  FUN_005604b2  [none]
//   00560518  FUN_00560518  [none]
//   00560564  FUN_00560564  [none]
//   00560766  FUN_00560766  [none]
//   00560828  FUN_00560828  [none]
//   00560872  FUN_00560872  [none]
//   00560a7a  FUN_00560a7a  [none]
//   00560aa2  FUN_00560aa2  [none]
//   00560ad0  FUN_00560ad0  [none]
//   00560c10  FUN_00560c10  [none]
//   00560c84  FUN_00560c84  [none]
//   00560cfa  FUN_00560cfa  [none]
//   00560db8  FUN_00560db8  [none]
//   00560e4a  FUN_00560e4a  [none]
//   00560f74  FUN_00560f74  [none]
//   00561000  FUN_00561000  [none]
//   00561268  FUN_00561268  [none]
//   0056127c  FUN_0056127c  [none]
//   00561294  FUN_00561294  [none]
//   00561900  FUN_00561900  [none]

// ==== 0055d22c  FUN_0055d22c  size=936

void FUN_0055d22c(int *param_1,int param_2,undefined8 *param_3,int param_4)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined1 (*pauVar20) [16];
  uint uVar21;
  int iVar22;
  undefined8 *puVar23;
  longlong lVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  if (param_1[0x11] != 0) {
    uVar12 = param_1[1];
    if (param_4 == 0) {
      if (0 < (int)uVar12) {
        uVar21 = 0;
        do {
          iVar18 = (uVar12 >> 2) * (uVar21 & 3) + (uVar21 >> 2);
          uVar21 = uVar21 + 1;
          puVar15 = param_3 + iVar18 * 4;
          puVar16 = param_3 + iVar18 * 4 + 2;
          puVar9 = (undefined4 *)0x320;
          puVar10 = (undefined4 *)0x328;
          lVar24 = 2;
          while( true ) {
            *(undefined4 *)puVar15 = *puVar9;
            *(undefined4 *)((int)puVar15 + 4) = *puVar10;
            puVar15 = puVar15 + 1;
            lVar24 = lVar24 + -1;
            if (lVar24 == 0) break;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          puVar9 = (undefined4 *)0x310;
          puVar10 = (undefined4 *)0x318;
          lVar24 = 2;
          while( true ) {
            *(undefined4 *)puVar16 = *puVar9;
            *(undefined4 *)((int)puVar16 + 4) = *puVar10;
            puVar16 = puVar16 + 1;
            lVar24 = lVar24 + -1;
            if (lVar24 == 0) break;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
        } while (uVar12 != uVar21);
      }
    }
    else if (0 < (int)uVar12) {
      uVar21 = 0;
      do {
        uVar17 = uVar21 & 3;
        uVar11 = uVar21 >> 2;
        uVar21 = uVar21 + 1;
        auVar27 = *(undefined1 (*) [16])(((uVar12 >> 2) * uVar17 + uVar11) * 0x20 + 0x10 + param_2);
        auVar25 = VectorUnzip(auVar27,4);
        *param_3 = auVar25._0_8_;
        param_3[1] = auVar25._8_8_;
        param_3[2] = auVar27._0_8_;
        param_3[3] = auVar27._8_8_;
        param_3 = param_3 + 4;
      } while (uVar12 != uVar21);
    }
    return;
  }
  iVar22 = *param_1;
  iVar18 = (int)(iVar22 + ((uint)(iVar22 >> 0x1f) >> 0x1b)) >> 5;
  if (param_4 != 0) {
    if (0x1f < iVar22) {
      puVar15 = param_3;
      iVar13 = param_2;
      iVar19 = iVar18;
      do {
        iVar19 = iVar19 + -1;
        auVar27 = *(undefined1 (*) [16])(iVar13 + 0x10);
        auVar25 = VectorUnzip(auVar27,4);
        *puVar15 = auVar25._0_8_;
        puVar15[1] = auVar25._8_8_;
        puVar15[2] = auVar27._0_8_;
        puVar15[3] = auVar27._8_8_;
        auVar27 = *(undefined1 (*) [16])(iVar13 + iVar18 * 0x40 + 0x10);
        auVar25 = VectorUnzip(auVar27,4);
        puVar15[10] = auVar27._0_8_;
        puVar15[0xb] = auVar27._8_8_;
        puVar15[8] = auVar25._0_8_;
        puVar15[9] = auVar25._8_8_;
        puVar15 = puVar15 + 0x10;
        iVar13 = iVar13 + 0x20;
      } while (iVar19 != 0);
    }
    puVar15 = (undefined8 *)((int)param_3 + iVar22 * 4 + -0x60);
    pauVar14 = (undefined1 (*) [16])(param_2 + (iVar22 / 4) * 4);
    auVar27 = *pauVar14;
    pauVar14 = pauVar14 + 1;
    if (0x3f < iVar22) {
      iVar13 = iVar18 + -1;
      puVar16 = puVar15;
      auVar25 = auVar27;
      do {
        pauVar20 = pauVar14 + 1;
        auVar26 = *pauVar14;
        pauVar14 = pauVar14 + 2;
        iVar13 = iVar13 + -1;
        auVar27 = *pauVar20;
        auVar1._16_16_ = auVar26;
        auVar1._0_16_ = auVar25;
        auVar2._0_16_ = auVar1._8_16_;
        auVar2._16_16_ = auVar2._0_16_;
        auVar28 = VectorUnzip(auVar2._8_16_,4);
        *puVar16 = auVar28._0_8_;
        puVar16[1] = auVar28._8_8_;
        puVar15 = puVar16 + -0x10;
        puVar16[2] = auVar26._0_8_;
        puVar16[3] = auVar25._8_8_;
        puVar16 = puVar15;
        auVar25 = auVar27;
      } while (iVar13 != 0);
    }
    auVar25 = *pauVar14;
    auVar3._16_16_ = auVar25;
    auVar3._0_16_ = auVar27;
    auVar4._0_16_ = auVar3._8_16_;
    pauVar14 = (undefined1 (*) [16])(param_2 + ((iVar22 * 3) / 4) * 4);
    param_3 = (undefined8 *)((int)param_3 + iVar22 * 4 + -0x20);
    auVar4._16_16_ = auVar4._0_16_;
    auVar26 = VectorUnzip(auVar4._8_16_,4);
    *puVar15 = auVar26._0_8_;
    puVar15[1] = auVar26._8_8_;
    puVar15[2] = auVar25._0_8_;
    puVar15[3] = auVar27._8_8_;
    auVar27 = *pauVar14;
    pauVar14 = pauVar14 + 1;
    if (0x3f < iVar22) {
      iVar18 = iVar18 + -1;
      puVar15 = param_3;
      auVar25 = auVar27;
      do {
        pauVar20 = pauVar14 + 1;
        auVar26 = *pauVar14;
        pauVar14 = pauVar14 + 2;
        iVar18 = iVar18 + -1;
        auVar27 = *pauVar20;
        auVar5._16_16_ = auVar26;
        auVar5._0_16_ = auVar25;
        auVar6._0_16_ = auVar5._8_16_;
        auVar6._16_16_ = auVar6._0_16_;
        auVar28 = VectorUnzip(auVar6._8_16_,4);
        *puVar15 = auVar28._0_8_;
        puVar15[1] = auVar28._8_8_;
        param_3 = puVar15 + -0x10;
        puVar15[2] = auVar26._0_8_;
        puVar15[3] = auVar25._8_8_;
        puVar15 = param_3;
        auVar25 = auVar27;
      } while (iVar18 != 0);
    }
    auVar25 = *pauVar14;
    auVar7._16_16_ = auVar25;
    auVar7._0_16_ = auVar27;
    auVar8._0_16_ = auVar7._8_16_;
    auVar8._16_16_ = auVar8._0_16_;
    auVar26 = VectorUnzip(auVar8._8_16_,4);
    *param_3 = auVar26._0_8_;
    param_3[1] = auVar26._8_8_;
    param_3[2] = auVar25._0_8_;
    param_3[3] = auVar27._8_8_;
    return;
  }
  puVar15 = param_3;
  iVar13 = iVar18;
  if (0x1f < iVar22) {
    do {
      iVar13 = iVar13 + -1;
      puVar23 = puVar15 + 2;
      puVar9 = (undefined4 *)0x300;
      puVar10 = (undefined4 *)0x308;
      lVar24 = 2;
      puVar16 = puVar15;
      while( true ) {
        *(undefined4 *)puVar16 = *puVar9;
        *(undefined4 *)((int)puVar16 + 4) = *puVar10;
        puVar16 = puVar16 + 1;
        lVar24 = lVar24 + -1;
        if (lVar24 == 0) break;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar9 = (undefined4 *)0x320;
      puVar10 = (undefined4 *)0x328;
      lVar24 = 2;
      while( true ) {
        *(undefined4 *)puVar23 = *puVar9;
        *(undefined4 *)((int)puVar23 + 4) = *puVar10;
        puVar23 = puVar23 + 1;
        lVar24 = lVar24 + -1;
        if (lVar24 == 0) break;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar9 = (undefined4 *)0x300;
      puVar10 = (undefined4 *)0x308;
      lVar24 = 2;
      puVar16 = puVar15 + iVar18 * 8;
      while( true ) {
        *(undefined4 *)puVar16 = *puVar9;
        *(undefined4 *)((int)puVar16 + 4) = *puVar10;
        puVar16 = puVar16 + 1;
        lVar24 = lVar24 + -1;
        if (lVar24 == 0) break;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar16 = puVar15 + iVar18 * 8 + 2;
      puVar9 = (undefined4 *)0x320;
      puVar10 = (undefined4 *)0x328;
      lVar24 = 2;
      while( true ) {
        *(undefined4 *)puVar16 = *puVar9;
        *(undefined4 *)((int)puVar16 + 4) = *puVar10;
        puVar16 = puVar16 + 1;
        lVar24 = lVar24 + -1;
        if (lVar24 == 0) break;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar15 = puVar15 + 4;
    } while (iVar13 != 0);
  }
  auVar27 = *(undefined1 (*) [16])(param_2 + 0x30);
  uVar12 = (iVar22 - (iVar22 >> 0x1f)) * 2 & 0xfffffffd;
  auVar25 = VectorZip(auVar27,4);
  puVar15 = (undefined8 *)((int)param_3 + (uVar12 - 0x10));
  *puVar15 = auVar27._0_8_;
  *(longlong *)((int)param_3 + (uVar12 - 8)) = auVar25._8_8_;
  if (0x3f < iVar22) {
    iVar13 = iVar18 + -1;
    pauVar14 = (undefined1 (*) [16])(param_2 + 0xb0);
    puVar16 = puVar15;
    auVar26 = auVar27;
    do {
      auVar27 = *pauVar14;
      pauVar14 = pauVar14 + 8;
      iVar13 = iVar13 + -1;
      puVar15 = puVar16 + -4;
      auVar28 = VectorZip(auVar27,4);
      puVar16[-2] = auVar28._0_8_;
      puVar16[-1] = auVar26._8_8_;
      *puVar15 = auVar27._0_8_;
      puVar16[-3] = auVar28._8_8_;
      puVar16 = puVar15;
      auVar26 = auVar27;
    } while (iVar13 != 0);
  }
  puVar15[-2] = auVar25._0_8_;
  puVar15[-1] = auVar27._8_8_;
  auVar27 = *(undefined1 (*) [16])(param_2 + 0x70);
  puVar15 = (undefined8 *)((int)param_3 + iVar22 * 4 + -0x10);
  auVar25 = VectorZip(auVar27,4);
  *puVar15 = auVar27._0_8_;
  *(longlong *)((int)param_3 + iVar22 * 4 + -8) = auVar25._8_8_;
  if (0x3f < iVar22) {
    iVar18 = iVar18 + -1;
    pauVar14 = (undefined1 (*) [16])(param_2 + 0xf0);
    puVar16 = puVar15;
    auVar26 = auVar27;
    do {
      auVar27 = *pauVar14;
      pauVar14 = pauVar14 + 8;
      iVar18 = iVar18 + -1;
      puVar15 = puVar16 + -4;
      auVar28 = VectorZip(auVar27,4);
      puVar16[-2] = auVar28._0_8_;
      puVar16[-1] = auVar26._8_8_;
      *puVar15 = auVar27._0_8_;
      puVar16[-3] = auVar28._8_8_;
      puVar16 = puVar15;
      auVar26 = auVar27;
    } while (iVar18 != 0);
  }
  puVar15[-2] = auVar25._0_8_;
  puVar15[-1] = auVar27._8_8_;
  return;
}


// ==== 0055d5d4  FUN_0055d5d4  size=1564

void FUN_0055d5d4(int param_1,undefined1 *param_2,undefined4 *param_3,undefined1 *param_4,
                 int param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  int *piVar21;
  undefined4 *puVar22;
  undefined8 *puVar23;
  int iVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  int iVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  longlong lVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  int aiStack_110 [4];
  undefined1 auStack_100 [4];
  int iStack_fc;
  int iStack_f8;
  int *piStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  int local_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined1 *local_78 [2];
  int iStack_70;
  
  iVar11 = 0x10;
  piStack_f4 = (int *)&__stack_chk_guard;
  iStack_70 = (int)__stack_chk_guard;
  iVar24 = *(int *)(param_1 + 4);
  if (param_4 == (undefined1 *)0x0) {
    iVar11 = iVar24 << 5;
  }
  iVar11 = -iVar11;
  uVar13 = *(uint *)(param_1 + 0xc) & 1;
  local_78[0] = (undefined1 *)param_3;
  iVar28 = param_1 + 8;
  uVar27 = (uint)(uVar13 != param_6);
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_100 + iVar11;
  }
  iVar8 = iVar24 << 1;
  local_78[1] = param_4;
  if (param_5 == 0) {
    puVar23 = (undefined8 *)local_78[uVar13 == param_6];
    if (*(int *)(param_1 + 0x44) == 0) {
      puVar25 = local_78[uVar27];
      iStack_f8 = param_1;
      *(undefined4 *)((int)aiStack_110 + iVar11 + 8) = *(undefined4 *)(param_1 + 0x50);
      *(int *)((int)aiStack_110 + iVar11 + 0xc) = iVar28;
      puVar10 = (undefined4 *)FUN_0055dc00(iVar8,param_2,puVar23,puVar25);
      uVar13 = (uint)(puVar10 != param_3);
      FUN_0055e420(iVar24,local_78[uVar13],local_78[puVar10 == param_3],
                   *(undefined4 *)(param_1 + 0x4c));
      piVar21 = piStack_f4;
    }
    else {
      iVar8 = iVar24;
      puVar15 = puVar23;
      if (0 < iVar24) {
        do {
          pauVar14 = (undefined1 (*) [16])(param_2 + 0x10);
          param_2 = param_2 + 0x20;
          iVar8 = iVar8 + -1;
          auVar37 = *pauVar14;
          auVar36 = VectorUnzip(auVar37,4);
          *puVar15 = auVar36._0_8_;
          puVar15[1] = auVar36._8_8_;
          puVar15[2] = auVar37._0_8_;
          puVar15[3] = auVar37._8_8_;
          puVar15 = puVar15 + 4;
        } while (iVar8 != 0);
      }
      puVar25 = local_78[uVar27];
      iStack_f8 = param_1;
      *(undefined4 *)((int)aiStack_110 + iVar11) = *(undefined4 *)(param_1 + 0x50);
      *(int *)((int)aiStack_110 + iVar11 + 4) = iVar28;
      *(undefined4 *)((int)aiStack_110 + iVar11 + 8) = 0xffffffff;
      puVar10 = (undefined4 *)FUN_0055c1f0(iVar24,puVar23,puVar25,puVar23);
      uVar13 = (uint)(puVar10 != param_3);
      piVar21 = piStack_f4;
      if (3 < iVar24) {
        puVar26 = local_78[uVar13];
        pauVar14 = *(undefined1 (**) [16])(param_1 + 0x4c);
        puVar25 = local_78[puVar10 == param_3];
        iVar11 = (int)(iVar24 + ((uint)(iVar24 >> 0x1f) >> 0x1e)) >> 2;
        iVar28 = 0;
        do {
          iVar11 = iVar11 + -1;
          auVar37 = *(undefined1 (*) [16])(puVar26 + iVar28 + 0x60);
          auVar36 = *(undefined1 (*) [16])(puVar26 + iVar28 + 0x70);
          auVar38 = VectorZip(auVar37,4);
          VectorZip(*(undefined1 (*) [16])(puVar26 + iVar28 + 0x40),4);
          auVar39 = VectorZip(auVar36,4);
          VectorZip(*(undefined1 (*) [16])(puVar26 + iVar28 + 0x50),4);
          auVar40 = VectorZip(auVar37,4);
          auVar41 = VectorZip(auVar36,4);
          FloatVectorMult(auVar37,pauVar14[5],2,0x20);
          auVar45 = FloatVectorMultiplyAccumulate(auVar36,pauVar14[4],2,0x10);
          auVar42 = VectorZip(auVar39,4);
          FloatVectorMult(auVar37,pauVar14[4],2,0x20);
          auVar35 = VectorZip(auVar38,4);
          auVar37 = *pauVar14;
          pauVar16 = pauVar14 + 1;
          auVar43 = FloatVectorMultiplySubtract(auVar36,pauVar14[5],2,0x10);
          pauVar17 = pauVar14 + 3;
          pauVar18 = pauVar14 + 2;
          FloatVectorMult(auVar38,*pauVar16,2,0x20);
          pauVar14 = pauVar14 + 6;
          FloatVectorMult(auVar38,auVar37,2,0x20);
          FloatVectorMult(auVar40,*pauVar17,2,0x20);
          puVar23 = (undefined8 *)(puVar25 + iVar28);
          FloatVectorMult(auVar40,*pauVar18,2,0x20);
          auVar36 = FloatVectorMultiplyAccumulate(auVar39,auVar37,2,0x10);
          iVar28 = iVar28 + 0x80;
          auVar37 = FloatVectorMultiplyAccumulate(auVar41,*pauVar18,2,0x10);
          auVar38 = FloatVectorMultiplySubtract(*pauVar16,auVar39,2,0x10);
          auVar40 = FloatVectorMultiplySubtract(auVar41,*pauVar17,2,0x10);
          auVar44 = FloatVectorSub(auVar42,auVar37,2,0x20);
          auVar39 = FloatVectorAdd(auVar42,auVar37,2);
          auVar42 = FloatVectorSub(auVar38,auVar43,2,0x20);
          auVar37 = FloatVectorAdd(auVar36,auVar45,2);
          auVar41 = FloatVectorSub(auVar35,auVar40,2,0x20);
          auVar36 = FloatVectorSub(auVar36,auVar45,2,0x20);
          auVar45 = FloatVectorAdd(auVar35,auVar40,2);
          auVar40 = FloatVectorAdd(auVar44,auVar42,2);
          auVar35 = FloatVectorAdd(auVar38,auVar43,2);
          auVar43 = FloatVectorSub(auVar41,auVar36,2,0x20);
          auVar42 = FloatVectorSub(auVar44,auVar42,2,0x20);
          puVar23[0xe] = auVar40._0_8_;
          puVar23[0xf] = auVar40._8_8_;
          auVar40 = FloatVectorAdd(auVar39,auVar37,2);
          auVar38 = FloatVectorSub(auVar39,auVar37,2,0x20);
          puVar23[0xc] = auVar43._0_8_;
          puVar23[0xd] = auVar43._8_8_;
          auVar37 = FloatVectorAdd(auVar45,auVar35,2);
          auVar45 = FloatVectorSub(auVar45,auVar35,2,0x20);
          puVar23[10] = auVar38._0_8_;
          puVar23[0xb] = auVar38._8_8_;
          auVar36 = FloatVectorAdd(auVar41,auVar36,2);
          puVar23[8] = auVar45._0_8_;
          puVar23[9] = auVar45._8_8_;
          puVar23[6] = auVar42._0_8_;
          puVar23[7] = auVar42._8_8_;
          *puVar23 = auVar37._0_8_;
          puVar23[1] = auVar37._8_8_;
          puVar23[4] = auVar36._0_8_;
          puVar23[5] = auVar36._8_8_;
          puVar23[2] = auVar40._0_8_;
          puVar23[3] = auVar40._8_8_;
        } while (iVar11 != 0);
      }
    }
    piStack_f4 = piVar21;
    if (param_6 != 0) {
      FUN_0055d22c(iStack_f8,local_78[uVar13 ^ 1],local_78[uVar13],0);
      goto LAB_0055db82;
    }
    puVar10 = (undefined4 *)local_78[uVar13 ^ 1];
  }
  else {
    if (local_78[uVar27] == param_2) {
      uVar27 = (uint)(uVar13 == param_6);
    }
    puVar25 = param_2;
    local_90 = iVar8;
    if (param_6 != 0) {
      puVar25 = local_78[uVar27];
      FUN_0055d22c(param_1,param_2,puVar25,1);
      uVar27 = uVar27 ^ 1;
    }
    puVar26 = local_78[uVar27];
    pauVar14 = *(undefined1 (**) [16])(param_1 + 0x4c);
    if (*(int *)(param_1 + 0x44) == 0) {
      FUN_0055e764(iVar24,puVar25,puVar26);
      *(undefined4 *)((int)aiStack_110 + iVar11 + 8) = *(undefined4 *)(param_1 + 0x50);
      *(int *)((int)aiStack_110 + iVar11 + 0xc) = iVar28;
      puVar10 = (undefined4 *)FUN_0055ec00(local_90,puVar26,param_3,param_4);
      puVar10 = (undefined4 *)local_78[puVar10 != param_3];
      piVar21 = piStack_f4;
    }
    else {
      puVar10 = param_3;
      if (3 < iVar24) {
        iVar12 = 0;
        iVar8 = (int)(iVar24 + ((uint)(iVar24 >> 0x1f) >> 0x1e)) >> 2;
        do {
          pauVar16 = (undefined1 (*) [16])(puVar25 + iVar12);
          iVar8 = iVar8 + -1;
          auVar37 = *pauVar16;
          local_d0 = auVar37._0_8_;
          uStack_c8 = auVar37._8_8_;
          auVar36 = pauVar16[6];
          puVar22 = (undefined4 *)(puVar26 + iVar12);
          puVar33 = puVar22 + 0x1c;
          auVar35 = FloatVectorSub(pauVar16[1],pauVar16[5],2,0x20);
          local_a0 = auVar36._0_8_;
          uStack_98 = auVar36._8_8_;
          auVar42 = FloatVectorSub(pauVar16[2],auVar36,2,0x20);
          auVar38 = FloatVectorSub(auVar37,pauVar16[4],2,0x20);
          iVar12 = iVar12 + 0x80;
          auVar39 = FloatVectorSub(pauVar16[3],pauVar16[7],2,0x20);
          auVar45 = pauVar14[4];
          pauVar17 = pauVar14 + 5;
          auVar44 = FloatVectorSub(auVar35,auVar42,2,0x20);
          auVar43 = FloatVectorAdd(auVar35,auVar42,2);
          auVar35 = *pauVar14;
          pauVar18 = pauVar14 + 1;
          auVar41 = FloatVectorAdd(auVar38,auVar39,2);
          local_b0 = auVar44._0_8_;
          uStack_a8 = auVar44._8_8_;
          auVar38 = FloatVectorSub(auVar38,auVar39,2,0x20);
          local_90 = auVar45._0_4_;
          uStack_8c = auVar45._4_4_;
          uStack_88 = auVar45._8_8_;
          FloatVectorMult(auVar44,auVar45,2,0x20);
          local_c0 = auVar41._0_8_;
          uStack_b8 = auVar41._8_8_;
          FloatVectorMult(auVar43,auVar35,2,0x20);
          auVar40 = FloatVectorAdd(pauVar16[3],pauVar16[7],2);
          pauVar19 = pauVar14 + 3;
          local_f0 = auVar38._0_8_;
          uStack_e8 = auVar38._8_8_;
          FloatVectorMultiplySubtract(*pauVar18,auVar38,2,0x10);
          local_e0 = auVar43._0_8_;
          uStack_d8 = auVar43._8_8_;
          auVar39 = FloatVectorAdd(pauVar16[1],pauVar16[5],2);
          auVar42 = FloatVectorMultiplySubtract(auVar41,*pauVar17,2,0x10);
          pauVar20 = pauVar14 + 2;
          auVar36 = FloatVectorAdd(pauVar16[2],auVar36,2);
          pauVar14 = pauVar14 + 6;
          auVar46 = FloatVectorSub(auVar39,auVar40,2,0x20);
          auVar37 = FloatVectorAdd(auVar37,pauVar16[4],2);
          puVar32 = puVar22 + 4;
          FloatVectorMult(auVar44,*pauVar17,2,0x20);
          FloatVectorMult(auVar46,*pauVar19,2,0x20);
          auVar44 = FloatVectorSub(auVar37,auVar36,2,0x20);
          auVar41 = FloatVectorMultiplyAccumulate(auVar41,auVar45,2,0x10);
          FloatVectorMult(auVar43,*pauVar18,2,0x20);
          FloatVectorMult(auVar46,*pauVar20,2,0x20);
          auVar45 = FloatVectorMultiplyAccumulate(auVar44,*pauVar20,2,0x10);
          puVar29 = puVar22 + 0x10;
          FloatVectorMultiplyAccumulate(auVar38,auVar35,2,0x10);
          auVar35 = FloatVectorMultiplySubtract(auVar44,*pauVar19,2,0x10);
          FloatVectorAdd(auVar37,auVar36,2);
          FloatVectorAdd(auVar39,auVar40,2);
          VectorZip(auVar41,4);
          VectorZip(auVar45,4);
          VectorZip(auVar42,4);
          VectorZip(auVar35,4);
          puVar10 = (undefined4 *)0x3d0;
          puVar9 = (undefined4 *)0x3d8;
          lVar34 = 2;
          puVar31 = puVar22;
          while( true ) {
            *puVar31 = *puVar10;
            puVar31[1] = *puVar9;
            puVar31 = puVar31 + 2;
            lVar34 = lVar34 + -1;
            if (lVar34 == 0) break;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar30 = puVar22 + 8;
          puVar31 = puVar22 + 0x14;
          puVar10 = (undefined4 *)0x3a0;
          puVar9 = (undefined4 *)&DAT_000003a8;
          lVar34 = 2;
          while( true ) {
            *puVar29 = *puVar10;
            puVar29[1] = *puVar9;
            puVar29 = puVar29 + 2;
            lVar34 = lVar34 + -1;
            if (lVar34 == 0) break;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar10 = (undefined4 *)0x3d0;
          puVar9 = (undefined4 *)0x3d8;
          lVar34 = 2;
          while( true ) {
            *puVar32 = *puVar10;
            puVar32[1] = *puVar9;
            puVar32 = puVar32 + 2;
            lVar34 = lVar34 + -1;
            if (lVar34 == 0) break;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar32 = puVar22 + 0x18;
          puVar22 = puVar22 + 0xc;
          puVar10 = (undefined4 *)0x3b0;
          puVar9 = (undefined4 *)0x3b8;
          lVar34 = 2;
          while( true ) {
            *puVar30 = *puVar10;
            puVar30[1] = *puVar9;
            puVar30 = puVar30 + 2;
            lVar34 = lVar34 + -1;
            if (lVar34 == 0) break;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar10 = (undefined4 *)0x390;
          puVar9 = (undefined4 *)&DAT_00000398;
          lVar34 = 2;
          while( true ) {
            *puVar22 = *puVar10;
            puVar22[1] = *puVar9;
            puVar22 = puVar22 + 2;
            lVar34 = lVar34 + -1;
            if (lVar34 == 0) break;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar10 = (undefined4 *)0x3c0;
          puVar9 = (undefined4 *)0x3c8;
          lVar34 = 2;
          while( true ) {
            *puVar31 = *puVar10;
            puVar31[1] = *puVar9;
            puVar31 = puVar31 + 2;
            lVar34 = lVar34 + -1;
            if (lVar34 == 0) break;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar10 = (undefined4 *)0x3f0;
          puVar9 = (undefined4 *)0x3f8;
          lVar34 = 2;
          while( true ) {
            *puVar32 = *puVar10;
            puVar32[1] = *puVar9;
            puVar32 = puVar32 + 2;
            lVar34 = lVar34 + -1;
            if (lVar34 == 0) break;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar10 = (undefined4 *)0x3d0;
          puVar9 = (undefined4 *)0x3d8;
          lVar34 = 2;
          while( true ) {
            *puVar33 = *puVar10;
            puVar33[1] = *puVar9;
            puVar33 = puVar33 + 2;
            lVar34 = lVar34 + -1;
            if (lVar34 == 0) break;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar10 = (undefined4 *)local_78[0];
          param_4 = local_78[1];
          iStack_f8 = param_1;
        } while (iVar8 != 0);
      }
      iStack_fc = iVar28;
      *(undefined4 *)((int)aiStack_110 + iVar11) = *(undefined4 *)(param_1 + 0x50);
      *(int *)((int)aiStack_110 + iVar11 + 4) = iStack_fc;
      *(undefined4 *)((int)aiStack_110 + iVar11 + 8) = 1;
      puVar9 = (undefined4 *)FUN_0055c1f0(iVar24,puVar26,puVar10,param_4);
      uVar13 = (uint)(puVar9 != puVar10);
      piVar21 = piStack_f4;
      if (iVar24 < 1) goto LAB_0055dbb6;
      puVar10 = (undefined4 *)local_78[uVar13];
      iVar11 = iVar24;
      do {
        iVar11 = iVar11 + -1;
        puVar22 = puVar10 + 4;
        puVar9 = (undefined4 *)0x320;
        puVar31 = (undefined4 *)0x328;
        lVar34 = 2;
        puVar32 = puVar10;
        while( true ) {
          *puVar32 = *puVar9;
          puVar32[1] = *puVar31;
          puVar32 = puVar32 + 2;
          lVar34 = lVar34 + -1;
          if (lVar34 == 0) break;
          puVar9 = puVar9 + 1;
          puVar31 = puVar31 + 1;
        }
        puVar10 = puVar10 + 8;
        puVar9 = (undefined4 *)0x310;
        puVar31 = (undefined4 *)0x318;
        lVar34 = 2;
        while( true ) {
          *puVar22 = *puVar9;
          puVar22[1] = *puVar31;
          puVar22 = puVar22 + 2;
          lVar34 = lVar34 + -1;
          if (lVar34 == 0) break;
          puVar9 = puVar9 + 1;
          puVar31 = puVar31 + 1;
        }
      } while (iVar11 != 0);
LAB_0055db82:
      puVar10 = (undefined4 *)local_78[uVar13];
    }
  }
  if ((puVar10 != param_3) && (0 < iVar24)) {
    do {
      uVar1 = puVar10[1];
      uVar2 = puVar10[2];
      uVar3 = puVar10[3];
      iVar24 = iVar24 + -1;
      uVar4 = puVar10[4];
      uVar5 = puVar10[5];
      uVar6 = puVar10[6];
      uVar7 = puVar10[7];
      *param_3 = *puVar10;
      param_3[1] = uVar1;
      param_3[2] = uVar2;
      param_3[3] = uVar3;
      param_3[4] = uVar4;
      param_3[5] = uVar5;
      param_3[6] = uVar6;
      param_3[7] = uVar7;
      puVar10 = puVar10 + 8;
      param_3 = param_3 + 8;
    } while (iVar24 != 0);
  }
LAB_0055dbb6:
  if (*piVar21 == iStack_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0055dc00  FUN_0055dc00  size=1986

undefined1 (*) [16]
FUN_0055dc00(int param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
            undefined1 (*param_4) [16],int param_5,int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  int iVar21;
  undefined8 *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined1 (*pauVar27) [16];
  int iVar28;
  undefined4 *puVar29;
  undefined1 (*pauVar30) [16];
  int iVar31;
  undefined4 *puVar32;
  undefined4 *puVar33;
  bool bVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  int local_1ac;
  int local_198;
  undefined1 (*local_15c) [16];
  undefined1 (*local_158) [16];
  undefined1 (*local_154) [16];
  int local_94;
  
  iVar25 = *(int *)(param_6 + 4);
  if (0 < iVar25) {
    auVar36._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar36._0_8_ = 0x3f0000003f000000;
    auVar36 = *(undefined1 (*) [16])(auVar36 << 0x40 | auVar36);
    pauVar27 = param_4;
    if (param_2 == param_4) {
      pauVar27 = param_3;
    }
    local_1ac = param_1 + -1;
    auVar48._8_8_ = 0x3f5db3d73f5db3d7;
    auVar48._0_8_ = 0x3f5db3d73f5db3d7;
    iVar14 = 1;
    local_198 = param_1;
    do {
      iVar13 = FUN_00579970(param_1,local_198);
      iVar26 = *(int *)(param_6 + ((iVar25 + 2) - iVar14) * 4);
      local_1ac = local_1ac - iVar13 * (iVar26 + -1);
      local_198 = FUN_00579970(local_198,iVar26);
      switch(iVar26) {
      case 2:
        FUN_0055f960(iVar13,local_198,param_2,pauVar27,param_5 + local_1ac * 4);
        break;
      case 3:
        if (0 < local_198) {
          auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar1._0_8_ = 0xbf000000bf000000;
          iVar18 = param_5 + local_1ac * 4;
          iVar16 = param_5 + (local_1ac + iVar13) * 4;
          iVar26 = local_198;
          pauVar20 = pauVar27;
          pauVar17 = param_2;
          do {
            iVar26 = iVar26 + -1;
            pauVar30 = pauVar20 + iVar13 * 2;
            auVar50 = FloatVectorAdd(pauVar17[local_198 * iVar13],pauVar17[local_198 * iVar13 * 2],2
                                    );
            pauVar19 = pauVar20 + iVar13 * 2 + -1;
            auVar46 = FloatVectorSub(pauVar17[local_198 * iVar13 * 2],pauVar17[local_198 * iVar13],2
                                     ,0x20);
            auVar40 = *pauVar17;
            pauVar17 = pauVar17 + iVar13;
            auVar39 = FloatVectorMultiplyAccumulate
                                (auVar50,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x10);
            auVar46 = FloatVectorMult(auVar46,auVar48,2,0x20);
            auVar40 = FloatVectorAdd(auVar40,auVar50,2);
            *(longlong *)*pauVar20 = auVar40._0_8_;
            *(longlong *)(*pauVar20 + 8) = auVar40._8_8_;
            pauVar20 = pauVar20 + iVar13 * 3;
            *(longlong *)*pauVar19 = auVar39._0_8_;
            *(longlong *)(*pauVar19 + 8) = auVar39._8_8_;
            *(longlong *)*pauVar30 = auVar46._0_8_;
            *(longlong *)(*pauVar30 + 8) = auVar46._8_8_;
          } while (iVar26 != 0);
          if (iVar13 != 1) {
            local_94 = 0;
            do {
              if (2 < iVar13) {
                iVar28 = (local_94 + local_198 * 2) * iVar13;
                iVar26 = local_94 * 3;
                iVar23 = (iVar26 + 2) * iVar13;
                iVar24 = 2;
                iVar21 = (local_94 + local_198) * iVar13;
                do {
                  iVar15 = iVar24 * 4 + -8;
                  iVar31 = iVar24 + -1;
                  uVar9 = *(undefined4 *)(iVar15 + iVar18);
                  uVar3 = CONCAT44(uVar9,uVar9);
                  auVar44._8_8_ = uVar3;
                  auVar44._0_8_ = uVar3;
                  uVar9 = *(undefined4 *)(iVar16 + iVar15);
                  uVar3 = CONCAT44(uVar9,uVar9);
                  auVar38._8_8_ = uVar3;
                  auVar38._0_8_ = uVar3;
                  uVar9 = *(undefined4 *)(iVar18 + iVar31 * 4);
                  uVar3 = CONCAT44(uVar9,uVar9);
                  auVar63._8_8_ = uVar3;
                  auVar63._0_8_ = uVar3;
                  FloatVectorMult(param_2[iVar31 + iVar21],auVar44,2,0x20);
                  FloatVectorMult(auVar44,param_2[iVar24 + iVar21],2,0x20);
                  FloatVectorMult(param_2[iVar31 + iVar28],auVar38,2,0x20);
                  uVar9 = *(undefined4 *)(iVar16 + iVar31 * 4);
                  uVar3 = CONCAT44(uVar9,uVar9);
                  auVar35._8_8_ = uVar3;
                  auVar35._0_8_ = uVar3;
                  FloatVectorMult(auVar38,param_2[iVar24 + iVar28],2,0x20);
                  auVar45 = FloatVectorMultiplyAccumulate(param_2[iVar24 + iVar21],auVar63,2,0x10);
                  auVar46 = FloatVectorMultiplyAccumulate(param_2[iVar24 + iVar28],auVar35,2,0x10);
                  auVar50 = FloatVectorMultiplySubtract(param_2[iVar31 + iVar28],auVar35,2,0x10);
                  auVar40 = param_2[iVar24 + local_94 * iVar13];
                  auVar39 = FloatVectorMultiplySubtract(param_2[iVar31 + iVar21],auVar63,2,0x10);
                  auVar60 = FloatVectorAdd(auVar45,auVar46,2);
                  auVar45 = FloatVectorSub(auVar46,auVar45,2,0x20);
                  auVar53 = FloatVectorAdd(auVar39,auVar50,2);
                  auVar46 = FloatVectorSub(auVar39,auVar50,2,0x20);
                  auVar39 = FloatVectorAdd(param_2[local_94 * iVar13 + iVar31],auVar60,2);
                  auVar50 = FloatVectorMultiplySubtract(auVar60,auVar36,2,0x10);
                  auVar57 = FloatVectorMultiplySubtract(auVar53,auVar36,2,0x10);
                  *(longlong *)pauVar27[iVar31 + iVar26 * iVar13] = auVar39._0_8_;
                  *(longlong *)(pauVar27[iVar31 + iVar26 * iVar13] + 8) = auVar39._8_8_;
                  auVar60 = FloatVectorAdd(auVar40,auVar53,2);
                  auVar40 = FloatVectorMult(auVar46,auVar48,2,0x20);
                  auVar39 = FloatVectorMult(auVar45,auVar48,2,0x20);
                  pauVar20 = pauVar27 + (iVar13 - iVar24) + (iVar26 + 1) * iVar13;
                  *(longlong *)pauVar27[iVar24 + iVar26 * iVar13] = auVar60._0_8_;
                  *(longlong *)(pauVar27[iVar24 + iVar26 * iVar13] + 8) = auVar60._8_8_;
                  auVar45 = FloatVectorAdd(auVar40,auVar50,2);
                  auVar40 = FloatVectorSub(auVar50,auVar40,2,0x20);
                  auVar46 = FloatVectorSub(auVar39,auVar57,2,0x20);
                  auVar50 = FloatVectorAdd(auVar39,auVar57,2);
                  *(longlong *)pauVar27[iVar31 + iVar23] = auVar45._0_8_;
                  *(longlong *)(pauVar27[iVar31 + iVar23] + 8) = auVar45._8_8_;
                  iVar15 = iVar24 + iVar23;
                  iVar24 = iVar24 + 2;
                  *(longlong *)pauVar20[-1] = auVar40._0_8_;
                  *(longlong *)(pauVar20[-1] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar27[iVar15] = auVar50._0_8_;
                  *(longlong *)(pauVar27[iVar15] + 8) = auVar50._8_8_;
                  *(longlong *)*pauVar20 = auVar46._0_8_;
                  *(longlong *)(*pauVar20 + 8) = auVar46._8_8_;
                } while (iVar24 < iVar13);
              }
              local_94 = local_94 + 1;
            } while (local_94 != local_198);
          }
        }
        break;
      case 4:
        FUN_0055f580(iVar13,local_198,param_2,pauVar27,param_5 + local_1ac * 4,
                     param_5 + (local_1ac + iVar13) * 4,param_5 + (local_1ac + iVar13 + iVar13) * 4)
        ;
        break;
      case 5:
        if (0 < local_198) {
          iVar16 = local_198 * iVar13;
          iVar26 = local_198;
          pauVar20 = param_2;
          pauVar17 = pauVar27;
          do {
            iVar26 = iVar26 + -1;
            auVar50._8_8_ = 0x3f1679183f167918;
            auVar50._0_8_ = 0x3f1679183f167918;
            auVar57 = FloatVectorAdd(pauVar20[iVar16 * 4],pauVar20[iVar16],2);
            auVar60 = FloatVectorAdd(pauVar20[iVar16 * 3],pauVar20[iVar16 * 2],2);
            auVar53._8_8_ = 0x3e9e377a3e9e377a;
            auVar53._0_8_ = 0x3e9e377a3e9e377a;
            auVar45 = FloatVectorSub(pauVar20[iVar16 * 4],pauVar20[iVar16],2,0x20);
            auVar40._8_8_ = 0x3f7378713f737871;
            auVar40._0_8_ = 0x3f7378713f737871;
            FloatVectorMult(auVar57,auVar53,2,0x20);
            auVar39 = FloatVectorSub(pauVar20[iVar16 * 3],pauVar20[iVar16 * 2],2,0x20);
            auVar46._8_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar46._0_8_ = 0x3f4f1bbd3f4f1bbd;
            FloatVectorMult(auVar60,auVar53,2,0x20);
            auVar53 = FloatVectorAdd(auVar57,auVar60,2);
            auVar60 = FloatVectorMultiplySubtract(auVar60,auVar46,2,0x10);
            auVar57 = FloatVectorMultiplySubtract(auVar57,auVar46,2,0x10);
            FloatVectorMult(auVar45,auVar50,2,0x20);
            FloatVectorMult(auVar45,auVar40,2,0x20);
            auVar45 = FloatVectorMultiplySubtract(auVar39,auVar40,2,0x10);
            auVar46 = FloatVectorMultiplyAccumulate(auVar39,auVar50,2,0x10);
            auVar40 = *pauVar20;
            pauVar20 = pauVar20 + iVar13;
            auVar39 = FloatVectorAdd(auVar40,auVar53,2);
            auVar50 = FloatVectorAdd(auVar40,auVar60,2);
            *(longlong *)*pauVar17 = auVar39._0_8_;
            *(longlong *)(*pauVar17 + 8) = auVar39._8_8_;
            auVar40 = FloatVectorAdd(auVar40,auVar57,2);
            *(longlong *)pauVar17[iVar13 * 2] = auVar46._0_8_;
            *(longlong *)(pauVar17[iVar13 * 2] + 8) = auVar46._8_8_;
            *(longlong *)pauVar17[iVar13 * 4] = auVar45._0_8_;
            *(longlong *)(pauVar17[iVar13 * 4] + 8) = auVar45._8_8_;
            *(longlong *)pauVar17[iVar13 * 2 + -1] = auVar50._0_8_;
            *(longlong *)(pauVar17[iVar13 * 2 + -1] + 8) = auVar50._8_8_;
            *(longlong *)pauVar17[iVar13 * 4 + -1] = auVar40._0_8_;
            *(longlong *)(pauVar17[iVar13 * 4 + -1] + 8) = auVar40._8_8_;
            pauVar17 = pauVar17 + iVar13 * 5;
          } while (iVar26 != 0);
          if (iVar13 != 1) {
            local_15c = pauVar27 + iVar13 * 2;
            pauVar30 = pauVar27 + iVar13 * 4;
            local_154 = param_2 + iVar16 * 2;
            pauVar19 = param_2 + iVar16;
            pauVar17 = param_2 + iVar16 * 4;
            local_158 = param_2 + iVar16 * 3;
            iVar26 = 1;
            pauVar20 = pauVar27;
            do {
              if (2 < iVar13) {
                local_94 = 3;
                iVar24 = iVar13 * 0x40 + -0x30;
                iVar28 = iVar13 * 0x20 + -0x30;
                iVar21 = 0;
                puVar32 = (undefined4 *)(param_5 + local_1ac * 4);
                iVar16 = iVar13 * 0x20;
                iVar18 = iVar13 * 0x40;
                do {
                  uVar3 = CONCAT44(*puVar32,*puVar32);
                  auVar41._8_8_ = uVar3;
                  auVar41._0_8_ = uVar3;
                  uVar4 = CONCAT44(puVar32[1],puVar32[1]);
                  auVar54._8_8_ = uVar4;
                  auVar54._0_8_ = uVar4;
                  puVar33 = puVar32 + iVar13;
                  uVar5 = CONCAT44(*puVar33,*puVar33);
                  auVar47._8_8_ = uVar5;
                  auVar47._0_8_ = uVar5;
                  puVar29 = puVar33 + iVar13;
                  FloatVectorMult(auVar54,*(undefined1 (*) [16])(pauVar19[2] + iVar21),2,0x20);
                  uVar9 = puVar29[iVar13];
                  uVar6 = CONCAT44(uVar9,uVar9);
                  auVar51._8_8_ = uVar6;
                  auVar51._0_8_ = uVar6;
                  uVar9 = (puVar29 + iVar13)[1];
                  uVar7 = CONCAT44(uVar9,uVar9);
                  auVar58._8_8_ = uVar7;
                  auVar58._0_8_ = uVar7;
                  FloatVectorMult(auVar58,*(undefined1 (*) [16])(pauVar17[2] + iVar21),2,0x20);
                  auVar61 = FloatVectorMultiplyAccumulate
                                      (auVar41,*(undefined1 (*) [16])(pauVar19[1] + iVar21),2,0x10);
                  auVar46 = FloatVectorMultiplyAccumulate
                                      (auVar51,*(undefined1 (*) [16])(pauVar17[1] + iVar21),2,0x10);
                  uVar8 = CONCAT44(puVar33[1],puVar33[1]);
                  auVar64._8_8_ = uVar8;
                  auVar64._0_8_ = uVar8;
                  FloatVectorMult(auVar64,*(undefined1 (*) [16])(local_154[2] + iVar21),2,0x20);
                  auVar42 = FloatVectorSub(auVar46,auVar61,2,0x20);
                  uVar8 = CONCAT44(*puVar29,*puVar29);
                  auVar62._8_8_ = uVar8;
                  auVar62._0_8_ = uVar8;
                  auVar36 = FloatVectorMultiplyAccumulate
                                      (auVar47,*(undefined1 (*) [16])(local_154[1] + iVar21),2,0x10)
                  ;
                  uVar8 = CONCAT44(puVar29[1],puVar29[1]);
                  auVar52._8_8_ = uVar8;
                  auVar52._0_8_ = uVar8;
                  FloatVectorMult(auVar64,*(undefined1 (*) [16])(local_154[1] + iVar21),2,0x20);
                  FloatVectorMult(auVar52,*(undefined1 (*) [16])(local_158[2] + iVar21),2,0x20);
                  auVar50 = FloatVectorMultiplyAccumulate
                                      (auVar62,*(undefined1 (*) [16])(local_158[1] + iVar21),2,0x10)
                  ;
                  puVar22 = (undefined8 *)(*pauVar20 + iVar28);
                  FloatVectorMult(auVar52,*(undefined1 (*) [16])(local_158[1] + iVar21),2,0x20);
                  iVar28 = iVar28 + -0x20;
                  auVar48 = FloatVectorMultiplySubtract
                                      (auVar62,*(undefined1 (*) [16])(local_158[2] + iVar21),2,0x10)
                  ;
                  auVar40 = FloatVectorSub(auVar50,auVar36,2,0x20);
                  auVar50 = FloatVectorAdd(auVar36,auVar50,2);
                  auVar37._8_8_ = 0x3f1679183f167918;
                  auVar37._0_8_ = 0x3f1679183f167918;
                  FloatVectorMult(auVar40,auVar37,2,0x20);
                  auVar39._8_8_ = 0x3f7378713f737871;
                  auVar39._0_8_ = 0x3f7378713f737871;
                  auVar37 = FloatVectorMultiplyAccumulate(auVar42,auVar39,2,0x10);
                  auVar43._8_8_ = uVar4;
                  auVar43._0_8_ = uVar4;
                  FloatVectorMult(auVar43,*(undefined1 (*) [16])(pauVar19[1] + iVar21),2,0x20);
                  auVar57._8_8_ = uVar3;
                  auVar57._0_8_ = uVar3;
                  auVar53 = FloatVectorMultiplySubtract
                                      (auVar57,*(undefined1 (*) [16])(pauVar19[2] + iVar21),2,0x10);
                  auVar60._8_8_ = uVar5;
                  auVar60._0_8_ = uVar5;
                  auVar60 = FloatVectorMultiplySubtract
                                      (auVar60,*(undefined1 (*) [16])(local_154[2] + iVar21),2,0x10)
                  ;
                  auVar55._8_8_ = uVar7;
                  auVar55._0_8_ = uVar7;
                  FloatVectorMult(auVar55,*(undefined1 (*) [16])(pauVar17[1] + iVar21),2,0x20);
                  auVar49._8_8_ = uVar6;
                  auVar49._0_8_ = uVar6;
                  auVar55 = FloatVectorMultiplySubtract
                                      (auVar49,*(undefined1 (*) [16])(pauVar17[2] + iVar21),2,0x10);
                  auVar45._8_8_ = 0x3e9e377a3e9e377a;
                  auVar45._0_8_ = 0x3e9e377a3e9e377a;
                  auVar57 = FloatVectorAdd(auVar60,auVar48,2);
                  auVar10._8_8_ = 0x3f4f1bbd3f4f1bbd;
                  auVar10._0_8_ = 0x3f4f1bbd3f4f1bbd;
                  auVar36 = *(undefined1 (*) [16])(param_2[2] + iVar21);
                  auVar59 = FloatVectorSub(auVar60,auVar48,2,0x20);
                  auVar48 = *(undefined1 (*) [16])(param_2[1] + iVar21);
                  auVar60 = FloatVectorAdd(auVar53,auVar55,2);
                  auVar53 = FloatVectorSub(auVar53,auVar55,2,0x20);
                  FloatVectorMult(auVar60,auVar45,2,0x20);
                  auVar55 = FloatVectorMultiplySubtract(auVar57,auVar10,2,0x10);
                  auVar55 = FloatVectorSub(auVar36,auVar55,2,0x20);
                  auVar56._8_8_ = 0x3f1679183f167918;
                  auVar56._0_8_ = 0x3f1679183f167918;
                  FloatVectorMult(auVar53,auVar56,2,0x20);
                  auVar46 = FloatVectorAdd(auVar61,auVar46,2);
                  auVar11._8_8_ = 0x3f4f1bbd3f4f1bbd;
                  auVar11._0_8_ = 0x3f4f1bbd3f4f1bbd;
                  FloatVectorMult(auVar50,auVar45,2,0x20);
                  auVar56 = FloatVectorMultiplySubtract(auVar59,auVar39,2,0x10);
                  auVar43 = FloatVectorMultiplySubtract(auVar46,auVar11,2,0x10);
                  auVar61._8_8_ = 0x3f1679183f167918;
                  auVar61._0_8_ = 0x3f1679183f167918;
                  FloatVectorMult(auVar46,auVar45,2,0x20);
                  FloatVectorMult(auVar42,auVar61,2,0x20);
                  auVar61 = FloatVectorMultiplySubtract(auVar40,auVar39,2,0x10);
                  auVar49 = FloatVectorAdd(auVar57,auVar60,2);
                  auVar40 = FloatVectorAdd(auVar48,auVar43,2);
                  auVar43 = FloatVectorSub(auVar36,auVar49,2,0x20);
                  FloatVectorMult(auVar57,auVar45,2,0x20);
                  auVar12._8_8_ = 0x3f4f1bbd3f4f1bbd;
                  auVar12._0_8_ = 0x3f4f1bbd3f4f1bbd;
                  auVar45 = FloatVectorMultiplySubtract(auVar60,auVar12,2,0x10);
                  auVar42._8_8_ = 0x3f1679183f167918;
                  auVar42._0_8_ = 0x3f1679183f167918;
                  FloatVectorMult(auVar59,auVar42,2,0x20);
                  auVar60 = FloatVectorMultiplyAccumulate(auVar53,auVar39,2,0x10);
                  auVar59._8_8_ = 0x3f4f1bbd3f4f1bbd;
                  auVar59._0_8_ = 0x3f4f1bbd3f4f1bbd;
                  auVar53 = FloatVectorMultiplySubtract(auVar50,auVar59,2,0x10);
                  auVar39 = FloatVectorSub(auVar36,auVar45,2,0x20);
                  *(longlong *)(pauVar20[2] + iVar21) = auVar43._0_8_;
                  *(longlong *)(pauVar20[2] + iVar21 + 8) = auVar43._8_8_;
                  auVar36 = FloatVectorAdd(auVar50,auVar46,2);
                  auVar46 = FloatVectorAdd(auVar48,auVar53,2);
                  auVar48 = FloatVectorAdd(auVar48,auVar36,2);
                  auVar36 = FloatVectorAdd(auVar61,auVar39,2);
                  *(longlong *)(pauVar20[1] + iVar21) = auVar48._0_8_;
                  *(longlong *)(pauVar20[1] + iVar21 + 8) = auVar48._8_8_;
                  auVar48 = FloatVectorSub(auVar46,auVar60,2,0x20);
                  auVar46 = FloatVectorAdd(auVar60,auVar46,2);
                  auVar50 = FloatVectorAdd(auVar56,auVar40,2);
                  *(longlong *)(local_15c[1] + iVar21) = auVar48._0_8_;
                  *(longlong *)(local_15c[1] + iVar21 + 8) = auVar48._8_8_;
                  auVar48 = FloatVectorSub(auVar40,auVar56,2,0x20);
                  auVar45 = FloatVectorAdd(auVar37,auVar55,2);
                  *puVar22 = auVar46._0_8_;
                  puVar22[1] = auVar46._8_8_;
                  auVar40 = FloatVectorSub(auVar37,auVar55,2,0x20);
                  *(longlong *)(local_15c[2] + iVar21) = auVar45._0_8_;
                  *(longlong *)(local_15c[2] + iVar21 + 8) = auVar45._8_8_;
                  *(longlong *)(pauVar20[-2] + iVar16) = auVar40._0_8_;
                  *(longlong *)((int)(pauVar20[-2] + iVar16) + 8) = auVar40._8_8_;
                  *(longlong *)(pauVar30[1] + iVar21) = auVar48._0_8_;
                  *(longlong *)(pauVar30[1] + iVar21 + 8) = auVar48._8_8_;
                  auVar48 = FloatVectorSub(auVar61,auVar39,2,0x20);
                  puVar22 = (undefined8 *)(*pauVar20 + iVar24);
                  iVar24 = iVar24 + -0x20;
                  *puVar22 = auVar50._0_8_;
                  puVar22[1] = auVar50._8_8_;
                  local_94 = local_94 + 2;
                  *(longlong *)(pauVar30[2] + iVar21) = auVar36._0_8_;
                  *(longlong *)(pauVar30[2] + iVar21 + 8) = auVar36._8_8_;
                  *(longlong *)(pauVar20[-2] + iVar18) = auVar48._0_8_;
                  *(longlong *)((int)(pauVar20[-2] + iVar18) + 8) = auVar48._8_8_;
                  iVar21 = iVar21 + 0x20;
                  puVar32 = puVar32 + 2;
                  iVar16 = iVar16 + -0x20;
                  iVar18 = iVar18 + -0x20;
                } while (local_94 <= iVar13);
              }
              auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
              auVar2._0_8_ = 0x3f0000003f000000;
              auVar36 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
              pauVar17 = pauVar17 + iVar13;
              local_154 = local_154 + iVar13;
              pauVar19 = pauVar19 + iVar13;
              param_2 = param_2 + iVar13;
              local_158 = local_158 + iVar13;
              local_15c = local_15c + iVar13 * 5;
              pauVar30 = pauVar30 + iVar13 * 5;
              pauVar20 = pauVar20 + iVar13 * 5;
              auVar48._8_8_ = 0x3f5db3d73f5db3d7;
              auVar48._0_8_ = 0x3f5db3d73f5db3d7;
              bVar34 = iVar26 != local_198;
              iVar26 = iVar26 + 1;
            } while (bVar34);
          }
        }
      }
      pauVar20 = param_4;
      param_2 = param_3;
      if (pauVar27 == param_4) {
        pauVar20 = param_3;
        param_2 = pauVar27;
      }
      bVar34 = iVar14 != iVar25;
      iVar14 = iVar14 + 1;
      pauVar27 = pauVar20;
    } while (bVar34);
  }
  return param_2;
}


// ==== 0055e420  FUN_0055e420  size=832

void FUN_0055e420(int param_1,float *param_2,float *param_3,undefined1 (*param_4) [16])

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar13;
  undefined1 auVar12 [16];
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  auVar10 = *(undefined1 (*) [16])(param_2 + 0x14);
  auVar12 = *(undefined1 (*) [16])(param_2 + 0x18);
  auVar17 = VectorZip(auVar10,4);
  VectorZip(*(undefined1 (*) [16])(param_2 + 0xc),4);
  auVar19 = VectorZip(auVar12,4);
  VectorZip(*(undefined1 (*) [16])(param_2 + 0x10),4);
  auVar20 = VectorZip(auVar10,4);
  FloatVectorMult(auVar10,param_4[4],2,0x20);
  auVar23 = VectorZip(auVar12,4);
  auVar9 = FloatVectorMultiplySubtract(auVar12,param_4[5],2,0x10);
  auVar16 = VectorZip(auVar19,4);
  auVar22 = VectorZip(auVar17,4);
  FloatVectorMult(auVar17,*param_4,2,0x20);
  FloatVectorMult(auVar17,param_4[1],2,0x20);
  FloatVectorMult(auVar20,param_4[3],2,0x20);
  auVar17 = FloatVectorMultiplySubtract(param_4[1],auVar19,2,0x10);
  auVar18 = FloatVectorMultiplyAccumulate(auVar19,*param_4,2,0x10);
  auVar19 = FloatVectorMultiplyAccumulate(auVar23,param_4[2],2,0x10);
  FloatVectorMult(auVar20,param_4[2],2,0x20);
  FloatVectorMult(auVar10,param_4[5],2,0x20);
  auVar10 = FloatVectorSub(auVar9,auVar17,2,0x20);
  auVar20 = FloatVectorMultiplySubtract(auVar23,param_4[3],2,0x10);
  auVar23 = FloatVectorMultiplyAccumulate(auVar12,param_4[4],2,0x10);
  auVar24 = FloatVectorAdd(auVar16,auVar19,2);
  auVar12 = FloatVectorSub(auVar16,auVar19,2,0x20);
  auVar21 = FloatVectorSub(auVar22,auVar20,2,0x20);
  auVar19 = FloatVectorAdd(auVar22,auVar20,2);
  auVar20 = FloatVectorSub(auVar23,auVar18,2,0x20);
  auVar16 = FloatVectorAdd(auVar18,auVar23,2);
  auVar17 = FloatVectorAdd(auVar17,auVar9,2);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = param_2[param_1 * 8 + -4];
  fVar11 = param_2[param_1 * 8 + -3];
  fVar6 = param_2[param_1 * 8 + -2];
  fVar14 = param_2[param_1 * 8 + -1];
  auVar9 = FloatVectorSub(auVar21,auVar20,2,0x20);
  auVar23 = FloatVectorAdd(auVar21,auVar20,2);
  auVar20 = FloatVectorSub(auVar19,auVar17,2,0x20);
  auVar17 = FloatVectorAdd(auVar19,auVar17,2);
  auVar19 = FloatVectorSub(auVar16,auVar24,2,0x20);
  auVar16 = FloatVectorAdd(auVar24,auVar16,2);
  auVar18 = FloatVectorAdd(auVar12,auVar10,2);
  auVar10 = FloatVectorSub(auVar10,auVar12,2,0x20);
  *(longlong *)(param_3 + 8) = auVar23._0_8_;
  *(longlong *)(param_3 + 10) = auVar23._8_8_;
  *(longlong *)(param_3 + 0xc) = auVar10._0_8_;
  *(longlong *)(param_3 + 0xe) = auVar10._8_8_;
  *(longlong *)(param_3 + 0x10) = auVar9._0_8_;
  *(longlong *)(param_3 + 0x12) = auVar9._8_8_;
  fVar15 = fVar2 + fVar4;
  fVar13 = (fVar11 + fVar14) * 0.70710677;
  *(longlong *)(param_3 + 0x14) = auVar18._0_8_;
  *(longlong *)(param_3 + 0x16) = auVar18._8_8_;
  *(longlong *)(param_3 + 0x18) = auVar20._0_8_;
  *(longlong *)(param_3 + 0x1a) = auVar20._8_8_;
  *(longlong *)(param_3 + 0x1c) = auVar19._0_8_;
  *(longlong *)(param_3 + 0x1e) = auVar19._8_8_;
  fVar14 = (fVar11 - fVar14) * 0.70710677;
  *(longlong *)param_3 = auVar17._0_8_;
  *(longlong *)(param_3 + 2) = auVar17._8_8_;
  fVar11 = fVar1 + fVar3;
  *(longlong *)(param_3 + 4) = auVar16._0_8_;
  *(longlong *)(param_3 + 6) = auVar16._8_8_;
  param_3[0x10] = fVar1 - fVar3;
  param_3[0x14] = fVar4 - fVar2;
  param_3[0x1c] = fVar6 - fVar13;
  *param_3 = fVar11 + fVar15;
  param_3[4] = fVar11 - fVar15;
  param_3[0xc] = -fVar6 - fVar13;
  param_3[0x18] = fVar5 - fVar14;
  param_3[8] = fVar5 + fVar14;
  if (7 < param_1) {
    iVar7 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1e)) >> 2;
    if (iVar7 < 3) {
      iVar7 = 2;
    }
    iVar7 = iVar7 + -1;
    iVar8 = 0;
    do {
      iVar7 = iVar7 + -1;
      auVar10 = *(undefined1 (*) [16])((int)param_2 + iVar8 + 0xd0);
      auVar12 = *(undefined1 (*) [16])((int)param_2 + iVar8 + 0xe0);
      auVar19 = VectorZip(auVar10,4);
      VectorZip(*(undefined1 (*) [16])((int)param_2 + iVar8 + 0xb0),4);
      auVar20 = VectorZip(auVar12,4);
      VectorZip(*(undefined1 (*) [16])((int)param_2 + iVar8 + 0xc0),4);
      auVar18 = VectorZip(auVar10,4);
      FloatVectorMult(auVar10,param_4[0xb],2,0x20);
      auVar21 = VectorZip(auVar12,4);
      auVar9 = FloatVectorMultiplyAccumulate(auVar12,param_4[10],2,0x10);
      auVar23 = VectorZip(auVar20,4);
      FloatVectorMult(auVar10,param_4[10],2,0x20);
      auVar17 = VectorZip(auVar19,4);
      auVar10 = param_4[6];
      FloatVectorMult(auVar19,param_4[7],2,0x20);
      FloatVectorMult(auVar18,param_4[8],2,0x20);
      FloatVectorMult(auVar19,auVar10,2,0x20);
      auVar10 = FloatVectorMultiplyAccumulate(auVar20,auVar10,2,0x10);
      auVar19 = FloatVectorMultiplySubtract(auVar21,param_4[9],2,0x10);
      auVar16 = FloatVectorMultiplySubtract(param_4[7],auVar20,2,0x10);
      FloatVectorMult(auVar18,param_4[9],2,0x20);
      auVar20 = FloatVectorMultiplySubtract(auVar12,param_4[0xb],2,0x10);
      auVar12 = FloatVectorMultiplyAccumulate(auVar21,param_4[8],2,0x10);
      auVar22 = FloatVectorSub(auVar9,auVar10,2,0x20);
      auVar18 = FloatVectorSub(auVar20,auVar16,2,0x20);
      auVar16 = FloatVectorAdd(auVar16,auVar20,2);
      auVar24 = FloatVectorAdd(auVar23,auVar12,2);
      auVar20 = FloatVectorSub(auVar23,auVar12,2,0x20);
      auVar21 = FloatVectorAdd(auVar10,auVar9,2);
      auVar23 = FloatVectorAdd(auVar17,auVar19,2);
      auVar25 = FloatVectorSub(auVar17,auVar19,2,0x20);
      auVar10 = FloatVectorSub(auVar21,auVar24,2,0x20);
      auVar12 = FloatVectorAdd(auVar20,auVar18,2);
      auVar9 = FloatVectorSub(auVar18,auVar20,2,0x20);
      auVar17 = FloatVectorAdd(auVar24,auVar21,2);
      *(longlong *)((int)param_3 + iVar8 + 0xf0) = auVar10._0_8_;
      *(longlong *)((int)param_3 + iVar8 + 0xf8) = auVar10._8_8_;
      auVar20 = FloatVectorAdd(auVar23,auVar16,2);
      auVar10 = FloatVectorSub(auVar23,auVar16,2,0x20);
      auVar19 = FloatVectorAdd(auVar25,auVar22,2);
      auVar16 = FloatVectorSub(auVar25,auVar22,2,0x20);
      *(longlong *)((int)param_3 + iVar8 + 0xe0) = auVar10._0_8_;
      *(longlong *)((int)param_3 + iVar8 + 0xe8) = auVar10._8_8_;
      *(longlong *)((int)param_3 + iVar8 + 0xd0) = auVar12._0_8_;
      *(longlong *)((int)param_3 + iVar8 + 0xd8) = auVar12._8_8_;
      *(longlong *)((int)param_3 + iVar8 + 0xc0) = auVar16._0_8_;
      *(longlong *)((int)param_3 + iVar8 + 200) = auVar16._8_8_;
      *(longlong *)((int)param_3 + iVar8 + 0xb0) = auVar9._0_8_;
      *(longlong *)((int)param_3 + iVar8 + 0xb8) = auVar9._8_8_;
      *(longlong *)((int)param_3 + iVar8 + 0xa0) = auVar19._0_8_;
      *(longlong *)((int)param_3 + iVar8 + 0xa8) = auVar19._8_8_;
      *(longlong *)((int)param_3 + iVar8 + 0x90) = auVar17._0_8_;
      *(longlong *)((int)param_3 + iVar8 + 0x98) = auVar17._8_8_;
      *(longlong *)((int)param_3 + iVar8 + 0x80) = auVar20._0_8_;
      *(longlong *)((int)param_3 + iVar8 + 0x88) = auVar20._8_8_;
      iVar8 = iVar8 + 0x80;
      param_4 = param_4 + 6;
    } while (iVar7 != 0);
  }
  return;
}


// ==== 0055e764  FUN_0055e764  size=1160

void FUN_0055e764(int param_1,undefined1 (*param_2) [16],float *param_3,undefined1 (*param_4) [16])

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  longlong lVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  
  pfVar16 = param_3 + 0x14;
  pfVar14 = param_3 + 0x10;
  pfVar15 = param_3 + 0xc;
  auVar20 = FloatVectorSub(*param_2,param_2[6],2,0x20);
  auVar42 = FloatVectorSub(param_2[2],param_2[4],2,0x20);
  auVar39 = param_2[1];
  auVar37 = FloatVectorAdd(auVar39,param_2[7],2);
  auVar24 = FloatVectorAdd(param_2[3],param_2[5],2);
  auVar41 = param_4[5];
  auVar34 = FloatVectorAdd(auVar42,auVar37,2);
  auVar23 = FloatVectorSub(param_2[3],param_2[5],2,0x20);
  auVar40 = FloatVectorAdd(auVar24,auVar20,2);
  FloatVectorMult(auVar34,auVar41,2,0x20);
  auVar25 = FloatVectorSub(auVar20,auVar24,2,0x20);
  auVar20 = param_4[4];
  auVar43 = FloatVectorMultiplyAccumulate(auVar40,auVar20,2,0x10);
  auVar24 = *param_4;
  auVar35 = FloatVectorSub(auVar37,auVar42,2,0x20);
  FloatVectorMult(auVar25,auVar24,2,0x20);
  auVar37 = param_4[1];
  FloatVectorMultiplyAccumulate(auVar37,auVar35,2,0x10);
  VectorTranspose(auVar43,4);
  auVar38 = FloatVectorAdd(param_2[2],param_2[4],2);
  auVar44 = FloatVectorSub(auVar39,param_2[7],2,0x20);
  auVar36 = FloatVectorAdd(*param_2,param_2[6],2);
  auVar39 = param_4[3];
  auVar42 = param_4[2];
  pfVar12 = param_3 + 4;
  auVar22 = FloatVectorAdd(auVar23,auVar44,2);
  auVar19 = FloatVectorSub(auVar36,auVar38,2,0x20);
  FloatVectorAdd(auVar38,auVar36,2);
  FloatVectorMult(auVar22,auVar39,2,0x20);
  auVar36 = FloatVectorMultiplyAccumulate(auVar19,auVar42,2,0x10);
  VectorTranspose(auVar36,4);
  fVar26 = *(float *)param_2[1];
  pfVar13 = param_3 + 0x18;
  fVar27 = *(float *)*param_2;
  fVar28 = *(float *)param_2[2];
  fVar29 = *(float *)param_2[3];
  fVar30 = *(float *)param_2[4];
  fVar31 = *(float *)param_2[7];
  fVar32 = *(float *)param_2[6];
  fVar33 = *(float *)param_2[5];
  pfVar1 = (float *)0x3c0;
  pfVar3 = (float *)0x3c8;
  lVar17 = 2;
  while( true ) {
    *pfVar12 = *pfVar1;
    pfVar12[1] = *pfVar3;
    pfVar12 = pfVar12 + 2;
    lVar17 = lVar17 + -1;
    if (lVar17 == 0) break;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  pfVar12 = param_3 + 8;
  FloatVectorMult(auVar34,auVar20,2,0x20);
  auVar41 = FloatVectorMultiplySubtract(auVar40,auVar41,2,0x10);
  FloatVectorMult(auVar35,auVar24,2,0x20);
  FloatVectorMultiplySubtract(auVar25,auVar37,2,0x10);
  VectorTranspose(auVar41,4);
  VectorZip(auVar41,4);
  FloatVectorMult(auVar22,auVar42,2,0x20);
  VectorZip(auVar43,4);
  FloatVectorSub(auVar44,auVar23,2,0x20);
  auVar39 = FloatVectorMultiplySubtract(auVar19,auVar39,2,0x10);
  VectorTranspose(auVar39,4);
  VectorZip(auVar39,4);
  VectorZip(auVar36,4);
  pfVar1 = (float *)0x3d0;
  pfVar3 = (float *)0x3d8;
  lVar17 = 2;
  while( true ) {
    *pfVar12 = *pfVar1;
    pfVar12[1] = *pfVar3;
    pfVar12 = pfVar12 + 2;
    lVar17 = lVar17 + -1;
    if (lVar17 == 0) break;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  pfVar1 = (float *)0x380;
  pfVar3 = (float *)0x388;
  lVar17 = 2;
  while( true ) {
    *pfVar13 = *pfVar1;
    pfVar13[1] = *pfVar3;
    pfVar13 = pfVar13 + 2;
    lVar17 = lVar17 + -1;
    if (lVar17 == 0) break;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  pfVar1 = (float *)0x3a0;
  pfVar3 = (float *)&DAT_000003a8;
  lVar17 = 2;
  while( true ) {
    *pfVar14 = *pfVar1;
    pfVar14[1] = *pfVar3;
    pfVar14 = pfVar14 + 2;
    lVar17 = lVar17 + -1;
    if (lVar17 == 0) break;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  pfVar1 = (float *)0x390;
  pfVar3 = (float *)&DAT_00000398;
  lVar17 = 2;
  while( true ) {
    *pfVar15 = *pfVar1;
    pfVar15[1] = *pfVar3;
    pfVar15 = pfVar15 + 2;
    lVar17 = lVar17 + -1;
    if (lVar17 == 0) break;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  pfVar1 = (float *)0x3b0;
  pfVar3 = (float *)0x3b8;
  lVar17 = 2;
  while( true ) {
    *pfVar16 = *pfVar1;
    pfVar16[1] = *pfVar3;
    pfVar16 = pfVar16 + 2;
    lVar17 = lVar17 + -1;
    if (lVar17 == 0) break;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  if (7 < param_1) {
    iVar7 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1e)) >> 2;
    if (iVar7 < 3) {
      iVar7 = 2;
    }
    iVar7 = iVar7 + -1;
    iVar11 = 0;
    do {
      iVar7 = iVar7 + -1;
      auVar24 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[9] + iVar11),
                               *(undefined1 (*) [16])(param_2[0xf] + iVar11),2);
      auVar41 = FloatVectorSub(*(undefined1 (*) [16])(param_2[8] + iVar11),
                               *(undefined1 (*) [16])(param_2[0xe] + iVar11),2,0x20);
      auVar39 = FloatVectorSub(*(undefined1 (*) [16])(param_2[10] + iVar11),
                               *(undefined1 (*) [16])(param_2[0xc] + iVar11),2,0x20);
      auVar20 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[0xb] + iVar11),
                               *(undefined1 (*) [16])(param_2[0xd] + iVar11),2);
      auVar25 = FloatVectorAdd(auVar39,auVar24,2);
      auVar23 = FloatVectorSub(auVar24,auVar39,2,0x20);
      auVar19 = FloatVectorAdd(auVar20,auVar41,2);
      auVar37 = FloatVectorSub(auVar41,auVar20,2,0x20);
      auVar41 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[10] + iVar11),
                               *(undefined1 (*) [16])(param_2[0xc] + iVar11),2);
      FloatVectorMult(auVar25,param_4[10],2,0x20);
      auVar34 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[8] + iVar11),
                               *(undefined1 (*) [16])(param_2[0xe] + iVar11),2);
      auVar20 = FloatVectorMultiplySubtract(auVar19,param_4[0xb],2,0x10);
      auVar35 = FloatVectorSub(auVar34,auVar41,2,0x20);
      auVar39 = param_4[6];
      FloatVectorMult(auVar23,auVar39,2,0x20);
      FloatVectorMultiplySubtract(auVar37,param_4[7],2,0x10);
      auVar22 = FloatVectorSub(*(undefined1 (*) [16])(param_2[9] + iVar11),
                               *(undefined1 (*) [16])(param_2[0xf] + iVar11),2,0x20);
      auVar42 = FloatVectorSub(*(undefined1 (*) [16])(param_2[0xb] + iVar11),
                               *(undefined1 (*) [16])(param_2[0xd] + iVar11),2,0x20);
      FloatVectorMult(auVar25,param_4[0xb],2,0x20);
      auVar24 = FloatVectorAdd(auVar42,auVar22,2);
      auVar19 = FloatVectorMultiplyAccumulate(auVar19,param_4[10],2,0x10);
      FloatVectorMult(auVar24,param_4[9],2,0x20);
      FloatVectorMult(auVar37,auVar39,2,0x20);
      puVar5 = (undefined4 *)((int)param_3 + iVar11 + 0x70);
      puVar9 = (undefined4 *)((int)param_3 + iVar11 + 0xe0);
      auVar39 = FloatVectorMultiplyAccumulate(auVar35,param_4[8],2,0x10);
      puVar10 = (undefined4 *)((int)param_3 + iVar11 + 0xd0);
      puVar6 = (undefined4 *)((int)param_3 + iVar11 + 0xc0);
      puVar8 = (undefined4 *)((int)param_3 + iVar11 + 0xb0);
      FloatVectorMultiplyAccumulate(param_4[7],auVar23,2,0x10);
      FloatVectorAdd(auVar41,auVar34,2);
      FloatVectorMult(auVar24,param_4[8],2,0x20);
      auVar41 = FloatVectorMultiplySubtract(auVar35,param_4[9],2,0x10);
      VectorZip(auVar19,4);
      FloatVectorSub(auVar22,auVar42,2,0x20);
      VectorZip(auVar39,4);
      VectorZip(auVar20,4);
      VectorZip(auVar41,4);
      puVar2 = (undefined4 *)0x380;
      puVar4 = (undefined4 *)0x388;
      lVar17 = 2;
      while( true ) {
        *puVar5 = *puVar2;
        puVar5[1] = *puVar4;
        puVar5 = puVar5 + 2;
        lVar17 = lVar17 + -1;
        if (lVar17 == 0) break;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar5 = (undefined4 *)((int)param_3 + iVar11 + 0x80);
      puVar2 = (undefined4 *)0x3d0;
      puVar4 = (undefined4 *)0x3d8;
      lVar17 = 2;
      while( true ) {
        *puVar10 = *puVar2;
        puVar10[1] = *puVar4;
        puVar10 = puVar10 + 2;
        lVar17 = lVar17 + -1;
        if (lVar17 == 0) break;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar2 = (undefined4 *)0x380;
      puVar4 = (undefined4 *)0x388;
      lVar17 = 2;
      while( true ) {
        *puVar5 = *puVar2;
        puVar5[1] = *puVar4;
        puVar5 = puVar5 + 2;
        lVar17 = lVar17 + -1;
        if (lVar17 == 0) break;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar10 = (undefined4 *)((int)param_3 + iVar11 + 0xa0);
      puVar5 = (undefined4 *)((int)param_3 + iVar11 + 0x90);
      puVar2 = (undefined4 *)0x390;
      puVar4 = (undefined4 *)&DAT_00000398;
      lVar17 = 2;
      while( true ) {
        *puVar10 = *puVar2;
        puVar10[1] = *puVar4;
        puVar10 = puVar10 + 2;
        lVar17 = lVar17 + -1;
        if (lVar17 == 0) break;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar2 = (undefined4 *)0x3a0;
      puVar4 = (undefined4 *)&DAT_000003a8;
      lVar17 = 2;
      while( true ) {
        *puVar8 = *puVar2;
        puVar8[1] = *puVar4;
        puVar8 = puVar8 + 2;
        lVar17 = lVar17 + -1;
        if (lVar17 == 0) break;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar2 = (undefined4 *)0x3b0;
      puVar4 = (undefined4 *)0x3b8;
      lVar17 = 2;
      while( true ) {
        *puVar5 = *puVar2;
        puVar5[1] = *puVar4;
        puVar5 = puVar5 + 2;
        lVar17 = lVar17 + -1;
        if (lVar17 == 0) break;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar2 = (undefined4 *)0x3c0;
      puVar4 = (undefined4 *)0x3c8;
      lVar17 = 2;
      while( true ) {
        *puVar6 = *puVar2;
        puVar6[1] = *puVar4;
        puVar6 = puVar6 + 2;
        lVar17 = lVar17 + -1;
        if (lVar17 == 0) break;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar2 = (undefined4 *)0x380;
      puVar4 = (undefined4 *)0x388;
      lVar17 = 2;
      while( true ) {
        *puVar9 = *puVar2;
        puVar9[1] = *puVar4;
        puVar9 = puVar9 + 2;
        lVar17 = lVar17 + -1;
        if (lVar17 == 0) break;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar11 = iVar11 + 0x80;
      param_4 = param_4 + 6;
    } while (iVar7 != 0);
  }
  fVar21 = fVar31 - fVar29;
  fVar18 = fVar27 - fVar26;
  fVar27 = fVar27 + fVar26;
  fVar33 = fVar33 + fVar33;
  fVar30 = fVar30 + fVar30;
  fVar26 = (fVar29 + fVar31) * 1.4142135;
  fVar29 = fVar28 + fVar32;
  fVar28 = fVar28 - fVar32;
  param_3[3] = fVar18 + fVar33;
  param_3[1] = fVar18 - fVar33;
  param_3[2] = fVar27 - fVar30;
  *param_3 = fVar27 + fVar30;
  param_3[param_1 * 8 + -2] = fVar21 + fVar21;
  param_3[param_1 * 8 + -4] = fVar29 + fVar29;
  param_3[param_1 * 8 + -1] = fVar28 * -1.4142135 - fVar26;
  param_3[param_1 * 8 + -3] = fVar28 * 1.4142135 - fVar26;
  return;
}


// ==== 0055ec00  FUN_0055ec00  size=1958

undefined1 (*) [16]
FUN_0055ec00(undefined4 param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
            undefined1 (*param_4) [16],int param_5,int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 (*pauVar22) [16];
  undefined4 *puVar23;
  undefined1 (*pauVar24) [16];
  int iVar25;
  int iVar26;
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  undefined1 (*pauVar30) [16];
  undefined1 (*pauVar31) [16];
  undefined4 *puVar32;
  int iVar33;
  int iVar34;
  undefined1 (*pauVar35) [16];
  int iVar36;
  undefined4 *puVar37;
  undefined1 (*pauVar38) [16];
  bool bVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  int local_1cc;
  undefined1 (*local_80) [16];
  
  iVar18 = *(int *)(param_6 + 4);
  if (0 < iVar18) {
    pauVar31 = param_4;
    if (param_2 == param_4) {
      pauVar31 = param_3;
    }
    iVar19 = param_5 + 4;
    local_1cc = 0;
    auVar51._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar51._0_8_ = 0x3f0000003f000000;
    auVar51 = *(undefined1 (*) [16])(auVar51 << 0x40 | auVar51);
    iVar20 = 1;
    iVar33 = 1;
    do {
      iVar26 = *(int *)(param_6 + (iVar33 + 1) * 4);
      iVar13 = FUN_00579970(param_1);
      switch(iVar26) {
      case 2:
        FUN_0055feb0(iVar13,iVar20,param_2,pauVar31,param_5 + local_1cc * 4);
        break;
      case 3:
        if (0 < iVar20) {
          auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
          auVar1._0_8_ = 0xbf000000bf000000;
          iVar14 = iVar20 * iVar13;
          auVar10._8_8_ = 0x3fddb3d73fddb3d7;
          auVar10._0_8_ = 0x3fddb3d73fddb3d7;
          iVar15 = iVar20;
          pauVar16 = pauVar31;
          pauVar22 = param_2;
          do {
            pauVar24 = pauVar22 + iVar13 * 2;
            auVar53 = *pauVar22;
            pauVar22 = pauVar22 + iVar13 * 3;
            iVar15 = iVar15 + -1;
            auVar48 = FloatVectorMult(*pauVar24,auVar10,2,0x20);
            auVar44 = pauVar24[-1];
            pauVar27 = pauVar16 + iVar14;
            auVar44 = FloatVectorAdd(auVar44,auVar44,2);
            pauVar24 = pauVar16 + iVar14 * 2;
            auVar43 = FloatVectorMultiplyAccumulate
                                (auVar44,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x10);
            auVar53 = FloatVectorAdd(auVar53,auVar44,2);
            *(longlong *)*pauVar16 = auVar53._0_8_;
            *(longlong *)(*pauVar16 + 8) = auVar53._8_8_;
            pauVar16 = pauVar16 + iVar13;
            auVar44 = FloatVectorSub(auVar43,auVar48,2,0x20);
            auVar53 = FloatVectorAdd(auVar43,auVar48,2);
            *(longlong *)*pauVar27 = auVar44._0_8_;
            *(longlong *)(*pauVar27 + 8) = auVar44._8_8_;
            *(longlong *)*pauVar24 = auVar53._0_8_;
            *(longlong *)(*pauVar24 + 8) = auVar53._8_8_;
          } while (iVar15 != 0);
          if (iVar13 != 1) {
            pauVar27 = param_2 + iVar13 * 2;
            iVar15 = 0;
            local_80 = pauVar27 + -3;
            pauVar22 = pauVar31 + iVar14;
            pauVar24 = pauVar31 + iVar14 * 2;
            pauVar16 = pauVar31;
            do {
              if (2 < iVar13) {
                iVar21 = 2;
                iVar14 = 0;
                puVar23 = (undefined4 *)(iVar19 + local_1cc * 4);
                pauVar28 = local_80;
                puVar37 = (undefined4 *)(iVar19 + (local_1cc + iVar13) * 4);
                do {
                  pauVar35 = pauVar28 + 1;
                  auVar53 = *pauVar28;
                  pauVar28 = pauVar28 + -2;
                  iVar21 = iVar21 + 2;
                  auVar47 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar27[1] + iVar14),auVar53,2);
                  auVar48 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar27[2] + iVar14),*pauVar35,2)
                  ;
                  auVar44 = FloatVectorSub(*(undefined1 (*) [16])(pauVar27[2] + iVar14),*pauVar35,2,
                                           0x20);
                  auVar55 = FloatVectorMultiplySubtract(auVar47,auVar51,2,0x10);
                  auVar53 = FloatVectorSub(*(undefined1 (*) [16])(pauVar27[1] + iVar14),auVar53,2,
                                           0x20);
                  puVar32 = puVar23 + -1;
                  uVar3 = CONCAT44(*puVar23,*puVar23);
                  auVar42._8_8_ = uVar3;
                  auVar42._0_8_ = uVar3;
                  puVar23 = puVar23 + 2;
                  auVar8._8_8_ = 0x3f5db3d73f5db3d7;
                  auVar8._0_8_ = 0x3f5db3d73f5db3d7;
                  auVar52 = FloatVectorMult(auVar48,auVar8,2,0x20);
                  uVar3 = CONCAT44(*puVar32,*puVar32);
                  auVar40._8_8_ = uVar3;
                  auVar40._0_8_ = uVar3;
                  auVar58 = FloatVectorMultiplySubtract(auVar44,auVar51,2,0x10);
                  auVar9._8_8_ = 0x3f5db3d73f5db3d7;
                  auVar9._0_8_ = 0x3f5db3d73f5db3d7;
                  auVar48 = FloatVectorMult(auVar53,auVar9,2,0x20);
                  auVar43 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[2] + iVar14),auVar44,2);
                  auVar53 = FloatVectorSub(auVar55,auVar52,2,0x20);
                  auVar47 = FloatVectorAdd(*(undefined1 (*) [16])(param_2[1] + iVar14),auVar47,2);
                  auVar52 = FloatVectorAdd(auVar55,auVar52,2);
                  uVar3 = CONCAT44(puVar37[-1],puVar37[-1]);
                  auVar61._8_8_ = uVar3;
                  auVar61._0_8_ = uVar3;
                  auVar44 = FloatVectorAdd(auVar48,auVar58,2);
                  uVar3 = CONCAT44(*puVar37,*puVar37);
                  auVar63._8_8_ = uVar3;
                  auVar63._0_8_ = uVar3;
                  puVar37 = puVar37 + 2;
                  FloatVectorMult(auVar53,auVar42,2,0x20);
                  FloatVectorMult(auVar53,auVar40,2,0x20);
                  auVar48 = FloatVectorSub(auVar58,auVar48,2,0x20);
                  *(longlong *)(pauVar16[1] + iVar14) = auVar47._0_8_;
                  *(longlong *)(pauVar16[1] + iVar14 + 8) = auVar47._8_8_;
                  FloatVectorMult(auVar52,auVar63,2,0x20);
                  *(longlong *)(pauVar16[2] + iVar14) = auVar43._0_8_;
                  *(longlong *)(pauVar16[2] + iVar14 + 8) = auVar43._8_8_;
                  auVar43 = FloatVectorMultiplyAccumulate(auVar44,auVar40,2,0x10);
                  auVar53 = FloatVectorMultiplySubtract(auVar44,auVar42,2,0x10);
                  auVar44 = FloatVectorMultiplyAccumulate(auVar48,auVar61,2,0x10);
                  FloatVectorMult(auVar52,auVar61,2,0x20);
                  *(longlong *)(pauVar22[2] + iVar14) = auVar43._0_8_;
                  *(longlong *)(pauVar22[2] + iVar14 + 8) = auVar43._8_8_;
                  auVar48 = FloatVectorMultiplySubtract(auVar48,auVar63,2,0x10);
                  *(longlong *)(pauVar22[1] + iVar14) = auVar53._0_8_;
                  *(longlong *)(pauVar22[1] + iVar14 + 8) = auVar53._8_8_;
                  *(longlong *)(pauVar24[2] + iVar14) = auVar44._0_8_;
                  *(longlong *)(pauVar24[2] + iVar14 + 8) = auVar44._8_8_;
                  *(longlong *)(pauVar24[1] + iVar14) = auVar48._0_8_;
                  *(longlong *)(pauVar24[1] + iVar14 + 8) = auVar48._8_8_;
                  iVar14 = iVar14 + 0x20;
                } while (iVar21 < iVar13);
              }
              pauVar27 = pauVar27 + iVar13 * 3;
              local_80 = local_80 + iVar13 * 3;
              param_2 = param_2 + iVar13 * 3;
              pauVar16 = pauVar16 + iVar13;
              iVar15 = iVar15 + 1;
              pauVar22 = pauVar22 + iVar13;
              pauVar24 = pauVar24 + iVar13;
            } while (iVar15 != iVar20);
          }
        }
        break;
      case 4:
        FUN_0055fb00(iVar13,iVar20,param_2,pauVar31,param_5 + local_1cc * 4,
                     param_5 + (local_1cc + iVar13) * 4,param_5 + (local_1cc + iVar13 + iVar13) * 4)
        ;
        break;
      case 5:
        if (0 < iVar20) {
          iVar14 = iVar20 * iVar13;
          iVar15 = iVar20;
          pauVar16 = pauVar31;
          pauVar22 = param_2;
          do {
            auVar53 = pauVar22[iVar13 * 2];
            auVar43 = FloatVectorAdd(auVar53,auVar53,2);
            iVar15 = iVar15 + -1;
            auVar53 = (pauVar22 + iVar13 * 2)[-1];
            auVar52 = FloatVectorAdd(auVar53,auVar53,2);
            auVar53 = pauVar22[iVar13 * 4];
            auVar47 = FloatVectorAdd(auVar53,auVar53,2);
            auVar53 = (pauVar22 + iVar13 * 4)[-1];
            auVar55 = FloatVectorAdd(auVar53,auVar53,2);
            auVar58._8_8_ = 0x3e9e377a3e9e377a;
            auVar58._0_8_ = 0x3e9e377a3e9e377a;
            FloatVectorMult(auVar52,auVar58,2,0x20);
            auVar53._8_8_ = 0x3f4f1bbd3f4f1bbd;
            auVar53._0_8_ = 0x3f4f1bbd3f4f1bbd;
            FloatVectorMult(auVar55,auVar58,2,0x20);
            auVar44._8_8_ = 0x3f7378713f737871;
            auVar44._0_8_ = 0x3f7378713f737871;
            auVar58 = FloatVectorMultiplySubtract(auVar55,auVar53,2,0x10);
            auVar48._8_8_ = 0x3f1679183f167918;
            auVar48._0_8_ = 0x3f1679183f167918;
            FloatVectorMult(auVar43,auVar44,2,0x20);
            auVar62 = FloatVectorMultiplySubtract(auVar52,auVar53,2,0x10);
            FloatVectorMult(auVar43,auVar48,2,0x20);
            auVar64 = FloatVectorMultiplyAccumulate(auVar47,auVar48,2,0x10);
            auVar43 = FloatVectorAdd(auVar52,auVar55,2);
            auVar53 = *pauVar22;
            pauVar22 = pauVar22 + iVar13 * 5;
            auVar44 = FloatVectorMultiplySubtract(auVar47,auVar44,2,0x10);
            auVar48 = FloatVectorAdd(auVar53,auVar58,2);
            auVar52 = FloatVectorAdd(auVar53,auVar62,2);
            auVar53 = FloatVectorAdd(auVar53,auVar43,2);
            auVar47 = FloatVectorSub(auVar48,auVar64,2,0x20);
            *(longlong *)*pauVar16 = auVar53._0_8_;
            *(longlong *)(*pauVar16 + 8) = auVar53._8_8_;
            auVar43 = FloatVectorSub(auVar52,auVar44,2,0x20);
            auVar53 = FloatVectorAdd(auVar44,auVar52,2);
            auVar44 = FloatVectorAdd(auVar64,auVar48,2);
            *(longlong *)pauVar16[iVar14] = auVar47._0_8_;
            *(longlong *)(pauVar16[iVar14] + 8) = auVar47._8_8_;
            *(longlong *)pauVar16[iVar14 * 2] = auVar43._0_8_;
            *(longlong *)(pauVar16[iVar14 * 2] + 8) = auVar43._8_8_;
            *(longlong *)pauVar16[iVar14 * 3] = auVar53._0_8_;
            *(longlong *)(pauVar16[iVar14 * 3] + 8) = auVar53._8_8_;
            *(longlong *)pauVar16[iVar14 * 4] = auVar44._0_8_;
            *(longlong *)(pauVar16[iVar14 * 4] + 8) = auVar44._8_8_;
            pauVar16 = pauVar16 + iVar13;
          } while (iVar15 != 0);
          if (iVar13 != 1) {
            pauVar38 = param_2 + iVar13 * 2;
            pauVar27 = param_2 + iVar13 * 4;
            pauVar24 = pauVar31 + iVar14 * 3;
            pauVar28 = pauVar31 + iVar14;
            pauVar35 = pauVar31 + iVar14 * 2;
            pauVar22 = pauVar31 + iVar14 * 4;
            pauVar16 = pauVar31;
            iVar15 = 1;
            do {
              if (2 < iVar13) {
                iVar36 = 3;
                iVar17 = 0;
                iVar25 = iVar13 * 0x40 + -0x30;
                iVar34 = iVar13 * 0x20 + -0x30;
                puVar23 = (undefined4 *)(iVar19 + local_1cc * 4);
                iVar14 = iVar13 * 0x40;
                iVar21 = iVar13 * 0x20;
                do {
                  pauVar29 = (undefined1 (*) [16])(*param_2 + iVar34);
                  pauVar30 = (undefined1 (*) [16])(*param_2 + iVar25);
                  iVar34 = iVar34 + -0x20;
                  iVar25 = iVar25 + -0x20;
                  auVar51 = *(undefined1 (*) [16])(param_2[1] + iVar17);
                  auVar56 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar38[1] + iVar17),*pauVar29,2)
                  ;
                  auVar49 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar27[1] + iVar17),*pauVar30,2)
                  ;
                  auVar53 = *(undefined1 (*) [16])(pauVar27[2] + iVar17);
                  auVar59 = FloatVectorSub(*(undefined1 (*) [16])(pauVar27[1] + iVar17),*pauVar30,2,
                                           0x20);
                  iVar36 = iVar36 + 2;
                  auVar47 = *(undefined1 (*) [16])(pauVar38[2] + iVar17);
                  auVar43 = *(undefined1 (*) [16])(pauVar38[2] + iVar17);
                  auVar44 = *(undefined1 (*) [16])(param_2[2] + iVar17);
                  auVar48 = FloatVectorAdd(auVar56,auVar49,2);
                  auVar57 = FloatVectorSub(*(undefined1 (*) [16])(pauVar38[1] + iVar17),*pauVar29,2,
                                           0x20);
                  auVar48 = FloatVectorAdd(auVar51,auVar48,2);
                  *(longlong *)(pauVar16[1] + iVar17) = auVar48._0_8_;
                  *(longlong *)(pauVar16[1] + iVar17 + 8) = auVar48._8_8_;
                  auVar48 = *(undefined1 (*) [16])(param_2[-2] + iVar21);
                  auVar62 = FloatVectorSub(auVar43,auVar48,2,0x20);
                  auVar43 = *(undefined1 (*) [16])(param_2[-2] + iVar14);
                  auVar58 = FloatVectorSub(auVar53,auVar43,2,0x20);
                  auVar52 = FloatVectorAdd(auVar62,auVar58,2);
                  auVar52 = FloatVectorAdd(auVar52,auVar44,2);
                  *(longlong *)(pauVar16[2] + iVar17) = auVar52._0_8_;
                  *(longlong *)(pauVar16[2] + iVar17 + 8) = auVar52._8_8_;
                  puVar32 = puVar23 + iVar13;
                  auVar64._8_8_ = 0x3f7378713f737871;
                  auVar64._0_8_ = 0x3f7378713f737871;
                  FloatVectorMult(auVar57,auVar64,2,0x20);
                  auVar52._8_8_ = 0x3f1679183f167918;
                  auVar52._0_8_ = 0x3f1679183f167918;
                  auVar50._8_8_ = 0x3e9e377a3e9e377a;
                  auVar50._0_8_ = 0x3e9e377a3e9e377a;
                  auVar66 = FloatVectorMultiplyAccumulate(auVar59,auVar52,2,0x10);
                  auVar55._8_8_ = 0x3f4f1bbd3f4f1bbd;
                  auVar55._0_8_ = 0x3f4f1bbd3f4f1bbd;
                  FloatVectorMult(auVar62,auVar50,2,0x20);
                  auVar64 = FloatVectorAdd(auVar53,auVar43,2);
                  auVar43 = FloatVectorAdd(auVar47,auVar48,2);
                  uVar3 = CONCAT44(*puVar32,*puVar32);
                  puVar37 = puVar32 + iVar13;
                  auVar53 = FloatVectorMultiplySubtract(auVar58,auVar55,2,0x10);
                  auVar60 = FloatVectorAdd(auVar53,auVar44,2);
                  auVar46._8_8_ = 0x3f7378713f737871;
                  auVar46._0_8_ = 0x3f7378713f737871;
                  FloatVectorMult(auVar43,auVar46,2,0x20);
                  auVar48 = FloatVectorMultiplyAccumulate(auVar64,auVar52,2,0x10);
                  auVar54._8_8_ = 0x3e9e377a3e9e377a;
                  auVar54._0_8_ = 0x3e9e377a3e9e377a;
                  FloatVectorMult(auVar56,auVar54,2,0x20);
                  auVar53 = FloatVectorMultiplySubtract(auVar49,auVar55,2,0x10);
                  auVar53 = FloatVectorAdd(auVar51,auVar53,2);
                  uVar7 = puVar37[iVar13];
                  uVar4 = CONCAT44(uVar7,uVar7);
                  auVar41._8_8_ = uVar4;
                  auVar41._0_8_ = uVar4;
                  auVar54 = FloatVectorAdd(auVar48,auVar53,2);
                  uVar7 = (puVar37 + iVar13)[-1];
                  uVar5 = CONCAT44(uVar7,uVar7);
                  auVar45._8_8_ = uVar5;
                  auVar45._0_8_ = uVar5;
                  auVar50 = FloatVectorSub(auVar60,auVar66,2,0x20);
                  FloatVectorMult(auVar54,auVar45,2,0x20);
                  auVar46 = FloatVectorMultiplySubtract(auVar50,auVar41,2,0x10);
                  FloatVectorMult(auVar57,auVar52,2,0x20);
                  auVar57._8_8_ = 0x3f7378713f737871;
                  auVar57._0_8_ = 0x3f7378713f737871;
                  FloatVectorMult(auVar43,auVar52,2,0x20);
                  auVar57 = FloatVectorMultiplySubtract(auVar59,auVar57,2,0x10);
                  auVar11._8_8_ = 0x3e9e377a3e9e377a;
                  auVar11._0_8_ = 0x3e9e377a3e9e377a;
                  FloatVectorMult(auVar58,auVar11,2,0x20);
                  auVar59._8_8_ = 0x3f7378713f737871;
                  auVar59._0_8_ = 0x3f7378713f737871;
                  auVar47 = FloatVectorMultiplySubtract(auVar62,auVar55,2,0x10);
                  auVar58 = FloatVectorMultiplySubtract(auVar64,auVar59,2,0x10);
                  auVar12._8_8_ = 0x3e9e377a3e9e377a;
                  auVar12._0_8_ = 0x3e9e377a3e9e377a;
                  FloatVectorMult(auVar49,auVar12,2,0x20);
                  auVar43 = FloatVectorMultiplySubtract(auVar56,auVar55,2,0x10);
                  uVar6 = CONCAT44(*puVar37,*puVar37);
                  auVar65._8_8_ = uVar6;
                  auVar65._0_8_ = uVar6;
                  auVar47 = FloatVectorAdd(auVar47,auVar44,2);
                  uVar6 = CONCAT44(puVar37[-1],puVar37[-1]);
                  auVar49._8_8_ = uVar6;
                  auVar49._0_8_ = uVar6;
                  auVar43 = FloatVectorAdd(auVar51,auVar43,2);
                  auVar44 = FloatVectorSub(auVar47,auVar57,2,0x20);
                  auVar51 = FloatVectorAdd(auVar58,auVar43,2);
                  FloatVectorMult(auVar51,auVar65,2,0x20);
                  FloatVectorMult(auVar51,auVar49,2,0x20);
                  auVar51 = FloatVectorMultiplyAccumulate(auVar44,auVar49,2,0x10);
                  auVar52 = FloatVectorMultiplySubtract(auVar44,auVar65,2,0x10);
                  auVar44 = FloatVectorAdd(auVar57,auVar47,2);
                  auVar47 = FloatVectorSub(auVar43,auVar58,2,0x20);
                  auVar43._8_8_ = uVar3;
                  auVar43._0_8_ = uVar3;
                  uVar3 = CONCAT44(puVar32[-1],puVar32[-1]);
                  auVar56._8_8_ = uVar3;
                  auVar56._0_8_ = uVar3;
                  FloatVectorMult(auVar47,auVar43,2,0x20);
                  FloatVectorMult(auVar47,auVar56,2,0x20);
                  auVar55 = FloatVectorMultiplyAccumulate(auVar44,auVar56,2,0x10);
                  auVar43 = FloatVectorMultiplySubtract(auVar44,auVar43,2,0x10);
                  auVar44 = FloatVectorAdd(auVar66,auVar60,2);
                  puVar37 = puVar23 + -1;
                  uVar3 = CONCAT44(*puVar23,*puVar23);
                  auVar60._8_8_ = uVar3;
                  auVar60._0_8_ = uVar3;
                  puVar23 = puVar23 + 2;
                  auVar53 = FloatVectorSub(auVar53,auVar48,2,0x20);
                  uVar3 = CONCAT44(*puVar37,*puVar37);
                  auVar66._8_8_ = uVar3;
                  auVar66._0_8_ = uVar3;
                  FloatVectorMult(auVar53,auVar60,2,0x20);
                  FloatVectorMult(auVar53,auVar66,2,0x20);
                  auVar48 = FloatVectorMultiplyAccumulate(auVar44,auVar66,2,0x10);
                  auVar53 = FloatVectorMultiplySubtract(auVar44,auVar60,2,0x10);
                  auVar47._8_8_ = uVar4;
                  auVar47._0_8_ = uVar4;
                  FloatVectorMult(auVar54,auVar47,2,0x20);
                  *(longlong *)(pauVar28[2] + iVar17) = auVar48._0_8_;
                  *(longlong *)(pauVar28[2] + iVar17 + 8) = auVar48._8_8_;
                  *(longlong *)(pauVar28[1] + iVar17) = auVar53._0_8_;
                  *(longlong *)(pauVar28[1] + iVar17 + 8) = auVar53._8_8_;
                  auVar62._4_4_ = uVar7;
                  auVar62._0_4_ = uVar7;
                  auVar62._8_8_ = uVar5;
                  *(longlong *)(pauVar35[2] + iVar17) = auVar55._0_8_;
                  *(longlong *)(pauVar35[2] + iVar17 + 8) = auVar55._8_8_;
                  *(longlong *)(pauVar35[1] + iVar17) = auVar43._0_8_;
                  *(longlong *)(pauVar35[1] + iVar17 + 8) = auVar43._8_8_;
                  auVar53 = FloatVectorMultiplyAccumulate(auVar50,auVar62,2,0x10);
                  *(longlong *)(pauVar24[1] + iVar17) = auVar52._0_8_;
                  *(longlong *)(pauVar24[1] + iVar17 + 8) = auVar52._8_8_;
                  *(longlong *)(pauVar24[2] + iVar17) = auVar51._0_8_;
                  *(longlong *)(pauVar24[2] + iVar17 + 8) = auVar51._8_8_;
                  *(longlong *)(pauVar22[1] + iVar17) = auVar46._0_8_;
                  *(longlong *)(pauVar22[1] + iVar17 + 8) = auVar46._8_8_;
                  *(longlong *)(pauVar22[2] + iVar17) = auVar53._0_8_;
                  *(longlong *)(pauVar22[2] + iVar17 + 8) = auVar53._8_8_;
                  iVar17 = iVar17 + 0x20;
                  iVar14 = iVar14 + -0x20;
                  iVar21 = iVar21 + -0x20;
                } while (iVar36 <= iVar13);
              }
              auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
              auVar2._0_8_ = 0x3f0000003f000000;
              auVar51 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
              pauVar16 = pauVar16 + iVar13;
              pauVar38 = pauVar38 + iVar13 * 5;
              pauVar27 = pauVar27 + iVar13 * 5;
              pauVar35 = pauVar35 + iVar13;
              param_2 = param_2 + iVar13 * 5;
              pauVar28 = pauVar28 + iVar13;
              pauVar24 = pauVar24 + iVar13;
              pauVar22 = pauVar22 + iVar13;
              bVar39 = iVar15 != iVar20;
              iVar15 = iVar15 + 1;
            } while (bVar39);
          }
        }
      }
      local_1cc = (iVar26 + -1) * iVar13 + local_1cc;
      pauVar16 = param_4;
      param_2 = param_3;
      if (pauVar31 == param_4) {
        pauVar16 = param_3;
        param_2 = pauVar31;
      }
      bVar39 = iVar33 != iVar18;
      iVar20 = iVar26 * iVar20;
      pauVar31 = pauVar16;
      iVar33 = iVar33 + 1;
    } while (bVar39);
  }
  return param_2;
}


// ==== 0055f410  FUN_0055f410  size=312

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0055f410(int param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  iVar2 = *(int *)(param_1 + 4);
  HintPreloadData(param_2);
  HintPreloadData(param_3);
  HintPreloadData(param_4);
  HintPreloadData(param_2 + 8);
  HintPreloadData(param_3 + 8);
  HintPreloadData(param_4 + 8);
  HintPreloadData(param_2 + 0x10);
  HintPreloadData(param_3 + 0x10);
  HintPreloadData(param_4 + 0x10);
  HintPreloadData(param_2 + 0x18);
  HintPreloadData(param_3 + 0x18);
  HintPreloadData(param_4 + 0x18);
  fVar8 = *param_4;
  fVar9 = param_4[4];
  fVar10 = *param_3;
  fVar12 = param_3[4];
  fVar11 = *param_2;
  fVar13 = param_2[4];
  if (0 < iVar2) {
    auVar1._8_8_ = CONCAT44(param_5,param_5);
    auVar1._0_8_ = CONCAT44(param_5,param_5);
    iVar7 = 0;
    iVar4 = 0;
    do {
      pauVar5 = (undefined1 (*) [16])((int)param_3 + iVar7);
      pauVar6 = (undefined1 (*) [16])((int)param_2 + iVar7);
      iVar4 = iVar4 + 2;
      FloatVectorMult(pauVar6[1],*pauVar5,2,0x20);
      FloatVectorMult(*pauVar6,*pauVar5,2,0x20);
      puVar3 = (undefined8 *)((int)param_4 + iVar7);
      iVar7 = iVar7 + 0x40;
      auVar15 = FloatVectorMultiplyAccumulate(*pauVar6,pauVar5[1],2,0x10);
      auVar14 = FloatVectorMultiplySubtract(pauVar6[1],pauVar5[1],2,0x10);
      auVar15 = FloatVectorMultiplyAccumulate(auVar1,auVar15,2,0x10);
      puVar3[2] = auVar15._0_8_;
      puVar3[3] = auVar15._8_8_;
      auVar14 = FloatVectorMultiplyAccumulate(auVar1,auVar14,2,0x10);
      *puVar3 = auVar14._0_8_;
      puVar3[1] = auVar14._8_8_;
      FloatVectorMult(pauVar6[2],pauVar5[2],2,0x20);
      FloatVectorMult(pauVar6[3],pauVar5[2],2,0x20);
      auVar15 = FloatVectorMultiplySubtract(pauVar6[3],pauVar5[3],2,0x10);
      auVar14 = FloatVectorMultiplyAccumulate(pauVar6[2],pauVar5[3],2,0x10);
      auVar15 = FloatVectorMultiplyAccumulate(auVar1,auVar15,2,0x10);
      auVar14 = FloatVectorMultiplyAccumulate(auVar1,auVar14,2,0x10);
      puVar3[4] = auVar15._0_8_;
      puVar3[5] = auVar15._8_8_;
      puVar3[6] = auVar14._0_8_;
      puVar3[7] = auVar14._8_8_;
    } while (iVar4 < iVar2);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    return;
  }
  param_4[4] = fVar9 + fVar13 * fVar12 * param_5;
  *param_4 = fVar8 + fVar11 * fVar10 * param_5;
  return;
}


// ==== 0055f548  FUN_0055f548  size=24

void FUN_0055f548(void)

{
  FUN_0055d5d4();
  return;
}


// ==== 0055f560  FUN_0055f560  size=24

void FUN_0055f560(void)

{
  FUN_0055d5d4();
  return;
}


// ==== 0055f580  FUN_0055f580  size=972

void FUN_0055f580(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 ,int param_6,int param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  undefined1 (*pauVar21) [16];
  undefined4 *puVar22;
  int iVar23;
  undefined8 *puVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  int iVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  iVar9 = param_2 * param_1;
  pauVar19 = param_3 + iVar9;
  puVar12 = param_4;
  pauVar16 = param_3;
  if (0 < iVar9) {
    do {
      pauVar14 = pauVar16 + param_1;
      auVar37 = FloatVectorAdd(*pauVar16,pauVar16[iVar9 * 2],2);
      auVar35 = FloatVectorAdd(pauVar16[iVar9],pauVar16[iVar9 * 3],2);
      auVar29 = FloatVectorSub(*pauVar16,pauVar16[iVar9 * 2],2,0x20);
      auVar31 = FloatVectorSub(pauVar16[iVar9 * 3],pauVar16[iVar9],2,0x20);
      auVar33 = FloatVectorSub(auVar37,auVar35,2,0x20);
      puVar12[param_1 * 4 + -2] = auVar29._0_8_;
      (puVar12 + param_1 * 4 + -2)[1] = auVar29._8_8_;
      auVar29 = FloatVectorAdd(auVar37,auVar35,2);
      puVar12[param_1 * 4] = auVar31._0_8_;
      (puVar12 + param_1 * 4)[1] = auVar31._8_8_;
      *puVar12 = auVar29._0_8_;
      puVar12[1] = auVar29._8_8_;
      puVar12[param_1 * 8 + -2] = auVar33._0_8_;
      (puVar12 + param_1 * 8 + -2)[1] = auVar33._8_8_;
      puVar12 = puVar12 + param_1 * 8;
      pauVar16 = pauVar14;
    } while (pauVar14 < pauVar19);
  }
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    if (iVar9 < 1) {
      return;
    }
    pauVar14 = param_3 + iVar9 * 3;
    pauVar17 = param_3 + iVar9 * 2;
    puVar11 = param_4 + param_1 * 4;
    iVar23 = 0;
    pauVar16 = param_3;
    puVar12 = param_4;
    do {
      iVar15 = 2;
      puVar13 = (undefined4 *)(param_5 + 4);
      iVar18 = 0;
      iVar25 = param_1 * 0x40 + -0x30;
      puVar26 = (undefined4 *)(param_6 + 4);
      puVar27 = (undefined4 *)(param_7 + 4);
      iVar28 = param_1 * 0x20 + -0x30;
      iVar10 = param_1 * 0x20;
      iVar20 = param_1 * 0x40;
      do {
        iVar20 = iVar20 + -0x20;
        iVar10 = iVar10 + -0x20;
        puVar22 = puVar27 + -1;
        uVar1 = CONCAT44(*puVar27,*puVar27);
        auVar36._8_8_ = uVar1;
        auVar36._0_8_ = uVar1;
        puVar27 = puVar27 + 2;
        uVar1 = CONCAT44(*puVar22,*puVar22);
        uVar2 = CONCAT44(puVar26[-1],puVar26[-1]);
        auVar32._8_8_ = uVar2;
        auVar32._0_8_ = uVar2;
        uVar3 = CONCAT44(*puVar26,*puVar26);
        auVar34._8_8_ = uVar3;
        auVar34._0_8_ = uVar3;
        puVar26 = puVar26 + 2;
        auVar7 = *(undefined1 (*) [16])(pauVar17[2] + iVar18);
        auVar6 = *(undefined1 (*) [16])(pauVar14[2] + iVar18);
        puVar22 = puVar13 + -1;
        uVar4 = CONCAT44(*puVar13,*puVar13);
        puVar13 = puVar13 + 2;
        uVar5 = CONCAT44(*puVar22,*puVar22);
        auVar30 = *(undefined1 (*) [16])(pauVar17[1] + iVar18);
        FloatVectorMult(auVar30,auVar32,2,0x20);
        auVar32 = *(undefined1 (*) [16])(pauVar14[1] + iVar18);
        auVar29._8_8_ = uVar1;
        auVar29._0_8_ = uVar1;
        FloatVectorMult(*(undefined1 (*) [16])(pauVar14[1] + iVar18),auVar29,2,0x20);
        auVar8 = *(undefined1 (*) [16])(pauVar19[1] + iVar18);
        auVar33._8_8_ = uVar5;
        auVar33._0_8_ = uVar5;
        FloatVectorMult(*(undefined1 (*) [16])(pauVar19[1] + iVar18),auVar33,2,0x20);
        auVar39 = FloatVectorMultiplyAccumulate(auVar7,auVar34,2,0x10);
        auVar34 = FloatVectorMultiplyAccumulate
                            (*(undefined1 (*) [16])(pauVar14[2] + iVar18),auVar36,2,0x10);
        auVar37._8_8_ = uVar4;
        auVar37._0_8_ = uVar4;
        auVar38 = FloatVectorMultiplyAccumulate
                            (*(undefined1 (*) [16])(pauVar19[2] + iVar18),auVar37,2,0x10);
        auVar29 = *(undefined1 (*) [16])(pauVar16[1] + iVar18);
        auVar31 = FloatVectorAdd(auVar39,*(undefined1 (*) [16])(pauVar16[1] + iVar18),2);
        auVar33 = FloatVectorAdd(auVar38,auVar34,2);
        auVar37 = FloatVectorAdd(auVar31,auVar33,2);
        auVar31 = FloatVectorSub(auVar31,auVar33,2,0x20);
        auVar35._8_8_ = uVar5;
        auVar35._0_8_ = uVar5;
        FloatVectorMult(*(undefined1 (*) [16])(pauVar19[2] + iVar18),auVar35,2,0x20);
        *(longlong *)((int)puVar12 + iVar18 + 0x10) = auVar37._0_8_;
        *(longlong *)((int)puVar12 + iVar18 + 0x18) = auVar37._8_8_;
        puVar24 = (undefined8 *)((int)puVar12 + iVar25);
        auVar33 = FloatVectorSub(auVar29,auVar39,2,0x20);
        iVar25 = iVar25 + -0x20;
        *puVar24 = auVar31._0_8_;
        puVar24[1] = auVar31._8_8_;
        auVar31._8_8_ = uVar1;
        auVar31._0_8_ = uVar1;
        FloatVectorMult(auVar6,auVar31,2,0x20);
        auVar6._8_8_ = uVar4;
        auVar6._0_8_ = uVar4;
        auVar31 = FloatVectorMultiplySubtract(auVar8,auVar6,2,0x10);
        auVar29 = FloatVectorMultiplySubtract(auVar32,auVar36,2,0x10);
        auVar35 = FloatVectorSub(auVar31,auVar29,2,0x20);
        auVar29 = FloatVectorAdd(auVar31,auVar29,2);
        auVar37 = FloatVectorAdd(auVar33,auVar35,2);
        auVar31 = FloatVectorSub(auVar33,auVar35,2,0x20);
        *(longlong *)((int)puVar11 + iVar18 + 0x10) = auVar37._0_8_;
        *(longlong *)((int)puVar11 + iVar18 + 0x18) = auVar37._8_8_;
        puVar24 = (undefined8 *)((int)puVar12 + iVar28);
        iVar28 = iVar28 + -0x20;
        *puVar24 = auVar31._0_8_;
        puVar24[1] = auVar31._8_8_;
        auVar8._8_8_ = uVar2;
        auVar8._0_8_ = uVar2;
        FloatVectorMult(auVar7,auVar8,2,0x20);
        auVar7._8_8_ = uVar3;
        auVar7._0_8_ = uVar3;
        auVar33 = FloatVectorMultiplySubtract(auVar30,auVar7,2,0x10);
        auVar31 = FloatVectorAdd(auVar33,*(undefined1 (*) [16])(pauVar16[2] + iVar18),2);
        auVar35 = FloatVectorAdd(auVar29,auVar31,2);
        auVar29 = FloatVectorSub(auVar29,auVar31,2,0x20);
        auVar31 = FloatVectorSub(*(undefined1 (*) [16])(pauVar16[2] + iVar18),auVar33,2,0x20);
        *(longlong *)((int)puVar12 + iVar18 + 0x20) = auVar35._0_8_;
        *(longlong *)((int)puVar12 + iVar18 + 0x28) = auVar35._8_8_;
        *(undefined8 *)((int)puVar12 + iVar20) = auVar29._0_8_;
        ((undefined8 *)((int)puVar12 + iVar20))[1] = auVar29._8_8_;
        auVar29 = FloatVectorSub(auVar34,auVar38,2,0x20);
        auVar33 = FloatVectorAdd(auVar29,auVar31,2);
        auVar29 = FloatVectorSub(auVar29,auVar31,2,0x20);
        *(longlong *)((int)puVar11 + iVar18 + 0x20) = auVar33._0_8_;
        *(longlong *)((int)puVar11 + iVar18 + 0x28) = auVar33._8_8_;
        *(undefined8 *)((int)puVar12 + iVar10) = auVar29._0_8_;
        ((undefined8 *)((int)puVar12 + iVar10))[1] = auVar29._8_8_;
        iVar15 = iVar15 + 2;
        iVar18 = iVar18 + 0x20;
      } while (iVar15 < param_1);
      pauVar19 = pauVar19 + param_1;
      pauVar17 = pauVar17 + param_1;
      pauVar14 = pauVar14 + param_1;
      pauVar16 = pauVar16 + param_1;
      iVar23 = iVar23 + param_1;
      puVar12 = puVar12 + param_1 * 8;
      puVar11 = puVar11 + param_1 * 8;
    } while (iVar23 < iVar9);
    if (param_1 % 2 == 1) {
      return;
    }
  }
  if (0 < iVar9) {
    auVar30._8_8_ = 0xbf3504f3bf3504f3;
    auVar30._0_8_ = 0xbf3504f3bf3504f3;
    puVar12 = param_4 + param_1 * 2;
    param_4 = param_4 + param_1 * 6;
    pauVar19 = param_3 + param_1 * (param_2 * 2 + 1);
    pauVar16 = param_3 + param_1 * (param_2 + 1);
    pauVar14 = param_3 + param_1 * (param_2 * 3 + 1);
    iVar23 = 0;
    do {
      param_3 = param_3 + param_1;
      pauVar17 = pauVar16 + -1;
      iVar23 = iVar23 + param_1;
      pauVar21 = pauVar14 + -1;
      pauVar16 = pauVar16 + param_1;
      pauVar14 = pauVar14 + param_1;
      auVar31 = FloatVectorSub(*pauVar21,*pauVar17,2,0x20);
      auVar29 = FloatVectorAdd(*pauVar17,*pauVar21,2);
      pauVar17 = pauVar19 + -1;
      pauVar19 = pauVar19 + param_1;
      auVar33 = FloatVectorMult(auVar31,auVar30,2,0x20);
      auVar31 = FloatVectorMult(auVar29,auVar30,2,0x20);
      auVar35 = FloatVectorAdd(param_3[-1],auVar33,2);
      auVar33 = FloatVectorSub(param_3[-1],auVar33,2,0x20);
      auVar29 = *pauVar17;
      auVar37 = FloatVectorAdd(auVar31,auVar29,2);
      puVar12[-2] = auVar35._0_8_;
      puVar12[-1] = auVar35._8_8_;
      auVar29 = FloatVectorSub(auVar31,auVar29,2,0x20);
      param_4[-2] = auVar33._0_8_;
      param_4[-1] = auVar33._8_8_;
      *puVar12 = auVar29._0_8_;
      puVar12[1] = auVar29._8_8_;
      puVar12 = puVar12 + param_1 * 8;
      *param_4 = auVar37._0_8_;
      param_4[1] = auVar37._8_8_;
      param_4 = param_4 + param_1 * 8;
    } while (iVar23 < iVar9);
  }
  return;
}


// ==== 0055f960  FUN_0055f960  size=406

void FUN_0055f960(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 )

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined1 (*pauVar16) [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  iVar13 = param_2 * param_1;
  if (0 < iVar13) {
    iVar12 = 0;
    puVar7 = param_4;
    pauVar11 = param_3;
    do {
      pauVar16 = pauVar11 + iVar13;
      auVar17 = *pauVar11;
      pauVar11 = pauVar11 + param_1;
      iVar12 = iVar12 + param_1;
      puVar9 = puVar7 + param_1 * 4 + -2;
      auVar18 = FloatVectorSub(auVar17,*pauVar16,2,0x20);
      auVar17 = FloatVectorAdd(auVar17,*pauVar16,2);
      *puVar7 = auVar17._0_8_;
      puVar7[1] = auVar17._8_8_;
      puVar7 = puVar7 + param_1 * 4;
      *puVar9 = auVar18._0_8_;
      puVar9[1] = auVar18._8_8_;
    } while (iVar12 < iVar13);
  }
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    if (iVar13 < 1) {
      return;
    }
    pauVar16 = param_3 + iVar13;
    puVar9 = param_4 + param_1 * 4 + -6;
    iVar12 = 0;
    puVar7 = param_4;
    pauVar11 = param_3;
    do {
      iVar12 = iVar12 + param_1;
      iVar14 = 2;
      puVar6 = (undefined4 *)(param_5 + 4);
      iVar8 = 0;
      puVar10 = puVar9;
      do {
        puVar15 = puVar6 + -1;
        uVar1 = CONCAT44(*puVar6,*puVar6);
        auVar18._8_8_ = uVar1;
        auVar18._0_8_ = uVar1;
        puVar6 = puVar6 + 2;
        iVar14 = iVar14 + 2;
        uVar1 = CONCAT44(*puVar15,*puVar15);
        auVar17._8_8_ = uVar1;
        auVar17._0_8_ = uVar1;
        FloatVectorMult(*(undefined1 (*) [16])(pauVar16[2] + iVar8),auVar17,2,0x20);
        FloatVectorMult(*(undefined1 (*) [16])(pauVar16[2] + iVar8),auVar18,2,0x20);
        auVar19 = FloatVectorMultiplySubtract
                            (*(undefined1 (*) [16])(pauVar16[1] + iVar8),auVar18,2,0x10);
        auVar18 = FloatVectorMultiplyAccumulate
                            (*(undefined1 (*) [16])(pauVar16[1] + iVar8),auVar17,2,0x10);
        auVar20 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar11[2] + iVar8),auVar19,2);
        auVar17 = FloatVectorSub(auVar19,*(undefined1 (*) [16])(pauVar11[2] + iVar8),2,0x20);
        auVar19 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar11[1] + iVar8),auVar18,2);
        auVar18 = FloatVectorSub(*(undefined1 (*) [16])(pauVar11[1] + iVar8),auVar18,2,0x20);
        *(longlong *)((int)puVar7 + iVar8 + 0x20) = auVar20._0_8_;
        *(longlong *)((int)puVar7 + iVar8 + 0x28) = auVar20._8_8_;
        puVar10[2] = auVar17._0_8_;
        puVar10[3] = auVar17._8_8_;
        *(longlong *)((int)puVar7 + iVar8 + 0x10) = auVar19._0_8_;
        *(longlong *)((int)puVar7 + iVar8 + 0x18) = auVar19._8_8_;
        *puVar10 = auVar18._0_8_;
        puVar10[1] = auVar18._8_8_;
        puVar10 = puVar10 + -4;
        iVar8 = iVar8 + 0x20;
      } while (iVar14 < param_1);
      pauVar16 = pauVar16 + param_1;
      pauVar11 = pauVar11 + param_1;
      puVar7 = puVar7 + param_1 * 4;
      puVar9 = puVar9 + param_1 * 4;
    } while (iVar12 < iVar13);
    if (param_1 % 2 == 1) {
      return;
    }
  }
  if (0 < iVar13) {
    iVar12 = 0;
    param_3 = param_3 + -1;
    puVar7 = param_4 + param_1 * 2;
    do {
      pauVar11 = param_3 + param_1 * (param_2 + 1);
      param_3 = param_3 + param_1;
      iVar12 = iVar12 + param_1;
      auVar17 = FloatVectorNeg(*pauVar11,2,2);
      uVar2 = *(undefined4 *)*param_3;
      uVar3 = *(undefined4 *)(*param_3 + 4);
      uVar4 = *(undefined4 *)(*param_3 + 8);
      uVar5 = *(undefined4 *)(*param_3 + 0xc);
      *puVar7 = auVar17._0_8_;
      puVar7[1] = auVar17._8_8_;
      *(undefined4 *)(puVar7 + -2) = uVar2;
      *(undefined4 *)((int)puVar7 + -0xc) = uVar3;
      *(undefined4 *)(puVar7 + -1) = uVar4;
      *(undefined4 *)((int)puVar7 + -4) = uVar5;
      puVar7 = puVar7 + param_1 * 4;
    } while (iVar12 < iVar13);
  }
  return;
}


// ==== 0055fb00  FUN_0055fb00  size=914

void FUN_0055fb00(int param_1,int param_2,int param_3,undefined8 *param_4,int param_5,int param_6,
                 int param_7)

{
  undefined8 uVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  iVar17 = param_2 * param_1;
  puVar11 = param_4 + iVar17 * 2;
  if (0 < iVar17) {
    pauVar2 = (undefined1 (*) [16])(param_3 + param_1 * 0x20);
    pauVar14 = (undefined1 (*) [16])(param_3 + -0x10);
    puVar9 = param_4;
    do {
      auVar25 = FloatVectorAdd(pauVar2[-1],pauVar2[-1],2);
      auVar22 = pauVar14[param_1 * 4];
      auVar26 = FloatVectorAdd(pauVar14[1],auVar22,2);
      auVar23 = *pauVar2;
      pauVar2 = pauVar2 + param_1 * 4;
      auVar22 = FloatVectorSub(pauVar14[1],auVar22,2,0x20);
      auVar27 = FloatVectorAdd(auVar23,auVar23,2);
      auVar23 = FloatVectorSub(auVar26,auVar25,2,0x20);
      auVar25 = FloatVectorAdd(auVar26,auVar25,2);
      auVar26 = FloatVectorSub(auVar22,auVar27,2,0x20);
      *puVar9 = auVar25._0_8_;
      puVar9[1] = auVar25._8_8_;
      puVar3 = puVar9 + param_1 * 2;
      auVar22 = FloatVectorAdd(auVar22,auVar27,2);
      puVar9[iVar17 * 4] = auVar23._0_8_;
      (puVar9 + iVar17 * 4)[1] = auVar23._8_8_;
      puVar9[iVar17 * 2] = auVar26._0_8_;
      (puVar9 + iVar17 * 2)[1] = auVar26._8_8_;
      puVar9[iVar17 * 6] = auVar22._0_8_;
      (puVar9 + iVar17 * 6)[1] = auVar22._8_8_;
      pauVar14 = pauVar14 + param_1 * 4;
      puVar9 = puVar3;
    } while (puVar3 < puVar11);
  }
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    if (iVar17 < 1) {
      return;
    }
    iVar5 = param_3 + param_1 * 0x20;
    puVar3 = param_4 + iVar17 * 4;
    puVar12 = param_4 + iVar17 * 6;
    iVar6 = 0;
    iVar8 = param_3;
    puVar9 = param_4;
    do {
      iVar7 = 2;
      iVar4 = param_1 * 0x20 + -0x30;
      puVar10 = (undefined4 *)(param_6 + 4);
      iVar16 = param_1 * 0x40 + -0x30;
      puVar18 = (undefined4 *)(param_7 + 4);
      puVar19 = (undefined4 *)(param_5 + 4);
      iVar20 = 0;
      iVar15 = param_1 * 0x20;
      iVar21 = param_1 * 0x40;
      do {
        iVar21 = iVar21 + -0x20;
        iVar15 = iVar15 + -0x20;
        pauVar14 = (undefined1 (*) [16])(iVar8 + iVar4);
        iVar4 = iVar4 + -0x20;
        auVar22 = *(undefined1 (*) [16])(iVar5 + iVar20 + 0x20);
        pauVar2 = (undefined1 (*) [16])(iVar8 + iVar16);
        auVar28 = FloatVectorSub(auVar22,*(undefined1 (*) [16])(iVar8 + iVar15),2,0x20);
        iVar16 = iVar16 + -0x20;
        auVar23 = *(undefined1 (*) [16])(iVar5 + iVar20 + 0x10);
        auVar26 = FloatVectorAdd(auVar23,*pauVar14,2);
        iVar7 = iVar7 + 2;
        auVar27 = FloatVectorAdd(auVar22,*(undefined1 (*) [16])(iVar8 + iVar15),2);
        auVar22 = *(undefined1 (*) [16])(iVar8 + iVar20 + 0x10);
        auVar29 = FloatVectorAdd(auVar22,*pauVar2,2);
        auVar25 = *(undefined1 (*) [16])(iVar8 + iVar20 + 0x20);
        auVar24 = FloatVectorSub(auVar22,*pauVar2,2,0x20);
        auVar32 = FloatVectorSub(auVar25,*(undefined1 (*) [16])(iVar8 + iVar21),2,0x20);
        auVar31 = FloatVectorAdd(auVar25,*(undefined1 (*) [16])(iVar8 + iVar21),2);
        auVar22 = FloatVectorAdd(auVar29,auVar26,2);
        auVar30 = FloatVectorSub(auVar23,*pauVar14,2,0x20);
        auVar23 = FloatVectorSub(auVar24,auVar27,2,0x20);
        *(longlong *)((int)puVar9 + iVar20 + 0x10) = auVar22._0_8_;
        *(longlong *)((int)puVar9 + iVar20 + 0x18) = auVar22._8_8_;
        auVar22 = FloatVectorAdd(auVar28,auVar32,2);
        auVar25 = FloatVectorAdd(auVar30,auVar31,2);
        auVar29 = FloatVectorSub(auVar29,auVar26,2,0x20);
        *(longlong *)((int)puVar9 + iVar20 + 0x20) = auVar22._0_8_;
        *(longlong *)((int)puVar9 + iVar20 + 0x28) = auVar22._8_8_;
        puVar13 = puVar19 + -1;
        uVar1 = CONCAT44(*puVar19,*puVar19);
        auVar26._8_8_ = uVar1;
        auVar26._0_8_ = uVar1;
        puVar19 = puVar19 + 2;
        auVar28 = FloatVectorSub(auVar32,auVar28,2,0x20);
        uVar1 = CONCAT44(*puVar13,*puVar13);
        FloatVectorMult(auVar23,auVar26,2,0x20);
        auVar24 = FloatVectorAdd(auVar24,auVar27,2);
        auVar22._8_8_ = uVar1;
        auVar22._0_8_ = uVar1;
        FloatVectorMult(auVar23,auVar22,2,0x20);
        auVar23._8_8_ = uVar1;
        auVar23._0_8_ = uVar1;
        auVar23 = FloatVectorMultiplyAccumulate(auVar25,auVar23,2,0x10);
        auVar22 = FloatVectorMultiplySubtract(auVar25,auVar26,2,0x10);
        auVar26 = FloatVectorSub(auVar31,auVar30,2,0x20);
        *(longlong *)((int)puVar11 + iVar20 + 0x20) = auVar23._0_8_;
        *(longlong *)((int)puVar11 + iVar20 + 0x28) = auVar23._8_8_;
        uVar1 = CONCAT44(puVar10[-1],puVar10[-1]);
        auVar27._8_8_ = uVar1;
        auVar27._0_8_ = uVar1;
        *(longlong *)((int)puVar11 + iVar20 + 0x10) = auVar22._0_8_;
        *(longlong *)((int)puVar11 + iVar20 + 0x18) = auVar22._8_8_;
        uVar1 = CONCAT44(*puVar10,*puVar10);
        auVar25._8_8_ = uVar1;
        auVar25._0_8_ = uVar1;
        puVar10 = puVar10 + 2;
        FloatVectorMult(auVar29,auVar25,2,0x20);
        FloatVectorMult(auVar29,auVar27,2,0x20);
        auVar23 = FloatVectorMultiplyAccumulate(auVar28,auVar27,2,0x10);
        auVar22 = FloatVectorMultiplySubtract(auVar28,auVar25,2,0x10);
        *(longlong *)((int)puVar3 + iVar20 + 0x20) = auVar23._0_8_;
        *(longlong *)((int)puVar3 + iVar20 + 0x28) = auVar23._8_8_;
        *(longlong *)((int)puVar3 + iVar20 + 0x10) = auVar22._0_8_;
        *(longlong *)((int)puVar3 + iVar20 + 0x18) = auVar22._8_8_;
        uVar1 = CONCAT44(puVar18[-1],puVar18[-1]);
        auVar29._8_8_ = uVar1;
        auVar29._0_8_ = uVar1;
        uVar1 = CONCAT44(*puVar18,*puVar18);
        auVar31._8_8_ = uVar1;
        auVar31._0_8_ = uVar1;
        puVar18 = puVar18 + 2;
        FloatVectorMult(auVar24,auVar29,2,0x20);
        FloatVectorMult(auVar24,auVar31,2,0x20);
        auVar23 = FloatVectorMultiplySubtract(auVar26,auVar31,2,0x10);
        auVar22 = FloatVectorMultiplyAccumulate(auVar26,auVar29,2,0x10);
        *(longlong *)((int)puVar12 + iVar20 + 0x10) = auVar23._0_8_;
        *(longlong *)((int)puVar12 + iVar20 + 0x18) = auVar23._8_8_;
        *(longlong *)((int)puVar12 + iVar20 + 0x20) = auVar22._0_8_;
        *(longlong *)((int)puVar12 + iVar20 + 0x28) = auVar22._8_8_;
        iVar20 = iVar20 + 0x20;
      } while (iVar7 < param_1);
      puVar12 = puVar12 + param_1 * 2;
      puVar3 = puVar3 + param_1 * 2;
      puVar11 = puVar11 + param_1 * 2;
      puVar9 = puVar9 + param_1 * 2;
      iVar5 = iVar5 + param_1 * 0x40;
      iVar8 = iVar8 + param_1 * 0x40;
      iVar6 = iVar6 + param_1;
    } while (iVar6 < iVar17);
    if (param_1 % 2 == 1) {
      return;
    }
  }
  if (0 < iVar17) {
    auVar24._8_8_ = 0xbfb504f3bfb504f3;
    auVar24._0_8_ = 0xbfb504f3bfb504f3;
    iVar8 = 0;
    puVar11 = param_4 + param_1 * (param_2 + 1) * 2;
    puVar9 = param_4 + param_1 * (param_2 * 3 + 1) * 2;
    puVar3 = param_4 + param_1 * 2;
    puVar12 = param_4 + param_1 * (param_2 * 2 + 1) * 2;
    do {
      auVar22 = *(undefined1 (*) [16])(param_3 + param_1 * 0x30);
      iVar8 = iVar8 + param_1;
      auVar23 = *(undefined1 (*) [16])(param_3 + param_1 * 0x30 + -0x10);
      auVar25 = *(undefined1 (*) [16])(param_3 + param_1 * 0x10 + -0x10);
      pauVar14 = (undefined1 (*) [16])(param_3 + param_1 * 0x10);
      auVar27 = FloatVectorSub(auVar25,auVar23,2,0x20);
      param_3 = param_3 + param_1 * 0x40;
      auVar26 = *pauVar14;
      auVar31 = FloatVectorAdd(auVar26,auVar22,2);
      auVar23 = FloatVectorAdd(auVar25,auVar23,2);
      auVar22 = FloatVectorSub(auVar22,auVar26,2,0x20);
      auVar25 = FloatVectorSub(auVar31,auVar27,2,0x20);
      auVar26 = FloatVectorAdd(auVar27,auVar31,2);
      auVar23 = FloatVectorAdd(auVar23,auVar23,2);
      auVar25 = FloatVectorMult(auVar25,auVar24,2,0x20);
      auVar22 = FloatVectorAdd(auVar22,auVar22,2);
      auVar26 = FloatVectorMult(auVar26,auVar24,2,0x20);
      puVar3[-2] = auVar23._0_8_;
      puVar3[-1] = auVar23._8_8_;
      puVar11[-2] = auVar25._0_8_;
      puVar11[-1] = auVar25._8_8_;
      puVar12[-2] = auVar22._0_8_;
      puVar12[-1] = auVar22._8_8_;
      puVar9[-2] = auVar26._0_8_;
      puVar9[-1] = auVar26._8_8_;
      puVar11 = puVar11 + param_1 * 2;
      puVar9 = puVar9 + param_1 * 2;
      puVar3 = puVar3 + param_1 * 2;
      puVar12 = puVar12 + param_1 * 2;
    } while (iVar8 < iVar17);
  }
  return;
}


// ==== 0055feb0  FUN_0055feb0  size=426

void FUN_0055feb0(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 )

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  iVar12 = param_2 * param_1;
  if (0 < iVar12) {
    iVar8 = 0;
    puVar4 = param_4;
    pauVar5 = param_3;
    do {
      pauVar9 = pauVar5 + param_1 * 2 + -1;
      auVar14 = *pauVar5;
      pauVar5 = pauVar5 + param_1 * 2;
      iVar8 = iVar8 + param_1;
      puVar6 = puVar4 + iVar12 * 2;
      auVar16 = FloatVectorSub(auVar14,*pauVar9,2,0x20);
      auVar14 = FloatVectorAdd(auVar14,*pauVar9,2);
      *puVar4 = auVar14._0_8_;
      puVar4[1] = auVar14._8_8_;
      puVar4 = puVar4 + param_1 * 2;
      *puVar6 = auVar16._0_8_;
      puVar6[1] = auVar16._8_8_;
    } while (iVar8 < iVar12);
  }
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    if (iVar12 < 1) {
      return;
    }
    puVar6 = param_4 + iVar12 * 2;
    iVar8 = 0;
    puVar4 = param_4;
    pauVar5 = param_3;
    do {
      iVar13 = 2;
      iVar8 = iVar8 + param_1;
      iVar3 = 0;
      iVar10 = param_1 * 0x20 + -0x30;
      puVar11 = (undefined4 *)(param_5 + 4);
      iVar7 = param_1 * 0x20;
      do {
        pauVar9 = (undefined1 (*) [16])(*pauVar5 + iVar10);
        iVar13 = iVar13 + 2;
        iVar10 = iVar10 + -0x20;
        auVar17 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar5[1] + iVar3),*pauVar9,2);
        auVar14 = FloatVectorSub(*(undefined1 (*) [16])(pauVar5[2] + iVar3),
                                 *(undefined1 (*) [16])(pauVar5[-2] + iVar7),2,0x20);
        auVar15 = FloatVectorAdd(*(undefined1 (*) [16])(pauVar5[2] + iVar3),
                                 *(undefined1 (*) [16])(pauVar5[-2] + iVar7),2);
        auVar16 = FloatVectorSub(*(undefined1 (*) [16])(pauVar5[1] + iVar3),*pauVar9,2,0x20);
        *(longlong *)((int)puVar4 + iVar3 + 0x10) = auVar17._0_8_;
        *(longlong *)((int)puVar4 + iVar3 + 0x18) = auVar17._8_8_;
        puVar2 = puVar11 + -1;
        *(longlong *)((int)puVar4 + iVar3 + 0x20) = auVar14._0_8_;
        *(longlong *)((int)puVar4 + iVar3 + 0x28) = auVar14._8_8_;
        uVar1 = CONCAT44(*puVar11,*puVar11);
        auVar17._8_8_ = uVar1;
        auVar17._0_8_ = uVar1;
        puVar11 = puVar11 + 2;
        uVar1 = CONCAT44(*puVar2,*puVar2);
        FloatVectorMult(auVar16,auVar17,2,0x20);
        auVar14._8_8_ = uVar1;
        auVar14._0_8_ = uVar1;
        FloatVectorMult(auVar16,auVar14,2,0x20);
        auVar16._8_8_ = uVar1;
        auVar16._0_8_ = uVar1;
        auVar16 = FloatVectorMultiplyAccumulate(auVar15,auVar16,2,0x10);
        auVar14 = FloatVectorMultiplySubtract(auVar15,auVar17,2,0x10);
        *(longlong *)((int)puVar6 + iVar3 + 0x20) = auVar16._0_8_;
        *(longlong *)((int)puVar6 + iVar3 + 0x28) = auVar16._8_8_;
        *(longlong *)((int)puVar6 + iVar3 + 0x10) = auVar14._0_8_;
        *(longlong *)((int)puVar6 + iVar3 + 0x18) = auVar14._8_8_;
        iVar3 = iVar3 + 0x20;
        iVar7 = iVar7 + -0x20;
      } while (iVar13 < param_1);
      pauVar5 = pauVar5 + param_1 * 2;
      puVar4 = puVar4 + param_1 * 2;
      puVar6 = puVar6 + param_1 * 2;
    } while (iVar8 < iVar12);
    if (param_1 % 2 == 1) {
      return;
    }
  }
  if (0 < iVar12) {
    auVar15._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar15._0_8_ = 0xc0000000c0000000;
    param_3 = param_3 + param_1;
    iVar7 = 0;
    iVar8 = -0x10;
    do {
      pauVar5 = param_3 + -1;
      auVar14 = *param_3;
      param_3 = param_3 + param_1 * 2;
      auVar16 = FloatVectorMult(auVar14,*(undefined1 (*) [16])(auVar15 << 0x40 | auVar15),2,0x20);
      iVar7 = iVar7 + param_1;
      puVar4 = (undefined8 *)((int)param_4 + iVar8 + param_1 * 0x10);
      auVar14 = FloatVectorAdd(*pauVar5,*pauVar5,2);
      *puVar4 = auVar14._0_8_;
      puVar4[1] = auVar14._8_8_;
      puVar4 = (undefined8 *)((int)param_4 + iVar8 + param_1 * (param_2 + 1) * 0x10);
      iVar8 = iVar8 + param_1 * 0x10;
      *puVar4 = auVar16._0_8_;
      puVar4[1] = auVar16._8_8_;
    } while (iVar7 < iVar12);
  }
  return;
}


// ==== 0056005a  FUN_0056005a  size=6

void FUN_0056005a(undefined4 *param_1)

{
  int iVar1;
  code *extraout_r2;
  code *extraout_r2_00;
  code *pcVar2;
  void *__ptr;
  void *pvVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00562d78(*param_1);
  __ptr = (void *)param_1[9];
  pcVar2 = extraout_r2;
  pvVar3 = __ptr;
  if (0 < (int)param_1[10]) {
    do {
      FUN_00560ad0(pvVar3);
      __ptr = (void *)param_1[9];
      pvVar3 = (void *)((int)pvVar3 + 0x180);
      pcVar2 = extraout_r2_00;
    } while (pvVar3 < (void *)((int)__ptr + param_1[10] * 0x180));
  }
  iVar1 = param_1[0x217];
  if (iVar1 != 0) {
    pcVar2 = (code *)param_1[0x21a];
  }
  if (iVar1 == 0 || pcVar2 == (code *)0x0) {
    free(__ptr);
    free(param_1);
    return;
  }
  (*pcVar2)(iVar1);
  free((void *)param_1[9]);
  free(param_1);
  return;
}


// ==== 00560060  FUN_00560060  size=98

void FUN_00560060(undefined4 *param_1)

{
  int iVar1;
  code *extraout_r2;
  code *extraout_r2_00;
  code *pcVar2;
  void *__ptr;
  void *pvVar3;
  
  FUN_00562d78(*param_1);
  __ptr = (void *)param_1[9];
  pcVar2 = extraout_r2;
  pvVar3 = __ptr;
  if (0 < (int)param_1[10]) {
    do {
      FUN_00560ad0(pvVar3);
      __ptr = (void *)param_1[9];
      pvVar3 = (void *)((int)pvVar3 + 0x180);
      pcVar2 = extraout_r2_00;
    } while (pvVar3 < (void *)((int)__ptr + param_1[10] * 0x180));
  }
  iVar1 = param_1[0x217];
  if (iVar1 != 0) {
    pcVar2 = (code *)param_1[0x21a];
  }
  if (iVar1 == 0 || pcVar2 == (code *)0x0) {
    free(__ptr);
    free(param_1);
    return;
  }
  (*pcVar2)(iVar1);
  free((void *)param_1[9]);
  free(param_1);
  return;
}


// ==== 005600c2  FUN_005600c2  size=754

int * FUN_005600c2(int param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined2 local_54 [2];
  uint local_50;
  uint local_4c;
  
  puVar2 = (uint *)FUN_00562d3c();
  piVar4 = (int *)((int)puVar2 - *(int *)(param_1 + 0x14));
  if (piVar4 < (int *)0x3e8) {
    return piVar4;
  }
  piVar5 = (int *)(param_1 + 0x2890);
  iVar12 = *(int *)(param_1 + 0x2890);
  *(uint **)(param_1 + 0x14) = puVar2;
  if (iVar12 == 0) {
    return *(int **)(param_1 + 0x2894);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar6 = 0xffffffff;
    uVar14 = 0xffffffff;
  }
  else {
    uVar14 = (uint)((int)piVar4 * *(int *)(param_1 + 0x10)) / 1000;
    if (*(int *)(param_1 + 0x28) < 1) {
      uVar6 = 0;
    }
    else {
      uVar13 = *(uint *)(param_1 + 0x24);
      uVar6 = 0;
      uVar8 = uVar13 + *(int *)(param_1 + 0x28) * 0x180;
      do {
        if (*(int *)(uVar13 + 0x24) - 5U < 2) {
          uVar6 = uVar6 + *(int *)(uVar13 + 0x44);
        }
        uVar13 = uVar13 + 0x180;
      } while (uVar13 < uVar8);
    }
  }
  if (*(int **)(param_1 + 0x2894) != (int *)0x0) {
    do {
      if (uVar14 < uVar6) {
        iVar3 = FUN_00579998(uVar14 << 5);
      }
      else {
        iVar3 = 0x20;
      }
      iVar15 = *(int *)(param_1 + 0x28);
      if (iVar15 < 1) break;
      iVar9 = *(int *)(param_1 + 0x24);
      puVar11 = (uint *)0x0;
      puVar10 = (uint *)(iVar9 + 0x70);
      bVar1 = false;
      do {
        if (puVar10[-0x13] - 5 < 2) {
          uVar8 = puVar10[-0x10];
          if (uVar8 != 0) {
            puVar11 = (uint *)puVar10[-0xd];
          }
          if (uVar8 != 0 && puVar11 != puVar2) {
            uVar13 = puVar10[-0xb];
            if (((int)piVar4 * uVar8) / 1000 < uVar13 * iVar3 >> 5) {
              uVar16 = ((int)piVar4 * uVar8) / 1000;
              uVar8 = FUN_00579998(uVar16 << 5,uVar13);
              if (uVar16 * 0x20 < uVar13) {
                uVar8 = 1;
              }
              *puVar10 = uVar8;
              if (uVar8 < puVar10[-1]) {
                puVar10[-1] = uVar8;
              }
              puVar10[-0xc] = 0;
              puVar10[-0xb] = 0;
              puVar10[-0xd] = (uint)puVar2;
              bVar1 = true;
              uVar6 = uVar6 - uVar16;
              uVar14 = uVar14 - uVar16;
              iVar9 = *(int *)(param_1 + 0x24);
              iVar15 = *(int *)(param_1 + 0x28);
              iVar12 = iVar12 + -1;
            }
          }
        }
        puVar11 = puVar10 + 0x44;
        puVar10 = puVar10 + 0x60;
      } while (puVar11 < (uint *)(iVar9 + iVar15 * 0x180));
    } while (bVar1 && iVar12 != 0);
    if (iVar12 == 0) goto LAB_005602c0;
  }
  if (uVar14 < uVar6) {
    uVar6 = FUN_00579998(uVar14 << 5);
    iVar12 = *(int *)(param_1 + 0x28);
  }
  else {
    uVar6 = 0x20;
    iVar12 = *(int *)(param_1 + 0x28);
  }
  if (0 < iVar12) {
    iVar3 = *(int *)(param_1 + 0x24);
    puVar11 = (uint *)(iVar3 + 0x70);
    do {
      if ((puVar11[-0x13] - 5 < 2) && ((uint *)puVar11[-0xd] != puVar2)) {
        *puVar11 = uVar6;
        if (uVar6 < puVar11[-1]) {
          puVar11[-1] = uVar6;
        }
        puVar11[-0xc] = 0;
        puVar11[-0xb] = 0;
        iVar3 = *(int *)(param_1 + 0x24);
        iVar12 = *(int *)(param_1 + 0x28);
      }
      puVar10 = puVar11 + 0x44;
      puVar11 = puVar11 + 0x60;
    } while (puVar10 < (uint *)(iVar3 + iVar12 * 0x180));
  }
LAB_005602c0:
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar12 = *(int *)(param_1 + 0xc);
    iVar3 = *piVar5;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (iVar12 == 0 || iVar3 == 0) {
      iVar15 = *(int *)(param_1 + 0x28);
      piVar5 = (int *)0x0;
    }
    else {
      iVar15 = *(int *)(param_1 + 0x28);
      if (iVar15 < 1) {
        return (int *)0x0;
      }
      uVar6 = *(uint *)(param_1 + 0x24);
      do {
        piVar5 = (int *)FUN_00579998(iVar12,iVar3);
        if (iVar15 < 1) break;
        bVar1 = false;
        uVar14 = uVar6;
        do {
          if (((*(int *)(uVar6 + 0x24) - 5U < 2) && (*(uint **)(uVar6 + 0x38) != puVar2)) &&
             ((piVar4 = *(int **)(uVar6 + 0x34), piVar4 == (int *)0x0 || (piVar4 < piVar5)))) {
            *(uint **)(uVar6 + 0x38) = puVar2;
            iVar12 = iVar12 - (int)piVar4;
            uVar14 = *(uint *)(param_1 + 0x24);
            iVar15 = *(int *)(param_1 + 0x28);
            iVar3 = iVar3 + -1;
            bVar1 = true;
          }
          uVar6 = uVar6 + 0x180;
        } while (uVar6 < uVar14 + iVar15 * 0x180);
        uVar6 = uVar14;
      } while (bVar1 && iVar3 != 0);
    }
    if (0 < iVar15) {
      piVar7 = *(int **)(param_1 + 0x24);
      uVar6 = (uint)piVar5 >> 8;
      uVar14 = (uint)piVar5 >> 0x10;
      uVar8 = (uint)piVar5 >> 0x18;
      uVar13 = (int)piVar5 << 0x18;
      piVar4 = piVar7;
      do {
        if (piVar4[9] - 5U < 2) {
          uVar16 = *(uint *)(param_1 + 0x10);
          local_54[0] = 0xff8a;
          local_4c = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                     uVar16 >> 0x18;
          local_50 = uVar13 | (uVar6 & 0xff) << 0x10 | (uVar14 & 0xff) << 8 | uVar8;
          if ((uint *)piVar4[0xe] == puVar2) {
            uVar16 = piVar4[0xd];
            local_50 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8
                       | uVar16 >> 0x18;
          }
          FUN_005604b2(piVar4,local_54,0,0,0);
          piVar7 = *(int **)(param_1 + 0x24);
          iVar15 = *(int *)(param_1 + 0x28);
        }
        piVar4 = piVar4 + 0x60;
        piVar5 = piVar7 + iVar15 * 0x60;
      } while (piVar4 < piVar5);
    }
  }
  return piVar5;
}


// ==== 005603b4  FUN_005603b4  size=24

int FUN_005603b4(void)

{
  int iVar1;
  
  iVar1 = (*DAT_006869a8)();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = (*DAT_006869b0)();
  return iVar1;
}


// ==== 005603dc  FUN_005603dc  size=6

void FUN_005603dc(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}


// ==== 005603e2  FUN_005603e2  size=14

int * FUN_005603e2(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  *param_2 = param_1;
  param_2[1] = (int)puVar1;
  *puVar1 = param_2;
  *(int **)(param_1 + 4) = param_2;
  return param_2;
}


// ==== 005603f0  FUN_005603f0  size=14

void FUN_005603f0(int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  return;
}


// ==== 005603fe  FUN_005603fe  size=36

int FUN_005603fe(int param_1,int param_2,int *param_3)

{
  **(int **)(param_2 + 4) = *param_3;
  *(undefined4 *)(*param_3 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *param_3 = param_1;
  **(int **)(param_2 + 4) = param_2;
  *(int **)(param_1 + 4) = param_3;
  return param_2;
}


// ==== 00560422  FUN_00560422  size=98

undefined4 * FUN_00560422(void *param_1,size_t param_2,int param_3)

{
  undefined4 *__ptr;
  void *__dest;
  
  __ptr = (undefined4 *)FUN_005603b4(0x18);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_3 << 0x1d < 0) {
    __ptr[2] = param_1;
  }
  else if (param_2 == 0) {
    __ptr[2] = 0;
  }
  else {
    __dest = (void *)FUN_005603b4(param_2);
    __ptr[2] = __dest;
    if (__dest == (void *)0x0) {
      free(__ptr);
      return (undefined4 *)0x0;
    }
    if (param_1 != (void *)0x0) {
      memcpy(__dest,param_1,param_2);
    }
  }
  __ptr[3] = param_2;
  __ptr[4] = 0;
  __ptr[5] = 0;
  *__ptr = 0;
  __ptr[1] = param_3;
  return __ptr;
}


// ==== 00560484  FUN_00560484  size=46

void FUN_00560484(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (*(code **)((int)param_1 + 0x10) != (code *)0x0) {
      (**(code **)((int)param_1 + 0x10))(param_1);
    }
    if ((-1 < (int)((uint)*(byte *)((int)param_1 + 4) << 0x1d)) &&
       (*(void **)((int)param_1 + 8) != (void *)0x0)) {
      free(*(void **)((int)param_1 + 8));
    }
    free(param_1);
    return;
  }
  return;
}


// ==== 005604b2  FUN_005604b2  size=102

int FUN_005604b2(undefined4 param_1,undefined8 *param_2,int *param_3,undefined4 param_4,
                undefined2 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_005603b4(0x54);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *(undefined2 *)(iVar1 + 0x1c) = param_5;
  *(undefined8 *)(iVar1 + 0x20) = uVar2;
  *(undefined8 *)(iVar1 + 0x28) = uVar3;
  *(undefined8 *)(iVar1 + 0x40) = uVar4;
  *(undefined8 *)(iVar1 + 0x48) = uVar5;
  *(int **)(iVar1 + 0x50) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_4;
  *(undefined8 *)(iVar1 + 0x30) = uVar6;
  *(undefined8 *)(iVar1 + 0x38) = uVar7;
  if (param_3 != (int *)0x0) {
    *param_3 = *param_3 + 1;
  }
  FUN_00560766(param_1,iVar1);
  return iVar1;
}


// ==== 00560518  FUN_00560518  size=76

int FUN_00560518(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x98);
  if (uVar1 <= *(uint *)(param_1 + 0xa0)) {
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x70);
    return 0;
  }
  if (uVar1 <= param_2) {
    iVar2 = 0;
    if (uVar1 + *(uint *)(param_1 + 0xa0) * 2 < param_2) {
      if (*(uint *)(param_1 + 0x80) <= *(uint *)(param_1 + 0x6c)) {
        iVar2 = *(uint *)(param_1 + 0x6c) - *(uint *)(param_1 + 0x80);
      }
      *(int *)(param_1 + 0x6c) = iVar2;
      iVar2 = -1;
    }
    return iVar2;
  }
  uVar1 = *(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x7c);
  if (*(uint *)(param_1 + 0x70) < uVar1) {
    uVar1 = *(uint *)(param_1 + 0x70);
  }
  *(uint *)(param_1 + 0x6c) = uVar1;
  return 1;
}


// ==== 00560564  FUN_00560564  size=514

undefined4 FUN_00560564(int param_1,uint param_2,int *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__ptr;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort unaff_r11;
  undefined4 ******local_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if ((*(int *)(param_1 + 0x24) != 5) || (*(uint *)(param_1 + 0x2c) <= param_2)) {
    return 0xffffffff;
  }
  uVar5 = param_3[3];
  if (*(uint *)(*(int *)(param_1 + 8) + 0x289c) < uVar5) {
    return 0xffffffff;
  }
  iVar3 = -0x20;
  uVar8 = *(uint *)(param_1 + 0x28);
  if (*(int *)(*(int *)(param_1 + 8) + 0x858) == 0) {
    iVar3 = -0x1c;
  }
  uVar4 = iVar3 + *(int *)(param_1 + 0xb0);
  if (uVar4 < uVar5) {
    puVar1 = (undefined *)FUN_00579998(uVar5 + uVar4 + -1,uVar4);
    if (&UNK_00100001 <= puVar1) {
      return 0xffffffff;
    }
    if (((param_3[1] & 9U) == 8) &&
       (uVar5 = (uint)*(ushort *)(uVar8 + param_2 * 0x3c + 2), uVar5 != 0xffff)) {
      uVar6 = 0xc;
    }
    else {
      uVar5 = (uint)*(ushort *)(uVar8 + param_2 * 0x3c);
      uVar6 = 0x88;
    }
    FUN_005603dc(&local_50);
    uVar8 = param_3[3];
    if (uVar8 == 0) {
      uVar7 = 0;
    }
    else {
      uVar9 = 0;
      uVar7 = 0;
      do {
        if (uVar8 - uVar9 < uVar4) {
          uVar4 = uVar8 - uVar9;
        }
        iVar3 = FUN_005603b4(0x54);
        if (iVar3 == 0) {
          while ((undefined4 *******)local_50 != &local_50) {
            __ptr = (void *)FUN_005603f0();
            free(__ptr);
          }
          return 0xffffffff;
        }
        *(int **)(iVar3 + 0x50) = param_3;
        *(short *)(iVar3 + 0x1c) = (short)uVar4;
        *(uint *)(iVar3 + 0x18) = uVar9;
        *(ushort *)(iVar3 + 0x24) =
             (ushort)((uVar5 + 1) * 0x1000000 >> 0x10) | (ushort)(uVar5 + 1 >> 8) & 0xff;
        *(uint *)(iVar3 + 0x28) =
             (int)puVar1 << 0x18 | ((uint)puVar1 >> 8 & 0xff) << 0x10 |
             ((uint)puVar1 >> 0x10 & 0xff) << 8 | (uint)puVar1 >> 0x18;
        *(uint *)(iVar3 + 0x2c) =
             uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
        *(undefined1 *)(iVar3 + 0x20) = uVar6;
        *(char *)(iVar3 + 0x21) = (char)param_2;
        *(ushort *)(iVar3 + 0x26) = (ushort)((uVar4 << 0x18) >> 0x10) | (ushort)(uVar4 >> 8) & 0xff;
        uVar8 = param_3[3];
        *(uint *)(iVar3 + 0x34) =
             uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18;
        *(uint *)(iVar3 + 0x30) =
             uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
             uVar8 >> 0x18;
        FUN_005603e2(&local_50);
        uVar8 = param_3[3];
        uVar9 = uVar9 + uVar4;
        uVar7 = uVar7 + 1;
      } while (uVar9 < uVar8);
    }
    *param_3 = *param_3 + uVar7;
    while ((undefined4 *******)local_50 != &local_50) {
      uVar2 = FUN_005603f0();
      FUN_00560766(param_1,uVar2);
    }
    return 0;
  }
  if ((param_3[1] & 3U) == 2) {
    uVar8 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10;
    uVar6 = 0x49;
  }
  else {
    if (((param_3[1] & 1U) != 0) || (*(short *)(uVar8 + param_2 * 0x3c + 2) == -1)) {
      unaff_r11 = (ushort)((uVar5 << 0x18) >> 0x10) | (ushort)(uVar5 >> 8) & 0xff;
      uVar6 = 0x86;
      goto LAB_005606b6;
    }
    uVar8 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10;
    uVar6 = 7;
  }
  uVar8 = uVar8 >> 0x10;
LAB_005606b6:
  iVar3 = FUN_005603b4(0x54);
  if (iVar3 != 0) {
    *(ulonglong *)(iVar3 + 0x28) = CONCAT44(uStack_4c,local_50);
    *(undefined8 *)(iVar3 + 0x30) = uStack_48;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(short *)(iVar3 + 0x26) = (short)uVar8;
    *(ushort *)(iVar3 + 0x24) = unaff_r11;
    *(char *)(iVar3 + 0x21) = (char)param_2;
    *(undefined1 *)(iVar3 + 0x20) = uVar6;
    *(short *)(iVar3 + 0x1c) = (short)uVar5;
    *(int **)(iVar3 + 0x50) = param_3;
    *(undefined8 *)(iVar3 + 0x38) = local_40;
    *(undefined8 *)(iVar3 + 0x40) = uStack_38;
    *(undefined8 *)(iVar3 + 0x48) = local_30;
    *param_3 = *param_3 + 1;
    FUN_00560766(param_1,iVar3);
  }
  uVar2 = 0;
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 00560766  FUN_00560766  size=194

void FUN_00560766(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  
  bVar3 = *(byte *)(param_2 + 0x21);
  iVar6 = *(int *)(param_1 + 0x28);
  iVar1 = FUN_00561268(*(undefined1 *)(param_2 + 0x20));
  *(uint *)(param_1 + 0x44) = iVar1 + (uint)*(ushort *)(param_2 + 0x1c) + *(int *)(param_1 + 0x44);
  if (*(char *)(param_2 + 0x21) == -1) {
    uVar4 = *(ushort *)(param_1 + 0xbc) + 1;
    *(short *)(param_1 + 0xbc) = (short)uVar4;
    *(short *)(param_2 + 8) = (short)uVar4;
    uVar2 = 0;
  }
  else {
    puVar5 = (ushort *)(iVar6 + (uint)bVar3 * 0x3c);
    if ((int)((uint)*(byte *)(param_2 + 0x20) << 0x18) < 0) {
      uVar4 = *puVar5 + 1;
      uVar2 = 0;
      *puVar5 = (ushort)uVar4;
      puVar5[1] = 0;
      *(ushort *)(param_2 + 8) = (ushort)uVar4;
    }
    else if ((int)((uint)*(byte *)(param_2 + 0x20) << 0x19) < 0) {
      uVar4 = 0;
      *(short *)(param_1 + 0xf6) = *(short *)(param_1 + 0xf6) + 1;
      uVar2 = 0;
      *(undefined2 *)(param_2 + 8) = 0;
    }
    else {
      if (*(int *)(param_2 + 0x18) == 0) {
        puVar5[1] = puVar5[1] + 1;
      }
      uVar4 = (uint)*puVar5;
      *(ushort *)(param_2 + 8) = *puVar5;
      uVar2 = (uint)puVar5[1];
    }
  }
  *(undefined2 *)(param_2 + 0x1e) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(ushort *)(param_2 + 0x22) = (ushort)((uVar4 << 0x18) >> 0x10) | (ushort)(uVar4 >> 8) & 0xff;
  bVar3 = *(byte *)(param_2 + 0x20) & 0xf;
  *(short *)(param_2 + 10) = (short)uVar2;
  if (bVar3 != 7) {
    if (bVar3 != 9) goto LAB_0056080e;
    uVar2 = (uint)*(ushort *)(param_1 + 0xf6);
  }
  *(ushort *)(param_2 + 0x24) = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8);
LAB_0056080e:
  iVar1 = 0xd8;
  if (-1 < (char)*(byte *)(param_2 + 0x20)) {
    iVar1 = 0xe0;
  }
  FUN_005603e2(param_1 + iVar1,param_2);
  return;
}


// ==== 00560828  FUN_00560828  size=74

int * FUN_00560828(int param_1,undefined1 *param_2)

{
  void *__ptr;
  int *piVar1;
  
  if (*(int **)(param_1 + 0xe8) == (int *)(param_1 + 0xe8)) {
    return (int *)0x0;
  }
  __ptr = (void *)FUN_005603f0();
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = *(undefined1 *)((int)__ptr + 0xd);
  }
  piVar1 = *(int **)((int)__ptr + 0x48);
  *piVar1 = *piVar1 + -1;
  if (*(void **)((int)__ptr + 0x44) != (void *)0x0) {
    free(*(void **)((int)__ptr + 0x44));
  }
  free(__ptr);
  *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) - piVar1[3];
  return piVar1;
}


// ==== 00560872  FUN_00560872  size=520

void FUN_00560872(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *extraout_r0;
  void *pvVar5;
  
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_005603f0(param_1);
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  puVar1 = (undefined4 *)(param_1 + 0xc0);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    pvVar3 = (void *)FUN_005603f0();
    free(pvVar3);
    puVar2 = (undefined4 *)*puVar1;
  }
  puVar1 = (undefined4 *)(param_1 + 200);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    pvVar3 = (void *)FUN_005603f0();
    piVar4 = *(int **)((int)pvVar3 + 0x50);
    if ((piVar4 != (int *)0x0) && (*piVar4 = *piVar4 + -1, **(int **)((int)pvVar3 + 0x50) == 0)) {
      FUN_00560484();
    }
    free(pvVar3);
    puVar2 = (undefined4 *)*puVar1;
  }
  puVar1 = (undefined4 *)(param_1 + 0xd0);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    pvVar3 = (void *)FUN_005603f0();
    piVar4 = *(int **)((int)pvVar3 + 0x50);
    if ((piVar4 != (int *)0x0) && (*piVar4 = *piVar4 + -1, **(int **)((int)pvVar3 + 0x50) == 0)) {
      FUN_00560484();
    }
    free(pvVar3);
    puVar2 = (undefined4 *)*puVar1;
  }
  puVar1 = (undefined4 *)(param_1 + 0xd8);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    pvVar3 = (void *)FUN_005603f0();
    piVar4 = *(int **)((int)pvVar3 + 0x50);
    if ((piVar4 != (int *)0x0) && (*piVar4 = *piVar4 + -1, **(int **)((int)pvVar3 + 0x50) == 0)) {
      FUN_00560484();
    }
    free(pvVar3);
    puVar2 = (undefined4 *)*puVar1;
  }
  puVar1 = (undefined4 *)(param_1 + 0xe0);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar2 != puVar1) {
    pvVar3 = (void *)FUN_005603f0();
    piVar4 = *(int **)((int)pvVar3 + 0x50);
    if ((piVar4 != (int *)0x0) && (*piVar4 = *piVar4 + -1, **(int **)((int)pvVar3 + 0x50) == 0)) {
      FUN_00560484();
    }
    free(pvVar3);
    puVar2 = (undefined4 *)*puVar1;
  }
  puVar1 = *(void **)(param_1 + 0xe8);
  while (puVar1 != (undefined4 *)(param_1 + 0xe8)) {
    puVar2 = (undefined4 *)*puVar1;
    FUN_005603f0(puVar1);
    piVar4 = (int *)puVar1[0x12];
    if ((piVar4 != (int *)0x0) && (*piVar4 = *piVar4 + -1, *(int *)puVar1[0x12] == 0)) {
      FUN_00560484();
    }
    if ((void *)puVar1[0x11] != (void *)0x0) {
      free((void *)puVar1[0x11]);
    }
    free(puVar1);
    puVar1 = puVar2;
    puVar2 = extraout_r0;
  }
  pvVar3 = *(void **)(param_1 + 0x28);
  if (pvVar3 != (void *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0x2c);
  }
  if (pvVar3 == (void *)0x0 || puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    return;
  }
  pvVar5 = pvVar3;
  if (0 < (int)puVar2) {
    do {
      puVar1 = *(void **)((int)pvVar5 + 0x2c);
      while (puVar1 != (undefined4 *)((int)pvVar5 + 0x2c)) {
        puVar2 = (undefined4 *)*puVar1;
        FUN_005603f0(puVar1);
        piVar4 = (int *)puVar1[0x12];
        if ((piVar4 != (int *)0x0) && (*piVar4 = *piVar4 + -1, *(int *)puVar1[0x12] == 0)) {
          FUN_00560484();
        }
        if ((void *)puVar1[0x11] != (void *)0x0) {
          free((void *)puVar1[0x11]);
        }
        free(puVar1);
        puVar1 = puVar2;
      }
      puVar1 = *(void **)((int)pvVar5 + 0x34);
      while (puVar1 != (undefined4 *)((int)pvVar5 + 0x34)) {
        puVar2 = (undefined4 *)*puVar1;
        FUN_005603f0(puVar1);
        piVar4 = (int *)puVar1[0x12];
        if ((piVar4 != (int *)0x0) && (*piVar4 = *piVar4 + -1, *(int *)puVar1[0x12] == 0)) {
          FUN_00560484();
        }
        if ((void *)puVar1[0x11] != (void *)0x0) {
          free((void *)puVar1[0x11]);
        }
        free(puVar1);
        puVar1 = puVar2;
      }
      pvVar3 = *(void **)(param_1 + 0x28);
      pvVar5 = (void *)((int)pvVar5 + 0x3c);
    } while (pvVar5 < (void *)((int)pvVar3 + *(int *)(param_1 + 0x2c) * 0x3c));
  }
  free(pvVar3);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}


// ==== 00560a7a  FUN_00560a7a  size=40

void FUN_00560a7a(int param_1)

{
  if (*(int *)(param_1 + 0x24) - 5U < 2) {
    return;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    *(int *)(*(int *)(param_1 + 8) + 0x2894) = *(int *)(*(int *)(param_1 + 8) + 0x2894) + 1;
  }
  *(int *)(*(int *)(param_1 + 8) + 0x2890) = *(int *)(*(int *)(param_1 + 8) + 0x2890) + 1;
  return;
}


// ==== 00560aa2  FUN_00560aa2  size=40

void FUN_00560aa2(int param_1)

{
  if (1 < *(int *)(param_1 + 0x24) - 5U) {
    return;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    *(int *)(*(int *)(param_1 + 8) + 0x2894) = *(int *)(*(int *)(param_1 + 8) + 0x2894) + -1;
  }
  *(int *)(*(int *)(param_1 + 8) + 0x2890) = *(int *)(*(int *)(param_1 + 8) + 0x2890) + -1;
  return;
}


// ==== 00560ad0  FUN_00560ad0  size=250

void FUN_00560ad0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x24) - 5U < 2) {
    if (*(int *)(param_1 + 0x30) != 0) {
      *(int *)(*(int *)(param_1 + 8) + 0x2894) = *(int *)(*(int *)(param_1 + 8) + 0x2894) + -1;
    }
    *(int *)(*(int *)(param_1 + 8) + 0x2890) = *(int *)(*(int *)(param_1 + 8) + 0x2890) + -1;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  *(undefined4 *)(param_1 + 100) = uVar2;
  *(undefined4 *)(param_1 + 0x68) = uVar3;
  *(undefined8 *)(param_1 + 0x8c) = 0x138800000020;
  *(undefined8 *)(param_1 + 0x94) = 0x1f400007530;
  *(undefined8 *)(param_1 + 0x7c) = 0x200000002;
  *(undefined8 *)(param_1 + 0x84) = 0x1f400001388;
  *(undefined8 *)(param_1 + 0x6c) = 0x2000000020;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 500;
  *(undefined8 *)(param_1 + 0xa4) = 0x1f400000000;
  *(undefined2 *)(param_1 + 0xc) = 0xfff;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x18);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = uVar1;
  *(undefined4 *)(param_1 + 0x100) = uVar2;
  *(undefined4 *)(param_1 + 0x104) = uVar3;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = uVar1;
  *(undefined4 *)(param_1 + 0x110) = uVar2;
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = uVar1;
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  *(undefined4 *)(param_1 + 0x124) = uVar3;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = uVar1;
  *(undefined4 *)(param_1 + 0x130) = uVar2;
  *(undefined4 *)(param_1 + 0x134) = uVar3;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = uVar1;
  *(undefined4 *)(param_1 + 0x140) = uVar2;
  *(undefined4 *)(param_1 + 0x144) = uVar3;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = uVar1;
  *(undefined4 *)(param_1 + 0x150) = uVar2;
  *(undefined4 *)(param_1 + 0x154) = uVar3;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  *(undefined4 *)(param_1 + 0x160) = uVar2;
  *(undefined4 *)(param_1 + 0x164) = uVar3;
  *(undefined2 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  *(undefined4 *)(param_1 + 0x170) = uVar2;
  *(undefined4 *)(param_1 + 0x174) = uVar3;
  *(undefined4 *)(param_1 + 0xb0) = uVar4;
  *(undefined4 *)(param_1 + 0xb4) = 0x10000;
  FUN_00560872();
  return;
}


// ==== 00560c10  FUN_00560c10  size=112

void FUN_00560c10(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined6 uStack_30;
  undefined2 local_2a;
  undefined6 uStack_28;
  undefined8 uStack_22;
  
  iVar1 = (int)__stack_chk_guard;
  if ((*(int *)(param_1 + 0x24) == 5) && (iVar2 = FUN_005603b4(0x54), iVar2 != 0)) {
    *(undefined2 *)(iVar2 + 0x20) = 0xff85;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(undefined2 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined8 *)(iVar2 + 0x22) = local_48;
    *(undefined8 *)(iVar2 + 0x2a) = uStack_40;
    *(undefined8 *)(iVar2 + 0x32) = local_38;
    *(ulonglong *)(iVar2 + 0x3a) = CONCAT26(local_2a,uStack_30);
    *(ulonglong *)(iVar2 + 0x40) = CONCAT62(uStack_28,local_2a);
    *(undefined8 *)(iVar2 + 0x48) = uStack_22;
    FUN_00560766(param_1);
  }
  if ((int)__stack_chk_guard != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00560c84  FUN_00560c84  size=118

void FUN_00560c84(int param_1,uint param_2)

{
  int iVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    if (iVar1 != 7 && iVar1 != 9) {
      FUN_00560872(param_1);
      iVar1 = FUN_005603b4(0x54);
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 0x24) =
             param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
        *(undefined2 *)(iVar1 + 0x20) = 0xff44;
        *(undefined4 *)(iVar1 + 0x50) = 0;
        *(undefined2 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined8 *)(iVar1 + 0x28) = local_38;
        *(undefined8 *)(iVar1 + 0x30) = uStack_30;
        *(undefined8 *)(iVar1 + 0x38) = local_28;
        *(undefined8 *)(iVar1 + 0x40) = uStack_20;
        *(undefined8 *)(iVar1 + 0x48) = local_18;
        FUN_00560766(param_1);
      }
      FUN_0056127c(*(undefined4 *)(param_1 + 8));
    }
    FUN_00560ad0(param_1);
  }
  return;
}


// ==== 00560cfa  FUN_00560cfa  size=190

void FUN_00560cfa(int param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if ((*(uint *)(param_1 + 0x24) < 10) && ((1 << (*(uint *)(param_1 + 0x24) & 0xff) & 0x381U) != 0))
  {
    return;
  }
  FUN_00560872(param_1);
  iVar3 = *(int *)(param_1 + 0x24);
  iVar1 = FUN_005603b4(0x54);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x24) =
         param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
         param_2 >> 0x18;
    *(undefined1 *)(iVar1 + 0x21) = 0xff;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined2 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    uVar2 = 0x44;
    *(undefined8 *)(iVar1 + 0x28) = local_38;
    *(undefined8 *)(iVar1 + 0x30) = uStack_30;
    if (iVar3 - 5U < 2) {
      uVar2 = 0x84;
    }
    *(undefined8 *)(iVar1 + 0x38) = local_28;
    *(undefined8 *)(iVar1 + 0x40) = uStack_20;
    *(undefined1 *)(iVar1 + 0x20) = uVar2;
    *(undefined8 *)(iVar1 + 0x48) = local_18;
    FUN_00560766(param_1);
  }
  if (*(int *)(param_1 + 0x24) - 5U < 2) {
    if (*(int *)(param_1 + 0x30) != 0) {
      *(int *)(*(int *)(param_1 + 8) + 0x2894) = *(int *)(*(int *)(param_1 + 8) + 0x2894) + -1;
    }
    *(int *)(*(int *)(param_1 + 8) + 0x2890) = *(int *)(*(int *)(param_1 + 8) + 0x2890) + -1;
    *(undefined4 *)(param_1 + 0x24) = 7;
    return;
  }
  FUN_0056127c(*(undefined4 *)(param_1 + 8));
  FUN_00560ad0(param_1);
  return;
}


// ==== 00560db8  FUN_00560db8  size=146

int FUN_00560db8(int param_1,undefined8 *param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if ((uint)*(byte *)((int)param_2 + 1) < *(uint *)(param_1 + 0x2c)) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x28) + (uint)*(byte *)((int)param_2 + 1) * 0x3c + 0x26);
    uVar3 = *(ushort *)((int)param_2 + 2) >> 0xc;
    uVar4 = (uVar1 >> 0xc) + 7;
    if (*(ushort *)((int)param_2 + 2) < uVar1) {
      uVar3 = uVar3 + 0x10;
    }
    bVar6 = uVar3 <= uVar4;
    bVar5 = uVar4 == uVar3;
    if (!bVar6 || bVar5) {
      uVar1 = (uVar1 >> 0xc) + 8;
      bVar6 = uVar1 <= uVar3;
      bVar5 = uVar3 == uVar1;
    }
    if (!bVar6 || bVar5) {
      return 0;
    }
  }
  iVar2 = FUN_005603b4(0x3c);
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 8;
  *(undefined4 *)(iVar2 + 8) = param_3;
  uVar7 = param_2[1];
  uVar8 = param_2[2];
  uVar9 = param_2[3];
  uVar10 = param_2[4];
  uVar11 = param_2[5];
  *(undefined8 *)(iVar2 + 0xc) = *param_2;
  *(undefined8 *)(iVar2 + 0x14) = uVar7;
  *(undefined8 *)(iVar2 + 0x1c) = uVar8;
  *(undefined8 *)(iVar2 + 0x24) = uVar9;
  *(undefined8 *)(iVar2 + 0x2c) = uVar10;
  *(undefined8 *)(iVar2 + 0x34) = uVar11;
  FUN_005603e2(param_1 + 0xc0,iVar2);
  return iVar2;
}


// ==== 00560e4a  FUN_00560e4a  size=298

void FUN_00560e4a(int param_1,int param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  
  puVar1 = (undefined4 *)(param_2 + 0x34);
  puVar6 = (undefined4 *)*puVar1;
  puVar7 = puVar1;
  if (puVar6 != puVar1) {
    iVar11 = param_1 + 0xe8;
    puVar7 = puVar6;
    puVar9 = puVar6;
    do {
      if ((*(byte *)(puVar9 + 3) & 0xf) != 9) {
        uVar3 = *(ushort *)(param_2 + 0x26);
        uVar2 = *(ushort *)(puVar9 + 2);
        if (uVar2 == uVar3) {
          if (puVar9[0x10] == 0) {
            *(undefined2 *)(param_2 + 0x28) = *(undefined2 *)((int)puVar9 + 10);
            goto LAB_00560e78;
          }
          if (puVar6 == puVar9) {
            if (puVar7 != puVar6) {
              puVar7 = (undefined4 *)puVar6[1];
            }
          }
          else {
            FUN_005603fe(iVar11,puVar6,puVar9[1]);
            puVar7 = puVar9;
            if (*(int *)(param_1 + 0xf0) == 0) {
              FUN_005603e2(*(int *)(param_1 + 8) + 0x34,param_1);
              *(undefined4 *)(param_1 + 0xf0) = 1;
            }
          }
        }
        else {
          uVar5 = uVar2 >> 0xc;
          if (uVar2 < uVar3) {
            uVar5 = uVar5 + 0x10;
          }
          if ((uVar3 >> 0xc <= uVar5) && (puVar10 = puVar9, uVar5 < (ushort)((uVar3 >> 0xc) + 7)))
          break;
          puVar7 = (undefined4 *)*puVar9;
          if ((puVar6 != puVar9) &&
             (FUN_005603fe(iVar11,puVar6,puVar9[1]), *(int *)(param_1 + 0xf0) == 0)) {
            FUN_005603e2(*(int *)(param_1 + 8) + 0x34,param_1);
            *(undefined4 *)(param_1 + 0xf0) = 1;
          }
        }
        puVar6 = (undefined4 *)*puVar9;
      }
LAB_00560e78:
      puVar9 = (undefined4 *)*puVar9;
      puVar10 = puVar1;
    } while (puVar9 != puVar1);
    if ((puVar6 != puVar10) &&
       (FUN_005603fe(iVar11,puVar6,puVar10[1]), puVar7 = puVar10, *(int *)(param_1 + 0xf0) == 0)) {
      FUN_005603e2(*(int *)(param_1 + 8) + 0x34,param_1);
      *(undefined4 *)(param_1 + 0xf0) = 1;
    }
  }
  puVar1 = (void *)*puVar1;
  while (puVar1 != puVar7) {
    pvVar8 = (void *)*puVar1;
    FUN_005603f0(puVar1);
    piVar4 = (int *)puVar1[0x12];
    if ((piVar4 != (int *)0x0) && (*piVar4 = *piVar4 + -1, *(int *)puVar1[0x12] == 0)) {
      FUN_00560484();
    }
    if ((void *)puVar1[0x11] != (void *)0x0) {
      free((void *)puVar1[0x11]);
    }
    free(puVar1);
    puVar1 = pvVar8;
  }
  return;
}


// ==== 00560f74  FUN_00560f74  size=140

void FUN_00560f74(int param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_2 + 0x2c);
  piVar4 = (int *)*piVar1;
  for (piVar5 = piVar4;
      ((piVar3 = piVar1, piVar5 != piVar1 && (piVar3 = piVar5, piVar5[0x10] == 0)) &&
      (sVar2 = *(short *)(piVar5 + 2), sVar2 == (short)(*(short *)(param_2 + 0x26) + 1)));
      piVar5 = (int *)*piVar5) {
    *(short *)(param_2 + 0x26) = sVar2;
    if (piVar5[0xf] != 0) {
      *(short *)(param_2 + 0x26) = sVar2 + (short)piVar5[0xf] + -1;
    }
  }
  if (piVar3 != piVar4) {
    *(undefined2 *)(param_2 + 0x28) = 0;
    FUN_005603fe(param_1 + 0xe8,piVar4,piVar3[1]);
    if (*(int *)(param_1 + 0xf0) == 0) {
      FUN_005603e2(*(int *)(param_1 + 8) + 0x34,param_1);
      *(undefined4 *)(param_1 + 0xf0) = 1;
      if (*(int **)(param_2 + 0x34) != (int *)(param_2 + 0x34)) goto LAB_00560fec;
    }
    else if (*(int **)(param_2 + 0x34) != (int *)(param_2 + 0x34)) {
LAB_00560fec:
      FUN_00560e4a(param_1,param_2);
      return;
    }
  }
  return;
}


// ==== 00561000  FUN_00561000  size=602

undefined *
FUN_00561000(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined *param_6)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  undefined *__ptr;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar12;
  
  if (*(int *)(param_1 + 0x24) == 6) goto switchD_0056115a_default;
  iVar8 = *(int *)(param_1 + 0x28) + (uint)param_2[1] * 0x3c;
  if ((*param_2 & 0xf) == 9) {
switchD_0056115a_caseD_9:
    puVar9 = (undefined4 *)(iVar8 + 0x34);
  }
  else {
    uVar1 = *(ushort *)(param_2 + 2);
    uVar2 = *(ushort *)(iVar8 + 0x26);
    uVar6 = uVar1 >> 0xc;
    if (uVar1 < uVar2) {
      uVar6 = uVar6 + 0x10;
    }
    if ((uVar6 < uVar2 >> 0xc) || ((ushort)((uVar2 >> 0xc) + 7) <= uVar6))
    goto switchD_0056115a_default;
    switch(*param_2 & 0xf) {
    case 6:
    case 8:
      if (uVar1 == uVar2) goto switchD_0056115a_default;
      puVar7 = *(undefined4 **)(iVar8 + 0x30);
      puVar9 = (undefined4 *)(iVar8 + 0x2c);
      if (puVar7 != puVar9) {
        uVar11 = 0;
        if (uVar1 < uVar2) {
          do {
            uVar6 = *(ushort *)(puVar7 + 2);
            if (uVar2 <= uVar6) goto LAB_0056125a;
            if (uVar6 <= uVar1) goto LAB_00561254;
            puVar7 = (undefined4 *)puVar7[1];
          } while (puVar7 != puVar9);
        }
        else {
          do {
            uVar6 = *(ushort *)(puVar7 + 2);
            if (uVar2 <= uVar6 && uVar6 <= uVar1) goto LAB_00561254;
            puVar7 = (undefined4 *)puVar7[1];
            uVar11 = 0;
          } while (puVar7 != puVar9);
        }
        goto LAB_00561042;
      }
      break;
    case 7:
    case 0xc:
      uVar5 = (uint)*(ushort *)(param_2 + 4) << 0x18 | (uint)(*(ushort *)(param_2 + 4) >> 8) << 0x10
      ;
      uVar12 = uVar5 >> 0x10;
      uVar11 = (undefined2)(uVar5 >> 0x10);
      if ((uVar1 == uVar2) && (uVar12 <= *(ushort *)(iVar8 + 0x28))) goto switchD_0056115a_default;
      puVar10 = *(undefined4 **)(iVar8 + 0x38);
      puVar7 = (undefined4 *)(iVar8 + 0x34);
      puVar9 = puVar7;
      if (puVar10 != puVar7) {
        if (uVar1 < uVar2) {
          do {
            uVar6 = *(ushort *)(puVar10 + 2);
            puVar9 = puVar10;
            if ((uVar2 <= uVar6) || (uVar6 < uVar1)) break;
            if ((uVar6 <= uVar1) && (uVar5 = (uint)*(ushort *)((int)puVar10 + 10), uVar5 <= uVar12))
            goto LAB_0056121a;
            puVar10 = (undefined4 *)puVar10[1];
            puVar9 = puVar7;
          } while (puVar10 != puVar7);
        }
        else {
          do {
            uVar6 = *(ushort *)(puVar10 + 2);
            if (uVar2 <= uVar6) {
              puVar9 = puVar10;
              if (uVar6 < uVar1) break;
              if ((uVar6 <= uVar1) &&
                 (uVar5 = (uint)*(ushort *)((int)puVar10 + 10), uVar5 <= uVar12)) goto LAB_0056121a;
            }
            puVar10 = (undefined4 *)puVar10[1];
            puVar9 = puVar7;
          } while (puVar10 != puVar7);
        }
      }
      goto LAB_00561042;
    case 9:
      goto switchD_0056115a_caseD_9;
    case 10:
    case 0xb:
    default:
switchD_0056115a_default:
      if (param_6 != (undefined *)0x0) {
        return (undefined *)0x0;
      }
      return &DAT_006ed3d8;
    }
  }
  uVar11 = 0;
  goto LAB_00561042;
LAB_0056121a:
  puVar9 = puVar10;
  if (uVar12 <= uVar5) goto switchD_0056115a_default;
  goto LAB_00561042;
LAB_00561254:
  if (uVar1 <= uVar6) goto switchD_0056115a_default;
LAB_0056125a:
  puVar9 = puVar7;
  uVar11 = 0;
LAB_00561042:
  if (*(uint *)(*(int *)(param_1 + 8) + 0x28a0) <= *(uint *)(param_1 + 0x17c)) {
    return (undefined *)0x0;
  }
  piVar3 = (int *)FUN_00560422(param_3,param_4,param_5);
  if (piVar3 == (int *)0x0) {
    return (undefined *)0x0;
  }
  __ptr = (undefined *)FUN_005603b4(0x4c);
  if (__ptr != (undefined *)0x0) {
    *(undefined2 *)(__ptr + 8) = *(undefined2 *)(param_2 + 2);
    *(undefined2 *)(__ptr + 10) = uVar11;
    uVar13 = *(undefined8 *)(param_2 + 8);
    uVar14 = *(undefined8 *)(param_2 + 0x10);
    uVar15 = *(undefined8 *)(param_2 + 0x18);
    uVar16 = *(undefined8 *)(param_2 + 0x20);
    uVar17 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(__ptr + 0xc) = *(undefined8 *)param_2;
    *(undefined8 *)(__ptr + 0x14) = uVar13;
    *(undefined8 *)(__ptr + 0x1c) = uVar14;
    *(undefined8 *)(__ptr + 0x24) = uVar15;
    *(undefined4 *)(__ptr + 0x44) = 0;
    *(int **)(__ptr + 0x48) = piVar3;
    *(undefined **)(__ptr + 0x3c) = param_6;
    *(undefined **)(__ptr + 0x40) = param_6;
    *(undefined8 *)(__ptr + 0x2c) = uVar16;
    *(undefined8 *)(__ptr + 0x34) = uVar17;
    if (param_6 == (undefined *)0x0) {
LAB_005610de:
      *piVar3 = *piVar3 + 1;
      *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) + piVar3[3];
      FUN_005603e2(*puVar9,__ptr);
      if ((*param_2 & 0xf) == 8 || (*param_2 & 0xf) == 6) {
        FUN_00560f74(param_1,iVar8);
        return __ptr;
      }
      FUN_00560e4a(param_1,iVar8);
      return __ptr;
    }
    if (param_6 < &UNK_00100001) {
      uVar5 = (uint)(param_6 + 0x1f) >> 3 & 0xfffffffc;
      iVar4 = FUN_005603b4(uVar5);
      *(int *)(__ptr + 0x44) = iVar4;
      if (iVar4 != 0) {
        FUN_0057a3f4(iVar4,uVar5);
        goto LAB_005610de;
      }
    }
    free(__ptr);
  }
  if (*piVar3 == 0) {
    FUN_00560484(piVar3);
  }
  return (undefined *)0x0;
}


// ==== 00561268  FUN_00561268  size=14

undefined4 FUN_00561268(uint param_1)

{
  return *(undefined4 *)(&DAT_00190c90 + (param_1 & 0xf) * 4);
}


// ==== 0056127c  FUN_0056127c  size=22

void FUN_0056127c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00562d3c();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  FUN_00561294(param_1,0);
  return;
}


// ==== 00561294  FUN_00561294  size=1634

void FUN_00561294(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  code *pcVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined4 *__ptr;
  int *unaff_r7;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  ushort local_30;
  ushort local_2e;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  puVar4 = param_1 + 0x193;
  piVar5 = (int *)((int)param_1 + 0x646);
  uVar6 = param_1[9];
  iVar11 = param_1[10];
  while (param_1[0xf] = 0, uVar19 = uVar6, 0 < iVar11) {
    do {
      if (*(int *)(uVar19 + 0x24) != 0 && *(int *)(uVar19 + 0x24) != 9) {
        param_1[0x215] = 1;
        param_1[0x192] = 0;
        *(undefined2 *)(param_1 + 0x11) = 0;
        param_1[0x10] = 4;
        piVar8 = (int *)(uVar19 + 0xc0);
        piVar20 = (int *)*piVar8;
        if (piVar20 != piVar8) {
          iVar16 = 0x654;
          iVar18 = 0x658;
          piVar21 = piVar20;
          iVar11 = 0;
          do {
            iVar22 = iVar11;
            piVar20 = piVar21;
            piVar13 = (int *)((int)param_1 + iVar22 + 0x46);
            piVar7 = (int *)((int)param_1 + iVar16);
            piVar21 = piVar5;
            if (piVar5 > piVar13) {
              piVar21 = param_1 + 0x215;
            }
            if ((piVar5 <= piVar13 || piVar21 <= piVar7) ||
               ((uint)(*(int *)(uVar19 + 0xb0) - param_1[0x10]) < 8)) {
              param_1[0xf] = 1;
              goto LAB_0056142a;
            }
            piVar21 = (int *)*piVar20;
            *(int **)((int)param_1 + iVar16) = piVar13;
            *(undefined4 *)((int)param_1 + iVar18) = 8;
            param_1[0x10] = param_1[0x10] + 8;
            uVar2 = *(ushort *)((int)piVar20 + 0xe);
            *(undefined1 *)((int)param_1 + iVar22 + 0x46) = 1;
            uVar2 = (ushort)(((uint)uVar2 << 0x18) >> 0x10) | uVar2 >> 8;
            *(undefined1 *)((int)param_1 + iVar22 + 0x47) = *(undefined1 *)((int)piVar20 + 0xd);
            *(ushort *)((int)param_1 + iVar22 + 0x4a) = uVar2;
            *(ushort *)((int)param_1 + iVar22 + 0x48) = uVar2;
            *(ushort *)((int)param_1 + iVar22 + 0x4c) =
                 (ushort)(((uint)*(ushort *)(piVar20 + 2) << 0x18) >> 0x10) |
                 *(ushort *)(piVar20 + 2) >> 8;
            if ((*(byte *)(piVar20 + 3) & 0xf) == 4) {
              FUN_00560aa2(uVar19);
              *(undefined4 *)(uVar19 + 0x24) = 9;
              if (*(int *)(uVar19 + 0xf0) == 0) {
                FUN_005603e2(param_1 + 0xd,uVar19);
                *(undefined4 *)(uVar19 + 0xf0) = 1;
              }
            }
            FUN_005603f0(piVar20);
            free(piVar20);
            iVar18 = iVar18 + 8;
            iVar16 = iVar16 + 8;
            unaff_r7 = piVar20;
            iVar11 = iVar22 + 0x30;
          } while (piVar21 != piVar8);
          piVar7 = (int *)((int)param_1 + iVar16);
          piVar13 = (int *)((int)param_1 + iVar22 + 0x76);
          piVar20 = piVar21;
LAB_0056142a:
          param_1[0x192] = ((int)piVar13 - ((int)param_1 + 0x46) >> 4) * -0x55555555;
          param_1[0x215] = (int)piVar7 - (int)puVar4 >> 3;
        }
        piVar8 = (int *)0x0;
        if (param_2 != 0) {
          unaff_r7 = (int *)(uVar19 + 200);
          piVar8 = (int *)*unaff_r7;
        }
        if ((param_2 != 0 && piVar8 != unaff_r7) &&
           (iVar11 = param_1[0xc], (uint)(iVar11 - *(int *)(uVar19 + 0x50)) < 86400000)) {
          uVar10 = *(undefined4 *)(uVar19 + 0xd8);
          while( true ) {
            iVar16 = piVar8[3];
            piVar21 = (int *)*piVar8;
            uVar6 = iVar11 - iVar16;
            if (86399999 < uVar6) {
              uVar6 = iVar16 - iVar11;
            }
            if ((uint)piVar8[4] <= uVar6) {
              if (*(int *)(uVar19 + 0x54) == 0) {
                *(int *)(uVar19 + 0x54) = iVar16;
              }
              else if (86399999 < (uint)(iVar16 - *(int *)(uVar19 + 0x54))) {
                *(int *)(uVar19 + 0x54) = iVar16;
              }
              if (piVar8[0x14] != 0) {
                *(uint *)(uVar19 + 0xb8) = *(int *)(uVar19 + 0xb8) - (uint)*(ushort *)(piVar8 + 7);
              }
              *(int *)(uVar19 + 0x60) = *(int *)(uVar19 + 0x60) + 1;
              piVar8[4] = piVar8[4] << 1;
              uVar12 = FUN_005603f0();
              FUN_005603e2(uVar10,uVar12);
              if ((piVar21 == *(int **)(uVar19 + 200)) && (*(int **)(uVar19 + 200) != unaff_r7)) {
                *(int *)(uVar19 + 0x50) = piVar21[3] + piVar21[4];
              }
            }
            if (piVar21 == unaff_r7) break;
            iVar11 = param_1[0xc];
            piVar8 = piVar21;
          }
        }
        piVar8 = (int *)(uVar19 + 0xd8);
        if ((((int *)*piVar8 == piVar8) || (iVar11 = FUN_005629a0(param_1,uVar19), iVar11 != 0)) &&
           (*(int **)(uVar19 + 200) == (int *)(uVar19 + 200))) {
          uVar6 = param_1[0xc] - *(int *)(uVar19 + 0x4c);
          if (86399999 < uVar6) {
            uVar6 = *(int *)(uVar19 + 0x4c) - param_1[0xc];
          }
          if ((*(uint *)(uVar19 + 0x88) <= uVar6) &&
             (3 < (uint)(*(int *)(uVar19 + 0xb0) - param_1[0x10]))) {
            FUN_00560c10(uVar19);
            FUN_005629a0(param_1,uVar19);
          }
        }
        piVar21 = (int *)(uVar19 + 0xe0);
        if ((int *)*piVar21 != piVar21) {
          piVar7 = param_1 + param_1[0x215] * 2 + 0x193;
          piVar13 = (int *)((int)param_1 + param_1[0x192] * 0x30 + 0x46);
          piVar9 = (int *)*piVar21;
          do {
            piVar3 = piVar5;
            if (piVar5 > piVar13) {
              piVar20 = piVar7 + 2;
              piVar3 = param_1 + 0x215;
            }
            if (piVar5 <= piVar13 || piVar3 <= piVar20) {
LAB_00561624:
              param_1[0xf] = 1;
              break;
            }
            uVar6 = *(uint *)(&DAT_00190c90 + (*(byte *)(piVar9 + 8) & 0xf) * 4);
            uVar14 = *(int *)(uVar19 + 0xb0) - param_1[0x10];
            if (uVar14 < uVar6) goto LAB_00561624;
            if (piVar9[0x14] == 0) {
              unaff_r7 = (int *)*piVar9;
LAB_00561592:
              *piVar7 = (int)piVar13;
              piVar7[1] = uVar6;
              param_1[0x10] = uVar6 + param_1[0x10];
              uVar24 = *(undefined8 *)(piVar9 + 8);
              uVar25 = *(undefined8 *)(piVar9 + 10);
              uVar27 = *(undefined8 *)(piVar9 + 0x10);
              uVar28 = *(undefined8 *)(piVar9 + 0x12);
              uVar26 = *(undefined8 *)(piVar9 + 0xe);
              *(undefined8 *)(piVar13 + 4) = *(undefined8 *)(piVar9 + 0xc);
              *(undefined8 *)(piVar13 + 6) = uVar26;
              *(undefined8 *)piVar13 = uVar24;
              *(undefined8 *)(piVar13 + 2) = uVar25;
              *(undefined8 *)(piVar13 + 8) = uVar27;
              *(undefined8 *)(piVar13 + 10) = uVar28;
              FUN_005603f0(piVar9);
              if (piVar9[0x14] == 0) {
                free(piVar9);
              }
              else {
                piVar7[2] = *(int *)(piVar9[0x14] + 8) + piVar9[6];
                uVar2 = *(ushort *)(piVar9 + 7);
                piVar7[3] = (uint)uVar2;
                param_1[0x10] = (uint)uVar2 + param_1[0x10];
                FUN_005603e2(uVar19 + 0xd0,piVar9);
                piVar7 = piVar20;
              }
              piVar13 = piVar13 + 0xc;
              piVar20 = piVar7;
              piVar7 = piVar7 + 2;
            }
            else {
              if (uVar14 < *(ushort *)(piVar9 + 7) + uVar6) goto LAB_00561624;
              unaff_r7 = (int *)*piVar9;
              if ((piVar9[6] != 0) ||
                 (uVar14 = *(int *)(uVar19 + 0x74) + 7U & 0x1f, *(uint *)(uVar19 + 0x74) = uVar14,
                 uVar14 <= *(uint *)(uVar19 + 0x6c))) goto LAB_00561592;
              piVar20 = (int *)(uint)*(ushort *)((int)piVar9 + 10);
              uVar2 = *(ushort *)(piVar9 + 2);
              piVar3 = unaff_r7;
              while( true ) {
                unaff_r7 = piVar3;
                *(int *)piVar9[0x14] = *(int *)piVar9[0x14] + -1;
                if (*(int *)piVar9[0x14] == 0) {
                  FUN_00560484();
                }
                FUN_005603f0(piVar9);
                free(piVar9);
                if (unaff_r7 == piVar21) goto LAB_0056162a;
                piVar9 = (int *)(uint)*(ushort *)(unaff_r7 + 2);
                bVar23 = piVar9 != (int *)(uint)uVar2;
                if (!bVar23) {
                  piVar9 = (int *)(uint)*(ushort *)((int)unaff_r7 + 10);
                }
                if (bVar23 || piVar9 != piVar20) break;
                piVar3 = (int *)*unaff_r7;
                piVar9 = unaff_r7;
              }
            }
            piVar9 = unaff_r7;
          } while (unaff_r7 != piVar21);
LAB_0056162a:
          param_1[0x192] = ((int)piVar13 - ((int)param_1 + 0x46) >> 4) * -0x55555555;
          param_1[0x215] = (int)piVar7 - (int)puVar4 >> 3;
          if (*(int *)(uVar19 + 0x24) == 6) {
            piVar20 = (int *)*piVar8;
            bVar23 = piVar20 == piVar8;
            if (bVar23) {
              piVar20 = (int *)*piVar21;
            }
            if ((bVar23 && piVar20 == piVar21) && (*(int **)(uVar19 + 200) == (int *)(uVar19 + 200))
               ) {
              FUN_00560cfa(uVar19,*(undefined4 *)(uVar19 + 0x178));
            }
          }
        }
        if (param_1[0x192] != 0) {
          iVar16 = *(int *)(uVar19 + 0x58);
          iVar11 = param_1[0xc];
          if (iVar16 == 0) {
            *(int *)(uVar19 + 0x58) = iVar11;
          }
          else {
            uVar6 = iVar11 - iVar16;
            if (86399999 < uVar6) {
              uVar6 = iVar16 - iVar11;
            }
            if ((9999 < uVar6) && (*(int *)(uVar19 + 0x5c) != 0)) {
              uVar14 = *(uint *)(uVar19 + 100);
              iVar11 = *(uint *)(uVar19 + 0x68) - (*(uint *)(uVar19 + 0x68) >> 2);
              *(int *)(uVar19 + 0x68) = iVar11;
              uVar6 = FUN_00579998(*(int *)(uVar19 + 0x60) << 0x10);
              if (uVar6 < uVar14) {
                iVar16 = uVar14 - (uVar14 - uVar6 >> 3);
                *(int *)(uVar19 + 100) = iVar16;
                uVar6 = iVar16 - uVar6;
              }
              else {
                iVar16 = uVar14 + (uVar6 - uVar14 >> 3);
                *(int *)(uVar19 + 100) = iVar16;
                uVar6 = uVar6 - iVar16;
              }
              *(uint *)(uVar19 + 0x68) = iVar11 + (uVar6 >> 2);
              *(undefined4 *)(uVar19 + 0x58) = param_1[0xc];
              *(undefined4 *)(uVar19 + 0x5c) = 0;
              *(undefined4 *)(uVar19 + 0x60) = 0;
            }
          }
          param_1[0x193] = &local_30;
          if (*(short *)(param_1 + 0x11) < 0) {
            local_2e = (ushort)(((uint)*(ushort *)(param_1 + 0xc) << 0x18) >> 0x10) |
                       *(ushort *)(param_1 + 0xc) >> 8;
            param_1[0x194] = 4;
            iVar11 = param_1[0x217];
            if (iVar11 != 0) goto LAB_00561788;
LAB_005617ee:
            uVar2 = *(ushort *)(uVar19 + 0xc);
joined_r0x005618c4:
            uVar6 = (uint)uVar2;
            uVar17 = 0;
            if (uVar6 < 0xfff) goto LAB_005617fa;
LAB_005617cc:
            uVar14 = (uint)*(ushort *)(param_1 + 0x11);
          }
          else {
            param_1[0x194] = 2;
            iVar11 = param_1[0x217];
            if (iVar11 == 0) goto LAB_005617ee;
LAB_00561788:
            if ((code *)param_1[0x218] == (code *)0x0) {
              uVar2 = *(ushort *)(uVar19 + 0xc);
              goto joined_r0x005618c4;
            }
            uVar14 = param_1[0x10] - 4;
            uVar6 = (*(code *)param_1[0x218])
                              (iVar11,param_1 + 0x195,param_1[0x215] + -1,uVar14,param_1 + 0x61b,
                               uVar14);
            if (uVar6 == 0) goto LAB_005617ee;
            uVar17 = 0;
            if (uVar6 < uVar14) {
              *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 0x4000;
              uVar17 = uVar6;
            }
            uVar6 = (uint)*(ushort *)(uVar19 + 0xc);
            if (0xffe < uVar6) goto LAB_005617cc;
LAB_005617fa:
            uVar14 = (uint)*(ushort *)(param_1 + 0x11) | (uint)*(byte *)(uVar19 + 0x14) << 0xc;
            *(short *)(param_1 + 0x11) = (short)uVar14;
            uVar6 = (uint)*(ushort *)(uVar19 + 0xc);
          }
          pcVar15 = (code *)param_1[0x216];
          local_30 = (ushort)(((uVar14 | uVar6) << 0x18) >> 0x10) |
                     (ushort)((uVar14 | uVar6) >> 8) & 0xff;
          if (pcVar15 != (code *)0x0) {
            if (uVar6 < 0xfff) {
              uVar10 = *(undefined4 *)(uVar19 + 0x10);
            }
            else {
              uVar10 = 0;
            }
            iVar11 = param_1[0x194];
            uVar12 = param_1[0x215];
            *(undefined4 *)((int)&local_30 + iVar11) = uVar10;
            param_1[0x194] = iVar11 + 4;
            uVar10 = (*pcVar15)(puVar4,uVar12);
            *(undefined4 *)((int)&local_30 + iVar11) = uVar10;
          }
          if (uVar17 != 0) {
            param_1[0x215] = 2;
            param_1[0x195] = param_1 + 0x61b;
            param_1[0x196] = uVar17;
          }
          *(undefined4 *)(uVar19 + 0x48) = param_1[0xc];
          unaff_r7 = (int *)FUN_00562d84(*param_1,uVar19 + 0x18,puVar4,param_1[0x215]);
          puVar1 = (undefined4 *)(uVar19 + 0xd0);
          __ptr = (undefined4 *)*puVar1;
          while (__ptr != puVar1) {
            FUN_005603f0(__ptr);
            piVar8 = (int *)__ptr[0x14];
            if (piVar8 != (int *)0x0) {
              *piVar8 = *piVar8 + -1;
              piVar8 = (int *)__ptr[0x14];
              if (*piVar8 == 0) {
                piVar8[1] = piVar8[1] | 0x100;
                FUN_00560484(__ptr[0x14]);
              }
            }
            free(__ptr);
            __ptr = (undefined4 *)*puVar1;
          }
          if ((int)unaff_r7 < 0) goto LAB_005618e6;
          param_1[0xa1f] = param_1[0xa1f] + (int)unaff_r7;
          param_1[0xa20] = param_1[0xa20] + 1;
        }
      }
      uVar6 = param_1[9];
      iVar11 = param_1[10];
      uVar19 = uVar19 + 0x180;
    } while (uVar19 < uVar6 + iVar11 * 0x180);
    if (param_1[0xf] == 0) break;
  }
LAB_005618e6:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28);
  }
  return;
}


// ==== 00561900  FUN_00561900  size=188

undefined4 FUN_00561900(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x34);
  if ((int *)*piVar1 == piVar1) {
    return 0;
  }
  do {
    iVar3 = FUN_005603f0();
    iVar4 = *(int *)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0xf0) = 0;
    if (iVar4 == 5) {
      piVar2 = (int *)(iVar3 + 0xe8);
      if ((int *)*piVar2 != piVar2) {
        iVar4 = FUN_00560828(iVar3,param_2 + 2);
        param_2[4] = iVar4;
        if (iVar4 != 0) {
          *param_2 = 3;
          param_2[1] = iVar3;
          if (*(int **)(iVar3 + 0xe8) == piVar2) {
            return 1;
          }
          *(undefined4 *)(iVar3 + 0xf0) = 1;
          FUN_005603e2(piVar1,iVar3);
          return 1;
        }
      }
    }
    else {
      if (iVar4 - 3U < 2) {
        FUN_00560a7a(iVar3);
        *(undefined4 *)(iVar3 + 0x24) = 5;
        *param_2 = 1;
        param_2[1] = iVar3;
        param_2[3] = *(undefined4 *)(iVar3 + 0x178);
        return 1;
      }
      if (iVar4 == 9) {
        *(undefined4 *)(param_1 + 0x20) = 1;
        *param_2 = 2;
        param_2[1] = iVar3;
        param_2[3] = *(undefined4 *)(iVar3 + 0x178);
        FUN_00560ad0(iVar3);
        return 1;
      }
    }
    if ((int *)*piVar1 == piVar1) {
      return 0;
    }
  } while( true );
}


