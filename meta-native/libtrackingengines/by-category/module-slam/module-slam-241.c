// module-slam part 241 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016cbfc0  FUN_016cbfc0  [none]
//   016cce48  FUN_016cce48  [none]
//   016cd018  FUN_016cd018  [none]
//   016cd0a0  FUN_016cd0a0  [none]
//   016ce4c8  FUN_016ce4c8  [none]
//   016ce730  FUN_016ce730  [none]
//   016ce830  FUN_016ce830  [none]
//   016ce94c  FUN_016ce94c  [none]
//   016ce9a4  FUN_016ce9a4  [none]
//   016ceb08  FUN_016ceb08  [none]
//   016ceb10  FUN_016ceb10  [none]
//   016cec3c  FUN_016cec3c  [none]
//   016cec50  FUN_016cec50  [none]
//   016cecf0  FUN_016cecf0  [none]
//   016ced3c  FUN_016ced3c  [none]
//   016cede8  FUN_016cede8  [none]
//   016cef20  FUN_016cef20  [none]
//   016ceff8  FUN_016ceff8  [none]
//   016cf07c  FUN_016cf07c  [none]
//   016cf1a8  FUN_016cf1a8  [none]
//   016cf200  FUN_016cf200  [none]
//   016cf2d8  FUN_016cf2d8  [none]
//   016cf368  FUN_016cf368  [none]
//   016cf3e4  FUN_016cf3e4  [none]
//   016cf4b0  FUN_016cf4b0  [none]
//   016cf500  FUN_016cf500  [none]
//   016cf628  FUN_016cf628  [none]
//   016cf63c  FUN_016cf63c  [none]
//   016cf6cc  FUN_016cf6cc  [none]
//   016cf750  FUN_016cf750  [none]
//   016cf800  FUN_016cf800  [none]
//   016cf934  FUN_016cf934  [none]
//   016cfa08  FUN_016cfa08  [none]
//   016cfa84  FUN_016cfa84  [none]
//   016cfba8  FUN_016cfba8  [none]
//   016cfbc8  FUN_016cfbc8  [none]
//   016cfbe0  FUN_016cfbe0  [none]
//   016cfc30  FUN_016cfc30  [none]
//   016cfcd0  FUN_016cfcd0  [none]
//   016cfd24  FUN_016cfd24  [none]
//   016cfd58  FUN_016cfd58  [none]
//   016d0014  FUN_016d0014  [none]
//   016d0130  FUN_016d0130  [none]
//   016d0180  FUN_016d0180  [none]
//   016d0218  FUN_016d0218  [none]
//   016d0220  FUN_016d0220  [none]
//   016d0350  FUN_016d0350  [none]
//   016d03e0  FUN_016d03e0  [none]
//   016d045c  FUN_016d045c  [none]
//   016d0500  FUN_016d0500  [none]
//   016d05b8  FUN_016d05b8  [none]
//   016d05e0  FUN_016d05e0  [none]
//   016d0660  FUN_016d0660  [none]
//   016d06dc  FUN_016d06dc  [none]
//   016d0828  FUN_016d0828  [none]
//   016d0870  FUN_016d0870  [none]
//   016d099c  FUN_016d099c  [none]
//   016d09b0  FUN_016d09b0  [none]
//   016d0a40  FUN_016d0a40  [none]
//   016d0ab4  FUN_016d0ab4  [none]
//   016d0b58  FUN_016d0b58  [none]
//   016d0c10  FUN_016d0c10  [none]
//   016d0c38  FUN_016d0c38  [none]
//   016d0cb4  FUN_016d0cb4  [none]
//   016d0d30  FUN_016d0d30  [none]
//   016d0d40  FUN_016d0d40  [none]
//   016d0f00  FUN_016d0f00  [none]
//   016d10c0  FUN_016d10c0  [none]
//   016d11dc  FUN_016d11dc  [none]
//   016d122c  FUN_016d122c  [none]
//   016d1348  FUN_016d1348  [none]
//   016d1474  FUN_016d1474  [none]
//   016d1504  FUN_016d1504  [none]
//   016d15bc  FUN_016d15bc  [none]
//   016d15e4  FUN_016d15e4  [none]
//   016d1608  FUN_016d1608  [none]
//   016d16fc  FUN_016d16fc  [none]
//   016d1744  FUN_016d1744  [none]
//   016d1870  FUN_016d1870  [none]
//   016d1900  FUN_016d1900  [none]
//   016d19b8  FUN_016d19b8  [none]
//   016d19e0  FUN_016d19e0  [none]
//   016d1a04  FUN_016d1a04  [none]
//   016d1af8  FUN_016d1af8  [none]
//   016d1c50  FUN_016d1c50  [none]
//   016d1da8  FUN_016d1da8  [none]
//   016d1ec4  FUN_016d1ec4  [none]
//   016d1fe0  FUN_016d1fe0  [none]
//   016d20a8  FUN_016d20a8  [none]
//   016d21c0  FUN_016d21c0  [none]
//   016d2288  FUN_016d2288  [none]
//   016d23a8  FUN_016d23a8  [none]
//   016d24c0  FUN_016d24c0  [none]
//   016d25d8  FUN_016d25d8  [none]
//   016d26f0  FUN_016d26f0  [none]
//   016d2808  FUN_016d2808  [none]
//   016d2920  FUN_016d2920  [none]
//   016d2a38  FUN_016d2a38  [none]
//   016d2b50  FUN_016d2b50  [none]
//   016d2c68  FUN_016d2c68  [none]
//   016d2d80  FUN_016d2d80  [none]
//   016d2e80  FUN_016d2e80  [none]
//   016d2f98  FUN_016d2f98  [none]
//   016d30b0  FUN_016d30b0  [none]
//   016d31c8  FUN_016d31c8  [none]
//   016d32e0  FUN_016d32e0  [none]
//   016d33f8  FUN_016d33f8  [none]
//   016d346c  FUN_016d346c  [none]
//   016d3d5c  FUN_016d3d5c  [none]
//   016d4520  FUN_016d4520  [none]
//   016d4c98  FUN_016d4c98  [none]
//   016dae28  FUN_016dae28  [none]
//   016db144  FUN_016db144  [none]
//   016db9ac  FUN_016db9ac  [none]
//   016db9b4  FUN_016db9b4  [none]
//   016dbac0  FUN_016dbac0  [none]
//   016dbcfc  FUN_016dbcfc  [none]
//   016dbdac  FUN_016dbdac  [none]
//   016dbf24  FUN_016dbf24  [none]
//   016dc08c  FUN_016dc08c  [none]
//   016dc34c  FUN_016dc34c  [none]
//   016dc480  FUN_016dc480  [none]
//   016dc494  FUN_016dc494  [none]
//   016dc534  FUN_016dc534  [none]
//   016dc634  FUN_016dc634  [none]
//   016dc6fc  FUN_016dc6fc  [none]
//   016dcb8c  FUN_016dcb8c  [none]

// ==== 016cbfc0  FUN_016cbfc0  size=3720

