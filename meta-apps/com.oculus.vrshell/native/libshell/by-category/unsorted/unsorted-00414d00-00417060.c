// unsorted part 32 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00414d00  FUN_00414d00  [none]
//   0041578e  FUN_0041578e  [none]
//   004157bc  FUN_004157bc  [none]
//   00415954  FUN_00415954  [none]
//   00415cec  FUN_00415cec  [none]
//   00415d4c  FUN_00415d4c  [none]
//   00416040  FUN_00416040  [none]
//   00416274  FUN_00416274  [none]
//   00416590  FUN_00416590  [none]
//   00416ac0  FUN_00416ac0  [none]
//   00416be0  FUN_00416be0  [none]
//   00416ca4  FUN_00416ca4  [none]
//   00416e14  FUN_00416e14  [none]
//   00417060  FUN_00417060  [none]

// ==== 00414d00  FUN_00414d00  size=2686

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00414d00(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  int iVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  iVar24 = *(int *)(*(int *)(param_2 + 0x34) + 0xa8);
  if (iVar24 == 3) {
    bVar27 = *(int *)(*(int *)(param_2 + 0x30) + 0x120) != 0;
  }
  else {
    bVar27 = false;
  }
  pbVar3 = *(byte **)(param_2 + 0x38);
  iVar23 = *(int *)(param_2 + 0x3c);
  iVar14 = *(int *)(*(int *)(param_2 + 0x34) + 0xb0);
  uVar17 = *(uint *)(pbVar3 + 0x18);
  uVar7 = uVar17;
  if ((((int)((uint)*pbVar3 << 0x1d) < 0) && (*(int *)(pbVar3 + 0x1b4) == 0)) ||
     (iVar6 = *(int *)(param_2 + 0x44), *(int *)(iVar6 + 4) == 0)) {
    uVar21 = 0;
  }
  else {
    fVar28 = *(float *)(iVar6 + 0x14) - *(float *)(iVar6 + 0x24);
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar28 < 0.0) << 0x1f | (uint)(fVar28 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar28) << 0x1d;
    if ((int)in_fpscr < 0) {
      fVar28 = 0.0;
    }
    fVar28 = *(float *)(pbVar3 + 0x20) * fVar28 + 0.5;
    if (*(char *)(iVar6 + 0x3c) == '\0' || !bVar27) {
      iVar6 = *(int *)(*(int *)(param_2 + 0x40) + 0x528);
    }
    else {
      iVar20 = *(int *)(*(int *)(*(int *)(param_2 + 0x30) + 0x120) + 0x5c);
      iVar6 = FUN_00494e40(iVar20,0);
      if ((*(uint *)(iVar20 + 0x24) & 0xfffffffe) == 2) {
        iVar6 = iVar6 * 2;
      }
    }
    uVar21 = iVar6 + (uint)(0.0 < fVar28) * (int)fVar28;
    if (uVar17 < uVar21) {
      uVar7 = uVar21;
    }
  }
  uVar19 = uVar7 * iVar14;
  piVar11 = (int *)(param_3 + 0x2c);
  if (*(uint *)(param_3 + 0x38) <= uVar19 && uVar19 - *(uint *)(param_3 + 0x38) != 0) {
    if (*piVar11 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*piVar11 + -4));
    }
    iVar6 = (*DAT_006869a0)(uVar19 * 4 + 0x103);
    uVar8 = iVar6 + 0x103U & 0xffffff00;
    *(int *)(uVar8 - 4) = iVar6;
    *(uint *)(param_3 + 0x2c) = uVar8;
    *(uint *)(param_3 + 0x38) = uVar19;
  }
  *(int *)(param_3 + 0x30) = iVar14;
  *(uint *)(param_3 + 0x34) = uVar7;
  if ((uVar17 < uVar21) && (iVar14 != 0)) {
    iVar6 = (uVar21 - uVar17) * 4;
    FUN_0057a3f4(*piVar11 + uVar17 * 4,iVar6);
    if (iVar14 != 1) {
      iVar20 = 1;
      do {
        FUN_0057a3f4(*(int *)(param_3 + 0x2c) + uVar17 * 4 + iVar20 * *(int *)(param_3 + 0x34) * 4,
                     iVar6);
        iVar20 = iVar20 + 1;
      } while (iVar14 != iVar20);
    }
  }
  if (!(bool)(iVar24 != 7 & (bVar27 ^ 1U))) {
    FUN_00415954(param_2,piVar11,param_3);
    iVar24 = *(int *)(iVar23 + 0x2c);
    if (iVar24 == -1) {
      iVar24 = *(int *)(*(int *)(param_2 + 0x34) + 0x14c);
    }
    FUN_004864ea(*(int *)(param_2 + 0x40) + 0x418,iVar24,*(undefined4 *)(iVar23 + 0x30),piVar11);
    cVar2 = DAT_006ec9df;
    pbVar3 = *(byte **)(param_2 + 0x38);
    iVar24 = *(int *)(pbVar3 + 0x1b4);
    if (iVar24 != 0) {
      uVar17 = uVar7 & 0x3fffffc0;
      uVar21 = (*pbVar3 & 4) >> 2 ^ 1;
      iVar23 = 0;
LAB_00414f24:
      iVar6 = *(int *)(*(int *)(pbVar3 + 0x1b0) + iVar23 * 4);
      if (-1 < (int)((uint)*(byte *)(iVar6 + 8) << 0x1d)) goto LAB_0041576a;
      if (uVar21 == 0) {
        uVar21 = *(uint *)(*(int *)(param_2 + 0x40) + 0x524);
        if (uVar21 < 5) {
          iVar20 = *(int *)(*(int *)(param_2 + 0x34) + 0xa8);
          if (iVar20 == 3) {
            bVar27 = *(int *)(*(int *)(param_2 + 0x30) + 0x120) != 0;
            iVar20 = 0;
            if (bVar27) {
              iVar20 = *(int *)(*(int *)(param_2 + 0x44) + 4);
            }
            if (bVar27 && iVar20 != 0) {
              FUN_00417060(param_2,piVar11,param_3);
            }
          }
          else if ((iVar20 == 7) && (*(int *)(*(int *)(param_2 + 0x44) + 4) != 0)) {
            FUN_004198e0(param_2,piVar11,param_3);
          }
        }
        else if (uVar21 < 9) {
          iVar20 = *(int *)(*(int *)(param_2 + 0x34) + 0xa8);
          if (iVar20 == 3) {
            bVar27 = *(int *)(*(int *)(param_2 + 0x30) + 0x120) != 0;
            iVar20 = 0;
            if (bVar27) {
              iVar20 = *(int *)(*(int *)(param_2 + 0x44) + 4);
            }
            if (bVar27 && iVar20 != 0) {
              FUN_0041d990(param_2,piVar11,param_3);
            }
          }
          else if ((iVar20 == 7) && (*(int *)(*(int *)(param_2 + 0x44) + 4) != 0)) {
            FUN_0041fc90(param_2,piVar11,param_3);
          }
        }
        else if (uVar21 < 0xd) {
          iVar20 = *(int *)(*(int *)(param_2 + 0x34) + 0xa8);
          if (iVar20 == 3) {
            bVar27 = *(int *)(*(int *)(param_2 + 0x30) + 0x120) != 0;
            iVar20 = 0;
            if (bVar27) {
              iVar20 = *(int *)(*(int *)(param_2 + 0x44) + 4);
            }
            if (bVar27 && iVar20 != 0) {
              FUN_00423f60(param_2,piVar11,param_3);
            }
          }
          else if ((iVar20 == 7) && (*(int *)(*(int *)(param_2 + 0x44) + 4) != 0)) {
            FUN_00426100(param_2,piVar11,param_3);
          }
        }
      }
      fVar28 = *(float *)(*(int *)(param_2 + 0x44) + 0x24);
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar28 < 0.0) << 0x1f | (uint)(fVar28 == 0.0) << 0x1e
                 | (uint)(0.0 <= fVar28) << 0x1d;
      if ((int)in_fpscr < 0) {
        fVar28 = 0.0;
      }
      fVar28 = fVar28 * *(float *)(*(int *)(param_2 + 0x38) + 0x20) + 0.5;
      iVar29 = (uint)(0.0 < fVar28) * (int)fVar28;
      iVar20 = uVar7 + iVar29;
      uVar21 = iVar20 * iVar14;
      if (*(uint *)(iVar6 + 0x7c) <= uVar21 && uVar21 - *(uint *)(iVar6 + 0x7c) != 0) {
        if (*(int *)(iVar6 + 0x70) != 0) {
          (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar6 + 0x70) + -4));
        }
        iVar4 = (*DAT_006869a0)(uVar21 * 4 + 0x103);
        uVar19 = iVar4 + 0x103U & 0xffffff00;
        *(int *)(uVar19 - 4) = iVar4;
        *(uint *)(iVar6 + 0x70) = uVar19;
        *(uint *)(iVar6 + 0x7c) = uVar21;
      }
      *(int *)(iVar6 + 0x74) = iVar14;
      *(int *)(iVar6 + 0x78) = iVar20;
      if (iVar14 != 0) {
        iVar25 = 0;
        iVar4 = 0;
        fVar28 = *(float *)(param_1 + 0x69c) *
                 SQRT(*(float *)(*(int *)(*(int *)(*(int *)(*(int *)(param_2 + 0x38) + 0x140) +
                                                   iVar23 * 0xc + 4) + 0x2f0) + 0x114)) *
                 *(float *)(*(int *)(param_2 + 0x30) + 0x114);
        auVar30._8_8_ = CONCAT44(fVar28,fVar28);
        auVar30._0_8_ = CONCAT44(fVar28,fVar28);
        do {
          iVar18 = *(int *)(iVar6 + 0x70);
          iVar22 = iVar18 + iVar20 * iVar4 * 4;
          FUN_0057a3f4(iVar22,iVar29 * 4);
          pfVar9 = (float *)(iVar22 + iVar29 * 4);
          pfVar26 = pfVar9 + uVar7;
          pauVar5 = (undefined1 (*) [16])
                    (*(int *)(param_3 + 0x2c) + *(int *)(param_3 + 0x34) * iVar4 * 4);
          if (cVar2 == '\0') {
            pfVar15 = pfVar9;
            if ((uVar7 & 0x3fffffc0) != 0) {
              uVar21 = (uint)pfVar9 & 0xff;
              if (uVar21 == ((uint)pauVar5 & 0xff)) {
                pfVar16 = (float *)0x0;
                if (uVar21 != 0) {
                  pfVar16 = (float *)((uint)(pfVar9 + 0x40) & 0xffffff00);
                }
                if (uVar21 != 0 && pfVar9 != pfVar16) {
                  do {
                    puVar1 = *pauVar5;
                    pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
                    *pfVar9 = fVar28 * *(float *)puVar1;
                    pfVar9 = pfVar9 + 1;
                  } while (pfVar16 != pfVar9);
                  if (pfVar16 != (float *)((uint)pfVar26 & 0xffffff00)) goto LAB_00415304;
                }
                else {
                  pfVar16 = pfVar9;
                  if (pfVar9 != (float *)((uint)pfVar26 & 0xffffff00)) {
LAB_00415304:
                    do {
                      pfVar15 = (float *)((uint)pfVar26 & 0xffffff00);
                      auVar31 = FloatVectorMult(auVar30,*pauVar5,2,0x20);
                      *(longlong *)pfVar16 = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 2) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[1],2,0x20);
                      *(longlong *)(pfVar16 + 4) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 6) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[2],2,0x20);
                      *(longlong *)(pfVar16 + 8) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 10) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[3],2,0x20);
                      *(longlong *)(pfVar16 + 0xc) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0xe) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[4],2,0x20);
                      *(longlong *)(pfVar16 + 0x10) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x12) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[5],2,0x20);
                      *(longlong *)(pfVar16 + 0x14) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x16) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[6],2,0x20);
                      *(longlong *)(pfVar16 + 0x18) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x1a) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[7],2,0x20);
                      *(longlong *)(pfVar16 + 0x1c) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x1e) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[8],2,0x20);
                      *(longlong *)(pfVar16 + 0x20) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x22) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[9],2,0x20);
                      *(longlong *)(pfVar16 + 0x24) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x26) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[10],2,0x20);
                      *(longlong *)(pfVar16 + 0x28) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x2a) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[0xb],2,0x20);
                      *(longlong *)(pfVar16 + 0x2c) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x2e) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[0xc],2,0x20);
                      *(longlong *)(pfVar16 + 0x30) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x32) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[0xd],2,0x20);
                      *(longlong *)(pfVar16 + 0x34) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x36) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[0xe],2,0x20);
                      *(longlong *)(pfVar16 + 0x38) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x3a) = auVar31._8_8_;
                      pauVar12 = pauVar5 + 0xf;
                      pauVar5 = pauVar5 + 0x10;
                      pfVar9 = pfVar16 + 0x40;
                      auVar31 = FloatVectorMult(auVar30,*pauVar12,2,0x20);
                      *(longlong *)(pfVar16 + 0x3c) = auVar31._0_8_;
                      *(longlong *)(pfVar16 + 0x3e) = auVar31._8_8_;
                      pfVar16 = pfVar9;
                    } while (pfVar9 != pfVar15);
                    goto joined_r0x0041571c;
                  }
                }
                pfVar15 = (float *)((uint)pfVar26 & 0xffffff00);
              }
              else if (uVar17 != 0) {
                pfVar15 = pfVar9 + uVar17;
                do {
                  auVar31 = FloatVectorMult(auVar30,*pauVar5,2,0x20);
                  *(longlong *)pfVar9 = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 2) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[1],2,0x20);
                  *(longlong *)(pfVar9 + 4) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 6) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[2],2,0x20);
                  *(longlong *)(pfVar9 + 8) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 10) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[3],2,0x20);
                  *(longlong *)(pfVar9 + 0xc) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0xe) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[4],2,0x20);
                  *(longlong *)(pfVar9 + 0x10) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x12) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[5],2,0x20);
                  *(longlong *)(pfVar9 + 0x14) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x16) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[6],2,0x20);
                  *(longlong *)(pfVar9 + 0x18) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x1a) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[7],2,0x20);
                  *(longlong *)(pfVar9 + 0x1c) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x1e) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[8],2,0x20);
                  *(longlong *)(pfVar9 + 0x20) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x22) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[9],2,0x20);
                  *(longlong *)(pfVar9 + 0x24) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x26) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[10],2,0x20);
                  *(longlong *)(pfVar9 + 0x28) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x2a) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[0xb],2,0x20);
                  *(longlong *)(pfVar9 + 0x2c) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x2e) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[0xc],2,0x20);
                  *(longlong *)(pfVar9 + 0x30) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x32) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[0xd],2,0x20);
                  *(longlong *)(pfVar9 + 0x34) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x36) = auVar31._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[0xe],2,0x20);
                  *(longlong *)(pfVar9 + 0x38) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x3a) = auVar31._8_8_;
                  pauVar12 = pauVar5 + 0xf;
                  pauVar5 = pauVar5 + 0x10;
                  pfVar16 = pfVar9 + 0x40;
                  auVar31 = FloatVectorMult(auVar30,*pauVar12,2,0x20);
                  *(longlong *)(pfVar9 + 0x3c) = auVar31._0_8_;
                  *(longlong *)(pfVar9 + 0x3e) = auVar31._8_8_;
                  pfVar9 = pfVar16;
                } while (pfVar16 != pfVar15);
              }
            }
joined_r0x0041571c:
            if (pfVar15 != pfVar26) {
              iVar20 = (iVar20 * iVar25 - (int)pfVar15) + iVar18 + uVar7 * 4 + iVar29 * 4;
              do {
                puVar1 = *pauVar5;
                iVar20 = iVar20 + -4;
                pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
                *pfVar15 = fVar28 * *(float *)puVar1;
                pfVar15 = pfVar15 + 1;
              } while (iVar20 != 0);
            }
          }
          else {
            if ((uVar7 & 0x3fffffc0) != 0) {
              uVar21 = (uint)pfVar9 & 0xff;
              if (uVar21 == ((uint)pauVar5 & 0xff)) {
                pfVar15 = (float *)0x0;
                if (uVar21 != 0) {
                  pfVar15 = (float *)((uint)(pfVar9 + 0x40) & 0xffffff00);
                }
                if (uVar21 != 0 && pfVar9 != pfVar15) {
                  do {
                    puVar1 = *pauVar5;
                    pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
                    *pfVar9 = fVar28 * *(float *)puVar1;
                    pfVar9 = pfVar9 + 1;
                  } while (pfVar15 != pfVar9);
                  pfVar9 = pfVar15;
                  if (pfVar15 != (float *)((uint)pfVar26 & 0xffffff00)) goto LAB_00415174;
                }
                else {
                  pfVar15 = pfVar9;
                  if (pfVar9 != (float *)((uint)pfVar26 & 0xffffff00)) {
LAB_00415174:
                    do {
                      pfVar9 = (float *)((uint)pfVar26 & 0xffffff00);
                      auVar31 = FloatVectorMult(auVar30,pauVar5[1],2,0x20);
                      auVar32 = FloatVectorMult(auVar30,*pauVar5,2,0x20);
                      *(longlong *)(pfVar15 + 4) = auVar31._0_8_;
                      *(longlong *)(pfVar15 + 6) = auVar31._8_8_;
                      *(longlong *)pfVar15 = auVar32._0_8_;
                      *(longlong *)(pfVar15 + 2) = auVar32._8_8_;
                      auVar32 = FloatVectorMult(auVar30,pauVar5[2],2,0x20);
                      auVar31 = FloatVectorMult(auVar30,pauVar5[3],2,0x20);
                      *(longlong *)(pfVar15 + 8) = auVar32._0_8_;
                      *(longlong *)(pfVar15 + 10) = auVar32._8_8_;
                      *(longlong *)(pfVar15 + 0xc) = auVar31._0_8_;
                      *(longlong *)(pfVar15 + 0xe) = auVar31._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[5],2,0x20);
                      auVar32 = FloatVectorMult(auVar30,pauVar5[4],2,0x20);
                      *(longlong *)(pfVar15 + 0x14) = auVar31._0_8_;
                      *(longlong *)(pfVar15 + 0x16) = auVar31._8_8_;
                      *(longlong *)(pfVar15 + 0x10) = auVar32._0_8_;
                      *(longlong *)(pfVar15 + 0x12) = auVar32._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[7],2,0x20);
                      auVar32 = FloatVectorMult(auVar30,pauVar5[6],2,0x20);
                      *(longlong *)(pfVar15 + 0x1c) = auVar31._0_8_;
                      *(longlong *)(pfVar15 + 0x1e) = auVar31._8_8_;
                      *(longlong *)(pfVar15 + 0x18) = auVar32._0_8_;
                      *(longlong *)(pfVar15 + 0x1a) = auVar32._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[9],2,0x20);
                      auVar32 = FloatVectorMult(auVar30,pauVar5[8],2,0x20);
                      *(longlong *)(pfVar15 + 0x24) = auVar31._0_8_;
                      *(longlong *)(pfVar15 + 0x26) = auVar31._8_8_;
                      *(longlong *)(pfVar15 + 0x20) = auVar32._0_8_;
                      *(longlong *)(pfVar15 + 0x22) = auVar32._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[0xb],2,0x20);
                      auVar32 = FloatVectorMult(auVar30,pauVar5[10],2,0x20);
                      *(longlong *)(pfVar15 + 0x2c) = auVar31._0_8_;
                      *(longlong *)(pfVar15 + 0x2e) = auVar31._8_8_;
                      *(longlong *)(pfVar15 + 0x28) = auVar32._0_8_;
                      *(longlong *)(pfVar15 + 0x2a) = auVar32._8_8_;
                      auVar31 = FloatVectorMult(auVar30,pauVar5[0xd],2,0x20);
                      auVar32 = FloatVectorMult(auVar30,pauVar5[0xc],2,0x20);
                      *(longlong *)(pfVar15 + 0x34) = auVar31._0_8_;
                      *(longlong *)(pfVar15 + 0x36) = auVar31._8_8_;
                      *(longlong *)(pfVar15 + 0x30) = auVar32._0_8_;
                      *(longlong *)(pfVar15 + 0x32) = auVar32._8_8_;
                      pauVar12 = pauVar5 + 0xf;
                      pauVar13 = pauVar5 + 0xe;
                      pauVar5 = pauVar5 + 0x10;
                      auVar31 = FloatVectorMult(auVar30,*pauVar12,2,0x20);
                      auVar32 = FloatVectorMult(auVar30,*pauVar13,2,0x20);
                      *(longlong *)(pfVar15 + 0x3c) = auVar31._0_8_;
                      *(longlong *)(pfVar15 + 0x3e) = auVar31._8_8_;
                      pfVar16 = pfVar15 + 0x40;
                      *(longlong *)(pfVar15 + 0x38) = auVar32._0_8_;
                      *(longlong *)(pfVar15 + 0x3a) = auVar32._8_8_;
                      pfVar15 = pfVar16;
                    } while (pfVar16 != pfVar9);
                  }
                }
              }
              else if (uVar17 != 0) {
                pfVar16 = pfVar9 + uVar17;
                pfVar15 = pfVar9;
                do {
                  auVar31 = FloatVectorMult(auVar30,pauVar5[1],2,0x20);
                  auVar32 = FloatVectorMult(auVar30,*pauVar5,2,0x20);
                  *(longlong *)(pfVar15 + 4) = auVar31._0_8_;
                  *(longlong *)(pfVar15 + 6) = auVar31._8_8_;
                  *(longlong *)pfVar15 = auVar32._0_8_;
                  *(longlong *)(pfVar15 + 2) = auVar32._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[3],2,0x20);
                  auVar32 = FloatVectorMult(auVar30,pauVar5[2],2,0x20);
                  *(longlong *)(pfVar15 + 0xc) = auVar31._0_8_;
                  *(longlong *)(pfVar15 + 0xe) = auVar31._8_8_;
                  *(longlong *)(pfVar15 + 8) = auVar32._0_8_;
                  *(longlong *)(pfVar15 + 10) = auVar32._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[5],2,0x20);
                  auVar32 = FloatVectorMult(auVar30,pauVar5[4],2,0x20);
                  *(longlong *)(pfVar15 + 0x14) = auVar31._0_8_;
                  *(longlong *)(pfVar15 + 0x16) = auVar31._8_8_;
                  *(longlong *)(pfVar15 + 0x10) = auVar32._0_8_;
                  *(longlong *)(pfVar15 + 0x12) = auVar32._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[7],2,0x20);
                  auVar32 = FloatVectorMult(auVar30,pauVar5[6],2,0x20);
                  *(longlong *)(pfVar15 + 0x1c) = auVar31._0_8_;
                  *(longlong *)(pfVar15 + 0x1e) = auVar31._8_8_;
                  *(longlong *)(pfVar15 + 0x18) = auVar32._0_8_;
                  *(longlong *)(pfVar15 + 0x1a) = auVar32._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[9],2,0x20);
                  auVar32 = FloatVectorMult(auVar30,pauVar5[8],2,0x20);
                  *(longlong *)(pfVar15 + 0x24) = auVar31._0_8_;
                  *(longlong *)(pfVar15 + 0x26) = auVar31._8_8_;
                  *(longlong *)(pfVar15 + 0x20) = auVar32._0_8_;
                  *(longlong *)(pfVar15 + 0x22) = auVar32._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[0xb],2,0x20);
                  auVar32 = FloatVectorMult(auVar30,pauVar5[10],2,0x20);
                  *(longlong *)(pfVar15 + 0x2c) = auVar31._0_8_;
                  *(longlong *)(pfVar15 + 0x2e) = auVar31._8_8_;
                  *(longlong *)(pfVar15 + 0x28) = auVar32._0_8_;
                  *(longlong *)(pfVar15 + 0x2a) = auVar32._8_8_;
                  auVar31 = FloatVectorMult(auVar30,pauVar5[0xd],2,0x20);
                  auVar32 = FloatVectorMult(auVar30,pauVar5[0xc],2,0x20);
                  *(longlong *)(pfVar15 + 0x34) = auVar31._0_8_;
                  *(longlong *)(pfVar15 + 0x36) = auVar31._8_8_;
                  *(longlong *)(pfVar15 + 0x30) = auVar32._0_8_;
                  *(longlong *)(pfVar15 + 0x32) = auVar32._8_8_;
                  pauVar12 = pauVar5 + 0xf;
                  pauVar13 = pauVar5 + 0xe;
                  pauVar5 = pauVar5 + 0x10;
                  auVar31 = FloatVectorMult(auVar30,*pauVar12,2,0x20);
                  auVar32 = FloatVectorMult(auVar30,*pauVar13,2,0x20);
                  *(longlong *)(pfVar15 + 0x3c) = auVar31._0_8_;
                  *(longlong *)(pfVar15 + 0x3e) = auVar31._8_8_;
                  pfVar10 = pfVar15 + 0x40;
                  *(longlong *)(pfVar15 + 0x38) = auVar32._0_8_;
                  *(longlong *)(pfVar15 + 0x3a) = auVar32._8_8_;
                  pfVar15 = pfVar10;
                  pfVar9 = pfVar16;
                } while (pfVar10 != pfVar16);
              }
            }
            if (pfVar9 != pfVar26) {
              iVar20 = (iVar20 * iVar25 - (int)pfVar9) + iVar18 + uVar7 * 4 + iVar29 * 4;
              do {
                puVar1 = *pauVar5;
                iVar20 = iVar20 + -4;
                pauVar5 = (undefined1 (*) [16])(*pauVar5 + 4);
                *pfVar9 = fVar28 * *(float *)puVar1;
                pfVar9 = pfVar9 + 1;
              } while (iVar20 != 0);
            }
          }
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar14) goto LAB_00415762;
          iVar20 = *(int *)(iVar6 + 0x78);
          iVar25 = iVar25 + 4;
        } while( true );
      }
      uVar21 = 1;
      if (iVar23 + 1 != iVar24) goto LAB_00415770;
    }
  }
  return;
