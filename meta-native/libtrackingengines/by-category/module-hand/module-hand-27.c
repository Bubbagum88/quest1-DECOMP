// module-hand part 27 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e1d044  FUN_00e1d044  [none]
//   00e1d56c  FUN_00e1d56c  [none]
//   00e1d81c  FUN_00e1d81c  [none]
//   00e1dc68  FUN_00e1dc68  [none]
//   00e1dd34  FUN_00e1dd34  [none]
//   00e1dec8  FUN_00e1dec8  [none]
//   00e1df0c  FUN_00e1df0c  [none]
//   00e1df64  FUN_00e1df64  [none]
//   00e1df88  FUN_00e1df88  [none]
//   00e1e180  FUN_00e1e180  [none]
//   00e1e29c  FUN_00e1e29c  [none]
//   00e1e49c  FUN_00e1e49c  [none]
//   00e1e524  FUN_00e1e524  [none]
//   00e1e754  FUN_00e1e754  [none]
//   00e1e7f4  FUN_00e1e7f4  [none]
//   00e1ebf4  FUN_00e1ebf4  [none]
//   00e1ee40  FUN_00e1ee40  [none]
//   00e1f168  FUN_00e1f168  [none]
//   00e1f324  FUN_00e1f324  [none]
//   00e1f458  FUN_00e1f458  [none]
//   00e1f6d4  FUN_00e1f6d4  [none]
//   00e1f72c  FUN_00e1f72c  [none]
//   00e1fc0c  FUN_00e1fc0c  [none]
//   00e20efc  FUN_00e20efc  [none]
//   00e21f70  FUN_00e21f70  [none]
//   00e220d8  FUN_00e220d8  [none]
//   00e22360  FUN_00e22360  [none]
//   00e22374  FUN_00e22374  [none]
//   00e22384  FUN_00e22384  [none]
//   00e224a4  FUN_00e224a4  [none]
//   00e225d8  FUN_00e225d8  [none]
//   00e2386c  FUN_00e2386c  [none]
//   00e23904  FUN_00e23904  [none]
//   00e23d54  FUN_00e23d54  [none]
//   00e2472c  FUN_00e2472c  [none]
//   00e25360  FUN_00e25360  [none]
//   00e256a0  FUN_00e256a0  [none]
//   00e259d4  FUN_00e259d4  [none]
//   00e25a18  FUN_00e25a18  [none]
//   00e25c60  FUN_00e25c60  [none]
//   00e25e3c  FUN_00e25e3c  [none]
//   00e25f24  FUN_00e25f24  [none]
//   00e25f30  FUN_00e25f30  [none]
//   00e2628c  FUN_00e2628c  [none]

// ==== 00e1d044  FUN_00e1d044  size=1320

void FUN_00e1d044(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 *puVar10;
  undefined1 (*pauVar11) [16];
  byte *pbVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined1 (*pauVar18) [16];
  undefined8 *puVar19;
  long lVar20;
  double dVar21;
  double dVar22;
  undefined1 *puVar23;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined8 uVar24;
  undefined1 uVar29;
  undefined1 auVar25 [16];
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
  int local_58;
  int iStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 auStack_38 [8];
  
  local_58 = *param_2;
  lVar15 = (long)local_58;
  iStack_54 = param_2[2];
  lVar3 = (long)iStack_54;
  iVar1 = *param_3;
  iVar2 = param_3[1];
  local_50 = 0x101010101001e;
  local_48 = 1;
  FUN_0185f060(auStack_38,0);
  FUN_0185bf44(param_1,&local_58,0,0,auStack_38);
  uVar13 = lVar3 * lVar15;
  if ((long)uVar13 < 1) {
    return;
  }
  pauVar11 = *(undefined1 (**) [16])(*(long *)(param_2 + 6) + 8);
  puVar10 = *(undefined1 **)(*(long *)(param_1 + 0x18) + 0x10);
  dVar21 = (double)iVar2;
  dVar22 = 150.0 / (double)(iVar1 - iVar2);
  if ((uVar13 < 8) ||
     ((puVar10 < *pauVar11 + uVar13 && (pauVar11 < (undefined1 (*) [16])(puVar10 + uVar13))))) {
    uVar14 = 0;
  }
  else {
    if (uVar13 < 0x10) {
      uVar16 = 0;
    }
    else {
      uVar14 = uVar13 & 0xfffffffffffffff0;
      uVar16 = uVar14;
      pauVar18 = pauVar11;
      puVar23 = puVar10;
      do {
        auVar39 = *pauVar18;
        uVar16 = uVar16 - 0x10;
        auVar46 = NEON_ext(auVar39,auVar39,8,1);
        auVar56._0_8_ = (ulong)CONCAT14(auVar46[5],(uint)auVar46[4]) & 0xff;
        auVar56[8] = auVar46[5];
        auVar56._9_7_ = 0;
        auVar48._0_8_ = (ulong)CONCAT14(auVar39[5],(uint)auVar39[4]) & 0xff;
        auVar48[8] = auVar39[5];
        auVar48._9_7_ = 0;
        auVar57 = NEON_ucvtf(auVar56,8);
        auVar50._0_8_ = (ulong)CONCAT14(auVar46[1],(uint)auVar46[0]) & 0xff;
        auVar50[8] = auVar46[1];
        auVar50._9_7_ = 0;
        auVar35 = NEON_ucvtf(auVar48,8);
        auVar42._0_8_ = (ulong)CONCAT14(auVar39[7],(uint)auVar39[6]) & 0xff;
        auVar42[8] = auVar39[7];
        auVar42._9_7_ = 0;
        auVar51 = NEON_ucvtf(auVar50,8);
        auVar41 = NEON_ucvtf(auVar42,8);
        auVar44._0_8_ = (ulong)CONCAT14(auVar39[1],(uint)auVar39[0]) & 0xff;
        auVar44[8] = auVar39[1];
        auVar44._9_7_ = 0;
        auVar30._0_8_ = dVar22 * (auVar57._0_8_ - dVar21) + 50.0;
        auVar30._8_8_ = dVar22 * (auVar57._8_8_ - dVar21) + 50.0;
        auVar53._0_8_ = dVar22 * (auVar35._0_8_ - dVar21) + 50.0;
        auVar53._8_8_ = dVar22 * (auVar35._8_8_ - dVar21) + 50.0;
        auVar35 = NEON_ucvtf(auVar44,8);
        auVar37._0_8_ = (ulong)CONCAT14(auVar39[3],(uint)auVar39[2]) & 0xff;
        auVar37[8] = auVar39[3];
        auVar37._9_7_ = 0;
        auVar58._0_8_ = dVar22 * (auVar51._0_8_ - dVar21) + 50.0;
        auVar58._8_8_ = dVar22 * (auVar51._8_8_ - dVar21) + 50.0;
        auVar49._0_8_ = dVar22 * (auVar41._0_8_ - dVar21) + 50.0;
        auVar49._8_8_ = dVar22 * (auVar41._8_8_ - dVar21) + 50.0;
        auVar39 = NEON_ucvtf(auVar37,8);
        auVar43._0_8_ = dVar22 * (auVar35._0_8_ - dVar21) + 50.0;
        auVar43._8_8_ = dVar22 * (auVar35._8_8_ - dVar21) + 50.0;
        auVar54._0_8_ = (ulong)CONCAT14(auVar46[7],(uint)auVar46[6]) & 0xff;
        auVar54[8] = auVar46[7];
        auVar54._9_7_ = 0;
        auVar36._0_8_ = dVar22 * (auVar39._0_8_ - dVar21) + 50.0;
        auVar36._8_8_ = dVar22 * (auVar39._8_8_ - dVar21) + 50.0;
        auVar39 = NEON_ucvtf(auVar54,8);
        auVar52._0_8_ = (ulong)CONCAT14(auVar46[3],(uint)auVar46[2]) & 0xff;
        auVar52[8] = auVar46[3];
        auVar52._9_7_ = 0;
        auVar41 = NEON_ucvtf(auVar52,8);
        auVar35 = NEON_fmax(auVar36,ZEXT816(0),8);
        auVar46 = NEON_fmax(auVar43,ZEXT816(0),8);
        auVar32._0_8_ = dVar22 * (auVar39._0_8_ - dVar21) + 50.0;
        auVar32._8_8_ = dVar22 * (auVar39._8_8_ - dVar21) + 50.0;
        auVar39._8_8_ = &DAT_406fe00000000000;
        auVar39._0_8_ = &DAT_406fe00000000000;
        auVar44 = NEON_fmin(auVar46,auVar39,8);
        auVar46._8_8_ = &DAT_406fe00000000000;
        auVar46._0_8_ = &DAT_406fe00000000000;
        auVar37 = NEON_fmin(auVar35,auVar46,8);
        auVar55._0_8_ = dVar22 * (auVar41._0_8_ - dVar21) + 50.0;
        auVar55._8_8_ = dVar22 * (auVar41._8_8_ - dVar21) + 50.0;
        auVar41 = NEON_fmax(auVar55,ZEXT816(0),8);
        auVar46 = NEON_fmax(auVar49,ZEXT816(0),8);
        auVar39 = NEON_fmax(auVar53,ZEXT816(0),8);
        auVar35._8_8_ = &DAT_406fe00000000000;
        auVar35._0_8_ = &DAT_406fe00000000000;
        auVar53 = NEON_fmin(auVar41,auVar35,8);
        auVar41._8_8_ = &DAT_406fe00000000000;
        auVar41._0_8_ = &DAT_406fe00000000000;
        auVar39 = NEON_fmin(auVar39,auVar41,8);
        auVar51._8_8_ = &DAT_406fe00000000000;
        auVar51._0_8_ = &DAT_406fe00000000000;
        auVar41 = NEON_fmin(auVar46,auVar51,8);
        auVar46 = NEON_fmax(auVar58,ZEXT816(0),8);
        auVar57._8_8_ = &DAT_406fe00000000000;
        auVar57._0_8_ = &DAT_406fe00000000000;
        auVar51 = NEON_fmin(auVar46,auVar57,8);
        auVar35 = NEON_fmax(auVar32,ZEXT816(0),8);
        auVar46 = NEON_fmax(auVar30,ZEXT816(0),8);
        auVar8._8_8_ = &DAT_406fe00000000000;
        auVar8._0_8_ = &DAT_406fe00000000000;
        auVar46 = NEON_fmin(auVar46,auVar8,8);
        auVar9._8_8_ = &DAT_406fe00000000000;
        auVar9._0_8_ = &DAT_406fe00000000000;
        auVar35 = NEON_fmin(auVar35,auVar9,8);
        puVar23[0x10] = (char)(long)auVar51._0_8_;
        puVar23[0x11] = (char)(long)auVar51._8_8_;
        puVar23[0x12] = (char)(long)auVar53._0_8_;
        puVar23[0x13] = (char)(long)auVar53._8_8_;
        puVar23[0x14] = (char)(long)auVar46._0_8_;
        puVar23[0x15] = (char)(long)auVar46._8_8_;
        puVar23[0x16] = (char)(long)auVar35._0_8_;
        puVar23[0x17] = (char)(long)auVar35._8_8_;
        *puVar23 = (char)(long)auVar44._0_8_;
        puVar23[1] = (char)(long)auVar44._8_8_;
        puVar23[2] = (char)(long)auVar37._0_8_;
        puVar23[3] = (char)(long)auVar37._8_8_;
        puVar23[4] = (char)(long)auVar39._0_8_;
        puVar23[5] = (char)(long)auVar39._8_8_;
        puVar23[6] = (char)(long)auVar41._0_8_;
        puVar23[7] = (char)(long)auVar41._8_8_;
        pauVar18 = pauVar18 + 1;
        puVar23 = puVar23 + 0x10;
      } while (uVar16 != 0);
      if (uVar13 - uVar14 == 0) {
        return;
      }
      uVar16 = uVar14;
      if (((uint)uVar13 >> 3 & 1) == 0) goto LAB_00e1d110;
    }
    uVar14 = uVar13 & 0xfffffffffffffff8;
    lVar20 = uVar16 - uVar14;
    puVar17 = (undefined8 *)(puVar10 + uVar16);
    puVar19 = (undefined8 *)(*pauVar11 + uVar16);
    do {
      uVar24 = *puVar19;
      lVar20 = lVar20 + 8;
      uVar28 = (undefined1)((ulong)uVar24 >> 0x28);
      uVar27 = (undefined1)((ulong)uVar24 >> 0x18);
      uVar26 = (undefined1)((ulong)uVar24 >> 8);
      uVar29 = (undefined1)((ulong)uVar24 >> 0x38);
      auVar45._0_8_ = (ulong)CONCAT14(uVar26,(uint)(byte)uVar24) & 0xff;
      auVar45[8] = uVar26;
      auVar45._9_7_ = 0;
      auVar46 = NEON_ucvtf(auVar45,8);
      auVar38._0_8_ = (ulong)CONCAT14(uVar27,(uint)(byte)((ulong)uVar24 >> 0x10)) & 0xff;
      auVar38[8] = uVar27;
      auVar38._9_7_ = 0;
      auVar39 = NEON_ucvtf(auVar38,8);
      auVar33._0_8_ = (ulong)CONCAT14(uVar28,(uint)(byte)((ulong)uVar24 >> 0x20)) & 0xff;
      auVar33[8] = uVar28;
      auVar33._9_7_ = 0;
      auVar25._0_8_ = dVar22 * (auVar46._0_8_ - dVar21) + 50.0;
      auVar25._8_8_ = dVar22 * (auVar46._8_8_ - dVar21) + 50.0;
      auVar46 = NEON_ucvtf(auVar33,8);
      auVar31._0_8_ = (ulong)CONCAT14(uVar29,(uint)(byte)((ulong)uVar24 >> 0x30)) & 0xff;
      auVar31[8] = uVar29;
      auVar31._9_7_ = 0;
      auVar47._0_8_ = dVar22 * (auVar39._0_8_ - dVar21) + 50.0;
      auVar47._8_8_ = dVar22 * (auVar39._8_8_ - dVar21) + 50.0;
      auVar39 = NEON_ucvtf(auVar31,8);
      auVar40._0_8_ = dVar22 * (auVar46._0_8_ - dVar21) + 50.0;
      auVar40._8_8_ = dVar22 * (auVar46._8_8_ - dVar21) + 50.0;
      auVar34._0_8_ = dVar22 * (auVar39._0_8_ - dVar21) + 50.0;
      auVar34._8_8_ = dVar22 * (auVar39._8_8_ - dVar21) + 50.0;
      auVar46 = NEON_fmax(auVar34,ZEXT816(0),8);
      auVar35 = NEON_fmax(auVar40,ZEXT816(0),8);
      auVar41 = NEON_fmax(auVar47,ZEXT816(0),8);
      auVar39 = NEON_fmax(auVar25,ZEXT816(0),8);
      auVar4._8_8_ = &DAT_406fe00000000000;
      auVar4._0_8_ = &DAT_406fe00000000000;
      auVar39 = NEON_fmin(auVar39,auVar4,8);
      auVar5._8_8_ = &DAT_406fe00000000000;
      auVar5._0_8_ = &DAT_406fe00000000000;
      auVar41 = NEON_fmin(auVar41,auVar5,8);
      auVar6._8_8_ = &DAT_406fe00000000000;
      auVar6._0_8_ = &DAT_406fe00000000000;
      auVar35 = NEON_fmin(auVar35,auVar6,8);
      auVar7._8_8_ = &DAT_406fe00000000000;
      auVar7._0_8_ = &DAT_406fe00000000000;
      auVar46 = NEON_fmin(auVar46,auVar7,8);
      *puVar17 = CONCAT17((char)(long)auVar46._8_8_,
                          CONCAT16((char)(long)auVar46._0_8_,
                                   CONCAT15((char)(long)auVar35._8_8_,
                                            CONCAT14((char)(long)auVar35._0_8_,
                                                     CONCAT13((char)(long)auVar41._8_8_,
                                                              CONCAT12((char)(long)auVar41._0_8_,
                                                                       CONCAT11((char)(long)auVar39.
                                                  _8_8_,(char)(long)auVar39._0_8_)))))));
      puVar17 = puVar17 + 1;
      puVar19 = puVar19 + 1;
    } while (lVar20 != 0);
    if (uVar13 - uVar14 == 0) {
      return;
    }
  }
LAB_00e1d110:
  lVar15 = lVar3 * lVar15 - uVar14;
  puVar10 = puVar10 + uVar14;
  pbVar12 = *pauVar11 + uVar14;
  do {
    lVar15 = lVar15 + -1;
    puVar23 = (undefined1 *)(((double)*pbVar12 - dVar21) * dVar22 + 50.0);
    if ((double)puVar23 <= 0.0) {
      puVar23 = (undefined1 *)0x0;
    }
    if (255.0 < (double)puVar23) {
      puVar23 = &DAT_406fe00000000000;
    }
    *puVar10 = (char)(int)(double)puVar23;
    puVar10 = puVar10 + 1;
    pbVar12 = pbVar12 + 1;
  } while (lVar15 != 0);
  return;
}


// ==== 00e1d56c  FUN_00e1d56c  size=688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e1d56c(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 *local_190;
  undefined1 *local_188;
  long local_180;
  ulong uStack_178;
  undefined1 auStack_170 [128];
  undefined *local_f0;
  undefined8 uStack_e8;
  long local_e0;
  long lStack_d8;
  undefined8 **local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar10 = PTR_DAT_01997348;
  uVar13 = param_2[2];
  uVar6 = param_2[3];
  uVar4 = param_2[4];
  uVar7 = param_2[5];
  puVar5 = (undefined *)*param_2;
  uVar8 = param_2[1];
  local_190 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_178 = _UNK_004125e8;
  local_180 = _DAT_004125e0;
  local_188 = auStack_170;
                    /* try { // try from 00e1d5c8 to 00e1d5cb has its CatchHandler @ 00e1d7f8 */
  puVar12 = (undefined1 *)FUN_01804624();
  puVar1 = puVar12 + 0x12;
  do {
    uVar22 = (long)puVar1 - (long)puVar12;
    if (uStack_178 < uVar22 + local_180) {
                    /* try { // try from 00e1d614 to 00e1d61b has its CatchHandler @ 00e1d7f4 */
      (*(code *)*local_190)(&local_190);
    }
    uVar15 = uStack_178 - local_180;
    uVar3 = uVar15;
    if (uVar22 <= uVar15) {
      uVar3 = uVar22;
    }
    if (uVar3 != 0) {
      puVar14 = local_188 + local_180;
      puVar17 = puVar12;
      uVar19 = uVar3;
      if ((7 < uVar3) &&
         ((puVar12 + uVar3 <= puVar14 || (local_188 + local_180 + uVar3 <= puVar12)))) {
        if (uVar3 < 0x20) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar3 & 0xffffffffffffffe0;
          puVar16 = (undefined8 *)(local_188 + local_180 + 0x10);
          puVar18 = (undefined8 *)(puVar12 + 0x10);
          uVar19 = uVar20;
          do {
            puVar9 = puVar18 + -1;
            uVar23 = puVar18[-2];
            uVar25 = puVar18[1];
            uVar24 = *puVar18;
            uVar19 = uVar19 - 0x20;
            puVar18 = puVar18 + 4;
            puVar16[-1] = *puVar9;
            puVar16[-2] = uVar23;
            puVar16[1] = uVar25;
            *puVar16 = uVar24;
            puVar16 = puVar16 + 4;
          } while (uVar19 != 0);
          if (uVar3 == uVar20) goto LAB_00e1d5e4;
          if ((uVar3 & 0x18) == 0) {
            puVar14 = puVar14 + uVar20;
            puVar17 = puVar12 + uVar20;
            uVar19 = uVar3 & 0x1f;
            goto LAB_00e1d70c;
          }
        }
        if (uVar15 <= uVar22) {
          uVar22 = uVar15;
        }
        uVar15 = uVar22 & 0xfffffffffffffff8;
        puVar14 = puVar14 + uVar15;
        lVar21 = uVar20 - uVar15;
        puVar16 = (undefined8 *)(local_188 + local_180 + uVar20);
        puVar18 = (undefined8 *)(puVar12 + uVar20);
        do {
          lVar21 = lVar21 + 8;
          *puVar16 = *puVar18;
          puVar16 = puVar16 + 1;
          puVar18 = puVar18 + 1;
        } while (lVar21 != 0);
        puVar17 = puVar12 + uVar15;
        uVar19 = uVar3 - uVar15;
        if (uVar22 == uVar15) goto LAB_00e1d5e4;
      }
LAB_00e1d70c:
      do {
        uVar19 = uVar19 - 1;
        *puVar14 = *puVar17;
        puVar14 = puVar14 + 1;
        puVar17 = puVar17 + 1;
      } while (uVar19 != 0);
    }
LAB_00e1d5e4:
    puVar11 = PTR_DAT_01997350;
    puVar12 = puVar12 + uVar3;
    local_180 = local_180 + uVar3;
    if (puVar12 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00e1d740 to 00e1d7f3 has its CatchHandler @ 00e1d7f8 */
      local_f0 = puVar2;
      local_e0 = local_180;
      lStack_d8 = local_180;
      local_d0 = &local_190;
      local_90 = param_1;
      FUN_0068fde8(&local_f0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_e0 = local_180;
      lStack_d8 = local_180;
      local_f0 = puVar2;
      local_d0 = &local_190;
      FUN_0068fde8(&local_f0,param_3,param_4,0,&local_90,0);
      local_90 = puVar11 + 0x10;
      local_70 = &local_190;
      uStack_e8 = 0;
      uStack_b8 = 0;
      lStack_d8 = 0;
      uStack_c8 = 0;
      uStack_98 = 0;
      uStack_a8 = 0;
      local_80 = local_180;
      lStack_78 = local_180;
      local_f0 = puVar5;
      local_e0 = uVar8;
      local_d0 = (undefined8 **)uVar13;
      local_c0 = uVar6;
      local_b0 = uVar4;
      local_a0 = uVar7;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}\n  {}: {}",0x1b,"matorEvEUliiE_",&local_f0,0);
      uVar13 = FUN_0068fc8c(&local_190);
                    /* catch() { ... } // from try @ 00e1d614 with catch @ 00e1d7f4 */
                    /* catch() { ... } // from try @ 00e1d5c8 with catch @ 00e1d7f8
                       catch() { ... } // from try @ 00e1d740 with catch @ 00e1d7f8 */
      local_190 = (undefined8 *)(puVar10 + 0x10);
      if (local_188 != auStack_170) {
        free(local_188);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar13);
    }
  } while( true );
}


// ==== 00e1d81c  FUN_00e1d81c  size=1100

void FUN_00e1d81c(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  pbVar9 = *(byte **)(param_2 + 0x10);
  pbVar6 = (byte *)param_3[2];
LAB_00e1d828:
  if (pbVar9 != pbVar6) {
    pbVar9 = (byte *)param_1[2];
    while (uVar10 = (long)pbVar6 - (long)pbVar9, 1 < uVar10) {
      if (uVar10 == 3) {
        pbVar7 = pbVar6 + -1;
        param_3[2] = pbVar7;
        bVar1 = pbVar9[1];
        bVar2 = *pbVar9;
        bVar3 = pbVar6[-1];
        if (bVar2 <= bVar1) {
          if (bVar1 <= bVar3) {
            return;
          }
          pbVar9[1] = bVar3;
          *pbVar7 = bVar1;
          bVar1 = *pbVar9;
          if (bVar1 <= pbVar9[1]) {
            return;
          }
          *pbVar9 = pbVar9[1];
          pbVar9[1] = bVar1;
          return;
        }
        if (bVar3 < bVar1) {
          *pbVar9 = bVar3;
          *pbVar7 = bVar2;
          return;
        }
        *pbVar9 = bVar1;
        pbVar9[1] = bVar2;
        if (bVar2 <= *pbVar7) {
          return;
        }
        pbVar9[1] = *pbVar7;
        *pbVar7 = bVar2;
        return;
      }
      if (uVar10 == 2) {
        param_3[2] = pbVar6 + -1;
        bVar1 = *(byte *)param_1[2];
        if (bVar1 <= pbVar6[-1]) {
          return;
        }
        *(byte *)param_1[2] = pbVar6[-1];
        pbVar6[-1] = bVar1;
        return;
      }
      if ((long)uVar10 < 8) {
        for (; pbVar9 != pbVar6 + -1; pbVar9 = pbVar9 + 1) {
          pbVar11 = pbVar6;
          pbVar5 = pbVar9;
          pbVar4 = pbVar9;
          pbVar7 = pbVar9;
          if (pbVar9 != pbVar6) {
            while (pbVar11 = pbVar5, pbVar7 = pbVar7 + 1, pbVar7 != pbVar6) {
              pbVar5 = pbVar11;
              if (*pbVar7 < *pbVar4) {
                pbVar5 = pbVar7;
                pbVar4 = pbVar7;
              }
            }
          }
          if (pbVar11 != pbVar9) {
            bVar1 = *pbVar9;
            *pbVar9 = *pbVar11;
            *pbVar11 = bVar1;
          }
        }
        return;
      }
      pbVar7 = pbVar9 + (uVar10 >> 1);
      pbVar11 = pbVar6 + -1;
      bVar1 = *pbVar11;
      bVar2 = *pbVar7;
      bVar3 = *pbVar9;
      if (bVar2 < bVar3) {
        if (bVar1 < bVar2) {
          *pbVar9 = bVar1;
          *pbVar11 = bVar3;
        }
        else {
          *pbVar9 = bVar2;
          *pbVar7 = bVar3;
          if (*pbVar11 < bVar3) {
            *pbVar7 = *pbVar11;
            *pbVar11 = bVar3;
LAB_00e1d8d0:
            iVar8 = 2;
            goto LAB_00e1d8e4;
          }
        }
LAB_00e1d8d8:
        iVar8 = 1;
      }
      else {
        if (bVar1 < bVar2) {
          *pbVar7 = bVar1;
          *pbVar11 = bVar2;
          bVar1 = *pbVar9;
          if (*pbVar7 < bVar1) {
            *pbVar9 = *pbVar7;
            *pbVar7 = bVar1;
            goto LAB_00e1d8d0;
          }
          goto LAB_00e1d8d8;
        }
        iVar8 = 0;
      }
LAB_00e1d8e4:
      uVar13 = param_1[1];
      uVar12 = *param_1;
      pbVar9 = (byte *)param_1[2];
      bVar1 = *pbVar9;
      if (bVar1 < *pbVar7) goto LAB_00e1d9dc;
      pbVar6 = pbVar6 + -2;
      while (pbVar11 = pbVar6, pbVar9 != pbVar11) {
        pbVar6 = pbVar11 + -1;
        if (*pbVar11 < *pbVar7) {
          *pbVar9 = *pbVar11;
          *pbVar11 = bVar1;
          iVar8 = iVar8 + 1;
          goto LAB_00e1d9dc;
        }
      }
      pbVar6 = pbVar9 + 1;
      pbVar7 = (byte *)param_3[2] + -1;
      if (*pbVar7 <= bVar1) {
        if (pbVar6 == pbVar7) {
          return;
        }
        pbVar6 = pbVar9 + 2;
        while (bVar2 = pbVar6[-1], bVar2 <= bVar1) {
          pbVar6 = pbVar6 + 1;
          if ((byte *)param_3[2] == pbVar6) {
            return;
          }
        }
        pbVar6[-1] = *pbVar7;
        *pbVar7 = bVar2;
      }
      if (pbVar6 == pbVar7) {
        return;
      }
      while( true ) {
        do {
          pbVar9 = pbVar6;
          pbVar6 = pbVar9 + 1;
          bVar1 = *pbVar9;
        } while (bVar1 <= *(byte *)param_1[2]);
        do {
          pbVar7 = pbVar7 + -1;
        } while (*(byte *)param_1[2] < *pbVar7);
        if (pbVar7 <= pbVar9) break;
        *pbVar9 = *pbVar7;
        *pbVar7 = bVar1;
      }
      if (*(byte **)(param_2 + 0x10) < pbVar9) {
        return;
      }
      param_1[2] = pbVar9;
      param_1[1] = uVar13;
      *param_1 = uVar12;
      pbVar6 = (byte *)param_3[2];
      if (*(byte **)(param_2 + 0x10) == pbVar6) {
        return;
      }
    }
  }
  return;
LAB_00e1d9dc:
  pbVar6 = pbVar9 + 1;
  pbVar9 = pbVar6;
  pbVar4 = pbVar7;
  if (pbVar6 < pbVar11) {
    while( true ) {
      pbVar7 = pbVar4;
      pbVar6 = pbVar9 + -1;
      do {
        pbVar9 = pbVar6;
        pbVar6 = pbVar9 + 1;
        bVar1 = *pbVar6;
      } while (bVar1 < *pbVar7);
      pbVar9 = pbVar9 + 2;
      do {
        pbVar11 = pbVar11 + -1;
      } while (*pbVar7 <= *pbVar11);
      if (pbVar11 <= pbVar6) break;
      *pbVar6 = *pbVar11;
      *pbVar11 = bVar1;
      iVar8 = iVar8 + 1;
      pbVar4 = pbVar11;
      if (pbVar7 != pbVar6) {
        pbVar4 = pbVar7;
      }
    }
  }
  if (pbVar6 != pbVar7) {
    bVar1 = *pbVar6;
    if (*pbVar7 < bVar1) {
      iVar8 = iVar8 + 1;
      *pbVar6 = *pbVar7;
      *pbVar7 = bVar1;
    }
  }
  pbVar9 = *(byte **)(param_2 + 0x10);
  if (pbVar9 == pbVar6) {
    return;
  }
  if (iVar8 == 0) {
    if (pbVar9 < pbVar6) {
      pbVar7 = (byte *)param_1[2] + 1;
      if (pbVar7 == pbVar6) {
        return;
      }
      bVar1 = *(byte *)param_1[2];
      while (bVar2 = *pbVar7, bVar1 <= bVar2) {
        pbVar7 = pbVar7 + 1;
        bVar1 = bVar2;
        if (pbVar6 == pbVar7) {
          return;
        }
      }
    }
    else {
      pbVar7 = pbVar6;
      do {
        pbVar11 = pbVar7 + 1;
        if (pbVar11 == (byte *)param_3[2]) {
          return;
        }
        bVar1 = *pbVar7;
        pbVar7 = pbVar11;
      } while (bVar1 <= *pbVar11);
    }
  }
  if (pbVar9 < pbVar6) {
    param_3[2] = pbVar6;
    param_3[1] = uVar13;
    *param_3 = uVar12;
    pbVar9 = *(byte **)(param_2 + 0x10);
  }
  else {
    param_1[2] = pbVar6 + 1;
    param_1[1] = uVar13;
    *param_1 = uVar12;
    pbVar6 = (byte *)param_3[2];
    pbVar9 = *(byte **)(param_2 + 0x10);
  }
  goto LAB_00e1d828;
}


