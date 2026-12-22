// unsorted part 44 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00448a40  FUN_00448a40  [none]
//   00449a90  FUN_00449a90  [none]
//   00449d6c  FUN_00449d6c  [none]
//   00449d86  FUN_00449d86  [none]
//   00449dc8  FUN_00449dc8  [none]
//   00449fa0  FUN_00449fa0  [none]
//   00449fd0  FUN_00449fd0  [none]
//   0044a1d0  FUN_0044a1d0  [none]
//   0044a880  FUN_0044a880  [none]
//   0044b890  FUN_0044b890  [none]
//   0044b98c  FUN_0044b98c  [none]
//   0044ba04  FUN_0044ba04  [none]
//   0044bd0c  FUN_0044bd0c  [none]
//   0044bdbc  FUN_0044bdbc  [none]
//   0044beb4  FUN_0044beb4  [none]
//   0044bfb4  FUN_0044bfb4  [none]
//   0044c004  FUN_0044c004  [none]
//   0044c184  FUN_0044c184  [none]
//   0044c1e8  FUN_0044c1e8  [none]
//   0044c212  FUN_0044c212  [none]
//   0044c240  FUN_0044c240  [none]
//   0044ca4c  FUN_0044ca4c  [none]
//   0044ca6a  FUN_0044ca6a  [none]
//   0044d488  FUN_0044d488  [none]
//   0044db64  FUN_0044db64  [none]
//   0044dd70  FUN_0044dd70  [none]
//   0044de60  FUN_0044de60  [none]
//   0044df38  FUN_0044df38  [none]

// ==== 00448a40  FUN_00448a40  size=4118

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00448a40(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 *param_4,
                 int param_5,uint param_6,float *param_7,float param_8)

