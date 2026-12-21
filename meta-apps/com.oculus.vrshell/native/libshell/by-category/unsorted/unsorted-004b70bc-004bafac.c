// unsorted part 65 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004b70bc  FUN_004b70bc  [none]
//   004b8074  FUN_004b8074  [none]
//   004b902c  FUN_004b902c  [none]
//   004b9ff4  FUN_004b9ff4  [none]
//   004bafac  FUN_004bafac  [none]

// ==== 004b70bc  FUN_004b70bc  size=4018

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004b70bc(int param_1,int param_2,int param_3,uint param_4,int param_5)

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
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_004b6104();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar9 = uVar4 * 4;
  uVar10 = param_4 & 0x3fffffc0;
  iVar14 = 0;
  do {
    iVar18 = 0;
    pauVar7 = (undefined1 (*) [16])(param_2 + param_5 * 400 + iVar14 * param_5 * 4);
    uVar8 = (uint)pauVar7 & 0xff;
    pauVar15 = (undefined1 (*) [16])(param_3 + (param_5 * 100 + param_4) * 4);
    do {
      fVar20 = *(float *)(iVar14 * 0x54 + param_1 + 0x14c4 + iVar18 * 4);
      pauVar17 = (undefined1 (*) [16])(param_3 + param_5 * 400 + iVar18 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
      if (iVar14 == 0) {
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
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b7efa;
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
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b7efa:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                  goto joined_r0x004b7ebc;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004b7ebc:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar15 != pauVar11);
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
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b7a1e;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar11;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar16 != pauVar17);
                pauVar17 = pauVar16;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b7a1e:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                  goto joined_r0x004b7830;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004b7830:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar15 != pauVar11);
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
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b7b96;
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
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b7b96:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                goto joined_r0x004b7a0a;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004b7a0a:
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar15 != pauVar11);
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
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b74e2;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar16 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar16;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar16 = pauVar13;
              } while (pauVar11 != pauVar17);
              pauVar17 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b74e2:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar15 != pauVar11);
        }
      }
      iVar18 = iVar18 + 1;
      pauVar15 = (undefined1 (*) [16])(*pauVar15 + param_5 * 4);
    } while (iVar18 != 0x15);
    iVar14 = iVar14 + 1;
    if (iVar14 == 0x15) {
      return;
    }
  } while( true );
}


// ==== 004b8074  FUN_004b8074  size=4018

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004b8074(int param_1,int param_2,int param_3,uint param_4,int param_5)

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
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_004b70bc();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar9 = uVar4 * 4;
  uVar10 = param_4 & 0x3fffffc0;
  iVar14 = 0;
  do {
    iVar18 = 0;
    pauVar7 = (undefined1 (*) [16])(param_2 + param_5 * 0x1e4 + iVar14 * param_5 * 4);
    uVar8 = (uint)pauVar7 & 0xff;
    pauVar15 = (undefined1 (*) [16])(param_3 + (param_5 * 0x79 + param_4) * 4);
    do {
      fVar20 = *(float *)(iVar14 * 0x5c + param_1 + 0x1ba8 + iVar18 * 4);
      pauVar17 = (undefined1 (*) [16])(param_3 + param_5 * 0x1e4 + iVar18 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
      if (iVar14 == 0) {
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
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b8eb2;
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
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b8eb2:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                  goto joined_r0x004b8e74;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004b8e74:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar15 != pauVar11);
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
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b89d6;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar11;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar16 != pauVar17);
                pauVar17 = pauVar16;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b89d6:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                  goto joined_r0x004b87e8;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004b87e8:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar15 != pauVar11);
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
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b8b4e;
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
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b8b4e:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                goto joined_r0x004b89c2;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004b89c2:
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar15 != pauVar11);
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
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b849a;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar16 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar16;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar16 = pauVar13;
              } while (pauVar11 != pauVar17);
              pauVar17 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b849a:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar15 != pauVar11);
        }
      }
      iVar18 = iVar18 + 1;
      pauVar15 = (undefined1 (*) [16])(*pauVar15 + param_5 * 4);
    } while (iVar18 != 0x17);
    iVar14 = iVar14 + 1;
    if (iVar14 == 0x17) {
      return;
    }
  } while( true );
}