// ==== 00e1dc68  FUN_00e1dc68  size=204

byte FUN_00e1dc68(long *param_1,int *param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar4 = *param_1;
  uVar12 = param_1[1] - lVar4;
  if (uVar12 == 0) {
    bVar8 = 0;
  }
  else {
    uVar2 = uVar12;
    if ((long)uVar12 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    uVar9 = lVar4 - param_1[1];
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    if ((long)uVar9 <= (long)uVar12) {
      uVar9 = uVar12;
    }
    iVar3 = param_2[1];
    bVar8 = 0;
    piVar10 = (int *)(lVar4 + 4);
    uVar1 = 0;
    uVar12 = (uVar12 >> 3) - 1;
    do {
      uVar11 = uVar1;
      iVar5 = *piVar10;
      iVar6 = *(int *)(lVar4 + ((long)(uVar12 << 0x20) >> 0x1d) + 4);
      if ((iVar3 - iVar5 != 0 && iVar5 <= iVar3) == iVar3 <= iVar6) {
        iVar6 = iVar6 - iVar5;
        iVar7 = 0;
        if (iVar6 != 0) {
          iVar7 = ((*(int *)(lVar4 + (long)(int)uVar12 * 8) - piVar10[-1]) * (iVar3 - iVar5)) /
                  iVar6;
        }
        bVar8 = bVar8 ^ *param_2 <= iVar7 + piVar10[-1];
      }
      uVar1 = uVar11 + 1;
      piVar10 = piVar10 + 2;
      uVar12 = uVar11;
    } while (uVar1 < uVar2 * (uVar9 >> 3));
  }
  return bVar8;
}


// ==== 00e1dd34  FUN_00e1dd34  size=404

void FUN_00e1dd34(long *param_1,undefined8 *param_2,undefined1 param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  int iVar21;
  undefined8 uVar22;
  undefined8 *puVar12;
  
  if ((undefined8 *)*param_1 != (undefined8 *)param_1[1]) {
    uVar17 = 0xffffffffffffffff;
    puVar11 = (undefined8 *)*param_1;
    uVar20 = *param_2;
    do {
      puVar12 = puVar11 + 1;
      uVar22 = *puVar11;
      uVar20 = NEON_smin(uVar22,uVar20,4);
      iVar19 = (int)((ulong)uVar22 >> 0x20);
      uVar20 = NEON_smax(uVar20,0,4);
      uVar17 = NEON_smin(uVar17 ^ (uVar17 ^ CONCAT44(iVar19 + 1,(int)uVar22 + 1)) &
                                  ~CONCAT44(-(uint)(iVar19 < (int)(uVar17 >> 0x20)),
                                            -(uint)((int)uVar22 < (int)uVar17)),*param_2,4);
      puVar11 = puVar12;
    } while ((undefined8 *)param_1[1] != puVar12);
    iVar19 = (int)uVar20;
    iVar18 = (int)(uVar17 >> 0x20);
    iVar21 = (int)((ulong)uVar20 >> 0x20);
    iVar1 = iVar21;
    if (iVar19 < (int)uVar17 && iVar21 < iVar18) {
      do {
        lVar13 = *param_1;
        uVar10 = param_1[1] - lVar13;
        if (uVar10 != 0) {
          uVar3 = uVar10;
          if ((long)uVar10 < 0) {
            uVar3 = 0xffffffffffffffff;
          }
          uVar14 = lVar13 - param_1[1];
          if (0 < (long)uVar3) {
            uVar3 = 1;
          }
          if ((long)uVar14 <= (long)uVar10) {
            uVar14 = uVar10;
          }
          bVar9 = false;
          piVar15 = (int *)(lVar13 + 4);
          uVar10 = (uVar10 >> 3) - 1;
          uVar16 = 0;
          do {
            iVar4 = *piVar15;
            iVar5 = *(int *)(lVar13 + ((long)(uVar10 << 0x20) >> 0x1d) + 4);
            if ((iVar1 - iVar4 != 0 && iVar4 <= iVar1) == iVar1 <= iVar5) {
              iVar5 = iVar5 - iVar4;
              iVar7 = 0;
              if (iVar5 != 0) {
                iVar7 = ((*(int *)(lVar13 + (long)(int)uVar10 * 8) - piVar15[-1]) * (iVar1 - iVar4))
                        / iVar5;
              }
              bVar9 = (bool)(bVar9 ^ iVar19 <= iVar7 + piVar15[-1]);
            }
            uVar2 = uVar16 + 1;
            piVar15 = piVar15 + 2;
            uVar10 = uVar16;
            uVar16 = uVar2;
          } while (uVar2 < uVar3 * (uVar14 >> 3));
          if (bVar9) {
            lVar13 = param_2[3];
            uVar6 = *(uint *)(lVar13 + 0x18);
            iVar4 = *(int *)(lVar13 + 0x20) * uVar6;
            uVar8 = 0;
            if (uVar6 != 0) {
              uVar8 = (uint)(*(int *)(lVar13 + 0x24) * iVar19 * iVar4) / uVar6;
            }
            *(undefined1 *)
             (*(long *)(lVar13 + 0x10) +
              (ulong)(uint)(*(int *)(lVar13 + 0x24) * iVar1 * (*(int *)(lVar13 + 0x28) + iVar4)) +
             (ulong)uVar8) = param_3;
          }
        }
        iVar1 = iVar1 + 1;
      } while ((iVar1 != iVar18) || (iVar19 = iVar19 + 1, iVar1 = iVar21, iVar19 != (int)uVar17));
    }
  }
  return;
}


// ==== 00e1dec8  FUN_00e1dec8  size=68

void FUN_00e1dec8(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar1 = *param_3;
  dVar3 = param_3[1];
  dVar4 = param_2[3];
  dVar6 = *param_2;
  dVar5 = param_2[6];
  dVar2 = param_2[8] + dVar3 * param_2[5] + param_2[2] * dVar1;
  param_1[1] = (param_2[7] + param_2[4] * dVar3 + param_2[1] * dVar1) / dVar2;
  *param_1 = (dVar5 + dVar4 * dVar3 + dVar6 * dVar1) / dVar2;
  return;
}


// ==== 00e1df0c  FUN_00e1df0c  size=88

void FUN_00e1df0c(long *param_1,double *param_2,double *param_3)

{
  *param_1 = (long)param_2;
  param_1[1] = (long)SQRT((*param_3 - *param_2) * (*param_3 - *param_2) +
                          (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]));
  param_1[2] = (long)(param_3[1] - param_2[1]);
  param_1[3] = (long)(*param_3 - *param_2);
  param_1[4] = (long)(*param_3 * param_2[1] - param_3[1] * *param_2);
  return;
}


// ==== 00e1df64  FUN_00e1df64  size=36

uint FUN_00e1df64(undefined8 param_1,double *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00e1df88(param_1,(int)*param_2,(int)param_2[1]);
  return ~uVar1 >> 0x1f;
}


// ==== 00e1df88  FUN_00e1df88  size=504

int FUN_00e1df88(double *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar7 = param_1[0x15];
  dVar5 = param_1[0x14];
  dVar3 = (double)param_2;
  dVar4 = (double)param_3;
  dVar6 = *param_1 - dVar3;
  dVar8 = param_1[1] - dVar4;
  if (ABS((dVar3 - param_1[0x12]) * dVar5 + (dVar4 - param_1[0x13]) * dVar7) <= param_1[0x10]) {
    dVar9 = ABS(dVar5 * dVar6 + dVar7 * dVar8);
    dVar6 = param_1[9] * dVar9;
    dVar5 = ABS(dVar5 * (param_1[2] - dVar3) + dVar7 * (param_1[3] - dVar4));
    dVar8 = param_1[0xb] * dVar9;
    dVar7 = ((dVar6 + dVar5 * param_1[9] + dVar9 * param_1[10]) - dVar6) / (dVar9 + dVar5);
    dVar5 = ((dVar8 + dVar5 * param_1[0xb] + dVar9 * param_1[0xc]) - dVar8) / (dVar9 + dVar5);
    if (param_1[5] <= DAT_00418620) {
      dVar3 = dVar3 - *(double *)param_1[4];
      dVar4 = dVar4 - ((double *)param_1[4])[1];
      dVar3 = SQRT(dVar3 * dVar3 + dVar4 * dVar4);
      if (dVar7 + dVar5 < dVar3) {
        return -1;
      }
    }
    else {
      dVar3 = ABS(param_1[8] + (param_1[6] * dVar3 - param_1[7] * dVar4)) / param_1[5];
      if (dVar7 + dVar5 < dVar3) {
        return -1;
      }
    }
    if (dVar5 <= DAT_00418620) {
      dVar5 = DAT_00418620;
    }
    dVar3 = dVar3 - dVar7;
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    dVar3 = param_1[0xd] - param_1[0xf] * (dVar3 / dVar5);
    if (dVar3 <= param_1[0xe]) {
      dVar3 = param_1[0xe];
    }
    return (int)dVar3;
  }
  dVar5 = param_1[0xb];
  dVar7 = SQRT(dVar6 * dVar6 + dVar8 * dVar8);
  dVar3 = SQRT((param_1[2] - dVar3) * (param_1[2] - dVar3) +
               (param_1[3] - dVar4) * (param_1[3] - dVar4));
  if (dVar7 <= param_1[9] + dVar5) {
    dVar7 = dVar7 - param_1[9];
    if (dVar5 <= DAT_00418620) {
      dVar5 = DAT_00418620;
    }
    if (dVar7 <= 0.0) {
      dVar7 = 0.0;
    }
    dVar4 = param_1[0xd] - param_1[0xf] * (dVar7 / dVar5);
    if (dVar4 <= param_1[0xe]) {
      dVar4 = param_1[0xe];
    }
    iVar2 = (int)dVar4;
  }
  else {
    iVar2 = -1;
  }
  dVar4 = param_1[0xc];
  if (dVar3 <= param_1[10] + dVar4) {
    dVar3 = dVar3 - param_1[10];
    if (dVar4 <= DAT_00418620) {
      dVar4 = DAT_00418620;
    }
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    dVar3 = param_1[0xd] - param_1[0xf] * (dVar3 / dVar4);
    if (dVar3 <= param_1[0xe]) {
      dVar3 = param_1[0xe];
    }
    iVar1 = (int)dVar3;
    if ((int)dVar3 <= iVar2) {
      iVar1 = iVar2;
    }
    return iVar1;
  }
  iVar1 = -1;
  if (-2 < iVar2) {
    iVar1 = iVar2;
  }
  return iVar1;
}


// ==== 00e1e180  FUN_00e1e180  size=284

void FUN_00e1e180(double param_1,double param_2,long param_3,uint *param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  
  dVar9 = param_1 + param_2;
  iVar5 = (int)dVar9;
  uVar4 = *param_5 + iVar5;
  uVar1 = param_5[1] + iVar5;
  uVar2 = *param_4;
  if ((int)uVar4 <= (int)*param_4) {
    uVar2 = uVar4;
  }
  uVar4 = param_5[1] - iVar5;
  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  uVar3 = param_4[1];
  if ((int)uVar1 <= (int)param_4[1]) {
    uVar3 = uVar1;
  }
  if (((int)uVar4 < (int)uVar3) &&
     (uVar1 = *param_5 - iVar5, uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU),
     (int)uVar1 < (int)uVar2)) {
    if (param_2 <= DAT_00418620) {
      param_2 = DAT_00418620;
    }
    do {
      lVar6 = *(long *)(param_4 + 6);
      pbVar7 = (byte *)(*(long *)(lVar6 + 0x10) + (ulong)uVar1 +
                       (ulong)(*(int *)(lVar6 + 0x24) * uVar4 *
                              (*(int *)(lVar6 + 0x28) +
                              *(int *)(lVar6 + 0x20) * *(int *)(lVar6 + 0x18))));
      lVar6 = (ulong)uVar2 - (ulong)uVar1;
      iVar5 = -uVar1;
      do {
        dVar10 = SQRT((double)(int)((iVar5 + *param_5) * (iVar5 + *param_5) +
                                   (param_5[1] - uVar4) * (param_5[1] - uVar4)));
        if (dVar10 <= dVar9) {
          dVar10 = dVar10 - param_1;
          if (dVar10 <= 0.0) {
            dVar10 = 0.0;
          }
          dVar10 = *(double *)(param_3 + 0x68) - *(double *)(param_3 + 0x78) * (dVar10 / param_2);
          if (dVar10 <= *(double *)(param_3 + 0x70)) {
            dVar10 = *(double *)(param_3 + 0x70);
          }
          uVar8 = (uint)dVar10;
        }
        else {
          uVar8 = 0xffffffff;
        }
        iVar5 = iVar5 + -1;
        if ((int)uVar8 <= (int)(uint)*pbVar7) {
          uVar8 = (uint)*pbVar7;
        }
        lVar6 = lVar6 + -1;
        *pbVar7 = (byte)uVar8;
        pbVar7 = pbVar7 + 1;
      } while (lVar6 != 0);
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar3);
  }
  return;
}


// ==== 00e1e29c  FUN_00e1e29c  size=512

void FUN_00e1e29c(double *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  double dVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  dVar5 = DAT_00418620;
  dVar10 = param_1[0x16];
  dVar11 = param_1[0x17];
  dVar14 = *param_1 - dVar10;
  dVar15 = param_1[2] - dVar11;
  dVar16 = param_1[1] - dVar10;
  dVar17 = param_1[3] - dVar11;
  dVar12 = *param_1 + dVar10;
  dVar10 = dVar10 + param_1[1];
  dVar13 = param_1[2] + dVar11;
  if (dVar14 <= dVar15) {
    dVar15 = dVar14;
  }
  dVar11 = dVar11 + param_1[3];
  if (dVar16 <= dVar17) {
    dVar17 = dVar16;
  }
  if (dVar13 <= dVar12) {
    dVar13 = dVar12;
  }
  uVar2 = *param_2;
  if ((int)dVar13 <= (int)*param_2) {
    uVar2 = (int)dVar13;
  }
  if (dVar11 <= dVar10) {
    dVar11 = dVar10;
  }
  uVar6 = (int)dVar17 & ((int)dVar17 >> 0x1f ^ 0xffffffffU);
  uVar3 = param_2[1];
  if ((int)dVar11 <= (int)param_2[1]) {
    uVar3 = (int)dVar11;
  }
  if ((int)uVar6 < (int)uVar3) {
    uVar1 = (int)dVar15 & ((int)dVar15 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar1 < (int)uVar2) {
        lVar7 = *(long *)(param_2 + 6);
        dVar15 = (double)(int)uVar6;
        lVar7 = *(long *)(lVar7 + 0x10) +
                (ulong)(*(int *)(lVar7 + 0x24) * uVar6 *
                       (*(int *)(lVar7 + 0x28) + *(int *)(lVar7 + 0x20) * *(int *)(lVar7 + 0x18)));
        uVar8 = (ulong)uVar1;
        do {
          dVar13 = param_1[0x15];
          dVar11 = param_1[0x14];
          dVar17 = (double)(int)uVar8;
          if (ABS((dVar17 - param_1[0x12]) * dVar11 + (dVar15 - param_1[0x13]) * dVar13) <=
              param_1[0x10]) {
            if (param_1[5] <= dVar5) {
              dVar10 = dVar17 - *(double *)param_1[4];
              dVar12 = dVar15 - ((double *)param_1[4])[1];
              dVar10 = SQRT(dVar10 * dVar10 + dVar12 * dVar12);
            }
            else {
              dVar10 = ABS(param_1[8] + (param_1[6] * dVar17 - param_1[7] * dVar15)) / param_1[5];
            }
            dVar12 = ABS(dVar11 * (*param_1 - dVar17) + dVar13 * (param_1[1] - dVar15));
            dVar11 = ABS(dVar11 * (param_1[2] - dVar17) + dVar13 * (param_1[3] - dVar15));
            dVar13 = param_1[9] * dVar12;
            dVar17 = param_1[0xb] * dVar12;
            dVar13 = ((dVar13 + dVar11 * param_1[9] + dVar12 * param_1[10]) - dVar13) /
                     (dVar12 + dVar11);
            dVar11 = ((dVar17 + dVar11 * param_1[0xb] + dVar12 * param_1[0xc]) - dVar17) /
                     (dVar12 + dVar11);
            if (dVar10 <= dVar13 + dVar11) {
              dVar10 = dVar10 - dVar13;
              if (dVar11 <= dVar5) {
                dVar11 = dVar5;
              }
              if (dVar10 <= 0.0) {
                dVar10 = 0.0;
              }
              dVar11 = param_1[0xd] - param_1[0xf] * (dVar10 / dVar11);
              if (dVar11 <= param_1[0xe]) {
                dVar11 = param_1[0xe];
              }
              uVar9 = (uint)dVar11;
            }
            else {
              uVar9 = 0xffffffff;
            }
            bVar4 = *(byte *)(lVar7 + uVar8);
            if ((int)uVar9 <= (int)(uint)bVar4) {
              uVar9 = (uint)bVar4;
            }
            *(char *)(lVar7 + uVar8) = (char)uVar9;
          }
          uVar8 = uVar8 + 1;
        } while (uVar2 != uVar8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar3);
  }
  return;
}


// ==== 00e1e49c  FUN_00e1e49c  size=136

void FUN_00e1e49c(double *param_1,undefined8 param_2,ulong param_3,uint param_4)

{
  undefined8 local_28;
  
  if ((param_3 & 1) != 0) {
    local_28 = CONCAT44((int)(long)param_1[1],(int)(long)*param_1);
    FUN_00e1e180(param_1[9],param_1[0xb],param_1,param_2,&local_28);
  }
  if ((param_4 & 1) != 0) {
    local_28 = CONCAT44((int)(long)param_1[3],(int)(long)param_1[2]);
    FUN_00e1e180(param_1[10],param_1[0xc],param_1,param_2,&local_28);
  }
  FUN_00e1e29c(param_1,param_2);
  return;
}


// ==== 00e1e524  FUN_00e1e524  size=560

void FUN_00e1e524(double *param_1,undefined8 *param_2,long *param_3,long param_4,undefined8 param_5,
                 undefined8 param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double local_190;
  double dStack_188;
  double local_180;
  undefined8 uStack_178;
  float local_170;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined4 local_74;
  undefined8 local_70 [4];
  
  auVar11._8_8_ = param_5;
  auVar11._0_8_ = param_6;
  auVar11 = NEON_ucvtf(auVar11,8);
  local_84 = CONCAT44((float)auVar11._8_8_,(float)auVar11._0_8_);
  local_90 = 0;
  local_88 = 0;
  uStack_7c = CONCAT44((float)auVar11._8_8_,(float)auVar11._0_8_);
  local_74 = 0;
  FUN_00efcdc8(&local_f0,*param_2);
  FUN_00751850(&local_150,param_4);
  dVar17 = *(double *)(param_4 + 0x28);
  dVar16 = *(double *)(param_4 + 0x20);
  dVar13 = dStack_138 * dStack_b8;
  dVar1 = dStack_d8 * local_150;
  dVar2 = local_c0 * local_150;
  dVar14 = local_130 * dStack_b8;
  dVar12 = *(double *)(param_4 + 0x30);
  dVar3 = dStack_d8 * dStack_148;
  dVar4 = local_c0 * dStack_148;
  dVar15 = dStack_128 * dStack_b8;
  dVar5 = dStack_d8 * local_140;
  dVar6 = local_c0 * local_140;
  local_150 = dStack_138 * dStack_e8 + local_f0 * local_150 + local_e0 * local_120;
  local_140 = dStack_128 * dStack_e8 + local_f0 * local_140 + local_e0 * local_110;
  dStack_138 = dStack_138 * local_d0 + dVar1 + dStack_c8 * local_120;
  dStack_128 = dStack_128 * local_d0 + dVar5 + dStack_c8 * local_110;
  local_120 = dVar13 + dVar2 + local_b0 * local_120;
  local_110 = dVar15 + dVar6 + local_b0 * local_110;
  dStack_148 = local_130 * dStack_e8 + local_f0 * dStack_148 + local_e0 * dStack_118;
  local_130 = local_130 * local_d0 + dVar3 + dStack_c8 * dStack_118;
  dStack_118 = dVar14 + dVar4 + local_b0 * dStack_118;
  dStack_108 = dStack_e8 * dVar17 + local_f0 * dVar16 + local_e0 * dVar12 + dStack_a8;
  local_100 = local_d0 * dVar17 + dStack_d8 * dVar16 + dStack_c8 * dVar12 + local_a0;
  dStack_f8 = dStack_b8 * dVar17 + local_c0 * dVar16 + local_b0 * dVar12 + dStack_98;
  lVar7 = *param_3;
  if (param_3[1] != lVar7) {
    lVar8 = 0;
    uVar9 = 0;
    do {
      uVar10 = *(undefined8 *)(lVar7 + lVar8);
      local_190 = (double)(float)uVar10;
      dStack_188 = (double)(float)((ulong)uVar10 >> 0x20);
      local_180 = (double)*(float *)((undefined8 *)(lVar7 + lVar8) + 1);
      FUN_00efcd00(*param_2,&local_150,&local_190,&local_160);
      lVar8 = lVar8 + 0xc;
      local_70[uVar9] = CONCAT44((float)dStack_158,(float)local_160);
      lVar7 = *param_3;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)((param_3[1] - lVar7 >> 2) * -0x5555555555555555));
  }
  FUN_01780088(local_70,&local_90,4,&local_190);
  param_1[1] = (double)(float)((ulong)local_190 >> 0x20);
  *param_1 = (double)SUB84(local_190,0);
  param_1[3] = (double)(float)((ulong)dStack_188 >> 0x20);
  param_1[2] = (double)SUB84(dStack_188,0);
  param_1[5] = (double)(float)((ulong)local_180 >> 0x20);
  param_1[4] = (double)SUB84(local_180,0);
  param_1[7] = (double)(float)((ulong)uStack_178 >> 0x20);
  param_1[6] = (double)(float)uStack_178;
  param_1[8] = (double)local_170;
  return;
}


// ==== 00e1e754  FUN_00e1e754  size=160

void FUN_00e1e754(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  FUN_00e1e524(&local_90);
  param_1[1] = uStack_88;
  *param_1 = local_90;
  param_1[3] = uStack_78;
  param_1[2] = uStack_80;
  param_1[5] = uStack_68;
  param_1[4] = local_70;
  param_1[7] = uStack_58;
  param_1[6] = uStack_60;
  param_1[8] = local_50;
  FUN_00e1e524(&local_90,param_2 + 0x10,param_3,param_4,param_5,param_6);
  param_1[10] = uStack_88;
  param_1[9] = local_90;
  param_1[0xc] = uStack_78;
  param_1[0xb] = uStack_80;
  param_1[0xe] = uStack_68;
  param_1[0xd] = local_70;
  param_1[0x10] = uStack_58;
  param_1[0xf] = uStack_60;
  param_1[0x11] = local_50;
  return;
}


