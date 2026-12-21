// unsorted part 52 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0046d968  FUN_0046d968  [none]
//   0046e918  FUN_0046e918  [none]
//   0046f8d0  FUN_0046f8d0  [none]
//   00470880  FUN_00470880  [none]

// ==== 0046d968  FUN_0046d968  size=4010

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0046d968(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_004692d4();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar7 = uVar4 * 4;
  uVar8 = param_4 & 0x3fffffc0;
  iVar15 = 0;
  do {
    iVar17 = 0;
    pauVar9 = (undefined1 (*) [16])(param_2 + param_5 * 0x10 + iVar15 * param_5 * 4);
    uVar10 = (uint)pauVar9 & 0xff;
    pauVar18 = (undefined1 (*) [16])(param_3 + (param_4 + param_5 * 4) * 4);
    do {
      fVar20 = *(float *)(param_1 + iVar15 * 0x14 + 0x24 + iVar17 * 4);
      pauVar16 = (undefined1 (*) [16])(param_3 + param_5 * 0x10 + iVar17 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar16 + param_4 * 4);
      if (iVar15 == 0) {
        if (cVar6 == '\0') {
          pauVar14 = pauVar9;
          pauVar11 = pauVar16;
          if (uVar8 != 0) {
            auVar21._8_8_ = CONCAT44(fVar20,fVar20);
            auVar21._0_8_ = CONCAT44(fVar20,fVar20);
            if (((uint)pauVar16 & 0xff) == uVar10) {
              if ((uVar10 == 0) ||
                 (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar9, pauVar16 == pauVar12)) {
                pauVar13 = pauVar9;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_0046e7a0;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar14;
                } while (pauVar12 != pauVar16);
                pauVar13 = pauVar14;
                pauVar16 = pauVar12;
                if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0046e7a0:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                    auVar22 = FloatVectorMult(auVar21,*pauVar13,2,0x20);
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[1],2,0x20);
                    *(longlong *)pauVar16[1] = auVar22._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[2],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[3],2,0x20);
                    *(longlong *)pauVar16[3] = auVar22._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[4],2,0x20);
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[5],2,0x20);
                    *(longlong *)pauVar16[5] = auVar22._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[6],2,0x20);
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[7],2,0x20);
                    *(longlong *)pauVar16[7] = auVar22._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[8],2,0x20);
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[9],2,0x20);
                    *(longlong *)pauVar16[9] = auVar22._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[10],2,0x20);
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xb],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xc],2,0x20);
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xd],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xe],2,0x20);
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar14 = pauVar13 + 0x10;
                    pauVar12 = pauVar16 + 0x10;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xf],2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                    pauVar13 = pauVar14;
                    pauVar16 = pauVar12;
                  } while (pauVar12 != pauVar11);
                  goto joined_r0x0046e762;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
              do {
                auVar22 = FloatVectorMult(auVar21,*pauVar14,2,0x20);
                *(longlong *)*pauVar16 = auVar22._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[1],2,0x20);
                *(longlong *)pauVar16[1] = auVar22._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[2],2,0x20);
                *(longlong *)pauVar16[2] = auVar22._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[3] = auVar22._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[4] = auVar22._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[5],2,0x20);
                *(longlong *)pauVar16[5] = auVar22._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[6] = auVar22._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[7],2,0x20);
                *(longlong *)pauVar16[7] = auVar22._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[8] = auVar22._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[9],2,0x20);
                *(longlong *)pauVar16[9] = auVar22._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[10] = auVar22._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xb],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xd],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xe],2,0x20);
                *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                pauVar12 = pauVar14 + 0xf;
                pauVar14 = pauVar14 + 0x10;
                pauVar13 = pauVar16 + 0x10;
                auVar22 = FloatVectorMult(auVar21,*pauVar12,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                pauVar16 = pauVar13;
              } while (pauVar13 != pauVar11);
            }
          }
joined_r0x0046e762:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
        else {
          pauVar14 = pauVar9;
          pauVar11 = pauVar16;
          if (uVar8 != 0) {
            if (((uint)pauVar16 & 0xff) == uVar10) {
              if ((uVar10 == 0) ||
                 (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar9, pauVar16 == pauVar12)) {
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_0046e2c4;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar14;
                } while (pauVar12 != pauVar16);
                pauVar16 = pauVar12;
                if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0046e2c4:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar23._8_8_ = CONCAT44(fVar20,fVar20);
                  auVar23._0_8_ = CONCAT44(fVar20,fVar20);
                  do {
                    auVar21 = FloatVectorMult(auVar23,pauVar14[1],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar14,2,0x20);
                    *(longlong *)pauVar16[1] = auVar21._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar23,pauVar14[2],2,0x20);
                    auVar21 = FloatVectorMult(auVar23,pauVar14[3],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    *(longlong *)pauVar16[3] = auVar21._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[5],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[4],2,0x20);
                    *(longlong *)pauVar16[5] = auVar21._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[7],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[6],2,0x20);
                    *(longlong *)pauVar16[7] = auVar21._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[9],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[8],2,0x20);
                    *(longlong *)pauVar16[9] = auVar21._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xb],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[10],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xd],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[0xc],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    pauVar12 = pauVar14 + 0xf;
                    pauVar13 = pauVar14 + 0xe;
                    pauVar14 = pauVar14 + 0x10;
                    auVar21 = FloatVectorMult(auVar23,*pauVar12,2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar13,2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                    pauVar12 = pauVar16 + 0x10;
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar16 = pauVar12;
                  } while (pauVar12 != pauVar11);
                  goto joined_r0x0046e0d6;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              auVar22._8_8_ = CONCAT44(fVar20,fVar20);
              auVar22._0_8_ = CONCAT44(fVar20,fVar20);
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
              do {
                auVar21 = FloatVectorMult(auVar22,pauVar14[1],2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar14,2,0x20);
                *(longlong *)pauVar16[1] = auVar21._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                *(longlong *)*pauVar16 = auVar23._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar23._8_8_;
                auVar23 = FloatVectorMult(auVar22,pauVar14[2],2,0x20);
                auVar21 = FloatVectorMult(auVar22,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[2] = auVar23._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar23._8_8_;
                *(longlong *)pauVar16[3] = auVar21._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[5],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[5] = auVar21._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[4] = auVar23._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[7],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[7] = auVar21._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[6] = auVar23._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[9],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[9] = auVar21._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[8] = auVar23._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xb],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[10] = auVar23._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xd],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[0xc] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar23._8_8_;
                pauVar12 = pauVar14 + 0xf;
                pauVar13 = pauVar14 + 0xe;
                pauVar14 = pauVar14 + 0x10;
                auVar21 = FloatVectorMult(auVar22,*pauVar12,2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar13,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                pauVar12 = pauVar16 + 0x10;
                *(longlong *)pauVar16[0xe] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar23._8_8_;
                pauVar16 = pauVar12;
              } while (pauVar12 != pauVar11);
            }
          }
joined_r0x0046e0d6:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
      }
      else if (cVar6 == '\0') {
        pauVar14 = pauVar9;
        pauVar11 = pauVar16;
        if (uVar8 != 0) {
          auVar1._8_8_ = CONCAT44(fVar20,fVar20);
          auVar1._0_8_ = CONCAT44(fVar20,fVar20);
          if (((uint)pauVar16 & 0xff) == uVar10) {
            if ((uVar10 == 0) ||
               (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar11 = pauVar9, pauVar16 == pauVar12)) {
              pauVar13 = pauVar9;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_0046e43c;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar11;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar11 = pauVar14;
              } while (pauVar12 != pauVar16);
              pauVar13 = pauVar14;
              pauVar16 = pauVar12;
              if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0046e43c:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar21 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
                  auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
                  *(longlong *)*pauVar16 = auVar21._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[1],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar22._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar13[2],2,0x20);
                  auVar22 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar21 = pauVar16[3];
                  *(longlong *)pauVar16[2] = auVar22._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar13[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  *(longlong *)pauVar16[3] = auVar21._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[4],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
                  *(longlong *)pauVar16[5] = auVar21._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[6],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
                  *(longlong *)pauVar16[7] = auVar21._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[8],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
                  *(longlong *)pauVar16[9] = auVar21._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[10],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
                  *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xc],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
                  *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xe],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar14 = pauVar13 + 0x10;
                  pauVar12 = pauVar16 + 0x10;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xf],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
                  *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                  pauVar13 = pauVar14;
                  pauVar16 = pauVar12;
                } while (pauVar12 != pauVar11);
                goto joined_r0x0046e2b0;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
          }
          else if (uVar4 != 0) {
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
            do {
              auVar21 = FloatVectorMult(auVar1,*pauVar14,2,0x20);
              auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
              *(longlong *)*pauVar16 = auVar21._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar22._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[2],2,0x20);
              auVar22 = FloatVectorAdd(auVar21,auVar22,2);
              auVar21 = pauVar16[3];
              *(longlong *)pauVar16[2] = auVar22._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              *(longlong *)pauVar16[3] = auVar21._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[4],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
              *(longlong *)pauVar16[5] = auVar21._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[6],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
              *(longlong *)pauVar16[7] = auVar21._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[8],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
              *(longlong *)pauVar16[9] = auVar21._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[10],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
              *(longlong *)pauVar16[0xb] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xc],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
              *(longlong *)pauVar16[0xd] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xe],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar12 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              pauVar13 = pauVar16 + 0x10;
              auVar21 = FloatVectorMult(auVar1,*pauVar12,2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
              *(longlong *)pauVar16[0xf] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
              pauVar16 = pauVar13;
            } while (pauVar13 != pauVar11);
          }
        }
