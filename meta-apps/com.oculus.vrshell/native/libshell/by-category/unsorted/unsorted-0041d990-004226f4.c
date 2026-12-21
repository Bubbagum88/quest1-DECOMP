// unsorted part 34 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0041d990  FUN_0041d990  [none]
//   0041fc90  FUN_0041fc90  [none]
//   004218e0  FUN_004218e0  [none]
//   00421d20  FUN_00421d20  [none]
//   00422004  FUN_00422004  [none]
//   0042230c  FUN_0042230c  [none]
//   004226f4  FUN_004226f4  [none]

// ==== 0041d990  FUN_0041d990  size=8892

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0041d990(float *param_1,int *param_2,int param_3)

{
  undefined1 auVar1 [16];
  float *pfVar2;
  byte bVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  float fVar6;
  float fVar7;
  undefined1 *puVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  uint uVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  undefined1 (*pauVar26) [16];
  undefined1 (*pauVar27) [16];
  uint uVar28;
  int iVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  uint uVar33;
  int *piVar34;
  uint uVar35;
  int *piVar36;
  int iVar37;
  undefined1 (*pauVar38) [16];
  undefined4 *puVar39;
  undefined1 (*pauVar40) [16];
  bool bVar41;
  uint in_fpscr;
  float fVar42;
  int iVar43;
  uint uVar44;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar45 [16];
  undefined1 auVar47 [12];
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
  float fVar57;
  float fVar58;
  undefined1 auVar59 [12];
  undefined1 in_q4 [16];
  undefined1 auVar61 [16];
  undefined1 in_q5 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar67;
  float fVar68;
  undefined4 uVar69;
  undefined4 uVar70;
  undefined8 uVar71;
  undefined1 auVar72 [16];
  undefined8 uVar73;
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
  undefined8 local_ce0;
  undefined8 local_cd8;
  undefined8 local_cd0;
  undefined8 local_cc8;
  float local_cc0;
  float local_ae0;
  float local_adc;
  float local_ad8;
  float local_ad4;
  float local_ad0;
  float local_acc;
  float local_ac8;
  float local_ac4;
  float local_ac0;
  float local_abc;
  float local_ab8;
  float local_ab4;
  float local_ab0;
  float local_aac;
  float local_aa8;
  float local_aa4;
  float local_aa0;
  float local_a9c;
  float local_a98;
  float local_a94;
  float local_a90;
  float local_a8c;
  float local_a88;
  float local_a84;
  float local_a80;
  float local_a7c;
  float local_a78;
  float local_a74;
  float local_a70;
  float local_a6c;
  float local_a68;
  float local_a64;
  float local_a60;
  float local_a5c;
  float local_a58;
  undefined4 local_a54;
  undefined4 uStack_a50;
  undefined4 local_a4c;
  undefined4 local_a48;
  undefined4 local_a44;
  undefined4 uStack_a40;
  undefined4 local_a3c;
  undefined4 local_a38;
  undefined4 local_a34;
  undefined4 uStack_a30;
  undefined4 local_a2c;
  undefined4 local_a28;
  undefined4 local_a24;
  undefined4 uStack_a20;
  undefined4 local_a1c;
  undefined4 local_a18;
  undefined4 local_a14;
  undefined4 uStack_a10;
  undefined4 local_a0c;
  undefined4 local_a08;
  float local_a04;
  float fStack_a00;
  undefined4 local_9fc;
  undefined4 local_9f8;
  float local_9f4;
  float fStack_9f0;
  float local_9ec;
  float local_9e8;
  float fStack_7c;
  float fStack_78;
  float local_74;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_58;
  undefined8 uStack_50;
  undefined1 auVar60 [16];
  float fVar62;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  auVar72._0_8_ = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  puVar39 = (undefined4 *)param_1[0x11];
  auVar72._12_4_ = in_q5._12_4_;
  auVar72._8_4_ = 0;
  fVar42 = (float)puVar39[5] - (float)puVar39[9];
  uVar35 = in_fpscr & 0xfffffff | (uint)(fVar42 < 0.0) << 0x1f | (uint)(fVar42 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar42) << 0x1d;
  if ((int)uVar35 < 0) {
    fVar42 = 0.0;
  }
  fVar42 = *(float *)((int)param_1[0xe] + 0x20) * fVar42;
  iVar18 = puVar39[3];
  uVar28 = *(uint *)((int)param_1[0x10] + 0x528);
  pauVar19 = (undefined1 (*) [16])*puVar39;
  uVar20 = *(uint *)((int)param_1[0xd] + 0xb0);
  iVar43 = (uint)(0.0 < fVar42) * (int)fVar42;
  uStack_58 = auVar72._0_8_;
  if (*(char *)(puVar39 + 0xf) == '\0') {
    iVar37 = uVar20 * uVar28;
    iVar10 = **(int **)((int)param_1[0xc] + 0x120);
    if (*(uint *)(param_3 + 0x28) < (uint)(iVar37 * 8)) {
      if (*(int *)(param_3 + 0x20) != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_3 + 0x20) + -4));
      }
      iVar11 = (*DAT_006869a0)(iVar37 * 0x20 | 0x13);
      uVar35 = iVar11 + 0x13U & 0xfffffff0;
      *(int *)(uVar35 - 4) = iVar11;
      *(uint *)(param_3 + 0x20) = uVar35;
      *(int *)(param_3 + 0x28) = iVar37 * 8;
    }
    else {
      uVar35 = *(uint *)(param_3 + 0x20);
    }
    *(int *)(param_3 + 0x24) = iVar37 * 8;
    uVar44 = uVar28 >> 1;
    local_cc0 = param_1[10];
    local_cd0 = *(undefined8 *)(param_1 + 5);
    local_ce0 = *(undefined8 *)param_1;
    local_cc8 = *(undefined8 *)(param_1 + 8);
    local_cd8 = CONCAT44(param_1[4],param_1[2]);
    FUN_00422004(&local_ce0,&local_ae0);
    auVar74._0_8_ = extraout_var._0_8_ << 0x20;
    if (iVar18 == 0) {
      auVar72 = (undefined1  [16])0x0;
      auVar77 = (undefined1  [16])0x0;
      bVar41 = true;
    }
    else {
      auVar77 = (undefined1  [16])0x0;
      auVar72 = (undefined1  [16])0x0;
      auVar74._12_4_ = extraout_var._8_4_;
      auVar74._8_4_ = 0x26901d7d;
      bVar41 = true;
      iVar37 = 0;
      do {
        while( true ) {
          pauVar40 = pauVar19 + iVar37 * 0x22;
          auVar4 = *(undefined1 (*) [12])*pauVar40;
          auVar47 = *(undefined1 (*) [12])*pauVar40;
          uVar69 = (undefined4)((ulonglong)*(undefined8 *)(*pauVar40 + 8) >> 0x20);
          pauVar38 = pauVar40 + 1;
          auVar5 = *(undefined1 (*) [12])*pauVar38;
          auVar59 = *(undefined1 (*) [12])*pauVar38;
          uVar70 = (undefined4)((ulonglong)*(undefined8 *)(pauVar40[1] + 8) >> 0x20);
          auVar78._12_4_ = uVar69;
          auVar78._0_12_ = *(undefined1 (*) [12])*pauVar40;
          auVar80._12_4_ = uVar70;
          auVar80._0_12_ = *(undefined1 (*) [12])*pauVar38;
          auVar78 = FloatVectorAdd(auVar78,auVar80,2);
          uVar71 = FloatVectorAdd(auVar78._8_8_,auVar78._0_8_,2);
          auVar82._8_8_ = auVar74._8_8_;
          auVar82._0_8_ = FloatVectorPairwiseAdd(uVar71,uVar71,2);
          if ((float)auVar82._0_8_ <= auVar74._8_4_) break;
          FUN_00421d20(&local_ae0,pauVar40 + 2,&local_ce0);
          auVar74._0_8_ = extraout_var_00._0_8_ << 0x20;
          auVar76._12_4_ = uVar69;
          auVar76._0_12_ = auVar47;
          auVar72 = FloatVectorAdd(auVar72,auVar76,2);
          iVar11 = 0;
          do {
            auVar81._12_4_ = uVar69;
            auVar81._0_12_ = auVar4;
            auVar78 = FloatVectorMult(auVar81,*(undefined1 (*) [16])(&local_ce0 + iVar11 * 4),2,0x20
                                     );
            auVar83._12_4_ = uVar70;
            auVar83._0_12_ = auVar5;
            auVar80 = FloatVectorMult(auVar83,*(undefined1 (*) [16])(&local_cd0 + iVar11 * 4),2,0x20
                                     );
            iVar29 = iVar10 + iVar11 * uVar44 * uVar20 * 0x40;
            if (bVar41) {
              if (uVar28 != 0 && uVar20 != 0) {
                uVar22 = 0;
                do {
                  pauVar40 = (undefined1 (*) [16])(iVar29 + uVar22 * uVar44 * 0x40);
                  puVar30 = (undefined8 *)(uVar35 + uVar22 * uVar44 * 0x40);
                  puVar31 = puVar30;
                  do {
                    pauVar38 = pauVar40 + 1;
                    auVar82 = *pauVar40;
                    pauVar40 = pauVar40 + 2;
                    auVar76 = FloatVectorMult(auVar78,auVar82,2,0x20);
                    auVar82 = FloatVectorMult(auVar80,*pauVar38,2,0x20);
                    *puVar31 = auVar76._0_8_;
                    puVar31[1] = auVar76._8_8_;
                    puVar32 = puVar31 + 4;
                    puVar31[2] = auVar82._0_8_;
                    puVar31[3] = auVar82._8_8_;
                    puVar31 = puVar32;
                  } while (puVar32 != puVar30 + uVar28 * 4);
                  uVar22 = uVar22 + 1;
                } while (uVar22 != uVar20);
              }
            }
            else if (uVar28 != 0 && uVar20 != 0) {
              uVar22 = 0;
              do {
                pauVar40 = (undefined1 (*) [16])(iVar29 + uVar22 * uVar44 * 0x40);
                pauVar17 = (undefined1 (*) [16])(uVar35 + uVar22 * uVar44 * 0x40);
                pauVar38 = pauVar17 + uVar28 * 2;
                do {
                  pauVar26 = pauVar40 + 1;
                  auVar82 = *pauVar40;
                  pauVar40 = pauVar40 + 2;
                  auVar81 = FloatVectorMult(auVar80,*pauVar26,2,0x20);
                  auVar76 = *pauVar17;
                  auVar81 = FloatVectorAdd(auVar81,pauVar17[1],2);
                  auVar82 = FloatVectorMult(auVar78,auVar82,2,0x20);
                  *(longlong *)pauVar17[1] = auVar81._0_8_;
                  *(longlong *)(pauVar17[1] + 8) = auVar81._8_8_;
                  auVar82 = FloatVectorAdd(auVar82,auVar76,2);
                  *(longlong *)*pauVar17 = auVar82._0_8_;
                  *(longlong *)(*pauVar17 + 8) = auVar82._8_8_;
                  pauVar17 = pauVar17 + 2;
                } while (pauVar17 != pauVar38);
                uVar22 = uVar22 + 1;
              } while (uVar22 != uVar20);
            }
            iVar11 = iVar11 + 1;
            bVar41 = false;
          } while (iVar11 != 0x10);
          auVar84._12_4_ = uVar70;
          auVar84._0_12_ = auVar59;
          auVar77 = FloatVectorAdd(auVar77,auVar84,2);
          bVar41 = false;
          auVar74._12_4_ = extraout_var_00._8_4_;
          auVar74._8_4_ = 0x26901d7d;
          iVar37 = iVar37 + 1;
          if (iVar37 == iVar18) goto joined_r0x0041f2f4;
        }
        iVar37 = iVar37 + 1;
        auVar74 = auVar82;
      } while (iVar37 != iVar18);
    }