// ==== 00e1e7f4  FUN_00e1e7f4  size=1000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e1e7f4(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  long lVar14;
  double *pdVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  double dVar23;
  undefined1 auVar24 [16];
  float fVar25;
  double dVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  puVar13 = (undefined8 *)FUN_0068b3fc(0x600);
  puVar13[1] = 0;
  *puVar13 = 0;
  puVar13[6] = 0;
  puVar13[5] = 0;
  puVar13[10] = 0;
  puVar13[9] = 0;
  puVar13[0xe] = 0;
  puVar13[0xd] = 0;
  puVar13[0x12] = 0;
  puVar13[0x11] = 0;
  puVar13[0x15] = 0;
  puVar13[0x14] = 0;
  puVar13[0x19] = 0;
  puVar13[0x18] = 0;
  puVar13[0x1d] = 0;
  puVar13[0x1c] = 0;
  puVar13[0x21] = 0;
  puVar13[0x20] = 0;
  puVar13[0x25] = 0;
  puVar13[0x24] = 0;
  puVar13[0x29] = 0;
  puVar13[0x28] = 0;
  puVar13[0x2d] = 0;
  puVar13[0x2c] = 0;
  puVar13[0x31] = 0;
  puVar13[0x30] = 0;
  puVar13[0x35] = 0;
  puVar13[0x34] = 0;
  puVar13[0x39] = 0;
  puVar13[0x38] = 0;
  puVar13[0x3d] = 0;
  puVar13[0x3c] = 0;
  puVar13[0x41] = 0;
  puVar13[0x40] = 0;
  puVar13[0x45] = 0;
  puVar13[0x44] = 0;
  puVar13[0x49] = 0;
  puVar13[0x48] = 0;
  puVar13[0x4d] = 0;
  puVar13[0x4c] = 0;
  puVar13[0x51] = 0;
  puVar13[0x50] = 0;
  puVar13[0x55] = 0;
  puVar13[0x54] = 0;
  puVar13[0x59] = 0;
  puVar13[0x58] = 0;
  puVar13[0x5d] = 0;
  puVar13[0x5c] = 0;
  puVar13[0x61] = 0;
  puVar13[0x60] = 0;
  puVar13[0x65] = 0;
  puVar13[100] = 0;
  puVar13[0x69] = 0;
  puVar13[0x68] = 0;
  puVar13[0x6d] = 0;
  puVar13[0x6c] = 0;
  puVar13[0x71] = 0;
  puVar13[0x70] = 0;
  puVar13[0x75] = 0;
  puVar13[0x74] = 0;
  puVar13[0x79] = 0;
  puVar13[0x78] = 0;
  puVar13[0x7d] = 0;
  puVar13[0x7c] = 0;
  puVar13[0x81] = 0;
  puVar13[0x80] = 0;
  puVar13[0x85] = 0;
  puVar13[0x84] = 0;
  puVar13[0x89] = 0;
  puVar13[0x88] = 0;
  puVar13[0x8d] = 0;
  puVar13[0x8c] = 0;
  puVar13[0x91] = 0;
  puVar13[0x90] = 0;
  puVar13[0x95] = 0;
  puVar13[0x94] = 0;
  puVar13[0x99] = 0;
  puVar13[0x98] = 0;
  puVar13[0x9d] = 0;
  puVar13[0x9c] = 0;
  puVar13[0xa1] = 0;
  puVar13[0xa0] = 0;
  puVar13[0xa5] = 0;
  puVar13[0xa4] = 0;
  puVar13[0xa9] = 0;
  puVar13[0xa8] = 0;
  puVar13[0xad] = 0;
  puVar13[0xac] = 0;
  puVar13[0xb1] = 0;
  puVar13[0xb0] = 0;
  puVar13[0xb5] = 0;
  puVar13[0xb4] = 0;
  puVar13[0xb9] = 0;
  puVar13[0xb8] = 0;
  puVar13[0xbd] = 0;
  puVar13[0xbc] = 0;
  uVar12 = _UNK_00415c7c;
  uVar11 = _UNK_00415c78;
  uVar10 = _UNK_00415c74;
  uVar9 = _DAT_00415c70;
  puVar13[2] = 0;
  puVar13[3] = 0x3ff0000000000000;
  puVar13[0x13] = 0x3ff0000000000000;
  puVar13[0x1a] = 0;
  puVar13[0x1b] = 0x3ff0000000000000;
  puVar13[0x22] = 0;
  puVar13[0x23] = 0x3ff0000000000000;
  puVar13[0x2a] = 0;
  puVar13[0x2b] = 0x3ff0000000000000;
  puVar13[0x32] = 0;
  puVar13[0x33] = 0x3ff0000000000000;
  puVar13[0x3a] = 0;
  puVar13[0x3b] = 0x3ff0000000000000;
  puVar13[0x43] = 0x3ff0000000000000;
  puVar13[0x4b] = 0x3ff0000000000000;
  puVar13[0x53] = 0x3ff0000000000000;
  puVar13[0x5b] = 0x3ff0000000000000;
  puVar13[99] = 0x3ff0000000000000;
  puVar13[0x6b] = 0x3ff0000000000000;
  puVar13[0x73] = 0x3ff0000000000000;
  puVar13[0x7b] = 0x3ff0000000000000;
  puVar13[0x83] = 0x3ff0000000000000;
  puVar13[0x8b] = 0x3ff0000000000000;
  puVar13[0x93] = 0x3ff0000000000000;
  puVar13[0x9b] = 0x3ff0000000000000;
  puVar13[0xa3] = 0x3ff0000000000000;
  puVar13[0xab] = 0x3ff0000000000000;
  puVar13[0xb3] = 0x3ff0000000000000;
  puVar13[0xbb] = 0x3ff0000000000000;
  puVar13[0xb] = 0x3ff0000000000000;
  puVar13[0xc] = 0;
  lVar14 = 0;
  *param_1 = puVar13;
  param_1[1] = puVar13 + 0xc0;
  param_1[2] = puVar13 + 0xc0;
  pdVar15 = (double *)(puVar13 + 4);
  puVar13[4] = 0;
  puVar13[8] = 0;
  puVar13[0x10] = 0;
  puVar13[0x16] = 0;
  puVar13[0x1e] = 0;
  puVar13[0x26] = 0;
  puVar13[0x2e] = 0;
  puVar13[0x36] = 0;
  puVar13[0x3e] = 0;
  puVar13[0x42] = 0;
  puVar13[0x46] = 0;
  puVar13[0x4a] = 0;
  puVar13[0x4e] = 0;
  puVar13[0x52] = 0;
  puVar13[0x56] = 0;
  puVar13[0x5a] = 0;
  puVar13[0x5e] = 0;
  puVar13[0x62] = 0;
  puVar13[0x66] = 0;
  puVar13[0x6a] = 0;
  puVar13[0x6e] = 0;
  puVar13[0x72] = 0;
  puVar13[0x76] = 0;
  puVar13[0x7a] = 0;
  puVar13[0x7e] = 0;
  puVar13[0x82] = 0;
  puVar13[0x86] = 0;
  puVar13[0x8a] = 0;
  puVar13[0x8e] = 0;
  puVar13[0x92] = 0;
  puVar13[0x96] = 0;
  puVar13[0x9a] = 0;
  puVar13[0x9e] = 0;
  puVar13[0xa2] = 0;
  puVar13[0xa6] = 0;
  puVar13[0xaa] = 0;
  puVar13[0xae] = 0;
  puVar13[0xb2] = 0;
  puVar13[0xb6] = 0;
  puVar13[0xba] = 0;
  puVar13[0xbe] = 0;
  do {
    lVar1 = param_2 + lVar14;
    fVar29 = (float)*(undefined8 *)(lVar1 + 0xc);
    fVar20 = (float)((ulong)*(undefined8 *)(lVar1 + 0xc) >> 0x20);
    uVar22 = *(undefined8 *)(lVar1 + 4);
    uVar6 = *(uint *)(lVar1 + 4);
    uVar7 = *(uint *)(lVar1 + 8);
    uVar8 = *(uint *)(lVar1 + 0xc);
    fVar27 = (float)uVar22;
    fVar28 = (float)((ulong)uVar22 >> 0x20);
    uVar22 = *(undefined8 *)(lVar1 + 0x14);
    fVar25 = *(float *)(lVar1 + 0x1c);
    fVar27 = fVar27 * fVar27;
    fVar28 = fVar28 * fVar28;
    fVar29 = fVar29 * fVar29;
    pdVar15[1] = (double)(float)((ulong)uVar22 >> 0x20);
    *pdVar15 = (double)(float)uVar22;
    auVar4._4_4_ = fVar28;
    auVar4._0_4_ = fVar27;
    auVar4._8_4_ = fVar29;
    auVar4._12_4_ = fVar20 * fVar20;
    auVar5._4_4_ = fVar28;
    auVar5._0_4_ = fVar27;
    auVar5._8_4_ = fVar29;
    auVar5._12_4_ = fVar20 * fVar20;
    auVar24 = NEON_ext(auVar4,auVar5,8,1);
    uVar16 = -(uint)(9.9999994e-11 < fVar27 + fVar28 + auVar24._0_4_ + auVar24._4_4_);
    fVar27 = (float)(uVar9 ^ (uVar9 ^ uVar6) & uVar16);
    fVar28 = (float)(uVar10 ^ (uVar10 ^ uVar7) & uVar16);
    fVar29 = (float)(uVar11 ^ (uVar11 ^ uVar8) & uVar16);
    fVar20 = (float)(uVar12 ^ (uVar12 ^ (uint)fVar20) & uVar16);
    fVar19 = fVar27 * fVar27;
    fVar21 = fVar28 * fVar28;
    auVar24._4_4_ = fVar21;
    auVar24._0_4_ = fVar19;
    auVar24._8_4_ = fVar29 * fVar29;
    auVar24._12_4_ = fVar20 * fVar20;
    auVar2._4_4_ = fVar21;
    auVar2._0_4_ = fVar19;
    auVar2._8_4_ = fVar29 * fVar29;
    auVar2._12_4_ = fVar20 * fVar20;
    auVar24 = NEON_ext(auVar24,auVar2,8,1);
    fVar19 = SQRT(fVar19 + fVar21 + auVar24._0_4_ + auVar24._4_4_);
    pdVar15[2] = (double)fVar25;
    dVar3 = (double)(fVar27 / fVar19);
    dVar26 = (double)(fVar29 / fVar19);
    dVar17 = (double)(fVar20 / fVar19);
    dVar23 = (double)(fVar28 / fVar19);
    dVar18 = SQRT(dVar26 * dVar26 + dVar3 * dVar3 + dVar17 * dVar17 + dVar23 * dVar23);
    lVar14 = lVar14 + 0x1c;
    fVar28 = SUB84(dVar3 / dVar18,0);
    fVar27 = SUB84(dVar26 / dVar18,0);
    pdVar15[-3] = dVar23 / dVar18;
    pdVar15[-4] = dVar3 / dVar18;
    pdVar15[-1] = dVar17 / dVar18;
    pdVar15[-2] = dVar26 / dVar18;
    pdVar15 = pdVar15 + 8;
  } while (lVar14 != 0x214);
                    /* try { // try from 00e1eac8 to 00e1eb9f has its CatchHandler @ 00e1ebdc */
  fVar29 = (float)FUN_00e259d4(param_2,param_3 + 4);
  fVar20 = SUB84((double)fVar27,0);
  fVar19 = SUB84((double)fVar28,0);
  puVar13[0x9c] = (double)fVar29;
  puVar13[0x99] = SUB168(*(undefined1 (*) [16])(puVar13 + 0x30),8);
  puVar13[0x98] = SUB168(*(undefined1 (*) [16])(puVar13 + 0x30),0);
  puVar13[0x9b] = puVar13[0x33];
  puVar13[0x9a] = puVar13[0x32];
  puVar13[0x9d] = (double)fVar27;
  puVar13[0x9e] = (double)fVar28;
  fVar27 = (float)FUN_00e259d4(param_2,param_3 + 0x14);
  fVar28 = SUB84((double)fVar20,0);
  fVar21 = SUB84((double)fVar19,0);
  puVar13[0xa4] = (double)fVar27;
  puVar13[0xa1] = SUB168(*(undefined1 (*) [16])(puVar13 + 0x48),8);
  puVar13[0xa0] = SUB168(*(undefined1 (*) [16])(puVar13 + 0x48),0);
  puVar13[0xa3] = puVar13[0x4b];
  puVar13[0xa2] = puVar13[0x4a];
  puVar13[0xa5] = (double)fVar20;
  puVar13[0xa6] = (double)fVar19;
  fVar27 = (float)FUN_00e259d4(param_2,param_3 + 0x24);
  fVar29 = SUB84((double)fVar28,0);
  fVar20 = SUB84((double)fVar21,0);
  puVar13[0xac] = (double)fVar27;
  puVar13[0xa9] = SUB168(*(undefined1 (*) [16])(puVar13 + 0x60),8);
  puVar13[0xa8] = SUB168(*(undefined1 (*) [16])(puVar13 + 0x60),0);
  puVar13[0xab] = puVar13[99];
  puVar13[0xaa] = puVar13[0x62];
  puVar13[0xad] = (double)fVar28;
  puVar13[0xae] = (double)fVar21;
  fVar27 = (float)FUN_00e259d4(param_2,param_3 + 0x34);
  fVar28 = SUB84((double)fVar29,0);
  fVar19 = SUB84((double)fVar20,0);
  puVar13[0xb4] = (double)fVar27;
  puVar13[0xb1] = SUB168(*(undefined1 (*) [16])(puVar13 + 0x78),8);
  puVar13[0xb0] = SUB168(*(undefined1 (*) [16])(puVar13 + 0x78),0);
  puVar13[0xb3] = puVar13[0x7b];
  puVar13[0xb2] = puVar13[0x7a];
  puVar13[0xb5] = (double)fVar29;
  puVar13[0xb6] = (double)fVar20;
  fVar27 = (float)FUN_00e259d4(param_2,param_3 + 0x44);
  puVar13[0xbc] = (double)fVar27;
  puVar13[0xb9] = puVar13[0x91];
  puVar13[0xb8] = puVar13[0x90];
  puVar13[0xbb] = puVar13[0x93];
  puVar13[0xba] = puVar13[0x92];
  puVar13[0xbd] = (double)fVar28;
  puVar13[0xbe] = (double)fVar19;
  return;
}


// ==== 00e1ebf4  FUN_00e1ebf4  size=588

void FUN_00e1ebf4(undefined1 param_1 [16],float param_2,float param_3,long param_4,long param_5,
                 double *param_6)

{
  float fVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  
  fVar1 = (float)FUN_00e259d4(param_4,param_5 + 4);
  dVar4 = (double)param_3;
  param_6[9] = (double)fVar1;
  param_6[10] = (double)param_2;
  param_6[0xb] = dVar4;
  uVar2 = *(undefined8 *)(param_4 + 0x68);
  fVar1 = *(float *)(param_4 + 0x70);
  param_6[1] = (double)(float)((ulong)uVar2 >> 0x20);
  *param_6 = (double)(float)uVar2;
  param_6[2] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 0x84);
  fVar1 = *(float *)(param_4 + 0x8c);
  param_6[4] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[3] = (double)(float)uVar2;
  param_6[5] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 0xa0);
  dVar3 = (double)*(float *)(param_4 + 0xa8);
  param_6[7] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[6] = (double)(float)uVar2;
  param_6[8] = dVar3;
  fVar1 = (float)FUN_00e259d4(param_4,param_5 + 0x14);
  dVar4 = (double)SUB84(dVar4,0);
  param_6[0x15] = (double)fVar1;
  param_6[0x16] = (double)SUB84(dVar3,0);
  param_6[0x17] = dVar4;
  uVar2 = *(undefined8 *)(param_4 + 0xbc);
  fVar1 = *(float *)(param_4 + 0xc4);
  param_6[0xd] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0xc] = (double)(float)uVar2;
  param_6[0xe] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 0xd8);
  fVar1 = *(float *)(param_4 + 0xe0);
  param_6[0x10] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0xf] = (double)(float)uVar2;
  param_6[0x11] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 0xf4);
  dVar3 = (double)*(float *)(param_4 + 0xfc);
  param_6[0x13] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x12] = (double)(float)uVar2;
  param_6[0x14] = dVar3;
  fVar1 = (float)FUN_00e259d4(param_4,param_5 + 0x24);
  dVar4 = (double)SUB84(dVar4,0);
  param_6[0x21] = (double)fVar1;
  param_6[0x22] = (double)SUB84(dVar3,0);
  param_6[0x23] = dVar4;
  uVar2 = *(undefined8 *)(param_4 + 0x110);
  fVar1 = *(float *)(param_4 + 0x118);
  param_6[0x19] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x18] = (double)(float)uVar2;
  param_6[0x1a] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 300);
  fVar1 = *(float *)(param_4 + 0x134);
  param_6[0x1c] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x1b] = (double)(float)uVar2;
  param_6[0x1d] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 0x148);
  dVar3 = (double)*(float *)(param_4 + 0x150);
  param_6[0x1f] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x1e] = (double)(float)uVar2;
  param_6[0x20] = dVar3;
  fVar1 = (float)FUN_00e259d4(param_4,param_5 + 0x34);
  dVar4 = (double)SUB84(dVar4,0);
  param_6[0x2d] = (double)fVar1;
  param_6[0x2e] = (double)SUB84(dVar3,0);
  param_6[0x2f] = dVar4;
  uVar2 = *(undefined8 *)(param_4 + 0x164);
  fVar1 = *(float *)(param_4 + 0x16c);
  param_6[0x25] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x24] = (double)(float)uVar2;
  param_6[0x26] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 0x180);
  fVar1 = *(float *)(param_4 + 0x188);
  param_6[0x28] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x27] = (double)(float)uVar2;
  param_6[0x29] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 0x19c);
  dVar3 = (double)*(float *)(param_4 + 0x1a4);
  param_6[0x2b] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x2a] = (double)(float)uVar2;
  param_6[0x2c] = dVar3;
  fVar1 = (float)FUN_00e259d4(param_4,param_5 + 0x44);
  param_6[0x39] = (double)fVar1;
  param_6[0x3a] = (double)SUB84(dVar3,0);
  param_6[0x3b] = (double)SUB84(dVar4,0);
  uVar2 = *(undefined8 *)(param_4 + 0x1b8);
  fVar1 = *(float *)(param_4 + 0x1c0);
  param_6[0x31] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x30] = (double)(float)uVar2;
  param_6[0x32] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 0x1d4);
  fVar1 = *(float *)(param_4 + 0x1dc);
  param_6[0x34] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x33] = (double)(float)uVar2;
  param_6[0x35] = (double)fVar1;
  uVar2 = *(undefined8 *)(param_4 + 0x1f0);
  fVar1 = *(float *)(param_4 + 0x1f8);
  param_6[0x37] = (double)(float)((ulong)uVar2 >> 0x20);
  param_6[0x36] = (double)(float)uVar2;
  param_6[0x38] = (double)fVar1;
  return;
}


// ==== 00e1ee40  FUN_00e1ee40  size=808

void FUN_00e1ee40(undefined8 *param_1,double *param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  double dVar2;
  double dVar3;
  long lVar4;
  byte bVar5;
  double *pdVar6;
  long lVar7;
  byte *pbVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  FUN_00efcdc8(&local_100,*param_1);
  dVar12 = param_2[1];
  dVar11 = *param_2;
  dVar10 = param_2[6];
  local_90 = -param_2[2];
  dStack_88 = param_2[3];
  dVar9 = SQRT(local_90 * local_90 + dVar11 * dVar11 + dStack_88 * dStack_88 + dVar12 * dVar12);
  local_a0 = -dVar11 / dVar9;
  dStack_98 = -dVar12 / dVar9;
  local_90 = local_90 / dVar9;
  dStack_88 = dStack_88 / dVar9;
  dVar12 = dVar10 * local_a0 - param_2[4] * local_90;
  dVar9 = param_2[5] * local_90 - dVar10 * dStack_98;
  dVar11 = param_2[4] * dStack_98 - param_2[5] * local_a0;
  dVar11 = dVar11 + dVar11;
  dVar9 = dVar9 + dVar9;
  dVar12 = dVar12 + dVar12;
  local_70 = (dVar11 * dStack_88 - dVar10) + (local_a0 * dVar12 - dStack_98 * dVar9);
  local_80 = -param_2[4] + dVar9 * dStack_88 + (dVar11 * dStack_98 - local_90 * dVar12);
  dStack_78 = -param_2[5] + dVar12 * dStack_88 + (local_90 * dVar9 - dVar11 * local_a0);
  FUN_00751850(&local_160,&local_a0);
  dVar13 = dStack_148 * dStack_c8;
  dVar11 = dStack_e8 * local_160;
  dVar9 = local_d0 * local_160;
  dVar14 = local_140 * dStack_c8;
  dVar12 = dStack_e8 * dStack_158;
  dVar10 = local_d0 * dStack_158;
  dVar15 = dStack_138 * dStack_c8;
  dVar2 = dStack_e8 * local_150;
  dVar3 = local_d0 * local_150;
  local_160 = dStack_148 * dStack_f8 + local_100 * local_160 + local_f0 * local_130;
  dStack_158 = local_140 * dStack_f8 + local_100 * dStack_158 + local_f0 * dStack_128;
  local_150 = dStack_138 * dStack_f8 + local_100 * local_150 + local_f0 * local_120;
  dStack_148 = dStack_148 * local_e0 + dVar11 + dStack_d8 * local_130;
  local_130 = dVar13 + dVar9 + local_c0 * local_130;
  lVar7 = 0;
  pdVar6 = (double *)(param_3 + 0x30);
  local_140 = local_140 * local_e0 + dVar12 + dStack_d8 * dStack_128;
  dStack_138 = dStack_138 * local_e0 + dVar2 + dStack_d8 * local_120;
  dStack_128 = dVar14 + dVar10 + local_c0 * dStack_128;
  local_120 = dVar15 + dVar3 + local_c0 * local_120;
  dStack_118 = dStack_f8 * dStack_78 + local_100 * local_80 + local_f0 * local_70 + dStack_b8;
  local_110 = local_e0 * dStack_78 + dStack_e8 * local_80 + dStack_d8 * local_70 + local_b0;
  dStack_108 = dStack_c8 * dStack_78 + local_d0 * local_80 + local_c0 * local_70 + dStack_a8;
  pbVar8 = (byte *)(param_4 + 0xa3);
  do {
    dStack_98 = pdVar6[-5];
    local_a0 = pdVar6[-6];
    local_90 = pdVar6[-4];
    bVar5 = FUN_00efcd00(*param_1,&local_160,&local_a0,&local_170);
    pbVar8[-3] = bVar5 & 1;
    puVar1 = (undefined8 *)(param_4 + 0x10 + lVar7);
    puVar1[-2] = CONCAT44((int)(long)dStack_168,(int)(long)local_170);
    dStack_98 = pdVar6[-2];
    local_a0 = pdVar6[-3];
    local_90 = pdVar6[-1];
    bVar5 = FUN_00efcd00(*param_1,&local_160,&local_a0,&local_170);
    pbVar8[-2] = bVar5 & 1;
    puVar1[-1] = CONCAT44((int)(long)dStack_168,(int)(long)local_170);
    dStack_98 = pdVar6[1];
    local_a0 = *pdVar6;
    local_90 = pdVar6[2];
    bVar5 = FUN_00efcd00(*param_1,&local_160,&local_a0,&local_170);
    pbVar8[-1] = bVar5 & 1;
    *puVar1 = CONCAT44((int)(long)dStack_168,(int)(long)local_170);
    dStack_98 = pdVar6[4];
    local_a0 = pdVar6[3];
    local_90 = pdVar6[5];
    bVar5 = FUN_00efcd00(*param_1,&local_160,&local_a0,&local_170);
    *pbVar8 = bVar5 & 1;
    lVar7 = lVar7 + 0x20;
    pdVar6 = pdVar6 + 0xc;
    puVar1[1] = CONCAT44((int)(long)dStack_168,(int)(long)local_170);
    pbVar8 = pbVar8 + 4;
  } while (lVar7 != 0xa0);
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e1f168  FUN_00e1f168  size=444

void FUN_00e1f168(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5
                 )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  double local_60;
  double dStack_58;
  
  lVar3 = 0;
  lVar4 = 0xa3;
  do {
    lVar1 = param_4 + lVar4;
    cVar5 = *(char *)(lVar1 + -3);
    lVar2 = param_5 + lVar4;
    *(char *)(lVar2 + -3) = cVar5;
    if (cVar5 == '\0') {
      *(undefined8 *)(param_5 + lVar3) = 0xffffffffffffffff;
      cVar5 = *(char *)(lVar1 + -2);
      *(char *)(lVar2 + -2) = cVar5;
      if (cVar5 != '\0') goto LAB_00e1f238;
LAB_00e1f284:
      uVar6 = 0xffffffffffffffff;
    }
    else {
      auVar8._0_8_ = (long)(int)*(undefined8 *)(param_4 + lVar3);
      auVar8._8_8_ = (long)(int)((ulong)*(undefined8 *)(param_4 + lVar3) >> 0x20);
      auVar8 = NEON_scvtf(auVar8,8);
      uStack_68 = auVar8._8_8_;
      local_70 = auVar8._0_8_;
      FUN_00e1dec8(&local_60,param_1,&local_70);
      *(char *)(lVar2 + -3) = cVar5;
      *(ulong *)(param_5 + lVar3) = CONCAT44((int)(long)dStack_58,(int)(long)local_60);
      cVar5 = *(char *)(lVar1 + -2);
      *(char *)(lVar2 + -2) = cVar5;
      if (cVar5 == '\0') goto LAB_00e1f284;
LAB_00e1f238:
      uVar6 = *(undefined8 *)(param_4 + lVar3 + 8);
      auVar9._0_8_ = (long)(int)uVar6;
      auVar9._8_8_ = (long)(int)((ulong)uVar6 >> 0x20);
      auVar8 = NEON_scvtf(auVar9,8);
      uStack_68 = auVar8._8_8_;
      local_70 = auVar8._0_8_;
      FUN_00e1dec8(&local_60,param_1,&local_70);
      *(char *)(lVar2 + -2) = cVar5;
      uVar6 = CONCAT44((int)(long)dStack_58,(int)(long)local_60);
    }
    lVar1 = param_5 + lVar3;
    *(undefined8 *)(lVar1 + 8) = uVar6;
    cVar5 = *(char *)(param_4 + lVar4 + -1);
    *(char *)(param_5 + lVar4 + -1) = cVar5;
    if (cVar5 == '\0') {
      *(undefined8 *)(lVar1 + 0x10) = 0xffffffffffffffff;
      cVar5 = *(char *)(param_4 + lVar4);
      *(char *)(param_5 + lVar4) = cVar5;
      if (cVar5 == '\0') goto LAB_00e1f300;
LAB_00e1f198:
      uVar6 = *(undefined8 *)(param_4 + lVar3 + 0x18);
      auVar7._0_8_ = (long)(int)uVar6;
      auVar7._8_8_ = (long)(int)((ulong)uVar6 >> 0x20);
      auVar8 = NEON_scvtf(auVar7,8);
      uStack_68 = auVar8._8_8_;
      local_70 = auVar8._0_8_;
      FUN_00e1dec8(&local_60,param_1,&local_70);
      *(char *)(param_5 + lVar4) = cVar5;
      uVar6 = CONCAT44((int)(long)dStack_58,(int)(long)local_60);
    }
    else {
      uVar6 = *(undefined8 *)(param_4 + lVar3 + 0x10);
      auVar10._0_8_ = (long)(int)uVar6;
      auVar10._8_8_ = (long)(int)((ulong)uVar6 >> 0x20);
      auVar8 = NEON_scvtf(auVar10,8);
      uStack_68 = auVar8._8_8_;
      local_70 = auVar8._0_8_;
      FUN_00e1dec8(&local_60,param_1,&local_70);
      *(char *)(param_5 + lVar4 + -1) = cVar5;
      *(ulong *)(lVar1 + 0x10) = CONCAT44((int)(long)dStack_58,(int)(long)local_60);
      cVar5 = *(char *)(param_4 + lVar4);
      *(char *)(param_5 + lVar4) = cVar5;
      if (cVar5 != '\0') goto LAB_00e1f198;
LAB_00e1f300:
      uVar6 = 0xffffffffffffffff;
    }
    lVar4 = lVar4 + 4;
    lVar1 = param_5 + lVar3;
    lVar3 = lVar3 + 0x20;
    *(undefined8 *)(lVar1 + 0x18) = uVar6;
    if (lVar4 == 0xb7) {
      return;
    }
  } while( true );
}


// ==== 00e1f324  FUN_00e1f324  size=308

void FUN_00e1f324(void *param_1,long *param_2,long param_3,long param_4)