joined_r0x0046e2b0:
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      else {
        pauVar14 = pauVar9;
        pauVar11 = pauVar16;
        if (uVar8 != 0) {
          if (((uint)pauVar16 & 0xff) == uVar10) {
            if ((uVar10 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar12 = pauVar9, pauVar16 == pauVar11)) {
              pauVar11 = pauVar16;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_0046dd8a;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar12;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar12 = pauVar14;
              } while (pauVar11 != pauVar16);
              pauVar16 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0046dd8a:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar20,fVar20);
                auVar3._0_8_ = CONCAT44(fVar20,fVar20);
                do {
                  auVar21 = FloatVectorMult(auVar3,*pauVar14,2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[1],2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
                  auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar23._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
                  *(longlong *)*pauVar16 = auVar22._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar3,pauVar14[2],2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
                  *(longlong *)pauVar16[3] = auVar22._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[2] = auVar21._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[4],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
                  *(longlong *)pauVar16[5] = auVar22._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[6],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
                  *(longlong *)pauVar16[7] = auVar22._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[8],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
                  *(longlong *)pauVar16[9] = auVar22._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[10],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
                  *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[0xc],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
                  *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  pauVar12 = pauVar14 + 0xe;
                  pauVar13 = pauVar14 + 0xf;
                  pauVar14 = pauVar14 + 0x10;
                  auVar21 = FloatVectorMult(auVar3,*pauVar12,2,0x20);
                  auVar22 = FloatVectorMult(auVar3,*pauVar13,2,0x20);
                  pauVar12 = pauVar16 + 0x10;
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
                  *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar16 = pauVar12;
                } while (pauVar12 != pauVar11);
              }
            }
          }
          else if (uVar4 != 0) {
            auVar2._8_8_ = CONCAT44(fVar20,fVar20);
            auVar2._0_8_ = CONCAT44(fVar20,fVar20);
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
            do {
              auVar21 = FloatVectorMult(auVar2,*pauVar14,2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
              auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar23._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
              *(longlong *)*pauVar16 = auVar22._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar2,pauVar14[2],2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
              *(longlong *)pauVar16[3] = auVar22._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[2] = auVar21._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[4],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
              *(longlong *)pauVar16[5] = auVar22._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[6],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
              *(longlong *)pauVar16[7] = auVar22._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[8],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
              *(longlong *)pauVar16[9] = auVar22._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[10],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
              *(longlong *)pauVar16[0xb] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[0xc],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
              *(longlong *)pauVar16[0xd] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              pauVar12 = pauVar14 + 0xe;
              pauVar13 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              auVar21 = FloatVectorMult(auVar2,*pauVar12,2,0x20);
              auVar22 = FloatVectorMult(auVar2,*pauVar13,2,0x20);
              pauVar12 = pauVar16 + 0x10;
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
              *(longlong *)pauVar16[0xf] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar16 = pauVar12;
            } while (pauVar12 != pauVar11);
          }
        }
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      iVar17 = iVar17 + 1;
      pauVar18 = (undefined1 (*) [16])(*pauVar18 + param_5 * 4);
    } while (iVar17 != 5);
    iVar15 = iVar15 + 1;
    if (iVar15 == 5) {
      return;
    }
  } while( true );
}


// ==== 0046e918  FUN_0046e918  size=4016

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0046e918(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_0046d968();
  cVar6 = DAT_006ec9df;
  iVar15 = 0;
  uVar4 = param_4 & 0x3fffffc0;
  iVar7 = uVar4 * 4;
  uVar8 = param_4 & 0x3fffffc0;
  do {
    iVar17 = 0;
    pauVar9 = (undefined1 (*) [16])(param_2 + param_5 * 0x24 + iVar15 * param_5 * 4);
    uVar10 = (uint)pauVar9 & 0xff;
    pauVar18 = (undefined1 (*) [16])(param_3 + (param_5 * 9 + param_4) * 4);
    do {
      fVar20 = *(float *)(param_1 + iVar15 * 0x1c + 0x88 + iVar17 * 4);
      pauVar16 = (undefined1 (*) [16])(param_3 + param_5 * 0x24 + iVar17 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar16 + param_4 * 4);
      if (iVar15 == 0) {
        if (cVar6 == '\0') {
          pauVar14 = pauVar9;
          pauVar11 = pauVar16;
          if (uVar8 != 0) {
            auVar21._8_8_ = CONCAT44(fVar20,fVar20);
            auVar21._0_8_ = CONCAT44(fVar20,fVar20);
            if (((uint)pauVar16 & 0xff) == uVar10) {
              if ((uVar10 == 0) ||
                 (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar9, pauVar16 == pauVar12)) {
                pauVar13 = pauVar9;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_0046f754;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar14;
                } while (pauVar12 != pauVar16);
                pauVar13 = pauVar14;
                pauVar16 = pauVar12;
                if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0046f754:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                    auVar22 = FloatVectorMult(auVar21,*pauVar13,2,0x20);
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[1],2,0x20);
                    *(longlong *)pauVar16[1] = auVar22._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[2],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[3],2,0x20);
                    *(longlong *)pauVar16[3] = auVar22._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[4],2,0x20);
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[5],2,0x20);
                    *(longlong *)pauVar16[5] = auVar22._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[6],2,0x20);
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[7],2,0x20);
                    *(longlong *)pauVar16[7] = auVar22._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[8],2,0x20);
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[9],2,0x20);
                    *(longlong *)pauVar16[9] = auVar22._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[10],2,0x20);
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xb],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xc],2,0x20);
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xd],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xe],2,0x20);
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar14 = pauVar13 + 0x10;
                    pauVar12 = pauVar16 + 0x10;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xf],2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                    pauVar13 = pauVar14;
                    pauVar16 = pauVar12;
                  } while (pauVar12 != pauVar11);
                  goto joined_r0x0046f716;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
              do {
                auVar22 = FloatVectorMult(auVar21,*pauVar14,2,0x20);
                *(longlong *)*pauVar16 = auVar22._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[1],2,0x20);
                *(longlong *)pauVar16[1] = auVar22._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[2],2,0x20);
                *(longlong *)pauVar16[2] = auVar22._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[3] = auVar22._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[4] = auVar22._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[5],2,0x20);
                *(longlong *)pauVar16[5] = auVar22._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[6] = auVar22._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[7],2,0x20);
                *(longlong *)pauVar16[7] = auVar22._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[8] = auVar22._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[9],2,0x20);
                *(longlong *)pauVar16[9] = auVar22._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[10] = auVar22._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xb],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xd],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xe],2,0x20);
                *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                pauVar12 = pauVar14 + 0xf;
                pauVar14 = pauVar14 + 0x10;
                pauVar13 = pauVar16 + 0x10;
                auVar22 = FloatVectorMult(auVar21,*pauVar12,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                pauVar16 = pauVar13;
              } while (pauVar13 != pauVar11);
            }
          }