LAB_00415762:
  uVar21 = 1;
LAB_0041576a:
  if (iVar23 + 1 == iVar24) {
    return;
  }
LAB_00415770:
  iVar23 = iVar23 + 1;
  pbVar3 = *(byte **)(param_2 + 0x38);
  goto LAB_00414f24;
}


// ==== 0041578e  FUN_0041578e  size=44

void FUN_0041578e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00538320(param_1 + 0x5e8);
  if (iVar1 != -1) {
    FUN_00414d00(param_1,param_2,iVar1 * 0x288 + *(int *)(param_1 + 0x640));
    return;
  }
  return;
}


// ==== 004157bc  FUN_004157bc  size=394

void FUN_004157bc(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  undefined4 local_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar8 = *(int *)(*(int *)(param_2 + 0x34) + 0xa8);
  if (iVar8 == 3) {
    bVar9 = *(int *)(*(int *)(param_2 + 0x30) + 0x120) != 0;
  }
  else {
    bVar9 = false;
  }
  iVar6 = *(int *)(*(int *)(param_2 + 0x34) + 0xb0);
  iVar2 = *(int *)(param_2 + 0x44);
  iVar4 = *(int *)(param_2 + 0x3c);
  if (*(int *)(iVar2 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    fVar10 = *(float *)(iVar2 + 0x14) - *(float *)(iVar2 + 0x24);
    if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
      fVar10 = 0.0;
    }
    fVar10 = *(float *)(*(int *)(param_2 + 0x38) + 0x20) * fVar10 + 0.5;
    if (*(char *)(iVar2 + 0x3c) == '\0' || !bVar9) {
      iVar2 = *(int *)(*(int *)(param_2 + 0x40) + 0x528);
    }
    else {
      iVar5 = *(int *)(*(int *)(*(int *)(param_2 + 0x30) + 0x120) + 0x5c);
      iVar2 = FUN_00494e40(iVar5,0);
      if ((*(uint *)(iVar5 + 0x24) & 0xfffffffe) == 2) {
        iVar2 = iVar2 * 2;
      }
    }
    iVar2 = (uint)(0.0 < fVar10) * (int)fVar10 + iVar2;
  }
  uVar7 = iVar2 * iVar6;
  puVar1 = (uint *)(param_3 + 0x3c);
  uVar3 = *puVar1;
  if (*(uint *)(param_3 + 0x48) <= uVar7 && uVar7 - *(uint *)(param_3 + 0x48) != 0) {
    if (uVar3 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(uVar3 - 4));
    }
    iVar5 = (*DAT_006869a0)(uVar7 * 4 + 0x103);
    uVar3 = iVar5 + 0x103U & 0xffffff00;
    *(int *)(uVar3 - 4) = iVar5;
    *(uint *)(param_3 + 0x3c) = uVar3;
    *(uint *)(param_3 + 0x48) = uVar7;
  }
  *(int *)(param_3 + 0x40) = iVar6;
  *(int *)(param_3 + 0x44) = iVar2;
  if (uVar3 != 0) {
    FUN_0057a3f4(uVar3,uVar7 * 4);
  }
  if (!(bool)(iVar8 != 7 & (bVar9 ^ 1U))) {
    iVar8 = *(int *)(*(int *)(param_2 + 0x34) + 0xa8);
    if (iVar8 == 3) {
      bVar9 = *(int *)(*(int *)(param_2 + 0x30) + 0x120) != 0;
      iVar8 = 0;
      if (bVar9) {
        iVar8 = *(int *)(*(int *)(param_2 + 0x44) + 4);
      }
      if (bVar9 && iVar8 != 0) {
        FUN_00417060(param_2,puVar1,param_3);
      }
    }
    else if ((iVar8 == 7) && (*(int *)(*(int *)(param_2 + 0x44) + 4) != 0)) {
      FUN_004198e0(param_2,puVar1,param_3);
    }
  }
  iVar8 = *(int *)(iVar4 + 0x2c);
  local_2c = 0x3f800000;
  local_34 = 0;
  uStack_30 = 0;
  local_3c = 0;
  local_28 = *(undefined4 *)(param_1 + 0x70);
  if (iVar8 == -1) {
    iVar8 = *(int *)(*(int *)(param_2 + 0x34) + 0x14c);
  }
  iStack_38 = iVar2;
  FUN_004864ea(*(int *)(param_2 + 0x40) + 0x418,iVar8,*(undefined4 *)(iVar4 + 0x34),puVar1,&local_3c
              );
  return;
}


// ==== 00415954  FUN_00415954  size=898

void FUN_00415954(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  int iVar17;
  uint in_fpscr;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint local_b0;
  code *local_9c;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  int local_70;
  float local_6c;
  int *local_68;
  int iStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  int *local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  
  iVar17 = *(int *)(param_1 + 0x40);
  iVar9 = *(int *)(param_1 + 0x34);
  iVar5 = *(int *)(param_1 + 0x38);
  iStack_64 = iVar17 + 0x4a0;
  iVar6 = *(int *)(iVar17 + 0x20) + 1;
  iVar6 = iVar6 * iVar6;
  if (*(int *)(iVar9 + 0xa8) == 3) {
    local_b0 = *(uint *)(iVar9 + 0xb0);
    if (*(int *)(*(int *)(param_1 + 0x30) + 0x120) == 0) {
      local_9c = (code *)0x42bdc1;
      uVar11 = local_b0;
    }
    else {
      local_9c = (code *)0x42afb1;
      uVar11 = *(uint *)(iVar9 + 0xcc);
      if (local_b0 <= *(uint *)(iVar9 + 0xcc)) {
        uVar11 = local_b0;
      }
    }
  }
  else {
    local_b0 = *(uint *)(iVar9 + 0xb0);
    local_9c = (code *)0x42bdc1;
    uVar11 = local_b0;
  }
  puVar12 = (undefined4 *)(iVar17 + 0x4f8);
  uVar7 = *(uint *)(iVar5 + 0x14);
  iVar1 = *(int *)(iVar5 + 0x18);
  uVar2 = *(uint *)(iVar17 + 0x528);
  if (*(int *)(iVar9 + 0xa8) == 3) {
    puVar12 = (undefined4 *)(iVar9 + 0xbc);
  }
  uStack_58 = *puVar12;
  local_5c = *(undefined4 *)(iVar17 + 0x504);
  local_70 = 0;
  local_6c = *(float *)(iVar17 + 0x10);
  local_48 = *(uint *)(param_3 + 0x14);
  uVar14 = iVar6 * uVar7 + uVar11 * uVar2 * 4 + uVar2 * 4 + uVar7 * 4;
  local_80 = uVar11;
  uStack_7c = uVar2;
  local_68 = param_2;
  if (*(uint *)(param_3 + 0x1c) < uVar14) {
    if (local_48 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(local_48 - 4));
    }
    iVar9 = (*DAT_006869a0)(uVar14 * 4 + 0x13);
    local_48 = iVar9 + 0x13U & 0xfffffff0;
    *(int *)(local_48 - 4) = iVar9;
    *(uint *)(param_3 + 0x14) = local_48;
    *(uint *)(param_3 + 0x1c) = uVar14;
  }
  iStack_44 = local_48 + uVar7 * 0x10;
  *(uint *)(param_3 + 0x18) = uVar14;
  local_40 = iStack_44 + iVar6 * uVar7 * 4;
  iVar6 = *(int *)(param_1 + 0x38);
  local_3c = local_40 + uVar2 * 0x10;
  piVar3 = (int *)(iVar6 + 0x58);
  local_50 = 0;
  local_4c = 0;
  iVar9 = *(int *)(iVar5 + 8);
  local_54 = piVar3;
  if (iVar9 != 0) {
    fVar22 = 1.0 / local_6c;
    if (uVar11 == 0) {
      iVar17 = 0;
      fVar19 = 0.0;
      do {
        uStack_74 = iVar1 - local_70;
        local_78 = uVar7;
        if (uStack_74 < uVar7) {
          local_78 = uStack_74;
        }
        fVar20 = (float)VectorUnsignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
        if (uVar2 <= uStack_74) {
          uStack_74 = uVar2;
        }
        local_60 = *(undefined4 *)(*(int *)(iVar5 + 4) + iVar17 * 0xc);
        fVar20 = fVar19 + fVar22 * fVar20;
        uVar14 = local_50;
        uVar18 = in_fpscr;
        if (local_50 < *(uint *)(iVar6 + 0x5c)) {
          pfVar8 = (float *)(*piVar3 + local_50 * 8 + 4);
          do {
            fVar21 = *pfVar8;
            in_fpscr = in_fpscr & 0xfffffff;
            uVar10 = in_fpscr | (uint)(fVar21 < fVar19) << 0x1f;
            uVar18 = uVar10 | (uint)(NAN(fVar21) || NAN(fVar19)) << 0x1c;
            if (((byte)(uVar10 >> 0x1f) != ((byte)(uVar18 >> 0x1c) & 1)) ||
               (uVar18 = in_fpscr, fVar20 <= fVar21)) break;
            uVar14 = uVar14 + 1;
            pfVar8 = pfVar8 + 2;
          } while (uVar14 < *(uint *)(iVar6 + 0x5c));
        }
        local_4c = uVar14;
        if (*(int *)(*(int *)(iVar5 + 4) + iVar17 * 0xc) != 0) {
          (*local_9c)(&local_80);
        }
        local_70 = local_70 + local_78;
        iVar17 = iVar17 + 1;
        in_fpscr = uVar18;
        fVar19 = fVar20;
        local_50 = uVar14;
      } while (iVar17 != iVar9);
    }
    else {
      bVar16 = true;
      iVar17 = 0;
      fVar19 = 0.0;
      do {
        uStack_74 = iVar1 - local_70;
        local_78 = uVar7;
        if (uStack_74 < uVar7) {
          local_78 = uStack_74;
        }
        fVar20 = (float)VectorUnsignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
        if (uVar2 <= uStack_74) {
          uStack_74 = uVar2;
        }
        local_60 = *(undefined4 *)(*(int *)(iVar5 + 4) + iVar17 * 0xc);
        fVar20 = fVar19 + fVar22 * fVar20;
        uVar14 = local_50;
        uVar18 = in_fpscr;
        if (local_50 < *(uint *)(iVar6 + 0x5c)) {
          pfVar8 = (float *)(*piVar3 + local_50 * 8 + 4);
          do {
            fVar21 = *pfVar8;
            in_fpscr = in_fpscr & 0xfffffff;
            uVar10 = in_fpscr | (uint)(fVar21 < fVar19) << 0x1f;
            uVar18 = uVar10 | (uint)(NAN(fVar21) || NAN(fVar19)) << 0x1c;
            if (((byte)(uVar10 >> 0x1f) != ((byte)(uVar18 >> 0x1c) & 1)) ||
               (uVar18 = in_fpscr, fVar20 <= fVar21)) break;
            uVar14 = uVar14 + 1;
            pfVar8 = pfVar8 + 2;
          } while (uVar14 < *(uint *)(iVar6 + 0x5c));
        }
        iVar13 = *(int *)(*(int *)(iVar5 + 4) + iVar17 * 0xc);
        local_4c = uVar14;
        if (iVar13 == 0) {
          if ((bVar16) && (FUN_0057a3f4(*param_2 + local_70 * 4,local_78 << 2), uVar11 != 1)) {
            uVar10 = 1;
            do {
              FUN_0057a3f4(*param_2 + uVar10 * param_2[2] * 4 + local_70 * 4,local_78 << 2);
              uVar10 = uVar10 + 1;
            } while (uVar11 != uVar10);
          }
          if (iVar17 != iVar9 + -1) {
            uVar10 = 0;
            iVar15 = local_78 + local_70;
            iVar4 = uStack_74 - local_78;
            do {
              FUN_0057a3f4(*param_2 + iVar15 * 4 + param_2[2] * uVar10 * 4,iVar4 * 4);
              uVar10 = uVar10 + 1;
            } while (uVar11 != uVar10);
          }
        }
        else {
          (*local_9c)(&local_80);
        }
        iVar17 = iVar17 + 1;
        bVar16 = iVar13 == 0;
        local_70 = local_78 + local_70;
        in_fpscr = uVar18;
        fVar19 = fVar20;
        local_50 = uVar14;
      } while (iVar17 != iVar9);
    }
  }
  if ((-1 < (int)((uint)**(byte **)(param_1 + 0x38) << 0x1d)) &&
     (*(int *)(*(int *)(param_1 + 0x44) + 4) != 0)) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x34) + 0xa8);
    if (iVar5 == 7) {
      FUN_004198e0(param_1,param_2,param_3);
    }
    else if ((iVar5 == 3) && (*(int *)(*(int *)(param_1 + 0x30) + 0x120) != 0)) {
      FUN_00417060(param_1,param_2,param_3);
    }
  }
  if (uVar11 < local_b0) {
    do {
      FUN_0057a3f4(*param_2 + uVar11 * param_2[2] * 4,iVar1 << 2);
      uVar11 = uVar11 + 1;
    } while (local_b0 != uVar11);
  }
  return;
}


// ==== 00415cec  FUN_00415cec  size=90

void FUN_00415cec(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  iVar3 = *(int *)(param_2 + 0x5c);
  if (iVar3 != 0) {
    iVar1 = 0;
    do {
      pbVar4 = *(byte **)(*(int *)(param_2 + 0x58) + iVar1 * 4);
      bVar5 = (*pbVar4 & 1) != 0;
      if (bVar5) {
        unaff_r7 = *(int *)(pbVar4 + 8);
      }
      if (bVar5 && unaff_r7 != 0) {
        iVar2 = 0;
        do {
          FUN_0042d9fe(pbVar4 + 4,*(int *)(pbVar4 + 4) + iVar2);
          iVar2 = iVar2 + 0xc;
          unaff_r7 = unaff_r7 + -1;
        } while (unaff_r7 != 0);
      }
      FUN_0042da58(pbVar4);
      iVar1 = iVar1 + 1;
    } while (iVar1 != iVar3);
  }
  return;
}


// ==== 00415d4c  FUN_00415d4c  size=742

void FUN_00415d4c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_44 [4];
  
  iVar5 = *(int *)(param_2 + 0x5c);
  if (iVar5 != 0) {
    fVar16 = 0.0;
    iVar10 = 0;
    uVar11 = *(uint *)(param_1 + 0x19c) & 0x60;
    do {
      pbVar13 = *(byte **)(*(int *)(param_2 + 0x58) + iVar10 * 4);
      auVar18 = *(undefined1 (*) [16])(*(int *)(*(int *)(pbVar13 + 0x14c) + 0x2e4) + 0x130);
      uVar19 = CONCAT44(*(undefined4 *)(pbVar13 + 0x13c),*(undefined4 *)(pbVar13 + 0x13c));
      auVar20._8_8_ = uVar19;
      auVar20._0_8_ = uVar19;
      auVar18 = FloatVectorMult(auVar18,auVar18,2,0x20);
      auVar21 = VectorReciprocalEstimate(auVar20,1);
      auVar20 = VectorReciprocalStep(auVar20,auVar21);
      auVar20 = FloatVectorMult(auVar21,auVar20,2,0x20);
      auVar18 = FloatVectorMult(auVar18,auVar20,2,0x20);
      local_60 = auVar18._0_8_;
      uStack_58 = auVar18._8_8_;
      fVar14 = fVar16;
      if ((*pbVar13 & 1) != 0) {
        pbVar13[0x5c] = 0;
        pbVar13[0x5d] = 0;
        pbVar13[0x5e] = 0;
        pbVar13[0x5f] = 0;
        pbVar13[100] = 0;
        pbVar13[0x65] = 0;
        pbVar13[0x66] = 0;
        pbVar13[0x67] = 0;
        if (*(int *)(pbVar13 + 0x8c) != 0) {
          piVar7 = *(int **)(pbVar13 + 0x6c);
          if (piVar7 == (int *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar12 = *(int *)(pbVar13 + 0x9c);
            piVar6 = piVar7 + *(int *)(pbVar13 + 0x70) * 2;
            piVar8 = piVar7;
            do {
              iVar1 = piVar7[1];
              if (iVar1 != -1) {
                iVar4 = 0;
                do {
                  iVar9 = *(int *)(pbVar13 + 0x7c) + iVar1 * 0x10;
                  auVar18 = *(undefined1 (*) [16])
                             (iVar12 + *(int *)(*(int *)(pbVar13 + 0x7c) + iVar1 * 0x10) * 0x50);
                  uVar19 = FloatVectorAdd(auVar18._8_8_,auVar18._0_8_,2);
                  uVar19 = FloatVectorPairwiseAdd(uVar19,uVar19,2);
                  in_fpscr = in_fpscr & 0xfffffff;
                  fVar17 = fVar16;
                  if (1e-15 <= (float)uVar19) {
                    fVar17 = *(float *)(iVar9 + 0xc) / (float)uVar19;
                  }
                  if (iVar4 == *(int *)(pbVar13 + 0x60)) {
                    iVar1 = iVar4 << 1;
                    if (iVar4 == 0) {
                      iVar1 = 8;
                    }
                    FUN_003ac7a4(pbVar13 + 0x58,iVar1);
                    iVar4 = *(int *)(pbVar13 + 0x5c);
                  }
                  iVar1 = *(int *)(pbVar13 + 0x58);
                  *(int *)(iVar1 + iVar4 * 8) = iVar9;
                  *(float *)(iVar1 + iVar4 * 8 + 4) = fVar17;
                  iVar4 = *(int *)(pbVar13 + 0x5c) + 1;
                  *(int *)(pbVar13 + 0x5c) = iVar4;
                  do {
                    piVar7 = (int *)*piVar7;
                    while (piVar7 == (int *)0x0) {
                      piVar8 = piVar8 + 2;
                      piVar7 = piVar8;
                      if (piVar8 == piVar6) goto LAB_00415eec;
                    }
                    iVar1 = piVar7[1];
                  } while (iVar1 == -1);
                } while( true );
              }
              piVar7 = (int *)*piVar7;
            } while ((piVar7 != (int *)0x0) ||
                    (piVar7 = piVar8 + 2, piVar8 = piVar7, piVar7 != piVar6));
            iVar4 = 0;
          }
LAB_00415eec:
          iVar12 = *(int *)(pbVar13 + 0x58);
          FUN_0042dce0(iVar12,iVar12 + iVar4 * 8,auStack_44);
        }
        if (uVar11 != 0) {
          iVar4 = *(int *)(pbVar13 + 8);
          if (iVar4 == 0) {
            iVar12 = 0;
          }
          else {
            iVar1 = 1 - iVar4;
            iVar4 = iVar4 * 0xc;
            do {
              iVar4 = iVar4 + -0xc;
              iVar9 = *(int *)(pbVar13 + 4);
              iVar12 = FUN_0042e74c(pbVar13 + 4,iVar9 + iVar4,&local_60);
              if (iVar12 != 0) {
                iVar12 = iVar12 - iVar1 * *(int *)(pbVar13 + 0x14);
                goto LAB_00415f68;
              }
              iVar12 = *(int *)(iVar9 + iVar4);
              if (iVar12 != 0) {
                FUN_0042e78c(*(undefined4 *)(pbVar13 + 0x10),*(undefined4 *)(iVar12 + -4));
              }
              iVar1 = iVar1 + 1;
              *(int *)(pbVar13 + 8) = *(int *)(pbVar13 + 8) + -1;
            } while (iVar1 != 1);
            iVar12 = 0;
          }
LAB_00415f68:
          *(int *)(pbVar13 + 0x18) = iVar12;
          fVar14 = (float)VectorUnsignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = fVar14 / *(float *)(pbVar13 + 0x20);
        }
      }
      if ((int)((uint)*pbVar13 << 0x1e) < 0) {
        FUN_0042e85c(pbVar13 + 0x58,&local_60);
        iVar4 = *(int *)(pbVar13 + 100);
        fVar17 = fVar16;
        if (iVar4 != 0) {
          piVar7 = *(int **)(pbVar13 + 0x58);
          do {
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar17 < *(float *)(*piVar7 + 0xc)) {
              fVar17 = *(float *)(*piVar7 + 0xc);
            }
            iVar4 = iVar4 + -1;
            piVar7 = piVar7 + 2;
          } while (iVar4 != 0);
        }
        if (uVar11 != 0) {
          uVar2 = *(uint *)(pbVar13 + 0x2c);
          if (uVar2 == 0) {
LAB_00415d88:
            iVar4 = 0;
          }
          else {
            iVar12 = *(int *)(pbVar13 + 0x34);
            iVar4 = 0;
            if ((iVar12 != 0) && (-1 < iVar12 + -1)) {
              auVar18._8_8_ = uStack_58;
              auVar18._0_8_ = local_60;
              uVar3 = iVar12 * 0x50 - 0x50;
              do {
                auVar20 = FloatVectorCompareGreaterThan
                                    (*(undefined1 (*) [16])(uVar2 + uVar3),auVar18,2);
                uVar19 = VectorPairwiseMax(auVar20._8_8_,auVar20._0_8_,4,1);
                uVar19 = VectorPairwiseMax(uVar19,uVar19,4,1);
                if ((int)uVar19 != 0) {
                  iVar4 = ((int)uVar3 >> 4) * -0x33333333 + 1;
                  goto LAB_00415d8a;
                }
                uVar3 = uVar3 - 0x50;
              } while (!CARRY4(uVar2,uVar3));
              goto LAB_00415d88;
            }
          }
LAB_00415d8a:
          fVar15 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar17 < fVar15 / *(float *)(pbVar13 + 0x40)) {
            fVar17 = fVar15 / *(float *)(pbVar13 + 0x40);
          }
          if (fVar14 < fVar17) {
            fVar14 = fVar17;
          }
          *(int *)(pbVar13 + 0x34) = iVar4;
        }
      }
      iVar10 = iVar10 + 1;
      *(float *)(pbVar13 + 0x138) = fVar14;
    } while (iVar10 != iVar5);
  }
  return;
}


