// module-slam part 174 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f74798  FUN_00f74798  [none]
//   00f75878  FUN_00f75878  [none]
//   00f75a50  FUN_00f75a50  [none]
//   00f75bc8  FUN_00f75bc8  [none]
//   00f75d8c  FUN_00f75d8c  [none]
//   00f76060  FUN_00f76060  [none]
//   00f76214  FUN_00f76214  [none]
//   00f7633c  FUN_00f7633c  [none]
//   00f7663c  FUN_00f7663c  [none]
//   00f76900  FUN_00f76900  [none]
//   00f779e4  FUN_00f779e4  [none]
//   00f77c34  FUN_00f77c34  [none]
//   00f77e28  FUN_00f77e28  [none]
//   00f78050  FUN_00f78050  [none]
//   00f782b8  FUN_00f782b8  [none]
//   00f786e0  FUN_00f786e0  [none]
//   00f79160  FUN_00f79160  [none]
//   00f792c0  FUN_00f792c0  [none]
//   00f79ba8  FUN_00f79ba8  [none]
//   00f7a734  FUN_00f7a734  [none]
//   00f7ab68  FUN_00f7ab68  [none]
//   00f7b058  FUN_00f7b058  [none]
//   00f7b4a8  FUN_00f7b4a8  [none]
//   00f7b74c  FUN_00f7b74c  [none]
//   00f7bff0  FUN_00f7bff0  [none]

// ==== 00f74798  FUN_00f74798  size=4320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f74798(float param_1,float param_2,float param_3,char *param_4,long param_5,
                 undefined8 *param_6,long param_7,float *param_8)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  float *pfVar13;
  float *pfVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  undefined4 uVar22;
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
  float *local_130;
  float local_124;
  float *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  float local_e0;
  undefined1 auStack_d8 [40];
  undefined1 auStack_b0 [8];
  float local_a8 [2];
  float *local_a0;
  float local_94;
  long local_90;
  undefined1 *local_88;
  
  if (((param_7 != 0) && (lVar7 = *(long *)(param_7 + 0x388), 0 < lVar7)) &&
     (lVar12 = *(long *)(param_7 + 0x390), 0 < lVar12)) {
    lVar4 = 0;
    lVar6 = lVar7 * 4;
    lVar10 = param_7;
    do {
      if (0 < lVar7) {
        lVar12 = 0;
        do {
          uVar22 = 0x3f800000;
          if (lVar4 != lVar12) {
            uVar22 = 0;
          }
          *(undefined4 *)(lVar10 + lVar12 * 4) = uVar22;
          lVar7 = *(long *)(param_7 + 0x388);
          lVar12 = lVar12 + 1;
        } while (lVar12 < lVar7);
        lVar12 = *(long *)(param_7 + 0x390);
      }
      lVar4 = lVar4 + 1;
      lVar10 = lVar10 + lVar6;
    } while (lVar4 < lVar12);
  }
  cVar2 = *param_4;
  if (cVar2 == '\x02') {
    local_130 = (float *)(param_4 + 0x48);
    local_124 = param_1;
    FUN_00f6b2b0(&local_130,auStack_d8);
    local_108 = param_6[0x71];
    if ((0 < local_108) && (lVar7 = param_6[0x72], 0 < lVar7)) {
      lVar12 = 0;
      lVar4 = local_108 * 4;
      puVar11 = param_6;
      do {
        if (0 < local_108) {
          lVar7 = 0;
          do {
            uVar22 = 0x3f800000;
            if (lVar12 != lVar7) {
              uVar22 = 0;
            }
            *(undefined4 *)((long)puVar11 + lVar7 * 4) = uVar22;
            local_108 = param_6[0x71];
            lVar7 = lVar7 + 1;
          } while (lVar7 < local_108);
          lVar7 = param_6[0x72];
        }
        lVar12 = lVar12 + 1;
        puVar11 = (undefined8 *)((long)puVar11 + lVar4);
      } while (lVar12 < lVar7);
    }
    fVar18 = *(float *)(param_5 + 0x10);
    fVar20 = *(float *)(param_5 + 0x14);
    fVar24 = *(float *)(param_5 + 0x18);
    fVar23 = *(float *)(param_5 + 0x1c);
    local_130 = (float *)((long)param_6 + local_108 * 0xc);
    fVar28 = fVar20 + fVar20;
    fVar30 = fVar24 + fVar24;
    fVar33 = (fVar18 + fVar18) * fVar23;
    fVar27 = fVar18 * (fVar18 + fVar18);
    local_a0 = (float *)&local_100;
    uStack_110 = _UNK_0040fbe8;
    local_118 = _DAT_0040fbe0;
    local_f8 = (float *)CONCAT44(fVar18 * fVar28 - fVar30 * fVar23,fVar18 * fVar30 - fVar28 * fVar23
                                );
    local_e0 = 1.0 - (fVar27 + fVar20 * fVar28);
    local_e8 = (float **)CONCAT44(fVar20 * fVar30 - fVar33,fVar18 * fVar30 + fVar28 * fVar23);
    local_100 = (float **)
                CONCAT44(fVar18 * fVar28 + fVar30 * fVar23,1.0 - (fVar20 * fVar28 + fVar24 * fVar30)
                        );
    local_f0 = (undefined1 *)CONCAT44(fVar20 * fVar30 + fVar33,1.0 - (fVar27 + fVar24 * fVar30));
    local_120 = (float *)param_6;
    local_94 = param_1;
    local_88 = auStack_d8;
    FUN_00f75878(&local_130,&local_a0,local_a8);
    uVar19 = DAT_00417ef8;
    lVar7 = param_6[0x71];
    pfVar13 = (float *)((long)param_6 + lVar7 * 0x18 + 0x24);
    *pfVar13 = param_1;
    fVar24 = (float)uVar19 * param_1;
    pfVar5 = pfVar13 + lVar7;
    param_6[lVar7 * 3 + 5] = CONCAT44(fVar24,fVar24);
    *pfVar5 = fVar24;
    pfVar5[1] = param_1;
    pfVar5[2] = fVar24;
    pfVar13[lVar7 * 2] = fVar24;
    *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar24;
    (pfVar13 + lVar7 * 2)[2] = param_1;
    lVar7 = param_6[0x71];
    fVar18 = fVar24 * param_1;
    fVar20 = (float)((ulong)uVar19 >> 0x20) * param_1 * param_1;
    uVar19 = CONCAT44(fVar20,fVar18);
    uVar21 = NEON_rev64(uVar19,4);
    puVar11 = param_6 + lVar7 * 3 + 6;
    uVar8 = lVar7 << 3 | 4;
    pfVar5 = (float *)((long)param_6 + lVar7 * 0x24 + 0x30);
    *puVar11 = uVar21;
    *(float *)(puVar11 + 1) = fVar18;
    *(undefined8 *)((long)puVar11 + lVar7 * 4) = uVar19;
    *(float *)((long)puVar11 + lVar7 * 4 + 8) = fVar18;
    *(float *)(puVar11 + lVar7) = fVar18;
    *(undefined8 *)((long)puVar11 + uVar8) = uVar19;
    *pfVar5 = param_1;
    *(ulong *)(pfVar5 + 1) = CONCAT44(fVar24,fVar24);
    pfVar5[lVar7] = fVar24;
    (pfVar5 + lVar7)[1] = param_1;
    pfVar5[lVar7 + 2] = fVar24;
    pfVar5[lVar7 * 2] = fVar24;
    *(float *)((long)pfVar5 + uVar8) = fVar24;
    (pfVar5 + lVar7 * 2)[2] = param_1;
    if (param_8 == (float *)0x0) {
      return;
    }
    fVar23 = *(float *)(param_5 + 0x10);
    fVar28 = *(float *)(param_5 + 0x14);
    fVar33 = *(float *)(param_5 + 0x18);
    fVar25 = *(float *)(param_5 + 0x1c);
    fVar36 = fVar18 * param_1;
    fVar31 = fVar28 + fVar28;
    fVar34 = fVar33 + fVar33;
    lVar7 = *(long *)(param_8 + 0xe2);
    fVar38 = (fVar23 + fVar23) * fVar25;
    fVar29 = fVar23 * (fVar23 + fVar23);
    fVar37 = param_1 * 0.33333334 * param_1 * param_1;
    pfVar5 = param_8 + lVar7;
    param_8[1] = fVar36;
    param_8[2] = fVar36;
    *param_8 = fVar37;
    *pfVar5 = fVar36;
    pfVar5[1] = fVar37;
    pfVar5[2] = fVar36;
    param_8[lVar7 * 2] = fVar36;
    *(float *)((long)param_8 + (lVar7 << 3 | 4U)) = fVar36;
    (param_8 + lVar7 * 2)[2] = fVar37;
    lVar7 = *(long *)(param_8 + 0xe2);
    pfVar13 = param_8 + lVar7 * 3;
    pfVar5 = pfVar13 + lVar7;
    fVar26 = (fVar23 * fVar31 + fVar34 * fVar25) * 0.5 * param_1 * param_1;
    fVar27 = (fVar23 * fVar34 - fVar31 * fVar25) * 0.5 * param_1 * param_1;
    fVar35 = (fVar23 * fVar31 - fVar34 * fVar25) * 0.5 * param_1 * param_1;
    fVar30 = (fVar28 * fVar34 + fVar38) * 0.5 * param_1 * param_1;
    fVar32 = (1.0 - (fVar28 * fVar31 + fVar33 * fVar34)) * 0.5 * param_1 * param_1;
    fVar33 = (1.0 - (fVar29 + fVar33 * fVar34)) * 0.5 * param_1 * param_1;
    fVar25 = (fVar23 * fVar34 + fVar31 * fVar25) * 0.5 * param_1 * param_1;
    fVar34 = (fVar28 * fVar34 - fVar38) * 0.5 * param_1 * param_1;
    fVar23 = (1.0 - (fVar29 + fVar28 * fVar31)) * 0.5 * param_1 * param_1;
    *pfVar13 = fVar32;
    pfVar13[1] = fVar26;
    pfVar13[2] = fVar27;
    *pfVar5 = fVar35;
    pfVar5[1] = fVar33;
    pfVar5[2] = fVar30;
    pfVar13[lVar7 * 2] = fVar25;
    *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar34;
    (pfVar13 + lVar7 * 2)[2] = fVar23;
    lVar7 = *(long *)(param_8 + 0xe2);
    pfVar13 = param_8 + 3;
    *pfVar13 = fVar32;
    pfVar5 = pfVar13 + lVar7;
    param_8[4] = fVar35;
    param_8[5] = fVar25;
    *pfVar5 = fVar26;
    pfVar5[1] = fVar33;
    pfVar5[2] = fVar34;
    pfVar13[lVar7 * 2] = fVar27;
    *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar30;
    (pfVar13 + lVar7 * 2)[2] = fVar23;
    lVar7 = *(long *)(param_8 + 0xe2);
    pfVar13 = pfVar13 + lVar7 * 3;
    pfVar5 = pfVar13 + lVar7;
    *pfVar13 = param_1;
    pfVar13[1] = fVar24;
    pfVar13[2] = fVar24;
    *pfVar5 = fVar24;
    pfVar5[1] = param_1;
    pfVar5[2] = fVar24;
    pfVar13[lVar7 * 2] = fVar24;
    *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar24;
    (pfVar13 + lVar7 * 2)[2] = param_1;
    local_108 = *(long *)(param_8 + 0xe2);
    local_118 = 0;
    uStack_110 = 0;
    local_130 = param_8;
    local_120 = param_8;
    local_100 = &local_a0;
    local_f8 = local_a8;
    local_f0 = auStack_b0;
    local_e8 = &local_130;
    local_a8[0] = param_2;
    local_a0 = param_8;
    local_90 = local_108;
    FUN_00f6b86c(&local_100);
    lVar7 = *(long *)(param_8 + 0xe2);
    pfVar13 = param_8 + lVar7 * 6 + 6;
    uVar8 = lVar7 << 3 | 4;
    *pfVar13 = param_1;
    pfVar13[1] = fVar24;
    pfVar13[2] = fVar24;
    pfVar13[lVar7] = fVar24;
    pfVar13[lVar7 + 1] = param_1;
    pfVar13[lVar7 + 2] = fVar24;
    pfVar13[lVar7 * 2] = fVar24;
    *(float *)((long)pfVar13 + uVar8) = fVar24;
    pfVar5 = param_8 + lVar7 * 9 + 6;
    pfVar13[lVar7 * 2 + 2] = param_1;
    *pfVar5 = fVar20;
    pfVar5[1] = fVar18;
    pfVar5[2] = fVar18;
    pfVar5[lVar7] = fVar18;
    pfVar5[lVar7 + 1] = fVar20;
    pfVar5[lVar7 + 2] = fVar18;
    pfVar5[lVar7 * 2] = fVar18;
    *(float *)((long)pfVar5 + uVar8) = fVar18;
    pfVar5[lVar7 * 2 + 2] = fVar20;
    lVar7 = *(long *)(param_8 + 0xe2);
    pfVar13 = param_8 + lVar7 * 0xc + 6;
    fVar20 = param_1 * 0.16666667 * param_1 * param_1;
    pfVar5 = pfVar13 + lVar7;
    *pfVar13 = fVar20;
    pfVar13[1] = fVar36;
    pfVar13[2] = fVar36;
    *pfVar5 = fVar36;
    pfVar5[1] = fVar20;
    pfVar5[2] = fVar36;
    pfVar13[lVar7 * 2] = fVar36;
    *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar36;
    (pfVar13 + lVar7 * 2)[2] = fVar20;
    lVar7 = *(long *)(param_8 + 0xe2);
    pfVar5 = param_8 + lVar7 * 6 + 9;
    *(undefined8 *)pfVar5 = uVar21;
    pfVar5[2] = fVar18;
    *(undefined8 *)(pfVar5 + lVar7) = uVar19;
    (pfVar5 + lVar7)[2] = fVar18;
    pfVar5[lVar7 * 2] = fVar18;
    *(undefined8 *)((long)pfVar5 + (lVar7 << 3 | 4U)) = uVar19;
    lVar7 = *(long *)(param_8 + 0xe2);
    pfVar13 = param_8 + lVar7 * 9 + 9;
    pfVar5 = pfVar13 + lVar7;
    *pfVar13 = fVar37;
    pfVar13[1] = fVar36;
    pfVar13[2] = fVar36;
    *pfVar5 = fVar36;
    pfVar5[1] = fVar37;
    pfVar5[2] = fVar36;
    pfVar13[lVar7 * 2] = fVar36;
    *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar36;
    (pfVar13 + lVar7 * 2)[2] = fVar37;
    lVar7 = *(long *)(param_8 + 0xe2);
    fVar18 = fVar36 * param_1;
    pfVar13 = param_8 + lVar7 * 0xc + 9;
    fVar24 = param_1 * 0.125 * param_1 * param_1 * param_1;
    pfVar5 = pfVar13 + lVar7;
    *pfVar13 = fVar24;
    pfVar13[1] = fVar18;
    pfVar13[2] = fVar18;
    *pfVar5 = fVar18;
    pfVar5[1] = fVar24;
    pfVar5[2] = fVar18;
    pfVar13[lVar7 * 2] = fVar18;
    *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar18;
    (pfVar13 + lVar7 * 2)[2] = fVar24;
    uStack_110 = _UNK_00416a88;
    local_118 = _DAT_00416a80;
    local_108 = *(long *)(param_8 + 0xe2);
    uVar8 = local_108 << 3 | 4;
    pfVar5 = param_8 + local_108 * 6 + 0xc;
    pfVar13 = param_8 + local_108 * 9 + 0xc;
    pfVar14 = param_8 + local_108 * 0xc + 0xc;
    fVar23 = param_1 * 0.05 * param_1 * param_1 * param_1 * param_1;
    param_1 = fVar18 * param_1;
    *pfVar5 = fVar20;
    pfVar5[1] = fVar36;
    pfVar5[2] = fVar36;
    pfVar5[local_108] = fVar36;
    pfVar5[local_108 + 1] = fVar20;
    pfVar5[local_108 + 2] = fVar36;
    pfVar5[local_108 * 2] = fVar36;
    *(float *)((long)pfVar5 + uVar8) = fVar36;
    local_130 = param_8 + local_108 * 6;
    pfVar5[local_108 * 2 + 2] = fVar20;
    *pfVar13 = fVar24;
    pfVar13[1] = fVar18;
    pfVar13[2] = fVar18;
    pfVar13[local_108] = fVar18;
    pfVar13[local_108 + 1] = fVar24;
    pfVar13[local_108 + 2] = fVar18;
    pfVar13[local_108 * 2] = fVar18;
    *(float *)((long)pfVar13 + uVar8) = fVar18;
    pfVar13[local_108 * 2 + 2] = fVar24;
    *pfVar14 = fVar23;
    pfVar14[1] = param_1;
    pfVar14[2] = param_1;
    pfVar14[local_108] = param_1;
    pfVar14[local_108 + 1] = fVar23;
    pfVar14[local_108 + 2] = param_1;
    pfVar14[local_108 * 2] = param_1;
    *(float *)((long)pfVar14 + uVar8) = param_1;
    pfVar14[local_108 * 2 + 2] = fVar23;
    local_a8[0] = 0.0;
    local_120 = param_8;
    local_100 = &local_a0;
    local_f8 = local_a8;
    local_f0 = auStack_b0;
    local_e8 = &local_130;
    local_a0 = local_130;
    local_90 = local_108;
    FUN_00f6bab0(&local_100);
    lVar7 = *(long *)(param_8 + 0xe2);
    param_8[0xe] = 0.0;
    param_8[8] = 0.0;
    param_8[9] = 0.0;
    param_8[6] = 0.0;
    param_8[7] = 0.0;
    pfVar5 = param_8 + lVar7 + 6;
    param_8[0xc] = 0.0;
    param_8[0xd] = 0.0;
    param_8[10] = 0.0;
    param_8[0xb] = 0.0;
    pfVar5[2] = 0.0;
    pfVar5[3] = 0.0;
    pfVar5[0] = 0.0;
    pfVar5[1] = 0.0;
    pfVar5[6] = 0.0;
    pfVar5[7] = 0.0;
    pfVar5[4] = 0.0;
    pfVar5[5] = 0.0;
    pfVar5[8] = 0.0;
    pfVar5 = param_8 + lVar7 * 2 + 6;
    pfVar5[2] = 0.0;
    pfVar5[3] = 0.0;
    pfVar5[0] = 0.0;
    pfVar5[1] = 0.0;
    pfVar5[6] = 0.0;
    pfVar5[7] = 0.0;
    pfVar5[4] = 0.0;
    pfVar5[5] = 0.0;
    pfVar5[8] = 0.0;
    pfVar14 = param_8 + lVar7 * 3 + 6;
    pfVar13 = param_8 + lVar7 * 5 + 6;
    pfVar5 = param_8 + lVar7 * 4 + 6;
    pfVar14[2] = 0.0;
    pfVar14[3] = 0.0;
    pfVar14[0] = 0.0;
    pfVar14[1] = 0.0;
    pfVar14[6] = 0.0;
    pfVar14[7] = 0.0;
    pfVar14[4] = 0.0;
    pfVar14[5] = 0.0;
    pfVar14[8] = 0.0;
    pfVar5[2] = 0.0;
    pfVar5[3] = 0.0;
    pfVar5[0] = 0.0;
    pfVar5[1] = 0.0;
    pfVar5[6] = 0.0;
    pfVar5[7] = 0.0;
    pfVar5[4] = 0.0;
    pfVar5[5] = 0.0;
    pfVar5[8] = 0.0;
    pfVar13[2] = 0.0;
    pfVar13[3] = 0.0;
    pfVar13[0] = 0.0;
    pfVar13[1] = 0.0;
    pfVar13[6] = 0.0;
    pfVar13[7] = 0.0;
    pfVar13[4] = 0.0;
    pfVar13[5] = 0.0;
    pfVar13[8] = 0.0;
    local_108 = *(long *)(param_8 + 0xe2);
    uStack_110 = 6;
    local_118 = 6;
    local_130 = param_8 + local_108 * 6 + 6;
    local_120 = param_8;
    local_100 = &local_a0;
    local_f8 = local_a8;
    local_f0 = auStack_b0;
    local_e8 = &local_130;
    local_a8[0] = param_3;
    local_a0 = local_130;
    local_90 = local_108;
    FUN_00f6bd54(&local_100);
    return;
  }
  if (cVar2 != '\x01') {
    if (cVar2 != '\0') {
      return;
    }
    uVar8 = (ulong)-((uint)param_6 >> 2) & 2;
    uVar17 = param_6[0x72] * param_6[0x71];
    if ((long)uVar17 <= (long)uVar8) {
      uVar8 = uVar17;
    }
    uVar16 = uVar17 - uVar8;
    uVar1 = uVar16 + 3;
    if (-1 < (long)uVar16) {
      uVar1 = uVar16;
    }
    if (0 < (long)uVar8) {
      memset(param_6,0,uVar8 << 2);
    }
    lVar7 = (uVar1 & 0xfffffffffffffffc) + uVar8;
    if (3 < (long)uVar16) {
      lVar12 = lVar7;
      if (lVar7 <= (long)(uVar8 + 4)) {
        lVar12 = uVar8 + 4;
      }
      memset((undefined4 *)((long)param_6 + uVar8 * 4),0,
             (lVar12 + ~uVar8) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar7 < (long)uVar17) {
      memset((void *)((long)param_6 + ((long)uVar1 >> 2) * 0x10 + uVar8 * 4),0,
             ((long)uVar16 % 4) * 4);
    }
    *(float *)((long)param_6 + 4) = param_1;
    *(undefined4 *)param_6 = 0x3f800000;
    *(undefined4 *)((long)param_6 + param_6[0x71] * 4 + 4) = 0x3f800000;
    fVar18 = param_1 * 0.5 * param_1;
    *(float *)(param_6 + 1) = fVar18;
    *(float *)((long)param_6 + param_6[0x71] * 4 + 8) = param_1;
    *(undefined4 *)(param_6 + param_6[0x71] + 1) = 0x3f800000;
    if (param_8 == (float *)0x0) {
      return;
    }
    *param_8 = param_1;
    param_8[*(long *)(param_8 + 0xe2)] = fVar18;
    fVar20 = param_1 * 0.16666667 * param_1 * param_1;
    param_8[*(long *)(param_8 + 0xe2) * 2] = fVar20;
    param_8[1] = fVar18;
    param_8[*(long *)(param_8 + 0xe2) + 1] = param_1 * 0.33333334 * param_1 * param_1;
    fVar18 = param_1 * 0.125 * param_1 * param_1 * param_1;
    *(float *)((long)param_8 + (*(long *)(param_8 + 0xe2) << 3 | 4U)) = fVar18;
    param_8[2] = fVar20;
    param_8[*(long *)(param_8 + 0xe2) + 2] = fVar18;
    param_8[*(long *)(param_8 + 0xe2) * 2 + 2] =
         param_1 * 0.05 * param_1 * param_1 * param_1 * param_1;
    uVar8 = (ulong)-((uint)param_8 >> 2) & 2;
    uVar17 = *(long *)(param_8 + 0xe4) * *(long *)(param_8 + 0xe2);
    if ((long)uVar17 <= (long)uVar8) {
      uVar8 = uVar17;
    }
    uVar16 = uVar17 - uVar8;
    uVar1 = uVar16 + 3;
    if (-1 < (long)uVar16) {
      uVar1 = uVar16;
    }
    if (0 < (long)uVar8) {
      if (uVar8 < 8) {
        uVar15 = 0;
      }
      else {
        uVar15 = uVar8 & 0xfffffffffffffff8;
        pfVar5 = param_8 + 4;
        uVar9 = uVar15;
        do {
          uVar9 = uVar9 - 8;
          *(ulong *)(pfVar5 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -2) >> 0x20) * param_3,
                        (float)*(undefined8 *)(pfVar5 + -2) * param_3);
          *(ulong *)(pfVar5 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -4) >> 0x20) * param_3,
                        (float)*(undefined8 *)(pfVar5 + -4) * param_3);
          *(ulong *)(pfVar5 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20) * param_3,
                        (float)*(undefined8 *)(pfVar5 + 2) * param_3);
          *(ulong *)pfVar5 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar5 >> 0x20) * param_3,
                        (float)*(undefined8 *)pfVar5 * param_3);
          pfVar5 = pfVar5 + 8;
        } while (uVar9 != 0);
        if (uVar8 == uVar15) goto LAB_00f756a8;
      }
      lVar7 = uVar15 - uVar8;
      pfVar5 = param_8 + uVar15;
      do {
        bVar3 = lVar7 != -1;
        lVar7 = lVar7 + 1;
        *pfVar5 = *pfVar5 * param_3;
        pfVar5 = pfVar5 + 1;
      } while (bVar3);
    }
LAB_00f756a8:
    lVar7 = (uVar1 & 0xfffffffffffffffc) + uVar8;
    if (3 < (long)uVar16) {
      pfVar5 = param_8 + uVar8;
      uVar9 = uVar8;
      do {
        uVar9 = uVar9 + 4;
        *(ulong *)(pfVar5 + 2) =
             CONCAT44(param_3 * (float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20),
                      param_3 * (float)*(undefined8 *)(pfVar5 + 2));
        *(ulong *)pfVar5 =
             CONCAT44(param_3 * (float)((ulong)*(undefined8 *)pfVar5 >> 0x20),
                      param_3 * (float)*(undefined8 *)pfVar5);
        pfVar5 = pfVar5 + 4;
      } while ((long)uVar9 < lVar7);
    }
    if ((long)uVar17 <= lVar7) {
      return;
    }
    uVar16 = (long)uVar16 % 4;
    if (7 < uVar16) {
      uVar9 = uVar16 & 0xfffffffffffffff8;
      lVar7 = lVar7 + uVar9;
      pfVar5 = param_8 + uVar8 + ((long)uVar1 >> 2) * 4 + 4;
      uVar8 = uVar9;
      do {
        uVar8 = uVar8 - 8;
        *(ulong *)(pfVar5 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar5 + -2) * param_3);
        *(ulong *)(pfVar5 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -4) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar5 + -4) * param_3);
        *(ulong *)(pfVar5 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar5 + 2) * param_3);
        *(ulong *)pfVar5 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar5 >> 0x20) * param_3,
                      (float)*(undefined8 *)pfVar5 * param_3);
        pfVar5 = pfVar5 + 8;
      } while (uVar8 != 0);
      if (uVar16 == uVar9) {
        return;
      }
    }
    lVar12 = uVar17 - lVar7;
    pfVar5 = param_8 + lVar7;
    do {
      lVar12 = lVar12 + -1;
      *pfVar5 = *pfVar5 * param_3;
      pfVar5 = pfVar5 + 1;
    } while (lVar12 != 0);
    return;
  }
  uVar8 = (ulong)-((uint)param_6 >> 2) & 2;
  uVar17 = param_6[0x72] * param_6[0x71];
  if ((long)uVar17 <= (long)uVar8) {
    uVar8 = uVar17;
  }
  uVar16 = uVar17 - uVar8;
  uVar1 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar1 = uVar16;
  }
  if (0 < (long)uVar8) {
    memset(param_6,0,uVar8 << 2);
  }
  lVar7 = (uVar1 & 0xfffffffffffffffc) + uVar8;
  if (3 < (long)uVar16) {
    lVar12 = lVar7;
    if (lVar7 <= (long)(uVar8 + 4)) {
      lVar12 = uVar8 + 4;
    }
    memset((undefined4 *)((long)param_6 + uVar8 * 4),0,
           (lVar12 + ~uVar8) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar7 < (long)uVar17) {
    memset((void *)((long)param_6 + ((long)uVar1 >> 2) * 0x10 + uVar8 * 4),0,((long)uVar16 % 4) * 4)
    ;
  }
  uVar21 = DAT_00418ae8;
  uVar19 = DAT_00418018;
  lVar7 = param_6[0x71];
  puVar11 = (undefined8 *)((long)param_6 + lVar7 * 4);
  *(undefined4 *)(param_6 + 1) = 0;
  *param_6 = uVar19;
  *puVar11 = uVar21;
  *(undefined4 *)(puVar11 + 1) = 0;
  param_6[lVar7] = 0;
  *(undefined4 *)(param_6 + lVar7 + 1) = 0x3f800000;
  lVar7 = param_6[0x71];
  pfVar13 = (float *)((long)param_6 + 0xc);
  *pfVar13 = param_1;
  fVar20 = param_1 * 0.0;
  pfVar5 = pfVar13 + lVar7;
  *(float *)(param_6 + 2) = fVar20;
  *(float *)((long)param_6 + 0x14) = fVar20;
  *pfVar5 = fVar20;
  pfVar5[1] = param_1;
  pfVar5[2] = fVar20;
  pfVar13[lVar7 * 2] = fVar20;
  *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar20;
  (pfVar13 + lVar7 * 2)[2] = param_1;
  lVar7 = param_6[0x71];
  pfVar13 = pfVar13 + lVar7 * 3;
  pfVar5 = pfVar13 + lVar7 * 2;
  *(undefined8 *)pfVar13 = uVar19;
  pfVar13[2] = 0.0;
  *(undefined8 *)(pfVar13 + lVar7) = uVar21;
  (pfVar13 + lVar7)[2] = 0.0;
  pfVar5[0] = 0.0;
  pfVar5[1] = 0.0;
  pfVar5[2] = 1.0;
  lVar7 = param_6[0x71];
  fVar18 = param_1 * 0.5 * param_1;
  pfVar13 = (float *)(param_6 + 3);
  *pfVar13 = fVar18;
  fVar24 = fVar18 * 0.0;
  pfVar5 = pfVar13 + lVar7;
  *(float *)((long)param_6 + 0x1c) = fVar24;
  *(float *)(param_6 + 4) = fVar24;
  *pfVar5 = fVar24;
  pfVar5[1] = fVar18;
  pfVar5[2] = fVar24;
  pfVar13[lVar7 * 2] = fVar24;
  *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar24;
  (pfVar13 + lVar7 * 2)[2] = fVar18;
  lVar7 = param_6[0x71];
  pfVar14 = pfVar13 + lVar7 * 3;
  pfVar5 = pfVar14 + lVar7;
  *pfVar14 = param_1;
  pfVar14[1] = fVar20;
  pfVar14[2] = fVar20;
  *pfVar5 = fVar20;
  pfVar5[1] = param_1;
  pfVar5[2] = fVar20;
  pfVar14[lVar7 * 2] = fVar20;
  *(float *)((long)pfVar14 + (lVar7 << 3 | 4U)) = fVar20;
  (pfVar14 + lVar7 * 2)[2] = param_1;
  lVar7 = param_6[0x71];
  pfVar13 = pfVar13 + lVar7 * 6;
  pfVar5 = pfVar13 + lVar7 * 2;
  *(undefined8 *)pfVar13 = uVar19;
  pfVar13[2] = 0.0;
  *(undefined8 *)(pfVar13 + lVar7) = uVar21;
  (pfVar13 + lVar7)[2] = 0.0;
  pfVar5[0] = 0.0;
  pfVar5[1] = 0.0;
  pfVar5[2] = 1.0;
  if (param_8 == (float *)0x0) {
    return;
  }
  lVar7 = *(long *)(param_8 + 0xe2);
  pfVar5 = param_8 + lVar7;
  *param_8 = param_1;
  param_8[1] = fVar20;
  param_8[2] = fVar20;
  *pfVar5 = fVar20;
  pfVar5[1] = param_1;
  pfVar5[2] = fVar20;
  param_8[lVar7 * 2] = fVar20;
  *(float *)((long)param_8 + (lVar7 << 3 | 4U)) = fVar20;
  (param_8 + lVar7 * 2)[2] = param_1;
  lVar7 = *(long *)(param_8 + 0xe2);
  pfVar13 = param_8 + lVar7 * 3;
  fVar20 = fVar20 * param_1;
  pfVar5 = pfVar13 + lVar7;
  *pfVar13 = fVar18;
  *(ulong *)(pfVar13 + 1) = CONCAT44(fVar20,fVar20);
  *pfVar5 = fVar20;
  pfVar5[1] = fVar18;
  pfVar5[2] = fVar20;
  pfVar13[lVar7 * 2] = fVar20;
  *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar20;
  (pfVar13 + lVar7 * 2)[2] = fVar18;
  lVar7 = *(long *)(param_8 + 0xe2);
  pfVar13 = param_8 + lVar7 * 6;
  fVar23 = fVar20 * param_1;
  pfVar5 = pfVar13 + lVar7;
  fVar24 = param_1 * 0.16666667 * param_1 * param_1;
  *pfVar13 = fVar24;
  *(ulong *)(pfVar13 + 1) = CONCAT44(fVar23,fVar23);
  *pfVar5 = fVar23;
  pfVar5[1] = fVar24;
  pfVar5[2] = fVar23;
  pfVar13[lVar7 * 2] = fVar23;
  *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar23;
  (pfVar13 + lVar7 * 2)[2] = fVar24;
  lVar7 = *(long *)(param_8 + 0xe2);
  pfVar13 = param_8 + 3;
  *pfVar13 = fVar18;
  pfVar5 = pfVar13 + lVar7;
  *(ulong *)(param_8 + 4) = CONCAT44(fVar20,fVar20);
  *pfVar5 = fVar20;
  pfVar5[1] = fVar18;
  pfVar5[2] = fVar20;
  pfVar13[lVar7 * 2] = fVar20;
  *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar20;
  (pfVar13 + lVar7 * 2)[2] = fVar18;
  lVar7 = *(long *)(param_8 + 0xe2);
  pfVar14 = pfVar13 + lVar7 * 3;
  pfVar5 = pfVar14 + lVar7;
  fVar18 = param_1 * 0.33333334 * param_1 * param_1;
  *pfVar14 = fVar18;
  *(ulong *)(pfVar14 + 1) = CONCAT44(fVar23,fVar23);
  *pfVar5 = fVar23;
  pfVar5[1] = fVar18;
  pfVar5[2] = fVar23;
  pfVar14[lVar7 * 2] = fVar23;
  *(float *)((long)pfVar14 + (lVar7 << 3 | 4U)) = fVar23;
  (pfVar14 + lVar7 * 2)[2] = fVar18;
  lVar7 = *(long *)(param_8 + 0xe2);
  fVar18 = param_1 * 0.125 * param_1 * param_1 * param_1;
  fVar20 = fVar23 * param_1;
  pfVar13 = pfVar13 + lVar7 * 6;
  pfVar5 = pfVar13 + lVar7;
  *pfVar13 = fVar18;
  *(ulong *)(pfVar13 + 1) = CONCAT44(fVar20,fVar20);
  *pfVar5 = fVar20;
  pfVar5[1] = fVar18;
  pfVar5[2] = fVar20;
  pfVar13[lVar7 * 2] = fVar20;
  *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar20;
  (pfVar13 + lVar7 * 2)[2] = fVar18;
  lVar7 = *(long *)(param_8 + 0xe2);
  pfVar14 = param_8 + 6;
  *pfVar14 = fVar24;
  pfVar5 = pfVar14 + lVar7;
  *(ulong *)(param_8 + 7) = CONCAT44(fVar23,fVar23);
  *pfVar5 = fVar23;
  pfVar5[1] = fVar24;
  pfVar5[2] = fVar23;
  pfVar14[lVar7 * 2] = fVar23;
  *(float *)((long)pfVar14 + (lVar7 << 3 | 4U)) = fVar23;
  (pfVar14 + lVar7 * 2)[2] = fVar24;
  lVar7 = *(long *)(param_8 + 0xe2);
  pfVar13 = pfVar14 + lVar7 * 3;
  pfVar5 = pfVar13 + lVar7;
  *pfVar13 = fVar18;
  *(ulong *)(pfVar13 + 1) = CONCAT44(fVar20,fVar20);
  *pfVar5 = fVar20;
  pfVar5[1] = fVar18;
  pfVar5[2] = fVar20;
  pfVar13[lVar7 * 2] = fVar20;
  *(float *)((long)pfVar13 + (lVar7 << 3 | 4U)) = fVar20;
  (pfVar13 + lVar7 * 2)[2] = fVar18;
  lVar7 = *(long *)(param_8 + 0xe2);
  fVar20 = fVar20 * param_1;
  uVar19 = CONCAT44(param_1 * 0.05 * param_1 * param_1 * param_1 * param_1,fVar20);
  uVar21 = NEON_rev64(uVar19,4);
  pfVar14 = pfVar14 + lVar7 * 6;
  *(undefined8 *)pfVar14 = uVar21;
  pfVar14[2] = fVar20;
  *(undefined8 *)(pfVar14 + lVar7) = uVar19;
  (pfVar14 + lVar7)[2] = fVar20;
  pfVar14[lVar7 * 2] = fVar20;
  *(undefined8 *)((long)pfVar14 + (lVar7 << 3 | 4U)) = uVar19;
  uVar8 = (ulong)-((uint)param_8 >> 2) & 2;
  uVar17 = *(long *)(param_8 + 0xe4) * lVar7;
  if ((long)uVar17 <= (long)uVar8) {
    uVar8 = uVar17;
  }
  uVar16 = uVar17 - uVar8;
  uVar1 = uVar16 + 3;
  if (-1 < (long)uVar16) {
    uVar1 = uVar16;
  }
  if (0 < (long)uVar8) {
    if (uVar8 < 8) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar8 & 0xfffffffffffffff8;
      pfVar5 = param_8 + 4;
      uVar9 = uVar15;
      do {
        uVar9 = uVar9 - 8;
        *(ulong *)(pfVar5 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar5 + -2) * param_3);
        *(ulong *)(pfVar5 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -4) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar5 + -4) * param_3);
        *(ulong *)(pfVar5 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar5 + 2) * param_3);
        *(ulong *)pfVar5 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar5 >> 0x20) * param_3,
                      (float)*(undefined8 *)pfVar5 * param_3);
        pfVar5 = pfVar5 + 8;
      } while (uVar9 != 0);
      if (uVar8 == uVar15) goto LAB_00f757a4;
    }
    lVar7 = uVar15 - uVar8;
    pfVar5 = param_8 + uVar15;
    do {
      bVar3 = lVar7 != -1;
      lVar7 = lVar7 + 1;
      *pfVar5 = *pfVar5 * param_3;
      pfVar5 = pfVar5 + 1;
    } while (bVar3);
  }