joined_r0x0046f716:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
        else {
          pauVar14 = pauVar9;
          pauVar11 = pauVar16;
          if (uVar8 != 0) {
            if (((uint)pauVar16 & 0xff) == uVar10) {
              if ((uVar10 == 0) ||
                 (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar9, pauVar16 == pauVar12)) {
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_0046f276;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar14;
                } while (pauVar12 != pauVar16);
                pauVar16 = pauVar12;
                if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0046f276:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar23._8_8_ = CONCAT44(fVar20,fVar20);
                  auVar23._0_8_ = CONCAT44(fVar20,fVar20);
                  do {
                    auVar21 = FloatVectorMult(auVar23,pauVar14[1],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar14,2,0x20);
                    *(longlong *)pauVar16[1] = auVar21._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar23,pauVar14[2],2,0x20);
                    auVar21 = FloatVectorMult(auVar23,pauVar14[3],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    *(longlong *)pauVar16[3] = auVar21._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[5],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[4],2,0x20);
                    *(longlong *)pauVar16[5] = auVar21._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[7],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[6],2,0x20);
                    *(longlong *)pauVar16[7] = auVar21._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[9],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[8],2,0x20);
                    *(longlong *)pauVar16[9] = auVar21._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xb],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[10],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xd],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[0xc],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    pauVar12 = pauVar14 + 0xf;
                    pauVar13 = pauVar14 + 0xe;
                    pauVar14 = pauVar14 + 0x10;
                    auVar21 = FloatVectorMult(auVar23,*pauVar12,2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar13,2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                    pauVar12 = pauVar16 + 0x10;
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar16 = pauVar12;
                  } while (pauVar12 != pauVar11);
                  goto joined_r0x0046f08a;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              auVar22._8_8_ = CONCAT44(fVar20,fVar20);
              auVar22._0_8_ = CONCAT44(fVar20,fVar20);
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
              do {
                auVar21 = FloatVectorMult(auVar22,pauVar14[1],2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar14,2,0x20);
                *(longlong *)pauVar16[1] = auVar21._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                *(longlong *)*pauVar16 = auVar23._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar23._8_8_;
                auVar23 = FloatVectorMult(auVar22,pauVar14[2],2,0x20);
                auVar21 = FloatVectorMult(auVar22,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[2] = auVar23._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar23._8_8_;
                *(longlong *)pauVar16[3] = auVar21._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[5],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[5] = auVar21._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[4] = auVar23._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[7],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[7] = auVar21._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[6] = auVar23._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[9],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[9] = auVar21._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[8] = auVar23._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xb],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[10] = auVar23._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xd],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[0xc] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar23._8_8_;
                pauVar12 = pauVar14 + 0xf;
                pauVar13 = pauVar14 + 0xe;
                pauVar14 = pauVar14 + 0x10;
                auVar21 = FloatVectorMult(auVar22,*pauVar12,2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar13,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                pauVar12 = pauVar16 + 0x10;
                *(longlong *)pauVar16[0xe] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar23._8_8_;
                pauVar16 = pauVar12;
              } while (pauVar12 != pauVar11);
            }
          }
joined_r0x0046f08a:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
      }
      else if (cVar6 == '\0') {
        pauVar14 = pauVar9;
        pauVar11 = pauVar16;
        if (uVar8 != 0) {
          auVar1._8_8_ = CONCAT44(fVar20,fVar20);
          auVar1._0_8_ = CONCAT44(fVar20,fVar20);
          if (((uint)pauVar16 & 0xff) == uVar10) {
            if ((uVar10 == 0) ||
               (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar11 = pauVar9, pauVar16 == pauVar12)) {
              pauVar13 = pauVar9;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_0046f3f0;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar11;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar11 = pauVar14;
              } while (pauVar12 != pauVar16);
              pauVar13 = pauVar14;
              pauVar16 = pauVar12;
              if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0046f3f0:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar21 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
                  auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
                  *(longlong *)*pauVar16 = auVar21._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[1],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar22._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar13[2],2,0x20);
                  auVar22 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar21 = pauVar16[3];
                  *(longlong *)pauVar16[2] = auVar22._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar13[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  *(longlong *)pauVar16[3] = auVar21._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[4],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
                  *(longlong *)pauVar16[5] = auVar21._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[6],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
                  *(longlong *)pauVar16[7] = auVar21._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[8],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
                  *(longlong *)pauVar16[9] = auVar21._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[10],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
                  *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xc],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
                  *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xe],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar14 = pauVar13 + 0x10;
                  pauVar12 = pauVar16 + 0x10;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xf],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
                  *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                  pauVar13 = pauVar14;
                  pauVar16 = pauVar12;
                } while (pauVar12 != pauVar11);
                goto joined_r0x0046f262;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
          }
          else if (uVar4 != 0) {
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
            do {
              auVar21 = FloatVectorMult(auVar1,*pauVar14,2,0x20);
              auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
              *(longlong *)*pauVar16 = auVar21._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar22._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[2],2,0x20);
              auVar22 = FloatVectorAdd(auVar21,auVar22,2);
              auVar21 = pauVar16[3];
              *(longlong *)pauVar16[2] = auVar22._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              *(longlong *)pauVar16[3] = auVar21._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[4],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
              *(longlong *)pauVar16[5] = auVar21._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[6],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
              *(longlong *)pauVar16[7] = auVar21._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[8],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
              *(longlong *)pauVar16[9] = auVar21._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[10],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
              *(longlong *)pauVar16[0xb] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xc],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
              *(longlong *)pauVar16[0xd] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xe],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar12 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              pauVar13 = pauVar16 + 0x10;
              auVar21 = FloatVectorMult(auVar1,*pauVar12,2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
              *(longlong *)pauVar16[0xf] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
              pauVar16 = pauVar13;
            } while (pauVar13 != pauVar11);
          }
        }
joined_r0x0046f262:
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      else {
        pauVar14 = pauVar9;
        pauVar11 = pauVar16;
        if (uVar8 != 0) {
          if (((uint)pauVar16 & 0xff) == uVar10) {
            if ((uVar10 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar12 = pauVar9, pauVar16 == pauVar11)) {
              pauVar11 = pauVar16;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_0046ed3e;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar12;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar12 = pauVar14;
              } while (pauVar11 != pauVar16);
              pauVar16 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0046ed3e:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar20,fVar20);
                auVar3._0_8_ = CONCAT44(fVar20,fVar20);
                do {
                  auVar21 = FloatVectorMult(auVar3,*pauVar14,2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[1],2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
                  auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar23._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
                  *(longlong *)*pauVar16 = auVar22._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar3,pauVar14[2],2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
                  *(longlong *)pauVar16[3] = auVar22._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[2] = auVar21._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[4],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
                  *(longlong *)pauVar16[5] = auVar22._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[6],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
                  *(longlong *)pauVar16[7] = auVar22._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[8],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
                  *(longlong *)pauVar16[9] = auVar22._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[10],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
                  *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[0xc],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
                  *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  pauVar12 = pauVar14 + 0xe;
                  pauVar13 = pauVar14 + 0xf;
                  pauVar14 = pauVar14 + 0x10;
                  auVar21 = FloatVectorMult(auVar3,*pauVar12,2,0x20);
                  auVar22 = FloatVectorMult(auVar3,*pauVar13,2,0x20);
                  pauVar12 = pauVar16 + 0x10;
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
                  *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar16 = pauVar12;
                } while (pauVar12 != pauVar11);
              }
            }
          }
          else if (uVar4 != 0) {
            auVar2._8_8_ = CONCAT44(fVar20,fVar20);
            auVar2._0_8_ = CONCAT44(fVar20,fVar20);
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
            do {
              auVar21 = FloatVectorMult(auVar2,*pauVar14,2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
              auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar23._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
              *(longlong *)*pauVar16 = auVar22._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar2,pauVar14[2],2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
              *(longlong *)pauVar16[3] = auVar22._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[2] = auVar21._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[4],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
              *(longlong *)pauVar16[5] = auVar22._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[6],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
              *(longlong *)pauVar16[7] = auVar22._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[8],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
              *(longlong *)pauVar16[9] = auVar22._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[10],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
              *(longlong *)pauVar16[0xb] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[0xc],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
              *(longlong *)pauVar16[0xd] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              pauVar12 = pauVar14 + 0xe;
              pauVar13 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              auVar21 = FloatVectorMult(auVar2,*pauVar12,2,0x20);
              auVar22 = FloatVectorMult(auVar2,*pauVar13,2,0x20);
              pauVar12 = pauVar16 + 0x10;
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
              *(longlong *)pauVar16[0xf] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar16 = pauVar12;
            } while (pauVar12 != pauVar11);
          }
        }
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      iVar17 = iVar17 + 1;
      pauVar18 = (undefined1 (*) [16])(*pauVar18 + param_5 * 4);
    } while (iVar17 != 7);
    iVar15 = iVar15 + 1;
    if (iVar15 == 7) {
      return;
    }
  } while( true );
}


