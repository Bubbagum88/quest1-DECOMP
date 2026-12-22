// module-hand part 50 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01782844  FUN_01782844  [none]
//   01783324  FUN_01783324  [none]
//   01783530  FUN_01783530  [none]
//   01783750  FUN_01783750  [none]
//   01783898  FUN_01783898  [none]
//   01783c10  FUN_01783c10  [none]
//   017846bc  FUN_017846bc  [none]
//   0178485c  FUN_0178485c  [none]
//   01784db0  FUN_01784db0  [none]
//   01784efc  FUN_01784efc  [none]
//   017850c0  FUN_017850c0  [none]
//   01785614  FUN_01785614  [none]
//   01785ae4  FUN_01785ae4  [none]
//   01786900  FUN_01786900  [none]
//   0178704c  FUN_0178704c  [none]
//   01787ec4  FUN_01787ec4  [none]
//   0178809c  FUN_0178809c  [none]
//   017880f0  FUN_017880f0  [none]
//   01788200  FUN_01788200  [none]
//   01788bf4  FUN_01788bf4  [none]
//   01789838  FUN_01789838  [none]
//   017899f8  FUN_017899f8  [none]
//   01789afc  FUN_01789afc  [none]
//   01789b90  FUN_01789b90  [none]
//   0178a6c0  FUN_0178a6c0  [none]

// ==== 01782844  FUN_01782844  size=2784

undefined8 FUN_01782844(long *param_1,long param_2,long param_3)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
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
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  float fVar48;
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
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined8 local_128;
  float local_120;
  undefined8 local_118;
  float local_110;
  undefined8 local_108;
  float local_100;
  undefined8 local_f8;
  float local_f0;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float fStack_d8;
  float local_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  float fStack_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float local_78;
  
  FUN_017c89c8(param_2,6,6);
  FUN_017c8a48(&local_128,6,1,0);
  FUN_017c8b04(param_3,&local_128);
  FUN_017c8afc(&local_128);
  local_128 = *(undefined8 *)(param_1[1] + 0xc);
  local_120 = *(float *)(param_1[1] + 0x14);
  FUN_01780ed4(&local_128,&local_98,&local_c0,&local_e8);
  FUN_017cf6b4(&local_128,param_1[1]);
  fVar31 = (float)((ulong)local_118 >> 0x20);
  fVar30 = (float)((ulong)local_128 >> 0x20);
  fVar28 = (float)((ulong)local_108 >> 0x20);
  fVar33 = (float)((ulong)local_f8 >> 0x20);
  if (*(char *)((long)param_1 + 0x44) == '\0') {
    if (param_1[7] != 0) {
      uVar4 = 0;
      fVar17 = 0.0;
      fVar60 = 0.0;
      fVar56 = 0.0;
      fVar53 = 0.0;
      fVar14 = 0.0;
      fVar15 = 0.0;
      fVar19 = 0.0;
      uVar13 = NEON_fmov(0x3f800000,4);
      fVar11 = 0.0;
      fVar10 = 0.0;
      fVar9 = 0.0;
      fVar8 = 0.0;
      fVar18 = 0.0;
      fVar12 = 0.0;
      fVar37 = 0.0;
      fVar36 = 0.0;
      fVar35 = 0.0;
      fVar16 = 0.0;
      fVar7 = 0.0;
      fVar38 = 0.0;
      fVar39 = 0.0;
      do {
        pfVar6 = (float *)(param_1[5] + uVar4 * 0xc);
        fVar63 = *pfVar6;
        fVar22 = pfVar6[1];
        fVar44 = pfVar6[2];
        fVar24 = fVar44 + local_78 * (fVar63 + local_90 * fVar22 * local_84);
        fVar21 = fVar44 + local_c8 * (fVar63 + local_e0 * fVar22 * local_d4);
        fVar40 = fVar44 + local_a0 * (fVar63 + local_b8 * fVar22 * local_ac);
        fVar48 = 1.0 / (local_f0 + fVar44 + local_100 * (fVar63 + local_120 * fVar22 * local_110));
        fVar55 = *(float *)*param_1 * fVar48;
        fVar20 = ((float *)*param_1)[4] * fVar48;
        fVar46 = ((float)local_f8 +
                 (float)local_118 * fVar22 + (float)local_128 * fVar63 + (float)local_108 * fVar44)
                 * -fVar55 * fVar48;
        fVar48 = (fVar33 + fVar31 * fVar22 + fVar30 * fVar63 + fVar28 * fVar44) * -fVar20 * fVar48;
        fVar26 = fVar46 * fVar24 +
                 fVar55 * (local_8c * fVar22 + local_98 * fVar63 + local_80 * fVar44);
        fVar27 = fVar48 * fVar24 +
                 fVar20 * (fStack_88 * fVar22 + fStack_94 * fVar63 + fStack_7c * fVar44);
        fVar24 = fVar46 * fVar40 +
                 fVar55 * (local_b4 * fVar22 + local_c0 * fVar63 + local_a8 * fVar44);
        fVar25 = fVar48 * fVar40 +
                 fVar20 * (fStack_b0 * fVar22 + fStack_bc * fVar63 + fStack_a4 * fVar44);
        fVar40 = fVar46 * fVar21 +
                 fVar55 * (local_dc * fVar22 + local_e8 * fVar63 + local_d0 * fVar44);
        fVar44 = fVar48 * fVar21 +
                 fVar20 * (fStack_d8 * fVar22 + fStack_e4 * fVar63 + fStack_cc * fVar44);
        fVar63 = (float)uVar13;
        fVar22 = (float)((ulong)uVar13 >> 0x20);
        if (param_1[0xc] != param_1[0xd]) {
          uVar23 = *(undefined8 *)(param_1[0xc] + uVar4 * 8);
          fVar63 = (float)uVar23;
          fVar22 = (float)((ulong)uVar23 >> 0x20);
        }
        fVar11 = fVar11 + fVar55 * fVar26 * fVar63;
        fVar10 = fVar10 + fVar20 * fVar27 * fVar22;
        pfVar6 = (float *)(param_1[9] + uVar4 * 8);
        fVar8 = fVar8 + fVar55 * fVar24 * fVar63;
        fVar18 = fVar18 + fVar20 * fVar25 * fVar22;
        fVar19 = fVar19 + fVar26 * fVar40 * fVar63 + fVar27 * fVar44 * fVar22;
        fVar9 = fVar9 + fVar46 * fVar26 * fVar63 + fVar48 * fVar27 * fVar22;
        fVar12 = fVar12 + fVar46 * fVar24 * fVar63 + fVar48 * fVar25 * fVar22;
        fVar37 = fVar37 + fVar40 * fVar40 * fVar63 + fVar44 * fVar44 * fVar22;
        fVar38 = fVar38 + fVar25 * fVar25 * fVar22 + fVar24 * fVar24 * fVar63;
        fVar39 = fVar39 + fVar44 * fVar25 * fVar22 + fVar40 * fVar24 * fVar63;
        **(float **)(param_3 + 0x10) =
             **(float **)(param_3 + 0x10) + pfVar6[1] * fVar27 + *pfVar6 * fVar26;
        fVar36 = fVar36 + fVar55 * fVar40 * fVar63;
        fVar14 = fVar14 + fVar27 * fVar27 * fVar22 + fVar26 * fVar26 * fVar63;
        fVar15 = fVar15 + fVar25 * fVar27 * fVar22 + fVar24 * fVar26 * fVar63;
        fVar35 = fVar35 + fVar20 * fVar44 * fVar22;
        *(float *)(*(long *)(param_3 + 0x10) + 4) =
             *(float *)(*(long *)(param_3 + 0x10) + 4) + pfVar6[1] * fVar25 + *pfVar6 * fVar24;
        uVar4 = uVar4 + 1;
        *(float *)(*(long *)(param_3 + 0x10) + 8) =
             *(float *)(*(long *)(param_3 + 0x10) + 8) + pfVar6[1] * fVar44 + *pfVar6 * fVar40;
        fVar16 = fVar16 + fVar46 * fVar40 * fVar63 + fVar48 * fVar44 * fVar22;
        *(float *)(*(long *)(param_3 + 0x10) + 0xc) =
             *(float *)(*(long *)(param_3 + 0x10) + 0xc) + *pfVar6 * fVar55;
        *(float *)(*(long *)(param_3 + 0x10) + 0x10) =
             *(float *)(*(long *)(param_3 + 0x10) + 0x10) + pfVar6[1] * fVar20;
        fVar17 = fVar17 + fVar55 * fVar55 * fVar63;
        fVar60 = fVar60 + fVar55 * fVar46 * fVar63;
        fVar56 = fVar56 + fVar20 * fVar20 * fVar22;
        fVar53 = fVar53 + fVar20 * fVar48 * fVar22;
        *(float *)(*(long *)(param_3 + 0x10) + 0x14) =
             *(float *)(*(long *)(param_3 + 0x10) + 0x14) + pfVar6[1] * fVar48 + *pfVar6 * fVar46;
        fVar7 = fVar7 + fVar46 * fVar46 * fVar63 + fVar48 * fVar48 * fVar22;
      } while (uVar4 < (ulong)param_1[7]);
      fVar63 = 0.0;
      goto LAB_017831cc;
    }
  }
  else if (param_1[7] != 0) {
    fVar55 = (float)DAT_00418038;
    uVar2 = (ulong)DAT_00418038 >> 0x20;
    lVar5 = *param_1;
    uVar13 = NEON_fmov(0x3f800000,4);
    uVar4 = 0;
    fVar8 = 0.0;
    fVar9 = 0.0;
    fVar10 = 0.0;
    fVar11 = 0.0;
    fVar40 = *(float *)(lVar5 + 0x50);
    fVar44 = *(float *)(lVar5 + 0x54);
    fVar46 = *(float *)(lVar5 + 0x58);
    fVar48 = *(float *)(lVar5 + 0x5c);
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar7 = 0.0;
    fVar22 = (float)DAT_00417fb0;
    uVar3 = (ulong)DAT_00417fb0 >> 0x20;
    fVar53 = 0.0;
    fVar56 = 0.0;
    fVar60 = 0.0;
    fVar63 = 0.0;
    fVar17 = 0.0;
    fVar16 = 0.0;
    fVar35 = 0.0;
    fVar36 = 0.0;
    fVar37 = 0.0;
    fVar12 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    fVar38 = 0.0;
    fVar39 = 0.0;
    do {
      pfVar6 = (float *)(param_1[5] + uVar4 * 0xc);
      fVar24 = *pfVar6;
      fVar25 = pfVar6[1];
      fVar29 = pfVar6[2];
      fVar47 = fVar29 + local_80 * (fVar24 + local_98 * fVar25 * local_8c);
      fVar52 = fVar29 + fStack_7c * (fVar24 + fStack_94 * fVar25 * fStack_88);
      fVar51 = fVar29 + local_78 * (fVar24 + local_90 * fVar25 * local_84);
      fVar49 = fVar29 + local_a8 * (fVar24 + local_c0 * fVar25 * local_b4);
      fVar50 = fVar29 + local_a0 * (fVar24 + local_b8 * fVar25 * local_ac);
      fVar54 = fVar29 + local_d0 * (fVar24 + local_e8 * fVar25 * local_dc);
      fVar41 = fVar29 + local_c8 * (fVar24 + local_e0 * fVar25 * local_d4);
      fVar58 = (float)local_f8 +
               (float)local_118 * fVar25 + (float)local_128 * fVar24 + (float)local_108 * fVar29;
      fVar59 = fVar33 + fVar31 * fVar25 + fVar30 * fVar24 + fVar28 * fVar29;
      fVar57 = 1.0 / (local_f0 + fVar29 + local_100 * (fVar24 + local_120 * fVar25 * local_110));
      fVar20 = fVar29 + fStack_a4 * (fVar24 + fStack_bc * fVar25 * fStack_b0);
      fVar64 = fVar57 * fVar58;
      fVar21 = fVar57 * fVar59;
      fVar29 = fVar29 + fStack_cc * (fVar24 + fStack_e4 * fVar25 * fStack_d8);
      fVar26 = fVar64 * fVar64;
      fVar27 = fVar21 * fVar21;
      fVar61 = *(float *)*param_1;
      fVar62 = ((float *)*param_1)[4];
      fVar32 = fVar61 * fVar57;
      fVar34 = fVar62 * fVar57;
      fVar24 = fVar44 * (fVar26 + fVar27);
      fVar25 = (float)uVar13 + fVar22 * fVar48 * fVar64 + fVar55 * fVar46 * fVar21 +
               fVar40 * (fVar27 + fVar64 * fVar64 * 3.0) + (fVar27 + fVar64 * 5.0 * fVar64) * fVar24
      ;
      fVar24 = (float)((ulong)uVar13 >> 0x20) + (float)uVar3 * fVar48 * fVar64 +
               (float)uVar2 * fVar46 * fVar21 + fVar40 * (fVar21 * fVar21 * 3.0 + fVar26) +
               (fVar21 * 5.0 * fVar21 + fVar26) * fVar24;
      uVar23 = NEON_rev64(CONCAT44(fVar59,fVar58),4);
      fVar64 = fVar46 + fVar64 * fVar21 * (fVar64 + (fVar44 + fVar44 + (fVar26 + fVar27) * fVar40) *
                                                    fVar48);
      fVar64 = fVar64 + fVar64;
      fVar26 = fVar32 * fVar64;
      fVar27 = fVar34 * fVar24;
      fVar21 = -fVar61 * fVar57 * fVar57 * ((float)uVar23 * fVar64 + fVar58 * fVar25);
      fVar24 = -fVar62 * fVar57 * fVar57 *
               ((float)((ulong)uVar23 >> 0x20) * fVar64 + fVar59 * fVar24);
      fVar32 = fVar32 * fVar25;
      fVar34 = fVar34 * fVar64;
      fVar57 = fVar26 * fVar52 + fVar32 * fVar47 + fVar21 * fVar51;
      fVar51 = fVar27 * fVar52 + fVar34 * fVar47 + fVar24 * fVar51;
      fVar47 = fVar26 * fVar20 + fVar32 * fVar49 + fVar21 * fVar50;
      fVar49 = fVar27 * fVar20 + fVar34 * fVar49 + fVar24 * fVar50;
      fVar20 = fVar26 * fVar29 + fVar32 * fVar54 + fVar21 * fVar41;
      fVar25 = fVar27 * fVar29 + fVar34 * fVar54 + fVar24 * fVar41;
      uVar23 = uVar13;
      if (param_1[0xc] != param_1[0xd]) {
        uVar23 = *(undefined8 *)(param_1[0xc] + uVar4 * 8);
      }
      fVar29 = (float)uVar23;
      fVar41 = (float)((ulong)uVar23 >> 0x20);
      fVar19 = fVar19 + fVar57 * fVar20 * fVar29 + fVar51 * fVar25 * fVar41;
      fVar18 = fVar18 + fVar26 * fVar47 * fVar29 + fVar27 * fVar49 * fVar41;
      fVar12 = fVar12 + fVar21 * fVar47 * fVar29 + fVar24 * fVar49 * fVar41;
      fVar37 = fVar37 + fVar20 * fVar20 * fVar29 + fVar25 * fVar25 * fVar41;
      fVar36 = fVar36 + fVar32 * fVar20 * fVar29 + fVar34 * fVar25 * fVar41;
      fVar35 = fVar35 + fVar26 * fVar20 * fVar29 + fVar27 * fVar25 * fVar41;
      fVar16 = fVar16 + fVar21 * fVar20 * fVar29 + fVar24 * fVar25 * fVar41;
      fVar17 = fVar17 + fVar32 * fVar32 * fVar29 + fVar34 * fVar34 * fVar41;
      fVar50 = fVar32 * fVar26 * fVar29 + fVar34 * fVar27 * fVar41;
      fVar14 = fVar14 + fVar57 * fVar57 * fVar29 + fVar51 * fVar51 * fVar41;
      fVar15 = fVar15 + fVar47 * fVar57 * fVar29 + fVar49 * fVar51 * fVar41;
      fVar63 = fVar63 + fVar50;
      auVar45._4_4_ = fVar26;
      auVar45._0_4_ = fVar50;
      auVar45._8_4_ = fVar32;
      auVar45._12_4_ = fVar21;
      auVar43._4_4_ = fVar32;
      auVar43._0_4_ = fVar26;
      auVar43._8_4_ = fVar27;
      auVar43._12_4_ = fVar21;
      auVar45 = NEON_ext(auVar45,auVar43,8,1);
      auVar42._4_4_ = fVar27;
      auVar42._0_4_ = fVar27;
      auVar42._8_4_ = fVar34;
      auVar42._12_4_ = fVar24;
      pfVar6 = (float *)(param_1[9] + uVar4 * 8);
      auVar1._4_4_ = fVar34;
      auVar1._0_4_ = fVar27;
      auVar1._8_4_ = fVar27;
      auVar1._12_4_ = fVar24;
      auVar43 = NEON_ext(auVar42,auVar1,8,1);
      fVar38 = fVar38 + fVar47 * fVar47 * fVar29 + fVar49 * fVar49 * fVar41;
      fVar39 = fVar39 + fVar20 * fVar47 * fVar29 + fVar25 * fVar49 * fVar41;
      fVar8 = fVar8 + auVar45._0_4_ * fVar47 * fVar29 + auVar43._0_4_ * fVar49 * fVar41;
      fVar9 = fVar9 + auVar45._4_4_ * fVar57 * fVar29 + auVar43._4_4_ * fVar51 * fVar41;
      fVar10 = fVar10 + auVar45._8_4_ * fVar57 * fVar29 + auVar43._8_4_ * fVar51 * fVar41;
      fVar11 = fVar11 + auVar45._12_4_ * fVar57 * fVar29 + auVar43._12_4_ * fVar51 * fVar41;
      **(float **)(param_3 + 0x10) =
           **(float **)(param_3 + 0x10) + pfVar6[1] * fVar51 + *pfVar6 * fVar57;
      fVar60 = fVar60 + fVar32 * fVar21 * fVar29 + fVar34 * fVar24 * fVar41;
      *(float *)(*(long *)(param_3 + 0x10) + 4) =
           *(float *)(*(long *)(param_3 + 0x10) + 4) + pfVar6[1] * fVar49 + *pfVar6 * fVar47;
      *(float *)(*(long *)(param_3 + 0x10) + 8) =
           *(float *)(*(long *)(param_3 + 0x10) + 8) + pfVar6[1] * fVar25 + *pfVar6 * fVar20;
      fVar56 = fVar56 + fVar26 * fVar26 * fVar29 + fVar27 * fVar27 * fVar41;
      uVar4 = uVar4 + 1;
      *(float *)(*(long *)(param_3 + 0x10) + 0xc) =
           *(float *)(*(long *)(param_3 + 0x10) + 0xc) + pfVar6[1] * fVar34 + *pfVar6 * fVar32;
      fVar53 = fVar53 + fVar26 * fVar21 * fVar29 + fVar27 * fVar24 * fVar41;
      *(float *)(*(long *)(param_3 + 0x10) + 0x10) =
           *(float *)(*(long *)(param_3 + 0x10) + 0x10) + pfVar6[1] * fVar27 + *pfVar6 * fVar26;
      *(float *)(*(long *)(param_3 + 0x10) + 0x14) =
           *(float *)(*(long *)(param_3 + 0x10) + 0x14) + pfVar6[1] * fVar24 + *pfVar6 * fVar21;
      fVar7 = fVar7 + fVar21 * fVar21 * fVar29 + fVar24 * fVar24 * fVar41;
    } while (uVar4 < (ulong)param_1[7]);
    goto LAB_017831cc;
  }
  fVar14 = 0.0;
  fVar15 = 0.0;
  fVar19 = 0.0;
  fVar11 = 0.0;
  fVar10 = 0.0;
  fVar9 = 0.0;
  fVar8 = 0.0;
  fVar18 = 0.0;
  fVar12 = 0.0;
  fVar37 = 0.0;
  fVar36 = 0.0;
  fVar35 = 0.0;
  fVar16 = 0.0;
  fVar17 = 0.0;
  fVar63 = 0.0;
  fVar60 = 0.0;
  fVar56 = 0.0;
  fVar53 = 0.0;
  fVar7 = 0.0;
  fVar38 = 0.0;
  fVar39 = 0.0;
LAB_017831cc:
  **(float **)(param_2 + 0x10) = fVar14;
  *(float *)(*(long *)(param_2 + 0x10) + 4) = fVar15;
  *(float *)(*(long *)(param_2 + 0x10) + 8) = fVar19;
  *(float *)(*(long *)(param_2 + 0x10) + 0xc) = fVar11;
  *(float *)(*(long *)(param_2 + 0x10) + 0x10) = fVar10;
  *(float *)(*(long *)(param_2 + 0x10) + 0x14) = fVar9;
  *(float *)(*(long *)(param_2 + 0x10) + 0x18) = fVar15;
  *(float *)(*(long *)(param_2 + 0x10) + 0x1c) = fVar38;
  *(float *)(*(long *)(param_2 + 0x10) + 0x20) = fVar39;
  *(float *)(*(long *)(param_2 + 0x10) + 0x24) = fVar8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x28) = fVar18;
  *(float *)(*(long *)(param_2 + 0x10) + 0x2c) = fVar12;
  *(float *)(*(long *)(param_2 + 0x10) + 0x30) = fVar19;
  *(float *)(*(long *)(param_2 + 0x10) + 0x34) = fVar39;
  *(float *)(*(long *)(param_2 + 0x10) + 0x38) = fVar37;
  *(float *)(*(long *)(param_2 + 0x10) + 0x3c) = fVar36;
  *(float *)(*(long *)(param_2 + 0x10) + 0x40) = fVar35;
  *(float *)(*(long *)(param_2 + 0x10) + 0x44) = fVar16;
  *(float *)(*(long *)(param_2 + 0x10) + 0x48) = fVar11;
  *(float *)(*(long *)(param_2 + 0x10) + 0x4c) = fVar8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x50) = fVar36;
  *(float *)(*(long *)(param_2 + 0x10) + 0x54) = fVar17;
  *(float *)(*(long *)(param_2 + 0x10) + 0x58) = fVar63;
  *(float *)(*(long *)(param_2 + 0x10) + 0x5c) = fVar60;
  *(float *)(*(long *)(param_2 + 0x10) + 0x60) = fVar10;
  *(float *)(*(long *)(param_2 + 0x10) + 100) = fVar18;
  *(float *)(*(long *)(param_2 + 0x10) + 0x68) = fVar35;
  *(float *)(*(long *)(param_2 + 0x10) + 0x6c) = fVar63;
  *(float *)(*(long *)(param_2 + 0x10) + 0x70) = fVar56;
  *(float *)(*(long *)(param_2 + 0x10) + 0x74) = fVar53;
  *(float *)(*(long *)(param_2 + 0x10) + 0x78) = fVar9;
  *(float *)(*(long *)(param_2 + 0x10) + 0x7c) = fVar12;
  *(float *)(*(long *)(param_2 + 0x10) + 0x80) = fVar16;
  *(float *)(*(long *)(param_2 + 0x10) + 0x84) = fVar60;
  *(float *)(*(long *)(param_2 + 0x10) + 0x88) = fVar53;
  *(float *)(*(long *)(param_2 + 0x10) + 0x8c) = fVar7;
  return 1;
}


// ==== 01783324  FUN_01783324  size=524

float FUN_01783324(undefined8 param_1,undefined8 param_2,float *param_3,long *param_4,long *param_5,
                  uint param_6,long param_7)

{
  float *pfVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 local_d0 [8];
  float local_c8;
  undefined8 local_c0;
  float local_b8;
  undefined8 local_b0;
  float local_a8;
  undefined8 local_a0;
  float local_98;
  float local_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float fStack_78;
  undefined4 local_74;
  undefined8 local_70;
  float local_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined4 local_54;
  
  if (param_4[1] == 0) {
    fVar9 = 0.0;
  }
  else {
    if (((param_6 & 1) == 0) ||
       ((((param_3[0x14] == 0.0 && (param_3[0x15] == 0.0)) && (param_3[0x16] == 0.0)) &&
        (param_3[0x17] == 0.0)))) {
      local_80 = param_3[3];
      fStack_78 = param_3[5];
      local_70 = *(undefined8 *)(param_3 + 6);
      local_68 = param_3[8];
      local_90 = *param_3 * (float)param_1;
      local_7c = param_3[4] * (float)param_1;
      local_54 = 0x3f800000;
      local_84 = 0;
      local_74 = 0;
      local_5c = 0;
      local_64 = 0;
      fStack_8c = (float)*(undefined8 *)(param_3 + 1);
      uStack_88 = (undefined4)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
      FUN_00782d74(local_d0,&local_90,param_2);
      if (param_4[1] == 0) {
        uVar3 = 0;
        fVar9 = 0.0;
      }
      else {
        lVar4 = 0;
        uVar5 = 0;
        fVar9 = 0.0;
        do {
          lVar2 = uVar5 * 8;
          uVar5 = uVar5 + 1;
          pfVar1 = (float *)(*param_4 + lVar4);
          fVar6 = *pfVar1;
          fVar10 = pfVar1[1];
          fVar12 = pfVar1[2];
          uVar8 = *(undefined8 *)(*param_5 + lVar2);
          lVar4 = lVar4 + 0xc;
          fVar7 = 1.0 / (local_98 + fVar12 + local_a8 * (fVar6 + local_c8 * fVar10 * local_b8));
          fVar11 = -(float)uVar8 +
                   ((float)local_a0 +
                   (float)local_c0 * fVar10 + local_d0._0_4_ * fVar6 + (float)local_b0 * fVar12) *
                   fVar7;
          fVar6 = -(float)((ulong)uVar8 >> 0x20) +
                  ((float)((ulong)local_a0 >> 0x20) +
                  (float)((ulong)local_c0 >> 0x20) * fVar10 + local_d0._4_4_ * fVar6 +
                  (float)((ulong)local_b0 >> 0x20) * fVar12) * fVar7;
          *(ulong *)(param_7 + lVar2) = CONCAT44(fVar6,fVar11);
          uVar3 = param_4[1];
          fVar9 = fVar9 + fVar11 * fVar11 + fVar6 * fVar6;
        } while (uVar5 < uVar3);
      }
    }
    else {
      lVar4 = 0;
      uVar5 = 0;
      fVar9 = 0.0;
      do {
        FUN_01783750(&local_90,param_1,param_3,param_2,*param_4 + lVar4);
        lVar2 = uVar5 * 8;
        uVar5 = uVar5 + 1;
        uVar8 = *(undefined8 *)(*param_5 + lVar2);
        lVar4 = lVar4 + 0xc;
        fVar6 = local_90 - (float)uVar8;
        fVar7 = fStack_8c - (float)((ulong)uVar8 >> 0x20);
        *(ulong *)(param_7 + lVar2) = CONCAT44(fVar7,fVar6);
        uVar3 = param_4[1];
        fVar9 = fVar9 + fVar6 * fVar6 + fVar7 * fVar7;
      } while (uVar5 < uVar3);
    }
    fVar9 = fVar9 / (float)uVar3;
  }
  return fVar9;
}


// ==== 01783530  FUN_01783530  size=544

float FUN_01783530(undefined8 param_1,undefined8 param_2,float *param_3,long *param_4,long *param_5,
                  uint param_6,long param_7,long param_8)

{
  float *pfVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_e0 [8];
  float local_d8;
  undefined8 local_d0;
  float local_c8;
  undefined8 local_c0;
  float local_b8;
  undefined8 local_b0;
  float local_a8;
  float local_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float fStack_88;
  undefined4 local_84;
  undefined8 local_80;
  float local_78;
  undefined8 local_74;
  undefined8 local_6c;
  undefined4 local_64;
  
  if (param_4[1] == 0) {
    fVar9 = 0.0;
  }
  else {
    if (((param_6 & 1) == 0) ||
       ((((param_3[0x14] == 0.0 && (param_3[0x15] == 0.0)) && (param_3[0x16] == 0.0)) &&
        (param_3[0x17] == 0.0)))) {
      local_90 = param_3[3];
      fStack_88 = param_3[5];
      local_80 = *(undefined8 *)(param_3 + 6);
      local_78 = param_3[8];
      local_a0 = *param_3 * (float)param_1;
      local_8c = param_3[4] * (float)param_1;
      local_64 = 0x3f800000;
      local_94 = 0;
      local_84 = 0;
      local_6c = 0;
      local_74 = 0;
      fStack_9c = (float)*(undefined8 *)(param_3 + 1);
      uStack_98 = (undefined4)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
      FUN_00782d74(local_e0,&local_a0,param_2);
      if (param_4[1] == 0) {
        uVar2 = 0;
        fVar9 = 0.0;
      }
      else {
        lVar3 = 0;
        uVar4 = 0;
        fVar9 = 0.0;
        do {
          pfVar1 = (float *)(*param_4 + lVar3);
          fVar5 = *pfVar1;
          fVar7 = pfVar1[1];
          fVar11 = pfVar1[2];
          uVar8 = *(undefined8 *)(*param_5 + uVar4 * 8);
          lVar3 = lVar3 + 0xc;
          fVar6 = 1.0 / (local_a8 + fVar11 + local_b8 * (fVar5 + local_d8 * fVar7 * local_c8));
          fVar10 = -(float)uVar8 +
                   ((float)local_b0 +
                   (float)local_d0 * fVar7 + local_e0._0_4_ * fVar5 + (float)local_c0 * fVar11) *
                   fVar6;
          fVar6 = -(float)((ulong)uVar8 >> 0x20) +
                  ((float)((ulong)local_b0 >> 0x20) +
                  (float)((ulong)local_d0 >> 0x20) * fVar7 + local_e0._4_4_ * fVar5 +
                  (float)((ulong)local_c0 >> 0x20) * fVar11) * fVar6;
          fVar5 = fVar10 * fVar10 + fVar6 * fVar6;
          *(ulong *)(param_7 + uVar4 * 8) = CONCAT44(fVar6,fVar10);
          *(float *)(param_8 + uVar4 * 4) = fVar5;
          uVar2 = param_4[1];
          uVar4 = uVar4 + 1;
          fVar9 = fVar9 + fVar5;
        } while (uVar4 < uVar2);
      }
    }
    else {
      lVar3 = 0;
      uVar4 = 0;
      fVar9 = 0.0;
      do {
        FUN_01783750(&local_a0,param_1,param_3,param_2,*param_4 + lVar3);
        lVar3 = lVar3 + 0xc;
        uVar8 = *(undefined8 *)(*param_5 + uVar4 * 8);
        fVar5 = local_a0 - (float)uVar8;
        fVar6 = fStack_9c - (float)((ulong)uVar8 >> 0x20);
        fVar7 = fVar5 * fVar5 + fVar6 * fVar6;
        *(ulong *)(param_7 + uVar4 * 8) = CONCAT44(fVar6,fVar5);
        *(float *)(param_8 + uVar4 * 4) = fVar7;
        uVar2 = param_4[1];
        uVar4 = uVar4 + 1;
        fVar9 = fVar9 + fVar7;
      } while (uVar4 < uVar2);
    }
    fVar9 = fVar9 / (float)uVar2;
  }
  return fVar9;
}


