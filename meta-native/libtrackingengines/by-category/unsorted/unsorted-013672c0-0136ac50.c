// unsorted part 15 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   013672c0  FUN_013672c0  [none]
//   013673fc  FUN_013673fc  [none]
//   01367584  FUN_01367584  [none]
//   01367904  FUN_01367904  [none]
//   01367b3c  FUN_01367b3c  [none]
//   01367c8c  FUN_01367c8c  [none]
//   01367eb0  FUN_01367eb0  [none]
//   01367fc0  FUN_01367fc0  [none]
//   013681e4  FUN_013681e4  [none]
//   01368320  FUN_01368320  [none]
//   0136842c  FUN_0136842c  [none]
//   01368890  FUN_01368890  [none]
//   013689cc  FUN_013689cc  [none]
//   01368ad8  FUN_01368ad8  [none]
//   01368f34  FUN_01368f34  [none]
//   01369348  FUN_01369348  [none]
//   013697b0  FUN_013697b0  [none]
//   013698ec  FUN_013698ec  [none]
//   01369a00  FUN_01369a00  [none]
//   01369b14  FUN_01369b14  [none]
//   01369c94  FUN_01369c94  [none]
//   01369e1c  FUN_01369e1c  [none]
//   0136a06c  FUN_0136a06c  [none]
//   0136a1d8  FUN_0136a1d8  [none]
//   0136a364  FUN_0136a364  [none]
//   0136a7f4  FUN_0136a7f4  [none]
//   0136a9f4  FUN_0136a9f4  [none]
//   0136ac50  FUN_0136ac50  [none]

// ==== 013672c0  FUN_013672c0  size=316

void FUN_013672c0(undefined8 param_1,long *param_2,long *param_3,long param_4,long param_5)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  float fVar8;
  long lVar9;
  long lVar10;
  long local_40;
  long lStack_38;
  
  lVar10 = param_2[1];
  lVar9 = *param_2;
  lVar2 = param_3[1];
  if (lVar2 == 0) {
    if (*param_3 == 8) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_40 = lVar9;
        lStack_38 = lVar10;
        FUN_013673fc(&local_40,param_4,1);
        param_5 = param_5 + -1;
        lVar9 = lVar9 + param_3[2];
        lVar10 = lVar10 + param_3[3];
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar2 == 8) && (*param_3 == 8)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_40 = lVar9;
      lStack_38 = lVar10;
      FUN_013673fc(&local_40,param_4,0);
      param_5 = param_5 + -1;
      lVar9 = lVar9 + param_3[2];
      lVar10 = lVar10 + param_3[3];
    } while (param_5 != 0);
    return;
  }
  if ((0 < param_5) && (0 < param_4)) {
    lVar3 = 0;
    while( true ) {
      lVar4 = *param_3;
      pfVar5 = (float *)(lVar10 + 4);
      pfVar6 = (float *)(lVar9 + 4);
      lVar7 = param_4;
      do {
        pfVar1 = pfVar5 + -1;
        fVar8 = *pfVar5;
        lVar7 = lVar7 + -1;
        pfVar5 = (float *)((long)pfVar5 + lVar2);
        pfVar6[-1] = *pfVar1;
        *pfVar6 = -fVar8;
        pfVar6 = (float *)((long)pfVar6 + lVar4);
      } while (lVar7 != 0);
      lVar3 = lVar3 + 1;
      if (lVar3 == param_5) break;
      lVar2 = param_3[1];
      lVar10 = lVar10 + param_3[3];
      lVar9 = lVar9 + param_3[2];
    }
  }
  return;
}


// ==== 013673fc  FUN_013673fc  size=392

void FUN_013673fc(long *param_1,long param_2,long param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  puVar4 = (undefined4 *)param_1[1];
  if (param_3 < 1) {
    uVar12 = 0;
    fVar13 = 0.0;
    lVar6 = *param_1;
  }
  else {
    uVar12 = *puVar4;
    fVar13 = (float)puVar4[1];
    lVar6 = *param_1;
  }
  if (param_2 < 8) {
    uVar8 = 0;
  }
  else {
    lVar9 = 0;
    uVar8 = 0;
    do {
      if (param_3 == 1) {
        uVar10 = uVar8 | 4;
        lVar11 = lVar9;
        uVar17 = uVar12;
        fVar25 = fVar13;
        uVar16 = uVar12;
        fVar24 = fVar13;
        uVar15 = uVar12;
        fVar23 = fVar13;
        uVar14 = uVar12;
        fVar21 = fVar13;
        uVar18 = uVar12;
        fVar26 = fVar13;
        uVar19 = uVar12;
        fVar27 = fVar13;
        uVar20 = uVar12;
        fVar28 = fVar13;
        uVar22 = uVar12;
        fVar29 = fVar13;
      }
      else {
        puVar2 = (undefined4 *)((long)puVar4 + lVar9);
        uVar17 = *puVar2;
        fVar25 = (float)puVar2[1];
        uVar16 = puVar2[2];
        fVar24 = (float)puVar2[3];
        uVar15 = puVar2[4];
        fVar23 = (float)puVar2[5];
        uVar14 = puVar2[6];
        fVar21 = (float)puVar2[7];
        uVar18 = puVar2[8];
        fVar26 = (float)puVar2[9];
        uVar19 = puVar2[10];
        fVar27 = (float)puVar2[0xb];
        uVar20 = puVar2[0xc];
        fVar28 = (float)puVar2[0xd];
        uVar22 = puVar2[0xe];
        fVar29 = (float)puVar2[0xf];
        lVar11 = uVar8 << 3;
        uVar10 = uVar8 + 4;
      }
      puVar3 = (undefined8 *)(lVar6 + lVar11);
      puVar3[1] = CONCAT44(-fVar24,uVar16);
      *puVar3 = CONCAT44(-fVar25,uVar17);
      puVar3[3] = CONCAT44(-fVar21,uVar14);
      puVar3[2] = CONCAT44(-fVar23,uVar15);
      uVar8 = uVar8 + 8;
      puVar3 = (undefined8 *)(lVar6 + uVar10 * 8);
      lVar9 = lVar9 + 0x40;
      puVar3[1] = CONCAT44(-fVar27,uVar19);
      *puVar3 = CONCAT44(-fVar26,uVar18);
      puVar3[3] = CONCAT44(-fVar29,uVar22);
      puVar3[2] = CONCAT44(-fVar28,uVar20);
    } while ((long)uVar8 <= param_2 + -8);
  }
  if ((long)uVar8 < param_2) {
    pfVar7 = (float *)(lVar6 + uVar8 * 8 + 4);
    param_2 = param_2 - uVar8;
    pfVar5 = (float *)((long)puVar4 + (ulong)(param_3 != 1) * 8 * uVar8 + 4);
    do {
      pfVar1 = pfVar5 + -1;
      fVar13 = *pfVar5;
      param_2 = param_2 + -1;
      pfVar5 = pfVar5 + (ulong)(param_3 != 1) * 2;
      pfVar7[-1] = *pfVar1;
      *pfVar7 = -fVar13;
      pfVar7 = pfVar7 + 2;
    } while (param_2 != 0);
  }
  return;
}


// ==== 01367584  FUN_01367584  size=896

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01367584(undefined8 param_1,ulong *param_2,long *param_3,ulong param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ushort uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  uint *puVar20;
  uint *puVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  float fVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  undefined4 uVar34;
  uint6 uVar35;
  uint uVar37;
  float fVar38;
  uint6 uVar39;
  float fVar42;
  undefined1 auVar41 [16];
  uint6 uVar43;
  undefined1 auVar44 [12];
  undefined1 auVar45 [14];
  undefined1 auVar47 [16];
  ulong uVar53;
  undefined1 auVar54 [12];
  undefined1 auVar56 [16];
  float fVar58;
  float fVar59;
  undefined1 auVar57 [16];
  ulong local_50;
  ulong uStack_48;
  ulong uVar36;
  undefined1 auVar40 [14];
  undefined1 auVar46 [14];
  undefined1 auVar48 [16];
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  undefined1 auVar55 [16];
  
  lVar16 = _UNK_00413cb8;
  lVar15 = _DAT_00413cb0;
  lVar14 = _UNK_0040ef18;
  lVar13 = _DAT_0040ef10;
  uVar26 = param_2[1];
  uVar25 = *param_2;
  lVar22 = param_3[1];
  if (lVar22 == 0) {
    if (*param_3 == 4) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_50 = uVar25;
        uStack_48 = uVar26;
        FUN_01367904(&local_50,param_4,1);
        param_5 = param_5 + -1;
        uVar25 = uVar25 + param_3[2];
        uVar26 = uVar26 + param_3[3];
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar22 == 4) && (*param_3 == 4)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_50 = uVar25;
      uStack_48 = uVar26;
      FUN_01367904(&local_50,param_4,0);
      param_5 = param_5 + -1;
      uVar25 = uVar25 + param_3[2];
      uVar26 = uVar26 + param_3[3];
    } while (param_5 != 0);
    return;
  }
  if ((param_5 < 1) || ((long)param_4 < 1)) {
    return;
  }
  lVar23 = 0;
  uVar24 = param_4 & 0xfffffffffffffffc;
  lVar17 = *param_3;
  if (3 < param_4) goto LAB_013676fc;