// ==== 0046f8d0  FUN_0046f8d0  size=4012

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0046f8d0(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_0046e918();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar7 = uVar4 * 4;
  uVar8 = param_4 & 0x3fffffc0;
  iVar15 = 0;
  do {
    iVar17 = 0;
    pauVar9 = (undefined1 (*) [16])(param_2 + param_5 * 0x40 + iVar15 * param_5 * 4);
    uVar10 = (uint)pauVar9 & 0xff;
    pauVar18 = (undefined1 (*) [16])(param_3 + (param_4 + param_5 * 0x10) * 4);
    do {
      fVar20 = *(float *)(param_1 + iVar15 * 0x24 + 0x14c + iVar17 * 4);
      pauVar16 = (undefined1 (*) [16])(param_3 + param_5 * 0x40 + iVar17 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar16 + param_4 * 4);
      if (iVar15 == 0) {
        if (cVar6 == '\0') {
          pauVar14 = pauVar9;
          pauVar11 = pauVar16;
          if (uVar8 != 0) {
            auVar21._8_8_ = CONCAT44(fVar20,fVar20);
            auVar21._0_8_ = CONCAT44(fVar20,fVar20);
            if (((uint)pauVar16 & 0xff) == uVar10) {
              if ((uVar10 == 0) ||
                 (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar9, pauVar16 == pauVar12)) {
                pauVar13 = pauVar9;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_00470708;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar14;
                } while (pauVar12 != pauVar16);
                pauVar13 = pauVar14;
                pauVar16 = pauVar12;
                if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_00470708:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                    auVar22 = FloatVectorMult(auVar21,*pauVar13,2,0x20);
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[1],2,0x20);
                    *(longlong *)pauVar16[1] = auVar22._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[2],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[3],2,0x20);
                    *(longlong *)pauVar16[3] = auVar22._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[4],2,0x20);
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[5],2,0x20);
                    *(longlong *)pauVar16[5] = auVar22._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[6],2,0x20);
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[7],2,0x20);
                    *(longlong *)pauVar16[7] = auVar22._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[8],2,0x20);
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[9],2,0x20);
                    *(longlong *)pauVar16[9] = auVar22._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[10],2,0x20);
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xb],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xc],2,0x20);
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xd],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xe],2,0x20);
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar14 = pauVar13 + 0x10;
                    pauVar12 = pauVar16 + 0x10;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xf],2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                    pauVar13 = pauVar14;
                    pauVar16 = pauVar12;
                  } while (pauVar12 != pauVar11);
                  goto joined_r0x004706ca;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
              do {
                auVar22 = FloatVectorMult(auVar21,*pauVar14,2,0x20);
                *(longlong *)*pauVar16 = auVar22._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[1],2,0x20);
                *(longlong *)pauVar16[1] = auVar22._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[2],2,0x20);
                *(longlong *)pauVar16[2] = auVar22._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[3] = auVar22._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[4] = auVar22._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[5],2,0x20);
                *(longlong *)pauVar16[5] = auVar22._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[6] = auVar22._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[7],2,0x20);
                *(longlong *)pauVar16[7] = auVar22._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[8] = auVar22._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[9],2,0x20);
                *(longlong *)pauVar16[9] = auVar22._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[10] = auVar22._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xb],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xd],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xe],2,0x20);
                *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                pauVar12 = pauVar14 + 0xf;
                pauVar14 = pauVar14 + 0x10;
                pauVar13 = pauVar16 + 0x10;
                auVar22 = FloatVectorMult(auVar21,*pauVar12,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                pauVar16 = pauVar13;
              } while (pauVar13 != pauVar11);
            }
          }
joined_r0x004706ca:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
        else {
          pauVar14 = pauVar9;
          pauVar11 = pauVar16;
          if (uVar8 != 0) {
            if (((uint)pauVar16 & 0xff) == uVar10) {
              if ((uVar10 == 0) ||
                 (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar9, pauVar16 == pauVar12)) {
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_0047022c;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar16 = fVar20 * *(float *)*pauVar11;
                  pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                  pauVar11 = pauVar14;
                } while (pauVar12 != pauVar16);
                pauVar16 = pauVar12;
                if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0047022c:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar23._8_8_ = CONCAT44(fVar20,fVar20);
                  auVar23._0_8_ = CONCAT44(fVar20,fVar20);
                  do {
                    auVar21 = FloatVectorMult(auVar23,pauVar14[1],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar14,2,0x20);
                    *(longlong *)pauVar16[1] = auVar21._0_8_;
                    *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                    *(longlong *)*pauVar16 = auVar22._0_8_;
                    *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar23,pauVar14[2],2,0x20);
                    auVar21 = FloatVectorMult(auVar23,pauVar14[3],2,0x20);
                    *(longlong *)pauVar16[2] = auVar22._0_8_;
                    *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                    *(longlong *)pauVar16[3] = auVar21._0_8_;
                    *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[5],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[4],2,0x20);
                    *(longlong *)pauVar16[5] = auVar21._0_8_;
                    *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[4] = auVar22._0_8_;
                    *(longlong *)(pauVar16[4] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[7],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[6],2,0x20);
                    *(longlong *)pauVar16[7] = auVar21._0_8_;
                    *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[6] = auVar22._0_8_;
                    *(longlong *)(pauVar16[6] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[9],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[8],2,0x20);
                    *(longlong *)pauVar16[9] = auVar21._0_8_;
                    *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[8] = auVar22._0_8_;
                    *(longlong *)(pauVar16[8] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xb],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[10],2,0x20);
                    *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[10] = auVar22._0_8_;
                    *(longlong *)(pauVar16[10] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xd],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[0xc],2,0x20);
                    *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar16[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xc] + 8) = auVar22._8_8_;
                    pauVar12 = pauVar14 + 0xf;
                    pauVar13 = pauVar14 + 0xe;
                    pauVar14 = pauVar14 + 0x10;
                    auVar21 = FloatVectorMult(auVar23,*pauVar12,2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar13,2,0x20);
                    *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                    pauVar12 = pauVar16 + 0x10;
                    *(longlong *)pauVar16[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar16[0xe] + 8) = auVar22._8_8_;
                    pauVar16 = pauVar12;
                  } while (pauVar12 != pauVar11);
                  goto joined_r0x0047003e;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              auVar22._8_8_ = CONCAT44(fVar20,fVar20);
              auVar22._0_8_ = CONCAT44(fVar20,fVar20);
              pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
              do {
                auVar21 = FloatVectorMult(auVar22,pauVar14[1],2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar14,2,0x20);
                *(longlong *)pauVar16[1] = auVar21._0_8_;
                *(longlong *)(pauVar16[1] + 8) = auVar21._8_8_;
                *(longlong *)*pauVar16 = auVar23._0_8_;
                *(longlong *)(*pauVar16 + 8) = auVar23._8_8_;
                auVar23 = FloatVectorMult(auVar22,pauVar14[2],2,0x20);
                auVar21 = FloatVectorMult(auVar22,pauVar14[3],2,0x20);
                *(longlong *)pauVar16[2] = auVar23._0_8_;
                *(longlong *)(pauVar16[2] + 8) = auVar23._8_8_;
                *(longlong *)pauVar16[3] = auVar21._0_8_;
                *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[5],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[4],2,0x20);
                *(longlong *)pauVar16[5] = auVar21._0_8_;
                *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[4] = auVar23._0_8_;
                *(longlong *)(pauVar16[4] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[7],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[6],2,0x20);
                *(longlong *)pauVar16[7] = auVar21._0_8_;
                *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[6] = auVar23._0_8_;
                *(longlong *)(pauVar16[6] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[9],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[8],2,0x20);
                *(longlong *)pauVar16[9] = auVar21._0_8_;
                *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[8] = auVar23._0_8_;
                *(longlong *)(pauVar16[8] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xb],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[10],2,0x20);
                *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[10] = auVar23._0_8_;
                *(longlong *)(pauVar16[10] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xd],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                *(longlong *)pauVar16[0xc] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xc] + 8) = auVar23._8_8_;
                pauVar12 = pauVar14 + 0xf;
                pauVar13 = pauVar14 + 0xe;
                pauVar14 = pauVar14 + 0x10;
                auVar21 = FloatVectorMult(auVar22,*pauVar12,2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar13,2,0x20);
                *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                pauVar12 = pauVar16 + 0x10;
                *(longlong *)pauVar16[0xe] = auVar23._0_8_;
                *(longlong *)(pauVar16[0xe] + 8) = auVar23._8_8_;
                pauVar16 = pauVar12;
              } while (pauVar12 != pauVar11);
            }
          }