LAB_00f757a4:
  lVar7 = (uVar1 & 0xfffffffffffffffc) + uVar8;
  if (3 < (long)uVar16) {
    pfVar5 = param_8 + uVar8;
    uVar9 = uVar8;
    do {
      uVar9 = uVar9 + 4;
      *(ulong *)(pfVar5 + 2) =
           CONCAT44(param_3 * (float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20),
                    param_3 * (float)*(undefined8 *)(pfVar5 + 2));
      *(ulong *)pfVar5 =
           CONCAT44(param_3 * (float)((ulong)*(undefined8 *)pfVar5 >> 0x20),
                    param_3 * (float)*(undefined8 *)pfVar5);
      pfVar5 = pfVar5 + 4;
    } while ((long)uVar9 < lVar7);
  }
  if (lVar7 < (long)uVar17) {
    uVar16 = (long)uVar16 % 4;
    if (7 < uVar16) {
      uVar9 = uVar16 & 0xfffffffffffffff8;
      lVar7 = lVar7 + uVar9;
      pfVar5 = param_8 + uVar8 + ((long)uVar1 >> 2) * 4 + 4;
      uVar8 = uVar9;
      do {
        uVar8 = uVar8 - 8;
        *(ulong *)(pfVar5 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar5 + -2) * param_3);
        *(ulong *)(pfVar5 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + -4) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar5 + -4) * param_3);
        *(ulong *)(pfVar5 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar5 + 2) >> 0x20) * param_3,
                      (float)*(undefined8 *)(pfVar5 + 2) * param_3);
        *(ulong *)pfVar5 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar5 >> 0x20) * param_3,
                      (float)*(undefined8 *)pfVar5 * param_3);
        pfVar5 = pfVar5 + 8;
      } while (uVar8 != 0);
      if (uVar16 == uVar9) {
        return;
      }
    }
    lVar12 = uVar17 - lVar7;
    pfVar5 = param_8 + lVar7;
    do {
      lVar12 = lVar12 + -1;
      *pfVar5 = *pfVar5 * param_3;
      pfVar5 = pfVar5 + 1;
    } while (lVar12 != 0);
  }
  return;
}


// ==== 00f75878  FUN_00f75878  size=472

void FUN_00f75878(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  
  pfVar2 = (float *)*param_2;
  pfVar3 = (float *)param_2[3];
  fVar6 = *(float *)((long)param_2 + 0xc);
  pfVar4 = (float *)*param_1;
  lVar5 = param_1[5];
  *pfVar4 = fVar6 * *pfVar2 +
            *pfVar3 * (fVar6 * pfVar2[3] + pfVar3[1] * fVar6 * pfVar2[6] * pfVar3[2]);
  pfVar4[1] = fVar6 * pfVar2[1] +
              *pfVar3 * (fVar6 * pfVar2[4] + pfVar3[1] * fVar6 * pfVar2[7] * pfVar3[2]);
  pfVar4[2] = fVar6 * pfVar2[2] +
              *pfVar3 * (fVar6 * pfVar2[5] + pfVar3[1] * fVar6 * pfVar2[8] * pfVar3[2]);
  pfVar1 = pfVar4 + lVar5;
  *pfVar1 = fVar6 * *pfVar2 +
            pfVar3[3] * (fVar6 * pfVar2[3] + pfVar3[4] * fVar6 * pfVar2[6] * pfVar3[5]);
  pfVar1[1] = fVar6 * pfVar2[1] +
              pfVar3[3] * (fVar6 * pfVar2[4] + pfVar3[4] * fVar6 * pfVar2[7] * pfVar3[5]);
  pfVar1[2] = fVar6 * pfVar2[2] +
              pfVar3[3] * (fVar6 * pfVar2[5] + pfVar3[4] * fVar6 * pfVar2[8] * pfVar3[5]);
  pfVar4[lVar5 * 2] =
       fVar6 * *pfVar2 + pfVar3[6] * (fVar6 * pfVar2[3] + pfVar3[7] * fVar6 * pfVar2[6] * pfVar3[8])
  ;
  *(float *)((long)pfVar4 + (lVar5 << 3 | 4U)) =
       fVar6 * pfVar2[1] +
       pfVar3[6] * (fVar6 * pfVar2[4] + pfVar3[7] * fVar6 * pfVar2[7] * pfVar3[8]);
  (pfVar4 + lVar5 * 2)[2] =
       fVar6 * pfVar2[2] +
       pfVar3[6] * (fVar6 * pfVar2[5] + pfVar3[7] * fVar6 * pfVar2[8] * pfVar3[8]);
  return;
}


// ==== 00f75a50  FUN_00f75a50  size=376

void FUN_00f75a50(void *param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_c0 [8];
  void **local_b8;
  long *plStack_b0;
  undefined1 *local_a8;
  void *pvStack_a0;
  void *local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  
  local_a8 = auStack_c0;
  lStack_60 = *(long *)(param_3 + 0x388);
  lVar4 = *(long *)((long)param_1 + 0x220);
  lVar2 = *(long *)((long)param_1 + 0x228);
  if ((lStack_60 < 1) || (0x13 < lVar4 + lStack_60 + lVar2)) {
    uVar6 = lVar2 * lVar4;
    uVar3 = (ulong)-((uint)param_1 >> 2) & 2;
    if ((long)uVar6 <= (long)uVar3) {
      uVar3 = uVar6;
    }
    uVar7 = uVar6 - uVar3;
    uVar1 = uVar7 + 3;
    if (-1 < (long)uVar7) {
      uVar1 = uVar7;
    }
    if (0 < (long)uVar3) {
      memset(param_1,0,uVar3 << 2);
    }
    lVar2 = (uVar1 & 0xfffffffffffffffc) + uVar3;
    if (3 < (long)uVar7) {
      lVar4 = lVar2;
      if (lVar2 <= (long)(uVar3 + 4)) {
        lVar4 = uVar3 + 4;
      }
      memset((void *)((long)param_1 + uVar3 * 4),0,(lVar4 + ~uVar3) * 4 + 0x10 & 0xfffffffffffffff0)
      ;
    }
    if (lVar2 < (long)uVar6) {
      memset((void *)((long)param_1 + ((long)uVar1 >> 2) * 0x10 + uVar3 * 4),0,((long)uVar7 % 4) * 4
            );
    }
    local_88 = CONCAT44(local_88._4_4_,0x3f800000);
    FUN_00f75bc8(param_1,param_2,param_3,&local_88);
  }
  else {
    lStack_90 = *(long *)(param_2 + 0x220);
    local_58 = *(undefined8 *)(param_2 + 0x228);
    lVar5 = *(long *)(param_3 + 0x390);
    if ((lVar4 != lStack_90) || (lVar2 != lVar5)) {
      *(long *)((long)param_1 + 0x220) = lStack_90;
      *(long *)((long)param_1 + 0x228) = lVar5;
    }
    local_b8 = &local_98;
    plStack_b0 = &local_88;
    pvStack_a0 = param_1;
    local_98 = param_1;
    local_88 = param_2;
    lStack_80 = param_3;
    local_78 = param_2;
    lStack_70 = lStack_90;
    local_68 = param_3;
    FUN_00f75d8c(&local_b8);
  }
  return;
}


