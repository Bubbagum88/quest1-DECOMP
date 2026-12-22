// module-slam part 31 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00865784  FUN_00865784  [none]
//   00865d38  FUN_00865d38  [none]
//   00866258  FUN_00866258  [none]
//   00866324  FUN_00866324  [none]
//   0086662c  FUN_0086662c  [none]
//   00866a7c  FUN_00866a7c  [none]
//   00866d20  FUN_00866d20  [none]
//   00866e2c  FUN_00866e2c  [none]
//   00866ebc  FUN_00866ebc  [none]
//   00867154  FUN_00867154  [none]
//   00867328  FUN_00867328  [none]
//   00867444  FUN_00867444  [none]
//   0086fc24  FUN_0086fc24  [none]
//   0087008c  FUN_0087008c  [none]
//   008700a4  FUN_008700a4  [none]
//   008700b8  FUN_008700b8  [none]
//   008700cc  FUN_008700cc  [none]
//   0087023c  FUN_0087023c  [none]
//   0087042c  FUN_0087042c  [none]
//   00870b24  FUN_00870b24  [none]
//   00870d7c  FUN_00870d7c  [none]
//   00870e84  FUN_00870e84  [none]
//   00870fd0  FUN_00870fd0  [none]
//   00871130  FUN_00871130  [none]
//   00871234  FUN_00871234  [none]
//   0087196c  FUN_0087196c  [none]
//   008719d4  FUN_008719d4  [none]
//   00871a94  FUN_00871a94  [none]
//   00871aec  FUN_00871aec  [none]
//   00871b3c  FUN_00871b3c  [none]
//   00871c10  FUN_00871c10  [none]
//   00871c74  FUN_00871c74  [none]
//   00872188  FUN_00872188  [none]
//   00872898  FUN_00872898  [none]
//   00872934  FUN_00872934  [none]
//   00872ab0  FUN_00872ab0  [none]
//   00872cb4  FUN_00872cb4  [none]
//   00872da8  FUN_00872da8  [none]
//   00872ef4  FUN_00872ef4  [none]
//   00872f24  FUN_00872f24  [none]
//   00872f40  FUN_00872f40  [none]
//   00872f58  FUN_00872f58  [none]
//   00872fa0  FUN_00872fa0  [none]
//   00872fac  FUN_00872fac  [none]
//   0087307c  FUN_0087307c  [none]
//   00873094  FUN_00873094  [none]
//   00873194  FUN_00873194  [none]
//   008731f4  FUN_008731f4  [none]
//   00875614  FUN_00875614  [none]
//   008759dc  FUN_008759dc  [none]
//   00875a08  FUN_00875a08  [none]
//   00875a18  FUN_00875a18  [none]
//   00875a20  FUN_00875a20  [none]
//   00875c98  FUN_00875c98  [none]
//   00875d10  FUN_00875d10  [none]
//   00875d94  FUN_00875d94  [none]
//   00876208  FUN_00876208  [none]
//   00876384  FUN_00876384  [none]
//   008766d8  FUN_008766d8  [none]
//   00876a64  FUN_00876a64  [none]
//   00876ae8  FUN_00876ae8  [none]
//   00876b30  FUN_00876b30  [none]
//   00876b7c  FUN_00876b7c  [none]
//   00876bb4  FUN_00876bb4  [none]
//   00876be4  FUN_00876be4  [none]
//   00876d0c  FUN_00876d0c  [none]
//   00876d40  FUN_00876d40  [none]
//   00876d7c  FUN_00876d7c  [none]
//   00876e58  FUN_00876e58  [none]
//   008772dc  FUN_008772dc  [none]
//   008773ec  FUN_008773ec  [none]
//   00877ba8  FUN_00877ba8  [none]
//   00877dc8  FUN_00877dc8  [none]
//   00877e0c  FUN_00877e0c  [none]
//   00877e20  FUN_00877e20  [none]
//   00877e2c  FUN_00877e2c  [none]
//   00877fe8  FUN_00877fe8  [none]
//   00878000  FUN_00878000  [none]
//   008784f8  FUN_008784f8  [none]
//   00879e78  FUN_00879e78  [none]
//   0087a36c  FUN_0087a36c  [none]
//   0087a670  FUN_0087a670  [none]
//   0087a834  FUN_0087a834  [none]

// ==== 00865784  FUN_00865784  size=1460

void FUN_00865784(undefined8 param_1,long param_2,undefined4 param_3,byte param_4,byte param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10
                 ,ulong param_11,long param_12,long param_13,byte *param_14,undefined8 param_15,
                 long param_16,undefined8 param_17,long param_18,undefined8 param_19,long param_20,
                 long *param_21,undefined8 param_22,long param_23,undefined8 param_24,long param_25)

{
  ulong *puVar1;
  byte *pbVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong uVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  undefined8 uVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  ulong uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0 [8];
  ulong local_e8 [2];
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  ulong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar18 = 0;
  pbVar21 = param_14;
  if (param_13 != 0) {
    pbVar2 = param_14 + param_13;
    do {
      if (param_14[lVar18] == param_4) goto joined_r0x00865810;
      lVar18 = lVar18 + 1;
    } while (param_13 != lVar18);
    lVar18 = (long)pbVar2 - (long)param_14;
joined_r0x00865810:
    pbVar20 = param_14;
    if (param_13 != 0) {
      do {
        pbVar21 = pbVar20;
        if (*pbVar20 == param_5) break;
        param_13 = param_13 + -1;
        pbVar20 = pbVar20 + 1;
        pbVar21 = pbVar2;
      } while (param_13 != 0);
    }
  }
  uVar25 = (ulong)(int)lVar18;
  if (param_11 == uVar25) {
    if ((PTR_PTR_01999e58[0x10] & 0xe) == 0) {
LAB_008658c4:
      uVar14 = 0;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_00865cdc;
    }
    pcVar13 = "Missing pyramid for source camera: {}. Skipping stereo matching!";
    param_5 = param_4;
  }
  else {
    uVar29 = (ulong)((int)pbVar21 - (int)param_14);
    if (param_11 != uVar29) {
      if (param_11 <= uVar25) {
        pcVar13 = "sourcePyramidIndex < pyramidPerCamera.size()";
        local_b0 = "sourcePyramidIndex";
        uStack_a8 = uVar25;
LAB_00865d24:
        uStack_98 = param_11;
        local_a0 = "pyramidPerCamera.size()";
                    /* WARNING: Subroutine does not return */
        FUN_007053f8(pcVar13,&local_b0,&DAT_0040e0d9,0);
      }
      if (param_11 <= uVar29) {
        local_b0 = "targetPyramidIndex";
        pcVar13 = "targetPyramidIndex < pyramidPerCamera.size()";
        uStack_a8 = uVar29;
        goto LAB_00865d24;
      }
      uVar26 = (ulong)param_4;
      puVar28 = (undefined8 *)(param_7 + uVar26 * 0x20);
      uVar27 = (ulong)param_5;
      fVar35 = -(float)*puVar28;
      fVar36 = -(float)((ulong)*puVar28 >> 0x20);
      fVar30 = -*(float *)(puVar28 + 1);
      fVar37 = *(float *)((long)puVar28 + 0xc);
      fVar42 = *(float *)((long)puVar28 + 0x14);
      fVar40 = *(float *)(puVar28 + 3);
      pfVar3 = (float *)(param_7 + uVar27 * 0x20);
      fVar43 = *(float *)(puVar28 + 2);
      fVar33 = fVar35 * fVar35;
      fVar34 = fVar36 * fVar36;
      auVar39._4_4_ = fVar34;
      auVar39._0_4_ = fVar33;
      auVar39._8_4_ = fVar30 * fVar30;
      auVar39._12_4_ = fVar37 * fVar37;
      auVar48._4_4_ = fVar34;
      auVar48._0_4_ = fVar33;
      auVar48._8_4_ = fVar30 * fVar30;
      auVar48._12_4_ = fVar37 * fVar37;
      auVar39 = NEON_ext(auVar39,auVar48,8,1);
      fVar33 = SQRT(fVar33 + fVar34 + auVar39._0_4_ + auVar39._4_4_);
      fVar31 = pfVar3[3];
      fVar35 = fVar35 / fVar33;
      fVar36 = fVar36 / fVar33;
      fVar30 = fVar30 / fVar33;
      fVar37 = fVar37 / fVar33;
      fVar32 = *pfVar3;
      fVar45 = fVar42 * fVar30 - fVar40 * fVar36;
      auVar8._4_4_ = fVar36;
      auVar8._0_4_ = fVar35;
      auVar8._8_4_ = fVar30;
      auVar8._12_4_ = fVar37;
      auVar9._4_4_ = fVar36;
      auVar9._0_4_ = fVar35;
      auVar9._8_4_ = fVar30;
      auVar9._12_4_ = fVar37;
      auVar39 = NEON_ext(auVar8,auVar9,4,1);
      auVar10._4_4_ = fVar36;
      auVar10._0_4_ = fVar35;
      auVar10._8_4_ = fVar30;
      auVar10._12_4_ = fVar37;
      auVar11._4_4_ = fVar36;
      auVar11._0_4_ = fVar35;
      auVar11._8_4_ = fVar30;
      auVar11._12_4_ = fVar37;
      auVar48 = NEON_ext(auVar10,auVar11,8,1);
      fVar33 = (float)*(undefined8 *)(pfVar3 + 1);
      fVar34 = (float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20);
      fVar46 = fVar40 * fVar35 - fVar43 * fVar30;
      fVar45 = fVar45 + fVar45;
      fVar46 = fVar46 + fVar46;
      fVar47 = fVar43 * fVar36 - fVar42 * fVar35;
      fVar47 = fVar47 + fVar47;
      fVar41 = (fVar46 * fVar35 - fVar45 * fVar36) + (fVar47 * fVar37 - fVar40);
      fVar44 = (fVar45 * fVar37 - fVar43) + (fVar47 * fVar36 - fVar46 * fVar30);
      fVar43 = (fVar45 * fVar30 - fVar47 * fVar35) + (fVar46 * fVar37 - fVar42);
      fVar45 = fVar41 * fVar33 - fVar43 * fVar34;
      fVar46 = fVar44 * fVar34 - fVar41 * fVar32;
      fVar47 = fVar32 * fVar43 - fVar44 * fVar33;
      fVar45 = fVar45 + fVar45;
      fVar46 = fVar46 + fVar46;
      fVar47 = fVar47 + fVar47;
      dVar38 = (double)CONCAT44(fVar34 * fVar37 + auVar39._4_4_ * fVar31 + fVar36 * fVar32,
                                fVar33 * fVar37 + auVar39._0_4_ * fVar31 + fVar35 * fVar34) -
               (double)CONCAT44(fVar35 * fVar33,fVar32 * auVar48._0_4_);
      fVar40 = (fVar31 * fVar35 + fVar32 * fVar37 + fVar30 * fVar33) - fVar36 * fVar34;
      fVar42 = SUB84(dVar38,0);
      fVar30 = ((fVar31 * fVar37 - fVar32 * fVar35) - fVar36 * fVar33) - fVar30 * fVar34;
      fVar37 = (float)((ulong)dVar38 >> 0x20);
      fVar35 = fVar40 * fVar40;
      fVar36 = fVar42 * fVar42;
      auVar6._4_4_ = fVar36;
      auVar6._0_4_ = fVar35;
      auVar6._8_4_ = fVar37 * fVar37;
      auVar6._12_4_ = fVar30 * fVar30;
      auVar7._4_4_ = fVar36;
      auVar7._0_4_ = fVar35;
      auVar7._8_4_ = fVar37 * fVar37;
      auVar7._12_4_ = fVar30 * fVar30;
      auVar39 = NEON_ext(auVar6,auVar7,8,1);
      fVar35 = SQRT(fVar35 + fVar36 + auVar39._0_4_ + auVar39._4_4_);
      uVar19 = *(undefined8 *)(param_10 + uVar26 * 8);
      uVar16 = *(undefined8 *)(param_10 + uVar27 * 8);
      uStack_c8 = CONCAT44(fVar30 / fVar35,fVar37 / fVar35);
      local_d0 = CONCAT44(fVar42 / fVar35,fVar40 / fVar35);
      local_c0 = pfVar3[4] + fVar31 + fVar45 * fVar44 + (fVar47 * fVar33 - fVar46 * fVar34);
      local_bc = pfVar3[5] + fVar31 + fVar46 * fVar43 + (fVar45 * fVar34 - fVar47 * fVar32);
      local_b8 = pfVar3[6] + (fVar32 * fVar46 - fVar45 * fVar33) + fVar31 + fVar47 * fVar41;
      plVar17 = (long *)(param_20 + uVar26 * 0x18);
      local_e8[1] = 0;
      local_d8 = 0;
      uVar22 = (int)(plVar17[1] - *plVar17 >> 2) * -0x55555555;
      lVar18 = param_23 + uVar27 * 0x18;
      local_e8[0] = (ulong)uVar22;
      FUN_00866258(lVar18,(long)(int)uVar22);
      if ((int)uVar22 < 1) {
        uVar14 = 0;
      }
      else {
        param_23 = param_23 + uVar27 * 0x18;
        lVar23 = 0;
        lVar24 = 4;
        puVar28 = (undefined8 *)((ulong)&local_b0 | 4);
        lVar4 = uVar25 * 0x68;
        puVar1 = (ulong *)(param_23 + 8);
        do {
          uVar14 = *(undefined4 *)(*(long *)(param_16 + uVar26 * 0x18) + lVar23 * 4);
          local_b0 = (char *)CONCAT62(local_b0._2_6_,0xffff);
          local_f0[0] = 0;
          local_f8 = 0;
          local_90 = 0;
          uStack_88 = 0;
          *puVar28 = 0;
          puVar28[1] = 0;
          *(undefined4 *)(puVar28 + 2) = 0;
          local_80 = 0xbf800000;
          local_100 = *(undefined8 *)(*(long *)(param_18 + uVar26 * 0x18) + lVar23 * 8);
          uVar12 = FUN_00866324(param_1,&local_d0,param_12 + lVar4,param_12 + uVar29 * 0x68,uVar19,
                                uVar16,param_2 + 0x138,&local_100,uVar14,&local_f8,&local_b0,
                                local_e8);
          if ((uVar12 & 1) != 0) {
            local_b0 = (char *)CONCAT71(local_b0._1_7_,param_5);
            uVar22 = *(uint *)(*plVar17 + lVar24);
            uVar25 = uVar25 & 0xffffffff00000000 |
                     (ulong)uVar22 & 0xffff |
                     (ulong)*(ushort *)
                             (*(long *)(*param_21 + 0x10) +
                             (-((ulong)(uVar22 >> 0xf) & 1) & 0xfffffffffffe0000 |
                             ((ulong)uVar22 & 0xffff) << 1)) << 0x10;
            FUN_01676324(param_21,uVar25,param_3,&local_b0,1);
            puVar15 = (undefined4 *)*puVar1;
            local_108 = local_f8;
            if (puVar15 < *(undefined4 **)(param_23 + 0x10)) {
              *puVar15 = (int)local_f8;
              local_108._4_4_ = (undefined4)((ulong)local_f8 >> 0x20);
              *(undefined1 *)(puVar15 + 2) = local_f0[0];
              puVar15[1] = local_108._4_4_;
              *puVar1 = (ulong)(puVar15 + 3);
            }
            else {
              FUN_00867328(lVar18,&local_108,local_f0);
            }
          }
          lVar23 = lVar23 + 1;
          lVar24 = lVar24 + 0xc;
          uVar14 = local_d8;
        } while (lVar23 < (int)local_e8[0]);
      }
      *(undefined4 *)(param_25 + uVar27 * 4) = uVar14;
      uVar14 = local_d8;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_00865cdc;
    }
    if ((PTR_PTR_01999e58[0x10] & 0xe) == 0) goto LAB_008658c4;
    pcVar13 = "Missing pyramid for target camera: {}. Skipping stereo matching!";
  }
  FUN_00866d20(PTR_PTR_01999e58,2,pcVar13,0x40,param_5);
  uVar14 = 0;
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_00865cdc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar14);
}


// ==== 00865d38  FUN_00865d38  size=1312

int FUN_00865d38(long param_1,int param_2,undefined8 param_3,long param_4,long param_5,byte *param_6
                ,undefined8 param_7,long param_8,undefined8 param_9,long param_10,
                undefined8 param_11,long param_12,undefined8 param_13,long param_14,byte param_15,
                long *param_16,undefined8 param_17,long param_18,undefined8 param_19,long param_20,
                float *param_21)