{
  long lVar1;
  float fVar2;
  
  memset(param_1,0,0x990);
  *(undefined1 *)((long)param_1 + 0x4c8) = 0;
  *(undefined8 *)((long)param_1 + 0x10) = 0x7ff8000000000000;
  *(undefined8 *)((long)param_1 + 8) = 0x7ff8000000000000;
  *(undefined8 *)((long)param_1 + 0x4d8) = 0x7ff8000000000000;
  *(undefined8 *)((long)param_1 + 0x4d0) = 0x7ff8000000000000;
  lVar1 = *param_2;
  if (lVar1 == 0) {
    if (2 < (*(uint *)(PTR_PTR_019a1ee8 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a1ee8,*(undefined8 *)(PTR_PTR_019a1ee8 + 8),
                         "userHandProfile is empty!",0x19);
      return;
    }
  }
  else {
    fVar2 = *(float *)(param_3 + 0x1b0);
    *(bool *)param_1 = 0.0 < fVar2;
    *(double *)((long)param_1 + 8) = (double)*(long *)(param_3 + 0x1c8) / 1000000000.0;
    if (0.0 < fVar2) {
      FUN_00e1ebf4(param_4,lVar1 + 0x35848,(long)param_1 + 0x18);
    }
    fVar2 = *(float *)(param_3 + 0x3d0);
    *(bool *)((long)param_1 + 0x4c8) = 0.0 < fVar2;
    *(double *)((long)param_1 + 0x4d0) = (double)*(long *)(param_3 + 1000) / 1000000000.0;
    if (0.0 < fVar2) {
      FUN_00e1ebf4(param_4 + 0x3d0,*param_2 + 0x35a8c,(long)param_1 + 0x4e0);
      return;
    }
  }
  return;
}


// ==== 00e1f458  FUN_00e1f458  size=580

void FUN_00e1f458(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,char *param_6)

{
  long *plVar1;
  long lVar2;
  undefined8 local_60;
  long *plStack_58;
  
  if (*param_6 != '\0') {
    local_60 = *param_3;
    plVar1 = (long *)param_3[1];
    plStack_58 = plVar1;
    if (plVar1 != (long *)0x0) {
      FUN_0192a820(1,plVar1 + 1);
    }
                    /* try { // try from 00e1f4b0 to 00e1f4c3 has its CatchHandler @ 00e1f69c */
    FUN_00e1ee40(&local_60,param_1,param_6 + 0x18,param_6 + 0x1f8);
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    FUN_00e1f168(param_2);
    local_60 = param_3[2];
    plVar1 = (long *)param_3[3];
    plStack_58 = plVar1;
    if (plVar1 != (long *)0x0) {
      FUN_0192a820(1,plVar1 + 1);
    }
                    /* try { // try from 00e1f524 to 00e1f537 has its CatchHandler @ 00e1f69c */
    FUN_00e1ee40(&local_60,param_1,param_6 + 0x18,param_6 + 0x2ac);
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    FUN_00e1f168(param_2 + 0x48);
  }
  if (param_6[0x4c8] != '\0') {
    local_60 = *param_3;
    plVar1 = (long *)param_3[1];
    plStack_58 = plVar1;
    if (plVar1 != (long *)0x0) {
      FUN_0192a820(1,plVar1 + 1);
    }
                    /* try { // try from 00e1f5a4 to 00e1f5b7 has its CatchHandler @ 00e1f69c */
    FUN_00e1ee40(&local_60,param_1,param_6 + 0x4e0,param_6 + 0x6c0);
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    FUN_00e1f168(param_2);
    local_60 = param_3[2];
    plVar1 = (long *)param_3[3];
    plStack_58 = plVar1;
    if (plVar1 != (long *)0x0) {
      FUN_0192a820(1,plVar1 + 1);
    }
                    /* try { // try from 00e1f618 to 00e1f62b has its CatchHandler @ 00e1f69c */
    FUN_00e1ee40(&local_60,param_1,param_6 + 0x4e0,param_6 + 0x774);
    if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
    FUN_00e1f168(param_2 + 0x48);
    return;
  }
  return;
}


// ==== 00e1f6d4  FUN_00e1f6d4  size=88

void FUN_00e1f6d4(long param_1,double *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = *(double *)(param_1 + 8);
  if (0.0 <= dVar4) {
    dVar5 = ABS(dVar4);
    if ((dVar5 < INFINITY) || (dVar5 != INFINITY && dVar5 >= INFINITY)) goto LAB_00e1f724;
  }
  dVar4 = *(double *)(param_1 + 0x4d0);
  bVar2 = true;
  if ((ABS(dVar4) != INFINITY) && (bVar2 = true, !NAN(ABS(dVar4)))) {
    bVar2 = false;
  }
  bVar1 = true;
  bVar3 = false;
  if (!bVar2) {
    bVar1 = false;
    bVar3 = true;
    if (!NAN(dVar4)) {
      bVar1 = dVar4 < 0.0;
      bVar3 = false;
    }
  }
  if (bVar1 != bVar3) {
    dVar4 = NAN;
  }
LAB_00e1f724:
  *param_2 = dVar4;
  return;
}


// ==== 00e1f72c  FUN_00e1f72c  size=1136

void FUN_00e1f72c(ulong *param_1,long param_2,long param_3,long param_4)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float *pfVar12;
  void *pvVar13;
  ulong uVar14;
  ulong *puVar15;
  void *__ptr;
  void *pvVar16;
  undefined4 *puVar17;
  float *pfVar18;
  float *pfVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  void *local_98;
  void *pvStack_90;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (0.0 < *(float *)(param_2 + 0x1b0)) {
                    /* try { // try from 00e1f784 to 00e1f78f has its CatchHandler @ 00e1fba4 */
    FUN_00e1e7f4(&local_98,param_4,param_3 + 0x35848);
    pvVar13 = pvStack_90;
    pvVar16 = local_98;
    puVar17 = (undefined4 *)*param_1;
    uVar14 = (long)pvStack_90 - (long)local_98 >> 6;
    if ((ulong)(((long)(param_1[2] - (long)puVar17) >> 2) * -0x5555555555555555) < uVar14) {
      if ((long)pvStack_90 - (long)local_98 < 0) goto LAB_00e1fb90;
      puVar10 = (undefined4 *)param_1[1];
                    /* try { // try from 00e1f7d0 to 00e1f7d3 has its CatchHandler @ 00e1fb9c */
      lVar2 = FUN_0068b3fc(uVar14 * 0xc);
      puVar1 = (undefined4 *)(lVar2 + ((long)puVar10 - (long)puVar17));
      puVar9 = puVar1;
      puVar8 = puVar1;
      if ((long)puVar10 - (long)puVar17 != 0) {
        do {
          puVar11 = puVar10 + -3;
          puVar9 = puVar8 + -3;
          *puVar9 = *puVar11;
          puVar8[-2] = puVar10[-2];
          puVar8[-1] = puVar10[-1];
          puVar8 = puVar9;
          puVar10 = puVar11;
        } while (puVar17 != puVar11);
      }
      *param_1 = (ulong)puVar9;
      param_1[1] = (ulong)puVar1;
      param_1[2] = lVar2 + uVar14 * 0xc;
      if (puVar17 != (undefined4 *)0x0) {
        free(puVar17);
      }
    }
    __ptr = pvVar13;
    if (pvVar16 != pvVar13) {
      do {
        dVar20 = *(double *)((long)pvVar16 + 0x20);
        dVar21 = *(double *)((long)pvVar16 + 0x28);
        pfVar19 = (float *)param_1[1];
        dVar22 = *(double *)((long)pvVar16 + 0x30);
        if (pfVar19 < (float *)param_1[2]) {
          *pfVar19 = (float)dVar20;
          pfVar19[1] = (float)dVar21;
          pfVar19[2] = (float)dVar22;
          param_1[1] = (ulong)(pfVar19 + 3);
        }
        else {
          pfVar12 = (float *)*param_1;
          lVar2 = (long)pfVar19 - (long)pfVar12 >> 2;
          uVar14 = lVar2 * -0x5555555555555555 + 1;
          puVar15 = param_1;
          if (0x1555555555555555 < uVar14) goto LAB_00e1fb88;
          lVar3 = (long)param_1[2] - (long)pfVar12 >> 2;
          uVar7 = lVar3 * 0x5555555555555556;
          if (uVar14 <= uVar7) {
            uVar14 = uVar7;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
            uVar14 = 0x1555555555555555;
          }
          if (uVar14 == 0) {
            lVar3 = 0;
          }
          else {
            if (0x1555555555555555 < uVar14) goto LAB_00e1fb78;
                    /* try { // try from 00e1f8e0 to 00e1f8e3 has its CatchHandler @ 00e1fbb8 */
            lVar3 = FUN_0068b3fc(uVar14 * 0xc);
          }
          pfVar4 = (float *)(lVar3 + lVar2 * 4);
          *pfVar4 = (float)dVar20;
          pfVar4[1] = (float)dVar21;
          pfVar4[2] = (float)dVar22;
          pfVar5 = pfVar4;
          pfVar6 = pfVar4;
          if (pfVar19 != pfVar12) {
            do {
              pfVar18 = pfVar19 + -3;
              pfVar6 = pfVar5 + -3;
              *pfVar6 = *pfVar18;
              pfVar5[-2] = pfVar19[-2];
              pfVar5[-1] = pfVar19[-1];
              pfVar5 = pfVar6;
              pfVar19 = pfVar18;
            } while (pfVar12 != pfVar18);
            pfVar19 = (float *)*param_1;
          }
          *param_1 = (ulong)pfVar6;
          param_1[1] = (ulong)(pfVar4 + 3);
          param_1[2] = lVar3 + uVar14 * 0xc;
          if (pfVar19 != (float *)0x0) {
            free(pfVar19);
          }
        }
        pvVar16 = (void *)((long)pvVar16 + 0x40);
        __ptr = local_98;
      } while (pvVar16 != pvVar13);
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  if (0.0 < *(float *)(param_2 + 0x3d0)) {
                    /* try { // try from 00e1f980 to 00e1f987 has its CatchHandler @ 00e1fba4 */
    FUN_00e1e7f4(&local_98,param_4 + 0x3d0,param_3 + 0x35a8c);
    pvVar16 = local_98;
    puVar15 = param_1 + 3;
    puVar17 = (undefined4 *)*puVar15;
    uVar14 = (long)pvStack_90 - (long)local_98 >> 6;
    if ((ulong)(((long)(param_1[5] - (long)puVar17) >> 2) * -0x5555555555555555) < uVar14) {
      if ((long)pvStack_90 - (long)local_98 < 0) {
LAB_00e1fb90:
                    /* try { // try from 00e1fb90 to 00e1fb9b has its CatchHandler @ 00e1fba0 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      puVar10 = (undefined4 *)param_1[4];
                    /* try { // try from 00e1f9cc to 00e1f9cf has its CatchHandler @ 00e1fb9c */
      lVar2 = FUN_0068b3fc(uVar14 * 0xc);
      puVar1 = (undefined4 *)(lVar2 + ((long)puVar10 - (long)puVar17));
      puVar9 = puVar1;
      puVar8 = puVar1;
      if ((long)puVar10 - (long)puVar17 != 0) {
        do {
          puVar11 = puVar10 + -3;
          puVar9 = puVar8 + -3;
          *puVar9 = *puVar11;
          puVar8[-2] = puVar10[-2];
          puVar8[-1] = puVar10[-1];
          puVar8 = puVar9;
          puVar10 = puVar11;
        } while (puVar17 != puVar11);
      }
      param_1[3] = (ulong)puVar9;
      param_1[4] = (ulong)puVar1;
      param_1[5] = lVar2 + uVar14 * 0xc;
      if (puVar17 != (undefined4 *)0x0) {
        free(puVar17);
      }
    }
    pvVar13 = pvStack_90;
    if (pvVar16 != pvStack_90) {
      do {
        dVar20 = *(double *)((long)pvVar16 + 0x20);
        dVar21 = *(double *)((long)pvVar16 + 0x28);
        pfVar19 = (float *)param_1[4];
        dVar22 = *(double *)((long)pvVar16 + 0x30);
        if (pfVar19 < (float *)param_1[5]) {
          *pfVar19 = (float)dVar20;
          pfVar19[1] = (float)dVar21;
          pfVar19[2] = (float)dVar22;
          param_1[4] = (ulong)(pfVar19 + 3);
        }
        else {
          pfVar12 = (float *)*puVar15;
          lVar2 = (long)pfVar19 - (long)pfVar12 >> 2;
          uVar14 = lVar2 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar14) {
LAB_00e1fb88:
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar15);
          }
          lVar3 = (long)param_1[5] - (long)pfVar12 >> 2;
          uVar7 = lVar3 * 0x5555555555555556;
          if (uVar14 <= uVar7) {
            uVar14 = uVar7;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
            uVar14 = 0x1555555555555555;
          }
          if (uVar14 == 0) {
            lVar3 = 0;
          }
          else {
            if (0x1555555555555555 < uVar14) {
LAB_00e1fb78:
                    /* try { // try from 00e1fb78 to 00e1fb8f has its CatchHandler @ 00e1fbbc */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00e1fad4 to 00e1fad7 has its CatchHandler @ 00e1fbb4 */
            lVar3 = FUN_0068b3fc(uVar14 * 0xc);
          }
          pfVar4 = (float *)(lVar3 + lVar2 * 4);
          *pfVar4 = (float)dVar20;
          pfVar4[1] = (float)dVar21;
          pfVar4[2] = (float)dVar22;
          pfVar5 = pfVar4;
          pfVar6 = pfVar4;
          if (pfVar19 != pfVar12) {
            do {
              pfVar18 = pfVar19 + -3;
              pfVar6 = pfVar5 + -3;
              *pfVar6 = *pfVar18;
              pfVar5[-2] = pfVar19[-2];
              pfVar5[-1] = pfVar19[-1];
              pfVar5 = pfVar6;
              pfVar19 = pfVar18;
            } while (pfVar12 != pfVar18);
            pfVar19 = (float *)*puVar15;
          }
          param_1[3] = (ulong)pfVar6;
          param_1[4] = (ulong)(pfVar4 + 3);
          param_1[5] = lVar3 + uVar14 * 0xc;
          if (pfVar19 != (float *)0x0) {
            free(pfVar19);
          }
        }
        pvVar16 = (void *)((long)pvVar16 + 0x40);
        pvVar13 = local_98;
      } while (pvVar16 != pvStack_90);
    }
    if (pvVar13 != (void *)0x0) {
      free(pvVar13);
    }
  }
  return;
}


// ==== 00e1fc0c  FUN_00e1fc0c  size=984

void FUN_00e1fc0c(ulong *param_1,long *param_2)

{
  double *pdVar1;
  undefined8 *puVar2;
  double *pdVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  void *pvVar10;
  ulong *puVar11;
  void *__ptr;
  undefined8 *puVar12;
  undefined8 *puVar13;
  double *pdVar14;
  double *pdVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  float fVar20;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  puVar13 = (undefined8 *)*param_2;
  puVar12 = (undefined8 *)param_2[1];
  if ((long)puVar12 - (long)puVar13 == 0) {
    pdVar3 = (double *)0x0;
    pdVar15 = (double *)0x0;
  }
  else {
    lVar4 = (long)puVar12 - (long)puVar13 >> 2;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) goto LAB_00e1ffd8;
                    /* try { // try from 00e1fc6c to 00e1fc6f has its CatchHandler @ 00e1ffe4 */
    pdVar3 = (double *)FUN_0068b3fc(lVar4 * 8);
    pdVar15 = pdVar3 + lVar4;
    *param_1 = (ulong)pdVar3;
    param_1[1] = (ulong)pdVar3;
    param_1[2] = (ulong)pdVar15;
  }
  if (puVar13 != puVar12) {
    if (pdVar15 <= pdVar3) goto LAB_00e1fcc8;
    do {
      uVar16 = *puVar13;
      fVar20 = *(float *)(puVar13 + 1);
      pdVar3[1] = (double)(float)((ulong)uVar16 >> 0x20);
      *pdVar3 = (double)(float)uVar16;
      pdVar3[2] = (double)fVar20;
      param_1[1] = (ulong)(pdVar3 + 3);
      while( true ) {
        puVar13 = (undefined8 *)((long)puVar13 + 0xc);
        if (puVar13 == puVar12) {
          uVar7 = param_1[5];
          __ptr = (void *)param_1[3];
          goto LAB_00e1fddc;
        }
        pdVar3 = (double *)param_1[1];
        pdVar15 = (double *)param_1[2];
        if (pdVar3 < pdVar15) break;
LAB_00e1fcc8:
        pdVar14 = (double *)*param_1;
        lVar4 = (long)pdVar3 - (long)pdVar14 >> 3;
        uVar7 = lVar4 * -0x5555555555555555 + 1;
        puVar11 = param_1;
        if (0xaaaaaaaaaaaaaaa < uVar7) goto LAB_00e1ffd0;
        lVar5 = (long)pdVar15 - (long)pdVar14 >> 3;
        uVar8 = lVar5 * 0x5555555555555556;
        if (uVar7 <= uVar8) {
          uVar7 = uVar8;
        }
        if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
          uVar7 = 0xaaaaaaaaaaaaaaa;
        }
        if (uVar7 == 0) {
          lVar5 = 0;
        }
        else {
          if (0xaaaaaaaaaaaaaaa < uVar7) goto LAB_00e1ffc0;
                    /* try { // try from 00e1fd20 to 00e1fd23 has its CatchHandler @ 00e1fff0 */
          lVar5 = FUN_0068b3fc(uVar7 * 0x18);
        }
        uVar16 = *puVar13;
        fVar20 = *(float *)(puVar13 + 1);
        pdVar6 = (double *)(lVar5 + lVar4 * 8);
        pdVar6[1] = (double)(float)((ulong)uVar16 >> 0x20);
        *pdVar6 = (double)(float)uVar16;
        pdVar6[2] = (double)fVar20;
        pdVar15 = pdVar6;
        if (pdVar3 != pdVar14) {
          do {
            pdVar1 = pdVar3 + -1;
            dVar18 = pdVar3[-2];
            dVar17 = pdVar3[-3];
            pdVar3 = pdVar3 + -3;
            pdVar15[-1] = *pdVar1;
            pdVar15[-2] = dVar18;
            pdVar15[-3] = dVar17;
            pdVar15 = pdVar15 + -3;
          } while (pdVar14 != pdVar3);
          pdVar3 = (double *)*param_1;
        }
        *param_1 = (ulong)pdVar15;
        param_1[1] = (ulong)(pdVar6 + 3);
        param_1[2] = lVar5 + uVar7 * 0x18;
        if (pdVar3 != (double *)0x0) {
          free(pdVar3);
        }
      }
    } while( true );
  }
  __ptr = (void *)0x0;
  uVar7 = 0;
LAB_00e1fddc:
  puVar13 = (undefined8 *)param_2[3];
  puVar12 = (undefined8 *)param_2[4];
  lVar4 = (long)puVar12 - (long)puVar13 >> 2;
  if ((ulong)(((long)(uVar7 - (long)__ptr) >> 3) * -0x5555555555555555) <
      (ulong)(lVar4 * -0x5555555555555555)) {
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) {
LAB_00e1ffd8:
                    /* try { // try from 00e1ffd8 to 00e1ffe3 has its CatchHandler @ 00e1ffe8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar10 = (void *)param_1[4];
                    /* try { // try from 00e1fe1c to 00e1fe1f has its CatchHandler @ 00e1ffe4 */
    lVar5 = FUN_0068b3fc(lVar4 * 8);
    uVar7 = lVar5 + ((long)pvVar10 - (long)__ptr);
    uVar8 = uVar7;
    uVar9 = uVar7;
    if ((long)pvVar10 - (long)__ptr != 0) {
      do {
        puVar2 = (undefined8 *)((long)pvVar10 - 8);
        uVar19 = *(undefined8 *)((long)pvVar10 - 0x10);
        uVar16 = *(undefined8 *)((long)pvVar10 - 0x18);
        uVar8 = uVar9 - 0x18;
        pvVar10 = (void *)((long)pvVar10 - 0x18);
        *(undefined8 *)(uVar9 - 8) = *puVar2;
        *(undefined8 *)(uVar9 - 0x10) = uVar19;
        *(undefined8 *)(uVar9 - 0x18) = uVar16;
        uVar9 = uVar8;
      } while (__ptr != pvVar10);
    }
    param_1[3] = uVar8;
    param_1[4] = uVar7;
    param_1[5] = lVar5 + lVar4 * 8;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      puVar13 = (undefined8 *)param_2[3];
      puVar12 = (undefined8 *)param_2[4];
    }
  }
  if (puVar13 != puVar12) {
    puVar11 = param_1 + 3;
    do {
      pdVar3 = (double *)param_1[4];
      if (pdVar3 < (double *)param_1[5]) {
        uVar16 = *puVar13;
        fVar20 = *(float *)(puVar13 + 1);
        pdVar3[1] = (double)(float)((ulong)uVar16 >> 0x20);
        *pdVar3 = (double)(float)uVar16;
        pdVar3[2] = (double)fVar20;
        param_1[4] = (ulong)(pdVar3 + 3);
      }
      else {
        pdVar15 = (double *)*puVar11;
        lVar4 = (long)pdVar3 - (long)pdVar15 >> 3;
        uVar7 = lVar4 * -0x5555555555555555 + 1;
        if (0xaaaaaaaaaaaaaaa < uVar7) {
LAB_00e1ffd0:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar11);
        }
        lVar5 = (long)param_1[5] - (long)pdVar15 >> 3;
        uVar8 = lVar5 * 0x5555555555555556;
        if (uVar7 <= uVar8) {
          uVar7 = uVar8;
        }
        if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
          uVar7 = 0xaaaaaaaaaaaaaaa;
        }
        if (uVar7 == 0) {
          lVar5 = 0;
        }
        else {
          if (0xaaaaaaaaaaaaaaa < uVar7) {
LAB_00e1ffc0:
                    /* try { // try from 00e1ffc0 to 00e1ffd7 has its CatchHandler @ 00e1fff4 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00e1ff24 to 00e1ff27 has its CatchHandler @ 00e1ffec */
          lVar5 = FUN_0068b3fc(uVar7 * 0x18);
        }
        uVar16 = *puVar13;
        fVar20 = *(float *)(puVar13 + 1);
        pdVar6 = (double *)(lVar5 + lVar4 * 8);
        pdVar6[1] = (double)(float)((ulong)uVar16 >> 0x20);
        *pdVar6 = (double)(float)uVar16;
        pdVar6[2] = (double)fVar20;
        pdVar14 = pdVar6;
        if (pdVar3 != pdVar15) {
          do {
            pdVar1 = pdVar3 + -1;
            dVar18 = pdVar3[-2];
            dVar17 = pdVar3[-3];
            pdVar3 = pdVar3 + -3;
            pdVar14[-1] = *pdVar1;
            pdVar14[-2] = dVar18;
            pdVar14[-3] = dVar17;
            pdVar14 = pdVar14 + -3;
          } while (pdVar15 != pdVar3);
          pdVar3 = (double *)*puVar11;
        }
        param_1[3] = (ulong)pdVar14;
        param_1[4] = (ulong)(pdVar6 + 3);
        param_1[5] = lVar5 + uVar7 * 0x18;
        if (pdVar3 != (double *)0x0) {
          free(pdVar3);
        }
      }
      puVar13 = (undefined8 *)((long)puVar13 + 0xc);
    } while (puVar13 != puVar12);
  }
  return;
}


// ==== 00e20efc  FUN_00e20efc  size=4152