// ==== 004b902c  FUN_004b902c  size=4036

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004b902c(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  int iVar16;
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_004b8074();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar7 = uVar4 * 4;
  uVar10 = param_4 & 0x3fffffc0;
  iVar16 = 0;
  do {
    iVar18 = 0;
    pauVar8 = (undefined1 (*) [16])(param_2 + param_5 * 0x240 + iVar16 * param_5 * 4);
    uVar9 = (uint)pauVar8 & 0xff;
    pauVar15 = (undefined1 (*) [16])(param_3 + (param_4 + param_5 * 0x90) * 4);
    do {
      fVar20 = *(float *)(iVar16 * 100 + param_1 + 0x23ec + iVar18 * 4);
      pauVar17 = (undefined1 (*) [16])(param_3 + param_5 * 0x240 + iVar18 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
      if (iVar16 == 0) {
        if (cVar6 == '\0') {
          pauVar14 = pauVar8;
          pauVar12 = pauVar17;
          if (uVar10 != 0) {
            auVar21._8_8_ = CONCAT44(fVar20,fVar20);
            auVar21._0_8_ = CONCAT44(fVar20,fVar20);
            if (((uint)pauVar17 & 0xff) == uVar9) {
              if ((uVar9 == 0) ||
                 (pauVar11 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
                 pauVar12 = pauVar8, pauVar17 == pauVar11)) {
                pauVar13 = pauVar8;
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b9e74;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar12;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar12 = pauVar14;
                } while (pauVar11 != pauVar17);
                pauVar13 = pauVar14;
                pauVar17 = pauVar11;
                if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b9e74:
                  do {
                    pauVar12 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                    pauVar14 = pauVar13 + 0x10;
                    pauVar11 = pauVar17 + 0x10;
                    auVar22 = FloatVectorMult(auVar21,pauVar13[0xf],2,0x20);
                    *(longlong *)pauVar17[0xf] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
                    pauVar13 = pauVar14;
                    pauVar17 = pauVar11;
                  } while (pauVar11 != pauVar12);
                  goto joined_r0x004b9e60;
                }
              }
              pauVar12 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              pauVar12 = (undefined1 (*) [16])(*pauVar17 + iVar7);
              do {
                auVar22 = FloatVectorMult(auVar21,*pauVar14,2,0x20);
                *(longlong *)*pauVar17 = auVar22._0_8_;
                *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[1],2,0x20);
                *(longlong *)pauVar17[1] = auVar22._0_8_;
                *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[2],2,0x20);
                *(longlong *)pauVar17[2] = auVar22._0_8_;
                *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[3],2,0x20);
                *(longlong *)pauVar17[3] = auVar22._0_8_;
                *(longlong *)(pauVar17[3] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[4],2,0x20);
                *(longlong *)pauVar17[4] = auVar22._0_8_;
                *(longlong *)(pauVar17[4] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[5],2,0x20);
                *(longlong *)pauVar17[5] = auVar22._0_8_;
                *(longlong *)(pauVar17[5] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[6],2,0x20);
                *(longlong *)pauVar17[6] = auVar22._0_8_;
                *(longlong *)(pauVar17[6] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[7],2,0x20);
                *(longlong *)pauVar17[7] = auVar22._0_8_;
                *(longlong *)(pauVar17[7] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[8],2,0x20);
                *(longlong *)pauVar17[8] = auVar22._0_8_;
                *(longlong *)(pauVar17[8] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[9],2,0x20);
                *(longlong *)pauVar17[9] = auVar22._0_8_;
                *(longlong *)(pauVar17[9] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[10],2,0x20);
                *(longlong *)pauVar17[10] = auVar22._0_8_;
                *(longlong *)(pauVar17[10] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xb],2,0x20);
                *(longlong *)pauVar17[0xb] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xb] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar17[0xc] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xc] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xd],2,0x20);
                *(longlong *)pauVar17[0xd] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xd] + 8) = auVar22._8_8_;
                auVar22 = FloatVectorMult(auVar21,pauVar14[0xe],2,0x20);
                *(longlong *)pauVar17[0xe] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xe] + 8) = auVar22._8_8_;
                pauVar11 = pauVar14 + 0xf;
                pauVar14 = pauVar14 + 0x10;
                pauVar13 = pauVar17 + 0x10;
                auVar22 = FloatVectorMult(auVar21,*pauVar11,2,0x20);
                *(longlong *)pauVar17[0xf] = auVar22._0_8_;
                *(longlong *)(pauVar17[0xf] + 8) = auVar22._8_8_;
                pauVar17 = pauVar13;
              } while (pauVar13 != pauVar12);
            }
          }