/* WARNING: Removing unreachable block (ram,0x016cc10c) */
/* WARNING: Removing unreachable block (ram,0x016cc2d4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016cbfc0(float *param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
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
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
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
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float local_40fc;
  undefined8 local_40e0;
  undefined8 local_40d8;
  float local_40cc;
  undefined4 local_40c8;
  float local_40c4;
  undefined8 *local_40c0;
  undefined8 local_40b8;
  float local_40b0;
  undefined8 local_a0;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  local_40d8 = *param_3;
  fVar8 = *(float *)(param_3 + 1);
  fVar57 = *(float *)((long)param_3 + 0xc);
  uVar29 = *(undefined8 *)((long)param_3 + 0x3c);
  uVar27 = *(undefined8 *)((long)param_3 + 0x34);
  pfVar2 = (float *)*param_2;
  fVar9 = *(float *)(param_3 + 2);
  fVar68 = *(float *)((long)param_3 + 0x14);
  uVar15 = *(undefined8 *)((long)param_3 + 0x4c);
  uVar13 = *(undefined8 *)((long)param_3 + 0x44);
  fVar42 = pfVar2[2] * 0.0;
  uVar30 = *(undefined8 *)((long)param_3 + 0x5c);
  uVar28 = *(undefined8 *)((long)param_3 + 0x54);
  uVar16 = *(undefined8 *)((long)param_3 + 0x6c);
  uVar14 = *(undefined8 *)((long)param_3 + 100);
  fVar10 = *(float *)((long)param_3 + 0x74);
  fVar11 = *(float *)(param_3 + 0xf);
  fVar12 = *pfVar2 * 0.0;
  fVar17 = pfVar2[1] * 0.0;
  fVar61 = fVar12 + pfVar2[1] + fVar42;
  fVar67 = *pfVar2 + fVar17 + fVar42;
  fVar42 = ABS(fVar67);
  if (ABS(fVar67) <= ABS(fVar61)) {
    fVar42 = ABS(fVar61);
  }
  fVar31 = fVar61 / fVar42 + (fVar61 / fVar42) * (fVar67 / fVar42) * (fVar67 / fVar42);
  local_40e0 = CONCAT44(fVar67,fVar61);
  fVar62 = fVar67;
  local_40fc = fVar61;
  if (0.0 < fVar31) {
    fVar42 = fVar42 * SQRT(fVar31);
    local_40fc = fVar61 / fVar42;
    fVar62 = fVar67 / fVar42;
  }
  local_40c0 = &local_40e0;
  local_40c8 = 0x3f800000;
  fVar12 = fVar12 + (fVar17 - pfVar2[2]);
  local_40c4 = 0.0;
  local_40cc = 0.0;
  local_a0 = 0;
  FUN_00e96cf8(&local_40c0,&local_40cc,&local_40c4,&local_40c8);
  fVar42 = local_40c4 * SQRT(local_40cc);
  fVar17 = atan2f(fVar12,fVar42);
  fVar84 = fVar17 * fVar17;
  fVar39 = (float)((ulong)uVar27 >> 0x20);
  fVar31 = (float)uVar27;
  fVar51 = fVar17 * fVar84;
  fVar40 = (float)uVar29;
  fVar43 = fVar17 * fVar51;
  fVar41 = (float)((ulong)uVar29 >> 0x20);
  fVar32 = fVar17 * fVar43;
  fVar49 = (float)uVar13;
  fVar44 = fVar17 * fVar32;
  fVar55 = (float)((ulong)uVar13 >> 0x20);
  fVar33 = fVar17 * fVar44;
  fVar20 = (float)uVar15;
  fVar23 = (float)((ulong)uVar15 >> 0x20);
  fVar45 = fVar17 * fVar33;
  fVar34 = fVar17 * fVar45;
  fVar50 = (float)uVar28;
  fVar46 = fVar17 * fVar34;
  fVar18 = (float)((ulong)uVar28 >> 0x20);
  fVar26 = fVar17 * fVar46;
  fVar21 = (float)uVar30;
  fVar24 = (float)((ulong)uVar30 >> 0x20);
  fVar47 = fVar17 * fVar26;
  fVar35 = fVar17 * fVar47;
  fVar54 = (float)uVar14;
  fVar52 = fVar17 * fVar35;
  fVar19 = (float)((ulong)uVar14 >> 0x20);
  fVar36 = fVar17 * fVar52;
  fVar22 = (float)uVar16;
  fVar25 = (float)((ulong)uVar16 >> 0x20);
  fVar48 = fVar17 * fVar36;
  fVar37 = fVar17 * fVar48;
  fVar56 = fVar11 + fVar37 * (fVar10 + fVar48 * (fVar31 + fVar17 * fVar39 + fVar84 * fVar40 +
                                                 fVar51 * fVar41 + fVar43 * fVar49 + fVar32 * fVar55
                                                 + fVar44 * fVar20 + fVar33 * fVar23 +
                                                 fVar45 * fVar50 + fVar34 * fVar18 + fVar46 * fVar21
                                                 + fVar26 * fVar24 + fVar47 * fVar54 +
                                                 fVar35 * fVar19 + fVar52 * fVar22 + fVar36 * fVar25
                                                ));
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  if (0.0001 <= fVar42) {
    *param_1 = fVar56 + (fVar8 + local_40fc * fVar57 * fVar62) * (float)local_40d8;
    param_1[1] = fVar56 + (fVar9 + local_40fc * fVar68 * fVar62) * local_40d8._4_4_;
    uVar13 = local_40e0;
  }
  else {
    local_40e0 = CONCAT44((float)((ulong)local_40e0 >> 0x20) + 0.0001,(float)local_40e0 + 0.0001);
    local_40c4 = 0.0;
    local_40c8 = 0x3f800000;
    local_40cc = 0.0;
    local_40c0 = &local_40e0;
    local_a0 = 0;
    FUN_00e96cf8(local_40e0,0x38d1b71738d1b717,fVar62,&local_40c0,&local_40cc,&local_40c4,
                 &local_40c8);
    fVar42 = local_40c4 * SQRT(local_40cc);
    *param_1 = (float)local_40d8;
    param_1[1] = local_40d8._4_4_;
    uVar13 = local_40e0;
  }
  if (param_4 != (long *)0x0) {
    local_40e0._4_4_ = (float)((ulong)uVar13 >> 0x20);
    local_40e0._0_4_ = (float)uVar13;
    fVar61 = fVar61 + fVar61 * (fVar67 + fVar67 * fVar12 * fVar12);
    fVar38 = fVar8 + (float)local_40e0 * fVar57 * local_40e0._4_4_;
    fVar69 = fVar17 * ((fVar40 * fVar38) / fVar61);
    fVar53 = fVar9 + (float)local_40e0 * fVar68 * local_40e0._4_4_;
    fVar71 = fVar17 * ((fVar40 * fVar53) / fVar61);
    fVar70 = (float)local_40e0 + (float)local_40e0 * local_40e0._4_4_ * local_40e0._4_4_;
    fVar73 = fVar39 * (float)local_40e0 * fVar12;
    fVar67 = fVar40 * (float)local_40e0 * fVar12;
    fVar74 = fVar41 * (float)local_40e0 * fVar12;
    fVar76 = fVar17 * (((fVar67 * fVar38) / fVar70) / fVar61);
    fVar78 = fVar39 * local_40e0._4_4_ * fVar12;
    fVar79 = fVar40 * local_40e0._4_4_ * fVar12;
    fVar80 = fVar41 * local_40e0._4_4_ * fVar12;
    fVar82 = fVar17 * (((fVar79 * fVar38) / fVar70) / fVar61);
    fVar72 = fVar17 * (((fVar67 * fVar53) / fVar70) / fVar61);
    fVar86 = fVar17 * (((fVar79 * fVar53) / fVar70) / fVar61);
    fVar42 = fVar42 * fVar70;
    fVar81 = local_40e0._4_4_ * (fVar8 * local_40e0._4_4_ - fVar57 * (float)local_40e0);
    fVar77 = (float)local_40e0 * (fVar57 * (float)local_40e0 - fVar8 * local_40e0._4_4_);
    fVar75 = local_40e0._4_4_ * (fVar9 * local_40e0._4_4_ - fVar68 * (float)local_40e0);
    fVar67 = (float)local_40e0 * (fVar68 * (float)local_40e0 - fVar9 * local_40e0._4_4_);
    fVar87 = fVar49 * (float)local_40e0 * fVar12;
    fVar90 = fVar55 * (float)local_40e0 * fVar12;
    fVar92 = fVar20 * (float)local_40e0 * fVar12;
    fVar94 = fVar23 * (float)local_40e0 * fVar12;
    fVar96 = fVar49 * local_40e0._4_4_ * fVar12;
    fVar98 = fVar55 * local_40e0._4_4_ * fVar12;
    fVar100 = fVar20 * local_40e0._4_4_ * fVar12;
    fVar102 = fVar23 * local_40e0._4_4_ * fVar12;
    fVar79 = fVar50 * (float)local_40e0 * fVar12;
    fVar58 = fVar18 * (float)local_40e0 * fVar12;
    fVar59 = fVar21 * (float)local_40e0 * fVar12;
    fVar60 = fVar24 * (float)local_40e0 * fVar12;
    fVar63 = fVar50 * local_40e0._4_4_ * fVar12;
    fVar64 = fVar18 * local_40e0._4_4_ * fVar12;
    fVar65 = fVar21 * local_40e0._4_4_ * fVar12;
    fVar66 = fVar24 * local_40e0._4_4_ * fVar12;
    fVar88 = fVar54 * (float)local_40e0 * fVar12;
    fVar91 = fVar19 * (float)local_40e0 * fVar12;
    fVar93 = fVar22 * (float)local_40e0 * fVar12;
    fVar95 = fVar25 * (float)local_40e0 * fVar12;
    fVar97 = fVar54 * local_40e0._4_4_ * fVar12;
    fVar99 = fVar19 * local_40e0._4_4_ * fVar12;
    fVar101 = fVar22 * local_40e0._4_4_ * fVar12;
    fVar103 = fVar25 * local_40e0._4_4_ * fVar12;
    fVar83 = fVar12 * fVar10 * (float)local_40e0;
    fVar85 = fVar12 * fVar11 * (float)local_40e0;
    fVar89 = fVar12 * fVar10 * local_40e0._4_4_;
    fVar12 = fVar12 * fVar11 * local_40e0._4_4_;
    *(float *)*param_4 =
         (fVar37 + ((fVar11 * fVar81) / fVar42) *
                   (fVar48 + ((fVar10 * fVar81) / fVar42) *
                             ((fVar31 * fVar81) / fVar42 + fVar17 * ((fVar39 * fVar81) / fVar42) +
                              fVar84 * ((fVar40 * fVar81) / fVar42) +
                              fVar51 * ((fVar41 * fVar81) / fVar42) +
                              fVar43 * ((fVar49 * fVar81) / fVar42) +
                              fVar32 * ((fVar55 * fVar81) / fVar42) +
                              fVar44 * ((fVar20 * fVar81) / fVar42) +
                              fVar33 * ((fVar23 * fVar81) / fVar42) +
                              fVar45 * ((fVar50 * fVar81) / fVar42) +
                              fVar34 * ((fVar18 * fVar81) / fVar42) +
                              fVar46 * ((fVar21 * fVar81) / fVar42) +
                              fVar26 * ((fVar24 * fVar81) / fVar42) +
                              fVar47 * ((fVar54 * fVar81) / fVar42) +
                              fVar35 * ((fVar19 * fVar81) / fVar42) +
                              fVar52 * ((fVar22 * fVar81) / fVar42) +
                             fVar36 * ((fVar25 * fVar81) / fVar42)))) -
         (fVar48 * (((fVar85 * fVar38) / fVar70) / fVar61) +
         (fVar36 * (((fVar83 * fVar38) / fVar70) / fVar61) +
         (fVar52 * (((fVar95 * fVar38) / fVar70) / fVar61) +
         (fVar35 * (((fVar93 * fVar38) / fVar70) / fVar61) +
         (fVar47 * (((fVar91 * fVar38) / fVar70) / fVar61) +
         (fVar26 * (((fVar88 * fVar38) / fVar70) / fVar61) +
         (fVar46 * (((fVar60 * fVar38) / fVar70) / fVar61) +
         (fVar34 * (((fVar59 * fVar38) / fVar70) / fVar61) +
         (fVar45 * (((fVar58 * fVar38) / fVar70) / fVar61) +
         (fVar33 * (((fVar79 * fVar38) / fVar70) / fVar61) +
         (fVar44 * (((fVar94 * fVar38) / fVar70) / fVar61) +
         (fVar32 * (((fVar92 * fVar38) / fVar70) / fVar61) +
         (fVar43 * (((fVar90 * fVar38) / fVar70) / fVar61) +
         (fVar51 * (((fVar87 * fVar38) / fVar70) / fVar61) +
         (fVar84 * (((fVar74 * fVar38) / fVar70) / fVar61) +
         (((fVar73 * fVar38) / fVar70) / fVar61 + 0.0 + fVar76 + fVar76) * 3.0) * 4.0) * 5.0) * 6.0)
         * 7.0) * 8.0) * 9.0) * 10.0) * 11.0) * 12.0) * 13.0) * 14.0) * 15.0) * 16.0) * 17.0);
    *(float *)(*param_4 + param_4[2] * 4) =
         (fVar37 + ((fVar11 * fVar77) / fVar42) *
                   (fVar48 + ((fVar10 * fVar77) / fVar42) *
                             ((fVar31 * fVar77) / fVar42 + fVar17 * ((fVar39 * fVar77) / fVar42) +
                              fVar84 * ((fVar40 * fVar77) / fVar42) +
                              fVar51 * ((fVar41 * fVar77) / fVar42) +
                              fVar43 * ((fVar49 * fVar77) / fVar42) +
                              fVar32 * ((fVar55 * fVar77) / fVar42) +
                              fVar44 * ((fVar20 * fVar77) / fVar42) +
                              fVar33 * ((fVar23 * fVar77) / fVar42) +
                              fVar45 * ((fVar50 * fVar77) / fVar42) +
                              fVar34 * ((fVar18 * fVar77) / fVar42) +
                              fVar46 * ((fVar21 * fVar77) / fVar42) +
                              fVar26 * ((fVar24 * fVar77) / fVar42) +
                              fVar47 * ((fVar54 * fVar77) / fVar42) +
                              fVar35 * ((fVar19 * fVar77) / fVar42) +
                              fVar52 * ((fVar22 * fVar77) / fVar42) +
                             fVar36 * ((fVar25 * fVar77) / fVar42)))) -
         (fVar48 * (((fVar38 * fVar12) / fVar70) / fVar61) +
         (fVar36 * (((fVar38 * fVar89) / fVar70) / fVar61) +
         (fVar52 * (((fVar103 * fVar38) / fVar70) / fVar61) +
         (fVar35 * (((fVar101 * fVar38) / fVar70) / fVar61) +
         (fVar47 * (((fVar99 * fVar38) / fVar70) / fVar61) +
         (fVar26 * (((fVar97 * fVar38) / fVar70) / fVar61) +
         (fVar46 * (((fVar66 * fVar38) / fVar70) / fVar61) +
         (fVar34 * (((fVar65 * fVar38) / fVar70) / fVar61) +
         (fVar45 * (((fVar64 * fVar38) / fVar70) / fVar61) +
         (fVar33 * (((fVar63 * fVar38) / fVar70) / fVar61) +
         (fVar44 * (((fVar102 * fVar38) / fVar70) / fVar61) +
         (fVar32 * (((fVar100 * fVar38) / fVar70) / fVar61) +
         (fVar43 * (((fVar98 * fVar38) / fVar70) / fVar61) +
         (fVar51 * (((fVar96 * fVar38) / fVar70) / fVar61) +
         (fVar84 * (((fVar80 * fVar38) / fVar70) / fVar61) +
         (((fVar78 * fVar38) / fVar70) / fVar61 + 0.0 + fVar82 + fVar82) * 3.0) * 4.0) * 5.0) * 6.0)
         * 7.0) * 8.0) * 9.0) * 10.0) * 11.0) * 12.0) * 13.0) * 14.0) * 15.0) * 16.0) * 17.0);
    *(float *)(*param_4 + param_4[2] * 8) =
         fVar48 * ((fVar11 * fVar38) / fVar61) +
         (fVar36 * ((fVar10 * fVar38) / fVar61) +
         (fVar52 * ((fVar25 * fVar38) / fVar61) +
         (fVar35 * ((fVar22 * fVar38) / fVar61) +
         (fVar47 * ((fVar19 * fVar38) / fVar61) +
         (fVar26 * ((fVar54 * fVar38) / fVar61) +
         (fVar46 * ((fVar24 * fVar38) / fVar61) +
         (fVar34 * ((fVar21 * fVar38) / fVar61) +
         (fVar45 * ((fVar18 * fVar38) / fVar61) +
         (fVar33 * ((fVar50 * fVar38) / fVar61) +
         (fVar44 * ((fVar23 * fVar38) / fVar61) +
         (fVar32 * ((fVar20 * fVar38) / fVar61) +
         (fVar43 * ((fVar55 * fVar38) / fVar61) +
         (fVar51 * ((fVar49 * fVar38) / fVar61) +
         (fVar84 * ((fVar41 * fVar38) / fVar61) +
         ((fVar39 * fVar38) / fVar61 + 0.0 + fVar69 + fVar69) * 3.0) * 4.0) * 5.0) * 6.0) * 7.0) *
         8.0) * 9.0) * 10.0) * 11.0) * 12.0) * 13.0) * 14.0) * 15.0) * 16.0) * 17.0;
    *(float *)(*param_4 + 4) =
         (fVar37 + ((fVar11 * fVar75) / fVar42) *
                   (fVar48 + ((fVar10 * fVar75) / fVar42) *
                             ((fVar31 * fVar75) / fVar42 + fVar17 * ((fVar39 * fVar75) / fVar42) +
                              fVar84 * ((fVar40 * fVar75) / fVar42) +
                              fVar51 * ((fVar41 * fVar75) / fVar42) +
                              fVar43 * ((fVar49 * fVar75) / fVar42) +
                              fVar32 * ((fVar55 * fVar75) / fVar42) +
                              fVar44 * ((fVar20 * fVar75) / fVar42) +
                              fVar33 * ((fVar23 * fVar75) / fVar42) +
                              fVar45 * ((fVar50 * fVar75) / fVar42) +
                              fVar34 * ((fVar18 * fVar75) / fVar42) +
                              fVar46 * ((fVar21 * fVar75) / fVar42) +
                              fVar26 * ((fVar24 * fVar75) / fVar42) +
                              fVar47 * ((fVar54 * fVar75) / fVar42) +
                              fVar35 * ((fVar19 * fVar75) / fVar42) +
                              fVar52 * ((fVar22 * fVar75) / fVar42) +
                             fVar36 * ((fVar25 * fVar75) / fVar42)))) -
         (fVar48 * (((fVar85 * fVar53) / fVar70) / fVar61) +
         (fVar36 * (((fVar83 * fVar53) / fVar70) / fVar61) +
         (fVar52 * (((fVar95 * fVar53) / fVar70) / fVar61) +
         (fVar35 * (((fVar93 * fVar53) / fVar70) / fVar61) +
         (fVar47 * (((fVar91 * fVar53) / fVar70) / fVar61) +
         (fVar26 * (((fVar88 * fVar53) / fVar70) / fVar61) +
         (fVar46 * (((fVar60 * fVar53) / fVar70) / fVar61) +
         (fVar34 * (((fVar59 * fVar53) / fVar70) / fVar61) +
         (fVar45 * (((fVar58 * fVar53) / fVar70) / fVar61) +
         (fVar33 * (((fVar79 * fVar53) / fVar70) / fVar61) +
         (fVar44 * (((fVar94 * fVar53) / fVar70) / fVar61) +
         (fVar32 * (((fVar92 * fVar53) / fVar70) / fVar61) +
         (fVar43 * (((fVar90 * fVar53) / fVar70) / fVar61) +
         (fVar51 * (((fVar87 * fVar53) / fVar70) / fVar61) +
         (fVar84 * (((fVar74 * fVar53) / fVar70) / fVar61) +
         (((fVar73 * fVar53) / fVar70) / fVar61 + 0.0 + fVar72 + fVar72) * 3.0) * 4.0) * 5.0) * 6.0)
         * 7.0) * 8.0) * 9.0) * 10.0) * 11.0) * 12.0) * 13.0) * 14.0) * 15.0) * 16.0) * 17.0);
    *(float *)(*param_4 + param_4[2] * 4 + 4) =
         (fVar37 + ((fVar11 * fVar67) / fVar42) *
                   (fVar48 + ((fVar10 * fVar67) / fVar42) *
                             ((fVar31 * fVar67) / fVar42 + fVar17 * ((fVar39 * fVar67) / fVar42) +
                              fVar84 * ((fVar40 * fVar67) / fVar42) +
                              fVar51 * ((fVar41 * fVar67) / fVar42) +
                              fVar43 * ((fVar49 * fVar67) / fVar42) +
                              fVar32 * ((fVar55 * fVar67) / fVar42) +
                              fVar44 * ((fVar20 * fVar67) / fVar42) +
                              fVar33 * ((fVar23 * fVar67) / fVar42) +
                              fVar45 * ((fVar50 * fVar67) / fVar42) +
                              fVar34 * ((fVar18 * fVar67) / fVar42) +
                              fVar46 * ((fVar21 * fVar67) / fVar42) +
                              fVar26 * ((fVar24 * fVar67) / fVar42) +
                              fVar47 * ((fVar54 * fVar67) / fVar42) +
                              fVar35 * ((fVar19 * fVar67) / fVar42) +
                              fVar52 * ((fVar22 * fVar67) / fVar42) +
                             fVar36 * ((fVar25 * fVar67) / fVar42)))) -
         (fVar48 * (((fVar53 * fVar12) / fVar70) / fVar61) +
         (fVar36 * (((fVar53 * fVar89) / fVar70) / fVar61) +
         (fVar52 * (((fVar103 * fVar53) / fVar70) / fVar61) +
         (fVar35 * (((fVar101 * fVar53) / fVar70) / fVar61) +
         (fVar47 * (((fVar99 * fVar53) / fVar70) / fVar61) +
         (fVar26 * (((fVar97 * fVar53) / fVar70) / fVar61) +
         (fVar46 * (((fVar66 * fVar53) / fVar70) / fVar61) +
         (fVar34 * (((fVar65 * fVar53) / fVar70) / fVar61) +
         (fVar45 * (((fVar64 * fVar53) / fVar70) / fVar61) +
         (fVar33 * (((fVar63 * fVar53) / fVar70) / fVar61) +
         (fVar44 * (((fVar102 * fVar53) / fVar70) / fVar61) +
         (fVar32 * (((fVar100 * fVar53) / fVar70) / fVar61) +
         (fVar43 * (((fVar98 * fVar53) / fVar70) / fVar61) +
         (fVar51 * (((fVar96 * fVar53) / fVar70) / fVar61) +
         (fVar84 * (((fVar80 * fVar53) / fVar70) / fVar61) +
         (((fVar78 * fVar53) / fVar70) / fVar61 + 0.0 + fVar86 + fVar86) * 3.0) * 4.0) * 5.0) * 6.0)
         * 7.0) * 8.0) * 9.0) * 10.0) * 11.0) * 12.0) * 13.0) * 14.0) * 15.0) * 16.0) * 17.0);
    *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
         fVar48 * ((fVar11 * fVar53) / fVar61) +
         (fVar36 * ((fVar10 * fVar53) / fVar61) +
         (fVar52 * ((fVar25 * fVar53) / fVar61) +
         (fVar35 * ((fVar22 * fVar53) / fVar61) +
         (fVar47 * ((fVar19 * fVar53) / fVar61) +
         (fVar26 * ((fVar54 * fVar53) / fVar61) +
         (fVar46 * ((fVar24 * fVar53) / fVar61) +
         (fVar34 * ((fVar21 * fVar53) / fVar61) +
         (fVar45 * ((fVar18 * fVar53) / fVar61) +
         (fVar33 * ((fVar50 * fVar53) / fVar61) +
         (fVar44 * ((fVar23 * fVar53) / fVar61) +
         (fVar32 * ((fVar20 * fVar53) / fVar61) +
         (fVar43 * ((fVar55 * fVar53) / fVar61) +
         (fVar51 * ((fVar49 * fVar53) / fVar61) +
         (fVar84 * ((fVar41 * fVar53) / fVar61) +
         ((fVar39 * fVar53) / fVar61 + 0.0 + fVar71 + fVar71) * 3.0) * 4.0) * 5.0) * 6.0) * 7.0) *
         8.0) * 9.0) * 10.0) * 11.0) * 12.0) * 13.0) * 14.0) * 15.0) * 16.0) * 17.0;
    lVar5 = param_4[2];
    pfVar3 = (float *)*param_4;
    pfVar2 = pfVar3 + lVar5;
    fVar10 = pfVar3[lVar5 * 2];
    fVar42 = *pfVar3;
    pfVar7 = pfVar3 + 1;
    fVar61 = *pfVar7;
    fVar49 = fVar10 * 0.0;
    fVar11 = *pfVar2 * 0.0;
    fVar67 = fVar42 * 0.0;
    fVar12 = pfVar7[lVar5];
    fVar50 = pfVar7[lVar5 * 2];
    *pfVar3 = fVar67 + *pfVar2 + fVar49;
    fVar31 = fVar50 * 0.0;
    fVar54 = fVar12 * 0.0;
    fVar55 = fVar61 * 0.0;
    *pfVar7 = fVar55 + fVar12 + fVar31;
    *pfVar2 = fVar42 + fVar11 + fVar49;
    pfVar2[1] = fVar61 + fVar54 + fVar31;
    pfVar3[lVar5 * 2] = fVar67 + (fVar11 - fVar10);
    *(float *)((long)pfVar3 + (lVar5 << 3 | 4U)) = fVar55 + (fVar54 - fVar50);
  }
  if (param_5 != (long *)0x0) {
    lVar5 = param_5[2];
    puVar4 = (undefined8 *)*param_5;
    if (0 < lVar5) {
      lVar6 = param_5[3];
      do {
        *puVar4 = 0;
        lVar5 = lVar5 + -1;
        puVar4 = (undefined8 *)((long)puVar4 + lVar6 * 4);
      } while (lVar5 != 0);
      puVar4 = (undefined8 *)*param_5;
    }
    *(undefined4 *)puVar4 = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 4 + 4) = 0x3f800000;
    *(float *)(*param_5 + param_5[3] * 8) = fVar56 * local_40fc;
    *(float *)(*param_5 + param_5[3] * 0xc) = fVar56 * fVar62;
    *(float *)(*param_5 + (param_5[3] << 4 | 4U)) = fVar56 * local_40fc;
    local_40c0 = &local_40b8;
    *(float *)(*param_5 + param_5[3] * 0x14 + 4) = fVar56 * fVar62;
    lVar5 = 0xd;
    fVar42 = 1.0;
    do {
      local_40b0 = fVar42;
      pfVar2 = (float *)(*param_5 + param_5[3] * lVar5 * 4);
      *pfVar2 = local_40b0 * (fVar8 + local_40fc * fVar57 * fVar62);
      lVar5 = lVar5 + 1;
      pfVar2[1] = local_40b0 * (fVar9 + local_40fc * fVar68 * fVar62);
      fVar42 = fVar17 * local_40b0;
    } while (lVar5 != 0x1f);
  }
  if (*(long *)(lVar1 + 0x28) != local_88) {
    local_40e0 = uVar13;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016cce48  FUN_016cce48  size=464

void FUN_016cce48(float *param_1,long *param_2,float *param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_40a8 [6];
  float *local_4090;
  ulong uStack_4088;
  float *local_4078;
  undefined8 uStack_4070;
  undefined8 local_4060;
  undefined8 local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar10 = *(undefined8 *)(param_3 + 8);
  uVar9 = *(undefined8 *)(param_3 + 6);
  pfVar3 = (float *)*param_2;
  fVar5 = 1.0 / (param_3[3] * param_3[4] - param_3[2] * param_3[5]);
  local_40a8[0] =
       (pfVar3[1] - param_3[1]) * param_3[3] * fVar5 + (*pfVar3 - *param_3) * -param_3[5] * fVar5;
  fVar13 = param_3[10];
  fVar12 = param_3[0xb];
  fVar11 = param_3[0xc];
  local_40a8[4] = 1.0;
  local_40a8[5] = 0.0;
  uVar4 = (ulong)-((uint)local_40a8 >> 2) & 2;
  uVar1 = uVar4;
  if (1 < uVar4) {
    uVar1 = 2;
  }
  local_40a8[1] =
       (*pfVar3 - *param_3) * param_3[4] * fVar5 + (pfVar3[1] - param_3[1]) * -param_3[2] * fVar5;
  local_40a8[3] = 0.0;
  if (uVar1 != 0) {
    uStack_4070 = 0;
    local_4060 = 2;
    local_4090 = local_40a8;
    uStack_4088 = uVar1;
    local_4078 = local_40a8;
    FUN_00e96cf8(&local_4090,local_40a8 + 3,local_40a8 + 5,local_40a8 + 4);
  }
  if (uVar4 < 2) {
    uStack_4088 = 2 - uVar1;
    local_4090 = local_40a8 + uVar1;
    local_70 = 0;
    FUN_00e96cf8(&local_4090,local_40a8 + 3,local_40a8 + 5,local_40a8 + 4);
  }
  fVar5 = local_40a8[5] * SQRT(local_40a8[3]);
  fVar6 = fVar5 * fVar5 * fVar5;
  fVar7 = fVar5 * fVar6;
  fVar8 = fVar5 * fVar7;
  fVar11 = fVar11 + fVar5 * fVar8 *
                    (fVar12 + fVar8 * (fVar13 + fVar7 * ((float)uVar9 +
                                                         fVar5 * (float)((ulong)uVar9 >> 0x20) +
                                                         fVar5 * fVar5 * (float)uVar10 +
                                                        fVar6 * (float)((ulong)uVar10 >> 0x20))));
  fVar5 = fVar11 * 0.0;
  param_1[1] = local_40a8[0] + local_40a8[1] * 0.0 + fVar5;
  param_1[2] = local_40a8[0] * 0.0 + (local_40a8[1] * 0.0 - fVar11);
  *param_1 = local_40a8[0] * 0.0 + local_40a8[1] + fVar5;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016cd018  FUN_016cd018  size=136

void FUN_016cd018(undefined8 *param_1,long *param_2)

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
  uVar2 = puVar1[0x1a];
  param_1[0x1b] = puVar1[0x1b];
  param_1[0x1a] = uVar2;
  uVar2 = puVar1[0x1c];
  param_1[0x1d] = puVar1[0x1d];
  param_1[0x1c] = uVar2;
  param_1[0x1e] = puVar1[0x1e];
  return;
}


// ==== 016cd0a0  FUN_016cd0a0  size=5160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016cd0a0(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 *puVar11;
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
  undefined1 auVar28 [16];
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
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  undefined1 auStack_270 [8];
  double local_268;
  double local_260;
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  double local_210;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  double local_1e0;
  double dStack_1d8;
  double local_1d0;
  double dStack_1c8;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  undefined1 auStack_150 [8];
  undefined1 **local_148;
  undefined1 *local_140;
  undefined1 *local_138;
  undefined1 *local_130;
  undefined1 *local_128;
  undefined1 auStack_120 [32];
  double *local_100;
  double local_f8;
  double local_e8;
  double local_d8;
  double local_c8;
  double local_b8;
  long local_a8;
  
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  dVar6 = *param_3;
  dVar8 = param_3[1];
  dVar42 = param_3[0xe];
  dVar49 = param_3[0xd];
  dVar26 = param_3[2];
  dVar43 = param_3[3];
  dVar30 = param_3[4];
  dVar36 = param_3[5];
  dVar29 = param_3[0x10];
  dVar25 = param_3[0xf];
  dVar20 = param_3[0x12];
  dVar13 = param_3[0x11];
  dVar39 = param_3[0x14];
  dVar33 = param_3[0x13];
  dVar21 = param_3[0x16];
  dVar15 = param_3[0x15];
  dVar32 = param_3[0x18];
  dVar27 = param_3[0x17];
  dVar24 = param_3[0x1a];
  dVar16 = param_3[0x19];
  dVar41 = param_3[0x1c];
  dVar38 = param_3[0x1b];
  dVar10 = param_3[0x1d];
  dVar12 = param_3[0x1e];
  pdVar3 = (double *)*param_2;
  dVar9 = *pdVar3;
  dVar14 = pdVar3[1];
  dVar22 = pdVar3[2];
  dVar45 = _DAT_004144f0 * dVar9 + _DAT_0040ffd0 * dVar14 + dVar22 * 0.0;
  dVar47 = _UNK_004144f8 * dVar9 + _UNK_0040ffd8 * dVar14 + dVar22 * 0.0;
  auVar28._0_8_ = ABS(dVar45);
  auVar28._8_8_ = ABS(dVar47);
  auVar28 = NEON_fmaxp(auVar28,auVar28,8);
  dVar34 = auVar28._0_8_;
  dVar17 = (dVar45 / dVar34) * (dVar45 / dVar34) + (dVar47 / dVar34) * (dVar47 / dVar34);
  dVar23 = dVar45;
  dVar18 = dVar47;
  if (0.0 < dVar17) {
    dVar18 = dVar34 * SQRT(dVar17);
    dVar23 = dVar45 / dVar18;
    dVar18 = dVar47 / dVar18;
  }
  dVar9 = (dVar14 * 0.0 - dVar22) + dVar9 * 0.0;
  if (dVar34 <= 0.0) {
    dVar14 = 0.0;
    if (!NAN(dVar34)) {
      dVar34 = 0.0;
    }
  }
  else {
    dVar14 = 0.0 / dVar34;
    puVar11 = (undefined1 *)(1.0 / dVar34);
    if ((double)puVar11 <= 1.79769313486232e+308) {
      if (1.79769313486232e+308 < dVar34) {
        puVar11 = (undefined1 *)0x3ff0000000000000;
      }
    }
    else {
      dVar34 = 5.562684646268003e-309;
      puVar11 = &DAT_7fefffffffffffff;
    }
    dVar14 = dVar14 * dVar14 * 0.0 +
             dVar45 * (double)puVar11 * dVar45 * (double)puVar11 +
             dVar47 * (double)puVar11 * dVar47 * (double)puVar11;
  }
  dVar34 = dVar34 * SQRT(dVar14);
  local_1e0 = dVar49;
  dStack_1d8 = dVar42;
  local_1d0 = dVar25;
  dStack_1c8 = dVar29;
  local_1c0 = dVar13;
  dStack_1b8 = dVar20;
  local_1b0 = dVar33;
  dStack_1a8 = dVar39;
  local_1a0 = dVar15;
  dStack_198 = dVar21;
  local_190 = dVar27;
  dStack_188 = dVar32;
  local_180 = dVar16;
  dStack_178 = dVar24;
  local_170 = dVar38;
  dStack_168 = dVar41;
  local_160 = dVar10;
  dStack_158 = dVar12;
  dVar14 = atan2(dVar9,dVar34);
  dVar54 = dVar14 * dVar14;
  dVar58 = dVar14 * dVar54;
  dVar57 = dVar14 * dVar58;
  dVar56 = dVar14 * dVar57;
  dVar55 = dVar14 * dVar56;
  dVar53 = dVar14 * dVar55;
  dVar52 = dVar14 * dVar53;
  dVar51 = dVar14 * dVar52;
  dVar50 = dVar14 * dVar51;
  dVar48 = dVar14 * dVar50;
  dVar46 = dVar14 * dVar48;
  dVar44 = dVar14 * dVar46;
  dVar40 = dVar14 * dVar44;
  dVar37 = dVar14 * dVar40;
  dVar31 = dVar14 * dVar37;
  dVar17 = dVar14 * dVar31;
  dVar22 = dVar49 + dVar42 * dVar14 + dVar25 * dVar54 + dVar29 * dVar58 + dVar13 * dVar57 +
           dVar20 * dVar56 + dVar33 * dVar55 + dVar39 * dVar53 + dVar15 * dVar52 + dVar21 * dVar51 +
           dVar27 * dVar50 + dVar32 * dVar48 + dVar16 * dVar46 + dVar24 * dVar44 + dVar38 * dVar40 +
           dVar41 * dVar37 + dVar10 * dVar31 + dVar12 * dVar17;
  if (DAT_00417d48 <= dVar34) {
    param_1[1] = dVar8 + (dVar30 * dVar23 + dVar36 * dVar18) * dVar22;
    *param_1 = dVar6 + (dVar26 * dVar23 + dVar43 * dVar18) * dVar22;
    dVar59 = dVar45;
    dVar60 = dVar47;
  }
  else {
    dVar59 = dVar45 + 0.0001;
    dVar60 = dVar47 + 0.0001;
    auVar7._0_8_ = ABS(dVar59);
    auVar7._8_8_ = ABS(dVar60);
    auVar28 = NEON_fmaxp(auVar7,auVar7,8);
    dVar34 = auVar28._0_8_;
    if (dVar34 <= 0.0) {
      dVar19 = 0.0;
      if (!NAN(dVar34)) {
        dVar34 = 0.0;
      }
    }
    else {
      dVar19 = 0.0 / dVar34;
      puVar11 = (undefined1 *)(1.0 / dVar34);
      if ((double)puVar11 <= 1.79769313486232e+308) {
        if (1.79769313486232e+308 < dVar34) {
          puVar11 = (undefined1 *)0x3ff0000000000000;
        }
      }
      else {
        dVar34 = 5.562684646268003e-309;
        puVar11 = &DAT_7fefffffffffffff;
      }
      dVar19 = dVar19 * dVar19 * 0.0 +
               dVar59 * (double)puVar11 * dVar59 * (double)puVar11 +
               dVar60 * (double)puVar11 * dVar60 * (double)puVar11;
    }
    dVar34 = dVar34 * SQRT(dVar19);
    param_1[1] = dVar8;
    *param_1 = dVar6;
  }
  if (param_4 != (long *)0x0) {
    dVar35 = dVar59 * dVar59 + dVar60 * dVar60;
    dVar19 = dVar43 * dVar60 + dVar26 * dVar59;
    dVar34 = dVar34 * dVar35;
    dVar47 = dVar45 * dVar45 + dVar47 * dVar47 + dVar9 * dVar9;
    dVar6 = (dVar26 * dVar60 - dVar43 * dVar59) * dVar60;
    local_148 = &local_128;
    local_140 = auStack_120;
    local_138 = auStack_150;
    local_130 = auStack_270;
    local_128 = auStack_270;
    local_100 = &local_1e0;
    local_f8 = dVar59;
    local_e8 = dVar9;
    local_d8 = dVar19;
    local_c8 = dVar35;
    local_b8 = dVar47;
    FUN_016ce4c8(&local_148);
    dVar45 = (dVar43 * dVar59 - dVar26 * dVar60) * dVar59;
    *(double *)*param_4 =
         ((dVar49 * dVar6) / dVar34 + dVar14 * ((dVar42 * dVar6) / dVar34) +
          dVar54 * ((dVar25 * dVar6) / dVar34) + dVar58 * ((dVar29 * dVar6) / dVar34) +
          dVar57 * ((dVar13 * dVar6) / dVar34) + dVar56 * ((dVar20 * dVar6) / dVar34) +
          dVar55 * ((dVar33 * dVar6) / dVar34) + dVar53 * ((dVar39 * dVar6) / dVar34) +
          dVar52 * ((dVar15 * dVar6) / dVar34) + dVar51 * ((dVar21 * dVar6) / dVar34) +
          dVar50 * ((dVar27 * dVar6) / dVar34) + dVar48 * ((dVar32 * dVar6) / dVar34) +
          dVar46 * ((dVar16 * dVar6) / dVar34) + dVar44 * ((dVar24 * dVar6) / dVar34) +
          dVar40 * ((dVar38 * dVar6) / dVar34) + dVar37 * ((dVar41 * dVar6) / dVar34) +
          dVar31 * ((dVar10 * dVar6) / dVar34) + dVar17 * ((dVar12 * dVar6) / dVar34)) -
         (local_268 + 0.0 + dVar14 * local_260 + dVar14 * local_260 + dVar54 * local_258 * 3.0 +
          dVar58 * local_250 * 4.0 + dVar57 * local_248 * 5.0 + dVar56 * local_240 * 6.0 +
          dVar55 * local_238 * 7.0 + dVar53 * local_230 * 8.0 + dVar52 * local_228 * 9.0 +
          dVar51 * local_220 * 10.0 + dVar50 * local_218 * 11.0 + dVar48 * local_210 * 12.0 +
          dVar46 * local_208 * 13.0 + dVar44 * local_200 * 14.0 + dVar40 * local_1f8 * 15.0 +
          dVar37 * local_1f0 * 16.0 + dVar31 * local_1e8 * 17.0);
    dVar6 = local_1e0 * dVar45;
    dVar8 = dStack_1d8 * dVar45;
    dVar12 = local_1d0 * dVar45;
    dVar13 = dStack_1c8 * dVar45;
    dVar15 = local_1c0 * dVar45;
    dVar16 = dStack_1b8 * dVar45;
    dVar20 = local_1b0 * dVar45;
    dVar21 = dStack_1a8 * dVar45;
    dVar24 = local_1a0 * dVar45;
    dVar25 = dStack_198 * dVar45;
    dVar27 = local_190 * dVar45;
    dVar29 = dStack_188 * dVar45;
    dVar32 = local_180 * dVar45;
    dVar33 = dStack_178 * dVar45;
    dVar38 = local_170 * dVar45;
    dVar39 = dStack_168 * dVar45;
    dVar10 = local_160 * dVar45;
    dVar45 = dStack_158 * dVar45;
    local_148 = &local_128;
    local_140 = auStack_120;
    local_138 = auStack_150;
    local_130 = auStack_270;
    local_128 = auStack_270;
    local_100 = &local_1e0;
    local_f8 = dVar60;
    local_e8 = dVar9;
    local_d8 = dVar19;
    local_c8 = dVar35;
    local_b8 = dVar47;
    FUN_016ce4c8(&local_148);
    dVar49 = dVar36 * dVar60 + dVar30 * dVar59;
    *(double *)(*param_4 + param_4[2] * 8) =
         (dVar6 / dVar34 + dVar14 * (dVar8 / dVar34) + dVar54 * (dVar12 / dVar34) +
          dVar58 * (dVar13 / dVar34) + dVar57 * (dVar15 / dVar34) + dVar56 * (dVar16 / dVar34) +
          dVar55 * (dVar20 / dVar34) + dVar53 * (dVar21 / dVar34) + dVar52 * (dVar24 / dVar34) +
          dVar51 * (dVar25 / dVar34) + dVar50 * (dVar27 / dVar34) + dVar48 * (dVar29 / dVar34) +
          dVar46 * (dVar32 / dVar34) + dVar44 * (dVar33 / dVar34) + dVar40 * (dVar38 / dVar34) +
          dVar37 * (dVar39 / dVar34) + dVar31 * (dVar10 / dVar34) + dVar17 * (dVar45 / dVar34)) -
         (local_268 + 0.0 + dVar14 * local_260 + dVar14 * local_260 + dVar54 * local_258 * 3.0 +
          dVar58 * local_250 * 4.0 + dVar57 * local_248 * 5.0 + dVar56 * local_240 * 6.0 +
          dVar55 * local_238 * 7.0 + dVar53 * local_230 * 8.0 + dVar52 * local_228 * 9.0 +
          dVar51 * local_220 * 10.0 + dVar50 * local_218 * 11.0 + dVar48 * local_210 * 12.0 +
          dVar46 * local_208 * 13.0 + dVar44 * local_200 * 14.0 + dVar40 * local_1f8 * 15.0 +
          dVar37 * local_1f0 * 16.0 + dVar31 * local_1e8 * 17.0);
    dVar6 = dVar14 * ((local_1d0 * dVar19) / dVar47);
    dVar41 = (dVar30 * dVar60 - dVar36 * dVar59) * dVar60;
    *(double *)(*param_4 + param_4[2] * 0x10) =
         (dVar19 * dStack_1d8) / dVar47 + 0.0 + dVar6 + dVar6 +
         dVar54 * ((dStack_1c8 * dVar19) / dVar47) * 3.0 +
         dVar58 * ((local_1c0 * dVar19) / dVar47) * 4.0 +
         dVar57 * ((dStack_1b8 * dVar19) / dVar47) * 5.0 +
         dVar56 * ((local_1b0 * dVar19) / dVar47) * 6.0 +
         dVar55 * ((dStack_1a8 * dVar19) / dVar47) * 7.0 +
         dVar53 * ((local_1a0 * dVar19) / dVar47) * 8.0 +
         dVar52 * ((dStack_198 * dVar19) / dVar47) * 9.0 +
         dVar51 * ((local_190 * dVar19) / dVar47) * 10.0 +
         dVar50 * ((dStack_188 * dVar19) / dVar47) * 11.0 +
         dVar48 * ((local_180 * dVar19) / dVar47) * 12.0 +
         dVar46 * ((dStack_178 * dVar19) / dVar47) * 13.0 +
         dVar44 * ((local_170 * dVar19) / dVar47) * 14.0 +
         dVar40 * ((dStack_168 * dVar19) / dVar47) * 15.0 +
         dVar37 * ((local_160 * dVar19) / dVar47) * 16.0 +
         dVar31 * ((dStack_158 * dVar19) / dVar47) * 17.0;
    dVar6 = local_1e0 * dVar41;
    dVar8 = dStack_1d8 * dVar41;
    dVar10 = local_1d0 * dVar41;
    dVar12 = dStack_1c8 * dVar41;
    dVar13 = local_1c0 * dVar41;
    dVar15 = dStack_1b8 * dVar41;
    dVar16 = local_1b0 * dVar41;
    dVar20 = dStack_1a8 * dVar41;
    dVar21 = local_1a0 * dVar41;
    dVar24 = dStack_198 * dVar41;
    dVar25 = local_190 * dVar41;
    dVar27 = dStack_188 * dVar41;
    dVar29 = local_180 * dVar41;
    dVar32 = dStack_178 * dVar41;
    dVar33 = local_170 * dVar41;
    dVar38 = dStack_168 * dVar41;
    dVar39 = local_160 * dVar41;
    dVar41 = dStack_158 * dVar41;
    local_148 = &local_128;
    local_140 = auStack_120;
    local_138 = auStack_150;
    local_130 = auStack_270;
    local_128 = auStack_270;
    local_100 = &local_1e0;
    local_f8 = dVar59;
    local_e8 = dVar9;
    local_d8 = dVar49;
    local_c8 = dVar35;
    local_b8 = dVar47;
    FUN_016ce4c8(&local_148);
    dVar59 = (dVar36 * dVar59 - dVar30 * dVar60) * dVar59;
    *(double *)(*param_4 + 8) =
         (dVar6 / dVar34 + dVar14 * (dVar8 / dVar34) + dVar54 * (dVar10 / dVar34) +
          dVar58 * (dVar12 / dVar34) + dVar57 * (dVar13 / dVar34) + dVar56 * (dVar15 / dVar34) +
          dVar55 * (dVar16 / dVar34) + dVar53 * (dVar20 / dVar34) + dVar52 * (dVar21 / dVar34) +
          dVar51 * (dVar24 / dVar34) + dVar50 * (dVar25 / dVar34) + dVar48 * (dVar27 / dVar34) +
          dVar46 * (dVar29 / dVar34) + dVar44 * (dVar32 / dVar34) + dVar40 * (dVar33 / dVar34) +
          dVar37 * (dVar38 / dVar34) + dVar31 * (dVar39 / dVar34) + dVar17 * (dVar41 / dVar34)) -
         (local_268 + 0.0 + dVar14 * local_260 + dVar14 * local_260 + dVar54 * local_258 * 3.0 +
          dVar58 * local_250 * 4.0 + dVar57 * local_248 * 5.0 + dVar56 * local_240 * 6.0 +
          dVar55 * local_238 * 7.0 + dVar53 * local_230 * 8.0 + dVar52 * local_228 * 9.0 +
          dVar51 * local_220 * 10.0 + dVar50 * local_218 * 11.0 + dVar48 * local_210 * 12.0 +
          dVar46 * local_208 * 13.0 + dVar44 * local_200 * 14.0 + dVar40 * local_1f8 * 15.0 +
          dVar37 * local_1f0 * 16.0 + dVar31 * local_1e8 * 17.0);
    dVar8 = local_1e0 * dVar59;
    dVar10 = dStack_1d8 * dVar59;
    dVar12 = local_1d0 * dVar59;
    dVar13 = dStack_1c8 * dVar59;
    dVar15 = local_1c0 * dVar59;
    dVar16 = dStack_1b8 * dVar59;
    dVar20 = local_1b0 * dVar59;
    dVar21 = dStack_1a8 * dVar59;
    dVar24 = local_1a0 * dVar59;
    dVar25 = dStack_198 * dVar59;
    dVar27 = local_190 * dVar59;
    dVar29 = dStack_188 * dVar59;
    dVar32 = local_180 * dVar59;
    dVar33 = dStack_178 * dVar59;
    dVar38 = local_170 * dVar59;
    dVar39 = dStack_168 * dVar59;
    dVar6 = local_160 * dVar59;
    dVar59 = dStack_158 * dVar59;
    local_148 = &local_128;
    local_140 = auStack_120;
    local_138 = auStack_150;
    local_130 = auStack_270;
    local_128 = auStack_270;
    local_100 = &local_1e0;
    local_f8 = dVar60;
    local_e8 = dVar9;
    local_d8 = dVar49;
    local_c8 = dVar35;
    local_b8 = dVar47;
    FUN_016ce4c8(&local_148);
    *(double *)(*param_4 + param_4[2] * 8 + 8) =
         (dVar8 / dVar34 + dVar14 * (dVar10 / dVar34) + dVar54 * (dVar12 / dVar34) +
          dVar58 * (dVar13 / dVar34) + dVar57 * (dVar15 / dVar34) + dVar56 * (dVar16 / dVar34) +
          dVar55 * (dVar20 / dVar34) + dVar53 * (dVar21 / dVar34) + dVar52 * (dVar24 / dVar34) +
          dVar51 * (dVar25 / dVar34) + dVar50 * (dVar27 / dVar34) + dVar48 * (dVar29 / dVar34) +
          dVar46 * (dVar32 / dVar34) + dVar44 * (dVar33 / dVar34) + dVar40 * (dVar38 / dVar34) +
          dVar37 * (dVar39 / dVar34) + dVar31 * (dVar6 / dVar34) + dVar17 * (dVar59 / dVar34)) -
         (local_268 + 0.0 + dVar14 * local_260 + dVar14 * local_260 + dVar54 * local_258 * 3.0 +
          dVar58 * local_250 * 4.0 + dVar57 * local_248 * 5.0 + dVar56 * local_240 * 6.0 +
          dVar55 * local_238 * 7.0 + dVar53 * local_230 * 8.0 + dVar52 * local_228 * 9.0 +
          dVar51 * local_220 * 10.0 + dVar50 * local_218 * 11.0 + dVar48 * local_210 * 12.0 +
          dVar46 * local_208 * 13.0 + dVar44 * local_200 * 14.0 + dVar40 * local_1f8 * 15.0 +
          dVar37 * local_1f0 * 16.0 + dVar31 * local_1e8 * 17.0);
    dVar6 = dVar14 * ((local_1d0 * dVar49) / dVar47);
    *(double *)(*param_4 + (param_4[2] << 4 | 8U)) =
         (dVar49 * dStack_1d8) / dVar47 + 0.0 + dVar6 + dVar6 +
         dVar54 * ((dStack_1c8 * dVar49) / dVar47) * 3.0 +
         dVar58 * ((local_1c0 * dVar49) / dVar47) * 4.0 +
         dVar57 * ((dStack_1b8 * dVar49) / dVar47) * 5.0 +
         dVar56 * ((local_1b0 * dVar49) / dVar47) * 6.0 +
         dVar55 * ((dStack_1a8 * dVar49) / dVar47) * 7.0 +
         dVar53 * ((local_1a0 * dVar49) / dVar47) * 8.0 +
         dVar52 * ((dStack_198 * dVar49) / dVar47) * 9.0 +
         dVar51 * ((local_190 * dVar49) / dVar47) * 10.0 +
         dVar50 * ((dStack_188 * dVar49) / dVar47) * 11.0 +
         dVar48 * ((local_180 * dVar49) / dVar47) * 12.0 +
         dVar46 * ((dStack_178 * dVar49) / dVar47) * 13.0 +
         dVar44 * ((local_170 * dVar49) / dVar47) * 14.0 +
         dVar40 * ((dStack_168 * dVar49) / dVar47) * 15.0 +
         dVar37 * ((local_160 * dVar49) / dVar47) * 16.0 +
         dVar31 * ((dStack_158 * dVar49) / dVar47) * 17.0;
    pdVar3 = (double *)*param_4;
    lVar4 = param_4[2];
    dVar8 = pdVar3[1];
    dVar6 = *pdVar3;
    dVar12 = (pdVar3 + lVar4)[1];
    dVar10 = pdVar3[lVar4];
    dVar13 = (pdVar3 + lVar4 * 2)[1];
    dVar34 = pdVar3[lVar4 * 2];
    dVar15 = dVar6 * 0.0;
    dVar16 = dVar8 * 0.0;
    auVar28 = NEON_fmov(0xbff0000000000000,8);
    pdVar3[1] = dVar12 + dVar16 + dVar13 * 0.0;
    *pdVar3 = dVar10 + dVar15 + dVar34 * 0.0;
    (pdVar3 + lVar4)[1] = dVar8 + dVar12 * 0.0 + dVar13 * 0.0;
    pdVar3[lVar4] = dVar6 + dVar10 * 0.0 + dVar34 * 0.0;
    (pdVar3 + lVar4 * 2)[1] = dVar16 + dVar12 * 0.0 + auVar28._8_8_ * dVar13;
    pdVar3[lVar4 * 2] = dVar15 + dVar10 * 0.0 + auVar28._0_8_ * dVar34;
  }
  if (param_5 != (long *)0x0) {
    puVar2 = (undefined8 *)*param_5;
    if (0 < param_5[2]) {
      lVar5 = param_5[3];
      lVar4 = 0;
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        lVar4 = lVar4 + 1;
        puVar2 = puVar2 + lVar5;
      } while (lVar4 < param_5[2]);
      puVar2 = (undefined8 *)*param_5;
    }
    *puVar2 = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + param_5[3] * 8 + 8) = 0x3ff0000000000000;
    *(double *)(*param_5 + param_5[3] * 0x10) = dVar22 * dVar23;
    *(double *)(*param_5 + param_5[3] * 0x18) = dVar22 * dVar18;
    *(double *)(*param_5 + (param_5[3] << 5 | 8U)) = dVar22 * dVar23;
    *(double *)(*param_5 + param_5[3] * 0x28 + 8) = dVar22 * dVar18;
    dVar6 = dVar26 * dVar23 + dVar43 * dVar18;
    dVar8 = dVar30 * dVar23 + dVar36 * dVar18;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0x68);
    pdVar3[1] = dVar8;
    *pdVar3 = dVar6;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0x70);
    pdVar3[1] = dVar8 * dVar14;
    *pdVar3 = dVar6 * dVar14;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0x78);
    pdVar3[1] = dVar8 * dVar54;
    *pdVar3 = dVar6 * dVar54;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0x80);
    pdVar3[1] = dVar8 * dVar58;
    *pdVar3 = dVar6 * dVar58;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0x88);
    pdVar3[1] = dVar8 * dVar57;
    *pdVar3 = dVar6 * dVar57;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0x90);
    pdVar3[1] = dVar8 * dVar56;
    *pdVar3 = dVar6 * dVar56;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0x98);
    pdVar3[1] = dVar8 * dVar55;
    *pdVar3 = dVar6 * dVar55;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xa0);
    pdVar3[1] = dVar8 * dVar53;
    *pdVar3 = dVar6 * dVar53;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xa8);
    pdVar3[1] = dVar8 * dVar52;
    *pdVar3 = dVar6 * dVar52;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xb0);
    pdVar3[1] = dVar8 * dVar51;
    *pdVar3 = dVar6 * dVar51;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xb8);
    pdVar3[1] = dVar8 * dVar50;
    *pdVar3 = dVar6 * dVar50;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xc0);
    pdVar3[1] = dVar8 * dVar48;
    *pdVar3 = dVar6 * dVar48;
    pdVar3 = (double *)(*param_5 + param_5[3] * 200);
    pdVar3[1] = dVar8 * dVar46;
    *pdVar3 = dVar6 * dVar46;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xd0);
    pdVar3[1] = dVar8 * dVar44;
    *pdVar3 = dVar6 * dVar44;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xd8);
    pdVar3[1] = dVar8 * dVar40;
    *pdVar3 = dVar6 * dVar40;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xe0);
    pdVar3[1] = dVar8 * dVar37;
    *pdVar3 = dVar6 * dVar37;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xe8);
    pdVar3[1] = dVar8 * dVar31;
    *pdVar3 = dVar6 * dVar31;
    pdVar3 = (double *)(*param_5 + param_5[3] * 0xf0);
    pdVar3[1] = dVar8 * dVar17;
    *pdVar3 = dVar6 * dVar17;
  }
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016ce4c8  FUN_016ce4c8  size=616

void FUN_016ce4c8(undefined8 *param_1)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  lVar1 = param_1[1];
  dVar6 = *(double *)(lVar1 + 0x28);
  dVar7 = *(double *)(lVar1 + 0x38);
  dVar9 = *(double *)(lVar1 + 0x48);
  dVar8 = **(double **)(lVar1 + 0x20);
  dVar2 = *(double *)(lVar1 + 0x58);
  dVar3 = *(double *)(lVar1 + 0x68);
  pdVar4 = *(double **)*param_1;
  pdVar4[1] = (((*(double **)(lVar1 + 0x20))[1] * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  *pdVar4 = ((dVar8 * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  lVar1 = param_1[1];
  dVar6 = *(double *)(lVar1 + 0x28);
  dVar7 = *(double *)(lVar1 + 0x38);
  dVar9 = *(double *)(lVar1 + 0x48);
  dVar8 = *(double *)(*(long *)(lVar1 + 0x20) + 0x10);
  dVar2 = *(double *)(lVar1 + 0x58);
  dVar3 = *(double *)(lVar1 + 0x68);
  lVar5 = *(long *)*param_1;
  *(double *)(lVar5 + 0x18) =
       ((*(double *)(*(long *)(lVar1 + 0x20) + 0x18) * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  *(double *)(lVar5 + 0x10) = ((dVar8 * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  lVar1 = param_1[1];
  dVar6 = *(double *)(lVar1 + 0x28);
  dVar7 = *(double *)(lVar1 + 0x38);
  dVar9 = *(double *)(lVar1 + 0x48);
  dVar8 = *(double *)(*(long *)(lVar1 + 0x20) + 0x20);
  dVar2 = *(double *)(lVar1 + 0x58);
  dVar3 = *(double *)(lVar1 + 0x68);
  lVar5 = *(long *)*param_1;
  *(double *)(lVar5 + 0x28) =
       ((*(double *)(*(long *)(lVar1 + 0x20) + 0x28) * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  *(double *)(lVar5 + 0x20) = ((dVar8 * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  lVar1 = param_1[1];
  dVar6 = *(double *)(lVar1 + 0x28);
  dVar7 = *(double *)(lVar1 + 0x38);
  dVar9 = *(double *)(lVar1 + 0x48);
  dVar8 = *(double *)(*(long *)(lVar1 + 0x20) + 0x30);
  dVar2 = *(double *)(lVar1 + 0x58);
  dVar3 = *(double *)(lVar1 + 0x68);
  lVar5 = *(long *)*param_1;
  *(double *)(lVar5 + 0x38) =
       ((*(double *)(*(long *)(lVar1 + 0x20) + 0x38) * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  *(double *)(lVar5 + 0x30) = ((dVar8 * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  lVar1 = param_1[1];
  dVar6 = *(double *)(lVar1 + 0x28);
  dVar7 = *(double *)(lVar1 + 0x38);
  dVar9 = *(double *)(lVar1 + 0x48);
  dVar8 = *(double *)(*(long *)(lVar1 + 0x20) + 0x40);
  dVar2 = *(double *)(lVar1 + 0x58);
  dVar3 = *(double *)(lVar1 + 0x68);
  lVar5 = *(long *)*param_1;
  *(double *)(lVar5 + 0x48) =
       ((*(double *)(*(long *)(lVar1 + 0x20) + 0x48) * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  *(double *)(lVar5 + 0x40) = ((dVar8 * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  lVar1 = param_1[1];
  dVar6 = *(double *)(lVar1 + 0x28);
  dVar7 = *(double *)(lVar1 + 0x38);
  dVar9 = *(double *)(lVar1 + 0x48);
  dVar8 = *(double *)(*(long *)(lVar1 + 0x20) + 0x50);
  dVar2 = *(double *)(lVar1 + 0x58);
  dVar3 = *(double *)(lVar1 + 0x68);
  lVar5 = *(long *)*param_1;
  *(double *)(lVar5 + 0x58) =
       ((*(double *)(*(long *)(lVar1 + 0x20) + 0x58) * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  *(double *)(lVar5 + 0x50) = ((dVar8 * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  lVar1 = param_1[1];
  dVar6 = *(double *)(lVar1 + 0x28);
  dVar7 = *(double *)(lVar1 + 0x38);
  dVar9 = *(double *)(lVar1 + 0x48);
  dVar8 = *(double *)(*(long *)(lVar1 + 0x20) + 0x60);
  dVar2 = *(double *)(lVar1 + 0x58);
  dVar3 = *(double *)(lVar1 + 0x68);
  lVar5 = *(long *)*param_1;
  *(double *)(lVar5 + 0x68) =
       ((*(double *)(*(long *)(lVar1 + 0x20) + 0x68) * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  *(double *)(lVar5 + 0x60) = ((dVar8 * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  lVar1 = param_1[1];
  dVar6 = *(double *)(lVar1 + 0x28);
  dVar7 = *(double *)(lVar1 + 0x38);
  dVar9 = *(double *)(lVar1 + 0x48);
  dVar8 = *(double *)(*(long *)(lVar1 + 0x20) + 0x70);
  dVar2 = *(double *)(lVar1 + 0x58);
  dVar3 = *(double *)(lVar1 + 0x68);
  lVar5 = *(long *)*param_1;
  *(double *)(lVar5 + 0x78) =
       ((*(double *)(*(long *)(lVar1 + 0x20) + 0x78) * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  *(double *)(lVar5 + 0x70) = ((dVar8 * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  lVar1 = param_1[1];
  dVar6 = *(double *)(lVar1 + 0x28);
  dVar7 = *(double *)(lVar1 + 0x38);
  dVar9 = *(double *)(lVar1 + 0x48);
  dVar8 = *(double *)(*(long *)(lVar1 + 0x20) + 0x80);
  dVar2 = *(double *)(lVar1 + 0x58);
  dVar3 = *(double *)(lVar1 + 0x68);
  lVar5 = *(long *)*param_1;
  *(double *)(lVar5 + 0x88) =
       ((*(double *)(*(long *)(lVar1 + 0x20) + 0x88) * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  *(double *)(lVar5 + 0x80) = ((dVar8 * dVar6 * dVar7 * dVar9) / dVar2) / dVar3;
  return;
}


// ==== 016ce730  FUN_016ce730  size=228

void FUN_016ce730(long *param_1,undefined4 *param_2,long *param_3)

{
  char *local_48;
  long lStack_40;
  char *local_38;
  long local_30;
  undefined8 uStack_28;
  undefined1 auStack_18 [8];
  
  FUN_016ce830(param_1,*param_2);
  *param_1 = (long)(PTR_DAT_019a7d70 + 0x10);
  local_48 = (char *)*param_3;
  if (param_3[1] - (long)local_48 == 0x18) {
    local_30 = 0;
    uStack_28 = 0;
    lStack_40 = 3;
                    /* try { // try from 016ce77c to 016ce7b7 has its CatchHandler @ 016ce814 */
    FUN_016cfbc8(param_1 + 5,&local_48,auStack_18);
    (**(code **)(*param_1 + 0x98))(*(undefined8 *)(local_48 + 0x10),param_1);
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    if (local_30 != 0) {
      free(*(void **)(local_30 + -8));
    }
    return;
  }
  lStack_40 = param_3[1] - (long)local_48 >> 3;
  local_48 = "params.size()";
  local_38 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_30 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_48,&DAT_0040e0d9,0
              );
}