void FUN_00e20efc(long param_1,ulong param_2,long param_3,long *param_4)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined *puVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  float *pfVar14;
  int *piVar15;
  ulong uVar17;
  long lVar18;
  float *pfVar19;
  float *pfVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  double *pdVar25;
  double *pdVar26;
  undefined8 *puVar27;
  undefined4 uVar28;
  int *piVar29;
  undefined1 uVar30;
  undefined8 uVar31;
  double dVar32;
  double dVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float fVar36;
  int iVar37;
  float fVar39;
  undefined8 uVar38;
  double dVar40;
  uint local_e80;
  int local_e7c;
  ulong local_e58;
  long lStack_e50;
  undefined2 local_e44;
  char *local_e40;
  undefined8 local_e38;
  char *local_e30;
  ulong uStack_e28;
  undefined1 auStack_a3c [1028];
  undefined1 auStack_638 [1032];
  int **local_230;
  int *local_228;
  undefined1 local_220;
  char local_21f;
  int *local_218;
  undefined1 local_210;
  char local_20f;
  char *local_208;
  ulong local_200;
  long local_1f8;
  undefined1 auStack_1f0 [32];
  ulong local_1d0;
  undefined1 auStack_1c8 [64];
  ulong local_188;
  float local_180 [2];
  undefined8 uStack_178;
  float local_170 [2];
  undefined8 local_168;
  ulong local_100;
  undefined8 auStack_e8 [8];
  ulong local_a8;
  undefined8 auStack_a0 [4];
  ulong local_80;
  long local_78;
  int *piVar16;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  if (param_2 != *(ulong *)(param_1 + 0x1b0)) {
    if ((PTR_PTR_019a1f00[0x10] & 0xf) != 0) {
      FUN_008b30b4(PTR_PTR_019a1f00,1,
                   "Incompatible number of cameras received, expected {}, #frames {}",0x40,
                   *(ulong *)(param_1 + 0x1b0),param_2);
    }
    goto LAB_00e21e48;
  }
  local_80 = param_2;
  if (4 < param_2) {
    uVar34 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar34,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  local_100 = param_2;
  if (param_2 == 0) {
    local_a8 = 0;
LAB_00e21428:
    local_1f8 = 0;
    local_200 = 0;
    local_208 = (char *)0x0;
    uVar11 = 0;
    cVar3 = *(char *)(param_1 + 0x182);
  }
  else {
    memset(auStack_a0,0,param_2 << 3);
    local_a8 = param_2;
    memset(auStack_e8,0,param_2 << 4);
    memset(local_180,0,param_2 << 5);
    puVar6 = PTR_PTR_019a1f00;
    pfVar14 = (float *)*param_4;
    pfVar19 = (float *)param_4[3];
    cVar3 = *(char *)(param_1 + 0x1b8);
    uVar11 = 0;
    lVar22 = param_4[1] - (long)pfVar14;
    lVar23 = param_4[4] - (long)pfVar19;
    pfVar20 = local_170;
    do {
      uVar34 = 0;
      uVar35 = 0;
      if (uVar11 < (ulong)(lVar22 >> 4)) {
        fVar39 = (float)((ulong)*(undefined8 *)(pfVar14 + 1) >> 0x20);
        uVar34 = 0;
        uVar35 = 0;
        if (*pfVar14 <= fVar39) {
          uVar34 = 0;
          uVar35 = 0;
          fVar36 = (float)*(undefined8 *)(pfVar14 + 1);
          if (fVar36 <= pfVar14[3]) {
            uVar35 = NEON_scvtf(CONCAT44((int)fVar39,(int)fVar36),4);
            uVar34 = CONCAT44((int)uVar35,(float)(int)*pfVar14);
            uVar35 = CONCAT44((float)(int)pfVar14[3],(int)((ulong)uVar35 >> 0x20));
          }
        }
      }
      uVar31 = 0;
      uVar38 = 0;
      if (uVar11 < (ulong)(lVar23 >> 4)) {
        fVar39 = (float)((ulong)*(undefined8 *)(pfVar19 + 1) >> 0x20);
        uVar31 = 0;
        uVar38 = 0;
        if (*pfVar19 <= fVar39) {
          fVar36 = (float)*(undefined8 *)(pfVar19 + 1);
          if (fVar36 <= pfVar19[3]) {
            uVar38 = NEON_scvtf(CONCAT44((int)fVar39,(int)fVar36),4);
            uVar31 = CONCAT44((int)uVar38,(float)(int)*pfVar19);
            uVar38 = CONCAT44((float)(int)pfVar19[3],(int)((ulong)uVar38 >> 0x20));
          }
        }
      }
      uVar11 = uVar11 + 1;
      *(undefined8 *)(pfVar20 + -2) = uVar35;
      *(undefined8 *)(pfVar20 + -4) = uVar34;
      *(undefined8 *)(pfVar20 + 2) = uVar38;
      *(undefined8 *)pfVar20 = uVar31;
      pfVar14 = pfVar14 + 4;
      pfVar19 = pfVar19 + 4;
      pfVar20 = pfVar20 + 8;
    } while (param_2 != uVar11);
    if (cVar3 == '\0') {
      uVar11 = param_2;
      if (param_2 == 0) goto LAB_00e21428;
    }
    else {
      uVar11 = 0;
      pfVar20 = local_170;
      do {
        if ((((1e-05 < ABS(pfVar20[-4])) || (1e-05 < ABS(pfVar20[-3]))) ||
            (1e-05 < ABS(pfVar20[-2]))) || (1e-05 < ABS(pfVar20[-1]))) {
          if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
            FUN_00e22384((double)pfVar20[-4],(double)pfVar20[-3],(double)pfVar20[-2],
                         (double)pfVar20[-1],puVar6,3,
                         "Camera {}: Hand {} => min=({},{}) max=({},{}) ",0x2e,uVar11,0);
          }
        }
        else if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
          FUN_006e0b30(puVar6,3,"Camera {}: Hand {} => Zero",0x1a,uVar11,0);
        }
        if (((1e-05 < ABS(*pfVar20)) || (1e-05 < ABS(pfVar20[1]))) ||
           ((1e-05 < ABS(pfVar20[2]) || (1e-05 < ABS(pfVar20[3]))))) {
          if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
            FUN_00e22384((double)*pfVar20,(double)pfVar20[1],(double)pfVar20[2],(double)pfVar20[3],
                         puVar6,3,"Camera {}: Hand {} => min=({},{}) max=({},{}) ",0x2e,uVar11,1);
          }
        }
        else if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
          FUN_006e0b30(puVar6,3,"Camera {}: Hand {} => Zero",0x1a,uVar11,1);
        }
        uVar11 = uVar11 + 1;
        pfVar20 = pfVar20 + 8;
      } while (param_2 != uVar11);
      uVar11 = *(ulong *)(param_1 + 0x1b0);
      if (*(ulong *)(param_1 + 0x1b0) == 0) goto LAB_00e21428;
    }
    local_1f8 = 0;
    local_200 = 0;
    local_208 = (char *)0x0;
    if ((long)uVar11 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_208);
    }
    uVar21 = uVar11 - 1 >> 6;
    lVar22 = uVar21 + 1;
    local_e40 = (char *)FUN_0068b3fc(lVar22 * 8);
    uVar17 = 0;
    if (0x40 < uVar11) {
      uVar17 = uVar21;
    }
    pcVar1 = local_e40 + uVar17 * 8;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    local_e38 = (ulong)local_e38._4_4_ << 0x20;
    local_208 = local_e40;
    local_200 = uVar11;
    local_1f8 = lVar22;
    FUN_007a0610(&local_e40,uVar11,0);
    uVar11 = *(ulong *)(param_1 + 0x1b0);
    if (uVar11 != 0) {
      uVar17 = 0;
      pfVar20 = local_170;
      do {
        if (((1e-05 < ABS(pfVar20[-4])) || (1e-05 < ABS(pfVar20[-3]))) ||
           (((1e-05 < ABS(pfVar20[-2]) ||
             (((1e-05 < ABS(pfVar20[-1]) || (1e-05 < ABS(*pfVar20))) || (1e-05 < ABS(pfVar20[1])))))
            || ((1e-05 < ABS(pfVar20[2]) || (1e-05 < ABS(pfVar20[3]))))))) {
          uVar11 = uVar17 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)(local_208 + uVar11) = *(ulong *)(local_208 + uVar11) | 1L << (uVar17 & 0x3f);
          uVar11 = *(ulong *)(param_1 + 0x1b0);
        }
        uVar17 = uVar17 + 1;
        pfVar20 = pfVar20 + 8;
      } while (uVar17 < uVar11);
    }
    cVar3 = *(char *)(param_1 + 0x182);
  }
  if ((cVar3 != '\0') && (uVar11 != 0)) {
    uVar11 = 0;
    do {
      lVar22 = uVar11 * 4;
      uVar17 = uVar11 >> 6;
      uVar21 = 1L << (uVar11 & 0x3f);
      fVar39 = 1.0;
      if ((*(ulong *)(local_208 + uVar17 * 8) & uVar21) == 0) {
        fVar39 = 0.0;
      }
      *(float *)(*(long *)(param_1 + 0x1d8) + lVar22) =
           *(float *)(param_1 + 0x184) * *(float *)(*(long *)(param_1 + 0x1d8) + lVar22) +
           fVar39 * (1.0 - *(float *)(param_1 + 0x184));
      if (*(float *)(*(long *)(param_1 + 0x1d8) + lVar22) <= 0.5) {
        uVar21 = *(ulong *)(local_208 + uVar17 * 8) & (uVar21 ^ 0xffffffffffffffff);
      }
      else {
        uVar21 = *(ulong *)(local_208 + uVar17 * 8) | uVar21;
      }
      *(ulong *)(local_208 + uVar17 * 8) = uVar21;
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ulong *)(param_1 + 0x1b0));
  }
  piVar29 = (int *)(param_1 + 8);
  local_220 = *(undefined1 *)(param_1 + 0x1b8);
  cVar3 = *(char *)(param_1 + 0x1b9);
  local_230 = &local_228;
  uVar11 = *(ulong *)(param_1 + 0x18);
  local_228 = piVar29;
  local_21f = cVar3;
  local_218 = piVar29;
  local_210 = local_220;
  local_20f = cVar3;
  if (uVar11 == 0) {
    lVar22 = 0;
  }
  else {
    memset(auStack_638,0,0x404);
    memset(&local_e40,0,0x808);
    local_e44 = 0;
    cVar4 = *(char *)(param_1 + 0x181);
    if (cVar4 == '\0') {
      memset(&local_e40,0,0x808);
      if ((uVar11 & 0x3fffffffffffffff) != 0) goto LAB_00e21540;
LAB_00e215dc:
      uVar28 = *(undefined4 *)(param_1 + 0x17c);
      lVar22 = 0;
      uVar30 = 0;
    }
    else {
      if ((uVar11 & 0x3fffffffffffffff) == 0) goto LAB_00e215dc;
LAB_00e21540:
      puVar6 = PTR_PTR_019a1f00;
      lVar23 = uVar11 * 4;
      if (lVar23 - 4U == 0) {
        uVar10 = 0;
        piVar15 = piVar29;
LAB_00e215f4:
        do {
          piVar16 = piVar15 + 1;
          uVar10 = uVar10 | (uint)(*(ulong *)(local_208 +
                                             ((ulong)(long)*piVar15 >> 3 & 0x1ffffffffffffff8)) >>
                                  ((long)*piVar15 & 0x3fU)) & 1;
          piVar15 = piVar16;
        } while ((int *)(lVar23 + param_1 + 8) != piVar16);
      }
      else {
        uVar17 = (lVar23 - 4U >> 2) + 1;
        uVar24 = uVar17 & 0x7ffffffffffffffe;
        uVar8 = 0;
        uVar10 = 0;
        lVar22 = param_1 + 0xc;
        uVar21 = uVar24;
        do {
          piVar15 = (int *)(lVar22 + -4);
          piVar16 = (int *)(lVar22 + 4);
          uVar21 = uVar21 - 2;
          lVar22 = lVar22 + 8;
          uVar8 = uVar8 | (uint)(*(ulong *)(local_208 +
                                           ((ulong)(long)*piVar15 >> 3 & 0x1ffffffffffffff8)) >>
                                ((long)*piVar15 & 0x3fU)) & 1;
          uVar10 = uVar10 | (uint)(*(ulong *)(local_208 +
                                             ((ulong)(long)*piVar16 >> 3 & 0x1ffffffffffffff8)) >>
                                  ((long)*piVar16 & 0x3fU)) & 1;
        } while (uVar21 != 0);
        uVar10 = uVar10 | uVar8;
        piVar15 = piVar29 + uVar24;
        if (uVar17 != uVar24) goto LAB_00e215f4;
      }
      uVar30 = (undefined1)uVar10;
      if (uVar10 == 0) {
        bVar7 = false;
        if (piVar29 + uVar11 != piVar29) goto LAB_00e2163c;
LAB_00e217c4:
        lVar22 = 0;
        if (bVar7) goto LAB_00e217cc;
LAB_00e217f4:
        uVar28 = *(undefined4 *)(param_1 + 0x17c);
      }
      else {
        bVar7 = *(char *)(param_1 + 0x188) == '\0';
        if (piVar29 + uVar11 == piVar29) goto LAB_00e217c4;
LAB_00e2163c:
        lVar22 = 0;
        do {
          uVar11 = (ulong)*piVar29;
          lVar12 = param_3 + uVar11 * 0x70;
          plVar13 = (long *)(lVar12 + 0x68);
          if ((*plVar13 == 0) || (*(short *)(lVar12 + 0x5c) != 1)) {
            if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00e21720 to 00e21737 has its CatchHandler @ 00e21f48 */
              FUN_006e48d0(puVar6,1,"Camera {}: Invalid frame detected",0x21);
            }
          }
          else {
            lVar18 = param_3 + uVar11 * 0x70;
            uVar34 = *(undefined8 *)(lVar18 + 0x10);
            lVar12 = *(long *)(lVar18 + 0x28);
            auStack_e8[uVar11 * 2 + 1] = *(undefined8 *)(lVar18 + 0x18);
            auStack_e8[uVar11 * 2] = uVar34;
            uVar17 = *(ulong *)(lVar18 + 0x50);
            lStack_e50 = *plVar13;
            if (lVar12 <= lVar22) {
              lVar12 = lVar22;
            }
            local_e58 = uVar17 >> 0x10 & 0xffff0000 | uVar17 & 0xffff |
                        (*(ulong *)(lVar18 + 0x58) & 0xffff) << 0x20 | 0x101000000000000;
            lVar22 = lVar12;
            if (bVar7) {
              if ((*(ulong *)(local_208 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1
                  ) != 0) {
                if (*(char *)(param_1 + 0x181) == '\0') {
                  FUN_00e220d8(&local_230,&local_e58,local_180 + uVar11 * 8,&local_e40,&local_e44);
                }
                else {
                  FUN_00e21f70(&local_218,&local_e58,local_180 + uVar11 * 8,auStack_638);
                }
              }
            }
            else {
              if (cVar3 == '\0') {
                iVar37 = 8;
                iVar9 = 8;
                cVar4 = *(char *)(param_1 + 0x180);
              }
              else {
                iVar2 = *(int *)(param_1 + 0x160);
                iVar37 = 0;
                if (iVar2 != 0) {
                  iVar37 = (int)(short)uVar17 / iVar2;
                }
                iVar9 = 0;
                if (iVar2 != 0) {
                  iVar9 = ((int)(uVar17 >> 0x10) >> 0x10) / iVar2;
                }
                cVar4 = *(char *)(param_1 + 0x180);
              }
              if (cVar4 == '\0') {
                    /* try { // try from 00e2165c to 00e2170f has its CatchHandler @ 00e21f4c */
                FUN_0173c884(auStack_638,local_e58,lStack_e50,iVar37,iVar9);
              }
              else {
                    /* try { // try from 00e21784 to 00e217a7 has its CatchHandler @ 00e21f4c */
                FUN_0173cf30(auStack_638,local_e58,lStack_e50,
                             *(undefined8 *)(param_1 + uVar11 * 0x48 + 0x68),iVar37,iVar9);
              }
            }
          }
          lVar23 = lVar23 + -4;
          piVar29 = piVar29 + 1;
        } while (lVar23 != 0);
        if (!bVar7) goto LAB_00e217f4;
        cVar4 = *(char *)(param_1 + 0x181);
LAB_00e217cc:
        uVar28 = *(undefined4 *)(param_1 + 0x178);
        if (cVar4 == '\0') {
          if ((char)local_e44 == '\0') {
            uVar10 = 0;
            iVar37 = -1;
          }
          else {
                    /* try { // try from 00e217dc to 00e21817 has its CatchHandler @ 00e21f34 */
            uVar8 = FUN_0173d114(&local_e40);
            uVar10 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
            iVar37 = -(uint)((int)uVar8 < 1);
          }
          if ((local_e44._1_1_ == '\0') || (iVar9 = FUN_0173d114(auStack_a3c), iVar9 <= (int)uVar10)
             ) {
            if (iVar37 < 0) goto LAB_00e21848;
            lVar23 = 0;
          }
          else {
            lVar23 = 1;
          }
          memcpy(auStack_638,(void *)((long)&local_e40 + lVar23 * 0x404),0x404);
        }
      }
    }
LAB_00e21848:
                    /* try { // try from 00e21854 to 00e2185f has its CatchHandler @ 00e21f38 */
    uVar34 = (**(code **)(**(long **)(param_1 + 400) + 0x10))
                       (*(long **)(param_1 + 400),auStack_638,uVar28);
    if (*(long *)(param_1 + 0x18) != 0) {
      uVar11 = 0;
      do {
        lVar12 = uVar11 * 4;
        lVar23 = (long)*(int *)(param_1 + 8 + lVar12);
        auStack_a0[lVar23] = uVar34;
        memcpy((void *)(*(long *)(param_1 + 0x1c0) + lVar23 * 0x428),auStack_638,0x400);
        uVar11 = uVar11 + 1;
        *(undefined1 *)
         (*(long *)(param_1 + 0x1c0) + (long)*(int *)(param_1 + 8 + lVar12) * 0x428 + 0x420) =
             uVar30;
      } while (uVar11 < *(ulong *)(param_1 + 0x18));
    }
  }
  lVar23 = *(long *)(param_1 + 0x30) << 2;
  if (lVar23 != 0) {
    piVar29 = (int *)(param_1 + 0x20);
    lVar12 = lVar22;
    do {
      uVar11 = (ulong)*piVar29;
      lVar18 = param_3 + uVar11 * 0x70;
      plVar13 = (long *)(lVar18 + 0x68);
      lVar22 = lVar12;
      if ((*plVar13 != 0) && (*(short *)(lVar18 + 0x5c) == 1)) {
        lVar18 = param_3 + uVar11 * 0x70;
        uVar34 = *(undefined8 *)(lVar18 + 0x10);
        lVar22 = *(long *)(lVar18 + 0x28);
        if (*(long *)(lVar18 + 0x28) <= lVar12) {
          lVar22 = lVar12;
        }
        auStack_e8[uVar11 * 2 + 1] = *(undefined8 *)(lVar18 + 0x18);
        auStack_e8[uVar11 * 2] = uVar34;
        memset(auStack_638,0,0x404);
        memset(&local_e40,0,0x808);
        local_e44 = 0;
        cVar4 = *(char *)(param_1 + 0x181);
        if (cVar4 == '\0') {
          memset(&local_e40,0,0x808);
        }
        lVar12 = param_3 + uVar11 * 0x70;
        uVar17 = *(ulong *)(lVar12 + 0x50);
        lStack_e50 = *plVar13;
        local_e58 = uVar17 >> 0x10 & 0xffff0000 | uVar17 & 0xffff |
                    (*(ulong *)(lVar12 + 0x58) & 0xffff) << 0x20 | 0x101000000000000;
        uVar21 = 1L << (uVar11 & 0x3f);
        if (((*(ulong *)(local_208 + (uVar11 >> 6) * 8) & uVar21) == 0) ||
           (*(char *)(param_1 + 0x188) != '\0')) {
          if (cVar3 == '\0') {
            iVar37 = 8;
            iVar9 = 8;
            if (*(char *)(param_1 + 0x180) == '\0') goto LAB_00e218f0;
LAB_00e21a64:
                    /* try { // try from 00e21a74 to 00e21ab3 has its CatchHandler @ 00e21f50 */
            FUN_0173cf30(auStack_638,local_e58,lStack_e50,
                         *(undefined8 *)(param_1 + uVar11 * 0x48 + 0x68),iVar37,iVar9);
          }
          else {
            iVar2 = *(int *)(param_1 + 0x160);
            iVar37 = 0;
            if (iVar2 != 0) {
              iVar37 = (int)(short)uVar17 / iVar2;
            }
            iVar9 = 0;
            if (iVar2 != 0) {
              iVar9 = ((int)(uVar17 >> 0x10) >> 0x10) / iVar2;
            }
            if (*(char *)(param_1 + 0x180) != '\0') goto LAB_00e21a64;
LAB_00e218f0:
                    /* try { // try from 00e218f0 to 00e218ff has its CatchHandler @ 00e21f50 */
            FUN_0173c884(auStack_638,local_e58,lStack_e50,iVar37,iVar9);
          }
          uVar28 = *(undefined4 *)(param_1 + 0x17c);
        }
        else {
          if (cVar4 == '\0') {
            FUN_00e220d8(&local_230,&local_e58,local_180 + uVar11 * 8,&local_e40,&local_e44);
          }
          else {
            FUN_00e21f70(&local_218,&local_e58,local_180 + uVar11 * 8,auStack_638);
          }
          uVar28 = *(undefined4 *)(param_1 + 0x178);
          if (*(char *)(param_1 + 0x181) == '\0') {
            if ((char)local_e44 == '\0') {
              local_e80 = 0;
              local_e7c = -1;
              if (local_e44._1_1_ != '\0') goto LAB_00e21afc;
LAB_00e21b18:
              if (local_e7c < 0) goto LAB_00e21904;
              lVar12 = 0;
            }
            else {
                    /* try { // try from 00e21ac8 to 00e21b03 has its CatchHandler @ 00e21f54 */
              uVar10 = FUN_0173d114(&local_e40);
              local_e80 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
              local_e7c = -(uint)((int)uVar10 < 1);
              if (local_e44._1_1_ == '\0') goto LAB_00e21b18;
LAB_00e21afc:
              iVar37 = FUN_0173d114(auStack_a3c);
              if (iVar37 <= (int)local_e80) goto LAB_00e21b18;
              lVar12 = 1;
            }
            memcpy(auStack_638,(void *)((long)&local_e40 + lVar12 * 0x404),0x404);
          }
        }
LAB_00e21904:
                    /* try { // try from 00e21910 to 00e2191b has its CatchHandler @ 00e21f54 */
        uVar34 = (**(code **)(**(long **)(param_1 + 400) + 0x10))
                           (*(long **)(param_1 + 400),auStack_638,uVar28);
        auStack_a0[uVar11] = uVar34;
        memcpy((void *)(*(long *)(param_1 + 0x1c0) + uVar11 * 0x428),auStack_638,0x400);
        *(bool *)(*(long *)(param_1 + 0x1c0) + uVar11 * 0x428 + 0x420) =
             (*(ulong *)(local_208 + (uVar11 >> 6) * 8) & uVar21) != 0;
      }
      lVar23 = lVar23 + -4;
      piVar29 = piVar29 + 1;
      lVar12 = lVar22;
    } while (lVar23 != 0);
  }
  plVar13 = *(long **)(param_1 + 0x1a0);
  local_188 = local_a8;
  if (4 < local_a8) {
    uVar34 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00e21ee8 to 00e21eff has its CatchHandler @ 00e21f44 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar34,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  if (local_a8 != 0) {
    __memmove_chk(auStack_1c8,auStack_e8,local_a8 << 4,0x48);
  }
  local_1d0 = local_80;
  if (4 < local_80) {
    uVar34 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00e21f10 to 00e21f27 has its CatchHandler @ 00e21f40 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar34,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  dVar40 = (double)lVar22 * DAT_00418290;
  if (local_80 != 0) {
    __memmove_chk(auStack_1f0,auStack_a0,local_80 << 3,0x28);
  }
                    /* try { // try from 00e21bac to 00e21bbf has its CatchHandler @ 00e21f3c */
  (**(code **)(*plVar13 + 0x10))(dVar40,plVar13,auStack_1c8,auStack_1f0);
  lVar22 = *(long *)(param_1 + 0x1c0);
  lVar23 = (*(long *)(param_1 + 0x1c8) - lVar22 >> 3) * 0x133f84cfe133f84d;
  if (lVar23 - param_2 != 0) {
    local_e40 = "_histograms.size()";
    local_e30 = "frames.size()";
                    /* try { // try from 00e21e94 to 00e21eaf has its CatchHandler @ 00e21f58 */
    local_e38 = lVar23;
    uStack_e28 = param_2;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("_histograms.size() == frames.size()",&local_e40,&DAT_0040e0d9,0);
  }
  if (param_2 != 0) {
    uVar11 = 0;
    while( true ) {
      lVar23 = param_3 + uVar11 * 0x70;
      pdVar25 = (double *)(lVar23 + 0x18);
      puVar27 = (undefined8 *)(lVar22 + uVar11 * 0x428);
      pdVar26 = (double *)(lVar23 + 0x10);
      iVar37 = (int)puVar27[0x7e] +
               (int)puVar27[0x7a] +
               (int)puVar27[0x76] +
               (int)puVar27[0x72] +
               (int)puVar27[0x6e] +
               (int)puVar27[0x6a] +
               (int)puVar27[0x66] +
               (int)puVar27[0x62] +
               (int)puVar27[0x5e] +
               (int)puVar27[0x5a] +
               (int)puVar27[0x56] +
               (int)puVar27[0x52] +
               (int)puVar27[0x4e] +
               (int)puVar27[0x4a] +
               (int)puVar27[0x46] +
               (int)puVar27[0x42] +
               (int)puVar27[0x3e] +
               (int)puVar27[0x3a] +
               (int)puVar27[0x36] +
               (int)puVar27[0x32] +
               (int)puVar27[0x2e] +
               (int)puVar27[0x2a] +
               (int)puVar27[0x26] +
               (int)puVar27[0x22] +
               (int)puVar27[0x1e] +
               (int)puVar27[0x1a] +
               (int)puVar27[0x16] +
               (int)puVar27[0x12] +
               (int)puVar27[0xe] + (int)puVar27[10] + (int)puVar27[6] + (int)puVar27[2] +
               (int)puVar27[0x7c] +
               (int)puVar27[0x78] +
               (int)puVar27[0x74] +
               (int)puVar27[0x70] +
               (int)puVar27[0x6c] +
               (int)puVar27[0x68] +
               (int)puVar27[100] +
               (int)puVar27[0x60] +
               (int)puVar27[0x5c] +
               (int)puVar27[0x58] +
               (int)puVar27[0x54] +
               (int)puVar27[0x50] +
               (int)puVar27[0x4c] +
               (int)puVar27[0x48] +
               (int)puVar27[0x44] +
               (int)puVar27[0x40] +
               (int)puVar27[0x3c] +
               (int)puVar27[0x38] +
               (int)puVar27[0x34] +
               (int)puVar27[0x30] +
               (int)puVar27[0x2c] +
               (int)puVar27[0x28] +
               (int)puVar27[0x24] +
               (int)puVar27[0x20] +
               (int)puVar27[0x1c] +
               (int)puVar27[0x18] +
               (int)puVar27[0x14] +
               (int)puVar27[0x10] +
               (int)puVar27[0xc] + (int)puVar27[8] + (int)puVar27[4] + (int)*puVar27 +
               (int)((ulong)puVar27[0x7e] >> 0x20) +
               (int)((ulong)puVar27[0x7a] >> 0x20) +
               (int)((ulong)puVar27[0x76] >> 0x20) +
               (int)((ulong)puVar27[0x72] >> 0x20) +
               (int)((ulong)puVar27[0x6e] >> 0x20) +
               (int)((ulong)puVar27[0x6a] >> 0x20) +
               (int)((ulong)puVar27[0x66] >> 0x20) +
               (int)((ulong)puVar27[0x62] >> 0x20) +
               (int)((ulong)puVar27[0x5e] >> 0x20) +
               (int)((ulong)puVar27[0x5a] >> 0x20) +
               (int)((ulong)puVar27[0x56] >> 0x20) +
               (int)((ulong)puVar27[0x52] >> 0x20) +
               (int)((ulong)puVar27[0x4e] >> 0x20) +
               (int)((ulong)puVar27[0x4a] >> 0x20) +
               (int)((ulong)puVar27[0x46] >> 0x20) +
               (int)((ulong)puVar27[0x42] >> 0x20) +
               (int)((ulong)puVar27[0x3e] >> 0x20) +
               (int)((ulong)puVar27[0x3a] >> 0x20) +
               (int)((ulong)puVar27[0x36] >> 0x20) +
               (int)((ulong)puVar27[0x32] >> 0x20) +
               (int)((ulong)puVar27[0x2e] >> 0x20) +
               (int)((ulong)puVar27[0x2a] >> 0x20) +
               (int)((ulong)puVar27[0x26] >> 0x20) +
               (int)((ulong)puVar27[0x22] >> 0x20) +
               (int)((ulong)puVar27[0x1e] >> 0x20) +
               (int)((ulong)puVar27[0x1a] >> 0x20) +
               (int)((ulong)puVar27[0x16] >> 0x20) +
               (int)((ulong)puVar27[0x12] >> 0x20) +
               (int)((ulong)puVar27[0xe] >> 0x20) +
               (int)((ulong)puVar27[10] >> 0x20) +
               (int)((ulong)puVar27[6] >> 0x20) + (int)((ulong)puVar27[2] >> 0x20) +
               (int)((ulong)puVar27[0x7c] >> 0x20) +
               (int)((ulong)puVar27[0x78] >> 0x20) +
               (int)((ulong)puVar27[0x74] >> 0x20) +
               (int)((ulong)puVar27[0x70] >> 0x20) +
               (int)((ulong)puVar27[0x6c] >> 0x20) +
               (int)((ulong)puVar27[0x68] >> 0x20) +
               (int)((ulong)puVar27[100] >> 0x20) +
               (int)((ulong)puVar27[0x60] >> 0x20) +
               (int)((ulong)puVar27[0x5c] >> 0x20) +
               (int)((ulong)puVar27[0x58] >> 0x20) +
               (int)((ulong)puVar27[0x54] >> 0x20) +
               (int)((ulong)puVar27[0x50] >> 0x20) +
               (int)((ulong)puVar27[0x4c] >> 0x20) +
               (int)((ulong)puVar27[0x48] >> 0x20) +
               (int)((ulong)puVar27[0x44] >> 0x20) +
               (int)((ulong)puVar27[0x40] >> 0x20) +
               (int)((ulong)puVar27[0x3c] >> 0x20) +
               (int)((ulong)puVar27[0x38] >> 0x20) +
               (int)((ulong)puVar27[0x34] >> 0x20) +
               (int)((ulong)puVar27[0x30] >> 0x20) +
               (int)((ulong)puVar27[0x2c] >> 0x20) +
               (int)((ulong)puVar27[0x28] >> 0x20) +
               (int)((ulong)puVar27[0x24] >> 0x20) +
               (int)((ulong)puVar27[0x20] >> 0x20) +
               (int)((ulong)puVar27[0x1c] >> 0x20) +
               (int)((ulong)puVar27[0x18] >> 0x20) +
               (int)((ulong)puVar27[0x14] >> 0x20) +
               (int)((ulong)puVar27[0x10] >> 0x20) +
               (int)((ulong)puVar27[0xc] >> 0x20) +
               (int)((ulong)puVar27[8] >> 0x20) +
               (int)((ulong)puVar27[4] >> 0x20) + (int)((ulong)*puVar27 >> 0x20) +
               (int)puVar27[0x7f] +
               (int)puVar27[0x7b] +
               (int)puVar27[0x77] +
               (int)puVar27[0x73] +
               (int)puVar27[0x6f] +
               (int)puVar27[0x6b] +
               (int)puVar27[0x67] +
               (int)puVar27[99] +
               (int)puVar27[0x5f] +
               (int)puVar27[0x5b] +
               (int)puVar27[0x57] +
               (int)puVar27[0x53] +
               (int)puVar27[0x4f] +
               (int)puVar27[0x4b] +
               (int)puVar27[0x47] +
               (int)puVar27[0x43] +
               (int)puVar27[0x3f] +
               (int)puVar27[0x3b] +
               (int)puVar27[0x37] +
               (int)puVar27[0x33] +
               (int)puVar27[0x2f] +
               (int)puVar27[0x2b] +
               (int)puVar27[0x27] +
               (int)puVar27[0x23] +
               (int)puVar27[0x1f] +
               (int)puVar27[0x1b] +
               (int)puVar27[0x17] +
               (int)puVar27[0x13] +
               (int)puVar27[0xf] + (int)puVar27[0xb] + (int)puVar27[7] + (int)puVar27[3] +
               (int)puVar27[0x7d] +
               (int)puVar27[0x79] +
               (int)puVar27[0x75] +
               (int)puVar27[0x71] +
               (int)puVar27[0x6d] +
               (int)puVar27[0x69] +
               (int)puVar27[0x65] +
               (int)puVar27[0x61] +
               (int)puVar27[0x5d] +
               (int)puVar27[0x59] +
               (int)puVar27[0x55] +
               (int)puVar27[0x51] +
               (int)puVar27[0x4d] +
               (int)puVar27[0x49] +
               (int)puVar27[0x45] +
               (int)puVar27[0x41] +
               (int)puVar27[0x3d] +
               (int)puVar27[0x39] +
               (int)puVar27[0x35] +
               (int)puVar27[0x31] +
               (int)puVar27[0x2d] +
               (int)puVar27[0x29] +
               (int)puVar27[0x25] +
               (int)puVar27[0x21] +
               (int)puVar27[0x1d] +
               (int)puVar27[0x19] +
               (int)puVar27[0x15] +
               (int)puVar27[0x11] +
               (int)puVar27[0xd] + (int)puVar27[9] + (int)puVar27[5] + (int)puVar27[1] +
               (int)((ulong)puVar27[0x7f] >> 0x20) +
               (int)((ulong)puVar27[0x7b] >> 0x20) +
               (int)((ulong)puVar27[0x77] >> 0x20) +
               (int)((ulong)puVar27[0x73] >> 0x20) +
               (int)((ulong)puVar27[0x6f] >> 0x20) +
               (int)((ulong)puVar27[0x6b] >> 0x20) +
               (int)((ulong)puVar27[0x67] >> 0x20) +
               (int)((ulong)puVar27[99] >> 0x20) +
               (int)((ulong)puVar27[0x5f] >> 0x20) +
               (int)((ulong)puVar27[0x5b] >> 0x20) +
               (int)((ulong)puVar27[0x57] >> 0x20) +
               (int)((ulong)puVar27[0x53] >> 0x20) +
               (int)((ulong)puVar27[0x4f] >> 0x20) +
               (int)((ulong)puVar27[0x4b] >> 0x20) +
               (int)((ulong)puVar27[0x47] >> 0x20) +
               (int)((ulong)puVar27[0x43] >> 0x20) +
               (int)((ulong)puVar27[0x3f] >> 0x20) +
               (int)((ulong)puVar27[0x3b] >> 0x20) +
               (int)((ulong)puVar27[0x37] >> 0x20) +
               (int)((ulong)puVar27[0x33] >> 0x20) +
               (int)((ulong)puVar27[0x2f] >> 0x20) +
               (int)((ulong)puVar27[0x2b] >> 0x20) +
               (int)((ulong)puVar27[0x27] >> 0x20) +
               (int)((ulong)puVar27[0x23] >> 0x20) +
               (int)((ulong)puVar27[0x1f] >> 0x20) +
               (int)((ulong)puVar27[0x1b] >> 0x20) +
               (int)((ulong)puVar27[0x17] >> 0x20) +
               (int)((ulong)puVar27[0x13] >> 0x20) +
               (int)((ulong)puVar27[0xf] >> 0x20) +
               (int)((ulong)puVar27[0xb] >> 0x20) +
               (int)((ulong)puVar27[7] >> 0x20) + (int)((ulong)puVar27[3] >> 0x20) +
               (int)((ulong)puVar27[0x7d] >> 0x20) +
               (int)((ulong)puVar27[0x79] >> 0x20) +
               (int)((ulong)puVar27[0x75] >> 0x20) +
               (int)((ulong)puVar27[0x71] >> 0x20) +
               (int)((ulong)puVar27[0x6d] >> 0x20) +
               (int)((ulong)puVar27[0x69] >> 0x20) +
               (int)((ulong)puVar27[0x65] >> 0x20) +
               (int)((ulong)puVar27[0x61] >> 0x20) +
               (int)((ulong)puVar27[0x5d] >> 0x20) +
               (int)((ulong)puVar27[0x59] >> 0x20) +
               (int)((ulong)puVar27[0x55] >> 0x20) +
               (int)((ulong)puVar27[0x51] >> 0x20) +
               (int)((ulong)puVar27[0x4d] >> 0x20) +
               (int)((ulong)puVar27[0x49] >> 0x20) +
               (int)((ulong)puVar27[0x45] >> 0x20) +
               (int)((ulong)puVar27[0x41] >> 0x20) +
               (int)((ulong)puVar27[0x3d] >> 0x20) +
               (int)((ulong)puVar27[0x39] >> 0x20) +
               (int)((ulong)puVar27[0x35] >> 0x20) +
               (int)((ulong)puVar27[0x31] >> 0x20) +
               (int)((ulong)puVar27[0x2d] >> 0x20) +
               (int)((ulong)puVar27[0x29] >> 0x20) +
               (int)((ulong)puVar27[0x25] >> 0x20) +
               (int)((ulong)puVar27[0x21] >> 0x20) +
               (int)((ulong)puVar27[0x1d] >> 0x20) +
               (int)((ulong)puVar27[0x19] >> 0x20) +
               (int)((ulong)puVar27[0x15] >> 0x20) +
               (int)((ulong)puVar27[0x11] >> 0x20) +
               (int)((ulong)puVar27[0xd] >> 0x20) +
               (int)((ulong)puVar27[9] >> 0x20) +
               (int)((ulong)puVar27[5] >> 0x20) + (int)((ulong)puVar27[1] >> 0x20);
      if (iVar37 == 0) {
        dVar40 = NAN;
      }
      else {
        dVar40 = 0.0;
        lVar23 = 1;
        do {
          lVar12 = lVar23 * 4;
          iVar9 = (int)lVar23;
          lVar23 = lVar23 + 1;
          dVar40 = dVar40 + (double)(*(int *)(lVar22 + uVar11 * 0x428 + lVar12) * iVar9);
        } while (lVar23 != 0x100);
        dVar40 = dVar40 / (double)iVar37;
      }
      dVar32 = *pdVar25 * *pdVar26;
      lVar23 = uVar11 * 0x428;
      dVar33 = dVar40 / dVar32;
      if (dVar32 <= 0.0) {
        dVar33 = NAN;
      }
      *(double *)(lVar22 + lVar23 + 0x400) = dVar33;
      uVar11 = uVar11 + 1;
      *(double *)(*(long *)(param_1 + 0x1c0) + lVar23 + 0x408) = dVar40;
      *(double *)(*(long *)(param_1 + 0x1c0) + lVar23 + 0x410) = *pdVar26;
      *(double *)(*(long *)(param_1 + 0x1c0) + lVar23 + 0x418) = *pdVar25;
      if (uVar11 == param_2) break;
      lVar22 = *(long *)(param_1 + 0x1c0);
    }
  }
  if (local_208 != (char *)0x0) {
    free(local_208);
  }
LAB_00e21e48:
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e21f70  FUN_00e21f70  size=360

void FUN_00e21f70(long *param_1,short *param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 local_28;
  
  lVar5 = *param_1;
  local_28 = FUN_00e224a4(param_3,lVar5 + 0x160,lVar5 + 0x168,*(undefined4 *)(lVar5 + 0x15c),
                          *param_2,param_2[1],(char)param_1[1]);
  iVar1 = (int)local_28 >> 0x10;
  if (*(char *)((long)param_1 + 9) == '\0') {
    iVar4 = 8;
    if (iVar1 - (short)local_28 < 9) goto LAB_00e22024;
  }
  else {
    iVar2 = *(int *)(*param_1 + 0x158);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = (int)*param_2 / iVar2;
    }
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar4 = (int)param_2[1] / iVar2;
    }
    if (iVar1 - (short)local_28 <= iVar3) goto LAB_00e22024;
  }
  if (iVar4 < (int)(short)((ulong)local_28 >> 0x30) - ((int)((ulong)local_28 >> 0x10) >> 0x10)) {
    FUN_0173c9b8(param_4,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 4),&local_28);
  }
LAB_00e22024:
  lVar5 = *param_1;
  local_28 = FUN_00e224a4(param_3 + 0x10,lVar5 + 0x160,lVar5 + 0x168,*(undefined4 *)(lVar5 + 0x15c),
                          *param_2,param_2[1],(char)param_1[1]);
  iVar1 = (int)local_28 >> 0x10;
  if (*(char *)((long)param_1 + 9) == '\0') {
    iVar4 = 8;
    if (iVar1 - (short)local_28 < 9) {
      return;
    }
  }
  else {
    iVar2 = *(int *)(*param_1 + 0x158);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = (int)*param_2 / iVar2;
    }
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar4 = (int)param_2[1] / iVar2;
    }
    if (iVar1 - (short)local_28 <= iVar3) {
      return;
    }
  }
  if ((int)(short)((ulong)local_28 >> 0x30) - ((int)((ulong)local_28 >> 0x10) >> 0x10) <= iVar4) {
    return;
  }
  FUN_0173c9b8(param_4,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 4),&local_28);
  return;
}


// ==== 00e220d8  FUN_00e220d8  size=648

void FUN_00e220d8(long *param_1,short *param_2,float *param_3,long param_4,byte *param_5)