// ==== 00416040  FUN_00416040  size=562

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00416040(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int local_6c;
  
  iVar6 = *(int *)(param_2 + 0x34);
  iVar1 = *(int *)(param_1 + 0x1c);
  piVar9 = (int *)(param_2 + 4);
  iVar13 = *(int *)(param_2 + 0x14);
  if (iVar6 == 0) {
    uVar12 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x2c);
    fVar16 = *(float *)(param_2 + 0x40) / *(float *)(param_2 + 0x20);
    local_6c = 0;
    auVar17._8_8_ = CONCAT44(fVar16,fVar16);
    auVar17._0_8_ = CONCAT44(fVar16,fVar16);
    uVar11 = 0;
    do {
      uVar15 = uVar11 + iVar1;
      uVar12 = uVar11;
      if (uVar11 < uVar15) {
        uVar12 = uVar15;
        if (iVar13 == 0) {
          iVar10 = uVar11 * 0xc;
          iVar7 = iVar1;
          do {
            uVar15 = *(uint *)(param_2 + 8);
            if (uVar15 <= uVar11) {
              if (uVar15 == *(uint *)(param_2 + 0xc)) {
                iVar8 = uVar15 << 1;
                if (uVar15 == 0) {
                  iVar8 = 8;
                }
                FUN_0042f6ac(piVar9,iVar8);
                uVar15 = *(uint *)(param_2 + 8);
              }
              iVar8 = *(int *)(param_2 + 4);
              *(undefined4 *)(iVar8 + uVar15 * 0xc) = 0;
              iVar8 = iVar8 + uVar15 * 0xc;
              *(undefined4 *)(iVar8 + 4) = 1;
              *(undefined4 *)(iVar8 + 8) = 0x3f800000;
              iVar14 = *(int *)(param_2 + 4);
              *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
              iVar8 = FUN_0042f710(*(undefined4 *)(param_2 + 0x10),0x13);
              uVar15 = iVar8 + 0x13U & 0xfffffff0;
              *(int *)(uVar15 - 4) = iVar8;
              *(uint *)(iVar14 + iVar10) = uVar15;
            }
            iVar7 = iVar7 + -1;
            uVar11 = uVar11 + 1;
            iVar8 = *piVar9 + iVar10;
            iVar10 = iVar10 + 0xc;
            *(undefined4 *)(iVar8 + 4) = 1;
          } while (iVar7 != 0);
        }
        else {
          pauVar3 = (undefined1 (*) [16])(iVar2 + local_6c * 0x50);
          uVar19 = FloatVectorAdd(*(undefined8 *)(pauVar3[4] + 8),*(undefined8 *)pauVar3[4],2);
          uVar21 = FloatVectorAdd(*(undefined8 *)(pauVar3[2] + 8),*(undefined8 *)pauVar3[2],2);
          uVar19 = FloatVectorPairwiseAdd(uVar19,uVar19,2);
          uVar20 = FloatVectorAdd(*(undefined8 *)(pauVar3[3] + 8),*(undefined8 *)pauVar3[3],2);
          auVar18 = FloatVectorMult(auVar17,*pauVar3,2,0x20);
          uVar22 = FloatVectorAdd(*(undefined8 *)(pauVar3[1] + 8),*(undefined8 *)pauVar3[1],2);
          uVar21 = FloatVectorPairwiseAdd(uVar21,uVar21,2);
          uVar20 = FloatVectorPairwiseAdd(uVar20,uVar20,2);
          uVar22 = FloatVectorPairwiseAdd(uVar22,uVar22,2);
          do {
            uVar4 = *(uint *)(param_2 + 8);
            if (uVar4 <= uVar11) {
              if (uVar4 == *(uint *)(param_2 + 0xc)) {
                iVar7 = uVar4 << 1;
                if (uVar4 == 0) {
                  iVar7 = 8;
                }
                FUN_0042f6ac(piVar9,iVar7);
                uVar4 = *(uint *)(param_2 + 8);
              }
              iVar7 = *(int *)(param_2 + 4);
              *(undefined4 *)(iVar7 + uVar4 * 0xc) = 0;
              iVar7 = iVar7 + uVar4 * 0xc;
              *(undefined4 *)(iVar7 + 4) = 1;
              *(undefined4 *)(iVar7 + 8) = 0x3f800000;
              iVar10 = *(int *)(param_2 + 4);
              *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
              iVar7 = FUN_0042f710(*(undefined4 *)(param_2 + 0x10),iVar13 * 0x20 + 0x13);
              uVar4 = iVar7 + 0x13U & 0xfffffff0;
              *(int *)(uVar4 - 4) = iVar7;
              *(uint *)(iVar10 + uVar11 * 0xc) = uVar4;
            }
            puVar5 = *(undefined8 **)(*piVar9 + uVar11 * 0xc);
            *(undefined4 *)(*piVar9 + uVar11 * 0xc + 4) = 1;
            iVar7 = iVar13;
            do {
              *puVar5 = auVar18._0_8_;
              puVar5[1] = auVar18._8_8_;
              iVar7 = iVar7 + -1;
              puVar5[2] = CONCAT44(fVar16 * (float)uVar21,fVar16 * (float)uVar22);
              puVar5[3] = CONCAT44(fVar16 * (float)uVar19,fVar16 * (float)uVar20);
              puVar5 = puVar5 + 4;
            } while (iVar7 != 0);
            uVar11 = uVar11 + 1;
          } while (uVar11 != uVar15);
        }
      }
      local_6c = local_6c + 1;
      uVar11 = uVar12;
    } while (local_6c != iVar6);
  }
  uVar15 = *(uint *)(param_2 + 8);
  *(int *)(param_2 + 0x18) = iVar1 * iVar6 * iVar13;
  uVar11 = uVar15;
  if (uVar12 < uVar15) {
    iVar2 = uVar15 - uVar12;
    iVar13 = uVar12 * 0xc;
    do {
      if (*(int *)(*piVar9 + iVar13) != 0) {
        FUN_0042e78c(*(undefined4 *)(param_2 + 0x10),
                     *(undefined4 *)(*(int *)(*piVar9 + iVar13) + -4));
      }
      iVar13 = iVar13 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    uVar11 = *(uint *)(param_2 + 8);
  }
  *(uint *)(param_2 + 8) = uVar11 + (iVar1 * iVar6 - uVar15);
  return;
}


// ==== 00416274  FUN_00416274  size=784

void FUN_00416274(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  undefined4 uVar18;
  int iVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  puVar20 = *(uint **)(param_2 + 0x2d8);
  if (puVar20 == (uint *)0x0) {
    return;
  }
  puVar20[4] = 0;
  if (puVar20 + 0x13 == (uint *)(param_1 + 4)) goto LAB_00416354;
  puVar1 = (undefined8 *)puVar20[0x13];
  puVar20[0x14] = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 8) == 0) {
    puVar20[0x15] = *(uint *)(param_1 + 0xc);
    goto LAB_00416354;
  }
  if (puVar20[0x15] < *(uint *)(param_1 + 8)) {
    if (puVar1 != (undefined8 *)0x0) {
      (*SUB_006869a4)();
    }
LAB_004162e0:
    uVar5 = *(uint *)(param_1 + 0xc);
    puVar20[0x15] = uVar5;
    puVar1 = (undefined8 *)(*DAT_006869a0)(uVar5 << 3);
    puVar20[0x13] = (uint)puVar1;
    puVar9 = *(undefined8 **)(param_1 + 8);
  }
  else {
    if (puVar1 == (undefined8 *)0x0) goto LAB_004162e0;
    puVar20[0x15] = *(uint *)(param_1 + 0xc);
    puVar9 = *(undefined8 **)(param_1 + 8);
  }
  if (puVar9 != (undefined8 *)0x0) {
    uVar5 = (int)puVar9 * 8 - 8;
    puVar17 = *(undefined8 **)(param_1 + 4);
    puVar6 = puVar17 + (int)puVar9;
    if (uVar5 != 0) {
      if (puVar1 < puVar6) {
        puVar9 = puVar1 + (int)puVar9;
      }
      if (puVar1 >= puVar6 || puVar9 <= puVar17) {
        uVar25 = (uVar5 >> 3) + 1;
        uVar26 = uVar25 & 0xfffffffe;
        puVar12 = puVar17 + uVar26;
        puVar9 = puVar1 + uVar26;
        uVar5 = uVar26;
        do {
          uVar29 = *puVar17;
          uVar30 = puVar17[1];
          puVar17 = puVar17 + 2;
          uVar5 = uVar5 - 2;
          *puVar1 = uVar29;
          puVar1[1] = uVar30;
          puVar1 = puVar1 + 2;
        } while (uVar5 != 0);
        puVar1 = puVar9;
        puVar17 = puVar12;
        if (uVar25 == uVar26) goto LAB_00416354;
      }
    }
    do {
      uVar2 = *(undefined4 *)puVar17;
      uVar18 = *(undefined4 *)((int)puVar17 + 4);
      puVar17 = puVar17 + 1;
      *(undefined4 *)puVar1 = uVar2;
      *(undefined4 *)((int)puVar1 + 4) = uVar18;
      puVar1 = puVar1 + 1;
    } while (puVar6 != puVar17);
  }
LAB_00416354:
  if ((*puVar20 & 0x3e) != 0) {
    iVar21 = *(int *)(param_2 + 0x17c);
    if (iVar21 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      piVar10 = *(int **)(param_2 + 0x178);
      iVar13 = iVar21;
      do {
        iVar13 = iVar13 + -1;
        uVar5 = uVar5 + *(int *)(*piVar10 + 0x144);
        piVar10 = piVar10 + 1;
      } while (iVar13 != 0);
    }
    puVar20[4] = 0;
    if (((puVar20[3] <= uVar5) && (uVar5 != 0)) && (puVar20[2] <= uVar5)) {
      FUN_00416be0(puVar20 + 1);
    }
    iVar13 = *(int *)(param_2 + 0x14c);
    if (iVar13 != 0) {
      uVar2 = 0;
      uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar14 = 0;
      uVar5 = 0;
      do {
        iVar3 = *(int *)(param_2 + 0x148) + iVar14 * 0x140;
        uVar26 = *(int *)(iVar3 + 0x118) + uVar5;
        uVar25 = uVar5;
        if (uVar5 < uVar26) {
          do {
            iVar15 = *(int *)(*(int *)(param_2 + 0x178) + uVar5 * 4);
            iVar19 = *(int *)(iVar15 + 0x144);
            if (iVar19 != 0) {
              iVar24 = 4;
              do {
                uVar23 = *(undefined4 *)(iVar3 + 0x110);
                uVar25 = puVar20[4];
                uVar16 = *(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(iVar15 + 0x140) + iVar24) + 0x2f0) + 0x110);
                if (uVar25 == puVar20[2]) {
                  if (uVar25 == puVar20[3]) {
                    iVar7 = uVar25 << 1;
                    if (uVar25 == 0) {
                      iVar7 = 8;
                    }
                    FUN_00416be0(puVar20 + 1,iVar7);
                    uVar25 = puVar20[2];
                  }
                  iVar7 = uVar25 * 0xb0 + puVar20[1];
                  *(undefined4 *)(puVar20[1] + uVar25 * 0xb0) = uVar23;
                  *(undefined4 *)(iVar7 + 4) = uVar16;
                  FUN_0057a3f4(iVar7 + 8,0xa8);
                  uVar25 = puVar20[4];
                  puVar20[2] = puVar20[2] + 1;
                }
                uVar11 = puVar20[1];
                iVar22 = uVar25 * 0xb0 + uVar11;
                puVar20[4] = uVar25 + 1;
                *(undefined4 *)(iVar22 + 0x74) = 0;
                *(undefined4 *)(iVar22 + 0x78) = 0;
                *(undefined4 *)(iVar22 + 0x34) = 0;
                *(undefined4 *)(iVar22 + 0x10) = 0;
                *(undefined4 *)(uVar11 + uVar25 * 0xb0) = uVar23;
                *(undefined4 *)(iVar22 + 0x54) = uVar2;
                *(undefined4 *)(iVar22 + 0x58) = uVar18;
                *(undefined4 *)(iVar22 + 0x5c) = uVar27;
                *(undefined4 *)(iVar22 + 0x60) = uVar28;
                *(undefined4 *)(iVar22 + 4) = uVar16;
                *(undefined4 *)(iVar22 + 0x60) = uVar2;
                *(undefined4 *)(iVar22 + 100) = uVar18;
                *(undefined4 *)(iVar22 + 0x68) = uVar27;
                *(undefined4 *)(iVar22 + 0x6c) = uVar28;
                *(uint *)(iVar22 + 8) = *puVar20;
                iVar7 = *(int *)(iVar15 + 0x1b4);
                if (iVar7 == *(int *)(iVar15 + 0x1b8)) {
                  iVar8 = iVar7 << 1;
                  if (iVar7 == 0) {
                    iVar8 = 8;
                  }
                  FUN_003dc55c(iVar15 + 0x1b0,iVar8);
                  iVar7 = *(int *)(iVar15 + 0x1b4);
                }
                iVar24 = iVar24 + 0xc;
                iVar19 = iVar19 + -1;
                *(int *)(*(int *)(iVar15 + 0x1b0) + iVar7 * 4) = iVar22;
                *(int *)(iVar15 + 0x1b4) = *(int *)(iVar15 + 0x1b4) + 1;
              } while (iVar19 != 0);
            }
            uVar5 = uVar5 + 1;
            uVar25 = uVar26;
          } while (uVar5 != uVar26);
        }
        iVar14 = iVar14 + 1;
        uVar5 = uVar25;
      } while (iVar14 != iVar13);
    }
    uVar5 = *puVar20;
    if ((int)(uVar5 << 0x1e) < 0) {
      if (iVar21 != 0) {
        iVar13 = 0;
        do {
          FUN_00416590(param_1,*(undefined4 *)(*(int *)(param_2 + 0x178) + iVar13 * 4));
          iVar13 = iVar13 + 1;
        } while (iVar21 != iVar13);
        uVar5 = *puVar20;
      }
      if ((uVar5 & 0x38) == 0 || iVar21 == 0) {
        return;
      }
    }
    else if ((uVar5 & 0x38) == 0 || iVar21 == 0) {
      return;
    }
    iVar13 = 0;
    do {
      pbVar4 = *(byte **)(*(int *)(param_2 + 0x178) + iVar13 * 4);
      if (((*(int *)(pbVar4 + 0x1b4) != 0) && ((int)((uint)*pbVar4 << 0x1e) < 0)) &&
         (*(int *)(pbVar4 + 0x4c) != 0)) {
        FUN_00416ac0(pbVar4,(uint *)(param_1 + 4));
      }
      iVar13 = iVar13 + 1;
    } while (iVar21 != iVar13);
  }
  return;
}


// ==== 00416590  FUN_00416590  size=1302

void FUN_00416590(int param_1,uint *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  int iVar25;
  uint *puVar26;
  int iVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  int local_cc;
  float local_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar13 = param_2[0x6d];
  if (uVar13 != 0) {
    auVar29 = (undefined1  [16])0x0;
    uVar9 = 0;
    do {
      iVar21 = *(int *)(param_2[0x6c] + uVar9 * 4);
      if ((int)((uint)*(byte *)(iVar21 + 8) << 0x1e) < 0) {
        *(undefined4 *)(iVar21 + 0x34) = 0;
        iVar27 = iVar21 + 0xc;
        *(longlong *)(iVar21 + 0x54) = auVar29._0_8_;
        *(longlong *)(iVar21 + 0x5c) = auVar29._8_8_;
        *(longlong *)(iVar21 + 0x60) = auVar29._0_8_;
        *(longlong *)(iVar21 + 0x68) = auVar29._8_8_;
        *(undefined4 *)(iVar21 + 0x10) = 0;
        *(uint *)(iVar21 + 0x6c) = param_2[0x46];
        if ((*param_2 & 1) == 0) {
          if ((int)(*param_2 << 0x1e) < 0) {
            fVar28 = (float)param_2[0x10];
            if ((int)((uint)((float)param_2[0x10] < 0.0) << 0x1f) < 0) {
              fVar28 = 0.0;
            }
            *(float *)(iVar21 + 0x68) = fVar28;
            FUN_0042f900(iVar27,param_1 + 4,param_2[0xf],param_2[0xd]);
            if (param_2[0x40] != 0) {
              FUN_0042fa60(param_2 + 0x3d,iVar27);
            }
            if (param_2[0xd] != 0) {
              uVar14 = 0;
              puVar7 = *(undefined4 **)(iVar21 + 0x18);
              pauVar10 = (undefined1 (*) [16])(param_2[0xb] + 0x40);
              puVar12 = *(undefined4 **)(iVar21 + 0x24);
              do {
                uVar14 = uVar14 + 1;
                uVar4 = *(undefined4 *)(pauVar10[-4] + 4);
                uVar5 = *(undefined4 *)(pauVar10[-4] + 8);
                uVar6 = *(undefined4 *)(pauVar10[-4] + 0xc);
                *puVar7 = *(undefined4 *)pauVar10[-4];
                puVar7[1] = uVar4;
                puVar7[2] = uVar5;
                puVar7[3] = uVar6;
                puVar7 = puVar7 + 4;
                uVar4 = *(undefined4 *)(pauVar10[-3] + 4);
                uVar5 = *(undefined4 *)(pauVar10[-3] + 8);
                uVar6 = *(undefined4 *)(pauVar10[-3] + 0xc);
                *puVar12 = *(undefined4 *)pauVar10[-3];
                puVar12[1] = uVar4;
                puVar12[2] = uVar5;
                puVar12[3] = uVar6;
                uVar4 = *(undefined4 *)(pauVar10[-2] + 4);
                uVar5 = *(undefined4 *)(pauVar10[-2] + 8);
                uVar6 = *(undefined4 *)(pauVar10[-2] + 0xc);
                puVar12[4] = *(undefined4 *)pauVar10[-2];
                puVar12[5] = uVar4;
                puVar12[6] = uVar5;
                puVar12[7] = uVar6;
                uVar4 = *(undefined4 *)(pauVar10[-1] + 4);
                uVar5 = *(undefined4 *)(pauVar10[-1] + 8);
                uVar6 = *(undefined4 *)(pauVar10[-1] + 0xc);
                puVar12[8] = *(undefined4 *)pauVar10[-1];
                puVar12[9] = uVar4;
                puVar12[10] = uVar5;
                puVar12[0xb] = uVar6;
                auVar30 = *pauVar10;
                pauVar10 = pauVar10 + 5;
                *(longlong *)(puVar12 + 0xc) = auVar30._0_8_;
                *(longlong *)(puVar12 + 0xe) = auVar30._8_8_;
                puVar12 = puVar12 + 0x10;
              } while (uVar14 < param_2[0xd]);
            }
            puVar19 = (uint *)param_2[0x1b];
            if (puVar19 != (uint *)0x0) {
              uVar14 = param_2[0x27];
              puVar26 = puVar19 + param_2[0x1c] * 2;
              puVar20 = puVar19;
              do {
                uVar8 = puVar19[1];
                if (uVar8 != 0xffffffff) {
                  do {
                    uVar11 = param_2[0x1f];
                    auVar30 = *(undefined1 (*) [16])
                               (uVar14 + *(int *)(uVar11 + uVar8 * 0x10) * 0x50);
                    local_70 = auVar30._0_8_;
                    uStack_68 = auVar30._8_8_;
                    uVar34 = FloatVectorAdd(uStack_68,local_70,2);
                    uVar34 = FloatVectorPairwiseAdd(uVar34,uVar34,2);
                    iVar21 = uVar14 + *(int *)(uVar11 + uVar8 * 0x10) * 0x50;
                    auVar31 = *(undefined1 (*) [16])(iVar21 + 0x10);
                    local_b0 = auVar31._0_8_;
                    uStack_a8 = auVar31._8_8_;
                    auVar32 = *(undefined1 (*) [16])(iVar21 + 0x20);
                    local_a0 = auVar32._0_8_;
                    uStack_98 = auVar32._8_8_;
                    auVar33 = *(undefined1 (*) [16])(iVar21 + 0x30);
                    local_90 = auVar33._0_8_;
                    uStack_88 = auVar33._8_8_;
                    local_80 = *(undefined8 *)*(undefined1 (*) [16])(iVar21 + 0x40);
                    uStack_78 = *(undefined8 *)(iVar21 + 0x48);
                    uStack_c0 = auVar29._8_8_;
                    fVar28 = *(float *)(uVar11 + uVar8 * 0x10 + 0xc);
                    local_b4 = 8;
                    local_b8 = 1;
                    uStack_c4 = auVar29._4_4_;
                    if (1e-15 < (float)uVar34) {
                      auVar35 = VectorReciprocalEstimate(auVar30,1);
                      auVar37 = VectorReciprocalStep(auVar35,auVar30);
                      auVar36._8_8_ = 0x26901d7d26901d7d;
                      auVar36._0_8_ = 0x26901d7d26901d7d;
                      auVar30 = FloatVectorCompareGreaterThan(auVar30,auVar36,2);
                      fVar28 = (1.0 / (float)uVar34) * fVar28;
                      auVar35 = FloatVectorMult(auVar35,auVar37,2,0x20);
                      auVar30 = VectorBitwiseSelect(auVar30,auVar35,auVar29);
                      auVar32 = FloatVectorMult(auVar32,auVar30,2,0x20);
                      auVar33 = FloatVectorMult(auVar33,auVar30,2,0x20);
                      auVar31 = FloatVectorMult(auVar31,auVar30,2,0x20);
                      auVar30 = FloatVectorMult(*(undefined1 (*) [16])(iVar21 + 0x40),auVar30,2,0x20
                                               );
                      local_a0 = auVar32._0_8_;
                      uStack_98 = auVar32._8_8_;
                      local_b0 = auVar31._0_8_;
                      uStack_a8 = auVar31._8_8_;
                      local_90 = auVar33._0_8_;
                      uStack_88 = auVar33._8_8_;
                      local_80 = auVar30._0_8_;
                      uStack_78 = auVar30._8_8_;
                    }
                    _local_c8 = CONCAT44(uStack_c4,fVar28);
                    FUN_00430068(iVar27,&local_c8,&local_70,&local_b0);
                    do {
                      puVar19 = (uint *)*puVar19;
                      while (puVar19 == (uint *)0x0) {
                        puVar20 = puVar20 + 2;
                        puVar19 = puVar20;
                        if (puVar20 == puVar26) goto LAB_004165f6;
                      }
                      uVar8 = puVar19[1];
                    } while (uVar8 == 0xffffffff);
                  } while( true );
                }
                puVar19 = (uint *)*puVar19;
              } while ((puVar19 != (uint *)0x0) ||
                      (puVar19 = puVar20 + 2, puVar20 = puVar19, puVar19 != puVar26));
            }
          }
        }
        else {
          uVar14 = param_2[2];
          if (uVar14 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0;
            puVar19 = (uint *)(param_2[1] + 4);
            uVar11 = uVar14;
            do {
              if (uVar8 < *puVar19) {
                uVar8 = *puVar19;
              }
              uVar11 = uVar11 - 1;
              puVar19 = puVar19 + 3;
            } while (uVar11 != 0);
          }
          fVar28 = (float)param_2[8];
          if ((int)((uint)((float)param_2[8] < 0.0) << 0x1f) < 0) {
            fVar28 = 0.0;
          }
          *(float *)(iVar21 + 0x68) = fVar28;
          FUN_0042f900(iVar27,param_1 + 4,uVar8,param_2[6]);
          if (param_2[0x40] != 0) {
            FUN_0042fa60(param_2 + 0x3d,iVar27);
          }
          if (uVar14 != 0) {
            iVar24 = 0;
            iVar25 = 0;
            uVar8 = 0;
            local_cc = 0;
            do {
              iVar15 = *(int *)(iVar21 + 0x24);
              uVar17 = param_2[5];
              iVar22 = *(int *)(param_2[1] + uVar8 * 0xc);
              uVar11 = param_2[6] - uVar17 * uVar8;
              if (uVar17 < uVar11) {
                uVar11 = uVar17;
              }
              if (iVar22 == 0) {
                FUN_0057a3f4(*(int *)(iVar21 + 0x18) + uVar17 * uVar8 * 0x10,uVar11 << 4);
                FUN_0057a3f4(iVar15 + uVar17 * uVar8 * 0x40,uVar11 << 6);
              }
              else if (uVar11 != 0) {
                uVar11 = uVar17 * iVar25 + param_2[6];
                puVar12 = (undefined4 *)(uVar17 * local_cc + *(int *)(iVar21 + 0x18));
                if (uVar17 < uVar11) {
                  uVar11 = uVar17;
                }
                puVar7 = (undefined4 *)(iVar22 + 0x1c);
                puVar16 = (undefined8 *)(uVar17 * iVar24 + iVar15);
                do {
                  uVar11 = uVar11 - 1;
                  uVar4 = puVar7[-6];
                  uVar5 = puVar7[-5];
                  uVar6 = puVar7[-4];
                  *puVar12 = puVar7[-7];
                  puVar12[1] = uVar4;
                  puVar12[2] = uVar5;
                  puVar12[3] = uVar6;
                  puVar12 = puVar12 + 4;
                  uVar34 = CONCAT44(puVar7[-3],puVar7[-3]);
                  puVar23 = puVar7 + -2;
                  puVar18 = puVar7 + -1;
                  uVar1 = CONCAT44(*puVar7,*puVar7);
                  puVar7 = puVar7 + 8;
                  uVar2 = CONCAT44(*puVar18,*puVar18);
                  uVar3 = CONCAT44(*puVar23,*puVar23);
                  puVar16[6] = uVar1;
                  puVar16[7] = uVar1;
                  puVar16[4] = uVar2;
                  puVar16[5] = uVar2;
                  *puVar16 = uVar34;
                  puVar16[1] = uVar34;
                  puVar16[2] = uVar3;
                  puVar16[3] = uVar3;
                  puVar16 = puVar16 + 8;
                } while (uVar11 != 0);
              }
              uVar8 = uVar8 + 1;
              iVar24 = iVar24 + 0x40;
              iVar25 = iVar25 + -1;
              local_cc = local_cc + 0x10;
            } while (uVar8 != uVar14);
          }
          puVar19 = (uint *)param_2[0x1b];
          if (puVar19 != (uint *)0x0) {
            uVar14 = param_2[0x27];
            puVar26 = puVar19 + param_2[0x1c] * 2;
            puVar20 = puVar19;
            do {
              uVar8 = puVar19[1];
              if (uVar8 != 0xffffffff) {
                do {
                  uVar11 = param_2[0x1f];
                  auVar30 = *(undefined1 (*) [16])(uVar14 + *(int *)(uVar11 + uVar8 * 0x10) * 0x50);
                  local_70 = auVar30._0_8_;
                  uStack_68 = auVar30._8_8_;
                  uVar34 = FloatVectorAdd(uStack_68,local_70,2);
                  uVar34 = FloatVectorPairwiseAdd(uVar34,uVar34,2);
                  iVar21 = uVar14 + *(int *)(uVar11 + uVar8 * 0x10) * 0x50;
                  auVar31 = *(undefined1 (*) [16])(iVar21 + 0x10);
                  local_b0 = auVar31._0_8_;
                  uStack_a8 = auVar31._8_8_;
                  auVar32 = *(undefined1 (*) [16])(iVar21 + 0x20);
                  local_a0 = auVar32._0_8_;
                  uStack_98 = auVar32._8_8_;
                  auVar33 = *(undefined1 (*) [16])(iVar21 + 0x30);
                  local_90 = auVar33._0_8_;
                  uStack_88 = auVar33._8_8_;
                  local_80 = *(undefined8 *)*(undefined1 (*) [16])(iVar21 + 0x40);
                  uStack_78 = *(undefined8 *)(iVar21 + 0x48);
                  uStack_c0 = auVar29._8_8_;
                  fVar28 = *(float *)(uVar11 + uVar8 * 0x10 + 0xc);
                  local_b4 = 8;
                  local_b8 = 1;
                  uStack_c4 = auVar29._4_4_;
                  if (1e-15 < (float)uVar34) {
                    auVar36 = VectorReciprocalEstimate(auVar30,1);
                    auVar37 = VectorReciprocalStep(auVar36,auVar30);
                    auVar35._8_8_ = 0x26901d7d26901d7d;
                    auVar35._0_8_ = 0x26901d7d26901d7d;
                    auVar30 = FloatVectorCompareGreaterThan(auVar30,auVar35,2);
                    fVar28 = (1.0 / (float)uVar34) * fVar28;
                    auVar35 = FloatVectorMult(auVar36,auVar37,2,0x20);
                    auVar30 = VectorBitwiseSelect(auVar30,auVar35,auVar29);
                    auVar32 = FloatVectorMult(auVar32,auVar30,2,0x20);
                    auVar33 = FloatVectorMult(auVar33,auVar30,2,0x20);
                    auVar31 = FloatVectorMult(auVar31,auVar30,2,0x20);
                    auVar30 = FloatVectorMult(*(undefined1 (*) [16])(iVar21 + 0x40),auVar30,2,0x20);
                    local_a0 = auVar32._0_8_;
                    uStack_98 = auVar32._8_8_;
                    local_b0 = auVar31._0_8_;
                    uStack_a8 = auVar31._8_8_;
                    local_90 = auVar33._0_8_;
                    uStack_88 = auVar33._8_8_;
                    local_80 = auVar30._0_8_;
                    uStack_78 = auVar30._8_8_;
                  }
                  _local_c8 = CONCAT44(uStack_c4,fVar28);
                  FUN_00430068(iVar27,&local_c8,&local_70,&local_b0);
                  do {
                    puVar19 = (uint *)*puVar19;
                    while (puVar19 == (uint *)0x0) {
                      puVar19 = puVar20 + 2;
                      puVar20 = puVar19;
                      if (puVar19 == puVar26) goto LAB_004165f6;
                    }
                    uVar8 = puVar19[1];
                  } while (uVar8 == 0xffffffff);
                } while( true );
              }
              puVar19 = (uint *)*puVar19;
            } while ((puVar19 != (uint *)0x0) ||
                    (puVar19 = puVar20 + 2, puVar20 = puVar19, puVar19 != puVar26));
          }
        }
      }
LAB_004165f6:
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar13);
  }
  return;
}