LAB_0136781c:
  uVar18 = 0;
  do {
    lVar19 = param_4 - uVar18;
    puVar20 = (uint *)(uVar26 + uVar18 * lVar22);
    puVar21 = (uint *)(uVar25 + uVar18 * lVar17);
    do {
      uVar2 = *puVar20;
      fVar38 = (float)(uVar2 >> 0x10 & 0x7fff | 0x3f000000) + -0.5;
      if ((uVar2 & 0x7c000000) != 0) {
        fVar38 = (float)((uVar2 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
      }
      fVar42 = (float)(uVar2 & 0x80000000 | (uint)fVar38);
      uVar1 = ((uint)fVar38 & 0x7f800000) << 1;
      if (uVar1 < 0x71000001) {
        uVar1 = 0x71000000;
      }
      fVar27 = ABS(fVar42) * 5.192297e+33 + (float)((uVar1 >> 1) + 0x7800000) * 7.70372e-34;
      uVar1 = 0x7e000000;
      if ((uint)((int)fVar38 << 1) < 0xff000001) {
        uVar1 = (((uint)fVar27 >> 0xd & 0x7c00) + ((uint)fVar27 & 0xfff)) * 0x10000;
      }
      puVar20 = (uint *)((long)puVar20 + lVar22);
      lVar19 = lVar19 + -1;
      *puVar21 = (uint)-fVar42 & 0x80000000 | uVar2 & 0xffff | uVar1;
      puVar21 = (uint *)((long)puVar21 + lVar17);
    } while (lVar19 != 0);
    do {
      lVar23 = lVar23 + 1;
      if (lVar23 == param_5) {
        return;
      }
      uVar26 = uVar26 + param_3[3];
      uVar25 = uVar25 + param_3[2];
      lVar17 = *param_3;
      lVar22 = param_3[1];
      if (param_4 < 4) goto LAB_0136781c;
LAB_013676fc:
      uVar18 = 0;
      if ((lVar17 != 1) || (lVar22 != 1)) break;
      uVar18 = uVar24;
      lVar19 = lVar13;
      lVar28 = lVar14;
      lVar29 = lVar15;
      lVar30 = lVar16;
      if ((uVar25 < uVar26 + param_4 + 3) && (uVar26 < uVar25 + param_4 + 3)) goto LAB_0136781c;
      do {
        uVar31 = *(uint *)(uVar26 + lVar19);
        uVar32 = *(uint *)(uVar26 + lVar28);
        uVar33 = *(uint *)(uVar26 + lVar29);
        uVar37 = *(uint *)(uVar26 + lVar30);
        uVar18 = uVar18 - 4;
        bVar49 = (byte)(uVar31 >> 0x18);
        bVar50 = (byte)(uVar32 >> 0x18);
        bVar51 = (byte)(uVar33 >> 0x18);
        uVar12 = (ushort)(uVar33 >> 0x10) & 0x7fff;
        auVar45._0_12_ = ZEXT212(uVar12) << 0x40;
        auVar45[0xc] = (undefined1)(uVar37 >> 0x10);
        bVar52 = (byte)(uVar37 >> 0x18);
        auVar45[0xd] = bVar52 & 0x7f;
        auVar54._0_8_ = CONCAT17(bVar50,(uint7)((bVar49 & 0x7c) << 0x18)) & 0x7cffffffffffffff;
        auVar54._8_3_ = 0;
        auVar54[0xb] = bVar51 & 0x7c;
        auVar55._12_3_ = 0;
        auVar55._0_12_ = auVar54;
        auVar55[0xf] = bVar52 & 0x7c;
        uVar36 = (ulong)(CONCAT15(bVar50,CONCAT14((char)(uVar32 >> 0x10),
                                                  (uint)((ushort)(uVar31 >> 0x10) & 0x7fff))) &
                        0x7fffffffffff) | 0x3f0000003f000000;
        auVar56._0_4_ = -(uint)((int)auVar54._0_8_ == 0);
        auVar56._4_4_ = -(uint)((int)(auVar54._0_8_ >> 0x20) == 0);
        auVar56._8_4_ = -(uint)(auVar54._8_4_ == 0);
        auVar56._12_4_ = -(uint)(auVar55._12_4_ == 0);
        auVar47._0_4_ = (float)uVar36 + -0.5;
        auVar47._4_4_ = (float)(uVar36 >> 0x20) + -0.5;
        auVar47._8_4_ = (float)(uVar12 | 0x3f000000) + -0.5;
        auVar47._12_4_ = (float)(auVar45._12_2_ | 0x3f000000) + -0.5;
        fVar38 = (float)((uVar32 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
        fVar42 = (float)((uVar33 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
        fVar27 = (float)((uVar37 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
        auVar57[4] = SUB41(fVar38,0);
        auVar57._0_4_ = (float)((uVar31 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
        auVar57[5] = (char)((uint)fVar38 >> 8);
        auVar57[6] = (char)((uint)fVar38 >> 0x10);
        auVar57[7] = (char)((uint)fVar38 >> 0x18);
        auVar57[8] = SUB41(fVar42,0);
        auVar57[9] = (char)((uint)fVar42 >> 8);
        auVar57[10] = (char)((uint)fVar42 >> 0x10);
        auVar57[0xb] = (char)((uint)fVar42 >> 0x18);
        auVar57[0xc] = SUB41(fVar27,0);
        auVar57[0xd] = (char)((uint)fVar27 >> 8);
        auVar57[0xe] = (char)((uint)fVar27 >> 0x10);
        auVar57[0xf] = (char)((uint)fVar27 >> 0x18);
        auVar47 = auVar47 ^ (auVar47 ^ auVar57) & ~auVar56;
        fVar38 = (float)CONCAT13(bVar49 & 0x80 | auVar47[3],auVar47._0_3_);
        auVar44._0_8_ =
             CONCAT17(bVar50 & 0x80 | auVar47[7],
                      CONCAT16(auVar47[6],CONCAT15(auVar47[5],CONCAT14(auVar47[4],fVar38))));
        auVar44[8] = auVar47[8];
        auVar44[9] = auVar47[9];
        auVar44[10] = auVar47[10];
        auVar44[0xb] = bVar51 & 0x80 | auVar47[0xb];
        auVar48[0xc] = auVar47[0xc];
        auVar48._0_12_ = auVar44;
        auVar48[0xd] = auVar47[0xd];
        auVar48[0xe] = auVar47[0xe];
        auVar48[0xf] = bVar52 & 0x80 | auVar47[0xf];
        fVar42 = (float)((ulong)auVar44._0_8_ >> 0x20);
        fVar27 = -fVar42;
        fVar58 = -auVar44._8_4_;
        fVar59 = -auVar48._12_4_;
        uVar2 = (int)-fVar38 << 1;
        uVar1 = (int)fVar27 << 1;
        uVar8 = (int)fVar58 << 1;
        uVar10 = (int)fVar59 << 1;
        uVar53 = CONCAT17((char)((uint)fVar27 >> 0x18),
                          (uint7)(((uint)-fVar38 >> 0x18 & 0x80) << 0x18)) & 0x80ffffffffffffff;
        bVar49 = (byte)((uint)fVar59 >> 0x18);
        uVar35 = CONCAT15((char)(uVar37 >> 8),
                          CONCAT14((char)uVar37,
                                   CONCAT13((char)((uint)fVar58 >> 0x18),(uint3)(ushort)uVar33))) &
                 0xffff80ffffff;
        uVar36 = CONCAT17(bVar49,(uint7)uVar35) & 0x80ffffffffffffff;
        auVar3[7] = (char)(uVar1 >> 0x18);
        auVar3._0_7_ = (uint7)(byte)(uVar2 >> 0x18) << 0x18;
        auVar3._8_3_ = 0;
        auVar3[0xb] = (char)(uVar8 >> 0x18);
        auVar3._12_3_ = 0;
        auVar3[0xf] = (char)(uVar10 >> 0x18);
        auVar4._8_4_ = 0x71000000;
        auVar4._0_8_ = 0x7100000071000000;
        auVar4._12_4_ = 0x71000000;
        auVar57 = NEON_umax(auVar3,auVar4,4);
        fVar38 = (float)((auVar57._0_4_ >> 1) + 0x7800000) +
                 ABS(fVar38) * 5.192297e+33 * 7.70372e-34;
        fVar42 = (float)((auVar57._4_4_ >> 1) + 0x7800000) +
                 ABS(fVar42) * 5.192297e+33 * 7.70372e-34;
        fVar27 = (float)((auVar57._8_4_ >> 1) + 0x7800000) +
                 ABS(auVar44._8_4_) * 5.192297e+33 * 7.70372e-34;
        fVar58 = (float)((auVar57._12_4_ >> 1) + 0x7800000) +
                 ABS(auVar48._12_4_) * 5.192297e+33 * 7.70372e-34;
        uVar39 = CONCAT15((char)((uint)fVar42 >> 8),
                          CONCAT14(SUB41(fVar42,0),(uint)(SUB42(fVar38,0) & 0xfff))) & 0xfffffffffff
        ;
        uVar12 = SUB42(fVar27,0) & 0xfff;
        auVar40._0_12_ = ZEXT212(uVar12) << 0x40;
        auVar40[0xc] = SUB41(fVar58,0);
        auVar40[0xd] = (byte)((uint)fVar58 >> 8) & 0xf;
        uVar43 = CONCAT15((char)(((uint)fVar42 >> 0xd) >> 8),
                          (uint5)((byte)(((uint)fVar38 >> 0xd) >> 8) & 0x7c) << 8) & 0x7cffffffffff;
        auVar46._0_10_ = CONCAT19((byte)(((uint)fVar27 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar43);
        auVar46._10_3_ = 0;
        auVar46[0xd] = (byte)(((uint)fVar58 >> 0xd) >> 8) & 0x7c;
        iVar7 = -(uint)(0xff000000 < uVar1);
        iVar9 = -(uint)(0xff000000 < uVar8);
        iVar11 = -(uint)(0xff000000 < uVar10);
        auVar41._0_4_ = ((int)uVar43 + (int)uVar39) * 0x10000;
        auVar41._4_4_ = ((uint)(ushort)(uVar43 >> 0x20) + (uint)(ushort)(uVar39 >> 0x20)) * 0x10000;
        auVar41._8_4_ = ((uint)(ushort)(auVar46._0_10_ >> 0x40) + (uint)uVar12) * 0x10000;
        auVar41._12_4_ = ((uint)auVar46._12_2_ + (uint)auVar40._12_2_) * 0x10000;
        auVar5._8_4_ = 0x7e000000;
        auVar5._0_8_ = 0x7e0000007e000000;
        auVar5._12_4_ = 0x7e000000;
        auVar6._4_2_ = 0;
        auVar6._0_4_ = -(uint)(0xff000000 < uVar2);
        auVar6[6] = (char)((uint)iVar7 >> 0x10);
        auVar6[7] = (char)((uint)iVar7 >> 0x18);
        auVar6[8] = (char)iVar9;
        auVar6[9] = (char)((uint)iVar9 >> 8);
        auVar6[10] = (char)((uint)iVar9 >> 0x10);
        auVar6[0xb] = (char)((uint)iVar9 >> 0x18);
        auVar6[0xc] = (char)iVar11;
        auVar6[0xd] = (char)((uint)iVar11 >> 8);
        auVar6[0xe] = (char)((uint)iVar11 >> 0x10);
        auVar6[0xf] = (char)((uint)iVar11 >> 0x18);
        auVar41 = auVar41 ^ (auVar41 ^ auVar5) & auVar6;
        uVar34 = CONCAT13((byte)(uVar36 >> 0x18) | auVar41[0xb],
                          CONCAT12(auVar41[10],
                                   CONCAT11((byte)(uVar35 >> 8) | auVar41[9],
                                            (byte)uVar35 | auVar41[8])));
        *(uint *)(uVar25 + lVar19) =
             CONCAT13((byte)(uVar53 >> 0x18) | auVar41[3],CONCAT12(auVar41[2],(short)uVar31));
        *(uint *)(uVar25 + lVar28) =
             CONCAT13((byte)(uVar53 >> 0x38) | auVar41[7],CONCAT12(auVar41[6],(short)uVar32));
        *(undefined4 *)(uVar25 + lVar29) = uVar34;
        *(int *)(uVar25 + lVar30) =
             (int)(CONCAT17(bVar49 & 0x80 | auVar41[0xf],
                            CONCAT16(auVar41[0xe],
                                     CONCAT15((byte)(uVar36 >> 0x28) | auVar41[0xd],
                                              CONCAT14((byte)(uVar36 >> 0x20) | auVar41[0xc],uVar34)
                                             ))) >> 0x20);
        lVar19 = lVar19 + 4;
        lVar28 = lVar28 + 4;
        lVar29 = lVar29 + 4;
        lVar30 = lVar30 + 4;
      } while (uVar18 != 0);
      uVar18 = uVar24;
    } while (uVar24 == param_4);
  } while( true );
}


// ==== 01367904  FUN_01367904  size=568

void FUN_01367904(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  float fVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  
  puVar6 = (uint *)param_1[1];
  if (param_3 < 1) {
    uVar3 = 0;
    uVar5 = 0;
    lVar8 = *param_1;
  }
  else {
    uVar3 = *puVar6 & 0xffff0000;
    uVar5 = *puVar6 & 0xffff;
    lVar8 = *param_1;
  }
  if (param_2 < 0x10) {
    uVar7 = 0;
  }
  else {
    uVar5 = uVar5 | uVar3;
    lVar9 = 0;
    uVar7 = 0;
    uVar14 = CONCAT44(uVar5,uVar5);
    do {
      if (param_3 == 1) {
        uVar10 = uVar7 | 8;
        lVar11 = lVar9;
        local_a0 = CONCAT44(uVar5,uVar5);
        uStack_98 = CONCAT44(uVar5,uVar5);
        local_90 = CONCAT44(uVar5,uVar5);
        uStack_88 = CONCAT44(uVar5,uVar5);
        uVar15 = uVar14;
        uVar16 = uVar14;
        uVar17 = uVar14;
        uVar18 = uVar14;
      }
      else {
        puVar1 = (undefined8 *)((long)puVar6 + lVar9);
        uStack_98 = puVar1[1];
        local_a0 = *puVar1;
        uStack_88 = puVar1[3];
        local_90 = puVar1[2];
        uVar15 = puVar1[4];
        uVar16 = puVar1[5];
        uVar17 = puVar1[6];
        uVar18 = puVar1[7];
        lVar11 = uVar7 << 2;
        uVar10 = uVar7 + 8;
      }
      FUN_01367b3c(&local_c0,&local_a0);
      local_a0 = uVar15;
      uStack_98 = uVar16;
      local_90 = uVar17;
      uStack_88 = uVar18;
      FUN_01367b3c(&local_e0,&local_a0);
      puVar1 = (undefined8 *)(lVar8 + lVar11);
      uVar7 = uVar7 + 0x10;
      puVar1[1] = uStack_b8;
      *puVar1 = local_c0;
      puVar1[3] = uStack_a8;
      puVar1[2] = uStack_b0;
      puVar1 = (undefined8 *)(lVar8 + uVar10 * 4);
      lVar9 = lVar9 + 0x40;
      puVar1[1] = uStack_d8;
      *puVar1 = local_e0;
      puVar1[3] = uStack_c8;
      puVar1[2] = uStack_d0;
    } while ((long)uVar7 <= param_2 + -0x10);
  }
  if ((long)uVar7 < param_2) {
    param_2 = param_2 - uVar7;
    puVar6 = (uint *)((long)puVar6 + (ulong)(param_3 != 1) * 4 * uVar7);
    puVar4 = (uint *)(lVar8 + uVar7 * 4);
    do {
      uVar3 = *puVar6;
      fVar12 = (float)(uVar3 >> 0x10 & 0x7fff | 0x3f000000) + -0.5;
      if ((uVar3 & 0x7c000000) != 0) {
        fVar12 = (float)((uVar3 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
      }
      fVar2 = (float)(uVar3 & 0x80000000 | (uint)fVar12);
      uVar5 = ((uint)fVar12 & 0x7f800000) << 1;
      if (uVar5 < 0x71000001) {
        uVar5 = 0x71000000;
      }
      fVar13 = ABS(fVar2) * 5.192297e+33 + (float)((uVar5 >> 1) + 0x7800000) * 7.70372e-34;
      uVar5 = 0x7e000000;
      if ((uint)((int)fVar12 << 1) < 0xff000001) {
        uVar5 = (((uint)fVar13 >> 0xd & 0x7c00) + ((uint)fVar13 & 0xfff)) * 0x10000;
      }
      param_2 = param_2 + -1;
      *puVar4 = (uint)-fVar2 & 0x80000000 | uVar3 & 0xffff | uVar5;
      puVar6 = puVar6 + (param_3 != 1);
      puVar4 = puVar4 + 1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 01367b3c  FUN_01367b3c  size=336

void FUN_01367b3c(undefined8 *param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ushort uVar16;
  float fVar17;
  uint6 uVar18;
  ulong uVar19;
  undefined1 auVar21 [14];
  undefined1 auVar23 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uVar27;
  ulong uVar28;
  byte bVar29;
  byte bVar32;
  undefined8 uVar30;
  ulong uVar31;
  byte bVar33;
  float fVar34;
  uint6 uVar35;
  float fVar38;
  undefined1 auVar37 [16];
  uint6 uVar39;
  undefined1 auVar40 [12];
  undefined1 auVar41 [14];
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  float fVar52;
  undefined1 auVar47 [12];
  undefined1 auVar49 [16];
  float fVar53;
  float fVar54;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar20 [12];
  undefined1 auVar22 [14];
  undefined1 auVar24 [16];
  undefined1 auVar36 [14];
  undefined1 auVar42 [14];
  undefined1 auVar44 [16];
  undefined1 uVar46;
  undefined1 auVar48 [16];
  
  uVar30 = param_2[1];
  uVar27 = *param_2;
  bVar29 = (byte)((ulong)uVar27 >> 0x18);
  uVar46 = (undefined1)((ulong)uVar27 >> 0x38);
  uVar19 = (ulong)(CONCAT15(uVar46,CONCAT14((char)((ulong)uVar27 >> 0x30),
                                            (uint)((ushort)((ulong)uVar27 >> 0x10) & 0x7fff))) &
                  0x7fff00ffffff);
  bVar32 = (byte)((ulong)uVar30 >> 0x18);
  auVar41._0_10_ = CONCAT19(bVar32 & 0x7f,CONCAT18((char)((ulong)uVar30 >> 0x10),uVar19));
  auVar41._10_2_ = 0;
  auVar41[0xc] = (undefined1)((ulong)uVar30 >> 0x30);
  bVar33 = (byte)((ulong)uVar30 >> 0x38);
  auVar41[0xd] = bVar33 & 0x7f;
  auVar47._0_8_ = CONCAT17(uVar46,(uint7)((bVar29 & 0x7c) << 0x18)) & 0x7cffffffffffffff;
  auVar47._8_3_ = 0;
  auVar47[0xb] = bVar32 & 0x7c;
  auVar48._12_3_ = 0;
  auVar48._0_12_ = auVar47;
  auVar48[0xf] = bVar33 & 0x7c;
  uVar19 = uVar19 | 0x3f0000003f000000;
  auVar49._0_4_ = -(uint)((int)auVar47._0_8_ == 0);
  auVar49._4_4_ = -(uint)((int)(auVar47._0_8_ >> 0x20) == 0);
  auVar49._8_4_ = -(uint)(auVar47._8_4_ == 0);
  auVar49._12_4_ = -(uint)(auVar48._12_4_ == 0);
  auVar43._0_4_ = (float)uVar19 + -0.5;
  auVar43._4_4_ = (float)(uVar19 >> 0x20) + -0.5;
  auVar43._8_4_ = (float)((ushort)(auVar41._0_10_ >> 0x40) | 0x3f000000) + -0.5;
  auVar43._12_4_ = (float)(auVar41._12_2_ | 0x3f000000) + -0.5;
  fVar34 = (float)((uint)((ulong)uVar27 >> 0x30) << 0xd | 0x70000000) * 1.92593e-34;
  fVar38 = (float)(((uint)uVar30 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
  fVar52 = (float)((uint)((ulong)uVar30 >> 0x30) << 0xd | 0x70000000) * 1.92593e-34;
  auVar7[4] = SUB41(fVar34,0);
  auVar7._0_4_ = (float)(((uint)uVar27 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
  auVar7[5] = (char)((uint)fVar34 >> 8);
  auVar7[6] = (char)((uint)fVar34 >> 0x10);
  auVar7[7] = (char)((uint)fVar34 >> 0x18);
  auVar7[8] = SUB41(fVar38,0);
  auVar7[9] = (char)((uint)fVar38 >> 8);
  auVar7[10] = (char)((uint)fVar38 >> 0x10);
  auVar7[0xb] = (char)((uint)fVar38 >> 0x18);
  auVar7[0xc] = SUB41(fVar52,0);
  auVar7[0xd] = (char)((uint)fVar52 >> 8);
  auVar7[0xe] = (char)((uint)fVar52 >> 0x10);
  auVar7[0xf] = (char)((uint)fVar52 >> 0x18);
  auVar43 = auVar43 ^ (auVar43 ^ auVar7) & ~auVar49;
  uVar19 = CONCAT17(uVar46,(uint7)((bVar29 & 0x80) << 0x18)) & 0x8000ffffffffffff;
  fVar34 = (float)CONCAT13((byte)(uVar19 >> 0x18) | auVar43[3],auVar43._0_3_);
  auVar40._0_8_ =
       CONCAT17((byte)(uVar19 >> 0x38) | auVar43[7],
                CONCAT16(auVar43[6],CONCAT15(auVar43[5],CONCAT14(auVar43[4],fVar34))));
  auVar40[8] = auVar43[8];
  auVar40[9] = auVar43[9];
  auVar40[10] = auVar43[10];
  auVar40[0xb] = bVar32 & 0x80 | auVar43[0xb];
  auVar44[0xc] = auVar43[0xc];
  auVar44._0_12_ = auVar40;
  auVar44[0xd] = auVar43[0xd];
  auVar44[0xe] = auVar43[0xe];
  auVar44[0xf] = bVar33 & 0x80 | auVar43[0xf];
  fVar38 = (float)((ulong)auVar40._0_8_ >> 0x20);
  fVar52 = -fVar38;
  fVar53 = -auVar40._8_4_;
  fVar54 = -auVar44._12_4_;
  uVar9 = (int)-fVar34 << 1;
  uVar10 = (int)fVar52 << 1;
  uVar12 = (int)fVar53 << 1;
  uVar14 = (int)fVar54 << 1;
  uVar28 = CONCAT17((char)((uint)fVar52 >> 0x18),(uint7)(((uint)-fVar34 >> 0x18 & 0x80) << 0x18)) &
           0x8000ffffffffffff;
  bVar29 = (byte)((uint)fVar54 >> 0x18);
  uVar18 = CONCAT15((char)((ulong)uVar30 >> 0x28),
                    CONCAT14((char)((ulong)uVar30 >> 0x20),
                             CONCAT13((char)((uint)fVar53 >> 0x18),(uint3)(ushort)uVar30))) &
           0xffff80ffffff;
  uVar19 = CONCAT17(bVar29,(uint7)uVar18) & 0x80ffffffffffffff;
  auVar50._0_4_ = uVar9 & 0xff000000;
  auVar50._4_3_ = 0;
  auVar50[7] = (char)(uVar10 >> 0x18);
  auVar50._8_3_ = 0;
  auVar50[0xb] = (char)(uVar12 >> 0x18);
  auVar50._12_3_ = 0;
  auVar50[0xf] = (char)(uVar14 >> 0x18);
  auVar5._8_4_ = 0x71000000;
  auVar5._0_8_ = 0x7100000071000000;
  auVar5._12_4_ = 0x71000000;
  auVar51 = NEON_umax(auVar50,auVar5,4);
  fVar34 = (float)((auVar51._0_4_ >> 1) + 0x7800000) + ABS(fVar34) * 5.192297e+33 * 7.70372e-34;
  fVar38 = (float)((auVar51._4_4_ >> 1) + 0x7800000) + ABS(fVar38) * 5.192297e+33 * 7.70372e-34;
  fVar52 = (float)((auVar51._8_4_ >> 1) + 0x7800000) +
           ABS(auVar40._8_4_) * 5.192297e+33 * 7.70372e-34;
  fVar53 = (float)((auVar51._12_4_ >> 1) + 0x7800000) +
           ABS(auVar44._12_4_) * 5.192297e+33 * 7.70372e-34;
  uVar35 = CONCAT15((char)((uint)fVar38 >> 8),
                    CONCAT14(SUB41(fVar38,0),(uint)(SUB42(fVar34,0) & 0xfff))) & 0xfffffffffff;
  uVar16 = SUB42(fVar52,0) & 0xfff;
  auVar36._0_12_ = ZEXT212(uVar16) << 0x40;
  auVar36[0xc] = SUB41(fVar53,0);
  auVar36[0xd] = (byte)((uint)fVar53 >> 8) & 0xf;
  uVar39 = CONCAT15((char)(((uint)fVar38 >> 0xd) >> 8),
                    (uint5)((byte)(((uint)fVar34 >> 0xd) >> 8) & 0x7c) << 8) & 0x7cffffffffff;
  auVar42._0_10_ = CONCAT19((byte)(((uint)fVar52 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar39);
  auVar42._10_3_ = 0;
  auVar42[0xd] = (byte)(((uint)fVar53 >> 0xd) >> 8) & 0x7c;
  auVar45._8_4_ = 0x7e000000;
  auVar45._0_8_ = 0x7e0000007e000000;
  auVar45._12_4_ = 0x7e000000;
  iVar11 = -(uint)(0xff000000 < uVar10);
  iVar13 = -(uint)(0xff000000 < uVar12);
  iVar15 = -(uint)(0xff000000 < uVar14);
  auVar37._0_4_ = ((int)uVar39 + (int)uVar35) * 0x10000;
  auVar37._4_4_ = ((uint)(ushort)(uVar39 >> 0x20) + (uint)(ushort)(uVar35 >> 0x20)) * 0x10000;
  auVar37._8_4_ = ((uint)(ushort)(auVar42._0_10_ >> 0x40) + (uint)uVar16) * 0x10000;
  auVar37._12_4_ = ((uint)auVar42._12_2_ + (uint)auVar36._12_2_) * 0x10000;
  auVar8._4_2_ = 0;
  auVar8._0_4_ = -(uint)(0xff000000 < uVar9);
  auVar8[6] = (char)((uint)iVar11 >> 0x10);
  auVar8[7] = (char)((uint)iVar11 >> 0x18);
  auVar8[8] = (char)iVar13;
  auVar8[9] = (char)((uint)iVar13 >> 8);
  auVar8[10] = (char)((uint)iVar13 >> 0x10);
  auVar8[0xb] = (char)((uint)iVar13 >> 0x18);
  auVar8[0xc] = (char)iVar15;
  auVar8[0xd] = (char)((uint)iVar15 >> 8);
  auVar8[0xe] = (char)((uint)iVar15 >> 0x10);
  auVar8[0xf] = (char)((uint)iVar15 >> 0x18);
  auVar37 = auVar37 ^ (auVar37 ^ auVar45) & auVar8;
  param_1[1] = CONCAT17(bVar29 & 0x80 | auVar37[0xf],
                        CONCAT16(auVar37[0xe],
                                 CONCAT15((byte)(uVar19 >> 0x28) | auVar37[0xd],
                                          CONCAT14((byte)(uVar19 >> 0x20) | auVar37[0xc],
                                                   CONCAT13((byte)(uVar19 >> 0x18) | auVar37[0xb],
                                                            CONCAT12(auVar37[10],
                                                                     CONCAT11((byte)(uVar18 >> 8) |
                                                                              auVar37[9],
                                                                              (byte)uVar30 |
                                                                              auVar37[8])))))));
  *param_1 = CONCAT17((byte)(uVar28 >> 0x38) | auVar37[7],
                      CONCAT16(auVar37[6],
                               CONCAT15((char)((ulong)uVar27 >> 0x28),
                                        CONCAT14((char)((ulong)uVar27 >> 0x20),
                                                 CONCAT13((byte)(uVar28 >> 0x18) | auVar37[3],
                                                          CONCAT12(auVar37[2],(short)uVar27))))));
  uVar31 = param_2[3];
  uVar28 = param_2[2];
  bVar29 = (byte)(uVar28 >> 0x38);
  bVar32 = (byte)(uVar31 >> 0x18);
  bVar33 = (byte)(uVar31 >> 0x38);
  uVar19 = (ulong)(CONCAT15(bVar29,CONCAT14((char)(uVar28 >> 0x30),
                                            (uint)((ushort)(uVar28 >> 0x10) & 0x7fff))) &
                  0x7fffffffffff);
  auVar21._0_10_ = CONCAT19(bVar32 & 0x7f,CONCAT18((char)(uVar31 >> 0x10),uVar19));
  auVar21._10_2_ = 0;
  auVar21[0xc] = (char)(uVar31 >> 0x30);
  auVar21[0xd] = bVar33 & 0x7f;
  uVar19 = uVar19 | 0x3f0000003f000000;
  iVar11 = -(uint)((uVar28 & 0x7c00000000000000) == 0);
  iVar13 = -(uint)((uVar31 & 0x7c000000) == 0);
  iVar15 = -(uint)((uVar31 & 0x7c00000000000000) == 0);
  auVar23._0_4_ = (float)uVar19 + -0.5;
  auVar23._4_4_ = (float)(uVar19 >> 0x20) + -0.5;
  auVar23._8_4_ = (float)((ushort)(auVar21._0_10_ >> 0x40) | 0x3f000000) + -0.5;
  auVar23._12_4_ = (float)(auVar21._12_2_ | 0x3f000000) + -0.5;
  fVar34 = (float)((uint)(uVar28 >> 0x30) << 0xd | 0x70000000) * 1.92593e-34;
  fVar38 = (float)(((uint)uVar31 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
  fVar52 = (float)((uint)(uVar31 >> 0x30) << 0xd | 0x70000000) * 1.92593e-34;
  auVar51[4] = SUB41(fVar34,0);
  auVar51._0_4_ = (float)(((uint)uVar28 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
  auVar51[5] = (char)((uint)fVar34 >> 8);
  auVar51[6] = (char)((uint)fVar34 >> 0x10);
  auVar51[7] = (char)((uint)fVar34 >> 0x18);
  auVar51[8] = SUB41(fVar38,0);
  auVar51[9] = (char)((uint)fVar38 >> 8);
  auVar51[10] = (char)((uint)fVar38 >> 0x10);
  auVar51[0xb] = (char)((uint)fVar38 >> 0x18);
  auVar51[0xc] = SUB41(fVar52,0);
  auVar51[0xd] = (char)((uint)fVar52 >> 8);
  auVar51[0xe] = (char)((uint)fVar52 >> 0x10);
  auVar51[0xf] = (char)((uint)fVar52 >> 0x18);
  auVar4[4] = (char)iVar11;
  auVar4._0_4_ = -(uint)((uVar28 & 0x7c000000) == 0);
  auVar4[5] = (char)((uint)iVar11 >> 8);
  auVar4[6] = (char)((uint)iVar11 >> 0x10);
  auVar4[7] = (char)((uint)iVar11 >> 0x18);
  auVar4[8] = (char)iVar13;
  auVar4[9] = (char)((uint)iVar13 >> 8);
  auVar4[10] = (char)((uint)iVar13 >> 0x10);
  auVar4[0xb] = (char)((uint)iVar13 >> 0x18);
  auVar4[0xc] = (char)iVar15;
  auVar4[0xd] = (char)((uint)iVar15 >> 8);
  auVar4[0xe] = (char)((uint)iVar15 >> 0x10);
  auVar4[0xf] = (char)((uint)iVar15 >> 0x18);
  auVar23 = auVar23 ^ (auVar23 ^ auVar51) & ~auVar4;
  fVar17 = (float)CONCAT13((byte)(uVar28 >> 0x18) & 0x80 | auVar23[3],auVar23._0_3_);
  auVar20._0_8_ =
       CONCAT17(bVar29 & 0x80 | auVar23[7],
                CONCAT16(auVar23[6],CONCAT15(auVar23[5],CONCAT14(auVar23[4],fVar17))));
  auVar20[8] = auVar23[8];
  auVar20[9] = auVar23[9];
  auVar20[10] = auVar23[10];
  auVar20[0xb] = bVar32 & 0x80 | auVar23[0xb];
  auVar24[0xc] = auVar23[0xc];
  auVar24._0_12_ = auVar20;
  auVar24[0xd] = auVar23[0xd];
  auVar24[0xe] = auVar23[0xe];
  auVar24[0xf] = bVar33 & 0x80 | auVar23[0xf];
  fVar38 = (float)((ulong)auVar20._0_8_ >> 0x20);
  fVar54 = -fVar38;
  fVar1 = -auVar20._8_4_;
  fVar2 = -auVar24._12_4_;
  uVar9 = (int)-fVar17 << 1;
  uVar10 = (int)fVar54 << 1;
  uVar12 = (int)fVar1 << 1;
  uVar14 = (int)fVar2 << 1;
  auVar26._0_4_ = uVar9 & 0xff000000;
  auVar26._4_3_ = 0;
  auVar26[7] = (char)(uVar10 >> 0x18);
  auVar26._8_3_ = 0;
  auVar26[0xb] = (char)(uVar12 >> 0x18);
  auVar26._12_3_ = 0;
  auVar26[0xf] = (char)(uVar14 >> 0x18);
  auVar6._8_4_ = 0x71000000;
  auVar6._0_8_ = 0x7100000071000000;
  auVar6._12_4_ = 0x71000000;
  auVar51 = NEON_umax(auVar26,auVar6,4);
  fVar34 = (float)((auVar51._0_4_ >> 1) + 0x7800000) + ABS(fVar17) * 5.192297e+33 * 7.70372e-34;
  fVar38 = (float)((auVar51._4_4_ >> 1) + 0x7800000) + ABS(fVar38) * 5.192297e+33 * 7.70372e-34;
  fVar52 = (float)((auVar51._8_4_ >> 1) + 0x7800000) +
           ABS(auVar20._8_4_) * 5.192297e+33 * 7.70372e-34;
  fVar53 = (float)((auVar51._12_4_ >> 1) + 0x7800000) +
           ABS(auVar24._12_4_) * 5.192297e+33 * 7.70372e-34;
  uVar18 = CONCAT15((char)(((uint)fVar38 >> 0xd) >> 8),
                    (uint5)((byte)(((uint)fVar34 >> 0xd) >> 8) & 0x7c) << 8) & 0x7cffffffffff;
  auVar22._0_10_ = CONCAT19((byte)(((uint)fVar52 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar18);
  auVar22._10_3_ = 0;
  auVar22[0xd] = (byte)(((uint)fVar53 >> 0xd) >> 8) & 0x7c;
  auVar25._0_4_ = ((int)uVar18 + (uint)(SUB42(fVar34,0) & 0xfff)) * 0x10000;
  auVar25._4_4_ = ((uint)(ushort)(uVar18 >> 0x20) + (uint)(SUB42(fVar38,0) & 0xfff)) * 0x10000;
  auVar25._8_4_ =
       ((uint)(ushort)(auVar22._0_10_ >> 0x40) + (uint)(SUB42(fVar52,0) & 0xfff)) * 0x10000;
  auVar25._12_4_ = ((uint)auVar22._12_2_ + (uint)(SUB42(fVar53,0) & 0xfff)) * 0x10000;
  auVar3._4_4_ = -(uint)(0xff000000 < uVar10);
  auVar3._0_4_ = -(uint)(0xff000000 < uVar9);
  auVar3._8_4_ = -(uint)(0xff000000 < uVar12);
  auVar3._12_4_ = -(uint)(0xff000000 < uVar14);
  auVar25 = auVar25 ^ (auVar25 ^ auVar45) & auVar3;
  *(byte *)(param_1 + 4) = (byte)uVar31 | auVar25[8];
  *(byte *)((long)param_1 + 0x21) = (byte)(uVar31 >> 8) | auVar25[9];
  *(char *)((long)param_1 + 0x22) = auVar25[10];
  *(byte *)((long)param_1 + 0x23) = (byte)((uint)fVar1 >> 0x18) & 0x80 | auVar25[0xb];
  *(byte *)((long)param_1 + 0x24) = (byte)(uVar31 >> 0x20) | auVar25[0xc];
  *(byte *)((long)param_1 + 0x25) = (byte)(uVar31 >> 0x28) | auVar25[0xd];
  *(char *)((long)param_1 + 0x26) = auVar25[0xe];
  *(byte *)((long)param_1 + 0x27) = (byte)((uint)fVar2 >> 0x18) & 0x80 | auVar25[0xf];
  *(char *)(param_1 + 2) = (char)uVar28;
  *(char *)((long)param_1 + 0x11) = (char)(uVar28 >> 8);
  *(char *)((long)param_1 + 0x12) = auVar25[2];
  *(byte *)((long)param_1 + 0x13) = (byte)((uint)-fVar17 >> 0x18) & 0x80 | auVar25[3];
  *(char *)((long)param_1 + 0x14) = (char)(uVar28 >> 0x20);
  *(char *)((long)param_1 + 0x15) = (char)(uVar28 >> 0x28);
  *(char *)((long)param_1 + 0x16) = auVar25[6];
  *(byte *)((long)param_1 + 0x17) = (byte)((uint)fVar54 >> 0x18) & 0x80 | auVar25[7];
  return;
}


// ==== 01367c8c  FUN_01367c8c  size=548

void FUN_01367c8c(undefined8 param_1,ulong *param_2,long *param_3,ulong param_4,long param_5)

{
  char cVar1;
  char *pcVar2;
  undefined8 *puVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong local_40;
  ulong uStack_38;
  
  uVar15 = param_2[1];
  uVar13 = *param_2;
  lVar6 = param_3[1];
  if (lVar6 == 0) {
    if (*param_3 == 1) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_40 = uVar13;
        uStack_38 = uVar15;
        FUN_01367eb0(&local_40,param_4,1);
        param_5 = param_5 + -1;
        uVar13 = uVar13 + param_3[2];
        uVar15 = uVar15 + param_3[3];
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar6 == 1) && (*param_3 == 1)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_40 = uVar13;
      uStack_38 = uVar15;
      FUN_01367eb0(&local_40,param_4,0);
      param_5 = param_5 + -1;
      uVar13 = uVar13 + param_3[2];
      uVar15 = uVar15 + param_3[3];
    } while (param_5 != 0);
    return;
  }
  if ((param_5 < 1) || ((long)param_4 < 1)) {
    return;
  }
  uVar9 = param_4 & 0xfffffffffffffff8;
  lVar7 = 0;
  uVar8 = param_4 & 0xffffffffffffffe0;
  lVar10 = *param_3;
  if (7 < param_4) goto LAB_01367da0;
LAB_01367e64:
  uVar4 = 0;
  do {
    lVar12 = param_4 - uVar4;
    pcVar2 = (char *)(uVar15 + uVar4 * lVar6);
    pcVar5 = (char *)(uVar13 + uVar4 * lVar10);
    do {
      cVar1 = *pcVar2;
      lVar12 = lVar12 + -1;
      pcVar2 = pcVar2 + lVar6;
      *pcVar5 = -cVar1;
      pcVar5 = pcVar5 + lVar10;
    } while (lVar12 != 0);
LAB_01367e90:
    do {
      lVar7 = lVar7 + 1;
      if (lVar7 == param_5) {
        return;
      }
      uVar15 = uVar15 + param_3[3];
      uVar13 = uVar13 + param_3[2];
      lVar10 = *param_3;
      lVar6 = param_3[1];
      if (param_4 < 8) goto LAB_01367e64;
LAB_01367da0:
      uVar4 = 0;
      if ((lVar10 != 1) || (lVar6 != 1)) break;
      if ((uVar13 < uVar15 + param_4) && (uVar15 < uVar13 + param_4)) goto LAB_01367e64;
      if (param_4 < 0x20) {
        uVar4 = 0;
      }
      else {
        puVar3 = (undefined8 *)(uVar13 + 0x10);
        puVar11 = (undefined8 *)(uVar15 + 0x10);
        uVar4 = uVar8;
        do {
          uVar16 = puVar11[-1];
          uVar14 = puVar11[-2];
          uVar18 = puVar11[1];
          uVar17 = *puVar11;
          uVar4 = uVar4 - 0x20;
          puVar11 = puVar11 + 4;
          puVar3[-1] = CONCAT17(-(char)((ulong)uVar16 >> 0x38),
                                CONCAT16(-(char)((ulong)uVar16 >> 0x30),
                                         CONCAT15(-(char)((ulong)uVar16 >> 0x28),
                                                  CONCAT14(-(char)((ulong)uVar16 >> 0x20),
                                                           CONCAT13(-(char)((ulong)uVar16 >> 0x18),
                                                                    CONCAT12(-(char)((ulong)uVar16
                                                                                    >> 0x10),
                                                                             CONCAT11(-(char)((ulong
                                                  )uVar16 >> 8),-(char)uVar16)))))));
          puVar3[-2] = CONCAT17(-(char)((ulong)uVar14 >> 0x38),
                                CONCAT16(-(char)((ulong)uVar14 >> 0x30),
                                         CONCAT15(-(char)((ulong)uVar14 >> 0x28),
                                                  CONCAT14(-(char)((ulong)uVar14 >> 0x20),
                                                           CONCAT13(-(char)((ulong)uVar14 >> 0x18),
                                                                    CONCAT12(-(char)((ulong)uVar14
                                                                                    >> 0x10),
                                                                             CONCAT11(-(char)((ulong
                                                  )uVar14 >> 8),-(char)uVar14)))))));
          puVar3[1] = CONCAT17(-(char)((ulong)uVar18 >> 0x38),
                               CONCAT16(-(char)((ulong)uVar18 >> 0x30),
                                        CONCAT15(-(char)((ulong)uVar18 >> 0x28),
                                                 CONCAT14(-(char)((ulong)uVar18 >> 0x20),
                                                          CONCAT13(-(char)((ulong)uVar18 >> 0x18),
                                                                   CONCAT12(-(char)((ulong)uVar18 >>
                                                                                   0x10),
                                                                            CONCAT11(-(char)((ulong)
                                                  uVar18 >> 8),-(char)uVar18)))))));
          *puVar3 = CONCAT17(-(char)((ulong)uVar17 >> 0x38),
                             CONCAT16(-(char)((ulong)uVar17 >> 0x30),
                                      CONCAT15(-(char)((ulong)uVar17 >> 0x28),
                                               CONCAT14(-(char)((ulong)uVar17 >> 0x20),
                                                        CONCAT13(-(char)((ulong)uVar17 >> 0x18),
                                                                 CONCAT12(-(char)((ulong)uVar17 >>
                                                                                 0x10),
                                                                          CONCAT11(-(char)((ulong)
                                                  uVar17 >> 8),-(char)uVar17)))))));
          puVar3 = puVar3 + 4;
        } while (uVar4 != 0);
        if (uVar8 == param_4) goto LAB_01367e90;
        uVar4 = uVar8;
        if ((param_4 & 0x18) == 0) break;
      }
      puVar11 = (undefined8 *)(uVar13 + uVar4);
      puVar3 = (undefined8 *)(uVar15 + uVar4);
      lVar12 = uVar4 - uVar9;
      do {
        uVar14 = *puVar3;
        lVar12 = lVar12 + 8;
        puVar3 = puVar3 + 1;
        *puVar11 = CONCAT17(-(char)((ulong)uVar14 >> 0x38),
                            CONCAT16(-(char)((ulong)uVar14 >> 0x30),
                                     CONCAT15(-(char)((ulong)uVar14 >> 0x28),
                                              CONCAT14(-(char)((ulong)uVar14 >> 0x20),
                                                       CONCAT13(-(char)((ulong)uVar14 >> 0x18),
                                                                CONCAT12(-(char)((ulong)uVar14 >>
                                                                                0x10),
                                                                         CONCAT11(-(char)((ulong)
                                                  uVar14 >> 8),-(char)uVar14)))))));
        puVar11 = puVar11 + 1;
      } while (lVar12 != 0);
      uVar4 = uVar9;
    } while (uVar9 == param_4);
  } while( true );
}


// ==== 01367eb0  FUN_01367eb0  size=272

void FUN_01367eb0(long *param_1,ulong param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined1 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  puVar4 = (undefined1 *)param_1[1];
  if (param_3 < 1) {
    uVar7 = 0;
    lVar5 = *param_1;
  }
  else {
    uVar7 = *puVar4;
    lVar5 = *param_1;
  }
  uVar6 = 0;
  if (0x3f < (long)param_2) {
    uVar6 = 0;
    do {
      if (param_3 == 1) {
        uVar8 = uVar6 | 0x20;
        uVar10 = CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,CONCAT12
                                                  (uVar7,CONCAT11(uVar7,uVar7)))))));
        uVar9 = CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,CONCAT12(
                                                  uVar7,CONCAT11(uVar7,uVar7)))))));
        uVar12 = CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,CONCAT12
                                                  (uVar7,CONCAT11(uVar7,uVar7)))))));
        uVar11 = CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,CONCAT12
                                                  (uVar7,CONCAT11(uVar7,uVar7)))))));
        uVar14 = CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,CONCAT12
                                                  (uVar7,CONCAT11(uVar7,uVar7)))))));
        uVar13 = CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,CONCAT12
                                                  (uVar7,CONCAT11(uVar7,uVar7)))))));
        uVar16 = CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,CONCAT12
                                                  (uVar7,CONCAT11(uVar7,uVar7)))))));
        uVar15 = CONCAT17(uVar7,CONCAT16(uVar7,CONCAT15(uVar7,CONCAT14(uVar7,CONCAT13(uVar7,CONCAT12
                                                  (uVar7,CONCAT11(uVar7,uVar7)))))));
      }
      else {
        puVar1 = (undefined8 *)(puVar4 + uVar6);
        uVar10 = puVar1[1];
        uVar9 = *puVar1;
        uVar12 = puVar1[3];
        uVar11 = puVar1[2];
        uVar14 = puVar1[5];
        uVar13 = puVar1[4];
        uVar16 = puVar1[7];
        uVar15 = puVar1[6];
        uVar8 = uVar6 + 0x20;
      }
      puVar1 = (undefined8 *)(lVar5 + uVar6);
      puVar1[1] = CONCAT17(-(char)((ulong)uVar10 >> 0x38),
                           CONCAT16(-(char)((ulong)uVar10 >> 0x30),
                                    CONCAT15(-(char)((ulong)uVar10 >> 0x28),
                                             CONCAT14(-(char)((ulong)uVar10 >> 0x20),
                                                      CONCAT13(-(char)((ulong)uVar10 >> 0x18),
                                                               CONCAT12(-(char)((ulong)uVar10 >>
                                                                               0x10),
                                                                        CONCAT11(-(char)((ulong)
                                                  uVar10 >> 8),-(char)uVar10)))))));
      *puVar1 = CONCAT17(-(char)((ulong)uVar9 >> 0x38),
                         CONCAT16(-(char)((ulong)uVar9 >> 0x30),
                                  CONCAT15(-(char)((ulong)uVar9 >> 0x28),
                                           CONCAT14(-(char)((ulong)uVar9 >> 0x20),
                                                    CONCAT13(-(char)((ulong)uVar9 >> 0x18),
                                                             CONCAT12(-(char)((ulong)uVar9 >> 0x10),
                                                                      CONCAT11(-(char)((ulong)uVar9
                                                                                      >> 8),
                                                                               -(char)uVar9)))))));
      puVar1[3] = CONCAT17(-(char)((ulong)uVar12 >> 0x38),
                           CONCAT16(-(char)((ulong)uVar12 >> 0x30),
                                    CONCAT15(-(char)((ulong)uVar12 >> 0x28),
                                             CONCAT14(-(char)((ulong)uVar12 >> 0x20),
                                                      CONCAT13(-(char)((ulong)uVar12 >> 0x18),
                                                               CONCAT12(-(char)((ulong)uVar12 >>
                                                                               0x10),
                                                                        CONCAT11(-(char)((ulong)
                                                  uVar12 >> 8),-(char)uVar12)))))));
      puVar1[2] = CONCAT17(-(char)((ulong)uVar11 >> 0x38),
                           CONCAT16(-(char)((ulong)uVar11 >> 0x30),
                                    CONCAT15(-(char)((ulong)uVar11 >> 0x28),
                                             CONCAT14(-(char)((ulong)uVar11 >> 0x20),
                                                      CONCAT13(-(char)((ulong)uVar11 >> 0x18),
                                                               CONCAT12(-(char)((ulong)uVar11 >>
                                                                               0x10),
                                                                        CONCAT11(-(char)((ulong)
                                                  uVar11 >> 8),-(char)uVar11)))))));
      uVar6 = uVar6 + 0x40;
      puVar1 = (undefined8 *)(lVar5 + uVar8);
      puVar1[1] = CONCAT17(-(char)((ulong)uVar14 >> 0x38),
                           CONCAT16(-(char)((ulong)uVar14 >> 0x30),
                                    CONCAT15(-(char)((ulong)uVar14 >> 0x28),
                                             CONCAT14(-(char)((ulong)uVar14 >> 0x20),
                                                      CONCAT13(-(char)((ulong)uVar14 >> 0x18),
                                                               CONCAT12(-(char)((ulong)uVar14 >>
                                                                               0x10),
                                                                        CONCAT11(-(char)((ulong)
                                                  uVar14 >> 8),-(char)uVar14)))))));
      *puVar1 = CONCAT17(-(char)((ulong)uVar13 >> 0x38),
                         CONCAT16(-(char)((ulong)uVar13 >> 0x30),
                                  CONCAT15(-(char)((ulong)uVar13 >> 0x28),
                                           CONCAT14(-(char)((ulong)uVar13 >> 0x20),
                                                    CONCAT13(-(char)((ulong)uVar13 >> 0x18),
                                                             CONCAT12(-(char)((ulong)uVar13 >> 0x10)
                                                                      ,CONCAT11(-(char)((ulong)
                                                  uVar13 >> 8),-(char)uVar13)))))));
      puVar1[3] = CONCAT17(-(char)((ulong)uVar16 >> 0x38),
                           CONCAT16(-(char)((ulong)uVar16 >> 0x30),
                                    CONCAT15(-(char)((ulong)uVar16 >> 0x28),
                                             CONCAT14(-(char)((ulong)uVar16 >> 0x20),
                                                      CONCAT13(-(char)((ulong)uVar16 >> 0x18),
                                                               CONCAT12(-(char)((ulong)uVar16 >>
                                                                               0x10),
                                                                        CONCAT11(-(char)((ulong)
                                                  uVar16 >> 8),-(char)uVar16)))))));
      puVar1[2] = CONCAT17(-(char)((ulong)uVar15 >> 0x38),
                           CONCAT16(-(char)((ulong)uVar15 >> 0x30),
                                    CONCAT15(-(char)((ulong)uVar15 >> 0x28),
                                             CONCAT14(-(char)((ulong)uVar15 >> 0x20),
                                                      CONCAT13(-(char)((ulong)uVar15 >> 0x18),
                                                               CONCAT12(-(char)((ulong)uVar15 >>
                                                                               0x10),
                                                                        CONCAT11(-(char)((ulong)
                                                  uVar15 >> 8),-(char)uVar15)))))));
    } while ((long)uVar6 <= (long)(param_2 - 0x40));
  }
  if ((long)uVar6 < (long)param_2) {
    do {
      uVar8 = 0;
      if (param_3 != 1) {
        uVar8 = uVar6;
      }
      *(undefined1 *)(lVar5 + uVar6) = -puVar4[uVar8];
      uVar6 = uVar6 + 1;
    } while (param_2 != uVar6);
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01367fc0  FUN_01367fc0  size=548

void FUN_01367fc0(undefined8 param_1,ulong *param_2,long *param_3,ulong param_4,long param_5)

{
  char cVar1;
  char *pcVar2;
  undefined8 *puVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong local_40;
  ulong uStack_38;
  
  uVar15 = param_2[1];
  uVar13 = *param_2;
  lVar6 = param_3[1];
  if (lVar6 == 0) {
    if (*param_3 == 1) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_40 = uVar13;
        uStack_38 = uVar15;
        FUN_01367eb0(&local_40,param_4,1);
        param_5 = param_5 + -1;
        uVar13 = uVar13 + param_3[2];
        uVar15 = uVar15 + param_3[3];
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar6 == 1) && (*param_3 == 1)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_40 = uVar13;
      uStack_38 = uVar15;
      FUN_01367eb0(&local_40,param_4,0);
      param_5 = param_5 + -1;
      uVar13 = uVar13 + param_3[2];
      uVar15 = uVar15 + param_3[3];
    } while (param_5 != 0);
    return;
  }
  if ((param_5 < 1) || ((long)param_4 < 1)) {
    return;
  }
  uVar9 = param_4 & 0xfffffffffffffff8;
  lVar7 = 0;
  uVar8 = param_4 & 0xffffffffffffffe0;
  lVar10 = *param_3;
  if (7 < param_4) goto LAB_013680d4;