// ==== 016ce830  FUN_016ce830  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016ce830(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a7d78;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x18) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 3;
                    /* try { // try from 016ce880 to 016ce8a7 has its CatchHandler @ 016ce930 */
    FUN_016cfbc8(param_1 + 5,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016ce94c  FUN_016ce94c  size=88

void FUN_016ce94c(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0x40);
  puVar1 = PTR_DAT_019a7d70;
  lVar3 = *(long *)(param_2 + 8);
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x18);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  plVar2[4] = lVar5;
  plVar2[3] = lVar4;
  lVar5 = *(long *)(param_2 + 0x30);
  lVar4 = *(long *)(param_2 + 0x28);
  lVar3 = *(long *)(param_2 + 0x38);
  *param_1 = plVar2;
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[6] = lVar5;
  plVar2[5] = lVar4;
  plVar2[7] = lVar3;
  return;
}


// ==== 016ce9a4  FUN_016ce9a4  size=288

void FUN_016ce9a4(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  double *local_a8 [3];
  long local_90;
  float *local_80;
  float local_74;
  float local_70;
  float local_6c;
  float *local_68 [3];
  float *local_50;
  undefined8 uStack_48;
  long local_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(local_a8,param_2);
                    /* try { // try from 016ce9dc to 016ce9e3 has its CatchHandler @ 016ceacc */
  plVar2 = (long *)FUN_0068b3fc(0x28);
  local_74 = (float)*local_a8[0];
  local_70 = (float)local_a8[0][1];
  local_80 = &local_74;
  local_6c = (float)local_a8[0][2];
                    /* try { // try from 016cea28 to 016cea2f has its CatchHandler @ 016ceac4 */
  local_68[0] = local_80;
  FUN_016cf3e4(plVar2,uVar1,local_68);
  *plVar2 = (long)(PTR_DAT_019a7d80 + 0x10);
  local_50 = local_80;
  uStack_48 = 3;
  local_38 = 0;
  uStack_30 = 0;
                    /* try { // try from 016cea54 to 016cea8f has its CatchHandler @ 016cead4 */
  FUN_016cfba8(plVar2 + 3,&local_50,auStack_28);
  (**(code **)(*plVar2 + 0x98))(local_50[2],plVar2);
  (**(code **)(*plVar2 + 0xa8))(0x7f7fffff,plVar2);
  if (local_38 != 0) {
    free(*(void **)(local_38 + -8));
  }
  *param_1 = plVar2;
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  return;
}


