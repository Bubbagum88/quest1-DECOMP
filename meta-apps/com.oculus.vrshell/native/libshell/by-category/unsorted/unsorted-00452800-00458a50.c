// unsorted part 46 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00452800  FUN_00452800  [none]
//   0045326c  FUN_0045326c  [none]
//   004536a8  FUN_004536a8  [none]
//   00453890  FUN_00453890  [none]
//   00453b1a  FUN_00453b1a  [none]
//   00453fd8  FUN_00453fd8  [none]
//   00454450  FUN_00454450  [none]
//   004545e6  FUN_004545e6  [none]
//   004547a8  FUN_004547a8  [none]
//   004547e0  FUN_004547e0  [none]
//   00454b70  FUN_00454b70  [none]
//   00454d08  FUN_00454d08  [none]
//   00454d30  FUN_00454d30  [none]
//   00454db0  FUN_00454db0  [none]
//   00454ed8  FUN_00454ed8  [none]
//   004551c4  FUN_004551c4  [none]
//   00455284  FUN_00455284  [none]
//   00455348  FUN_00455348  [none]
//   00455410  FUN_00455410  [none]
//   00455690  FUN_00455690  [none]
//   004556ba  FUN_004556ba  [none]
//   00456340  FUN_00456340  [none]
//   004563a0  FUN_004563a0  [none]
//   00456410  FUN_00456410  [none]
//   00456508  FUN_00456508  [none]
//   00456580  FUN_00456580  [none]
//   00456614  FUN_00456614  [none]
//   004566c2  FUN_004566c2  [none]
//   00456740  FUN_00456740  [none]
//   00456824  FUN_00456824  [none]
//   00456a70  FUN_00456a70  [none]
//   00456c18  FUN_00456c18  [none]
//   00457004  FUN_00457004  [none]
//   00457108  FUN_00457108  [none]
//   00457330  FUN_00457330  [none]
//   00457520  FUN_00457520  [none]
//   00457878  FUN_00457878  [none]
//   00457ab0  FUN_00457ab0  [none]
//   00457dd0  FUN_00457dd0  [none]
//   00457fa0  FUN_00457fa0  [none]
//   004582f8  FUN_004582f8  [none]
//   00458530  FUN_00458530  [none]
//   00458a50  FUN_00458a50  [none]

// ==== 00452800  FUN_00452800  size=2552

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00452800(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 (*pauVar14) [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar20;
  uint uVar21;
  int *piVar22;
  undefined4 *puVar23;
  int *piVar24;
  undefined **ppuVar25;
  undefined1 (*pauVar26) [16];
  undefined *puVar27;
  undefined8 *puVar28;
  int extraout_r1;
  undefined1 (*pauVar29) [16];
  undefined4 uVar30;
  undefined4 uVar31;
  byte *pbVar32;
  int iVar33;
  int iVar34;
  undefined1 (*pauVar35) [16];
  int iVar36;
  int iVar37;
  int *piVar38;
  int iVar39;
  undefined1 (*pauVar40) [16];
  undefined1 (*pauVar41) [16];
  undefined1 (*pauVar42) [16];
  undefined1 (*pauVar43) [16];
  undefined1 (*pauVar44) [16];
  bool bVar45;
  uint in_fpscr;
  uint uVar46;
  undefined1 auVar47 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  undefined8 uVar55;
  float fVar56;
  undefined1 in_q1 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 in_q5 [16];
  undefined1 auVar59 [16];
  undefined8 uVar60;
  undefined1 in_q6 [16];
  undefined1 auVar61 [16];
  undefined1 in_q7 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined8 uVar71;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  int *local_c4;
  undefined8 *local_90;
  undefined4 auStack_8c [3];
  undefined1 local_80 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  auVar57._4_12_ = in_q1._4_12_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  iVar33 = *(int *)(param_2 + 0x10);
  piVar38 = (int *)(param_4 + 0x1c);
  *(undefined4 *)(param_4 + 0x20) = 0;
  *(undefined4 *)(param_4 + 0x44) = 0;
  if (iVar33 != 0) {
    FUN_00433924(piVar38,iVar33);
  }
  auVar65._12_4_ = 0;
  auVar65._0_12_ = *(undefined1 (*) [12])(param_1 + 0xc4);
  fVar54 = 0.0;
  if ((*(byte *)(param_1 + 0x19e) & 0x60) != 0) {
    auVar57._0_4_ = *(float *)(param_1 + 400);
    auVar61._12_4_ = in_q1._12_4_;
    auVar61._0_8_ = auVar57._0_8_;
    auVar61._8_4_ = *(float *)(param_1 + 0x194);
    auVar58._4_12_ = auVar61._4_12_;
    auVar58._0_4_ = auVar57._0_4_ + auVar61._8_4_;
    auVar64._0_8_ = auVar58._0_8_;
    bVar45 = *(int *)(param_4 + 0x2c) != 0;
    auVar64._8_4_ = auVar58._0_4_ + *(float *)(param_3 + 0x314);
    auVar64._12_4_ = auVar61._12_4_;
    iVar20 = 0;
    if (bVar45) {
      auVar64._0_4_ = 0x3fc00000;
      iVar20 = *(int *)(*(int *)(param_4 + 0x28) + 0x110);
    }
    if (bVar45) {
      auVar84._4_12_ = auVar64._4_12_;
      auVar84._0_4_ = *(float *)(iVar20 + 0xe8) * auVar64._0_4_;
      fVar54 = auVar64._8_4_;
      auVar64._0_8_ = auVar84._0_8_;
      auVar64._8_4_ = fVar54 + auVar84._0_4_;
    }
    fVar54 = *(float *)(param_1 + 0x198);
    fVar56 = auVar64._8_4_;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar56 < fVar54) << 0x1f |
               (uint)(fVar56 == fVar54) << 0x1e | (uint)(fVar54 <= fVar56) << 0x1d;
    if ((int)in_fpscr < 0) {
      fVar54 = fVar56;
    }
  }
  if (iVar33 != 0) {
    auVar64 = FloatVectorNeg(auVar65,2,2);
    uVar46 = in_fpscr & 0xfffffff | (uint)(fVar54 < 0.0) << 0x1f | (uint)(fVar54 == 0.0) << 0x1e |
             (uint)(0.0 <= fVar54) << 0x1d;
    auVar62._8_8_ = in_q7._8_8_;
    auVar62._0_4_ = in_q7._0_4_;
    auVar62._4_4_ = 0;
    auVar57 = (undefined1  [16])0x0;
    iVar20 = 0;
    if ((int)uVar46 < 0) {
      fVar54 = 0.0;
    }
    uVar6 = CONCAT44(fVar54,fVar54);
    do {
      pauVar42 = *(undefined1 (**) [16])(*(int *)(param_2 + 0xc) + iVar20 * 4);
      if (((pauVar42 != (undefined1 (*) [16])0x0) && (*(int *)(pauVar42[8] + 0xc) == param_1)) &&
         ((*(uint *)pauVar42[0xd] & 1) != 0)) {
        if (((int)(*(uint *)pauVar42[0xd] << 0x18) < 0) && (param_5 != 0)) {
          local_90 = *(undefined8 **)pauVar42[0xe];
          FUN_00414928(param_1,*(undefined4 *)(pauVar42[0xb] + 8),&local_90);
          *(undefined8 **)pauVar42[0xe] = local_90;
        }
        piVar24 = (int *)(pauVar42[0xd] + 0xc);
        iVar34 = *piVar24;
        iVar39 = *(int *)(param_3 + 0x25c);
        if (iVar39 != 0) {
          iVar36 = *(int *)(param_3 + 0x264);
          iVar37 = *(int *)(param_3 + 0x268);
          FUN_0057a3fc(iVar34,*(undefined4 *)(param_3 + 0x260));
          piVar22 = (int *)(iVar39 + extraout_r1 * 8);
          do {
            iVar39 = piVar22[1];
            if (((iVar39 != -1) && (*(int *)(iVar36 + iVar39 * 4) == iVar34)) &&
               (*(int *)(iVar37 + iVar39 * 4) == iVar34)) {
              puVar23 = (undefined4 *)(*(int *)(param_3 + 0x26c) + iVar39 * 4);
              goto LAB_00452a40;
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
        }
        iVar34 = (*DAT_006869a0)(0x313);
        puVar28 = (undefined8 *)(iVar34 + 0x13U & 0xfffffff0);
        *(int *)((int)puVar28 - 4) = iVar34;
        local_90 = puVar28;
        FUN_0057a3f4(puVar28 + 8,0x2c0);
        uVar71 = auVar57._0_8_;
        puVar28[2] = uVar71;
        uVar55 = auVar57._8_8_;
        puVar28[3] = uVar55;
        puVar28[4] = uVar71;
        puVar28[5] = uVar55;
        puVar28[6] = uVar71;
        puVar28[7] = uVar55;
        puVar28[0x5c] = uVar71;
        puVar28[0x5d] = uVar55;
        *(undefined4 *)((int)puVar28 + 0x2dc) = 0x3f800000;
        *(undefined4 *)(puVar28 + 0x5a) = 0;
        *(undefined4 *)((int)puVar28 + 0x2d4) = 0;
        *(undefined4 *)(puVar28 + 0x5b) = 0;
        *puVar28 = uVar71;
        puVar28[1] = uVar55;
        *(undefined4 *)(puVar28 + 0x5e) = 0;
        puVar23 = (undefined4 *)FUN_004144bc((int *)(param_3 + 0x25c),*piVar24,piVar24,&local_90);
LAB_00452a40:
        pauVar29 = (undefined1 (*) [16])*puVar23;
        *(undefined4 *)pauVar29[0x2e] = *(undefined4 *)(param_3 + 0x310);
        iVar34 = *(int *)(param_4 + 0x20);
        if (iVar34 == *(int *)(param_4 + 0x24)) {
          iVar39 = iVar34 << 1;
          if (iVar34 == 0) {
            iVar39 = 8;
          }
          FUN_00433924(piVar38,iVar39);
          iVar34 = *(int *)(param_4 + 0x20);
        }
        puVar23 = (undefined4 *)(iVar34 * 0x130 + *(int *)(param_4 + 0x1c));
        FUN_0057a3f4(puVar23 + 4,0x120);
        auVar74._12_4_ = 0;
        auVar74._0_12_ = auVar65._4_12_;
        auVar81._0_12_ = SUB1612(auVar74 << 0x20,0);
        *(longlong *)(puVar23 + 0x1c) = auVar57._0_8_;
        *(longlong *)(puVar23 + 0x1e) = auVar57._8_8_;
        puVar23[0x18] = 0;
        puVar23[0x19] = 0;
        puVar23[0x1a] = 0x3f800000;
        puVar23[0x1b] = 0;
        puVar23[0x10] = 0x3f800000;
        puVar23[0x11] = 0;
        puVar23[0x12] = 0;
        puVar23[0x13] = 0;
        *(longlong *)(puVar23 + 0xc) = auVar57._0_8_;
        *(longlong *)(puVar23 + 0xe) = auVar57._8_8_;
        puVar23[8] = 0;
        puVar23[9] = 0;
        puVar23[10] = 0x3f800000;
        puVar23[0xb] = 0;
        puVar23[0x46] = 0;
        puVar23[0x47] = 0;
        *puVar23 = 0x3f800000;
        puVar23[1] = 0;
        puVar23[2] = 0;
        puVar23[3] = 0;
        puVar23[0x14] = 0;
        puVar23[0x15] = 0x3f800000;
        puVar23[0x16] = 0;
        puVar23[0x17] = 0;
        puVar23[4] = 0;
        puVar23[5] = 0x3f800000;
        puVar23[6] = 0;
        puVar23[7] = 0;
        pauVar41 = (undefined1 (*) [16])
                   (*(int *)(param_4 + 0x20) * 0x130 + *(int *)(param_4 + 0x1c));
        *(int *)(param_4 + 0x20) = *(int *)(param_4 + 0x20) + 1;
        *(undefined1 (**) [16])pauVar29[0x2f] = pauVar41;
        auVar61 = *pauVar42;
        pauVar35 = pauVar41 + 1;
        pauVar44 = pauVar41 + 2;
        *(longlong *)*pauVar41 = auVar61._0_8_;
        *(longlong *)(*pauVar41 + 8) = auVar61._8_8_;
        pauVar43 = pauVar41 + 3;
        auVar58 = pauVar42[1];
        *(longlong *)*pauVar35 = auVar58._0_8_;
        *(longlong *)(pauVar41[1] + 8) = auVar58._8_8_;
        auVar57 = pauVar42[2];
        *(longlong *)*pauVar44 = auVar57._0_8_;
        *(longlong *)(pauVar41[2] + 8) = auVar57._8_8_;
        auVar84 = pauVar42[3];
        *(longlong *)*pauVar43 = auVar84._0_8_;
        *(longlong *)(pauVar41[3] + 8) = auVar84._8_8_;
        auVar67 = pauVar42[4];
        *(longlong *)pauVar41[8] = auVar67._0_8_;
        *(longlong *)(pauVar41[8] + 8) = auVar67._8_8_;
        auVar72 = pauVar42[5];
        *(longlong *)pauVar41[9] = auVar72._0_8_;
        *(longlong *)(pauVar41[9] + 8) = auVar72._8_8_;
        iVar34 = *(int *)(param_1 + 0x19c);
        if (iVar34 << 9 < 0) {
          auVar78._8_8_ = uVar6;
          auVar78._0_8_ = uVar6;
          auVar67 = FloatVectorMult(auVar78,auVar67,2,0x20);
          auVar84 = FloatVectorAdd(auVar67,auVar84,2);
          *(longlong *)*pauVar43 = auVar84._0_8_;
          *(longlong *)(pauVar41[3] + 8) = auVar84._8_8_;
          iVar34 = *(int *)(param_1 + 0x19c);
        }
        if (iVar34 << 10 < 0) {
          auVar79._8_8_ = uVar6;
          auVar79._0_8_ = uVar6;
          auVar67 = FloatVectorMult(auVar79,auVar72,2,0x20);
          uVar71 = CONCAT44(*(undefined4 *)(pauVar41[1] + 4),*(undefined4 *)(pauVar41[1] + 4));
          auVar68._8_8_ = uVar71;
          auVar68._0_8_ = uVar71;
          uVar71 = CONCAT44(*(undefined4 *)(pauVar41[1] + 8),*(undefined4 *)(pauVar41[1] + 8));
          auVar76._8_8_ = uVar71;
          auVar76._0_8_ = uVar71;
          auVar63._4_12_ = auVar62._4_12_;
          auVar63._0_4_ = -auVar67._8_4_;
          uVar31 = auVar62._4_4_;
          auVar62._0_12_ = auVar63._0_12_;
          auVar62._12_4_ = uVar31;
          auVar85._12_4_ = auVar65._12_4_;
          auVar85._0_8_ = SUB168(auVar74 << 0x20,0);
          fVar56 = auVar67._4_4_;
          auVar85._8_4_ = -fVar56;
          auVar48._8_8_ = auVar85._8_8_;
          auVar48._0_8_ = CONCAT44(auVar67._8_4_,uVar31);
          auVar81._0_12_ = auVar48._0_12_;
          auVar81._12_4_ = uVar31;
          fVar54 = -auVar67._0_4_;
          auVar9._16_16_ = auVar62;
          auVar9._0_16_ = auVar62;
          auVar10._0_16_ = auVar9._8_16_;
          auVar10._16_16_ = auVar67;
          auVar11._0_16_ = auVar10._4_16_;
          uVar30 = VectorGetElement(auVar48._0_8_,0,4,0);
          auVar72 = VectorMultiply(auVar81,uVar30,4);
          uVar30 = VectorGetElement(auVar48._0_8_,0,4,0);
          auVar78 = VectorMultiply(auVar81,uVar30,4);
          auVar11._16_16_ = auVar11._0_16_;
          auVar65 = auVar11._4_16_;
          uVar30 = VectorGetElement(CONCAT44(fVar54,fVar56),0,4,0);
          auVar67._4_4_ = fVar54;
          auVar67._0_4_ = fVar56;
          auVar67._8_4_ = uVar31;
          auVar67._12_4_ = uVar31;
          auVar74 = VectorMultiply(auVar67,uVar30,4);
          auVar67 = FloatVectorMult(auVar65,auVar68,2,0x20);
          uVar30 = VectorGetElement(auVar48._0_8_,1,4,0);
          auVar82 = VectorMultiply(auVar65,uVar30,4);
          auVar67 = FloatVectorAdd(auVar72,auVar67,2);
          auVar72._4_4_ = fVar54;
          auVar72._0_4_ = fVar56;
          auVar72._8_4_ = uVar31;
          auVar72._12_4_ = uVar31;
          auVar72 = FloatVectorMult(auVar72,auVar76,2,0x20);
          uVar71 = CONCAT44(*(undefined4 *)(pauVar41[2] + 8),*(undefined4 *)(pauVar41[2] + 8));
          auVar77._8_8_ = uVar71;
          auVar77._0_8_ = uVar71;
          auVar79 = FloatVectorAdd(auVar78,auVar82,2);
          uVar71 = CONCAT44(*(undefined4 *)(pauVar41[2] + 4),*(undefined4 *)(pauVar41[2] + 4));
          auVar83._8_8_ = uVar71;
          auVar83._0_8_ = uVar71;
          auVar82._4_4_ = fVar54;
          auVar82._0_4_ = fVar56;
          auVar82._8_4_ = uVar31;
          auVar82._12_4_ = uVar31;
          auVar78 = FloatVectorMult(auVar82,auVar77,2,0x20);
          auVar65 = FloatVectorMult(auVar65,auVar83,2,0x20);
          uVar30 = VectorGetElement(auVar48._0_8_,0,4,0);
          auVar82 = VectorMultiply(auVar81,uVar30,4);
          auVar74 = FloatVectorAdd(auVar79,auVar74,2);
          auVar67 = FloatVectorAdd(auVar67,auVar72,2);
          auVar65 = FloatVectorAdd(auVar82,auVar65,2);
          auVar61 = FloatVectorAdd(auVar74,auVar61,2);
          auVar58 = FloatVectorAdd(auVar67,auVar58,2);
          auVar65 = FloatVectorAdd(auVar65,auVar78,2);
          *(longlong *)*pauVar41 = auVar61._0_8_;
          *(longlong *)(*pauVar41 + 8) = auVar61._8_8_;
          *(longlong *)*pauVar35 = auVar58._0_8_;
          *(longlong *)(pauVar41[1] + 8) = auVar58._8_8_;
          auVar57 = FloatVectorAdd(auVar57,auVar65,2);
          *(longlong *)*pauVar44 = auVar57._0_8_;
          *(longlong *)(pauVar41[2] + 8) = auVar57._8_8_;
        }
        auVar59._12_4_ = *(undefined4 *)(pauVar41[1] + 0xc);
        auVar59._0_8_ = *(undefined8 *)(pauVar41[1] + 4);
        auVar49._12_4_ = auVar61._12_4_;
        auVar49._0_12_ = auVar81._0_12_;
        auVar59._8_4_ = auVar58._0_4_;
        auVar50._8_8_ = auVar49._8_8_;
        auVar50._4_4_ = auVar61._8_4_;
        auVar50._0_4_ = auVar61._4_4_;
        auVar15._8_4_ = auVar57._0_4_;
        auVar15._0_8_ = *(undefined8 *)(pauVar41[2] + 4);
        auVar15._12_4_ = *(undefined4 *)(pauVar41[2] + 0xc);
        auVar65 = FloatVectorMult(auVar58,auVar15,2,0x20);
        auVar51._0_8_ = auVar50._0_8_;
        auVar51._8_4_ = auVar61._0_4_;
        auVar51._12_4_ = auVar61._12_4_;
        auVar67 = FloatVectorMult(auVar57,auVar59,2,0x20);
        auVar72 = FloatVectorMult(auVar61,auVar59,2,0x20);
        auVar74 = FloatVectorMult(auVar57,auVar51,2,0x20);
        auVar65 = FloatVectorSub(auVar65,auVar67,2,0x20);
        auVar16._8_4_ = auVar57._0_4_;
        auVar16._0_8_ = *(undefined8 *)(pauVar41[2] + 4);
        auVar16._12_4_ = *(undefined4 *)(pauVar41[2] + 0xc);
        auVar67 = FloatVectorMult(auVar61,auVar16,2,0x20);
        auVar12._16_16_ = auVar65;
        auVar12._0_16_ = auVar65;
        auVar13._0_16_ = auVar12._8_16_;
        auVar67 = FloatVectorSub(auVar74,auVar67,2,0x20);
        VectorZip(auVar13._0_16_,4);
        auVar13._16_16_ = auVar13._0_16_;
        auVar65 = FloatVectorMult(auVar61,auVar13._12_16_,2,0x20);
        uVar71 = FloatVectorAdd(auVar65._8_8_,auVar65._0_8_,2);
        FloatVectorPairwiseAdd(uVar71,uVar71,2);
        auVar65 = FloatVectorMult(auVar58,auVar51,2,0x20);
        auVar65 = FloatVectorSub(auVar72,auVar65,2,0x20);
        VectorTranspose(auVar65._4_8_,4);
        VectorTranspose(auVar65._0_8_,4);
        VectorTranspose(0,4);
        VectorTranspose(0,4);
        auVar69._0_8_ = VectorTranspose(auVar67._4_8_,4);
        auVar69._8_8_ = 0;
        uVar30 = VectorGetElement(auVar62._0_8_,0,4,0);
        auVar65 = VectorMultiply(auVar69,uVar30,4);
        VectorTranspose(0,4);
        auVar66._0_8_ = VectorTranspose(auVar67._0_8_,4);
        auVar66._8_8_ = 0;
        auVar73._0_8_ = VectorTranspose(0,4);
        auVar73._8_8_ = 0;
        uVar71 = CONCAT44(*(undefined4 *)(pauVar41[3] + 4),*(undefined4 *)(pauVar41[3] + 4));
        auVar75._8_8_ = uVar71;
        auVar75._0_8_ = uVar71;
        uVar30 = VectorGetElement(auVar57._0_8_,0,4,0);
        auVar67 = VectorMultiply(auVar73,uVar30,4);
        auVar52._0_8_ = auVar84._0_8_;
        uVar30 = VectorGetElement(auVar52._0_8_,0,4,0);
        auVar57 = VectorMultiply(auVar66,uVar30,4);
        uVar71 = CONCAT44(*(undefined4 *)(pauVar41[3] + 8),*(undefined4 *)(pauVar41[3] + 8));
        auVar80._8_8_ = uVar71;
        auVar80._0_8_ = uVar71;
        uVar30 = VectorGetElement(auVar62._0_8_,0,4,0);
        auVar74 = VectorMultiply(auVar65,uVar30,4);
        auVar72 = FloatVectorMult(auVar75,auVar67,2,0x20);
        auVar52._12_4_ = auVar84._12_4_;
        auVar52._8_4_ = auVar62._4_4_;
        auVar84 = FloatVectorMult(auVar80,auVar57,2,0x20);
        *(longlong *)pauVar41[6] = auVar57._0_8_;
        *(longlong *)(pauVar41[6] + 8) = auVar57._8_8_;
        auVar57 = FloatVectorAdd(auVar74,auVar72,2);
        *(longlong *)pauVar41[5] = auVar67._0_8_;
        *(longlong *)(pauVar41[5] + 8) = auVar67._8_8_;
        *(longlong *)pauVar41[4] = auVar65._0_8_;
        *(longlong *)(pauVar41[4] + 8) = auVar65._8_8_;
        auVar57 = FloatVectorAdd(auVar84,auVar57,2);
        auVar57 = FloatVectorNeg(auVar57,2,2);
        *(longlong *)pauVar41[7] = auVar57._0_8_;
        *(longlong *)(pauVar41[7] + 8) = auVar57._8_8_;
        auVar57 = pauVar42[6];
        *(longlong *)pauVar41[10] = auVar57._0_8_;
        *(longlong *)(pauVar41[10] + 8) = auVar57._8_8_;
        auVar53._4_12_ = auVar52._4_12_;
        auVar53._0_4_ = *(undefined4 *)pauVar42[7];
        auVar47 = auVar53._0_12_;
        *(undefined4 *)pauVar41[0xb] = auVar53._0_4_;
        *(undefined4 *)pauVar41[0xc] = *(undefined4 *)(pauVar42[7] + 8);
        if ((int)((uint)(byte)pauVar42[0xd][0] << 0x1c) < 0) {
          auVar47._0_8_ = auVar53._0_8_;
          auVar47._8_4_ = 0x3f800000;
          fVar54 = auVar62._0_4_;
          uVar46 = uVar46 & 0xfffffff | (uint)(fVar54 < 1.0) << 0x1f | (uint)(fVar54 == 1.0) << 0x1e
                   | (uint)(1.0 <= fVar54) << 0x1d;
          if ((int)uVar46 < 0) {
            auVar47._8_4_ = fVar54;
          }
        }
        *(int *)(pauVar41[0xc] + 4) = auVar47._8_4_;
        uVar71 = CONCAT44(auVar47._0_4_,auVar47._0_4_);
        auVar7._8_8_ = uVar71;
        auVar7._0_8_ = uVar71;
        *(undefined4 *)(pauVar41[0xc] + 0xc) = *(undefined4 *)(pauVar29[0x2d] + 0xc);
        auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar1._0_8_ = 0x3f0000003f000000;
        auVar67 = FloatVectorAdd(auVar57,auVar7,2);
        auVar84 = FloatVectorSub(auVar57,auVar7,2,0x20);
        auVar57 = (undefined1  [16])0x0;
        auVar65 = FloatVectorAdd(auVar84,auVar67,2);
        *(float *)(pauVar41[0xc] + 8) = *(float *)(pauVar42[7] + 4) * *(float *)(pauVar42[7] + 4);
        *(undefined4 *)(pauVar41[0xe] + 4) = *(undefined4 *)(pauVar42[0xd] + 4);
        iVar34 = 0;
        uVar30 = *(undefined4 *)(param_4 + 0x44);
        pauVar14 = pauVar41 + 0xd;
        *(undefined4 *)*pauVar14 = 0;
        auVar65 = FloatVectorMult(auVar65,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2,0x20);
        *(undefined4 *)(pauVar41[0xd] + 4) = uVar30;
        FloatVectorSub(auVar67,auVar65,2,0x20);
        if ((int)((uint)(byte)pauVar42[0xd][0] << 0x18) < 0) {
          iVar34 = *(int *)pauVar42[0xe];
        }
        auVar67 = *pauVar35;
        auVar65 = FloatVectorSub(auVar84,auVar65,2,0x20);
        uVar55 = auVar58._0_8_;
        uVar30 = VectorGetElement(uVar55,1,4,0);
        auVar84 = VectorMultiply(auVar67,uVar30,4);
        auVar58 = *pauVar44;
        uVar60 = auVar61._0_8_;
        uVar30 = VectorGetElement(uVar60,0,4,0);
        auVar72 = VectorMultiply(auVar61,uVar30,4);
        uVar71 = auVar65._0_8_;
        uVar30 = VectorGetElement(uVar71,0,4,0);
        auVar65 = VectorMultiply(auVar58,uVar30,4);
        *(int *)(pauVar41[0xd] + 0xc) = iVar34;
        uVar30 = VectorGetElement(uVar60,0,4,0);
        auVar81 = VectorMultiply(auVar61,uVar30,4);
        auVar84 = FloatVectorAdd(auVar72,auVar84,2);
        uVar30 = VectorGetElement(uVar55,1,4,0);
        auVar74 = VectorMultiply(auVar67,uVar30,4);
        uVar30 = VectorGetElement(uVar60,0,4,0);
        auVar78 = VectorMultiply(auVar61,uVar30,4);
        uVar30 = VectorGetElement(uVar55,1,4,0);
        auVar61 = VectorMultiply(auVar67,uVar30,4);
        uVar30 = VectorGetElement(uVar71,0,4,0);
        auVar82 = VectorMultiply(auVar58,uVar30,4);
        auVar84 = FloatVectorAdd(auVar65,auVar84,2);
        auVar67 = FloatVectorMin(auVar61,auVar74,2,0x20);
        auVar65 = FloatVectorMin(auVar78,auVar81,2,0x20);
        uVar30 = VectorGetElement(uVar71,0,4,0);
        auVar72 = VectorMultiply(auVar58,uVar30,4);
        auVar74 = FloatVectorMax(auVar61,auVar74,2,0x20);
        auVar81 = FloatVectorMax(auVar78,auVar81,2,0x20);
        auVar61 = *pauVar43;
        auVar78 = FloatVectorMin(auVar72,auVar82,2,0x20);
        auVar58 = FloatVectorAdd(auVar65,auVar67,2);
        auVar74 = FloatVectorAdd(auVar81,auVar74,2);
        auVar67 = FloatVectorMax(auVar72,auVar82,2,0x20);
        *(longlong *)pauVar41[0x10] = auVar64._0_8_;
        *(longlong *)(pauVar41[0x10] + 8) = auVar64._8_8_;
        auVar61 = FloatVectorAdd(auVar61,auVar84,2);
        uVar30 = *(undefined4 *)pauVar42[0xd];
        *(undefined1 (**) [16])pauVar41[0x11] = pauVar42;
        auVar58 = FloatVectorAdd(auVar58,auVar78,2);
        *(undefined4 *)(pauVar41[0x12] + 4) = uVar30;
        auVar84 = FloatVectorAdd(auVar74,auVar67,2);
        *(undefined4 *)(pauVar41[0x11] + 4) = *(undefined4 *)(pauVar42[0xb] + 0xc);
        uVar31 = *(undefined4 *)(pauVar42[0xc] + 4);
        *(undefined4 *)(pauVar41[0x11] + 8) = *(undefined4 *)pauVar42[0xc];
        auVar58 = FloatVectorAdd(auVar61,auVar58,2);
        uVar30 = *(undefined4 *)(pauVar42[0xc] + 8);
        auVar61 = FloatVectorAdd(auVar61,auVar84,2);
        *(undefined4 *)(pauVar41[0x11] + 0xc) = uVar31;
        *(undefined4 *)pauVar41[0x12] = uVar30;
        *(longlong *)*pauVar29 = auVar58._0_8_;
        *(longlong *)(*pauVar29 + 8) = auVar58._8_8_;
        pauVar40 = pauVar29 + 1;
        *(longlong *)*pauVar40 = auVar61._0_8_;
        *(longlong *)(pauVar29[1] + 8) = auVar61._8_8_;
        piVar24 = *(int **)(pauVar42[8] + 8);
        if ((((piVar24 != (int *)0x0) && (piVar24[2] == param_1)) &&
            ((*(byte *)(piVar24 + 1) & 1) != 0)) &&
           ((int)((uint)(byte)pauVar42[0xd][0] << 0x1e) < 0)) {
          if (*piVar24 == 0) {
            if ((piVar24[0xf] != 0) && (local_c4 = piVar24 + 0xb, piVar24[0xc] != 0)) {
              if ((uint)piVar24[0x36] < (uint)piVar24[0x37]) {
                FUN_004f5cdc(piVar24 + 0x32);
              }
              fVar54 = (float)piVar24[0x35];
              if ((code *)piVar24[0x1b] == (code *)0x0) {
                pauVar26 = (undefined1 (*) [16])&DAT_00453240;
                auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                auVar3._0_8_ = 0x7fffff007fffff;
                auVar61 = ~*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3);
              }
              else {
                (*(code *)piVar24[0x1b])(&local_90,piVar24 + 0x17);
                pauVar26 = (undefined1 (*) [16])&local_90;
                auVar61 = local_80;
              }
              auVar58 = *pauVar26;
              ppuVar25 = &PTR_FUN_00456824_1_005929b4;
              goto LAB_00452f86;
            }
          }
          else if (*piVar24 == 1) {
            iVar34 = *(int *)*(undefined1 (*) [16])(piVar24 + 7);
            local_c4 = piVar24 + 0x20;
            piVar24[0x1c] = piVar24[0xb];
            piVar24[0x24] = piVar24[0xb];
            piVar24[0x18] = iVar34;
            piVar24[0x19] = piVar24[8];
            piVar24[0x1a] = piVar24[9];
            piVar24[0x1b] = piVar24[10];
            *local_c4 = iVar34;
            piVar24[0x21] = piVar24[8];
            piVar24[0x22] = piVar24[9];
            piVar24[0x23] = piVar24[10];
            DataMemoryBarrier(0x1b);
            piVar24[6] = 1;
            DataMemoryBarrier(0x1b);
            fVar54 = (float)piVar24[0xb];
            auVar8._8_8_ = CONCAT44(fVar54,fVar54);
            auVar8._0_8_ = CONCAT44(fVar54,fVar54);
            auVar65 = *(undefined1 (*) [16])(piVar24 + 7);
            auVar61 = FloatVectorAdd(auVar65,auVar8,2);
            auVar58 = FloatVectorSub(auVar65,auVar8,2,0x20);
            ppuVar25 = &PTR_FUN_00432d80_1_00592948;
            fVar54 = fVar54 * fVar54 * 12.566371;
LAB_00452f86:
            auVar84 = FloatVectorAdd(auVar58,auVar61,2);
            puVar27 = *ppuVar25;
            auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
            auVar2._0_8_ = 0x3f0000003f000000;
            auVar65 = *pauVar44;
            auVar74 = FloatVectorMult(auVar84,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),2,0x20
                                     );
            auVar84 = *pauVar35;
            auVar67 = *pauVar41;
            auVar72 = FloatVectorSub(auVar61,auVar74,2,0x20);
            auVar74 = FloatVectorSub(auVar58,auVar74,2,0x20);
            uVar71 = auVar72._0_8_;
            uVar30 = VectorGetElement(uVar71,1,4,0);
            auVar81 = VectorMultiply(auVar84,uVar30,4);
            uVar55 = auVar74._0_8_;
            uVar30 = VectorGetElement(uVar55,0,4,0);
            auVar74 = VectorMultiply(auVar67,uVar30,4);
            uVar30 = VectorGetElement(uVar71,1,4,0);
            auVar78 = VectorMultiply(auVar84,uVar30,4);
            uVar30 = VectorGetElement(uVar55,0,4,0);
            auVar82 = VectorMultiply(auVar67,uVar30,4);
            uVar30 = VectorGetElement(uVar55,0,4,0);
            auVar72 = VectorMultiply(auVar67,uVar30,4);
            uVar30 = VectorGetElement(uVar71,1,4,0);
            auVar67 = VectorMultiply(auVar84,uVar30,4);
            auVar74 = FloatVectorAdd(auVar74,auVar81,2);
            uVar71 = auVar58._0_8_;
            uVar30 = VectorGetElement(uVar71,0,4,0);
            auVar85 = VectorMultiply(auVar65,uVar30,4);
            uVar30 = VectorGetElement(uVar71,0,4,0);
            auVar81 = VectorMultiply(auVar65,uVar30,4);
            uVar30 = VectorGetElement(uVar71,0,4,0);
            auVar79 = VectorMultiply(auVar65,uVar30,4);
            auVar65 = FloatVectorMax(auVar67,auVar78,2,0x20);
            auVar84 = FloatVectorMax(auVar72,auVar82,2,0x20);
            auVar67 = FloatVectorMin(auVar67,auVar78,2,0x20);
            auVar72 = FloatVectorMin(auVar72,auVar82,2,0x20);
            auVar78 = FloatVectorMax(auVar79,auVar81,2,0x20);
            auVar81 = FloatVectorMin(auVar79,auVar81,2,0x20);
            auVar67 = FloatVectorAdd(auVar72,auVar67,2);
            auVar72 = FloatVectorAdd(auVar85,auVar74,2);
            auVar84 = FloatVectorAdd(auVar84,auVar65,2);
            auVar74 = FloatVectorAdd(auVar67,auVar81,2);
            auVar67 = FloatVectorAdd(*pauVar43,auVar72,2);
            auVar84 = FloatVectorAdd(auVar84,auVar78,2);
            auVar84 = FloatVectorAdd(auVar67,auVar84,2);
            auVar67 = FloatVectorAdd(auVar67,auVar74,2);
            if (*(int *)*pauVar14 != 0) {
              auVar67 = FloatVectorMin(*pauVar29,auVar67,2,0x20);
              auVar84 = FloatVectorMax(*pauVar40,auVar84,2,0x20);
            }
            *(longlong *)*pauVar29 = auVar67._0_8_;
            *(longlong *)(*pauVar29 + 8) = auVar67._8_8_;
            *(longlong *)*pauVar40 = auVar84._0_8_;
            *(longlong *)(pauVar29[1] + 8) = auVar84._8_8_;
            iVar34 = *(int *)*pauVar14;
            auVar65._0_4_ = *(undefined4 *)(pauVar41[0xc] + 8);
            *(undefined4 *)(pauVar41[0xc] + 8) = 0x3f800000;
            *(int *)*pauVar14 = iVar34 + 1;
            iVar34 = *(int *)(param_4 + 0x44);
            if (iVar34 == *(int *)(param_4 + 0x48)) {
              iVar39 = iVar34 << 1;
              if (iVar34 == 0) {
                iVar39 = 8;
              }
              FUN_00433ab0(param_4 + 0x40,iVar39);
              iVar34 = *(int *)(param_4 + 0x44);
            }
            puVar28 = (undefined8 *)(*(int *)(param_4 + 0x40) + iVar34 * 0x70);
            *(float *)((int)puVar28 + 0x4c) = fVar54;
            puVar28[0xc] = auVar61._0_8_;
            puVar28[0xd] = auVar61._8_8_;
            puVar28[10] = uVar71;
            puVar28[0xb] = auVar58._8_8_;
            puVar28[6] = auVar57._0_8_;
            puVar28[7] = auVar57._8_8_;
            *(undefined4 *)(puVar28 + 4) = 0;
            *(undefined4 *)((int)puVar28 + 0x24) = 0;
            *(undefined4 *)(puVar28 + 5) = 0x3f800000;
            *(undefined4 *)((int)puVar28 + 0x2c) = 0;
            *(undefined4 *)(puVar28 + 2) = 0;
            *(undefined4 *)((int)puVar28 + 0x14) = 0x3f800000;
            *(undefined4 *)(puVar28 + 3) = 0;
            *(undefined4 *)((int)puVar28 + 0x1c) = 0;
            *(int **)(puVar28 + 8) = local_c4;
            *(undefined4 *)(puVar28 + 9) = auVar65._0_4_;
            *puVar28 = 0x3f800000;
            puVar28[1] = 0;
            *(undefined **)((int)puVar28 + 0x44) = puVar27;
            *(int *)(param_4 + 0x44) = *(int *)(param_4 + 0x44) + 1;
          }
        }
        if ((int)((uint)(byte)pauVar42[0xd][0] << 0x18) < 0) {
          iVar34 = *(int *)(pauVar42[10] + 8);
          if (iVar34 != 1) {
            if (iVar34 != 0) {
              if (*(int *)pauVar42[0xb] == 0) {
                *(undefined4 *)pauVar41[0xe] = 0;
              }
              else {
                *(int *)pauVar41[0xe] = iVar34;
                iVar34 = *(int *)(param_1 + 8);
                local_90 = auVar57._0_4_;
                auStack_8c[0] = auVar57._4_4_;
                auStack_8c._4_8_ = auVar57._8_8_;
                if (iVar34 != 0) {
                  local_90 = (undefined8 *)
                             FUN_00483d18(pauVar42[10] + 0xc,0,
                                          *(undefined4 *)(*(int *)(param_1 + 4) + 4));
                  auVar18._12_4_ = 0;
                  auVar18._0_12_ = auVar65._4_12_;
                  auVar65 = auVar18 << 0x20;
                  if (iVar34 != 1) {
                    iVar34 = iVar34 + -1;
                    iVar39 = 0;
                    puVar23 = auStack_8c;
                    do {
                      iVar36 = *(int *)(param_1 + 4) + iVar39;
                      uVar30 = FUN_00483d18(pauVar42[10] + 0xc,*(undefined4 *)(iVar36 + 4),
                                            *(undefined4 *)(iVar36 + 0xc));
                      auVar19._12_4_ = 0;
                      auVar19._0_12_ = auVar65._4_12_;
                      auVar65 = auVar19 << 0x20;
                      iVar39 = iVar39 + 8;
                      *puVar23 = uVar30;
                      iVar34 = iVar34 + -1;
                      puVar23 = puVar23 + 1;
                    } while (iVar34 != 0);
                  }
                }
                auVar17._4_4_ = auStack_8c[0];
                auVar17._0_4_ = local_90;
                auVar17._8_4_ = auStack_8c[1];
                auVar17._12_4_ = auStack_8c[2];
                auVar61 = FloatVectorMax(auVar17,auVar57,2,0x20);
                auVar70._8_8_ = 0x3f7fbe773f7fbe77;
                auVar70._0_8_ = 0x3f7fbe773f7fbe77;
                auVar61 = FloatVectorMin(auVar61,auVar70,2,0x20);
                auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                auVar4._0_8_ = 0x3f8000003f800000;
                auVar61 = FloatVectorSub(*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),auVar61,2,
                                         0x20);
                auVar58 = VectorReciprocalEstimate(auVar61,1);
                auVar61 = VectorReciprocalStep(auVar58,auVar61);
                auVar61 = FloatVectorMult(auVar58,auVar61,2,0x20);
                auVar5._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                auVar5._0_8_ = 0xbf800000bf800000;
                auVar61 = FloatVectorAdd(auVar61,*(undefined1 (*) [16])(auVar5 << 0x40 | auVar5),2);
                *(longlong *)(pauVar41[0xe] + 8) = auVar61._0_8_;
                *(longlong *)pauVar41[0xf] = auVar61._8_8_;
              }
              goto LAB_00452930;
            }
            goto LAB_00452926;
          }
          uVar21 = (uint)(*(int *)(pauVar41[0xd] + 0xc) != 0);
        }
        else {
LAB_00452926:
          uVar21 = 0;
        }
        *(uint *)pauVar41[0xe] = uVar21;
      }
LAB_00452930:
      iVar20 = iVar20 + 1;
    } while (iVar20 != iVar33);
  }
  iVar20 = *(int *)(param_4 + 0x20);
  if (iVar20 != 0) {
    iVar39 = *(int *)(param_4 + 0x40);
    iVar36 = 0;
    iVar34 = iVar20;
    do {
      iVar34 = iVar34 + -1;
      iVar37 = *piVar38 + iVar36;
      iVar36 = iVar36 + 0x130;
      *(int *)(iVar37 + 0xd8) = iVar39 + *(int *)(iVar37 + 0xd4) * 0x70;
    } while (iVar34 != 0);
  }
  pbVar32 = *(byte **)(param_3 + 0x2d8);
  bVar45 = pbVar32 == (byte *)0x0;
  if (!bVar45) {
    bVar45 = (*pbVar32 & 1) == 0;
  }
  if (!bVar45) {
    *(int *)(pbVar32 + 0x1c) = iVar33;
    *(int *)(pbVar32 + 0x20) = iVar20;
  }
  return;
}