LAB_01368198:
  uVar4 = 0;
  do {
    lVar12 = param_4 - uVar4;
    pcVar2 = (char *)(uVar15 + uVar4 * lVar6);
    pcVar5 = (char *)(uVar13 + uVar4 * lVar10);
    do {
      cVar1 = *pcVar2;
      lVar12 = lVar12 + -1;
      pcVar2 = pcVar2 + lVar6;
      *pcVar5 = -cVar1;
      pcVar5 = pcVar5 + lVar10;
    } while (lVar12 != 0);
LAB_013681c4:
    do {
      lVar7 = lVar7 + 1;
      if (lVar7 == param_5) {
        return;
      }
      uVar15 = uVar15 + param_3[3];
      uVar13 = uVar13 + param_3[2];
      lVar10 = *param_3;
      lVar6 = param_3[1];
      if (param_4 < 8) goto LAB_01368198;
LAB_013680d4:
      uVar4 = 0;
      if ((lVar10 != 1) || (lVar6 != 1)) break;
      if ((uVar13 < uVar15 + param_4) && (uVar15 < uVar13 + param_4)) goto LAB_01368198;
      if (param_4 < 0x20) {
        uVar4 = 0;
      }
      else {
        puVar3 = (undefined8 *)(uVar13 + 0x10);
        puVar11 = (undefined8 *)(uVar15 + 0x10);
        uVar4 = uVar8;
        do {
          uVar16 = puVar11[-1];
          uVar14 = puVar11[-2];
          uVar18 = puVar11[1];
          uVar17 = *puVar11;
          uVar4 = uVar4 - 0x20;
          puVar11 = puVar11 + 4;
          puVar3[-1] = CONCAT17(-(char)((ulong)uVar16 >> 0x38),
                                CONCAT16(-(char)((ulong)uVar16 >> 0x30),
                                         CONCAT15(-(char)((ulong)uVar16 >> 0x28),
                                                  CONCAT14(-(char)((ulong)uVar16 >> 0x20),
                                                           CONCAT13(-(char)((ulong)uVar16 >> 0x18),
                                                                    CONCAT12(-(char)((ulong)uVar16
                                                                                    >> 0x10),
                                                                             CONCAT11(-(char)((ulong
                                                  )uVar16 >> 8),-(char)uVar16)))))));
          puVar3[-2] = CONCAT17(-(char)((ulong)uVar14 >> 0x38),
                                CONCAT16(-(char)((ulong)uVar14 >> 0x30),
                                         CONCAT15(-(char)((ulong)uVar14 >> 0x28),
                                                  CONCAT14(-(char)((ulong)uVar14 >> 0x20),
                                                           CONCAT13(-(char)((ulong)uVar14 >> 0x18),
                                                                    CONCAT12(-(char)((ulong)uVar14
                                                                                    >> 0x10),
                                                                             CONCAT11(-(char)((ulong
                                                  )uVar14 >> 8),-(char)uVar14)))))));
          puVar3[1] = CONCAT17(-(char)((ulong)uVar18 >> 0x38),
                               CONCAT16(-(char)((ulong)uVar18 >> 0x30),
                                        CONCAT15(-(char)((ulong)uVar18 >> 0x28),
                                                 CONCAT14(-(char)((ulong)uVar18 >> 0x20),
                                                          CONCAT13(-(char)((ulong)uVar18 >> 0x18),
                                                                   CONCAT12(-(char)((ulong)uVar18 >>
                                                                                   0x10),
                                                                            CONCAT11(-(char)((ulong)
                                                  uVar18 >> 8),-(char)uVar18)))))));
          *puVar3 = CONCAT17(-(char)((ulong)uVar17 >> 0x38),
                             CONCAT16(-(char)((ulong)uVar17 >> 0x30),
                                      CONCAT15(-(char)((ulong)uVar17 >> 0x28),
                                               CONCAT14(-(char)((ulong)uVar17 >> 0x20),
                                                        CONCAT13(-(char)((ulong)uVar17 >> 0x18),
                                                                 CONCAT12(-(char)((ulong)uVar17 >>
                                                                                 0x10),
                                                                          CONCAT11(-(char)((ulong)
                                                  uVar17 >> 8),-(char)uVar17)))))));
          puVar3 = puVar3 + 4;
        } while (uVar4 != 0);
        if (uVar8 == param_4) goto LAB_013681c4;
        uVar4 = uVar8;
        if ((param_4 & 0x18) == 0) break;
      }
      puVar11 = (undefined8 *)(uVar13 + uVar4);
      puVar3 = (undefined8 *)(uVar15 + uVar4);
      lVar12 = uVar4 - uVar9;
      do {
        uVar14 = *puVar3;
        lVar12 = lVar12 + 8;
        puVar3 = puVar3 + 1;
        *puVar11 = CONCAT17(-(char)((ulong)uVar14 >> 0x38),
                            CONCAT16(-(char)((ulong)uVar14 >> 0x30),
                                     CONCAT15(-(char)((ulong)uVar14 >> 0x28),
                                              CONCAT14(-(char)((ulong)uVar14 >> 0x20),
                                                       CONCAT13(-(char)((ulong)uVar14 >> 0x18),
                                                                CONCAT12(-(char)((ulong)uVar14 >>
                                                                                0x10),
                                                                         CONCAT11(-(char)((ulong)
                                                  uVar14 >> 8),-(char)uVar14)))))));
        puVar11 = puVar11 + 1;
      } while (lVar12 != 0);
      uVar4 = uVar9;
    } while (uVar9 == param_4);
  } while( true );
}


// ==== 013681e4  FUN_013681e4  size=316

void FUN_013681e4(undefined8 param_1,undefined8 *param_2,long *param_3,long param_4,long param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  int *local_40;
  int *piStack_38;
  
  piVar9 = (int *)param_2[1];
  piVar8 = (int *)*param_2;
  lVar2 = param_3[1];
  if (lVar2 == 0) {
    if (*param_3 == 4) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_40 = piVar8;
        piStack_38 = piVar9;
        FUN_01368320(&local_40,param_4,1);
        param_5 = param_5 + -1;
        piVar8 = (int *)((long)piVar8 + param_3[2]);
        piVar9 = (int *)((long)piVar9 + param_3[3]);
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar2 == 4) && (*param_3 == 4)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_40 = piVar8;
      piStack_38 = piVar9;
      FUN_01368320(&local_40,param_4,0);
      param_5 = param_5 + -1;
      piVar8 = (int *)((long)piVar8 + param_3[2]);
      piVar9 = (int *)((long)piVar9 + param_3[3]);
    } while (param_5 != 0);
    return;
  }
  if ((0 < param_5) && (0 < param_4)) {
    lVar3 = 0;
    while( true ) {
      lVar4 = *param_3;
      piVar5 = piVar8;
      piVar6 = piVar9;
      lVar7 = param_4;
      do {
        iVar1 = *piVar6;
        lVar7 = lVar7 + -1;
        piVar6 = (int *)((long)piVar6 + lVar2);
        *piVar5 = -iVar1;
        piVar5 = (int *)((long)piVar5 + lVar4);
      } while (lVar7 != 0);
      lVar3 = lVar3 + 1;
      if (lVar3 == param_5) break;
      lVar2 = param_3[1];
      piVar9 = (int *)((long)piVar9 + param_3[3]);
      piVar8 = (int *)((long)piVar8 + param_3[2]);
    }
  }
  return;
}


// ==== 01368320  FUN_01368320  size=268

void FUN_01368320(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  puVar3 = (undefined4 *)param_1[1];
  if (param_3 < 1) {
    uVar9 = 0;
    lVar5 = *param_1;
  }
  else {
    uVar9 = *puVar3;
    lVar5 = *param_1;
  }
  if (param_2 < 0x10) {
    uVar7 = 0;
  }
  else {
    lVar8 = 0;
    uVar7 = 0;
    do {
      if (param_3 == 1) {
        uVar10 = uVar7 | 8;
        uVar13 = CONCAT44(uVar9,uVar9);
        uVar12 = CONCAT44(uVar9,uVar9);
        uVar15 = CONCAT44(uVar9,uVar9);
        uVar14 = CONCAT44(uVar9,uVar9);
        uVar17 = CONCAT44(uVar9,uVar9);
        uVar16 = CONCAT44(uVar9,uVar9);
        uVar19 = CONCAT44(uVar9,uVar9);
        uVar18 = CONCAT44(uVar9,uVar9);
        lVar11 = lVar8;
      }
      else {
        puVar1 = (undefined8 *)((long)puVar3 + lVar8);
        uVar13 = puVar1[1];
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        uVar17 = puVar1[5];
        uVar16 = puVar1[4];
        uVar19 = puVar1[7];
        uVar18 = puVar1[6];
        lVar11 = uVar7 << 2;
        uVar10 = uVar7 + 8;
      }
      puVar1 = (undefined8 *)(lVar5 + lVar11);
      puVar1[1] = CONCAT44(-(int)((ulong)uVar13 >> 0x20),-(int)uVar13);
      *puVar1 = CONCAT44(-(int)((ulong)uVar12 >> 0x20),-(int)uVar12);
      puVar1[3] = CONCAT44(-(int)((ulong)uVar15 >> 0x20),-(int)uVar15);
      puVar1[2] = CONCAT44(-(int)((ulong)uVar14 >> 0x20),-(int)uVar14);
      uVar7 = uVar7 + 0x10;
      puVar1 = (undefined8 *)(lVar5 + uVar10 * 4);
      lVar8 = lVar8 + 0x40;
      puVar1[1] = CONCAT44(-(int)((ulong)uVar17 >> 0x20),-(int)uVar17);
      *puVar1 = CONCAT44(-(int)((ulong)uVar16 >> 0x20),-(int)uVar16);
      puVar1[3] = CONCAT44(-(int)((ulong)uVar19 >> 0x20),-(int)uVar19);
      puVar1[2] = CONCAT44(-(int)((ulong)uVar18 >> 0x20),-(int)uVar18);
    } while ((long)uVar7 <= param_2 + -0x10);
  }
  if ((long)uVar7 < param_2) {
    param_2 = param_2 - uVar7;
    piVar4 = (int *)((long)puVar3 + (ulong)(param_3 != 1) * 4 * uVar7);
    piVar6 = (int *)(lVar5 + uVar7 * 4);
    do {
      iVar2 = *piVar4;
      param_2 = param_2 + -1;
      piVar4 = piVar4 + (param_3 != 1);
      *piVar6 = -iVar2;
      piVar6 = piVar6 + 1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 0136842c  FUN_0136842c  size=1124

void FUN_0136842c(undefined8 param_1,ulong *param_2,long *param_3,ulong param_4,long param_5)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  
  lVar4 = param_3[1];
  plVar2 = (long *)*param_2;
  plVar3 = (long *)param_2[1];
  if (lVar4 == 0) {
    if (*param_3 == 8) {
      if (param_5 < 1) {
        return;
      }
      if (7 < (long)param_4) {
        lVar4 = 0;
        do {
          lVar9 = -*plVar3;
          lVar6 = 0;
          plVar10 = plVar2 + 10;
          do {
            plVar7 = plVar10;
            lVar13 = lVar6;
            plVar10 = plVar2 + lVar13;
            plVar10[1] = lVar9;
            *plVar10 = lVar9;
            plVar10[3] = lVar9;
            plVar10[2] = lVar9;
            lVar6 = lVar13 + 8;
            plVar10 = (long *)((long)plVar2 + (lVar13 * 8 | 0x20U));
            plVar10[1] = lVar9;
            *plVar10 = lVar9;
            plVar10[3] = lVar9;
            plVar10[2] = lVar9;
            plVar10 = plVar7 + 8;
          } while (lVar6 <= (long)(param_4 - 8));
          if (lVar6 < (long)param_4) {
            uVar5 = param_4 - lVar6;
            if ((3 < uVar5) &&
               (((long *)((long)plVar3 + 1U) <= plVar2 + lVar6 || (plVar2 + param_4 <= plVar3)))) {
              lVar6 = lVar6 + (uVar5 & 0xfffffffffffffffc);
              lVar9 = -*plVar3;
              uVar14 = (param_4 - 8) - lVar13 & 0xfffffffffffffffc;
              do {
                plVar7[-1] = lVar9;
                plVar7[-2] = lVar9;
                plVar7[1] = lVar9;
                *plVar7 = lVar9;
                uVar14 = uVar14 - 4;
                plVar7 = plVar7 + 4;
              } while (uVar14 != 0);
              if (uVar5 == (uVar5 & 0xfffffffffffffffc)) goto LAB_0136879c;
            }
            lVar9 = param_4 - lVar6;
            plVar10 = plVar2 + lVar6;
            do {
              lVar9 = lVar9 + -1;
              *plVar10 = -*plVar3;
              plVar10 = plVar10 + 1;
            } while (lVar9 != 0);
          }
LAB_0136879c:
          lVar4 = lVar4 + 1;
          plVar2 = (long *)((long)plVar2 + param_3[2]);
          plVar3 = (long *)((long)plVar3 + param_3[3]);
          if (lVar4 == param_5) {
            return;
          }
        } while( true );
      }
      if ((long)param_4 < 1) {
        return;
      }
      lVar4 = 0;
      uVar5 = param_4 & 0xfffffffffffffffc;
      do {
        if ((param_4 < 4) || ((plVar2 < (long *)((long)plVar3 + 1U) && (plVar3 < plVar2 + param_4)))
           ) {
          uVar14 = 0;
LAB_01368594:
          lVar6 = param_4 - uVar14;
          plVar10 = plVar2 + uVar14;
          do {
            lVar6 = lVar6 + -1;
            *plVar10 = -*plVar3;
            plVar10 = plVar10 + 1;
          } while (lVar6 != 0);
        }
        else {
          plVar10 = plVar2 + 2;
          lVar6 = -*plVar3;
          uVar14 = uVar5;
          do {
            plVar10[-1] = lVar6;
            plVar10[-2] = lVar6;
            plVar10[1] = lVar6;
            *plVar10 = lVar6;
            uVar14 = uVar14 - 4;
            plVar10 = plVar10 + 4;
          } while (uVar14 != 0);
          uVar14 = uVar5;
          if (uVar5 != param_4) goto LAB_01368594;
        }
        lVar4 = lVar4 + 1;
        plVar2 = (long *)((long)plVar2 + param_3[2]);
        plVar3 = (long *)((long)plVar3 + param_3[3]);
        if (lVar4 == param_5) {
          return;
        }
      } while( true );
    }
  }
  else if ((lVar4 == 8) && (*param_3 == 8)) {
    if (param_5 < 1) {
      return;
    }
    if (7 < (long)param_4) {
      lVar4 = 0;
      do {
        plVar10 = plVar2 + 10;
        lVar6 = 0;
        plVar7 = plVar3 + 10;
        do {
          plVar8 = plVar7;
          lVar12 = lVar6;
          plVar11 = plVar10;
          plVar10 = plVar3 + lVar12;
          lVar6 = *plVar10;
          lVar16 = plVar10[3];
          lVar15 = plVar10[2];
          uVar5 = lVar12 * 8 | 0x20;
          plVar7 = (long *)((long)plVar3 + uVar5);
          lVar9 = *plVar7;
          lVar17 = plVar7[1];
          lVar13 = plVar7[2];
          lVar1 = plVar7[3];
          plVar7 = plVar2 + lVar12;
          plVar7[1] = -plVar10[1];
          *plVar7 = -lVar6;
          plVar7[3] = -lVar16;
          plVar7[2] = -lVar15;
          lVar6 = lVar12 + 8;
          plVar10 = (long *)((long)plVar2 + uVar5);
          plVar10[1] = -lVar17;
          *plVar10 = -lVar9;
          plVar10[3] = -lVar1;
          plVar10[2] = -lVar13;
          plVar10 = plVar11 + 8;
          plVar7 = plVar8 + 8;
        } while (lVar6 <= (long)(param_4 - 8));
        if (lVar6 < (long)param_4) {
          uVar5 = param_4 - lVar6;
          if ((3 < uVar5) &&
             ((plVar3 + param_4 <= plVar2 + lVar6 || (plVar2 + param_4 <= plVar3 + lVar6)))) {
            lVar6 = lVar6 + (uVar5 & 0xfffffffffffffffc);
            uVar14 = (param_4 - 8) - lVar12 & 0xfffffffffffffffc;
            do {
              plVar10 = plVar8 + -1;
              lVar9 = plVar8[-2];
              lVar17 = plVar8[1];
              lVar13 = *plVar8;
              plVar8 = plVar8 + 4;
              uVar14 = uVar14 - 4;
              plVar11[-1] = -*plVar10;
              plVar11[-2] = -lVar9;
              plVar11[1] = -lVar17;
              *plVar11 = -lVar13;
              plVar11 = plVar11 + 4;
            } while (uVar14 != 0);
            if (uVar5 == (uVar5 & 0xfffffffffffffffc)) goto LAB_01368768;
          }
          lVar9 = param_4 - lVar6;
          plVar10 = plVar3 + lVar6;
          plVar7 = plVar2 + lVar6;
          do {
            lVar9 = lVar9 + -1;
            *plVar7 = -*plVar10;
            plVar10 = plVar10 + 1;
            plVar7 = plVar7 + 1;
          } while (lVar9 != 0);
        }
LAB_01368768:
        if (param_5 < 0) {
          return;
        }
        lVar4 = lVar4 + 1;
        plVar2 = (long *)((long)plVar2 + param_3[2]);
        plVar3 = (long *)((long)plVar3 + param_3[3]);
        if (lVar4 == param_5) {
          return;
        }
      } while( true );
    }
    lVar4 = 0;
    uVar5 = param_4 & 0xfffffffffffffffc;
    do {
      if (0 < (long)param_4) {
        if ((param_4 < 4) || ((plVar2 < plVar3 + param_4 && (plVar3 < plVar2 + param_4)))) {
          uVar14 = 0;
        }
        else {
          plVar10 = plVar3 + 2;
          plVar7 = plVar2 + 2;
          uVar14 = uVar5;
          do {
            plVar8 = plVar10 + -1;
            lVar6 = plVar10[-2];
            lVar13 = plVar10[1];
            lVar9 = *plVar10;
            plVar10 = plVar10 + 4;
            uVar14 = uVar14 - 4;
            plVar7[-1] = -*plVar8;
            plVar7[-2] = -lVar6;
            plVar7[1] = -lVar13;
            *plVar7 = -lVar9;
            plVar7 = plVar7 + 4;
          } while (uVar14 != 0);
          uVar14 = uVar5;
          if (uVar5 == param_4) goto LAB_013684c8;
        }
        lVar6 = param_4 - uVar14;
        plVar10 = plVar3 + uVar14;
        plVar7 = plVar2 + uVar14;
        do {
          lVar6 = lVar6 + -1;
          *plVar7 = -*plVar10;
          plVar10 = plVar10 + 1;
          plVar7 = plVar7 + 1;
        } while (lVar6 != 0);
      }
LAB_013684c8:
      if (param_5 < 0) {
        return;
      }
      lVar4 = lVar4 + 1;
      plVar2 = (long *)((long)plVar2 + param_3[2]);
      plVar3 = (long *)((long)plVar3 + param_3[3]);
      if (lVar4 == param_5) {
        return;
      }
    } while( true );
  }
  if ((0 < param_5) && (0 < (long)param_4)) {
    lVar6 = 0;
    while( true ) {
      lVar9 = *param_3;
      plVar7 = plVar2;
      plVar10 = plVar3;
      uVar5 = param_4;
      do {
        lVar13 = *plVar10;
        uVar5 = uVar5 - 1;
        plVar10 = (long *)((long)plVar10 + lVar4);
        *plVar7 = -lVar13;
        plVar7 = (long *)((long)plVar7 + lVar9);
      } while (uVar5 != 0);
      lVar6 = lVar6 + 1;
      if (lVar6 == param_5) break;
      lVar4 = param_3[1];
      plVar3 = (long *)((long)plVar3 + param_3[3]);
      plVar2 = (long *)((long)plVar2 + param_3[2]);
    }
  }
  return;
}


// ==== 01368890  FUN_01368890  size=316

void FUN_01368890(undefined8 param_1,undefined8 *param_2,long *param_3,long param_4,long param_5)

{
  short sVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  short *psVar5;
  short *psVar6;
  long lVar7;
  short *psVar8;
  short *psVar9;
  short *local_40;
  short *psStack_38;
  
  psVar9 = (short *)param_2[1];
  psVar8 = (short *)*param_2;
  lVar2 = param_3[1];
  if (lVar2 == 0) {
    if (*param_3 == 2) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_40 = psVar8;
        psStack_38 = psVar9;
        FUN_013689cc(&local_40,param_4,1);
        param_5 = param_5 + -1;
        psVar8 = (short *)((long)psVar8 + param_3[2]);
        psVar9 = (short *)((long)psVar9 + param_3[3]);
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar2 == 2) && (*param_3 == 2)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_40 = psVar8;
      psStack_38 = psVar9;
      FUN_013689cc(&local_40,param_4,0);
      param_5 = param_5 + -1;
      psVar8 = (short *)((long)psVar8 + param_3[2]);
      psVar9 = (short *)((long)psVar9 + param_3[3]);
    } while (param_5 != 0);
    return;
  }
  if ((0 < param_5) && (0 < param_4)) {
    lVar3 = 0;
    while( true ) {
      lVar4 = *param_3;
      psVar5 = psVar8;
      psVar6 = psVar9;
      lVar7 = param_4;
      do {
        sVar1 = *psVar6;
        lVar7 = lVar7 + -1;
        psVar6 = (short *)((long)psVar6 + lVar2);
        *psVar5 = -sVar1;
        psVar5 = (short *)((long)psVar5 + lVar4);
      } while (lVar7 != 0);
      lVar3 = lVar3 + 1;
      if (lVar3 == param_5) break;
      lVar2 = param_3[1];
      psVar9 = (short *)((long)psVar9 + param_3[3]);
      psVar8 = (short *)((long)psVar8 + param_3[2]);
    }
  }
  return;
}


// ==== 013689cc  FUN_013689cc  size=268