// ==== 016ceb08  FUN_016ceb08  size=8

undefined8 FUN_016ceb08(void)

{
  return 7;
}


// ==== 016ceb10  FUN_016ceb10  size=224

void FUN_016ceb10(undefined8 param_1,long *param_2)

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
  undefined2 local_3f;
  void *local_38;
  
  local_48 = 0x12;
  local_47 = *(undefined8 *)PTR_s_Spherical_019a3448;
  local_3f = 0x6c;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 016ceb80 to 016ceb8f has its CatchHandler @ 016cec20 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 8;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
                    /* try { // try from 016ceba4 to 016cebbb has its CatchHandler @ 016cebf0 */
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


// ==== 016cec3c  FUN_016cec3c  size=20

void FUN_016cec3c(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x28;
  param_1[1] = 3;
  return;
}


// ==== 016cec50  FUN_016cec50  size=132

void FUN_016cec50(long *param_1,undefined8 *param_2)

{
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  undefined8 uStack_40;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 3) {
    uStack_58 = param_2[1];
    local_60 = *param_2;
    local_48 = 0;
    uStack_40 = 0;
                    /* try { // try from 016cec78 to 016cec7f has its CatchHandler @ 016cecd4 */
    (**(code **)(*param_1 + 0x58))(param_1,&local_60);
    if (local_48 != 0) {
      free(*(void **)(local_48 + -8));
    }
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  uStack_18 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_007053f8("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_30,&DAT_0040e0d9,0
              );
}


// ==== 016cecf0  FUN_016cecf0  size=76

void FUN_016cecf0(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)*param_2;
  lVar2 = *plVar1;
  param_1[6] = plVar1[1];
  param_1[5] = lVar2;
  param_1[7] = plVar1[2];
  (**(code **)(*param_1 + 0x98))(*(undefined8 *)(*param_2 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x016ced38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  return;
}


// ==== 016ced3c  FUN_016ced3c  size=172

void FUN_016ced3c(double param_1,long *param_2)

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
  param_2[6] = (long)(auVar4._8_8_ + ((double)param_2[6] + auVar3._8_8_) * param_1);
  param_2[5] = (long)(auVar4._0_8_ + ((double)param_2[5] + auVar3._0_8_) * param_1);
  return;
}


// ==== 016cede8  FUN_016cede8  size=312