{
  byte *pbVar1;
  long *plVar2;
  long *plVar3;
  byte *pbVar4;
  uint *puVar5;
  float *pfVar6;
  uint uVar7;
  byte bVar8;
  ushort uVar9;
  char cVar10;
  int iVar11;
  short sVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  long lVar20;
  ulong *puVar21;
  long lVar22;
  byte *pbVar23;
  ulong uVar24;
  long *plVar25;
  ulong uVar26;
  undefined8 *puVar27;
  long lVar28;
  ulong unaff_x27;
  ulong uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  int local_16c;
  int local_114;
  ulong local_e8 [2];
  undefined8 *local_d8 [3];
  byte local_c0;
  undefined1 local_bf;
  undefined8 local_bc;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined8 local_a0;
  undefined8 local_98;
  float local_90;
  long local_78;
  
  lVar13 = tpidr_el0;
  local_78 = *(long *)(lVar13 + 0x28);
  if (param_5 == 0) {
    local_114 = 0;
  }
  else {
    pbVar1 = param_6 + param_5;
    puVar27 = (undefined8 *)((ulong)&local_c0 | 4);
    local_114 = 0;
    local_16c = 0;
    do {
      bVar8 = *param_6;
      uVar26 = (ulong)bVar8;
      plVar2 = (long *)(param_18 + uVar26 * 0x18);
      plVar3 = (long *)(param_14 + uVar26 * 0x18);
      puVar21 = (ulong *)(plVar2 + 1);
      plVar25 = plVar3 + 1;
      FUN_00866258(plVar2,((long)(*puVar21 - *plVar2) >> 2) * -0x5555555555555555 +
                          (*plVar25 - *plVar3 >> 2) * -0x5555555555555555);
      lVar16 = *plVar25;
      lVar28 = *plVar3;
      if (lVar16 != lVar28) {
        lVar19 = uVar26 * 0x18;
        uVar29 = 0;
        do {
          uVar7 = *(uint *)(lVar28 + uVar29 * 0xc + 4);
          uVar24 = (ulong)uVar7 & 0xffff;
          uVar9 = *(ushort *)
                   (*(long *)(*param_16 + 0x10) +
                   (-((ulong)(uVar7 >> 0xf) & 1) & 0xfffffffffffe0000 | ((ulong)uVar7 & 0xffff) << 1
                   ));
          sVar12 = (short)uVar7;
          if (param_15 != 0xff && bVar8 == param_15) {
            cVar10 = *(char *)(param_16[2] + (long)sVar12 * 0x28 + 0x1e);
            lVar20 = (long)cVar10;
            if (lVar20 == 0) {
              if (param_2 == -1) {
                lVar22 = param_16[7];
                goto LAB_00865f6c;
              }
              goto LAB_00865fc8;
            }
            if (*(int *)(param_16[2] + (long)sVar12 * 0x28 + 8) != param_2) goto LAB_00865fc8;
            if ((cVar10 == -1) || (lVar22 = param_16[7], lVar22 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_0068cbd4();
            }
LAB_00865f6c:
            pbVar4 = (byte *)(lVar22 + (long)(int)param_16[8] * (long)(int)sVar12 * 0x40);
            pbVar23 = pbVar4;
            if (cVar10 != '\0') {
              lVar22 = lVar20 << 6;
              do {
                if (*pbVar23 == param_15) goto LAB_00865fac;
                lVar22 = lVar22 + -0x40;
                pbVar23 = pbVar23 + 0x40;
              } while (lVar22 != 0);
              goto LAB_00865fc8;
            }
LAB_00865fac:
            if (pbVar23 == pbVar4 + lVar20 * 0x40) goto LAB_00865fc8;
            local_16c = local_16c + 1;
          }
          else {
LAB_00865fc8:
            lVar16 = *(long *)(param_10 + lVar19);
            lVar20 = *(long *)(param_12 + lVar19);
            local_a0 = 0;
            local_98 = 0;
            *puVar27 = 0;
            puVar27[1] = 0;
            *(undefined4 *)(puVar27 + 2) = 0;
            local_90 = -1.0;
            puVar5 = (uint *)(lVar16 + uVar29 * 4);
            puVar18 = (undefined8 *)(lVar20 + uVar29 * 8);
            local_bf = (undefined1)*puVar5;
            iVar11 = 1 << (ulong)(*puVar5 & 0x1f);
            fVar35 = (float)(iVar11 + -1);
            fVar32 = (float)iVar11;
            local_bc = CONCAT44(fVar35 + (float)((ulong)*puVar18 >> 0x20) * fVar32,
                                fVar35 + (float)*puVar18 * fVar32);
            plVar14 = *(long **)(param_4 + uVar26 * 8);
            local_e8[0] = (ulong)&local_c0 | 0xc;
            local_d8[0] = puVar27;
            local_c0 = bVar8;
            uVar15 = (**(code **)(*plVar14 + 0x100))(plVar14,local_d8,local_e8);
            if ((uVar15 & 1) != 0) {
              fVar32 = local_b4 + local_b4 * (local_b0 + local_b0 * local_ac * local_ac);
              if (0.0 < fVar32) {
                fVar32 = SQRT(fVar32);
                local_b4 = local_b4 / fVar32;
                local_b0 = local_b0 / fVar32;
                local_ac = local_ac / fVar32;
              }
              fVar32 = 1.0 / (*(float *)(param_1 + 0x138) * (float)(1 << (ulong)(*puVar5 & 0x1f)));
              local_a0 = CONCAT44(fVar32 * 0.0,fVar32);
              local_98 = CONCAT44(fVar32,fVar32 * 0.0);
              pfVar6 = (float *)(param_16[3] + ((long)(uVar24 << 0x30) >> 0x2a));
              local_90 = pfVar6[0xd];
              fVar32 = local_90 + pfVar6[3] * *pfVar6;
              fVar36 = local_90 + pfVar6[4] * pfVar6[1];
              fVar35 = local_90 + pfVar6[5] * pfVar6[2];
              unaff_x27 = uVar24 | (ulong)uVar9 << 0x10 | unaff_x27 & 0xffffffff00000000;
              local_90 = local_90 / SQRT(fVar32 + fVar32 * (fVar36 + fVar36 * fVar35 * fVar35));
              FUN_01676324(param_16,unaff_x27,param_2,&local_c0,1);
              puVar17 = (undefined8 *)*puVar21;
              if (puVar17 < *(undefined8 **)(param_18 + lVar19 + 0x10)) {
                uVar7 = *puVar5;
                *puVar17 = *puVar18;
                *(char *)(puVar17 + 1) = (char)uVar7;
                *puVar21 = (long)puVar17 + 0xc;
              }
              else {
                FUN_00867444(plVar2,puVar18,puVar5);
              }
              if (*(char *)(param_1 + 0x1a4) != '\0') {
                puVar18 = (undefined8 *)
                          (*(long *)(param_8 + uVar26 * 0x10 + 8) +
                          (long)*(int *)(lVar28 + uVar29 * 0xc) * 0x28);
                uVar31 = puVar18[1];
                uVar30 = *puVar18;
                uVar34 = puVar18[3];
                uVar33 = puVar18[2];
                puVar17 = (undefined8 *)(param_16[5] + (long)sVar12 * 0x28);
                *(undefined1 *)(puVar17 + 4) = *(undefined1 *)(puVar18 + 4);
                puVar17[1] = uVar31;
                *puVar17 = uVar30;
                puVar17[3] = uVar34;
                puVar17[2] = uVar33;
              }
              *param_21 = *param_21 + (float)*(int *)(lVar28 + uVar29 * 0xc + 8);
              local_114 = local_114 + 1;
            }
            lVar16 = *plVar25;
            lVar28 = *plVar3;
          }
          uVar29 = uVar29 + 1;
          uVar24 = (lVar16 - lVar28 >> 2) * -0x5555555555555555;
        } while (uVar29 <= uVar24 && uVar24 - uVar29 != 0);
      }
      if (param_15 != 0xff && bVar8 == param_15) {
        *(int *)(param_20 + (ulong)param_15 * 4) =
             *(int *)(param_20 + (ulong)param_15 * 4) - local_16c;
      }
      param_6 = param_6 + 1;
    } while (param_6 != pbVar1);
  }
  if (*(long *)(lVar13 + 0x28) == local_78) {
    return local_114;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00866258  FUN_00866258  size=204

void FUN_00866258(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  void *__src;
  size_t __n;
  
  __src = (void *)*param_1;
  if ((ulong)((param_1[2] - (long)__src >> 2) * -0x5555555555555555) < param_2) {
    if (0x1555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __n = param_1[1] - (long)__src;
    __dest = (void *)FUN_0068b3fc(param_2 * 0xc);
    if (0 < (long)__n) {
      memcpy(__dest,__src,__n);
    }
    *param_1 = __dest;
    param_1[1] = (long)__dest + __n;
    param_1[2] = (void *)((long)__dest + param_2 * 0xc);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  return;
}


// ==== 00866324  FUN_00866324  size=776

uint FUN_00866324(undefined8 param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 long *param_5,long *param_6,float *param_7,float *param_8,uint param_9,
                 double *param_10,long param_11,long param_12)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  undefined8 *local_138 [2];
  double *local_128 [3];
  double local_110;
  double dStack_108;
  double local_100;
  undefined8 *local_f0 [2];
  float *local_e0 [3];
  undefined8 local_c8;
  float local_c0;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  iVar1 = 1 << (ulong)(param_9 & 0x1f);
  if (*(int *)(param_3 + 100) == 0) {
    fVar5 = -0.5;
    local_b8 = *param_8 + 0.5 + (float)iVar1 * -0.5;
    fStack_b4 = (param_8[1] + 0.5) * (float)iVar1;
  }
  else {
    fVar5 = (float)(iVar1 + -1);
    local_b8 = *param_8 + (float)iVar1 * fVar5;
    fStack_b4 = param_8[1] * (float)iVar1;
  }
  fStack_b4 = fStack_b4 + fVar5;
  local_e0[0] = &local_b8;
  local_f0[0] = &local_c8;
  uVar3 = (**(code **)(*param_5 + 0x100))(param_5,local_e0,local_f0);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
    *(int *)(param_12 + 4) = *(int *)(param_12 + 4) + 1;
    if (*(long *)(lVar4 + 0x28) == local_68) goto LAB_008665e8;
  }
  else {
    fVar5 = (float)local_c8;
    fVar6 = (float)((ulong)local_c8 >> 0x20);
    fVar7 = fVar5 * fVar5 + local_c0 + local_c0 * fVar6 * fVar6;
    if (0.0 < fVar7) {
      fVar7 = SQRT(fVar7);
      local_c8 = CONCAT44(fVar6 / fVar7,fVar5 / fVar7);
      local_c0 = local_c0 / fVar7;
    }
    local_110 = (double)(float)local_c8;
    dStack_108 = (double)(float)((ulong)local_c8 >> 0x20);
    local_100 = (double)local_c0;
    dStack_a0 = (double)(float)param_2[1];
    dStack_98 = (double)(float)((ulong)param_2[1] >> 0x20);
    local_b0 = (double)(float)*param_2;
    dStack_a8 = (double)(float)((ulong)*param_2 >> 0x20);
    dVar8 = SQRT(dStack_a0 * dStack_a0 + local_b0 * local_b0 +
                 dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
    local_b0 = local_b0 / dVar8;
    dStack_a8 = dStack_a8 / dVar8;
    dStack_a0 = dStack_a0 / dVar8;
    dStack_98 = dStack_98 / dVar8;
    local_90 = (double)(float)param_2[2];
    dStack_88 = (double)(float)((ulong)param_2[2] >> 0x20);
    local_80 = (double)*(float *)(param_2 + 3);
    iVar1 = FUN_00de3fbc(param_1,&local_110,param_9,param_3,param_5,param_4,param_6,&local_b0,
                         param_10);
    if (iVar1 == 1) {
      local_110 = *param_10;
      if (*(byte *)(param_10 + 1) != 0) {
        fVar5 = (float)(1 << (ulong)(*(byte *)(param_10 + 1) & 0x1f));
        local_110 = (double)CONCAT44(fVar5 + -1.0 + (float)((ulong)local_110 >> 0x20) * fVar5,
                                     fVar5 + -1.0 + SUB84(local_110,0) * fVar5);
      }
      local_128[0] = &local_110;
      local_138[0] = &local_b0;
      uVar2 = (**(code **)(*param_6 + 0x100))(param_6,local_128,local_138);
      if ((uVar2 & 1) == 0) {
        *(int *)(param_12 + 0xc) = *(int *)(param_12 + 0xc) + 1;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      else {
        *(int *)(param_12 + 0x10) = *(int *)(param_12 + 0x10) + 1;
        *(undefined1 *)(param_11 + 1) = *(undefined1 *)(param_10 + 1);
        *(double *)(param_11 + 4) = local_110;
        fVar9 = (float)local_b0 +
                (float)local_b0 *
                (local_b0._4_4_ + local_b0._4_4_ * dStack_a8._0_4_ * dStack_a8._0_4_);
        fVar5 = dStack_a8._0_4_;
        fVar6 = local_b0._4_4_;
        fVar7 = (float)local_b0;
        if (0.0 < fVar9) {
          fVar9 = SQRT(fVar9);
          fVar7 = (float)local_b0 / fVar9;
          fVar6 = local_b0._4_4_ / fVar9;
          fVar5 = dStack_a8._0_4_ / fVar9;
        }
        *(float *)(param_11 + 0xc) = fVar7;
        *(float *)(param_11 + 0x10) = fVar6;
        *(float *)(param_11 + 0x14) = fVar5;
        fVar5 = 1.0 / (*param_7 * (float)(1 << (ulong)(*(byte *)(param_10 + 1) & 0x1f)));
        *(float *)(param_11 + 0x20) = fVar5;
        *(float *)(param_11 + 0x24) = fVar5 * 0.0;
        *(float *)(param_11 + 0x28) = fVar5 * 0.0;
        *(float *)(param_11 + 0x2c) = fVar5;
        *(undefined4 *)(param_11 + 0x30) = 0xbf800000;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      if (lVar4 == local_68) {
LAB_008665e8:
        return uVar2 & 1;
      }
    }
    else {
      uVar2 = 0;
      *(int *)(param_12 + 8) = *(int *)(param_12 + 8) + 1;
      if (*(long *)(lVar4 + 0x28) == local_68) goto LAB_008665e8;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0086662c  FUN_0086662c  size=1096

void FUN_0086662c(long param_1,int param_2,int param_3,long *param_4,byte *param_5,long param_6,
                 long param_7)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  byte *pbVar14;
  ulong uVar16;
  long *plVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  long *plVar22;
  long *plVar23;
  ulong uVar24;
  float fVar25;
  float fVar26;
  int aiStack_98 [4];
  ulong local_88;
  long local_80;
  long lStack_78;
  long local_70;
  byte *pbVar15;
  
  uVar20 = *(ulong *)(param_7 + 0x60);
  uVar16 = (ulong)param_3;
  if (uVar16 < uVar20) {
    uVar24 = uVar16;
    do {
      plVar17 = (long *)(param_7 + ((uVar16 + uVar20 + -1) - uVar24) * 0x18);
      lVar13 = *plVar17;
      plVar17[2] = 0;
      *plVar17 = 0;
      if (lVar13 != 0) {
        local_70 = *(long *)(lVar13 + -8);
        lStack_78 = *(long *)(lVar13 + -0x10);
        local_80 = *(long *)(lVar13 + -0x18);
        lVar13 = *(long *)(lVar13 + -0x28);
        plVar17 = &local_80;
        do {
          plVar22 = (long *)plVar17[2];
                    /* try { // try from 008666c8 to 008666d7 has its CatchHandler @ 00866a74 */
          uVar9 = FUN_007f0050(lVar13 + 8);
          FUN_016f194c(uVar9,plVar17);
          plVar17 = plVar22;
        } while (plVar22 != (long *)0x0);
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != uVar20);
  }
  *(ulong *)(param_7 + 0x60) = uVar16;
  if (uVar20 < uVar16) {
    memset((void *)(param_7 + uVar20 * 0x18),0,(uVar16 - uVar20) * 0x18);
  }
  local_88 = uVar16;
  iVar7 = FUN_016761c8(param_4);
  if (*(long *)(param_5 + 8) == 0) {
    uVar20 = 0;
  }
  else {
    uVar24 = 0;
    do {
      uVar20 = (ulong)param_5[uVar24];
      uVar9 = FUN_007f0050(param_6 + 8);
      plVar22 = (long *)FUN_016f173c(uVar9,(long)iVar7 * 0xc + 0x28,8,&local_80,0);
      *plVar22 = param_6;
      plVar22[1] = (long)iVar7;
      plVar17 = (long *)(param_7 + uVar20 * 0x18);
      lVar21 = plVar22[1];
      plVar22[3] = lStack_78;
      plVar22[2] = local_80;
      plVar22[4] = local_70;
      plVar23 = plVar17 + 2;
      *plVar23 = 0;
      lVar13 = *plVar17;
      *(long **)(param_7 + uVar20 * 0x18) = plVar22 + 5;
      if (lVar13 != 0) {
        local_70 = *(long *)(lVar13 + -8);
        lStack_78 = *(long *)(lVar13 + -0x10);
        local_80 = *(long *)(lVar13 + -0x18);
        lVar13 = *(long *)(lVar13 + -0x28);
        plVar17 = &local_80;
        do {
          plVar22 = (long *)plVar17[2];
                    /* try { // try from 00866810 to 0086681f has its CatchHandler @ 00866a78 */
          uVar9 = FUN_007f0050(lVar13 + 8);
          FUN_016f194c(uVar9,plVar17);
          plVar17 = plVar22;
        } while (plVar22 != (long *)0x0);
      }
      *(long *)(param_7 + uVar20 * 0x18 + 8) = lVar21;
      *plVar23 = 0;
      lVar13 = uVar24 * 0x68;
      uVar24 = uVar24 + 1;
      aiStack_98[uVar20] = *(int *)(param_5 + lVar13 + 0x74);
      uVar20 = *(ulong *)(param_5 + 8);
    } while (uVar24 < uVar20);
  }
  lVar13 = param_4[1];
  uVar5 = *(ushort *)(*param_4 + 4);
  if ((short)uVar5 < 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = 0;
    do {
      if (-1 < *(short *)(lVar13 + (long)(short)uVar18 * 2)) break;
      uVar18 = (uint)(short)((short)uVar18 + 1);
    } while ((int)uVar18 <= (int)(short)uVar5);
  }
  uVar1 = uVar5 + 1;
  uVar19 = uVar1 & 0xffff;
  uVar2 = 0;
  if (uVar19 == uVar1) {
    uVar2 = uVar18;
  }
  if (uVar19 != (uVar2 & 0xffff)) {
    uVar18 = uVar2 & 0xffff | (uint)uVar5 << 0x10;
    do {
      sVar6 = (short)uVar18;
      uVar1 = uVar18;
      uVar19 = uVar18;
      if (*(int *)(param_4[2] + (long)sVar6 * 0x28 + 8) == param_2) {
        cVar4 = *(char *)(param_4[2] + (long)sVar6 * 0x28 + 0x1e);
        if ((long)cVar4 == -1) {
LAB_00866a70:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        if ((cVar4 != '\0') && (param_4[7] == 0)) goto LAB_00866a70;
        if (cVar4 != '\0') {
          pbVar15 = (byte *)(param_4[7] + (long)(int)param_4[8] * (long)(int)sVar6 * 0x40);
          lVar21 = (long)cVar4 << 6;
          do {
            uVar20 = (ulong)*pbVar15;
            plVar17 = (long *)(param_7 + uVar20 * 0x18);
            if (plVar17[1] != 0) {
              uVar9 = *(undefined8 *)(pbVar15 + 4);
              if (pbVar15[1] != 0) {
                fVar25 = 1.0 / (float)(1 << (ulong)(pbVar15[1] & 0x1f));
                fVar26 = fVar25 + -1.0;
                if (aiStack_98[uVar20] == 0) {
                  fVar26 = fVar26 * 0.5;
                }
                uVar9 = CONCAT44(fVar26 + (float)((ulong)uVar9 >> 0x20) * fVar25,
                                 fVar26 + (float)uVar9 * fVar25);
              }
              lVar11 = param_7 + uVar20 * 0x18;
              lVar12 = *(long *)(lVar11 + 0x10);
              *(long *)(lVar11 + 0x10) = lVar12 + 1;
              bVar3 = pbVar15[1];
              puVar10 = (undefined8 *)(*plVar17 + lVar12 * 0xc);
              *puVar10 = uVar9;
              *(byte *)(puVar10 + 1) = bVar3;
            }
            lVar21 = lVar21 + -0x40;
            pbVar15 = pbVar15 + 0x40;
          } while (lVar21 != 0);
        }
      }
      do {
        uVar8 = uVar1;
        uVar2 = uVar8 + 1;
        uVar1 = (uint)(short)uVar2;
        uVar19 = uVar19 & 0xffff0000 | uVar2 & 0xffff;
        if ((int)uVar18 >> 0x10 < (int)uVar1) break;
      } while (*(short *)(lVar13 + (long)(int)uVar1 * 2) < 0);
      uVar18 = uVar19;
    } while ((uint)uVar5 != (uVar8 & 0xffff));
    uVar20 = *(ulong *)(param_5 + 8);
  }
  *(ulong *)(param_1 + 0x10) = uVar16;
  if (uVar20 != 0) {
    pbVar15 = param_5;
    if (1 < uVar20) {
      uVar24 = uVar20 & 0xfffffffffffffffe;
      pbVar15 = param_5 + uVar24;
      pbVar14 = param_5 + 1;
      uVar16 = uVar24;
      do {
        bVar3 = *pbVar14;
        uVar16 = uVar16 - 2;
        uVar9 = *(undefined8 *)(param_7 + (ulong)bVar3 * 0x18 + 0x10);
        *(int *)(param_1 + (ulong)pbVar14[-1] * 4) =
             (int)*(undefined8 *)(param_7 + (ulong)pbVar14[-1] * 0x18 + 0x10);
        *(int *)(param_1 + (ulong)bVar3 * 4) = (int)uVar9;
        pbVar14 = pbVar14 + 2;
      } while (uVar16 != 0);
      if (uVar20 == uVar24) {
        return;
      }
    }
    do {
      pbVar14 = pbVar15 + 1;
      *(int *)(param_1 + (ulong)*pbVar15 * 4) =
           (int)*(undefined8 *)(param_7 + (ulong)*pbVar15 * 0x18 + 0x10);
      pbVar15 = pbVar14;
    } while (param_5 + uVar20 != pbVar14);
  }
  return;
}


// ==== 00866a7c  FUN_00866a7c  size=676

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00866a7c(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined *param_5)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar8 = PTR_DAT_01997348;
  uVar11 = param_2[2];
  uVar5 = param_2[3];
  puVar4 = (undefined *)*param_2;
  uVar6 = param_2[1];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 00866ad8 to 00866adb has its CatchHandler @ 00866cfc */
  puVar10 = (undefined1 *)FUN_01804624();
  puVar1 = puVar10 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar10;
    if (uStack_158 < uVar20 + local_160) {
                    /* try { // try from 00866b24 to 00866b2b has its CatchHandler @ 00866cf8 */
      (*(code *)*local_170)(&local_170);
    }
    uVar13 = uStack_158 - local_160;
    uVar3 = uVar13;
    if (uVar20 <= uVar13) {
      uVar3 = uVar20;
    }
    if (uVar3 != 0) {
      puVar12 = local_168 + local_160;
      puVar15 = puVar10;
      uVar17 = uVar3;
      if ((7 < uVar3) &&
         ((puVar10 + uVar3 <= puVar12 || (local_168 + local_160 + uVar3 <= puVar10)))) {
        if (uVar3 < 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar3 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar16 = (undefined8 *)(puVar10 + 0x10);
          uVar17 = uVar18;
          do {
            puVar7 = puVar16 + -1;
            uVar21 = puVar16[-2];
            uVar23 = puVar16[1];
            uVar22 = *puVar16;
            uVar17 = uVar17 - 0x20;
            puVar16 = puVar16 + 4;
            puVar14[-1] = *puVar7;
            puVar14[-2] = uVar21;
            puVar14[1] = uVar23;
            *puVar14 = uVar22;
            puVar14 = puVar14 + 4;
          } while (uVar17 != 0);
          if (uVar3 == uVar18) goto LAB_00866af4;
          if ((uVar3 & 0x18) == 0) {
            puVar12 = puVar12 + uVar18;
            puVar15 = puVar10 + uVar18;
            uVar17 = uVar3 & 0x1f;
            goto LAB_00866c1c;
          }
        }
        if (uVar13 <= uVar20) {
          uVar20 = uVar13;
        }
        uVar13 = uVar20 & 0xfffffffffffffff8;
        puVar12 = puVar12 + uVar13;
        lVar19 = uVar18 - uVar13;
        puVar14 = (undefined8 *)(local_168 + local_160 + uVar18);
        puVar16 = (undefined8 *)(puVar10 + uVar18);
        do {
          lVar19 = lVar19 + 8;
          *puVar14 = *puVar16;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar19 != 0);
        puVar15 = puVar10 + uVar13;
        uVar17 = uVar3 - uVar13;
        if (uVar20 == uVar13) goto LAB_00866af4;
      }
LAB_00866c1c:
      do {
        uVar17 = uVar17 - 1;
        *puVar12 = *puVar15;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar17 != 0);
    }
LAB_00866af4:
    puVar9 = PTR_DAT_01997350;
    puVar10 = puVar10 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar10 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00866c50 to 00866cf7 has its CatchHandler @ 00866cfc */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      uStack_88 = 0;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      local_90 = param_5;
      FUN_0068fde8(&local_d0,param_3,param_4,3,&local_90,0);
      local_90 = puVar9 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      uStack_a8 = 0;
      lStack_b8 = 0;
      uStack_98 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar6;
      local_b0 = (undefined8 **)uVar11;
      local_a0 = uVar5;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0x3c3c,&local_d0,0);
      uVar11 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00866b24 with catch @ 00866cf8 */
                    /* catch() { ... } // from try @ 00866ad8 with catch @ 00866cfc
                       catch() { ... } // from try @ 00866c50 with catch @ 00866cfc */
      local_170 = (undefined8 *)(puVar8 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
  } while( true );
}


// ==== 00866d20  FUN_00866d20  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00866d20(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined1 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined1 local_128 [8];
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120 = local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_01999e68;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00866d9c to 00866dc7 has its CatchHandler @ 00866e0c */
  local_128[0] = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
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


// ==== 00866e2c  FUN_00866e2c  size=144

void FUN_00866e2c(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00866ebc(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00866ebc  FUN_00866ebc  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00866ebc(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00866f10 to 00866f17 has its CatchHandler @ 0086712c */
  local_290 = auStack_278;
  FUN_00867154(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_008670bc;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00866f94 to 00867127 has its CatchHandler @ 00867130 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00866ffc:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00866ffc;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00867098:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00867098;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_008670bc:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00867154  FUN_00867154  size=388

void FUN_00867154(undefined8 *param_1,undefined1 *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 008671ac to 008671b7 has its CatchHandler @ 008672fc */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 008671d0 to 008671db has its CatchHandler @ 008672e0 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 008671e4 to 008671ef has its CatchHandler @ 008672d8 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 008671f0 to 00867223 has its CatchHandler @ 008672e4 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 0086725c to 008672a3 has its CatchHandler @ 0086730c */
  FUN_018f91a8(&local_130,*param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00867328  FUN_00867328  size=284

void FUN_00867328(undefined8 *param_1,undefined8 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  void *__src;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)__src >> 2;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xc);
  }
  uVar2 = *param_3;
  puVar3 = (undefined8 *)(lVar4 + ((long)__n >> 2) * 4);
  *puVar3 = *param_2;
  *(undefined1 *)(puVar3 + 1) = uVar2;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar3 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar3 - __n);
  param_1[1] = (long)puVar3 + 0xc;
  param_1[2] = lVar4 + uVar1 * 0xc;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00867444  FUN_00867444  size=284

void FUN_00867444(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  void *__src;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)__src >> 2;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xc);
  }
  uVar2 = *param_3;
  puVar3 = (undefined8 *)(lVar4 + ((long)__n >> 2) * 4);
  *puVar3 = *param_2;
  *(char *)(puVar3 + 1) = (char)uVar2;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar3 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar3 - __n);
  param_1[1] = (long)puVar3 + 0xc;
  param_1[2] = lVar4 + uVar1 * 0xc;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0086fc24  FUN_0086fc24  size=1092

void FUN_0086fc24(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_01999ee8;
  param_1[0x36] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (param_1[0x2d] != 0) {
    param_1[0x2e] = param_1[0x2d];
    if (param_1[0x30] == 0) {
                    /* try { // try from 0086ff6c to 0086ff87 has its CatchHandler @ 00870088 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0086fc58 to 0086fc5b has its CatchHandler @ 00870088 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = (long *)param_1[0x31];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    lVar2 = param_1[0x28];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar2 = param_1[0x28];
  }
  if (lVar2 != 0) {
    param_1[0x29] = lVar2;
    if (param_1[0x2b] == 0) {
                    /* try { // try from 0086ff88 to 0086ffa3 has its CatchHandler @ 00870084 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0086fc88 to 0086fc8b has its CatchHandler @ 00870084 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = (long *)param_1[0x2c];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    lVar2 = param_1[0x23];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar2 = param_1[0x23];
  }
  if (lVar2 != 0) {
    param_1[0x24] = lVar2;
    if (param_1[0x26] == 0) {
                    /* try { // try from 0086ffa4 to 0086ffbf has its CatchHandler @ 00870080 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0086fcb8 to 0086fcbb has its CatchHandler @ 00870080 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = (long *)param_1[0x27];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    lVar2 = param_1[0x1e];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar2 = param_1[0x1e];
  }
  if (lVar2 != 0) {
    param_1[0x1f] = lVar2;
    if (param_1[0x21] == 0) {
                    /* try { // try from 0086ffc0 to 0086ffdb has its CatchHandler @ 0087007c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0086fce8 to 0086fceb has its CatchHandler @ 0087007c */
    thunk_FUN_00a82a1c();
  }
  plVar4 = (long *)param_1[0x22];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    lVar2 = param_1[0x19];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar2 = param_1[0x19];
  }
  if (lVar2 != 0) {
    param_1[0x1a] = lVar2;
    if (param_1[0x1c] == 0) {
                    /* try { // try from 0086ffdc to 0086fff7 has its CatchHandler @ 00870078 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0086fd18 to 0086fd1b has its CatchHandler @ 00870078 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = (long *)param_1[0x1d];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    lVar2 = param_1[0x14];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar2 = param_1[0x14];
  }
  if (lVar2 != 0) {
    param_1[0x15] = lVar2;
    if (param_1[0x17] == 0) {
                    /* try { // try from 0086fff8 to 00870013 has its CatchHandler @ 00870074 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0086fd48 to 0086fd4b has its CatchHandler @ 00870074 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = (long *)param_1[0x18];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    lVar2 = param_1[0xf];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar2 = param_1[0xf];
  }
  if (lVar2 != 0) {
    param_1[0x10] = lVar2;
    if (param_1[0x12] == 0) {
                    /* try { // try from 00870014 to 0087002f has its CatchHandler @ 00870070 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0086fd78 to 0086fd7b has its CatchHandler @ 00870070 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = (long *)param_1[0x13];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    lVar2 = param_1[10];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar2 = param_1[10];
  }
  if (lVar2 != 0) {
    param_1[0xb] = lVar2;
    if (param_1[0xd] == 0) {
                    /* try { // try from 00870030 to 0087004b has its CatchHandler @ 0087006c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0086fda8 to 0086fdab has its CatchHandler @ 0087006c */
    thunk_FUN_00a82a1c();
  }
  plVar4 = (long *)param_1[0xe];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    lVar2 = param_1[5];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    lVar2 = param_1[5];
  }
  if (lVar2 != 0) {
    param_1[6] = lVar2;
    if (param_1[8] == 0) {
                    /* try { // try from 0087004c to 00870067 has its CatchHandler @ 00870068 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 0086fdd8 to 0086fddb has its CatchHandler @ 00870068 */
    thunk_FUN_00a82a1c();
  }
  plVar4 = (long *)param_1[9];
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  pvVar3 = (void *)param_1[2];
  if (pvVar3 != (void *)0x0) {
    param_1[3] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_0087023c(pvVar3);
    free(pvVar3);
    return;
  }
  return;
}


// ==== 0087008c  FUN_0087008c  size=24

void FUN_0087008c(void *param_1)

{
  FUN_0086fc24();
  free(param_1);
  return;
}


// ==== 008700a4  FUN_008700a4  size=20

void FUN_008700a4(void)

{
  FUN_0087042c();
  return;
}


// ==== 008700b8  FUN_008700b8  size=20

void FUN_008700b8(void)

{
  FUN_00871234();
  return;
}


// ==== 008700cc  FUN_008700cc  size=368

void FUN_008700cc(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar6 = *(ulong *)(param_1 + 0x1b0);
  uVar1 = (param_2 << 3) >> 3;
  uVar4 = uVar1;
  if (uVar6 <= uVar1) {
    uVar4 = uVar6;
  }
  if (uVar4 != 0) {
    if ((uVar4 < 4) ||
       ((param_1 + 400U < param_3 + uVar4 * 8 && (param_3 < uVar4 * 8 + param_1 + 400)))) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar4 & 0xfffffffffffffffc;
      puVar5 = (undefined8 *)(param_3 + 0x10);
      puVar7 = (undefined8 *)(param_1 + 0x1a0);
      uVar12 = uVar8;
      do {
        puVar2 = puVar5 + -1;
        uVar13 = puVar5[-2];
        uVar15 = puVar5[1];
        uVar14 = *puVar5;
        puVar5 = puVar5 + 4;
        uVar12 = uVar12 - 4;
        puVar7[-1] = *puVar2;
        puVar7[-2] = uVar13;
        puVar7[1] = uVar15;
        *puVar7 = uVar14;
        puVar7 = puVar7 + 4;
      } while (uVar12 != 0);
      if (uVar4 == uVar8) goto LAB_00870134;
    }
    lVar9 = uVar8 - uVar4;
    puVar5 = (undefined8 *)(uVar8 * 8 + param_1 + 400);
    puVar7 = (undefined8 *)(param_3 + uVar8 * 8);
    do {
      bVar3 = lVar9 != -1;
      lVar9 = lVar9 + 1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (bVar3);
  }
LAB_00870134:
  *(ulong *)(param_1 + 0x1b0) = uVar1;
  if (uVar6 < uVar1) {
    uVar6 = param_2 * 8;
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar8 = param_2 * -8;
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    if (uVar8 == uVar6 || param_2 * -0x10 < 0 != SBORROW8(uVar8,uVar6)) {
      uVar8 = uVar6;
    }
    lVar9 = uVar1 * (uVar8 >> 3);
    uVar6 = lVar9 - uVar4;
    if (3 < uVar6) {
      lVar11 = uVar4 * 8;
      if ((param_3 + lVar9 * 8 <= lVar11 + param_1 + 400U) ||
         (param_1 + lVar9 * 8 + 400U <= param_3 + lVar11)) {
        uVar10 = uVar6 & 0xfffffffffffffffc;
        puVar5 = (undefined8 *)(lVar11 + param_1 + 0x1a0);
        uVar4 = uVar4 + uVar10;
        puVar7 = (undefined8 *)(lVar11 + param_3 + 0x10);
        uVar12 = uVar10;
        do {
          puVar2 = puVar7 + -1;
          uVar13 = puVar7[-2];
          uVar15 = puVar7[1];
          uVar14 = *puVar7;
          uVar12 = uVar12 - 4;
          puVar7 = puVar7 + 4;
          puVar5[-1] = *puVar2;
          puVar5[-2] = uVar13;
          puVar5[1] = uVar15;
          *puVar5 = uVar14;
          puVar5 = puVar5 + 4;
        } while (uVar12 != 0);
        if (uVar6 == uVar10) {
          return;
        }
      }
    }
    lVar9 = uVar1 * (uVar8 >> 3) - uVar4;
    puVar5 = (undefined8 *)(param_3 + uVar4 * 8);
    puVar7 = (undefined8 *)(uVar4 * 8 + param_1 + 400);
    do {
      lVar9 = lVar9 + -1;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar9 != 0);
  }
  return;
}


// ==== 0087023c  FUN_0087023c  size=216

void FUN_0087023c(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = *(long **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x18);
    if (*(long *)(param_1 + 0x30) == 0) {
                    /* try { // try from 008702f8 to 00870313 has its CatchHandler @ 00870314 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 00870274 to 00870277 has its CatchHandler @ 00870314 */
    thunk_FUN_00a82a1c();
  }
  plVar1 = *(long **)(param_1 + 0x38);
  if ((plVar1 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 != 0))
  {
    plVar1 = *(long **)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    plVar1 = *(long **)(param_1 + 8);
  }
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 0087042c  FUN_0087042c  size=1716

undefined4
FUN_0087042c(long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,ulong param_7,long param_8,long param_9,undefined4 *param_10)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  short *psVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  short *psVar20;
  int iVar21;
  long lVar22;
  int local_a4;
  long local_a0;
  undefined4 local_98;
  undefined8 local_90;
  long lStack_88;
  undefined4 local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  undefined4 *puVar9;
  
  iVar21 = (int)param_3;
  if (iVar21 == 0) {
    if ((PTR_PTR_01999f20[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999f20,*(undefined8 *)(PTR_PTR_01999f20 + 8),
                         "Called PatchMatcher without any queries.",0x28);
    }
    return 0;
  }
  uVar14 = *(long *)(param_1 + 0x150) - *(long *)(param_1 + 0x140) >> 2;
  uVar10 = *(long *)(param_1 + 0x148) - *(long *)(param_1 + 0x140) >> 2;
  if (uVar14 < uVar10 || uVar14 - uVar10 == 0) {
    if (uVar14 < uVar10) {
      *(long *)(param_1 + 0x148) = *(long *)(param_1 + 0x150);
    }
  }
  else {
    FUN_00870e84((long *)(param_1 + 0x140),uVar14 - uVar10);
  }
  uVar14 = *(long *)(param_1 + 0x178) - *(long *)(param_1 + 0x168) >> 2;
  uVar10 = *(long *)(param_1 + 0x170) - *(long *)(param_1 + 0x168) >> 2;
  if (uVar14 < uVar10 || uVar14 - uVar10 == 0) {
    if (uVar14 < uVar10) {
      *(long *)(param_1 + 0x170) = *(long *)(param_1 + 0x178);
    }
  }
  else {
    FUN_00870e84((long *)(param_1 + 0x168),uVar14 - uVar10);
  }
  uVar10 = *(long *)(param_1 + 0x148) - (long)*(void **)(param_1 + 0x140);
  if (0 < (long)uVar10) {
    uVar10 = uVar10 >> 2;
    memset(*(void **)(param_1 + 0x140),0xff,(uVar10 - (uVar10 != 0)) * 4 + 4);
  }
  uVar10 = *(long *)(param_1 + 0x170) - (long)*(void **)(param_1 + 0x168);
  if (0 < (long)uVar10) {
    uVar10 = uVar10 >> 2;
    memset(*(void **)(param_1 + 0x168),0xff,(uVar10 - (uVar10 != 0)) * 4 + 4);
  }
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  if (param_7 == 0) {
    iVar6 = 0;
    uVar7 = 1;
  }
  else {
    if (param_7 >> 0x3e != 0) {
                    /* try { // try from 00870ad8 to 00870adf has its CatchHandler @ 00870af0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 0087058c to 00870593 has its CatchHandler @ 00870af0 */
    local_78 = (void *)FUN_0068b3fc(param_7 << 2);
    pvVar1 = (void *)((long)local_78 + param_7 * 4);
    local_68 = pvVar1;
    memset(local_78,0xff,param_7 << 2);
    uVar10 = 0;
    iVar6 = 0;
    iVar5 = 0;
    puVar8 = (undefined4 *)(param_8 + 100);
    uVar7 = 1;
    do {
      iVar3 = puVar8[-1];
      if (0 < iVar3) {
        lVar19 = uVar10 * 4;
        *(int *)(*(long *)(param_1 + 0x140) + lVar19) = iVar5;
        iVar5 = iVar5 + 1;
        *(int *)(*(long *)(param_1 + 0x168) + lVar19) = iVar6;
        iVar6 = iVar3 + iVar6;
        *(int *)((long)local_78 + lVar19) = iVar3;
        uVar7 = *puVar8;
      }
      uVar10 = uVar10 + 1;
      puVar8 = puVar8 + 0x1a;
      local_70 = pvVar1;
    } while (param_7 != uVar10);
  }
  local_a0 = *(long *)(param_1 + 0x140);
  uVar14 = (ulong)iVar21;
  local_98 = (undefined4)((ulong)(*(long *)(param_1 + 0x148) - local_a0) >> 2);
  local_90 = *(undefined8 *)(param_1 + 0x118);
  lStack_88 = *(long *)(param_1 + 0x168);
  local_80 = (undefined4)((ulong)(*(long *)(param_1 + 0x170) - lStack_88) >> 2);
  lVar19 = *(long *)(param_1 + 0x10);
  uVar10 = *(long *)(param_1 + 0x18) - lVar19 >> 5;
  if (uVar14 < uVar10 || uVar14 - uVar10 == 0) {
    if (uVar14 < uVar10) {
      *(ulong *)(param_1 + 0x18) = lVar19 + uVar14 * 0x20;
    }
  }
  else {
                    /* try { // try from 0087066c to 008706d7 has its CatchHandler @ 00870b08 */
    FUN_00870fd0((long *)(param_1 + 0x10),uVar14 - uVar10);
  }
  lVar19 = (long)local_70 - (long)local_78;
  if ((lVar19 == -4) || ((local_78 == (void *)0x0 && (lVar19 != 0)))) {
LAB_00870ad4:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar12 = *(long *)(param_1 + 0x10);
  lVar11 = *(long *)(param_1 + 0x18) - lVar12;
  if ((lVar11 == -0x20) || ((lVar12 == 0 && (lVar11 != 0)))) goto LAB_00870ad4;
  FUN_0169800c(param_3,param_4,param_5,param_6,lVar19 >> 2,local_78,lVar11 >> 5,lVar12,param_9,
               param_10);
  lVar19 = *(long *)(param_1 + 0x10);
  if (*(long *)(param_1 + 0x18) == lVar19) {
    uVar10 = 0;
  }
  else {
    lVar11 = 0;
    lVar12 = 0;
    uVar15 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x118) + uVar15 * 4) = param_10[uVar15];
      if (param_10[uVar15] == 0) {
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12) =
             *(undefined4 *)(*(long *)(param_1 + 0x10) + lVar11);
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12 + 4) =
             *(undefined4 *)(*(long *)(param_1 + 0x10) + lVar11 + 8);
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12 + 8) =
             *(undefined4 *)(*(long *)(param_1 + 0x10) + lVar11 + 4);
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12 + 0xc) =
             *(undefined4 *)(*(long *)(param_1 + 0x10) + lVar11 + 0xc);
        *(undefined1 *)(*(long *)(param_1 + 0x78) + lVar12 + 0x10) =
             *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11 + 0x10);
      }
      else {
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12) = 0x7fc00000;
      }
      lVar19 = *(long *)(param_1 + 0x10);
      uVar15 = uVar15 + 1;
      lVar12 = lVar12 + 0x14;
      lVar11 = lVar11 + 0x20;
      lVar18 = *(long *)(param_1 + 0x18) - lVar19;
      uVar10 = lVar18 >> 5;
    } while (uVar15 < uVar10);
    if ((lVar18 == -0x20) || ((lVar19 == 0 && (lVar18 != 0)))) goto LAB_00870ad4;
  }
  lVar12 = *(long *)(param_1 + 0x140);
  lVar11 = *(long *)(param_1 + 0x148) - lVar12;
  if ((lVar11 == -4) || ((lVar12 == 0 && (lVar11 != 0)))) goto LAB_00870ad4;
  lVar18 = *(long *)(param_1 + 0x168);
  lVar13 = *(long *)(param_1 + 0x170) - lVar18;
  if ((lVar13 == -4) || ((lVar18 == 0 && (lVar13 != 0)))) goto LAB_00870ad4;
  lVar22 = param_9;
  iVar5 = FUN_00870b24(param_3,param_4,uVar10,lVar19,lVar11 >> 2,lVar12,lVar13 >> 2,lVar18,uVar7,
                       param_9,param_10,param_1 + 200,param_1 + 0x50);
  uVar7 = (undefined4)((ulong)lVar22 >> 0x20);
  if (iVar5 == 0) {
    if ((PTR_PTR_01999f20[0x10] & 0xe) != 0) {
                    /* try { // try from 008709e0 to 008709ff has its CatchHandler @ 00870ae4 */
      FUN_006e48d0(PTR_PTR_01999f20,2,
                   "None of the patches would be inliers (queries: {}). Aborting matcher.",0x45,
                   uVar14);
    }
    goto LAB_00870a9c;
  }
  if (*(long *)(param_1 + 0x1b0) == -1) goto LAB_00870ad4;
                    /* try { // try from 00870830 to 00870833 has its CatchHandler @ 00870ae8 */
  FUN_007a8148(*(long *)(param_1 + 0x1b0),param_1 + 400);
  lVar19 = *(long *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  if ((*(long *)(param_1 + 0x170) - lVar19 == -4) ||
     ((lVar19 == 0 && (*(long *)(param_1 + 0x170) != 0)))) goto LAB_00870ad4;
  lVar12 = *(long *)(param_1 + 0x28);
  if ((*(long *)(param_1 + 0x30) - lVar12 == -0x20) ||
     ((lVar12 == 0 && (*(long *)(param_1 + 0x30) != 0)))) goto LAB_00870ad4;
  if (param_7 != 0) {
    uVar10 = 0;
    psVar16 = (short *)(param_8 + 4);
    do {
      uVar2 = *(uint *)(param_8 + uVar10 * 0x68 + 0x60);
      if (0 < (int)uVar2) {
        uVar15 = 0;
        psVar20 = psVar16;
        do {
          puVar17 = (undefined8 *)
                    (lVar12 + (long)((int)uVar15 + *(int *)(lVar19 + uVar10 * 4)) * 0x20);
          *puVar17 = *(undefined8 *)(psVar20 + 2);
          uVar15 = uVar15 + 1;
          *(int *)(puVar17 + 1) = (int)psVar20[-2];
          *(int *)((long)puVar17 + 0xc) = (int)psVar20[-1];
          sVar4 = *psVar20;
          psVar20 = psVar20 + 8;
          *(int *)(puVar17 + 2) = (int)sVar4;
          *(undefined4 *)((long)puVar17 + 0x14) = 1;
        } while (uVar2 != uVar15);
      }
      uVar10 = uVar10 + 1;
      psVar16 = psVar16 + 0x34;
    } while (uVar10 != param_7);
    lVar12 = *(long *)(param_1 + 0x28);
  }
  local_a4 = 0;
                    /* try { // try from 00870910 to 00870933 has its CatchHandler @ 00870aec */
  iVar6 = FUN_00908d0c(*(undefined8 *)(param_1 + 8),lVar12,iVar6,*(undefined8 *)(param_1 + 0x50),
                       *(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0xa0),
                       *(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xf0),&local_a4,
                       CONCAT44(uVar7,iVar21),&local_a0,param_2);
  FUN_00d2f4d4();
  if ((iVar6 == 0) && (local_a4 != 0)) {
    if (0 < iVar21) {
      lVar19 = 0;
      do {
        *(undefined4 *)((long)param_10 + lVar19) =
             *(undefined4 *)(*(long *)(param_1 + 0x118) + lVar19);
        lVar19 = lVar19 + 4;
      } while ((param_3 & 0xffffffff) * 4 - lVar19 != 0);
    }
    lVar19 = *(long *)(param_1 + 0xf0);
    lVar12 = *(long *)(param_1 + 0xf8) - lVar19;
    if ((lVar12 == -0x10) || ((lVar19 == 0 && (lVar12 != 0)))) goto LAB_00870ad4;
    lVar11 = *(long *)(param_1 + 0x10);
    lVar18 = *(long *)(param_1 + 0x18) - lVar11;
    if ((lVar18 == -0x20) || ((lVar11 == 0 && (lVar18 != 0)))) goto LAB_00870ad4;
    uVar7 = FUN_00870d7c(lVar12 >> 4,lVar19,param_2,lVar18 >> 5,lVar11,param_9,param_10);
    goto joined_r0x00870aa4;
  }
  if ((PTR_PTR_01999f20[0x10] & 0xf) != 0) {
                    /* try { // try from 00870a1c to 00870a3b has its CatchHandler @ 00870ae0 */
    FUN_00871130(PTR_PTR_01999f20,1,
                 "Patch Search failed (success: {}, warped patches: {} queries: {}).",0x42,
                 (long)iVar6,local_a4,uVar14);
  }
  if (param_9 != 0) {
    uVar10 = param_9 * 4 - 4;
    puVar8 = param_10;
    if (0x1b < uVar10) {
      uVar10 = (uVar10 >> 2) + 1;
      uVar15 = uVar10 & 0x7ffffffffffffff8;
      puVar17 = (undefined8 *)(param_10 + 4);
      puVar8 = param_10 + uVar15;
      uVar14 = uVar15;
      do {
        puVar17[-1] = 0xf0000000f;
        puVar17[-2] = 0xf0000000f;
        puVar17[1] = 0xf0000000f;
        *puVar17 = 0xf0000000f;
        uVar14 = uVar14 - 8;
        puVar17 = puVar17 + 4;
      } while (uVar14 != 0);
      if (uVar10 == uVar15) goto LAB_00870a9c;
    }
    do {
      puVar9 = puVar8 + 1;
      *puVar8 = 0xf;
      puVar8 = puVar9;
    } while (param_10 + param_9 != puVar9);
  }
LAB_00870a9c:
  uVar7 = 0;
joined_r0x00870aa4:
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return uVar7;
}


// ==== 00870b24  FUN_00870b24  size=600

int FUN_00870b24(uint param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                long param_6,undefined8 param_7,long param_8,int param_9,undefined8 param_10,
                int *param_11,long *param_12,long *param_13)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  char *pcVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  
  if (0 < (int)param_1) {
    if (param_9 == 0) {
      lVar8 = 0;
      lVar9 = 0;
      iVar6 = 0;
      pcVar10 = (char *)(param_2 + 0x81);
      pcVar11 = (char *)(param_4 + 0x10);
      do {
        lVar12 = *param_12;
        if (*param_11 == 0) {
          iVar6 = iVar6 + 1;
          puVar1 = (undefined8 *)(*param_13 + lVar8);
          *puVar1 = *(undefined8 *)(pcVar10 + -0x59);
          *(int *)(puVar1 + 1) = (int)*(short *)(pcVar10 + -0x61);
          *(int *)((long)puVar1 + 0xc) = (int)*(short *)(pcVar10 + -0x5f);
          *(int *)(puVar1 + 2) = (int)*(short *)(pcVar10 + -0x5d);
          *(undefined4 *)((long)puVar1 + 0x14) = 1;
          *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(pcVar10 + -0x51);
          *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(pcVar10 + -0x69);
          *(undefined4 *)((long)puVar1 + 0x24) = *(undefined4 *)(pcVar10 + -0x4d);
          *(undefined4 *)((long)puVar1 + 0x2c) = *(undefined4 *)(pcVar10 + -0x65);
          *(char *)(puVar1 + 6) = *pcVar10;
          *(char *)((long)puVar1 + 0x31) = pcVar10[1];
          uVar13 = *(undefined8 *)(pcVar10 + -0x69);
          iVar5 = 1 << (ulong)((int)*pcVar11 & 0x1f);
          puVar1 = (undefined8 *)(lVar12 + lVar9);
          *(int *)(puVar1 + 1) = *(int *)(param_8 + (long)*pcVar10 * 4) + (int)*pcVar11;
          fVar15 = (float)(iVar5 + -1) * 0.5;
          uVar3 = *(undefined4 *)(param_6 + (long)*pcVar10 * 4);
          fVar14 = 1.0 / (float)iVar5;
          *puVar1 = CONCAT44(((float)((ulong)uVar13 >> 0x20) - fVar15) * fVar14,
                             ((float)uVar13 - fVar15) * fVar14);
          *(undefined4 *)((long)puVar1 + 0xc) = uVar3;
          uVar7 = (uint)(pcVar10[1] == '\0');
        }
        else {
          uVar7 = 2;
        }
        lVar8 = lVar8 + 0x38;
        lVar12 = lVar12 + lVar9;
        lVar9 = lVar9 + 0x14;
        param_11 = param_11 + 1;
        pcVar10 = pcVar10 + 0x90;
        pcVar11 = pcVar11 + 0x20;
        *(uint *)(lVar12 + 0x10) = uVar7;
      } while ((ulong)param_1 * 0x38 - lVar8 != 0);
    }
    else {
      lVar8 = 0;
      lVar9 = 0;
      iVar6 = 0;
      pcVar10 = (char *)(param_2 + 0x81);
      pcVar11 = (char *)(param_4 + 0x10);
      do {
        lVar12 = *param_12;
        if (*param_11 == 0) {
          puVar1 = (undefined8 *)(lVar12 + lVar9);
          iVar6 = iVar6 + 1;
          puVar2 = (undefined8 *)(*param_13 + lVar8);
          *puVar2 = *(undefined8 *)(pcVar10 + -0x59);
          *(int *)(puVar2 + 1) = (int)*(short *)(pcVar10 + -0x61);
          *(int *)((long)puVar2 + 0xc) = (int)*(short *)(pcVar10 + -0x5f);
          *(int *)(puVar2 + 2) = (int)*(short *)(pcVar10 + -0x5d);
          *(undefined4 *)((long)puVar2 + 0x14) = 1;
          *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(pcVar10 + -0x51);
          *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(pcVar10 + -0x69);
          *(undefined4 *)((long)puVar2 + 0x24) = *(undefined4 *)(pcVar10 + -0x4d);
          *(undefined4 *)((long)puVar2 + 0x2c) = *(undefined4 *)(pcVar10 + -0x65);
          *(char *)(puVar2 + 6) = *pcVar10;
          *(char *)((long)puVar2 + 0x31) = pcVar10[1];
          cVar4 = *pcVar11;
          uVar13 = *(undefined8 *)(pcVar10 + -0x69);
          *(int *)(puVar1 + 1) = *(int *)(param_8 + (long)*pcVar10 * 4) + (int)cVar4;
          iVar5 = 1 << (ulong)((int)cVar4 & 0x1f);
          fVar15 = (float)(iVar5 + -1);
          uVar3 = *(undefined4 *)(param_6 + (long)*pcVar10 * 4);
          fVar14 = 1.0 / (float)iVar5;
          *puVar1 = CONCAT44(((float)((ulong)uVar13 >> 0x20) - fVar15) * fVar14,
                             ((float)uVar13 - fVar15) * fVar14);
          *(undefined4 *)((long)puVar1 + 0xc) = uVar3;
          uVar7 = (uint)(pcVar10[1] == '\0');
        }
        else {
          uVar7 = 2;
        }
        lVar8 = lVar8 + 0x38;
        lVar12 = lVar12 + lVar9;
        lVar9 = lVar9 + 0x14;
        param_11 = param_11 + 1;
        pcVar10 = pcVar10 + 0x90;
        pcVar11 = pcVar11 + 0x20;
        *(uint *)(lVar12 + 0x10) = uVar7;
      } while ((ulong)param_1 * 0x38 - lVar8 != 0);
    }
    return iVar6;
  }
  return 0;
}


// ==== 00870d7c  FUN_00870d7c  size=264

undefined8
FUN_00870d7c(undefined8 param_1,long param_2,long param_3,undefined8 param_4,long param_5,
            long param_6,uint *param_7,undefined8 param_8,undefined8 param_9,long param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  
  if (param_6 == 0) {
    iVar5 = 0;
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    iVar5 = 0;
    piVar7 = (int *)(param_2 + 0xc);
    puVar8 = (undefined1 *)(param_5 + 0x12);
    puVar9 = (undefined1 *)(param_10 + 0x15);
    do {
      if (*param_7 == 0) {
        uVar3 = piVar7[-1];
        if ((uVar3 == 0) || ((int)uVar3 < *piVar7)) {
          iVar5 = iVar5 + 1;
          *(undefined8 *)(puVar9 + -0x15) = *(undefined8 *)(piVar7 + -3);
          puVar9[-0xd] = puVar8[-2];
          *(int *)(puVar9 + -9) = piVar7[-1];
          *(int *)(puVar9 + -5) = *piVar7;
          puVar9[-1] = puVar8[-1];
          *puVar9 = *puVar8;
          uVar3 = *param_7;
        }
        else {
          uVar3 = *(uint *)(&DAT_00429be8 + (ulong)uVar3 * 4);
          *param_7 = uVar3;
        }
        if ((uVar3 < 0xf) && ((1 << (ulong)(uVar3 & 0x1f) & 0x41f1U) != 0)) {
          iVar6 = iVar6 + 1;
        }
      }
      puVar9 = puVar9 + 0x18;
      piVar7 = piVar7 + 4;
      param_6 = param_6 + -1;
      param_7 = param_7 + 1;
      puVar8 = puVar8 + 0x20;
    } while (param_6 != 0);
  }
  iVar2 = *(int *)(param_3 + 0x28);
  iVar4 = *(int *)(param_3 + 0x2c) * iVar2 * *(int *)(param_3 + 0x2c);
  iVar1 = iVar2;
  if (iVar6 <= iVar2) {
    iVar1 = 0;
  }
  if (iVar6 <= iVar2) {
    iVar4 = 0;
  }
  return CONCAT44(iVar4 + *(int *)(param_3 + 0x30) * *(int *)(param_3 + 0x30) * (iVar6 - iVar1),
                  iVar5);
}


// ==== 00870e84  FUN_00870e84  size=328

void FUN_00870e84(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  size_t __n;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2 >> 2) < param_2) {
    lVar6 = (long)pvVar2 - *param_1 >> 2;
    uVar1 = lVar6 + param_2;
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = param_1[2] - *param_1;
    uVar5 = lVar4 >> 1;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x1ffffffffffffffe < (ulong)(lVar4 >> 2)) {
      uVar1 = 0x3fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      if (param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to allocate memory, but Allocator not setup",0x32);
      }
      lVar4 = thunk_FUN_00a829e4(param_1[3],uVar1 << 2,(long)*(int *)PTR_DAT_01999ef0);
    }
    pvVar2 = (void *)(lVar4 + lVar6 * 4);
    memset(pvVar2,0,param_2 * 4);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy((void *)((long)pvVar2 - __n),(void *)*param_1,__n);
    }
    lVar6 = *param_1;
    *param_1 = (long)((long)pvVar2 - __n);
    param_1[1] = (long)(param_2 * 4 + (long)pvVar2);
    param_1[2] = lVar4 + uVar1 * 4;
    if (lVar6 != 0) {
      if (param_1[3] == 0) {
                    /* try { // try from 00870fa8 to 00870fc3 has its CatchHandler @ 00870fcc */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 00870f78 to 00870f7b has its CatchHandler @ 00870fcc */
      thunk_FUN_00a82a1c();
    }
  }
  else {
    pvVar3 = pvVar2;
    if (param_2 != 0) {
      pvVar3 = (void *)(param_2 * 4 + (long)pvVar2);
      memset(pvVar2,0,param_2 * 4);
    }
    param_1[1] = (long)pvVar3;
  }
  return;
}