// ==== 0045326c  FUN_0045326c  size=1080

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0045326c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int *param_6,int param_7,int param_8,int param_9)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [28];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  byte *pbVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  int *piVar24;
  int iVar25;
  int iVar26;
  undefined1 (*pauVar27) [16];
  int *unaff_r10;
  int iVar28;
  bool bVar29;
  uint in_fpscr;
  undefined1 auVar30 [12];
  undefined1 auVar31 [12];
  undefined1 auVar32 [16];
  undefined8 uVar34;
  undefined1 auVar35 [16];
  float fVar36;
  uint unaff_s18;
  undefined1 in_q5 [16];
  undefined1 auVar37 [16];
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auVar33 [16];
  
  auVar20._4_4_ = param_3;
  auVar20._0_4_ = param_2;
  auVar20._8_4_ = param_4;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  *(undefined4 *)(param_8 + 0xe0) = 0;
  *(undefined4 *)(param_8 + 0xd4) = 0;
  auVar8._4_8_ = auVar20._4_8_;
  auVar8._0_4_ = param_2;
  auVar41._0_8_ = auVar8._0_8_ << 0x20;
  auVar41._8_4_ = param_3;
  auVar41._12_4_ = param_4;
  if ((int)((uint)*(byte *)(param_5 + 0x19e) << 0x19) < 0) {
    auVar30._0_4_ = *(float *)(param_5 + 400) + *(float *)(param_5 + 0x194);
    bVar29 = *(int *)(param_8 + 0x2c) != 0;
    auVar30._8_4_ = auVar30._0_4_ + *(float *)(param_7 + 0x314);
    auVar30._4_4_ = param_2;
    auVar35._12_4_ = param_4;
    auVar35._0_12_ = auVar30;
    iVar28 = 0;
    auVar31 = auVar30;
    if (bVar29) {
      auVar14._4_8_ = auVar35._8_8_;
      auVar14._0_4_ = param_2;
      auVar44._0_8_ = auVar14._0_8_ << 0x20;
      auVar44._8_4_ = auVar30._8_4_;
      auVar44._12_4_ = param_4;
      auVar13._4_8_ = auVar44._8_8_;
      auVar13._0_4_ = param_2;
      auVar43._0_8_ = auVar13._0_8_ << 0x20;
      auVar43._8_4_ = auVar30._8_4_;
      auVar43._12_4_ = param_4;
      auVar42._4_12_ = auVar43._4_12_;
      auVar30._0_4_ = 1.5;
      auVar42._0_4_ = 0x3fc00000;
      auVar31 = auVar42._0_12_;
      iVar28 = *(int *)(*(int *)(param_8 + 0x28) + 0x110);
    }
    if (bVar29) {
      auVar31._0_4_ = *(float *)(iVar28 + 0xe8) * auVar30._0_4_;
      auVar31._8_4_ = auVar30._8_4_ + auVar31._0_4_;
      auVar31._4_4_ = param_2;
    }
    auVar46._8_4_ = auVar31._8_4_;
    auVar45._0_4_ = auVar31._0_4_;
    in_fpscr = in_fpscr & 0xfffffff;
    auVar47._4_4_ = param_2;
    auVar47._0_4_ = auVar45._0_4_;
    auVar47._8_4_ = auVar46._8_4_;
    auVar47._12_4_ = param_4;
    auVar15._4_8_ = auVar47._8_8_;
    auVar15._0_4_ = param_2;
    auVar46._0_8_ = auVar15._0_8_ << 0x20;
    auVar46._12_4_ = param_4;
    auVar45._4_12_ = auVar46._4_12_;
    iVar28 = param_6[1];
  }
  else {
    auVar9._4_8_ = auVar41._8_8_;
    auVar9._0_4_ = param_2;
    auVar49._0_8_ = auVar9._0_8_ << 0x20;
    auVar49._8_4_ = param_3;
    auVar49._12_4_ = param_4;
    auVar48._12_4_ = 0;
    auVar48._0_12_ = auVar49._4_12_;
    auVar45 = auVar48 << 0x20;
    iVar28 = param_6[1];
  }
  if (iVar28 == 0) {
    iVar25 = 0;
  }
  else {
    auVar32._8_4_ = auVar45._8_4_;
    auVar30._0_4_ = auVar45._0_4_;
    if ((int)(in_fpscr & 0xfffffff | (uint)(auVar30._0_4_ < 0.0) << 0x1f |
              (uint)(auVar30._0_4_ == 0.0) << 0x1e | (uint)(0.0 <= auVar30._0_4_) << 0x1d) < 0) {
      auVar12._4_8_ = auVar45._8_8_;
      auVar12._0_4_ = param_2;
      auVar33._0_8_ = auVar12._0_8_ << 0x20;
      auVar33._8_4_ = auVar32._8_4_;
      auVar33._12_4_ = param_4;
      auVar11._4_8_ = auVar33._8_8_;
      auVar11._0_4_ = param_2;
      auVar32._0_8_ = auVar11._0_8_ << 0x20;
      auVar32._12_4_ = param_4;
      auVar10._12_4_ = 0;
      auVar10._0_12_ = auVar32._4_12_;
      auVar45 = auVar10 << 0x20;
    }
    uVar40 = CONCAT44(auVar45._0_4_,auVar45._0_4_);
    auVar37._8_8_ = uVar40;
    auVar37._0_8_ = uVar40;
    iVar25 = 0;
    iVar26 = 0;
    do {
      pauVar27 = *(undefined1 (**) [16])(*param_6 + iVar26 * 4);
      if ((pauVar27 != (undefined1 (*) [16])0x0) && (*(int *)(pauVar27[6] + 8) == param_5)) {
        bVar29 = (pauVar27[7][0] & 1) != 0;
        if (bVar29) {
          unaff_r10 = *(int **)pauVar27[6];
        }
        if ((bVar29 && unaff_r10 != (int *)0x0) && (unaff_r10[2] == param_5)) {
          DataMemoryBarrier(0x1b);
          bVar29 = unaff_r10[6] == 0;
          if (!bVar29) {
            bVar29 = (*(byte *)(unaff_r10 + 1) & 1) == 0;
          }
          if (!bVar29) {
            if (*unaff_r10 == 0) {
              piVar24 = unaff_r10 + 0x17;
            }
            else {
              if (*unaff_r10 != 1) goto LAB_0045335e;
              uVar40 = SUB168(*(undefined1 (*) [16])(unaff_r10 + 7),0);
              *(undefined8 *)(unaff_r10 + 0x18) = uVar40;
              uVar34 = SUB168(*(undefined1 (*) [16])(unaff_r10 + 7),8);
              *(undefined8 *)(unaff_r10 + 0x1a) = uVar34;
              *(undefined8 *)(unaff_r10 + 0x20) = uVar40;
              *(undefined8 *)(unaff_r10 + 0x22) = uVar34;
              piVar24 = unaff_r10 + 0x10;
              unaff_r10[0x1c] = unaff_r10[0xb];
              unaff_r10[0x24] = unaff_r10[0xb];
              DataMemoryBarrier(0x1b);
              unaff_r10[6] = 1;
              DataMemoryBarrier(0x1b);
            }
            if ((code *)piVar24[4] != (code *)0x0) {
              (*(code *)piVar24[4])(&local_90);
              auVar7._8_8_ = uStack_88;
              auVar7._0_8_ = local_90;
              auVar41 = FloatVectorCompareGreaterThan(auVar7,local_80,2);
              uVar40 = VectorPairwiseMax(auVar41._8_8_,auVar41._0_8_,4,1);
              uVar40 = VectorPairwiseMax(uVar40,uVar40,4,1);
              if ((int)uVar40 == 0) {
                if (param_9 != 0) {
                  FUN_00454450(param_5,unaff_r10,param_7 + 0x3a8);
                }
                auVar41 = *pauVar27;
                auVar35 = pauVar27[2];
                auVar42 = pauVar27[1];
                auVar43 = pauVar27[3];
                local_b0 = auVar35._0_8_;
                uStack_a8 = auVar35._8_8_;
                pauVar22 = *(undefined1 (**) [16])(pauVar27[6] + 4);
                local_d0 = auVar41._0_8_;
                uStack_c8 = auVar41._8_8_;
                local_c0 = auVar42._0_8_;
                uStack_b8 = auVar42._8_8_;
                local_a0 = auVar43._0_8_;
                uStack_98 = auVar43._8_8_;
                if (pauVar22 != (undefined1 (*) [16])0x0) {
                  do {
                    auVar42 = *pauVar22;
                    uVar40 = auVar41._0_8_;
                    uVar3 = VectorGetElement(uVar40,0,4,0);
                    auVar44 = VectorMultiply(auVar42,uVar3,4);
                    auVar41 = pauVar22[1];
                    uVar3 = VectorGetElement(uVar40,0,4,0);
                    auVar46 = VectorMultiply(auVar42,uVar3,4);
                    uVar34 = auVar35._0_8_;
                    uVar3 = VectorGetElement(uVar34,0,4,0);
                    auVar45 = VectorMultiply(auVar41,uVar3,4);
                    pauVar23 = pauVar22 + 3;
                    uVar3 = VectorGetElement(uVar40,0,4,0);
                    auVar48 = VectorMultiply(auVar42,uVar3,4);
                    uVar3 = VectorGetElement(uVar34,0,4,0);
                    auVar47 = VectorMultiply(auVar41,uVar3,4);
                    uVar3 = VectorGetElement(uVar40,0,4,0);
                    auVar42 = VectorMultiply(auVar42,uVar3,4);
                    auVar35 = pauVar22[2];
                    uVar3 = VectorGetElement(uVar34,0,4,0);
                    auVar49 = VectorMultiply(auVar41,uVar3,4);
                    uVar3 = VectorGetElement(uVar34,0,4,0);
                    auVar43 = VectorMultiply(auVar41,uVar3,4);
                    auVar44 = FloatVectorAdd(auVar44,auVar45,2);
                    uVar40 = auVar35._0_8_;
                    uVar3 = VectorGetElement(uVar40,0,4,0);
                    auVar41 = VectorMultiply(auVar35,uVar3,4);
                    auVar46 = FloatVectorAdd(auVar46,auVar47,2);
                    uVar3 = VectorGetElement(uVar40,0,4,0);
                    auVar45 = VectorMultiply(auVar35,uVar3,4);
                    auVar48 = FloatVectorAdd(auVar48,auVar49,2);
                    uVar3 = VectorGetElement(uVar40,0,4,0);
                    auVar47 = VectorMultiply(auVar35,uVar3,4);
                    auVar43 = FloatVectorAdd(auVar42,auVar43,2);
                    uVar3 = VectorGetElement(uVar40,0,4,0);
                    auVar49 = VectorMultiply(auVar35,uVar3,4);
                    auVar44 = FloatVectorAdd(auVar44,auVar41,2);
                    auVar35 = FloatVectorAdd(auVar46,auVar45,2);
                    pauVar22 = *(undefined1 (**) [16])(pauVar22[6] + 4);
                    auVar42 = FloatVectorAdd(auVar48,auVar47,2);
                    auVar41 = FloatVectorAdd(auVar43,auVar49,2);
                    auVar43 = FloatVectorAdd(*pauVar23,auVar44,2);
                    local_b0 = auVar35._0_8_;
                    local_c0 = auVar42._0_8_;
                    local_d0 = auVar41._0_8_;
                    local_a0 = auVar43._0_8_;
                  } while (pauVar22 != (undefined1 (*) [16])0x0);
                  uStack_b8 = auVar42._8_8_;
                  uStack_a8 = auVar35._8_8_;
                  uStack_c8 = auVar41._8_8_;
                  uStack_98 = auVar43._8_8_;
                }
                if ((int)((uint)*(byte *)(param_5 + 0x19e) << 0x19) < 0) {
                  auVar44 = FloatVectorMult(auVar37,pauVar27[4],2,0x20);
                  auVar43 = FloatVectorAdd(auVar44,auVar43,2);
                  local_a0 = auVar43._0_8_;
                  uStack_98 = auVar43._8_8_;
                  auVar44 = FloatVectorMult(auVar37,pauVar27[5],2,0x20);
                  fVar36 = auVar44._8_4_;
                  auVar30._0_4_ = auVar44._4_4_;
                  fVar38 = -auVar30._0_4_;
                  auVar16._20_4_ = 0;
                  auVar16._16_4_ = -fVar36;
                  auVar16._24_4_ = unaff_s18;
                  auVar16._0_16_ = ZEXT416(unaff_s18) << 0x40;
                  auVar1._0_16_ = auVar16._8_16_;
                  uVar3 = VectorGetElement((ulonglong)(uint)fVar36 << 0x20,0,4,0);
                  auVar17._4_4_ = fVar38;
                  auVar17._0_4_ = fVar36;
                  auVar17._8_8_ = 0;
                  auVar45 = VectorMultiply(auVar17 << 0x20,uVar3,4);
                  uVar3 = VectorGetElement((ulonglong)(uint)fVar36 << 0x20,0,4,0);
                  auVar18._4_4_ = fVar38;
                  auVar18._0_4_ = fVar36;
                  auVar18._8_8_ = 0;
                  auVar47 = VectorMultiply(auVar18 << 0x20,uVar3,4);
                  auVar1._16_16_ = auVar44;
                  auVar2._0_16_ = auVar1._4_16_;
                  auVar2._16_16_ = auVar2._0_16_;
                  auVar43 = auVar2._4_16_;
                  uVar40 = auVar41._0_8_;
                  uVar3 = VectorGetElement(uVar40,0,4,0);
                  auVar46 = VectorMultiply(auVar43,uVar3,4);
                  fVar39 = -auVar44._0_4_;
                  uVar3 = VectorGetElement(uVar40,0,4,0);
                  auVar48 = VectorMultiply(auVar43,uVar3,4);
                  uVar3 = VectorGetElement((ulonglong)(uint)fVar36 << 0x20,0,4,0);
                  auVar19._4_4_ = fVar38;
                  auVar19._0_4_ = fVar36;
                  auVar19._8_8_ = 0;
                  auVar49 = VectorMultiply(auVar19 << 0x20,uVar3,4);
                  auVar44 = FloatVectorAdd(auVar45,auVar46,2);
                  auVar46 = FloatVectorAdd(auVar47,auVar48,2);
                  uVar3 = VectorGetElement(uVar40,0,4,0);
                  auVar43 = VectorMultiply(auVar43,uVar3,4);
                  uVar3 = VectorGetElement(CONCAT44(fVar39,auVar30._0_4_),0,4,0);
                  auVar4._4_4_ = fVar39;
                  auVar4._0_4_ = auVar30._0_4_;
                  auVar4._8_8_ = 0;
                  auVar48 = VectorMultiply(auVar4,uVar3,4);
                  uVar3 = VectorGetElement(CONCAT44(fVar39,auVar30._0_4_),0,4,0);
                  auVar5._4_4_ = fVar39;
                  auVar5._0_4_ = auVar30._0_4_;
                  auVar5._8_8_ = 0;
                  auVar45 = VectorMultiply(auVar5,uVar3,4);
                  uVar3 = VectorGetElement(CONCAT44(fVar39,auVar30._0_4_),0,4,0);
                  auVar6._4_4_ = fVar39;
                  auVar6._0_4_ = auVar30._0_4_;
                  auVar6._8_8_ = 0;
                  auVar47 = VectorMultiply(auVar6,uVar3,4);
                  auVar43 = FloatVectorAdd(auVar49,auVar43,2);
                  auVar44 = FloatVectorAdd(auVar44,auVar48,2);
                  auVar45 = FloatVectorAdd(auVar46,auVar45,2);
                  auVar43 = FloatVectorAdd(auVar43,auVar47,2);
                  auVar42 = FloatVectorAdd(auVar44,auVar42,2);
                  auVar44 = FloatVectorAdd(auVar45,auVar41,2);
                  auVar41 = FloatVectorAdd(auVar35,auVar43,2);
                  local_c0 = auVar42._0_8_;
                  uStack_b8 = auVar42._8_8_;
                  local_d0 = auVar44._0_8_;
                  uStack_c8 = auVar44._8_8_;
                  local_b0 = auVar41._0_8_;
                  uStack_a8 = auVar41._8_8_;
                }
                FUN_004545e6((int *)(param_8 + 0xd0),piVar24,&local_d0,pauVar27);
                iVar25 = iVar25 + 1;
                unaff_r10 = (int *)(param_8 + 0xd0);
              }
            }
          }
        }
      }
LAB_0045335e:
      iVar26 = iVar26 + 1;
    } while (iVar26 != iVar28);
  }
  pbVar21 = *(byte **)(param_7 + 0x2d8);
  bVar29 = pbVar21 == (byte *)0x0;
  if (!bVar29) {
    bVar29 = (*pbVar21 & 1) == 0;
  }
  if (!bVar29) {
    *(int *)(pbVar21 + 0x24) = iVar28;
    *(int *)(pbVar21 + 0x28) = iVar25;
  }
  return;
}


// ==== 004536a8  FUN_004536a8  size=476