undefined8 FUN_016cede8(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  undefined8 uVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  pdVar2 = (double *)*param_2;
  dVar3 = pdVar2[2];
  if ((dVar3 == 0.0) ||
     (dVar6 = pdVar2[1], dVar5 = *pdVar2, dVar4 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar4 < (dVar5 / dVar3) * (dVar5 / dVar3) + (dVar6 / dVar3) * (dVar6 / dVar3))) {
    uVar1 = 0;
  }
  else {
    if ((param_4 != (long *)0x0 && *param_4 != 0) || (param_5 != (long *)0x0 && *param_5 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Jacobians not implemented",0x19);
    }
    pdVar2 = (double *)*param_2;
    dVar7 = (double)param_1[6];
    dVar6 = (double)param_1[5];
    dVar5 = (double)param_1[7];
    dVar4 = pdVar2[2];
    dVar3 = atan(pdVar2[1] / dVar4);
    dVar4 = asin(*pdVar2 / SQRT(*pdVar2 * *pdVar2 + pdVar2[1] * pdVar2[1] + dVar4 * dVar4));
    pdVar2 = (double *)*param_3;
    uVar1 = 1;
    pdVar2[1] = dVar7 + dVar3 / dVar5;
    *pdVar2 = dVar6 + dVar4 / dVar5;
  }
  return uVar1;
}


// ==== 016cef20  FUN_016cef20  size=216

void FUN_016cef20(double *param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if ((param_4 == (long *)0x0 || *param_4 == 0) && (param_5 == (long *)0x0 || *param_5 == 0)) {
    pdVar1 = (double *)*param_3;
    dVar5 = *(double *)(param_2 + 0x30);
    dVar4 = *(double *)(param_2 + 0x28);
    dVar3 = *(double *)(param_2 + 0x38);
    dVar6 = pdVar1[2];
    dVar2 = atan(pdVar1[1] / dVar6);
    dVar6 = asin(*pdVar1 / SQRT(*pdVar1 * *pdVar1 + pdVar1[1] * pdVar1[1] + dVar6 * dVar6));
    param_1[1] = dVar5 + dVar2 / dVar3;
    *param_1 = dVar4 + dVar6 / dVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Jacobians not implemented",0x19);
}


// ==== 016ceff8  FUN_016ceff8  size=132

void FUN_016ceff8(double *param_1,long param_2,long *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double local_48;
  double dStack_40;
  double local_38;
  double local_28;
  
  dVar1 = *(double *)(param_2 + 0x30);
  dVar3 = *(double *)(param_2 + 0x38);
  dVar2 = ((double *)*param_3)[1];
  sincos(dVar3 * (*(double *)*param_3 - *(double *)(param_2 + 0x28)),&local_28,&local_38);
  sincos(dVar3 * (dVar2 - dVar1),&dStack_40,&local_48);
  *param_1 = local_28;
  param_1[1] = local_38 * dStack_40;
  param_1[2] = local_38 * local_48;
  return;
}


// ==== 016cf07c  FUN_016cf07c  size=300

undefined8 FUN_016cf07c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  
  pdVar3 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar5 = *pdVar3;
  if ((((dVar5 < 0.0) || (dVar4 = pdVar3[1], dVar4 < 0.0)) || ((double)((short)iVar1 + -1) < dVar5))
     || ((double)((iVar1 >> 0x10) + -1) < dVar4)) {
    uVar2 = 0;
  }
  else {
    if ((param_4 != (long *)0x0) && (*param_4 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Jacobians not implemented",0x19);
    }
    dVar5 = (double)param_1[6];
    dVar6 = (double)param_1[7];
    dVar4 = ((double *)*param_2)[1];
    sincos(dVar6 * (*(double *)*param_2 - (double)param_1[5]),&dStack_58,&local_60);
    sincos(dVar6 * (dVar4 - dVar5),&dStack_48,&local_50);
    pdVar3 = (double *)*param_3;
    uVar2 = 1;
    pdVar3[1] = (local_60 * dStack_48) / (local_60 * local_50);
    *pdVar3 = dStack_58 / (local_60 * local_50);
  }
  return uVar2;
}


// ==== 016cf1a8  FUN_016cf1a8  size=88

void FUN_016cf1a8(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  plVar2 = (long *)FUN_0068b3fc(0x40);
  puVar1 = PTR_DAT_019a7d78;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar5 = *(long *)(param_2 + 0x30);
  lVar4 = *(long *)(param_2 + 0x28);
  lVar3 = *(long *)(param_2 + 0x38);
  *param_1 = plVar2;
  plVar2[6] = lVar5;
  plVar2[5] = lVar4;
  plVar2[7] = lVar3;
  return;
}


// ==== 016cf200  FUN_016cf200  size=172

void FUN_016cf200(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  double *local_60 [3];
  long local_48;
  float *local_38;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(local_60,param_2);
                    /* try { // try from 016cf238 to 016cf23f has its CatchHandler @ 016cf2bc */
  uVar2 = FUN_0068b3fc(0x28);
  local_2c = (float)*local_60[0];
  local_28 = (float)local_60[0][1];
  local_38 = &local_2c;
  local_24 = (float)local_60[0][2];
                    /* try { // try from 016cf280 to 016cf287 has its CatchHandler @ 016cf2ac */
  FUN_016cf3e4(uVar2,uVar1,&local_38);
  *param_1 = uVar2;
  if (local_48 != 0) {
    free(*(void **)(local_48 + -8));
  }
  return;
}


// ==== 016cf2d8  FUN_016cf2d8  size=116

void FUN_016cf2d8(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016cf2f8 to 016cf2ff has its CatchHandler @ 016cf34c */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016cf368  FUN_016cf368  size=124

void FUN_016cf368(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 3) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[6] = (long)pdVar1[1];
    param_1[5] = (long)dVar2;
    param_1[7] = (long)pdVar1[2];
                    /* WARNING: Could not recover jumptable at 0x016cf3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016cf3e4  FUN_016cf3e4  size=176

void FUN_016cf3e4(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a7d88;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = *param_3;
  local_28 = 0;
  uStack_20 = 0;
  uStack_38 = 3;
                    /* try { // try from 016cf420 to 016cf447 has its CatchHandler @ 016cf494 */
  FUN_016cfba8(param_1 + 3,&local_40,auStack_18);
  (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016cf4b0  FUN_016cf4b0  size=80

void FUN_016cf4b0(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = (long *)FUN_0068b3fc(0x28);
  puVar2 = PTR_DAT_019a7d88;
  lVar4 = *(long *)(param_2 + 8);
  plVar3[2] = *(long *)(param_2 + 0x10);
  plVar3[1] = lVar4;
  *plVar3 = (long)(puVar2 + 0x10);
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x18);
  *param_1 = plVar3;
  *(undefined4 *)(plVar3 + 4) = uVar1;
  plVar3[3] = lVar4;
  return;
}


// ==== 016cf500  FUN_016cf500  size=220

void FUN_016cf500(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long local_a8 [3];
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined8 local_47;
  undefined2 local_3f;
  void *local_38;
  undefined1 auStack_28 [8];
  
  local_48 = 0x12;
  local_47 = *(undefined8 *)PTR_s_Spherical_019a3448;
  local_3f = 0x6c;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 016cf56c to 016cf57b has its CatchHandler @ 016cf60c */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8[0] = (long)param_2 + 0x24;
  local_90 = 0;
  uStack_88 = 0;
  local_a8[1] = 0;
                    /* try { // try from 016cf590 to 016cf5a7 has its CatchHandler @ 016cf5dc */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016cf628  FUN_016cf628  size=20

void FUN_016cf628(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x18;
  param_1[1] = 3;
  return;
}


// ==== 016cf63c  FUN_016cf63c  size=116

void FUN_016cf63c(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016cf65c to 016cf663 has its CatchHandler @ 016cf6b0 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016cf6cc  FUN_016cf6cc  size=132

void FUN_016cf6cc(long *param_1,long *param_2)

{
  float *pfVar1;
  float fVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 3) {
    pfVar1 = (float *)*param_2;
    fVar2 = *pfVar1;
    *(float *)(param_1 + 3) = fVar2;
    *(float *)((long)param_1 + 0x1c) = pfVar1[1];
    *(float *)(param_1 + 4) = pfVar1[2];
                    /* WARNING: Could not recover jumptable at 0x016cf714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / fVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016cf750  FUN_016cf750  size=176

void FUN_016cf750(float param_1,long *param_2)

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
  param_2[3] = CONCAT44(((float)((ulong)param_2[3] >> 0x20) + 0.5) * param_1 + -0.5,
                        ((float)param_2[3] + 0.5) * param_1 + -0.5);
  return;
}


// ==== 016cf800  FUN_016cf800  size=308

undefined8 FUN_016cf800(long *param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar2 == 0.0) ||
     (uVar5 = *(undefined8 *)*param_2, fVar3 = (float)uVar5 / fVar2,
     fVar2 = (float)((ulong)uVar5 >> 0x20) / fVar2, fVar4 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar4 < fVar3 * fVar3 + fVar2 * fVar2)) {
    uVar5 = 0;
  }
  else {
    if ((param_4 != (long *)0x0 && *param_4 != 0) || (param_5 != (long *)0x0 && *param_5 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Jacobians not implemented",0x19);
    }
    pfVar1 = (float *)*param_2;
    lVar6 = param_1[3];
    fVar2 = *(float *)(param_1 + 4);
    fVar7 = pfVar1[1];
    fVar8 = pfVar1[2];
    fVar3 = atanf(fVar7 / fVar8);
    fVar4 = *pfVar1;
    fVar4 = asinf(fVar4 / SQRT(fVar4 + fVar4 * (fVar7 + fVar7 * fVar8 * fVar8)));
    uVar5 = 1;
    *(ulong *)*param_3 =
         CONCAT44((float)((ulong)lVar6 >> 0x20) + fVar3 / fVar2,(float)lVar6 + fVar4 / fVar2);
  }
  return uVar5;
}


// ==== 016cf934  FUN_016cf934  size=212

void FUN_016cf934(undefined8 *param_1,long param_2,long *param_3,long *param_4,long *param_5)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  
  if ((param_4 == (long *)0x0 || *param_4 == 0) && (param_5 == (long *)0x0 || *param_5 == 0)) {
    pfVar2 = (float *)*param_3;
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    fVar1 = *(float *)(param_2 + 0x20);
    fVar6 = pfVar2[1];
    fVar7 = pfVar2[2];
    fVar3 = atanf(fVar6 / fVar7);
    fVar4 = *pfVar2;
    fVar4 = asinf(fVar4 / SQRT(fVar4 + fVar4 * (fVar6 + fVar6 * fVar7 * fVar7)));
    *param_1 = CONCAT44((float)((ulong)uVar5 >> 0x20) + fVar3 / fVar1,(float)uVar5 + fVar4 / fVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Jacobians not implemented",0x19);
}


// ==== 016cfa08  FUN_016cfa08  size=124

void FUN_016cfa08(float *param_1,long param_2,long *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  
  fVar1 = *(float *)(param_2 + 0x1c);
  fVar3 = *(float *)(param_2 + 0x20);
  fVar2 = ((float *)*param_3)[1];
  sincosf(fVar3 * (*(float *)*param_3 - *(float *)(param_2 + 0x18)),&fStack_24,&local_28);
  sincosf(fVar3 * (fVar2 - fVar1),&fStack_34,&local_38);
  *param_1 = fStack_24;
  param_1[1] = local_28 * fStack_34;
  param_1[2] = local_28 * local_38;
  return;
}


// ==== 016cfa84  FUN_016cfa84  size=292

undefined8 FUN_016cfa84(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  
  pfVar3 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar5 = *pfVar3;
  if ((((fVar5 < 0.0) || (fVar4 = pfVar3[1], fVar4 < 0.0)) || ((float)((short)iVar1 + -1) < fVar5))
     || ((float)((iVar1 >> 0x10) + -1) < fVar4)) {
    uVar2 = 0;
  }
  else {
    if ((param_4 != (long *)0x0) && (*param_4 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Jacobians not implemented",0x19);
    }
    fVar5 = *(float *)((long)param_1 + 0x1c);
    fVar6 = *(float *)(param_1 + 4);
    fVar4 = ((float *)*param_2)[1];
    sincosf(fVar6 * (*(float *)*param_2 - *(float *)(param_1 + 3)),&fStack_44,&local_48);
    sincosf(fVar6 * (fVar4 - fVar5),&fStack_54,&local_58);
    pfVar3 = (float *)*param_3;
    uVar2 = 1;
    *pfVar3 = fStack_44 / (local_48 * local_58);
    pfVar3[1] = (local_48 * fStack_54) / (local_48 * local_58);
  }
  return uVar2;
}


// ==== 016cfba8  FUN_016cfba8  size=32

void FUN_016cfba8(undefined4 *param_1,long *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_2;
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return;
}


// ==== 016cfbc8  FUN_016cfbc8  size=24

void FUN_016cfbc8(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  param_1[2] = puVar1[2];
  return;
}


// ==== 016cfbe0  FUN_016cfbe0  size=80

void FUN_016cfbe0(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = (long *)FUN_0068b3fc(0x28);
  puVar2 = PTR_DAT_019a7d80;
  lVar4 = *(long *)(param_2 + 8);
  plVar3[2] = *(long *)(param_2 + 0x10);
  plVar3[1] = lVar4;
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  lVar4 = *(long *)(param_2 + 0x18);
  *param_1 = plVar3;
  *plVar3 = (long)(puVar2 + 0x10);
  *(undefined4 *)(plVar3 + 4) = uVar1;
  plVar3[3] = lVar4;
  return;
}


// ==== 016cfc30  FUN_016cfc30  size=132

void FUN_016cfc30(long *param_1,undefined8 *param_2)

{
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  undefined8 uStack_40;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 3) {
    uStack_58 = param_2[1];
    local_60 = *param_2;
    local_48 = 0;
    uStack_40 = 0;
                    /* try { // try from 016cfc58 to 016cfc5f has its CatchHandler @ 016cfcb4 */
    (**(code **)(*param_1 + 0x58))(param_1,&local_60);
    if (local_48 != 0) {
      free(*(void **)(local_48 + -8));
    }
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  uStack_18 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_007053f8("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_30,&DAT_0040e0d9,0
              );
}


// ==== 016cfcd0  FUN_016cfcd0  size=84

void FUN_016cfcd0(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_2;
  *(undefined4 *)(param_1 + 3) = *puVar1;
  *(undefined4 *)((long)param_1 + 0x1c) = puVar1[1];
  *(undefined4 *)(param_1 + 4) = puVar1[2];
  (**(code **)(*param_1 + 0x98))(*(undefined4 *)(*param_2 + 8));
                    /* WARNING: Could not recover jumptable at 0x016cfd20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  return;
}


// ==== 016cfd24  FUN_016cfd24  size=52

void FUN_016cfd24(long *param_1,undefined8 param_2,undefined8 param_3,size_t *param_4)

{
  (**(code **)(*param_1 + 0xf8))();
  if (0 < (long)*param_4) {
    memset((void *)param_4[1],1,*param_4);
  }
  return;
}


// ==== 016cfd58  FUN_016cfd58  size=700

void FUN_016cfd58(long *param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined8 *puVar6;
  float *pfVar7;
  undefined8 *puVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar16;
  ulong uVar12;
  float fVar17;
  undefined1 auVar13 [12];
  undefined1 auVar14 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  undefined1 auVar28 [12];
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar39;
  float fVar40;
  undefined1 auVar37 [16];
  float fVar41;
  undefined1 auVar38 [16];
  float fVar42;
  float fVar48;
  float fVar49;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar50;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar51;
  float fVar55;
  float fVar56;
  undefined1 auVar52 [16];
  float fVar57;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fStack_168;
  float fStack_164;
  undefined8 uStack_148;
  float fStack_128;
  float fStack_124;
  float fStack_108;
  float fStack_104;
  undefined8 uStack_e8;
  float fStack_c8;
  float fStack_c4;
  undefined8 uStack_a8;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 local_68 [8];
  undefined1 auVar15 [16];
  undefined1 auVar31 [16];
  
  puVar8 = *(undefined8 **)(param_3 + 2);
  pfVar9 = *(float **)(param_3 + 4);
  *param_3 = *param_2;
  pfVar5 = *(float **)(param_2 + 2);
  puVar6 = *(undefined8 **)(param_2 + 4);
  pfVar7 = *(float **)(param_2 + 6);
  (**(code **)(*param_1 + 200))(local_68);
  if (0 < (int)param_2[1]) {
    iVar10 = 0;
    auVar14 = NEON_fmov(0x3f800000,4);
    do {
      fVar11 = *pfVar5;
      fVar16 = pfVar5[1];
      fVar17 = pfVar5[2];
      fVar18 = pfVar5[3];
      fVar1 = *pfVar7;
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      fVar4 = pfVar7[3];
      fVar19 = (float)*puVar6;
      fVar20 = (float)((ulong)*puVar6 >> 0x20);
      fVar21 = (float)puVar6[1];
      fVar22 = (float)((ulong)puVar6[1] >> 0x20);
      auVar37._0_4_ = ABS(fVar19 / fVar1);
      auVar37._4_4_ = ABS(fVar20 / fVar2);
      auVar37._8_4_ = ABS(fVar21 / fVar3);
      auVar37._12_4_ = ABS(fVar22 / fVar4);
      auVar43 = NEON_frecpe(auVar37,4);
      auVar52 = NEON_frecps(auVar37,auVar43,4);
      auVar44._0_4_ = auVar43._0_4_ * auVar52._0_4_;
      auVar44._4_4_ = auVar43._4_4_ * auVar52._4_4_;
      auVar44._8_4_ = auVar43._8_4_ * auVar52._8_4_;
      auVar44._12_4_ = auVar43._12_4_ * auVar52._12_4_;
      auVar43 = NEON_frecps(auVar37,auVar44,4);
      auVar35._0_4_ = fVar19 * fVar19 + fVar11 * fVar11 + fVar1 * fVar1;
      auVar35._4_4_ = fVar20 * fVar20 + fVar16 * fVar16 + fVar2 * fVar2;
      auVar35._8_4_ = fVar21 * fVar21 + fVar17 * fVar17 + fVar3 * fVar3;
      auVar35._12_4_ = fVar22 * fVar22 + fVar18 * fVar18 + fVar4 * fVar4;
      auVar23._0_4_ = -(uint)(auVar14._0_4_ < auVar37._0_4_);
      auVar23._4_4_ = -(uint)(auVar14._4_4_ < auVar37._4_4_);
      auVar23._8_4_ = -(uint)(auVar14._8_4_ < auVar37._8_4_);
      auVar23._12_4_ = -(uint)(auVar14._12_4_ < auVar37._12_4_);
      auVar45._0_4_ = auVar43._0_4_ * auVar44._0_4_;
      auVar45._4_4_ = auVar43._4_4_ * auVar44._4_4_;
      auVar45._8_4_ = auVar43._8_4_ * auVar44._8_4_;
      auVar45._12_4_ = auVar43._12_4_ * auVar44._12_4_;
      auVar37 = auVar37 ^ (auVar37 ^ auVar45) & auVar23;
      fVar36 = auVar37._0_4_;
      fVar42 = fVar36 * fVar36;
      fVar39 = auVar37._4_4_;
      fVar48 = fVar39 * fVar39;
      fVar40 = auVar37._8_4_;
      fVar49 = fVar40 * fVar40;
      fVar41 = auVar37._12_4_;
      fVar50 = fVar41 * fVar41;
      fVar51 = fVar42 * fVar42;
      fVar55 = fVar48 * fVar48;
      fVar56 = fVar49 * fVar49;
      fVar57 = fVar50 * fVar50;
      auVar43 = NEON_frsqrte(auVar35,4);
      fVar27 = auVar43._0_4_;
      auVar53._0_4_ = fVar27 * fVar27;
      fVar32 = auVar43._4_4_;
      auVar53._4_4_ = fVar32 * fVar32;
      fVar33 = auVar43._8_4_;
      auVar53._8_4_ = fVar33 * fVar33;
      fVar34 = auVar43._12_4_;
      auVar53._12_4_ = fVar34 * fVar34;
      auVar43 = NEON_frsqrts(auVar53,auVar35,4);
      fVar27 = fVar27 * auVar43._0_4_;
      fVar32 = fVar32 * auVar43._4_4_;
      fVar33 = fVar33 * auVar43._8_4_;
      fVar34 = fVar34 * auVar43._12_4_;
      auVar54._0_4_ = fVar27 * fVar27;
      auVar54._4_4_ = fVar32 * fVar32;
      auVar54._8_4_ = fVar33 * fVar33;
      auVar54._12_4_ = fVar34 * fVar34;
      auVar43 = NEON_frsqrts(auVar54,auVar35,4);
      fVar11 = fVar11 * auVar43._0_4_ * fVar27;
      fVar16 = fVar16 * auVar43._4_4_ * fVar32;
      fVar17 = fVar17 * auVar43._8_4_ * fVar33;
      fVar18 = fVar18 * auVar43._12_4_ * fVar34;
      auVar24._0_4_ =
           fVar36 + fVar42 * (fVar42 * 0.19992696 + -0.33333102 +
                              (fVar42 * 0.10634793 + -0.14202736) * fVar51 +
                             (fVar42 * 0.04250499 + -0.07489009 +
                             (fVar42 * 0.002823639 + -0.015956903) * fVar51) * fVar51 * fVar51) *
                    fVar36;
      auVar24._4_4_ =
           fVar39 + fVar48 * (fVar48 * 0.19992696 + -0.33333102 +
                              (fVar48 * 0.10634793 + -0.14202736) * fVar55 +
                             (fVar48 * 0.04250499 + -0.07489009 +
                             (fVar48 * 0.002823639 + -0.015956903) * fVar55) * fVar55 * fVar55) *
                    fVar39;
      auVar24._8_4_ =
           fVar40 + fVar49 * (fStack_168 + fVar49 * 0.19992696 +
                              ((float)uStack_148 + fVar49 * 0.10634793) * fVar56 +
                             (fStack_128 + fVar49 * 0.04250499 +
                             (fStack_108 + fVar49 * 0.002823639) * fVar56) * fVar56 * fVar56) *
                    fVar40;
      auVar24._12_4_ =
           fVar41 + fVar50 * (fStack_164 + fVar50 * 0.19992696 +
                              ((float)((ulong)uStack_148 >> 0x20) + fVar50 * 0.10634793) * fVar57 +
                             (fStack_124 + fVar50 * 0.04250499 +
                             (fStack_104 + fVar50 * 0.002823639) * fVar57) * fVar57 * fVar57) *
                    fVar41;
      auVar29._0_4_ = ABS(fVar11);
      auVar29._4_4_ = ABS(fVar16);
      auVar29._8_4_ = ABS(fVar17);
      auVar29._12_4_ = ABS(fVar18);
      auVar25._0_4_ = 1.5707964 - auVar24._0_4_;
      auVar25._4_4_ = 1.5707964 - auVar24._4_4_;
      auVar25._8_4_ = (float)uStack_e8 - auVar24._8_4_;
      fVar34 = (float)((ulong)uStack_e8 >> 0x20);
      auVar25._12_4_ = fVar34 - auVar24._12_4_;
      auVar24 = auVar24 ^ (auVar24 ^ auVar25) & auVar23;
      auVar46._0_4_ = fVar11 * fVar11;
      auVar46._4_4_ = fVar16 * fVar16;
      auVar46._8_4_ = fVar17 * fVar17;
      auVar46._12_4_ = fVar18 * fVar18;
      auVar26._0_4_ = -(uint)(auVar29._0_4_ < 0.5);
      auVar26._4_4_ = -(uint)(auVar29._4_4_ < 0.5);
      auVar26._8_4_ = -(uint)(auVar29._8_4_ < 0.5);
      auVar26._12_4_ = -(uint)(auVar29._12_4_ < 0.5);
      auVar38._0_4_ = (auVar14._0_4_ - auVar29._0_4_) * 0.5;
      auVar38._4_4_ = (auVar14._4_4_ - auVar29._4_4_) * 0.5;
      auVar38._8_4_ = (auVar14._8_4_ - auVar29._8_4_) * 0.5;
      auVar38._12_4_ = (auVar14._12_4_ - auVar29._12_4_) * 0.5;
      auVar38 = auVar38 ^ (auVar38 ^ auVar46) & auVar26;
      fVar27 = auVar38._0_4_;
      auVar47._0_4_ = SQRT(fVar27);
      fVar32 = auVar38._4_4_;
      auVar47._4_4_ = SQRT(fVar32);
      fVar33 = auVar38._8_4_;
      auVar47._8_4_ = SQRT(fVar33);
      fVar36 = auVar38._12_4_;
      auVar47._12_4_ = SQRT(fVar36);
      auVar29 = auVar29 ^ (auVar29 ^ auVar47) & ~auVar26;
      auVar30._0_4_ =
           auVar29._0_4_ +
           fVar27 * auVar29._0_4_ *
           (fVar27 * (fVar27 * (fVar27 * (fVar27 * 0.04197455 + 0.02424046) + 0.04547424) +
                     0.07495029) + 0.16666773);
      auVar30._4_4_ =
           auVar29._4_4_ +
           fVar32 * auVar29._4_4_ *
           (fVar32 * (fVar32 * (fVar32 * (fVar32 * 0.04197455 + 0.02424046) + 0.04547424) +
                     0.07495029) + 0.16666773);
      auVar30._8_4_ =
           auVar29._8_4_ +
           fVar33 * auVar29._8_4_ *
           (fVar33 * (fStack_c8 +
                     fVar33 * (fVar33 * ((float)uStack_a8 + fVar33 * 0.04197455) + 0.04547424)) +
           0.16666773);
      auVar30._12_4_ =
           auVar29._12_4_ +
           fVar36 * auVar29._12_4_ *
           (fVar36 * (fStack_c4 +
                     fVar36 * (fVar36 * ((float)((ulong)uStack_a8 >> 0x20) + fVar36 * 0.04197455) +
                              0.04547424)) + 0.16666773);
      fVar27 = auVar30._0_4_ * -2.0 + 1.5707964;
      fVar32 = auVar30._4_4_ * -2.0 + 1.5707964;
      fVar33 = (float)uStack_e8 + auVar30._8_4_ * -2.0;
      fVar34 = fVar34 + auVar30._12_4_ * -2.0;
      uVar12 = CONCAT17((char)((uint)fVar16 >> 0x18),(uint7)(((uint)fVar11 >> 0x18 & 0x80) << 0x18))
               & 0x80ffffffffffffff;
      auVar43._4_4_ = fVar32;
      auVar43._0_4_ = fVar27;
      auVar43._8_4_ = fVar33;
      auVar43._12_4_ = fVar34;
      auVar52._4_4_ = fVar32;
      auVar52._0_4_ = fVar27;
      auVar52._8_4_ = fVar33;
      auVar52._12_4_ = fVar34;
      auVar52 = auVar52 ^ (auVar43 ^ auVar30) & auVar26;
      fVar27 = (float)CONCAT13((byte)(uVar12 >> 0x18) ^ auVar52[3],auVar52._0_3_);
      auVar28._0_8_ =
           CONCAT17((byte)(uVar12 >> 0x38) ^ auVar52[7],
                    CONCAT16(auVar52[6],CONCAT15(auVar52[5],CONCAT14(auVar52[4],fVar27))));
      auVar28[8] = auVar52[8];
      auVar28[9] = auVar52[9];
      auVar28[10] = auVar52[10];
      auVar28[0xb] = (byte)((uint)fVar17 >> 0x18) & 0x80 ^ auVar52[0xb];
      auVar31[0xc] = auVar52[0xc];
      auVar31._0_12_ = auVar28;
      auVar31[0xd] = auVar52[0xd];
      auVar31[0xe] = auVar52[0xe];
      auVar31[0xf] = (byte)((uint)fVar18 >> 0x18) & 0x80 ^ auVar52[0xf];
      fVar16 = (float)CONCAT13((byte)((uint)(fVar19 / fVar1) >> 0x18) & 0x80 ^ auVar24[3],
                               auVar24._0_3_);
      auVar13._0_8_ =
           CONCAT17((byte)((uint)(fVar20 / fVar2) >> 0x18) & 0x80 ^ auVar24[7],
                    CONCAT16(auVar24[6],CONCAT15(auVar24[5],CONCAT14(auVar24[4],fVar16))));
      auVar13[8] = auVar24[8];
      auVar13[9] = auVar24[9];
      auVar13[10] = auVar24[10];
      auVar13[0xb] = (byte)((uint)(fVar21 / fVar3) >> 0x18) & 0x80 ^ auVar24[0xb];
      auVar15[0xc] = auVar24[0xc];
      auVar15._0_12_ = auVar13;
      auVar15[0xd] = auVar24[0xd];
      auVar15[0xe] = auVar24[0xe];
      auVar15[0xf] = (byte)((uint)(fVar22 / fVar4) >> 0x18) & 0x80 ^ auVar24[0xf];
      fVar17 = (float)(**(code **)(*param_1 + 0x90))(param_1);
      fVar11 = *(float *)((ulong)local_68 | 4);
      fStack_8c = (float)((ulong)auVar13._0_8_ >> 0x20);
      fStack_88 = auVar13._8_4_;
      fStack_84 = auVar15._12_4_;
      fVar17 = 1.0 / fVar17;
      iVar10 = iVar10 + 4;
      fStack_7c = (float)((ulong)auVar28._0_8_ >> 0x20);
      fStack_78 = auVar28._8_4_;
      fStack_74 = auVar31._12_4_;
      fVar18 = local_68._0_4_;
      puVar8[1] = CONCAT44(fVar18 + fStack_74 * fVar17,fVar18 + fStack_78 * fVar17);
      *puVar8 = CONCAT44(fVar18 + fStack_7c * fVar17,fVar18 + fVar27 * fVar17);
      pfVar9[4] = fVar11 + fStack_88 * fVar17;
      pfVar9[5] = fVar11 + fStack_84 * fVar17;
      *pfVar9 = fVar11 + fVar16 * fVar17;
      pfVar9[1] = fVar11 + fStack_8c * fVar17;
      pfVar5 = pfVar5 + 4;
      puVar6 = puVar6 + 2;
      pfVar7 = pfVar7 + 4;
      puVar8 = puVar8 + 2;
      pfVar9 = pfVar9 + 4;
    } while (iVar10 < (int)param_2[1]);
  }
  return;
}


// ==== 016d0014  FUN_016d0014  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d0014(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a7d90;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x20) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 4;
                    /* try { // try from 016d0064 to 016d008b has its CatchHandler @ 016d0114 */
    FUN_00d85730(param_1 + 6,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[6],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 4;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d0130  FUN_016d0130  size=80

void FUN_016d0130(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x50);
  puVar1 = PTR_DAT_019a7d90;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar3 = *(long *)(param_2 + 0x30);
  lVar6 = *(long *)(param_2 + 0x48);
  lVar5 = *(long *)(param_2 + 0x40);
  *param_1 = plVar2;
  plVar2[7] = lVar4;
  plVar2[6] = lVar3;
  plVar2[9] = lVar6;
  plVar2[8] = lVar5;
  return;
}


// ==== 016d0180  FUN_016d0180  size=124

void FUN_016d0180(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 016d01c0 to 016d01cf has its CatchHandler @ 016d01fc */
  local_40[0] = auStack_68;
  FUN_016d06dc(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 016d0218  FUN_016d0218  size=8

undefined8 FUN_016d0218(void)

{
  return 0x12;
}


// ==== 016d0220  FUN_016d0220  size=228

void FUN_016d0220(undefined8 param_1,long *param_2)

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
  undefined5 local_47;
  undefined3 uStack_42;
  undefined5 uStack_3f;
  undefined1 local_3a;
  void *local_38;
  
  local_48 = 0x1a;
  local_47 = (undefined5)*(undefined8 *)PTR_s_SphericalPano_019a7d98;
  uStack_42 = (undefined3)*(undefined8 *)(PTR_s_SphericalPano_019a7d98 + 5);
  uStack_3f = (undefined5)((ulong)*(undefined8 *)(PTR_s_SphericalPano_019a7d98 + 5) >> 0x18);
  local_3a = 0;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 016d0294 to 016d02a3 has its CatchHandler @ 016d0334 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 10;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
                    /* try { // try from 016d02b8 to 016d02cf has its CatchHandler @ 016d0304 */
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


// ==== 016d0350  FUN_016d0350  size=116

void FUN_016d0350(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016d0370 to 016d0377 has its CatchHandler @ 016d03c4 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016d03e0  FUN_016d03e0  size=124

void FUN_016d03e0(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 4) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[7] = (long)pdVar1[1];
    param_1[6] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[9] = (long)pdVar1[3];
    param_1[8] = (long)dVar3;
                    /* WARNING: Could not recover jumptable at 0x016d0420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 4;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016d045c  FUN_016d045c  size=164

void FUN_016d045c(double param_1,long *param_2)

{
  int iVar1;
  double dVar2;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)((double)(int)(short)iVar1 * param_1) & 0xffffU |
             (int)((double)(iVar1 >> 0x10) * param_1) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  dVar2 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar2 / param_1,param_2);
  param_2[7] = (long)((double)param_2[7] * param_1);
  param_2[6] = (long)((double)param_2[6] * param_1);
  param_2[9] = (long)((double)param_2[9] * param_1);
  param_2[8] = (long)((double)param_2[8] * param_1);
  return;
}


// ==== 016d0500  FUN_016d0500  size=184

undefined8 FUN_016d0500(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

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
    FUN_016d0f00(&local_50,param_2,param_1 + 6,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 016d05b8  FUN_016d05b8  size=40

void FUN_016d05b8(long param_1,undefined8 param_2,long *param_3,long *param_4)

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
  FUN_016d0f00(param_2,param_1 + 0x30,plVar1,plVar2);
  return;
}


// ==== 016d05e0  FUN_016d05e0  size=128

void FUN_016d05e0(double *param_1,long param_2,long *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double local_48;
  double dStack_40;
  double local_38;
  double local_28;
  
  dVar1 = *(double *)(param_2 + 0x40);
  dVar3 = *(double *)(param_2 + 0x30);
  dVar2 = *(double *)*param_3;
  sincos((((double *)*param_3)[1] - *(double *)(param_2 + 0x48)) / *(double *)(param_2 + 0x38),
         &dStack_40,&local_48);
  sincos((dVar2 - dVar1) / dVar3,&local_28,&local_38);
  *param_1 = local_28 * local_48;
  param_1[1] = dStack_40;
  param_1[2] = local_38 * local_48;
  return;
}


// ==== 016d0660  FUN_016d0660  size=124

undefined8 FUN_016d0660(long *param_1,long *param_2)

{
  int iVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  
  pdVar2 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar4 = *pdVar2;
  if ((((0.0 <= dVar4) && (dVar3 = pdVar2[1], 0.0 <= dVar3)) &&
      (dVar4 <= (double)((short)iVar1 + -1))) && (dVar3 <= (double)((iVar1 >> 0x10) + -1))) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Not Implemented",0xf);
  }
  return 0;
}


// ==== 016d06dc  FUN_016d06dc  size=288

void FUN_016d06dc(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  long *plVar3;
  double *pdVar4;
  double dVar5;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar3 = (long *)FUN_0068b3fc(0x30);
  uVar1 = *param_2;
  pdVar4 = *(double **)*param_3;
  local_70 = (float)*pdVar4;
  local_6c = (float)pdVar4[1];
  local_68 = (float)pdVar4[2];
  dVar5 = pdVar4[3];
  plVar3[1] = DAT_00418ba0;
  puVar2 = PTR_DAT_019a7da0;
  local_58 = &local_70;
  *(undefined4 *)(plVar3 + 2) = uVar1;
  *(undefined4 *)((long)plVar3 + 0x14) = 0;
  *plVar3 = (long)(puVar2 + 0x10);
  local_64 = (float)dVar5;
  uStack_50 = 4;
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 016d077c to 016d07a3 has its CatchHandler @ 016d07fc */
  FUN_016d0d30(plVar3 + 4,&local_58,auStack_28);
  (**(code **)(*plVar3 + 0x98))(1.0 / *(float *)(plVar3 + 4),plVar3);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 016d07bc to 016d07e3 has its CatchHandler @ 016d0814 */
  (**(code **)(*plVar3 + 0xa8))(0x7f7fffff,plVar3);
  FUN_00d3e0a0(plVar3);
  (**(code **)(*plVar3 + 0xa8))(plVar3);
  *param_1 = plVar3;
  return;
}


// ==== 016d0828  FUN_016d0828  size=72

void FUN_016d0828(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  plVar2 = (long *)FUN_0068b3fc(0x30);
  puVar1 = PTR_DAT_019a7da0;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar4 = *(long *)(param_2 + 0x28);
  lVar3 = *(long *)(param_2 + 0x20);
  *param_1 = plVar2;
  plVar2[5] = lVar4;
  plVar2[4] = lVar3;
  return;
}


// ==== 016d0870  FUN_016d0870  size=224

void FUN_016d0870(undefined8 param_1,long *param_2)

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
  undefined5 local_47;
  undefined3 uStack_42;
  undefined5 uStack_3f;
  undefined1 local_3a;
  void *local_38;
  undefined1 auStack_28 [8];
  
  local_48 = 0x1a;
  local_3a = 0;
  local_47 = (undefined5)*(undefined8 *)PTR_s_SphericalPano_019a7d98;
  uStack_42 = (undefined3)*(undefined8 *)(PTR_s_SphericalPano_019a7d98 + 5);
  uStack_3f = (undefined5)((ulong)*(undefined8 *)(PTR_s_SphericalPano_019a7d98 + 5) >> 0x18);
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 016d08e0 to 016d08ef has its CatchHandler @ 016d0980 */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8 = param_2 + 6;
  local_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 0;
                    /* try { // try from 016d0904 to 016d091b has its CatchHandler @ 016d0950 */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,&local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016d099c  FUN_016d099c  size=20

void FUN_016d099c(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x20;
  param_1[1] = 4;
  return;
}


// ==== 016d09b0  FUN_016d09b0  size=116

void FUN_016d09b0(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016d09d0 to 016d09d7 has its CatchHandler @ 016d0a24 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016d0a40  FUN_016d0a40  size=116

void FUN_016d0a40(long *param_1,long *param_2)

{
  long lVar1;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 4) {
    lVar1 = *(long *)*param_2;
    param_1[5] = ((long *)*param_2)[1];
    param_1[4] = lVar1;
                    /* WARNING: Could not recover jumptable at 0x016d0a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 4;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 016d0ab4  FUN_016d0ab4  size=164

void FUN_016d0ab4(float param_1,long *param_2)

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
  param_2[5] = CONCAT44((float)((ulong)param_2[5] >> 0x20) * param_1,(float)param_2[5] * param_1);
  param_2[4] = CONCAT44((float)((ulong)param_2[4] >> 0x20) * param_1,(float)param_2[4] * param_1);
  return;
}


// ==== 016d0b58  FUN_016d0b58  size=184

undefined8 FUN_016d0b58(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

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
    FUN_016d0d40(&local_38,param_2,param_1 + 4,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016d0c10  FUN_016d0c10  size=40

void FUN_016d0c10(long param_1,undefined8 param_2,long *param_3,long *param_4)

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
  FUN_016d0d40(param_2,param_1 + 0x20,plVar1,plVar2);
  return;
}


// ==== 016d0c38  FUN_016d0c38  size=124

void FUN_016d0c38(float *param_1,long param_2,long *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  
  fVar1 = *(float *)(param_2 + 0x28);
  fVar3 = *(float *)(param_2 + 0x20);
  fVar2 = *(float *)*param_3;
  sincosf((((float *)*param_3)[1] - *(float *)(param_2 + 0x2c)) / *(float *)(param_2 + 0x24),
          &fStack_34,&local_38);
  sincosf((fVar2 - fVar1) / fVar3,&fStack_24,&local_28);
  *param_1 = fStack_24 * local_38;
  param_1[1] = fStack_34;
  param_1[2] = local_28 * local_38;
  return;
}


// ==== 016d0cb4  FUN_016d0cb4  size=124

undefined8 FUN_016d0cb4(long *param_1,long *param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  pfVar2 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar4 = *pfVar2;
  if ((((0.0 <= fVar4) && (fVar3 = pfVar2[1], 0.0 <= fVar3)) &&
      (fVar4 <= (float)((short)iVar1 + -1))) && (fVar3 <= (float)((iVar1 >> 0x10) + -1))) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Not Implemented",0xf);
  }
  return 0;
}


// ==== 016d0d30  FUN_016d0d30  size=16

void FUN_016d0d30(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)*param_2;
  param_1[1] = ((undefined8 *)*param_2)[1];
  *param_1 = uVar1;
  return;
}


// ==== 016d0d40  FUN_016d0d40  size=448

void FUN_016d0d40(undefined8 *param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float __y;
  float __x;
  float __y_00;
  float __x_00;
  float fVar6;
  
  pfVar1 = (float *)*param_2;
  __y_00 = *pfVar1;
  __y = pfVar1[1];
  __x = pfVar1[2];
  fVar2 = atan2f(__y_00,__x);
  fVar6 = __y_00 * __y_00 + __x * __x;
  __x_00 = SQRT(fVar6);
  fVar3 = atan2f(__y,__x_00);
  fVar5 = (float)*param_3;
  fVar4 = (float)((ulong)*param_3 >> 0x20);
  *param_1 = CONCAT44((float)((ulong)param_3[1] >> 0x20) + fVar3 * fVar4,
                      (float)param_3[1] + fVar2 * fVar5);
  if (param_4 != (long *)0x0) {
    *(float *)*param_4 = (__x * fVar5) / fVar6;
    *(undefined4 *)(*param_4 + param_4[2] * 4) = 0;
    *(float *)(*param_4 + param_4[2] * 8) = (__y_00 * -fVar5) / fVar6;
    fVar5 = __y + __y * __y_00 * __y_00 + __x * __x;
    fVar6 = fVar5 * __x_00;
    *(float *)(*param_4 + 4) = (__y * __y_00 * -fVar4) / fVar6;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = (__x_00 * fVar4) / fVar5;
    *(float *)(*param_4 + (param_4[2] << 3 | 4U)) = (__x * __y * -fVar4) / fVar6;
  }
  if (param_5 != (long *)0x0) {
    *(float *)*param_5 = fVar2;
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc) = 0;
    *(undefined4 *)(*param_5 + 4) = 0;
    *(float *)(*param_5 + param_5[3] * 4 + 4) = fVar3;
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc + 4) = 0x3f800000;
  }
  return;
}


// ==== 016d0f00  FUN_016d0f00  size=448

void FUN_016d0f00(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double __y;
  double __x;
  double __y_00;
  double __x_00;
  double dVar7;
  
  pdVar1 = (double *)*param_2;
  __y_00 = *pdVar1;
  __y = pdVar1[1];
  __x = pdVar1[2];
  dVar2 = atan2(__y_00,__x);
  dVar7 = __y_00 * __y_00 + __x * __x;
  __x_00 = SQRT(dVar7);
  dVar3 = atan2(__y,__x_00);
  dVar4 = param_3[1];
  dVar5 = *param_3;
  dVar6 = param_3[2];
  param_1[1] = param_3[3] + dVar3 * dVar4;
  *param_1 = dVar6 + dVar2 * dVar5;
  if (param_4 != (long *)0x0) {
    *(double *)*param_4 = (__x * dVar5) / dVar7;
    *(undefined8 *)(*param_4 + param_4[2] * 8) = 0;
    *(double *)(*param_4 + param_4[2] * 0x10) = (__y_00 * -dVar5) / dVar7;
    dVar5 = __y_00 * __y_00 + __y * __y + __x * __x;
    dVar6 = dVar5 * __x_00;
    *(double *)(*param_4 + 8) = (__y * __y_00 * -dVar4) / dVar6;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = (__x_00 * dVar4) / dVar5;
    *(double *)(*param_4 + (param_4[2] << 4 | 8U)) = (__x * __y * -dVar4) / dVar6;
  }
  if (param_5 != (long *)0x0) {
    *(double *)*param_5 = dVar2;
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18) = 0;
    *(undefined8 *)(*param_5 + 8) = 0;
    *(double *)(*param_5 + param_5[3] * 8 + 8) = dVar3;
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18 + 8) = 0x3ff0000000000000;
  }
  return;
}


// ==== 016d10c0  FUN_016d10c0  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d10c0(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a7da8;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x20) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 4;
                    /* try { // try from 016d1110 to 016d1137 has its CatchHandler @ 016d11c0 */
    FUN_00d85730(param_1 + 6,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[6],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 4;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d11dc  FUN_016d11dc  size=80

void FUN_016d11dc(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  plVar2 = (long *)FUN_0068b3fc(0x50);
  puVar1 = PTR_DAT_019a7da8;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar4 = *(long *)(param_2 + 0x38);
  lVar3 = *(long *)(param_2 + 0x30);
  lVar6 = *(long *)(param_2 + 0x48);
  lVar5 = *(long *)(param_2 + 0x40);
  *param_1 = plVar2;
  plVar2[7] = lVar4;
  plVar2[6] = lVar3;
  plVar2[9] = lVar6;
  plVar2[8] = lVar5;
  return;
}


// ==== 016d122c  FUN_016d122c  size=240

void FUN_016d122c(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  double *local_68 [3];
  long local_50;
  float *local_40;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  uVar2 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(local_68,param_2);
                    /* try { // try from 016d1264 to 016d126b has its CatchHandler @ 016d131c */
  plVar3 = (long *)FUN_0068b3fc(0x30);
  local_40 = &local_30;
  local_30 = (float)*local_68[0];
  fStack_2c = (float)local_68[0][1];
  fStack_28 = (float)local_68[0][2];
  fStack_24 = (float)local_68[0][3];
  puVar1 = PTR_DAT_019a7db0 + 0x10;
  *(undefined4 *)(plVar3 + 2) = uVar2;
  *(undefined4 *)((long)plVar3 + 0x14) = 0;
  plVar3[5] = CONCAT44(fStack_24,fStack_28);
  plVar3[4] = CONCAT44(fStack_2c,local_30);
  *plVar3 = (long)puVar1;
  *(float *)(plVar3 + 1) = 1.0 / local_30;
  *(undefined4 *)((long)plVar3 + 0xc) = 0x7f7fffff;
                    /* try { // try from 016d12e4 to 016d12f7 has its CatchHandler @ 016d1324 */
  FUN_00d3e0a0();
  (**(code **)(*plVar3 + 0xa8))(plVar3);
  *param_1 = plVar3;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 016d1348  FUN_016d1348  size=224

void FUN_016d1348(undefined8 param_1,long *param_2)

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
  byte local_48 [16];
  void *local_38;
  
  local_48[0] = 0xe;
  local_48[1] = 0x50;
  local_48[2] = 0x69;
  local_48[3] = 0x6e;
  local_48[4] = 0x68;
  local_48[5] = 0x6f;
  local_48[6] = 0x6c;
  local_48[7] = 0x65;
  local_48[8] = 0;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 016d13b8 to 016d13c7 has its CatchHandler @ 016d1458 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 10;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
                    /* try { // try from 016d13dc to 016d13f3 has its CatchHandler @ 016d1428 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016d1474  FUN_016d1474  size=116

void FUN_016d1474(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016d1494 to 016d149b has its CatchHandler @ 016d14e8 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016d1504  FUN_016d1504  size=184

undefined8 FUN_016d1504(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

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
  if ((dVar6 <= 0.0) ||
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
    FUN_016d1c50(&local_50,param_2,param_1 + 6,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 016d15bc  FUN_016d15bc  size=40

void FUN_016d15bc(long param_1,undefined8 param_2,long *param_3,long *param_4)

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
  FUN_016d1c50(param_2,param_1 + 0x30,plVar1,plVar2);
  return;
}


// ==== 016d15e4  FUN_016d15e4  size=36

void FUN_016d15e4(double *param_1,long param_2,long *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar6 = *(double *)(param_2 + 0x38);
  dVar5 = *(double *)(param_2 + 0x30);
  dVar2 = *(double *)(param_2 + 0x48);
  dVar1 = *(double *)(param_2 + 0x40);
  dVar4 = ((double *)*param_3)[1];
  dVar3 = *(double *)*param_3;
  param_1[2] = 1.0;
  param_1[1] = (dVar4 - dVar2) / dVar6;
  *param_1 = (dVar3 - dVar1) / dVar5;
  return;
}


// ==== 016d1608  FUN_016d1608  size=244

undefined8 FUN_016d1608(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  pdVar2 = (double *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  dVar4 = *pdVar2;
  if ((((0.0 <= dVar4) && (dVar3 = pdVar2[1], 0.0 <= dVar3)) &&
      (dVar4 <= (double)((short)iVar1 + -1))) && (dVar3 <= (double)((iVar1 >> 0x10) + -1))) {
    dVar3 = (double)param_1[7];
    dVar4 = (double)param_1[6];
    dVar6 = (double)param_1[9];
    dVar5 = (double)param_1[8];
    dVar8 = ((double *)*param_2)[1];
    dVar7 = *(double *)*param_2;
    if ((param_4 != (long *)0x0) && ((double *)*param_4 != (double *)0x0)) {
      *(double *)*param_4 = 1.0 / dVar4;
      *(undefined8 *)(*param_4 + param_4[2] * 8) = 0;
      *(undefined8 *)(*param_4 + 8) = 0;
      *(double *)(*param_4 + param_4[2] * 8 + 8) = 1.0 / (double)param_1[7];
    }
    pdVar2 = (double *)*param_3;
    pdVar2[1] = (dVar8 - dVar6) / dVar3;
    *pdVar2 = (dVar7 - dVar5) / dVar4;
    return 1;
  }
  return 0;
}


// ==== 016d16fc  FUN_016d16fc  size=72

void FUN_016d16fc(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  plVar2 = (long *)FUN_0068b3fc(0x30);
  puVar1 = PTR_DAT_019a7db0;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar4 = *(long *)(param_2 + 0x28);
  lVar3 = *(long *)(param_2 + 0x20);
  *param_1 = plVar2;
  plVar2[5] = lVar4;
  plVar2[4] = lVar3;
  return;
}


// ==== 016d1744  FUN_016d1744  size=224

void FUN_016d1744(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_a8;
  undefined8 uStack_a0;
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48 [16];
  void *local_38;
  undefined1 auStack_28 [8];
  
  local_48[0] = 0xe;
  local_48[1] = 0x50;
  local_48[2] = 0x69;
  local_48[3] = 0x6e;
  local_48[4] = 0x68;
  local_48[5] = 0x6f;
  local_48[6] = 0x6c;
  local_48[7] = 0x65;
  local_48[8] = 0;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 016d17b4 to 016d17c3 has its CatchHandler @ 016d1854 */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8 = param_2 + 6;
  local_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 0;
                    /* try { // try from 016d17d8 to 016d17ef has its CatchHandler @ 016d1824 */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,local_48,uVar1,local_60,local_78,&local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 016d1870  FUN_016d1870  size=116

void FUN_016d1870(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 016d1890 to 016d1897 has its CatchHandler @ 016d18e4 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 016d1900  FUN_016d1900  size=184

undefined8 FUN_016d1900(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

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
  if ((fVar4 <= 0.0) ||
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
    FUN_016d1af8(&local_38,param_2,param_1 + 4,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 016d19b8  FUN_016d19b8  size=40

void FUN_016d19b8(long param_1,undefined8 param_2,long *param_3,long *param_4)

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
  FUN_016d1af8(param_2,param_1 + 0x20,plVar1,plVar2);
  return;
}


// ==== 016d19e0  FUN_016d19e0  size=36

void FUN_016d19e0(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(param_2 + 0x20);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  uVar2 = *(undefined8 *)*param_3;
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  *param_1 = CONCAT44(((float)((ulong)uVar2 >> 0x20) - (float)((ulong)uVar1 >> 0x20)) /
                      (float)((ulong)uVar3 >> 0x20),((float)uVar2 - (float)uVar1) / (float)uVar3);
  return;
}


// ==== 016d1a04  FUN_016d1a04  size=244

undefined8 FUN_016d1a04(long *param_1,long *param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  long lVar4;
  float fVar5;
  long lVar6;
  undefined8 uVar7;
  
  pfVar2 = (float *)*param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  fVar5 = *pfVar2;
  if ((((0.0 <= fVar5) && (fVar3 = pfVar2[1], 0.0 <= fVar3)) &&
      (fVar5 <= (float)((short)iVar1 + -1))) && (fVar3 <= (float)((iVar1 >> 0x10) + -1))) {
    lVar4 = param_1[4];
    lVar6 = param_1[5];
    uVar7 = *(undefined8 *)*param_2;
    fVar5 = (float)lVar4;
    if ((param_4 != (long *)0x0) && ((float *)*param_4 != (float *)0x0)) {
      *(float *)*param_4 = 1.0 / fVar5;
      *(undefined4 *)(*param_4 + param_4[2] * 4) = 0;
      *(undefined4 *)(*param_4 + 4) = 0;
      *(float *)(*param_4 + param_4[2] * 4 + 4) = 1.0 / *(float *)((long)param_1 + 0x24);
    }
    *(ulong *)*param_3 =
         CONCAT44(((float)((ulong)uVar7 >> 0x20) - (float)((ulong)lVar6 >> 0x20)) /
                  (float)((ulong)lVar4 >> 0x20),((float)uVar7 - (float)lVar6) / fVar5);
    return 1;
  }
  return 0;
}


// ==== 016d1af8  FUN_016d1af8  size=344

void FUN_016d1af8(undefined8 *param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  
  fVar3 = *(float *)((undefined8 *)*param_2 + 1);
  uVar4 = *(undefined8 *)*param_2;
  fVar1 = (float)*param_3;
  fVar2 = (float)((ulong)*param_3 >> 0x20);
  *param_1 = CONCAT44((float)((ulong)param_3[1] >> 0x20) +
                      ((float)((ulong)uVar4 >> 0x20) / fVar3) * fVar2,
                      (float)param_3[1] + ((float)uVar4 / fVar3) * fVar1);
  if (param_4 != (long *)0x0) {
    fVar3 = 1.0 / fVar3;
    *(float *)*param_4 = fVar3 * fVar1;
    *(undefined4 *)(*param_4 + param_4[2] * 4) = 0;
    ((float *)*param_4)[param_4[2] * 2] = fVar3 * *(float *)*param_2 * -*(float *)*param_4;
    *(undefined4 *)(*param_4 + 4) = 0;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar3 * fVar2;
    *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
         fVar3 * *(float *)(*param_2 + 4) * -*(float *)(*param_4 + param_4[2] * 4 + 4);
  }
  if (param_5 != (long *)0x0) {
    *(float *)*param_5 = *(float *)*param_2 / ((float *)*param_2)[2];
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc) = 0;
    *(undefined4 *)(*param_5 + 4) = 0;
    *(float *)(*param_5 + param_5[3] * 4 + 4) = *(float *)(*param_2 + 4) / *(float *)(*param_2 + 8);
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc + 4) = 0x3f800000;
  }
  return;
}


// ==== 016d1c50  FUN_016d1c50  size=344

void FUN_016d1c50(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  pdVar1 = (double *)*param_2;
  dVar3 = param_3[1];
  dVar2 = *param_3;
  dVar6 = param_3[2];
  dVar4 = pdVar1[2];
  dVar5 = *pdVar1;
  param_1[1] = param_3[3] + dVar3 * (pdVar1[1] / dVar4);
  *param_1 = dVar6 + dVar2 * (dVar5 / dVar4);
  if (param_4 != (long *)0x0) {
    dVar4 = 1.0 / dVar4;
    *(double *)*param_4 = dVar4 * dVar2;
    *(undefined8 *)(*param_4 + param_4[2] * 8) = 0;
    ((double *)*param_4)[param_4[2] * 2] = dVar4 * *(double *)*param_2 * -*(double *)*param_4;
    *(undefined8 *)(*param_4 + 8) = 0;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar4 * dVar3;
    *(double *)(*param_4 + (param_4[2] << 4 | 8U)) =
         dVar4 * *(double *)(*param_2 + 8) * -*(double *)(*param_4 + param_4[2] * 8 + 8);
  }
  if (param_5 != (long *)0x0) {
    *(double *)*param_5 = *(double *)*param_2 / ((double *)*param_2)[2];
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18) = 0;
    *(undefined8 *)(*param_5 + 8) = 0;
    *(double *)(*param_5 + param_5[3] * 8 + 8) =
         *(double *)(*param_2 + 8) / *(double *)(*param_2 + 0x10);
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18 + 8) = 0x3ff0000000000000;
  }
  return;
}


// ==== 016d1da8  FUN_016d1da8  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d1da8(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a16d0;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x58) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xb;
                    /* try { // try from 016d1df8 to 016d1e1f has its CatchHandler @ 016d1ea8 */
    FUN_00d401c8(param_1 + 5,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d1ec4  FUN_016d1ec4  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d1ec4(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a1950;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x58) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xb;
                    /* try { // try from 016d1f14 to 016d1f3b has its CatchHandler @ 016d1fc4 */
    FUN_00d401c8(param_1 + 5,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d1fe0  FUN_016d1fe0  size=172

void FUN_016d1fe0(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  char *local_38;
  long lStack_30;
  char *local_28;
  long local_20;
  undefined8 uStack_18;
  
  local_38 = (char *)*param_3;
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  lVar1 = DAT_00418ba0;
  *param_1 = (long)(PTR_DAT_019a06d0 + 0x10);
  param_1[1] = lVar1;
  local_20 = 0;
  uStack_18 = 0;
  lStack_30 = 3;
                    /* try { // try from 016d201c to 016d2023 has its CatchHandler @ 016d208c */
  FUN_00d5e118(param_1,&local_38);
  if (local_20 != 0) {
    free(*(void **)(local_20 + -8));
  }
  if (param_3[1] - *param_3 == 0xc) {
    return;
  }
  lStack_30 = param_3[1] - *param_3 >> 2;
  local_38 = "params.size()";
  local_28 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_20 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_38,&DAT_0040e0d9,0
              );
}


// ==== 016d20a8  FUN_016d20a8  size=280

void FUN_016d20a8(long *param_1,int param_2,long *param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  char *local_50;
  long lStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  plVar2 = (long *)*param_3;
  *(int *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a7d38;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  lVar7 = plVar2[1];
  lVar6 = *plVar2;
  param_1[7] = lVar7;
  param_1[6] = lVar6;
  param_1[5] = CONCAT44((int)((ulong)lVar7 >> 0x20),(float)(param_2 >> 0x10) * (float)lVar7 + -0.5);
  param_1[4] = CONCAT44((float)(int)(short)param_2 * (float)((ulong)lVar6 >> 0x20) + -0.5,
                        (float)(int)(short)param_2 * (float)lVar6);
  uVar3 = FUN_00d3e0a0();
  lVar6 = param_1[2];
  *(undefined4 *)((long)param_1 + 0xc) = uVar3;
  fVar4 = (float)FUN_00d5e814(param_1);
  fVar4 = fVar4 / (float)(int)(short)(int)lVar6;
  fVar5 = (float)FUN_00d5e95c(param_1);
  fVar5 = fVar5 / (float)((int)lVar6 >> 0x10);
  if (fVar4 <= fVar5) {
    fVar5 = fVar4;
  }
  *(float *)(param_1 + 1) = fVar5;
  if (param_3[1] - *param_3 == 0x10) {
    return;
  }
  lStack_48 = param_3[1] - *param_3 >> 2;
  local_50 = "params.size()";
  local_40 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  uStack_38 = 4;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_50,&DAT_0040e0d9,0
              );
}


// ==== 016d21c0  FUN_016d21c0  size=172

void FUN_016d21c0(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  char *local_38;
  long lStack_30;
  char *local_28;
  long local_20;
  undefined8 uStack_18;
  
  local_38 = (char *)*param_3;
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  lVar1 = DAT_00418ba0;
  *param_1 = (long)(PTR_DAT_019a0920 + 0x10);
  param_1[1] = lVar1;
  local_20 = 0;
  uStack_18 = 0;
  lStack_30 = 5;
                    /* try { // try from 016d21fc to 016d2203 has its CatchHandler @ 016d226c */
  FUN_00d6ab6c(param_1,&local_38);
  if (local_20 != 0) {
    free(*(void **)(local_20 + -8));
  }
  if (param_3[1] - *param_3 == 0x14) {
    return;
  }
  lStack_30 = param_3[1] - *param_3 >> 2;
  local_38 = "params.size()";
  local_28 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_20 = 5;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_38,&DAT_0040e0d9,0
              );
}


// ==== 016d2288  FUN_016d2288  size=288

void FUN_016d2288(long *param_1,int param_2,long *param_3)

{
  undefined *puVar1;
  long *plVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char *local_50;
  long lStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  plVar2 = (long *)*param_3;
  *(int *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a0b60;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  lVar7 = plVar2[1];
  lVar6 = *plVar2;
  param_1[9] = lVar7;
  param_1[8] = lVar6;
  lVar9 = plVar2[3];
  lVar8 = plVar2[2];
  param_1[0xb] = lVar9;
  param_1[10] = lVar8;
  param_1[5] = CONCAT44((int)((ulong)lVar7 >> 0x20),(float)(param_2 >> 0x10) * (float)lVar7 + -0.5);
  param_1[4] = CONCAT44((float)(int)(short)param_2 * (float)((ulong)lVar6 >> 0x20) + -0.5,
                        (float)(int)(short)param_2 * (float)lVar6);
  param_1[7] = lVar9;
  param_1[6] = lVar8;
  uVar3 = FUN_00d3e0a0();
  lVar6 = param_1[2];
  *(undefined4 *)((long)param_1 + 0xc) = uVar3;
  fVar4 = (float)FUN_00d5e814(param_1);
  fVar4 = fVar4 / (float)(int)(short)(int)lVar6;
  fVar5 = (float)FUN_00d5e95c(param_1);
  fVar5 = fVar5 / (float)((int)lVar6 >> 0x10);
  if (fVar4 <= fVar5) {
    fVar5 = fVar4;
  }
  *(float *)(param_1 + 1) = fVar5;
  if (param_3[1] - *param_3 == 0x20) {
    return;
  }
  lStack_48 = param_3[1] - *param_3 >> 2;
  local_50 = "params.size()";
  local_40 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  uStack_38 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_50,&DAT_0040e0d9,0
              );
}


// ==== 016d23a8  FUN_016d23a8  size=252

void FUN_016d23a8(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a01f0;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x2c) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xb;
                    /* try { // try from 016d23f4 to 016d241b has its CatchHandler @ 016d24a4 */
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
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d24c0  FUN_016d24c0  size=252

void FUN_016d24c0(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a0db0;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x20) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 8;
                    /* try { // try from 016d250c to 016d2533 has its CatchHandler @ 016d25bc */
    FUN_00d85730(param_1 + 4,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 4),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d25d8  FUN_016d25d8  size=252

void FUN_016d25d8(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a7d48;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x24) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 9;
                    /* try { // try from 016d2624 to 016d264b has its CatchHandler @ 016d26d4 */
    FUN_016c2f58(param_1 + 3,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 9;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d26f0  FUN_016d26f0  size=252

void FUN_016d26f0(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a7950;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x38) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xe;
                    /* try { // try from 016d273c to 016d2763 has its CatchHandler @ 016d27ec */
    FUN_016bc280(param_1 + 3,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xe;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d2808  FUN_016d2808  size=252

void FUN_016d2808(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a0ff8;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x20) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 8;
                    /* try { // try from 016d2854 to 016d287b has its CatchHandler @ 016d2904 */
    FUN_00d85730(param_1 + 4,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 4),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 8;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d2920  FUN_016d2920  size=252

void FUN_016d2920(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a78c8;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x3c) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xf;
                    /* try { // try from 016d296c to 016d2993 has its CatchHandler @ 016d2a1c */
    FUN_016b682c(param_1 + 3,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xf;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d2a38  FUN_016d2a38  size=252

void FUN_016d2a38(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a78e0;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x68) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0x1a;
                    /* try { // try from 016d2a84 to 016d2aab has its CatchHandler @ 016d2b34 */
    FUN_016b8de4(param_1 + 3,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0x1a;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d2b50  FUN_016d2b50  size=252

void FUN_016d2b50(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a7d58;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x34) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xd;
                    /* try { // try from 016d2b9c to 016d2bc3 has its CatchHandler @ 016d2c4c */
    FUN_016c5598(param_1 + 3,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xd;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d2c68  FUN_016d2c68  size=252

void FUN_016d2c68(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a7d68;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x7c) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0x1f;
                    /* try { // try from 016d2cb4 to 016d2cdb has its CatchHandler @ 016d2d64 */
    FUN_016cbf68(param_1 + 3,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0x1f;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d2d80  FUN_016d2d80  size=228

void FUN_016d2d80(long *param_1,undefined4 *param_2,long *param_3)

{
  char *local_48;
  long lStack_40;
  char *local_38;
  long local_30;
  undefined8 uStack_28;
  undefined1 auStack_18 [8];
  
  FUN_016d2e80(param_1,*param_2);
  *param_1 = (long)(PTR_DAT_019a7d80 + 0x10);
  local_48 = (char *)*param_3;
  if (param_3[1] - (long)local_48 == 0xc) {
    local_30 = 0;
    uStack_28 = 0;
    lStack_40 = 3;
                    /* try { // try from 016d2dcc to 016d2e07 has its CatchHandler @ 016d2e64 */
    FUN_016cfba8(param_1 + 3,&local_48,auStack_18);
    (**(code **)(*param_1 + 0x98))(*(undefined4 *)(local_48 + 8),param_1);
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    if (local_30 != 0) {
      free(*(void **)(local_30 + -8));
    }
    return;
  }
  lStack_40 = param_3[1] - (long)local_48 >> 2;
  local_48 = "params.size()";
  local_38 = "static_cast<std::size_t>(NUM_PARAMETERS)";
  local_30 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(NUM_PARAMETERS)",&local_48,&DAT_0040e0d9,0
              );
}


// ==== 016d2e80  FUN_016d2e80  size=252

void FUN_016d2e80(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a7d88;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0xc) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 3;
                    /* try { // try from 016d2ecc to 016d2ef3 has its CatchHandler @ 016d2f7c */
    FUN_016cfba8(param_1 + 3,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 3;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d2f98  FUN_016d2f98  size=252

void FUN_016d2f98(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a7da0;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x10) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 4;
                    /* try { // try from 016d2fe4 to 016d300b has its CatchHandler @ 016d3094 */
    FUN_016d0d30(param_1 + 4,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 4),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 4;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d30b0  FUN_016d30b0  size=252

void FUN_016d30b0(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a7db0;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x10) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 4;
                    /* try { // try from 016d30fc to 016d3123 has its CatchHandler @ 016d31ac */
    FUN_016d0d30(param_1 + 4,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 4),param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
    FUN_00d3e0a0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 4;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d31c8  FUN_016d31c8  size=252

void FUN_016d31c8(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a16e0;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x2c) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xb;
                    /* try { // try from 016d3214 to 016d323b has its CatchHandler @ 016d32c4 */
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
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d32e0  FUN_016d32e0  size=252

void FUN_016d32e0(long *param_1,undefined4 param_2,long *param_3)

{
  undefined *puVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a1968;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x2c) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xb;
                    /* try { // try from 016d332c to 016d3353 has its CatchHandler @ 016d33dc */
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
  lStack_38 = param_3[1] - (long)local_40 >> 2;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 016d33f8  FUN_016d33f8  size=116

void FUN_016d33f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if ((((double)param_2[1] == 0.0) && ((double)param_2[2] == 0.0)) && ((double)param_2[5] == 0.0)) {
    uVar1 = *param_2;
    param_1[1] = param_2[1];
    *param_1 = uVar1;
    uVar1 = param_2[2];
    param_1[3] = param_2[3];
    param_1[2] = uVar1;
    uVar1 = param_2[4];
    param_1[5] = param_2[5];
    param_1[4] = uVar1;
    uVar1 = param_2[6];
    param_1[7] = param_2[7];
    param_1[6] = uVar1;
    param_1[8] = param_2[8];
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","This 3x3 matrix is not upper triagnular!",0x28);
}


// ==== 016d346c  FUN_016d346c  size=212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016d346c(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  *(undefined8 *)(param_1 + 0x2e) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0xe) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0x22) = 0x3ddb7cdfd9d7bdbb;
  *(undefined8 *)(param_1 + 0x20) = 0x3ddb7cdfd9d7bdbb;
  *(undefined8 *)(param_1 + 0x28) = 0x3e45798ee2308c3a;
  *(undefined8 *)(param_1 + 0x26) = 0x3e45798ee2308c3a;
  uVar2 = _UNK_00415588;
  uVar1 = _DAT_00415580;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x16) = 0x3fb999999999999a;
  *(undefined8 *)(param_1 + 0x14) = 0x3fb999999999999a;
  *(undefined8 *)(param_1 + 0x1a) = uVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  auVar3 = _DAT_004170d0;
  *(undefined8 *)(param_1 + 0x12) = 0x3f847ae147ae147b;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0x3ddb7cdfd9d7bdbb;
  *(long *)(param_1 + 0x2c) = auVar3._8_8_;
  *(long *)(param_1 + 0x2a) = auVar3._0_8_;
                    /* try { // try from 016d3514 to 016d351f has its CatchHandler @ 016d3540 */
  FUN_01912490(param_1 + 8,"standard");
  auVar3 = NEON_fmov(0xbff0000000000000,8);
  *(undefined8 *)(param_1 + 0x1e) = 0x408f400000000000;
  *(long *)(param_1 + 0x2e) = auVar3._8_8_;
  *(long *)(param_1 + 0x2c) = auVar3._0_8_;
  return;
}


// ==== 016d3d5c  FUN_016d3d5c  size=40

void FUN_016d3d5c(uint *param_1,uint *param_2,long param_3)

{
  uint uVar1;
  
  *param_1 = 0;
  if (param_3 != 0) {
    uVar1 = 0;
    param_3 = param_3 << 2;
    do {
      param_3 = param_3 + -4;
      uVar1 = *param_2 | uVar1;
      *param_1 = uVar1;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return;
}


// ==== 016d4520  FUN_016d4520  size=64

ulong FUN_016d4520(void)

{
  return (ulong)*(byte *)(DAT_01a4a0a0 + 0x10) & 1 |
         ((ulong)*(byte *)(DAT_01a4a0a8 + 0x10) & 1) << 8 |
         ((ulong)*(byte *)(DAT_01a4a0b0 + 0x10) & 1) << 0x10 |
         ((ulong)*(byte *)(DAT_01a4a0b8 + 0x10) & 1) << 0x18;
}


// ==== 016d4c98  FUN_016d4c98  size=120

undefined8 FUN_016d4c98(undefined8 param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  byte local_28 [8];
  ulong local_20;
  void *local_18;
  
  if (*(int *)(param_2 + 0x18) == 2) {
    FUN_018b0334(local_28,param_2);
  }
  else {
    FUN_01911874(local_28);
  }
  uVar1 = (ulong)(local_28[0] >> 1);
  pvVar2 = (void *)((ulong)local_28 | 1);
  if ((local_28[0] & 1) != 0) {
    uVar1 = local_20;
    pvVar2 = local_18;
  }
                    /* try { // try from 016d4ce8 to 016d4cef has its CatchHandler @ 016d4d10 */
  FUN_01910e40(param_1,pvVar2,uVar1);
  if ((local_28[0] & 1) != 0) {
    free(local_18);
  }
  return param_1;
}


// ==== 016dae28  FUN_016dae28  size=796

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_016dae28(double param_1,long param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  if (NAN(param_1)) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_01a4a4f8 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_01a4a4f8), iVar3 != 0)) {
        DAT_01a4a520 = 0;
        DAT_01a4a518 = _UNK_0040ef08;
        DAT_01a4a510 = _DAT_0040ef00;
        FUN_01921464(&DAT_01a4a4f8);
      }
      lVar9 = FUN_018f5418();
      lVar4 = DAT_01a4a510;
      if ((lVar9 < DAT_01a4a510) ||
         (lVar9 = FUN_0192a4f0(DAT_01a4a510,DAT_01a4a518 + lVar9), lVar9 != lVar4)) {
        FUN_0192a790(1,&DAT_01a4a520);
      }
      else {
        uVar2 = FUN_0192a640(0,&DAT_01a4a520);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Collision detection received NaN accel norms.",0x33,
                     "input_tracking.collision_detector.accel_norm_nan",0x30,uVar2);
      }
    }
    uVar6 = FUN_018047fc();
    dVar12 = 0.0;
    if ((uVar6 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Collision detection received NaN accel norms.",0x2d);
    }
  }
  else {
    if (*(double *)(DAT_01a4a4e0 + 0x10) < param_1) {
      if ((PTR_PTR_019a7ec8[0x10] & 0xf) != 0) {
        FUN_006e0c30(param_1,*(undefined8 *)(DAT_01a4a4e0 + 0x10),PTR_PTR_019a7ec8,1,
                     "Received accel norm ({}) larger than max accel norm at saturation ({})",0x46);
      }
      param_1 = *(double *)(DAT_01a4a4e0 + 0x10);
    }
    uVar6 = *(ulong *)(param_2 + 0x20);
    uVar7 = *(ulong *)(param_2 + 0x28);
    if (uVar6 == uVar7) {
      if (uVar6 == 0) {
        dVar12 = NAN;
        dVar11 = 0.0;
        dVar13 = NAN;
        dVar14 = 0.0;
      }
      else {
        lVar4 = *(long *)(param_2 + 0x18);
        uVar5 = *(ulong *)(param_2 + 0x30);
        uVar7 = 0;
        dVar12 = 0.0;
        do {
          uVar8 = uVar5 + uVar7;
          uVar1 = 0;
          if (uVar6 != 0) {
            uVar1 = uVar8 / uVar6;
          }
          uVar7 = uVar7 + 1;
          dVar12 = dVar12 + *(double *)(lVar4 + (uVar8 - uVar1 * uVar6) * 8);
        } while (uVar6 != uVar7);
        dVar11 = (double)uVar6;
        dVar12 = dVar12 / dVar11;
        dVar13 = 0.0;
        uVar7 = uVar5;
        uVar8 = uVar6;
        do {
          uVar1 = 0;
          if (uVar6 != 0) {
            uVar1 = uVar7 / uVar6;
          }
          lVar9 = uVar7 - uVar1 * uVar6;
          uVar8 = uVar8 - 1;
          uVar7 = uVar7 + 1;
          dVar13 = dVar13 + *(double *)(lVar4 + lVar9 * 8);
        } while (uVar8 != 0);
        dVar14 = 0.0;
        uVar7 = uVar6;
        do {
          uVar8 = 0;
          if (uVar6 != 0) {
            uVar8 = uVar5 / uVar6;
          }
          dVar15 = *(double *)(lVar4 + (uVar5 - uVar8 * uVar6) * 8);
          uVar7 = uVar7 - 1;
          uVar5 = uVar5 + 1;
          dVar14 = dVar14 + dVar15 * dVar15;
        } while (uVar7 != 0);
        dVar13 = dVar13 / dVar11;
      }
      dVar12 = param_1 - dVar12;
      dVar13 = SQRT(dVar14 / dVar11 - dVar13 * dVar13) * *(double *)(DAT_01a4a4c8 + 0x10);
      dVar11 = *(double *)(DAT_01a4a4d0 + 0x10);
      if (*(double *)(DAT_01a4a4d0 + 0x10) <= dVar13) {
        dVar11 = dVar13;
      }
      uVar7 = uVar6;
      if (dVar12 <= dVar11) {
        lVar4 = *(long *)(param_2 + 0x18);
        dVar12 = 0.0;
        uVar5 = *(long *)(param_2 + 0x30) + 1;
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar5 / uVar6;
        }
        lVar9 = uVar5 - uVar8 * uVar6;
        *(long *)(param_2 + 0x30) = lVar9;
        uVar6 = (uVar6 + lVar9) - 1;
      }
      else {
        dVar11 = *(double *)(DAT_01a4a4c0 + 0x10);
        dVar13 = *(double *)(DAT_01a4a4c0 + 0x10);
        lVar4 = *(long *)(param_2 + 0x18);
        uVar8 = (uVar6 - 1) + *(long *)(param_2 + 0x30);
        uVar5 = *(long *)(param_2 + 0x30) + 1;
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar8 / uVar6;
        }
        dVar14 = *(double *)(lVar4 + (uVar8 - uVar1 * uVar6) * 8);
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar5 / uVar6;
        }
        lVar9 = uVar5 - uVar8 * uVar6;
        *(long *)(param_2 + 0x30) = lVar9;
        param_1 = (1.0 - dVar13) * dVar14 + dVar11 * param_1;
        uVar6 = (uVar6 - 1) + lVar9;
      }
    }
    else {
      lVar4 = *(long *)(param_2 + 0x18);
      *(ulong *)(param_2 + 0x20) = uVar6 + 1;
      uVar6 = *(long *)(param_2 + 0x30) + uVar6;
      dVar12 = 0.0;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar6 / uVar7;
    }
    *(double *)(lVar4 + (uVar6 - uVar5 * uVar7) * 8) = param_1;
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar12;
  return auVar10;
}


// ==== 016db144  FUN_016db144  size=816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016db144(double param_1,long param_2,double *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar9 = SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  if ((*(double *)(param_2 + 0x48) < *(double *)(DAT_01a4a4f0 + 0x10)) &&
     (*(double *)(DAT_01a4a4f0 + 0x10) <= dVar9)) {
    *(double *)(param_2 + 0x50) = param_1;
  }
  dVar6 = (double)FUN_016dae28(dVar9,param_2);
  if ((dVar6 < 0.0) || (*(double *)(DAT_01a4a4e0 + 0x10) < dVar6)) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_01a4a500 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_01a4a500), iVar3 != 0)) {
        DAT_01a4a540 = 0;
        DAT_01a4a538 = _UNK_0040ef08;
        DAT_01a4a530 = _DAT_0040ef00;
        FUN_01921464(&DAT_01a4a500);
      }
      lVar4 = FUN_018f5418();
      lVar1 = DAT_01a4a530;
      if ((lVar4 < DAT_01a4a530) ||
         (lVar4 = FUN_0192a4f0(DAT_01a4a530,DAT_01a4a538 + lVar4), lVar4 != lVar1)) {
        FUN_0192a790(1,&DAT_01a4a540);
      }
      else {
        uVar2 = FUN_0192a640(0,&DAT_01a4a540);
        FUN_0073cb3c(PTR_PTR_01997190,1,
                     "{}: {}Collision detection returns invalid magnitude that\'s either nan or negative or too large."
                     ,0x5f,"input_tracking.collision_detector.invalid_collision_magnitude",0x3d,
                     uVar2);
      }
    }
    uVar5 = FUN_018047fc();
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "Collision detection returns invalid magnitude that\'s either nan or negative or too large."
                   ,0x59);
    }
    goto LAB_016db418;
  }
  iVar3 = *(int *)(param_2 + 0x40);
  if (iVar3 == 2) {
    dVar8 = *(double *)(param_2 + 0x60);
    if (dVar6 <= dVar8) {
      dVar7 = *(double *)(param_2 + 0x58);
    }
    else {
      *(double *)(param_2 + 0x58) = param_1;
      *(double *)(param_2 + 0x60) = dVar6;
      dVar7 = param_1;
      dVar8 = dVar6;
    }
    lVar1 = DAT_01a4a4e8;
    if (*(double *)(DAT_01a4a4e8 + 0x10) <= param_1 - dVar7) {
      *(double *)(param_2 + 0x68) = dVar7;
      *(double *)(param_2 + 0x70) = dVar8;
      iVar3 = 0;
      *(undefined8 *)(param_2 + 0x78) = *(undefined8 *)(lVar1 + 0x10);
    }
    else if (*(double *)(DAT_01a4a4f0 + 0x10) <= dVar9) {
LAB_016db3e4:
      iVar3 = 2;
    }
    else {
      iVar3 = 0;
      *(double *)(param_2 + 0x68) = dVar7;
      *(double *)(param_2 + 0x70) = dVar8;
      *(double *)(param_2 + 0x78) = param_1 - *(double *)(param_2 + 0x50);
    }
  }
  else if (iVar3 == 1) {
    dVar8 = *(double *)(param_2 + 0x60);
    if (dVar6 <= dVar8) {
      dVar7 = *(double *)(param_2 + 0x58);
    }
    else {
      *(double *)(param_2 + 0x58) = param_1;
      *(double *)(param_2 + 0x60) = dVar6;
      dVar7 = param_1;
      dVar8 = dVar6;
    }
    if (*(double *)(DAT_01a4a4e8 + 0x10) <= param_1 - dVar7) {
      iVar3 = 0;
      *(double *)(param_2 + 0x68) = dVar7;
      *(double *)(param_2 + 0x70) = dVar8;
      *(undefined8 *)(param_2 + 0x78) = 0xbff0000000000000;
    }
    else {
      dVar6 = *(double *)(DAT_01a4a4f0 + 0x10);
joined_r0x016db3d8:
      if (dVar6 <= dVar9) goto LAB_016db3e4;
      iVar3 = 1;
    }
  }
  else if (iVar3 == 0) {
    if ((0.0 < dVar6) &&
       (((*(double *)(param_2 + 0x68) == -1.0 ||
         (*(double *)(DAT_01a4a4d8 + 0x10) <= param_1 - *(double *)(param_2 + 0x68))) ||
        (*(double *)(param_2 + 0x70) < dVar6)))) {
      *(double *)(param_2 + 0x58) = param_1;
      *(double *)(param_2 + 0x60) = dVar6;
      dVar6 = *(double *)(DAT_01a4a4f0 + 0x10);
      goto joined_r0x016db3d8;
    }
    iVar3 = 0;
  }
  *(int *)(param_2 + 0x40) = iVar3;
  *(double *)(param_2 + 0x48) = dVar9;
LAB_016db418:
  *param_4 = *(undefined8 *)(param_2 + 0x68);
  *param_5 = *(undefined8 *)(param_2 + 0x70);
  *param_6 = *(undefined8 *)(param_2 + 0x78);
  return;
}


// ==== 016db9ac  FUN_016db9ac  size=8

undefined4 FUN_016db9ac(long param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}


// ==== 016db9b4  FUN_016db9b4  size=188

long FUN_016db9b4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  undefined8 local_58;
  long *local_50;
  int local_48;
  void *local_40;
  void *local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined1 local_24;
  
  uVar1 = *param_2;
  plVar2 = (long *)param_2[1];
  if (plVar2 != (long *)0x0) {
    FUN_0192a820(1,plVar2 + 1);
  }
  piVar5 = (int *)(param_1 + 0x30);
  local_48 = *piVar5;
  local_38 = (void *)0x0;
  uStack_30 = 0;
  local_40 = (void *)0x0;
  local_24 = 0;
  local_28 = 0xffffffff;
                    /* try { // try from 016db9fc to 016dba0b has its CatchHandler @ 016dba70 */
  local_58 = uVar1;
  local_50 = plVar2;
  lVar3 = FUN_016dc08c(param_1 + 8,piVar5,piVar5,&local_58);
  *piVar5 = *piVar5 + 1;
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  plVar2 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_50 + 1), lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  return lVar3 + 0x18;
}