// ==== 01783750  FUN_01783750  size=328

void FUN_01783750(undefined8 *param_1,float param_2,float *param_3,undefined8 *param_4,
                 float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar13;
  undefined8 uVar12;
  
  fVar1 = *param_5;
  fVar3 = param_5[1];
  fVar6 = param_5[2];
  fVar2 = param_3[6];
  fVar7 = 1.0 / param_2;
  fVar4 = 1.0 / (*(float *)(param_4 + 7) +
                fVar6 + *(float *)(param_4 + 5) *
                        (fVar1 + *(float *)(param_4 + 1) * fVar3 * *(float *)(param_4 + 3)));
  fVar5 = ((float)param_4[6] +
          (float)param_4[2] * fVar3 + (float)*param_4 * fVar1 + (float)param_4[4] * fVar6) * fVar4;
  fVar4 = ((float)((ulong)param_4[6] >> 0x20) +
          (float)((ulong)param_4[2] >> 0x20) * fVar3 + (float)((ulong)*param_4 >> 0x20) * fVar1 +
          (float)((ulong)param_4[4] >> 0x20) * fVar6) * fVar4;
  fVar1 = fVar7 * param_3[9] * -fVar2;
  if (fVar1 <= fVar5) {
    fVar1 = (float)NEON_ucvtf(param_3[0x12]);
    fVar1 = fVar7 * param_3[9] * (fVar1 - fVar2);
    if (fVar5 <= fVar1) {
      fVar1 = fVar5;
    }
  }
  fVar6 = param_3[7];
  fVar3 = fVar7 * param_3[0xd] * -fVar6;
  if (fVar3 <= fVar4) {
    fVar3 = (float)NEON_ucvtf(param_3[0x13]);
    fVar3 = fVar7 * param_3[0xd] * (fVar3 - fVar6);
    if (fVar4 <= fVar3) {
      fVar3 = fVar4;
    }
  }
  fVar7 = fVar1 * fVar1;
  fVar8 = fVar3 * fVar3;
  uVar11 = *(undefined8 *)(param_3 + 0x16);
  fVar10 = fVar7 + fVar8;
  fVar9 = param_3[0x14] + (fVar7 + fVar8) * 1.0 + param_3[0x15] * fVar10 * fVar10;
  fVar13 = (float)((ulong)uVar11 >> 0x20);
  uVar12 = NEON_rev64(uVar11,4);
  *param_1 = CONCAT44(fVar6 + param_3[4] *
                              ((fVar13 + fVar13) * fVar1 * fVar3 +
                               (fVar8 + fVar8 + fVar10) * (float)((ulong)uVar12 >> 0x20) +
                              fVar4 * fVar9) * param_2,
                      fVar2 + *param_3 *
                              (((float)uVar11 + (float)uVar11) * fVar1 * fVar3 +
                               (fVar7 + fVar7 + fVar10) * (float)uVar12 + fVar5 * fVar9) * param_2);
  return;
}


// ==== 01783898  FUN_01783898  size=888

undefined1  [16] FUN_01783898(undefined8 *param_1)

{
  long lVar1;
  float *__s;
  long lVar2;
  long lVar3;
  ulong uVar4;
  float *pfVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar15;
  undefined1 auVar14 [16];
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  float *local_b0;
  float *local_a8;
  float *local_a0;
  undefined1 auStack_98 [64];
  undefined1 local_58 [8];
  
  FUN_017cf6b4(auStack_98,param_1 + 2);
  plVar9 = param_1 + 9;
  uVar4 = param_1[7];
  uVar6 = param_1[10] - *plVar9 >> 3;
  if (uVar4 < uVar6 || uVar4 - uVar6 == 0) {
    if (uVar4 < uVar6) {
      param_1[10] = *plVar9 + uVar4 * 8;
    }
  }
  else {
    FUN_00821f70(plVar9,uVar4 - uVar6);
  }
  if (*(int *)(param_1 + 8) == 1) {
    uVar4 = param_1[7];
    if (uVar4 != 0) {
      plVar9 = (long *)*param_1;
      lVar3 = param_1[5];
      lVar1 = param_1[6];
      lVar8 = param_1[9];
      uVar6 = 0;
      fVar17 = 0.0;
      do {
        (**(code **)(*plVar9 + 0xc0))(&local_b0,plVar9,auStack_98,lVar3);
        lVar2 = uVar6 * 8;
        uVar16 = *(undefined8 *)(lVar1 + lVar2);
        uVar6 = uVar6 + 1;
        lVar3 = lVar3 + 0xc;
        fVar13 = SUB84(local_b0,0) - (float)uVar16;
        fVar15 = (float)((ulong)local_b0 >> 0x20) - (float)((ulong)uVar16 >> 0x20);
        *(ulong *)(lVar8 + lVar2) = CONCAT44(fVar15,fVar13);
        fVar17 = fVar17 + fVar13 * fVar13 + fVar15 * fVar15;
      } while (uVar4 != uVar6);
      return ZEXT416((uint)(fVar17 / (float)uVar4));
    }
    return ZEXT816(0);
  }
  lVar3 = param_1[0xc];
  uVar4 = param_1[7];
  uVar6 = param_1[0xd] - lVar3 >> 3;
  if (uVar4 < uVar6 || uVar4 - uVar6 == 0) {
    if (uVar4 < uVar6) {
      param_1[0xd] = lVar3 + uVar4 * 8;
    }
  }
  else {
    FUN_00821f70(param_1 + 0xc,uVar4 - uVar6);
    uVar4 = param_1[7];
  }
  local_b0 = (float *)0x0;
  local_a8 = (float *)0x0;
  local_a0 = (float *)0x0;
  if (uVar4 == 0) {
    puVar10 = (undefined8 *)param_1[9];
  }
  else {
    if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_b0);
    }
    __s = (float *)FUN_0068b3fc(uVar4 * 4);
    pfVar5 = __s + uVar4;
    local_b0 = __s;
    local_a0 = pfVar5;
    memset(__s,0,uVar4 * 4);
    puVar10 = (undefined8 *)param_1[9];
    local_a8 = pfVar5;
    if (uVar4 != 0) {
      plVar11 = (long *)*param_1;
      lVar3 = param_1[5];
      puVar12 = (undefined8 *)param_1[6];
      do {
        (**(code **)(*plVar11 + 0xc0))(local_58,plVar11,auStack_98,lVar3);
        uVar4 = uVar4 - 1;
        lVar3 = lVar3 + 0xc;
        fVar17 = local_58._0_4_ - (float)*puVar12;
        fVar13 = local_58._4_4_ - (float)((ulong)*puVar12 >> 0x20);
        *puVar10 = CONCAT44(fVar13,fVar17);
        *__s = fVar17 * fVar17 + fVar13 * fVar13;
        puVar10 = puVar10 + 1;
        __s = __s + 1;
        puVar12 = puVar12 + 1;
      } while (uVar4 != 0);
      puVar10 = (undefined8 *)*plVar9;
    }
  }
  if (4 < *(int *)(param_1 + 8) - 1U) {
    auVar14 = ZEXT816(0x7f7fffff);
    goto LAB_01783bb8;
  }
  lVar3 = param_1[0xc];
  switch(*(int *)(param_1 + 8)) {
  case 1:
    if (local_a8 != local_b0) {
      uVar4 = 0;
      fVar17 = 0.0;
      uVar16 = NEON_fmov(0x3f800000,4);
      do {
        fVar13 = local_b0[uVar4];
        *(undefined8 *)(lVar3 + uVar4 * 8) = uVar16;
        uVar4 = uVar4 + 1;
        fVar17 = fVar17 + fVar13;
        uVar6 = (long)local_a8 - (long)local_b0 >> 2;
      } while (uVar4 < uVar6);
      auVar14 = ZEXT416((uint)(fVar17 / (float)uVar6));
      break;
    }
    goto LAB_01783bec;
  case 2:
    if (local_a8 != local_b0) {
      pfVar5 = (float *)(lVar3 + 4);
      fVar17 = 0.0;
      uVar4 = 0;
      do {
        fVar15 = local_b0[uVar4];
        fVar13 = 1.0;
        if (1e-06 <= fVar15) {
          fVar13 = 1.0 / SQRT(fVar15);
        }
        if (fVar13 <= 0.001) {
          fVar13 = 0.001;
        }
        uVar6 = uVar4 + 1;
        puVar10[uVar4] =
             CONCAT44((float)((ulong)puVar10[uVar4] >> 0x20) * fVar13,(float)puVar10[uVar4] * fVar13
                     );
        pfVar5[-1] = fVar13;
        *pfVar5 = fVar13;
        fVar17 = fVar15 + fVar13 * fVar17;
        pfVar5 = pfVar5 + 2;
        uVar7 = (long)local_a8 - (long)local_b0 >> 2;
        uVar4 = uVar6;
      } while (uVar6 < uVar7);
      auVar14 = ZEXT416((uint)(fVar17 / (float)uVar7));
      break;
    }
LAB_01783bec:
    auVar14 = ZEXT816(0xffc00000);
    break;
  case 3:
    auVar14 = FUN_017807c4(&local_b0,6,puVar10,lVar3,0);
    break;
  case 4:
    auVar14 = FUN_01780a1c(&local_b0,6,puVar10,lVar3,0);
    break;
  case 5:
    auVar14 = FUN_01780cb4(&local_b0,6,puVar10,lVar3,0);
  }
LAB_01783bb8:
  uVar18 = auVar14._8_8_;
  uVar16 = auVar14._0_8_;
  if (local_b0 != (float *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
    auVar14._8_8_ = uVar18;
    auVar14._0_8_ = uVar16;
  }
  return auVar14;
}


// ==== 01783c10  FUN_01783c10  size=2732

undefined8 FUN_01783c10(undefined8 *param_1,long param_2,long param_3)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar10;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar19 [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar34;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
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
  float fVar47;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fStack_1b8;
  float fStack_1b4;
  float local_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float fStack_14c;
  undefined8 local_148;
  float local_140;
  undefined8 local_138;
  float local_130;
  undefined8 local_128;
  float local_120;
  undefined8 local_118;
  float local_110;
  float local_108 [3];
  float local_fc;
  undefined8 local_f8;
  float local_f0;
  undefined8 local_ec;
  float local_e0 [3];
  float local_d4;
  undefined8 local_d0;
  float local_c8;
  undefined8 local_c4;
  float local_b8 [3];
  float local_ac;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_9c;
  undefined8 local_90;
  float local_88;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  FUN_017c89c8(param_2,6,6);
  FUN_017c8a48(&local_148,6,1,0);
  FUN_017c8b04(param_3,&local_148);
  FUN_017c8afc(&local_148);
  local_148 = *(undefined8 *)(param_1[1] + 0xc);
  local_140 = *(float *)(param_1[1] + 0x14);
  FUN_01780ed4(&local_148,local_b8,local_e0,local_108);
  FUN_017cf6b4(&local_148,param_1[1]);
  if (param_1[0xc] == param_1[0xd]) {
    if (param_1[7] != 0) {
      lVar4 = 0;
      lVar5 = 0;
      uVar6 = 0;
      fVar49 = 0.0;
      fVar50 = 0.0;
      fVar51 = 0.0;
      fVar52 = 0.0;
      fVar7 = 0.0;
      fVar10 = 0.0;
      fVar26 = 0.0;
      fVar27 = 0.0;
      fVar25 = 0.0;
      fVar53 = 0.0;
      fVar54 = 0.0;
      fVar55 = 0.0;
      fVar56 = 0.0;
      fVar28 = 0.0;
      fVar34 = 0.0;
      fVar36 = 0.0;
      fVar38 = 0.0;
      fVar39 = 0.0;
      fVar40 = 0.0;
      do {
        pfVar1 = (float *)(param_1[5] + lVar5);
        fVar11 = *pfVar1;
        fVar12 = pfVar1[1];
        fVar20 = pfVar1[2];
        local_90 = CONCAT44((float)((ulong)local_118 >> 0x20) +
                            (float)((ulong)local_138 >> 0x20) * fVar12 +
                            (float)((ulong)local_148 >> 0x20) * fVar11 +
                            (float)((ulong)local_128 >> 0x20) * fVar20,
                            (float)local_118 +
                            (float)local_138 * fVar12 + (float)local_148 * fVar11 +
                            (float)local_128 * fVar20);
        local_88 = local_110 + fVar20 + local_120 * (fVar11 + local_140 * fVar12 * local_130);
        (**(code **)(*(long *)*param_1 + 0x108))((long *)*param_1,&local_90,&local_154,&local_16c);
        fVar48 = *pfVar1;
        fVar12 = pfVar1[1];
        fVar11 = pfVar1[2];
        fVar35 = (float)local_a8 * fVar12 + (float)local_b8._4_8_ * fVar48 +
                 (float)local_9c * fVar11;
        fVar37 = (float)((ulong)local_a8 >> 0x20) * fVar12 + SUB84(local_b8._4_8_,4) * fVar48 +
                 (float)((ulong)local_9c >> 0x20) * fVar11;
        fVar47 = local_a0 + fVar11 * (local_b8[0] + fVar48 * local_ac * fVar12);
        fVar20 = fVar11 + local_c8 * (fVar48 + local_e0[0] * fVar12 * local_d4);
        fVar41 = (float)local_d0 * fVar12 + (float)local_e0._4_8_ * fVar48 +
                 (float)local_c4 * fVar11;
        fVar42 = (float)((ulong)local_d0 >> 0x20) * fVar12 + SUB84(local_e0._4_8_,4) * fVar48 +
                 (float)((ulong)local_c4 >> 0x20) * fVar11;
        fVar23 = fVar11 + local_f0 * (fVar48 + local_108[0] * fVar12 * local_fc);
        fVar43 = (float)local_f8 * fVar12 + (float)local_108._4_8_ * fVar48 +
                 (float)local_ec * fVar11;
        fVar12 = (float)((ulong)local_f8 >> 0x20) * fVar12 + SUB84(local_108._4_8_,4) * fVar48 +
                 (float)((ulong)local_ec >> 0x20) * fVar11;
        fVar25 = fVar25 + local_168 * local_168 + local_150 * local_150;
        auVar45._0_4_ = fVar47 + local_154 * fVar35 * local_150 + fVar37 * fStack_14c;
        local_15c = fVar20 + local_154 * fVar41 * local_150 + fVar42 * fStack_14c;
        local_158 = fVar23 + local_154 * fVar43 * local_150 + fVar12 * fStack_14c;
        auVar29._0_4_ = fVar47 + local_16c * fVar35 * local_168 + fVar37 * fStack_164;
        fVar11 = fVar20 + local_16c * fVar41 * local_168 + fVar42 * fStack_164;
        fVar12 = fVar23 + local_16c * fVar43 * local_168 + fVar12 * fStack_164;
        fVar26 = fVar26 + auVar45._0_4_ + auVar45._0_4_ * auVar29._0_4_ * auVar29._0_4_;
        pfVar1 = (float *)(param_1[9] + lVar4);
        fVar27 = fVar27 + auVar45._0_4_ + local_15c * auVar29._0_4_ * fVar11;
        fVar53 = fVar53 + fVar11 * fVar11 + local_15c * local_15c;
        fVar54 = fVar54 + fVar12 * fVar11 + local_158 * local_15c;
        fVar55 = fVar55 + local_16c * fVar11 + local_154 * local_15c;
        fVar56 = fVar56 + local_168 * fVar11 + local_150 * local_15c;
        auVar29._4_4_ = fVar11;
        auVar45._4_4_ = local_15c;
        **(float **)(param_3 + 0x10) =
             **(float **)(param_3 + 0x10) + auVar45._0_4_ + *pfVar1 * auVar29._0_4_ * pfVar1[1];
        auVar29._8_4_ = fVar12;
        auVar45._8_4_ = local_158;
        auVar29._12_4_ = local_16c;
        auVar45._12_4_ = local_154;
        fVar49 = fVar49 + fVar12 * auVar29._0_4_ + local_158 * auVar45._0_4_;
        fVar50 = fVar50 + local_16c * auVar29._0_4_ + local_154 * auVar45._0_4_;
        fVar51 = fVar51 + local_168 * auVar29._0_4_ + local_150 * auVar45._0_4_;
        fVar52 = fVar52 + fStack_164 * auVar29._0_4_ + fStack_14c * auVar45._0_4_;
        auVar22._4_4_ = fVar12;
        auVar22._0_4_ = fVar12;
        auVar22._8_4_ = fVar12;
        auVar22._12_4_ = fVar12;
        auVar13._4_4_ = local_16c;
        auVar13._0_4_ = local_16c;
        auVar13._8_4_ = local_16c;
        auVar13._12_4_ = local_16c;
        auVar24 = NEON_ext(auVar29,auVar13,8,1);
        auVar30._4_12_ = auVar29._4_12_;
        auVar30._0_4_ = auVar45._0_4_;
        auVar32._0_8_ = auVar30._0_8_;
        auVar32._8_4_ = local_15c;
        auVar32._12_4_ = local_16c;
        auVar31._8_8_ = auVar32._8_8_;
        auVar31._4_4_ = local_158;
        auVar31._0_4_ = auVar45._0_4_;
        auVar33._0_12_ = auVar31._0_12_;
        auVar33._12_4_ = local_158;
        auVar46._4_4_ = local_154;
        auVar46._0_4_ = local_154;
        auVar46._8_4_ = local_154;
        auVar46._12_4_ = local_154;
        auVar9._4_4_ = local_158;
        auVar9._0_4_ = local_158;
        auVar9._8_4_ = local_158;
        auVar9._12_4_ = local_158;
        auVar33 = NEON_ext(auVar33,auVar9,8,1);
        auVar13 = NEON_ext(auVar45,auVar46,8,1);
        *(float *)(*(long *)(param_3 + 0x10) + 4) =
             *(float *)(*(long *)(param_3 + 0x10) + 4) + local_15c + *pfVar1 * fVar11 * pfVar1[1];
        auVar19._4_4_ = fVar12;
        auVar19._0_4_ = auVar29._0_4_;
        auVar19._8_4_ = fVar11;
        auVar19._12_4_ = fVar12;
        auVar9 = NEON_ext(auVar19,auVar22,8,1);
        *(float *)(*(long *)(param_3 + 0x10) + 8) =
             *(float *)(*(long *)(param_3 + 0x10) + 8) + local_158 + *pfVar1 * fVar12 * pfVar1[1];
        *(float *)(*(long *)(param_3 + 0x10) + 0xc) =
             *(float *)(*(long *)(param_3 + 0x10) + 0xc) +
             local_154 + *pfVar1 * local_16c * pfVar1[1];
        fVar36 = fVar36 + auVar24._0_4_ * fStack_164 + auVar13._0_4_ * fStack_14c;
        fVar38 = fVar38 + auVar24._4_4_ * local_16c + auVar13._4_4_ * local_154;
        fVar39 = fVar39 + auVar24._8_4_ * local_168 + auVar13._8_4_ * local_150;
        fVar40 = fVar40 + auVar24._12_4_ * fStack_164 + auVar13._12_4_ * fStack_14c;
        fVar28 = fVar28 + auVar9._0_4_ * fStack_164 + auVar33._0_4_ * fStack_14c;
        fVar34 = fVar34 + auVar9._4_4_ * fVar12 + auVar33._4_4_ * local_158;
        fVar11 = fStack_1b8 + auVar9._8_4_ * local_16c + auVar33._8_4_ * local_154;
        fVar12 = fStack_1b4 + auVar9._12_4_ * local_168 + auVar33._12_4_ * local_150;
        *(float *)(*(long *)(param_3 + 0x10) + 0x10) =
             *(float *)(*(long *)(param_3 + 0x10) + 0x10) +
             local_150 + *pfVar1 * local_168 * pfVar1[1];
        *(float *)(*(long *)(param_3 + 0x10) + 0x14) =
             *(float *)(*(long *)(param_3 + 0x10) + 0x14) +
             fStack_14c + *pfVar1 * fStack_164 * pfVar1[1];
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + 0xc;
        fVar7 = fVar7 + local_168 * fStack_164 + local_150 * fStack_14c;
        fVar10 = fVar10 + fStack_164 * fStack_164 + fStack_14c * fStack_14c;
        lVar4 = lVar4 + 8;
        local_160 = auVar45._0_4_;
      } while (uVar6 < (ulong)param_1[7]);
      goto LAB_01784514;
    }
  }
  else if (param_1[7] != 0) {
    lVar4 = 0;
    lVar5 = 0;
    uVar6 = 0;
    fVar49 = 0.0;
    fVar50 = 0.0;
    fVar51 = 0.0;
    fVar52 = 0.0;
    fVar7 = 0.0;
    fVar10 = 0.0;
    fVar26 = 0.0;
    fVar27 = 0.0;
    fVar25 = 0.0;
    fVar53 = 0.0;
    fVar54 = 0.0;
    fVar55 = 0.0;
    fVar56 = 0.0;
    fVar28 = 0.0;
    fVar34 = 0.0;
    fVar36 = 0.0;
    fVar38 = 0.0;
    fVar39 = 0.0;
    fVar40 = 0.0;
    do {
      pfVar1 = (float *)(param_1[5] + lVar5);
      fVar11 = *pfVar1;
      fVar12 = pfVar1[1];
      fVar20 = pfVar1[2];
      local_90 = CONCAT44((float)((ulong)local_118 >> 0x20) +
                          (float)((ulong)local_138 >> 0x20) * fVar12 +
                          (float)((ulong)local_148 >> 0x20) * fVar11 +
                          (float)((ulong)local_128 >> 0x20) * fVar20,
                          (float)local_118 +
                          (float)local_138 * fVar12 + (float)local_148 * fVar11 +
                          (float)local_128 * fVar20);
      local_88 = local_110 + fVar20 + local_120 * (fVar11 + local_140 * fVar12 * local_130);
      (**(code **)(*(long *)*param_1 + 0x108))((long *)*param_1,&local_90,&local_154,&local_16c);
      fVar48 = *pfVar1;
      fVar20 = pfVar1[1];
      fVar11 = pfVar1[2];
      fVar35 = (float)local_a8 * fVar20 + (float)local_b8._4_8_ * fVar48 + (float)local_9c * fVar11;
      fVar37 = (float)((ulong)local_a8 >> 0x20) * fVar20 + SUB84(local_b8._4_8_,4) * fVar48 +
               (float)((ulong)local_9c >> 0x20) * fVar11;
      fVar41 = (float)local_d0 * fVar20 + (float)local_e0._4_8_ * fVar48 + (float)local_c4 * fVar11;
      fVar42 = (float)((ulong)local_d0 >> 0x20) * fVar20 + SUB84(local_e0._4_8_,4) * fVar48 +
               (float)((ulong)local_c4 >> 0x20) * fVar11;
      fVar43 = (float)local_f8 * fVar20 + (float)local_108._4_8_ * fVar48 + (float)local_ec * fVar11
      ;
      fVar47 = (float)((ulong)local_f8 >> 0x20) * fVar20 + SUB84(local_108._4_8_,4) * fVar48 +
               (float)((ulong)local_ec >> 0x20) * fVar11;
      fVar12 = local_a0 + fVar11 * (local_b8[0] + fVar48 * local_ac * fVar20);
      fVar23 = fVar11 + local_c8 * (fVar48 + local_e0[0] * fVar20 * local_d4);
      fVar11 = fVar11 + local_f0 * (fVar48 + local_108[0] * fVar20 * local_fc);
      local_160 = fVar12 + local_154 * fVar35 * local_150 + fVar37 * fStack_14c;
      local_15c = fVar23 + local_154 * fVar41 * local_150 + fVar42 * fStack_14c;
      local_158 = fVar11 + local_154 * fVar43 * local_150 + fVar47 * fStack_14c;
      auVar14._0_4_ = fVar12 + local_16c * fVar35 * local_168 + fVar37 * fStack_164;
      fVar12 = fVar23 + local_16c * fVar41 * local_168 + fVar42 * fStack_164;
      fVar23 = fVar11 + local_16c * fVar43 * local_168 + fVar47 * fStack_164;
      fVar20 = *(float *)(param_1[0xc] + lVar4);
      fVar35 = ((float *)(param_1[0xc] + lVar4))[1];
      pfVar1 = (float *)(param_1[9] + lVar4);
      auVar14._4_4_ = fVar12;
      fVar25 = fVar25 + fVar35 * local_168 * local_168 + fVar20 * local_150 * local_150;
      fVar26 = fVar26 + local_160 * local_160 + fVar20 * auVar14._0_4_ * auVar14._0_4_ * fVar35;
      fVar27 = fVar27 + fVar20 + local_160 * local_15c * fVar35 * auVar14._0_4_ * fVar12;
      auVar14._8_4_ = fVar23;
      **(float **)(param_3 + 0x10) =
           **(float **)(param_3 + 0x10) + local_160 + *pfVar1 * auVar14._0_4_ * pfVar1[1];
      auVar14._12_4_ = local_16c;
      fVar53 = fVar53 + fVar12 * fVar12 * fVar35 + local_15c * local_15c * fVar20;
      fVar54 = fVar54 + fVar23 * fVar12 * fVar35 + local_158 * local_15c * fVar20;
      fVar55 = fVar55 + local_16c * fVar12 * fVar35 + local_154 * local_15c * fVar20;
      fVar56 = fVar56 + local_168 * fVar12 * fVar35 + local_150 * local_15c * fVar20;
      auVar8._4_4_ = local_16c;
      auVar8._0_4_ = local_16c;
      auVar8._8_4_ = local_16c;
      auVar8._12_4_ = local_16c;
      auVar21._4_4_ = fVar23;
      auVar21._0_4_ = fVar23;
      auVar21._8_4_ = fVar23;
      auVar21._12_4_ = fVar23;
      auVar44._4_4_ = local_154;
      auVar44._0_4_ = local_154;
      auVar44._8_4_ = local_154;
      auVar44._12_4_ = local_154;
      auVar9 = NEON_ext(auVar14,auVar8,8,1);
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = auVar14._0_4_;
      auVar17._0_8_ = auVar15._0_8_;
      auVar17._8_4_ = fVar12;
      auVar17._12_4_ = local_16c;
      auVar16._8_8_ = auVar17._8_8_;
      auVar16._4_4_ = fVar23;
      auVar16._0_4_ = auVar14._0_4_;
      auVar18._0_12_ = auVar16._0_12_;
      auVar18._12_4_ = fVar23;
      auVar24._4_4_ = local_15c;
      auVar24._0_4_ = local_160;
      auVar24._8_4_ = local_158;
      auVar24._12_4_ = local_154;
      auVar45 = NEON_ext(auVar24,auVar44,8,1);
      auVar19 = NEON_ext(auVar18,auVar21,8,1);
      auVar2._4_4_ = local_158;
      auVar2._0_4_ = local_160;
      auVar2._8_4_ = local_15c;
      auVar2._12_4_ = local_158;
      auVar3._4_4_ = local_158;
      auVar3._0_4_ = local_158;
      auVar3._8_4_ = local_158;
      auVar3._12_4_ = local_158;
      auVar22 = NEON_ext(auVar2,auVar3,8,1);
      *(float *)(*(long *)(param_3 + 0x10) + 4) =
           *(float *)(*(long *)(param_3 + 0x10) + 4) + local_15c + *pfVar1 * fVar12 * pfVar1[1];
      *(float *)(*(long *)(param_3 + 0x10) + 8) =
           *(float *)(*(long *)(param_3 + 0x10) + 8) + local_158 + *pfVar1 * fVar23 * pfVar1[1];
      fVar36 = fVar36 + auVar9._0_4_ * fStack_164 * fVar35 + auVar45._0_4_ * fStack_14c * fVar20;
      fVar38 = fVar38 + auVar9._4_4_ * local_16c * fVar35 + auVar45._4_4_ * local_154 * fVar20;
      fVar39 = fVar39 + auVar9._8_4_ * local_168 * fVar35 + auVar45._8_4_ * local_150 * fVar20;
      fVar40 = fVar40 + auVar9._12_4_ * fStack_164 * fVar35 + auVar45._12_4_ * fStack_14c * fVar20;
      *(float *)(*(long *)(param_3 + 0x10) + 0xc) =
           *(float *)(*(long *)(param_3 + 0x10) + 0xc) + local_154 + *pfVar1 * local_16c * pfVar1[1]
      ;
      *(float *)(*(long *)(param_3 + 0x10) + 0x10) =
           *(float *)(*(long *)(param_3 + 0x10) + 0x10) +
           local_150 + *pfVar1 * local_168 * pfVar1[1];
      fVar28 = fVar28 + auVar19._0_4_ * fStack_164 * fVar35 + auVar22._0_4_ * fStack_14c * fVar20;
      fVar34 = fVar34 + auVar19._4_4_ * fVar23 * fVar35 + auVar22._4_4_ * local_158 * fVar20;
      fVar11 = fStack_1b8 + auVar19._8_4_ * local_16c * fVar35 + auVar22._8_4_ * local_154 * fVar20;
      fVar12 = fStack_1b4 +
               auVar19._12_4_ * local_168 * fVar35 + auVar22._12_4_ * local_150 * fVar20;
      *(float *)(*(long *)(param_3 + 0x10) + 0x14) =
           *(float *)(*(long *)(param_3 + 0x10) + 0x14) +
           fStack_14c + *pfVar1 * fStack_164 * pfVar1[1];
      uVar6 = uVar6 + 1;
      fVar49 = fVar49 + fVar23 * auVar14._0_4_ * fVar35 + local_158 * local_160 * fVar20;
      fVar50 = fVar50 + local_16c * auVar14._0_4_ * fVar35 + local_154 * local_160 * fVar20;
      fVar51 = fVar51 + local_168 * auVar14._0_4_ * fVar35 + local_150 * local_160 * fVar20;
      fVar52 = fVar52 + fStack_164 * auVar14._0_4_ * fVar35 + fStack_14c * local_160 * fVar20;
      fVar7 = fVar7 + local_168 * fStack_164 * fVar35 + local_150 * fStack_14c * fVar20;
      fVar10 = fVar10 + fStack_164 * fStack_164 * fVar35 + fStack_14c * fStack_14c * fVar20;
      lVar5 = lVar5 + 0xc;
      lVar4 = lVar4 + 8;
    } while (uVar6 < (ulong)param_1[7]);
    goto LAB_01784514;
  }
  fVar49 = 0.0;
  fVar50 = 0.0;
  fVar51 = 0.0;
  fVar52 = 0.0;
  fVar7 = 0.0;
  fVar10 = 0.0;
  fVar25 = 0.0;
  fVar27 = 0.0;
  fVar26 = 0.0;
  fVar53 = 0.0;
  fVar54 = 0.0;
  fVar55 = 0.0;
  fVar56 = 0.0;
  fVar28 = 0.0;
  fVar34 = 0.0;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar36 = 0.0;
  fVar38 = 0.0;
  fVar39 = 0.0;
  fVar40 = 0.0;
LAB_01784514:
  **(float **)(param_2 + 0x10) = fVar26;
  *(float *)(*(long *)(param_2 + 0x10) + 4) = fVar27;
  *(float *)(*(long *)(param_2 + 0x10) + 8) = fVar49;
  *(float *)(*(long *)(param_2 + 0x10) + 0xc) = fVar50;
  *(float *)(*(long *)(param_2 + 0x10) + 0x10) = fVar51;
  *(float *)(*(long *)(param_2 + 0x10) + 0x14) = fVar52;
  *(float *)(*(long *)(param_2 + 0x10) + 0x18) = fVar27;
  *(float *)(*(long *)(param_2 + 0x10) + 0x1c) = fVar53;
  *(float *)(*(long *)(param_2 + 0x10) + 0x20) = fVar54;
  *(float *)(*(long *)(param_2 + 0x10) + 0x24) = fVar55;
  *(float *)(*(long *)(param_2 + 0x10) + 0x28) = fVar56;
  *(float *)(*(long *)(param_2 + 0x10) + 0x2c) = fVar28;
  *(float *)(*(long *)(param_2 + 0x10) + 0x30) = fVar49;
  *(float *)(*(long *)(param_2 + 0x10) + 0x34) = fVar54;
  *(float *)(*(long *)(param_2 + 0x10) + 0x38) = fVar34;
  *(float *)(*(long *)(param_2 + 0x10) + 0x3c) = fVar11;
  *(float *)(*(long *)(param_2 + 0x10) + 0x40) = fVar12;
  *(float *)(*(long *)(param_2 + 0x10) + 0x44) = fVar36;
  *(float *)(*(long *)(param_2 + 0x10) + 0x48) = fVar50;
  *(float *)(*(long *)(param_2 + 0x10) + 0x4c) = fVar55;
  *(float *)(*(long *)(param_2 + 0x10) + 0x50) = fVar11;
  *(float *)(*(long *)(param_2 + 0x10) + 0x54) = fVar38;
  *(float *)(*(long *)(param_2 + 0x10) + 0x58) = fVar39;
  *(float *)(*(long *)(param_2 + 0x10) + 0x5c) = fVar40;
  *(float *)(*(long *)(param_2 + 0x10) + 0x60) = fVar51;
  *(float *)(*(long *)(param_2 + 0x10) + 100) = fVar56;
  *(float *)(*(long *)(param_2 + 0x10) + 0x68) = fVar12;
  *(float *)(*(long *)(param_2 + 0x10) + 0x6c) = fVar39;
  *(float *)(*(long *)(param_2 + 0x10) + 0x70) = fVar25;
  *(float *)(*(long *)(param_2 + 0x10) + 0x74) = fVar7;
  *(float *)(*(long *)(param_2 + 0x10) + 0x78) = fVar52;
  *(float *)(*(long *)(param_2 + 0x10) + 0x7c) = fVar28;
  *(float *)(*(long *)(param_2 + 0x10) + 0x80) = fVar36;
  *(float *)(*(long *)(param_2 + 0x10) + 0x84) = fVar40;
  *(float *)(*(long *)(param_2 + 0x10) + 0x88) = fVar7;
  *(float *)(*(long *)(param_2 + 0x10) + 0x8c) = fVar10;
  return 1;
}