{
  int iVar1;
  short sVar2;
  short sVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined8 local_48;
  
  plVar5 = (long *)*param_1;
  if ((((1e-05 < ABS(*param_3)) || (1e-05 < ABS(param_3[1]))) || (1e-05 < ABS(param_3[2]))) ||
     (1e-05 < ABS(param_3[3]))) {
    if (*(char *)((long)plVar5 + 9) == '\0') {
      lVar6 = *plVar5;
      sVar2 = *param_2;
      sVar3 = param_2[1];
      iVar7 = 8;
      iVar8 = 8;
    }
    else {
      lVar6 = *plVar5;
      sVar2 = *param_2;
      sVar3 = param_2[1];
      iVar1 = *(int *)(lVar6 + 0x158);
      iVar7 = 0;
      if (iVar1 != 0) {
        iVar7 = (int)sVar2 / iVar1;
      }
      iVar8 = 0;
      if (iVar1 != 0) {
        iVar8 = (int)sVar3 / iVar1;
      }
    }
    local_48 = FUN_00e224a4(param_3,lVar6 + 0x160,lVar6 + 0x168,*(undefined4 *)(lVar6 + 0x15c),sVar2
                            ,sVar3,(char)plVar5[1]);
    if ((((int)local_48 >> 0x10) - (int)(short)local_48 <= iVar7) ||
       ((int)(short)((ulong)local_48 >> 0x30) - ((int)((ulong)local_48 >> 0x10) >> 0x10) <= iVar8))
    goto LAB_00e22214;
    FUN_0173c9b8(param_4,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 4),&local_48,iVar7,iVar8);
    bVar4 = 1;
  }
  else {
LAB_00e22214:
    bVar4 = 0;
  }
  *param_5 = *param_5 | bVar4;
  param_1 = (long *)*param_1;
  if (((1e-05 < ABS(param_3[4])) || (1e-05 < ABS(param_3[5]))) ||
     ((1e-05 < ABS(param_3[6]) || (1e-05 < ABS(param_3[7]))))) {
    if (*(char *)((long)param_1 + 9) == '\0') {
      lVar6 = *param_1;
      sVar2 = *param_2;
      sVar3 = param_2[1];
      iVar7 = 8;
      iVar8 = 8;
    }
    else {
      lVar6 = *param_1;
      sVar2 = *param_2;
      sVar3 = param_2[1];
      iVar1 = *(int *)(lVar6 + 0x158);
      iVar7 = 0;
      if (iVar1 != 0) {
        iVar7 = (int)sVar2 / iVar1;
      }
      iVar8 = 0;
      if (iVar1 != 0) {
        iVar8 = (int)sVar3 / iVar1;
      }
    }
    local_48 = FUN_00e224a4(param_3 + 4,lVar6 + 0x160,lVar6 + 0x168,*(undefined4 *)(lVar6 + 0x15c),
                            sVar2,sVar3,(char)param_1[1]);
    if ((iVar7 < ((int)local_48 >> 0x10) - (int)(short)local_48) &&
       (iVar8 < (int)(short)((ulong)local_48 >> 0x30) - ((int)((ulong)local_48 >> 0x10) >> 0x10))) {
      FUN_0173c9b8(param_4 + 0x404,*(undefined8 *)param_2,*(undefined8 *)(param_2 + 4),&local_48,
                   iVar7,iVar8);
      bVar4 = 1;
      goto LAB_00e2233c;
    }
  }
  bVar4 = 0;
LAB_00e2233c:
  param_5[1] = param_5[1] | bVar4;
  return;
}


// ==== 00e22360  FUN_00e22360  size=20

void FUN_00e22360(long param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00e22370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x18))(*(long **)(param_1 + 0x1a0),param_2 & 1);
  return;
}


// ==== 00e22374  FUN_00e22374  size=16

void FUN_00e22374(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00e22380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x20))();
  return;
}


// ==== 00e22384  FUN_00e22384  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e22384(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_168 = 0;
  uStack_158 = 0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00e22410 to 00e2243f has its CatchHandler @ 00e22484 */
  local_170 = param_9;
  local_160 = param_10;
  local_150 = param_1;
  local_140 = param_2;
  local_130 = param_3;
  local_120 = param_4;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_7,param_8,0xaaaa33,&local_170,0);
  thunk_FUN_01849690(param_6,*param_5,param_5[1],local_e0,local_d8);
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


// ==== 00e224a4  FUN_00e224a4  size=308

ulong FUN_00e224a4(float *param_1,float *param_2,float *param_3,int param_4,short param_5,
                  short param_6,ulong param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = param_1[2] - *param_1;
  fVar10 = param_1[3] - param_1[1];
  iVar7 = (int)(fVar9 + *param_2 * *param_1);
  iVar8 = (int)(fVar9 * *param_3);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 1;
  }
  iVar2 = param_4;
  if (iVar8 >> 1 <= param_4) {
    iVar2 = iVar8 >> 1;
  }
  uVar5 = iVar7 - iVar2;
  uVar1 = iVar2 + iVar7;
  iVar8 = (int)(fVar10 * param_3[1]);
  if (iVar8 < 0) {
    iVar8 = iVar8 + 1;
  }
  uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  if (iVar8 >> 1 <= param_4) {
    param_4 = iVar8 >> 1;
  }
  iVar8 = (int)(fVar10 + param_2[1] * param_1[1]);
  uVar3 = (int)param_5;
  if ((int)uVar1 <= (int)param_5) {
    uVar3 = uVar1;
  }
  uVar6 = iVar8 - param_4;
  uVar1 = param_4 + iVar8;
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  uVar4 = (int)param_6;
  if ((int)uVar1 <= (int)param_6) {
    uVar4 = uVar1;
  }
  if (((param_7 & 1) != 0) && (2 < (*(uint *)(PTR_PTR_019a1f00 + 0x10) & 0xf))) {
    FUN_00e225d8(PTR_PTR_019a1f00,3,
                 "Creating region of interest at: min=({},{}) max=({},{}), image width {}, height {} "
                 ,0x53,(long)(short)uVar5,(long)(short)uVar6,(long)(short)uVar3,(long)(short)uVar4,
                 (long)param_5,(long)param_6);
  }
  return CONCAT44(uVar6,uVar5) & 0xffff0000ffff | (ulong)(uVar3 << 0x10) | (ulong)uVar4 << 0x30;
}


// ==== 00e225d8  FUN_00e225d8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e225d8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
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
  uStack_168 = 0;
  uStack_158 = 0;
  uStack_148 = 0;
  uStack_138 = 0;
  local_130 = param_9;
  uStack_128 = 0;
  local_120 = param_10;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00e2265c to 00e2268b has its CatchHandler @ 00e226d0 */
  local_170 = param_5;
  local_160 = param_6;
  local_150 = param_7;
  local_140 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,&uleb128_00333333,&local_170,0);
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


// ==== 00e2386c  FUN_00e2386c  size=92

void FUN_00e2386c(long param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = *param_2;
  FUN_00e5038c(param_1,*(undefined8 *)(lVar1 + 0xbc8),*(undefined8 *)(lVar1 + 0x38),lVar1 + 0xb20,0,
               1);
  lVar1 = *param_2;
                    /* try { // try from 00e238b0 to 00e238bb has its CatchHandler @ 00e238c8 */
  FUN_00e5038c(param_1 + 0x10,*(undefined8 *)(lVar1 + 0xbd0),*(undefined8 *)(lVar1 + 0x40),
               lVar1 + 0xb20,0,1);
  return;
}


// ==== 00e23904  FUN_00e23904  size=1004

void FUN_00e23904(undefined8 *param_1,float param_2,long *param_3,long *param_4)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  float *pfVar5;
  long lVar6;
  long *plVar7;
  float fVar8;
  float fVar9;
  long lStack_1ba50;
  long *plStack_1ba48;
  undefined1 auStack_1200 [4504];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar6 = *param_4;
  if ((lVar6 == 0) || (param_4[2] == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    plVar4 = (long *)FUN_0068b3fc(0x35ce8);
    plVar4[2] = 0;
    puVar1 = PTR_DAT_019a1f28 + 0x10;
    plVar4[1] = 0;
    *plVar4 = (long)puVar1;
    memset((void *)((long)plVar4 + 0x1c),0,0x35ccc);
    *(undefined4 *)(plVar4 + 3) = 1;
    pfVar5 = (float *)*param_3;
    *(float *)((long)plVar4 + 0x1c) = pfVar5[0x2f6];
    *(float *)((long)plVar4 + 0x24) = *pfVar5;
    fVar9 = *pfVar5;
                    /* try { // try from 00e239b8 to 00e239bf has its CatchHandler @ 00e23cfc */
    fVar8 = (float)FUN_00e8832c(lVar6);
    fVar8 = (fVar9 * param_2) / fVar8;
    if ((float)(int)(fVar8 * 1000.0) / 1000.0 == 1.0) {
                    /* try { // try from 00e23be0 to 00e23beb has its CatchHandler @ 00e23cf8 */
      FUN_00e23d54(&lStack_1ba50,param_4);
      memcpy(plVar4 + 5,&lStack_1ba50,0x3d0);
                    /* try { // try from 00e23bfc to 00e23c07 has its CatchHandler @ 00e23cf4 */
      FUN_00e2472c(&lStack_1ba50,param_4);
      memcpy(plVar4 + 0xf9,&lStack_1ba50,0x1a84c);
                    /* try { // try from 00e23c1c to 00e23c27 has its CatchHandler @ 00e23cf0 */
      FUN_00e25360(&lStack_1ba50,param_4);
      memcpy(plVar4 + 0x6b0c,&lStack_1ba50,0x244);
      param_4 = param_4 + 2;
                    /* try { // try from 00e23c44 to 00e23c4f has its CatchHandler @ 00e23cf8 */
      FUN_00e23d54(&lStack_1ba50,param_4);
      memcpy(plVar4 + 0x7f,&lStack_1ba50,0x3d0);
                    /* try { // try from 00e23c60 to 00e23c6b has its CatchHandler @ 00e23cf4 */
      FUN_00e2472c(&lStack_1ba50,param_4);
      memcpy((void *)((long)plVar4 + 0x1b014),&lStack_1ba50,0x1a84c);
                    /* try { // try from 00e23c88 to 00e23c93 has its CatchHandler @ 00e23cf0 */
      FUN_00e25360(&lStack_1ba50,param_4);
    }
    else {
                    /* try { // try from 00e239ec to 00e239f7 has its CatchHandler @ 00e23d20 */
      FUN_00e23518(auStack_1200,*param_4);
                    /* try { // try from 00e239f8 to 00e23a0b has its CatchHandler @ 00e23d0c */
      FUN_00e52188(&lStack_1ba50,fVar8,auStack_1200);
      plVar3 = plStack_1ba48;
      lVar6 = lStack_1ba50;
      lStack_1ba50 = 0;
      plStack_1ba48 = (long *)0x0;
      plVar7 = (long *)param_4[1];
      *param_4 = lVar6;
      param_4[1] = (long)plVar3;
      if ((plVar7 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
      plVar3 = plStack_1ba48;
      if ((plStack_1ba48 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_1ba48 + 1), lVar6 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      FUN_00e237b4(auStack_1200);
                    /* try { // try from 00e23a84 to 00e23a8f has its CatchHandler @ 00e23d08 */
      FUN_00e23d54(&lStack_1ba50,param_4);
      memcpy(plVar4 + 5,&lStack_1ba50,0x3d0);
                    /* try { // try from 00e23aa0 to 00e23aab has its CatchHandler @ 00e23d04 */
      FUN_00e2472c(&lStack_1ba50,param_4);
      memcpy(plVar4 + 0xf9,&lStack_1ba50,0x1a84c);
                    /* try { // try from 00e23ac0 to 00e23acb has its CatchHandler @ 00e23d00 */
      FUN_00e25360(&lStack_1ba50,param_4);
      memcpy(plVar4 + 0x6b0c,&lStack_1ba50,0x244);
                    /* try { // try from 00e23ae8 to 00e23af3 has its CatchHandler @ 00e23d20 */
      FUN_00e23518(auStack_1200,param_4[2]);
                    /* try { // try from 00e23af4 to 00e23b07 has its CatchHandler @ 00e23d0c */
      FUN_00e52188(&lStack_1ba50,fVar8,auStack_1200);
      plVar3 = plStack_1ba48;
      lVar6 = lStack_1ba50;
      lStack_1ba50 = 0;
      plStack_1ba48 = (long *)0x0;
      plVar7 = (long *)param_4[3];
      param_4[2] = lVar6;
      param_4[3] = (long)plVar3;
      if ((plVar7 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar6 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
      plVar3 = plStack_1ba48;
      if ((plStack_1ba48 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_1ba48 + 1), lVar6 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_01910a4c(plVar3);
      }
      FUN_00e237b4(auStack_1200);
      param_4 = param_4 + 2;
                    /* try { // try from 00e23b84 to 00e23b8f has its CatchHandler @ 00e23d08 */
      FUN_00e23d54(&lStack_1ba50,param_4);
      memcpy(plVar4 + 0x7f,&lStack_1ba50,0x3d0);
                    /* try { // try from 00e23ba0 to 00e23bab has its CatchHandler @ 00e23d04 */
      FUN_00e2472c(&lStack_1ba50,param_4);
      memcpy((void *)((long)plVar4 + 0x1b014),&lStack_1ba50,0x1a84c);
                    /* try { // try from 00e23bc8 to 00e23bd3 has its CatchHandler @ 00e23d00 */
      FUN_00e25360(&lStack_1ba50,param_4);
    }
    memcpy((void *)((long)plVar4 + 0x35aa4),&lStack_1ba50,0x244);
    *param_1 = plVar4 + 3;
    param_1[1] = plVar4;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e23d54  FUN_00e23d54  size=2228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e23d54(undefined4 *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  short sVar3;
  ulong *puVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  double *pdVar12;
  float *pfVar13;
  undefined8 uVar14;
  ulong uVar15;
  long *plVar16;
  int iVar17;
  int *piVar18;
  short *psVar19;
  long lVar20;
  float fVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  float fVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  double dVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  float fVar43;
  double dVar44;
  float fVar45;
  long local_e58;
  long *plStack_e50;
  undefined8 local_e48;
  undefined8 uStack_e40;
  undefined8 local_e38;
  float local_e30;
  long local_d40;
  long *plStack_d38;
  long local_d30;
  long *plStack_d28;
  byte *local_d20;
  byte *local_d18;
  void *local_d08;
  void *local_d00;
  undefined1 auStack_cf0 [8];
  undefined8 local_ce8;
  double local_cd8 [17];
  double local_c50;
  double dStack_c48;
  double local_bf8;
  double dStack_bf0;
  double local_ba0;
  double dStack_b98;
  double local_b48;
  double dStack_b40;
  double local_af0;
  double dStack_ae8;
  double local_a98;
  double dStack_a90;
  double local_a40;
  double dStack_a38;
  double local_9e8;
  double dStack_9e0;
  double local_990;
  double dStack_988;
  double local_938;
  double dStack_930;
  double local_8e0;
  double dStack_8d8;
  double local_888;
  double dStack_880;
  double local_830;
  double dStack_828;
  double local_7d8;
  double dStack_7d0;
  double local_780;
  double dStack_778;
  double local_728;
  double dStack_720;
  double local_6d0;
  double dStack_6c8;
  double local_678;
  double dStack_670;
  double local_620;
  double dStack_618;
  double local_5c8;
  double dStack_5c0;
  double local_570;
  double dStack_568;
  undefined8 local_548;
  undefined4 local_540;
  undefined8 local_53c;
  undefined4 local_534;
  undefined8 local_530 [151];
  undefined4 local_78;
  undefined1 local_74;
  
  memset(param_1 + 1,0,0x214);
  *param_1 = 1;
  lVar11 = *param_2;
  lVar20 = 0;
  do {
    puVar2 = (undefined8 *)(lVar11 + lVar20);
    uVar23 = puVar2[1];
    uVar14 = *puVar2;
    lVar1 = lVar20 + 0x58;
    *(undefined8 *)((long)local_cd8 + lVar20 + 0x10) = puVar2[2];
    *(undefined8 *)((long)local_cd8 + lVar20 + 8) = uVar23;
    *(undefined8 *)((long)local_cd8 + lVar20) = uVar14;
    uVar23 = puVar2[4];
    uVar14 = puVar2[3];
    *(undefined8 *)((long)local_cd8 + lVar20 + 0x28) = puVar2[5];
    *(undefined8 *)((long)local_cd8 + lVar20 + 0x20) = uVar23;
    *(undefined8 *)((long)local_cd8 + lVar20 + 0x18) = uVar14;
    uVar39 = puVar2[7];
    uVar14 = puVar2[6];
    uVar26 = puVar2[9];
    uVar23 = puVar2[8];
    *(undefined8 *)((long)local_cd8 + lVar20 + 0x50) = puVar2[10];
    *(undefined8 *)((long)local_cd8 + lVar20 + 0x38) = uVar39;
    *(undefined8 *)((long)local_cd8 + lVar20 + 0x30) = uVar14;
    *(undefined8 *)((long)local_cd8 + lVar20 + 0x48) = uVar26;
    *(undefined8 *)((long)local_cd8 + lVar20 + 0x40) = uVar23;
    lVar20 = lVar1;
  } while (lVar1 != 0x790);
  lVar20 = 0;
  do {
    puVar2 = (undefined8 *)(lVar11 + 0x790 + lVar20);
    uVar14 = *puVar2;
    lVar1 = lVar20 + 0x38;
    *(undefined4 *)((long)&local_540 + lVar20) = *(undefined4 *)(puVar2 + 1);
    *(undefined8 *)((long)&local_548 + lVar20) = uVar14;
    uVar14 = *(undefined8 *)((long)puVar2 + 0xc);
    *(undefined4 *)((long)&local_534 + lVar20) = *(undefined4 *)((long)puVar2 + 0x14);
    *(undefined8 *)((long)&local_53c + lVar20) = uVar14;
    uVar39 = puVar2[6];
    uVar14 = puVar2[5];
    uVar23 = puVar2[3];
    *(undefined8 *)((long)local_530 + lVar20 + 8) = puVar2[4];
    *(undefined8 *)((long)local_530 + lVar20) = uVar23;
    *(undefined8 *)((long)local_530 + lVar20 + 0x18) = uVar39;
    *(undefined8 *)((long)local_530 + lVar20 + 0x10) = uVar14;
    lVar20 = lVar1;
  } while (lVar1 != 0x4d0);
  local_74 = *(undefined1 *)(lVar11 + 0xc64);
  local_78 = *(undefined4 *)(lVar11 + 0xc60);
  FUN_00e25c60(&local_d20,*(undefined8 *)(lVar11 + 0xea0));
  uVar23 = _UNK_00415c78;
  uVar14 = _DAT_00415c70;
  lVar20 = 0;
  iVar10 = 0;
  psVar19 = (short *)(PTR_DAT_019a1f30 + 0xc);
  uVar39 = NEON_fmov(0x3e800000,4);
  do {
    local_d30 = *param_2;
    plVar16 = (long *)param_2[1];
    plStack_d28 = plVar16;
    if (plVar16 != (long *)0x0) {
      FUN_0192a820(1,plVar16 + 1);
    }
                    /* try { // try from 00e23f00 to 00e23f0b has its CatchHandler @ 00e24678 */
    iVar8 = FUN_00e23354(iVar10,&local_d30);
    if ((plVar16 == (long *)0x0) ||
       (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar11 != 0)) {
      sVar3 = *psVar19;
      if (sVar3 == 0x7fff) goto LAB_00e23ea0;
LAB_00e23f30:
      iVar17 = (int)sVar3;
      local_d40 = *param_2;
      plVar16 = (long *)param_2[1];
      plStack_d38 = plVar16;
      if (plVar16 != (long *)0x0) {
        FUN_0192a820(1,plVar16 + 1);
      }
                    /* try { // try from 00e23f48 to 00e23f53 has its CatchHandler @ 00e24610 */
      iVar9 = FUN_00e23354(iVar17,&local_d40);
      if ((plVar16 == (long *)0x0) ||
         (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar11 != 0)) {
        if (iVar10 == 0x10) goto LAB_00e24034;
LAB_00e23f74:
        if ((iVar10 == 0xf) &&
           (lVar11 = *param_2,
           (ulong)(((*(long **)(lVar11 + 0xea0))[1] - **(long **)(lVar11 + 0xea0) >> 5) *
                  -0x3333333333333333) < (ulong)(long)iVar8)) {
          plVar16 = (long *)param_2[1];
          if (plVar16 == (long *)0x0) {
            iVar8 = (int)*(undefined8 *)(lVar11 + 0xfe8);
          }
          else {
            FUN_0192a820(1,plVar16 + 1);
            iVar8 = (int)*(undefined8 *)(lVar11 + 0xfe8);
            lVar11 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1);
            if (lVar11 == 0) {
              (**(code **)(*plVar16 + 0x10))(plVar16);
              FUN_01910a4c(plVar16);
            }
          }
          local_e48 = 0;
          uStack_e40 = 0;
          local_e30 = 0.0;
          local_e38 = 0;
          FUN_00e23414((void *)((long)local_d08 + (long)iVar9 * 0x50),
                       (void *)((long)local_d08 + (long)iVar8 * 0x50),&local_e48);
          *(undefined8 *)(param_1 + 0x6c) = uStack_e40;
          *(undefined8 *)(param_1 + 0x6a) = local_e48;
          *(ulong *)(param_1 + 0x6e) =
               CONCAT44((float)((ulong)local_e38 >> 0x20) * (float)((ulong)uVar39 >> 0x20),
                        (float)local_e38 * (float)uVar39);
          param_1[0x70] = local_e30 * 0.25;
          goto LAB_00e23ed4;
        }
      }
      else {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        FUN_01910a4c(plVar16);
        if (iVar10 != 0x10) goto LAB_00e23f74;
LAB_00e24034:
        lVar11 = *param_2;
        if ((ulong)(((*(long **)(lVar11 + 0xea0))[1] - **(long **)(lVar11 + 0xea0) >> 5) *
                   -0x3333333333333333) < (ulong)(long)iVar9) {
          plVar16 = (long *)param_2[1];
          if (plVar16 == (long *)0x0) {
            iVar9 = (int)*(undefined8 *)(lVar11 + 0xf80);
          }
          else {
            FUN_0192a820(1,plVar16 + 1);
            iVar9 = (int)*(undefined8 *)(lVar11 + 0xf80);
            lVar11 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1);
            if (lVar11 == 0) {
              (**(code **)(*plVar16 + 0x10))(plVar16);
              FUN_01910a4c(plVar16);
            }
          }
          local_e48 = 0;
          uStack_e40 = 0;
          local_e30 = 0.0;
          local_e38 = 0;
          FUN_00e23414((void *)((long)local_d08 + (long)iVar9 * 0x50),
                       (void *)((long)local_d08 + (long)iVar8 * 0x50),&local_e48);
          *(undefined8 *)(param_1 + 0x73) = uVar23;
          *(undefined8 *)(param_1 + 0x71) = uVar14;
          uVar24 = param_1[(long)iVar17 * 7 + 2];
          uVar27 = param_1[(long)iVar17 * 7 + 3];
                    /* try { // try from 00e24160 to 00e24163 has its CatchHandler @ 00e2460c */
          FUN_016ef3a8(param_1[(long)iVar17 * 7 + 1],uVar24,uVar27,param_1[(long)iVar17 * 7 + 4]);
                    /* try { // try from 00e24188 to 00e2418b has its CatchHandler @ 00e24608 */
          uVar22 = FUN_016ef3b8();
          param_1[0x75] = uVar22;
          param_1[0x76] = uVar24;
          param_1[0x77] = uVar27;
          goto LAB_00e23ed4;
        }
      }
      FUN_00e23414((void *)((long)local_d08 + (long)iVar9 * 0x50),
                   (void *)((long)local_d08 + (long)iVar8 * 0x50),(long)param_1 + lVar20 + 4);
    }
    else {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      FUN_01910a4c(plVar16);
      sVar3 = *psVar19;
      if (sVar3 != 0x7fff) goto LAB_00e23f30;
LAB_00e23ea0:
      pdVar12 = (double *)((long)local_d08 + (long)iVar8 * 0x50);
      dVar41 = pdVar12[5];
      dVar37 = pdVar12[4];
      *(ulong *)((long)param_1 + lVar20 + 0xc) = CONCAT44((float)pdVar12[7],(float)pdVar12[6]);
      *(ulong *)((long)param_1 + lVar20 + 4) = CONCAT44((float)dVar41,(float)dVar37);
      dVar37 = pdVar12[2];
      *(ulong *)((long)param_1 + lVar20 + 0x14) = CONCAT44((float)pdVar12[1],(float)*pdVar12);
      *(float *)((long)param_1 + lVar20 + 0x1c) = (float)dVar37;
    }
LAB_00e23ed4:
    lVar20 = lVar20 + 0x1c;
    iVar10 = iVar10 + 1;
    psVar19 = psVar19 + 8;
    if (lVar20 == 0x214) {
      lVar11 = *param_2;
      lVar20 = 0;
      pfVar13 = (float *)&local_e48;
      fVar29 = (float)*(double *)(lVar11 + 0xf48);
      fVar25 = (float)*(double *)(lVar11 + 0xf40);
      fVar21 = (float)*(double *)(lVar11 + 0xf38);
      fVar28 = (float)*(double *)(lVar11 + 0xf30);
      do {
        puVar4 = (ulong *)((long)&DAT_0047cbc0 + lVar20);
        lVar20 = lVar20 + 8;
        uVar5 = *puVar4 >> 0x20;
        uVar15 = *puVar4 & 0xffffffff;
        fVar32 = (float)local_cd8[uVar15 * 0xb];
        fVar33 = (float)local_cd8[uVar5 * 0xb];
        fVar30 = (float)local_cd8[uVar15 * 0xb + 1];
        fVar31 = (float)local_cd8[uVar5 * 0xb + 1];
        fVar34 = (float)local_cd8[uVar15 * 0xb + 2];
        fVar35 = (float)local_cd8[uVar5 * 0xb + 2];
        dVar44 = (double)CONCAT44(fVar28 * fVar31,fVar28 * fVar30) -
                 (double)CONCAT44(fVar21 * fVar33,fVar21 * fVar32);
        dVar37 = (double)CONCAT44(fVar25 * fVar33,fVar25 * fVar32) -
                 (double)CONCAT44(fVar28 * fVar35,fVar28 * fVar34);
        dVar41 = (double)CONCAT44(fVar21 * fVar35,fVar21 * fVar34) -
                 (double)CONCAT44(fVar25 * fVar31,fVar25 * fVar30);
        fVar43 = SUB84(dVar44,0);
        fVar45 = (float)((ulong)dVar44 >> 0x20);
        fVar43 = fVar43 + fVar43;
        fVar45 = fVar45 + fVar45;
        fVar36 = SUB84(dVar37,0);
        fVar38 = (float)((ulong)dVar37 >> 0x20);
        fVar36 = fVar36 + fVar36;
        fVar38 = fVar38 + fVar38;
        fVar40 = SUB84(dVar41,0);
        fVar42 = (float)((ulong)dVar41 >> 0x20);
        fVar40 = fVar40 + fVar40;
        fVar42 = fVar42 + fVar42;
        dVar41 = (double)CONCAT44(fVar45 * fVar21,fVar43 * fVar21) -
                 (double)CONCAT44(fVar38 * fVar25,fVar36 * fVar25);
        dVar44 = (double)CONCAT44(fVar42 * fVar25,fVar40 * fVar25) -
                 (double)CONCAT44(fVar45 * fVar28,fVar43 * fVar28);
        dVar37 = (double)CONCAT44(fVar38 * fVar28,fVar36 * fVar28) -
                 (double)CONCAT44(fVar42 * fVar21,fVar40 * fVar21);
        *pfVar13 = fVar32 + fVar40 * fVar29 + SUB84(dVar41,0);
        pfVar13[1] = fVar30 + fVar36 * fVar29 + SUB84(dVar44,0);
        pfVar13[2] = fVar34 + fVar43 * fVar29 + SUB84(dVar37,0);
        pfVar13[3] = fVar33 + fVar42 * fVar29 + (float)((ulong)dVar41 >> 0x20);
        pfVar13[4] = fVar31 + fVar38 * fVar29 + (float)((ulong)dVar44 >> 0x20);
        pfVar13[5] = fVar35 + fVar45 * fVar29 + (float)((ulong)dVar37 >> 0x20);
        pfVar13 = pfVar13 + 6;
      } while (lVar20 != 0x58);
      uVar15 = 0;
      piVar18 = (int *)(PTR_DAT_019a1f30 + 8);
      do {
        lVar20 = (long)piVar18[-1];
        if (piVar18[-1] != 0x7fff) {
          local_e58 = *param_2;
          plVar16 = (long *)param_2[1];
          plStack_e50 = plVar16;
          if (plVar16 != (long *)0x0) {
            FUN_0192a820(1,plVar16 + 1);
          }
                    /* try { // try from 00e242e8 to 00e242f3 has its CatchHandler @ 00e24648 */
          iVar10 = FUN_00e23354(uVar15 & 0xffffffff,&local_e58);
          if ((plVar16 != (long *)0x0) &&
             (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar11 == 0)) {
            (**(code **)(*plVar16 + 0x10))(plVar16);
            FUN_01910a4c(plVar16);
          }
          lVar11 = lVar20 * 0xc;
          fVar21 = -(float)*(double *)((long)local_d08 + (long)iVar10 * 0x50 + 0x28);
          fVar25 = -(float)*(double *)((long)local_d08 + (long)iVar10 * 0x50 + 0x30);
                    /* try { // try from 00e24364 to 00e24367 has its CatchHandler @ 00e24640 */
          uVar22 = FUN_016ef3b8(-(float)*(double *)((long)local_d08 + (long)iVar10 * 0x50 + 0x20),
                                fVar21,fVar25,
                                (float)*(double *)((long)local_d08 + (long)iVar10 * 0x50 + 0x38),
                                *(undefined4 *)((long)&local_e48 + lVar11),
                                *(undefined4 *)((long)&local_e48 + lVar11 + 4),
                                *(undefined4 *)((long)&uStack_e40 + lVar11));
          iVar10 = *piVar18;
          lVar11 = (long)iVar10;
          param_1[lVar20 * 3 + 0x86] = uVar22;
          param_1[lVar20 * 3 + 0x87] = fVar21;
          param_1[lVar20 * 3 + 0x88] = fVar25;
          if (iVar10 != 0x7fff) {
            local_e58 = *param_2;
            plVar16 = (long *)param_2[1];
            plStack_e50 = plVar16;
            if (plVar16 != (long *)0x0) {
              FUN_0192a820(1,plVar16 + 1);
            }
                    /* try { // try from 00e243a8 to 00e243b3 has its CatchHandler @ 00e24648 */
            iVar10 = FUN_00e23354(uVar15 & 0xffffffff,&local_e58);
            if ((plVar16 != (long *)0x0) &&
               (lVar20 = FUN_0192a880(0xffffffffffffffff,plVar16 + 1), lVar20 == 0)) {
              (**(code **)(*plVar16 + 0x10))(plVar16);
              FUN_01910a4c(plVar16);
            }
            lVar20 = lVar11 * 0xc;
            fVar21 = -(float)*(double *)((long)local_d08 + (long)iVar10 * 0x50 + 0x28);
            fVar25 = -(float)*(double *)((long)local_d08 + (long)iVar10 * 0x50 + 0x30);
                    /* try { // try from 00e24424 to 00e24427 has its CatchHandler @ 00e24640 */
            uVar22 = FUN_016ef3b8(-(float)*(double *)((long)local_d08 + (long)iVar10 * 0x50 + 0x20),
                                  fVar21,fVar25,
                                  (float)*(double *)((long)local_d08 + (long)iVar10 * 0x50 + 0x38),
                                  *(undefined4 *)((long)&local_e48 + lVar20),
                                  *(undefined4 *)((long)&local_e48 + lVar20 + 4),
                                  *(undefined4 *)((long)&uStack_e40 + lVar20));
            param_1[lVar11 * 3 + 0x86] = uVar22;
            param_1[lVar11 * 3 + 0x87] = fVar21;
            param_1[lVar11 * 3 + 0x88] = fVar25;
          }
        }
        uVar15 = uVar15 + 1;
        piVar18 = piVar18 + 4;
      } while (uVar15 != 0x13);
      *(ulong *)(param_1 + 200) = CONCAT44((float)dStack_5c0,(float)local_5c8);
      *(undefined8 *)(param_1 + 0xcc) = DAT_00418c40;
      *(ulong *)(param_1 + 0xce) = CONCAT44((float)dStack_c48,(float)local_c50);
      *(ulong *)(param_1 + 0xd0) = CONCAT44((float)dStack_bf0,(float)local_bf8);
      *(ulong *)(param_1 + 0xca) = CONCAT44((float)dStack_568,(float)local_570);
      *(ulong *)(param_1 + 0xd4) = CONCAT44((float)dStack_b40,(float)local_b48);
      *(ulong *)(param_1 + 0xd6) = CONCAT44((float)dStack_ae8,(float)local_af0);
      *(ulong *)(param_1 + 0xd2) = CONCAT44((float)dStack_b98,(float)local_ba0);
      *(ulong *)(param_1 + 0xdc) = CONCAT44((float)dStack_9e0,(float)local_9e8);
      *(ulong *)(param_1 + 0xd8) = CONCAT44((float)dStack_a90,(float)local_a98);
      *(ulong *)(param_1 + 0xda) = CONCAT44((float)dStack_a38,(float)local_a40);
      *(ulong *)(param_1 + 0xe0) = CONCAT44((float)dStack_930,(float)local_938);
      *(ulong *)(param_1 + 0xde) = CONCAT44((float)dStack_988,(float)local_990);
      *(ulong *)(param_1 + 0xe2) = CONCAT44((float)dStack_8d8,(float)local_8e0);
      *(ulong *)(param_1 + 0xe4) = CONCAT44((float)dStack_880,(float)local_888);
      *(ulong *)(param_1 + 0xe6) = CONCAT44((float)dStack_828,(float)local_830);
      *(ulong *)(param_1 + 0xe8) = CONCAT44((float)dStack_7d0,(float)local_7d8);
      *(ulong *)(param_1 + 0xea) = CONCAT44((float)dStack_778,(float)local_780);
      *(ulong *)(param_1 + 0xec) = CONCAT44((float)dStack_720,(float)local_728);
      *(ulong *)(param_1 + 0xee) = CONCAT44((float)dStack_6c8,(float)local_6d0);
      *(ulong *)(param_1 + 0xf0) = CONCAT44((float)dStack_670,(float)local_678);
      *(ulong *)(param_1 + 0xf2) = CONCAT44((float)dStack_618,(float)local_620);
      FUN_0068d540(auStack_cf0,local_ce8);
      if (local_d08 != (void *)0x0) {
        local_d00 = local_d08;
        free(local_d08);
      }
      pbVar7 = local_d20;
      if (local_d20 != (byte *)0x0) {
        while (pbVar6 = local_d18, pbVar6 != pbVar7) {
          local_d18 = pbVar6 + -0xa0;
          if ((*local_d18 & 1) != 0) {
            free(*(void **)(pbVar6 + -0x90));
          }
        }
        local_d18 = pbVar7;
        free(local_d20);
      }
      return;
    }
  } while( true );
}


// ==== 00e2472c  FUN_00e2472c  size=2816

void FUN_00e2472c(void *param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long *plVar36;
  long *plVar37;
  long lVar38;
  undefined4 *puVar39;
  long lVar40;
  undefined2 *puVar41;
  undefined4 *puVar42;
  ulong uVar43;
  undefined2 uVar44;
  long lVar45;
  int iVar46;
  long lVar47;
  ulong uVar48;
  float *pfVar49;
  undefined8 *puVar50;
  long *plVar51;
  undefined4 *puVar52;
  float *pfVar53;
  undefined8 *puVar54;
  int *piVar55;
  long *plVar56;
  ulong uVar57;
  float *pfVar58;
  undefined8 *puVar59;
  undefined2 *puVar60;
  undefined8 *puVar61;
  int iVar62;
  ulong uVar63;
  long *plVar64;
  long *plVar65;
  undefined8 uVar66;
  long lVar67;
  float fVar68;
  undefined8 uVar69;
  undefined4 uVar70;
  float fVar71;
  undefined8 uVar72;
  float fVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  ulong local_270;
  long lStack_268;
  void *local_260;
  long local_258;
  long lStack_250;
  long local_248;
  long local_240;
  long lStack_238;
  long local_230;
  long local_228;
  long lStack_220;
  long local_218;
  long local_210;
  long lStack_208;
  long local_200;
  long local_1f8;
  long lStack_1f0;
  long local_1e8;
  long local_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long local_190;
  long lStack_188;
  long local_180;
  long local_178;
  long lStack_170;
  long local_168;
  long local_160;
  long lStack_158;
  long local_150;
  long local_148;
  long lStack_140;
  long local_138;
  long local_130;
  long lStack_128;
  long local_120;
  long local_118;
  long lStack_110;
  long local_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  undefined1 auStack_e0 [128];
  
  plVar36 = (long *)FUN_0068b3fc(0x1a868);
  plVar36[2] = 0;
  puVar2 = PTR_DAT_019a1f38 + 0x10;
  plVar56 = plVar36 + 1;
  *plVar56 = 0;
  *plVar36 = (long)puVar2;
  memset((void *)((long)plVar36 + 0x1c),0,0x1a848);
  *(undefined4 *)(plVar36 + 3) = 1;
  memset((void *)((long)plVar36 + 0x24),0,72000);
  lVar47 = 0x5dc;
  puVar50 = (undefined8 *)((long)plVar36 + 0x1196c);
  do {
    puVar50[-1] = 0x7fff7fff7fff7fff;
    *puVar50 = 0;
    puVar50[1] = 0;
    lVar47 = lVar47 + -1;
    puVar50 = puVar50 + 3;
  } while (lVar47 != 0);
  *(undefined4 *)((long)plVar36 + 0x1a61c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a614) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a60c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a604) = 0;
  *(undefined2 *)(plVar36 + 0x34c4) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a63c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a634) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a62c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a624) = 0;
  *(undefined2 *)(plVar36 + 0x34c8) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a65c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a654) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a64c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a644) = 0;
  *(undefined2 *)(plVar36 + 0x34cc) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a67c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a674) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a66c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a664) = 0;
  *(undefined2 *)(plVar36 + 0x34d0) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a69c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a694) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a68c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a684) = 0;
  *(undefined2 *)(plVar36 + 0x34d4) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a6bc) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a6b4) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a6ac) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a6a4) = 0;
  *(undefined2 *)(plVar36 + 0x34d8) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a6dc) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a6d4) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a6cc) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a6c4) = 0;
  *(undefined2 *)(plVar36 + 0x34dc) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a6fc) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a6f4) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a6ec) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a6e4) = 0;
  *(undefined2 *)(plVar36 + 0x34e0) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a71c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a714) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a70c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a704) = 0;
  *(undefined2 *)(plVar36 + 0x34e4) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a73c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a734) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a72c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a724) = 0;
  *(undefined2 *)(plVar36 + 0x34e8) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a75c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a754) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a74c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a744) = 0;
  *(undefined2 *)(plVar36 + 0x34ec) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a77c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a774) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a76c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a764) = 0;
  *(undefined2 *)(plVar36 + 0x34f0) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a79c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a794) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a78c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a784) = 0;
  *(undefined2 *)(plVar36 + 0x34f4) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a7bc) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a7b4) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a7ac) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a7a4) = 0;
  *(undefined2 *)(plVar36 + 0x34f8) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a7dc) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a7d4) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a7cc) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a7c4) = 0;
  *(undefined2 *)(plVar36 + 0x34fc) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a7fc) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a7f4) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a7ec) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a7e4) = 0;
  *(undefined2 *)(plVar36 + 0x3500) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a81c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a814) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a80c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a804) = 0;
  *(undefined2 *)(plVar36 + 0x3504) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a83c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a834) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a82c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a824) = 0;
  *(undefined2 *)(plVar36 + 0x3508) = 0x7fff;
  *(undefined4 *)((long)plVar36 + 0x1a85c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a854) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a84c) = 0;
  *(undefined8 *)((long)plVar36 + 0x1a844) = 0;
  *(undefined2 *)(plVar36 + 0x350c) = 0x7fff;
  lVar47 = *param_2;
                    /* try { // try from 00e24a0c to 00e24a13 has its CatchHandler @ 00e252d0 */
  FUN_016ea8a8(auStack_e0,lVar47 + 0xf10);
                    /* try { // try from 00e24a18 to 00e24a23 has its CatchHandler @ 00e252cc */
  FUN_0170e8ac(&local_270,lVar47 + 0xc68,auStack_e0);
                    /* try { // try from 00e24a24 to 00e24a2b has its CatchHandler @ 00e252ac */
  plVar37 = (long *)FUN_0068b3fc(0x1a8);
  lVar35 = local_f0;
  lVar34 = lStack_f8;
  lVar33 = local_100;
  lVar32 = local_108;
  lVar31 = lStack_110;
  lVar30 = local_118;
  lVar29 = local_120;
  lVar28 = lStack_128;
  lVar27 = local_130;
  lVar26 = local_138;
  lVar25 = lStack_140;
  lVar24 = local_148;
  lVar23 = local_150;
  lVar22 = lStack_158;
  lVar21 = local_160;
  lVar20 = local_168;
  lVar19 = local_180;
  lVar18 = local_198;
  lVar17 = lStack_1a0;
  lVar16 = local_1a8;
  lVar15 = local_1b0;
  lVar14 = lStack_1b8;
  lVar13 = local_1c0;
  lVar1 = lStack_1c8;
  lVar4 = local_1d0;
  lVar38 = lStack_1d8;
  lVar40 = local_1e0;
  lVar3 = local_1e8;
  lVar45 = local_1f8;
  lVar7 = local_200;
  lVar6 = local_218;
  lVar67 = local_230;
  lVar47 = local_248;
  pvVar12 = local_260;
  puVar2 = PTR_DAT_019a1f40;
  plVar51 = plVar37 + 1;
  *plVar51 = 0;
  plVar37[4] = lStack_268;
  plVar37[3] = local_270;
  local_270 = 0;
  lStack_268 = 0;
  plVar37[7] = lStack_250;
  plVar37[6] = local_258;
  local_260 = (void *)0x0;
  local_258 = 0;
  lStack_250 = 0;
  local_248 = 0;
  plVar37[10] = lStack_238;
  plVar37[9] = local_240;
  local_240 = 0;
  lStack_238 = 0;
  plVar37[0xd] = lStack_220;
  plVar37[0xc] = local_228;
  local_230 = 0;
  local_228 = 0;
  lStack_220 = 0;
  local_218 = 0;
  plVar37[0x10] = lStack_208;
  plVar37[0xf] = local_210;
  local_210 = 0;
  lStack_208 = 0;
  local_200 = 0;
  local_1f8 = 0;
  plVar37[0x13] = lStack_1f0;
  plVar37[0x12] = lVar45;
  lStack_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  lStack_1d8 = 0;
  plVar37[0x16] = lVar38;
  plVar37[0x15] = lVar40;
  local_1d0 = 0;
  lStack_1c8 = 0;
  local_1c0 = 0;
  lStack_1b8 = 0;
  plVar37[0x1a] = lVar14;
  plVar37[0x19] = lVar13;
  *plVar37 = (long)(puVar2 + 0x10);
  plVar37[0x20] = lStack_188;
  plVar37[0x1f] = local_190;
  lStack_1a0 = 0;
  local_198 = 0;
  local_1b0 = 0;
  local_1a8 = 0;
  local_190 = 0;
  lStack_188 = 0;
  plVar37[0x1d] = lVar17;
  plVar37[0x1c] = lVar16;
  local_168 = 0;
  plVar37[0x23] = lStack_170;
  plVar37[0x22] = local_178;
  plVar37[5] = (long)pvVar12;
  plVar37[8] = lVar47;
  lStack_170 = 0;
  local_180 = 0;
  local_178 = 0;
  local_160 = 0;
  lStack_158 = 0;
  local_150 = 0;
  plVar37[0xb] = lVar67;
  plVar37[0xe] = lVar6;
  plVar37[0x11] = lVar7;
  plVar37[0x14] = lVar3;
  plVar37[0x17] = lVar4;
  plVar37[0x18] = lVar1;
  plVar37[0x1b] = lVar15;
  plVar37[0x1e] = lVar18;
  plVar37[2] = 0;
  plVar37[0x21] = lVar19;
  plVar37[0x24] = lVar20;
  plVar37[0x26] = lVar22;
  plVar37[0x25] = lVar21;
  lStack_140 = 0;
  local_138 = 0;
  local_148 = 0;
  plVar37[0x29] = lVar25;
  plVar37[0x28] = lVar24;
  local_130 = 0;
  lStack_128 = 0;
  plVar37[0x27] = lVar23;
  local_120 = 0;
  plVar37[0x2a] = lVar26;
  plVar37[0x2c] = lVar28;
  plVar37[0x2b] = lVar27;
  lStack_110 = 0;
  local_108 = 0;
  local_118 = 0;
  plVar37[0x2f] = lVar31;
  plVar37[0x2e] = lVar30;
  plVar37[0x2d] = lVar29;
  local_100 = 0;
  lStack_f8 = 0;
  local_f0 = 0;
  plVar37[0x30] = lVar32;
  plVar37[0x32] = lVar34;
  plVar37[0x31] = lVar33;
  plVar37[0x33] = lVar35;
  plVar37[0x34] = lStack_e8;
  FUN_00b4f97c(&local_270);
  puVar50 = (undefined8 *)plVar37[3];
  puVar54 = (undefined8 *)plVar37[0xf];
  uVar63 = (plVar37[4] - (long)puVar50 >> 2) * -0x5555555555555555;
  uVar48 = (plVar37[0x10] - (long)puVar54 >> 2) * -0x5555555555555555;
  iVar62 = (int)uVar63;
  iVar46 = (int)uVar48;
  *(int *)((long)plVar36 + 0x1c) = iVar62;
  *(int *)(plVar36 + 4) = iVar46;
  if (0 < iVar62) {
    uVar57 = (ulong)iVar62;
    if ((uVar57 < 8) ||
       ((lVar47 = (uVar57 + (long)iVar62 * 2) * 4,
        (long)plVar36 + 0x24U < (ulong)((long)puVar50 + lVar47) &&
        (puVar50 < (undefined8 *)((long)plVar36 + lVar47 + 0x24))))) {
      lVar47 = 0;
    }
    else {
      uVar43 = uVar63 & 7;
      puVar59 = (undefined8 *)((long)plVar36 + 0x54);
      lVar47 = uVar57 - uVar43;
      lVar67 = (long)iVar62 - uVar43;
      puVar61 = puVar50;
      do {
        puVar11 = puVar61 + 1;
        uVar72 = *puVar61;
        uVar69 = puVar61[3];
        uVar66 = puVar61[2];
        uVar77 = puVar61[9];
        uVar76 = puVar61[8];
        uVar75 = puVar61[0xb];
        uVar74 = puVar61[10];
        uVar79 = puVar61[5];
        uVar78 = puVar61[4];
        uVar81 = puVar61[7];
        uVar80 = puVar61[6];
        puVar61 = puVar61 + 0xc;
        lVar67 = lVar67 + -8;
        puVar59[-5] = *puVar11;
        puVar59[-6] = uVar72;
        puVar59[-3] = uVar69;
        puVar59[-4] = uVar66;
        puVar59[-1] = uVar79;
        puVar59[-2] = uVar78;
        puVar59[1] = uVar81;
        *puVar59 = uVar80;
        puVar59[3] = uVar77;
        puVar59[2] = uVar76;
        puVar59[5] = uVar75;
        puVar59[4] = uVar74;
        puVar59 = puVar59 + 0xc;
      } while (lVar67 != 0);
      if (uVar43 == 0) goto LAB_00e24c78;
    }
    puVar52 = (undefined4 *)((long)plVar36 + lVar47 * 0xc + 0x2c);
    puVar39 = (undefined4 *)((long)puVar50 + lVar47 * 0xc + 8);
    do {
      uVar70 = *puVar39;
      lVar47 = lVar47 + 1;
      *(undefined8 *)(puVar52 + -2) = *(undefined8 *)(puVar39 + -2);
      *puVar52 = uVar70;
      puVar52 = puVar52 + 3;
      puVar39 = puVar39 + 3;
    } while (lVar47 < (long)uVar57);
  }