// ==== 00416ac0  FUN_00416ac0  size=286

void FUN_00416ac0(int param_1,int *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar4 = *(int *)(param_1 + 0x1b4);
  if (iVar4 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x48);
    iVar5 = 0;
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x1b0) + iVar5 * 4);
      iVar1 = *(int *)(iVar6 + 8);
      if (iVar1 << 0x1c < 0) {
        iVar1 = iVar6 + 0x80;
        FUN_003c94e8(iVar1);
        FUN_00483bb4(iVar1,*(undefined4 *)*param_2,*puVar3);
        FUN_00483bb4(iVar1,*(undefined4 *)(*param_2 + 8),puVar3[1]);
        FUN_00483bb4(iVar1,*(undefined4 *)(*param_2 + 0x10),puVar3[2]);
        FUN_00483bb4(iVar1,*(undefined4 *)(*param_2 + 0x18),puVar3[3]);
        iVar1 = *(int *)(iVar6 + 8);
      }
      if (iVar1 << 0x1b < 0) {
        iVar1 = iVar6 + 0x8c;
        FUN_003c94e8(iVar1);
        FUN_00483bb4(iVar1,*(undefined4 *)*param_2,puVar3[4]);
        FUN_00483bb4(iVar1,*(undefined4 *)(*param_2 + 8),puVar3[5]);
        FUN_00483bb4(iVar1,*(undefined4 *)(*param_2 + 0x10),puVar3[6]);
        FUN_00483bb4(iVar1,*(undefined4 *)(*param_2 + 0x18),puVar3[7]);
        iVar1 = *(int *)(iVar6 + 8);
      }
      if (iVar1 << 0x1a < 0) {
        puVar2 = (undefined8 *)FUN_004604a0(iVar6 + 0x98,4,1);
        uVar7 = *(undefined8 *)(puVar3 + 10);
        *puVar2 = *(undefined8 *)(puVar3 + 8);
        puVar2[1] = uVar7;
        uVar7 = *(undefined8 *)(puVar3 + 0xe);
        puVar2[2] = *(undefined8 *)(puVar3 + 0xc);
        puVar2[3] = uVar7;
        uVar7 = *(undefined8 *)(puVar3 + 0x12);
        puVar2[4] = *(undefined8 *)(puVar3 + 0x10);
        puVar2[5] = uVar7;
        uVar7 = *(undefined8 *)(puVar3 + 0x16);
        puVar2[6] = *(undefined8 *)(puVar3 + 0x14);
        puVar2[7] = uVar7;
      }
      iVar5 = iVar5 + 1;
    } while (iVar4 != iVar5);
  }
  return;
}


// ==== 00416be0  FUN_00416be0  size=170

void FUN_00416be0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((uint)param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0xb0);
    if (param_1[2] != 0) {
      iVar5 = *param_1;
      iVar2 = param_1[1];
      if (iVar2 != 0) {
        iVar4 = 0;
        do {
          iVar3 = iVar5 + iVar4;
          FUN_00416ca4(iVar1 + iVar4,iVar3);
          if (*(int *)(iVar3 + 0x98) != 0) {
            (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar3 + 0x98) + -4));
          }
          if (*(int *)(iVar3 + 0x8c) != 0) {
            (*SUB_006869a4)();
          }
          if (*(int *)(iVar3 + 0x80) != 0) {
            (*SUB_006869a4)();
          }
          if (*(int *)(iVar3 + 0x70) != 0) {
            (*SUB_006869a4)(*(undefined4 *)(*(int *)(iVar3 + 0x70) + -4));
          }
          FUN_003dc5f4(iVar3 + 0xc);
          iVar4 = iVar4 + 0xb0;
        } while (iVar2 * 0xb0 - iVar4 != 0);
        iVar5 = *param_1;
      }
      (*SUB_006869a4)(iVar5);
    }
    param_1[2] = param_2;
    *param_1 = iVar1;
  }
  return;
}


// ==== 00416ca4  FUN_00416ca4  size=272