joined_r0x0041f2f4:
    if (uVar20 != 0) {
      if (uVar28 == 0) {
        if (bVar41) {
          return;
        }
      }
      else {
        auVar74 = VectorReciprocalSquareRootEstimate(auVar77,1);
        auVar82 = VectorCompareEqual(auVar77,0,4);
        auVar78 = VectorReciprocalSquareRootEstimate(auVar72,1);
        auVar80 = VectorReciprocalEstimate(auVar77,1);
        auVar74 = auVar74 & ~auVar82;
        auVar82 = VectorCompareEqual(auVar72,0,4);
        auVar78 = auVar78 & ~auVar82;
        auVar82 = VectorReciprocalEstimate(auVar72,1);
        auVar76 = FloatVectorMult(auVar77,auVar74,2,0x20);
        auVar81 = FloatVectorMult(auVar72,auVar78,2,0x20);
        auVar84 = VectorReciprocalStep(auVar80,auVar77);
        auVar83 = VectorReciprocalStep(auVar82,auVar72);
        auVar76 = VectorReciprocalSquareRootStep(auVar76,auVar74);
        auVar81 = VectorReciprocalSquareRootStep(auVar81,auVar78);
        auVar80 = FloatVectorMult(auVar80,auVar84,2,0x20);
        auVar82 = FloatVectorMult(auVar82,auVar83,2,0x20);
        auVar74 = FloatVectorMult(auVar76,auVar74,2,0x20);
        auVar79._8_8_ = 0x26901d7d26901d7d;
        auVar79._0_8_ = 0x26901d7d26901d7d;
        auVar78 = FloatVectorMult(auVar81,auVar78,2,0x20);
        auVar81 = FloatVectorCompareGreaterThanOrEqual(auVar79,auVar77,2,0x20);
        auVar76 = FloatVectorCompareGreaterThanOrEqual(auVar79,auVar72,2,0x20);
        auVar74 = FloatVectorMult(auVar77,auVar74,2,0x20);
        auVar77 = FloatVectorMult(auVar72,auVar78,2,0x20);
        auVar72 = FloatVectorMult(auVar74,auVar80,2,0x20);
        auVar75._8_8_ = 0x3f8000003f800000;
        auVar75._0_8_ = 0x3f8000003f800000;
        auVar74 = FloatVectorMult(auVar77,auVar82,2,0x20);
        uVar22 = 0;
        auVar72 = VectorBitwiseInsertIfTrue(auVar72,auVar75,auVar81);
        auVar74 = VectorBitwiseInsertIfTrue(auVar74,auVar75,auVar76);
        do {
          pauVar40 = (undefined1 (*) [16])(uVar35 + uVar22 * uVar44 * 0x40);
          pauVar19 = pauVar40;
          do {
            pauVar38 = pauVar19 + 2;
            auVar77 = FloatVectorMult(*pauVar19,auVar74,2,0x20);
            auVar78 = FloatVectorMult(pauVar19[1],auVar72,2,0x20);
            *(longlong *)pauVar19[1] = auVar78._0_8_;
            *(longlong *)(pauVar19[1] + 8) = auVar78._8_8_;
            *(longlong *)*pauVar19 = auVar77._0_8_;
            *(longlong *)(*pauVar19 + 8) = auVar77._8_8_;
            pauVar19 = pauVar38;
          } while (pauVar38 != pauVar40 + uVar28 * 2);
          uVar22 = uVar22 + 1;
        } while (uVar22 != uVar20);
        if ((bool)(uVar20 == 0 | bVar41)) {
          return;
        }
      }
      cVar9 = DAT_006ec9df;
      iVar10 = 0;
      uVar23 = 0;
      uVar22 = uVar28 & 0x3fffffc0;
      iVar18 = *(int *)((int)param_1[0x10] + 0x4a0);
      do {
        iVar37 = *param_2;
        iVar11 = param_2[2];
        pauVar38 = (undefined1 (*) [16])(uVar35 + uVar23 * uVar44 * 0x40);
        uVar12 = uVar44;
        pauVar19 = pauVar38;
        pauVar40 = pauVar38;
        while (uVar12 != 0) {
          uVar12 = uVar12 - 1;
          auVar72 = *pauVar19;
          pauVar17 = pauVar19 + 1;
          auVar74 = FloatVectorAdd(pauVar19[2],pauVar19[3],2);
          pauVar19 = pauVar19 + 4;
          auVar72 = FloatVectorAdd(auVar72,*pauVar17,2);
          uVar73 = FloatVectorAdd(auVar74._8_8_,auVar74._0_8_,2);
          uVar71 = FloatVectorAdd(auVar72._8_8_,auVar72._0_8_,2);
          uVar73 = FloatVectorPairwiseAdd(uVar73,uVar73,2);
          uVar71 = FloatVectorPairwiseAdd(uVar71,uVar71,2);
          *(int *)(*pauVar40 + 4) = (int)uVar73;
          *(int *)*pauVar40 = (int)uVar71;
          pauVar40 = (undefined1 (*) [16])(*pauVar40 + 8);
        }
        pauVar19 = (undefined1 (*) [16])(iVar37 + iVar43 * 4 + iVar11 * uVar23 * 4);
        FUN_0041c248(iVar18 + 0x58,pauVar38,pauVar38,0);
        pauVar40 = (undefined1 (*) [16])(*pauVar19 + uVar28 * 4);
        if (cVar9 == '\0') {
          pauVar17 = pauVar19;
          if ((uVar28 & 0x3fffffc0) != 0) {
            if (((uint)pauVar19 & 0xff) == ((uint)pauVar38 & 0xff)) {
              if (((uint)pauVar19 & 0xff) == 0) {
                if (pauVar19 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00))
                goto LAB_0041f548;
              }
              else {
                pauVar26 = pauVar19 + 0x10;
                for (; pauVar17 != (undefined1 (*) [16])((uint)pauVar26 & 0xffffff00);
                    pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4)) {
                  puVar8 = *pauVar38;
                  pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
                  *(float *)*pauVar17 = *(float *)*pauVar17 + *(float *)puVar8;
                  pauVar19 = (undefined1 (*) [16])((uint)pauVar26 & 0xffffff00);
                }
                if (pauVar19 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00)) {
LAB_0041f548:
                  pauVar17 = (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
                  do {
                    auVar72 = FloatVectorAdd(*pauVar19,*pauVar38,2);
                    *(longlong *)*pauVar19 = auVar72._0_8_;
                    *(longlong *)(*pauVar19 + 8) = auVar72._8_8_;
                    auVar74 = FloatVectorAdd(pauVar19[1],pauVar38[1],2);
                    auVar72 = pauVar19[2];
                    *(longlong *)pauVar19[1] = auVar74._0_8_;
                    *(longlong *)(pauVar19[1] + 8) = auVar74._8_8_;
                    auVar72 = FloatVectorAdd(auVar72,pauVar38[2],2);
                    *(longlong *)pauVar19[2] = auVar72._0_8_;
                    *(longlong *)(pauVar19[2] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[3],pauVar38[3],2);
                    *(longlong *)pauVar19[3] = auVar72._0_8_;
                    *(longlong *)(pauVar19[3] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[4],pauVar38[4],2);
                    *(longlong *)pauVar19[4] = auVar72._0_8_;
                    *(longlong *)(pauVar19[4] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[5],pauVar38[5],2);
                    *(longlong *)pauVar19[5] = auVar72._0_8_;
                    *(longlong *)(pauVar19[5] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[6],pauVar38[6],2);
                    *(longlong *)pauVar19[6] = auVar72._0_8_;
                    *(longlong *)(pauVar19[6] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[7],pauVar38[7],2);
                    *(longlong *)pauVar19[7] = auVar72._0_8_;
                    *(longlong *)(pauVar19[7] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[8],pauVar38[8],2);
                    *(longlong *)pauVar19[8] = auVar72._0_8_;
                    *(longlong *)(pauVar19[8] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[9],pauVar38[9],2);
                    *(longlong *)pauVar19[9] = auVar72._0_8_;
                    *(longlong *)(pauVar19[9] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[10],pauVar38[10],2);
                    *(longlong *)pauVar19[10] = auVar72._0_8_;
                    *(longlong *)(pauVar19[10] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[0xb],pauVar38[0xb],2);
                    *(longlong *)pauVar19[0xb] = auVar72._0_8_;
                    *(longlong *)(pauVar19[0xb] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[0xc],pauVar38[0xc],2);
                    *(longlong *)pauVar19[0xc] = auVar72._0_8_;
                    *(longlong *)(pauVar19[0xc] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[0xd],pauVar38[0xd],2);
                    *(longlong *)pauVar19[0xd] = auVar72._0_8_;
                    *(longlong *)(pauVar19[0xd] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar19[0xe],pauVar38[0xe],2);
                    *(longlong *)pauVar19[0xe] = auVar72._0_8_;
                    *(longlong *)(pauVar19[0xe] + 8) = auVar72._8_8_;
                    pauVar26 = pauVar38 + 0xf;
                    pauVar38 = pauVar38 + 0x10;
                    pauVar27 = pauVar19 + 0x10;
                    auVar72 = FloatVectorAdd(pauVar19[0xf],*pauVar26,2);
                    *(longlong *)pauVar19[0xf] = auVar72._0_8_;
                    *(longlong *)(pauVar19[0xf] + 8) = auVar72._8_8_;
                    pauVar19 = pauVar27;
                  } while (pauVar27 != pauVar17);
                  goto joined_r0x0041fc58;
                }
              }
              pauVar17 = (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
            }
            else if (uVar22 != 0) {
              pauVar17 = (undefined1 (*) [16])(*pauVar19 + uVar22 * 4);
              do {
                auVar72 = FloatVectorAdd(*pauVar19,*pauVar38,2);
                *(longlong *)*pauVar19 = auVar72._0_8_;
                *(longlong *)(*pauVar19 + 8) = auVar72._8_8_;
                auVar74 = FloatVectorAdd(pauVar19[1],pauVar38[1],2);
                auVar72 = pauVar19[2];
                *(longlong *)pauVar19[1] = auVar74._0_8_;
                *(longlong *)(pauVar19[1] + 8) = auVar74._8_8_;
                auVar72 = FloatVectorAdd(auVar72,pauVar38[2],2);
                *(longlong *)pauVar19[2] = auVar72._0_8_;
                *(longlong *)(pauVar19[2] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[3],pauVar38[3],2);
                *(longlong *)pauVar19[3] = auVar72._0_8_;
                *(longlong *)(pauVar19[3] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[4],pauVar38[4],2);
                *(longlong *)pauVar19[4] = auVar72._0_8_;
                *(longlong *)(pauVar19[4] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[5],pauVar38[5],2);
                *(longlong *)pauVar19[5] = auVar72._0_8_;
                *(longlong *)(pauVar19[5] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[6],pauVar38[6],2);
                *(longlong *)pauVar19[6] = auVar72._0_8_;
                *(longlong *)(pauVar19[6] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[7],pauVar38[7],2);
                *(longlong *)pauVar19[7] = auVar72._0_8_;
                *(longlong *)(pauVar19[7] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[8],pauVar38[8],2);
                *(longlong *)pauVar19[8] = auVar72._0_8_;
                *(longlong *)(pauVar19[8] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[9],pauVar38[9],2);
                *(longlong *)pauVar19[9] = auVar72._0_8_;
                *(longlong *)(pauVar19[9] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[10],pauVar38[10],2);
                *(longlong *)pauVar19[10] = auVar72._0_8_;
                *(longlong *)(pauVar19[10] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[0xb],pauVar38[0xb],2);
                *(longlong *)pauVar19[0xb] = auVar72._0_8_;
                *(longlong *)(pauVar19[0xb] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[0xc],pauVar38[0xc],2);
                *(longlong *)pauVar19[0xc] = auVar72._0_8_;
                *(longlong *)(pauVar19[0xc] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[0xd],pauVar38[0xd],2);
                *(longlong *)pauVar19[0xd] = auVar72._0_8_;
                *(longlong *)(pauVar19[0xd] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar19[0xe],pauVar38[0xe],2);
                *(longlong *)pauVar19[0xe] = auVar72._0_8_;
                *(longlong *)(pauVar19[0xe] + 8) = auVar72._8_8_;
                pauVar26 = pauVar38 + 0xf;
                pauVar38 = pauVar38 + 0x10;
                pauVar27 = pauVar19 + 0x10;
                auVar72 = FloatVectorAdd(pauVar19[0xf],*pauVar26,2);
                *(longlong *)pauVar19[0xf] = auVar72._0_8_;
                *(longlong *)(pauVar19[0xf] + 8) = auVar72._8_8_;
                pauVar19 = pauVar27;
              } while (pauVar27 != pauVar17);
            }
          }
joined_r0x0041fc58:
          if (pauVar17 != pauVar40) {
            iVar37 = (iVar11 * iVar10 - (int)pauVar17) + iVar37 + (iVar43 + uVar28) * 4;
            do {
              puVar8 = *pauVar38;
              iVar37 = iVar37 + -4;
              pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
              *(float *)*pauVar17 = *(float *)*pauVar17 + *(float *)puVar8;
              pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
            } while (iVar37 != 0);
          }
        }
        else {
          if ((uVar28 & 0x3fffffc0) != 0) {
            uVar12 = (uint)pauVar19 & 0xff;
            if (uVar12 == ((uint)pauVar38 & 0xff)) {
              pauVar17 = (undefined1 (*) [16])0x0;
              if (uVar12 != 0) {
                pauVar17 = (undefined1 (*) [16])((uint)(pauVar19 + 0x10) & 0xffffff00);
              }
              if (uVar12 != 0 && pauVar19 != pauVar17) {
                do {
                  puVar8 = *pauVar38;
                  pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
                  *(float *)*pauVar19 = *(float *)*pauVar19 + *(float *)puVar8;
                  pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
                } while (pauVar17 != pauVar19);
                pauVar19 = pauVar17;
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00))
                goto LAB_0041fa80;
              }
              else {
                pauVar17 = pauVar19;
                if (pauVar19 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00)) {
LAB_0041fa80:
                  pauVar19 = (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
                  do {
                    auVar74 = FloatVectorAdd(*pauVar17,*pauVar38,2);
                    auVar77 = FloatVectorAdd(pauVar17[1],pauVar38[1],2);
                    auVar72 = pauVar17[2];
                    *(longlong *)pauVar17[1] = auVar77._0_8_;
                    *(longlong *)(pauVar17[1] + 8) = auVar77._8_8_;
                    *(longlong *)*pauVar17 = auVar74._0_8_;
                    *(longlong *)(*pauVar17 + 8) = auVar74._8_8_;
                    auVar74 = FloatVectorAdd(auVar72,pauVar38[2],2);
                    auVar77 = FloatVectorAdd(pauVar17[3],pauVar38[3],2);
                    auVar72 = pauVar17[4];
                    *(longlong *)pauVar17[3] = auVar77._0_8_;
                    *(longlong *)(pauVar17[3] + 8) = auVar77._8_8_;
                    *(longlong *)pauVar17[2] = auVar74._0_8_;
                    *(longlong *)(pauVar17[2] + 8) = auVar74._8_8_;
                    auVar72 = FloatVectorAdd(auVar72,pauVar38[4],2);
                    auVar74 = FloatVectorAdd(pauVar17[5],pauVar38[5],2);
                    *(longlong *)pauVar17[5] = auVar74._0_8_;
                    *(longlong *)(pauVar17[5] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar17[4] = auVar72._0_8_;
                    *(longlong *)(pauVar17[4] + 8) = auVar72._8_8_;
                    auVar74 = FloatVectorAdd(pauVar17[6],pauVar38[6],2);
                    auVar72 = FloatVectorAdd(pauVar17[7],pauVar38[7],2);
                    *(longlong *)pauVar17[7] = auVar72._0_8_;
                    *(longlong *)(pauVar17[7] + 8) = auVar72._8_8_;
                    *(longlong *)pauVar17[6] = auVar74._0_8_;
                    *(longlong *)(pauVar17[6] + 8) = auVar74._8_8_;
                    auVar72 = FloatVectorAdd(pauVar17[8],pauVar38[8],2);
                    auVar74 = FloatVectorAdd(pauVar17[9],pauVar38[9],2);
                    *(longlong *)pauVar17[9] = auVar74._0_8_;
                    *(longlong *)(pauVar17[9] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar17[8] = auVar72._0_8_;
                    *(longlong *)(pauVar17[8] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar17[10],pauVar38[10],2);
                    auVar74 = FloatVectorAdd(pauVar17[0xb],pauVar38[0xb],2);
                    *(longlong *)pauVar17[0xb] = auVar74._0_8_;
                    *(longlong *)(pauVar17[0xb] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar17[10] = auVar72._0_8_;
                    *(longlong *)(pauVar17[10] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar17[0xc],pauVar38[0xc],2);
                    auVar74 = FloatVectorAdd(pauVar17[0xd],pauVar38[0xd],2);
                    *(longlong *)pauVar17[0xd] = auVar74._0_8_;
                    *(longlong *)(pauVar17[0xd] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar17[0xc] = auVar72._0_8_;
                    *(longlong *)(pauVar17[0xc] + 8) = auVar72._8_8_;
                    pauVar26 = pauVar38 + 0xe;
                    pauVar27 = pauVar38 + 0xf;
                    pauVar38 = pauVar38 + 0x10;
                    auVar72 = FloatVectorAdd(pauVar17[0xe],*pauVar26,2);
                    pauVar26 = pauVar17 + 0x10;
                    auVar74 = FloatVectorAdd(pauVar17[0xf],*pauVar27,2);
                    *(longlong *)pauVar17[0xf] = auVar74._0_8_;
                    *(longlong *)(pauVar17[0xf] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar17[0xe] = auVar72._0_8_;
                    *(longlong *)(pauVar17[0xe] + 8) = auVar72._8_8_;
                    pauVar17 = pauVar26;
                  } while (pauVar26 != pauVar19);
                }
              }
            }
            else if (uVar22 != 0) {
              puVar8 = *pauVar19;
              pauVar17 = pauVar19;
              do {
                auVar74 = FloatVectorAdd(*pauVar17,*pauVar38,2);
                auVar77 = FloatVectorAdd(pauVar17[1],pauVar38[1],2);
                auVar72 = pauVar17[2];
                *(longlong *)pauVar17[1] = auVar77._0_8_;
                *(longlong *)(pauVar17[1] + 8) = auVar77._8_8_;
                *(longlong *)*pauVar17 = auVar74._0_8_;
                *(longlong *)(*pauVar17 + 8) = auVar74._8_8_;
                auVar74 = FloatVectorAdd(auVar72,pauVar38[2],2);
                auVar77 = FloatVectorAdd(pauVar17[3],pauVar38[3],2);
                auVar72 = pauVar17[4];
                *(longlong *)pauVar17[3] = auVar77._0_8_;
                *(longlong *)(pauVar17[3] + 8) = auVar77._8_8_;
                *(longlong *)pauVar17[2] = auVar74._0_8_;
                *(longlong *)(pauVar17[2] + 8) = auVar74._8_8_;
                auVar72 = FloatVectorAdd(auVar72,pauVar38[4],2);
                auVar74 = FloatVectorAdd(pauVar17[5],pauVar38[5],2);
                *(longlong *)pauVar17[5] = auVar74._0_8_;
                *(longlong *)(pauVar17[5] + 8) = auVar74._8_8_;
                *(longlong *)pauVar17[4] = auVar72._0_8_;
                *(longlong *)(pauVar17[4] + 8) = auVar72._8_8_;
                auVar74 = FloatVectorAdd(pauVar17[6],pauVar38[6],2);
                auVar72 = FloatVectorAdd(pauVar17[7],pauVar38[7],2);
                *(longlong *)pauVar17[7] = auVar72._0_8_;
                *(longlong *)(pauVar17[7] + 8) = auVar72._8_8_;
                *(longlong *)pauVar17[6] = auVar74._0_8_;
                *(longlong *)(pauVar17[6] + 8) = auVar74._8_8_;
                auVar72 = FloatVectorAdd(pauVar17[8],pauVar38[8],2);
                auVar74 = FloatVectorAdd(pauVar17[9],pauVar38[9],2);
                *(longlong *)pauVar17[9] = auVar74._0_8_;
                *(longlong *)(pauVar17[9] + 8) = auVar74._8_8_;
                *(longlong *)pauVar17[8] = auVar72._0_8_;
                *(longlong *)(pauVar17[8] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar17[10],pauVar38[10],2);
                auVar74 = FloatVectorAdd(pauVar17[0xb],pauVar38[0xb],2);
                *(longlong *)pauVar17[0xb] = auVar74._0_8_;
                *(longlong *)(pauVar17[0xb] + 8) = auVar74._8_8_;
                *(longlong *)pauVar17[10] = auVar72._0_8_;
                *(longlong *)(pauVar17[10] + 8) = auVar72._8_8_;
                auVar72 = FloatVectorAdd(pauVar17[0xc],pauVar38[0xc],2);
                auVar74 = FloatVectorAdd(pauVar17[0xd],pauVar38[0xd],2);
                *(longlong *)pauVar17[0xd] = auVar74._0_8_;
                *(longlong *)(pauVar17[0xd] + 8) = auVar74._8_8_;
                *(longlong *)pauVar17[0xc] = auVar72._0_8_;
                *(longlong *)(pauVar17[0xc] + 8) = auVar72._8_8_;
                pauVar19 = pauVar38 + 0xe;
                pauVar26 = pauVar38 + 0xf;
                pauVar38 = pauVar38 + 0x10;
                auVar72 = FloatVectorAdd(pauVar17[0xe],*pauVar19,2);
                pauVar27 = pauVar17 + 0x10;
                auVar74 = FloatVectorAdd(pauVar17[0xf],*pauVar26,2);
                *(longlong *)pauVar17[0xf] = auVar74._0_8_;
                *(longlong *)(pauVar17[0xf] + 8) = auVar74._8_8_;
                *(longlong *)pauVar17[0xe] = auVar72._0_8_;
                *(longlong *)(pauVar17[0xe] + 8) = auVar72._8_8_;
                pauVar19 = (undefined1 (*) [16])(puVar8 + uVar22 * 4);
                pauVar17 = pauVar27;
              } while (pauVar27 != (undefined1 (*) [16])(puVar8 + uVar22 * 4));
            }
          }
          if (pauVar19 != pauVar40) {
            iVar37 = (iVar11 * iVar10 - (int)pauVar19) + iVar37 + (iVar43 + uVar28) * 4;
            do {
              puVar8 = *pauVar38;
              iVar37 = iVar37 + -4;
              pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
              *(float *)*pauVar19 = *(float *)*pauVar19 + *(float *)puVar8;
              pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
            } while (iVar37 != 0);
          }
        }
        iVar10 = iVar10 + 4;
        uVar23 = uVar23 + 1;
      } while (uVar23 != uVar20);
    }
  }
  else {
    iVar37 = *(int *)(*(int *)((int)param_1[0xc] + 0x120) + 0x5c);
    iVar10 = FUN_00494e40(iVar37,0);
    auVar77._4_12_ = in_q4._4_12_;
    auVar77._0_4_ = *(float *)(iVar37 + 0x1c);
    auVar60._12_4_ = in_q4._12_4_;
    auVar59._0_8_ = auVar77._0_8_;
    auVar59._8_4_ = *(float *)((int)param_1[0xe] + 0x20);
    auVar60._0_12_ = auVar59;
    uVar35 = uVar35 & 0xfffffff | (uint)(auVar77._0_4_ == auVar59._8_4_) << 0x1e;
    auVar63._4_12_ = auVar72._4_12_;
    if ((byte)(uVar35 >> 0x1e) == 0) {
      uVar71 = CONCAT44(auVar77._0_4_,auVar77._0_4_);
      auVar1._8_8_ = uVar71;
      auVar1._0_8_ = uVar71;
      auVar74 = VectorReciprocalEstimate(auVar1,1);
      fVar42 = (float)VectorUnsignedToFloat(iVar10,(byte)(uVar35 >> 0x16) & 3);
      auVar72 = VectorReciprocalStep(auVar74,auVar1);
      auVar72 = FloatVectorMult(auVar74,auVar72,2,0x20);
      auVar63._0_4_ = auVar59._8_4_ * auVar72._0_4_;
      fVar42 = auVar63._0_4_ * fVar42 + 0.5;
      uVar44 = (uint)(0.0 < fVar42) * (int)fVar42;
    }
    else {
      auVar63._0_4_ = 1.0;
      uVar44 = 0;
    }
    uVar22 = *(uint *)(iVar37 + 0xc);
    piVar21 = *(int **)(param_3 + 0x20);
    uVar23 = uVar22 * iVar10 + uVar44 + uVar22 + (uVar22 & 0x3fffffff);
    if (*(uint *)(param_3 + 0x28) < uVar23) {
      if (piVar21 != (int *)0x0) {
        (*SUB_006869a4)(piVar21[-1]);
      }
      iVar11 = (*DAT_006869a0)(uVar23 * 4 + 0x13);
      auVar59 = auVar60._0_12_;
      piVar21 = (int *)(iVar11 + 0x13U & 0xfffffff0);
      piVar21[-1] = iVar11;
      *(int **)(param_3 + 0x20) = piVar21;
      *(uint *)(param_3 + 0x28) = uVar23;
    }
    piVar36 = piVar21 + uVar22;
    *(uint *)(param_3 + 0x24) = uVar23;
    piVar13 = piVar21;
    for (uVar23 = uVar22; uVar23 != 0; uVar23 = uVar23 - 1) {
      *piVar13 = (int)piVar36;
      piVar36 = piVar36 + iVar10;
      piVar13 = piVar13 + 1;
    }
    fVar42 = (float)puVar39[7];
    iVar10 = *(int *)((int)param_1[0xc] + 0x120);
    uVar35 = uVar35 & 0xfffffff | (uint)(fVar42 == 0.0) << 0x1e | (uint)(0.0 <= fVar42) << 0x1d;
    bVar3 = (byte)(uVar35 >> 0x18);
    if (!(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6)) {
      fVar42 = -1.0;
      fVar62 = auVar63._8_4_;
    }
    else {
      auVar63._8_4_ = fVar42 * (float)puVar39[0xb];
      fVar62 = fVar42 * (float)puVar39[0xc];
      fVar42 = fVar42 * (float)puVar39[0xd];
    }
    auVar61._12_4_ = fVar62;
    auVar61._0_12_ = auVar59;
    fVar55 = auVar63._8_4_;
    fVar50 = param_1[1] * fVar55 + param_1[5] * fVar62 + param_1[9] * fVar42;
    fVar51 = *param_1 * fVar55 + param_1[4] * fVar62 + param_1[8] * fVar42;
    fVar42 = param_1[2] * fVar55 + param_1[6] * fVar62 + param_1[10] * fVar42;
    fStack_78 = *(float *)(iVar10 + 0x4c) * fVar42 +
                *(float *)(iVar10 + 0x44) * fVar51 + *(float *)(iVar10 + 0x48) * fVar50;
    local_74 = *(float *)(iVar10 + 0x58) * fVar42 +
               *(float *)(iVar10 + 0x50) * fVar51 + *(float *)(iVar10 + 0x54) * fVar50;
    fStack_7c = *(float *)(iVar10 + 0x40) * fVar42 +
                *(float *)(iVar10 + 0x38) * fVar51 + *(float *)(iVar10 + 0x3c) * fVar50;
    uVar12 = FUN_00494e7c(iVar37,0,0,*(undefined4 *)(iVar37 + 0x28));
    uVar23 = uVar35 & 0xfffffff | (uint)(auVar61._0_4_ == auVar61._8_4_) << 0x1e;
    uVar33 = *(uint *)(iVar37 + 0x24);
    if (uVar12 < uVar28) {
      uVar28 = uVar12;
    }
    if ((byte)(uVar23 >> 0x1e) == 0) {
      uVar23 = uVar35 & 0xfffffff | (uint)(auVar63._0_4_ == *(float *)(param_3 + 0x140)) << 0x1e;
      bVar41 = false;
      if ((byte)(uVar23 >> 0x1e) != 0) {
        bVar41 = uVar28 == *(uint *)(param_3 + 0x13c);
      }
      if ((!bVar41) || (uVar44 != *(uint *)(param_3 + 0x128))) {
        FUN_0041aad4(param_3 + 0x124,uVar28,uVar44,auVar63._0_4_);
      }
    }
    if (uVar28 != 0) {
      if (iVar18 == 0) {
        auVar72 = (undefined1  [16])0x0;
        auVar74 = (undefined1  [16])0x0;
      }
      else {
        auVar74 = (undefined1  [16])0x0;
        auVar72 = (undefined1  [16])0x0;
        do {
          pauVar40 = pauVar19 + 1;
          auVar77 = *pauVar19;
          pauVar19 = pauVar19 + 0x22;
          auVar72 = FloatVectorAdd(auVar72,auVar77,2);
          iVar18 = iVar18 + -1;
          auVar74 = FloatVectorAdd(auVar74,*pauVar40,2);
        } while (iVar18 != 0);
      }
      auVar77 = VectorReciprocalSquareRootEstimate(auVar72,1);
      auVar80 = VectorCompareEqual(auVar72,0,4);
      auVar78 = VectorReciprocalSquareRootEstimate(auVar74,1);
      auVar77 = auVar77 & ~auVar80;
      auVar80 = VectorCompareEqual(auVar74,0,4);
      auVar78 = auVar78 & ~auVar80;
      auVar80 = FloatVectorMult(auVar72,auVar77,2,0x20);
      auVar82 = FloatVectorMult(auVar74,auVar78,2,0x20);
      auVar80 = VectorReciprocalSquareRootStep(auVar80,auVar77);
      auVar82 = VectorReciprocalSquareRootStep(auVar82,auVar78);
      auVar77 = FloatVectorMult(auVar80,auVar77,2,0x20);
      auVar78 = FloatVectorMult(auVar82,auVar78,2,0x20);
      auVar77 = FloatVectorMult(auVar72,auVar77,2,0x20);
      auVar72 = FloatVectorMult(auVar74,auVar78,2,0x20);
      local_ce0 = auVar77._0_8_;
      local_cd8 = auVar77._8_8_;
      local_cd0 = auVar72._0_8_;
      local_cc8 = auVar72._8_8_;
      local_a04 = 0.0;
      fStack_a00 = 0.0;
      local_a0c = 0;
      local_a08 = 0;
      local_a4c = local_a0c;
      local_a48 = local_a08;
      local_a3c = local_a0c;
      local_a38 = local_a08;
      local_a2c = local_a0c;
      local_a28 = local_a08;
      local_a1c = local_a0c;
      local_a18 = local_a08;
      local_9fc = local_a0c;
      local_9f8 = local_a08;
      local_9ec = (float)local_a0c;
      local_9e8 = (float)local_a08;
      local_a54 = local_a04;
      uStack_a50 = fStack_a00;
      local_a44 = local_a04;
      uStack_a40 = fStack_a00;
      local_a34 = local_a04;
      uStack_a30 = fStack_a00;
      local_a24 = local_a04;
      uStack_a20 = fStack_a00;
      local_a14 = local_a04;
      uStack_a10 = fStack_a00;
      local_9f4 = local_a04;
      fStack_9f0 = fStack_a00;
      FUN_004218e0(&local_ae0,&local_ce0,(int)param_1[0x10] + 4,
                   *(undefined4 *)((int)param_1[0xe] + 0x20));
      cVar9 = DAT_006ec9df;
      auVar45._0_8_ = extraout_var_01._0_8_ << 0x20;
      if (uVar22 <= uVar20) {
        uVar20 = uVar22;
      }
      if (uVar20 != 0) {
        pauVar19 = (undefined1 (*) [16])(piVar36 + uVar22);
        auVar45._12_4_ = extraout_var_01._8_4_;
        auVar45._8_4_ = 0x3f000000;
        uVar35 = uVar44 & 0x3fffffc0;
        uVar22 = uVar28 & 0x3fffffc0;
        uVar12 = (uint)pauVar19 & 0xff;
        iVar18 = 0;
        uVar14 = 0;
        auVar47 = auVar45._4_12_;
        do {
          fVar42 = 0.0;
          if ((uVar33 & 0xfffffffe) == 2) {
            fVar62 = (float)piVar36[uVar14];
            uVar23 = uVar23 & 0xfffffff | (uint)(fVar62 < 0.0) << 0x1f |
                     (uint)(fVar62 == 0.0) << 0x1e | (uint)(0.0 <= fVar62) << 0x1d;
            if ((int)uVar23 < 0) {
              fVar62 = fVar42;
            }
            fVar62 = fVar62 + auVar47._4_4_;
            iVar10 = (uint)(0.0 < fVar62) * (int)fVar62;
          }
          else {
            iVar10 = 0;
          }
          pauVar40 = (undefined1 (*) [16])piVar21[uVar14];
          iVar11 = *param_2;
          iVar37 = param_2[2];
          auVar4._8_4_ = 0;
          auVar4._0_8_ = auVar47._4_8_;
          auVar46._0_12_ = auVar4 << 0x40;
          fStack_a00 = 0.0;
          local_a04 = 0.0;
          auVar46._12_4_ = 0;
          fStack_9f0 = 0.0;
          local_9f4 = 0.0;
          local_9e8 = 0.0;
          local_9ec = 0.0;
          auVar66._0_8_ = auVar63._4_8_ << 0x20;
          auVar66._12_4_ = auVar63._12_4_;
          auVar66._8_4_ = 0;
          pauVar38 = pauVar40;
          fVar62 = fVar42;
          fVar50 = fVar42;
          fVar51 = fVar42;
          fVar55 = fVar42;
          fVar48 = fVar42;
          fVar54 = fVar42;
          fVar58 = fVar42;
          fVar49 = fVar42;
          auVar72 = auVar61;
          fVar67 = fVar42;
          fVar68 = fVar42;
          uVar24 = uVar28;
          while( true ) {
            fVar57 = fVar54;
            fVar56 = fVar48;
            fVar52 = fVar50;
            uVar24 = uVar24 - 1;
            auVar64._12_4_ = *(float *)*pauVar38;
            auVar61._0_12_ = auVar72._0_12_;
            auVar61._12_4_ = local_ad8;
            auVar64._0_4_ = auVar66._0_4_;
            auVar64._4_4_ = local_ad4;
            fVar48 = auVar46._12_4_;
            auVar64._8_4_ =
                 ((auVar64._12_4_ * local_ae0 + local_adc * fVar56 + local_ad8 * fVar68) -
                 local_ad4 * fVar51) - local_ad0 * auVar66._8_4_;
            auVar63._4_12_ = auVar64._4_12_;
            auVar63._0_4_ = local_aac;
            fVar54 = ((auVar64._8_4_ * local_acc + local_ac8 * auVar64._0_4_ + local_ac4 * fVar67) -
                     local_ac0 * fVar57) - local_abc * fVar49;
            fVar49 = ((fVar54 * local_ab8 + local_ab4 * fVar48 + local_ab0 * fVar62) -
                     local_aac * fVar58) - local_aa8 * fVar42;
            fVar50 = ((fVar49 * local_aa4 + local_aa0 * fVar58 + local_a9c * fVar42) -
                     local_a98 * fVar52) - local_a94 * fVar55;
            fVar53 = local_a80 * fStack_a00;
            fVar62 = local_a74 * fStack_a00;
            fStack_a00 = local_a04;
            fVar53 = ((fVar50 * local_a90 + local_a8c * fVar52 + local_a88 * fVar55) -
                     local_a84 * local_a04) - fVar53;
            fVar42 = local_a64 * local_9f4;
            fVar7 = local_9f4;
            local_9f4 = ((fVar53 * local_a7c + local_a78 * local_a04 + fVar62) -
                        local_a70 * local_9f4) - local_a6c * fStack_9f0;
            auVar47._4_8_ = auVar46._8_8_;
            auVar47._0_4_ = local_a58;
            fVar6 = local_9ec;
            local_9ec = ((local_9f4 * local_a68 + fVar42 + local_a60 * fStack_9f0) -
                        local_a5c * local_9ec) - local_a58 * local_9e8;
            *(float *)*pauVar38 = local_9ec;
            if (uVar24 == 0) break;
            pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
            auVar65._0_8_ = auVar63._0_8_;
            auVar65._8_4_ = fVar51;
            auVar65._12_4_ = auVar64._12_4_;
            auVar5._4_8_ = auVar46._8_8_;
            auVar5._0_4_ = fVar58;
            auVar46._0_12_ = auVar5 << 0x20;
            auVar46._12_4_ = fVar54;
            auVar66._4_12_ = auVar65._4_12_;
            auVar66._0_4_ = auVar64._8_4_;
            fVar42 = fVar58;
            fVar62 = fVar48;
            fVar51 = auVar64._8_4_;
            fVar55 = fVar52;
            fVar48 = auVar64._12_4_;
            fVar58 = fVar49;
            fVar49 = fVar57;
            auVar72 = auVar61;
            fVar67 = auVar64._0_4_;
            fVar68 = fVar56;
            local_9e8 = fVar6;
            local_a04 = fVar53;
            fStack_9f0 = fVar7;
          }
          uVar23 = uVar23 & 0xfffffff | (uint)(auVar72._0_4_ == auVar72._8_4_) << 0x1e;
          pauVar38 = (undefined1 (*) [16])(iVar11 + iVar43 * 4 + iVar37 * uVar14 * 4 + iVar10 * 4);
          if ((byte)(uVar23 >> 0x1e) == 0) {
            if (*(int *)(param_3 + 0x128) != 0) {
              piVar13 = *(int **)(param_3 + 0x124);
              piVar25 = piVar13 + *(int *)(param_3 + 0x128) * 2;
              pauVar17 = pauVar19;
              do {
                fVar42 = 0.0;
                if (piVar13[1] != 0) {
                  piVar15 = (int *)*piVar13;
                  piVar34 = piVar15 + piVar13[1] * 2;
                  do {
                    iVar29 = *piVar15;
                    pfVar2 = (float *)(piVar15 + 1);
                    piVar15 = piVar15 + 2;
                    fVar42 = fVar42 + *(float *)(*pauVar40 + iVar29 * 4) * *pfVar2;
                  } while (piVar15 != piVar34);
                }
                *(float *)*pauVar17 = fVar42;
                piVar13 = piVar13 + 2;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
              } while (piVar13 != piVar25);
            }
            pauVar40 = (undefined1 (*) [16])(*pauVar38 + uVar44 * 4);
            if (cVar9 == '\0') {
              pauVar17 = pauVar19;
              pauVar26 = pauVar38;
              if ((uVar44 & 0x3fffffc0) != 0) {
                if (((uint)pauVar38 & 0xff) == uVar12) {
                  if ((uVar12 == 0) ||
                     (pauVar27 = (undefined1 (*) [16])((uint)(pauVar38 + 0x10) & 0xffffff00),
                     pauVar26 = pauVar19, pauVar38 == pauVar27)) {
                    if (pauVar38 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00))
                    goto LAB_0041e630;
                  }
                  else {
                    do {
                      pauVar17 = (undefined1 (*) [16])(*pauVar26 + 4);
                      *(float *)*pauVar38 = *(float *)*pauVar38 + *(float *)*pauVar26;
                      pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
                      pauVar26 = pauVar17;
                    } while (pauVar27 != pauVar38);
                    pauVar38 = pauVar27;
                    if (pauVar27 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00)) {
LAB_0041e630:
                      pauVar26 = (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
                      do {
                        auVar72 = FloatVectorAdd(*pauVar38,*pauVar17,2);
                        *(longlong *)*pauVar38 = auVar72._0_8_;
                        *(longlong *)(*pauVar38 + 8) = auVar72._8_8_;
                        auVar74 = FloatVectorAdd(pauVar38[1],pauVar17[1],2);
                        auVar72 = pauVar38[2];
                        *(longlong *)pauVar38[1] = auVar74._0_8_;
                        *(longlong *)(pauVar38[1] + 8) = auVar74._8_8_;
                        auVar72 = FloatVectorAdd(auVar72,pauVar17[2],2);
                        *(longlong *)pauVar38[2] = auVar72._0_8_;
                        *(longlong *)(pauVar38[2] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[3],pauVar17[3],2);
                        *(longlong *)pauVar38[3] = auVar72._0_8_;
                        *(longlong *)(pauVar38[3] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[4],pauVar17[4],2);
                        *(longlong *)pauVar38[4] = auVar72._0_8_;
                        *(longlong *)(pauVar38[4] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[5],pauVar17[5],2);
                        *(longlong *)pauVar38[5] = auVar72._0_8_;
                        *(longlong *)(pauVar38[5] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[6],pauVar17[6],2);
                        *(longlong *)pauVar38[6] = auVar72._0_8_;
                        *(longlong *)(pauVar38[6] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[7],pauVar17[7],2);
                        *(longlong *)pauVar38[7] = auVar72._0_8_;
                        *(longlong *)(pauVar38[7] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[8],pauVar17[8],2);
                        *(longlong *)pauVar38[8] = auVar72._0_8_;
                        *(longlong *)(pauVar38[8] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[9],pauVar17[9],2);
                        *(longlong *)pauVar38[9] = auVar72._0_8_;
                        *(longlong *)(pauVar38[9] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[10],pauVar17[10],2);
                        *(longlong *)pauVar38[10] = auVar72._0_8_;
                        *(longlong *)(pauVar38[10] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[0xb],pauVar17[0xb],2);
                        *(longlong *)pauVar38[0xb] = auVar72._0_8_;
                        *(longlong *)(pauVar38[0xb] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[0xc],pauVar17[0xc],2);
                        *(longlong *)pauVar38[0xc] = auVar72._0_8_;
                        *(longlong *)(pauVar38[0xc] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[0xd],pauVar17[0xd],2);
                        *(longlong *)pauVar38[0xd] = auVar72._0_8_;
                        *(longlong *)(pauVar38[0xd] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[0xe],pauVar17[0xe],2);
                        *(longlong *)pauVar38[0xe] = auVar72._0_8_;
                        *(longlong *)(pauVar38[0xe] + 8) = auVar72._8_8_;
                        pauVar27 = pauVar17 + 0xf;
                        pauVar17 = pauVar17 + 0x10;
                        pauVar16 = pauVar38 + 0x10;
                        auVar72 = FloatVectorAdd(pauVar38[0xf],*pauVar27,2);
                        *(longlong *)pauVar38[0xf] = auVar72._0_8_;
                        *(longlong *)(pauVar38[0xf] + 8) = auVar72._8_8_;
                        pauVar38 = pauVar16;
                      } while (pauVar16 != pauVar26);
                      goto joined_r0x0041f082;
                    }
                  }
                  pauVar26 = (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
                }
                else if (uVar35 != 0) {
                  pauVar26 = (undefined1 (*) [16])(*pauVar38 + uVar35 * 4);
                  do {
                    auVar72 = FloatVectorAdd(*pauVar38,*pauVar17,2);
                    *(longlong *)*pauVar38 = auVar72._0_8_;
                    *(longlong *)(*pauVar38 + 8) = auVar72._8_8_;
                    auVar74 = FloatVectorAdd(pauVar38[1],pauVar17[1],2);
                    auVar72 = pauVar38[2];
                    *(longlong *)pauVar38[1] = auVar74._0_8_;
                    *(longlong *)(pauVar38[1] + 8) = auVar74._8_8_;
                    auVar72 = FloatVectorAdd(auVar72,pauVar17[2],2);
                    *(longlong *)pauVar38[2] = auVar72._0_8_;
                    *(longlong *)(pauVar38[2] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[3],pauVar17[3],2);
                    *(longlong *)pauVar38[3] = auVar72._0_8_;
                    *(longlong *)(pauVar38[3] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[4],pauVar17[4],2);
                    *(longlong *)pauVar38[4] = auVar72._0_8_;
                    *(longlong *)(pauVar38[4] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[5],pauVar17[5],2);
                    *(longlong *)pauVar38[5] = auVar72._0_8_;
                    *(longlong *)(pauVar38[5] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[6],pauVar17[6],2);
                    *(longlong *)pauVar38[6] = auVar72._0_8_;
                    *(longlong *)(pauVar38[6] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[7],pauVar17[7],2);
                    *(longlong *)pauVar38[7] = auVar72._0_8_;
                    *(longlong *)(pauVar38[7] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[8],pauVar17[8],2);
                    *(longlong *)pauVar38[8] = auVar72._0_8_;
                    *(longlong *)(pauVar38[8] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[9],pauVar17[9],2);
                    *(longlong *)pauVar38[9] = auVar72._0_8_;
                    *(longlong *)(pauVar38[9] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[10],pauVar17[10],2);
                    *(longlong *)pauVar38[10] = auVar72._0_8_;
                    *(longlong *)(pauVar38[10] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[0xb],pauVar17[0xb],2);
                    *(longlong *)pauVar38[0xb] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xb] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[0xc],pauVar17[0xc],2);
                    *(longlong *)pauVar38[0xc] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xc] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[0xd],pauVar17[0xd],2);
                    *(longlong *)pauVar38[0xd] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xd] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[0xe],pauVar17[0xe],2);
                    *(longlong *)pauVar38[0xe] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xe] + 8) = auVar72._8_8_;
                    pauVar27 = pauVar17 + 0xf;
                    pauVar17 = pauVar17 + 0x10;
                    pauVar16 = pauVar38 + 0x10;
                    auVar72 = FloatVectorAdd(pauVar38[0xf],*pauVar27,2);
                    *(longlong *)pauVar38[0xf] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xf] + 8) = auVar72._8_8_;
                    pauVar38 = pauVar16;
                  } while (pauVar16 != pauVar26);
                }
              }