{
  undefined8 uVar1;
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
  undefined4 uVar12;
  char cVar13;
  undefined1 (*pauVar14) [16];
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*unaff_r5) [16];
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  int *piVar20;
  int iVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  float *pfVar24;
  bool bVar25;
  uint in_fpscr;
  float fVar26;
  float fVar27;
  uint uVar28;
  undefined1 auVar29 [12];
  undefined1 in_q1 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  float in_s11;
  float fVar38;
  float fVar42;
  undefined1 in_q3 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar49;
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
  
  cVar13 = DAT_006ec9df;
  auVar54._4_12_ = in_q3._4_12_;
  auVar54._0_4_ = *param_3;
  auVar30._12_4_ = in_q1._12_4_;
  auVar30._0_8_ = in_q1._0_8_;
  auVar30._8_4_ = param_3[1];
  if (auVar54._0_4_ == auVar30._8_4_) {
    pfVar24 = param_3;
    if (auVar54._0_4_ != 1.0) {
      pfVar24 = param_7;
    }
    if (auVar54._0_4_ != 1.0 && pfVar24 != (float *)0x0) {
      pfVar24 = (float *)0x0;
      do {
        puVar15 = (undefined4 *)*param_4;
        if (puVar15 == (undefined4 *)0x0) {
          if (param_4[1] == 0) {
            if (param_4[2] == 0) {
              puVar16 = (undefined1 *)0x0;
            }
            else {
              puVar16 = *(undefined1 **)(param_4[2] + (int)pfVar24 * 4);
            }
          }
          else {
            puVar16 = (undefined1 *)(param_4[1] + (int)pfVar24 * 4);
          }
        }
        else {
          unaff_r5 = (undefined1 (*) [16])*puVar15;
          puVar16 = *unaff_r5 + puVar15[2] * (int)pfVar24 * 4;
        }
        pauVar17 = (undefined1 (*) [16])(puVar16 + param_5 * 4);
        fVar26 = *param_3;
        pauVar19 = (undefined1 (*) [16])(*pauVar17 + param_6 * 4);
        if (cVar13 == '\0') {
          if ((param_6 & 0x3fffffc0) != 0) {
            bVar25 = ((uint)pauVar17 & 0xff) != 0;
            if (bVar25) {
              unaff_r5 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00);
            }
            if (bVar25 && pauVar17 != unaff_r5) {
              do {
                *(float *)*pauVar17 = fVar26 * *(float *)*pauVar17;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
              } while (unaff_r5 != pauVar17);
              if (unaff_r5 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_00448c8c;
            }
            else {
              unaff_r5 = pauVar17;
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_00448c8c:
                pauVar17 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar26,fVar26);
                auVar3._0_8_ = CONCAT44(fVar26,fVar26);
                pauVar18 = unaff_r5;
                do {
                  auVar54 = FloatVectorMult(auVar3,*pauVar18,2,0x20);
                  *(longlong *)*pauVar18 = auVar54._0_8_;
                  *(longlong *)(*pauVar18 + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[1],2,0x20);
                  *(longlong *)pauVar18[1] = auVar54._0_8_;
                  *(longlong *)(pauVar18[1] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[2],2,0x20);
                  *(longlong *)pauVar18[2] = auVar54._0_8_;
                  *(longlong *)(pauVar18[2] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[3],2,0x20);
                  *(longlong *)pauVar18[3] = auVar54._0_8_;
                  *(longlong *)(pauVar18[3] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[4],2,0x20);
                  *(longlong *)pauVar18[4] = auVar54._0_8_;
                  *(longlong *)(pauVar18[4] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[5],2,0x20);
                  *(longlong *)pauVar18[5] = auVar54._0_8_;
                  *(longlong *)(pauVar18[5] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[6],2,0x20);
                  *(longlong *)pauVar18[6] = auVar54._0_8_;
                  *(longlong *)(pauVar18[6] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[7],2,0x20);
                  *(longlong *)pauVar18[7] = auVar54._0_8_;
                  *(longlong *)(pauVar18[7] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[8],2,0x20);
                  *(longlong *)pauVar18[8] = auVar54._0_8_;
                  *(longlong *)(pauVar18[8] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[9],2,0x20);
                  *(longlong *)pauVar18[9] = auVar54._0_8_;
                  *(longlong *)(pauVar18[9] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[10],2,0x20);
                  *(longlong *)pauVar18[10] = auVar54._0_8_;
                  *(longlong *)(pauVar18[10] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[0xb],2,0x20);
                  *(longlong *)pauVar18[0xb] = auVar54._0_8_;
                  *(longlong *)(pauVar18[0xb] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[0xc],2,0x20);
                  *(longlong *)pauVar18[0xc] = auVar54._0_8_;
                  *(longlong *)(pauVar18[0xc] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[0xd],2,0x20);
                  *(longlong *)pauVar18[0xd] = auVar54._0_8_;
                  *(longlong *)(pauVar18[0xd] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[0xe],2,0x20);
                  *(longlong *)pauVar18[0xe] = auVar54._0_8_;
                  *(longlong *)(pauVar18[0xe] + 8) = auVar54._8_8_;
                  pauVar23 = pauVar18 + 0x10;
                  auVar54 = FloatVectorMult(auVar3,pauVar18[0xf],2,0x20);
                  *(longlong *)pauVar18[0xf] = auVar54._0_8_;
                  *(longlong *)(pauVar18[0xf] + 8) = auVar54._8_8_;
                  pauVar18 = pauVar23;
                  unaff_r5 = pauVar17;
                } while (pauVar23 != pauVar17);
                goto joined_r0x00448dd2;
              }
            }
            pauVar17 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            unaff_r5 = pauVar17;
          }
joined_r0x00448dd2:
          for (; pauVar17 != pauVar19; pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4)) {
            *(float *)*pauVar17 = fVar26 * *(float *)*pauVar17;
          }
        }
        else {
          if ((param_6 & 0x3fffffc0) != 0) {
            bVar25 = ((uint)pauVar17 & 0xff) != 0;
            pauVar18 = (undefined1 (*) [16])0x0;
            if (bVar25) {
              pauVar18 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00);
            }
            if (bVar25 && pauVar17 != pauVar18) {
              do {
                *(float *)*pauVar17 = fVar26 * *(float *)*pauVar17;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
              } while (pauVar18 != pauVar17);
              if (pauVar18 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_00448b1a;
            }
            else {
              pauVar18 = pauVar17;
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_00448b1a:
                pauVar17 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                auVar2._8_8_ = CONCAT44(fVar26,fVar26);
                auVar2._0_8_ = CONCAT44(fVar26,fVar26);
                do {
                  auVar52 = FloatVectorMult(auVar2,*pauVar18,2,0x20);
                  auVar58 = FloatVectorMult(auVar2,pauVar18[6],2,0x20);
                  auVar60 = FloatVectorMult(auVar2,pauVar18[4],2,0x20);
                  auVar56 = FloatVectorMult(auVar2,pauVar18[2],2,0x20);
                  auVar62 = FloatVectorMult(auVar2,pauVar18[1],2,0x20);
                  auVar55 = FloatVectorMult(auVar2,pauVar18[5],2,0x20);
                  auVar54 = pauVar18[7];
                  auVar30 = FloatVectorMult(auVar2,pauVar18[3],2,0x20);
                  *(longlong *)pauVar18[1] = auVar62._0_8_;
                  *(longlong *)(pauVar18[1] + 8) = auVar62._8_8_;
                  auVar54 = FloatVectorMult(auVar2,auVar54,2,0x20);
                  *(longlong *)*pauVar18 = auVar52._0_8_;
                  *(longlong *)(*pauVar18 + 8) = auVar52._8_8_;
                  *(longlong *)pauVar18[3] = auVar30._0_8_;
                  *(longlong *)(pauVar18[3] + 8) = auVar30._8_8_;
                  *(longlong *)pauVar18[5] = auVar55._0_8_;
                  *(longlong *)(pauVar18[5] + 8) = auVar55._8_8_;
                  *(longlong *)pauVar18[2] = auVar56._0_8_;
                  *(longlong *)(pauVar18[2] + 8) = auVar56._8_8_;
                  *(longlong *)pauVar18[4] = auVar60._0_8_;
                  *(longlong *)(pauVar18[4] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar18[7] = auVar54._0_8_;
                  *(longlong *)(pauVar18[7] + 8) = auVar54._8_8_;
                  *(longlong *)pauVar18[6] = auVar58._0_8_;
                  *(longlong *)(pauVar18[6] + 8) = auVar58._8_8_;
                  auVar54 = FloatVectorMult(auVar2,pauVar18[8],2,0x20);
                  auVar30 = FloatVectorMult(auVar2,pauVar18[9],2,0x20);
                  *(longlong *)pauVar18[9] = auVar30._0_8_;
                  *(longlong *)(pauVar18[9] + 8) = auVar30._8_8_;
                  *(longlong *)pauVar18[8] = auVar54._0_8_;
                  *(longlong *)(pauVar18[8] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar2,pauVar18[10],2,0x20);
                  auVar30 = FloatVectorMult(auVar2,pauVar18[0xb],2,0x20);
                  *(longlong *)pauVar18[0xb] = auVar30._0_8_;
                  *(longlong *)(pauVar18[0xb] + 8) = auVar30._8_8_;
                  *(longlong *)pauVar18[10] = auVar54._0_8_;
                  *(longlong *)(pauVar18[10] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar2,pauVar18[0xc],2,0x20);
                  auVar30 = FloatVectorMult(auVar2,pauVar18[0xd],2,0x20);
                  *(longlong *)pauVar18[0xd] = auVar30._0_8_;
                  *(longlong *)(pauVar18[0xd] + 8) = auVar30._8_8_;
                  *(longlong *)pauVar18[0xc] = auVar54._0_8_;
                  *(longlong *)(pauVar18[0xc] + 8) = auVar54._8_8_;
                  pauVar23 = pauVar18 + 0x10;
                  auVar54 = FloatVectorMult(auVar2,pauVar18[0xe],2,0x20);
                  auVar30 = FloatVectorMult(auVar2,pauVar18[0xf],2,0x20);
                  *(longlong *)pauVar18[0xf] = auVar30._0_8_;
                  *(longlong *)(pauVar18[0xf] + 8) = auVar30._8_8_;
                  *(longlong *)pauVar18[0xe] = auVar54._0_8_;
                  *(longlong *)(pauVar18[0xe] + 8) = auVar54._8_8_;
                  pauVar18 = pauVar23;
                  unaff_r5 = pauVar17;
                } while (pauVar23 != pauVar17);
                goto joined_r0x00448c66;
              }
            }
            pauVar17 = pauVar18;
            unaff_r5 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
          }
joined_r0x00448c66:
          for (; pauVar17 != pauVar19; pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4)) {
            *(float *)*pauVar17 = fVar26 * *(float *)*pauVar17;
          }
        }
        pfVar24 = (float *)((int)pfVar24 + 1);
      } while (pfVar24 != param_7);
    }
  }
  else {
    auVar58._4_12_ = auVar30._4_12_;
    auVar58._0_4_ = param_3[2];
    auVar52._8_8_ = CONCAT44(param_8,param_8);
    auVar52._0_8_ = CONCAT44(param_8,param_8);
    auVar56 = VectorReciprocalEstimate(auVar52,1);
    auVar52 = VectorReciprocalStep(auVar56,auVar52);
    uVar1 = CONCAT44(auVar58._0_4_ * param_8,auVar58._0_4_ * param_8);
    auVar55._8_8_ = uVar1;
    auVar55._0_8_ = uVar1;
    auVar60 = VectorReciprocalEstimate(auVar55,1);
    fVar37 = (float)VectorUnsignedToFloat(param_6,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    auVar55 = VectorReciprocalStep(auVar60,auVar55);
    auVar52 = FloatVectorMult(auVar56,auVar52,2,0x20);
    fVar27 = auVar52._0_4_ * fVar37;
    auVar52 = FloatVectorMult(auVar60,auVar55,2,0x20);
    fVar26 = (auVar30._8_4_ - auVar54._0_4_) * auVar52._0_4_;
    auVar56._0_8_ = auVar58._0_8_;
    if (fVar27 < auVar58._0_4_) {
      if (param_7 == (float *)0x0) {
LAB_004492b2:
        *param_3 = auVar54._0_4_;
        param_3[2] = auVar58._0_4_ - fVar27;
        return;
      }
      auVar56._8_4_ = 0x40c00000;
      auVar56._12_4_ = auVar30._12_4_;
      auVar59._8_8_ = 0x40a0000040800000;
      auVar59._0_8_ = 0x4040000040000000;
      uVar12 = VectorGetElement(CONCAT44(param_2,fVar26),0,4,0);
      auVar55 = VectorMultiply(auVar59,uVar12,4);
      auVar57._4_12_ = auVar56._4_12_;
      auVar61._8_8_ = 0x4040000040000000;
      auVar61._0_8_ = 0x3f80000000000000;
      auVar57._0_4_ = fVar26 * 0.0;
      fVar37 = fVar26 * 8.0;
      auVar50._0_8_ = auVar57._0_8_;
      auVar50._8_4_ = fVar26 * 6.0;
      auVar50._12_4_ = auVar30._12_4_;
      uVar1 = CONCAT44(auVar55._8_4_,auVar55._8_4_);
      auVar60._8_8_ = uVar1;
      auVar60._0_8_ = uVar1;
      uVar12 = VectorGetElement(auVar50._0_8_,0,4,0);
      auVar30 = VectorMultiply(auVar61,uVar12,4);
      pfVar24 = (float *)0x0;
      auVar62._8_8_ = CONCAT44(fVar37,fVar37);
      auVar62._0_8_ = CONCAT44(fVar37,fVar37);
      piVar20 = (int *)*param_4;
      if (piVar20 != (int *)0x0) goto LAB_00448eae;
LAB_00448ebc:
      if (param_4[1] == 0) {
        if (param_4[2] == 0) {
          iVar21 = 0;
        }
        else {
          iVar21 = *(int *)(param_4[2] + (int)pfVar24 * 4);
        }
      }
      else {
        iVar21 = param_4[1] + (int)pfVar24 * 4;
      }
      do {
        pauVar17 = (undefined1 (*) [16])(iVar21 + param_5 * 4);
        pauVar19 = (undefined1 (*) [16])(*pauVar17 + param_6 * 4);
        if (cVar13 == '\0') {
          pauVar18 = pauVar17;
          if ((param_6 & 0x3fffffc0) != 0) {
            if (((uint)pauVar17 & 0xff) != 0) {
              pauVar23 = pauVar17 + 0x10;
              for (; pauVar18 != (undefined1 (*) [16])((uint)pauVar23 & 0xffffff00);
                  pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4)) {
                auVar50._4_4_ = auVar54._0_4_ * *(float *)*pauVar18;
                auVar54._0_4_ = fVar26 + auVar54._0_4_;
                *(float *)*pauVar18 = auVar50._4_4_;
                pauVar17 = (undefined1 (*) [16])((uint)pauVar23 & 0xffffff00);
              }
            }
            uVar1 = CONCAT44(auVar54._0_4_,auVar54._0_4_);
            auVar63._8_8_ = uVar1;
            auVar63._0_8_ = uVar1;
            pauVar18 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            auVar54 = FloatVectorAdd(auVar30,auVar63,2);
            unaff_r5 = pauVar17;
            while (unaff_r5 != pauVar18) {
              auVar56 = FloatVectorAdd(auVar60,auVar54,2);
              auVar54 = FloatVectorMult(auVar54,*unaff_r5,2,0x20);
              *(longlong *)*unaff_r5 = auVar54._0_8_;
              *(longlong *)(*unaff_r5 + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[1],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[1] = auVar54._0_8_;
              *(longlong *)(unaff_r5[1] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[2],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[2] = auVar54._0_8_;
              *(longlong *)(unaff_r5[2] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[3],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[3] = auVar54._0_8_;
              *(longlong *)(unaff_r5[3] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[4],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[4] = auVar54._0_8_;
              *(longlong *)(unaff_r5[4] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[5],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[5] = auVar54._0_8_;
              *(longlong *)(unaff_r5[5] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[6],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[6] = auVar54._0_8_;
              *(longlong *)(unaff_r5[6] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[7],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[7] = auVar54._0_8_;
              *(longlong *)(unaff_r5[7] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[8],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[8] = auVar54._0_8_;
              *(longlong *)(unaff_r5[8] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[9],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[9] = auVar54._0_8_;
              *(longlong *)(unaff_r5[9] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[10],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[10] = auVar54._0_8_;
              *(longlong *)(unaff_r5[10] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[0xb],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[0xb] = auVar54._0_8_;
              *(longlong *)(unaff_r5[0xb] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[0xc],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[0xc] = auVar54._0_8_;
              *(longlong *)(unaff_r5[0xc] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[0xd],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[0xd] = auVar54._0_8_;
              *(longlong *)(unaff_r5[0xd] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorMult(auVar56,unaff_r5[0xe],2,0x20);
              auVar56 = FloatVectorAdd(auVar60,auVar56,2);
              *(longlong *)unaff_r5[0xe] = auVar54._0_8_;
              *(longlong *)(unaff_r5[0xe] + 8) = auVar54._8_8_;
              auVar54 = FloatVectorAdd(auVar60,auVar56,2);
              auVar56 = FloatVectorMult(auVar56,unaff_r5[0xf],2,0x20);
              *(longlong *)unaff_r5[0xf] = auVar56._0_8_;
              *(longlong *)(unaff_r5[0xf] + 8) = auVar56._8_8_;
              unaff_r5 = unaff_r5 + 0x10;
            }
          }
          for (; pauVar18 != pauVar19; pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4)) {
            auVar50._4_4_ = auVar54._0_4_ * *(float *)*pauVar18;
            auVar54._0_4_ = fVar26 + auVar54._0_4_;
            *(float *)*pauVar18 = auVar50._4_4_;
          }
        }
        else {
          if ((param_6 & 0x3fffffc0) != 0) {
            bVar25 = ((uint)pauVar17 & 0xff) != 0;
            if (bVar25) {
              unaff_r5 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00);
            }
            if (bVar25 && pauVar17 != unaff_r5) {
              do {
                auVar50._4_4_ = auVar54._0_4_ * *(float *)*pauVar17;
                auVar54._0_4_ = fVar26 + auVar54._0_4_;
                *(float *)*pauVar17 = auVar50._4_4_;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
              } while (unaff_r5 != pauVar17);
              auVar50._4_4_ = auVar50._0_4_ + auVar54._0_4_;
              auVar29 = auVar50._0_12_;
              pauVar17 = unaff_r5;
              pauVar18 = unaff_r5;
              if (unaff_r5 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_00448f0e;
            }
            else {
              auVar50._4_4_ = auVar50._0_4_ + auVar54._0_4_;
              auVar29 = auVar50._0_12_;
              pauVar18 = pauVar17;
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_00448f0e:
                pauVar17 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                fVar38 = auVar54._0_4_;
                auVar4._8_8_ = CONCAT44(fVar38,fVar38);
                auVar4._0_8_ = CONCAT44(fVar38,fVar38);
                auVar45._0_4_ = auVar29._8_4_ + fVar38;
                auVar31._12_4_ = fVar26 + fVar38;
                auVar31._0_12_ = auVar29;
                auVar45._8_8_ = auVar52._8_8_;
                auVar45._4_4_ = fVar26 * 7.0 + fVar38;
                auVar54 = FloatVectorAdd(auVar55,auVar4,2);
                do {
                  auVar43._12_4_ = fVar37 + auVar31._12_4_;
                  fVar38 = *(float *)*pauVar18;
                  auVar43._0_8_ = auVar45._0_8_;
                  auVar43._8_4_ = fVar37 + auVar31._4_4_;
                  fVar42 = *(float *)(*pauVar18 + 4);
                  auVar58 = FloatVectorAdd(auVar62,auVar54,2);
                  auVar52 = *(undefined1 (*) [16])(pauVar18[3] + 8);
                  auVar56 = FloatVectorAdd(auVar62,auVar58,2);
                  auVar61 = FloatVectorMult(auVar58,*(undefined1 (*) [16])(pauVar18[2] + 8),2,0x20);
                  auVar50 = FloatVectorAdd(auVar62,auVar43,2);
                  auVar58 = FloatVectorMult(auVar54,*(undefined1 (*) [16])(*pauVar18 + 8),2,0x20);
                  auVar54 = *(undefined1 (*) [16])(pauVar18[1] + 8);
                  auVar59 = FloatVectorMult(auVar56,*(undefined1 (*) [16])(pauVar18[4] + 8),2,0x20);
                  *(longlong *)*(undefined1 (*) [16])(*pauVar18 + 8) = auVar58._0_8_;
                  *(longlong *)pauVar18[1] = auVar58._8_8_;
                  auVar57 = FloatVectorMult(auVar43,auVar54,2,0x20);
                  auVar58 = FloatVectorAdd(auVar62,auVar56,2);
                  *(float *)(*pauVar18 + 4) = auVar31._12_4_ * fVar42;
                  *(float *)*pauVar18 = auVar31._4_4_ * fVar38;
                  auVar56 = FloatVectorAdd(auVar62,auVar50,2);
                  auVar54 = *(undefined1 (*) [16])(pauVar18[5] + 8);
                  auVar63 = FloatVectorMult(auVar50,auVar52,2,0x20);
                  auVar52 = *(undefined1 (*) [16])(pauVar18[6] + 8);
                  *(longlong *)*(undefined1 (*) [16])(pauVar18[2] + 8) = auVar61._0_8_;
                  *(longlong *)pauVar18[3] = auVar61._8_8_;
                  auVar61 = FloatVectorAdd(auVar62,auVar58,2);
                  *(longlong *)(pauVar18[1] + 8) = auVar57._0_8_;
                  *(longlong *)pauVar18[2] = auVar57._8_8_;
                  auVar50 = FloatVectorMult(auVar56,auVar54,2,0x20);
                  auVar54 = FloatVectorAdd(auVar62,auVar56,2);
                  *(longlong *)*(undefined1 (*) [16])(pauVar18[4] + 8) = auVar59._0_8_;
                  *(longlong *)pauVar18[5] = auVar59._8_8_;
                  unaff_r5 = (undefined1 (*) [16])(pauVar18[3] + 8);
                  auVar52 = FloatVectorMult(auVar58,auVar52,2,0x20);
                  *(longlong *)*unaff_r5 = auVar63._0_8_;
                  *(longlong *)pauVar18[4] = auVar63._8_8_;
                  *(longlong *)*(undefined1 (*) [16])(pauVar18[6] + 8) = auVar52._0_8_;
                  *(longlong *)pauVar18[7] = auVar52._8_8_;
                  auVar56 = FloatVectorAdd(auVar62,auVar54,2);
                  *(longlong *)(pauVar18[5] + 8) = auVar50._0_8_;
                  *(longlong *)pauVar18[6] = auVar50._8_8_;
                  auVar54 = FloatVectorMult(auVar54,*(undefined1 (*) [16])(pauVar18[7] + 8),2,0x20);
                  auVar52 = FloatVectorMult(auVar61,*(undefined1 (*) [16])(pauVar18[8] + 8),2,0x20);
                  *(longlong *)*(undefined1 (*) [16])(pauVar18[8] + 8) = auVar52._0_8_;
                  *(longlong *)pauVar18[9] = auVar52._8_8_;
                  auVar50 = FloatVectorAdd(auVar62,auVar61,2);
                  auVar58 = FloatVectorAdd(auVar62,auVar56,2);
                  *(longlong *)(pauVar18[7] + 8) = auVar54._0_8_;
                  *(longlong *)pauVar18[8] = auVar54._8_8_;
                  auVar54 = FloatVectorAdd(auVar62,auVar50,2);
                  auVar56 = FloatVectorMult(auVar56,*(undefined1 (*) [16])(pauVar18[9] + 8),2,0x20);
                  auVar52 = FloatVectorAdd(auVar62,auVar58,2);
                  auVar50 = FloatVectorMult(auVar50,*(undefined1 (*) [16])(pauVar18[10] + 8),2,0x20)
                  ;
                  *(longlong *)*(undefined1 (*) [16])(pauVar18[10] + 8) = auVar50._0_8_;
                  *(longlong *)pauVar18[0xb] = auVar50._8_8_;
                  auVar57 = FloatVectorAdd(auVar62,auVar54,2);
                  *(longlong *)(pauVar18[9] + 8) = auVar56._0_8_;
                  *(longlong *)pauVar18[10] = auVar56._8_8_;
                  fVar38 = fVar37 + auVar52._4_4_;
                  fVar42 = fVar37 + auVar52._0_4_;
                  auVar56 = FloatVectorMult(auVar58,*(undefined1 (*) [16])(pauVar18[0xb] + 8),2,0x20
                                           );
                  auVar32._0_12_ = auVar31._0_12_;
                  auVar32._12_4_ = fVar37 + auVar52._12_4_;
                  auVar58 = FloatVectorMult(auVar54,*(undefined1 (*) [16])(pauVar18[0xc] + 8),2,0x20
                                           );
                  *(longlong *)*(undefined1 (*) [16])(pauVar18[0xc] + 8) = auVar58._0_8_;
                  *(longlong *)pauVar18[0xd] = auVar58._8_8_;
                  auVar50._8_8_ = auVar32._8_8_;
                  auVar50._0_4_ = auVar31._0_4_;
                  auVar50._4_4_ = fVar37 + auVar52._8_4_;
                  *(longlong *)(pauVar18[0xb] + 8) = auVar56._0_8_;
                  *(longlong *)pauVar18[0xc] = auVar56._8_8_;
                  auVar44._0_4_ = *(float *)(pauVar18[0xf] + 0xc);
                  fVar49 = *(float *)(pauVar18[0xf] + 8);
                  auVar44._8_8_ = auVar54._8_8_;
                  auVar44._4_4_ = fVar37 + fVar38;
                  auVar56 = FloatVectorMult(auVar52,*(undefined1 (*) [16])(pauVar18[0xd] + 8),2,0x20
                                           );
                  auVar45._4_12_ = auVar44._4_12_;
                  auVar45._0_4_ = fVar37 + fVar42;
                  auVar54 = FloatVectorAdd(auVar62,auVar57,2);
                  auVar58 = FloatVectorMult(auVar57,*(undefined1 (*) [16])(pauVar18[0xe] + 8),2,0x20
                                           );
                  *(longlong *)*(undefined1 (*) [16])(pauVar18[0xe] + 8) = auVar58._0_8_;
                  *(longlong *)pauVar18[0xf] = auVar58._8_8_;
                  *(longlong *)(pauVar18[0xd] + 8) = auVar56._0_8_;
                  *(longlong *)pauVar18[0xe] = auVar56._8_8_;
                  *(float *)(pauVar18[0xf] + 8) = fVar42 * fVar49;
                  *(float *)(pauVar18[0xf] + 0xc) = fVar38 * auVar44._0_4_;
                  pauVar18 = pauVar18 + 0x10;
                  auVar31 = auVar50;
                } while (pauVar18 != pauVar17);
                auVar54._4_12_ = auVar52._4_12_;
                auVar54._0_4_ = auVar50._4_4_;
                auVar52 = auVar45;
                goto joined_r0x004490de;
              }
            }
            auVar54._0_4_ = (float)auVar50._4_4_;
          }
joined_r0x004490de:
          for (; pauVar17 != pauVar19; pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4)) {
            auVar50._4_4_ = auVar54._0_4_ * *(float *)*pauVar17;
            auVar54._0_4_ = fVar26 + auVar54._0_4_;
            *(float *)*pauVar17 = auVar50._4_4_;
          }
        }
        pfVar24 = (float *)((int)pfVar24 + 1);
        if (pfVar24 == param_7) {
          auVar58._4_12_ = auVar50._4_12_;
          auVar58._0_4_ = param_3[2];
          goto LAB_004492b2;
        }
        auVar54._0_4_ = *param_3;
        piVar20 = (int *)*param_4;
        if (piVar20 == (int *)0x0) goto LAB_00448ebc;
LAB_00448eae:
        iVar21 = *piVar20 + piVar20[2] * (int)pfVar24 * 4;
      } while( true );
    }
    if (param_7 != (float *)0x0) {
      auVar5._8_8_ = CONCAT44(fVar27,fVar27);
      auVar5._0_8_ = CONCAT44(fVar27,fVar27);
      auVar55 = VectorReciprocalEstimate(auVar5,1);
      auVar54 = VectorReciprocalStep(auVar55,auVar5);
      auVar33._8_4_ = fVar26 * 7.0;
      auVar33._0_8_ = auVar56._0_8_;
      auVar33._12_4_ = auVar30._12_4_;
      auVar39 = FloatVectorMult(auVar55,auVar54,2,0x20);
      auVar51._8_8_ = 0x40a0000040800000;
      auVar51._0_8_ = 0x4040000040000000;
      uVar12 = VectorGetElement(CONCAT44(param_2,fVar26),0,4,0);
      auVar54 = VectorMultiply(auVar51,uVar12,4);
      auVar53._8_8_ = 0x4040000040000000;
      auVar53._0_8_ = 0x3f80000000000000;
      uVar12 = VectorGetElement(auVar56._0_8_,0,4,0);
      auVar30 = VectorMultiply(auVar53,uVar12,4);
      auVar34._4_12_ = auVar33._4_12_;
      uVar1 = CONCAT44(auVar54._8_4_,auVar54._8_4_);
      auVar6._8_8_ = uVar1;
      auVar6._0_8_ = uVar1;
      fVar37 = auVar58._0_4_ * auVar39._0_4_ * fVar37;
      auVar34._0_4_ = fVar26 * 6.0;
      uVar28 = (uint)(0.0 < fVar37) * (int)fVar37;
      fVar27 = fVar26 * 8.0;
      auVar7._8_8_ = CONCAT44(fVar27,fVar27);
      auVar7._0_8_ = CONCAT44(fVar27,fVar27);
      uVar22 = param_6 - uVar28 & 0x3fffffc0;
      pfVar24 = (float *)0x0;
      do {
        piVar20 = (int *)*param_4;
        if (piVar20 == (int *)0x0) {
          if (param_4[1] == 0) {
            if (param_4[2] == 0) {
              pauVar17 = (undefined1 (*) [16])0x0;
            }
            else {
              pauVar17 = *(undefined1 (**) [16])(param_4[2] + (int)pfVar24 * 4);
            }
          }
          else {
            pauVar17 = (undefined1 (*) [16])(param_4[1] + (int)pfVar24 * 4);
          }
        }
        else {
          pauVar17 = (undefined1 (*) [16])(*piVar20 + piVar20[2] * (int)pfVar24 * 4);
        }
        pauVar19 = (undefined1 (*) [16])(*pauVar17 + param_5 * 4);
        auVar39._0_4_ = *param_3;
        pauVar18 = (undefined1 (*) [16])(*pauVar19 + uVar28 * 4);
        if (cVar13 == '\0') {
          pauVar23 = pauVar19;
          if ((uVar28 & 0x3fffffc0) != 0) {
            if (((uint)pauVar19 & 0xff) != 0) {
              pauVar14 = pauVar19 + 0x10;
              for (; pauVar23 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                  pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4)) {
                fVar37 = auVar39._0_4_;
                auVar39._0_4_ = fVar26 + fVar37;
                *(float *)*pauVar23 = fVar37 * *(float *)*pauVar23;
                pauVar19 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
              }
            }
            uVar1 = CONCAT44(auVar39._0_4_,auVar39._0_4_);
            auVar9._8_8_ = uVar1;
            auVar9._0_8_ = uVar1;
            pauVar23 = (undefined1 (*) [16])((uint)pauVar18 & 0xffffff00);
            auVar39 = FloatVectorAdd(auVar30,auVar9,2);
            while (pauVar19 != pauVar23) {
              auVar56 = FloatVectorAdd(auVar6,auVar39,2);
              pauVar17 = pauVar19 + 1;
              auVar55 = FloatVectorMult(auVar39,*pauVar19,2,0x20);
              *(longlong *)*pauVar19 = auVar55._0_8_;
              *(longlong *)(*pauVar19 + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,*pauVar17,2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)*pauVar17 = auVar55._0_8_;
              *(longlong *)(pauVar19[1] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[2],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[2] = auVar55._0_8_;
              *(longlong *)(pauVar19[2] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[3],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[3] = auVar55._0_8_;
              *(longlong *)(pauVar19[3] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[4],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[4] = auVar55._0_8_;
              *(longlong *)(pauVar19[4] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[5],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[5] = auVar55._0_8_;
              *(longlong *)(pauVar19[5] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[6],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[6] = auVar55._0_8_;
              *(longlong *)(pauVar19[6] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[7],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[7] = auVar55._0_8_;
              *(longlong *)(pauVar19[7] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[8],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[8] = auVar55._0_8_;
              *(longlong *)(pauVar19[8] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[9],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[9] = auVar55._0_8_;
              *(longlong *)(pauVar19[9] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[10],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[10] = auVar55._0_8_;
              *(longlong *)(pauVar19[10] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[0xb],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[0xb] = auVar55._0_8_;
              *(longlong *)(pauVar19[0xb] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[0xc],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[0xc] = auVar55._0_8_;
              *(longlong *)(pauVar19[0xc] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[0xd],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[0xd] = auVar55._0_8_;
              *(longlong *)(pauVar19[0xd] + 8) = auVar55._8_8_;
              auVar55 = FloatVectorMult(auVar56,pauVar19[0xe],2,0x20);
              auVar56 = FloatVectorAdd(auVar6,auVar56,2);
              *(longlong *)pauVar19[0xe] = auVar55._0_8_;
              *(longlong *)(pauVar19[0xe] + 8) = auVar55._8_8_;
              auVar39 = FloatVectorAdd(auVar6,auVar56,2);
              auVar55 = FloatVectorMult(auVar56,pauVar19[0xf],2,0x20);
              *(longlong *)pauVar19[0xf] = auVar55._0_8_;
              *(longlong *)(pauVar19[0xf] + 8) = auVar55._8_8_;
              pauVar19 = pauVar19 + 0x10;
            }
          }
          for (; pauVar23 != pauVar18; pauVar23 = (undefined1 (*) [16])(*pauVar23 + 4)) {
            fVar37 = auVar39._0_4_;
            auVar39._0_4_ = fVar26 + fVar37;
            *(float *)*pauVar23 = fVar37 * *(float *)*pauVar23;
          }
        }
        else {
          if ((uVar28 & 0x3fffffc0) != 0) {
            bVar25 = ((uint)pauVar19 & 0xff) != 0;
            if (bVar25) {
              pauVar17 = (undefined1 (*) [16])((uint)(pauVar19 + 0x10) & 0xffffff00);
            }
            if (bVar25 && pauVar19 != pauVar17) {
              do {
                fVar37 = auVar39._0_4_;
                auVar39._0_4_ = fVar26 + fVar37;
                *(float *)*pauVar19 = fVar37 * *(float *)*pauVar19;
                pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4);
              } while (pauVar17 != pauVar19);
              fVar37 = fVar26 * 0.0 + auVar39._0_4_;
              pauVar19 = pauVar17;
              pauVar23 = pauVar17;
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar18 & 0xffffff00)) goto LAB_004493dc;
            }
            else {
              fVar37 = fVar26 * 0.0 + auVar39._0_4_;
              pauVar23 = pauVar19;
              if (pauVar19 != (undefined1 (*) [16])((uint)pauVar18 & 0xffffff00)) {
LAB_004493dc:
                pauVar19 = (undefined1 (*) [16])((uint)pauVar18 & 0xffffff00);
                fVar42 = auVar39._0_4_;
                auVar8._8_8_ = CONCAT44(fVar42,fVar42);
                auVar8._0_8_ = CONCAT44(fVar42,fVar42);
                auVar48._0_4_ = auVar34._0_4_ + fVar42;
                fVar38 = fVar26 + fVar42;
                auVar48._8_8_ = auVar52._8_8_;
                auVar48._4_4_ = auVar34._8_4_ + fVar42;
                auVar52 = FloatVectorAdd(auVar54,auVar8,2);
                do {
                  auVar46._12_4_ = fVar27 + fVar38;
                  fVar49 = *(float *)(*pauVar23 + 4);
                  auVar46._0_8_ = auVar48._0_8_;
                  auVar46._8_4_ = fVar27 + fVar37;
                  fVar42 = *(float *)*pauVar23;
                  auVar58 = FloatVectorAdd(auVar7,auVar52,2);
                  auVar55 = *(undefined1 (*) [16])(pauVar23[3] + 8);
                  auVar56 = FloatVectorAdd(auVar7,auVar58,2);
                  auVar57 = FloatVectorMult(auVar58,*(undefined1 (*) [16])(pauVar23[2] + 8),2,0x20);
                  auVar60 = FloatVectorAdd(auVar7,auVar46,2);
                  auVar58 = FloatVectorMult(auVar52,*(undefined1 (*) [16])(*pauVar23 + 8),2,0x20);
                  auVar52 = *(undefined1 (*) [16])(pauVar23[1] + 8);
                  auVar50 = FloatVectorMult(auVar56,*(undefined1 (*) [16])(pauVar23[4] + 8),2,0x20);
                  *(longlong *)*(undefined1 (*) [16])(*pauVar23 + 8) = auVar58._0_8_;
                  *(longlong *)pauVar23[1] = auVar58._8_8_;
                  auVar62 = FloatVectorMult(auVar46,auVar52,2,0x20);
                  auVar58 = FloatVectorAdd(auVar7,auVar60,2);
                  *(float *)(*pauVar23 + 4) = fVar38 * fVar49;
                  *(float *)*pauVar23 = fVar37 * fVar42;
                  auVar56 = FloatVectorAdd(auVar7,auVar56,2);
                  auVar52 = *(undefined1 (*) [16])(pauVar23[5] + 8);
                  auVar59 = FloatVectorMult(auVar60,auVar55,2,0x20);
                  auVar55 = *(undefined1 (*) [16])(pauVar23[6] + 8);
                  *(longlong *)*(undefined1 (*) [16])(pauVar23[2] + 8) = auVar57._0_8_;
                  *(longlong *)pauVar23[3] = auVar57._8_8_;
                  auVar57 = FloatVectorAdd(auVar7,auVar56,2);
                  *(longlong *)(pauVar23[1] + 8) = auVar62._0_8_;
                  *(longlong *)pauVar23[2] = auVar62._8_8_;
                  auVar60 = FloatVectorMult(auVar58,auVar52,2,0x20);
                  *(longlong *)*(undefined1 (*) [16])(pauVar23[4] + 8) = auVar50._0_8_;
                  *(longlong *)pauVar23[5] = auVar50._8_8_;
                  pauVar17 = (undefined1 (*) [16])(pauVar23[3] + 8);
                  auVar55 = FloatVectorMult(auVar56,auVar55,2,0x20);
                  auVar52 = FloatVectorAdd(auVar7,auVar58,2);
                  *(longlong *)*pauVar17 = auVar59._0_8_;
                  *(longlong *)pauVar23[4] = auVar59._8_8_;
                  *(longlong *)*(undefined1 (*) [16])(pauVar23[6] + 8) = auVar55._0_8_;
                  *(longlong *)pauVar23[7] = auVar55._8_8_;
                  *(longlong *)(pauVar23[5] + 8) = auVar60._0_8_;
                  *(longlong *)pauVar23[6] = auVar60._8_8_;
                  auVar56 = FloatVectorAdd(auVar7,auVar52,2);
                  auVar52 = FloatVectorMult(auVar52,*(undefined1 (*) [16])(pauVar23[7] + 8),2,0x20);
                  auVar55 = FloatVectorMult(auVar57,*(undefined1 (*) [16])(pauVar23[8] + 8),2,0x20);
                  *(longlong *)*(undefined1 (*) [16])(pauVar23[8] + 8) = auVar55._0_8_;
                  *(longlong *)pauVar23[9] = auVar55._8_8_;
                  auVar60 = FloatVectorAdd(auVar7,auVar57,2);
                  auVar58 = FloatVectorAdd(auVar7,auVar56,2);
                  *(longlong *)(pauVar23[7] + 8) = auVar52._0_8_;
                  *(longlong *)pauVar23[8] = auVar52._8_8_;
                  auVar52 = FloatVectorAdd(auVar7,auVar60,2);
                  auVar56 = FloatVectorMult(auVar56,*(undefined1 (*) [16])(pauVar23[9] + 8),2,0x20);
                  auVar55 = FloatVectorAdd(auVar7,auVar58,2);
                  auVar60 = FloatVectorMult(auVar60,*(undefined1 (*) [16])(pauVar23[10] + 8),2,0x20)
                  ;
                  *(longlong *)*(undefined1 (*) [16])(pauVar23[10] + 8) = auVar60._0_8_;
                  *(longlong *)pauVar23[0xb] = auVar60._8_8_;
                  auVar60 = FloatVectorAdd(auVar7,auVar52,2);
                  *(longlong *)(pauVar23[9] + 8) = auVar56._0_8_;
                  *(longlong *)pauVar23[10] = auVar56._8_8_;
                  auVar35._8_8_ = auVar34._8_8_;
                  auVar35._0_4_ = auVar34._0_4_;
                  auVar35._4_4_ = fVar27 + auVar55._4_4_;
                  auVar36._0_12_ = auVar35._0_12_;
                  auVar36._12_4_ = fVar27 + auVar55._0_4_;
                  auVar56 = FloatVectorMult(auVar58,*(undefined1 (*) [16])(pauVar23[0xb] + 8),2,0x20
                                           );
                  fVar38 = fVar27 + auVar55._12_4_;
                  auVar58 = FloatVectorMult(auVar52,*(undefined1 (*) [16])(pauVar23[0xc] + 8),2,0x20
                                           );
                  *(longlong *)*(undefined1 (*) [16])(pauVar23[0xc] + 8) = auVar58._0_8_;
                  *(longlong *)pauVar23[0xd] = auVar58._8_8_;
                  fVar37 = fVar27 + auVar55._8_4_;
                  *(longlong *)(pauVar23[0xb] + 8) = auVar56._0_8_;
                  *(longlong *)pauVar23[0xc] = auVar56._8_8_;
                  auVar47._0_4_ = *(float *)(pauVar23[0xf] + 0xc);
                  in_s11 = *(float *)(pauVar23[0xf] + 8);
                  auVar47._8_8_ = auVar52._8_8_;
                  auVar47._4_4_ = fVar27 + auVar35._4_4_;
                  auVar34._8_8_ = auVar36._8_8_;
                  auVar34._4_4_ = auVar36._12_4_ * in_s11;
                  auVar34._0_4_ = (float)auVar35._0_4_;
                  auVar56 = FloatVectorMult(auVar55,*(undefined1 (*) [16])(pauVar23[0xd] + 8),2,0x20
                                           );
                  auVar48._4_12_ = auVar47._4_12_;
                  auVar48._0_4_ = fVar27 + auVar36._12_4_;
                  auVar52 = FloatVectorAdd(auVar7,auVar60,2);
                  auVar58 = FloatVectorMult(auVar60,*(undefined1 (*) [16])(pauVar23[0xe] + 8),2,0x20
                                           );
                  *(longlong *)*(undefined1 (*) [16])(pauVar23[0xe] + 8) = auVar58._0_8_;
                  *(longlong *)pauVar23[0xf] = auVar58._8_8_;
                  *(longlong *)(pauVar23[0xd] + 8) = auVar56._0_8_;
                  *(longlong *)pauVar23[0xe] = auVar56._8_8_;
                  *(float *)(pauVar23[0xf] + 8) = auVar34._4_4_;
                  *(float *)(pauVar23[0xf] + 0xc) = auVar35._4_4_ * auVar47._0_4_;
                  pauVar23 = pauVar23 + 0x10;
                } while (pauVar23 != pauVar19);
                auVar39._4_4_ = in_s11;
                auVar39._0_4_ = fVar37;
                auVar39._8_8_ = auVar55._8_8_;
                auVar52 = auVar48;
                goto joined_r0x004495a8;
              }
            }
            auVar40._4_4_ = in_s11;
            auVar40._0_4_ = fVar37;
            auVar40._8_8_ = auVar39._8_8_;
            auVar39 = auVar40;
          }
joined_r0x004495a8:
          for (; pauVar19 != pauVar18; pauVar19 = (undefined1 (*) [16])(*pauVar19 + 4)) {
            auVar41._4_12_ = auVar39._4_12_;
            auVar41._0_4_ = fVar26 + auVar39._0_4_;
            *(float *)*pauVar19 = auVar39._0_4_ * *(float *)*pauVar19;
            auVar39 = auVar41;
          }
        }
        fVar37 = param_3[1];
        pauVar19 = (undefined1 (*) [16])((int)pauVar18 + (param_6 - uVar28) * 4);
        if (cVar13 == '\0') {
          if (uVar22 != 0) {
            bVar25 = ((uint)pauVar18 & 0xff) != 0;
            if (bVar25) {
              pauVar17 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00);
            }
            if (bVar25 && pauVar18 != pauVar17) {
              do {
                auVar39._0_4_ = fVar37 * *(float *)*pauVar18;
                *(float *)*pauVar18 = auVar39._0_4_;
                pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
              } while (pauVar17 != pauVar18);
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_00449908;
            }
            else {
              pauVar17 = pauVar18;
              if (pauVar18 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_00449908:
                pauVar18 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                auVar11._8_8_ = CONCAT44(fVar37,fVar37);
                auVar11._0_8_ = CONCAT44(fVar37,fVar37);
                do {
                  auVar55 = FloatVectorMult(auVar11,*pauVar17,2,0x20);
                  *(longlong *)*pauVar17 = auVar55._0_8_;
                  *(longlong *)(*pauVar17 + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[1],2,0x20);
                  *(longlong *)pauVar17[1] = auVar55._0_8_;
                  *(longlong *)(pauVar17[1] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[2],2,0x20);
                  *(longlong *)pauVar17[2] = auVar55._0_8_;
                  *(longlong *)(pauVar17[2] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[3],2,0x20);
                  *(longlong *)pauVar17[3] = auVar55._0_8_;
                  *(longlong *)(pauVar17[3] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[4],2,0x20);
                  *(longlong *)pauVar17[4] = auVar55._0_8_;
                  *(longlong *)(pauVar17[4] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[5],2,0x20);
                  *(longlong *)pauVar17[5] = auVar55._0_8_;
                  *(longlong *)(pauVar17[5] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[6],2,0x20);
                  *(longlong *)pauVar17[6] = auVar55._0_8_;
                  *(longlong *)(pauVar17[6] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[7],2,0x20);
                  *(longlong *)pauVar17[7] = auVar55._0_8_;
                  *(longlong *)(pauVar17[7] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[8],2,0x20);
                  *(longlong *)pauVar17[8] = auVar55._0_8_;
                  *(longlong *)(pauVar17[8] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[9],2,0x20);
                  *(longlong *)pauVar17[9] = auVar55._0_8_;
                  *(longlong *)(pauVar17[9] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[10],2,0x20);
                  *(longlong *)pauVar17[10] = auVar55._0_8_;
                  *(longlong *)(pauVar17[10] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[0xb],2,0x20);
                  *(longlong *)pauVar17[0xb] = auVar55._0_8_;
                  *(longlong *)(pauVar17[0xb] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[0xc],2,0x20);
                  *(longlong *)pauVar17[0xc] = auVar55._0_8_;
                  *(longlong *)(pauVar17[0xc] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[0xd],2,0x20);
                  *(longlong *)pauVar17[0xd] = auVar55._0_8_;
                  *(longlong *)(pauVar17[0xd] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[0xe],2,0x20);
                  *(longlong *)pauVar17[0xe] = auVar55._0_8_;
                  *(longlong *)(pauVar17[0xe] + 8) = auVar55._8_8_;
                  pauVar23 = pauVar17 + 0x10;
                  auVar55 = FloatVectorMult(auVar11,pauVar17[0xf],2,0x20);
                  *(longlong *)pauVar17[0xf] = auVar55._0_8_;
                  *(longlong *)(pauVar17[0xf] + 8) = auVar55._8_8_;
                  pauVar17 = pauVar23;
                } while (pauVar23 != pauVar18);
                goto joined_r0x00449a4e;
              }
            }
            pauVar18 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
          }
joined_r0x00449a4e:
          for (; pauVar18 != pauVar19; pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4)) {
            auVar39._0_4_ = fVar37 * *(float *)*pauVar18;
            *(float *)*pauVar18 = auVar39._0_4_;
          }
        }
        else {
          if (uVar22 != 0) {
            bVar25 = ((uint)pauVar18 & 0xff) != 0;
            if (bVar25) {
              pauVar17 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00);
            }
            if (bVar25 && pauVar18 != pauVar17) {
              do {
                auVar39._0_4_ = fVar37 * *(float *)*pauVar18;
                *(float *)*pauVar18 = auVar39._0_4_;
                pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
              } while (pauVar17 != pauVar18);
              pauVar18 = pauVar17;
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004497ba;
            }
            else {
              pauVar17 = pauVar18;
              if (pauVar18 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004497ba:
                pauVar18 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                auVar10._8_8_ = CONCAT44(fVar37,fVar37);
                auVar10._0_8_ = CONCAT44(fVar37,fVar37);
                do {
                  auVar62 = FloatVectorMult(auVar10,*pauVar17,2,0x20);
                  auVar39 = FloatVectorMult(auVar10,pauVar17[2],2,0x20);
                  auVar52 = FloatVectorMult(auVar10,pauVar17[6],2,0x20);
                  auVar56 = FloatVectorMult(auVar10,pauVar17[4],2,0x20);
                  auVar58 = FloatVectorMult(auVar10,pauVar17[1],2,0x20);
                  auVar50 = FloatVectorMult(auVar10,pauVar17[5],2,0x20);
                  auVar55 = pauVar17[7];
                  auVar60 = FloatVectorMult(auVar10,pauVar17[3],2,0x20);
                  *(longlong *)pauVar17[1] = auVar58._0_8_;
                  *(longlong *)(pauVar17[1] + 8) = auVar58._8_8_;
                  auVar55 = FloatVectorMult(auVar10,auVar55,2,0x20);
                  *(longlong *)*pauVar17 = auVar62._0_8_;
                  *(longlong *)(*pauVar17 + 8) = auVar62._8_8_;
                  *(longlong *)pauVar17[3] = auVar60._0_8_;
                  *(longlong *)(pauVar17[3] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar17[5] = auVar50._0_8_;
                  *(longlong *)(pauVar17[5] + 8) = auVar50._8_8_;
                  *(longlong *)pauVar17[2] = auVar39._0_8_;
                  *(longlong *)(pauVar17[2] + 8) = auVar39._8_8_;
                  *(longlong *)pauVar17[4] = auVar56._0_8_;
                  *(longlong *)(pauVar17[4] + 8) = auVar56._8_8_;
                  *(longlong *)pauVar17[7] = auVar55._0_8_;
                  *(longlong *)(pauVar17[7] + 8) = auVar55._8_8_;
                  *(longlong *)pauVar17[6] = auVar52._0_8_;
                  *(longlong *)(pauVar17[6] + 8) = auVar52._8_8_;
                  auVar55 = FloatVectorMult(auVar10,pauVar17[8],2,0x20);
                  auVar56 = FloatVectorMult(auVar10,pauVar17[9],2,0x20);
                  *(longlong *)pauVar17[9] = auVar56._0_8_;
                  *(longlong *)(pauVar17[9] + 8) = auVar56._8_8_;
                  *(longlong *)pauVar17[8] = auVar55._0_8_;
                  *(longlong *)(pauVar17[8] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar10,pauVar17[10],2,0x20);
                  auVar56 = FloatVectorMult(auVar10,pauVar17[0xb],2,0x20);
                  *(longlong *)pauVar17[0xb] = auVar56._0_8_;
                  *(longlong *)(pauVar17[0xb] + 8) = auVar56._8_8_;
                  *(longlong *)pauVar17[10] = auVar55._0_8_;
                  *(longlong *)(pauVar17[10] + 8) = auVar55._8_8_;
                  auVar55 = FloatVectorMult(auVar10,pauVar17[0xc],2,0x20);
                  auVar56 = FloatVectorMult(auVar10,pauVar17[0xd],2,0x20);
                  *(longlong *)pauVar17[0xd] = auVar56._0_8_;
                  *(longlong *)(pauVar17[0xd] + 8) = auVar56._8_8_;
                  *(longlong *)pauVar17[0xc] = auVar55._0_8_;
                  *(longlong *)(pauVar17[0xc] + 8) = auVar55._8_8_;
                  pauVar23 = pauVar17 + 0x10;
                  auVar55 = FloatVectorMult(auVar10,pauVar17[0xe],2,0x20);
                  auVar56 = FloatVectorMult(auVar10,pauVar17[0xf],2,0x20);
                  *(longlong *)pauVar17[0xf] = auVar56._0_8_;
                  *(longlong *)(pauVar17[0xf] + 8) = auVar56._8_8_;
                  *(longlong *)pauVar17[0xe] = auVar55._0_8_;
                  *(longlong *)(pauVar17[0xe] + 8) = auVar55._8_8_;
                  pauVar17 = pauVar23;
                } while (pauVar23 != pauVar18);
              }
            }
          }
          for (; pauVar18 != pauVar19; pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4)) {
            auVar39._0_4_ = fVar37 * *(float *)*pauVar18;
            *(float *)*pauVar18 = auVar39._0_4_;
          }
        }
        pfVar24 = (float *)((int)pfVar24 + 1);
      } while (pfVar24 != param_7);
      auVar58._12_4_ = auVar34._12_4_;
      auVar58._0_8_ = auVar34._0_8_;
      auVar58._8_4_ = param_3[1];
    }
    *param_3 = auVar58._8_4_;
  }
  param_3[2] = 0.0;
  return;
}


// ==== 00449a90  FUN_00449a90  size=576

/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_00449a90(int param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 extraout_d6;
  undefined4 uVar12;
  undefined8 unaff_d8;
  undefined4 uVar13;
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 uVar17;
  undefined1 auVar16 [16];
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pcVar4 = DAT_006869a0;
  iVar5 = *(int *)(param_1 + 0x290);
  if (iVar5 == 0) {
    iVar9 = *(int *)(param_1 + 0x298);
    *(int *)(param_1 + 0x298) = iVar9 + 1;
    iVar5 = (*pcVar4)(0x17d);
    *(undefined1 *)(iVar5 + 0x17c) = 0;
    iVar7 = *(int *)(param_1 + 0x284);
    if (iVar7 == *(int *)(param_1 + 0x288)) {
      iVar11 = iVar7 << 1;
      if (iVar7 == 0) {
        iVar11 = 8;
      }
      FUN_003dc55c(param_1 + 0x280,iVar11);
      iVar7 = *(int *)(param_1 + 0x284);
    }
    *(int *)(*(int *)(param_1 + 0x280) + iVar7 * 4) = iVar5;
    *(int *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) + 1;
    *(undefined1 *)(iVar5 + 0x17c) = 1;
  }
  else {
    iVar9 = *(int *)(*(int *)(param_1 + 0x28c) + iVar5 * 4 + -4);
    *(int *)(param_1 + 0x290) = iVar5 + -1;
    iVar5 = *(int *)(*(int *)(param_1 + 0x280) + iVar9 * 4);
    *(undefined1 *)(iVar5 + 0x17c) = 1;
    *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  }
  FUN_0057a3f4(iVar5,0x17c);
  FUN_0044c004(iVar5);
  iVar11 = *(int *)(*(int *)(param_1 + 0x280) + iVar9 * 4);
  iVar5 = iVar11 + 0xa8;
  *(undefined4 *)(iVar11 + 0xa4) = *(undefined4 *)(param_1 + 0x2c);
  FUN_004843e0(iVar5,param_2[9] + 4);
  *(int *)(iVar11 + 0x170) = param_1;
  *(int *)(iVar11 + 0x174) = iVar9;
  FUN_00484500(iVar5);
  FUN_00484cac(iVar5,*(undefined4 *)(param_1 + 0x20),iVar11 + 0xf4);
  auVar1 = *param_2;
  auVar2 = param_2[1];
  auVar19 = FloatVectorMult(auVar1,auVar1,2,0x20);
  auVar15 = FloatVectorMult(auVar2,auVar2,2,0x20);
  auVar3 = param_2[2];
  uVar18 = FloatVectorAdd(auVar19._8_8_,auVar19._0_8_,2);
  auVar19 = FloatVectorMult(auVar3,auVar3,2,0x20);
  uVar14 = FloatVectorAdd(auVar15._8_8_,auVar15._0_8_,2);
  uVar18 = FloatVectorPairwiseAdd(uVar18,uVar18,2);
  uVar17 = FloatVectorAdd(auVar19._8_8_,auVar19._0_8_,2);
  uVar14 = FloatVectorPairwiseAdd(uVar14,uVar14,2);
  uVar17 = FloatVectorPairwiseAdd(uVar17,uVar17,2);
  uVar18 = CONCAT44((int)uVar18,(int)uVar18);
  auVar15._8_8_ = uVar18;
  auVar15._0_8_ = uVar18;
  uVar18 = CONCAT44((int)uVar14,(int)uVar14);
  auVar19._8_8_ = uVar18;
  auVar19._0_8_ = uVar18;
  auVar16 = VectorReciprocalSquareRootEstimate(auVar15,1);
  auVar19 = VectorReciprocalSquareRootEstimate(auVar19,1);
  uVar18 = CONCAT44((int)uVar17,(int)uVar17);
  auVar21._8_8_ = uVar18;
  auVar21._0_8_ = uVar18;
  auVar20 = VectorReciprocalSquareRootEstimate(auVar21,1);
  uVar8 = VectorGetElement(unaff_d8,0,4,0);
  auVar22 = VectorMultiply(auVar19,uVar8,4);
  uVar8 = VectorGetElement(extraout_d6,0,4,0);
  auVar21 = VectorMultiply(auVar16,uVar8,4);
  uVar8 = VectorGetElement(unaff_d10,0,4,0);
  auVar15 = VectorMultiply(auVar20,uVar8,4);
  auVar23 = VectorReciprocalSquareRootStep(auVar22,auVar19);
  auVar22 = VectorReciprocalSquareRootStep(auVar21,auVar16);
  auVar15 = VectorReciprocalSquareRootStep(auVar15,auVar20);
  auVar21 = FloatVectorMult(auVar19,auVar23,2,0x20);
  auVar19 = FloatVectorMult(auVar16,auVar22,2,0x20);
  auVar16 = FloatVectorMult(auVar20,auVar15,2,0x20);
  auVar15 = FloatVectorMult(auVar2,auVar21,2,0x20);
  auVar19 = FloatVectorMult(auVar1,auVar19,2,0x20);
  auVar21 = FloatVectorMult(auVar3,auVar16,2,0x20);
  local_60 = auVar15._0_8_;
  uStack_58 = auVar15._8_8_;
  local_70 = auVar19._0_8_;
  uStack_68 = auVar19._8_8_;
  local_50 = auVar21._0_8_;
  uStack_48 = auVar21._8_8_;
  FUN_00454d08(param_1,&local_70,iVar11 + 0xf4,iVar11 + 0x10c);
  iVar5 = *(int *)(iVar11 + 0x7c);
  iVar7 = *(int *)(param_1 + 0x19c);
  uVar8 = *(undefined4 *)(param_1 + 0x28);
  uVar10 = *(undefined4 *)(param_1 + 8);
  uVar12 = *(undefined4 *)(param_1 + 0x6c);
  uVar13 = *(undefined4 *)(param_1 + 0x10);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x14) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar5 + 0x14) + -4));
    }
    if (*(int *)(iVar5 + 8) != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar5 + 8) + -4));
    }
    (*SUB_006869a4)(iVar5);
    *(undefined4 *)(iVar11 + 0x7c) = 0;
  }
  *(byte *)(iVar11 + 0x34) = (byte)((uint)(iVar7 << 0xd) >> 0x1f);
  *(undefined4 *)(iVar11 + 0x28) = uVar13;
  *(undefined4 *)(iVar11 + 0x2c) = uVar12;
  *(undefined4 *)(iVar11 + 0x30) = 0x3dcccccd;
  *(undefined4 *)(iVar11 + 0x24) = uVar8;
  pcVar4 = DAT_006869a0;
  *(undefined4 *)(iVar11 + 0x1c) = 2;
  *(undefined4 *)(iVar11 + 0x20) = uVar10;
  puVar6 = (undefined4 *)(*pcVar4)(0x18);
  *puVar6 = 0;
  puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar6[4] = 0;
  puVar6[5] = 0;
  *(undefined4 **)(iVar11 + 0x7c) = puVar6;
  FUN_003a9e68();
  return iVar9;
}


// ==== 00449d6c  FUN_00449d6c  size=26

void FUN_00449d6c(int param_1,int param_2)

{
  if (param_2 == -1) {
    return;
  }
  FUN_0053844c(param_1 + 0x590,*(int *)(*(int *)(param_1 + 0x280) + param_2 * 4) + 0x164);
  return;
}


// ==== 00449d86  FUN_00449d86  size=66

uint FUN_00449d86(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00449dc8(param_1 + 0x264);
  iVar2 = *(int *)(*(int *)(param_1 + 0x264) + (uVar1 >> 1 & 0xfffffffc)) + (uVar1 & 7) * 0x48;
  FUN_004843e0(iVar2 + 0x20,param_2 + 0x94);
  *(int *)(iVar2 + 0x40) = param_1;
  *(uint *)(iVar2 + 0x44) = uVar1;
  return uVar1;
}


// ==== 00449dc8  FUN_00449dc8  size=248

uint FUN_00449dc8(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar4 = param_1[4];
  if (iVar4 == 0) {
    uVar7 = param_1[6];
    param_1[6] = uVar7 + 1;
    uVar5 = uVar7 & 7;
    if (uVar5 == 0) {
      puVar8 = (undefined4 *)(*DAT_006869a0)(0x248);
      puVar8[0x91] = 0;
      puVar8[0x90] = 0;
      iVar4 = param_1[1];
      if (iVar4 == param_1[2]) {
        iVar6 = iVar4 << 1;
        if (iVar4 == 0) {
          iVar6 = 8;
        }
        FUN_003dc55c(param_1,iVar6);
        iVar4 = param_1[1];
      }
      *(undefined4 **)(*param_1 + iVar4 * 4) = puVar8;
      param_1[1] = param_1[1] + 1;
      *(undefined1 *)(puVar8 + 0x90) = 1;
    }
    else {
      iVar4 = *(int *)(*param_1 + param_1[1] * 4 + -4);
      puVar8 = (undefined4 *)(iVar4 + (uVar5 | uVar5 << 3) * 8);
      *(undefined1 *)(iVar4 + uVar5 + 0x240) = 1;
    }
  }
  else {
    uVar7 = *(uint *)(param_1[3] + iVar4 * 4 + -4);
    param_1[4] = iVar4 + -1;
    iVar4 = *(int *)(*param_1 + (uVar7 >> 1 & 0xfffffffc));
    uVar5 = uVar7 & 7;
    *(undefined1 *)(iVar4 + uVar5 + 0x240) = 1;
    puVar8 = (undefined4 *)(iVar4 + (uVar5 | uVar5 << 3) * 8);
    param_1[6] = param_1[6] + 1;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8[4] = 0;
  puVar8[5] = uVar1;
  puVar8[6] = uVar2;
  puVar8[7] = uVar3;
  puVar8[0xc] = 0;
  puVar8[0xd] = uVar1;
  puVar8[0xe] = uVar2;
  puVar8[0xf] = uVar3;
  *puVar8 = 0;
  puVar8[1] = uVar1;
  puVar8[2] = uVar2;
  puVar8[3] = uVar3;
  puVar8[8] = 0;
  puVar8[9] = uVar1;
  puVar8[10] = uVar2;
  puVar8[0xb] = uVar3;
  puVar8[0x10] = 0;
  puVar8[0x11] = 0;
  FUN_00217bc8();
  puVar8[0xf] = 0x3f800000;
  puVar8[0x10] = 0;
  puVar8[0x11] = 0xffffffff;
  puVar8[0xd] = &PTR_FUN_0019220e_1_0058f4b4;
  puVar8[0xe] = 0;
  return uVar7;
}


// ==== 00449fa0  FUN_00449fa0  size=42

void FUN_00449fa0(int param_1,uint param_2)

{
  if (param_2 == 0xffffffff) {
    return;
  }
  FUN_0053844c(param_1 + 0x590,
               *(int *)(*(int *)(param_1 + 0x264) + (param_2 >> 1 & 0xfffffffc)) +
               (param_2 & 7) * 0x48 + 0x34);
  return;
}


// ==== 00449fd0  FUN_00449fd0  size=426

uint FUN_00449fd0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar4 = param_1[4];
  if (iVar4 == 0) {
    uVar7 = param_1[6];
    param_1[6] = uVar7 + 1;
    uVar5 = uVar7 & 7;
    if (uVar5 == 0) {
      puVar8 = (undefined4 *)(*DAT_006869a0)(0xac8);
      puVar8[0x2b1] = 0;
      puVar8[0x2b0] = 0;
      iVar4 = param_1[1];
      if (iVar4 == param_1[2]) {
        iVar6 = iVar4 << 1;
        if (iVar4 == 0) {
          iVar6 = 8;
        }
        FUN_003dc55c(param_1,iVar6);
        iVar4 = param_1[1];
      }
      *(undefined4 **)(*param_1 + iVar4 * 4) = puVar8;
      param_1[1] = param_1[1] + 1;
      *(undefined1 *)(puVar8 + 0x2b0) = 1;
    }
    else {
      iVar4 = *(int *)(*param_1 + param_1[1] * 4 + -4);
      puVar8 = (undefined4 *)((short)uVar5 * 0x158 + iVar4);
      *(undefined1 *)(uVar5 + iVar4 + 0xac0) = 1;
    }
  }
  else {
    uVar7 = *(uint *)(param_1[3] + iVar4 * 4 + -4);
    param_1[4] = iVar4 + -1;
    iVar4 = *(int *)(*param_1 + (uVar7 >> 1 & 0xfffffffc));
    puVar8 = (undefined4 *)((short)(uVar7 & 7) * 0x158 + iVar4);
    *(undefined1 *)(iVar4 + (uVar7 & 7) + 0xac0) = 1;
    param_1[6] = param_1[6] + 1;
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8[7] = 0;
  puVar8[8] = uVar1;
  puVar8[9] = uVar2;
  puVar8[10] = uVar3;
  puVar8[4] = 0;
  puVar8[5] = uVar1;
  puVar8[6] = uVar2;
  puVar8[7] = uVar3;
  *(undefined8 *)(puVar8 + 0x12) = 0x3e4ccccd00000000;
  *(undefined8 *)(puVar8 + 0x14) = 0x3d4ccccd3ba3d70a;
  *(undefined8 *)(puVar8 + 0xb) = 0xffffffffffffffff;
  *(undefined8 *)(puVar8 + 0xd) = 0xffffffff;
  puVar8[0x1a] = 0;
  puVar8[0x1b] = uVar1;
  puVar8[0x1c] = uVar2;
  puVar8[0x1d] = uVar3;
  puVar8[0x21] = 0;
  puVar8[0x22] = uVar1;
  puVar8[0x23] = uVar2;
  puVar8[0x24] = uVar3;
  puVar8[0x25] = 0;
  puVar8[0x26] = uVar1;
  puVar8[0x27] = uVar2;
  puVar8[0x28] = uVar3;
  puVar8[0x29] = 0;
  puVar8[0x2a] = uVar1;
  puVar8[0x2b] = uVar2;
  puVar8[0x2c] = uVar3;
  puVar8[0x2d] = 0;
  puVar8[0x2e] = uVar1;
  puVar8[0x2f] = uVar2;
  puVar8[0x30] = uVar3;
  puVar8[0x31] = 0;
  puVar8[0x32] = uVar1;
  puVar8[0x33] = uVar2;
  puVar8[0x34] = uVar3;
  *puVar8 = 0;
  puVar8[1] = uVar1;
  puVar8[2] = uVar2;
  puVar8[3] = uVar3;
  puVar8[0x10] = 1;
  puVar8[0x11] = 0x400;
  puVar8[0xf] = 0;
  puVar8[0x16] = 0;
  puVar8[0x17] = uVar1;
  puVar8[0x18] = uVar2;
  puVar8[0x19] = uVar3;
  puVar8[0x20] = 0x3f400000;
  puVar8[0x44] = 0x400;
  puVar8[0x45] = 0;
  *(undefined8 *)(puVar8 + 0x3e) = 0x3f800000;
  *(undefined8 *)(puVar8 + 0x40) = 0x3f8000003f800000;
  *(undefined8 *)(puVar8 + 0x3a) = 0x3f8000003f800000;
  *(undefined8 *)(puVar8 + 0x3c) = 0x3f80000000000000;
  puVar8[0x36] = 0;
  puVar8[0x37] = uVar1;
  puVar8[0x38] = uVar2;
  puVar8[0x39] = uVar3;
  puVar8[0x48] = 0;
  puVar8[0x49] = uVar1;
  puVar8[0x4a] = uVar2;
  puVar8[0x4b] = uVar3;
  puVar8[0x4c] = 0;
  puVar8[0x4d] = uVar1;
  puVar8[0x4e] = uVar2;
  puVar8[0x4f] = uVar3;
  puVar8[0x1e] = 0;
  puVar8[0x1f] = 0;
  puVar8[0x42] = 0;
  puVar8[0x43] = 0;
  puVar8[0x50] = 0;
  puVar8[0x51] = 0;
  puVar8[0x52] = 0xffffffff;
  puVar8[0x53] = 0;
  puVar8[0x54] = 0;
  *(undefined2 *)(puVar8 + 0x55) = 0;
  *(undefined2 *)((int)puVar8 + 0x156) = 0x101;
  puVar8[0x46] = 0x3e4ccccd;
  puVar8[0x47] = 0x3ba3d70a;
  puVar8[0x35] = 0xffffffff;
  return uVar7;
}


// ==== 0044a1d0  FUN_0044a1d0  size=1646

void FUN_0044a1d0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  undefined8 *puVar9;
  uint *puVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 in_s5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined8 in_d4;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 extraout_d4_01;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar16 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  uVar3 = *(undefined4 *)(param_3 + 0x60);
  if (*(char *)(param_3 + 0x18) == '\0') {
    iVar4 = *(int *)(param_3 + 0x20);
    if (iVar4 != 0) {
      iVar13 = 0;
      puVar10 = (uint *)**(int **)(param_3 + 0x1c);
      puVar6 = puVar10 + 0x50;
      puVar7 = puVar10 + 0x51;
      cVar2 = (char)puVar10[0x50];
      while (cVar2 == '\0') {
        while (puVar6 = (uint *)((int)puVar6 + 1), puVar7 == puVar6) {
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar4) goto LAB_0044a838;
          puVar10 = (uint *)(*(int **)(param_3 + 0x1c))[iVar13];
          puVar6 = puVar10 + 0x50;
          puVar7 = puVar10 + 0x51;
          if ((char)puVar10[0x50] != '\0') {
            if (puVar10 != (uint *)0x0) goto LAB_0044a5f2;
            goto LAB_0044a838;
          }
        }
        puVar10 = puVar10 + 0x14;
        cVar2 = *(char *)puVar6;
      }
LAB_0044a5f2:
      auVar16._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar16._0_8_ = 0x3f8000003f800000;
      auVar16 = auVar16 << 0x40 | auVar16;
      uVar15 = *(uint *)auVar16;
      uVar17 = *(uint *)(auVar16 + (undefined1  [16])0x4);
      uVar18 = *(uint *)(auVar16 + (undefined1  [16])0x8);
      uVar19 = *(uint *)(auVar16 + (undefined1  [16])0xc);
      do {
        uVar14 = *puVar10;
        if ((uVar14 != 0xffffffff) && (puVar10[2] == *(uint *)(param_3 + 0x74))) {
          iVar4 = *(int *)(*(int *)(param_3 + 0x38) + (uVar14 & 0xfffffffc));
          DataMemoryBarrier(0x1b);
          if (((DAT_006d47b0 & 1) == 0) &&
             (iVar8 = __wrap___cxa_guard_acquire(&DAT_006d47b0), iVar8 != 0)) {
            DAT_006d47a0 = 0;
            __wrap___cxa_guard_release(&DAT_006d47b0);
          }
          iVar4 = iVar4 + (uVar14 & 3) * 0x48;
          puVar9 = *(undefined8 **)(iVar4 + 0x30);
          *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + 1;
          puVar10[8] = uVar15;
          puVar10[9] = uVar17;
          puVar10[10] = uVar18;
          puVar10[0xb] = uVar19;
          puVar10[0xc] = uVar15;
          puVar10[0xd] = uVar17;
          puVar10[0xe] = uVar18;
          puVar10[0xf] = uVar19;
          puVar10[7] = 0;
          if (puVar9 == (undefined8 *)0x0) {
            puVar9 = &DAT_006d4680;
          }
          FUN_0044a880(iVar4,puVar9,puVar9 + 4,puVar9 + 6,uVar3,*(undefined4 *)(param_3 + 0xc),
                       param_4,param_5,param_6,param_7);
          iVar4 = *(int *)(param_3 + 0x20);
        }
        puVar10 = puVar10 + 0x14;
        puVar6 = (uint *)((int)puVar6 + 1);
        if (puVar6 == puVar7) goto LAB_0044a6a6;
        while ((char)*puVar6 == '\0') {
          puVar6 = (uint *)((int)puVar6 + 1);
          puVar10 = puVar10 + 0x14;
          if (puVar7 == puVar6) {
LAB_0044a6a6:
            do {
              iVar13 = iVar13 + 1;
              if (iVar13 == iVar4) goto LAB_0044a838;
              puVar10 = *(uint **)(*(int *)(param_3 + 0x1c) + iVar13 * 4);
              puVar7 = puVar10 + 0x51;
              puVar6 = puVar10 + 0x50;
            } while (puVar6 == puVar7);
          }
        }
      } while (puVar10 != (uint *)0x0);
    }
  }
  else {
    iVar4 = *(int *)(param_3 + 0x3c);
    if (iVar4 != 0) {
      iVar13 = 0;
      iVar8 = **(int **)(param_3 + 0x38);
      pcVar12 = (char *)(iVar8 + 0x120);
      pcVar11 = (char *)(iVar8 + 0x124);
      cVar2 = *(char *)(iVar8 + 0x120);
      while (cVar2 == '\0') {
        while (pcVar12 = pcVar12 + 1, pcVar11 == pcVar12) {
          iVar13 = iVar13 + 1;
          if (iVar13 == iVar4) goto LAB_0044a6e2;
          iVar8 = (*(int **)(param_3 + 0x38))[iVar13];
          pcVar12 = (char *)(iVar8 + 0x120);
          pcVar11 = (char *)(iVar8 + 0x124);
          if (*(char *)(iVar8 + 0x120) != '\0') {
            if (iVar8 != 0) goto LAB_0044a284;
            goto LAB_0044a6e2;
          }
        }
        iVar8 = iVar8 + 0x48;
        cVar2 = *pcVar12;
      }
LAB_0044a284:
      auVar16 = (undefined1  [16])0x0;
      auVar24._8_8_ = 0x26901d7d26901d7d;
      auVar24._0_8_ = 0x26901d7d26901d7d;
      do {
        if (*(int *)(iVar8 + 0x44) != 0) {
          DataMemoryBarrier(0x1b);
          if (((DAT_006d47b0 & 1) == 0) &&
             (iVar4 = __wrap___cxa_guard_acquire(&DAT_006d47b0), param_2 = extraout_s1_00,
             in_s5 = extraout_s5_00, in_d4 = extraout_d4_00, iVar4 != 0)) {
            DAT_006d47a0 = 0;
            __wrap___cxa_guard_release(&DAT_006d47b0);
            param_2 = extraout_s1_01;
            in_s5 = extraout_s5_01;
            in_d4 = extraout_d4_01;
          }
          puVar9 = *(undefined8 **)(iVar8 + 0x30);
          if (puVar9 == (undefined8 *)0x0) {
            puVar9 = &DAT_006d4680;
          }
          if ((1 < *(uint *)(iVar8 + 0x44)) && (*(int *)(puVar9 + 0x24) != 0)) {
            auVar23 = *(undefined1 (*) [16])(puVar9 + 0x22);
            auVar25 = VectorReciprocalEstimate(auVar23,1);
            auVar26 = VectorReciprocalStep(auVar23,auVar25);
            auVar22 = FloatVectorCompareGreaterThan(auVar23,auVar24,2);
            auVar23._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
            auVar23._0_8_ = 0x3f8000003f800000;
            auVar23 = auVar23 << 0x40 | auVar23;
            auVar25 = FloatVectorMult(auVar25,auVar26,2,0x20);
            auVar26 = VectorBitwiseSelect(auVar22,auVar25,auVar16);
            *(undefined4 *)(puVar9 + 4) = *(undefined4 *)auVar23;
            *(undefined4 *)((int)puVar9 + 0x24) = *(undefined4 *)(auVar23 + (undefined1  [16])0x4);
            *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(auVar23 + (undefined1  [16])0x8);
            *(undefined4 *)((int)puVar9 + 0x2c) = *(undefined4 *)(auVar23 + (undefined1  [16])0xc);
            auVar22 = FloatVectorMult(*(undefined1 (*) [16])(puVar9 + 2),auVar26,2,0x20);
            auVar29 = FloatVectorMult(*(undefined1 (*) [16])(puVar9 + 0xe),auVar26,2,0x20);
            auVar23 = FloatVectorMult(*(undefined1 (*) [16])(puVar9 + 0x10),auVar26,2,0x20);
            auVar25 = FloatVectorMult(*(undefined1 (*) [16])(puVar9 + 0x14),auVar26,2,0x20);
            auVar26 = FloatVectorMult(*(undefined1 (*) [16])(puVar9 + 0x12),auVar26,2,0x20);
            *puVar9 = auVar22._0_8_;
            puVar9[1] = auVar22._8_8_;
            auVar22._8_8_ = 0x3e906ebb3e906ebb;
            auVar22._0_8_ = 0x3e906ebb3e906ebb;
            auVar27 = FloatVectorMult(auVar29,auVar22,2,0x20);
            puVar9[0xc] = auVar25._0_8_;
            puVar9[0xd] = auVar25._8_8_;
            puVar9[6] = auVar29._0_8_;
            puVar9[7] = auVar29._8_8_;
            puVar9[8] = auVar23._0_8_;
            puVar9[9] = auVar23._8_8_;
            puVar9[10] = auVar26._0_8_;
            puVar9[0xb] = auVar26._8_8_;
            uVar1 = VectorGetElement(in_d4,0,4,0);
            auVar22 = VectorMultiply(auVar26,uVar1,4);
            uVar1 = VectorGetElement(CONCAT44(in_s5,DAT_006cfedc * 0.48860252),0,4,0);
            auVar29 = VectorMultiply(auVar25,uVar1,4);
            auVar22 = FloatVectorAdd(auVar27,auVar22,2);
            uVar1 = VectorGetElement(CONCAT44(param_2,DAT_006cfed8 * 0.48860252),0,4,0);
            auVar28 = VectorMultiply(auVar23,uVar1,4);
            auVar22 = FloatVectorAdd(auVar29,auVar22,2);
            auVar22 = FloatVectorAdd(auVar28,auVar22,2);
            auVar22 = FloatVectorMax(auVar22,auVar24,2,0x20);
            puVar9[0x16] = auVar22._0_8_;
            puVar9[0x17] = auVar22._8_8_;
            uVar1 = VectorGetElement(in_d4,0,4,0);
            auVar22 = VectorMultiply(auVar26,uVar1,4);
            uVar1 = VectorGetElement(CONCAT44(in_s5,DAT_006cfee8 * 0.48860252),0,4,0);
            auVar29 = VectorMultiply(auVar25,uVar1,4);
            auVar22 = FloatVectorAdd(auVar27,auVar22,2);
            uVar1 = VectorGetElement(CONCAT44(param_2,DAT_006cfee4 * 0.48860252),0,4,0);
            auVar28 = VectorMultiply(auVar23,uVar1,4);
            auVar22 = FloatVectorAdd(auVar29,auVar22,2);
            auVar22 = FloatVectorAdd(auVar28,auVar22,2);
            auVar22 = FloatVectorMax(auVar22,auVar24,2,0x20);
            puVar9[0x18] = auVar22._0_8_;
            puVar9[0x19] = auVar22._8_8_;
            uVar1 = VectorGetElement(in_d4,0,4,0);
            auVar22 = VectorMultiply(auVar26,uVar1,4);
            uVar1 = VectorGetElement(CONCAT44(in_s5,DAT_006cfef4 * 0.48860252),0,4,0);
            auVar29 = VectorMultiply(auVar25,uVar1,4);
            auVar22 = FloatVectorAdd(auVar27,auVar22,2);
            uVar1 = VectorGetElement(CONCAT44(param_2,DAT_006cfef0 * 0.48860252),0,4,0);
            auVar28 = VectorMultiply(auVar23,uVar1,4);
            auVar22 = FloatVectorAdd(auVar29,auVar22,2);
            auVar22 = FloatVectorAdd(auVar28,auVar22,2);
            auVar22 = FloatVectorMax(auVar22,auVar24,2,0x20);
            puVar9[0x1a] = auVar22._0_8_;
            puVar9[0x1b] = auVar22._8_8_;
            uVar1 = VectorGetElement(in_d4,0,4,0);
            auVar22 = VectorMultiply(auVar26,uVar1,4);
            uVar1 = VectorGetElement(CONCAT44(in_s5,DAT_006cff00 * 0.48860252),0,4,0);
            auVar29 = VectorMultiply(auVar25,uVar1,4);
            auVar22 = FloatVectorAdd(auVar27,auVar22,2);
            uVar1 = VectorGetElement(CONCAT44(param_2,DAT_006cfefc * 0.48860252),0,4,0);
            auVar28 = VectorMultiply(auVar23,uVar1,4);
            auVar22 = FloatVectorAdd(auVar29,auVar22,2);
            auVar22 = FloatVectorAdd(auVar28,auVar22,2);
            auVar22 = FloatVectorMax(auVar22,auVar24,2,0x20);
            puVar9[0x1c] = auVar22._0_8_;
            puVar9[0x1d] = auVar22._8_8_;
            uVar1 = VectorGetElement(in_d4,0,4,0);
            auVar22 = VectorMultiply(auVar26,uVar1,4);
            uVar1 = VectorGetElement(CONCAT44(in_s5,DAT_006cff0c * 0.48860252),0,4,0);
            auVar29 = VectorMultiply(auVar25,uVar1,4);
            auVar22 = FloatVectorAdd(auVar27,auVar22,2);
            uVar1 = VectorGetElement(CONCAT44(param_2,DAT_006cff08 * 0.48860252),0,4,0);
            auVar28 = VectorMultiply(auVar23,uVar1,4);
            auVar22 = FloatVectorAdd(auVar29,auVar22,2);
            auVar22 = FloatVectorAdd(auVar28,auVar22,2);
            auVar22 = FloatVectorMax(auVar22,auVar24,2,0x20);
            puVar9[0x1e] = auVar22._0_8_;
            puVar9[0x1f] = auVar22._8_8_;
            uVar1 = VectorGetElement(in_d4,0,4,0);
            auVar26 = VectorMultiply(auVar26,uVar1,4);
            uVar1 = VectorGetElement(CONCAT44(in_s5,DAT_006cff18 * 0.48860252),0,4,0);
            auVar22 = VectorMultiply(auVar25,uVar1,4);
            auVar25 = FloatVectorAdd(auVar27,auVar26,2);
            uVar1 = VectorGetElement(CONCAT44(param_2,DAT_006cff14 * 0.48860252),0,4,0);
            auVar23 = VectorMultiply(auVar23,uVar1,4);
            auVar22 = FloatVectorAdd(auVar22,auVar25,2);
            auVar23 = FloatVectorAdd(auVar23,auVar22,2);
            auVar23 = FloatVectorMax(auVar23,auVar24,2,0x20);
            puVar9[0x20] = auVar23._0_8_;
            puVar9[0x21] = auVar23._8_8_;
          }
          FUN_0044a880(iVar8,puVar9,puVar9 + 4,puVar9 + 6,uVar3,*(undefined4 *)(param_3 + 0xc),
                       param_4,param_5,param_6,param_7);
          uVar20 = auVar16._0_8_;
          *(undefined8 *)*(undefined1 (*) [16])(puVar9 + 0xe) = uVar20;
          uVar21 = auVar16._8_8_;
          puVar9[0xf] = uVar21;
          *(undefined8 *)*(undefined1 (*) [16])(puVar9 + 2) = uVar20;
          puVar9[3] = uVar21;
          *(undefined8 *)*(undefined1 (*) [16])(puVar9 + 0x22) = uVar20;
          puVar9[0x23] = uVar21;
          *(undefined8 *)*(undefined1 (*) [16])(puVar9 + 0x10) = uVar20;
          puVar9[0x11] = uVar21;
          *(undefined8 *)*(undefined1 (*) [16])(puVar9 + 0x12) = uVar20;
          puVar9[0x13] = uVar21;
          *(undefined8 *)*(undefined1 (*) [16])(puVar9 + 0x14) = uVar20;
          puVar9[0x15] = uVar21;
          *(undefined4 *)(puVar9 + 0x24) = 0;
          *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
          iVar4 = *(int *)(param_3 + 0x3c);
          param_2 = extraout_s1;
          in_s5 = extraout_s5;
          in_d4 = extraout_d4;
        }
        iVar8 = iVar8 + 0x48;
        pcVar12 = pcVar12 + 1;
        if (pcVar12 == pcVar11) goto LAB_0044a576;
        while (*pcVar12 == '\0') {
          pcVar12 = pcVar12 + 1;
          iVar8 = iVar8 + 0x48;
          if (pcVar11 == pcVar12) {
LAB_0044a576:
            do {
              iVar13 = iVar13 + 1;
              if (iVar13 == iVar4) goto LAB_0044a6e2;
              iVar8 = *(int *)(*(int *)(param_3 + 0x38) + iVar13 * 4);
              pcVar11 = (char *)(iVar8 + 0x124);
              pcVar12 = (char *)(iVar8 + 0x120);
            } while (pcVar12 == pcVar11);
          }
        }
      } while (iVar8 != 0);
    }
LAB_0044a6e2:
    if (*(int *)(param_3 + 0x20) != 0) {
      iVar4 = 0;
      puVar10 = (uint *)**(int **)(param_3 + 0x1c);
      puVar6 = puVar10 + 0x50;
      puVar7 = puVar10 + 0x51;
      cVar2 = (char)puVar10[0x50];
      while (cVar2 == '\0') {
        while (puVar6 = (uint *)((int)puVar6 + 1), puVar7 == puVar6) {
          iVar4 = iVar4 + 1;
          if (iVar4 == *(int *)(param_3 + 0x20)) goto LAB_0044a838;
          puVar10 = (uint *)(*(int **)(param_3 + 0x1c))[iVar4];
          puVar6 = puVar10 + 0x50;
          puVar7 = puVar10 + 0x51;
          if ((char)puVar10[0x50] != '\0') {
            if (puVar10 != (uint *)0x0) goto LAB_0044a73a;
            goto LAB_0044a838;
          }
        }
        puVar10 = puVar10 + 0x14;
        cVar2 = *(char *)puVar6;
      }
LAB_0044a73a:
      auVar16 = (undefined1  [16])0x0;
      do {
        uVar15 = *puVar10;
        if ((uVar15 != 0xffffffff) && (puVar10[2] == *(uint *)(param_3 + 0x74))) {
          iVar13 = *(int *)(*(int *)(param_3 + 0x38) + (uVar15 & 0xfffffffc));
          DataMemoryBarrier(0x1b);
          if (((DAT_006d4b20 & 1) == 0) &&
             (iVar8 = __wrap___cxa_guard_acquire(&DAT_006d4b20), iVar8 != 0)) {
            DAT_006d4b10 = 0;
            __wrap___cxa_guard_release(&DAT_006d4b20);
          }
          puVar5 = *(undefined **)(iVar13 + (uVar15 & 3 | (uVar15 & 3) << 3) * 8 + 0x30);
          if (puVar5 == (undefined *)0x0) {
            puVar5 = &DAT_006d49f0;
          }
          auVar24 = *(undefined1 (*) [16])(puVar5 + 0x20);
          auVar23 = VectorReciprocalEstimate(auVar24,1);
          auVar22 = VectorReciprocalStep(auVar23,auVar24);
          auVar24 = FloatVectorCompareGreaterThan(auVar24,0,2);
          auVar23 = FloatVectorMult(auVar23,auVar22,2,0x20);
          auVar23 = FloatVectorMult(*(undefined1 (*) [16])(puVar10 + 0xc),auVar23,2,0x20);
          auVar24 = VectorBitwiseSelect(auVar24,auVar23,auVar16);
          *(longlong *)*(undefined1 (*) [16])(puVar10 + 0xc) = auVar24._0_8_;
          *(longlong *)(puVar10 + 0xe) = auVar24._8_8_;
          if (puVar10[3] == 1) {
            puVar10[7] = 0;
            *(longlong *)(puVar10 + 8) = auVar24._0_8_;
            *(longlong *)(puVar10 + 10) = auVar24._8_8_;
          }
          else {
            puVar10[7] = param_7;
          }
        }
        puVar10 = puVar10 + 0x14;
        puVar6 = (uint *)((int)puVar6 + 1);
        if (puVar6 == puVar7) goto LAB_0044a7ec;
        while ((char)*puVar6 == '\0') {
          puVar6 = (uint *)((int)puVar6 + 1);
          puVar10 = puVar10 + 0x14;
          if (puVar7 == puVar6) {
LAB_0044a7ec:
            do {
              iVar4 = iVar4 + 1;
              if (iVar4 == *(int *)(param_3 + 0x20)) goto LAB_0044a838;
              puVar10 = *(uint **)(*(int *)(param_3 + 0x1c) + iVar4 * 4);
              puVar7 = puVar10 + 0x51;
              puVar6 = puVar10 + 0x50;
            } while (puVar6 == puVar7);
          }
        }
      } while (puVar10 != (uint *)0x0);
    }
  }
LAB_0044a838:
  *(int *)(param_3 + 0x74) = *(int *)(param_3 + 0x74) + 1;
  return;
}


// ==== 0044a880  FUN_0044a880  size=3762

void FUN_0044a880(int *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                 undefined4 param_4,undefined4 param_5,float param_6,undefined4 param_7,
                 undefined4 param_8,ulonglong *param_9,int param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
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
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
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
  undefined1 auVar33 [16];
  ulonglong uVar34;
  int iVar35;
  int iVar36;
  undefined4 extraout_r0;
  int iVar37;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar38;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined8 *puVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  ulonglong *puVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  uint uVar52;
  uint uVar53;
  float *pfVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  float *pfVar58;
  undefined8 *puVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  bool bVar63;
  uint in_fpscr;
  float fVar64;
  float fVar65;
  int iVar66;
  int iVar67;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar68;
  undefined1 auVar69 [16];
  float fVar70;
  float fVar71;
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
  int local_2fc;
  undefined8 *local_1f0;
  float local_1e8 [6];
  ulonglong local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  
  if (param_1[4] != 0x230) {
    if ((uint)param_1[4] < 0x231) {
      if ((uint)param_1[5] >> 4 < 0x23) {
        if (param_1[3] != 0) {
          (*SUB_006869a4)(*(undefined4 *)(param_1[3] + -4));
        }
        iVar35 = (*DAT_006869a0)(0x243);
        uVar40 = iVar35 + 0x13U & 0xfffffff0;
        *(int *)(uVar40 - 4) = iVar35;
        param_1[3] = uVar40;
        param_1[5] = 0x230;
      }
      param_1[4] = 0x230;
    }
    iVar35 = param_1[3];
    auVar72._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar72._0_8_ = 0x3f8000003f800000;
    auVar72 = auVar72 << 0x40 | auVar72;
    *(undefined1 *)(iVar35 + 0x220) = 1;
    *(undefined4 *)(iVar35 + 0x210) = *(undefined4 *)auVar72;
    *(undefined4 *)(iVar35 + 0x214) = *(undefined4 *)(auVar72 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar35 + 0x218) = *(undefined4 *)(auVar72 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar35 + 0x21c) = *(undefined4 *)(auVar72 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar35 + 0x200) = 0;
    *(undefined4 *)(iVar35 + 0x204) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(iVar35 + 0x208) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(iVar35 + 0x20c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    FUN_0057a3f4(iVar35,0x100);
    FUN_0057a3f4(iVar35 + 0x100,0x100);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006d01d0 & 1) == 0) && (iVar35 = __wrap___cxa_guard_acquire(&DAT_006d01d0), iVar35 != 0)
     ) {
    auVar75._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar75._0_8_ = 0x3f8000003f800000;
    auVar75 = auVar75 << 0x40 | auVar75;
    DAT_006d01b0._0_4_ = *(undefined4 *)auVar75;
    DAT_006d01b0._4_4_ = *(undefined4 *)(auVar75 + (undefined1  [16])0x4);
    DAT_006d01b8._0_4_ = *(undefined4 *)(auVar75 + (undefined1  [16])0x8);
    DAT_006d01b8._4_4_ = *(undefined4 *)(auVar75 + (undefined1  [16])0xc);
    DAT_006d01a0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_006d01a8._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_006d01a8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_006d01c0 = 1;
    DAT_006d01a0._0_4_ = 0;
    FUN_0057a3f4(&DAT_006cffa0,0x200);
    __wrap___cxa_guard_release(&DAT_006d01d0);
  }
  puVar59 = (undefined8 *)param_1[3];
  if (puVar59 == (undefined8 *)0x0) {
    puVar59 = &DAT_006cffa0;
  }
  if ((*(char *)(puVar59 + 0x44) != '\0') && ((uint)param_1[1] < 5)) {
    FUN_0044b98c(param_1,4);
  }
  uVar40 = param_1[1];
  if (uVar40 != 4) {
    FUN_0057a3f4(&local_1c0,0x14c);
    if ((uint)param_1[2] < 4) {
      FUN_0044b98c(param_1,4);
      uVar40 = param_1[1];
    }
    if (uVar40 < 4) {
      iVar51 = uVar40 - 4;
      iVar35 = uVar40 * 0x14c;
      do {
        FUN_0044ba04(*param_1 + iVar35,&local_1c0);
        iVar35 = iVar35 + 0x14c;
        bVar63 = iVar51 != -1;
        iVar51 = iVar51 + 1;
      } while (bVar63);
    }
    else if (uVar40 != 4) {
      iVar35 = uVar40 * 0x14c;
      do {
        iVar35 = iVar35 + -0x14c;
        FUN_0044b890(*param_1 + iVar35);
        uVar40 = uVar40 - 1;
      } while (4 < uVar40);
    }
    param_1[1] = 4;
    FUN_0044b890(&local_1c0);
  }
  param_1[7] = (int)param_6;
  iVar35 = 0;
  if (*(char *)(puVar59 + 0x44) == '\0') {
    iVar35 = param_10;
  }
  auVar77._8_8_ = 0x3f13cd3a3f13cd3a;
  auVar77._0_8_ = 0x3f13cd3a3f13cd3a;
  param_1[6] = iVar35;
  auVar72 = FloatVectorMult(*param_3,auVar77,2,0x20);
  auVar79._8_8_ = 0x3f9820d73f9820d7;
  auVar79._0_8_ = 0x3f9820d73f9820d7;
  auVar72 = FloatVectorMult(auVar72,auVar79,2,0x20);
  auVar76._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar76._0_8_ = 0x3e8000003e800000;
  local_1c0 = auVar72._0_8_;
  uStack_1b8 = auVar72._8_8_;
  puVar59[0x42] = auVar72._0_8_;
  puVar59[0x43] = auVar72._8_8_;
  auVar72 = *param_2;
  auVar75 = FloatVectorMult(auVar72,*(undefined1 (*) [16])(auVar76 << 0x40 | auVar76),2,0x20);
  auVar81._8_8_ = 0x3e4ccccd3e4ccccd;
  auVar81._0_8_ = 0x3e4ccccd3e4ccccd;
  puVar47 = param_9;
  if (*(char *)(puVar59 + 0x44) != '\0') {
    uVar41 = (uint)*param_9;
    uVar60 = *(uint *)((int)param_9 + 4);
    uVar34 = param_9[1];
    uVar42 = (uint)uVar34 ^ uVar41;
    uVar40 = *(uint *)((int)param_9 + 0xc) ^ uVar60;
    *(uint *)(param_9 + 1) = uVar42 >> 0x1c | uVar40 << 4;
    *(uint *)((int)param_9 + 0xc) = uVar42 << 4 | uVar40 >> 0x1c;
    *(uint *)param_9 = (uVar41 >> 9 | uVar60 << 0x17) ^ uVar42 ^ uVar42 << 0xe;
    fVar64 = (((float)(((uint)uVar34 + uVar41 & 0x7fffff) + 0x3f800000) + -1.0) * 0.99999 + 0.0) *
             10.0;
    iVar35 = (uint)(0.0 < fVar64) * (int)fVar64;
    local_1d0 = (ulonglong)*(uint *)(&DAT_00108208 + iVar35 * 8) * 0x19660d +
                (CONCAT44(*(int *)(&DAT_0010820c + iVar35 * 8) * 0x19660d,0x3c6e0000) | 0xf35f);
    local_1c8 = (local_1d0 & 0xffffffff) * 0x19660d +
                (CONCAT44((int)(local_1d0 >> 0x20) * 0x19660d,0x3c6e0000) | 0xf35f);
    puVar47 = &local_1d0;
    *(uint *)((int)param_9 + 4) =
         uVar40 ^ (uVar41 << 0x17 | uVar60 >> 9) ^ (uVar40 << 0xe | uVar42 >> 0x12);
  }
  auVar76 = FloatVectorMin(auVar81,auVar75,2,0x20);
  auVar74._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar74._0_8_ = 0x3f0000003f000000;
  auVar75 = *(undefined1 (*) [16])(auVar74 << 0x40 | auVar74);
  fVar70 = -6.9077554;
  fVar64 = 0.0016666669;
  fVar71 = 0.0050000004;
  auVar80._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar80._0_8_ = 0x3400000034000000;
  auVar77 = FloatVectorCompareGreaterThan
                      (*(undefined1 (*) [16])(auVar80 << 0x40 | auVar80),auVar72,2);
  auVar78._8_8_ = 0x3dcccccd3dcccccd;
  auVar78._0_8_ = 0x3dcccccd3dcccccd;
  auVar81 = VectorReciprocalEstimate(auVar78,1);
  auVar79 = VectorReciprocalStep(auVar81,auVar78);
  auVar79 = FloatVectorMult(auVar81,auVar79,2,0x20);
  auVar81 = VectorReciprocalEstimate(auVar72,1);
  auVar72 = VectorReciprocalStep(auVar81,auVar72);
  auVar72 = FloatVectorMult(auVar81,auVar72,2,0x20);
  local_2fc = 0;
  do {
    iVar35 = *param_1;
    if (*(char *)(puVar59 + 0x44) != '\0') {
      uVar43 = (uint)*puVar47;
      uVar40 = *(uint *)((int)puVar47 + 4);
      uVar34 = puVar47[1];
      uVar41 = *(uint *)((int)puVar47 + 0xc) ^ uVar40;
      uVar60 = uVar43 ^ (uint)uVar34;
      uVar52 = (uVar41 << 0xe | uVar60 >> 0x12) ^ (uVar43 << 0x17 | uVar40 >> 9) ^ uVar41;
      uVar45 = uVar60 >> 0x1c | uVar41 << 4;
      uVar42 = (uVar43 >> 9 | uVar40 << 0x17) ^ uVar60;
      uVar48 = (uVar60 << 4 | uVar41 >> 0x1c) ^ uVar52;
      uVar40 = uVar42 ^ uVar60 << 0xe;
      uVar41 = uVar45 ^ uVar40;
      uVar42 = (uVar42 << 0x17 | uVar52 >> 9) ^ uVar48 ^ (uVar48 << 0xe | uVar41 >> 0x12);
      uVar44 = (uVar41 << 4 | uVar48 >> 0x1c) ^ uVar42;
      uVar49 = uVar41 >> 0x1c | uVar48 << 4;
      uVar48 = uVar41 ^ (uVar40 >> 9 | uVar52 << 0x17);
      uVar57 = uVar48 ^ uVar41 << 0xe;
      uVar41 = uVar49 ^ uVar57;
      uVar60 = uVar41 >> 0x1c | uVar44 << 4;
      uVar48 = (uVar48 << 0x17 | uVar42 >> 9) ^ uVar44 ^ (uVar44 << 0xe | uVar41 >> 0x12);
      uVar42 = (uVar57 >> 9 | uVar42 << 0x17) ^ uVar41;
      uVar55 = uVar42 ^ uVar41 << 0xe;
      uVar41 = (uVar41 << 4 | uVar44 >> 0x1c) ^ uVar48;
      uVar44 = uVar60 ^ uVar55;
      uVar61 = (uVar42 << 0x17 | uVar48 >> 9) ^ uVar41 ^ (uVar41 << 0xe | uVar44 >> 0x12);
      uVar56 = (uVar44 << 4 | uVar41 >> 0x1c) ^ uVar61;
      uVar62 = uVar44 >> 0x1c | uVar41 << 4;
      uVar41 = uVar44 ^ (uVar55 >> 9 | uVar48 << 0x17);
      uVar44 = uVar41 ^ uVar44 << 0xe;
      uVar48 = uVar62 ^ uVar44;
      uVar42 = uVar48 >> 0x1c | uVar56 << 4;
      uVar52 = uVar48 ^ (uVar44 >> 9 | uVar61 << 0x17);
      uVar53 = uVar52 ^ uVar48 << 0xe;
      uVar50 = uVar42 ^ uVar53;
      uVar41 = (uVar56 << 0xe | uVar48 >> 0x12) ^ uVar56 ^ (uVar41 << 0x17 | uVar61 >> 9);
      uVar48 = (uVar48 << 4 | uVar56 >> 0x1c) ^ uVar41;
      *(uint *)(puVar47 + 1) = uVar50 >> 0x1c | uVar48 << 4;
      *(uint *)((int)puVar47 + 0xc) = uVar50 << 4 | uVar48 >> 0x1c;
      *(uint *)puVar47 = (uVar53 >> 9 | uVar41 << 0x17) ^ uVar50 ^ uVar50 << 0xe;
      *(uint *)((int)puVar47 + 4) =
           (uVar52 << 0x17 | uVar41 >> 9) ^ uVar48 ^ (uVar48 << 0xe | uVar50 >> 0x12);
      local_1e8[5] = ((float)((uVar49 + uVar57 & 0x7fffff) + 0x3f800000) + -1.0) * fVar64 +
                     0.0033333339 + 0.03;
      local_1e8[4] = ((float)((uVar45 + uVar40 & 0x7fffff) + 0x3f800000) + -1.0) * fVar64 + fVar64 +
                     0.03;
      local_1e8[3] = ((float)(((uint)uVar34 + uVar43 & 0x7fffff) + 0x3f800000) + -1.0) * fVar64 +
                     0.0 + 0.03;
      local_1e8[0] = ((float)((uVar60 + uVar55 & 0x7fffff) + 0x3f800000) + -1.0) * fVar71 + 0.0 +
                     0.02;
      local_1e8[1] = ((float)((uVar62 + uVar44 & 0x7fffff) + 0x3f800000) + -1.0) * fVar71 + fVar71 +
                     0.02;
      local_1e8[2] = ((float)((uVar42 + uVar53 & 0x7fffff) + 0x3f800000) + -1.0) * 0.005 +
                     0.010000001 + 0.02;
    }
    DataMemoryBarrier(0x1b);
    if ((DAT_006d49e0 & 1) == 0) {
      iVar51 = __wrap___cxa_guard_acquire(&DAT_006d49e0);
      if (iVar51 != 0) {
        FUN_0057a3f4(&DAT_006d47c0,0x21c);
        __wrap___cxa_guard_release(&DAT_006d49e0);
      }
    }
    pfVar54 = local_1e8 + 3;
    pfVar58 = local_1e8;
    bVar63 = false;
    iVar51 = 0;
    do {
      iVar46 = local_2fc * 0x14c + iVar35 + iVar51;
      if (*(char *)(puVar59 + 0x44) != '\0') {
        fVar65 = *pfVar58;
        *(undefined4 *)(iVar46 + 0xac) = 0;
        uVar40 = *(uint *)(iVar46 + 0xa0);
        iVar66 = (uint)(0.0 < fVar65 * param_6) * (int)(fVar65 * param_6);
        *(int *)(iVar46 + 0xb0) = iVar66;
        if (*(uint *)(iVar46 + 0xa8) < (uint)(iVar66 * 4)) {
          if (uVar40 != 0) {
            (*SUB_006869a4)(*(undefined4 *)(uVar40 - 4));
          }
          iVar36 = (*DAT_006869a0)(iVar66 * 0x10 + 0x13);
          uVar40 = iVar36 + 0x13U & 0xfffffff0;
          *(int *)(uVar40 - 4) = iVar36;
          *(uint *)(iVar46 + 0xa0) = uVar40;
          *(int *)(iVar46 + 0xa8) = iVar66 * 4;
        }
        *(int *)(iVar46 + 0xa4) = iVar66 * 4;
        if (uVar40 != 0) {
          FUN_0057a3f4(uVar40,iVar66 * 0x10);
        }
        if (*(uint *)(iVar46 + 0xb8) < 0x11) {
          if (*(uint *)(iVar46 + 0xbc) < 0x10) {
            if (*(int *)(iVar46 + 0xb4) != 0) {
              (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar46 + 0xb4) + -4));
            }
            iVar66 = (*DAT_006869a0)(0x23);
            uVar40 = iVar66 + 0x13U & 0xfffffff0;
            *(int *)(uVar40 - 4) = iVar66;
            *(uint *)(iVar46 + 0xb4) = uVar40;
            *(undefined4 *)(iVar46 + 0xbc) = 0x10;
          }
          *(undefined4 *)(iVar46 + 0xb8) = 0x10;
        }
      }
      iVar66 = *(int *)(iVar46 + 0xb0);
      DataMemoryBarrier(0x1b);
      if ((DAT_006d01f0 & 1) == 0) {
        iVar36 = __wrap___cxa_guard_acquire(&DAT_006d01f0);
        if (iVar36 != 0) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
      }
      fVar65 = (float)VectorUnsignedToFloat
                                (*(undefined4 *)(iVar46 + 0xb0),(byte)(in_fpscr >> 0x16) & 3);
      expf((fVar65 / param_6) * fVar70 * auVar79._0_4_);
      auVar73._8_8_ = CONCAT44(extraout_r0,extraout_r0);
      auVar73._0_8_ = CONCAT44(extraout_r0,extraout_r0);
      local_1f0 = &DAT_006d01e0;
      puVar39 = *(undefined8 **)(iVar46 + 0xb4);
      if (*(undefined8 **)(iVar46 + 0xb4) == (undefined8 *)0x0) {
        puVar39 = &DAT_006d01e0;
      }
      if (bVar63) {
        auVar73 = FloatVectorNeg(auVar73,2,2);
      }
      *puVar39 = auVar73._0_8_;
      puVar39[1] = auVar73._8_8_;
      uVar68 = extraout_s1;
      if (*(char *)(puVar59 + 0x44) != '\0') {
        fVar65 = *pfVar54;
        uVar40 = *(uint *)(iVar46 + 0x80);
        *(undefined4 *)(iVar46 + 0x8c) = 0;
        iVar36 = (uint)(0.0 < fVar65 * param_6) * (int)(fVar65 * param_6);
        *(int *)(iVar46 + 0x90) = iVar36;
        if (*(uint *)(iVar46 + 0x88) < (uint)(iVar36 * 4)) {
          if (uVar40 != 0) {
            (*SUB_006869a4)(*(undefined4 *)(uVar40 - 4));
          }
          iVar37 = (*DAT_006869a0)(iVar36 * 0x10 + 0x13);
          uVar40 = iVar37 + 0x13U & 0xfffffff0;
          *(int *)(uVar40 - 4) = iVar37;
          *(uint *)(iVar46 + 0x80) = uVar40;
          *(int *)(iVar46 + 0x88) = iVar36 * 4;
          uVar68 = extraout_s1_00;
        }
        *(int *)(iVar46 + 0x84) = iVar36 * 4;
        if (uVar40 != 0) {
          FUN_0057a3f4(uVar40,iVar36 * 0x10);
          uVar68 = extraout_s1_01;
        }
        if (*(uint *)(iVar46 + 0x98) < 0x11) {
          if (*(uint *)(iVar46 + 0x9c) < 0x10) {
            if (*(int *)(iVar46 + 0x94) != 0) {
              (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar46 + 0x94) + -4));
            }
            iVar36 = (*DAT_006869a0)(0x23);
            uVar40 = iVar36 + 0x13U & 0xfffffff0;
            *(int *)(uVar40 - 4) = iVar36;
            *(uint *)(iVar46 + 0x94) = uVar40;
            *(undefined4 *)(iVar46 + 0x9c) = 0x10;
            uVar68 = extraout_s1_02;
          }
          *(undefined4 *)(iVar46 + 0x98) = 0x10;
        }
      }
      auVar32._8_8_ = 0x42b0c0a542b0c0a5;
      auVar32._0_8_ = 0x42b0c0a542b0c0a5;
      fVar65 = (float)VectorUnsignedToFloat
                                (*(int *)(iVar46 + 0x90) + iVar66,(byte)(in_fpscr >> 0x16) & 3);
      fVar65 = (fVar65 / param_6) * fVar70;
      uVar68 = VectorGetElement(CONCAT44(uVar68,fVar65),0,4,0);
      auVar81 = VectorMultiply(auVar72,uVar68,4);
      auVar81 = FloatVectorMin(auVar81,auVar32,2,0x20);
      auVar30._8_8_ = 0xc2b0c0a5c2b0c0a5;
      auVar30._0_8_ = 0xc2b0c0a5c2b0c0a5;
      auVar81 = FloatVectorMax(auVar81,auVar30,2,0x20);
      auVar28._8_8_ = 0x3fb8aa3b3fb8aa3b;
      auVar28._0_8_ = 0x3fb8aa3b3fb8aa3b;
      auVar74 = FloatVectorMult(auVar81,auVar28,2,0x20);
      FloatVectorAdd(auVar74,auVar75,2);
      fVar65 = floorf(fVar65);
      fVar65 = floorf(fVar65);
      fVar65 = floorf(fVar65);
      floorf(fVar65);
      DataMemoryBarrier(0x1b);
      if ((DAT_006d01f0 & 1) == 0) {
        iVar66 = __wrap___cxa_guard_acquire(&DAT_006d01f0);
        if (iVar66 != 0) {
          __wrap___cxa_guard_release(&DAT_006d01f0);
        }
      }
      auVar26._8_8_ = 0xbf318000bf318000;
      auVar26._0_8_ = 0xbf318000bf318000;
      auVar24._8_8_ = 0x395e8083395e8083;
      auVar24._0_8_ = 0x395e8083395e8083;
      auVar8._4_4_ = extraout_r0_01;
      auVar8._0_4_ = extraout_r0_00;
      auVar8._8_4_ = extraout_r0_02;
      auVar8._12_4_ = extraout_r0_03;
      auVar74 = FloatVectorMult(auVar8,auVar26,2,0x20);
      auVar9._4_4_ = extraout_r0_01;
      auVar9._0_4_ = extraout_r0_00;
      auVar9._8_4_ = extraout_r0_02;
      auVar9._12_4_ = extraout_r0_03;
      auVar80 = FloatVectorMult(auVar9,auVar24,2,0x20);
      pfVar54 = pfVar54 + 1;
      pfVar58 = pfVar58 + 1;
      auVar81 = FloatVectorAdd(auVar81,auVar74,2);
      auVar81 = FloatVectorAdd(auVar80,auVar81,2);
      auVar22._8_8_ = 0x3950696739506967;
      auVar22._0_8_ = 0x3950696739506967;
      auVar20._8_8_ = 0x3ab743ce3ab743ce;
      auVar20._0_8_ = 0x3ab743ce3ab743ce;
      auVar74 = FloatVectorMult(auVar81,auVar22,2,0x20);
      auVar74 = FloatVectorAdd(auVar74,auVar20,2);
      auVar18._8_8_ = 0x3c0889083c088908;
      auVar18._0_8_ = 0x3c0889083c088908;
      auVar74 = FloatVectorMult(auVar81,auVar74,2,0x20);
      auVar74 = FloatVectorAdd(auVar74,auVar18,2);
      auVar16._8_8_ = 0x3d2aa9c13d2aa9c1;
      auVar16._0_8_ = 0x3d2aa9c13d2aa9c1;
      auVar74 = FloatVectorMult(auVar81,auVar74,2,0x20);
      auVar74 = FloatVectorAdd(auVar74,auVar16,2);
      auVar14._8_8_ = 0x3e2aaaaa3e2aaaaa;
      auVar14._0_8_ = 0x3e2aaaaa3e2aaaaa;
      auVar74 = FloatVectorMult(auVar81,auVar74,2,0x20);
      auVar74 = FloatVectorAdd(auVar74,auVar14,2);
      auVar80 = FloatVectorMult(auVar81,auVar81,2,0x20);
      auVar74 = FloatVectorMult(auVar81,auVar74,2,0x20);
      auVar74 = FloatVectorAdd(auVar74,auVar75,2);
      auVar74 = FloatVectorMult(auVar80,auVar74,2,0x20);
      auVar10._4_4_ = extraout_r0_01;
      auVar10._0_4_ = extraout_r0_00;
      auVar10._8_4_ = extraout_r0_02;
      auVar10._12_4_ = extraout_r0_03;
      auVar80 = FPToFixed(auVar10,0,0,3,0x20);
      auVar81 = FloatVectorAdd(auVar81,auVar74,2);
      auVar74 = VectorShiftLeft(auVar80,0x17,0x20,0);
      auVar3._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar3._0_8_ = 0x3f8000003f800000;
      auVar81 = FloatVectorAdd(auVar81,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),2);
      auVar5._8_8_ = 0x3f8000003f800000;
      auVar5._0_8_ = 0x3f8000003f800000;
      auVar74 = VectorAdd(auVar74,auVar5,4);
      auVar81 = FloatVectorMult(auVar81,auVar74,2,0x20);
      auVar81 = VectorBitwiseInsertIfTrue(auVar81,(undefined1  [16])0x0,auVar77);
      auVar81 = FloatVectorNeg(auVar81,2,2);
      puVar39 = *(undefined8 **)(iVar46 + 0x94);
      if (*(undefined8 **)(iVar46 + 0x94) == (undefined8 *)0x0) {
        puVar39 = local_1f0;
      }
      iVar51 = iVar51 + 0x40;
      bVar63 = (bool)(bVar63 ^ 1);
      *puVar39 = auVar81._0_8_;
      puVar39[1] = auVar81._8_8_;
    } while (iVar51 != 0xc0);
    local_2fc = local_2fc + 1;
  } while (local_2fc != 4);
  iVar35 = param_1[1];
  if (iVar35 != 0) {
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x3400000034000000;
    auVar77 = FloatVectorCompareGreaterThan
                        (*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),auVar76,2);
    iVar51 = 0;
    auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar2._0_8_ = 0x3f0000003f000000;
    auVar72 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
    cVar7 = *(char *)(puVar59 + 0x44);
    auVar79 = VectorReciprocalEstimate(auVar76,1);
    auVar76 = VectorReciprocalStep(auVar79,auVar76);
    auVar76 = FloatVectorMult(auVar79,auVar76,2,0x20);
    do {
      iVar46 = iVar51 * 0x14c + *param_1;
      iVar66 = 0;
      iVar36 = 1;
      do {
        auVar69._4_12_ = auVar75._4_12_;
        auVar69._0_4_ = 0xc0dd0c55;
        if (cVar7 != '\0') {
          fVar71 = (float)VectorUnsignedToFloat(iVar36,(byte)(in_fpscr >> 0x16) & 3);
          uVar40 = (uint)*puVar47;
          uVar60 = *(uint *)((int)puVar47 + 4);
          fVar64 = (float)VectorUnsignedToFloat(iVar36 + -1,(byte)(in_fpscr >> 0x16) & 3);
          uVar34 = puVar47[1];
          uVar41 = *(uint *)((int)puVar47 + 0xc) ^ uVar60;
          uVar42 = (uint)uVar34 ^ uVar40;
          *(uint *)(puVar47 + 1) = uVar42 >> 0x1c | uVar41 << 4;
          *(uint *)((int)puVar47 + 0xc) = uVar42 << 4 | uVar41 >> 0x1c;
          *(uint *)puVar47 = (uVar40 >> 9 | uVar60 << 0x17) ^ uVar42 ^ uVar42 << 0xe;
          *(uint *)((int)puVar47 + 4) =
               (uVar40 << 0x17 | uVar60 >> 9) ^ uVar41 ^ (uVar41 << 0xe | uVar42 >> 0x12);
          iVar37 = iVar46 + iVar66;
          fVar70 = (float)param_1[7];
          uVar42 = *(uint *)(iVar46 + iVar66);
          *(undefined4 *)(iVar37 + 0xc) = 0;
          fVar70 = fVar70 * (fVar64 * 0.00125 +
                             (fVar71 * 0.00125 - fVar64 * 0.00125) *
                             ((float)(((uint)uVar34 + uVar40 & 0x7fffff) + 0x3f800000) + -1.0) +
                            0.005);
          iVar67 = (uint)(0.0 < fVar70) * (int)fVar70;
          *(int *)(iVar37 + 0x10) = iVar67;
          if (*(uint *)(iVar37 + 8) < (uint)(iVar67 * 4)) {
            if (uVar42 != 0) {
              (*SUB_006869a4)(*(undefined4 *)(uVar42 - 4));
            }
            iVar38 = (*DAT_006869a0)(iVar67 * 0x10 + 0x13);
            uVar42 = iVar38 + 0x13U & 0xfffffff0;
            *(int *)(uVar42 - 4) = iVar38;
            *(uint *)(iVar46 + iVar66) = uVar42;
            *(int *)(iVar37 + 8) = iVar67 * 4;
          }
          *(int *)(iVar37 + 4) = iVar67 * 4;
          if (uVar42 != 0) {
            FUN_0057a3f4(uVar42,iVar67 * 0x10);
          }
          if (*(uint *)(iVar37 + 0x18) < 0x11) {
            if (*(uint *)(iVar37 + 0x1c) < 0x10) {
              if (*(int *)(iVar37 + 0x14) != 0) {
                (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar37 + 0x14) + -4));
              }
              iVar67 = (*DAT_006869a0)(0x23);
              uVar40 = iVar67 + 0x13U & 0xfffffff0;
              *(int *)(uVar40 - 4) = iVar67;
              *(uint *)(iVar37 + 0x14) = uVar40;
              *(undefined4 *)(iVar37 + 0x1c) = 0x10;
            }
            *(undefined4 *)(iVar37 + 0x18) = 0x10;
          }
        }
        fVar64 = auVar69._0_4_;
        DataMemoryBarrier(0x1b);
        if ((DAT_006d01f0 & 1) == 0) {
          iVar37 = __wrap___cxa_guard_acquire(&DAT_006d01f0);
          fVar64 = auVar69._0_4_;
          if (iVar37 != 0) {
            __wrap___cxa_guard_release(&DAT_006d01f0);
            fVar64 = auVar69._0_4_;
          }
        }
        iVar37 = iVar46 + iVar66;
        fVar70 = (float)VectorUnsignedToFloat
                                  (*(undefined4 *)(iVar37 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
        auVar33._8_8_ = 0x42b0c0a542b0c0a5;
        auVar33._0_8_ = 0x42b0c0a542b0c0a5;
        uVar68 = VectorGetElement(auVar76._0_8_,0,4,0);
        auVar75 = VectorMultiply(auVar76,uVar68,4);
        auVar75 = FloatVectorMin(auVar75,auVar33,2,0x20);
        auVar31._8_8_ = 0xc2b0c0a5c2b0c0a5;
        auVar31._0_8_ = 0xc2b0c0a5c2b0c0a5;
        auVar75 = FloatVectorMax(auVar75,auVar31,2,0x20);
        auVar29._8_8_ = 0x3fb8aa3b3fb8aa3b;
        auVar29._0_8_ = 0x3fb8aa3b3fb8aa3b;
        auVar79 = FloatVectorMult(auVar75,auVar29,2,0x20);
        FloatVectorAdd(auVar79,auVar72,2);
        fVar64 = floorf((fVar70 / (float)param_1[7]) * fVar64);
        fVar64 = floorf(fVar64);
        fVar64 = floorf(fVar64);
        floorf(fVar64);
        auVar27._8_8_ = 0xbf318000bf318000;
        auVar27._0_8_ = 0xbf318000bf318000;
        auVar25._8_8_ = 0x395e8083395e8083;
        auVar25._0_8_ = 0x395e8083395e8083;
        auVar11._4_4_ = extraout_r0_05;
        auVar11._0_4_ = extraout_r0_04;
        auVar11._8_4_ = extraout_r0_06;
        auVar11._12_4_ = extraout_r0_07;
        auVar79 = FloatVectorMult(auVar11,auVar27,2,0x20);
        auVar12._4_4_ = extraout_r0_05;
        auVar12._0_4_ = extraout_r0_04;
        auVar12._8_4_ = extraout_r0_06;
        auVar12._12_4_ = extraout_r0_07;
        auVar81 = FloatVectorMult(auVar12,auVar25,2,0x20);
        iVar36 = iVar36 + 1;
        iVar66 = iVar66 + 0x20;
        auVar79 = FloatVectorAdd(auVar75,auVar79,2);
        auVar79 = FloatVectorAdd(auVar81,auVar79,2);
        auVar23._8_8_ = 0x3950696739506967;
        auVar23._0_8_ = 0x3950696739506967;
        auVar21._8_8_ = 0x3ab743ce3ab743ce;
        auVar21._0_8_ = 0x3ab743ce3ab743ce;
        auVar81 = FloatVectorMult(auVar79,auVar23,2,0x20);
        auVar81 = FloatVectorAdd(auVar81,auVar21,2);
        auVar19._8_8_ = 0x3c0889083c088908;
        auVar19._0_8_ = 0x3c0889083c088908;
        auVar81 = FloatVectorMult(auVar79,auVar81,2,0x20);
        auVar81 = FloatVectorAdd(auVar81,auVar19,2);
        auVar17._8_8_ = 0x3d2aa9c13d2aa9c1;
        auVar17._0_8_ = 0x3d2aa9c13d2aa9c1;
        auVar81 = FloatVectorMult(auVar79,auVar81,2,0x20);
        auVar81 = FloatVectorAdd(auVar81,auVar17,2);
        auVar15._8_8_ = 0x3e2aaaaa3e2aaaaa;
        auVar15._0_8_ = 0x3e2aaaaa3e2aaaaa;
        auVar81 = FloatVectorMult(auVar79,auVar81,2,0x20);
        auVar81 = FloatVectorAdd(auVar81,auVar15,2);
        auVar74 = FloatVectorMult(auVar79,auVar79,2,0x20);
        auVar81 = FloatVectorMult(auVar79,auVar81,2,0x20);
        auVar81 = FloatVectorAdd(auVar81,auVar72,2);
        auVar81 = FloatVectorMult(auVar74,auVar81,2,0x20);
        auVar13._4_4_ = extraout_r0_05;
        auVar13._0_4_ = extraout_r0_04;
        auVar13._8_4_ = extraout_r0_06;
        auVar13._12_4_ = extraout_r0_07;
        auVar74 = FPToFixed(auVar13,0,0,3,0x20);
        auVar79 = FloatVectorAdd(auVar79,auVar81,2);
        auVar81 = VectorShiftLeft(auVar74,0x17,0x20,0);
        auVar4._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar4._0_8_ = 0x3f8000003f800000;
        auVar79 = FloatVectorAdd(auVar79,*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),2);
        auVar6._8_8_ = 0x3f8000003f800000;
        auVar6._0_8_ = 0x3f8000003f800000;
        puVar39 = *(undefined8 **)(iVar37 + 0x14);
        auVar81 = VectorAdd(auVar81,auVar6,4);
        auVar79 = FloatVectorMult(auVar79,auVar81,2,0x20);
        auVar79 = VectorBitwiseInsertIfTrue(auVar79,(undefined1  [16])0x0,auVar77);
        if (puVar39 == (undefined8 *)0x0) {
          puVar39 = local_1f0;
        }
        *puVar39 = auVar79._0_8_;
        puVar39[1] = auVar79._8_8_;
      } while (iVar66 != 0x80);
      iVar51 = iVar51 + 1;
    } while (iVar51 != iVar35);
  }
  FUN_003ae7b8(param_5,&local_1c0,param_4,puVar59 + 0x20);
  if (*(char *)(puVar59 + 0x44) != '\0') {
    *(undefined4 *)puVar59 = *(undefined4 *)(puVar59 + 0x20);
    *(undefined4 *)((int)puVar59 + 4) = *(undefined4 *)((int)puVar59 + 0x104);
    *(undefined4 *)(puVar59 + 1) = *(undefined4 *)(puVar59 + 0x21);
    *(undefined4 *)((int)puVar59 + 0xc) = *(undefined4 *)((int)puVar59 + 0x10c);
    *(undefined4 *)(puVar59 + 2) = *(undefined4 *)(puVar59 + 0x22);
    *(undefined4 *)((int)puVar59 + 0x14) = *(undefined4 *)((int)puVar59 + 0x114);
    *(undefined4 *)(puVar59 + 3) = *(undefined4 *)(puVar59 + 0x23);
    *(undefined4 *)((int)puVar59 + 0x1c) = *(undefined4 *)((int)puVar59 + 0x11c);
    *(undefined4 *)(puVar59 + 4) = *(undefined4 *)(puVar59 + 0x24);
    *(undefined4 *)((int)puVar59 + 0x24) = *(undefined4 *)((int)puVar59 + 0x124);
    *(undefined4 *)(puVar59 + 5) = *(undefined4 *)(puVar59 + 0x25);
    *(undefined4 *)((int)puVar59 + 0x2c) = *(undefined4 *)((int)puVar59 + 300);
    puVar59[6] = puVar59[0x26];
    puVar59[7] = puVar59[0x27];
    puVar59[8] = puVar59[0x28];
    puVar59[9] = puVar59[0x29];
    puVar59[10] = puVar59[0x2a];
    puVar59[0xb] = puVar59[0x2b];
    puVar59[0xc] = puVar59[0x2c];
    puVar59[0xd] = puVar59[0x2d];
    puVar59[0xe] = puVar59[0x2e];
    puVar59[0xf] = puVar59[0x2f];
    puVar59[0x10] = puVar59[0x30];
    puVar59[0x11] = puVar59[0x31];
    puVar59[0x12] = puVar59[0x32];
    puVar59[0x13] = puVar59[0x33];
    *(undefined4 *)(puVar59 + 0x14) = *(undefined4 *)(puVar59 + 0x34);
    *(undefined4 *)((int)puVar59 + 0xa4) = *(undefined4 *)((int)puVar59 + 0x1a4);
    *(undefined4 *)(puVar59 + 0x15) = *(undefined4 *)(puVar59 + 0x35);
    *(undefined4 *)((int)puVar59 + 0xac) = *(undefined4 *)((int)puVar59 + 0x1ac);
    *(undefined4 *)(puVar59 + 0x16) = *(undefined4 *)(puVar59 + 0x36);
    *(undefined4 *)((int)puVar59 + 0xb4) = *(undefined4 *)((int)puVar59 + 0x1b4);
    *(undefined4 *)(puVar59 + 0x17) = *(undefined4 *)(puVar59 + 0x37);
    *(undefined4 *)((int)puVar59 + 0xbc) = *(undefined4 *)((int)puVar59 + 0x1bc);
    *(undefined4 *)(puVar59 + 0x18) = *(undefined4 *)(puVar59 + 0x38);
    *(undefined4 *)((int)puVar59 + 0xc4) = *(undefined4 *)((int)puVar59 + 0x1c4);
    *(undefined4 *)(puVar59 + 0x19) = *(undefined4 *)(puVar59 + 0x39);
    *(undefined4 *)((int)puVar59 + 0xcc) = *(undefined4 *)((int)puVar59 + 0x1cc);
    puVar59[0x1a] = puVar59[0x3a];
    puVar59[0x1b] = puVar59[0x3b];
    puVar59[0x1c] = puVar59[0x3c];
    puVar59[0x1d] = puVar59[0x3d];
    puVar59[0x1e] = puVar59[0x3e];
    puVar59[0x1f] = puVar59[0x3f];
  }
  *(undefined1 *)(puVar59 + 0x44) = 0;
  return;
}