joined_r0x0047003e:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar18 != pauVar11);
          }
        }
      }
      else if (cVar6 == '\0') {
        pauVar14 = pauVar9;
        pauVar11 = pauVar16;
        if (uVar8 != 0) {
          auVar1._8_8_ = CONCAT44(fVar20,fVar20);
          auVar1._0_8_ = CONCAT44(fVar20,fVar20);
          if (((uint)pauVar16 & 0xff) == uVar10) {
            if ((uVar10 == 0) ||
               (pauVar12 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar11 = pauVar9, pauVar16 == pauVar12)) {
              pauVar13 = pauVar9;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004703a4;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar11 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar11;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar11 = pauVar14;
              } while (pauVar12 != pauVar16);
              pauVar13 = pauVar14;
              pauVar16 = pauVar12;
              if (pauVar12 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004703a4:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar21 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
                  auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
                  *(longlong *)*pauVar16 = auVar21._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[1],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar22._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar13[2],2,0x20);
                  auVar22 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar21 = pauVar16[3];
                  *(longlong *)pauVar16[2] = auVar22._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar13[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  *(longlong *)pauVar16[3] = auVar21._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[4],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
                  *(longlong *)pauVar16[5] = auVar21._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[6],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
                  *(longlong *)pauVar16[7] = auVar21._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[8],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
                  *(longlong *)pauVar16[9] = auVar21._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[10],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
                  *(longlong *)pauVar16[0xb] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xc],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
                  *(longlong *)pauVar16[0xd] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xe],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar14 = pauVar13 + 0x10;
                  pauVar12 = pauVar16 + 0x10;
                  auVar21 = FloatVectorMult(auVar1,pauVar13[0xf],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
                  *(longlong *)pauVar16[0xf] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
                  pauVar13 = pauVar14;
                  pauVar16 = pauVar12;
                } while (pauVar12 != pauVar11);
                goto joined_r0x00470218;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
          }
          else if (uVar4 != 0) {
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
            do {
              auVar21 = FloatVectorMult(auVar1,*pauVar14,2,0x20);
              auVar21 = FloatVectorAdd(*pauVar16,auVar21,2);
              *(longlong *)*pauVar16 = auVar21._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(pauVar16[1],auVar21,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar22._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[2],2,0x20);
              auVar22 = FloatVectorAdd(auVar21,auVar22,2);
              auVar21 = pauVar16[3];
              *(longlong *)pauVar16[2] = auVar22._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              *(longlong *)pauVar16[3] = auVar21._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[4],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[5],auVar21,2);
              *(longlong *)pauVar16[5] = auVar21._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[6],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[7],auVar21,2);
              *(longlong *)pauVar16[7] = auVar21._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[8],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[9],auVar21,2);
              *(longlong *)pauVar16[9] = auVar21._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[10],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xb],auVar21,2);
              *(longlong *)pauVar16[0xb] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xc],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xd],auVar21,2);
              *(longlong *)pauVar16[0xd] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xe],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar12 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              pauVar13 = pauVar16 + 0x10;
              auVar21 = FloatVectorMult(auVar1,*pauVar12,2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xf],auVar21,2);
              *(longlong *)pauVar16[0xf] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar21._8_8_;
              pauVar16 = pauVar13;
            } while (pauVar13 != pauVar11);
          }
        }
joined_r0x00470218:
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      else {
        pauVar14 = pauVar9;
        pauVar11 = pauVar16;
        if (uVar8 != 0) {
          if (((uint)pauVar16 & 0xff) == uVar10) {
            if ((uVar10 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar16 + 0x10) & 0xffffff00),
               pauVar12 = pauVar9, pauVar16 == pauVar11)) {
              pauVar11 = pauVar16;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_0046fcf2;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                *(float *)*pauVar16 = *(float *)*pauVar16 + fVar20 * *(float *)*pauVar12;
                pauVar16 = (undefined1 (*) [16])(*pauVar16 + 4);
                pauVar12 = pauVar14;
              } while (pauVar11 != pauVar16);
              pauVar16 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_0046fcf2:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar20,fVar20);
                auVar3._0_8_ = CONCAT44(fVar20,fVar20);
                do {
                  auVar21 = FloatVectorMult(auVar3,*pauVar14,2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[1],2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
                  auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
                  auVar21 = pauVar16[2];
                  *(longlong *)pauVar16[1] = auVar23._0_8_;
                  *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
                  *(longlong *)*pauVar16 = auVar22._0_8_;
                  *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar3,pauVar14[2],2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
                  *(longlong *)pauVar16[3] = auVar22._0_8_;
                  *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[2] = auVar21._0_8_;
                  *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[4],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
                  *(longlong *)pauVar16[5] = auVar22._0_8_;
                  *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[4] = auVar21._0_8_;
                  *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[6],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
                  *(longlong *)pauVar16[7] = auVar22._0_8_;
                  *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[6] = auVar21._0_8_;
                  *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[8],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
                  *(longlong *)pauVar16[9] = auVar22._0_8_;
                  *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[8] = auVar21._0_8_;
                  *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[10],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
                  *(longlong *)pauVar16[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[10] = auVar21._0_8_;
                  *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[0xc],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
                  *(longlong *)pauVar16[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
                  pauVar12 = pauVar14 + 0xe;
                  pauVar13 = pauVar14 + 0xf;
                  pauVar14 = pauVar14 + 0x10;
                  auVar21 = FloatVectorMult(auVar3,*pauVar12,2,0x20);
                  auVar22 = FloatVectorMult(auVar3,*pauVar13,2,0x20);
                  pauVar12 = pauVar16 + 0x10;
                  auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
                  *(longlong *)pauVar16[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar16[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
                  pauVar16 = pauVar12;
                } while (pauVar12 != pauVar11);
              }
            }
          }
          else if (uVar4 != 0) {
            auVar2._8_8_ = CONCAT44(fVar20,fVar20);
            auVar2._0_8_ = CONCAT44(fVar20,fVar20);
            pauVar11 = (undefined1 (*) [16])(*pauVar16 + iVar7);
            do {
              auVar21 = FloatVectorMult(auVar2,*pauVar14,2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(*pauVar16,auVar21,2);
              auVar23 = FloatVectorAdd(pauVar16[1],auVar23,2);
              auVar21 = pauVar16[2];
              *(longlong *)pauVar16[1] = auVar23._0_8_;
              *(longlong *)(pauVar16[1] + 8) = auVar23._8_8_;
              *(longlong *)*pauVar16 = auVar22._0_8_;
              *(longlong *)(*pauVar16 + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar2,pauVar14[2],2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              auVar22 = FloatVectorAdd(pauVar16[3],auVar23,2);
              *(longlong *)pauVar16[3] = auVar22._0_8_;
              *(longlong *)(pauVar16[3] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[2] = auVar21._0_8_;
              *(longlong *)(pauVar16[2] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[4],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[4],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[5],auVar22,2);
              *(longlong *)pauVar16[5] = auVar22._0_8_;
              *(longlong *)(pauVar16[5] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[4] = auVar21._0_8_;
              *(longlong *)(pauVar16[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[6],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[6],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[7],auVar22,2);
              *(longlong *)pauVar16[7] = auVar22._0_8_;
              *(longlong *)(pauVar16[7] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[6] = auVar21._0_8_;
              *(longlong *)(pauVar16[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[8],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[8],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[9],auVar22,2);
              *(longlong *)pauVar16[9] = auVar22._0_8_;
              *(longlong *)(pauVar16[9] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[8] = auVar21._0_8_;
              *(longlong *)(pauVar16[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[10],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[10],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xb],auVar22,2);
              *(longlong *)pauVar16[0xb] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xb] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[10] = auVar21._0_8_;
              *(longlong *)(pauVar16[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[0xc],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar16[0xc],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xd],auVar22,2);
              *(longlong *)pauVar16[0xd] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xd] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xc] + 8) = auVar21._8_8_;
              pauVar12 = pauVar14 + 0xe;
              pauVar13 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              auVar21 = FloatVectorMult(auVar2,*pauVar12,2,0x20);
              auVar22 = FloatVectorMult(auVar2,*pauVar13,2,0x20);
              pauVar12 = pauVar16 + 0x10;
              auVar21 = FloatVectorAdd(pauVar16[0xe],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar16[0xf],auVar22,2);
              *(longlong *)pauVar16[0xf] = auVar22._0_8_;
              *(longlong *)(pauVar16[0xf] + 8) = auVar22._8_8_;
              *(longlong *)pauVar16[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar16[0xe] + 8) = auVar21._8_8_;
              pauVar16 = pauVar12;
            } while (pauVar12 != pauVar11);
          }
        }
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar18 != pauVar11);
        }
      }
      iVar17 = iVar17 + 1;
      pauVar18 = (undefined1 (*) [16])(*pauVar18 + param_5 * 4);
    } while (iVar17 != 9);
    iVar15 = iVar15 + 1;
    if (iVar15 == 9) {
      return;
    }
  } while( true );
}