void FUN_004536a8(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  
  *(undefined4 *)(param_3 + 0x104) = *(undefined4 *)(param_2 + 0x104);
  *(undefined4 *)(param_3 + 0x108) = *(undefined4 *)(param_2 + 0x108);
  if (param_3 != param_2) {
    uVar12 = *(uint *)(param_2 + 0xec);
    if (*(uint *)(param_3 + 0xf0) < uVar12) {
      if (*(int *)(param_3 + 0xe8) != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_3 + 0xe8) + -4));
      }
      iVar2 = (*DAT_006869a0)(uVar12 + 0x13);
      uVar6 = iVar2 + 0x13U & 0xfffffff0;
      *(int *)(uVar6 - 4) = iVar2;
      *(uint *)(param_3 + 0xe8) = uVar6;
      *(uint *)(param_3 + 0xf0) = uVar12;
    }
    *(uint *)(param_3 + 0xec) = uVar12;
    if (*(void **)(param_2 + 0xe8) != (void *)0x0) {
      memcpy(*(void **)(param_3 + 0xe8),*(void **)(param_2 + 0xe8),*(size_t *)(param_2 + 0xec));
    }
    uVar12 = *(uint *)(param_2 + 0xf8);
    if (*(uint *)(param_3 + 0xfc) < uVar12) {
      if (*(int *)(param_3 + 0xf4) != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_3 + 0xf4) + -4));
      }
      iVar2 = (*DAT_006869a0)(uVar12 + 0x13);
      uVar6 = iVar2 + 0x13U & 0xfffffff0;
      *(int *)(uVar6 - 4) = iVar2;
      *(uint *)(param_3 + 0xf4) = uVar6;
      *(uint *)(param_3 + 0xfc) = uVar12;
    }
    *(uint *)(param_3 + 0xf8) = uVar12;
    if (*(void **)(param_2 + 0xf4) != (void *)0x0) {
      memcpy(*(void **)(param_3 + 0xf4),*(void **)(param_2 + 0xf4),*(size_t *)(param_2 + 0xf8));
    }
  }
  uVar1 = *(undefined1 *)(param_2 + 0x100);
  *(undefined1 *)(param_3 + 0x100) = uVar1;
  uVar3 = FUN_00453890(uVar1,param_2,param_3);
  FUN_00453b1a(uVar3,param_2,param_3);
  *(undefined4 *)(param_3 + 0xe0) = 0;
  *(undefined4 *)(param_3 + 0xd4) = 0;
  iVar2 = *(int *)(param_2 + 0xd4);
  if (iVar2 != 0) {
    iVar9 = 0;
    iVar10 = 0x40;
    do {
      FUN_004545e6(param_3 + 0xd0,*(undefined4 *)(*(int *)(param_2 + 0xd0) + iVar9 * 8),
                   *(int *)(param_2 + 0xdc) + iVar10,
                   *(undefined4 *)(*(int *)(param_2 + 0xd0) + iVar9 * 8 + 4));
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 0x80;
    } while (iVar2 != iVar9);
  }
  *(undefined4 *)(param_3 + 0x5c) = 0;
  piVar11 = (int *)(param_3 + 0x58);
  uVar12 = *(uint *)(param_3 + 0x60);
  puVar13 = *(undefined8 **)(param_2 + 0x58);
  uVar6 = *(uint *)(param_2 + 0x5c);
  if (uVar12 < uVar6) {
    if (uVar12 == 0) {
      uVar12 = 8;
    }
    do {
      bVar15 = uVar12 < uVar6;
      uVar12 = uVar12 << 1;
    } while (bVar15);
    FUN_003dc55c(piVar11);
    puVar4 = *(undefined8 **)(param_3 + 0x5c);
  }
  else {
    if (uVar6 == 0) {
      *(undefined4 *)(param_3 + 0x5c) = 0;
      return;
    }
    puVar4 = (undefined8 *)0x0;
  }
  uVar12 = uVar6 * 4 - 4;
  puVar7 = (undefined8 *)(*piVar11 + (int)puVar4 * 4);
  puVar5 = puVar13;
  if (uVar12 != 0) {
    bVar15 = puVar7 < (undefined8 *)((int)puVar13 + uVar6 * 4);
    if (bVar15) {
      puVar4 = (undefined8 *)(*piVar11 + ((int)puVar4 + (uVar12 >> 2)) * 4 + 4);
    }
    if (!bVar15 || puVar4 <= puVar13) {
      uVar14 = (uVar12 >> 2) + 1;
      uVar8 = uVar14 & 0xfffffffe;
      puVar5 = (undefined8 *)((int)puVar7 + uVar8 * 4);
      uVar12 = uVar8;
      puVar4 = puVar13;
      do {
        uVar16 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar12 = uVar12 - 2;
        *puVar7 = uVar16;
        puVar7 = puVar7 + 1;
      } while (uVar12 != 0);
      puVar7 = puVar5;
      puVar5 = (undefined8 *)((int)puVar13 + uVar8 * 4);
      if (uVar14 == uVar8) goto LAB_00453860;
    }
  }
  do {
    puVar4 = (undefined8 *)((int)puVar5 + 4);
    *(undefined4 *)puVar7 = *(undefined4 *)puVar5;
    puVar7 = (undefined8 *)((int)puVar7 + 4);
    puVar5 = puVar4;
  } while ((undefined8 *)((int)puVar13 + uVar6 * 4) != puVar4);
LAB_00453860:
  *(uint *)(param_3 + 0x5c) = uVar6;
  if (uVar6 != 0) {
    uVar12 = 0;
    do {
      *(uint *)(*(int *)(*piVar11 + uVar12 * 4) + 0x1c4) = uVar12;
      uVar12 = uVar12 + 1;
    } while (uVar6 != uVar12);
  }
  return;
}


// ==== 00453890  FUN_00453890  size=650

void FUN_00453890(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar9 = *(uint *)(param_2 + 0x2c);
  uVar1 = *(uint *)(param_3 + 0x30);
  *(undefined4 *)(param_3 + 0x2c) = 0;
  piVar11 = (int *)(param_3 + 0x28);
  *(undefined4 *)(param_3 + 0x50) = 0;
  puVar5 = *(undefined8 **)(param_2 + 0x28);
  if (uVar1 < uVar9) {
    if (uVar1 == 0) {
      uVar1 = 8;
    }
    do {
      bVar13 = uVar1 < uVar9;
      uVar1 = uVar1 << 1;
    } while (bVar13);
    FUN_00456a70(piVar11);
    iVar3 = *(int *)(param_3 + 0x2c);
  }
  else {
    iVar3 = 0;
    if (uVar9 == 0) goto LAB_00453a24;
  }
  puVar2 = (undefined8 *)(*piVar11 + iVar3 * 0x140);
  puVar7 = puVar5;
  do {
    uVar14 = puVar7[1];
    *puVar2 = *puVar7;
    puVar2[1] = uVar14;
    uVar14 = puVar7[3];
    puVar2[2] = puVar7[2];
    puVar2[3] = uVar14;
    uVar14 = puVar7[5];
    puVar2[4] = puVar7[4];
    puVar2[5] = uVar14;
    uVar14 = puVar7[7];
    puVar2[6] = puVar7[6];
    puVar2[7] = uVar14;
    uVar14 = puVar7[9];
    puVar2[8] = puVar7[8];
    puVar2[9] = uVar14;
    uVar14 = puVar7[0xb];
    puVar2[10] = puVar7[10];
    puVar2[0xb] = uVar14;
    uVar14 = puVar7[0xd];
    puVar2[0xc] = puVar7[0xc];
    puVar2[0xd] = uVar14;
    uVar14 = puVar7[0xf];
    puVar2[0xe] = puVar7[0xe];
    puVar2[0xf] = uVar14;
    uVar14 = puVar7[0x11];
    puVar2[0x10] = puVar7[0x10];
    puVar2[0x11] = uVar14;
    uVar14 = puVar7[0x13];
    puVar2[0x12] = puVar7[0x12];
    puVar2[0x13] = uVar14;
    uVar14 = puVar7[0x15];
    puVar2[0x14] = puVar7[0x14];
    puVar2[0x15] = uVar14;
    *(undefined4 *)(puVar2 + 0x16) = *(undefined4 *)(puVar7 + 0x16);
    uVar14 = puVar7[0x19];
    uVar15 = puVar7[0x1a];
    uVar16 = puVar7[0x1b];
    uVar17 = puVar7[0x1c];
    uVar18 = puVar7[0x1d];
    uVar19 = puVar7[0x1e];
    puVar2[0x18] = puVar7[0x18];
    puVar2[0x19] = uVar14;
    puVar2[0x1a] = uVar15;
    puVar2[0x1b] = uVar16;
    puVar2[0x1c] = uVar17;
    puVar2[0x1d] = uVar18;
    puVar2[0x1e] = uVar19;
    uVar14 = puVar7[0x21];
    puVar2[0x20] = puVar7[0x20];
    puVar2[0x21] = uVar14;
    uVar14 = puVar7[0x24];
    uVar15 = puVar7[0x25];
    uVar16 = puVar7[0x22];
    uVar17 = puVar7[0x23];
    puVar6 = puVar7 + 0x28;
    uVar18 = puVar7[0x27];
    puVar2[0x26] = puVar7[0x26];
    puVar2[0x27] = uVar18;
    puVar2[0x24] = uVar14;
    puVar2[0x25] = uVar15;
    puVar2[0x22] = uVar16;
    puVar2[0x23] = uVar17;
    puVar2 = puVar2 + 0x28;
    puVar7 = puVar6;
  } while (puVar6 != puVar5 + uVar9 * 0x28);
  iVar3 = *(int *)(param_3 + 0x50);
LAB_00453a24:
  *(uint *)(param_3 + 0x2c) = uVar9;
  puVar5 = *(undefined8 **)(param_2 + 0x4c);
  iVar12 = *(int *)(param_2 + 0x50);
  uVar10 = iVar3 + iVar12;
  uVar1 = *(uint *)(param_3 + 0x54);
  if (uVar1 < uVar10) {
    if (uVar1 == 0) {
      uVar1 = 8;
    }
    do {
      bVar13 = uVar1 < uVar10;
      uVar1 = uVar1 << 1;
    } while (bVar13);
    FUN_00433ab0((int *)(param_3 + 0x4c));
    iVar3 = *(int *)(param_3 + 0x50);
  }
  if (iVar12 != 0) {
    puVar2 = (undefined8 *)(*(int *)(param_3 + 0x4c) + iVar3 * 0x70);
    puVar7 = puVar5;
    do {
      uVar14 = puVar7[1];
      *puVar2 = *puVar7;
      puVar2[1] = uVar14;
      uVar14 = puVar7[3];
      puVar2[2] = puVar7[2];
      puVar2[3] = uVar14;
      uVar14 = puVar7[5];
      puVar2[4] = puVar7[4];
      puVar2[5] = uVar14;
      uVar14 = puVar7[7];
      puVar2[6] = puVar7[6];
      puVar2[7] = uVar14;
      uVar14 = puVar7[9];
      puVar2[8] = puVar7[8];
      puVar2[9] = uVar14;
      uVar14 = puVar7[0xb];
      puVar2[10] = puVar7[10];
      puVar2[0xb] = uVar14;
      puVar6 = puVar7 + 0xe;
      uVar14 = puVar7[0xd];
      puVar2[0xc] = puVar7[0xc];
      puVar2[0xd] = uVar14;
      puVar2 = puVar2 + 0xe;
      puVar7 = puVar6;
    } while (puVar6 != puVar5 + iVar12 * 0xe);
  }
  iVar3 = *(int *)(param_3 + 0x4c);
  *(uint *)(param_3 + 0x50) = uVar10;
  if (uVar9 != 0) {
    iVar12 = 0;
    do {
      uVar9 = uVar9 - 1;
      iVar8 = *(int *)(param_2 + 0x28);
      iVar4 = *piVar11 + iVar12;
      *(int *)(iVar4 + 0xd8) = iVar3 + *(int *)(iVar4 + 0xd4) * 0x70;
      iVar8 = iVar8 + iVar12;
      iVar12 = iVar12 + 0x140;
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar8 + 0x118);
      *(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(iVar8 + 0xc0);
    } while (uVar9 != 0);
  }
  return;
}


// ==== 00453b1a  FUN_00453b1a  size=1212

void FUN_00453b1a(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar8 = *(uint *)(param_2 + 0x20);
  uVar1 = *(uint *)(param_3 + 0x24);
  *(undefined4 *)(param_3 + 0x20) = 0;
  piVar9 = (int *)(param_3 + 0x1c);
  *(undefined4 *)(param_3 + 0x44) = 0;
  puVar5 = *(undefined8 **)(param_2 + 0x1c);
  if (uVar1 < uVar8) {
    if (uVar1 == 0) {
      uVar1 = 8;
    }
    do {
      bVar12 = uVar1 < uVar8;
      uVar1 = uVar1 << 1;
    } while (bVar12);
    FUN_00433924(piVar9);
    iVar3 = *(int *)(param_3 + 0x20);
LAB_00453b60:
    puVar2 = (undefined8 *)(iVar3 * 0x130 + *piVar9);
    puVar7 = puVar5;
    do {
      uVar13 = puVar7[1];
      *puVar2 = *puVar7;
      puVar2[1] = uVar13;
      uVar13 = puVar7[3];
      puVar2[2] = puVar7[2];
      puVar2[3] = uVar13;
      uVar13 = puVar7[5];
      puVar2[4] = puVar7[4];
      puVar2[5] = uVar13;
      uVar13 = puVar7[7];
      puVar2[6] = puVar7[6];
      puVar2[7] = uVar13;
      uVar13 = puVar7[9];
      puVar2[8] = puVar7[8];
      puVar2[9] = uVar13;
      uVar13 = puVar7[0xb];
      puVar2[10] = puVar7[10];
      puVar2[0xb] = uVar13;
      uVar13 = puVar7[0xd];
      puVar2[0xc] = puVar7[0xc];
      puVar2[0xd] = uVar13;
      uVar13 = puVar7[0xf];
      puVar2[0xe] = puVar7[0xe];
      puVar2[0xf] = uVar13;
      uVar13 = puVar7[0x11];
      puVar2[0x10] = puVar7[0x10];
      puVar2[0x11] = uVar13;
      uVar13 = puVar7[0x13];
      puVar2[0x12] = puVar7[0x12];
      puVar2[0x13] = uVar13;
      uVar13 = puVar7[0x15];
      puVar2[0x14] = puVar7[0x14];
      puVar2[0x15] = uVar13;
      *(undefined4 *)(puVar2 + 0x16) = *(undefined4 *)(puVar7 + 0x16);
      uVar13 = puVar7[0x19];
      uVar14 = puVar7[0x1a];
      uVar15 = puVar7[0x1b];
      uVar16 = puVar7[0x1c];
      uVar17 = puVar7[0x1d];
      uVar18 = puVar7[0x1e];
      puVar2[0x18] = puVar7[0x18];
      puVar2[0x19] = uVar13;
      puVar2[0x1a] = uVar14;
      puVar2[0x1b] = uVar15;
      puVar2[0x1c] = uVar16;
      puVar2[0x1d] = uVar17;
      puVar2[0x1e] = uVar18;
      uVar13 = puVar7[0x21];
      puVar2[0x20] = puVar7[0x20];
      puVar2[0x21] = uVar13;
      puVar6 = puVar7 + 0x26;
      uVar13 = puVar7[0x22];
      uVar14 = puVar7[0x23];
      puVar2[0x24] = puVar7[0x24];
      puVar2[0x22] = uVar13;
      puVar2[0x23] = uVar14;
      puVar2 = puVar2 + 0x26;
      puVar7 = puVar6;
    } while (puVar6 != puVar5 + uVar8 * 0x26);
    iVar3 = *(int *)(param_3 + 0x44);
  }
  else {
    iVar3 = 0;
    if (uVar8 != 0) goto LAB_00453b60;
  }
  *(uint *)(param_3 + 0x20) = uVar8;
  iVar11 = *(int *)(param_2 + 0x44);
  puVar5 = *(undefined8 **)(param_2 + 0x40);
  uVar1 = *(uint *)(param_3 + 0x48);
  uVar10 = iVar3 + iVar11;
  if (uVar1 < uVar10) {
    if (uVar1 == 0) {
      uVar1 = 8;
    }
    do {
      bVar12 = uVar1 < uVar10;
      uVar1 = uVar1 << 1;
    } while (bVar12);
    FUN_00433ab0((int *)(param_3 + 0x40));
    iVar3 = *(int *)(param_3 + 0x44);
  }
  if (iVar11 != 0) {
    puVar2 = (undefined8 *)(*(int *)(param_3 + 0x40) + iVar3 * 0x70);
    puVar7 = puVar5;
    do {
      uVar13 = puVar7[1];
      *puVar2 = *puVar7;
      puVar2[1] = uVar13;
      uVar13 = puVar7[3];
      puVar2[2] = puVar7[2];
      puVar2[3] = uVar13;
      uVar13 = puVar7[5];
      puVar2[4] = puVar7[4];
      puVar2[5] = uVar13;
      uVar13 = puVar7[7];
      puVar2[6] = puVar7[6];
      puVar2[7] = uVar13;
      uVar13 = puVar7[9];
      puVar2[8] = puVar7[8];
      puVar2[9] = uVar13;
      uVar13 = puVar7[0xb];
      puVar2[10] = puVar7[10];
      puVar2[0xb] = uVar13;
      puVar6 = puVar7 + 0xe;
      uVar13 = puVar7[0xd];
      puVar2[0xc] = puVar7[0xc];
      puVar2[0xd] = uVar13;
      puVar2 = puVar2 + 0xe;
      puVar7 = puVar6;
    } while (puVar6 != puVar5 + iVar11 * 0xe);
  }
  iVar3 = *(int *)(param_3 + 0x40);
  *(uint *)(param_3 + 0x44) = uVar10;
  if (uVar8 != 0) {
    iVar11 = 0;
    do {
      uVar8 = uVar8 - 1;
      iVar4 = *piVar9 + iVar11;
      iVar11 = iVar11 + 0x130;
      *(int *)(iVar4 + 0xd8) = iVar3 + *(int *)(iVar4 + 0xd4) * 0x70;
    } while (uVar8 != 0);
  }
  uVar1 = *(uint *)(param_3 + 0x18);
  piVar9 = (int *)(param_3 + 0x10);
  uVar8 = *(uint *)(param_2 + 0x14);
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x38) = 0;
  puVar5 = *(undefined8 **)(param_2 + 0x10);
  if (uVar1 < uVar8) {
    if (uVar1 == 0) {
      uVar1 = 8;
    }
    do {
      bVar12 = uVar1 < uVar8;
      uVar1 = uVar1 << 1;
    } while (bVar12);
    FUN_00433924(piVar9);
    iVar3 = *(int *)(param_3 + 0x14);
  }
  else {
    iVar3 = 0;
    if (uVar8 == 0) goto LAB_00453ef4;
  }
  puVar2 = (undefined8 *)(iVar3 * 0x130 + *piVar9);
  puVar7 = puVar5;
  do {
    uVar13 = puVar7[1];
    *puVar2 = *puVar7;
    puVar2[1] = uVar13;
    uVar13 = puVar7[3];
    puVar2[2] = puVar7[2];
    puVar2[3] = uVar13;
    uVar13 = puVar7[5];
    puVar2[4] = puVar7[4];
    puVar2[5] = uVar13;
    uVar13 = puVar7[7];
    puVar2[6] = puVar7[6];
    puVar2[7] = uVar13;
    uVar13 = puVar7[9];
    puVar2[8] = puVar7[8];
    puVar2[9] = uVar13;
    uVar13 = puVar7[0xb];
    puVar2[10] = puVar7[10];
    puVar2[0xb] = uVar13;
    uVar13 = puVar7[0xd];
    puVar2[0xc] = puVar7[0xc];
    puVar2[0xd] = uVar13;
    uVar13 = puVar7[0xf];
    puVar2[0xe] = puVar7[0xe];
    puVar2[0xf] = uVar13;
    uVar13 = puVar7[0x11];
    puVar2[0x10] = puVar7[0x10];
    puVar2[0x11] = uVar13;
    uVar13 = puVar7[0x13];
    puVar2[0x12] = puVar7[0x12];
    puVar2[0x13] = uVar13;
    uVar13 = puVar7[0x15];
    puVar2[0x14] = puVar7[0x14];
    puVar2[0x15] = uVar13;
    *(undefined4 *)(puVar2 + 0x16) = *(undefined4 *)(puVar7 + 0x16);
    uVar13 = puVar7[0x19];
    uVar14 = puVar7[0x1a];
    uVar15 = puVar7[0x1b];
    uVar16 = puVar7[0x1c];
    uVar17 = puVar7[0x1d];
    uVar18 = puVar7[0x1e];
    puVar2[0x18] = puVar7[0x18];
    puVar2[0x19] = uVar13;
    puVar2[0x1a] = uVar14;
    puVar2[0x1b] = uVar15;
    puVar2[0x1c] = uVar16;
    puVar2[0x1d] = uVar17;
    puVar2[0x1e] = uVar18;
    uVar13 = puVar7[0x21];
    puVar2[0x20] = puVar7[0x20];
    puVar2[0x21] = uVar13;
    puVar6 = puVar7 + 0x26;
    uVar13 = puVar7[0x22];
    uVar14 = puVar7[0x23];
    puVar2[0x24] = puVar7[0x24];
    puVar2[0x22] = uVar13;
    puVar2[0x23] = uVar14;
    puVar2 = puVar2 + 0x26;
    puVar7 = puVar6;
  } while (puVar6 != puVar5 + uVar8 * 0x26);
  iVar3 = *(int *)(param_3 + 0x38);
LAB_00453ef4:
  *(uint *)(param_3 + 0x14) = uVar8;
  puVar5 = *(undefined8 **)(param_2 + 0x34);
  iVar11 = *(int *)(param_2 + 0x38);
  uVar10 = iVar3 + iVar11;
  uVar1 = *(uint *)(param_3 + 0x3c);
  if (uVar1 < uVar10) {
    if (uVar1 == 0) {
      uVar1 = 8;
    }
    do {
      bVar12 = uVar1 < uVar10;
      uVar1 = uVar1 << 1;
    } while (bVar12);
    FUN_00433ab0((int *)(param_3 + 0x34));
    iVar3 = *(int *)(param_3 + 0x38);
  }
  if (iVar11 != 0) {
    puVar2 = (undefined8 *)(*(int *)(param_3 + 0x34) + iVar3 * 0x70);
    puVar7 = puVar5;
    do {
      uVar13 = puVar7[1];
      *puVar2 = *puVar7;
      puVar2[1] = uVar13;
      uVar13 = puVar7[3];
      puVar2[2] = puVar7[2];
      puVar2[3] = uVar13;
      uVar13 = puVar7[5];
      puVar2[4] = puVar7[4];
      puVar2[5] = uVar13;
      uVar13 = puVar7[7];
      puVar2[6] = puVar7[6];
      puVar2[7] = uVar13;
      uVar13 = puVar7[9];
      puVar2[8] = puVar7[8];
      puVar2[9] = uVar13;
      uVar13 = puVar7[0xb];
      puVar2[10] = puVar7[10];
      puVar2[0xb] = uVar13;
      puVar6 = puVar7 + 0xe;
      uVar13 = puVar7[0xd];
      puVar2[0xc] = puVar7[0xc];
      puVar2[0xd] = uVar13;
      puVar2 = puVar2 + 0xe;
      puVar7 = puVar6;
    } while (puVar6 != puVar5 + iVar11 * 0xe);
  }
  iVar3 = *(int *)(param_3 + 0x34);
  *(uint *)(param_3 + 0x38) = uVar10;
  if (uVar8 != 0) {
    iVar11 = 0;
    do {
      uVar8 = uVar8 - 1;
      iVar4 = *piVar9 + iVar11;
      iVar11 = iVar11 + 0x130;
      *(int *)(iVar4 + 0xd8) = iVar3 + *(int *)(iVar4 + 0xd4) * 0x70;
    } while (uVar8 != 0);
  }
  return;
}


// ==== 00453fd8  FUN_00453fd8  size=1134

int FUN_00453fd8(int *param_1,undefined4 param_2,undefined4 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar1 = param_1[6];
  if (iVar1 == 0) {
    iVar6 = param_1[8];
    if (iVar6 == param_1[0xb]) {
      iVar1 = iVar6 << 1;
      if (iVar6 == 0) {
        iVar1 = 8;
      }
      FUN_00456c18(param_1,iVar1);
    }
  }
  else {
    iVar6 = *(int *)(param_1[5] + iVar1 * 4 + -4);
    param_1[6] = iVar1 + -1;
  }
  *(undefined4 *)(param_1[2] + iVar6 * 4) = param_2;
  *(undefined4 *)(param_1[3] + iVar6 * 4) = *param_3;
  puVar2 = (undefined8 *)(iVar6 * 0x2f0 + param_1[4]);
  uVar7 = param_4[1];
  *puVar2 = *param_4;
  puVar2[1] = uVar7;
  uVar7 = param_4[3];
  puVar2[2] = param_4[2];
  puVar2[3] = uVar7;
  uVar7 = param_4[5];
  puVar2[4] = param_4[4];
  puVar2[5] = uVar7;
  uVar7 = param_4[7];
  puVar2[6] = param_4[6];
  puVar2[7] = uVar7;
  uVar7 = param_4[9];
  puVar2[8] = param_4[8];
  puVar2[9] = uVar7;
  uVar7 = param_4[0xb];
  puVar2[10] = param_4[10];
  puVar2[0xb] = uVar7;
  uVar7 = param_4[0xd];
  puVar2[0xc] = param_4[0xc];
  puVar2[0xd] = uVar7;
  uVar7 = param_4[0xf];
  puVar2[0xe] = param_4[0xe];
  puVar2[0xf] = uVar7;
  uVar7 = param_4[0x11];
  puVar2[0x10] = param_4[0x10];
  puVar2[0x11] = uVar7;
  uVar7 = param_4[0x13];
  puVar2[0x12] = param_4[0x12];
  puVar2[0x13] = uVar7;
  uVar7 = param_4[0x15];
  puVar2[0x14] = param_4[0x14];
  puVar2[0x15] = uVar7;
  uVar7 = param_4[0x17];
  puVar2[0x16] = param_4[0x16];
  puVar2[0x17] = uVar7;
  uVar7 = param_4[0x19];
  puVar2[0x18] = param_4[0x18];
  puVar2[0x19] = uVar7;
  uVar7 = param_4[0x1b];
  puVar2[0x1a] = param_4[0x1a];
  puVar2[0x1b] = uVar7;
  uVar7 = param_4[0x1d];
  puVar2[0x1c] = param_4[0x1c];
  puVar2[0x1d] = uVar7;
  uVar7 = param_4[0x1f];
  puVar2[0x1e] = param_4[0x1e];
  puVar2[0x1f] = uVar7;
  uVar7 = param_4[0x21];
  puVar2[0x20] = param_4[0x20];
  puVar2[0x21] = uVar7;
  uVar7 = param_4[0x23];
  puVar2[0x22] = param_4[0x22];
  puVar2[0x23] = uVar7;
  uVar7 = param_4[0x25];
  puVar2[0x24] = param_4[0x24];
  puVar2[0x25] = uVar7;
  uVar7 = param_4[0x27];
  puVar2[0x26] = param_4[0x26];
  puVar2[0x27] = uVar7;
  uVar7 = param_4[0x29];
  puVar2[0x28] = param_4[0x28];
  puVar2[0x29] = uVar7;
  uVar7 = param_4[0x2b];
  puVar2[0x2a] = param_4[0x2a];
  puVar2[0x2b] = uVar7;
  uVar7 = param_4[0x2d];
  puVar2[0x2c] = param_4[0x2c];
  puVar2[0x2d] = uVar7;
  uVar7 = param_4[0x2f];
  puVar2[0x2e] = param_4[0x2e];
  puVar2[0x2f] = uVar7;
  uVar7 = param_4[0x31];
  puVar2[0x30] = param_4[0x30];
  puVar2[0x31] = uVar7;
  uVar7 = param_4[0x33];
  puVar2[0x32] = param_4[0x32];
  puVar2[0x33] = uVar7;
  uVar7 = param_4[0x35];
  puVar2[0x34] = param_4[0x34];
  puVar2[0x35] = uVar7;
  uVar7 = param_4[0x37];
  puVar2[0x36] = param_4[0x36];
  puVar2[0x37] = uVar7;
  uVar7 = param_4[0x39];
  puVar2[0x38] = param_4[0x38];
  puVar2[0x39] = uVar7;
  uVar7 = param_4[0x3b];
  puVar2[0x3a] = param_4[0x3a];
  puVar2[0x3b] = uVar7;
  uVar7 = param_4[0x3d];
  puVar2[0x3c] = param_4[0x3c];
  puVar2[0x3d] = uVar7;
  uVar7 = param_4[0x3f];
  puVar2[0x3e] = param_4[0x3e];
  puVar2[0x3f] = uVar7;
  uVar7 = param_4[0x41];
  puVar2[0x40] = param_4[0x40];
  puVar2[0x41] = uVar7;
  uVar7 = param_4[0x43];
  puVar2[0x42] = param_4[0x42];
  puVar2[0x43] = uVar7;
  uVar7 = param_4[0x45];
  puVar2[0x44] = param_4[0x44];
  puVar2[0x45] = uVar7;
  uVar7 = param_4[0x47];
  puVar2[0x46] = param_4[0x46];
  puVar2[0x47] = uVar7;
  uVar7 = param_4[0x49];
  puVar2[0x48] = param_4[0x48];
  puVar2[0x49] = uVar7;
  uVar7 = param_4[0x4b];
  puVar2[0x4a] = param_4[0x4a];
  puVar2[0x4b] = uVar7;
  uVar7 = param_4[0x4d];
  puVar2[0x4c] = param_4[0x4c];
  puVar2[0x4d] = uVar7;
  uVar7 = param_4[0x4f];
  puVar2[0x4e] = param_4[0x4e];
  puVar2[0x4f] = uVar7;
  uVar7 = param_4[0x51];
  puVar2[0x50] = param_4[0x50];
  puVar2[0x51] = uVar7;
  uVar7 = param_4[0x53];
  puVar2[0x52] = param_4[0x52];
  puVar2[0x53] = uVar7;
  uVar7 = param_4[0x55];
  puVar2[0x54] = param_4[0x54];
  puVar2[0x55] = uVar7;
  uVar7 = param_4[0x57];
  puVar2[0x56] = param_4[0x56];
  puVar2[0x57] = uVar7;
  uVar9 = param_4[0x5a];
  uVar10 = param_4[0x5b];
  uVar7 = param_4[0x58];
  uVar8 = param_4[0x59];
  *(undefined4 *)(puVar2 + 0x5c) = *(undefined4 *)(param_4 + 0x5c);
  puVar2[0x58] = uVar7;
  puVar2[0x59] = uVar8;
  puVar2[0x5a] = uVar9;
  puVar2[0x5b] = uVar10;
  *(undefined4 *)((int)puVar2 + 0x2e4) = *(undefined4 *)((int)param_4 + 0x2e4);
  iVar1 = param_1[8];
  param_1[8] = iVar1 + 1U;
  if ((uint)param_1[9] < iVar1 + 1U) {
    if (param_1[1] == 0) {
      uVar4 = 0x17;
    }
    else {
      uVar4 = *(undefined4 *)(&DAT_00107fa0 + (0x20 - LZCOUNT(param_1[1])) * 8);
    }
    FUN_00457004(param_1,uVar4);
  }
  else {
    iVar1 = *param_1;
    FUN_0057a3fc(param_2,param_1[1]);
    puVar5 = (undefined4 *)(iVar1 + extraout_r1 * 8);
    do {
      puVar3 = puVar5;
      if (puVar3[1] == -1) {
        puVar3[1] = iVar6;
        goto LAB_00454436;
      }
      puVar5 = (undefined4 *)*puVar3;
    } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
    iVar1 = (*DAT_006869a0)(0x1b);
    puVar5 = (undefined4 *)(iVar1 + 0x13U & 0xfffffff0);
    puVar5[-1] = iVar1;
    *puVar5 = 0;
    puVar5[1] = iVar6;
    *puVar3 = puVar5;
  }
LAB_00454436:
  return iVar6 * 0x2f0 + param_1[4];
}


// ==== 00454450  FUN_00454450  size=406