joined_r0x0041f082:
              if (pauVar26 != pauVar40) {
                iVar10 = iVar11 + (uVar44 + iVar43) * 4 + iVar10 * 4 +
                         (iVar37 * iVar18 - (int)pauVar26);
                do {
                  puVar8 = *pauVar17;
                  iVar10 = iVar10 + -4;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  *(float *)*pauVar26 = *(float *)*pauVar26 + *(float *)puVar8;
                  pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
                } while (iVar10 != 0);
              }
            }
            else {
              pauVar17 = pauVar19;
              pauVar26 = pauVar38;
              if ((uVar44 & 0x3fffffc0) != 0) {
                if (((uint)pauVar38 & 0xff) == uVar12) {
                  if ((uVar12 == 0) ||
                     (pauVar26 = (undefined1 (*) [16])((uint)(pauVar38 + 0x10) & 0xffffff00),
                     pauVar27 = pauVar19, pauVar38 == pauVar26)) {
                    pauVar27 = pauVar19;
                    pauVar26 = pauVar38;
                    if (pauVar38 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00))
                    goto LAB_0041eb48;
                  }
                  else {
                    do {
                      pauVar17 = (undefined1 (*) [16])(*pauVar27 + 4);
                      *(float *)*pauVar38 = *(float *)*pauVar38 + *(float *)*pauVar27;
                      pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
                      pauVar27 = pauVar17;
                    } while (pauVar26 != pauVar38);
                    pauVar38 = pauVar26;
                    if (pauVar26 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00)) {
LAB_0041eb48:
                      do {
                        pauVar26 = (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
                        auVar74 = FloatVectorAdd(*pauVar38,*pauVar27,2);
                        auVar77 = FloatVectorAdd(pauVar38[1],pauVar27[1],2);
                        auVar72 = pauVar38[2];
                        *(longlong *)pauVar38[1] = auVar77._0_8_;
                        *(longlong *)(pauVar38[1] + 8) = auVar77._8_8_;
                        *(longlong *)*pauVar38 = auVar74._0_8_;
                        *(longlong *)(*pauVar38 + 8) = auVar74._8_8_;
                        auVar74 = FloatVectorAdd(auVar72,pauVar27[2],2);
                        auVar77 = FloatVectorAdd(pauVar38[3],pauVar27[3],2);
                        auVar72 = pauVar38[4];
                        *(longlong *)pauVar38[3] = auVar77._0_8_;
                        *(longlong *)(pauVar38[3] + 8) = auVar77._8_8_;
                        *(longlong *)pauVar38[2] = auVar74._0_8_;
                        *(longlong *)(pauVar38[2] + 8) = auVar74._8_8_;
                        auVar72 = FloatVectorAdd(auVar72,pauVar27[4],2);
                        auVar74 = FloatVectorAdd(pauVar38[5],pauVar27[5],2);
                        *(longlong *)pauVar38[5] = auVar74._0_8_;
                        *(longlong *)(pauVar38[5] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar38[4] = auVar72._0_8_;
                        *(longlong *)(pauVar38[4] + 8) = auVar72._8_8_;
                        auVar74 = FloatVectorAdd(pauVar38[6],pauVar27[6],2);
                        auVar72 = FloatVectorAdd(pauVar38[7],pauVar27[7],2);
                        *(longlong *)pauVar38[7] = auVar72._0_8_;
                        *(longlong *)(pauVar38[7] + 8) = auVar72._8_8_;
                        *(longlong *)pauVar38[6] = auVar74._0_8_;
                        *(longlong *)(pauVar38[6] + 8) = auVar74._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[8],pauVar27[8],2);
                        auVar74 = FloatVectorAdd(pauVar38[9],pauVar27[9],2);
                        *(longlong *)pauVar38[9] = auVar74._0_8_;
                        *(longlong *)(pauVar38[9] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar38[8] = auVar72._0_8_;
                        *(longlong *)(pauVar38[8] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[10],pauVar27[10],2);
                        auVar74 = FloatVectorAdd(pauVar38[0xb],pauVar27[0xb],2);
                        *(longlong *)pauVar38[0xb] = auVar74._0_8_;
                        *(longlong *)(pauVar38[0xb] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar38[10] = auVar72._0_8_;
                        *(longlong *)(pauVar38[10] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar38[0xc],pauVar27[0xc],2);
                        auVar74 = FloatVectorAdd(pauVar38[0xd],pauVar27[0xd],2);
                        *(longlong *)pauVar38[0xd] = auVar74._0_8_;
                        *(longlong *)(pauVar38[0xd] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar38[0xc] = auVar72._0_8_;
                        *(longlong *)(pauVar38[0xc] + 8) = auVar72._8_8_;
                        pauVar17 = pauVar27 + 0x10;
                        auVar72 = FloatVectorAdd(pauVar38[0xe],pauVar27[0xe],2);
                        pauVar16 = pauVar38 + 0x10;
                        auVar74 = FloatVectorAdd(pauVar38[0xf],pauVar27[0xf],2);
                        *(longlong *)pauVar38[0xf] = auVar74._0_8_;
                        *(longlong *)(pauVar38[0xf] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar38[0xe] = auVar72._0_8_;
                        *(longlong *)(pauVar38[0xe] + 8) = auVar72._8_8_;
                        pauVar27 = pauVar17;
                        pauVar38 = pauVar16;
                      } while (pauVar16 != pauVar26);
                    }
                  }
                }
                else if (uVar35 != 0) {
                  pauVar26 = (undefined1 (*) [16])(*pauVar38 + uVar35 * 4);
                  do {
                    auVar74 = FloatVectorAdd(*pauVar38,*pauVar17,2);
                    auVar77 = FloatVectorAdd(pauVar38[1],pauVar17[1],2);
                    auVar72 = pauVar38[2];
                    *(longlong *)pauVar38[1] = auVar77._0_8_;
                    *(longlong *)(pauVar38[1] + 8) = auVar77._8_8_;
                    *(longlong *)*pauVar38 = auVar74._0_8_;
                    *(longlong *)(*pauVar38 + 8) = auVar74._8_8_;
                    auVar74 = FloatVectorAdd(auVar72,pauVar17[2],2);
                    auVar77 = FloatVectorAdd(pauVar38[3],pauVar17[3],2);
                    auVar72 = pauVar38[4];
                    *(longlong *)pauVar38[3] = auVar77._0_8_;
                    *(longlong *)(pauVar38[3] + 8) = auVar77._8_8_;
                    *(longlong *)pauVar38[2] = auVar74._0_8_;
                    *(longlong *)(pauVar38[2] + 8) = auVar74._8_8_;
                    auVar72 = FloatVectorAdd(auVar72,pauVar17[4],2);
                    auVar74 = FloatVectorAdd(pauVar38[5],pauVar17[5],2);
                    *(longlong *)pauVar38[5] = auVar74._0_8_;
                    *(longlong *)(pauVar38[5] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar38[4] = auVar72._0_8_;
                    *(longlong *)(pauVar38[4] + 8) = auVar72._8_8_;
                    auVar74 = FloatVectorAdd(pauVar38[6],pauVar17[6],2);
                    auVar72 = FloatVectorAdd(pauVar38[7],pauVar17[7],2);
                    *(longlong *)pauVar38[7] = auVar72._0_8_;
                    *(longlong *)(pauVar38[7] + 8) = auVar72._8_8_;
                    *(longlong *)pauVar38[6] = auVar74._0_8_;
                    *(longlong *)(pauVar38[6] + 8) = auVar74._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[8],pauVar17[8],2);
                    auVar74 = FloatVectorAdd(pauVar38[9],pauVar17[9],2);
                    *(longlong *)pauVar38[9] = auVar74._0_8_;
                    *(longlong *)(pauVar38[9] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar38[8] = auVar72._0_8_;
                    *(longlong *)(pauVar38[8] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[10],pauVar17[10],2);
                    auVar74 = FloatVectorAdd(pauVar38[0xb],pauVar17[0xb],2);
                    *(longlong *)pauVar38[0xb] = auVar74._0_8_;
                    *(longlong *)(pauVar38[0xb] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar38[10] = auVar72._0_8_;
                    *(longlong *)(pauVar38[10] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[0xc],pauVar17[0xc],2);
                    auVar74 = FloatVectorAdd(pauVar38[0xd],pauVar17[0xd],2);
                    *(longlong *)pauVar38[0xd] = auVar74._0_8_;
                    *(longlong *)(pauVar38[0xd] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar38[0xc] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xc] + 8) = auVar72._8_8_;
                    pauVar27 = pauVar17 + 0xe;
                    pauVar16 = pauVar17 + 0xf;
                    pauVar17 = pauVar17 + 0x10;
                    auVar72 = FloatVectorAdd(pauVar38[0xe],*pauVar27,2);
                    pauVar27 = pauVar38 + 0x10;
                    auVar74 = FloatVectorAdd(pauVar38[0xf],*pauVar16,2);
                    *(longlong *)pauVar38[0xf] = auVar74._0_8_;
                    *(longlong *)(pauVar38[0xf] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar38[0xe] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xe] + 8) = auVar72._8_8_;
                    pauVar38 = pauVar27;
                  } while (pauVar27 != pauVar26);
                }
              }
              if (pauVar26 != pauVar40) {
                iVar10 = iVar11 + (uVar44 + iVar43) * 4 + iVar10 * 4 +
                         (iVar37 * iVar18 - (int)pauVar26);
                do {
                  puVar8 = *pauVar17;
                  iVar10 = iVar10 + -4;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  *(float *)*pauVar26 = *(float *)*pauVar26 + *(float *)puVar8;
                  pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
                } while (iVar10 != 0);
              }
            }
          }
          else {
            pauVar17 = (undefined1 (*) [16])(*pauVar38 + uVar28 * 4);
            if (cVar9 == '\0') {
              pauVar26 = pauVar38;
              if ((uVar28 & 0x3fffffc0) != 0) {
                uVar24 = (uint)pauVar38 & 0xff;
                if (uVar24 == ((uint)pauVar40 & 0xff)) {
                  pauVar27 = (undefined1 (*) [16])0x0;
                  if (uVar24 != 0) {
                    pauVar27 = (undefined1 (*) [16])((uint)(pauVar38 + 0x10) & 0xffffff00);
                  }
                  if (uVar24 != 0 && pauVar38 != pauVar27) {
                    do {
                      puVar8 = *pauVar40;
                      pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
                      *(float *)*pauVar38 = *(float *)*pauVar38 + *(float *)puVar8;
                      pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
                    } while (pauVar27 != pauVar38);
                    if (pauVar27 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00))
                    goto LAB_0041e81e;
                  }
                  else {
                    pauVar27 = pauVar38;
                    if (pauVar38 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00)) {
LAB_0041e81e:
                      do {
                        pauVar26 = (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
                        auVar72 = FloatVectorAdd(*pauVar27,*pauVar40,2);
                        *(longlong *)*pauVar27 = auVar72._0_8_;
                        *(longlong *)(*pauVar27 + 8) = auVar72._8_8_;
                        auVar74 = FloatVectorAdd(pauVar27[1],pauVar40[1],2);
                        auVar72 = pauVar27[2];
                        *(longlong *)pauVar27[1] = auVar74._0_8_;
                        *(longlong *)(pauVar27[1] + 8) = auVar74._8_8_;
                        auVar72 = FloatVectorAdd(auVar72,pauVar40[2],2);
                        *(longlong *)pauVar27[2] = auVar72._0_8_;
                        *(longlong *)(pauVar27[2] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[3],pauVar40[3],2);
                        *(longlong *)pauVar27[3] = auVar72._0_8_;
                        *(longlong *)(pauVar27[3] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[4],pauVar40[4],2);
                        *(longlong *)pauVar27[4] = auVar72._0_8_;
                        *(longlong *)(pauVar27[4] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[5],pauVar40[5],2);
                        *(longlong *)pauVar27[5] = auVar72._0_8_;
                        *(longlong *)(pauVar27[5] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[6],pauVar40[6],2);
                        *(longlong *)pauVar27[6] = auVar72._0_8_;
                        *(longlong *)(pauVar27[6] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[7],pauVar40[7],2);
                        *(longlong *)pauVar27[7] = auVar72._0_8_;
                        *(longlong *)(pauVar27[7] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[8],pauVar40[8],2);
                        *(longlong *)pauVar27[8] = auVar72._0_8_;
                        *(longlong *)(pauVar27[8] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[9],pauVar40[9],2);
                        *(longlong *)pauVar27[9] = auVar72._0_8_;
                        *(longlong *)(pauVar27[9] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[10],pauVar40[10],2);
                        *(longlong *)pauVar27[10] = auVar72._0_8_;
                        *(longlong *)(pauVar27[10] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[0xb],pauVar40[0xb],2);
                        *(longlong *)pauVar27[0xb] = auVar72._0_8_;
                        *(longlong *)(pauVar27[0xb] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[0xc],pauVar40[0xc],2);
                        *(longlong *)pauVar27[0xc] = auVar72._0_8_;
                        *(longlong *)(pauVar27[0xc] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[0xd],pauVar40[0xd],2);
                        *(longlong *)pauVar27[0xd] = auVar72._0_8_;
                        *(longlong *)(pauVar27[0xd] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar27[0xe],pauVar40[0xe],2);
                        *(longlong *)pauVar27[0xe] = auVar72._0_8_;
                        *(longlong *)(pauVar27[0xe] + 8) = auVar72._8_8_;
                        pauVar38 = pauVar40 + 0xf;
                        pauVar40 = pauVar40 + 0x10;
                        pauVar16 = pauVar27 + 0x10;
                        auVar72 = FloatVectorAdd(pauVar27[0xf],*pauVar38,2);
                        *(longlong *)pauVar27[0xf] = auVar72._0_8_;
                        *(longlong *)(pauVar27[0xf] + 8) = auVar72._8_8_;
                        pauVar27 = pauVar16;
                      } while (pauVar16 != pauVar26);
                      goto joined_r0x0041f0c4;
                    }
                  }
                  pauVar26 = (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
                }
                else if (uVar22 != 0) {
                  pauVar26 = (undefined1 (*) [16])(*pauVar38 + uVar22 * 4);
                  do {
                    auVar72 = FloatVectorAdd(*pauVar38,*pauVar40,2);
                    *(longlong *)*pauVar38 = auVar72._0_8_;
                    *(longlong *)(*pauVar38 + 8) = auVar72._8_8_;
                    auVar74 = FloatVectorAdd(pauVar38[1],pauVar40[1],2);
                    auVar72 = pauVar38[2];
                    *(longlong *)pauVar38[1] = auVar74._0_8_;
                    *(longlong *)(pauVar38[1] + 8) = auVar74._8_8_;
                    auVar72 = FloatVectorAdd(auVar72,pauVar40[2],2);
                    *(longlong *)pauVar38[2] = auVar72._0_8_;
                    *(longlong *)(pauVar38[2] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[3],pauVar40[3],2);
                    *(longlong *)pauVar38[3] = auVar72._0_8_;
                    *(longlong *)(pauVar38[3] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[4],pauVar40[4],2);
                    *(longlong *)pauVar38[4] = auVar72._0_8_;
                    *(longlong *)(pauVar38[4] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[5],pauVar40[5],2);
                    *(longlong *)pauVar38[5] = auVar72._0_8_;
                    *(longlong *)(pauVar38[5] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[6],pauVar40[6],2);
                    *(longlong *)pauVar38[6] = auVar72._0_8_;
                    *(longlong *)(pauVar38[6] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[7],pauVar40[7],2);
                    *(longlong *)pauVar38[7] = auVar72._0_8_;
                    *(longlong *)(pauVar38[7] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[8],pauVar40[8],2);
                    *(longlong *)pauVar38[8] = auVar72._0_8_;
                    *(longlong *)(pauVar38[8] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[9],pauVar40[9],2);
                    *(longlong *)pauVar38[9] = auVar72._0_8_;
                    *(longlong *)(pauVar38[9] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[10],pauVar40[10],2);
                    *(longlong *)pauVar38[10] = auVar72._0_8_;
                    *(longlong *)(pauVar38[10] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[0xb],pauVar40[0xb],2);
                    *(longlong *)pauVar38[0xb] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xb] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[0xc],pauVar40[0xc],2);
                    *(longlong *)pauVar38[0xc] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xc] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[0xd],pauVar40[0xd],2);
                    *(longlong *)pauVar38[0xd] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xd] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar38[0xe],pauVar40[0xe],2);
                    *(longlong *)pauVar38[0xe] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xe] + 8) = auVar72._8_8_;
                    pauVar27 = pauVar40 + 0xf;
                    pauVar40 = pauVar40 + 0x10;
                    pauVar16 = pauVar38 + 0x10;
                    auVar72 = FloatVectorAdd(pauVar38[0xf],*pauVar27,2);
                    *(longlong *)pauVar38[0xf] = auVar72._0_8_;
                    *(longlong *)(pauVar38[0xf] + 8) = auVar72._8_8_;
                    pauVar38 = pauVar16;
                  } while (pauVar16 != pauVar26);
                }
              }