// ==== 0044b890  FUN_0044b890  size=226

void FUN_0044b890(int param_1)

{
  if (*(int *)(param_1 + 0x140) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x140) + -4));
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x134) + -4));
  }
  if (*(int *)(param_1 + 0x120) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x120) + -4));
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x114) + -4));
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x100) + -4));
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xf4) + -4));
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xe0) + -4));
  }
  if (*(int *)(param_1 + 0xd4) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xd4) + -4));
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xc0) + -4));
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xb4) + -4));
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0xa0) + -4));
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x94) + -4));
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x80) + -4));
  }
  FUN_004123dc(param_1);
  return;
}


// ==== 0044b98c  FUN_0044b98c  size=112

void FUN_0044b98c(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((uint)param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0x14c);
    if (param_1[2] != 0) {
      iVar4 = *param_1;
      if (param_1[1] != 0) {
        iVar2 = param_1[1] * 0x14c;
        iVar3 = iVar1;
        do {
          FUN_0044ba04(iVar3,iVar4);
          FUN_0044b890(iVar4);
          iVar2 = iVar2 + -0x14c;
          iVar4 = iVar4 + 0x14c;
          iVar3 = iVar3 + 0x14c;
        } while (iVar2 != 0);
        iVar4 = *param_1;
      }
      (*SUB_006869a4)(iVar4);
    }
    param_1[2] = param_2;
    *param_1 = iVar1;
  }
  return;
}