joined_r0x004b9e60:
          if (pauVar12 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar12 = fVar20 * *(float *)puVar5;
              pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
            } while (pauVar15 != pauVar12);
          }
        }
        else {
          pauVar14 = pauVar8;
          pauVar12 = pauVar17;
          if (uVar10 != 0) {
            if (((uint)pauVar17 & 0xff) == uVar9) {
              if ((uVar9 == 0) ||
                 (pauVar11 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
                 pauVar12 = pauVar8, pauVar17 == pauVar11)) {
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004b9994;
              }
              else {
                do {
                  pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar12;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar12 = pauVar14;
                } while (pauVar11 != pauVar17);
                pauVar17 = pauVar11;
                if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b9994:
                  pauVar12 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                  auVar23._8_8_ = CONCAT44(fVar20,fVar20);
                  auVar23._0_8_ = CONCAT44(fVar20,fVar20);
                  do {
                    auVar21 = FloatVectorMult(auVar23,pauVar14[1],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar14,2,0x20);
                    *(longlong *)pauVar17[1] = auVar21._0_8_;
                    *(longlong *)(pauVar17[1] + 8) = auVar21._8_8_;
                    *(longlong *)*pauVar17 = auVar22._0_8_;
                    *(longlong *)(*pauVar17 + 8) = auVar22._8_8_;
                    auVar22 = FloatVectorMult(auVar23,pauVar14[2],2,0x20);
                    auVar21 = FloatVectorMult(auVar23,pauVar14[3],2,0x20);
                    *(longlong *)pauVar17[2] = auVar22._0_8_;
                    *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                    *(longlong *)pauVar17[3] = auVar21._0_8_;
                    *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[5],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[4],2,0x20);
                    *(longlong *)pauVar17[5] = auVar21._0_8_;
                    *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[4] = auVar22._0_8_;
                    *(longlong *)(pauVar17[4] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[7],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[6],2,0x20);
                    *(longlong *)pauVar17[7] = auVar21._0_8_;
                    *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[6] = auVar22._0_8_;
                    *(longlong *)(pauVar17[6] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[9],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[8],2,0x20);
                    *(longlong *)pauVar17[9] = auVar21._0_8_;
                    *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[8] = auVar22._0_8_;
                    *(longlong *)(pauVar17[8] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xb],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[10],2,0x20);
                    *(longlong *)pauVar17[0xb] = auVar21._0_8_;
                    *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[10] = auVar22._0_8_;
                    *(longlong *)(pauVar17[10] + 8) = auVar22._8_8_;
                    auVar21 = FloatVectorMult(auVar23,pauVar14[0xd],2,0x20);
                    auVar22 = FloatVectorMult(auVar23,pauVar14[0xc],2,0x20);
                    *(longlong *)pauVar17[0xd] = auVar21._0_8_;
                    *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
                    *(longlong *)pauVar17[0xc] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xc] + 8) = auVar22._8_8_;
                    pauVar11 = pauVar14 + 0xf;
                    pauVar13 = pauVar14 + 0xe;
                    pauVar14 = pauVar14 + 0x10;
                    auVar21 = FloatVectorMult(auVar23,*pauVar11,2,0x20);
                    auVar22 = FloatVectorMult(auVar23,*pauVar13,2,0x20);
                    *(longlong *)pauVar17[0xf] = auVar21._0_8_;
                    *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
                    pauVar11 = pauVar17 + 0x10;
                    *(longlong *)pauVar17[0xe] = auVar22._0_8_;
                    *(longlong *)(pauVar17[0xe] + 8) = auVar22._8_8_;
                    pauVar17 = pauVar11;
                  } while (pauVar11 != pauVar12);
                  goto joined_r0x004b97a2;
                }
              }
              pauVar12 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
            }
            else if (uVar4 != 0) {
              auVar22._8_8_ = CONCAT44(fVar20,fVar20);
              auVar22._0_8_ = CONCAT44(fVar20,fVar20);
              pauVar12 = (undefined1 (*) [16])(*pauVar17 + iVar7);
              do {
                auVar21 = FloatVectorMult(auVar22,pauVar14[1],2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar14,2,0x20);
                *(longlong *)pauVar17[1] = auVar21._0_8_;
                *(longlong *)(pauVar17[1] + 8) = auVar21._8_8_;
                *(longlong *)*pauVar17 = auVar23._0_8_;
                *(longlong *)(*pauVar17 + 8) = auVar23._8_8_;
                auVar23 = FloatVectorMult(auVar22,pauVar14[2],2,0x20);
                auVar21 = FloatVectorMult(auVar22,pauVar14[3],2,0x20);
                *(longlong *)pauVar17[2] = auVar23._0_8_;
                *(longlong *)(pauVar17[2] + 8) = auVar23._8_8_;
                *(longlong *)pauVar17[3] = auVar21._0_8_;
                *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[5],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[4],2,0x20);
                *(longlong *)pauVar17[5] = auVar21._0_8_;
                *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[4] = auVar23._0_8_;
                *(longlong *)(pauVar17[4] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[7],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[6],2,0x20);
                *(longlong *)pauVar17[7] = auVar21._0_8_;
                *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[6] = auVar23._0_8_;
                *(longlong *)(pauVar17[6] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[9],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[8],2,0x20);
                *(longlong *)pauVar17[9] = auVar21._0_8_;
                *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[8] = auVar23._0_8_;
                *(longlong *)(pauVar17[8] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xb],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[10],2,0x20);
                *(longlong *)pauVar17[0xb] = auVar21._0_8_;
                *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[10] = auVar23._0_8_;
                *(longlong *)(pauVar17[10] + 8) = auVar23._8_8_;
                auVar21 = FloatVectorMult(auVar22,pauVar14[0xd],2,0x20);
                auVar23 = FloatVectorMult(auVar22,pauVar14[0xc],2,0x20);
                *(longlong *)pauVar17[0xd] = auVar21._0_8_;
                *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
                *(longlong *)pauVar17[0xc] = auVar23._0_8_;
                *(longlong *)(pauVar17[0xc] + 8) = auVar23._8_8_;
                pauVar11 = pauVar14 + 0xf;
                pauVar13 = pauVar14 + 0xe;
                pauVar14 = pauVar14 + 0x10;
                auVar21 = FloatVectorMult(auVar22,*pauVar11,2,0x20);
                auVar23 = FloatVectorMult(auVar22,*pauVar13,2,0x20);
                *(longlong *)pauVar17[0xf] = auVar21._0_8_;
                *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
                pauVar11 = pauVar17 + 0x10;
                *(longlong *)pauVar17[0xe] = auVar23._0_8_;
                *(longlong *)(pauVar17[0xe] + 8) = auVar23._8_8_;
                pauVar17 = pauVar11;
              } while (pauVar11 != pauVar12);
            }
          }