// ==== 00470880  FUN_00470880  size=4018

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00470880(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_0046f8d0();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar9 = uVar4 * 4;
  uVar10 = param_4 & 0x3fffffc0;
  iVar15 = 0;
  do {
    iVar18 = 0;
    pauVar7 = (undefined1 (*) [16])(param_2 + param_5 * 100 + iVar15 * param_5 * 4);
    uVar8 = (uint)pauVar7 & 0xff;
    pauVar19 = (undefined1 (*) [16])(param_3 + (param_5 * 0x19 + param_4) * 4);
    do {
      fVar20 = *(float *)(iVar15 * 0x2c + param_1 + 0x290 + iVar18 * 4);
      pauVar17 = (undefined1 (*) [16])(param_3 + param_5 * 100 + iVar18 * param_5 * 4);
      pauVar14 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
      if (iVar15 == 0) {
        if (cVar6 == '\0') {
          pauVar13 = pauVar7;
          pauVar11 = pauVar17;
          if (uVar10 != 0) {
            auVar21._8_8_ = CONCAT44(fVar20,fVar20);
            auVar21._0_8_ = CONCAT44(fVar20,fVar20);
            if (((uint)pauVar17 & 0xff) == uVar8) {
              if ((uVar8 == 0) ||
                 (pauVar16 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar7, pauVar17 == pauVar16)) {
                pauVar12 = pauVar7;
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00))
                goto LAB_004716be;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar11;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar16 != pauVar17);
                pauVar12 = pauVar13;
                pauVar17 = pauVar16;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_004716be:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                    auVar22 = FloatVectorMult(auVar21,*pauVar12,2,0x20);
                    *(longlong *)*pauVar17 = auVar22._0_8_;
                    *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[1],2,0x20);
                    *(longlong *)pauVar17[1] = auVar22._0_8_;
                    *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[2],2,0x20);
                    *(longlong *)pauVar17[2] = auVar22._0_8_;
                    *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[3],2,0x20);
                    *(longlong *)pauVar17[3] = auVar22._0_8_;
                    *(longlong *)(pauVar17[3] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[4],2,0x20);
                    *(longlong *)pauVar17[4] = auVar22._0_8_;
                    *(longlong *)(pauVar17[4] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[5],2,0x20);
                    *(longlong *)pauVar17[5] = auVar22._0_8_;
                    *(longlong *)(pauVar17[5] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[6],2,0x20);
                    *(longlong *)pauVar17[6] = auVar22._0_8_;
                    *(longlong *)(pauVar17[6] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[7],2,0x20);
                    *(longlong *)pauVar17[7] = auVar22._0_8_;
                    *(longlong *)(pauVar17[7] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[8],2,0x20);
                    *(longlong *)pauVar17[8] = auVar22._0_8_;
                    *(longlong *)(pauVar17[8] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[9],2,0x20);
                    *(longlong *)pauVar17[9] = auVar22._0_8_;
                    *(longlong *)(pauVar17[9] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[10],2,0x20);
                    *(longlong *)pauVar17[10] = auVar22._0_8_;
                    *(longlong *)(pauVar17[10] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xb],2,0x20);
                    *(longlong *)pauVar17[0xb] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xb] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xc],2,0x20);
                    *(longlong *)pauVar17[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xc] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xd],2,0x20);
                    *(longlong *)pauVar17[0xd] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xd] + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xe],2,0x20);
                    *(longlong *)pauVar17[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xe] + 8) = auVar22._8_8_;
                    pauVar13 = pauVar12 + 0x10;
                    pauVar16 = pauVar17 + 0x10;
                    auVar22 = FloatVectorMult(auVar21,pauVar12[0xf],2,0x20);
                    *(longlong *)pauVar17[0xf] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
                    pauVar12 = pauVar13;
                    pauVar17 = pauVar16;
                  } while (pauVar16 != pauVar11);
                  goto joined_r0x00471680;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              pauVar11 = (undefined1 (*) [16])(*pauVar17 + iVar9);
              do {
                auVar22 = FloatVectorMult(auVar21,*pauVar13,2,0x20);
                *(longlong *)*pauVar17 = auVar22._0_8_;
                *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[1],2,0x20);
                *(longlong *)pauVar17[1] = auVar22._0_8_;
                *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[2],2,0x20);
                *(longlong *)pauVar17[2] = auVar22._0_8_;
                *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[3],2,0x20);
                *(longlong *)pauVar17[3] = auVar22._0_8_;
                *(longlong *)(pauVar17[3] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[4],2,0x20);
                *(longlong *)pauVar17[4] = auVar22._0_8_;
                *(longlong *)(pauVar17[4] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[5],2,0x20);
                *(longlong *)pauVar17[5] = auVar22._0_8_;
                *(longlong *)(pauVar17[5] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[6],2,0x20);
                *(longlong *)pauVar17[6] = auVar22._0_8_;
                *(longlong *)(pauVar17[6] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[7],2,0x20);
                *(longlong *)pauVar17[7] = auVar22._0_8_;
                *(longlong *)(pauVar17[7] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[8],2,0x20);
                *(longlong *)pauVar17[8] = auVar22._0_8_;
                *(longlong *)(pauVar17[8] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[9],2,0x20);
                *(longlong *)pauVar17[9] = auVar22._0_8_;
                *(longlong *)(pauVar17[9] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[10],2,0x20);
                *(longlong *)pauVar17[10] = auVar22._0_8_;
                *(longlong *)(pauVar17[10] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xb],2,0x20);
                *(longlong *)pauVar17[0xb] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xb] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xc],2,0x20);
                *(longlong *)pauVar17[0xc] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xc] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xd],2,0x20);
                *(longlong *)pauVar17[0xd] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xd] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar13[0xe],2,0x20);
                *(longlong *)pauVar17[0xe] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xe] + 8) = auVar22._8_8_;
                pauVar16 = pauVar13 + 0xf;
                pauVar13 = pauVar13 + 0x10;
                pauVar12 = pauVar17 + 0x10;
                auVar22 = FloatVectorMult(auVar21,*pauVar16,2,0x20);
                *(longlong *)pauVar17[0xf] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
                pauVar17 = pauVar12;
              } while (pauVar12 != pauVar11);
            }
          }