// ==== 00f75bc8  FUN_00f75bc8  size=452

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f75bc8(long param_1,undefined1 *param_2,long param_3,undefined4 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined1 **ppuVar12;
  ulong uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 **local_630;
  undefined8 uStack_628;
  long local_620;
  undefined8 uStack_618;
  undefined1 *local_610 [6];
  undefined1 auStack_5e0 [544];
  undefined1 auStack_3c0 [920];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar6 = *(ulong *)(param_2 + 0x228);
  if (((uVar6 == 0) || (puVar3 = *(undefined1 **)(param_2 + 0x220), puVar3 == (undefined1 *)0x0)) ||
     (lVar5 = *(long *)(param_3 + 0x390), lVar5 == 0)) goto LAB_00f75d40;
  if (*(long *)(param_1 + 0x228) == 1) {
    uStack_618 = 1;
    local_620 = param_3;
    local_610[0] = param_2;
    local_610[1] = puVar3;
    FUN_00a35f08(*param_4,puVar3,uVar6,local_610,&local_620,param_1,1);
    goto LAB_00f75d40;
  }
  if (*(long *)(param_1 + 0x220) != 1) {
    local_610[4] = (undefined1 *)0xf;
    local_610[0] = auStack_5e0;
    local_610[1] = auStack_3c0;
    local_610[3] = (undefined1 *)_UNK_0040fa08;
    local_610[2] = (undefined1 *)_DAT_0040fa00;
    FUN_00a36424(*param_4,puVar3,lVar5,uVar6,param_2,puVar3,param_3,*(undefined8 *)(param_3 + 0x388)
                 ,param_1,*(long *)(param_1 + 0x220),local_610,0);
    goto LAB_00f75d40;
  }
  if (uVar6 >> 0x3e != 0) {
    uVar4 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  uVar14 = *param_4;
  uVar9 = 0;
  if ((uVar6 < 8) || (puVar3 != (undefined1 *)0x1)) {
LAB_00f75c9c:
    lVar7 = uVar6 - uVar9;
    puVar8 = (undefined4 *)(param_2 + uVar9 * (long)puVar3 * 4);
    puVar10 = (undefined4 *)((long)local_610 + uVar9 * 4);
    do {
      uVar15 = *puVar8;
      lVar7 = lVar7 + -1;
      puVar8 = puVar8 + (long)puVar3;
      *puVar10 = uVar15;
      puVar10 = puVar10 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar9 = uVar6 & 0xfffffffffffffff8;
    puVar11 = (undefined8 *)(param_2 + 0x10);
    ppuVar12 = local_610 + 2;
    uVar13 = uVar9;
    do {
      puVar2 = puVar11 + -1;
      puVar16 = (undefined1 *)puVar11[-2];
      puVar18 = (undefined1 *)puVar11[1];
      puVar17 = (undefined1 *)*puVar11;
      uVar13 = uVar13 - 8;
      puVar11 = puVar11 + 4;
      ppuVar12[-1] = (undefined1 *)*puVar2;
      ppuVar12[-2] = puVar16;
      ppuVar12[1] = puVar18;
      *ppuVar12 = puVar17;
      ppuVar12 = ppuVar12 + 4;
    } while (uVar13 != 0);
    if (uVar6 != uVar9) goto LAB_00f75c9c;
  }
  uStack_618 = *(undefined8 *)(param_3 + 0x388);
  local_630 = local_610;
  uStack_628 = 1;
  local_620 = param_3;
  FUN_00a3510c(uVar14,lVar5,uStack_618,&local_620,&local_630,param_1,1);
LAB_00f75d40:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f75d8c  FUN_00f75d8c  size=724

void FUN_00f75d8c(long *param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  
  uVar8 = param_1[3];
  if ((uVar8 & 3) == 0) {
    lVar5 = *(long *)(uVar8 + 0x228);
    if (0 < lVar5) {
      uVar7 = *(ulong *)(uVar8 + 0x220);
      uVar8 = (ulong)-((uint)uVar8 >> 2) & 3;
      lVar6 = 0;
      lVar4 = 0;
      if ((long)uVar7 <= (long)uVar8) {
        uVar8 = uVar7;
      }
      do {
        if (0 < (long)uVar8) {
          uVar14 = 0;
          do {
            lVar10 = ((long *)param_1[1])[1];
            lVar15 = *(long *)(lVar10 + 0x388);
            if (lVar15 == 0) {
              fVar17 = 0.0;
            }
            else {
              lVar13 = *(long *)param_1[1];
              fVar17 = *(float *)(lVar13 + uVar14 * 4) * *(float *)(lVar10 + lVar15 * lVar4 * 4);
              if (1 < lVar15) {
                lVar9 = lVar15 + -1;
                pfVar11 = (float *)(lVar10 + lVar6 * lVar15);
                pfVar2 = (float *)(lVar13 + (*(long *)(lVar13 + 0x220) + uVar14) * 4);
                do {
                  pfVar11 = pfVar11 + 1;
                  fVar20 = *pfVar2;
                  lVar9 = lVar9 + -1;
                  pfVar2 = pfVar2 + *(long *)(lVar13 + 0x220);
                  fVar17 = fVar20 + *pfVar11 * fVar17;
                } while (lVar9 != 0);
              }
            }
            lVar10 = uVar14 + ((long *)*param_1)[1] * lVar4;
            uVar14 = uVar14 + 1;
            *(float *)(*(long *)*param_1 + lVar10 * 4) = fVar17;
          } while (uVar14 != uVar8);
        }
        uVar12 = uVar7 - uVar8 & 0xfffffffffffffffc;
        lVar10 = uVar12 + uVar8;
        uVar14 = uVar8;
        if (0 < (long)uVar12) {
          do {
            lVar15 = param_1[1];
            lVar13 = *(long *)(lVar15 + 0x30);
            if (lVar13 < 1) {
              uVar18 = 0;
              uVar19 = 0;
            }
            else {
              uVar18 = 0;
              uVar19 = 0;
              pfVar2 = (float *)(*(long *)(lVar15 + 0x20) + lVar6 * *(long *)(lVar15 + 0x28));
              puVar3 = (undefined8 *)(*(long *)(lVar15 + 0x10) + uVar14 * 4);
              do {
                puVar1 = puVar3 + 1;
                uVar21 = *puVar3;
                fVar17 = *pfVar2;
                pfVar2 = pfVar2 + 1;
                lVar13 = lVar13 + -1;
                puVar3 = (undefined8 *)((long)puVar3 + *(long *)(lVar15 + 0x18) * 4);
                uVar18 = CONCAT44((float)((ulong)uVar18 >> 0x20) +
                                  fVar17 * (float)((ulong)uVar21 >> 0x20),
                                  (float)uVar18 + fVar17 * (float)uVar21);
                uVar19 = CONCAT44((float)((ulong)uVar19 >> 0x20) +
                                  fVar17 * (float)((ulong)*puVar1 >> 0x20),
                                  (float)uVar19 + fVar17 * (float)*puVar1);
              } while (lVar13 != 0);
            }
            lVar15 = uVar14 + ((long *)*param_1)[1] * lVar4;
            uVar14 = uVar14 + 4;
            puVar3 = (undefined8 *)(*(long *)*param_1 + lVar15 * 4);
            puVar3[1] = uVar19;
            *puVar3 = uVar18;
          } while ((long)uVar14 < lVar10);
        }
        for (; lVar10 < (long)uVar7; lVar10 = lVar10 + 1) {
          lVar15 = ((long *)param_1[1])[1];
          lVar13 = *(long *)(lVar15 + 0x388);
          if (lVar13 == 0) {
            fVar17 = 0.0;
          }
          else {
            lVar9 = *(long *)param_1[1];
            fVar17 = *(float *)(lVar9 + lVar10 * 4) * *(float *)(lVar15 + lVar13 * lVar4 * 4);
            if (1 < lVar13) {
              lVar16 = lVar13 + -1;
              pfVar11 = (float *)(lVar15 + lVar6 * lVar13);
              pfVar2 = (float *)(lVar9 + (*(long *)(lVar9 + 0x220) + lVar10) * 4);
              do {
                pfVar11 = pfVar11 + 1;
                fVar20 = *pfVar2;
                lVar16 = lVar16 + -1;
                pfVar2 = pfVar2 + *(long *)(lVar9 + 0x220);
                fVar17 = fVar20 + *pfVar11 * fVar17;
              } while (lVar16 != 0);
            }
          }
          *(float *)(*(long *)*param_1 + (lVar10 + ((long *)*param_1)[1] * lVar4) * 4) = fVar17;
        }
        uVar14 = (long)(uVar8 + ((ulong)(uint)-(int)uVar7 & 3)) % 4;
        lVar4 = lVar4 + 1;
        uVar8 = uVar7;
        if ((long)uVar14 <= (long)uVar7) {
          uVar8 = uVar14;
        }
        lVar6 = lVar6 + 4;
      } while (lVar4 != lVar5);
    }
  }
  else if (0 < *(long *)(uVar8 + 0x228)) {
    lVar4 = 0;
    lVar5 = 0;
    do {
      if (0 < *(long *)(uVar8 + 0x220)) {
        lVar6 = 0;
        do {
          lVar10 = ((long *)param_1[1])[1];
          lVar15 = *(long *)(lVar10 + 0x388);
          if (lVar15 == 0) {
            fVar17 = 0.0;
          }
          else {
            lVar13 = *(long *)param_1[1];
            fVar17 = *(float *)(lVar13 + lVar6 * 4) * *(float *)(lVar10 + lVar15 * lVar5 * 4);
            if (1 < lVar15) {
              lVar9 = lVar15 + -1;
              pfVar11 = (float *)(lVar10 + lVar4 * lVar15);
              pfVar2 = (float *)(lVar13 + (*(long *)(lVar13 + 0x220) + lVar6) * 4);
              do {
                pfVar11 = pfVar11 + 1;
                fVar20 = *pfVar2;
                lVar9 = lVar9 + -1;
                pfVar2 = pfVar2 + *(long *)(lVar13 + 0x220);
                fVar17 = fVar20 + *pfVar11 * fVar17;
              } while (lVar9 != 0);
            }
          }
          *(float *)(*(long *)*param_1 + (lVar6 + ((long *)*param_1)[1] * lVar5) * 4) = fVar17;
          uVar8 = param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < *(long *)(uVar8 + 0x220));
      }
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 4;
    } while (lVar5 < *(long *)(uVar8 + 0x228));
  }
  return;
}


// ==== 00f76060  FUN_00f76060  size=436

void FUN_00f76060(long *param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  long lVar5;
  float fVar6;
  
  pfVar2 = *(float **)(param_2 + 0x10);
  pfVar3 = *(float **)(param_2 + 0x20);
  fVar6 = *(float *)(param_2 + 8);
  pfVar4 = (float *)*param_1;
  lVar5 = param_1[2];
  *pfVar4 = fVar6 * *pfVar2 +
            *pfVar3 * (fVar6 * pfVar2[1] + pfVar3[1] * fVar6 * pfVar2[2] * pfVar3[2]);
  pfVar4[1] = fVar6 * *pfVar2 +
              pfVar3[3] * (fVar6 * pfVar2[1] + pfVar3[4] * fVar6 * pfVar2[2] * pfVar3[5]);
  pfVar4[2] = fVar6 * *pfVar2 +
              pfVar3[6] * (fVar6 * pfVar2[1] + pfVar3[7] * fVar6 * pfVar2[2] * pfVar3[8]);
  pfVar1 = pfVar4 + lVar5;
  *pfVar1 = fVar6 * pfVar2[3] +
            *pfVar3 * (fVar6 * pfVar2[4] + pfVar3[1] * fVar6 * pfVar2[5] * pfVar3[2]);
  pfVar1[1] = fVar6 * pfVar2[3] +
              pfVar3[3] * (fVar6 * pfVar2[4] + pfVar3[4] * fVar6 * pfVar2[5] * pfVar3[5]);
  pfVar1[2] = fVar6 * pfVar2[3] +
              pfVar3[6] * (fVar6 * pfVar2[4] + pfVar3[7] * fVar6 * pfVar2[5] * pfVar3[8]);
  pfVar4[lVar5 * 2] =
       fVar6 * pfVar2[6] + *pfVar3 * (fVar6 * pfVar2[7] + pfVar3[1] * fVar6 * pfVar2[8] * pfVar3[2])
  ;
  *(float *)((long)pfVar4 + (lVar5 << 3 | 4U)) =
       fVar6 * pfVar2[6] +
       pfVar3[3] * (fVar6 * pfVar2[7] + pfVar3[4] * fVar6 * pfVar2[8] * pfVar3[5]);
  (pfVar4 + lVar5 * 2)[2] =
       fVar6 * pfVar2[6] +
       pfVar3[6] * (fVar6 * pfVar2[7] + pfVar3[7] * fVar6 * pfVar2[8] * pfVar3[8]);
  return;
}


// ==== 00f76214  FUN_00f76214  size=276

void FUN_00f76214(long param_1,long param_2,undefined8 param_3,long *param_4,undefined8 param_5)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  undefined1 auStack_90 [16];
  undefined4 local_80;
  undefined8 local_78;
  
  FUN_00f699fc(auStack_90,*(undefined8 *)(param_1 + 0x10),3,0x10,3);
  lVar2 = *param_4 + (long)*(int *)(param_4[4] + (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40;
  iVar3 = *(int *)(lVar2 + 0x20);
  if (iVar3 != 0) {
    uVar6 = 0;
    do {
      piVar5 = (int *)(*(long *)(lVar2 + 0x28) +
                      (long)*(int *)(lVar2 + 0x30) *
                      (long)*(int *)(*(long *)(lVar2 + 0x10) +
                                    (-(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2)));
      if (((char)piVar5[0x35] == '\0') && (*(long *)(piVar5 + 4) == param_2)) {
        iVar4 = *piVar5;
        local_80 = 0;
        local_78 = 0;
                    /* try { // try from 00f762dc to 00f762ff has its CatchHandler @ 00f76328 */
        FUN_00f7633c(piVar5,param_3,auStack_90,1);
        FUN_00fec2b4(param_5,auStack_90,(long)iVar4,1);
      }
      uVar1 = uVar6 + 1;
      uVar6 = uVar1 & 0xffffffff;
    } while (iVar3 != (int)uVar1);
  }
  FUN_00f6aea8(auStack_90);
  return;
}


// ==== 00f7633c  FUN_00f7633c  size=768

void FUN_00f7633c(int *param_1,int *param_2,long *param_3,uint param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long local_108 [2];
  long local_f8;
  long local_f0;
  long lStack_e8;
  undefined8 local_d8;
  long lStack_d0;
  long local_c8;
  long local_c0 [2];
  long local_b0;
  long local_a8;
  long lStack_a0;
  undefined8 local_90;
  long lStack_88;
  long local_80;
  long local_78 [2];
  long local_68;
  long local_60;
  long lStack_58;
  undefined8 local_48;
  long lStack_40;
  long local_38;
  
  iVar1 = *param_1;
  *(int *)(param_3[1] + param_3[3] * 0x18) = iVar1;
  lVar3 = param_3[3];
  if (lVar3 == 0) {
    lVar4 = param_3[1];
    lVar6 = 0;
  }
  else {
    lVar4 = param_3[1];
    lVar6 = lVar4 + (long)((int)lVar3 + -1) * 0x18;
    lVar6 = (long)(*(int *)(lVar6 + 8) + (int)*(short *)(lVar6 + 0x10));
  }
  *(long *)(lVar4 + lVar3 * 0x18 + 8) = lVar6;
  *(undefined2 *)(param_3[1] + param_3[3] * 0x18 + 0x10) = 3;
  lVar4 = param_3[3];
  lVar3 = lVar4 + 1;
  *(int *)(param_3 + 2) = (int)param_3[2] + 3;
  param_3[3] = lVar3;
  if (lVar4 != -1) {
    plVar5 = (long *)(param_3[1] + 8);
    lVar4 = lVar3;
    do {
      if ((int)plVar5[-1] == iVar1) {
        plVar2 = (long *)*param_3;
        lStack_40 = *plVar5;
        lStack_58 = plVar2[2];
        local_60 = plVar2[1];
        local_68 = *plVar2;
        local_48 = 0;
        local_78[0] = local_68 + local_60 * lStack_40 * 4;
        iVar1 = **(int **)(param_1 + 4);
        *(int *)(param_3[1] + lVar3 * 0x18) = iVar1;
        lVar3 = param_3[3];
        if (lVar3 == 0) {
          lVar4 = param_3[1];
          lVar6 = 0;
        }
        else {
          lVar4 = param_3[1];
          lVar6 = lVar4 + (long)((int)lVar3 + -1) * 0x18;
          lVar6 = (long)(*(int *)(lVar6 + 8) + (int)*(short *)(lVar6 + 0x10));
        }
        *(long *)(lVar4 + lVar3 * 0x18 + 8) = lVar6;
        *(undefined2 *)(param_3[1] + param_3[3] * 0x18 + 0x10) = 6;
        lVar4 = param_3[3];
        lVar3 = lVar4 + 1;
        *(int *)(param_3 + 2) = (int)param_3[2] + 6;
        param_3[3] = lVar3;
        local_38 = local_60;
        if (lVar4 != -1) {
          plVar5 = (long *)(param_3[1] + 8);
          lVar4 = lVar3;
          goto LAB_00f764c0;
        }
        break;
      }
      lVar4 = lVar4 + -1;
      plVar5 = plVar5 + 3;
    } while (lVar4 != 0);
  }
  goto LAB_00f765a8;
  while( true ) {
    lVar4 = lVar4 + -1;
    plVar5 = plVar5 + 3;
    if (lVar4 == 0) break;
LAB_00f764c0:
    if ((int)plVar5[-1] == iVar1) {
      plVar2 = (long *)*param_3;
      lStack_88 = *plVar5;
      lStack_a0 = plVar2[2];
      local_a8 = plVar2[1];
      local_b0 = *plVar2;
      local_90 = 0;
      local_c0[0] = local_b0 + local_a8 * lStack_88 * 4;
      iVar1 = *param_2;
      *(int *)(param_3[1] + lVar3 * 0x18) = iVar1;
      lVar3 = param_3[3];
      if (lVar3 == 0) {
        lVar4 = param_3[1];
        lVar6 = 0;
      }
      else {
        lVar4 = param_3[1];
        lVar6 = lVar4 + (long)((int)lVar3 + -1) * 0x18;
        lVar6 = (long)(*(int *)(lVar6 + 8) + (int)*(short *)(lVar6 + 0x10));
      }
      *(long *)(lVar4 + lVar3 * 0x18 + 8) = lVar6;
      *(undefined2 *)(param_3[1] + param_3[3] * 0x18 + 0x10) = 6;
      lVar4 = param_3[3];
      lVar3 = lVar4 + 1;
      *(int *)(param_3 + 2) = (int)param_3[2] + 6;
      param_3[3] = lVar3;
      local_80 = local_a8;
      if (lVar4 != -1) {
        plVar5 = (long *)(param_3[1] + 8);
        do {
          if ((int)plVar5[-1] == iVar1) {
            param_3 = (long *)*param_3;
            lStack_d0 = *plVar5;
            lStack_e8 = param_3[2];
            local_f0 = param_3[1];
            local_f8 = *param_3;
            local_d8 = 0;
            local_108[0] = local_f8 + local_f0 * lStack_d0 * 4;
            local_c8 = local_f0;
            FUN_00f7663c(param_1 + 4,param_2,0);
            FUN_00f76900(param_1 + 0x1c,param_2,param_1 + 0xc,1,param_4 & 1,local_78,local_c0,
                         local_108);
            return;
          }
          lVar3 = lVar3 + -1;
          plVar5 = plVar5 + 3;
        } while (lVar3 != 0);
      }
      break;
    }
  }
LAB_00f765a8:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","findMemIndFromStartInd failed to find the memInd",0x30);
}


// ==== 00f7663c  FUN_00f7663c  size=708

void FUN_00f7663c(long *param_1,long param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  float *pfVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  float local_40 [3];
  float local_34;
  float local_30;
  float local_2c;
  float fStack_28;
  
  if (param_3 == 1) {
    lVar8 = *param_1;
    uVar17 = *(undefined8 *)(param_2 + 0xa0);
    fVar20 = *(float *)(param_2 + 0xa8);
    uVar24 = *(undefined8 *)(param_2 + 0xb4);
    uVar10 = *(undefined8 *)(lVar8 + 0xa0);
    fVar11 = *(float *)(lVar8 + 0xa8);
    fVar14 = *(float *)(lVar8 + 0xac);
    fVar15 = *(float *)(lVar8 + 0xb0);
    fVar12 = (float)*(undefined8 *)(lVar8 + 0xb4);
    fVar13 = (float)((ulong)*(undefined8 *)(lVar8 + 0xb4) >> 0x20);
    fVar25 = *(float *)(param_2 + 0xb0);
    pfVar9 = (float *)(param_2 + 0xac);
  }
  else {
    lVar8 = *param_1;
    uVar17 = *(undefined8 *)(param_2 + 0x10);
    fVar20 = *(float *)(param_2 + 0x18);
    uVar24 = *(undefined8 *)(param_2 + 0x24);
    uVar10 = *(undefined8 *)(lVar8 + 0x10);
    fVar11 = *(float *)(lVar8 + 0x18);
    fVar14 = *(float *)(lVar8 + 0x1c);
    fVar15 = *(float *)(lVar8 + 0x20);
    fVar12 = (float)*(undefined8 *)(lVar8 + 0x24);
    fVar13 = (float)((ulong)*(undefined8 *)(lVar8 + 0x24) >> 0x20);
    fVar25 = *(float *)(param_2 + 0x20);
    pfVar9 = (float *)(param_2 + 0x1c);
  }
  fVar26 = *(float *)(param_1 + 8);
  fVar16 = -(float)uVar17;
  fVar18 = -(float)((ulong)uVar17 >> 0x20);
  fVar20 = -fVar20;
  fVar19 = *pfVar9;
  fVar22 = (float)*(undefined8 *)((long)param_1 + 0x44);
  fVar27 = (float)uVar10;
  fVar21 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x44) >> 0x20);
  fVar23 = (float)((ulong)uVar10 >> 0x20);
  dVar30 = (double)CONCAT44(fVar22 * fVar27,fVar11 * fVar26) -
           (double)CONCAT44(fVar23 * fVar26,fVar21 * fVar27);
  fVar32 = fVar16 * fVar16;
  fVar33 = fVar18 * fVar18;
  auVar6._4_4_ = fVar33;
  auVar6._0_4_ = fVar32;
  auVar6._8_4_ = fVar20 * fVar20;
  auVar6._12_4_ = fVar19 * fVar19;
  auVar7._4_4_ = fVar33;
  auVar7._0_4_ = fVar32;
  auVar7._8_4_ = fVar20 * fVar20;
  auVar7._12_4_ = fVar19 * fVar19;
  auVar35 = NEON_ext(auVar6,auVar7,8,1);
  fVar34 = fVar23 * fVar21 - fVar11 * fVar22;
  fVar29 = SUB84(dVar30,0);
  fVar31 = (float)((ulong)dVar30 >> 0x20);
  fVar29 = fVar29 + fVar29;
  fVar31 = fVar31 + fVar31;
  fVar34 = fVar34 + fVar34;
  fVar32 = SQRT(fVar32 + fVar33 + auVar35._0_4_ + auVar35._4_4_);
  dVar30 = (double)CONCAT44(fVar27 * fVar29,fVar11 * fVar34) -
           (double)CONCAT44(fVar23 * fVar34,fVar27 * fVar31);
  fVar16 = fVar16 / fVar32;
  fVar18 = fVar18 / fVar32;
  fVar20 = fVar20 / fVar32;
  fVar19 = fVar19 / fVar32;
  auVar35._4_4_ = fVar18;
  auVar35._0_4_ = fVar16;
  auVar35._8_4_ = fVar20;
  auVar35._12_4_ = fVar19;
  auVar1._4_4_ = fVar18;
  auVar1._0_4_ = fVar16;
  auVar1._8_4_ = fVar20;
  auVar1._12_4_ = fVar19;
  auVar35 = NEON_ext(auVar35,auVar1,8,1);
  fVar33 = auVar35._0_4_;
  fVar32 = (float)((ulong)uVar24 >> 0x20);
  fVar15 = fVar15 + fVar14 + fVar34 * fVar26 + (fVar23 * fVar31 - fVar11 * fVar29);
  fVar12 = fVar12 + fVar22 + fVar29 * fVar14 + SUB84(dVar30,0);
  fVar13 = fVar13 + fVar21 + fVar31 * fVar14 + (float)((ulong)dVar30 >> 0x20);
  fVar27 = (float)uVar24;
  auVar2._4_4_ = fVar18;
  auVar2._0_4_ = fVar16;
  auVar2._8_4_ = fVar20;
  auVar2._12_4_ = fVar19;
  auVar3._4_4_ = fVar18;
  auVar3._0_4_ = fVar16;
  auVar3._8_4_ = fVar20;
  auVar3._12_4_ = fVar19;
  auVar35 = NEON_ext(auVar2,auVar3,4,1);
  fVar29 = fVar25 * fVar18 - fVar27 * fVar16;
  fVar14 = fVar18 * fVar13;
  dVar30 = (double)CONCAT44(fVar32 * fVar16,fVar27 * fVar33) -
           (double)CONCAT44(fVar25 * auVar35._4_4_,fVar32 * auVar35._0_4_);
  fVar29 = fVar29 + fVar29;
  fVar11 = fVar14 - fVar33 * fVar12;
  dVar28 = (double)CONCAT44(fVar16 * fVar12,fVar33 * fVar15) -
           (double)CONCAT44(fVar18 * fVar15,fVar16 * fVar13);
  fVar21 = SUB84(dVar30,0);
  fVar21 = fVar21 + fVar21;
  fVar22 = (float)((ulong)dVar30 >> 0x20);
  fVar22 = fVar22 + fVar22;
  fVar11 = fVar11 + fVar11;
  fVar23 = SUB84(dVar28,0);
  fVar23 = fVar23 + fVar23;
  fVar26 = (float)((ulong)dVar28 >> 0x20);
  fVar26 = fVar26 + fVar26;
  uVar10 = NEON_ext(CONCAT44(fVar26,fVar23),CONCAT44((fVar14 - fVar14) + (fVar14 - fVar14),fVar11),4
                    ,1);
  dVar28 = (double)CONCAT44(fVar16 * fVar22,fVar33 * fVar21) -
           (double)CONCAT44(fVar18 * fVar21,fVar16 * fVar29);
  dVar30 = (double)CONCAT44(fVar16 * fVar23,fVar33 * fVar11) -
           (double)CONCAT44(fVar18 * (float)((ulong)uVar10 >> 0x20),fVar16 * (float)uVar10);
  local_30 = (fVar19 * fVar21 - fVar25) + (fVar29 * fVar18 - fVar20 * fVar22) +
             fVar15 + fVar19 * fVar11 + (fVar18 * fVar26 - fVar20 * fVar23);
  local_2c = SUB84(dVar28,0) + -fVar27 + fVar22 * fVar19 +
             fVar12 + fVar23 * fVar19 + SUB84(dVar30,0);
  fStack_28 = (float)((ulong)dVar28 >> 0x20) + -fVar32 + fVar29 * fVar19 +
              fVar13 + fVar26 * fVar19 + (float)((ulong)dVar30 >> 0x20);
  FUN_01766c48(local_40,&local_30);
  fVar15 = (float)local_40._4_8_;
  fVar27 = -fVar15;
  fVar12 = SUB84(local_40._4_8_,4);
  fVar23 = -fVar12;
  fVar22 = -local_40[0];
  fVar21 = local_2c * local_40[0] - local_30 * fVar15;
  fVar20 = fStack_28 * fVar15 - local_2c * fVar12;
  fVar25 = local_30 * fVar12 - local_40[0] * fStack_28;
  fVar21 = fVar21 + fVar21;
  fVar20 = fVar20 + fVar20;
  fVar25 = fVar25 + fVar25;
  *(float *)(param_1 + 8) = local_30;
  *(float *)((long)param_1 + 0x44) = local_2c;
  fVar13 = fVar22 * fVar22;
  fVar14 = fVar27 * fVar27;
  fVar11 = (local_40[0] * fVar25 - fVar20 * fVar15) + local_34 + fVar21 * fStack_28;
  auVar4._4_4_ = fVar14;
  auVar4._0_4_ = fVar13;
  auVar4._8_4_ = fVar23 * fVar23;
  auVar4._12_4_ = local_34 * local_34;
  auVar5._4_4_ = fVar14;
  auVar5._0_4_ = fVar13;
  auVar5._8_4_ = fVar23 * fVar23;
  auVar5._12_4_ = local_34 * local_34;
  auVar35 = NEON_ext(auVar4,auVar5,8,1);
  fVar15 = local_34 + fVar20 * local_30 + (fVar21 * fVar15 - fVar25 * fVar12);
  fVar12 = local_34 + fVar25 * local_2c + (fVar20 * fVar12 - fVar21 * local_40[0]);
  fVar20 = 1.0 / fVar11;
  *(float *)(param_1 + 9) = fStack_28;
  *(float *)((long)param_1 + 0x4c) = fVar15;
  *(float *)(param_1 + 10) = fVar12;
  *(float *)((long)param_1 + 0x54) = fVar11;
  *(float *)(param_1 + 1) = fVar15 * fVar20;
  fVar15 = SQRT(fVar13 + fVar14 + auVar35._0_4_ + auVar35._4_4_);
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(float *)((long)param_1 + 0xc) = fVar12 * fVar20;
  *(float *)(param_1 + 2) = fVar20;
  param_1[5] = CONCAT44(local_34 / fVar15,fVar23 / fVar15);
  param_1[4] = CONCAT44(fVar27 / fVar15,fVar22 / fVar15);
  *param_1 = param_2;
  return;
}


// ==== 00f76900  FUN_00f76900  size=4324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f76900(long *param_1,long param_2,float *param_3,int param_4,uint param_5,
                 undefined8 param_6,long *param_7,long *param_8)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  float *pfVar14;
  float *pfVar15;
  long lVar16;
  long lVar17;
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
  float fVar34;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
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
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined8 local_280;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  long lStack_258;
  long local_250;
  long local_240;
  long lStack_238;
  long local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  long local_218;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1e8 [3];
  long local_1dc;
  undefined4 local_1d4;
  undefined8 local_1d0;
  float local_1c8;
  undefined1 auStack_1c0 [8];
  float *local_1b8;
  undefined8 uStack_1b0;
  long local_1a8;
  float *local_1a0 [2];
  float *local_190;
  long local_180;
  long lStack_178;
  long local_170;
  long local_160;
  long lStack_158;
  long local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  long local_138;
  float *local_130;
  float *local_128;
  undefined8 *local_120;
  long local_118;
  float *local_110;
  undefined8 local_108;
  undefined1 auStack_100 [8];
  long local_f8;
  long lStack_f0;
  float *local_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  float **local_c8;
  float **local_c0;
  float **ppfStack_b8;
  float **local_b0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  pfVar2 = (float *)(param_2 + 0xa0);
  if (param_4 != 1) {
    pfVar2 = (float *)(param_2 + 0x10);
  }
  fVar39 = *pfVar2;
  fVar56 = pfVar2[3];
  fVar58 = pfVar2[4];
  fVar57 = pfVar2[5];
  fVar54 = pfVar2[6];
  fVar29 = -fVar39;
  fVar21 = (float)*(undefined8 *)(pfVar2 + 1);
  fVar30 = -fVar21;
  fVar55 = (float)((ulong)*(undefined8 *)(pfVar2 + 1) >> 0x20);
  fVar34 = -fVar55;
  fVar22 = -(float)*(long *)param_3;
  fVar23 = -(float)((ulong)*(long *)param_3 >> 0x20);
  fVar25 = -param_3[2];
  pfVar2 = (float *)(*param_1 + 0xa0);
  if (param_4 != 1) {
    pfVar2 = (float *)(*param_1 + 0x10);
  }
  fVar19 = *(float *)((long)param_1 + 0x44);
  fVar18 = *(float *)(param_1 + 9);
  fVar20 = *(float *)(param_1 + 8);
  fVar41 = *pfVar2;
  fVar40 = pfVar2[1];
  fVar42 = pfVar2[2];
  fVar37 = pfVar2[3];
  fVar24 = param_3[3];
  fVar26 = fVar29 * fVar29;
  fVar28 = fVar30 * fVar30;
  auVar32._4_4_ = fVar28;
  auVar32._0_4_ = fVar26;
  auVar32._8_4_ = fVar34 * fVar34;
  auVar32._12_4_ = fVar56 * fVar56;
  auVar48._4_4_ = fVar28;
  auVar48._0_4_ = fVar26;
  auVar48._8_4_ = fVar34 * fVar34;
  auVar48._12_4_ = fVar56 * fVar56;
  auVar32 = NEON_ext(auVar32,auVar48,8,1);
  auVar33._0_4_ = fVar22 * fVar22;
  auVar33._4_4_ = fVar23 * fVar23;
  auVar33._8_4_ = fVar25 * fVar25;
  auVar33._12_4_ = fVar24 * fVar24;
  fVar43 = fVar40 * fVar18 - fVar42 * fVar19;
  fVar46 = fVar41 * fVar19 - fVar40 * fVar20;
  fVar51 = pfVar2[6];
  fVar45 = fVar42 * fVar20 - fVar41 * fVar18;
  auVar48 = NEON_ext(auVar33,auVar33,8,1);
  fVar43 = fVar43 + fVar43;
  fVar46 = fVar46 + fVar46;
  fVar27 = SQRT(fVar26 + fVar28 + auVar32._0_4_ + auVar32._4_4_);
  fVar59 = pfVar2[4];
  fVar52 = pfVar2[5];
  fVar45 = fVar45 + fVar45;
  fVar29 = fVar29 / fVar27;
  fVar30 = fVar30 / fVar27;
  fVar34 = fVar34 / fVar27;
  fVar27 = fVar56 / fVar27;
  fVar26 = SQRT(auVar33._0_4_ + auVar33._4_4_ + auVar48._0_4_ + auVar48._4_4_);
  fVar38 = fVar51 + (fVar41 * fVar45 - fVar40 * fVar43) + fVar37 + fVar46 * fVar18;
  fVar28 = fVar54 * fVar29 - fVar58 * fVar34;
  fVar36 = fVar59 + fVar37 + fVar43 * fVar20 + (fVar40 * fVar46 - fVar42 * fVar45);
  fVar35 = fVar52 + fVar37 + fVar45 * fVar19 + (fVar42 * fVar43 - fVar41 * fVar46);
  fVar19 = fVar57 * fVar34 - fVar54 * fVar30;
  fVar22 = fVar22 / fVar26;
  fVar23 = fVar23 / fVar26;
  fVar25 = fVar25 / fVar26;
  fVar24 = fVar24 / fVar26;
  fVar28 = fVar28 + fVar28;
  fVar19 = fVar19 + fVar19;
  fVar20 = fVar38 * fVar30 - fVar35 * fVar34;
  fVar31 = fVar36 * fVar34 - fVar38 * fVar29;
  fVar44 = fVar35 * fVar29 - fVar36 * fVar30;
  fVar20 = fVar20 + fVar20;
  fVar43 = fVar58 * fVar30 - fVar57 * fVar29;
  fVar31 = fVar31 + fVar31;
  fVar44 = fVar44 + fVar44;
  fVar43 = fVar43 + fVar43;
  fVar45 = param_3[4];
  fVar26 = param_3[5];
  fVar18 = param_3[6];
  fVar53 = fVar26 * fVar25 - fVar18 * fVar23;
  fVar53 = fVar53 + fVar53;
  fVar50 = fVar18 * fVar22 - fVar45 * fVar25;
  fVar46 = fVar45 * fVar23 - fVar26 * fVar22;
  fVar50 = fVar50 + fVar50;
  fVar46 = fVar46 + fVar46;
  fVar47 = (fVar19 * fVar27 - fVar58) + (fVar43 * fVar30 - fVar28 * fVar34) +
           fVar36 + fVar20 * fVar27 + (fVar44 * fVar30 - fVar31 * fVar34);
  fVar49 = (fVar31 * fVar29 - fVar20 * fVar30) + fVar38 + fVar44 * fVar27 +
           (fVar28 * fVar29 - fVar19 * fVar30) + (fVar43 * fVar27 - fVar54);
  fVar20 = (fVar19 * fVar34 - fVar43 * fVar29) + (fVar28 * fVar27 - fVar57) +
           fVar35 + fVar31 * fVar27 + (fVar20 * fVar34 - fVar44 * fVar29);
  fVar29 = fVar49 * fVar23 - fVar20 * fVar25;
  fVar34 = fVar20 * fVar22 - fVar47 * fVar23;
  fVar29 = fVar29 + fVar29;
  fVar30 = fVar47 * fVar25 - fVar49 * fVar22;
  fVar34 = fVar34 + fVar34;
  fVar30 = fVar30 + fVar30;
  local_c8 = &local_e8;
  local_280 = local_1e8;
  fVar19 = (fVar53 * fVar24 - fVar45) + (fVar46 * fVar23 - fVar50 * fVar25) +
           fVar47 + fVar29 * fVar24 + (fVar34 * fVar23 - fVar30 * fVar25);
  fVar25 = (fVar53 * fVar25 - fVar46 * fVar22) + (fVar50 * fVar24 - fVar26) +
           fVar20 + fVar30 * fVar24 + (fVar29 * fVar25 - fVar34 * fVar22);
  fVar22 = (fVar50 * fVar22 - fVar53 * fVar23) + (fVar46 * fVar24 - fVar18) +
           (fVar30 * fVar22 - fVar29 * fVar23) + fVar49 + fVar34 * fVar24;
  local_268 = local_280;
  if ((param_5 & 1) == 0) {
    local_1e8[0] = 1.0 / fVar22;
    fVar23 = -local_1e8[0];
    *(float *)(param_1 + 1) = fVar19 * local_1e8[0];
    *(float *)((long)param_1 + 0xc) = fVar25 * local_1e8[0];
    *(float *)(param_1 + 2) = local_1e8[0];
    local_1e8[1] = 0.0;
    local_1e8[2] = 0.0;
    local_1dc = (ulong)(uint)local_1e8[0] << 0x20;
    local_1c8 = local_1e8[0] * fVar23;
    local_1d4 = 0;
    local_1d0 = CONCAT44(fVar25 * local_1e8[0] * fVar23,fVar19 * local_1e8[0] * fVar23);
    fVar23 = *param_3;
    fVar30 = param_3[1];
    fVar26 = param_3[2];
    fVar24 = param_3[3];
    fVar29 = (fVar39 + fVar24 * fVar56 * fVar23 + fVar26 * fVar21) - fVar30 * fVar55;
    fVar34 = (fVar56 * fVar30 + fVar24 * fVar21 + fVar23 * fVar55) - fVar26 * fVar39;
    fVar18 = (fVar39 + fVar30 * (fVar56 * fVar26 + fVar24 * fVar55)) - fVar23 * fVar21;
    fVar39 = ((fVar56 * fVar24 - fVar39 * fVar23) - fVar30 * fVar21) - fVar26 * fVar55;
    fVar23 = fVar29 * fVar29;
    fVar30 = fVar34 * fVar34;
    auVar8._4_4_ = fVar30;
    auVar8._0_4_ = fVar23;
    auVar8._8_4_ = fVar18 * fVar18;
    auVar8._12_4_ = fVar39 * fVar39;
    auVar9._4_4_ = fVar30;
    auVar9._0_4_ = fVar23;
    auVar9._8_4_ = fVar18 * fVar18;
    auVar9._12_4_ = fVar39 * fVar39;
    auVar32 = NEON_ext(auVar8,auVar9,8,1);
    fVar23 = SQRT(fVar23 + fVar30 + auVar32._0_4_ + auVar32._4_4_);
    fVar29 = fVar29 / fVar23;
    fVar34 = fVar34 / fVar23;
    fVar18 = fVar18 / fVar23;
    fVar39 = fVar39 / fVar23;
    fVar30 = fVar34 + fVar34;
    fVar21 = fVar18 + fVar18;
    local_1fc = (fVar29 + fVar29) * fVar39;
    fVar23 = (fVar29 + fVar29) * fVar29;
    local_204 = fVar30 * fVar29 - fVar21 * fVar39;
    local_20c = fVar30 * fVar29 + fVar21 * fVar39;
    local_1f8 = fVar21 * fVar29 + fVar30 * fVar39;
    local_208 = fVar21 * fVar29 - fVar30 * fVar39;
    local_1f4 = fVar21 * fVar34 - local_1fc;
    local_1fc = fVar21 * fVar34 + local_1fc;
    local_210 = 1.0 - (fVar30 * fVar34 + fVar21 * fVar18);
    local_200 = 1.0 - (fVar23 + fVar21 * fVar18);
    local_1f0 = 1.0 - (fVar23 + fVar30 * fVar34);
    local_1a0[0] = (float *)*param_8;
    local_c0 = (float **)&local_280;
    ppfStack_b8 = &local_1b8;
    local_170 = param_8[4];
    lStack_178 = param_8[3];
    local_180 = param_8[2];
    local_b0 = local_1a0;
    lStack_158 = param_8[7];
    local_160 = param_8[6];
    local_150 = param_8[8];
    lStack_258 = 3;
    uStack_140 = 0;
    local_148 = 0;
    local_190 = local_1a0[0];
    local_138 = local_150;
    local_e8 = local_1a0[0];
    lStack_d8 = local_150;
    local_270 = &local_210;
    uStack_260 = &local_210;
    FUN_00f779e4(&local_c8);
    pfVar14 = (float *)*param_8;
    pfVar15 = (float *)*param_7;
    lVar16 = param_8[8];
    lVar17 = param_7[8];
    pfVar2 = pfVar14 + lVar16;
    pfVar1 = pfVar15 + lVar17;
    *pfVar15 = -*pfVar14;
    pfVar15[1] = -pfVar14[1];
    local_1fc = fVar36 - fVar59;
    local_1f4 = -local_1fc;
    pfVar15[2] = -pfVar14[2];
    *pfVar1 = -*pfVar2;
    pfVar1[1] = -pfVar2[1];
    pfVar1[2] = -pfVar2[2];
    pfVar15[lVar17 * 2] = -pfVar14[lVar16 * 2];
    *(float *)((long)pfVar15 + (lVar17 << 3 | 4U)) = -*(float *)((long)pfVar14 + (lVar16 << 3 | 4U))
    ;
    local_1f8 = fVar35 - fVar52;
    local_20c = fVar38 - fVar51;
    local_204 = -local_20c;
    local_208 = -local_1f8;
    (pfVar15 + lVar17 * 2)[2] = -(pfVar14 + lVar16 * 2)[2];
    uVar13 = _UNK_0040fbe8;
    uVar12 = _DAT_0040fbe0;
    local_1a0[0] = (float *)*param_8;
    local_150 = param_8[8];
    local_210 = 0.0;
    local_200 = 0.0;
    local_1f0 = 0.0;
    local_170 = param_8[4];
    local_180 = param_8[2];
    lStack_178 = param_8[3];
    local_160 = param_8[6];
    lStack_158 = param_8[7];
    lVar16 = *param_7;
    local_1b8 = (float *)(lVar16 + param_7[8] * 0xc);
    local_270._0_4_ = (float)lVar16;
    local_270._4_4_ = (undefined4)((ulong)lVar16 >> 0x20);
    local_250 = param_7[4];
    lStack_258 = param_7[3];
    uStack_260._0_4_ = (float)param_7[2];
    uStack_260._4_4_ = (undefined4)((ulong)param_7[2] >> 0x20);
    lStack_238 = param_7[7];
    local_240 = param_7[6];
    local_230 = param_7[8];
    uStack_220 = _UNK_0040fbe8;
    local_228 = _DAT_0040fbe0;
    local_148 = 0;
    uStack_140 = 0;
    local_108 = 3;
    *(float *)(lVar16 + param_7[8] * 0xc) =
         *local_1a0[0] +
         (local_20c * local_1a0[0][local_150] - local_1f8 * local_1a0[0][local_150 * 2]) * 0.0;
    local_218 = local_230;
    local_1a8 = local_230;
    local_190 = local_1a0[0];
    local_138 = local_150;
    local_130 = &local_210;
    local_128 = local_1a0[0];
    local_118 = local_150;
    local_110 = &local_210;
    local_f8 = local_160;
    lStack_f0 = lStack_158;
    local_e0 = local_180;
    lStack_d8 = lStack_178;
    local_d0 = local_170;
    local_c8 = &local_1b8;
    local_c0 = local_1a0;
    ppfStack_b8 = (float **)auStack_1c0;
    local_b0 = (float **)&local_280;
    local_280 = local_1b8;
    FUN_00f77c34(&local_c8);
    local_1a0[0] = (float *)*param_8;
    local_150 = param_8[8];
    local_1fc = fVar58 - fVar36;
    local_1f8 = fVar57 - fVar35;
    local_20c = fVar54 - fVar38;
    local_204 = -local_20c;
    local_1f4 = -local_1fc;
    local_208 = -local_1f8;
    local_210 = 0.0;
    local_200 = 0.0;
    local_1f0 = 0.0;
    local_170 = param_8[4];
    lStack_178 = param_8[3];
    local_180 = param_8[2];
    local_1b8 = local_1a0[0] + local_150 * 3;
    lStack_158 = param_8[7];
    local_160 = param_8[6];
    local_270._0_4_ = SUB84(local_1a0[0],0);
    local_270._4_4_ = (undefined4)((ulong)local_1a0[0] >> 0x20);
    local_250 = param_8[4];
    lStack_258 = param_8[3];
    uStack_260._0_4_ = (float)param_8[2];
    uStack_260._4_4_ = (undefined4)((ulong)param_8[2] >> 0x20);
    lStack_238 = param_8[7];
    local_240 = param_8[6];
    local_230 = param_8[8];
    local_130 = &local_210;
    uStack_220 = uVar13;
    local_228 = uVar12;
    local_148 = 0;
    uStack_140 = 0;
    local_108 = 3;
    local_1a0[0][local_150 * 3] =
         *local_1a0[0] +
         (local_20c * local_1a0[0][local_150] - local_1f8 * local_1a0[0][local_150 * 2]) * 0.0;
    local_218 = local_230;
    local_1a8 = local_230;
    local_190 = local_1a0[0];
    local_138 = local_150;
    local_128 = local_1a0[0];
    local_118 = local_150;
    local_110 = local_130;
    local_f8 = local_160;
    lStack_f0 = lStack_158;
    local_e0 = local_180;
    lStack_d8 = lStack_178;
    local_d0 = local_170;
    local_c8 = &local_1b8;
    local_c0 = local_1a0;
    ppfStack_b8 = (float **)auStack_1c0;
    local_b0 = (float **)&local_280;
    local_280 = local_1b8;
    FUN_00f77c34(&local_c8);
    uStack_274 = 0;
    local_280._4_4_ = 0;
    uStack_278 = 0;
    local_270._4_4_ = 0;
    local_280._0_4_ = *(float *)((long)param_1 + 0x54);
    uStack_260._0_4_ = (float)local_280 * -(float)local_280;
    local_268._0_4_ = -(float)*(undefined8 *)((long)param_1 + 0x4c) * (float)local_280;
    local_268._4_4_ =
         -(float)((ulong)*(undefined8 *)((long)param_1 + 0x4c) >> 0x20) * (float)local_280;
    local_1a0[0] = (float *)*param_8;
    local_150 = param_8[8];
    local_1b8 = (float *)0x0;
    uStack_1b0 = 0;
    local_170 = param_8[4];
    lStack_178 = param_8[3];
    local_180 = param_8[2];
    lStack_158 = param_8[7];
    local_160 = param_8[6];
    fVar23 = *(float *)(param_1 + 4);
    fVar34 = *(float *)((long)param_1 + 0x24);
    fVar21 = *(float *)(param_1 + 5);
    fVar54 = *(float *)((long)param_1 + 0x2c);
    uStack_140 = 0;
    local_148 = 0;
    fVar30 = (fVar40 + fVar21 * (fVar41 + fVar54 * fVar37 * fVar23)) - fVar34 * fVar42;
    fVar39 = (fVar42 + fVar23 * (fVar40 + fVar54 * fVar37 * fVar34)) - fVar21 * fVar41;
    fVar29 = (fVar41 + fVar34 * (fVar42 + fVar54 * fVar37 * fVar21)) - fVar23 * fVar40;
    fVar54 = ((fVar37 * fVar54 - fVar41 * fVar23) - fVar34 * fVar40) - fVar21 * fVar42;
    fVar23 = fVar30 * fVar30;
    fVar34 = fVar39 * fVar39;
    auVar10._4_4_ = fVar34;
    auVar10._0_4_ = fVar23;
    auVar10._8_4_ = fVar29 * fVar29;
    auVar10._12_4_ = fVar54 * fVar54;
    auVar11._4_4_ = fVar34;
    auVar11._0_4_ = fVar23;
    auVar11._8_4_ = fVar29 * fVar29;
    auVar11._12_4_ = fVar54 * fVar54;
    auVar32 = NEON_ext(auVar10,auVar11,8,1);
    fVar23 = SQRT(fVar23 + fVar34 + auVar32._0_4_ + auVar32._4_4_);
    fVar30 = fVar30 / fVar23;
    fVar39 = fVar39 / fVar23;
    fVar29 = fVar29 / fVar23;
    fVar54 = fVar54 / fVar23;
    fVar34 = fVar39 + fVar39;
    fVar21 = fVar29 + fVar29;
    local_1fc = (fVar30 + fVar30) * fVar54;
    fVar23 = (fVar30 + fVar30) * fVar30;
    local_204 = fVar34 * fVar30 - fVar21 * fVar54;
    local_20c = fVar34 * fVar30 + fVar21 * fVar54;
    local_1f8 = fVar21 * fVar30 + fVar34 * fVar54;
    local_208 = fVar21 * fVar30 - fVar34 * fVar54;
    local_1f4 = fVar21 * fVar39 - local_1fc;
    local_1fc = fVar21 * fVar39 + local_1fc;
    local_210 = 1.0 - (fVar34 * fVar39 + fVar21 * fVar29);
    local_200 = 1.0 - (fVar23 + fVar21 * fVar29);
    local_1f0 = 1.0 - (fVar23 + fVar34 * fVar39);
    local_270._0_4_ = (float)local_280;
    local_190 = local_1a0[0];
    local_138 = local_150;
    local_128 = &local_210;
    local_120 = &local_280;
    local_e0 = local_160;
    lStack_d8 = lStack_158;
    local_c0 = (float **)local_180;
    ppfStack_b8 = (float **)lStack_178;
    local_b0 = (float **)local_170;
    FUN_00f77e28(param_6,local_1a0,auStack_100);
  }
  else {
    local_1e8[1] = 0.0;
    local_1e8[2] = 0.0;
    local_1d4 = 0;
    local_1e8[0] = *(float *)(param_1 + 2);
    local_c0 = (float **)&local_280;
    local_1dc = (ulong)(uint)local_1e8[0] << 0x20;
    fVar23 = -local_1e8[0];
    local_1c8 = local_1e8[0] * fVar23;
    local_1d0 = CONCAT44((float)((ulong)param_1[1] >> 0x20) * fVar23,(float)param_1[1] * fVar23);
    fVar23 = *(float *)(param_1 + 4);
    fVar29 = *(float *)((long)param_1 + 0x24);
    fVar26 = *(float *)(param_1 + 5);
    fVar34 = *(float *)((long)param_1 + 0x2c);
    ppfStack_b8 = &local_1b8;
    local_b0 = local_1a0;
    fVar24 = ((fVar37 * fVar34 - fVar41 * fVar23) - fVar29 * fVar40) - fVar26 * fVar42;
    fVar30 = (fVar40 + fVar26 * (fVar41 + fVar34 * fVar37 * fVar23)) - fVar29 * fVar42;
    fVar18 = (fVar42 + fVar23 * (fVar40 + fVar34 * fVar37 * fVar29)) - fVar26 * fVar41;
    fVar23 = (fVar41 + fVar29 * (fVar42 + fVar34 * fVar37 * fVar26)) - fVar23 * fVar40;
    fVar29 = fVar30 * fVar30;
    fVar34 = fVar18 * fVar18;
    auVar4._4_4_ = fVar34;
    auVar4._0_4_ = fVar29;
    auVar4._8_4_ = fVar23 * fVar23;
    auVar4._12_4_ = fVar24 * fVar24;
    auVar5._4_4_ = fVar34;
    auVar5._0_4_ = fVar29;
    auVar5._8_4_ = fVar23 * fVar23;
    auVar5._12_4_ = fVar24 * fVar24;
    auVar32 = NEON_ext(auVar4,auVar5,8,1);
    fVar29 = SQRT(fVar29 + fVar34 + auVar32._0_4_ + auVar32._4_4_);
    fVar30 = fVar30 / fVar29;
    fVar18 = fVar18 / fVar29;
    fVar23 = fVar23 / fVar29;
    fVar24 = fVar24 / fVar29;
    fVar34 = fVar18 + fVar18;
    fVar26 = fVar23 + fVar23;
    local_1fc = (fVar30 + fVar30) * fVar24;
    fVar29 = (fVar30 + fVar30) * fVar30;
    local_204 = fVar34 * fVar30 - fVar26 * fVar24;
    local_20c = fVar34 * fVar30 + fVar26 * fVar24;
    local_1f8 = fVar26 * fVar30 + fVar34 * fVar24;
    local_208 = fVar26 * fVar30 - fVar34 * fVar24;
    local_1f4 = fVar26 * fVar18 - local_1fc;
    local_1fc = fVar26 * fVar18 + local_1fc;
    local_210 = 1.0 - (fVar34 * fVar18 + fVar26 * fVar23);
    local_200 = 1.0 - (fVar29 + fVar26 * fVar23);
    local_1f0 = 1.0 - (fVar29 + fVar34 * fVar18);
    local_1a0[0] = (float *)*param_7;
    local_170 = param_7[4];
    lStack_178 = param_7[3];
    local_180 = param_7[2];
    lStack_158 = param_7[7];
    local_160 = param_7[6];
    local_150 = param_7[8];
    lStack_258 = 3;
    uStack_140 = 0;
    local_148 = 0;
    local_190 = local_1a0[0];
    local_138 = local_150;
    local_e8 = local_1a0[0];
    lStack_d8 = local_150;
    local_270 = &local_210;
    uStack_260 = &local_210;
    FUN_00f779e4(&local_c8);
    pfVar14 = (float *)*param_7;
    pfVar15 = (float *)*param_8;
    lVar16 = param_7[8];
    lVar17 = param_8[8];
    pfVar2 = pfVar14 + lVar16;
    pfVar1 = pfVar15 + lVar17;
    *pfVar15 = -*pfVar14;
    pfVar15[1] = -pfVar14[1];
    local_1fc = fVar36 - fVar58;
    local_1f4 = -local_1fc;
    pfVar15[2] = -pfVar14[2];
    *pfVar1 = -*pfVar2;
    pfVar1[1] = -pfVar2[1];
    pfVar1[2] = -pfVar2[2];
    pfVar15[lVar17 * 2] = -pfVar14[lVar16 * 2];
    *(float *)((long)pfVar15 + (lVar17 << 3 | 4U)) = -*(float *)((long)pfVar14 + (lVar16 << 3 | 4U))
    ;
    local_1f8 = fVar35 - fVar57;
    local_20c = fVar38 - fVar54;
    local_204 = -local_20c;
    local_208 = -local_1f8;
    (pfVar15 + lVar17 * 2)[2] = -(pfVar14 + lVar16 * 2)[2];
    uVar13 = _UNK_0040fbe8;
    uVar12 = _DAT_0040fbe0;
    local_1a0[0] = (float *)*param_7;
    local_150 = param_7[8];
    local_210 = 0.0;
    local_200 = 0.0;
    local_1f0 = 0.0;
    local_170 = param_7[4];
    local_180 = param_7[2];
    lStack_178 = param_7[3];
    local_160 = param_7[6];
    lStack_158 = param_7[7];
    lVar16 = *param_8;
    local_1b8 = (float *)(lVar16 + param_8[8] * 0xc);
    local_270._0_4_ = (float)lVar16;
    local_270._4_4_ = (undefined4)((ulong)lVar16 >> 0x20);
    local_250 = param_8[4];
    lStack_258 = param_8[3];
    uStack_260._0_4_ = (float)param_8[2];
    uStack_260._4_4_ = (undefined4)((ulong)param_8[2] >> 0x20);
    lStack_238 = param_8[7];
    local_240 = param_8[6];
    local_230 = param_8[8];
    uStack_220 = _UNK_0040fbe8;
    local_228 = _DAT_0040fbe0;
    local_148 = 0;
    uStack_140 = 0;
    local_108 = 3;
    *(float *)(lVar16 + param_8[8] * 0xc) =
         *local_1a0[0] +
         (local_20c * local_1a0[0][local_150] - local_1f8 * local_1a0[0][local_150 * 2]) * 0.0;
    local_218 = local_230;
    local_1a8 = local_230;
    local_190 = local_1a0[0];
    local_138 = local_150;
    local_130 = &local_210;
    local_128 = local_1a0[0];
    local_118 = local_150;
    local_110 = &local_210;
    local_f8 = local_160;
    lStack_f0 = lStack_158;
    local_e0 = local_180;
    lStack_d8 = lStack_178;
    local_d0 = local_170;
    local_c8 = &local_1b8;
    local_c0 = local_1a0;
    ppfStack_b8 = (float **)auStack_1c0;
    local_b0 = (float **)&local_280;
    local_280 = local_1b8;
    FUN_00f77c34(&local_c8);
    local_1a0[0] = (float *)*param_7;
    local_150 = param_7[8];
    local_1fc = fVar59 - fVar36;
    local_1f8 = fVar52 - fVar35;
    local_20c = fVar51 - fVar38;
    local_204 = -local_20c;
    local_1f4 = -local_1fc;
    local_208 = -local_1f8;
    local_210 = 0.0;
    local_200 = 0.0;
    local_1f0 = 0.0;
    local_170 = param_7[4];
    lStack_178 = param_7[3];
    local_180 = param_7[2];
    local_1b8 = local_1a0[0] + local_150 * 3;
    lStack_158 = param_7[7];
    local_160 = param_7[6];
    local_270._0_4_ = SUB84(local_1a0[0],0);
    local_270._4_4_ = (undefined4)((ulong)local_1a0[0] >> 0x20);
    local_250 = param_7[4];
    lStack_258 = param_7[3];
    uStack_260._0_4_ = (float)param_7[2];
    uStack_260._4_4_ = (undefined4)((ulong)param_7[2] >> 0x20);
    lStack_238 = param_7[7];
    local_240 = param_7[6];
    local_230 = param_7[8];
    local_130 = &local_210;
    uStack_220 = uVar13;
    local_228 = uVar12;
    local_148 = 0;
    uStack_140 = 0;
    local_108 = 3;
    local_1a0[0][local_150 * 3] =
         *local_1a0[0] +
         (local_20c * local_1a0[0][local_150] - local_1f8 * local_1a0[0][local_150 * 2]) * 0.0;
    local_218 = local_230;
    local_1a8 = local_230;
    local_190 = local_1a0[0];
    local_138 = local_150;
    local_128 = local_1a0[0];
    local_118 = local_150;
    local_110 = local_130;
    local_f8 = local_160;
    lStack_f0 = lStack_158;
    local_e0 = local_180;
    lStack_d8 = lStack_178;
    local_d0 = local_170;
    local_c8 = &local_1b8;
    local_c0 = local_1a0;
    ppfStack_b8 = (float **)auStack_1c0;
    local_b0 = (float **)&local_280;
    local_280 = local_1b8;
    FUN_00f77c34(&local_c8);
    uStack_274 = 0;
    local_280._4_4_ = 0;
    uStack_278 = 0;
    local_270._4_4_ = 0;
    local_268._0_4_ = fVar22 * -fVar19;
    local_268._4_4_ = -fVar25 * fVar22;
    uStack_260._0_4_ = -fVar22 * fVar22;
    local_1a0[0] = (float *)*param_7;
    local_150 = param_7[8];
    local_1b8 = (float *)0x0;
    uStack_1b0 = 0;
    local_170 = param_7[4];
    lStack_178 = param_7[3];
    local_180 = param_7[2];
    lStack_158 = param_7[7];
    local_160 = param_7[6];
    fVar23 = *param_3;
    fVar30 = param_3[1];
    fVar58 = param_3[2];
    fVar57 = param_3[3];
    uStack_140 = 0;
    local_148 = 0;
    fVar29 = (fVar39 + fVar57 * fVar56 * fVar23 + fVar58 * fVar21) - fVar30 * fVar55;
    fVar34 = (fVar56 * fVar30 + fVar57 * fVar21 + fVar23 * fVar55) - fVar58 * fVar39;
    fVar54 = (fVar39 + fVar30 * (fVar56 * fVar58 + fVar57 * fVar55)) - fVar23 * fVar21;
    fVar39 = ((fVar56 * fVar57 - fVar39 * fVar23) - fVar30 * fVar21) - fVar58 * fVar55;
    fVar23 = fVar29 * fVar29;
    fVar30 = fVar34 * fVar34;
    auVar6._4_4_ = fVar30;
    auVar6._0_4_ = fVar23;
    auVar6._8_4_ = fVar54 * fVar54;
    auVar6._12_4_ = fVar39 * fVar39;
    auVar7._4_4_ = fVar30;
    auVar7._0_4_ = fVar23;
    auVar7._8_4_ = fVar54 * fVar54;
    auVar7._12_4_ = fVar39 * fVar39;
    auVar32 = NEON_ext(auVar6,auVar7,8,1);
    fVar23 = SQRT(fVar23 + fVar30 + auVar32._0_4_ + auVar32._4_4_);
    fVar29 = fVar29 / fVar23;
    fVar34 = fVar34 / fVar23;
    fVar54 = fVar54 / fVar23;
    fVar39 = fVar39 / fVar23;
    fVar30 = fVar34 + fVar34;
    fVar21 = fVar54 + fVar54;
    local_1fc = (fVar29 + fVar29) * fVar39;
    fVar23 = (fVar29 + fVar29) * fVar29;
    local_204 = fVar30 * fVar29 - fVar21 * fVar39;
    local_20c = fVar30 * fVar29 + fVar21 * fVar39;
    local_1f8 = fVar21 * fVar29 + fVar30 * fVar39;
    local_208 = fVar21 * fVar29 - fVar30 * fVar39;
    local_1f4 = fVar21 * fVar34 - local_1fc;
    local_1fc = fVar21 * fVar34 + local_1fc;
    local_210 = 1.0 - (fVar30 * fVar34 + fVar21 * fVar54);
    local_200 = 1.0 - (fVar23 + fVar21 * fVar54);
    local_1f0 = 1.0 - (fVar23 + fVar30 * fVar34);
    local_280._0_4_ = fVar22;
    local_270._0_4_ = fVar22;
    local_190 = local_1a0[0];
    local_138 = local_150;
    local_128 = &local_210;
    local_120 = &local_280;
    local_e0 = local_160;
    lStack_d8 = lStack_158;
    local_c0 = (float **)local_180;
    ppfStack_b8 = (float **)lStack_178;
    local_b0 = (float **)local_170;
    FUN_00f77e28(param_6,local_1a0,auStack_100);
    fVar23 = 1.0 / fVar22;
    *(float *)(param_1 + 2) = fVar23;
    *(float *)(param_1 + 1) = fVar19 * fVar23;
    *(float *)((long)param_1 + 0xc) = fVar25 * fVar23;
  }
  lVar16 = *(long *)param_3;
  param_1[5] = *(long *)(param_3 + 2);
  param_1[4] = lVar16;
  *(float *)(param_1 + 6) = param_3[4];
  *(float *)((long)param_1 + 0x34) = param_3[5];
  fVar23 = param_3[6];
  *(float *)(param_1 + 8) = fVar47;
  *(float *)((long)param_1 + 0x44) = fVar20;
  *param_1 = param_2;
  *(float *)(param_1 + 10) = fVar25;
  *(float *)((long)param_1 + 0x54) = fVar22;
  *(float *)(param_1 + 9) = fVar49;
  *(float *)((long)param_1 + 0x4c) = fVar19;
  *(float *)(param_1 + 7) = fVar23;
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f779e4  FUN_00f779e4  size=592

void FUN_00f779e4(long *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  
  pfVar2 = *(float **)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  **(float **)*param_1 = (pfVar1[6] * -pfVar2[6] - pfVar2[3] * pfVar1[3]) - *pfVar1 * *pfVar2;
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 4) =
       (pfVar1[6] * -*(float *)(lVar3 + 0x1c) - *(float *)(lVar3 + 0x10) * pfVar1[3]) -
       *pfVar1 * *(float *)(lVar3 + 4);
  lVar3 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 8) =
       (pfVar1[6] * -*(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x14) * pfVar1[3]) -
       *pfVar1 * *(float *)(lVar3 + 8);
  pfVar1 = *(float **)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4) =
       (*(float *)(lVar3 + 0x1c) * -pfVar1[6] - pfVar1[3] * *(float *)(lVar3 + 0x10)) -
       *(float *)(lVar3 + 4) * *pfVar1;
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 4) =
       (*(float *)(lVar3 + 0x1c) * -*(float *)(lVar4 + 0x1c) -
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x10)) -
       *(float *)(lVar3 + 4) * *(float *)(lVar4 + 4);
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 8) =
       (*(float *)(lVar3 + 0x1c) * -*(float *)(lVar4 + 0x20) -
       *(float *)(lVar4 + 0x14) * *(float *)(lVar3 + 0x10)) -
       *(float *)(lVar3 + 4) * *(float *)(lVar4 + 8);
  pfVar1 = *(float **)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8) =
       (*(float *)(lVar3 + 0x20) * -pfVar1[6] - pfVar1[3] * *(float *)(lVar3 + 0x14)) -
       *(float *)(lVar3 + 8) * *pfVar1;
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 3 | 4U)) =
       (*(float *)(lVar3 + 0x20) * -*(float *)(lVar4 + 0x1c) -
       *(float *)(lVar4 + 0x10) * *(float *)(lVar3 + 0x14)) -
       *(float *)(lVar3 + 8) * *(float *)(lVar4 + 4);
  lVar4 = *(long *)param_1[1];
  lVar3 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 8) =
       (*(float *)(lVar3 + 0x20) * -*(float *)(lVar4 + 0x20) -
       *(float *)(lVar4 + 0x14) * *(float *)(lVar3 + 0x14)) -
       *(float *)(lVar3 + 8) * *(float *)(lVar4 + 8);
  return;
}