joined_r0x004b97a2:
          if (pauVar12 != pauVar19) {
            do {
              puVar5 = *pauVar14;
              pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
              *(float *)*pauVar12 = fVar20 * *(float *)puVar5;
              pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
            } while (pauVar15 != pauVar12);
          }
        }
      }
      else if (cVar6 == '\0') {
        pauVar14 = pauVar8;
        pauVar12 = pauVar17;
        if (uVar10 != 0) {
          auVar1._8_8_ = CONCAT44(fVar20,fVar20);
          auVar1._0_8_ = CONCAT44(fVar20,fVar20);
          if (((uint)pauVar17 & 0xff) == uVar9) {
            if ((uVar9 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
               pauVar12 = pauVar8, pauVar17 == pauVar11)) {
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b9b12;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar12;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar12 = pauVar14;
              } while (pauVar11 != pauVar17);
              pauVar17 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b9b12:
                pauVar12 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                do {
                  auVar21 = FloatVectorMult(auVar1,*pauVar14,2,0x20);
                  auVar21 = FloatVectorAdd(*pauVar17,auVar21,2);
                  *(longlong *)*pauVar17 = auVar21._0_8_;
                  *(longlong *)(*pauVar17 + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[1],2,0x20);
                  auVar22 = FloatVectorAdd(pauVar17[1],auVar21,2);
                  auVar21 = pauVar17[2];
                  *(longlong *)pauVar17[1] = auVar22._0_8_;
                  *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar14[2],2,0x20);
                  auVar22 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar21 = pauVar17[3];
                  *(longlong *)pauVar17[2] = auVar22._0_8_;
                  *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar1,pauVar14[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  *(longlong *)pauVar17[3] = auVar21._0_8_;
                  *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[4],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
                  *(longlong *)pauVar17[4] = auVar21._0_8_;
                  *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[5],auVar21,2);
                  *(longlong *)pauVar17[5] = auVar21._0_8_;
                  *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[6],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
                  *(longlong *)pauVar17[6] = auVar21._0_8_;
                  *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[7],auVar21,2);
                  *(longlong *)pauVar17[7] = auVar21._0_8_;
                  *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[8],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
                  *(longlong *)pauVar17[8] = auVar21._0_8_;
                  *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[9],auVar21,2);
                  *(longlong *)pauVar17[9] = auVar21._0_8_;
                  *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[10],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
                  *(longlong *)pauVar17[10] = auVar21._0_8_;
                  *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xb],auVar21,2);
                  *(longlong *)pauVar17[0xb] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[0xc],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
                  *(longlong *)pauVar17[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xd],auVar21,2);
                  *(longlong *)pauVar17[0xd] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar1,pauVar14[0xe],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
                  *(longlong *)pauVar17[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
                  pauVar11 = pauVar14 + 0xf;
                  pauVar14 = pauVar14 + 0x10;
                  pauVar13 = pauVar17 + 0x10;
                  auVar21 = FloatVectorMult(auVar1,*pauVar11,2,0x20);
                  auVar21 = FloatVectorAdd(pauVar17[0xf],auVar21,2);
                  *(longlong *)pauVar17[0xf] = auVar21._0_8_;
                  *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
                  pauVar17 = pauVar13;
                } while (pauVar13 != pauVar12);
                goto joined_r0x004b9980;
              }
            }
            pauVar12 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
          }
          else if (uVar4 != 0) {
            pauVar12 = (undefined1 (*) [16])(*pauVar17 + iVar7);
            do {
              auVar21 = FloatVectorMult(auVar1,*pauVar14,2,0x20);
              auVar21 = FloatVectorAdd(*pauVar17,auVar21,2);
              *(longlong *)*pauVar17 = auVar21._0_8_;
              *(longlong *)(*pauVar17 + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(pauVar17[1],auVar21,2);
              auVar21 = pauVar17[2];
              *(longlong *)pauVar17[1] = auVar22._0_8_;
              *(longlong *)(pauVar17[1] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[2],2,0x20);
              auVar22 = FloatVectorAdd(auVar21,auVar22,2);
              auVar21 = pauVar17[3];
              *(longlong *)pauVar17[2] = auVar22._0_8_;
              *(longlong *)(pauVar17[2] + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar1,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              *(longlong *)pauVar17[3] = auVar21._0_8_;
              *(longlong *)(pauVar17[3] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[4],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[4],auVar21,2);
              *(longlong *)pauVar17[4] = auVar21._0_8_;
              *(longlong *)(pauVar17[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[5],auVar21,2);
              *(longlong *)pauVar17[5] = auVar21._0_8_;
              *(longlong *)(pauVar17[5] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[6],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[6],auVar21,2);
              *(longlong *)pauVar17[6] = auVar21._0_8_;
              *(longlong *)(pauVar17[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[7],auVar21,2);
              *(longlong *)pauVar17[7] = auVar21._0_8_;
              *(longlong *)(pauVar17[7] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[8],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[8],auVar21,2);
              *(longlong *)pauVar17[8] = auVar21._0_8_;
              *(longlong *)(pauVar17[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[9],auVar21,2);
              *(longlong *)pauVar17[9] = auVar21._0_8_;
              *(longlong *)(pauVar17[9] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[10],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[10],auVar21,2);
              *(longlong *)pauVar17[10] = auVar21._0_8_;
              *(longlong *)(pauVar17[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xb],auVar21,2);
              *(longlong *)pauVar17[0xb] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xb] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xc],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xc],auVar21,2);
              *(longlong *)pauVar17[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xc] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xd],auVar21,2);
              *(longlong *)pauVar17[0xd] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xd] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar1,pauVar14[0xe],2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xe],auVar21,2);
              *(longlong *)pauVar17[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xe] + 8) = auVar21._8_8_;
              pauVar11 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              pauVar13 = pauVar17 + 0x10;
              auVar21 = FloatVectorMult(auVar1,*pauVar11,2,0x20);
              auVar21 = FloatVectorAdd(pauVar17[0xf],auVar21,2);
              *(longlong *)pauVar17[0xf] = auVar21._0_8_;
              *(longlong *)(pauVar17[0xf] + 8) = auVar21._8_8_;
              pauVar17 = pauVar13;
            } while (pauVar13 != pauVar12);
          }
        }