// ==== 016dbac0  FUN_016dbac0  size=572

void FUN_016dbac0(long param_1,int param_2)

{
  long *plVar1;
  ulong uVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  void *local_58 [2];
  char local_48;
  
  uVar8 = *(ulong *)(param_1 + 0x10);
  if (uVar8 != 0) {
    uVar14 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar13 = NEON_uaddlv(uVar14,1);
    uVar10 = CONCAT62((int6)((ulong)uVar14 >> 0x10),uVar13) & 0xffffffff;
    plVar1 = (long *)(param_1 + 8);
    uVar7 = (ulong)param_2;
    if (uVar10 < 2) {
      uVar9 = uVar8 - 1 & uVar7;
    }
    else {
      uVar9 = uVar7;
      if (uVar8 <= uVar7) {
        uVar9 = 0;
        if (uVar8 != 0) {
          uVar9 = uVar7 / uVar8;
        }
        uVar9 = uVar7 - uVar9 * uVar8;
      }
    }
    plVar11 = *(long **)(*plVar1 + uVar9 * 8);
    if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
      if (uVar10 < 2) {
        do {
          if (plVar11[1] == uVar7) {
            if ((int)plVar11[2] == param_2) {
LAB_016dbbb4:
              iVar4 = FUN_016ec244(plVar11 + 3);
              FUN_00752240(local_58,plVar1,plVar11);
              pvVar3 = local_58[0];
              local_58[0] = (void *)0x0;
              if (pvVar3 != (void *)0x0) {
                if (local_48 != '\0') {
                  pvVar5 = *(void **)((long)pvVar3 + 0x30);
                  if (pvVar5 != (void *)0x0) {
                    *(void **)((long)pvVar3 + 0x38) = pvVar5;
                    free(pvVar5);
                  }
                  plVar11 = *(long **)((long)pvVar3 + 0x20);
                  if ((plVar11 != (long *)0x0) &&
                     (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar11 + 1), lVar6 == 0)) {
                    (**(code **)(*plVar11 + 0x10))(plVar11);
                    FUN_01910a4c(plVar11);
                  }
                }
                free(pvVar3);
              }
              if (0 < iVar4) {
                plVar11 = *(long **)(param_1 + 0x18);
                while (plVar11 != (long *)0x0) {
                  while ((int)plVar11[9] != param_2) {
                    plVar11 = (long *)*plVar11;
                    if (plVar11 == (long *)0x0) {
                      return;
                    }
                  }
                  plVar11 = (long *)*plVar11;
                  FUN_00752240(local_58,plVar1);
                  pvVar3 = local_58[0];
                  local_58[0] = (void *)0x0;
                  if (pvVar3 != (void *)0x0) {
                    if (local_48 != '\0') {
                      pvVar5 = *(void **)((long)pvVar3 + 0x30);
                      if (pvVar5 != (void *)0x0) {
                        *(void **)((long)pvVar3 + 0x38) = pvVar5;
                        free(pvVar5);
                      }
                      plVar12 = *(long **)((long)pvVar3 + 0x20);
                      if ((plVar12 != (long *)0x0) &&
                         (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar6 == 0)) {
                        (**(code **)(*plVar12 + 0x10))(plVar12);
                        FUN_01910a4c(plVar12);
                      }
                    }
                    free(pvVar3);
                  }
                }
              }
              return;
            }
          }
          else if ((plVar11[1] & uVar8 - 1) != uVar9) break;
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar11[1];
          if (uVar10 == uVar7) {
            if ((int)plVar11[2] == param_2) goto LAB_016dbbb4;
          }
          else {
            if (uVar8 <= uVar10) {
              uVar2 = 0;
              if (uVar8 != 0) {
                uVar2 = uVar10 / uVar8;
              }
              uVar10 = uVar10 - uVar2 * uVar8;
            }
            if (uVar10 != uVar9) break;
          }
          plVar11 = (long *)*plVar11;
        } while (plVar11 != (long *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Did not find plane for specified index.",0x27);
}


// ==== 016dbcfc  FUN_016dbcfc  size=176

void FUN_016dbcfc(long param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  long lVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    __ptr = (undefined8 *)*(void **)(param_1 + 0x18);
    while (__ptr != (undefined8 *)0x0) {
      __ptr_00 = (void *)__ptr[6];
      pvVar4 = (void *)*__ptr;
      if (__ptr_00 != (void *)0x0) {
        __ptr[7] = __ptr_00;
        free(__ptr_00);
      }
      plVar3 = (long *)__ptr[4];
      if ((plVar3 != (long *)0x0) &&
         (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      free(__ptr);
      __ptr = (undefined8 *)pvVar4;
    }
    lVar1 = *(long *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 8) + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}


// ==== 016dbdac  FUN_016dbdac  size=376

void FUN_016dbdac(long param_1,long param_2,int param_3)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  int local_34;
  
  uVar5 = *(ulong *)(param_1 + 0x10);
  if (uVar5 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar5 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar5))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    uVar3 = (ulong)param_3;
    if (uVar7 < 2) {
      uVar6 = uVar5 - 1 & uVar3;
    }
    else {
      uVar6 = uVar3;
      if (uVar5 <= uVar3) {
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = uVar3 / uVar5;
        }
        uVar6 = uVar3 - uVar6 * uVar5;
      }
    }
    plVar8 = *(long **)(*(long *)(param_1 + 8) + uVar6 * 8);
    if (plVar8 != (long *)0x0) {
      plVar8 = (long *)*plVar8;
      if (plVar8 != (long *)0x0) {
        if (uVar7 < 2) {
          do {
            if (plVar8[1] == uVar3) {
              if ((int)plVar8[2] == param_3) break;
            }
            else if ((plVar8[1] & uVar5 - 1) != uVar6) goto LAB_016dbe9c;
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar8[1];
            if (uVar7 == uVar3) {
              if ((int)plVar8[2] == param_3) break;
            }
            else {
              if (uVar5 <= uVar7) {
                uVar1 = 0;
                if (uVar5 != 0) {
                  uVar1 = uVar7 / uVar5;
                }
                uVar7 = uVar7 - uVar1 * uVar5;
              }
              if (uVar7 != uVar6) goto LAB_016dbe9c;
            }
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
        }
      }
      goto LAB_016dbea0;
    }
  }
LAB_016dbe9c:
  plVar8 = (long *)0x0;
LAB_016dbea0:
  local_34 = param_3;
  FUN_016ec254(param_2,plVar8 + 3);
  iVar2 = FUN_016ec244(plVar8 + 3);
  if (0 < iVar2) {
    for (plVar4 = *(long **)(param_1 + 0x18); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      if (*(int *)(plVar4 + 9) == param_3) {
        *(undefined4 *)(plVar4 + 9) = *(undefined4 *)(param_2 + 0x10);
      }
    }
  }
  if (*(char *)((long)plVar8 + 0x4c) == '\0') {
    FUN_016dbf24(param_1 + 8,&local_34);
  }
  else {
    *(undefined4 *)(plVar8 + 9) = *(undefined4 *)(param_2 + 0x10);
    plVar8[7] = plVar8[6];
  }
  return;
}


// ==== 016dbf24  FUN_016dbf24  size=360

undefined8 FUN_016dbf24(long *param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  void *__ptr;
  void *__ptr_00;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  void *local_38 [2];
  char local_28;
  
  uVar6 = param_1[1];
  if (uVar6 != 0) {
    iVar1 = *param_2;
    uVar4 = (ulong)iVar1;
    uVar10 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      uVar5 = uVar6 - 1 & uVar4;
    }
    else {
      uVar5 = uVar4;
      if (uVar6 <= uVar4) {
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar4 / uVar6;
        }
        uVar5 = uVar4 - uVar5 * uVar6;
      }
    }
    plVar8 = *(long **)(*param_1 + uVar5 * 8);
    if ((plVar8 != (long *)0x0) && (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar8[1] == uVar4) {
            if ((int)plVar8[2] == iVar1) {
LAB_016dc014:
              FUN_00752240(local_38);
              __ptr = local_38[0];
              local_38[0] = (void *)0x0;
              if (__ptr != (void *)0x0) {
                if (local_28 != '\0') {
                  __ptr_00 = *(void **)((long)__ptr + 0x30);
                  if (__ptr_00 != (void *)0x0) {
                    *(void **)((long)__ptr + 0x38) = __ptr_00;
                    free(__ptr_00);
                  }
                  plVar8 = *(long **)((long)__ptr + 0x20);
                  if ((plVar8 != (long *)0x0) &&
                     (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar8 + 1), lVar3 == 0)) {
                    (**(code **)(*plVar8 + 0x10))(plVar8);
                    FUN_01910a4c(plVar8);
                  }
                }
                free(__ptr);
              }
              return 1;
            }
          }
          else if ((plVar8[1] & uVar6 - 1) != uVar5) {
            return 0;
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar8[1];
          if (uVar7 == uVar4) {
            if ((int)plVar8[2] == iVar1) goto LAB_016dc014;
          }
          else {
            if (uVar6 <= uVar7) {
              uVar2 = 0;
              if (uVar6 != 0) {
                uVar2 = uVar7 / uVar6;
              }
              uVar7 = uVar7 - uVar2 * uVar6;
            }
            if (uVar7 != uVar5) {
              return 0;
            }
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  return 0;
}


// ==== 016dc08c  FUN_016dc08c  size=600

/* WARNING: Type propagation algorithm not settling */

long * FUN_016dc08c(long *param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong unaff_x22;
  undefined2 uVar7;
  undefined8 uVar8;
  long *local_48 [3];
  
  uVar6 = param_1[1];
  iVar1 = *param_2;
  uVar5 = (ulong)iVar1;
  if (uVar6 == 0) goto LAB_016dc13c;
  uVar8 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar6 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar6)))))))
                  );
  uVar7 = NEON_uaddlv(uVar8,1);
  uVar4 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7) & 0xffffffff;
  if (uVar4 < 2) {
    unaff_x22 = uVar6 - 1 & uVar5;
    plVar3 = *(long **)(*param_1 + unaff_x22 * 8);
    if (plVar3 == (long *)0x0) goto LAB_016dc13c;
  }
  else {
    unaff_x22 = uVar5;
    if (uVar6 <= uVar5) {
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar5 / uVar6;
      }
      unaff_x22 = uVar5 - uVar2 * uVar6;
    }
    plVar3 = *(long **)(*param_1 + unaff_x22 * 8);
    if (plVar3 == (long *)0x0) goto LAB_016dc13c;
    if (1 < uVar4) {
      while (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0) {
        uVar4 = plVar3[1];
        if (uVar4 != uVar5) {
          if (uVar6 <= uVar4) {
            uVar2 = 0;
            if (uVar6 != 0) {
              uVar2 = uVar4 / uVar6;
            }
            uVar4 = uVar4 - uVar2 * uVar6;
          }
          if (uVar4 != unaff_x22) break;
        }
        if ((int)plVar3[2] == iVar1) {
          return plVar3;
        }
      }
      goto LAB_016dc13c;
    }
  }
  while ((plVar3 = (long *)*plVar3, plVar3 != (long *)0x0 &&
         ((plVar3[1] == uVar5 || ((plVar3[1] & uVar6 - 1) == unaff_x22))))) {
    if (*(int *)(plVar3 + 2) == iVar1) {
      return plVar3;
    }
  }