// ==== 0044ba04  FUN_0044ba04  size=232

int FUN_0044ba04(int param_1,int param_2)

{
  int iVar1;
  void *__dest;
  
  iVar1 = FUN_0044bd0c();
  FUN_0044bd0c(iVar1 + 0x20,param_2 + 0x20);
  FUN_0044bd0c(param_1 + 0x40,param_2 + 0x40);
  FUN_0044bd0c(param_1 + 0x60,param_2 + 0x60);
  FUN_0044bd0c(param_1 + 0x80,param_2 + 0x80);
  FUN_0044bd0c(param_1 + 0xa0,param_2 + 0xa0);
  FUN_0044bd0c(param_1 + 0xc0,param_2 + 0xc0);
  FUN_0044bd0c(param_1 + 0xe0,param_2 + 0xe0);
  FUN_0044bd0c(param_1 + 0x100,param_2 + 0x100);
  FUN_0044bd0c(param_1 + 0x120,param_2 + 0x120);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_2 + 0x144);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_2 + 0x148);
  if (*(int *)(param_2 + 0x140) != 0) {
    iVar1 = (*DAT_006869a0)(*(int *)(param_2 + 0x148) + 0x13);
    __dest = (void *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)__dest + -4) = iVar1;
    *(void **)(param_1 + 0x140) = __dest;
    memcpy(__dest,*(void **)(param_2 + 0x140),*(size_t *)(param_2 + 0x144));
    return param_1;
  }
  *(undefined4 *)(param_1 + 0x140) = 0;
  return param_1;
}