joined_r0x004b9980:
        if (pauVar12 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar12 = *(float *)*pauVar12 + fVar20 * *(float *)puVar5;
            pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
          } while (pauVar15 != pauVar12);
        }
      }
      else {
        pauVar14 = pauVar8;
        if (uVar10 != 0) {
          if (((uint)pauVar17 & 0xff) == uVar9) {
            if ((uVar9 == 0) ||
               (pauVar11 = (undefined1 (*) [16])((uint)(pauVar17 + 0x10) & 0xffffff00),
               pauVar12 = pauVar8, pauVar17 == pauVar11)) {
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004b9452;
            }
            else {
              do {
                pauVar14 = (undefined1 (*) [16])(*pauVar12 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar12;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar12 = pauVar14;
              } while (pauVar11 != pauVar17);
              pauVar17 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004b9452:
                auVar3._8_8_ = CONCAT44(fVar20,fVar20);
                auVar3._0_8_ = CONCAT44(fVar20,fVar20);
                pauVar12 = pauVar17;
                do {
                  auVar21 = FloatVectorMult(auVar3,*pauVar14,2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[1],2,0x20);
                  auVar22 = FloatVectorAdd(*pauVar12,auVar21,2);
                  auVar23 = FloatVectorAdd(pauVar12[1],auVar23,2);
                  auVar21 = pauVar12[2];
                  *(longlong *)pauVar12[1] = auVar23._0_8_;
                  *(longlong *)(pauVar12[1] + 8) = auVar23._8_8_;
                  *(longlong *)*pauVar12 = auVar22._0_8_;
                  *(longlong *)(*pauVar12 + 8) = auVar22._8_8_;
                  auVar22 = FloatVectorMult(auVar3,pauVar14[2],2,0x20);
                  auVar23 = FloatVectorMult(auVar3,pauVar14[3],2,0x20);
                  auVar21 = FloatVectorAdd(auVar21,auVar22,2);
                  auVar22 = FloatVectorAdd(pauVar12[3],auVar23,2);
                  *(longlong *)pauVar12[3] = auVar22._0_8_;
                  *(longlong *)(pauVar12[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[2] = auVar21._0_8_;
                  *(longlong *)(pauVar12[2] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[4],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[5],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[4],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[5],auVar22,2);
                  *(longlong *)pauVar12[5] = auVar22._0_8_;
                  *(longlong *)(pauVar12[5] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[4] = auVar21._0_8_;
                  *(longlong *)(pauVar12[4] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[6],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[7],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[6],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[7],auVar22,2);
                  *(longlong *)pauVar12[7] = auVar22._0_8_;
                  *(longlong *)(pauVar12[7] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[6] = auVar21._0_8_;
                  *(longlong *)(pauVar12[6] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[8],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[9],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[8],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[9],auVar22,2);
                  *(longlong *)pauVar12[9] = auVar22._0_8_;
                  *(longlong *)(pauVar12[9] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[8] = auVar21._0_8_;
                  *(longlong *)(pauVar12[8] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[10],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xb],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[10],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[0xb],auVar22,2);
                  *(longlong *)pauVar12[0xb] = auVar22._0_8_;
                  *(longlong *)(pauVar12[0xb] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[10] = auVar21._0_8_;
                  *(longlong *)(pauVar12[10] + 8) = auVar21._8_8_;
                  auVar21 = FloatVectorMult(auVar3,pauVar14[0xc],2,0x20);
                  auVar22 = FloatVectorMult(auVar3,pauVar14[0xd],2,0x20);
                  auVar21 = FloatVectorAdd(pauVar12[0xc],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[0xd],auVar22,2);
                  *(longlong *)pauVar12[0xd] = auVar22._0_8_;
                  *(longlong *)(pauVar12[0xd] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[0xc] = auVar21._0_8_;
                  *(longlong *)(pauVar12[0xc] + 8) = auVar21._8_8_;
                  pauVar17 = pauVar14 + 0xe;
                  pauVar11 = pauVar14 + 0xf;
                  pauVar14 = pauVar14 + 0x10;
                  auVar21 = FloatVectorMult(auVar3,*pauVar17,2,0x20);
                  auVar22 = FloatVectorMult(auVar3,*pauVar11,2,0x20);
                  pauVar11 = pauVar12 + 0x10;
                  auVar21 = FloatVectorAdd(pauVar12[0xe],auVar21,2);
                  auVar22 = FloatVectorAdd(pauVar12[0xf],auVar22,2);
                  *(longlong *)pauVar12[0xf] = auVar22._0_8_;
                  *(longlong *)(pauVar12[0xf] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar12[0xe] = auVar21._0_8_;
                  *(longlong *)(pauVar12[0xe] + 8) = auVar21._8_8_;
                  pauVar12 = pauVar11;
                  pauVar17 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
                } while (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00));
              }
            }
          }
          else if (uVar4 != 0) {
            auVar2._8_8_ = CONCAT44(fVar20,fVar20);
            auVar2._0_8_ = CONCAT44(fVar20,fVar20);
            puVar5 = *pauVar17;
            pauVar12 = pauVar17;
            do {
              auVar21 = FloatVectorMult(auVar2,*pauVar14,2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[1],2,0x20);
              auVar22 = FloatVectorAdd(*pauVar12,auVar21,2);
              auVar23 = FloatVectorAdd(pauVar12[1],auVar23,2);
              auVar21 = pauVar12[2];
              *(longlong *)pauVar12[1] = auVar23._0_8_;
              *(longlong *)(pauVar12[1] + 8) = auVar23._8_8_;
              *(longlong *)*pauVar12 = auVar22._0_8_;
              *(longlong *)(*pauVar12 + 8) = auVar22._8_8_;
              auVar22 = FloatVectorMult(auVar2,pauVar14[2],2,0x20);
              auVar23 = FloatVectorMult(auVar2,pauVar14[3],2,0x20);
              auVar21 = FloatVectorAdd(auVar21,auVar22,2);
              auVar22 = FloatVectorAdd(pauVar12[3],auVar23,2);
              *(longlong *)pauVar12[3] = auVar22._0_8_;
              *(longlong *)(pauVar12[3] + 8) = auVar22._8_8_;
              *(longlong *)pauVar12[2] = auVar21._0_8_;
              *(longlong *)(pauVar12[2] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[4],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[5],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[4],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar12[5],auVar22,2);
              *(longlong *)pauVar12[5] = auVar22._0_8_;
              *(longlong *)(pauVar12[5] + 8) = auVar22._8_8_;
              *(longlong *)pauVar12[4] = auVar21._0_8_;
              *(longlong *)(pauVar12[4] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[6],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[7],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[6],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar12[7],auVar22,2);
              *(longlong *)pauVar12[7] = auVar22._0_8_;
              *(longlong *)(pauVar12[7] + 8) = auVar22._8_8_;
              *(longlong *)pauVar12[6] = auVar21._0_8_;
              *(longlong *)(pauVar12[6] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[8],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[9],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[8],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar12[9],auVar22,2);
              *(longlong *)pauVar12[9] = auVar22._0_8_;
              *(longlong *)(pauVar12[9] + 8) = auVar22._8_8_;
              *(longlong *)pauVar12[8] = auVar21._0_8_;
              *(longlong *)(pauVar12[8] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[10],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xb],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[10],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar12[0xb],auVar22,2);
              *(longlong *)pauVar12[0xb] = auVar22._0_8_;
              *(longlong *)(pauVar12[0xb] + 8) = auVar22._8_8_;
              *(longlong *)pauVar12[10] = auVar21._0_8_;
              *(longlong *)(pauVar12[10] + 8) = auVar21._8_8_;
              auVar21 = FloatVectorMult(auVar2,pauVar14[0xc],2,0x20);
              auVar22 = FloatVectorMult(auVar2,pauVar14[0xd],2,0x20);
              auVar21 = FloatVectorAdd(pauVar12[0xc],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar12[0xd],auVar22,2);
              *(longlong *)pauVar12[0xd] = auVar22._0_8_;
              *(longlong *)(pauVar12[0xd] + 8) = auVar22._8_8_;
              *(longlong *)pauVar12[0xc] = auVar21._0_8_;
              *(longlong *)(pauVar12[0xc] + 8) = auVar21._8_8_;
              pauVar17 = pauVar14 + 0xe;
              pauVar11 = pauVar14 + 0xf;
              pauVar14 = pauVar14 + 0x10;
              auVar21 = FloatVectorMult(auVar2,*pauVar17,2,0x20);
              auVar22 = FloatVectorMult(auVar2,*pauVar11,2,0x20);
              pauVar11 = pauVar12 + 0x10;
              auVar21 = FloatVectorAdd(pauVar12[0xe],auVar21,2);
              auVar22 = FloatVectorAdd(pauVar12[0xf],auVar22,2);
              *(longlong *)pauVar12[0xf] = auVar22._0_8_;
              *(longlong *)(pauVar12[0xf] + 8) = auVar22._8_8_;
              *(longlong *)pauVar12[0xe] = auVar21._0_8_;
              *(longlong *)(pauVar12[0xe] + 8) = auVar21._8_8_;
              pauVar12 = pauVar11;
              pauVar17 = (undefined1 (*) [16])(puVar5 + iVar7);
            } while (pauVar11 != (undefined1 (*) [16])(puVar5 + iVar7));
          }
        }
        if (pauVar17 != pauVar19) {
          do {
            puVar5 = *pauVar14;
            pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
            *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)puVar5;
            pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
          } while (pauVar15 != pauVar17);
        }
      }
      iVar18 = iVar18 + 1;
      pauVar15 = (undefined1 (*) [16])(*pauVar15 + param_5 * 4);
    } while (iVar18 != 0x19);
    iVar16 = iVar16 + 1;
    if (iVar16 == 0x19) {
      return;
    }
  } while( true );
}


// ==== 004b9ff4  FUN_004b9ff4  size=4018

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004b9ff4(int param_1,int param_2,int param_3,uint param_4,int param_5)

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
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_004b902c();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar9 = uVar4 * 4;
  uVar10 = param_4 & 0x3fffffc0;
  iVar14 = 0;
  do {
    iVar18 = 0;
    pauVar7 = (undefined1 (*) [16])(param_2 + param_5 * 0x2a4 + iVar14 * param_5 * 4);
    uVar8 = (uint)pauVar7 & 0xff;
    pauVar15 = (undefined1 (*) [16])(param_3 + (param_5 * 0xa9 + param_4) * 4);
    do {
      fVar20 = *(float *)(iVar14 * 0x6c + param_1 + 0x2db0 + iVar18 * 4);
      pauVar17 = (undefined1 (*) [16])(param_3 + param_5 * 0x2a4 + iVar18 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
      if (iVar14 == 0) {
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
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004bae32;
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
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004bae32:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                  goto joined_r0x004badf4;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004badf4:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar15 != pauVar11);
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
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004ba956;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar11;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar16 != pauVar17);
                pauVar17 = pauVar16;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004ba956:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                  goto joined_r0x004ba768;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004ba768:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar15 != pauVar11);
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
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004baace;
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
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004baace:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                goto joined_r0x004ba942;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004ba942:
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar15 != pauVar11);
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
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004ba41a;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar16 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar16;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar16 = pauVar13;
              } while (pauVar11 != pauVar17);
              pauVar17 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004ba41a:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar15 != pauVar11);
        }
      }
      iVar18 = iVar18 + 1;
      pauVar15 = (undefined1 (*) [16])(*pauVar15 + param_5 * 4);
    } while (iVar18 != 0x1b);
    iVar14 = iVar14 + 1;
    if (iVar14 == 0x1b) {
      return;
    }
  } while( true );
}