joined_r0x0041f0c4:
              if (pauVar26 != pauVar17) {
                iVar10 = (iVar37 * iVar18 - (int)pauVar26) +
                         iVar11 + (iVar43 + uVar28) * 4 + iVar10 * 4;
                do {
                  puVar8 = *pauVar40;
                  iVar10 = iVar10 + -4;
                  pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
                  *(float *)*pauVar26 = *(float *)*pauVar26 + *(float *)puVar8;
                  pauVar26 = (undefined1 (*) [16])(*pauVar26 + 4);
                } while (iVar10 != 0);
              }
            }
            else {
              if ((uVar28 & 0x3fffffc0) != 0) {
                uVar24 = (uint)pauVar38 & 0xff;
                if (uVar24 == ((uint)pauVar40 & 0xff)) {
                  pauVar26 = (undefined1 (*) [16])0x0;
                  if (uVar24 != 0) {
                    pauVar26 = (undefined1 (*) [16])((uint)(pauVar38 + 0x10) & 0xffffff00);
                  }
                  if (uVar24 != 0 && pauVar38 != pauVar26) {
                    do {
                      puVar8 = *pauVar40;
                      pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
                      *(float *)*pauVar38 = *(float *)*pauVar38 + *(float *)puVar8;
                      pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
                    } while (pauVar26 != pauVar38);
                    pauVar38 = pauVar26;
                    if (pauVar26 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00))
                    goto LAB_0041e456;
                  }
                  else {
                    pauVar26 = pauVar38;
                    if (pauVar38 != (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00)) {
LAB_0041e456:
                      do {
                        pauVar38 = (undefined1 (*) [16])((uint)pauVar17 & 0xffffff00);
                        auVar74 = FloatVectorAdd(*pauVar26,*pauVar40,2);
                        auVar77 = FloatVectorAdd(pauVar26[1],pauVar40[1],2);
                        auVar72 = pauVar26[2];
                        *(longlong *)pauVar26[1] = auVar77._0_8_;
                        *(longlong *)(pauVar26[1] + 8) = auVar77._8_8_;
                        *(longlong *)*pauVar26 = auVar74._0_8_;
                        *(longlong *)(*pauVar26 + 8) = auVar74._8_8_;
                        auVar74 = FloatVectorAdd(auVar72,pauVar40[2],2);
                        auVar77 = FloatVectorAdd(pauVar26[3],pauVar40[3],2);
                        auVar72 = pauVar26[4];
                        *(longlong *)pauVar26[3] = auVar77._0_8_;
                        *(longlong *)(pauVar26[3] + 8) = auVar77._8_8_;
                        *(longlong *)pauVar26[2] = auVar74._0_8_;
                        *(longlong *)(pauVar26[2] + 8) = auVar74._8_8_;
                        auVar72 = FloatVectorAdd(auVar72,pauVar40[4],2);
                        auVar74 = FloatVectorAdd(pauVar26[5],pauVar40[5],2);
                        *(longlong *)pauVar26[5] = auVar74._0_8_;
                        *(longlong *)(pauVar26[5] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar26[4] = auVar72._0_8_;
                        *(longlong *)(pauVar26[4] + 8) = auVar72._8_8_;
                        auVar74 = FloatVectorAdd(pauVar26[6],pauVar40[6],2);
                        auVar72 = FloatVectorAdd(pauVar26[7],pauVar40[7],2);
                        *(longlong *)pauVar26[7] = auVar72._0_8_;
                        *(longlong *)(pauVar26[7] + 8) = auVar72._8_8_;
                        *(longlong *)pauVar26[6] = auVar74._0_8_;
                        *(longlong *)(pauVar26[6] + 8) = auVar74._8_8_;
                        auVar72 = FloatVectorAdd(pauVar26[8],pauVar40[8],2);
                        auVar74 = FloatVectorAdd(pauVar26[9],pauVar40[9],2);
                        *(longlong *)pauVar26[9] = auVar74._0_8_;
                        *(longlong *)(pauVar26[9] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar26[8] = auVar72._0_8_;
                        *(longlong *)(pauVar26[8] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar26[10],pauVar40[10],2);
                        auVar74 = FloatVectorAdd(pauVar26[0xb],pauVar40[0xb],2);
                        *(longlong *)pauVar26[0xb] = auVar74._0_8_;
                        *(longlong *)(pauVar26[0xb] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar26[10] = auVar72._0_8_;
                        *(longlong *)(pauVar26[10] + 8) = auVar72._8_8_;
                        auVar72 = FloatVectorAdd(pauVar26[0xc],pauVar40[0xc],2);
                        auVar74 = FloatVectorAdd(pauVar26[0xd],pauVar40[0xd],2);
                        *(longlong *)pauVar26[0xd] = auVar74._0_8_;
                        *(longlong *)(pauVar26[0xd] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar26[0xc] = auVar72._0_8_;
                        *(longlong *)(pauVar26[0xc] + 8) = auVar72._8_8_;
                        pauVar27 = pauVar40 + 0xe;
                        pauVar16 = pauVar40 + 0xf;
                        pauVar40 = pauVar40 + 0x10;
                        auVar72 = FloatVectorAdd(pauVar26[0xe],*pauVar27,2);
                        pauVar27 = pauVar26 + 0x10;
                        auVar74 = FloatVectorAdd(pauVar26[0xf],*pauVar16,2);
                        *(longlong *)pauVar26[0xf] = auVar74._0_8_;
                        *(longlong *)(pauVar26[0xf] + 8) = auVar74._8_8_;
                        *(longlong *)pauVar26[0xe] = auVar72._0_8_;
                        *(longlong *)(pauVar26[0xe] + 8) = auVar72._8_8_;
                        pauVar26 = pauVar27;
                      } while (pauVar27 != pauVar38);
                    }
                  }
                }
                else if (uVar22 != 0) {
                  puVar8 = *pauVar38;
                  pauVar26 = pauVar38;
                  do {
                    auVar74 = FloatVectorAdd(*pauVar26,*pauVar40,2);
                    auVar77 = FloatVectorAdd(pauVar26[1],pauVar40[1],2);
                    auVar72 = pauVar26[2];
                    *(longlong *)pauVar26[1] = auVar77._0_8_;
                    *(longlong *)(pauVar26[1] + 8) = auVar77._8_8_;
                    *(longlong *)*pauVar26 = auVar74._0_8_;
                    *(longlong *)(*pauVar26 + 8) = auVar74._8_8_;
                    auVar74 = FloatVectorAdd(auVar72,pauVar40[2],2);
                    auVar77 = FloatVectorAdd(pauVar26[3],pauVar40[3],2);
                    auVar72 = pauVar26[4];
                    *(longlong *)pauVar26[3] = auVar77._0_8_;
                    *(longlong *)(pauVar26[3] + 8) = auVar77._8_8_;
                    *(longlong *)pauVar26[2] = auVar74._0_8_;
                    *(longlong *)(pauVar26[2] + 8) = auVar74._8_8_;
                    auVar72 = FloatVectorAdd(auVar72,pauVar40[4],2);
                    auVar74 = FloatVectorAdd(pauVar26[5],pauVar40[5],2);
                    *(longlong *)pauVar26[5] = auVar74._0_8_;
                    *(longlong *)(pauVar26[5] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar26[4] = auVar72._0_8_;
                    *(longlong *)(pauVar26[4] + 8) = auVar72._8_8_;
                    auVar74 = FloatVectorAdd(pauVar26[6],pauVar40[6],2);
                    auVar72 = FloatVectorAdd(pauVar26[7],pauVar40[7],2);
                    *(longlong *)pauVar26[7] = auVar72._0_8_;
                    *(longlong *)(pauVar26[7] + 8) = auVar72._8_8_;
                    *(longlong *)pauVar26[6] = auVar74._0_8_;
                    *(longlong *)(pauVar26[6] + 8) = auVar74._8_8_;
                    auVar72 = FloatVectorAdd(pauVar26[8],pauVar40[8],2);
                    auVar74 = FloatVectorAdd(pauVar26[9],pauVar40[9],2);
                    *(longlong *)pauVar26[9] = auVar74._0_8_;
                    *(longlong *)(pauVar26[9] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar26[8] = auVar72._0_8_;
                    *(longlong *)(pauVar26[8] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar26[10],pauVar40[10],2);
                    auVar74 = FloatVectorAdd(pauVar26[0xb],pauVar40[0xb],2);
                    *(longlong *)pauVar26[0xb] = auVar74._0_8_;
                    *(longlong *)(pauVar26[0xb] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar26[10] = auVar72._0_8_;
                    *(longlong *)(pauVar26[10] + 8) = auVar72._8_8_;
                    auVar72 = FloatVectorAdd(pauVar26[0xc],pauVar40[0xc],2);
                    auVar74 = FloatVectorAdd(pauVar26[0xd],pauVar40[0xd],2);
                    *(longlong *)pauVar26[0xd] = auVar74._0_8_;
                    *(longlong *)(pauVar26[0xd] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar26[0xc] = auVar72._0_8_;
                    *(longlong *)(pauVar26[0xc] + 8) = auVar72._8_8_;
                    pauVar38 = pauVar40 + 0xe;
                    pauVar27 = pauVar40 + 0xf;
                    pauVar40 = pauVar40 + 0x10;
                    auVar72 = FloatVectorAdd(pauVar26[0xe],*pauVar38,2);
                    pauVar16 = pauVar26 + 0x10;
                    auVar74 = FloatVectorAdd(pauVar26[0xf],*pauVar27,2);
                    *(longlong *)pauVar26[0xf] = auVar74._0_8_;
                    *(longlong *)(pauVar26[0xf] + 8) = auVar74._8_8_;
                    *(longlong *)pauVar26[0xe] = auVar72._0_8_;
                    *(longlong *)(pauVar26[0xe] + 8) = auVar72._8_8_;
                    pauVar38 = (undefined1 (*) [16])(puVar8 + uVar22 * 4);
                    pauVar26 = pauVar16;
                  } while (pauVar16 != (undefined1 (*) [16])(puVar8 + uVar22 * 4));
                }
              }
              if (pauVar38 != pauVar17) {
                iVar10 = (iVar37 * iVar18 - (int)pauVar38) +
                         iVar11 + (iVar43 + uVar28) * 4 + iVar10 * 4;
                do {
                  puVar8 = *pauVar40;
                  iVar10 = iVar10 + -4;
                  pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
                  *(float *)*pauVar38 = *(float *)*pauVar38 + *(float *)puVar8;
                  pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
                } while (iVar10 != 0);
              }
            }
          }
          iVar18 = iVar18 + 4;
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar20);
      }
    }
  }
  return;
}


// ==== 0041fc90  FUN_0041fc90  size=7210

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0041fc90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int *param_6,int param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  undefined1 *puVar23;
  char cVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  undefined1 (*pauVar29) [16];
  int *piVar30;
  float *pfVar31;
  undefined1 (*pauVar32) [16];
  undefined1 (*pauVar33) [16];
  undefined1 (*pauVar34) [16];
  int iVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  undefined1 (*pauVar39) [16];
  undefined1 (*pauVar40) [16];
  int iVar41;
  uint in_fpscr;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar51 [16];
  float fVar55;
  float fVar56;
  float fVar87;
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
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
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
  undefined1 auVar86 [16];
  float fVar108;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  float fVar142;
  undefined1 in_q4 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 in_q5 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  float fVar145;
  float fVar150;
  undefined1 in_q6 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 in_q7 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined8 uVar177;
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 (*local_5a4) [16];
  undefined4 local_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 local_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 local_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 local_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 local_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 local_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 local_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 local_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 local_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 local_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 local_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 local_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 local_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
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
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  piVar30 = *(int **)(param_5 + 0x44);
  uVar36 = *(uint *)(*(int *)(param_5 + 0x34) + 0xb0);
  local_5a4 = *(undefined1 (**) [16])(param_7 + 0x20);
  if (0xf < uVar36) {
    uVar36 = 0x10;
  }
  iVar25 = *piVar30;
  uVar26 = *(uint *)(*(int *)(param_5 + 0x40) + 0x528);
  auVar157._0_4_ = (float)piVar30[5] - (float)piVar30[9];
  iVar35 = piVar30[3];
  fVar49 = *(float *)(*(int *)(param_5 + 0x38) + 0x20);
  auVar157._4_4_ = param_2;
  auVar157._8_4_ = 0;
  auVar157._12_4_ = param_4;
  if ((int)(in_fpscr & 0xfffffff | (uint)(auVar157._0_4_ < 0.0) << 0x1f |
            (uint)(auVar157._0_4_ == 0.0) << 0x1e | (uint)(0.0 <= auVar157._0_4_) << 0x1d) < 0) {
    auVar19._4_8_ = auVar157._8_8_;
    auVar19._0_4_ = param_2;
    auVar153._0_8_ = auVar19._0_8_ << 0x20;
    auVar153._8_4_ = 0;
    auVar153._12_4_ = param_4;
    auVar20._4_8_ = auVar153._8_8_;
    auVar20._0_4_ = param_2;
    auVar183._0_8_ = auVar20._0_8_ << 0x20;
    auVar183._8_4_ = 0;
    auVar183._12_4_ = param_4;
    auVar180._12_4_ = 0;
    auVar180._0_12_ = auVar183._4_12_;
    auVar157 = auVar180 << 0x20;
  }
  if (*(uint *)(param_7 + 0x28) < uVar26) {
    if (local_5a4 != (undefined1 (*) [16])0x0) {
      (*SUB_006869a4)(*(undefined4 *)(local_5a4[-1] + 0xc));
    }
    iVar27 = (*DAT_006869a0)(uVar26 * 4 + 0x13);
    local_5a4 = (undefined1 (*) [16])(iVar27 + 0x13U & 0xfffffff0);
    *(int *)(local_5a4[-1] + 0xc) = iVar27;
    *(undefined1 (**) [16])(param_7 + 0x20) = local_5a4;
    *(uint *)(param_7 + 0x28) = uVar26;
  }
  *(uint *)(param_7 + 0x24) = uVar26;
  FUN_0057a3f4(&local_270,0x200);
  if (iVar35 == 0) {
    uStack_58c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_588 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_584 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_48c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_488 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_484 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar153 = (undefined1  [16])0x0;
    local_590 = 0;
    uStack_4cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar152 = (undefined1  [16])0x0;
    auVar151 = (undefined1  [16])0x0;
    local_4d0 = 0;
    uStack_4fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar175 = (undefined1  [16])0x0;
    auVar179 = (undefined1  [16])0x0;
    local_500 = 0;
    uStack_57c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_578 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_574 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar146 = (undefined1  [16])0x0;
    auVar143 = (undefined1  [16])0x0;
    local_580 = 0;
    uStack_49c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar88 = (undefined1  [16])0x0;
    auVar109 = (undefined1  [16])0x0;
    local_4a0 = 0;
    uStack_47c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_478 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_474 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar57 = (undefined1  [16])0x0;
    auVar155 = (undefined1  [16])0x0;
    local_480 = 0;
    uStack_46c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_468 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_464 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    auVar183 = (undefined1  [16])0x0;
    auVar180 = (undefined1  [16])0x0;
    local_470 = 0;
    uStack_44c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_448 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_444 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_450 = 0;
    uStack_3bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_3b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3c0 = 0;
    uStack_41c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_418 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_414 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_420 = 0;
    uStack_3cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3d0 = 0;
    uStack_3dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_3d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_3e0 = 0;
    uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_3f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_400 = 0;
    uStack_42c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_428 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_424 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_430 = 0;
    uStack_43c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_438 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_440 = 0;
    uStack_45c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_458 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_454 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_460 = 0;
    auVar154 = (undefined1  [16])0x0;
    local_490 = 0;
    uStack_4ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_4a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_4a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_4b0 = 0;
    local_4c0 = 0;
    uStack_4bc = 0;
    uStack_4b8 = 0;
    uStack_4b4 = 0;
  }
  else {
    auVar180 = (undefined1  [16])0x0;
    auVar183 = (undefined1  [16])0x0;
    pauVar39 = (undefined1 (*) [16])(iVar25 + 0x110);
    do {
      iVar35 = iVar35 + -1;
      auVar153 = pauVar39[-0x11];
      auVar151 = FloatVectorMult(auVar153,pauVar39[-0xf],2,0x20);
      auVar152._4_4_ = uStack_26c;
      auVar152._0_4_ = local_270;
      auVar152._8_4_ = uStack_268;
      auVar152._12_4_ = uStack_264;
      auVar152 = FloatVectorAdd(auVar151,auVar152,2);
      local_3c0 = auVar152._0_4_;
      uStack_3bc = auVar152._4_4_;
      uStack_3b8 = auVar152._8_4_;
      uStack_3b4 = auVar152._12_4_;
      auVar152 = pauVar39[-0x10];
      auVar158 = FloatVectorMult(auVar152,pauVar39[0x10],2,0x20);
      local_270 = local_3c0;
      uStack_26c = uStack_3bc;
      uStack_268 = uStack_3b8;
      uStack_264 = uStack_3b4;
      auVar159 = FloatVectorMult(auVar153,pauVar39[0xf],2,0x20);
      auVar160 = FloatVectorMult(auVar152,pauVar39[0xe],2,0x20);
      auVar161 = FloatVectorMult(auVar153,pauVar39[0xd],2,0x20);
      auVar162 = FloatVectorMult(auVar152,pauVar39[0xc],2,0x20);
      auVar163 = FloatVectorMult(auVar153,pauVar39[0xb],2,0x20);
      auVar164 = FloatVectorMult(auVar152,pauVar39[10],2,0x20);
      auVar165 = FloatVectorMult(auVar153,pauVar39[9],2,0x20);
      auVar166 = FloatVectorMult(auVar152,pauVar39[8],2,0x20);
      auVar167 = FloatVectorMult(auVar153,pauVar39[7],2,0x20);
      auVar168 = FloatVectorMult(auVar152,pauVar39[6],2,0x20);
      auVar169 = FloatVectorMult(auVar153,pauVar39[5],2,0x20);
      auVar170 = FloatVectorMult(auVar152,pauVar39[4],2,0x20);
      auVar155._8_8_ = uStack_1d8;
      auVar155._0_8_ = local_1e0;
      auVar171 = FloatVectorMult(auVar153,pauVar39[3],2,0x20);
      auVar172 = FloatVectorMult(auVar152,pauVar39[2],2,0x20);
      auVar173 = FloatVectorMult(auVar153,pauVar39[1],2,0x20);
      auVar42 = FloatVectorMult(auVar152,*pauVar39,2,0x20);
      auVar184 = FloatVectorMult(auVar153,pauVar39[-1],2,0x20);
      auVar181 = FloatVectorMult(auVar152,pauVar39[-2],2,0x20);
      auVar178 = FloatVectorMult(auVar153,pauVar39[-3],2,0x20);
      auVar182 = FloatVectorMult(auVar152,pauVar39[-4],2,0x20);
      auVar51 = FloatVectorMult(auVar153,pauVar39[-5],2,0x20);
      auVar151 = FloatVectorMult(auVar152,pauVar39[-6],2,0x20);
      auVar176 = FloatVectorAdd(auVar151,auVar155,2);
      auVar57._8_8_ = uStack_1e8;
      auVar57._0_8_ = local_1f0;
      auVar151 = FloatVectorMult(auVar153,pauVar39[-7],2,0x20);
      auVar57 = FloatVectorAdd(auVar151,auVar57,2);
      auVar109._8_8_ = uStack_1f8;
      auVar109._0_8_ = local_200;
      auVar151 = FloatVectorMult(auVar152,pauVar39[-8],2,0x20);
      auVar109 = FloatVectorAdd(auVar151,auVar109,2);
      auVar88._8_8_ = uStack_208;
      auVar88._0_8_ = local_210;
      auVar151 = FloatVectorMult(auVar153,pauVar39[-9],2,0x20);
      auVar174 = FloatVectorAdd(auVar151,auVar88,2);
      auVar88 = FloatVectorMult(auVar152,pauVar39[-10],2,0x20);
      auVar143 = FloatVectorMult(auVar153,pauVar39[-0xb],2,0x20);
      auVar146 = FloatVectorMult(auVar152,pauVar39[-0xc],2,0x20);
      auVar179 = FloatVectorMult(auVar153,pauVar39[-0xd],2,0x20);
      auVar153 = FloatVectorMult(auVar152,pauVar39[-0xe],2,0x20);
      auVar151._8_8_ = uStack_258;
      auVar151._0_8_ = local_260;
      auVar153 = FloatVectorAdd(auVar153,auVar151,2);
      auVar175._8_8_ = uStack_248;
      auVar175._0_8_ = local_250;
      local_260 = auVar153._0_8_;
      local_4c0 = auVar153._0_4_;
      uStack_4bc = auVar153._4_4_;
      uStack_258 = auVar153._8_8_;
      uStack_4b8 = auVar153._8_4_;
      uStack_4b4 = auVar153._12_4_;
      auVar153 = FloatVectorAdd(auVar179,auVar175,2);
      auVar179._8_8_ = uStack_238;
      auVar179._0_8_ = local_240;
      local_250 = auVar153._0_8_;
      local_4b0 = auVar153._0_4_;
      uStack_4ac = auVar153._4_4_;
      uStack_248 = auVar153._8_8_;
      uStack_4a8 = auVar153._8_4_;
      uStack_4a4 = auVar153._12_4_;
      auVar153 = FloatVectorAdd(auVar146,auVar179,2);
      local_240 = auVar153._0_8_;
      uStack_238 = auVar153._8_8_;
      local_490 = auVar153._0_4_;
      uStack_48c = auVar153._4_4_;
      uStack_488 = auVar153._8_4_;
      uStack_484 = auVar153._12_4_;
      auVar146._8_8_ = uStack_228;
      auVar146._0_8_ = local_230;
      auVar154 = FloatVectorAdd(auVar143,auVar146,2);
      auVar143._8_8_ = uStack_218;
      auVar143._0_8_ = local_220;
      local_230 = auVar154._0_8_;
      uStack_228 = auVar154._8_8_;
      local_1e0 = auVar176._0_8_;
      uStack_1d8 = auVar176._8_8_;
      auVar155 = FloatVectorAdd(auVar88,auVar143,2);
      auVar43._8_8_ = uStack_1c8;
      auVar43._0_8_ = local_1d0;
      auVar144 = FloatVectorAdd(auVar51,auVar43,2);
      local_210 = auVar174._0_8_;
      uStack_208 = auVar174._8_8_;
      local_220 = auVar155._0_8_;
      uStack_218 = auVar155._8_8_;
      local_1d0 = auVar144._0_8_;
      uStack_1c8 = auVar144._8_8_;
      local_460 = auVar174._0_4_;
      uStack_45c = auVar174._4_4_;
      uStack_458 = auVar174._8_4_;
      uStack_454 = auVar174._12_4_;
      auVar51._8_8_ = uStack_1b8;
      auVar51._0_8_ = local_1c0;
      auVar182 = FloatVectorAdd(auVar182,auVar51,2);
      local_200 = auVar109._0_8_;
      local_440 = auVar109._0_4_;
      uStack_43c = auVar109._4_4_;
      uStack_1f8 = auVar109._8_8_;
      uStack_438 = auVar109._8_4_;
      uStack_434 = auVar109._12_4_;
      local_1f0 = auVar57._0_8_;
      uStack_1e8 = auVar57._8_8_;
      local_430 = auVar176._0_4_;
      uStack_42c = auVar176._4_4_;
      uStack_428 = auVar176._8_4_;
      uStack_424 = auVar176._12_4_;
      local_1c0 = auVar182._0_8_;
      uStack_1b8 = auVar182._8_8_;
      auVar174._8_8_ = uStack_1a8;
      auVar174._0_8_ = local_1b0;
      auVar156 = FloatVectorAdd(auVar178,auVar174,2);
      local_1b0 = auVar156._0_8_;
      uStack_1a8 = auVar156._8_8_;
      auVar176._8_8_ = uStack_198;
      auVar176._0_8_ = local_1a0;
      auVar109 = FloatVectorAdd(auVar181,auVar176,2);
      local_1a0 = auVar109._0_8_;
      uStack_198 = auVar109._8_8_;
      auVar178._8_8_ = uStack_188;
      auVar178._0_8_ = local_190;
      auVar88 = FloatVectorAdd(auVar184,auVar178,2);
      local_190 = auVar88._0_8_;
      uStack_188 = auVar88._8_8_;
      auVar181._8_8_ = uStack_178;
      auVar181._0_8_ = local_180;
      auVar143 = FloatVectorAdd(auVar42,auVar181,2);
      local_180 = auVar143._0_8_;
      uStack_178 = auVar143._8_8_;
      auVar42._8_8_ = uStack_168;
      auVar42._0_8_ = local_170;
      auVar146 = FloatVectorAdd(auVar173,auVar42,2);
      local_170 = auVar146._0_8_;
      uStack_168 = auVar146._8_8_;
      auVar173._8_8_ = uStack_158;
      auVar173._0_8_ = local_160;
      auVar179 = FloatVectorAdd(auVar172,auVar173,2);
      local_160 = auVar179._0_8_;
      uStack_158 = auVar179._8_8_;
      auVar172._8_8_ = uStack_148;
      auVar172._0_8_ = local_150;
      auVar175 = FloatVectorAdd(auVar171,auVar172,2);
      local_150 = auVar175._0_8_;
      uStack_148 = auVar175._8_8_;
      auVar171._8_8_ = uStack_138;
      auVar171._0_8_ = local_140;
      auVar181 = FloatVectorAdd(auVar170,auVar171,2);
      local_140 = auVar181._0_8_;
      uStack_138 = auVar181._8_8_;
      auVar170._8_8_ = uStack_128;
      auVar170._0_8_ = local_130;
      auVar151 = FloatVectorAdd(auVar169,auVar170,2);
      local_130 = auVar151._0_8_;
      uStack_128 = auVar151._8_8_;
      auVar169._8_8_ = uStack_118;
      auVar169._0_8_ = local_120;
      auVar43 = FloatVectorAdd(auVar168,auVar169,2);
      local_120 = auVar43._0_8_;
      uStack_118 = auVar43._8_8_;
      auVar168._8_8_ = uStack_108;
      auVar168._0_8_ = local_110;
      auVar152 = FloatVectorAdd(auVar167,auVar168,2);
      local_110 = auVar152._0_8_;
      uStack_108 = auVar152._8_8_;
      auVar167._8_8_ = uStack_f8;
      auVar167._0_8_ = local_100;
      auVar176 = FloatVectorAdd(auVar166,auVar167,2);
      local_100 = auVar176._0_8_;
      uStack_f8 = auVar176._8_8_;
      auVar166._8_8_ = uStack_e8;
      auVar166._0_8_ = local_f0;
      auVar153 = FloatVectorAdd(auVar165,auVar166,2);
      local_f0 = auVar153._0_8_;
      uStack_e8 = auVar153._8_8_;
      local_470 = auVar153._0_4_;
      uStack_46c = auVar153._4_4_;
      uStack_468 = auVar153._8_4_;
      uStack_464 = auVar153._12_4_;
      auVar165._8_8_ = uStack_d8;
      auVar165._0_8_ = local_e0;
      auVar174 = FloatVectorAdd(auVar164,auVar165,2);
      local_e0 = auVar174._0_8_;
      uStack_d8 = auVar174._8_8_;
      auVar164._4_4_ = uStack_cc;
      auVar164._0_4_ = local_d0;
      auVar164._8_4_ = uStack_c8;
      auVar164._12_4_ = uStack_c4;
      auVar153 = FloatVectorAdd(auVar163,auVar164,2);
      local_d0 = auVar153._0_4_;
      uStack_cc = auVar153._4_4_;
      uStack_c8 = auVar153._8_4_;
      uStack_c4 = auVar153._12_4_;
      auVar163._4_4_ = uStack_bc;
      auVar163._0_4_ = local_c0;
      auVar163._8_4_ = uStack_b8;
      auVar163._12_4_ = uStack_b4;
      auVar153 = FloatVectorAdd(auVar162,auVar163,2);
      local_c0 = auVar153._0_4_;
      uStack_bc = auVar153._4_4_;
      uStack_b8 = auVar153._8_4_;
      uStack_b4 = auVar153._12_4_;
      auVar162._4_4_ = uStack_ac;
      auVar162._0_4_ = local_b0;
      auVar162._8_4_ = uStack_a8;
      auVar162._12_4_ = uStack_a4;
      auVar153 = FloatVectorAdd(auVar161,auVar162,2);
      auVar161._4_4_ = uStack_9c;
      auVar161._0_4_ = local_a0;
      auVar161._8_4_ = uStack_98;
      auVar161._12_4_ = uStack_94;
      local_b0 = auVar153._0_4_;
      uStack_ac = auVar153._4_4_;
      uStack_a8 = auVar153._8_4_;
      uStack_a4 = auVar153._12_4_;
      auVar178 = FloatVectorAdd(auVar160,auVar161,2);
      auVar160._4_4_ = uStack_8c;
      auVar160._0_4_ = local_90;
      auVar160._8_4_ = uStack_88;
      auVar160._12_4_ = uStack_84;
      auVar51 = FloatVectorAdd(auVar159,auVar160,2);
      local_a0 = auVar178._0_4_;
      uStack_9c = auVar178._4_4_;
      uStack_98 = auVar178._8_4_;
      uStack_94 = auVar178._12_4_;
      local_90 = auVar51._0_4_;
      uStack_8c = auVar51._4_4_;
      uStack_88 = auVar51._8_4_;
      uStack_84 = auVar51._12_4_;
      auVar159._8_8_ = uStack_78;
      auVar159._0_8_ = local_80;
      auVar51 = FloatVectorAdd(auVar158,auVar159,2);
      local_80 = auVar51._0_8_;
      uStack_78 = auVar51._8_8_;
      auVar180 = FloatVectorAdd(auVar180,pauVar39[-0x10],2);
      auVar183 = FloatVectorAdd(auVar183,pauVar39[-0x11],2);
      pauVar39 = pauVar39 + 0x22;
    } while (iVar35 != 0);
    local_590 = auVar51._0_4_;
    uStack_58c = auVar51._4_4_;
    uStack_588 = auVar51._8_4_;
    uStack_584 = auVar51._12_4_;
    local_480 = auVar174._0_4_;
    uStack_47c = auVar174._4_4_;
    uStack_478 = auVar174._8_4_;
    uStack_474 = auVar174._12_4_;
    local_450 = auVar176._0_4_;
    uStack_44c = auVar176._4_4_;
    uStack_448 = auVar176._8_4_;
    uStack_444 = auVar176._12_4_;
    local_420 = auVar181._0_4_;
    uStack_41c = auVar181._4_4_;
    uStack_418 = auVar181._8_4_;
    uStack_414 = auVar181._12_4_;
    local_400 = auVar144._0_4_;
    uStack_3fc = auVar144._4_4_;
    uStack_3f8 = auVar144._8_4_;
    uStack_3f4 = auVar144._12_4_;
    local_3e0 = auVar182._0_4_;
    uStack_3dc = auVar182._4_4_;
    uStack_3d8 = auVar182._8_4_;
    uStack_3d4 = auVar182._12_4_;
    local_3d0 = auVar156._0_4_;
    uStack_3cc = auVar156._4_4_;
    uStack_3c8 = auVar156._8_4_;
    uStack_3c4 = auVar156._12_4_;
    local_3c0 = auVar43._0_4_;
    uStack_3bc = auVar43._4_4_;
    uStack_3b8 = auVar43._8_4_;
    uStack_3b4 = auVar43._12_4_;
    local_580 = local_c0;
    uStack_57c = uStack_bc;
    uStack_578 = uStack_b8;
    uStack_574 = uStack_b4;
    local_500 = local_a0;
    uStack_4fc = uStack_9c;
    uStack_4f8 = uStack_98;
    uStack_4f4 = uStack_94;
    local_4d0 = local_90;
    uStack_4cc = uStack_8c;
    uStack_4c8 = uStack_88;
    uStack_4c4 = uStack_84;
    local_4a0 = local_d0;
    uStack_49c = uStack_cc;
    uStack_498 = uStack_c8;
    uStack_494 = uStack_c4;
  }
  auVar43 = FloatVectorAdd(auVar183,auVar180,2);
  uVar177 = FloatVectorAdd(auVar43._8_8_,auVar43._0_8_,2);
  uVar177 = FloatVectorPairwiseAdd(uVar177,uVar177,2);
  auVar43 = auVar179;
  if (1e-15 < (float)uVar177) {
    auVar51 = VectorReciprocalEstimate(auVar183,1);
    auVar43 = VectorReciprocalEstimate(auVar180,1);
    auVar174 = VectorReciprocalStep(auVar51,auVar183);
    auVar176 = VectorReciprocalStep(auVar43,auVar180);
    auVar51 = FloatVectorMult(auVar51,auVar174,2,0x20);
    auVar6._4_4_ = uStack_49c;
    auVar6._0_4_ = local_4a0;
    auVar6._8_4_ = uStack_498;
    auVar6._12_4_ = uStack_494;
    auVar176 = FloatVectorMult(auVar43,auVar176,2,0x20);
    auVar43 = FloatVectorMult(auVar51,auVar6,2,0x20);
    local_4f0 = auVar43._0_4_;
    uStack_4ec = auVar43._4_4_;
    uStack_4e8 = auVar43._8_4_;
    uStack_4e4 = auVar43._12_4_;
    auVar182._4_4_ = uStack_57c;
    auVar182._0_4_ = local_580;
    auVar182._8_4_ = uStack_578;
    auVar182._12_4_ = uStack_574;
    auVar43 = FloatVectorMult(auVar176,auVar182,2,0x20);
    local_4e0 = auVar43._0_4_;
    uStack_4dc = auVar43._4_4_;
    uStack_4d8 = auVar43._8_4_;
    uStack_4d4 = auVar43._12_4_;
    auVar153 = FloatVectorMult(auVar51,auVar153,2,0x20);
    local_3f0 = auVar153._0_4_;
    uStack_3ec = auVar153._4_4_;
    uStack_3e8 = auVar153._8_4_;
    uStack_3e4 = auVar153._12_4_;
    auVar156._4_4_ = uStack_4fc;
    auVar156._0_4_ = local_500;
    auVar156._8_4_ = uStack_4f8;
    auVar156._12_4_ = uStack_4f4;
    auVar153 = FloatVectorMult(auVar176,auVar156,2,0x20);
    local_500 = auVar153._0_4_;
    uStack_4fc = auVar153._4_4_;
    uStack_4f8 = auVar153._8_4_;
    uStack_4f4 = auVar153._12_4_;
    auVar158._4_4_ = uStack_4cc;
    auVar158._0_4_ = local_4d0;
    auVar158._8_4_ = uStack_4c8;
    auVar158._12_4_ = uStack_4c4;
    auVar153 = FloatVectorMult(auVar51,auVar158,2,0x20);
    local_4a0 = auVar153._0_4_;
    uStack_49c = auVar153._4_4_;
    uStack_498 = auVar153._8_4_;
    uStack_494 = auVar153._12_4_;
    auVar144._4_4_ = uStack_58c;
    auVar144._0_4_ = local_590;
    auVar144._8_4_ = uStack_588;
    auVar144._12_4_ = uStack_584;
    auVar174 = FloatVectorMult(auVar176,auVar144,2,0x20);
    auVar8._4_4_ = uStack_47c;
    auVar8._0_4_ = local_480;
    auVar8._8_4_ = uStack_478;
    auVar8._12_4_ = uStack_474;
    auVar184._4_4_ = uStack_4bc;
    auVar184._0_4_ = local_4c0;
    auVar184._8_4_ = uStack_4b8;
    auVar184._12_4_ = uStack_4b4;
    auVar43 = FloatVectorMult(auVar176,auVar8,2,0x20);
    auVar153 = FloatVectorMult(auVar176,auVar184,2,0x20);
    local_260 = auVar153._0_8_;
    uStack_258 = auVar153._8_8_;
    auVar18._4_4_ = uStack_26c;
    auVar18._0_4_ = local_270;
    auVar18._8_4_ = uStack_268;
    auVar18._12_4_ = uStack_264;
    auVar153 = FloatVectorMult(auVar51,auVar18,2,0x20);
    local_270 = auVar153._0_4_;
    uStack_26c = auVar153._4_4_;
    uStack_268 = auVar153._8_4_;
    uStack_264 = auVar153._12_4_;
    auVar5._4_4_ = uStack_4ac;
    auVar5._0_4_ = local_4b0;
    auVar5._8_4_ = uStack_4a8;
    auVar5._12_4_ = uStack_4a4;
    auVar153 = FloatVectorMult(auVar51,auVar5,2,0x20);
    local_250 = auVar153._0_8_;
    uStack_248 = auVar153._8_8_;
    auVar7._4_4_ = uStack_48c;
    auVar7._0_4_ = local_490;
    auVar7._8_4_ = uStack_488;
    auVar7._12_4_ = uStack_484;
    auVar153 = FloatVectorMult(auVar176,auVar7,2,0x20);
    local_240 = auVar153._0_8_;
    uStack_238 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar51,auVar154,2,0x20);
    local_230 = auVar153._0_8_;
    uStack_228 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar176,auVar155,2,0x20);
    auVar152 = FloatVectorMult(auVar51,auVar152,2,0x20);
    local_220 = auVar153._0_8_;
    uStack_218 = auVar153._8_8_;
    auVar9._4_4_ = uStack_45c;
    auVar9._0_4_ = local_460;
    auVar9._8_4_ = uStack_458;
    auVar9._12_4_ = uStack_454;
    auVar153 = FloatVectorMult(auVar51,auVar9,2,0x20);
    local_110 = auVar152._0_8_;
    uStack_108 = auVar152._8_8_;
    local_210 = auVar153._0_8_;
    uStack_208 = auVar153._8_8_;
    auVar11._4_4_ = uStack_43c;
    auVar11._0_4_ = local_440;
    auVar11._8_4_ = uStack_438;
    auVar11._12_4_ = uStack_434;
    auVar153 = FloatVectorMult(auVar176,auVar11,2,0x20);
    local_200 = auVar153._0_8_;
    uStack_1f8 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar51,auVar57,2,0x20);
    local_1f0 = auVar153._0_8_;
    uStack_1e8 = auVar153._8_8_;
    auVar12._4_4_ = uStack_42c;
    auVar12._0_4_ = local_430;
    auVar12._8_4_ = uStack_428;
    auVar12._12_4_ = uStack_424;
    auVar153 = FloatVectorMult(auVar176,auVar12,2,0x20);
    local_1e0 = auVar153._0_8_;
    uStack_1d8 = auVar153._8_8_;
    auVar14._4_4_ = uStack_3fc;
    auVar14._0_4_ = local_400;
    auVar14._8_4_ = uStack_3f8;
    auVar14._12_4_ = uStack_3f4;
    auVar153 = FloatVectorMult(auVar51,auVar14,2,0x20);
    local_1d0 = auVar153._0_8_;
    uStack_1c8 = auVar153._8_8_;
    auVar15._4_4_ = uStack_3dc;
    auVar15._0_4_ = local_3e0;
    auVar15._8_4_ = uStack_3d8;
    auVar15._12_4_ = uStack_3d4;
    auVar153 = FloatVectorMult(auVar176,auVar15,2,0x20);
    local_1c0 = auVar153._0_8_;
    uStack_1b8 = auVar153._8_8_;
    auVar16._4_4_ = uStack_3cc;
    auVar16._0_4_ = local_3d0;
    auVar16._8_4_ = uStack_3c8;
    auVar16._12_4_ = uStack_3c4;
    auVar153 = FloatVectorMult(auVar51,auVar16,2,0x20);
    local_1b0 = auVar153._0_8_;
    uStack_1a8 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar176,auVar109,2,0x20);
    local_1a0 = auVar153._0_8_;
    uStack_198 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar51,auVar88,2,0x20);
    local_190 = auVar153._0_8_;
    uStack_188 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar176,auVar143,2,0x20);
    local_180 = auVar153._0_8_;
    uStack_178 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar51,auVar146,2,0x20);
    local_170 = auVar153._0_8_;
    uStack_168 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar176,auVar179,2,0x20);
    local_160 = auVar153._0_8_;
    uStack_158 = auVar153._8_8_;
    auVar13._4_4_ = uStack_41c;
    auVar13._0_4_ = local_420;
    auVar13._8_4_ = uStack_418;
    auVar13._12_4_ = uStack_414;
    auVar153 = FloatVectorMult(auVar176,auVar13,2,0x20);
    local_140 = auVar153._0_8_;
    uStack_138 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar51,auVar175,2,0x20);
    local_150 = auVar153._0_8_;
    uStack_148 = auVar153._8_8_;
    auVar153 = FloatVectorMult(auVar51,auVar151,2,0x20);
    local_130 = auVar153._0_8_;
    uStack_128 = auVar153._8_8_;
    auVar17._4_4_ = uStack_3bc;
    auVar17._0_4_ = local_3c0;
    auVar17._8_4_ = uStack_3b8;
    auVar17._12_4_ = uStack_3b4;
    auVar153 = FloatVectorMult(auVar176,auVar17,2,0x20);
    local_120 = auVar153._0_8_;
    uStack_118 = auVar153._8_8_;
    auVar154._4_4_ = uStack_46c;
    auVar154._0_4_ = local_470;
    auVar154._8_4_ = uStack_468;
    auVar154._12_4_ = uStack_464;
    auVar10._4_4_ = uStack_44c;
    auVar10._0_4_ = local_450;
    auVar10._8_4_ = uStack_448;
    auVar10._12_4_ = uStack_444;
    auVar153 = FloatVectorMult(auVar51,auVar154,2,0x20);
    auVar152 = FloatVectorMult(auVar176,auVar10,2,0x20);
    local_100 = auVar152._0_8_;
    uStack_f8 = auVar152._8_8_;
    local_f0 = auVar153._0_8_;
    uStack_e8 = auVar153._8_8_;
    local_e0 = auVar43._0_8_;
    uStack_d8 = auVar43._8_8_;
    local_d0 = local_4f0;
    uStack_cc = uStack_4ec;
    uStack_c8 = uStack_4e8;
    uStack_c4 = uStack_4e4;
    local_c0 = local_4e0;
    uStack_bc = uStack_4dc;
    uStack_b8 = uStack_4d8;
    uStack_b4 = uStack_4d4;
    local_b0 = local_3f0;
    uStack_ac = uStack_3ec;
    uStack_a8 = uStack_3e8;
    uStack_a4 = uStack_3e4;
    local_a0 = local_500;
    uStack_9c = uStack_4fc;
    uStack_98 = uStack_4f8;
    uStack_94 = uStack_4f4;
    local_90 = local_4a0;
    uStack_8c = uStack_49c;
    uStack_88 = uStack_498;
    uStack_84 = uStack_494;
    local_80 = auVar174._0_8_;
    uStack_78 = auVar174._8_8_;
    auVar57 = auVar179;
  }
  auVar153 = VectorReciprocalSquareRootEstimate(auVar183,1);
  auVar151 = VectorCompareEqual(auVar183,0,4);
  auVar152 = VectorReciprocalSquareRootEstimate(auVar180,1);
  auVar153 = auVar153 & ~auVar151;
  auVar151 = VectorCompareEqual(auVar180,0,4);
  auVar152 = auVar152 & ~auVar151;
  auVar151 = FloatVectorMult(auVar183,auVar153,2,0x20);
  auVar179 = FloatVectorMult(auVar180,auVar152,2,0x20);
  auVar151 = VectorReciprocalSquareRootStep(auVar151,auVar153);
  auVar179 = VectorReciprocalSquareRootStep(auVar179,auVar152);
  auVar153 = FloatVectorMult(auVar151,auVar153,2,0x20);
  auVar152 = FloatVectorMult(auVar179,auVar152,2,0x20);
  auVar183 = FloatVectorMult(auVar183,auVar153,2,0x20);
  auVar180 = FloatVectorMult(auVar180,auVar152,2,0x20);
  local_290 = auVar183._0_8_;
  uStack_288 = auVar183._8_8_;
  local_280 = auVar180._0_8_;
  uStack_278 = auVar180._8_8_;
  local_300 = 0;
  uStack_2f8 = 0;
  local_2f0 = local_300;
  uStack_2e8 = uStack_2f8;
  local_2e0 = local_300;
  uStack_2d8 = uStack_2f8;
  local_2d0 = local_300;
  uStack_2c8 = uStack_2f8;
  local_2c0 = local_300;
  uStack_2b8 = uStack_2f8;
  local_2b0 = local_300;
  uStack_2a8 = uStack_2f8;
  local_2a0 = local_300;
  uStack_298 = uStack_2f8;
  FUN_004218e0(&local_38c,&local_290,*(int *)(param_5 + 0x40) + 4,
               *(undefined4 *)(*(int *)(param_5 + 0x38) + 0x20));
  if (uVar26 != 0) {
    auVar44._12_4_ =
         ((local_38c + local_388 * 0.0 + local_384 * 0.0) - local_380 * 0.0) - local_37c * 0.0;
    fVar52 = ((local_378 * auVar44._12_4_ + local_374 * 0.0 + local_370 * 0.0) - local_36c * 0.0) -
             local_368 * 0.0;
    fVar55 = ((local_364 * fVar52 + local_360 * 0.0 + local_35c * 0.0) - local_358 * 0.0) -
             local_354 * 0.0;
    fVar87 = ((local_350 * fVar55 + local_34c * 0.0 + local_348 * 0.0) - local_344 * 0.0) -
             local_340 * 0.0;
    auVar21._4_8_ = auVar175._8_8_;
    auVar21._0_4_ = fVar87;
    auVar58._0_12_ = auVar21 << 0x20;
    auVar58._12_4_ =
         ((local_33c * fVar87 + local_338 * 0.0 + local_334 * 0.0) - local_330 * 0.0) -
         local_32c * 0.0;
    fVar108 = ((local_328 * auVar58._12_4_ + local_324 * 0.0 + local_320 * 0.0) - local_31c * 0.0) -
              local_318 * 0.0;
    auVar22._4_8_ = auVar43._8_8_;
    auVar22._0_4_ = fVar108;
    auVar89._0_12_ = auVar22 << 0x20;
    auVar89._12_4_ =
         ((local_314 * fVar108 + local_310 * 0.0 + local_30c * 0.0) - local_308 * 0.0) -
         local_304 * 0.0;
    *(float *)*local_5a4 = auVar89._12_4_;
    if (uVar26 != 1) {
      auVar44._0_4_ = local_38c * 0.0;
      auVar59._4_12_ = auVar58._4_12_;
      auVar59._0_4_ = local_370;
      auVar60._0_8_ = auVar59._0_8_;
      auVar60._8_4_ = local_35c;
      auVar60._12_4_ = auVar58._12_4_;
      auVar61._4_12_ = auVar60._4_12_;
      auVar61._0_4_ = local_370 * 0.0;
      auVar90._4_12_ = auVar89._4_12_;
      auVar90._0_4_ = local_348;
      auVar62._0_8_ = auVar61._0_8_;
      auVar62._8_4_ = local_35c * 0.0;
      auVar62._12_4_ = auVar58._12_4_;
      auVar91._0_8_ = auVar90._0_8_;
      auVar91._8_4_ = local_334;
      auVar91._12_4_ = auVar89._12_4_;
      auVar92._4_12_ = auVar91._4_12_;
      auVar92._0_4_ = local_348 * 0.0;
      auVar110._4_12_ = auVar57._4_12_;
      auVar93._0_8_ = auVar92._0_8_;
      auVar93._8_4_ = local_334 * 0.0;
      auVar93._12_4_ = auVar89._12_4_;
      auVar44._4_4_ = local_320 * 0.0;
      auVar44._8_4_ =
           ((auVar44._0_4_ + local_388 + local_384 * 0.0) - auVar44._12_4_ * local_380) -
           local_37c * 0.0;
      auVar63._4_12_ = auVar62._4_12_;
      fVar50 = ((local_378 * auVar44._8_4_ + auVar44._12_4_ * local_374 + auVar61._0_4_) -
               fVar52 * local_36c) - local_368 * 0.0;
      auVar63._0_4_ = fVar55 * local_358;
      auVar64._0_8_ = auVar63._0_8_;
      auVar64._8_4_ = local_354 * 0.0;
      auVar64._12_4_ = auVar58._12_4_;
      auVar65._4_12_ = auVar64._4_12_;
      auVar65._0_4_ = fVar55 * local_34c;
      fVar54 = ((local_364 * fVar50 + fVar52 * local_360 + auVar62._8_4_) - auVar63._0_4_) -
               auVar64._8_4_;
      auVar66._0_8_ = auVar65._0_8_;
      auVar66._8_4_ = local_350 * fVar54;
      auVar66._12_4_ = auVar58._12_4_;
      auVar67._4_12_ = auVar66._4_12_;
      auVar67._0_4_ = auVar66._8_4_ + auVar65._0_4_;
      auVar68._0_8_ = auVar67._0_8_;
      auVar68._8_4_ = fVar87 * local_344;
      auVar68._12_4_ = auVar58._12_4_;
      auVar69._4_12_ = auVar68._4_12_;
      auVar94._4_12_ = auVar93._4_12_;
      auVar69._0_4_ = (auVar67._0_4_ + auVar92._0_4_) - auVar68._8_4_;
      auVar70._0_8_ = auVar69._0_8_;
      auVar70._8_4_ = fVar87 * local_338;
      auVar70._12_4_ = auVar58._12_4_;
      auVar71._4_12_ = auVar70._4_12_;
      auVar71._0_4_ = auVar69._0_4_ - local_340 * 0.0;
      auVar72._0_8_ = auVar71._0_8_;
      auVar94._0_4_ = auVar58._12_4_ * local_330;
      auVar95._0_8_ = auVar94._0_8_;
      auVar95._8_4_ = local_32c * 0.0;
      auVar95._12_4_ = auVar89._12_4_;
      auVar96._4_12_ = auVar95._4_12_;
      auVar96._0_4_ = auVar58._12_4_ * local_324;
      auVar72._8_4_ =
           ((local_33c * auVar71._0_4_ + auVar70._8_4_ + auVar93._8_4_) - auVar94._0_4_) -
           auVar95._8_4_;
      auVar72._12_4_ = auVar58._12_4_;
      auVar97._0_8_ = auVar96._0_8_;
      auVar97._8_4_ = local_328 * auVar72._8_4_;
      auVar97._12_4_ = auVar89._12_4_;
      auVar98._4_12_ = auVar97._4_12_;
      auVar98._0_4_ = auVar97._8_4_ + auVar96._0_4_;
      auVar99._0_8_ = auVar98._0_8_;
      auVar99._8_4_ = fVar108 * local_31c;
      auVar99._12_4_ = auVar89._12_4_;
      auVar100._4_12_ = auVar99._4_12_;
      auVar45._8_8_ = auVar44._8_8_;
      auVar100._0_4_ = (auVar98._0_4_ + auVar44._4_4_) - auVar99._8_4_;
      auVar101._0_8_ = auVar100._0_8_;
      auVar101._8_4_ = fVar108 * local_310;
      auVar101._12_4_ = auVar89._12_4_;
      auVar102._4_12_ = auVar101._4_12_;
      auVar102._0_4_ = auVar100._0_4_ - local_318 * 0.0;
      auVar103._0_8_ = auVar102._0_8_;
      auVar110._0_4_ = local_304 * 0.0;
      auVar103._8_4_ =
           ((local_314 * auVar102._0_4_ + auVar101._8_4_ + local_30c * 0.0) -
           auVar89._12_4_ * local_308) - auVar110._0_4_;
      auVar103._12_4_ = auVar89._12_4_;
      *(float *)(*local_5a4 + 4) = auVar103._8_4_;
      if (uVar26 != 2) {
        iVar25 = uVar26 - 3;
        auVar111._12_4_ = auVar57._12_4_;
        auVar111._0_8_ = auVar110._0_8_;
        auVar111._8_4_ = local_380;
        auVar112._4_12_ = auVar111._4_12_;
        auVar112._0_4_ = local_384;
        auVar113._0_8_ = auVar112._0_8_;
        auVar113._8_4_ = auVar44._8_4_ * local_380;
        auVar113._12_4_ = auVar111._12_4_;
        auVar45._4_4_ = auVar44._0_4_ + local_388 * 0.0 + local_384;
        auVar45._0_4_ = auVar44._0_4_;
        auVar114._4_12_ = auVar113._4_12_;
        auVar114._0_4_ = auVar44._12_4_ * local_37c;
        auVar46._0_12_ = auVar45._0_12_;
        auVar46._12_4_ = auVar44._12_4_ * local_370;
        auVar47._8_8_ = auVar46._8_8_;
        auVar115._0_8_ = auVar114._0_8_;
        auVar115._8_4_ = local_378;
        auVar115._12_4_ = auVar111._12_4_;
        auVar47._4_4_ = (auVar45._4_4_ - auVar113._8_4_) - auVar114._0_4_;
        auVar47._0_4_ = auVar44._0_4_;
        auVar116._4_12_ = auVar115._4_12_;
        auVar116._0_4_ = auVar44._8_4_ * local_374;
        auVar117._0_8_ = auVar116._0_8_;
        auVar117._8_4_ = local_378 * auVar47._4_4_;
        auVar117._12_4_ = auVar111._12_4_;
        auVar118._4_12_ = auVar117._4_12_;
        auVar118._0_4_ = auVar117._8_4_ + auVar116._0_4_;
        auVar119._0_8_ = auVar118._0_8_;
        auVar119._8_4_ = fVar50 * local_36c;
        auVar119._12_4_ = auVar111._12_4_;
        auVar48._0_12_ = auVar47._0_12_;
        auVar120._4_12_ = auVar119._4_12_;
        auVar120._0_4_ = fVar52 * local_368;
        auVar121._0_8_ = auVar120._0_8_;
        auVar121._8_4_ = local_364;
        auVar121._12_4_ = auVar111._12_4_;
        auVar48._12_4_ = ((auVar118._0_4_ + auVar46._12_4_) - auVar119._8_4_) - auVar120._0_4_;
        auVar122._4_12_ = auVar121._4_12_;
        auVar122._0_4_ = fVar50 * local_360;
        auVar123._0_8_ = auVar122._0_8_;
        auVar123._8_4_ = local_364 * auVar48._12_4_;
        auVar123._12_4_ = auVar111._12_4_;
        auVar124._4_12_ = auVar123._4_12_;
        auVar124._0_4_ = auVar123._8_4_ + auVar122._0_4_;
        auVar125._0_8_ = auVar124._0_8_;
        auVar125._8_4_ = fVar54 * local_358;
        auVar125._12_4_ = auVar111._12_4_;
        auVar126._4_12_ = auVar125._4_12_;
        auVar126._0_4_ = fVar55 * local_354;
        auVar127._0_8_ = auVar126._0_8_;
        auVar127._8_4_ = local_350;
        auVar127._12_4_ = auVar111._12_4_;
        fVar52 = ((auVar124._0_4_ + fVar52 * local_35c) - auVar125._8_4_) - auVar126._0_4_;
        auVar128._4_12_ = auVar127._4_12_;
        auVar128._0_4_ = fVar54 * local_34c;
        auVar129._0_8_ = auVar128._0_8_;
        auVar129._8_4_ = local_350 * fVar52;
        auVar129._12_4_ = auVar111._12_4_;
        auVar130._4_12_ = auVar129._4_12_;
        auVar130._0_4_ = auVar129._8_4_ + auVar128._0_4_;
        auVar131._0_8_ = auVar130._0_8_;
        auVar131._8_4_ = auVar71._0_4_ * local_344;
        auVar131._12_4_ = auVar111._12_4_;
        auVar132._4_12_ = auVar131._4_12_;
        auVar132._0_4_ = fVar87 * local_340;
        auVar73._8_8_ = auVar72._8_8_;
        auVar133._0_8_ = auVar132._0_8_;
        auVar133._8_4_ = local_33c;
        auVar133._12_4_ = auVar111._12_4_;
        fVar55 = ((auVar130._0_4_ + fVar55 * local_348) - auVar131._8_4_) - auVar132._0_4_;
        auVar134._4_12_ = auVar133._4_12_;
        auVar134._0_4_ = auVar71._0_4_ * local_338;
        auVar135._0_8_ = auVar134._0_8_;
        auVar135._8_4_ = local_33c * fVar55;
        auVar135._12_4_ = auVar111._12_4_;
        auVar136._4_12_ = auVar135._4_12_;
        auVar136._0_4_ = auVar135._8_4_ + auVar134._0_4_;
        auVar137._0_8_ = auVar136._0_8_;
        auVar137._8_4_ = auVar72._8_4_ * local_330;
        auVar137._12_4_ = auVar111._12_4_;
        auVar73._4_4_ = auVar136._0_4_ + fVar87 * local_334;
        auVar73._0_4_ = auVar71._0_4_;
        auVar138._4_12_ = auVar137._4_12_;
        auVar138._0_4_ = auVar58._12_4_ * local_32c;
        auVar74._0_12_ = auVar73._0_12_;
        auVar74._12_4_ = auVar58._12_4_ * local_320;
        auVar75._8_8_ = auVar74._8_8_;
        auVar139._0_8_ = auVar138._0_8_;
        auVar139._8_4_ = (auVar73._4_4_ - auVar137._8_4_) - auVar138._0_4_;
        auVar139._12_4_ = auVar111._12_4_;
        auVar140._4_12_ = auVar139._4_12_;
        auVar75._4_4_ = local_328 * auVar139._8_4_ + auVar72._8_4_ * local_324 + auVar74._12_4_;
        auVar75._0_4_ = auVar71._0_4_;
        auVar76._0_12_ = auVar75._0_12_;
        auVar76._12_4_ = fVar108 * local_318;
        auVar77._8_8_ = auVar76._8_8_;
        auVar140._0_4_ = local_30c;
        auVar104._8_8_ = auVar103._8_8_;
        auVar147._4_12_ = auVar88._4_12_;
        auVar147._0_4_ = (auVar75._4_4_ - auVar102._0_4_ * local_31c) - auVar76._12_4_;
        auVar77._4_4_ = local_310;
        auVar77._0_4_ = auVar71._0_4_;
        auVar78._0_12_ = auVar77._0_12_;
        auVar78._12_4_ = local_314;
        auVar79._8_8_ = auVar78._8_8_;
        auVar79._4_4_ = auVar102._0_4_ * local_310;
        auVar79._0_4_ = auVar71._0_4_;
        auVar80._0_12_ = auVar79._0_12_;
        auVar80._12_4_ = local_314 * auVar147._0_4_;
        auVar81._8_8_ = auVar80._8_8_;
        auVar81._4_4_ = auVar80._12_4_ + auVar79._4_4_;
        auVar81._0_4_ = auVar71._0_4_;
        auVar82._0_12_ = auVar81._0_12_;
        auVar82._12_4_ = auVar103._8_4_ * local_308;
        auVar83._8_8_ = auVar82._8_8_;
        auVar104._4_4_ = auVar89._12_4_ * local_304;
        auVar104._0_4_ = auVar102._0_4_;
        auVar83._4_4_ = (auVar81._4_4_ + fVar108 * local_30c) - auVar82._12_4_;
        auVar83._0_4_ = auVar71._0_4_;
        auVar148._12_4_ = auVar88._12_4_;
        auVar148._0_8_ = auVar147._0_8_;
        auVar148._8_4_ = auVar83._4_4_ - auVar104._4_4_;
        *(float *)(*local_5a4 + 8) = auVar148._8_4_;
        if (iVar25 != 0) {
          pfVar31 = (float *)(*local_5a4 + 0xc);
          do {
            fVar53 = fVar52;
            fVar87 = auVar48._4_4_;
            fVar108 = auVar48._12_4_;
            iVar25 = iVar25 + -1;
            auVar141._4_12_ = auVar140._4_12_;
            auVar141._0_4_ = fVar53;
            auVar105._0_12_ = auVar104._0_12_;
            auVar105._12_4_ = fVar55;
            auVar106._8_8_ = auVar105._8_8_;
            auVar106._0_4_ = auVar104._0_4_;
            fVar142 = auVar140._8_4_;
            auVar106._4_4_ = fVar142;
            auVar84._0_12_ = auVar83._0_12_;
            fVar145 = auVar148._0_4_;
            auVar84._12_4_ = fVar145;
            auVar85._8_8_ = auVar84._8_8_;
            auVar85._0_4_ = auVar83._0_4_;
            fVar150 = auVar148._8_4_;
            auVar85._4_4_ = fVar150;
            fVar52 = auVar48._8_4_;
            auVar48._4_4_ =
                 ((auVar48._0_4_ + local_388 * 0.0 + local_384 * 0.0) - fVar87 * local_380) -
                 fVar52 * local_37c;
            auVar48._12_4_ =
                 ((local_378 * auVar48._4_4_ + fVar87 * local_374 + fVar52 * local_370) -
                 fVar108 * local_36c) - fVar50 * local_368;
            fVar52 = ((local_364 * auVar48._12_4_ + fVar108 * local_360 + fVar50 * local_35c) -
                     fVar53 * local_358) - fVar54 * local_354;
            fVar56 = ((local_350 * fVar52 + fVar53 * local_34c + fVar54 * local_348) -
                     fVar55 * local_344) - auVar85._0_4_ * local_340;
            auVar86._4_12_ = auVar85._4_12_;
            auVar86._0_4_ = fVar55;
            fVar50 = auVar83._8_4_;
            auVar140._0_8_ = auVar141._0_8_;
            auVar140._8_4_ =
                 ((local_33c * fVar56 + fVar55 * local_338 + auVar85._0_4_ * local_334) -
                 fVar142 * local_330) - fVar50 * local_32c;
            auVar83._0_8_ = auVar86._0_8_;
            auVar83._8_4_ = fVar142;
            auVar83._12_4_ = fVar145;
            auVar149._4_12_ = auVar148._4_12_;
            auVar149._0_4_ =
                 ((local_328 * auVar140._8_4_ + fVar142 * local_324 + fVar50 * local_320) -
                 fVar145 * local_31c) - auVar106._0_4_ * local_318;
            auVar107._4_12_ = auVar106._4_12_;
            auVar107._0_4_ = fVar145;
            fVar50 = auVar104._8_4_;
            auVar104._0_8_ = auVar107._0_8_;
            auVar104._8_4_ = fVar150;
            auVar104._12_4_ = fVar55;
            auVar148._0_8_ = auVar149._0_8_;
            auVar148._8_4_ =
                 ((local_314 * auVar149._0_4_ + fVar145 * local_310 + auVar106._0_4_ * local_30c) -
                 fVar150 * local_308) - fVar50 * local_304;
            auVar48._8_4_ = fVar87;
            *pfVar31 = auVar148._8_4_;
            pfVar31 = pfVar31 + 1;
            fVar50 = fVar108;
            fVar54 = fVar53;
            fVar55 = fVar56;
          } while (iVar25 != 0);
        }
      }
    }
  }
  cVar24 = DAT_006ec9df;
  if (uVar36 != 0) {
    iVar35 = 0;
    fVar49 = fVar49 * auVar157._0_4_;
    uVar38 = 0;
    iVar27 = (uint)(0.0 < fVar49) * (int)fVar49;
    iVar25 = iVar27 + uVar26;
    uVar4 = uVar26 & 0x3fffffc0;
    uVar28 = (uint)local_5a4 & 0xff;
    do {
      auVar157 = FloatVectorAdd(*(undefined1 (*) [16])(&local_270 + uVar38 * 8),
                                *(undefined1 (*) [16])(&local_260 + uVar38 * 4),2);
      iVar37 = param_6[2];
      iVar41 = *param_6;
      uVar177 = FloatVectorAdd(auVar157._8_8_,auVar157._0_8_,2);
      uVar177 = FloatVectorPairwiseAdd(uVar177,uVar177,2);
      pauVar39 = (undefined1 (*) [16])(iVar41 + iVar27 * 4 + iVar37 * uVar38 * 4);
      pauVar34 = (undefined1 (*) [16])(*pauVar39 + uVar26 * 4);
      fVar49 = (float)uVar177 * 0.125;
      if (cVar24 == '\0') {
        pauVar32 = pauVar39;
        pauVar33 = local_5a4;
        if ((uVar26 & 0x3fffffc0) != 0) {
          auVar1._8_8_ = CONCAT44(fVar49,fVar49);
          auVar1._0_8_ = CONCAT44(fVar49,fVar49);
          if (((uint)pauVar39 & 0xff) == uVar28) {
            if (uVar28 == 0) {
              if (pauVar39 != (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00)) goto LAB_004216b6;
            }
            else {
              pauVar40 = pauVar39 + 0x10;
              for (; pauVar32 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
                  pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4)) {
                puVar23 = *pauVar33;
                pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4);
                *(float *)*pauVar32 = *(float *)*pauVar32 + fVar49 * *(float *)puVar23;
                pauVar39 = (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
              }
              if (pauVar39 != (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00)) {
LAB_004216b6:
                pauVar32 = (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00);
                do {
                  auVar157 = FloatVectorMult(auVar1,*pauVar33,2,0x20);
                  auVar157 = FloatVectorAdd(*pauVar39,auVar157,2);
                  *(longlong *)*pauVar39 = auVar157._0_8_;
                  *(longlong *)(*pauVar39 + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[1],2,0x20);
                  auVar180 = FloatVectorAdd(pauVar39[1],auVar157,2);
                  auVar157 = pauVar39[2];
                  *(longlong *)pauVar39[1] = auVar180._0_8_;
                  *(longlong *)(pauVar39[1] + 8) = auVar180._8_8_;
                  auVar180 = FloatVectorMult(auVar1,pauVar33[2],2,0x20);
                  auVar180 = FloatVectorAdd(auVar157,auVar180,2);
                  auVar157 = pauVar39[3];
                  *(longlong *)pauVar39[2] = auVar180._0_8_;
                  *(longlong *)(pauVar39[2] + 8) = auVar180._8_8_;
                  auVar180 = FloatVectorMult(auVar1,pauVar33[3],2,0x20);
                  auVar157 = FloatVectorAdd(auVar157,auVar180,2);
                  *(longlong *)pauVar39[3] = auVar157._0_8_;
                  *(longlong *)(pauVar39[3] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[4],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[4],auVar157,2);
                  *(longlong *)pauVar39[4] = auVar157._0_8_;
                  *(longlong *)(pauVar39[4] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[5],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[5],auVar157,2);
                  *(longlong *)pauVar39[5] = auVar157._0_8_;
                  *(longlong *)(pauVar39[5] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[6],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[6],auVar157,2);
                  *(longlong *)pauVar39[6] = auVar157._0_8_;
                  *(longlong *)(pauVar39[6] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[7],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[7],auVar157,2);
                  *(longlong *)pauVar39[7] = auVar157._0_8_;
                  *(longlong *)(pauVar39[7] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[8],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[8],auVar157,2);
                  *(longlong *)pauVar39[8] = auVar157._0_8_;
                  *(longlong *)(pauVar39[8] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[9],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[9],auVar157,2);
                  *(longlong *)pauVar39[9] = auVar157._0_8_;
                  *(longlong *)(pauVar39[9] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[10],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[10],auVar157,2);
                  *(longlong *)pauVar39[10] = auVar157._0_8_;
                  *(longlong *)(pauVar39[10] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[0xb],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[0xb],auVar157,2);
                  *(longlong *)pauVar39[0xb] = auVar157._0_8_;
                  *(longlong *)(pauVar39[0xb] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[0xc],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[0xc],auVar157,2);
                  *(longlong *)pauVar39[0xc] = auVar157._0_8_;
                  *(longlong *)(pauVar39[0xc] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[0xd],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[0xd],auVar157,2);
                  *(longlong *)pauVar39[0xd] = auVar157._0_8_;
                  *(longlong *)(pauVar39[0xd] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar1,pauVar33[0xe],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[0xe],auVar157,2);
                  *(longlong *)pauVar39[0xe] = auVar157._0_8_;
                  *(longlong *)(pauVar39[0xe] + 8) = auVar157._8_8_;
                  pauVar40 = pauVar33 + 0xf;
                  pauVar33 = pauVar33 + 0x10;
                  pauVar29 = pauVar39 + 0x10;
                  auVar157 = FloatVectorMult(auVar1,*pauVar40,2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[0xf],auVar157,2);
                  *(longlong *)pauVar39[0xf] = auVar157._0_8_;
                  *(longlong *)(pauVar39[0xf] + 8) = auVar157._8_8_;
                  pauVar39 = pauVar29;
                } while (pauVar29 != pauVar32);
                goto joined_r0x00421462;
              }
            }
            pauVar32 = (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00);
          }
          else if (uVar4 != 0) {
            pauVar32 = (undefined1 (*) [16])(*pauVar39 + uVar4 * 4);
            do {
              auVar157 = FloatVectorMult(auVar1,*pauVar33,2,0x20);
              auVar157 = FloatVectorAdd(*pauVar39,auVar157,2);
              *(longlong *)*pauVar39 = auVar157._0_8_;
              *(longlong *)(*pauVar39 + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[1],2,0x20);
              auVar180 = FloatVectorAdd(pauVar39[1],auVar157,2);
              auVar157 = pauVar39[2];
              *(longlong *)pauVar39[1] = auVar180._0_8_;
              *(longlong *)(pauVar39[1] + 8) = auVar180._8_8_;
              auVar180 = FloatVectorMult(auVar1,pauVar33[2],2,0x20);
              auVar180 = FloatVectorAdd(auVar157,auVar180,2);
              auVar157 = pauVar39[3];
              *(longlong *)pauVar39[2] = auVar180._0_8_;
              *(longlong *)(pauVar39[2] + 8) = auVar180._8_8_;
              auVar180 = FloatVectorMult(auVar1,pauVar33[3],2,0x20);
              auVar157 = FloatVectorAdd(auVar157,auVar180,2);
              *(longlong *)pauVar39[3] = auVar157._0_8_;
              *(longlong *)(pauVar39[3] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[4],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[4],auVar157,2);
              *(longlong *)pauVar39[4] = auVar157._0_8_;
              *(longlong *)(pauVar39[4] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[5],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[5],auVar157,2);
              *(longlong *)pauVar39[5] = auVar157._0_8_;
              *(longlong *)(pauVar39[5] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[6],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[6],auVar157,2);
              *(longlong *)pauVar39[6] = auVar157._0_8_;
              *(longlong *)(pauVar39[6] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[7],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[7],auVar157,2);
              *(longlong *)pauVar39[7] = auVar157._0_8_;
              *(longlong *)(pauVar39[7] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[8],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[8],auVar157,2);
              *(longlong *)pauVar39[8] = auVar157._0_8_;
              *(longlong *)(pauVar39[8] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[9],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[9],auVar157,2);
              *(longlong *)pauVar39[9] = auVar157._0_8_;
              *(longlong *)(pauVar39[9] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[10],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[10],auVar157,2);
              *(longlong *)pauVar39[10] = auVar157._0_8_;
              *(longlong *)(pauVar39[10] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[0xb],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[0xb],auVar157,2);
              *(longlong *)pauVar39[0xb] = auVar157._0_8_;
              *(longlong *)(pauVar39[0xb] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[0xc],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[0xc],auVar157,2);
              *(longlong *)pauVar39[0xc] = auVar157._0_8_;
              *(longlong *)(pauVar39[0xc] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[0xd],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[0xd],auVar157,2);
              *(longlong *)pauVar39[0xd] = auVar157._0_8_;
              *(longlong *)(pauVar39[0xd] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar1,pauVar33[0xe],2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[0xe],auVar157,2);
              *(longlong *)pauVar39[0xe] = auVar157._0_8_;
              *(longlong *)(pauVar39[0xe] + 8) = auVar157._8_8_;
              pauVar40 = pauVar33 + 0xf;
              pauVar33 = pauVar33 + 0x10;
              pauVar29 = pauVar39 + 0x10;
              auVar157 = FloatVectorMult(auVar1,*pauVar40,2,0x20);
              auVar157 = FloatVectorAdd(pauVar39[0xf],auVar157,2);
              *(longlong *)pauVar39[0xf] = auVar157._0_8_;
              *(longlong *)(pauVar39[0xf] + 8) = auVar157._8_8_;
              pauVar39 = pauVar29;
            } while (pauVar29 != pauVar32);
          }
        }
joined_r0x00421462:
        if (pauVar32 != pauVar34) {
          iVar37 = iVar41 + iVar25 * 4 + (iVar37 * iVar35 - (int)pauVar32);
          do {
            puVar23 = *pauVar33;
            iVar37 = iVar37 + -4;
            pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4);
            *(float *)*pauVar32 = *(float *)*pauVar32 + fVar49 * *(float *)puVar23;
            pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
          } while (iVar37 != 0);
        }
      }
      else {
        pauVar33 = pauVar39;
        pauVar32 = local_5a4;
        if ((uVar26 & 0x3fffffc0) != 0) {
          if (((uint)pauVar39 & 0xff) == uVar28) {
            if (uVar28 == 0) {
              if (pauVar39 != (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00)) goto LAB_00421486;
            }
            else {
              pauVar40 = pauVar39 + 0x10;
              for (; pauVar33 != (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
                  pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4)) {
                puVar23 = *pauVar32;
                pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
                *(float *)*pauVar33 = *(float *)*pauVar33 + fVar49 * *(float *)puVar23;
                pauVar39 = (undefined1 (*) [16])((uint)pauVar40 & 0xffffff00);
              }
              pauVar33 = pauVar39;
              if (pauVar39 != (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00)) {
LAB_00421486:
                pauVar33 = (undefined1 (*) [16])((uint)pauVar34 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar49,fVar49);
                auVar3._0_8_ = CONCAT44(fVar49,fVar49);
                do {
                  auVar157 = FloatVectorMult(auVar3,*pauVar32,2,0x20);
                  auVar183 = FloatVectorMult(auVar3,pauVar32[1],2,0x20);
                  auVar180 = FloatVectorAdd(*pauVar39,auVar157,2);
                  auVar183 = FloatVectorAdd(pauVar39[1],auVar183,2);
                  auVar157 = pauVar39[2];
                  *(longlong *)pauVar39[1] = auVar183._0_8_;
                  *(longlong *)(pauVar39[1] + 8) = auVar183._8_8_;
                  *(longlong *)*pauVar39 = auVar180._0_8_;
                  *(longlong *)(*pauVar39 + 8) = auVar180._8_8_;
                  auVar180 = FloatVectorMult(auVar3,pauVar32[2],2,0x20);
                  auVar183 = FloatVectorMult(auVar3,pauVar32[3],2,0x20);
                  auVar157 = FloatVectorAdd(auVar157,auVar180,2);
                  auVar180 = FloatVectorAdd(pauVar39[3],auVar183,2);
                  *(longlong *)pauVar39[3] = auVar180._0_8_;
                  *(longlong *)(pauVar39[3] + 8) = auVar180._8_8_;
                  *(longlong *)pauVar39[2] = auVar157._0_8_;
                  *(longlong *)(pauVar39[2] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar3,pauVar32[4],2,0x20);
                  auVar180 = FloatVectorMult(auVar3,pauVar32[5],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[4],auVar157,2);
                  auVar180 = FloatVectorAdd(pauVar39[5],auVar180,2);
                  *(longlong *)pauVar39[5] = auVar180._0_8_;
                  *(longlong *)(pauVar39[5] + 8) = auVar180._8_8_;
                  *(longlong *)pauVar39[4] = auVar157._0_8_;
                  *(longlong *)(pauVar39[4] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar3,pauVar32[6],2,0x20);
                  auVar180 = FloatVectorMult(auVar3,pauVar32[7],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[6],auVar157,2);
                  auVar180 = FloatVectorAdd(pauVar39[7],auVar180,2);
                  *(longlong *)pauVar39[7] = auVar180._0_8_;
                  *(longlong *)(pauVar39[7] + 8) = auVar180._8_8_;
                  *(longlong *)pauVar39[6] = auVar157._0_8_;
                  *(longlong *)(pauVar39[6] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar3,pauVar32[8],2,0x20);
                  auVar180 = FloatVectorMult(auVar3,pauVar32[9],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[8],auVar157,2);
                  auVar180 = FloatVectorAdd(pauVar39[9],auVar180,2);
                  *(longlong *)pauVar39[9] = auVar180._0_8_;
                  *(longlong *)(pauVar39[9] + 8) = auVar180._8_8_;
                  *(longlong *)pauVar39[8] = auVar157._0_8_;
                  *(longlong *)(pauVar39[8] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar3,pauVar32[10],2,0x20);
                  auVar180 = FloatVectorMult(auVar3,pauVar32[0xb],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[10],auVar157,2);
                  auVar180 = FloatVectorAdd(pauVar39[0xb],auVar180,2);
                  *(longlong *)pauVar39[0xb] = auVar180._0_8_;
                  *(longlong *)(pauVar39[0xb] + 8) = auVar180._8_8_;
                  *(longlong *)pauVar39[10] = auVar157._0_8_;
                  *(longlong *)(pauVar39[10] + 8) = auVar157._8_8_;
                  auVar157 = FloatVectorMult(auVar3,pauVar32[0xc],2,0x20);
                  auVar180 = FloatVectorMult(auVar3,pauVar32[0xd],2,0x20);
                  auVar157 = FloatVectorAdd(pauVar39[0xc],auVar157,2);
                  auVar180 = FloatVectorAdd(pauVar39[0xd],auVar180,2);
                  *(longlong *)pauVar39[0xd] = auVar180._0_8_;
                  *(longlong *)(pauVar39[0xd] + 8) = auVar180._8_8_;
                  *(longlong *)pauVar39[0xc] = auVar157._0_8_;
                  *(longlong *)(pauVar39[0xc] + 8) = auVar157._8_8_;
                  pauVar40 = pauVar32 + 0xe;
                  pauVar29 = pauVar32 + 0xf;
                  pauVar32 = pauVar32 + 0x10;
                  auVar157 = FloatVectorMult(auVar3,*pauVar40,2,0x20);
                  auVar180 = FloatVectorMult(auVar3,*pauVar29,2,0x20);
                  pauVar40 = pauVar39 + 0x10;
                  auVar157 = FloatVectorAdd(pauVar39[0xe],auVar157,2);
                  auVar180 = FloatVectorAdd(pauVar39[0xf],auVar180,2);
                  *(longlong *)pauVar39[0xf] = auVar180._0_8_;
                  *(longlong *)(pauVar39[0xf] + 8) = auVar180._8_8_;
                  *(longlong *)pauVar39[0xe] = auVar157._0_8_;
                  *(longlong *)(pauVar39[0xe] + 8) = auVar157._8_8_;
                  pauVar39 = pauVar40;
                } while (pauVar40 != pauVar33);
              }
            }
          }
          else if (uVar4 != 0) {
            auVar2._8_8_ = CONCAT44(fVar49,fVar49);
            auVar2._0_8_ = CONCAT44(fVar49,fVar49);
            pauVar40 = pauVar39;
            do {
              auVar157 = FloatVectorMult(auVar2,*pauVar32,2,0x20);
              auVar183 = FloatVectorMult(auVar2,pauVar32[1],2,0x20);
              auVar180 = FloatVectorAdd(*pauVar40,auVar157,2);
              auVar183 = FloatVectorAdd(pauVar40[1],auVar183,2);
              auVar157 = pauVar40[2];
              *(longlong *)pauVar40[1] = auVar183._0_8_;
              *(longlong *)(pauVar40[1] + 8) = auVar183._8_8_;
              *(longlong *)*pauVar40 = auVar180._0_8_;
              *(longlong *)(*pauVar40 + 8) = auVar180._8_8_;
              auVar180 = FloatVectorMult(auVar2,pauVar32[2],2,0x20);
              auVar183 = FloatVectorMult(auVar2,pauVar32[3],2,0x20);
              auVar157 = FloatVectorAdd(auVar157,auVar180,2);
              auVar180 = FloatVectorAdd(pauVar40[3],auVar183,2);
              *(longlong *)pauVar40[3] = auVar180._0_8_;
              *(longlong *)(pauVar40[3] + 8) = auVar180._8_8_;
              *(longlong *)pauVar40[2] = auVar157._0_8_;
              *(longlong *)(pauVar40[2] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar2,pauVar32[4],2,0x20);
              auVar180 = FloatVectorMult(auVar2,pauVar32[5],2,0x20);
              auVar157 = FloatVectorAdd(pauVar40[4],auVar157,2);
              auVar180 = FloatVectorAdd(pauVar40[5],auVar180,2);
              *(longlong *)pauVar40[5] = auVar180._0_8_;
              *(longlong *)(pauVar40[5] + 8) = auVar180._8_8_;
              *(longlong *)pauVar40[4] = auVar157._0_8_;
              *(longlong *)(pauVar40[4] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar2,pauVar32[6],2,0x20);
              auVar180 = FloatVectorMult(auVar2,pauVar32[7],2,0x20);
              auVar157 = FloatVectorAdd(pauVar40[6],auVar157,2);
              auVar180 = FloatVectorAdd(pauVar40[7],auVar180,2);
              *(longlong *)pauVar40[7] = auVar180._0_8_;
              *(longlong *)(pauVar40[7] + 8) = auVar180._8_8_;
              *(longlong *)pauVar40[6] = auVar157._0_8_;
              *(longlong *)(pauVar40[6] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar2,pauVar32[8],2,0x20);
              auVar180 = FloatVectorMult(auVar2,pauVar32[9],2,0x20);
              auVar157 = FloatVectorAdd(pauVar40[8],auVar157,2);
              auVar180 = FloatVectorAdd(pauVar40[9],auVar180,2);
              *(longlong *)pauVar40[9] = auVar180._0_8_;
              *(longlong *)(pauVar40[9] + 8) = auVar180._8_8_;
              *(longlong *)pauVar40[8] = auVar157._0_8_;
              *(longlong *)(pauVar40[8] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar2,pauVar32[10],2,0x20);
              auVar180 = FloatVectorMult(auVar2,pauVar32[0xb],2,0x20);
              auVar157 = FloatVectorAdd(pauVar40[10],auVar157,2);
              auVar180 = FloatVectorAdd(pauVar40[0xb],auVar180,2);
              *(longlong *)pauVar40[0xb] = auVar180._0_8_;
              *(longlong *)(pauVar40[0xb] + 8) = auVar180._8_8_;
              *(longlong *)pauVar40[10] = auVar157._0_8_;
              *(longlong *)(pauVar40[10] + 8) = auVar157._8_8_;
              auVar157 = FloatVectorMult(auVar2,pauVar32[0xc],2,0x20);
              auVar180 = FloatVectorMult(auVar2,pauVar32[0xd],2,0x20);
              auVar157 = FloatVectorAdd(pauVar40[0xc],auVar157,2);
              auVar180 = FloatVectorAdd(pauVar40[0xd],auVar180,2);
              *(longlong *)pauVar40[0xd] = auVar180._0_8_;
              *(longlong *)(pauVar40[0xd] + 8) = auVar180._8_8_;
              *(longlong *)pauVar40[0xc] = auVar157._0_8_;
              *(longlong *)(pauVar40[0xc] + 8) = auVar157._8_8_;
              pauVar33 = pauVar32 + 0xe;
              pauVar29 = pauVar32 + 0xf;
              pauVar32 = pauVar32 + 0x10;
              auVar157 = FloatVectorMult(auVar2,*pauVar33,2,0x20);
              auVar180 = FloatVectorMult(auVar2,*pauVar29,2,0x20);
              pauVar29 = pauVar40 + 0x10;
              auVar157 = FloatVectorAdd(pauVar40[0xe],auVar157,2);
              auVar180 = FloatVectorAdd(pauVar40[0xf],auVar180,2);
              *(longlong *)pauVar40[0xf] = auVar180._0_8_;
              *(longlong *)(pauVar40[0xf] + 8) = auVar180._8_8_;
              *(longlong *)pauVar40[0xe] = auVar157._0_8_;
              *(longlong *)(pauVar40[0xe] + 8) = auVar157._8_8_;
              pauVar40 = pauVar29;
              pauVar33 = (undefined1 (*) [16])(*pauVar39 + uVar4 * 4);
            } while (pauVar29 != (undefined1 (*) [16])(*pauVar39 + uVar4 * 4));
          }
        }
        if (pauVar33 != pauVar34) {
          iVar37 = iVar41 + iVar25 * 4 + (iVar37 * iVar35 - (int)pauVar33);
          do {
            puVar23 = *pauVar32;
            iVar37 = iVar37 + -4;
            pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
            *(float *)*pauVar33 = *(float *)*pauVar33 + fVar49 * *(float *)puVar23;
            pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4);
          } while (iVar37 != 0);
        }
      }
      uVar38 = uVar38 + 1;
      iVar35 = iVar35 + 4;
    } while (uVar38 != uVar36);
  }
  return;
}