// ==== 00f77c34  FUN_00f77c34  size=500

void FUN_00f77c34(long *param_1)

{
  long *plVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  
  plVar1 = (long *)param_1[1];
  pfVar4 = (float *)plVar1[0xe];
  pfVar3 = (float *)(*plVar1 + 4);
  *(float *)(*(long *)*param_1 + 4) =
       *pfVar3 + *pfVar4 * (pfVar3[plVar1[0xd]] + pfVar4[1] * pfVar3[plVar1[0xd] * 2] * pfVar4[2]);
  plVar1 = (long *)param_1[1];
  pfVar4 = (float *)plVar1[0xe];
  pfVar3 = (float *)(*plVar1 + 8);
  *(float *)(*(long *)*param_1 + 8) =
       *pfVar3 + *pfVar4 * (pfVar3[plVar1[0xd]] + pfVar4[1] * pfVar3[plVar1[0xd] * 2] * pfVar4[2]);
  plVar1 = (long *)param_1[1];
  pfVar4 = (float *)*plVar1;
  lVar2 = plVar1[0xe];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4) =
       *pfVar4 + *(float *)(lVar2 + 0xc) *
                 (pfVar4[plVar1[0xd]] +
                 *(float *)(lVar2 + 0x10) * pfVar4[plVar1[0xd] * 2] * *(float *)(lVar2 + 0x14));
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[0xe];
  pfVar4 = (float *)(*plVar1 + 4);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 4) =
       *pfVar4 + *(float *)(lVar2 + 0xc) *
                 (pfVar4[plVar1[0xd]] +
                 *(float *)(lVar2 + 0x10) * pfVar4[plVar1[0xd] * 2] * *(float *)(lVar2 + 0x14));
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[0xe];
  pfVar4 = (float *)(*plVar1 + 8);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 8) =
       *pfVar4 + *(float *)(lVar2 + 0xc) *
                 (pfVar4[plVar1[0xd]] +
                 *(float *)(lVar2 + 0x10) * pfVar4[plVar1[0xd] * 2] * *(float *)(lVar2 + 0x14));
  plVar1 = (long *)param_1[1];
  pfVar4 = (float *)*plVar1;
  lVar2 = plVar1[0xe];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8) =
       *pfVar4 + *(float *)(lVar2 + 0x18) *
                 (pfVar4[plVar1[0xd]] +
                 *(float *)(lVar2 + 0x1c) * pfVar4[plVar1[0xd] * 2] * *(float *)(lVar2 + 0x20));
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[0xe];
  pfVar4 = (float *)(*plVar1 + 4);
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 3 | 4U)) =
       *pfVar4 + *(float *)(lVar2 + 0x18) *
                 (pfVar4[plVar1[0xd]] +
                 *(float *)(lVar2 + 0x1c) * pfVar4[plVar1[0xd] * 2] * *(float *)(lVar2 + 0x20));
  plVar1 = (long *)param_1[1];
  lVar2 = plVar1[0xe];
  pfVar4 = (float *)(*plVar1 + 8);
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 8) =
       *pfVar4 + *(float *)(lVar2 + 0x18) *
                 (pfVar4[plVar1[0xd]] +
                 *(float *)(lVar2 + 0x1c) * pfVar4[plVar1[0xd] * 2] * *(float *)(lVar2 + 0x20));
  return;
}


// ==== 00f77e28  FUN_00f77e28  size=552

void FUN_00f77e28(long *param_1,undefined8 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined1 auStack_108 [8];
  undefined1 **local_100;
  undefined8 *puStack_f8;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined8 auStack_d8 [2];
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_e0 = (undefined1 *)&local_150;
  puStack_e8 = (undefined1 *)&local_150;
  local_c8 = param_2[2];
  auStack_d8[0] = *param_2;
  local_60 = param_2[0xf];
  puStack_f8 = auStack_d8;
  local_a8 = param_2[6];
  uStack_b0 = param_2[5];
  local_b8 = param_2[4];
  local_100 = &local_e0;
  local_88 = param_2[10];
  uStack_90 = param_2[9];
  local_98 = param_2[8];
  uStack_78 = param_2[0xc];
  local_80 = param_2[0xb];
  local_70 = param_2[0xd];
  local_f0 = auStack_108;
  uStack_38 = 3;
  uStack_58 = auStack_d8[0];
  local_48 = local_70;
  local_40 = local_60;
  FUN_00f78050(&local_100);
  pfVar2 = (float *)param_2[0x10];
  pfVar3 = (float *)*param_1;
  lVar4 = param_1[8];
  *pfVar3 = local_150 + *pfVar2 * (local_144 + pfVar2[1] * local_138 * pfVar2[2]);
  pfVar3[1] = local_14c + *pfVar2 * (local_140 + pfVar2[1] * local_134 * pfVar2[2]);
  pfVar3[2] = local_148 + *pfVar2 * (local_13c + pfVar2[1] * local_130 * pfVar2[2]);
  pfVar1 = pfVar3 + lVar4;
  *pfVar1 = local_150 + pfVar2[3] * (local_144 + pfVar2[4] * local_138 * pfVar2[5]);
  pfVar1[1] = local_14c + pfVar2[3] * (local_140 + pfVar2[4] * local_134 * pfVar2[5]);
  pfVar1[2] = local_148 + pfVar2[3] * (local_13c + pfVar2[4] * local_130 * pfVar2[5]);
  pfVar3[lVar4 * 2] = local_150 + pfVar2[6] * (local_144 + pfVar2[7] * local_138 * pfVar2[8]);
  *(float *)((long)pfVar3 + (lVar4 << 3 | 4U)) =
       local_14c + pfVar2[6] * (local_140 + pfVar2[7] * local_134 * pfVar2[8]);
  (pfVar3 + lVar4 * 2)[2] = local_148 + pfVar2[6] * (local_13c + pfVar2[7] * local_130 * pfVar2[8]);
  return;
}


// ==== 00f78050  FUN_00f78050  size=616

void FUN_00f78050(undefined8 *param_1)

{
  long *plVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  
  plVar1 = (long *)param_1[1];
  pfVar3 = (float *)*plVar1;
  pfVar2 = (float *)plVar1[0xf];
  **(float **)*param_1 =
       (pfVar2[2] * -pfVar3[plVar1[0xd] * 2] - pfVar3[plVar1[0xd]] * pfVar2[1]) - *pfVar2 * *pfVar3;
  plVar1 = (long *)param_1[1];
  lVar4 = *plVar1;
  pfVar2 = (float *)plVar1[0xf];
  *(float *)(*(long *)*param_1 + 4) =
       (pfVar2[2] * -*(float *)(lVar4 + (plVar1[0xd] << 3 | 4U)) -
       *(float *)(lVar4 + plVar1[0xd] * 4 + 4) * pfVar2[1]) - *pfVar2 * *(float *)(lVar4 + 4);
  plVar1 = (long *)param_1[1];
  lVar4 = *plVar1;
  pfVar2 = (float *)plVar1[0xf];
  *(float *)(*(long *)*param_1 + 8) =
       (pfVar2[2] * -*(float *)(lVar4 + plVar1[0xd] * 8 + 8) -
       *(float *)(lVar4 + plVar1[0xd] * 4 + 8) * pfVar2[1]) - *pfVar2 * *(float *)(lVar4 + 8);
  plVar1 = (long *)param_1[1];
  pfVar2 = (float *)*plVar1;
  lVar4 = plVar1[0xf];
  *(float *)(*(long *)*param_1 + 0xc) =
       (*(float *)(lVar4 + 0x14) * -pfVar2[plVar1[0xd] * 2] -
       pfVar2[plVar1[0xd]] * *(float *)(lVar4 + 0x10)) - *(float *)(lVar4 + 0xc) * *pfVar2;
  plVar1 = (long *)param_1[1];
  lVar5 = *plVar1;
  lVar4 = plVar1[0xf];
  *(float *)(*(long *)*param_1 + 0x10) =
       (*(float *)(lVar4 + 0x14) * -*(float *)(lVar5 + (plVar1[0xd] << 3 | 4U)) -
       *(float *)(lVar5 + plVar1[0xd] * 4 + 4) * *(float *)(lVar4 + 0x10)) -
       *(float *)(lVar4 + 0xc) * *(float *)(lVar5 + 4);
  plVar1 = (long *)param_1[1];
  lVar5 = *plVar1;
  lVar4 = plVar1[0xf];
  *(float *)(*(long *)*param_1 + 0x14) =
       (*(float *)(lVar4 + 0x14) * -*(float *)(lVar5 + plVar1[0xd] * 8 + 8) -
       *(float *)(lVar5 + plVar1[0xd] * 4 + 8) * *(float *)(lVar4 + 0x10)) -
       *(float *)(lVar4 + 0xc) * *(float *)(lVar5 + 8);
  plVar1 = (long *)param_1[1];
  pfVar2 = (float *)*plVar1;
  lVar4 = plVar1[0xf];
  *(float *)(*(long *)*param_1 + 0x18) =
       (*(float *)(lVar4 + 0x20) * -pfVar2[plVar1[0xd] * 2] -
       pfVar2[plVar1[0xd]] * *(float *)(lVar4 + 0x1c)) - *(float *)(lVar4 + 0x18) * *pfVar2;
  plVar1 = (long *)param_1[1];
  lVar5 = *plVar1;
  lVar4 = plVar1[0xf];
  *(float *)(*(long *)*param_1 + 0x1c) =
       (*(float *)(lVar4 + 0x20) * -*(float *)(lVar5 + (plVar1[0xd] << 3 | 4U)) -
       *(float *)(lVar5 + plVar1[0xd] * 4 + 4) * *(float *)(lVar4 + 0x1c)) -
       *(float *)(lVar4 + 0x18) * *(float *)(lVar5 + 4);
  plVar1 = (long *)param_1[1];
  lVar5 = *plVar1;
  lVar4 = plVar1[0xf];
  *(float *)(*(long *)*param_1 + 0x20) =
       (*(float *)(lVar4 + 0x20) * -*(float *)(lVar5 + plVar1[0xd] * 8 + 8) -
       *(float *)(lVar5 + plVar1[0xd] * 4 + 8) * *(float *)(lVar4 + 0x1c)) -
       *(float *)(lVar4 + 0x18) * *(float *)(lVar5 + 8);
  return;
}


// ==== 00f782b8  FUN_00f782b8  size=1064

void FUN_00f782b8(ulong param_1,uint param_2,uint param_3,int param_4,long param_5,long *param_6)