// ==== 004bafac  FUN_004bafac  size=4018

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004bafac(int param_1,int param_2,int param_3,uint param_4,int param_5)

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
  int iVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  int iVar18;
  undefined1 (*pauVar19) [16];
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  FUN_004b9ff4();
  cVar6 = DAT_006ec9df;
  uVar4 = param_4 & 0x3fffffc0;
  iVar9 = uVar4 * 4;
  uVar10 = param_4 & 0x3fffffc0;
  iVar14 = 0;
  do {
    iVar18 = 0;
    pauVar7 = (undefined1 (*) [16])(param_2 + param_5 * 0x310 + iVar14 * param_5 * 4);
    uVar8 = (uint)pauVar7 & 0xff;
    pauVar15 = (undefined1 (*) [16])(param_3 + (param_5 * 0xc4 + param_4) * 4);
    do {
      fVar20 = *(float *)(iVar14 * 0x74 + param_1 + 0x3914 + iVar18 * 4);
      pauVar17 = (undefined1 (*) [16])(param_3 + param_5 * 0x310 + iVar18 * param_5 * 4);
      pauVar19 = (undefined1 (*) [16])(*pauVar17 + param_4 * 4);
      if (iVar14 == 0) {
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
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004bbdea;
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
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004bbdea:
                  do {
                    pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                  goto joined_r0x004bbdac;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004bbdac:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar15 != pauVar11);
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
                if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00))
                goto LAB_004bb90e;
              }
              else {
                do {
                  pauVar13 = (undefined1 (*) [16])(*pauVar11 + 4);
                  *(float *)*pauVar17 = fVar20 * *(float *)*pauVar11;
                  pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                  pauVar11 = pauVar13;
                } while (pauVar16 != pauVar17);
                pauVar17 = pauVar16;
                if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004bb90e:
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                  goto joined_r0x004bb720;
                }
              }
              pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004bb720:
          if (pauVar11 != pauVar19) {
            do {
              puVar5 = *pauVar13;
              pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
              *(float *)*pauVar11 = fVar20 * *(float *)puVar5;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while (pauVar15 != pauVar11);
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
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004bba86;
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
              if (pauVar16 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004bba86:
                do {
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
                goto joined_r0x004bb8fa;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
joined_r0x004bb8fa:
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar15 != pauVar11);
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
              if (pauVar17 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) goto LAB_004bb3d2;
            }
            else {
              do {
                pauVar13 = (undefined1 (*) [16])(*pauVar16 + 4);
                *(float *)*pauVar17 = *(float *)*pauVar17 + fVar20 * *(float *)*pauVar16;
                pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
                pauVar16 = pauVar13;
              } while (pauVar11 != pauVar17);
              pauVar17 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00)) {
LAB_004bb3d2:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar19 & 0xffffff00);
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
        if (pauVar11 != pauVar19) {
          do {
            puVar5 = *pauVar13;
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            *(float *)*pauVar11 = *(float *)*pauVar11 + fVar20 * *(float *)puVar5;
            pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          } while (pauVar15 != pauVar11);
        }
      }
      iVar18 = iVar18 + 1;
      pauVar15 = (undefined1 (*) [16])(*pauVar15 + param_5 * 4);
    } while (iVar18 != 0x1d);
    iVar14 = iVar14 + 1;
    if (iVar14 == 0x1d) {
      return;
    }
  } while( true );
}