// ==== 004218e0  FUN_004218e0  size=1046

void FUN_004218e0(float *param_1,undefined1 (*param_2) [16],int *param_3,float param_4)

{
  int iVar1;
  undefined1 auVar2 [16];
  float extraout_r0;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar14;
  undefined1 auVar13 [16];
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float local_80;
  float afStack_7c [4];
  float fStack_6c;
  float local_68;
  float local_64;
  
  pfVar4 = &local_80;
  auVar13._8_8_ = 0x3727c5ac3727c5ac;
  auVar13._0_8_ = 0x3727c5ac3727c5ac;
  auVar13 = FloatVectorMax(*param_2,auVar13,2,0x20);
  iVar6 = 0;
  iVar5 = 4;
  fVar7 = auVar13._4_4_;
  fVar9 = auVar13._8_4_;
  fVar11 = auVar13._0_4_;
  fVar8 = fVar9;
  if (fVar11 < fVar9) {
    fVar8 = fVar11;
  }
  fVar10 = fVar11;
  if (fVar11 < fVar9) {
    fVar10 = fVar9;
  }
  fVar8 = fVar8 * 0.2;
  if (-1 < (int)((uint)(fVar7 / fVar9 < 0.2) << 0x1f)) {
    fVar8 = fVar7;
  }
  if (-1 < (int)((uint)(fVar7 / fVar11 < 0.2) << 0x1f)) {
    fVar8 = fVar7;
  }
  fVar10 = fVar10 * 5.0;
  if (fVar7 / fVar9 <= 5.0) {
    fVar10 = fVar8;
  }
  fVar12 = auVar13._12_4_;
  if (fVar7 / fVar11 <= 5.0) {
    fVar10 = fVar8;
  }
  iVar1 = (uint)(fVar10 < fVar12) << 0x1f;
  fVar8 = fVar12;
  if (iVar1 < 0) {
    fVar8 = fVar10;
  }
  fVar7 = fVar10;
  if (iVar1 < 0) {
    fVar7 = fVar12;
  }
  fVar8 = fVar8 * 0.2;
  if (-1 < (int)((uint)(fVar9 / fVar12 < 0.2) << 0x1f)) {
    fVar8 = fVar9;
  }
  if (-1 < (int)((uint)(fVar9 / fVar10 < 0.2) << 0x1f)) {
    fVar8 = fVar9;
  }
  afStack_7c[1] = fVar7 * 5.0;
  if (fVar9 / fVar12 <= 5.0) {
    afStack_7c[1] = fVar8;
  }
  auVar2._8_8_ = 0x3727c5ac3727c5ac;
  auVar2._0_8_ = 0x3727c5ac3727c5ac;
  auVar13 = FloatVectorMax(param_2[1],auVar2,2,0x20);
  if (fVar9 / fVar10 <= 5.0) {
    afStack_7c[1] = fVar8;
  }
  fVar7 = auVar13._0_4_;
  iVar1 = (uint)(afStack_7c[1] < fVar7) << 0x1f;
  fVar8 = fVar7;
  if (iVar1 < 0) {
    fVar8 = afStack_7c[1];
  }
  fVar9 = afStack_7c[1];
  if (iVar1 < 0) {
    fVar9 = fVar7;
  }
  fVar8 = fVar8 * 0.2;
  if (-1 < (int)((uint)(fVar12 / fVar7 < 0.2) << 0x1f)) {
    fVar8 = fVar12;
  }
  if (-1 < (int)((uint)(fVar12 / afStack_7c[1] < 0.2) << 0x1f)) {
    fVar8 = fVar12;
  }
  afStack_7c[2] = fVar9 * 5.0;
  if (fVar12 / fVar7 <= 5.0) {
    afStack_7c[2] = fVar8;
  }
  fVar9 = auVar13._4_4_;
  if (fVar12 / afStack_7c[1] <= 5.0) {
    afStack_7c[2] = fVar8;
  }
  iVar1 = (uint)(afStack_7c[2] < fVar9) << 0x1f;
  fVar8 = fVar9;
  if (iVar1 < 0) {
    fVar8 = afStack_7c[2];
  }
  fVar12 = afStack_7c[2];
  if (iVar1 < 0) {
    fVar12 = fVar9;
  }
  fVar8 = fVar8 * 0.2;
  if (-1 < (int)((uint)(fVar7 / fVar9 < 0.2) << 0x1f)) {
    fVar8 = fVar7;
  }
  if (-1 < (int)((uint)(fVar7 / afStack_7c[2] < 0.2) << 0x1f)) {
    fVar8 = fVar7;
  }
  fVar12 = fVar12 * 5.0;
  if (fVar7 / fVar9 <= 5.0) {
    fVar12 = fVar8;
  }
  auVar17._4_12_ = auVar13._4_12_;
  auVar17._0_4_ = 0x3f800000;
  local_68 = auVar13._8_4_;
  if (fVar7 / afStack_7c[2] <= 5.0) {
    fVar12 = fVar8;
  }
  iVar1 = (uint)(fVar12 < local_68) << 0x1f;
  fVar8 = local_68;
  if (iVar1 < 0) {
    fVar8 = fVar12;
  }
  fVar7 = fVar12;
  if (iVar1 < 0) {
    fVar7 = local_68;
  }
  fVar8 = fVar8 * 0.2;
  if (-1 < (int)((uint)(fVar9 / local_68 < 0.2) << 0x1f)) {
    fVar8 = fVar9;
  }
  if (-1 < (int)((uint)(fVar9 / fVar12 < 0.2) << 0x1f)) {
    fVar8 = fVar9;
  }
  fVar7 = fVar7 * 5.0;
  if (fVar9 / local_68 <= 5.0) {
    fVar7 = fVar8;
  }
  local_64 = auVar13._12_4_;
  if (fVar9 / fVar12 <= 5.0) {
    fVar7 = fVar8;
  }
  fVar9 = fVar7;
  fVar8 = local_64;
  if ((int)((uint)(fVar7 < local_64) << 0x1f) < 0) {
    fVar9 = local_64;
    fVar8 = fVar7;
  }
  auVar18._0_8_ = auVar17._0_8_;
  auVar18._8_4_ = 1.0 / param_4;
  auVar18._12_4_ = local_64;
  fVar8 = fVar8 * 0.2;
  if (-1 < (int)((uint)(local_68 / local_64 < 0.2) << 0x1f)) {
    fVar8 = local_68;
  }
  if (-1 < (int)((uint)(local_68 / fVar7 < 0.2) << 0x1f)) {
    fVar8 = local_68;
  }
  fVar9 = fVar9 * 5.0;
  if (local_68 / local_64 <= 5.0) {
    fVar9 = fVar8;
  }
  if (local_68 / fVar7 <= 5.0) {
    fVar9 = fVar8;
  }
  _local_80 = CONCAT44(fVar10,fVar11);
  stack0xffffff90 = CONCAT44(fVar7,fVar12);
  _local_68 = CONCAT44(local_64,fVar9);
  fVar8 = fVar11;
  do {
    pfVar4 = pfVar4 + 1;
    fVar7 = auVar18._8_4_ * *(float *)(*param_3 + iVar5);
    if ((int)((uint)(fVar7 < 0.0001) << 0x1f) < 0) {
      fVar7 = 0.0001;
    }
    fVar9 = 0.499;
    if ((int)((uint)(fVar7 < 0.499) << 0x1f) < 0) {
      fVar9 = fVar7;
    }
    tanf(fVar9 * 3.1415927);
    fVar7 = *pfVar4;
    pfVar3 = (float *)((int)param_1 + iVar6);
    iVar6 = iVar6 + 0x14;
    fVar8 = fVar7 / fVar8;
    iVar5 = iVar5 + 8;
    fVar12 = auVar18._0_4_;
    fVar9 = SQRT(fVar12 / fVar8);
    fVar10 = fVar12 / extraout_r0;
    fVar15 = fVar12 / fVar9;
    fVar14 = fVar10 * (1.4142135 / SQRT(fVar9));
    fVar16 = fVar10 * fVar10;
    fVar10 = fVar10 * SQRT(fVar9) * 1.4142135;
    fVar12 = fVar12 / (fVar16 + fVar15 + fVar14);
    pfVar3[4] = (fVar16 + (fVar15 - fVar14)) * fVar12;
    pfVar3[3] = ((fVar15 - fVar16) + (fVar15 - fVar16)) * fVar12;
    pfVar3[1] = (fVar8 + fVar8) * (fVar9 - fVar16) * fVar12;
    pfVar3[2] = fVar8 * (fVar16 + (fVar9 - fVar10)) * fVar12;
    *pfVar3 = fVar8 * (fVar16 + fVar9 + fVar10) * fVar12;
    fVar8 = fVar7;
  } while (iVar6 != 0x8c);
  *param_1 = fVar11 * *param_1;
  param_1[1] = fVar11 * param_1[1];
  param_1[2] = fVar11 * param_1[2];
  return;
}