undefined8 * FUN_00416ca4(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar5;
  FUN_00416e14((int)param_1 + 0xc,(int)param_2 + 0xc);
  iVar1 = *(int *)((int)param_2 + 0x7c);
  *(int *)((int)param_1 + 0x7c) = iVar1;
  *(undefined4 *)((int)param_1 + 0x74) = *(undefined4 *)((int)param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
  if (*(int *)(param_2 + 0xe) == 0) {
    *(undefined4 *)(param_1 + 0xe) = 0;
  }
  else {
    iVar3 = *(int *)((int)param_2 + 0x74);
    iVar4 = *(int *)(param_2 + 0xf);
    iVar1 = (*DAT_006869a0)(iVar1 * 4 + 0x103);
    pvVar2 = (void *)(iVar1 + 0x103U & 0xffffff00);
    *(int *)((int)pvVar2 + -4) = iVar1;
    *(void **)(param_1 + 0xe) = pvVar2;
    memcpy(pvVar2,*(void **)(param_2 + 0xe),iVar3 * iVar4 * 4);
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x84) = *(undefined4 *)((int)param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  *(undefined4 *)(param_2 + 0x11) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)((int)param_2 + 0x84) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = *(undefined4 *)((int)param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)((int)param_1 + 0x94) = *(undefined4 *)((int)param_2 + 0x94);
  *(undefined4 *)((int)param_2 + 0x94) = 0;
  *(undefined4 *)((int)param_2 + 0x8c) = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined4 *)((int)param_1 + 0x9c) = *(undefined4 *)((int)param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  if (*(int *)(param_2 + 0x13) == 0) {
    *(undefined4 *)(param_1 + 0x13) = 0;
  }
  else {
    iVar1 = (*DAT_006869a0)(*(int *)(param_2 + 0x14) * 4 + 0x13);
    pvVar2 = (void *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar2 + -4) = iVar1;
    *(void **)(param_1 + 0x13) = pvVar2;
    memcpy(pvVar2,*(void **)(param_2 + 0x13),*(int *)((int)param_2 + 0x9c) << 2);
  }
  uVar5 = *(undefined8 *)((int)param_2 + 0xa4);
  *(undefined4 *)((int)param_1 + 0xac) = *(undefined4 *)((int)param_2 + 0xac);
  *(undefined8 *)((int)param_1 + 0xa4) = uVar5;
  return param_1;
}


// ==== 00416e14  FUN_00416e14  size=430

uint * FUN_00416e14(uint *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (param_2[2] == 0) {
    *param_1 = 0;
  }
  else {
    puVar1 = (undefined8 *)(*DAT_006869a0)(param_2[2] << 3);
    *param_1 = (uint)puVar1;
    iVar3 = param_2[1];
    if (iVar3 != 0) {
      puVar8 = (undefined8 *)*param_2;
      uVar4 = iVar3 * 8 - 8;
      puVar2 = puVar8 + iVar3;
      if ((uVar4 != 0) && ((puVar2 <= puVar1 || (puVar1 + iVar3 <= puVar8)))) {
        uVar10 = (uVar4 >> 3) + 1;
        uVar11 = uVar10 & 0xfffffffe;
        puVar7 = puVar8 + uVar11;
        puVar5 = puVar1 + uVar11;
        uVar4 = uVar11;
        do {
          uVar12 = *puVar8;
          uVar13 = puVar8[1];
          puVar8 = puVar8 + 2;
          uVar4 = uVar4 - 2;
          *puVar1 = uVar12;
          puVar1[1] = uVar13;
          puVar1 = puVar1 + 2;
        } while (uVar4 != 0);
        puVar1 = puVar5;
        puVar8 = puVar7;
        if (uVar10 == uVar11) goto LAB_00416e78;
      }
      do {
        uVar9 = *(undefined4 *)((int)puVar8 + 4);
        puVar5 = puVar8 + 1;
        *(undefined4 *)puVar1 = *(undefined4 *)puVar8;
        *(undefined4 *)((int)puVar1 + 4) = uVar9;
        puVar1 = puVar1 + 1;
        puVar8 = puVar5;
      } while (puVar2 != puVar5);
    }
  }
LAB_00416e78:
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  if (param_2[3] == 0) {
    param_1[3] = 0;
  }
  else {
    iVar3 = (*DAT_006869a0)(param_2[5] * 4 + 0x13);
    pvVar6 = (void *)(iVar3 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar6 + -4) = iVar3;
    param_1[3] = (uint)pvVar6;
    memcpy(pvVar6,(void *)param_2[3],param_2[4] << 2);
  }
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  if (param_2[6] == 0) {
    param_1[6] = 0;
  }
  else {
    iVar3 = (*DAT_006869a0)(param_2[8] * 4 + 0x13);
    pvVar6 = (void *)(iVar3 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar6 + -4) = iVar3;
    param_1[6] = (uint)pvVar6;
    memcpy(pvVar6,(void *)param_2[6],param_2[7] << 2);
  }
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  if (param_2[0xc] == 0) {
    param_1[0xc] = 0;
  }
  else {
    iVar3 = (*DAT_006869a0)(param_2[0xe] * 4 + 0x13);
    pvVar6 = (void *)(iVar3 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar6 + -4) = iVar3;
    param_1[0xc] = (uint)pvVar6;
    memcpy(pvVar6,(void *)param_2[0xc],param_2[0xd] << 2);
  }
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  if (param_2[0xf] == 0) {
    param_1[0xf] = 0;
  }
  else {
    iVar3 = (*DAT_006869a0)(param_2[0x11] * 4 + 0x13);
    pvVar6 = (void *)(iVar3 + 0x13U & 0xfffffff0);
    *(int *)((int)pvVar6 + -4) = iVar3;
    param_1[0xf] = (uint)pvVar6;
    memcpy(pvVar6,(void *)param_2[0xf],param_2[0x10] << 2);
  }
  uVar12 = *(undefined8 *)(param_2 + 0x12);
  uVar13 = *(undefined8 *)(param_2 + 0x14);
  uVar14 = *(undefined8 *)(param_2 + 0x17);
  *(undefined8 *)(param_1 + 0x15) = *(undefined8 *)(param_2 + 0x15);
  *(undefined8 *)(param_1 + 0x17) = uVar14;
  *(undefined8 *)(param_1 + 0x12) = uVar12;
  *(undefined8 *)(param_1 + 0x14) = uVar13;
  return param_1;
}


// ==== 00417060  FUN_00417060  size=10294

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00417060(float *param_1,int *param_2,int param_3)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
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
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 *puVar25;
  char cVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  undefined1 (*pauVar39) [16];
  int iVar40;
  int *piVar41;
  undefined1 (*pauVar42) [16];
  undefined1 (*pauVar43) [16];
  uint uVar44;
  uint uVar45;
  int *piVar46;
  undefined1 (*pauVar47) [16];
  undefined1 (*pauVar48) [16];
  undefined1 (*pauVar49) [16];
  int iVar50;
  uint uVar51;
  int *piVar52;
  uint uVar53;
  int *piVar54;
  undefined8 *puVar55;
  int *piVar56;
  undefined4 *puVar57;
  undefined1 (*pauVar58) [16];
  uint uVar59;
  uint uVar60;
  uint uVar61;
  int iVar62;
  uint uVar63;
  int iVar64;
  uint uVar65;
  int *piVar66;
  bool bVar67;
  uint in_fpscr;
  int iVar68;
  float fVar76;
  undefined1 extraout_var [12];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar72 [16];
  undefined1 auVar75 [12];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar77;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 in_q2 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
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
  undefined1 in_q4 [16];
  undefined1 auVar102 [16];
  float fVar103;
  undefined4 uVar104;
  float fVar105;
  undefined1 in_q7 [16];
  undefined8 uVar106;
  undefined8 uVar107;
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined8 uVar112;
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
  undefined8 local_6b0;
  undefined8 local_6a8;
  float local_6a0;
  float fStack_69c;
  float local_698;
  float fStack_694;
  float local_690;
  undefined8 uStack_688;
  undefined8 local_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  float local_5b0;
  float fStack_5ac;
  float local_5a8;
  float local_5a4;
  float local_5a0;
  float fStack_59c;
  float local_598;
  float local_594;
  float local_590;
  float fStack_58c;
  float local_588;
  float local_584;
  float local_580;
  float fStack_57c;
  float local_578;
  undefined8 local_574;
  undefined8 local_56c;
  undefined8 local_564;
  undefined8 local_55c;
  undefined8 local_554;
  undefined8 local_54c;
  undefined4 uStack_544;
  undefined1 local_540 [16];
  undefined1 local_530 [16];
  undefined1 local_520 [16];
  undefined1 local_510 [16];
  undefined4 local_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 local_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 local_4e0 [16];
  undefined1 local_4d0 [16];
  undefined1 local_4c0 [16];
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined8 local_4a0;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined1 local_490 [16];
  undefined1 local_480 [16];
  undefined1 local_470 [16];
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined1 local_440 [16];
  undefined1 local_430 [16];
  undefined1 local_420 [16];
  undefined4 local_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 local_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined1 local_3f0 [16];
  undefined1 local_3e0 [16];
  undefined1 local_3d0 [16];
  undefined1 local_3c0 [16];
  undefined1 local_3b0 [16];
  undefined1 local_3a0 [16];
  undefined1 local_390 [16];
  undefined1 local_380 [16];
  undefined1 local_370 [16];
  undefined1 local_360 [16];
  undefined1 local_350 [16];
  undefined1 local_340 [16];
  undefined1 local_330 [16];
  undefined1 local_320 [16];
  undefined1 local_310 [16];
  undefined1 local_300 [16];
  undefined1 local_2f0 [16];
  undefined1 local_2e0 [16];
  undefined1 local_2d0 [16];
  undefined1 local_2c0 [16];
  undefined1 local_2b0 [16];
  undefined1 local_2a0 [16];
  undefined1 local_290 [16];
  undefined1 local_280 [16];
  undefined1 local_270 [16];
  undefined1 local_260 [16];
  undefined1 local_250 [16];
  undefined1 local_240 [16];
  undefined1 local_230 [16];
  undefined1 local_220 [16];
  undefined1 local_210 [16];
  undefined1 local_200 [16];
  undefined1 local_1f0 [16];
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [16];
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [16];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  float fStack_7c;
  float fStack_78;
  float local_74;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auVar84 [12];
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  puVar57 = (undefined4 *)param_1[0x11];
  fVar76 = (float)puVar57[5] - (float)puVar57[9];
  uVar65 = *(uint *)((int)param_1[0xd] + 0xb0);
  fVar103 = 0.0;
  uVar59 = in_fpscr & 0xfffffff | (uint)(fVar76 < 0.0) << 0x1f | (uint)(fVar76 == 0.0) << 0x1e |
           (uint)(0.0 <= fVar76) << 0x1d;
  if ((int)uVar59 < 0) {
    fVar76 = fVar103;
  }
  fVar76 = *(float *)((int)param_1[0xe] + 0x20) * fVar76;
  iVar40 = puVar57[3];
  uVar63 = *(uint *)((int)param_1[0x10] + 0x528);
  iVar68 = (uint)(0.0 < fVar76) * (int)fVar76;
  pauVar43 = (undefined1 (*) [16])*puVar57;
  if (*(char *)(puVar57 + 0xf) == '\0') {
    iVar64 = uVar65 * uVar63;
    iVar36 = **(int **)((int)param_1[0xc] + 0x120);
    if (*(uint *)(param_3 + 0x28) < (uint)(iVar64 * 4)) {
      uVar104 = local_574._4_4_;
      uVar31 = local_56c._4_4_;
      uVar32 = local_564._4_4_;
      uVar33 = local_55c._4_4_;
      uVar34 = local_554._4_4_;
      uVar35 = local_54c._4_4_;
      if (*(int *)(param_3 + 0x20) != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_3 + 0x20) + -4));
        uVar35 = local_54c._4_4_;
        uVar34 = local_554._4_4_;
        uVar33 = local_55c._4_4_;
        uVar32 = local_564._4_4_;
        uVar31 = local_56c._4_4_;
        uVar104 = local_574._4_4_;
      }
      local_54c._4_4_ = uVar35;
      local_554._4_4_ = uVar34;
      local_55c._4_4_ = uVar33;
      local_564._4_4_ = uVar32;
      local_56c._4_4_ = uVar31;
      local_574._4_4_ = uVar104;
      uVar35 = local_54c._4_4_;
      uVar34 = local_554._4_4_;
      uVar33 = local_55c._4_4_;
      uVar32 = local_564._4_4_;
      uVar31 = local_56c._4_4_;
      uVar104 = local_574._4_4_;
      uVar107 = local_574;
      local_574._4_4_ = uVar104;
      uVar112 = local_56c;
      local_56c._4_4_ = uVar31;
      uVar27 = local_564;
      local_564._4_4_ = uVar32;
      uVar28 = local_55c;
      local_55c._4_4_ = uVar33;
      uVar29 = local_554;
      local_554._4_4_ = uVar34;
      uVar30 = local_54c;
      local_54c._4_4_ = uVar35;
      iVar37 = (*DAT_006869a0)(iVar64 * 0x10 + 0x13);
      uVar30 = local_54c;
      uVar29 = local_554;
      uVar28 = local_55c;
      uVar27 = local_564;
      uVar112 = local_56c;
      uVar107 = local_574;
      uVar59 = iVar37 + 0x13U & 0xfffffff0;
      *(int *)(uVar59 - 4) = iVar37;
      *(uint *)(param_3 + 0x20) = uVar59;
      *(int *)(param_3 + 0x28) = iVar64 * 4;
    }
    else {
      uVar59 = *(uint *)(param_3 + 0x20);
      uVar107 = local_574;
      uVar112 = local_56c;
      uVar27 = local_564;
      uVar28 = local_55c;
      uVar29 = local_554;
      uVar30 = local_54c;
    }
    local_54c = uVar30;
    local_554 = uVar29;
    local_55c = uVar28;
    local_564 = uVar27;
    local_56c = uVar112;
    local_574 = uVar107;
    uVar35 = local_54c._4_4_;
    uVar34 = local_554._4_4_;
    uVar33 = local_55c._4_4_;
    uVar32 = local_564._4_4_;
    uVar31 = local_56c._4_4_;
    uVar104 = local_574._4_4_;
    uVar51 = uVar63 >> 1;
    *(int *)(param_3 + 0x24) = iVar64 * 4;
    local_6a0 = param_1[5];
    fStack_69c = param_1[6];
    local_690 = param_1[10];
    local_6b0 = *(undefined8 *)param_1;
    local_698 = param_1[8];
    fStack_694 = param_1[9];
    local_6a8 = CONCAT44(param_1[4],param_1[2]);
    uVar107 = local_574;
    local_574._4_4_ = uVar104;
    uVar112 = local_56c;
    local_56c._4_4_ = uVar31;
    uVar27 = local_564;
    local_564._4_4_ = uVar32;
    uVar28 = local_55c;
    local_55c._4_4_ = uVar33;
    uVar29 = local_554;
    local_554._4_4_ = uVar34;
    uVar30 = local_54c;
    local_54c._4_4_ = uVar35;
    FUN_0041b0a4(&local_6b0,&local_5b0);
    uVar30 = local_54c;
    uVar29 = local_554;
    uVar28 = local_55c;
    uVar27 = local_564;
    uVar112 = local_56c;
    uVar107 = local_574;
    auVar69._0_8_ = extraout_var._0_8_ << 0x20;
    if (iVar40 == 0) {
      if (uVar65 == 0) {
        return;
      }
      auVar108 = (undefined1  [16])0x0;
      bVar67 = true;
      auVar120 = (undefined1  [16])0x0;
      auVar122 = VectorReciprocalEstimate((undefined1  [16])0x0,1);
    }
    else {
      auVar120 = (undefined1  [16])0x0;
      auVar69._12_4_ = extraout_var._8_4_;
      auVar69._8_4_ = 0x26901d7d;
      bVar67 = true;
      iVar64 = 0;
      do {
        pauVar39 = pauVar43 + iVar64 * 0x11;
        auVar84 = *(undefined1 (*) [12])*pauVar39;
        auVar75 = *(undefined1 (*) [12])*pauVar39;
        uVar104 = (undefined4)((ulonglong)*(undefined8 *)(*pauVar39 + 8) >> 0x20);
        uVar106 = FloatVectorAdd(*(undefined8 *)(*pauVar39 + 8),*(undefined8 *)*pauVar39,2);
        auVar70._8_8_ = auVar69._8_8_;
        auVar70._0_8_ = FloatVectorPairwiseAdd(uVar106,uVar106,2);
        if (auVar69._8_4_ < (float)auVar70._0_8_) {
          iVar37 = 0;
          auVar108 = pauVar39[6];
          auVar114 = FloatVectorMult(auVar108,local_4d0,2,0x20);
          auVar122 = pauVar39[3];
          auVar10._4_8_ = uVar112;
          auVar10._0_4_ = local_574._4_4_;
          auVar10._8_4_ = local_56c._4_4_;
          unique0x10002abb = uVar27;
          auVar71 = FloatVectorMult(auVar10,auVar122,2,0x20);
          auVar113 = pauVar39[2];
          auVar124 = pauVar39[5];
          auVar109 = FloatVectorMult(auVar124,local_520,2,0x20);
          auVar7._4_4_ = fStack_59c;
          auVar7._0_4_ = local_5a0;
          auVar7._8_4_ = local_598;
          auVar7._12_4_ = local_594;
          auVar125 = FloatVectorMult(auVar7,auVar113,2,0x20);
          auVar110 = FloatVectorAdd(auVar109,auVar114,2);
          auVar11._4_8_ = uVar28;
          auVar11._0_4_ = local_564._4_4_;
          auVar11._8_4_ = local_55c._4_4_;
          unique0x10002adf = uVar29;
          auVar125 = FloatVectorAdd(auVar125,auVar71,2);
          auVar109 = FloatVectorMult(auVar11,auVar122,2,0x20);
          auVar71 = pauVar39[7];
          auVar126 = FloatVectorMult(auVar71,local_480,2,0x20);
          auVar8._4_4_ = fStack_58c;
          auVar8._0_4_ = local_590;
          auVar8._8_4_ = local_588;
          auVar8._12_4_ = local_584;
          auVar114 = FloatVectorMult(auVar8,auVar113,2,0x20);
          auVar110 = FloatVectorAdd(auVar110,auVar126,2);
          auVar9._4_4_ = fStack_57c;
          auVar9._0_4_ = local_580;
          auVar9._8_4_ = local_578;
          unique0x10002a97 = uVar107;
          auVar122 = FloatVectorMult(auVar9,auVar122,2,0x20);
          auVar6._4_4_ = fStack_5ac;
          auVar6._0_4_ = local_5b0;
          auVar6._8_4_ = local_5a8;
          auVar6._12_4_ = local_5a4;
          auVar109 = FloatVectorAdd(auVar114,auVar109,2);
          auVar113 = FloatVectorMult(auVar6,auVar113,2,0x20);
          auVar113 = FloatVectorAdd(auVar113,auVar122,2);
          auVar12._4_8_ = uVar30;
          auVar12._0_4_ = local_554._4_4_;
          auVar12._8_4_ = local_54c._4_4_;
          auVar12._12_4_ = uStack_544;
          auVar122 = pauVar39[4];
          auVar114 = FloatVectorMult(auVar12,auVar122,2,0x20);
          local_6b0 = *(undefined8 *)pauVar39[1];
          local_6a8 = *(undefined8 *)(pauVar39[1] + 8);
          auVar126 = FloatVectorAdd(auVar113,auVar114,2);
          auVar113 = FloatVectorMult(local_530,auVar122,2,0x20);
          auVar109 = FloatVectorAdd(auVar109,auVar113,2);
          auVar113 = pauVar39[8];
          auVar114 = FloatVectorMult(auVar113,local_430,2,0x20);
          auVar122 = FloatVectorMult(local_540,auVar122,2,0x20);
          auVar110 = FloatVectorAdd(auVar110,auVar114,2);
          auVar125 = FloatVectorAdd(auVar125,auVar122,2);
          auVar122 = pauVar39[9];
          auVar114 = FloatVectorMult(auVar122,local_3e0,2,0x20);
          fStack_69c = auVar126._4_4_;
          local_6a0 = auVar126._0_4_;
          fStack_694 = auVar126._12_4_;
          local_698 = auVar126._8_4_;
          auVar126 = FloatVectorAdd(auVar110,auVar114,2);
          auVar18._4_4_ = uStack_40c;
          auVar18._0_4_ = local_410;
          auVar18._8_4_ = uStack_408;
          auVar18._12_4_ = uStack_404;
          local_690 = auVar125._0_4_;
          uStack_688 = auVar125._8_8_;
          auVar16._4_4_ = uStack_45c;
          auVar16._0_4_ = local_460;
          auVar16._8_4_ = uStack_458;
          auVar16._12_4_ = uStack_454;
          local_680 = auVar109._0_8_;
          uStack_678 = auVar109._8_8_;
          auVar13._4_4_ = uStack_4fc;
          auVar13._0_4_ = local_500;
          auVar13._8_4_ = uStack_4f8;
          auVar13._12_4_ = uStack_4f4;
          auVar15._4_4_ = uStack_4ac;
          auVar15._0_4_ = local_4b0;
          auVar15._8_4_ = uStack_4a8;
          auVar15._12_4_ = uStack_4a4;
          auVar19._4_4_ = uStack_3fc;
          auVar19._0_4_ = local_400;
          auVar19._8_4_ = uStack_3f8;
          auVar19._12_4_ = uStack_3f4;
          auVar17._4_4_ = uStack_44c;
          auVar17._0_4_ = local_450;
          auVar17._8_4_ = uStack_448;
          auVar17._12_4_ = uStack_444;
          auVar14._4_4_ = uStack_4ec;
          auVar14._0_4_ = local_4f0;
          auVar14._8_4_ = uStack_4e8;
          auVar14._12_4_ = uStack_4e4;
          auVar4._8_4_ = uStack_498;
          auVar4._0_8_ = local_4a0;
          auVar115 = FloatVectorMult(auVar113,local_3f0,2,0x20);
          auVar116 = FloatVectorMult(auVar71,local_440,2,0x20);
          auVar109 = FloatVectorMult(auVar124,local_4e0,2,0x20);
          auVar114 = FloatVectorMult(auVar113,local_420,2,0x20);
          auVar110 = FloatVectorMult(auVar71,local_470,2,0x20);
          auVar125 = FloatVectorMult(auVar124,local_510,2,0x20);
          local_670 = auVar126._0_8_;
          uStack_668 = auVar126._8_8_;
          auVar126 = FloatVectorMult(auVar108,local_4c0,2,0x20);
          auVar125 = FloatVectorAdd(auVar125,auVar126,2);
          auVar110 = FloatVectorAdd(auVar125,auVar110,2);
          auVar110 = FloatVectorAdd(auVar110,auVar114,2);
          auVar114 = FloatVectorMult(auVar122,local_3d0,2,0x20);
          auVar114 = FloatVectorAdd(auVar110,auVar114,2);
          local_660 = auVar114._0_8_;
          uStack_658 = auVar114._8_8_;
          auVar114 = FloatVectorMult(auVar108,local_490,2,0x20);
          auVar109 = FloatVectorAdd(auVar109,auVar114,2);
          auVar109 = FloatVectorAdd(auVar109,auVar116,2);
          auVar109 = FloatVectorAdd(auVar109,auVar115,2);
          auVar114 = FloatVectorMult(auVar122,local_3a0,2,0x20);
          auVar111 = FloatVectorAdd(auVar109,auVar114,2);
          auVar109 = pauVar39[0xb];
          auVar125 = FloatVectorMult(auVar109,local_2c0,2,0x20);
          auVar114 = pauVar39[10];
          auVar110 = FloatVectorMult(auVar114,local_330,2,0x20);
          auVar126 = FloatVectorAdd(auVar110,auVar125,2);
          auVar110 = pauVar39[0xc];
          auVar125 = FloatVectorMult(auVar110,local_250,2,0x20);
          auVar117 = FloatVectorAdd(auVar126,auVar125,2);
          auVar126 = FloatVectorMult(auVar109,local_2d0,2,0x20);
          auVar125 = FloatVectorMult(auVar114,local_340,2,0x20);
          auVar126 = FloatVectorAdd(auVar125,auVar126,2);
          auVar125 = FloatVectorMult(auVar110,local_260,2,0x20);
          auVar116 = FloatVectorAdd(auVar126,auVar125,2);
          auVar126 = FloatVectorMult(auVar109,local_2e0,2,0x20);
          auVar125 = FloatVectorMult(auVar114,local_350,2,0x20);
          auVar126 = FloatVectorAdd(auVar125,auVar126,2);
          auVar125 = FloatVectorMult(auVar110,local_270,2,0x20);
          auVar115 = FloatVectorAdd(auVar126,auVar125,2);
          auVar126 = FloatVectorMult(auVar109,local_320,2,0x20);
          auVar125 = FloatVectorMult(auVar114,local_390,2,0x20);
          auVar126 = FloatVectorAdd(auVar125,auVar126,2);
          auVar125 = FloatVectorMult(auVar110,local_2b0,2,0x20);
          auVar126 = FloatVectorAdd(auVar126,auVar125,2);
          auVar118 = FloatVectorMult(auVar109,local_310,2,0x20);
          auVar125 = FloatVectorMult(auVar114,local_380,2,0x20);
          auVar118 = FloatVectorAdd(auVar125,auVar118,2);
          auVar125 = FloatVectorMult(auVar110,local_2a0,2,0x20);
          auVar125 = FloatVectorAdd(auVar118,auVar125,2);
          auVar119 = FloatVectorMult(auVar109,local_300,2,0x20);
          auVar118 = FloatVectorMult(auVar114,local_370,2,0x20);
          auVar119 = FloatVectorAdd(auVar118,auVar119,2);
          auVar118 = FloatVectorMult(auVar110,local_290,2,0x20);
          auVar118 = FloatVectorAdd(auVar119,auVar118,2);
          auVar109 = FloatVectorMult(auVar109,local_2f0,2,0x20);
          auVar114 = FloatVectorMult(auVar114,local_360,2,0x20);
          auVar114 = FloatVectorAdd(auVar114,auVar109,2);
          auVar110 = FloatVectorMult(auVar110,local_280,2,0x20);
          auVar109 = FloatVectorMult(auVar124,auVar14,2,0x20);
          auVar114 = FloatVectorAdd(auVar114,auVar110,2);
          auVar4._12_4_ = uStack_494;
          auVar110 = FloatVectorMult(auVar108,auVar4,2,0x20);
          auVar110 = FloatVectorAdd(auVar109,auVar110,2);
          auVar109 = FloatVectorMult(auVar71,auVar17,2,0x20);
          auVar110 = FloatVectorAdd(auVar110,auVar109,2);
          auVar109 = FloatVectorMult(auVar113,auVar19,2,0x20);
          auVar110 = FloatVectorAdd(auVar110,auVar109,2);
          auVar109 = FloatVectorMult(auVar122,local_3b0,2,0x20);
          auVar109 = FloatVectorAdd(auVar110,auVar109,2);
          auVar108 = FloatVectorMult(auVar108,auVar15,2,0x20);
          auVar124 = FloatVectorMult(auVar124,auVar13,2,0x20);
          auVar108 = FloatVectorAdd(auVar124,auVar108,2);
          auVar124 = FloatVectorMult(auVar71,auVar16,2,0x20);
          auVar108 = FloatVectorAdd(auVar108,auVar124,2);
          auVar113 = FloatVectorMult(auVar113,auVar18,2,0x20);
          auVar108 = FloatVectorAdd(auVar108,auVar113,2);
          auVar122 = FloatVectorMult(auVar122,local_3c0,2,0x20);
          auVar108 = FloatVectorAdd(auVar108,auVar122,2);
          local_650 = auVar108._0_8_;
          uStack_648 = auVar108._8_8_;
          local_640 = auVar109._0_8_;
          uStack_638 = auVar109._8_8_;
          auVar108 = pauVar39[0xd];
          auVar122 = FloatVectorMult(auVar108,local_210,2,0x20);
          auVar122 = FloatVectorAdd(auVar114,auVar122,2);
          auVar113 = FloatVectorMult(auVar108,local_220,2,0x20);
          auVar71 = FloatVectorAdd(auVar118,auVar113,2);
          auVar113 = FloatVectorMult(auVar108,local_230,2,0x20);
          auVar114 = FloatVectorAdd(auVar125,auVar113,2);
          auVar113 = FloatVectorMult(auVar108,local_240,2,0x20);
          auVar110 = FloatVectorAdd(auVar126,auVar113,2);
          auVar113 = FloatVectorMult(auVar108,local_200,2,0x20);
          auVar125 = FloatVectorAdd(auVar115,auVar113,2);
          auVar113 = FloatVectorMult(auVar108,local_1e0,2,0x20);
          auVar108 = FloatVectorMult(auVar108,local_1f0,2,0x20);
          auVar109 = FloatVectorAdd(auVar116,auVar108,2);
          auVar124 = FloatVectorAdd(auVar117,auVar113,2);
          auVar108 = pauVar39[0xe];
          auVar113 = FloatVectorMult(auVar108,local_170,2,0x20);
          auVar124 = FloatVectorAdd(auVar124,auVar113,2);
          auVar113 = FloatVectorMult(auVar108,local_180,2,0x20);
          auVar109 = FloatVectorAdd(auVar109,auVar113,2);
          auVar113 = FloatVectorMult(auVar108,local_190,2,0x20);
          auVar125 = FloatVectorAdd(auVar125,auVar113,2);
          auVar113 = FloatVectorMult(auVar108,local_1d0,2,0x20);
          auVar110 = FloatVectorAdd(auVar110,auVar113,2);
          auVar113 = FloatVectorMult(auVar108,local_1c0,2,0x20);
          auVar114 = FloatVectorAdd(auVar114,auVar113,2);
          auVar113 = FloatVectorMult(auVar108,local_1a0,2,0x20);
          auVar108 = FloatVectorMult(auVar108,local_1b0,2,0x20);
          auVar113 = FloatVectorAdd(auVar122,auVar113,2);
          auVar71 = FloatVectorAdd(auVar71,auVar108,2);
          auVar108 = pauVar39[0xf];
          auVar122 = FloatVectorMult(auVar108,local_130,2,0x20);
          auVar113 = FloatVectorAdd(auVar113,auVar122,2);
          auVar122 = FloatVectorMult(auVar108,local_140,2,0x20);
          auVar71 = FloatVectorAdd(auVar71,auVar122,2);
          auVar122 = FloatVectorMult(auVar108,local_150,2,0x20);
          auVar114 = FloatVectorAdd(auVar114,auVar122,2);
          auVar122 = FloatVectorMult(auVar108,local_160,2,0x20);
          auVar110 = FloatVectorAdd(auVar110,auVar122,2);
          auVar122 = FloatVectorMult(auVar108,local_120,2,0x20);
          auVar125 = FloatVectorAdd(auVar125,auVar122,2);
          auVar122 = FloatVectorMult(auVar108,local_100,2,0x20);
          auVar108 = FloatVectorMult(auVar108,local_110,2,0x20);
          auVar122 = FloatVectorAdd(auVar124,auVar122,2);
          auVar109 = FloatVectorAdd(auVar109,auVar108,2);
          auVar108 = pauVar39[0x10];
          auVar124 = FloatVectorMult(auVar108,local_90,2,0x20);
          auVar124 = FloatVectorAdd(auVar122,auVar124,2);
          auVar122 = FloatVectorMult(auVar108,local_a0,2,0x20);
          auVar109 = FloatVectorAdd(auVar109,auVar122,2);
          auVar122 = FloatVectorMult(auVar108,local_b0,2,0x20);
          auVar125 = FloatVectorAdd(auVar125,auVar122,2);
          auVar122 = FloatVectorMult(auVar108,local_f0,2,0x20);
          auVar110 = FloatVectorAdd(auVar110,auVar122,2);
          auVar122 = FloatVectorMult(auVar108,local_e0,2,0x20);
          auVar114 = FloatVectorAdd(auVar114,auVar122,2);
          auVar122 = FloatVectorMult(auVar108,local_c0,2,0x20);
          auVar108 = FloatVectorMult(auVar108,local_d0,2,0x20);
          auVar122 = FloatVectorAdd(auVar113,auVar122,2);
          auVar108 = FloatVectorAdd(auVar71,auVar108,2);
          local_630 = auVar111._0_8_;
          uStack_628 = auVar111._8_8_;
          local_610 = auVar114._0_8_;
          uStack_608 = auVar114._8_8_;
          local_620 = auVar110._0_8_;
          uStack_618 = auVar110._8_8_;
          local_600 = auVar108._0_8_;
          uStack_5f8 = auVar108._8_8_;
          local_5f0 = auVar122._0_8_;
          uStack_5e8 = auVar122._8_8_;
          local_5e0 = auVar125._0_8_;
          uStack_5d8 = auVar125._8_8_;
          local_5d0 = auVar109._0_8_;
          uStack_5c8 = auVar109._8_8_;
          local_5c0 = auVar124._0_8_;
          uStack_5b8 = auVar124._8_8_;
          do {
            auVar2._12_4_ = uVar104;
            auVar2._0_12_ = auVar84;
            auVar108 = FloatVectorMult(auVar2,*(undefined1 (*) [16])(&local_6b0 + iVar37 * 2),2,0x20
                                      );
            iVar62 = iVar36 + uVar51 * uVar65 * iVar37 * 0x20;
            if (bVar67) {
              if (uVar65 != 0 && uVar63 != 0) {
                uVar44 = 0;
                do {
                  pauVar39 = (undefined1 (*) [16])(iVar62 + uVar44 * uVar51 * 0x20);
                  puVar55 = (undefined8 *)(uVar59 + uVar44 * uVar51 * 0x20);
                  iVar50 = uVar63 << 4;
                  do {
                    auVar122 = *pauVar39;
                    pauVar39 = pauVar39 + 1;
                    iVar50 = iVar50 + -0x10;
                    auVar122 = FloatVectorMult(auVar108,auVar122,2,0x20);
                    *puVar55 = auVar122._0_8_;
                    puVar55[1] = auVar122._8_8_;
                    puVar55 = puVar55 + 2;
                  } while (iVar50 != 0);
                  uVar44 = uVar44 + 1;
                } while (uVar44 != uVar65);
              }
            }
            else if (uVar65 != 0 && uVar63 != 0) {
              uVar44 = 0;
              do {
                pauVar39 = (undefined1 (*) [16])(iVar62 + uVar44 * uVar51 * 0x20);
                pauVar58 = (undefined1 (*) [16])(uVar59 + uVar44 * uVar51 * 0x20);
                iVar50 = uVar63 << 4;
                do {
                  auVar122 = *pauVar39;
                  pauVar39 = pauVar39 + 1;
                  iVar50 = iVar50 + -0x10;
                  auVar122 = FloatVectorMult(auVar108,auVar122,2,0x20);
                  auVar122 = FloatVectorAdd(*pauVar58,auVar122,2);
                  *(longlong *)*pauVar58 = auVar122._0_8_;
                  *(longlong *)(*pauVar58 + 8) = auVar122._8_8_;
                  pauVar58 = pauVar58 + 1;
                } while (iVar50 != 0);
                uVar44 = uVar44 + 1;
              } while (uVar44 != uVar65);
            }
            iVar37 = iVar37 + 1;
            bVar67 = false;
          } while (iVar37 != 0x10);
          auVar3._12_4_ = uVar104;
          auVar3._0_12_ = auVar75;
          auVar120 = FloatVectorAdd(auVar120,auVar3,2);
          bVar67 = false;
          auVar70._12_4_ = auVar111._12_4_;
          auVar70._8_4_ = 0x26901d7d;
          auVar70._0_8_ = auVar111._0_8_;
        }
        iVar64 = iVar64 + 1;
        auVar69 = auVar70;
      } while (iVar64 != iVar40);
      if (uVar65 == 0) {
        return;
      }
      auVar108 = VectorReciprocalSquareRootEstimate(auVar120,1);
      auVar113 = VectorCompareEqual(auVar120,0,4);
      auVar122 = VectorReciprocalEstimate(auVar120,1);
      auVar108 = auVar108 & ~auVar113;
    }
    if (uVar63 != 0) {
      auVar113 = FloatVectorMult(auVar120,auVar108,2,0x20);
      auVar124 = VectorReciprocalStep(auVar122,auVar120);
      uVar44 = 0;
      auVar113 = VectorReciprocalSquareRootStep(auVar113,auVar108);
      auVar122 = FloatVectorMult(auVar122,auVar124,2,0x20);
      auVar108 = FloatVectorMult(auVar113,auVar108,2,0x20);
      auVar121._8_8_ = 0x26901d7d26901d7d;
      auVar121._0_8_ = 0x26901d7d26901d7d;
      auVar113 = FloatVectorCompareGreaterThanOrEqual(auVar121,auVar120,2,0x20);
      auVar123._8_8_ = 0x3f8000003f800000;
      auVar123._0_8_ = 0x3f8000003f800000;
      auVar108 = FloatVectorMult(auVar120,auVar108,2,0x20);
      auVar108 = FloatVectorMult(auVar108,auVar122,2,0x20);
      auVar108 = VectorBitwiseInsertIfTrue(auVar108,auVar123,auVar113);
      do {
        pauVar43 = (undefined1 (*) [16])(uVar59 + uVar44 * uVar51 * 0x20);
        iVar40 = uVar63 << 4;
        do {
          iVar40 = iVar40 + -0x10;
          auVar120 = FloatVectorMult(*pauVar43,auVar108,2,0x20);
          *(longlong *)*pauVar43 = auVar120._0_8_;
          *(longlong *)(*pauVar43 + 8) = auVar120._8_8_;
          pauVar43 = pauVar43 + 1;
        } while (iVar40 != 0);
        uVar44 = uVar44 + 1;
      } while (uVar44 != uVar65);
    }
    cVar26 = DAT_006ec9df;
    if (!bVar67) {
      iVar36 = 0;
      uVar44 = uVar63 & 0x3fffffc0;
      iVar40 = *(int *)((int)param_1[0x10] + 0x4a0);
      uVar53 = 0;
      do {
        iVar37 = *param_2;
        iVar64 = param_2[2];
        pauVar58 = (undefined1 (*) [16])(uVar59 + uVar53 * uVar51 * 0x20);
        uVar38 = uVar51;
        pauVar43 = pauVar58;
        pauVar39 = pauVar58;
        while (uVar38 != 0) {
          pauVar47 = pauVar43 + 1;
          auVar108 = *pauVar43;
          pauVar43 = pauVar43 + 2;
          uVar107 = FloatVectorAdd(auVar108._8_8_,auVar108._0_8_,2);
          uVar38 = uVar38 - 1;
          puVar25 = *pauVar39;
          uVar112 = FloatVectorAdd(SUB168(*pauVar47,8),SUB168(*pauVar47,0),2);
          uVar107 = FloatVectorPairwiseAdd(uVar107,uVar107,2);
          uVar112 = FloatVectorPairwiseAdd(uVar112,uVar112,2);
          *(int *)*pauVar39 = (int)uVar107;
          pauVar39 = (undefined1 (*) [16])(*pauVar39 + 8);
          *(int *)(puVar25 + 4) = (int)uVar112;
        }
        pauVar43 = (undefined1 (*) [16])(iVar37 + iVar68 * 4 + iVar64 * uVar53 * 4);
        FUN_0041c248(iVar40 + 0x58,pauVar58,pauVar58,0);
        pauVar39 = (undefined1 (*) [16])(*pauVar43 + uVar63 * 4);
        if (cVar26 == '\0') {
          pauVar47 = pauVar43;
          if ((uVar63 & 0x3fffffc0) != 0) {
            if (((uint)pauVar43 & 0xff) == ((uint)pauVar58 & 0xff)) {
              if (((uint)pauVar43 & 0xff) == 0) {
                if (pauVar43 != (undefined1 (*) [16])((uint)pauVar39 & 0xffffff00))
                goto LAB_0041918a;
              }
              else {
                pauVar48 = pauVar43 + 0x10;
                for (; pauVar47 != (undefined1 (*) [16])((uint)pauVar48 & 0xffffff00);
                    pauVar47 = (undefined1 (*) [16])(*pauVar47 + 4)) {
                  puVar25 = *pauVar58;
                  pauVar58 = (undefined1 (*) [16])(*pauVar58 + 4);
                  *(float *)*pauVar47 = *(float *)*pauVar47 + *(float *)puVar25;
                  pauVar43 = (undefined1 (*) [16])((uint)pauVar48 & 0xffffff00);
                }
                if (pauVar43 != (undefined1 (*) [16])((uint)pauVar39 & 0xffffff00)) {
LAB_0041918a:
                  pauVar47 = (undefined1 (*) [16])((uint)pauVar39 & 0xffffff00);
                  do {
                    auVar108 = FloatVectorAdd(*pauVar43,*pauVar58,2);
                    *(longlong *)*pauVar43 = auVar108._0_8_;
                    *(longlong *)(*pauVar43 + 8) = auVar108._8_8_;
                    auVar120 = FloatVectorAdd(pauVar43[1],pauVar58[1],2);
                    auVar108 = pauVar43[2];
                    *(longlong *)pauVar43[1] = auVar120._0_8_;
                    *(longlong *)(pauVar43[1] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(auVar108,pauVar58[2],2);
                    *(longlong *)pauVar43[2] = auVar108._0_8_;
                    *(longlong *)(pauVar43[2] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[3],pauVar58[3],2);
                    *(longlong *)pauVar43[3] = auVar108._0_8_;
                    *(longlong *)(pauVar43[3] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[4],pauVar58[4],2);
                    *(longlong *)pauVar43[4] = auVar108._0_8_;
                    *(longlong *)(pauVar43[4] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[5],pauVar58[5],2);
                    *(longlong *)pauVar43[5] = auVar108._0_8_;
                    *(longlong *)(pauVar43[5] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[6],pauVar58[6],2);
                    *(longlong *)pauVar43[6] = auVar108._0_8_;
                    *(longlong *)(pauVar43[6] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[7],pauVar58[7],2);
                    *(longlong *)pauVar43[7] = auVar108._0_8_;
                    *(longlong *)(pauVar43[7] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[8],pauVar58[8],2);
                    *(longlong *)pauVar43[8] = auVar108._0_8_;
                    *(longlong *)(pauVar43[8] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[9],pauVar58[9],2);
                    *(longlong *)pauVar43[9] = auVar108._0_8_;
                    *(longlong *)(pauVar43[9] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[10],pauVar58[10],2);
                    *(longlong *)pauVar43[10] = auVar108._0_8_;
                    *(longlong *)(pauVar43[10] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[0xb],pauVar58[0xb],2);
                    *(longlong *)pauVar43[0xb] = auVar108._0_8_;
                    *(longlong *)(pauVar43[0xb] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[0xc],pauVar58[0xc],2);
                    *(longlong *)pauVar43[0xc] = auVar108._0_8_;
                    *(longlong *)(pauVar43[0xc] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[0xd],pauVar58[0xd],2);
                    *(longlong *)pauVar43[0xd] = auVar108._0_8_;
                    *(longlong *)(pauVar43[0xd] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar43[0xe],pauVar58[0xe],2);
                    *(longlong *)pauVar43[0xe] = auVar108._0_8_;
                    *(longlong *)(pauVar43[0xe] + 8) = auVar108._8_8_;
                    pauVar48 = pauVar58 + 0xf;
                    pauVar58 = pauVar58 + 0x10;
                    pauVar49 = pauVar43 + 0x10;
                    auVar108 = FloatVectorAdd(pauVar43[0xf],*pauVar48,2);
                    *(longlong *)pauVar43[0xf] = auVar108._0_8_;
                    *(longlong *)(pauVar43[0xf] + 8) = auVar108._8_8_;
                    pauVar43 = pauVar49;
                  } while (pauVar49 != pauVar47);
                  goto joined_r0x0041966c;
                }
              }
              pauVar47 = (undefined1 (*) [16])((uint)pauVar39 & 0xffffff00);
            }
            else if (uVar44 != 0) {
              pauVar47 = (undefined1 (*) [16])(*pauVar43 + uVar44 * 4);
              do {
                auVar108 = FloatVectorAdd(*pauVar43,*pauVar58,2);
                *(longlong *)*pauVar43 = auVar108._0_8_;
                *(longlong *)(*pauVar43 + 8) = auVar108._8_8_;
                auVar120 = FloatVectorAdd(pauVar43[1],pauVar58[1],2);
                auVar108 = pauVar43[2];
                *(longlong *)pauVar43[1] = auVar120._0_8_;
                *(longlong *)(pauVar43[1] + 8) = auVar120._8_8_;
                auVar108 = FloatVectorAdd(auVar108,pauVar58[2],2);
                *(longlong *)pauVar43[2] = auVar108._0_8_;
                *(longlong *)(pauVar43[2] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[3],pauVar58[3],2);
                *(longlong *)pauVar43[3] = auVar108._0_8_;
                *(longlong *)(pauVar43[3] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[4],pauVar58[4],2);
                *(longlong *)pauVar43[4] = auVar108._0_8_;
                *(longlong *)(pauVar43[4] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[5],pauVar58[5],2);
                *(longlong *)pauVar43[5] = auVar108._0_8_;
                *(longlong *)(pauVar43[5] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[6],pauVar58[6],2);
                *(longlong *)pauVar43[6] = auVar108._0_8_;
                *(longlong *)(pauVar43[6] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[7],pauVar58[7],2);
                *(longlong *)pauVar43[7] = auVar108._0_8_;
                *(longlong *)(pauVar43[7] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[8],pauVar58[8],2);
                *(longlong *)pauVar43[8] = auVar108._0_8_;
                *(longlong *)(pauVar43[8] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[9],pauVar58[9],2);
                *(longlong *)pauVar43[9] = auVar108._0_8_;
                *(longlong *)(pauVar43[9] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[10],pauVar58[10],2);
                *(longlong *)pauVar43[10] = auVar108._0_8_;
                *(longlong *)(pauVar43[10] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[0xb],pauVar58[0xb],2);
                *(longlong *)pauVar43[0xb] = auVar108._0_8_;
                *(longlong *)(pauVar43[0xb] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[0xc],pauVar58[0xc],2);
                *(longlong *)pauVar43[0xc] = auVar108._0_8_;
                *(longlong *)(pauVar43[0xc] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[0xd],pauVar58[0xd],2);
                *(longlong *)pauVar43[0xd] = auVar108._0_8_;
                *(longlong *)(pauVar43[0xd] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar43[0xe],pauVar58[0xe],2);
                *(longlong *)pauVar43[0xe] = auVar108._0_8_;
                *(longlong *)(pauVar43[0xe] + 8) = auVar108._8_8_;
                pauVar48 = pauVar58 + 0xf;
                pauVar58 = pauVar58 + 0x10;
                pauVar49 = pauVar43 + 0x10;
                auVar108 = FloatVectorAdd(pauVar43[0xf],*pauVar48,2);
                *(longlong *)pauVar43[0xf] = auVar108._0_8_;
                *(longlong *)(pauVar43[0xf] + 8) = auVar108._8_8_;
                pauVar43 = pauVar49;
              } while (pauVar49 != pauVar47);
            }
          }
joined_r0x0041966c:
          if (pauVar47 != pauVar39) {
            iVar64 = (iVar64 * iVar36 - (int)pauVar47) + iVar37 + (iVar68 + uVar63) * 4;
            do {
              puVar25 = *pauVar58;
              iVar64 = iVar64 + -4;
              pauVar58 = (undefined1 (*) [16])(*pauVar58 + 4);
              *(float *)*pauVar47 = *(float *)*pauVar47 + *(float *)puVar25;
              pauVar47 = (undefined1 (*) [16])(*pauVar47 + 4);
            } while (iVar64 != 0);
          }
        }
        else {
          if ((uVar63 & 0x3fffffc0) != 0) {
            uVar38 = (uint)pauVar43 & 0xff;
            if (uVar38 == ((uint)pauVar58 & 0xff)) {
              pauVar47 = (undefined1 (*) [16])0x0;
              if (uVar38 != 0) {
                pauVar47 = (undefined1 (*) [16])((uint)(pauVar43 + 0x10) & 0xffffff00);
              }
              if (uVar38 != 0 && pauVar43 != pauVar47) {
                do {
                  puVar25 = *pauVar58;
                  pauVar58 = (undefined1 (*) [16])(*pauVar58 + 4);
                  *(float *)*pauVar43 = *(float *)*pauVar43 + *(float *)puVar25;
                  pauVar43 = (undefined1 (*) [16])(*pauVar43 + 4);
                } while (pauVar47 != pauVar43);
                pauVar43 = pauVar47;
                if (pauVar47 != (undefined1 (*) [16])((uint)pauVar39 & 0xffffff00))
                goto LAB_004196d0;
              }
              else {
                pauVar47 = pauVar43;
                if (pauVar43 != (undefined1 (*) [16])((uint)pauVar39 & 0xffffff00)) {
LAB_004196d0:
                  do {
                    pauVar43 = (undefined1 (*) [16])((uint)pauVar39 & 0xffffff00);
                    auVar120 = FloatVectorAdd(*pauVar47,*pauVar58,2);
                    auVar122 = FloatVectorAdd(pauVar47[1],pauVar58[1],2);
                    auVar108 = pauVar47[2];
                    *(longlong *)pauVar47[1] = auVar122._0_8_;
                    *(longlong *)(pauVar47[1] + 8) = auVar122._8_8_;
                    *(longlong *)*pauVar47 = auVar120._0_8_;
                    *(longlong *)(*pauVar47 + 8) = auVar120._8_8_;
                    auVar120 = FloatVectorAdd(auVar108,pauVar58[2],2);
                    auVar122 = FloatVectorAdd(pauVar47[3],pauVar58[3],2);
                    auVar108 = pauVar47[4];
                    *(longlong *)pauVar47[3] = auVar122._0_8_;
                    *(longlong *)(pauVar47[3] + 8) = auVar122._8_8_;
                    *(longlong *)pauVar47[2] = auVar120._0_8_;
                    *(longlong *)(pauVar47[2] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(auVar108,pauVar58[4],2);
                    auVar120 = FloatVectorAdd(pauVar47[5],pauVar58[5],2);
                    *(longlong *)pauVar47[5] = auVar120._0_8_;
                    *(longlong *)(pauVar47[5] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar47[4] = auVar108._0_8_;
                    *(longlong *)(pauVar47[4] + 8) = auVar108._8_8_;
                    auVar120 = FloatVectorAdd(pauVar47[6],pauVar58[6],2);
                    auVar108 = FloatVectorAdd(pauVar47[7],pauVar58[7],2);
                    *(longlong *)pauVar47[7] = auVar108._0_8_;
                    *(longlong *)(pauVar47[7] + 8) = auVar108._8_8_;
                    *(longlong *)pauVar47[6] = auVar120._0_8_;
                    *(longlong *)(pauVar47[6] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(pauVar47[8],pauVar58[8],2);
                    auVar120 = FloatVectorAdd(pauVar47[9],pauVar58[9],2);
                    *(longlong *)pauVar47[9] = auVar120._0_8_;
                    *(longlong *)(pauVar47[9] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar47[8] = auVar108._0_8_;
                    *(longlong *)(pauVar47[8] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar47[10],pauVar58[10],2);
                    auVar120 = FloatVectorAdd(pauVar47[0xb],pauVar58[0xb],2);
                    *(longlong *)pauVar47[0xb] = auVar120._0_8_;
                    *(longlong *)(pauVar47[0xb] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar47[10] = auVar108._0_8_;
                    *(longlong *)(pauVar47[10] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar47[0xc],pauVar58[0xc],2);
                    auVar120 = FloatVectorAdd(pauVar47[0xd],pauVar58[0xd],2);
                    *(longlong *)pauVar47[0xd] = auVar120._0_8_;
                    *(longlong *)(pauVar47[0xd] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar47[0xc] = auVar108._0_8_;
                    *(longlong *)(pauVar47[0xc] + 8) = auVar108._8_8_;
                    pauVar48 = pauVar58 + 0xe;
                    pauVar49 = pauVar58 + 0xf;
                    pauVar58 = pauVar58 + 0x10;
                    auVar108 = FloatVectorAdd(pauVar47[0xe],*pauVar48,2);
                    pauVar48 = pauVar47 + 0x10;
                    auVar120 = FloatVectorAdd(pauVar47[0xf],*pauVar49,2);
                    *(longlong *)pauVar47[0xf] = auVar120._0_8_;
                    *(longlong *)(pauVar47[0xf] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar47[0xe] = auVar108._0_8_;
                    *(longlong *)(pauVar47[0xe] + 8) = auVar108._8_8_;
                    pauVar47 = pauVar48;
                  } while (pauVar48 != pauVar43);
                }
              }
            }
            else if (uVar44 != 0) {
              puVar25 = *pauVar43;
              pauVar47 = pauVar43;
              do {
                auVar120 = FloatVectorAdd(*pauVar47,*pauVar58,2);
                auVar122 = FloatVectorAdd(pauVar47[1],pauVar58[1],2);
                auVar108 = pauVar47[2];
                *(longlong *)pauVar47[1] = auVar122._0_8_;
                *(longlong *)(pauVar47[1] + 8) = auVar122._8_8_;
                *(longlong *)*pauVar47 = auVar120._0_8_;
                *(longlong *)(*pauVar47 + 8) = auVar120._8_8_;
                auVar120 = FloatVectorAdd(auVar108,pauVar58[2],2);
                auVar122 = FloatVectorAdd(pauVar47[3],pauVar58[3],2);
                auVar108 = pauVar47[4];
                *(longlong *)pauVar47[3] = auVar122._0_8_;
                *(longlong *)(pauVar47[3] + 8) = auVar122._8_8_;
                *(longlong *)pauVar47[2] = auVar120._0_8_;
                *(longlong *)(pauVar47[2] + 8) = auVar120._8_8_;
                auVar108 = FloatVectorAdd(auVar108,pauVar58[4],2);
                auVar120 = FloatVectorAdd(pauVar47[5],pauVar58[5],2);
                *(longlong *)pauVar47[5] = auVar120._0_8_;
                *(longlong *)(pauVar47[5] + 8) = auVar120._8_8_;
                *(longlong *)pauVar47[4] = auVar108._0_8_;
                *(longlong *)(pauVar47[4] + 8) = auVar108._8_8_;
                auVar120 = FloatVectorAdd(pauVar47[6],pauVar58[6],2);
                auVar108 = FloatVectorAdd(pauVar47[7],pauVar58[7],2);
                *(longlong *)pauVar47[7] = auVar108._0_8_;
                *(longlong *)(pauVar47[7] + 8) = auVar108._8_8_;
                *(longlong *)pauVar47[6] = auVar120._0_8_;
                *(longlong *)(pauVar47[6] + 8) = auVar120._8_8_;
                auVar108 = FloatVectorAdd(pauVar47[8],pauVar58[8],2);
                auVar120 = FloatVectorAdd(pauVar47[9],pauVar58[9],2);
                *(longlong *)pauVar47[9] = auVar120._0_8_;
                *(longlong *)(pauVar47[9] + 8) = auVar120._8_8_;
                *(longlong *)pauVar47[8] = auVar108._0_8_;
                *(longlong *)(pauVar47[8] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar47[10],pauVar58[10],2);
                auVar120 = FloatVectorAdd(pauVar47[0xb],pauVar58[0xb],2);
                *(longlong *)pauVar47[0xb] = auVar120._0_8_;
                *(longlong *)(pauVar47[0xb] + 8) = auVar120._8_8_;
                *(longlong *)pauVar47[10] = auVar108._0_8_;
                *(longlong *)(pauVar47[10] + 8) = auVar108._8_8_;
                auVar108 = FloatVectorAdd(pauVar47[0xc],pauVar58[0xc],2);
                auVar120 = FloatVectorAdd(pauVar47[0xd],pauVar58[0xd],2);
                *(longlong *)pauVar47[0xd] = auVar120._0_8_;
                *(longlong *)(pauVar47[0xd] + 8) = auVar120._8_8_;
                *(longlong *)pauVar47[0xc] = auVar108._0_8_;
                *(longlong *)(pauVar47[0xc] + 8) = auVar108._8_8_;
                pauVar43 = pauVar58 + 0xe;
                pauVar48 = pauVar58 + 0xf;
                pauVar58 = pauVar58 + 0x10;
                auVar108 = FloatVectorAdd(pauVar47[0xe],*pauVar43,2);
                pauVar49 = pauVar47 + 0x10;
                auVar120 = FloatVectorAdd(pauVar47[0xf],*pauVar48,2);
                *(longlong *)pauVar47[0xf] = auVar120._0_8_;
                *(longlong *)(pauVar47[0xf] + 8) = auVar120._8_8_;
                *(longlong *)pauVar47[0xe] = auVar108._0_8_;
                *(longlong *)(pauVar47[0xe] + 8) = auVar108._8_8_;
                pauVar43 = (undefined1 (*) [16])(puVar25 + uVar44 * 4);
                pauVar47 = pauVar49;
              } while (pauVar49 != (undefined1 (*) [16])(puVar25 + uVar44 * 4));
            }
          }
          if (pauVar43 != pauVar39) {
            iVar64 = (iVar64 * iVar36 - (int)pauVar43) + iVar37 + (iVar68 + uVar63) * 4;
            do {
              puVar25 = *pauVar58;
              iVar64 = iVar64 + -4;
              pauVar58 = (undefined1 (*) [16])(*pauVar58 + 4);
              *(float *)*pauVar43 = *(float *)*pauVar43 + *(float *)puVar25;
              pauVar43 = (undefined1 (*) [16])(*pauVar43 + 4);
            } while (iVar64 != 0);
          }
        }
        iVar36 = iVar36 + 4;
        uVar53 = uVar53 + 1;
      } while (uVar53 != uVar65);
    }
  }
  else {
    uVar51 = 0;
    iVar64 = *(int *)(*(int *)((int)param_1[0xc] + 0x120) + 0x5c);
    iVar36 = FUN_00494e40(iVar64,0);
    auVar75 = in_q2._4_12_;
    auVar108._4_12_ = in_q4._4_12_;
    auVar108._0_4_ = *(float *)(iVar64 + 0x1c);
    auVar120._12_4_ = in_q4._12_4_;
    auVar84._0_8_ = auVar108._0_8_;
    auVar84._8_4_ = *(float *)((int)param_1[0xe] + 0x20);
    auVar120._0_12_ = auVar84;
    uVar59 = uVar59 & 0xfffffff | (uint)(auVar108._0_4_ == auVar84._8_4_) << 0x1e;
    if ((byte)(uVar59 >> 0x1e) == 0) {
      uVar107 = CONCAT44(auVar108._0_4_,auVar108._0_4_);
      auVar122._8_8_ = uVar107;
      auVar122._0_8_ = uVar107;
      auVar113 = VectorReciprocalEstimate(auVar122,1);
      fVar77 = (float)VectorUnsignedToFloat(iVar36,(byte)(uVar59 >> 0x16) & 3);
      auVar108 = VectorReciprocalStep(auVar113,auVar122);
      auVar108 = FloatVectorMult(auVar113,auVar108,2,0x20);
      fVar76 = auVar84._8_4_ * auVar108._0_4_;
      fVar77 = fVar76 * fVar77 + 0.5;
      uVar51 = (uint)(0.0 < fVar77) * (int)fVar77;
    }
    else {
      fVar76 = 1.0;
    }
    uVar44 = *(uint *)(iVar64 + 0xc);
    piVar66 = *(int **)(param_3 + 0x20);
    uVar53 = uVar44 * iVar36 + uVar44 + uVar51 + (uVar44 & 0x3fffffff);
    if (*(uint *)(param_3 + 0x28) < uVar53) {
      if (piVar66 != (int *)0x0) {
        (*SUB_006869a4)(piVar66[-1]);
      }
      iVar37 = (*DAT_006869a0)(uVar53 * 4 + 0x13);
      auVar75 = in_q2._4_12_;
      auVar84 = auVar120._0_12_;
      piVar66 = (int *)(iVar37 + 0x13U & 0xfffffff0);
      piVar66[-1] = iVar37;
      *(int **)(param_3 + 0x20) = piVar66;
      *(uint *)(param_3 + 0x28) = uVar53;
    }
    *(uint *)(param_3 + 0x24) = uVar53;
    piVar54 = piVar66 + uVar44;
    piVar46 = piVar66;
    for (uVar53 = uVar44; uVar53 != 0; uVar53 = uVar53 - 1) {
      *piVar46 = (int)piVar54;
      piVar54 = piVar54 + iVar36;
      piVar46 = piVar46 + 1;
    }
    fVar77 = (float)puVar57[7];
    auVar113._0_4_ = *param_1;
    auVar113._4_12_ = auVar75;
    iVar36 = *(int *)((int)param_1[0xc] + 0x120);
    uVar59 = uVar59 & 0xfffffff | (uint)(fVar77 == 0.0) << 0x1e | (uint)(0.0 <= fVar77) << 0x1d;
    auVar124._12_4_ = auVar75._8_4_;
    auVar124._0_8_ = auVar113._0_8_;
    auVar124._8_4_ = param_1[2];
    auVar71._8_8_ = auVar124._8_8_;
    auVar71._4_4_ = param_1[4];
    auVar71._0_4_ = auVar113._0_4_;
    auVar109._0_12_ = auVar71._0_12_;
    auVar109._12_4_ = param_1[6];
    auVar114._0_4_ = *(float *)(iVar36 + 0x44);
    auVar114._12_4_ = *(float *)(iVar36 + 0x50);
    bVar5 = (byte)(uVar59 >> 0x18);
    if (!(bool)(bVar5 >> 5 & 1) || (bool)(bVar5 >> 6)) {
      fVar105 = -1.0;
      fVar77 = fVar103;
    }
    else {
      fVar103 = fVar77 * (float)puVar57[0xb];
      fVar105 = fVar77 * (float)puVar57[0xd];
      fVar77 = fVar77 * (float)puVar57[0xc];
    }
    auVar102._12_4_ = fVar77;
    auVar102._0_12_ = auVar84;
    auVar110._8_8_ = auVar109._8_8_;
    auVar110._4_4_ = auVar71._4_4_ * fVar77;
    auVar110._0_4_ = auVar113._0_4_;
    auVar125._4_12_ = auVar110._4_12_;
    auVar125._0_4_ = auVar113._0_4_ * fVar103;
    auVar126._12_4_ = auVar109._12_4_ * fVar77;
    auVar126._0_8_ = auVar125._0_8_;
    auVar126._8_4_ = auVar124._8_4_ * fVar103;
    auVar114._4_4_ = param_1[9] * fVar105;
    auVar115._4_12_ = auVar126._4_12_;
    auVar115._0_4_ = auVar125._0_4_ + auVar110._4_4_;
    auVar116._0_8_ = auVar115._0_8_;
    auVar116._8_4_ = auVar126._8_4_ + auVar126._12_4_;
    auVar116._12_4_ = auVar126._12_4_;
    fVar103 = param_1[1] * fVar103 + param_1[5] * fVar77 + auVar114._4_4_;
    auVar118._4_12_ = auVar116._4_12_;
    auVar118._0_4_ = auVar115._0_4_ + param_1[8] * fVar105;
    auVar111._0_8_ = auVar118._0_8_;
    auVar111._8_4_ = auVar116._8_4_ + param_1[10] * fVar105;
    auVar111._12_4_ = auVar126._12_4_;
    auVar114._8_4_ = *(float *)(iVar36 + 0x54) * fVar103;
    auVar119._4_12_ = auVar114._4_12_;
    auVar117._4_12_ = auVar111._4_12_;
    auVar117._0_4_ = *(float *)(iVar36 + 0x58) * auVar111._8_4_;
    auVar119._0_4_ = auVar114._0_4_ * auVar118._0_4_ + *(float *)(iVar36 + 0x48) * fVar103;
    auVar99._0_8_ = auVar119._0_8_;
    auVar99._8_4_ = auVar114._12_4_ * auVar118._0_4_ + auVar114._8_4_;
    auVar99._12_4_ = auVar114._12_4_;
    fStack_78 = *(float *)(iVar36 + 0x4c) * auVar111._8_4_ + auVar119._0_4_;
    local_74 = auVar117._0_4_ + auVar99._8_4_;
    fStack_7c = *(float *)(iVar36 + 0x40) * auVar111._8_4_ +
                *(float *)(iVar36 + 0x38) * auVar118._0_4_ + *(float *)(iVar36 + 0x3c) * fVar103;
    uVar38 = FUN_00494e7c(iVar64,0,0,*(undefined4 *)(iVar64 + 0x28));
    uVar53 = uVar59 & 0xfffffff | (uint)(auVar102._0_4_ == auVar102._8_4_) << 0x1e;
    uVar60 = *(uint *)(iVar64 + 0x24);
    if (uVar38 < uVar63) {
      uVar63 = uVar38;
    }
    if ((byte)(uVar53 >> 0x1e) == 0) {
      uVar53 = uVar59 & 0xfffffff | (uint)(fVar76 == *(float *)(param_3 + 0x140)) << 0x1e;
      bVar67 = false;
      if ((byte)(uVar53 >> 0x1e) != 0) {
        bVar67 = uVar63 == *(uint *)(param_3 + 0x13c);
      }
      if ((!bVar67) || (uVar51 != *(uint *)(param_3 + 0x128))) {
        FUN_0041aad4(param_3 + 0x124,uVar63,uVar51,fVar76);
      }
    }
    if (uVar63 != 0) {
      auVar108 = (undefined1  [16])0x0;
      while (iVar40 != 0) {
        auVar120 = *pauVar43;
        pauVar43 = pauVar43 + 0x11;
        iVar40 = iVar40 + -1;
        auVar108 = FloatVectorAdd(auVar108,auVar120,2);
      }
      auVar120 = VectorReciprocalSquareRootEstimate(auVar108,1);
      auVar122 = VectorCompareEqual(auVar108,0,4);
      local_574 = 0;
      local_554._4_4_ = 0;
      local_56c = 0;
      local_54c._4_4_ = 0;
      auVar120 = auVar120 & ~auVar122;
      local_564._4_4_ = 0;
      local_55c._4_4_ = 0;
      auVar122 = FloatVectorMult(auVar108,auVar120,2,0x20);
      local_574._4_4_ = 0;
      local_56c._4_4_ = 0;
      auVar122 = VectorReciprocalSquareRootStep(auVar122,auVar120);
      auVar120 = FloatVectorMult(auVar122,auVar120,2,0x20);
      auVar108 = FloatVectorMult(auVar108,auVar120,2,0x20);
      local_6b0 = auVar108._0_8_;
      local_6a8 = auVar108._8_8_;
      local_564 = local_574;
      local_55c = local_56c;
      local_554 = local_574;
      local_54c = local_56c;
      FUN_0041ace0(&local_5b0,&local_6b0,(int)param_1[0x10] + 4,
                   *(undefined4 *)((int)param_1[0xe] + 0x20));
      cVar26 = DAT_006ec9df;
      auVar72._0_8_ = extraout_var_00._0_8_ << 0x20;
      if (uVar44 <= uVar65) {
        uVar65 = uVar44;
      }
      if (uVar65 != 0) {
        auVar72._12_4_ = extraout_var_00._8_4_;
        auVar72._8_4_ = 0x3f000000;
        pauVar43 = (undefined1 (*) [16])(piVar54 + uVar44);
        iVar40 = 0;
        uVar59 = uVar51 & 0x3fffffc0;
        uVar44 = uVar63 & 0x3fffffc0;
        uVar38 = (uint)pauVar43 & 0xff;
        uVar61 = 0;
        auVar75 = auVar72._4_12_;
        do {
          if ((uVar60 & 0xfffffffe) == 2) {
            fVar76 = (float)piVar54[uVar61];
            uVar53 = uVar53 & 0xfffffff | (uint)(fVar76 < 0.0) << 0x1f |
                     (uint)(fVar76 == 0.0) << 0x1e | (uint)(0.0 <= fVar76) << 0x1d;
            if ((int)uVar53 < 0) {
              fVar76 = 0.0;
            }
            fVar76 = fVar76 + auVar75._4_4_;
            iVar36 = (uint)(0.0 < fVar76) * (int)fVar76;
          }
          else {
            iVar36 = 0;
          }
          auVar85._12_4_ = auVar117._12_4_;
          auVar85._0_8_ = auVar117._0_8_;
          auVar85._8_4_ = 0;
          pauVar58 = (undefined1 (*) [16])piVar66[uVar61];
          iVar37 = *param_2;
          iVar64 = param_2[2];
          auVar101._0_8_ = auVar99._4_8_ << 0x20;
          auVar78 = ZEXT416(0) << 0x40;
          auVar20._8_4_ = 0;
          auVar20._0_8_ = auVar85._8_8_;
          auVar87._0_12_ = auVar20 << 0x40;
          auVar101._12_4_ = auVar99._12_4_;
          auVar101._8_4_ = 0;
          auVar87._12_4_ = 0;
          auVar73 = ZEXT416((uint)auVar75._4_4_) << 0x40;
          pauVar39 = pauVar58;
          uVar45 = uVar63;
          fVar76 = 0.0;
          while( true ) {
            uVar45 = uVar45 - 1;
            fVar77 = *(float *)*pauVar39;
            auVar88._8_8_ = auVar101._8_8_;
            auVar88._0_4_ = auVar101._0_4_;
            auVar88._4_4_ = local_5b0;
            auVar89._0_12_ = auVar88._0_12_;
            auVar89._12_4_ = fStack_5ac;
            auVar90._8_8_ = auVar89._8_8_;
            auVar90._4_4_ = fVar77 * local_5b0;
            auVar90._0_4_ = auVar88._0_4_;
            auVar91._0_12_ = auVar90._0_12_;
            auVar91._12_4_ = fStack_5ac * fVar76;
            auVar117._0_4_ = auVar87._0_4_;
            auVar21._4_8_ = auVar73._8_8_;
            auVar21._0_4_ = local_584 * auVar117._0_4_;
            auVar74._0_12_ = auVar21 << 0x20;
            auVar92._8_8_ = auVar91._8_8_;
            auVar92._4_4_ = auVar90._4_4_ + auVar91._12_4_;
            auVar92._0_4_ = auVar88._0_4_;
            fVar103 = auVar78._0_4_;
            auVar93._0_12_ = auVar92._0_12_;
            auVar93._12_4_ = local_5a4 * auVar101._8_4_;
            auVar94._8_8_ = auVar93._8_8_;
            auVar94._4_4_ = fStack_59c;
            auVar94._0_4_ = auVar88._0_4_;
            auVar95._0_12_ = auVar94._0_12_;
            auVar95._12_4_ = local_594;
            auVar117._4_4_ =
                 ((auVar92._4_4_ + local_5a8 * auVar87._12_4_) - auVar93._12_4_) -
                 local_5a0 * auVar87._4_4_;
            auVar82._0_8_ = CONCAT44(fStack_57c,fVar103);
            auVar96._8_8_ = auVar95._8_8_;
            auVar96._4_4_ = local_590 * auVar88._0_4_;
            auVar96._0_4_ = auVar88._0_4_;
            auVar97._4_12_ = auVar96._4_12_;
            auVar97._0_4_ = local_588;
            auVar82._12_4_ =
                 (auVar117._4_4_ * fStack_59c + local_598 * auVar78._4_4_ +
                 local_594 * auVar78._12_4_) - auVar96._4_4_;
            auVar98._0_8_ = auVar97._0_8_;
            auVar98._8_4_ = auVar82._12_4_ - fStack_58c * auVar73._12_4_;
            auVar98._12_4_ = local_594;
            auVar74._12_4_ = local_580;
            auVar99._4_12_ = auVar98._4_12_;
            auVar75._4_8_ = auVar74._8_8_;
            auVar75._0_4_ = fStack_57c * fVar103;
            auVar99._0_4_ = local_578;
            auVar117._8_4_ =
                 (auVar98._8_4_ * local_588 + local_584 * auVar117._0_4_ + local_580 * auVar87._8_4_
                 ) - fStack_57c * fVar103;
            auVar117._12_4_ = fStack_58c;
            auVar82._8_4_ = auVar117._8_4_ - local_578 * auVar78._8_4_;
            *(float *)*pauVar39 = auVar82._8_4_;
            if (uVar45 == 0) break;
            auVar22._4_8_ = auVar74._8_8_;
            auVar22._0_4_ = fVar77;
            auVar73._0_12_ = auVar22 << 0x20;
            pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
            auVar100._0_8_ = auVar99._0_8_;
            auVar100._8_4_ = auVar117._4_4_;
            auVar100._12_4_ = local_594;
            auVar86._4_4_ = auVar101._8_4_;
            auVar86._0_4_ = auVar117._0_4_;
            auVar79._8_4_ = fVar103;
            auVar79._0_8_ = auVar82._0_8_;
            auVar79._12_4_ = auVar82._12_4_;
            auVar80._4_12_ = auVar79._4_12_;
            auVar80._0_4_ = auVar82._8_4_;
            auVar86._8_4_ = auVar117._0_4_;
            auVar86._12_4_ = fVar76;
            auVar87._4_12_ = auVar86._4_12_;
            auVar87._0_4_ = auVar98._8_4_;
            auVar73._12_4_ = auVar88._0_4_;
            auVar101._4_12_ = auVar100._4_12_;
            auVar101._0_4_ = auVar98._8_4_;
            auVar81._0_12_ = auVar80._0_12_;
            auVar81._12_4_ = auVar78._4_4_;
            auVar78._8_8_ = auVar81._8_8_;
            auVar78._4_4_ = auVar117._4_4_;
            auVar78._0_4_ = auVar82._8_4_;
            fVar76 = fVar77;
          }
          uVar53 = uVar53 & 0xfffffff | (uint)(auVar102._0_4_ == auVar102._8_4_) << 0x1e;
          pauVar39 = (undefined1 (*) [16])(iVar37 + iVar68 * 4 + iVar64 * uVar61 * 4 + iVar36 * 4);
          if ((byte)(uVar53 >> 0x1e) == 0) {
            if (*(int *)(param_3 + 0x128) != 0) {
              piVar46 = *(int **)(param_3 + 0x124);
              piVar56 = piVar46 + *(int *)(param_3 + 0x128) * 2;
              pauVar47 = pauVar43;
              do {
                auVar84 = auVar82._4_12_;
                auVar23._12_4_ = 0;
                auVar23._0_12_ = auVar84;
                auVar82 = auVar23 << 0x20;
                if (piVar46[1] != 0) {
                  auVar24._12_4_ = 0;
                  auVar24._0_12_ = auVar84;
                  auVar82 = auVar24 << 0x20;
                  piVar41 = (int *)*piVar46;
                  piVar52 = piVar41 + piVar46[1] * 2;
                  do {
                    iVar62 = *piVar41;
                    pfVar1 = (float *)(piVar41 + 1);
                    auVar83._12_4_ = auVar82._12_4_;
                    auVar83._0_8_ = auVar82._0_8_;
                    piVar41 = piVar41 + 2;
                    auVar117._0_4_ = *(float *)(*pauVar58 + iVar62 * 4);
                    auVar83._8_4_ = auVar117._0_4_ * *pfVar1;
                    fVar76 = auVar82._0_4_;
                    auVar82._4_12_ = auVar83._4_12_;
                    auVar82._0_4_ = fVar76 + auVar83._8_4_;
                  } while (piVar41 != piVar52);
                }
                *(int *)*pauVar47 = auVar82._0_4_;
                piVar46 = piVar46 + 2;
                pauVar47 = (undefined1 (*) [16])(*pauVar47 + 4);
              } while (piVar46 != piVar56);
            }
            pauVar58 = (undefined1 (*) [16])(*pauVar39 + uVar51 * 4);
            if (cVar26 == '\0') {
              pauVar47 = pauVar39;
              pauVar48 = pauVar43;
              if ((uVar51 & 0x3fffffc0) != 0) {
                if (((uint)pauVar39 & 0xff) == uVar38) {
                  if ((uVar38 == 0) ||
                     (pauVar49 = (undefined1 (*) [16])((uint)(pauVar39 + 0x10) & 0xffffff00),
                     pauVar47 = pauVar43, pauVar39 == pauVar49)) {
                    if (pauVar39 != (undefined1 (*) [16])((uint)pauVar58 & 0xffffff00))
                    goto LAB_00418dba;
                  }
                  else {
                    do {
                      pauVar48 = (undefined1 (*) [16])(*pauVar47 + 4);
                      *(float *)*pauVar39 = *(float *)*pauVar39 + *(float *)*pauVar47;
                      pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
                      pauVar47 = pauVar48;
                    } while (pauVar49 != pauVar39);
                    pauVar39 = pauVar49;
                    if (pauVar49 != (undefined1 (*) [16])((uint)pauVar58 & 0xffffff00)) {
LAB_00418dba:
                      pauVar47 = (undefined1 (*) [16])((uint)pauVar58 & 0xffffff00);
                      do {
                        auVar108 = FloatVectorAdd(*pauVar39,*pauVar48,2);
                        *(longlong *)*pauVar39 = auVar108._0_8_;
                        *(longlong *)(*pauVar39 + 8) = auVar108._8_8_;
                        auVar120 = FloatVectorAdd(pauVar39[1],pauVar48[1],2);
                        auVar108 = pauVar39[2];
                        *(longlong *)pauVar39[1] = auVar120._0_8_;
                        *(longlong *)(pauVar39[1] + 8) = auVar120._8_8_;
                        auVar108 = FloatVectorAdd(auVar108,pauVar48[2],2);
                        *(longlong *)pauVar39[2] = auVar108._0_8_;
                        *(longlong *)(pauVar39[2] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[3],pauVar48[3],2);
                        *(longlong *)pauVar39[3] = auVar108._0_8_;
                        *(longlong *)(pauVar39[3] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[4],pauVar48[4],2);
                        *(longlong *)pauVar39[4] = auVar108._0_8_;
                        *(longlong *)(pauVar39[4] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[5],pauVar48[5],2);
                        *(longlong *)pauVar39[5] = auVar108._0_8_;
                        *(longlong *)(pauVar39[5] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[6],pauVar48[6],2);
                        *(longlong *)pauVar39[6] = auVar108._0_8_;
                        *(longlong *)(pauVar39[6] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[7],pauVar48[7],2);
                        *(longlong *)pauVar39[7] = auVar108._0_8_;
                        *(longlong *)(pauVar39[7] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[8],pauVar48[8],2);
                        *(longlong *)pauVar39[8] = auVar108._0_8_;
                        *(longlong *)(pauVar39[8] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[9],pauVar48[9],2);
                        *(longlong *)pauVar39[9] = auVar108._0_8_;
                        *(longlong *)(pauVar39[9] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[10],pauVar48[10],2);
                        *(longlong *)pauVar39[10] = auVar108._0_8_;
                        *(longlong *)(pauVar39[10] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[0xb],pauVar48[0xb],2);
                        *(longlong *)pauVar39[0xb] = auVar108._0_8_;
                        *(longlong *)(pauVar39[0xb] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[0xc],pauVar48[0xc],2);
                        *(longlong *)pauVar39[0xc] = auVar108._0_8_;
                        *(longlong *)(pauVar39[0xc] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[0xd],pauVar48[0xd],2);
                        *(longlong *)pauVar39[0xd] = auVar108._0_8_;
                        *(longlong *)(pauVar39[0xd] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[0xe],pauVar48[0xe],2);
                        *(longlong *)pauVar39[0xe] = auVar108._0_8_;
                        *(longlong *)(pauVar39[0xe] + 8) = auVar108._8_8_;
                        pauVar42 = pauVar48 + 0xf;
                        pauVar48 = pauVar48 + 0x10;
                        pauVar49 = pauVar39 + 0x10;
                        auVar108 = FloatVectorAdd(pauVar39[0xf],*pauVar42,2);
                        *(longlong *)pauVar39[0xf] = auVar108._0_8_;
                        *(longlong *)(pauVar39[0xf] + 8) = auVar108._8_8_;
                        pauVar39 = pauVar49;
                      } while (pauVar49 != pauVar47);
                      goto joined_r0x00418f66;
                    }
                  }
                  pauVar47 = (undefined1 (*) [16])((uint)pauVar58 & 0xffffff00);
                }
                else if (uVar59 != 0) {
                  pauVar47 = (undefined1 (*) [16])(*pauVar39 + uVar59 * 4);
                  do {
                    auVar108 = FloatVectorAdd(*pauVar39,*pauVar48,2);
                    *(longlong *)*pauVar39 = auVar108._0_8_;
                    *(longlong *)(*pauVar39 + 8) = auVar108._8_8_;
                    auVar120 = FloatVectorAdd(pauVar39[1],pauVar48[1],2);
                    auVar108 = pauVar39[2];
                    *(longlong *)pauVar39[1] = auVar120._0_8_;
                    *(longlong *)(pauVar39[1] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(auVar108,pauVar48[2],2);
                    *(longlong *)pauVar39[2] = auVar108._0_8_;
                    *(longlong *)(pauVar39[2] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[3],pauVar48[3],2);
                    *(longlong *)pauVar39[3] = auVar108._0_8_;
                    *(longlong *)(pauVar39[3] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[4],pauVar48[4],2);
                    *(longlong *)pauVar39[4] = auVar108._0_8_;
                    *(longlong *)(pauVar39[4] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[5],pauVar48[5],2);
                    *(longlong *)pauVar39[5] = auVar108._0_8_;
                    *(longlong *)(pauVar39[5] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[6],pauVar48[6],2);
                    *(longlong *)pauVar39[6] = auVar108._0_8_;
                    *(longlong *)(pauVar39[6] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[7],pauVar48[7],2);
                    *(longlong *)pauVar39[7] = auVar108._0_8_;
                    *(longlong *)(pauVar39[7] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[8],pauVar48[8],2);
                    *(longlong *)pauVar39[8] = auVar108._0_8_;
                    *(longlong *)(pauVar39[8] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[9],pauVar48[9],2);
                    *(longlong *)pauVar39[9] = auVar108._0_8_;
                    *(longlong *)(pauVar39[9] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[10],pauVar48[10],2);
                    *(longlong *)pauVar39[10] = auVar108._0_8_;
                    *(longlong *)(pauVar39[10] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[0xb],pauVar48[0xb],2);
                    *(longlong *)pauVar39[0xb] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xb] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[0xc],pauVar48[0xc],2);
                    *(longlong *)pauVar39[0xc] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xc] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[0xd],pauVar48[0xd],2);
                    *(longlong *)pauVar39[0xd] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xd] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[0xe],pauVar48[0xe],2);
                    *(longlong *)pauVar39[0xe] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xe] + 8) = auVar108._8_8_;
                    pauVar42 = pauVar48 + 0xf;
                    pauVar48 = pauVar48 + 0x10;
                    pauVar49 = pauVar39 + 0x10;
                    auVar108 = FloatVectorAdd(pauVar39[0xf],*pauVar42,2);
                    *(longlong *)pauVar39[0xf] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xf] + 8) = auVar108._8_8_;
                    pauVar39 = pauVar49;
                  } while (pauVar49 != pauVar47);
                }
              }
joined_r0x00418f66:
              if (pauVar47 != pauVar58) {
                iVar36 = (iVar64 * iVar40 - (int)pauVar47) +
                         iVar37 + (uVar51 + iVar68) * 4 + iVar36 * 4;
                do {
                  puVar25 = *pauVar48;
                  iVar36 = iVar36 + -4;
                  pauVar48 = (undefined1 (*) [16])(*pauVar48 + 4);
                  *(float *)*pauVar47 = *(float *)*pauVar47 + *(float *)puVar25;
                  pauVar47 = (undefined1 (*) [16])(*pauVar47 + 4);
                } while (iVar36 != 0);
              }
            }
            else {
              pauVar47 = pauVar39;
              pauVar48 = pauVar43;
              if ((uVar51 & 0x3fffffc0) != 0) {
                if (((uint)pauVar39 & 0xff) == uVar38) {
                  if ((uVar38 == 0) ||
                     (pauVar47 = (undefined1 (*) [16])((uint)(pauVar39 + 0x10) & 0xffffff00),
                     pauVar49 = pauVar43, pauVar39 == pauVar47)) {
                    pauVar47 = pauVar39;
                    if (pauVar39 != (undefined1 (*) [16])((uint)pauVar58 & 0xffffff00))
                    goto LAB_004189da;
                  }
                  else {
                    do {
                      pauVar48 = (undefined1 (*) [16])(*pauVar49 + 4);
                      *(float *)*pauVar39 = *(float *)*pauVar39 + *(float *)*pauVar49;
                      pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
                      pauVar49 = pauVar48;
                    } while (pauVar47 != pauVar39);
                    pauVar39 = pauVar47;
                    if (pauVar47 != (undefined1 (*) [16])((uint)pauVar58 & 0xffffff00)) {
LAB_004189da:
                      pauVar47 = (undefined1 (*) [16])((uint)pauVar58 & 0xffffff00);
                      do {
                        auVar120 = FloatVectorAdd(*pauVar39,*pauVar48,2);
                        auVar122 = FloatVectorAdd(pauVar39[1],pauVar48[1],2);
                        auVar108 = pauVar39[2];
                        *(longlong *)pauVar39[1] = auVar122._0_8_;
                        *(longlong *)(pauVar39[1] + 8) = auVar122._8_8_;
                        *(longlong *)*pauVar39 = auVar120._0_8_;
                        *(longlong *)(*pauVar39 + 8) = auVar120._8_8_;
                        auVar120 = FloatVectorAdd(auVar108,pauVar48[2],2);
                        auVar122 = FloatVectorAdd(pauVar39[3],pauVar48[3],2);
                        auVar108 = pauVar39[4];
                        *(longlong *)pauVar39[3] = auVar122._0_8_;
                        *(longlong *)(pauVar39[3] + 8) = auVar122._8_8_;
                        *(longlong *)pauVar39[2] = auVar120._0_8_;
                        *(longlong *)(pauVar39[2] + 8) = auVar120._8_8_;
                        auVar108 = FloatVectorAdd(auVar108,pauVar48[4],2);
                        auVar120 = FloatVectorAdd(pauVar39[5],pauVar48[5],2);
                        *(longlong *)pauVar39[5] = auVar120._0_8_;
                        *(longlong *)(pauVar39[5] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar39[4] = auVar108._0_8_;
                        *(longlong *)(pauVar39[4] + 8) = auVar108._8_8_;
                        auVar120 = FloatVectorAdd(pauVar39[6],pauVar48[6],2);
                        auVar108 = FloatVectorAdd(pauVar39[7],pauVar48[7],2);
                        *(longlong *)pauVar39[7] = auVar108._0_8_;
                        *(longlong *)(pauVar39[7] + 8) = auVar108._8_8_;
                        *(longlong *)pauVar39[6] = auVar120._0_8_;
                        *(longlong *)(pauVar39[6] + 8) = auVar120._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[8],pauVar48[8],2);
                        auVar120 = FloatVectorAdd(pauVar39[9],pauVar48[9],2);
                        *(longlong *)pauVar39[9] = auVar120._0_8_;
                        *(longlong *)(pauVar39[9] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar39[8] = auVar108._0_8_;
                        *(longlong *)(pauVar39[8] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[10],pauVar48[10],2);
                        auVar120 = FloatVectorAdd(pauVar39[0xb],pauVar48[0xb],2);
                        *(longlong *)pauVar39[0xb] = auVar120._0_8_;
                        *(longlong *)(pauVar39[0xb] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar39[10] = auVar108._0_8_;
                        *(longlong *)(pauVar39[10] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar39[0xc],pauVar48[0xc],2);
                        auVar120 = FloatVectorAdd(pauVar39[0xd],pauVar48[0xd],2);
                        *(longlong *)pauVar39[0xd] = auVar120._0_8_;
                        *(longlong *)(pauVar39[0xd] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar39[0xc] = auVar108._0_8_;
                        *(longlong *)(pauVar39[0xc] + 8) = auVar108._8_8_;
                        pauVar49 = pauVar48 + 0xe;
                        pauVar42 = pauVar48 + 0xf;
                        pauVar48 = pauVar48 + 0x10;
                        auVar108 = FloatVectorAdd(pauVar39[0xe],*pauVar49,2);
                        pauVar49 = pauVar39 + 0x10;
                        auVar120 = FloatVectorAdd(pauVar39[0xf],*pauVar42,2);
                        *(longlong *)pauVar39[0xf] = auVar120._0_8_;
                        *(longlong *)(pauVar39[0xf] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar39[0xe] = auVar108._0_8_;
                        *(longlong *)(pauVar39[0xe] + 8) = auVar108._8_8_;
                        pauVar39 = pauVar49;
                      } while (pauVar49 != pauVar47);
                    }
                  }
                }
                else if (uVar59 != 0) {
                  pauVar47 = (undefined1 (*) [16])(*pauVar39 + uVar59 * 4);
                  do {
                    auVar120 = FloatVectorAdd(*pauVar39,*pauVar48,2);
                    auVar122 = FloatVectorAdd(pauVar39[1],pauVar48[1],2);
                    auVar108 = pauVar39[2];
                    *(longlong *)pauVar39[1] = auVar122._0_8_;
                    *(longlong *)(pauVar39[1] + 8) = auVar122._8_8_;
                    *(longlong *)*pauVar39 = auVar120._0_8_;
                    *(longlong *)(*pauVar39 + 8) = auVar120._8_8_;
                    auVar120 = FloatVectorAdd(auVar108,pauVar48[2],2);
                    auVar122 = FloatVectorAdd(pauVar39[3],pauVar48[3],2);
                    auVar108 = pauVar39[4];
                    *(longlong *)pauVar39[3] = auVar122._0_8_;
                    *(longlong *)(pauVar39[3] + 8) = auVar122._8_8_;
                    *(longlong *)pauVar39[2] = auVar120._0_8_;
                    *(longlong *)(pauVar39[2] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(auVar108,pauVar48[4],2);
                    auVar120 = FloatVectorAdd(pauVar39[5],pauVar48[5],2);
                    *(longlong *)pauVar39[5] = auVar120._0_8_;
                    *(longlong *)(pauVar39[5] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar39[4] = auVar108._0_8_;
                    *(longlong *)(pauVar39[4] + 8) = auVar108._8_8_;
                    auVar120 = FloatVectorAdd(pauVar39[6],pauVar48[6],2);
                    auVar108 = FloatVectorAdd(pauVar39[7],pauVar48[7],2);
                    *(longlong *)pauVar39[7] = auVar108._0_8_;
                    *(longlong *)(pauVar39[7] + 8) = auVar108._8_8_;
                    *(longlong *)pauVar39[6] = auVar120._0_8_;
                    *(longlong *)(pauVar39[6] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[8],pauVar48[8],2);
                    auVar120 = FloatVectorAdd(pauVar39[9],pauVar48[9],2);
                    *(longlong *)pauVar39[9] = auVar120._0_8_;
                    *(longlong *)(pauVar39[9] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar39[8] = auVar108._0_8_;
                    *(longlong *)(pauVar39[8] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[10],pauVar48[10],2);
                    auVar120 = FloatVectorAdd(pauVar39[0xb],pauVar48[0xb],2);
                    *(longlong *)pauVar39[0xb] = auVar120._0_8_;
                    *(longlong *)(pauVar39[0xb] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar39[10] = auVar108._0_8_;
                    *(longlong *)(pauVar39[10] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[0xc],pauVar48[0xc],2);
                    auVar120 = FloatVectorAdd(pauVar39[0xd],pauVar48[0xd],2);
                    *(longlong *)pauVar39[0xd] = auVar120._0_8_;
                    *(longlong *)(pauVar39[0xd] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar39[0xc] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xc] + 8) = auVar108._8_8_;
                    pauVar49 = pauVar48 + 0xe;
                    pauVar42 = pauVar48 + 0xf;
                    pauVar48 = pauVar48 + 0x10;
                    auVar108 = FloatVectorAdd(pauVar39[0xe],*pauVar49,2);
                    pauVar49 = pauVar39 + 0x10;
                    auVar120 = FloatVectorAdd(pauVar39[0xf],*pauVar42,2);
                    *(longlong *)pauVar39[0xf] = auVar120._0_8_;
                    *(longlong *)(pauVar39[0xf] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar39[0xe] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xe] + 8) = auVar108._8_8_;
                    pauVar39 = pauVar49;
                  } while (pauVar49 != pauVar47);
                }
              }
              if (pauVar47 != pauVar58) {
                iVar36 = (iVar64 * iVar40 - (int)pauVar47) +
                         iVar37 + (uVar51 + iVar68) * 4 + iVar36 * 4;
                do {
                  puVar25 = *pauVar48;
                  iVar36 = iVar36 + -4;
                  pauVar48 = (undefined1 (*) [16])(*pauVar48 + 4);
                  *(float *)*pauVar47 = *(float *)*pauVar47 + *(float *)puVar25;
                  pauVar47 = (undefined1 (*) [16])(*pauVar47 + 4);
                } while (iVar36 != 0);
              }
            }
          }
          else {
            pauVar47 = (undefined1 (*) [16])(*pauVar39 + uVar63 * 4);
            if (cVar26 == '\0') {
              pauVar48 = pauVar39;
              if ((uVar63 & 0x3fffffc0) != 0) {
                pauVar42 = (undefined1 (*) [16])((uint)pauVar39 & 0xff);
                pauVar49 = (undefined1 (*) [16])((uint)pauVar58 & 0xff);
                if (pauVar42 == pauVar49) {
                  if (pauVar42 != (undefined1 (*) [16])0x0) {
                    pauVar49 = (undefined1 (*) [16])((uint)(pauVar39 + 0x10) & 0xffffff00);
                  }
                  if (pauVar42 != (undefined1 (*) [16])0x0 && pauVar39 != pauVar49) {
                    do {
                      puVar25 = *pauVar58;
                      pauVar58 = (undefined1 (*) [16])(*pauVar58 + 4);
                      *(float *)*pauVar39 = *(float *)*pauVar39 + *(float *)puVar25;
                      pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
                    } while (pauVar49 != pauVar39);
                    if (pauVar49 == (undefined1 (*) [16])((uint)pauVar47 & 0xffffff00))
                    goto LAB_004184b4;
                  }
                  else {
                    pauVar49 = pauVar39;
                    if (pauVar39 == (undefined1 (*) [16])((uint)pauVar47 & 0xffffff00)) {
LAB_004184b4:
                      pauVar48 = (undefined1 (*) [16])((uint)pauVar47 & 0xffffff00);
                      goto LAB_00418d1c;
                    }
                  }
                  pauVar48 = (undefined1 (*) [16])((uint)pauVar47 & 0xffffff00);
                  do {
                    auVar108 = FloatVectorAdd(*pauVar49,*pauVar58,2);
                    *(longlong *)*pauVar49 = auVar108._0_8_;
                    *(longlong *)(*pauVar49 + 8) = auVar108._8_8_;
                    auVar120 = FloatVectorAdd(pauVar49[1],pauVar58[1],2);
                    auVar108 = pauVar49[2];
                    *(longlong *)pauVar49[1] = auVar120._0_8_;
                    *(longlong *)(pauVar49[1] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(auVar108,pauVar58[2],2);
                    *(longlong *)pauVar49[2] = auVar108._0_8_;
                    *(longlong *)(pauVar49[2] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[3],pauVar58[3],2);
                    *(longlong *)pauVar49[3] = auVar108._0_8_;
                    *(longlong *)(pauVar49[3] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[4],pauVar58[4],2);
                    *(longlong *)pauVar49[4] = auVar108._0_8_;
                    *(longlong *)(pauVar49[4] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[5],pauVar58[5],2);
                    *(longlong *)pauVar49[5] = auVar108._0_8_;
                    *(longlong *)(pauVar49[5] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[6],pauVar58[6],2);
                    *(longlong *)pauVar49[6] = auVar108._0_8_;
                    *(longlong *)(pauVar49[6] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[7],pauVar58[7],2);
                    *(longlong *)pauVar49[7] = auVar108._0_8_;
                    *(longlong *)(pauVar49[7] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[8],pauVar58[8],2);
                    *(longlong *)pauVar49[8] = auVar108._0_8_;
                    *(longlong *)(pauVar49[8] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[9],pauVar58[9],2);
                    *(longlong *)pauVar49[9] = auVar108._0_8_;
                    *(longlong *)(pauVar49[9] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[10],pauVar58[10],2);
                    *(longlong *)pauVar49[10] = auVar108._0_8_;
                    *(longlong *)(pauVar49[10] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[0xb],pauVar58[0xb],2);
                    *(longlong *)pauVar49[0xb] = auVar108._0_8_;
                    *(longlong *)(pauVar49[0xb] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[0xc],pauVar58[0xc],2);
                    *(longlong *)pauVar49[0xc] = auVar108._0_8_;
                    *(longlong *)(pauVar49[0xc] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[0xd],pauVar58[0xd],2);
                    *(longlong *)pauVar49[0xd] = auVar108._0_8_;
                    *(longlong *)(pauVar49[0xd] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar49[0xe],pauVar58[0xe],2);
                    *(longlong *)pauVar49[0xe] = auVar108._0_8_;
                    *(longlong *)(pauVar49[0xe] + 8) = auVar108._8_8_;
                    pauVar42 = pauVar58 + 0xf;
                    pauVar58 = pauVar58 + 0x10;
                    pauVar39 = pauVar49 + 0x10;
                    auVar108 = FloatVectorAdd(pauVar49[0xf],*pauVar42,2);
                    *(longlong *)pauVar49[0xf] = auVar108._0_8_;
                    *(longlong *)(pauVar49[0xf] + 8) = auVar108._8_8_;
                    pauVar49 = pauVar39;
                  } while (pauVar39 != pauVar48);
                }
                else if (uVar44 != 0) {
                  pauVar48 = (undefined1 (*) [16])(*pauVar39 + uVar44 * 4);
                  do {
                    auVar108 = FloatVectorAdd(*pauVar39,*pauVar58,2);
                    *(longlong *)*pauVar39 = auVar108._0_8_;
                    *(longlong *)(*pauVar39 + 8) = auVar108._8_8_;
                    auVar120 = FloatVectorAdd(pauVar39[1],pauVar58[1],2);
                    auVar108 = pauVar39[2];
                    *(longlong *)pauVar39[1] = auVar120._0_8_;
                    *(longlong *)(pauVar39[1] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(auVar108,pauVar58[2],2);
                    *(longlong *)pauVar39[2] = auVar108._0_8_;
                    *(longlong *)(pauVar39[2] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[3],pauVar58[3],2);
                    *(longlong *)pauVar39[3] = auVar108._0_8_;
                    *(longlong *)(pauVar39[3] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[4],pauVar58[4],2);
                    *(longlong *)pauVar39[4] = auVar108._0_8_;
                    *(longlong *)(pauVar39[4] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[5],pauVar58[5],2);
                    *(longlong *)pauVar39[5] = auVar108._0_8_;
                    *(longlong *)(pauVar39[5] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[6],pauVar58[6],2);
                    *(longlong *)pauVar39[6] = auVar108._0_8_;
                    *(longlong *)(pauVar39[6] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[7],pauVar58[7],2);
                    *(longlong *)pauVar39[7] = auVar108._0_8_;
                    *(longlong *)(pauVar39[7] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[8],pauVar58[8],2);
                    *(longlong *)pauVar39[8] = auVar108._0_8_;
                    *(longlong *)(pauVar39[8] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[9],pauVar58[9],2);
                    *(longlong *)pauVar39[9] = auVar108._0_8_;
                    *(longlong *)(pauVar39[9] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[10],pauVar58[10],2);
                    *(longlong *)pauVar39[10] = auVar108._0_8_;
                    *(longlong *)(pauVar39[10] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[0xb],pauVar58[0xb],2);
                    *(longlong *)pauVar39[0xb] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xb] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[0xc],pauVar58[0xc],2);
                    *(longlong *)pauVar39[0xc] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xc] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[0xd],pauVar58[0xd],2);
                    *(longlong *)pauVar39[0xd] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xd] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar39[0xe],pauVar58[0xe],2);
                    *(longlong *)pauVar39[0xe] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xe] + 8) = auVar108._8_8_;
                    pauVar42 = pauVar58 + 0xf;
                    pauVar58 = pauVar58 + 0x10;
                    pauVar49 = pauVar39 + 0x10;
                    auVar108 = FloatVectorAdd(pauVar39[0xf],*pauVar42,2);
                    *(longlong *)pauVar39[0xf] = auVar108._0_8_;
                    *(longlong *)(pauVar39[0xf] + 8) = auVar108._8_8_;
                    pauVar39 = pauVar49;
                  } while (pauVar49 != pauVar48);
                }
              }
LAB_00418d1c:
              if (pauVar48 != pauVar47) {
                iVar36 = (iVar64 * iVar40 - (int)pauVar48) +
                         iVar37 + (iVar68 + uVar63) * 4 + iVar36 * 4;
                do {
                  puVar25 = *pauVar58;
                  iVar36 = iVar36 + -4;
                  pauVar58 = (undefined1 (*) [16])(*pauVar58 + 4);
                  *(float *)*pauVar48 = *(float *)*pauVar48 + *(float *)puVar25;
                  pauVar48 = (undefined1 (*) [16])(*pauVar48 + 4);
                } while (iVar36 != 0);
              }
            }
            else {
              if ((uVar63 & 0x3fffffc0) != 0) {
                pauVar49 = (undefined1 (*) [16])((uint)pauVar39 & 0xff);
                pauVar48 = (undefined1 (*) [16])((uint)pauVar58 & 0xff);
                if (pauVar49 == pauVar48) {
                  if (pauVar49 != (undefined1 (*) [16])0x0) {
                    pauVar48 = (undefined1 (*) [16])((uint)(pauVar39 + 0x10) & 0xffffff00);
                  }
                  if (pauVar49 != (undefined1 (*) [16])0x0 && pauVar39 != pauVar48) {
                    do {
                      puVar25 = *pauVar58;
                      pauVar58 = (undefined1 (*) [16])(*pauVar58 + 4);
                      *(float *)*pauVar39 = *(float *)*pauVar39 + *(float *)puVar25;
                      pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
                    } while (pauVar48 != pauVar39);
                    pauVar39 = pauVar48;
                    if (pauVar48 != (undefined1 (*) [16])((uint)pauVar47 & 0xffffff00))
                    goto LAB_004180e2;
                  }
                  else {
                    pauVar48 = pauVar39;
                    if (pauVar39 != (undefined1 (*) [16])((uint)pauVar47 & 0xffffff00)) {
LAB_004180e2:
                      do {
                        pauVar39 = (undefined1 (*) [16])((uint)pauVar47 & 0xffffff00);
                        auVar120 = FloatVectorAdd(*pauVar48,*pauVar58,2);
                        auVar122 = FloatVectorAdd(pauVar48[1],pauVar58[1],2);
                        auVar108 = pauVar48[2];
                        *(longlong *)pauVar48[1] = auVar122._0_8_;
                        *(longlong *)(pauVar48[1] + 8) = auVar122._8_8_;
                        *(longlong *)*pauVar48 = auVar120._0_8_;
                        *(longlong *)(*pauVar48 + 8) = auVar120._8_8_;
                        auVar120 = FloatVectorAdd(auVar108,pauVar58[2],2);
                        auVar122 = FloatVectorAdd(pauVar48[3],pauVar58[3],2);
                        auVar108 = pauVar48[4];
                        *(longlong *)pauVar48[3] = auVar122._0_8_;
                        *(longlong *)(pauVar48[3] + 8) = auVar122._8_8_;
                        *(longlong *)pauVar48[2] = auVar120._0_8_;
                        *(longlong *)(pauVar48[2] + 8) = auVar120._8_8_;
                        auVar108 = FloatVectorAdd(auVar108,pauVar58[4],2);
                        auVar120 = FloatVectorAdd(pauVar48[5],pauVar58[5],2);
                        *(longlong *)pauVar48[5] = auVar120._0_8_;
                        *(longlong *)(pauVar48[5] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar48[4] = auVar108._0_8_;
                        *(longlong *)(pauVar48[4] + 8) = auVar108._8_8_;
                        auVar120 = FloatVectorAdd(pauVar48[6],pauVar58[6],2);
                        auVar108 = FloatVectorAdd(pauVar48[7],pauVar58[7],2);
                        *(longlong *)pauVar48[7] = auVar108._0_8_;
                        *(longlong *)(pauVar48[7] + 8) = auVar108._8_8_;
                        *(longlong *)pauVar48[6] = auVar120._0_8_;
                        *(longlong *)(pauVar48[6] + 8) = auVar120._8_8_;
                        auVar108 = FloatVectorAdd(pauVar48[8],pauVar58[8],2);
                        auVar120 = FloatVectorAdd(pauVar48[9],pauVar58[9],2);
                        *(longlong *)pauVar48[9] = auVar120._0_8_;
                        *(longlong *)(pauVar48[9] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar48[8] = auVar108._0_8_;
                        *(longlong *)(pauVar48[8] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar48[10],pauVar58[10],2);
                        auVar120 = FloatVectorAdd(pauVar48[0xb],pauVar58[0xb],2);
                        *(longlong *)pauVar48[0xb] = auVar120._0_8_;
                        *(longlong *)(pauVar48[0xb] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar48[10] = auVar108._0_8_;
                        *(longlong *)(pauVar48[10] + 8) = auVar108._8_8_;
                        auVar108 = FloatVectorAdd(pauVar48[0xc],pauVar58[0xc],2);
                        auVar120 = FloatVectorAdd(pauVar48[0xd],pauVar58[0xd],2);
                        *(longlong *)pauVar48[0xd] = auVar120._0_8_;
                        *(longlong *)(pauVar48[0xd] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar48[0xc] = auVar108._0_8_;
                        *(longlong *)(pauVar48[0xc] + 8) = auVar108._8_8_;
                        pauVar49 = pauVar58 + 0xe;
                        pauVar42 = pauVar58 + 0xf;
                        pauVar58 = pauVar58 + 0x10;
                        auVar108 = FloatVectorAdd(pauVar48[0xe],*pauVar49,2);
                        pauVar49 = pauVar48 + 0x10;
                        auVar120 = FloatVectorAdd(pauVar48[0xf],*pauVar42,2);
                        *(longlong *)pauVar48[0xf] = auVar120._0_8_;
                        *(longlong *)(pauVar48[0xf] + 8) = auVar120._8_8_;
                        *(longlong *)pauVar48[0xe] = auVar108._0_8_;
                        *(longlong *)(pauVar48[0xe] + 8) = auVar108._8_8_;
                        pauVar48 = pauVar49;
                      } while (pauVar49 != pauVar39);
                    }
                  }
                }
                else if (uVar44 != 0) {
                  puVar25 = *pauVar39;
                  pauVar48 = pauVar39;
                  do {
                    auVar120 = FloatVectorAdd(*pauVar48,*pauVar58,2);
                    auVar122 = FloatVectorAdd(pauVar48[1],pauVar58[1],2);
                    auVar108 = pauVar48[2];
                    *(longlong *)pauVar48[1] = auVar122._0_8_;
                    *(longlong *)(pauVar48[1] + 8) = auVar122._8_8_;
                    *(longlong *)*pauVar48 = auVar120._0_8_;
                    *(longlong *)(*pauVar48 + 8) = auVar120._8_8_;
                    auVar120 = FloatVectorAdd(auVar108,pauVar58[2],2);
                    auVar122 = FloatVectorAdd(pauVar48[3],pauVar58[3],2);
                    auVar108 = pauVar48[4];
                    *(longlong *)pauVar48[3] = auVar122._0_8_;
                    *(longlong *)(pauVar48[3] + 8) = auVar122._8_8_;
                    *(longlong *)pauVar48[2] = auVar120._0_8_;
                    *(longlong *)(pauVar48[2] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(auVar108,pauVar58[4],2);
                    auVar120 = FloatVectorAdd(pauVar48[5],pauVar58[5],2);
                    *(longlong *)pauVar48[5] = auVar120._0_8_;
                    *(longlong *)(pauVar48[5] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar48[4] = auVar108._0_8_;
                    *(longlong *)(pauVar48[4] + 8) = auVar108._8_8_;
                    auVar120 = FloatVectorAdd(pauVar48[6],pauVar58[6],2);
                    auVar108 = FloatVectorAdd(pauVar48[7],pauVar58[7],2);
                    *(longlong *)pauVar48[7] = auVar108._0_8_;
                    *(longlong *)(pauVar48[7] + 8) = auVar108._8_8_;
                    *(longlong *)pauVar48[6] = auVar120._0_8_;
                    *(longlong *)(pauVar48[6] + 8) = auVar120._8_8_;
                    auVar108 = FloatVectorAdd(pauVar48[8],pauVar58[8],2);
                    auVar120 = FloatVectorAdd(pauVar48[9],pauVar58[9],2);
                    *(longlong *)pauVar48[9] = auVar120._0_8_;
                    *(longlong *)(pauVar48[9] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar48[8] = auVar108._0_8_;
                    *(longlong *)(pauVar48[8] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar48[10],pauVar58[10],2);
                    auVar120 = FloatVectorAdd(pauVar48[0xb],pauVar58[0xb],2);
                    *(longlong *)pauVar48[0xb] = auVar120._0_8_;
                    *(longlong *)(pauVar48[0xb] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar48[10] = auVar108._0_8_;
                    *(longlong *)(pauVar48[10] + 8) = auVar108._8_8_;
                    auVar108 = FloatVectorAdd(pauVar48[0xc],pauVar58[0xc],2);
                    auVar120 = FloatVectorAdd(pauVar48[0xd],pauVar58[0xd],2);
                    *(longlong *)pauVar48[0xd] = auVar120._0_8_;
                    *(longlong *)(pauVar48[0xd] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar48[0xc] = auVar108._0_8_;
                    *(longlong *)(pauVar48[0xc] + 8) = auVar108._8_8_;
                    pauVar39 = pauVar58 + 0xe;
                    pauVar42 = pauVar58 + 0xf;
                    pauVar58 = pauVar58 + 0x10;
                    auVar108 = FloatVectorAdd(pauVar48[0xe],*pauVar39,2);
                    pauVar49 = pauVar48 + 0x10;
                    auVar120 = FloatVectorAdd(pauVar48[0xf],*pauVar42,2);
                    *(longlong *)pauVar48[0xf] = auVar120._0_8_;
                    *(longlong *)(pauVar48[0xf] + 8) = auVar120._8_8_;
                    *(longlong *)pauVar48[0xe] = auVar108._0_8_;
                    *(longlong *)(pauVar48[0xe] + 8) = auVar108._8_8_;
                    pauVar48 = pauVar49;
                    pauVar39 = (undefined1 (*) [16])(puVar25 + uVar44 * 4);
                  } while (pauVar49 != (undefined1 (*) [16])(puVar25 + uVar44 * 4));
                }
              }
              if (pauVar39 != pauVar47) {
                iVar36 = (iVar64 * iVar40 - (int)pauVar39) +
                         iVar37 + (iVar68 + uVar63) * 4 + iVar36 * 4;
                do {
                  puVar25 = *pauVar58;
                  iVar36 = iVar36 + -4;
                  pauVar58 = (undefined1 (*) [16])(*pauVar58 + 4);
                  *(float *)*pauVar39 = *(float *)*pauVar39 + *(float *)puVar25;
                  pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
                } while (iVar36 != 0);
              }
            }
          }
          uVar61 = uVar61 + 1;
          iVar40 = iVar40 + 4;
        } while (uVar61 != uVar65);
      }
    }
  }
  return;
}