// ==== 017846bc  FUN_017846bc  size=416

uint FUN_017846bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5,long *param_6,undefined8 param_7,undefined8 *param_8,
                 undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  long *plStack_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long *local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  void *local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  void *pvStack_a8;
  void *local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  FUN_017cf61c(&local_88,param_5);
  uStack_e8 = uStack_80;
  local_f0 = local_88;
  local_90 = 0;
  local_e0 = local_78;
  pvStack_b8 = (void *)0x0;
  local_c0 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  uVar5 = param_4[1] - *param_4;
  if (uVar5 != 0) {
    uVar7 = *param_4 - param_4[1];
    uVar2 = uVar5;
    if ((long)uVar5 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    if ((long)uVar7 <= (long)uVar5) {
      uVar7 = uVar5;
    }
    local_90 = 0;
    uVar5 = 0;
    plVar6 = (long *)(*param_6 + 8);
    do {
      plVar1 = plVar6 + -1;
      lVar3 = *plVar6;
      uVar5 = uVar5 + 1;
      plVar6 = plVar6 + 3;
      local_90 = local_90 + (lVar3 - *plVar1 >> 2) * -0x5555555555555555;
    } while (uVar5 < uVar2 * (uVar7 >> 6));
  }
  local_108 = param_3;
  plStack_100 = param_4;
  local_f8 = &local_88;
  local_d8 = param_6;
  uStack_d0 = param_7;
  local_c8 = param_10;
  uVar4 = FUN_0178485c(param_1,param_2,&local_108,param_9,param_11,param_12,param_13);
  if (((uVar4 & 1) != 0) && (FUN_017cf6b4(&local_148,&local_88), &local_148 != param_8)) {
    param_8[5] = uStack_120;
    param_8[4] = local_128;
    param_8[7] = uStack_110;
    param_8[6] = local_118;
    param_8[1] = uStack_140;
    *param_8 = local_148;
    param_8[3] = uStack_130;
    param_8[2] = local_138;
  }
  if (pvStack_a8 != (void *)0x0) {
    local_a0 = pvStack_a8;
    free(pvStack_a8);
  }
  if (local_c0 != (void *)0x0) {
    pvStack_b8 = local_c0;
    free(local_c0);
  }
  return uVar4 & 1;
}


// ==== 0178485c  FUN_0178485c  size=1364

undefined4
FUN_0178485c(float param_1,float param_2,long param_3,uint param_4,float *param_5,float *param_6,
            undefined8 *param_7)

{
  bool bVar1;
  uint uVar2;
  float *pfVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  void *pvVar7;
  size_t sVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined4 uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined1 auStack_120 [8];
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  float *local_f8;
  undefined1 auStack_f0 [16];
  undefined8 local_e0;
  undefined1 auStack_d8 [8];
  ulong local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [24];
  
  bVar1 = 1.0 < param_2;
  if ((0.0 < param_1 && bVar1) || (param_5 != (float *)0x0)) {
    fVar17 = (float)FUN_01785614(param_3);
    if (fVar17 == 3.4028235e+38) {
      return 0;
    }
  }
  else {
    fVar17 = -3.4028235e+38;
  }
  if (param_5 != (float *)0x0) {
    *param_5 = fVar17;
  }
  if (param_7 != (undefined8 *)0x0) {
    pfVar3 = (float *)param_7[1];
    if (pfVar3 == (float *)param_7[2]) {
      pvVar11 = (void *)*param_7;
      sVar8 = (long)pfVar3 - (long)pvVar11;
      uVar13 = (long)sVar8 >> 2;
      uVar6 = uVar13 + 1;
      if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_7);
      }
      if (uVar6 <= (ulong)((long)sVar8 >> 1)) {
        uVar6 = (long)sVar8 >> 1;
      }
      if (0x1ffffffffffffffe < uVar13) {
        uVar6 = 0x3fffffffffffffff;
      }
      if (uVar6 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pvVar7 = (void *)FUN_0068b3fc(uVar6 << 2);
      }
      pfVar3 = (float *)((long)pvVar7 + uVar13 * 4);
      *pfVar3 = fVar17;
      if (0 < (long)sVar8) {
        memcpy(pvVar7,pvVar11,sVar8);
      }
      *param_7 = pvVar7;
      param_7[1] = pfVar3 + 1;
      param_7[2] = (void *)((long)pvVar7 + uVar6 * 4);
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
    }
    else {
      *pfVar3 = fVar17;
      param_7[1] = pfVar3 + 1;
    }
  }
  FUN_01615e2c(auStack_d8);
  FUN_01615e2c(auStack_f0);
  FUN_01615e2c(&local_108);
  if (param_4 == 0) {
    uVar12 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    fVar20 = param_1;
    do {
      uVar6 = FUN_01785ae4(param_3,auStack_d8,auStack_f0);
      if ((uVar6 & 1) == 0) {
        uVar12 = 0;
        goto LAB_01784d50;
      }
      FUN_017c9340(auStack_120,auStack_d8);
      fVar16 = fVar20;
      uVar2 = uVar14;
      while (fVar20 = fVar16, uVar14 = uVar2 + 1, uVar15 = uVar14, uVar2 < param_4) {
        while( true ) {
          if ((1e-06 < fVar20) && (local_d0 != 0)) {
            uVar6 = 1;
            uVar13 = 0;
            do {
              uVar9 = uVar6;
              *(float *)(local_c8 + local_d0 * uVar13 * 4 + uVar13 * 4) =
                   (fVar20 + 1.0) * *(float *)(lStack_110 + local_118 * uVar13 * 4);
              uVar6 = (ulong)((int)uVar9 + 1);
              uVar13 = uVar9;
            } while (uVar9 < local_d0);
          }
          FUN_017c89c8(&local_108,local_d0,1);
          uVar6 = FUN_017c8b5c(auStack_d8,local_e0,local_f8);
          if ((uVar6 & 1) == 0) break;
          fVar16 = 0.0;
          pfVar3 = local_f8;
          for (uVar6 = lStack_100 * local_108; uVar6 != 0; uVar6 = uVar6 - 1) {
            fVar16 = fVar16 + ABS(*pfVar3);
            pfVar3 = pfVar3 + 1;
          }
          fVar16 = fVar16 / (float)(ulong)(lStack_100 * local_108);
          bVar4 = true;
          bVar5 = false;
          if (fVar16 <= 0.001) {
            bVar4 = false;
            bVar5 = true;
            if (!NAN(fVar16)) {
              bVar4 = fVar16 < -0.001;
              bVar5 = false;
            }
          }
          uVar14 = param_4;
          if (bVar4 != bVar5) {
            uVar14 = uVar15;
          }
          FUN_017cf6a4(local_f8[3],local_f8[4],local_f8[5],*local_f8,local_f8[1],local_f8[2],
                       auStack_a8);
          FUN_017cf878(&local_c0,*(undefined8 *)(param_3 + 0x10),auStack_a8);
          *(undefined8 *)(param_3 + 0x28) = local_b0;
          *(undefined8 *)(param_3 + 0x20) = uStack_b8;
          *(undefined8 *)(param_3 + 0x18) = local_c0;
          if ((param_1 <= 0.0 || param_2 <= 1.0) && param_7 == (undefined8 *)0x0) {
            fVar16 = -3.4028235e+38;
          }
          else {
            fVar16 = (float)FUN_01785614(param_3);
          }
          if ((param_1 <= 0.0 || param_2 <= 1.0) || fVar16 < fVar17) {
            if (param_7 != (undefined8 *)0x0) {
              pfVar3 = (float *)param_7[1];
              if (pfVar3 == (float *)param_7[2]) {
                pvVar11 = (void *)*param_7;
                sVar8 = (long)pfVar3 - (long)pvVar11;
                uVar13 = (long)sVar8 >> 2;
                uVar6 = uVar13 + 1;
                if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_7);
                }
                if (uVar6 <= (ulong)((long)sVar8 >> 1)) {
                  uVar6 = (long)sVar8 >> 1;
                }
                if (0x1ffffffffffffffe < uVar13) {
                  uVar6 = 0x3fffffffffffffff;
                }
                if (uVar6 == 0) {
                  pvVar7 = (void *)0x0;
                  pfVar3 = (float *)(uVar13 * 4);
                  *pfVar3 = fVar16;
                }
                else {
                  if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  pvVar7 = (void *)FUN_0068b3fc(uVar6 << 2);
                  pfVar3 = (float *)((long)pvVar7 + uVar13 * 4);
                  *pfVar3 = fVar16;
                }
                if (0 < (long)sVar8) {
                  memcpy(pvVar7,pvVar11,sVar8);
                }
                *param_7 = pvVar7;
                param_7[1] = pfVar3 + 1;
                param_7[2] = (void *)((long)pvVar7 + uVar6 * 4);
                if (pvVar11 != (void *)0x0) {
                  free(pvVar11);
                }
              }
              else {
                *pfVar3 = fVar16;
                param_7[1] = pfVar3 + 1;
              }
            }
            puVar10 = *(undefined8 **)(param_3 + 0x10);
            uVar19 = *(undefined8 *)(param_3 + 0x20);
            uVar18 = *(undefined8 *)(param_3 + 0x18);
            puVar10[2] = *(undefined8 *)(param_3 + 0x28);
            puVar10[1] = uVar19;
            *puVar10 = uVar18;
            if (((0.0 < param_1 && bVar1) && (1e-06 < param_2 || param_2 < -1e-06)) &&
               (1e-06 < fVar20)) {
              fVar20 = fVar20 / param_2;
            }
            uVar12 = 1;
            fVar17 = fVar16;
            goto LAB_01784a34;
          }
          uVar2 = uVar14;
          fVar16 = fVar20 * param_2;
          if (fVar20 <= 0.0 || 1e+08 < fVar20) {
            uVar2 = param_4;
            fVar16 = fVar20;
          }
          fVar20 = fVar16;
          uVar12 = 1;
          uVar14 = uVar2 + 1;
          uVar15 = uVar14;
          if (param_4 <= uVar2) goto LAB_01784a34;
        }
        fVar16 = fVar20 * param_2;
        uVar2 = uVar15;
        if (fVar20 <= 1e-06 || 1e+08 < fVar20) {
          fVar16 = fVar20;
          uVar2 = param_4;
        }
      }
LAB_01784a34:
      FUN_017c8afc(auStack_120);
    } while (uVar14 < param_4);
  }
  if (param_6 != (float *)0x0) {
    if ((0.0 >= param_1 || !bVar1) && param_7 == (undefined8 *)0x0) {
      fVar17 = (float)FUN_01785614(param_3);
    }
    *param_6 = fVar17;
  }
LAB_01784d50:
  FUN_017c8afc(&local_108);
  FUN_017c8afc(auStack_f0);
  FUN_017c8afc(auStack_d8);
  return uVar12;
}


// ==== 01784db0  FUN_01784db0  size=332

uint FUN_01784db0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 *param_12,
                 undefined4 param_13,undefined4 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  uint uVar1;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [104];
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  void *local_b8;
  void *local_b0;
  void *local_a0;
  void *local_98;
  undefined1 auStack_88 [24];
  
  FUN_017cf61c(auStack_88,param_7);
  FUN_01784efc(auStack_158,param_3,param_4,param_5,param_6,auStack_88,param_8,param_9,param_10,
               param_11,param_14);
  uVar1 = FUN_017850c0(param_1,param_2,auStack_158,param_13,param_15,param_16,param_17);
  if ((uVar1 & 1) != 0) {
    FUN_017cf6b4(&local_198,auStack_88);
    if (&local_198 != param_12) {
      param_12[5] = uStack_170;
      param_12[4] = local_178;
      param_12[7] = uStack_160;
      param_12[6] = local_168;
      param_12[1] = uStack_190;
      *param_12 = local_198;
      param_12[3] = uStack_180;
      param_12[2] = local_188;
    }
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  return uVar1 & 1;
}


// ==== 01784efc  FUN_01784efc  size=452

void FUN_01784efc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 long *param_5,undefined8 *param_6,long *param_7,long *param_8,undefined8 param_9,
                 undefined8 param_10,undefined4 param_11)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  uVar11 = param_6[1];
  uVar10 = *param_6;
  uVar6 = param_6[2];
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  param_1[9] = param_8;
  param_1[10] = param_9;
  param_1[0xb] = param_10;
  *(undefined4 *)(param_1 + 0xc) = param_11;
  param_1[6] = uVar11;
  param_1[5] = uVar10;
  param_1[7] = uVar6;
  param_1[8] = param_7;
  if (param_4[1] == *param_4) {
    lVar3 = 0;
    uVar8 = 0;
    if (param_5[1] == *param_5) goto LAB_01785054;
  }
  else {
    lVar7 = *param_7;
    lVar4 = 0;
    lVar3 = 0;
    uVar5 = 0;
    uVar9 = 0;
    do {
      uVar5 = uVar5 + 1;
      lVar3 = lVar3 + (((long *)(lVar7 + lVar4))[1] - *(long *)(lVar7 + lVar4) >> 2) *
                      -0x5555555555555555;
      param_1[0x13] = lVar3;
      lVar7 = *param_7;
      plVar1 = (long *)(lVar7 + lVar4);
      lVar4 = lVar4 + 0x18;
      uVar8 = (plVar1[1] - *plVar1 >> 2) * -0x5555555555555555;
      if (uVar8 <= uVar9) {
        uVar8 = uVar9;
      }
      uVar9 = uVar8;
    } while (uVar5 < (ulong)(param_4[1] - *param_4 >> 6));
    if (param_5[1] == *param_5) goto LAB_01785054;
  }
  lVar7 = *param_8;
  lVar4 = 0;
  uVar5 = 0;
  uVar9 = uVar8;
  do {
    uVar5 = uVar5 + 1;
    lVar3 = lVar3 + (((long *)(lVar7 + lVar4))[1] - *(long *)(lVar7 + lVar4) >> 2) *
                    -0x5555555555555555;
    param_1[0x13] = lVar3;
    lVar7 = *param_8;
    plVar1 = (long *)(lVar7 + lVar4);
    lVar4 = lVar4 + 0x18;
    uVar8 = (plVar1[1] - *plVar1 >> 2) * -0x5555555555555555;
    if (uVar8 <= uVar9) {
      uVar8 = uVar9;
    }
    uVar9 = uVar8;
  } while (uVar5 < (ulong)(param_5[1] - *param_5 >> 6));
LAB_01785054:
  if (uVar8 * 6 == 0) {
    lVar3 = 0;
    lVar4 = 0;
  }
  else {
    FUN_006f596c(param_1 + 0x14);
    lVar3 = param_1[0x17];
    lVar4 = param_1[0x18];
  }
  lVar4 = lVar4 - lVar3 >> 2;
  bVar2 = uVar8 < (ulong)(lVar4 * -0x5555555555555555);
  lVar4 = uVar8 + lVar4 * 0x5555555555555555;
  if (bVar2 || lVar4 == 0) {
    if (bVar2) {
      param_1[0x18] = lVar3 + uVar8 * 0xc;
    }
    return;
  }
  FUN_00821e0c(param_1 + 0x17,lVar4);
  return;
}


// ==== 017850c0  FUN_017850c0  size=1364

undefined4
FUN_017850c0(float param_1,float param_2,long param_3,uint param_4,float *param_5,float *param_6,
            undefined8 *param_7)

{
  bool bVar1;
  uint uVar2;
  float *pfVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  void *pvVar7;
  size_t sVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined4 uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  undefined1 auStack_120 [8];
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  float *local_f8;
  undefined1 auStack_f0 [16];
  undefined8 local_e0;
  undefined1 auStack_d8 [8];
  ulong local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [24];
  
  bVar1 = 1.0 < param_2;
  if ((0.0 < param_1 && bVar1) || (param_5 != (float *)0x0)) {
    fVar17 = (float)FUN_01786900(param_3);
    if (fVar17 == 3.4028235e+38) {
      return 0;
    }
  }
  else {
    fVar17 = -3.4028235e+38;
  }
  if (param_5 != (float *)0x0) {
    *param_5 = fVar17;
  }
  if (param_7 != (undefined8 *)0x0) {
    pfVar3 = (float *)param_7[1];
    if (pfVar3 == (float *)param_7[2]) {
      pvVar11 = (void *)*param_7;
      sVar8 = (long)pfVar3 - (long)pvVar11;
      uVar13 = (long)sVar8 >> 2;
      uVar6 = uVar13 + 1;
      if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_7);
      }
      if (uVar6 <= (ulong)((long)sVar8 >> 1)) {
        uVar6 = (long)sVar8 >> 1;
      }
      if (0x1ffffffffffffffe < uVar13) {
        uVar6 = 0x3fffffffffffffff;
      }
      if (uVar6 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        pvVar7 = (void *)FUN_0068b3fc(uVar6 << 2);
      }
      pfVar3 = (float *)((long)pvVar7 + uVar13 * 4);
      *pfVar3 = fVar17;
      if (0 < (long)sVar8) {
        memcpy(pvVar7,pvVar11,sVar8);
      }
      *param_7 = pvVar7;
      param_7[1] = pfVar3 + 1;
      param_7[2] = (void *)((long)pvVar7 + uVar6 * 4);
      if (pvVar11 != (void *)0x0) {
        free(pvVar11);
      }
    }
    else {
      *pfVar3 = fVar17;
      param_7[1] = pfVar3 + 1;
    }
  }
  FUN_01615e2c(auStack_d8);
  FUN_01615e2c(auStack_f0);
  FUN_01615e2c(&local_108);
  if (param_4 == 0) {
    uVar12 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    fVar20 = param_1;
    do {
      uVar6 = FUN_0178704c(param_3,auStack_d8,auStack_f0);
      if ((uVar6 & 1) == 0) {
        uVar12 = 0;
        goto LAB_017855b4;
      }
      FUN_017c9340(auStack_120,auStack_d8);
      fVar16 = fVar20;
      uVar2 = uVar14;
      while (fVar20 = fVar16, uVar14 = uVar2 + 1, uVar15 = uVar14, uVar2 < param_4) {
        while( true ) {
          if ((1e-06 < fVar20) && (local_d0 != 0)) {
            uVar6 = 1;
            uVar13 = 0;
            do {
              uVar9 = uVar6;
              *(float *)(local_c8 + local_d0 * uVar13 * 4 + uVar13 * 4) =
                   (fVar20 + 1.0) * *(float *)(lStack_110 + local_118 * uVar13 * 4);
              uVar6 = (ulong)((int)uVar9 + 1);
              uVar13 = uVar9;
            } while (uVar9 < local_d0);
          }
          FUN_017c89c8(&local_108,local_d0,1);
          uVar6 = FUN_017c8b5c(auStack_d8,local_e0,local_f8);
          if ((uVar6 & 1) == 0) break;
          fVar16 = 0.0;
          pfVar3 = local_f8;
          for (uVar6 = lStack_100 * local_108; uVar6 != 0; uVar6 = uVar6 - 1) {
            fVar16 = fVar16 + ABS(*pfVar3);
            pfVar3 = pfVar3 + 1;
          }
          fVar16 = fVar16 / (float)(ulong)(lStack_100 * local_108);
          bVar4 = true;
          bVar5 = false;
          if (fVar16 <= 0.001) {
            bVar4 = false;
            bVar5 = true;
            if (!NAN(fVar16)) {
              bVar4 = fVar16 < -0.001;
              bVar5 = false;
            }
          }
          uVar14 = param_4;
          if (bVar4 != bVar5) {
            uVar14 = uVar15;
          }
          FUN_017cf6a4(local_f8[3],local_f8[4],local_f8[5],*local_f8,local_f8[1],local_f8[2],
                       auStack_a8);
          FUN_017cf878(&local_c0,*(undefined8 *)(param_3 + 0x20),auStack_a8);
          *(undefined8 *)(param_3 + 0x38) = local_b0;
          *(undefined8 *)(param_3 + 0x30) = uStack_b8;
          *(undefined8 *)(param_3 + 0x28) = local_c0;
          if ((param_1 <= 0.0 || param_2 <= 1.0) && param_7 == (undefined8 *)0x0) {
            fVar16 = -3.4028235e+38;
          }
          else {
            fVar16 = (float)FUN_01786900(param_3);
          }
          if ((param_1 <= 0.0 || param_2 <= 1.0) || fVar16 < fVar17) {
            if (param_7 != (undefined8 *)0x0) {
              pfVar3 = (float *)param_7[1];
              if (pfVar3 == (float *)param_7[2]) {
                pvVar11 = (void *)*param_7;
                sVar8 = (long)pfVar3 - (long)pvVar11;
                uVar13 = (long)sVar8 >> 2;
                uVar6 = uVar13 + 1;
                if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(param_7);
                }
                if (uVar6 <= (ulong)((long)sVar8 >> 1)) {
                  uVar6 = (long)sVar8 >> 1;
                }
                if (0x1ffffffffffffffe < uVar13) {
                  uVar6 = 0x3fffffffffffffff;
                }
                if (uVar6 == 0) {
                  pvVar7 = (void *)0x0;
                  pfVar3 = (float *)(uVar13 * 4);
                  *pfVar3 = fVar16;
                }
                else {
                  if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    abort();
                  }
                  pvVar7 = (void *)FUN_0068b3fc(uVar6 << 2);
                  pfVar3 = (float *)((long)pvVar7 + uVar13 * 4);
                  *pfVar3 = fVar16;
                }
                if (0 < (long)sVar8) {
                  memcpy(pvVar7,pvVar11,sVar8);
                }
                *param_7 = pvVar7;
                param_7[1] = pfVar3 + 1;
                param_7[2] = (void *)((long)pvVar7 + uVar6 * 4);
                if (pvVar11 != (void *)0x0) {
                  free(pvVar11);
                }
              }
              else {
                *pfVar3 = fVar16;
                param_7[1] = pfVar3 + 1;
              }
            }
            puVar10 = *(undefined8 **)(param_3 + 0x20);
            uVar19 = *(undefined8 *)(param_3 + 0x30);
            uVar18 = *(undefined8 *)(param_3 + 0x28);
            puVar10[2] = *(undefined8 *)(param_3 + 0x38);
            puVar10[1] = uVar19;
            *puVar10 = uVar18;
            if (((0.0 < param_1 && bVar1) && (1e-06 < param_2 || param_2 < -1e-06)) &&
               (1e-06 < fVar20)) {
              fVar20 = fVar20 / param_2;
            }
            uVar12 = 1;
            fVar17 = fVar16;
            goto LAB_01785298;
          }
          uVar2 = uVar14;
          fVar16 = fVar20 * param_2;
          if (fVar20 <= 0.0 || 1e+08 < fVar20) {
            uVar2 = param_4;
            fVar16 = fVar20;
          }
          fVar20 = fVar16;
          uVar12 = 1;
          uVar14 = uVar2 + 1;
          uVar15 = uVar14;
          if (param_4 <= uVar2) goto LAB_01785298;
        }
        fVar16 = fVar20 * param_2;
        uVar2 = uVar15;
        if (fVar20 <= 1e-06 || 1e+08 < fVar20) {
          fVar16 = fVar20;
          uVar2 = param_4;
        }
      }
LAB_01785298:
      FUN_017c8afc(auStack_120);
    } while (uVar14 < param_4);
  }
  if (param_6 != (float *)0x0) {
    if ((0.0 >= param_1 || !bVar1) && param_7 == (undefined8 *)0x0) {
      fVar17 = (float)FUN_01786900(param_3);
    }
    *param_6 = fVar17;
  }
LAB_017855b4:
  FUN_017c8afc(&local_108);
  FUN_017c8afc(auStack_f0);
  FUN_017c8afc(auStack_d8);
  return uVar12;
}