LAB_016dc13c:
  FUN_016dc34c(local_48,param_1,uVar5);
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
                    /* try { // try from 016dc1fc to 016dc203 has its CatchHandler @ 016dc2e4 */
    FUN_0076c588(param_1,uVar4);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x22 = uVar6 - 1 & uVar5;
      plVar3 = *(long **)(*param_1 + unaff_x22 * 8);
    }
    else if (uVar5 < uVar6) {
      plVar3 = *(long **)(*param_1 + uVar5 * 8);
      unaff_x22 = uVar5;
    }
    else {
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar5 / uVar6;
      }
      unaff_x22 = uVar5 - uVar4 * uVar6;
      plVar3 = *(long **)(*param_1 + unaff_x22 * 8);
    }
  }
  else {
    plVar3 = *(long **)(*param_1 + unaff_x22 * 8);
  }
  if (plVar3 == (long *)0x0) {
    plVar3 = param_1 + 2;
    *local_48[0] = *plVar3;
    *plVar3 = (long)local_48[0];
    *(long **)(*param_1 + unaff_x22 * 8) = plVar3;
    if (*local_48[0] != 0) {
      uVar5 = *(ulong *)(*local_48[0] + 8);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar5 = uVar5 & uVar6 - 1;
      }
      else if (uVar6 <= uVar5) {
        uVar4 = 0;
        if (uVar6 != 0) {
          uVar4 = uVar5 / uVar6;
        }
        uVar5 = uVar5 - uVar4 * uVar6;
      }
      *(long **)(*param_1 + uVar5 * 8) = local_48[0];
    }
  }
  else {
    *local_48[0] = *plVar3;
    *plVar3 = (long)local_48[0];
  }
  param_1[3] = param_1[3] + 1;
  return local_48[0];
}