// ==== 00421d20  FUN_00421d20  size=738

void FUN_00421d20(int param_1,int param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  int iVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  FUN_00423958();
  pauVar1 = (undefined1 (*) [16])(param_3 + 0x1e0);
  pauVar14 = (undefined1 (*) [16])(param_3 + 0x1a0);
  pauVar16 = (undefined1 (*) [16])(param_3 + 0x1b0);
  auVar18 = *(undefined1 (*) [16])(param_2 + 0x120);
  auVar20 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(param_1 + 0x440),2,0x20);
  pauVar9 = (undefined1 (*) [16])(param_3 + 0x180);
  pauVar6 = (undefined1 (*) [16])(param_3 + 0x160);
  pauVar7 = (undefined1 (*) [16])(param_3 + 0x170);
  auVar19 = *(undefined1 (*) [16])(param_2 + 0x130);
  pauVar12 = (undefined1 (*) [16])(param_3 + 0x120);
  auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(param_1 + 0x450),2,0x20);
  pauVar8 = (undefined1 (*) [16])(param_3 + 0x140);
  pauVar2 = (undefined1 (*) [16])(param_3 + 0x1f0);
  pauVar3 = (undefined1 (*) [16])(param_3 + 0x1c0);
  pauVar4 = (undefined1 (*) [16])(param_3 + 0x1d0);
  pauVar5 = (undefined1 (*) [16])(param_3 + 400);
  pauVar11 = (undefined1 (*) [16])(param_3 + 0x150);
  pauVar10 = (undefined1 (*) [16])(param_3 + 0x130);
  *(longlong *)*pauVar12 = auVar20._0_8_;
  *(longlong *)(param_3 + 0x128) = auVar20._8_8_;
  pauVar15 = (undefined1 (*) [16])(param_2 + 0x150);
  *(longlong *)*pauVar10 = auVar21._0_8_;
  *(longlong *)(param_3 + 0x138) = auVar21._8_8_;
  auVar20 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(param_1 + 0x460),2,0x20);
  auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(param_1 + 0x470),2,0x20);
  *(longlong *)*pauVar8 = auVar20._0_8_;
  *(longlong *)(param_3 + 0x148) = auVar20._8_8_;
  *(longlong *)*pauVar11 = auVar21._0_8_;
  *(longlong *)(param_3 + 0x158) = auVar21._8_8_;
  auVar20 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(param_1 + 0x480),2,0x20);
  auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(param_1 + 0x490),2,0x20);
  *(longlong *)*pauVar6 = auVar20._0_8_;
  *(longlong *)(param_3 + 0x168) = auVar20._8_8_;
  *(longlong *)*pauVar7 = auVar21._0_8_;
  *(longlong *)(param_3 + 0x178) = auVar21._8_8_;
  auVar20 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(param_1 + 0x4a0),2,0x20);
  auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(param_1 + 0x4b0),2,0x20);
  *(longlong *)*pauVar9 = auVar20._0_8_;
  *(longlong *)(param_3 + 0x188) = auVar20._8_8_;
  *(longlong *)*pauVar5 = auVar21._0_8_;
  *(longlong *)(param_3 + 0x198) = auVar21._8_8_;
  auVar20 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(param_1 + 0x4c0),2,0x20);
  auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(param_1 + 0x4d0),2,0x20);
  *(longlong *)*pauVar14 = auVar20._0_8_;
  *(longlong *)(param_3 + 0x1a8) = auVar20._8_8_;
  *(longlong *)*pauVar16 = auVar21._0_8_;
  *(longlong *)(param_3 + 0x1b8) = auVar21._8_8_;
  iVar17 = 0;
  auVar20 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(param_1 + 0x4e0),2,0x20);
  auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(param_1 + 0x4f0),2,0x20);
  *(longlong *)*pauVar4 = auVar21._0_8_;
  *(longlong *)(param_3 + 0x1d8) = auVar21._8_8_;
  *(longlong *)*pauVar3 = auVar20._0_8_;
  *(longlong *)(param_3 + 0x1c8) = auVar20._8_8_;
  auVar18 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(param_1 + 0x500),2,0x20);
  auVar19 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(param_1 + 0x510),2,0x20);
  *(longlong *)*pauVar2 = auVar19._0_8_;
  *(longlong *)(param_3 + 0x1f8) = auVar19._8_8_;
  *(longlong *)*pauVar1 = auVar18._0_8_;
  *(longlong *)(param_3 + 0x1e8) = auVar18._8_8_;
  do {
    iVar13 = param_1 + iVar17;
    iVar17 = iVar17 + 0xe0;
    auVar18 = pauVar15[-1];
    auVar21 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar13 + 0x520),2,0x20);
    auVar19 = *pauVar15;
    pauVar15 = pauVar15 + 2;
    auVar20 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar13 + 0x530),2,0x20);
    auVar22 = FloatVectorAdd(auVar21,*pauVar12,2);
    auVar21 = FloatVectorAdd(auVar20,*pauVar10,2);
    auVar20 = *pauVar8;
    *(longlong *)*pauVar12 = auVar22._0_8_;
    *(longlong *)(param_3 + 0x128) = auVar22._8_8_;
    *(longlong *)*pauVar10 = auVar21._0_8_;
    *(longlong *)(param_3 + 0x138) = auVar21._8_8_;
    auVar21 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar13 + 0x540),2,0x20);
    auVar22 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar13 + 0x550),2,0x20);
    auVar20 = FloatVectorAdd(auVar21,auVar20,2);
    auVar21 = FloatVectorAdd(auVar22,*pauVar11,2);
    *(longlong *)*pauVar8 = auVar20._0_8_;
    *(longlong *)(param_3 + 0x148) = auVar20._8_8_;
    *(longlong *)*pauVar11 = auVar21._0_8_;
    *(longlong *)(param_3 + 0x158) = auVar21._8_8_;
    auVar20 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar13 + 0x560),2,0x20);
    auVar20 = FloatVectorAdd(auVar20,*pauVar6,2);
    auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar13 + 0x570),2,0x20);
    *(longlong *)*pauVar6 = auVar20._0_8_;
    *(longlong *)(param_3 + 0x168) = auVar20._8_8_;
    auVar21 = FloatVectorAdd(auVar21,*pauVar7,2);
    auVar20 = *pauVar9;
    *(longlong *)*pauVar7 = auVar21._0_8_;
    *(longlong *)(param_3 + 0x178) = auVar21._8_8_;
    auVar21 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar13 + 0x580),2,0x20);
    auVar20 = FloatVectorAdd(auVar21,auVar20,2);
    auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar13 + 0x590),2,0x20);
    *(longlong *)*pauVar9 = auVar20._0_8_;
    *(longlong *)(param_3 + 0x188) = auVar20._8_8_;
    auVar21 = FloatVectorAdd(auVar21,*pauVar5,2);
    auVar20 = *pauVar14;
    *(longlong *)*pauVar5 = auVar21._0_8_;
    *(longlong *)(param_3 + 0x198) = auVar21._8_8_;
    auVar21 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar13 + 0x5a0),2,0x20);
    auVar20 = FloatVectorAdd(auVar21,auVar20,2);
    auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar13 + 0x5b0),2,0x20);
    *(longlong *)*pauVar14 = auVar20._0_8_;
    *(longlong *)(param_3 + 0x1a8) = auVar20._8_8_;
    auVar21 = FloatVectorAdd(auVar21,*pauVar16,2);
    auVar20 = *pauVar3;
    *(longlong *)*pauVar16 = auVar21._0_8_;
    *(longlong *)(param_3 + 0x1b8) = auVar21._8_8_;
    auVar21 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar13 + 0x5c0),2,0x20);
    auVar20 = FloatVectorAdd(auVar21,auVar20,2);
    auVar21 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar13 + 0x5d0),2,0x20);
    *(longlong *)*pauVar3 = auVar20._0_8_;
    *(longlong *)(param_3 + 0x1c8) = auVar20._8_8_;
    auVar20 = FloatVectorAdd(auVar21,*pauVar4,2);
    *(longlong *)*pauVar4 = auVar20._0_8_;
    *(longlong *)(param_3 + 0x1d8) = auVar20._8_8_;
    auVar18 = FloatVectorMult(auVar18,*(undefined1 (*) [16])(iVar13 + 0x5e0),2,0x20);
    auVar18 = FloatVectorAdd(auVar18,*pauVar1,2);
    auVar19 = FloatVectorMult(auVar19,*(undefined1 (*) [16])(iVar13 + 0x5f0),2,0x20);
    *(longlong *)*pauVar1 = auVar18._0_8_;
    *(longlong *)(param_3 + 0x1e8) = auVar18._8_8_;
    auVar18 = FloatVectorAdd(auVar19,*pauVar2,2);
    *(longlong *)*pauVar2 = auVar18._0_8_;
    *(longlong *)(param_3 + 0x1f8) = auVar18._8_8_;
  } while (iVar17 != 0x540);
  return;
}