// ==== 00870fd0  FUN_00870fd0  size=352

void FUN_00870fd0(long *param_1,ulong param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined2 uVar4;
  void *__ptr;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  long lVar10;
  undefined8 uVar11;
  
  puVar5 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar5 >> 5) < param_2) {
    lVar10 = (long)puVar5 - *param_1 >> 5;
    uVar2 = lVar10 + param_2;
    if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar7 = param_1[2] - *param_1;
    uVar8 = lVar7 >> 4;
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
    if (0x3fffffffffffffe < (ulong)(lVar7 >> 5)) {
      uVar2 = 0x7ffffffffffffff;
    }
    if (uVar2 == 0) {
      lVar7 = 0;
    }
    else {
      if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar7 = FUN_0068b3fc(uVar2 << 5);
    }
    puVar6 = (undefined8 *)(lVar7 + lVar10 * 0x20);
    puVar3 = puVar6 + param_2 * 4;
    puVar5 = puVar6;
    do {
      puVar5[1] = 0;
      *puVar5 = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      *(undefined2 *)(puVar5 + 2) = 0xffff;
      *(undefined1 *)((long)puVar5 + 0x12) = 0xff;
      puVar5 = puVar5 + 4;
    } while (puVar5 != puVar3);
    __ptr = (void *)*param_1;
    pvVar9 = (void *)param_1[1];
    if (pvVar9 != __ptr) {
      do {
        uVar11 = *(undefined8 *)((long)pvVar9 + -0x20);
        puVar6[-3] = *(undefined8 *)((long)pvVar9 + -0x18);
        puVar6[-4] = uVar11;
        puVar1 = (undefined1 *)((long)pvVar9 + -0xe);
        uVar4 = *(undefined2 *)((long)pvVar9 + -0x10);
        pvVar9 = (void *)((long)pvVar9 + -0x20);
        *(undefined1 *)((long)puVar6 + -0xe) = *puVar1;
        *(undefined2 *)(puVar6 + -2) = uVar4;
        puVar6 = puVar6 + -4;
      } while (__ptr != pvVar9);
      __ptr = (void *)*param_1;
    }
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar3;
    param_1[2] = lVar7 + uVar2 * 0x20;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar6 = puVar5;
    if (param_2 != 0) {
      puVar6 = puVar5 + param_2 * 4;
      do {
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        *(undefined2 *)(puVar5 + 2) = 0xffff;
        *(undefined1 *)((long)puVar5 + 0x12) = 0xff;
        puVar5 = puVar5 + 4;
      } while (puVar5 != puVar6);
    }
    param_1[1] = (long)puVar6;
  }
  return;
}