void FUN_00454450(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  if (*param_2 == 0) {
    uVar4 = param_2[0x15];
    if (uVar4 != 0) {
      uVar2 = param_2[8];
      iVar6 = 0;
      uVar8 = 0;
      if (param_5 == 0) {
        do {
          if (uVar8 < uVar2) {
            iVar7 = *(int *)(param_2[7] + uVar8 * 4);
            iVar5 = param_2[0x14] + iVar6;
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0x38) != param_1)) goto LAB_0045452e;
            if ((*(int *)(iVar5 + 0x50) != iVar7) ||
               (*(int *)(iVar5 + 0x54) != *(int *)(iVar7 + 0x40))) {
              FUN_004547e0(param_1,iVar7,iVar5 + 0x44);
              *(int *)(iVar5 + 0x50) = iVar7;
              uVar1 = *(undefined4 *)(iVar7 + 0x40);
              goto LAB_004544d0;
            }
          }
          else {
            iVar5 = uVar8 * 0x5c + param_2[0x14];
LAB_0045452e:
            if ((*(int *)(iVar5 + 0x50) != param_3) ||
               (*(int *)(iVar5 + 0x54) != *(int *)(param_3 + 0x40))) {
              FUN_004547e0(param_1,param_3,iVar5 + 0x44);
              *(int *)(iVar5 + 0x50) = param_3;
              uVar1 = *(undefined4 *)(param_3 + 0x40);
LAB_004544d0:
              *(undefined4 *)(iVar5 + 0x54) = uVar1;
            }
          }
          uVar8 = uVar8 + 1;
          iVar6 = iVar6 + 0x5c;
        } while (uVar4 != uVar8);
      }
      else {
        do {
          if (uVar8 < uVar2) {
            iVar7 = *(int *)(param_2[7] + uVar8 * 4);
            iVar5 = param_2[0x14] + iVar6;
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0x38) != param_1)) goto LAB_0045454e;
            FUN_004547e0(param_1,iVar7,iVar5 + 0x44);
            *(int *)(iVar5 + 0x50) = iVar7;
            piVar3 = (int *)(iVar7 + 0x40);
          }
          else {
            iVar5 = uVar8 * 0x5c + param_2[0x14];
LAB_0045454e:
            FUN_004547e0(param_1,param_3,iVar5 + 0x44);
            *(int *)(iVar5 + 0x50) = param_3;
            piVar3 = (int *)(param_3 + 0x40);
          }
          uVar8 = uVar8 + 1;
          iVar6 = iVar6 + 0x5c;
          *(int *)(iVar5 + 0x54) = *piVar3;
        } while (uVar4 != uVar8);
      }
    }
  }
  else if (*param_2 == 1) {
    iVar6 = param_2[0xc];
    if ((iVar6 == 0) || (*(int *)(iVar6 + 0x38) != param_1)) {
      bVar9 = param_5 == 0;
      if (bVar9) {
        param_5 = *(int *)(param_3 + 0x50);
      }
      if ((!bVar9 || param_5 != param_3) || (*(int *)(param_3 + 0x54) != *(int *)(param_3 + 0x40)))
      {
        FUN_004547e0(param_1,param_3,param_3 + 0x44);
        *(int *)(param_3 + 0x50) = param_3;
        *(undefined4 *)(param_3 + 0x54) = *(undefined4 *)(param_3 + 0x40);
      }
      param_2[0xc] = param_3;
      return;
    }
    bVar9 = param_5 == 0;
    if (bVar9) {
      param_5 = *(int *)(iVar6 + 0x50);
    }
    if ((!bVar9 || param_5 != iVar6) || (*(int *)(iVar6 + 0x54) != *(int *)(iVar6 + 0x40))) {
      FUN_004547e0(param_1,iVar6,iVar6 + 0x44);
      *(int *)(iVar6 + 0x50) = iVar6;
      *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x40);
      return;
    }
  }
  return;
}


// ==== 004545e6  FUN_004545e6  size=450

void FUN_004545e6(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined1 (*param_5) [16],undefined4 param_6)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined4 in_s10;
  undefined4 extraout_s10;
  undefined4 extraout_s10_00;
  undefined4 in_s11;
  undefined4 extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 uVar11;
  undefined1 auVar10 [16];
  undefined4 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  iVar4 = param_3[1];
  pauVar8 = param_5 + 1;
  pauVar7 = param_5 + 2;
  if (iVar4 == param_3[2]) {
    iVar6 = iVar4 << 1;
    if (iVar4 == 0) {
      iVar6 = 8;
    }
    FUN_003ac7a4(param_3,iVar6);
    iVar4 = param_3[1];
    param_2 = extraout_s1;
    in_s10 = extraout_s10;
    in_s11 = extraout_s11;
  }
  iVar6 = *param_3;
  *(undefined4 *)(iVar6 + iVar4 * 8) = param_4;
  *(undefined4 *)(iVar6 + iVar4 * 8 + 4) = param_6;
  iVar4 = param_3[4];
  param_3[1] = param_3[1] + 1;
  if (iVar4 == param_3[5]) {
    iVar6 = iVar4 << 1;
    if (iVar4 == 0) {
      iVar6 = 8;
    }
    FUN_00456740(param_3 + 3,iVar6);
    iVar4 = param_3[4];
    param_2 = extraout_s1_00;
    in_s10 = extraout_s10_00;
    in_s11 = extraout_s11_00;
  }
  uVar12 = (undefined4)*(undefined8 *)*pauVar8;
  uVar9 = *(undefined8 *)(param_5[2] + 4);
  auVar15._8_4_ = in_s10;
  auVar15._0_8_ = uVar9;
  auVar15._12_4_ = in_s11;
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar11 = *(undefined4 *)*pauVar7;
  auVar19._8_4_ = uVar12;
  auVar19._0_8_ = *(undefined8 *)(param_5[1] + 4);
  auVar19._12_4_ = *(undefined4 *)(param_5[1] + 0xc);
  auVar13 = FloatVectorMult(*pauVar7,auVar19,2,0x20);
  auVar10._0_12_ = auVar15._0_12_;
  auVar10._12_4_ = *(undefined4 *)(param_5[2] + 0xc);
  auVar15 = FloatVectorMult(*pauVar8,auVar10,2,0x20);
  auVar15 = FloatVectorSub(auVar15,auVar13,2,0x20);
  auVar1._16_16_ = auVar15;
  auVar1._0_16_ = auVar15;
  auVar2._0_16_ = auVar1._8_16_;
  VectorZip(auVar2._0_16_,4);
  uVar11 = (undefined4)*(undefined8 *)*param_5;
  auVar22._8_4_ = uVar12;
  auVar22._0_8_ = *(undefined8 *)(param_5[1] + 4);
  auVar22._12_4_ = *(undefined4 *)(param_5[1] + 0xc);
  auVar19 = FloatVectorMult(*param_5,auVar22,2,0x20);
  auVar2._16_16_ = auVar2._0_16_;
  auVar13._8_4_ = (int)*(undefined8 *)*pauVar7;
  auVar13._0_8_ = uVar9;
  auVar13._12_4_ = auVar10._12_4_;
  auVar22 = FloatVectorMult(*param_5,auVar13,2,0x20);
  auVar15 = FloatVectorMult(*param_5,auVar2._12_16_,2,0x20);
  uVar17 = FloatVectorAdd(auVar15._8_8_,auVar15._0_8_,2);
  auVar21._8_4_ = uVar11;
  auVar21._0_8_ = *(undefined8 *)(*param_5 + 4);
  auVar21._12_4_ = *(undefined4 *)(*param_5 + 0xc);
  auVar13 = FloatVectorMult(*pauVar7,auVar21,2,0x20);
  uVar17 = FloatVectorPairwiseAdd(uVar17,uVar17,2);
  auVar24._8_4_ = uVar11;
  auVar24._0_8_ = *(undefined8 *)(*param_5 + 4);
  auVar24._12_4_ = *(undefined4 *)(*param_5 + 0xc);
  auVar15 = FloatVectorMult(*pauVar8,auVar24,2,0x20);
  auVar22 = FloatVectorSub(auVar13,auVar22,2,0x20);
  auVar15 = FloatVectorSub(auVar19,auVar15,2,0x20);
  VectorTranspose(auVar15._4_8_,4);
  VectorTranspose(auVar15._0_8_,4);
  VectorTranspose(0,4);
  VectorTranspose(0,4);
  auVar16._0_8_ = VectorTranspose(auVar22._4_8_,4);
  auVar16._8_8_ = 0;
  uVar11 = VectorGetElement(*(undefined8 *)*pauVar7,0,4,0);
  auVar13 = VectorMultiply(auVar16,uVar11,4);
  VectorTranspose(0,4);
  auVar14._0_8_ = VectorTranspose(auVar22._0_8_,4);
  auVar14._8_8_ = 0;
  auVar18._0_8_ = VectorTranspose(0,4);
  auVar18._8_8_ = 0;
  uVar11 = VectorGetElement(CONCAT44(param_2,1.0 / (float)uVar17),0,4,0);
  auVar15 = VectorMultiply(auVar14,uVar11,4);
  uVar11 = VectorGetElement(uVar9,0,4,0);
  auVar19 = VectorMultiply(auVar18,uVar11,4);
  uVar17 = CONCAT44(*(undefined4 *)(param_5[3] + 4),*(undefined4 *)(param_5[3] + 4));
  auVar20._8_8_ = uVar17;
  auVar20._0_8_ = uVar17;
  uVar11 = VectorGetElement(*(undefined8 *)param_5[3],0,4,0);
  auVar21 = VectorMultiply(auVar13,uVar11,4);
  uVar17 = CONCAT44(*(undefined4 *)(param_5[3] + 8),*(undefined4 *)(param_5[3] + 8));
  auVar23._8_8_ = uVar17;
  auVar23._0_8_ = uVar17;
  auVar24 = FloatVectorMult(auVar23,auVar15,2,0x20);
  auVar22 = FloatVectorMult(auVar20,auVar19,2,0x20);
  puVar5 = (undefined8 *)(param_3[3] + iVar4 * 0x80);
  puVar5[4] = auVar15._0_8_;
  puVar5[5] = auVar15._8_8_;
  auVar15 = FloatVectorAdd(auVar21,auVar22,2);
  puVar5[2] = auVar19._0_8_;
  puVar5[3] = auVar19._8_8_;
  auVar15 = FloatVectorAdd(auVar24,auVar15,2);
  auVar15 = FloatVectorNeg(auVar15,2,2);
  puVar5[6] = auVar15._0_8_;
  puVar5[7] = auVar15._8_8_;
  *puVar5 = auVar13._0_8_;
  puVar5[1] = auVar13._8_8_;
  uVar11 = *(undefined4 *)(*param_5 + 4);
  uVar12 = *(undefined4 *)(*param_5 + 8);
  uVar3 = *(undefined4 *)(*param_5 + 0xc);
  *(undefined4 *)(puVar5 + 8) = *(undefined4 *)*param_5;
  *(undefined4 *)((int)puVar5 + 0x44) = uVar11;
  *(undefined4 *)(puVar5 + 9) = uVar12;
  *(undefined4 *)((int)puVar5 + 0x4c) = uVar3;
  uVar11 = *(undefined4 *)(param_5[1] + 4);
  uVar12 = *(undefined4 *)(param_5[1] + 8);
  uVar3 = *(undefined4 *)(param_5[1] + 0xc);
  *(undefined4 *)(puVar5 + 10) = *(undefined4 *)*pauVar8;
  *(undefined4 *)((int)puVar5 + 0x54) = uVar11;
  *(undefined4 *)(puVar5 + 0xb) = uVar12;
  *(undefined4 *)((int)puVar5 + 0x5c) = uVar3;
  uVar11 = *(undefined4 *)(param_5[2] + 4);
  uVar12 = *(undefined4 *)(param_5[2] + 8);
  uVar3 = *(undefined4 *)(param_5[2] + 0xc);
  *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)*pauVar7;
  *(undefined4 *)((int)puVar5 + 100) = uVar11;
  *(undefined4 *)(puVar5 + 0xd) = uVar12;
  *(undefined4 *)((int)puVar5 + 0x6c) = uVar3;
  uVar11 = *(undefined4 *)(param_5[3] + 4);
  uVar12 = *(undefined4 *)(param_5[3] + 8);
  uVar3 = *(undefined4 *)(param_5[3] + 0xc);
  *(undefined4 *)(puVar5 + 0xe) = *(undefined4 *)param_5[3];
  *(undefined4 *)((int)puVar5 + 0x74) = uVar11;
  *(undefined4 *)(puVar5 + 0xf) = uVar12;
  *(undefined4 *)((int)puVar5 + 0x7c) = uVar3;
  param_3[4] = param_3[4] + 1;
  return;
}


// ==== 004547a8  FUN_004547a8  size=44

void FUN_004547a8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_3 == 0) {
    iVar1 = *(int *)(param_4 + 0x50);
  }
  if ((param_3 == 0 && iVar1 == param_2) && (*(int *)(param_4 + 0x54) == *(int *)(param_2 + 0x40)))
  {
    return;
  }
  FUN_004547e0(param_1,param_2,param_4 + 0x44);
  *(int *)(param_4 + 0x50) = param_2;
  *(undefined4 *)(param_4 + 0x54) = *(undefined4 *)(param_2 + 0x40);
  return;
}


// ==== 004547e0  FUN_004547e0  size=840