// ==== 01785614  FUN_01785614  size=1232

undefined1  [16] FUN_01785614(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  float *pfVar5;
  ulong uVar6;
  long lVar7;
  size_t __n;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  float fVar12;
  float fVar14;
  undefined1 auVar13 [16];
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  void *local_110;
  void *local_108;
  void *local_100;
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [64];
  undefined1 local_78 [8];
  
  lVar2 = param_1[9];
  uVar4 = param_1[0xf];
  uVar6 = param_1[10] - lVar2 >> 3;
  if (uVar4 < uVar6 || uVar4 - uVar6 == 0) {
    if (uVar4 < uVar6) {
      param_1[10] = lVar2 + uVar4 * 8;
    }
  }
  else {
    FUN_00821f70(param_1 + 9,uVar4 - uVar6);
  }
  FUN_017cf6b4(auStack_b8,param_1 + 3);
  if (*(int *)(param_1 + 8) == 1) {
    lVar2 = *(long *)param_1[1];
    if (((long *)param_1[1])[1] == lVar2) {
      fVar16 = 0.0;
    }
    else {
      lVar9 = 0;
      uVar4 = 0;
      fVar16 = 0.0;
      do {
        FUN_00782d74(auStack_f8,lVar2 + uVar4 * 0x40,auStack_b8);
        plVar8 = (long *)(*(long *)param_1[6] + uVar4 * 0x18);
        lVar2 = *plVar8;
        lVar3 = plVar8[1] - lVar2;
        if (lVar3 == 0) {
          fVar18 = 0.0;
          uVar6 = 0;
        }
        else {
          lVar7 = param_1[9];
          plVar8 = (long *)*param_1;
          uVar6 = 0;
          fVar18 = 0.0;
          lVar11 = *(long *)(*(long *)param_1[7] + uVar4 * 0x18);
          uVar10 = (lVar3 >> 2) * -0x5555555555555555;
          do {
            (**(code **)(*plVar8 + 0xc0))(&local_110,plVar8,auStack_f8,lVar2);
            lVar3 = uVar6 * 8;
            uVar15 = *(undefined8 *)(lVar11 + lVar3);
            uVar6 = uVar6 + 1;
            lVar2 = lVar2 + 0xc;
            fVar12 = SUB84(local_110,0) - (float)uVar15;
            fVar14 = (float)((ulong)local_110 >> 0x20) - (float)((ulong)uVar15 >> 0x20);
            *(ulong *)(lVar7 + lVar9 * 8 + lVar3) = CONCAT44(fVar14,fVar12);
            fVar18 = fVar18 + fVar12 * fVar12 + fVar14 * fVar14;
          } while (uVar6 < uVar10);
          fVar18 = fVar18 / (float)uVar10;
          plVar8 = (long *)(*(long *)param_1[6] + uVar4 * 0x18);
          uVar6 = (plVar8[1] - *plVar8 >> 2) * -0x5555555555555555;
        }
        uVar4 = uVar4 + 1;
        fVar16 = fVar18 + (float)uVar6 * fVar16;
        lVar2 = *(long *)param_1[1];
        lVar9 = uVar6 + lVar9;
      } while (uVar4 < (ulong)(((long *)param_1[1])[1] - lVar2 >> 6));
    }
    return ZEXT416((uint)(fVar16 / (float)(ulong)param_1[0xf]));
  }
  lVar2 = param_1[0xc];
  uVar4 = param_1[0xf];
  uVar6 = param_1[0xd] - lVar2 >> 3;
  if (uVar4 < uVar6 || uVar4 - uVar6 == 0) {
    if (uVar4 < uVar6) {
      param_1[0xd] = lVar2 + uVar4 * 8;
    }
  }
  else {
    FUN_00821f70(param_1 + 0xc,uVar4 - uVar6);
    uVar4 = param_1[0xf];
  }
  local_110 = (void *)0x0;
  local_108 = (void *)0x0;
  local_100 = (void *)0x0;
  if (uVar4 != 0) {
    if (uVar4 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_110);
    }
    __n = uVar4 * 4;
    local_110 = (void *)FUN_0068b3fc(__n);
    pvVar1 = (void *)((long)local_110 + __n);
    local_100 = pvVar1;
    memset(local_110,0,__n);
    local_108 = pvVar1;
  }
  lVar2 = *(long *)param_1[1];
  if (((long *)param_1[1])[1] != lVar2) {
    uVar4 = 0;
    lVar9 = 0;
    do {
      FUN_00782d74(auStack_f8,lVar2 + uVar4 * 0x40,auStack_b8);
      pvVar1 = local_110;
      plVar8 = (long *)(*(long *)param_1[6] + uVar4 * 0x18);
      lVar2 = *plVar8;
      lVar3 = plVar8[1] - lVar2;
      if (lVar3 != 0) {
        lVar7 = param_1[9];
        plVar8 = (long *)*param_1;
        uVar6 = 0;
        lVar11 = *(long *)(*(long *)param_1[7] + uVar4 * 0x18);
        do {
          (**(code **)(*plVar8 + 0xc0))(local_78,plVar8,auStack_f8,lVar2);
          uVar15 = *(undefined8 *)(lVar11 + uVar6 * 8);
          lVar2 = lVar2 + 0xc;
          fVar16 = local_78._0_4_ - (float)uVar15;
          fVar18 = local_78._4_4_ - (float)((ulong)uVar15 >> 0x20);
          *(ulong *)(lVar7 + lVar9 * 8 + uVar6 * 8) = CONCAT44(fVar18,fVar16);
          *(float *)((long)pvVar1 + uVar6 * 4 + lVar9 * 4) = fVar16 * fVar16 + fVar18 * fVar18;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ulong)((lVar3 >> 2) * -0x5555555555555555));
        plVar8 = (long *)(*(long *)param_1[6] + uVar4 * 0x18);
        lVar3 = (plVar8[1] - *plVar8 >> 2) * -0x5555555555555555;
      }
      uVar4 = uVar4 + 1;
      lVar9 = lVar3 + lVar9;
      lVar2 = *(long *)param_1[1];
    } while (uVar4 < (ulong)(((long *)param_1[1])[1] - lVar2 >> 6));
  }
  if (4 < *(int *)(param_1 + 8) - 1U) {
    auVar13 = ZEXT816(0x7f7fffff);
    goto LAB_01785a88;
  }
  lVar2 = param_1[9];
  lVar9 = param_1[0xc];
  switch(*(int *)(param_1 + 8)) {
  case 1:
    if (local_108 != local_110) {
      uVar4 = 0;
      fVar16 = 0.0;
      uVar15 = NEON_fmov(0x3f800000,4);
      do {
        fVar18 = *(float *)((long)local_110 + uVar4 * 4);
        *(undefined8 *)(lVar9 + uVar4 * 8) = uVar15;
        uVar4 = uVar4 + 1;
        fVar16 = fVar16 + fVar18;
        uVar6 = (long)local_108 - (long)local_110 >> 2;
      } while (uVar4 < uVar6);
      auVar13 = ZEXT416((uint)(fVar16 / (float)uVar6));
      break;
    }
    goto LAB_01785ac0;
  case 2:
    if (local_108 != local_110) {
      uVar4 = 0;
      pfVar5 = (float *)(lVar9 + 4);
      fVar16 = 0.0;
      do {
        fVar12 = *(float *)((long)local_110 + uVar4 * 4);
        fVar18 = 1.0;
        if (1e-06 <= fVar12) {
          fVar18 = 1.0 / SQRT(fVar12);
        }
        lVar9 = uVar4 * 8;
        uVar15 = *(undefined8 *)(lVar2 + lVar9);
        if (fVar18 <= 0.001) {
          fVar18 = 0.001;
        }
        uVar4 = uVar4 + 1;
        *(ulong *)(lVar2 + lVar9) =
             CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar18,(float)uVar15 * fVar18);
        pfVar5[-1] = fVar18;
        *pfVar5 = fVar18;
        fVar16 = fVar12 + fVar18 * fVar16;
        pfVar5 = pfVar5 + 2;
        uVar6 = (long)local_108 - (long)local_110 >> 2;
      } while (uVar4 < uVar6);
      auVar13 = ZEXT416((uint)(fVar16 / (float)uVar6));
      break;
    }
LAB_01785ac0:
    auVar13 = ZEXT816(0xffc00000);
    break;
  case 3:
    auVar13 = FUN_017807c4(&local_110,6,lVar2,lVar9,0);
    break;
  case 4:
    auVar13 = FUN_01780a1c(&local_110,6,lVar2,lVar9,0);
    break;
  case 5:
    auVar13 = FUN_01780cb4(&local_110,6,lVar2,lVar9,0);
  }
LAB_01785a88:
  uVar17 = auVar13._8_8_;
  uVar15 = auVar13._0_8_;
  if (local_110 != (void *)0x0) {
    local_108 = local_110;
    free(local_110);
    auVar13._8_8_ = uVar17;
    auVar13._0_8_ = uVar15;
  }
  return auVar13;
}


// ==== 01785ae4  FUN_01785ae4  size=3612

undefined8 FUN_01785ae4(undefined8 *param_1,long param_2,long param_3)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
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
  ulong uVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar40;
  undefined8 uVar39;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float local_230;
  float fStack_22c;
  float local_220;
  float local_210;
  float local_200;
  float local_1e0;
  undefined8 local_1c0;
  float local_1b8;
  float local_1b0;
  float fStack_1ac;
  float local_1a8;
  float local_1a0;
  float fStack_19c;
  float local_198;
  float local_190;
  float fStack_18c;
  float local_188;
  float local_180;
  float fStack_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  undefined8 local_158;
  undefined4 local_150;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float local_fc;
  float fStack_f8;
  float local_f0 [2];
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float fStack_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  
  FUN_017c89c8(param_2,6,6);
  FUN_017c8a48(&local_158,6,1,0);
  FUN_017c8b04(param_3,&local_158);
  FUN_017c8afc(&local_158);
  local_158 = *(undefined8 *)(param_1[2] + 0xc);
  local_150 = *(undefined4 *)(param_1[2] + 0x14);
  FUN_01780ed4(&local_158,&local_c8,local_f0,&local_118);
  FUN_017cf6b4(&local_158,param_1[2]);
  lVar3 = *(long *)param_1[1];
  lVar6 = ((long *)param_1[1])[1];
  if (param_1[0xc] == param_1[0xd]) {
    if (lVar6 != lVar3) {
      fVar29 = 0.0;
      local_220 = 0.0;
      local_200 = 0.0;
      uVar32 = 0;
      lVar6 = 0;
      fVar15 = 0.0;
      fVar18 = 0.0;
      fVar24 = 0.0;
      fVar28 = 0.0;
      fVar25 = 0.0;
      fVar26 = 0.0;
      fVar42 = 0.0;
      fVar44 = 0.0;
      local_210 = 0.0;
      fVar27 = 0.0;
      fVar43 = 0.0;
      fVar14 = 0.0;
      fVar17 = 0.0;
      local_230 = 0.0;
      fStack_22c = 0.0;
      uVar4 = 0;
      local_1e0 = 0.0;
      do {
        pfVar1 = (float *)(lVar3 + uVar32 * 0x40);
        FUN_00782d74(&local_1b0,pfVar1,&local_158);
        plVar9 = (long *)(*(long *)param_1[6] + uVar32 * 0x18);
        lVar3 = *plVar9;
        if (plVar9[1] != lVar3) {
          lVar8 = 0;
          uVar5 = 0;
          lVar7 = lVar6 << 3;
          do {
            pfVar2 = (float *)(lVar3 + lVar8);
            fVar10 = *pfVar2;
            fVar12 = pfVar2[1];
            fVar20 = pfVar2[2];
            local_1b8 = local_178 + fVar20 + local_188 * (fVar10 + local_1a8 * fVar12 * local_198);
            local_1c0 = CONCAT44(fStack_17c +
                                 fVar20 + fStack_18c * (fVar10 + fStack_1ac * fVar12 * fStack_19c),
                                 local_180 +
                                 local_190 + fVar20 * (local_1b0 + fVar10 * local_1a0 * fVar12));
            (**(code **)(*(long *)*param_1 + 0x108))
                      ((long *)*param_1,&local_1c0,&local_164,&local_170);
            fVar10 = local_15c + pfVar1[2] * (local_164 + *pfVar1 * local_160 * pfVar1[1]);
            fVar12 = local_15c + pfVar1[6] * (local_164 + pfVar1[4] * local_160 * pfVar1[5]);
            fVar11 = local_15c + pfVar1[10] * (local_164 + pfVar1[8] * local_160 * pfVar1[9]);
            fVar20 = pfVar1[2] + local_168 * (*pfVar1 + local_170 * pfVar1[1] * local_16c);
            fVar13 = pfVar1[6] + local_168 * (pfVar1[4] + local_170 * pfVar1[5] * local_16c);
            fVar16 = pfVar1[10] + local_168 * (pfVar1[8] + local_170 * pfVar1[9] * local_16c);
            fVar30 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
            fVar22 = (float)*(undefined8 *)pfVar2;
            fVar19 = pfVar2[2];
            fVar31 = fVar19 + local_ac * (local_b8 * fVar30 + local_c4 * fVar22);
            fVar23 = local_b0 + fVar19 * (local_bc * fVar30 + local_c8 * fVar22);
            fVar21 = fVar19 + fStack_a8 * (fStack_b4 * fVar30 + fStack_c0 * fVar22);
            fVar35 = fStack_10c * fVar30 + local_118 * fVar22 + fStack_100 * fVar19;
            fVar36 = local_e4 * fVar30 + local_f0[0] * fVar22 + local_d8 * fVar19;
            fVar37 = fVar11 + fVar21 * (fVar10 + fVar23 * fVar12 * fVar31);
            fVar34 = fVar16 + fVar21 * (fVar20 + fVar23 * fVar13 * fVar31);
            local_210 = local_210 + fVar10 + fVar10 * fVar20 * fVar20;
            fVar44 = fVar44 + fVar10 + fVar12 * fVar20 * fVar13;
            local_200 = local_200 + fVar10 + fVar11 * fVar20 * fVar16;
            pfVar2 = (float *)(param_1[9] + lVar7);
            fVar31 = fVar30 * local_108 + fVar22 * fStack_114 + local_fc * fVar19;
            fVar23 = fVar22 * *(float *)((ulong)local_f0 | 4) + fVar30 * local_e0 +
                     local_d4 * fVar19;
            fVar21 = fVar30 * fStack_104 + fVar22 * fStack_110 + fStack_f8 * fVar19;
            fVar19 = fVar22 * local_e8 + fVar30 * local_dc + local_d0 * fVar19;
            fVar42 = fVar42 + fVar12 + fVar12 * fVar13 * fVar13;
            fVar26 = fVar26 + fVar12 + fVar11 * fVar13 * fVar16;
            fVar25 = fVar25 + fVar11 + fVar11 * fVar16 * fVar16;
            fVar22 = fVar31 * fVar13 + fVar35 * fVar20 + fVar21 * fVar16;
            fVar30 = fVar23 * fVar13 + fVar36 * fVar20 + fVar19 * fVar16;
            **(float **)(param_3 + 0x10) =
                 **(float **)(param_3 + 0x10) + fVar37 + *pfVar2 * fVar34 * pfVar2[1];
            fVar21 = fVar31 * fVar12 + fVar35 * fVar10 + fVar21 * fVar11;
            fVar19 = fVar23 * fVar12 + fVar36 * fVar10 + fVar19 * fVar11;
            *(float *)(*(long *)(param_3 + 0x10) + 4) =
                 *(float *)(*(long *)(param_3 + 0x10) + 4) + pfVar2[1] * fVar30 + *pfVar2 * fVar19;
            fVar29 = fVar29 + fVar37 + fVar37 * fVar34 * fVar34;
            *(float *)(*(long *)(param_3 + 0x10) + 8) =
                 *(float *)(*(long *)(param_3 + 0x10) + 8) + pfVar2[1] * fVar22 + *pfVar2 * fVar21;
            fVar24 = fVar24 + fVar10 + fVar37 * fVar20 * fVar34;
            *(float *)(*(long *)(param_3 + 0x10) + 0xc) =
                 *(float *)(*(long *)(param_3 + 0x10) + 0xc) + fVar10 + *pfVar2 * fVar20 * pfVar2[1]
            ;
            local_220 = local_220 + fVar12 + fVar37 * fVar13 * fVar34;
            fVar28 = fVar28 + fVar11 + fVar37 * fVar16 * fVar34;
            *(float *)(*(long *)(param_3 + 0x10) + 0x10) =
                 *(float *)(*(long *)(param_3 + 0x10) + 0x10) +
                 fVar12 + *pfVar2 * fVar13 * pfVar2[1];
            fVar15 = fVar15 + fVar22 * fVar34 + fVar21 * fVar37;
            fVar18 = fVar18 + fVar30 * fVar34 + fVar19 * fVar37;
            local_1e0 = local_1e0 + fVar20 * fVar22 + fVar10 * fVar21;
            fVar43 = fVar43 + fVar13 * fVar22 + fVar12 * fVar21;
            local_230 = local_230 + fVar22 * fVar30 + fVar21 * fVar19;
            fStack_22c = fStack_22c + fVar30 * fVar30 + fVar19 * fVar19;
            *(float *)(*(long *)(param_3 + 0x10) + 0x14) =
                 *(float *)(*(long *)(param_3 + 0x10) + 0x14) +
                 fVar11 + *pfVar2 * fVar16 * pfVar2[1];
            lVar3 = *plVar9;
            uVar5 = uVar5 + 1;
            fVar27 = fVar27 + fVar16 * fVar22 + fVar11 * fVar21;
            fVar14 = fVar14 + fVar16 * fVar30 + fVar11 * fVar19;
            fVar17 = fVar17 + fVar22 * fVar22 + fVar21 * fVar21;
            uVar4 = CONCAT44((float)(uVar4 >> 0x20) + fVar20 * fVar30 + fVar10 * fVar19,
                             (float)uVar4 + fVar13 * fVar30 + fVar12 * fVar19);
            lVar8 = lVar8 + 0xc;
            lVar7 = lVar7 + 8;
          } while (uVar5 < (ulong)((plVar9[1] - lVar3 >> 2) * -0x5555555555555555));
          lVar6 = lVar6 + uVar5;
        }
        uVar32 = uVar32 + 1;
        lVar3 = *(long *)param_1[1];
      } while (uVar32 < (ulong)(((long *)param_1[1])[1] - lVar3 >> 6));
      uVar32 = uVar4 >> 0x20;
      goto LAB_017867a4;
    }
  }
  else if (lVar6 != lVar3) {
    uVar4 = 0;
    lVar6 = 0;
    fVar15 = 0.0;
    fVar18 = 0.0;
    fVar29 = 0.0;
    fVar28 = 0.0;
    fVar25 = 0.0;
    fVar26 = 0.0;
    fVar27 = 0.0;
    uVar32 = 0;
    fVar14 = 0.0;
    fVar17 = 0.0;
    local_1e0 = 0.0;
    fVar43 = 0.0;
    local_210 = 0.0;
    fVar44 = 0.0;
    local_200 = 0.0;
    fVar42 = 0.0;
    local_220 = 0.0;
    fVar24 = 0.0;
    local_230 = 0.0;
    fStack_22c = 0.0;
    do {
      pfVar1 = (float *)(lVar3 + uVar4 * 0x40);
      FUN_00782d74(&local_1b0,pfVar1,&local_158);
      plVar9 = (long *)(*(long *)param_1[6] + uVar4 * 0x18);
      lVar3 = *plVar9;
      if (plVar9[1] != lVar3) {
        lVar8 = 0;
        uVar5 = 0;
        lVar7 = lVar6 << 3;
        do {
          pfVar2 = (float *)(lVar3 + lVar8);
          fVar10 = *pfVar2;
          fVar12 = pfVar2[1];
          fVar20 = pfVar2[2];
          local_1c0 = CONCAT44(fStack_17c +
                               fStack_19c * fVar12 + fStack_1ac * fVar10 + fStack_18c * fVar20,
                               local_180 +
                               local_1a0 * fVar12 + local_1b0 * fVar10 + local_190 * fVar20);
          local_1b8 = local_178 + fVar20 + local_188 * (fVar10 + local_1a8 * fVar12 * local_198);
          (**(code **)(*(long *)*param_1 + 0x108))
                    ((long *)*param_1,&local_1c0,&local_164,&local_170);
          fVar16 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20);
          fVar13 = (float)*(undefined8 *)pfVar2;
          fVar31 = pfVar2[2];
          fVar19 = local_15c + pfVar1[10] * (local_164 + pfVar1[8] * local_160 * pfVar1[9]);
          fVar21 = pfVar1[10] + local_168 * (pfVar1[8] + local_170 * pfVar1[9] * local_16c);
          fVar34 = local_b0 + fVar31 * (local_bc * fVar16 + local_c8 * fVar13);
          fVar22 = local_b8 * fVar16 + local_c4 * fVar13 + local_ac * fVar31;
          fVar23 = fStack_b4 * fVar16 + fStack_c0 * fVar13 + fStack_a8 * fVar31;
          fVar30 = *(float *)(param_1[0xc] + lVar7);
          fVar41 = ((float *)(param_1[0xc] + lVar7))[1];
          fVar10 = pfVar1[1] * local_160 + *pfVar1 * local_164 + pfVar1[2] * local_15c;
          fVar12 = pfVar1[5] * local_160 + pfVar1[4] * local_164 + pfVar1[6] * local_15c;
          fVar20 = pfVar1[1] * local_16c + *pfVar1 * local_170 + pfVar1[2] * local_168;
          fVar11 = pfVar1[5] * local_16c + pfVar1[4] * local_170 + pfVar1[6] * local_168;
          fVar36 = fVar16 * local_108 + fVar13 * fStack_114 + local_fc * fVar31;
          fVar37 = fVar13 * *(float *)((ulong)local_f0 | 4) + fVar16 * local_e0 + local_d4 * fVar31;
          fVar38 = fStack_10c * fVar16 + local_118 * fVar13 + fStack_100 * fVar31;
          fVar40 = local_e4 * fVar16 + local_f0[0] * fVar13 + local_d8 * fVar31;
          fVar35 = fVar16 * fStack_104 + fVar13 * fStack_110 + fStack_f8 * fVar31;
          fVar31 = fVar13 * local_e8 + fVar16 * local_dc + local_d0 * fVar31;
          fVar25 = fVar25 + fVar19 * fVar19 + fVar30 * fVar21 * fVar21 * fVar41;
          fVar13 = fVar36 * fVar12 + fVar38 * fVar10 + fVar35 * fVar19;
          fVar16 = fVar37 * fVar12 + fVar40 * fVar10 + fVar31 * fVar19;
          fVar35 = fVar36 * fVar11 + fVar38 * fVar20 + fVar35 * fVar21;
          fVar36 = fVar37 * fVar11 + fVar40 * fVar20 + fVar31 * fVar21;
          fVar31 = fVar12 * fVar22 + fVar34 * fVar10 + fVar19 * fVar23;
          fVar22 = fVar11 * fVar22 + fVar34 * fVar20 + fVar21 * fVar23;
          fVar26 = fVar26 + fVar19 * fVar12 + fVar30 * fVar21 * fVar11 * fVar41;
          local_210 = local_210 + fVar20 * fVar20 * fVar41 + fVar10 * fVar10 * fVar30;
          fVar44 = fVar44 + fVar11 * fVar20 * fVar41 + fVar12 * fVar10 * fVar30;
          pfVar2 = (float *)(param_1[9] + lVar7);
          local_230 = local_230 + fVar35 * fVar36 * fVar41 + fVar13 * fVar16 * fVar30;
          fStack_22c = fStack_22c + fVar36 * fVar36 * fVar41 + fVar16 * fVar16 * fVar30;
          uVar32 = CONCAT44((float)(uVar32 >> 0x20) +
                            fVar11 * fVar36 * fVar41 + fVar12 * fVar16 * fVar30,
                            (float)uVar32 + fVar20 * fVar36 * fVar41 + fVar10 * fVar16 * fVar30);
          local_200 = local_200 + fVar20 * fVar21 * fVar41 + fVar10 * fVar19 * fVar30;
          fVar42 = fVar42 + fVar11 * fVar11 * fVar41 + fVar12 * fVar12 * fVar30;
          **(float **)(param_3 + 0x10) =
               **(float **)(param_3 + 0x10) + fVar31 + *pfVar2 * fVar22 * pfVar2[1];
          local_1e0 = local_1e0 + fVar20 * fVar35 * fVar41 + fVar10 * fVar13 * fVar30;
          fVar43 = fVar43 + fVar11 * fVar35 * fVar41 + fVar12 * fVar13 * fVar30;
          uVar39 = NEON_rev64(CONCAT44(fVar11,fVar20),4);
          fVar27 = fVar27 + fVar30 + fVar19 * fVar13 * fVar41 * fVar21 * fVar35;
          *(float *)(*(long *)(param_3 + 0x10) + 4) =
               *(float *)(*(long *)(param_3 + 0x10) + 4) + pfVar2[1] * fVar36 + *pfVar2 * fVar16;
          *(float *)(*(long *)(param_3 + 0x10) + 8) =
               *(float *)(*(long *)(param_3 + 0x10) + 8) + pfVar2[1] * fVar35 + *pfVar2 * fVar13;
          uVar33 = NEON_rev64(CONCAT44(fVar12,fVar10),4);
          *(float *)(*(long *)(param_3 + 0x10) + 0xc) =
               *(float *)(*(long *)(param_3 + 0x10) + 0xc) + pfVar2[1] * fVar20 + *pfVar2 * fVar10;
          *(float *)(*(long *)(param_3 + 0x10) + 0x10) =
               *(float *)(*(long *)(param_3 + 0x10) + 0x10) + pfVar2[1] * fVar11 + *pfVar2 * fVar12;
          fVar14 = fVar14 + fVar21 * fVar36 * fVar41 + fVar19 * fVar16 * fVar30;
          fVar17 = fVar17 + fVar35 * fVar35 * fVar41 + fVar13 * fVar13 * fVar30;
          *(float *)(*(long *)(param_3 + 0x10) + 0x14) =
               *(float *)(*(long *)(param_3 + 0x10) + 0x14) + fVar19 + *pfVar2 * fVar21 * pfVar2[1];
          lVar3 = *plVar9;
          uVar5 = uVar5 + 1;
          fVar29 = fVar29 + fVar31 * fVar31 + fVar30 * fVar22 * fVar22 * fVar41;
          fVar15 = fVar15 + fVar35 * fVar22 * fVar41 + fVar13 * fVar31 * fVar30;
          fVar18 = fVar18 + fVar36 * fVar22 * fVar41 + fVar16 * fVar31 * fVar30;
          local_220 = local_220 + (float)uVar39 * fVar22 * fVar41 + (float)uVar33 * fVar31 * fVar30;
          fVar24 = fVar24 + (float)((ulong)uVar39 >> 0x20) * fVar22 * fVar41 +
                            (float)((ulong)uVar33 >> 0x20) * fVar31 * fVar30;
          fVar28 = fVar28 + fVar19 * fVar31 + fVar30 * fVar21 * fVar22 * fVar41;
          lVar8 = lVar8 + 0xc;
          lVar7 = lVar7 + 8;
        } while (uVar5 < (ulong)((plVar9[1] - lVar3 >> 2) * -0x5555555555555555));
        lVar6 = lVar6 + uVar5;
      }
      uVar4 = uVar4 + 1;
      lVar3 = *(long *)param_1[1];
    } while (uVar4 < (ulong)(((long *)param_1[1])[1] - lVar3 >> 6));
    uVar4 = uVar32 >> 0x20;
    goto LAB_017867a4;
  }
  fVar15 = 0.0;
  fVar18 = 0.0;
  uVar32 = 0;
  uVar4 = 0;
  fVar14 = 0.0;
  fVar17 = 0.0;
  local_1e0 = 0.0;
  fVar43 = 0.0;
  fVar27 = 0.0;
  local_210 = 0.0;
  fVar44 = 0.0;
  local_200 = 0.0;
  fVar42 = 0.0;
  fVar26 = 0.0;
  fVar25 = 0.0;
  local_230 = 0.0;
  fStack_22c = 0.0;
  fVar28 = 0.0;
  local_220 = 0.0;
  fVar24 = 0.0;
  fVar29 = 0.0;
