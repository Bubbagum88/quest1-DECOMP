// module-slam part 153 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e80a78  FUN_00e80a78  [none]
//   00e80cbc  FUN_00e80cbc  [none]
//   00e81270  FUN_00e81270  [none]
//   00e818f0  FUN_00e818f0  [none]
//   00e823cc  FUN_00e823cc  [none]
//   00e824e8  FUN_00e824e8  [none]
//   00e82688  FUN_00e82688  [none]
//   00e8282c  FUN_00e8282c  [none]
//   00e82cc8  FUN_00e82cc8  [none]
//   00e82f20  FUN_00e82f20  [none]
//   00e8405c  FUN_00e8405c  [none]
//   00e8412c  FUN_00e8412c  [none]
//   00e8510c  FUN_00e8510c  [none]
//   00e85384  FUN_00e85384  [none]
//   00e8c5b8  FUN_00e8c5b8  [none]
//   00e8c768  FUN_00e8c768  [none]
//   00e8c918  FUN_00e8c918  [none]
//   00e8cac8  FUN_00e8cac8  [none]
//   00e8cc78  FUN_00e8cc78  [none]
//   00e8ce0c  FUN_00e8ce0c  [none]
//   00e8d7f0  FUN_00e8d7f0  [none]
//   00e8da08  FUN_00e8da08  [none]
//   00e8dd2c  FUN_00e8dd2c  [none]
//   00e8df90  FUN_00e8df90  [none]
//   00e8e150  FUN_00e8e150  [none]
//   00e8e244  FUN_00e8e244  [none]
//   00e8e338  FUN_00e8e338  [none]
//   00e8e46c  FUN_00e8e46c  [none]
//   00e8e614  FUN_00e8e614  [none]
//   00e8e6a0  FUN_00e8e6a0  [none]
//   00e8ed00  FUN_00e8ed00  [none]
//   00e8ee34  FUN_00e8ee34  [none]
//   00e8efdc  FUN_00e8efdc  [none]
//   00e8f068  FUN_00e8f068  [none]
//   00e8f198  FUN_00e8f198  [none]
//   00e8f3e8  FUN_00e8f3e8  [none]
//   00e8f51c  FUN_00e8f51c  [none]
//   00e8f6c4  FUN_00e8f6c4  [none]
//   00e8f750  FUN_00e8f750  [none]
//   00e8f880  FUN_00e8f880  [none]
//   00e8f9b4  FUN_00e8f9b4  [none]
//   00e8fb5c  FUN_00e8fb5c  [none]
//   00e8fbe8  FUN_00e8fbe8  [none]
//   00e90b50  FUN_00e90b50  [none]
//   00e90be0  FUN_00e90be0  [none]
//   00e90c44  FUN_00e90c44  [none]

// ==== 00e80a78  FUN_00e80a78  size=580

void FUN_00e80a78(long param_1,long param_2,undefined8 *param_3)

{
  long *plVar1;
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
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  float *pfVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  double dVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar43;
  
  uVar16 = *(ulong *)(param_2 + 0x380);
  uVar15 = uVar16 & 0xffffffff;
  iVar14 = (int)uVar16;
  uVar17 = (ulong)iVar14;
  *(ulong *)(param_1 + 0x140) = uVar17;
  if (uVar15 != 0) {
    if (uVar17 < 2) {
      lVar18 = 0;
    }
    else {
      uVar16 = uVar16 & 1;
      lVar18 = uVar17 - uVar16;
      lVar20 = (long)iVar14 - uVar16;
      puVar19 = (undefined8 *)(param_1 + 0x90);
      do {
        puVar19[-10] = 0;
        *puVar19 = 0;
        lVar20 = lVar20 + -2;
        puVar19 = puVar19 + 0x14;
      } while (lVar20 != 0);
      if (uVar16 == 0) goto LAB_00e80aec;
    }
    lVar20 = iVar14 - lVar18;
    puVar19 = (undefined8 *)(param_1 + lVar18 * 0x50 + 0x40);
    do {
      lVar20 = lVar20 + -1;
      *puVar19 = 0;
      puVar19 = puVar19 + 10;
    } while (lVar20 != 0);
  }
LAB_00e80aec:
  if (0 < iVar14) {
    uVar16 = 0;
    fVar22 = -(float)*param_3;
    fVar23 = -(float)((ulong)*param_3 >> 0x20);
    fVar25 = -*(float *)(param_3 + 1);
    fVar24 = *(float *)((long)param_3 + 0xc);
    fVar26 = fVar22 * fVar22;
    fVar27 = fVar23 * fVar23;
    auVar41._4_4_ = fVar27;
    auVar41._0_4_ = fVar26;
    auVar41._8_4_ = fVar25 * fVar25;
    auVar41._12_4_ = fVar24 * fVar24;
    auVar42._4_4_ = fVar27;
    auVar42._0_4_ = fVar26;
    auVar42._8_4_ = fVar25 * fVar25;
    auVar42._12_4_ = fVar24 * fVar24;
    auVar28 = NEON_ext(auVar41,auVar42,8,1);
    fVar26 = SQRT(fVar26 + fVar27 + auVar28._0_4_ + auVar28._4_4_);
    fVar22 = fVar22 / fVar26;
    fVar23 = fVar23 / fVar26;
    fVar25 = fVar25 / fVar26;
    fVar24 = fVar24 / fVar26;
    auVar28._4_4_ = fVar23;
    auVar28._0_4_ = fVar22;
    auVar28._8_4_ = fVar25;
    auVar28._12_4_ = fVar24;
    auVar29._4_4_ = fVar23;
    auVar29._0_4_ = fVar22;
    auVar29._8_4_ = fVar25;
    auVar29._12_4_ = fVar24;
    auVar28 = NEON_ext(auVar28,auVar29,8,1);
    auVar33._4_4_ = fVar23;
    auVar33._0_4_ = fVar22;
    auVar33._8_4_ = fVar25;
    auVar33._12_4_ = fVar24;
    auVar36._4_4_ = fVar23;
    auVar36._0_4_ = fVar22;
    auVar36._8_4_ = fVar25;
    auVar36._12_4_ = fVar24;
    auVar29 = NEON_ext(auVar33,auVar36,4,1);
    do {
      lVar18 = param_2 + uVar16 * 0xe0;
      fVar27 = *(float *)(lVar18 + 0xb0);
      fVar32 = *(float *)(lVar18 + 0xbc);
      lVar20 = param_1 + uVar16 * 0x50;
      fVar26 = (float)*(undefined8 *)(lVar18 + 0xb4);
      fVar31 = (float)((ulong)*(undefined8 *)(lVar18 + 0xb4) >> 0x20);
      dVar35 = (double)CONCAT44(fVar23 * fVar32 + fVar26 * fVar24 + fVar31 * fVar22,
                                fVar22 * fVar32 + fVar27 * fVar24 + fVar26 * auVar28._0_4_) -
               (double)CONCAT44(fVar27 * auVar29._4_4_,fVar31 * auVar29._0_4_);
      fVar30 = (fVar27 + fVar23 * (fVar32 * fVar25 + fVar24 * fVar31)) - fVar22 * fVar26;
      fVar34 = ((fVar32 * fVar24 - fVar27 * fVar22) - fVar23 * fVar26) - fVar25 * fVar31;
      fVar27 = SUB84(dVar35,0);
      fVar26 = fVar27 * fVar27;
      fVar31 = (float)((ulong)dVar35 >> 0x20);
      fVar32 = fVar31 * fVar31;
      auVar2._4_4_ = fVar32;
      auVar2._0_4_ = fVar26;
      auVar2._8_4_ = fVar30 * fVar30;
      auVar2._12_4_ = fVar34 * fVar34;
      auVar3._4_4_ = fVar32;
      auVar3._0_4_ = fVar26;
      auVar3._8_4_ = fVar30 * fVar30;
      auVar3._12_4_ = fVar34 * fVar34;
      auVar33 = NEON_ext(auVar2,auVar3,8,1);
      fVar26 = SQRT(fVar26 + fVar32 + auVar33._0_4_ + auVar33._4_4_);
      fVar27 = fVar27 / fVar26;
      fVar31 = fVar31 / fVar26;
      fVar30 = fVar30 / fVar26;
      fVar34 = fVar34 / fVar26;
      auVar4._4_4_ = fVar31;
      auVar4._0_4_ = fVar27;
      auVar4._8_4_ = fVar30;
      auVar4._12_4_ = fVar34;
      auVar5._4_4_ = fVar31;
      auVar5._0_4_ = fVar27;
      auVar5._8_4_ = fVar30;
      auVar5._12_4_ = fVar34;
      auVar36 = NEON_ext(auVar4,auVar5,8,1);
      plVar1 = (long *)(lVar20 + 0x40);
      auVar6._4_4_ = fVar31;
      auVar6._0_4_ = fVar27;
      auVar6._8_4_ = fVar30;
      auVar6._12_4_ = fVar34;
      auVar7._4_4_ = fVar31;
      auVar7._0_4_ = fVar27;
      auVar7._8_4_ = fVar30;
      auVar7._12_4_ = fVar34;
      auVar33 = NEON_ext(auVar6,auVar7,4,1);
      uVar17 = uVar15;
      pfVar21 = (float *)(param_2 + 0xbc);
      do {
        lVar18 = *plVar1;
        uVar17 = uVar17 - 1;
        fVar26 = -(float)*(undefined8 *)(pfVar21 + -3);
        fVar32 = -(float)((ulong)*(undefined8 *)(pfVar21 + -3) >> 0x20);
        fVar38 = -pfVar21[-1];
        fVar37 = *pfVar21;
        pfVar21 = pfVar21 + 0x38;
        *plVar1 = lVar18 + 1;
        auVar40._0_4_ = fVar26 * fVar26;
        auVar40._4_4_ = fVar32 * fVar32;
        auVar40._8_4_ = fVar38 * fVar38;
        auVar40._12_4_ = fVar37 * fVar37;
        auVar41 = NEON_ext(auVar40,auVar40,8,1);
        fVar39 = SQRT(auVar40._0_4_ + auVar40._4_4_ + auVar41._0_4_ + auVar41._4_4_);
        fVar26 = fVar26 / fVar39;
        fVar32 = fVar32 / fVar39;
        fVar38 = fVar38 / fVar39;
        fVar37 = fVar37 / fVar39;
        auVar8._4_4_ = fVar32;
        auVar8._0_4_ = fVar26;
        auVar8._8_4_ = fVar38;
        auVar8._12_4_ = fVar37;
        auVar9._4_4_ = fVar32;
        auVar9._0_4_ = fVar26;
        auVar9._8_4_ = fVar38;
        auVar9._12_4_ = fVar37;
        auVar41 = NEON_ext(auVar8,auVar9,8,1);
        auVar10._4_4_ = fVar32;
        auVar10._0_4_ = fVar26;
        auVar10._8_4_ = fVar38;
        auVar10._12_4_ = fVar37;
        auVar11._4_4_ = fVar32;
        auVar11._0_4_ = fVar26;
        auVar11._8_4_ = fVar38;
        auVar11._12_4_ = fVar37;
        auVar42 = NEON_ext(auVar10,auVar11,4,1);
        dVar35 = (double)CONCAT44(fVar34 * fVar32 + fVar31 * fVar37 + auVar33._4_4_ * fVar26,
                                  fVar34 * fVar26 + fVar27 * fVar37 + auVar33._0_4_ * auVar41._0_4_)
                 - (double)CONCAT44(fVar27 * auVar42._4_4_,auVar36._0_4_ * auVar42._0_4_);
        fVar39 = (fVar34 * fVar38 + fVar30 * fVar37 + fVar27 * fVar32) - fVar31 * fVar26;
        fVar38 = ((fVar34 * fVar37 - fVar27 * fVar26) - fVar31 * fVar32) - fVar30 * fVar38;
        fVar37 = SUB84(dVar35,0);
        fVar26 = fVar37 * fVar37;
        fVar43 = (float)((ulong)dVar35 >> 0x20);
        fVar32 = fVar43 * fVar43;
        auVar12._4_4_ = fVar32;
        auVar12._0_4_ = fVar26;
        auVar12._8_4_ = fVar39 * fVar39;
        auVar12._12_4_ = fVar38 * fVar38;
        auVar13._4_4_ = fVar32;
        auVar13._0_4_ = fVar26;
        auVar13._8_4_ = fVar39 * fVar39;
        auVar13._12_4_ = fVar38 * fVar38;
        auVar41 = NEON_ext(auVar12,auVar13,8,1);
        fVar26 = SQRT(fVar26 + fVar32 + auVar41._0_4_ + auVar41._4_4_);
        puVar19 = (undefined8 *)(lVar20 + lVar18 * 0x10);
        puVar19[1] = CONCAT44(fVar38 / fVar26,fVar39 / fVar26);
        *puVar19 = CONCAT44(fVar43 / fVar26,fVar37 / fVar26);
      } while (uVar17 != 0);
      uVar16 = uVar16 + 1;
    } while (uVar16 != uVar15);
  }
  return;
}


// ==== 00e80cbc  FUN_00e80cbc  size=1460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e80cbc(undefined8 param_1,long param_2,long param_3,int param_4,long param_5,long param_6
                 ,long *param_7,undefined8 param_8,long *param_9,undefined8 param_10,long param_11,
                 long param_12,undefined8 param_13)

