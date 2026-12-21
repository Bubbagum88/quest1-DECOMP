// unsorted part 60 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0049d8d4  FUN_0049d8d4  [none]

// ==== 0049d8d4  FUN_0049d8d4  size=17352

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0049d8d4(int param_1,int *param_2,float param_3,int param_4,float *param_5,int *param_6,
                 int param_7)

{
  undefined1 auVar1 [16];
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
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint uVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  char cVar24;
  uint uVar25;
  float *pfVar26;
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  uint uVar30;
  int iVar31;
  uint uVar32;
  float *pfVar33;
  undefined1 (*pauVar34) [16];
  int iVar35;
  float *pfVar36;
  undefined1 (*pauVar37) [16];
  undefined1 (*pauVar38) [16];
  undefined1 (*pauVar39) [16];
  undefined1 (*pauVar40) [16];
  undefined1 (*pauVar41) [16];
  undefined1 (*pauVar42) [16];
  undefined1 (*pauVar43) [16];
  uint uVar44;
  float *pfVar45;
  int iVar46;
  uint uVar47;
  undefined1 (*pauVar48) [16];
  int iVar49;
  uint uVar50;
  float fVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  
  cVar24 = DAT_006ec9df;
  switch(*(uint *)(param_1 + 0x24)) {
  case 0:
    uVar47 = *(uint *)(param_1 + 0x10);
    break;
  case 1:
  case 4:
    uVar47 = *(uint *)(param_1 + 0x18);
    break;
  case 2:
  case 3:
    uVar47 = *(uint *)(param_1 + 0x18);
    if ((*(uint *)(param_1 + 0x24) & 0xfffffffe) == 2) {
      uVar47 = (uVar47 >> 1) + 1;
    }
    break;
  default:
    uVar47 = 0;
  }
  uVar30 = (param_4 + 1) * (param_4 + 1);
  if ((uint)param_2[0xb] < uVar30) {
    uVar30 = param_2[0xb];
  }
  if (uVar30 == 0) {
    if ((*param_6 != 0) && (iVar31 = param_6[2] * *(int *)(param_1 + 0xc), iVar31 != 0)) {
      iVar31 = iVar31 * 4;
      do {
        iVar31 = iVar31 + param_6[2] * -4;
      } while (iVar31 != 0);
    }
    if (param_7 != 0) {
      FUN_0057a3f4(param_7,*(int *)(param_1 + 0xc) << 2);
      return;
    }
  }
  else if (param_7 == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar21 = uVar47 & 0x3fffffc0;
      iVar31 = uVar21 * 4;
      iVar49 = 0;
      uVar44 = 0;
      uVar32 = uVar47 & 0x3fffffc0;
      do {
        iVar46 = param_6[2];
        iVar35 = *param_6;
        pauVar37 = (undefined1 (*) [16])(iVar46 * uVar44);
        pauVar43 = (undefined1 (*) [16])(uVar44 * param_2[2]);
        fVar51 = *param_5;
        pauVar41 = (undefined1 (*) [16])(iVar35 + (int)pauVar37 * 4);
        pauVar40 = (undefined1 (*) [16])(*param_2 + (int)pauVar43 * 4);
        if (param_3 == 0.0) {
          pauVar43 = (undefined1 (*) [16])(*pauVar41 + uVar47 * 4);
          if (cVar24 == '\0') {
            pauVar38 = pauVar40;
            pauVar39 = pauVar41;
            if (uVar32 != 0) {
              auVar13._8_8_ = CONCAT44(fVar51,fVar51);
              auVar13._0_8_ = CONCAT44(fVar51,fVar51);
              uVar25 = (uint)pauVar41 & 0xff;
              if (uVar25 == ((uint)pauVar40 & 0xff)) {
                if (uVar25 != 0) {
                  pauVar37 = (undefined1 (*) [16])((uint)(pauVar41 + 0x10) & 0xffffff00);
                }
                pauVar39 = pauVar40;
                pauVar29 = pauVar41;
                pauVar48 = pauVar41;
                if (uVar25 != 0 && pauVar41 != pauVar37) {
                  do {
                    *(float *)*pauVar29 = fVar51 * *(float *)*pauVar39;
                    puVar22 = *pauVar29;
                    pauVar38 = (undefined1 (*) [16])(*pauVar39 + 4);
                    pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
                    pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                    pauVar48 = pauVar37;
                  } while (pauVar37 != (undefined1 (*) [16])(puVar22 + 4));
                }
                while (pauVar39 = (undefined1 (*) [16])((uint)pauVar43 & 0xffffff00),
                      pauVar48 != (undefined1 (*) [16])((uint)pauVar43 & 0xffffff00)) {
                  auVar52 = FloatVectorMult(auVar13,*pauVar38,2,0x20);
                  *(longlong *)*pauVar48 = auVar52._0_8_;
                  *(longlong *)(*pauVar48 + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[1],2,0x20);
                  *(longlong *)pauVar48[1] = auVar52._0_8_;
                  *(longlong *)(pauVar48[1] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[2],2,0x20);
                  *(longlong *)pauVar48[2] = auVar52._0_8_;
                  *(longlong *)(pauVar48[2] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[3],2,0x20);
                  *(longlong *)pauVar48[3] = auVar52._0_8_;
                  *(longlong *)(pauVar48[3] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[4],2,0x20);
                  *(longlong *)pauVar48[4] = auVar52._0_8_;
                  *(longlong *)(pauVar48[4] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[5],2,0x20);
                  *(longlong *)pauVar48[5] = auVar52._0_8_;
                  *(longlong *)(pauVar48[5] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[6],2,0x20);
                  *(longlong *)pauVar48[6] = auVar52._0_8_;
                  *(longlong *)(pauVar48[6] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[7],2,0x20);
                  *(longlong *)pauVar48[7] = auVar52._0_8_;
                  *(longlong *)(pauVar48[7] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[8],2,0x20);
                  *(longlong *)pauVar48[8] = auVar52._0_8_;
                  *(longlong *)(pauVar48[8] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[9],2,0x20);
                  *(longlong *)pauVar48[9] = auVar52._0_8_;
                  *(longlong *)(pauVar48[9] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[10],2,0x20);
                  *(longlong *)pauVar48[10] = auVar52._0_8_;
                  *(longlong *)(pauVar48[10] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[0xb],2,0x20);
                  *(longlong *)pauVar48[0xb] = auVar52._0_8_;
                  *(longlong *)(pauVar48[0xb] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[0xc],2,0x20);
                  *(longlong *)pauVar48[0xc] = auVar52._0_8_;
                  *(longlong *)(pauVar48[0xc] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[0xd],2,0x20);
                  *(longlong *)pauVar48[0xd] = auVar52._0_8_;
                  *(longlong *)(pauVar48[0xd] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[0xe],2,0x20);
                  *(longlong *)pauVar48[0xe] = auVar52._0_8_;
                  *(longlong *)(pauVar48[0xe] + 8) = auVar52._8_8_;
                  pauVar37 = pauVar38 + 0xf;
                  pauVar38 = pauVar38 + 0x10;
                  auVar52 = FloatVectorMult(auVar13,*pauVar37,2,0x20);
                  *(longlong *)pauVar48[0xf] = auVar52._0_8_;
                  *(longlong *)(pauVar48[0xf] + 8) = auVar52._8_8_;
                  pauVar48 = pauVar48 + 0x10;
                }
              }
              else if (uVar21 != 0) {
                pauVar39 = (undefined1 (*) [16])(*pauVar41 + iVar31);
                pauVar37 = pauVar41;
                do {
                  auVar52 = FloatVectorMult(auVar13,*pauVar38,2,0x20);
                  *(longlong *)*pauVar37 = auVar52._0_8_;
                  *(longlong *)(*pauVar37 + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[1],2,0x20);
                  *(longlong *)pauVar37[1] = auVar52._0_8_;
                  *(longlong *)(pauVar37[1] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[2],2,0x20);
                  *(longlong *)pauVar37[2] = auVar52._0_8_;
                  *(longlong *)(pauVar37[2] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[3],2,0x20);
                  *(longlong *)pauVar37[3] = auVar52._0_8_;
                  *(longlong *)(pauVar37[3] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[4],2,0x20);
                  *(longlong *)pauVar37[4] = auVar52._0_8_;
                  *(longlong *)(pauVar37[4] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[5],2,0x20);
                  *(longlong *)pauVar37[5] = auVar52._0_8_;
                  *(longlong *)(pauVar37[5] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[6],2,0x20);
                  *(longlong *)pauVar37[6] = auVar52._0_8_;
                  *(longlong *)(pauVar37[6] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[7],2,0x20);
                  *(longlong *)pauVar37[7] = auVar52._0_8_;
                  *(longlong *)(pauVar37[7] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[8],2,0x20);
                  *(longlong *)pauVar37[8] = auVar52._0_8_;
                  *(longlong *)(pauVar37[8] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[9],2,0x20);
                  *(longlong *)pauVar37[9] = auVar52._0_8_;
                  *(longlong *)(pauVar37[9] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[10],2,0x20);
                  *(longlong *)pauVar37[10] = auVar52._0_8_;
                  *(longlong *)(pauVar37[10] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[0xb],2,0x20);
                  *(longlong *)pauVar37[0xb] = auVar52._0_8_;
                  *(longlong *)(pauVar37[0xb] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[0xc],2,0x20);
                  *(longlong *)pauVar37[0xc] = auVar52._0_8_;
                  *(longlong *)(pauVar37[0xc] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[0xd],2,0x20);
                  *(longlong *)pauVar37[0xd] = auVar52._0_8_;
                  *(longlong *)(pauVar37[0xd] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar13,pauVar38[0xe],2,0x20);
                  *(longlong *)pauVar37[0xe] = auVar52._0_8_;
                  *(longlong *)(pauVar37[0xe] + 8) = auVar52._8_8_;
                  pauVar48 = pauVar38 + 0xf;
                  pauVar38 = pauVar38 + 0x10;
                  pauVar29 = pauVar37 + 0x10;
                  auVar52 = FloatVectorMult(auVar13,*pauVar48,2,0x20);
                  *(longlong *)pauVar37[0xf] = auVar52._0_8_;
                  *(longlong *)(pauVar37[0xf] + 8) = auVar52._8_8_;
                  pauVar37 = pauVar29;
                } while (pauVar29 != pauVar39);
              }
            }
            if (pauVar39 != pauVar43) {
              do {
                puVar22 = *pauVar38;
                pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
                *(float *)*pauVar39 = fVar51 * *(float *)puVar22;
                pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
              } while ((undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4) != pauVar39);
            }
          }
          else {
            pauVar38 = pauVar40;
            pauVar39 = pauVar41;
            if (uVar32 != 0) {
              uVar25 = (uint)pauVar41 & 0xff;
              if (uVar25 == ((uint)pauVar40 & 0xff)) {
                if (uVar25 != 0) {
                  pauVar37 = (undefined1 (*) [16])((uint)(pauVar41 + 0x10) & 0xffffff00);
                }
                pauVar39 = pauVar40;
                pauVar48 = pauVar41;
                pauVar29 = pauVar41;
                if (uVar25 != 0 && pauVar41 != pauVar37) {
                  do {
                    *(float *)*pauVar48 = fVar51 * *(float *)*pauVar39;
                    puVar22 = *pauVar48;
                    pauVar38 = (undefined1 (*) [16])(*pauVar39 + 4);
                    pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
                    pauVar48 = (undefined1 (*) [16])(puVar22 + 4);
                    pauVar29 = pauVar37;
                  } while (pauVar37 != (undefined1 (*) [16])(puVar22 + 4));
                }
                pauVar39 = (undefined1 (*) [16])((uint)pauVar43 & 0xffffff00);
                if (pauVar29 != pauVar39) {
                  auVar15._8_8_ = CONCAT44(fVar51,fVar51);
                  auVar15._0_8_ = CONCAT44(fVar51,fVar51);
                  do {
                    auVar52 = FloatVectorMult(auVar15,pauVar38[1],2,0x20);
                    auVar53 = FloatVectorMult(auVar15,*pauVar38,2,0x20);
                    *(longlong *)pauVar29[1] = auVar52._0_8_;
                    *(longlong *)(pauVar29[1] + 8) = auVar52._8_8_;
                    *(longlong *)*pauVar29 = auVar53._0_8_;
                    *(longlong *)(*pauVar29 + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar15,pauVar38[2],2,0x20);
                    auVar52 = FloatVectorMult(auVar15,pauVar38[3],2,0x20);
                    *(longlong *)pauVar29[2] = auVar53._0_8_;
                    *(longlong *)(pauVar29[2] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar29[3] = auVar52._0_8_;
                    *(longlong *)(pauVar29[3] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar15,pauVar38[5],2,0x20);
                    auVar53 = FloatVectorMult(auVar15,pauVar38[4],2,0x20);
                    *(longlong *)pauVar29[5] = auVar52._0_8_;
                    *(longlong *)(pauVar29[5] + 8) = auVar52._8_8_;
                    *(longlong *)pauVar29[4] = auVar53._0_8_;
                    *(longlong *)(pauVar29[4] + 8) = auVar53._8_8_;
                    auVar52 = FloatVectorMult(auVar15,pauVar38[7],2,0x20);
                    auVar53 = FloatVectorMult(auVar15,pauVar38[6],2,0x20);
                    *(longlong *)pauVar29[7] = auVar52._0_8_;
                    *(longlong *)(pauVar29[7] + 8) = auVar52._8_8_;
                    *(longlong *)pauVar29[6] = auVar53._0_8_;
                    *(longlong *)(pauVar29[6] + 8) = auVar53._8_8_;
                    auVar52 = FloatVectorMult(auVar15,pauVar38[9],2,0x20);
                    auVar53 = FloatVectorMult(auVar15,pauVar38[8],2,0x20);
                    *(longlong *)pauVar29[9] = auVar52._0_8_;
                    *(longlong *)(pauVar29[9] + 8) = auVar52._8_8_;
                    *(longlong *)pauVar29[8] = auVar53._0_8_;
                    *(longlong *)(pauVar29[8] + 8) = auVar53._8_8_;
                    auVar52 = FloatVectorMult(auVar15,pauVar38[0xb],2,0x20);
                    auVar53 = FloatVectorMult(auVar15,pauVar38[10],2,0x20);
                    *(longlong *)pauVar29[0xb] = auVar52._0_8_;
                    *(longlong *)(pauVar29[0xb] + 8) = auVar52._8_8_;
                    *(longlong *)pauVar29[10] = auVar53._0_8_;
                    *(longlong *)(pauVar29[10] + 8) = auVar53._8_8_;
                    auVar52 = FloatVectorMult(auVar15,pauVar38[0xd],2,0x20);
                    auVar53 = FloatVectorMult(auVar15,pauVar38[0xc],2,0x20);
                    *(longlong *)pauVar29[0xd] = auVar52._0_8_;
                    *(longlong *)(pauVar29[0xd] + 8) = auVar52._8_8_;
                    *(longlong *)pauVar29[0xc] = auVar53._0_8_;
                    *(longlong *)(pauVar29[0xc] + 8) = auVar53._8_8_;
                    pauVar37 = pauVar38 + 0xf;
                    pauVar48 = pauVar38 + 0xe;
                    pauVar38 = pauVar38 + 0x10;
                    auVar52 = FloatVectorMult(auVar15,*pauVar37,2,0x20);
                    auVar53 = FloatVectorMult(auVar15,*pauVar48,2,0x20);
                    *(longlong *)pauVar29[0xf] = auVar52._0_8_;
                    *(longlong *)(pauVar29[0xf] + 8) = auVar52._8_8_;
                    pauVar37 = pauVar29 + 0x10;
                    *(longlong *)pauVar29[0xe] = auVar53._0_8_;
                    *(longlong *)(pauVar29[0xe] + 8) = auVar53._8_8_;
                    pauVar29 = pauVar37;
                  } while (pauVar37 != pauVar39);
                }
              }
              else if (uVar21 != 0) {
                auVar14._8_8_ = CONCAT44(fVar51,fVar51);
                auVar14._0_8_ = CONCAT44(fVar51,fVar51);
                pauVar39 = (undefined1 (*) [16])(*pauVar41 + iVar31);
                pauVar37 = pauVar41;
                do {
                  auVar52 = FloatVectorMult(auVar14,pauVar38[1],2,0x20);
                  auVar53 = FloatVectorMult(auVar14,*pauVar38,2,0x20);
                  *(longlong *)pauVar37[1] = auVar52._0_8_;
                  *(longlong *)(pauVar37[1] + 8) = auVar52._8_8_;
                  *(longlong *)*pauVar37 = auVar53._0_8_;
                  *(longlong *)(*pauVar37 + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar14,pauVar38[3],2,0x20);
                  auVar53 = FloatVectorMult(auVar14,pauVar38[2],2,0x20);
                  *(longlong *)pauVar37[3] = auVar52._0_8_;
                  *(longlong *)(pauVar37[3] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar37[2] = auVar53._0_8_;
                  *(longlong *)(pauVar37[2] + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar14,pauVar38[5],2,0x20);
                  auVar53 = FloatVectorMult(auVar14,pauVar38[4],2,0x20);
                  *(longlong *)pauVar37[5] = auVar52._0_8_;
                  *(longlong *)(pauVar37[5] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar37[4] = auVar53._0_8_;
                  *(longlong *)(pauVar37[4] + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar14,pauVar38[7],2,0x20);
                  auVar53 = FloatVectorMult(auVar14,pauVar38[6],2,0x20);
                  *(longlong *)pauVar37[7] = auVar52._0_8_;
                  *(longlong *)(pauVar37[7] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar37[6] = auVar53._0_8_;
                  *(longlong *)(pauVar37[6] + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar14,pauVar38[9],2,0x20);
                  auVar53 = FloatVectorMult(auVar14,pauVar38[8],2,0x20);
                  *(longlong *)pauVar37[9] = auVar52._0_8_;
                  *(longlong *)(pauVar37[9] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar37[8] = auVar53._0_8_;
                  *(longlong *)(pauVar37[8] + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar14,pauVar38[0xb],2,0x20);
                  auVar53 = FloatVectorMult(auVar14,pauVar38[10],2,0x20);
                  *(longlong *)pauVar37[0xb] = auVar52._0_8_;
                  *(longlong *)(pauVar37[0xb] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar37[10] = auVar53._0_8_;
                  *(longlong *)(pauVar37[10] + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar14,pauVar38[0xd],2,0x20);
                  auVar53 = FloatVectorMult(auVar14,pauVar38[0xc],2,0x20);
                  *(longlong *)pauVar37[0xd] = auVar52._0_8_;
                  *(longlong *)(pauVar37[0xd] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar37[0xc] = auVar53._0_8_;
                  *(longlong *)(pauVar37[0xc] + 8) = auVar53._8_8_;
                  pauVar48 = pauVar38 + 0xf;
                  pauVar29 = pauVar38 + 0xe;
                  pauVar38 = pauVar38 + 0x10;
                  auVar52 = FloatVectorMult(auVar14,*pauVar48,2,0x20);
                  auVar53 = FloatVectorMult(auVar14,*pauVar29,2,0x20);
                  *(longlong *)pauVar37[0xf] = auVar52._0_8_;
                  *(longlong *)(pauVar37[0xf] + 8) = auVar52._8_8_;
                  pauVar48 = pauVar37 + 0x10;
                  *(longlong *)pauVar37[0xe] = auVar53._0_8_;
                  *(longlong *)(pauVar37[0xe] + 8) = auVar53._8_8_;
                  pauVar37 = pauVar48;
                } while (pauVar48 != pauVar39);
              }
            }
            if (pauVar39 != pauVar43) {
              do {
                puVar22 = *pauVar38;
                pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
                *(float *)*pauVar39 = fVar51 * *(float *)puVar22;
                pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
              } while ((undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4) != pauVar39);
            }
          }
          if (1 < uVar30) {
            pauVar38 = (undefined1 (*) [16])((uint)pauVar43 & 0xffffff00);
            uVar50 = 1;
            pauVar37 = (undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4);
            pauVar48 = (undefined1 (*) [16])(*pauVar40 + *(int *)(param_1 + 0x14) * 4);
            pauVar40 = (undefined1 (*) [16])(*pauVar41 + iVar31);
            pauVar39 = (undefined1 (*) [16])((uint)(pauVar41 + 0x10) & 0xffffff00);
            uVar25 = (uint)pauVar41 & 0xff;
            do {
              fVar51 = param_5[uVar50];
              if (cVar24 == '\0') {
                pauVar29 = pauVar41;
                pauVar28 = pauVar48;
                if (uVar32 != 0) {
                  auVar17._8_8_ = CONCAT44(fVar51,fVar51);
                  auVar17._0_8_ = CONCAT44(fVar51,fVar51);
                  pauVar27 = pauVar41;
                  if (uVar25 == ((uint)pauVar48 & 0xff)) {
                    pauVar29 = pauVar48;
                    pauVar42 = pauVar41;
                    if (uVar25 != 0 && pauVar41 != pauVar39) {
                      do {
                        puVar22 = *pauVar29;
                        *(float *)*pauVar42 = *(float *)*pauVar42 + fVar51 * *(float *)*pauVar29;
                        puVar23 = *pauVar42;
                        pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                        pauVar42 = (undefined1 (*) [16])(puVar23 + 4);
                        pauVar27 = pauVar39;
                        pauVar28 = (undefined1 (*) [16])(puVar22 + 4);
                      } while (pauVar39 != (undefined1 (*) [16])(puVar23 + 4));
                    }
                    while (pauVar29 = pauVar38, pauVar27 != pauVar38) {
                      auVar52 = FloatVectorMult(auVar17,*pauVar28,2,0x20);
                      auVar52 = FloatVectorAdd(*pauVar27,auVar52,2);
                      *(longlong *)pauVar27 = auVar52._0_8_;
                      *(longlong *)((int)pauVar27 + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x10)
                                                ,2,0x20);
                      auVar53 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x10U),auVar52
                                               ,2);
                      auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x20U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x10U) = auVar53._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x10) + 8) =
                           auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x20)
                                                ,2,0x20);
                      auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                      auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x30U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x20U) = auVar53._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x20) + 8) =
                           auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x30)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x30U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x30) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x40)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x40U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x40U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x40) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x50)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x50U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x50U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x50) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x60)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x60U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x60U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x60) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x70)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x70U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x70U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x70) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x80)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x80U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x80U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x80) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x90)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x90U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x90U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x90) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xa0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xa0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xa0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xa0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xb0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xb0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xb0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xb0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xc0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xc0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xc0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xc0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xd0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xd0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xd0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xd0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xe0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xe0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xe0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xe0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xf0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xf0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xf0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xf0) + 8) =
                           auVar52._8_8_;
                      pauVar27 = (undefined1 (*) [16])((int)pauVar27 + 0x100);
                      pauVar28 = (undefined1 (*) [16])((int)pauVar28 + 0x100);
                    }
                  }
                  else {
                    while (pauVar40 != pauVar27) {
                      auVar52 = FloatVectorMult(auVar17,*pauVar28,2,0x20);
                      auVar52 = FloatVectorAdd(*pauVar27,auVar52,2);
                      *(longlong *)pauVar27 = auVar52._0_8_;
                      *(longlong *)((int)pauVar27 + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x10)
                                                ,2,0x20);
                      auVar53 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x10U),auVar52
                                               ,2);
                      auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x20U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x10U) = auVar53._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x10) + 8) =
                           auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x20)
                                                ,2,0x20);
                      auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                      auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x30U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x20U) = auVar53._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x20) + 8) =
                           auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x30)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x30U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x30) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x40)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x40U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x40U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x40) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x50)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x50U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x50U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x50) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x60)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x60U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x60U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x60) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x70)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x70U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x70U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x70) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x80)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x80U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x80U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x80) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0x90)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x90U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x90U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x90) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xa0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xa0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xa0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xa0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xb0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xb0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xb0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xb0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xc0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xc0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xc0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xc0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xd0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xd0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xd0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xd0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xe0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xe0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xe0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xe0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar17,*(undefined1 (*) [16])((int)pauVar28 + 0xf0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xf0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xf0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xf0) + 8) =
                           auVar52._8_8_;
                      pauVar29 = pauVar40;
                      pauVar27 = (undefined1 (*) [16])((int)pauVar27 + 0x100);
                      pauVar28 = (undefined1 (*) [16])((int)pauVar28 + 0x100);
                    }
                  }
                }
                if (pauVar29 != pauVar43) {
                  do {
                    puVar22 = *pauVar28;
                    pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                    *(float *)*pauVar29 = *(float *)*pauVar29 + fVar51 * *(float *)puVar22;
                    pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
                  } while (pauVar37 != pauVar29);
                }
              }
              else {
                pauVar28 = pauVar41;
                pauVar29 = pauVar48;
                if (uVar32 != 0) {
                  if (uVar25 == ((uint)pauVar48 & 0xff)) {
                    pauVar27 = pauVar41;
                    if (uVar25 != 0 && pauVar41 != pauVar39) {
                      do {
                        puVar22 = *pauVar29;
                        *(float *)*pauVar28 = *(float *)*pauVar28 + fVar51 * *(float *)*pauVar29;
                        puVar23 = *pauVar28;
                        pauVar28 = (undefined1 (*) [16])(puVar23 + 4);
                        pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                        pauVar27 = pauVar39;
                      } while (pauVar39 != (undefined1 (*) [16])(puVar23 + 4));
                    }
                    pauVar28 = pauVar38;
                    if (pauVar27 != pauVar38) {
                      auVar16._8_8_ = CONCAT44(fVar51,fVar51);
                      auVar16._0_8_ = CONCAT44(fVar51,fVar51);
                      do {
                        auVar52 = FloatVectorMult(auVar16,*pauVar29,2,0x20);
                        auVar54 = FloatVectorMult(auVar16,pauVar29[1],2,0x20);
                        auVar53 = FloatVectorAdd(*pauVar27,auVar52,2);
                        auVar54 = FloatVectorAdd(pauVar27[1],auVar54,2);
                        auVar52 = pauVar27[2];
                        *(longlong *)pauVar27[1] = auVar54._0_8_;
                        *(longlong *)(pauVar27[1] + 8) = auVar54._8_8_;
                        *(longlong *)*pauVar27 = auVar53._0_8_;
                        *(longlong *)(*pauVar27 + 8) = auVar53._8_8_;
                        auVar53 = FloatVectorMult(auVar16,pauVar29[2],2,0x20);
                        auVar54 = FloatVectorMult(auVar16,pauVar29[3],2,0x20);
                        auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                        auVar53 = FloatVectorAdd(pauVar27[3],auVar54,2);
                        *(longlong *)pauVar27[3] = auVar53._0_8_;
                        *(longlong *)(pauVar27[3] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[2] = auVar52._0_8_;
                        *(longlong *)(pauVar27[2] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar16,pauVar29[4],2,0x20);
                        auVar53 = FloatVectorMult(auVar16,pauVar29[5],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[4],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[5],auVar53,2);
                        *(longlong *)pauVar27[5] = auVar53._0_8_;
                        *(longlong *)(pauVar27[5] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[4] = auVar52._0_8_;
                        *(longlong *)(pauVar27[4] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar16,pauVar29[6],2,0x20);
                        auVar53 = FloatVectorMult(auVar16,pauVar29[7],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[6],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[7],auVar53,2);
                        *(longlong *)pauVar27[7] = auVar53._0_8_;
                        *(longlong *)(pauVar27[7] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[6] = auVar52._0_8_;
                        *(longlong *)(pauVar27[6] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar16,pauVar29[8],2,0x20);
                        auVar53 = FloatVectorMult(auVar16,pauVar29[9],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[8],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[9],auVar53,2);
                        *(longlong *)pauVar27[9] = auVar53._0_8_;
                        *(longlong *)(pauVar27[9] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[8] = auVar52._0_8_;
                        *(longlong *)(pauVar27[8] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar16,pauVar29[10],2,0x20);
                        auVar53 = FloatVectorMult(auVar16,pauVar29[0xb],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[10],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[0xb],auVar53,2);
                        *(longlong *)pauVar27[0xb] = auVar53._0_8_;
                        *(longlong *)(pauVar27[0xb] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[10] = auVar52._0_8_;
                        *(longlong *)(pauVar27[10] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar16,pauVar29[0xc],2,0x20);
                        auVar53 = FloatVectorMult(auVar16,pauVar29[0xd],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[0xc],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[0xd],auVar53,2);
                        *(longlong *)pauVar27[0xd] = auVar53._0_8_;
                        *(longlong *)(pauVar27[0xd] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[0xc] = auVar52._0_8_;
                        *(longlong *)(pauVar27[0xc] + 8) = auVar52._8_8_;
                        pauVar42 = pauVar29 + 0xe;
                        pauVar34 = pauVar29 + 0xf;
                        pauVar29 = pauVar29 + 0x10;
                        auVar52 = FloatVectorMult(auVar16,*pauVar42,2,0x20);
                        auVar53 = FloatVectorMult(auVar16,*pauVar34,2,0x20);
                        pauVar42 = pauVar27 + 0x10;
                        auVar52 = FloatVectorAdd(pauVar27[0xe],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[0xf],auVar53,2);
                        *(longlong *)pauVar27[0xf] = auVar53._0_8_;
                        *(longlong *)(pauVar27[0xf] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[0xe] = auVar52._0_8_;
                        *(longlong *)(pauVar27[0xe] + 8) = auVar52._8_8_;
                        pauVar27 = pauVar42;
                      } while (pauVar42 != pauVar38);
                    }
                  }
                  else if (pauVar40 != pauVar41) {
                    auVar18._8_8_ = CONCAT44(fVar51,fVar51);
                    auVar18._0_8_ = CONCAT44(fVar51,fVar51);
                    pauVar27 = pauVar41;
                    do {
                      auVar52 = FloatVectorMult(auVar18,*pauVar29,2,0x20);
                      auVar54 = FloatVectorMult(auVar18,pauVar29[1],2,0x20);
                      auVar53 = FloatVectorAdd(*pauVar27,auVar52,2);
                      auVar54 = FloatVectorAdd(pauVar27[1],auVar54,2);
                      auVar52 = pauVar27[2];
                      *(longlong *)pauVar27[1] = auVar54._0_8_;
                      *(longlong *)(pauVar27[1] + 8) = auVar54._8_8_;
                      *(longlong *)*pauVar27 = auVar53._0_8_;
                      *(longlong *)(*pauVar27 + 8) = auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar18,pauVar29[2],2,0x20);
                      auVar54 = FloatVectorMult(auVar18,pauVar29[3],2,0x20);
                      auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                      auVar53 = FloatVectorAdd(pauVar27[3],auVar54,2);
                      *(longlong *)pauVar27[3] = auVar53._0_8_;
                      *(longlong *)(pauVar27[3] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[2] = auVar52._0_8_;
                      *(longlong *)(pauVar27[2] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar18,pauVar29[4],2,0x20);
                      auVar53 = FloatVectorMult(auVar18,pauVar29[5],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[4],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[5],auVar53,2);
                      *(longlong *)pauVar27[5] = auVar53._0_8_;
                      *(longlong *)(pauVar27[5] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[4] = auVar52._0_8_;
                      *(longlong *)(pauVar27[4] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar18,pauVar29[6],2,0x20);
                      auVar53 = FloatVectorMult(auVar18,pauVar29[7],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[6],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[7],auVar53,2);
                      *(longlong *)pauVar27[7] = auVar53._0_8_;
                      *(longlong *)(pauVar27[7] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[6] = auVar52._0_8_;
                      *(longlong *)(pauVar27[6] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar18,pauVar29[8],2,0x20);
                      auVar53 = FloatVectorMult(auVar18,pauVar29[9],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[8],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[9],auVar53,2);
                      *(longlong *)pauVar27[9] = auVar53._0_8_;
                      *(longlong *)(pauVar27[9] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[8] = auVar52._0_8_;
                      *(longlong *)(pauVar27[8] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar18,pauVar29[10],2,0x20);
                      auVar53 = FloatVectorMult(auVar18,pauVar29[0xb],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[10],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xb],auVar53,2);
                      *(longlong *)pauVar27[0xb] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xb] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[10] = auVar52._0_8_;
                      *(longlong *)(pauVar27[10] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar18,pauVar29[0xc],2,0x20);
                      auVar53 = FloatVectorMult(auVar18,pauVar29[0xd],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[0xc],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xd],auVar53,2);
                      *(longlong *)pauVar27[0xd] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xd] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[0xc] = auVar52._0_8_;
                      *(longlong *)(pauVar27[0xc] + 8) = auVar52._8_8_;
                      pauVar28 = pauVar29 + 0xe;
                      pauVar42 = pauVar29 + 0xf;
                      pauVar29 = pauVar29 + 0x10;
                      auVar52 = FloatVectorMult(auVar18,*pauVar28,2,0x20);
                      auVar53 = FloatVectorMult(auVar18,*pauVar42,2,0x20);
                      pauVar42 = pauVar27 + 0x10;
                      auVar52 = FloatVectorAdd(pauVar27[0xe],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xf],auVar53,2);
                      *(longlong *)pauVar27[0xf] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xf] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[0xe] = auVar52._0_8_;
                      *(longlong *)(pauVar27[0xe] + 8) = auVar52._8_8_;
                      pauVar28 = pauVar40;
                      pauVar27 = pauVar42;
                    } while (pauVar42 != pauVar40);
                  }
                }
                if (pauVar28 != pauVar43) {
                  do {
                    puVar22 = *pauVar29;
                    pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
                    *(float *)*pauVar28 = *(float *)*pauVar28 + fVar51 * *(float *)puVar22;
                    pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                  } while (pauVar37 != pauVar28);
                }
              }
              uVar50 = uVar50 + 1;
              pauVar48 = (undefined1 (*) [16])(*pauVar48 + *(int *)(param_1 + 0x14) * 4);
            } while (uVar50 != uVar30);
          }
        }
        else {
          fVar51 = fVar51 * param_3;
          pauVar38 = (undefined1 (*) [16])(*pauVar41 + uVar47 * 4);
          if (cVar24 == '\0') {
            pauVar39 = pauVar41;
            pauVar43 = pauVar40;
            if (uVar32 != 0) {
              auVar52._8_8_ = CONCAT44(fVar51,fVar51);
              auVar52._0_8_ = CONCAT44(fVar51,fVar51);
              uVar25 = (uint)pauVar41 & 0xff;
              if (uVar25 == ((uint)pauVar40 & 0xff)) {
                if (uVar25 != 0) {
                  pauVar37 = (undefined1 (*) [16])((uint)(pauVar41 + 0x10) & 0xffffff00);
                }
                pauVar39 = pauVar40;
                pauVar29 = pauVar41;
                pauVar48 = pauVar41;
                if (uVar25 != 0 && pauVar41 != pauVar37) {
                  do {
                    *(float *)*pauVar29 = *(float *)*pauVar29 + fVar51 * *(float *)*pauVar39;
                    puVar22 = *pauVar29;
                    pauVar43 = (undefined1 (*) [16])(*pauVar39 + 4);
                    pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
                    pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                    pauVar48 = pauVar37;
                  } while (pauVar37 != (undefined1 (*) [16])(puVar22 + 4));
                }
                pauVar39 = (undefined1 (*) [16])((uint)pauVar38 & 0xffffff00);
                while (pauVar48 != pauVar39) {
                  auVar53 = FloatVectorMult(auVar52,*pauVar43,2,0x20);
                  auVar53 = FloatVectorAdd(*pauVar48,auVar53,2);
                  *(longlong *)*pauVar48 = auVar53._0_8_;
                  *(longlong *)(*pauVar48 + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[1],2,0x20);
                  auVar54 = FloatVectorAdd(pauVar48[1],auVar53,2);
                  auVar53 = pauVar48[2];
                  *(longlong *)pauVar48[1] = auVar54._0_8_;
                  *(longlong *)(pauVar48[1] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar52,pauVar43[2],2,0x20);
                  auVar54 = FloatVectorAdd(auVar53,auVar54,2);
                  auVar53 = pauVar48[3];
                  *(longlong *)pauVar48[2] = auVar54._0_8_;
                  *(longlong *)(pauVar48[2] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar52,pauVar43[3],2,0x20);
                  auVar53 = FloatVectorAdd(auVar53,auVar54,2);
                  *(longlong *)pauVar48[3] = auVar53._0_8_;
                  *(longlong *)(pauVar48[3] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[4],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[4],auVar53,2);
                  *(longlong *)pauVar48[4] = auVar53._0_8_;
                  *(longlong *)(pauVar48[4] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[5],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[5],auVar53,2);
                  *(longlong *)pauVar48[5] = auVar53._0_8_;
                  *(longlong *)(pauVar48[5] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[6],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[6],auVar53,2);
                  *(longlong *)pauVar48[6] = auVar53._0_8_;
                  *(longlong *)(pauVar48[6] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[7],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[7],auVar53,2);
                  *(longlong *)pauVar48[7] = auVar53._0_8_;
                  *(longlong *)(pauVar48[7] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[8],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[8],auVar53,2);
                  *(longlong *)pauVar48[8] = auVar53._0_8_;
                  *(longlong *)(pauVar48[8] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[9],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[9],auVar53,2);
                  *(longlong *)pauVar48[9] = auVar53._0_8_;
                  *(longlong *)(pauVar48[9] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[10],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[10],auVar53,2);
                  *(longlong *)pauVar48[10] = auVar53._0_8_;
                  *(longlong *)(pauVar48[10] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[0xb],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[0xb],auVar53,2);
                  *(longlong *)pauVar48[0xb] = auVar53._0_8_;
                  *(longlong *)(pauVar48[0xb] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[0xc],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[0xc],auVar53,2);
                  *(longlong *)pauVar48[0xc] = auVar53._0_8_;
                  *(longlong *)(pauVar48[0xc] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[0xd],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[0xd],auVar53,2);
                  *(longlong *)pauVar48[0xd] = auVar53._0_8_;
                  *(longlong *)(pauVar48[0xd] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[0xe],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[0xe],auVar53,2);
                  *(longlong *)pauVar48[0xe] = auVar53._0_8_;
                  *(longlong *)(pauVar48[0xe] + 8) = auVar53._8_8_;
                  pauVar37 = pauVar43 + 0xf;
                  pauVar43 = pauVar43 + 0x10;
                  auVar53 = FloatVectorMult(auVar52,*pauVar37,2,0x20);
                  auVar53 = FloatVectorAdd(pauVar48[0xf],auVar53,2);
                  *(longlong *)pauVar48[0xf] = auVar53._0_8_;
                  *(longlong *)(pauVar48[0xf] + 8) = auVar53._8_8_;
                  pauVar48 = pauVar48 + 0x10;
                }
              }
              else if (uVar21 != 0) {
                pauVar39 = (undefined1 (*) [16])(*pauVar41 + iVar31);
                pauVar37 = pauVar41;
                do {
                  auVar53 = FloatVectorMult(auVar52,*pauVar43,2,0x20);
                  auVar53 = FloatVectorAdd(*pauVar37,auVar53,2);
                  *(longlong *)*pauVar37 = auVar53._0_8_;
                  *(longlong *)(*pauVar37 + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[1],2,0x20);
                  auVar54 = FloatVectorAdd(pauVar37[1],auVar53,2);
                  auVar53 = pauVar37[2];
                  *(longlong *)pauVar37[1] = auVar54._0_8_;
                  *(longlong *)(pauVar37[1] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar52,pauVar43[2],2,0x20);
                  auVar54 = FloatVectorAdd(auVar53,auVar54,2);
                  auVar53 = pauVar37[3];
                  *(longlong *)pauVar37[2] = auVar54._0_8_;
                  *(longlong *)(pauVar37[2] + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar52,pauVar43[3],2,0x20);
                  auVar53 = FloatVectorAdd(auVar53,auVar54,2);
                  *(longlong *)pauVar37[3] = auVar53._0_8_;
                  *(longlong *)(pauVar37[3] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[4],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[4],auVar53,2);
                  *(longlong *)pauVar37[4] = auVar53._0_8_;
                  *(longlong *)(pauVar37[4] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[5],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[5],auVar53,2);
                  *(longlong *)pauVar37[5] = auVar53._0_8_;
                  *(longlong *)(pauVar37[5] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[6],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[6],auVar53,2);
                  *(longlong *)pauVar37[6] = auVar53._0_8_;
                  *(longlong *)(pauVar37[6] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[7],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[7],auVar53,2);
                  *(longlong *)pauVar37[7] = auVar53._0_8_;
                  *(longlong *)(pauVar37[7] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[8],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[8],auVar53,2);
                  *(longlong *)pauVar37[8] = auVar53._0_8_;
                  *(longlong *)(pauVar37[8] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[9],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[9],auVar53,2);
                  *(longlong *)pauVar37[9] = auVar53._0_8_;
                  *(longlong *)(pauVar37[9] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[10],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[10],auVar53,2);
                  *(longlong *)pauVar37[10] = auVar53._0_8_;
                  *(longlong *)(pauVar37[10] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[0xb],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[0xb],auVar53,2);
                  *(longlong *)pauVar37[0xb] = auVar53._0_8_;
                  *(longlong *)(pauVar37[0xb] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[0xc],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[0xc],auVar53,2);
                  *(longlong *)pauVar37[0xc] = auVar53._0_8_;
                  *(longlong *)(pauVar37[0xc] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[0xd],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[0xd],auVar53,2);
                  *(longlong *)pauVar37[0xd] = auVar53._0_8_;
                  *(longlong *)(pauVar37[0xd] + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar52,pauVar43[0xe],2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[0xe],auVar53,2);
                  *(longlong *)pauVar37[0xe] = auVar53._0_8_;
                  *(longlong *)(pauVar37[0xe] + 8) = auVar53._8_8_;
                  pauVar48 = pauVar43 + 0xf;
                  pauVar43 = pauVar43 + 0x10;
                  pauVar29 = pauVar37 + 0x10;
                  auVar53 = FloatVectorMult(auVar52,*pauVar48,2,0x20);
                  auVar53 = FloatVectorAdd(pauVar37[0xf],auVar53,2);
                  *(longlong *)pauVar37[0xf] = auVar53._0_8_;
                  *(longlong *)(pauVar37[0xf] + 8) = auVar53._8_8_;
                  pauVar37 = pauVar29;
                } while (pauVar29 != pauVar39);
              }
            }
            if (pauVar39 != pauVar38) {
              do {
                puVar22 = *pauVar43;
                pauVar43 = (undefined1 (*) [16])(*pauVar43 + 4);
                *(float *)*pauVar39 = *(float *)*pauVar39 + fVar51 * *(float *)puVar22;
                pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
              } while ((undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4) != pauVar39);
            }
          }
          else {
            pauVar37 = pauVar40;
            pauVar39 = pauVar41;
            if (uVar32 != 0) {
              uVar25 = (uint)pauVar41 & 0xff;
              if (uVar25 == ((uint)pauVar40 & 0xff)) {
                if (uVar25 != 0) {
                  pauVar43 = (undefined1 (*) [16])((uint)(pauVar41 + 0x10) & 0xffffff00);
                }
                pauVar48 = pauVar40;
                pauVar29 = pauVar41;
                if (uVar25 != 0 && pauVar41 != pauVar43) {
                  do {
                    *(float *)*pauVar29 = *(float *)*pauVar29 + fVar51 * *(float *)*pauVar48;
                    puVar22 = *pauVar29;
                    pauVar37 = (undefined1 (*) [16])(*pauVar48 + 4);
                    pauVar48 = (undefined1 (*) [16])(*pauVar48 + 4);
                    pauVar39 = pauVar43;
                    pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                  } while (pauVar43 != (undefined1 (*) [16])(puVar22 + 4));
                }
                pauVar43 = (undefined1 (*) [16])((uint)pauVar38 & 0xffffff00);
                if (pauVar39 != pauVar43) {
                  auVar54._8_8_ = CONCAT44(fVar51,fVar51);
                  auVar54._0_8_ = CONCAT44(fVar51,fVar51);
                  pauVar48 = pauVar39;
                  do {
                    auVar52 = FloatVectorMult(auVar54,*pauVar37,2,0x20);
                    auVar55 = FloatVectorMult(auVar54,pauVar37[1],2,0x20);
                    auVar53 = FloatVectorAdd(*pauVar48,auVar52,2);
                    auVar55 = FloatVectorAdd(pauVar48[1],auVar55,2);
                    auVar52 = pauVar48[2];
                    *(longlong *)pauVar48[1] = auVar55._0_8_;
                    *(longlong *)(pauVar48[1] + 8) = auVar55._8_8_;
                    *(longlong *)*pauVar48 = auVar53._0_8_;
                    *(longlong *)(*pauVar48 + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar54,pauVar37[2],2,0x20);
                    auVar55 = FloatVectorMult(auVar54,pauVar37[3],2,0x20);
                    auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                    auVar53 = FloatVectorAdd(pauVar48[3],auVar55,2);
                    *(longlong *)pauVar48[3] = auVar53._0_8_;
                    *(longlong *)(pauVar48[3] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar48[2] = auVar52._0_8_;
                    *(longlong *)(pauVar48[2] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar54,pauVar37[4],2,0x20);
                    auVar53 = FloatVectorMult(auVar54,pauVar37[5],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar48[4],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar48[5],auVar53,2);
                    *(longlong *)pauVar48[5] = auVar53._0_8_;
                    *(longlong *)(pauVar48[5] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar48[4] = auVar52._0_8_;
                    *(longlong *)(pauVar48[4] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar54,pauVar37[6],2,0x20);
                    auVar53 = FloatVectorMult(auVar54,pauVar37[7],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar48[6],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar48[7],auVar53,2);
                    *(longlong *)pauVar48[7] = auVar53._0_8_;
                    *(longlong *)(pauVar48[7] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar48[6] = auVar52._0_8_;
                    *(longlong *)(pauVar48[6] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar54,pauVar37[8],2,0x20);
                    auVar53 = FloatVectorMult(auVar54,pauVar37[9],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar48[8],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar48[9],auVar53,2);
                    *(longlong *)pauVar48[9] = auVar53._0_8_;
                    *(longlong *)(pauVar48[9] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar48[8] = auVar52._0_8_;
                    *(longlong *)(pauVar48[8] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar54,pauVar37[10],2,0x20);
                    auVar53 = FloatVectorMult(auVar54,pauVar37[0xb],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar48[10],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar48[0xb],auVar53,2);
                    *(longlong *)pauVar48[0xb] = auVar53._0_8_;
                    *(longlong *)(pauVar48[0xb] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar48[10] = auVar52._0_8_;
                    *(longlong *)(pauVar48[10] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar54,pauVar37[0xc],2,0x20);
                    auVar53 = FloatVectorMult(auVar54,pauVar37[0xd],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar48[0xc],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar48[0xd],auVar53,2);
                    *(longlong *)pauVar48[0xd] = auVar53._0_8_;
                    *(longlong *)(pauVar48[0xd] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar48[0xc] = auVar52._0_8_;
                    *(longlong *)(pauVar48[0xc] + 8) = auVar52._8_8_;
                    pauVar39 = pauVar37 + 0xe;
                    pauVar29 = pauVar37 + 0xf;
                    pauVar37 = pauVar37 + 0x10;
                    auVar52 = FloatVectorMult(auVar54,*pauVar39,2,0x20);
                    auVar53 = FloatVectorMult(auVar54,*pauVar29,2,0x20);
                    pauVar29 = pauVar48 + 0x10;
                    auVar52 = FloatVectorAdd(pauVar48[0xe],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar48[0xf],auVar53,2);
                    *(longlong *)pauVar48[0xf] = auVar53._0_8_;
                    *(longlong *)(pauVar48[0xf] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar48[0xe] = auVar52._0_8_;
                    *(longlong *)(pauVar48[0xe] + 8) = auVar52._8_8_;
                    pauVar48 = pauVar29;
                    pauVar39 = pauVar43;
                  } while (pauVar29 != pauVar43);
                }
              }
              else if (uVar21 != 0) {
                auVar53._8_8_ = CONCAT44(fVar51,fVar51);
                auVar53._0_8_ = CONCAT44(fVar51,fVar51);
                pauVar39 = (undefined1 (*) [16])(*pauVar41 + iVar31);
                pauVar43 = pauVar41;
                do {
                  auVar52 = FloatVectorMult(auVar53,*pauVar37,2,0x20);
                  auVar55 = FloatVectorMult(auVar53,pauVar37[1],2,0x20);
                  auVar54 = FloatVectorAdd(*pauVar43,auVar52,2);
                  auVar55 = FloatVectorAdd(pauVar43[1],auVar55,2);
                  auVar52 = pauVar43[2];
                  *(longlong *)pauVar43[1] = auVar55._0_8_;
                  *(longlong *)(pauVar43[1] + 8) = auVar55._8_8_;
                  *(longlong *)*pauVar43 = auVar54._0_8_;
                  *(longlong *)(*pauVar43 + 8) = auVar54._8_8_;
                  auVar54 = FloatVectorMult(auVar53,pauVar37[2],2,0x20);
                  auVar55 = FloatVectorMult(auVar53,pauVar37[3],2,0x20);
                  auVar52 = FloatVectorAdd(auVar52,auVar54,2);
                  auVar54 = FloatVectorAdd(pauVar43[3],auVar55,2);
                  *(longlong *)pauVar43[3] = auVar54._0_8_;
                  *(longlong *)(pauVar43[3] + 8) = auVar54._8_8_;
                  *(longlong *)pauVar43[2] = auVar52._0_8_;
                  *(longlong *)(pauVar43[2] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar53,pauVar37[4],2,0x20);
                  auVar54 = FloatVectorMult(auVar53,pauVar37[5],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar43[4],auVar52,2);
                  auVar54 = FloatVectorAdd(pauVar43[5],auVar54,2);
                  *(longlong *)pauVar43[5] = auVar54._0_8_;
                  *(longlong *)(pauVar43[5] + 8) = auVar54._8_8_;
                  *(longlong *)pauVar43[4] = auVar52._0_8_;
                  *(longlong *)(pauVar43[4] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar53,pauVar37[6],2,0x20);
                  auVar54 = FloatVectorMult(auVar53,pauVar37[7],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar43[6],auVar52,2);
                  auVar54 = FloatVectorAdd(pauVar43[7],auVar54,2);
                  *(longlong *)pauVar43[7] = auVar54._0_8_;
                  *(longlong *)(pauVar43[7] + 8) = auVar54._8_8_;
                  *(longlong *)pauVar43[6] = auVar52._0_8_;
                  *(longlong *)(pauVar43[6] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar53,pauVar37[8],2,0x20);
                  auVar54 = FloatVectorMult(auVar53,pauVar37[9],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar43[8],auVar52,2);
                  auVar54 = FloatVectorAdd(pauVar43[9],auVar54,2);
                  *(longlong *)pauVar43[9] = auVar54._0_8_;
                  *(longlong *)(pauVar43[9] + 8) = auVar54._8_8_;
                  *(longlong *)pauVar43[8] = auVar52._0_8_;
                  *(longlong *)(pauVar43[8] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar53,pauVar37[10],2,0x20);
                  auVar54 = FloatVectorMult(auVar53,pauVar37[0xb],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar43[10],auVar52,2);
                  auVar54 = FloatVectorAdd(pauVar43[0xb],auVar54,2);
                  *(longlong *)pauVar43[0xb] = auVar54._0_8_;
                  *(longlong *)(pauVar43[0xb] + 8) = auVar54._8_8_;
                  *(longlong *)pauVar43[10] = auVar52._0_8_;
                  *(longlong *)(pauVar43[10] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar53,pauVar37[0xc],2,0x20);
                  auVar54 = FloatVectorMult(auVar53,pauVar37[0xd],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar43[0xc],auVar52,2);
                  auVar54 = FloatVectorAdd(pauVar43[0xd],auVar54,2);
                  *(longlong *)pauVar43[0xd] = auVar54._0_8_;
                  *(longlong *)(pauVar43[0xd] + 8) = auVar54._8_8_;
                  *(longlong *)pauVar43[0xc] = auVar52._0_8_;
                  *(longlong *)(pauVar43[0xc] + 8) = auVar52._8_8_;
                  pauVar48 = pauVar37 + 0xe;
                  pauVar29 = pauVar37 + 0xf;
                  pauVar37 = pauVar37 + 0x10;
                  auVar52 = FloatVectorMult(auVar53,*pauVar48,2,0x20);
                  auVar54 = FloatVectorMult(auVar53,*pauVar29,2,0x20);
                  pauVar48 = pauVar43 + 0x10;
                  auVar52 = FloatVectorAdd(pauVar43[0xe],auVar52,2);
                  auVar54 = FloatVectorAdd(pauVar43[0xf],auVar54,2);
                  *(longlong *)pauVar43[0xf] = auVar54._0_8_;
                  *(longlong *)(pauVar43[0xf] + 8) = auVar54._8_8_;
                  *(longlong *)pauVar43[0xe] = auVar52._0_8_;
                  *(longlong *)(pauVar43[0xe] + 8) = auVar52._8_8_;
                  pauVar43 = pauVar48;
                } while (pauVar48 != pauVar39);
              }
            }
            if (pauVar39 != pauVar38) {
              do {
                puVar22 = *pauVar37;
                pauVar37 = (undefined1 (*) [16])(*pauVar37 + 4);
                *(float *)*pauVar39 = *(float *)*pauVar39 + fVar51 * *(float *)puVar22;
                pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
              } while ((undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4) != pauVar39);
            }
          }
          if (1 < uVar30) {
            pauVar39 = (undefined1 (*) [16])((uint)pauVar38 & 0xffffff00);
            pauVar48 = (undefined1 (*) [16])(*pauVar40 + *(int *)(param_1 + 0x14) * 4);
            pauVar37 = (undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4);
            uVar25 = (uint)pauVar41 & 0xff;
            pauVar40 = (undefined1 (*) [16])(*pauVar41 + iVar31);
            pauVar43 = (undefined1 (*) [16])((uint)(pauVar41 + 0x10) & 0xffffff00);
            uVar50 = 1;
            do {
              fVar51 = param_5[uVar50] * param_3;
              if (cVar24 == '\0') {
                pauVar29 = pauVar41;
                pauVar28 = pauVar48;
                if (uVar32 != 0) {
                  auVar20._8_8_ = CONCAT44(fVar51,fVar51);
                  auVar20._0_8_ = CONCAT44(fVar51,fVar51);
                  pauVar27 = pauVar41;
                  if (uVar25 == ((uint)pauVar48 & 0xff)) {
                    pauVar29 = pauVar48;
                    pauVar42 = pauVar41;
                    if (pauVar41 != pauVar43 && uVar25 != 0) {
                      do {
                        puVar22 = *pauVar29;
                        *(float *)*pauVar42 = *(float *)*pauVar42 + fVar51 * *(float *)*pauVar29;
                        puVar23 = *pauVar42;
                        pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                        pauVar42 = (undefined1 (*) [16])(puVar23 + 4);
                        pauVar27 = pauVar43;
                        pauVar28 = (undefined1 (*) [16])(puVar22 + 4);
                      } while (pauVar43 != (undefined1 (*) [16])(puVar23 + 4));
                    }
                    while (pauVar29 = pauVar39, pauVar27 != pauVar39) {
                      auVar52 = FloatVectorMult(auVar20,*pauVar28,2,0x20);
                      auVar52 = FloatVectorAdd(*pauVar27,auVar52,2);
                      *(longlong *)pauVar27 = auVar52._0_8_;
                      *(longlong *)((int)pauVar27 + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x10)
                                                ,2,0x20);
                      auVar53 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x10U),auVar52
                                               ,2);
                      auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x20U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x10U) = auVar53._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x10) + 8) =
                           auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x20)
                                                ,2,0x20);
                      auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                      auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x30U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x20U) = auVar53._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x20) + 8) =
                           auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x30)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x30U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x30) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x40)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x40U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x40U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x40) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x50)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x50U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x50U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x50) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x60)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x60U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x60U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x60) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x70)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x70U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x70U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x70) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x80)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x80U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x80U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x80) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x90)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x90U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x90U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x90) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xa0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xa0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xa0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xa0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xb0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xb0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xb0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xb0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xc0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xc0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xc0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xc0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xd0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xd0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xd0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xd0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xe0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xe0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xe0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xe0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xf0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xf0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xf0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xf0) + 8) =
                           auVar52._8_8_;
                      pauVar27 = (undefined1 (*) [16])((int)pauVar27 + 0x100);
                      pauVar28 = (undefined1 (*) [16])((int)pauVar28 + 0x100);
                    }
                  }
                  else {
                    while (pauVar40 != pauVar27) {
                      auVar52 = FloatVectorMult(auVar20,*pauVar28,2,0x20);
                      auVar52 = FloatVectorAdd(*pauVar27,auVar52,2);
                      *(longlong *)pauVar27 = auVar52._0_8_;
                      *(longlong *)((int)pauVar27 + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x10)
                                                ,2,0x20);
                      auVar53 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x10U),auVar52
                                               ,2);
                      auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x20U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x10U) = auVar53._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x10) + 8) =
                           auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x20)
                                                ,2,0x20);
                      auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                      auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x30U);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x20U) = auVar53._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x20) + 8) =
                           auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x30)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x30U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x30) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x40)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x40U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x40U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x40) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x50)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x50U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x50U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x50) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x60)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x60U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x60U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x60) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x70)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x70U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x70U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x70) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x80)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x80U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x80U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x80) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0x90)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x90U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x90U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x90) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xa0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xa0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xa0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xa0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xb0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xb0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xb0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xb0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xc0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xc0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xc0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xc0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xd0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xd0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xd0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xd0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xe0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xe0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xe0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xe0) + 8) =
                           auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar20,*(undefined1 (*) [16])((int)pauVar28 + 0xf0)
                                                ,2,0x20);
                      auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xf0U),auVar52
                                               ,2);
                      *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xf0U) = auVar52._0_8_;
                      *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xf0) + 8) =
                           auVar52._8_8_;
                      pauVar29 = pauVar40;
                      pauVar27 = (undefined1 (*) [16])((int)pauVar27 + 0x100);
                      pauVar28 = (undefined1 (*) [16])((int)pauVar28 + 0x100);
                    }
                  }
                }
                if (pauVar29 != pauVar38) {
                  do {
                    puVar22 = *pauVar28;
                    pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                    *(float *)*pauVar29 = *(float *)*pauVar29 + fVar51 * *(float *)puVar22;
                    pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
                  } while (pauVar37 != pauVar29);
                }
              }
              else {
                pauVar28 = pauVar41;
                pauVar29 = pauVar48;
                if (uVar32 != 0) {
                  if (uVar25 == ((uint)pauVar48 & 0xff)) {
                    pauVar27 = pauVar41;
                    if (pauVar41 != pauVar43 && uVar25 != 0) {
                      do {
                        puVar22 = *pauVar29;
                        *(float *)*pauVar28 = *(float *)*pauVar28 + fVar51 * *(float *)*pauVar29;
                        puVar23 = *pauVar28;
                        pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                        pauVar28 = (undefined1 (*) [16])(puVar23 + 4);
                        pauVar27 = pauVar43;
                      } while (pauVar43 != (undefined1 (*) [16])(puVar23 + 4));
                    }
                    pauVar28 = pauVar39;
                    if (pauVar27 != pauVar39) {
                      auVar19._8_8_ = CONCAT44(fVar51,fVar51);
                      auVar19._0_8_ = CONCAT44(fVar51,fVar51);
                      do {
                        auVar52 = FloatVectorMult(auVar19,*pauVar29,2,0x20);
                        auVar54 = FloatVectorMult(auVar19,pauVar29[1],2,0x20);
                        auVar53 = FloatVectorAdd(*pauVar27,auVar52,2);
                        auVar54 = FloatVectorAdd(pauVar27[1],auVar54,2);
                        auVar52 = pauVar27[2];
                        *(longlong *)pauVar27[1] = auVar54._0_8_;
                        *(longlong *)(pauVar27[1] + 8) = auVar54._8_8_;
                        *(longlong *)*pauVar27 = auVar53._0_8_;
                        *(longlong *)(*pauVar27 + 8) = auVar53._8_8_;
                        auVar53 = FloatVectorMult(auVar19,pauVar29[2],2,0x20);
                        auVar54 = FloatVectorMult(auVar19,pauVar29[3],2,0x20);
                        auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                        auVar53 = FloatVectorAdd(pauVar27[3],auVar54,2);
                        *(longlong *)pauVar27[3] = auVar53._0_8_;
                        *(longlong *)(pauVar27[3] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[2] = auVar52._0_8_;
                        *(longlong *)(pauVar27[2] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar19,pauVar29[4],2,0x20);
                        auVar53 = FloatVectorMult(auVar19,pauVar29[5],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[4],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[5],auVar53,2);
                        *(longlong *)pauVar27[5] = auVar53._0_8_;
                        *(longlong *)(pauVar27[5] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[4] = auVar52._0_8_;
                        *(longlong *)(pauVar27[4] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar19,pauVar29[6],2,0x20);
                        auVar53 = FloatVectorMult(auVar19,pauVar29[7],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[6],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[7],auVar53,2);
                        *(longlong *)pauVar27[7] = auVar53._0_8_;
                        *(longlong *)(pauVar27[7] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[6] = auVar52._0_8_;
                        *(longlong *)(pauVar27[6] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar19,pauVar29[8],2,0x20);
                        auVar53 = FloatVectorMult(auVar19,pauVar29[9],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[8],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[9],auVar53,2);
                        *(longlong *)pauVar27[9] = auVar53._0_8_;
                        *(longlong *)(pauVar27[9] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[8] = auVar52._0_8_;
                        *(longlong *)(pauVar27[8] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar19,pauVar29[10],2,0x20);
                        auVar53 = FloatVectorMult(auVar19,pauVar29[0xb],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[10],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[0xb],auVar53,2);
                        *(longlong *)pauVar27[0xb] = auVar53._0_8_;
                        *(longlong *)(pauVar27[0xb] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[10] = auVar52._0_8_;
                        *(longlong *)(pauVar27[10] + 8) = auVar52._8_8_;
                        auVar52 = FloatVectorMult(auVar19,pauVar29[0xc],2,0x20);
                        auVar53 = FloatVectorMult(auVar19,pauVar29[0xd],2,0x20);
                        auVar52 = FloatVectorAdd(pauVar27[0xc],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[0xd],auVar53,2);
                        *(longlong *)pauVar27[0xd] = auVar53._0_8_;
                        *(longlong *)(pauVar27[0xd] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[0xc] = auVar52._0_8_;
                        *(longlong *)(pauVar27[0xc] + 8) = auVar52._8_8_;
                        pauVar42 = pauVar29 + 0xe;
                        pauVar34 = pauVar29 + 0xf;
                        pauVar29 = pauVar29 + 0x10;
                        auVar52 = FloatVectorMult(auVar19,*pauVar42,2,0x20);
                        auVar53 = FloatVectorMult(auVar19,*pauVar34,2,0x20);
                        pauVar42 = pauVar27 + 0x10;
                        auVar52 = FloatVectorAdd(pauVar27[0xe],auVar52,2);
                        auVar53 = FloatVectorAdd(pauVar27[0xf],auVar53,2);
                        *(longlong *)pauVar27[0xf] = auVar53._0_8_;
                        *(longlong *)(pauVar27[0xf] + 8) = auVar53._8_8_;
                        *(longlong *)pauVar27[0xe] = auVar52._0_8_;
                        *(longlong *)(pauVar27[0xe] + 8) = auVar52._8_8_;
                        pauVar27 = pauVar42;
                      } while (pauVar42 != pauVar39);
                    }
                  }
                  else if (pauVar40 != pauVar41) {
                    auVar55._8_8_ = CONCAT44(fVar51,fVar51);
                    auVar55._0_8_ = CONCAT44(fVar51,fVar51);
                    pauVar27 = pauVar41;
                    do {
                      auVar52 = FloatVectorMult(auVar55,*pauVar29,2,0x20);
                      auVar54 = FloatVectorMult(auVar55,pauVar29[1],2,0x20);
                      auVar53 = FloatVectorAdd(*pauVar27,auVar52,2);
                      auVar54 = FloatVectorAdd(pauVar27[1],auVar54,2);
                      auVar52 = pauVar27[2];
                      *(longlong *)pauVar27[1] = auVar54._0_8_;
                      *(longlong *)(pauVar27[1] + 8) = auVar54._8_8_;
                      *(longlong *)*pauVar27 = auVar53._0_8_;
                      *(longlong *)(*pauVar27 + 8) = auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar55,pauVar29[2],2,0x20);
                      auVar54 = FloatVectorMult(auVar55,pauVar29[3],2,0x20);
                      auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                      auVar53 = FloatVectorAdd(pauVar27[3],auVar54,2);
                      *(longlong *)pauVar27[3] = auVar53._0_8_;
                      *(longlong *)(pauVar27[3] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[2] = auVar52._0_8_;
                      *(longlong *)(pauVar27[2] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar55,pauVar29[4],2,0x20);
                      auVar53 = FloatVectorMult(auVar55,pauVar29[5],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[4],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[5],auVar53,2);
                      *(longlong *)pauVar27[5] = auVar53._0_8_;
                      *(longlong *)(pauVar27[5] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[4] = auVar52._0_8_;
                      *(longlong *)(pauVar27[4] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar55,pauVar29[6],2,0x20);
                      auVar53 = FloatVectorMult(auVar55,pauVar29[7],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[6],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[7],auVar53,2);
                      *(longlong *)pauVar27[7] = auVar53._0_8_;
                      *(longlong *)(pauVar27[7] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[6] = auVar52._0_8_;
                      *(longlong *)(pauVar27[6] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar55,pauVar29[8],2,0x20);
                      auVar53 = FloatVectorMult(auVar55,pauVar29[9],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[8],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[9],auVar53,2);
                      *(longlong *)pauVar27[9] = auVar53._0_8_;
                      *(longlong *)(pauVar27[9] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[8] = auVar52._0_8_;
                      *(longlong *)(pauVar27[8] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar55,pauVar29[10],2,0x20);
                      auVar53 = FloatVectorMult(auVar55,pauVar29[0xb],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[10],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xb],auVar53,2);
                      *(longlong *)pauVar27[0xb] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xb] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[10] = auVar52._0_8_;
                      *(longlong *)(pauVar27[10] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar55,pauVar29[0xc],2,0x20);
                      auVar53 = FloatVectorMult(auVar55,pauVar29[0xd],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[0xc],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xd],auVar53,2);
                      *(longlong *)pauVar27[0xd] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xd] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[0xc] = auVar52._0_8_;
                      *(longlong *)(pauVar27[0xc] + 8) = auVar52._8_8_;
                      pauVar28 = pauVar29 + 0xe;
                      pauVar42 = pauVar29 + 0xf;
                      pauVar29 = pauVar29 + 0x10;
                      auVar52 = FloatVectorMult(auVar55,*pauVar28,2,0x20);
                      auVar53 = FloatVectorMult(auVar55,*pauVar42,2,0x20);
                      pauVar42 = pauVar27 + 0x10;
                      auVar52 = FloatVectorAdd(pauVar27[0xe],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xf],auVar53,2);
                      *(longlong *)pauVar27[0xf] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xf] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[0xe] = auVar52._0_8_;
                      *(longlong *)(pauVar27[0xe] + 8) = auVar52._8_8_;
                      pauVar27 = pauVar42;
                      pauVar28 = pauVar40;
                    } while (pauVar42 != pauVar40);
                  }
                }
                if (pauVar28 != pauVar38) {
                  do {
                    puVar22 = *pauVar29;
                    pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
                    *(float *)*pauVar28 = *(float *)*pauVar28 + fVar51 * *(float *)puVar22;
                    pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                  } while (pauVar37 != pauVar28);
                }
              }
              uVar50 = uVar50 + 1;
              pauVar48 = (undefined1 (*) [16])(*pauVar48 + *(int *)(param_1 + 0x14) * 4);
            } while (uVar50 != uVar30);
          }
        }
        iVar49 = iVar49 + 4;
        uVar44 = uVar44 + 1;
      } while (uVar44 < *(uint *)(param_1 + 0xc));
    }
  }
  else if (*(int *)(param_1 + 0xc) != 0) {
    uVar21 = uVar47 & 0x3fffffc0;
    iVar31 = uVar21 * 4;
    iVar49 = 0;
    uVar44 = 0;
    uVar32 = uVar47 & 0x3fffffc0;
    do {
      iVar46 = param_6[2];
      pfVar33 = (float *)(param_7 + uVar44 * 4);
      iVar35 = *param_6;
      pauVar37 = (undefined1 (*) [16])(iVar35 + iVar46 * uVar44 * 4);
      fVar51 = *param_5;
      pfVar36 = (float *)(param_2[4] + param_2[6] * uVar44 * 4);
      pauVar43 = (undefined1 (*) [16])(*param_2 + param_2[2] * uVar44 * 4);
      if (param_3 == 0.0) {
        pauVar41 = (undefined1 (*) [16])(*pauVar37 + uVar47 * 4);
        if (cVar24 == '\0') {
          pauVar40 = pauVar43;
          pauVar38 = pauVar37;
          if (uVar32 != 0) {
            auVar1._8_8_ = CONCAT44(fVar51,fVar51);
            auVar1._0_8_ = CONCAT44(fVar51,fVar51);
            uVar25 = (uint)pauVar37 & 0xff;
            if (uVar25 == ((uint)pauVar43 & 0xff)) {
              if (uVar25 != 0) {
                pauVar38 = (undefined1 (*) [16])((uint)(pauVar37 + 0x10) & 0xffffff00);
              }
              pauVar48 = pauVar43;
              pauVar29 = pauVar37;
              pauVar39 = pauVar37;
              if (uVar25 != 0 && pauVar37 != pauVar38) {
                do {
                  *(float *)*pauVar29 = fVar51 * *(float *)*pauVar48;
                  puVar22 = *pauVar29;
                  pauVar40 = (undefined1 (*) [16])(*pauVar48 + 4);
                  pauVar48 = (undefined1 (*) [16])(*pauVar48 + 4);
                  pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                  pauVar39 = pauVar38;
                } while (pauVar38 != (undefined1 (*) [16])(puVar22 + 4));
              }
              while (pauVar38 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00),
                    pauVar39 != (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00)) {
                auVar52 = FloatVectorMult(auVar1,*pauVar40,2,0x20);
                *(longlong *)*pauVar39 = auVar52._0_8_;
                *(longlong *)(*pauVar39 + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[1],2,0x20);
                *(longlong *)pauVar39[1] = auVar52._0_8_;
                *(longlong *)(pauVar39[1] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[2],2,0x20);
                *(longlong *)pauVar39[2] = auVar52._0_8_;
                *(longlong *)(pauVar39[2] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[3],2,0x20);
                *(longlong *)pauVar39[3] = auVar52._0_8_;
                *(longlong *)(pauVar39[3] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[4],2,0x20);
                *(longlong *)pauVar39[4] = auVar52._0_8_;
                *(longlong *)(pauVar39[4] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[5],2,0x20);
                *(longlong *)pauVar39[5] = auVar52._0_8_;
                *(longlong *)(pauVar39[5] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[6],2,0x20);
                *(longlong *)pauVar39[6] = auVar52._0_8_;
                *(longlong *)(pauVar39[6] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[7],2,0x20);
                *(longlong *)pauVar39[7] = auVar52._0_8_;
                *(longlong *)(pauVar39[7] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[8],2,0x20);
                *(longlong *)pauVar39[8] = auVar52._0_8_;
                *(longlong *)(pauVar39[8] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[9],2,0x20);
                *(longlong *)pauVar39[9] = auVar52._0_8_;
                *(longlong *)(pauVar39[9] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[10],2,0x20);
                *(longlong *)pauVar39[10] = auVar52._0_8_;
                *(longlong *)(pauVar39[10] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[0xb],2,0x20);
                *(longlong *)pauVar39[0xb] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xb] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[0xc],2,0x20);
                *(longlong *)pauVar39[0xc] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xc] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[0xd],2,0x20);
                *(longlong *)pauVar39[0xd] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xd] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[0xe],2,0x20);
                *(longlong *)pauVar39[0xe] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xe] + 8) = auVar52._8_8_;
                pauVar38 = pauVar40 + 0xf;
                pauVar40 = pauVar40 + 0x10;
                auVar52 = FloatVectorMult(auVar1,*pauVar38,2,0x20);
                *(longlong *)pauVar39[0xf] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xf] + 8) = auVar52._8_8_;
                pauVar39 = pauVar39 + 0x10;
              }
            }
            else if (uVar21 != 0) {
              pauVar38 = (undefined1 (*) [16])(*pauVar37 + iVar31);
              pauVar39 = pauVar37;
              do {
                auVar52 = FloatVectorMult(auVar1,*pauVar40,2,0x20);
                *(longlong *)*pauVar39 = auVar52._0_8_;
                *(longlong *)(*pauVar39 + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[1],2,0x20);
                *(longlong *)pauVar39[1] = auVar52._0_8_;
                *(longlong *)(pauVar39[1] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[2],2,0x20);
                *(longlong *)pauVar39[2] = auVar52._0_8_;
                *(longlong *)(pauVar39[2] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[3],2,0x20);
                *(longlong *)pauVar39[3] = auVar52._0_8_;
                *(longlong *)(pauVar39[3] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[4],2,0x20);
                *(longlong *)pauVar39[4] = auVar52._0_8_;
                *(longlong *)(pauVar39[4] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[5],2,0x20);
                *(longlong *)pauVar39[5] = auVar52._0_8_;
                *(longlong *)(pauVar39[5] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[6],2,0x20);
                *(longlong *)pauVar39[6] = auVar52._0_8_;
                *(longlong *)(pauVar39[6] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[7],2,0x20);
                *(longlong *)pauVar39[7] = auVar52._0_8_;
                *(longlong *)(pauVar39[7] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[8],2,0x20);
                *(longlong *)pauVar39[8] = auVar52._0_8_;
                *(longlong *)(pauVar39[8] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[9],2,0x20);
                *(longlong *)pauVar39[9] = auVar52._0_8_;
                *(longlong *)(pauVar39[9] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[10],2,0x20);
                *(longlong *)pauVar39[10] = auVar52._0_8_;
                *(longlong *)(pauVar39[10] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[0xb],2,0x20);
                *(longlong *)pauVar39[0xb] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xb] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[0xc],2,0x20);
                *(longlong *)pauVar39[0xc] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xc] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[0xd],2,0x20);
                *(longlong *)pauVar39[0xd] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xd] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar1,pauVar40[0xe],2,0x20);
                *(longlong *)pauVar39[0xe] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xe] + 8) = auVar52._8_8_;
                pauVar29 = pauVar40 + 0xf;
                pauVar40 = pauVar40 + 0x10;
                pauVar48 = pauVar39 + 0x10;
                auVar52 = FloatVectorMult(auVar1,*pauVar29,2,0x20);
                *(longlong *)pauVar39[0xf] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xf] + 8) = auVar52._8_8_;
                pauVar39 = pauVar48;
              } while (pauVar48 != pauVar38);
            }
          }
          if (pauVar38 != pauVar41) {
            do {
              puVar22 = *pauVar40;
              pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
              *(float *)*pauVar38 = fVar51 * *(float *)puVar22;
              pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
            } while ((undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4) != pauVar38);
          }
        }
        else {
          pauVar40 = pauVar43;
          pauVar38 = pauVar37;
          if (uVar32 != 0) {
            uVar25 = (uint)pauVar37 & 0xff;
            if (uVar25 == ((uint)pauVar43 & 0xff)) {
              if (uVar25 != 0) {
                pauVar38 = (undefined1 (*) [16])((uint)(pauVar37 + 0x10) & 0xffffff00);
              }
              pauVar39 = pauVar43;
              pauVar48 = pauVar37;
              pauVar29 = pauVar37;
              if (uVar25 != 0 && pauVar37 != pauVar38) {
                do {
                  *(float *)*pauVar48 = fVar51 * *(float *)*pauVar39;
                  puVar22 = *pauVar48;
                  pauVar40 = (undefined1 (*) [16])(*pauVar39 + 4);
                  pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4);
                  pauVar48 = (undefined1 (*) [16])(puVar22 + 4);
                  pauVar29 = pauVar38;
                } while (pauVar38 != (undefined1 (*) [16])(puVar22 + 4));
              }
              pauVar38 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
              if (pauVar29 != pauVar38) {
                auVar5._8_8_ = CONCAT44(fVar51,fVar51);
                auVar5._0_8_ = CONCAT44(fVar51,fVar51);
                do {
                  auVar52 = FloatVectorMult(auVar5,pauVar40[1],2,0x20);
                  auVar53 = FloatVectorMult(auVar5,*pauVar40,2,0x20);
                  *(longlong *)pauVar29[1] = auVar52._0_8_;
                  *(longlong *)(pauVar29[1] + 8) = auVar52._8_8_;
                  *(longlong *)*pauVar29 = auVar53._0_8_;
                  *(longlong *)(*pauVar29 + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar5,pauVar40[2],2,0x20);
                  auVar52 = FloatVectorMult(auVar5,pauVar40[3],2,0x20);
                  *(longlong *)pauVar29[2] = auVar53._0_8_;
                  *(longlong *)(pauVar29[2] + 8) = auVar53._8_8_;
                  *(longlong *)pauVar29[3] = auVar52._0_8_;
                  *(longlong *)(pauVar29[3] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar5,pauVar40[5],2,0x20);
                  auVar53 = FloatVectorMult(auVar5,pauVar40[4],2,0x20);
                  *(longlong *)pauVar29[5] = auVar52._0_8_;
                  *(longlong *)(pauVar29[5] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar29[4] = auVar53._0_8_;
                  *(longlong *)(pauVar29[4] + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar5,pauVar40[7],2,0x20);
                  auVar53 = FloatVectorMult(auVar5,pauVar40[6],2,0x20);
                  *(longlong *)pauVar29[7] = auVar52._0_8_;
                  *(longlong *)(pauVar29[7] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar29[6] = auVar53._0_8_;
                  *(longlong *)(pauVar29[6] + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar5,pauVar40[9],2,0x20);
                  auVar53 = FloatVectorMult(auVar5,pauVar40[8],2,0x20);
                  *(longlong *)pauVar29[9] = auVar52._0_8_;
                  *(longlong *)(pauVar29[9] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar29[8] = auVar53._0_8_;
                  *(longlong *)(pauVar29[8] + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar5,pauVar40[0xb],2,0x20);
                  auVar53 = FloatVectorMult(auVar5,pauVar40[10],2,0x20);
                  *(longlong *)pauVar29[0xb] = auVar52._0_8_;
                  *(longlong *)(pauVar29[0xb] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar29[10] = auVar53._0_8_;
                  *(longlong *)(pauVar29[10] + 8) = auVar53._8_8_;
                  auVar52 = FloatVectorMult(auVar5,pauVar40[0xd],2,0x20);
                  auVar53 = FloatVectorMult(auVar5,pauVar40[0xc],2,0x20);
                  *(longlong *)pauVar29[0xd] = auVar52._0_8_;
                  *(longlong *)(pauVar29[0xd] + 8) = auVar52._8_8_;
                  *(longlong *)pauVar29[0xc] = auVar53._0_8_;
                  *(longlong *)(pauVar29[0xc] + 8) = auVar53._8_8_;
                  pauVar39 = pauVar40 + 0xf;
                  pauVar48 = pauVar40 + 0xe;
                  pauVar40 = pauVar40 + 0x10;
                  auVar52 = FloatVectorMult(auVar5,*pauVar39,2,0x20);
                  auVar53 = FloatVectorMult(auVar5,*pauVar48,2,0x20);
                  *(longlong *)pauVar29[0xf] = auVar52._0_8_;
                  *(longlong *)(pauVar29[0xf] + 8) = auVar52._8_8_;
                  pauVar39 = pauVar29 + 0x10;
                  *(longlong *)pauVar29[0xe] = auVar53._0_8_;
                  *(longlong *)(pauVar29[0xe] + 8) = auVar53._8_8_;
                  pauVar29 = pauVar39;
                } while (pauVar39 != pauVar38);
              }
            }
            else if (uVar21 != 0) {
              auVar3._8_8_ = CONCAT44(fVar51,fVar51);
              auVar3._0_8_ = CONCAT44(fVar51,fVar51);
              pauVar38 = (undefined1 (*) [16])(*pauVar37 + iVar31);
              pauVar39 = pauVar37;
              do {
                auVar52 = FloatVectorMult(auVar3,pauVar40[1],2,0x20);
                auVar53 = FloatVectorMult(auVar3,*pauVar40,2,0x20);
                *(longlong *)pauVar39[1] = auVar52._0_8_;
                *(longlong *)(pauVar39[1] + 8) = auVar52._8_8_;
                *(longlong *)*pauVar39 = auVar53._0_8_;
                *(longlong *)(*pauVar39 + 8) = auVar53._8_8_;
                auVar53 = FloatVectorMult(auVar3,pauVar40[2],2,0x20);
                auVar52 = FloatVectorMult(auVar3,pauVar40[3],2,0x20);
                *(longlong *)pauVar39[2] = auVar53._0_8_;
                *(longlong *)(pauVar39[2] + 8) = auVar53._8_8_;
                *(longlong *)pauVar39[3] = auVar52._0_8_;
                *(longlong *)(pauVar39[3] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar3,pauVar40[5],2,0x20);
                auVar53 = FloatVectorMult(auVar3,pauVar40[4],2,0x20);
                *(longlong *)pauVar39[5] = auVar52._0_8_;
                *(longlong *)(pauVar39[5] + 8) = auVar52._8_8_;
                *(longlong *)pauVar39[4] = auVar53._0_8_;
                *(longlong *)(pauVar39[4] + 8) = auVar53._8_8_;
                auVar52 = FloatVectorMult(auVar3,pauVar40[7],2,0x20);
                auVar53 = FloatVectorMult(auVar3,pauVar40[6],2,0x20);
                *(longlong *)pauVar39[7] = auVar52._0_8_;
                *(longlong *)(pauVar39[7] + 8) = auVar52._8_8_;
                *(longlong *)pauVar39[6] = auVar53._0_8_;
                *(longlong *)(pauVar39[6] + 8) = auVar53._8_8_;
                auVar52 = FloatVectorMult(auVar3,pauVar40[9],2,0x20);
                auVar53 = FloatVectorMult(auVar3,pauVar40[8],2,0x20);
                *(longlong *)pauVar39[9] = auVar52._0_8_;
                *(longlong *)(pauVar39[9] + 8) = auVar52._8_8_;
                *(longlong *)pauVar39[8] = auVar53._0_8_;
                *(longlong *)(pauVar39[8] + 8) = auVar53._8_8_;
                auVar52 = FloatVectorMult(auVar3,pauVar40[0xb],2,0x20);
                auVar53 = FloatVectorMult(auVar3,pauVar40[10],2,0x20);
                *(longlong *)pauVar39[0xb] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xb] + 8) = auVar52._8_8_;
                *(longlong *)pauVar39[10] = auVar53._0_8_;
                *(longlong *)(pauVar39[10] + 8) = auVar53._8_8_;
                auVar52 = FloatVectorMult(auVar3,pauVar40[0xd],2,0x20);
                auVar53 = FloatVectorMult(auVar3,pauVar40[0xc],2,0x20);
                *(longlong *)pauVar39[0xd] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xd] + 8) = auVar52._8_8_;
                *(longlong *)pauVar39[0xc] = auVar53._0_8_;
                *(longlong *)(pauVar39[0xc] + 8) = auVar53._8_8_;
                pauVar48 = pauVar40 + 0xf;
                pauVar29 = pauVar40 + 0xe;
                pauVar40 = pauVar40 + 0x10;
                auVar52 = FloatVectorMult(auVar3,*pauVar48,2,0x20);
                auVar53 = FloatVectorMult(auVar3,*pauVar29,2,0x20);
                *(longlong *)pauVar39[0xf] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xf] + 8) = auVar52._8_8_;
                pauVar48 = pauVar39 + 0x10;
                *(longlong *)pauVar39[0xe] = auVar53._0_8_;
                *(longlong *)(pauVar39[0xe] + 8) = auVar53._8_8_;
                pauVar39 = pauVar48;
              } while (pauVar48 != pauVar38);
            }
          }
          if (pauVar38 != pauVar41) {
            do {
              puVar22 = *pauVar40;
              pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
              *(float *)*pauVar38 = fVar51 * *(float *)puVar22;
              pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
            } while ((undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4) != pauVar38);
          }
        }
        *pfVar33 = *pfVar36 * *param_5;
        if (1 < uVar30) {
          pauVar48 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
          uVar50 = 1;
          uVar25 = (uint)pauVar37 & 0xff;
          pauVar40 = (undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4);
          pauVar38 = (undefined1 (*) [16])(*pauVar37 + iVar31);
          pauVar39 = (undefined1 (*) [16])(*pauVar43 + *(int *)(param_1 + 0x14) * 4);
          pauVar43 = (undefined1 (*) [16])((uint)(pauVar37 + 0x10) & 0xffffff00);
          do {
            pfVar45 = param_5 + uVar50;
            fVar51 = *pfVar45;
            if (cVar24 == '\0') {
              pauVar29 = pauVar37;
              pauVar28 = pauVar39;
              if (uVar32 != 0) {
                auVar8._8_8_ = CONCAT44(fVar51,fVar51);
                auVar8._0_8_ = CONCAT44(fVar51,fVar51);
                pauVar27 = pauVar37;
                if (uVar25 == ((uint)pauVar39 & 0xff)) {
                  if (pauVar37 != pauVar43 && uVar25 != 0) {
                    do {
                      puVar22 = *pauVar28;
                      pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                      *(float *)*pauVar29 = *(float *)*pauVar29 + fVar51 * *(float *)puVar22;
                      pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
                      pauVar27 = pauVar43;
                    } while (pauVar43 != pauVar29);
                  }
                  while (pauVar29 = pauVar48, pauVar27 != pauVar48) {
                    auVar52 = FloatVectorMult(auVar8,*pauVar28,2,0x20);
                    auVar52 = FloatVectorAdd(*pauVar27,auVar52,2);
                    *(longlong *)pauVar27 = auVar52._0_8_;
                    *(longlong *)((int)pauVar27 + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0x10),2,
                                              0x20);
                    auVar53 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x10U),auVar52,2
                                            );
                    auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x20U);
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x10U) = auVar53._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x10) + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0x20),2,
                                              0x20);
                    auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                    auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x30U);
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x20U) = auVar53._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x20) + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0x30),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x30U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x30) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0x40),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x40U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x40U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x40) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0x50),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x50U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x50U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x50) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0x60),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x60U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x60U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x60) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0x70),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x70U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x70U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x70) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0x80),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x80U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x80U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x80) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0x90),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x90U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x90U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x90) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0xa0),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xa0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xa0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xa0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0xb0),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xb0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xb0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xb0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0xc0),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xc0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xc0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xc0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0xd0),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xd0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xd0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xd0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0xe0),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xe0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xe0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xe0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,*(undefined1 (*) [16])((int)pauVar28 + 0xf0),2,
                                              0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xf0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xf0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xf0) + 8) = auVar52._8_8_;
                    pauVar28 = (undefined1 (*) [16])((int)pauVar28 + 0x100);
                    pauVar27 = (undefined1 (*) [16])((int)pauVar27 + 0x100);
                  }
                }
                else {
                  while (pauVar38 != pauVar27) {
                    auVar52 = FloatVectorMult(auVar8,*pauVar28,2,0x20);
                    auVar52 = FloatVectorAdd(*pauVar27,auVar52,2);
                    *(longlong *)*pauVar27 = auVar52._0_8_;
                    *(longlong *)(*pauVar27 + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[1],2,0x20);
                    auVar53 = FloatVectorAdd(pauVar27[1],auVar52,2);
                    auVar52 = pauVar27[2];
                    *(longlong *)pauVar27[1] = auVar53._0_8_;
                    *(longlong *)(pauVar27[1] + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar8,pauVar28[2],2,0x20);
                    auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                    auVar52 = pauVar27[3];
                    *(longlong *)pauVar27[2] = auVar53._0_8_;
                    *(longlong *)(pauVar27[2] + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar8,pauVar28[3],2,0x20);
                    auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                    *(longlong *)pauVar27[3] = auVar52._0_8_;
                    *(longlong *)(pauVar27[3] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[4],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[4],auVar52,2);
                    *(longlong *)pauVar27[4] = auVar52._0_8_;
                    *(longlong *)(pauVar27[4] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[5],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[5],auVar52,2);
                    *(longlong *)pauVar27[5] = auVar52._0_8_;
                    *(longlong *)(pauVar27[5] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[6],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[6],auVar52,2);
                    *(longlong *)pauVar27[6] = auVar52._0_8_;
                    *(longlong *)(pauVar27[6] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[7],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[7],auVar52,2);
                    *(longlong *)pauVar27[7] = auVar52._0_8_;
                    *(longlong *)(pauVar27[7] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[8],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[8],auVar52,2);
                    *(longlong *)pauVar27[8] = auVar52._0_8_;
                    *(longlong *)(pauVar27[8] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[9],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[9],auVar52,2);
                    *(longlong *)pauVar27[9] = auVar52._0_8_;
                    *(longlong *)(pauVar27[9] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[10],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[10],auVar52,2);
                    *(longlong *)pauVar27[10] = auVar52._0_8_;
                    *(longlong *)(pauVar27[10] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[0xb],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[0xb],auVar52,2);
                    *(longlong *)pauVar27[0xb] = auVar52._0_8_;
                    *(longlong *)(pauVar27[0xb] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[0xc],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[0xc],auVar52,2);
                    *(longlong *)pauVar27[0xc] = auVar52._0_8_;
                    *(longlong *)(pauVar27[0xc] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[0xd],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[0xd],auVar52,2);
                    *(longlong *)pauVar27[0xd] = auVar52._0_8_;
                    *(longlong *)(pauVar27[0xd] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[0xe],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[0xe],auVar52,2);
                    *(longlong *)pauVar27[0xe] = auVar52._0_8_;
                    *(longlong *)(pauVar27[0xe] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar8,pauVar28[0xf],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[0xf],auVar52,2);
                    *(longlong *)pauVar27[0xf] = auVar52._0_8_;
                    *(longlong *)(pauVar27[0xf] + 8) = auVar52._8_8_;
                    pauVar29 = pauVar38;
                    pauVar27 = pauVar27 + 0x10;
                    pauVar28 = pauVar28 + 0x10;
                  }
                }
              }
              if (pauVar29 != pauVar41) {
                do {
                  puVar22 = *pauVar28;
                  pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                  *(float *)*pauVar29 = *(float *)*pauVar29 + fVar51 * *(float *)puVar22;
                  pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
                } while (pauVar40 != pauVar29);
              }
            }
            else {
              pauVar28 = pauVar37;
              pauVar29 = pauVar39;
              if (uVar32 != 0) {
                if (uVar25 == ((uint)pauVar39 & 0xff)) {
                  pauVar27 = pauVar37;
                  if (pauVar37 != pauVar43 && uVar25 != 0) {
                    do {
                      puVar22 = *pauVar29;
                      *(float *)*pauVar28 = *(float *)*pauVar28 + fVar51 * *(float *)*pauVar29;
                      puVar23 = *pauVar28;
                      pauVar28 = (undefined1 (*) [16])(puVar23 + 4);
                      pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                      pauVar27 = pauVar43;
                    } while (pauVar43 != (undefined1 (*) [16])(puVar23 + 4));
                  }
                  pauVar28 = pauVar48;
                  if (pauVar27 != pauVar48) {
                    auVar7._8_8_ = CONCAT44(fVar51,fVar51);
                    auVar7._0_8_ = CONCAT44(fVar51,fVar51);
                    do {
                      auVar52 = FloatVectorMult(auVar7,*pauVar29,2,0x20);
                      auVar54 = FloatVectorMult(auVar7,pauVar29[1],2,0x20);
                      auVar53 = FloatVectorAdd(*pauVar27,auVar52,2);
                      auVar54 = FloatVectorAdd(pauVar27[1],auVar54,2);
                      auVar52 = pauVar27[2];
                      *(longlong *)pauVar27[1] = auVar54._0_8_;
                      *(longlong *)(pauVar27[1] + 8) = auVar54._8_8_;
                      *(longlong *)*pauVar27 = auVar53._0_8_;
                      *(longlong *)(*pauVar27 + 8) = auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar7,pauVar29[2],2,0x20);
                      auVar54 = FloatVectorMult(auVar7,pauVar29[3],2,0x20);
                      auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                      auVar53 = FloatVectorAdd(pauVar27[3],auVar54,2);
                      *(longlong *)pauVar27[3] = auVar53._0_8_;
                      *(longlong *)(pauVar27[3] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[2] = auVar52._0_8_;
                      *(longlong *)(pauVar27[2] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar7,pauVar29[4],2,0x20);
                      auVar53 = FloatVectorMult(auVar7,pauVar29[5],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[4],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[5],auVar53,2);
                      *(longlong *)pauVar27[5] = auVar53._0_8_;
                      *(longlong *)(pauVar27[5] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[4] = auVar52._0_8_;
                      *(longlong *)(pauVar27[4] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar7,pauVar29[6],2,0x20);
                      auVar53 = FloatVectorMult(auVar7,pauVar29[7],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[6],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[7],auVar53,2);
                      *(longlong *)pauVar27[7] = auVar53._0_8_;
                      *(longlong *)(pauVar27[7] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[6] = auVar52._0_8_;
                      *(longlong *)(pauVar27[6] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar7,pauVar29[8],2,0x20);
                      auVar53 = FloatVectorMult(auVar7,pauVar29[9],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[8],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[9],auVar53,2);
                      *(longlong *)pauVar27[9] = auVar53._0_8_;
                      *(longlong *)(pauVar27[9] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[8] = auVar52._0_8_;
                      *(longlong *)(pauVar27[8] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar7,pauVar29[10],2,0x20);
                      auVar53 = FloatVectorMult(auVar7,pauVar29[0xb],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[10],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xb],auVar53,2);
                      *(longlong *)pauVar27[0xb] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xb] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[10] = auVar52._0_8_;
                      *(longlong *)(pauVar27[10] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar7,pauVar29[0xc],2,0x20);
                      auVar53 = FloatVectorMult(auVar7,pauVar29[0xd],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[0xc],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xd],auVar53,2);
                      *(longlong *)pauVar27[0xd] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xd] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[0xc] = auVar52._0_8_;
                      *(longlong *)(pauVar27[0xc] + 8) = auVar52._8_8_;
                      pauVar42 = pauVar29 + 0xe;
                      pauVar34 = pauVar29 + 0xf;
                      pauVar29 = pauVar29 + 0x10;
                      auVar52 = FloatVectorMult(auVar7,*pauVar42,2,0x20);
                      auVar53 = FloatVectorMult(auVar7,*pauVar34,2,0x20);
                      pauVar42 = pauVar27 + 0x10;
                      auVar52 = FloatVectorAdd(pauVar27[0xe],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xf],auVar53,2);
                      *(longlong *)pauVar27[0xf] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xf] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[0xe] = auVar52._0_8_;
                      *(longlong *)(pauVar27[0xe] + 8) = auVar52._8_8_;
                      pauVar27 = pauVar42;
                    } while (pauVar42 != pauVar48);
                  }
                }
                else if (pauVar38 != pauVar37) {
                  auVar9._8_8_ = CONCAT44(fVar51,fVar51);
                  auVar9._0_8_ = CONCAT44(fVar51,fVar51);
                  pauVar27 = pauVar37;
                  do {
                    auVar52 = FloatVectorMult(auVar9,*pauVar29,2,0x20);
                    auVar54 = FloatVectorMult(auVar9,pauVar29[1],2,0x20);
                    auVar53 = FloatVectorAdd(*pauVar27,auVar52,2);
                    auVar54 = FloatVectorAdd(pauVar27[1],auVar54,2);
                    auVar52 = pauVar27[2];
                    *(longlong *)pauVar27[1] = auVar54._0_8_;
                    *(longlong *)(pauVar27[1] + 8) = auVar54._8_8_;
                    *(longlong *)*pauVar27 = auVar53._0_8_;
                    *(longlong *)(*pauVar27 + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar9,pauVar29[2],2,0x20);
                    auVar54 = FloatVectorMult(auVar9,pauVar29[3],2,0x20);
                    auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                    auVar53 = FloatVectorAdd(pauVar27[3],auVar54,2);
                    *(longlong *)pauVar27[3] = auVar53._0_8_;
                    *(longlong *)(pauVar27[3] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[2] = auVar52._0_8_;
                    *(longlong *)(pauVar27[2] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar9,pauVar29[4],2,0x20);
                    auVar53 = FloatVectorMult(auVar9,pauVar29[5],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[4],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[5],auVar53,2);
                    *(longlong *)pauVar27[5] = auVar53._0_8_;
                    *(longlong *)(pauVar27[5] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[4] = auVar52._0_8_;
                    *(longlong *)(pauVar27[4] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar9,pauVar29[6],2,0x20);
                    auVar53 = FloatVectorMult(auVar9,pauVar29[7],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[6],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[7],auVar53,2);
                    *(longlong *)pauVar27[7] = auVar53._0_8_;
                    *(longlong *)(pauVar27[7] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[6] = auVar52._0_8_;
                    *(longlong *)(pauVar27[6] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar9,pauVar29[8],2,0x20);
                    auVar53 = FloatVectorMult(auVar9,pauVar29[9],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[8],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[9],auVar53,2);
                    *(longlong *)pauVar27[9] = auVar53._0_8_;
                    *(longlong *)(pauVar27[9] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[8] = auVar52._0_8_;
                    *(longlong *)(pauVar27[8] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar9,pauVar29[10],2,0x20);
                    auVar53 = FloatVectorMult(auVar9,pauVar29[0xb],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[10],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[0xb],auVar53,2);
                    *(longlong *)pauVar27[0xb] = auVar53._0_8_;
                    *(longlong *)(pauVar27[0xb] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[10] = auVar52._0_8_;
                    *(longlong *)(pauVar27[10] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar9,pauVar29[0xc],2,0x20);
                    auVar53 = FloatVectorMult(auVar9,pauVar29[0xd],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[0xc],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[0xd],auVar53,2);
                    *(longlong *)pauVar27[0xd] = auVar53._0_8_;
                    *(longlong *)(pauVar27[0xd] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[0xc] = auVar52._0_8_;
                    *(longlong *)(pauVar27[0xc] + 8) = auVar52._8_8_;
                    pauVar28 = pauVar29 + 0xe;
                    pauVar42 = pauVar29 + 0xf;
                    pauVar29 = pauVar29 + 0x10;
                    auVar52 = FloatVectorMult(auVar9,*pauVar28,2,0x20);
                    auVar53 = FloatVectorMult(auVar9,*pauVar42,2,0x20);
                    pauVar42 = pauVar27 + 0x10;
                    auVar52 = FloatVectorAdd(pauVar27[0xe],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[0xf],auVar53,2);
                    *(longlong *)pauVar27[0xf] = auVar53._0_8_;
                    *(longlong *)(pauVar27[0xf] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[0xe] = auVar52._0_8_;
                    *(longlong *)(pauVar27[0xe] + 8) = auVar52._8_8_;
                    pauVar27 = pauVar42;
                    pauVar28 = pauVar38;
                  } while (pauVar42 != pauVar38);
                }
              }
              if (pauVar28 != pauVar41) {
                do {
                  puVar22 = *pauVar29;
                  pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
                  *(float *)*pauVar28 = *(float *)*pauVar28 + fVar51 * *(float *)puVar22;
                  pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                } while (pauVar40 != pauVar28);
              }
            }
            pfVar26 = pfVar36 + uVar50;
            uVar50 = uVar50 + 1;
            *pfVar33 = *pfVar33 + *pfVar26 * *pfVar45;
            pauVar39 = (undefined1 (*) [16])(*pauVar39 + *(int *)(param_1 + 0x14) * 4);
          } while (uVar50 != uVar30);
        }
      }
      else {
        fVar51 = fVar51 * param_3;
        pauVar41 = (undefined1 (*) [16])(*pauVar37 + uVar47 * 4);
        if (cVar24 == '\0') {
          pauVar40 = pauVar37;
          pauVar38 = pauVar43;
          if (uVar32 != 0) {
            auVar2._8_8_ = CONCAT44(fVar51,fVar51);
            auVar2._0_8_ = CONCAT44(fVar51,fVar51);
            if (((uint)pauVar37 & 0xff) == ((uint)pauVar43 & 0xff)) {
              pauVar39 = pauVar37;
              if (((uint)pauVar37 & 0xff) == 0) {
LAB_0049efea:
                pauVar40 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
                if (pauVar39 == pauVar40) goto joined_r0x0049e300;
              }
              else {
                pauVar39 = (undefined1 (*) [16])((uint)(pauVar37 + 0x10) & 0xffffff00);
                pauVar40 = pauVar43;
                pauVar48 = pauVar37;
                if (pauVar37 != pauVar39) {
                  do {
                    pauVar38 = (undefined1 (*) [16])(*pauVar40 + 4);
                    *(float *)*pauVar48 = *(float *)*pauVar48 + fVar51 * *(float *)*pauVar40;
                    puVar22 = *pauVar48;
                    pauVar40 = pauVar38;
                    pauVar48 = (undefined1 (*) [16])(puVar22 + 4);
                  } while (pauVar39 != (undefined1 (*) [16])(puVar22 + 4));
                  goto LAB_0049efea;
                }
                pauVar40 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
                pauVar39 = pauVar37;
                if (pauVar37 == pauVar40) goto joined_r0x0049e300;
              }
              do {
                pauVar40 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
                auVar52 = FloatVectorMult(auVar2,*pauVar38,2,0x20);
                auVar52 = FloatVectorAdd(*pauVar39,auVar52,2);
                *(longlong *)*pauVar39 = auVar52._0_8_;
                *(longlong *)(*pauVar39 + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[1],2,0x20);
                auVar53 = FloatVectorAdd(pauVar39[1],auVar52,2);
                auVar52 = pauVar39[2];
                *(longlong *)pauVar39[1] = auVar53._0_8_;
                *(longlong *)(pauVar39[1] + 8) = auVar53._8_8_;
                auVar53 = FloatVectorMult(auVar2,pauVar38[2],2,0x20);
                auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                auVar52 = pauVar39[3];
                *(longlong *)pauVar39[2] = auVar53._0_8_;
                *(longlong *)(pauVar39[2] + 8) = auVar53._8_8_;
                auVar53 = FloatVectorMult(auVar2,pauVar38[3],2,0x20);
                auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                *(longlong *)pauVar39[3] = auVar52._0_8_;
                *(longlong *)(pauVar39[3] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[4],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[4],auVar52,2);
                *(longlong *)pauVar39[4] = auVar52._0_8_;
                *(longlong *)(pauVar39[4] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[5],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[5],auVar52,2);
                *(longlong *)pauVar39[5] = auVar52._0_8_;
                *(longlong *)(pauVar39[5] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[6],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[6],auVar52,2);
                *(longlong *)pauVar39[6] = auVar52._0_8_;
                *(longlong *)(pauVar39[6] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[7],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[7],auVar52,2);
                *(longlong *)pauVar39[7] = auVar52._0_8_;
                *(longlong *)(pauVar39[7] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[8],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[8],auVar52,2);
                *(longlong *)pauVar39[8] = auVar52._0_8_;
                *(longlong *)(pauVar39[8] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[9],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[9],auVar52,2);
                *(longlong *)pauVar39[9] = auVar52._0_8_;
                *(longlong *)(pauVar39[9] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[10],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[10],auVar52,2);
                *(longlong *)pauVar39[10] = auVar52._0_8_;
                *(longlong *)(pauVar39[10] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[0xb],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xb],auVar52,2);
                *(longlong *)pauVar39[0xb] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xb] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[0xc],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xc],auVar52,2);
                *(longlong *)pauVar39[0xc] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xc] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[0xd],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xd],auVar52,2);
                *(longlong *)pauVar39[0xd] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xd] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[0xe],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xe],auVar52,2);
                *(longlong *)pauVar39[0xe] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xe] + 8) = auVar52._8_8_;
                pauVar48 = pauVar38 + 0x10;
                pauVar29 = pauVar39 + 0x10;
                auVar52 = FloatVectorMult(auVar2,pauVar38[0xf],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xf],auVar52,2);
                *(longlong *)pauVar39[0xf] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xf] + 8) = auVar52._8_8_;
                pauVar38 = pauVar48;
                pauVar39 = pauVar29;
              } while (pauVar29 != pauVar40);
            }
            else if (uVar21 != 0) {
              pauVar40 = (undefined1 (*) [16])(*pauVar37 + iVar31);
              pauVar39 = pauVar37;
              do {
                auVar52 = FloatVectorMult(auVar2,*pauVar38,2,0x20);
                auVar52 = FloatVectorAdd(*pauVar39,auVar52,2);
                *(longlong *)*pauVar39 = auVar52._0_8_;
                *(longlong *)(*pauVar39 + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[1],2,0x20);
                auVar53 = FloatVectorAdd(pauVar39[1],auVar52,2);
                auVar52 = pauVar39[2];
                *(longlong *)pauVar39[1] = auVar53._0_8_;
                *(longlong *)(pauVar39[1] + 8) = auVar53._8_8_;
                auVar53 = FloatVectorMult(auVar2,pauVar38[2],2,0x20);
                auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                auVar52 = pauVar39[3];
                *(longlong *)pauVar39[2] = auVar53._0_8_;
                *(longlong *)(pauVar39[2] + 8) = auVar53._8_8_;
                auVar53 = FloatVectorMult(auVar2,pauVar38[3],2,0x20);
                auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                *(longlong *)pauVar39[3] = auVar52._0_8_;
                *(longlong *)(pauVar39[3] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[4],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[4],auVar52,2);
                *(longlong *)pauVar39[4] = auVar52._0_8_;
                *(longlong *)(pauVar39[4] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[5],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[5],auVar52,2);
                *(longlong *)pauVar39[5] = auVar52._0_8_;
                *(longlong *)(pauVar39[5] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[6],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[6],auVar52,2);
                *(longlong *)pauVar39[6] = auVar52._0_8_;
                *(longlong *)(pauVar39[6] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[7],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[7],auVar52,2);
                *(longlong *)pauVar39[7] = auVar52._0_8_;
                *(longlong *)(pauVar39[7] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[8],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[8],auVar52,2);
                *(longlong *)pauVar39[8] = auVar52._0_8_;
                *(longlong *)(pauVar39[8] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[9],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[9],auVar52,2);
                *(longlong *)pauVar39[9] = auVar52._0_8_;
                *(longlong *)(pauVar39[9] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[10],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[10],auVar52,2);
                *(longlong *)pauVar39[10] = auVar52._0_8_;
                *(longlong *)(pauVar39[10] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[0xb],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xb],auVar52,2);
                *(longlong *)pauVar39[0xb] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xb] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[0xc],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xc],auVar52,2);
                *(longlong *)pauVar39[0xc] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xc] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[0xd],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xd],auVar52,2);
                *(longlong *)pauVar39[0xd] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xd] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar2,pauVar38[0xe],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xe],auVar52,2);
                *(longlong *)pauVar39[0xe] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xe] + 8) = auVar52._8_8_;
                pauVar48 = pauVar38 + 0xf;
                pauVar38 = pauVar38 + 0x10;
                pauVar29 = pauVar39 + 0x10;
                auVar52 = FloatVectorMult(auVar2,*pauVar48,2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xf],auVar52,2);
                *(longlong *)pauVar39[0xf] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xf] + 8) = auVar52._8_8_;
                pauVar39 = pauVar29;
              } while (pauVar29 != pauVar40);
            }
          }