LAB_017867a4:
  **(float **)(param_2 + 0x10) = fVar29;
  *(float *)(*(long *)(param_2 + 0x10) + 4) = fVar18;
  *(float *)(*(long *)(param_2 + 0x10) + 8) = fVar15;
  *(float *)(*(long *)(param_2 + 0x10) + 0xc) = fVar24;
  *(float *)(*(long *)(param_2 + 0x10) + 0x10) = local_220;
  *(float *)(*(long *)(param_2 + 0x10) + 0x14) = fVar28;
  *(float *)(*(long *)(param_2 + 0x10) + 0x18) = fVar18;
  *(float *)(*(long *)(param_2 + 0x10) + 0x1c) = fStack_22c;
  *(float *)(*(long *)(param_2 + 0x10) + 0x20) = local_230;
  *(int *)(*(long *)(param_2 + 0x10) + 0x24) = (int)uVar32;
  *(int *)(*(long *)(param_2 + 0x10) + 0x28) = (int)uVar4;
  *(float *)(*(long *)(param_2 + 0x10) + 0x2c) = fVar14;
  *(float *)(*(long *)(param_2 + 0x10) + 0x30) = fVar15;
  *(float *)(*(long *)(param_2 + 0x10) + 0x34) = local_230;
  *(float *)(*(long *)(param_2 + 0x10) + 0x38) = fVar17;
  *(float *)(*(long *)(param_2 + 0x10) + 0x3c) = local_1e0;
  *(float *)(*(long *)(param_2 + 0x10) + 0x40) = fVar43;
  *(float *)(*(long *)(param_2 + 0x10) + 0x44) = fVar27;
  *(float *)(*(long *)(param_2 + 0x10) + 0x48) = fVar24;
  *(int *)(*(long *)(param_2 + 0x10) + 0x4c) = (int)uVar32;
  *(float *)(*(long *)(param_2 + 0x10) + 0x50) = local_1e0;
  *(float *)(*(long *)(param_2 + 0x10) + 0x54) = local_210;
  *(float *)(*(long *)(param_2 + 0x10) + 0x58) = fVar44;
  *(float *)(*(long *)(param_2 + 0x10) + 0x5c) = local_200;
  *(float *)(*(long *)(param_2 + 0x10) + 0x60) = local_220;
  *(int *)(*(long *)(param_2 + 0x10) + 100) = (int)uVar4;
  *(float *)(*(long *)(param_2 + 0x10) + 0x68) = fVar43;
  *(float *)(*(long *)(param_2 + 0x10) + 0x6c) = fVar44;
  *(float *)(*(long *)(param_2 + 0x10) + 0x70) = fVar42;
  *(float *)(*(long *)(param_2 + 0x10) + 0x74) = fVar26;
  *(float *)(*(long *)(param_2 + 0x10) + 0x78) = fVar28;
  *(float *)(*(long *)(param_2 + 0x10) + 0x7c) = fVar14;
  *(float *)(*(long *)(param_2 + 0x10) + 0x80) = fVar27;
  *(float *)(*(long *)(param_2 + 0x10) + 0x84) = local_200;
  *(float *)(*(long *)(param_2 + 0x10) + 0x88) = fVar26;
  *(float *)(*(long *)(param_2 + 0x10) + 0x8c) = fVar25;
  return 1;
}


// ==== 01786900  FUN_01786900  size=1868

undefined1  [16] FUN_01786900(undefined8 *param_1)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  size_t __n;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  float fVar17;
  float fVar19;
  undefined1 auVar18 [16];
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  void *local_110;
  void *local_108;
  void *local_100;
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [64];
  undefined1 local_78 [8];
  
  plVar2 = param_1 + 0xd;
  uVar5 = param_1[0x13];
  uVar9 = param_1[0xe] - *plVar2 >> 3;
  if (uVar5 < uVar9 || uVar5 - uVar9 == 0) {
    if (uVar5 < uVar9) {
      param_1[0xe] = *plVar2 + uVar5 * 8;
    }
  }
  else {
    FUN_00821f70(plVar2,uVar5 - uVar9);
  }
  FUN_017cf6b4(auStack_b8,param_1 + 5);
  if (*(int *)(param_1 + 0xc) == 1) {
    plVar13 = (long *)param_1[2];
    lVar7 = *plVar13;
    if (plVar13[1] == lVar7) {
      lVar12 = 0;
      fVar21 = 0.0;
    }
    else {
      plVar11 = (long *)*param_1;
      plVar6 = (long *)param_1[10];
      plVar14 = (long *)param_1[8];
      lVar12 = 0;
      uVar5 = 0;
      fVar21 = 0.0;
      do {
        FUN_00782d74(auStack_f8,lVar7 + uVar5 * 0x40,auStack_b8);
        plVar4 = (long *)(*plVar14 + uVar5 * 0x18);
        lVar7 = *plVar4;
        lVar3 = plVar4[1] - lVar7;
        if (lVar3 == 0) {
          fVar23 = 0.0;
          uVar9 = 0;
        }
        else {
          lVar10 = *plVar2;
          uVar9 = 0;
          fVar23 = 0.0;
          lVar15 = *(long *)(*plVar6 + uVar5 * 0x18);
          uVar16 = (lVar3 >> 2) * -0x5555555555555555;
          do {
            (**(code **)(*plVar11 + 0xc0))(&local_110,plVar11,auStack_f8,lVar7);
            lVar3 = uVar9 * 8;
            uVar20 = *(undefined8 *)(lVar15 + lVar3);
            uVar9 = uVar9 + 1;
            lVar7 = lVar7 + 0xc;
            fVar17 = SUB84(local_110,0) - (float)uVar20;
            fVar19 = (float)((ulong)local_110 >> 0x20) - (float)((ulong)uVar20 >> 0x20);
            *(ulong *)(lVar10 + lVar12 * 8 + lVar3) = CONCAT44(fVar19,fVar17);
            fVar23 = fVar23 + fVar17 * fVar17 + fVar19 * fVar19;
          } while (uVar9 < uVar16);
          fVar23 = fVar23 / (float)uVar16;
          plVar4 = (long *)(*plVar14 + uVar5 * 0x18);
          uVar9 = (plVar4[1] - *plVar4 >> 2) * -0x5555555555555555;
        }
        lVar7 = *plVar13;
        uVar5 = uVar5 + 1;
        fVar21 = fVar23 + (float)uVar9 * fVar21;
        lVar12 = uVar9 + lVar12;
      } while (uVar5 < (ulong)(plVar13[1] - lVar7 >> 6));
    }
    plVar13 = (long *)param_1[3];
    lVar7 = *plVar13;
    if (plVar13[1] != lVar7) {
      plVar11 = (long *)param_1[1];
      plVar6 = (long *)param_1[0xb];
      plVar14 = (long *)param_1[9];
      uVar5 = 0;
      do {
        FUN_00782d74(auStack_f8,lVar7 + uVar5 * 0x40,auStack_b8);
        plVar4 = (long *)(*plVar14 + uVar5 * 0x18);
        lVar7 = *plVar4;
        lVar3 = plVar4[1] - lVar7;
        if (lVar3 == 0) {
          fVar23 = 0.0;
          uVar9 = 0;
        }
        else {
          lVar10 = *plVar2;
          uVar9 = 0;
          fVar23 = 0.0;
          lVar15 = *(long *)(*plVar6 + uVar5 * 0x18);
          uVar16 = (lVar3 >> 2) * -0x5555555555555555;
          do {
            (**(code **)(*plVar11 + 0xc0))(&local_110,plVar11,auStack_f8,lVar7);
            lVar3 = uVar9 * 8;
            uVar20 = *(undefined8 *)(lVar15 + lVar3);
            uVar9 = uVar9 + 1;
            lVar7 = lVar7 + 0xc;
            fVar17 = SUB84(local_110,0) - (float)uVar20;
            fVar19 = (float)((ulong)local_110 >> 0x20) - (float)((ulong)uVar20 >> 0x20);
            *(ulong *)(lVar10 + lVar12 * 8 + lVar3) = CONCAT44(fVar19,fVar17);
            fVar23 = fVar23 + fVar17 * fVar17 + fVar19 * fVar19;
          } while (uVar9 < uVar16);
          fVar23 = fVar23 / (float)uVar16;
          plVar4 = (long *)(*plVar14 + uVar5 * 0x18);
          uVar9 = (plVar4[1] - *plVar4 >> 2) * -0x5555555555555555;
        }
        lVar7 = *plVar13;
        uVar5 = uVar5 + 1;
        fVar21 = fVar23 + (float)uVar9 * fVar21;
        lVar12 = uVar9 + lVar12;
      } while (uVar5 < (ulong)(plVar13[1] - lVar7 >> 6));
    }
    return ZEXT416((uint)(fVar21 / (float)(ulong)param_1[0x13]));
  }
  lVar7 = param_1[0x10];
  uVar5 = param_1[0x13];
  uVar9 = param_1[0x11] - lVar7 >> 3;
  if (uVar5 < uVar9 || uVar5 - uVar9 == 0) {
    if (uVar5 < uVar9) {
      param_1[0x11] = lVar7 + uVar5 * 8;
    }
  }
  else {
    FUN_00821f70(param_1 + 0x10,uVar5 - uVar9);
    uVar5 = param_1[0x13];
  }
  local_110 = (void *)0x0;
  local_108 = (void *)0x0;
  local_100 = (void *)0x0;
  if (uVar5 != 0) {
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_110);
    }
    __n = uVar5 * 4;
    local_110 = (void *)FUN_0068b3fc(__n);
    pvVar1 = (void *)((long)local_110 + __n);
    local_100 = pvVar1;
    memset(local_110,0,__n);
    local_108 = pvVar1;
  }
  plVar13 = (long *)param_1[2];
  lVar7 = *plVar13;
  if (plVar13[1] == lVar7) {
    lVar12 = 0;
  }
  else {
    plVar11 = (long *)*param_1;
    plVar6 = (long *)param_1[10];
    plVar14 = (long *)param_1[8];
    uVar5 = 0;
    lVar12 = 0;
    do {
      FUN_00782d74(auStack_f8,lVar7 + uVar5 * 0x40,auStack_b8);
      pvVar1 = local_110;
      plVar4 = (long *)(*plVar14 + uVar5 * 0x18);
      lVar7 = *plVar4;
      lVar3 = plVar4[1] - lVar7;
      if (lVar3 != 0) {
        lVar10 = *plVar2;
        uVar9 = 0;
        lVar15 = *(long *)(*plVar6 + uVar5 * 0x18);
        do {
          (**(code **)(*plVar11 + 0xc0))(local_78,plVar11,auStack_f8,lVar7);
          uVar20 = *(undefined8 *)(lVar15 + uVar9 * 8);
          lVar7 = lVar7 + 0xc;
          fVar21 = local_78._0_4_ - (float)uVar20;
          fVar23 = local_78._4_4_ - (float)((ulong)uVar20 >> 0x20);
          *(ulong *)(lVar10 + lVar12 * 8 + uVar9 * 8) = CONCAT44(fVar23,fVar21);
          *(float *)((long)pvVar1 + uVar9 * 4 + lVar12 * 4) = fVar21 * fVar21 + fVar23 * fVar23;
          uVar9 = uVar9 + 1;
        } while (uVar9 < (ulong)((lVar3 >> 2) * -0x5555555555555555));
        plVar4 = (long *)(*plVar14 + uVar5 * 0x18);
        lVar3 = (plVar4[1] - *plVar4 >> 2) * -0x5555555555555555;
      }
      lVar7 = *plVar13;
      uVar5 = uVar5 + 1;
      lVar12 = lVar3 + lVar12;
    } while (uVar5 < (ulong)(plVar13[1] - lVar7 >> 6));
  }
  plVar13 = (long *)param_1[3];
  lVar7 = *plVar13;
  if (plVar13[1] != lVar7) {
    uVar5 = 0;
    plVar11 = (long *)param_1[1];
    plVar6 = (long *)param_1[0xb];
    plVar14 = (long *)param_1[9];
    do {
      FUN_00782d74(auStack_f8,lVar7 + uVar5 * 0x40,auStack_b8);
      pvVar1 = local_110;
      plVar4 = (long *)(*plVar14 + uVar5 * 0x18);
      lVar7 = *plVar4;
      lVar3 = plVar4[1] - lVar7;
      if (lVar3 != 0) {
        lVar10 = *plVar2;
        uVar9 = 0;
        lVar15 = *(long *)(*plVar6 + uVar5 * 0x18);
        do {
          (**(code **)(*plVar11 + 0xc0))(local_78,plVar11,auStack_f8,lVar7);
          uVar20 = *(undefined8 *)(lVar15 + uVar9 * 8);
          lVar7 = lVar7 + 0xc;
          fVar21 = local_78._0_4_ - (float)uVar20;
          fVar23 = local_78._4_4_ - (float)((ulong)uVar20 >> 0x20);
          *(ulong *)(lVar10 + lVar12 * 8 + uVar9 * 8) = CONCAT44(fVar23,fVar21);
          *(float *)((long)pvVar1 + uVar9 * 4 + lVar12 * 4) = fVar21 * fVar21 + fVar23 * fVar23;
          uVar9 = uVar9 + 1;
        } while (uVar9 < (ulong)((lVar3 >> 2) * -0x5555555555555555));
        plVar4 = (long *)(*plVar14 + uVar5 * 0x18);
        lVar3 = (plVar4[1] - *plVar4 >> 2) * -0x5555555555555555;
      }
      lVar7 = *plVar13;
      uVar5 = uVar5 + 1;
      lVar12 = lVar3 + lVar12;
    } while (uVar5 < (ulong)(plVar13[1] - lVar7 >> 6));
  }
  if (4 < *(int *)(param_1 + 0xc) - 1U) {
    auVar18 = ZEXT816(0x7f7fffff);
    goto LAB_01786ff0;
  }
  lVar7 = param_1[0xd];
  lVar12 = param_1[0x10];
  switch(*(int *)(param_1 + 0xc)) {
  case 1:
    if (local_108 != local_110) {
      uVar5 = 0;
      fVar21 = 0.0;
      uVar20 = NEON_fmov(0x3f800000,4);
      do {
        fVar23 = *(float *)((long)local_110 + uVar5 * 4);
        *(undefined8 *)(lVar12 + uVar5 * 8) = uVar20;
        uVar5 = uVar5 + 1;
        fVar21 = fVar21 + fVar23;
        uVar9 = (long)local_108 - (long)local_110 >> 2;
      } while (uVar5 < uVar9);
      auVar18 = ZEXT416((uint)(fVar21 / (float)uVar9));
      break;
    }
    goto LAB_01787028;
  case 2:
    if (local_108 != local_110) {
      uVar5 = 0;
      pfVar8 = (float *)(lVar12 + 4);
      fVar21 = 0.0;
      do {
        fVar17 = *(float *)((long)local_110 + uVar5 * 4);
        fVar23 = 1.0;
        if (1e-06 <= fVar17) {
          fVar23 = 1.0 / SQRT(fVar17);
        }
        lVar12 = uVar5 * 8;
        uVar20 = *(undefined8 *)(lVar7 + lVar12);
        if (fVar23 <= 0.001) {
          fVar23 = 0.001;
        }
        uVar5 = uVar5 + 1;
        *(ulong *)(lVar7 + lVar12) =
             CONCAT44((float)((ulong)uVar20 >> 0x20) * fVar23,(float)uVar20 * fVar23);
        pfVar8[-1] = fVar23;
        *pfVar8 = fVar23;
        fVar21 = fVar17 + fVar23 * fVar21;
        pfVar8 = pfVar8 + 2;
        uVar9 = (long)local_108 - (long)local_110 >> 2;
      } while (uVar5 < uVar9);
      auVar18 = ZEXT416((uint)(fVar21 / (float)uVar9));
      break;
    }
LAB_01787028:
    auVar18 = ZEXT816(0xffc00000);
    break;
  case 3:
    auVar18 = FUN_017807c4(&local_110,6,lVar7,lVar12,0);
    break;
  case 4:
    auVar18 = FUN_01780a1c(&local_110,6,lVar7,lVar12,0);
    break;
  case 5:
    auVar18 = FUN_01780cb4(&local_110,6,lVar7,lVar12,0);
  }
LAB_01786ff0:
  uVar22 = auVar18._8_8_;
  uVar20 = auVar18._0_8_;
  if (local_110 != (void *)0x0) {
    local_108 = local_110;
    free(local_110);
    auVar18._8_8_ = uVar22;
    auVar18._0_8_ = uVar20;
  }
  return auVar18;
}


// ==== 0178704c  FUN_0178704c  size=3704

undefined8 FUN_0178704c(long param_1,long param_2,long param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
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
  long local_230;
  long lStack_228;
  int local_21c;
  long *local_218;
  long *local_210;
  long *local_208;
  float local_200;
  float fStack_1fc;
  undefined8 uStack_1f8;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  long *local_1e0;
  long local_1d8;
  float local_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  undefined1 local_198 [8];
  float local_190;
  undefined8 local_188;
  float local_180;
  undefined8 local_178;
  float local_170;
  undefined8 local_168;
  float local_160;
  undefined8 local_158;
  undefined4 local_150;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float local_104;
  float fStack_100;
  float local_fc;
  float fStack_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  
  FUN_017c89c8(param_2,6,6);
  FUN_017c8a48(&local_158,6,1,0);
  FUN_017c8b04(param_3,&local_158);
  FUN_017c8afc(&local_158);
  local_158 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0xc);
  local_150 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x14);
  FUN_01780ed4(&local_158,&local_c8,&local_f0,&local_118);
  FUN_017cf6b4(&local_158,*(undefined8 *)(param_1 + 0x20));
  local_230 = param_1 + 0x48;
  lStack_228 = param_1 + 0x40;
  if (*(long *)(param_1 + 0x80) == *(long *)(param_1 + 0x88)) {
    iVar10 = 0;
    fStack_1f0 = 0.0;
    fStack_1ec = 0.0;
    fStack_1e8 = 0.0;
    fStack_1e4 = 0.0;
    local_200 = 0.0;
    fStack_1fc = 0.0;
    uStack_1f8 = 0;
    fVar23 = 0.0;
    fVar25 = 0.0;
    fVar37 = 0.0;
    local_1b0 = 0.0;
    fStack_1ac = 0.0;
    fStack_1a8 = 0.0;
    fStack_1a4 = 0.0;
    local_1c0 = 0.0;
    fStack_1bc = 0.0;
    fStack_1b8 = 0.0;
    fStack_1b4 = 0.0;
    local_1d0 = 0.0;
    fStack_1cc = 0.0;
    fStack_1c8 = 0.0;
    fStack_1c4 = 0.0;
    local_1d8 = 0;
    do {
      lVar13 = 0x10;
      if (iVar10 != 0) {
        lVar13 = 0x18;
      }
      plVar16 = *(long **)(param_1 + lVar13);
      local_210 = (long *)CONCAT44(local_210._4_4_,iVar10);
      lVar13 = *plVar16;
      if (plVar16[1] != lVar13) {
        local_1e0 = *(long **)(param_1 + (ulong)(iVar10 != 0) * 8);
        uVar14 = 0;
        plVar17 = &lStack_228;
        if (iVar10 != 0) {
          plVar17 = &local_230;
        }
        local_208 = *(long **)*plVar17;
        do {
          pfVar1 = (float *)(lVar13 + uVar14 * 0x40);
          FUN_00782d74(local_198,pfVar1,&local_158);
          plVar17 = (long *)(*local_208 + uVar14 * 0x18);
          plVar15 = plVar17 + 1;
          lVar12 = *plVar17;
          if (*plVar15 == lVar12) {
            uVar6 = 0;
          }
          else {
            lVar11 = 0;
            uVar8 = 0;
            do {
              pfVar2 = (float *)(lVar12 + lVar11);
              fVar18 = *pfVar2;
              fVar19 = pfVar2[1];
              fVar20 = pfVar2[2];
              puVar3 = (undefined8 *)(*(long *)(param_1 + 0xb8) + lVar11);
              *puVar3 = CONCAT44((float)((ulong)local_168 >> 0x20) +
                                 (float)((ulong)local_188 >> 0x20) * fVar19 +
                                 local_198._4_4_ * fVar18 +
                                 (float)((ulong)local_178 >> 0x20) * fVar20,
                                 (float)local_168 +
                                 (float)local_188 * fVar19 + local_198._0_4_ * fVar18 +
                                 (float)local_178 * fVar20);
              *(float *)(puVar3 + 1) =
                   local_160 + fVar20 + local_170 * (fVar18 + local_190 * fVar19 * local_180);
              lVar12 = *plVar17;
              uVar8 = uVar8 + 1;
              lVar11 = lVar11 + 0xc;
              uVar6 = (*plVar15 - lVar12 >> 2) * -0x5555555555555555;
            } while (uVar8 < uVar6);
          }
          (**(code **)(*local_1e0 + 0x110))
                    (local_1e0,*(undefined8 *)(param_1 + 0xb8),uVar6,*(undefined8 *)(param_1 + 0xa0)
                    );
          lVar12 = *plVar17;
          if (*plVar15 != lVar12) {
            lVar13 = lVar13 + uVar14 * 0x40;
            lVar7 = 0;
            lVar11 = 0;
            uVar6 = 0;
            uVar8 = local_1d8 << 3 | 4;
            do {
              uVar5 = *(undefined8 *)(lVar12 + lVar7);
              fVar19 = (float)uVar5;
              fVar32 = (float)((ulong)uVar5 >> 0x20);
              pfVar2 = (float *)(*(long *)(param_1 + 0xa0) + lVar11);
              fVar27 = *pfVar2;
              fVar38 = pfVar2[1];
              fVar33 = pfVar2[4];
              fVar24 = pfVar2[5];
              fVar26 = *pfVar1;
              fVar35 = pfVar2[3];
              fVar36 = pfVar2[2];
              fVar31 = *(float *)((undefined8 *)(lVar12 + lVar7) + 1);
              fVar28 = local_b0 + fVar31 * (local_bc * fVar32 + local_c8 * fVar19);
              fVar34 = fVar31 + local_ac * (local_b8 * fVar32 + local_c4 * fVar19);
              fVar30 = fVar31 + local_a8 * (local_b4 * fVar32 + local_c0 * fVar19);
              fVar20 = fStack_10c * fVar32 + local_118 * fVar19 + fStack_100 * fVar31;
              fVar21 = local_e4 * fVar32 + local_f0 * fVar19 + local_d8 * fVar31;
              fVar22 = fVar32 * local_108 + fVar19 * fStack_114 + local_fc * fVar31;
              fVar29 = fVar19 * *(float *)((ulong)&local_f0 | 4) + fVar32 * local_e0 +
                       local_d4 * fVar31;
              fVar18 = fVar32 * local_104 + fVar19 * local_110 + fStack_f8 * fVar31;
              fVar19 = fVar19 * local_e8 + fVar32 * local_dc + local_d0 * fVar31;
              pfVar2 = (float *)(*(long *)(param_1 + 0x68) + uVar8);
              fVar31 = fVar36 + *(float *)(lVar13 + 8) *
                                (fVar27 + fVar26 * fVar38 * *(float *)(lVar13 + 4));
              fVar39 = fVar36 + *(float *)(lVar13 + 0x18) *
                                (fVar27 + *(float *)(lVar13 + 0x10) *
                                          fVar38 * *(float *)(lVar13 + 0x14));
              fVar36 = fVar36 + *(float *)(lVar13 + 0x28) *
                                (fVar27 + *(float *)(lVar13 + 0x20) *
                                          fVar38 * *(float *)(lVar13 + 0x24));
              fVar38 = *(float *)(lVar13 + 8) +
                       fVar24 * (fVar26 + fVar35 * *(float *)(lVar13 + 4) * fVar33);
              fVar32 = *(float *)(lVar13 + 0x18) +
                       fVar24 * (*(float *)(lVar13 + 0x10) +
                                fVar35 * *(float *)(lVar13 + 0x14) * fVar33);
              fVar27 = *(float *)(lVar13 + 0x28) +
                       fVar24 * (*(float *)(lVar13 + 0x20) +
                                fVar35 * *(float *)(lVar13 + 0x24) * fVar33);
              fVar33 = fVar36 + fVar30 * (fVar31 + fVar28 * fVar39 * fVar34);
              fVar28 = fVar27 + fVar30 * (fVar38 + fVar28 * fVar32 * fVar34);
              fVar24 = fVar22 * fVar32 + fVar20 * fVar38 + fVar18 * fVar27;
              fVar26 = fVar29 * fVar32 + fVar21 * fVar38 + fVar19 * fVar27;
              fVar18 = fVar22 * fVar39 + fVar20 * fVar31 + fVar18 * fVar36;
              fVar19 = fVar29 * fVar39 + fVar21 * fVar31 + fVar19 * fVar36;
              **(float **)(param_3 + 0x10) =
                   **(float **)(param_3 + 0x10) + fVar33 + pfVar2[-1] * fVar28 * *pfVar2;
              *(float *)(*(long *)(param_3 + 0x10) + 4) =
                   *(float *)(*(long *)(param_3 + 0x10) + 4) +
                   *pfVar2 * fVar26 + pfVar2[-1] * fVar19;
              *(float *)(*(long *)(param_3 + 0x10) + 8) =
                   *(float *)(*(long *)(param_3 + 0x10) + 8) +
                   *pfVar2 * fVar24 + pfVar2[-1] * fVar18;
              *(float *)(*(long *)(param_3 + 0x10) + 0xc) =
                   *(float *)(*(long *)(param_3 + 0x10) + 0xc) +
                   fVar31 + pfVar2[-1] * fVar38 * *pfVar2;
              *(float *)(*(long *)(param_3 + 0x10) + 0x10) =
                   *(float *)(*(long *)(param_3 + 0x10) + 0x10) +
                   fVar39 + pfVar2[-1] * fVar32 * *pfVar2;
              local_200 = local_200 + fVar24 * fVar28 + fVar18 * fVar33;
              fStack_1fc = fStack_1fc + fVar26 * fVar28 + fVar19 * fVar33;
              uStack_1f8 = 0;
              local_1d0 = local_1d0 + fVar26 * fVar24 + fVar19 * fVar18;
              fStack_1cc = fStack_1cc + fVar26 * fVar26 + fVar19 * fVar19;
              fStack_1c8 = fStack_1c8 + fVar27 * fVar28 + fVar36 * fVar33;
              fStack_1c4 = fStack_1c4 + fVar32 * fVar28 + fVar39 * fVar33;
              *(float *)(*(long *)(param_3 + 0x10) + 0x14) =
                   *(float *)(*(long *)(param_3 + 0x10) + 0x14) +
                   fVar36 + pfVar2[-1] * fVar27 * *pfVar2;
              lVar12 = *plVar17;
              fVar37 = fVar37 + fVar36 + fVar36 * fVar27 * fVar27;
              uVar6 = uVar6 + 1;
              fVar23 = fVar23 + fVar33 + fVar33 * fVar28 * fVar28;
              fVar25 = fVar25 + fVar31 + fVar33 * fVar38 * fVar28;
              local_1b0 = local_1b0 + fVar38 * fVar38 + fVar31 * fVar31;
              fStack_1ac = fStack_1ac + fVar27 * fVar24 + fVar36 * fVar18;
              fStack_1a8 = fStack_1a8 + fVar32 * fVar24 + fVar39 * fVar18;
              fStack_1a4 = fStack_1a4 + fVar38 * fVar24 + fVar31 * fVar18;
              local_1c0 = local_1c0 + fVar24 * fVar24 + fVar18 * fVar18;
              fStack_1bc = fStack_1bc + fVar27 * fVar26 + fVar36 * fVar19;
              fStack_1b8 = fStack_1b8 + fVar32 * fVar26 + fVar39 * fVar19;
              fStack_1b4 = fStack_1b4 + fVar38 * fVar26 + fVar31 * fVar19;
              fStack_1f0 = fStack_1f0 + fVar32 * fVar27 + fVar39 * fVar36;
              fStack_1ec = fStack_1ec + fVar32 * fVar32 + fVar39 * fVar39;
              fStack_1e8 = fStack_1e8 + fVar38 * fVar27 + fVar31 * fVar36;
              fStack_1e4 = fStack_1e4 + fVar38 * fVar32 + fVar31 * fVar39;
              lVar11 = lVar11 + 0x18;
              uVar8 = uVar8 + 8;
              lVar7 = lVar7 + 0xc;
            } while (uVar6 < (ulong)((*plVar15 - lVar12 >> 2) * -0x5555555555555555));
            local_1d8 = local_1d8 + uVar6;
          }
          lVar13 = *plVar16;
          uVar14 = uVar14 + 1;
        } while (uVar14 < (ulong)(plVar16[1] - lVar13 >> 6));
      }
      iVar10 = (int)local_210 + 1;
    } while (iVar10 != 2);
  }
  else {
    local_21c = 0;
    lVar13 = 0;
    fStack_1f0 = 0.0;
    fStack_1ec = 0.0;
    fStack_1e8 = 0.0;
    fStack_1e4 = 0.0;
    local_200 = 0.0;
    fStack_1fc = 0.0;
    uStack_1f8 = 0;
    fVar23 = 0.0;
    fVar25 = 0.0;
    fVar37 = 0.0;
    local_1b0 = 0.0;
    fStack_1ac = 0.0;
    fStack_1a8 = 0.0;
    fStack_1a4 = 0.0;
    local_1c0 = 0.0;
    fStack_1bc = 0.0;
    fStack_1b8 = 0.0;
    fStack_1b4 = 0.0;
    local_1d0 = 0.0;
    fStack_1cc = 0.0;
    fStack_1c8 = 0.0;
    fStack_1c4 = 0.0;
    do {
      lVar12 = 0x10;
      if (local_21c != 0) {
        lVar12 = 0x18;
      }
      local_208 = *(long **)(param_1 + lVar12);
      lVar12 = *local_208;
      if (local_208[1] != lVar12) {
        local_210 = *(long **)(param_1 + (ulong)(local_21c != 0) * 8);
        uVar14 = 0;
        plVar16 = &lStack_228;
        if (local_21c != 0) {
          plVar16 = &local_230;
        }
        local_218 = *(long **)*plVar16;
        do {
          pfVar1 = (float *)(lVar12 + uVar14 * 0x40);
          FUN_00782d74(local_198,pfVar1,&local_158);
          plVar17 = (long *)(*local_218 + uVar14 * 0x18);
          plVar16 = plVar17 + 1;
          lVar11 = *plVar17;
          if (*plVar16 == lVar11) {
            uVar6 = 0;
          }
          else {
            lVar7 = 0;
            uVar8 = 0;
            do {
              pfVar2 = (float *)(lVar11 + lVar7);
              fVar18 = *pfVar2;
              fVar19 = pfVar2[1];
              fVar20 = pfVar2[2];
              puVar3 = (undefined8 *)(*(long *)(param_1 + 0xb8) + lVar7);
              *puVar3 = CONCAT44((float)((ulong)local_168 >> 0x20) +
                                 (float)((ulong)local_188 >> 0x20) * fVar19 +
                                 local_198._4_4_ * fVar18 +
                                 (float)((ulong)local_178 >> 0x20) * fVar20,
                                 (float)local_168 +
                                 (float)local_188 * fVar19 + local_198._0_4_ * fVar18 +
                                 (float)local_178 * fVar20);
              *(float *)(puVar3 + 1) =
                   local_160 + fVar20 + local_170 * (fVar18 + local_190 * fVar19 * local_180);
              lVar11 = *plVar17;
              uVar8 = uVar8 + 1;
              lVar7 = lVar7 + 0xc;
              uVar6 = (*plVar16 - lVar11 >> 2) * -0x5555555555555555;
            } while (uVar8 < uVar6);
          }
          (**(code **)(*local_210 + 0x110))
                    (local_210,*(undefined8 *)(param_1 + 0xb8),uVar6,*(undefined8 *)(param_1 + 0xa0)
                    );
          lVar11 = *plVar17;
          if (*plVar16 != lVar11) {
            lVar12 = lVar12 + uVar14 * 0x40;
            lVar9 = 0;
            uVar6 = 0;
            uVar8 = lVar13 << 3 | 4;
            lVar7 = 0xc;
            local_1d8 = CONCAT44(local_1d8._4_4_,fVar25);
            local_1e0 = (long *)CONCAT44(local_1e0._4_4_,fVar23);
            do {
              pfVar2 = (float *)(lVar11 + lVar9);
              fVar38 = *pfVar2;
              fVar39 = pfVar2[1];
              pfVar4 = (float *)(*(long *)(param_1 + 0xa0) + lVar7);
              fVar23 = pfVar4[-3];
              fVar25 = pfVar4[-2];
              fVar19 = *pfVar4;
              fVar30 = pfVar4[1];
              fVar29 = *pfVar1;
              fVar40 = pfVar2[2];
              fVar24 = pfVar4[-1];
              fVar18 = pfVar4[2];
              pfVar2 = (float *)(*(long *)(param_1 + 0x80) + uVar8);
              pfVar4 = (float *)(*(long *)(param_1 + 0x68) + uVar8);
              fVar31 = fVar40 + local_ac * (fVar38 + local_c4 * fVar39 * local_b8);
              fVar36 = fVar40 + local_a8 * (fVar38 + local_c0 * fVar39 * local_b4);
              fVar20 = pfVar2[-1];
              fVar21 = *pfVar2;
              fVar34 = fVar38 * local_118 + fVar39 * fStack_10c + fStack_100 * fVar40;
              fVar35 = fVar38 * local_f0 + fVar39 * local_e4 + local_d8 * fVar40;
              fVar32 = fVar38 * fStack_114 + fVar39 * local_108 + local_fc * fVar40;
              fVar33 = fVar38 * local_ec + fVar39 * local_e0 + local_d4 * fVar40;
              fVar26 = fVar24 + *(float *)(lVar12 + 0x18) *
                                (fVar23 + *(float *)(lVar12 + 0x10) *
                                          fVar25 * *(float *)(lVar12 + 0x14));
              fVar22 = fVar24 + *(float *)(lVar12 + 0x28) *
                                (fVar23 + *(float *)(lVar12 + 0x20) *
                                          fVar25 * *(float *)(lVar12 + 0x24));
              fVar27 = *(float *)(lVar12 + 0x18) +
                       fVar18 * (*(float *)(lVar12 + 0x10) +
                                fVar19 * *(float *)(lVar12 + 0x14) * fVar30);
              fVar28 = local_b0 + fVar40 * (local_c8 + fVar38 * local_bc * fVar39);
              fVar24 = fVar24 + *(float *)(lVar12 + 8) *
                                (fVar23 + fVar29 * fVar25 * *(float *)(lVar12 + 4));
              fVar29 = *(float *)(lVar12 + 8) +
                       fVar18 * (fVar29 + fVar19 * *(float *)(lVar12 + 4) * fVar30);
              fVar18 = *(float *)(lVar12 + 0x28) +
                       fVar18 * (*(float *)(lVar12 + 0x20) +
                                fVar19 * *(float *)(lVar12 + 0x24) * fVar30);
              fVar23 = local_104 * fVar39 + local_110 * fVar38 + fStack_f8 * fVar40;
              fVar25 = local_dc * fVar39 + local_e8 * fVar38 + local_d0 * fVar40;
              fVar19 = fVar22 + fVar36 * (fVar24 + fVar28 * fVar26 * fVar31);
              fVar28 = fVar18 + fVar36 * (fVar29 + fVar28 * fVar27 * fVar31);
              fVar36 = fVar32 * fVar27 + fVar34 * fVar29 + fVar23 * fVar18;
              fVar38 = fVar33 * fVar27 + fVar35 * fVar29 + fVar25 * fVar18;
              fVar30 = fVar32 * fVar26 + fVar34 * fVar24 + fVar23 * fVar22;
              fVar31 = fVar33 * fVar26 + fVar35 * fVar24 + fVar25 * fVar22;
              fVar37 = fVar37 + fVar22 * fVar22 + fVar20 * fVar18 * fVar18 * fVar21;
              fVar23 = local_1e0._0_4_ + fVar19 * fVar19 + fVar20 * fVar28 * fVar28 * fVar21;
              local_200 = local_200 + fVar36 * fVar28 * fVar21 + fVar30 * fVar19 * fVar20;
              fStack_1fc = fStack_1fc + fVar38 * fVar28 * fVar21 + fVar31 * fVar19 * fVar20;
              uStack_1f8 = 0;
              local_1e0 = (long *)CONCAT44(local_1e0._4_4_,fVar23);
              **(float **)(param_3 + 0x10) =
                   **(float **)(param_3 + 0x10) + fVar19 + pfVar4[-1] * fVar28 * *pfVar4;
              fVar25 = (float)local_1d8 + fVar24 * fVar19 + fVar20 * fVar29 * fVar28 * fVar21;
              local_1b0 = local_1b0 + fVar29 * fVar29 * fVar21 + fVar24 * fVar24 * fVar20;
              fStack_1ac = fStack_1ac + fVar18 * fVar36 * fVar21 + fVar22 * fVar30 * fVar20;
              fStack_1a8 = fStack_1a8 + fVar27 * fVar36 * fVar21 + fVar26 * fVar30 * fVar20;
              fStack_1a4 = fStack_1a4 + fVar29 * fVar36 * fVar21 + fVar24 * fVar30 * fVar20;
              *(float *)(*(long *)(param_3 + 0x10) + 4) =
                   *(float *)(*(long *)(param_3 + 0x10) + 4) +
                   *pfVar4 * fVar38 + pfVar4[-1] * fVar31;
              local_1d0 = local_1d0 + fVar38 * fVar36 * fVar21 + fVar31 * fVar30 * fVar20;
              fStack_1cc = fStack_1cc + fVar38 * fVar38 * fVar21 + fVar31 * fVar31 * fVar20;
              fStack_1c8 = fStack_1c8 + fVar18 * fVar28 * fVar21 + fVar22 * fVar19 * fVar20;
              fStack_1c4 = fStack_1c4 + fVar27 * fVar28 * fVar21 + fVar26 * fVar19 * fVar20;
              *(float *)(*(long *)(param_3 + 0x10) + 8) =
                   *(float *)(*(long *)(param_3 + 0x10) + 8) +
                   *pfVar4 * fVar36 + pfVar4[-1] * fVar30;
              *(float *)(*(long *)(param_3 + 0x10) + 0xc) =
                   *(float *)(*(long *)(param_3 + 0x10) + 0xc) +
                   fVar24 + pfVar4[-1] * fVar29 * *pfVar4;
              local_1c0 = local_1c0 + fVar36 * fVar36 * fVar21 + fVar30 * fVar30 * fVar20;
              fStack_1bc = fStack_1bc + fVar18 * fVar38 * fVar21 + fVar22 * fVar31 * fVar20;
              fStack_1b8 = fStack_1b8 + fVar27 * fVar38 * fVar21 + fVar26 * fVar31 * fVar20;
              fStack_1b4 = fStack_1b4 + fVar29 * fVar38 * fVar21 + fVar24 * fVar31 * fVar20;
              *(float *)(*(long *)(param_3 + 0x10) + 0x10) =
                   *(float *)(*(long *)(param_3 + 0x10) + 0x10) +
                   fVar26 + pfVar4[-1] * fVar27 * *pfVar4;
              *(float *)(*(long *)(param_3 + 0x10) + 0x14) =
                   *(float *)(*(long *)(param_3 + 0x10) + 0x14) +
                   fVar22 + pfVar4[-1] * fVar18 * *pfVar4;
              lVar11 = *plVar17;
              uVar6 = uVar6 + 1;
              lVar7 = lVar7 + 0x18;
              fStack_1f0 = fStack_1f0 + fVar27 * fVar18 * fVar21 + fVar26 * fVar22 * fVar20;
              fStack_1ec = fStack_1ec + fVar27 * fVar27 * fVar21 + fVar26 * fVar26 * fVar20;
              fStack_1e8 = fStack_1e8 + fVar29 * fVar18 * fVar21 + fVar24 * fVar22 * fVar20;
              fStack_1e4 = fStack_1e4 + fVar29 * fVar27 * fVar21 + fVar24 * fVar26 * fVar20;
              uVar8 = uVar8 + 8;
              lVar9 = lVar9 + 0xc;
              local_1d8 = CONCAT44(local_1d8._4_4_,fVar25);
            } while (uVar6 < (ulong)((*plVar16 - lVar11 >> 2) * -0x5555555555555555));
            lVar13 = lVar13 + uVar6;
          }
          uVar14 = uVar14 + 1;
          lVar12 = *local_208;
        } while (uVar14 < (ulong)(local_208[1] - lVar12 >> 6));
      }
      local_21c = local_21c + 1;
    } while (local_21c != 2);
  }
  **(float **)(param_2 + 0x10) = fVar23;
  *(float *)(*(long *)(param_2 + 0x10) + 4) = fStack_1fc;
  *(float *)(*(long *)(param_2 + 0x10) + 8) = local_200;
  *(float *)(*(long *)(param_2 + 0x10) + 0xc) = fVar25;
  *(float *)(*(long *)(param_2 + 0x10) + 0x10) = fStack_1c4;
  *(float *)(*(long *)(param_2 + 0x10) + 0x14) = fStack_1c8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x18) = fStack_1fc;
  *(float *)(*(long *)(param_2 + 0x10) + 0x1c) = fStack_1cc;
  *(float *)(*(long *)(param_2 + 0x10) + 0x20) = local_1d0;
  *(float *)(*(long *)(param_2 + 0x10) + 0x24) = fStack_1b4;
  *(float *)(*(long *)(param_2 + 0x10) + 0x28) = fStack_1b8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x2c) = fStack_1bc;
  *(float *)(*(long *)(param_2 + 0x10) + 0x30) = local_200;
  *(float *)(*(long *)(param_2 + 0x10) + 0x34) = local_1d0;
  *(float *)(*(long *)(param_2 + 0x10) + 0x38) = local_1c0;
  *(float *)(*(long *)(param_2 + 0x10) + 0x3c) = fStack_1a4;
  *(float *)(*(long *)(param_2 + 0x10) + 0x40) = fStack_1a8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x44) = fStack_1ac;
  *(float *)(*(long *)(param_2 + 0x10) + 0x48) = fVar25;
  *(float *)(*(long *)(param_2 + 0x10) + 0x4c) = fStack_1b4;
  *(float *)(*(long *)(param_2 + 0x10) + 0x50) = fStack_1a4;
  *(float *)(*(long *)(param_2 + 0x10) + 0x54) = local_1b0;
  *(float *)(*(long *)(param_2 + 0x10) + 0x58) = fStack_1e4;
  *(float *)(*(long *)(param_2 + 0x10) + 0x5c) = fStack_1e8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x60) = fStack_1c4;
  *(float *)(*(long *)(param_2 + 0x10) + 100) = fStack_1b8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x68) = fStack_1a8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x6c) = fStack_1e4;
  *(float *)(*(long *)(param_2 + 0x10) + 0x70) = fStack_1ec;
  *(float *)(*(long *)(param_2 + 0x10) + 0x74) = fStack_1f0;
  *(float *)(*(long *)(param_2 + 0x10) + 0x78) = fStack_1c8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x7c) = fStack_1bc;
  *(float *)(*(long *)(param_2 + 0x10) + 0x80) = fStack_1ac;
  *(float *)(*(long *)(param_2 + 0x10) + 0x84) = fStack_1e8;
  *(float *)(*(long *)(param_2 + 0x10) + 0x88) = fStack_1f0;
  *(float *)(*(long *)(param_2 + 0x10) + 0x8c) = fVar37;
  return 1;
}