{
  byte *pbVar1;
  float *pfVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  char cVar6;
  ushort uVar7;
  char cVar8;
  ushort uVar9;
  short sVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  short sVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  uint *puVar23;
  ulong uVar24;
  undefined8 *puVar25;
  byte *pbVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  float *local_a0 [3];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  
  uVar13 = _UNK_00412ae8;
  uVar12 = _DAT_00412ae0;
  uVar31 = *(ulong *)(param_3 + 0x28);
  if (uVar31 != 0xffffffffffffffff) {
    lVar19 = *(long *)(param_3 + 0x30);
    uVar28 = (ulong)*(byte *)(param_5 + 0x98);
    if ((lVar19 != 0) || (uVar31 == 0)) {
      lVar4 = param_9[1];
      uVar9 = *(ushort *)(*param_9 + 4);
      if ((short)uVar9 < 0) {
        uVar21 = 0;
      }
      else {
        uVar21 = 0;
        do {
          if (-1 < *(short *)(lVar4 + (long)(short)uVar21 * 2)) break;
          uVar21 = (uint)(short)((short)uVar21 + 1);
        } while ((int)uVar21 <= (int)(short)uVar9);
      }
      uVar30 = uVar9 + 1 & 0xffff;
      uVar3 = 0;
      if (uVar30 == uVar9 + 1) {
        uVar3 = uVar21;
      }
      if (uVar30 != (uVar3 & 0xffff)) {
        iVar17 = *(int *)(param_3 + 0xe8);
        iVar5 = *(int *)(param_3 + 0xa0);
        cVar6 = *(char *)(param_3 + 0x1f9);
        uVar20 = (ulong)uVar3 & 0xffff | (ulong)uVar9 << 0x10;
        do {
          sVar10 = (short)uVar20;
          lVar18 = (long)sVar10;
          uVar7 = *(ushort *)
                   (lVar4 + (-(uVar20 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar20 & 0xffff) << 1));
          cVar8 = *(char *)(param_9[2] + lVar18 * 0x28 + 0x1e);
          uVar21 = (uint)sVar10;
          uVar30 = (uint)uVar20;
          if ((long)cVar8 == 0) {
            if (iVar5 != -1) {
              lVar22 = param_9[7];
              goto joined_r0x00e80f34;
            }
          }
          else if (*(int *)(param_9[2] + lVar18 * 0x28 + 8) != iVar5) {
            if ((cVar8 == -1) || (lVar22 = param_9[7], lVar22 == 0)) goto LAB_00e8126c;
joined_r0x00e80f34:
            if (cVar8 != '\0') {
              pbVar26 = (byte *)(lVar22 + (long)(int)param_9[8] * (long)(int)sVar10 * 0x40);
              pbVar1 = pbVar26 + (long)cVar8 * 0x40;
              bVar11 = true;
              do {
                lVar27 = param_6 + uVar28 * 0x50;
                puVar25 = (undefined8 *)(lVar19 + uVar28 * 8);
                lVar22 = uVar31 - uVar28;
                if (uVar28 < uVar31) {
                  do {
                    fVar35 = *(float *)(pbVar26 + 0x10);
                    fVar32 = *(float *)(pbVar26 + 0x14);
                    fVar41 = *(float *)(pbVar26 + 0xc);
                    pfVar2 = (float *)(lVar27 + (ulong)*pbVar26 * 0x10);
                    fVar39 = pfVar2[1];
                    fVar38 = pfVar2[2];
                    fVar40 = *pfVar2;
                    fVar42 = pfVar2[3];
                    fVar43 = fVar39 * fVar32 - fVar38 * fVar35;
                    fVar44 = fVar38 * fVar41 - fVar32 * fVar40;
                    fVar45 = fVar35 * fVar40 - fVar39 * fVar41;
                    fVar43 = fVar43 + fVar43;
                    fVar44 = fVar44 + fVar44;
                    fVar45 = fVar45 + fVar45;
                    local_80 = fVar42 + fVar43 * fVar41 + (fVar39 * fVar45 - fVar38 * fVar44);
                    local_7c = fVar42 + fVar44 * fVar35 + (fVar38 * fVar43 - fVar40 * fVar45);
                    local_78 = (fVar40 * fVar44 - fVar39 * fVar43) + fVar42 + fVar45 * fVar32;
                    fVar32 = (float)(**(code **)(*(long *)*puVar25 + 0xa0))();
                    if ((0.0 < local_78) &&
                       (local_80 + local_80 * local_7c * local_7c < fVar32 * local_78 * local_78)) {
                      local_a0[0] = &local_80;
                      local_c0 = 0;
                      local_b0 = 2;
                      local_1a0 = 0;
                      uStack_188 = uVar13;
                      local_190 = uVar12;
                      (**(code **)(*(long *)*puVar25 + 0xe8))
                                (&local_88,(long *)*puVar25,local_a0,&local_c0,&local_1a0);
                      fVar32 = local_88;
                      if (((float)-iVar17 <= local_88) &&
                         ((((float)-iVar17 <= local_84 &&
                           (sVar14 = (**(code **)(*(long *)*puVar25 + 0x80))(), fVar35 = local_84,
                           fVar32 < (float)(iVar17 + sVar14))) &&
                          (iVar16 = (**(code **)(*(long *)*puVar25 + 0x80))(),
                          fVar35 < (float)(iVar17 + (iVar16 >> 0x10)))))) {
                        bVar11 = false;
                        break;
                      }
                    }
                    lVar22 = lVar22 + -1;
                    lVar27 = lVar27 + 0x50;
                    puVar25 = puVar25 + 1;
                  } while (lVar22 != 0);
                }
                pbVar26 = pbVar26 + 0x40;
              } while (pbVar26 != pbVar1);
              if (!bVar11) goto LAB_00e81210;
            }
            uVar3 = uVar30 & 0xffff | (uint)uVar7 << 0x10;
            if (cVar6 != '\0') {
              lVar22 = **(long **)(param_11 + 0x70);
              puVar25 = (undefined8 *)(param_9[5] + lVar18 * 0x28);
              **(long **)(param_11 + 0x70) = lVar22 + 1;
              puVar23 = (uint *)(*(long *)(param_11 + 0x60) + lVar22 * 0x30);
              *puVar23 = uVar3;
              uVar37 = puVar25[1];
              uVar36 = *puVar25;
              uVar34 = puVar25[3];
              uVar33 = puVar25[2];
              *(undefined8 *)(puVar23 + 10) = puVar25[4];
              *(undefined8 *)(puVar23 + 8) = uVar34;
              *(undefined8 *)(puVar23 + 6) = uVar33;
              *(undefined8 *)(puVar23 + 4) = uVar37;
              *(undefined8 *)(puVar23 + 2) = uVar36;
            }
            lVar22 = **(long **)(param_12 + 0x30);
            **(long **)(param_12 + 0x30) = lVar22 + 1;
            *(uint *)(*(long *)(param_12 + 0x20) + lVar22 * 4) = uVar3;
            lVar22 = **(long **)(param_11 + 0x50);
            **(long **)(param_11 + 0x50) = lVar22 + 1;
            *(uint *)(*(long *)(param_11 + 0x40) + lVar22 * 4) = uVar3;
            *(undefined2 *)(param_9[1] + lVar18 * 2) = 0xffff;
            lVar22 = *param_9;
            sVar14 = *(short *)(*(long *)(lVar22 + 0x10) + lVar18 * 2);
            if (-1 < sVar14) {
              *(short *)(*(long *)(lVar22 + 0x10) + lVar18 * 2) = -sVar14;
              if (*(short *)(lVar22 + 4) == sVar10) {
                uVar24 = (ulong)uVar21;
                do {
                  uVar3 = (int)uVar24 - 1;
                  sVar14 = (short)uVar3;
                  *(short *)(lVar22 + 4) = sVar14;
                  if ((uVar3 >> 0xf & 1) != 0) break;
                  uVar24 = (ulong)(uint)(int)sVar14;
                } while (*(short *)(*(long *)(lVar22 + 0x10) + (uVar24 & 0xffff) * 2) < 0);
              }
              if ((int)uVar21 < (int)*(short *)(lVar22 + 6)) {
                *(short *)(lVar22 + 6) = sVar10;
              }
              *(short *)(lVar22 + 8) = *(short *)(lVar22 + 8) + -1;
            }
          }
LAB_00e81210:
          do {
            uVar29 = uVar21;
            uVar3 = uVar29 + 1;
            uVar21 = (uint)(short)uVar3;
            uVar20 = uVar20 & 0xffffffffffff0000 | (ulong)uVar3 & 0xffff;
            if ((int)uVar30 >> 0x10 < (int)uVar21) break;
          } while (*(short *)(lVar4 + (long)(int)uVar21 * 2) < 0);
        } while ((uint)uVar9 != (uVar29 & 0xffff));
      }
      if ((0 < param_4) || (iVar17 = (**(code **)(*param_7 + 0x10))(), iVar17 == 0)) {
        uStack_198 = *(undefined8 *)(param_3 + 0x124);
        local_1a0 = *(undefined8 *)(param_3 + 0x11c);
        uStack_188 = *(undefined8 *)(param_3 + 0x134);
        local_190 = *(undefined8 *)(param_3 + 300);
        uStack_158 = *(undefined8 *)(param_3 + 0x164);
        local_160 = *(undefined8 *)(param_3 + 0x15c);
        uStack_148 = *(undefined8 *)(param_3 + 0x174);
        uStack_150 = *(undefined8 *)(param_3 + 0x16c);
        uStack_178 = *(undefined8 *)(param_3 + 0x144);
        local_180 = *(undefined8 *)(param_3 + 0x13c);
        uStack_168 = *(undefined8 *)(param_3 + 0x154);
        uStack_170 = *(undefined8 *)(param_3 + 0x14c);
        uStack_118 = *(undefined8 *)(param_3 + 0x1a4);
        local_120 = *(undefined8 *)(param_3 + 0x19c);
        uStack_108 = *(undefined8 *)(param_3 + 0x1b4);
        uStack_110 = *(undefined8 *)(param_3 + 0x1ac);
        uStack_138 = *(undefined8 *)(param_3 + 0x184);
        local_140 = *(undefined8 *)(param_3 + 0x17c);
        uStack_128 = *(undefined8 *)(param_3 + 0x194);
        uStack_130 = *(undefined8 *)(param_3 + 0x18c);
        uStack_d8 = *(undefined8 *)(param_3 + 0x1e4);
        local_e0 = *(undefined8 *)(param_3 + 0x1dc);
        uStack_c8 = *(undefined8 *)(param_3 + 500);
        uStack_d0 = *(undefined8 *)(param_3 + 0x1ec);
        uStack_f8 = *(undefined8 *)(param_3 + 0x1c4);
        local_100 = *(undefined8 *)(param_3 + 0x1bc);
        uStack_e8 = *(undefined8 *)(param_3 + 0x1d4);
        uStack_f0 = *(undefined8 *)(param_3 + 0x1cc);
        uVar15 = FUN_01028a98(*(undefined4 *)(param_3 + 0x1e8),
                              *(undefined4 *)(param_2 + uVar28 * 0xe0 + 0x10),
                              *(undefined4 *)(param_3 + 0x1e4),param_3 + (long)param_4 * 0xc + 0x200
                              ,*(undefined4 *)(param_5 + 0x60));
        uStack_d8 = CONCAT44(uStack_d8._4_4_,uVar15);
        uStack_b8 = _UNK_00415c78;
        local_c0 = _DAT_00415c70;
        local_b0 = 0;
        local_a8 = 0;
        FUN_00e8412c(0,0,param_1,uVar28,*(undefined4 *)(param_3 + 0xa0),param_5,param_9,0,param_10,
                     param_2,*(undefined8 *)(*(long *)(param_3 + 0x30) + uVar28 * 8),&local_c0,
                     &local_1a0,param_8,1,*(undefined8 *)(param_11 + 0x138),param_13);
      }
      return;
    }
  }
LAB_00e8126c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e81270  FUN_00e81270  size=1528

void FUN_00e81270(undefined8 param_1,int param_2,long param_3,long param_4,long *param_5,
                 long *param_6,long param_7,undefined8 *param_8)

{
  uint uVar1;
  int *piVar2;
  byte *pbVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  ushort uVar12;
  byte bVar13;
  ushort uVar14;
  short sVar15;
  long lVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  ulong uVar24;
  long *plVar25;
  int *piVar26;
  uint uVar27;
  uint uVar28;
  int *piVar29;
  int *piVar30;
  undefined4 *puVar31;
  ulong uVar32;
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
  int aiStack_30a8 [512];
  long local_28a8 [1286];
  ulong local_78;
  int local_6c [3];
  
  uVar23 = *(undefined8 *)(param_3 + 0x60);
  *(undefined2 *)(param_8 + 1) = *(undefined2 *)(param_3 + 0x68);
  *param_8 = uVar23;
  uVar28 = *(uint *)(param_3 + 0x18);
  uVar32 = (ulong)uVar28;
  local_78 = (ulong)(int)uVar28;
  if (uVar28 == 0) goto LAB_00e81380;
  if (uVar28 == 1) {
    uVar24 = 0;
LAB_00e8130c:
    lVar21 = local_78 - uVar24;
    plVar25 = local_28a8 + uVar24 * 0x101;
    do {
      *plVar25 = 0;
      lVar21 = lVar21 + -1;
      plVar25 = plVar25 + 0x101;
    } while (lVar21 != 0);
  }
  else {
    uVar24 = local_78 & 0xfffffffffffffffe;
    piVar26 = aiStack_30a8;
    uVar22 = uVar24;
    do {
      piVar26[0x200] = 0;
      piVar26[0x201] = 0;
      piVar26[0x402] = 0;
      piVar26[0x403] = 0;
      uVar22 = uVar22 - 2;
      piVar26 = piVar26 + 0x404;
    } while (uVar22 != 0);
    if (uVar24 != local_78) goto LAB_00e8130c;
  }
  if (0 < (int)uVar28) {
    piVar26 = aiStack_30a8;
    do {
      uVar22 = *(ulong *)(piVar26 + 0x200);
      piVar26[0x200] = 0x7d;
      piVar26[0x201] = 0;
      if (uVar22 < 0x7d) {
        memset(piVar26 + uVar22,0,uVar22 * -4 + 500);
      }
      uVar32 = uVar32 - 1;
      piVar26 = piVar26 + 0x202;
    } while (uVar32 != 0);
  }
LAB_00e81380:
  lVar21 = param_5[1];
  uVar14 = *(ushort *)(*param_5 + 4);
  if ((short)uVar14 < 0) {
    uVar27 = 0;
  }
  else {
    uVar27 = 0;
    do {
      if (-1 < *(short *)(lVar21 + (long)(short)uVar27 * 2)) break;
      uVar27 = (uint)(short)((short)uVar27 + 1);
    } while ((int)uVar27 <= (int)(short)uVar14);
  }
  uVar1 = uVar14 + 1;
  uVar17 = uVar1 & 0xffff;
  uVar6 = 0;
  if (uVar17 == uVar1) {
    uVar6 = uVar27;
  }
  if (uVar17 != (uVar6 & 0xffff)) {
    piVar26 = local_6c + 2;
    piVar2 = local_6c + 1;
    uVar32 = (ulong)uVar6 & 0xffff | (ulong)uVar14 << 0x10;
    do {
      sVar15 = (short)uVar32;
      uVar12 = *(ushort *)
                (lVar21 + (-(uVar32 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar32 & 0xffff) << 1));
      cVar11 = *(char *)(param_5[2] + (long)sVar15 * 0x28 + 0x1e);
      uVar28 = (uint)uVar32;
      uVar22 = uVar32;
      if (cVar11 == '\0') {
        if (param_2 != -1) {
          lVar16 = param_5[7];
          goto LAB_00e81470;
        }
      }
      else if (*(int *)(param_5[2] + (long)sVar15 * 0x28 + 8) != param_2) {
        if ((cVar11 == -1) || (lVar16 = param_5[7], lVar16 == 0)) goto LAB_00e81864;
LAB_00e81470:
        pbVar3 = (byte *)(lVar16 + (long)(int)param_5[8] * (long)(int)sVar15 * 0x40);
        fVar34 = *(float *)(pbVar3 + 0x10);
        fVar33 = *(float *)(pbVar3 + 0x14);
        fVar35 = *(float *)(pbVar3 + 0xc);
        pfVar4 = (float *)(param_4 + (ulong)*pbVar3 * 0x10);
        fVar37 = *pfVar4;
        fVar36 = pfVar4[1];
        fVar38 = pfVar4[2];
        fVar39 = pfVar4[3];
        local_6c[1] = 0;
        local_6c[0] = 4;
        fVar41 = fVar38 * fVar35 - fVar33 * fVar37;
        fVar40 = fVar36 * fVar33 - fVar38 * fVar34;
        fVar42 = fVar34 * fVar37 - fVar36 * fVar35;
        fVar41 = fVar41 + fVar41;
        fVar40 = fVar40 + fVar40;
        fVar42 = fVar42 + fVar42;
        fVar35 = fVar39 + fVar40 * fVar35 + (fVar36 * fVar42 - fVar38 * fVar41);
        fVar34 = fVar39 + fVar41 * fVar34 + (fVar38 * fVar40 - fVar37 * fVar42);
        fVar33 = (fVar37 * fVar41 - fVar36 * fVar40) + fVar39 + fVar42 * fVar33;
        local_6c[2] = (int)((fVar35 + 0.25) * 5.0);
        iVar19 = (int)((fVar34 + 0.25) * 5.0);
        piVar18 = piVar26;
        if (4 < local_6c[2]) {
          piVar18 = local_6c;
        }
        piVar29 = piVar2;
        if (-1 < local_6c[2]) {
          piVar29 = piVar18;
        }
        iVar20 = (int)((fVar33 + 0.25) * 5.0);
        piVar18 = piVar26;
        if (4 < iVar19) {
          piVar18 = local_6c;
        }
        local_6c[2] = iVar19;
        local_6c[1] = 0;
        local_6c[0] = 4;
        piVar9 = piVar2;
        if (-1 < iVar19) {
          piVar9 = piVar18;
        }
        piVar18 = piVar26;
        if (4 < iVar20) {
          piVar18 = local_6c;
        }
        local_6c[2] = iVar20;
        local_6c[1] = 0;
        local_6c[0] = 4;
        piVar30 = piVar2;
        if (-1 < iVar20) {
          piVar30 = piVar18;
        }
        bVar13 = pbVar3[1];
        uVar27 = *piVar30 + (*piVar9 + *piVar29 * 5) * 5;
        lVar16 = (long)(char)bVar13 * 0x808 + -0x30a8;
        uVar24 = -(ulong)(uVar27 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar27 << 2;
        *(int *)((long)aiStack_30a8 + uVar24 + lVar16 + 0x30a8) =
             *(int *)((long)aiStack_30a8 + uVar24 + lVar16 + 0x30a8) + 1;
        piVar18 = (int *)(*param_6 + param_6[2] * 0x14);
        param_6[2] = param_6[2] + 1;
        *piVar18 = (int)(char)bVar13;
        piVar18[1] = (int)fVar35;
        piVar18[2] = (int)fVar34;
        piVar18[3] = (int)fVar33;
        piVar18[4] = uVar28 & 0xffff | (uint)uVar12 << 0x10;
      }
      do {
        uVar17 = (uint)uVar22;
        uVar27 = uVar17 + 1;
        uVar1 = (uint)(short)uVar27;
        uVar32 = uVar32 & 0xffffffffffff0000 | (ulong)uVar27 & 0xffff;
        if ((int)uVar28 >> 0x10 < (int)uVar1) break;
        uVar22 = (ulong)uVar1;
      } while (*(short *)(lVar21 + (long)(int)uVar1 * 2) < 0);
    } while ((uint)uVar14 != (uVar17 & 0xffff));
    uVar28 = *(uint *)(param_3 + 0x18);
  }
  if (0 < (int)uVar28) {
    piVar26 = aiStack_30a8;
    lVar21 = 0;
    plVar25 = local_28a8;
    do {
      puVar31 = (undefined4 *)(param_7 + *(long *)(param_7 + 0x6090) * 0x1018);
      *(long *)(param_7 + 0x6090) = *(long *)(param_7 + 0x6090) + 1;
      *puVar31 = 5;
      *(undefined8 *)(puVar31 + 0x402) = 0x7d;
      memset(puVar31 + 2,0,1000);
      *(undefined8 *)(puVar31 + 0x404) = 0;
      if (*plVar25 == -1) goto LAB_00e81864;
                    /* try { // try from 00e81668 to 00e81673 has its CatchHandler @ 00e81868 */
      FUN_00e824e8(param_7 + *(long *)(param_7 + 0x6090) * 0x1018 + -0x1018,param_1,*plVar25,piVar26
                  );
      lVar21 = lVar21 + 1;
      piVar26 = piVar26 + 0x202;
      plVar25 = plVar25 + 0x101;
    } while (lVar21 < *(int *)(param_3 + 0x18));
  }
  if (*(long *)(param_7 + 0x6090) != -1) {
    param_8[2] = *(long *)(param_7 + 0x6090);
    param_8[3] = param_7;
    if (param_6[2] != 0) {
      piVar18 = (int *)*param_6;
      piVar29 = piVar18 + param_6[2] * 5;
      piVar26 = local_6c + 2;
      piVar2 = local_6c + 1;
      do {
        pfVar4 = (float *)(piVar18 + 1);
        fVar34 = (float)piVar18[2];
        fVar35 = (float)piVar18[3];
        fVar33 = (float)piVar18[4];
        piVar30 = (int *)(param_7 + (long)*piVar18 * 0x1018);
        iVar19 = *piVar30;
        fVar36 = (float)iVar19;
        local_6c[2] = (int)((*pfVar4 + 0.25) * fVar36);
        local_6c[0] = iVar19 + -1;
        iVar20 = (int)((fVar34 + 0.25) * fVar36);
        piVar9 = piVar26;
        if (iVar19 <= local_6c[2]) {
          piVar9 = local_6c;
        }
        local_6c[1] = 0;
        piVar7 = piVar2;
        if (-1 < local_6c[2]) {
          piVar7 = piVar9;
        }
        local_6c[2] = iVar20;
        piVar9 = piVar26;
        if (iVar19 <= iVar20) {
          piVar9 = local_6c;
        }
        local_6c[2] = (int)((fVar35 + 0.25) * fVar36);
        local_6c[1] = 0;
        piVar8 = piVar2;
        if (-1 < iVar20) {
          piVar8 = piVar9;
        }
        piVar9 = piVar26;
        if (iVar19 <= local_6c[2]) {
          piVar9 = local_6c;
        }
        local_6c[1] = 0;
        piVar10 = piVar2;
        if (-1 < local_6c[2]) {
          piVar10 = piVar9;
        }
        piVar18 = piVar18 + 5;
        iVar19 = *piVar10 + (*piVar8 + *piVar7 * iVar19) * iVar19;
        pfVar5 = (float *)(*(long *)(piVar30 + 0x404) + (long)piVar30[(long)iVar19 * 2 + 2] * 0x10 +
                          (long)piVar30[(long)iVar19 * 2 + 4] * 0x10);
        *pfVar5 = *pfVar4;
        pfVar5[1] = fVar34;
        pfVar5[2] = fVar35;
        pfVar5[3] = fVar33;
        piVar30[(long)iVar19 * 2 + 3] = piVar30[(long)iVar19 * 2 + 3] + 1;
      } while (piVar18 != piVar29);
    }
    if (local_78 != 0) {
      if (local_78 == 1) {
        uVar22 = 0;
      }
      else {
        uVar32 = 0;
        uVar22 = local_78 & 0xfffffffffffffffe;
        piVar26 = aiStack_30a8 + local_78 * 0x202 + -2;
        do {
          uVar24 = uVar32 ^ 0xfffffffffffffffe;
          uVar32 = uVar32 + 2;
          piVar26[0] = 0;
          piVar26[1] = 0;
          piVar26 = piVar26 + -0x404;
          local_28a8[(local_78 + uVar24) * 0x101] = 0;
        } while (uVar22 != uVar32);
        if (local_78 == uVar22) {
          return;
        }
      }
      lVar21 = local_78 - uVar22;
      piVar26 = aiStack_30a8 + lVar21 * 0x202 + -2;
      do {
        piVar26[0] = 0;
        piVar26[1] = 0;
        lVar21 = lVar21 + -1;
        piVar26 = piVar26 + -0x202;
      } while (lVar21 != 0);
    }
    return;
  }
LAB_00e81864:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e818f0  FUN_00e818f0  size=2452

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e818f0(long *param_1,long param_2,ulong *param_3,int param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  long lVar16;
  ulong uVar17;
  undefined1 *puVar18;
  undefined **ppuVar19;
  undefined1 *puVar20;
  long *plVar21;
  undefined **ppuVar22;
  long lVar23;
  int iVar24;
  ulong uVar25;
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined *puStack_18af0;
  long lStack_18ae8;
  undefined *puStack_18ae0;
  undefined1 uStack_18ad8;
  undefined1 auStack_18ac8 [64];
  undefined8 uStack_18a88;
  undefined8 uStack_18a40;
  undefined1 auStack_18a38 [8];
  undefined8 uStack_18a30;
  undefined8 uStack_18888;
  undefined8 uStack_186e0;
  undefined8 uStack_186c8;
  undefined8 uStack_186b0;
  undefined8 uStack_18698;
  long alStack_18690 [12];
  ulong uStack_18630;
  undefined1 auStack_18628 [4104];
  long alStack_17620 [2577];
  ulong auStack_12598 [3091];
  undefined8 local_c500 [6183];
  ulong local_3c8;
  undefined8 local_3c0;
  undefined2 local_3b8 [4];
  undefined8 auStack_3b0 [14];
  ulong local_340;
  undefined8 local_338 [24];
  ulong local_278;
  undefined8 local_250 [2];
  undefined4 local_240;
  undefined1 auStack_23c [4];
  undefined4 local_238 [2];
  undefined8 local_230 [12];
  ulong local_1d0 [2];
  undefined1 auStack_1c0 [64];
  undefined8 auStack_180 [32];
  ulong local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar9 = param_3[0x15];
  uVar10 = *param_3;
  uVar17 = *(ulong *)(uVar9 + 0x380);
  uVar25 = uVar10 & 0xffffffff;
  FUN_00e80a78(auStack_1c0,uVar9,param_3 + 8);
  uVar11 = (ulong)(int)uVar17;
  local_278 = uVar11;
  local_1d0[0] = uVar11;
  if ((uVar17 & 0xffffffff) != 0) {
    auVar26 = NEON_fmov(0xbf800000,4);
    uVar7 = auVar26._0_8_;
    puVar14 = local_338 + 4;
    uVar6 = uVar11;
    do {
      uVar27 = auVar26._8_8_;
      puVar14[-3] = uVar27;
      puVar14[-4] = uVar7;
      puVar14[-1] = uVar27;
      puVar14[-2] = uVar7;
      puVar14[1] = uVar27;
      *puVar14 = uVar7;
      uVar6 = uVar6 - 1;
      puVar14 = puVar14 + 6;
    } while (uVar6 != 0);
    lVar16 = 0;
    uVar7 = (undefined8)DAT_00415c70;
    uVar27 = DAT_00415c70._8_8_;
    if (1 < uVar11) {
      bVar4 = uVar11 - 1 >> 0x3b == 0;
      uVar6 = (uVar11 - 1) * 0x20;
      if (((((((!CARRY8((ulong)auStack_23c,uVar6)) && (bVar4)) && (!CARRY8((ulong)local_238,uVar6)))
            && ((bVar4 && (!CARRY8((ulong)&local_240,uVar6))))) &&
           ((bVar4 && ((!CARRY8((ulong)local_250 | 0xc,uVar6) && (bVar4)))))) &&
          (!CARRY8((ulong)local_250 | 8,uVar6))) &&
         ((((bVar4 && (!CARRY8((ulong)local_250 | 4,uVar6))) && (bVar4)) &&
          ((!CARRY8((ulong)local_250,uVar6) && (bVar4)))))) {
        lVar16 = uVar11 - (uVar17 & 1);
        puVar14 = local_230;
        lVar12 = lVar16;
        do {
          puVar14[-3] = uVar27;
          puVar14[-4] = uVar7;
          puVar14[1] = uVar27;
          *puVar14 = uVar7;
          puVar14[-2] = 0;
          puVar14[2] = 0;
          *(undefined4 *)(puVar14 + -1) = 0;
          *(undefined4 *)(puVar14 + 3) = 0;
          lVar12 = lVar12 + -2;
          puVar14 = puVar14 + 8;
        } while (lVar12 != 0);
        if ((uVar17 & 1) == 0) goto LAB_00e819e8;
      }
    }
    lVar12 = uVar11 - lVar16;
    puVar15 = local_238 + lVar16 * 8;
    do {
      *(undefined8 *)(puVar15 + -4) = uVar27;
      *(undefined8 *)(puVar15 + -6) = uVar7;
      *(undefined8 *)(puVar15 + -2) = 0;
      *puVar15 = 0;
      lVar12 = lVar12 + -1;
      puVar15 = puVar15 + 8;
    } while (lVar12 != 0);
  }
LAB_00e819e8:
  iVar24 = (int)uVar10;
  local_3c8 = (ulong)iVar24;
  local_340 = local_3c8;
  if (uVar25 != 0) {
    lVar16 = (long)iVar24;
    puVar14 = auStack_3b0;
    do {
      puVar14[-2] = DAT_00418fe8;
      *(undefined2 *)(puVar14 + -1) = 0x28;
      *puVar14 = 0;
      puVar14[1] = 0;
      lVar16 = lVar16 + -1;
      puVar14 = puVar14 + 4;
    } while (lVar16 != 0);
    if (local_3c8 < 2) {
      lVar12 = 0;
    }
    else {
      uVar10 = uVar10 & 1;
      lVar12 = local_3c8 - uVar10;
      puVar14 = local_c500;
      puVar13 = auStack_12598;
      lVar16 = (long)iVar24 - uVar10;
      do {
        *puVar13 = 0;
        *puVar14 = 0;
        puVar14 = puVar14 + 0x1826;
        lVar16 = lVar16 + -2;
        puVar13 = puVar13 + 0x1826;
      } while (lVar16 != 0);
      if (uVar10 == 0) goto LAB_00e81bcc;
    }
    lVar16 = iVar24 - lVar12;
    puVar13 = auStack_12598 + lVar12 * 0xc13;
    do {
      *puVar13 = 0;
      lVar16 = lVar16 + -1;
      puVar13 = puVar13 + 0xc13;
    } while (lVar16 != 0);
  }
LAB_00e81bcc:
  uStack_18630 = 0;
  if (0 < iVar24) {
    lVar16 = 0;
    puVar18 = auStack_18628;
    puVar14 = &local_3c0;
    plVar21 = alStack_18690;
    do {
      lVar12 = param_3[1] + lVar16;
      uVar11 = (ulong)*(byte *)(lVar12 + 0x98);
      uVar7 = *(undefined8 *)(lVar12 + 0x88);
      uVar27 = *(undefined8 *)(lVar12 + 0x90);
      uVar28 = *(undefined8 *)(lVar12 + 0x78);
      uVar30 = *(undefined8 *)(lVar12 + 0x70);
      uVar29 = *(undefined8 *)(lVar12 + 0x68);
      local_338[uVar11 * 6 + 3] = *(undefined8 *)(lVar12 + 0x80);
      local_338[uVar11 * 6 + 2] = uVar28;
      local_338[uVar11 * 6 + 5] = uVar27;
      local_338[uVar11 * 6 + 4] = uVar7;
      local_338[uVar11 * 6 + 1] = uVar30;
      local_338[uVar11 * 6] = uVar29;
      lVar12 = uVar9 + uVar11 * 0xe0;
      uVar7 = *(undefined8 *)(lVar12 + 0xb0);
      local_250[uVar11 * 4 + 1] = *(undefined8 *)(lVar12 + 0xb8);
      local_250[uVar11 * 4] = uVar7;
      (&local_240)[uVar11 * 8] = *(undefined4 *)(lVar12 + 0xc0);
      local_238[uVar11 * 8 + 0xffffffffffffffff] = *(undefined4 *)(lVar12 + 0xc4);
      local_238[uVar11 * 8] = *(undefined4 *)(lVar12 + 200);
                    /* try { // try from 00e81c80 to 00e81cb3 has its CatchHandler @ 00e82294 */
      iVar5 = FUN_016761c8(param_6);
      uVar7 = FUN_007f0050(param_2 + 8);
      lVar23 = (long)iVar5;
      plVar8 = (long *)FUN_016f173c(uVar7,lVar23 * 0x14 + 0x28,8,&puStack_18af0,0);
      uVar10 = uStack_18630;
      *plVar8 = param_2;
      plVar8[1] = lVar23;
      plVar8[4] = (long)puStack_18ae0;
      plVar8[3] = lStack_18ae8;
      plVar8[2] = (long)puStack_18af0;
      lVar12 = uStack_18630 * 3;
      uStack_18630 = uStack_18630 + 1;
      alStack_18690[lVar12] = (long)(plVar8 + 5);
      alStack_18690[uVar10 * 3 + 1] = lVar23;
      alStack_18690[uVar10 * 3 + 2] = 0;
                    /* try { // try from 00e81d04 to 00e81d1b has its CatchHandler @ 00e82290 */
      FUN_00e81270(param_2,(int)param_3[0x14],param_3 + 0x16,auStack_1c0 + uVar11 * 0x50,param_6,
                   plVar21,puVar18,puVar14);
      lVar16 = lVar16 + 0xa0;
      plVar21 = plVar21 + 3;
      puVar18 = puVar18 + 0x6098;
      puVar14 = puVar14 + 4;
    } while (uVar25 * 0xa0 - lVar16 != 0);
  }
  if (param_3[0x46] != 0xffffffffffffffff) {
                    /* try { // try from 00e81d5c to 00e81d6f has its CatchHandler @ 00e82284 */
    (**(code **)(*param_1 + 0x18))
              (auStack_18a38,param_1,(int)param_3[0x14],1,*param_3,param_3[1],param_3[5],param_3[6])
    ;
    uStack_18698 = 0;
    uStack_186b0 = 0;
    uStack_186c8 = 0;
    uStack_186e0 = 0;
    uStack_18888 = 0;
    uStack_18a30 = 0;
                    /* try { // try from 00e81dac to 00e81e73 has its CatchHandler @ 00e82288 */
    if (((local_278 != 0xffffffffffffffff) &&
        ((**(code **)(*param_1 + 0x20))
                   (param_1,(int)param_3[0x14],1,1,local_278,local_338,0xffffffff,param_6,0,0,0),
        local_1d0[0] != 0xffffffffffffffff)) &&
       ((param_3[0x53] != 0xffffffffffffffff &&
        ((local_278 != 0xffffffffffffffff && (local_340 != 0xffffffffffffffff)))))) {
      (**(code **)(*param_1 + 0x28))
                (auStack_18ac8,param_1,(int)param_3[0x14],param_3 + 0x54,1,1,local_1d0[0],local_250)
      ;
      uStack_18a40 = 0;
      uStack_18a88 = 0;
      if (iVar24 < 1) {
        local_340 = 0;
      }
      else {
        iVar5 = 0;
        do {
          uVar11 = local_3c8 - 1;
          uVar10 = auStack_12598[uVar11 * 0xc13];
          if (uVar10 == 0) {
            puVar13 = auStack_12598 + uVar11 * 0xc13;
          }
          else {
            uVar17 = 0;
            puVar20 = auStack_18628 + uVar11 * 0x6098;
            puVar18 = auStack_18628 + uVar11 * 0x6098;
            do {
              lVar12 = uVar10 - 1;
              lVar16 = *(long *)(puVar20 + lVar12 * 0x1018 + 0x1010);
              *(undefined8 *)(puVar20 + lVar12 * 0x1018 + 0x1010) = 0;
              if (lVar16 != 0) {
                puStack_18ae0 = *(undefined **)(lVar16 + -8);
                lStack_18ae8 = SUB168(*(undefined1 (*) [16])(lVar16 + -0x18),8);
                puStack_18af0 = SUB168(*(undefined1 (*) [16])(lVar16 + -0x18),0);
                lVar16 = *(long *)(lVar16 + -0x28);
                ppuVar19 = &puStack_18af0;
                do {
                  ppuVar22 = (undefined **)ppuVar19[2];
                    /* try { // try from 00e81f5c to 00e81f6b has its CatchHandler @ 00e823c8 */
                  uVar7 = FUN_007f0050(lVar16 + 8);
                  FUN_016f194c(uVar7,ppuVar19);
                  ppuVar19 = ppuVar22;
                } while (ppuVar22 != (undefined **)0x0);
              }
              *(undefined8 *)(puVar20 + lVar12 * 0x1018 + 0x1008) = 0;
              *(long *)(puVar18 + 0x6090) = lVar12;
              uVar17 = uVar17 + 1;
              uVar11 = local_3c8 - 1;
              puVar20 = auStack_18628 + uVar11 * 0x6098;
              uVar10 = auStack_12598[uVar11 * 0xc13];
              puVar18 = puVar20;
            } while (uVar17 < uVar10);
            puVar13 = auStack_12598 + uVar11 * 0xc13;
            if (uVar10 != 0) {
              uVar17 = 0;
              do {
                lVar16 = uVar10 + ~uVar17;
                lVar12 = *(long *)(puVar20 + lVar16 * 0x1018 + 0x1010);
                *(undefined8 *)(puVar20 + lVar16 * 0x1018 + 0x1010) = 0;
                if (lVar12 != 0) {
                  puStack_18ae0 = *(undefined **)(lVar12 + -8);
                  lStack_18ae8 = SUB168(*(undefined1 (*) [16])(lVar12 + -0x18),8);
                  puStack_18af0 = SUB168(*(undefined1 (*) [16])(lVar12 + -0x18),0);
                  lVar12 = *(long *)(lVar12 + -0x28);
                  ppuVar19 = &puStack_18af0;
                  do {
                    ppuVar22 = (undefined **)ppuVar19[2];
                    /* try { // try from 00e81fe4 to 00e81ff3 has its CatchHandler @ 00e823c4 */
                    uVar7 = FUN_007f0050(lVar12 + 8);
                    FUN_016f194c(uVar7,ppuVar19);
                    ppuVar19 = ppuVar22;
                  } while (ppuVar22 != (undefined **)0x0);
                }
                uVar17 = uVar17 + 1;
                *(undefined8 *)(puVar20 + lVar16 * 0x1018 + 0x1008) = 0;
              } while (uVar17 != uVar10);
            }
          }
          *puVar13 = 0;
          uVar10 = uStack_18630 - 1;
          lVar16 = alStack_18690[uVar10 * 3];
          alStack_18690[uVar10 * 3 + 2] = 0;
          alStack_18690[uVar10 * 3] = 0;
          local_3c8 = uVar11;
          if (lVar16 != 0) {
            puStack_18ae0 = *(undefined **)(lVar16 + -8);
            lStack_18ae8 = SUB168(*(undefined1 (*) [16])(lVar16 + -0x18),8);
            puStack_18af0 = SUB168(*(undefined1 (*) [16])(lVar16 + -0x18),0);
            lVar16 = *(long *)(lVar16 + -0x28);
            ppuVar19 = &puStack_18af0;
            do {
              ppuVar22 = (undefined **)ppuVar19[2];
                    /* try { // try from 00e8206c to 00e8207b has its CatchHandler @ 00e823bc */
              uVar7 = FUN_007f0050(lVar16 + 8);
              FUN_016f194c(uVar7,ppuVar19);
              ppuVar19 = ppuVar22;
            } while (ppuVar22 != (undefined **)0x0);
          }
          puVar3 = PTR_DAT_019a22c0;
          puVar2 = PTR_DAT_019a22b8;
          iVar5 = iVar5 + 1;
          uStack_18630 = uVar10;
        } while (iVar5 != iVar24);
        local_340 = 0;
        if (0 < iVar24) {
          lVar16 = 0;
          do {
            puStack_18af0 = puVar2;
            lStack_18ae8 = 0;
            puStack_18ae0 = puVar3;
            uStack_18ad8 = 0;
                    /* try { // try from 00e820e8 to 00e82117 has its CatchHandler @ 00e8228c */
            FUN_00e80cbc(param_2,uVar9,param_3,param_4,param_3[1] + lVar16,auStack_1c0,param_1,
                         param_5,param_6,&puStack_18af0,param_7,param_8,param_9);
            lVar16 = lVar16 + 0xa0;
            param_4 = param_4 + 1;
          } while (uVar25 * 0xa0 - lVar16 != 0);
        }
      }
      uVar9 = uStack_18630;
      if (uStack_18630 != 0) {
        uVar10 = 0;
        do {
          lVar16 = uVar9 + ~uVar10;
          lVar12 = alStack_18690[lVar16 * 3];
          alStack_18690[lVar16 * 3 + 2] = 0;
          alStack_18690[lVar16 * 3] = 0;
          if (lVar12 != 0) {
            puStack_18ae0 = *(undefined **)(lVar12 + -8);
            lStack_18ae8 = SUB168(*(undefined1 (*) [16])(lVar12 + -0x18),8);
            puStack_18af0 = SUB168(*(undefined1 (*) [16])(lVar12 + -0x18),0);
            lVar16 = *(long *)(lVar12 + -0x28);
            ppuVar19 = &puStack_18af0;
            do {
              ppuVar22 = (undefined **)ppuVar19[2];
                    /* try { // try from 00e82190 to 00e8219f has its CatchHandler @ 00e823c0 */
              uVar7 = FUN_007f0050(lVar16 + 8);
              FUN_016f194c(uVar7,ppuVar19);
              ppuVar19 = ppuVar22;
            } while (ppuVar22 != (undefined **)0x0);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar9);
      }
      FUN_00e823cc(auStack_18628);
      local_1d0[0] = 0;
      if (local_80 != 0) {
        if (local_80 == 1) {
          uVar10 = 0;
        }
        else {
          uVar9 = 0;
          uVar10 = local_80 & 0xfffffffffffffffe;
          puVar13 = local_1d0 + local_80 * 10;
          do {
            uVar11 = uVar9 ^ 0xfffffffffffffffe;
            uVar9 = uVar9 + 2;
            *puVar13 = 0;
            auStack_180[(local_80 + uVar11) * 10] = 0;
            puVar13 = puVar13 + -0x14;
          } while (uVar10 != uVar9);
          if (local_80 == uVar10) goto LAB_00e82240;
        }
        lVar16 = local_80 - uVar10;
        puVar13 = local_1d0 + lVar16 * 10;
        do {
          lVar16 = lVar16 + -1;
          *puVar13 = 0;
          puVar13 = puVar13 + -10;
        } while (lVar16 != 0);
      }
LAB_00e82240:
      if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e823cc  FUN_00e823cc  size=280

void FUN_00e823cc(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  uVar8 = *(ulong *)(param_1 + 0x18260);
  if (uVar8 != 0) {
    uVar9 = 0;
    do {
      lVar11 = param_1 + (uVar8 + ~uVar9) * 0x6098;
      uVar12 = *(ulong *)(lVar11 + 0x6090);
      if (uVar12 != 0) {
        uVar7 = 0;
        lVar10 = param_1 + (uVar8 + ~uVar9) * 0x6098;
        do {
          uVar2 = ~uVar7;
          lVar4 = lVar10 + (uVar12 + uVar2) * 0x1018;
          lVar3 = *(long *)(lVar4 + 0x1010);
          *(undefined8 *)(lVar4 + 0x1010) = 0;
          if (lVar3 != 0) {
            uStack_78 = *(undefined8 *)(lVar3 + -0x10);
            local_80 = *(undefined8 *)(lVar3 + -0x18);
            local_70 = *(undefined8 *)(lVar3 + -8);
            lVar3 = *(long *)(lVar3 + -0x28);
            puVar5 = &local_80;
            do {
              puVar6 = (undefined8 *)puVar5[2];
                    /* try { // try from 00e824a0 to 00e824af has its CatchHandler @ 00e824e4 */
              uVar1 = FUN_007f0050(lVar3 + 8);
              FUN_016f194c(uVar1,puVar5);
              puVar5 = puVar6;
            } while (puVar6 != (undefined8 *)0x0);
          }
          uVar7 = uVar7 + 1;
          *(undefined8 *)(lVar10 + (uVar12 + uVar2) * 0x1018 + 0x1008) = 0;
        } while (uVar7 != uVar12);
      }
      uVar9 = uVar9 + 1;
      *(undefined8 *)(lVar11 + 0x6090) = 0;
    } while (uVar9 != uVar8);
  }
  *(ulong *)(param_1 + 0x18260) = 0;
  return;
}


// ==== 00e824e8  FUN_00e824e8  size=412

void FUN_00e824e8(int *param_1,long param_2,long param_3,int *param_4)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined1 *puVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  long local_60;
  long lStack_58;
  long local_50;
  
  iVar8 = *param_1;
  if (param_3 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = param_3 * 4 - 4;
    if (uVar9 < 0x1c) {
      uVar9 = 0;
      piVar10 = param_4;
    }
    else {
      uVar2 = (uVar9 >> 2) + 1;
      uVar12 = uVar2 & 0x7ffffffffffffff8;
      piVar13 = param_4 + 4;
      iVar16 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      piVar10 = param_4 + uVar12;
      iVar20 = 0;
      iVar21 = 0;
      iVar22 = 0;
      iVar23 = 0;
      uVar9 = uVar12;
      do {
        piVar1 = piVar13 + -4;
        piVar4 = piVar13 + -2;
        piVar5 = piVar13 + 2;
        uVar6 = *(undefined8 *)piVar13;
        uVar9 = uVar9 - 8;
        piVar13 = piVar13 + 8;
        iVar16 = (int)*(undefined8 *)piVar1 + iVar16;
        iVar17 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) + iVar17;
        iVar18 = (int)*(undefined8 *)piVar4 + iVar18;
        iVar19 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) + iVar19;
        iVar20 = (int)uVar6 + iVar20;
        iVar21 = (int)((ulong)uVar6 >> 0x20) + iVar21;
        iVar22 = (int)*(undefined8 *)piVar5 + iVar22;
        iVar23 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) + iVar23;
      } while (uVar9 != 0);
      uVar9 = (ulong)(uint)(iVar20 + iVar16 + iVar21 + iVar17 + iVar22 + iVar18 + iVar23 + iVar19);
      if (uVar2 == uVar12) goto LAB_00e82594;
    }
    do {
      piVar13 = piVar10 + 1;
      uVar9 = (ulong)(uint)(*piVar10 + (int)uVar9);
      piVar10 = piVar13;
    } while (param_4 + param_3 != piVar13);
  }
LAB_00e82594:
  lVar15 = (long)(int)uVar9;
  uVar6 = FUN_007f0050(param_2 + 8);
  plVar7 = (long *)FUN_016f173c(uVar6,(-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4) + 0x28,8,
                                &local_60,0);
  *plVar7 = param_2;
  plVar7[1] = lVar15;
  plVar7[4] = local_50;
  plVar7[3] = lStack_58;
  plVar7[2] = local_60;
  if ((int)uVar9 != 0) {
    lVar11 = (long)plVar7 + 0x36;
    do {
      *(undefined8 *)(lVar11 + -0xe) = 0;
      *(undefined8 *)(lVar11 + -6) = 0xffffffff00000000;
      lVar15 = lVar15 + -1;
      lVar11 = lVar11 + 0x10;
    } while (lVar15 != 0);
  }
  lVar15 = *(long *)(param_1 + 0x404);
  *(long **)(param_1 + 0x404) = plVar7 + 5;
  if (lVar15 != 0) {
    lStack_58 = *(undefined8 *)(lVar15 + -0x10);
    local_60 = *(long *)(lVar15 + -0x18);
    local_50 = *(undefined8 *)(lVar15 + -8);
    lVar15 = *(long *)(lVar15 + -0x28);
    plVar7 = &local_60;
    do {
      puVar14 = *(undefined1 **)((long)plVar7 + 0x10);
                    /* try { // try from 00e82620 to 00e8262f has its CatchHandler @ 00e82684 */
      uVar6 = FUN_007f0050(lVar15 + 8);
      FUN_016f194c(uVar6,plVar7);
      plVar7 = (long *)puVar14;
    } while (puVar14 != (undefined1 *)0x0);
  }
  uVar3 = iVar8 * iVar8 * iVar8;
  if (0 < (int)uVar3) {
    iVar8 = 0;
    uVar9 = (ulong)uVar3;
    param_1 = param_1 + 3;
    do {
      param_1[-1] = iVar8;
      *param_1 = 0;
      uVar9 = uVar9 - 1;
      param_1 = param_1 + 2;
      iVar8 = *param_4 + iVar8;
      param_4 = param_4 + 1;
    } while (uVar9 != 0);
  }
  return;
}


// ==== 00e82688  FUN_00e82688  size=420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00e82688(float param_1,float *param_2,undefined8 *param_3,undefined8 *param_4,long *param_5
                 ,int *param_6,uint param_7,int param_8,undefined8 *param_9)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_b8 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_90 [2];
  undefined8 local_80;
  undefined8 *local_70 [3];
  undefined1 local_58 [8];
  undefined8 local_50;
  float local_48;
  
  fVar4 = param_2[2];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar5 = (float)param_3[3] * fVar4 + (float)*(undefined8 *)((long)param_3 + 0xc) * fVar3 +
          (float)*param_3 * fVar2 + (float)*param_4 * param_1;
  fVar6 = (float)((ulong)param_3[3] >> 0x20) * fVar4 +
          (float)((ulong)*(undefined8 *)((long)param_3 + 0xc) >> 0x20) * fVar3 +
          (float)((ulong)*param_3 >> 0x20) * fVar2 + (float)((ulong)*param_4 >> 0x20) * param_1;
  local_50 = CONCAT44(fVar6,fVar5);
  fVar3 = *(float *)(param_4 + 1) +
          param_1 * (*(float *)(param_3 + 1) +
                    fVar2 * (*(float *)((long)param_3 + 0x14) +
                            fVar3 * *(float *)(param_3 + 4) * fVar4));
  local_48 = fVar3;
  fVar2 = (float)(**(code **)(*param_5 + 0xa0))(param_5);
  if ((0.0 < fVar3) && (fVar5 * fVar5 + fVar6 * fVar6 < fVar2 * fVar3 * fVar3)) {
    local_70[0] = &local_50;
    local_90[0] = 0;
    local_80 = 2;
    local_b8[0] = 0;
    uStack_a0 = _UNK_00412ae8;
    local_a8 = _DAT_00412ae0;
    (**(code **)(*param_5 + 0xe8))(local_58,param_5,local_70,local_90,local_b8);
    iVar1 = 1 << (ulong)(param_7 & 0x1f);
    fVar3 = 1.0 / (float)iVar1;
    fVar4 = (float)(iVar1 + -1);
    fVar2 = fVar4 * 0.5;
    if (param_8 != 0) {
      fVar2 = fVar4;
    }
    fVar4 = (local_58._0_4_ - fVar2) * fVar3;
    fVar3 = (local_58._4_4_ - fVar2) * fVar3;
    *param_9 = CONCAT44(fVar3,fVar4);
    if (5.0 <= fVar4) {
      if (fVar3 < 5.0) {
        return false;
      }
      if ((float)((short)*param_6 + -1) + -5.0 < fVar4) {
        return false;
      }
      return fVar3 <= (float)((*param_6 >> 0x10) + -1) + -5.0;
    }
  }
  return false;
}


// ==== 00e8282c  FUN_00e8282c  size=1116

void FUN_00e8282c(ulong param_1,undefined8 *param_2,undefined1 param_3,long param_4,
                 undefined8 param_5,long param_6,long *param_7,undefined8 param_8,long *param_9)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined4 *puVar15;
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
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  
  fVar22 = *(float *)(param_4 + 0xc0);
  fVar16 = -(float)*param_2;
  fVar17 = -(float)((ulong)*param_2 >> 0x20);
  fVar20 = -*(float *)(param_2 + 1);
  fVar19 = *(float *)((long)param_2 + 0xc);
  fVar21 = *(float *)(param_4 + 0xc4);
  fVar36 = *(float *)(param_4 + 200);
  fVar34 = *(float *)(param_4 + 0xb8);
  fVar32 = *(float *)(param_4 + 0xbc);
  fVar30 = *(float *)(param_4 + 0xb0);
  fVar31 = *(float *)(param_4 + 0xb4);
  fVar35 = *(float *)((long)param_2 + 0x14);
  fVar33 = *(float *)(param_2 + 3);
  fVar23 = fVar16 * fVar16;
  fVar25 = fVar17 * fVar17;
  auVar6._4_4_ = fVar25;
  auVar6._0_4_ = fVar23;
  auVar6._8_4_ = fVar20 * fVar20;
  auVar6._12_4_ = fVar19 * fVar19;
  auVar7._4_4_ = fVar25;
  auVar7._0_4_ = fVar23;
  auVar7._8_4_ = fVar20 * fVar20;
  auVar7._12_4_ = fVar19 * fVar19;
  auVar27 = NEON_ext(auVar6,auVar7,8,1);
  fVar23 = SQRT(fVar23 + fVar25 + auVar27._0_4_ + auVar27._4_4_);
  fVar16 = fVar16 / fVar23;
  fVar17 = fVar17 / fVar23;
  fVar20 = fVar20 / fVar23;
  fVar19 = fVar19 / fVar23;
  fVar24 = (fVar32 * fVar16 + fVar30 * fVar19 + fVar31 * fVar20) - fVar34 * fVar17;
  fVar26 = (fVar32 * fVar17 + fVar31 * fVar19 + fVar34 * fVar16) - fVar30 * fVar20;
  fVar28 = (fVar34 * fVar19 + fVar32 * fVar20 + fVar30 * fVar17) - fVar31 * fVar16;
  fVar23 = ((fVar32 * fVar19 - fVar30 * fVar16) - fVar31 * fVar17) - fVar34 * fVar20;
  fVar25 = fVar24 * fVar24;
  fVar18 = fVar26 * fVar26;
  auVar27._4_4_ = fVar18;
  auVar27._0_4_ = fVar25;
  auVar27._8_4_ = fVar28 * fVar28;
  auVar27._12_4_ = fVar23 * fVar23;
  auVar5._4_4_ = fVar18;
  auVar5._0_4_ = fVar25;
  auVar5._8_4_ = fVar28 * fVar28;
  auVar5._12_4_ = fVar23 * fVar23;
  auVar27 = NEON_ext(auVar27,auVar5,8,1);
  fVar25 = SQRT(fVar25 + fVar18 + auVar27._0_4_ + auVar27._4_4_);
  fVar24 = fVar24 / fVar25;
  fVar26 = fVar26 / fVar25;
  fVar28 = fVar28 / fVar25;
  fVar23 = fVar23 / fVar25;
  fVar18 = fVar26 + fVar26;
  fVar29 = fVar28 + fVar28;
  fStack_b4 = (fVar24 + fVar24) * fVar23;
  fVar25 = (fVar24 + fVar24) * fVar24;
  fStack_bc = fVar18 * fVar24 - fVar29 * fVar23;
  fStack_c4 = fVar18 * fVar24 + fVar29 * fVar23;
  local_b0 = fVar29 * fVar24 + fVar18 * fVar23;
  local_c0 = fVar29 * fVar24 - fVar18 * fVar23;
  fStack_ac = fVar29 * fVar26 - fStack_b4;
  fStack_b4 = fVar29 * fVar26 + fStack_b4;
  local_c8 = 1.0 - (fVar18 * fVar26 + fVar29 * fVar28);
  local_b8 = 1.0 - (fVar25 + fVar29 * fVar28);
  local_a8 = 1.0 - (fVar25 + fVar18 * fVar26);
  fVar23 = *(float *)(param_2 + 2);
  if (*(long *)param_7[2] != 0) {
    lVar14 = *(long *)param_7[2] * 0xc;
    puVar15 = (undefined4 *)(*param_7 + 4);
    do {
      FUN_016dd240(puVar15[-1],*puVar15,param_8,param_3,(long)*(char *)(puVar15 + 1));
      lVar14 = lVar14 + -0xc;
      puVar15 = puVar15 + 3;
    } while (lVar14 != 0);
  }
  if ((param_1 & 1) != 0) {
    lVar14 = param_9[1];
    uVar4 = *(ushort *)(*param_9 + 4);
    if ((short)uVar4 < 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      do {
        if (-1 < *(short *)(lVar14 + (long)(short)uVar9 * 2)) break;
        uVar9 = (uint)(short)((short)uVar9 + 1);
      } while ((int)uVar9 <= (int)(short)uVar4);
    }
    uVar1 = uVar4 + 1;
    uVar10 = uVar1 & 0xffff;
    uVar2 = 0;
    if (uVar10 == uVar1) {
      uVar2 = uVar9;
    }
    if (uVar10 != (uVar2 & 0xffff)) {
      fVar25 = fVar35 * fVar20 - fVar33 * fVar17;
      fVar24 = fVar33 * fVar16 - fVar23 * fVar20;
      fVar26 = fVar23 * fVar17 - fVar35 * fVar16;
      fVar25 = fVar25 + fVar25;
      fVar24 = fVar24 + fVar24;
      fVar26 = fVar26 + fVar26;
      fVar23 = (fVar25 * fVar19 - fVar23) + (fVar26 * fVar17 - fVar24 * fVar20);
      fVar18 = (fVar25 * fVar20 - fVar26 * fVar16) + (fVar24 * fVar19 - fVar35);
      fVar16 = (fVar24 * fVar16 - fVar25 * fVar17) + (fVar26 * fVar19 - fVar33);
      fVar17 = fVar30 * fVar18 - fVar31 * fVar23;
      fVar25 = fVar31 * fVar16 - fVar34 * fVar18;
      fVar24 = fVar34 * fVar23 - fVar30 * fVar16;
      fVar17 = fVar17 + fVar17;
      fVar25 = fVar25 + fVar25;
      fVar24 = fVar24 + fVar24;
      uVar9 = uVar2 & 0xffff | (uint)uVar4 << 0x10;
      do {
        lVar11 = param_9[2];
        lVar13 = (long)(short)uVar9;
        uVar10 = uVar9;
        uVar1 = uVar9;
        if (*(char *)(lVar11 + lVar13 * 0x28 + 0x1f) == '\0') {
          if (*(char *)(lVar11 + lVar13 * 0x28 + 0x1a) == '\0') {
            lVar3 = param_9[3] + lVar13 * 0x40;
            if (0.0 <= *(float *)(lVar3 + 0x34)) {
              fVar26 = *(float *)(lVar3 + 0x14);
              local_d8 = fVar22 + fVar32 + fVar25 * fVar23 + (fVar31 * fVar17 - fVar34 * fVar24) +
                         local_c8 +
                         *(float *)(lVar3 + 0xc) *
                         (fStack_bc + *(float *)(lVar3 + 0x10) * local_b0 * fVar26);
              local_d4 = fVar21 + fVar32 + fVar24 * fVar18 + (fVar34 * fVar25 - fVar30 * fVar17) +
                         fStack_c4 +
                         *(float *)(lVar3 + 0xc) *
                         (*(float *)(lVar3 + 0x10) + local_b8 * fVar26 * fStack_ac);
              local_d0 = fVar36 + (fVar30 * fVar24 - fVar31 * fVar25) + fVar32 + fVar17 * fVar16 +
                         local_c0 +
                         *(float *)(lVar3 + 0xc) *
                         (fStack_b4 + *(float *)(lVar3 + 0x10) * fVar26 * local_a8);
              lVar11 = (long)*(char *)(lVar3 + 0x38);
              local_e4 = *(undefined4 *)(param_6 + lVar11 * 0x10);
              uVar8 = FUN_00e82688(*(float *)(lVar3 + 0x34),lVar3,&local_c8,&local_d8,param_5,
                                   &local_e4,lVar11,1,&local_e0);
              if ((uVar8 & 1) != 0) {
                FUN_016dd240(local_e0,uStack_dc,param_8,param_3,(long)*(char *)(lVar3 + 0x38));
              }
              goto LAB_00e82bac;
            }
          }
          *(undefined2 *)(lVar11 + lVar13 * 0x28 + 0x1c) = 0xffff;
        }
LAB_00e82bac:
        do {
          uVar12 = uVar1;
          uVar2 = uVar12 + 1;
          uVar1 = (uint)(short)uVar2;
          uVar10 = uVar10 & 0xffff0000 | uVar2 & 0xffff;
          if ((int)uVar9 >> 0x10 < (int)uVar1) break;
        } while (*(short *)(lVar14 + (long)(int)uVar1 * 2) < 0);
        uVar9 = uVar10;
      } while ((uint)uVar4 != (uVar12 & 0xffff));
    }
  }
  return;
}