// ==== 00871130  FUN_00871130  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00871130(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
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
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 008711a4 to 008711cf has its CatchHandler @ 00871214 */
  local_140 = param_5;
  local_130 = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x333,&local_140,0);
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


// ==== 00871234  FUN_00871234  size=1716

undefined4
FUN_00871234(long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,ulong param_7,long param_8,long param_9,undefined4 *param_10)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  short *psVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  short *psVar20;
  int iVar21;
  long lVar22;
  int local_a4;
  long local_a0;
  undefined4 local_98;
  undefined8 local_90;
  long lStack_88;
  undefined4 local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  undefined4 *puVar9;
  
  iVar21 = (int)param_3;
  if (iVar21 == 0) {
    if ((PTR_PTR_01999f20[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999f20,*(undefined8 *)(PTR_PTR_01999f20 + 8),
                         "Called PatchMatcher without any queries.",0x28);
    }
    return 0;
  }
  uVar14 = *(long *)(param_1 + 0x150) - *(long *)(param_1 + 0x140) >> 2;
  uVar10 = *(long *)(param_1 + 0x148) - *(long *)(param_1 + 0x140) >> 2;
  if (uVar14 < uVar10 || uVar14 - uVar10 == 0) {
    if (uVar14 < uVar10) {
      *(long *)(param_1 + 0x148) = *(long *)(param_1 + 0x150);
    }
  }
  else {
    FUN_00870e84((long *)(param_1 + 0x140),uVar14 - uVar10);
  }
  uVar14 = *(long *)(param_1 + 0x178) - *(long *)(param_1 + 0x168) >> 2;
  uVar10 = *(long *)(param_1 + 0x170) - *(long *)(param_1 + 0x168) >> 2;
  if (uVar14 < uVar10 || uVar14 - uVar10 == 0) {
    if (uVar14 < uVar10) {
      *(long *)(param_1 + 0x170) = *(long *)(param_1 + 0x178);
    }
  }
  else {
    FUN_00870e84((long *)(param_1 + 0x168),uVar14 - uVar10);
  }
  uVar10 = *(long *)(param_1 + 0x148) - (long)*(void **)(param_1 + 0x140);
  if (0 < (long)uVar10) {
    uVar10 = uVar10 >> 2;
    memset(*(void **)(param_1 + 0x140),0xff,(uVar10 - (uVar10 != 0)) * 4 + 4);
  }
  uVar10 = *(long *)(param_1 + 0x170) - (long)*(void **)(param_1 + 0x168);
  if (0 < (long)uVar10) {
    uVar10 = uVar10 >> 2;
    memset(*(void **)(param_1 + 0x168),0xff,(uVar10 - (uVar10 != 0)) * 4 + 4);
  }
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  if (param_7 == 0) {
    iVar6 = 0;
    uVar7 = 1;
  }
  else {
    if (param_7 >> 0x3e != 0) {
                    /* try { // try from 008718e0 to 008718e7 has its CatchHandler @ 008718f8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00871394 to 0087139b has its CatchHandler @ 008718f8 */
    local_78 = (void *)FUN_0068b3fc(param_7 << 2);
    pvVar1 = (void *)((long)local_78 + param_7 * 4);
    local_68 = pvVar1;
    memset(local_78,0xff,param_7 << 2);
    uVar10 = 0;
    iVar6 = 0;
    iVar5 = 0;
    puVar8 = (undefined4 *)(param_8 + 100);
    uVar7 = 1;
    do {
      iVar3 = puVar8[-1];
      if (0 < iVar3) {
        lVar19 = uVar10 * 4;
        *(int *)(*(long *)(param_1 + 0x140) + lVar19) = iVar5;
        iVar5 = iVar5 + 1;
        *(int *)(*(long *)(param_1 + 0x168) + lVar19) = iVar6;
        iVar6 = iVar3 + iVar6;
        *(int *)((long)local_78 + lVar19) = iVar3;
        uVar7 = *puVar8;
      }
      uVar10 = uVar10 + 1;
      puVar8 = puVar8 + 0x1a;
      local_70 = pvVar1;
    } while (param_7 != uVar10);
  }
  local_a0 = *(long *)(param_1 + 0x140);
  uVar14 = (ulong)iVar21;
  local_98 = (undefined4)((ulong)(*(long *)(param_1 + 0x148) - local_a0) >> 2);
  local_90 = *(undefined8 *)(param_1 + 0x118);
  lStack_88 = *(long *)(param_1 + 0x168);
  local_80 = (undefined4)((ulong)(*(long *)(param_1 + 0x170) - lStack_88) >> 2);
  lVar19 = *(long *)(param_1 + 0x10);
  uVar10 = *(long *)(param_1 + 0x18) - lVar19 >> 5;
  if (uVar14 < uVar10 || uVar14 - uVar10 == 0) {
    if (uVar14 < uVar10) {
      *(ulong *)(param_1 + 0x18) = lVar19 + uVar14 * 0x20;
    }
  }
  else {
                    /* try { // try from 00871474 to 008714df has its CatchHandler @ 00871910 */
    FUN_00870fd0((long *)(param_1 + 0x10),uVar14 - uVar10);
  }
  lVar19 = (long)local_70 - (long)local_78;
  if ((lVar19 == -4) || ((local_78 == (void *)0x0 && (lVar19 != 0)))) {
LAB_008718dc:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar12 = *(long *)(param_1 + 0x10);
  lVar11 = *(long *)(param_1 + 0x18) - lVar12;
  if ((lVar11 == -0x20) || ((lVar12 == 0 && (lVar11 != 0)))) goto LAB_008718dc;
  FUN_0169800c(param_3,param_4,param_5,param_6,lVar19 >> 2,local_78,lVar11 >> 5,lVar12,param_9,
               param_10);
  lVar19 = *(long *)(param_1 + 0x10);
  if (*(long *)(param_1 + 0x18) == lVar19) {
    uVar10 = 0;
  }
  else {
    lVar11 = 0;
    lVar12 = 0;
    uVar15 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x118) + uVar15 * 4) = param_10[uVar15];
      if (param_10[uVar15] == 0) {
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12) =
             *(undefined4 *)(*(long *)(param_1 + 0x10) + lVar11);
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12 + 4) =
             *(undefined4 *)(*(long *)(param_1 + 0x10) + lVar11 + 8);
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12 + 8) =
             *(undefined4 *)(*(long *)(param_1 + 0x10) + lVar11 + 4);
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12 + 0xc) =
             *(undefined4 *)(*(long *)(param_1 + 0x10) + lVar11 + 0xc);
        *(undefined1 *)(*(long *)(param_1 + 0x78) + lVar12 + 0x10) =
             *(undefined1 *)(*(long *)(param_1 + 0x10) + lVar11 + 0x10);
      }
      else {
        *(undefined4 *)(*(long *)(param_1 + 0x78) + lVar12) = 0x7fc00000;
      }
      lVar19 = *(long *)(param_1 + 0x10);
      uVar15 = uVar15 + 1;
      lVar12 = lVar12 + 0x14;
      lVar11 = lVar11 + 0x20;
      lVar18 = *(long *)(param_1 + 0x18) - lVar19;
      uVar10 = lVar18 >> 5;
    } while (uVar15 < uVar10);
    if ((lVar18 == -0x20) || ((lVar19 == 0 && (lVar18 != 0)))) goto LAB_008718dc;
  }
  lVar12 = *(long *)(param_1 + 0x140);
  lVar11 = *(long *)(param_1 + 0x148) - lVar12;
  if ((lVar11 == -4) || ((lVar12 == 0 && (lVar11 != 0)))) goto LAB_008718dc;
  lVar18 = *(long *)(param_1 + 0x168);
  lVar13 = *(long *)(param_1 + 0x170) - lVar18;
  if ((lVar13 == -4) || ((lVar18 == 0 && (lVar13 != 0)))) goto LAB_008718dc;
  lVar22 = param_9;
  iVar5 = FUN_00870b24(param_3,param_4,uVar10,lVar19,lVar11 >> 2,lVar12,lVar13 >> 2,lVar18,uVar7,
                       param_9,param_10,param_1 + 200,param_1 + 0x50);
  uVar7 = (undefined4)((ulong)lVar22 >> 0x20);
  if (iVar5 == 0) {
    if ((PTR_PTR_01999f20[0x10] & 0xe) != 0) {
                    /* try { // try from 008717e8 to 00871807 has its CatchHandler @ 008718ec */
      FUN_006e48d0(PTR_PTR_01999f20,2,
                   "None of the patches would be inliers (queries: {}). Aborting matcher.",0x45,
                   uVar14);
    }
    goto LAB_008718a4;
  }
  if (*(long *)(param_1 + 0x1b0) == -1) goto LAB_008718dc;
                    /* try { // try from 00871638 to 0087163b has its CatchHandler @ 008718f0 */
  FUN_007a8148(*(long *)(param_1 + 0x1b0),param_1 + 400);
  lVar19 = *(long *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  if ((*(long *)(param_1 + 0x170) - lVar19 == -4) ||
     ((lVar19 == 0 && (*(long *)(param_1 + 0x170) != 0)))) goto LAB_008718dc;
  lVar12 = *(long *)(param_1 + 0x28);
  if ((*(long *)(param_1 + 0x30) - lVar12 == -0x20) ||
     ((lVar12 == 0 && (*(long *)(param_1 + 0x30) != 0)))) goto LAB_008718dc;
  if (param_7 != 0) {
    uVar10 = 0;
    psVar16 = (short *)(param_8 + 4);
    do {
      uVar2 = *(uint *)(param_8 + uVar10 * 0x68 + 0x60);
      if (0 < (int)uVar2) {
        uVar15 = 0;
        psVar20 = psVar16;
        do {
          puVar17 = (undefined8 *)
                    (lVar12 + (long)((int)uVar15 + *(int *)(lVar19 + uVar10 * 4)) * 0x20);
          *puVar17 = *(undefined8 *)(psVar20 + 2);
          uVar15 = uVar15 + 1;
          *(int *)(puVar17 + 1) = (int)psVar20[-2];
          *(int *)((long)puVar17 + 0xc) = (int)psVar20[-1];
          sVar4 = *psVar20;
          psVar20 = psVar20 + 8;
          *(int *)(puVar17 + 2) = (int)sVar4;
          *(undefined4 *)((long)puVar17 + 0x14) = 1;
        } while (uVar2 != uVar15);
      }
      uVar10 = uVar10 + 1;
      psVar16 = psVar16 + 0x34;
    } while (uVar10 != param_7);
    lVar12 = *(long *)(param_1 + 0x28);
  }
  local_a4 = 0;
                    /* try { // try from 00871718 to 0087173b has its CatchHandler @ 008718f4 */
  iVar6 = FUN_00908d0c(*(undefined8 *)(param_1 + 8),lVar12,iVar6,*(undefined8 *)(param_1 + 0x50),
                       *(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0xa0),
                       *(undefined8 *)(param_1 + 200),*(undefined8 *)(param_1 + 0xf0),&local_a4,
                       CONCAT44(uVar7,iVar21),&local_a0,param_2);
  FUN_00d2f4d4();
  if ((iVar6 == 0) && (local_a4 != 0)) {
    if (0 < iVar21) {
      lVar19 = 0;
      do {
        *(undefined4 *)((long)param_10 + lVar19) =
             *(undefined4 *)(*(long *)(param_1 + 0x118) + lVar19);
        lVar19 = lVar19 + 4;
      } while ((param_3 & 0xffffffff) * 4 - lVar19 != 0);
    }
    lVar19 = *(long *)(param_1 + 0xf0);
    lVar12 = *(long *)(param_1 + 0xf8) - lVar19;
    if ((lVar12 == -0x10) || ((lVar19 == 0 && (lVar12 != 0)))) goto LAB_008718dc;
    lVar11 = *(long *)(param_1 + 0x10);
    lVar18 = *(long *)(param_1 + 0x18) - lVar11;
    if ((lVar18 == -0x20) || ((lVar11 == 0 && (lVar18 != 0)))) goto LAB_008718dc;
    uVar7 = FUN_00870d7c(lVar12 >> 4,lVar19,param_2,lVar18 >> 5,lVar11,param_9,param_10);
    goto joined_r0x008718ac;
  }
  if ((PTR_PTR_01999f20[0x10] & 0xf) != 0) {
                    /* try { // try from 00871824 to 00871843 has its CatchHandler @ 008718e8 */
    FUN_00871130(PTR_PTR_01999f20,1,
                 "Patch Search failed (success: {}, warped patches: {} queries: {}).",0x42,
                 (long)iVar6,local_a4,uVar14);
  }
  if (param_9 != 0) {
    uVar10 = param_9 * 4 - 4;
    puVar8 = param_10;
    if (0x1b < uVar10) {
      uVar10 = (uVar10 >> 2) + 1;
      uVar15 = uVar10 & 0x7ffffffffffffff8;
      puVar17 = (undefined8 *)(param_10 + 4);
      puVar8 = param_10 + uVar15;
      uVar14 = uVar15;
      do {
        puVar17[-1] = 0xf0000000f;
        puVar17[-2] = 0xf0000000f;
        puVar17[1] = 0xf0000000f;
        *puVar17 = 0xf0000000f;
        uVar14 = uVar14 - 8;
        puVar17 = puVar17 + 4;
      } while (uVar14 != 0);
      if (uVar10 == uVar15) goto LAB_008718a4;
    }
    do {
      puVar9 = puVar8 + 1;
      *puVar8 = 0xf;
      puVar8 = puVar9;
    } while (param_10 + param_9 != puVar9);
  }
LAB_008718a4:
  uVar7 = 0;
joined_r0x008718ac:
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return uVar7;
}


// ==== 0087196c  FUN_0087196c  size=100

void FUN_0087196c(long *param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_01999f48;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = (long)(puVar1 + 0x10);
  lVar2 = *(long *)(param_2 + 0x20);
  if (lVar2 != 0) {
    if (param_2 == lVar2) {
      param_1[0xc] = (long)(param_1 + 8);
                    /* try { // try from 008719c0 to 008719c7 has its CatchHandler @ 008719d0 */
      (**(code **)(**(long **)(param_2 + 0x20) + 0x18))(*(long **)(param_2 + 0x20),param_1 + 8);
    }
    else {
      param_1[0xc] = lVar2;
      *(undefined8 *)(param_2 + 0x20) = 0;
    }
    return;
  }
  param_1[0xc] = 0;
  return;
}


// ==== 008719d4  FUN_008719d4  size=192

void FUN_008719d4(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  ulong uVar2;
  uint uVar3;
  
  if (*(long **)(param_1 + 0x60) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f780();
  }
  uVar2 = (**(code **)(**(long **)(param_1 + 0x60) + 0x30))();
  puVar1 = PTR_PTR_01999f38;
  uVar3 = *(uint *)(PTR_PTR_01999f38 + 0x10);
  if (((uVar2 & 1) != 0) && (2 < (uVar3 & 0xf))) {
    FUN_0074655c(PTR_PTR_01999f38,3,"Graph edge added between {} and {}! We closed the loop!",0x37,
                 *param_2,param_2[1],*param_3,param_3[1]);
    uVar3 = *(uint *)(puVar1 + 0x10);
  }
  if ((uVar2 & 1) != 0 || (uVar3 & 0xe) == 0) {
    return;
  }
  FUN_0074655c(PTR_PTR_01999f38,2,
               "Graph edge failed to be added between {} and {}. We failed to close a loop",0x4a,
               *param_2,param_2[1],*param_3,param_3[1]);
  return;
}


// ==== 00871a94  FUN_00871a94  size=88

void FUN_00871a94(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0xc];
  *param_1 = (long)(PTR_DAT_01999f48 + 0x10);
  if (param_1 + 8 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00871ad8;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00871ad8:
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}


// ==== 00871aec  FUN_00871aec  size=80

void FUN_00871aec(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0xc];
  *param_1 = (long)(PTR_DAT_01999f48 + 0x10);
  if (param_1 + 8 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00871b30;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00871b30:
  free(param_1);
  return;
}


// ==== 00871b3c  FUN_00871b3c  size=176

void FUN_00871b3c(long param_1,long param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  
  cVar1 = *(char *)(param_2 + 0x168);
  FUN_00872ab0(param_1,param_4,0x20);
                    /* try { // try from 00871b68 to 00871b73 has its CatchHandler @ 00871bfc */
  FUN_00872cb4(param_1 + 0x98,param_3);
  lVar4 = (long)param_3;
  if (cVar1 == '\0') {
    lVar4 = 1;
  }
                    /* try { // try from 00871b84 to 00871b87 has its CatchHandler @ 00871bec */
  FUN_00872da8(param_1 + 0xe0,lVar4);
  *(long *)(param_1 + 0x140) = param_1 + 0x120;
  puVar3 = PTR_DAT_01999f50;
  *(long *)(param_1 + 0x128) = param_2;
  *(long *)(param_1 + 0x130) = param_2;
  lVar2 = *(long *)(param_1 + 0xe8) - *(long *)(param_1 + 0xe0);
  *(undefined **)(param_1 + 0x120) = puVar3 + 0x10;
  lVar4 = 0;
  if (lVar2 != 0) {
    lVar4 = *(long *)(param_1 + 0xe0);
  }
  *(long *)(param_1 + 0xf8) = lVar4;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(long *)(param_1 + 0x108) = (lVar2 >> 3) * -0x71c71c71c71c71c7;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  return;
}


// ==== 00871c10  FUN_00871c10  size=80

void FUN_00871c10(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_01910b30(param_1 + 0x150);
                    /* try { // try from 00871c3c to 00871c4b has its CatchHandler @ 00871c60 */
  FUN_00871c74(param_1,param_2,param_3,param_4);
  FUN_01910b6c(param_1 + 0x150);
  return;
}


// ==== 00871c74  FUN_00871c74  size=1264