// ==== 01787ec4  FUN_01787ec4  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01787ec4(float *param_1,float *param_2,ulong param_3,ulong *param_4)

{
  unkuint9 Var1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  ulong uVar7;
  float fVar8;
  float fVar10;
  undefined8 uVar9;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong local_30;
  ulong local_20;
  
  uVar7 = _UNK_004137b8;
  uVar5 = _DAT_004137b0;
  if (param_3 != 0) {
    uVar3 = 0;
    fVar8 = 0.0;
    fVar10 = 0.0;
    do {
      lVar4 = uVar3 * 2;
      uVar3 = uVar3 + 1;
      fVar8 = fVar8 + (float)*(undefined8 *)(param_2 + lVar4);
      fVar10 = fVar10 + (float)((ulong)*(undefined8 *)(param_2 + lVar4) >> 0x20);
    } while (param_3 != uVar3);
    Var1 = (unkuint9)param_3;
    fVar11 = 1.0 / (float)(unkint9)Var1;
    if (param_3 < 2) {
      param_3 = 1;
    }
    fVar8 = fVar8 * fVar11;
    fVar10 = fVar10 * fVar11;
    fVar11 = 0.0;
    pfVar6 = param_2;
    uVar3 = param_3;
    do {
      uVar3 = uVar3 - 1;
      fVar12 = (float)*(undefined8 *)pfVar6 - fVar8;
      fVar13 = (float)((ulong)*(undefined8 *)pfVar6 >> 0x20) - fVar10;
      fVar11 = fVar11 + fVar12 * fVar12 + fVar13 * fVar13;
      pfVar6 = pfVar6 + 2;
    } while (uVar3 != 0);
    fVar11 = SQRT((fVar11 / (float)(unkint9)Var1) * 0.5);
    if ((fVar11 < -1e-06) || (1e-06 < fVar11)) {
      fVar12 = 1.0 / fVar11;
      uVar5 = 0;
      if (param_3 < 4) {
LAB_01788018:
        lVar4 = param_3 - uVar5;
        pfVar6 = param_2 + uVar5 * 2;
        do {
          lVar4 = lVar4 + -1;
          *(ulong *)pfVar6 =
               CONCAT44(fVar12 * ((float)((ulong)*(undefined8 *)pfVar6 >> 0x20) - fVar10),
                        fVar12 * ((float)*(undefined8 *)pfVar6 - fVar8));
          pfVar6 = pfVar6 + 2;
        } while (lVar4 != 0);
      }
      else {
        bVar2 = param_3 - 1 >> 0x3d != 0;
        uVar7 = (param_3 - 1) * 8;
        if ((((CARRY8((ulong)(param_2 + 1),uVar7)) || (bVar2)) || (CARRY8((ulong)param_2,uVar7))) ||
           (bVar2)) goto LAB_01788018;
        uVar5 = param_3 & 0xfffffffffffffffc;
        uVar7 = uVar5;
        pfVar6 = param_2;
        do {
          uVar7 = uVar7 - 4;
          *pfVar6 = fVar12 * (*pfVar6 - fVar8);
          pfVar6[1] = fVar12 * (pfVar6[1] - fVar10);
          pfVar6[2] = fVar12 * (pfVar6[2] - fVar8);
          pfVar6[3] = fVar12 * (pfVar6[3] - fVar10);
          pfVar6[4] = fVar12 * (pfVar6[4] - fVar8);
          pfVar6[5] = fVar12 * (pfVar6[5] - fVar10);
          pfVar6[6] = fVar12 * (pfVar6[6] - fVar8);
          pfVar6[7] = fVar12 * (pfVar6[7] - fVar10);
          pfVar6 = pfVar6 + 8;
        } while (uVar7 != 0);
        if (param_3 != uVar5) goto LAB_01788018;
      }
      if (param_4 != (ulong *)0x0) {
        local_30 = (ulong)(uint)fVar11;
        local_20 = (ulong)(uint)fVar11;
        *(undefined4 *)(param_4 + 4) = 0x3f800000;
        param_4[1] = 0;
        *param_4 = local_30;
        param_4[3] = CONCAT44(fVar10,fVar8);
        param_4[2] = local_20;
      }
      uVar9 = CONCAT44(-fVar10 * fVar12,-fVar8 * fVar12);
      goto LAB_01788074;
    }
  }
  uVar9 = 0;
  fVar12 = 1.0;
  if (param_4 != (ulong *)0x0) {
    *(undefined4 *)(param_4 + 4) = 0x3f800000;
    param_4[1] = uVar7;
    *param_4 = uVar5;
    param_4[3] = uVar7;
    param_4[2] = uVar5;
    fVar12 = 1.0;
  }
LAB_01788074:
  *param_1 = fVar12;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[1] = 0.0;
  param_1[4] = fVar12;
  param_1[5] = 0.0;
  *(undefined8 *)(param_1 + 6) = uVar9;
  param_1[8] = 1.0;
  return;
}


// ==== 0178809c  FUN_0178809c  size=84

void FUN_0178809c(undefined8 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  if ((fVar1 <= 1e-06) && (-1e-06 <= fVar1)) {
    return;
  }
  fVar2 = 1.0 / fVar1;
  param_1[1] = CONCAT44((float)((ulong)param_1[1] >> 0x20) * fVar2,(float)param_1[1] * fVar2);
  *param_1 = CONCAT44((float)((ulong)*param_1 >> 0x20) * fVar2,(float)*param_1 * fVar2);
  param_1[3] = CONCAT44((float)((ulong)param_1[3] >> 0x20) * fVar2,(float)param_1[3] * fVar2);
  param_1[2] = CONCAT44((float)((ulong)param_1[2] >> 0x20) * fVar2,(float)param_1[2] * fVar2);
  *(float *)(param_1 + 4) = fVar1 * fVar2;
  return;
}


// ==== 017880f0  FUN_017880f0  size=272

undefined8 FUN_017880f0(long *param_1,undefined8 param_2,float *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  undefined8 local_70;
  undefined8 local_68;
  float local_60;
  float fStack_5c;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [16];
  
  local_60 = *param_3;
  fStack_5c = param_3[1];
  fVar3 = fStack_5c - param_3[3];
  fVar2 = local_60 - param_3[2];
  if (4.0 <= fVar2 + fVar2 * fVar3 * fVar3) {
    fVar3 = fStack_5c - param_3[5];
    fVar2 = local_60 - param_3[4];
    if ((4.0 <= fVar2 + fVar2 * fVar3 * fVar3) &&
       (fVar2 = param_3[3] - param_3[5], fVar3 = param_3[2] - param_3[4],
       4.0 <= fVar3 + fVar3 * fVar2 * fVar2)) {
      (**(code **)(*param_1 + 0xd8))(auStack_58,param_1,&local_60,1);
      local_68 = *(undefined8 *)(param_3 + 2);
      (**(code **)(*param_1 + 0xd8))(auStack_4c,param_1,&local_68,1);
      local_70 = *(undefined8 *)(param_3 + 4);
      (**(code **)(*param_1 + 0xd8))(auStack_40,param_1,&local_70,1);
      uVar1 = FUN_01788200(param_2,auStack_58,param_4);
      return uVar1;
    }
  }
  return 0;
}


// ==== 01788200  FUN_01788200  size=2548

uint FUN_01788200(float *param_1,float *param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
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
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 local_120;
  float fStack_118;
  undefined4 uStack_114;
  undefined8 local_110;
  float local_108;
  undefined4 local_104;
  undefined8 local_100;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  float local_e8;
  undefined4 local_e4;
  undefined1 local_e0 [8];
  float local_d8;
  undefined8 local_d0;
  float local_c8;
  undefined8 local_c0;
  float local_b8;
  float local_b0 [4];
  
  fVar7 = param_1[3];
  fVar10 = *param_1;
  if (((1e-06 < ABS(fVar10 - fVar7)) || (1e-06 < ABS(param_1[1] - param_1[4]))) ||
     (1e-06 < ABS(param_1[2] - param_1[5]))) {
    fVar11 = param_1[6];
    if ((((1e-06 < ABS(fVar10 - fVar11)) || (1e-06 < ABS(param_1[1] - param_1[7]))) ||
        (1e-06 < ABS(param_1[2] - param_1[8]))) &&
       (((1e-06 < ABS(fVar7 - fVar11) || (1e-06 < ABS(param_1[4] - param_1[7]))) ||
        (1e-06 < ABS(param_1[5] - param_1[8]))))) {
      fVar8 = *param_2;
      fVar9 = param_2[3];
      if (((((1e-06 < ABS(fVar8 - fVar9)) || (1e-06 < ABS(param_2[1] - param_2[4]))) ||
           (1e-06 < ABS(param_2[2] - param_2[5]))) &&
          (((fVar13 = param_2[6], 1e-06 < ABS(fVar8 - fVar13) ||
            (1e-06 < ABS(param_2[1] - param_2[7]))) || (1e-06 < ABS(param_2[2] - param_2[8]))))) &&
         (((1e-06 < ABS(fVar9 - fVar13) || (1e-06 < ABS(param_2[4] - param_2[7]))) ||
          (1e-06 < ABS(param_2[5] - param_2[8]))))) {
        fVar29 = param_1[1] - param_1[4];
        fVar30 = param_1[2] - param_1[5];
        fVar29 = SQRT(fVar30 + fVar30 * ((fVar10 - fVar7) + (fVar10 - fVar7) * fVar29 * fVar29));
        if (((fVar29 < -1e-06) || (1e-06 < fVar29)) &&
           (((fVar30 = param_1[1] - param_1[7], fVar25 = param_1[2] - param_1[8],
             fVar10 = SQRT(fVar25 + fVar25 * ((fVar10 - fVar11) +
                                             (fVar10 - fVar11) * fVar30 * fVar30)), fVar10 < -1e-06
             || (1e-06 < fVar10)) &&
            ((fVar30 = param_1[4] - param_1[7], fVar25 = param_1[5] - param_1[8],
             fVar7 = SQRT(fVar25 + fVar25 * ((fVar7 - fVar11) + (fVar7 - fVar11) * fVar30 * fVar30))
             , fVar7 < -1e-06 || (1e-06 < fVar7)))))) {
          fVar22 = (fVar7 / fVar10) * (fVar7 / fVar10);
          fVar19 = (fVar7 / fVar29) * (fVar7 / fVar29);
          fVar32 = fVar22 * fVar19;
          fVar30 = fVar22 * 4.0;
          fVar40 = param_2[5] + param_2[8] * (fVar9 + fVar13 * param_2[4] * param_2[7]);
          fVar25 = (fVar32 - fVar22) - fVar19;
          fVar11 = fVar25 * fVar25 - fVar19 * fVar30 * fVar40 * fVar40;
          if ((fVar11 < -1e-06) || (1e-06 < fVar11)) {
            fVar17 = param_2[2] + param_2[5] * (fVar8 + fVar9 * param_2[1] * param_2[4]);
            fVar28 = (fVar22 + fVar32) - fVar19;
            fVar38 = fVar19 + fVar19;
            fVar42 = param_2[2] + param_2[8] * (fVar8 + fVar13 * param_2[1] * param_2[7]);
            fVar8 = 1.0 - fVar22;
            fVar13 = fVar42 * fVar42;
            fVar9 = fVar38 * fVar8 * fVar17;
            uVar2 = FUN_01788bf4(fVar11,fVar8 * fVar19 * fVar25 * 4.0 +
                                        fVar17 * fVar30 * fVar40 *
                                                 (((fVar19 + fVar32) - fVar22) +
                                                 fVar42 * fVar38 * fVar17 * fVar40),
                                 fVar30 + (((fVar22 - fVar19) +
                                           fVar40 * fVar40 * fVar22 * (1.0 - fVar19) * fVar13) -
                                          fVar38 * (fVar22 + 1.0) * fVar17 * fVar42 * fVar40) *
                                          (fVar25 + (fVar28 + fVar28) * fVar9 * fVar9),
                                 fVar8 * fVar19 * fVar28 * 4.0 +
                                 fVar17 * fVar30 * (fVar40 + (fVar19 + (fVar32 - fVar22)) * fVar42 *
                                                             fVar19 * (fVar22 + fVar22) * fVar17 *
                                                             fVar13),
                                 fVar28 * fVar28 - fVar19 * fVar22 * fVar22 * 4.0 * fVar13,local_b0)
            ;
            uVar4 = 0;
            if (uVar2 == 0) {
              return 0;
            }
            uVar5 = (ulong)uVar2;
            pfVar6 = local_b0;
            do {
              fVar11 = *pfVar6;
              if ((0.0 <= fVar11) &&
                 ((((fVar8 = SQRT((fVar11 * fVar11 - fVar17 * (fVar11 + fVar11)) + 1.0),
                    fVar8 < -1e-06 || (1e-06 < fVar8)) && (fVar8 = fVar29 / fVar8, 1e-06 <= fVar8))
                  && ((fVar11 = fVar11 * fVar8, 1e-06 <= fVar11 &&
                      (fVar9 = fVar10 / fVar8 + (fVar10 / fVar8) * fVar13 + -1.0, 0.0 <= fVar9))))))
              {
                fVar9 = SQRT(fVar9);
                fVar19 = fVar42 + fVar9;
                fVar9 = fVar42 - fVar9;
                fVar25 = fVar11 * fVar11;
                fVar30 = fVar19 * fVar8;
                fVar22 = fVar9 * fVar8;
                dVar12 = (double)CONCAT44(fVar25 + fVar22 * fVar22,fVar25 + fVar30 * fVar30) -
                         (double)CONCAT44(fVar40 * fVar9 * (fVar11 + fVar11) * fVar8,
                                          fVar40 * fVar19 * (fVar11 + fVar11) * fVar8);
                if (ABS(fVar7 * fVar7 - (float)((ulong)dVar12 >> 0x20)) <=
                    ABS(fVar7 * fVar7 - SUB84(dVar12,0))) {
                  fVar30 = fVar22;
                }
                if (1e-06 <= fVar30) {
                  fVar22 = fVar8 * fVar8;
                  fVar9 = (((fVar25 - fVar22) - fVar29 * fVar29) * -0.5) / (fVar29 * fVar29);
                  local_b8 = 1.0 - fVar9;
                  fVar25 = (float)*(undefined8 *)param_1;
                  fVar19 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
                  local_c0 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 3) >> 0x20) * fVar9 +
                                      fVar19 * local_b8,
                                      (float)*(undefined8 *)(param_1 + 3) * fVar9 +
                                      fVar25 * local_b8);
                  local_b8 = local_b8 + param_1[2] * fVar9 * param_1[5];
                  fVar9 = (((fVar30 * fVar30 - fVar22) - fVar10 * fVar10) * -0.5) /
                          (fVar10 * fVar10);
                  local_c8 = 1.0 - fVar9;
                  local_d0 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 6) >> 0x20) * fVar9 +
                                      fVar19 * local_c8,
                                      (float)*(undefined8 *)(param_1 + 6) * fVar9 +
                                      fVar25 * local_c8);
                  local_c8 = local_c8 + param_1[2] * fVar9 * param_1[8];
                  uVar3 = FUN_01789838(param_1,param_1 + 3,param_1 + 6,&local_c0,&local_d0,local_e0)
                  ;
                  if ((uVar3 & 1) != 0) {
                    fVar19 = param_1[2];
                    fVar9 = (float)*(undefined8 *)param_1;
                    fVar32 = fVar9 - local_e0._0_4_;
                    fVar25 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
                    fVar28 = fVar25 - local_e0._4_4_;
                    fVar22 = fVar22 - ((fVar19 - local_d8) +
                                      (fVar19 - local_d8) * (fVar32 * fVar32 + fVar28 * fVar28));
                    if (1e-06 <= fVar22) {
                      fVar14 = param_2[2];
                      fVar16 = param_2[3];
                      fVar28 = *param_2;
                      fVar38 = param_2[1];
                      fVar15 = param_2[4];
                      fVar36 = param_2[5];
                      fVar44 = param_2[8];
                      fVar20 = param_2[6];
                      fVar43 = param_2[7];
                      fVar39 = param_1[5] - fVar19;
                      fVar26 = (float)*(undefined8 *)(param_1 + 6);
                      fVar32 = fVar26 - fVar9;
                      fVar27 = (float)((ulong)*(undefined8 *)(param_1 + 6) >> 0x20);
                      fVar18 = fVar27 - fVar25;
                      fVar31 = (float)*(undefined8 *)(param_1 + 3);
                      fVar34 = fVar31 - fVar9;
                      fVar33 = (float)((ulong)*(undefined8 *)(param_1 + 3) >> 0x20);
                      fVar35 = fVar33 - fVar25;
                      fVar23 = param_1[8] - fVar19;
                      fVar37 = fVar28 * (1.0 / fVar14);
                      fVar21 = fVar38 * (1.0 / fVar14);
                      fVar41 = fVar39 * fVar32 - fVar23 * fVar34;
                      uVar24 = NEON_rev64(CONCAT44(fVar18,fVar32),4);
                      fVar39 = fVar23 * fVar35 - fVar39 * fVar18;
                      fVar18 = fVar34 * (float)uVar24 - fVar35 * (float)((ulong)uVar24 >> 0x20);
                      fVar23 = SQRT(fVar18 * fVar18 + fVar39 + fVar39 * fVar41 * fVar41);
                      fVar32 = -1.0;
                      if (0.0 <= (fVar16 * (1.0 / fVar36) - fVar37) *
                                 (fVar43 * (1.0 / fVar44) - fVar21) -
                                 (fVar15 * (1.0 / fVar36) - fVar21) *
                                 (fVar20 * (1.0 / fVar44) - fVar37)) {
                        fVar32 = 1.0;
                      }
                      if ((fVar23 < -1e-06) || (1e-06 < fVar23)) {
                        fVar23 = 1.0 / fVar23;
                        fVar39 = fVar39 * fVar23;
                        fVar41 = fVar41 * fVar23;
                        fVar18 = fVar18 * fVar23;
                      }
                      fVar35 = fVar36 * fVar20 - fVar44 * fVar16;
                      fVar34 = fVar15 * fVar44 - fVar36 * fVar43;
                      fVar23 = fVar43 * fVar16 - fVar15 * fVar20;
                      fVar21 = fVar23 + fVar14 * (fVar34 + fVar28 * fVar38 * fVar35);
                      if ((fVar21 < -1e-06) || (1e-06 < fVar21)) {
                        fVar22 = SQRT(fVar22);
                        fVar8 = 1.0 / fVar8;
                        fVar21 = 1.0 / fVar21;
                        local_e8 = fVar22 + fVar32 * fVar18 * local_d8;
                        fVar35 = fVar35 * fVar21;
                        fVar23 = fVar23 * fVar21;
                        fVar18 = local_e0._0_4_ + fVar39 * fVar32 * fVar22;
                        fVar22 = local_e0._4_4_ + fVar41 * fVar32 * fVar22;
                        local_f0 = CONCAT44(fVar22,fVar18);
                        fVar11 = 1.0 / fVar11;
                        fVar30 = 1.0 / fVar30;
                        fVar39 = (fVar43 * fVar14 - fVar44 * fVar38) * fVar21;
                        fVar37 = fVar11 * (param_1[5] - local_e8);
                        fVar9 = (fVar9 - fVar18) * fVar8;
                        fVar25 = (fVar25 - fVar22) * fVar8;
                        fVar32 = (fVar31 - fVar18) * fVar11;
                        fVar11 = (fVar33 - fVar22) * fVar11;
                        fVar34 = fVar34 * fVar21;
                        fVar31 = (fVar44 * fVar28 - fVar20 * fVar14) * fVar21;
                        fVar20 = (fVar20 * fVar38 - fVar43 * fVar28) * fVar21;
                        fVar18 = (fVar26 - fVar18) * fVar30;
                        fVar33 = (fVar27 - fVar22) * fVar30;
                        fStack_118 = (fVar36 * fVar38 - fVar15 * fVar14) * fVar21;
                        fVar8 = fVar8 * (fVar19 - local_e8);
                        fVar22 = (fVar15 * fVar28 - fVar16 * fVar38) * fVar21;
                        fVar30 = fVar30 * (param_1[8] - local_e8);
                        fVar38 = fVar32 * fVar39 + fVar9 * fVar34 + fVar18 * fStack_118;
                        fVar15 = fVar11 * fVar39 + fVar25 * fVar34 + fVar33 * fStack_118;
                        fStack_f8 = fVar22 + fVar30 * (fVar23 + fVar8 * fVar20 * fVar37);
                        fStack_118 = fStack_118 + fVar30 * (fVar34 + fVar8 * fVar39 * fVar37);
                        fVar21 = (fVar16 * fVar14 - fVar36 * fVar28) * fVar21;
                        fVar19 = 1.0 / SQRT(fStack_118 +
                                            fStack_118 * (fVar38 * fVar38 + fVar15 * fVar15));
                        fVar28 = fVar32 * fVar31 + fVar9 * fVar35 + fVar18 * fVar21;
                        fVar14 = fVar11 * fVar31 + fVar25 * fVar35 + fVar33 * fVar21;
                        fVar9 = fVar32 * fVar20 + fVar9 * fVar23 + fVar18 * fVar22;
                        fVar11 = fVar11 * fVar20 + fVar25 * fVar23 + fVar33 * fVar22;
                        fVar38 = fVar38 * fVar19;
                        fVar15 = fVar15 * fVar19;
                        local_120 = CONCAT44(fVar15,fVar38);
                        fStack_118 = fStack_118 * fVar19;
                        fVar21 = fVar21 + fVar30 * (fVar35 + fVar8 * fVar31 * fVar37);
                        fVar8 = fVar21 + fStack_118 * (fVar28 * fVar38 + fVar14 * fVar15);
                        fVar30 = fStack_f8 + fStack_118 * (fVar9 * fVar38 + fVar11 * fVar15);
                        fVar28 = fVar28 - fVar38 * fVar8;
                        fVar14 = fVar14 - fVar15 * fVar8;
                        fVar21 = fVar21 - fVar8 * fStack_118;
                        fStack_f8 = fStack_f8 - fVar30 * fStack_118;
                        local_108 = 1.0 / SQRT(fVar21 + fVar21 * (fVar28 * fVar28 + fVar14 * fVar14)
                                              );
                        fVar9 = fVar9 - fVar38 * fVar30;
                        fVar11 = fVar11 - fVar15 * fVar30;
                        fVar28 = fVar28 * local_108;
                        fVar14 = fVar14 * local_108;
                        local_110 = CONCAT44(fVar14,fVar28);
                        local_108 = fVar21 * local_108;
                        fVar8 = fStack_f8 + local_108 * (fVar9 * fVar28 + fVar11 * fVar14);
                        fVar9 = fVar9 - fVar28 * fVar8;
                        fVar11 = fVar11 - fVar14 * fVar8;
                        fStack_f8 = fStack_f8 - fVar8 * local_108;
                        puVar1 = (undefined8 *)(param_3 + (ulong)uVar4 * 0x40);
                        fVar8 = 1.0 / SQRT(fStack_f8 + fStack_f8 * (fVar9 * fVar9 + fVar11 * fVar11)
                                          );
                        local_100 = CONCAT44(fVar11 * fVar8,fVar9 * fVar8);
                        fStack_f8 = fStack_f8 * fVar8;
                        uStack_114 = 0;
                        local_104 = 0;
                        uStack_f4 = 0;
                        local_e4 = 0x3f800000;
                        if (puVar1 != &local_120) {
                          puVar1[5] = (ulong)(uint)fStack_f8;
                          puVar1[4] = local_100;
                          puVar1[7] = CONCAT44(0x3f800000,local_e8);
                          puVar1[6] = local_f0;
                          puVar1[1] = (ulong)(uint)fStack_118;
                          *puVar1 = local_120;
                          puVar1[3] = (ulong)(uint)local_108;
                          puVar1[2] = local_110;
                        }
                        uVar4 = uVar4 + 1;
                      }
                    }
                  }
                }
              }
              uVar5 = uVar5 - 1;
              pfVar6 = pfVar6 + 1;
            } while (uVar5 != 0);
            return uVar4;
          }
        }
      }
    }
  }
  return 0;
}