// ==== 00e82cc8  FUN_00e82cc8  size=600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00e82cc8(float *param_1,long param_2,undefined8 param_3,long param_4,undefined8 *param_5,
            undefined8 *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_d8;
  float fStack_d4;
  float local_d0;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a0 [2];
  undefined8 local_90;
  float *local_80 [3];
  float local_68;
  float local_64;
  
  uVar2 = _UNK_00412ae8;
  uVar1 = _DAT_00412ae0;
  if (*(long *)(param_2 + 0x380) != 0) {
    local_d0 = param_1[0xd];
    fVar8 = local_d0 + param_1[4] * param_1[1];
    fVar11 = local_d0 + param_1[5] * param_1[2];
    fVar7 = local_d0 + param_1[3] * *param_1;
    fVar16 = (float)param_5[3] * fVar11 + (float)*(undefined8 *)((long)param_5 + 0xc) * fVar8 +
             (float)*param_5 * fVar7 + (float)*param_6 * local_d0;
    fVar17 = (float)((ulong)param_5[3] >> 0x20) * fVar11 +
             (float)((ulong)*(undefined8 *)((long)param_5 + 0xc) >> 0x20) * fVar8 +
             (float)((ulong)*param_5 >> 0x20) * fVar7 + (float)((ulong)*param_6 >> 0x20) * local_d0;
    fVar7 = local_d0 +
            *(float *)(param_6 + 1) *
            (fVar7 + *(float *)(param_5 + 1) *
                     (fVar8 + *(float *)((long)param_5 + 0x14) * fVar11 * *(float *)(param_5 + 4)));
    uVar5 = 0;
    pfVar6 = (float *)(param_2 + 200);
    while( true ) {
      fVar9 = pfVar6[-6];
      fVar10 = pfVar6[-3];
      fVar11 = (float)((ulong)*(undefined8 *)(pfVar6 + -5) >> 0x20);
      fVar8 = (float)*(undefined8 *)(pfVar6 + -5);
      fVar15 = fVar17 * fVar9 - fVar16 * fVar8;
      dVar13 = (double)CONCAT44(fVar16 * fVar11,fVar7 * fVar8) -
               (double)CONCAT44(fVar7 * fVar9,fVar17 * fVar11);
      fVar15 = fVar15 + fVar15;
      fVar12 = SUB84(dVar13,0);
      fVar14 = (float)((ulong)dVar13 >> 0x20);
      fVar12 = fVar12 + fVar12;
      fVar14 = fVar14 + fVar14;
      dVar13 = (double)CONCAT44(fVar11 * fVar12,fVar8 * fVar15) -
               (double)CONCAT44(fVar9 * fVar15,fVar11 * fVar14);
      local_d8 = fVar16 + fVar12 * fVar10 + SUB84(dVar13,0) +
                 (float)*(undefined8 *)(pfVar6 + -2) * local_d0;
      fStack_d4 = fVar17 + fVar14 * fVar10 + (float)((ulong)dVar13 >> 0x20) +
                  (float)((ulong)*(undefined8 *)(pfVar6 + -2) >> 0x20) * local_d0;
      local_d0 = local_d0 + *pfVar6 * ((fVar9 * fVar14 - fVar8 * fVar12) + fVar10 + fVar15 * fVar7);
      if (0.0 < local_d0) {
        plVar4 = *(long **)(param_4 + uVar5 * 8);
        fVar8 = (float)(**(code **)(*plVar4 + 0xa0))(plVar4);
        if ((0.0 < local_d0) &&
           (local_d8 + local_d8 * fStack_d4 * fStack_d4 < fVar8 * local_d0 * local_d0)) {
          local_a0[0] = 0;
          local_90 = 2;
          local_c8[0] = 0;
          uStack_b0 = uVar2;
          local_b8 = uVar1;
          local_80[0] = &local_d8;
          (**(code **)(*plVar4 + 0xe8))(&local_68,plVar4,local_80,local_a0,local_c8);
          iVar3 = (**(code **)(*plVar4 + 0x80))(plVar4);
          if ((0.0 <= local_68) &&
             (((0.0 <= local_64 && (local_68 <= (float)((short)iVar3 + -1))) &&
              (local_64 <= (float)((iVar3 >> 0x10) + -1))))) {
            return 0;
          }
        }
      }
      uVar5 = uVar5 + 1;
      if (*(ulong *)(param_2 + 0x380) <= uVar5) break;
      local_d0 = param_1[0xd];
      pfVar6 = pfVar6 + 0x38;
    }
  }
  return 1;
}


// ==== 00e82f20  FUN_00e82f20  size=4172

void FUN_00e82f20(long param_1,long param_2,long *param_3,uint param_4,long *param_5,long *param_6,
                 long *param_7,long *param_8,long *param_9,long *param_10)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  ushort uVar8;
  ushort uVar9;
  short sVar10;
  short sVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 *puVar19;
  undefined4 *puVar21;
  undefined8 uVar24;
  uint uVar25;
  int *piVar26;
  long lVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  byte *pbVar30;
  undefined1 (*pauVar31) [16];
  uint uVar32;
  long lVar33;
  ulong uVar34;
  uint *puVar35;
  undefined1 *puVar36;
  short *psVar37;
  ushort uVar38;
  uint uVar39;
  byte bVar40;
  uint uVar41;
  ulong uVar42;
  int iVar43;
  uint *puVar44;
  long lVar45;
  uint *puVar46;
  undefined4 *puVar47;
  long *plVar48;
  long *plVar49;
  ulong uVar50;
  int iVar51;
  ulong uVar52;
  int *piVar53;
  long lVar54;
  int iVar55;
  ulong uVar56;
  long lVar57;
  int *piVar58;
  uint uVar59;
  uint uVar60;
  undefined1 auVar61 [16];
  float fVar62;
  uint uVar63;
  undefined1 auVar64 [16];
  undefined4 uVar65;
  uint uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  float fVar69;
  uint uVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  long local_90;
  long lStack_88;
  long local_80;
  undefined4 *puVar20;
  undefined4 *puVar22;
  undefined4 *puVar23;
  
  fVar69 = -(float)*(undefined8 *)(param_2 + 0x40);
  fVar71 = -(float)((ulong)*(undefined8 *)(param_2 + 0x40) >> 0x20);
  fVar62 = -*(float *)(param_2 + 0x48);
  fVar72 = *(float *)(param_2 + 0x4c);
  fVar73 = fVar69 * fVar69;
  fVar74 = fVar71 * fVar71;
  auVar17._4_4_ = fVar74;
  auVar17._0_4_ = fVar73;
  auVar17._8_4_ = fVar62 * fVar62;
  auVar17._12_4_ = fVar72 * fVar72;
  auVar18._4_4_ = fVar74;
  auVar18._0_4_ = fVar73;
  auVar18._8_4_ = fVar62 * fVar62;
  auVar18._12_4_ = fVar72 * fVar72;
  auVar75 = NEON_ext(auVar17,auVar18,8,1);
  fVar73 = SQRT(fVar73 + fVar74 + auVar75._0_4_ + auVar75._4_4_);
  fVar69 = fVar69 / fVar73;
  fVar71 = fVar71 / fVar73;
  fVar62 = fVar62 / fVar73;
  fVar72 = fVar72 / fVar73;
  auVar75._4_4_ = fVar71;
  auVar75._0_4_ = fVar69;
  auVar75._8_4_ = fVar62;
  auVar75._12_4_ = fVar72;
  auVar13._4_4_ = fVar71;
  auVar13._0_4_ = fVar69;
  auVar13._8_4_ = fVar62;
  auVar13._12_4_ = fVar72;
  NEON_ext(auVar75,auVar13,8,1);
  auVar14._4_4_ = fVar71;
  auVar14._0_4_ = fVar69;
  auVar14._8_4_ = fVar62;
  auVar14._12_4_ = fVar72;
  auVar15._4_4_ = fVar71;
  auVar15._0_4_ = fVar69;
  auVar15._8_4_ = fVar62;
  auVar15._12_4_ = fVar72;
  NEON_ext(auVar14,auVar15,4,1);
  cVar4 = *(char *)(param_2 + 0x1f9);
  if (cVar4 == '\0') {
    *(undefined8 *)param_8[0xe] = 0;
    if (param_6 == (long *)0x0) goto LAB_00e830b8;
LAB_00e8309c:
    uVar52 = (ulong)*(uint *)param_6[2];
  }
  else {
    if (param_6 != (long *)0x0) goto LAB_00e8309c;
LAB_00e830b8:
    uVar52 = 0;
  }
  iVar51 = (int)uVar52;
  uVar50 = (ulong)iVar51;
  uVar24 = FUN_007f0050(param_1 + 8);
  auVar75 = FUN_016f173c(uVar24,(long)iVar51 * 0x58 + 0x28,8,&local_90,0);
  uVar56 = auVar75._8_8_;
  plVar48 = auVar75._0_8_;
  *plVar48 = param_1;
  plVar48[1] = uVar50;
  plVar48[3] = lStack_88;
  plVar48[2] = local_90;
  plVar48[4] = local_80;
  if (uVar52 != 0) {
    if (uVar50 < 2) {
      lVar27 = 0;
    }
    else {
      uVar34 = uVar52 & 1;
      lVar27 = uVar50 - uVar34;
      lVar33 = (long)iVar51 - uVar34;
      plVar49 = plVar48 + 0x1a;
      do {
        plVar49[-0xb] = 0;
        *plVar49 = 0;
        lVar33 = lVar33 + -2;
        plVar49 = plVar49 + 0x16;
      } while (lVar33 != 0);
      if (uVar34 == 0) goto LAB_00e8316c;
    }
    lVar33 = iVar51 - lVar27;
    plVar49 = plVar48 + lVar27 * 0xb + 0xf;
    do {
      lVar33 = lVar33 + -1;
      *plVar49 = 0;
      plVar49 = plVar49 + 0xb;
    } while (lVar33 != 0);
  }