// ==== 00422004  FUN_00422004  size=768

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00422004(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  FUN_0042230c();
  iVar4 = -3;
  iVar5 = 0;
  do {
    fVar13 = 0.0;
    fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar4 == 0) {
      fVar13 = 1.0;
    }
    iVar1 = param_2 + 0x120 + iVar4 * 0x20;
    iVar3 = -3;
    fVar14 = ABS(fVar9) + 3.0;
    fVar12 = 3.0 - ABS(fVar9);
    iVar6 = iVar5;
    iVar7 = iVar5;
    do {
      fVar10 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = iVar3;
      if (iVar3 < 0) {
        iVar2 = -iVar3;
      }
      auVar16._4_12_ = in_q4._4_12_;
      fVar10 = 1.0 / (9.0 - fVar10 * fVar10);
      if (iVar2 == 3) {
        fVar10 = 0.033333335;
      }
      auVar16._0_4_ = fVar10;
      fVar11 = SQRT((9.0 - fVar9 * fVar9) * fVar10);
      local_a0 = CONCAT44(fVar11,fVar11);
      auVar15._8_8_ = local_a0;
      auVar15._0_8_ = local_a0;
      uStack_98 = local_a0;
      if (fVar11 != 0.0) {
        if (iVar3 == 3) {
          auVar19 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x30),
                                    *(undefined1 (*) [16])(iVar1 + 0x50),2,0x20);
          auVar18 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0xf0),
                                    *(undefined1 (*) [16])(iVar1 + 0x2d0),2,0x20);
          auVar17 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x20),
                                    *(undefined1 (*) [16])(iVar1 + 0x40),2,0x20);
          auVar20 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0xe0),
                                    *(undefined1 (*) [16])(iVar1 + 0x2c0),2,0x20);
          auVar18 = FloatVectorSub(auVar18,auVar19,2,0x20);
          auVar17 = FloatVectorSub(auVar20,auVar17,2,0x20);
        }
        else if (iVar3 == -3) {
          auVar19 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x30),
                                    *(undefined1 (*) [16])(iVar1 + 0x2d0),2,0x20);
          auVar18 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0xf0),
                                    *(undefined1 (*) [16])(iVar1 + 0x50),2,0x20);
          auVar17 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x20),
                                    *(undefined1 (*) [16])(iVar1 + 0x2c0),2,0x20);
          auVar20 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0xe0),
                                    *(undefined1 (*) [16])(iVar1 + 0x40),2,0x20);
          auVar18 = FloatVectorAdd(auVar18,auVar19,2);
          auVar17 = FloatVectorAdd(auVar20,auVar17,2);
        }
        else {
          auVar18 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x90),
                                    *(undefined1 (*) [16])(param_2 + iVar7 + 0x70),2,0x20);
          auVar17 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x80),
                                    *(undefined1 (*) [16])(param_2 + iVar7 + 0x60),2,0x20);
        }
        auVar18 = FloatVectorMult(auVar15,auVar18,2,0x20);
        auVar15 = FloatVectorMult(auVar15,auVar17,2,0x20);
        local_a0 = auVar18._0_8_;
        uStack_98 = auVar18._8_8_;
      }
      fVar11 = (1.0 - (fVar13 + fVar13)) * SQRT(fVar14 * (fVar13 + 1.0) * (fVar14 + -1.0) * fVar10)
               * 0.5;
      auVar18._8_8_ = CONCAT44(fVar11,fVar11);
      auVar18._0_8_ = CONCAT44(fVar11,fVar11);
      uVar8 = in_fpscr & 0xfffffff | (uint)(fVar11 == 0.0) << 0x1e;
      auVar17 = auVar18;
      if ((byte)(uVar8 >> 0x1e) == 0) {
        auVar19 = auVar18;
        FUN_004226f4(&local_90,3,iVar4,iVar3);
        fVar10 = auVar16._0_4_;
        auVar17._8_8_ = uStack_88;
        auVar17._0_8_ = local_90;
        auVar18 = FloatVectorMult(auVar19,local_80,2,0x20);
        auVar17 = FloatVectorMult(auVar19,auVar17,2,0x20);
      }
      fVar10 = (1.0 - fVar13) * SQRT(fVar12 * (fVar12 + -1.0) * fVar10) * -0.5;
      in_q4._8_8_ = CONCAT44(fVar10,fVar10);
      in_q4._0_8_ = CONCAT44(fVar10,fVar10);
      in_fpscr = uVar8 & 0xfffffff | (uint)(fVar10 == 0.0) << 0x1e;
      auVar16 = in_q4;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        FUN_00422cb0(&local_90,3,iVar4,iVar3);
        auVar19._8_8_ = uStack_88;
        auVar19._0_8_ = local_90;
        auVar16 = FloatVectorMult(in_q4,local_80,2,0x20);
        in_q4 = FloatVectorMult(in_q4,auVar19,2,0x20);
      }
      auVar17 = FloatVectorAdd(auVar15,auVar17,2);
      auVar20._8_8_ = uStack_98;
      auVar20._0_8_ = local_a0;
      iVar2 = param_2 + iVar6;
      auVar15 = FloatVectorAdd(auVar20,auVar18,2);
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 0xa0;
      iVar6 = iVar6 + 0xe0;
      auVar16 = FloatVectorAdd(auVar15,auVar16,2);
      auVar15 = FloatVectorAdd(auVar17,in_q4,2);
      *(longlong *)(iVar2 + 0x450) = auVar16._0_8_;
      *(longlong *)(iVar2 + 0x458) = auVar16._8_8_;
      *(longlong *)(iVar2 + 0x440) = auVar15._0_8_;
      *(longlong *)(iVar2 + 0x448) = auVar15._8_8_;
    } while (iVar3 != 4);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x20;
  } while (iVar4 != 4);
  return;
}