// ==== 01788bf4  FUN_01788bf4  size=3140

ulong FUN_01788bf4(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float *param_6)

{
  undefined8 uVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  float local_68;
  float local_64;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar12 = DAT_00417dc0;
  if ((param_1 < -1e-06) || (1e-06 < param_1)) {
    fVar19 = 1.0 / param_1;
    fVar18 = fVar19 * param_2;
    fVar13 = fVar19 * param_3;
    fVar14 = fVar18 * fVar18;
    fVar17 = fVar14 + fVar13 * -0.375;
    fVar16 = fVar19 * param_4 + fVar18 * fVar14 + fVar18 * -0.5 * fVar13 * 0.125;
    fVar19 = fVar19 + param_5 * (fVar18 * -0.25 +
                                fVar19 * param_4 *
                                (fVar13 + fVar14 * 0.0625 * fVar18 * fVar18 * fVar14 * -0.01171875))
    ;
    if ((fVar16 < -1e-06) || (1e-06 < fVar16)) {
      local_68 = fVar17 * fVar17 * -0.083333336 - fVar19;
      local_64 = 0.0;
      local_70 = (ulong)(uint)(fVar16 + fVar16 * -0.125 *
                                        (fVar17 * 0.33333334 +
                                        fVar19 * fVar17 * fVar17 * fVar17 * -0.009259259));
      local_78 = DAT_00418d50;
      uVar12 = DAT_00418d50;
      uVar10 = FUN_01186e4c(&local_78,&local_70);
      fVar11 = (float)uVar12;
      local_60 = CONCAT44(fVar11,uVar10);
      fVar14 = (float)FUN_01186e4c(&local_60,&local_70);
      local_90 = DAT_00418818;
      fVar13 = fVar11;
      uVar10 = FUN_01186e4c(&local_90,&local_68);
      local_88 = CONCAT44(fVar13,uVar10);
      uVar10 = FUN_01186e4c(&local_88,&local_68);
      local_80 = CONCAT44(fVar13,uVar10);
      fVar19 = (float)FUN_01186e4c(&local_80,&local_68);
      fVar11 = fVar11 + fVar13;
      local_58 = CONCAT44(fVar11,fVar14 + fVar19);
      fVar14 = (float)FUN_0136d01c(&local_58);
      local_58 = DAT_00418610;
      fVar13 = fVar11;
      fVar19 = (float)FUN_01186e4c(&local_58,&local_70);
      uVar12 = DAT_004187a0;
      fVar14 = fVar14 + fVar19;
      fVar11 = fVar11 + fVar13;
      if (NAN(fVar14) || NAN(fVar11)) goto LAB_01788c40;
      if (ABS(fVar14) == INFINITY) {
        return 0;
      }
      if (ABS(fVar11) == INFINITY) {
        return 0;
      }
      local_60 = DAT_004187a0;
      fVar13 = hypotf(fVar14,fVar11);
      fVar13 = logf(fVar13);
      fVar19 = atan2f(fVar11,fVar14);
      local_58 = CONCAT44(fVar19,fVar13);
      fVar13 = (float)FUN_01186e4c(&local_60,&local_58);
      if (ABS(fVar13) == INFINITY) {
        fVar11 = ABS(fVar14);
        if (fVar13 < 0.0) {
          fVar19 = fVar14;
          if (INFINITY <= fVar11) {
            fVar19 = 1.0;
          }
          if (fVar11 <= INFINITY) {
            fVar14 = fVar19;
          }
LAB_017892c4:
          fVar19 = expf(fVar13);
          sincosf(fVar14,&fStack_94,&local_98);
          fVar13 = fVar19 * local_98;
          fVar19 = fVar19 * fStack_94;
          goto LAB_017892e8;
        }
        if (fVar14 != 0.0) {
          if ((fVar11 < INFINITY) || (fVar11 != INFINITY && fVar11 >= INFINITY)) goto LAB_017892c4;
        }
        fVar19 = NAN;
        if (fVar11 != INFINITY) {
          fVar19 = fVar14;
        }
        local_78 = CONCAT44(fVar19,fVar13);
        if (NAN(fVar13) || NAN(fVar19)) goto LAB_01788c40;
      }
      else {
        if ((fVar14 != 0.0) || (fVar19 = fVar14, !NAN(fVar13))) goto LAB_017892c4;
LAB_017892e8:
        local_78 = CONCAT44(fVar19,fVar13);
        if (NAN(fVar13) || NAN(fVar19)) goto LAB_01788c40;
      }
      if (ABS(fVar19) == INFINITY) {
        return 0;
      }
      if (ABS(fVar13) == INFINITY) {
        return 0;
      }
      local_80 = 0;
      if ((((fVar13 < -1e-06) || (1e-06 < fVar13)) || (fVar19 < -1e-06)) || (1e-06 < fVar19)) {
        fVar14 = -0.8333333;
        local_60 = DAT_00418dd8;
        uVar10 = FUN_01186e4c(&local_60,&local_78);
        local_58 = CONCAT44(fVar14,uVar10);
        fVar11 = (float)FUN_00d23ac0(&local_68,&local_58);
        fVar11 = (fVar17 + fVar13 * -0.8333333) - fVar11;
        fVar14 = (fVar19 + 0.0) - fVar14;
      }
      else {
        fVar5 = (float)local_70;
        fVar14 = local_70._4_4_;
        local_60 = uVar12;
        fVar11 = hypotf((float)local_70,local_70._4_4_);
        fVar11 = logf(fVar11);
        fVar14 = atan2f(fVar14,fVar5);
        local_58 = CONCAT44(fVar14,fVar11);
        fVar11 = (float)FUN_01186e4c(&local_60,&local_58);
        if (ABS(fVar11) == INFINITY) {
          if (fVar11 < 0.0) {
            fVar14 = fVar5;
            if (INFINITY <= ABS(fVar5)) {
              fVar14 = 1.0;
            }
            if (ABS(fVar5) <= INFINITY) {
              fVar5 = fVar14;
            }
LAB_017894a8:
            fVar14 = expf(fVar11);
            sincosf(fVar5,&fStack_9c,&local_a0);
            fVar11 = fVar14 * local_a0;
            fVar14 = fVar14 * fStack_9c;
          }
          else {
            fVar3 = ABS(fVar5);
            if (fVar5 != 0.0) {
              if ((fVar3 < INFINITY) || (fVar3 != INFINITY && fVar3 >= INFINITY)) goto LAB_017894a8;
            }
            fVar14 = NAN;
            if (fVar3 != INFINITY) {
              fVar14 = fVar5;
            }
          }
        }
        else if ((fVar5 != 0.0) || (fVar14 = fVar5, !NAN(fVar11))) goto LAB_017894a8;
        fVar11 = (fVar17 + fVar13 * -0.8333333) - fVar11;
        fVar14 = (fVar19 + 0.0) - fVar14;
      }
      uVar12 = DAT_004180a0;
      local_80 = CONCAT44(fVar14,fVar11);
      local_88 = DAT_004180a0;
      fVar13 = (float)FUN_01186e4c(&local_88,&local_80);
      fVar14 = fVar14 + 0.0;
      local_60 = CONCAT44(fVar14,fVar17 + fVar13 * 0.25);
      local_58._0_4_ = (float)FUN_0136d01c(&local_60);
      if ((((-1e-06 <= (float)local_58) && ((float)local_58 <= 1e-06)) && (-1e-06 <= fVar14)) &&
         (fVar14 <= 1e-06)) goto LAB_01788c40;
      local_60 = (ulong)(uint)(fVar16 * -0.25);
      local_58._4_4_ = fVar14;
      fVar19 = (float)FUN_00d23ac0(&local_60,&local_58);
      local_60 = uVar12;
      fVar13 = fVar14;
      fVar16 = (float)FUN_01186e4c(&local_60,&local_80);
      fVar16 = fVar17 * -0.75 - fVar16;
      fVar11 = fVar14 + (0.0 - fVar13);
      local_60 = CONCAT44(fVar11,fVar19 + fVar16);
      fVar17 = (float)FUN_0136d01c(&local_60);
      fVar14 = (0.0 - fVar13) - fVar14;
      local_60 = CONCAT44(fVar14,fVar16 - fVar19);
      fVar13 = (float)FUN_0136d01c(&local_60);
      fVar16 = fVar11 + local_58._4_4_ + 0.0;
      uVar2 = 0;
      fVar19 = fVar18 * -0.25 + (float)local_58;
      fVar11 = (local_58._4_4_ + 0.0) - fVar11;
      if ((-1e-06 <= fVar16) && (fVar16 <= 1e-06)) {
        fVar16 = fVar17 + fVar19;
        fVar5 = fVar16 * fVar16 * fVar16;
        fVar5 = fVar16 + param_4 * (fVar16 * fVar16 +
                                   param_3 * (fVar5 + param_2 * fVar16 * fVar5 * param_1)) + param_5
        ;
        uVar2 = 0;
        if ((-0.001 <= fVar5) && (fVar5 <= 0.001)) {
          uVar2 = 1;
          *param_6 = fVar16;
        }
      }
      fVar16 = fVar14 + (0.0 - local_58._4_4_);
      if ((-1e-06 <= fVar11) && (fVar11 <= 1e-06)) {
        fVar19 = fVar19 - fVar17;
        fVar17 = fVar19 * fVar19 * fVar19;
        fVar17 = fVar19 + param_4 * (fVar19 * fVar19 +
                                    param_3 * (fVar17 + param_2 * fVar19 * fVar17 * param_1)) +
                 param_5;
        if ((-0.001 <= fVar17) && (fVar17 <= 0.001)) {
          param_6[uVar2] = fVar19;
          uVar2 = (ulong)((int)uVar2 + 1);
        }
      }
      local_58._0_4_ = fVar18 * -0.25 - (float)local_58;
      fVar14 = (0.0 - local_58._4_4_) - fVar14;
      if ((-1e-06 <= fVar16) && (fVar16 <= 1e-06)) {
        fVar19 = fVar13 + (float)local_58;
        fVar16 = fVar19 * fVar19 * fVar19;
        fVar16 = fVar19 + param_4 * (fVar19 * fVar19 +
                                    param_3 * (fVar16 + param_2 * fVar19 * fVar16 * param_1)) +
                 param_5;
        if ((-0.001 <= fVar16) && (fVar16 <= 0.001)) {
          param_6[uVar2] = fVar19;
          uVar2 = (ulong)((int)uVar2 + 1);
        }
      }
      if (fVar14 < -1e-06) {
        return uVar2;
      }
      if (1e-06 < fVar14) {
        return uVar2;
      }
      fVar13 = (float)local_58 - fVar13;
      fVar14 = fVar13 * fVar13 * fVar13;
      fVar14 = fVar13 + param_4 * (fVar13 * fVar13 +
                                  param_3 * (fVar14 + param_2 * fVar13 * fVar14 * param_1));
    }
    else {
      fVar18 = param_2 / param_1;
      local_58 = DAT_00417dc0;
      local_60 = (ulong)(uint)fVar18;
      fVar5 = param_2;
      fVar3 = (float)FUN_01186e4c(&local_58,&local_60);
      uVar1 = DAT_004180a0;
      fVar15 = fVar17 + fVar17 * fVar19 * -4.0;
      local_70 = DAT_004180a0;
      local_80 = (ulong)(uint)fVar15;
      fVar14 = fVar5;
      fVar13 = (float)FUN_0136d01c(&local_80);
      fVar14 = fVar14 + 0.0;
      local_78 = CONCAT44(fVar14,fVar13 - fVar17);
      local_68 = (float)FUN_01186e4c(&local_70,&local_78);
      local_64 = fVar14;
      fVar4 = (float)FUN_0136d01c(&local_68);
      fVar5 = fVar5 + fVar14;
      local_58 = uVar12;
      local_60 = (ulong)(uint)fVar18;
      fVar6 = (float)FUN_01186e4c(&local_58,&local_60);
      local_70 = uVar1;
      local_80 = (ulong)(uint)fVar15;
      fVar19 = fVar14;
      fVar13 = (float)FUN_0136d01c(&local_80);
      fVar19 = 0.0 - fVar19;
      local_78 = CONCAT44(fVar19,-fVar17 - fVar13);
      local_68 = (float)FUN_01186e4c(&local_70,&local_78);
      local_64 = fVar19;
      fVar7 = (float)FUN_0136d01c(&local_68);
      fVar14 = fVar14 + fVar19;
      local_58 = uVar12;
      local_60 = (ulong)(uint)fVar18;
      fVar8 = (float)FUN_01186e4c(&local_58,&local_60);
      local_70 = uVar1;
      local_80 = (ulong)(uint)fVar15;
      fVar16 = fVar19;
      fVar13 = (float)FUN_0136d01c(&local_80);
      fVar16 = fVar16 + 0.0;
      local_78 = CONCAT44(fVar16,fVar13 - fVar17);
      local_68 = (float)FUN_01186e4c(&local_70,&local_78);
      local_64 = fVar16;
      fVar9 = (float)FUN_0136d01c(&local_68);
      local_58 = uVar12;
      local_60 = (ulong)(uint)fVar18;
      fVar11 = fVar16;
      fVar13 = (float)FUN_01186e4c(&local_58,&local_60);
      local_70 = uVar1;
      local_80 = (ulong)(uint)fVar15;
      fVar18 = fVar11;
      fVar15 = (float)FUN_0136d01c(&local_80);
      fVar18 = 0.0 - fVar18;
      local_78 = CONCAT44(fVar18,-fVar17 - fVar15);
      local_68 = (float)FUN_01186e4c(&local_70,&local_78);
      local_64 = fVar18;
      fVar17 = (float)FUN_0136d01c(&local_68);
      uVar2 = 0;
      if ((-1e-06 <= fVar5) && (fVar5 <= 1e-06)) {
        uVar2 = 0;
        fVar3 = fVar3 + fVar4;
        fVar5 = fVar3 * fVar3 * fVar3;
        fVar5 = fVar3 + param_4 * (fVar3 * fVar3 +
                                  param_3 * (fVar5 + param_2 * fVar3 * fVar5 * param_1)) + param_5;
        if ((-0.001 <= fVar5) && (fVar5 <= 0.001)) {
          uVar2 = 1;
          *param_6 = fVar3;
        }
      }
      if ((-1e-06 <= fVar14) && (fVar14 <= 1e-06)) {
        fVar6 = fVar6 + fVar7;
        fVar14 = fVar6 * fVar6 * fVar6;
        fVar14 = fVar6 + param_4 * (fVar6 * fVar6 +
                                   param_3 * (fVar14 + param_2 * fVar6 * fVar14 * param_1)) +
                 param_5;
        if ((-0.001 <= fVar14) && (fVar14 <= 0.001)) {
          param_6[uVar2] = fVar6;
          uVar2 = (ulong)((int)uVar2 + 1);
        }
      }
      if ((-1e-06 <= fVar19 - fVar16) && (fVar19 - fVar16 <= 1e-06)) {
        fVar8 = fVar8 - fVar9;
        fVar14 = fVar8 * fVar8 * fVar8;
        fVar14 = fVar8 + param_4 * (fVar8 * fVar8 +
                                   param_3 * (fVar14 + param_2 * fVar8 * fVar14 * param_1)) +
                 param_5;
        if ((-0.001 <= fVar14) && (fVar14 <= 0.001)) {
          param_6[uVar2] = fVar8;
          uVar2 = (ulong)((int)uVar2 + 1);
        }
      }
      if (fVar11 - fVar18 < -1e-06) {
        return uVar2;
      }
      if (1e-06 < fVar11 - fVar18) {
        return uVar2;
      }
      fVar13 = fVar13 - fVar17;
      fVar14 = fVar13 * fVar13 * fVar13;
      fVar14 = fVar13 + param_4 * (fVar13 * fVar13 +
                                  param_3 * (fVar14 + param_2 * fVar13 * fVar14 * param_1));
    }
    if ((-0.001 <= fVar14 + param_5) && (fVar14 + param_5 <= 0.001)) {
      param_6[uVar2] = fVar13;
      uVar2 = (ulong)((int)uVar2 + 1);
    }
  }
  else {
LAB_01788c40:
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 01789838  FUN_01789838  size=448

uint FUN_01789838(float *param_1,float *param_2,float *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_60 [8];
  float local_58;
  undefined1 local_50 [8];
  float local_48;
  undefined8 local_40;
  undefined4 local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  undefined8 local_28;
  undefined4 local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  
  fVar9 = *param_2 - *param_1;
  fVar10 = param_2[1] - param_1[1];
  fVar2 = param_2[2] - param_1[2];
  fVar3 = *param_3 - *param_1;
  fVar4 = param_3[1] - param_1[1];
  fVar5 = param_3[2] - param_1[2];
  fVar6 = fVar10 * fVar5 - fVar2 * fVar4;
  fVar8 = fVar9 * fVar4 - fVar10 * fVar3;
  fVar7 = fVar2 * fVar3 - fVar9 * fVar5;
  fStack_1c = fVar2 * fVar7 - fVar10 * fVar8;
  local_18 = fVar9 * fVar8 - fVar2 * fVar6;
  fStack_14 = fVar10 * fVar6 - fVar9 * fVar7;
  fVar2 = SQRT(fStack_14 + fStack_14 * (fStack_1c + fStack_1c * local_18 * local_18));
  if ((fVar2 < -1e-06) || (1e-06 < fVar2)) {
    local_30 = fVar3 * fVar8 - fVar5 * fVar6;
    fStack_34 = fVar5 * fVar7 - fVar4 * fVar8;
    fStack_2c = fVar4 * fVar6 - fVar3 * fVar7;
    fVar3 = SQRT(fStack_2c + fStack_2c * (fStack_34 + fStack_34 * local_30 * local_30));
    if ((-1e-06 <= fVar3) && (fVar3 <= 1e-06)) {
      return 0;
    }
    local_28 = *param_4;
    fVar2 = 1.0 / fVar2;
    fStack_14 = fStack_14 * fVar2;
    local_20 = *(undefined4 *)(param_4 + 1);
    local_18 = local_18 * fVar2;
    fStack_1c = fStack_1c * fVar2;
    local_40 = *param_5;
    fVar3 = 1.0 / fVar3;
    fStack_34 = fStack_34 * fVar3;
    local_30 = local_30 * fVar3;
    local_38 = *(undefined4 *)(param_5 + 1);
    fStack_2c = fStack_2c * fVar3;
    uVar1 = FUN_017899f8(&local_28,&local_40,local_50,local_60);
    if ((uVar1 & 1) != 0) {
      *param_6 = CONCAT44((local_50._4_4_ + local_60._4_4_) * 0.5,
                          (local_50._0_4_ + local_60._0_4_) * 0.5);
      *(float *)(param_6 + 1) = (local_48 + local_58) * 0.5;
      return uVar1 & 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}


// ==== 017899f8  FUN_017899f8  size=260

bool FUN_017899f8(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = param_1[3];
  fVar4 = param_1[4];
  fVar1 = param_2[3];
  fVar2 = param_2[4];
  fVar6 = param_1[5];
  fVar5 = param_2[5];
  fVar7 = fVar6 + fVar5 * (fVar3 + fVar1 * fVar4 * fVar2);
  if (1e-06 < ABS(ABS(fVar7) + -1.0)) {
    fVar10 = fVar2 - fVar7 * fVar4;
    fVar11 = fVar6 + param_1[2] * (fVar3 + *param_1 * fVar4 * param_1[1]);
    fVar9 = fVar1 - fVar7 * fVar3;
    fVar8 = fVar5 - fVar7 * fVar6;
    fVar3 = -(fVar8 + (fVar6 + fVar11 * (param_2[2] - param_1[2])) *
                      (fVar9 + (fVar3 + fVar11 * (*param_2 - *param_1)) *
                               fVar10 * (fVar4 + fVar11 * (param_2[1] - param_1[1])))) /
            (fVar8 + fVar8 * (fVar9 + fVar9 * fVar10 * fVar10));
    fVar5 = fVar5 + fVar3 * param_2[2];
    fVar2 = fVar2 + fVar3 * param_2[1];
    fVar1 = fVar1 + fVar3 * *param_2;
    *param_4 = fVar1;
    param_4[1] = fVar2;
    param_4[2] = fVar5;
    fVar3 = param_1[1];
    fVar6 = param_1[4];
    fVar8 = param_1[5];
    fVar4 = param_1[2];
    fVar1 = (fVar5 - fVar4) + fVar8 * ((fVar1 - *param_1) + param_1[3] * (fVar2 - fVar3) * fVar6);
    *param_3 = param_1[3] + fVar1 * *param_1;
    param_3[1] = fVar6 + fVar1 * fVar3;
    param_3[2] = fVar8 + fVar1 * fVar4;
  }
  return 1e-06 < ABS(ABS(fVar7) + -1.0);
}


// ==== 01789afc  FUN_01789afc  size=148

int FUN_01789afc(float param_1,float param_2,uint param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if ((-1e-06 <= param_2) && (param_2 <= 1e-06)) {
    return 1;
  }
  fVar2 = logf(1.0 - param_1);
  fVar3 = powf(1.0 - param_2,(float)param_3);
  fVar3 = logf(1.0 - fVar3);
  iVar1 = (int)(fVar2 / fVar3);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}


// ==== 01789b90  FUN_01789b90  size=2864

undefined4
FUN_01789b90(float param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
            long *param_6,ulong param_7,uint param_8,uint param_9,undefined8 *param_10,
            float *param_11)

{
  long *plVar1;
  float *pfVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  void *__ptr;
  uint uVar12;
  ulong uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  ulong uVar17;
  undefined4 uVar18;
  ulong uVar19;
  size_t sVar20;
  int iVar21;
  ulong uVar22;
  undefined4 *puVar23;
  undefined *puVar24;
  undefined *puVar25;
  undefined4 *puVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  uint local_394;
  undefined *local_370;
  undefined *puStack_368;
  undefined *puStack_360;
  undefined *local_358;
  undefined *local_350;
  undefined *puStack_348;
  undefined *puStack_340;
  undefined *local_338;
  uint local_32c;
  uint local_328;
  uint local_324;
  long local_320;
  long lStack_318;
  long lStack_310;
  long lStack_308;
  long local_300;
  long lStack_2f8;
  long lStack_2f0;
  long lStack_2e8;
  long local_2e0 [32];
  undefined *local_1e0;
  undefined4 local_1d8;
  undefined *local_1d4;
  undefined4 local_1cc;
  undefined *local_1c8;
  undefined4 local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 *local_188;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined4 *local_170;
  undefined4 *local_168;
  long local_160 [2];
  void *local_150;
  void *local_148;
  long local_138;
  ulong local_130;
  void *local_128;
  void *local_120;
  undefined *local_110;
  long lStack_108;
  undefined4 *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  long lStack_e0;
  long lStack_d8;
  undefined *local_d0;
  long local_c8;
  undefined4 *local_c0;
  ulong local_b8;
  
  param_7 = param_7 & 0xffffffff;
  uVar6 = (**(code **)(*param_3 + 0x10))(param_3);
  if (uVar6 < 4) {
    return 0;
  }
  lVar7 = (**(code **)(*param_3 + 0x10))(param_3);
  lVar8 = (**(code **)(*param_4 + 0x10))(param_4);
  if (lVar7 != lVar8) {
    return 0;
  }
  uVar6 = (**(code **)(*param_3 + 0x10))(param_3);
  if (uVar6 < param_7) {
    return 0;
  }
  FUN_01781580(&local_138,param_3);
  FUN_01781714(local_160,param_4);
  local_170 = (undefined4 *)0x0;
  local_178 = (undefined4 *)0x0;
  local_168 = (undefined4 *)0x0;
  uVar6 = local_130 & 0xffffffff;
  local_188 = (undefined4 *)0x0;
  local_190 = (undefined4 *)0x0;
  local_180 = (undefined4 *)0x0;
  iVar21 = (int)local_130;
  if (uVar6 == 0) {
    puVar9 = (undefined4 *)0x0;
    if (param_9 != 0) goto LAB_01789cfc;
LAB_0178a278:
    fVar28 = 3.4028235e+38;
    local_190 = local_188;
  }
  else {
    puVar9 = (undefined4 *)FUN_0068b3fc(uVar6 * 4);
    local_168 = puVar9 + uVar6;
    local_178 = puVar9;
    local_170 = puVar9;
    local_188 = (undefined4 *)FUN_0068b3fc(uVar6 * 4);
    local_180 = local_188 + uVar6;
    if (param_9 == 0) goto LAB_0178a278;
LAB_01789cfc:
    uVar15 = 0;
    fVar28 = 3.4028235e+38;
    puVar11 = puVar9;
    local_394 = param_9;
    local_190 = local_188;
    do {
      FUN_0185e46c(param_5,iVar21 + -1,&local_324,&local_328,&local_32c);
      uVar13 = (ulong)local_324;
      puVar16 = (undefined4 *)(local_138 + uVar13 * 0xc);
      if (&local_1b8 != puVar16) {
        local_1b8 = *puVar16;
        lVar7 = local_138 + uVar13 * 0xc;
        local_1b4 = *(undefined4 *)(lVar7 + 4);
        local_1b0 = *(undefined4 *)(lVar7 + 8);
      }
      puVar16 = (undefined4 *)(local_138 + (ulong)local_328 * 0xc);
      if (&local_1ac != puVar16) {
        local_1ac = *puVar16;
        lVar7 = local_138 + (ulong)local_328 * 0xc;
        local_1a8 = *(undefined4 *)(lVar7 + 4);
        local_1a4 = *(undefined4 *)(lVar7 + 8);
      }
      puVar16 = (undefined4 *)(local_138 + (ulong)local_32c * 0xc);
      if (&local_1a0 != puVar16) {
        local_1a0 = *puVar16;
        lVar7 = local_138 + (ulong)local_32c * 0xc;
        local_19c = *(undefined4 *)(lVar7 + 4);
        local_198 = *(undefined4 *)(lVar7 + 8);
      }
      (**(code **)(*param_2 + 0xd8))(&local_d0,param_2,local_160[0] + uVar13 * 8,1);
      local_1e0 = local_d0;
      local_1d8 = (undefined4)local_c8;
      (**(code **)(*param_2 + 0xd8))(&local_d0,param_2,local_160[0] + (ulong)local_328 * 8,1);
      local_1d4 = local_d0;
      local_1cc = (undefined4)local_c8;
      (**(code **)(*param_2 + 0xd8))(&local_d0,param_2,local_160[0] + (ulong)local_32c * 8,1);
      local_1c8 = local_d0;
      local_1c0 = (undefined4)local_c8;
      uVar5 = FUN_01788200(&local_1b8,&local_1e0,local_2e0);
      if (uVar5 != 0) {
        uVar13 = 0;
        puVar16 = puVar11;
        do {
          plVar1 = local_2e0 + uVar13 * 8;
          lStack_108 = local_2e0[uVar13 * 8 + 1];
          local_110 = (undefined *)*plVar1;
          lStack_d8 = local_2e0[uVar13 * 8 + 7];
          lStack_e0 = local_2e0[uVar13 * 8 + 6];
          local_f8._0_4_ = (float)local_2e0[uVar13 * 8 + 3];
          local_100 = (undefined4 *)
                      CONCAT44(-(float)((ulong)local_2e0[uVar13 * 8 + 2] >> 0x20),
                               -(float)local_2e0[uVar13 * 8 + 2]);
          local_f8._4_4_ = (undefined4)((ulong)local_2e0[uVar13 * 8 + 3] >> 0x20);
          local_f8 = CONCAT44(local_f8._4_4_,-(float)local_f8);
          uStack_e8._0_4_ = (float)local_2e0[uVar13 * 8 + 5];
          local_f0 = CONCAT44(-(float)((ulong)local_2e0[uVar13 * 8 + 4] >> 0x20),
                              -(float)local_2e0[uVar13 * 8 + 4]);
          uStack_e8._4_4_ = (undefined4)((ulong)local_2e0[uVar13 * 8 + 5] >> 0x20);
          uStack_e8 = CONCAT44(uStack_e8._4_4_,-(float)uStack_e8);
          local_170 = puVar16;
          uVar10 = FUN_00784bdc(&local_110,&local_d0);
          ppuVar3 = &local_d0;
          if ((uVar10 & 1) == 0) {
            ppuVar3 = &local_110;
          }
          puStack_348 = ppuVar3[5];
          local_350 = ppuVar3[4];
          local_338 = ppuVar3[7];
          puStack_340 = ppuVar3[6];
          puStack_368 = ppuVar3[1];
          local_370 = *ppuVar3;
          local_358 = ppuVar3[3];
          puStack_360 = ppuVar3[2];
          uVar10 = 0;
          uVar17 = (long)local_188 - (long)local_190 >> 2;
          fVar31 = 0.0;
          puVar14 = local_188;
          puVar23 = local_190;
          puVar26 = puVar16;
          puVar4 = local_180;
          if ((iVar21 != 0) && (uVar17 <= uVar6)) {
            lVar7 = 0;
            uVar22 = 0;
            fVar31 = 0.0;
            uVar19 = local_130;
            do {
              uVar19 = uVar19 - 1;
              pfVar2 = (float *)(local_138 + lVar7);
              if (1e-06 < local_338._0_4_ +
                          puStack_348._0_4_ +
                          pfVar2[2] * (puStack_368._0_4_ + *pfVar2 * local_358._0_4_ * pfVar2[1])) {
                (**(code **)(*param_2 + 0xc0))(&local_d0,param_2,&local_370);
                uVar29 = *(undefined8 *)(local_160[0] + uVar22 * 8);
                fVar27 = (float)uVar29 - SUB84(local_d0,0);
                fVar30 = (float)((ulong)uVar29 >> 0x20) - (float)((ulong)local_d0 >> 0x20);
                fVar27 = fVar27 * fVar27 + fVar30 * fVar30;
                puVar14 = local_188;
                puVar23 = local_190;
                puVar11 = puVar9;
                if (fVar27 <= param_1) {
                  uVar18 = (undefined4)uVar22;
                  if (puVar26 == local_168) {
                    sVar20 = (long)puVar26 - (long)puVar16;
                    uVar17 = (long)sVar20 >> 2;
                    uVar10 = uVar17 + 1;
                    if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(&local_178);
                    }
                    if (uVar10 <= (ulong)((long)sVar20 >> 1)) {
                      uVar10 = (long)sVar20 >> 1;
                    }
                    if (0x1ffffffffffffffe < uVar17) {
                      uVar10 = 0x3fffffffffffffff;
                    }
                    if (uVar10 == 0) {
                      puVar11 = (undefined4 *)0x0;
                      puVar9 = (undefined4 *)(uVar17 * 4);
                      *puVar9 = uVar18;
                    }
                    else {
                      if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      puVar11 = (undefined4 *)FUN_0068b3fc(uVar10 << 2);
                      puVar9 = puVar11 + uVar17;
                      *puVar9 = uVar18;
                    }
                    if (0 < (long)sVar20) {
                      memcpy(puVar11,puVar16,sVar20);
                    }
                    local_178 = puVar11;
                    local_170 = puVar9 + 1;
                    local_168 = puVar11 + uVar10;
                    if (puVar16 != (undefined4 *)0x0) {
                      free(puVar16);
                    }
                  }
                  else {
                    *puVar26 = uVar18;
                    local_170 = puVar26 + 1;
                  }
                  fVar31 = fVar31 + fVar27;
                  puVar14 = local_188;
                  puVar9 = local_178;
                  puVar23 = local_190;
                  puVar11 = local_178;
                  puVar26 = local_170;
                }
              }
              puVar16 = puVar11;
              uVar22 = uVar22 + 1;
              uVar10 = (long)puVar26 - (long)puVar16 >> 2;
              uVar17 = (long)puVar14 - (long)puVar23 >> 2;
              puVar11 = puVar16;
              puVar4 = local_180;
            } while ((uVar22 < (local_130 & 0xffffffff)) &&
                    (lVar7 = lVar7 + 0xc, uVar17 <= uVar10 + (uVar19 & 0xffffffff)));
          }
          local_180 = puVar4;
          if ((param_7 <= uVar10) &&
             ((uVar17 < uVar10 || ((fVar31 < fVar28 && (uVar10 == uVar17)))))) {
            if (&local_320 != plVar1) {
              lStack_2f8 = local_2e0[uVar13 * 8 + 5];
              local_300 = local_2e0[uVar13 * 8 + 4];
              lStack_2e8 = local_2e0[uVar13 * 8 + 7];
              lStack_2f0 = local_2e0[uVar13 * 8 + 6];
              lStack_318 = local_2e0[uVar13 * 8 + 1];
              local_320 = *plVar1;
              lStack_308 = local_2e0[uVar13 * 8 + 3];
              lStack_310 = local_2e0[uVar13 * 8 + 2];
            }
            local_170 = puVar14;
            local_180 = local_168;
            fVar28 = 1.0 - (float)(ulong)((long)puVar26 - (long)puVar11 >> 2) /
                           (float)(local_130 & 0xffffffff);
            local_190 = puVar11;
            local_188 = puVar26;
            local_178 = puVar23;
            local_168 = puVar4;
            if ((fVar28 < -1e-06) || (1e-06 < fVar28)) {
              fVar28 = powf(1.0 - fVar28,3.0);
              fVar28 = logf(1.0 - fVar28);
              uVar12 = (uint)(-4.605171 / fVar28);
              if (uVar12 == 0) {
                uVar12 = 1;
              }
            }
            else {
              uVar12 = 1;
            }
            puVar16 = puVar23;
            puVar9 = puVar23;
            puVar11 = puVar23;
            fVar28 = fVar31;
            if (uVar12 <= local_394) {
              local_394 = uVar12;
            }
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 != uVar5);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < local_394);
  }
  puVar9 = local_190;
  if (param_7 <= (ulong)((long)local_188 - (long)local_190 >> 2)) {
    if (&local_320 != param_6) {
      param_6[5] = lStack_2f8;
      param_6[4] = local_300;
      param_6[7] = lStack_2e8;
      param_6[6] = lStack_2f0;
      param_6[1] = lStack_318;
      *param_6 = local_320;
      param_6[3] = lStack_308;
      param_6[2] = lStack_310;
    }
    if (param_11 != (float *)0x0) {
      *param_11 = fVar28 / (float)(ulong)((long)local_188 - (long)local_190 >> 2);
    }
    puVar25 = PTR_DAT_019a91b0;
    puVar24 = PTR_DAT_019a91a8;
    if ((param_8 & 1) == 0) goto LAB_0178a618;
    uVar10 = (long)local_188 - (long)local_190 >> 2;
    local_d0 = PTR_DAT_019a91a8 + 0x10;
    local_c8 = local_138;
    local_110 = PTR_DAT_019a91b0 + 0x10;
    lStack_108 = local_160[0];
    local_c0 = local_190;
    local_100 = local_190;
    local_f8 = uVar10;
    local_b8 = uVar10;
    uVar13 = FUN_00eaf278(0x3a83126f,0x40a00000,param_2,&local_320,&local_d0,&local_110,param_6,0x14
                          ,1,0,param_11);
    if ((uVar13 & 1) != 0) {
      if (param_10 != (undefined8 *)0x0) {
        if (uVar10 != uVar6) {
          lStack_d8 = param_6[7];
          lStack_e0 = param_6[6];
          lStack_108 = param_6[1];
          local_110 = (undefined *)*param_6;
          local_f8._0_4_ = (float)param_6[3];
          uStack_e8._0_4_ = (float)param_6[5];
          local_100 = (undefined4 *)CONCAT44(-(float)((ulong)param_6[2] >> 0x20),-(float)param_6[2])
          ;
          local_f0 = CONCAT44(-(float)((ulong)param_6[4] >> 0x20),-(float)param_6[4]);
          local_f8._4_4_ = (undefined4)((ulong)param_6[3] >> 0x20);
          local_f8 = CONCAT44(local_f8._4_4_,-(float)local_f8);
          uStack_e8._4_4_ = (undefined4)((ulong)param_6[5] >> 0x20);
          uStack_e8 = CONCAT44(uStack_e8._4_4_,-(float)uStack_e8);
          uVar6 = FUN_00784bdc(&local_110,&local_d0);
          ppuVar3 = &local_d0;
          if ((uVar6 & 1) == 0) {
            ppuVar3 = &local_110;
          }
          puStack_348 = ppuVar3[5];
          local_350 = ppuVar3[4];
          local_338 = ppuVar3[7];
          puStack_340 = ppuVar3[6];
          puStack_368 = ppuVar3[1];
          local_370 = *ppuVar3;
          local_358 = ppuVar3[3];
          puStack_360 = ppuVar3[2];
          local_188 = puVar9;
          if (iVar21 != 0) {
            uVar6 = 0;
            lVar7 = 4;
            do {
              lVar8 = local_160[0];
              pfVar2 = (float *)(local_138 + lVar7);
              if ((1e-06 < local_338._0_4_ +
                           puStack_348._0_4_ +
                           pfVar2[1] * (puStack_368._0_4_ + pfVar2[-1] * local_358._0_4_ * *pfVar2))
                 && ((**(code **)(*param_2 + 0xc0))(&local_d0,param_2,&local_370),
                    puVar9 = local_190, uVar29 = *(undefined8 *)(lVar8 + uVar6 * 8),
                    fVar28 = (float)uVar29 - SUB84(local_d0,0),
                    fVar31 = (float)((ulong)uVar29 >> 0x20) - (float)((ulong)local_d0 >> 0x20),
                    fVar28 * fVar28 + fVar31 * fVar31 <= param_1)) {
                if (local_188 == local_180) {
                  sVar20 = (long)local_188 - (long)local_190;
                  uVar17 = (long)sVar20 >> 2;
                  uVar13 = uVar17 + 1;
                  if (uVar13 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(&local_190);
                  }
                  if (uVar13 <= (ulong)((long)sVar20 >> 1)) {
                    uVar13 = (long)sVar20 >> 1;
                  }
                  if (0x1ffffffffffffffe < uVar17) {
                    uVar13 = 0x3fffffffffffffff;
                  }
                  if (uVar13 == 0) {
                    puVar11 = (undefined4 *)0x0;
                  }
                  else {
                    if (uVar13 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    puVar11 = (undefined4 *)FUN_0068b3fc(uVar13 << 2);
                  }
                  puVar16 = puVar11 + uVar17;
                  *puVar16 = (int)uVar6;
                  if (0 < (long)sVar20) {
                    memcpy(puVar11,puVar9,sVar20);
                  }
                  local_180 = puVar11 + uVar13;
                  local_190 = puVar11;
                  local_188 = puVar16 + 1;
                  if (puVar9 != (undefined4 *)0x0) {
                    free(puVar9);
                  }
                }
                else {
                  *local_188 = (int)uVar6;
                  local_188 = local_188 + 1;
                }
              }
              uVar6 = uVar6 + 1;
              lVar7 = lVar7 + 0xc;
              puVar9 = local_190;
              puVar24 = PTR_DAT_019a91a8;
              puVar25 = PTR_DAT_019a91b0;
            } while ((local_130 & 0xffffffff) != uVar6);
          }
          uVar6 = (long)local_188 - (long)puVar9 >> 2;
          if (uVar6 < param_7) goto LAB_0178a660;
          if (uVar6 != uVar10) {
            if (&local_320 != param_6) {
              lStack_2f8 = param_6[5];
              local_300 = param_6[4];
              lStack_2e8 = param_6[7];
              lStack_2f0 = param_6[6];
              lStack_318 = param_6[1];
              local_320 = *param_6;
              lStack_308 = param_6[3];
              lStack_310 = param_6[2];
            }
            local_d0 = puVar24 + 0x10;
            local_110 = puVar25 + 0x10;
            local_c8 = local_138;
            lStack_108 = local_160[0];
            local_100 = puVar9;
            local_f8 = uVar6;
            local_c0 = puVar9;
            local_b8 = uVar6;
            uVar6 = FUN_00eaf278(0x3a83126f,0x40a00000,param_2,&local_320,&local_d0,&local_110,
                                 param_6,0x14,1,0,param_11);
            if ((uVar6 & 1) == 0) goto LAB_0178a660;
          }
LAB_0178a618:
          if (param_10 == (undefined8 *)0x0) goto LAB_0178a650;
        }
        __ptr = (void *)*param_10;
        if (__ptr != (void *)0x0) {
          param_10[1] = __ptr;
          free(__ptr);
          param_10[2] = 0;
        }
        *param_10 = local_190;
        param_10[1] = local_188;
        param_10[2] = local_180;
        local_188 = (undefined4 *)0x0;
        local_190 = (undefined4 *)0x0;
        local_180 = (undefined4 *)0x0;
      }
LAB_0178a650:
      uVar18 = 1;
      goto joined_r0x0178a668;
    }
  }
LAB_0178a660:
  uVar18 = 0;
joined_r0x0178a668:
  if (local_190 != (undefined4 *)0x0) {
    local_188 = local_190;
    free(local_190);
  }
  if (local_178 != (undefined4 *)0x0) {
    local_170 = local_178;
    free(local_178);
  }
  if (local_150 != (void *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
  if (local_128 != (void *)0x0) {
    local_120 = local_128;
    free(local_128);
    return uVar18;
  }
  return uVar18;
}


// ==== 0178a6c0  FUN_0178a6c0  size=1572

ulong FUN_0178a6c0(float param_1,undefined1 param_2 [16],float param_3,long *param_4,uint *param_5,
                  float *param_6,uint param_7,uint param_8,int param_9,float *param_10,
                  long *param_11)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  float *pfVar10;
  ulong uVar11;
  void *__dest;
  long lVar12;
  undefined4 *puVar13;
  void *pvVar14;
  size_t __n;
  ulong uVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulong local_88;
  undefined8 local_78;
  
  uVar5 = (**(code **)(*param_4 + 0x10))();
  if (uVar5 != 0) {
    fVar17 = cosf(param_1);
    local_78 = 0;
    if (param_9 != 0) {
      uVar5 = 0;
      iVar16 = 0;
      fVar19 = 0.0;
      do {
        uVar4 = (**(code **)(*param_4 + 0x10))(param_4);
        uVar1 = *param_5 * 0x343fd + 0x269ec3;
        *param_5 = uVar1;
        uVar1 = uVar1 >> 0x10 & 0x7fff;
        uVar2 = 0;
        if (uVar4 != 0) {
          uVar2 = uVar1 / uVar4;
        }
        local_88 = (ulong)(uVar1 - uVar2 * uVar4);
        puVar6 = (undefined8 *)(**(code **)(*param_4 + 0x38))(param_4,&local_88);
        if ((param_7 & 1) == 0) {
          local_88 = 0;
          lVar7 = (**(code **)(*param_4 + 0x10))(param_4);
          uVar15 = 0;
          fVar20 = 0.0;
          fVar18 = 0.0;
          if (lVar7 != 0) {
            do {
              puVar8 = (undefined8 *)(**(code **)(*param_4 + 0x38))(param_4,&local_88);
              uVar11 = local_88 + 1;
              fVar21 = (float)*puVar6 * (float)*puVar8 +
                       (float)((ulong)*puVar6 >> 0x20) * (float)((ulong)*puVar8 >> 0x20);
              fVar20 = fVar18;
              if (fVar17 <= fVar21) {
                fVar20 = fVar18 + fVar21;
              }
              uVar15 = uVar15 + (fVar17 <= fVar21);
              local_88 = uVar11;
              uVar9 = (**(code **)(*param_4 + 0x10))(param_4);
              fVar18 = fVar20;
            } while (uVar11 < uVar9);
          }
        }
        else {
          local_88 = 0;
          lVar7 = (**(code **)(*param_4 + 0x10))(param_4);
          uVar15 = 0;
          fVar20 = 0.0;
          if (lVar7 != 0) {
            do {
              puVar8 = (undefined8 *)(**(code **)(*param_4 + 0x38))(param_4,&local_88);
              uVar11 = local_88 + 1;
              fVar18 = ABS((float)*puVar6 * (float)*puVar8 +
                           (float)((ulong)*puVar6 >> 0x20) * (float)((ulong)*puVar8 >> 0x20));
              uVar15 = uVar15 + (fVar17 <= fVar18);
              if (fVar17 <= fVar18) {
                fVar20 = fVar20 + fVar18;
              }
              local_88 = uVar11;
              uVar9 = (**(code **)(*param_4 + 0x10))(param_4);
            } while (uVar11 < uVar9);
          }
        }
        if (((uVar5 < uVar15) || ((fVar19 < fVar20 && (uVar15 == uVar5)))) &&
           (uVar5 = uVar15, fVar19 = fVar20, puVar6 != &local_78)) {
          local_78 = *puVar6;
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 != param_9);
      if (uVar5 != 0) {
        if ((float *)&local_78 != param_6) {
          *(undefined8 *)param_6 = local_78;
        }
        if (param_10 != (float *)0x0) {
          fVar19 = (float)NEON_fminnm(fVar19 / (float)uVar5,0x3f800000);
          if (fVar19 <= -1.0) {
            fVar19 = -1.0;
          }
          fVar19 = acosf(fVar19);
          *param_10 = fVar19;
        }
        if ((param_8 & 1) != 0) {
          local_88 = 0;
          lVar7 = (**(code **)(*param_4 + 0x10))(param_4);
          if (lVar7 == 0) {
            fVar20 = 0.0;
            fVar19 = 0.0;
          }
          else {
            fVar19 = 0.0;
            fVar20 = 0.0;
            if ((param_7 & 1) == 0) {
              do {
                pfVar10 = (float *)(**(code **)(*param_4 + 0x38))(param_4,&local_88);
                uVar15 = local_88 + 1;
                param_3 = fVar20 + *pfVar10;
                if (fVar17 <= *pfVar10 + *param_6 * pfVar10[1] * param_6[1]) {
                  fVar19 = fVar19 + pfVar10[1];
                  fVar20 = param_3;
                }
                local_88 = uVar15;
                uVar11 = (**(code **)(*param_4 + 0x10))(param_4);
              } while (uVar15 < uVar11);
            }
            else {
              do {
                pfVar10 = (float *)(**(code **)(*param_4 + 0x38))(param_4,&local_88);
                fVar18 = *pfVar10;
                fVar21 = pfVar10[1];
                param_3 = fVar18 + *param_6 * fVar21 * param_6[1];
                if (fVar17 <= param_3) {
                  fVar20 = fVar20 + fVar18;
                  fVar19 = fVar19 + fVar21;
                }
                else {
                  param_3 = -param_3;
                  if (fVar17 <= param_3) {
                    fVar20 = fVar20 - fVar18;
                    fVar19 = fVar19 - fVar21;
                  }
                }
                uVar15 = local_88 + 1;
                local_88 = uVar15;
                uVar11 = (**(code **)(*param_4 + 0x10))(param_4);
              } while (uVar15 < uVar11);
            }
          }
          fVar18 = SQRT(fVar20 + fVar20 * fVar19 * fVar19);
          if ((fVar18 < -1e-06) || (fVar21 = 1e-06, 1e-06 < fVar18)) {
            param_3 = fVar20 * (1.0 / fVar18);
            fVar21 = fVar19 * (1.0 / fVar18);
          }
          *param_6 = param_3;
          param_6[1] = fVar21;
        }
        if (param_11 != (long *)0x0) {
          pvVar14 = (void *)*param_11;
          param_11[1] = (long)pvVar14;
          if ((ulong)(param_11[2] - (long)pvVar14 >> 2) < uVar5) {
            if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar7 = FUN_0068b3fc(uVar5 * 4);
            *param_11 = lVar7;
            param_11[1] = lVar7;
            param_11[2] = lVar7 + uVar5 * 4;
            if (pvVar14 != (void *)0x0) {
              free(pvVar14);
            }
          }
          local_88 = 0;
          lVar7 = (**(code **)(*param_4 + 0x10))(param_4);
          fVar19 = 0.0;
          if (lVar7 != 0) {
            do {
              puVar6 = (undefined8 *)(**(code **)(*param_4 + 0x38))(param_4,&local_88);
              fVar20 = (float)*puVar6 * (float)*(undefined8 *)param_6 +
                       (float)((ulong)*puVar6 >> 0x20) *
                       (float)((ulong)*(undefined8 *)param_6 >> 0x20);
              uVar3 = (undefined4)local_88;
              if (fVar17 <= fVar20) {
                puVar13 = (undefined4 *)param_11[1];
                fVar19 = fVar19 + fVar20;
                if ((undefined4 *)param_11[2] <= puVar13) {
                  pvVar14 = (void *)*param_11;
                  __n = (long)puVar13 - (long)pvVar14;
                  lVar7 = (long)__n >> 2;
                  uVar5 = lVar7 + 1;
                  if (uVar5 >> 0x3e != 0) {
LAB_0178acd0:
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(param_11);
                  }
                  lVar12 = param_11[2] - (long)pvVar14;
                  uVar15 = lVar12 >> 1;
                  if (uVar5 <= uVar15) {
                    uVar5 = uVar15;
                  }
                  if (0x1ffffffffffffffe < (ulong)(lVar12 >> 2)) {
                    uVar5 = 0x3fffffffffffffff;
                  }
                  if (uVar5 != 0) {
                    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    goto LAB_0178ac00;
                  }
LAB_0178ac50:
                  __dest = (void *)0x0;
                  puVar13 = (undefined4 *)(lVar7 * 4);
                  *puVar13 = (undefined4)local_88;
                  goto joined_r0x0178ac60;
                }
LAB_0178aaf4:
                *puVar13 = (undefined4)local_88;
                param_11[1] = (long)(puVar13 + 1);
              }
              else if ((fVar17 <= -fVar20) && ((param_7 & 1) != 0)) {
                puVar13 = (undefined4 *)param_11[1];
                fVar19 = fVar19 - fVar20;
                if (puVar13 < (undefined4 *)param_11[2]) goto LAB_0178aaf4;
                pvVar14 = (void *)*param_11;
                __n = (long)puVar13 - (long)pvVar14;
                lVar7 = (long)__n >> 2;
                uVar5 = lVar7 + 1;
                if (uVar5 >> 0x3e != 0) goto LAB_0178acd0;
                lVar12 = param_11[2] - (long)pvVar14;
                uVar15 = lVar12 >> 1;
                if (uVar5 <= uVar15) {
                  uVar5 = uVar15;
                }
                if (0x1ffffffffffffffe < (ulong)(lVar12 >> 2)) {
                  uVar5 = 0x3fffffffffffffff;
                }
                if (uVar5 == 0) goto LAB_0178ac50;
                if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
LAB_0178ac00:
                __dest = (void *)FUN_0068b3fc(uVar5 << 2);
                puVar13 = (undefined4 *)((long)__dest + lVar7 * 4);
                *puVar13 = uVar3;
joined_r0x0178ac60:
                if (0 < (long)__n) {
                  memcpy(__dest,pvVar14,__n);
                }
                *param_11 = (long)__dest;
                param_11[1] = (long)(puVar13 + 1);
                param_11[2] = (long)((long)__dest + uVar5 * 4);
                if (pvVar14 != (void *)0x0) {
                  free(pvVar14);
                }
              }
              uVar5 = local_88 + 1;
              local_88 = uVar5;
              uVar15 = (**(code **)(*param_4 + 0x10))(param_4);
            } while (uVar5 < uVar15);
          }
          lVar7 = *param_11;
          lVar12 = param_11[1];
          uVar5 = (ulong)(lVar7 != lVar12);
          if (param_10 == (float *)0x0) {
            return uVar5;
          }
          if (lVar7 == lVar12) {
            return uVar5;
          }
          fVar17 = (float)NEON_fminnm(fVar19 / (float)(ulong)(lVar12 - lVar7 >> 2),0x3f800000);
          if (fVar17 <= -1.0) {
            fVar17 = -1.0;
          }
          fVar17 = acosf(fVar17);
          *param_10 = fVar17;
        }
        return 1;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}