{
  undefined4 uVar1;
  ushort uVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  char cVar8;
  uint *puVar9;
  long lVar10;
  int *piVar11;
  uint *puVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  long *plVar18;
  uint uVar19;
  ulong uVar20;
  
  uVar2 = *(ushort *)(param_5 + 0x34);
  uVar16 = (uint)(short)uVar2;
  if (*(short *)(param_5 + 0x38) == 0) {
    uVar20 = (ulong)(uVar16 + 1);
    if ((uVar16 + 1 & 0xffff) != (uVar16 + 1 & 0xffff)) goto LAB_00f78398;
  }
  else if ((int)uVar16 < 1) {
    uVar20 = 0;
    if ((uVar16 + 1 & 0xffff) != 0) goto LAB_00f78398;
  }
  else {
    uVar20 = 0;
    do {
      if (-1 < *(short *)(*(long *)(param_5 + 0x40) + uVar20 * 2)) {
        if ((uVar16 + 1 & 0xffff) == (uint)(ushort)uVar20) {
          return;
        }
        goto LAB_00f78398;
      }
      uVar20 = uVar20 + 1;
    } while (uVar2 != uVar20);
    uVar20 = (ulong)uVar16;
    if ((uVar16 + 1 & 0xffff) != (uint)uVar2) {
LAB_00f78398:
LAB_00f783c0:
      lVar5 = *(long *)(param_5 + 0x28);
      lVar6 = (long)(short)uVar20;
      plVar4 = (long *)(lVar5 + lVar6 * 0x90);
      if ((param_1 & 1) == 0) {
        if ((param_2 & 1) != 0) {
          cVar8 = *(char *)(lVar5 + lVar6 * 0x90 + 0x88);
          goto LAB_00f78400;
        }
LAB_00f78450:
        pcVar7 = (char *)(lVar5 + lVar6 * 0x90 + 0x8b);
        if ((*pcVar7 != '\0') || (*(long *)(lVar5 + lVar6 * 0x90 + 0x70) != 0)) {
          lVar10 = lVar5 + lVar6 * 0x90;
          lVar13 = *plVar4;
          puVar9 = (uint *)(lVar10 + 8);
          uVar16 = *puVar9;
          piVar11 = (int *)(lVar10 + 0x10);
          iVar17 = *piVar11;
          if (iVar17 == 0) {
            uVar19 = 0xffffffff;
            if (uVar16 == 0xffffffff) goto LAB_00f78550;
          }
          else {
            uVar19 = *(uint *)(*(long *)(lVar13 + 0x10) +
                               (ulong)*(uint *)(lVar5 + lVar6 * 0x90 + 0xc) * 0x50 + 0x44);
            if (uVar19 == uVar16) goto LAB_00f78550;
          }
          lVar10 = *(long *)(lVar13 + 0x10);
          do {
            lVar10 = *(long *)(lVar10 + (ulong)uVar16 * 0x50 + 0x28);
            *(int *)(lVar10 + 0x134) = *(int *)(lVar10 + 0x134) + -1;
            lVar10 = *(long *)(lVar13 + 0x10);
            uVar16 = *(uint *)(lVar10 + (ulong)uVar16 * 0x50 + 0x44);
          } while (uVar19 != uVar16);
          iVar17 = *piVar11;
LAB_00f78550:
          do {
            if (iVar17 == 1) {
              plVar14 = (long *)*plVar4;
              uVar16 = *puVar9;
              *(long *)(plVar14[2] + (ulong)uVar16 * 0x50) = plVar14[3];
              plVar14[3] = (ulong)uVar16;
              *plVar14 = *plVar14 + -1;
              puVar9[0] = 0xffffffff;
              puVar9[1] = 0xffffffff;
            }
            else {
              if (iVar17 == 0) goto LAB_00f785a4;
              plVar14 = (long *)*plVar4;
              uVar16 = *puVar9;
              plVar18 = (long *)(plVar14[2] + (ulong)uVar16 * 0x50);
              *plVar18 = plVar14[3];
              uVar19 = *(uint *)((long)plVar18 + 0x44);
              plVar14[3] = (ulong)uVar16;
              *plVar14 = *plVar14 + -1;
              *puVar9 = uVar19;
              *(undefined4 *)(*(long *)(*plVar4 + 0x10) + (ulong)uVar19 * 0x50 + 0x40) = 0xffffffff;
            }
            iVar17 = *piVar11 + -1;
            *piVar11 = iVar17;
          } while( true );
        }
        if (((param_3 & 1) != 0) && (piVar11 = (int *)(lVar5 + lVar6 * 0x90 + 0x10), 0 < *piVar11))
        {
          lVar5 = lVar5 + lVar6 * 0x90;
          puVar9 = (uint *)(lVar5 + 0xc);
          do {
            if (*(int *)(*(long *)(*plVar4 + 0x10) + (ulong)*puVar9 * 0x50 + 0x30) != param_4)
            break;
            lVar6 = *(long *)(*(long *)(*plVar4 + 0x10) + (ulong)*puVar9 * 0x50 + 0x28);
            *(int *)(lVar6 + 0x134) = *(int *)(lVar6 + 0x134) + -1;
            plVar14 = (long *)*plVar4;
            uVar15 = (ulong)*puVar9;
            plVar18 = (long *)(plVar14[2] + uVar15 * 0x50);
            if (*piVar11 == 1) {
              *plVar18 = plVar14[3];
              plVar14[3] = uVar15;
              *plVar14 = *plVar14 + -1;
              *(undefined4 *)(lVar5 + 8) = 0xffffffff;
              puVar12 = puVar9;
            }
            else {
              uVar16 = *(uint *)(plVar14[2] + uVar15 * 0x50 + 0x40);
              *plVar18 = plVar14[3];
              plVar14[3] = uVar15;
              *plVar14 = *plVar14 + -1;
              *puVar9 = uVar16;
              puVar12 = (uint *)(*(long *)(*plVar4 + 0x10) + (ulong)uVar16 * 0x50 + 0x44);
            }
            *puVar12 = 0xffffffff;
            iVar17 = *piVar11;
            *piVar11 = iVar17 + -1;
            *(undefined4 *)(lVar5 + 0x60) = 0xbf800000;
          } while (0 < iVar17 + -1);
        }
        FUN_0104cc40(plVar4);
      }
      else {
        cVar8 = *(char *)(lVar5 + lVar6 * 0x90 + 0x88);
        bVar3 = cVar8 != '\0';
        if (!bVar3 && ((param_2 ^ 1) & 1) == 0) {
          cVar8 = '\0';
LAB_00f78400:
          bVar3 = *(char *)(lVar5 + lVar6 * 0x90 + 0x79) != '\0';
        }
        if ((((cVar8 == '\0') && ((param_2 & 1) != 0)) && (param_6 != (long *)0x0)) &&
           (*(char *)(lVar5 + lVar6 * 0x90 + 0x79) != '\0')) {
          uVar1 = *(undefined4 *)(lVar5 + lVar6 * 0x90 + 0x18);
          lVar10 = *(long *)param_6[2];
          *(long *)param_6[2] = lVar10 + 1;
          *(undefined4 *)(*param_6 + lVar10 * 4) = uVar1;
        }
        if (!bVar3) goto LAB_00f78450;
        lVar5 = *(long *)(lVar5 + lVar6 * 0x90 + 0x70);
        if (lVar5 != 0) {
          *(undefined1 *)(lVar5 + 0xd4) = 1;
          *(undefined8 *)(*(long *)(lVar5 + 0xe0) + 0x70) = 0;
        }
        FUN_00f25b30(param_5);
      }
      goto LAB_00f785b0;
    }
  }
  return;
LAB_00f785a4:
  *(undefined4 *)(lVar5 + lVar6 * 0x90 + 0x60) = 0xbf800000;
  *pcVar7 = '\0';
LAB_00f785b0:
  do {
    uVar19 = (uint)uVar20;
    uVar16 = (uint)(short)((short)uVar20 + 1);
    uVar20 = (ulong)uVar16;
    if ((int)*(short *)(param_5 + 0x34) < (int)uVar16) break;
  } while (*(short *)(*(long *)(param_5 + 0x40) + (long)(int)uVar16 * 2) < 0);
  if ((uint)uVar2 == (uVar19 & 0xffff)) {
    return;
  }
  goto LAB_00f783c0;
}


// ==== 00f786e0  FUN_00f786e0  size=2548

void FUN_00f786e0(long param_1,long param_2,uint *param_3,long param_4,short *param_5,long param_6,
                 long param_7,ulong param_8,char *param_9,int param_10,long *param_11,long *param_12
                 ,long *param_13,long *param_14,long *param_15)