joined_r0x00471680:
          if (pauVar11 != pauVar14) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar19 != pauVar11);
          }
        }
        else {
          pauVar13 = pauVar7;
          pauVar11 = pauVar17;
          if (uVar10 != 0) {
            if (((uint)pauVar17 & 0xff) == uVar8) {
              if ((uVar8 == 0) ||
                 (pauVar16 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
                 pauVar11 = pauVar7, pauVar17 == pauVar16)) {
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00))
                goto LAB_004711e2;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar11;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar16 != pauVar17);
                pauVar17 = pauVar16;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_004711e2:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                  auVar23._8_8_ = CONCAT44(fVar20,fVar20);
                  auVar23._0_8_ = CONCAT44(fVar20,fVar20);
                  do {
                    auVar21 = FloatVectorMult(auVar23,pauVar13[1],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar13,2,0x20);
                    *(longlong *)pauVar17[1] = auVar21._0_8_;
                    *(longlong *)(pauVar17[1] + 8) = auVar21._8_8_;
                    *(longlong *)*pauVar17 = auVar22._0_8_;
                    *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar23,pauVar13[2],2,0x20);
                    auVar21 = FloatVectorMult(auVar23,pauVar13[3],2,0x20);
                    *(longlong *)pauVar17[2] = auVar22._0_8_;
                    *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                    *(longlong *)pauVar17[3] = auVar21._0_8_;
                    *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[5],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[4],2,0x20);
                    *(longlong *)pauVar17[5] = auVar21._0_8_;
                    *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[4] = auVar22._0_8_;
                    *(longlong *)(pauVar17[4] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[7],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[6],2,0x20);
                    *(longlong *)pauVar17[7] = auVar21._0_8_;
                    *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[6] = auVar22._0_8_;
                    *(longlong *)(pauVar17[6] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[9],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[8],2,0x20);
                    *(longlong *)pauVar17[9] = auVar21._0_8_;
                    *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[8] = auVar22._0_8_;
                    *(longlong *)(pauVar17[8] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xb],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[10],2,0x20);
                    *(longlong *)pauVar17[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[10] = auVar22._0_8_;
                    *(longlong *)(pauVar17[10] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar13[0xd],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar13[0xc],2,0x20);
                    *(longlong *)pauVar17[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xc] + 8) = auVar22._8_8_;
                    pauVar16 = pauVar13 + 0xf;
                    pauVar12 = pauVar13 + 0xe;
                    pauVar13 = pauVar13 + 0x10;
                    auVar21 = FloatVectorMult(auVar23,*pauVar16,2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar12,2,0x20);
                    *(longlong *)pauVar17[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
                    pauVar16 = pauVar17 + 0x10;
                    *(longlong *)pauVar17[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xe] + 8) = auVar22._8_8_;
                    pauVar17 = pauVar16;
                  } while (pauVar16 != pauVar11);
                  goto joined_r0x00470ff4;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              auVar22._8_8_ = CONCAT44(fVar20,fVar20);
              auVar22._0_8_ = CONCAT44(fVar20,fVar20);
              pauVar11 = (undefined1 (*) [16])(*pauVar17 + iVar9);
              do {
                auVar21 = FloatVectorMult(auVar22,pauVar13[1],2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar13,2,0x20);
                *(longlong *)pauVar17[1] = auVar21._0_8_;
                *(longlong *)(pauVar17[1] + 8) = auVar21._8_8_;
                *(longlong *)*pauVar17 = auVar23._0_8_;
                *(longlong *)(*pauVar17 + 8) = auVar23._8_8_;
                auVar23 = FloatVectorMult(auVar22,pauVar13[2],2,0x20);
                auVar21 = FloatVectorMult(auVar22,pauVar13[3],2,0x20);
                *(longlong *)pauVar17[2] = auVar23._0_8_;
                *(longlong *)(pauVar17[2] + 8) = auVar23._8_8_;
                *(longlong *)pauVar17[3] = auVar21._0_8_;
                *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[5],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[4],2,0x20);
                *(longlong *)pauVar17[5] = auVar21._0_8_;
                *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[4] = auVar23._0_8_;
                *(longlong *)(pauVar17[4] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[7],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[6],2,0x20);
                *(longlong *)pauVar17[7] = auVar21._0_8_;
                *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[6] = auVar23._0_8_;
                *(longlong *)(pauVar17[6] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[9],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[8],2,0x20);
                *(longlong *)pauVar17[9] = auVar21._0_8_;
                *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[8] = auVar23._0_8_;
                *(longlong *)(pauVar17[8] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[0xb],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[10],2,0x20);
                *(longlong *)pauVar17[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[10] = auVar23._0_8_;
                *(longlong *)(pauVar17[10] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar13[0xd],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar13[0xc],2,0x20);
                *(longlong *)pauVar17[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[0xc] = auVar23._0_8_;
                *(longlong *)(pauVar17[0xc] + 8) = auVar23._8_8_;
                pauVar16 = pauVar13 + 0xf;
                pauVar12 = pauVar13 + 0xe;
                pauVar13 = pauVar13 + 0x10;
                auVar21 = FloatVectorMult(auVar22,*pauVar16,2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar12,2,0x20);
                *(longlong *)pauVar17[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
                pauVar16 = pauVar17 + 0x10;
                *(longlong *)pauVar17[0xe] = auVar23._0_8_;
                *(longlong *)(pauVar17[0xe] + 8) = auVar23._8_8_;
                pauVar17 = pauVar16;
              } while (pauVar16 != pauVar11);
            }
          }
joined_r0x00470ff4:
          if (pauVar11 != pauVar14) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar19 != pauVar11);
          }
        }
      }
      else if (cVar6 == '\0') {
        pauVar13 = pauVar7;
        pauVar11 = pauVar17;
        if (uVar10 != 0) {
          auVar1._8_8_ = CONCAT44(fVar20,fVar20);
          auVar1._0_8_ = CONCAT44(fVar20,fVar20);
          if (((uint)pauVar17 & 0xff) == uVar8) {
            if ((uVar8 == 0) ||
               (pauVar16 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
               pauVar11 = pauVar7, pauVar17 == pauVar16)) {
              pauVar12 = pauVar7;
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) goto LAB_0047135a;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar11;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar11 = pauVar13;
              } while (pauVar16 != pauVar17);
              pauVar12 = pauVar13;
              pauVar17 = pauVar16;
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_0047135a:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                  auVar21 = FloatVectorMult(auVar1,*pauVar12,2,0x20);
                  auVar21 = FloatVectorAdd(*pauVar17,auVar21,2);
                  *(longlong *)*pauVar17 = auVar21._0_8_;
                  *(longlong *)(*pauVar17 + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[1],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar17[1],auVar21,2);
                  auVar21 = pauVar17[2];
                  *(longlong *)pauVar17[1] = auVar22._0_8_;
                  *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar12[2],2,0x20);
                  auVar22 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar21 = pauVar17[3];
                  *(longlong *)pauVar17[2] = auVar22._0_8_;
                  *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar12[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  *(longlong *)pauVar17[3] = auVar21._0_8_;
                  *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[4],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
                  *(longlong *)pauVar17[4] = auVar21._0_8_;
                  *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[5],auVar21,2);
                  *(longlong *)pauVar17[5] = auVar21._0_8_;
                  *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[6],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
                  *(longlong *)pauVar17[6] = auVar21._0_8_;
                  *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[7],auVar21,2);
                  *(longlong *)pauVar17[7] = auVar21._0_8_;
                  *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[8],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
                  *(longlong *)pauVar17[8] = auVar21._0_8_;
                  *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[9],auVar21,2);
                  *(longlong *)pauVar17[9] = auVar21._0_8_;
                  *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[10],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
                  *(longlong *)pauVar17[10] = auVar21._0_8_;
                  *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xb],auVar21,2);
                  *(longlong *)pauVar17[0xb] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xc],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
                  *(longlong *)pauVar17[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xd],auVar21,2);
                  *(longlong *)pauVar17[0xd] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xe],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
                  *(longlong *)pauVar17[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
                  pauVar13 = pauVar12 + 0x10;
                  pauVar16 = pauVar17 + 0x10;
                  auVar21 = FloatVectorMult(auVar1,pauVar12[0xf],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xf],auVar21,2);
                  *(longlong *)pauVar17[0xf] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
                  pauVar12 = pauVar13;
                  pauVar17 = pauVar16;
                } while (pauVar16 != pauVar11);
                goto joined_r0x004711ce;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
          }
          else if (uVar4 != 0) {
            pauVar11 = (undefined1 (*) [16])(*pauVar17 + iVar9);
            do {
              auVar21 = FloatVectorMult(auVar1,*pauVar13,2,0x20);
              auVar21 = FloatVectorAdd(*pauVar17,auVar21,2);
              *(longlong *)*pauVar17 = auVar21._0_8_;
              *(longlong *)(*pauVar17 + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[1],2,0x20);
              auVar22 = FloatVectorAdd(pauVar17[1],auVar21,2);
              auVar21 = pauVar17[2];
              *(longlong *)pauVar17[1] = auVar22._0_8_;
              *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar13[2],2,0x20);
              auVar22 = FloatVectorAdd(auVar21,auVar22,2);
              auVar21 = pauVar17[3];
              *(longlong *)pauVar17[2] = auVar22._0_8_;
              *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar13[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              *(longlong *)pauVar17[3] = auVar21._0_8_;
              *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[4],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
              *(longlong *)pauVar17[4] = auVar21._0_8_;
              *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[5],auVar21,2);
              *(longlong *)pauVar17[5] = auVar21._0_8_;
              *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[6],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
              *(longlong *)pauVar17[6] = auVar21._0_8_;
              *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[7],auVar21,2);
              *(longlong *)pauVar17[7] = auVar21._0_8_;
              *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[8],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
              *(longlong *)pauVar17[8] = auVar21._0_8_;
              *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[9],auVar21,2);
              *(longlong *)pauVar17[9] = auVar21._0_8_;
              *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[10],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
              *(longlong *)pauVar17[10] = auVar21._0_8_;
              *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xb],auVar21,2);
              *(longlong *)pauVar17[0xb] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xc],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
              *(longlong *)pauVar17[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xd],auVar21,2);
              *(longlong *)pauVar17[0xd] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar13[0xe],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
              *(longlong *)pauVar17[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
              pauVar16 = pauVar13 + 0xf;
              pauVar13 = pauVar13 + 0x10;
              pauVar12 = pauVar17 + 0x10;
              auVar21 = FloatVectorMult(auVar1,*pauVar16,2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xf],auVar21,2);
              *(longlong *)pauVar17[0xf] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
              pauVar17 = pauVar12;
            } while (pauVar12 != pauVar11);
          }
        }