void FUN_013689cc(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  short sVar2;
  undefined2 *puVar3;
  short *psVar4;
  long lVar5;
  short *psVar6;
  ulong uVar7;
  long lVar8;
  undefined2 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  puVar3 = (undefined2 *)param_1[1];
  if (param_3 < 1) {
    uVar9 = 0;
    lVar5 = *param_1;
  }
  else {
    uVar9 = *puVar3;
    lVar5 = *param_1;
  }
  if (param_2 < 0x20) {
    uVar7 = 0;
  }
  else {
    lVar8 = 0;
    uVar7 = 0;
    do {
      if (param_3 == 1) {
        uVar10 = uVar7 | 0x10;
        uVar13 = CONCAT26(uVar9,CONCAT24(uVar9,CONCAT22(uVar9,uVar9)));
        uVar12 = CONCAT26(uVar9,CONCAT24(uVar9,CONCAT22(uVar9,uVar9)));
        uVar15 = CONCAT26(uVar9,CONCAT24(uVar9,CONCAT22(uVar9,uVar9)));
        uVar14 = CONCAT26(uVar9,CONCAT24(uVar9,CONCAT22(uVar9,uVar9)));
        uVar17 = CONCAT26(uVar9,CONCAT24(uVar9,CONCAT22(uVar9,uVar9)));
        uVar16 = CONCAT26(uVar9,CONCAT24(uVar9,CONCAT22(uVar9,uVar9)));
        uVar19 = CONCAT26(uVar9,CONCAT24(uVar9,CONCAT22(uVar9,uVar9)));
        uVar18 = CONCAT26(uVar9,CONCAT24(uVar9,CONCAT22(uVar9,uVar9)));
        lVar11 = lVar8;
      }
      else {
        puVar1 = (undefined8 *)((long)puVar3 + lVar8);
        uVar13 = puVar1[1];
        uVar12 = *puVar1;
        uVar15 = puVar1[3];
        uVar14 = puVar1[2];
        uVar17 = puVar1[5];
        uVar16 = puVar1[4];
        uVar19 = puVar1[7];
        uVar18 = puVar1[6];
        lVar11 = uVar7 << 1;
        uVar10 = uVar7 + 0x10;
      }
      puVar1 = (undefined8 *)(lVar5 + lVar11);
      puVar1[1] = CONCAT26(-(short)((ulong)uVar13 >> 0x30),
                           CONCAT24(-(short)((ulong)uVar13 >> 0x20),
                                    CONCAT22(-(short)((ulong)uVar13 >> 0x10),-(short)uVar13)));
      *puVar1 = CONCAT26(-(short)((ulong)uVar12 >> 0x30),
                         CONCAT24(-(short)((ulong)uVar12 >> 0x20),
                                  CONCAT22(-(short)((ulong)uVar12 >> 0x10),-(short)uVar12)));
      puVar1[3] = CONCAT26(-(short)((ulong)uVar15 >> 0x30),
                           CONCAT24(-(short)((ulong)uVar15 >> 0x20),
                                    CONCAT22(-(short)((ulong)uVar15 >> 0x10),-(short)uVar15)));
      puVar1[2] = CONCAT26(-(short)((ulong)uVar14 >> 0x30),
                           CONCAT24(-(short)((ulong)uVar14 >> 0x20),
                                    CONCAT22(-(short)((ulong)uVar14 >> 0x10),-(short)uVar14)));
      uVar7 = uVar7 + 0x20;
      puVar1 = (undefined8 *)(lVar5 + uVar10 * 2);
      lVar8 = lVar8 + 0x40;
      puVar1[1] = CONCAT26(-(short)((ulong)uVar17 >> 0x30),
                           CONCAT24(-(short)((ulong)uVar17 >> 0x20),
                                    CONCAT22(-(short)((ulong)uVar17 >> 0x10),-(short)uVar17)));
      *puVar1 = CONCAT26(-(short)((ulong)uVar16 >> 0x30),
                         CONCAT24(-(short)((ulong)uVar16 >> 0x20),
                                  CONCAT22(-(short)((ulong)uVar16 >> 0x10),-(short)uVar16)));
      puVar1[3] = CONCAT26(-(short)((ulong)uVar19 >> 0x30),
                           CONCAT24(-(short)((ulong)uVar19 >> 0x20),
                                    CONCAT22(-(short)((ulong)uVar19 >> 0x10),-(short)uVar19)));
      puVar1[2] = CONCAT26(-(short)((ulong)uVar18 >> 0x30),
                           CONCAT24(-(short)((ulong)uVar18 >> 0x20),
                                    CONCAT22(-(short)((ulong)uVar18 >> 0x10),-(short)uVar18)));
    } while ((long)uVar7 <= param_2 + -0x20);
  }
  if ((long)uVar7 < param_2) {
    param_2 = param_2 - uVar7;
    psVar4 = (short *)((long)puVar3 + (ulong)(param_3 != 1) * 2 * uVar7);
    psVar6 = (short *)(lVar5 + uVar7 * 2);
    do {
      sVar2 = *psVar4;
      param_2 = param_2 + -1;
      psVar4 = psVar4 + (param_3 != 1);
      *psVar6 = -sVar2;
      psVar6 = psVar6 + 1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 01368ad8  FUN_01368ad8  size=1116

void FUN_01368ad8(undefined8 param_1,undefined8 *param_2,long *param_3,ulong param_4,long param_5)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  double *pdVar6;
  double *pdVar7;
  long lVar8;
  double *pdVar9;
  double *pdVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  lVar3 = param_3[1];
  pdVar1 = (double *)*param_2;
  pdVar2 = (double *)param_2[1];
  if (lVar3 == 0) {
    if (*param_3 == 8) {
      if (param_5 < 1) {
        return;
      }
      if (7 < (long)param_4) {
        lVar3 = 0;
        do {
          dVar12 = -*pdVar2;
          lVar5 = 0;
          pdVar9 = pdVar1 + 10;
          do {
            pdVar6 = pdVar9;
            lVar8 = lVar5;
            pdVar9 = pdVar1 + lVar8;
            pdVar9[1] = dVar12;
            *pdVar9 = dVar12;
            pdVar9[3] = dVar12;
            pdVar9[2] = dVar12;
            lVar5 = lVar8 + 8;
            pdVar9 = (double *)((long)pdVar1 + (lVar8 * 8 | 0x20U));
            pdVar9[1] = dVar12;
            *pdVar9 = dVar12;
            pdVar9[3] = dVar12;
            pdVar9[2] = dVar12;
            pdVar9 = pdVar6 + 8;
          } while (lVar5 <= (long)(param_4 - 8));
          if (lVar5 < (long)param_4) {
            uVar4 = param_4 - lVar5;
            if ((3 < uVar4) &&
               (((double *)((long)pdVar2 + 1U) <= pdVar1 + lVar5 || (pdVar1 + param_4 <= pdVar2))))
            {
              lVar5 = lVar5 + (uVar4 & 0xfffffffffffffffc);
              dVar12 = -*pdVar2;
              dVar13 = -*pdVar2;
              uVar11 = (param_4 - 8) - lVar8 & 0xfffffffffffffffc;
              do {
                pdVar6[-1] = dVar13;
                pdVar6[-2] = dVar12;
                pdVar6[1] = dVar13;
                *pdVar6 = dVar12;
                uVar11 = uVar11 - 4;
                pdVar6 = pdVar6 + 4;
              } while (uVar11 != 0);
              if (uVar4 == (uVar4 & 0xfffffffffffffffc)) goto LAB_01368e44;
            }
            lVar8 = param_4 - lVar5;
            pdVar9 = pdVar1 + lVar5;
            do {
              lVar8 = lVar8 + -1;
              *pdVar9 = -*pdVar2;
              pdVar9 = pdVar9 + 1;
            } while (lVar8 != 0);
          }
LAB_01368e44:
          lVar3 = lVar3 + 1;
          pdVar1 = (double *)((long)pdVar1 + param_3[2]);
          pdVar2 = (double *)((long)pdVar2 + param_3[3]);
          if (lVar3 == param_5) {
            return;
          }
        } while( true );
      }
      if ((long)param_4 < 1) {
        return;
      }
      lVar3 = 0;
      uVar4 = param_4 & 0xfffffffffffffffc;
      do {
        if ((param_4 < 4) ||
           ((pdVar1 < (double *)((long)pdVar2 + 1U) && (pdVar2 < pdVar1 + param_4)))) {
          uVar11 = 0;
LAB_01368c40:
          lVar5 = param_4 - uVar11;
          pdVar9 = pdVar1 + uVar11;
          do {
            lVar5 = lVar5 + -1;
            *pdVar9 = -*pdVar2;
            pdVar9 = pdVar9 + 1;
          } while (lVar5 != 0);
        }
        else {
          pdVar9 = pdVar1 + 2;
          dVar12 = -*pdVar2;
          dVar13 = -*pdVar2;
          uVar11 = uVar4;
          do {
            pdVar9[-1] = dVar13;
            pdVar9[-2] = dVar12;
            pdVar9[1] = dVar13;
            *pdVar9 = dVar12;
            uVar11 = uVar11 - 4;
            pdVar9 = pdVar9 + 4;
          } while (uVar11 != 0);
          uVar11 = uVar4;
          if (uVar4 != param_4) goto LAB_01368c40;
        }
        lVar3 = lVar3 + 1;
        pdVar1 = (double *)((long)pdVar1 + param_3[2]);
        pdVar2 = (double *)((long)pdVar2 + param_3[3]);
        if (lVar3 == param_5) {
          return;
        }
      } while( true );
    }
  }
  else if ((lVar3 == 8) && (*param_3 == 8)) {
    if (param_5 < 1) {
      return;
    }
    if (7 < (long)param_4) {
      lVar3 = 0;
      do {
        pdVar9 = pdVar1 + 10;
        lVar5 = 0;
        pdVar6 = pdVar2 + 10;
        do {
          pdVar7 = pdVar6;
          lVar8 = lVar5;
          pdVar10 = pdVar9;
          pdVar9 = pdVar2 + lVar8;
          uVar4 = lVar8 * 8 | 0x20;
          dVar14 = *pdVar9;
          dVar13 = pdVar9[3];
          dVar12 = pdVar9[2];
          pdVar6 = (double *)((long)pdVar2 + uVar4);
          dVar18 = *pdVar6;
          dVar17 = pdVar6[1];
          dVar16 = pdVar6[2];
          dVar15 = pdVar6[3];
          pdVar6 = pdVar1 + lVar8;
          pdVar6[1] = -pdVar9[1];
          *pdVar6 = -dVar14;
          pdVar6[3] = -dVar13;
          pdVar6[2] = -dVar12;
          lVar5 = lVar8 + 8;
          pdVar9 = (double *)((long)pdVar1 + uVar4);
          pdVar9[1] = -dVar17;
          *pdVar9 = -dVar18;
          pdVar9[3] = -dVar15;
          pdVar9[2] = -dVar16;
          pdVar9 = pdVar10 + 8;
          pdVar6 = pdVar7 + 8;
        } while (lVar5 <= (long)(param_4 - 8));
        if (lVar5 < (long)param_4) {
          uVar4 = param_4 - lVar5;
          if ((3 < uVar4) &&
             ((pdVar2 + param_4 <= pdVar1 + lVar5 || (pdVar1 + param_4 <= pdVar2 + lVar5)))) {
            lVar5 = lVar5 + (uVar4 & 0xfffffffffffffffc);
            uVar11 = (param_4 - 8) - lVar8 & 0xfffffffffffffffc;
            do {
              pdVar9 = pdVar7 + -1;
              dVar12 = pdVar7[-2];
              dVar14 = pdVar7[1];
              dVar13 = *pdVar7;
              pdVar7 = pdVar7 + 4;
              uVar11 = uVar11 - 4;
              pdVar10[-1] = -*pdVar9;
              pdVar10[-2] = -dVar12;
              pdVar10[1] = -dVar14;
              *pdVar10 = -dVar13;
              pdVar10 = pdVar10 + 4;
            } while (uVar11 != 0);
            if (uVar4 == (uVar4 & 0xfffffffffffffffc)) goto LAB_01368e10;
          }
          lVar8 = param_4 - lVar5;
          pdVar9 = pdVar2 + lVar5;
          pdVar6 = pdVar1 + lVar5;
          do {
            lVar8 = lVar8 + -1;
            *pdVar6 = -*pdVar9;
            pdVar9 = pdVar9 + 1;
            pdVar6 = pdVar6 + 1;
          } while (lVar8 != 0);
        }
LAB_01368e10:
        if (param_5 < 0) {
          return;
        }
        lVar3 = lVar3 + 1;
        pdVar1 = (double *)((long)pdVar1 + param_3[2]);
        pdVar2 = (double *)((long)pdVar2 + param_3[3]);
        if (lVar3 == param_5) {
          return;
        }
      } while( true );
    }
    lVar3 = 0;
    uVar4 = param_4 & 0xfffffffffffffffc;
    do {
      if (0 < (long)param_4) {
        if ((param_4 < 4) || ((pdVar1 < pdVar2 + param_4 && (pdVar2 < pdVar1 + param_4)))) {
          uVar11 = 0;
        }
        else {
          pdVar9 = pdVar2 + 2;
          pdVar6 = pdVar1 + 2;
          uVar11 = uVar4;
          do {
            pdVar7 = pdVar9 + -1;
            dVar12 = pdVar9[-2];
            dVar14 = pdVar9[1];
            dVar13 = *pdVar9;
            pdVar9 = pdVar9 + 4;
            uVar11 = uVar11 - 4;
            pdVar6[-1] = -*pdVar7;
            pdVar6[-2] = -dVar12;
            pdVar6[1] = -dVar14;
            *pdVar6 = -dVar13;
            pdVar6 = pdVar6 + 4;
          } while (uVar11 != 0);
          uVar11 = uVar4;
          if (uVar4 == param_4) goto LAB_01368b74;
        }
        lVar5 = param_4 - uVar11;
        pdVar9 = pdVar2 + uVar11;
        pdVar6 = pdVar1 + uVar11;
        do {
          lVar5 = lVar5 + -1;
          *pdVar6 = -*pdVar9;
          pdVar9 = pdVar9 + 1;
          pdVar6 = pdVar6 + 1;
        } while (lVar5 != 0);
      }
LAB_01368b74:
      if (param_5 < 0) {
        return;
      }
      lVar3 = lVar3 + 1;
      pdVar1 = (double *)((long)pdVar1 + param_3[2]);
      pdVar2 = (double *)((long)pdVar2 + param_3[3]);
      if (lVar3 == param_5) {
        return;
      }
    } while( true );
  }
  if ((0 < param_5) && (0 < (long)param_4)) {
    lVar5 = 0;
    while( true ) {
      lVar8 = *param_3;
      pdVar6 = pdVar1;
      pdVar9 = pdVar2;
      uVar4 = param_4;
      do {
        dVar12 = *pdVar9;
        uVar4 = uVar4 - 1;
        pdVar9 = (double *)((long)pdVar9 + lVar3);
        *pdVar6 = -dVar12;
        pdVar6 = (double *)((long)pdVar6 + lVar8);
      } while (uVar4 != 0);
      lVar5 = lVar5 + 1;
      if (lVar5 == param_5) break;
      lVar3 = param_3[1];
      pdVar2 = (double *)((long)pdVar2 + param_3[3]);
      pdVar1 = (double *)((long)pdVar1 + param_3[2]);
    }
  }
  return;
}


// ==== 01368f34  FUN_01368f34  size=1044

void FUN_01368f34(undefined8 param_1,undefined8 *param_2,long *param_3,ulong param_4,long param_5)

{
  undefined8 uVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  lVar4 = param_3[1];
  pfVar2 = (float *)*param_2;
  pfVar3 = (float *)param_2[1];
  if (lVar4 == 0) {
    if (*param_3 == 4) {
      if (param_5 < 1) {
        return;
      }
      if (0xf < (long)param_4) {
        lVar4 = 0;
        do {
          fVar16 = *pfVar3;
          fVar17 = -fVar16;
          fVar18 = -fVar16;
          fVar19 = -fVar16;
          fVar16 = -fVar16;
          lVar6 = 0;
          pfVar8 = pfVar2 + 0x14;
          do {
            pfVar7 = pfVar8;
            lVar10 = lVar6;
            pfVar8 = pfVar2 + lVar10;
            lVar6 = lVar10 + 0x10;
            pfVar9 = (float *)((long)pfVar2 + (lVar10 * 4 | 0x20U));
            *pfVar8 = fVar17;
            pfVar8[1] = fVar18;
            pfVar8[2] = fVar19;
            pfVar8[3] = fVar16;
            pfVar8[4] = fVar17;
            pfVar8[5] = fVar18;
            pfVar8[6] = fVar19;
            pfVar8[7] = fVar16;
            *pfVar9 = fVar17;
            pfVar9[1] = fVar18;
            pfVar9[2] = fVar19;
            pfVar9[3] = fVar16;
            pfVar9[4] = fVar17;
            pfVar9[5] = fVar18;
            pfVar9[6] = fVar19;
            pfVar9[7] = fVar16;
            pfVar8 = pfVar7 + 0x10;
          } while (lVar6 <= (long)(param_4 - 0x10));
          if (lVar6 < (long)param_4) {
            uVar5 = param_4 - lVar6;
            if ((7 < uVar5) &&
               (((float *)((long)pfVar3 + 1U) <= pfVar2 + lVar6 || (pfVar2 + param_4 <= pfVar3)))) {
              fVar16 = *pfVar3;
              lVar6 = lVar6 + (uVar5 & 0xfffffffffffffff8);
              uVar12 = (param_4 - 0x10) - lVar10 & 0xfffffffffffffff8;
              do {
                *(ulong *)(pfVar7 + -2) = CONCAT44(-fVar16,-fVar16);
                *(ulong *)(pfVar7 + -4) = CONCAT44(-fVar16,-fVar16);
                *(ulong *)(pfVar7 + 2) = CONCAT44(-fVar16,-fVar16);
                *(ulong *)pfVar7 = CONCAT44(-fVar16,-fVar16);
                uVar12 = uVar12 - 8;
                pfVar7 = pfVar7 + 8;
              } while (uVar12 != 0);
              if (uVar5 == (uVar5 & 0xfffffffffffffff8)) goto LAB_01369268;
            }
            lVar10 = param_4 - lVar6;
            pfVar8 = pfVar2 + lVar6;
            do {
              lVar10 = lVar10 + -1;
              *pfVar8 = -*pfVar3;
              pfVar8 = pfVar8 + 1;
            } while (lVar10 != 0);
          }
LAB_01369268:
          lVar4 = lVar4 + 1;
          pfVar2 = (float *)((long)pfVar2 + param_3[2]);
          pfVar3 = (float *)((long)pfVar3 + param_3[3]);
          if (lVar4 == param_5) {
            return;
          }
        } while( true );
      }
      if ((long)param_4 < 1) {
        return;
      }
      lVar4 = 0;
      uVar5 = param_4 & 0xfffffffffffffff8;
      do {
        if ((param_4 < 8) ||
           ((pfVar2 < (float *)((long)pfVar3 + 1U) && (pfVar3 < pfVar2 + param_4)))) {
          uVar12 = 0;
LAB_0136908c:
          lVar6 = param_4 - uVar12;
          pfVar8 = pfVar2 + uVar12;
          do {
            lVar6 = lVar6 + -1;
            *pfVar8 = -*pfVar3;
            pfVar8 = pfVar8 + 1;
          } while (lVar6 != 0);
        }
        else {
          fVar16 = *pfVar3;
          pfVar8 = pfVar2 + 4;
          uVar12 = uVar5;
          do {
            *(ulong *)(pfVar8 + -2) = CONCAT44(-fVar16,-fVar16);
            *(ulong *)(pfVar8 + -4) = CONCAT44(-fVar16,-fVar16);
            *(ulong *)(pfVar8 + 2) = CONCAT44(-fVar16,-fVar16);
            *(ulong *)pfVar8 = CONCAT44(-fVar16,-fVar16);
            uVar12 = uVar12 - 8;
            pfVar8 = pfVar8 + 8;
          } while (uVar12 != 0);
          uVar12 = uVar5;
          if (uVar5 != param_4) goto LAB_0136908c;
        }
        lVar4 = lVar4 + 1;
        pfVar2 = (float *)((long)pfVar2 + param_3[2]);
        pfVar3 = (float *)((long)pfVar3 + param_3[3]);
        if (lVar4 == param_5) {
          return;
        }
      } while( true );
    }
  }
  else if ((lVar4 == 4) && (*param_3 == 4)) {
    if (param_5 < 1) {
      return;
    }
    if (0xf < (long)param_4) {
      lVar4 = 0;
      do {
        pfVar8 = pfVar2 + 0x14;
        lVar6 = 0;
        pfVar7 = pfVar3 + 0x14;
        do {
          pfVar9 = pfVar7;
          lVar10 = lVar6;
          pfVar11 = pfVar8;
          pfVar8 = pfVar3 + lVar10;
          uVar5 = lVar10 * 4 | 0x20;
          uVar13 = *(undefined8 *)pfVar8;
          uVar14 = *(undefined8 *)(pfVar8 + 2);
          uVar15 = *(undefined8 *)(pfVar8 + 4);
          uVar1 = *(undefined8 *)(pfVar8 + 6);
          pfVar8 = (float *)((long)pfVar3 + uVar5);
          fVar16 = *pfVar8;
          fVar17 = pfVar8[1];
          fVar18 = pfVar8[2];
          fVar19 = pfVar8[3];
          fVar20 = pfVar8[4];
          fVar21 = pfVar8[5];
          fVar22 = pfVar8[6];
          fVar23 = pfVar8[7];
          lVar6 = lVar10 + 0x10;
          pfVar8 = pfVar2 + lVar10;
          pfVar7 = (float *)((long)pfVar2 + uVar5);
          *pfVar8 = -(float)uVar13;
          pfVar8[1] = -(float)((ulong)uVar13 >> 0x20);
          pfVar8[2] = -(float)uVar14;
          pfVar8[3] = -(float)((ulong)uVar14 >> 0x20);
          pfVar8[4] = -(float)uVar15;
          pfVar8[5] = -(float)((ulong)uVar15 >> 0x20);
          pfVar8[6] = -(float)uVar1;
          pfVar8[7] = -(float)((ulong)uVar1 >> 0x20);
          *pfVar7 = -fVar16;
          pfVar7[1] = -fVar17;
          pfVar7[2] = -fVar18;
          pfVar7[3] = -fVar19;
          pfVar7[4] = -fVar20;
          pfVar7[5] = -fVar21;
          pfVar7[6] = -fVar22;
          pfVar7[7] = -fVar23;
          pfVar8 = pfVar11 + 0x10;
          pfVar7 = pfVar9 + 0x10;
        } while (lVar6 <= (long)(param_4 - 0x10));
        if (lVar6 < (long)param_4) {
          uVar5 = param_4 - lVar6;
          if ((7 < uVar5) &&
             ((pfVar3 + param_4 <= pfVar2 + lVar6 || (pfVar2 + param_4 <= pfVar3 + lVar6)))) {
            lVar6 = lVar6 + (uVar5 & 0xfffffffffffffff8);
            uVar12 = (param_4 - 0x10) - lVar10 & 0xfffffffffffffff8;
            do {
              pfVar8 = pfVar9 + -2;
              uVar13 = *(undefined8 *)(pfVar9 + -4);
              uVar15 = *(undefined8 *)(pfVar9 + 2);
              uVar14 = *(undefined8 *)pfVar9;
              pfVar9 = pfVar9 + 8;
              uVar12 = uVar12 - 8;
              *(ulong *)(pfVar11 + -2) =
                   CONCAT44(-(float)((ulong)*(undefined8 *)pfVar8 >> 0x20),
                            -(float)*(undefined8 *)pfVar8);
              *(ulong *)(pfVar11 + -4) = CONCAT44(-(float)((ulong)uVar13 >> 0x20),-(float)uVar13);
              *(ulong *)(pfVar11 + 2) = CONCAT44(-(float)((ulong)uVar15 >> 0x20),-(float)uVar15);
              *(ulong *)pfVar11 = CONCAT44(-(float)((ulong)uVar14 >> 0x20),-(float)uVar14);
              pfVar11 = pfVar11 + 8;
            } while (uVar12 != 0);
            if (uVar5 == (uVar5 & 0xfffffffffffffff8)) goto LAB_01369148;
          }
          lVar10 = param_4 - lVar6;
          pfVar8 = pfVar3 + lVar6;
          pfVar7 = pfVar2 + lVar6;
          do {
            lVar10 = lVar10 + -1;
            *pfVar7 = -*pfVar8;
            pfVar8 = pfVar8 + 1;
            pfVar7 = pfVar7 + 1;
          } while (lVar10 != 0);
        }
LAB_01369148:
        lVar4 = lVar4 + 1;
        pfVar2 = (float *)((long)pfVar2 + param_3[2]);
        pfVar3 = (float *)((long)pfVar3 + param_3[3]);
        if (lVar4 == param_5) {
          return;
        }
      } while( true );
    }
    if ((long)param_4 < 1) {
      return;
    }
    lVar4 = 0;
    uVar5 = param_4 & 0xfffffffffffffff8;
    do {
      if ((param_4 < 8) || ((pfVar2 < pfVar3 + param_4 && (pfVar3 < pfVar2 + param_4)))) {
        uVar12 = 0;
LAB_01368f9c:
        lVar6 = param_4 - uVar12;
        pfVar8 = pfVar3 + uVar12;
        pfVar7 = pfVar2 + uVar12;
        do {
          lVar6 = lVar6 + -1;
          *pfVar7 = -*pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar7 = pfVar7 + 1;
        } while (lVar6 != 0);
      }
      else {
        pfVar8 = pfVar3 + 4;
        pfVar7 = pfVar2 + 4;
        uVar12 = uVar5;
        do {
          pfVar9 = pfVar8 + -2;
          uVar13 = *(undefined8 *)(pfVar8 + -4);
          uVar15 = *(undefined8 *)(pfVar8 + 2);
          uVar14 = *(undefined8 *)pfVar8;
          pfVar8 = pfVar8 + 8;
          uVar12 = uVar12 - 8;
          *(ulong *)(pfVar7 + -2) =
               CONCAT44(-(float)((ulong)*(undefined8 *)pfVar9 >> 0x20),-(float)*(undefined8 *)pfVar9
                       );
          *(ulong *)(pfVar7 + -4) = CONCAT44(-(float)((ulong)uVar13 >> 0x20),-(float)uVar13);
          *(ulong *)(pfVar7 + 2) = CONCAT44(-(float)((ulong)uVar15 >> 0x20),-(float)uVar15);
          *(ulong *)pfVar7 = CONCAT44(-(float)((ulong)uVar14 >> 0x20),-(float)uVar14);
          pfVar7 = pfVar7 + 8;
        } while (uVar12 != 0);
        uVar12 = uVar5;
        if (uVar5 != param_4) goto LAB_01368f9c;
      }
      if (param_5 < 0) {
        return;
      }
      lVar4 = lVar4 + 1;
      pfVar2 = (float *)((long)pfVar2 + param_3[2]);
      pfVar3 = (float *)((long)pfVar3 + param_3[3]);
      if (lVar4 == param_5) {
        return;
      }
    } while( true );
  }
  if ((0 < param_5) && (0 < (long)param_4)) {
    lVar6 = 0;
    while( true ) {
      lVar10 = *param_3;
      pfVar7 = pfVar2;
      pfVar8 = pfVar3;
      uVar5 = param_4;
      do {
        fVar16 = *pfVar8;
        uVar5 = uVar5 - 1;
        pfVar8 = (float *)((long)pfVar8 + lVar4);
        *pfVar7 = -fVar16;
        pfVar7 = (float *)((long)pfVar7 + lVar10);
      } while (uVar5 != 0);
      lVar6 = lVar6 + 1;
      if (lVar6 == param_5) break;
      lVar4 = param_3[1];
      pfVar3 = (float *)((long)pfVar3 + param_3[3]);
      pfVar2 = (float *)((long)pfVar2 + param_3[2]);
    }
  }
  return;
}


// ==== 01369348  FUN_01369348  size=1128

void FUN_01369348(undefined8 param_1,undefined8 *param_2,long *param_3,ulong param_4,long param_5)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  lVar5 = param_3[1];
  pdVar3 = (double *)*param_2;
  pdVar4 = (double *)param_2[1];
  if (lVar5 == 0) {
    if (*param_3 == 0x10) {
      if (param_5 < 1) {
        return;
      }
      if (3 < (long)param_4) {
        lVar5 = 0;
        do {
          dVar12 = -pdVar4[1];
          dVar13 = -*pdVar4;
          lVar7 = 0;
          pdVar10 = pdVar3;
          do {
            lVar9 = lVar7;
            pdVar10 = pdVar10 + 8;
            pdVar8 = pdVar3 + lVar9 * 2;
            pdVar8[1] = dVar12;
            *pdVar8 = dVar13;
            pdVar8[3] = dVar12;
            pdVar8[2] = dVar13;
            lVar7 = lVar9 + 4;
            pdVar8 = (double *)((long)pdVar3 + (lVar9 * 0x10 | 0x20U));
            pdVar8[1] = dVar12;
            *pdVar8 = dVar13;
            pdVar8[3] = dVar12;
            pdVar8[2] = dVar13;
          } while (lVar7 <= (long)(param_4 - 4));
          if (lVar7 < (long)param_4) {
            uVar6 = param_4 - lVar7;
            if ((1 < uVar6) &&
               (((double *)((long)pdVar4 + 9U) <= pdVar3 + lVar7 * 2 ||
                (pdVar3 + param_4 * 2 <= pdVar4 + 1)))) {
              lVar7 = lVar7 + (uVar6 & 0xfffffffffffffffe);
              uVar11 = (param_4 - 4) - lVar9 & 0xfffffffffffffffe;
              do {
                dVar12 = *pdVar4;
                uVar11 = uVar11 - 2;
                dVar13 = pdVar4[1];
                *pdVar10 = -dVar12;
                pdVar10[1] = -dVar13;
                pdVar10[2] = -dVar12;
                pdVar10[3] = -dVar13;
                pdVar10 = pdVar10 + 4;
              } while (uVar11 != 0);
              if (uVar6 == (uVar6 & 0xfffffffffffffffe)) goto LAB_013696ac;
            }
            lVar9 = param_4 - lVar7;
            pdVar10 = pdVar3 + lVar7 * 2;
            do {
              dVar12 = *pdVar4;
              lVar9 = lVar9 + -1;
              pdVar10[1] = -pdVar4[1];
              *pdVar10 = -dVar12;
              pdVar10 = pdVar10 + 2;
            } while (lVar9 != 0);
          }
LAB_013696ac:
          lVar5 = lVar5 + 1;
          pdVar3 = (double *)((long)pdVar3 + param_3[2]);
          pdVar4 = (double *)((long)pdVar4 + param_3[3]);
          if (lVar5 == param_5) {
            return;
          }
        } while( true );
      }
      if ((long)param_4 < 1) {
        return;
      }
      lVar5 = 0;
      uVar6 = param_4 & 0xfffffffffffffffe;
      do {
        if ((param_4 < 2) ||
           ((uVar11 = uVar6, pdVar10 = pdVar3, pdVar3 < (double *)((long)pdVar4 + 9U) &&
            (pdVar4 + 1 < pdVar3 + param_4 * 2)))) {
          uVar11 = 0;
LAB_013694a8:
          lVar7 = param_4 - uVar11;
          pdVar10 = pdVar3 + uVar11 * 2;
          do {
            dVar12 = *pdVar4;
            lVar7 = lVar7 + -1;
            pdVar10[1] = -pdVar4[1];
            *pdVar10 = -dVar12;
            pdVar10 = pdVar10 + 2;
          } while (lVar7 != 0);
        }
        else {
          do {
            dVar12 = *pdVar4;
            uVar11 = uVar11 - 2;
            dVar13 = pdVar4[1];
            *pdVar10 = -dVar12;
            pdVar10[1] = -dVar13;
            pdVar10[2] = -dVar12;
            pdVar10[3] = -dVar13;
            pdVar10 = pdVar10 + 4;
          } while (uVar11 != 0);
          uVar11 = uVar6;
          if (uVar6 != param_4) goto LAB_013694a8;
        }
        lVar5 = lVar5 + 1;
        pdVar3 = (double *)((long)pdVar3 + param_3[2]);
        pdVar4 = (double *)((long)pdVar4 + param_3[3]);
        if (lVar5 == param_5) {
          return;
        }
      } while( true );
    }
  }
  else if ((lVar5 == 0x10) && (*param_3 == 0x10)) {
    if (param_5 < 1) {
      return;
    }
    if (3 < (long)param_4) {
      lVar5 = 0;
      do {
        lVar7 = 0;
        pdVar10 = pdVar4;
        pdVar8 = pdVar3;
        do {
          lVar9 = lVar7;
          pdVar8 = pdVar8 + 8;
          pdVar10 = pdVar10 + 8;
          pdVar2 = pdVar4 + lVar9 * 2;
          uVar6 = lVar9 * 0x10 | 0x20;
          dVar14 = *pdVar2;
          dVar13 = pdVar2[3];
          dVar12 = pdVar2[2];
          pdVar1 = (double *)((long)pdVar4 + uVar6);
          dVar18 = *pdVar1;
          dVar17 = pdVar1[1];
          dVar16 = pdVar1[2];
          dVar15 = pdVar1[3];
          pdVar1 = pdVar3 + lVar9 * 2;
          pdVar1[1] = -pdVar2[1];
          *pdVar1 = -dVar14;
          pdVar1[3] = -dVar13;
          pdVar1[2] = -dVar12;
          lVar7 = lVar9 + 4;
          pdVar2 = (double *)((long)pdVar3 + uVar6);
          pdVar2[1] = -dVar17;
          *pdVar2 = -dVar18;
          pdVar2[3] = -dVar15;
          pdVar2[2] = -dVar16;
        } while (lVar7 <= (long)(param_4 - 4));
        if (lVar7 < (long)param_4) {
          uVar6 = param_4 - lVar7;
          if ((1 < uVar6) &&
             ((pdVar4 + param_4 * 2 <= pdVar3 + lVar7 * 2 ||
              (pdVar3 + param_4 * 2 <= pdVar4 + lVar7 * 2)))) {
            lVar7 = lVar7 + (uVar6 & 0xfffffffffffffffe);
            uVar11 = (param_4 - 4) - lVar9 & 0xfffffffffffffffe;
            do {
              dVar12 = *pdVar10;
              dVar14 = pdVar10[1];
              dVar13 = pdVar10[2];
              dVar15 = pdVar10[3];
              pdVar10 = pdVar10 + 4;
              uVar11 = uVar11 - 2;
              *pdVar8 = -dVar12;
              pdVar8[1] = -dVar14;
              pdVar8[2] = -dVar13;
              pdVar8[3] = -dVar15;
              pdVar8 = pdVar8 + 4;
            } while (uVar11 != 0);
            if (uVar6 == (uVar6 & 0xfffffffffffffffe)) goto LAB_01369678;
          }
          lVar9 = param_4 - lVar7;
          pdVar10 = pdVar4 + lVar7 * 2;
          pdVar8 = pdVar3 + lVar7 * 2;
          do {
            dVar12 = *pdVar10;
            lVar9 = lVar9 + -1;
            pdVar8[1] = -pdVar10[1];
            *pdVar8 = -dVar12;
            pdVar10 = pdVar10 + 2;
            pdVar8 = pdVar8 + 2;
          } while (lVar9 != 0);
        }
LAB_01369678:
        if (param_5 < 0) {
          return;
        }
        lVar5 = lVar5 + 1;
        pdVar3 = (double *)((long)pdVar3 + param_3[2]);
        pdVar4 = (double *)((long)pdVar4 + param_3[3]);
        if (lVar5 == param_5) {
          return;
        }
      } while( true );
    }
    lVar5 = 0;
    uVar6 = param_4 & 0xfffffffffffffffe;
    do {
      if (0 < (long)param_4) {
        if ((param_4 == 1) ||
           ((uVar11 = uVar6, pdVar10 = pdVar4, pdVar8 = pdVar3, pdVar3 < pdVar4 + param_4 * 2 &&
            (pdVar4 < pdVar3 + param_4 * 2)))) {
          uVar11 = 0;
        }
        else {
          do {
            dVar13 = pdVar10[1];
            dVar12 = pdVar10[2];
            dVar14 = pdVar10[3];
            uVar11 = uVar11 - 2;
            *pdVar8 = -*pdVar10;
            pdVar8[1] = -dVar13;
            pdVar8[2] = -dVar12;
            pdVar8[3] = -dVar14;
            pdVar10 = pdVar10 + 4;
            pdVar8 = pdVar8 + 4;
          } while (uVar11 != 0);
          uVar11 = uVar6;
          if (uVar6 == param_4) goto LAB_013693e0;
        }
        lVar7 = param_4 - uVar11;
        pdVar10 = pdVar4 + uVar11 * 2;
        pdVar8 = pdVar3 + uVar11 * 2;
        do {
          dVar12 = *pdVar10;
          lVar7 = lVar7 + -1;
          pdVar8[1] = -pdVar10[1];
          *pdVar8 = -dVar12;
          pdVar10 = pdVar10 + 2;
          pdVar8 = pdVar8 + 2;
        } while (lVar7 != 0);
      }
LAB_013693e0:
      if (param_5 < 0) {
        return;
      }
      lVar5 = lVar5 + 1;
      pdVar3 = (double *)((long)pdVar3 + param_3[2]);
      pdVar4 = (double *)((long)pdVar4 + param_3[3]);
      if (lVar5 == param_5) {
        return;
      }
    } while( true );
  }
  if ((0 < param_5) && (0 < (long)param_4)) {
    lVar7 = 0;
    while( true ) {
      lVar9 = *param_3;
      pdVar8 = pdVar3;
      pdVar10 = pdVar4;
      uVar6 = param_4;
      do {
        pdVar2 = pdVar10 + 1;
        dVar12 = *pdVar10;
        uVar6 = uVar6 - 1;
        pdVar10 = (double *)((long)pdVar10 + lVar5);
        pdVar8[1] = -*pdVar2;
        *pdVar8 = -dVar12;
        pdVar8 = (double *)((long)pdVar8 + lVar9);
      } while (uVar6 != 0);
      lVar7 = lVar7 + 1;
      if (lVar7 == param_5) break;
      lVar5 = param_3[1];
      pdVar4 = (double *)((long)pdVar4 + param_3[3]);
      pdVar3 = (double *)((long)pdVar3 + param_3[2]);
    }
  }
  return;
}


// ==== 013697b0  FUN_013697b0  size=316

void FUN_013697b0(undefined8 param_1,long *param_2,long *param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *local_40;
  undefined8 *puStack_38;
  
  puVar9 = (undefined8 *)param_2[1];
  puVar7 = (undefined8 *)*param_2;
  lVar1 = param_3[1];
  if (lVar1 == 0) {
    if (*param_3 == 8) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_40 = puVar7;
        puStack_38 = puVar9;
        FUN_013698ec(&local_40,param_4,1);
        param_5 = param_5 + -1;
        puVar7 = (undefined8 *)((long)puVar7 + param_3[2]);
        puVar9 = (undefined8 *)((long)puVar9 + param_3[3]);
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar1 == 8) && (*param_3 == 8)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_40 = puVar7;
      puStack_38 = puVar9;
      FUN_013698ec(&local_40,param_4,0);
      param_5 = param_5 + -1;
      puVar7 = (undefined8 *)((long)puVar7 + param_3[2]);
      puVar9 = (undefined8 *)((long)puVar9 + param_3[3]);
    } while (param_5 != 0);
    return;
  }
  if ((0 < param_5) && (0 < param_4)) {
    lVar2 = 0;
    while( true ) {
      lVar3 = *param_3;
      puVar4 = puVar7;
      puVar5 = puVar9;
      lVar6 = param_4;
      do {
        uVar8 = *puVar5;
        lVar6 = lVar6 + -1;
        puVar5 = (undefined8 *)((long)puVar5 + lVar1);
        *puVar4 = CONCAT44(-(float)((ulong)uVar8 >> 0x20),-(float)uVar8);
        puVar4 = (undefined8 *)((long)puVar4 + lVar3);
      } while (lVar6 != 0);
      lVar2 = lVar2 + 1;
      if (lVar2 == param_5) break;
      lVar1 = param_3[1];
      puVar9 = (undefined8 *)((long)puVar9 + param_3[3]);
      puVar7 = (undefined8 *)((long)puVar7 + param_3[2]);
    }
  }
  return;
}


// ==== 013698ec  FUN_013698ec  size=276

void FUN_013698ec(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar1 = (undefined8 *)param_1[1];
  if (param_3 < 1) {
    uVar8 = 0;
    lVar2 = *param_1;
  }
  else {
    uVar8 = *puVar1;
    lVar2 = *param_1;
  }
  if (param_2 < 8) {
    uVar4 = 0;
  }
  else {
    lVar5 = 0;
    uVar4 = 0;
    do {
      if (param_3 == 1) {
        uVar6 = uVar4 | 4;
        lVar7 = lVar5;
        uVar9 = uVar8;
        uVar10 = uVar8;
        uVar11 = uVar8;
        uVar12 = uVar8;
        uVar13 = uVar8;
        uVar14 = uVar8;
        uVar15 = uVar8;
        uVar16 = uVar8;
      }
      else {
        puVar3 = (undefined8 *)((long)puVar1 + lVar5);
        uVar10 = puVar3[1];
        uVar9 = *puVar3;
        uVar12 = puVar3[3];
        uVar11 = puVar3[2];
        uVar14 = puVar3[5];
        uVar13 = puVar3[4];
        uVar16 = puVar3[7];
        uVar15 = puVar3[6];
        lVar7 = uVar4 << 3;
        uVar6 = uVar4 + 4;
      }
      puVar3 = (undefined8 *)(lVar2 + lVar7);
      puVar3[1] = CONCAT44(-(float)((ulong)uVar10 >> 0x20),-(float)uVar10);
      *puVar3 = CONCAT44(-(float)((ulong)uVar9 >> 0x20),-(float)uVar9);
      puVar3[3] = CONCAT44(-(float)((ulong)uVar12 >> 0x20),-(float)uVar12);
      puVar3[2] = CONCAT44(-(float)((ulong)uVar11 >> 0x20),-(float)uVar11);
      uVar4 = uVar4 + 8;
      puVar3 = (undefined8 *)(lVar2 + uVar6 * 8);
      lVar5 = lVar5 + 0x40;
      puVar3[1] = CONCAT44(-(float)((ulong)uVar14 >> 0x20),-(float)uVar14);
      *puVar3 = CONCAT44(-(float)((ulong)uVar13 >> 0x20),-(float)uVar13);
      puVar3[3] = CONCAT44(-(float)((ulong)uVar16 >> 0x20),-(float)uVar16);
      puVar3[2] = CONCAT44(-(float)((ulong)uVar15 >> 0x20),-(float)uVar15);
    } while ((long)uVar4 <= param_2 + -8);
  }
  if ((long)uVar4 < param_2) {
    param_2 = param_2 - uVar4;
    puVar1 = (undefined8 *)((long)puVar1 + (ulong)(param_3 != 1) * 8 * uVar4);
    puVar3 = (undefined8 *)(lVar2 + uVar4 * 8);
    do {
      uVar8 = *puVar1;
      param_2 = param_2 + -1;
      puVar1 = puVar1 + (param_3 != 1);
      *puVar3 = CONCAT44(-(float)((ulong)uVar8 >> 0x20),-(float)uVar8);
      puVar3 = puVar3 + 1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 01369a00  FUN_01369a00  size=276

void FUN_01369a00(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long local_40;
  long lStack_38;
  
  lVar2 = param_2[1];
  lVar1 = *param_2;
  if (param_3[1] == 0) {
    if (*param_3 == 4) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_40 = lVar1;
        lStack_38 = lVar2;
        FUN_01369b14(&local_40,param_4,1);
        param_5 = param_5 + -1;
        lVar1 = lVar1 + param_3[2];
        lVar2 = lVar2 + param_3[3];
      } while (param_5 != 0);
      return;
    }
  }
  else if ((param_3[1] == 4) && (*param_3 == 4)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_40 = lVar1;
      lStack_38 = lVar2;
      FUN_01369b14(&local_40,param_4,0);
      param_5 = param_5 + -1;
      lVar1 = lVar1 + param_3[2];
      lVar2 = lVar2 + param_3[3];
    } while (param_5 != 0);
    return;
  }
  if (0 < param_5) {
    do {
      local_40 = lVar1;
      lStack_38 = lVar2;
      FUN_01369c94(&local_40,param_3,0,param_4);
      param_5 = param_5 + -1;
      lVar1 = lVar1 + param_3[2];
      lVar2 = lVar2 + param_3[3];
    } while (param_5 != 0);
  }
  return;
}