{
  undefined4 *puVar1;
  short *psVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined *puVar14;
  int iVar15;
  undefined8 uVar16;
  long *plVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong *puVar22;
  uint uVar23;
  ulong uVar24;
  long lVar25;
  ulong *puVar26;
  undefined4 *puVar27;
  long lVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  long *local_170;
  long lStack_168;
  ulong *local_160;
  undefined1 local_158;
  ulong local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  ulong local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_11c;
  undefined8 uStack_114;
  undefined1 local_10c [16];
  undefined4 local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long *local_d8;
  long local_d0;
  ulong local_c8;
  ulong local_c0;
  long lStack_b8;
  long lStack_b0;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  
  if (((DAT_019ceb90 & 1) == 0) && (iVar15 = FUN_0192134c(&DAT_019ceb90), iVar15 != 0)) {
                    /* try { // try from 00f790a4 to 00f790bb has its CatchHandler @ 00f790d4 */
    uVar16 = FUN_015967c8();
    DAT_019ceb88 = (long *)FUN_01596830(uVar16,0x12,"outlier rejection",1);
    FUN_01921464(&DAT_019ceb90);
  }
  if (param_4 != 0) {
    psVar2 = param_5 + param_4 * 2;
    do {
      if (*(short *)(param_11[4] + (long)*param_5 * 4 + 2) == param_5[1]) {
        *(undefined1 *)
         (param_11[5] + (long)*(short *)(param_11[4] + (long)*param_5 * 4) * 0x90 + 0x88) = 1;
      }
      param_5 = param_5 + 2;
    } while (param_5 != psVar2);
  }
  if ((param_8 & 1) == 0) {
    uVar7 = *(ushort *)((long)param_11 + 0x34);
    uVar19 = (uint)(short)uVar7;
    if ((short)param_11[7] == 0) {
      uVar24 = (ulong)(uVar19 + 1);
      if ((uVar19 + 1 & 0xffff) == (uVar19 + 1 & 0xffff)) goto LAB_00f7881c;
    }
    else if ((int)uVar19 < 1) {
      uVar24 = 0;
      if ((uVar19 + 1 & 0xffff) == 0) goto LAB_00f7881c;
    }
    else {
      uVar24 = 0;
      do {
        if (-1 < *(short *)(param_11[8] + uVar24 * 2)) {
          if ((uVar19 + 1 & 0xffff) != (uint)(ushort)uVar24) goto LAB_00f78c9c;
          goto LAB_00f7881c;
        }
        uVar24 = uVar24 + 1;
      } while (uVar7 != uVar24);
      uVar24 = (ulong)uVar19;
      if ((uVar19 + 1 & 0xffff) == (uint)uVar7) goto LAB_00f7881c;
    }
LAB_00f78c9c:
    do {
      lVar28 = param_11[5];
      lVar21 = (long)(short)uVar24;
      lVar25 = lVar28 + lVar21 * 0x90;
      if (((*(char *)(lVar25 + 0x88) != '\0') && (uVar18 = FUN_0104c7a8(lVar25), (uVar18 & 1) == 0))
         && ((*(short *)(lVar28 + lVar21 * 0x90 + 0x20) < 0 ||
             (*(short *)(lVar28 + lVar21 * 0x90 + 0x22) < 0)))) {
        FUN_00f25b30(param_11,lVar25);
      }
      do {
        uVar23 = (uint)uVar24;
        uVar19 = (uint)(short)((short)uVar24 + 1);
        uVar24 = (ulong)uVar19;
        if ((int)*(short *)((long)param_11 + 0x34) < (int)uVar19) break;
      } while (*(short *)(param_11[8] + (long)(int)uVar19 * 2) < 0);
    } while ((uint)uVar7 != (uVar23 & 0xffff));
  }
LAB_00f7881c:
  puVar14 = PTR_PTR_019a2a88;
  lVar21 = *param_13 + (long)*(int *)(param_13[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  local_c0 = local_c0 & 0xffffffffffffff00;
  lStack_b8 = 0;
  lStack_b0 = 0;
  local_a8 = (ulong)local_a8._4_4_ << 0x20;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  local_90 = 0;
  uStack_8c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  local_80 = 0;
  uStack_7c = 0;
  local_70 = 0;
  uStack_6c = 0;
  lVar21 = *(long *)(lVar21 + 0x28) +
           (long)*(int *)(lVar21 + 0x30) *
           (long)*(int *)(*(long *)(lVar21 + 0x10) + (long)*(int *)(lVar21 + 0x20) * 4 + -4);
  if (((*(int *)(*param_13 + (long)*(int *)(param_13[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40
                + 0x20) < 2) || ((param_8 & 1) != 0)) || (*param_9 == '\0')) {
    if (param_2 != 0) {
      param_2 = param_2 << 6;
      do {
        if (param_3[1] == *(uint *)(lVar21 + 0x138)) {
          if (*param_11 == param_11[1]) {
            if ((puVar14[0x10] & 0xe) != 0) {
              thunk_FUN_01849690(2,*(undefined8 *)puVar14,*(undefined8 *)(puVar14 + 8),
                                 "Observation pool is full! Observation will be ignored",0x35);
            }
          }
          else {
            FUN_00f43c18(param_11,param_3,lVar21);
          }
        }
        param_2 = param_2 + -0x40;
        param_3 = param_3 + 0x10;
      } while (param_2 != 0);
    }
    local_c0 = local_c0 & 0xffffffffffffff00;
    uVar24 = 0;
  }
  else {
    uVar16 = FUN_007f0050(param_1 + 8);
    plVar17 = (long *)FUN_016f173c(uVar16,param_2 * 8 + 0x28,8,&local_150,0);
    *plVar17 = param_1;
    plVar17[1] = param_2;
    local_d8 = plVar17 + 5;
    plVar17[3] = lStack_148;
    plVar17[2] = local_150;
    plVar17[4] = local_140;
    local_c8 = 0;
    lVar25 = *param_13 + (long)*(int *)(param_13[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar28 = *(long *)(lVar25 + 0x28) +
             (long)*(int *)(lVar25 + 0x30) *
             (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)(*(int *)(lVar25 + 0x20) + -2) * 4);
    lVar25 = *(long *)(lVar25 + 0x28) +
             (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)(*(int *)(lVar25 + 0x20) + -1) * 4) *
             (long)*(int *)(lVar25 + 0x30);
    fVar29 = -(float)*(undefined8 *)(lVar28 + 0x10);
    fVar30 = -(float)((ulong)*(undefined8 *)(lVar28 + 0x10) >> 0x20);
    fVar32 = -*(float *)(lVar28 + 0x18);
    fVar31 = *(float *)(lVar28 + 0x1c);
    fVar36 = *(float *)(lVar25 + 0x18);
    fVar35 = *(float *)(lVar25 + 0x1c);
    fVar37 = fVar29 * fVar29;
    fVar38 = fVar30 * fVar30;
    auVar12._4_4_ = fVar38;
    auVar12._0_4_ = fVar37;
    auVar12._8_4_ = fVar32 * fVar32;
    auVar12._12_4_ = fVar31 * fVar31;
    auVar13._4_4_ = fVar38;
    auVar13._0_4_ = fVar37;
    auVar13._8_4_ = fVar32 * fVar32;
    auVar13._12_4_ = fVar31 * fVar31;
    auVar40 = NEON_ext(auVar12,auVar13,8,1);
    fVar37 = SQRT(fVar37 + fVar38 + auVar40._0_4_ + auVar40._4_4_);
    fVar34 = (float)((ulong)*(undefined8 *)(lVar25 + 0x10) >> 0x20);
    fVar29 = fVar29 / fVar37;
    fVar30 = fVar30 / fVar37;
    fVar32 = fVar32 / fVar37;
    fVar31 = fVar31 / fVar37;
    auVar40._4_4_ = fVar30;
    auVar40._0_4_ = fVar29;
    auVar40._8_4_ = fVar32;
    auVar40._12_4_ = fVar31;
    auVar41._4_4_ = fVar30;
    auVar41._0_4_ = fVar29;
    auVar41._8_4_ = fVar32;
    auVar41._12_4_ = fVar31;
    auVar41 = NEON_ext(auVar40,auVar41,4,1);
    fVar38 = (float)*(undefined8 *)(lVar25 + 0x10);
    auVar8._4_4_ = fVar30;
    auVar8._0_4_ = fVar29;
    auVar8._8_4_ = fVar32;
    auVar8._12_4_ = fVar31;
    auVar9._4_4_ = fVar30;
    auVar9._0_4_ = fVar29;
    auVar9._8_4_ = fVar32;
    auVar9._12_4_ = fVar31;
    auVar40 = NEON_ext(auVar8,auVar9,8,1);
    fVar39 = (fVar38 * fVar31 + fVar35 * fVar29 + fVar36 * fVar30) - fVar34 * fVar32;
    dVar33 = (double)CONCAT44(fVar36 * fVar31 + auVar41._4_4_ * fVar35 + fVar34 * fVar29,
                              fVar34 * fVar31 + auVar41._0_4_ * fVar35 + fVar38 * auVar40._0_4_) -
             (double)CONCAT44(fVar38 * fVar30,fVar36 * fVar29);
    fVar37 = SUB84(dVar33,0);
    fVar31 = ((fVar35 * fVar31 - fVar38 * fVar29) - fVar34 * fVar30) - fVar36 * fVar32;
    fVar32 = (float)((ulong)dVar33 >> 0x20);
    fVar29 = fVar39 * fVar39;
    fVar30 = fVar37 * fVar37;
    auVar10._4_4_ = fVar30;
    auVar10._0_4_ = fVar29;
    auVar10._8_4_ = fVar32 * fVar32;
    auVar10._12_4_ = fVar31 * fVar31;
    auVar11._4_4_ = fVar30;
    auVar11._0_4_ = fVar29;
    auVar11._8_4_ = fVar32 * fVar32;
    auVar11._12_4_ = fVar31 * fVar31;
    auVar40 = NEON_ext(auVar10,auVar11,8,1);
    fVar29 = SQRT(fVar29 + fVar30 + auVar40._0_4_ + auVar40._4_4_);
    uStack_e8 = CONCAT44(fVar31 / fVar29,fVar32 / fVar29);
    local_f0 = CONCAT44(fVar37 / fVar29,fVar39 / fVar29);
    local_d0 = param_2;
                    /* try { // try from 00f78a04 to 00f78a07 has its CatchHandler @ 00f790fc */
    (**(code **)(*DAT_019ceb88 + 0x10))();
    if ((int)param_13[0xb] == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    lVar25 = *param_13 + (long)*(int *)(param_13[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    local_160 = &local_c8;
    local_170 = local_d8;
    lStack_168 = local_d0;
    local_158 = 0;
                    /* try { // try from 00f78a78 to 00f78aa3 has its CatchHandler @ 00f790f4 */
    FUN_01014bfc(&local_150,param_1,
                 *(undefined4 *)
                  (*(long *)(lVar25 + 0x28) +
                   (long)*(int *)(*(long *)(lVar25 + 0x10) +
                                 (long)(*(int *)(lVar25 + 0x20) + -2) * 4) *
                   (long)*(int *)(lVar25 + 0x30) + 0x138),param_2,param_3,param_11,
                 (long)(int)param_13[0xb],
                 *(long *)(lVar25 + 0x28) +
                 (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)(*(int *)(lVar25 + 0x20) + -1) * 4)
                 * (long)*(int *)(lVar25 + 0x30) + 0x180,&local_f0,param_9,0,&local_170);
    lStack_b8 = lStack_148;
    local_c0 = local_150;
    local_a8 = lStack_138;
    lStack_b0 = local_140;
    uStack_98 = local_128;
    local_90 = local_120;
    local_a0 = local_130;
    uStack_84 = (undefined4)uStack_114;
    local_80 = (undefined4)((ulong)uStack_114 >> 0x20);
    uStack_8c = (undefined4)local_11c;
    uStack_88 = (undefined4)((ulong)local_11c >> 0x20);
    uStack_74 = local_10c._8_4_;
    local_70 = local_10c._12_4_;
    uStack_7c = local_10c._0_4_;
    uStack_78 = local_10c._4_4_;
    uStack_6c = local_fc;
                    /* try { // try from 00f78ae8 to 00f78aeb has its CatchHandler @ 00f790fc */
    (**(code **)(*DAT_019ceb88 + 0x18))();
    puVar14 = PTR_PTR_019a2a88;
    if (((char)local_c0 == '\0') || (local_c8 == 0)) {
      if (param_2 != 0) {
        param_2 = param_2 << 6;
        do {
          if (*param_11 == param_11[1]) {
            if ((puVar14[0x10] & 0xe) != 0) {
                    /* try { // try from 00f78d5c to 00f78d6b has its CatchHandler @ 00f79100 */
              thunk_FUN_01849690(2,*(undefined8 *)puVar14,*(undefined8 *)(puVar14 + 8),
                                 "Observation pool is full! Observation will be ignored",0x35);
            }
          }
          else {
                    /* try { // try from 00f78d24 to 00f78d33 has its CatchHandler @ 00f79104 */
            FUN_00f43c18(param_11,param_3,lVar21);
          }
          param_2 = param_2 + -0x40;
          param_3 = param_3 + 0x10;
        } while (param_2 != 0);
      }
    }
    else if (param_2 != 0) {
      if (param_15 == (long *)0x0) {
        lVar25 = 0;
        iVar15 = 0;
        uVar24 = 0;
        if (local_c8 == 0) goto LAB_00f78da8;
        do {
          if (lVar25 != local_d8[uVar24]) goto LAB_00f78da8;
          iVar15 = iVar15 + 1;
          while( true ) {
            if (param_2 + -1 == lVar25) goto LAB_00f78e24;
            lVar25 = lVar25 + 1;
            param_3 = param_3 + 0x10;
            uVar24 = (ulong)iVar15;
            if (uVar24 < local_c8) break;
LAB_00f78da8:
            if (param_3[1] == *(uint *)(lVar21 + 0x138)) {
              if (*param_11 == param_11[1]) {
                if ((PTR_PTR_019a2a88[0x10] & 0xe) != 0) {
                    /* try { // try from 00f78dd4 to 00f78de3 has its CatchHandler @ 00f790e8 */
                  thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2a88,
                                     *(undefined8 *)(PTR_PTR_019a2a88 + 8),
                                     "Observation pool is full! Observation will be ignored",0x35);
                }
              }
              else {
                    /* try { // try from 00f78de8 to 00f78df7 has its CatchHandler @ 00f790ec */
                FUN_00f43c18(param_11,param_3,lVar21);
              }
            }
          }
        } while( true );
      }
      lVar25 = 0;
      iVar15 = 0;
      uVar23 = 0xffff;
      uVar19 = 0xffff;
      uVar24 = 0;
      if (local_c8 == 0) goto LAB_00f78b84;
      do {
        if (lVar25 != local_d8[uVar24]) goto LAB_00f78b84;
        uVar4 = *param_3;
        iVar15 = iVar15 + 1;
        if (((uVar19 & 0xffff) != (uVar4 & 0xffff)) || (uVar4 >> 0x10 != uVar23)) {
          lVar28 = *(long *)param_15[2];
          *(long *)param_15[2] = lVar28 + 1;
          *(uint *)(*param_15 + lVar28 * 4) = uVar4;
          uVar19 = uVar4;
          uVar23 = uVar4 >> 0x10;
        }
        while( true ) {
          if (param_2 + -1 == lVar25) goto LAB_00f78e24;
          lVar25 = lVar25 + 1;
          param_3 = param_3 + 0x10;
          uVar24 = (ulong)iVar15;
          if (uVar24 < local_c8) break;
LAB_00f78b84:
          if (param_3[1] == *(uint *)(lVar21 + 0x138)) {
            if (*param_11 == param_11[1]) {
              if ((PTR_PTR_019a2a88[0x10] & 0xe) != 0) {
                    /* try { // try from 00f78bb8 to 00f78bcb has its CatchHandler @ 00f790f0 */
                thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2a88,
                                   *(undefined8 *)(PTR_PTR_019a2a88 + 8),
                                   "Observation pool is full! Observation will be ignored",0x35);
              }
            }
            else {
                    /* try { // try from 00f78bd0 to 00f78bdf has its CatchHandler @ 00f790f8 */
              FUN_00f43c18(param_11,param_3,lVar21);
            }
          }
        }
      } while( true );
    }
LAB_00f78e24:
    plVar17 = local_d8;
    local_c8 = 0;
    local_d8 = (long *)0x0;
    uVar24 = local_a0;
    if (plVar17 != (long *)0x0) {
      lStack_148 = plVar17[-2];
      local_150 = plVar17[-3];
      local_140 = plVar17[-1];
      lVar21 = plVar17[-5];
      puVar26 = &local_150;
      do {
        puVar22 = (ulong *)puVar26[2];
                    /* try { // try from 00f78e58 to 00f78e67 has its CatchHandler @ 00f7915c */
        uVar16 = FUN_007f0050(lVar21 + 8);
        FUN_016f194c(uVar16,puVar26);
        uVar24 = local_a0;
        puVar26 = puVar22;
      } while (puVar22 != (ulong *)0x0);
    }
  }
  if ((ulong)(long)param_10 <= uVar24) {
    lVar21 = *param_13 + (long)*(int *)(param_13[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar25 = *(long *)param_12[2];
    uVar5 = *(undefined4 *)
             (*(long *)(lVar21 + 0x28) +
              (long)*(int *)(lVar21 + 0x30) *
              (long)*(int *)(*(long *)(lVar21 + 0x10) + (long)(*(int *)(lVar21 + 0x20) + -2) * 4) +
             0x138);
    uVar6 = *(undefined4 *)
             (*(long *)(lVar21 + 0x28) +
              (long)*(int *)(*(long *)(lVar21 + 0x10) + (long)(*(int *)(lVar21 + 0x20) + -1) * 4) *
              (long)*(int *)(lVar21 + 0x30) + 0x138);
    *(long *)param_12[2] = lVar25 + 1;
    puVar20 = (undefined8 *)(*param_12 + lVar25 * 0x38);
    *puVar20 = CONCAT44(uVar6,uVar5);
    puVar20[1] = uStack_98;
    *(undefined4 *)(puVar20 + 2) = local_90;
    *(ulong *)((long)puVar20 + 0x1c) = CONCAT44(local_80,uStack_84);
    *(ulong *)((long)puVar20 + 0x14) = CONCAT44(uStack_88,uStack_8c);
    *(ulong *)((long)puVar20 + 0x2c) = CONCAT44(local_70,uStack_74);
    *(ulong *)((long)puVar20 + 0x24) = CONCAT44(uStack_78,uStack_7c);
    *(undefined4 *)((long)puVar20 + 0x34) = uStack_6c;
  }
  puVar14 = PTR_PTR_019a2a60;
  if (param_6 != 0) {
    puVar27 = (undefined4 *)(param_7 + 0x3c);
    do {
      puVar3 = (ushort *)(param_11[4] + (long)*(short *)(puVar27 + -0xf) * 4);
      uVar19 = (uint)*puVar3;
      if (puVar3[1] != *(ushort *)((long)puVar27 + -0x3a)) {
        uVar19 = 0xffffffff;
      }
      if (((uVar19 >> 0xf & 1) == 0) && (param_11[5] != 0)) {
        uVar16 = *(undefined8 *)(puVar27 + -0xf);
        lVar21 = param_11[5] + ((ulong)(uint)(int)(short)uVar19 & 0xffff) * 0x90;
        *(undefined4 *)(lVar21 + 0x28) = puVar27[-0xd];
        *(undefined8 *)(lVar21 + 0x20) = uVar16;
        *(undefined4 *)(lVar21 + 0x2c) = puVar27[-0xc];
        *(undefined4 *)(lVar21 + 0x30) = puVar27[-0xb];
        *(undefined4 *)(lVar21 + 0x34) = puVar27[-10];
        uVar16 = *(undefined8 *)(puVar27 + -9);
        *(undefined8 *)(lVar21 + 0x40) = *(undefined8 *)(puVar27 + -7);
        *(undefined8 *)(lVar21 + 0x38) = uVar16;
        uVar16 = *(undefined8 *)(puVar27 + -5);
        *(undefined8 *)(lVar21 + 0x50) = *(undefined8 *)(puVar27 + -3);
        *(undefined8 *)(lVar21 + 0x48) = uVar16;
        *(undefined4 *)(lVar21 + 0x58) = puVar27[-1];
        *(undefined4 *)(lVar21 + 0x5c) = *puVar27;
      }
      else if ((puVar14[0x10] & 0xe) != 0) {
        FUN_00f79160(puVar14,2,
                     "Filter given map association to nonexistent track.  Track id: {} Map id: {}",
                     0x4b,puVar27[-0xf],*(undefined8 *)(puVar27 + -0xe));
      }
      puVar1 = puVar27 + 1;
      puVar27 = puVar27 + 0x10;
    } while (puVar1 != (undefined4 *)(param_7 + param_6 * 0x40));
  }
  param_14 = (long *)*param_14;
  if ((param_14 != (long *)0x0) && ((param_8 & 1) == 0)) {
    lVar21 = *param_13 + (long)*(int *)(param_13[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    (**(code **)(*param_14 + 0x68))
              (param_14,&local_c0,
               *(undefined8 *)
                (*(long *)(lVar21 + 0x28) +
                 (long)*(int *)(lVar21 + 0x30) *
                 (long)*(int *)(*(long *)(lVar21 + 0x10) + (long)*(int *)(lVar21 + 0x20) * 4 + -4) +
                0x600));
  }
  return;
}


// ==== 00f79160  FUN_00f79160  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f79160(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined4 local_134;
  undefined4 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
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
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_134;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_0199a4c8;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998980;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f791f0 to 00f7921b has its CatchHandler @ 00f79260 */
  local_140 = param_6;
  local_134 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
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


// ==== 00f792c0  FUN_00f792c0  size=1960

void FUN_00f792c0(ulong *param_1,ulong *param_2,long param_3)

{
  ulong *puVar1;
  ushort uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong **ppuVar5;
  bool bVar6;
  undefined8 uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  ulong *local_e0;
  ulong uStack_d8;
  undefined8 local_d0;
  ulong *local_c0;
  ulong uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  ulong **ppuStack_a0;
  ulong **local_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  
  uVar14 = (ulong)*(short *)(param_3 + 0x38);
  puVar10 = param_2 + 1;
  uVar7 = FUN_007f0050(puVar10);
  puVar8 = (ulong *)FUN_016f173c(uVar7,uVar14 * 8 + 0x28,8,&local_90,0);
  *puVar8 = (ulong)param_2;
  puVar8[1] = uVar14;
  puVar15 = puVar8 + 5;
  puVar8[4] = local_80;
  puVar8[3] = uStack_88;
  puVar8[2] = local_90;
  *param_1 = (ulong)puVar15;
  param_1[1] = uVar14;
  param_1[2] = 0;
  uVar2 = *(ushort *)(param_3 + 0x34);
  uVar3 = (uint)(short)uVar2;
  if (*(short *)(param_3 + 0x38) == 0) {
    uVar14 = (ulong)(uVar3 + 1);
    if ((uVar3 + 1 & 0xffff) == (uVar3 + 1 & 0xffff)) goto LAB_00f793bc;
  }
  else if ((int)uVar3 < 1) {
    uVar14 = 0;
    if ((uVar3 + 1 & 0xffff) == 0) goto LAB_00f793bc;
  }
  else {
    uVar14 = 0;
    do {
      if (-1 < *(short *)(*(long *)(param_3 + 0x40) + uVar14 * 2)) {
        if ((uVar3 + 1 & 0xffff) == (uint)(ushort)uVar14) goto LAB_00f793bc;
        goto LAB_00f795cc;
      }
      uVar14 = uVar14 + 1;
    } while (uVar2 != uVar14);
    uVar14 = (ulong)uVar3;
    if ((uVar3 + 1 & 0xffff) == (uint)uVar2) {
LAB_00f793bc:
      uVar19 = 0;
      goto LAB_00f793c0;
    }
  }
LAB_00f795cc:
  uVar16 = 0;
  do {
    lVar12 = *(long *)(param_3 + 0x28);
    lVar13 = (long)(short)uVar14;
    uVar18 = lVar12 + lVar13 * 0x90;
    uVar19 = uVar16;
                    /* try { // try from 00f79610 to 00f79617 has its CatchHandler @ 00f79a88 */
    if ((*(int *)(uVar18 + 0x10) != 0) &&
       (((-1 < *(short *)(lVar12 + lVar13 * 0x90 + 0x20) &&
         (-1 < *(short *)(lVar12 + lVar13 * 0x90 + 0x22))) ||
        (uVar11 = FUN_0104c7a8(uVar18), (uVar11 & 1) != 0)))) {
      uVar19 = uVar16 + 1;
      param_1[2] = uVar19;
      puVar15[uVar16] = uVar18;
    }
    do {
      uVar20 = (uint)uVar14;
      uVar3 = (uint)(short)((short)uVar14 + 1);
      uVar14 = (ulong)uVar3;
      if ((int)*(short *)(param_3 + 0x34) < (int)uVar3) break;
    } while (*(short *)(*(long *)(param_3 + 0x40) + (long)(int)uVar3 * 2) < 0);
    uVar16 = uVar19;
  } while ((uint)uVar2 != (uVar20 & 0xffff));
LAB_00f793c0:
                    /* try { // try from 00f793c0 to 00f793eb has its CatchHandler @ 00f79a80 */
  uVar14 = FUN_016ec6a0();
  puVar1 = puVar15 + uVar19;
  if ((uVar14 & 1) == 0) {
                    /* try { // try from 00f794f0 to 00f794fb has its CatchHandler @ 00f79a80 */
    FUN_00f7d4fc(puVar15,puVar1);
  }
  else {
    uVar7 = FUN_007f0050(puVar10);
    puVar9 = (ulong *)FUN_016f173c(uVar7,uVar19 * 8 + 0x28,8,&local_90,0);
    *puVar9 = (ulong)param_2;
    puVar9[1] = uVar19;
    local_c0 = puVar9 + 5;
    puVar9[4] = local_80;
    puVar9[3] = uStack_88;
    puVar9[2] = local_90;
    local_b0 = 0;
    uStack_b8 = uVar19;
                    /* try { // try from 00f79410 to 00f7942f has its CatchHandler @ 00f79a6c */
    uVar7 = FUN_007f0050(puVar10);
    puVar10 = (ulong *)FUN_016f173c(uVar7,uVar19 * 0x10 + 0x28,8,&local_a8,0);
    *puVar10 = (ulong)param_2;
    puVar10[1] = uVar19;
    local_e0 = puVar10 + 5;
    puVar10[4] = (ulong)local_98;
    puVar10[3] = (ulong)ppuStack_a0;
    puVar10[2] = CONCAT44(uStack_a4,local_a8);
    uStack_d8 = uVar19;
    local_d0 = 0;
    if (1 < (long)uVar19) {
      if ((long)uVar19 < 0x20) {
        puVar10 = puVar8 + 6;
        uVar14 = puVar8[5];
                    /* try { // try from 00f79534 to 00f79543 has its CatchHandler @ 00f79a68 */
        fVar21 = (float)FUN_0104c8a0(*puVar10);
        fVar22 = (float)FUN_0104c8a0(uVar14);
        if (fVar21 <= fVar22) {
          puVar10 = puVar8 + 7;
          do {
            puVar9 = puVar10;
            if (puVar1 <= puVar9) break;
            uVar14 = puVar9[-1];
                    /* try { // try from 00f79998 to 00f799a7 has its CatchHandler @ 00f79a74 */
            fVar21 = (float)FUN_0104c8a0(*puVar9);
            fVar22 = (float)FUN_0104c8a0(uVar14);
            puVar10 = puVar9 + 1;
          } while (fVar21 <= fVar22);
        }
        else {
          lVar12 = 0;
          do {
            lVar13 = lVar12;
            puVar9 = (ulong *)((long)puVar8 + lVar13 + 0x38);
            if (puVar1 <= puVar9) break;
            uVar7 = *(undefined8 *)((long)puVar8 + lVar13 + 0x30);
                    /* try { // try from 00f7956c to 00f7957b has its CatchHandler @ 00f79a78 */
            fVar21 = (float)FUN_0104c8a0(*puVar9);
            fVar22 = (float)FUN_0104c8a0(uVar7);
            lVar12 = lVar13 + 8;
          } while (fVar22 < fVar21);
          puVar8 = (ulong *)((long)puVar8 + lVar13 + 0x30);
          if ((puVar15 < puVar8) && (lVar13 != -0x10)) {
            do {
              uVar14 = puVar10[-1];
              puVar10[-1] = *puVar8;
              *puVar8 = uVar14;
              bVar6 = puVar10 < puVar8 + -1;
              puVar10 = puVar10 + 1;
              puVar8 = puVar8 + -1;
            } while (bVar6);
          }
        }
        puVar10 = puVar9 + 1;
        if (puVar9 != puVar15) {
          puVar10 = puVar9;
        }
        for (; puVar10 < puVar1; puVar10 = puVar10 + 1) {
          uVar14 = *puVar10;
          puVar9 = puVar10;
          puVar8 = puVar15;
          if ((long)puVar10 - (long)puVar15 != 0) {
            uVar19 = (long)puVar10 - (long)puVar15 >> 3;
            do {
              uVar18 = uVar19 >> 1;
              uVar16 = puVar8[uVar18];
                    /* try { // try from 00f799fc to 00f79a0f has its CatchHandler @ 00f79ab0 */
              fVar21 = (float)FUN_0104c8a0(uVar14);
              fVar22 = (float)FUN_0104c8a0(uVar16);
              uVar16 = uVar19 + ~uVar18;
              uVar19 = uVar18;
              if (fVar21 <= fVar22) {
                puVar8 = puVar8 + uVar18 + 1;
                uVar19 = uVar16;
              }
            } while (uVar19 != 0);
          }
          while (puVar8 < puVar9) {
            *puVar9 = puVar9[-1];
            puVar9 = puVar9 + -1;
          }
          *puVar8 = uVar14;
        }
      }
      else {
        uVar14 = 0;
        local_a8 = 7;
        ppuStack_a0 = &local_c0;
        local_98 = &local_e0;
        uVar16 = uVar19;
        do {
          uVar18 = uVar16 >> 1;
          uVar14 = uVar16 & 1 | uVar14;
          bVar6 = 0x3f < uVar16;
          uVar16 = uVar18;
        } while (bVar6);
        uVar14 = uVar14 + uVar18;
        do {
          puVar10 = puVar15 + 1;
          if (puVar10 == puVar1) {
            uVar16 = 1;
            uVar18 = uVar16;
            if (1 < (long)uVar14) goto LAB_00f79788;
          }
          else {
            puVar8 = (ulong *)*puVar15;
                    /* try { // try from 00f796b4 to 00f796c3 has its CatchHandler @ 00f79a84 */
            fVar21 = (float)FUN_0104c8a0(puVar15[1]);
            fVar22 = (float)FUN_0104c8a0(puVar8);
            if (fVar21 <= fVar22) {
              puVar10 = puVar15 + 2;
              do {
                param_2 = puVar10;
                if (puVar1 <= param_2) break;
                puVar8 = (ulong *)param_2[-1];
                    /* try { // try from 00f7975c to 00f7976b has its CatchHandler @ 00f79aa4 */
                fVar21 = (float)FUN_0104c8a0(*param_2);
                fVar22 = (float)FUN_0104c8a0(puVar8);
                puVar10 = param_2 + 1;
              } while (fVar21 <= fVar22);
            }
            else {
              lVar12 = 0;
              do {
                lVar13 = lVar12;
                param_2 = (ulong *)((long)puVar15 + lVar13 + 0x10);
                if (puVar1 <= param_2) break;
                puVar8 = *(ulong **)((long)puVar15 + lVar13 + 8);
                    /* try { // try from 00f796e8 to 00f796f7 has its CatchHandler @ 00f79aa8 */
                fVar21 = (float)FUN_0104c8a0(*(undefined8 *)((long)puVar15 + lVar13 + 0x10));
                fVar22 = (float)FUN_0104c8a0(puVar8);
                lVar12 = lVar13 + 8;
              } while (fVar22 < fVar21);
              puVar9 = (ulong *)((long)puVar15 + lVar13 + 8);
              if ((puVar15 < puVar9) && (lVar13 != -0x10)) {
                do {
                  uVar16 = puVar10[-1];
                  puVar10[-1] = *puVar9;
                  *puVar9 = uVar16;
                  bVar6 = puVar10 < puVar9 + -1;
                  puVar10 = puVar10 + 1;
                  puVar9 = puVar9 + -1;
                } while (bVar6);
              }
            }
            uVar16 = (long)param_2 - (long)puVar15 >> 3;
            uVar18 = uVar16;
            if ((long)uVar16 < (long)uVar14) {
LAB_00f79788:
              uVar16 = uVar14;
              if ((long)uVar19 <= (long)uVar14) {
                uVar16 = uVar19;
              }
              puVar10 = puVar15 + uVar18 + 1;
              if (uVar18 != 0) {
                puVar10 = puVar15 + uVar18;
              }
              for (; puVar10 < puVar15 + uVar16; puVar10 = puVar10 + 1) {
                puVar8 = (ulong *)*puVar10;
                puVar4 = puVar10;
                puVar9 = puVar15;
                if ((long)puVar10 - (long)puVar15 != 0) {
                  uVar18 = (long)puVar10 - (long)puVar15 >> 3;
                  do {
                    uVar17 = uVar18 >> 1;
                    param_2 = (ulong *)puVar9[uVar17];
                    /* try { // try from 00f797e8 to 00f797fb has its CatchHandler @ 00f79ab4 */
                    fVar21 = (float)FUN_0104c8a0(puVar8);
                    fVar22 = (float)FUN_0104c8a0(param_2);
                    uVar11 = uVar18 + ~uVar17;
                    uVar18 = uVar17;
                    if (fVar21 <= fVar22) {
                      puVar9 = puVar9 + uVar17 + 1;
                      uVar18 = uVar11;
                    }
                  } while (uVar18 != 0);
                }
                while (puVar9 < puVar4) {
                  *puVar4 = puVar4[-1];
                  puVar4 = puVar4 + -1;
                }
                *puVar9 = (ulong)puVar8;
              }
            }
          }
          ppuVar5 = local_98;
          puVar10 = local_98[2];
          puVar9 = *local_98;
          local_98[2] = (ulong *)((long)puVar10 + 1);
          puVar9[(long)puVar10 * 2] = (ulong)puVar15;
          (puVar9 + (long)puVar10 * 2)[1] = uVar16;
          puVar10 = ppuVar5[2];
          while ((ulong *)0x1 < puVar10) {
            lVar12 = (long)puVar10 - 2;
            if (lVar12 < 1) {
              uVar11 = (*ppuVar5)[lVar12 * 2 + 1];
              uVar18 = (*ppuVar5)[(long)puVar10 * 2 + -1];
LAB_00f7990c:
              if ((long)uVar18 < (long)uVar11) break;
              puVar8 = (ulong *)((ulong)puVar8 & 0xffffffffffff0000);
              FUN_00f7c9d8(&local_a8,lVar12,puVar8);
            }
            else {
              puVar9 = *ppuVar5;
              uVar11 = puVar9[lVar12 * 2 + 1];
              uVar18 = puVar9[(long)puVar10 * 2 + -1];
              uVar17 = puVar9[((long)puVar10 - 3U) * 2 + 1];
              if (((long)(uVar18 + uVar11) < (long)uVar17) &&
                 ((lVar12 < 2 || ((long)(uVar11 + uVar17) < (long)puVar9[(long)puVar10 * 2 + -7]))))
              goto LAB_00f7990c;
              lVar13 = (long)puVar10 - 3U;
              if ((long)uVar18 <= (long)uVar17) {
                lVar13 = lVar12;
              }
              param_2 = (ulong *)((ulong)param_2 & 0xffffffffffff0000);
                    /* try { // try from 00f79884 to 00f79923 has its CatchHandler @ 00f79aac */
              FUN_00f7c9d8(&local_a8,lVar13,param_2);
            }
            ppuVar5 = local_98;
            puVar10 = local_98[2];
          }
          uVar19 = uVar19 - uVar16;
          puVar15 = puVar15 + uVar16;
        } while (uVar19 != 0);
        puVar10 = ppuVar5[2];
        while ((ulong *)0x1 < puVar10) {
          lVar13 = (long)puVar10 - 2;
          lVar12 = lVar13;
          if ((0 < lVar13) &&
             (lVar12 = (long)puVar10 - 3U,
             (long)(*ppuVar5)[(long)puVar10 * 2 + -1] <=
             (long)(*ppuVar5)[((long)puVar10 - 3U) * 2 + 1])) {
            lVar12 = lVar13;
          }
          puVar15 = (ulong *)((ulong)puVar15 & 0xffffffffffff0000);
                    /* try { // try from 00f79964 to 00f7996f has its CatchHandler @ 00f79a7c */
          FUN_00f7c9d8(&local_a8,lVar12,puVar15);
          ppuVar5 = local_98;
          puVar10 = local_98[2];
        }
      }
    }
    puVar10 = local_e0;
    local_d0 = 0;
    local_e0 = (ulong *)0x0;
    if (puVar10 != (ulong *)0x0) {
      local_80 = puVar10[-1];
      uStack_88 = puVar10[-2];
      local_90 = puVar10[-3];
      uVar14 = puVar10[-5];
      puVar10 = &local_90;
      do {
        puVar15 = (ulong *)puVar10[2];
                    /* try { // try from 00f7948c to 00f7949b has its CatchHandler @ 00f79aa0 */
        uVar7 = FUN_007f0050(uVar14 + 8);
        FUN_016f194c(uVar7,puVar10);
        puVar10 = puVar15;
      } while (puVar15 != (ulong *)0x0);
    }
    puVar10 = local_c0;
    local_b0 = 0;
    local_c0 = (ulong *)0x0;
    if (puVar10 != (ulong *)0x0) {
      local_80 = puVar10[-1];
      uStack_88 = puVar10[-2];
      local_90 = puVar10[-3];
      uVar14 = puVar10[-5];
      puVar10 = &local_90;
      do {
        puVar15 = (ulong *)puVar10[2];
                    /* try { // try from 00f794d4 to 00f794e3 has its CatchHandler @ 00f79a9c */
        uVar7 = FUN_007f0050(uVar14 + 8);
        FUN_016f194c(uVar7,puVar10);
        puVar10 = puVar15;
      } while (puVar15 != (ulong *)0x0);
    }
  }
  return;
}


// ==== 00f79ba8  FUN_00f79ba8  size=2872

void FUN_00f79ba8(long param_1,undefined1 param_2,ulong param_3,int param_4,long *param_5,
                 long param_6,long *param_7,long *param_8,long *param_9)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  ulong extraout_x14;
  ulong extraout_x14_00;
  int *piVar25;
  uint uVar26;
  ulong extraout_x15;
  ulong extraout_x15_00;
  uint uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  int *piVar31;
  long lVar32;
  ulong uVar33;
  long local_ca0;
  long lStack_c98;
  long local_c90;
  long local_68;
  ulong uVar24;
  
  piVar31 = (int *)PTR_DAT_0199e030;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  switch(param_2) {
  case 0:
    lVar15 = *param_5 + (long)*(int *)(param_5[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar18 = (long)*(int *)(lVar15 + 0x20) + -1;
    uVar27 = (uint)lVar18;
    if (uVar27 < 2) {
      piVar25 = *(int **)(lVar15 + 0x10);
      lVar13 = *(long *)(lVar15 + 0x28);
      iVar16 = *(int *)(lVar15 + 0x30);
      lVar15 = 1;
    }
    else {
      piVar25 = *(int **)(lVar15 + 0x10);
      lVar13 = *(long *)(lVar15 + 0x28);
      iVar16 = *(int *)(lVar15 + 0x30);
      if (uVar27 == 2) {
        lVar15 = 1;
      }
      else {
        lVar19 = (long)iVar16;
        lVar15 = lVar13 + 0x600;
        lVar28 = 0x200000000;
        lVar32 = 2;
        lVar30 = 0x100000000;
        lVar6 = *(long *)(lVar15 + lVar19 * piVar25[2]) - *(long *)(lVar15 + *piVar25 * lVar19);
        iVar22 = 1;
        do {
          lVar8 = lVar28 >> 0x1e;
          lVar11 = lVar30 >> 0x1e;
          lVar30 = lVar30 + 0x100000000;
          lVar28 = lVar28 + 0x100000000;
          lVar8 = *(long *)(lVar15 + lVar19 * *(int *)((long)piVar25 + lVar8)) -
                  *(long *)(lVar15 + *(int *)((long)piVar25 + lVar11) * lVar19);
          iVar21 = (int)lVar32;
          if (lVar6 <= lVar8) {
            iVar21 = iVar22;
          }
          lVar32 = lVar32 + 1;
          if (lVar6 <= lVar8) {
            lVar8 = lVar6;
          }
          lVar6 = lVar8;
          iVar22 = iVar21;
        } while (lVar18 != lVar32);
        lVar15 = (long)iVar21;
      }
    }
    lVar13 = lVar13 + (long)iVar16 * (long)piVar25[lVar15];
    goto LAB_00f79e88;
  case 1:
    lVar13 = *param_5 + (long)*(int *)(param_5[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar13 = *(long *)(lVar13 + 0x28) +
             (long)*(int *)(lVar13 + 0x30) * (long)**(int **)(lVar13 + 0x10);
LAB_00f79e88:
    *(undefined1 *)(lVar13 + 0x130) = 1;
    break;
  case 2:
    lVar13 = *param_5;
    lVar15 = (long)*(int *)(param_5[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
    if (1 < *(int *)(lVar13 + lVar15 * 0x40 + 0x20) - 1U) {
      lVar18 = 0x100000000;
      uVar24 = 1;
      do {
        lVar13 = lVar13 + lVar15 * 0x40;
        lVar15 = lVar18 >> 0x1e;
        uVar24 = uVar24 + 2;
        lVar18 = lVar18 + 0x200000000;
        *(undefined1 *)
         (*(long *)(lVar13 + 0x28) +
          (long)*(int *)(lVar13 + 0x30) * (long)*(int *)(*(long *)(lVar13 + 0x10) + lVar15) + 0x130)
             = 1;
        lVar15 = (long)*(int *)(param_5[4] + (long)*piVar31 * 4);
        lVar13 = *param_5;
      } while (uVar24 < (long)*(int *)(lVar13 + lVar15 * 0x40 + 0x20) - 1U);
    }
    break;
  case 3:
    lVar13 = (long)*(int *)(*param_5 +
                            (long)*(int *)(param_5[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40 +
                           0x20) + -1;
    uVar5 = FUN_007f0050(param_1 + 8);
    plVar20 = (long *)FUN_016f173c(uVar5,lVar13 * 4 + 0x28,8,&local_ca0,0);
    *plVar20 = param_1;
    plVar20[1] = lVar13;
    plVar20[3] = lStack_c98;
    plVar20[2] = local_ca0;
    plVar20[4] = local_c90;
    uVar24 = extraout_x14;
    uVar17 = extraout_x15;
    if ((int)lVar13 != 0) {
      memset(plVar20 + 5,0,lVar13 * 4);
      uVar24 = extraout_x14_00;
      uVar17 = extraout_x15_00;
    }
    uVar2 = *(ushort *)(param_6 + 0x34);
    uVar27 = (uint)(short)uVar2;
    if (*(short *)(param_6 + 0x38) == 0) {
      uVar33 = (ulong)(uVar27 + 1);
      if ((uVar27 + 1 & 0xffff) != (uVar27 + 1 & 0xffff)) goto LAB_00f79fd4;
    }
    else if ((int)uVar27 < 1) {
      uVar33 = 0;
      if ((uVar27 + 1 & 0xffff) != 0) goto LAB_00f79fd4;
    }
    else {
      uVar33 = 0;
      do {
        if (-1 < *(short *)(*(long *)(param_6 + 0x40) + uVar33 * 2)) {
          uVar33 = uVar33 & 0xffffffff;
          if ((uVar27 + 1 & 0xffff) == (uint)(ushort)uVar33) goto LAB_00f79ec0;
          goto LAB_00f79fd4;
        }
        uVar33 = uVar33 + 1;
      } while (uVar2 != uVar33);
      uVar33 = (ulong)uVar27;
      if ((uVar27 + 1 & 0xffff) != (uint)uVar2) {
LAB_00f79fd4:
        do {
          puVar4 = PTR_DAT_0199e030;
          uVar23 = (uint)uVar24;
          lVar15 = *(long *)(param_6 + 0x28);
          lVar13 = (long)(short)uVar33;
          if (*(int *)(lVar15 + lVar13 * 0x90 + 0x10) != 0) {
            plVar9 = (long *)(lVar15 + lVar13 * 0x90);
            uVar12 = (ulong)*(uint *)(plVar9 + 1);
            lVar18 = *param_5 + (long)*(int *)(param_5[4] + (long)*piVar31 * 4) * 0x40;
            uVar14 = *(uint *)(lVar18 + 0x20);
            lVar32 = *(long *)(*plVar9 + 0x10);
            piVar31 = (int *)puVar4;
            if (*(int *)(lVar32 + uVar12 * 0x50 + 0x30) !=
                *(int *)(*(long *)(lVar18 + 0x28) +
                         (long)*(int *)(lVar18 + 0x30) *
                         (long)*(int *)(*(long *)(lVar18 + 0x10) + (long)(int)(uVar14 - 1) * 4) +
                        0x138)) {
              if (0 < (int)uVar14) {
                uVar29 = 0;
                do {
                  lVar30 = *(long *)(lVar18 + 0x28) +
                           (long)*(int *)(*(long *)(lVar18 + 0x10) + uVar29 * 4) *
                           (long)*(int *)(lVar18 + 0x30);
                  uVar23 = (uint)uVar29;
                  uVar26 = uVar23;
                  if (*(long *)(lVar32 + uVar12 * 0x50 + 0x28) != lVar30) {
                    uVar26 = (uint)uVar17;
                  }
                  uVar17 = (ulong)uVar26;
                  if (*(long *)(lVar32 + (ulong)*(uint *)(lVar15 + lVar13 * 0x90 + 0xc) * 0x50 +
                               0x28) != lVar30) {
                    uVar23 = (uint)uVar24;
                  }
                  uVar24 = (ulong)uVar23;
                  uVar29 = uVar29 + 1;
                } while (uVar14 != uVar29);
              }
              uVar14 = uVar14 - 1;
              if (*(char *)(lVar15 + lVar13 * 0x90 + 0x88) != '\0') {
                uVar14 = uVar23;
              }
              uVar24 = (ulong)uVar14;
              if ((int)uVar17 < (int)uVar14) {
                lVar15 = (long)(int)uVar17;
                uVar12 = (int)uVar14 - lVar15;
                lVar13 = lVar15;
                if (uVar12 < 8) {
LAB_00f7a108:
                  lVar15 = (int)uVar14 - lVar13;
                  piVar25 = (int *)((long)plVar20 + lVar13 * 4 + 0x28);
                  do {
                    lVar15 = lVar15 + -1;
                    *piVar25 = *piVar25 + 1;
                    piVar25 = piVar25 + 1;
                  } while (lVar15 != 0);
                }
                else {
                  uVar7 = uVar12 & 0xfffffffffffffff8;
                  lVar13 = uVar7 + lVar15;
                  puVar10 = (undefined8 *)((long)plVar20 + lVar15 * 4 + 0x38);
                  uVar29 = uVar7;
                  do {
                    uVar29 = uVar29 - 8;
                    puVar10[-1] = CONCAT44((int)((ulong)puVar10[-1] >> 0x20) + 1,
                                           (int)puVar10[-1] + 1);
                    puVar10[-2] = CONCAT44((int)((ulong)puVar10[-2] >> 0x20) + 1,
                                           (int)puVar10[-2] + 1);
                    puVar10[1] = CONCAT44((int)((ulong)puVar10[1] >> 0x20) + 1,(int)puVar10[1] + 1);
                    *puVar10 = CONCAT44((int)((ulong)*puVar10 >> 0x20) + 1,(int)*puVar10 + 1);
                    puVar10 = puVar10 + 4;
                  } while (uVar29 != 0);
                  if (uVar12 != uVar7) goto LAB_00f7a108;
                }
                uVar27 = (uint)*(ushort *)(param_6 + 0x34);
              }
            }
          }
          do {
            uVar14 = (uint)uVar33;
            uVar23 = (uint)(short)((short)uVar33 + 1);
            uVar33 = (ulong)uVar23;
            if ((int)(short)uVar27 < (int)uVar23) break;
          } while (*(short *)(*(long *)(param_6 + 0x40) + (long)(int)uVar23 * 2) < 0);
        } while ((uint)uVar2 != (uVar14 & 0xffff));
      }
    }
LAB_00f79ec0:
    puVar4 = PTR_PTR_019a2aa0;
    iVar22 = *(int *)(param_5[4] + (long)*piVar31 * 4);
    lVar13 = *param_5;
    lVar15 = (long)iVar22;
    iVar16 = *(int *)(lVar13 + lVar15 * 0x40 + 0x20);
    if (1 < iVar16) {
      uVar24 = 0;
      iVar21 = -1;
      do {
        iVar1 = (int)uVar24;
        if (param_4 <= *(int *)((long)(plVar20 + 5) + uVar24 * 4)) {
          iVar1 = iVar21;
        }
        uVar24 = uVar24 + 1;
        iVar21 = iVar1;
      } while (iVar16 - 1 != uVar24);
      if (-1 < iVar1) {
        uVar24 = 0;
        do {
          lVar13 = lVar13 + (long)iVar22 * 0x40;
          *(undefined1 *)
           (*(long *)(lVar13 + 0x28) +
            (long)*(int *)(lVar13 + 0x30) * (long)*(int *)(*(long *)(lVar13 + 0x10) + uVar24 * 4) +
           0x130) = 1;
          if ((puVar4[0x10] & 0xe) != 0) {
                    /* try { // try from 00f79f90 to 00f79fa7 has its CatchHandler @ 00f7a6e4 */
            FUN_006e48d0(puVar4,2,"Dropping weakly connected state index: {}",0x29,uVar24);
          }
          uVar24 = uVar24 + 1;
          iVar22 = *(int *)(param_5[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
          lVar13 = *param_5;
        } while (iVar1 + 1 != uVar24);
        lVar15 = (long)iVar22;
        iVar16 = *(int *)(lVar13 + lVar15 * 0x40 + 0x20);
      }
    }
    puVar4 = PTR_PTR_019a2aa0;
    if (iVar16 != 1) {
      lVar18 = 0;
      uVar24 = 0;
      do {
        lVar13 = lVar13 + lVar15 * 0x40;
        lVar13 = *(long *)(lVar13 + 0x28) +
                 (long)*(int *)(lVar13 + 0x30) *
                 (long)*(int *)(*(long *)(lVar13 + 0x10) + (lVar18 >> 0x1e));
        if ((*(int *)(lVar13 + 0x134) < param_4) &&
           (*(undefined1 *)(lVar13 + 0x130) = 1, (puVar4[0x10] & 0xe) != 0)) {
          lVar13 = *param_5 + (long)*(int *)(param_5[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40
          ;
                    /* try { // try from 00f7a6c4 to 00f7a6d7 has its CatchHandler @ 00f7a6e0 */
          FUN_006e48d0(puVar4,2,"Dropping state with too few measurements: {}",0x2c,
                       (long)*(int *)(*(long *)(lVar13 + 0x28) +
                                      (long)*(int *)(lVar13 + 0x30) *
                                      (long)*(int *)(*(long *)(lVar13 + 0x10) + (lVar18 >> 0x20) * 4
                                                    ) + 0x134));
        }
        uVar24 = uVar24 + 1;
        lVar18 = lVar18 + 0x100000000;
        lVar15 = (long)*(int *)(param_5[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
        lVar13 = *param_5;
      } while (uVar24 < (long)*(int *)(lVar13 + lVar15 * 0x40 + 0x20) - 1U);
    }
    piVar31 = (int *)PTR_DAT_0199e030;
    lStack_c98 = plVar20[3];
    local_ca0 = plVar20[2];
    local_c90 = plVar20[4];
    lVar13 = *plVar20;
    plVar20 = &local_ca0;
    do {
      plVar9 = (long *)plVar20[2];
                    /* try { // try from 00f7a1a4 to 00f7a1b3 has its CatchHandler @ 00f7a730 */
      uVar5 = FUN_007f0050(lVar13 + 8);
      FUN_016f194c(uVar5,plVar20);
      plVar20 = plVar9;
    } while (plVar9 != (long *)0x0);
  }
  lVar15 = param_5[4];
  iVar22 = *(int *)(lVar15 + (long)*piVar31 * 4);
  lVar13 = *param_5;
  lVar18 = (long)iVar22;
  iVar16 = *(int *)(lVar13 + lVar18 * 0x40 + 0x20);
  if (1 < iVar16) {
    lVar18 = param_8[2];
    uVar24 = (ulong)(iVar16 - 2);
    while( true ) {
      lVar32 = lVar13 + (long)iVar22 * 0x40;
      if (*(char *)(*(long *)(lVar32 + 0x28) +
                    (long)*(int *)(lVar32 + 0x30) *
                    (long)*(int *)(*(long *)(lVar32 + 0x10) + uVar24 * 4) + 0x130) != '\0') {
        uVar27 = *(uint *)(lVar13 + (long)*(int *)(lVar15 + (long)*(int *)PTR_DAT_019a2970 * 4) *
                                    0x40 + 0x20);
        uVar17 = (ulong)uVar27;
        if (*(int *)(lVar13 + (long)*(int *)(lVar15 + (long)*(int *)PTR_DAT_019a29a8 * 4) * 0x40 +
                    0x20) + uVar27 != 0) {
          if (lVar18 == 0) {
            lVar32 = 0;
            uVar17 = 0;
            do {
              lVar15 = *param_7;
              lVar13 = lVar32;
              if (0 < (long)uVar24) {
                lVar13 = (uVar24 + 1) * 0xc30;
                FUN_01695260(&local_ca0,*(long *)(lVar15 + lVar32) + uVar24 * 0xc30,
                             *(long *)(lVar15 + lVar32) + lVar13);
                FUN_00f7a734(*(long *)(lVar15 + lVar32) + lVar13,&local_ca0);
                lVar13 = uVar17 * 0x18;
              }
              FUN_00f7ab68(lVar15 + lVar32,*(long *)(lVar15 + lVar13) + uVar24 * 0xc30);
              lVar15 = param_5[4];
              uVar17 = uVar17 + 1;
              lVar32 = lVar32 + 0x18;
              lVar13 = *param_5;
              piVar31 = (int *)PTR_DAT_0199e030;
            } while (uVar17 < (ulong)((long)*(int *)(lVar13 + (long)*(int *)(lVar15 + (long)*(int *)
                                                  PTR_DAT_019a29a8 * 4) * 0x40 + 0x20) +
                                     (long)*(int *)(lVar13 + (long)*(int *)(lVar15 + (long)*(int *)
                                                  PTR_DAT_019a2970 * 4) * 0x40 + 0x20)));
          }
          else {
            lVar32 = 0;
            uVar33 = 0;
            do {
              plVar20 = param_8;
              if (uVar33 != (long)(int)uVar17) {
                plVar20 = (long *)(*param_7 + lVar32);
              }
              if (0 < (long)uVar24) {
                lVar13 = (uVar24 + 1) * 0xc30;
                FUN_01695260(&local_ca0,*plVar20 + uVar24 * 0xc30,*plVar20 + lVar13);
                FUN_00f7a734(*plVar20 + lVar13,&local_ca0);
              }
              FUN_00f7ab68(plVar20,*plVar20 + uVar24 * 0xc30);
              lVar15 = param_5[4];
              uVar33 = uVar33 + 1;
              lVar32 = lVar32 + 0x18;
              lVar13 = *param_5;
              uVar17 = (ulong)*(int *)(lVar13 + (long)*(int *)(lVar15 + (long)*(int *)
                                                  PTR_DAT_019a2970 * 4) * 0x40 + 0x20);
              piVar31 = (int *)PTR_DAT_0199e030;
            } while (uVar33 < (long)*(int *)(lVar13 + (long)*(int *)(lVar15 + (long)*(int *)
                                                  PTR_DAT_019a29a8 * 4) * 0x40 + 0x20) + uVar17);
          }
        }
        uVar27 = *(int *)param_9[2] - 1;
        if (-1 < (int)uVar27) {
          lVar13 = lVar13 + (long)*(int *)(lVar15 + (long)*piVar31 * 4) * 0x40;
          iVar16 = *(int *)(*(long *)(lVar13 + 0x28) +
                            (long)*(int *)(lVar13 + 0x30) *
                            (long)*(int *)(*(long *)(lVar13 + 0x10) + uVar24 * 4) + 0x138);
          do {
            lVar13 = *param_9;
            piVar25 = (int *)(lVar13 + (ulong)uVar27 * 0x38);
            if ((*piVar25 == iVar16) || (*(int *)(lVar13 + (ulong)uVar27 * 0x38 + 4) == iVar16)) {
              plVar20 = (long *)param_9[2];
              lVar32 = *plVar20;
              lVar15 = ((lVar13 + lVar32 * 0x38) - (long)piVar25) + -0x38;
              if (lVar15 != 0) {
                uVar17 = (lVar15 >> 3) * 0x6db6db6db6db6db7;
                if (uVar17 < 2) {
                  uVar17 = 1;
                }
                lVar15 = (ulong)uVar27 * 0x38;
                while( true ) {
                  uVar17 = uVar17 - 1;
                  puVar10 = (undefined8 *)(lVar13 + lVar15);
                  *puVar10 = puVar10[7];
                  puVar10[1] = puVar10[8];
                  *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar10 + 9);
                  *(undefined8 *)((long)puVar10 + 0x1c) = *(undefined8 *)((long)puVar10 + 0x54);
                  *(undefined8 *)((long)puVar10 + 0x14) = *(undefined8 *)((long)puVar10 + 0x4c);
                  *(undefined8 *)((long)puVar10 + 0x2c) = *(undefined8 *)((long)puVar10 + 100);
                  *(undefined8 *)((long)puVar10 + 0x24) = *(undefined8 *)((long)puVar10 + 0x5c);
                  *(undefined4 *)((long)puVar10 + 0x34) = *(undefined4 *)((long)puVar10 + 0x6c);
                  if (uVar17 == 0) break;
                  lVar13 = *param_9;
                  lVar15 = lVar15 + 0x38;
                }
                plVar20 = (long *)param_9[2];
                lVar32 = *plVar20;
              }
              *plVar20 = lVar32 + -1;
            }
            uVar27 = uVar27 - 1;
          } while (-1 < (int)uVar27);
        }
        puVar4 = PTR_DAT_019a2968;
        if ((param_3 & 1) != 0) {
          iVar16 = *(int *)(param_5[4] + (long)*(int *)PTR_DAT_019a2968 * 4);
          FUN_016dddd4(*param_5 + (long)iVar16 * 0x40,uVar24 & 0xffffffff);
          FUN_016de0fc(param_5 + 6,iVar16,uVar24 & 0xffffffff);
          FUN_01050a24(param_5,*(undefined4 *)(param_5[4] + (long)*(int *)puVar4 * 4),
                       uVar24 & 0xffffffff);
        }
      }
      if ((long)uVar24 < 1) break;
      lVar15 = param_5[4];
      iVar22 = *(int *)(lVar15 + (long)*piVar31 * 4);
      lVar13 = *param_5;
      uVar24 = uVar24 - 1;
    }
    lVar18 = (long)*(int *)(param_5[4] + (long)*piVar31 * 4);
    lVar13 = *param_5;
    iVar16 = *(int *)(lVar13 + lVar18 * 0x40 + 0x20);
  }
  lVar13 = lVar13 + lVar18 * 0x40;
  FUN_00f782b8(0,0,0,*(undefined4 *)
                      (*(long *)(lVar13 + 0x28) +
                       (long)*(int *)(lVar13 + 0x30) *
                       (long)*(int *)(*(long *)(lVar13 + 0x10) + (long)(iVar16 + -1) * 4) + 0x138),
               param_6,0);
  FUN_00f43f38(param_5);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f7a734  FUN_00f7a734  size=1076

undefined8 * FUN_00f7a734(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar2 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar2;
  uVar2 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = uVar2;
  uVar4 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar4;
  uVar4 = *(undefined4 *)((long)param_2 + 0x24);
  *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)((long)param_1 + 0x24);
  *(undefined4 *)((long)param_1 + 0x24) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_1 + 5);
  *(undefined4 *)(param_1 + 5) = uVar4;
  uVar4 = *(undefined4 *)((long)param_2 + 0x2c);
  *(undefined4 *)((long)param_2 + 0x2c) = *(undefined4 *)((long)param_1 + 0x2c);
  *(undefined4 *)((long)param_1 + 0x2c) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)(param_1 + 6) = uVar4;
  uVar4 = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)((long)param_1 + 0x34);
  *(undefined4 *)((long)param_1 + 0x34) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)(param_2 + 7) = *(undefined4 *)(param_1 + 7);
  *(undefined4 *)(param_1 + 7) = uVar4;
  uVar4 = *(undefined4 *)((long)param_2 + 0x3c);
  *(undefined4 *)((long)param_2 + 0x3c) = *(undefined4 *)((long)param_1 + 0x3c);
  *(undefined4 *)((long)param_1 + 0x3c) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar4;
  uVar4 = *(undefined4 *)((long)param_2 + 0x44);
  *(undefined4 *)((long)param_2 + 0x44) = *(undefined4 *)((long)param_1 + 0x44);
  *(undefined4 *)((long)param_1 + 0x44) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)(param_1 + 9);
  *(undefined4 *)(param_1 + 9) = uVar4;
  uVar4 = *(undefined4 *)((long)param_2 + 0x4c);
  *(undefined4 *)((long)param_2 + 0x4c) = *(undefined4 *)((long)param_1 + 0x4c);
  *(undefined4 *)((long)param_1 + 0x4c) = uVar4;
  uVar2 = param_2[10];
  *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0xb);
  param_1[10] = uVar2;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
  *(undefined4 *)((long)param_1 + 0x74) = *(undefined4 *)((long)param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
  *(undefined4 *)((long)param_1 + 0x7c) = *(undefined4 *)((long)param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((long)param_1 + 0x84) = *(undefined4 *)((long)param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  *(undefined4 *)((long)param_1 + 0x8c) = *(undefined4 *)((long)param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)((long)param_1 + 0x94) = *(undefined4 *)((long)param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  *(undefined4 *)((long)param_1 + 0x9c) = *(undefined4 *)((long)param_2 + 0x9c);
  uVar2 = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar2;
  uVar2 = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x16] = uVar2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  uVar2 = *(undefined8 *)((long)param_2 + 0xc4);
  *(undefined8 *)((long)param_1 + 0xcc) = *(undefined8 *)((long)param_2 + 0xcc);
  *(undefined8 *)((long)param_1 + 0xc4) = uVar2;
  uVar2 = *(undefined8 *)((long)param_2 + 0xd4);
  *(undefined8 *)((long)param_1 + 0xdc) = *(undefined8 *)((long)param_2 + 0xdc);
  *(undefined8 *)((long)param_1 + 0xd4) = uVar2;
  *(undefined4 *)((long)param_1 + 0xe4) = *(undefined4 *)((long)param_2 + 0xe4);
  uVar2 = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1d] = uVar2;
  uVar2 = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x1f] = uVar2;
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_2 + 0x21);
  uVar2 = *(undefined8 *)((long)param_2 + 0x10c);
  *(undefined8 *)((long)param_1 + 0x114) = *(undefined8 *)((long)param_2 + 0x114);
  *(undefined8 *)((long)param_1 + 0x10c) = uVar2;
  *(undefined4 *)((long)param_1 + 0x11c) = *(undefined4 *)((long)param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined8 *)((long)param_2 + 0x124);
  *(undefined8 *)((long)param_1 + 300) = *(undefined8 *)((long)param_2 + 300);
  *(undefined8 *)((long)param_1 + 0x124) = uVar2;
  *(undefined4 *)((long)param_1 + 0x134) = *(undefined4 *)((long)param_2 + 0x134);
  *(undefined4 *)(param_1 + 0x27) = *(undefined4 *)(param_2 + 0x27);
  uVar2 = *(undefined8 *)((long)param_2 + 0x13c);
  *(undefined8 *)((long)param_1 + 0x144) = *(undefined8 *)((long)param_2 + 0x144);
  *(undefined8 *)((long)param_1 + 0x13c) = uVar2;
  *(undefined4 *)((long)param_1 + 0x14c) = *(undefined4 *)((long)param_2 + 0x14c);
  *(undefined4 *)(param_1 + 0x2a) = *(undefined4 *)(param_2 + 0x2a);
  *(undefined8 *)((long)param_1 + 0x154) = *(undefined8 *)((long)param_2 + 0x154);
  uVar2 = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2c] = uVar2;
  *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)(param_2 + 0x2e);
  *(undefined4 *)((long)param_1 + 0x174) = *(undefined4 *)((long)param_2 + 0x174);
  *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_2 + 0x2f);
  uVar2 = param_2[0x30];
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_2 + 0x31);
  param_1[0x30] = uVar2;
  FUN_00f344f4(param_1 + 0x32,param_2 + 0x32);
  uVar2 = param_2[0x74];
  uVar6 = param_2[0x77];
  uVar5 = param_2[0x76];
  uVar10 = param_2[0x79];
  uVar9 = param_2[0x78];
  uVar8 = param_2[0x7b];
  uVar7 = param_2[0x7a];
  uVar1 = 0xffffffffffffffff;
  lVar3 = 0x530;
  param_1[0x75] = param_2[0x75];
  param_1[0x74] = uVar2;
  param_1[0x77] = uVar6;
  param_1[0x76] = uVar5;
  param_1[0x79] = uVar10;
  param_1[0x78] = uVar9;
  param_1[0x7b] = uVar8;
  param_1[0x7a] = uVar7;
  uVar2 = param_2[0x7c];
  uVar6 = param_1[0x7d];
  uVar5 = param_1[0x7c];
  param_1[0x7d] = param_2[0x7d];
  param_1[0x7c] = uVar2;
  param_2[0x7d] = uVar6;
  param_2[0x7c] = uVar5;
  uVar2 = param_2[0x7e];
  uVar6 = param_1[0x7f];
  uVar5 = param_1[0x7e];
  param_1[0x7f] = param_2[0x7f];
  param_1[0x7e] = uVar2;
  param_2[0x7f] = uVar6;
  param_2[0x7e] = uVar5;
  uVar2 = param_2[0x80];
  uVar6 = param_1[0x81];
  uVar5 = param_1[0x80];
  param_1[0x81] = param_2[0x81];
  param_1[0x80] = uVar2;
  param_2[0x81] = uVar6;
  param_2[0x80] = uVar5;
  uVar2 = param_2[0x82];
  uVar6 = param_1[0x83];
  uVar5 = param_1[0x82];
  param_1[0x83] = param_2[0x83];
  param_1[0x82] = uVar2;
  param_2[0x83] = uVar6;
  param_2[0x82] = uVar5;
  uVar2 = param_2[0x84];
  uVar6 = param_1[0x85];
  uVar5 = param_1[0x84];
  param_1[0x85] = param_2[0x85];
  param_1[0x84] = uVar2;
  param_2[0x85] = uVar6;
  param_2[0x84] = uVar5;
  uVar2 = param_2[0x86];
  uVar6 = param_1[0x87];
  uVar5 = param_1[0x86];
  param_1[0x87] = param_2[0x87];
  param_1[0x86] = uVar2;
  param_2[0x87] = uVar6;
  param_2[0x86] = uVar5;
  uVar2 = param_2[0x88];
  uVar6 = param_1[0x89];
  uVar5 = param_1[0x88];
  param_1[0x89] = param_2[0x89];
  param_1[0x88] = uVar2;
  param_2[0x89] = uVar6;
  param_2[0x88] = uVar5;
  uVar2 = param_2[0x8a];
  uVar6 = param_1[0x8b];
  uVar5 = param_1[0x8a];
  param_1[0x8b] = param_2[0x8b];
  param_1[0x8a] = uVar2;
  param_2[0x8b] = uVar6;
  param_2[0x8a] = uVar5;
  uVar2 = param_2[0x8c];
  uVar6 = param_1[0x8d];
  uVar5 = param_1[0x8c];
  param_1[0x8d] = param_2[0x8d];
  param_1[0x8c] = uVar2;
  param_2[0x8d] = uVar6;
  param_2[0x8c] = uVar5;
  uVar2 = param_2[0x8e];
  uVar6 = param_1[0x8f];
  uVar5 = param_1[0x8e];
  param_1[0x8f] = param_2[0x8f];
  param_1[0x8e] = uVar2;
  param_2[0x8f] = uVar6;
  param_2[0x8e] = uVar5;
  uVar2 = param_2[0x90];
  uVar6 = param_1[0x91];
  uVar5 = param_1[0x90];
  param_1[0x91] = param_2[0x91];
  param_1[0x90] = uVar2;
  param_2[0x91] = uVar6;
  param_2[0x90] = uVar5;
  uVar2 = param_2[0x92];
  uVar6 = param_1[0x93];
  uVar5 = param_1[0x92];
  param_1[0x93] = param_2[0x93];
  param_1[0x92] = uVar2;
  param_2[0x93] = uVar6;
  param_2[0x92] = uVar5;
  uVar2 = param_2[0x94];
  uVar6 = param_1[0x95];
  uVar5 = param_1[0x94];
  param_1[0x95] = param_2[0x95];
  param_1[0x94] = uVar2;
  param_2[0x95] = uVar6;
  param_2[0x94] = uVar5;
  uVar2 = param_2[0x96];
  uVar6 = param_1[0x97];
  uVar5 = param_1[0x96];
  param_1[0x97] = param_2[0x97];
  param_1[0x96] = uVar2;
  param_2[0x97] = uVar6;
  param_2[0x96] = uVar5;
  uVar2 = param_2[0x98];
  uVar6 = param_1[0x99];
  uVar5 = param_1[0x98];
  param_1[0x99] = param_2[0x99];
  param_1[0x98] = uVar2;
  param_2[0x99] = uVar6;
  param_2[0x98] = uVar5;
  uVar2 = param_2[0x9a];
  uVar6 = param_1[0x9b];
  uVar5 = param_1[0x9a];
  param_1[0x9b] = param_2[0x9b];
  param_1[0x9a] = uVar2;
  param_2[0x9b] = uVar6;
  param_2[0x9a] = uVar5;
  uVar2 = param_2[0x9c];
  uVar6 = param_1[0x9d];
  uVar5 = param_1[0x9c];
  param_1[0x9d] = param_2[0x9d];
  param_1[0x9c] = uVar2;
  param_2[0x9d] = uVar6;
  param_2[0x9c] = uVar5;
  uVar2 = param_2[0x9e];
  uVar6 = param_1[0x9f];
  uVar5 = param_1[0x9e];
  param_1[0x9f] = param_2[0x9f];
  param_1[0x9e] = uVar2;
  param_2[0x9f] = uVar6;
  param_2[0x9e] = uVar5;
  uVar2 = param_2[0xa0];
  uVar6 = param_1[0xa1];
  uVar5 = param_1[0xa0];
  param_1[0xa1] = param_2[0xa1];
  param_1[0xa0] = uVar2;
  param_2[0xa1] = uVar6;
  param_2[0xa0] = uVar5;
  uVar2 = param_2[0xa2];
  uVar6 = param_1[0xa3];
  uVar5 = param_1[0xa2];
  param_1[0xa3] = param_2[0xa3];
  param_1[0xa2] = uVar2;
  param_2[0xa3] = uVar6;
  param_2[0xa2] = uVar5;
  uVar4 = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_2 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa4) = uVar4;
  uVar4 = *(undefined4 *)((long)param_2 + 0x524);
  *(undefined4 *)((long)param_2 + 0x524) = *(undefined4 *)((long)param_1 + 0x524);
  *(undefined4 *)((long)param_1 + 0x524) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0xa5);
  *(undefined4 *)(param_2 + 0xa5) = *(undefined4 *)(param_1 + 0xa5);
  *(undefined4 *)(param_1 + 0xa5) = uVar4;
  uVar4 = *(undefined4 *)((long)param_2 + 0x52c);
  *(undefined4 *)((long)param_2 + 0x52c) = *(undefined4 *)((long)param_1 + 0x52c);
  *(undefined4 *)((long)param_1 + 0x52c) = uVar4;
  do {
    uVar2 = *(undefined8 *)((long)param_2 + lVar3);
    uVar6 = ((undefined8 *)((long)param_1 + lVar3))[1];
    uVar5 = *(undefined8 *)((long)param_1 + lVar3);
    uVar1 = uVar1 + 4;
    ((undefined8 *)((long)param_1 + lVar3))[1] = ((undefined8 *)((long)param_2 + lVar3))[1];
    *(undefined8 *)((long)param_1 + lVar3) = uVar2;
    ((undefined8 *)((long)param_2 + lVar3))[1] = uVar6;
    *(undefined8 *)((long)param_2 + lVar3) = uVar5;
    lVar3 = lVar3 + 0x10;
  } while (uVar1 < 0x1bb);
  uVar4 = *(undefined4 *)(param_2 + 0x184);
  *(undefined4 *)(param_2 + 0x184) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)(param_1 + 0x184) = uVar4;
  uVar4 = *(undefined4 *)((long)param_2 + 0xc24);
  *(undefined4 *)((long)param_2 + 0xc24) = *(undefined4 *)((long)param_1 + 0xc24);
  *(undefined4 *)((long)param_1 + 0xc24) = uVar4;
  uVar4 = *(undefined4 *)(param_2 + 0x185);
  *(undefined4 *)(param_2 + 0x185) = *(undefined4 *)(param_1 + 0x185);
  *(undefined4 *)(param_1 + 0x185) = uVar4;
  return param_1;
}


// ==== 00f7ab68  FUN_00f7ab68  size=1264

long FUN_00f7ab68(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = *param_1;
  lVar3 = param_1[2];
  lVar5 = param_2 - lVar2 >> 4;
  lVar6 = ((lVar2 + lVar3 * 0xc30) - param_2) + -0xc30;
  if (lVar6 != 0) {
    uVar4 = (lVar6 >> 4) * -0x5015015015015015;
    if (uVar4 < 2) {
      uVar4 = 1;
    }
    lVar6 = lVar5 * 0x10;
    while( true ) {
      uVar4 = uVar4 - 1;
      puVar1 = (undefined8 *)(lVar2 + lVar6);
      puVar1[1] = puVar1[0x187];
      *puVar1 = puVar1[0x186];
      puVar1[3] = puVar1[0x189];
      puVar1[2] = puVar1[0x188];
      puVar1[4] = puVar1[0x18a];
      *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(puVar1 + 0x18b);
      *(undefined8 *)((long)puVar1 + 0x2c) = *(undefined8 *)((long)puVar1 + 0xc5c);
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(puVar1 + 0x18e);
      puVar1[7] = puVar1[0x18d];
      *(undefined4 *)((long)puVar1 + 0x34) = *(undefined4 *)((long)puVar1 + 0xc64);
      *(undefined2 *)(puVar1 + 0xb) = *(undefined2 *)(puVar1 + 0x191);
      puVar1[10] = puVar1[400];
      *(undefined4 *)(puVar1 + 0xf) = *(undefined4 *)(puVar1 + 0x195);
      puVar1[0xe] = puVar1[0x194];
      *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(puVar1 + 0x192);
      *(undefined4 *)((long)puVar1 + 0x4c) = *(undefined4 *)((long)puVar1 + 0xc7c);
      *(undefined8 *)((long)puVar1 + 0x44) = *(undefined8 *)((long)puVar1 + 0xc74);
      *(undefined8 *)((long)puVar1 + 0x7c) = *(undefined8 *)((long)puVar1 + 0xcac);
      *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(puVar1 + 0x198);
      puVar1[0x11] = puVar1[0x197];
      *(undefined4 *)((long)puVar1 + 0x84) = *(undefined4 *)((long)puVar1 + 0xcb4);
      puVar1[0x15] = puVar1[0x19b];
      puVar1[0x14] = puVar1[0x19a];
      puVar1[0x17] = puVar1[0x19d];
      puVar1[0x16] = puVar1[0x19c];
      *(undefined4 *)(puVar1 + 0x18) = *(undefined4 *)(puVar1 + 0x19e);
      *(undefined4 *)((long)puVar1 + 0x9c) = *(undefined4 *)((long)puVar1 + 0xccc);
      *(undefined8 *)((long)puVar1 + 0x94) = *(undefined8 *)((long)puVar1 + 0xcc4);
      *(undefined4 *)((long)puVar1 + 0xe4) = *(undefined4 *)((long)puVar1 + 0xd14);
      *(undefined8 *)((long)puVar1 + 0xdc) = *(undefined8 *)((long)puVar1 + 0xd0c);
      *(undefined8 *)((long)puVar1 + 0xd4) = *(undefined8 *)((long)puVar1 + 0xd04);
      *(undefined8 *)((long)puVar1 + 0xcc) = *(undefined8 *)((long)puVar1 + 0xcfc);
      *(undefined8 *)((long)puVar1 + 0xc4) = *(undefined8 *)((long)puVar1 + 0xcf4);
      *(undefined4 *)(puVar1 + 0x21) = *(undefined4 *)(puVar1 + 0x1a7);
      puVar1[0x20] = puVar1[0x1a6];
      puVar1[0x1f] = puVar1[0x1a5];
      puVar1[0x1e] = puVar1[0x1a4];
      puVar1[0x1d] = puVar1[0x1a3];
      *(undefined8 *)((long)puVar1 + 0x11c) = *(undefined8 *)((long)puVar1 + 0xd4c);
      *(undefined8 *)((long)puVar1 + 0x114) = *(undefined8 *)((long)puVar1 + 0xd44);
      *(undefined8 *)((long)puVar1 + 0x10c) = *(undefined8 *)((long)puVar1 + 0xd3c);
      *(undefined8 *)((long)puVar1 + 0x134) = *(undefined8 *)((long)puVar1 + 0xd64);
      *(undefined8 *)((long)puVar1 + 300) = *(undefined8 *)((long)puVar1 + 0xd5c);
      *(undefined8 *)((long)puVar1 + 0x124) = *(undefined8 *)((long)puVar1 + 0xd54);
      *(undefined8 *)((long)puVar1 + 0x14c) = *(undefined8 *)((long)puVar1 + 0xd7c);
      *(undefined8 *)((long)puVar1 + 0x144) = *(undefined8 *)((long)puVar1 + 0xd74);
      *(undefined8 *)((long)puVar1 + 0x13c) = *(undefined8 *)((long)puVar1 + 0xd6c);
      *(undefined8 *)((long)puVar1 + 0x154) = *(undefined8 *)((long)puVar1 + 0xd84);
      *(undefined4 *)(puVar1 + 0x2f) = *(undefined4 *)(puVar1 + 0x1b5);
      puVar1[0x2e] = puVar1[0x1b4];
      *(undefined4 *)(puVar1 + 0x31) = *(undefined4 *)(puVar1 + 0x1b7);
      puVar1[0x30] = puVar1[0x1b6];
      puVar1[0x2d] = puVar1[0x1b3];
      puVar1[0x2c] = puVar1[0x1b2];
      *(undefined4 *)(puVar1 + 0x33) = *(undefined4 *)(puVar1 + 0x1b9);
      puVar1[0x32] = puVar1[0x1b8];
      *(undefined4 *)((long)puVar1 + 0x1a4) = *(undefined4 *)((long)puVar1 + 0xdd4);
      *(undefined8 *)((long)puVar1 + 0x19c) = *(undefined8 *)((long)puVar1 + 0xdcc);
      *(undefined4 *)(puVar1 + 0x36) = *(undefined4 *)(puVar1 + 0x1bc);
      puVar1[0x35] = puVar1[0x1bb];
      *(undefined4 *)((long)puVar1 + 0x1bc) = *(undefined4 *)((long)puVar1 + 0xdec);
      *(undefined8 *)((long)puVar1 + 0x1b4) = *(undefined8 *)((long)puVar1 + 0xde4);
      *(undefined4 *)(puVar1 + 0x39) = *(undefined4 *)(puVar1 + 0x1bf);
      puVar1[0x38] = puVar1[0x1be];
      *(undefined8 *)((long)puVar1 + 0x1dc) = *(undefined8 *)((long)puVar1 + 0xe0c);
      *(undefined8 *)((long)puVar1 + 0x1d4) = *(undefined8 *)((long)puVar1 + 0xe04);
      *(undefined8 *)((long)puVar1 + 0x1cc) = *(undefined8 *)((long)puVar1 + 0xdfc);
      *(undefined8 *)((long)puVar1 + 500) = *(undefined8 *)((long)puVar1 + 0xe24);
      *(undefined8 *)((long)puVar1 + 0x1ec) = *(undefined8 *)((long)puVar1 + 0xe1c);
      *(undefined8 *)((long)puVar1 + 0x1e4) = *(undefined8 *)((long)puVar1 + 0xe14);
      *(undefined8 *)((long)puVar1 + 0x20c) = *(undefined8 *)((long)puVar1 + 0xe3c);
      *(undefined8 *)((long)puVar1 + 0x204) = *(undefined8 *)((long)puVar1 + 0xe34);
      *(undefined8 *)((long)puVar1 + 0x1fc) = *(undefined8 *)((long)puVar1 + 0xe2c);
      *(undefined4 *)((long)puVar1 + 0x234) = *(undefined4 *)((long)puVar1 + 0xe64);
      *(undefined8 *)((long)puVar1 + 0x21c) = *(undefined8 *)((long)puVar1 + 0xe4c);
      *(undefined8 *)((long)puVar1 + 0x214) = *(undefined8 *)((long)puVar1 + 0xe44);
      *(undefined8 *)((long)puVar1 + 0x22c) = *(undefined8 *)((long)puVar1 + 0xe5c);
      *(undefined8 *)((long)puVar1 + 0x224) = *(undefined8 *)((long)puVar1 + 0xe54);
      puVar1[0x49] = puVar1[0x1cf];
      puVar1[0x48] = puVar1[0x1ce];
      puVar1[0x47] = puVar1[0x1cd];
      puVar1[0x4a] = puVar1[0x1d0];
      *(undefined4 *)(puVar1 + 0x4c) = *(undefined4 *)(puVar1 + 0x1d2);
      puVar1[0x4b] = puVar1[0x1d1];
      *(undefined4 *)((long)puVar1 + 0x26c) = *(undefined4 *)((long)puVar1 + 0xe9c);
      *(undefined8 *)((long)puVar1 + 0x264) = *(undefined8 *)((long)puVar1 + 0xe94);
      *(undefined4 *)(puVar1 + 0x4f) = *(undefined4 *)(puVar1 + 0x1d5);
      puVar1[0x4e] = puVar1[0x1d4];
      *(undefined4 *)((long)puVar1 + 0x284) = *(undefined4 *)((long)puVar1 + 0xeb4);
      *(undefined8 *)((long)puVar1 + 0x27c) = *(undefined8 *)((long)puVar1 + 0xeac);
      *(undefined4 *)(puVar1 + 0x52) = *(undefined4 *)(puVar1 + 0x1d8);
      puVar1[0x51] = puVar1[0x1d7];
      *(undefined4 *)((long)puVar1 + 0x29c) = *(undefined4 *)((long)puVar1 + 0xecc);
      *(undefined8 *)((long)puVar1 + 0x294) = *(undefined8 *)((long)puVar1 + 0xec4);
      *(undefined4 *)(puVar1 + 0x55) = *(undefined4 *)(puVar1 + 0x1db);
      puVar1[0x54] = puVar1[0x1da];
      *(undefined4 *)((long)puVar1 + 0x2b4) = *(undefined4 *)((long)puVar1 + 0xee4);
      *(undefined8 *)((long)puVar1 + 0x2ac) = *(undefined8 *)((long)puVar1 + 0xedc);
      *(undefined4 *)(puVar1 + 0x58) = *(undefined4 *)(puVar1 + 0x1de);
      puVar1[0x57] = puVar1[0x1dd];
      *(undefined4 *)((long)puVar1 + 0x2cc) = *(undefined4 *)((long)puVar1 + 0xefc);
      *(undefined8 *)((long)puVar1 + 0x2c4) = *(undefined8 *)((long)puVar1 + 0xef4);
      *(undefined4 *)(puVar1 + 0x5b) = *(undefined4 *)(puVar1 + 0x1e1);
      puVar1[0x5a] = puVar1[0x1e0];
      *(undefined8 *)((long)puVar1 + 0x2ec) = *(undefined8 *)((long)puVar1 + 0xf1c);
      *(undefined8 *)((long)puVar1 + 0x2e4) = *(undefined8 *)((long)puVar1 + 0xf14);
      *(undefined8 *)((long)puVar1 + 0x2dc) = *(undefined8 *)((long)puVar1 + 0xf0c);
      *(undefined8 *)((long)puVar1 + 0x304) = *(undefined8 *)((long)puVar1 + 0xf34);
      *(undefined8 *)((long)puVar1 + 0x2fc) = *(undefined8 *)((long)puVar1 + 0xf2c);
      *(undefined8 *)((long)puVar1 + 0x2f4) = *(undefined8 *)((long)puVar1 + 0xf24);
      *(undefined8 *)((long)puVar1 + 0x31c) = *(undefined8 *)((long)puVar1 + 0xf4c);
      *(undefined8 *)((long)puVar1 + 0x314) = *(undefined8 *)((long)puVar1 + 0xf44);
      *(undefined8 *)((long)puVar1 + 0x30c) = *(undefined8 *)((long)puVar1 + 0xf3c);
      *(undefined4 *)((long)puVar1 + 0x344) = *(undefined4 *)((long)puVar1 + 0xf74);
      *(undefined8 *)((long)puVar1 + 0x32c) = *(undefined8 *)((long)puVar1 + 0xf5c);
      *(undefined8 *)((long)puVar1 + 0x324) = *(undefined8 *)((long)puVar1 + 0xf54);
      *(undefined8 *)((long)puVar1 + 0x33c) = *(undefined8 *)((long)puVar1 + 0xf6c);
      *(undefined8 *)((long)puVar1 + 0x334) = *(undefined8 *)((long)puVar1 + 0xf64);
      puVar1[0x6b] = puVar1[0x1f1];
      puVar1[0x6a] = puVar1[0x1f0];
      puVar1[0x69] = puVar1[0x1ef];
      puVar1[0x6c] = puVar1[0x1f2];
      *(undefined4 *)(puVar1 + 0x6e) = *(undefined4 *)(puVar1 + 500);
      puVar1[0x6d] = puVar1[499];
      *(undefined4 *)((long)puVar1 + 0x37c) = *(undefined4 *)((long)puVar1 + 0xfac);
      *(undefined8 *)((long)puVar1 + 0x374) = *(undefined8 *)((long)puVar1 + 0xfa4);
      *(undefined4 *)(puVar1 + 0x71) = *(undefined4 *)(puVar1 + 0x1f7);
      puVar1[0x70] = puVar1[0x1f6];
      *(undefined4 *)((long)puVar1 + 0x394) = *(undefined4 *)((long)puVar1 + 0xfc4);
      *(undefined8 *)((long)puVar1 + 0x38c) = *(undefined8 *)((long)puVar1 + 0xfbc);
      puVar1[0x79] = puVar1[0x1ff];
      puVar1[0x78] = puVar1[0x1fe];
      puVar1[0x7b] = puVar1[0x201];
      puVar1[0x7a] = puVar1[0x200];
      puVar1[0x75] = puVar1[0x1fb];
      puVar1[0x74] = puVar1[0x1fa];
      puVar1[0x77] = puVar1[0x1fd];
      puVar1[0x76] = puVar1[0x1fc];
      memcpy(puVar1 + 0x7c,puVar1 + 0x202,0x144);
      memcpy((void *)((long)puVar1 + 0x524),(void *)((long)puVar1 + 0x1154),0x708);
      if (uVar4 == 0) break;
      lVar2 = *param_1;
      lVar6 = lVar6 + 0xc30;
    }
    lVar3 = param_1[2];
    lVar2 = *param_1;
  }
  param_1[2] = lVar3 + -1;
  return lVar2 + lVar5 * 0x10;
}


// ==== 00f7b058  FUN_00f7b058  size=1060

void FUN_00f7b058(undefined8 *param_1,undefined8 param_2,undefined4 param_3,ulong param_4,
                 undefined8 *param_5,long param_6,undefined8 param_7,undefined8 param_8,long param_9
                 ,undefined8 param_10,byte param_11,undefined8 param_12,undefined8 param_13,
                 char *param_14,undefined8 param_15,long *param_16)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  float *pfVar6;
  undefined8 local_2510;
  undefined8 uStack_2508;
  undefined8 uStack_2500;
  undefined8 uStack_24f8;
  undefined8 local_24f0;
  undefined8 uStack_24e8;
  undefined8 uStack_24e0;
  undefined8 uStack_24d8;
  undefined8 local_24d0;
  undefined8 local_24c8;
  undefined8 local_24c0;
  long *plStack_24b8;
  undefined1 auStack_24b0 [64];
  long local_2470;
  undefined8 local_2468;
  undefined8 uStack_2460;
  undefined8 *local_2458;
  undefined8 *puStack_2450;
  long local_2448;
  undefined8 uStack_2440;
  undefined8 local_2438;
  undefined1 local_2430;
  undefined8 local_2428;
  undefined1 local_2420;
  undefined8 local_241c;
  undefined1 local_2414;
  undefined4 local_2410;
  undefined8 local_23e0;
  undefined8 uStack_23d8;
  undefined8 uStack_23d0;
  undefined8 uStack_23c8;
  undefined8 local_23c0;
  undefined8 uStack_23b8;
  undefined8 uStack_23b0;
  undefined8 uStack_23a8;
  undefined8 local_23a0;
  undefined8 uStack_2398;
  undefined8 uStack_2390;
  undefined8 uStack_2388;
  undefined8 local_2380;
  undefined8 uStack_2378;
  undefined8 uStack_2370;
  undefined8 uStack_2368;
  undefined8 local_2360;
  undefined8 uStack_2358;
  undefined8 uStack_2350;
  undefined8 uStack_2348;
  undefined8 local_2340;
  undefined8 uStack_2338;
  undefined8 local_2330;
  undefined8 uStack_2328;
  undefined1 uStack_2320;
  undefined1 local_231f;
  undefined2 uStack_231e;
  undefined4 local_231c;
  undefined4 uStack_2318;
  undefined4 uStack_2314;
  undefined4 local_2310;
  undefined8 local_2300;
  undefined4 local_22f8;
  undefined8 local_22f0;
  undefined8 uStack_22e8;
  undefined8 local_22e0;
  undefined4 local_22d8;
  undefined8 local_22d0;
  undefined4 local_22c8;
  undefined1 auStack_22c0 [720];
  float local_1ff0 [572];
  long local_1700;
  char cStack_e0;
  undefined8 local_a8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined2 uStack_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (((DAT_019cebc0 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_019cebc0), iVar2 != 0)) {
                    /* try { // try from 00f7b448 to 00f7b45f has its CatchHandler @ 00f7b47c */
    uVar4 = FUN_015967c8();
    DAT_019cebb8 = (long *)FUN_01596830(uVar4,0x17,"Initialization runViBa",1);
    FUN_01921464(&DAT_019cebc0);
  }
  (**(code **)(*DAT_019cebb8 + 0x10))();
  uStack_23d8 = *(undefined8 *)(param_6 + 0x2f4);
  uStack_23c8 = *(undefined8 *)(param_6 + 0x304);
  uStack_23d0 = *(undefined8 *)(param_6 + 0x2fc);
  uStack_2398 = *(undefined8 *)(param_6 + 0x334);
  uStack_2388 = *(undefined8 *)(param_6 + 0x344);
  uStack_2390 = *(undefined8 *)(param_6 + 0x33c);
  uStack_23b8 = *(undefined8 *)(param_6 + 0x314);
  local_23c0 = *(undefined8 *)(param_6 + 0x30c);
  uStack_23a8 = *(undefined8 *)(param_6 + 0x324);
  uStack_23b0 = *(undefined8 *)(param_6 + 0x31c);
  uStack_2358 = *(undefined8 *)(param_6 + 0x374);
  local_2360 = *(undefined8 *)(param_6 + 0x36c);
  uStack_2348 = *(undefined8 *)(param_6 + 900);
  uStack_2350 = *(undefined8 *)(param_6 + 0x37c);
  uStack_2378 = *(undefined8 *)(param_6 + 0x354);
  local_2380 = *(undefined8 *)(param_6 + 0x34c);
  uStack_2368 = *(undefined8 *)(param_6 + 0x364);
  uStack_2370 = *(undefined8 *)(param_6 + 0x35c);
  uStack_2338 = *(undefined8 *)(param_6 + 0x394);
  local_2340 = *(undefined8 *)(param_6 + 0x38c);
  uStack_2328 = *(undefined8 *)(param_6 + 0x3a4);
  local_2330 = *(undefined8 *)(param_6 + 0x39c);
  local_2310 = *(undefined4 *)(param_6 + 0x3bc);
  local_23e0 = CONCAT44((int)((ulong)*(undefined8 *)(param_6 + 0x2ec) >> 0x20),param_3);
  uStack_2314 = (undefined4)((ulong)*(undefined8 *)(param_6 + 0x3b4) >> 0x20);
  uStack_2320 = (undefined1)*(undefined8 *)(param_6 + 0x3ac);
  uStack_231e = (undefined2)((ulong)*(undefined8 *)(param_6 + 0x3ac) >> 0x10);
  local_23a0 = CONCAT71((int7)((ulong)*(undefined8 *)(param_6 + 0x32c) >> 8),1);
  if ((param_4 & 1) != 0) {
    uStack_23b0 = CONCAT44(0x3a83126f,(undefined4)uStack_23b0);
  }
  local_231f = *(undefined1 *)(param_6 + 0x198);
  local_231c = (undefined4)*(undefined8 *)(param_6 + 0x19c);
  uStack_2318 = (undefined4)((ulong)*(undefined8 *)(param_6 + 0x19c) >> 0x20);
  if (*param_14 == '\0') {
    lVar5 = *param_16 + (long)*(int *)(param_16[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar5 = *(long *)(lVar5 + 0x28) + (long)*(int *)(lVar5 + 0x30) * (long)**(int **)(lVar5 + 0x10);
    uStack_22e8 = *(undefined8 *)(lVar5 + 0x18);
    local_22f0 = *(undefined8 *)(lVar5 + 0x10);
    if ((param_4 & 1) == 0) {
      local_22d0 = 0;
      local_22c8 = 0;
      local_22d8 = 0;
      local_22e0 = 0;
    }
    else {
      local_22c8 = *(undefined4 *)(lVar5 + 0x38);
      local_22d0 = *(undefined8 *)(lVar5 + 0x30);
      local_22d8 = *(undefined4 *)(lVar5 + 0x28);
      local_22e0 = *(undefined8 *)(lVar5 + 0x20);
    }
  }
  else {
    uStack_22e8 = *(undefined8 *)(param_14 + 0x18);
    local_22f0 = *(undefined8 *)(param_14 + 0x10);
    local_22e0 = *(undefined8 *)(param_14 + 0x20);
    local_22d8 = *(undefined4 *)(param_14 + 0x28);
    local_22d0 = 0;
    local_22c8 = 0;
  }
  local_2300 = *param_5;
  local_22f8 = *(undefined4 *)(param_5 + 1);
  FUN_00f2086c(auStack_22c0,param_7);
  uStack_80 = *(undefined2 *)(param_6 + 0x44);
  uStack_88 = *(undefined8 *)(param_6 + 0x3c);
  local_90 = *(undefined8 *)(param_6 + 0x34);
  if ((param_11 & 1) == 0) {
    if (2 < (*(uint *)(PTR_PTR_019a2c68 + 0x10) & 0xf)) {
                    /* try { // try from 00f7b240 to 00f7b253 has its CatchHandler @ 00f7b498 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a2c68,*(undefined8 *)(PTR_PTR_019a2c68 + 8),
                         "Estimates before BA:",0x14);
    }
                    /* try { // try from 00f7b254 to 00f7b25f has its CatchHandler @ 00f7b4a0 */
    FUN_00f7b4a8(param_16,param_5);
  }
  local_24c0 = param_13;
  plStack_24b8 = param_16;
  local_24c8 = param_12;
  local_2470 = *(long *)(param_9 + 0x40);
  param_6 = param_6 + 0x188;
  __memcpy_chk(auStack_24b0,param_9,local_2470 << 4,0xd0);
  uStack_2460 = *(undefined8 *)(param_9 + 0x50);
  local_2468 = *(undefined8 *)(param_9 + 0x48);
  puStack_2450 = &local_23e0;
  uStack_2440 = param_10;
  local_2430 = 0;
  local_2428 = param_15;
  if (local_1700 * 0x2f0 == 0) {
    local_2420 = false;
  }
  else {
    local_1700 = local_1700 * 0x2f0;
    pfVar6 = local_1ff0;
    do {
      local_1700 = local_1700 + -0x2f0;
      local_2420 = *pfVar6 != 0.0;
      if ((bool)local_2420) break;
      pfVar6 = pfVar6 + 0xbc;
    } while (local_1700 != 0);
  }
  local_2410 = 0;
  local_241c = 0;
  local_2414 = 0;
  local_2458 = &local_2300;
  local_2448 = param_6;
  local_2438 = param_8;
                    /* try { // try from 00f7b32c to 00f7b333 has its CatchHandler @ 00f7b49c */
  if ((((int)param_16[0xb] == 1) && ((param_11 & 1) == 0)) &&
     (uVar3 = FUN_00fb85b4(&local_24c8), (uVar3 & 1) == 0)) {
    *(undefined1 *)param_1 = 0;
    param_1[1] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 2) = 0x100;
    param_1[7] = 0;
    param_1[8] = 0;
  }
  else {
                    /* try { // try from 00f7b338 to 00f7b34b has its CatchHandler @ 00f7b4a4 */
    FUN_00fb6754(&local_2510,&local_24c8,param_2,param_11 & 1);
    if ((param_11 & 1) == 0) {
      if (2 < (*(uint *)(PTR_PTR_019a2c68 + 0x10) & 0xf)) {
                    /* try { // try from 00f7b36c to 00f7b37f has its CatchHandler @ 00f7b494 */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a2c68,*(undefined8 *)(PTR_PTR_019a2c68 + 8),
                           "Estimates after BA:",0x13);
      }
                    /* try { // try from 00f7b380 to 00f7b39f has its CatchHandler @ 00f7b4a4 */
      FUN_00f7b4a8(param_16,param_5);
    }
    (**(code **)(*DAT_019cebb8 + 0x18))();
    param_1[8] = local_24d0;
    param_1[5] = uStack_24e8;
    param_1[4] = local_24f0;
    param_1[7] = uStack_24d8;
    param_1[6] = uStack_24e0;
    param_1[1] = uStack_2508;
    *param_1 = local_2510;
    param_1[3] = uStack_24f8;
    param_1[2] = uStack_2500;
  }
  if (cStack_e0 != '\0') {
    local_a8 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f7b4a8  FUN_00f7b4a8  size=676

void FUN_00f7b4a8(long *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  
  puVar3 = PTR_PTR_019a2c68;
  puVar2 = PTR_DAT_0199e030;
  lVar4 = param_1[4];
  lVar5 = *param_1;
  uVar6 = (ulong)*(int *)PTR_DAT_0199e030;
  lVar7 = (long)*(int *)(lVar4 + uVar6 * 4);
  if (*(int *)(lVar5 + lVar7 * 0x40 + 0x20) != 0) {
    lVar9 = 0;
    uVar8 = 0;
    do {
      if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
        lVar5 = lVar5 + lVar7 * 0x40;
        fVar16 = *param_2;
        lVar5 = *(long *)(lVar5 + 0x28) +
                (long)*(int *)(lVar5 + 0x30) *
                (long)*(int *)(*(long *)(lVar5 + 0x10) + (lVar9 >> 0x1e));
        fVar10 = -(float)*(undefined8 *)(lVar5 + 0x10);
        fVar11 = -(float)((ulong)*(undefined8 *)(lVar5 + 0x10) >> 0x20);
        fVar13 = -*(float *)(lVar5 + 0x18);
        fVar12 = *(float *)(lVar5 + 0x1c);
        fVar14 = param_2[1];
        fVar15 = param_2[2];
        fVar17 = fVar10 * fVar10;
        fVar18 = fVar11 * fVar11;
        auVar19._4_4_ = fVar18;
        auVar19._0_4_ = fVar17;
        auVar19._8_4_ = fVar13 * fVar13;
        auVar19._12_4_ = fVar12 * fVar12;
        auVar1._4_4_ = fVar18;
        auVar1._0_4_ = fVar17;
        auVar1._8_4_ = fVar13 * fVar13;
        auVar1._12_4_ = fVar12 * fVar12;
        auVar19 = NEON_ext(auVar19,auVar1,8,1);
        fVar17 = SQRT(fVar17 + fVar18 + auVar19._0_4_ + auVar19._4_4_);
        fVar10 = fVar10 / fVar17;
        fVar11 = fVar11 / fVar17;
        fVar13 = fVar13 / fVar17;
        fVar12 = fVar12 / fVar17;
        fVar17 = fVar15 * fVar11 - fVar14 * fVar13;
        fVar18 = fVar16 * fVar13 - fVar15 * fVar10;
        fVar22 = fVar14 * fVar10 - fVar16 * fVar11;
        fVar17 = fVar17 + fVar17;
        fVar18 = fVar18 + fVar18;
        fVar22 = fVar22 + fVar22;
        auVar20._0_8_ = (double)*(float *)(lVar5 + 0x28);
        auVar20._8_8_ = 0;
        FUN_00f7bff0((double)*(float *)(lVar5 + 0x30),(double)*(float *)(lVar5 + 0x34),
                     (double)*(float *)(lVar5 + 0x38),(double)*(float *)(lVar5 + 0x20),
                     SUB84((double)*(float *)(lVar5 + 0x24),0),auVar20,
                     (double)(fVar12 + fVar17 * fVar16 + (fVar11 * fVar22 - fVar13 * fVar18)),
                     (double)(fVar12 + fVar18 * fVar14 + (fVar13 * fVar17 - fVar10 * fVar22)),puVar3
                     ,3,
                     "Pose idx: {}, timestamp: {}, velocity: [{:+5.4f}, {:+5.4f}, {:+5.4f}], position: [{:+5.4f}, {:+5.4f}, {:+5.4f}], local gravity: [{:+5.4f}, {:+5.4f}, {:+5.4f}] "
                     ,0x9f,uVar8,*(undefined8 *)(lVar5 + 0x600),in_x6,in_x7,
                     (double)((fVar10 * fVar18 - fVar11 * fVar17) + fVar12 + fVar22 * fVar15));
        uVar6 = (ulong)*(uint *)puVar2;
        lVar4 = param_1[4];
        lVar5 = *param_1;
      }
      lVar7 = (long)*(int *)(lVar4 + (long)(int)uVar6 * 4);
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 0x100000000;
    } while (uVar8 < (ulong)(long)*(int *)(lVar5 + lVar7 * 0x40 + 0x20));
  }
  puVar2 = PTR_DAT_019a2970;
  uVar6 = (ulong)*(int *)PTR_DAT_019a2970;
  lVar7 = (long)*(int *)(lVar4 + uVar6 * 4);
  if (*(int *)(lVar5 + lVar7 * 0x40 + 0x20) != 0) {
    lVar9 = 0;
    uVar8 = 0;
    do {
      if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
        lVar5 = lVar5 + lVar7 * 0x40;
        lVar5 = *(long *)(lVar5 + 0x28) +
                (long)*(int *)(lVar5 + 0x30) *
                (long)*(int *)(*(long *)(lVar5 + 0x10) + (lVar9 >> 0x1e));
        auVar21._0_8_ = (double)*(float *)(lVar5 + 0x30);
        auVar21._8_8_ = 0;
        FUN_00f7c140((double)*(float *)(lVar5 + 0x34),(double)*(float *)(lVar5 + 0x38),
                     (double)*(float *)(lVar5 + 0x3c),(double)*(float *)(lVar5 + 0x28),
                     SUB84((double)*(float *)(lVar5 + 0x2c),0),auVar21,
                     (double)*(float *)(lVar5 + 0xf8),(double)*(float *)(lVar5 + 0xf4),puVar3,3,
                     "Imu idx: {}, gyro bias: [{:+5.4f}, {:+5.4f}, {:+5.4f}], accel bias: [{:+5.4f}, {:+5.4f}, {:+5.4f}], gyro Dt: {:4}, accel Dt: {:4}"
                     ,0x81,uVar8);
        uVar6 = (ulong)*(uint *)puVar2;
        lVar4 = param_1[4];
        lVar5 = *param_1;
      }
      lVar7 = (long)*(int *)(lVar4 + (long)(int)uVar6 * 4);
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 0x100000000;
    } while (uVar8 < (ulong)(long)*(int *)(lVar5 + lVar7 * 0x40 + 0x20));
  }
  return;
}


// ==== 00f7b74c  FUN_00f7b74c  size=2044

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f7b74c(undefined1 *param_1,undefined8 param_2,ulong param_3,undefined4 param_4,
                 uint param_5,float *param_6,long param_7,undefined8 param_8,undefined8 param_9,
                 ulong param_10,undefined8 param_11,long *param_12,undefined8 param_13,
                 ulong param_14,long param_15,undefined8 param_16,undefined8 param_17,long *param_18
                 )

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  int iVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong *puVar14;
  int *piVar15;
  long lVar16;
  int iVar17;
  undefined4 *puVar18;
  long lVar19;
  undefined4 *puVar20;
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
  undefined1 auVar34 [16];
  float fVar35;
  double dVar36;
  float fVar37;
  long *in_stack_ffffffffffffdb58;
  ulong local_2410;
  undefined8 uStack_2408;
  undefined8 local_2400;
  undefined8 uStack_23f8;
  undefined8 local_23f0;
  undefined8 uStack_23e8;
  undefined8 local_23e0;
  undefined4 local_23d8;
  undefined8 local_23d0;
  undefined8 uStack_23c8;
  undefined8 uStack_23c0;
  undefined8 uStack_23b8;
  undefined4 local_23b0;
  float local_23ac;
  undefined8 local_23a8;
  undefined8 local_1780;
  undefined8 local_ab0;
  char local_aa0;
  undefined8 local_600;
  undefined8 local_498;
  undefined8 local_330;
  undefined8 local_1c8;
  char local_160;
  undefined8 local_128;
  char local_a0;
  long local_68;
  
  puVar8 = PTR_DAT_019a2968;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  cVar2 = *(char *)(param_7 + 0x3ac);
  if ((param_3 & 1) == 0) {
LAB_00f7b99c:
    puVar8 = PTR_DAT_0199e030;
    uVar7 = _UNK_00415c78;
    uVar12 = _DAT_00415c70;
    if (cVar2 == '\0') {
      lVar16 = param_18[4];
      lVar13 = *param_18;
    }
    else {
      lVar16 = param_18[4];
      lVar13 = *param_18;
      piVar15 = (int *)(lVar16 + (long)*(int *)PTR_DAT_0199e030 * 4);
      uVar3 = *(uint *)(lVar13 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40
                       + 0x20);
      uVar11 = (ulong)(int)uVar3;
      if (uVar3 < *(uint *)(lVar13 + (long)*piVar15 * 0x40 + 0x20)) {
        lVar19 = uVar11 << 0x20;
        do {
          uStack_23e8 = uVar7;
          local_23f0 = uVar12;
          local_23e0 = 0;
          local_23d8 = 0;
          local_2400 = CONCAT71(local_2400._1_7_,*(undefined1 *)(param_7 + 0x198));
          local_23b0 = 0;
          uStack_23c8 = 0;
          local_23d0 = 0;
          uStack_23b8 = 0;
          uStack_23c0 = 0;
          fVar22 = param_6[1];
          fVar21 = param_6[2];
          local_23ac = *param_6;
          fVar24 = local_23ac + local_23ac * (fVar22 + fVar22 * fVar21 * fVar21);
          if (0.0 < fVar24) {
            fVar24 = SQRT(fVar24);
            local_23ac = local_23ac / fVar24;
            fVar22 = fVar22 / fVar24;
            fVar21 = fVar21 / fVar24;
          }
          local_23a8 = CONCAT44(fVar21,fVar22);
          lVar13 = lVar13 + (long)*piVar15 * 0x40;
          local_2410 = *(ulong *)(*(long *)(lVar13 + 0x28) +
                                  (long)*(int *)(lVar13 + 0x30) *
                                  (long)*(int *)(*(long *)(lVar13 + 0x10) + (lVar19 >> 0x1e)) +
                                 0x600);
          FUN_00f6c0d4(param_18,&local_2410,&local_2400);
          lVar16 = param_18[4];
          uVar11 = uVar11 + 1;
          lVar19 = lVar19 + 0x100000000;
          piVar15 = (int *)(lVar16 + (long)*(int *)puVar8 * 4);
          lVar13 = *param_18;
        } while (uVar11 < (ulong)(long)*(int *)(lVar13 + (long)*piVar15 * 0x40 + 0x20));
      }
    }
    puVar8 = PTR_DAT_019a2958;
    lVar13 = lVar13 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    iVar10 = *(int *)(lVar13 + 0x20);
    if (iVar10 != 0) {
      uVar11 = 0;
      do {
        lVar16 = *(long *)(lVar13 + 0x28) +
                 (long)*(int *)(lVar13 + 0x30) *
                 (long)*(int *)(*(long *)(lVar13 + 0x10) +
                               (-(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2));
        lVar19 = -*(long *)(lVar16 + 0x78);
        iVar6 = (int)((ulong)lVar19 >> 0x20);
        iVar17 = (int)lVar19;
        if (param_12[2] != 0) {
          piVar15 = (int *)(*param_12 + 0xc);
          lVar19 = param_12[2] * 0xc0;
          do {
            if ((piVar15[-1] == iVar6) && (*piVar15 == iVar17)) goto LAB_00f7bb48;
            lVar19 = lVar19 + -0xc0;
            piVar15 = piVar15 + 0x30;
          } while (lVar19 != 0);
        }
        if ((((char)param_12[0xc] == '\0') || ((int)param_12[0xe] != iVar6)) ||
           (*(int *)((long)param_12 + 0x74) != iVar17)) {
          *(undefined1 *)(lVar16 + 0x100) = 1;
        }
LAB_00f7bb48:
        uVar1 = uVar11 + 1;
        uVar11 = uVar1 & 0xffffffff;
      } while (iVar10 != (int)uVar1);
    }
    FUN_00f46c8c(param_18);
    puVar9 = PTR_DAT_0199e030;
    if (param_12[2] != 0) {
      puVar20 = (undefined4 *)*param_12;
      puVar18 = puVar20 + param_12[2] * 0x30;
      do {
        lVar13 = *param_18 + (long)*(int *)(param_18[4] + (long)*(int *)puVar8 * 4) * 0x40;
        iVar10 = *(int *)(lVar13 + 0x20);
        if (iVar10 == 0) {
          lVar16 = 0;
        }
        else {
          uVar11 = 0;
          do {
            lVar16 = *(long *)(lVar13 + 0x28) +
                     (long)*(int *)(*(long *)(lVar13 + 0x10) +
                                   (-(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2)) *
                     (long)*(int *)(lVar13 + 0x30);
            if (-*(long *)(lVar16 + 0x78) == CONCAT44(*puVar20,puVar20[1])) goto LAB_00f7bddc;
            uVar1 = uVar11 + 1;
            uVar11 = uVar1 & 0xffffffff;
          } while (iVar10 != (int)uVar1);
          lVar16 = 0;
LAB_00f7bddc:
          uVar11 = 0;
          do {
            if (-*(long *)(*(long *)(lVar13 + 0x28) + 0x78 +
                          (long)*(int *)(*(long *)(lVar13 + 0x10) +
                                        (-(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2)) *
                          (long)*(int *)(lVar13 + 0x30)) ==
                CONCAT44((int)*(undefined8 *)(puVar20 + 2),
                         (int)((ulong)*(undefined8 *)(puVar20 + 2) >> 0x20))) goto LAB_00f7bd60;
            uVar1 = uVar11 + 1;
            uVar11 = uVar1 & 0xffffffff;
          } while (iVar10 != (int)uVar1);
        }
        fVar22 = *(float *)(lVar16 + 0x2c);
        fVar24 = *(float *)(lVar16 + 0x20);
        fVar26 = (float)*(undefined8 *)(puVar20 + 4);
        fVar27 = (float)((ulong)*(undefined8 *)(puVar20 + 4) >> 0x20);
        fVar28 = (float)puVar20[6];
        fVar29 = (float)puVar20[7];
        fVar21 = (float)*(undefined8 *)(lVar16 + 0x24);
        fVar23 = (float)((ulong)*(undefined8 *)(lVar16 + 0x24) >> 0x20);
        dVar36 = (double)CONCAT44(fVar27 * fVar22 + fVar21 * fVar29 + fVar23 * fVar26,
                                  fVar26 * fVar22 + fVar24 * fVar29 + fVar21 * fVar28) -
                 (double)CONCAT44(fVar24 * fVar28,fVar27 * fVar23);
        fVar25 = (fVar22 * fVar28 + fVar29 * fVar23 + fVar24 * fVar27) - fVar26 * fVar21;
        fVar33 = ((fVar22 * fVar29 - fVar24 * fVar26) - fVar21 * fVar27) - fVar28 * fVar23;
        fVar30 = (float)puVar20[10];
        fVar35 = SUB84(dVar36,0);
        fVar26 = fVar35 * fVar35;
        fVar37 = (float)((ulong)dVar36 >> 0x20);
        fVar27 = fVar37 * fVar37;
        auVar34._4_4_ = fVar27;
        auVar34._0_4_ = fVar26;
        auVar34._8_4_ = fVar25 * fVar25;
        auVar34._12_4_ = fVar33 * fVar33;
        auVar5._4_4_ = fVar27;
        auVar5._0_4_ = fVar26;
        auVar5._8_4_ = fVar25 * fVar25;
        auVar5._12_4_ = fVar33 * fVar33;
        auVar34 = NEON_ext(auVar34,auVar5,8,1);
        fVar32 = (float)((ulong)*(undefined8 *)(puVar20 + 8) >> 0x20);
        fVar31 = (float)*(undefined8 *)(puVar20 + 8);
        fVar28 = fVar24 * fVar32 - fVar21 * fVar31;
        fVar26 = SQRT(fVar26 + fVar27 + auVar34._0_4_ + auVar34._4_4_);
        dVar36 = (double)CONCAT44(fVar23 * fVar31,fVar21 * fVar30) -
                 (double)CONCAT44(fVar24 * fVar30,fVar23 * fVar32);
        fVar28 = fVar28 + fVar28;
        fVar27 = SUB84(dVar36,0);
        fVar27 = fVar27 + fVar27;
        fVar29 = (float)((ulong)dVar36 >> 0x20);
        fVar29 = fVar29 + fVar29;
        uStack_23f8 = CONCAT44(fVar33 / fVar26,fVar25 / fVar26);
        local_2400 = CONCAT44(fVar37 / fVar26,fVar35 / fVar26);
        dVar36 = (double)CONCAT44(fVar23 * fVar27,fVar21 * fVar28) -
                 (double)CONCAT44(fVar24 * fVar28,fVar23 * fVar29);
        local_23f0 = CONCAT44((float)((ulong)*(undefined8 *)(lVar16 + 0x30) >> 0x20) +
                              fVar32 + fVar29 * fVar22 + (float)((ulong)dVar36 >> 0x20),
                              (float)*(undefined8 *)(lVar16 + 0x30) +
                              fVar31 + fVar27 * fVar22 + SUB84(dVar36,0));
        uStack_23e8 = CONCAT44(uStack_23e8._4_4_,
                               *(float *)(lVar16 + 0x38) +
                               (fVar24 * fVar29 - fVar21 * fVar27) + fVar22 + fVar28 * fVar30);
        lVar13 = *param_18 + (long)*(int *)(param_18[4] + (long)*(int *)puVar9 * 4) * 0x40;
        FUN_00f7c680(param_18,&local_2400,puVar20 + 2,
                     *(long *)(lVar13 + 0x28) +
                     (long)*(int *)(lVar13 + 0x30) *
                     (long)*(int *)(*(long *)(lVar13 + 0x10) + (long)*(int *)(lVar13 + 0x20) * 4 +
                                   -4) + 0x10);
LAB_00f7bd60:
        puVar20 = puVar20 + 0x30;
      } while (puVar20 != puVar18);
    }
    FUN_00f7b058(param_1,param_2,param_4,param_5 & 1,param_6,param_7,param_8,param_12,param_13,
                 param_9,(ulong)in_stack_ffffffffffffdb58 & 0xffffffffffffff00,param_14,param_15,
                 param_16,param_17,param_18);
  }
  else {
    if (cVar2 != '\0') {
      iVar10 = *(int *)(param_18[4] + (long)*(int *)PTR_DAT_019a2968 * 4);
      FUN_016de374(*param_18 + (long)iVar10 * 0x40);
      FUN_016de198(param_18 + 6,iVar10);
      lVar13 = (long)*(int *)(param_18[4] + (long)*(int *)puVar8 * 4);
      FUN_01050a24(param_18,lVar13,*(undefined4 *)(*param_18 + lVar13 * 0x40 + 0x20));
    }
    local_2410 = param_10;
    uStack_2408 = param_11;
    if (((DAT_019cebd0 & 1) == 0) && (iVar10 = FUN_0192134c(&DAT_019cebd0), iVar10 != 0)) {
                    /* try { // try from 00f7bf14 to 00f7bf2b has its CatchHandler @ 00f7bf48 */
      uVar12 = FUN_015967c8();
      DAT_019cebc8 = (long *)FUN_01596830(uVar12,0x1d,"Initialization runDirectInit",1);
      FUN_01921464(&DAT_019cebd0);
    }
    (**(code **)(*DAT_019cebc8 + 0x10))();
    if (local_2410 < (ulong)(long)*(int *)(param_7 + 0x400)) {
      if ((ulong)(long)*(int *)(param_7 + 0x3fc) <= param_14) {
        if (2 < (*(uint *)(PTR_PTR_019a2aa0 + 0x10) & 0xf)) {
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a2aa0,*(undefined8 *)(PTR_PTR_019a2aa0 + 8)
                             ,"Using feature measurements for direct initialization",0x34);
        }
        if ((param_14 == 0xffffffffffffffff) ||
           ((puVar14 = (ulong *)0x0, lVar13 = param_15, uVar11 = param_14, param_15 == 0 &&
            (param_14 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        goto LAB_00f7b8f4;
      }
      if ((*(uint *)(PTR_PTR_019a2aa0 + 0x10) & 0xe) != 0) {
        FUN_0069c7cc(PTR_PTR_019a2aa0,2,
                     "Skipping direct initialization: not enough features ({}) available",0x42,
                     param_14);
      }
    }
    else {
      if (2 < (*(uint *)(PTR_PTR_019a2aa0 + 0x10) & 0xf)) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a2aa0,*(undefined8 *)(PTR_PTR_019a2aa0 + 8),
                           "Using relative position estimates for direct initialization",0x3b);
      }
      puVar14 = &local_2410;
      lVar13 = 0;
      uVar11 = 0;
LAB_00f7b8f4:
      in_stack_ffffffffffffdb58 = param_12;
      FUN_00f7c280(&local_2400,param_18,param_6,param_7 + 0x3c0,param_8,param_7 + 0x34,0,param_13,
                   param_16,param_12,param_17,uVar11,lVar13,puVar14);
                    /* try { // try from 00f7b934 to 00f7b953 has its CatchHandler @ 00f7bf60 */
      uVar11 = FUN_00fab128(&local_2400,param_2);
      (**(code **)(*DAT_019cebc8 + 0x18))();
      if (local_a0 != '\0') {
        local_a0 = '\0';
      }
      if (local_160 != '\0') {
        local_128 = 0;
        local_160 = '\0';
      }
      local_1c8 = 0;
      local_330 = 0;
      local_498 = 0;
      local_600 = 0;
      if (local_aa0 != '\0') {
        local_aa0 = '\0';
      }
      local_ab0 = 0;
      local_1780 = 0;
      local_23a8 = 0;
      if ((uVar11 & 1) != 0) goto LAB_00f7b99c;
    }
    *param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    param_1[0x30] = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f7bff0  FUN_00f7bff0  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f7bff0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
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
  uStack_1b8 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_1a8 = 0;
  local_198 = 0;
  local_188 = 0;
  local_178 = 0;
  local_168 = 0;
  local_158 = 0;
  local_148 = 0;
  local_138 = 0;
  local_120 = param_17;
  uStack_118 = 0;
  local_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f7c0a8 to 00f7c0db has its CatchHandler @ 00f7c120 */
  local_1c0 = param_13;
  local_1b0 = param_14;
  local_1a0 = param_1;
  local_190 = param_2;
  local_180 = param_3;
  local_170 = param_4;
  local_160 = param_5;
  local_150 = param_6;
  local_140 = param_7;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_11,param_12,0xaaaaaaaaa34,&local_1c0,0);
  thunk_FUN_01849690(param_10,*param_9,param_9[1],local_e0,local_d8);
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