uint FUN_00871c74(long *param_1,ulong param_2,undefined8 *param_3,short *param_4)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  void *__ptr;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  int *piVar17;
  long lVar18;
  short sVar19;
  int *piVar20;
  int *unaff_x28;
  undefined8 *puVar21;
  undefined2 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  char local_80 [4];
  int local_7c;
  uint local_78 [2];
  undefined8 local_70;
  
  if (param_1[1] == param_1[2]) {
    return 0xffffffff;
  }
  uVar16 = *(uint *)(param_1[2] + -4);
  iVar6 = 0x40;
  if ((ulong)(uVar16 + 1) == param_1[3] - param_1[1] >> 2) {
    iVar6 = 0x40 - (int)param_1[7];
  }
  uVar15 = *(ulong *)(param_1[4] + (ulong)uVar16 * 8);
  uVar14 = ~uVar15;
  uVar14 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
  uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
  uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
  uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
  uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20);
  uVar15 = 1L << (uVar14 & 0x3f) | uVar15;
  uVar10 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                         8)),
                                                                          POPCOUNT((char)uVar15)))))
                                     )));
  uVar22 = NEON_uaddlv(uVar10,1);
  *(ulong *)(param_1[4] + (ulong)uVar16 * 8) = uVar15;
  if (iVar6 == (int)CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar22)) {
    param_1[2] = param_1[2] + -4;
  }
  local_78[0] = (int)uVar14 + uVar16 * 0x40;
  *(undefined4 *)(param_1[8] + (long)(int)local_78[0] * 4) = 0xffffffff;
  iVar6 = (**(code **)(*param_1 + 0x30))(param_1,local_78);
  uVar10 = *param_3;
  uVar24 = param_3[3];
  uVar23 = param_3[2];
  puVar9 = (undefined8 *)(param_1[0xb] + (long)iVar6 * 0x20);
  puVar9[1] = param_3[1];
  *puVar9 = uVar10;
  puVar9[3] = uVar24;
  puVar9[2] = uVar23;
  *(short *)(param_1[0xd] + (long)iVar6 * 2) = *param_4;
  uVar16 = (uint)param_2;
  *(uint *)(param_1[0x10] + (long)iVar6 * 4) = uVar16;
  uVar5 = *(ushort *)
           (param_1[0x19] + (-(param_2 >> 0xf & 1) & 0xfffffffffffe0000 | (param_2 & 0xffff) << 1));
  uVar14 = (ulong)(short)param_2;
  if ((uint)uVar5 == uVar16 >> 0x10) {
    lVar12 = param_1[0x16] + uVar14 * 8;
    *(undefined4 *)(param_1[8] + (long)(int)local_78[0] * 4) = *(undefined4 *)(lVar12 + 4);
    *(undefined4 *)(lVar12 + 4) = 0xffffffff;
    *(uint *)(lVar12 + 4) = local_78[0];
    return local_78[0];
  }
  local_80[0] = '\0';
  if ((short)uVar5 < 1) {
    lVar12 = param_1[0x16];
    uVar15 = uVar14;
    if (uVar14 <= (ulong)param_1[0x15]) {
      uVar15 = param_1[0x15];
    }
    param_1[0x14] = param_1[0x14] + 1;
    param_1[0x15] = uVar15;
  }
  else {
    lVar12 = param_1[0x16];
    local_7c = *(int *)(lVar12 + uVar14 * 8 + 4);
    local_80[0] = '\x01';
  }
  puVar2 = (uint *)(lVar12 + uVar14 * 8);
  *puVar2 = uVar16;
  puVar2[1] = local_78[0];
  *(short *)(param_1[0x19] + uVar14 * 2) = (short)(param_2 >> 0x10);
  if (local_80[0] == '\0') {
    return local_78[0];
  }
  piVar20 = (int *)((ulong)local_80 | 4);
  iVar6 = (**(code **)(*param_1 + 0x30))(param_1,piVar20);
  uVar14 = param_1[0x10];
  sVar19 = (short)iVar6;
  puVar9 = (undefined8 *)FUN_0068b3fc(0xa0);
  puVar9[1] = 0;
  *puVar9 = 0;
  puVar9[3] = 0;
  puVar9[2] = 0;
  puVar9[5] = 0;
  puVar9[4] = 0;
  puVar9[7] = 0;
  puVar9[6] = 0;
  puVar9[9] = 0;
  puVar9[8] = 0;
  puVar9[0xb] = 0;
  puVar9[10] = 0;
  puVar9[0xd] = 0;
  puVar9[0xc] = 0;
  puVar9[0xf] = 0;
  puVar9[0xe] = 0;
  puVar9[0x11] = 0;
  puVar9[0x10] = 0;
  puVar9[0x13] = 0;
  puVar9[0x12] = 0;
  if (local_80[0] == '\0') {
                    /* try { // try from 008720c8 to 008720d7 has its CatchHandler @ 00872160 */
    FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
    local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 008720e8 to 008720ef has its CatchHandler @ 00872150 */
    FUN_006be334(&local_70);
  }
  else {
    uVar16 = *(uint *)(uVar14 + (long)iVar6 * 4);
    uVar14 = (ulong)uVar16;
    sVar19 = *param_4;
    unaff_x28 = (int *)PTR_DAT_01999f60;
    if ((*PTR_DAT_01999f58 & 1) != 0) goto LAB_00871e84;
  }
  uVar16 = (uint)uVar14;
  iVar6 = FUN_0192134c(PTR_DAT_01999f58);
  if (iVar6 != 0) {
    *unaff_x28 = -1;
    FUN_01921464(PTR_DAT_01999f58);
  }
LAB_00871e84:
  if (local_7c != *unaff_x28) {
    uVar14 = 0;
    lVar12 = 0;
    puVar1 = puVar9 + 0x14;
    piVar17 = piVar20;
    iVar6 = local_7c;
    do {
      local_70 = (undefined *)CONCAT44(local_70._4_4_,iVar6);
                    /* try { // try from 00871f10 to 00871f1b has its CatchHandler @ 0087216c */
      iVar6 = (**(code **)(*param_1 + 0x38))(param_1,&local_70);
      if (*(short *)(param_1[0xd] + (long)iVar6 * 2) == *param_4) {
        if (lVar12 == 5) {
          uVar14 = (uVar14 + 1) % 5;
        }
        else {
          lVar12 = lVar12 + 1;
        }
        puVar21 = (undefined8 *)(param_1[0xb] + (long)iVar6 * 0x20);
        uVar10 = *puVar21;
        uVar24 = puVar21[3];
        uVar23 = puVar21[2];
        puVar3 = puVar9 + (((lVar12 + uVar14) - 1) % 5) * 4;
        puVar3[1] = puVar21[1];
        *puVar3 = uVar10;
        puVar3[3] = uVar24;
        puVar3[2] = uVar23;
      }
      piVar17 = (int *)(param_1[8] + (long)*piVar17 * 4);
      iVar6 = *piVar17;
    } while (iVar6 != *unaff_x28);
    if (lVar12 != 0) {
      uVar15 = param_1[0x20];
      uVar4 = param_1[0x21];
      if (uVar15 == uVar4) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = (param_1[0x22] + 1U) / uVar15;
        }
        lVar13 = (param_1[0x22] + 1U) - uVar11 * uVar15;
        param_1[0x22] = lVar13;
      }
      else {
        lVar13 = param_1[0x22];
        uVar15 = uVar15 + 1;
        param_1[0x20] = uVar15;
      }
      lVar18 = param_1[0x1f];
      uVar11 = (uVar15 + lVar13) - 1;
      uVar15 = 0;
      if (uVar4 != 0) {
        uVar15 = uVar11 / uVar4;
      }
      lVar13 = uVar11 - uVar15 * uVar4;
      puVar21 = (undefined8 *)(lVar18 + lVar13 * 0x48);
      __ptr = (void *)*puVar21;
      if (__ptr != (void *)0x0) {
        *(void **)(lVar18 + lVar13 * 0x48 + 8) = __ptr;
        free(__ptr);
        *puVar21 = 0;
        puVar21[1] = 0;
        puVar21[2] = 0;
      }
      lVar18 = lVar18 + lVar13 * 0x48;
      *puVar21 = puVar9;
      *(undefined8 *)(lVar18 + 0x28) = 5;
      *(ulong *)(lVar18 + 0x30) = uVar14;
      *(undefined8 **)(lVar18 + 0x18) = puVar9;
      *(long *)(lVar18 + 0x20) = lVar12;
      puVar9 = (undefined8 *)0x0;
      *(undefined8 **)(lVar18 + 8) = puVar1;
      *(undefined8 **)(lVar18 + 0x10) = puVar1;
      *(uint *)(lVar18 + 0x40) = uVar16;
      *(short *)(lVar18 + 0x44) = sVar19;
    }
  }
  if (local_80[0] != '\0') {
                    /* try { // try from 00871ffc to 00872007 has its CatchHandler @ 00872168 */
    uVar14 = (**(code **)(*param_1 + 0x30))(param_1,piVar20);
    iVar7 = (int)uVar14;
    iVar6 = local_7c;
    while (((-1 < iVar7 && ((uint)uVar14 < *(uint *)((long)param_1 + 0x3c))) &&
           ((*(ulong *)(param_1[4] + (uVar14 >> 6 & 0x3ffffff) * 8) >> (uVar14 & 0x3f) & 1) != 0)))
    {
      lVar12 = (long)iVar6 * 4;
      local_7c = *(int *)(param_1[8] + lVar12);
      *(undefined4 *)(param_1[8] + lVar12) = 0xffffffff;
      *(undefined4 *)(param_1[8] + lVar12) = 0xffffffff;
      local_70._4_4_ = (undefined4)((ulong)local_70 >> 0x20);
      local_70 = (undefined *)CONCAT44(local_70._4_4_,iVar6);
                    /* try { // try from 0087205c to 0087208f has its CatchHandler @ 00872170 */
      uVar8 = (**(code **)(*param_1 + 0x30))(param_1,&local_70);
      (**(code **)(*param_1 + 0x18))(param_1,uVar8);
      uVar14 = (**(code **)(*param_1 + 0x30))(param_1,piVar20);
      iVar7 = (int)uVar14;
      iVar6 = local_7c;
    }
    if (puVar9 != (undefined8 *)0x0) {
      local_7c = iVar6;
      free(puVar9);
    }
    return local_78[0];
  }
                    /* try { // try from 00872118 to 00872127 has its CatchHandler @ 00872168 */
  FUN_0191138c(&local_70,"Attempted to access the value of an uninitialized optional object.");
  local_70 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00872138 to 0087213f has its CatchHandler @ 00872140 */
  uVar10 = FUN_006be334(&local_70);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00872138 with catch @ 00872140
                        */
  FUN_01923760(&local_70);
  if (puVar9 != (undefined8 *)0x0) {
    free(puVar9);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar10);
}


// ==== 00872188  FUN_00872188  size=1760

void FUN_00872188(long *param_1,long *param_2,long param_3,undefined8 *param_4,long *param_5,
                 short *param_6)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  long lVar14;
  uint *puVar15;
  long lVar16;
  ulong uVar17;
  uint *puVar18;
  uint *puVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong unaff_x29;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long local_c0;
  ulong local_88;
  uint local_80 [2];
  long *local_78;
  ulong local_70;
  uint local_68 [2];
  
  param_4[1] = *param_4;
  param_5[1] = *param_5;
  if ((long *)param_2[0x28] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f780();
  }
  puVar8 = (undefined8 *)(**(code **)(*(long *)param_2[0x28] + 0x30))();
  if (puVar8 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(access) != nullptr",&DAT_0040e0d9,0);
  }
  FUN_01910b30();
  puVar5 = PTR_DAT_01999f60;
  local_70 = 0;
  do {
    if (-1 < *(short *)(param_2[0x19] + local_70 * 2)) break;
    local_70 = local_70 + 1;
  } while (local_70 <= (ulong)param_2[0x15]);
  plVar1 = param_2 + 0x13;
  plVar2 = (long *)(param_3 + 0x5f0);
  local_78 = plVar1;
  if (local_70 == param_2[0x15] + 1U) {
    uVar22 = 0;
    local_c0 = 0;
  }
  else {
    local_c0 = 0;
    uVar22 = 0;
    do {
      puVar18 = (uint *)(local_78[3] + local_70 * 8);
      puVar15 = puVar18 + 1;
      uVar6 = *puVar18;
      unaff_x29 = unaff_x29 & 0xffffffff00000000 | (ulong)uVar6;
                    /* try { // try from 0087250c to 00872627 has its CatchHandler @ 00872880 */
      FUN_00872898(local_80,puVar8,unaff_x29);
      if ((~local_80[0] & 0x1fffff) == 0) {
        lVar23 = FUN_008c1294(*puVar8);
        if ((uint)*(ushort *)
                   (*(long *)(lVar23 + 0x30) +
                   (-((ulong)(uVar6 >> 0xf) & 1) & 0xfffffffffffe0000 | ((ulong)uVar6 & 0xffff) << 1
                   )) == uVar6 >> 0x10) {
          uVar9 = local_78[2];
          do {
            local_70 = local_70 + 1;
            if (uVar9 < local_70) break;
          } while (*(short *)(local_78[6] + local_70 * 2) < 0);
          if (uVar9 + 1 < local_70) {
            local_70 = uVar9 + 1;
          }
        }
        else {
                    /* try { // try from 00872784 to 0087278f has its CatchHandler @ 00872880 */
          FUN_00872934(param_2,&local_78);
          uVar22 = uVar22 + 1;
        }
      }
      else {
        uVar9 = (**(code **)(*plVar2 + 0x30))(plVar2,local_80);
        uVar6 = (uint)uVar9;
        if (((((int)uVar6 < 0) || (*(uint *)(param_3 + 0x62c) <= uVar6)) ||
            ((*(ulong *)(*(long *)(param_3 + 0x610) + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) & 1
             ) == 0)) ||
           (*(uint *)(*(long *)(param_3 + 0x630) + ((ulong)local_80[0] & 0x1fffff) * 4) !=
            (local_80[0] >> 0x15 & 0x3ff))) {
          uVar22 = uVar22 + 1;
        }
        else {
          if (((*PTR_DAT_01999f58 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999f58), iVar7 != 0)
             ) {
            *(undefined4 *)puVar5 = 0xffffffff;
            FUN_01921464(PTR_DAT_01999f58);
          }
          for (; *puVar15 != *(uint *)puVar5;
              puVar15 = (uint *)(param_2[8] + (long)(int)*puVar15 * 4)) {
                    /* try { // try from 0087266c to 00872677 has its CatchHandler @ 00872878 */
            local_68[0] = *puVar15;
            iVar7 = (**(code **)(*param_2 + 0x38))(param_2,local_68);
            if (*(short *)(param_2[0xd] + (long)iVar7 * 2) == *param_6) {
              puVar3 = (undefined8 *)param_4[1];
              puVar4 = (undefined8 *)(param_2[0xb] + (long)iVar7 * 0x20);
              if (puVar3 == (undefined8 *)param_4[2]) {
                    /* try { // try from 008726b8 to 00872713 has its CatchHandler @ 00872868 */
                FUN_007a4828(param_4);
              }
              else {
                uVar26 = *puVar4;
                uVar25 = puVar4[3];
                uVar24 = puVar4[2];
                puVar3[1] = puVar4[1];
                *puVar3 = uVar26;
                puVar3[3] = uVar25;
                puVar3[2] = uVar24;
                param_4[1] = puVar3 + 4;
              }
              puVar18 = (uint *)param_5[1];
              if (puVar18 == (uint *)param_5[2]) {
                puVar19 = (uint *)*param_5;
                uVar17 = (long)puVar18 - (long)puVar19 >> 2;
                uVar9 = uVar17 + 1;
                if (uVar9 >> 0x3e != 0) {
                    /* try { // try from 0087283c to 00872847 has its CatchHandler @ 0087286c */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_5);
                }
                uVar13 = (long)puVar18 - (long)puVar19 >> 1;
                if (uVar9 <= uVar13) {
                  uVar9 = uVar13;
                }
                if (0x1ffffffffffffffe < uVar17) {
                  uVar9 = 0x3fffffffffffffff;
                }
                if (uVar9 == 0) {
                  lVar23 = 0;
                }
                else {
                  if (uVar9 >> 0x3e != 0) {
                    /* try { // try from 00872854 to 00872863 has its CatchHandler @ 0087286c */
                    /* WARNING: Subroutine does not return */
                    FUN_0068f970(
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                  }
                  lVar23 = FUN_0068b3fc(uVar9 << 2);
                }
                puVar11 = (uint *)(lVar23 + uVar17 * 4);
                puVar12 = puVar11 + 1;
                *puVar11 = *puVar11 & 0x80000000 | local_80[0] & 0x7fffffff;
                if (puVar18 != puVar19) {
                  do {
                    puVar18 = puVar18 + -1;
                    puVar11 = puVar11 + -1;
                    *puVar11 = *puVar11 & 0x80000000 | *puVar18 & 0x7fffffff;
                    *puVar18 = *puVar18 | 0x7fffffff;
                  } while (puVar19 != puVar18);
                  puVar18 = (uint *)*param_5;
                }
                *param_5 = (long)puVar11;
                param_5[1] = (long)puVar12;
                param_5[2] = lVar23 + uVar9 * 4;
                if (puVar18 != (uint *)0x0) {
                  free(puVar18);
                }
              }
              else {
                *puVar18 = *puVar18 & 0x80000000 | local_80[0] & 0x7fffffff;
                param_5[1] = (long)(puVar18 + 1);
              }
            }
          }
          local_c0 = local_c0 + 1;
        }
        FUN_00872934(param_2,&local_78);
      }
    } while ((local_70 != param_2[0x15] + 1U) || (local_78 != plVar1));
  }
  lVar23 = param_2[0x20];
  local_88 = uVar22;
  if (lVar23 != 0) {
    lVar20 = 0;
    do {
      uVar9 = param_2[0x21];
      lVar14 = param_2[0x1f];
      uVar17 = 0;
      if (uVar9 != 0) {
        uVar17 = (ulong)(param_2[0x22] + lVar20) / uVar9;
      }
      lVar16 = (param_2[0x22] + lVar20) - uVar17 * uVar9;
      if (*(short *)(lVar14 + lVar16 * 0x48 + 0x44) == *param_6) {
        puVar18 = (uint *)(lVar14 + lVar16 * 0x48 + 0x40);
        uVar22 = uVar22 & 0xffffffff00000000 | (ulong)*puVar18;
                    /* try { // try from 008722c0 to 0087231b has its CatchHandler @ 0087287c */
        FUN_00872898(&local_78,puVar8,uVar22);
        if ((~(uint)local_78 & 0x1fffff) == 0) {
          uVar6 = *puVar18;
          lVar14 = FUN_008c1294(*puVar8);
          if ((uint)*(ushort *)
                     (*(long *)(lVar14 + 0x30) +
                     (-((ulong)(uVar6 >> 0xf) & 1) & 0xfffffffffffe0000 |
                     ((ulong)uVar6 & 0xffff) << 1)) != uVar6 >> 0x10) {
            local_88 = local_88 + 1;
          }
        }
        else {
          uVar9 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_78);
          uVar6 = (uint)uVar9;
          if (((((int)uVar6 < 0) || (*(uint *)(param_3 + 0x62c) <= uVar6)) ||
              ((*(ulong *)(*(long *)(param_3 + 0x610) + (ulong)(uVar6 >> 6) * 8) >> (uVar9 & 0x3f) &
               1) == 0)) ||
             (*(uint *)(*(long *)(param_3 + 0x630) + ((ulong)local_78 & 0x1fffff) * 4) !=
              ((uint)local_78 >> 0x15 & 0x3ff))) {
            local_88 = local_88 + 1;
          }
          else {
            lVar21 = *(long *)(lVar14 + lVar16 * 0x48 + 0x20);
            if (lVar21 != 0) {
              lVar14 = lVar14 + lVar16 * 0x48;
              lVar16 = 0;
              do {
                uVar9 = *(long *)(lVar14 + 0x30) + lVar16;
                uVar13 = *(ulong *)(lVar14 + 0x28);
                puVar4 = (undefined8 *)param_4[1];
                uVar17 = 0;
                if (uVar13 != 0) {
                  uVar17 = uVar9 / uVar13;
                }
                puVar3 = (undefined8 *)(*(long *)(lVar14 + 0x18) + (uVar9 - uVar17 * uVar13) * 0x20)
                ;
                if (puVar4 == (undefined8 *)param_4[2]) {
                    /* try { // try from 00872400 to 0087245b has its CatchHandler @ 00872874 */
                  FUN_007a4828(param_4);
                }
                else {
                  uVar26 = *puVar3;
                  uVar25 = puVar3[3];
                  uVar24 = puVar3[2];
                  puVar4[1] = puVar3[1];
                  *puVar4 = uVar26;
                  puVar4[3] = uVar25;
                  puVar4[2] = uVar24;
                  param_4[1] = puVar4 + 4;
                }
                puVar18 = (uint *)param_5[1];
                if (puVar18 == (uint *)param_5[2]) {
                  puVar15 = (uint *)*param_5;
                  uVar17 = (long)puVar18 - (long)puVar15 >> 2;
                  uVar9 = uVar17 + 1;
                  if (uVar9 >> 0x3e != 0) {
                    /* try { // try from 00872834 to 0087283b has its CatchHandler @ 00872870 */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(param_5);
                  }
                  uVar13 = (long)puVar18 - (long)puVar15 >> 1;
                  if (uVar9 <= uVar13) {
                    uVar9 = uVar13;
                  }
                  if (0x1ffffffffffffffe < uVar17) {
                    uVar9 = 0x3fffffffffffffff;
                  }
                  if (uVar9 == 0) {
                    lVar10 = 0;
                  }
                  else {
                    if (uVar9 >> 0x3e != 0) {
                    /* try { // try from 00872848 to 00872853 has its CatchHandler @ 00872870 */
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    lVar10 = FUN_0068b3fc(uVar9 << 2);
                  }
                  puVar19 = (uint *)(lVar10 + uVar17 * 4);
                  puVar11 = puVar19 + 1;
                  *puVar19 = *puVar19 & 0x80000000 | (uint)local_78 & 0x7fffffff;
                  if (puVar18 != puVar15) {
                    do {
                      puVar18 = puVar18 + -1;
                      puVar19 = puVar19 + -1;
                      *puVar19 = *puVar19 & 0x80000000 | *puVar18 & 0x7fffffff;
                      *puVar18 = *puVar18 | 0x7fffffff;
                    } while (puVar15 != puVar18);
                    puVar18 = (uint *)*param_5;
                  }
                  *param_5 = (long)puVar19;
                  param_5[1] = (long)puVar11;
                  param_5[2] = lVar10 + uVar9 * 4;
                  if (puVar18 != (uint *)0x0) {
                    free(puVar18);
                  }
                }
                else {
                  *puVar18 = *puVar18 & 0x80000000 | (uint)local_78 & 0x7fffffff;
                  param_5[1] = (long)(puVar18 + 1);
                }
                lVar16 = lVar16 + 1;
              } while (lVar16 != lVar21);
            }
            local_c0 = local_c0 + 1;
          }
        }
      }
      lVar20 = lVar20 + 1;
    } while (lVar20 != lVar23);
  }
  *param_1 = param_2[0x14] + lVar23;
  param_1[1] = local_c0;
  param_1[2] = local_88;
  FUN_01910b6c(param_2 + 0x2a);
  return;
}


// ==== 00872898  FUN_00872898  size=156

void FUN_00872898(uint *param_1,long *param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  
  lVar1 = FUN_008c1284(*param_2);
  if ((uint)*(ushort *)
             (*(long *)(lVar1 + 0x30) +
             (-(param_3 >> 0xf & 1) & 0xfffffffffffe0000 | (param_3 & 0xffff) << 1)) ==
      (uint)param_3 >> 0x10) {
    lVar1 = FUN_008c1284();
LAB_00872900:
    uVar2 = *param_1 & 0x80000000 |
            *(uint *)(*(long *)(lVar1 + 0x18) + (long)(short)param_3 * 8 + 4) & 0x7fffffff;
  }
  else {
    if (*(char *)(*param_2 + 0x168) != '\0') {
      lVar1 = FUN_008c128c();
      if ((uint)*(ushort *)(*(long *)(lVar1 + 0x30) + (long)(short)param_3 * 2) ==
          (uint)param_3 >> 0x10) {
        lVar1 = FUN_008c128c(*param_2);
        goto LAB_00872900;
      }
    }
    uVar2 = *param_1 | 0x7fffffff;
  }
  *param_1 = uVar2;
  return;
}


// ==== 00872934  FUN_00872934  size=380

int FUN_00872934(long *param_1,long *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int local_28 [2];
  
  lVar5 = param_2[1];
  lVar4 = ((long *)*param_2)[3];
  if (((long *)*param_2 == param_1 + 0x13) && (lVar5 == param_1[0x15] + 1)) {
    iVar9 = 0;
  }
  else {
    lVar6 = (long)*(short *)(lVar4 + lVar5 * 8);
    if (-1 < *(short *)(param_1[0x19] + lVar6 * 2)) {
      *(undefined2 *)(param_1[0x19] + lVar6 * 2) = 0xffff;
      lVar6 = param_1[0x15];
      param_1[0x14] = param_1[0x14] + -1;
      if (lVar6 != 0) {
        do {
          if (-1 < *(short *)(param_1[0x19] + lVar6 * 2)) break;
          lVar6 = lVar6 + -1;
          param_1[0x15] = lVar6;
        } while (lVar6 != 0);
      }
    }
    uVar8 = param_2[1];
    uVar7 = *(ulong *)(*param_2 + 0x10);
    do {
      uVar8 = uVar8 + 1;
      if (uVar7 < uVar8) break;
    } while (*(short *)(*(long *)(*param_2 + 0x30) + uVar8 * 2) < 0);
    if (uVar7 + 1 < uVar8) {
      uVar8 = uVar7 + 1;
    }
    param_2[1] = uVar8;
    piVar1 = (int *)(lVar4 + lVar5 * 8 + 4);
    uVar8 = (**(code **)(*param_1 + 0x30))(param_1,piVar1);
    iVar9 = 0;
    iVar2 = (int)uVar8;
    while (((-1 < iVar2 && ((uint)uVar8 < *(uint *)((long)param_1 + 0x3c))) &&
           ((*(ulong *)(param_1[4] + (uVar8 >> 6 & 0x3ffffff) * 8) >> (uVar8 & 0x3f) & 1) != 0))) {
      local_28[0] = *piVar1;
      lVar5 = param_1[8];
      lVar4 = (long)local_28[0] * 4;
      *piVar1 = *(int *)(lVar5 + lVar4);
      *(undefined4 *)(lVar5 + lVar4) = 0xffffffff;
      *(undefined4 *)(param_1[8] + lVar4) = 0xffffffff;
      uVar3 = (**(code **)(*param_1 + 0x30))(param_1,local_28);
      (**(code **)(*param_1 + 0x18))(param_1,uVar3);
      iVar9 = iVar9 + 1;
      uVar8 = (**(code **)(*param_1 + 0x30))(param_1,piVar1);
      iVar2 = (int)uVar8;
    }
  }
  return iVar9;
}


// ==== 00872ab0  FUN_00872ab0  size=316