LAB_00e8316c:
  lVar33 = param_3[1];
  uVar9 = *(ushort *)(*param_3 + 4);
  if ((short)uVar9 < 0) {
    uVar39 = 0;
  }
  else {
    uVar39 = 0;
    do {
      if (-1 < *(short *)(lVar33 + (long)(short)uVar39 * 2)) break;
      uVar39 = (uint)(short)((short)uVar39 + 1);
    } while ((int)uVar39 <= (int)(short)uVar9);
  }
  uVar32 = uVar9 + 1;
  uVar41 = uVar32 & 0xffff;
  uVar25 = 0;
  if (uVar41 == uVar32) {
    uVar25 = uVar39;
  }
  if (uVar41 != (uVar25 & 0xffff)) {
    uVar34 = (ulong)uVar25 & 0xffff | (ulong)uVar9 << 0x10;
LAB_00e83674:
    sVar11 = (short)uVar34;
    lVar27 = (long)sVar11;
    piVar58 = (int *)(param_3[2] + lVar27 * 0x28 + 0x24);
    iVar55 = *piVar58;
    uVar39 = (uint)sVar11;
    uVar32 = (uint)uVar34;
    if (-1 < iVar55) {
      piVar26 = (int *)(*param_5 + lVar27 * 0x28);
      lVar57 = *(long *)(piVar26 + 8);
      lVar54 = lVar57 * 8;
      uVar41 = (uint)*(ushort *)
                      (lVar33 + (-(uVar34 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar34 & 0xffff) << 1)
                      );
      if (lVar54 == 0) {
        uVar25 = 0x7fffffff;
      }
      else {
        lVar45 = lVar54;
        piVar53 = piVar26;
        do {
          if (*piVar53 != iVar55) {
            uVar41 = uVar32 & 0xffff | uVar41 << 0x10;
            if (cVar4 != '\0') {
              lVar57 = *(long *)param_8[0xe];
              pauVar31 = (undefined1 (*) [16])(param_3[5] + lVar27 * 0x28);
              *(long *)param_8[0xe] = lVar57 + 1;
              puVar46 = (uint *)(param_8[0xc] + lVar57 * 0x30);
              *puVar46 = uVar41;
              auVar13 = *pauVar31;
              auVar75 = pauVar31[1];
              *(undefined8 *)(puVar46 + 10) = *(undefined8 *)pauVar31[2];
              *(long *)(puVar46 + 8) = auVar75._8_8_;
              *(long *)(puVar46 + 6) = auVar75._0_8_;
              *(long *)(puVar46 + 4) = auVar13._8_8_;
              *(long *)(puVar46 + 2) = auVar13._0_8_;
            }
            lVar57 = *(long *)param_8[10];
            *(long *)param_8[10] = lVar57 + 1;
            *(uint *)(param_8[8] + lVar57 * 4) = uVar41;
            lVar57 = *(long *)param_7[6];
            *(long *)param_7[6] = lVar57 + 1;
            *(uint *)(param_7[4] + lVar57 * 4) = uVar41;
            *(undefined2 *)(param_3[1] + lVar27 * 2) = 0xffff;
            lVar57 = *param_3;
            sVar10 = *(short *)(*(long *)(lVar57 + 0x10) + lVar27 * 2);
            if (sVar10 < 0) goto LAB_00e838a4;
            *(short *)(*(long *)(lVar57 + 0x10) + lVar27 * 2) = -sVar10;
            if (*(short *)(lVar57 + 4) != sVar11) goto LAB_00e837d0;
            uVar56 = (ulong)uVar39;
            goto LAB_00e837b0;
          }
          lVar45 = lVar45 + -8;
          piVar53 = piVar53 + 2;
        } while (lVar45 != 0);
        if (piVar26 + lVar57 * 2 == piVar26) {
          uVar25 = 0x7fffffff;
        }
        else {
          lVar27 = *param_5 + (long)(int)uVar39 * 0x28;
          if (lVar54 - 8U < 0x40) {
            uVar59 = 0x7fffffff;
          }
          else {
            uVar56 = (lVar54 - 8U >> 3) + 1;
            uVar42 = 8;
            if ((uVar56 & 7) != 0) {
              uVar42 = uVar56 & 7;
            }
            lVar54 = uVar56 - uVar42;
            puVar29 = (undefined4 *)(lVar27 + 0x24);
            auVar61._8_4_ = 0x7fffffff;
            auVar61._0_8_ = 0x7fffffff7fffffff;
            auVar61._12_4_ = 0x7fffffff;
            piVar26 = piVar26 + lVar54 * 2;
            auVar64._8_4_ = 0x7fffffff;
            auVar64._0_8_ = 0x7fffffff7fffffff;
            auVar64._12_4_ = 0x7fffffff;
            do {
              puVar47 = puVar29 + -8;
              uVar65 = *puVar29;
              puVar19 = puVar29 + 2;
              puVar28 = puVar29 + 4;
              puVar20 = puVar29 + 6;
              puVar21 = puVar29 + -6;
              puVar22 = puVar29 + -4;
              puVar23 = puVar29 + -2;
              lVar54 = lVar54 + -8;
              puVar29 = puVar29 + 0x10;
              auVar12._4_4_ = *puVar19;
              auVar12._0_4_ = uVar65;
              auVar12._8_4_ = *puVar28;
              auVar12._12_4_ = *puVar20;
              auVar64 = NEON_smin(auVar12,auVar64,4);
              auVar16._4_4_ = *puVar21;
              auVar16._0_4_ = *puVar47;
              auVar16._8_4_ = *puVar22;
              auVar16._12_4_ = *puVar23;
              auVar61 = NEON_smin(auVar16,auVar61,4);
            } while (lVar54 != 0);
            auVar75 = NEON_smin(auVar61,auVar64,4);
            uVar59 = NEON_sminv(auVar75,4);
          }
          do {
            puVar46 = (uint *)(piVar26 + 1);
            piVar26 = piVar26 + 2;
            uVar25 = *puVar46;
            if ((int)uVar59 <= (int)*puVar46) {
              uVar25 = uVar59;
            }
            uVar59 = uVar25;
          } while ((int *)(lVar27 + lVar57 * 8) != piVar26);
        }
      }
      uVar56 = plVar48[(long)iVar55 * 0xb + 0xf];
      if (uVar56 < 10) {
        plVar48[(long)iVar55 * 0xb + 0xf] = uVar56 + 1;
        *(uint *)(plVar48 + (long)iVar55 * 0xb + uVar56 + 5) = uVar32 & 0xffff | uVar41 << 0x10;
        *(uint *)((long)(plVar48 + (long)iVar55 * 0xb + uVar56 + 5) + 4) = uVar25;
      }
      *piVar58 = -1;
    }
    goto LAB_00e838a4;
  }
LAB_00e831d0:
  auVar77._8_8_ = uVar56;
  auVar77._0_8_ = plVar48;
  auVar76._8_8_ = uVar56;
  auVar76._0_8_ = plVar48;
  *(undefined4 *)(param_8 + 0x25) = 0;
  fVar62 = -1.0;
  if (0 < iVar51) {
    uVar56 = 0;
    iVar55 = 0;
    piVar58 = (int *)((long)plVar48 + 0x2c);
    do {
      uVar24 = auVar76._0_8_;
      puVar46 = (uint *)(plVar48 + uVar56 * 0xb + 5);
      uVar34 = *(ulong *)(puVar46 + 0x14);
      if (uVar34 != 0) {
        if (uVar34 == 1) {
          puVar35 = (uint *)(param_3[2] + (long)(short)*puVar46 * 0x28);
          puVar35[9] = (uint)uVar56;
          *(uint *)(*param_9 + uVar56 * 4) = *puVar46;
          uVar41 = *puVar35;
        }
        else {
          lVar33 = uVar34 << 3;
          if (lVar33 == 0) {
            uVar39 = 0xffff;
            uVar32 = 0xffff;
          }
          else {
            uVar32 = 0xffff;
            iVar43 = 0x7fffffff;
            uVar39 = 0xffff;
            piVar26 = piVar58;
            do {
              if (*piVar26 <= iVar43) {
                uVar39 = piVar26[-1];
                uVar32 = uVar39 >> 0x10;
                iVar43 = *piVar26;
              }
              lVar33 = lVar33 + -8;
              piVar26 = piVar26 + 2;
            } while (lVar33 != 0);
          }
          puVar35 = (uint *)(param_3[2] + (long)(short)uVar39 * 0x28);
          puVar35[9] = (uint)uVar56;
          *(uint *)(*param_9 + uVar56 * 4) = uVar39 & 0xffff | uVar32 << 0x10;
          uVar34 = *(ulong *)(puVar46 + 0x14);
          uVar41 = *puVar35;
          if ((uVar34 & 0x1fffffffffffffff) != 0) {
            puVar35 = puVar46 + uVar34 * 2;
            if (cVar4 == '\0') {
              do {
                if ((((uint)(ushort)*puVar46 != (uVar39 & 0xffff)) ||
                    (*(ushort *)((long)puVar46 + 2) != uVar32)) &&
                   (uVar25 = *puVar46,
                   (uint)*(ushort *)
                          (param_3[1] +
                          (-((ulong)(uVar25 >> 0xf) & 1) & 0xfffffffffffe0000 |
                          ((ulong)uVar25 & 0xffff) << 1)) == uVar25 >> 0x10)) {
                  lVar33 = *(long *)param_8[10];
                  *(long *)param_8[10] = lVar33 + 1;
                  *(uint *)(param_8[8] + lVar33 * 4) = uVar25;
                  lVar33 = *(long *)param_7[6];
                  *(long *)param_7[6] = lVar33 + 1;
                  *(uint *)(param_7[4] + lVar33 * 4) = uVar25;
                  sVar10 = (short)uVar25;
                  lVar27 = (long)sVar10 * 2;
                  *(undefined2 *)(param_3[1] + lVar27) = 0xffff;
                  lVar33 = *param_3;
                  sVar11 = *(short *)(*(long *)(lVar33 + 0x10) + lVar27);
                  if (-1 < sVar11) {
                    *(short *)(*(long *)(lVar33 + 0x10) + (long)sVar10 * 2) = -sVar11;
                    if ((uint)*(ushort *)(lVar33 + 4) == (uVar25 & 0xffff)) {
                      uVar34 = (ulong)uVar25;
                      do {
                        uVar25 = (int)uVar34 - 1;
                        sVar11 = (short)uVar25;
                        *(short *)(lVar33 + 4) = sVar11;
                        if ((uVar25 >> 0xf & 1) != 0) break;
                        uVar34 = (ulong)(uint)(int)sVar11;
                      } while (*(short *)(*(long *)(lVar33 + 0x10) + (uVar34 & 0xffff) * 2) < 0);
                    }
                    if (sVar10 < *(short *)(lVar33 + 6)) {
                      *(short *)(lVar33 + 6) = sVar10;
                    }
                    *(short *)(lVar33 + 8) = *(short *)(lVar33 + 8) + -1;
                  }
                }
                puVar46 = puVar46 + 2;
              } while (puVar46 != puVar35);
            }
            else {
              do {
                if ((((uint)(ushort)*puVar46 != (uVar39 & 0xffff)) ||
                    (*(ushort *)((long)puVar46 + 2) != uVar32)) &&
                   (uVar25 = *puVar46,
                   (uint)*(ushort *)
                          (param_3[1] +
                          (-((ulong)(uVar25 >> 0xf) & 1) & 0xfffffffffffe0000 |
                          ((ulong)uVar25 & 0xffff) << 1)) == uVar25 >> 0x10)) {
                  lVar57 = param_3[5];
                  uVar24 = 0x30;
                  lVar33 = *(long *)param_8[0xe];
                  *(long *)param_8[0xe] = lVar33 + 1;
                  sVar10 = (short)uVar25;
                  lVar27 = (long)sVar10;
                  pauVar31 = (undefined1 (*) [16])(lVar57 + lVar27 * 0x28);
                  puVar44 = (uint *)(param_8[0xc] + lVar33 * 0x30);
                  *puVar44 = uVar25;
                  auVar13 = *pauVar31;
                  auVar75 = pauVar31[1];
                  *(undefined8 *)(puVar44 + 10) = *(undefined8 *)pauVar31[2];
                  *(long *)(puVar44 + 8) = auVar75._8_8_;
                  *(long *)(puVar44 + 6) = auVar75._0_8_;
                  *(long *)(puVar44 + 4) = auVar13._8_8_;
                  *(long *)(puVar44 + 2) = auVar13._0_8_;
                  lVar33 = *(long *)param_8[10];
                  *(long *)param_8[10] = lVar33 + 1;
                  *(uint *)(param_8[8] + lVar33 * 4) = uVar25;
                  lVar33 = *(long *)param_7[6];
                  *(long *)param_7[6] = lVar33 + 1;
                  *(uint *)(param_7[4] + lVar33 * 4) = uVar25;
                  *(undefined2 *)(param_3[1] + lVar27 * 2) = 0xffff;
                  lVar33 = *param_3;
                  sVar11 = *(short *)(*(long *)(lVar33 + 0x10) + lVar27 * 2);
                  if (-1 < sVar11) {
                    *(short *)(*(long *)(lVar33 + 0x10) + lVar27 * 2) = -sVar11;
                    if ((uint)*(ushort *)(lVar33 + 4) == (uVar25 & 0xffff)) {
                      uVar34 = (ulong)uVar25;
                      do {
                        uVar25 = (int)uVar34 - 1;
                        sVar11 = (short)uVar25;
                        *(short *)(lVar33 + 4) = sVar11;
                        if ((uVar25 >> 0xf & 1) != 0) break;
                        uVar34 = (ulong)(uint)(int)sVar11;
                      } while (*(short *)(*(long *)(lVar33 + 0x10) + (uVar34 & 0xffff) * 2) < 0);
                    }
                    if (sVar10 < *(short *)(lVar33 + 6)) {
                      *(short *)(lVar33 + 6) = sVar10;
                    }
                    *(short *)(lVar33 + 8) = *(short *)(lVar33 + 8) + -1;
                  }
                }
                puVar46 = puVar46 + 2;
              } while (puVar46 != puVar35);
            }
          }
        }
        iVar55 = iVar55 + 1;
        if (uVar41 != 0xffffffff) {
          *(float *)(param_8 + 0x25) =
               *(float *)(param_8 + 0x25) +
               (float)(long)((ulong)*(uint *)(param_2 + 0xa0) - (ulong)uVar41);
        }
      }
      auVar76._8_8_ = auVar76._8_8_;
      auVar76._0_8_ = uVar24;
      if (param_10 != (long *)0x0) {
        puVar46 = (uint *)(*param_9 + uVar56 * 4);
        uVar65 = *(undefined4 *)(*param_6 + uVar56 * 0x68);
        if (((-1 < (short)*puVar46) && (-1 < *(short *)((long)puVar46 + 2))) &&
           (uVar39 = *puVar46,
           (uint)*(ushort *)
                  (param_3[1] +
                  (-((ulong)(uVar39 >> 0xf) & 1) & 0xfffffffffffe0000 |
                  ((ulong)uVar39 & 0xffff) << 1)) == uVar39 >> 0x10)) {
          if (*(char *)(param_3[2] + (long)(short)uVar39 * 0x28 + 0x1e) == '\0') {
            if (*(int *)(param_2 + 0xa0) == -1) goto LAB_00e835ac;
          }
          else if (*(int *)(param_3[2] + (long)(short)uVar39 * 0x28 + 8) == *(int *)(param_2 + 0xa0)
                  ) {
LAB_00e835ac:
            auVar76 = FUN_017245dc(param_10,uVar65,0);
            goto LAB_00e83218;
          }
        }
                    /* try { // try from 00e8320c to 00e835b7 has its CatchHandler @ 00e83f70 */
        auVar76 = FUN_017245dc(param_10,uVar65,7);
      }
LAB_00e83218:
      uVar56 = uVar56 + 1;
      piVar58 = piVar58 + 0x16;
    } while (uVar56 != uVar52);
    fVar62 = -1.0;
    auVar77 = auVar76;
    if (0 < iVar55) {
      fVar62 = *(float *)(param_8 + 0x25) / (float)iVar55;
    }
  }
  *(float *)(param_8 + 0x25) = fVar62;
  if (param_10 != (long *)0x0) {
    puVar29 = (undefined4 *)*param_10;
    puVar19 = (undefined4 *)param_10[1];
    if (puVar29 != puVar19) {
      do {
        lVar33 = *(long *)param_8[0x16];
        *(long *)param_8[0x16] = lVar33 + 1;
        puVar28 = puVar29 + 1;
        *(undefined4 *)(param_8[0x14] + lVar33 * 4) = *puVar29;
        puVar29 = puVar28;
      } while (puVar19 != puVar28);
      puVar29 = (undefined4 *)*param_10;
    }
    param_10[1] = (long)puVar29;
  }
  lVar33 = param_3[1];
  uVar9 = *(ushort *)(*param_3 + 4);
  if ((short)uVar9 < 0) {
    uVar39 = 0;
  }
  else {
    uVar39 = 0;
    do {
      if (-1 < *(short *)(lVar33 + (long)(short)uVar39 * 2)) break;
      uVar39 = (uint)(short)((short)uVar39 + 1);
    } while ((int)uVar39 <= (int)(short)uVar9);
  }
  uVar32 = uVar9 + 1;
  uVar41 = uVar32 & 0xffff;
  uVar25 = 0;
  if (uVar41 == uVar32) {
    uVar25 = uVar39;
  }
  if (uVar41 != (uVar25 & 0xffff)) {
    uVar56 = (ulong)uVar25 & 0xffff | (ulong)uVar9 << 0x10;
    uVar24 = NEON_fmov(0xbf800000,4);
    do {
      lVar27 = auVar77._0_8_;
      uVar8 = *(ushort *)
               (lVar33 + (-(uVar56 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar56 & 0xffff) << 1));
      lVar57 = param_3[2];
      sVar11 = (short)uVar56;
      uVar39 = (uint)sVar11;
      lVar54 = (long)sVar11;
      uVar32 = (uint)uVar56;
      if ((((param_4 & 1) != 0) && (*(char *)(lVar57 + lVar54 * 0x28 + 0x1f) == '\0')) &&
         (-1 < *(short *)(lVar57 + lVar54 * 0x28 + 0x1c))) {
        lVar57 = lVar57 + lVar54 * 0x28;
        *(undefined1 *)(lVar57 + 0x1e) = 0;
        *(undefined1 *)(lVar57 + 0x20) = 0;
        goto LAB_00e83cdc;
      }
      pbVar30 = (byte *)(lVar57 + lVar54 * 0x28 + 0x1e);
      bVar40 = *pbVar30;
      uVar38 = (ushort)bVar40;
      if (bVar40 == 0) {
        if (*(int *)(param_2 + 0xa0) != -1) goto LAB_00e83994;
        bVar40 = 0;
      }
      else if (*(int *)(lVar57 + lVar54 * 0x28 + 8) != *(int *)(param_2 + 0xa0)) {
LAB_00e83994:
        *pbVar30 = 0;
        bVar40 = *(byte *)(param_3[2] + lVar54 * 0x28 + 0x1e);
        uVar38 = 0;
      }
      if (bVar40 == 0xff) {
LAB_00e83f68:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4(auVar77._0_8_,auVar77._8_8_);
      }
      if ((bVar40 != 0) && (param_3[7] == 0)) goto LAB_00e83f68;
      uVar41 = uVar32 & 0xffff | (uint)uVar8 << 0x10;
      if (bVar40 != 0) {
        puVar36 = (undefined1 *)(param_3[7] + (long)(int)param_3[8] * (long)(int)sVar11 * 0x40);
        puVar1 = puVar36 + (long)(char)bVar40 * 0x40;
        do {
          uVar3 = *(uint *)(param_2 + 0xa0);
          uVar5 = *puVar36;
          uVar6 = puVar36[1];
          lVar27 = *(long *)param_7[10];
          uVar25 = *(uint *)(puVar36 + 4);
          uVar59 = *(uint *)(puVar36 + 8);
          uVar60 = *(uint *)(puVar36 + 0xc);
          uVar63 = *(uint *)(puVar36 + 0x10);
          uVar66 = *(uint *)(puVar36 + 0x14);
          uVar68 = *(undefined8 *)(puVar36 + 0x28);
          uVar67 = *(undefined8 *)(puVar36 + 0x20);
          uVar70 = *(uint *)(puVar36 + 0x30);
          *(long *)param_7[10] = lVar27 + 1;
          puVar36 = puVar36 + 0x40;
          puVar46 = (uint *)(param_7[8] + lVar27 * 0x40);
          *puVar46 = uVar41;
          puVar46[1] = uVar3;
          *(undefined1 *)(puVar46 + 2) = uVar5;
          *(undefined1 *)((long)puVar46 + 9) = uVar6;
          puVar46[3] = uVar25;
          puVar46[4] = uVar59;
          puVar46[5] = uVar60;
          puVar46[6] = uVar63;
          puVar46[7] = uVar66;
          *(undefined8 *)(puVar46 + 10) = uVar68;
          *(undefined8 *)(puVar46 + 8) = uVar67;
          puVar46[0xc] = uVar70;
          *(undefined8 *)(puVar46 + 0xd) = uVar24;
          lVar45 = *(long *)param_8[2];
          lVar27 = lVar45 + 1;
          *(long *)param_8[2] = lVar27;
          puVar46 = (uint *)(*param_8 + lVar45 * 0x40);
          *puVar46 = uVar41;
          puVar46[1] = uVar3;
          *(undefined1 *)(puVar46 + 2) = uVar5;
          *(undefined1 *)((long)puVar46 + 9) = uVar6;
          puVar46[3] = uVar25;
          puVar46[4] = uVar59;
          puVar46[5] = uVar60;
          puVar46[6] = uVar63;
          puVar46[7] = uVar66;
          *(undefined8 *)(puVar46 + 10) = uVar68;
          *(undefined8 *)(puVar46 + 8) = uVar67;
          puVar46[0xc] = uVar70;
          *(undefined8 *)(puVar46 + 0xd) = uVar24;
        } while (puVar36 != puVar1);
        uVar38 = (ushort)*pbVar30;
      }
      auVar77._8_8_ = auVar77._8_8_;
      auVar77._0_8_ = lVar27;
      if ((char)uVar38 < '\x01') {
        if (*(char *)(param_2 + 0x2a8) == '\0') {
          *(undefined2 *)(lVar57 + lVar54 * 0x28 + 0x1c) = 0xffff;
          cVar7 = *(char *)(lVar57 + lVar54 * 0x28 + 0x20);
        }
        else {
          if (*(long *)(param_2 + 0x28) == -1) goto LAB_00e83f68;
          auVar77._8_8_ = *(undefined8 *)(param_2 + 0xa8);
          if ((*(long *)(param_2 + 0x30) == 0) && (*(long *)(param_2 + 0x28) != 0))
          goto LAB_00e83f68;
                    /* try { // try from 00e83b54 to 00e83b5f has its CatchHandler @ 00e83f6c */
          auVar77 = FUN_00e82cc8(param_3[3] + lVar54 * 0x40);
          if ((auVar77 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
            lVar27 = lVar57 + lVar54 * 0x28;
            *(short *)(lVar27 + 0x1c) = *(short *)(lVar27 + 0x1c) - *(short *)(param_2 + 0x1d4);
            *(undefined1 *)(lVar27 + 0x1f) = 1;
          }
          cVar7 = *(char *)(lVar57 + lVar54 * 0x28 + 0x20);
        }
        if (cVar7 != '\0') {
          *(undefined1 *)(lVar57 + lVar54 * 0x28 + 0x1f) = 1;
        }
      }
      else {
        lVar27 = lVar57 + lVar54 * 0x28;
        *(undefined1 *)(lVar27 + 0x1f) = 0;
        *(ushort *)(lVar27 + 0x1c) =
             (*(ushort *)(lVar27 + 0x1c) &
             ((ushort)((uint)(int)(short)*(ushort *)(lVar27 + 0x1c) >> 0xf) ^ 0xffff)) + uVar38;
        if ((cVar4 == '\0') && (*(char *)(param_3[5] + lVar54 * 0x28 + 0x20) != '\0')) {
          pauVar31 = (undefined1 (*) [16])(param_3[5] + lVar54 * 0x28);
          lVar27 = *(long *)param_8[0xe];
          *(long *)param_8[0xe] = lVar27 + 1;
          puVar46 = (uint *)(param_8[0xc] + lVar27 * 0x30);
          *puVar46 = uVar41;
          auVar13 = *pauVar31;
          auVar75 = pauVar31[1];
          *(undefined8 *)(puVar46 + 10) = *(undefined8 *)pauVar31[2];
          *(long *)(puVar46 + 8) = auVar75._8_8_;
          *(long *)(puVar46 + 6) = auVar75._0_8_;
          *(long *)(puVar46 + 4) = auVar13._8_8_;
          *(long *)(puVar46 + 2) = auVar13._0_8_;
        }
      }
      lVar57 = lVar57 + lVar54 * 0x28;
      psVar37 = (short *)(lVar57 + 0x1c);
      sVar10 = *psVar37;
      *(undefined1 *)(lVar57 + 0x20) = 0;
      uVar25 = *(uint *)(param_2 + 0x1d8);
      if ((int)uVar25 < (int)sVar10) {
        *psVar37 = (short)uVar25;
        if ((uVar25 >> 0xf & 1) != 0) {
LAB_00e83bd4:
          if (cVar4 != '\0') {
            lVar27 = *(long *)param_8[0xe];
            pauVar31 = (undefined1 (*) [16])(param_3[5] + lVar54 * 0x28);
            *(long *)param_8[0xe] = lVar27 + 1;
            puVar46 = (uint *)(param_8[0xc] + lVar27 * 0x30);
            *puVar46 = uVar41;
            auVar13 = *pauVar31;
            auVar75 = pauVar31[1];
            *(undefined8 *)(puVar46 + 10) = *(undefined8 *)pauVar31[2];
            *(long *)(puVar46 + 8) = auVar75._8_8_;
            *(long *)(puVar46 + 6) = auVar75._0_8_;
            *(long *)(puVar46 + 4) = auVar13._8_8_;
            *(long *)(puVar46 + 2) = auVar13._0_8_;
          }
          lVar27 = *(long *)param_8[10];
          *(long *)param_8[10] = lVar27 + 1;
          *(uint *)(param_8[8] + lVar27 * 4) = uVar41;
          lVar27 = *(long *)param_7[6];
          *(long *)param_7[6] = lVar27 + 1;
          *(uint *)(param_7[4] + lVar27 * 4) = uVar41;
          *(undefined2 *)(param_3[1] + lVar54 * 2) = 0xffff;
          lVar27 = *param_3;
          sVar10 = *(short *)(*(long *)(lVar27 + 0x10) + lVar54 * 2);
          if (-1 < sVar10) {
            *(short *)(*(long *)(lVar27 + 0x10) + lVar54 * 2) = -sVar10;
            if (*(short *)(lVar27 + 4) == sVar11) {
              uVar34 = (ulong)uVar39;
              do {
                uVar41 = (int)uVar34 - 1;
                sVar10 = (short)uVar41;
                *(short *)(lVar27 + 4) = sVar10;
                if ((uVar41 >> 0xf & 1) != 0) break;
                uVar34 = (ulong)(uint)(int)sVar10;
              } while (*(short *)(*(long *)(lVar27 + 0x10) + (uVar34 & 0xffff) * 2) < 0);
            }
            if ((int)uVar39 < (int)*(short *)(lVar27 + 6)) {
              *(short *)(lVar27 + 6) = sVar11;
            }
            *(short *)(lVar27 + 8) = *(short *)(lVar27 + 8) + -1;
          }
        }
      }
      else if (sVar10 < 0) goto LAB_00e83bd4;
LAB_00e83cdc:
      do {
        uVar25 = uVar39;
        uVar41 = uVar25 + 1;
        uVar39 = (uint)(short)uVar41;
        uVar56 = uVar56 & 0xffffffffffff0000 | (ulong)uVar41 & 0xffff;
        if ((int)uVar32 >> 0x10 < (int)uVar39) break;
      } while (*(short *)(lVar33 + (long)(int)uVar39 * 2) < 0);
    } while ((uint)uVar9 != (uVar25 & 0xffff));
  }
  if (iVar51 != 0) {
    lVar33 = param_3[1];
    uVar9 = *(ushort *)(*param_3 + 4);
    if ((short)uVar9 < 0) {
      uVar39 = 0;
    }
    else {
      uVar39 = 0;
      do {
        if (-1 < *(short *)(lVar33 + (long)(short)uVar39 * 2)) break;
        uVar39 = (uint)(short)((short)uVar39 + 1);
      } while ((int)uVar39 <= (int)(short)uVar9);
    }
    uVar32 = uVar9 + 1;
    uVar41 = uVar32 & 0xffff;
    uVar25 = 0;
    if (uVar41 == uVar32) {
      uVar25 = uVar39;
    }
    if (uVar41 != (uVar25 & 0xffff)) {
      uVar56 = (ulong)uVar25 & 0xffff | (ulong)uVar9 << 0x10;
      do {
        uVar8 = *(ushort *)
                 (lVar33 + (-(uVar56 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar56 & 0xffff) << 1));
        puVar46 = (uint *)(param_3[2] + (long)(short)uVar56 * 0x28 + 0x24);
        uVar39 = *puVar46;
        uVar32 = (uint)uVar56;
        uVar34 = uVar56;
        if (-1 < (int)uVar39) {
          lVar27 = *(long *)param_7[2];
          puVar29 = (undefined4 *)(*param_6 + (ulong)uVar39 * 0x68);
          *(long *)param_7[2] = lVar27 + 1;
          uVar39 = uVar32 & 0xffff | (uint)uVar8 << 0x10;
          puVar2 = (undefined8 *)(*param_7 + lVar27 * 0x40);
          *(undefined4 *)((long)puVar2 + 0x3c) = 0xffffffff;
          *puVar2 = 0xffffffffffffffff;
          *(undefined4 *)(puVar2 + 1) = 0xffffffff;
          lVar27 = *param_7 + *(long *)param_7[2] * 0x40;
          *(uint *)(lVar27 + -0x40) = uVar39;
          *(undefined4 *)(lVar27 + -4) = *puVar29;
          *(undefined8 *)(lVar27 + -0x3c) =
               *(undefined8 *)(param_6[4] + (ulong)*(byte *)(puVar29 + 0xd) * 0x30);
          *(undefined4 *)(lVar27 + -0x34) = puVar29[1];
          *(undefined4 *)(lVar27 + -0x30) = puVar29[2];
          *(undefined4 *)(lVar27 + -0x2c) = puVar29[3];
          uVar24 = *(undefined8 *)(puVar29 + 4);
          *(undefined8 *)(lVar27 + -0x20) = *(undefined8 *)(puVar29 + 6);
          *(undefined8 *)(lVar27 + -0x28) = uVar24;
          uVar24 = *(undefined8 *)(puVar29 + 8);
          *(undefined8 *)(lVar27 + -0x10) = *(undefined8 *)(puVar29 + 10);
          *(undefined8 *)(lVar27 + -0x18) = uVar24;
          *(undefined4 *)(lVar27 + -8) = puVar29[0xc];
          lVar27 = *(long *)param_8[6];
          *(long *)param_8[6] = lVar27 + 1;
          *(undefined8 *)(param_8[4] + lVar27 * 8) = 0xffffffffffffffff;
          uVar65 = *puVar29;
          lVar27 = param_8[4] + *(long *)param_8[6] * 8;
          *(uint *)(lVar27 + -8) = uVar39;
          *(undefined4 *)(lVar27 + -4) = uVar65;
          *puVar46 = 0xfffffffe;
        }
        do {
          uVar25 = (uint)uVar56;
          uVar39 = uVar25 + 1;
          uVar41 = (uint)(short)uVar39;
          uVar56 = (ulong)uVar41;
          uVar34 = uVar34 & 0xffffffffffff0000 | (ulong)uVar39 & 0xffff;
          if ((int)uVar32 >> 0x10 < (int)uVar41) break;
        } while (*(short *)(lVar33 + (long)(int)uVar41 * 2) < 0);
        uVar56 = uVar34;
      } while ((uint)uVar9 != (uVar25 & 0xffff));
    }
  }
  if (uVar52 != 0) {
    if (uVar50 < 2) {
      uVar34 = 0;
    }
    else {
      uVar56 = 0;
      uVar34 = uVar50 - (uVar52 & 1);
      plVar49 = plVar48 + (long)iVar51 * 0xb + 4;
      do {
        uVar42 = uVar56 ^ 0xfffffffffffffffe;
        uVar56 = uVar56 + 2;
        *plVar49 = 0;
        plVar48[(uVar50 + uVar42) * 0xb + 0xf] = 0;
        plVar49 = plVar49 + -0x16;
      } while (uVar34 != uVar56);
      if ((uVar52 & 1) == 0) goto LAB_00e83f08;
    }
    lVar33 = uVar50 - uVar34;
    plVar49 = plVar48 + uVar34 * -0xb + (long)iVar51 * 0xb + 4;
    do {
      lVar33 = lVar33 + -1;
      *plVar49 = 0;
      plVar49 = plVar49 + -0xb;
    } while (lVar33 != 0);
  }
LAB_00e83f08:
  local_80 = plVar48[4];
  lStack_88 = SUB168(*(undefined1 (*) [16])(plVar48 + 2),8);
  local_90 = SUB168(*(undefined1 (*) [16])(plVar48 + 2),0);
  lVar33 = *plVar48;
  plVar48 = &local_90;
  do {
    plVar49 = (long *)plVar48[2];
                    /* try { // try from 00e83f2c to 00e83f3b has its CatchHandler @ 00e84058 */
    uVar24 = FUN_007f0050(lVar33 + 8);
    FUN_016f194c(uVar24,plVar48);
    plVar48 = plVar49;
  } while (plVar49 != (long *)0x0);
  return;
  while (uVar56 = (ulong)(uint)(int)sVar10,
        *(short *)(*(long *)(lVar57 + 0x10) + (uVar56 & 0xffff) * 2) < 0) {
LAB_00e837b0:
    uVar41 = (int)uVar56 - 1;
    sVar10 = (short)uVar41;
    *(short *)(lVar57 + 4) = sVar10;
    if ((uVar41 >> 0xf & 1) != 0) break;
  }
LAB_00e837d0:
  if ((int)uVar39 < (int)*(short *)(lVar57 + 6)) {
    *(short *)(lVar57 + 6) = sVar11;
  }
  *(short *)(lVar57 + 8) = *(short *)(lVar57 + 8) + -1;
LAB_00e838a4:
  do {
    uVar41 = uVar39;
    uVar56 = (ulong)uVar41;
    uVar39 = (uint)(short)(uVar41 + 1);
    uVar34 = uVar34 & 0xffffffffffff0000 | (ulong)(uVar41 + 1) & 0xffff;
    if ((int)uVar32 >> 0x10 < (int)uVar39) break;
  } while (*(short *)(lVar33 + (long)(int)uVar39 * 2) < 0);
  if ((uint)uVar9 == (uVar41 & 0xffff)) goto LAB_00e831d0;
  goto LAB_00e83674;
}