// ==== 0042230c  FUN_0042230c  size=992

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0042230c(undefined1 (*param_1) [12],undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar21 [16];
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  uVar22 = SUB124(*(undefined1 (*) [12])(param_1[1] + 4),0);
  iVar10 = 0;
  iVar12 = -0x70;
  iVar8 = -0x80;
  *param_2 = uVar22;
  param_2[1] = uVar22;
  param_2[2] = uVar22;
  param_2[3] = uVar22;
  param_2[4] = uVar22;
  param_2[5] = uVar22;
  param_2[6] = uVar22;
  param_2[7] = uVar22;
  uVar22 = SUB124(*(undefined1 (*) [12])(param_1[1] + 8),0);
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0xc) = uVar22;
  param_2[0xd] = uVar22;
  param_2[0xe] = uVar22;
  param_2[0xf] = uVar22;
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 8) = uVar22;
  param_2[9] = uVar22;
  param_2[10] = uVar22;
  param_2[0xb] = uVar22;
  uVar1 = CONCAT44(SUB124(param_1[1],0),SUB124(param_1[1],0));
  *(undefined8 *)(param_2 + 0x14) = uVar1;
  *(undefined8 *)(param_2 + 0x16) = uVar1;
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  *(undefined8 *)(param_2 + 0x12) = uVar1;
  uVar1 = CONCAT44(*(undefined4 *)(param_1[2] + 4),*(undefined4 *)(param_1[2] + 4));
  *(undefined8 *)(param_2 + 0x1c) = uVar1;
  *(undefined8 *)(param_2 + 0x1e) = uVar1;
  *(undefined8 *)(param_2 + 0x18) = uVar1;
  *(undefined8 *)(param_2 + 0x1a) = uVar1;
  uVar1 = CONCAT44(*(undefined4 *)(param_1[2] + 8),*(undefined4 *)(param_1[2] + 8));
  *(undefined8 *)*(undefined1 (*) [16])(param_2 + 0x24) = uVar1;
  *(undefined8 *)(param_2 + 0x26) = uVar1;
  *(undefined8 *)*(undefined1 (*) [16])(param_2 + 0x20) = uVar1;
  *(undefined8 *)(param_2 + 0x22) = uVar1;
  uVar1 = CONCAT44(*(undefined4 *)param_1[2],*(undefined4 *)param_1[2]);
  *(undefined8 *)(param_2 + 0x2c) = uVar1;
  *(undefined8 *)(param_2 + 0x2e) = uVar1;
  *(undefined8 *)(param_2 + 0x28) = uVar1;
  *(undefined8 *)(param_2 + 0x2a) = uVar1;
  uVar22 = SUB124(*(undefined1 (*) [12])(*param_1 + 4),0);
  param_2[0x34] = uVar22;
  param_2[0x35] = uVar22;
  param_2[0x36] = uVar22;
  param_2[0x37] = uVar22;
  param_2[0x30] = uVar22;
  param_2[0x31] = uVar22;
  param_2[0x32] = uVar22;
  param_2[0x33] = uVar22;
  uVar22 = SUB124(*(undefined1 (*) [12])(*param_1 + 8),0);
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0x3c) = uVar22;
  param_2[0x3d] = uVar22;
  param_2[0x3e] = uVar22;
  param_2[0x3f] = uVar22;
  *(undefined4 *)*(undefined1 (*) [16])(param_2 + 0x38) = uVar22;
  param_2[0x39] = uVar22;
  param_2[0x3a] = uVar22;
  param_2[0x3b] = uVar22;
  uVar1 = CONCAT44(SUB124(*param_1,0),SUB124(*param_1,0));
  *(undefined8 *)(param_2 + 0x44) = uVar1;
  *(undefined8 *)(param_2 + 0x46) = uVar1;
  *(undefined8 *)(param_2 + 0x40) = uVar1;
  *(undefined8 *)(param_2 + 0x42) = uVar1;
  iVar7 = -2;
  do {
    fVar19 = 0.0;
    fVar15 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar7 == 0) {
      fVar19 = 1.0;
    }
    iVar3 = iVar7 + 1;
    iVar6 = -2;
    pauVar4 = (undefined1 (*) [16])(param_2 + iVar3 * 8);
    fVar20 = ABS(fVar15) + 2.0;
    fVar18 = 2.0 - ABS(fVar15);
    iVar9 = iVar8;
    iVar11 = iVar10;
    iVar13 = iVar12;
    do {
      fVar16 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      iVar5 = iVar6;
      if (iVar6 < 0) {
        iVar5 = -iVar6;
      }
      auVar23._4_12_ = in_q4._4_12_;
      fVar16 = 1.0 / (4.0 - fVar16 * fVar16);
      if (iVar5 == 2) {
        fVar16 = 0.083333336;
      }
      auVar23._0_4_ = fVar16;
      fVar17 = SQRT((4.0 - fVar15 * fVar15) * fVar16);
      local_a0 = CONCAT44(fVar17,fVar17);
      auVar21._8_8_ = local_a0;
      auVar21._0_8_ = local_a0;
      uStack_98 = local_a0;
      if (fVar17 != 0.0) {
        auVar25 = *(undefined1 (*) [16])(param_2 + 0xc);
        auVar24 = *(undefined1 (*) [16])(param_2 + 8);
        auVar27 = *(undefined1 (*) [16])(param_2 + 0x3c);
        auVar2 = *(undefined1 (*) [16])(param_2 + 0x38);
        if (iVar6 == 2) {
          auVar26 = FloatVectorMult(auVar25,pauVar4[1],2,0x20);
          auVar25 = FloatVectorMult(auVar27,*(undefined1 (*) [16])(param_2 + iVar7 * 8 + 0x3c),2,
                                    0x20);
          auVar24 = FloatVectorMult(auVar24,*pauVar4,2,0x20);
          auVar27 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(param_2 + iVar7 * 8 + 0x38),2,0x20
                                   );
          auVar25 = FloatVectorSub(auVar25,auVar26,2,0x20);
          auVar24 = FloatVectorSub(auVar27,auVar24,2,0x20);
        }
        else if (iVar6 == -2) {
          auVar26 = FloatVectorMult(auVar25,*(undefined1 (*) [16])(param_2 + iVar7 * 8 + 0x3c),2,
                                    0x20);
          auVar25 = FloatVectorMult(auVar27,pauVar4[1],2,0x20);
          auVar24 = FloatVectorMult(auVar24,*(undefined1 (*) [16])(param_2 + iVar7 * 8 + 0x38),2,
                                    0x20);
          auVar27 = FloatVectorMult(auVar2,*pauVar4,2,0x20);
          auVar25 = FloatVectorAdd(auVar25,auVar26,2);
          auVar24 = FloatVectorAdd(auVar27,auVar24,2);
        }
        else {
          auVar25 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x24),
                                    *(undefined1 (*) [16])((int)param_2 + iVar13),2,0x20);
          auVar24 = FloatVectorMult(*(undefined1 (*) [16])(param_2 + 0x20),
                                    *(undefined1 (*) [16])((int)param_2 + iVar9),2,0x20);
        }
        auVar25 = FloatVectorMult(auVar21,auVar25,2,0x20);
        auVar21 = FloatVectorMult(auVar21,auVar24,2,0x20);
        local_a0 = auVar25._0_8_;
        uStack_98 = auVar25._8_8_;
      }
      fVar17 = (1.0 - (fVar19 + fVar19)) * SQRT(fVar20 * (fVar19 + 1.0) * (fVar20 + -1.0) * fVar16)
               * 0.5;
      auVar25._8_8_ = CONCAT44(fVar17,fVar17);
      auVar25._0_8_ = CONCAT44(fVar17,fVar17);
      uVar14 = in_fpscr & 0xfffffff | (uint)(fVar17 == 0.0) << 0x1e;
      auVar24 = auVar25;
      if ((byte)(uVar14 >> 0x1e) == 0) {
        auVar27 = auVar25;
        FUN_0042303a(&local_90,2,iVar7,iVar6);
        fVar16 = auVar23._0_4_;
        auVar24._8_8_ = uStack_88;
        auVar24._0_8_ = local_90;
        auVar25 = FloatVectorMult(auVar27,local_80,2,0x20);
        auVar24 = FloatVectorMult(auVar27,auVar24,2,0x20);
      }
      fVar16 = (1.0 - fVar19) * SQRT(fVar18 * (fVar18 + -1.0) * fVar16) * -0.5;
      in_q4._8_8_ = CONCAT44(fVar16,fVar16);
      in_q4._0_8_ = CONCAT44(fVar16,fVar16);
      in_fpscr = uVar14 & 0xfffffff | (uint)(fVar16 == 0.0) << 0x1e;
      auVar23 = in_q4;
      if ((byte)(in_fpscr >> 0x1e) == 0) {
        FUN_004235de(&local_90,2,iVar7,iVar6);
        auVar27._8_8_ = uStack_88;
        auVar27._0_8_ = local_90;
        auVar23 = FloatVectorMult(in_q4,local_80,2,0x20);
        in_q4 = FloatVectorMult(in_q4,auVar27,2,0x20);
      }
      auVar24 = FloatVectorAdd(auVar21,auVar24,2);
      auVar2._8_8_ = uStack_98;
      auVar2._0_8_ = local_a0;
      auVar21 = FloatVectorAdd(auVar2,auVar25,2);
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + 0x60;
      iVar13 = iVar13 + 0x60;
      auVar23 = FloatVectorAdd(auVar21,auVar23,2);
      auVar21 = FloatVectorAdd(auVar24,in_q4,2);
      *(longlong *)((int)param_2 + iVar11 + 0x130) = auVar23._0_8_;
      *(longlong *)((int)param_2 + iVar11 + 0x138) = auVar23._8_8_;
      *(longlong *)((int)param_2 + iVar11 + 0x120) = auVar21._0_8_;
      *(longlong *)((int)param_2 + iVar11 + 0x128) = auVar21._8_8_;
      iVar11 = iVar11 + 0xa0;
    } while (iVar6 != 3);
    iVar8 = iVar8 + 0x20;
    iVar12 = iVar12 + 0x20;
    iVar10 = iVar10 + 0x20;
    iVar7 = iVar3;
  } while (iVar3 != 3);
  return;
}


// ==== 004226f4  FUN_004226f4  size=1468

void FUN_004226f4(undefined8 *param_1,int param_2,uint param_3,int param_4,
                 undefined1 (*param_5) [16],int param_6)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  pauVar5 = param_5 + 6;
  pauVar6 = param_5 + 7;
  pauVar4 = param_5 + 0xd;
  pauVar10 = param_5 + 1;
  pauVar12 = param_5 + 4;
  pauVar11 = param_5 + 5;
  pauVar2 = param_5 + 10;
  pauVar7 = param_5 + 0xb;
  pauVar9 = param_5 + 0xc;
  pauVar3 = param_5 + 0x10;
  pauVar8 = param_5 + 0x11;
  if (param_3 != 0) {
    if ((int)param_3 < 1) {
      if (param_3 == 0xffffffff) {
        auVar13._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar13._0_8_ = 0x3f8000003f800000;
        auVar13 = *(undefined1 (*) [16])(auVar13 << 0x40 | auVar13);
      }
      else {
        auVar13 = (undefined1  [16])0x0;
      }
      if (param_4 + param_2 == 0) {
        pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x20);
        iVar1 = param_6 + (param_3 + param_2 + param_2 * 10) * 0x20;
        auVar16 = FloatVectorMult(*pauVar3,*pauVar2,2,0x20);
        auVar14 = FloatVectorMult(*pauVar8,pauVar2[1],2,0x20);
        auVar15 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
        auVar17 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
        auVar15 = FloatVectorAdd(auVar16,auVar15,2);
        auVar14 = FloatVectorAdd(auVar14,auVar17,2);
      }
      else if (param_4 == param_2) {
        pauVar2 = (undefined1 (*) [16])(param_6 + (param_3 + param_2) * 0x20);
        iVar1 = param_6 + (param_3 + param_2 + param_2 * 10) * 0x20;
        auVar15 = FloatVectorMult(*pauVar12,*pauVar2,2,0x20);
        auVar16 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
        auVar17 = FloatVectorMult(*pauVar11,pauVar2[1],2,0x20);
        auVar14 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
        auVar15 = FloatVectorSub(auVar16,auVar15,2,0x20);
        auVar14 = FloatVectorSub(auVar14,auVar17,2,0x20);
      }
      else {
        iVar1 = param_6 + param_3 * 0x20 + param_2 * 0xc0 + param_4 * 0xa0;
        auVar15 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar1 + -0xa0),2,0x20);
        auVar14 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(iVar1 + -0x90),2,0x20);
      }
      param_3 = ~param_3;
      if (-param_4 == param_2) {
        iVar1 = param_2 + param_3 + -1;
        pauVar3 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        param_6 = param_6 + (iVar1 + param_2 * 10) * 0x20;
        auVar18 = FloatVectorMult(*pauVar9,*pauVar3,2,0x20);
        auVar16 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
        auVar20 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
        auVar17 = FloatVectorMult(*pauVar4,pauVar3[1],2,0x20);
        auVar16 = FloatVectorAdd(auVar18,auVar16,2);
        auVar17 = FloatVectorAdd(auVar17,auVar20,2);
      }
      else if (param_4 == param_2) {
        iVar1 = param_2 + param_3 + -1;
        pauVar3 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        param_6 = param_6 + (iVar1 + param_2 * 10) * 0x20;
        auVar16 = FloatVectorMult(*param_5,*pauVar3,2,0x20);
        auVar20 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
        auVar18 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
        auVar17 = FloatVectorMult(*pauVar10,pauVar3[1],2,0x20);
        auVar16 = FloatVectorSub(auVar20,auVar16,2,0x20);
        auVar17 = FloatVectorSub(auVar18,auVar17,2,0x20);
      }
      else {
        param_6 = param_6 + param_2 * 0xc0 + param_3 * 0x20 + param_4 * 0xa0;
        auVar16 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
        auVar17 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
      }
      auVar18._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar18._0_8_ = 0x3f8000003f800000;
      auVar18 = *(undefined1 (*) [16])(auVar18 << 0x40 | auVar18);
      auVar19 = FloatVectorAdd(auVar13,auVar18,2);
      auVar20 = VectorCompareEqual(auVar19,0,4);
      auVar13 = FloatVectorSub(auVar18,auVar13,2,0x20);
      auVar21 = VectorReciprocalSquareRootEstimate(auVar19,1);
      auVar18 = FloatVectorMult(auVar13,auVar15,2,0x20);
      auVar15 = FloatVectorMult(auVar13,auVar14,2,0x20);
      auVar21 = auVar21 & ~auVar20;
      auVar13 = FloatVectorMult(auVar19,auVar21,2,0x20);
      auVar13 = VectorReciprocalSquareRootStep(auVar13,auVar21);
      auVar13 = FloatVectorMult(auVar13,auVar21,2,0x20);
      auVar13 = FloatVectorMult(auVar19,auVar13,2,0x20);
      auVar14 = FloatVectorMult(auVar16,auVar13,2,0x20);
      auVar13 = FloatVectorMult(auVar17,auVar13,2,0x20);
      auVar14 = FloatVectorAdd(auVar18,auVar14,2);
      auVar13 = FloatVectorAdd(auVar15,auVar13,2);
    }
    else {
      if (param_3 == 1) {
        auVar15._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar15._0_8_ = 0x3f8000003f800000;
        auVar13 = *(undefined1 (*) [16])(auVar15 << 0x40 | auVar15);
      }
      else {
        auVar13 = (undefined1  [16])0x0;
      }
      iVar1 = param_3 - 1;
      if (param_4 + param_2 == 0) {
        iVar1 = iVar1 + param_2 + -1;
        pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        iVar1 = param_6 + (iVar1 + param_2 * 10) * 0x20;
        auVar16 = FloatVectorMult(*pauVar3,*pauVar2,2,0x20);
        auVar15 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
        auVar17 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
        auVar14 = FloatVectorMult(*pauVar8,pauVar2[1],2,0x20);
        auVar15 = FloatVectorAdd(auVar16,auVar15,2);
        auVar14 = FloatVectorAdd(auVar14,auVar17,2);
      }
      else if (param_4 == param_2) {
        iVar1 = iVar1 + param_2 + -1;
        pauVar2 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        iVar1 = param_6 + (iVar1 + param_2 * 10) * 0x20;
        auVar15 = FloatVectorMult(*pauVar12,*pauVar2,2,0x20);
        auVar16 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
        auVar14 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
        auVar17 = FloatVectorMult(*pauVar11,pauVar2[1],2,0x20);
        auVar15 = FloatVectorSub(auVar16,auVar15,2,0x20);
        auVar14 = FloatVectorSub(auVar14,auVar17,2,0x20);
      }
      else {
        iVar1 = param_6 + iVar1 * 0x20 + param_2 * 0xc0 + param_4 * 0xa0;
        auVar15 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar1 + -0xc0),2,0x20);
        auVar14 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(iVar1 + -0xb0),2,0x20);
      }
      iVar1 = 1 - param_3;
      if (-param_4 == param_2) {
        iVar1 = iVar1 + param_2 + -1;
        pauVar3 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        param_6 = param_6 + (iVar1 + param_2 * 10) * 0x20;
        auVar18 = FloatVectorMult(*pauVar9,*pauVar3,2,0x20);
        auVar16 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
        auVar20 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
        auVar17 = FloatVectorMult(*pauVar4,pauVar3[1],2,0x20);
        auVar16 = FloatVectorAdd(auVar18,auVar16,2);
        auVar17 = FloatVectorAdd(auVar17,auVar20,2);
      }
      else if (param_4 == param_2) {
        iVar1 = iVar1 + param_2 + -1;
        pauVar3 = (undefined1 (*) [16])(param_6 + iVar1 * 0x20);
        param_6 = param_6 + (iVar1 + param_2 * 10) * 0x20;
        auVar16 = FloatVectorMult(*param_5,*pauVar3,2,0x20);
        auVar20 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
        auVar18 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
        auVar17 = FloatVectorMult(*pauVar10,pauVar3[1],2,0x20);
        auVar16 = FloatVectorSub(auVar20,auVar16,2,0x20);
        auVar17 = FloatVectorSub(auVar18,auVar17,2,0x20);
      }
      else {
        param_6 = param_6 + iVar1 * 0x20 + param_2 * 0xc0 + param_4 * 0xa0;
        auVar17 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0xb0),2,0x20);
        auVar16 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0xc0),2,0x20);
      }
      auVar20._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar20._0_8_ = 0x3f8000003f800000;
      auVar18 = *(undefined1 (*) [16])(auVar20 << 0x40 | auVar20);
      auVar19 = FloatVectorAdd(auVar13,auVar18,2);
      auVar20 = VectorCompareEqual(auVar19,0,4);
      auVar13 = FloatVectorSub(auVar18,auVar13,2,0x20);
      auVar21 = VectorReciprocalSquareRootEstimate(auVar19,1);
      auVar18 = FloatVectorMult(auVar13,auVar16,2,0x20);
      auVar16 = FloatVectorMult(auVar13,auVar17,2,0x20);
      auVar21 = auVar21 & ~auVar20;
      auVar13 = FloatVectorMult(auVar19,auVar21,2,0x20);
      auVar13 = VectorReciprocalSquareRootStep(auVar13,auVar21);
      auVar13 = FloatVectorMult(auVar13,auVar21,2,0x20);
      auVar17 = FloatVectorMult(auVar19,auVar13,2,0x20);
      auVar13 = FloatVectorMult(auVar15,auVar17,2,0x20);
      auVar15 = FloatVectorMult(auVar14,auVar17,2,0x20);
      auVar14 = FloatVectorSub(auVar13,auVar18,2,0x20);
      auVar13 = FloatVectorSub(auVar15,auVar16,2,0x20);
    }
    *param_1 = auVar14._0_8_;
    param_1[1] = auVar14._8_8_;
    param_1[2] = auVar13._0_8_;
    param_1[3] = auVar13._8_8_;
    return;
  }
  if (param_4 + param_2 == 0) {
    pauVar2 = (undefined1 (*) [16])(param_6 + param_2 * 0x20);
    auVar14 = FloatVectorMult(*pauVar3,*pauVar2,2,0x20);
    iVar1 = param_6 + param_2 * 0x160;
    auVar15 = FloatVectorMult(*pauVar8,pauVar2[1],2,0x20);
    auVar13 = FloatVectorMult(*pauVar12,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
    auVar16 = FloatVectorMult(*pauVar11,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
    auVar13 = FloatVectorAdd(auVar14,auVar13,2);
    auVar15 = FloatVectorAdd(auVar15,auVar16,2);
  }
  else if (param_4 == param_2) {
    pauVar2 = (undefined1 (*) [16])(param_6 + param_2 * 0x20);
    auVar13 = FloatVectorMult(*pauVar12,*pauVar2,2,0x20);
    iVar1 = param_6 + param_2 * 0x160;
    auVar14 = FloatVectorMult(*pauVar3,*(undefined1 (*) [16])(iVar1 + -0x140),2,0x20);
    auVar16 = FloatVectorMult(*pauVar11,pauVar2[1],2,0x20);
    auVar15 = FloatVectorMult(*pauVar8,*(undefined1 (*) [16])(iVar1 + -0x130),2,0x20);
    auVar13 = FloatVectorSub(auVar14,auVar13,2,0x20);
    auVar15 = FloatVectorSub(auVar15,auVar16,2,0x20);
  }
  else {
    iVar1 = param_6 + param_4 * 0xa0 + param_2 * 0xc0;
    auVar13 = FloatVectorMult(*pauVar2,*(undefined1 (*) [16])(iVar1 + -0xa0),2,0x20);
    auVar15 = FloatVectorMult(*pauVar7,*(undefined1 (*) [16])(iVar1 + -0x90),2,0x20);
  }
  if (-param_4 == param_2) {
    pauVar3 = (undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x20);
    param_6 = param_6 + (param_2 + -2 + param_2 * 10) * 0x20;
    auVar17 = FloatVectorMult(*pauVar9,*pauVar3,2,0x20);
    auVar16 = FloatVectorMult(*pauVar4,pauVar3[1],2,0x20);
    auVar14 = FloatVectorMult(*param_5,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
    auVar18 = FloatVectorMult(*pauVar10,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
    auVar14 = FloatVectorAdd(auVar17,auVar14,2);
    auVar16 = FloatVectorAdd(auVar16,auVar18,2);
  }
  else if (param_4 == param_2) {
    pauVar3 = (undefined1 (*) [16])(param_6 + (param_2 + -2) * 0x20);
    param_6 = param_6 + (param_2 + -2 + param_2 * 10) * 0x20;
    auVar14 = FloatVectorMult(*param_5,*pauVar3,2,0x20);
    auVar17 = FloatVectorMult(*pauVar9,*(undefined1 (*) [16])(param_6 + -0x140),2,0x20);
    auVar18 = FloatVectorMult(*pauVar10,pauVar3[1],2,0x20);
    auVar16 = FloatVectorMult(*pauVar4,*(undefined1 (*) [16])(param_6 + -0x130),2,0x20);
    auVar14 = FloatVectorSub(auVar17,auVar14,2,0x20);
    auVar16 = FloatVectorSub(auVar16,auVar18,2,0x20);
  }
  else {
    param_6 = param_6 + param_4 * 0xa0 + param_2 * 0xc0;
    auVar14 = FloatVectorMult(*pauVar5,*(undefined1 (*) [16])(param_6 + -0xe0),2,0x20);
    auVar16 = FloatVectorMult(*pauVar6,*(undefined1 (*) [16])(param_6 + -0xd0),2,0x20);
  }
  auVar14 = FloatVectorAdd(auVar13,auVar14,2);
  auVar13 = FloatVectorAdd(auVar15,auVar16,2);
  *param_1 = auVar14._0_8_;
  param_1[1] = auVar14._8_8_;
  param_1[2] = auVar13._0_8_;
  param_1[3] = auVar13._8_8_;
  return;
}