LAB_00e24c78:
  if (iVar46 < 1) goto LAB_00e24dd8;
  uVar57 = (ulong)iVar46;
  if ((uVar57 < 8) ||
     ((lVar47 = (uVar57 + (long)iVar46 * 2) * 4,
      (long)plVar36 + 0x4674U < (ulong)((long)puVar54 + lVar47) &&
      (puVar54 < (undefined8 *)((long)plVar36 + lVar47 + 0x4674))))) {
    lVar47 = 0;
LAB_00e24cc0:
    puVar52 = (undefined4 *)((long)puVar54 + lVar47 * 0xc + 4);
    puVar39 = (undefined4 *)((long)plVar36 + lVar47 * 0xc + 0x467c);
    do {
      lVar47 = lVar47 + 1;
      puVar39[-2] = puVar52[-1];
      puVar39[-1] = *puVar52;
      puVar42 = puVar52 + 1;
      puVar52 = puVar52 + 3;
      *puVar39 = *puVar42;
      puVar39 = puVar39 + 3;
    } while (lVar47 < (long)uVar57);
  }
  else {
    uVar43 = uVar48 & 7;
    lVar47 = uVar57 - uVar43;
    puVar59 = (undefined8 *)((long)plVar36 + 0x46a4);
    lVar67 = (long)iVar46 - uVar43;
    puVar50 = puVar54;
    do {
      puVar61 = puVar50 + 1;
      uVar72 = *puVar50;
      uVar69 = puVar50[3];
      uVar66 = puVar50[2];
      uVar77 = puVar50[9];
      uVar76 = puVar50[8];
      uVar75 = puVar50[0xb];
      uVar74 = puVar50[10];
      uVar79 = puVar50[5];
      uVar78 = puVar50[4];
      uVar81 = puVar50[7];
      uVar80 = puVar50[6];
      puVar50 = puVar50 + 0xc;
      lVar67 = lVar67 + -8;
      puVar59[-5] = *puVar61;
      puVar59[-6] = uVar72;
      puVar59[-3] = uVar69;
      puVar59[-4] = uVar66;
      puVar59[-1] = uVar79;
      puVar59[-2] = uVar78;
      puVar59[1] = uVar81;
      *puVar59 = uVar80;
      puVar59[3] = uVar77;
      puVar59[2] = uVar76;
      puVar59[5] = uVar75;
      puVar59[4] = uVar74;
      puVar59 = puVar59 + 0xc;
    } while (lVar67 != 0);
    if (uVar43 != 0) goto LAB_00e24cc0;
  }
  if (0 < iVar46) {
    uVar48 = uVar48 & 0xffffffff;
    piVar55 = (int *)((long)plVar36 + 0x467c);
    do {
      iVar46 = piVar55[-2];
      iVar8 = *piVar55;
      iVar10 = *piVar55;
      pfVar53 = (float *)((long)plVar36 + (long)iVar8 * 0xc + 0x24);
      pfVar58 = (float *)((long)plVar36 + (long)iVar46 * 0xc + 0x24);
      pfVar49 = (float *)((long)plVar36 + (long)iVar10 * 0xc + 0x24);
      fVar71 = pfVar53[1] - pfVar58[1];
      fVar73 = pfVar53[2] - pfVar58[2];
                    /* try { // try from 00e24d6c to 00e24d6f has its CatchHandler @ 00e252e8 */
      fVar68 = (float)FUN_016ef388(*pfVar53 - *pfVar58,fVar71,fVar73,*pfVar49 - *pfVar58,
                                   pfVar49[1] - pfVar58[1],pfVar49[2] - pfVar58[2]);
      puVar50 = (undefined8 *)((long)plVar36 + (long)iVar46 * 0xc + 0xd314);
      puVar54 = (undefined8 *)((long)plVar36 + (long)iVar8 * 0xc + 0xd314);
      *puVar50 = CONCAT44(fVar71 + (float)((ulong)*puVar50 >> 0x20),fVar68 + (float)*puVar50);
      *(float *)(puVar50 + 1) = fVar73 + *(float *)(puVar50 + 1);
      puVar50 = (undefined8 *)((long)plVar36 + (long)iVar10 * 0xc + 0xd314);
      uVar48 = uVar48 - 1;
      *puVar54 = CONCAT44(fVar71 + (float)((ulong)*puVar54 >> 0x20),fVar68 + (float)*puVar54);
      *(float *)(puVar54 + 1) = fVar73 + *(float *)(puVar54 + 1);
      piVar55 = piVar55 + 3;
      *puVar50 = CONCAT44(fVar71 + (float)((ulong)*puVar50 >> 0x20),fVar68 + (float)*puVar50);
      *(float *)(puVar50 + 1) = fVar73 + *(float *)(puVar50 + 1);
    } while (uVar48 != 0);
  }
LAB_00e24dd8:
  if (0 < iVar62) {
    uVar63 = uVar63 & 0xffffffff;
    pfVar49 = (float *)((long)plVar36 + 0xd31c);
    do {
      fVar71 = *pfVar49;
      fVar68 = (float)FUN_016ef33c(pfVar49[-2],pfVar49[-1]);
      if (fVar68 == 0.0) {
                    /* try { // try from 00e24df4 to 00e24e13 has its CatchHandler @ 00e252ec */
        fVar73 = (float)FUN_016ef32c();
      }
      else {
        fVar73 = pfVar49[-2];
        fVar71 = SQRT(fVar68);
        if (fVar71 == 0.0) {
          fVar68 = pfVar49[-1];
          fVar71 = *pfVar49;
        }
        else {
          fVar73 = fVar73 / fVar71;
          fVar68 = pfVar49[-1] / fVar71;
          fVar71 = *pfVar49 / fVar71;
        }
      }
      pfVar49[-2] = fVar73;
      pfVar49[-1] = fVar68;
      *pfVar49 = fVar71;
      uVar63 = uVar63 - 1;
      pfVar49 = pfVar49 + 3;
    } while (uVar63 != 0);
  }
  lVar47 = *param_2;
  plVar64 = *(long **)(lVar47 + 0xeb8);
  lVar67 = *(long *)(lVar47 + 0xeb0);
  if (plVar64 != (long *)0x0) {
    FUN_0192a820(1,plVar64 + 1);
    lVar47 = *param_2;
  }
  plVar65 = (long *)param_2[1];
  if (plVar65 != (long *)0x0) {
    FUN_0192a820(1,plVar65 + 1);
  }
  uVar66 = *(undefined8 *)(lVar47 + 0xea0);
                    /* try { // try from 00e24e88 to 00e24e97 has its CatchHandler @ 00e2524c */
  FUN_00e4ee3c(&local_270,*(undefined4 *)(lVar47 + 0xc60),4,0);
                    /* try { // try from 00e24e98 to 00e24ea3 has its CatchHandler @ 00e25234 */
  lVar47 = FUN_016eb4cc(uVar66,&local_270);
  if ((local_270 & 1) != 0) {
    free(local_260);
  }
  iVar46 = 0x7fffffff;
  if (lVar47 != -1) {
    iVar46 = (int)lVar47;
  }
  if ((plVar65 == (long *)0x0) ||
     (lVar47 = FUN_0192a880(0xffffffffffffffff,plVar65 + 1), lVar47 != 0)) {
    iVar62 = *(int *)((long)plVar36 + 0x1c);
  }
  else {
    (**(code **)(*plVar65 + 0x10))(plVar65);
    FUN_01910a4c(plVar65);
    iVar62 = *(int *)((long)plVar36 + 0x1c);
  }
  if (0 < iVar62) {
    lVar47 = plVar37[0x28];
    piVar55 = (int *)plVar37[0x2b];
    if (lVar47 == 0) {
      lVar47 = 0;
      iVar46 = *piVar55;
      do {
        lVar6 = lVar47 + 1;
        if (piVar55[lVar6] != iVar46) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        puVar5 = (uint *)(*(long *)(lVar67 + 0x140) + lVar47 * 4);
        uVar48 = (ulong)*puVar5;
        uVar63 = (ulong)puVar5[1];
        if ((uVar63 - uVar48 == -1) || ((*(long *)(lVar67 + 0x128) == 0 && (uVar63 != uVar48))))
        goto LAB_00e25220;
        lVar47 = lVar47 + 1;
        iVar46 = piVar55[lVar6];
      } while (lVar47 < iVar62);
    }
    else {
      lVar6 = **(long **)(*param_2 + 0xea0);
      lVar7 = (*(long **)(*param_2 + 0xea0))[1];
      puVar52 = (undefined4 *)((long)plVar36 + 0x1196c);
      puVar60 = (undefined2 *)((long)plVar36 + 0x11964);
      lVar45 = 0;
      do {
        uVar63 = (ulong)(uint)piVar55[lVar45];
        lVar3 = lVar45 + 1;
        uVar48 = (uint)piVar55[lVar3] - uVar63;
        if (uVar48 == 0xffffffffffffffff) {
LAB_00e25220:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        uVar43 = (ulong)*(uint *)(*(long *)(lVar67 + 0x140) + lVar45 * 4);
        uVar57 = (ulong)*(uint *)(*(long *)(lVar67 + 0x140) + lVar3 * 4);
        if ((uVar57 - uVar43 == -1) ||
           ((lVar45 = *(long *)(lVar67 + 0x128), lVar45 == 0 && (uVar57 != uVar43))))
        goto LAB_00e25220;
        if (3 < uVar48) {
          uVar48 = 4;
        }
        if (uVar48 != 0) {
          if (iVar46 < (int)((ulong)(lVar7 - lVar6) >> 5) * -0x33333333) {
            lVar38 = 0;
            lVar40 = 0;
            lVar4 = lVar47 + uVar63 * 8;
            do {
              uVar9 = *(uint *)(lVar4 + lVar40 * 4);
              if ((*(int *)(lVar45 + uVar43 * 8 + lVar40 * 4) == iVar46) && (uVar9 == 1)) {
                uVar44 = 0xf;
              }
              else {
                uVar44 = (undefined2)(&DAT_0047cc64)[uVar9];
              }
              *(undefined2 *)((long)puVar60 + lVar40) = uVar44;
              lVar1 = lVar40 * 4;
              lVar40 = lVar40 + 2;
              *(undefined4 *)((long)puVar52 + lVar38) = *(undefined4 *)(lVar4 + lVar1 + 4);
              lVar38 = lVar38 + 4;
            } while (uVar48 * 2 - lVar40 != 0);
          }
          else {
            puVar39 = (undefined4 *)(lVar47 + 4 + uVar63 * 8);
            puVar41 = puVar60;
            puVar42 = puVar52;
            do {
              uVar48 = uVar48 - 1;
              *puVar41 = (short)(&DAT_0047cc64)[(uint)puVar39[-1]];
              *puVar42 = *puVar39;
              puVar39 = puVar39 + 2;
              puVar41 = puVar41 + 1;
              puVar42 = puVar42 + 1;
            } while (uVar48 != 0);
          }
        }
        puVar52 = puVar52 + 6;
        puVar60 = puVar60 + 0xc;
        lVar45 = lVar3;
      } while (lVar3 < iVar62);
    }
  }
                    /* try { // try from 00e25060 to 00e25067 has its CatchHandler @ 00e2522c */
  FUN_00e25a18(param_2,(long)plVar36 + 0x1a604);
  memcpy(param_1,plVar36 + 3,0x1a84c);
  if ((plVar64 == (long *)0x0) ||
     (lVar47 = FUN_0192a880(0xffffffffffffffff,plVar64 + 1), lVar47 != 0)) {
    lVar47 = FUN_0192a880(0xffffffffffffffff,plVar51);
  }
  else {
    (**(code **)(*plVar64 + 0x10))(plVar64);
    FUN_01910a4c(plVar64);
    lVar47 = FUN_0192a880(0xffffffffffffffff,plVar51);
  }
  if (lVar47 == 0) {
    (**(code **)(*plVar37 + 0x10))(plVar37);
    FUN_01910a4c(plVar37);
    lVar47 = FUN_0192a880(0xffffffffffffffff,plVar56);
  }
  else {
    lVar47 = FUN_0192a880(0xffffffffffffffff,plVar56);
  }
  if (lVar47 == 0) {
    (**(code **)(*plVar36 + 0x10))(plVar36);
    FUN_01910a4c(plVar36);
  }
  return;
}