// ==== 00e8405c  FUN_00e8405c  size=144

void FUN_00e8405c(long param_1,uint *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != 0) {
    param_1 = param_1 << 2;
    do {
      uVar1 = *param_2;
      if ((uint)*(ushort *)
                 (*(long *)(param_3 + 8) +
                 (-((ulong)(uVar1 >> 0xf) & 1) & 0xfffffffffffe0000 | ((ulong)uVar1 & 0xffff) << 1))
          == uVar1 >> 0x10) {
        iVar2 = iVar2 + 1;
        *(undefined1 *)(*(long *)(param_3 + 0x10) + (long)(short)uVar1 * 0x28 + 0x1a) = 3;
      }
      param_1 = param_1 + -4;
      param_2 = param_2 + 1;
    } while (param_1 != 0);
  }
  if (2 < (*(uint *)(PTR_PTR_019a22d0 + 0x10) & 0xf)) {
    FUN_006e48d0(PTR_PTR_019a22d0,3,"Dropped {} outlier tracks.",0x1a,(long)iVar2);
    return;
  }
  return;
}


// ==== 00e8412c  FUN_00e8412c  size=3704

undefined4
FUN_00e8412c(float param_1,float param_2,long param_3,byte param_4,int param_5,undefined8 *param_6,
            long *param_7,ulong param_8,long *param_9,long param_10,undefined8 param_11,
            undefined8 *param_12,long param_13,long *param_14,byte param_15,int *param_16)