// ==== 0044bd0c  FUN_0044bd0c  size=136

undefined4 * FUN_0044bd0c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (*param_2 == 0) {
    *param_1 = 0;
  }
  else {
    iVar1 = (*DAT_006869a0)(param_2[2] * 4 + 0x13);
    pvVar2 = (void *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar2 + -4) = iVar1;
    *param_1 = pvVar2;
    memcpy(pvVar2,(void *)*param_2,param_2[1] << 2);
  }
  iVar1 = param_2[4];
  param_1[3] = param_2[3];
  param_1[4] = iVar1;
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  if (param_2[5] != 0) {
    iVar1 = (*DAT_006869a0)(param_2[7] + 0x13);
    pvVar2 = (void *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar2 + -4) = iVar1;
    param_1[5] = pvVar2;
    memcpy(pvVar2,(void *)param_2[5],param_2[6]);
    return param_1;
  }
  param_1[5] = 0;
  return param_1;
}


// ==== 0044bdbc  FUN_0044bdbc  size=246

void FUN_0044bdbc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar2 = 0x124;
    do {
      iVar4 = *param_1;
      iVar3 = iVar4 + iVar2;
      if (*(int *)(iVar3 + -0xa4) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -0xa4),*(int *)(iVar3 + -0xa0) << 2);
      }
      if (*(int *)(iVar3 + -0x84) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -0x84),*(int *)(iVar3 + -0x80) << 2);
      }
      if (*(int *)(iVar3 + -100) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -100),*(int *)(iVar3 + -0x60) << 2);
      }
      if (*(int *)(iVar3 + -0x44) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -0x44),*(int *)(iVar3 + -0x40) << 2);
      }
      if (*(int *)(iVar3 + -0x24) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -0x24),*(int *)(iVar3 + -0x20) << 2);
      }
      if (*(int *)(iVar3 + -4) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -4),*(int *)(iVar4 + iVar2) << 2);
      }
      if (*(int *)(iVar3 + -0x124) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -0x124),*(int *)(iVar3 + -0x120) << 2);
      }
      if (*(int *)(iVar3 + -0x104) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -0x104),*(int *)(iVar3 + -0x100) << 2);
      }
      if (*(int *)(iVar3 + -0xe4) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -0xe4),*(int *)(iVar3 + -0xe0) << 2);
      }
      if (*(int *)(iVar3 + -0xc4) != 0) {
        FUN_0057a3f4(*(int *)(iVar3 + -0xc4),*(int *)(iVar3 + -0xc0) << 2);
      }
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 0x14c;
    } while (iVar1 != 0);
  }
  return;
}


// ==== 0044beb4  FUN_0044beb4  size=216

void FUN_0044beb4(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if ((uint)param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0x70);
    if (param_1[2] != 0) {
      iVar7 = *param_1;
      iVar2 = param_1[1];
      if (iVar2 != 0) {
        iVar6 = 0;
        do {
          *(undefined **)(iVar1 + iVar6) = &DAT_0058f460;
          iVar3 = iVar7 + iVar6;
          iVar5 = iVar1 + iVar6;
          uVar4 = *(undefined4 *)(iVar3 + 8);
          *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar3 + 4);
          *(undefined4 *)(iVar5 + 8) = uVar4;
          *(undefined ***)(iVar1 + iVar6) = &PTR_FUN_0019220e_1_0058f474;
          uVar8 = *(undefined8 *)(iVar3 + 0x18);
          *(undefined8 *)(iVar5 + 0x10) = *(undefined8 *)(iVar3 + 0x10);
          *(undefined8 *)(iVar5 + 0x18) = uVar8;
          uVar8 = *(undefined8 *)(iVar3 + 0x28);
          *(undefined8 *)(iVar5 + 0x20) = *(undefined8 *)(iVar3 + 0x20);
          *(undefined8 *)(iVar5 + 0x28) = uVar8;
          uVar8 = *(undefined8 *)(iVar3 + 0x38);
          *(undefined8 *)(iVar5 + 0x30) = *(undefined8 *)(iVar3 + 0x30);
          *(undefined8 *)(iVar5 + 0x38) = uVar8;
          uVar8 = *(undefined8 *)(iVar3 + 0x48);
          uVar9 = *(undefined8 *)(iVar3 + 0x50);
          *(undefined8 *)(iVar5 + 0x40) = *(undefined8 *)(iVar3 + 0x40);
          *(undefined8 *)(iVar5 + 0x48) = uVar8;
          *(undefined8 *)(iVar5 + 0x50) = uVar9;
          *(undefined4 *)(iVar5 + 0x60) = *(undefined4 *)(iVar3 + 0x60);
          (*(code *)**(undefined4 **)(iVar7 + iVar6))();
          iVar6 = iVar6 + 0x70;
        } while (iVar2 * 0x70 != iVar6);
        iVar7 = *param_1;
      }
      (*SUB_006869a4)(iVar7);
    }
    param_1[2] = param_2;
    *param_1 = iVar1;
  }
  return;
}


// ==== 0044bfb4  FUN_0044bfb4  size=72

void FUN_0044bfb4(int *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_2 <= (uint)param_1[2]) {
    return;
  }
  puVar1 = (undefined8 *)(*DAT_006869a0)(param_2 << 4);
  if (param_1[2] != 0) {
    puVar2 = (undefined8 *)*param_1;
    if (param_1[1] != 0) {
      iVar3 = param_1[1] << 4;
      puVar4 = puVar1;
      do {
        uVar5 = *puVar2;
        uVar6 = puVar2[1];
        puVar2 = puVar2 + 2;
        iVar3 = iVar3 + -0x10;
        *puVar4 = uVar5;
        puVar4[1] = uVar6;
        puVar4 = puVar4 + 2;
      } while (iVar3 != 0);
      puVar2 = (undefined8 *)*param_1;
    }
    (*SUB_006869a4)(puVar2);
  }
  param_1[2] = param_2;
  *param_1 = (int)puVar1;
  return;
}


// ==== 0044c004  FUN_0044c004  size=204

undefined4 * FUN_0044c004(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0xd) = 1;
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xc] = 0x3dcccccd;
  param_1[0xe] = 0;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar4;
  param_1[0x12] = 0;
  param_1[0x13] = uVar2;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar4;
  param_1[0x16] = 0;
  param_1[0x17] = uVar2;
  param_1[0x18] = uVar3;
  param_1[0x19] = uVar4;
  param_1[0x1a] = 0;
  param_1[0x1b] = uVar2;
  param_1[0x1c] = uVar3;
  param_1[0x1d] = uVar4;
  param_1[0x1e] = 0;
  param_1[0x1f] = uVar2;
  param_1[0x20] = uVar3;
  param_1[0x21] = uVar4;
  param_1[0x22] = 0;
  param_1[0x23] = uVar2;
  param_1[0x24] = uVar3;
  param_1[0x25] = uVar4;
  param_1[0x26] = 0;
  param_1[0x27] = uVar2;
  param_1[0x28] = uVar3;
  param_1[0x29] = uVar4;
  param_1[0xb] = 0x3ca3d70a;
  param_1[3] = 0;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = uVar4;
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[7] = 2;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = 0;
  FUN_00217bc8(param_1 + 0x2a);
  FUN_0057a3f4(param_1 + 0x2f,0x90);
  *(undefined1 *)(param_1 + 0x5e) = 1;
  param_1[0x55] = uVar1;
  param_1[0x56] = uVar2;
  param_1[0x57] = uVar3;
  param_1[0x58] = uVar4;
  param_1[0x53] = 0xffffffff;
  param_1[0x54] = 0xffffffff;
  param_1[0x59] = &PTR_FUN_0019220e_1_0058f494;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0x3f800000;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0xffffffff;
  return param_1;
}


// ==== 0044c184  FUN_0044c184  size=92

void FUN_0044c184(int *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((uint)param_1[2] < param_2) {
    puVar1 = (undefined8 *)(*DAT_006869a0)(param_2 << 5);
    if (param_1[2] != 0) {
      puVar2 = (undefined8 *)*param_1;
      if (param_1[1] != 0) {
        iVar3 = param_1[1] << 5;
        puVar4 = puVar1;
        do {
          uVar5 = puVar2[1];
          iVar3 = iVar3 + -0x20;
          uVar6 = puVar2[2];
          uVar7 = puVar2[3];
          *puVar4 = *puVar2;
          puVar4[1] = uVar5;
          puVar4[2] = uVar6;
          puVar4[3] = uVar7;
          puVar2 = puVar2 + 4;
          puVar4 = puVar4 + 4;
        } while (iVar3 != 0);
        puVar2 = (undefined8 *)*param_1;
      }
      (*SUB_006869a4)(puVar2);
    }
    param_1[2] = param_2;
    *param_1 = (int)puVar1;
  }
  return;
}


// ==== 0044c1e8  FUN_0044c1e8  size=42

void FUN_0044c1e8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 4) + iVar3 * 4);
      FUN_004944b8(iVar1 + 0x10c,iVar1,iVar1,param_3);
      iVar3 = iVar3 + 1;
    } while (iVar2 != iVar3);
  }
  return;
}


// ==== 0044c212  FUN_0044c212  size=1714

/* WARNING: Restarted to delay deadcode elimination for space: register */