joined_r0x0049e300:
          if (pauVar40 != pauVar41) {
            do {
              puVar22 = *pauVar38;
              pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
              *(float *)*pauVar40 = *(float *)*pauVar40 + fVar51 * *(float *)puVar22;
              pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
            } while ((undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4) != pauVar40);
          }
        }
        else {
          pauVar40 = pauVar37;
          pauVar38 = pauVar43;
          if (uVar32 != 0) {
            uVar25 = (uint)pauVar37 & 0xff;
            if (uVar25 == ((uint)pauVar43 & 0xff)) {
              pauVar39 = pauVar37;
              if (uVar25 != 0) {
                pauVar39 = (undefined1 (*) [16])((uint)(pauVar37 + 0x10) & 0xffffff00);
              }
              pauVar48 = pauVar43;
              pauVar29 = pauVar37;
              if (uVar25 != 0 && pauVar37 != pauVar39) {
                do {
                  *(float *)*pauVar29 = *(float *)*pauVar29 + fVar51 * *(float *)*pauVar48;
                  puVar22 = *pauVar29;
                  pauVar38 = (undefined1 (*) [16])(*pauVar48 + 4);
                  pauVar48 = (undefined1 (*) [16])(*pauVar48 + 4);
                  pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                  pauVar40 = pauVar39;
                } while (pauVar39 != (undefined1 (*) [16])(puVar22 + 4));
              }
              pauVar39 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
              if (pauVar40 != pauVar39) {
                auVar6._8_8_ = CONCAT44(fVar51,fVar51);
                auVar6._0_8_ = CONCAT44(fVar51,fVar51);
                pauVar48 = pauVar40;
                do {
                  auVar52 = FloatVectorMult(auVar6,*pauVar38,2,0x20);
                  auVar54 = FloatVectorMult(auVar6,pauVar38[1],2,0x20);
                  auVar53 = FloatVectorAdd(*pauVar48,auVar52,2);
                  auVar54 = FloatVectorAdd(pauVar48[1],auVar54,2);
                  auVar52 = pauVar48[2];
                  *(longlong *)pauVar48[1] = auVar54._0_8_;
                  *(longlong *)(pauVar48[1] + 8) = auVar54._8_8_;
                  *(longlong *)*pauVar48 = auVar53._0_8_;
                  *(longlong *)(*pauVar48 + 8) = auVar53._8_8_;
                  auVar53 = FloatVectorMult(auVar6,pauVar38[2],2,0x20);
                  auVar54 = FloatVectorMult(auVar6,pauVar38[3],2,0x20);
                  auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                  auVar53 = FloatVectorAdd(pauVar48[3],auVar54,2);
                  *(longlong *)pauVar48[3] = auVar53._0_8_;
                  *(longlong *)(pauVar48[3] + 8) = auVar53._8_8_;
                  *(longlong *)pauVar48[2] = auVar52._0_8_;
                  *(longlong *)(pauVar48[2] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar6,pauVar38[4],2,0x20);
                  auVar53 = FloatVectorMult(auVar6,pauVar38[5],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar48[4],auVar52,2);
                  auVar53 = FloatVectorAdd(pauVar48[5],auVar53,2);
                  *(longlong *)pauVar48[5] = auVar53._0_8_;
                  *(longlong *)(pauVar48[5] + 8) = auVar53._8_8_;
                  *(longlong *)pauVar48[4] = auVar52._0_8_;
                  *(longlong *)(pauVar48[4] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar6,pauVar38[6],2,0x20);
                  auVar53 = FloatVectorMult(auVar6,pauVar38[7],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar48[6],auVar52,2);
                  auVar53 = FloatVectorAdd(pauVar48[7],auVar53,2);
                  *(longlong *)pauVar48[7] = auVar53._0_8_;
                  *(longlong *)(pauVar48[7] + 8) = auVar53._8_8_;
                  *(longlong *)pauVar48[6] = auVar52._0_8_;
                  *(longlong *)(pauVar48[6] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar6,pauVar38[8],2,0x20);
                  auVar53 = FloatVectorMult(auVar6,pauVar38[9],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar48[8],auVar52,2);
                  auVar53 = FloatVectorAdd(pauVar48[9],auVar53,2);
                  *(longlong *)pauVar48[9] = auVar53._0_8_;
                  *(longlong *)(pauVar48[9] + 8) = auVar53._8_8_;
                  *(longlong *)pauVar48[8] = auVar52._0_8_;
                  *(longlong *)(pauVar48[8] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar6,pauVar38[10],2,0x20);
                  auVar53 = FloatVectorMult(auVar6,pauVar38[0xb],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar48[10],auVar52,2);
                  auVar53 = FloatVectorAdd(pauVar48[0xb],auVar53,2);
                  *(longlong *)pauVar48[0xb] = auVar53._0_8_;
                  *(longlong *)(pauVar48[0xb] + 8) = auVar53._8_8_;
                  *(longlong *)pauVar48[10] = auVar52._0_8_;
                  *(longlong *)(pauVar48[10] + 8) = auVar52._8_8_;
                  auVar52 = FloatVectorMult(auVar6,pauVar38[0xc],2,0x20);
                  auVar53 = FloatVectorMult(auVar6,pauVar38[0xd],2,0x20);
                  auVar52 = FloatVectorAdd(pauVar48[0xc],auVar52,2);
                  auVar53 = FloatVectorAdd(pauVar48[0xd],auVar53,2);
                  *(longlong *)pauVar48[0xd] = auVar53._0_8_;
                  *(longlong *)(pauVar48[0xd] + 8) = auVar53._8_8_;
                  *(longlong *)pauVar48[0xc] = auVar52._0_8_;
                  *(longlong *)(pauVar48[0xc] + 8) = auVar52._8_8_;
                  pauVar40 = pauVar38 + 0xe;
                  pauVar29 = pauVar38 + 0xf;
                  pauVar38 = pauVar38 + 0x10;
                  auVar52 = FloatVectorMult(auVar6,*pauVar40,2,0x20);
                  auVar53 = FloatVectorMult(auVar6,*pauVar29,2,0x20);
                  pauVar29 = pauVar48 + 0x10;
                  auVar52 = FloatVectorAdd(pauVar48[0xe],auVar52,2);
                  auVar53 = FloatVectorAdd(pauVar48[0xf],auVar53,2);
                  *(longlong *)pauVar48[0xf] = auVar53._0_8_;
                  *(longlong *)(pauVar48[0xf] + 8) = auVar53._8_8_;
                  *(longlong *)pauVar48[0xe] = auVar52._0_8_;
                  *(longlong *)(pauVar48[0xe] + 8) = auVar52._8_8_;
                  pauVar48 = pauVar29;
                  pauVar40 = pauVar39;
                } while (pauVar29 != pauVar39);
              }
            }
            else if (uVar21 != 0) {
              pauVar40 = (undefined1 (*) [16])(*pauVar37 + iVar31);
              auVar4._8_8_ = CONCAT44(fVar51,fVar51);
              auVar4._0_8_ = CONCAT44(fVar51,fVar51);
              pauVar39 = pauVar37;
              do {
                auVar52 = FloatVectorMult(auVar4,*pauVar38,2,0x20);
                auVar54 = FloatVectorMult(auVar4,pauVar38[1],2,0x20);
                auVar53 = FloatVectorAdd(*pauVar39,auVar52,2);
                auVar54 = FloatVectorAdd(pauVar39[1],auVar54,2);
                auVar52 = pauVar39[2];
                *(longlong *)pauVar39[1] = auVar54._0_8_;
                *(longlong *)(pauVar39[1] + 8) = auVar54._8_8_;
                *(longlong *)*pauVar39 = auVar53._0_8_;
                *(longlong *)(*pauVar39 + 8) = auVar53._8_8_;
                auVar53 = FloatVectorMult(auVar4,pauVar38[2],2,0x20);
                auVar54 = FloatVectorMult(auVar4,pauVar38[3],2,0x20);
                auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                auVar53 = FloatVectorAdd(pauVar39[3],auVar54,2);
                *(longlong *)pauVar39[3] = auVar53._0_8_;
                *(longlong *)(pauVar39[3] + 8) = auVar53._8_8_;
                *(longlong *)pauVar39[2] = auVar52._0_8_;
                *(longlong *)(pauVar39[2] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar4,pauVar38[4],2,0x20);
                auVar53 = FloatVectorMult(auVar4,pauVar38[5],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[4],auVar52,2);
                auVar53 = FloatVectorAdd(pauVar39[5],auVar53,2);
                *(longlong *)pauVar39[5] = auVar53._0_8_;
                *(longlong *)(pauVar39[5] + 8) = auVar53._8_8_;
                *(longlong *)pauVar39[4] = auVar52._0_8_;
                *(longlong *)(pauVar39[4] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar4,pauVar38[6],2,0x20);
                auVar53 = FloatVectorMult(auVar4,pauVar38[7],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[6],auVar52,2);
                auVar53 = FloatVectorAdd(pauVar39[7],auVar53,2);
                *(longlong *)pauVar39[7] = auVar53._0_8_;
                *(longlong *)(pauVar39[7] + 8) = auVar53._8_8_;
                *(longlong *)pauVar39[6] = auVar52._0_8_;
                *(longlong *)(pauVar39[6] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar4,pauVar38[8],2,0x20);
                auVar53 = FloatVectorMult(auVar4,pauVar38[9],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[8],auVar52,2);
                auVar53 = FloatVectorAdd(pauVar39[9],auVar53,2);
                *(longlong *)pauVar39[9] = auVar53._0_8_;
                *(longlong *)(pauVar39[9] + 8) = auVar53._8_8_;
                *(longlong *)pauVar39[8] = auVar52._0_8_;
                *(longlong *)(pauVar39[8] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar4,pauVar38[10],2,0x20);
                auVar53 = FloatVectorMult(auVar4,pauVar38[0xb],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[10],auVar52,2);
                auVar53 = FloatVectorAdd(pauVar39[0xb],auVar53,2);
                *(longlong *)pauVar39[0xb] = auVar53._0_8_;
                *(longlong *)(pauVar39[0xb] + 8) = auVar53._8_8_;
                *(longlong *)pauVar39[10] = auVar52._0_8_;
                *(longlong *)(pauVar39[10] + 8) = auVar52._8_8_;
                auVar52 = FloatVectorMult(auVar4,pauVar38[0xc],2,0x20);
                auVar53 = FloatVectorMult(auVar4,pauVar38[0xd],2,0x20);
                auVar52 = FloatVectorAdd(pauVar39[0xc],auVar52,2);
                auVar53 = FloatVectorAdd(pauVar39[0xd],auVar53,2);
                *(longlong *)pauVar39[0xd] = auVar53._0_8_;
                *(longlong *)(pauVar39[0xd] + 8) = auVar53._8_8_;
                *(longlong *)pauVar39[0xc] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xc] + 8) = auVar52._8_8_;
                pauVar48 = pauVar38 + 0xe;
                pauVar29 = pauVar38 + 0xf;
                pauVar38 = pauVar38 + 0x10;
                auVar52 = FloatVectorMult(auVar4,*pauVar48,2,0x20);
                auVar53 = FloatVectorMult(auVar4,*pauVar29,2,0x20);
                pauVar48 = pauVar39 + 0x10;
                auVar52 = FloatVectorAdd(pauVar39[0xe],auVar52,2);
                auVar53 = FloatVectorAdd(pauVar39[0xf],auVar53,2);
                *(longlong *)pauVar39[0xf] = auVar53._0_8_;
                *(longlong *)(pauVar39[0xf] + 8) = auVar53._8_8_;
                *(longlong *)pauVar39[0xe] = auVar52._0_8_;
                *(longlong *)(pauVar39[0xe] + 8) = auVar52._8_8_;
                pauVar39 = pauVar48;
              } while (pauVar48 != pauVar40);
            }
          }
          if (pauVar40 != pauVar41) {
            do {
              puVar22 = *pauVar38;
              pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
              *(float *)*pauVar40 = *(float *)*pauVar40 + fVar51 * *(float *)puVar22;
              pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4);
            } while ((undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4) != pauVar40);
          }
        }
        *pfVar33 = *pfVar33 + *pfVar36 * *param_5 * param_3;
        if (1 < uVar30) {
          uVar25 = (uint)pauVar37 & 0xff;
          pauVar38 = (undefined1 (*) [16])((uint)pauVar41 & 0xffffff00);
          uVar50 = 1;
          pauVar40 = (undefined1 (*) [16])(iVar46 * iVar49 + iVar35 + uVar47 * 4);
          pauVar39 = (undefined1 (*) [16])(*pauVar37 + iVar31);
          pauVar43 = (undefined1 (*) [16])(*pauVar43 + *(int *)(param_1 + 0x14) * 4);
          pauVar48 = (undefined1 (*) [16])((uint)(pauVar37 + 0x10) & 0xffffff00);
          do {
            pfVar45 = param_5 + uVar50;
            fVar51 = *pfVar45 * param_3;
            if (cVar24 == '\0') {
              pauVar29 = pauVar37;
              pauVar28 = pauVar43;
              if (uVar32 != 0) {
                auVar11._8_8_ = CONCAT44(fVar51,fVar51);
                auVar11._0_8_ = CONCAT44(fVar51,fVar51);
                pauVar27 = pauVar37;
                if (uVar25 == ((uint)pauVar43 & 0xff)) {
                  if (pauVar37 != pauVar48 && uVar25 != 0) {
                    do {
                      puVar22 = *pauVar28;
                      *(float *)*pauVar29 = *(float *)*pauVar29 + fVar51 * *(float *)*pauVar28;
                      puVar23 = *pauVar29;
                      pauVar29 = (undefined1 (*) [16])(puVar23 + 4);
                      pauVar28 = (undefined1 (*) [16])(puVar22 + 4);
                      pauVar27 = pauVar48;
                    } while (pauVar48 != (undefined1 (*) [16])(puVar23 + 4));
                  }
                  while (pauVar29 = pauVar38, pauVar27 != pauVar38) {
                    auVar52 = FloatVectorMult(auVar11,*pauVar28,2,0x20);
                    auVar52 = FloatVectorAdd(*pauVar27,auVar52,2);
                    *(longlong *)pauVar27 = auVar52._0_8_;
                    *(longlong *)((int)pauVar27 + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x10),2
                                              ,0x20);
                    auVar53 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x10U),auVar52,2
                                            );
                    auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x20U);
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x10U) = auVar53._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x10) + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x20),2
                                              ,0x20);
                    auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                    auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x30U);
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x20U) = auVar53._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x20) + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x30),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x30U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x30) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x40),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x40U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x40U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x40) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x50),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x50U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x50U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x50) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x60),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x60U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x60U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x60) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x70),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x70U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x70U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x70) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x80),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x80U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x80U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x80) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x90),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x90U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x90U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x90) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xa0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xa0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xa0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xa0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xb0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xb0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xb0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xb0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xc0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xc0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xc0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xc0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xd0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xd0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xd0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xd0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xe0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xe0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xe0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xe0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xf0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xf0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xf0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xf0) + 8) = auVar52._8_8_;
                    pauVar27 = (undefined1 (*) [16])((int)pauVar27 + 0x100);
                    pauVar28 = (undefined1 (*) [16])((int)pauVar28 + 0x100);
                  }
                }
                else {
                  while (pauVar39 != pauVar27) {
                    auVar52 = FloatVectorMult(auVar11,*pauVar28,2,0x20);
                    auVar52 = FloatVectorAdd(*pauVar27,auVar52,2);
                    *(longlong *)pauVar27 = auVar52._0_8_;
                    *(longlong *)((int)pauVar27 + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x10),2
                                              ,0x20);
                    auVar53 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x10U),auVar52,2
                                            );
                    auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x20U);
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x10U) = auVar53._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x10) + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x20),2
                                              ,0x20);
                    auVar53 = FloatVectorAdd(auVar52,auVar53,2);
                    auVar52 = *(undefined1 (*) [16])((int)pauVar27 + 0x30U);
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x20U) = auVar53._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x20) + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x30),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x30U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x30) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x40),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x40U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x40U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x40) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x50),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x50U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x50U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x50) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x60),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x60U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x60U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x60) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x70),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x70U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x70U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x70) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x80),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x80U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x80U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x80) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0x90),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0x90U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0x90U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0x90) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xa0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xa0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xa0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xa0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xb0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xb0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xb0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xb0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xc0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xc0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xc0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xc0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xd0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xd0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xd0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xd0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xe0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xe0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xe0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xe0) + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar11,*(undefined1 (*) [16])((int)pauVar28 + 0xf0),2
                                              ,0x20);
                    auVar52 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar27 + 0xf0U),auVar52,2
                                            );
                    *(longlong *)*(undefined1 (*) [16])((int)pauVar27 + 0xf0U) = auVar52._0_8_;
                    *(longlong *)(*(undefined1 (*) [16])((int)pauVar27 + 0xf0) + 8) = auVar52._8_8_;
                    pauVar29 = pauVar39;
                    pauVar27 = (undefined1 (*) [16])((int)pauVar27 + 0x100);
                    pauVar28 = (undefined1 (*) [16])((int)pauVar28 + 0x100);
                  }
                }
              }
              if (pauVar29 != pauVar41) {
                do {
                  puVar22 = *pauVar28;
                  pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                  *(float *)*pauVar29 = *(float *)*pauVar29 + fVar51 * *(float *)puVar22;
                  pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
                } while (pauVar40 != pauVar29);
              }
            }
            else {
              pauVar28 = pauVar37;
              pauVar29 = pauVar43;
              if (uVar32 != 0) {
                if (uVar25 == ((uint)pauVar43 & 0xff)) {
                  pauVar27 = pauVar37;
                  if (pauVar37 != pauVar48 && uVar25 != 0) {
                    do {
                      puVar22 = *pauVar29;
                      *(float *)*pauVar28 = *(float *)*pauVar28 + fVar51 * *(float *)*pauVar29;
                      puVar23 = *pauVar28;
                      pauVar28 = (undefined1 (*) [16])(puVar23 + 4);
                      pauVar29 = (undefined1 (*) [16])(puVar22 + 4);
                      pauVar27 = pauVar48;
                    } while (pauVar48 != (undefined1 (*) [16])(puVar23 + 4));
                  }
                  pauVar28 = pauVar38;
                  if (pauVar27 != pauVar38) {
                    auVar10._8_8_ = CONCAT44(fVar51,fVar51);
                    auVar10._0_8_ = CONCAT44(fVar51,fVar51);
                    do {
                      auVar52 = FloatVectorMult(auVar10,*pauVar29,2,0x20);
                      auVar54 = FloatVectorMult(auVar10,pauVar29[1],2,0x20);
                      auVar53 = FloatVectorAdd(*pauVar27,auVar52,2);
                      auVar54 = FloatVectorAdd(pauVar27[1],auVar54,2);
                      auVar52 = pauVar27[2];
                      *(longlong *)pauVar27[1] = auVar54._0_8_;
                      *(longlong *)(pauVar27[1] + 8) = auVar54._8_8_;
                      *(longlong *)*pauVar27 = auVar53._0_8_;
                      *(longlong *)(*pauVar27 + 8) = auVar53._8_8_;
                      auVar53 = FloatVectorMult(auVar10,pauVar29[2],2,0x20);
                      auVar54 = FloatVectorMult(auVar10,pauVar29[3],2,0x20);
                      auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                      auVar53 = FloatVectorAdd(pauVar27[3],auVar54,2);
                      *(longlong *)pauVar27[3] = auVar53._0_8_;
                      *(longlong *)(pauVar27[3] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[2] = auVar52._0_8_;
                      *(longlong *)(pauVar27[2] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar10,pauVar29[4],2,0x20);
                      auVar53 = FloatVectorMult(auVar10,pauVar29[5],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[4],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[5],auVar53,2);
                      *(longlong *)pauVar27[5] = auVar53._0_8_;
                      *(longlong *)(pauVar27[5] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[4] = auVar52._0_8_;
                      *(longlong *)(pauVar27[4] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar10,pauVar29[6],2,0x20);
                      auVar53 = FloatVectorMult(auVar10,pauVar29[7],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[6],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[7],auVar53,2);
                      *(longlong *)pauVar27[7] = auVar53._0_8_;
                      *(longlong *)(pauVar27[7] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[6] = auVar52._0_8_;
                      *(longlong *)(pauVar27[6] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar10,pauVar29[8],2,0x20);
                      auVar53 = FloatVectorMult(auVar10,pauVar29[9],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[8],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[9],auVar53,2);
                      *(longlong *)pauVar27[9] = auVar53._0_8_;
                      *(longlong *)(pauVar27[9] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[8] = auVar52._0_8_;
                      *(longlong *)(pauVar27[8] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar10,pauVar29[10],2,0x20);
                      auVar53 = FloatVectorMult(auVar10,pauVar29[0xb],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[10],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xb],auVar53,2);
                      *(longlong *)pauVar27[0xb] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xb] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[10] = auVar52._0_8_;
                      *(longlong *)(pauVar27[10] + 8) = auVar52._8_8_;
                      auVar52 = FloatVectorMult(auVar10,pauVar29[0xc],2,0x20);
                      auVar53 = FloatVectorMult(auVar10,pauVar29[0xd],2,0x20);
                      auVar52 = FloatVectorAdd(pauVar27[0xc],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xd],auVar53,2);
                      *(longlong *)pauVar27[0xd] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xd] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[0xc] = auVar52._0_8_;
                      *(longlong *)(pauVar27[0xc] + 8) = auVar52._8_8_;
                      pauVar42 = pauVar29 + 0xe;
                      pauVar34 = pauVar29 + 0xf;
                      pauVar29 = pauVar29 + 0x10;
                      auVar52 = FloatVectorMult(auVar10,*pauVar42,2,0x20);
                      auVar53 = FloatVectorMult(auVar10,*pauVar34,2,0x20);
                      pauVar42 = pauVar27 + 0x10;
                      auVar52 = FloatVectorAdd(pauVar27[0xe],auVar52,2);
                      auVar53 = FloatVectorAdd(pauVar27[0xf],auVar53,2);
                      *(longlong *)pauVar27[0xf] = auVar53._0_8_;
                      *(longlong *)(pauVar27[0xf] + 8) = auVar53._8_8_;
                      *(longlong *)pauVar27[0xe] = auVar52._0_8_;
                      *(longlong *)(pauVar27[0xe] + 8) = auVar52._8_8_;
                      pauVar27 = pauVar42;
                    } while (pauVar42 != pauVar38);
                  }
                }
                else if (pauVar39 != pauVar37) {
                  auVar12._8_8_ = CONCAT44(fVar51,fVar51);
                  auVar12._0_8_ = CONCAT44(fVar51,fVar51);
                  pauVar27 = pauVar37;
                  do {
                    auVar52 = FloatVectorMult(auVar12,*pauVar29,2,0x20);
                    auVar54 = FloatVectorMult(auVar12,pauVar29[1],2,0x20);
                    auVar53 = FloatVectorAdd(*pauVar27,auVar52,2);
                    auVar54 = FloatVectorAdd(pauVar27[1],auVar54,2);
                    auVar52 = pauVar27[2];
                    *(longlong *)pauVar27[1] = auVar54._0_8_;
                    *(longlong *)(pauVar27[1] + 8) = auVar54._8_8_;
                    *(longlong *)*pauVar27 = auVar53._0_8_;
                    *(longlong *)(*pauVar27 + 8) = auVar53._8_8_;
                    auVar53 = FloatVectorMult(auVar12,pauVar29[2],2,0x20);
                    auVar54 = FloatVectorMult(auVar12,pauVar29[3],2,0x20);
                    auVar52 = FloatVectorAdd(auVar52,auVar53,2);
                    auVar53 = FloatVectorAdd(pauVar27[3],auVar54,2);
                    *(longlong *)pauVar27[3] = auVar53._0_8_;
                    *(longlong *)(pauVar27[3] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[2] = auVar52._0_8_;
                    *(longlong *)(pauVar27[2] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar12,pauVar29[4],2,0x20);
                    auVar53 = FloatVectorMult(auVar12,pauVar29[5],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[4],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[5],auVar53,2);
                    *(longlong *)pauVar27[5] = auVar53._0_8_;
                    *(longlong *)(pauVar27[5] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[4] = auVar52._0_8_;
                    *(longlong *)(pauVar27[4] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar12,pauVar29[6],2,0x20);
                    auVar53 = FloatVectorMult(auVar12,pauVar29[7],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[6],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[7],auVar53,2);
                    *(longlong *)pauVar27[7] = auVar53._0_8_;
                    *(longlong *)(pauVar27[7] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[6] = auVar52._0_8_;
                    *(longlong *)(pauVar27[6] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar12,pauVar29[8],2,0x20);
                    auVar53 = FloatVectorMult(auVar12,pauVar29[9],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[8],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[9],auVar53,2);
                    *(longlong *)pauVar27[9] = auVar53._0_8_;
                    *(longlong *)(pauVar27[9] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[8] = auVar52._0_8_;
                    *(longlong *)(pauVar27[8] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar12,pauVar29[10],2,0x20);
                    auVar53 = FloatVectorMult(auVar12,pauVar29[0xb],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[10],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[0xb],auVar53,2);
                    *(longlong *)pauVar27[0xb] = auVar53._0_8_;
                    *(longlong *)(pauVar27[0xb] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[10] = auVar52._0_8_;
                    *(longlong *)(pauVar27[10] + 8) = auVar52._8_8_;
                    auVar52 = FloatVectorMult(auVar12,pauVar29[0xc],2,0x20);
                    auVar53 = FloatVectorMult(auVar12,pauVar29[0xd],2,0x20);
                    auVar52 = FloatVectorAdd(pauVar27[0xc],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[0xd],auVar53,2);
                    *(longlong *)pauVar27[0xd] = auVar53._0_8_;
                    *(longlong *)(pauVar27[0xd] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[0xc] = auVar52._0_8_;
                    *(longlong *)(pauVar27[0xc] + 8) = auVar52._8_8_;
                    pauVar28 = pauVar29 + 0xe;
                    pauVar42 = pauVar29 + 0xf;
                    pauVar29 = pauVar29 + 0x10;
                    auVar52 = FloatVectorMult(auVar12,*pauVar28,2,0x20);
                    auVar53 = FloatVectorMult(auVar12,*pauVar42,2,0x20);
                    pauVar42 = pauVar27 + 0x10;
                    auVar52 = FloatVectorAdd(pauVar27[0xe],auVar52,2);
                    auVar53 = FloatVectorAdd(pauVar27[0xf],auVar53,2);
                    *(longlong *)pauVar27[0xf] = auVar53._0_8_;
                    *(longlong *)(pauVar27[0xf] + 8) = auVar53._8_8_;
                    *(longlong *)pauVar27[0xe] = auVar52._0_8_;
                    *(longlong *)(pauVar27[0xe] + 8) = auVar52._8_8_;
                    pauVar27 = pauVar42;
                    pauVar28 = pauVar39;
                  } while (pauVar42 != pauVar39);
                }
              }
              if (pauVar28 != pauVar41) {
                do {
                  puVar22 = *pauVar29;
                  pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
                  *(float *)*pauVar28 = *(float *)*pauVar28 + fVar51 * *(float *)puVar22;
                  pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
                } while (pauVar40 != pauVar28);
              }
            }
            pfVar26 = pfVar36 + uVar50;
            uVar50 = uVar50 + 1;
            *pfVar33 = *pfVar33 + *pfVar26 * *pfVar45 * param_3;
            pauVar43 = (undefined1 (*) [16])(*pauVar43 + *(int *)(param_1 + 0x14) * 4);
          } while (uVar50 != uVar30);
        }
      }
      iVar49 = iVar49 + 4;
      uVar44 = uVar44 + 1;
    } while (uVar44 < *(uint *)(param_1 + 0xc));
  }
  return;
}