// ==== 01369b14  FUN_01369b14  size=384

void FUN_01369b14(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long local_d0;
  uint *puStack_c8;
  undefined8 local_c0;
  long lStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  
  puVar9 = (uint *)param_1[1];
  lVar8 = *param_1;
  if (param_3 < 1) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = *puVar9 & 0xffff0000;
    uVar3 = *puVar9 & 0xffff;
  }
  local_d0 = lVar8;
  puStack_c8 = puVar9;
  if (param_2 < 0x10) {
    uVar4 = 0;
  }
  else {
    uVar3 = uVar3 | uVar2;
    lVar5 = 0;
    uVar4 = 0;
    uVar10 = CONCAT44(uVar3,uVar3);
    do {
      if (param_3 == 1) {
        uVar6 = uVar4 | 8;
        lVar7 = lVar5;
        local_c0 = CONCAT44(uVar3,uVar3);
        lStack_b8 = CONCAT44(uVar3,uVar3);
        local_b0 = CONCAT44(uVar3,uVar3);
        uStack_a8 = CONCAT44(uVar3,uVar3);
        uVar11 = uVar10;
        uVar12 = uVar10;
        uVar13 = uVar10;
        uVar14 = uVar10;
      }
      else {
        puVar1 = (undefined8 *)((long)puVar9 + lVar5);
        lStack_b8 = puVar1[1];
        local_c0 = *puVar1;
        uStack_a8 = puVar1[3];
        local_b0 = puVar1[2];
        uVar11 = puVar1[4];
        uVar12 = puVar1[5];
        uVar13 = puVar1[6];
        uVar14 = puVar1[7];
        lVar7 = uVar4 << 2;
        uVar6 = uVar4 + 8;
      }
      FUN_01369e1c(&local_100,&local_c0);
      local_c0 = uVar11;
      lStack_b8 = uVar12;
      local_b0 = uVar13;
      uStack_a8 = uVar14;
      FUN_01369e1c(&local_120,&local_c0);
      puVar1 = (undefined8 *)(lVar8 + lVar7);
      uVar4 = uVar4 + 0x10;
      puVar1[1] = uStack_f8;
      *puVar1 = local_100;
      puVar1[3] = uStack_e8;
      puVar1[2] = uStack_f0;
      puVar1 = (undefined8 *)(lVar8 + uVar6 * 4);
      lVar5 = lVar5 + 0x40;
      puVar1[1] = uStack_118;
      *puVar1 = local_120;
      puVar1[3] = uStack_108;
      puVar1[2] = uStack_110;
    } while ((long)uVar4 <= param_2 + -0x10);
  }
  if ((long)uVar4 < param_2) {
    lStack_b8 = (ulong)(param_3 != 1) << 2;
    local_c0 = 4;
    FUN_01369c94(&local_d0,&local_c0,uVar4,param_2);
  }
  return;
}


// ==== 01369c94  FUN_01369c94  size=392