int * FUN_0044c212(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  int param_5,int param_6,int param_7,int *param_8,uint param_9)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int *piVar9;
  int *piVar10;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  uint *puVar11;
  uint uVar12;
  float *pfVar13;
  float fVar14;
  undefined8 *puVar15;
  int iVar16;
  float fVar17;
  int iVar18;
  int *piVar19;
  float *pfVar20;
  int iVar21;
  undefined1 (*pauVar22) [16];
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint *puVar26;
  int *piVar27;
  undefined1 (*pauVar28) [16];
  undefined8 *puVar29;
  undefined1 (*pauVar30) [16];
  int iVar31;
  uint uVar32;
  float *pfVar33;
  uint in_fpscr;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar47;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar46 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  undefined4 uVar51;
  float fVar52;
  undefined4 uVar53;
  float fVar54;
  float fVar55;
  undefined1 in_q7 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined8 uVar61;
  undefined1 auVar62 [16];
  
  auVar34._8_4_ = param_3;
  auVar34._4_4_ = param_2;
  auVar34._12_4_ = param_4;
  puVar26 = (uint *)(param_7 + 0x38);
  FUN_0044c240(puVar26,*(undefined4 *)(param_5 + 0x4a0),param_7,param_9);
  auVar46 = in_q7._4_12_;
  puVar11 = (uint *)(param_6 + 0x1c);
  uVar23 = *puVar26;
  iVar31 = param_9 * 4;
  fVar54 = *(float *)(param_7 + 0x48);
  uVar51 = *(undefined4 *)(param_7 + 0xb0);
  piVar27 = (int *)(uVar23 * iVar31);
  uVar53 = *(undefined4 *)(param_7 + 0xa8);
  iVar21 = *(int *)(param_7 + 0xb4);
  piVar9 = *(int **)(param_6 + 0x28);
  if (piVar9 <= piVar27 && (int)piVar27 - (int)piVar9 != 0) {
    if (*puVar11 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*puVar11 - 4));
    }
    piVar9 = (int *)(*DAT_006869a0)((int)piVar27 * 4 + 0x103);
    auVar46 = in_q7._4_12_;
    uVar12 = (int)piVar9 + 0x103U & 0xffffff00;
    *(int **)(uVar12 - 4) = piVar9;
    *puVar11 = uVar12;
    *(int **)(param_6 + 0x28) = piVar27;
  }
  *(uint *)(param_6 + 0x20) = uVar23;
  *(int *)(param_6 + 0x24) = iVar31;
  piVar27 = *(int **)(param_7 + 0x58);
  if (piVar27 == (int *)0x0) {
    return piVar9;
  }
  auVar34._0_4_ = (float)VectorUnsignedToFloat(param_9,(byte)(in_fpscr >> 0x16) & 3);
  fVar48 = (float)VectorUnsignedToFloat(uVar53,(byte)(in_fpscr >> 0x16) & 3);
  piVar10 = piVar27 + *(int *)(param_7 + 0x5c) * 2;
  auVar59._0_8_ = auVar34._0_8_;
  auVar59._8_4_ = 1.0 / fVar54;
  auVar59._12_4_ = param_4;
  auVar56._0_4_ = 1.0 / auVar34._0_4_;
  auVar56._4_12_ = auVar46;
  fVar55 = (float)VectorUnsignedToFloat(uVar51,(byte)(in_fpscr >> 0x16) & 3);
  fVar54 = auVar59._8_4_ * 0.5;
  fVar52 = auVar59._8_4_ * auVar34._0_4_;
  piVar9 = piVar27;
  while (piVar27[1] == -1) {
    piVar27 = (int *)*piVar27;
    if ((piVar27 == (int *)0x0) && (piVar27 = piVar9 + 2, piVar9 = piVar27, piVar27 == piVar10)) {
      return piVar10;
    }
  }
  auVar60._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar60._0_8_ = 0xbf800000bf800000;
  auVar34 = *(undefined1 (*) [16])(auVar60 << 0x40 | auVar60);
  auVar58 = auVar56;
  do {
    pfVar13 = (float *)(*(int *)(param_7 + 0x68) + piVar27[1] * 0x1c);
    piVar19 = (int *)pfVar13[4];
    if ((uint)pfVar13[5] <= iVar21 - 1U) {
      fVar14 = pfVar13[6];
      if (-1 < (int)fVar14 << 0x1c) {
        fVar17 = *(float *)(param_7 + 0x54);
        pfVar13[6] = (float)((uint)fVar14 | 8);
        pfVar13[3] = fVar17;
        if (*(int *)(param_7 + 0x3c) != 0) {
          uVar23 = 0;
          do {
            iVar18 = uVar23 * *(int *)(param_7 + 0x90);
            uVar23 = uVar23 + 1;
            iVar18 = *(int *)(param_7 + 0x88) + iVar18 * 4 + (int)piVar19 * 0x20;
            *(undefined8 *)(iVar18 + 0x10) = 0;
            *(undefined8 *)(iVar18 + 0x18) = 0;
          } while (uVar23 < *(uint *)(param_7 + 0x3c));
        }
      }
    }
    fVar14 = *(float *)(param_7 + 0x4c);
    fVar17 = *pfVar13;
    auVar62._12_4_ = auVar59._12_4_;
    auVar62._0_8_ = auVar59._0_8_;
    auVar62._8_4_ = pfVar13[1];
    auVar35._4_12_ = auVar62._4_12_;
    auVar35._0_4_ = *(undefined4 *)(param_7 + 0x48);
    in_fpscr = in_fpscr & 0xfffffff;
    if (ABS(auVar62._8_4_ - fVar17) <= fVar54) {
      *pfVar13 = auVar62._8_4_;
      fVar50 = 0.0;
      fVar17 = auVar62._8_4_ + 0.0;
      in_fpscr = in_fpscr | (uint)(fVar17 < fVar14) << 0x1f;
      uVar23 = in_fpscr | (uint)(NAN(fVar17) || NAN(fVar14)) << 0x1c;
      if ((byte)(in_fpscr >> 0x1f) != ((byte)(uVar23 >> 0x1c) & 1)) goto LAB_0044c5e4;
LAB_0044c5ba:
      fVar50 = fVar14 - auVar35._8_4_;
      uVar12 = uVar23 & 0xfffffff | (uint)(fVar50 < 0.0) << 0x1f | (uint)(fVar50 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar50) << 0x1d;
      if ((int)uVar12 < 0) {
        fVar50 = 0.0;
      }
    }
    else {
      fVar49 = *(float *)(param_7 + 0x50);
      fVar50 = -fVar49;
      fVar47 = ((auVar62._8_4_ + fVar17) * 0.5 - fVar17) / fVar52;
      if ((int)(in_fpscr | (uint)(fVar47 < fVar50) << 0x1f | (uint)(fVar47 == fVar50) << 0x1e |
               (uint)(fVar50 <= fVar47) << 0x1d) < 0) {
        fVar47 = fVar50;
      }
      fVar50 = fVar49;
      if ((int)(in_fpscr | (uint)(fVar47 < fVar49) << 0x1f | (uint)(fVar47 == fVar49) << 0x1e |
               (uint)(fVar49 <= fVar47) << 0x1d) < 0) {
        fVar50 = fVar47;
      }
      if (fVar49 < ABS(pfVar13[2])) {
        fVar50 = pfVar13[2];
      }
      fVar50 = fVar52 * fVar50;
      auVar35._8_4_ = fVar17;
      auVar35._12_4_ = auVar62._12_4_;
      fVar17 = fVar50 + fVar17;
      in_fpscr = in_fpscr | (uint)(fVar17 < fVar14) << 0x1f;
      uVar23 = in_fpscr | (uint)(NAN(fVar17) || NAN(fVar14)) << 0x1c;
      if ((byte)(in_fpscr >> 0x1f) == ((byte)(uVar23 >> 0x1c) & 1)) goto LAB_0044c5ba;
LAB_0044c5e4:
      uVar12 = uVar23 & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f | (uint)(fVar17 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar17) << 0x1d;
      if ((int)uVar12 < 0) {
        fVar14 = auVar35._8_4_;
        uVar23 = uVar23 & 0xfffffff | (uint)(fVar14 < -0.0) << 0x1f | (uint)(fVar14 == -0.0) << 0x1e
        ;
        uVar12 = uVar23 | (uint)NAN(fVar14) << 0x1c;
        bVar5 = (byte)(uVar23 >> 0x18);
        fVar50 = -fVar14;
        if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
          fVar50 = 0.0;
        }
      }
    }
    fVar14 = fVar48 - auVar35._8_4_ * *(float *)(param_7 + 0x48);
    uVar23 = uVar12 & 0xfffffff | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e |
             (uint)(0.0 <= fVar14) << 0x1d;
    if ((int)uVar23 < 0) {
      fVar14 = fVar14 + fVar55;
    }
    uVar12 = *puVar26;
    if (uVar12 != 0) {
      auVar36._4_12_ = auVar35._4_12_;
      uVar32 = 0;
      auVar36._0_4_ = auVar58._0_4_ * auVar35._0_4_ * fVar50;
      fVar17 = 1.0 - auVar36._0_4_;
      uVar61 = CONCAT44(fVar17,fVar17);
      auVar57._8_8_ = uVar61;
      auVar57._0_8_ = uVar61;
      do {
        if (param_9 != 0) {
          uVar12 = 0;
          pauVar30 = (undefined1 (*) [16])
                     (*(int *)(param_7 + 0x98) + *(int *)(param_7 + 0xa0) * uVar32 * 4);
          puVar29 = (undefined8 *)(*puVar11 + *(int *)(param_6 + 0x24) * uVar32 * 4);
          fVar47 = fVar14;
          do {
            while( true ) {
              while( true ) {
                uVar1 = uVar23 & 0xfffffff;
                uVar24 = uVar1 | (uint)(fVar47 < fVar55) << 0x1f;
                uVar23 = uVar24 | (uint)(NAN(fVar47) || NAN(fVar55)) << 0x1c;
                if ((byte)(uVar24 >> 0x1f) != ((byte)(uVar23 >> 0x1c) & 1)) break;
                fVar47 = fVar47 - fVar55;
              }
              auVar37._4_12_ = auVar36._4_12_;
              auVar37._0_4_ = ((fVar55 - fVar47) + -1.0) / fVar17;
              auVar40._12_4_ = auVar36._12_4_;
              auVar40._0_8_ = auVar37._0_8_;
              auVar40._8_4_ = (uint)(0.0 < auVar37._0_4_) * (int)auVar37._0_4_;
              uVar23 = uVar1 | (uint)(auVar37._0_4_ == 1.0) << 0x1e |
                       (uint)(1.0 <= auVar37._0_4_) << 0x1d;
              uVar24 = auVar40._8_4_;
              if (param_9 - uVar12 < auVar40._8_4_) {
                uVar24 = param_9 - uVar12;
              }
              bVar5 = (byte)(uVar23 >> 0x18);
              auVar46 = auVar40._4_12_;
              if (!(bool)(bVar5 >> 5 & 1) || (bool)(bVar5 >> 6)) break;
              uVar23 = uVar1 | (uint)(fVar17 == 1.0) << 0x1e;
              if ((byte)(uVar23 >> 0x1e) == 0) {
                if (uVar24 != 0) {
                  fVar49 = (float)((uint)(0.0 < fVar47) * (int)fVar47);
                  pauVar22 = pauVar30 + (int)fVar49;
                  floorf(fVar49);
                  pauVar28 = pauVar22 + 1;
                  uVar2 = CONCAT44(fVar47 - extraout_r0_01,fVar47 - extraout_r0_01);
                  auVar40._8_8_ = uVar2;
                  auVar40._0_8_ = uVar2;
                  puVar15 = puVar29;
                  do {
                    auVar59 = FloatVectorSub(*pauVar28,*pauVar22,2,0x20);
                    auVar59 = FloatVectorMult(auVar40,auVar59,2,0x20);
                    auVar40 = FloatVectorAdd(auVar57,auVar40,2);
                    auVar59 = FloatVectorAdd(*pauVar22,auVar59,2);
                    fVar49 = auVar40._0_4_;
                    uVar1 = uVar23 & 0xfffffff | (uint)(fVar49 < 1.0) << 0x1f |
                            (uint)(fVar49 == 1.0) << 0x1e;
                    uVar23 = uVar1 | (uint)NAN(fVar49) << 0x1c;
                    bVar5 = (byte)(uVar1 >> 0x18);
                    *puVar15 = auVar59._0_8_;
                    puVar15[1] = auVar59._8_8_;
                    puVar15 = puVar15 + 2;
                    if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)) {
                      do {
                        pauVar22 = pauVar28;
                        auVar40 = FloatVectorAdd(auVar40,auVar34,2);
                        pauVar28 = pauVar22 + 1;
                        fVar49 = auVar40._0_4_;
                        uVar1 = uVar23 & 0xfffffff | (uint)(fVar49 < 1.0) << 0x1f |
                                (uint)(fVar49 == 1.0) << 0x1e;
                        uVar23 = uVar1 | (uint)NAN(fVar49) << 0x1c;
                        bVar5 = (byte)(uVar1 >> 0x18);
                      } while (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar23 >> 0x1c) & 1)
                              );
                    }
                  } while (puVar15 != puVar29 + uVar24 * 2);
                }
              }
              else {
                floorf(auVar37._0_4_);
                auVar38._4_12_ = auVar40._4_12_;
                auVar6._12_4_ = 0;
                auVar6._0_12_ = auVar38._4_12_;
                auVar40 = auVar6 << 0x20;
                if (uVar24 != 0) {
                  iVar18 = uVar24 << 4;
                  uVar2 = CONCAT44(fVar47 - extraout_r0,fVar47 - extraout_r0);
                  auVar3._8_8_ = uVar2;
                  auVar3._0_8_ = uVar2;
                  auVar38._0_4_ = (uint)(0.0 < fVar47) * (int)fVar47;
                  pauVar28 = pauVar30 + auVar38._0_4_;
                  puVar15 = puVar29;
                  do {
                    auVar59 = *pauVar28;
                    pauVar28 = pauVar28 + 1;
                    iVar18 = iVar18 + -0x10;
                    auVar60 = FloatVectorSub(*pauVar28,auVar59,2,0x20);
                    auVar60 = FloatVectorMult(auVar3,auVar60,2,0x20);
                    auVar59 = FloatVectorAdd(auVar59,auVar60,2);
                    *puVar15 = auVar59._0_8_;
                    puVar15[1] = auVar59._8_8_;
                    puVar15 = puVar15 + 2;
                    auVar40 = auVar38;
                  } while (iVar18 != 0);
                }
              }
              auVar36._4_12_ = auVar40._4_12_;
              uVar12 = uVar12 + uVar24;
              fVar49 = (float)VectorUnsignedToFloat(uVar24,(byte)(uVar23 >> 0x16) & 3);
              auVar36._0_4_ = fVar17 * fVar49;
              fVar47 = fVar47 + auVar36._0_4_;
              puVar29 = puVar29 + uVar24 * 2;
              if (param_9 <= uVar12) goto LAB_0044c650;
            }
            fVar49 = (float)((uint)(0.0 < fVar47) * (int)fVar47);
            auVar59 = pauVar30[(int)fVar49];
            auVar60 = FloatVectorSub(*pauVar30,auVar59,2,0x20);
            floorf(fVar49);
            uVar12 = uVar12 + 1;
            auVar39._0_4_ = fVar47 - extraout_r0_00;
            auVar39._4_12_ = auVar46;
            uVar51 = VectorGetElement(auVar39._0_8_,0,4,0);
            auVar60 = VectorMultiply(auVar60,uVar51,4);
            auVar36._4_12_ = auVar46;
            auVar36._0_4_ = fVar17;
            auVar59 = FloatVectorAdd(auVar59,auVar60,2);
            *puVar29 = auVar59._0_8_;
            puVar29[1] = auVar59._8_8_;
            fVar47 = fVar47 + fVar17;
            puVar29 = puVar29 + 2;
          } while (uVar12 < param_9);
LAB_0044c650:
          uVar12 = *puVar26;
        }
        uVar32 = uVar32 + 1;
      } while (uVar32 < uVar12);
      auVar58._4_12_ = auVar57._4_12_;
      auVar58._0_4_ = auVar56._0_4_;
      auVar35._12_4_ = auVar36._12_4_;
      auVar35._0_8_ = auVar36._0_8_;
      auVar35._8_4_ = *pfVar13;
    }
    auVar41._12_4_ = auVar35._12_4_;
    auVar41._0_8_ = auVar35._0_8_;
    auVar41._8_4_ = fVar50 + auVar35._8_4_;
    auVar42._4_12_ = auVar41._4_12_;
    auVar42._0_4_ = pfVar13[3];
    uVar12 = uVar23 & 0xfffffff | (uint)(auVar42._0_4_ < 0.0) << 0x1f |
             (uint)(auVar42._0_4_ == 0.0) << 0x1e;
    uVar32 = uVar12 | (uint)NAN(auVar42._0_4_) << 0x1c;
    bVar5 = (byte)(uVar12 >> 0x18);
    *pfVar13 = auVar41._8_4_;
    auVar59._0_8_ = auVar42._0_8_;
    auVar59._8_4_ = 0.0;
    auVar59._12_4_ = auVar41._12_4_;
    if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar32 >> 0x1c) & 1)) {
      fVar14 = fVar52 / auVar42._0_4_;
      uVar32 = uVar23 & 0xfffffff | (uint)(fVar14 < 1.0) << 0x1f | (uint)(fVar14 == 1.0) << 0x1e |
               (uint)(1.0 <= fVar14) << 0x1d;
      auVar59._8_4_ = 1.0;
      if ((int)uVar32 < 0) {
        auVar59._8_4_ = fVar14;
      }
    }
    uVar23 = *(uint *)(param_7 + 0x3c);
    pfVar33 = pfVar13 + 3;
    if (uVar23 != 0) {
      auVar43._4_12_ = auVar59._4_12_;
      auVar43._0_4_ = auVar58._0_4_ * auVar59._8_4_;
      uVar12 = 0;
      uVar61 = CONCAT44(auVar43._0_4_,auVar43._0_4_);
      auVar4._8_8_ = uVar61;
      auVar4._0_8_ = uVar61;
      do {
        pauVar30 = (undefined1 (*) [16])
                   (*(int *)(param_7 + 0x88) + uVar12 * *(int *)(param_7 + 0x90) * 4 +
                   (int)piVar19 * 0x20);
        auVar59 = *pauVar30;
        uVar61 = FloatVectorAdd(auVar59._8_8_,auVar59._0_8_,2);
        auVar43._0_8_ = FloatVectorPairwiseAdd(uVar61,uVar61,2);
        uVar32 = uVar32 & 0xfffffff | (uint)((float)auVar43._0_8_ == 0.0) << 0x1e;
        if ((byte)(uVar32 >> 0x1e) == 0) {
LAB_0044c8d2:
          if (param_9 != 0) {
            auVar60 = FloatVectorSub(pauVar30[1],auVar59,2,0x20);
            auVar60 = FloatVectorMult(auVar4,auVar60,2,0x20);
            pfVar20 = (float *)(*param_8 + uVar12 * param_8[2] * 4);
            uVar23 = uVar12;
            if (*puVar26 <= uVar12) {
              uVar23 = *puVar26 - 1;
            }
            pauVar28 = (undefined1 (*) [16])(*puVar11 + *(int *)(param_6 + 0x24) * uVar23 * 4);
            iVar18 = iVar31;
            do {
              auVar62 = *pauVar28;
              pauVar28 = pauVar28 + 1;
              iVar18 = iVar18 + -4;
              auVar62 = FloatVectorMult(auVar59,auVar62,2,0x20);
              auVar44._4_12_ = auVar43._4_12_;
              auVar44._0_4_ = *pfVar20;
              auVar59 = FloatVectorAdd(auVar60,auVar59,2);
              uVar61 = FloatVectorAdd(auVar62._8_8_,auVar62._0_8_,2);
              auVar45._0_8_ = auVar44._0_8_;
              auVar45._8_8_ = FloatVectorPairwiseAdd(uVar61,uVar61,2);
              auVar43._4_12_ = auVar45._4_12_;
              auVar43._0_4_ = auVar44._0_4_ + (float)auVar45._8_8_;
              *pfVar20 = auVar43._0_4_;
              pfVar20 = pfVar20 + 1;
            } while (iVar18 != 0);
          }
          *(longlong *)*pauVar30 = auVar59._0_8_;
          *(longlong *)(*pauVar30 + 8) = auVar59._8_8_;
          uVar23 = *(uint *)(param_7 + 0x3c);
        }
        else {
          auVar60 = FloatVectorCompareEqual(pauVar30[1],auVar59,2);
          uVar61 = VectorPairwiseMin(auVar60._8_8_,auVar60._0_8_,4,1);
          uVar61 = VectorPairwiseMin(uVar61,uVar61,4,1);
          if ((int)uVar61 == 0) goto LAB_0044c8d2;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar23);
      auVar59._4_12_ = auVar43._4_12_;
      auVar59._0_4_ = *pfVar33;
    }
    fVar14 = auVar59._0_4_;
    in_fpscr = uVar32 & 0xfffffff | (uint)(fVar14 == fVar52) << 0x1e |
               (uint)(fVar52 <= fVar14) << 0x1d;
    bVar5 = (byte)(in_fpscr >> 0x18);
    if ((bool)(bVar5 >> 5 & 1) && !(bool)(bVar5 >> 6)) {
      uVar23 = uVar32 & 0xfffffff | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
      in_fpscr = uVar23 | (uint)NAN(fVar14) << 0x1c;
      bVar5 = (byte)(uVar23 >> 0x18);
      if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        auVar59._0_4_ = fVar14 - fVar52;
        *pfVar33 = auVar59._0_4_;
      }
LAB_0044c9d4:
      piVar27 = (int *)*piVar27;
      while( true ) {
        while (piVar27 == (int *)0x0) {
          piVar27 = piVar9 + 2;
          piVar9 = piVar27;
          if (piVar27 == piVar10) {
            return piVar10;
          }
        }
        piVar19 = (int *)(piVar27[1] + 1);
        if (piVar19 != (int *)0x0) break;
        piVar27 = (int *)*piVar27;
      }
    }
    else {
      *pfVar33 = 0.0;
      if ((uint)*(float *)(param_7 + 0xb4) <= (uint)pfVar13[5]) goto LAB_0044c9d4;
      iVar25 = piVar27[1];
      piVar27[1] = -1;
      *(undefined4 *)(*(int *)(param_7 + 0x60) + iVar25 * 4) = 0;
      iVar18 = *(int *)(param_7 + 0x70);
      if (iVar18 == *(int *)(param_7 + 0x74)) {
        iVar16 = iVar18 << 1;
        if (iVar18 == 0) {
          iVar16 = 8;
        }
        FUN_00408da0(param_7 + 0x6c,iVar16);
        auVar7._12_4_ = 0;
        auVar7._0_12_ = auVar59._4_12_;
        auVar59 = auVar7 << 0x20;
        iVar18 = *(int *)(param_7 + 0x70);
      }
      *(int *)(*(int *)(param_7 + 0x6c) + iVar18 * 4) = iVar25;
      *(int *)(param_7 + 0x70) = *(int *)(param_7 + 0x70) + 1;
      *(int *)(param_7 + 0x78) = *(int *)(param_7 + 0x78) + -1;
      piVar27 = (int *)*piVar27;
      do {
        for (; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
          if (piVar27[1] != -1) goto LAB_0044ca02;
        }
        piVar27 = piVar9 + 2;
        piVar9 = piVar27;
      } while (piVar27 != piVar10);
      piVar27 = (int *)0x0;
      piVar9 = piVar10;
LAB_0044ca02:
      if ((int *)(*(int *)(param_7 + 0xd0) + -1) == piVar19) {
        *(int **)(param_7 + 0xd0) = piVar19;
      }
      else {
        iVar18 = *(int *)(param_7 + 200);
        if (iVar18 == *(int *)(param_7 + 0xcc)) {
          iVar25 = iVar18 << 1;
          if (iVar18 == 0) {
            iVar25 = 8;
          }
          FUN_00408da0(param_7 + 0xc4,iVar25);
          auVar8._12_4_ = 0;
          auVar8._0_12_ = auVar59._4_12_;
          auVar59 = auVar8 << 0x20;
          iVar18 = *(int *)(param_7 + 200);
        }
        *(int **)(*(int *)(param_7 + 0xc4) + iVar18 * 4) = piVar19;
        piVar19 = (int *)(*(int *)(param_7 + 200) + 1);
        *(int **)(param_7 + 200) = piVar19;
      }
    }
    if (piVar27 == (int *)0x0) {
      return piVar19;
    }
  } while( true );
}


// ==== 0044c240  FUN_0044c240  size=356

void FUN_0044c240(uint *param_1,uint param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint extraout_r1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = *param_1;
  uVar1 = param_1[0x19];
  uVar6 = param_1[0x1d];
  uVar9 = param_1[0x1e];
  param_1[0x1c] = uVar6;
  uVar5 = uVar9 * 4;
  uVar3 = param_2;
  if (uVar1 == uVar7) {
    uVar3 = param_1[0x1a];
  }
  if (uVar1 != uVar7 || uVar3 != uVar5) {
    uVar6 = uVar7 * uVar5;
    uVar3 = param_1[0x18];
    if (param_1[0x1b] <= uVar6 && uVar6 - param_1[0x1b] != 0) {
      if (uVar3 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(uVar3 - 4));
      }
      iVar2 = (*DAT_006869a0)(uVar6 * 4 + 0x13);
      uVar3 = iVar2 + 0x13U & 0xfffffff0;
      *(int *)(uVar3 - 4) = iVar2;
      param_1[0x18] = uVar3;
      param_1[0x1b] = uVar6;
    }
    param_1[0x19] = uVar7;
    param_1[0x1a] = uVar5;
    if (uVar3 != 0) {
      FUN_0057a3f4(uVar3,uVar9 * uVar7 * 0x10);
    }
    if (param_1[0x21] < 0x181) {
      if (param_1[0x22] >> 7 < 3) {
        if (param_1[0x20] != 0) {
          (*SUB_006869a4)(*(undefined4 *)(param_1[0x20] - 4));
        }
        iVar2 = (*DAT_006869a0)(0x193);
        uVar3 = iVar2 + 0x13U & 0xfffffff0;
        *(int *)(uVar3 - 4) = iVar2;
        param_1[0x20] = uVar3;
        param_1[0x22] = 0x180;
      }
      param_1[0x21] = 0x180;
    }
    FUN_0057a3f4(param_1[0x20],0x180);
    uVar1 = *param_1;
    uVar6 = param_1[0x1d];
  }
  if (uVar1 != 0) {
    if (param_4 == 0) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    else {
      uVar3 = 0;
      uVar1 = param_1[0x1e];
      while( true ) {
        uVar9 = 0;
        uVar7 = param_1[0x1a];
        uVar5 = param_1[0x18];
        iVar2 = *param_3;
        iVar4 = param_3[2];
        do {
          uVar8 = uVar1 - uVar6;
          if (param_4 - uVar9 < uVar1 - uVar6) {
            uVar8 = param_4 - uVar9;
          }
          FUN_0044d488(param_1,param_2,uVar5 + uVar3 * uVar7 * 4 + uVar6 * 0x10,
                       iVar2 + uVar3 * iVar4 * 4 + uVar9 * 4,uVar8);
          uVar1 = param_1[0x1e];
          FUN_0057a3fc(uVar8 + uVar6,uVar1);
          uVar9 = uVar9 + uVar8;
          uVar6 = extraout_r1;
        } while (uVar9 < param_4);
        uVar3 = uVar3 + 1;
        if (*param_1 <= uVar3) break;
        uVar6 = param_1[0x1d];
      }
    }
  }
  param_1[0x1d] = uVar6;
  return;
}


// ==== 0044ca4c  FUN_0044ca4c  size=1758