void FUN_00872ab0(long *param_1,int param_2,int param_3)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  size_t __n;
  size_t __n_00;
  
  lVar3 = (long)param_2;
  *param_1 = (long)(PTR_DAT_019988d0 + 0x10);
  FUN_006f5640(param_1 + 1,lVar3);
  param_1[8] = 0;
  __n = lVar3 * 4;
  param_1[9] = 0;
  param_1[10] = 0;
  if (param_2 != 0) {
    if (param_2 < 0) {
                    /* try { // try from 00872be4 to 00872beb has its CatchHandler @ 00872c5c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 8);
    }
                    /* try { // try from 00872b04 to 00872b0b has its CatchHandler @ 00872c5c */
    pvVar1 = (void *)FUN_0068b3fc(__n);
    param_1[8] = (long)pvVar1;
    param_1[10] = (long)((long)pvVar1 + lVar3 * 4);
    memset(pvVar1,0,__n);
    param_1[9] = (long)(__n + (long)pvVar1);
  }
  *param_1 = (long)(PTR_DAT_019988c8 + 0x10);
                    /* try { // try from 00872b44 to 00872b47 has its CatchHandler @ 00872c48 */
  lVar2 = thunk_FUN_0068b3fc((long)(param_3 * param_2));
  param_1[0xd] = 0;
  param_1[0xb] = lVar2;
  param_1[0xc] = (long)param_3;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_2 == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
  }
  else {
    __n_00 = lVar3 * 2;
                    /* try { // try from 00872b64 to 00872b6b has its CatchHandler @ 00872bfc */
    pvVar1 = (void *)FUN_0068b3fc(__n_00);
    param_1[0xd] = (long)pvVar1;
    param_1[0xf] = (long)((long)pvVar1 + lVar3 * 2);
    memset(pvVar1,0,__n_00);
    param_1[0xe] = (long)(__n_00 + (long)pvVar1);
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x10] = 0;
                    /* try { // try from 00872b98 to 00872b9f has its CatchHandler @ 00872bec */
    pvVar1 = (void *)FUN_0068b3fc(__n);
    param_1[0x10] = (long)pvVar1;
    param_1[0x12] = (long)((long)pvVar1 + lVar3 * 4);
    memset(pvVar1,0,__n);
    param_1[0x11] = (long)(__n + (long)pvVar1);
  }
  return;
}


// ==== 00872cb4  FUN_00872cb4  size=196

void FUN_00872cb4(long *param_1,int param_2)

{
  void *pvVar1;
  void *__s;
  size_t __n;
  long lVar2;
  
  lVar2 = (long)param_2;
  *param_1 = lVar2;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  if (param_2 == 0) {
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    return;
  }
  if (-1 < param_2) {
    __n = lVar2 * 8;
                    /* try { // try from 00872cec to 00872cf3 has its CatchHandler @ 00872d88 */
    pvVar1 = (void *)FUN_0068b3fc(__n);
    param_1[3] = (long)pvVar1;
    param_1[5] = (long)((long)pvVar1 + lVar2 * 8);
    memset(pvVar1,0,__n);
    param_1[4] = (long)(__n + (long)pvVar1);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[6] = 0;
                    /* try { // try from 00872d24 to 00872d2b has its CatchHandler @ 00872d78 */
    __s = (void *)FUN_0068b3fc(lVar2 << 1);
    pvVar1 = (void *)((long)__s + lVar2 * 2);
    param_1[6] = (long)__s;
    param_1[8] = (long)pvVar1;
    memset(__s,0xff,lVar2 << 1);
    param_1[7] = (long)pvVar1;
    return;
  }
                    /* try { // try from 00872d70 to 00872d77 has its CatchHandler @ 00872d88 */
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1 + 3);
}


// ==== 00872da8  FUN_00872da8  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00872da8(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x38e38e38e38e38e < param_2) {
                    /* try { // try from 00872e84 to 00872e8b has its CatchHandler @ 00872e8c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00872dec to 00872def has its CatchHandler @ 00872e8c */
    puVar3 = (undefined8 *)FUN_0068b3fc(param_2 * 0x48);
    uVar2 = _UNK_0040f448;
    uVar1 = _DAT_0040f440;
    puVar5 = puVar3 + param_2 * 9;
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar5;
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
                    /* try { // try from 00872e20 to 00872e27 has its CatchHandler @ 00872e9c */
      puVar4 = (undefined8 *)FUN_0068b3fc(0xa0);
      puVar3[6] = 0;
      *(undefined4 *)(puVar3 + 8) = 0xffffffff;
      puVar3[5] = uVar2;
      puVar3[4] = uVar1;
      *(undefined2 *)((long)puVar3 + 0x44) = 0;
      *puVar3 = puVar4;
      puVar3[1] = puVar4 + 0x14;
      puVar3[2] = puVar4 + 0x14;
      puVar3[3] = puVar4;
      puVar3 = puVar3 + 9;
      puVar4[0x11] = 0;
      puVar4[0x10] = 0;
      puVar4[0x13] = 0;
      puVar4[0x12] = 0;
      puVar4[0xd] = 0;
      puVar4[0xc] = 0;
      puVar4[0xf] = 0;
      puVar4[0xe] = 0;
      puVar4[9] = 0;
      puVar4[8] = 0;
      puVar4[0xb] = 0;
      puVar4[10] = 0;
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
    } while (puVar3 != puVar5);
    param_1[1] = puVar5;
  }
  return;
}


// ==== 00872ef4  FUN_00872ef4  size=48

void FUN_00872ef4(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_01999f50 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 00872f24  FUN_00872f24  size=28

void FUN_00872f24(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_01999f50 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 00872f40  FUN_00872f40  size=24

long FUN_00872f40(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = param_1 + 0x10;
  if (*(long *)(*(long *)(param_1 + 8) + 8) != param_2) {
    lVar1 = 0;
  }
  return lVar1;
}


// ==== 00872f58  FUN_00872f58  size=72

long FUN_00872f58(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN5viper30ImmatureDescriptorsLoo_01999f68) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN5viper30ImmatureDescriptorsLoo_01999f68),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00872fa0  FUN_00872fa0  size=12

undefined * FUN_00872fa0(void)

{
  return PTR_PTR_01999f70;
}


// ==== 00872fac  FUN_00872fac  size=180

void FUN_00872fac(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_01999f78 + 0x10);
  if (param_1[1] != 0) {
                    /* try { // try from 00872fd4 to 00872fdb has its CatchHandler @ 00873060 */
    FUN_009030fc(param_1 + 1);
    plVar2 = (long *)param_1[2];
    param_1[1] = 0;
    param_1[2] = 0;
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  plVar2 = (long *)param_1[2];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    FUN_0068f824(param_1);
    return;
  }
  FUN_0068f824(param_1);
  return;
}


// ==== 0087307c  FUN_0087307c  size=24

void FUN_0087307c(void *param_1)

{
  FUN_00872fac();
  free(param_1);
  return;
}


// ==== 00873094  FUN_00873094  size=228

void FUN_00873094(long *param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  (**(code **)(*param_1 + 0x18))();
  plVar1 = (long *)FUN_0068b3fc(0x60);
  plVar1[2] = 0;
  plVar4 = plVar1 + 4;
  *plVar1 = (long)(PTR_DAT_01999f80 + 0x10);
  plVar1[1] = 0;
  plVar2 = (long *)param_2[4];
  if (plVar2 == (long *)0x0) {
    plVar1[8] = 0;
  }
  else if (param_2 == plVar2) {
    plVar1[8] = (long)plVar4;
    (**(code **)(*plVar2 + 0x18))(plVar2,plVar4);
  }
  else {
                    /* try { // try from 008730f4 to 0087311b has its CatchHandler @ 00873178 */
    lVar3 = (**(code **)(*plVar2 + 0x10))();
    plVar1[8] = lVar3;
  }
  *(undefined4 *)(plVar1 + 10) = param_3;
  *(undefined1 *)((long)plVar1 + 0x54) = 0;
  plVar1[0xb] = -1;
  param_1[1] = (long)plVar4;
  plVar4 = (long *)param_1[2];
  param_1[2] = (long)plVar1;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  FUN_00902f84(param_1 + 1);
  return;
}


// ==== 00873194  FUN_00873194  size=96

void FUN_00873194(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(long *)(param_1 + 8) != 0) {
    FUN_009030fc();
    plVar2 = *(long **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return;
    }
  }
  return;
}


// ==== 008731f4  FUN_008731f4  size=48

void FUN_008731f4(long *param_1)

{
  if (param_1[1] != 0) {
    FUN_00902e38();
                    /* WARNING: Could not recover jumptable at 0x00873218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x18))(param_1);
    return;
  }
  return;
}


// ==== 00875614  FUN_00875614  size=916

void FUN_00875614(void)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  FUN_00874bf4();
  FUN_01910b30(&DAT_019ba990);
  plVar4 = DAT_019ba898;
  lVar3 = DAT_019ba890;
  lVar5 = DAT_019ba878;
  iVar2 = DAT_019ba870 + -1;
  bVar1 = DAT_019ba870 < 1;
  DAT_019ba870 = iVar2;
  if (iVar2 == 0 || bVar1) {
    DAT_019ba878 = 0;
    DAT_019ba880 = 0;
    DAT_019ba888 = 0;
    DAT_019ba890 = 0;
    DAT_019ba898 = (long *)0x0;
    if (lVar5 != 0) {
      if (lVar3 == 0) {
                    /* try { // try from 008758e4 to 008758ff has its CatchHandler @ 008759d8 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 00875660 to 00875663 has its CatchHandler @ 008759d8 */
      thunk_FUN_00a82a1c();
    }
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = DAT_019ba8c0;
    lVar3 = DAT_019ba8b8;
    lVar5 = DAT_019ba8a0;
    DAT_019ba8a0 = 0;
    DAT_019ba8a8 = 0;
    DAT_019ba8b0 = 0;
    DAT_019ba8b8 = 0;
    DAT_019ba8c0 = (long *)0x0;
    if (lVar5 != 0) {
      if (lVar3 == 0) {
                    /* try { // try from 00875900 to 0087591b has its CatchHandler @ 008759d4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008756b4 to 008756b7 has its CatchHandler @ 008759d4 */
      thunk_FUN_00a82a1c();
    }
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = DAT_019ba8e8;
    lVar3 = DAT_019ba8e0;
    lVar5 = DAT_019ba8c8;
    DAT_019ba8c8 = 0;
    DAT_019ba8d0 = 0;
    DAT_019ba8d8 = 0;
    DAT_019ba8e0 = 0;
    DAT_019ba8e8 = (long *)0x0;
    if (lVar5 != 0) {
      if (lVar3 == 0) {
                    /* try { // try from 0087591c to 00875937 has its CatchHandler @ 008759d0 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 00875708 to 0087570b has its CatchHandler @ 008759d0 */
      thunk_FUN_00a82a1c();
    }
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = DAT_019ba910;
    lVar3 = DAT_019ba908;
    lVar5 = DAT_019ba8f0;
    DAT_019ba8f0 = 0;
    DAT_019ba8f8 = 0;
    DAT_019ba900 = 0;
    DAT_019ba908 = 0;
    DAT_019ba910 = (long *)0x0;
    if (lVar5 != 0) {
      if (lVar3 == 0) {
                    /* try { // try from 00875938 to 00875953 has its CatchHandler @ 008759cc */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 0087575c to 0087575f has its CatchHandler @ 008759cc */
      thunk_FUN_00a82a1c();
    }
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = DAT_019ba938;
    lVar3 = DAT_019ba930;
    lVar5 = DAT_019ba918;
    DAT_019ba918 = 0;
    DAT_019ba920 = 0;
    DAT_019ba928 = 0;
    DAT_019ba930 = 0;
    DAT_019ba938 = (long *)0x0;
    if (lVar5 != 0) {
      if (lVar3 == 0) {
                    /* try { // try from 00875954 to 0087596f has its CatchHandler @ 008759c8 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 008757b0 to 008757b3 has its CatchHandler @ 008759c8 */
      thunk_FUN_00a82a1c();
    }
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = DAT_019ba960;
    lVar3 = DAT_019ba958;
    lVar5 = DAT_019ba940;
    DAT_019ba940 = 0;
    DAT_019ba948 = 0;
    DAT_019ba950 = 0;
    DAT_019ba958 = 0;
    DAT_019ba960 = (long *)0x0;
    if (lVar5 != 0) {
      if (lVar3 == 0) {
                    /* try { // try from 00875970 to 0087598b has its CatchHandler @ 008759c4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 00875804 to 00875807 has its CatchHandler @ 008759c4 */
      thunk_FUN_00a82a1c();
    }
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = DAT_019ba988;
    lVar3 = DAT_019ba980;
    lVar5 = DAT_019ba968;
    DAT_019ba968 = 0;
    DAT_019ba970 = 0;
    DAT_019ba978 = 0;
    DAT_019ba980 = 0;
    DAT_019ba988 = (long *)0x0;
    if (lVar5 != 0) {
      if (lVar3 == 0) {
                    /* try { // try from 0087598c to 008759a7 has its CatchHandler @ 008759c0 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 00875858 to 0087585b has its CatchHandler @ 008759c0 */
      thunk_FUN_00a82a1c();
    }
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    plVar4 = DAT_019ba9c0;
    DAT_019ba9b8 = 0;
    DAT_019ba9c0 = (long *)0x0;
    if ((plVar4 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
                    /* try { // try from 008758c4 to 008758d3 has its CatchHandler @ 008759a8 */
    FUN_00935e78("HarrisCorner",0xc);
  }
  FUN_01910b6c(&DAT_019ba990);
  return;
}


// ==== 008759dc  FUN_008759dc  size=44

ulong FUN_008759dc(undefined8 param_1,short *param_2)

{
  ulong uVar1;
  
  uVar1 = FUN_01727920(param_1,(long)*param_2,(long)param_2[1]);
  if (0x270 < uVar1 >> 4) {
    uVar1 = 10000;
  }
  return uVar1;
}


// ==== 00875a08  FUN_00875a08  size=16

undefined1  [16] FUN_00875a08(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 1;
  auVar1._0_8_ = 80000;
  return auVar1;
}


// ==== 00875a18  FUN_00875a18  size=8

undefined8 FUN_00875a18(void)

{
  return 5;
}


// ==== 00875a20  FUN_00875a20  size=464

void FUN_00875a20(long *param_1,long *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char *__ptr;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  char *local_50;
  long lStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  *param_1 = (long)(PTR_DAT_0199a010 + 0x10);
  lVar4 = *param_2;
  *(undefined4 *)(param_1 + 2) = param_3;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = lVar4;
                    /* try { // try from 00875a5c to 00875a63 has its CatchHandler @ 00875c54 */
  FUN_00874a60();
  FUN_00874bf4();
  param_1[5] = (long)&DAT_019ba870;
  if (DAT_019ba880 == DAT_019ba878) {
    local_50 = "rpc->imagesSrc.size()";
    lStack_48 = 0;
    local_40 = "0";
    uStack_38 = 0;
                    /* try { // try from 00875ba0 to 00875bbb has its CatchHandler @ 00875c5c */
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("rpc->imagesSrc.size() > 0",&local_50,
                 "Harris corner detector buffers were not initialized. Please use the Monterey image pyramid allocator."
                 ,0x65);
  }
  lStack_48 = (long)DAT_019ba870;
  if (0 < DAT_019ba870) {
    iVar1 = 2;
    if (param_4 != -1) {
      iVar1 = param_4;
    }
                    /* try { // try from 00875a98 to 00875aa3 has its CatchHandler @ 00875c50 */
    FUN_008cb34c(&local_50,iVar1,param_5);
    if (local_50 == (char *)0x0) {
      plVar5 = (long *)param_1[4];
      param_1[3] = 0;
      param_1[4] = 0;
    }
    else {
                    /* try { // try from 00875aac to 00875ab3 has its CatchHandler @ 00875bf0 */
      plVar3 = (long *)FUN_0068b3fc(0x20);
      puVar2 = PTR_DAT_0199a018;
      plVar3[2] = 0;
      plVar3[3] = (long)local_50;
      *plVar3 = (long)(puVar2 + 0x10);
      plVar3[1] = 0;
      plVar5 = (long *)param_1[4];
      param_1[3] = (long)local_50;
      param_1[4] = (long)plVar3;
    }
    local_50 = (char *)0x0;
    if (plVar5 != (long *)0x0) {
      local_50 = (char *)0x0;
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1);
      if (lVar4 == 0) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
    }
    __ptr = local_50;
    local_50 = (char *)0x0;
    if (__ptr != (char *)0x0) {
      plVar5 = *(long **)(__ptr + 0x18);
      __ptr[0x18] = '\0';
      __ptr[0x19] = '\0';
      __ptr[0x1a] = '\0';
      __ptr[0x1b] = '\0';
      __ptr[0x1c] = '\0';
      __ptr[0x1d] = '\0';
      __ptr[0x1e] = '\0';
      __ptr[0x1f] = '\0';
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
      plVar5 = *(long **)(__ptr + 0x10);
      if ((plVar5 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
      free(__ptr);
    }
    return;
  }
  local_50 = "rpc->initCount";
  local_40 = "0";
  uStack_38 = 0;
                    /* try { // try from 00875bd4 to 00875bef has its CatchHandler @ 00875c58 */
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("rpc->initCount > 0",&local_50,&DAT_0040e0d9,0);
}


// ==== 00875c98  FUN_00875c98  size=100

void FUN_00875c98(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_0199a010 + 0x10);
                    /* try { // try from 00875cb4 to 00875cb7 has its CatchHandler @ 00875cfc */
  FUN_00875614();
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00875d10  FUN_00875d10  size=112

void FUN_00875d10(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_0199a010 + 0x10);
                    /* try { // try from 00875d2c to 00875d2f has its CatchHandler @ 00875d80 */
  FUN_00875614();
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


// ==== 00875d94  FUN_00875d94  size=1068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00875d94(long param_1,ulong param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 long param_6,long param_7,undefined8 param_8,long param_9,long param_10,
                 long param_11,long param_12)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  char *pcVar9;
  code *pcVar10;
  char *local_e0;
  ulong uStack_d8;
  char *local_d0;
  long lStack_c8;
  long alStack_c0 [4];
  long *local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_2 == 0) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019ba6e8 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019ba6e8), iVar4 != 0)) {
        DAT_019ba720 = 0;
        DAT_019ba718 = _UNK_0040ef08;
        DAT_019ba710 = _DAT_0040ef00;
        FUN_01921464(&DAT_019ba6e8);
      }
      lVar6 = FUN_018f5418();
      lVar2 = DAT_019ba710;
      if ((lVar6 < DAT_019ba710) ||
         (lVar6 = FUN_0192a4f0(DAT_019ba710,DAT_019ba718 + lVar6), lVar6 != lVar2)) {
        FUN_0192a790(1,&DAT_019ba720);
      }
      else {
        uVar3 = FUN_0192a640(0,&DAT_019ba720);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}detectCornersDsp: no images to extract corners",0x34,
                     "HarrisCornerDetector",0x14,uVar3);
      }
    }
    uVar8 = FUN_018047fc();
    if ((uVar8 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","detectCornersDsp: no images to extract corners",0x2e);
    }
  }
  else {
    if (param_6 != 0) {
      if (0x7e < param_2) {
        local_e0 = "countImages";
        local_d0 = "bolt::hexagon_cv::kMaxHarrisImages";
        lStack_c8 = 0x7e;
        uStack_d8 = param_2;
                    /* WARNING: Subroutine does not return */
        FUN_006f059c("countImages <= bolt::hexagon_cv::kMaxHarrisImages",&local_e0,"Too many images"
                     ,0xf);
      }
      if (param_9 != param_6) {
        pcVar9 = "outputCorners.size() == countSlices";
        local_e0 = "outputCorners.size()";
        uStack_d8 = param_9;
LAB_00876130:
        local_d0 = "countSlices";
        lStack_c8 = param_6;
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4(pcVar9,&local_e0,&DAT_0040e0d9,0);
      }
      if (param_11 != param_6) {
        local_e0 = "countValid.size()";
        uStack_d8 = param_11;
        pcVar9 = "countValid.size() == countSlices";
        goto LAB_00876130;
      }
      if (*(int *)(param_1 + 0x10) == 2) {
        uVar5 = FUN_00e14d24();
        local_a0 = (long *)FUN_0068b3fc(0x50);
        local_a0[2] = param_2;
        local_a0[3] = param_3;
        local_a0[4] = param_6;
        local_a0[5] = param_7;
        local_a0[6] = param_6;
        local_a0[7] = param_10;
        local_a0[8] = param_6;
        local_a0[9] = param_12;
        *local_a0 = (long)&PTR_FUN_01936330;
        local_a0[1] = param_1;
                    /* try { // try from 00876000 to 0087600f has its CatchHandler @ 008761c0 */
        FUN_00e22c20(uVar5,alStack_c0);
        plVar7 = local_a0;
        if (alStack_c0 != local_a0) goto LAB_00875e5c;
LAB_0087601c:
        pcVar10 = *(code **)(*plVar7 + 0x20);
      }
      else {
        if (*(int *)(param_1 + 0x10) != 1) {
          FUN_00876384(param_1,param_2,param_3,param_6,param_7,param_9,param_10,param_8,param_11,
                       param_12);
          if (*(long *)(lVar1 + 0x28) == local_58) {
            return;
          }
          goto LAB_0087606c;
        }
        uVar5 = FUN_00e14c58();
        local_70 = (long *)FUN_0068b3fc(0x50);
        local_70[2] = param_2;
        local_70[3] = param_3;
        local_70[4] = param_6;
        local_70[5] = param_7;
        local_70[6] = param_6;
        local_70[7] = param_10;
        local_70[8] = param_6;
        local_70[9] = param_12;
        *local_70 = (long)&PTR_FUN_01936330;
        local_70[1] = param_1;
                    /* try { // try from 00875e40 to 00875e4f has its CatchHandler @ 008761e0 */
        FUN_00e22c20(uVar5,alStack_90);
        plVar7 = local_70;
        if (alStack_90 == local_70) goto LAB_0087601c;
LAB_00875e5c:
        if (plVar7 == (long *)0x0) goto LAB_00876088;
        pcVar10 = *(code **)(*plVar7 + 0x28);
      }
      (*pcVar10)();
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return;
      }
      goto LAB_0087606c;
    }
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019ba6f0 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019ba6f0), iVar4 != 0)) {
        DAT_019ba740 = 0;
        DAT_019ba738 = _UNK_0040ef08;
        DAT_019ba730 = _DAT_0040ef00;
        FUN_01921464(&DAT_019ba6f0);
      }
      lVar6 = FUN_018f5418();
      lVar2 = DAT_019ba730;
      if ((lVar6 < DAT_019ba730) ||
         (lVar6 = FUN_0192a4f0(DAT_019ba730,DAT_019ba738 + lVar6), lVar6 != lVar2)) {
        FUN_0192a790(1,&DAT_019ba740);
      }
      else {
        uVar3 = FUN_0192a640(0,&DAT_019ba740);
        FUN_0073cb3c(PTR_PTR_01997190,1,
                     "{}: {}detectCornersDsp: no indexed slices to extract corners",0x3c,
                     "HarrisCornerDetector",0x14,uVar3);
      }
    }
    uVar8 = FUN_018047fc();
    if ((uVar8 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","detectCornersDsp: no indexed slices to extract corners",0x36);
    }
  }
LAB_00876088:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0087606c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00876208  FUN_00876208  size=380