// ==== 00e25360  FUN_00e25360  size=772

void FUN_00e25360(undefined4 *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  float *pfVar5;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  double local_1f0;
  double dStack_1e8;
  double local_1e0;
  long local_1d8;
  long *plStack_1d0;
  double local_1c8;
  double local_1c0;
  double local_1b8;
  undefined1 auStack_1b0 [80];
  undefined1 auStack_160 [80];
  undefined1 auStack_110 [80];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *param_1 = 1;
  lVar7 = *param_2;
  if (lVar7 != 0) {
    local_b0 = *(undefined8 *)(lVar7 + 0xf20);
    uStack_b8 = *(undefined8 *)(lVar7 + 0xf18);
    local_c0 = *(undefined8 *)(lVar7 + 0xf10);
    uStack_88 = *(undefined8 *)(lVar7 + 0xf48);
    uStack_90 = *(undefined8 *)(lVar7 + 0xf40);
    uStack_98 = *(undefined8 *)(lVar7 + 0xf38);
    local_a0 = *(undefined8 *)(lVar7 + 0xf30);
    uVar9 = 0;
    param_1 = param_1 + 4;
    local_80 = *(undefined8 *)(lVar7 + 0xf50);
    do {
      uVar8 = (uint)uVar9;
      if (uVar8 < 0x24) {
        uVar6 = (&DAT_0047cda8)[uVar9];
        *param_1 = uVar6;
        if (uVar8 < 0x24) goto LAB_00e25460;
LAB_00e2548c:
        uVar8 = 0x7fff;
      }
      else {
        uVar6 = 0x7fff;
        *param_1 = 0x7fff;
        if (0x23 < uVar8) goto LAB_00e2548c;
LAB_00e25460:
        switch((ulong)(&switchD_00e25470::switchdataD_0047cb99)[uVar9 & 0xffffffff] * 4 + 0xe25474)
        {
        case 0xe25474:
          uVar8 = *(uint *)(lVar7 + 0xdf8);
          break;
        case 0xe25494:
          uVar8 = *(uint *)(lVar7 + 0xe84);
          break;
        case 0xe2549c:
          uVar8 = *(uint *)(lVar7 + 0xe70);
          break;
        case 0xe254a4:
          uVar8 = *(uint *)(lVar7 + 0xe7c);
          break;
        case 0xe254ac:
          uVar8 = *(uint *)(lVar7 + 0xe24);
          break;
        case 0xe254b4:
          uVar8 = *(uint *)(lVar7 + 0xe44);
          break;
        case 0xe254bc:
          uVar8 = *(uint *)(lVar7 + 0xe74);
          break;
        case 0xe254c4:
          uVar8 = *(uint *)(lVar7 + 0xe38);
          break;
        case 0xe254cc:
          uVar8 = *(uint *)(lVar7 + 0xe08);
          break;
        case 0xe254d4:
          uVar8 = *(uint *)(lVar7 + 0xe3c);
          break;
        case 0xe254dc:
          uVar8 = *(uint *)(lVar7 + 0xe1c);
          break;
        case 0xe254e4:
          uVar8 = *(uint *)(lVar7 + 0xe58);
          break;
        case 0xe254ec:
          uVar8 = *(uint *)(lVar7 + 0xe60);
          break;
        case 0xe254f4:
          uVar8 = *(uint *)(lVar7 + 0xe00);
          break;
        case 0xe254fc:
          uVar8 = *(uint *)(lVar7 + 0xe20);
          break;
        case 0xe25504:
          uVar8 = *(uint *)(lVar7 + 0xe04);
          break;
        case 0xe2550c:
          uVar8 = *(uint *)(lVar7 + 0xe14);
          break;
        case 0xe25514:
          uVar8 = *(uint *)(lVar7 + 0xdfc);
          break;
        case 0xe2551c:
          uVar8 = *(uint *)(lVar7 + 0xe64);
          break;
        case 0xe25524:
          uVar8 = *(uint *)(lVar7 + 0xe28);
          break;
        case 0xe2552c:
          uVar8 = *(uint *)(lVar7 + 0xe0c);
          break;
        case 0xe25534:
          uVar8 = *(uint *)(lVar7 + 0xe48);
          break;
        case 0xe2553c:
          uVar8 = *(uint *)(lVar7 + 0xe4c);
          break;
        case 0xe25544:
          uVar8 = *(uint *)(lVar7 + 0xe40);
          break;
        case 0xe2554c:
          uVar8 = *(uint *)(lVar7 + 0xe10);
          break;
        case 0xe25554:
          uVar8 = *(uint *)(lVar7 + 0xe34);
          break;
        case 0xe2555c:
          uVar8 = *(uint *)(lVar7 + 0xe2c);
          break;
        case 0xe25564:
          uVar8 = *(uint *)(lVar7 + 0xe18);
          break;
        case 0xe2556c:
          uVar8 = *(uint *)(lVar7 + 0xe5c);
          break;
        case 0xe25574:
          uVar8 = *(uint *)(lVar7 + 0xe6c);
          break;
        case 0xe2557c:
          uVar8 = *(uint *)(lVar7 + 0xe50);
          break;
        case 0xe25584:
          uVar8 = *(uint *)(lVar7 + 0xe30);
          break;
        case 0xe2558c:
          uVar8 = *(uint *)(lVar7 + 0xe54);
          break;
        case 0xe25594:
          uVar8 = *(uint *)(lVar7 + 0xe78);
          break;
        case 0xe2559c:
          uVar8 = *(uint *)(lVar7 + 0xe80);
          break;
        case 0xe255a4:
          uVar8 = *(uint *)(lVar7 + 0xe68);
        }
      }
      local_1d8 = *param_2;
      plVar1 = (long *)param_2[1];
      pfVar5 = (float *)(*(long *)(local_1d8 + 0xc68) + (ulong)uVar8 * 0xc);
      local_1c8 = (double)*pfVar5;
      local_1c0 = (double)pfVar5[1];
      local_1b8 = (double)pfVar5[2];
      plStack_1d0 = plVar1;
      if (plVar1 != (long *)0x0) {
        FUN_0192a820(1,plVar1 + 1);
      }
                    /* try { // try from 00e255f0 to 00e255fb has its CatchHandler @ 00e25664 */
      iVar3 = FUN_00e23354(uVar6,&local_1d8);
      if ((plVar1 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
      FUN_016eb500(auStack_110,*(undefined8 *)(*param_2 + 0xea0),(long)iVar3);
      FUN_016ea97c(auStack_160,auStack_110);
      FUN_016eadcc(auStack_1b0,auStack_160,&local_c0);
      FUN_016eacd0(&local_1f0,auStack_1b0,&local_1c8);
      uVar9 = uVar9 + 1;
      *(ulong *)(param_1 + -3) = CONCAT44((float)dStack_1e8,(float)local_1f0);
      param_1[-1] = (float)local_1e0;
      param_1 = param_1 + 4;
    } while (uVar9 != 0x24);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e256a0  FUN_00e256a0  size=820

void FUN_00e256a0(void *param_1,double param_2,void *param_3)

{
  undefined8 uVar1;
  
  memcpy(param_1,param_3,0x3d0);
  *(ulong *)((long)param_1 + 0x14) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x14) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x14) * param_2));
  *(float *)((long)param_1 + 0x1c) = (float)((double)*(float *)((long)param_1 + 0x1c) * param_2);
  *(ulong *)((long)param_1 + 0x30) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x30) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x30) * param_2));
  *(float *)((long)param_1 + 0x38) = (float)((double)*(float *)((long)param_1 + 0x38) * param_2);
  *(ulong *)((long)param_1 + 0x4c) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x4c) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x4c) * param_2));
  *(float *)((long)param_1 + 0x54) = (float)((double)*(float *)((long)param_1 + 0x54) * param_2);
  *(ulong *)((long)param_1 + 0x68) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x68) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x68) * param_2));
  *(float *)((long)param_1 + 0x70) = (float)((double)*(float *)((long)param_1 + 0x70) * param_2);
  *(ulong *)((long)param_1 + 0x84) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x84) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x84) * param_2));
  *(float *)((long)param_1 + 0x8c) = (float)((double)*(float *)((long)param_1 + 0x8c) * param_2);
  *(ulong *)((long)param_1 + 0xa0) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0xa0) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0xa0) * param_2));
  *(float *)((long)param_1 + 0xa8) = (float)((double)*(float *)((long)param_1 + 0xa8) * param_2);
  *(ulong *)((long)param_1 + 0xbc) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0xbc) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0xbc) * param_2));
  *(float *)((long)param_1 + 0xc4) = (float)((double)*(float *)((long)param_1 + 0xc4) * param_2);
  *(ulong *)((long)param_1 + 0xd8) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0xd8) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0xd8) * param_2));
  *(float *)((long)param_1 + 0xe0) = (float)((double)*(float *)((long)param_1 + 0xe0) * param_2);
  *(ulong *)((long)param_1 + 0xf4) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0xf4) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0xf4) * param_2));
  *(float *)((long)param_1 + 0xfc) = (float)((double)*(float *)((long)param_1 + 0xfc) * param_2);
  *(ulong *)((long)param_1 + 0x110) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x110) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x110) * param_2));
  *(float *)((long)param_1 + 0x118) = (float)((double)*(float *)((long)param_1 + 0x118) * param_2);
  uVar1 = *(undefined8 *)((long)param_1 + 300);
  *(undefined8 *)((long)param_1 + 300) =
       CONCAT44((float)((double)(float)((ulong)uVar1 >> 0x20) * param_2),
                (float)((double)(float)uVar1 * param_2));
  *(float *)((long)param_1 + 0x134) = (float)((double)*(float *)((long)param_1 + 0x134) * param_2);
  *(ulong *)((long)param_1 + 0x148) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x148) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x148) * param_2));
  *(float *)((long)param_1 + 0x150) = (float)((double)*(float *)((long)param_1 + 0x150) * param_2);
  *(ulong *)((long)param_1 + 0x164) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x164) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x164) * param_2));
  *(float *)((long)param_1 + 0x16c) = (float)((double)*(float *)((long)param_1 + 0x16c) * param_2);
  *(ulong *)((long)param_1 + 0x180) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x180) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x180) * param_2));
  *(float *)((long)param_1 + 0x188) = (float)((double)*(float *)((long)param_1 + 0x188) * param_2);
  *(ulong *)((long)param_1 + 0x19c) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x19c) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x19c) * param_2));
  *(float *)((long)param_1 + 0x1a4) = (float)((double)*(float *)((long)param_1 + 0x1a4) * param_2);
  *(ulong *)((long)param_1 + 0x1b8) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x1b8) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x1b8) * param_2));
  *(float *)((long)param_1 + 0x1c0) = (float)((double)*(float *)((long)param_1 + 0x1c0) * param_2);
  *(ulong *)((long)param_1 + 0x1d4) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x1d4) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x1d4) * param_2));
  *(float *)((long)param_1 + 0x1dc) = (float)((double)*(float *)((long)param_1 + 0x1dc) * param_2);
  *(ulong *)((long)param_1 + 0x1f0) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x1f0) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x1f0) * param_2));
  *(float *)((long)param_1 + 0x1f8) = (float)((double)*(float *)((long)param_1 + 0x1f8) * param_2);
  *(ulong *)((long)param_1 + 0x20c) =
       CONCAT44((float)((double)(float)((ulong)*(undefined8 *)((long)param_1 + 0x20c) >> 0x20) *
                       param_2),
                (float)((double)(float)*(undefined8 *)((long)param_1 + 0x20c) * param_2));
  *(float *)((long)param_1 + 0x214) = (float)((double)*(float *)((long)param_1 + 0x214) * param_2);
  return;
}


// ==== 00e259d4  FUN_00e259d4  size=68

float FUN_00e259d4(long param_1,undefined4 *param_2)

{
  float fVar1;
  
  param_1 = param_1 + (ulong)(uint)param_2[3] * 0x1c;
  fVar1 = (float)FUN_016ef3b8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                              *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                              *param_2,param_2[1],param_2[2]);
  return fVar1 + *(float *)(param_1 + 0x14);
}


// ==== 00e25a18  FUN_00e25a18  size=552

void FUN_00e25a18(long *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  undefined2 *puVar9;
  ulong uVar10;
  long *plVar11;
  double local_560;
  double dStack_558;
  double local_550;
  double local_540;
  double dStack_538;
  double local_530;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  long local_4e0 [102];
  undefined1 auStack_1b0 [80];
  undefined1 auStack_160 [80];
  undefined1 auStack_110 [80];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar4 = *param_1;
  FUN_00e6388c(local_4e0,lVar4,lVar4 + 0xc68,lVar4 + 0xdf8);
  lVar5 = *param_1;
  uStack_b8 = *(undefined8 *)(lVar5 + 0xf18);
  local_c0 = *(undefined8 *)(lVar5 + 0xf10);
  local_b0 = *(undefined8 *)(lVar5 + 0xf20);
  iVar8 = 0;
  lVar4 = 0;
  uStack_88 = *(undefined8 *)(lVar5 + 0xf48);
  local_90 = *(undefined8 *)(lVar5 + 0xf40);
  uStack_98 = *(undefined8 *)(lVar5 + 0xf38);
  local_a0 = *(undefined8 *)(lVar5 + 0xf30);
  local_80 = *(undefined8 *)(lVar5 + 0xf50);
  while( true ) {
    plVar11 = local_4e0 + lVar4 * 6;
    uVar6 = *(undefined8 *)(lVar5 + lVar4 * 8 + 0xf78);
    lVar5 = *plVar11;
    if (local_4e0[lVar4 * 6 + 1] != lVar5) {
      uVar2 = (&DAT_0047cc64)[lVar4];
      lVar7 = 0;
      uVar10 = 0;
      puVar9 = (undefined2 *)(param_2 + 0x1c + (long)iVar8 * 0x20);
      do {
        *puVar9 = (short)uVar2;
        *(float *)(puVar9 + -2) = (float)*(double *)(lVar5 + lVar7 + 0x30);
                    /* try { // try from 00e25b10 to 00e25b1b has its CatchHandler @ 00e25c40 */
        FUN_016eb500(auStack_110,*(undefined8 *)(*param_1 + 0xea0),uVar6);
                    /* try { // try from 00e25b1c to 00e25b27 has its CatchHandler @ 00e25c44 */
        FUN_016ea97c(auStack_160,auStack_110);
        puVar1 = (undefined8 *)(*plVar11 + lVar7);
        local_4f0 = puVar1[2];
        uStack_4f8 = puVar1[1];
        local_500 = *puVar1;
        local_510 = puVar1[5];
        uStack_518 = puVar1[4];
        local_520 = puVar1[3];
                    /* try { // try from 00e25b50 to 00e25b6f has its CatchHandler @ 00e25c4c */
        FUN_016eadcc(auStack_1b0,auStack_160,&local_c0);
        FUN_016eacd0(&local_540,auStack_1b0,&local_500);
                    /* try { // try from 00e25b70 to 00e25b8f has its CatchHandler @ 00e25c48 */
        FUN_016eadcc(auStack_1b0,auStack_160,&local_c0);
        FUN_016ead58(&local_560,auStack_1b0,&local_520);
        uVar10 = uVar10 + 1;
        lVar7 = lVar7 + 0x38;
        *(ulong *)(puVar9 + -0xe) = CONCAT44((float)dStack_538,(float)local_540);
        *(float *)(puVar9 + -10) = (float)local_530;
        *(ulong *)(puVar9 + -8) = CONCAT44((float)dStack_558,(float)local_560);
        *(float *)(puVar9 + -4) = (float)local_550;
        lVar5 = *plVar11;
        puVar9 = puVar9 + 0x10;
      } while (uVar10 < (ulong)((local_4e0[lVar4 * 6 + 1] - lVar5 >> 3) * 0x6db6db6db6db6db7));
      iVar8 = iVar8 + (int)uVar10;
    }
    lVar4 = lVar4 + 1;
    if (lVar4 == 0x11) break;
    lVar5 = *param_1;
  }
  FUN_00b4f748(local_4e0);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e25c60  FUN_00e25c60  size=336

void FUN_00e25c60(long param_1,long param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  FUN_00e26af8();
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar4 = *(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x18);
  if (lVar4 != 0) {
    lVar4 = lVar4 >> 4;
    if (0x333333333333333 < (ulong)(lVar4 * -0x3333333333333333)) {
                    /* try { // try from 00e25da8 to 00e25daf has its CatchHandler @ 00e25db0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x18));
    }
                    /* try { // try from 00e25cb8 to 00e25cbb has its CatchHandler @ 00e25db0 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *(undefined8 **)(param_1 + 0x18) = puVar3;
    *(undefined8 **)(param_1 + 0x20) = puVar3;
    *(undefined8 **)(param_1 + 0x28) = puVar3 + lVar4 * 2;
    puVar1 = *(undefined8 **)(param_2 + 0x20);
    for (puVar6 = *(undefined8 **)(param_2 + 0x18); puVar6 != puVar1; puVar6 = puVar6 + 10) {
      uVar9 = puVar6[1];
      uVar8 = *puVar6;
      puVar3[2] = puVar6[2];
      puVar3[1] = uVar9;
      *puVar3 = uVar8;
      uVar10 = puVar6[4];
      uVar9 = puVar6[7];
      uVar8 = puVar6[6];
      puVar3[5] = puVar6[5];
      puVar3[4] = uVar10;
      puVar3[7] = uVar9;
      puVar3[6] = uVar8;
      puVar3[8] = puVar6[8];
      puVar3 = puVar3 + 10;
    }
    *(undefined8 **)(param_1 + 0x20) = puVar3;
  }
  puVar6 = (undefined8 *)(param_1 + 0x38);
  *puVar6 = 0;
  *(undefined8 *)(param_1 + 0x30) = puVar6;
  *(undefined8 *)(param_1 + 0x40) = 0;
  plVar7 = *(long **)(param_2 + 0x30);
  while (plVar7 != (long *)(param_2 + 0x38)) {
                    /* try { // try from 00e25d3c to 00e25d4b has its CatchHandler @ 00e25dc8 */
    FUN_00e26c5c((undefined8 *)(param_1 + 0x30),puVar6,plVar7 + 4,plVar7 + 4);
    plVar5 = (long *)plVar7[1];
    if ((long *)plVar7[1] == (long *)0x0) {
      plVar5 = plVar7 + 2;
      bVar2 = *(long **)*plVar5 != plVar7;
      plVar7 = (long *)*plVar5;
      if (bVar2) {
        do {
          lVar4 = *plVar5;
          plVar5 = (long *)(lVar4 + 0x10);
          plVar7 = (long *)*plVar5;
        } while (*plVar7 != lVar4);
      }
    }
    else {
      do {
        plVar7 = plVar5;
        plVar5 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
    }
  }
  return;
}


// ==== 00e25e3c  FUN_00e25e3c  size=232

void FUN_00e25e3c(undefined4 *param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                 long param_5,undefined4 param_6,long param_7)

{
  undefined1 auStack_270 [544];
  
  *(undefined8 *)(param_1 + 5) = 0;
  *(undefined8 *)(param_1 + 3) = 0;
  param_1[9] = 0;
  *(undefined8 *)(param_1 + 7) = 0;
  *(undefined8 *)(param_1 + 0x72) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x8b) = 0;
  param_1[0x91] = 0;
  *(undefined8 *)(param_1 + 0x8f) = 0;
  *(undefined8 *)(param_1 + 0x8d) = 0;
  *(undefined8 *)(param_1 + 0xfa) = 0xffffffffffffffff;
  *param_1 = 1;
  param_1[1] = param_6;
  FUN_00e25f30(auStack_270,*param_4,param_2,param_3,param_5,param_7,0);
  memcpy(param_1 + 2,auStack_270,0x21c);
  FUN_00e25f30(auStack_270,param_4[1],param_2 + 0x80,param_3,param_5 + 0x14,param_7 + 0x3d0,1);
  memcpy(param_1 + 0x8a,auStack_270,0x21c);
  return;
}


// ==== 00e25f24  FUN_00e25f24  size=12

bool FUN_00e25f24(float param_1)

{
  return param_1 <= 0.0;
}


// ==== 00e25f30  FUN_00e25f30  size=860

void FUN_00e25f30(int *param_1,float param_2,float *param_3,undefined8 param_4,undefined8 *param_5,
                 long param_6,int param_7)

{
  float *pfVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  float fVar16;
  ulong uVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  *(undefined8 *)(param_1 + 0x70) = param_4;
  param_1[0x6a] = (int)param_2;
  *param_1 = (uint)(param_2 <= 0.0) << 2;
  uVar13 = param_5[1];
  uVar14 = *param_5;
  param_1[0x6f] = *(int *)(param_5 + 2);
  *(undefined8 *)(param_1 + 0x6d) = uVar13;
  *(undefined8 *)(param_1 + 0x6b) = uVar14;
  fVar8 = *param_3;
  uVar14 = *(undefined8 *)(param_3 + 1);
  uVar18 = *(undefined8 *)(param_3 + 5);
  uVar13 = *(undefined8 *)(param_3 + 3);
  param_1[1] = (int)fVar8;
  *(undefined8 *)(param_1 + 2) = uVar14;
  *(undefined8 *)(param_1 + 6) = uVar18;
  *(undefined8 *)(param_1 + 4) = uVar13;
  if (param_7 == 0) {
    fVar12 = (float)uVar13;
    fVar16 = fVar12 * 0.0;
    fVar11 = (float)uVar14;
    fVar20 = (float)((ulong)uVar14 >> 0x20);
    fVar7 = fVar20 * 0.0;
    fVar9 = (float)FUN_016ef388();
    fVar23 = (float)param_1[4];
    fVar10 = (float)FUN_016ef378(param_1[1],param_1[2],param_1[3],0x3f800000,0,0);
    param_1[1] = (int)(fVar8 + fVar12 * 0.0 + fVar9);
    *(ulong *)(param_1 + 2) =
         CONCAT44(fVar16 + fVar7 + fVar20,fVar16 + fVar11 * 0.0 + (float)uVar14);
    param_1[4] = (int)(fVar23 * 0.0 - fVar10);
  }
  lVar5 = 0;
  pfVar6 = (float *)(param_6 + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_3 + 0x1c);
  uVar14 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_3 + 10);
  *(undefined8 *)(param_1 + 10) = uVar14;
  uVar14 = *(undefined8 *)(param_3 + 0xc);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_3 + 0xe);
  *(undefined8 *)(param_1 + 0xe) = uVar14;
  uVar14 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_3 + 0x12);
  *(undefined8 *)(param_1 + 0x12) = uVar14;
  uVar14 = *(undefined8 *)(param_3 + 0x14);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_3 + 0x16);
  *(undefined8 *)(param_1 + 0x16) = uVar14;
  puVar3 = PTR_DAT_019a1f30;
  uVar14 = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_3 + 0x1a);
  *(undefined8 *)(param_1 + 0x1a) = uVar14;
  do {
    iVar2 = *(int *)(puVar3 + lVar5 + 4);
    fVar10 = 1.0;
    fVar8 = 0.0;
    fVar7 = 0.0;
    fVar9 = 0.0;
    if (iVar2 != 0x7fff) {
      lVar4 = param_6 + (long)iVar2 * 0xc;
      uVar15 = (ulong)*(uint *)(lVar4 + 0x21c);
      uVar17 = (ulong)*(uint *)(lVar4 + 0x220);
      FUN_016ef34c(*(undefined4 *)(lVar4 + 0x218));
      fVar10 = (float)param_1[(long)iVar2 + 8];
      uVar14 = FUN_016ef448();
      fVar11 = fVar10 * 0.0;
      fVar7 = 0.0;
      fVar9 = 0.0;
      fVar8 = (float)FUN_016ef388(0,0,0,uVar14,uVar15,uVar17);
      fVar8 = fVar8 + (float)uVar14 + fVar11;
      fVar7 = fVar7 + (float)uVar15 + fVar11;
      fVar9 = fVar9 + (float)uVar17 + fVar11;
      fVar11 = (float)FUN_016ef378(0,0,0,uVar14,uVar15,uVar17);
      fVar10 = fVar10 - fVar11;
    }
    iVar2 = *(int *)(puVar3 + lVar5 + 8);
    fVar11 = fVar8;
    fVar20 = fVar7;
    fVar12 = fVar9;
    if (iVar2 != 0x7fff) {
      lVar4 = param_6 + (long)iVar2 * 0xc;
      uVar15 = (ulong)*(uint *)(lVar4 + 0x21c);
      uVar17 = (ulong)*(uint *)(lVar4 + 0x220);
      FUN_016ef34c(*(undefined4 *)(lVar4 + 0x218));
      fVar16 = (float)param_1[(long)iVar2 + 8];
      uVar14 = FUN_016ef448();
      fVar11 = (float)FUN_016ef388(fVar8,fVar7,fVar9,uVar14,uVar15,uVar17);
      fVar11 = fVar11 + fVar10 + (float)uVar14 * fVar8 * fVar16;
      fVar20 = fVar20 + fVar10 + (float)uVar15 * fVar7 * fVar16;
      fVar12 = fVar12 + fVar10 + (float)uVar17 * fVar9 * fVar16;
      fVar8 = (float)FUN_016ef378(fVar8,fVar7,fVar9,uVar14,uVar15,uVar17);
      fVar10 = fVar10 * fVar16 - fVar8;
    }
    fVar8 = pfVar6[-3];
    fVar16 = pfVar6[-2];
    fVar23 = pfVar6[-1];
    fVar19 = *pfVar6;
    fVar21 = fVar10 * fVar16;
    fVar22 = fVar10 * fVar23;
    fVar7 = (float)FUN_016ef388();
    fVar24 = *pfVar6;
    fVar9 = (float)FUN_016ef378(pfVar6[-3],pfVar6[-2],pfVar6[-1],fVar11,fVar20,fVar12);
    pfVar1 = (float *)((long)param_1 + lVar5 + 0x78);
    lVar5 = lVar5 + 0x10;
    pfVar6 = pfVar6 + 7;
    *pfVar1 = fVar11 + fVar19 * fVar10 * fVar8 + fVar7;
    pfVar1[1] = fVar20 + fVar19 * fVar21 + fVar16;
    pfVar1[2] = fVar12 + fVar19 * fVar22 + fVar23;
    pfVar1[3] = fVar10 * fVar24 - fVar9;
  } while (lVar5 != 0x130);
  return;
}


// ==== 00e2628c  FUN_00e2628c  size=252

void FUN_00e2628c(float *param_1,float *param_2,undefined8 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  
  *(undefined8 *)(param_1 + 0x1e) = param_3;
  fVar10 = *param_2;
  uVar8 = *(undefined8 *)(param_2 + 1);
  uVar6 = *(undefined8 *)(param_2 + 5);
  uVar5 = *(undefined8 *)(param_2 + 3);
  *param_1 = fVar10;
  *(undefined8 *)(param_1 + 1) = uVar8;
  *(undefined8 *)(param_1 + 5) = uVar6;
  *(undefined8 *)(param_1 + 3) = uVar5;
  if (param_4 == 0) {
    fVar1 = (float)uVar5;
    fVar2 = fVar1 * 0.0;
    fVar9 = (float)((ulong)uVar8 >> 0x20);
    uVar5 = uVar8;
    fVar7 = fVar9;
    fVar3 = (float)FUN_016ef388(fVar10,uVar8,fVar9,0x3f800000,0,0);
    fVar4 = (float)FUN_016ef378(fVar10,uVar8,fVar9,0x3f800000,0,0);
    *param_1 = fVar10 + fVar1 * 0.0 + fVar3;
    *(ulong *)(param_1 + 1) =
         CONCAT44(fVar2 + fVar9 * 0.0 + fVar7,fVar2 + (float)uVar8 * 0.0 + (float)uVar5);
    param_1[3] = fVar2 - fVar4;
  }
  *(undefined8 *)(param_1 + 7) = *(undefined8 *)(param_2 + 0x1c);
  uVar5 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0xb) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 9) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xf) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0xd) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x13) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x11) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x15) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1b) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x19) = uVar5;
  return;
}