{
  uint uVar1;
  long *__s;
  byte *pbVar2;
  float *pfVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 uVar21;
  int iVar22;
  undefined8 uVar23;
  long *plVar24;
  long *plVar25;
  long *plVar26;
  ulong uVar27;
  long lVar28;
  float *pfVar29;
  byte *pbVar30;
  undefined4 *puVar31;
  long lVar32;
  char cVar33;
  uint uVar34;
  uint uVar35;
  undefined8 *puVar36;
  uint uVar37;
  long lVar38;
  long lVar39;
  uint uVar40;
  int iVar41;
  long lVar42;
  ulong uVar43;
  long **pplVar44;
  long lVar45;
  long **pplVar46;
  long lVar47;
  long lVar48;
  undefined8 *puVar49;
  long lVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined1 auVar62 [16];
  float fVar63;
  undefined1 auVar64 [16];
  float fVar65;
  undefined1 auVar66 [16];
  float fVar67;
  float fVar68;
  float fVar69;
  double dVar70;
  float fVar71;
  long *plVar72;
  long *plVar73;
  long *plVar74;
  long *plVar75;
  ulong local_2a8;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  float local_228;
  long *local_220;
  long lStack_218;
  long local_210;
  float local_208;
  float fStack_204;
  float local_200;
  float local_1fc;
  float fStack_1f8;
  float local_1f4;
  float local_1f0;
  float fStack_1ec;
  float local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  float local_1d0;
  float fStack_1cc;
  float fStack_1c8;
  undefined8 local_1c0 [2];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  float local_1a0;
  float fStack_19c;
  float local_198;
  undefined8 local_190;
  undefined6 uStack_188;
  undefined2 uStack_182;
  undefined6 uStack_180;
  undefined2 uStack_17a;
  undefined6 uStack_178;
  undefined2 uStack_172;
  undefined6 uStack_170;
  undefined2 local_16a;
  undefined6 local_168;
  undefined2 uStack_162;
  undefined6 local_160;
  undefined2 uStack_15a;
  undefined6 uStack_158;
  undefined2 uStack_152;
  undefined6 uStack_150;
  undefined2 uStack_14a;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  undefined1 auStack_e8 [8];
  int local_e0 [8];
  long *local_c0;
  long lStack_b8;
  long local_b0;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  if (((DAT_019cd240 & 1) == 0) && (iVar22 = FUN_0192134c(&DAT_019cd240), iVar22 != 0)) {
                    /* try { // try from 00e84ef0 to 00e84f07 has its CatchHandler @ 00e84fcc */
    uVar23 = FUN_015967c8();
    DAT_019cd238 = FUN_01596830(uVar23,0x14,"trackPoints() total",1);
    FUN_01921464(&DAT_019cd240);
  }
  FUN_0159676c(auStack_e8,DAT_019cd238);
  if (((DAT_019cd250 & 1) == 0) && (iVar22 = FUN_0192134c(&DAT_019cd250), iVar22 != 0)) {
                    /* try { // try from 00e84f2c to 00e84f43 has its CatchHandler @ 00e84fb8 */
    uVar23 = FUN_015967c8();
    DAT_019cd248 = (long *)FUN_01596830(uVar23,0x12,"TT preTrackPoints",0);
    FUN_01921464(&DAT_019cd250);
  }
  if (((DAT_019cd260 & 1) == 0) && (iVar22 = FUN_0192134c(&DAT_019cd260), iVar22 != 0)) {
                    /* try { // try from 00e84f6c to 00e84f83 has its CatchHandler @ 00e84fa4 */
    uVar23 = FUN_015967c8();
    DAT_019cd258 = (long *)FUN_01596830(uVar23,0x13,"TT postTrackPoints",0);
    FUN_01921464(&DAT_019cd260);
  }
                    /* try { // try from 00e841d4 to 00e841d7 has its CatchHandler @ 00e84ff0 */
  (**(code **)(*DAT_019cd248 + 0x10))();
  param_10 = param_10 + (ulong)param_4 * 0xe0;
  local_1c0[0] = param_11;
  uStack_1a8 = *(undefined8 *)(param_10 + 0xb8);
  fVar51 = (float)((ulong)uStack_1a8 >> 0x20);
  uVar23 = *(undefined8 *)(param_10 + 0xb0);
  fVar53 = (float)uVar23;
  lVar32 = param_3 + 8;
  local_1a0 = (float)*(undefined8 *)(param_10 + 0xc0);
  fStack_19c = (float)((ulong)*(undefined8 *)(param_10 + 0xc0) >> 0x20);
  local_198 = *(float *)(param_10 + 200);
  local_f8 = *(float *)(param_10 + 0x10);
  local_190 = *param_6;
  uStack_178 = (undefined6)param_6[3];
  uStack_172 = (undefined2)((ulong)param_6[3] >> 0x30);
  uStack_180 = (undefined6)param_6[2];
  uStack_17a = (undefined2)((ulong)param_6[2] >> 0x30);
  local_168 = (undefined6)param_6[5];
  uStack_162 = (undefined2)((ulong)param_6[5] >> 0x30);
  uStack_170 = (undefined6)param_6[4];
  local_16a = (undefined2)((ulong)param_6[4] >> 0x30);
  uStack_188 = (undefined6)param_6[1];
  uStack_182 = (undefined2)((ulong)param_6[1] >> 0x30);
  uStack_148 = param_6[9];
  uStack_138 = param_6[0xb];
  uStack_140 = param_6[10];
  local_130 = param_6[0xc];
  uStack_150 = (undefined6)param_6[8];
  uStack_14a = (undefined2)((ulong)param_6[8] >> 0x30);
  uStack_158 = (undefined6)param_6[7];
  uStack_152 = (undefined2)((ulong)param_6[7] >> 0x30);
  local_160 = (undefined6)param_6[6];
  uStack_15a = (undefined2)((ulong)param_6[6] >> 0x30);
  uStack_100 = param_6[0x12];
  local_108 = param_6[0x11];
  uStack_110 = param_6[0x10];
  local_118 = param_6[0xf];
  uStack_120 = param_6[0xe];
  local_128 = param_6[0xd];
  fVar65 = *(float *)(param_12 + 2);
  fVar55 = -(float)*param_12;
  fVar56 = -(float)((ulong)*param_12 >> 0x20);
  fVar52 = -*(float *)(param_12 + 1);
  fVar58 = *(float *)((long)param_12 + 0xc);
  local_1b0._4_4_ = (float)((ulong)uVar23 >> 0x20);
  fVar54 = (float)((ulong)*(undefined8 *)((long)param_12 + 0x14) >> 0x20);
  auVar62._0_4_ = fVar55 * fVar55;
  auVar62._4_4_ = fVar56 * fVar56;
  auVar62._8_4_ = fVar52 * fVar52;
  auVar62._12_4_ = fVar58 * fVar58;
  auVar64 = NEON_ext(auVar62,auVar62,8,1);
  fVar61 = SQRT(auVar62._0_4_ + auVar62._4_4_ + auVar64._0_4_ + auVar64._4_4_);
  fVar55 = fVar55 / fVar61;
  fVar56 = fVar56 / fVar61;
  fVar52 = fVar52 / fVar61;
  fVar58 = fVar58 / fVar61;
  auVar64._4_4_ = fVar56;
  auVar64._0_4_ = fVar55;
  auVar64._8_4_ = fVar52;
  auVar64._12_4_ = fVar58;
  auVar66._4_4_ = fVar56;
  auVar66._0_4_ = fVar55;
  auVar66._8_4_ = fVar52;
  auVar66._12_4_ = fVar58;
  auVar66 = NEON_ext(auVar64,auVar66,8,1);
  auVar15._4_4_ = fVar56;
  auVar15._0_4_ = fVar55;
  auVar15._8_4_ = fVar52;
  auVar15._12_4_ = fVar58;
  auVar16._4_4_ = fVar56;
  auVar16._0_4_ = fVar55;
  auVar16._8_4_ = fVar52;
  auVar16._12_4_ = fVar58;
  auVar64 = NEON_ext(auVar15,auVar16,4,1);
  fVar61 = (float)*(undefined8 *)((long)param_12 + 0x14);
  dVar70 = (double)CONCAT44(fVar54 * fVar55,fVar61 * auVar66._0_4_) -
           (double)CONCAT44(fVar65 * auVar64._4_4_,fVar54 * auVar64._0_4_);
  fVar67 = fVar65 * fVar56 - fVar61 * fVar55;
  fVar67 = fVar67 + fVar67;
  fVar59 = (fVar51 * fVar55 + fVar58 * fVar53 + local_1b0._4_4_ * fVar52) -
           (float)uStack_1a8 * fVar56;
  fVar63 = (local_1b0._4_4_ * fVar58 + fVar51 * fVar56 + (float)uStack_1a8 * fVar55) -
           fVar53 * fVar52;
  fVar69 = SUB84(dVar70,0);
  fVar71 = (float)((ulong)dVar70 >> 0x20);
  fVar69 = fVar69 + fVar69;
  fVar71 = fVar71 + fVar71;
  fVar68 = ((float)uStack_1a8 * fVar58 + fVar51 * fVar52 + fVar53 * fVar56) -
           local_1b0._4_4_ * fVar55;
  dVar70 = (double)CONCAT44(fVar55 * fVar71,auVar66._0_4_ * fVar69) -
           (double)CONCAT44(fVar56 * fVar69,fVar55 * fVar67);
  fVar60 = ((fVar51 * fVar58 - fVar53 * fVar55) - local_1b0._4_4_ * fVar56) -
           (float)uStack_1a8 * fVar52;
  fVar55 = fVar59 * fVar59;
  fVar57 = fVar63 * fVar63;
  fVar65 = (fVar58 * fVar69 - fVar65) + (fVar67 * fVar56 - fVar52 * fVar71);
  fVar61 = SUB84(dVar70,0) + -fVar61 + fVar71 * fVar58;
  fVar54 = (float)((ulong)dVar70 >> 0x20) + -fVar54 + fVar67 * fVar58;
  auVar17._4_4_ = fVar57;
  auVar17._0_4_ = fVar55;
  auVar17._8_4_ = fVar68 * fVar68;
  auVar17._12_4_ = fVar60 * fVar60;
  auVar18._4_4_ = fVar57;
  auVar18._0_4_ = fVar55;
  auVar18._8_4_ = fVar68 * fVar68;
  auVar18._12_4_ = fVar60 * fVar60;
  auVar64 = NEON_ext(auVar17,auVar18,8,1);
  dVar70 = (double)CONCAT44(fVar53 * fVar61,(float)uStack_1a8 * fVar65) -
           (double)CONCAT44(local_1b0._4_4_ * fVar65,fVar53 * fVar54);
  fVar58 = local_1b0._4_4_ * fVar54 - (float)uStack_1a8 * fVar61;
  fVar55 = SQRT(fVar55 + fVar57 + auVar64._0_4_ + auVar64._4_4_);
  fVar58 = fVar58 + fVar58;
  fVar56 = SUB84(dVar70,0);
  fVar52 = (float)((ulong)dVar70 >> 0x20);
  fVar56 = fVar56 + fVar56;
  fVar52 = fVar52 + fVar52;
  fVar59 = fVar59 / fVar55;
  fVar63 = fVar63 / fVar55;
  fVar68 = fVar68 / fVar55;
  fVar60 = fVar60 / fVar55;
  dVar70 = (double)CONCAT44(fVar53 * fVar56,(float)uStack_1a8 * fVar58) -
           (double)CONCAT44(local_1b0._4_4_ * fVar58,fVar53 * fVar52);
  fVar53 = fVar63 + fVar63;
  fVar57 = fVar68 + fVar68;
  uStack_1d8 = CONCAT44(fVar60,fVar68);
  local_1e0 = CONCAT44(fVar63,fVar59);
  local_1f4 = (fVar59 + fVar59) * fVar60;
  fVar55 = (fVar59 + fVar59) * fVar59;
  local_1d0 = local_1a0 +
              fVar65 + fVar58 * fVar51 + (local_1b0._4_4_ * fVar52 - (float)uStack_1a8 * fVar56);
  fStack_1cc = fStack_19c + fVar61 + fVar56 * fVar51 + SUB84(dVar70,0);
  fStack_1c8 = local_198 + fVar54 + fVar52 * fVar51 + (float)((ulong)dVar70 >> 0x20);
  local_1fc = fVar53 * fVar59 - fVar57 * fVar60;
  local_1f0 = fVar57 * fVar59 + fVar53 * fVar60;
  local_200 = fVar57 * fVar59 - fVar53 * fVar60;
  fStack_204 = fVar53 * fVar59 + fVar57 * fVar60;
  fStack_1ec = fVar57 * fVar63 - local_1f4;
  local_1f4 = fVar57 * fVar63 + local_1f4;
  local_208 = 1.0 - (fVar53 * fVar63 + fVar57 * fVar68);
  fStack_1f8 = 1.0 - (fVar55 + fVar57 * fVar68);
  local_1e8 = 1.0 - (fVar55 + fVar53 * fVar63);
  sVar7 = *(short *)(*param_7 + 8);
  lVar42 = (long)sVar7;
  local_1b0 = uVar23;
                    /* try { // try from 00e844dc to 00e844fb has its CatchHandler @ 00e85014 */
  uVar23 = FUN_007f0050(lVar32);
  plVar24 = (long *)FUN_016f173c(uVar23,lVar42 * 8 + 0x28,8,&local_c0,0);
  *plVar24 = param_3;
  plVar24[1] = lVar42;
  plVar72 = plVar24 + 5;
  plVar24[4] = local_b0;
  plVar24[3] = lStack_b8;
  plVar24[2] = (long)local_c0;
  plVar25 = plVar72;
  if (sVar7 != 0) {
    do {
      *plVar25 = 0;
      *(undefined1 *)((long)plVar25 + 4) = 0xff;
      *(undefined4 *)plVar25 = 0xffffffff;
      lVar42 = lVar42 + -1;
      plVar25 = plVar25 + 1;
    } while (lVar42 != 0);
  }
  lVar42 = param_7[1];
  uVar6 = *(ushort *)(*param_7 + 4);
  if ((short)uVar6 < 0) {
    uVar34 = 0;
  }
  else {
    uVar34 = 0;
    do {
      if (-1 < *(short *)(lVar42 + (long)(short)uVar34 * 2)) break;
      uVar34 = (uint)(short)((short)uVar34 + 1);
    } while ((int)uVar34 <= (int)(short)uVar6);
  }
  uVar35 = uVar6 + 1;
  uVar37 = uVar35 & 0xffff;
  uVar8 = 0;
  if (uVar37 == uVar35) {
    uVar8 = uVar34;
  }
  uVar34 = 0;
  if (uVar37 != (uVar8 & 0xffff)) {
    uVar34 = 0;
    uVar35 = uVar8 & 0xffff | (uint)uVar6 << 0x10;
    do {
      lVar28 = param_7[2];
      sVar7 = (short)uVar35;
      lVar45 = (long)sVar7;
      uVar37 = uVar35;
      if (((param_8 & 1) != 0) && (uVar8 = uVar35, *(char *)(lVar28 + lVar45 * 0x28 + 0x1f) == '\0')
         ) goto LAB_00e84eb8;
      if ((param_15 & 1) == 0) goto LAB_00e84d80;
      cVar33 = *(char *)(lVar28 + lVar45 * 0x28 + 0x1e);
      lVar48 = (long)cVar33;
      if (lVar48 == 0) {
        uVar8 = uVar35;
        if (param_5 == -1) {
          lVar38 = param_7[7];
          goto LAB_00e84d34;
        }
      }
      else {
        uVar8 = uVar35;
        if (*(int *)(lVar28 + lVar45 * 0x28 + 8) == param_5) {
          if ((cVar33 == -1) || (lVar38 = param_7[7], lVar38 == 0)) goto LAB_00e84edc;
LAB_00e84d34:
          pbVar2 = (byte *)(lVar38 + (long)(int)param_7[8] * (long)(int)sVar7 * 0x40);
          pbVar30 = pbVar2;
          if (cVar33 == '\0') {
LAB_00e84d74:
            uVar8 = uVar35;
            if (pbVar30 != pbVar2 + lVar48 * 0x40) goto LAB_00e84eb8;
          }
          else {
            lVar38 = lVar48 << 6;
            do {
              if (*pbVar30 == param_4) goto LAB_00e84d74;
              lVar38 = lVar38 + -0x40;
              pbVar30 = pbVar30 + 0x40;
            } while (lVar38 != 0);
          }
LAB_00e84d80:
          if (*(char *)(lVar28 + lVar45 * 0x28 + 0x1a) == '\0') {
            lVar48 = param_7[3];
            pfVar29 = (float *)(lVar48 + lVar45 * 0x40 + 0x34);
            if (0.0 < *pfVar29) {
              *(short *)(plVar72 + (int)uVar34) = sVar7;
              *(undefined1 *)((long)(plVar72 + (int)uVar34) + 2) = 0;
              iVar22 = *(int *)(param_13 + 0xc0);
              if (*(int *)(lVar28 + lVar45 * 0x28) != param_5) {
                local_c0 = (long *)CONCAT44(local_c0._4_4_,iVar22);
                pfVar3 = (float *)(lVar48 + lVar45 * 0x40);
                local_e0[0] = *(int *)(param_13 + 0xc4);
                fVar51 = 1.0 / *pfVar29;
                fVar61 = fVar51 + *pfVar3 * pfVar3[3];
                fVar54 = fVar51 + pfVar3[1] * pfVar3[4];
                fVar51 = fVar51 + pfVar3[2] * pfVar3[5];
                fVar52 = local_1d0 + local_1f0 * fVar51 + local_1fc * fVar54 + local_208 * fVar61;
                fVar53 = fStack_1cc +
                         fStack_1ec * fVar51 + fStack_1f8 * fVar54 + fStack_204 * fVar61;
                fVar51 = fStack_1c8 + fVar61 + local_200 * (fVar54 + local_1f4 * fVar51 * local_1e8)
                ;
                fVar52 = local_f8 *
                         (param_2 / SQRT(fVar52 * fVar52 + fVar51 + fVar51 * fVar53 * fVar53) +
                         param_1);
                iVar41 = (int)(fVar52 + fVar52 + 1.0);
                pplVar44 = (long **)local_e0;
                if (iVar41 <= *(int *)(param_13 + 0xc4)) {
                  pplVar44 = &local_220;
                }
                local_220 = (long *)CONCAT44(local_220._4_4_,iVar41);
                pplVar46 = &local_c0;
                if (iVar22 <= iVar41) {
                  pplVar46 = pplVar44;
                }
                iVar22 = *(int *)pplVar46;
              }
              *(char *)((long)plVar72 + (long)(int)uVar34 * 8 + 3) = (char)iVar22;
              *(char *)((long)plVar72 + (long)(int)uVar34 * 8 + 4) =
                   (char)*(undefined4 *)(param_13 + 200);
              *(byte *)((long)plVar72 + (long)(int)uVar34 * 8 + 6) =
                   *(char *)(param_13 + 0xac) != '\0' & param_15;
              uVar8 = uVar35;
              uVar34 = uVar34 + 1;
              goto LAB_00e84eb8;
            }
          }
          *(undefined2 *)(lVar28 + lVar45 * 0x28 + 0x1c) = 0xffff;
          uVar8 = uVar35;
        }
      }
LAB_00e84eb8:
      do {
        uVar40 = uVar8;
        uVar1 = uVar40 + 1;
        uVar8 = (uint)(short)uVar1;
        uVar37 = uVar37 & 0xffff0000 | uVar1 & 0xffff;
        if ((int)uVar35 >> 0x10 < (int)uVar8) break;
      } while (*(short *)(lVar42 + (long)(int)uVar8 * 2) < 0);
      uVar35 = uVar37;
    } while ((uint)uVar6 != (uVar40 & 0xffff));
  }
                    /* try { // try from 00e845b0 to 00e845b3 has its CatchHandler @ 00e84fe8 */
  (**(code **)(*DAT_019cd248 + 0x18))();
  lVar42 = (long)(int)uVar34;
  lStack_218 = 0;
  if (param_16 != (int *)0x0) {
    lStack_218 = lVar42;
  }
                    /* try { // try from 00e845cc to 00e845eb has its CatchHandler @ 00e8500c */
  uVar23 = FUN_007f0050(lVar32);
  plVar25 = (long *)FUN_016f173c(uVar23,lStack_218 << 7 | 0x28,8,&local_c0,0);
  *plVar25 = param_3;
  plVar25[1] = lStack_218;
  local_220 = plVar25 + 5;
  plVar25[4] = local_b0;
  plVar25[3] = lStack_b8;
  plVar25[2] = (long)local_c0;
  if (lStack_218 != 0) {
    *local_220 = 0;
    plVar25[6] = 0;
    plVar25[7] = 0;
    lVar28 = lStack_218 + -1;
    *(undefined1 *)((long)plVar25 + 0x8c) = 0;
    plVar25[0xb] = 0;
    plVar25[10] = 0;
    plVar25[0xd] = 0;
    plVar25[0xc] = 0;
    plVar25[0xf] = 0;
    plVar25[0xe] = 0;
    plVar25[0x13] = -0x100000000;
    *(undefined1 *)(plVar25 + 0x14) = 0xff;
    if (lVar28 != 0) {
      lVar45 = 0;
      do {
        lVar28 = lVar28 + -1;
        *(undefined8 *)((long)local_220 + lVar45 + 0x80) = 0;
        *(undefined8 *)((long)local_220 + lVar45 + 0x88) = 0;
        *(undefined8 *)((long)local_220 + lVar45 + 0x90) = 0;
        *(undefined1 *)((long)local_220 + lVar45 + 0xe4) = 0;
        *(undefined8 *)((long)local_220 + lVar45 + 0xb0) = 0;
        *(undefined8 *)((long)local_220 + lVar45 + 0xa8) = 0;
        *(undefined8 *)((long)local_220 + lVar45 + 0xc0) = 0;
        *(undefined8 *)((long)local_220 + lVar45 + 0xb8) = 0;
        *(undefined8 *)((long)local_220 + lVar45 + 0xd0) = 0;
        *(undefined8 *)((long)local_220 + lVar45 + 200) = 0;
        *(undefined8 *)((long)local_220 + lVar45 + 0xf0) = 0xffffffff00000000;
        *(undefined1 *)((long)local_220 + lVar45 + 0xf8) = 0xff;
        lVar45 = lVar45 + 0x80;
      } while (lVar28 != 0);
    }
  }
                    /* try { // try from 00e8467c to 00e846ab has its CatchHandler @ 00e85004 */
  local_210 = lStack_218;
  uVar23 = FUN_007f0050(lVar32);
  uVar43 = lVar42 * 0x10 + 0x7fU >> 4 & 0xffffffffffffff8;
  plVar25 = (long *)FUN_016f173c(uVar23,uVar43 * 0x10 + 0x80,0x80,&local_c0,0);
  *plVar25 = param_3;
  plVar25[1] = uVar43;
  plVar25[4] = local_b0;
  plVar25[3] = lStack_b8;
  plVar25[2] = (long)local_c0;
  if (uVar43 != 0) {
    puVar31 = (undefined4 *)((long)plVar25 + 0x8b);
    do {
      *(undefined8 *)((long)puVar31 + -3) = 0;
      *(undefined8 *)((long)puVar31 + -0xb) = 0;
      *(undefined1 *)(puVar31 + 1) = 0xff;
      *puVar31 = 0xffffffff;
      uVar43 = uVar43 - 1;
      puVar31 = puVar31 + 4;
    } while (uVar43 != 0);
  }
                    /* try { // try from 00e846f0 to 00e8470f has its CatchHandler @ 00e84ffc */
  uVar23 = FUN_007f0050(lVar32);
  plVar26 = (long *)FUN_016f173c(uVar23,lVar42 * 0x20 + 0x30,0x10,&local_c0,0);
  *plVar26 = param_3;
  plVar26[1] = lVar42;
  __s = plVar26 + 6;
  plVar26[4] = local_b0;
  plVar26[3] = lStack_b8;
  plVar26[2] = (long)local_c0;
  if (uVar34 != 0) {
    memset(__s,0,lVar42 * 0x20);
  }
  fVar53 = -(float)*param_12;
  fVar51 = -(float)((ulong)*param_12 >> 0x20);
  fVar61 = -*(float *)(param_12 + 1);
  fVar54 = *(float *)((long)param_12 + 0xc);
  fVar57 = *(float *)(param_12 + 2);
  fVar59 = (float)((ulong)*(undefined8 *)((long)param_12 + 0x14) >> 0x20);
  fVar52 = fVar53 * fVar53;
  fVar55 = fVar51 * fVar51;
  auVar19._4_4_ = fVar55;
  auVar19._0_4_ = fVar52;
  auVar19._8_4_ = fVar61 * fVar61;
  auVar19._12_4_ = fVar54 * fVar54;
  auVar20._4_4_ = fVar55;
  auVar20._0_4_ = fVar52;
  auVar20._8_4_ = fVar61 * fVar61;
  auVar20._12_4_ = fVar54 * fVar54;
  auVar64 = NEON_ext(auVar19,auVar20,8,1);
  fVar52 = SQRT(fVar52 + fVar55 + auVar64._0_4_ + auVar64._4_4_);
  fVar53 = fVar53 / fVar52;
  fVar51 = fVar51 / fVar52;
  fVar61 = fVar61 / fVar52;
  fVar54 = fVar54 / fVar52;
  auVar10._4_4_ = fVar51;
  auVar10._0_4_ = fVar53;
  auVar10._8_4_ = fVar61;
  auVar10._12_4_ = fVar54;
  auVar11._4_4_ = fVar51;
  auVar11._0_4_ = fVar53;
  auVar11._8_4_ = fVar61;
  auVar11._12_4_ = fVar54;
  auVar64 = NEON_ext(auVar10,auVar11,8,1);
  fVar52 = (float)*(undefined8 *)((long)param_12 + 0x14);
  auVar12._4_4_ = fVar51;
  auVar12._0_4_ = fVar53;
  auVar12._8_4_ = fVar61;
  auVar12._12_4_ = fVar54;
  auVar13._4_4_ = fVar51;
  auVar13._0_4_ = fVar53;
  auVar13._8_4_ = fVar61;
  auVar13._12_4_ = fVar54;
  auVar66 = NEON_ext(auVar12,auVar13,4,1);
  fVar63 = fVar57 * fVar51 - fVar52 * fVar53;
  fVar63 = fVar63 + fVar63;
  dVar70 = (double)CONCAT44(fVar59 * fVar53,fVar52 * auVar64._0_4_) -
           (double)CONCAT44(fVar57 * auVar66._4_4_,fVar59 * auVar66._0_4_);
  fVar55 = SUB84(dVar70,0);
  fVar56 = (float)((ulong)dVar70 >> 0x20);
  fVar55 = fVar55 + fVar55;
  fVar56 = fVar56 + fVar56;
  uStack_238 = CONCAT44(fVar54,fVar61);
  local_240 = CONCAT44(fVar51,fVar53);
  dVar70 = (double)CONCAT44(auVar66._4_4_ * fVar55,auVar66._0_4_ * fVar63) -
           (double)CONCAT44(fVar53 * fVar63,auVar64._0_4_ * fVar56);
  local_228 = (fVar53 * fVar56 - fVar51 * fVar55) + (fVar63 * fVar54 - fVar59);
  local_230 = CONCAT44(-fVar52 + fVar56 * fVar54 + (float)((ulong)dVar70 >> 0x20),
                       -fVar57 + fVar55 * fVar54 + SUB84(dVar70,0));
  if (((((*(long *)(param_7[3] + -8) == -1) || (*(long *)(param_7[4] + -8) == -1)) ||
       (uVar34 == 0xffffffff)) || (local_210 == -1)) ||
     ((local_220 == (long *)0x0 && (local_210 != 0)))) {
LAB_00e84edc:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  plVar73 = plVar25 + 0x10;
                    /* try { // try from 00e84860 to 00e8489f has its CatchHandler @ 00e84ff8 */
  uVar23 = 0;
  lVar32 = lVar42;
  plVar74 = __s;
  lVar28 = local_210;
  plVar75 = local_220;
  uVar21 = (**(code **)(*param_14 + 0x18))(param_14,param_13 + 0x10,&local_240,1,local_1c0);
  (**(code **)(*DAT_019cd258 + 0x10))();
  if (0 < (int)uVar34) {
    lVar38 = param_9[1];
    lVar45 = 0;
    uVar43 = 0;
    lVar48 = 0x60;
    puVar49 = (undefined8 *)((ulong)&local_c0 | 4);
    do {
      cVar33 = *(char *)((long)plVar25 + lVar45 + 0x88);
      if ((cVar33 != '\x02') && (cVar33 != '\x04')) {
        sVar7 = *(short *)((long)plVar25 + lVar45 + 0x8e);
        lVar50 = param_7[2];
        lVar47 = (long)sVar7;
        uVar5 = *(undefined2 *)(*(long *)(*param_7 + 0x10) + lVar47 * 2);
        *(undefined1 *)(lVar50 + lVar47 * 0x28 + 0x20) = 1;
        cVar33 = *(char *)((long)plVar25 + lVar45 + 0x88);
        if (cVar33 == '\x01') {
          uVar14 = *(undefined8 *)
                    ((long)__s + (-(uVar43 >> 0x1f) & 0xffffffe000000000 | uVar43 << 5));
          fVar52 = (float)uVar14;
          fVar53 = (float)((ulong)uVar14 >> 0x20);
          uVar35 = (uint)*(byte *)((long)plVar25 + lVar45 + 0x8b);
          uVar37 = (uint)*(byte *)((long)plVar25 + lVar45 + 0x8c);
          if (uVar37 != uVar35) {
            fVar51 = (float)(1 << (ulong)(uVar37 & 0x1f)) / (float)(1 << (ulong)(uVar35 & 0x1f));
            fVar61 = fVar51 + -1.0;
            if (*(int *)((long)param_6 + 100) == 0) {
              fVar61 = fVar61 * 0.5;
            }
            fVar52 = fVar61 + fVar52 * fVar51;
            fVar53 = fVar61 + fVar53 * fVar51;
          }
          if (lVar38 != 0) {
            lVar39 = *(long *)param_9[2];
            *(long *)param_9[2] = lVar39 + 1;
            uVar4 = *(undefined1 *)((long)plVar25 + lVar45 + 0x8b);
            puVar36 = (undefined8 *)(*param_9 + lVar39 * 0xc);
LAB_00e84a34:
            *puVar36 = CONCAT44(fVar53,fVar52);
            *(undefined1 *)(puVar36 + 1) = uVar4;
          }
          cVar33 = *(char *)((long)plVar25 + lVar45 + 0x88);
        }
        else if (lVar38 != 0 && (param_15 & 1) == 0) {
          lVar39 = *(long *)param_9[2];
          *(long *)param_9[2] = lVar39 + 1;
          uVar14 = *(undefined8 *)((long)plVar25 + lVar45 + 0x80);
          fVar52 = (float)uVar14;
          fVar53 = (float)((ulong)uVar14 >> 0x20);
          uVar4 = *(undefined1 *)((long)plVar25 + lVar45 + 0x8b);
          puVar36 = (undefined8 *)(*param_9 + lVar39 * 0xc);
          goto LAB_00e84a34;
        }
        if ((cVar33 == '\x03') || (cVar33 == '\a')) {
LAB_00e84a64:
          lVar39 = lVar50 + lVar47 * 0x28;
          *(short *)(lVar39 + 0x1c) = *(short *)(lVar39 + 0x1c) - *(short *)(param_13 + 0xb8);
          cVar33 = *(char *)((long)plVar25 + lVar45 + 0x88);
        }
        else if (cVar33 == '\x06') {
          if (*(char *)((long)plVar25 + lVar45 + 0x89) != '\0') goto LAB_00e8492c;
          goto LAB_00e84a64;
        }
        if (cVar33 == '\x01') {
          local_c0 = (long *)CONCAT62(local_c0._2_6_,0xffff);
          local_98 = 0;
          local_a0 = 0;
          *puVar49 = 0;
          puVar49[1] = 0;
          *(undefined4 *)(puVar49 + 2) = 0;
          local_90 = 0xbf800000;
                    /* try { // try from 00e84acc to 00e84b13 has its CatchHandler @ 00e8501c */
          uVar27 = FUN_00e8510c(__s + (long)(int)uVar43 * 4,
                                (long)*(char *)((long)plVar25 + lVar45 + 0x8c),
                                *(undefined4 *)((long)param_6 + 100),(param_15 ^ 1) & 1,local_1c0[0]
                                ,(ulong)param_4,param_13 + 0x34,&local_208,&local_1d0,
                                param_7[3] + lVar47 * 0x40,&local_c0,plVar72,uVar23,lVar42,plVar73,
                                lVar32,plVar74,lVar28,plVar75);
          if ((uVar27 & 1) != 0) {
            local_2a8 = (ulong)CONCAT22(uVar5,sVar7) | local_2a8 & 0xffffffff00000000;
            FUN_01676324(param_7,local_2a8,param_5,&local_c0,0);
            if (param_16 != (int *)0x0) {
              if (*(byte *)(lVar50 + lVar47 * 0x28 + 4) == param_4) {
                *param_16 = *param_16 + 1;
                param_16[2] = param_16[2] + *(int *)((long)local_220 + lVar48);
              }
              else {
                param_16[1] = param_16[1] + 1;
                param_16[3] = param_16[3] + *(int *)((long)local_220 + lVar48);
              }
            }
          }
          uVar43 = (ulong)((int)uVar43 + 1);
        }
      }
LAB_00e8492c:
      lVar45 = lVar45 + 0x10;
      lVar48 = lVar48 + 0x80;
    } while ((ulong)uVar34 * 0x10 - lVar45 != 0);
  }
                    /* try { // try from 00e84b98 to 00e84b9b has its CatchHandler @ 00e84fe4 */
  (**(code **)(*DAT_019cd258 + 0x18))();
  lStack_b8 = plVar26[3];
  local_b0 = plVar26[4];
  local_c0 = (long *)plVar26[2];
  lVar32 = *plVar26;
  pplVar44 = &local_c0;
  do {
    pplVar46 = (long **)pplVar44[2];
                    /* try { // try from 00e84bc4 to 00e84bd3 has its CatchHandler @ 00e85108 */
    uVar23 = FUN_007f0050(lVar32 + 8);
    FUN_016f194c(uVar23,pplVar44);
    pplVar44 = pplVar46;
  } while (pplVar46 != (long **)0x0);
  lStack_b8 = plVar25[3];
  local_b0 = plVar25[4];
  local_c0 = (long *)plVar25[2];
  lVar32 = *plVar25;
  pplVar44 = &local_c0;
  do {
    pplVar46 = (long **)pplVar44[2];
                    /* try { // try from 00e84c00 to 00e84c0f has its CatchHandler @ 00e85104 */
    uVar23 = FUN_007f0050(lVar32 + 8);
    FUN_016f194c(uVar23,pplVar44);
    pplVar44 = pplVar46;
  } while (pplVar46 != (long **)0x0);
  FUN_00b54104(&local_220);
  lStack_b8 = plVar24[3];
  local_b0 = plVar24[4];
  local_c0 = (long *)plVar24[2];
  lVar32 = *plVar24;
  pplVar44 = &local_c0;
  do {
    pplVar46 = (long **)pplVar44[2];
                    /* try { // try from 00e84c48 to 00e84c57 has its CatchHandler @ 00e85100 */
    uVar23 = FUN_007f0050(lVar32 + 8);
    FUN_016f194c(uVar23,pplVar44);
    pplVar44 = pplVar46;
  } while (pplVar46 != (long **)0x0);
  FUN_015967a8(auStack_e8);
  if (*(long *)(lVar9 + 0x28) == local_78) {
    return uVar21;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e8510c  FUN_00e8510c  size=632

void FUN_00e8510c(float *param_1,uint param_2,int param_3,ulong param_4,long *param_5,
                 undefined1 param_6,undefined4 *param_7,undefined8 *param_8,undefined8 *param_9,
                 float *param_10,undefined2 *param_11)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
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
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 *local_d8 [2];
  float *local_c8 [3];
  undefined8 local_b0;
  float local_a8;
  float local_a0;
  float local_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 local_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  fVar16 = -1.0;
  if (*(short *)((long)param_10 + 0x3a) < 1) {
LAB_00e85214:
    iVar1 = 1 << (ulong)(param_2 & 0x1f);
    if (param_3 == 0) {
      fVar5 = -0.5;
      local_a0 = *param_1 + 0.5 + (float)iVar1 * -0.5;
      local_9c = (param_1[1] + 0.5) * (float)iVar1;
    }
    else {
      fVar5 = (float)(iVar1 + -1);
      local_a0 = *param_1 + (float)iVar1 * fVar5;
      local_9c = param_1[1] * (float)iVar1;
    }
    local_9c = local_9c + fVar5;
    local_c8[0] = &local_a0;
    local_d8[0] = &local_b0;
    uVar3 = (**(code **)(*param_5 + 0x100))(param_5,local_c8,local_d8);
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
      goto LAB_00e85354;
    }
    fVar5 = (float)local_b0 +
            (float)local_b0 * (local_b0._4_4_ + local_b0._4_4_ * local_a8 * local_a8);
    if (0.0 < fVar5) {
      fVar5 = SQRT(fVar5);
      local_a8 = local_a8 / fVar5;
      local_b0 = CONCAT44(local_b0._4_4_ / fVar5,(float)local_b0 / fVar5);
    }
  }
  else {
    fVar8 = param_10[4];
    fVar5 = param_10[5];
    fVar17 = param_10[2];
    fVar15 = param_10[3];
    fVar12 = (float)param_8[3];
    fVar13 = (float)((ulong)param_8[3] >> 0x20);
    fVar14 = *param_10;
    fVar18 = param_10[1];
    fVar10 = (float)*(undefined8 *)((long)param_8 + 0xc);
    fVar11 = (float)((ulong)*(undefined8 *)((long)param_8 + 0xc) >> 0x20);
    fVar9 = param_10[0xd];
    fVar6 = (float)*param_8;
    fVar7 = (float)((ulong)*param_8 >> 0x20);
    fVar6 = fVar12 * fVar17 + fVar10 * fVar18 + fVar6 * fVar14 +
            ((float)*param_9 + fVar12 * fVar5 + fVar10 * fVar8 + fVar6 * fVar15) * fVar9;
    fVar7 = fVar13 * fVar17 + fVar11 * fVar18 + fVar7 * fVar14 +
            ((float)((ulong)*param_9 >> 0x20) + fVar13 * fVar5 + fVar11 * fVar8 + fVar7 * fVar15) *
            fVar9;
    fVar5 = fVar9 + (*(float *)(param_9 + 1) +
                    fVar15 + *(float *)(param_8 + 1) *
                             (fVar8 + *(float *)((long)param_8 + 0x14) *
                                      fVar5 * *(float *)(param_8 + 4))) *
                    (*(float *)(param_8 + 1) +
                    fVar14 * (*(float *)((long)param_8 + 0x14) +
                             fVar18 * *(float *)(param_8 + 4) * fVar17));
    fVar8 = SQRT(fVar6 * fVar6 + fVar5 + fVar5 * fVar7 * fVar7);
    if (fVar8 <= 0.0) goto LAB_00e85214;
    fVar16 = fVar9 / fVar8;
    fVar8 = 1.0 / fVar8;
    local_b0 = CONCAT44(fVar7 * fVar8,fVar6 * fVar8);
    local_a8 = fVar5 * fVar8;
    if ((fVar16 == -1.0) || ((param_4 & 1) == 0)) goto LAB_00e85214;
  }
  if (*(char *)(param_7 + 1) == '\0') {
    uStack_e8 = *(undefined8 *)(param_1 + 6);
    local_f0 = *(undefined8 *)(param_1 + 4);
  }
  else {
    fVar5 = 1.0 / ((float)param_7[2] * (float)param_7[2]);
    local_f0 = CONCAT44(fVar5 * 0.0,fVar5);
    uStack_e8 = CONCAT44(fVar5,fVar5 * 0.0);
  }
  FUN_016ec760(&local_a0,fVar16,*param_7,param_6,param_1,&local_f0,param_2,param_3,&local_b0);
  uVar4 = 1;
  *param_11 = local_a0._0_2_;
  *(undefined8 *)(param_11 + 6) = uStack_94;
  *(ulong *)(param_11 + 2) = CONCAT44(uStack_98,local_9c);
  *(undefined4 *)(param_11 + 10) = local_8c;
  *(undefined8 *)(param_11 + 0x14) = uStack_78;
  *(undefined8 *)(param_11 + 0x10) = local_80;
  *(undefined4 *)(param_11 + 0x18) = local_70;
LAB_00e85354:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00e85384  FUN_00e85384  size=1468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00e85384(long param_1,long *param_2)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  byte bVar9;
  uint uVar10;
  long lVar11;
  short *psVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  byte *pbVar16;
  ulong uVar17;
  long lVar18;
  byte *pbVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float afStack_d0 [4];
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_b0 [4];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  lVar11 = *(long *)(param_1 + 0x238);
  if (lVar11 != 0) {
    lVar13 = lVar11 << 2;
    psVar12 = *(short **)(param_1 + 0x240);
    do {
      lVar13 = lVar13 + -4;
      *(undefined1 *)(param_2[2] + (long)*psVar12 * 0x28 + 0x1f) = 1;
      psVar12 = psVar12 + 2;
    } while (lVar13 != 0);
    local_b0[2] = 0.0;
    local_88 = 0;
    local_68 = 0;
    local_b0[0] = 0.0;
    local_b0[1] = 0.0;
    local_90 = 0;
    local_70 = 0;
    local_50 = 0;
    uStack_b8 = _UNK_00415c78;
    local_c0 = _DAT_00415c70;
    uStack_98 = _UNK_00415c78;
    local_a0 = _DAT_00415c70;
    uStack_78 = _UNK_00415c78;
    local_80 = _DAT_00415c70;
    uStack_58 = _UNK_00415c78;
    local_60 = _DAT_00415c70;
    local_48 = 0;
    lVar13 = *(long *)(param_1 + 0x20);
    if (lVar13 != 0) {
      fVar28 = *(float *)(param_1 + 0x54);
      fVar27 = *(float *)(param_1 + 0x58);
      fVar20 = -(float)*(undefined8 *)(param_1 + 0x40);
      fVar21 = -(float)((ulong)*(undefined8 *)(param_1 + 0x40) >> 0x20);
      fVar23 = -*(float *)(param_1 + 0x48);
      fVar22 = *(float *)(param_1 + 0x4c);
      fVar29 = *(float *)(param_1 + 0x50);
      lVar14 = *(long *)(param_1 + 0xa8);
      fVar24 = fVar20 * fVar20;
      fVar25 = fVar21 * fVar21;
      auVar26._4_4_ = fVar25;
      auVar26._0_4_ = fVar24;
      auVar26._8_4_ = fVar23 * fVar23;
      auVar26._12_4_ = fVar22 * fVar22;
      auVar5._4_4_ = fVar25;
      auVar5._0_4_ = fVar24;
      auVar5._8_4_ = fVar23 * fVar23;
      auVar5._12_4_ = fVar22 * fVar22;
      auVar26 = NEON_ext(auVar26,auVar5,8,1);
      fVar24 = SQRT(fVar24 + fVar25 + auVar26._0_4_ + auVar26._4_4_);
      fVar20 = fVar20 / fVar24;
      fVar21 = fVar21 / fVar24;
      fVar23 = fVar23 / fVar24;
      fVar22 = fVar22 / fVar24;
      fVar30 = fVar28 * fVar23 - fVar27 * fVar21;
      fVar31 = fVar27 * fVar20 - fVar29 * fVar23;
      fVar32 = fVar29 * fVar21 - fVar28 * fVar20;
      fVar30 = fVar30 + fVar30;
      fVar31 = fVar31 + fVar31;
      fVar32 = fVar32 + fVar32;
      fVar24 = (fVar30 * fVar22 - fVar29) + (fVar32 * fVar21 - fVar31 * fVar23);
      fVar25 = (fVar30 * fVar23 - fVar32 * fVar20) + (fVar31 * fVar22 - fVar28);
      fVar27 = (fVar31 * fVar20 - fVar30 * fVar21) + (fVar32 * fVar22 - fVar27);
      pbVar16 = (byte *)(param_1 + 0x18);
      do {
        uVar17 = (ulong)*pbVar16;
        lVar13 = lVar13 + -1;
        lVar18 = lVar14 + uVar17 * 0xe0;
        fVar28 = *(float *)(lVar18 + 0xb0);
        fVar33 = *(float *)(lVar18 + 0xb4);
        fVar30 = *(float *)(lVar18 + 0xb8);
        fVar29 = *(float *)(lVar18 + 0xbc);
        fVar42 = fVar28 * fVar25 - fVar33 * fVar24;
        fVar39 = fVar33 * fVar27 - fVar30 * fVar25;
        fVar41 = fVar30 * fVar24 - fVar28 * fVar27;
        fVar42 = fVar42 + fVar42;
        fVar39 = fVar39 + fVar39;
        fVar41 = fVar41 + fVar41;
        fVar36 = ((fVar29 * fVar22 - fVar28 * fVar20) - fVar21 * fVar33) - fVar30 * fVar23;
        fVar31 = (fVar33 + fVar23 * (fVar28 + fVar22 * fVar29 * fVar20)) - fVar30 * fVar21;
        fVar32 = (fVar20 + fVar30 * (fVar22 + fVar33 * fVar29 * fVar21)) - fVar23 * fVar28;
        fVar37 = (fVar28 + fVar21 * (fVar29 + fVar23 * fVar22 * fVar30)) - fVar33 * fVar20;
        fVar38 = *(float *)(lVar18 + 0xc4);
        fVar34 = *(float *)(lVar18 + 200);
        auVar35._0_4_ = fVar31 * fVar31;
        auVar35._4_4_ = fVar32 * fVar32;
        auVar35._8_4_ = fVar37 * fVar37;
        auVar35._12_4_ = fVar36 * fVar36;
        local_b0[uVar17 * 8] =
             *(float *)(lVar18 + 0xc0) +
             fVar29 + fVar39 * fVar24 + (fVar33 * fVar42 - fVar30 * fVar41);
        local_b0[uVar17 * 8 + 1] =
             fVar38 + fVar29 + fVar41 * fVar25 + (fVar30 * fVar39 - fVar28 * fVar42);
        auVar26 = NEON_ext(auVar35,auVar35,8,1);
        fVar30 = SQRT(auVar35._0_4_ + auVar35._4_4_ + auVar26._0_4_ + auVar26._4_4_);
        fVar31 = fVar31 / fVar30;
        fVar32 = fVar32 / fVar30;
        fVar37 = fVar37 / fVar30;
        fVar36 = fVar36 / fVar30;
        fVar30 = fVar31 * fVar31;
        fVar38 = fVar32 * fVar32;
        auVar6._4_4_ = fVar38;
        auVar6._0_4_ = fVar30;
        auVar6._8_4_ = fVar37 * fVar37;
        auVar6._12_4_ = fVar36 * fVar36;
        auVar7._4_4_ = fVar38;
        auVar7._0_4_ = fVar30;
        auVar7._8_4_ = fVar37 * fVar37;
        auVar7._12_4_ = fVar36 * fVar36;
        auVar26 = NEON_ext(auVar6,auVar7,8,1);
        fVar30 = SQRT(fVar30 + fVar38 + auVar26._0_4_ + auVar26._4_4_);
        local_b0[uVar17 * 8] = fVar37 / fVar30;
        local_b0[uVar17 * 8 + 1] = fVar36 / fVar30;
        *(float *)(&local_c0 + uVar17 * 4) = fVar31 / fVar30;
        *(float *)((long)&local_c0 + uVar17 * 0x20 + 4) = fVar32 / fVar30;
        local_b0[uVar17 * 8 + 2] =
             fVar34 + (fVar28 * fVar41 - fVar33 * fVar39) + fVar29 + fVar42 * fVar27;
        afStack_d0[uVar17] = *(float *)(lVar18 + 0x10);
        pbVar16 = pbVar16 + 1;
      } while (lVar13 != 0);
    }
    lVar13 = param_2[1];
    uVar4 = *(ushort *)(*param_2 + 4);
    if ((short)uVar4 < 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      do {
        if (-1 < *(short *)(lVar13 + (long)(short)uVar15 * 2)) break;
        uVar15 = (uint)(short)((short)uVar15 + 1);
      } while ((int)uVar15 <= (int)(short)uVar4);
    }
    uVar8 = uVar4 + 1;
    uVar3 = uVar8 & 0xffff;
    uVar1 = 0;
    if (uVar3 == uVar8) {
      uVar1 = uVar15;
    }
    if (uVar3 != (uVar1 & 0xffff)) {
      uVar15 = uVar1 & 0xffff | (uint)uVar4 << 0x10;
      do {
        lVar14 = param_2[2] + (long)(short)uVar15 * 0x28;
        pbVar16 = (byte *)(lVar14 + 0x1f);
        uVar8 = uVar15;
        if ((int)*(short *)(lVar14 + 0x18) < (int)*(char *)(param_1 + 0x1d0)) {
          bVar9 = 1;
LAB_00e85910:
          *pbVar16 = bVar9;
          uVar3 = uVar15;
        }
        else {
          uVar3 = uVar15;
          if (*pbVar16 == 0) {
            lVar14 = *(long *)(param_1 + 0x20);
            if (lVar14 == 0) {
              bVar9 = 0;
            }
            else {
              bVar9 = 0;
              pfVar2 = (float *)(param_2[3] + (long)(short)uVar15 * 0x40);
              fVar21 = pfVar2[4];
              fVar20 = pfVar2[5];
              fVar22 = pfVar2[2];
              fVar23 = pfVar2[3];
              fVar24 = (1.0 / SQRT(pfVar2[0xc])) * 3.0;
              fVar28 = pfVar2[0xd] - fVar24;
              fVar24 = pfVar2[0xd] + fVar24;
              fVar27 = *pfVar2;
              fVar25 = pfVar2[1];
              pbVar19 = (byte *)(param_1 + 0x18);
              do {
                lVar14 = lVar14 + -1;
                uVar17 = (ulong)*pbVar19;
                fVar33 = *(float *)((long)&local_c0 + uVar17 * 0x20 + 4);
                fVar36 = *(float *)(&uStack_b8 + uVar17 * 4);
                fVar38 = *(float *)(&local_c0 + uVar17 * 4);
                fVar34 = *(float *)((long)&uStack_b8 + uVar17 * 0x20 + 4);
                fVar41 = fVar33 * fVar20 - fVar36 * fVar21;
                fVar42 = fVar36 * fVar23 - fVar20 * fVar38;
                fVar30 = fVar21 * fVar38 - fVar33 * fVar23;
                fVar31 = fVar33 * fVar22 - fVar36 * fVar25;
                fVar41 = fVar41 + fVar41;
                fVar37 = fVar36 * fVar27 - fVar38 * fVar22;
                fVar43 = fVar38 * fVar25 - fVar33 * fVar27;
                fVar42 = fVar42 + fVar42;
                fVar30 = fVar30 + fVar30;
                fVar31 = fVar31 + fVar31;
                fVar37 = fVar37 + fVar37;
                fVar43 = fVar43 + fVar43;
                fVar32 = (fVar38 * fVar37 - fVar33 * fVar31) + fVar34 + fVar43 * fVar22;
                fVar29 = local_b0[uVar17 * 8 + 2] +
                         (fVar38 * fVar42 - fVar33 * fVar41) + fVar34 + fVar30 * fVar20;
                fVar39 = fVar32 + fVar28 * fVar29;
                fVar32 = fVar32 + fVar24 * fVar29;
                fVar29 = 0.0;
                if (0.0 <= fVar39 || 0.0 <= fVar32) {
                  fVar40 = fVar34 + fVar37 * fVar25 + (fVar36 * fVar31 - fVar38 * fVar43);
                  fVar29 = fVar34 + fVar31 * fVar27 + (fVar33 * fVar43 - fVar36 * fVar37);
                  fVar33 = local_b0[uVar17 * 8] +
                           fVar34 + fVar41 * fVar23 + (fVar33 * fVar30 - fVar36 * fVar42);
                  fVar30 = local_b0[uVar17 * 8 + 1] +
                           fVar34 + fVar42 * fVar21 + (fVar36 * fVar41 - fVar38 * fVar30);
                  fVar37 = fVar40 + fVar28 * fVar30;
                  fVar40 = fVar40 + fVar24 * fVar30;
                  fVar31 = fVar29 + fVar28 * fVar33;
                  fVar29 = fVar29 + fVar24 * fVar33;
                  fVar30 = fVar39 * fVar32 + fVar37 * fVar40 + fVar31 * fVar29;
                  fVar29 = (fVar30 * fVar30) /
                           ((fVar39 * fVar39 + fVar37 * fVar37 + fVar31 * fVar31) *
                           (fVar32 * fVar32 + fVar40 * fVar40 + fVar29 * fVar29));
                  if (1.0 < fVar29) {
                    fVar29 = 1.0;
                  }
                  fVar31 = 1.0 - fVar29;
                  if (fVar29 <= 0.5) {
                    fVar31 = fVar29;
                  }
                  fVar32 = 0.0;
                  if (fVar31 != 0.0) {
                    fVar32 = (float)(0x5f375a86 - ((int)fVar31 >> 1));
                    fVar32 = fVar31 * (fVar31 * -0.5 * fVar32 + fVar32 * 1.5) * fVar32;
                  }
                  fVar31 = fVar32 * fVar32 * fVar32;
                  fVar32 = 1.5707964 -
                           (fVar32 * fVar32 * fVar31 + (fVar31 + fVar32 * 0.16666667) * 0.075);
                  fVar31 = 1.5707964 - fVar32;
                  if (fVar29 <= 0.5) {
                    fVar31 = fVar32;
                  }
                  fVar29 = 3.1415927 - fVar31;
                  if (0.0 <= fVar30) {
                    fVar29 = fVar31;
                  }
                  fVar29 = afStack_d0[uVar17] * fVar29;
                }
                bVar9 = bVar9 | *(float *)(param_1 + 0x1cc) < fVar29;
              } while ((fVar29 <= *(float *)(param_1 + 0x1cc)) &&
                      (pbVar19 = pbVar19 + 1, lVar14 != 0));
            }
            goto LAB_00e85910;
          }
        }
        do {
          uVar10 = uVar3;
          uVar1 = uVar10 + 1;
          uVar3 = (uint)(short)uVar1;
          uVar8 = uVar8 & 0xffff0000 | uVar1 & 0xffff;
          if ((int)uVar15 >> 0x10 < (int)uVar3) break;
        } while (*(short *)(lVar13 + (long)(int)uVar3 * 2) < 0);
        uVar15 = uVar8;
      } while ((uint)uVar4 != (uVar10 & 0xffff));
    }
  }
  return lVar11 != 0;
}


// ==== 00e8c5b8  FUN_00e8c5b8  size=344

void FUN_00e8c5b8(undefined1 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  long *local_48;
  
  FUN_00e8cc78();
  local_50 = *(undefined8 *)(param_2 + 0x20);
  local_48 = *(long **)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
                    /* try { // try from 00e8c5f8 to 00e8c607 has its CatchHandler @ 00e8c72c */
  lVar4 = FUN_00e8e338(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_00e8e6a0(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 00e8c6c0 to 00e8c6c7 has its CatchHandler @ 00e8c710 */
    FUN_01911874(param_1 + 8,local_68);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    plVar3 = *(long **)(param_2 + 0x28);
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(long *)(param_1 + 0x30) = lVar4;
    }
    else {
      plVar1 = plVar3 + 1;
      FUN_0192a820(1,plVar1);
      *param_1 = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *(long **)(param_1 + 0x28) = plVar3;
      FUN_0192a820(1,plVar1);
      *(long *)(param_1 + 0x30) = lVar4;
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
      if (lVar4 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
    }
  }
  return;
}


// ==== 00e8c768  FUN_00e8c768  size=344

void FUN_00e8c768(undefined1 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  long *local_48;
  
  FUN_00e8cc78();
  local_50 = *(undefined8 *)(param_2 + 0x20);
  local_48 = *(long **)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
                    /* try { // try from 00e8c7a8 to 00e8c7b7 has its CatchHandler @ 00e8c8dc */
  lVar4 = FUN_00e8ed00(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_00e8f068(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 00e8c870 to 00e8c877 has its CatchHandler @ 00e8c8c0 */
    FUN_01911874(param_1 + 8,local_68);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    plVar3 = *(long **)(param_2 + 0x28);
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(long *)(param_1 + 0x30) = lVar4;
    }
    else {
      plVar1 = plVar3 + 1;
      FUN_0192a820(1,plVar1);
      *param_1 = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *(long **)(param_1 + 0x28) = plVar3;
      FUN_0192a820(1,plVar1);
      *(long *)(param_1 + 0x30) = lVar4;
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
      if (lVar4 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
    }
  }
  return;
}


// ==== 00e8c918  FUN_00e8c918  size=344

void FUN_00e8c918(undefined1 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  long *local_48;
  
  FUN_00e8cc78();
  local_50 = *(undefined8 *)(param_2 + 0x20);
  local_48 = *(long **)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
                    /* try { // try from 00e8c958 to 00e8c967 has its CatchHandler @ 00e8ca8c */
  lVar4 = FUN_00e8f3e8(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_00e8f750(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 00e8ca20 to 00e8ca27 has its CatchHandler @ 00e8ca70 */
    FUN_01911874(param_1 + 8,local_68);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    plVar3 = *(long **)(param_2 + 0x28);
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(long *)(param_1 + 0x30) = lVar4;
    }
    else {
      plVar1 = plVar3 + 1;
      FUN_0192a820(1,plVar1);
      *param_1 = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *(long **)(param_1 + 0x28) = plVar3;
      FUN_0192a820(1,plVar1);
      *(long *)(param_1 + 0x30) = lVar4;
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
      if (lVar4 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
    }
  }
  return;
}


// ==== 00e8cac8  FUN_00e8cac8  size=344

void FUN_00e8cac8(undefined1 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  byte local_68 [16];
  void *local_58;
  undefined8 local_50;
  long *local_48;
  
  FUN_00e8cc78();
  local_50 = *(undefined8 *)(param_2 + 0x20);
  local_48 = *(long **)(param_2 + 0x28);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  if (local_48 != (long *)0x0) {
    FUN_0192a820(1,local_48 + 1);
  }
                    /* try { // try from 00e8cb08 to 00e8cb17 has its CatchHandler @ 00e8cc3c */
  lVar4 = FUN_00e8f880(uVar2,param_3,&local_50);
  plVar3 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  if (lVar4 == 0) {
    FUN_00e8fbe8(local_68,param_3);
    *param_1 = 0;
                    /* try { // try from 00e8cbd0 to 00e8cbd7 has its CatchHandler @ 00e8cc20 */
    FUN_01911874(param_1 + 8,local_68);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    plVar3 = *(long **)(param_2 + 0x28);
    if (plVar3 == (long *)0x0) {
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(long *)(param_1 + 0x30) = lVar4;
    }
    else {
      plVar1 = plVar3 + 1;
      FUN_0192a820(1,plVar1);
      *param_1 = 1;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *(long **)(param_1 + 0x28) = plVar3;
      FUN_0192a820(1,plVar1);
      *(long *)(param_1 + 0x30) = lVar4;
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1);
      if (lVar4 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
    }
  }
  return;
}


// ==== 00e8cc78  FUN_00e8cc78  size=300

void FUN_00e8cc78(char *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  
  if (*param_1 == '\0') {
    uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 00e8cd88 to 00e8cd8b has its CatchHandler @ 00e8cdf8 */
    FUN_00e8ce0c(uVar6,param_1 + 8);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    return;
  }
  puVar2 = (undefined8 *)FUN_0068b3fc(0x10);
                    /* try { // try from 00e8ccb4 to 00e8ccbb has its CatchHandler @ 00e8cde4 */
  puVar3 = (undefined8 *)FUN_0068b3fc(0x18);
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = puVar3 + 1;
  *puVar2 = puVar3;
                    /* try { // try from 00e8ccd4 to 00e8ccdb has its CatchHandler @ 00e8cdd4 */
  plVar4 = (long *)FUN_0068b3fc(0x20);
  puVar1 = PTR_DAT_019a2330;
  plVar4[2] = 0;
  plVar4[3] = (long)puVar3;
  puVar2[1] = plVar4;
  *plVar4 = (long)(puVar1 + 0x10);
  plVar4[1] = 0;
                    /* try { // try from 00e8ccf8 to 00e8ccff has its CatchHandler @ 00e8cda4 */
  plVar4 = (long *)FUN_0068b3fc(0x20);
  puVar1 = PTR_DAT_019a2338;
  plVar4[2] = 0;
  plVar4[3] = (long)puVar2;
  *plVar4 = (long)(puVar1 + 0x10);
  plVar4[1] = 0;
  plVar7 = *(long **)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x20) = puVar2;
  *(long **)(param_1 + 0x28) = plVar4;
  if ((plVar7 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  puVar2 = (undefined8 *)FUN_018680e8(**(undefined8 **)(param_1 + 0x20));
  *(undefined8 **)(param_1 + 0x30) = puVar2;
  FUN_00e8d3f4();
  FUN_01868844(*(undefined8 *)*puVar2);
  return;
}


// ==== 00e8ce0c  FUN_00e8ce0c  size=116

void FUN_00e8ce0c(long *param_1,undefined8 param_2)

{
  byte local_38 [16];
  void *local_28;
  undefined8 local_20;
  undefined4 local_18;
  
  local_20 = 0xffffffffffffffff;
  local_18 = 0xffffffff;
  FUN_00e8ce9c(local_38,param_2);
                    /* try { // try from 00e8ce34 to 00e8ce43 has its CatchHandler @ 00e8ce80 */
  FUN_00e8d054(param_1,&local_20,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a2358 + 0x10);
  return;
}


// ==== 00e8d7f0  FUN_00e8d7f0  size=408

undefined4 FUN_00e8d7f0(char *param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  long local_148;
  uint auStack_140 [2];
  undefined8 local_138;
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  if (*param_1 == '\0') {
    uVar4 = FUN_01920e78(0x38);
                    /* try { // try from 00e8d96c to 00e8d96f has its CatchHandler @ 00e8d9f4 */
    FUN_00e8ce0c(uVar4,param_1 + 8);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  if (((*(undefined8 **)(param_1 + 0x30) == (undefined8 *)0x0) ||
      (pcVar5 = *(char **)**(undefined8 **)(param_1 + 0x30), *pcVar5 == '\0')) ||
     (*(int *)(pcVar5 + 0x10) != 2)) {
    return 0;
  }
  FUN_00c13b58(&local_148,pcVar5 + 0x38,0x18);
  *(uint *)((long)auStack_140 + *(long *)(local_148 + -0x18)) =
       *(uint *)((long)auStack_140 + *(long *)(local_148 + -0x18)) & 0xfffffffd;
                    /* try { // try from 00e8d85c to 00e8d8b7 has its CatchHandler @ 00e8d988 */
  iVar2 = FUN_018f81e0(&local_148);
  if (iVar2 != 0x2d) {
    *(uint *)((long)auStack_140 + *(long *)(local_148 + -0x18)) =
         *(uint *)((long)auStack_140 + *(long *)(local_148 + -0x18)) & 0xffffefff;
    plVar3 = (long *)thunk_FUN_018f7a40(&local_148,param_2);
    if (((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) == 0) &&
       (plVar3 = (long *)FUN_00c2e5c4(&local_148),
       (*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) >> 1 & 1) != 0)) {
      uVar6 = 1;
      goto LAB_00e8d8d0;
    }
  }
  uVar6 = 0;
LAB_00e8d8d0:
  puVar1 = PTR_PTR_01997930;
  local_148 = *(long *)PTR_PTR_01997930;
  uVar4 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)auStack_140 + *(long *)(local_148 + -0x18) + -8) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_138 = uVar4;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(&local_148,puVar1 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return uVar6;
}


// ==== 00e8da08  FUN_00e8da08  size=700

undefined1  [16] FUN_00e8da08(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  char *pcVar4;
  undefined1 auVar5 [16];
  ulong local_60;
  undefined8 local_58;
  undefined4 local_50;
  byte local_48;
  char local_47 [6];
  char acStack_41 [2];
  char acStack_3f [6];
  undefined1 local_39;
  void *local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  if (*(long *)(*param_1 + 0x30) == 0) {
    plVar2 = (long *)FUN_01920e78(0x38);
    pcVar4 = (char *)*param_1;
    if (*pcVar4 == '\0') {
      plVar2 = (long *)FUN_01920e78(0x38);
      local_30 = 0xffffffffffffffff;
      local_28 = 0xffffffff;
                    /* try { // try from 00e8da7c to 00e8da83 has its CatchHandler @ 00e8dd10 */
      FUN_00e8ce9c(&local_48,pcVar4 + 8);
                    /* try { // try from 00e8da84 to 00e8da93 has its CatchHandler @ 00e8dcd4 */
      FUN_00e8d054(plVar2,&local_30,&local_48);
      *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
      if ((local_48 & 1) != 0) {
        free(local_38);
      }
      *plVar2 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 00e8dac4 to 00e8dadb has its CatchHandler @ 00e8dccc */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar2,PTR_DAT_019a2340,PTR_FUN_019a2348);
    }
    if (*(undefined8 **)(pcVar4 + 0x30) == (undefined8 *)0x0) {
      local_50 = 0xffffffff;
      local_58 = 0xffffffffffffffff;
    }
    else {
      lVar3 = *(long *)**(undefined8 **)(pcVar4 + 0x30);
      local_58 = *(undefined8 *)(lVar3 + 4);
      local_50 = *(undefined4 *)(lVar3 + 0xc);
    }
    local_48 = 0x1c;
    local_47[0] = s_bad_conversion_00390b07[0];
    local_47[1] = s_bad_conversion_00390b07[1];
    local_47[2] = s_bad_conversion_00390b07[2];
    local_47[3] = s_bad_conversion_00390b07[3];
    local_47[4] = s_bad_conversion_00390b07[4];
    local_47[5] = s_bad_conversion_00390b07[5];
    acStack_41[0] = s_bad_conversion_00390b07[6];
    acStack_41[1] = s_bad_conversion_00390b07[7];
    acStack_3f[0] = s_bad_conversion_00390b07[8];
    acStack_3f[1] = s_bad_conversion_00390b07[9];
    acStack_3f[2] = s_bad_conversion_00390b07[10];
    acStack_3f[3] = s_bad_conversion_00390b07[0xb];
    acStack_3f[4] = s_bad_conversion_00390b07[0xc];
    acStack_3f[5] = s_bad_conversion_00390b07[0xd];
    local_39 = 0;
                    /* try { // try from 00e8dbd8 to 00e8dbe7 has its CatchHandler @ 00e8dcf8 */
    FUN_00e8d054(plVar2,&local_58,&local_48);
    *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
    if ((local_48 & 1) != 0) {
      free(local_38);
    }
    *plVar2 = (long)(PTR_DAT_019a2378 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar2,PTR_DAT_019a2380,PTR_FUN_019a2388);
  }
  uVar1 = FUN_00e8dd2c(*param_1,&local_60);
  if ((uVar1 & 1) != 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = local_60;
    return auVar5;
  }
  plVar2 = (long *)FUN_01920e78(0x38);
  pcVar4 = (char *)*param_1;
  if (*pcVar4 == '\0') {
    plVar2 = (long *)FUN_01920e78(0x38);
    local_30 = 0xffffffffffffffff;
    local_28 = 0xffffffff;
                    /* try { // try from 00e8db14 to 00e8db1b has its CatchHandler @ 00e8dcf4 */
    FUN_00e8ce9c(&local_48,pcVar4 + 8);
                    /* try { // try from 00e8db1c to 00e8db2b has its CatchHandler @ 00e8dcc8 */
    FUN_00e8d054(plVar2,&local_30,&local_48);
    *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
    if ((local_48 & 1) != 0) {
      free(local_38);
    }
    *plVar2 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 00e8db5c to 00e8db73 has its CatchHandler @ 00e8dcc4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar2,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  if (*(undefined8 **)(pcVar4 + 0x30) == (undefined8 *)0x0) {
    local_50 = 0xffffffff;
    local_58 = 0xffffffffffffffff;
  }
  else {
    lVar3 = *(long *)**(undefined8 **)(pcVar4 + 0x30);
    local_58 = *(undefined8 *)(lVar3 + 4);
    local_50 = *(undefined4 *)(lVar3 + 0xc);
  }
  local_48 = 0x1c;
  local_47[0] = s_bad_conversion_00390b07[0];
  local_47[1] = s_bad_conversion_00390b07[1];
  local_47[2] = s_bad_conversion_00390b07[2];
  local_47[3] = s_bad_conversion_00390b07[3];
  local_47[4] = s_bad_conversion_00390b07[4];
  local_47[5] = s_bad_conversion_00390b07[5];
  acStack_41[0] = s_bad_conversion_00390b07[6];
  acStack_41[1] = s_bad_conversion_00390b07[7];
  acStack_3f[0] = s_bad_conversion_00390b07[8];
  acStack_3f[1] = s_bad_conversion_00390b07[9];
  acStack_3f[2] = s_bad_conversion_00390b07[10];
  acStack_3f[3] = s_bad_conversion_00390b07[0xb];
  acStack_3f[4] = s_bad_conversion_00390b07[0xc];
  acStack_3f[5] = s_bad_conversion_00390b07[0xd];
  local_39 = 0;
                    /* try { // try from 00e8dc6c to 00e8dc7b has its CatchHandler @ 00e8dcf0 */
  FUN_00e8d054(plVar2,&local_58,&local_48);
  *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  *plVar2 = (long)(PTR_DAT_019a2378 + 0x10);
                    /* try { // try from 00e8dcac to 00e8dcc3 has its CatchHandler @ 00e8dcec */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar2,PTR_DAT_019a2380,PTR_FUN_019a2388);
}


// ==== 00e8dd2c  FUN_00e8dd2c  size=460

undefined4 FUN_00e8dd2c(char *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long local_148;
  uint auStack_140 [2];
  undefined8 local_138;
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  if (*param_1 == '\0') {
    uVar5 = FUN_01920e78(0x38);
                    /* try { // try from 00e8dedc to 00e8dedf has its CatchHandler @ 00e8df64 */
    FUN_00e8ce0c(uVar5,param_1 + 8);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  if (((*(undefined8 **)(param_1 + 0x30) == (undefined8 *)0x0) ||
      (pcVar4 = *(char **)**(undefined8 **)(param_1 + 0x30), *pcVar4 == '\0')) ||
     (*(int *)(pcVar4 + 0x10) != 2)) {
    return 0;
  }
  pcVar4 = pcVar4 + 0x38;
  FUN_00c13b58(&local_148,pcVar4,0x18);
  *(uint *)((long)auStack_140 + *(long *)(local_148 + -0x18)) =
       *(uint *)((long)auStack_140 + *(long *)(local_148 + -0x18)) & 0xfffffffd;
                    /* try { // try from 00e8dd9c to 00e8ddeb has its CatchHandler @ 00e8def8 */
  FUN_018f81e0(&local_148);
  *(uint *)((long)auStack_140 + *(long *)(local_148 + -0x18)) =
       *(uint *)((long)auStack_140 + *(long *)(local_148 + -0x18)) & 0xffffefff;
  plVar2 = (long *)thunk_FUN_018f7dc4(&local_148,param_2);
  if (((*(byte *)((long)plVar2 + *(long *)(*plVar2 + -0x18) + 0x20) & 5) != 0) ||
     (plVar2 = (long *)FUN_00c2e5c4(&local_148),
     (*(byte *)((long)plVar2 + *(long *)(*plVar2 + -0x18) + 0x20) >> 1 & 1) == 0)) {
    uVar3 = FUN_00e8df90(pcVar4);
    if ((uVar3 & 1) == 0) {
      uVar3 = FUN_00e8e150(pcVar4);
      if ((uVar3 & 1) == 0) {
        uVar3 = FUN_00e8e244(pcVar4);
        if ((uVar3 & 1) == 0) {
          uVar6 = 0;
          goto LAB_00e8de5c;
        }
        uVar5 = 0x7ff8000000000000;
      }
      else {
        uVar5 = 0xfff0000000000000;
      }
    }
    else {
      uVar5 = 0x7ff0000000000000;
    }
    *param_2 = uVar5;
  }
  uVar6 = 1;
LAB_00e8de5c:
  puVar1 = PTR_PTR_01997930;
  local_148 = *(long *)PTR_PTR_01997930;
  uVar5 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)auStack_140 + *(long *)(local_148 + -0x18) + -8) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_138 = uVar5;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(&local_148,puVar1 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return uVar6;
}


// ==== 00e8df90  FUN_00e8df90  size=424

bool FUN_00e8df90(byte *param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  bVar2 = *param_1;
  uVar4 = *(ulong *)(param_1 + 8);
  uVar5 = (ulong)(bVar2 >> 1);
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 4) {
                    /* try { // try from 00e8dfb4 to 00e8dfcf has its CatchHandler @ 00e8e14c */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_0039b9b3,4);
    if (iVar3 == 0) {
      return true;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 4) {
                    /* try { // try from 00e8dff4 to 00e8e00f has its CatchHandler @ 00e8e148 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_0039b9e1,4);
    if (iVar3 == 0) {
      return true;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 4) {
                    /* try { // try from 00e8e034 to 00e8e04f has its CatchHandler @ 00e8e144 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_003b1bdf,4);
    if (iVar3 == 0) {
      return true;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 5) {
                    /* try { // try from 00e8e074 to 00e8e08f has its CatchHandler @ 00e8e140 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_0039b9b2,5);
    if (iVar3 == 0) {
      return true;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 5) {
                    /* try { // try from 00e8e0b4 to 00e8e0cf has its CatchHandler @ 00e8e13c */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_0039b9e0,5);
    if (iVar3 == 0) {
      return true;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar5 = uVar4;
  }
  if (uVar5 != 5) {
    return false;
  }
                    /* try { // try from 00e8e0f4 to 00e8e10f has its CatchHandler @ 00e8e138 */
  iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_003b1bde,5);
  return iVar3 == 0;
}


// ==== 00e8e150  FUN_00e8e150  size=232

bool FUN_00e8e150(byte *param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  bVar2 = *param_1;
  uVar4 = *(ulong *)(param_1 + 8);
  uVar5 = (ulong)(bVar2 >> 1);
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 5) {
                    /* try { // try from 00e8e174 to 00e8e18f has its CatchHandler @ 00e8e240 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"-.inf",5);
    if (iVar3 == 0) {
      return true;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 5) {
                    /* try { // try from 00e8e1b4 to 00e8e1cf has its CatchHandler @ 00e8e23c */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"-.Inf",5);
    if (iVar3 == 0) {
      return true;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar5 = uVar4;
  }
  if (uVar5 != 5) {
    return false;
  }
                    /* try { // try from 00e8e1f4 to 00e8e20f has its CatchHandler @ 00e8e238 */
  iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,"-.INF",5);
  return iVar3 == 0;
}