joined_r0x004711ce:
        if (pauVar11 != pauVar14) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar19 != pauVar11);
        }
      }
      else {
        pauVar13 = pauVar7;
        pauVar11 = pauVar17;
        if (uVar10 != 0) {
          if (((uint)pauVar17 & 0xff) == uVar8) {
            if ((uVar8 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
               pauVar16 = pauVar7, pauVar17 == pauVar11)) {
              pauVar11 = pauVar17;
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) goto LAB_00470ca6;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar16 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar16;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar16 = pauVar13;
              } while (pauVar11 != pauVar17);
              pauVar17 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_00470ca6:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                auVar3._8_8_ = CONCAT44(fVar20,fVar20);
                auVar3._0_8_ = CONCAT44(fVar20,fVar20);
                do {
                  auVar21 = FloatVectorMult(auVar3,*pauVar13,2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar13[1],2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar17,auVar21,2);
                  auVar23 = FloatVectorAdd(pauVar17[1],auVar23,2);
                  auVar21 = pauVar17[2];
                  *(longlong *)pauVar17[1] = auVar23._0_8_;
                  *(longlong *)(pauVar17[1] + 8) = auVar23._8_8_;
                  *(longlong *)*pauVar17 = auVar22._0_8_;
                  *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar3,pauVar13[2],2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar13[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar22 = FloatVectorAdd(pauVar17[3],auVar23,2);
                  *(longlong *)pauVar17[3] = auVar22._0_8_;
                  *(longlong *)(pauVar17[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[2] = auVar21._0_8_;
                  *(longlong *)(pauVar17[2] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[4],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[5],auVar22,2);
                  *(longlong *)pauVar17[5] = auVar22._0_8_;
                  *(longlong *)(pauVar17[5] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[4] = auVar21._0_8_;
                  *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[6],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[7],auVar22,2);
                  *(longlong *)pauVar17[7] = auVar22._0_8_;
                  *(longlong *)(pauVar17[7] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[6] = auVar21._0_8_;
                  *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[8],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[9],auVar22,2);
                  *(longlong *)pauVar17[9] = auVar22._0_8_;
                  *(longlong *)(pauVar17[9] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[8] = auVar21._0_8_;
                  *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[10],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[0xb],auVar22,2);
                  *(longlong *)pauVar17[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar17[0xb] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[10] = auVar21._0_8_;
                  *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar13[0xc],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar13[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[0xd],auVar22,2);
                  *(longlong *)pauVar17[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar17[0xd] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
                  pauVar16 = pauVar13 + 0xe;
                  pauVar12 = pauVar13 + 0xf;
                  pauVar13 = pauVar13 + 0x10;
                  auVar21 = FloatVectorMult(auVar3,*pauVar16,2,0x20);
                  auVar22 = FloatVectorMult(auVar3,*pauVar12,2,0x20);
                  pauVar16 = pauVar17 + 0x10;
                  auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar17[0xf],auVar22,2);
                  *(longlong *)pauVar17[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar17[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
                  pauVar17 = pauVar16;
                } while (pauVar16 != pauVar11);
              }
            }
          }
          else if (uVar4 != 0) {
            auVar2._8_8_ = CONCAT44(fVar20,fVar20);
            auVar2._0_8_ = CONCAT44(fVar20,fVar20);
            pauVar11 = (undefined1 (*) [16])(*pauVar17 + iVar9);
            do {
              auVar21 = FloatVectorMult(auVar2,*pauVar13,2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar13[1],2,0x20);
              auVar22 = FloatVectorAdd(*pauVar17,auVar21,2);
              auVar23 = FloatVectorAdd(pauVar17[1],auVar23,2);
              auVar21 = pauVar17[2];
              *(longlong *)pauVar17[1] = auVar23._0_8_;
              *(longlong *)(pauVar17[1] + 8) = auVar23._8_8_;
              *(longlong *)*pauVar17 = auVar22._0_8_;
              *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar2,pauVar13[2],2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar13[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              auVar22 = FloatVectorAdd(pauVar17[3],auVar23,2);
              *(longlong *)pauVar17[3] = auVar22._0_8_;
              *(longlong *)(pauVar17[3] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[2] = auVar21._0_8_;
              *(longlong *)(pauVar17[2] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[4],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[5],auVar22,2);
              *(longlong *)pauVar17[5] = auVar22._0_8_;
              *(longlong *)(pauVar17[5] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[4] = auVar21._0_8_;
              *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[6],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[7],auVar22,2);
              *(longlong *)pauVar17[7] = auVar22._0_8_;
              *(longlong *)(pauVar17[7] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[6] = auVar21._0_8_;
              *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[8],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[9],auVar22,2);
              *(longlong *)pauVar17[9] = auVar22._0_8_;
              *(longlong *)(pauVar17[9] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[8] = auVar21._0_8_;
              *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[10],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[0xb],auVar22,2);
              *(longlong *)pauVar17[0xb] = auVar22._0_8_;
              *(longlong *)(pauVar17[0xb] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[10] = auVar21._0_8_;
              *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar13[0xc],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar13[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[0xd],auVar22,2);
              *(longlong *)pauVar17[0xd] = auVar22._0_8_;
              *(longlong *)(pauVar17[0xd] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
              pauVar16 = pauVar13 + 0xe;
              pauVar12 = pauVar13 + 0xf;
              pauVar13 = pauVar13 + 0x10;
              auVar21 = FloatVectorMult(auVar2,*pauVar16,2,0x20);
              auVar22 = FloatVectorMult(auVar2,*pauVar12,2,0x20);
              pauVar16 = pauVar17 + 0x10;
              auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar17[0xf],auVar22,2);
              *(longlong *)pauVar17[0xf] = auVar22._0_8_;
              *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
              *(longlong *)pauVar17[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
              pauVar17 = pauVar16;
            } while (pauVar16 != pauVar11);
          }
        }
        if (pauVar11 != pauVar14) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar19 != pauVar11);
        }
      }
      iVar18 = iVar18 + 1;
      pauVar19 = (undefined1 (*) [16])(*pauVar19 + param_5 * 4);
    } while (iVar18 != 0xb);
    iVar15 = iVar15 + 1;
    if (iVar15 == 0xb) {
      return;
    }
  } while( true );
}