void FUN_004547e0(int param_1,int param_2,uint *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  undefined8 unaff_d12;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 in_q11 [16];
  undefined1 auVar24 [16];
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 auStack_8c [13];
  
  if (*(int *)(param_2 + 4) == 0) {
    local_90 = 0x3dcccccd;
    auStack_8c[0] = local_90;
    auStack_8c[1] = local_90;
    auStack_8c[2] = local_90;
  }
  else {
    iVar11 = *(int *)(param_1 + 8);
    auStack_8c[0] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    auStack_8c[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    auStack_8c[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar9 = &local_90;
    local_90 = 0;
    if ((iVar11 != 0) &&
       (local_90 = FUN_00483d18(param_2,0,*(undefined4 *)(*(int *)(param_1 + 4) + 4)), iVar11 != 1))
    {
      iVar11 = iVar11 + -1;
      iVar12 = 0;
      do {
        puVar9 = puVar9 + 1;
        iVar7 = *(int *)(param_1 + 4) + iVar12;
        uVar8 = FUN_00483d18(param_2,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 0xc));
        *puVar9 = uVar8;
        iVar12 = iVar12 + 8;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  auVar18._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar18._0_8_ = 0x3f8000003f800000;
  auVar21._4_4_ = auStack_8c[0];
  auVar21._0_4_ = local_90;
  auVar21._8_4_ = auStack_8c[1];
  auVar21._12_4_ = auStack_8c[2];
  auVar18 = FloatVectorSub(*(undefined1 (*) [16])(auVar18 << 0x40 | auVar18),auVar21,2,0x20);
  local_a0 = auVar18._0_4_;
  uStack_9c = auVar18._4_4_;
  uStack_98 = auVar18._8_4_;
  uStack_94 = auVar18._12_4_;
  if (*(int *)(param_2 + 0x10) == 0) {
    auStack_8c[3] = 0x3f000000;
    auStack_8c[4] = auStack_8c[3];
    auStack_8c[5] = auStack_8c[3];
    auStack_8c[6] = auStack_8c[3];
  }
  else {
    iVar11 = *(int *)(param_1 + 8);
    auStack_8c[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    auStack_8c[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    auStack_8c[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar9 = auStack_8c + 3;
    auStack_8c[3] = 0;
    if (iVar11 != 0) {
      auStack_8c[3] = FUN_00483d18(param_2 + 0xc,0,*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      if (iVar11 != 1) {
        iVar11 = iVar11 + -1;
        iVar12 = 0;
        do {
          puVar9 = puVar9 + 1;
          iVar7 = *(int *)(param_1 + 4) + iVar12;
          uVar8 = FUN_00483d18(param_2 + 0xc,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 0xc)
                              );
          *puVar9 = uVar8;
          iVar12 = iVar12 + 8;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
  }
  uVar3 = CONCAT44(auStack_8c[4],auStack_8c[3]);
  uVar6 = CONCAT44(auStack_8c[6],auStack_8c[5]);
  auVar4._4_4_ = auStack_8c[4];
  auVar4._0_4_ = auStack_8c[3];
  auVar4._8_4_ = auStack_8c[5];
  auVar4._12_4_ = auStack_8c[6];
  auVar20._4_4_ = auStack_8c[4];
  auVar20._0_4_ = auStack_8c[3];
  auVar20._8_4_ = auStack_8c[5];
  auVar20._12_4_ = auStack_8c[6];
  uVar17 = FloatVectorAdd(uVar6,uVar3,2);
  auVar21 = (undefined1  [16])0x0;
  fVar16 = 0.0;
  uVar17 = FloatVectorPairwiseAdd(uVar17,uVar17,2);
  fVar14 = (float)((ulonglong)unaff_d12 >> 0x20);
  fVar13 = (float)uVar17 * 0.25;
  fVar15 = -2.0;
  if (((int)((uint)*(byte *)(param_1 + 0x19d) << 0x1c) < 0) && (*(int *)(param_2 + 0x1c) != 0)) {
    fVar16 = 0.25;
    fVar15 = -2.0;
    iVar11 = *(int *)(param_1 + 8);
    auStack_8c[3] = 0;
    auStack_8c[4] = 0;
    auStack_8c[5] = 0;
    auStack_8c[6] = 0;
    if (iVar11 != 0) {
      auStack_8c[3] = FUN_00483d18(param_2 + 0x18,0,*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      if (iVar11 != 1) {
        puVar9 = auStack_8c + 3;
        iVar11 = iVar11 + -1;
        iVar12 = 0;
        do {
          puVar9 = puVar9 + 1;
          iVar7 = *(int *)(param_1 + 4) + iVar12;
          uVar8 = FUN_00483d18(param_2 + 0x18,*(undefined4 *)(iVar7 + 4),
                               *(undefined4 *)(iVar7 + 0xc));
          *puVar9 = uVar8;
          iVar12 = iVar12 + 8;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    auVar23._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar23._0_8_ = 0x3f8000003f800000;
    auVar5._4_4_ = auStack_8c[4];
    auVar5._0_4_ = auStack_8c[3];
    auVar5._8_4_ = auStack_8c[5];
    auVar5._12_4_ = auStack_8c[6];
    auVar21 = FloatVectorAdd(auVar18,auVar5,2);
    fVar14 = *(float *)(param_2 + 0x30);
    local_a4 = fVar14 * *(float *)(param_2 + 0x34);
    auVar22 = VectorReciprocalEstimate(auVar21,1);
    auVar24 = VectorReciprocalStep(auVar22,auVar21);
    auVar21 = FloatVectorCompareGreaterThan
                        (auVar21,*(undefined1 (*) [16])(auVar23 << 0x40 | auVar23),2);
    auVar23 = FloatVectorMult(auVar22,auVar24,2,0x20);
    auVar22._8_8_ = 0x3f8000003f800000;
    auVar22._0_8_ = 0x3f8000003f800000;
    auVar23 = VectorBitwiseSelect(auVar21,auVar23,auVar22);
    local_a8 = 0.0;
    if (fVar14 != 0.0) {
      local_a8 = 1.0 / fVar14;
    }
    in_q11 = (undefined1  [16])0x0;
    auVar21 = FloatVectorMult(auVar5,auVar23,2,0x20);
    auVar18 = FloatVectorMult(auVar18,auVar23,2,0x20);
    uVar17 = FloatVectorAdd(auVar21._8_8_,auVar21._0_8_,2);
    local_a0 = auVar18._0_4_;
    uStack_9c = auVar18._4_4_;
    uStack_98 = auVar18._8_4_;
    uStack_94 = auVar18._12_4_;
    uVar17 = FloatVectorPairwiseAdd(uVar17,uVar17,2);
    fVar16 = (float)uVar17 * fVar16;
    if ((int)((uint)*(byte *)(param_1 + 0x19e) << 0x1c) < 0) {
      iVar11 = *(int *)(param_1 + 8);
      auStack_8c[3] = 0;
      auStack_8c[4] = 0;
      auStack_8c[5] = 0;
      auStack_8c[6] = 0;
      if (iVar11 != 0) {
        auStack_8c[3] = FUN_00483d18(param_2 + 0x24,0,*(undefined4 *)(*(int *)(param_1 + 4) + 4));
        if (iVar11 != 1) {
          puVar9 = auStack_8c + 3;
          iVar11 = iVar11 + -1;
          iVar12 = 0;
          do {
            puVar9 = puVar9 + 1;
            iVar7 = *(int *)(param_1 + 4) + iVar12;
            uVar8 = FUN_00483d18(param_2 + 0x24,*(undefined4 *)(iVar7 + 4),
                                 *(undefined4 *)(iVar7 + 0xc));
            *puVar9 = uVar8;
            iVar12 = iVar12 + 8;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
      auVar19._8_8_ = 0xbd6bc8e3bd6bc8e3;
      auVar19._0_8_ = 0xbd6bc8e3bd6bc8e3;
      auVar24._4_4_ = auStack_8c[4];
      auVar24._0_4_ = auStack_8c[3];
      auVar24._8_4_ = auStack_8c[5];
      auVar24._12_4_ = auStack_8c[6];
      in_q11 = FloatVectorMult(auVar24,auVar19,2,0x20);
    }
  }
  fVar15 = 2.0 / fVar13 + fVar15;
  auVar18 = VectorReciprocalEstimate(auVar20,1);
  if (param_3[1] < 0x71) {
    if (param_3[2] < 0x70) {
      if (*param_3 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
      }
      iVar11 = (*DAT_006869a0)(0x83);
      uVar10 = iVar11 + 0x13U & 0xfffffff0;
      *(int *)(uVar10 - 4) = iVar11;
      *param_3 = uVar10;
      param_3[2] = 0x70;
    }
    param_3[1] = 0x70;
  }
  auVar20 = VectorReciprocalStep(auVar4,auVar18);
  puVar9 = (undefined4 *)*param_3;
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0xc0000000c0000000;
  puVar9[0x19] = fVar13;
  auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar2._0_8_ = 0x4180000041800000;
  *(longlong *)(puVar9 + 0xc) = in_q11._0_8_;
  *(longlong *)(puVar9 + 0xe) = in_q11._8_8_;
  puVar9[0x18] = fVar16;
  *(longlong *)(puVar9 + 8) = auVar21._0_8_;
  *(longlong *)(puVar9 + 10) = auVar21._8_8_;
  puVar9[0x11] = local_a8;
  auVar18 = FloatVectorMult(auVar18,auVar20,2,0x20);
  puVar9[0x12] = fVar14;
  fVar16 = 16.0;
  if ((int)((uint)(fVar15 < 16.0) << 0x1f) < 0) {
    fVar16 = fVar15;
  }
  *(undefined8 *)(puVar9 + 4) = uVar3;
  *(undefined8 *)(puVar9 + 6) = uVar6;
  auVar18 = FloatVectorAdd(auVar18,auVar18,2);
  puVar9[0x1a] = fVar16;
  auVar18 = FloatVectorAdd(auVar18,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),2);
  auVar18 = FloatVectorMin(auVar18,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),2,0x20);
  *puVar9 = local_a0;
  puVar9[1] = uStack_9c;
  puVar9[2] = uStack_98;
  puVar9[3] = uStack_94;
  puVar9[0x10] = local_a4;
  *(longlong *)(puVar9 + 0x14) = auVar18._0_8_;
  *(longlong *)(puVar9 + 0x16) = auVar18._8_8_;
  return;
}


// ==== 00454b70  FUN_00454b70  size=376

void FUN_00454b70(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_50;
  undefined4 auStack_4c [10];
  
  if (param_4[1] != 0x60) {
    puVar4 = (undefined4 *)*param_4;
    if ((uint)param_4[2] < 0x60) {
      if (puVar4 != (undefined4 *)0x0) {
        (*SUB_006869a4)(puVar4[-1]);
      }
      iVar1 = (*DAT_006869a0)(0x73);
      puVar4 = (undefined4 *)(iVar1 + 0x13U & 0xfffffff0);
      puVar4[-1] = iVar1;
      *param_4 = (int)puVar4;
      param_4[1] = 0x60;
      param_4[2] = 0x60;
    }
    else {
      param_4[1] = 0x60;
      if (puVar4 == (undefined4 *)0x0) goto LAB_00454c04;
    }
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar4 = 0;
    puVar4[1] = uVar3;
    puVar4[2] = uVar7;
    puVar4[3] = uVar8;
    puVar4[0x10] = 0;
    puVar4[0x11] = uVar3;
    puVar4[0x12] = uVar7;
    puVar4[0x13] = uVar8;
    puVar4[0xc] = 0;
    puVar4[0xd] = uVar3;
    puVar4[0xe] = uVar7;
    puVar4[0xf] = uVar8;
    puVar4[8] = 0;
    puVar4[9] = uVar3;
    puVar4[10] = uVar7;
    puVar4[0xb] = uVar8;
    puVar4[0x14] = 0;
    puVar4[0x15] = uVar3;
    puVar4[0x16] = uVar7;
    puVar4[0x17] = uVar8;
    puVar4[4] = 0;
    puVar4[5] = uVar3;
    puVar4[6] = uVar7;
    puVar4[7] = uVar8;
  }
LAB_00454c04:
  uVar3 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar4 = (undefined4 *)*param_4;
  iVar1 = param_3[1];
  local_50 = 0;
  auStack_4c[0] = uVar7;
  auStack_4c[1] = uVar8;
  auStack_4c[2] = uVar9;
  if (iVar1 != 0) {
    local_50 = FUN_00483d18(param_1,0,*(undefined4 *)(*param_3 + 4));
    if (iVar1 != 1) {
      puVar6 = &local_50;
      iVar1 = iVar1 + -1;
      iVar5 = 0;
      do {
        puVar6 = puVar6 + 1;
        uVar2 = FUN_00483d18(param_1,*(undefined4 *)(*param_3 + iVar5 + 4),
                             *(undefined4 *)(*param_3 + iVar5 + 0xc));
        *puVar6 = uVar2;
        iVar5 = iVar5 + 8;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  puVar6 = &local_50;
  *puVar4 = local_50;
  puVar4[1] = auStack_4c[0];
  puVar4[2] = auStack_4c[1];
  puVar4[3] = auStack_4c[2];
  iVar1 = param_3[1];
  local_50 = uVar3;
  auStack_4c[0] = uVar7;
  auStack_4c[1] = uVar8;
  auStack_4c[2] = uVar9;
  if (iVar1 != 0) {
    local_50 = FUN_00483d18(param_2,0,*(undefined4 *)(*param_3 + 4));
    if (iVar1 != 1) {
      iVar1 = iVar1 + -1;
      iVar5 = 0;
      do {
        puVar6 = puVar6 + 1;
        uVar3 = FUN_00483d18(param_2,*(undefined4 *)(*param_3 + iVar5 + 4),
                             *(undefined4 *)(*param_3 + iVar5 + 0xc));
        *puVar6 = uVar3;
        iVar5 = iVar5 + 8;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(puVar4 + 8) = 0x3e906eba3e906eba;
  *(undefined8 *)(puVar4 + 10) = 0x3e906eba3e906eba;
  puVar4[4] = local_50;
  puVar4[5] = auStack_4c[0];
  puVar4[6] = auStack_4c[1];
  puVar4[7] = auStack_4c[2];
  puVar4[0xc] = 0;
  puVar4[0xd] = uVar3;
  puVar4[0xe] = uVar7;
  puVar4[0xf] = uVar8;
  puVar4[0x14] = 0;
  puVar4[0x15] = uVar3;
  puVar4[0x16] = uVar7;
  puVar4[0x17] = uVar8;
  puVar4[0x10] = 0;
  puVar4[0x11] = uVar3;
  puVar4[0x12] = uVar7;
  puVar4[0x13] = uVar8;
  return;
}


// ==== 00454d08  FUN_00454d08  size=34

void FUN_00454d08(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_3 + 0xc);
  if (*(uint *)(param_1 + 0x2c) < *(uint *)(param_3 + 0xc)) {
    uVar1 = *(uint *)(param_1 + 0x2c);
  }
                    /* WARNING: Could not recover jumptable at 0x00454d28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_00454d30_1_0058f4cc)[uVar1])(param_2,param_3,param_4);
  return;
}


// ==== 00454d30  FUN_00454d30  size=118

void FUN_00454d30(undefined4 param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2[4];
  param_3[5] = 4;
  param_3[3] = 0;
  param_3[4] = param_2[4];
  if (param_3[2] < (uint)(iVar5 << 2)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar5 * 0x10 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = iVar5 << 2;
  }
  param_3[1] = iVar5 << 2;
  if (iVar5 != 0) {
    iVar1 = 0;
    iVar3 = 0;
    do {
      iVar4 = iVar3 * param_2[5];
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*param_3 + iVar1) = *(undefined4 *)(*param_2 + iVar4 * 4);
      iVar1 = iVar1 + 0x10;
    } while (iVar5 != iVar3);
  }
  return;
}


// ==== 00454db0  FUN_00454db0  size=288

void FUN_00454db0(float *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar7 = param_2[4];
  param_3[5] = 4;
  param_3[3] = 1;
  param_3[4] = param_2[4];
  if (param_3[2] < (uint)(iVar7 << 2)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar7 * 0x10 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = iVar7 << 2;
  }
  param_3[1] = iVar7 << 2;
  if (iVar7 != 0) {
    fVar8 = *param_1;
    iVar1 = 0;
    fVar10 = param_1[1];
    iVar3 = 0;
    fVar11 = param_1[2];
    fVar12 = param_1[4];
    fVar13 = param_1[5];
    fVar14 = param_1[6];
    fVar15 = param_1[8];
    fVar16 = param_1[9];
    fVar9 = param_1[10];
    do {
      iVar5 = iVar3 * param_2[5];
      iVar3 = iVar3 + 1;
      iVar4 = *param_2 + iVar5 * 4;
      iVar6 = *param_3 + iVar1;
      *(undefined4 *)(*param_3 + iVar1) = *(undefined4 *)(*param_2 + iVar5 * 4);
      iVar1 = iVar1 + 0x10;
      *(float *)(iVar6 + 4) =
           fVar13 * *(float *)(iVar4 + 4) + fVar16 * *(float *)(iVar4 + 8) +
           fVar10 * *(float *)(iVar4 + 0xc);
      *(float *)(iVar6 + 8) =
           fVar14 * *(float *)(iVar4 + 4) + fVar9 * *(float *)(iVar4 + 8) +
           fVar11 * *(float *)(iVar4 + 0xc);
      *(float *)(iVar6 + 0xc) =
           fVar12 * *(float *)(iVar4 + 4) + fVar15 * *(float *)(iVar4 + 8) +
           fVar8 * *(float *)(iVar4 + 0xc);
    } while (iVar7 != iVar3);
  }
  return;
}


// ==== 00454ed8  FUN_00454ed8  size=740

void FUN_00454ed8(undefined4 *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar7 = param_2[4];
  param_3[5] = 0xc;
  param_3[3] = 2;
  param_3[4] = param_2[4];
  if (param_3[2] < (uint)(iVar7 * 0xc)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar7 * 0x30 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = iVar7 * 0xc;
  }
  param_3[1] = iVar7 * 0xc;
  uStack_b4 = param_1[8];
  local_b0 = param_1[9];
  uStack_c0 = param_1[4];
  local_bc = param_1[5];
  local_ac = param_1[10];
  uStack_b8 = param_1[6];
  local_cc = *param_1;
  uStack_c8 = param_1[1];
  local_c4 = param_1[2];
  FUN_00457330(&local_cc,&local_a8);
  if (iVar7 != 0) {
    iVar1 = 0;
    iVar3 = 0x20;
    do {
      iVar6 = param_2[5] * iVar1;
      iVar1 = iVar1 + 1;
      pfVar4 = (float *)(*param_3 + iVar3);
      iVar3 = iVar3 + 0x30;
      iVar5 = *param_2 + iVar6 * 4;
      pfVar4[-8] = *(float *)(*param_2 + iVar6 * 4);
      pfVar4[-7] = local_a8 * *(float *)(iVar5 + 4) + local_9c * *(float *)(iVar5 + 8) +
                   local_90 * *(float *)(iVar5 + 0xc);
      pfVar4[-6] = local_a4 * *(float *)(iVar5 + 4) + local_98 * *(float *)(iVar5 + 8) +
                   local_8c * *(float *)(iVar5 + 0xc);
      pfVar4[-5] = local_a0 * *(float *)(iVar5 + 4) + local_94 * *(float *)(iVar5 + 8) +
                   local_88 * *(float *)(iVar5 + 0xc);
      fVar8 = *(float *)(iVar5 + 0x10);
      pfVar4[-4] = fVar8 * local_84;
      pfVar4[-3] = fVar8 * local_80;
      pfVar4[-2] = fVar8 * local_7c;
      pfVar4[-1] = fVar8 * local_78;
      *pfVar4 = fVar8 * local_74;
      fVar13 = *(float *)(iVar5 + 0x14);
      fVar9 = fVar8 * local_84 + fVar13 * local_70;
      pfVar4[-4] = fVar9;
      fVar10 = fVar8 * local_80 + fVar13 * local_6c;
      pfVar4[-3] = fVar10;
      fVar11 = fVar8 * local_7c + fVar13 * local_68;
      pfVar4[-2] = fVar11;
      fVar12 = fVar8 * local_78 + fVar13 * local_64;
      pfVar4[-1] = fVar12;
      fVar8 = fVar8 * local_74 + fVar13 * local_60;
      *pfVar4 = fVar8;
      fVar13 = *(float *)(iVar5 + 0x18);
      fVar9 = fVar9 + fVar13 * local_5c;
      pfVar4[-4] = fVar9;
      fVar10 = fVar10 + fVar13 * local_58;
      pfVar4[-3] = fVar10;
      fVar11 = fVar11 + fVar13 * local_54;
      pfVar4[-2] = fVar11;
      fVar12 = fVar12 + fVar13 * local_50;
      pfVar4[-1] = fVar12;
      fVar8 = fVar8 + fVar13 * local_4c;
      *pfVar4 = fVar8;
      fVar13 = *(float *)(iVar5 + 0x1c);
      fVar9 = fVar9 + fVar13 * local_48;
      pfVar4[-4] = fVar9;
      fVar10 = fVar10 + fVar13 * local_44;
      pfVar4[-3] = fVar10;
      fVar11 = fVar11 + fVar13 * local_40;
      pfVar4[-2] = fVar11;
      fVar12 = fVar12 + fVar13 * local_3c;
      pfVar4[-1] = fVar12;
      fVar8 = fVar8 + fVar13 * local_38;
      *pfVar4 = fVar8;
      fVar13 = *(float *)(iVar5 + 0x20);
      pfVar4[-4] = fVar9 + fVar13 * local_34;
      pfVar4[-3] = fVar10 + fVar13 * local_30;
      pfVar4[-2] = fVar11 + fVar13 * local_2c;
      pfVar4[-1] = fVar12 + fVar13 * local_28;
      *pfVar4 = fVar8 + fVar13 * local_24;
    } while (iVar7 != iVar1);
  }
  return;
}


// ==== 004551c4  FUN_004551c4  size=182

void FUN_004551c4(undefined4 *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined1 auStack_168 [332];
  
  iVar4 = param_2[4];
  param_3[5] = 0x10;
  param_3[3] = 3;
  param_3[4] = param_2[4];
  if (param_3[2] < (uint)(iVar4 << 4)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar4 * 0x40 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = iVar4 << 4;
  }
  param_3[1] = iVar4 << 4;
  local_16c = param_1[10];
  uStack_178 = param_1[6];
  local_174 = param_1[8];
  uStack_170 = param_1[9];
  uStack_180 = param_1[4];
  local_17c = param_1[5];
  local_18c = *param_1;
  uStack_188 = param_1[1];
  uStack_184 = param_1[2];
  FUN_00457dd0(&local_18c,auStack_168);
  if (iVar4 != 0) {
    iVar3 = 0;
    iVar1 = 0;
    do {
      FUN_00457ab0(auStack_168,*param_2 + iVar1 * param_2[5] * 4,*param_3 + iVar3);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x40;
    } while (iVar4 != iVar1);
  }
  return;
}


// ==== 00455284  FUN_00455284  size=188

void FUN_00455284(undefined4 *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 local_2b0;
  undefined1 auStack_2ac [656];
  
  iVar4 = param_2[4];
  param_3[5] = 0x1c;
  param_3[3] = 4;
  param_3[4] = param_2[4];
  if (param_3[2] < (uint)(iVar4 * 0x1c)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar4 * 0x70 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = iVar4 * 0x1c;
  }
  param_3[1] = iVar4 * 0x1c;
  local_2b0 = param_1[10];
  uStack_2bc = param_1[6];
  local_2b8 = param_1[8];
  uStack_2b4 = param_1[9];
  uStack_2c4 = param_1[4];
  local_2c0 = param_1[5];
  local_2d0 = *param_1;
  uStack_2cc = param_1[1];
  uStack_2c8 = param_1[2];
  FUN_00458a50(&local_2d0,auStack_2ac);
  if (iVar4 != 0) {
    iVar3 = 0;
    iVar1 = 0;
    do {
      FUN_00458530(auStack_2ac,*param_2 + iVar1 * param_2[5] * 4,*param_3 + iVar3);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x70;
    } while (iVar4 != iVar1);
  }
  return;
}


// ==== 00455348  FUN_00455348  size=190

void FUN_00455348(undefined4 *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 local_4a4;
  undefined4 uStack_4a0;
  undefined4 local_49c;
  undefined4 uStack_498;
  undefined4 local_494;
  undefined1 auStack_490 [1140];
  
  iVar4 = param_2[4];
  param_3[5] = 0x24;
  param_3[3] = 5;
  param_3[4] = param_2[4];
  if (param_3[2] < (uint)(iVar4 * 0x24)) {
    if (*param_3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_3 - 4));
    }
    iVar1 = (*DAT_006869a0)(iVar4 * 0x90 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_3 = uVar2;
    param_3[2] = iVar4 * 0x24;
  }
  param_3[1] = iVar4 * 0x24;
  local_494 = param_1[10];
  uStack_4a0 = param_1[6];
  local_49c = param_1[8];
  uStack_498 = param_1[9];
  uStack_4a8 = param_1[4];
  local_4a4 = param_1[5];
  local_4b4 = *param_1;
  uStack_4b0 = param_1[1];
  uStack_4ac = param_1[2];
  FUN_00459310(&local_4b4,auStack_490);
  if (iVar4 != 0) {
    iVar3 = 0;
    iVar1 = 0;
    do {
      FUN_004591b2(auStack_490,*param_2 + iVar1 * param_2[5] * 4,*param_3 + iVar3);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x90;
    } while (iVar4 != iVar1);
  }
  return;
}


// ==== 00455410  FUN_00455410  size=612

void FUN_00455410(int param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint local_50;
  int iStack_4c;
  
  uVar8 = *(uint *)(param_1 + 0x15c);
  uVar3 = *(uint *)(param_1 + 0x644);
  uVar9 = uVar8;
  if (uVar8 == 0) {
    uVar9 = 1;
  }
  if (uVar3 < uVar9) {
    piVar11 = (int *)(param_1 + 0x640);
    if (*(uint *)(param_1 + 0x648) < uVar9) {
      FUN_00459a80(piVar11,uVar9);
      uVar3 = *(uint *)(param_1 + 0x644);
    }
    if (uVar3 < uVar9) {
      iVar7 = uVar3 * 0x288;
      iVar10 = uVar9 + ~uVar3;
      uVar13 = 0;
      uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      if (uVar3 != *(uint *)(param_1 + 0x648)) goto LAB_0045548a;
      do {
        iVar5 = uVar3 << 1;
        if (uVar3 == 0) {
          iVar5 = 8;
        }
        FUN_00459a80(piVar11,iVar5);
        uVar3 = *(uint *)(param_1 + 0x644);
LAB_0045548a:
        do {
          puVar4 = (undefined8 *)(uVar3 * 0x288 + *(int *)(param_1 + 0x640));
          *(undefined4 *)(puVar4 + 0x31) = 0;
          *(undefined4 *)(puVar4 + 0x26) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x134) = uVar14;
          *(undefined4 *)(puVar4 + 0x27) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x13c) = uVar16;
          *(undefined4 *)(puVar4 + 2) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x14) = uVar14;
          *(undefined4 *)(puVar4 + 3) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x1c) = uVar16;
          *(undefined4 *)(puVar4 + 4) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x24) = uVar14;
          *(undefined4 *)(puVar4 + 5) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x2c) = uVar16;
          *(undefined4 *)(puVar4 + 6) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x34) = uVar14;
          *(undefined4 *)(puVar4 + 7) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x3c) = uVar16;
          *(undefined4 *)(puVar4 + 8) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x44) = uVar14;
          *(undefined4 *)(puVar4 + 9) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x4c) = uVar16;
          *(undefined4 *)(puVar4 + 10) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x54) = uVar14;
          *(undefined4 *)(puVar4 + 0xb) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x5c) = uVar16;
          *(undefined4 *)(puVar4 + 0xc) = uVar13;
          *(undefined4 *)((int)puVar4 + 100) = uVar14;
          *(undefined4 *)(puVar4 + 0xd) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x6c) = uVar16;
          *(undefined4 *)(puVar4 + 0xe) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x74) = uVar14;
          *(undefined4 *)(puVar4 + 0xf) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x7c) = uVar16;
          *(undefined4 *)(puVar4 + 0x2b) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x15c) = uVar14;
          *(undefined4 *)(puVar4 + 0x2c) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x164) = uVar16;
          puVar4[0x29] = 0x40b3178e;
          puVar4[0x2a] = 0x66b482dc7b995;
          *(undefined4 *)(puVar4 + 0x2d) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x16c) = uVar14;
          *(undefined4 *)(puVar4 + 0x2e) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x174) = uVar16;
          *(undefined4 *)(puVar4 + 0x2f) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x17c) = uVar14;
          *(undefined4 *)(puVar4 + 0x30) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x184) = uVar16;
          *(undefined4 *)(puVar4 + 0x36) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x1b4) = uVar14;
          *(undefined4 *)(puVar4 + 0x37) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x1bc) = uVar16;
          *(undefined4 *)(puVar4 + 0x34) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x1a4) = uVar14;
          *(undefined4 *)(puVar4 + 0x35) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x1ac) = uVar16;
          *puVar4 = 0x40b3178e;
          puVar4[1] = 0x66b482dc7b995;
          *(undefined4 *)(puVar4 + 0x1a) = 0;
          *(undefined4 *)((int)puVar4 + 0x124) = uVar13;
          *(undefined4 *)(puVar4 + 0x25) = uVar14;
          *(undefined4 *)((int)puVar4 + 300) = uVar15;
          *(undefined4 *)(puVar4 + 0x26) = uVar16;
          *(undefined4 *)(puVar4 + 0x28) = 0x3f800000;
          *(undefined4 *)(puVar4 + 0x32) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x194) = uVar14;
          *(undefined4 *)(puVar4 + 0x33) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x19c) = uVar16;
          *(undefined4 *)(puVar4 + 0x3e) = uVar13;
          *(undefined4 *)((int)puVar4 + 500) = uVar14;
          *(undefined4 *)(puVar4 + 0x3f) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x1fc) = uVar16;
          *(undefined4 *)((int)puVar4 + 0x1e4) = uVar13;
          *(undefined4 *)(puVar4 + 0x3d) = uVar14;
          *(undefined4 *)((int)puVar4 + 0x1ec) = uVar15;
          *(undefined4 *)(puVar4 + 0x3e) = uVar16;
          *(undefined4 *)((int)puVar4 + 0x1d4) = uVar13;
          *(undefined4 *)(puVar4 + 0x3b) = uVar14;
          *(undefined4 *)((int)puVar4 + 0x1dc) = uVar15;
          *(undefined4 *)(puVar4 + 0x3c) = uVar16;
          *(undefined4 *)((int)puVar4 + 0x1c4) = uVar13;
          *(undefined4 *)(puVar4 + 0x39) = uVar14;
          *(undefined4 *)((int)puVar4 + 0x1cc) = uVar15;
          *(undefined4 *)(puVar4 + 0x3a) = uVar16;
          *(undefined4 *)((int)puVar4 + 0x204) = uVar13;
          *(undefined4 *)(puVar4 + 0x41) = uVar14;
          *(undefined4 *)((int)puVar4 + 0x20c) = uVar15;
          *(undefined4 *)(puVar4 + 0x42) = uVar16;
          *(undefined4 *)((int)puVar4 + 0x20d) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x211) = uVar14;
          *(undefined4 *)((int)puVar4 + 0x215) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x219) = uVar16;
          *(undefined4 *)(puVar4 + 0x40) = 0x3f800000;
          *(undefined4 *)(puVar4 + 0x44) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x224) = uVar14;
          *(undefined4 *)(puVar4 + 0x45) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x22c) = uVar16;
          *(undefined4 *)((int)puVar4 + 0x244) = uVar13;
          *(undefined4 *)(puVar4 + 0x49) = uVar14;
          *(undefined4 *)((int)puVar4 + 0x24c) = uVar15;
          *(undefined4 *)(puVar4 + 0x4a) = uVar16;
          *(undefined4 *)(puVar4 + 0x46) = 2;
          *(undefined4 *)((int)puVar4 + 0x254) = 0;
          *(undefined4 *)(puVar4 + 0x4b) = 0;
          *(undefined4 *)((int)puVar4 + 0x234) = uVar13;
          *(undefined4 *)(puVar4 + 0x47) = uVar14;
          *(undefined4 *)((int)puVar4 + 0x23c) = uVar15;
          *(undefined4 *)(puVar4 + 0x48) = uVar16;
          *(undefined4 *)(puVar4 + 0x4c) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x264) = uVar14;
          *(undefined4 *)(puVar4 + 0x4d) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x26c) = uVar16;
          *(undefined4 *)(puVar4 + 0x50) = 0;
          *(undefined4 *)((int)puVar4 + 0x284) = 0;
          *(undefined4 *)(puVar4 + 0x4e) = uVar13;
          *(undefined4 *)((int)puVar4 + 0x274) = uVar14;
          *(undefined4 *)(puVar4 + 0x4f) = uVar15;
          *(undefined4 *)((int)puVar4 + 0x27c) = uVar16;
          *(undefined4 *)((int)puVar4 + 0x25c) = 0x3f400000;
          *(int *)(param_1 + 0x644) = *(int *)(param_1 + 0x644) + 1;
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x19d) << 0x1e)) {
            iVar12 = *piVar11;
            local_50 = 0;
            iStack_4c = 0;
            FUN_00538808(&local_50);
            uVar1 = (ulonglong)local_50 * 0x19660d +
                    (CONCAT44(iStack_4c * 0x19660d,0x3c6e0000) | 0xf35f);
            iVar6 = (int)(uVar1 >> 0x20);
            iVar5 = iVar12 + iVar7;
            *(int *)(iVar12 + iVar7) = (int)uVar1;
            lVar2 = (uVar1 & 0xffffffff) * 0x19660d +
                    (CONCAT44(iVar6 * 0x19660d,0x3c6e0000) | 0xf35f);
            *(int *)(iVar5 + 0xc) = (int)((ulonglong)lVar2 >> 0x20);
            *(int *)(iVar5 + 4) = iVar6;
            *(int *)(iVar5 + 8) = (int)lVar2;
            iVar5 = *piVar11;
            local_50 = 0;
            iStack_4c = 0;
            FUN_00538808(&local_50);
            uVar1 = (ulonglong)local_50 * 0x19660d +
                    (CONCAT44(iStack_4c * 0x19660d,0x3c6e0000) | 0xf35f);
            *(ulonglong *)(iVar5 + iVar7 + 0x148) = uVar1;
            *(ulonglong *)(iVar5 + iVar7 + 0x150) =
                 (uVar1 & 0xffffffff) * 0x19660d +
                 (CONCAT44((int)(uVar1 >> 0x20) * 0x19660d,0x3c6e0000) | 0xf35f);
          }
          if (iVar10 == 0) goto LAB_00455644;
          iVar7 = iVar7 + 0x288;
          uVar3 = *(uint *)(param_1 + 0x644);
          iVar10 = iVar10 + -1;
        } while (uVar3 != *(uint *)(param_1 + 0x648));
      } while( true );
    }
  }
LAB_00455644:
  if (1 < uVar8) {
    param_1 = param_1 + 0x5e8;
    uVar9 = FUN_005380c4(param_1);
    if (uVar9 != uVar8) {
      FUN_0053837c(param_1,1);
      FUN_00537c94(param_1,uVar8);
    }
  }
  return;
}


// ==== 00455690  FUN_00455690  size=3092

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00455690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,int *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auVar6 [12];
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  uint uVar13;
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined4 *puVar17;
  undefined1 (*pauVar18) [16];
  uint uVar19;
  bool bVar20;
  uint in_fpscr;
  undefined1 auVar21 [12];
  float fVar22;
  undefined1 auVar23 [16];
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined8 uVar28;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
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
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  
  auVar21._4_4_ = param_3;
  auVar21._0_4_ = param_2;
  auVar21._8_4_ = param_4;
  iVar9 = param_7[0x21];
  bVar20 = *(int *)(param_6 + 4) != iVar9;
  if (bVar20) {
    iVar9 = *param_7;
  }
  if (bVar20 && iVar9 != 0) {
    FUN_00456340(param_7);
    auVar6._4_8_ = auVar21._4_8_;
    auVar6._0_4_ = param_2;
    auVar33._0_8_ = auVar6._0_8_ << 0x20;
    auVar33._8_4_ = param_3;
    auVar33._12_4_ = param_4;
    auVar21 = auVar33._4_12_;
  }
  uVar19 = *(uint *)(param_5 + 0x18);
  piVar4 = param_7 + 1;
  param_7[0x21] = 4;
  iVar9 = uVar19 * 2;
  param_7[0x22] = iVar9;
  param_7[0x23] = *(int *)(param_5 + 0x10);
  iVar14 = *(int *)(param_5 + 0x30);
  if (*piVar4 != iVar14) {
    if (*piVar4 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_7[0x12] + -4));
      auVar25._12_4_ = auVar21._8_4_;
      auVar25._8_4_ = auVar21._4_4_;
      auVar25._0_8_ = auVar21._0_8_ << 0x20;
      auVar21 = auVar25._4_12_;
      param_7[1] = 0;
    }
    if (iVar14 != 0) {
      FUN_00459c38(piVar4,iVar14,piVar4);
      auVar29._12_4_ = auVar21._8_4_;
      auVar29._8_4_ = auVar21._4_4_;
      auVar29._0_8_ = auVar21._0_8_ << 0x20;
      auVar21 = auVar29._4_12_;
    }
  }
  puVar17 = (undefined4 *)*param_7;
  if (puVar17 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)(*DAT_006869a0)(0xac);
    iVar14 = (int)(iVar9 + ((uVar19 & 0x7fffffff) >> 0x1e)) >> 1;
    *puVar17 = 0;
    puVar17[1] = iVar9;
    puVar17[2] = iVar14;
    iVar14 = (*DAT_006869a0)(iVar14 * 0x20 + 0x13);
    uVar10 = iVar14 + 0x13U & 0xfffffff0;
    *(int *)(uVar10 - 4) = iVar14;
    puVar17[0x12] = uVar10;
    puVar17[0x13] = uVar10;
    puVar17[0x14] = uVar10;
    FUN_00459d8c(iVar9,uVar10,puVar17 + 3);
    puVar5 = puVar17 + 0x16;
    *puVar5 = 0;
    FUN_00459c38(puVar5,iVar9,puVar5);
    auVar31._12_4_ = auVar21._8_4_;
    auVar31._8_4_ = auVar21._4_4_;
    auVar31._0_8_ = auVar21._0_8_ << 0x20;
    auVar21 = auVar31._4_12_;
    *param_7 = (int)puVar17;
  }
  uVar10 = uVar19 * 8;
  FUN_003a827c(puVar17,param_6,*(undefined4 *)(param_5 + 0x10));
  pauVar18 = (undefined1 (*) [16])param_7[0x16];
  if ((uint)param_7[0x18] < uVar10) {
    if (pauVar18 != (undefined1 (*) [16])0x0) {
      (*SUB_006869a4)(*(undefined4 *)(pauVar18[-1] + 0xc));
    }
    iVar14 = (*DAT_006869a0)(uVar19 * 0x20 + 0x13);
    pauVar18 = (undefined1 (*) [16])(iVar14 + 0x13U & 0xfffffff0);
    *(int *)(pauVar18[-1] + 0xc) = iVar14;
    param_7[0x16] = (int)pauVar18;
    param_7[0x18] = uVar10;
  }
  auVar34._12_4_ = 0;
  auVar34._0_12_ = auVar21;
  auVar34 = auVar34 << 0x20;
  param_7[0x17] = uVar10;
  auVar33 = (undefined1  [16])0x0;
  pauVar11 = pauVar18 + uVar19;
  if (uVar19 == 0) {
    uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar25 = (undefined1  [16])0x0;
    uVar24 = 0;
    uVar28 = 0;
    auVar29 = (undefined1  [16])0x0;
    local_a0 = 0;
    uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_b0 = 0;
    auVar31 = (undefined1  [16])0x0;
    pauVar12 = pauVar18;
  }
  else {
    pauVar12 = (undefined1 (*) [16])*puVar17;
    auVar29 = FloatVectorMult(pauVar12[1],(undefined1  [16])0x0,2,0x20);
    auVar31 = FloatVectorMult(pauVar12[2],(undefined1  [16])0x0,2,0x20);
    auVar35 = FloatVectorMult(pauVar12[3],(undefined1  [16])0x0,2,0x20);
    auVar33 = FloatVectorAdd(*pauVar12,auVar29,2);
    auVar39 = FloatVectorMult(pauVar12[4],(undefined1  [16])0x0,2,0x20);
    auVar33 = FloatVectorAdd(auVar33,auVar31,2);
    auVar33 = FloatVectorSub(auVar33,auVar35,2,0x20);
    auVar33 = FloatVectorSub(auVar33,auVar39,2,0x20);
    auVar25 = FloatVectorMult(*pauVar12,auVar33,2,0x20);
    local_b0 = auVar33._0_4_;
    uStack_ac = auVar33._4_4_;
    uStack_a8 = auVar33._8_4_;
    uStack_a4 = auVar33._12_4_;
    auVar33 = FloatVectorAdd(auVar29,auVar25,2);
    auVar33 = FloatVectorAdd(auVar31,auVar33,2);
    auVar33 = FloatVectorSub(auVar33,auVar35,2,0x20);
    auVar33 = FloatVectorSub(auVar33,auVar39,2,0x20);
    auVar25 = FloatVectorMult(pauVar12[6],(undefined1  [16])0x0,2,0x20);
    auVar31 = FloatVectorMult(pauVar12[7],(undefined1  [16])0x0,2,0x20);
    auVar29 = FloatVectorMult(pauVar12[5],auVar33,2,0x20);
    auVar35 = FloatVectorMult(pauVar12[8],(undefined1  [16])0x0,2,0x20);
    auVar39 = FloatVectorMult(pauVar12[9],(undefined1  [16])0x0,2,0x20);
    local_a0 = auVar33._0_4_;
    uStack_9c = auVar33._4_4_;
    uStack_98 = auVar33._8_4_;
    uStack_94 = auVar33._12_4_;
    auVar33 = FloatVectorAdd(auVar25,auVar29,2);
    auVar33 = FloatVectorAdd(auVar31,auVar33,2);
    auVar33 = FloatVectorSub(auVar33,auVar35,2,0x20);
    auVar29 = FloatVectorSub(auVar33,auVar39,2,0x20);
    auVar33 = FloatVectorMult(pauVar12[5],auVar29,2,0x20);
    uVar24 = auVar29._0_8_;
    uVar28 = auVar29._8_8_;
    auVar33 = FloatVectorAdd(auVar25,auVar33,2);
    auVar33 = FloatVectorAdd(auVar31,auVar33,2);
    auVar33 = FloatVectorSub(auVar33,auVar35,2,0x20);
    auVar29 = FloatVectorSub(auVar33,auVar39,2,0x20);
    auVar31 = FloatVectorMult(pauVar12[0xb],(undefined1  [16])0x0,2,0x20);
    auVar39 = FloatVectorMult(pauVar12[0xc],(undefined1  [16])0x0,2,0x20);
    auVar25 = FloatVectorMult(pauVar12[10],auVar29,2,0x20);
    auVar36 = FloatVectorMult(pauVar12[0xd],(undefined1  [16])0x0,2,0x20);
    auVar33 = FloatVectorMult(pauVar12[0xe],(undefined1  [16])0x0,2,0x20);
    auVar25 = FloatVectorAdd(auVar31,auVar25,2);
    auVar25 = FloatVectorAdd(auVar39,auVar25,2);
    auVar25 = FloatVectorSub(auVar25,auVar36,2,0x20);
    auVar25 = FloatVectorSub(auVar25,auVar33,2,0x20);
    auVar35 = FloatVectorMult(pauVar12[10],auVar25,2,0x20);
    auVar31 = FloatVectorAdd(auVar31,auVar35,2);
    auVar31 = FloatVectorAdd(auVar39,auVar31,2);
    auVar31 = FloatVectorSub(auVar31,auVar36,2,0x20);
    auVar33 = FloatVectorSub(auVar31,auVar33,2,0x20);
    auVar35._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar35._0_8_ = 0x3f8000003f800000;
    auVar31 = *(undefined1 (*) [16])(auVar35 << 0x40 | auVar35);
    *(longlong *)*pauVar18 = auVar33._0_8_;
    *(longlong *)(*pauVar18 + 8) = auVar33._8_8_;
    pauVar12 = pauVar18 + 1;
  }
  if (pauVar12 != pauVar11) {
    pauVar16 = (undefined1 (*) [16])*puVar17;
    auVar34 = FloatVectorMult(*pauVar16,(undefined1  [16])0x0,2,0x20);
    auVar35 = FloatVectorMult(auVar31,pauVar16[1],2,0x20);
    auVar37 = FloatVectorMult(pauVar16[2],(undefined1  [16])0x0,2,0x20);
    auVar39._4_4_ = uStack_ac;
    auVar39._0_4_ = local_b0;
    auVar39._8_4_ = uStack_a8;
    auVar39._12_4_ = uStack_a4;
    auVar30 = FloatVectorMult(auVar39,pauVar16[1],2,0x20);
    auVar35 = FloatVectorAdd(auVar34,auVar35,2);
    auVar39 = FloatVectorMult(auVar39,pauVar16[3],2,0x20);
    auVar34 = FloatVectorMult(pauVar16[4],(undefined1  [16])0x0,2,0x20);
    auVar36._4_4_ = uStack_9c;
    auVar36._0_4_ = local_a0;
    auVar36._8_4_ = uStack_98;
    auVar36._12_4_ = uStack_94;
    auVar35 = FloatVectorAdd(auVar35,auVar37,2);
    auVar38._8_8_ = uVar28;
    auVar38._0_8_ = uVar24;
    auVar35 = FloatVectorSub(auVar35,auVar39,2,0x20);
    auVar35 = FloatVectorSub(auVar35,auVar34,2,0x20);
    auVar39 = FloatVectorMult(*pauVar16,auVar35,2,0x20);
    auVar39 = FloatVectorAdd(auVar30,auVar39,2);
    auVar30 = FloatVectorMult(auVar36,pauVar16[3],2,0x20);
    auVar39 = FloatVectorAdd(auVar37,auVar39,2);
    auVar39 = FloatVectorSub(auVar39,auVar30,2,0x20);
    auVar39 = FloatVectorSub(auVar39,auVar34,2,0x20);
    auVar36 = FloatVectorMult(auVar36,pauVar16[6],2,0x20);
    auVar34 = FloatVectorMult(pauVar16[7],(undefined1  [16])0x0,2,0x20);
    auVar37 = FloatVectorMult(pauVar16[5],auVar39,2,0x20);
    auVar30 = FloatVectorMult(auVar38,pauVar16[6],2,0x20);
    auVar36 = FloatVectorAdd(auVar36,auVar37,2);
    auVar38 = FloatVectorMult(auVar38,pauVar16[8],2,0x20);
    auVar36 = FloatVectorAdd(auVar34,auVar36,2);
    auVar36 = FloatVectorSub(auVar36,auVar38,2,0x20);
    auVar40 = FloatVectorMult(pauVar16[9],(undefined1  [16])0x0,2,0x20);
    auVar36 = FloatVectorSub(auVar36,auVar40,2,0x20);
    auVar38 = FloatVectorMult(pauVar16[5],auVar36,2,0x20);
    auVar38 = FloatVectorAdd(auVar30,auVar38,2);
    auVar30 = FloatVectorMult(auVar29,pauVar16[8],2,0x20);
    auVar34 = FloatVectorAdd(auVar34,auVar38,2);
    auVar34 = FloatVectorSub(auVar34,auVar30,2,0x20);
    auVar37 = FloatVectorMult(pauVar16[0xc],(undefined1  [16])0x0,2,0x20);
    auVar38 = FloatVectorSub(auVar34,auVar40,2,0x20);
    auVar30 = FloatVectorMult(auVar29,pauVar16[0xb],2,0x20);
    auVar40 = FloatVectorMult(auVar25,pauVar16[0xb],2,0x20);
    auVar34 = FloatVectorMult(pauVar16[10],auVar38,2,0x20);
    auVar30 = FloatVectorAdd(auVar30,auVar34,2);
    auVar34 = FloatVectorMult(auVar25,pauVar16[0xd],2,0x20);
    auVar41 = FloatVectorMult(auVar33,pauVar16[0xd],2,0x20);
    auVar30 = FloatVectorAdd(auVar37,auVar30,2);
    auVar30 = FloatVectorSub(auVar30,auVar34,2,0x20);
    auVar34 = FloatVectorMult(pauVar16[0xe],(undefined1  [16])0x0,2,0x20);
    auVar32 = FloatVectorSub(auVar30,auVar34,2,0x20);
    auVar30 = FloatVectorMult(pauVar16[10],auVar32,2,0x20);
    auVar30 = FloatVectorAdd(auVar40,auVar30,2);
    auVar30 = FloatVectorAdd(auVar37,auVar30,2);
    auVar30 = FloatVectorSub(auVar30,auVar41,2,0x20);
    auVar30 = FloatVectorSub(auVar30,auVar34,2,0x20);
    *(longlong *)*pauVar12 = auVar30._0_8_;
    *(longlong *)(*pauVar12 + 8) = auVar30._8_8_;
    if (pauVar12 + 1 != pauVar11) {
      pauVar15 = (undefined1 (*) [16])*puVar17;
      pauVar16 = pauVar12 + 2;
      auVar40 = FloatVectorMult(*pauVar15,(undefined1  [16])0x0,2,0x20);
      auVar37 = FloatVectorMult(pauVar15[1],(undefined1  [16])0x0,2,0x20);
      auVar34 = FloatVectorMult(auVar31,pauVar15[2],2,0x20);
      auVar37 = FloatVectorAdd(auVar40,auVar37,2);
      auVar31 = FloatVectorMult(auVar35,pauVar15[3],2,0x20);
      auVar40._4_4_ = uStack_9c;
      auVar40._0_4_ = local_a0;
      auVar40._8_4_ = uStack_98;
      auVar40._12_4_ = uStack_94;
      auVar41 = FloatVectorAdd(auVar37,auVar34,2);
      auVar37._4_4_ = uStack_ac;
      auVar37._0_4_ = local_b0;
      auVar37._8_4_ = uStack_a8;
      auVar37._12_4_ = uStack_a4;
      auVar34 = FloatVectorMult(auVar37,pauVar15[4],2,0x20);
      auVar31 = FloatVectorSub(auVar41,auVar31,2,0x20);
      auVar37 = FloatVectorMult(auVar37,pauVar15[2],2,0x20);
      auVar31 = FloatVectorSub(auVar31,auVar34,2,0x20);
      auVar41 = FloatVectorMult(auVar35,pauVar15[1],2,0x20);
      auVar34 = FloatVectorMult(*pauVar15,auVar31,2,0x20);
      auVar34 = FloatVectorAdd(auVar41,auVar34,2);
      auVar26 = FloatVectorMult(auVar39,pauVar15[3],2,0x20);
      auVar34 = FloatVectorAdd(auVar37,auVar34,2);
      auVar37 = FloatVectorMult(auVar40,pauVar15[4],2,0x20);
      auVar41 = FloatVectorMult(auVar39,pauVar15[6],2,0x20);
      auVar34 = FloatVectorSub(auVar34,auVar26,2,0x20);
      auVar40 = FloatVectorMult(auVar40,pauVar15[7],2,0x20);
      auVar37 = FloatVectorSub(auVar34,auVar37,2,0x20);
      auVar34 = FloatVectorMult(auVar36,pauVar15[8],2,0x20);
      auVar26 = FloatVectorMult(pauVar15[5],auVar37,2,0x20);
      auVar23 = FloatVectorAdd(auVar41,auVar26,2);
      auVar41._8_8_ = uVar28;
      auVar41._0_8_ = uVar24;
      auVar26 = FloatVectorMult(auVar41,pauVar15[7],2,0x20);
      auVar40 = FloatVectorAdd(auVar40,auVar23,2);
      auVar40 = FloatVectorSub(auVar40,auVar34,2,0x20);
      auVar34 = FloatVectorMult(auVar41,pauVar15[9],2,0x20);
      auVar40 = FloatVectorSub(auVar40,auVar34,2,0x20);
      auVar41 = FloatVectorMult(auVar36,pauVar15[6],2,0x20);
      auVar34 = FloatVectorMult(pauVar15[5],auVar40,2,0x20);
      auVar34 = FloatVectorAdd(auVar41,auVar34,2);
      auVar41 = FloatVectorMult(auVar38,pauVar15[8],2,0x20);
      auVar34 = FloatVectorAdd(auVar26,auVar34,2);
      auVar26 = FloatVectorMult(auVar29,pauVar15[9],2,0x20);
      auVar34 = FloatVectorSub(auVar34,auVar41,2,0x20);
      auVar41 = FloatVectorSub(auVar34,auVar26,2,0x20);
      auVar34 = pauVar15[0xb];
      auVar23 = FloatVectorMult(auVar29,pauVar15[0xc],2,0x20);
      auVar29 = FloatVectorMult(auVar38,auVar34,2,0x20);
      auVar26 = FloatVectorMult(pauVar15[10],auVar41,2,0x20);
      auVar29 = FloatVectorAdd(auVar29,auVar26,2);
      auVar29 = FloatVectorAdd(auVar23,auVar29,2);
      auVar26 = FloatVectorMult(auVar32,pauVar15[0xd],2,0x20);
      auVar29 = FloatVectorSub(auVar29,auVar26,2,0x20);
      auVar26 = FloatVectorMult(auVar25,pauVar15[0xe],2,0x20);
      auVar29 = FloatVectorSub(auVar29,auVar26,2,0x20);
      auVar23 = FloatVectorMult(pauVar15[10],auVar29,2,0x20);
      auVar25 = FloatVectorMult(auVar25,pauVar15[0xc],2,0x20);
      auVar26 = FloatVectorMult(auVar32,auVar34,2,0x20);
      auVar27 = FloatVectorMult(auVar33,pauVar15[0xe],2,0x20);
      auVar33 = FloatVectorAdd(auVar26,auVar23,2);
      auVar26 = FloatVectorMult(auVar30,pauVar15[0xd],2,0x20);
      auVar33 = FloatVectorAdd(auVar25,auVar33,2);
      auVar33 = FloatVectorSub(auVar33,auVar26,2,0x20);
      auVar33 = FloatVectorSub(auVar33,auVar27,2,0x20);
      *(longlong *)pauVar12[1] = auVar33._0_8_;
      *(longlong *)(pauVar12[1] + 8) = auVar33._8_8_;
      uVar24 = auVar32._0_8_;
      uVar28 = auVar32._8_8_;
      uVar7 = auVar29._0_8_;
      uVar8 = auVar29._8_8_;
      for (; auVar25 = auVar41, pauVar16 != pauVar11; pauVar16 = pauVar16 + 1) {
        pauVar12 = (undefined1 (*) [16])*puVar17;
        auVar34 = FloatVectorMult(*pauVar12,(undefined1  [16])0x0,2,0x20);
        auVar29 = FloatVectorMult(pauVar12[1],(undefined1  [16])0x0,2,0x20);
        auVar32 = FloatVectorMult(pauVar12[2],(undefined1  [16])0x0,2,0x20);
        auVar29 = FloatVectorAdd(auVar34,auVar29,2);
        auVar41 = FloatVectorMult(auVar35,pauVar12[2],2,0x20);
        auVar34 = FloatVectorMult(auVar31,pauVar12[3],2,0x20);
        auVar29 = FloatVectorAdd(auVar29,auVar32,2);
        auVar32 = FloatVectorMult(auVar35,pauVar12[4],2,0x20);
        auVar35 = FloatVectorMult(auVar37,pauVar12[3],2,0x20);
        auVar29 = FloatVectorSub(auVar29,auVar34,2,0x20);
        auVar23 = FloatVectorSub(auVar29,auVar32,2,0x20);
        auVar29 = FloatVectorMult(auVar31,pauVar12[1],2,0x20);
        auVar34 = FloatVectorMult(*pauVar12,auVar23,2,0x20);
        auVar29 = FloatVectorAdd(auVar29,auVar34,2);
        auVar29 = FloatVectorAdd(auVar41,auVar29,2);
        auVar34 = FloatVectorMult(auVar39,pauVar12[4],2,0x20);
        auVar29 = FloatVectorSub(auVar29,auVar35,2,0x20);
        auVar29 = FloatVectorSub(auVar29,auVar34,2,0x20);
        auVar32 = FloatVectorMult(auVar37,pauVar12[6],2,0x20);
        auVar35 = FloatVectorMult(auVar40,pauVar12[6],2,0x20);
        auVar41 = FloatVectorMult(pauVar12[5],auVar29,2,0x20);
        auVar34 = FloatVectorMult(auVar39,pauVar12[7],2,0x20);
        auVar39 = FloatVectorAdd(auVar32,auVar41,2);
        auVar32 = FloatVectorMult(auVar40,pauVar12[8],2,0x20);
        auVar34 = FloatVectorAdd(auVar34,auVar39,2);
        auVar34 = FloatVectorSub(auVar34,auVar32,2,0x20);
        auVar39 = FloatVectorMult(auVar36,pauVar12[9],2,0x20);
        auVar27 = FloatVectorSub(auVar34,auVar39,2,0x20);
        auVar39 = FloatVectorMult(auVar36,pauVar12[7],2,0x20);
        auVar34 = FloatVectorMult(pauVar12[5],auVar27,2,0x20);
        auVar34 = FloatVectorAdd(auVar35,auVar34,2);
        auVar35 = FloatVectorMult(auVar25,pauVar12[8],2,0x20);
        auVar34 = FloatVectorAdd(auVar39,auVar34,2);
        auVar39 = FloatVectorMult(auVar38,pauVar12[9],2,0x20);
        auVar34 = FloatVectorSub(auVar34,auVar35,2,0x20);
        auVar41 = FloatVectorSub(auVar34,auVar39,2,0x20);
        auVar36 = FloatVectorMult(auVar25,pauVar12[0xb],2,0x20);
        auVar34 = FloatVectorMult(auVar38,pauVar12[0xc],2,0x20);
        auVar35 = FloatVectorMult(pauVar12[10],auVar41,2,0x20);
        auVar32._8_8_ = uVar8;
        auVar32._0_8_ = uVar7;
        auVar39 = FloatVectorMult(auVar32,pauVar12[0xb],2,0x20);
        auVar26._8_8_ = uVar28;
        auVar26._0_8_ = uVar24;
        auVar36 = FloatVectorAdd(auVar36,auVar35,2);
        auVar35 = FloatVectorMult(auVar26,pauVar12[0xc],2,0x20);
        auVar36 = FloatVectorAdd(auVar34,auVar36,2);
        auVar34 = FloatVectorMult(auVar32,pauVar12[0xd],2,0x20);
        auVar34 = FloatVectorSub(auVar36,auVar34,2,0x20);
        auVar36 = FloatVectorMult(auVar26,pauVar12[0xe],2,0x20);
        auVar32 = FloatVectorSub(auVar34,auVar36,2,0x20);
        auVar34 = FloatVectorMult(pauVar12[10],auVar32,2,0x20);
        auVar34 = FloatVectorAdd(auVar39,auVar34,2);
        auVar39 = FloatVectorMult(auVar33,pauVar12[0xd],2,0x20);
        auVar34 = FloatVectorAdd(auVar35,auVar34,2);
        auVar35 = FloatVectorMult(auVar30,pauVar12[0xe],2,0x20);
        auVar34 = FloatVectorSub(auVar34,auVar39,2,0x20);
        auVar34 = FloatVectorSub(auVar34,auVar35,2,0x20);
        *(longlong *)*pauVar16 = auVar34._0_8_;
        *(longlong *)(*pauVar16 + 8) = auVar34._8_8_;
        auVar35 = auVar31;
        auVar39 = auVar37;
        auVar36 = auVar40;
        auVar38 = auVar25;
        uVar24 = uVar7;
        uVar28 = uVar8;
        auVar30 = auVar33;
        auVar31 = auVar23;
        auVar37 = auVar29;
        auVar40 = auVar27;
        uVar7 = auVar32._0_8_;
        uVar8 = auVar32._8_8_;
        auVar33 = auVar34;
        auVar34 = auVar25;
      }
    }
  }
  in_fpscr = in_fpscr & 0xfeffffff;
  FUN_0057a3f4(pauVar11,uVar19 << 4);
  auVar30._0_8_ = auVar34._4_8_ << 0x20;
  if (uVar19 != 0) {
    auVar30._8_4_ = 0x40c90fdb;
    auVar30._12_4_ = 0x3f000000;
    auVar23._0_4_ = (float)VectorUnsignedToFloat(iVar9 + -1,(byte)(in_fpscr >> 0x16) & 3);
    auVar23._8_8_ = auVar30._8_8_;
    auVar23._4_4_ = 0x3f7ffff7;
    auVar27._4_12_ = auVar23._4_12_;
    auVar27._0_4_ = 6.2831855 / auVar23._0_4_;
    uVar10 = uVar19 & 0x7fffffff;
    pauVar11 = pauVar18;
    uVar13 = uVar19;
    do {
      fVar22 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
      VectorSignedToFloat((int)(auVar27._0_4_ * fVar22 * 0.31830987),(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      uVar13 = uVar13 - 1;
      uVar3 = VectorGetElement(auVar27._0_8_,0,4,0);
      auVar33 = VectorMultiply(*pauVar11,uVar3,4);
      *(longlong *)*pauVar11 = auVar33._0_8_;
      *(longlong *)(*pauVar11 + 8) = auVar33._8_8_;
      pauVar11 = pauVar11 + 1;
      uVar10 = uVar10 + 1;
    } while (uVar13 != 0);
  }
  FUN_0042ca80(puVar17 + 1,pauVar18,pauVar18,0);
  fVar22 = (float)VectorUnsignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  pauVar11 = pauVar18 + uVar19 * 2;
  fVar22 = 1.0 / fVar22;
  if (DAT_006ec9df != '\0') {
    if ((uVar19 & 0x7fffff8) != 0) {
      bVar20 = ((uint)pauVar18 & 0xff) != 0;
      pauVar12 = (undefined1 (*) [16])0x0;
      if (bVar20) {
        pauVar12 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00);
      }
      if (bVar20 && pauVar18 != pauVar12) {
        do {
          *(float *)*pauVar18 = fVar22 * *(float *)*pauVar18;
          pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
        } while (pauVar12 != pauVar18);
        pauVar18 = pauVar12;
        if (pauVar12 == (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00)) goto joined_r0x00456144;
      }
      else {
        pauVar12 = pauVar18;
        if (pauVar18 == (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00)) goto joined_r0x00456144;
      }
      pauVar18 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
      auVar1._8_8_ = CONCAT44(fVar22,fVar22);
      auVar1._0_8_ = CONCAT44(fVar22,fVar22);
      do {
        auVar29 = FloatVectorMult(auVar1,*pauVar12,2,0x20);
        auVar34 = FloatVectorMult(auVar1,pauVar12[2],2,0x20);
        auVar35 = FloatVectorMult(auVar1,pauVar12[6],2,0x20);
        auVar39 = FloatVectorMult(auVar1,pauVar12[4],2,0x20);
        auVar36 = FloatVectorMult(auVar1,pauVar12[1],2,0x20);
        auVar31 = FloatVectorMult(auVar1,pauVar12[5],2,0x20);
        auVar33 = pauVar12[7];
        auVar25 = FloatVectorMult(auVar1,pauVar12[3],2,0x20);
        *(longlong *)pauVar12[1] = auVar36._0_8_;
        *(longlong *)(pauVar12[1] + 8) = auVar36._8_8_;
        auVar33 = FloatVectorMult(auVar1,auVar33,2,0x20);
        *(longlong *)*pauVar12 = auVar29._0_8_;
        *(longlong *)(*pauVar12 + 8) = auVar29._8_8_;
        *(longlong *)pauVar12[3] = auVar25._0_8_;
        *(longlong *)(pauVar12[3] + 8) = auVar25._8_8_;
        *(longlong *)pauVar12[5] = auVar31._0_8_;
        *(longlong *)(pauVar12[5] + 8) = auVar31._8_8_;
        *(longlong *)pauVar12[2] = auVar34._0_8_;
        *(longlong *)(pauVar12[2] + 8) = auVar34._8_8_;
        *(longlong *)pauVar12[4] = auVar39._0_8_;
        *(longlong *)(pauVar12[4] + 8) = auVar39._8_8_;
        *(longlong *)pauVar12[7] = auVar33._0_8_;
        *(longlong *)(pauVar12[7] + 8) = auVar33._8_8_;
        *(longlong *)pauVar12[6] = auVar35._0_8_;
        *(longlong *)(pauVar12[6] + 8) = auVar35._8_8_;
        auVar33 = FloatVectorMult(auVar1,pauVar12[8],2,0x20);
        auVar25 = FloatVectorMult(auVar1,pauVar12[9],2,0x20);
        *(longlong *)pauVar12[9] = auVar25._0_8_;
        *(longlong *)(pauVar12[9] + 8) = auVar25._8_8_;
        *(longlong *)pauVar12[8] = auVar33._0_8_;
        *(longlong *)(pauVar12[8] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar1,pauVar12[10],2,0x20);
        auVar25 = FloatVectorMult(auVar1,pauVar12[0xb],2,0x20);
        *(longlong *)pauVar12[0xb] = auVar25._0_8_;
        *(longlong *)(pauVar12[0xb] + 8) = auVar25._8_8_;
        *(longlong *)pauVar12[10] = auVar33._0_8_;
        *(longlong *)(pauVar12[10] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar1,pauVar12[0xc],2,0x20);
        auVar25 = FloatVectorMult(auVar1,pauVar12[0xd],2,0x20);
        *(longlong *)pauVar12[0xd] = auVar25._0_8_;
        *(longlong *)(pauVar12[0xd] + 8) = auVar25._8_8_;
        *(longlong *)pauVar12[0xc] = auVar33._0_8_;
        *(longlong *)(pauVar12[0xc] + 8) = auVar33._8_8_;
        pauVar16 = pauVar12 + 0x10;
        auVar33 = FloatVectorMult(auVar1,pauVar12[0xe],2,0x20);
        auVar25 = FloatVectorMult(auVar1,pauVar12[0xf],2,0x20);
        *(longlong *)pauVar12[0xf] = auVar25._0_8_;
        *(longlong *)(pauVar12[0xf] + 8) = auVar25._8_8_;
        *(longlong *)pauVar12[0xe] = auVar33._0_8_;
        *(longlong *)(pauVar12[0xe] + 8) = auVar33._8_8_;
        pauVar12 = pauVar16;
      } while (pauVar16 != pauVar18);
    }
joined_r0x00456144:
    for (; pauVar18 != pauVar11; pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4)) {
      *(float *)*pauVar18 = fVar22 * *(float *)*pauVar18;
    }
    return;
  }
  if ((uVar19 & 0x7fffff8) == 0) goto joined_r0x004562a6;
  bVar20 = ((uint)pauVar18 & 0xff) != 0;
  pauVar12 = (undefined1 (*) [16])0x0;
  if (bVar20) {
    pauVar12 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00);
  }
  if (bVar20 && pauVar18 != pauVar12) {
    do {
      *(float *)*pauVar18 = fVar22 * *(float *)*pauVar18;
      pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
    } while (pauVar12 != pauVar18);
    if (pauVar12 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00)) goto LAB_00456198;
  }
  else {
    pauVar12 = pauVar18;
    if (pauVar18 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00)) {
LAB_00456198:
      auVar2._8_8_ = CONCAT44(fVar22,fVar22);
      auVar2._0_8_ = CONCAT44(fVar22,fVar22);
      do {
        auVar33 = FloatVectorMult(auVar2,*pauVar12,2,0x20);
        *(longlong *)*pauVar12 = auVar33._0_8_;
        *(longlong *)(*pauVar12 + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[1],2,0x20);
        *(longlong *)pauVar12[1] = auVar33._0_8_;
        *(longlong *)(pauVar12[1] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[2],2,0x20);
        *(longlong *)pauVar12[2] = auVar33._0_8_;
        *(longlong *)(pauVar12[2] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[3],2,0x20);
        *(longlong *)pauVar12[3] = auVar33._0_8_;
        *(longlong *)(pauVar12[3] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[4],2,0x20);
        *(longlong *)pauVar12[4] = auVar33._0_8_;
        *(longlong *)(pauVar12[4] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[5],2,0x20);
        *(longlong *)pauVar12[5] = auVar33._0_8_;
        *(longlong *)(pauVar12[5] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[6],2,0x20);
        *(longlong *)pauVar12[6] = auVar33._0_8_;
        *(longlong *)(pauVar12[6] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[7],2,0x20);
        *(longlong *)pauVar12[7] = auVar33._0_8_;
        *(longlong *)(pauVar12[7] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[8],2,0x20);
        *(longlong *)pauVar12[8] = auVar33._0_8_;
        *(longlong *)(pauVar12[8] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[9],2,0x20);
        *(longlong *)pauVar12[9] = auVar33._0_8_;
        *(longlong *)(pauVar12[9] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[10],2,0x20);
        *(longlong *)pauVar12[10] = auVar33._0_8_;
        *(longlong *)(pauVar12[10] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[0xb],2,0x20);
        *(longlong *)pauVar12[0xb] = auVar33._0_8_;
        *(longlong *)(pauVar12[0xb] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[0xc],2,0x20);
        *(longlong *)pauVar12[0xc] = auVar33._0_8_;
        *(longlong *)(pauVar12[0xc] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[0xd],2,0x20);
        *(longlong *)pauVar12[0xd] = auVar33._0_8_;
        *(longlong *)(pauVar12[0xd] + 8) = auVar33._8_8_;
        auVar33 = FloatVectorMult(auVar2,pauVar12[0xe],2,0x20);
        *(longlong *)pauVar12[0xe] = auVar33._0_8_;
        *(longlong *)(pauVar12[0xe] + 8) = auVar33._8_8_;
        pauVar18 = pauVar12 + 0x10;
        auVar33 = FloatVectorMult(auVar2,pauVar12[0xf],2,0x20);
        *(longlong *)pauVar12[0xf] = auVar33._0_8_;
        *(longlong *)(pauVar12[0xf] + 8) = auVar33._8_8_;
        pauVar12 = pauVar18;
      } while (pauVar18 != (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00));
    }
  }
  pauVar18 = (undefined1 (*) [16])((uint)pauVar11 & 0xffffff00);
joined_r0x004562a6:
  for (; pauVar18 != pauVar11; pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4)) {
    *(float *)*pauVar18 = fVar22 * *(float *)*pauVar18;
  }
  return;
}


// ==== 004556ba  FUN_004556ba  size=12

void FUN_004556ba(int *param_1)

{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)*param_1;
    if (piVar1[0x16] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(piVar1[0x27] + -4));
      piVar1[0x16] = 0;
    }
    if (piVar1[1] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(piVar1[0x12] + -4));
      piVar1[1] = 0;
    }
    if (*piVar1 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*piVar1 + -4));
    }
    (*SUB_006869a4)(piVar1);
    *param_1 = 0;
    return;
  }
  return;
}


// ==== 00456340  FUN_00456340  size=80

void FUN_00456340(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1[0x16] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(piVar1[0x27] + -4));
    piVar1[0x16] = 0;
  }
  if (piVar1[1] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(piVar1[0x12] + -4));
    piVar1[1] = 0;
  }
  if (*piVar1 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*piVar1 + -4));
  }
  (*SUB_006869a4)(piVar1);
  *param_1 = 0;
  return;
}


// ==== 004563a0  FUN_004563a0  size=112

void FUN_004563a0(int param_1,int param_2,int param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint local_18;
  int iStack_14;
  
  uVar2 = param_4 & 0xfffffffc;
  if ((param_4 & 3) != 0) {
    uVar2 = uVar2 + 4;
  }
  uVar2 = (*(uint *)(param_2 + 0x88) >> 1) * uVar2 + param_3;
  if (*(uint *)(param_2 + 0x80) < uVar2) {
    if ((*(uint *)(param_2 + 0x80) == 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x19d) << 0x1e)))
    {
      local_18 = 0;
      iStack_14 = 0;
      FUN_00538808(&local_18);
      uVar1 = (ulonglong)local_18 * 0x19660d + (CONCAT44(iStack_14 * 0x19660d,0x3c6e0000) | 0xf35f);
      *(ulonglong *)(param_2 + 0x70) = uVar1;
      *(ulonglong *)(param_2 + 0x78) =
           (uVar1 & 0xffffffff) * 0x19660d +
           (CONCAT44((int)(uVar1 >> 0x20) * 0x19660d,0x3c6e0000) | 0xf35f);
    }
    FUN_00456410(param_2,uVar2);
  }
  return;
}


// ==== 00456410  FUN_00456410  size=238

void FUN_00456410(int param_1,uint param_2)

{
  int iVar1;
  void *__dest;
  float *pfVar2;
  uint uVar3;
  void *__src;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  
  uVar5 = *(uint *)(param_1 + 0x80);
  *(uint *)(param_1 + 0x80) = param_2;
  if (*(uint *)(param_1 + 0x6c) < param_2) {
    __src = *(void **)(param_1 + 100);
    iVar1 = (*DAT_006869a0)(param_2 * 4 + 0x13);
    __dest = (void *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)__dest + -4) = iVar1;
    *(void **)(param_1 + 100) = __dest;
    if (__src != (void *)0x0) {
      uVar3 = *(uint *)(param_1 + 0x68);
      if (param_2 < *(uint *)(param_1 + 0x68)) {
        uVar3 = param_2;
      }
      memcpy(__dest,__src,uVar3 << 2);
      (*SUB_006869a4)(*(undefined4 *)((int)__src + -4));
    }
    *(uint *)(param_1 + 0x6c) = param_2;
  }
  *(uint *)(param_1 + 0x68) = param_2;
  if (uVar5 != param_2) {
    iVar1 = param_2 * 4 + uVar5 * -4;
    pfVar2 = (float *)(*(int *)(param_1 + 100) + uVar5 * 4);
    do {
      uVar3 = *(uint *)(param_1 + 0x70);
      uVar6 = *(uint *)(param_1 + 0x74);
      iVar1 = iVar1 + -4;
      uVar4 = *(uint *)(param_1 + 0x78) ^ uVar3;
      uVar5 = *(uint *)(param_1 + 0x7c) ^ uVar6;
      fVar7 = (float)(*(uint *)(param_1 + 0x78) + uVar3 & 0x7fffff | 0x3f800000) + -1.0;
      *(uint *)(param_1 + 0x78) = uVar4 >> 0x1c | uVar5 << 4;
      *(uint *)(param_1 + 0x7c) = uVar4 << 4 | uVar5 >> 0x1c;
      *(uint *)(param_1 + 0x70) = (uVar3 >> 9 | uVar6 << 0x17) ^ uVar4 ^ uVar4 << 0xe;
      *(uint *)(param_1 + 0x74) =
           uVar5 ^ (uVar3 << 0x17 | uVar6 >> 9) ^ (uVar5 << 0xe | uVar4 >> 0x12);
      *pfVar2 = fVar7 + fVar7 + -1.0;
      pfVar2 = pfVar2 + 1;
    } while (iVar1 != 0);
  }
  return;
}


// ==== 00456508  FUN_00456508  size=118

void FUN_00456508(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x19c) << 0x1b) < 0) {
    if (0.0 < *(float *)(param_2 + 0x314)) {
      fVar1 = *(float *)(param_1 + 0x164) * *(float *)(param_1 + 0x160);
      fVar1 = *(float *)(param_2 + 0x324) *
              (fVar1 / (*(float *)(param_2 + 0x314) * 0.25 + fVar1 * 0.75));
      if ((int)((uint)(fVar1 < *(float *)(param_1 + 0x188)) << 0x1f) < 0) {
        fVar1 = *(float *)(param_1 + 0x188);
      }
      fVar2 = *(float *)(param_1 + 0x18c);
      if ((int)((uint)(fVar1 < *(float *)(param_1 + 0x18c)) << 0x1f) < 0) {
        fVar2 = fVar1;
      }
      *(float *)(param_2 + 0x324) = fVar2;
      return;
    }
  }
  *(undefined4 *)(param_2 + 0x324) = 0x3f800000;
  return;
}


// ==== 00456580  FUN_00456580  size=144

void FUN_00456580(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x19c) << 0x1b) < 0) {
    if (0.0 < *(float *)(param_2 + 0x318)) {
      fVar1 = *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x160) -
              *(float *)(param_2 + 0x31c);
      if ((int)((uint)(fVar1 < 0.0) << 0x1f) < 0) {
        fVar1 = 0.0;
      }
      fVar1 = *(float *)(param_2 + 0x328) *
              (fVar1 / (*(float *)(param_2 + 0x318) * 0.25 + fVar1 * 0.75));
      if ((int)((uint)(fVar1 < *(float *)(param_1 + 0x188)) << 0x1f) < 0) {
        fVar1 = *(float *)(param_1 + 0x188);
      }
      fVar2 = *(float *)(param_1 + 0x18c);
      if ((int)((uint)(fVar1 < *(float *)(param_1 + 0x18c)) << 0x1f) < 0) {
        fVar2 = fVar1;
      }
      *(float *)(param_2 + 0x328) = fVar2;
      return;
    }
  }
  *(undefined4 *)(param_2 + 0x328) = 0x3f800000;
  return;
}


// ==== 00456614  FUN_00456614  size=174

void FUN_00456614(undefined4 param_1,float param_2,int param_3,int param_4,float param_5)

{
  float extraout_r0;
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  
  if ((int)((uint)*(byte *)(param_3 + 0x19c) << 0x18) < 0) {
    if (param_5 <= 0.0) {
      param_5 = *(float *)(param_3 + 0x168);
    }
    param_5 = *(float *)(param_3 + 0x170) / param_5;
    fVar3 = 1.0;
    if (1.0 <= param_5) {
      fVar3 = (float)VectorUnsignedToFloat
                               (*(undefined4 *)(param_4 + 0x1c0),
                                (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      fVar3 = 1.0 / (fVar3 + 1.0);
      powf(1.0 / param_5,param_2);
      if ((int)((uint)(fVar3 < 1.0 - extraout_r0) << 0x1f) < 0) {
        fVar3 = 1.0 - extraout_r0;
      }
    }
  }
  else {
    fVar3 = 1.0;
  }
  iVar1 = *(int *)(param_4 + 8);
  *(float *)(param_4 + 0x24) = fVar3;
  if (iVar1 != 0) {
    *(float *)(*(int *)(param_4 + 4) + 8) = fVar3;
    if (iVar1 != 1) {
      iVar1 = iVar1 + -1;
      iVar2 = 0x14;
      do {
        iVar1 = iVar1 + -1;
        *(undefined4 *)(*(int *)(param_4 + 4) + iVar2) = *(undefined4 *)(param_4 + 0x24);
        iVar2 = iVar2 + 0xc;
      } while (iVar1 != 0);
    }
    fVar3 = *(float *)(param_4 + 0x24);
  }
  *(float *)(param_4 + 0x44) = fVar3;
  return;
}


// ==== 004566c2  FUN_004566c2  size=126

void FUN_004566c2(int param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  if ((int)((uint)*(byte *)(param_1 + 0x19c) << 0x1a) < 0) {
    param_3 = *(float *)(param_1 + 0x8c) * param_3;
    fVar1 = *(float *)(param_2 + 0x134);
    fVar2 = *(float *)(param_2 + 0x138) + param_3;
    if ((int)((uint)(fVar2 < fVar1) << 0x1f) < 0) {
      param_3 = -(fVar1 - fVar2);
    }
    else {
      fVar2 = *(float *)(param_2 + 0x138) - fVar1;
      if ((int)((uint)(param_3 < fVar2) << 0x1f) < 0) {
        param_3 = fVar2;
      }
    }
    fVar2 = fVar1 + param_3;
    if ((int)((uint)(fVar1 + param_3 < *(float *)(param_1 + 0x88)) << 0x1f) < 0) {
      fVar2 = *(float *)(param_1 + 0x88);
    }
    fVar1 = *(float *)(param_1 + 0x180);
    if ((int)((uint)(fVar2 < *(float *)(param_1 + 0x180)) << 0x1f) < 0) {
      fVar1 = fVar2;
    }
    *(float *)(param_2 + 0x134) = fVar1;
    return;
  }
  *(undefined4 *)(param_2 + 0x134) = *(undefined4 *)(param_1 + 0x180);
  return;
}


// ==== 00456740  FUN_00456740  size=220

void FUN_00456740(uint *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  if (param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0x80 + 0x83);
    puVar7 = (undefined8 *)(iVar1 + 0x83U & 0xffffff80);
    *(int *)((int)puVar7 - 4) = iVar1;
    if (param_1[2] != 0) {
      puVar2 = (undefined8 *)*param_1;
      uVar5 = param_1[1];
      if (uVar5 != 0) {
        puVar3 = puVar2;
        puVar6 = puVar7;
        do {
          uVar8 = puVar3[1];
          *puVar6 = *puVar3;
          puVar6[1] = uVar8;
          uVar8 = puVar3[3];
          puVar6[2] = puVar3[2];
          puVar6[3] = uVar8;
          uVar8 = puVar3[5];
          puVar6[4] = puVar3[4];
          puVar6[5] = uVar8;
          uVar8 = puVar3[7];
          puVar6[6] = puVar3[6];
          puVar6[7] = uVar8;
          uVar8 = puVar3[9];
          puVar6[8] = puVar3[8];
          puVar6[9] = uVar8;
          uVar8 = puVar3[0xb];
          puVar6[10] = puVar3[10];
          puVar6[0xb] = uVar8;
          uVar8 = puVar3[0xd];
          puVar6[0xc] = puVar3[0xc];
          puVar6[0xd] = uVar8;
          puVar4 = puVar3 + 0x10;
          uVar8 = puVar3[0xf];
          puVar6[0xe] = puVar3[0xe];
          puVar6[0xf] = uVar8;
          puVar3 = puVar4;
          puVar6 = puVar6 + 0x10;
        } while (puVar4 != puVar2 + uVar5 * 0x10);
        puVar2 = (undefined8 *)*param_1;
      }
      (*SUB_006869a4)(*(undefined4 *)((int)puVar2 - 4));
    }
    param_1[2] = param_2;
    *param_1 = (uint)puVar7;
  }
  return;
}


// ==== 00456824  FUN_00456824  size=582

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00456824(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4,
                 undefined8 *param_5,undefined8 *param_6,float *param_7,float *param_8)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float *pfVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float *pfVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  undefined4 in_s5;
  float fVar25;
  undefined8 unaff_d8;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  uVar23 = *param_4;
  uVar12 = param_4[1];
  uVar18 = param_4[2];
  uVar15 = param_4[3] ^ uVar12;
  uVar16 = uVar18 ^ uVar23;
  uVar19 = (uVar23 << 0x17 | uVar12 >> 9) ^ uVar15 ^ (uVar15 << 0xe | uVar16 >> 0x12);
  uVar20 = uVar16 << 4 | uVar15 >> 0x1c;
  uVar14 = uVar16 ^ (uVar23 >> 9 | uVar12 << 0x17);
  uVar22 = uVar14 ^ uVar16 << 0xe;
  uVar12 = uVar16 >> 0x1c | uVar15 << 4;
  *param_4 = uVar22;
  param_4[1] = uVar19;
  param_4[2] = uVar12;
  param_4[3] = uVar20;
  pfVar21 = (float *)param_3[0x27];
  pfVar17 = pfVar21;
  if (param_3[0x28] != 0) {
    fVar24 = (float)(uVar18 + uVar23 & 0x7fffff | 0x3f800000) + -1.0 + 0.0;
    uVar15 = param_3[0x28];
    do {
      fVar25 = pfVar17[uVar15 >> 1];
      if (fVar25 <= fVar24) {
        pfVar17 = pfVar17 + (uVar15 >> 1) + 1;
      }
      uVar16 = ~(uVar15 >> 1) + uVar15;
      if (fVar24 < fVar25) {
        uVar16 = uVar15 >> 1;
      }
      uVar15 = uVar16;
    } while (uVar16 != 0);
  }
  uVar20 = uVar19 ^ uVar20;
  uVar16 = uVar22 ^ uVar12;
  uVar14 = (uVar14 << 0x17 | uVar19 >> 9) ^ uVar20 ^ (uVar20 << 0xe | uVar16 >> 0x12);
  uVar23 = uVar16 >> 0x1c | uVar20 << 4;
  uVar15 = (uVar16 << 4 | uVar20 >> 0x1c) ^ uVar14;
  uVar18 = (uVar22 >> 9 | uVar19 << 0x17) ^ uVar16;
  uVar16 = uVar18 ^ uVar16 << 0xe;
  uVar20 = uVar16 ^ uVar23;
  param_4[3] = uVar20 << 4 | uVar15 >> 0x1c;
  *param_4 = (uVar16 >> 9 | uVar14 << 0x17) ^ uVar20 ^ uVar20 << 0xe;
  param_4[1] = uVar15 ^ (uVar18 << 0x17 | uVar14 >> 9) ^ (uVar15 << 0xe | uVar20 >> 0x12);
  param_4[2] = uVar20 >> 0x1c | uVar15 << 4;
  iVar10 = ((int)pfVar17 - (int)pfVar21 >> 2) + ((int)pfVar17 - (int)pfVar21 >> 1);
  iVar13 = *param_3;
  iVar11 = param_3[3] + iVar10 * 4;
  auVar31 = *(undefined1 (*) [16])(iVar13 + *(int *)(iVar11 + 8) * 0x10);
  auVar28 = *(undefined1 (*) [16])(iVar13 + *(int *)(param_3[3] + iVar10 * 4) * 0x10);
  auVar27 = FloatVectorSub(auVar31,auVar28,2,0x20);
  auVar26 = *(undefined1 (*) [16])(iVar13 + *(int *)(iVar11 + 4) * 0x10);
  auVar30 = FloatVectorSub(auVar26,auVar28,2,0x20);
  auVar1._16_16_ = auVar27;
  auVar1._0_16_ = auVar27;
  auVar3._0_16_ = auVar1._8_16_;
  auVar2._16_16_ = auVar30;
  auVar2._0_16_ = auVar30;
  auVar4._0_16_ = auVar2._8_16_;
  VectorZip(auVar3._0_16_,4);
  auVar3._16_16_ = auVar3._0_16_;
  VectorZip(auVar4._0_16_,4);
  auVar30 = FloatVectorMult(auVar30,auVar3._12_16_,2,0x20);
  auVar4._16_16_ = auVar4._0_16_;
  auVar27 = FloatVectorMult(auVar4._12_16_,auVar27,2,0x20);
  auVar27 = FloatVectorSub(auVar30,auVar27,2,0x20);
  auVar30 = FloatVectorMult(auVar27,auVar27,2,0x20);
  auVar5._16_16_ = auVar27;
  auVar5._0_16_ = auVar27;
  auVar8._0_16_ = auVar5._8_16_;
  auVar6._16_16_ = auVar30;
  auVar6._0_16_ = auVar30;
  auVar7._0_16_ = auVar6._8_16_;
  fVar24 = SQRT((float)((uVar12 + uVar22 & 0x7fffff) + 0x3f800000) + -1.0 + 0.0);
  VectorZip(auVar7._0_16_,4);
  VectorZip(auVar8._0_16_,4);
  auVar7._16_16_ = auVar7._0_16_;
  uVar29 = FloatVectorAdd(auVar6._12_8_,auVar7._12_8_,2);
  uVar9 = VectorGetElement(CONCAT44(param_2,fVar24 * ((float)((uVar16 + uVar23 & 0x7fffff) +
                                                             0x3f800000) + -1.0 + 0.0)),0,4,0);
  auVar27 = VectorMultiply(auVar31,uVar9,4);
  uVar29 = FloatVectorPairwiseAdd(uVar29,uVar29,2);
  uVar9 = VectorGetElement(uVar29,0,4,0);
  auVar26 = VectorMultiply(auVar26,uVar9,4);
  uVar29 = CONCAT44((int)uVar29,(int)uVar29);
  auVar31._8_8_ = uVar29;
  auVar31._0_8_ = uVar29;
  auVar30 = VectorReciprocalSquareRootEstimate(auVar31,1);
  uVar9 = VectorGetElement(unaff_d8,0,4,0);
  auVar31 = VectorMultiply(auVar30,uVar9,4);
  auVar32 = VectorReciprocalSquareRootStep(auVar31,auVar30);
  uVar9 = VectorGetElement(CONCAT44(in_s5,fVar24),0,4,0);
  auVar31 = VectorMultiply(auVar28,uVar9,4);
  auVar31 = FloatVectorAdd(auVar31,auVar26,2);
  auVar8._16_16_ = auVar8._0_16_;
  auVar28 = FloatVectorMult(auVar30,auVar32,2,0x20);
  auVar31 = FloatVectorAdd(auVar31,auVar27,2);
  auVar28 = FloatVectorMult(auVar28,auVar8._12_16_,2,0x20);
  *param_6 = auVar28._0_8_;
  param_6[1] = auVar28._8_8_;
  *param_5 = auVar31._0_8_;
  param_5[1] = auVar31._8_8_;
  fVar24 = 1.0;
  if ((float)param_3[0x2a] != 0.0) {
    fVar24 = 1.0 / (float)param_3[0x2a];
  }
  *param_7 = fVar24;
  param_7[1] = fVar24;
  param_7[2] = fVar24;
  param_7[3] = fVar24;
  *param_8 = fVar24;
  return;
}


// ==== 00456a70  FUN_00456a70  size=416

void FUN_00456a70(uint *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0x140 + 0x43);
    puVar7 = (undefined8 *)(iVar1 + 0x43U & 0xffffffc0);
    *(int *)((int)puVar7 - 4) = iVar1;
    if (param_1[2] != 0) {
      puVar2 = (undefined8 *)*param_1;
      uVar5 = param_1[1];
      if (uVar5 != 0) {
        puVar3 = puVar2;
        puVar6 = puVar7;
        do {
          uVar8 = puVar3[1];
          *puVar6 = *puVar3;
          puVar6[1] = uVar8;
          uVar8 = puVar3[3];
          puVar6[2] = puVar3[2];
          puVar6[3] = uVar8;
          uVar8 = puVar3[5];
          puVar6[4] = puVar3[4];
          puVar6[5] = uVar8;
          uVar8 = puVar3[7];
          puVar6[6] = puVar3[6];
          puVar6[7] = uVar8;
          uVar8 = puVar3[9];
          puVar6[8] = puVar3[8];
          puVar6[9] = uVar8;
          uVar8 = puVar3[0xb];
          puVar6[10] = puVar3[10];
          puVar6[0xb] = uVar8;
          uVar8 = puVar3[0xd];
          puVar6[0xc] = puVar3[0xc];
          puVar6[0xd] = uVar8;
          uVar8 = puVar3[0xf];
          puVar6[0xe] = puVar3[0xe];
          puVar6[0xf] = uVar8;
          uVar8 = puVar3[0x11];
          puVar6[0x10] = puVar3[0x10];
          puVar6[0x11] = uVar8;
          uVar8 = puVar3[0x13];
          puVar6[0x12] = puVar3[0x12];
          puVar6[0x13] = uVar8;
          uVar8 = puVar3[0x15];
          puVar6[0x14] = puVar3[0x14];
          puVar6[0x15] = uVar8;
          *(undefined4 *)(puVar6 + 0x16) = *(undefined4 *)(puVar3 + 0x16);
          uVar8 = puVar3[0x19];
          uVar9 = puVar3[0x1a];
          uVar10 = puVar3[0x1b];
          uVar11 = puVar3[0x1c];
          uVar12 = puVar3[0x1d];
          uVar13 = puVar3[0x1e];
          puVar6[0x18] = puVar3[0x18];
          puVar6[0x19] = uVar8;
          puVar6[0x1a] = uVar9;
          puVar6[0x1b] = uVar10;
          puVar6[0x1c] = uVar11;
          puVar6[0x1d] = uVar12;
          puVar6[0x1e] = uVar13;
          uVar8 = puVar3[0x21];
          puVar6[0x20] = puVar3[0x20];
          puVar6[0x21] = uVar8;
          uVar8 = puVar3[0x24];
          uVar9 = puVar3[0x25];
          uVar10 = puVar3[0x22];
          uVar11 = puVar3[0x23];
          puVar4 = puVar3 + 0x28;
          uVar12 = puVar3[0x27];
          puVar6[0x26] = puVar3[0x26];
          puVar6[0x27] = uVar12;
          puVar6[0x24] = uVar8;
          puVar6[0x25] = uVar9;
          puVar6[0x22] = uVar10;
          puVar6[0x23] = uVar11;
          puVar3 = puVar4;
          puVar6 = puVar6 + 0x28;
        } while (puVar4 != puVar2 + uVar5 * 0x28);
        puVar2 = (undefined8 *)*param_1;
      }
      (*SUB_006869a4)(*(undefined4 *)((int)puVar2 - 4));
    }
    param_1[2] = param_2;
    *param_1 = (uint)puVar7;
  }
  return;
}


// ==== 00456c18  FUN_00456c18  size=994

void FUN_00456c18(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  iVar6 = param_2 * 4 + 0x13;
  iVar1 = (*DAT_006869a0)(iVar6);
  uVar9 = iVar1 + 0x13U & 0xfffffff0;
  *(int *)(uVar9 - 4) = iVar1;
  iVar1 = (*DAT_006869a0)(iVar6);
  uVar7 = iVar1 + 0x13U & 0xfffffff0;
  *(int *)(uVar7 - 4) = iVar1;
  iVar1 = (*DAT_006869a0)(param_2 * 0x2f0 + 0x13);
  uVar8 = iVar1 + 0x13U & 0xfffffff0;
  *(int *)(uVar8 - 4) = iVar1;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0057a3f4(uVar9,param_2 << 2);
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar3 = 0;
    }
    else {
      uVar2 = 0;
      iVar1 = 0x180;
      do {
        *(undefined4 *)(uVar9 + uVar2 * 4) = *(undefined4 *)(*(int *)(param_1 + 8) + uVar2 * 4);
        if (*(int *)(*(int *)(param_1 + 8) + uVar2 * 4) != 0) {
          puVar5 = (undefined8 *)(uVar8 + iVar1);
          *(undefined4 *)(uVar7 + uVar2 * 4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar2 * 4);
          puVar4 = (undefined8 *)(*(int *)(param_1 + 0x10) + iVar1);
          uVar10 = puVar4[-0x2f];
          puVar5[-0x30] = puVar4[-0x30];
          puVar5[-0x2f] = uVar10;
          uVar10 = puVar4[-0x2d];
          puVar5[-0x2e] = puVar4[-0x2e];
          puVar5[-0x2d] = uVar10;
          uVar10 = puVar4[-0x2b];
          puVar5[-0x2c] = puVar4[-0x2c];
          puVar5[-0x2b] = uVar10;
          uVar10 = puVar4[-0x29];
          puVar5[-0x2a] = puVar4[-0x2a];
          puVar5[-0x29] = uVar10;
          uVar10 = puVar4[-0x27];
          puVar5[-0x28] = puVar4[-0x28];
          puVar5[-0x27] = uVar10;
          uVar10 = puVar4[-0x25];
          puVar5[-0x26] = puVar4[-0x26];
          puVar5[-0x25] = uVar10;
          uVar10 = puVar4[-0x23];
          puVar5[-0x24] = puVar4[-0x24];
          puVar5[-0x23] = uVar10;
          uVar10 = puVar4[-0x21];
          puVar5[-0x22] = puVar4[-0x22];
          puVar5[-0x21] = uVar10;
          uVar10 = puVar4[-0x1f];
          puVar5[-0x20] = puVar4[-0x20];
          puVar5[-0x1f] = uVar10;
          uVar10 = puVar4[-0x1d];
          puVar5[-0x1e] = puVar4[-0x1e];
          puVar5[-0x1d] = uVar10;
          uVar10 = puVar4[-0x1b];
          puVar5[-0x1c] = puVar4[-0x1c];
          puVar5[-0x1b] = uVar10;
          uVar10 = puVar4[-0x19];
          puVar5[-0x1a] = puVar4[-0x1a];
          puVar5[-0x19] = uVar10;
          uVar10 = puVar4[-0x17];
          puVar5[-0x18] = puVar4[-0x18];
          puVar5[-0x17] = uVar10;
          uVar10 = puVar4[-0x15];
          puVar5[-0x16] = puVar4[-0x16];
          puVar5[-0x15] = uVar10;
          uVar10 = puVar4[-0x13];
          puVar5[-0x14] = puVar4[-0x14];
          puVar5[-0x13] = uVar10;
          uVar10 = puVar4[-0x11];
          puVar5[-0x12] = puVar4[-0x12];
          puVar5[-0x11] = uVar10;
          uVar10 = puVar4[-0xf];
          puVar5[-0x10] = puVar4[-0x10];
          puVar5[-0xf] = uVar10;
          uVar10 = puVar4[-0xd];
          puVar5[-0xe] = puVar4[-0xe];
          puVar5[-0xd] = uVar10;
          uVar10 = puVar4[-0xb];
          puVar5[-0xc] = puVar4[-0xc];
          puVar5[-0xb] = uVar10;
          uVar10 = puVar4[-9];
          puVar5[-10] = puVar4[-10];
          puVar5[-9] = uVar10;
          uVar10 = puVar4[-7];
          puVar5[-8] = puVar4[-8];
          puVar5[-7] = uVar10;
          uVar10 = puVar4[-5];
          puVar5[-6] = puVar4[-6];
          puVar5[-5] = uVar10;
          uVar10 = puVar4[-3];
          puVar5[-4] = puVar4[-4];
          puVar5[-3] = uVar10;
          uVar10 = puVar4[-1];
          puVar5[-2] = puVar4[-2];
          puVar5[-1] = uVar10;
          uVar10 = puVar4[1];
          *puVar5 = *puVar4;
          puVar5[1] = uVar10;
          uVar10 = puVar4[3];
          puVar5[2] = puVar4[2];
          puVar5[3] = uVar10;
          uVar10 = puVar4[5];
          puVar5[4] = puVar4[4];
          puVar5[5] = uVar10;
          uVar10 = puVar4[7];
          puVar5[6] = puVar4[6];
          puVar5[7] = uVar10;
          uVar10 = puVar4[9];
          puVar5[8] = puVar4[8];
          puVar5[9] = uVar10;
          uVar10 = puVar4[0xb];
          puVar5[10] = puVar4[10];
          puVar5[0xb] = uVar10;
          uVar10 = puVar4[0xd];
          puVar5[0xc] = puVar4[0xc];
          puVar5[0xd] = uVar10;
          uVar10 = puVar4[0xf];
          puVar5[0xe] = puVar4[0xe];
          puVar5[0xf] = uVar10;
          uVar10 = puVar4[0x11];
          puVar5[0x10] = puVar4[0x10];
          puVar5[0x11] = uVar10;
          uVar10 = puVar4[0x13];
          puVar5[0x12] = puVar4[0x12];
          puVar5[0x13] = uVar10;
          uVar10 = puVar4[0x15];
          puVar5[0x14] = puVar4[0x14];
          puVar5[0x15] = uVar10;
          uVar10 = puVar4[0x17];
          puVar5[0x16] = puVar4[0x16];
          puVar5[0x17] = uVar10;
          uVar10 = puVar4[0x19];
          puVar5[0x18] = puVar4[0x18];
          puVar5[0x19] = uVar10;
          uVar10 = puVar4[0x1b];
          puVar5[0x1a] = puVar4[0x1a];
          puVar5[0x1b] = uVar10;
          uVar10 = puVar4[0x1d];
          puVar5[0x1c] = puVar4[0x1c];
          puVar5[0x1d] = uVar10;
          uVar10 = puVar4[0x1f];
          puVar5[0x1e] = puVar4[0x1e];
          puVar5[0x1f] = uVar10;
          uVar10 = puVar4[0x21];
          puVar5[0x20] = puVar4[0x20];
          puVar5[0x21] = uVar10;
          uVar10 = puVar4[0x23];
          puVar5[0x22] = puVar4[0x22];
          puVar5[0x23] = uVar10;
          uVar10 = puVar4[0x25];
          puVar5[0x24] = puVar4[0x24];
          puVar5[0x25] = uVar10;
          uVar10 = puVar4[0x27];
          puVar5[0x26] = puVar4[0x26];
          puVar5[0x27] = uVar10;
          uVar10 = puVar4[0x28];
          uVar11 = puVar4[0x29];
          uVar12 = puVar4[0x2a];
          uVar13 = puVar4[0x2b];
          *(undefined4 *)(puVar5 + 0x2c) = *(undefined4 *)(puVar4 + 0x2c);
          puVar5[0x2a] = uVar12;
          puVar5[0x2b] = uVar13;
          puVar5[0x28] = uVar10;
          puVar5[0x29] = uVar11;
          *(undefined4 *)((int)puVar5 + 0x164) = *(undefined4 *)((int)puVar4 + 0x164);
        }
        uVar3 = *(uint *)(param_1 + 0x2c);
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x2f0;
      } while (uVar2 < uVar3);
    }
    if (uVar3 < param_2) {
      FUN_0057a3f4(uVar9 + uVar3 * 4,(param_2 - uVar3) * 4);
    }
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 8) + -4));
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xc) + -4));
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x10) + -4));
  }
  *(uint *)(param_1 + 0x2c) = param_2;
  *(uint *)(param_1 + 8) = uVar9;
  *(uint *)(param_1 + 0xc) = uVar7;
  *(uint *)(param_1 + 0x10) = uVar8;
  return;
}


// ==== 00457004  FUN_00457004  size=248

void FUN_00457004(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint in_fpscr;
  float fVar8;
  undefined4 *puVar3;
  
  puVar5 = (undefined4 *)*param_1;
  if (puVar5 != (undefined4 *)0x0) {
    if (param_1[1] != 0) {
      puVar2 = puVar5 + param_1[1] * 2;
      piVar6 = (int *)*puVar5;
      while( true ) {
        while (piVar6 != (int *)0x0) {
          puVar3 = piVar6 + -1;
          piVar6 = (int *)*piVar6;
          (*SUB_006869a4)(*puVar3);
        }
        puVar5 = puVar5 + 2;
        if (puVar5 == puVar2) break;
        piVar6 = (int *)*puVar5;
      }
      puVar5 = (undefined4 *)*param_1;
    }
    (*SUB_006869a4)(puVar5[-1]);
  }
  param_1[1] = param_2;
  iVar1 = (*DAT_006869a0)(param_2 * 8 + 0x13);
  puVar5 = (undefined4 *)(iVar1 + 0x13U & 0xfffffff0);
  puVar5[-1] = iVar1;
  iVar1 = param_1[1];
  *param_1 = (int)puVar5;
  if (iVar1 == 0) {
    fVar8 = 0.0;
  }
  else {
    puVar2 = puVar5;
    do {
      puVar3 = puVar2 + 2;
      *puVar2 = 0;
      puVar2[1] = 0xffffffff;
      puVar2 = puVar3;
    } while (puVar3 != puVar5 + iVar1 * 2);
    fVar8 = (float)VectorUnsignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
  }
  param_1[9] = (uint)(0.0 < fVar8 * (float)param_1[10]) * (int)(fVar8 * (float)param_1[10]);
  if (param_1[0xb] != 0) {
    uVar7 = 0;
    do {
      iVar1 = *(int *)(param_1[2] + uVar7 * 4);
      if (iVar1 != 0) {
        iVar4 = *param_1;
        FUN_0057a3fc(iVar1,param_1[1]);
        puVar5 = (undefined4 *)(iVar4 + extraout_r1 * 8);
        do {
          puVar2 = puVar5;
          if (puVar2[1] == -1) {
            puVar2[1] = uVar7;
            goto LAB_004570b2;
          }
          puVar5 = (undefined4 *)*puVar2;
        } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
        iVar1 = (*DAT_006869a0)(0x1b);
        puVar5 = (undefined4 *)(iVar1 + 0x13U & 0xfffffff0);
        puVar5[-1] = iVar1;
        *puVar5 = 0;
        puVar5[1] = uVar7;
        *puVar2 = puVar5;
      }
LAB_004570b2:
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[0xb]);
  }
  return;
}


// ==== 00457108  FUN_00457108  size=550

void FUN_00457108(float *param_1,undefined4 *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *param_3 = *param_2;
  param_3[1] = *param_1 * (float)param_2[1] + param_1[3] * (float)param_2[2] +
               param_1[6] * (float)param_2[3];
  param_3[2] = param_1[1] * (float)param_2[1] + param_1[4] * (float)param_2[2] +
               param_1[7] * (float)param_2[3];
  param_3[3] = param_1[2] * (float)param_2[1] + param_1[5] * (float)param_2[2] +
               param_1[8] * (float)param_2[3];
  fVar1 = param_1[9];
  fVar2 = (float)param_2[4];
  param_3[4] = fVar2 * fVar1;
  fVar3 = param_1[10];
  param_3[5] = fVar2 * fVar3;
  fVar4 = param_1[0xb];
  param_3[6] = fVar2 * fVar4;
  fVar5 = param_1[0xc];
  param_3[7] = fVar2 * fVar5;
  fVar6 = param_1[0xd];
  param_3[8] = fVar2 * fVar6;
  fVar7 = (float)param_2[5];
  fVar1 = fVar2 * fVar1 + fVar7 * param_1[0xe];
  param_3[4] = fVar1;
  fVar3 = fVar2 * fVar3 + fVar7 * param_1[0xf];
  param_3[5] = fVar3;
  fVar4 = fVar2 * fVar4 + fVar7 * param_1[0x10];
  param_3[6] = fVar4;
  fVar5 = fVar2 * fVar5 + fVar7 * param_1[0x11];
  param_3[7] = fVar5;
  fVar2 = fVar2 * fVar6 + fVar7 * param_1[0x12];
  param_3[8] = fVar2;
  fVar6 = (float)param_2[6];
  fVar1 = fVar1 + fVar6 * param_1[0x13];
  param_3[4] = fVar1;
  fVar3 = fVar3 + fVar6 * param_1[0x14];
  param_3[5] = fVar3;
  fVar4 = fVar4 + fVar6 * param_1[0x15];
  param_3[6] = fVar4;
  fVar5 = fVar5 + fVar6 * param_1[0x16];
  param_3[7] = fVar5;
  fVar2 = fVar2 + fVar6 * param_1[0x17];
  param_3[8] = fVar2;
  fVar6 = (float)param_2[7];
  fVar1 = fVar1 + fVar6 * param_1[0x18];
  param_3[4] = fVar1;
  fVar3 = fVar3 + fVar6 * param_1[0x19];
  param_3[5] = fVar3;
  fVar4 = fVar4 + fVar6 * param_1[0x1a];
  param_3[6] = fVar4;
  fVar5 = fVar5 + fVar6 * param_1[0x1b];
  param_3[7] = fVar5;
  fVar2 = fVar2 + fVar6 * param_1[0x1c];
  param_3[8] = fVar2;
  fVar6 = (float)param_2[8];
  param_3[4] = fVar1 + fVar6 * param_1[0x1d];
  param_3[5] = fVar3 + fVar6 * param_1[0x1e];
  param_3[6] = fVar4 + fVar6 * param_1[0x1f];
  param_3[7] = fVar5 + fVar6 * param_1[0x20];
  param_3[8] = fVar2 + fVar6 * param_1[0x21];
  return;
}


// ==== 00457330  FUN_00457330  size=488

void FUN_00457330(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  *param_2 = param_1[4];
  param_2[1] = param_1[5];
  param_2[2] = param_1[3];
  param_2[3] = param_1[7];
  pfVar6 = (float *)(param_2 + -4);
  pfVar8 = (float *)(param_2 + 9);
  param_2[4] = param_1[8];
  param_2[5] = param_1[6];
  param_2[6] = param_1[1];
  param_2[7] = param_1[2];
  param_2[8] = *param_1;
  iVar4 = -2;
  do {
    iVar1 = iVar4 + 1;
    fVar11 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = 0.0;
    if (iVar4 == 0) {
      fVar15 = 1.0;
    }
    iVar5 = -2;
    fVar16 = ABS(fVar11) + 2.0;
    fVar14 = 2.0 - ABS(fVar11);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar12 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar5;
      if (iVar5 < 0) {
        iVar2 = -iVar5;
      }
      fVar12 = 1.0 / (4.0 - fVar12 * fVar12);
      if (iVar2 == 2) {
        fVar12 = 0.083333336;
      }
      fVar17 = SQRT((4.0 - fVar11 * fVar11) * fVar12);
      if (fVar17 != 0.0) {
        if (iVar5 == 2) {
          fVar13 = (float)param_2[7] * (float)param_2[iVar4 + 7] -
                   (float)param_2[1] * (float)param_2[iVar1];
        }
        else if (iVar5 == -2) {
          fVar13 = (float)param_2[7] * (float)param_2[iVar1] +
                   (float)param_2[1] * (float)param_2[iVar4 + 7];
        }
        else {
          fVar13 = (float)param_2[4] * *pfVar7;
        }
        fVar17 = fVar17 * fVar13;
      }
      fVar13 = (1.0 - (fVar15 + fVar15)) * SQRT(fVar16 * (fVar15 + 1.0) * (fVar16 + -1.0) * fVar12)
               * 0.5;
      uVar10 = in_fpscr & 0xfffffff | (uint)(fVar13 == 0.0) << 0x1e;
      if ((byte)(uVar10 >> 0x1e) == 0) {
        fVar3 = (float)FUN_00457520(2,iVar4,iVar5,param_2,param_2);
        fVar13 = fVar13 * fVar3;
      }
      fVar12 = (1.0 - fVar15) * SQRT(fVar14 * (fVar14 + -1.0) * fVar12) * -0.5;
      in_fpscr = uVar10 & 0xfffffff | (uint)(fVar12 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_00457878(2,iVar4,iVar5,param_2,param_2);
        fVar12 = fVar12 * fVar3;
      }
      iVar5 = iVar5 + 1;
      pfVar7 = pfVar7 + 3;
      *pfVar9 = fVar17 + fVar13 + fVar12;
      pfVar9 = pfVar9 + 5;
    } while (iVar5 != 3);
    pfVar8 = pfVar8 + 1;
    pfVar6 = pfVar6 + 1;
    iVar4 = iVar1;
  } while (iVar1 != 3);
  return;
}


// ==== 00457520  FUN_00457520  size=850

float FUN_00457520(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 * 6 + -6;
        iVar3 = param_1 + iVar3 + -1;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar2) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar3 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar1 = ((param_1 + -1) - param_2) + 1;
        iVar2 = param_1 * 6 + -6;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar1) * 4) -
                *param_4 * *(float *)(param_5 + iVar1 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        iVar2 = (param_1 + param_3) * 3;
        fVar5 = param_4[3] * *(float *)(param_5 + (iVar2 + ((param_1 + -4) - param_2)) * 4 + 4);
        fVar6 = param_4[5] * *(float *)(param_5 + (param_1 + -4 + iVar3 + iVar2) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 6 + -6;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar3 * 4) +
              *param_4 * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
              param_4[2] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4);
    }
    else if (param_3 == param_1) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 6 + -6;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
              *param_4 * *(float *)(param_5 + iVar3 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4) -
              param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4);
    }
    else {
      iVar3 = (param_3 + param_1) * 3;
      fVar5 = param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar3) * 4 + -0x10);
      fVar6 = param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar3) * 4 + -0xc);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x1c + -0x18) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 + -2 + param_1 * 6) * 4 + -0x18);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x1c + -0x18) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 + -2 + param_1 * 6) * 4 + -0x18) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + param_3 * 0xc + param_1 * 0x10;
  return param_4[5] * *(float *)(param_5 + -0xc) + param_4[3] * *(float *)(param_5 + -0x14);
}


// ==== 00457878  FUN_00457878  size=568

float FUN_00457878(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 * 6 + -6;
      iVar1 = param_1 + iVar1 + -1;
      return (param_4[8] * *(float *)(param_5 + iVar1 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar3 + iVar1) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar2 = ((param_1 + -1) - param_2) + 1;
      iVar3 = param_1 * 6 + -6;
      return (param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
             *param_4 * *(float *)(param_5 + iVar2 * 4));
    }
    iVar3 = (param_1 + param_3) * 3;
    return param_4[5] * *(float *)(param_5 + (param_1 + -4 + iVar1 + iVar3) * 4) -
           param_4[3] * *(float *)(param_5 + (iVar3 + ((param_1 + -4) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 6 + -6;
    return param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
           param_4[2] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar1 * 4) +
           *param_4 * *(float *)(param_5 + (iVar3 + iVar1) * 4);
  }
  if (param_3 == param_1) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 6 + -6;
    return (param_4[8] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
           *param_4 * *(float *)(param_5 + iVar1 * 4));
  }
  iVar1 = (param_3 + param_1) * 3;
  return param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar1) * 4 + -0xc) +
         param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar1) * 4 + -0x10);
}


// ==== 00457ab0  FUN_00457ab0  size=798

void FUN_00457ab0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  FUN_00457108();
  fVar3 = *(float *)(param_2 + 0x24);
  fVar1 = fVar3 * *(float *)(param_1 + 0x88);
  *(float *)(param_3 + 0x24) = fVar1;
  fVar4 = fVar3 * *(float *)(param_1 + 0x8c);
  *(float *)(param_3 + 0x28) = fVar4;
  fVar5 = fVar3 * *(float *)(param_1 + 0x90);
  *(float *)(param_3 + 0x2c) = fVar5;
  fVar6 = fVar3 * *(float *)(param_1 + 0x94);
  *(float *)(param_3 + 0x30) = fVar6;
  fVar7 = fVar3 * *(float *)(param_1 + 0x98);
  *(float *)(param_3 + 0x34) = fVar7;
  fVar8 = fVar3 * *(float *)(param_1 + 0x9c);
  *(float *)(param_3 + 0x38) = fVar8;
  fVar3 = fVar3 * *(float *)(param_1 + 0xa0);
  *(float *)(param_3 + 0x3c) = fVar3;
  fVar2 = *(float *)(param_2 + 0x28);
  fVar1 = fVar1 + fVar2 * *(float *)(param_1 + 0xa4);
  *(float *)(param_3 + 0x24) = fVar1;
  fVar4 = fVar4 + fVar2 * *(float *)(param_1 + 0xa8);
  *(float *)(param_3 + 0x28) = fVar4;
  fVar5 = fVar5 + fVar2 * *(float *)(param_1 + 0xac);
  *(float *)(param_3 + 0x2c) = fVar5;
  fVar6 = fVar6 + fVar2 * *(float *)(param_1 + 0xb0);
  *(float *)(param_3 + 0x30) = fVar6;
  fVar7 = fVar7 + fVar2 * *(float *)(param_1 + 0xb4);
  *(float *)(param_3 + 0x34) = fVar7;
  fVar8 = fVar8 + fVar2 * *(float *)(param_1 + 0xb8);
  *(float *)(param_3 + 0x38) = fVar8;
  fVar3 = fVar3 + fVar2 * *(float *)(param_1 + 0xbc);
  *(float *)(param_3 + 0x3c) = fVar3;
  fVar2 = *(float *)(param_2 + 0x2c);
  fVar1 = fVar1 + fVar2 * *(float *)(param_1 + 0xc0);
  *(float *)(param_3 + 0x24) = fVar1;
  fVar4 = fVar4 + fVar2 * *(float *)(param_1 + 0xc4);
  *(float *)(param_3 + 0x28) = fVar4;
  fVar5 = fVar5 + fVar2 * *(float *)(param_1 + 200);
  *(float *)(param_3 + 0x2c) = fVar5;
  fVar6 = fVar6 + fVar2 * *(float *)(param_1 + 0xcc);
  *(float *)(param_3 + 0x30) = fVar6;
  fVar7 = fVar7 + fVar2 * *(float *)(param_1 + 0xd0);
  *(float *)(param_3 + 0x34) = fVar7;
  fVar8 = fVar8 + fVar2 * *(float *)(param_1 + 0xd4);
  *(float *)(param_3 + 0x38) = fVar8;
  fVar3 = fVar3 + fVar2 * *(float *)(param_1 + 0xd8);
  *(float *)(param_3 + 0x3c) = fVar3;
  fVar2 = *(float *)(param_2 + 0x30);
  fVar1 = fVar1 + fVar2 * *(float *)(param_1 + 0xdc);
  *(float *)(param_3 + 0x24) = fVar1;
  fVar4 = fVar4 + fVar2 * *(float *)(param_1 + 0xe0);
  *(float *)(param_3 + 0x28) = fVar4;
  fVar5 = fVar5 + fVar2 * *(float *)(param_1 + 0xe4);
  *(float *)(param_3 + 0x2c) = fVar5;
  fVar6 = fVar6 + fVar2 * *(float *)(param_1 + 0xe8);
  *(float *)(param_3 + 0x30) = fVar6;
  fVar7 = fVar7 + fVar2 * *(float *)(param_1 + 0xec);
  *(float *)(param_3 + 0x34) = fVar7;
  fVar8 = fVar8 + fVar2 * *(float *)(param_1 + 0xf0);
  *(float *)(param_3 + 0x38) = fVar8;
  fVar3 = fVar3 + fVar2 * *(float *)(param_1 + 0xf4);
  *(float *)(param_3 + 0x3c) = fVar3;
  fVar2 = *(float *)(param_2 + 0x34);
  fVar1 = fVar1 + fVar2 * *(float *)(param_1 + 0xf8);
  *(float *)(param_3 + 0x24) = fVar1;
  fVar4 = fVar4 + fVar2 * *(float *)(param_1 + 0xfc);
  *(float *)(param_3 + 0x28) = fVar4;
  fVar5 = fVar5 + fVar2 * *(float *)(param_1 + 0x100);
  *(float *)(param_3 + 0x2c) = fVar5;
  fVar6 = fVar6 + fVar2 * *(float *)(param_1 + 0x104);
  *(float *)(param_3 + 0x30) = fVar6;
  fVar7 = fVar7 + fVar2 * *(float *)(param_1 + 0x108);
  *(float *)(param_3 + 0x34) = fVar7;
  fVar8 = fVar8 + fVar2 * *(float *)(param_1 + 0x10c);
  *(float *)(param_3 + 0x38) = fVar8;
  fVar3 = fVar3 + fVar2 * *(float *)(param_1 + 0x110);
  *(float *)(param_3 + 0x3c) = fVar3;
  fVar2 = *(float *)(param_2 + 0x38);
  fVar1 = fVar1 + fVar2 * *(float *)(param_1 + 0x114);
  *(float *)(param_3 + 0x24) = fVar1;
  fVar4 = fVar4 + fVar2 * *(float *)(param_1 + 0x118);
  *(float *)(param_3 + 0x28) = fVar4;
  fVar5 = fVar5 + fVar2 * *(float *)(param_1 + 0x11c);
  *(float *)(param_3 + 0x2c) = fVar5;
  fVar6 = fVar6 + fVar2 * *(float *)(param_1 + 0x120);
  *(float *)(param_3 + 0x30) = fVar6;
  fVar7 = fVar7 + fVar2 * *(float *)(param_1 + 0x124);
  *(float *)(param_3 + 0x34) = fVar7;
  fVar8 = fVar8 + fVar2 * *(float *)(param_1 + 0x128);
  *(float *)(param_3 + 0x38) = fVar8;
  fVar3 = fVar3 + fVar2 * *(float *)(param_1 + 300);
  *(float *)(param_3 + 0x3c) = fVar3;
  fVar2 = *(float *)(param_2 + 0x3c);
  *(float *)(param_3 + 0x24) = fVar1 + fVar2 * *(float *)(param_1 + 0x130);
  *(float *)(param_3 + 0x28) = fVar4 + fVar2 * *(float *)(param_1 + 0x134);
  *(float *)(param_3 + 0x2c) = fVar5 + fVar2 * *(float *)(param_1 + 0x138);
  *(float *)(param_3 + 0x30) = fVar6 + fVar2 * *(float *)(param_1 + 0x13c);
  *(float *)(param_3 + 0x34) = fVar7 + fVar2 * *(float *)(param_1 + 0x140);
  *(float *)(param_3 + 0x38) = fVar8 + fVar2 * *(float *)(param_1 + 0x144);
  *(float *)(param_3 + 0x3c) = fVar3 + fVar2 * *(float *)(param_1 + 0x148);
  return;
}


// ==== 00457dd0  FUN_00457dd0  size=456

void FUN_00457dd0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_00457330();
  pfVar6 = (float *)(param_2 + 0xc);
  iVar5 = param_2 + 0x24;
  pfVar8 = (float *)(param_2 + 0x88);
  iVar4 = -3;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 8);
    pfVar11 = (float *)(iVar1 + 0x58);
    iVar1 = -3;
    fVar18 = ABS(fVar13) + 3.0;
    fVar16 = 3.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (9.0 - fVar14 * fVar14);
      if (iVar2 == 3) {
        fVar14 = 0.033333335;
      }
      fVar19 = SQRT((9.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 3) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -3) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_00457fa0(3,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_004582f8(3,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 5;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 7;
    } while (iVar1 != 4);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 4);
  return;
}


// ==== 00457fa0  FUN_00457fa0  size=850

float FUN_00457fa0(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 != 0) {
    if (0 < (int)param_2) {
      fVar4 = 0.0;
      if (param_2 == 1) {
        fVar4 = 1.0;
      }
      iVar3 = param_2 - 1;
      if (param_3 + param_1 == 0) {
        iVar2 = param_1 * 10 + -10;
        iVar3 = param_1 + iVar3 + -1;
        fVar5 = param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
                *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar2) * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + iVar3 * 4) +
                param_4[2] * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      }
      else if (param_3 == param_1) {
        iVar3 = param_1 + -1 + iVar3;
        iVar1 = ((param_1 + -1) - param_2) + 1;
        iVar2 = param_1 * 10 + -10;
        fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar1) * 4) -
                *param_4 * *(float *)(param_5 + iVar1 * 4);
        fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
                param_4[2] * *(float *)(param_5 + iVar3 * 4);
      }
      else {
        iVar2 = (param_1 + param_3) * 5;
        fVar5 = param_4[3] * *(float *)(param_5 + (iVar2 + ((param_1 + -6) - param_2)) * 4 + 4);
        fVar6 = param_4[5] * *(float *)(param_5 + (param_1 + -6 + iVar3 + iVar2) * 4);
      }
      return SQRT(fVar4 + 1.0) * fVar6 - (1.0 - fVar4) * fVar5;
    }
    fVar4 = 0.0;
    if (param_2 == 0xffffffff) {
      fVar4 = 1.0;
    }
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 10 + -10;
      fVar5 = param_4[6] * *(float *)(param_5 + iVar3 * 4) +
              *param_4 * *(float *)(param_5 + (iVar2 + iVar3) * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
              param_4[2] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4);
    }
    else if (param_3 == param_1) {
      iVar3 = param_1 + ~param_2 + -1;
      iVar2 = param_1 * 10 + -10;
      fVar5 = param_4[6] * *(float *)(param_5 + (iVar2 + iVar3) * 4) -
              *param_4 * *(float *)(param_5 + iVar3 * 4);
      fVar6 = param_4[8] * *(float *)(param_5 + (iVar2 + param_2 + param_1) * 4) -
              param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4);
    }
    else {
      iVar3 = (param_3 + param_1) * 5;
      fVar5 = param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar3) * 4 + -0x18);
      fVar6 = param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar3) * 4 + -0x14);
    }
    return (1.0 - fVar4) * fVar6 + SQRT(fVar4 + 1.0) * fVar5;
  }
  if (param_3 + param_1 == 0) {
    return param_4[8] * *(float *)(param_5 + param_1 * 4) +
           param_4[2] * *(float *)(param_5 + param_1 * 0x2c + -0x28) +
           param_4[6] * *(float *)(param_5 + (param_1 + -2) * 4) +
           *param_4 * *(float *)(param_5 + (param_1 + -2 + param_1 * 10) * 4 + -0x28);
  }
  if (param_3 == param_1) {
    return (param_4[8] * *(float *)(param_5 + param_1 * 0x2c + -0x28) -
           param_4[2] * *(float *)(param_5 + param_1 * 4)) +
           (param_4[6] * *(float *)(param_5 + (param_1 + -2 + param_1 * 10) * 4 + -0x28) -
           *param_4 * *(float *)(param_5 + (param_1 + -2) * 4));
  }
  param_5 = param_5 + param_3 * 0x14 + param_1 * 0x18;
  return param_4[5] * *(float *)(param_5 + -0x14) + param_4[3] * *(float *)(param_5 + -0x1c);
}


// ==== 004582f8  FUN_004582f8  size=568

float FUN_004582f8(int param_1,uint param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_2 < 1) {
    iVar1 = param_2 - 1;
    if (param_3 + param_1 == 0) {
      iVar3 = param_1 * 10 + -10;
      iVar1 = param_1 + iVar1 + -1;
      return (param_4[8] * *(float *)(param_5 + iVar1 * 4) +
             param_4[2] * *(float *)(param_5 + (iVar3 + iVar1) * 4)) -
             (param_4[6] * *(float *)(param_5 + (param_1 - param_2) * 4) +
             *param_4 * *(float *)(param_5 + ((param_1 - param_2) + iVar3) * 4));
    }
    if (param_3 == param_1) {
      iVar1 = param_1 + -1 + iVar1;
      iVar2 = ((param_1 + -1) - param_2) + 1;
      iVar3 = param_1 * 10 + -10;
      return (param_4[8] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
             param_4[2] * *(float *)(param_5 + iVar1 * 4)) -
             (param_4[6] * *(float *)(param_5 + (iVar3 + iVar2) * 4) -
             *param_4 * *(float *)(param_5 + iVar2 * 4));
    }
    iVar3 = (param_1 + param_3) * 5;
    return param_4[5] * *(float *)(param_5 + (param_1 + -6 + iVar1 + iVar3) * 4) -
           param_4[3] * *(float *)(param_5 + (iVar3 + ((param_1 + -6) - param_2)) * 4 + 4);
  }
  if (param_3 + param_1 == 0) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 10 + -10;
    return param_4[8] * *(float *)(param_5 + (param_2 + param_1) * 4) +
           param_4[2] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) +
           param_4[6] * *(float *)(param_5 + iVar1 * 4) +
           *param_4 * *(float *)(param_5 + (iVar3 + iVar1) * 4);
  }
  if (param_3 == param_1) {
    iVar1 = param_1 + ~param_2 + -1;
    iVar3 = param_1 * 10 + -10;
    return (param_4[8] * *(float *)(param_5 + (iVar3 + param_2 + param_1) * 4) -
           param_4[2] * *(float *)(param_5 + (param_2 + param_1) * 4)) +
           (param_4[6] * *(float *)(param_5 + (iVar3 + iVar1) * 4) -
           *param_4 * *(float *)(param_5 + iVar1 * 4));
  }
  iVar1 = (param_3 + param_1) * 5;
  return param_4[5] * *(float *)(param_5 + (param_2 + param_1 + iVar1) * 4 + -0x14) +
         param_4[3] * *(float *)(param_5 + (param_1 + ~param_2 + iVar1) * 4 + -0x18);
}


// ==== 00458530  FUN_00458530  size=1310

void FUN_00458530(int param_1,int param_2,int param_3)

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
  
  FUN_00457ab0();
  fVar3 = *(float *)(param_2 + 0x40);
  fVar1 = fVar3 * *(float *)(param_1 + 0x14c);
  *(float *)(param_3 + 0x40) = fVar1;
  fVar4 = fVar3 * *(float *)(param_1 + 0x150);
  *(float *)(param_3 + 0x44) = fVar4;
  fVar6 = fVar3 * *(float *)(param_1 + 0x154);
  *(float *)(param_3 + 0x48) = fVar6;
  fVar7 = fVar3 * *(float *)(param_1 + 0x158);
  *(float *)(param_3 + 0x4c) = fVar7;
  fVar8 = fVar3 * *(float *)(param_1 + 0x15c);
  *(float *)(param_3 + 0x50) = fVar8;
  fVar9 = fVar3 * *(float *)(param_1 + 0x160);
  *(float *)(param_3 + 0x54) = fVar9;
  fVar10 = fVar3 * *(float *)(param_1 + 0x164);
  *(float *)(param_3 + 0x58) = fVar10;
  fVar2 = fVar3 * *(float *)(param_1 + 0x168);
  *(float *)(param_3 + 0x5c) = fVar2;
  fVar3 = fVar3 * *(float *)(param_1 + 0x16c);
  *(float *)(param_3 + 0x60) = fVar3;
  fVar5 = *(float *)(param_2 + 0x44);
  fVar1 = fVar1 + fVar5 * *(float *)(param_1 + 0x170);
  *(float *)(param_3 + 0x40) = fVar1;
  fVar4 = fVar4 + fVar5 * *(float *)(param_1 + 0x174);
  *(float *)(param_3 + 0x44) = fVar4;
  fVar6 = fVar6 + fVar5 * *(float *)(param_1 + 0x178);
  *(float *)(param_3 + 0x48) = fVar6;
  fVar7 = fVar7 + fVar5 * *(float *)(param_1 + 0x17c);
  *(float *)(param_3 + 0x4c) = fVar7;
  fVar8 = fVar8 + fVar5 * *(float *)(param_1 + 0x180);
  *(float *)(param_3 + 0x50) = fVar8;
  fVar9 = fVar9 + fVar5 * *(float *)(param_1 + 0x184);
  *(float *)(param_3 + 0x54) = fVar9;
  fVar10 = fVar10 + fVar5 * *(float *)(param_1 + 0x188);
  *(float *)(param_3 + 0x58) = fVar10;
  fVar2 = fVar2 + fVar5 * *(float *)(param_1 + 0x18c);
  *(float *)(param_3 + 0x5c) = fVar2;
  fVar3 = fVar3 + fVar5 * *(float *)(param_1 + 400);
  *(float *)(param_3 + 0x60) = fVar3;
  fVar5 = *(float *)(param_2 + 0x48);
  fVar1 = fVar1 + fVar5 * *(float *)(param_1 + 0x194);
  *(float *)(param_3 + 0x40) = fVar1;
  fVar4 = fVar4 + fVar5 * *(float *)(param_1 + 0x198);
  *(float *)(param_3 + 0x44) = fVar4;
  fVar6 = fVar6 + fVar5 * *(float *)(param_1 + 0x19c);
  *(float *)(param_3 + 0x48) = fVar6;
  fVar7 = fVar7 + fVar5 * *(float *)(param_1 + 0x1a0);
  *(float *)(param_3 + 0x4c) = fVar7;
  fVar8 = fVar8 + fVar5 * *(float *)(param_1 + 0x1a4);
  *(float *)(param_3 + 0x50) = fVar8;
  fVar9 = fVar9 + fVar5 * *(float *)(param_1 + 0x1a8);
  *(float *)(param_3 + 0x54) = fVar9;
  fVar10 = fVar10 + fVar5 * *(float *)(param_1 + 0x1ac);
  *(float *)(param_3 + 0x58) = fVar10;
  fVar2 = fVar2 + fVar5 * *(float *)(param_1 + 0x1b0);
  *(float *)(param_3 + 0x5c) = fVar2;
  fVar3 = fVar3 + fVar5 * *(float *)(param_1 + 0x1b4);
  *(float *)(param_3 + 0x60) = fVar3;
  fVar5 = *(float *)(param_2 + 0x4c);
  fVar1 = fVar1 + fVar5 * *(float *)(param_1 + 0x1b8);
  *(float *)(param_3 + 0x40) = fVar1;
  fVar4 = fVar4 + fVar5 * *(float *)(param_1 + 0x1bc);
  *(float *)(param_3 + 0x44) = fVar4;
  fVar6 = fVar6 + fVar5 * *(float *)(param_1 + 0x1c0);
  *(float *)(param_3 + 0x48) = fVar6;
  fVar7 = fVar7 + fVar5 * *(float *)(param_1 + 0x1c4);
  *(float *)(param_3 + 0x4c) = fVar7;
  fVar8 = fVar8 + fVar5 * *(float *)(param_1 + 0x1c8);
  *(float *)(param_3 + 0x50) = fVar8;
  fVar9 = fVar9 + fVar5 * *(float *)(param_1 + 0x1cc);
  *(float *)(param_3 + 0x54) = fVar9;
  fVar10 = fVar10 + fVar5 * *(float *)(param_1 + 0x1d0);
  *(float *)(param_3 + 0x58) = fVar10;
  fVar2 = fVar2 + fVar5 * *(float *)(param_1 + 0x1d4);
  *(float *)(param_3 + 0x5c) = fVar2;
  fVar3 = fVar3 + fVar5 * *(float *)(param_1 + 0x1d8);
  *(float *)(param_3 + 0x60) = fVar3;
  fVar5 = *(float *)(param_2 + 0x50);
  fVar1 = fVar1 + fVar5 * *(float *)(param_1 + 0x1dc);
  *(float *)(param_3 + 0x40) = fVar1;
  fVar4 = fVar4 + fVar5 * *(float *)(param_1 + 0x1e0);
  *(float *)(param_3 + 0x44) = fVar4;
  fVar6 = fVar6 + fVar5 * *(float *)(param_1 + 0x1e4);
  *(float *)(param_3 + 0x48) = fVar6;
  fVar7 = fVar7 + fVar5 * *(float *)(param_1 + 0x1e8);
  *(float *)(param_3 + 0x4c) = fVar7;
  fVar8 = fVar8 + fVar5 * *(float *)(param_1 + 0x1ec);
  *(float *)(param_3 + 0x50) = fVar8;
  fVar9 = fVar9 + fVar5 * *(float *)(param_1 + 0x1f0);
  *(float *)(param_3 + 0x54) = fVar9;
  fVar10 = fVar10 + fVar5 * *(float *)(param_1 + 500);
  *(float *)(param_3 + 0x58) = fVar10;
  fVar2 = fVar2 + fVar5 * *(float *)(param_1 + 0x1f8);
  *(float *)(param_3 + 0x5c) = fVar2;
  fVar3 = fVar3 + fVar5 * *(float *)(param_1 + 0x1fc);
  *(float *)(param_3 + 0x60) = fVar3;
  fVar5 = *(float *)(param_2 + 0x54);
  fVar1 = fVar1 + fVar5 * *(float *)(param_1 + 0x200);
  *(float *)(param_3 + 0x40) = fVar1;
  fVar4 = fVar4 + fVar5 * *(float *)(param_1 + 0x204);
  *(float *)(param_3 + 0x44) = fVar4;
  fVar6 = fVar6 + fVar5 * *(float *)(param_1 + 0x208);
  *(float *)(param_3 + 0x48) = fVar6;
  fVar7 = fVar7 + fVar5 * *(float *)(param_1 + 0x20c);
  *(float *)(param_3 + 0x4c) = fVar7;
  fVar8 = fVar8 + fVar5 * *(float *)(param_1 + 0x210);
  *(float *)(param_3 + 0x50) = fVar8;
  fVar9 = fVar9 + fVar5 * *(float *)(param_1 + 0x214);
  *(float *)(param_3 + 0x54) = fVar9;
  fVar10 = fVar10 + fVar5 * *(float *)(param_1 + 0x218);
  *(float *)(param_3 + 0x58) = fVar10;
  fVar2 = fVar2 + fVar5 * *(float *)(param_1 + 0x21c);
  *(float *)(param_3 + 0x5c) = fVar2;
  fVar3 = fVar3 + fVar5 * *(float *)(param_1 + 0x220);
  *(float *)(param_3 + 0x60) = fVar3;
  fVar5 = *(float *)(param_2 + 0x58);
  fVar1 = fVar1 + fVar5 * *(float *)(param_1 + 0x224);
  *(float *)(param_3 + 0x40) = fVar1;
  fVar4 = fVar4 + fVar5 * *(float *)(param_1 + 0x228);
  *(float *)(param_3 + 0x44) = fVar4;
  fVar6 = fVar6 + fVar5 * *(float *)(param_1 + 0x22c);
  *(float *)(param_3 + 0x48) = fVar6;
  fVar7 = fVar7 + fVar5 * *(float *)(param_1 + 0x230);
  *(float *)(param_3 + 0x4c) = fVar7;
  fVar8 = fVar8 + fVar5 * *(float *)(param_1 + 0x234);
  *(float *)(param_3 + 0x50) = fVar8;
  fVar9 = fVar9 + fVar5 * *(float *)(param_1 + 0x238);
  *(float *)(param_3 + 0x54) = fVar9;
  fVar10 = fVar10 + fVar5 * *(float *)(param_1 + 0x23c);
  *(float *)(param_3 + 0x58) = fVar10;
  fVar2 = fVar2 + fVar5 * *(float *)(param_1 + 0x240);
  *(float *)(param_3 + 0x5c) = fVar2;
  fVar3 = fVar3 + fVar5 * *(float *)(param_1 + 0x244);
  *(float *)(param_3 + 0x60) = fVar3;
  fVar5 = *(float *)(param_2 + 0x5c);
  fVar1 = fVar1 + fVar5 * *(float *)(param_1 + 0x248);
  *(float *)(param_3 + 0x40) = fVar1;
  fVar4 = fVar4 + fVar5 * *(float *)(param_1 + 0x24c);
  *(float *)(param_3 + 0x44) = fVar4;
  fVar6 = fVar6 + fVar5 * *(float *)(param_1 + 0x250);
  *(float *)(param_3 + 0x48) = fVar6;
  fVar7 = fVar7 + fVar5 * *(float *)(param_1 + 0x254);
  *(float *)(param_3 + 0x4c) = fVar7;
  fVar8 = fVar8 + fVar5 * *(float *)(param_1 + 600);
  *(float *)(param_3 + 0x50) = fVar8;
  fVar9 = fVar9 + fVar5 * *(float *)(param_1 + 0x25c);
  *(float *)(param_3 + 0x54) = fVar9;
  fVar10 = fVar10 + fVar5 * *(float *)(param_1 + 0x260);
  *(float *)(param_3 + 0x58) = fVar10;
  fVar2 = fVar2 + fVar5 * *(float *)(param_1 + 0x264);
  *(float *)(param_3 + 0x5c) = fVar2;
  fVar3 = fVar3 + fVar5 * *(float *)(param_1 + 0x268);
  *(float *)(param_3 + 0x60) = fVar3;
  fVar5 = *(float *)(param_2 + 0x60);
  *(float *)(param_3 + 0x40) = fVar1 + fVar5 * *(float *)(param_1 + 0x26c);
  *(float *)(param_3 + 0x44) = fVar4 + fVar5 * *(float *)(param_1 + 0x270);
  *(float *)(param_3 + 0x48) = fVar6 + fVar5 * *(float *)(param_1 + 0x274);
  *(float *)(param_3 + 0x4c) = fVar7 + fVar5 * *(float *)(param_1 + 0x278);
  *(float *)(param_3 + 0x50) = fVar8 + fVar5 * *(float *)(param_1 + 0x27c);
  *(float *)(param_3 + 0x54) = fVar9 + fVar5 * *(float *)(param_1 + 0x280);
  *(float *)(param_3 + 0x58) = fVar10 + fVar5 * *(float *)(param_1 + 0x284);
  *(float *)(param_3 + 0x5c) = fVar2 + fVar5 * *(float *)(param_1 + 0x288);
  *(float *)(param_3 + 0x60) = fVar3 + fVar5 * *(float *)(param_1 + 0x28c);
  return;
}


// ==== 00458a50  FUN_00458a50  size=456

void FUN_00458a50(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  FUN_00457dd0();
  pfVar6 = (float *)(param_2 + 0x68);
  iVar5 = param_2 + 0x88;
  pfVar8 = (float *)(param_2 + 0x14c);
  iVar4 = -4;
  do {
    iVar1 = iVar5 + iVar4 * 4;
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = 0.0;
    if (iVar4 == 0) {
      fVar17 = 1.0;
    }
    pfVar10 = (float *)(iVar1 + 0xc);
    pfVar11 = (float *)(iVar1 + 0xb4);
    iVar1 = -4;
    fVar18 = ABS(fVar13) + 4.0;
    fVar16 = 4.0 - ABS(fVar13);
    pfVar7 = pfVar6;
    pfVar9 = pfVar8;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar1;
      if (iVar1 < 0) {
        iVar2 = -iVar1;
      }
      fVar14 = 1.0 / (16.0 - fVar14 * fVar14);
      if (iVar2 == 4) {
        fVar14 = 0.017857144;
      }
      fVar19 = SQRT((16.0 - fVar13 * fVar13) * fVar14);
      if (fVar19 != 0.0) {
        if (iVar1 == 4) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar11 - *(float *)(param_2 + 4) * *pfVar10;
        }
        else if (iVar1 == -4) {
          fVar15 = *(float *)(param_2 + 0x1c) * *pfVar10 + *(float *)(param_2 + 4) * *pfVar11;
        }
        else {
          fVar15 = *(float *)(param_2 + 0x10) * *pfVar7;
        }
        fVar19 = fVar19 * fVar15;
      }
      fVar15 = (1.0 - (fVar17 + fVar17)) * SQRT(fVar18 * (fVar17 + 1.0) * (fVar18 + -1.0) * fVar14)
               * 0.5;
      uVar12 = in_fpscr & 0xfffffff | (uint)(fVar15 == 0.0) << 0x1e;
      if ((byte)(uVar12 >> 0x1e) == 0) {
        fVar3 = (float)FUN_00458c20(4,iVar4,iVar1,param_2,iVar5);
        fVar15 = fVar15 * fVar3;
      }
      fVar14 = (1.0 - fVar17) * SQRT(fVar16 * (fVar16 + -1.0) * fVar14) * -0.5;
      in_fpscr = uVar12 & 0xfffffff | (uint)(fVar14 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        fVar3 = (float)FUN_00458f78(4,iVar4,iVar1,param_2,iVar5);
        fVar14 = fVar14 * fVar3;
      }
      iVar1 = iVar1 + 1;
      pfVar7 = pfVar7 + 7;
      *pfVar9 = fVar19 + fVar15 + fVar14;
      pfVar9 = pfVar9 + 9;
    } while (iVar1 != 5);
    iVar4 = iVar4 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar8 = pfVar8 + 1;
  } while (iVar4 != 5);
  return;
}