// ==== 016dc34c  FUN_016dc34c  size=156

void FUN_016dc34c(undefined8 *param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)FUN_0068b3fc(0x50);
  *param_1 = puVar4;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 *)(puVar4 + 2) = *param_4;
  lVar1 = param_5[1];
  puVar4[3] = *param_5;
  puVar4[4] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(param_5 + 2);
                    /* try { // try from 016dc3b4 to 016dc3b7 has its CatchHandler @ 016dc3e8 */
  FUN_0071175c(puVar4 + 6,param_5 + 3);
  uVar2 = *(undefined4 *)(param_5 + 6);
  uVar3 = *(undefined1 *)((long)param_5 + 0x34);
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)(puVar4 + 9) = uVar2;
  *(undefined1 *)((long)puVar4 + 0x4c) = uVar3;
  *puVar4 = 0;
  puVar4[1] = param_3;
  return;
}


// ==== 016dc480  FUN_016dc480  size=20

bool FUN_016dc480(int *param_1,int *param_2)

{
  return *param_2 < *param_1;
}


// ==== 016dc494  FUN_016dc494  size=160

int FUN_016dc494(long param_1,long param_2)

{
  ulong uVar1;
  int *piVar2;
  int *piVar5;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar3;
  int *piVar4;
  int *piVar6;
  int *piVar7;
  
  if (param_1 != 0) {
    uVar8 = param_1 * 8 - 8;
    if (uVar8 < 0x40) {
      iVar13 = 0;
      lVar10 = param_2;
    }
    else {
      uVar8 = (uVar8 >> 3) + 1;
      uVar1 = 8;
      if ((uVar8 & 7) != 0) {
        uVar1 = uVar8 & 7;
      }
      lVar11 = uVar8 - uVar1;
      piVar9 = (int *)(param_2 + 0x24);
      iVar13 = 0;
      iVar14 = 0;
      iVar15 = 0;
      iVar16 = 0;
      lVar10 = param_2 + lVar11 * 8;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      do {
        piVar12 = piVar9 + -8;
        iVar21 = *piVar9;
        piVar2 = piVar9 + 2;
        piVar3 = piVar9 + 4;
        piVar4 = piVar9 + 6;
        piVar5 = piVar9 + -6;
        piVar6 = piVar9 + -4;
        piVar7 = piVar9 + -2;
        lVar11 = lVar11 + -8;
        piVar9 = piVar9 + 0x10;
        iVar17 = iVar21 + iVar17;
        iVar18 = *piVar2 + iVar18;
        iVar19 = *piVar3 + iVar19;
        iVar20 = *piVar4 + iVar20;
        iVar13 = *piVar12 + iVar13;
        iVar14 = *piVar5 + iVar14;
        iVar15 = *piVar6 + iVar15;
        iVar16 = *piVar7 + iVar16;
      } while (lVar11 != 0);
      iVar13 = iVar17 + iVar13 + iVar18 + iVar14 + iVar19 + iVar15 + iVar20 + iVar16;
    }
    do {
      piVar9 = (int *)(lVar10 + 4);
      lVar10 = lVar10 + 8;
      iVar13 = *piVar9 + iVar13;
    } while (param_2 + param_1 * 8 != lVar10);
    return iVar13;
  }
  return 0;
}


// ==== 016dc534  FUN_016dc534  size=256

void FUN_016dc534(long *param_1,long param_2,long param_3,int *param_4,int param_5)

{
  int *piVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long local_58;
  long lStack_50;
  long local_48;
  
  lVar5 = param_3 + 1;
  uVar3 = FUN_007f0050(param_2 + 8);
  plVar4 = (long *)FUN_016f173c(uVar3,lVar5 * 8 + 0x28,8,&local_58,0);
  *plVar4 = param_2;
  plVar4[1] = lVar5;
  plVar2 = plVar4 + 5;
  iVar7 = 0;
  plVar4[4] = local_48;
  plVar4[3] = lStack_50;
  plVar4[2] = local_58;
  *param_1 = (long)plVar2;
  param_1[1] = lVar5;
  lVar5 = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    param_3 = param_3 << 3;
    lVar6 = lVar5;
    do {
      iVar8 = *param_4;
      lVar5 = lVar6;
      if (iVar8 - iVar7 != 0 && iVar7 <= iVar8) {
        lVar5 = lVar6 + 1;
        param_1[2] = lVar5;
        plVar2[lVar6] = CONCAT44(iVar8 - iVar7,iVar7);
        iVar8 = *param_4;
      }
      piVar1 = param_4 + 1;
      param_3 = param_3 + -8;
      param_4 = param_4 + 2;
      iVar7 = iVar8 + *piVar1;
      lVar6 = lVar5;
    } while (param_3 != 0);
  }
  if (iVar7 < param_5) {
    param_1[2] = lVar5 + 1;
    plVar2[lVar5] = CONCAT44(param_5 - iVar7,iVar7);
  }
  return;
}


// ==== 016dc634  FUN_016dc634  size=200

void FUN_016dc634(long *param_1)

{
  void *__src;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  
  uVar3 = *(undefined8 *)param_1[2];
  if (1 < (int)uVar3) {
    uVar8 = 0;
    do {
      lVar6 = *param_1;
      lVar5 = (long)(int)uVar8;
      iVar2 = *(int *)(lVar6 + (-(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3));
      uVar4 = lVar5 + 1;
      if (-1 < iVar2) {
        piVar7 = (int *)(lVar6 + lVar5 * 8 + 4);
        iVar1 = *piVar7;
        if (iVar1 + iVar2 == *(int *)(lVar6 + uVar4 * 8)) {
          *piVar7 = *(int *)(lVar6 + uVar4 * 8 + 4) + iVar1;
          lVar5 = *param_1 + lVar5 * 8;
          __src = (void *)(lVar5 + 0x10);
          memmove((void *)(lVar5 + 8),__src,(*param_1 + *(long *)param_1[2] * 8) - (long)__src);
          *(long *)param_1[2] = *(long *)param_1[2] + -1;
          uVar3 = *(undefined8 *)param_1[2];
          uVar4 = uVar8;
        }
      }
      uVar8 = uVar4 & 0xffffffff;
    } while ((int)uVar4 < (int)uVar3 + -1);
  }
  return;
}


// ==== 016dc6fc  FUN_016dc6fc  size=596

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016dc6fc(undefined2 *param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined4 uVar7;
  ulong uVar8;
  byte local_38 [8];
  ulong local_30;
  void *local_28;
  
  *param_1 = 0x101;
  uVar3 = DAT_00418bb8;
  uVar2 = DAT_004180d8;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined8 *)(param_1 + 4) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar3;
  uVar3 = _UNK_004103a8;
  uVar2 = _DAT_004103a0;
  *(undefined4 *)(param_1 + 2) = 1000;
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)(param_1 + 0x14) = uVar2;
  uVar2 = DAT_00418990;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x3f66666600002710;
  *(undefined8 *)(param_1 + 0x10) = 0x4040000000000003;
  *(undefined8 *)(param_1 + 0x1c) = uVar2;
  lVar4 = DAT_01a4a578;
  if (((*PTR_DAT_01997318 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_01997318), iVar5 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 016dc784 to 016dc78f has its CatchHandler @ 016dc978 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 016dc794 to 016dc79b has its CatchHandler @ 016dc960 */
  FUN_01911874(local_38,lVar4 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  uVar8 = (ulong)(local_38[0] >> 1);
  uVar6 = uVar8;
  if ((local_38[0] & 1) != 0) {
    uVar6 = local_30;
  }
  if (uVar6 == 5) {
                    /* try { // try from 016dc7c4 to 016dc7df has its CatchHandler @ 016dc954 */
    iVar5 = FUN_01912414(local_38,0,0xffffffffffffffff,"asad8",5);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x1e) = 1;
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(PTR_DAT_019a3238 + 0x10);
      goto LAB_016dc890;
    }
    uVar8 = (ulong)(local_38[0] >> 1);
  }
  uVar6 = uVar8;
  if ((local_38[0] & 1) != 0) {
    uVar6 = local_30;
  }
  if (uVar6 == 5) {
                    /* try { // try from 016dc804 to 016dc81f has its CatchHandler @ 016dc950 */
    iVar5 = FUN_01912414(local_38,0,0xffffffffffffffff,"zssd8",5);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x1e) = 0;
      goto LAB_016dc890;
    }
    uVar8 = (ulong)(local_38[0] >> 1);
  }
  uVar6 = uVar8;
  if ((local_38[0] & 1) != 0) {
    uVar6 = local_30;
  }
  if (uVar6 == 3) {
                    /* try { // try from 016dc844 to 016dc85f has its CatchHandler @ 016dc958 */
    iVar5 = FUN_01912414(local_38,0,0xffffffffffffffff,"frl",3);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0x1e) = 2;
LAB_016dc890:
                    /* try { // try from 016dc890 to 016dc893 has its CatchHandler @ 016dc95c */
      uVar6 = FUN_016ec6a0();
      uVar7 = 4;
      if ((uVar6 & 1) != 0) {
        uVar7 = 1;
      }
      *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(PTR_DAT_019a7f58 + 0x10);
      *(undefined4 *)(param_1 + 0x1c) = uVar7;
      if ((local_38[0] & 1) != 0) {
        free(local_28);
      }
      return;
    }
    uVar8 = (ulong)(local_38[0] >> 1);
  }
  pvVar1 = (void *)((ulong)local_38 | 1);
  if ((local_38[0] & 1) != 0) {
    uVar8 = local_30;
    pvVar1 = local_28;
  }
                    /* try { // try from 016dc934 to 016dc94f has its CatchHandler @ 016dc97c */
                    /* WARNING: Subroutine does not return */
  FUN_006c3678(0,"Fatal error","Patch matching score type: {} is unsupported.",0x2d,pvVar1,uVar8);
}


// ==== 016dcb8c  FUN_016dcb8c  size=644

void FUN_016dcb8c(long param_1,float param_2,int *param_3,float *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int local_24;
  int local_18;
  int iStack_14;
  
  fVar21 = *param_4;
  fVar20 = param_4[1];
  fVar19 = param_4[2];
  fVar22 = 1.0 - param_2 * param_2;
  iVar3 = *param_3;
  fVar26 = SQRT(ABS(fVar22 * (1.0 - fVar21 * fVar21)));
  fVar25 = SQRT(ABS(fVar22 * (1.0 - fVar20 * fVar20)));
  fVar23 = SQRT(ABS(fVar22 * (1.0 - fVar19 * fVar19)));
  fVar24 = (float)iVar3;
  fVar22 = 0.0;
  if (-fVar21 <= param_2) {
    fVar22 = (fVar21 * param_2 - fVar26) + 0.25;
  }
  iStack_14 = (int)(fVar22 * fVar24);
  piVar16 = &iStack_14;
  if (iVar3 <= iStack_14) {
    piVar16 = &local_24;
  }
  local_18 = 0;
  piVar2 = &local_18;
  if (-1 < iStack_14) {
    piVar2 = piVar16;
  }
  fVar22 = 1.0;
  if (fVar21 <= param_2) {
    fVar22 = fVar21 * param_2 + fVar26 + 0.25;
  }
  iStack_14 = (int)(fVar22 * fVar24);
  local_24 = iVar3 + -1;
  piVar16 = &iStack_14;
  if (iVar3 <= iStack_14) {
    piVar16 = &local_24;
  }
  iVar17 = *piVar2;
  local_18 = 0;
  piVar2 = &local_18;
  if (-1 < iStack_14) {
    piVar2 = piVar16;
  }
  fVar22 = 0.0;
  if (-fVar20 <= param_2) {
    fVar22 = (fVar20 * param_2 - fVar25) + 0.25;
  }
  iStack_14 = (int)(fVar22 * fVar24);
  piVar16 = &iStack_14;
  if (iVar3 <= iStack_14) {
    piVar16 = &local_24;
  }
  iVar4 = *piVar2;
  local_18 = 0;
  piVar2 = &local_18;
  if (-1 < iStack_14) {
    piVar2 = piVar16;
  }
  fVar22 = 1.0;
  if (fVar20 <= param_2) {
    fVar22 = fVar20 * param_2 + fVar25 + 0.25;
  }
  iStack_14 = (int)(fVar22 * fVar24);
  piVar16 = &iStack_14;
  if (iVar3 <= iStack_14) {
    piVar16 = &local_24;
  }
  iVar5 = *piVar2;
  local_18 = 0;
  piVar2 = &local_18;
  if (-1 < iStack_14) {
    piVar2 = piVar16;
  }
  fVar22 = 0.0;
  if (-fVar19 <= param_2) {
    fVar22 = (fVar19 * param_2 - fVar23) + 0.25;
  }
  iVar6 = *piVar2;
  iStack_14 = (int)(fVar22 * fVar24);
  piVar16 = &iStack_14;
  if (iVar3 <= iStack_14) {
    piVar16 = &local_24;
  }
  local_18 = 0;
  piVar2 = &local_18;
  if (-1 < iStack_14) {
    piVar2 = piVar16;
  }
  fVar22 = 1.0;
  if (fVar19 <= param_2) {
    fVar22 = fVar19 * param_2 + fVar23 + 0.25;
  }
  iVar8 = *piVar2;
  iStack_14 = (int)(fVar22 * fVar24);
  piVar16 = &iStack_14;
  if (iVar3 <= iStack_14) {
    piVar16 = &local_24;
  }
  local_18 = 0;
  piVar2 = &local_18;
  if (-1 < iStack_14) {
    piVar2 = piVar16;
  }
  iVar7 = *piVar2;
  *(undefined8 *)(param_1 + 0x800) = 0;
  if ((iVar17 <= iVar4) && (iVar5 <= iVar6)) {
    iVar13 = iVar3 * (iVar5 + iVar17 * iVar3);
    iVar14 = iVar8 + iVar13;
    do {
      iVar15 = iVar5;
      iVar10 = iVar13;
      iVar11 = iVar14;
      if (iVar8 <= iVar7) {
        do {
          piVar16 = param_3 + ((long)iVar8 + (long)iVar10) * 2 + 3;
          iVar9 = (iVar7 - iVar8) + 1;
          iVar1 = iVar11;
          do {
            if (*piVar16 != 0) {
              lVar18 = *(long *)(param_1 + 0x800);
              *(long *)(param_1 + 0x800) = lVar18 + 1;
              *(int *)(param_1 + lVar18 * 4) = iVar1;
            }
            iVar1 = iVar1 + 1;
            iVar9 = iVar9 + -1;
            piVar16 = piVar16 + 2;
          } while (iVar9 != 0);
          iVar15 = iVar15 + 1;
          iVar10 = iVar10 + iVar3;
          iVar11 = iVar11 + iVar3;
        } while (iVar6 + 1 != iVar15);
      }
      bVar12 = iVar17 != iVar4;
      iVar17 = iVar17 + 1;
      iVar14 = iVar14 + iVar3 * iVar3;
      iVar13 = iVar13 + iVar3 * iVar3;
    } while (bVar12);
  }
  return;
}