// ==== 00e8e244  FUN_00e8e244  size=232

bool FUN_00e8e244(byte *param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  bVar2 = *param_1;
  uVar4 = *(ulong *)(param_1 + 8);
  uVar5 = (ulong)(bVar2 >> 1);
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 4) {
                    /* try { // try from 00e8e268 to 00e8e283 has its CatchHandler @ 00e8e334 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_00391ce8,4);
    if (iVar3 == 0) {
      return true;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 4) {
                    /* try { // try from 00e8e2a8 to 00e8e2c3 has its CatchHandler @ 00e8e330 */
    iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_003b1479,4);
    if (iVar3 == 0) {
      return true;
    }
    bVar2 = *param_1;
    uVar4 = *(ulong *)(param_1 + 8);
    uVar5 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar5 = uVar4;
  }
  if (uVar5 != 4) {
    return false;
  }
                    /* try { // try from 00e8e2e8 to 00e8e303 has its CatchHandler @ 00e8e32c */
  iVar3 = FUN_01912414(param_1,0,0xffffffffffffffff,&DAT_003b1657,4);
  return iVar3 == 0;
}


// ==== 00e8e338  FUN_00e8e338  size=204

undefined8 FUN_00e8e338(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 00e8e37c to 00e8e38b has its CatchHandler @ 00e8e404 */
  uVar3 = FUN_00e8e46c(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 00e8e46c  FUN_00e8e46c  size=348

undefined8 FUN_00e8e46c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 00e8e5a8 to 00e8e5af has its CatchHandler @ 00e8e5c8 */
        FUN_00e8e614(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 00e8e4d0 to 00e8e4df has its CatchHandler @ 00e8e5d8 */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 00e8e614  FUN_00e8e614  size=112

void FUN_00e8e614(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 00e8e634 to 00e8e643 has its CatchHandler @ 00e8e684 */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 00e8e6a0  FUN_00e8e6a0  size=196

void FUN_00e8e6a0(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 00e8e6d8 to 00e8e6f3 has its CatchHandler @ 00e8e764 */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 00e8ed00  FUN_00e8ed00  size=204

undefined8 FUN_00e8ed00(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 00e8ed44 to 00e8ed53 has its CatchHandler @ 00e8edcc */
  uVar3 = FUN_00e8ee34(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 00e8ee34  FUN_00e8ee34  size=348

undefined8 FUN_00e8ee34(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 00e8ef70 to 00e8ef77 has its CatchHandler @ 00e8ef90 */
        FUN_00e8efdc(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 00e8ee98 to 00e8eea7 has its CatchHandler @ 00e8efa0 */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 00e8efdc  FUN_00e8efdc  size=112

void FUN_00e8efdc(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 00e8effc to 00e8f00b has its CatchHandler @ 00e8f04c */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 00e8f068  FUN_00e8f068  size=196

void FUN_00e8f068(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 00e8f0a0 to 00e8f0bb has its CatchHandler @ 00e8f12c */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 00e8f198  FUN_00e8f198  size=504

void FUN_00e8f198(undefined1 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  char *pcVar4;
  undefined8 local_58;
  undefined4 local_50;
  byte local_48;
  char local_47 [6];
  char acStack_41 [2];
  char acStack_3f [6];
  undefined1 local_39;
  void *local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  pcVar4 = (char *)*param_2;
  if (*pcVar4 == '\0') {
    uVar1 = FUN_01920e78(0x38);
                    /* try { // try from 00e8f234 to 00e8f237 has its CatchHandler @ 00e8f3d4 */
    FUN_00e8ce0c(uVar1,pcVar4 + 8);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar1,PTR_DAT_019a2340,PTR_FUN_019a2348);
  }
  if (*(undefined8 **)(pcVar4 + 0x30) != (undefined8 *)0x0) {
    pcVar4 = *(char **)**(undefined8 **)(pcVar4 + 0x30);
    if (*pcVar4 != '\0') {
      if (*(int *)(pcVar4 + 0x10) == 1) goto LAB_00e8f1d8;
      if (*(int *)(pcVar4 + 0x10) == 2) {
        FUN_01911874(param_1,pcVar4 + 0x38);
        return;
      }
    }
    plVar2 = (long *)FUN_01920e78(0x38);
    pcVar4 = (char *)*param_2;
    if (*pcVar4 == '\0') {
      plVar2 = (long *)FUN_01920e78(0x38);
      local_30 = 0xffffffffffffffff;
      local_28 = 0xffffffff;
                    /* try { // try from 00e8f288 to 00e8f28f has its CatchHandler @ 00e8f3c4 */
      FUN_00e8ce9c(&local_48,pcVar4 + 8);
                    /* try { // try from 00e8f290 to 00e8f29f has its CatchHandler @ 00e8f394 */
      FUN_00e8d054(plVar2,&local_30,&local_48);
      *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
      if ((local_48 & 1) != 0) {
        free(local_38);
      }
      *plVar2 = (long)(PTR_DAT_019a2358 + 0x10);
                    /* try { // try from 00e8f2d0 to 00e8f2e7 has its CatchHandler @ 00e8f390 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar2,PTR_DAT_019a2340,PTR_FUN_019a2348);
    }
    if (*(undefined8 **)(pcVar4 + 0x30) == (undefined8 *)0x0) {
      local_50 = 0xffffffff;
      local_58 = 0xffffffffffffffff;
    }
    else {
      lVar3 = *(long *)**(undefined8 **)(pcVar4 + 0x30);
      local_58 = *(undefined8 *)(lVar3 + 4);
      local_50 = *(undefined4 *)(lVar3 + 0xc);
    }
    local_48 = 0x1c;
    local_47[0] = s_bad_conversion_00390b07[0];
    local_47[1] = s_bad_conversion_00390b07[1];
    local_47[2] = s_bad_conversion_00390b07[2];
    local_47[3] = s_bad_conversion_00390b07[3];
    local_47[4] = s_bad_conversion_00390b07[4];
    local_47[5] = s_bad_conversion_00390b07[5];
    acStack_41[0] = s_bad_conversion_00390b07[6];
    acStack_41[1] = s_bad_conversion_00390b07[7];
    acStack_3f[0] = s_bad_conversion_00390b07[8];
    acStack_3f[1] = s_bad_conversion_00390b07[9];
    acStack_3f[2] = s_bad_conversion_00390b07[10];
    acStack_3f[3] = s_bad_conversion_00390b07[0xb];
    acStack_3f[4] = s_bad_conversion_00390b07[0xc];
    acStack_3f[5] = s_bad_conversion_00390b07[0xd];
    local_39 = 0;
                    /* try { // try from 00e8f338 to 00e8f347 has its CatchHandler @ 00e8f3ac */
    FUN_00e8d054(plVar2,&local_58,&local_48);
    *plVar2 = (long)(PTR_DAT_019a2350 + 0x10);
    if ((local_48 & 1) != 0) {
      free(local_38);
    }
    *plVar2 = (long)(PTR_DAT_019a23b8 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar2,PTR_DAT_019a23c0,PTR_FUN_019a2388);
  }
LAB_00e8f1d8:
  *param_1 = 8;
  *(undefined4 *)(param_1 + 1) = 0x6c6c756e;
  param_1[5] = 0;
  return;
}


// ==== 00e8f3e8  FUN_00e8f3e8  size=204

undefined8 FUN_00e8f3e8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 00e8f42c to 00e8f43b has its CatchHandler @ 00e8f4b4 */
  uVar3 = FUN_00e8f51c(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 00e8f51c  FUN_00e8f51c  size=348

undefined8 FUN_00e8f51c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 00e8f658 to 00e8f65f has its CatchHandler @ 00e8f678 */
        FUN_00e8f6c4(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 00e8f580 to 00e8f58f has its CatchHandler @ 00e8f688 */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 00e8f6c4  FUN_00e8f6c4  size=112

void FUN_00e8f6c4(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 00e8f6e4 to 00e8f6f3 has its CatchHandler @ 00e8f734 */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 00e8f750  FUN_00e8f750  size=196

void FUN_00e8f750(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 00e8f788 to 00e8f7a3 has its CatchHandler @ 00e8f814 */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 00e8f880  FUN_00e8f880  size=204

undefined8 FUN_00e8f880(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_40;
  long *local_38;
  
  uVar3 = *param_3;
  plVar1 = (long *)param_3[1];
  param_1 = (undefined8 *)*param_1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
  uVar5 = *param_1;
  local_40 = uVar3;
  local_38 = plVar1;
  if (plVar1 != (long *)0x0) {
    FUN_0192a820(1,plVar1 + 1);
  }
                    /* try { // try from 00e8f8c4 to 00e8f8d3 has its CatchHandler @ 00e8f94c */
  uVar3 = FUN_00e8f9b4(uVar5,param_2,&local_40);
  plVar2 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_38 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  return uVar3;
}


// ==== 00e8f9b4  FUN_00e8f9b4  size=348

undefined8 FUN_00e8f9b4(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_50;
  long *local_48;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (1 < uVar2) {
    if (uVar2 == 3) {
      plVar5 = (long *)param_3[1];
      if (plVar5 != (long *)0x0) {
        FUN_0192a820(1,plVar5 + 1);
        lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
        if (lVar4 == 0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
      }
    }
    else {
      if (uVar2 == 2) {
        uVar6 = FUN_01920e78(0x38);
                    /* try { // try from 00e8faf0 to 00e8faf7 has its CatchHandler @ 00e8fb10 */
        FUN_00e8fb5c(uVar6,param_1 + 4,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar6,PTR_DAT_019a2390,PTR_FUN_019a2398);
      }
      puVar7 = *(undefined8 **)(param_1 + 0x70);
      puVar1 = *(undefined8 **)(param_1 + 0x78);
      if (puVar7 != puVar1) {
        do {
          local_50 = *param_3;
          local_48 = (long *)param_3[1];
          uVar6 = *puVar7;
          if (local_48 != (long *)0x0) {
            FUN_0192a820(1,local_48 + 1);
          }
                    /* try { // try from 00e8fa18 to 00e8fa27 has its CatchHandler @ 00e8fb20 */
          uVar3 = FUN_00e8d620(uVar6,param_2,&local_50);
          plVar5 = local_48;
          if ((local_48 != (long *)0x0) &&
             (lVar4 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar4 == 0)) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            FUN_01910a4c(plVar5);
          }
          puVar8 = puVar7;
        } while (((uVar3 & 1) == 0) && (puVar7 = puVar7 + 2, puVar8 = puVar1, puVar1 != puVar7));
        if (puVar8 != *(undefined8 **)(param_1 + 0x78)) {
          return puVar8[1];
        }
      }
    }
  }
  return 0;
}


// ==== 00e8fb5c  FUN_00e8fb5c  size=112

void FUN_00e8fb5c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte local_38 [16];
  void *local_28;
  
  FUN_00e8d4b8(local_38,param_3);
                    /* try { // try from 00e8fb7c to 00e8fb8b has its CatchHandler @ 00e8fbcc */
  FUN_00e8d054(param_1,param_2,local_38);
  *param_1 = (long)(PTR_DAT_019a2350 + 0x10);
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  *param_1 = (long)(PTR_DAT_019a23a0 + 0x10);
  return;
}


// ==== 00e8fbe8  FUN_00e8fbe8  size=196

void FUN_00e8fbe8(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  size_t sVar3;
  long local_148 [3];
  undefined *apuStack_130 [8];
  byte local_f0;
  void *local_e0;
  undefined1 auStack_c8 [152];
  
  FUN_006bfa58(local_148,0x18);
  sVar3 = strlen(param_2);
                    /* try { // try from 00e8fc20 to 00e8fc3b has its CatchHandler @ 00e8fcac */
  FUN_01910e40(local_148 + 2,param_2,sVar3);
  FUN_018fa158(param_1,apuStack_130);
  puVar2 = PTR_PTR_01997930;
  local_148[0] = *(long *)PTR_PTR_01997930;
  uVar1 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_148 + *(long *)(local_148[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_130[0] = PTR_DAT_01997938 + 0x10;
  local_148[2] = uVar1;
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_018f6ec0(apuStack_130);
  FUN_0068f824(local_148,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_c8);
  return;
}


// ==== 00e90b50  FUN_00e90b50  size=144

void FUN_00e90b50(long *param_1,long param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  long lVar5;
  
  *param_1 = (long)(PTR_DAT_019a23e0 + 0x10);
  param_1[1] = param_2;
  lVar2 = *(long *)(param_3 + 0x14);
  param_1[3] = *(long *)(param_3 + 0x1c);
  param_1[2] = lVar2;
  lVar2 = *(long *)(param_3 + 0x24);
  uVar1 = *(undefined4 *)(param_3 + 0x2c);
  auVar4 = NEON_fmov(0xbf800000,4);
  param_1[6] = param_4;
  param_1[7] = 0x101000000000000;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x46) = 0;
  *(undefined2 *)((long)param_1 + 0x4e) = 0x101;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x56) = 0;
  *(undefined2 *)((long)param_1 + 0x5e) = 0x101;
  *(undefined8 *)((long)param_1 + 0x66) = 0;
  param_1[0xc] = 0;
  *(undefined2 *)((long)param_1 + 0x6e) = 0x101;
  param_1[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0x76) = 0;
  *(undefined2 *)((long)param_1 + 0x7e) = 0x101;
  *(undefined8 *)((long)param_1 + 0x86) = 0;
  param_1[0x10] = 0;
  *(undefined2 *)((long)param_1 + 0x8e) = 0x101;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  lVar5 = auVar4._8_8_;
  param_1[0x15] = lVar5;
  lVar3 = auVar4._0_8_;
  param_1[0x14] = lVar3;
  param_1[0x17] = lVar5;
  param_1[0x16] = lVar3;
  param_1[0x19] = lVar5;
  param_1[0x18] = lVar3;
  *(undefined1 *)(param_1 + 0x1a) = 0xff;
  *(undefined4 *)(param_1 + 5) = uVar1;
  param_1[4] = lVar2;
  param_1[0x1b] = 0;
  return;
}


// ==== 00e90be0  FUN_00e90be0  size=100

void FUN_00e90be0(void *param_1,long param_2)

{
  undefined8 *in_x4;
  undefined8 *in_x6;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar3 = in_x4[1];
  uVar2 = *in_x4;
  uVar1 = in_x4[2];
  *(undefined8 *)(param_2 + 0x50) = in_x4[3];
  *(undefined8 *)(param_2 + 0x48) = uVar1;
  *(undefined8 *)(param_2 + 0x40) = uVar3;
  *(undefined8 *)(param_2 + 0x38) = uVar2;
  uVar3 = in_x4[9];
  uVar2 = in_x4[8];
  uVar1 = in_x4[10];
  uVar7 = in_x4[5];
  uVar6 = in_x4[4];
  uVar5 = in_x4[7];
  uVar4 = in_x4[6];
  *(undefined8 *)(param_2 + 0x90) = in_x4[0xb];
  *(undefined8 *)(param_2 + 0x88) = uVar1;
  *(undefined8 *)(param_2 + 0x80) = uVar3;
  *(undefined8 *)(param_2 + 0x78) = uVar2;
  *(undefined8 *)(param_2 + 0x70) = uVar5;
  *(undefined8 *)(param_2 + 0x68) = uVar4;
  *(undefined8 *)(param_2 + 0x60) = uVar7;
  *(undefined8 *)(param_2 + 0x58) = uVar6;
  uVar1 = *(undefined8 *)((long)in_x4 + 0x89);
  uVar5 = in_x4[0xf];
  uVar4 = in_x4[0xe];
  uVar3 = in_x4[0x11];
  uVar2 = in_x4[0x10];
  uVar7 = in_x4[0xd];
  uVar6 = in_x4[0xc];
  *(undefined8 *)(param_2 + 0xc9) = *(undefined8 *)((long)in_x4 + 0x91);
  *(undefined8 *)(param_2 + 0xc1) = uVar1;
  *(undefined8 *)(param_2 + 0xc0) = uVar3;
  *(undefined8 *)(param_2 + 0xb8) = uVar2;
  *(undefined8 *)(param_2 + 0xb0) = uVar5;
  *(undefined8 *)(param_2 + 0xa8) = uVar4;
  *(undefined8 *)(param_2 + 0xa0) = uVar7;
  *(undefined8 *)(param_2 + 0x98) = uVar6;
  *(undefined8 *)(param_2 + 0xd8) = *in_x6;
  memset(param_1,0,0x3a8);
  return;
}


// ==== 00e90c44  FUN_00e90c44  size=988

void FUN_00e90c44(long param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *in_x7;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  long *in_stack_00000010;
  float local_88 [2];
  float afStack_80 [6];
  long local_68;
  
  if ((param_3 == 1) || (*(char *)(*in_stack_00000010 + 8) != '\0')) {
    bVar5 = true;
  }
  else {
    if (*(int *)*in_x7 == (int)(short)((int *)*in_x7)[2]) {
      return;
    }
    bVar5 = false;
  }
  if (((DAT_019cd480 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019cd480), iVar8 != 0)) {
                    /* try { // try from 00e90eb4 to 00e90ecb has its CatchHandler @ 00e91098 */
    uVar12 = FUN_015967c8();
    DAT_019cd478 = FUN_01596830(uVar12,4,&DAT_003b0c9a,0);
    FUN_01921464(&DAT_019cd480);
  }
  if (((DAT_019cd490 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019cd490), iVar8 != 0)) {
                    /* try { // try from 00e90ef0 to 00e90f07 has its CatchHandler @ 00e91080 */
    uVar12 = FUN_015967c8();
    DAT_019cd488 = FUN_01596830(uVar12,9,"KPT_Init",0);
    FUN_01921464(&DAT_019cd490);
  }
  if (((DAT_019cd4a0 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019cd4a0), iVar8 != 0)) {
                    /* try { // try from 00e90f30 to 00e90f47 has its CatchHandler @ 00e91068 */
    uVar12 = FUN_015967c8();
    DAT_019cd498 = FUN_01596830(uVar12,4,&DAT_003b0ae2,0);
    FUN_01921464(&DAT_019cd4a0);
  }
  if (((DAT_019cd4b0 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019cd4b0), iVar8 != 0)) {
                    /* try { // try from 00e90f70 to 00e90f87 has its CatchHandler @ 00e91050 */
    uVar12 = FUN_015967c8();
    DAT_019cd4a8 = FUN_01596830(uVar12,9,"DCU_Init",0);
    FUN_01921464(&DAT_019cd4b0);
  }
  if (((DAT_019cd4c0 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019cd4c0), iVar8 != 0)) {
                    /* try { // try from 00e90fb0 to 00e90fc7 has its CatchHandler @ 00e91038 */
    uVar12 = FUN_015967c8();
    DAT_019cd4b8 = FUN_01596830(uVar12,0xd,"PointExtract",0);
    FUN_01921464(&DAT_019cd4c0);
  }
  if (((DAT_019cd4d0 & 1) == 0) && (iVar8 = FUN_0192134c(&DAT_019cd4d0), iVar8 != 0)) {
                    /* try { // try from 00e90ff0 to 00e91007 has its CatchHandler @ 00e91020 */
    uVar12 = FUN_015967c8();
    DAT_019cd4c8 = FUN_01596830(uVar12,0x12,"PointExtract_Init",0);
    FUN_01921464(&DAT_019cd4d0);
  }
  puVar1 = &DAT_019cd4c8;
  puVar6 = &DAT_019cd488;
  puVar7 = &DAT_019cd4a8;
  if (!bVar5) {
    puVar1 = &DAT_019cd4b8;
    puVar6 = &DAT_019cd478;
    puVar7 = &DAT_019cd498;
  }
  uVar12 = *puVar6;
  uVar13 = *puVar7;
  plVar11 = (long *)*puVar1;
  local_68 = 0;
  uVar2 = *(uint *)(in_stack_00000010 + 0x3b);
  if (0 < (int)uVar2) {
    uVar14 = 0;
    do {
                    /* try { // try from 00e90d48 to 00e90d4f has its CatchHandler @ 00e910b4 */
      (**(code **)(**(long **)(param_1 + 0xd8) + 0xc0))(local_88);
      uVar3 = uVar14 & 0x1f;
      uVar14 = uVar14 + 1;
      pfVar4 = afStack_80 + local_68;
      local_68 = local_68 + 1;
      *pfVar4 = (float)(1 << (ulong)uVar3) / local_88[0];
    } while (uVar2 != uVar14);
  }
                    /* try { // try from 00e90d84 to 00e90e63 has its CatchHandler @ 00e910b0 */
  uVar9 = (**(code **)(*plVar11 + 0x10))(plVar11);
  if ((((local_68 != -1) && (in_stack_00000010[0x3b] != -1)) && (in_stack_00000010[0x48] != -1)) &&
     ((in_stack_00000010[0x5b] != -1 && (lVar10 = in_stack_00000010[0x5e], lVar10 != -1)))) {
    uVar9 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x10);
    if ((in_stack_00000010[0x5c] != 0) || (lVar10 == 0)) {
      FUN_00ee8528(uVar9,param_1 + 0x38,*(undefined1 *)(param_1 + 0xd0),
                   *(undefined8 *)(param_1 + 0xd8),local_68,afStack_80,*in_stack_00000010,
                   in_stack_00000010[0x5f],param_4 == 2,uVar2,in_stack_00000010 + 1,
                   in_stack_00000010 + 0x14,uVar12,in_stack_00000010[0x3b],in_stack_00000010 + 0x29,
                   in_stack_00000010[0x48],in_stack_00000010 + 0x3c,in_stack_00000010[0x27],
                   in_stack_00000010[0x28],in_stack_00000010[0x5b],in_stack_00000010 + 0x49,
                   *(undefined4 *)(in_x7 + 0xb),lVar10,in_stack_00000010[0x5c],
                   *(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
                   *(undefined8 *)(param_1 + 0x30),uVar13);
      (**(code **)(*plVar11 + 0x18))(plVar11);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(uVar9);
}