void FUN_00876208(long param_1,long param_2,long param_3,ulong param_4,long param_5,
                 undefined8 param_6,ulong *param_7)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  short sVar5;
  int iVar6;
  long lVar7;
  short *psVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  long lVar14;
  
  if (param_2 != 0) {
    lVar7 = 0;
    psVar8 = (short *)(param_3 + 4);
    do {
      param_2 = param_2 + -1;
      puVar1 = (undefined8 *)(*(long *)(*(long *)(param_1 + 0x28) + 8) + lVar7);
      *puVar1 = *(undefined8 *)(psVar8 + 2);
      lVar7 = lVar7 + 0x20;
      *(int *)(puVar1 + 1) = (int)psVar8[-2];
      *(int *)((long)puVar1 + 0xc) = (int)psVar8[-1];
      sVar5 = *psVar8;
      psVar8 = psVar8 + 8;
      *(int *)(puVar1 + 2) = (int)sVar5;
    } while (param_2 != 0);
  }
  if (param_4 != 0) {
    lVar13 = *(long *)(param_1 + 0x28);
    lVar7 = 0;
    lVar9 = 0;
    uVar11 = 0;
    do {
      puVar2 = (undefined4 *)(param_5 + 0x10 + lVar7);
      puVar3 = (undefined4 *)(*(long *)(lVar13 + 0x30) + lVar7);
      lVar7 = lVar7 + 0x14;
      *puVar3 = puVar2[-4];
      puVar3[1] = puVar2[-3];
      puVar3[2] = puVar2[-2];
      puVar3[3] = puVar2[-1];
      puVar3[4] = *puVar2;
      uVar4 = 80000U - lVar9;
      if (*param_7 <= 80000U - lVar9) {
        uVar4 = *param_7;
      }
      lVar14 = uVar11 * 4;
      if (0x270 < uVar4 >> 4) {
        uVar4 = 10000;
      }
      *(int *)(*(long *)(*(long *)(param_1 + 0x28) + 0x80) + lVar14) = (int)uVar4;
      lVar13 = *(long *)(param_1 + 0x28);
      uVar11 = uVar11 + 1;
      lVar9 = lVar9 + (ulong)*(uint *)(*(long *)(lVar13 + 0x80) + lVar14);
      param_7 = param_7 + 4;
    } while (param_4 != uVar11);
    if (param_4 != 0) {
      **(undefined4 **)(*(long *)(param_1 + 0x28) + 0x58) = 0;
      if (param_4 != 1) {
        piVar10 = *(int **)(*(long *)(param_1 + 0x28) + 0x80);
        lVar7 = *(long *)(*(long *)(param_1 + 0x28) + 0x58);
        iVar6 = *piVar10;
        *(int *)(lVar7 + 4) = iVar6;
        if (param_4 != 2) {
          lVar9 = param_4 * 4 + -8;
          piVar12 = (int *)(lVar7 + 8);
          do {
            piVar10 = piVar10 + 1;
            lVar9 = lVar9 + -4;
            iVar6 = *piVar10 + iVar6;
            *piVar12 = iVar6;
            piVar12 = piVar12 + 1;
          } while (lVar9 != 0);
          if ((long)param_4 < 1) {
            return;
          }
        }
      }
      memset(*(void **)(*(long *)(param_1 + 0x28) + 0xf8),0,
             (param_4 - ((param_4 & 0x3fffffffffffffff) != 0)) * 4 + 4);
    }
  }
  return;
}


// ==== 00876384  FUN_00876384  size=832

void FUN_00876384(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  float *pfVar11;
  undefined8 *puVar12;
  float *pfVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  float *pfVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined4 *puVar20;
  undefined1 (*pauVar21) [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  lVar2 = *(long *)(param_1 + 0x28) + 0x120;
  uVar6 = FUN_01910b30(lVar2);
  if ((param_6 != -1) &&
     (((param_7 != 0 || (param_6 == 0)) &&
      (uVar6 = FUN_00876208(param_1,param_2,param_3,param_4,param_5,param_6,param_7), param_2 != -1)
      ))) {
    lVar7 = *(long *)(param_1 + 0x28);
    uVar6 = *(undefined8 *)(param_1 + 0x18);
    if (((((param_2 == 0) || (*(long *)(lVar7 + 8) != 0)) && (param_4 != -1)) &&
        ((param_4 == 0 || (*(long *)(lVar7 + 0x30) != 0)))) &&
       (((param_4 == 0 || (*(long *)(lVar7 + 0x58) != 0)) &&
        ((param_4 == 0 || (*(long *)(lVar7 + 0x80) != 0)))))) {
      lVar9 = *(long *)(lVar7 + 0xa8);
      lVar8 = *(long *)(lVar7 + 0xb0) - lVar9;
      if ((lVar8 != -4) && ((lVar9 != 0 || (lVar8 == 0)))) {
        lVar4 = *(long *)(lVar7 + 0xd0);
        lVar15 = *(long *)(lVar7 + 0xd8) - lVar4;
        if (((lVar15 != -4) && ((lVar4 != 0 || (lVar15 == 0)))) &&
           ((param_4 == 0 || (*(long *)(lVar7 + 0xf8) != 0)))) {
                    /* try { // try from 00876494 to 008764bf has its CatchHandler @ 008766c4 */
          FUN_008cb77c(uVar6,param_2,*(long *)(lVar7 + 8),param_4,*(long *)(lVar7 + 0x30),param_4,
                       *(long *)(lVar7 + 0x58),param_8,param_4,*(long *)(lVar7 + 0x80),lVar8 >> 2,
                       lVar9,lVar15 >> 2,lVar4,param_4,*(long *)(lVar7 + 0xf8),
                       *(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                       *(undefined4 *)(param_1 + 0xc));
          if (param_6 != 0) {
            lVar7 = 0;
            do {
              lVar9 = *(long *)(param_1 + 0x28);
              uVar5 = *(uint *)(*(long *)(lVar9 + 0xf8) + lVar7 * 4);
              if (uVar5 != 0) {
                lVar8 = *(long *)(lVar9 + 0xa8);
                puVar12 = *(undefined8 **)(param_7 + lVar7 * 0x20 + 8);
                uVar19 = (ulong)(uint)(*(int *)(*(long *)(lVar9 + 0x58) + lVar7 * 4) << 1);
                puVar10 = (undefined8 *)(lVar8 + uVar19 * 4);
                if ((uVar5 - 1 < 7) ||
                   ((puVar12 < (undefined8 *)(lVar8 + (uVar19 + (ulong)(uVar5 - 1) * 2) * 4 + 8) &&
                    (puVar10 < puVar12 + (ulong)(uVar5 - 1) + 1)))) {
                  uVar16 = 0;
LAB_0087654c:
                  iVar14 = uVar5 - (int)uVar16;
                  do {
                    iVar14 = iVar14 + -1;
                    uVar6 = NEON_scvtf(*puVar10,4);
                    *puVar12 = uVar6;
                    puVar10 = puVar10 + 1;
                    puVar12 = puVar12 + 1;
                  } while (iVar14 != 0);
                }
                else {
                  uVar3 = (ulong)(uVar5 - 1) + 1;
                  uVar16 = uVar3 & 0x1fffffff8;
                  puVar18 = puVar12 + 4;
                  puVar12 = puVar12 + uVar16;
                  puVar10 = puVar10 + uVar16;
                  puVar20 = (undefined4 *)(lVar8 + uVar19 * 4 + 0x20);
                  uVar19 = uVar16;
                  do {
                    auVar26._0_4_ = *puVar20;
                    auVar23._0_4_ = puVar20[1];
                    auVar26._4_4_ = puVar20[2];
                    auVar23._4_4_ = puVar20[3];
                    auVar26._8_4_ = puVar20[4];
                    auVar23._8_4_ = puVar20[5];
                    auVar26._12_4_ = puVar20[6];
                    auVar23._12_4_ = puVar20[7];
                    uVar19 = uVar19 - 8;
                    auVar26 = NEON_scvtf(auVar26,4);
                    auVar24._4_4_ = puVar20[-6];
                    auVar24._0_4_ = puVar20[-8];
                    auVar24._8_4_ = puVar20[-4];
                    auVar24._12_4_ = puVar20[-2];
                    auVar27 = NEON_scvtf(auVar24,4);
                    auVar24 = NEON_scvtf(auVar23,4);
                    auVar22._4_4_ = puVar20[-5];
                    auVar22._0_4_ = puVar20[-7];
                    auVar22._8_4_ = puVar20[-3];
                    auVar22._12_4_ = puVar20[-1];
                    auVar22 = NEON_scvtf(auVar22,4);
                    *(int *)(puVar18 + -4) = auVar27._0_4_;
                    *(int *)((long)puVar18 + -0x1c) = auVar22._0_4_;
                    *(int *)(puVar18 + -3) = auVar27._4_4_;
                    *(int *)((long)puVar18 + -0x14) = auVar22._4_4_;
                    *(int *)(puVar18 + -2) = auVar27._8_4_;
                    *(int *)((long)puVar18 + -0xc) = auVar22._8_4_;
                    *(int *)(puVar18 + -1) = auVar27._12_4_;
                    *(int *)((long)puVar18 + -4) = auVar22._12_4_;
                    *(int *)puVar18 = auVar26._0_4_;
                    *(int *)((long)puVar18 + 4) = auVar24._0_4_;
                    *(int *)(puVar18 + 1) = auVar26._4_4_;
                    *(int *)((long)puVar18 + 0xc) = auVar24._4_4_;
                    *(int *)(puVar18 + 2) = auVar26._8_4_;
                    *(int *)((long)puVar18 + 0x14) = auVar24._8_4_;
                    *(int *)(puVar18 + 3) = auVar26._12_4_;
                    *(int *)((long)puVar18 + 0x1c) = auVar24._12_4_;
                    puVar18 = puVar18 + 8;
                    puVar20 = puVar20 + 0x10;
                  } while (uVar19 != 0);
                  if (uVar3 != uVar16) goto LAB_0087654c;
                }
                pfVar17 = *(float **)(param_7 + lVar7 * 0x20 + 0x18);
                lVar9 = *(long *)(*(long *)(param_1 + 0x28) + 0xd0);
                uVar19 = (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 0x58) + lVar7 * 4);
                pfVar11 = (float *)(lVar9 + uVar19 * 4);
                if ((uVar5 - 1 < 7) ||
                   ((pfVar17 < (float *)(lVar9 + (uVar19 + (uVar5 - 1)) * 4 + 4) &&
                    (pfVar11 < pfVar17 + (ulong)(uVar5 - 1) + 1)))) {
                  uVar16 = 0;
                  pfVar13 = pfVar17;
                }
                else {
                  uVar3 = (ulong)(uVar5 - 1) + 1;
                  uVar16 = uVar3 & 0x1fffffff8;
                  pauVar21 = (undefined1 (*) [16])(lVar9 + uVar19 * 4 + 0x10);
                  pfVar13 = pfVar17 + uVar16;
                  pfVar11 = pfVar11 + uVar16;
                  pfVar17 = pfVar17 + 4;
                  uVar19 = uVar16;
                  do {
                    pauVar1 = pauVar21 + -1;
                    auVar24 = *pauVar21;
                    pauVar21 = pauVar21 + 2;
                    uVar19 = uVar19 - 8;
                    auVar22 = NEON_scvtf(*pauVar1,4);
                    auVar24 = NEON_scvtf(auVar24,4);
                    auVar27._0_8_ =
                         CONCAT44(auVar22._4_4_ * 2.3650443e-10,auVar22._0_4_ * 2.3650443e-10);
                    auVar27._8_4_ = auVar22._8_4_ * 2.3650443e-10;
                    auVar27._12_4_ = auVar22._12_4_ * 2.3650443e-10;
                    auVar25._0_8_ =
                         CONCAT44(auVar24._4_4_ * 2.3650443e-10,auVar24._0_4_ * 2.3650443e-10);
                    auVar25._8_4_ = auVar24._8_4_ * 2.3650443e-10;
                    auVar25._12_4_ = auVar24._12_4_ * 2.3650443e-10;
                    *(long *)(pfVar17 + -2) = auVar27._8_8_;
                    *(undefined8 *)(pfVar17 + -4) = auVar27._0_8_;
                    *(long *)(pfVar17 + 2) = auVar25._8_8_;
                    *(undefined8 *)pfVar17 = auVar25._0_8_;
                    pfVar17 = pfVar17 + 8;
                  } while (uVar19 != 0);
                  if (uVar3 == uVar16) goto LAB_008764d8;
                }
                iVar14 = uVar5 - (int)uVar16;
                do {
                  iVar14 = iVar14 + -1;
                  *pfVar13 = (float)(int)*pfVar11 * 2.3650443e-10;
                  pfVar11 = pfVar11 + 1;
                  pfVar13 = pfVar13 + 1;
                } while (iVar14 != 0);
              }
LAB_008764d8:
              *(ulong *)(param_10 + lVar7 * 8) = (ulong)uVar5;
              lVar7 = lVar7 + 1;
            } while (lVar7 != param_6);
          }
          FUN_01910b6c(lVar2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(uVar6);
}


// ==== 008766d8  FUN_008766d8  size=880

void FUN_008766d8(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x150);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    FUN_01910d74(param_1 + 0x120);
    lVar1 = *(long *)(param_1 + 0xf8);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    FUN_01910d74(param_1 + 0x120);
    lVar1 = *(long *)(param_1 + 0xf8);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x100) = lVar1;
    if (*(long *)(param_1 + 0x110) == 0) {
                    /* try { // try from 00876984 to 0087699f has its CatchHandler @ 00876a60 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 00876718 to 0087671b has its CatchHandler @ 00876a60 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x118);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0xd0);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0xd0);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0xd8) = lVar1;
    if (*(long *)(param_1 + 0xe8) == 0) {
                    /* try { // try from 008769a0 to 008769bb has its CatchHandler @ 00876a5c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 00876748 to 0087674b has its CatchHandler @ 00876a5c */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0xf0);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0xa8);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0xa8);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0xb0) = lVar1;
    if (*(long *)(param_1 + 0xc0) == 0) {
                    /* try { // try from 008769bc to 008769d7 has its CatchHandler @ 00876a58 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 00876778 to 0087677b has its CatchHandler @ 00876a58 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 200);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x80);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x80);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x88) = lVar1;
    if (*(long *)(param_1 + 0x98) == 0) {
                    /* try { // try from 008769d8 to 008769f3 has its CatchHandler @ 00876a54 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008767a8 to 008767ab has its CatchHandler @ 00876a54 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0xa0);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x58);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x58);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x60) = lVar1;
    if (*(long *)(param_1 + 0x70) == 0) {
                    /* try { // try from 008769f4 to 00876a0f has its CatchHandler @ 00876a50 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 008767d8 to 008767db has its CatchHandler @ 00876a50 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x78);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 0x30);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 0x30);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x38) = lVar1;
    if (*(long *)(param_1 + 0x48) == 0) {
                    /* try { // try from 00876a10 to 00876a2b has its CatchHandler @ 00876a4c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 00876808 to 0087680b has its CatchHandler @ 00876a4c */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x50);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    lVar1 = *(long *)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    lVar1 = *(long *)(param_1 + 8);
  }
  if (lVar1 != 0) {
    *(long *)(param_1 + 0x10) = lVar1;
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* try { // try from 00876a2c to 00876a47 has its CatchHandler @ 00876a48 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
    }
                    /* try { // try from 00876838 to 0087683b has its CatchHandler @ 00876a48 */
    thunk_FUN_00a82a1c();
  }
  plVar2 = *(long **)(param_1 + 0x28);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00876a64  FUN_00876a64  size=132

void FUN_00876a64(long param_1)

{
  long *plVar1;
  long lVar2;
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x18);
  if (__ptr == (void *)0x0) {
    return;
  }
  plVar1 = *(long **)((long)__ptr + 0x18);
  *(undefined8 *)((long)__ptr + 0x18) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = *(long **)((long)__ptr + 0x10);
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    free(__ptr);
    return;
  }
  free(__ptr);
  return;
}


// ==== 00876ae8  FUN_00876ae8  size=72

long FUN_00876ae8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk114default_deleteI24Bol_0199a020) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk114default_deleteI24Bol_0199a020),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00876b30  FUN_00876b30  size=76

void FUN_00876b30(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x50);
  *puVar1 = &PTR_FUN_01936330;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  puVar1[4] = *(undefined8 *)(param_1 + 0x20);
  puVar1[3] = uVar3;
  puVar1[9] = uVar2;
  puVar1[8] = uVar5;
  puVar1[7] = uVar4;
  puVar1[6] = uVar7;
  puVar1[5] = uVar6;
  return;
}


// ==== 00876b7c  FUN_00876b7c  size=56

void FUN_00876b7c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_2 = &PTR_FUN_01936330;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  param_2[9] = *(undefined8 *)(param_1 + 0x48);
  param_2[8] = uVar2;
  param_2[7] = uVar1;
  param_2[6] = uVar4;
  param_2[5] = uVar3;
  param_2[4] = uVar6;
  param_2[3] = uVar5;
  return;
}


// ==== 00876bb4  FUN_00876bb4  size=48

void FUN_00876bb4(long param_1)

{
  undefined8 in_x7;
  
  FUN_00876384(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
               *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
               *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),
               *(undefined8 *)(param_1 + 0x38),in_x7,*(undefined8 *)(param_1 + 0x40),
               *(undefined8 *)(param_1 + 0x48));
  return;
}


// ==== 00876be4  FUN_00876be4  size=72

long FUN_00876be4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper8monterey26HarrisCornerDetectorBoltCv19detectIndexedSlicesEN3gsl4spanIKN10perception10ImageSliceIKhEELm18446744073709551615EEENS3_IKNS4_10ImageNoiseELm18446744073709551615EEENS3_IKNS4_17IndexedImageSliceELm18446744073709551615EEENS3_INS4_10CornerSpanELm18446744073709551615EEENS3_ImLm18446744073709551615EEEE4$_11"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper8monterey26HarrisCornerDetectorBoltCv19detectIndexedSlicesEN3gsl4spanIKN10perception10ImageSliceIKhEELm18446744073709551615EEENS3_IKNS4_10ImageNoiseELm18446744073709551615EEENS3_IKNS4_17IndexedImageSliceELm18446744073709551615EEENS3_INS4_10CornerSpanELm18446744073709551615EEENS3_ImLm18446744073709551615EEEE4$_11"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00876d0c  FUN_00876d0c  size=48

void FUN_00876d0c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199a028 + 0x10);
                    /* try { // try from 00876d20 to 00876d33 has its CatchHandler @ 00876d3c */
  FUN_00875614();
  FUN_00935e78("HarrisCornerObject",0x12);
  return;
}


// ==== 00876d40  FUN_00876d40  size=56

void FUN_00876d40(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199a028 + 0x10);
                    /* try { // try from 00876d58 to 00876d6b has its CatchHandler @ 00876d78 */
  FUN_00875614();
  FUN_00935e78("HarrisCornerObject",0x12);
  free(param_1);
  return;
}


// ==== 00876d7c  FUN_00876d7c  size=220

void FUN_00876d7c(void)

{
  byte bVar1;
  
  if ((DAT_019baa58 & 1) == 0) {
    bVar1 = DAT_019baa40 & 1;
  }
  else {
    free(DAT_019baa68);
    bVar1 = DAT_019baa40 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019baa50);
  }
  if ((DAT_019baa28 & 1) != 0) {
    free(DAT_019baa38);
  }
  if ((DAT_019baa10 & 1) != 0) {
    free(DAT_019baa20);
  }
  if ((DAT_019ba9f8 & 1) != 0) {
    free(DAT_019baa08);
  }
  if ((DAT_019ba9e0 & 1) == 0) {
    return;
  }
  free(DAT_019ba9f0);
  return;
}


// ==== 00876e58  FUN_00876e58  size=220

void FUN_00876e58(void)

{
  byte bVar1;
  
  if ((DAT_019baae8 & 1) == 0) {
    bVar1 = DAT_019baad0 & 1;
  }
  else {
    free(DAT_019baaf8);
    bVar1 = DAT_019baad0 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_019baae0);
  }
  if ((DAT_019baab8 & 1) != 0) {
    free(DAT_019baac8);
  }
  if ((DAT_019baaa0 & 1) != 0) {
    free(DAT_019baab0);
  }
  if ((DAT_019baa88 & 1) != 0) {
    free(DAT_019baa98);
  }
  if ((DAT_019baa70 & 1) == 0) {
    return;
  }
  free(DAT_019baa80);
  return;
}


// ==== 008772dc  FUN_008772dc  size=184

void FUN_008772dc(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long *local_18;
  
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 008772ec to 008772fb has its CatchHandler @ 0087739c */
  FUN_00902710("ViperPlatform");
  FUN_0087d3c8();
                    /* try { // try from 008772fc to 00877307 has its CatchHandler @ 00877398 */
  FUN_00e10fb0(&local_18,4);
  plVar1 = local_18;
  local_18 = (long *)0x0;
  plVar2 = (long *)*param_1;
  *param_1 = (long)plVar1;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
    plVar1 = local_18;
    local_18 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
  }
                    /* try { // try from 00877340 to 0087734b has its CatchHandler @ 00877394 */
  FUN_00de2ed8(&local_18,4);
  plVar1 = local_18;
  local_18 = (long *)0x0;
  plVar2 = (long *)param_1[1];
  param_1[1] = (long)plVar1;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
    plVar1 = local_18;
    local_18 = (long *)0x0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
  }
                    /* try { // try from 00877384 to 00877387 has its CatchHandler @ 0087739c */
  FUN_00b0ee08();
  return;
}


// ==== 008773ec  FUN_008773ec  size=220

void FUN_008773ec(long *param_1)

{
  int iVar1;
  long *plVar2;
  char *local_40;
  undefined8 uStack_38;
  char *local_30;
  long lStack_28;
  
                    /* try { // try from 008773fc to 008773ff has its CatchHandler @ 008774cc */
  FUN_00b0ef30();
  plVar2 = (long *)param_1[1];
  param_1[1] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)*param_1;
  *param_1 = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00877430 to 00877433 has its CatchHandler @ 008774cc */
  FUN_0087d4dc();
                    /* try { // try from 00877434 to 0087743f has its CatchHandler @ 008774c8 */
  iVar1 = FUN_00902888("ViperPlatform");
  if (iVar1 == 0) {
    plVar2 = (long *)param_1[1];
    param_1[1] = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    plVar2 = (long *)*param_1;
    *param_1 = 0;
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0087747c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 8))();
      return;
    }
    return;
  }
  lStack_28 = (long)iVar1;
  local_40 = "0";
  uStack_38 = 0;
  local_30 = "result";
                    /* try { // try from 008774ac to 008774c7 has its CatchHandler @ 008774d0 */
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("0 == result",&local_40,&DAT_0040e0d9,0);
}


// ==== 00877ba8  FUN_00877ba8  size=408