void FUN_01369c94(long *param_1,long *param_2,long param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  float fVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (param_3 < param_4) {
    lVar2 = *param_2;
    lVar3 = param_2[1];
    param_4 = param_4 - param_3;
    lVar6 = lVar3 * param_3;
    param_3 = lVar2 * param_3;
    do {
      uVar4 = *(uint *)(param_1[1] + lVar6);
      fVar8 = (float)(uVar4 & 0x7fff | 0x3f000000) + -0.5;
      if ((uVar4 & 0x7c00) != 0) {
        fVar8 = (float)((uVar4 & 0x7fff) << 0xd | 0x70000000) * 1.92593e-34;
      }
      fVar5 = (float)((uVar4 & 0x8000) << 0x10 | (uint)fVar8);
      uVar1 = ((uint)fVar8 & 0x7f800000) << 1;
      if (uVar1 < 0x71000001) {
        uVar1 = 0x71000000;
      }
      fVar9 = ABS(fVar5) * 5.192297e+33 + (float)((uVar1 >> 1) + 0x7800000) * 7.70372e-34;
      uVar1 = 0x7e00;
      if ((uint)((int)fVar8 << 1) < 0xff000001) {
        uVar1 = ((uint)fVar9 >> 0xd & 0x7c00) + ((uint)fVar9 & 0xfff);
      }
      fVar8 = (float)(uVar4 >> 0x10 & 0x7fff | 0x3f000000) + -0.5;
      if ((uVar4 & 0x7c000000) != 0) {
        fVar8 = (float)((uVar4 >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
      }
      fVar9 = (float)(uVar4 & 0x80000000 | (uint)fVar8);
      uVar4 = ((uint)fVar8 & 0x7f800000) << 1;
      if (uVar4 < 0x71000001) {
        uVar4 = 0x71000000;
      }
      fVar7 = ABS(fVar9) * 5.192297e+33 + (float)((uVar4 >> 1) + 0x7800000) * 7.70372e-34;
      uVar4 = 0x7e000000;
      if ((uint)((int)fVar8 << 1) < 0xff000001) {
        uVar4 = (((uint)fVar7 >> 0xd & 0x7c00) + ((uint)fVar7 & 0xfff)) * 0x10000;
      }
      lVar6 = lVar6 + lVar3;
      param_4 = param_4 + -1;
      *(uint *)(*param_1 + param_3) =
           (uint)-fVar5 >> 0x10 & 0x8000 | (uint)-fVar9 & 0x80000000 | uVar1 | uVar4;
      param_3 = param_3 + lVar2;
    } while (param_4 != 0);
  }
  return;
}


// ==== 01369e1c  FUN_01369e1c  size=592

void FUN_01369e1c(undefined1 *param_1,undefined1 (*param_2) [16])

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
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  ushort uVar15;
  undefined1 auVar16 [14];
  undefined1 auVar17 [16];
  uint6 uVar18;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint6 uVar22;
  ulong uVar23;
  undefined1 auVar24 [12];
  undefined1 auVar25 [14];
  undefined1 auVar27 [16];
  uint6 uVar29;
  undefined1 auVar30 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  uint6 uVar36;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  int iVar48;
  float fVar49;
  int iVar50;
  undefined1 auVar45 [12];
  float fVar51;
  int iVar52;
  undefined1 auVar47 [16];
  float fVar53;
  uint uVar54;
  uint uVar57;
  uint uVar58;
  undefined1 auVar55 [14];
  float fVar59;
  undefined1 auVar56 [16];
  uint uVar60;
  float fVar61;
  float fVar64;
  float fVar65;
  float fVar66;
  undefined1 auVar62 [14];
  float fVar67;
  undefined1 auVar63 [16];
  float fVar68;
  uint uVar69;
  undefined1 auVar71 [12];
  undefined1 auVar72 [12];
  ulong uVar70;
  uint uVar81;
  uint uVar82;
  undefined1 auVar73 [14];
  undefined1 auVar74 [14];
  undefined1 auVar75 [14];
  undefined1 auVar76 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  uint uVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 auVar19 [14];
  undefined1 auVar26 [14];
  undefined1 auVar28 [16];
  undefined1 auVar31 [16];
  undefined1 auVar46 [16];
  undefined1 auVar77 [16];
  undefined1 auVar80 [16];
  
  auVar38 = *param_2;
  iVar48 = auVar38._4_4_ << 0xd;
  iVar50 = auVar38._8_4_ << 0xd;
  iVar52 = auVar38._12_4_ << 0xd;
  uVar23 = (ulong)(CONCAT15(auVar38[5],CONCAT14(auVar38[4],(uint)(auVar38._0_2_ & 0x7fff))) &
                  0x7fff00ffffff);
  auVar73._0_10_ = CONCAT19(auVar38[9] & 0x7f,CONCAT18(auVar38[8],uVar23));
  auVar73._10_2_ = 0;
  auVar73[0xc] = auVar38[0xc];
  auVar73[0xd] = auVar38[0xd] & 0x7f;
  auVar45._0_8_ =
       CONCAT17((char)((uint)iVar48 >> 0x18),
                CONCAT16((char)((uint)iVar48 >> 0x10),
                         CONCAT15((char)((uint)iVar48 >> 8),
                                  (uint5)(((uint)(auVar38._0_4_ << 0xd) >> 8 & 0xfffe0) << 8)))) &
       0xfffe000ffffffff;
  auVar45[8] = 0;
  auVar45[9] = (undefined1)((uint)iVar50 >> 8);
  auVar45[10] = (undefined1)((uint)iVar50 >> 0x10);
  auVar45[0xb] = (byte)((uint)iVar50 >> 0x18) & 0xf;
  auVar46[0xc] = 0;
  auVar46._0_12_ = auVar45;
  auVar46[0xd] = (undefined1)((uint)iVar52 >> 8);
  auVar46[0xe] = (undefined1)((uint)iVar52 >> 0x10);
  auVar46[0xf] = (byte)((uint)iVar52 >> 0x18) & 0xf;
  uVar23 = uVar23 | 0x3f0000003f000000;
  iVar48 = -(uint)((auVar38 & (undefined1  [16])0x7c0000000000) == (undefined1  [16])0x0);
  iVar50 = -(uint)((auVar38 & (undefined1  [16])0x7c00) == (undefined1  [16])0x0);
  iVar52 = -(uint)((auVar38 & (undefined1  [16])0x7c0000000000) == (undefined1  [16])0x0);
  auVar76._0_4_ = (float)uVar23 + -0.5;
  auVar76._4_4_ = (float)(uVar23 >> 0x20) + -0.5;
  auVar76._8_4_ = (float)((ushort)(auVar73._0_10_ >> 0x40) | 0x3f000000) + -0.5;
  auVar76._12_4_ = (float)(auVar73._12_2_ | 0x3f000000) + -0.5;
  auVar47._0_4_ = (float)(auVar45._0_8_ | 0x7000000070000000) * 1.92593e-34;
  auVar47._4_4_ = (float)((auVar45._0_8_ | 0x7000000070000000) >> 0x20) * 1.92593e-34;
  auVar47._8_4_ = (float)(auVar45._8_4_ | 0x70000000) * 1.92593e-34;
  auVar47._12_4_ = (float)(auVar46._12_4_ | 0x70000000) * 1.92593e-34;
  auVar5[4] = (char)iVar48;
  auVar5._0_4_ = -(uint)((auVar38 & (undefined1  [16])0x7c00) == (undefined1  [16])0x0);
  auVar5[5] = (char)((uint)iVar48 >> 8);
  auVar5[6] = (char)((uint)iVar48 >> 0x10);
  auVar5[7] = (char)((uint)iVar48 >> 0x18);
  auVar5[8] = (char)iVar50;
  auVar5[9] = (char)((uint)iVar50 >> 8);
  auVar5[10] = (char)((uint)iVar50 >> 0x10);
  auVar5[0xb] = (char)((uint)iVar50 >> 0x18);
  auVar5[0xc] = (char)iVar52;
  auVar5[0xd] = (char)((uint)iVar52 >> 8);
  auVar5[0xe] = (char)((uint)iVar52 >> 0x10);
  auVar5[0xf] = (char)((uint)iVar52 >> 0x18);
  auVar47 = auVar47 ^ (auVar47 ^ auVar76) & auVar5;
  auVar71._0_8_ = CONCAT17(auVar38[7],(uint7)((auVar38[3] & 0x7c) << 0x18)) & 0x7cffffffffffffff;
  auVar71._8_3_ = 0;
  auVar71[0xb] = auVar38[0xb] & 0x7c;
  auVar77._12_3_ = 0;
  auVar77._0_12_ = auVar71;
  auVar77[0xf] = auVar38[0xf] & 0x7c;
  auVar78._0_4_ = -(uint)((int)auVar71._0_8_ == 0);
  auVar78._4_4_ = -(uint)((int)(auVar71._0_8_ >> 0x20) == 0);
  auVar78._8_4_ = -(uint)(auVar71._8_4_ == 0);
  auVar78._12_4_ = -(uint)(auVar77._12_4_ == 0);
  fVar49 = (float)CONCAT13(0x3f,(uint3)(auVar38._6_2_ & 0x7fff)) + -0.5;
  fVar51 = (float)CONCAT13(0x3f,(uint3)(auVar38._10_2_ & 0x7fff)) + -0.5;
  fVar53 = (float)CONCAT13(0x3f,(uint3)(auVar38._14_2_ & 0x7fff)) + -0.5;
  fVar35 = (float)((uint)auVar38._2_2_ << 0xd | 0x70000000) * 1.92593e-34;
  fVar42 = (float)((uint)auVar38._6_2_ << 0xd | 0x70000000) * 1.92593e-34;
  uVar88 = (undefined1)((uint)fVar42 >> 8);
  uVar89 = (undefined1)((uint)fVar42 >> 0x10);
  uVar90 = (undefined1)((uint)fVar42 >> 0x18);
  fVar43 = (float)((uint)auVar38._10_2_ << 0xd | 0x70000000) * 1.92593e-34;
  uVar91 = (undefined1)((uint)fVar43 >> 8);
  uVar92 = (undefined1)((uint)fVar43 >> 0x10);
  uVar93 = (undefined1)((uint)fVar43 >> 0x18);
  fVar44 = (float)((uint)auVar38._14_2_ << 0xd | 0x70000000) * 1.92593e-34;
  uVar94 = (undefined1)((uint)fVar44 >> 8);
  uVar95 = (undefined1)((uint)fVar44 >> 0x10);
  uVar96 = (undefined1)((uint)fVar44 >> 0x18);
  uVar23 = CONCAT17(auVar38[7],(uint7)((auVar38[3] & 0x80) << 0x18)) & 0x80ffffffffffffff;
  auVar7[4] = SUB41(fVar42,0);
  auVar7._0_4_ = fVar35;
  auVar7[5] = uVar88;
  auVar7[6] = uVar89;
  auVar7[7] = uVar90;
  auVar7[8] = SUB41(fVar43,0);
  auVar7[9] = uVar91;
  auVar7[10] = uVar92;
  auVar7[0xb] = uVar93;
  auVar7[0xc] = SUB41(fVar44,0);
  auVar7[0xd] = uVar94;
  auVar7[0xe] = uVar95;
  auVar7[0xf] = uVar96;
  auVar13[4] = SUB41(fVar49,0);
  auVar13._0_4_ = (float)CONCAT13(0x3f,(uint3)(auVar38._2_2_ & 0x7fff)) + -0.5;
  auVar13[5] = (char)((uint)fVar49 >> 8);
  auVar13[6] = (char)((uint)fVar49 >> 0x10);
  auVar13[7] = (char)((uint)fVar49 >> 0x18);
  auVar13[8] = SUB41(fVar51,0);
  auVar13[9] = (char)((uint)fVar51 >> 8);
  auVar13[10] = (char)((uint)fVar51 >> 0x10);
  auVar13[0xb] = (char)((uint)fVar51 >> 0x18);
  auVar13[0xc] = SUB41(fVar53,0);
  auVar13[0xd] = (char)((uint)fVar53 >> 8);
  auVar13[0xe] = (char)((uint)fVar53 >> 0x10);
  auVar13[0xf] = (char)((uint)fVar53 >> 0x18);
  auVar79[4] = SUB41(fVar42,0);
  auVar79._0_4_ = fVar35;
  auVar79[5] = uVar88;
  auVar79[6] = uVar89;
  auVar79[7] = uVar90;
  auVar79[8] = SUB41(fVar43,0);
  auVar79[9] = uVar91;
  auVar79[10] = uVar92;
  auVar79[0xb] = uVar93;
  auVar79[0xc] = SUB41(fVar44,0);
  auVar79[0xd] = uVar94;
  auVar79[0xe] = uVar95;
  auVar79[0xf] = uVar96;
  auVar79 = auVar79 ^ (auVar7 ^ auVar13) & auVar78;
  bVar84 = auVar38[1] & 0x80 | auVar47[3];
  bVar85 = auVar38[5] & 0x80 | auVar47[7];
  bVar86 = auVar38[9] & 0x80 | auVar47[0xb];
  bVar87 = auVar38[0xd] & 0x80 | auVar47[0xf];
  fVar61 = (float)CONCAT13((byte)(uVar23 >> 0x18) | auVar79[3],auVar79._0_3_);
  auVar72._0_8_ =
       CONCAT17((byte)(uVar23 >> 0x38) | auVar79[7],
                CONCAT16(auVar79[6],CONCAT15(auVar79[5],CONCAT14(auVar79[4],fVar61))));
  auVar72[8] = auVar79[8];
  auVar72[9] = auVar79[9];
  auVar72[10] = auVar79[10];
  auVar72[0xb] = auVar38[0xb] & 0x80 | auVar79[0xb];
  auVar80[0xc] = auVar79[0xc];
  auVar80._0_12_ = auVar72;
  auVar80[0xd] = auVar79[0xd];
  auVar80[0xe] = auVar79[0xe];
  auVar80[0xf] = auVar38[0xf] & 0x80 | auVar79[0xf];
  fVar35 = -(float)CONCAT13(bVar84,auVar47._0_3_);
  fVar42 = -(float)CONCAT13(bVar85,auVar47._4_3_);
  fVar43 = -(float)CONCAT13(bVar86,auVar47._8_3_);
  fVar44 = -(float)CONCAT13(bVar87,auVar47._12_3_);
  fVar64 = (float)((ulong)auVar72._0_8_ >> 0x20);
  fVar49 = -fVar64;
  fVar51 = -auVar72._8_4_;
  fVar53 = -auVar80._12_4_;
  uVar54 = (int)fVar35 << 1;
  uVar57 = (int)fVar42 << 1;
  uVar58 = (int)fVar43 << 1;
  uVar60 = (int)fVar44 << 1;
  uVar69 = (int)-fVar61 << 1;
  uVar81 = (int)fVar49 << 1;
  uVar82 = (int)fVar51 << 1;
  uVar83 = (int)fVar53 << 1;
  uVar23 = CONCAT17((char)((uint)fVar49 >> 0x18),(uint7)(((uint)-fVar61 >> 0x18 & 0x80) << 0x18)) &
           0x80ffffffffffffff;
  uVar36 = CONCAT15((char)((uint)fVar42 >> 0x18),(uint5)((byte)((uint)fVar35 >> 0x18) & 0x80) << 8)
           & 0x80ffffffffff;
  auVar33._8_4_ = 0x71000000;
  auVar33._0_8_ = 0x7100000071000000;
  auVar33._12_4_ = 0x71000000;
  auVar37._0_4_ = uVar54 & 0xff000000;
  auVar37._4_3_ = 0;
  auVar37[7] = (char)(uVar57 >> 0x18);
  auVar37._8_3_ = 0;
  auVar37[0xb] = (char)(uVar58 >> 0x18);
  auVar37._12_3_ = 0;
  auVar37[0xf] = (char)(uVar60 >> 0x18);
  auVar38 = NEON_umax(auVar37,auVar33,4);
  auVar39._0_4_ = uVar69 & 0xff000000;
  auVar39._4_3_ = 0;
  auVar39[7] = (char)(uVar81 >> 0x18);
  auVar39._8_3_ = 0;
  auVar39[0xb] = (char)(uVar82 >> 0x18);
  auVar39._12_3_ = 0;
  auVar39[0xf] = (char)(uVar83 >> 0x18);
  auVar40 = NEON_umax(auVar39,auVar33,4);
  fVar35 = (float)((auVar38._0_4_ >> 1) + 0x7800000) +
           ABS((float)CONCAT13(bVar84,auVar47._0_3_)) * 5.192297e+33 * 7.70372e-34;
  fVar42 = (float)((auVar38._4_4_ >> 1) + 0x7800000) +
           ABS((float)CONCAT13(bVar85,auVar47._4_3_)) * 5.192297e+33 * 7.70372e-34;
  fVar49 = (float)((auVar38._8_4_ >> 1) + 0x7800000) +
           ABS((float)CONCAT13(bVar86,auVar47._8_3_)) * 5.192297e+33 * 7.70372e-34;
  fVar59 = (float)((auVar38._12_4_ >> 1) + 0x7800000) +
           ABS((float)CONCAT13(bVar87,auVar47._12_3_)) * 5.192297e+33 * 7.70372e-34;
  fVar61 = (float)((auVar40._0_4_ >> 1) + 0x7800000) + ABS(fVar61) * 5.192297e+33 * 7.70372e-34;
  fVar64 = (float)((auVar40._4_4_ >> 1) + 0x7800000) + ABS(fVar64) * 5.192297e+33 * 7.70372e-34;
  fVar65 = (float)((auVar40._8_4_ >> 1) + 0x7800000) +
           ABS(auVar72._8_4_) * 5.192297e+33 * 7.70372e-34;
  fVar67 = (float)((auVar40._12_4_ >> 1) + 0x7800000) +
           ABS(auVar80._12_4_) * 5.192297e+33 * 7.70372e-34;
  uVar18 = CONCAT15((char)((uint)fVar42 >> 8),
                    CONCAT14(SUB41(fVar42,0),(uint)(SUB42(fVar35,0) & 0xfff))) & 0xfffffffffff;
  uVar15 = SUB42(fVar49,0) & 0xfff;
  auVar55._0_12_ = ZEXT212(uVar15) << 0x40;
  auVar55[0xc] = SUB41(fVar59,0);
  auVar55[0xd] = (byte)((uint)fVar59 >> 8) & 0xf;
  uVar22 = CONCAT15((char)(((uint)fVar42 >> 0xd) >> 8),
                    (uint5)(ushort)(((byte)(((uint)fVar35 >> 0xd) >> 8) & 0x7c) << 8)) &
           0x7c00ffffffff;
  auVar74._0_10_ = CONCAT19((byte)(((uint)fVar49 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar22);
  auVar74._10_3_ = 0;
  auVar74[0xd] = (byte)(((uint)fVar59 >> 0xd) >> 8) & 0x7c;
  auVar56._0_4_ = (int)uVar22 + (int)uVar18;
  auVar56._4_4_ = (uint)(ushort)(uVar22 >> 0x20) + (uint)(ushort)(uVar18 >> 0x20);
  auVar56._8_4_ = (uint)(ushort)(auVar74._0_10_ >> 0x40) + (uint)uVar15;
  auVar56._12_4_ = (uint)auVar74._12_2_ + (uint)auVar55._12_2_;
  uVar18 = CONCAT15((char)((uint)fVar64 >> 8),
                    CONCAT14(SUB41(fVar64,0),(uint)(SUB42(fVar61,0) & 0xfff))) & 0xfffffffffff;
  uVar15 = SUB42(fVar65,0) & 0xfff;
  auVar62._0_12_ = ZEXT212(uVar15) << 0x40;
  auVar62[0xc] = SUB41(fVar67,0);
  auVar62[0xd] = (byte)((uint)fVar67 >> 8) & 0xf;
  uVar22 = CONCAT15((char)(((uint)fVar64 >> 0xd) >> 8),
                    (uint5)(ushort)(((byte)(((uint)fVar61 >> 0xd) >> 8) & 0x7c) << 8)) &
           0x7c00ffffffff;
  auVar75._0_10_ = CONCAT19((byte)(((uint)fVar65 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar22);
  auVar75._10_3_ = 0;
  auVar75[0xd] = (byte)(((uint)fVar67 >> 0xd) >> 8) & 0x7c;
  iVar48 = -(uint)(0xff000000 < uVar57);
  iVar50 = -(uint)(0xff000000 < uVar58);
  iVar52 = -(uint)(0xff000000 < uVar60);
  auVar41._8_4_ = 0x7e000000;
  auVar41._0_8_ = 0x7e0000007e000000;
  auVar41._12_4_ = 0x7e000000;
  iVar10 = -(uint)(0xff000000 < uVar81);
  iVar11 = -(uint)(0xff000000 < uVar82);
  iVar12 = -(uint)(0xff000000 < uVar83);
  auVar1._8_4_ = 0x7e00;
  auVar1._0_8_ = 0x7e0000007e00;
  auVar1._12_4_ = 0x7e00;
  auVar14[4] = (char)iVar48;
  auVar14._0_4_ = -(uint)(0xff000000 < uVar54);
  auVar14[5] = (char)((uint)iVar48 >> 8);
  auVar14[6] = (char)((uint)iVar48 >> 0x10);
  auVar14[7] = (char)((uint)iVar48 >> 0x18);
  auVar14[8] = (char)iVar50;
  auVar14[9] = (char)((uint)iVar50 >> 8);
  auVar14[10] = (char)((uint)iVar50 >> 0x10);
  auVar14[0xb] = (char)((uint)iVar50 >> 0x18);
  auVar14[0xc] = (char)iVar52;
  auVar14[0xd] = (char)((uint)iVar52 >> 8);
  auVar14[0xe] = (char)((uint)iVar52 >> 0x10);
  auVar14[0xf] = 0;
  auVar56 = auVar56 ^ (auVar56 ^ auVar1) & auVar14;
  auVar63._0_4_ = ((int)uVar22 + (int)uVar18) * 0x10000;
  auVar63._4_4_ = ((uint)(ushort)(uVar22 >> 0x20) + (uint)(ushort)(uVar18 >> 0x20)) * 0x10000;
  auVar63._8_4_ = ((uint)(ushort)(auVar75._0_10_ >> 0x40) + (uint)uVar15) * 0x10000;
  auVar63._12_4_ = ((uint)auVar75._12_2_ + (uint)auVar62._12_2_) * 0x10000;
  auVar8._4_2_ = 0;
  auVar8._0_4_ = -(uint)(0xff000000 < uVar69);
  auVar8[6] = (char)((uint)iVar10 >> 0x10);
  auVar8[7] = (char)((uint)iVar10 >> 0x18);
  auVar8[8] = (char)iVar11;
  auVar8[9] = (char)((uint)iVar11 >> 8);
  auVar8[10] = (char)((uint)iVar11 >> 0x10);
  auVar8[0xb] = (char)((uint)iVar11 >> 0x18);
  auVar8[0xc] = (char)iVar12;
  auVar8[0xd] = (char)((uint)iVar12 >> 8);
  auVar8[0xe] = (char)((uint)iVar12 >> 0x10);
  auVar8[0xf] = (char)((uint)iVar12 >> 0x18);
  auVar63 = auVar63 ^ (auVar63 ^ auVar41) & auVar8;
  param_1[0x10] = auVar56[8] | auVar63[8];
  param_1[0x11] = (byte)((uint)fVar43 >> 0x18) & 0x80 | auVar56[9] | auVar63[9];
  param_1[0x12] = auVar56[10] | auVar63[10];
  param_1[0x13] = (byte)((uint)fVar51 >> 0x18) & 0x80 | auVar56[0xb] | auVar63[0xb];
  param_1[0x14] = auVar56[0xc] | auVar63[0xc];
  param_1[0x15] = (byte)((uint)fVar44 >> 0x18) & 0x80 | auVar56[0xd] | auVar63[0xd];
  param_1[0x16] = auVar56[0xe] | auVar63[0xe];
  param_1[0x17] = (byte)((uint)fVar53 >> 0x18) & 0x80 | auVar56[0xf] | auVar63[0xf];
  *param_1 = auVar56[0];
  param_1[1] = (byte)(uVar36 >> 8) | auVar56[1];
  param_1[2] = auVar56[2] | auVar63[2];
  param_1[3] = (byte)(uVar23 >> 0x18) | auVar63[3];
  param_1[4] = auVar56[4];
  param_1[5] = (byte)(uVar36 >> 0x28) | auVar56[5];
  param_1[6] = auVar56[6] | auVar63[6];
  param_1[7] = (byte)(uVar23 >> 0x38) | auVar63[7];
  auVar40 = param_2[1];
  iVar48 = auVar40._4_4_ << 0xd;
  iVar50 = auVar40._8_4_ << 0xd;
  iVar52 = auVar40._12_4_ << 0xd;
  auVar30._0_8_ =
       CONCAT17((char)((uint)iVar48 >> 0x18),
                CONCAT16((char)((uint)iVar48 >> 0x10),
                         CONCAT15((char)((uint)iVar48 >> 8),
                                  (uint5)((uint3)((auVar40._0_4_ << 0xd) >> 8) & 0xfffe0) << 8))) &
       0xfffe000ffffff00;
  auVar30[8] = 0;
  auVar30[9] = (char)((uint)iVar50 >> 8);
  auVar30[10] = (char)((uint)iVar50 >> 0x10);
  auVar30[0xb] = (byte)((uint)iVar50 >> 0x18) & 0xf;
  auVar31[0xc] = 0;
  auVar31._0_12_ = auVar30;
  auVar31[0xd] = (char)((uint)iVar52 >> 8);
  auVar31[0xe] = (char)((uint)iVar52 >> 0x10);
  auVar31[0xf] = (byte)((uint)iVar52 >> 0x18) & 0xf;
  uVar23 = (ulong)(CONCAT15(auVar40[7],CONCAT14(auVar40[6],(uint)(auVar40._2_2_ & 0x7fff))) &
                  0x7fffffffffff);
  auVar25._0_10_ = CONCAT19(auVar40[0xb] & 0x7f,CONCAT18(auVar40[10],uVar23));
  auVar25._10_2_ = 0;
  auVar25[0xc] = auVar40[0xe];
  auVar25[0xd] = auVar40[0xf] & 0x7f;
  uVar70 = CONCAT44((auVar40._4_4_ >> 0x10) << 0xd,(auVar40._0_4_ >> 0x10) << 0xd) |
           0x7000000070000000;
  uVar23 = uVar23 | 0x3f0000003f000000;
  iVar10 = -(uint)((auVar40 & (undefined1  [16])0x7c0000000000) == (undefined1  [16])0x0);
  iVar11 = -(uint)((auVar40 & (undefined1  [16])0x7c00) == (undefined1  [16])0x0);
  iVar12 = -(uint)((auVar40 & (undefined1  [16])0x7c0000000000) == (undefined1  [16])0x0);
  iVar48 = -(uint)((auVar40 & (undefined1  [16])0x7c00000000000000) == (undefined1  [16])0x0);
  iVar50 = -(uint)((auVar40 & (undefined1  [16])0x7c000000) == (undefined1  [16])0x0);
  iVar52 = -(uint)((auVar40 & (undefined1  [16])0x7c00000000000000) == (undefined1  [16])0x0);
  fVar44 = (float)(auVar40._4_2_ & 0x7fff | 0x3f000000) + -0.5;
  fVar49 = (float)(auVar40._8_2_ & 0x7fff | 0x3f000000) + -0.5;
  fVar51 = (float)CONCAT13(0x3f,(uint3)(auVar40._12_2_ & 0x7fff)) + -0.5;
  auVar32._0_4_ = (float)(auVar30._0_8_ | 0x7000000070000000) * 1.92593e-34;
  auVar32._4_4_ = (float)((auVar30._0_8_ | 0x7000000070000000) >> 0x20) * 1.92593e-34;
  auVar32._8_4_ = (float)(auVar30._8_4_ | 0x70000000) * 1.92593e-34;
  auVar32._12_4_ = (float)(auVar31._12_4_ | 0x70000000) * 1.92593e-34;
  auVar27._0_4_ = (float)uVar23 + -0.5;
  auVar27._4_4_ = (float)(uVar23 >> 0x20) + -0.5;
  auVar27._8_4_ = (float)((ushort)(auVar25._0_10_ >> 0x40) | 0x3f000000) + -0.5;
  auVar27._12_4_ = (float)(auVar25._12_2_ | 0x3f000000) + -0.5;
  fVar35 = (float)(uVar70 >> 0x20) * 1.92593e-34;
  fVar42 = (float)((auVar40._8_4_ >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
  fVar43 = (float)((auVar40._12_4_ >> 0x10) << 0xd | 0x70000000) * 1.92593e-34;
  uVar23 = CONCAT17(auVar40[7],(uint7)((auVar40[3] & 0x80) << 0x18)) & 0x80ffffffffffffff;
  auVar6[4] = SUB41(fVar44,0);
  auVar6._0_4_ = (float)(auVar40._0_2_ & 0x7fff | 0x3f000000) + -0.5;
  auVar6[5] = (char)((uint)fVar44 >> 8);
  auVar6[6] = (char)((uint)fVar44 >> 0x10);
  auVar6[7] = (char)((uint)fVar44 >> 0x18);
  auVar6[8] = SUB41(fVar49,0);
  auVar6[9] = (char)((uint)fVar49 >> 8);
  auVar6[10] = (char)((uint)fVar49 >> 0x10);
  auVar6[0xb] = (char)((uint)fVar49 >> 0x18);
  auVar6[0xc] = SUB41(fVar51,0);
  auVar6[0xd] = (char)((uint)fVar51 >> 8);
  auVar6[0xe] = (char)((uint)fVar51 >> 0x10);
  auVar6[0xf] = (char)((uint)fVar51 >> 0x18);
  auVar9[4] = (char)iVar10;
  auVar9._0_4_ = -(uint)((auVar40 & (undefined1  [16])0x7c00) == (undefined1  [16])0x0);
  auVar9[5] = (char)((uint)iVar10 >> 8);
  auVar9[6] = (char)((uint)iVar10 >> 0x10);
  auVar9[7] = (char)((uint)iVar10 >> 0x18);
  auVar9[8] = (char)iVar11;
  auVar9[9] = (char)((uint)iVar11 >> 8);
  auVar9[10] = (char)((uint)iVar11 >> 0x10);
  auVar9[0xb] = (char)((uint)iVar11 >> 0x18);
  auVar9[0xc] = (char)iVar12;
  auVar9[0xd] = (char)((uint)iVar12 >> 8);
  auVar9[0xe] = (char)((uint)iVar12 >> 0x10);
  auVar9[0xf] = (char)((uint)iVar12 >> 0x18);
  auVar32 = auVar32 ^ (auVar32 ^ auVar6) & auVar9;
  auVar38[4] = SUB41(fVar35,0);
  auVar38._0_4_ = (float)uVar70 * 1.92593e-34;
  auVar38[5] = (char)((uint)fVar35 >> 8);
  auVar38[6] = (char)((uint)fVar35 >> 0x10);
  auVar38[7] = (char)((uint)fVar35 >> 0x18);
  auVar38[8] = SUB41(fVar42,0);
  auVar38[9] = (char)((uint)fVar42 >> 8);
  auVar38[10] = (char)((uint)fVar42 >> 0x10);
  auVar38[0xb] = (char)((uint)fVar42 >> 0x18);
  auVar38[0xc] = SUB41(fVar43,0);
  auVar38[0xd] = (char)((uint)fVar43 >> 8);
  auVar38[0xe] = (char)((uint)fVar43 >> 0x10);
  auVar38[0xf] = (char)((uint)fVar43 >> 0x18);
  auVar3[4] = (char)iVar48;
  auVar3._0_4_ = -(uint)((auVar40 & (undefined1  [16])0x7c000000) == (undefined1  [16])0x0);
  auVar3[5] = (char)((uint)iVar48 >> 8);
  auVar3[6] = (char)((uint)iVar48 >> 0x10);
  auVar3[7] = (char)((uint)iVar48 >> 0x18);
  auVar3[8] = (char)iVar50;
  auVar3[9] = (char)((uint)iVar50 >> 8);
  auVar3[10] = (char)((uint)iVar50 >> 0x10);
  auVar3[0xb] = (char)((uint)iVar50 >> 0x18);
  auVar3[0xc] = (char)iVar52;
  auVar3[0xd] = (char)((uint)iVar52 >> 8);
  auVar3[0xe] = (char)((uint)iVar52 >> 0x10);
  auVar3[0xf] = (char)((uint)iVar52 >> 0x18);
  auVar27 = auVar27 ^ (auVar27 ^ auVar38) & ~auVar3;
  bVar84 = auVar40[1] & 0x80 | auVar32[3];
  bVar85 = auVar40[5] & 0x80 | auVar32[7];
  bVar86 = auVar40[9] & 0x80 | auVar32[0xb];
  bVar87 = auVar40[0xd] & 0x80 | auVar32[0xf];
  fVar59 = (float)CONCAT13((byte)(uVar23 >> 0x18) | auVar27[3],auVar27._0_3_);
  auVar24._0_8_ =
       CONCAT17((byte)(uVar23 >> 0x38) | auVar27[7],
                CONCAT16(auVar27[6],CONCAT15(auVar27[5],CONCAT14(auVar27[4],fVar59))));
  auVar24[8] = auVar27[8];
  auVar24[9] = auVar27[9];
  auVar24[10] = auVar27[10];
  auVar24[0xb] = auVar40[0xb] & 0x80 | auVar27[0xb];
  auVar28[0xc] = auVar27[0xc];
  auVar28._0_12_ = auVar24;
  auVar28[0xd] = auVar27[0xd];
  auVar28[0xe] = auVar27[0xe];
  auVar28[0xf] = auVar40[0xf] & 0x80 | auVar27[0xf];
  fVar44 = -(float)CONCAT13(bVar84,auVar32._0_3_);
  fVar51 = -(float)CONCAT13(bVar85,auVar32._4_3_);
  fVar61 = -(float)CONCAT13(bVar86,auVar32._8_3_);
  fVar64 = -(float)CONCAT13(bVar87,auVar32._12_3_);
  fVar49 = (float)((ulong)auVar24._0_8_ >> 0x20);
  fVar35 = -fVar49;
  fVar42 = -auVar24._8_4_;
  fVar43 = -auVar28._12_4_;
  uVar54 = (int)fVar44 << 1;
  uVar57 = (int)fVar51 << 1;
  uVar58 = (int)fVar61 << 1;
  uVar60 = (int)fVar64 << 1;
  uVar69 = (int)-fVar59 << 1;
  uVar81 = (int)fVar35 << 1;
  uVar82 = (int)fVar42 << 1;
  uVar83 = (int)fVar43 << 1;
  auVar34._0_4_ = uVar54 & 0xff000000;
  auVar34._4_3_ = 0;
  auVar34[7] = (char)(uVar57 >> 0x18);
  auVar34._8_3_ = 0;
  auVar34[0xb] = (char)(uVar58 >> 0x18);
  auVar34._12_3_ = 0;
  auVar34[0xf] = (char)(uVar60 >> 0x18);
  uVar29 = CONCAT15((char)((uint)fVar51 >> 0x18),(uint5)((byte)((uint)fVar44 >> 0x18) & 0x80) << 8)
           & 0x80ffffffffff;
  auVar40 = NEON_umax(auVar34,auVar33,4);
  auVar4._4_3_ = 0;
  auVar4._0_4_ = uVar69 & 0xff000000;
  auVar4[7] = (char)(uVar81 >> 0x18);
  auVar4._8_3_ = 0;
  auVar4[0xb] = (char)(uVar82 >> 0x18);
  auVar4._12_3_ = 0;
  auVar4[0xf] = (char)(uVar83 >> 0x18);
  auVar38 = NEON_umax(auVar4,auVar33,4);
  fVar65 = (float)((auVar40._0_4_ >> 1) + 0x7800000) +
           ABS((float)CONCAT13(bVar84,auVar32._0_3_)) * 5.192297e+33 * 7.70372e-34;
  fVar67 = (float)((auVar40._4_4_ >> 1) + 0x7800000) +
           ABS((float)CONCAT13(bVar85,auVar32._4_3_)) * 5.192297e+33 * 7.70372e-34;
  fVar66 = (float)((auVar40._8_4_ >> 1) + 0x7800000) +
           ABS((float)CONCAT13(bVar86,auVar32._8_3_)) * 5.192297e+33 * 7.70372e-34;
  fVar68 = (float)((auVar40._12_4_ >> 1) + 0x7800000) +
           ABS((float)CONCAT13(bVar87,auVar32._12_3_)) * 5.192297e+33 * 7.70372e-34;
  fVar44 = (float)((auVar38._0_4_ >> 1) + 0x7800000) + ABS(fVar59) * 5.192297e+33 * 7.70372e-34;
  fVar49 = (float)((auVar38._4_4_ >> 1) + 0x7800000) + ABS(fVar49) * 5.192297e+33 * 7.70372e-34;
  fVar51 = (float)((auVar38._8_4_ >> 1) + 0x7800000) +
           ABS(auVar24._8_4_) * 5.192297e+33 * 7.70372e-34;
  fVar53 = (float)((auVar38._12_4_ >> 1) + 0x7800000) +
           ABS(auVar28._12_4_) * 5.192297e+33 * 7.70372e-34;
  iVar48 = -(uint)(0xff000000 < uVar57);
  iVar50 = -(uint)(0xff000000 < uVar60);
  uVar18 = CONCAT15((char)((uint)fVar49 >> 8),
                    CONCAT14(SUB41(fVar49,0),(uint)(SUB42(fVar44,0) & 0xfff))) & 0xfffffffffff;
  uVar15 = SUB42(fVar51,0) & 0xfff;
  auVar19._0_12_ = ZEXT212(uVar15) << 0x40;
  auVar19[0xc] = SUB41(fVar53,0);
  auVar19[0xd] = (byte)((uint)fVar53 >> 8) & 0xf;
  uVar22 = CONCAT15((char)(((uint)fVar67 >> 0xd) >> 8),
                    (uint5)(ushort)(((byte)(((uint)fVar65 >> 0xd) >> 8) & 0x7c) << 8)) &
           0x7c00ffffffff;
  auVar26._0_10_ = CONCAT19((byte)(((uint)fVar66 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar22);
  auVar26._10_3_ = 0;
  auVar26[0xd] = (byte)(((uint)fVar68 >> 0xd) >> 8) & 0x7c;
  uVar36 = CONCAT15((char)(((uint)fVar49 >> 0xd) >> 8),
                    (uint5)((byte)(((uint)fVar44 >> 0xd) >> 8) & 0x7c) << 8) & 0x7c00ffffffff;
  auVar16._0_10_ = CONCAT19((byte)(((uint)fVar51 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar36);
  auVar16._10_3_ = 0;
  auVar16[0xd] = (byte)(((uint)fVar53 >> 0xd) >> 8) & 0x7c;
  auVar21._0_4_ = (int)uVar22 + (uint)(SUB42(fVar65,0) & 0xfff);
  auVar21._4_4_ = (uint)(ushort)(uVar22 >> 0x20) + (uint)(SUB42(fVar67,0) & 0xfff);
  auVar21._8_4_ = (uint)(ushort)(auVar26._0_10_ >> 0x40) + (uint)(SUB42(fVar66,0) & 0xfff);
  auVar21._12_4_ = (uint)auVar26._12_2_ + (uint)(SUB42(fVar68,0) & 0xfff);
  auVar20[0xc] = (char)iVar50;
  auVar20._8_4_ = -(uint)(0xff000000 < uVar58);
  auVar20[0xd] = (char)((uint)iVar50 >> 8);
  auVar20[0xe] = (char)((uint)iVar50 >> 0x10);
  auVar20[0xf] = (char)((uint)iVar50 >> 0x18);
  auVar20[4] = (char)iVar48;
  auVar20._0_4_ = -(uint)(0xff000000 < uVar54);
  auVar20[5] = (char)((uint)iVar48 >> 8);
  auVar20[6] = (char)((uint)iVar48 >> 0x10);
  auVar20[7] = (char)((uint)iVar48 >> 0x18);
  iVar48 = -(uint)(0xff000000 < uVar81);
  iVar50 = -(uint)(0xff000000 < uVar82);
  iVar52 = -(uint)(0xff000000 < uVar83);
  auVar2._8_4_ = 0x7e00;
  auVar2._0_8_ = 0x7e0000007e00;
  auVar2._12_4_ = 0x7e00;
  auVar21 = auVar21 ^ (auVar21 ^ auVar2) & auVar20;
  auVar17._0_4_ = ((int)uVar36 + (int)uVar18) * 0x10000;
  auVar17._4_4_ = ((uint)(ushort)(uVar36 >> 0x20) + (uint)(ushort)(uVar18 >> 0x20)) * 0x10000;
  auVar17._8_4_ = ((uint)(ushort)(auVar16._0_10_ >> 0x40) + (uint)uVar15) * 0x10000;
  auVar17._12_4_ = ((uint)auVar16._12_2_ + (uint)auVar19._12_2_) * 0x10000;
  auVar40._4_2_ = 0;
  auVar40._0_4_ = -(uint)(0xff000000 < uVar69);
  auVar40[6] = (char)((uint)iVar48 >> 0x10);
  auVar40[7] = (char)((uint)iVar48 >> 0x18);
  auVar40[8] = (char)iVar50;
  auVar40[9] = (char)((uint)iVar50 >> 8);
  auVar40[10] = (char)((uint)iVar50 >> 0x10);
  auVar40[0xb] = (char)((uint)iVar50 >> 0x18);
  auVar40[0xc] = (char)iVar52;
  auVar40[0xd] = (char)((uint)iVar52 >> 8);
  auVar40[0xe] = (char)((uint)iVar52 >> 0x10);
  auVar40[0xf] = (char)((uint)iVar52 >> 0x18);
  auVar17 = auVar17 ^ (auVar17 ^ auVar41) & auVar40;
  param_1[0x20] = auVar21[8] | auVar17[8];
  param_1[0x21] = (byte)((uint)fVar61 >> 0x18) & 0x80 | auVar21[9] | auVar17[9];
  param_1[0x22] = auVar21[10] | auVar17[10];
  param_1[0x23] = (byte)((uint)fVar42 >> 0x18) & 0x80 | auVar21[0xb] | auVar17[0xb];
  param_1[0x24] = auVar21[0xc] | auVar17[0xc];
  param_1[0x25] = (byte)((uint)fVar64 >> 0x18) & 0x80 | auVar21[0xd] | auVar17[0xd];
  param_1[0x26] = auVar21[0xe] | auVar17[0xe];
  param_1[0x27] = (byte)((uint)fVar43 >> 0x18) & 0x80 | auVar21[0xf] | auVar17[0xf];
  param_1[0x10] = auVar21[0];
  param_1[0x11] = (byte)(uVar29 >> 8) | auVar21[1];
  param_1[0x12] = auVar21[2] | auVar17[2];
  param_1[0x13] = (byte)((uint)-fVar59 >> 0x18) & 0x80 | auVar17[3];
  param_1[0x14] = auVar21[4];
  param_1[0x15] = (byte)(uVar29 >> 0x28) | auVar21[5];
  param_1[0x16] = auVar21[6] | auVar17[6];
  param_1[0x17] = (byte)((uint)fVar35 >> 0x18) & 0x80 | auVar17[7];
  return;
}


// ==== 0136a06c  FUN_0136a06c  size=364

void FUN_0136a06c(undefined8 param_1,long *param_2,long *param_3,long param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined2 *puVar5;
  ushort *puVar6;
  long lVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  ushort *puVar10;
  undefined2 *local_40;
  ushort *puStack_38;
  
  puVar10 = (ushort *)param_2[1];
  puVar9 = (undefined2 *)*param_2;
  lVar2 = param_3[1];
  if (lVar2 == 0) {
    if (*param_3 == 2) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_40 = puVar9;
        puStack_38 = puVar10;
        FUN_0136a1d8(&local_40,param_4,1);
        param_5 = param_5 + -1;
        puVar9 = (undefined2 *)((long)puVar9 + param_3[2]);
        puVar10 = (ushort *)((long)puVar10 + param_3[3]);
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar2 == 2) && (*param_3 == 2)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_40 = puVar9;
      puStack_38 = puVar10;
      FUN_0136a1d8(&local_40,param_4,0);
      param_5 = param_5 + -1;
      puVar9 = (undefined2 *)((long)puVar9 + param_3[2]);
      puVar10 = (ushort *)((long)puVar10 + param_3[3]);
    } while (param_5 != 0);
    return;
  }
  if ((0 < param_5) && (0 < param_4)) {
    lVar3 = 0;
    while( true ) {
      lVar4 = *param_3;
      puVar5 = puVar9;
      puVar6 = puVar10;
      lVar7 = param_4;
      do {
        if (NAN((float)((uint)*puVar6 << 0x10))) {
          uVar8 = 0x7fc0;
        }
        else {
          uVar1 = (uint)*puVar6 << 0x10 ^ 0x80000000;
          uVar8 = (undefined2)(uVar1 + (uVar1 >> 0x10 & 1) + 0x7fff >> 0x10);
        }
        *puVar5 = uVar8;
        lVar7 = lVar7 + -1;
        puVar6 = (ushort *)((long)puVar6 + lVar2);
        puVar5 = (undefined2 *)((long)puVar5 + lVar4);
      } while (lVar7 != 0);
      lVar3 = lVar3 + 1;
      if (lVar3 == param_5) break;
      lVar2 = param_3[1];
      puVar10 = (ushort *)((long)puVar10 + param_3[3]);
      puVar9 = (undefined2 *)((long)puVar9 + param_3[2]);
    }
  }
  return;
}


// ==== 0136a1d8  FUN_0136a1d8  size=396

void FUN_0136a1d8(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  ulong uVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar6 = (undefined2 *)param_1[1];
  if (param_3 < 1) {
    uVar3 = 0;
    lVar7 = *param_1;
  }
  else {
    uVar3 = *puVar6;
    lVar7 = *param_1;
  }
  if (param_2 < 0x20) {
    uVar8 = 0;
  }
  else {
    lVar9 = 0;
    uVar8 = 0;
    uVar11 = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
    uVar12 = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
    do {
      if (param_3 == 1) {
        uVar4 = uVar8 | 0x10;
        lVar10 = lVar9;
        local_80 = uVar11;
        uStack_78 = uVar12;
        uStack_70 = uVar11;
        uStack_68 = uVar12;
        local_e0 = uVar11;
        uStack_d8 = uVar12;
        uStack_d0 = uVar11;
        uStack_c8 = uVar12;
      }
      else {
        puVar1 = (undefined8 *)((long)puVar6 + lVar9);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
        uStack_68 = puVar1[3];
        uStack_70 = puVar1[2];
        uStack_c8 = puVar1[5];
        uStack_d0 = puVar1[4];
        uStack_d8 = puVar1[7];
        local_e0 = puVar1[6];
        lVar10 = uVar8 << 1;
        uVar4 = uVar8 + 0x10;
      }
      FUN_01135000(&local_a0,&local_80);
      uStack_78 = uStack_c8;
      local_80 = uStack_d0;
      uStack_68 = uStack_d8;
      uStack_70 = local_e0;
      FUN_01135000(&local_c0,&local_80);
      puVar1 = (undefined8 *)(lVar7 + lVar10);
      uVar8 = uVar8 + 0x20;
      puVar1[1] = uStack_98;
      *puVar1 = local_a0;
      puVar1[3] = uStack_88;
      puVar1[2] = uStack_90;
      puVar1 = (undefined8 *)(lVar7 + uVar4 * 2);
      lVar9 = lVar9 + 0x40;
      puVar1[1] = uStack_b8;
      *puVar1 = local_c0;
      puVar1[3] = uStack_a8;
      puVar1[2] = uStack_b0;
    } while ((long)uVar8 <= param_2 + -0x20);
  }
  if ((long)uVar8 < param_2) {
    uVar4 = (ulong)(param_3 != 1);
    param_2 = param_2 - uVar8;
    puVar5 = (ushort *)((long)puVar6 + uVar4 * 2 * uVar8);
    puVar6 = (undefined2 *)(lVar7 + uVar8 * 2);
    do {
      while (NAN((float)((uint)*puVar5 << 0x10))) {
        *puVar6 = 0x7fc0;
        param_2 = param_2 + -1;
        puVar5 = puVar5 + uVar4;
        puVar6 = puVar6 + 1;
        if (param_2 == 0) {
          return;
        }
      }
      uVar2 = (uint)*puVar5 << 0x10 ^ 0x80000000;
      *puVar6 = (short)(uVar2 + (uVar2 >> 0x10 & 1) + 0x7fff >> 0x10);
      param_2 = param_2 + -1;
      puVar5 = puVar5 + uVar4;
      puVar6 = puVar6 + 1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 0136a364  FUN_0136a364  size=1168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0136a364(undefined8 param_1,ulong *param_2,long *param_3,ulong param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  ushort *puVar34;
  ushort *puVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  float fVar41;
  uint uVar42;
  float fVar43;
  uint uVar44;
  float fVar45;
  float fVar46;
  uint uVar47;
  float fVar48;
  float fVar49;
  uint uVar50;
  float fVar51;
  undefined1 uVar57;
  uint6 uVar52;
  float fVar56;
  float fVar58;
  byte bVar60;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar59;
  uint6 uVar61;
  float fVar65;
  float fVar66;
  undefined1 auVar62 [14];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  ulong uVar76;
  undefined1 auVar77 [14];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  float fVar82;
  long lVar83;
  long lVar84;
  long lVar85;
  long lVar86;
  long lVar87;
  long lVar88;
  long lVar89;
  ushort uVar90;
  ushort uVar96;
  float fVar91;
  ushort uVar97;
  ushort uVar98;
  undefined1 auVar93 [14];
  undefined1 auVar95 [16];
  ushort uVar99;
  ushort uVar105;
  float fVar100;
  ushort uVar106;
  ushort uVar107;
  undefined1 auVar102 [14];
  undefined1 auVar104 [16];
  ulong local_b0;
  ulong uStack_a8;
  undefined1 auVar53 [14];
  undefined1 auVar92 [12];
  undefined1 auVar94 [16];
  undefined1 auVar101 [12];
  undefined1 auVar103 [16];
  
  lVar30 = _UNK_00417048;
  lVar29 = _DAT_00417040;
  lVar28 = _UNK_00414fa8;
  lVar27 = _DAT_00414fa0;
  lVar26 = _UNK_00413cb8;
  lVar25 = _DAT_00413cb0;
  lVar24 = _UNK_0040ef18;
  lVar23 = _DAT_0040ef10;
  uVar40 = param_2[1];
  uVar39 = *param_2;
  lVar36 = param_3[1];
  if (lVar36 == 0) {
    if (*param_3 == 2) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_b0 = uVar39;
        uStack_a8 = uVar40;
        FUN_0136a7f4(&local_b0,param_4,1);
        param_5 = param_5 + -1;
        uVar39 = uVar39 + param_3[2];
        uVar40 = uVar40 + param_3[3];
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar36 == 2) && (*param_3 == 2)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_b0 = uVar39;
      uStack_a8 = uVar40;
      FUN_0136a7f4(&local_b0,param_4,0);
      param_5 = param_5 + -1;
      uVar39 = uVar39 + param_3[2];
      uVar40 = uVar40 + param_3[3];
    } while (param_5 != 0);
    return;
  }
  if ((param_5 < 1) || ((long)param_4 < 1)) {
    return;
  }
  lVar37 = 0;
  uVar38 = param_4 & 0xfffffffffffffff8;
  lVar31 = *param_3;
  if (7 < param_4) goto LAB_0136a500;
LAB_0136a6f8:
  uVar32 = 0;
  do {
    lVar33 = param_4 - uVar32;
    puVar34 = (ushort *)(uVar40 + uVar32 * lVar36);
    puVar35 = (ushort *)(uVar39 + uVar32 * lVar31);
    do {
      uVar90 = *puVar34;
      fVar41 = (float)((int)(short)uVar90 & 0x7fffU | 0x3f000000) + -0.5;
      if ((uVar90 & 0x7c00) != 0) {
        fVar41 = (float)(((int)(short)uVar90 & 0x7fffU) << 0xd | 0x70000000) * 1.92593e-34;
      }
      fVar43 = (float)((int)(short)uVar90 & 0x80000000U | (uint)fVar41);
      uVar1 = ((uint)fVar41 & 0x7f800000) << 1;
      if (uVar1 < 0x71000001) {
        uVar1 = 0x71000000;
      }
      fVar82 = ABS(fVar43) * 5.192297e+33 + (float)((uVar1 >> 1) + 0x7800000) * 7.70372e-34;
      uVar90 = 0x7e00;
      if ((uint)((int)fVar41 << 1) < 0xff000001) {
        uVar90 = ((ushort)((uint)fVar82 >> 0xd) & 0x7c00) + (SUB42(fVar82,0) & 0xfff);
      }
      puVar34 = (ushort *)((long)puVar34 + lVar36);
      lVar33 = lVar33 + -1;
      *puVar35 = uVar90 | ((ushort)((uint)fVar43 >> 0x10) ^ 0x8000) & 0x8000;
      puVar35 = (ushort *)((long)puVar35 + lVar31);
    } while (lVar33 != 0);
    do {
      lVar37 = lVar37 + 1;
      if (lVar37 == param_5) {
        return;
      }
      uVar40 = uVar40 + param_3[3];
      uVar39 = uVar39 + param_3[2];
      lVar31 = *param_3;
      lVar36 = param_3[1];
      if (param_4 < 8) goto LAB_0136a6f8;
LAB_0136a500:
      uVar32 = 0;
      if ((lVar31 != 1) || (lVar36 != 1)) break;
      uVar32 = uVar38;
      lVar33 = lVar23;
      lVar83 = lVar24;
      lVar84 = lVar25;
      lVar85 = lVar26;
      lVar86 = lVar27;
      lVar87 = lVar28;
      lVar88 = lVar29;
      lVar89 = lVar30;
      if ((uVar39 < uVar40 + param_4 + 1) && (uVar40 < uVar39 + param_4 + 1)) goto LAB_0136a6f8;
      do {
        uVar90 = *(ushort *)(uVar40 + lVar33);
        uVar99 = *(ushort *)(uVar40 + lVar86);
        uVar96 = *(ushort *)(uVar40 + lVar83);
        uVar105 = *(ushort *)(uVar40 + lVar87);
        uVar97 = *(ushort *)(uVar40 + lVar84);
        uVar106 = *(ushort *)(uVar40 + lVar88);
        uVar98 = *(ushort *)(uVar40 + lVar85);
        uVar107 = *(ushort *)(uVar40 + lVar89);
        uVar57 = (undefined1)(uVar96 >> 8);
        auVar77._0_12_ = ZEXT212(uVar97 & 0x7fff) << 0x40;
        auVar77[0xc] = (char)uVar98;
        bVar60 = (byte)(uVar98 >> 8);
        auVar77[0xd] = bVar60 & 0x7f;
        uVar52 = CONCAT15(uVar57,(uint5)((byte)(uVar90 >> 8) & 0x7c) << 8) & 0x7cffffffffff;
        auVar53._0_10_ = CONCAT19((byte)(uVar97 >> 8) & 0x7c,(unkuint9)uVar52);
        auVar53._10_3_ = 0;
        auVar53[0xd] = bVar60 & 0x7c;
        uVar76 = (ulong)(CONCAT15(uVar57,CONCAT14((char)uVar96,(uint)(uVar90 & 0x7fff))) &
                        0x7fffffffffff) | 0x3f0000003f000000;
        auVar54._0_4_ = -(uint)((int)uVar52 == 0);
        auVar54._4_4_ = -(uint)((short)(uVar52 >> 0x20) == 0);
        auVar54._8_4_ = -(uint)((short)(auVar53._0_10_ >> 0x40) == 0);
        auVar54._12_4_ = -(uint)(auVar53._12_2_ == 0);
        fVar41 = (float)((uint)uVar90 << 0xd | 0x70000000) * 1.92593e-34;
        fVar43 = (float)((uint)uVar96 << 0xd | 0x70000000) * 1.92593e-34;
        uVar57 = (undefined1)((uint)fVar43 >> 8);
        uVar68 = (undefined1)((uint)fVar43 >> 0x10);
        uVar69 = (undefined1)((uint)fVar43 >> 0x18);
        fVar82 = (float)((uint)uVar97 << 0xd | 0x70000000) * 1.92593e-34;
        uVar70 = (undefined1)((uint)fVar82 >> 8);
        uVar71 = (undefined1)((uint)fVar82 >> 0x10);
        uVar72 = (undefined1)((uint)fVar82 >> 0x18);
        fVar45 = (float)((uint)uVar98 << 0xd | 0x70000000) * 1.92593e-34;
        uVar73 = (undefined1)((uint)fVar45 >> 8);
        uVar74 = (undefined1)((uint)fVar45 >> 0x10);
        uVar75 = (undefined1)((uint)fVar45 >> 0x18);
        auVar78._0_4_ = (float)uVar76 + -0.5;
        auVar78._4_4_ = (float)(uVar76 >> 0x20) + -0.5;
        auVar78._8_4_ = (float)(uVar97 & 0x7fff | 0x3f000000) + -0.5;
        auVar78._12_4_ = (float)(auVar77._12_2_ | 0x3f000000) + -0.5;
        auVar8[4] = SUB41(fVar43,0);
        auVar8._0_4_ = fVar41;
        auVar8[5] = uVar57;
        auVar8[6] = uVar68;
        auVar8[7] = uVar69;
        auVar8[8] = SUB41(fVar82,0);
        auVar8[9] = uVar70;
        auVar8[10] = uVar71;
        auVar8[0xb] = uVar72;
        auVar8[0xc] = SUB41(fVar45,0);
        auVar8[0xd] = uVar73;
        auVar8[0xe] = uVar74;
        auVar8[0xf] = uVar75;
        auVar55[4] = SUB41(fVar43,0);
        auVar55._0_4_ = fVar41;
        auVar55[5] = uVar57;
        auVar55[6] = uVar68;
        auVar55[7] = uVar69;
        auVar55[8] = SUB41(fVar82,0);
        auVar55[9] = uVar70;
        auVar55[10] = uVar71;
        auVar55[0xb] = uVar72;
        auVar55[0xc] = SUB41(fVar45,0);
        auVar55[0xd] = uVar73;
        auVar55[0xe] = uVar74;
        auVar55[0xf] = uVar75;
        auVar55 = auVar55 ^ (auVar8 ^ auVar78) & auVar54;
        uVar52 = CONCAT15((char)(uVar105 >> 8),(uint5)((byte)(uVar99 >> 8) & 0x7c) << 8) &
                 0x7cffffffffff;
        auVar62._0_10_ = CONCAT19((byte)(uVar106 >> 8) & 0x7c,(unkuint9)uVar52);
        auVar62._10_3_ = 0;
        auVar62[0xd] = (byte)(uVar107 >> 8) & 0x7c;
        uVar76 = CONCAT17((short)uVar96 >> 0xf,
                          (uint7)(((byte)((short)uVar90 >> 0xf) & 0x80) << 0x18)) &
                 0x80ffffffffffffff;
        auVar63._0_4_ = -(uint)((int)uVar52 == 0);
        auVar63._4_4_ = -(uint)((short)(uVar52 >> 0x20) == 0);
        auVar63._8_4_ = -(uint)((short)(auVar62._0_10_ >> 0x40) == 0);
        auVar63._12_4_ = -(uint)(auVar62._12_2_ == 0);
        fVar41 = (float)((uint)uVar99 << 0xd | 0x70000000) * 1.92593e-34;
        fVar43 = (float)((uint)uVar105 << 0xd | 0x70000000) * 1.92593e-34;
        uVar57 = (undefined1)((uint)fVar43 >> 8);
        uVar68 = (undefined1)((uint)fVar43 >> 0x10);
        uVar69 = (undefined1)((uint)fVar43 >> 0x18);
        fVar82 = (float)((uint)uVar106 << 0xd | 0x70000000) * 1.92593e-34;
        uVar70 = (undefined1)((uint)fVar82 >> 8);
        uVar71 = (undefined1)((uint)fVar82 >> 0x10);
        uVar72 = (undefined1)((uint)fVar82 >> 0x18);
        fVar45 = (float)((uint)uVar107 << 0xd | 0x70000000) * 1.92593e-34;
        uVar73 = (undefined1)((uint)fVar45 >> 8);
        uVar74 = (undefined1)((uint)fVar45 >> 0x10);
        uVar75 = (undefined1)((uint)fVar45 >> 0x18);
        fVar46 = (float)CONCAT13(0x3f,(uint3)(uVar105 & 0x7fff)) + -0.5;
        fVar48 = (float)CONCAT13(0x3f,(uint3)(uVar106 & 0x7fff)) + -0.5;
        fVar49 = (float)CONCAT13(0x3f,(uint3)(uVar107 & 0x7fff)) + -0.5;
        fVar91 = (float)CONCAT13((byte)(uVar76 >> 0x18) | auVar55[3],auVar55._0_3_);
        auVar92._0_8_ =
             CONCAT17((byte)(uVar76 >> 0x38) | auVar55[7],
                      CONCAT16(auVar55[6],CONCAT15(auVar55[5],CONCAT14(auVar55[4],fVar91))));
        auVar92[8] = auVar55[8];
        auVar92[9] = auVar55[9];
        auVar92[10] = auVar55[10];
        auVar92[0xb] = (byte)((short)uVar97 >> 0xf) & 0x80 | auVar55[0xb];
        auVar94[0xc] = auVar55[0xc];
        auVar94._0_12_ = auVar92;
        auVar94[0xd] = auVar55[0xd];
        auVar94[0xe] = auVar55[0xe];
        auVar94[0xf] = (byte)((short)uVar98 >> 0xf) & 0x80 | auVar55[0xf];
        uVar76 = CONCAT17((short)uVar105 >> 0xf,
                          (uint7)(((byte)((short)uVar99 >> 0xf) & 0x80) << 0x18)) &
                 0x80ffffffffffffff;
        auVar80[4] = SUB41(fVar43,0);
        auVar80._0_4_ = fVar41;
        auVar80[5] = uVar57;
        auVar80[6] = uVar68;
        auVar80[7] = uVar69;
        auVar80[8] = SUB41(fVar82,0);
        auVar80[9] = uVar70;
        auVar80[10] = uVar71;
        auVar80[0xb] = uVar72;
        auVar80[0xc] = SUB41(fVar45,0);
        auVar80[0xd] = uVar73;
        auVar80[0xe] = uVar74;
        auVar80[0xf] = uVar75;
        auVar9[4] = SUB41(fVar46,0);
        auVar9._0_4_ = (float)CONCAT13(0x3f,(uint3)(uVar99 & 0x7fff)) + -0.5;
        auVar9[5] = (char)((uint)fVar46 >> 8);
        auVar9[6] = (char)((uint)fVar46 >> 0x10);
        auVar9[7] = (char)((uint)fVar46 >> 0x18);
        auVar9[8] = SUB41(fVar48,0);
        auVar9[9] = (char)((uint)fVar48 >> 8);
        auVar9[10] = (char)((uint)fVar48 >> 0x10);
        auVar9[0xb] = (char)((uint)fVar48 >> 0x18);
        auVar9[0xc] = SUB41(fVar49,0);
        auVar9[0xd] = (char)((uint)fVar49 >> 8);
        auVar9[0xe] = (char)((uint)fVar49 >> 0x10);
        auVar9[0xf] = (char)((uint)fVar49 >> 0x18);
        auVar64[4] = SUB41(fVar43,0);
        auVar64._0_4_ = fVar41;
        auVar64[5] = uVar57;
        auVar64[6] = uVar68;
        auVar64[7] = uVar69;
        auVar64[8] = SUB41(fVar82,0);
        auVar64[9] = uVar70;
        auVar64[10] = uVar71;
        auVar64[0xb] = uVar72;
        auVar64[0xc] = SUB41(fVar45,0);
        auVar64[0xd] = uVar73;
        auVar64[0xe] = uVar74;
        auVar64[0xf] = uVar75;
        auVar64 = auVar64 ^ (auVar80 ^ auVar9) & auVar63;
        fVar43 = (float)((ulong)auVar92._0_8_ >> 0x20);
        fVar56 = -fVar43;
        fVar58 = -auVar92._8_4_;
        fVar59 = -auVar94._12_4_;
        fVar100 = (float)CONCAT13((byte)(uVar76 >> 0x18) | auVar64[3],auVar64._0_3_);
        auVar101._0_8_ =
             CONCAT17((byte)(uVar76 >> 0x38) | auVar64[7],
                      CONCAT16(auVar64[6],CONCAT15(auVar64[5],CONCAT14(auVar64[4],fVar100))));
        auVar101[8] = auVar64[8];
        auVar101[9] = auVar64[9];
        auVar101[10] = auVar64[10];
        auVar101[0xb] = (byte)((short)uVar106 >> 0xf) & 0x80 | auVar64[0xb];
        auVar103[0xc] = auVar64[0xc];
        auVar103._0_12_ = auVar101;
        auVar103[0xd] = auVar64[0xd];
        auVar103[0xe] = auVar64[0xe];
        auVar103[0xf] = (byte)((short)uVar107 >> 0xf) & 0x80 | auVar64[0xf];
        uVar10 = (int)-fVar91 << 1;
        uVar11 = (int)fVar56 << 1;
        uVar13 = (int)fVar58 << 1;
        uVar15 = (int)fVar59 << 1;
        fVar41 = (float)((ulong)auVar101._0_8_ >> 0x20);
        fVar65 = -fVar41;
        fVar66 = -auVar101._8_4_;
        fVar67 = -auVar103._12_4_;
        auVar79._0_4_ = uVar10 & 0xff000000;
        auVar79._4_3_ = 0;
        auVar79[7] = (char)(uVar11 >> 0x18);
        auVar79._8_3_ = 0;
        auVar79[0xb] = (char)(uVar13 >> 0x18);
        auVar79._12_3_ = 0;
        auVar79[0xf] = (char)(uVar15 >> 0x18);
        uVar1 = (int)-fVar100 << 1;
        uVar2 = (int)fVar65 << 1;
        uVar4 = (int)fVar66 << 1;
        uVar6 = (int)fVar67 << 1;
        auVar17._8_4_ = 0x71000000;
        auVar17._0_8_ = 0x7100000071000000;
        auVar17._12_4_ = 0x71000000;
        auVar80 = NEON_umax(auVar79,auVar17,4);
        auVar81._0_4_ = uVar1 & 0xff000000;
        auVar81._4_3_ = 0;
        auVar81[7] = (char)(uVar2 >> 0x18);
        auVar81._8_3_ = 0;
        auVar81[0xb] = (char)(uVar4 >> 0x18);
        auVar81._12_3_ = 0;
        auVar81[0xf] = (char)(uVar6 >> 0x18);
        auVar18._8_4_ = 0x71000000;
        auVar18._0_8_ = 0x7100000071000000;
        auVar18._12_4_ = 0x71000000;
        auVar64 = NEON_umax(auVar81,auVar18,4);
        fVar46 = (float)((auVar64._0_4_ >> 1) + 0x7800000) +
                 ABS(fVar100) * 5.192297e+33 * 7.70372e-34;
        fVar48 = (float)((auVar64._4_4_ >> 1) + 0x7800000) +
                 ABS(fVar41) * 5.192297e+33 * 7.70372e-34;
        fVar49 = (float)((auVar64._8_4_ >> 1) + 0x7800000) +
                 ABS(auVar101._8_4_) * 5.192297e+33 * 7.70372e-34;
        fVar51 = (float)((auVar64._12_4_ >> 1) + 0x7800000) +
                 ABS(auVar103._12_4_) * 5.192297e+33 * 7.70372e-34;
        fVar41 = (float)((auVar80._0_4_ >> 1) + 0x7800000) +
                 ABS(fVar91) * 5.192297e+33 * 7.70372e-34;
        fVar43 = (float)((auVar80._4_4_ >> 1) + 0x7800000) +
                 ABS(fVar43) * 5.192297e+33 * 7.70372e-34;
        fVar82 = (float)((auVar80._8_4_ >> 1) + 0x7800000) +
                 ABS(auVar92._8_4_) * 5.192297e+33 * 7.70372e-34;
        fVar45 = (float)((auVar80._12_4_ >> 1) + 0x7800000) +
                 ABS(auVar94._12_4_) * 5.192297e+33 * 7.70372e-34;
        uVar47 = (uint)(SUB42(fVar46,0) & 0xfff);
        uVar50 = (uint)(SUB42(fVar49,0) & 0xfff);
        uVar42 = (uint)(SUB42(fVar41,0) & 0xfff);
        uVar44 = (uint)(SUB42(fVar82,0) & 0xfff);
        uVar61 = CONCAT15((char)(((uint)fVar48 >> 0xd) >> 8),
                          (uint5)((byte)(((uint)fVar46 >> 0xd) >> 8) & 0x7c) << 8) & 0x7cffffffffff;
        auVar102._0_10_ = CONCAT19((byte)(((uint)fVar49 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar61);
        auVar102._10_3_ = 0;
        auVar102[0xd] = (byte)(((uint)fVar51 >> 0xd) >> 8) & 0x7c;
        uVar52 = CONCAT15((char)(((uint)fVar43 >> 0xd) >> 8),
                          (uint5)((byte)(((uint)fVar41 >> 0xd) >> 8) & 0x7c) << 8) & 0x7cffffffffff;
        auVar93._0_10_ = CONCAT19((byte)(((uint)fVar82 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar52);
        auVar93._10_3_ = 0;
        auVar93[0xd] = (byte)(((uint)fVar45 >> 0xd) >> 8) & 0x7c;
        iVar12 = -(uint)(0xff000000 < uVar11);
        iVar14 = -(uint)(0xff000000 < uVar13);
        iVar16 = -(uint)(0xff000000 < uVar15);
        iVar3 = -(uint)(0xff000000 < uVar2);
        iVar5 = -(uint)(0xff000000 < uVar4);
        iVar7 = -(uint)(0xff000000 < uVar6);
        auVar95._0_4_ = (int)uVar52 + uVar42;
        auVar95._4_4_ =
             (uint)(ushort)(uVar52 >> 0x20) +
             (uint)((ushort)(CONCAT15((char)((uint)fVar43 >> 8),CONCAT14(SUB41(fVar43,0),uVar42)) >>
                            0x20) & 0xfff);
        auVar95._8_4_ = (ushort)(auVar93._0_10_ >> 0x40) + uVar44;
        auVar95._12_4_ =
             (uint)auVar93._12_2_ +
             (uint)((ushort)(CONCAT15((char)((uint)fVar45 >> 8),CONCAT14(SUB41(fVar45,0),uVar44)) >>
                            0x20) & 0xfff);
        auVar104._0_4_ = (int)uVar61 + uVar47;
        auVar104._4_4_ =
             (uint)(ushort)(uVar61 >> 0x20) +
             (uint)((ushort)(CONCAT15((char)((uint)fVar48 >> 8),CONCAT14(SUB41(fVar48,0),uVar47)) >>
                            0x20) & 0xfff);
        auVar104._8_4_ = (ushort)(auVar102._0_10_ >> 0x40) + uVar50;
        auVar104._12_4_ =
             (uint)auVar102._12_2_ +
             (uint)((ushort)(CONCAT15((char)((uint)fVar51 >> 8),CONCAT14(SUB41(fVar51,0),uVar50)) >>
                            0x20) & 0xfff);
        uVar61 = CONCAT15((char)((uint)fVar65 >> 0x18),
                          (uint5)((byte)((uint)-fVar100 >> 0x18) & 0x80) << 8) & 0x80ffffffffff;
        uVar52 = CONCAT15((char)((uint)fVar56 >> 0x18),
                          (uint5)((byte)((uint)-fVar91 >> 0x18) & 0x80) << 8) & 0x80ffffffffff;
        auVar19._8_4_ = 0x7e00;
        auVar19._0_8_ = 0x7e0000007e00;
        auVar19._12_4_ = 0x7e00;
        auVar21[6] = 0;
        auVar21._0_6_ =
             CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,-(uint)(0xff000000 < uVar1))) &
             0xffff0000ffff;
        auVar21[7] = (char)((uint)iVar3 >> 0x18);
        auVar21[8] = (char)iVar5;
        auVar21[9] = (char)((uint)iVar5 >> 8);
        auVar21[10] = (char)((uint)iVar5 >> 0x10);
        auVar21[0xb] = (char)((uint)iVar5 >> 0x18);
        auVar21[0xc] = (char)iVar7;
        auVar21[0xd] = (char)((uint)iVar7 >> 8);
        auVar21[0xe] = (char)((uint)iVar7 >> 0x10);
        auVar21[0xf] = 0;
        auVar104 = auVar104 ^ (auVar104 ^ auVar19) & auVar21;
        auVar20._8_4_ = 0x7e00;
        auVar20._0_8_ = 0x7e0000007e00;
        auVar20._12_4_ = 0x7e00;
        auVar22[6] = 0;
        auVar22._0_6_ =
             CONCAT15((char)((uint)iVar12 >> 8),CONCAT14((char)iVar12,-(uint)(0xff000000 < uVar10)))
             & 0xffff0000ffff;
        auVar22[7] = (char)((uint)iVar12 >> 0x18);
        auVar22[8] = (char)iVar14;
        auVar22[9] = (char)((uint)iVar14 >> 8);
        auVar22[10] = (char)((uint)iVar14 >> 0x10);
        auVar22[0xb] = (char)((uint)iVar14 >> 0x18);
        auVar22[0xc] = (char)iVar16;
        auVar22[0xd] = (char)((uint)iVar16 >> 8);
        auVar22[0xe] = (char)((uint)iVar16 >> 0x10);
        auVar22[0xf] = 0;
        auVar95 = auVar95 ^ (auVar95 ^ auVar20) & auVar22;
        uVar32 = uVar32 - 8;
        *(ushort *)(uVar39 + lVar33) = CONCAT11(auVar95[1] | (byte)(uVar52 >> 8),auVar95[0]);
        *(ushort *)(uVar39 + lVar83) = CONCAT11(auVar95[5] | (byte)(uVar52 >> 0x28),auVar95[4]);
        *(short *)(uVar39 + lVar84) =
             (short)(CONCAT12(auVar95[9] | (byte)((uint)fVar58 >> 0x18) & 0x80,auVar95._7_2_) >> 8);
        *(ushort *)(uVar39 + lVar85) =
             CONCAT11(auVar95[0xd] | (byte)((uint)fVar59 >> 0x18) & 0x80,auVar95[0xc]);
        *(ushort *)(uVar39 + lVar86) = CONCAT11(auVar104[1] | (byte)(uVar61 >> 8),auVar104[0]);
        *(ushort *)(uVar39 + lVar87) = CONCAT11(auVar104[5] | (byte)(uVar61 >> 0x28),auVar104[4]);
        *(short *)(uVar39 + lVar88) =
             (short)(CONCAT12(auVar104[9] | (byte)((uint)fVar66 >> 0x18) & 0x80,auVar104._7_2_) >> 8
                    );
        *(ushort *)(uVar39 + lVar89) =
             CONCAT11(auVar104[0xd] | (byte)((uint)fVar67 >> 0x18) & 0x80,auVar104[0xc]);
        lVar33 = lVar33 + 8;
        lVar83 = lVar83 + 8;
        lVar84 = lVar84 + 8;
        lVar85 = lVar85 + 8;
        lVar86 = lVar86 + 8;
        lVar87 = lVar87 + 8;
        lVar88 = lVar88 + 8;
        lVar89 = lVar89 + 8;
      } while (uVar32 != 0);
      uVar32 = uVar38;
    } while (uVar38 == param_4);
  } while( true );
}


// ==== 0136a7f4  FUN_0136a7f4  size=512

void FUN_0136a7f4(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ushort uVar3;
  float fVar4;
  undefined2 uVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined2 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar8 = (undefined2 *)param_1[1];
  if (param_3 < 1) {
    uVar5 = 0;
    lVar10 = *param_1;
  }
  else {
    uVar5 = *puVar8;
    lVar10 = *param_1;
  }
  if (param_2 < 0x20) {
    uVar9 = 0;
  }
  else {
    lVar11 = 0;
    uVar9 = 0;
    uVar14 = CONCAT26(uVar5,CONCAT24(uVar5,CONCAT22(uVar5,uVar5)));
    uVar15 = CONCAT26(uVar5,CONCAT24(uVar5,CONCAT22(uVar5,uVar5)));
    do {
      if (param_3 == 1) {
        uVar12 = uVar9 | 0x10;
        lVar13 = lVar11;
        local_80 = uVar14;
        uStack_78 = uVar15;
        uStack_70 = uVar14;
        uStack_68 = uVar15;
        local_e0 = uVar14;
        uStack_d8 = uVar15;
        uStack_d0 = uVar14;
        uStack_c8 = uVar15;
      }
      else {
        puVar1 = (undefined8 *)((long)puVar8 + lVar11);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
        uStack_68 = puVar1[3];
        uStack_70 = puVar1[2];
        uStack_c8 = puVar1[5];
        uStack_d0 = puVar1[4];
        uStack_d8 = puVar1[7];
        local_e0 = puVar1[6];
        lVar13 = uVar9 << 1;
        uVar12 = uVar9 + 0x10;
      }
      FUN_0136a9f4(&local_a0,&local_80);
      uStack_78 = uStack_c8;
      local_80 = uStack_d0;
      uStack_68 = uStack_d8;
      uStack_70 = local_e0;
      FUN_0136a9f4(&local_c0,&local_80);
      puVar1 = (undefined8 *)(lVar10 + lVar13);
      uVar9 = uVar9 + 0x20;
      puVar1[1] = uStack_98;
      *puVar1 = local_a0;
      puVar1[3] = uStack_88;
      puVar1[2] = uStack_90;
      puVar1 = (undefined8 *)(lVar10 + uVar12 * 2);
      lVar11 = lVar11 + 0x40;
      puVar1[1] = uStack_b8;
      *puVar1 = local_c0;
      puVar1[3] = uStack_a8;
      puVar1[2] = uStack_b0;
    } while ((long)uVar9 <= param_2 + -0x20);
  }
  if ((long)uVar9 < param_2) {
    param_2 = param_2 - uVar9;
    puVar7 = (ushort *)((long)puVar8 + (ulong)(param_3 != 1) * 2 * uVar9);
    puVar6 = (ushort *)(lVar10 + uVar9 * 2);
    do {
      uVar3 = *puVar7;
      fVar16 = (float)((int)(short)uVar3 & 0x7fffU | 0x3f000000) + -0.5;
      if ((uVar3 & 0x7c00) != 0) {
        fVar16 = (float)(((int)(short)uVar3 & 0x7fffU) << 0xd | 0x70000000) * 1.92593e-34;
      }
      fVar4 = (float)((int)(short)uVar3 & 0x80000000U | (uint)fVar16);
      uVar2 = ((uint)fVar16 & 0x7f800000) << 1;
      if (uVar2 < 0x71000001) {
        uVar2 = 0x71000000;
      }
      fVar17 = ABS(fVar4) * 5.192297e+33 + (float)((uVar2 >> 1) + 0x7800000) * 7.70372e-34;
      uVar3 = 0x7e00;
      if ((uint)((int)fVar16 << 1) < 0xff000001) {
        uVar3 = ((ushort)((uint)fVar17 >> 0xd) & 0x7c00) + (SUB42(fVar17,0) & 0xfff);
      }
      param_2 = param_2 + -1;
      *puVar6 = uVar3 | ((ushort)((uint)fVar4 >> 0x10) ^ 0x8000) & 0x8000;
      puVar7 = puVar7 + (param_3 != 1);
      puVar6 = puVar6 + 1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 0136a9f4  FUN_0136a9f4  size=604

void FUN_0136a9f4(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  uint6 uVar23;
  undefined1 auVar25 [16];
  float fVar26;
  ulong uVar27;
  float fVar32;
  undefined1 auVar29 [14];
  undefined1 auVar30 [16];
  undefined1 auVar33 [16];
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  undefined8 uVar38;
  undefined1 auVar40 [12];
  undefined1 auVar43 [14];
  undefined1 auVar47 [16];
  undefined1 auVar41 [12];
  undefined1 auVar44 [14];
  undefined1 auVar49 [16];
  undefined1 auVar42 [12];
  undefined1 auVar45 [14];
  undefined1 auVar51 [16];
  ulong uVar39;
  undefined1 auVar52 [16];
  ulong uVar53;
  undefined1 uVar64;
  float fVar65;
  byte bVar66;
  byte bVar68;
  undefined1 auVar54 [14];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar63;
  undefined1 auVar55 [14];
  float fVar67;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar56 [14];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 auVar77 [14];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar78 [14];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar79 [14];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar24 [14];
  undefined1 auVar28 [12];
  undefined1 auVar31 [16];
  undefined1 auVar46 [16];
  undefined1 auVar48 [16];
  undefined1 auVar50 [16];
  
  uVar38 = *param_2;
  uVar19 = (ushort)uVar38;
  uVar20 = (ushort)((ulong)uVar38 >> 0x10);
  uVar21 = (ushort)((ulong)uVar38 >> 0x20);
  uVar22 = (ushort)((ulong)uVar38 >> 0x30);
  uVar64 = (undefined1)((ulong)uVar38 >> 0x18);
  uVar27 = (ulong)(CONCAT15(uVar64,CONCAT14((char)((ulong)uVar38 >> 0x10),(uint)uVar19)) &
                  0x7fffffff7fff);
  bVar66 = (byte)((ulong)uVar38 >> 0x28);
  auVar77._0_10_ = CONCAT19(bVar66 & 0x7f,CONCAT18((char)((ulong)uVar38 >> 0x20),uVar27));
  auVar77._10_2_ = 0;
  auVar77[0xc] = (char)((ulong)uVar38 >> 0x30);
  bVar68 = (byte)((ulong)uVar38 >> 0x38);
  auVar77[0xd] = bVar68 & 0x7f;
  uVar23 = CONCAT15(uVar64,(uint5)(ushort)((uVar19 >> 8 & 0x7c) << 8)) & 0x7c00ffffffff;
  auVar54._0_10_ = CONCAT19(bVar66 & 0x7c,(unkuint9)uVar23);
  auVar54._10_3_ = 0;
  auVar54[0xd] = bVar68 & 0x7c;
  uVar27 = uVar27 | 0x3f0000003f000000;
  auVar57._0_4_ = -(uint)((int)uVar23 == 0);
  auVar57._4_4_ = -(uint)((short)(uVar23 >> 0x20) == 0);
  auVar57._8_4_ = -(uint)((short)(auVar54._0_10_ >> 0x40) == 0);
  auVar57._12_4_ = -(uint)(auVar54._12_2_ == 0);
  fVar9 = (float)((uint)uVar19 << 0xd | 0x70000000) * 1.92593e-34;
  fVar32 = (float)((uint)uVar20 << 0xd | 0x70000000) * 1.92593e-34;
  uVar64 = (undefined1)((uint)fVar32 >> 8);
  uVar69 = (undefined1)((uint)fVar32 >> 0x10);
  uVar70 = (undefined1)((uint)fVar32 >> 0x18);
  fVar11 = (float)((uint)uVar21 << 0xd | 0x70000000) * 1.92593e-34;
  uVar71 = (undefined1)((uint)fVar11 >> 8);
  uVar72 = (undefined1)((uint)fVar11 >> 0x10);
  uVar73 = (undefined1)((uint)fVar11 >> 0x18);
  fVar13 = (float)((uint)uVar22 << 0xd | 0x70000000) * 1.92593e-34;
  uVar74 = (undefined1)((uint)fVar13 >> 8);
  uVar75 = (undefined1)((uint)fVar13 >> 0x10);
  uVar76 = (undefined1)((uint)fVar13 >> 0x18);
  auVar80._0_4_ = (float)uVar27 + -0.5;
  auVar80._4_4_ = (float)(uVar27 >> 0x20) + -0.5;
  auVar80._8_4_ = (float)((ushort)(auVar77._0_10_ >> 0x40) | 0x3f000000) + -0.5;
  auVar80._12_4_ = (float)(auVar77._12_2_ | 0x3f000000) + -0.5;
  uVar27 = CONCAT17((short)uVar20 >> 0xf,(uint7)(((byte)((short)uVar19 >> 0xf) & 0x80) << 0x18)) &
           0x80ffffffffffffff;
  auVar6[4] = SUB41(fVar32,0);
  auVar6._0_4_ = fVar9;
  auVar6[5] = uVar64;
  auVar6[6] = uVar69;
  auVar6[7] = uVar70;
  auVar6[8] = SUB41(fVar11,0);
  auVar6[9] = uVar71;
  auVar6[10] = uVar72;
  auVar6[0xb] = uVar73;
  auVar6[0xc] = SUB41(fVar13,0);
  auVar6[0xd] = uVar74;
  auVar6[0xe] = uVar75;
  auVar6[0xf] = uVar76;
  auVar58[4] = SUB41(fVar32,0);
  auVar58._0_4_ = fVar9;
  auVar58[5] = uVar64;
  auVar58[6] = uVar69;
  auVar58[7] = uVar70;
  auVar58[8] = SUB41(fVar11,0);
  auVar58[9] = uVar71;
  auVar58[10] = uVar72;
  auVar58[0xb] = uVar73;
  auVar58[0xc] = SUB41(fVar13,0);
  auVar58[0xd] = uVar74;
  auVar58[0xe] = uVar75;
  auVar58[0xf] = uVar76;
  auVar58 = auVar58 ^ (auVar6 ^ auVar80) & auVar57;
  fVar26 = (float)CONCAT13((byte)(uVar27 >> 0x18) | auVar58[3],auVar58._0_3_);
  auVar40._0_8_ =
       CONCAT17((byte)(uVar27 >> 0x38) | auVar58[7],
                CONCAT16(auVar58[6],CONCAT15(auVar58[5],CONCAT14(auVar58[4],fVar26))));
  auVar40[8] = auVar58[8];
  auVar40[9] = auVar58[9];
  auVar40[10] = auVar58[10];
  auVar40[0xb] = (byte)((short)uVar21 >> 0xf) & 0x80 | auVar58[0xb];
  auVar46[0xc] = auVar58[0xc];
  auVar46._0_12_ = auVar40;
  auVar46[0xd] = auVar58[0xd];
  auVar46[0xe] = auVar58[0xe];
  auVar46[0xf] = (byte)((short)uVar22 >> 0xf) & 0x80 | auVar58[0xf];
  fVar32 = (float)((ulong)auVar40._0_8_ >> 0x20);
  fVar63 = -fVar32;
  fVar65 = -auVar40._8_4_;
  fVar67 = -auVar46._12_4_;
  uVar34 = (int)-fVar26 << 1;
  uVar35 = (int)fVar63 << 1;
  uVar36 = (int)fVar65 << 1;
  uVar37 = (int)fVar67 << 1;
  auVar33._8_4_ = 0x71000000;
  auVar33._0_8_ = 0x7100000071000000;
  auVar33._12_4_ = 0x71000000;
  auVar81._0_4_ = uVar34 & 0xff000000;
  auVar81._4_3_ = 0;
  auVar81[7] = (char)(uVar35 >> 0x18);
  auVar81._8_3_ = 0;
  auVar81[0xb] = (char)(uVar36 >> 0x18);
  auVar81._12_3_ = 0;
  auVar81[0xf] = (char)(uVar37 >> 0x18);
  auVar82 = NEON_umax(auVar81,auVar33,4);
  fVar9 = (float)((auVar82._0_4_ >> 1) + 0x7800000) + ABS(fVar26) * 5.192297e+33 * 7.70372e-34;
  fVar32 = (float)((auVar82._4_4_ >> 1) + 0x7800000) + ABS(fVar32) * 5.192297e+33 * 7.70372e-34;
  fVar11 = (float)((auVar82._8_4_ >> 1) + 0x7800000) +
           ABS(auVar40._8_4_) * 5.192297e+33 * 7.70372e-34;
  fVar13 = (float)((auVar82._12_4_ >> 1) + 0x7800000) +
           ABS(auVar46._12_4_) * 5.192297e+33 * 7.70372e-34;
  uVar23 = CONCAT15((char)(((uint)fVar32 >> 0xd) >> 8),
                    (uint5)(ushort)(((byte)(((uint)fVar9 >> 0xd) >> 8) & 0x7c) << 8)) &
           0x7c00ffffffff;
  auVar43._0_10_ = CONCAT19((byte)(((uint)fVar11 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar23);
  auVar43._10_3_ = 0;
  auVar43[0xd] = (byte)(((uint)fVar13 >> 0xd) >> 8) & 0x7c;
  iVar10 = -(uint)(0xff000000 < uVar35);
  iVar12 = -(uint)(0xff000000 < uVar36);
  iVar14 = -(uint)(0xff000000 < uVar37);
  auVar47._0_4_ = (int)uVar23 + (uint)(SUB42(fVar9,0) & 0xfff);
  auVar47._4_4_ = (uint)(ushort)(uVar23 >> 0x20) + (uint)(SUB42(fVar32,0) & 0xfff);
  auVar47._8_4_ = (uint)(ushort)(auVar43._0_10_ >> 0x40) + (uint)(SUB42(fVar11,0) & 0xfff);
  auVar47._12_4_ = (uint)auVar43._12_2_ + (uint)(SUB42(fVar13,0) & 0xfff);
  uVar23 = CONCAT15((char)((uint)fVar63 >> 0x18),(uint5)((byte)((uint)-fVar26 >> 0x18) & 0x80) << 8)
           & 0x80ffffffffff;
  auVar1._8_4_ = 0x7e00;
  auVar1._0_8_ = 0x7e0000007e00;
  auVar1._12_4_ = 0x7e00;
  auVar15[6] = 0;
  auVar15._0_6_ =
       CONCAT15((char)((uint)iVar10 >> 8),CONCAT14((char)iVar10,-(uint)(0xff000000 < uVar34))) &
       0xffff0000ffff;
  auVar15[7] = (char)((uint)iVar10 >> 0x18);
  auVar15[8] = (char)iVar12;
  auVar15[9] = (char)((uint)iVar12 >> 8);
  auVar15[10] = (char)((uint)iVar12 >> 0x10);
  auVar15[0xb] = (char)((uint)iVar12 >> 0x18);
  auVar15[0xc] = (char)iVar14;
  auVar15[0xd] = (char)((uint)iVar14 >> 8);
  auVar15[0xe] = (char)((uint)iVar14 >> 0x10);
  auVar15[0xf] = 0;
  auVar47 = auVar47 ^ (auVar47 ^ auVar1) & auVar15;
  *param_1 = CONCAT26(CONCAT11(auVar47[0xd] | (byte)((uint)fVar67 >> 0x18) & 0x80,auVar47[0xc]),
                      CONCAT24((short)(CONCAT12(auVar47[9] | (byte)((uint)fVar65 >> 0x18) & 0x80,
                                                auVar47._7_2_) >> 8),
                               CONCAT22(CONCAT11(auVar47[5] | (byte)(uVar23 >> 0x28),auVar47[4]),
                                        CONCAT11(auVar47[1] | (byte)(uVar23 >> 8),auVar47[0]))));
  uVar38 = param_2[1];
  uVar19 = (ushort)uVar38;
  uVar20 = (ushort)((ulong)uVar38 >> 0x10);
  uVar21 = (ushort)((ulong)uVar38 >> 0x20);
  uVar22 = (ushort)((ulong)uVar38 >> 0x30);
  uVar64 = (undefined1)((ulong)uVar38 >> 0x18);
  uVar27 = (ulong)CONCAT15(uVar64,CONCAT14((char)((ulong)uVar38 >> 0x10),(uint)(uVar19 & 0x7fff))) &
           0xffff7fff00ffffff;
  bVar66 = (byte)((ulong)uVar38 >> 0x28);
  auVar78._0_10_ = CONCAT19(bVar66 & 0x7f,CONCAT18((char)((ulong)uVar38 >> 0x20),uVar27));
  auVar78._10_2_ = 0;
  auVar78[0xc] = (char)((ulong)uVar38 >> 0x30);
  bVar68 = (byte)((ulong)uVar38 >> 0x38);
  auVar78[0xd] = bVar68 & 0x7f;
  uVar23 = CONCAT15(uVar64,(uint5)(ushort)((uVar19 >> 8 & 0x7c) << 8)) & 0x7c00ffffffff;
  auVar55._0_10_ = CONCAT19(bVar66 & 0x7c,(unkuint9)uVar23);
  auVar55._10_3_ = 0;
  auVar55[0xd] = bVar68 & 0x7c;
  uVar27 = uVar27 | 0x3f0000003f000000;
  auVar59._0_4_ = -(uint)((int)uVar23 == 0);
  auVar59._4_4_ = -(uint)((short)(uVar23 >> 0x20) == 0);
  auVar59._8_4_ = -(uint)((short)(auVar55._0_10_ >> 0x40) == 0);
  auVar59._12_4_ = -(uint)(auVar55._12_2_ == 0);
  fVar9 = (float)((uint)uVar19 << 0xd | 0x70000000) * 1.92593e-34;
  fVar32 = (float)((uint)uVar20 << 0xd | 0x70000000) * 1.92593e-34;
  uVar64 = (undefined1)((uint)fVar32 >> 8);
  uVar69 = (undefined1)((uint)fVar32 >> 0x10);
  uVar70 = (undefined1)((uint)fVar32 >> 0x18);
  fVar11 = (float)((uint)uVar21 << 0xd | 0x70000000) * 1.92593e-34;
  uVar71 = (undefined1)((uint)fVar11 >> 8);
  uVar72 = (undefined1)((uint)fVar11 >> 0x10);
  uVar73 = (undefined1)((uint)fVar11 >> 0x18);
  fVar13 = (float)((uint)uVar22 << 0xd | 0x70000000) * 1.92593e-34;
  uVar74 = (undefined1)((uint)fVar13 >> 8);
  uVar75 = (undefined1)((uint)fVar13 >> 0x10);
  uVar76 = (undefined1)((uint)fVar13 >> 0x18);
  auVar83._0_4_ = (float)uVar27 + -0.5;
  auVar83._4_4_ = (float)(uVar27 >> 0x20) + -0.5;
  auVar83._8_4_ = (float)((ushort)(auVar78._0_10_ >> 0x40) | 0x3f000000) + -0.5;
  auVar83._12_4_ = (float)(auVar78._12_2_ | 0x3f000000) + -0.5;
  uVar27 = CONCAT17((short)uVar20 >> 0xf,(uint7)(((byte)((short)uVar19 >> 0xf) & 0x80) << 0x18)) &
           0x80ffffffffffffff;
  auVar7[4] = SUB41(fVar32,0);
  auVar7._0_4_ = fVar9;
  auVar7[5] = uVar64;
  auVar7[6] = uVar69;
  auVar7[7] = uVar70;
  auVar7[8] = SUB41(fVar11,0);
  auVar7[9] = uVar71;
  auVar7[10] = uVar72;
  auVar7[0xb] = uVar73;
  auVar7[0xc] = SUB41(fVar13,0);
  auVar7[0xd] = uVar74;
  auVar7[0xe] = uVar75;
  auVar7[0xf] = uVar76;
  auVar60[4] = SUB41(fVar32,0);
  auVar60._0_4_ = fVar9;
  auVar60[5] = uVar64;
  auVar60[6] = uVar69;
  auVar60[7] = uVar70;
  auVar60[8] = SUB41(fVar11,0);
  auVar60[9] = uVar71;
  auVar60[10] = uVar72;
  auVar60[0xb] = uVar73;
  auVar60[0xc] = SUB41(fVar13,0);
  auVar60[0xd] = uVar74;
  auVar60[0xe] = uVar75;
  auVar60[0xf] = uVar76;
  auVar60 = auVar60 ^ (auVar7 ^ auVar83) & auVar59;
  fVar26 = (float)CONCAT13((byte)(uVar27 >> 0x18) | auVar60[3],auVar60._0_3_);
  auVar41._0_8_ =
       CONCAT17((byte)(uVar27 >> 0x38) | auVar60[7],
                CONCAT16(auVar60[6],CONCAT15(auVar60[5],CONCAT14(auVar60[4],fVar26))));
  auVar41[8] = auVar60[8];
  auVar41[9] = auVar60[9];
  auVar41[10] = auVar60[10];
  auVar41[0xb] = (byte)((short)uVar21 >> 0xf) & 0x80 | auVar60[0xb];
  auVar48[0xc] = auVar60[0xc];
  auVar48._0_12_ = auVar41;
  auVar48[0xd] = auVar60[0xd];
  auVar48[0xe] = auVar60[0xe];
  auVar48[0xf] = (byte)((short)uVar22 >> 0xf) & 0x80 | auVar60[0xf];
  fVar32 = (float)((ulong)auVar41._0_8_ >> 0x20);
  fVar63 = -fVar32;
  fVar65 = -auVar41._8_4_;
  fVar67 = -auVar48._12_4_;
  uVar34 = (int)-fVar26 << 1;
  uVar35 = (int)fVar63 << 1;
  uVar36 = (int)fVar65 << 1;
  uVar37 = (int)fVar67 << 1;
  auVar84._0_4_ = uVar34 & 0xff000000;
  auVar84._4_3_ = 0;
  auVar84[7] = (char)(uVar35 >> 0x18);
  auVar84._8_3_ = 0;
  auVar84[0xb] = (char)(uVar36 >> 0x18);
  auVar84._12_3_ = 0;
  auVar84[0xf] = (char)(uVar37 >> 0x18);
  auVar82 = NEON_umax(auVar84,auVar33,4);
  fVar9 = (float)((auVar82._0_4_ >> 1) + 0x7800000) + ABS(fVar26) * 5.192297e+33 * 7.70372e-34;
  fVar32 = (float)((auVar82._4_4_ >> 1) + 0x7800000) + ABS(fVar32) * 5.192297e+33 * 7.70372e-34;
  fVar11 = (float)((auVar82._8_4_ >> 1) + 0x7800000) +
           ABS(auVar41._8_4_) * 5.192297e+33 * 7.70372e-34;
  fVar13 = (float)((auVar82._12_4_ >> 1) + 0x7800000) +
           ABS(auVar48._12_4_) * 5.192297e+33 * 7.70372e-34;
  uVar23 = CONCAT15((char)(((uint)fVar32 >> 0xd) >> 8),
                    (uint5)(ushort)(((byte)(((uint)fVar9 >> 0xd) >> 8) & 0x7c) << 8)) &
           0x7c00ffffffff;
  auVar44._0_10_ = CONCAT19((byte)(((uint)fVar11 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar23);
  auVar44._10_3_ = 0;
  auVar44[0xd] = (byte)(((uint)fVar13 >> 0xd) >> 8) & 0x7c;
  iVar10 = -(uint)(0xff000000 < uVar35);
  iVar12 = -(uint)(0xff000000 < uVar36);
  iVar14 = -(uint)(0xff000000 < uVar37);
  auVar49._0_4_ = (int)uVar23 + (uint)(SUB42(fVar9,0) & 0xfff);
  auVar49._4_4_ = (uint)(ushort)(uVar23 >> 0x20) + (uint)(SUB42(fVar32,0) & 0xfff);
  auVar49._8_4_ = (uint)(ushort)(auVar44._0_10_ >> 0x40) + (uint)(SUB42(fVar11,0) & 0xfff);
  auVar49._12_4_ = (uint)auVar44._12_2_ + (uint)(SUB42(fVar13,0) & 0xfff);
  uVar23 = CONCAT15((char)((uint)fVar63 >> 0x18),(uint5)((byte)((uint)-fVar26 >> 0x18) & 0x80) << 8)
           & 0x80ffffffffff;
  auVar2._8_4_ = 0x7e00;
  auVar2._0_8_ = 0x7e0000007e00;
  auVar2._12_4_ = 0x7e00;
  auVar16[6] = 0;
  auVar16._0_6_ =
       CONCAT15((char)((uint)iVar10 >> 8),CONCAT14((char)iVar10,-(uint)(0xff000000 < uVar34))) &
       0xffff0000ffff;
  auVar16[7] = (char)((uint)iVar10 >> 0x18);
  auVar16[8] = (char)iVar12;
  auVar16[9] = (char)((uint)iVar12 >> 8);
  auVar16[10] = (char)((uint)iVar12 >> 0x10);
  auVar16[0xb] = (char)((uint)iVar12 >> 0x18);
  auVar16[0xc] = (char)iVar14;
  auVar16[0xd] = (char)((uint)iVar14 >> 8);
  auVar16[0xe] = (char)((uint)iVar14 >> 0x10);
  auVar16[0xf] = 0;
  auVar49 = auVar49 ^ (auVar49 ^ auVar2) & auVar16;
  param_1[1] = CONCAT26(CONCAT11(auVar49[0xd] | (byte)((uint)fVar67 >> 0x18) & 0x80,auVar49[0xc]),
                        CONCAT24((short)(CONCAT12(auVar49[9] | (byte)((uint)fVar65 >> 0x18) & 0x80,
                                                  auVar49._7_2_) >> 8),
                                 CONCAT22(CONCAT11(auVar49[5] | (byte)(uVar23 >> 0x28),auVar49[4]),
                                          CONCAT11(auVar49[1] | (byte)(uVar23 >> 8),auVar49[0]))));
  uVar38 = param_2[2];
  uVar19 = (ushort)uVar38;
  uVar20 = (ushort)((ulong)uVar38 >> 0x10);
  uVar21 = (ushort)((ulong)uVar38 >> 0x20);
  uVar22 = (ushort)((ulong)uVar38 >> 0x30);
  uVar64 = (undefined1)((ulong)uVar38 >> 0x18);
  uVar27 = (ulong)CONCAT15(uVar64,CONCAT14((char)((ulong)uVar38 >> 0x10),(uint)(uVar19 & 0x7fff))) &
           0xffff7fff00ffffff;
  bVar66 = (byte)((ulong)uVar38 >> 0x28);
  auVar79._0_10_ = CONCAT19(bVar66 & 0x7f,CONCAT18((char)((ulong)uVar38 >> 0x20),uVar27));
  auVar79._10_2_ = 0;
  auVar79[0xc] = (char)((ulong)uVar38 >> 0x30);
  bVar68 = (byte)((ulong)uVar38 >> 0x38);
  auVar79[0xd] = bVar68 & 0x7f;
  uVar23 = CONCAT15(uVar64,(uint5)(ushort)((uVar19 >> 8 & 0x7c) << 8)) & 0x7c00ffffffff;
  auVar56._0_10_ = CONCAT19(bVar66 & 0x7c,(unkuint9)uVar23);
  auVar56._10_3_ = 0;
  auVar56[0xd] = bVar68 & 0x7c;
  uVar27 = uVar27 | 0x3f0000003f000000;
  auVar61._0_4_ = -(uint)((int)uVar23 == 0);
  auVar61._4_4_ = -(uint)((short)(uVar23 >> 0x20) == 0);
  auVar61._8_4_ = -(uint)((short)(auVar56._0_10_ >> 0x40) == 0);
  auVar61._12_4_ = -(uint)(auVar56._12_2_ == 0);
  fVar9 = (float)((uint)uVar19 << 0xd | 0x70000000) * 1.92593e-34;
  fVar32 = (float)((uint)uVar20 << 0xd | 0x70000000) * 1.92593e-34;
  uVar64 = (undefined1)((uint)fVar32 >> 8);
  uVar69 = (undefined1)((uint)fVar32 >> 0x10);
  uVar70 = (undefined1)((uint)fVar32 >> 0x18);
  fVar11 = (float)((uint)uVar21 << 0xd | 0x70000000) * 1.92593e-34;
  uVar71 = (undefined1)((uint)fVar11 >> 8);
  uVar72 = (undefined1)((uint)fVar11 >> 0x10);
  uVar73 = (undefined1)((uint)fVar11 >> 0x18);
  fVar13 = (float)((uint)uVar22 << 0xd | 0x70000000) * 1.92593e-34;
  uVar74 = (undefined1)((uint)fVar13 >> 8);
  uVar75 = (undefined1)((uint)fVar13 >> 0x10);
  uVar76 = (undefined1)((uint)fVar13 >> 0x18);
  auVar85._0_4_ = (float)uVar27 + -0.5;
  auVar85._4_4_ = (float)(uVar27 >> 0x20) + -0.5;
  auVar85._8_4_ = (float)((ushort)(auVar79._0_10_ >> 0x40) | 0x3f000000) + -0.5;
  auVar85._12_4_ = (float)(auVar79._12_2_ | 0x3f000000) + -0.5;
  uVar27 = CONCAT17((short)uVar20 >> 0xf,(uint7)(((byte)((short)uVar19 >> 0xf) & 0x80) << 0x18)) &
           0x80ffffffffffffff;
  auVar8[4] = SUB41(fVar32,0);
  auVar8._0_4_ = fVar9;
  auVar8[5] = uVar64;
  auVar8[6] = uVar69;
  auVar8[7] = uVar70;
  auVar8[8] = SUB41(fVar11,0);
  auVar8[9] = uVar71;
  auVar8[10] = uVar72;
  auVar8[0xb] = uVar73;
  auVar8[0xc] = SUB41(fVar13,0);
  auVar8[0xd] = uVar74;
  auVar8[0xe] = uVar75;
  auVar8[0xf] = uVar76;
  auVar62[4] = SUB41(fVar32,0);
  auVar62._0_4_ = fVar9;
  auVar62[5] = uVar64;
  auVar62[6] = uVar69;
  auVar62[7] = uVar70;
  auVar62[8] = SUB41(fVar11,0);
  auVar62[9] = uVar71;
  auVar62[10] = uVar72;
  auVar62[0xb] = uVar73;
  auVar62[0xc] = SUB41(fVar13,0);
  auVar62[0xd] = uVar74;
  auVar62[0xe] = uVar75;
  auVar62[0xf] = uVar76;
  auVar62 = auVar62 ^ (auVar8 ^ auVar85) & auVar61;
  fVar26 = (float)CONCAT13((byte)(uVar27 >> 0x18) | auVar62[3],auVar62._0_3_);
  auVar42._0_8_ =
       CONCAT17((byte)(uVar27 >> 0x38) | auVar62[7],
                CONCAT16(auVar62[6],CONCAT15(auVar62[5],CONCAT14(auVar62[4],fVar26))));
  auVar42[8] = auVar62[8];
  auVar42[9] = auVar62[9];
  auVar42[10] = auVar62[10];
  auVar42[0xb] = (byte)((short)uVar21 >> 0xf) & 0x80 | auVar62[0xb];
  auVar50[0xc] = auVar62[0xc];
  auVar50._0_12_ = auVar42;
  auVar50[0xd] = auVar62[0xd];
  auVar50[0xe] = auVar62[0xe];
  auVar50[0xf] = (byte)((short)uVar22 >> 0xf) & 0x80 | auVar62[0xf];
  fVar32 = (float)((ulong)auVar42._0_8_ >> 0x20);
  fVar63 = -fVar32;
  fVar65 = -auVar42._8_4_;
  fVar67 = -auVar50._12_4_;
  uVar34 = (int)-fVar26 << 1;
  uVar35 = (int)fVar63 << 1;
  uVar36 = (int)fVar65 << 1;
  uVar37 = (int)fVar67 << 1;
  auVar86._0_4_ = uVar34 & 0xff000000;
  auVar86._4_3_ = 0;
  auVar86[7] = (char)(uVar35 >> 0x18);
  auVar86._8_3_ = 0;
  auVar86[0xb] = (char)(uVar36 >> 0x18);
  auVar86._12_3_ = 0;
  auVar86[0xf] = (char)(uVar37 >> 0x18);
  auVar82 = NEON_umax(auVar86,auVar33,4);
  fVar9 = (float)((auVar82._0_4_ >> 1) + 0x7800000) + ABS(fVar26) * 5.192297e+33 * 7.70372e-34;
  fVar32 = (float)((auVar82._4_4_ >> 1) + 0x7800000) + ABS(fVar32) * 5.192297e+33 * 7.70372e-34;
  fVar11 = (float)((auVar82._8_4_ >> 1) + 0x7800000) +
           ABS(auVar42._8_4_) * 5.192297e+33 * 7.70372e-34;
  fVar13 = (float)((auVar82._12_4_ >> 1) + 0x7800000) +
           ABS(auVar50._12_4_) * 5.192297e+33 * 7.70372e-34;
  uVar23 = CONCAT15((char)(((uint)fVar32 >> 0xd) >> 8),
                    (uint5)(ushort)(((byte)(((uint)fVar9 >> 0xd) >> 8) & 0x7c) << 8)) &
           0x7c00ffffffff;
  auVar45._0_10_ = CONCAT19((byte)(((uint)fVar11 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar23);
  auVar45._10_3_ = 0;
  auVar45[0xd] = (byte)(((uint)fVar13 >> 0xd) >> 8) & 0x7c;
  iVar10 = -(uint)(0xff000000 < uVar35);
  iVar12 = -(uint)(0xff000000 < uVar36);
  iVar14 = -(uint)(0xff000000 < uVar37);
  auVar51._0_4_ = (int)uVar23 + (uint)(SUB42(fVar9,0) & 0xfff);
  auVar51._4_4_ = (uint)(ushort)(uVar23 >> 0x20) + (uint)(SUB42(fVar32,0) & 0xfff);
  auVar51._8_4_ = (uint)(ushort)(auVar45._0_10_ >> 0x40) + (uint)(SUB42(fVar11,0) & 0xfff);
  auVar51._12_4_ = (uint)auVar45._12_2_ + (uint)(SUB42(fVar13,0) & 0xfff);
  uVar23 = CONCAT15((char)((uint)fVar63 >> 0x18),(uint5)((byte)((uint)-fVar26 >> 0x18) & 0x80) << 8)
           & 0x80ffffffffff;
  auVar3._8_4_ = 0x7e00;
  auVar3._0_8_ = 0x7e0000007e00;
  auVar3._12_4_ = 0x7e00;
  auVar17[6] = 0;
  auVar17._0_6_ =
       CONCAT15((char)((uint)iVar10 >> 8),CONCAT14((char)iVar10,-(uint)(0xff000000 < uVar34))) &
       0xffff0000ffff;
  auVar17[7] = (char)((uint)iVar10 >> 0x18);
  auVar17[8] = (char)iVar12;
  auVar17[9] = (char)((uint)iVar12 >> 8);
  auVar17[10] = (char)((uint)iVar12 >> 0x10);
  auVar17[0xb] = (char)((uint)iVar12 >> 0x18);
  auVar17[0xc] = (char)iVar14;
  auVar17[0xd] = (char)((uint)iVar14 >> 8);
  auVar17[0xe] = (char)((uint)iVar14 >> 0x10);
  auVar17[0xf] = 0;
  auVar51 = auVar51 ^ (auVar51 ^ auVar3) & auVar17;
  param_1[2] = CONCAT26(CONCAT11(auVar51[0xd] | (byte)((uint)fVar67 >> 0x18) & 0x80,auVar51[0xc]),
                        CONCAT24((short)(CONCAT12(auVar51[9] | (byte)((uint)fVar65 >> 0x18) & 0x80,
                                                  auVar51._7_2_) >> 8),
                                 CONCAT22(CONCAT11(auVar51[5] | (byte)(uVar23 >> 0x28),auVar51[4]),
                                          CONCAT11(auVar51[1] | (byte)(uVar23 >> 8),auVar51[0]))));
  uVar39 = param_2[3];
  uVar19 = (ushort)uVar39;
  uVar20 = (ushort)(uVar39 >> 0x10);
  uVar21 = (ushort)(uVar39 >> 0x20);
  uVar22 = (ushort)(uVar39 >> 0x30);
  auVar29._0_12_ = ZEXT212(uVar21 & 0x7fff) << 0x40;
  auVar29[0xc] = (char)(uVar39 >> 0x30);
  auVar29[0xd] = (byte)(uVar39 >> 0x38) & 0x7f;
  uVar53 = CONCAT44((uint)uVar20 << 0xd,(uint)uVar19 << 0xd) | 0x7000000070000000;
  uVar27 = (ulong)(CONCAT24((short)(CONCAT15((char)(uVar39 >> 0x18),
                                             CONCAT14((char)(uVar39 >> 0x10),(uint)(uVar19 & 0x7fff)
                                                     )) >> 0x20),(uint)(uVar19 & 0x7fff)) &
                  0x7fffffffffff) | 0x3f0000003f000000;
  auVar52._0_4_ = -(uint)((uVar39 & 0x7c00) == 0);
  auVar52._4_4_ = -(uint)((uVar39 & 0x7c000000) == 0);
  auVar52._8_4_ = -(uint)((uVar39 & 0x7c0000000000) == 0);
  auVar52._12_4_ = -(uint)((uVar39 & 0x7c00000000000000) == 0);
  fVar9 = (float)(uVar53 >> 0x20) * 1.92593e-34;
  fVar32 = (float)((uint)uVar21 << 0xd | 0x70000000) * 1.92593e-34;
  fVar11 = (float)((uint)uVar22 << 0xd | 0x70000000) * 1.92593e-34;
  auVar30._0_4_ = (float)uVar27 + -0.5;
  auVar30._4_4_ = (float)(uVar27 >> 0x20) + -0.5;
  auVar30._8_4_ = (float)(uVar21 & 0x7fff | 0x3f000000) + -0.5;
  auVar30._12_4_ = (float)(auVar29._12_2_ | 0x3f000000) + -0.5;
  auVar5[4] = SUB41(fVar9,0);
  auVar5._0_4_ = (float)uVar53 * 1.92593e-34;
  auVar5[5] = (char)((uint)fVar9 >> 8);
  auVar5[6] = (char)((uint)fVar9 >> 0x10);
  auVar5[7] = (char)((uint)fVar9 >> 0x18);
  auVar5[8] = SUB41(fVar32,0);
  auVar5[9] = (char)((uint)fVar32 >> 8);
  auVar5[10] = (char)((uint)fVar32 >> 0x10);
  auVar5[0xb] = (char)((uint)fVar32 >> 0x18);
  auVar5[0xc] = SUB41(fVar11,0);
  auVar5[0xd] = (char)((uint)fVar11 >> 8);
  auVar5[0xe] = (char)((uint)fVar11 >> 0x10);
  auVar5[0xf] = (char)((uint)fVar11 >> 0x18);
  auVar30 = auVar30 ^ (auVar30 ^ auVar5) & ~auVar52;
  fVar26 = (float)CONCAT13((byte)((short)uVar19 >> 0xf) & 0x80 | auVar30[3],auVar30._0_3_);
  auVar28._0_8_ =
       CONCAT17((byte)((short)uVar20 >> 0xf) & 0x80 | auVar30[7],
                CONCAT16(auVar30[6],CONCAT15(auVar30[5],CONCAT14(auVar30[4],fVar26))));
  auVar28[8] = auVar30[8];
  auVar28[9] = auVar30[9];
  auVar28[10] = auVar30[10];
  auVar28[0xb] = (byte)((short)uVar21 >> 0xf) & 0x80 | auVar30[0xb];
  auVar31[0xc] = auVar30[0xc];
  auVar31._0_12_ = auVar28;
  auVar31[0xd] = auVar30[0xd];
  auVar31[0xe] = auVar30[0xe];
  auVar31[0xf] = (byte)((short)uVar22 >> 0xf) & 0x80 | auVar30[0xf];
  fVar32 = (float)((ulong)auVar28._0_8_ >> 0x20);
  fVar63 = -fVar32;
  fVar65 = -auVar28._8_4_;
  fVar67 = -auVar31._12_4_;
  uVar34 = (int)-fVar26 << 1;
  uVar35 = (int)fVar63 << 1;
  uVar36 = (int)fVar65 << 1;
  uVar37 = (int)fVar67 << 1;
  auVar82._4_3_ = 0;
  auVar82._0_4_ = uVar34 & 0xff000000;
  auVar82[7] = (char)(uVar35 >> 0x18);
  auVar82._8_3_ = 0;
  auVar82[0xb] = (char)(uVar36 >> 0x18);
  auVar82._12_3_ = 0;
  auVar82[0xf] = (char)(uVar37 >> 0x18);
  auVar82 = NEON_umax(auVar82,auVar33,4);
  fVar9 = (float)((auVar82._0_4_ >> 1) + 0x7800000) + ABS(fVar26) * 5.192297e+33 * 7.70372e-34;
  fVar32 = (float)((auVar82._4_4_ >> 1) + 0x7800000) + ABS(fVar32) * 5.192297e+33 * 7.70372e-34;
  fVar11 = (float)((auVar82._8_4_ >> 1) + 0x7800000) +
           ABS(auVar28._8_4_) * 5.192297e+33 * 7.70372e-34;
  fVar13 = (float)((auVar82._12_4_ >> 1) + 0x7800000) +
           ABS(auVar31._12_4_) * 5.192297e+33 * 7.70372e-34;
  uVar23 = CONCAT15((char)(((uint)fVar32 >> 0xd) >> 8),
                    (uint5)((byte)(((uint)fVar9 >> 0xd) >> 8) & 0x7c) << 8) & 0x7c00ffffffff;
  auVar24._0_10_ = CONCAT19((byte)(((uint)fVar11 >> 0xd) >> 8) & 0x7c,(unkuint9)uVar23);
  auVar24._10_3_ = 0;
  auVar24[0xd] = (byte)(((uint)fVar13 >> 0xd) >> 8) & 0x7c;
  auVar25._0_4_ = (int)uVar23 + (uint)(SUB42(fVar9,0) & 0xfff);
  auVar25._4_4_ = (uint)(ushort)(uVar23 >> 0x20) + (uint)(SUB42(fVar32,0) & 0xfff);
  auVar25._8_4_ = (uint)(ushort)(auVar24._0_10_ >> 0x40) + (uint)(SUB42(fVar11,0) & 0xfff);
  auVar25._12_4_ = (uint)auVar24._12_2_ + (uint)(SUB42(fVar13,0) & 0xfff);
  iVar10 = -(uint)(0xff000000 < uVar35);
  iVar12 = -(uint)(0xff000000 < uVar36);
  iVar14 = -(uint)(0xff000000 < uVar37);
  auVar4._8_4_ = 0x7e00;
  auVar4._0_8_ = 0x7e0000007e00;
  auVar4._12_4_ = 0x7e00;
  auVar18[6] = 0;
  auVar18._0_6_ =
       CONCAT15((char)((uint)iVar10 >> 8),CONCAT14((char)iVar10,-(uint)(0xff000000 < uVar34))) &
       0xffff0000ffff;
  auVar18[7] = (char)((uint)iVar10 >> 0x18);
  auVar18[8] = (char)iVar12;
  auVar18[9] = (char)((uint)iVar12 >> 8);
  auVar18[10] = (char)((uint)iVar12 >> 0x10);
  auVar18[0xb] = (char)((uint)iVar12 >> 0x18);
  auVar18[0xc] = (char)iVar14;
  auVar18[0xd] = (char)((uint)iVar14 >> 8);
  auVar18[0xe] = (char)((uint)iVar14 >> 0x10);
  auVar18[0xf] = 0;
  auVar25 = auVar25 ^ (auVar25 ^ auVar4) & auVar18;
  param_1[3] = CONCAT26(CONCAT11(auVar25[0xd] | (byte)((uint)fVar67 >> 0x18) & 0x80,auVar25[0xc]),
                        CONCAT24((short)(CONCAT12(auVar25[9] | (byte)((uint)fVar65 >> 0x18) & 0x80,
                                                  auVar25._7_2_) >> 8),
                                 CONCAT22(CONCAT11(auVar25[5] | (byte)((uint)fVar63 >> 0x18) & 0x80,
                                                   auVar25[4]),
                                          CONCAT11(auVar25[1] | (byte)((uint)-fVar26 >> 0x18) & 0x80
                                                   ,auVar25[0]))));
  return;
}


// ==== 0136ac50  FUN_0136ac50  size=420

void FUN_0136ac50(undefined8 param_1,undefined8 *param_2,long *param_3,long param_4,long param_5)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  float fVar8;
  undefined2 *puVar9;
  ushort *puVar10;
  undefined2 *local_80;
  ushort *puStack_78;
  
  puVar10 = (ushort *)param_2[1];
  puVar9 = (undefined2 *)*param_2;
  lVar3 = param_3[1];
  if (lVar3 == 0) {
    if (*param_3 == 2) {
      if (param_5 < 1) {
        return;
      }
      do {
        local_80 = puVar9;
        puStack_78 = puVar10;
        FUN_0136adf4(&local_80,param_4,1);
        param_5 = param_5 + -1;
        puVar9 = (undefined2 *)((long)puVar9 + param_3[2]);
        puVar10 = (ushort *)((long)puVar10 + param_3[3]);
      } while (param_5 != 0);
      return;
    }
  }
  else if ((lVar3 == 2) && (*param_3 == 2)) {
    if (param_5 < 1) {
      return;
    }
    do {
      local_80 = puVar9;
      puStack_78 = puVar10;
      FUN_0136adf4(&local_80,param_4,0);
      param_5 = param_5 + -1;
      puVar9 = (undefined2 *)((long)puVar9 + param_3[2]);
      puVar10 = (ushort *)((long)puVar10 + param_3[3]);
    } while (param_5 != 0);
    return;
  }
  if ((0 < param_5) && (0 < param_4)) {
    lVar4 = 0;
    local_80 = puVar9;
    puStack_78 = puVar10;
    while( true ) {
      lVar5 = *param_3;
      lVar2 = param_4;
      puVar6 = puVar9;
      puVar7 = puVar10;
      do {
        fVar8 = expf(-(float)((uint)*puVar7 << 0x10));
        fVar8 = 1.0 / (fVar8 + 1.0);
        if (NAN(fVar8)) {
          uVar1 = 0x7fc0;
        }
        else {
          uVar1 = (undefined2)((int)fVar8 + ((uint)fVar8 >> 0x10 & 1) + 0x7fff >> 0x10);
        }
        *puVar6 = uVar1;
        lVar2 = lVar2 + -1;
        puVar7 = (ushort *)((long)puVar7 + lVar3);
        puVar6 = (undefined2 *)((long)puVar6 + lVar5);
      } while (lVar2 != 0);
      lVar4 = lVar4 + 1;
      if (lVar4 == param_5) break;
      lVar3 = param_3[1];
      puVar10 = (ushort *)((long)puVar10 + param_3[3]);
      puVar9 = (undefined2 *)((long)puVar9 + param_3[2]);
    }
  }
  return;
}