void FUN_0044ca4c(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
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
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 local_240;
  undefined8 uStack_238;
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
  undefined1 local_160 [16];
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
  undefined8 local_80;
  undefined8 uStack_78;
  
  bVar1 = 0;
  if (*(int *)(param_2 + 0xc0) != 0) {
    bVar1 = *(byte *)(param_1 + 0x19c);
  }
  if ((*(int *)(param_2 + 0xc0) == 0 || (bVar1 & 1) == 0) || ((int)((uint)*param_2 << 0x1d) < 0)) {
    return;
  }
  pauVar7 = *(undefined1 (**) [16])(param_2 + 0xb4);
  uVar11 = *(uint *)(param_3 + 0x3c);
  auVar28 = *pauVar7;
  pauVar10 = &local_160;
  auVar30 = FloatVectorMult(auVar28,pauVar7[2],2,0x20);
  auVar31 = FloatVectorMult(auVar28,pauVar7[3],2,0x20);
  auVar17 = FloatVectorMult(auVar28,pauVar7[4],2,0x20);
  auVar26 = FloatVectorMult(auVar28,pauVar7[6],2,0x20);
  auVar24 = FloatVectorMult(auVar28,pauVar7[7],2,0x20);
  auVar12 = pauVar7[9];
  auVar22 = FloatVectorMult(auVar28,pauVar7[8],2,0x20);
  local_f0 = auVar12._0_8_;
  uStack_e8 = auVar12._8_8_;
  auVar12 = FloatVectorMult(auVar28,auVar12,2,0x20);
  local_190 = auVar12._0_8_;
  uStack_188 = auVar12._8_8_;
  uVar8 = uVar11;
  if (0xf < uVar11) {
    uVar8 = 0x10;
  }
  auVar13 = FloatVectorMult(auVar28,pauVar7[5],2,0x20);
  auVar15 = FloatVectorMult(auVar28,pauVar7[1],2,0x20);
  auVar12 = pauVar7[10];
  auVar16 = FloatVectorMult(auVar28,auVar12,2,0x20);
  local_e0 = auVar12._0_8_;
  uStack_d8 = auVar12._8_8_;
  auVar12 = pauVar7[0xb];
  local_d0 = auVar12._0_8_;
  uStack_c8 = auVar12._8_8_;
  auVar18 = FloatVectorMult(auVar28,auVar12,2,0x20);
  auVar12 = FloatVectorMult(auVar28,pauVar7[0x10],2,0x20);
  local_1b0 = auVar12._0_8_;
  uStack_1a8 = auVar12._8_8_;
  auVar29 = FloatVectorMult(auVar28,pauVar7[0xf],2,0x20);
  auVar20 = FloatVectorMult(auVar28,pauVar7[0xe],2,0x20);
  auVar21 = FloatVectorMult(auVar28,pauVar7[0xd],2,0x20);
  auVar19 = FloatVectorMult(auVar28,pauVar7[0xc],2,0x20);
  local_1a0 = auVar29._0_8_;
  uStack_198 = auVar29._8_8_;
  if (*(uint *)(param_2 + 0xc0) < 2) {
    local_1f0 = auVar16._0_8_;
    uStack_1e8 = auVar16._8_8_;
    local_240 = auVar22._0_8_;
    uStack_238 = auVar22._8_8_;
    local_1c0 = auVar13._0_8_;
    uStack_1b8 = auVar13._8_8_;
  }
  else {
    local_1d0 = auVar20._0_8_;
    uStack_1c8 = auVar20._8_8_;
    iVar9 = *(uint *)(param_2 + 0xc0) - 1;
    local_1e0 = auVar21._0_8_;
    uStack_1d8 = auVar21._8_8_;
    do {
      auVar29 = pauVar7[0x11];
      iVar9 = iVar9 + -1;
      auVar28 = FloatVectorAdd(auVar28,auVar29,2);
      auVar20 = FloatVectorMult(auVar29,pauVar7[0x21],2,0x20);
      auVar21 = FloatVectorMult(auVar29,pauVar7[0x20],2,0x20);
      auVar12._8_8_ = uStack_1a8;
      auVar12._0_8_ = local_1b0;
      auVar12 = FloatVectorAdd(auVar20,auVar12,2);
      auVar27 = FloatVectorMult(auVar29,pauVar7[0x1f],2,0x20);
      local_1b0 = auVar12._0_8_;
      uStack_1a8 = auVar12._8_8_;
      auVar23._8_8_ = uStack_198;
      auVar23._0_8_ = local_1a0;
      auVar20 = FloatVectorAdd(auVar21,auVar23,2);
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x1e],2,0x20);
      local_1a0 = auVar20._0_8_;
      uStack_198 = auVar20._8_8_;
      auVar25 = FloatVectorMult(auVar29,pauVar7[0x1c],2,0x20);
      auVar20._8_8_ = uStack_1c8;
      auVar20._0_8_ = local_1d0;
      auVar20 = FloatVectorAdd(auVar27,auVar20,2);
      auVar21 = FloatVectorMult(auVar29,pauVar7[0x1d],2,0x20);
      local_1d0 = auVar20._0_8_;
      uStack_1c8 = auVar20._8_8_;
      auVar19 = FloatVectorAdd(auVar21,auVar19,2);
      auVar21._8_8_ = uStack_1d8;
      auVar21._0_8_ = local_1e0;
      auVar21 = FloatVectorAdd(auVar23,auVar21,2);
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x1b],2,0x20);
      local_1e0 = auVar21._0_8_;
      uStack_1d8 = auVar21._8_8_;
      auVar18 = FloatVectorAdd(auVar25,auVar18,2);
      auVar16 = FloatVectorAdd(auVar23,auVar16,2);
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x1a],2,0x20);
      auVar25._8_8_ = uStack_188;
      auVar25._0_8_ = local_190;
      auVar23 = FloatVectorAdd(auVar23,auVar25,2);
      local_190 = auVar23._0_8_;
      uStack_188 = auVar23._8_8_;
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x19],2,0x20);
      auVar22 = FloatVectorAdd(auVar23,auVar22,2);
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x18],2,0x20);
      auVar24 = FloatVectorAdd(auVar23,auVar24,2);
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x17],2,0x20);
      auVar26 = FloatVectorAdd(auVar23,auVar26,2);
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x16],2,0x20);
      auVar13 = FloatVectorAdd(auVar23,auVar13,2);
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x15],2,0x20);
      auVar17 = FloatVectorAdd(auVar23,auVar17,2);
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x14],2,0x20);
      auVar31 = FloatVectorAdd(auVar23,auVar31,2);
      auVar23 = FloatVectorMult(auVar29,pauVar7[0x13],2,0x20);
      auVar30 = FloatVectorAdd(auVar23,auVar30,2);
      auVar29 = FloatVectorMult(auVar29,pauVar7[0x12],2,0x20);
      auVar15 = FloatVectorAdd(auVar29,auVar15,2);
      pauVar7 = pauVar7 + 0x11;
    } while (iVar9 != 0);
    local_240 = auVar22._0_8_;
    uStack_238 = auVar22._8_8_;
    local_1f0 = auVar16._0_8_;
    uStack_1e8 = auVar16._8_8_;
    local_1c0 = auVar13._0_8_;
    local_130 = local_1c0;
    uStack_1b8 = auVar13._8_8_;
    uStack_128 = uStack_1b8;
  }
  auVar13 = VectorReciprocalSquareRootEstimate(auVar28,1);
  auVar16._8_8_ = 0x26901d7d26901d7d;
  auVar16._0_8_ = 0x26901d7d26901d7d;
  auVar22 = FloatVectorCompareGreaterThan(auVar28,auVar16,2);
  auVar29._8_8_ = 0x3f8000003f800000;
  auVar29._0_8_ = 0x3f8000003f800000;
  auVar16 = VectorBitwiseSelect(auVar22,auVar28,auVar29);
  auVar22 = VectorCompareEqual(auVar28,0,4);
  auVar13 = auVar13 & ~auVar22;
  auVar22 = VectorReciprocalEstimate(auVar16,1);
  auVar29 = FloatVectorMult(auVar28,auVar13,2,0x20);
  auVar23 = VectorReciprocalStep(auVar16,auVar22);
  auVar16 = VectorReciprocalSquareRootStep(auVar29,auVar13);
  auVar29 = FloatVectorMult(auVar22,auVar23,2,0x20);
  auVar25 = FloatVectorMult(auVar16,auVar13,2,0x20);
  auVar23 = FloatVectorMult(auVar29,auVar31,2,0x20);
  auVar13 = FloatVectorMult(auVar29,auVar18,2,0x20);
  auVar16 = FloatVectorMult(auVar29,auVar19,2,0x20);
  auVar31._8_8_ = uStack_198;
  auVar31._0_8_ = local_1a0;
  auVar22 = FloatVectorMult(auVar29,auVar24,2,0x20);
  auVar24._8_8_ = uStack_1b8;
  auVar24._0_8_ = local_1c0;
  auVar18 = FloatVectorMult(auVar29,auVar31,2,0x20);
  auVar31 = FloatVectorMult(auVar29,auVar12,2,0x20);
  auVar24 = FloatVectorMult(auVar29,auVar24,2,0x20);
  auVar12 = FloatVectorMult(auVar29,auVar30,2,0x20);
  local_150 = auVar23._0_8_;
  uStack_148 = auVar23._8_8_;
  auVar27 = FloatVectorMult(auVar29,auVar17,2,0x20);
  local_110 = auVar22._0_8_;
  uStack_108 = auVar22._8_8_;
  auVar23 = FloatVectorMult(auVar29,auVar26,2,0x20);
  auVar19 = FloatVectorMult(auVar29,auVar21,2,0x20);
  auVar30 = FloatVectorMult(auVar29,auVar20,2,0x20);
  local_130 = auVar24._0_8_;
  uStack_128 = auVar24._8_8_;
  auVar24 = FloatVectorMult(auVar15,auVar29,2,0x20);
  auVar17._8_8_ = uStack_238;
  auVar17._0_8_ = local_240;
  auVar17 = FloatVectorMult(auVar29,auVar17,2,0x20);
  local_160._0_8_ = auVar12._0_8_;
  local_160._8_8_ = auVar12._8_8_;
  auVar14 = auVar12._4_12_;
  local_140 = auVar27._0_8_;
  uStack_138 = auVar27._8_8_;
  local_100 = auVar17._0_8_;
  uStack_f8 = auVar17._8_8_;
  auVar22._8_8_ = uStack_1e8;
  auVar22._0_8_ = local_1f0;
  auVar26._8_8_ = uStack_188;
  auVar26._0_8_ = local_190;
  FloatVectorMult(auVar29,auVar22,2,0x20);
  auVar12 = FloatVectorMult(auVar29,auVar26,2,0x20);
  local_120 = auVar23._0_8_;
  uStack_118 = auVar23._8_8_;
  local_f0 = auVar12._0_8_;
  uStack_e8 = auVar12._8_8_;
  local_90 = auVar18._0_8_;
  uStack_88 = auVar18._8_8_;
  local_d0 = auVar13._0_8_;
  uStack_c8 = auVar13._8_8_;
  local_80 = auVar31._0_8_;
  uStack_78 = auVar31._8_8_;
  local_c0 = auVar16._0_8_;
  uStack_b8 = auVar16._8_8_;
  local_b0 = auVar19._0_8_;
  uStack_a8 = auVar19._8_8_;
  local_a0 = auVar30._0_8_;
  uStack_98 = auVar30._8_8_;
  if (*(int *)(param_3 + 0x58) != 0) {
    piVar5 = (int *)(*(int *)(param_3 + 0x58) + (uint)(*(int *)(param_3 + 0x5c) != 1) * 8);
    do {
      iVar9 = piVar5[1];
      if (((iVar9 != -1) && (*(int *)(*(int *)(param_3 + 0x60) + iVar9 * 4) == 1)) &&
         (*(int *)(*(int *)(param_3 + 100) + iVar9 * 4) == 1)) {
        if (*(int *)(param_3 + 0x68) != 0) {
          puVar2 = (undefined4 *)(*(int *)(param_3 + 0x68) + iVar9 * 0x1c);
          goto LAB_0044d02a;
        }
        break;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  auVar30._4_12_ = auVar18._4_12_;
  auVar30._0_4_ = *(undefined4 *)(param_2 + 200);
  puVar2 = (undefined4 *)FUN_004c43e0(param_3 + 0x38,1);
  *puVar2 = auVar30._0_4_;
  auVar14 = extraout_var;
  if (*(int *)(param_3 + 0x3c) != 0) {
    uVar4 = 0;
    do {
      iVar9 = uVar4 * *(int *)(param_3 + 0x90);
      uVar4 = uVar4 + 1;
      puVar6 = (undefined4 *)(*(int *)(param_3 + 0x88) + iVar9 * 4 + puVar2[4] * 0x20);
      *puVar6 = 0;
      puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar6[4] = 0;
      puVar6[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar6[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar6[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    } while (uVar4 < *(uint *)(param_3 + 0x3c));
  }
LAB_0044d02a:
  puVar2[5] = *(undefined4 *)(param_3 + 0xb4);
  auVar15._0_8_ = auVar14._0_8_ << 0x20;
  auVar15._12_4_ = auVar14._8_4_;
  auVar15._8_4_ = *(undefined4 *)(param_1 + 0x68);
  auVar13 = auVar15;
  if (*(char *)(param_3 + 0x156) == '\0') {
    auVar13._4_12_ = auVar15._4_12_;
    auVar13._0_4_ = auVar15._8_4_;
  }
  puVar2[3] = auVar13._0_4_;
  auVar28 = FloatVectorMult(auVar28,auVar25,2,0x20);
  puVar2[1] = *(undefined4 *)(param_2 + 200);
  puVar2[2] = *(undefined4 *)(param_2 + 0xcc);
  puVar2[5] = *(undefined4 *)(param_3 + 0x14c);
  puVar2[6] = 2;
  if (*(char *)(param_3 + 0x156) == '\0') {
    if (uVar8 != 0) {
      auVar12 = FloatVectorMult(auVar28,auVar24,2,0x20);
      iVar9 = *(int *)(param_3 + 0x88) + puVar2[4] * 0x20;
      *(longlong *)(iVar9 + 0x10) = auVar12._0_8_;
      *(longlong *)(iVar9 + 0x18) = auVar12._8_8_;
      if (uVar8 != 1) {
        uVar4 = 1;
        do {
          auVar12 = *pauVar10;
          pauVar10 = pauVar10 + 1;
          iVar9 = uVar4 * *(int *)(param_3 + 0x90);
          auVar12 = FloatVectorMult(auVar28,auVar12,2,0x20);
          uVar4 = uVar4 + 1;
          iVar9 = *(int *)(param_3 + 0x88) + iVar9 * 4 + puVar2[4] * 0x20;
          *(longlong *)(iVar9 + 0x10) = auVar12._0_8_;
          *(longlong *)(iVar9 + 0x18) = auVar12._8_8_;
        } while (uVar8 != uVar4);
      }
    }
  }
  else if (uVar8 != 0) {
    auVar12 = FloatVectorMult(auVar28,auVar24,2,0x20);
    puVar3 = (undefined8 *)(*(int *)(param_3 + 0x88) + puVar2[4] * 0x20);
    *puVar3 = auVar12._0_8_;
    puVar3[1] = auVar12._8_8_;
    puVar3[2] = auVar12._0_8_;
    puVar3[3] = auVar12._8_8_;
    if (uVar8 != 1) {
      uVar4 = 1;
      do {
        auVar12 = *pauVar10;
        pauVar10 = pauVar10 + 1;
        iVar9 = uVar4 * *(int *)(param_3 + 0x90);
        auVar12 = FloatVectorMult(auVar28,auVar12,2,0x20);
        uVar4 = uVar4 + 1;
        puVar3 = (undefined8 *)(*(int *)(param_3 + 0x88) + iVar9 * 4 + puVar2[4] * 0x20);
        *puVar3 = auVar12._0_8_;
        puVar3[1] = auVar12._8_8_;
        puVar3[2] = auVar12._0_8_;
        puVar3[3] = auVar12._8_8_;
      } while (uVar8 != uVar4);
    }
  }
  if (0x10 < uVar11) {
    do {
      iVar9 = uVar8 * *(int *)(param_3 + 0x90);
      uVar8 = uVar8 + 1;
      iVar9 = *(int *)(param_3 + 0x88) + iVar9 * 4 + puVar2[4] * 0x20;
      *(undefined4 *)(iVar9 + 0x10) = 0;
      *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
      ;
      *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
      ;
    } while (uVar11 != uVar8);
  }
  return;
}


// ==== 0044ca6a  FUN_0044ca6a  size=776

int FUN_0044ca6a(int param_1,int param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined1 (*pauVar7) [16];
  int extraout_r1;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 local_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  *(undefined4 *)(param_3 + 0xb4) = *(undefined4 *)(param_3 + 0x14c);
  uVar13 = *(uint *)(param_3 + 0x3c);
  iVar10 = *(int *)(param_2 + 100);
  uVar16 = 4;
  if (uVar13 < 4) {
    uVar16 = uVar13;
  }
  if (iVar10 != 0) {
    iVar3 = *(int *)(param_2 + 0x58);
    auVar21 = (undefined1  [16])0x0;
    iVar4 = *(int *)(param_2 + 0x9c);
    fVar20 = *(float *)(param_1 + 0x78);
    iVar17 = 0;
    do {
      piVar5 = *(int **)(iVar3 + iVar17 * 8);
      fVar18 = *(float *)(iVar3 + iVar17 * 8 + 4);
      pauVar7 = (undefined1 (*) [16])(iVar4 + *piVar5 * 0x50);
      auVar2 = *pauVar7;
      auVar1 = *pauVar7;
      auVar25 = *pauVar7;
      auVar23 = *pauVar7;
      auVar22 = VectorReciprocalEstimate(*pauVar7,1);
      auVar24._8_8_ = 0x26901d7d26901d7d;
      auVar24._0_8_ = 0x26901d7d26901d7d;
      auVar26 = FloatVectorCompareGreaterThan(auVar24,*pauVar7,2);
      auVar24 = VectorReciprocalStep(auVar22,*pauVar7);
      auVar24 = FloatVectorMult(auVar22,auVar24,2,0x20);
      auVar22 = VectorBitwiseInsertIfTrue(auVar24,auVar21,auVar26);
      auVar24 = FloatVectorMult(pauVar7[1],auVar22,2,0x20);
      auVar26 = FloatVectorMult(pauVar7[2],auVar22,2,0x20);
      auVar27 = FloatVectorMult(pauVar7[3],auVar22,2,0x20);
      auVar22 = FloatVectorMult(pauVar7[4],auVar22,2,0x20);
      local_a0._0_8_ = auVar26._0_8_;
      local_a0._8_8_ = auVar26._8_8_;
      local_90 = auVar27._0_8_;
      uStack_88 = auVar27._8_8_;
      local_80 = auVar22._0_8_;
      uStack_78 = auVar22._8_8_;
      fVar19 = 0.0;
      if (-1 < (int)((uint)(fVar18 < 1e-15) << 0x1f)) {
        fVar19 = (float)piVar5[3] / fVar18;
      }
      fVar18 = fVar20;
      if ((int)((uint)(fVar19 < fVar20) << 0x1f) < 0) {
        fVar18 = fVar19;
      }
      iVar15 = *(int *)(param_3 + 0x58);
      iVar11 = piVar5[1];
      if (iVar15 != 0) {
        iVar14 = *(int *)(param_3 + 0x60);
        iVar12 = *(int *)(param_3 + 100);
        FUN_0057a3fc(iVar11,*(undefined4 *)(param_3 + 0x5c));
        piVar5 = (int *)(iVar15 + extraout_r1 * 8);
        do {
          iVar15 = piVar5[1];
          if (((iVar15 != -1) && (*(int *)(iVar14 + iVar15 * 4) == iVar11)) &&
             (*(int *)(iVar12 + iVar15 * 4) == iVar11)) {
            if (*(int *)(param_3 + 0x68) != 0) {
              pfVar6 = (float *)(*(int *)(param_3 + 0x68) + iVar15 * 0x1c);
              goto LAB_0044d32e;
            }
            break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      pfVar6 = (float *)FUN_004c43e0(param_3 + 0x38,iVar11);
      *pfVar6 = fVar18;
      if (*(int *)(param_3 + 0x3c) != 0) {
        uVar9 = 0;
        do {
          iVar11 = uVar9 * *(int *)(param_3 + 0x90);
          uVar9 = uVar9 + 1;
          puVar8 = (undefined8 *)(*(int *)(param_3 + 0x88) + iVar11 * 4 + (int)pfVar6[4] * 0x20);
          *puVar8 = auVar21._0_8_;
          puVar8[1] = auVar21._8_8_;
          puVar8[2] = auVar21._0_8_;
          puVar8[3] = auVar21._8_8_;
        } while (uVar9 < *(uint *)(param_3 + 0x3c));
      }
LAB_0044d32e:
      auVar23 = VectorReciprocalSquareRootEstimate(auVar23,1);
      auVar25 = VectorCompareEqual(auVar25,0,4);
      pfVar6[5] = *(float *)(param_3 + 0xb4);
      auVar23 = auVar23 & ~auVar25;
      fVar19 = 0.0;
      if (*(char *)(param_3 + 0x157) == '\0') {
        fVar19 = *(float *)(param_1 + 0x68);
      }
      auVar25 = FloatVectorMult(auVar1,auVar23,2,0x20);
      pfVar6[2] = 0.0;
      pfVar6[1] = fVar18;
      pfVar6[3] = fVar19;
      pfVar6[5] = *(float *)(param_3 + 0x14c);
      pfVar6[6] = 5.60519e-45;
      auVar25 = VectorReciprocalSquareRootStep(auVar25,auVar23);
      auVar23 = FloatVectorMult(auVar25,auVar23,2,0x20);
      auVar23 = FloatVectorMult(auVar2,auVar23,2,0x20);
      if (*(char *)(param_3 + 0x157) == '\0') {
        if (uVar16 != 0) {
          auVar25 = FloatVectorMult(auVar23,auVar24,2,0x20);
          iVar11 = *(int *)(param_3 + 0x88) + (int)pfVar6[4] * 0x20;
          *(longlong *)(iVar11 + 0x10) = auVar25._0_8_;
          *(longlong *)(iVar11 + 0x18) = auVar25._8_8_;
          if (uVar16 != 1) {
            uVar9 = 1;
            pauVar7 = &local_a0;
            do {
              auVar25 = *pauVar7;
              pauVar7 = pauVar7 + 1;
              iVar11 = uVar9 * *(int *)(param_3 + 0x90);
              auVar25 = FloatVectorMult(auVar23,auVar25,2,0x20);
              uVar9 = uVar9 + 1;
              iVar11 = *(int *)(param_3 + 0x88) + iVar11 * 4 + (int)pfVar6[4] * 0x20;
              *(longlong *)(iVar11 + 0x10) = auVar25._0_8_;
              *(longlong *)(iVar11 + 0x18) = auVar25._8_8_;
            } while (uVar16 != uVar9);
          }
        }
      }
      else if (uVar16 != 0) {
        auVar25 = FloatVectorMult(auVar23,auVar24,2,0x20);
        puVar8 = (undefined8 *)(*(int *)(param_3 + 0x88) + (int)pfVar6[4] * 0x20);
        *puVar8 = auVar25._0_8_;
        puVar8[1] = auVar25._8_8_;
        puVar8[2] = auVar25._0_8_;
        puVar8[3] = auVar25._8_8_;
        if (uVar16 != 1) {
          uVar9 = 1;
          pauVar7 = &local_a0;
          do {
            auVar25 = *pauVar7;
            pauVar7 = pauVar7 + 1;
            iVar11 = uVar9 * *(int *)(param_3 + 0x90);
            auVar25 = FloatVectorMult(auVar23,auVar25,2,0x20);
            uVar9 = uVar9 + 1;
            puVar8 = (undefined8 *)(*(int *)(param_3 + 0x88) + iVar11 * 4 + (int)pfVar6[4] * 0x20);
            *puVar8 = auVar25._0_8_;
            puVar8[1] = auVar25._8_8_;
            puVar8[2] = auVar25._0_8_;
            puVar8[3] = auVar25._8_8_;
          } while (uVar16 != uVar9);
        }
      }
      uVar9 = uVar16;
      if (4 < uVar13) {
        do {
          iVar11 = uVar9 * *(int *)(param_3 + 0x90);
          uVar9 = uVar9 + 1;
          iVar11 = *(int *)(param_3 + 0x88) + iVar11 * 4 + (int)pfVar6[4] * 0x20;
          *(longlong *)(iVar11 + 0x10) = auVar21._0_8_;
          *(longlong *)(iVar11 + 0x18) = auVar21._8_8_;
        } while (uVar13 != uVar9);
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 != iVar10);
  }
  return iVar10;
}


// ==== 0044d488  FUN_0044d488  size=1746

void FUN_0044d488(int param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4,
                 int param_5)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auVar17 [16];
  undefined4 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined8 uVar27;
  undefined1 auVar26 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d4cb0 & 1) == 0) && (iVar8 = __wrap___cxa_guard_acquire(&DAT_006d4cb0), iVar8 != 0))
  {
    FUN_0057a3f4(&DAT_006d4b30,0x180);
    __wrap___cxa_guard_release(&DAT_006d4cb0);
  }
  puVar10 = *(undefined8 **)(param_1 + 0x80);
  if (puVar10 == (undefined8 *)0x0) {
    puVar10 = &DAT_006d4b30;
  }
  pauVar7 = (undefined1 (*) [16])(puVar10 + 0x28);
  pauVar9 = (undefined1 (*) [16])(puVar10 + 0xc);
  pauVar11 = (undefined1 (*) [16])(puVar10 + 0x14);
  local_160 = *(undefined4 *)(puVar10 + 2);
  uStack_15c = *(undefined4 *)((int)puVar10 + 0x14);
  uStack_158 = *(undefined4 *)(puVar10 + 3);
  uStack_154 = *(undefined4 *)((int)puVar10 + 0x1c);
  puVar13 = puVar10 + 0x16;
  local_1e0 = *(undefined4 *)(puVar10 + 6);
  uStack_1dc = *(undefined4 *)((int)puVar10 + 0x34);
  uStack_1d8 = *(undefined4 *)(puVar10 + 7);
  uStack_1d4 = *(undefined4 *)((int)puVar10 + 0x3c);
  local_a0 = *(undefined4 *)(puVar10 + 8);
  uStack_9c = *(undefined4 *)((int)puVar10 + 0x44);
  uStack_98 = *(undefined4 *)(puVar10 + 9);
  uStack_94 = *(undefined4 *)((int)puVar10 + 0x4c);
  uVar16 = *(undefined4 *)(puVar10 + 10);
  uVar18 = *(undefined4 *)((int)puVar10 + 0x54);
  uVar19 = *(undefined4 *)(puVar10 + 0xb);
  uVar20 = *(undefined4 *)((int)puVar10 + 0x5c);
  auVar32 = *pauVar9;
  local_80 = *(undefined4 *)(puVar10 + 0x10);
  uStack_7c = *(undefined4 *)((int)puVar10 + 0x84);
  uStack_78 = *(undefined4 *)(puVar10 + 0x11);
  uStack_74 = *(undefined4 *)((int)puVar10 + 0x8c);
  auVar31 = *pauVar11;
  local_b0 = puVar10[0x18];
  local_1b0 = *(undefined4 *)(puVar10 + 0x1a);
  uStack_1ac = *(undefined4 *)((int)puVar10 + 0xd4);
  uStack_1a8 = *(undefined4 *)(puVar10 + 0x1b);
  uStack_1a4 = *(undefined4 *)((int)puVar10 + 0xdc);
  auVar14 = *(undefined1 (*) [16])(puVar10 + 0x1c);
  auVar33 = *(undefined1 (*) [16])(puVar10 + 0x1e);
  local_170 = *(undefined4 *)(puVar10 + 0x2e);
  uStack_16c = *(undefined4 *)((int)puVar10 + 0x174);
  uStack_168 = *(undefined4 *)(puVar10 + 0x2f);
  uStack_164 = *(undefined4 *)((int)puVar10 + 0x17c);
  auVar17 = *(undefined1 (*) [16])(puVar10 + 4);
  local_190 = *(undefined4 *)(puVar10 + 0x26);
  uStack_18c = *(undefined4 *)((int)puVar10 + 0x134);
  uStack_188 = *(undefined4 *)(puVar10 + 0x27);
  uStack_184 = *(undefined4 *)((int)puVar10 + 0x13c);
  local_1a0 = *(undefined4 *)(puVar10 + 0x22);
  uStack_19c = *(undefined4 *)((int)puVar10 + 0x114);
  uStack_198 = *(undefined4 *)(puVar10 + 0x23);
  uStack_194 = *(undefined4 *)((int)puVar10 + 0x11c);
  local_c0 = puVar10[0x20];
  auVar22 = *(undefined1 (*) [16])(puVar10 + 0xe);
  auVar15 = *(undefined1 (*) [16])(puVar10 + 0x12);
  local_1c0 = *(undefined4 *)puVar13;
  uStack_1bc = *(undefined4 *)((int)puVar10 + 0xb4);
  uStack_1b8 = *(undefined4 *)(puVar10 + 0x17);
  uStack_1b4 = *(undefined4 *)((int)puVar10 + 0xbc);
  auVar34 = *(undefined1 (*) [16])(puVar10 + 0x2c);
  local_180 = *(undefined4 *)(puVar10 + 0x2a);
  uStack_17c = *(undefined4 *)((int)puVar10 + 0x154);
  uStack_178 = *(undefined4 *)(puVar10 + 0x2b);
  uStack_174 = *(undefined4 *)((int)puVar10 + 0x15c);
  auVar36 = *(undefined1 (*) [16])(puVar10 + 0x24);
  if (param_5 == 0) {
    local_150 = auVar33._0_4_;
    uStack_14c = auVar33._4_4_;
    uStack_148 = auVar33._8_4_;
    uStack_144 = auVar33._12_4_;
    auVar21 = *pauVar7;
    local_130 = local_1b0;
    uStack_12c = uStack_1ac;
    uStack_128 = uStack_1a8;
    uStack_124 = uStack_1a4;
    local_110 = local_1a0;
    uStack_10c = uStack_19c;
    uStack_108 = uStack_198;
    uStack_104 = uStack_194;
    local_100 = *puVar13;
    uStack_f8 = puVar10[0x17];
    local_f0 = local_190;
    uStack_ec = uStack_18c;
    uStack_e8 = uStack_188;
    uStack_e4 = uStack_184;
    local_e0 = local_180;
    uStack_dc = uStack_17c;
    uStack_d8 = uStack_178;
    uStack_d4 = uStack_174;
    local_d0 = local_170;
    uStack_cc = uStack_16c;
    uStack_c8 = uStack_168;
    uStack_c4 = uStack_164;
    uStack_b8 = puVar10[0x21];
    uStack_a8 = puVar10[0x19];
    local_90 = *(undefined4 *)puVar10;
    uStack_8c = *(undefined4 *)((int)puVar10 + 4);
    uStack_88 = *(undefined4 *)(puVar10 + 1);
    uStack_84 = *(undefined4 *)((int)puVar10 + 0xc);
  }
  else {
    param_5 = param_5 << 4;
    auVar32 = *pauVar9;
    auVar23 = auVar22;
    auVar25 = *pauVar11;
    auVar28 = auVar14;
    auVar21 = *pauVar7;
    local_140 = local_1e0;
    uStack_13c = uStack_1dc;
    uStack_138 = uStack_1d8;
    uStack_134 = uStack_1d4;
    local_120 = uVar16;
    uStack_11c = uVar18;
    uStack_118 = uVar19;
    uStack_114 = uVar20;
    uStack_b8 = puVar10[0x21];
    uStack_a8 = puVar10[0x19];
    local_90 = *(undefined4 *)puVar10;
    uStack_8c = *(undefined4 *)((int)puVar10 + 4);
    uStack_88 = *(undefined4 *)(puVar10 + 1);
    uStack_84 = *(undefined4 *)((int)puVar10 + 0xc);
    do {
      auVar22 = auVar32;
      uVar20 = uStack_94;
      uVar19 = uStack_98;
      uVar18 = uStack_9c;
      uVar16 = local_a0;
      pauVar12 = (undefined1 (*) [16])*param_2;
      param_5 = param_5 + -0x10;
      auVar4._4_4_ = uStack_8c;
      auVar4._0_4_ = local_90;
      auVar4._8_4_ = uStack_88;
      auVar4._12_4_ = uStack_84;
      local_1e0 = auVar17._0_4_;
      uStack_1dc = auVar17._4_4_;
      uStack_1d8 = auVar17._8_4_;
      uStack_1d4 = auVar17._12_4_;
      auVar3._4_4_ = uStack_9c;
      auVar3._0_4_ = local_a0;
      auVar3._8_4_ = uStack_98;
      auVar3._12_4_ = uStack_94;
      uVar6 = CONCAT44(uStack_7c,local_80);
      auVar5._8_4_ = uStack_78;
      auVar5._0_8_ = uVar6;
      auVar5._12_4_ = uStack_74;
      uVar24 = auVar25._0_8_;
      uVar27 = auVar25._8_8_;
      local_130 = (undefined4)local_b0;
      uStack_12c = local_b0._4_4_;
      uStack_128 = (undefined4)uStack_a8;
      uStack_124 = uStack_a8._4_4_;
      local_150 = auVar28._0_4_;
      uStack_14c = auVar28._4_4_;
      uStack_148 = auVar28._8_4_;
      uStack_144 = auVar28._12_4_;
      uVar1 = *param_4;
      auVar29._8_8_ = CONCAT44(uVar1,uVar1);
      auVar29._0_8_ = CONCAT44(uVar1,uVar1);
      param_4 = param_4 + 1;
      local_110 = (undefined4)local_c0;
      uStack_10c = local_c0._4_4_;
      uStack_108 = (undefined4)uStack_b8;
      uStack_104 = uStack_b8._4_4_;
      local_f0 = auVar36._0_4_;
      uStack_ec = auVar36._4_4_;
      uStack_e8 = auVar36._8_4_;
      uStack_e4 = auVar36._12_4_;
      local_e0 = auVar21._0_4_;
      uStack_dc = auVar21._4_4_;
      uStack_d8 = auVar21._8_4_;
      uStack_d4 = auVar21._12_4_;
      local_d0 = auVar34._0_4_;
      uStack_cc = auVar34._4_4_;
      uStack_c8 = auVar34._8_4_;
      uStack_c4 = auVar34._12_4_;
      auVar35 = FloatVectorMult(auVar4,pauVar12[1],2,0x20);
      auVar30 = FloatVectorMult(auVar29,*pauVar12,2,0x20);
      auVar26 = FloatVectorMult(auVar3,pauVar12[1],2,0x20);
      auVar31._4_4_ = uStack_15c;
      auVar31._0_4_ = local_160;
      auVar31._8_4_ = uStack_158;
      auVar31._12_4_ = uStack_154;
      auVar14 = FloatVectorMult(auVar31,pauVar12[2],2,0x20);
      auVar32._4_4_ = uStack_13c;
      auVar32._0_4_ = local_140;
      auVar32._8_4_ = uStack_138;
      auVar32._12_4_ = uStack_134;
      auVar31 = FloatVectorAdd(auVar30,auVar35,2);
      auVar17 = FloatVectorMult(auVar17,pauVar12[3],2,0x20);
      auVar31 = FloatVectorAdd(auVar31,auVar14,2);
      auVar14 = FloatVectorMult(auVar32,pauVar12[4],2,0x20);
      auVar35._4_4_ = uStack_11c;
      auVar35._0_4_ = local_120;
      auVar35._8_4_ = uStack_118;
      auVar35._12_4_ = uStack_114;
      auVar17 = FloatVectorSub(auVar31,auVar17,2,0x20);
      auVar17 = FloatVectorSub(auVar17,auVar14,2,0x20);
      auVar32 = FloatVectorMult(auVar35,pauVar12[2],2,0x20);
      auVar14 = FloatVectorMult(*pauVar12,auVar17,2,0x20);
      auVar14 = FloatVectorAdd(auVar26,auVar14,2);
      auVar31 = FloatVectorMult(auVar22,pauVar12[3],2,0x20);
      auVar14 = FloatVectorAdd(auVar32,auVar14,2);
      auVar32 = FloatVectorMult(auVar23,pauVar12[4],2,0x20);
      auVar14 = FloatVectorSub(auVar14,auVar31,2,0x20);
      auVar32 = FloatVectorSub(auVar14,auVar32,2,0x20);
      auVar26 = FloatVectorMult(auVar5,pauVar12[6],2,0x20);
      auVar31 = FloatVectorMult(pauVar12[5],auVar32,2,0x20);
      auVar23 = FloatVectorMult(auVar15,pauVar12[7],2,0x20);
      local_80 = auVar32._0_4_;
      uStack_7c = auVar32._4_4_;
      uStack_78 = auVar32._8_4_;
      uStack_74 = auVar32._12_4_;
      auVar14._4_4_ = uStack_1bc;
      auVar14._0_4_ = local_1c0;
      auVar14._8_4_ = uStack_1b8;
      auVar14._12_4_ = uStack_1b4;
      auVar31 = FloatVectorAdd(auVar26,auVar31,2);
      auVar15 = FloatVectorMult(auVar25,pauVar12[8],2,0x20);
      auVar31 = FloatVectorAdd(auVar23,auVar31,2);
      auVar15 = FloatVectorSub(auVar31,auVar15,2,0x20);
      auVar14 = FloatVectorMult(auVar14,pauVar12[9],2,0x20);
      auVar31 = FloatVectorSub(auVar15,auVar14,2,0x20);
      auVar26 = FloatVectorMult(pauVar12[5],auVar31,2,0x20);
      auVar30._8_4_ = (undefined4)uStack_a8;
      auVar30._0_8_ = local_b0;
      auVar30._12_4_ = uStack_a8._4_4_;
      auVar15 = FloatVectorMult(auVar30,pauVar12[6],2,0x20);
      auVar23._4_4_ = uStack_1ac;
      auVar23._0_4_ = local_1b0;
      auVar23._8_4_ = uStack_1a8;
      auVar23._12_4_ = uStack_1a4;
      auVar14 = FloatVectorMult(auVar23,pauVar12[7],2,0x20);
      auVar15 = FloatVectorAdd(auVar15,auVar26,2);
      auVar23 = FloatVectorMult(auVar28,pauVar12[8],2,0x20);
      auVar15 = FloatVectorAdd(auVar14,auVar15,2);
      auVar14 = FloatVectorMult(auVar33,pauVar12[9],2,0x20);
      auVar33 = FloatVectorSub(auVar15,auVar23,2,0x20);
      auVar14 = FloatVectorSub(auVar33,auVar14,2,0x20);
      auVar23 = FloatVectorMult(pauVar12[10],auVar14,2,0x20);
      auVar2._8_4_ = (undefined4)uStack_b8;
      auVar2._0_8_ = local_c0;
      auVar2._12_4_ = uStack_b8._4_4_;
      auVar15 = FloatVectorMult(auVar2,pauVar12[0xb],2,0x20);
      auVar33._4_4_ = uStack_19c;
      auVar33._0_4_ = local_1a0;
      auVar33._8_4_ = uStack_198;
      auVar33._12_4_ = uStack_194;
      auVar15 = FloatVectorAdd(auVar15,auVar23,2);
      auVar33 = FloatVectorMult(auVar33,pauVar12[0xc],2,0x20);
      auVar26._4_4_ = uStack_18c;
      auVar26._0_4_ = local_190;
      auVar26._8_4_ = uStack_188;
      auVar26._12_4_ = uStack_184;
      auVar33 = FloatVectorAdd(auVar33,auVar15,2);
      auVar15 = FloatVectorMult(auVar36,pauVar12[0xd],2,0x20);
      auVar33 = FloatVectorSub(auVar33,auVar15,2,0x20);
      auVar15 = FloatVectorMult(auVar26,pauVar12[0xe],2,0x20);
      auVar36 = FloatVectorSub(auVar33,auVar15,2,0x20);
      auVar15 = FloatVectorMult(auVar21,pauVar12[0xb],2,0x20);
      auVar21._4_4_ = uStack_17c;
      auVar21._0_4_ = local_180;
      auVar21._8_4_ = uStack_178;
      auVar21._12_4_ = uStack_174;
      auVar33 = FloatVectorMult(pauVar12[10],auVar36,2,0x20);
      auVar23 = FloatVectorAdd(auVar15,auVar33,2);
      auVar33 = FloatVectorMult(auVar34,pauVar12[0xd],2,0x20);
      auVar21 = FloatVectorMult(auVar21,pauVar12[0xc],2,0x20);
      auVar34._4_4_ = uStack_16c;
      auVar34._0_4_ = local_170;
      auVar34._8_4_ = uStack_168;
      auVar34._12_4_ = uStack_164;
      auVar15 = FloatVectorMult(auVar34,pauVar12[0xe],2,0x20);
      auVar34 = FloatVectorAdd(auVar21,auVar23,2);
      auVar33 = FloatVectorSub(auVar34,auVar33,2,0x20);
      auVar34 = FloatVectorSub(auVar33,auVar15,2,0x20);
      uStack_198 = (undefined4)uStack_b8;
      uStack_194 = uStack_b8._4_4_;
      uStack_1a8 = (undefined4)uStack_a8;
      uStack_1a4 = uStack_a8._4_4_;
      local_100._0_4_ = auVar25._0_4_;
      local_100._4_4_ = auVar25._4_4_;
      uStack_f8._0_4_ = auVar25._8_4_;
      uStack_f8._4_4_ = auVar25._12_4_;
      local_1c0 = (undefined4)local_100;
      uStack_1bc = local_100._4_4_;
      uStack_1b8 = (undefined4)uStack_f8;
      uStack_1b4 = uStack_f8._4_4_;
      auVar15._8_8_ = auVar5._8_8_;
      auVar15._0_8_ = uVar6;
      local_120 = local_a0;
      uStack_11c = uStack_9c;
      uStack_118 = uStack_98;
      uStack_114 = uStack_94;
      local_140 = local_1e0;
      uStack_13c = uStack_1dc;
      uStack_138 = uStack_1d8;
      uStack_134 = uStack_1d4;
      local_a0 = auVar17._0_4_;
      uStack_9c = auVar17._4_4_;
      uStack_98 = auVar17._8_4_;
      uStack_94 = auVar17._12_4_;
      *param_3 = auVar34._0_8_;
      param_3[1] = auVar34._8_8_;
      param_3 = param_3 + 2;
      local_160 = local_90;
      uStack_15c = uStack_8c;
      uStack_158 = uStack_88;
      uStack_154 = uStack_84;
      auVar23 = auVar22;
      auVar25 = auVar31;
      auVar33 = auVar28;
      auVar28 = auVar14;
      auVar21 = auVar36;
      local_1b0 = (undefined4)local_b0;
      uStack_1ac = local_b0._4_4_;
      local_1a0 = (undefined4)local_c0;
      uStack_19c = local_c0._4_4_;
      local_190 = local_f0;
      uStack_18c = uStack_ec;
      uStack_188 = uStack_e8;
      uStack_184 = uStack_e4;
      local_180 = local_e0;
      uStack_17c = uStack_dc;
      uStack_178 = uStack_d8;
      uStack_174 = uStack_d4;
      local_170 = local_d0;
      uStack_16c = uStack_cc;
      uStack_168 = uStack_c8;
      uStack_164 = uStack_c4;
      local_100 = uVar24;
      uStack_f8 = uVar27;
      local_c0 = auVar14._0_8_;
      uStack_b8 = auVar14._8_8_;
      local_b0 = auVar31._0_8_;
      uStack_a8 = auVar31._8_8_;
      local_90 = uVar1;
      uStack_8c = uVar1;
      uStack_88 = uVar1;
      uStack_84 = uVar1;
    } while (param_5 != 0);
  }
  *(longlong *)*(undefined1 (*) [16])(puVar10 + 0x24) = auVar36._0_8_;
  puVar10[0x25] = auVar36._8_8_;
  *(undefined4 *)(puVar10 + 2) = local_160;
  *(undefined4 *)((int)puVar10 + 0x14) = uStack_15c;
  *(undefined4 *)(puVar10 + 3) = uStack_158;
  *(undefined4 *)((int)puVar10 + 0x1c) = uStack_154;
  *(undefined4 *)puVar10 = local_90;
  *(undefined4 *)((int)puVar10 + 4) = uStack_8c;
  *(undefined4 *)(puVar10 + 1) = uStack_88;
  *(undefined4 *)((int)puVar10 + 0xc) = uStack_84;
  *(longlong *)*(undefined1 (*) [16])(puVar10 + 4) = auVar17._0_8_;
  puVar10[5] = auVar17._8_8_;
  *(undefined4 *)(puVar10 + 6) = local_1e0;
  *(undefined4 *)((int)puVar10 + 0x34) = uStack_1dc;
  *(undefined4 *)(puVar10 + 7) = uStack_1d8;
  *(undefined4 *)((int)puVar10 + 0x3c) = uStack_1d4;
  *(longlong *)*(undefined1 (*) [16])(puVar10 + 0x2c) = auVar34._0_8_;
  puVar10[0x2d] = auVar34._8_8_;
  *(undefined4 *)(puVar10 + 8) = local_a0;
  *(undefined4 *)((int)puVar10 + 0x44) = uStack_9c;
  *(undefined4 *)(puVar10 + 9) = uStack_98;
  *(undefined4 *)((int)puVar10 + 0x4c) = uStack_94;
  *(undefined4 *)(puVar10 + 10) = uVar16;
  *(undefined4 *)((int)puVar10 + 0x54) = uVar18;
  *(undefined4 *)(puVar10 + 0xb) = uVar19;
  *(undefined4 *)((int)puVar10 + 0x5c) = uVar20;
  *(longlong *)*pauVar9 = auVar32._0_8_;
  puVar10[0xd] = auVar32._8_8_;
  *(longlong *)*(undefined1 (*) [16])(puVar10 + 0xe) = auVar22._0_8_;
  puVar10[0xf] = auVar22._8_8_;
  *(undefined4 *)(puVar10 + 0x10) = local_80;
  *(undefined4 *)((int)puVar10 + 0x84) = uStack_7c;
  *(undefined4 *)(puVar10 + 0x11) = uStack_78;
  *(undefined4 *)((int)puVar10 + 0x8c) = uStack_74;
  *(longlong *)*(undefined1 (*) [16])(puVar10 + 0x12) = auVar15._0_8_;
  puVar10[0x13] = auVar15._8_8_;
  *(longlong *)*pauVar11 = auVar31._0_8_;
  puVar10[0x15] = auVar31._8_8_;
  *(undefined4 *)puVar13 = (undefined4)local_100;
  *(undefined4 *)((int)puVar10 + 0xb4) = local_100._4_4_;
  *(undefined4 *)(puVar10 + 0x17) = (undefined4)uStack_f8;
  *(undefined4 *)((int)puVar10 + 0xbc) = uStack_f8._4_4_;
  *(undefined4 *)(puVar10 + 0x18) = (undefined4)local_b0;
  *(undefined4 *)((int)puVar10 + 0xc4) = local_b0._4_4_;
  *(undefined4 *)(puVar10 + 0x19) = (undefined4)uStack_a8;
  *(undefined4 *)((int)puVar10 + 0xcc) = uStack_a8._4_4_;
  *(undefined4 *)(puVar10 + 0x1a) = local_130;
  *(undefined4 *)((int)puVar10 + 0xd4) = uStack_12c;
  *(undefined4 *)(puVar10 + 0x1b) = uStack_128;
  *(undefined4 *)((int)puVar10 + 0xdc) = uStack_124;
  *(longlong *)*(undefined1 (*) [16])(puVar10 + 0x1c) = auVar14._0_8_;
  puVar10[0x1d] = auVar14._8_8_;
  *(undefined4 *)*(undefined1 (*) [16])(puVar10 + 0x1e) = local_150;
  *(undefined4 *)((int)puVar10 + 0xf4) = uStack_14c;
  *(undefined4 *)(puVar10 + 0x1f) = uStack_148;
  *(undefined4 *)((int)puVar10 + 0xfc) = uStack_144;
  *(undefined4 *)(puVar10 + 0x20) = (undefined4)local_c0;
  *(undefined4 *)((int)puVar10 + 0x104) = local_c0._4_4_;
  *(undefined4 *)(puVar10 + 0x21) = (undefined4)uStack_b8;
  *(undefined4 *)((int)puVar10 + 0x10c) = uStack_b8._4_4_;
  *(undefined4 *)(puVar10 + 0x22) = local_110;
  *(undefined4 *)((int)puVar10 + 0x114) = uStack_10c;
  *(undefined4 *)(puVar10 + 0x23) = uStack_108;
  *(undefined4 *)((int)puVar10 + 0x11c) = uStack_104;
  *(longlong *)*pauVar7 = auVar21._0_8_;
  puVar10[0x29] = auVar21._8_8_;
  *(undefined4 *)(puVar10 + 0x26) = local_f0;
  *(undefined4 *)((int)puVar10 + 0x134) = uStack_ec;
  *(undefined4 *)(puVar10 + 0x27) = uStack_e8;
  *(undefined4 *)((int)puVar10 + 0x13c) = uStack_e4;
  *(undefined4 *)(puVar10 + 0x2a) = local_e0;
  *(undefined4 *)((int)puVar10 + 0x154) = uStack_dc;
  *(undefined4 *)(puVar10 + 0x2b) = uStack_d8;
  *(undefined4 *)((int)puVar10 + 0x15c) = uStack_d4;
  *(undefined4 *)(puVar10 + 0x2e) = local_d0;
  *(undefined4 *)((int)puVar10 + 0x174) = uStack_cc;
  *(undefined4 *)(puVar10 + 0x2f) = uStack_c8;
  *(undefined4 *)((int)puVar10 + 0x17c) = uStack_c4;
  return;
}


// ==== 0044db64  FUN_0044db64  size=788

void FUN_0044db64(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  FUN_0044dd70(*param_2 + 0x1c,param_3);
  iVar14 = *param_2;
  iVar6 = param_2[2];
  piVar3 = (int *)(iVar14 + 0x94);
  if (iVar6 != 0) {
    iVar8 = 0;
    fVar18 = (float)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    fVar22 = fVar18 / *(float *)(param_1 + 0x10);
    do {
      iVar10 = *(int *)(param_2[1] + iVar8 * 4);
      fVar19 = *(float *)(iVar10 + 0xe8);
      bVar1 = fVar19 == 0.0;
      if (bVar1) {
        fVar18 = *(float *)(iVar10 + 0xec);
      }
      if (bVar1 && (bVar1 && fVar19 == fVar18)) {
        fVar20 = *(float *)(iVar10 + 0xf0);
        if (0.0 < fVar20) {
          fVar21 = fVar22;
          if ((int)((uint)(fVar20 < fVar22) << 0x1f) < 0) {
            fVar21 = fVar20;
          }
          *(float *)(iVar10 + 0xf0) = fVar20 - fVar21;
          *(float *)(iVar10 + 0xe8) = fVar19 + (fVar21 / fVar20) * (fVar18 - fVar19);
          if (fVar20 - fVar21 <= 0.0) {
            *(undefined4 *)(iVar10 + 0xf0) = 0;
            *(float *)(iVar10 + 0xe8) = fVar18;
          }
        }
      }
      else {
        piVar7 = piVar3;
        if (*(float *)(iVar10 + 0xf0) != 0.0) {
          iVar11 = *(int *)(iVar14 + 0x98);
          uVar4 = param_2[0xb];
          uVar9 = iVar11 * param_3;
          if ((uint)param_2[0xe] <= uVar9 && uVar9 - param_2[0xe] != 0) {
            if (uVar4 != 0) {
              (*SUB_006869a4)(*(undefined4 *)(uVar4 - 4));
            }
            iVar5 = (*DAT_006869a0)(uVar9 * 4 + 0x103);
            uVar4 = iVar5 + 0x103U & 0xffffff00;
            *(int *)(uVar4 - 4) = iVar5;
            param_2[0xb] = uVar4;
            param_2[0xe] = uVar9;
          }
          param_2[0xc] = iVar11;
          param_2[0xd] = param_3;
          piVar7 = param_2 + 0xb;
          if (uVar4 != 0) {
            FUN_0057a3f4(uVar4,param_3 * 4 * iVar11);
          }
        }
        FUN_0044c212(param_1,param_2,iVar10,piVar7,param_3);
        if (param_3 != 0) {
          uVar4 = 0;
          iVar15 = *(int *)(iVar10 + 0x98);
          iVar17 = iVar15 + *(int *)(iVar10 + 0xb0) * 0x10;
          iVar5 = *param_2;
          iVar11 = iVar15 + *(int *)(iVar10 + 0xa8) * 0x10;
          do {
            uVar9 = iVar17 - iVar11 >> 4;
            uVar12 = param_3 - uVar4;
            if (uVar9 <= param_3 - uVar4) {
              uVar12 = uVar9;
            }
            FUN_0044e4ec(iVar5 + 0x1c,*(undefined4 *)(iVar10 + 0xd4),iVar11,uVar12,uVar4);
            iVar11 = iVar11 + uVar12 * 0x10;
            uVar4 = uVar4 + uVar12;
            if (iVar11 == iVar17) {
              iVar11 = iVar15;
            }
          } while (uVar4 < param_3);
        }
        fVar18 = *(float *)(iVar10 + 0xf0);
        if (fVar18 != 0.0) {
          fVar18 = (float)FUN_0043e1d0(iVar10 + 0xe8,piVar3,0,piVar7,0,param_3,
                                       *(undefined4 *)(iVar14 + 0x98),
                                       *(undefined4 *)(param_1 + 0x10));
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != iVar6);
    iVar14 = *param_2;
  }
  if (*(int *)(iVar14 + 0x58) != 0) {
    iVar6 = 0;
    iVar8 = **(int **)(iVar14 + 0x54);
    pcVar16 = (char *)(iVar8 + 0x120);
    pcVar13 = (char *)(iVar8 + 0x124);
    cVar2 = *(char *)(iVar8 + 0x120);
    while (cVar2 == '\0') {
      while (pcVar16 = pcVar16 + 1, pcVar13 == pcVar16) {
        iVar6 = iVar6 + 1;
        if (iVar6 == *(int *)(iVar14 + 0x58)) {
          return;
        }
        iVar8 = (*(int **)(iVar14 + 0x54))[iVar6];
        pcVar16 = (char *)(iVar8 + 0x120);
        pcVar13 = (char *)(iVar8 + 0x124);
        if (*(char *)(iVar8 + 0x120) != '\0') {
          if (iVar8 == 0) {
            return;
          }
          goto LAB_0044eb74;
        }
      }
      iVar8 = iVar8 + 0x48;
      cVar2 = *pcVar16;
    }
LAB_0044eb74:
    do {
      if (*(int *)(iVar8 + 0x44) != 0) {
        if ((*(int *)(iVar8 + 0x40) == 0) && (*(int *)(iVar8 + 0x20) != 0)) {
          FUN_0057a3f4(*(int *)(iVar8 + 0x20),*(int *)(iVar8 + 0x28) * *(int *)(iVar8 + 0x24) * 4);
        }
        FUN_0044ec28(iVar8,*(undefined4 *)(iVar8 + 0x20),piVar3,0,param_3,iVar14 + 0x80);
        *(undefined4 *)(iVar8 + 0x40) = 0;
        if (*(int *)(iVar8 + 0x3c) == 0) {
          *(undefined4 *)(iVar8 + 0x44) = 0;
          iVar10 = *(int *)(iVar14 + 0x74);
          if (iVar10 == *(int *)(iVar14 + 0x78)) {
            iVar11 = iVar10 << 1;
            if (iVar10 == 0) {
              iVar11 = 8;
            }
            FUN_00408da0(iVar14 + 0x70,iVar11);
            iVar10 = *(int *)(iVar14 + 0x74);
          }
          *(char **)(*(int *)(iVar14 + 0x70) + iVar10 * 4) =
               pcVar16 + (iVar6 * 4 - (int)pcVar13) + 4;
          *(int *)(iVar14 + 0x74) = *(int *)(iVar14 + 0x74) + 1;
        }
      }
      iVar8 = iVar8 + 0x48;
      pcVar16 = pcVar16 + 1;
      if (pcVar16 == pcVar13) goto LAB_0044ec02;
      while (*pcVar16 == '\0') {
        pcVar16 = pcVar16 + 1;
        iVar8 = iVar8 + 0x48;
        if (pcVar13 == pcVar16) {
LAB_0044ec02:
          do {
            iVar6 = iVar6 + 1;
            if (iVar6 == *(int *)(iVar14 + 0x58)) {
              return;
            }
            iVar8 = *(int *)(*(int *)(iVar14 + 0x54) + iVar6 * 4);
            pcVar13 = (char *)(iVar8 + 0x124);
            pcVar16 = (char *)(iVar8 + 0x120);
          } while (pcVar16 == pcVar13);
        }
      }
    } while (iVar8 != 0);
  }
  return;
}


// ==== 0044dd70  FUN_0044dd70  size=232

void FUN_0044dd70(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar6 = **(int **)(param_1 + 0x38);
    pcVar3 = (char *)(iVar6 + 0x120);
    pcVar4 = (char *)(iVar6 + 0x124);
    if (*(char *)(iVar6 + 0x120) == '\0') {
      iVar5 = 0;
      do {
        while (pcVar3 = pcVar3 + 1, pcVar4 != pcVar3) {
          iVar6 = iVar6 + 0x48;
          if (*pcVar3 != '\0') goto LAB_0044ddce;
        }
        iVar5 = iVar5 + 1;
        if (iVar5 == *(int *)(param_1 + 0x3c)) {
          return;
        }
        iVar6 = (*(int **)(param_1 + 0x38))[iVar5];
        pcVar3 = (char *)(iVar6 + 0x120);
        pcVar4 = (char *)(iVar6 + 0x124);
      } while (*(char *)(iVar6 + 0x120) == '\0');
      if (iVar6 == 0) {
        return;
      }
    }
    else {
      iVar5 = 0;
    }
LAB_0044ddce:
    uVar7 = *(int *)(param_1 + 4) * param_2;
    do {
      if (*(int *)(iVar6 + 0x44) != 0) {
        if (*(uint *)(iVar6 + 0x2c) <= uVar7 && uVar7 - *(uint *)(iVar6 + 0x2c) != 0) {
          if (*(int *)(iVar6 + 0x20) != 0) {
            (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar6 + 0x20) + -4));
          }
          iVar1 = (*DAT_006869a0)(uVar7 * 4 + 0x103);
          uVar2 = iVar1 + 0x103U & 0xffffff00;
          *(int *)(uVar2 - 4) = iVar1;
          *(uint *)(iVar6 + 0x20) = uVar2;
          *(uint *)(iVar6 + 0x2c) = uVar7;
        }
        *(undefined4 *)(iVar6 + 0x24) = 1;
        *(uint *)(iVar6 + 0x28) = uVar7;
      }
      iVar6 = iVar6 + 0x48;
      pcVar3 = pcVar3 + 1;
      if (pcVar3 == pcVar4) goto LAB_0044de38;
      while (*pcVar3 == '\0') {
        pcVar3 = pcVar3 + 1;
        iVar6 = iVar6 + 0x48;
        if (pcVar4 == pcVar3) {
LAB_0044de38:
          do {
            iVar5 = iVar5 + 1;
            if (iVar5 == *(int *)(param_1 + 0x3c)) {
              return;
            }
            iVar6 = *(int *)(*(int *)(param_1 + 0x38) + iVar5 * 4);
            pcVar4 = (char *)(iVar6 + 0x124);
            pcVar3 = (char *)(iVar6 + 0x120);
          } while (pcVar3 == pcVar4);
        }
      }
    } while (iVar6 != 0);
  }
  return;
}


// ==== 0044de60  FUN_0044de60  size=184

void FUN_0044de60(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (*(int *)(param_2 + 0x4c) != 0x60) {
    puVar6 = *(undefined4 **)(param_2 + 0x48);
    if (*(uint *)(param_2 + 0x50) < 0x60) {
      if (puVar6 != (undefined4 *)0x0) {
        (*SUB_006869a4)(puVar6[-1]);
      }
      iVar4 = (*DAT_006869a0)(0x73);
      puVar6 = (undefined4 *)(iVar4 + 0x13U & 0xfffffff0);
      puVar6[-1] = iVar4;
      *(undefined4 **)(param_2 + 0x48) = puVar6;
      *(undefined4 *)(param_2 + 0x4c) = 0x60;
      *(undefined4 *)(param_2 + 0x50) = 0x60;
    }
    else {
      *(undefined4 *)(param_2 + 0x4c) = 0x60;
      if (puVar6 == (undefined4 *)0x0) goto LAB_0044dedc;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar6 = 0;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
    puVar6[0x10] = 0;
    puVar6[0x11] = uVar1;
    puVar6[0x12] = uVar2;
    puVar6[0x13] = uVar3;
    puVar6[0xc] = 0;
    puVar6[0xd] = uVar1;
    puVar6[0xe] = uVar2;
    puVar6[0xf] = uVar3;
    puVar6[8] = 0;
    puVar6[9] = uVar1;
    puVar6[10] = uVar2;
    puVar6[0xb] = uVar3;
    puVar6[0x14] = 0;
    puVar6[0x15] = uVar1;
    puVar6[0x16] = uVar2;
    puVar6[0x17] = uVar3;
    puVar6[4] = 0;
    puVar6[5] = uVar1;
    puVar6[6] = uVar2;
    puVar6[7] = uVar3;
  }
LAB_0044dedc:
  puVar5 = *(undefined8 **)(param_2 + 0x48);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar7 = **(undefined8 **)(param_3 + 0xf4);
  uVar8 = (*(undefined8 **)(param_3 + 0xf4))[1];
  puVar5[4] = 0x3e906eba3e906eba;
  puVar5[5] = 0x3e906eba3e906eba;
  *puVar5 = uVar7;
  puVar5[1] = uVar8;
  *(undefined4 *)(puVar5 + 6) = 0;
  *(undefined4 *)((int)puVar5 + 0x34) = uVar1;
  *(undefined4 *)(puVar5 + 7) = uVar2;
  *(undefined4 *)((int)puVar5 + 0x3c) = uVar3;
  *(undefined4 *)(puVar5 + 2) = 0;
  *(undefined4 *)((int)puVar5 + 0x14) = uVar1;
  *(undefined4 *)(puVar5 + 3) = uVar2;
  *(undefined4 *)((int)puVar5 + 0x1c) = uVar3;
  *(undefined4 *)(puVar5 + 8) = 0;
  *(undefined4 *)((int)puVar5 + 0x44) = uVar1;
  *(undefined4 *)(puVar5 + 9) = uVar2;
  *(undefined4 *)((int)puVar5 + 0x4c) = uVar3;
  *(undefined4 *)(puVar5 + 10) = 0;
  *(undefined4 *)((int)puVar5 + 0x54) = uVar1;
  *(undefined4 *)(puVar5 + 0xb) = uVar2;
  *(undefined4 *)((int)puVar5 + 0x5c) = uVar3;
  *(undefined1 *)(param_2 + 0x54) = 0;
  return;
}


// ==== 0044df38  FUN_0044df38  size=44

void FUN_0044df38(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_2 + 0x5c);
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      pbVar1 = *(byte **)(*(int *)(param_2 + 0x58) + iVar3 * 4);
      if ((int)((uint)*pbVar1 << 0x1e) < 0) {
        FUN_0044df70(pbVar1,*(undefined4 *)(param_1 + 0x640));
      }
      iVar3 = iVar3 + 1;
    } while (iVar2 != iVar3);
  }
  return;
}