void FUN_00877ba8(undefined8 param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  long *local_58;
  long *local_50;
  undefined1 auStack_48 [8];
  long local_40;
  undefined4 local_38;
  
  if (DAT_019bab48 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"sMemory == nullptr",
                 "Multiple simultaneous instances of the pyramid pool allocator plugin are not supported"
                 ,0x56);
  }
  if (2 < (*(uint *)(PTR_PTR_0199a050 + 0x10) & 0xf)) {
    FUN_006e48d0(PTR_PTR_0199a050,3,"allocating {}Mb ",0x10,(param_2 << 0xc) >> 0x20);
  }
  local_40 = param_2 + 0x186de0;
  local_38 = 0;
  auVar5 = FUN_0068b3fc(0x40);
  plVar2 = auVar5._0_8_;
                    /* try { // try from 00877c1c to 00877c2b has its CatchHandler @ 00877d7c */
  FUN_00878000(plVar2,auVar5._8_8_,auStack_48,"TrackerImagePyramidAllocator");
                    /* try { // try from 00877c30 to 00877c3f has its CatchHandler @ 00877d78 */
  DAT_019bab48 = thunk_FUN_00a829e4(plVar2 + 3,param_2,1);
  DAT_019bab50 = 0;
  if (DAT_019bab48 != 0) {
    local_58 = plVar2 + 3;
    local_50 = plVar2;
    FUN_0192a820(1,plVar2 + 1);
                    /* try { // try from 00877c60 to 00877c6b has its CatchHandler @ 00877d40 */
    uVar3 = FUN_00997e58(&local_58,0);
    plVar1 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar4 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    if ((uVar3 & 1) != 0) {
      lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1);
      if (lVar4 != 0) {
        return;
      }
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return;
    }
                    /* try { // try from 00877d24 to 00877d3f has its CatchHandler @ 00877d90 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"res",
                 "Failed to register bolt memory pool - are there two pyramid pool allocators?",0x4c
                );
  }
                    /* try { // try from 00877d08 to 00877d23 has its CatchHandler @ 00877d94 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"sMemory != nullptr","Failed to allocate DSP image pyramid memory",0x2b);
}


// ==== 00877dc8  FUN_00877dc8  size=68

void FUN_00877dc8(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_0199a060;
  param_1[4] = (long)param_1;
  puVar1 = PTR_DAT_0199a068 + 0x10;
  *param_1 = (long)(puVar2 + 0x10);
  param_1[1] = (long)FUN_0087814c;
  param_1[6] = (long)puVar1;
  param_1[7] = (long)FUN_00878188;
  param_1[10] = (long)(param_1 + 6);
  return;
}


// ==== 00877e0c  FUN_00877e0c  size=12

code * FUN_00877e0c(void)

{
  return FUN_008782e0;
}


// ==== 00877e20  FUN_00877e20  size=12

undefined * FUN_00877e20(void)

{
  return PTR_FUN_0199a070;
}


// ==== 00877e2c  FUN_00877e2c  size=428

void FUN_00877e2c(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long local_50;
  long *local_48;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  *param_1 = &PTR_FUN_01936498;
                    /* try { // try from 00877e48 to 00877e53 has its CatchHandler @ 00877f94 */
  FUN_00997f14(&local_50,0);
  if (local_50 == 0) {
    if (2 < (*(uint *)(PTR_PTR_0199a050 + 0x10) & 0xf)) {
                    /* try { // try from 00877ed8 to 00877eeb has its CatchHandler @ 00877f90 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199a050,*(undefined8 *)(PTR_PTR_0199a050 + 8),
                         "destructor called without initializeImpl() called first",0x37);
    }
    if (DAT_019bab48 != 0) {
      local_40 = "sMemory";
      lStack_38 = DAT_019bab48;
      local_30 = "nullptr";
      uStack_28 = 0;
                    /* try { // try from 00877f74 to 00877f8f has its CatchHandler @ 00877fa0 */
      uVar3 = FUN_006f60b8("sMemory == nullptr",&local_40,&DAT_0040e0d9,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00877ed8 with catch @ 00877f90
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00877f40 with catch @ 00877fa4
                        */
      if ((local_48 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar2 == 0)) {
        (**(code **)(*local_48 + 0x10))(local_48);
        FUN_01910a4c(local_48);
      }
      FUN_008773ec(param_1 + 2);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar3);
    }
  }
  else {
                    /* try { // try from 00877e64 to 00877e83 has its CatchHandler @ 00877f9c */
    thunk_FUN_00a82a1c(local_50,DAT_019bab48);
    DAT_019bab48 = 0;
    if ((local_48 == (long *)0x0) || (local_48[1] != 0)) {
                    /* try { // try from 00877f40 to 00877f5b has its CatchHandler @ 00877fa4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"memoryPool.use_count() == 1",
                   "In ~MontereyPyramidPoolAllocator, and someone else holds a reference to the memory pool"
                   ,0x57);
    }
    thunk_FUN_00a82a54(local_50);
    plVar1 = local_48;
    local_50 = 0;
    local_48 = (long *)0x0;
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
  }
  plVar1 = local_48;
  if ((local_48 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_48 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  FUN_008773ec(param_1 + 2);
  return;
}


// ==== 00877fe8  FUN_00877fe8  size=24

void FUN_00877fe8(void *param_1)

{
  FUN_00877e2c();
  free(param_1);
  return;
}


// ==== 00878000  FUN_00878000  size=220

void FUN_00878000(long *param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  size_t __n;
  void *__dest;
  ulong uVar1;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  param_1[2] = 0;
  *param_1 = (long)(PTR_DAT_0199a078 + 0x10);
  param_1[1] = 0;
  __n = strlen(param_4);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 008780d4 to 008780db has its CatchHandler @ 008780f4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00878098;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00878070 to 00878077 has its CatchHandler @ 008780f4 */
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_58 = uVar1 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_4,__n);
LAB_00878098:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 008780a0 to 008780ab has its CatchHandler @ 008780dc */
  FUN_00997924(param_1 + 3,param_3,&local_58);
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 008784f8  FUN_008784f8  size=68

void FUN_008784f8(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  *puVar1 = &PTR_FUN_01936498;
                    /* try { // try from 00878528 to 0087852b has its CatchHandler @ 0087853c */
  FUN_008772dc();
  *param_1 = puVar1;
  return;
}


// ==== 00879e78  FUN_00879e78  size=1224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00879e78(void)

{
  bool bVar1;
  long *plVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  void *__ptr;
  
  if (((DAT_019bad30 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019bad30), iVar4 != 0)) {
    DAT_019bae60 = 0;
    DAT_019bae70 = (long *)0x0;
    DAT_019bae68 = 0;
    DAT_019bae80 = 0;
    DAT_019bae78 = 0;
    DAT_019bae90._0_4_ = 0;
    DAT_019bae88 = 0;
    DAT_019bae98._4_4_ = 0;
    DAT_019baea0 = 0;
    DAT_019bae90._4_4_ = 0;
    DAT_019bae98._0_4_ = 0;
    DAT_019baeb0 = 0;
    DAT_019baea8 = 0;
    DAT_019baec0._0_4_ = 0;
    DAT_019baeb8 = 0;
    DAT_019baec8._4_4_ = 0;
    DAT_019baed0 = 0;
    DAT_019baec0._4_4_ = 0;
    DAT_019baec8._0_4_ = 0;
    DAT_019baee0 = 0;
    DAT_019baed8 = 0;
    DAT_019baef0 = 0;
    DAT_019baee8 = 0;
    DAT_019baf00 = 0;
    DAT_019baef8 = (long *)0x0;
    DAT_019baf10 = 0;
    DAT_019baf08 = 0;
    DAT_019baf20 = (long *)0x0;
    DAT_019baf18 = 0;
    DAT_019baf30 = 0;
    DAT_019baf28 = 0;
    DAT_019baf40._0_4_ = 0;
    DAT_019baf38 = 0;
    DAT_019baf48._4_4_ = 0;
    DAT_019baf50 = 0;
    DAT_019baf40._4_4_ = 0;
    DAT_019baf48._0_4_ = 0;
    uRam00000000019baf70 = 0;
    _DAT_019baf68 = 0;
    uRam00000000019baf80 = 0;
    _DAT_019baf78 = 0;
    _DAT_019baf60 = 0;
    DAT_019baf58 = (long *)0x0;
    __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bad30);
  }
  FUN_01910b30(&DAT_019baf60);
  plVar2 = DAT_019baf58;
  puVar3 = PTR_DAT_0199a100;
  iVar4 = DAT_019bae60 + -1;
  bVar1 = DAT_019bae60 < 1;
  DAT_019bae60 = iVar4;
  if (iVar4 == 0 || bVar1) {
    DAT_019baf58 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      __ptr = (void *)plVar2[2];
      plVar2[2] = 0;
      *plVar2 = (long)(puVar3 + 0x10);
      if (__ptr != (void *)0x0) {
        plVar5 = *(long **)((long)__ptr + 0x18);
        *(undefined8 *)((long)__ptr + 0x18) = 0;
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 8))();
        }
        plVar5 = *(long **)((long)__ptr + 8);
        if ((plVar5 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar6 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_01910a4c(plVar5);
        }
        free(__ptr);
      }
      free(plVar2);
    }
    if (DAT_019baf00 != 0) {
      DAT_019baf08 = DAT_019baf00;
      if (DAT_019baf18 == 0) {
                    /* try { // try from 0087a1f0 to 0087a20b has its CatchHandler @ 0087a368 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 00879f54 to 00879f57 has its CatchHandler @ 0087a368 */
      thunk_FUN_00a82a1c();
      DAT_019baf00 = 0;
      DAT_019baf08 = 0;
      DAT_019baf10 = 0;
    }
    plVar2 = DAT_019baf20;
    DAT_019baf18 = 0;
    DAT_019baf20 = (long *)0x0;
    if ((plVar2 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    DAT_019baf00 = 0;
    DAT_019baf08 = 0;
    DAT_019baf10 = 0;
    if (DAT_019baed8 != 0) {
      DAT_019baee0 = DAT_019baed8;
      if (DAT_019baef0 == 0) {
                    /* try { // try from 0087a20c to 0087a227 has its CatchHandler @ 0087a364 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 00879fd0 to 00879fd3 has its CatchHandler @ 0087a364 */
      thunk_FUN_00a82a1c();
      DAT_019baed8 = 0;
      DAT_019baee0 = 0;
      DAT_019baee8 = 0;
    }
    plVar2 = DAT_019baef8;
    DAT_019baef0 = 0;
    DAT_019baef8 = (long *)0x0;
    if ((plVar2 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    DAT_019baed8 = 0;
    DAT_019baee0 = 0;
    DAT_019baee8 = 0;
    if (DAT_019baea8 != 0) {
      DAT_019baeb0 = DAT_019baea8;
      if (CONCAT44(DAT_019baec0._4_4_,(undefined4)DAT_019baec0) == 0) {
                    /* try { // try from 0087a228 to 0087a243 has its CatchHandler @ 0087a360 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 0087a044 to 0087a047 has its CatchHandler @ 0087a360 */
      thunk_FUN_00a82a1c();
      DAT_019baea8 = 0;
      DAT_019baeb0 = 0;
      DAT_019baeb8 = 0;
    }
    plVar2 = (long *)CONCAT44(DAT_019baec8._4_4_,(undefined4)DAT_019baec8);
    DAT_019baec0._0_4_ = 0;
    DAT_019baec0._4_4_ = 0;
    DAT_019baec8._0_4_ = 0;
    DAT_019baec8._4_4_ = 0;
    if ((plVar2 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    DAT_019baea8 = 0;
    DAT_019baeb0 = 0;
    DAT_019baeb8 = 0;
    if (DAT_019bae78 != 0) {
      DAT_019bae80 = DAT_019bae78;
      if (CONCAT44(DAT_019bae90._4_4_,(undefined4)DAT_019bae90) == 0) {
                    /* try { // try from 0087a244 to 0087a25f has its CatchHandler @ 0087a35c */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 0087a0b8 to 0087a0bb has its CatchHandler @ 0087a35c */
      thunk_FUN_00a82a1c();
      DAT_019bae78 = 0;
      DAT_019bae80 = 0;
      DAT_019bae88 = 0;
    }
    plVar2 = (long *)CONCAT44(DAT_019bae98._4_4_,(undefined4)DAT_019bae98);
    DAT_019bae90._0_4_ = 0;
    DAT_019bae90._4_4_ = 0;
    DAT_019bae98._0_4_ = 0;
    DAT_019bae98._4_4_ = 0;
    if ((plVar2 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    DAT_019bae88 = 0;
    DAT_019bae80 = 0;
    DAT_019bae78 = 0;
    if (DAT_019baf28 != 0) {
      DAT_019bae88 = 0;
      DAT_019bae80 = 0;
      DAT_019bae78 = 0;
      DAT_019baf30 = DAT_019baf28;
      if (CONCAT44(DAT_019baf40._4_4_,(undefined4)DAT_019baf40) == 0) {
                    /* try { // try from 0087a260 to 0087a27b has its CatchHandler @ 0087a358 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"memoryHandle_","Trying to free memory, but Allocator not setup",0x2e);
      }
                    /* try { // try from 0087a10c to 0087a10f has its CatchHandler @ 0087a358 */
      thunk_FUN_00a82a1c();
      DAT_019baf28 = 0;
      DAT_019baf30 = 0;
      DAT_019baf38 = 0;
    }
    plVar2 = (long *)CONCAT44(DAT_019baf48._4_4_,(undefined4)DAT_019baf48);
    DAT_019baf40._0_4_ = 0;
    DAT_019baf40._4_4_ = 0;
    DAT_019baf48._0_4_ = 0;
    DAT_019baf48._4_4_ = 0;
    if ((plVar2 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
    plVar2 = DAT_019bae70;
    DAT_019baf30 = 0;
    DAT_019baf38 = 0;
    DAT_019baf28 = 0;
    DAT_019bae68 = 0;
    DAT_019bae70 = (long *)0x0;
    if ((plVar2 != (long *)0x0) && (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
                    /* try { // try from 0087a1a0 to 0087a1af has its CatchHandler @ 0087a340 */
    FUN_00935e78("OrbDescriptor",0xd);
  }
  FUN_01910b6c(&DAT_019baf60);
  return;
}


// ==== 0087a36c  FUN_0087a36c  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0087a36c(void)

{
  int iVar1;
  
  if (((DAT_019bad30 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019bad30), iVar1 != 0)) {
    DAT_019bae60 = 0;
    DAT_019bae70 = 0;
    DAT_019bae68 = 0;
    DAT_019bae80 = 0;
    DAT_019bae78 = 0;
    DAT_019bae90._0_4_ = 0;
    DAT_019bae88 = 0;
    ram0x019bae9c = 0;
    DAT_019bae90._4_4_ = 0;
    DAT_019bae98._0_4_ = 0;
    DAT_019baeb0 = 0;
    DAT_019baea8 = 0;
    DAT_019baec0._0_4_ = 0;
    DAT_019baeb8 = 0;
    ram0x019baecc = 0;
    DAT_019baec0._4_4_ = 0;
    DAT_019baec8._0_4_ = 0;
    DAT_019baee0 = 0;
    DAT_019baed8 = 0;
    DAT_019baef0 = 0;
    DAT_019baee8 = 0;
    DAT_019baf00 = 0;
    DAT_019baef8 = 0;
    DAT_019baf10 = 0;
    DAT_019baf08 = 0;
    DAT_019baf20 = 0;
    DAT_019baf18 = 0;
    DAT_019baf30 = 0;
    DAT_019baf28 = 0;
    DAT_019baf40._0_4_ = 0;
    DAT_019baf38 = 0;
    ram0x019baf4c = 0;
    DAT_019baf40._4_4_ = 0;
    DAT_019baf48._0_4_ = 0;
    uRam00000000019baf70 = 0;
    _DAT_019baf68 = 0;
    uRam00000000019baf80 = 0;
    _DAT_019baf78 = 0;
    _DAT_019baf60 = 0;
    DAT_019baf58 = 0;
    __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019bad30);
    return DAT_019baf58;
  }
  return DAT_019baf58;
}


// ==== 0087a670  FUN_0087a670  size=428

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087a670(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  
  if (param_2 != 0) {
    if (((DAT_019bad30 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_019bad30), iVar1 != 0)) {
      DAT_019bae60 = 0;
      DAT_019bae70 = 0;
      DAT_019bae68 = 0;
      DAT_019bae80 = 0;
      DAT_019bae78 = 0;
      DAT_019bae90._0_4_ = 0;
      DAT_019bae88 = 0;
      ram0x019bae9c = 0;
      DAT_019bae90._4_4_ = 0;
      DAT_019bae98._0_4_ = 0;
      DAT_019baeb0 = 0;
      DAT_019baea8 = 0;
      DAT_019baec0._0_4_ = 0;
      DAT_019baeb8 = 0;
      ram0x019baecc = 0;
      DAT_019baec0._4_4_ = 0;
      DAT_019baec8._0_4_ = 0;
      DAT_019baee0 = 0;
      DAT_019baed8 = 0;
      DAT_019baef0 = 0;
      DAT_019baee8 = 0;
      DAT_019baf00 = 0;
      DAT_019baef8 = 0;
      DAT_019baf10 = 0;
      DAT_019baf08 = 0;
      DAT_019baf20 = 0;
      DAT_019baf18 = 0;
      DAT_019baf30 = 0;
      DAT_019baf28 = 0;
      DAT_019baf40._0_4_ = 0;
      DAT_019baf38 = 0;
      ram0x019baf4c = 0;
      DAT_019baf40._4_4_ = 0;
      DAT_019baf48._0_4_ = 0;
      uRam00000000019baf70 = 0;
      _DAT_019baf68 = 0;
      uRam00000000019baf80 = 0;
      _DAT_019baf78 = 0;
      _DAT_019baf60 = 0;
      DAT_019baf58 = 0;
      __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
      FUN_01921464(&DAT_019bad30);
    }
    uVar2 = FUN_01910b30(&DAT_019baf60);
                    /* try { // try from 0087a6cc to 0087a70f has its CatchHandler @ 0087a81c */
    FUN_0087a834(uVar2,param_2,param_3,param_4,param_5,in_stack_00000028,in_stack_00000030);
    FUN_0087ad74(param_1);
    FUN_0087affc(param_1,param_6,param_7,param_4,param_5,param_9,param_10);
    FUN_01910b6c(&DAT_019baf60);
    return;
  }
  return;
}


// ==== 0087a834  FUN_0087a834  size=1312

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0087a834(undefined8 param_1,ulong param_2,char *param_3,undefined8 param_4,ulong param_5,
                 ulong param_6,long param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined *puVar9;
  int iVar10;
  ulong extraout_x1;
  int *piVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  char *pcVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  uint *puVar21;
  long *plVar22;
  char *pcVar23;
  undefined8 uVar24;
  undefined8 local_c8;
  ulong local_c0;
  ulong local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  char *local_88;
  ulong uStack_80;
  char *local_78;
  ulong uStack_70;
  undefined8 *local_68;
  
  if ((DAT_019bad30 & 1) == 0) goto LAB_0087ac54;
  while( true ) {
    puVar9 = PTR_DAT_0199a0e8;
    if (DAT_019bae60 < 1) {
      local_88 = "rpc.initCount";
      local_78 = "0";
      uStack_70 = 0;
      uStack_80 = (long)DAT_019bae60;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("rpc.initCount > 0",&local_88,&DAT_0040e0d9,0);
    }
    if ((param_6 != param_2) && (param_6 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"gravityInFrames.size() == imagePyramids.size() || gravityInFrames.size() == 0"
                   ,&DAT_0040e0d9,0);
    }
    if (param_2 == 0) {
      ram0x019bae9c = ram0x019bae9c & 0xffffffff;
      ram0x019baecc = ram0x019baecc & 0xffffffff;
      ram0x019baf4c = ram0x019baf4c & 0xffffffff;
      return;
    }
    uVar16 = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar15 = 0;
    pcVar17 = param_3 + 8;
    do {
      piVar11 = (int *)(param_3 + uVar16 * 0x68 + 0x60);
      iVar10 = *piVar11;
      iVar12 = (int)uVar13;
      if (0 < iVar10) {
        lVar18 = (long)iVar12 << 5;
        if (param_6 == 0) {
          lVar20 = 0;
          pcVar23 = pcVar17;
          do {
            sVar6 = *(short *)(pcVar23 + -8);
            sVar7 = *(short *)(pcVar23 + -6);
            lVar20 = lVar20 + 1;
            sVar8 = *(short *)(pcVar23 + -4);
            puVar19 = (undefined8 *)(DAT_019bae78 + lVar18);
            *puVar19 = *(undefined8 *)pcVar23;
            puVar19[1] = CONCAT44((int)sVar7,(int)sVar6);
            *(int *)(puVar19 + 2) = (int)sVar8;
            iVar10 = *piVar11;
            lVar18 = lVar18 + 0x20;
            pcVar23 = pcVar23 + 0x10;
          } while (lVar20 < iVar10);
        }
        else {
          puVar2 = (undefined4 *)(param_7 + uVar16 * 8);
          lVar20 = 0;
          pcVar23 = pcVar17;
          do {
            sVar6 = *(short *)(pcVar23 + -8);
            sVar7 = *(short *)(pcVar23 + -6);
            sVar8 = *(short *)(pcVar23 + -4);
            puVar19 = (undefined8 *)(DAT_019bae78 + lVar18);
            *puVar19 = *(undefined8 *)pcVar23;
            puVar19[1] = CONCAT44((int)sVar7,(int)sVar6);
            *(int *)(puVar19 + 2) = (int)sVar8;
            if ((puVar9[0x10] & 1) != 0) {
              uVar13 = -(uVar15 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3;
              uVar15 = (ulong)((int)uVar15 + 1);
              *(undefined4 *)(DAT_019baf28 + uVar13) = *puVar2;
              *(undefined4 *)(DAT_019baf28 + uVar13 + 4) = puVar2[1];
            }
            iVar10 = *piVar11;
            lVar20 = lVar20 + 1;
            lVar18 = lVar18 + 0x20;
            pcVar23 = pcVar23 + 0x10;
          } while (lVar20 < iVar10);
        }
      }
      plVar22 = (long *)(param_5 + uVar16 * 0x18);
      puVar19 = (undefined8 *)*plVar22;
      puVar4 = (undefined8 *)plVar22[1];
      if (puVar19 != puVar4) {
        lVar18 = (long)(int)uVar14 * 0xc;
        do {
          uVar24 = *puVar19;
          cVar5 = *(char *)(puVar19 + 1);
          puVar19 = puVar19 + 2;
          puVar3 = (undefined8 *)(DAT_019baea8 + lVar18);
          lVar18 = lVar18 + 0xc;
          uVar14 = uVar14 + 1;
          *puVar3 = CONCAT44((int)(float)((ulong)uVar24 >> 0x20),(int)(float)uVar24);
          *(int *)(puVar3 + 1) = iVar12 + cVar5;
        } while (puVar19 != puVar4);
        iVar10 = *piVar11;
      }
      uVar16 = uVar16 + 1;
      uVar1 = iVar10 + iVar12;
      uVar13 = (ulong)uVar1;
      pcVar17 = pcVar17 + 0x68;
    } while (uVar16 != param_2);
    ram0x019bae9c = CONCAT44(uVar1,DAT_019bae98._4_4_);
    ram0x019baecc = CONCAT44(uVar14,DAT_019baec8._4_4_);
    ram0x019baf4c = CONCAT44((int)uVar15,DAT_019baf48._4_4_);
    if ((int)uVar1 < 0x11) break;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    if (param_2 == 0) {
      uVar14 = 0;
    }
    else {
      lVar18 = param_2 * 0x68;
      uVar14 = 0;
      puVar21 = (uint *)(param_3 + 0x60);
      pcVar17 = PTR_DAT_01997978 + 0x10;
      local_b0 = "";
      while( true ) {
        lVar18 = lVar18 + -0x68;
        local_a0 = (ulong)*puVar21;
        uStack_a8 = 0;
        local_78 = (char *)(ulong)(uVar14 >> 1);
        if ((uVar14 & 1) != 0) {
          local_78 = (char *)local_c0;
        }
        uStack_98 = 0;
                    /* try { // try from 0087abc0 to 0087abdb has its CatchHandler @ 0087ad54 */
        local_88 = pcVar17;
        uStack_70 = (ulong)local_78;
        local_68 = &local_c8;
        FUN_0068fde8(&local_88,"{} {}",5,0x1c,&local_b0,0);
        uVar14 = (uint)(byte)local_c8;
        if (lVar18 == 0) break;
        puVar21 = puVar21 + 0x1a;
        local_b0 = ",";
      }
    }
    local_88 = "rpc.numValidImages";
    param_5 = (ulong)&local_c8 | 1;
    local_78 = "kMaxImages";
    uStack_70 = 0x10;
    param_6 = (ulong)(uVar14 >> 1);
    if ((uVar14 & 1) != 0) {
      param_6 = local_c0;
      param_5 = local_b8;
    }
                    /* try { // try from 0087ac38 to 0087ac53 has its CatchHandler @ 0087ad58 */
    param_3 = "Too many images, buffer may have reallocated. Num levels per pyramid: {}";
    uStack_80 = uVar13;
    FUN_0087c030("rpc.numValidImages <= kMaxImages",&local_88,
                 "Too many images, buffer may have reallocated. Num levels per pyramid: {}",0x48);
    param_2 = extraout_x1;
LAB_0087ac54:
    iVar10 = FUN_0192134c(&DAT_019bad30);
    if (iVar10 != 0) {
      DAT_019bae60 = 0;
      DAT_019bae70 = 0;
      DAT_019bae68 = 0;
      DAT_019bae80 = 0;
      DAT_019bae78 = 0;
      DAT_019bae90._0_4_ = 0;
      DAT_019bae88 = 0;
      ram0x019bae9c = 0;
      DAT_019bae90._4_4_ = 0;
      DAT_019bae98._0_4_ = 0;
      DAT_019baeb0 = 0;
      DAT_019baea8 = 0;
      DAT_019baec0._0_4_ = 0;
      DAT_019baeb8 = 0;
      ram0x019baecc = 0;
      DAT_019baec0._4_4_ = 0;
      DAT_019baec8._0_4_ = 0;
      DAT_019baee0 = 0;
      DAT_019baed8 = 0;
      DAT_019baef0 = 0;
      DAT_019baee8 = 0;
      DAT_019baf00 = 0;
      DAT_019baef8 = 0;
      DAT_019baf10 = 0;
      DAT_019baf08 = 0;
      DAT_019baf20 = 0;
      DAT_019baf18 = 0;
      DAT_019baf30 = 0;
      DAT_019baf28 = 0;
      DAT_019baf40._0_4_ = 0;
      DAT_019baf38 = 0;
      ram0x019baf4c = 0;
      DAT_019baf40._4_4_ = 0;
      DAT_019baf48._0_4_ = 0;
      uRam00000000019baf70 = 0;
      _DAT_019baf68 = 0;
      uRam00000000019baf80 = 0;
      _DAT_019baf78 = 0;
      _DAT_019baf60 = 0;
      DAT_019baf58 = 0;
      __cxa_atexit(FUN_0087bd08,&DAT_019bae60,&PTR_LOOP_0192cc20);
      FUN_01921464(&DAT_019bad30);
    }
  }
  if (0x10 < (int)uVar15) {
    local_88 = "rpc.numValidGravity";
    local_78 = "kMaxImages";
    uStack_70 = 0x10;
    uStack_80 = uVar15;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("rpc.numValidGravity <= kMaxImages",&local_88,
                 "Too many gravityInFrames, buffer may have reallocated",0x35);
  }
  if ((int)uVar14 < 0xfa1) {
    return;
  }
  uStack_80 = (ulong)uVar14;
  local_88 = "rpc.numValidCorners";
  local_78 = "kMaxCorners";
  uStack_70 = 4000;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("rpc.numValidCorners <= kMaxCorners",&local_88,
               "Too many corners, buffer may have reallocated",0x2d);
}


