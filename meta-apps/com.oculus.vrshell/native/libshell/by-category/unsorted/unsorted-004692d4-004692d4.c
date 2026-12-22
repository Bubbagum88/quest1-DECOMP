// unsorted part 51 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004692d4  FUN_004692d4  [none]

// ==== 004692d4  FUN_004692d4  size=18060

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004692d4(float *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],uint param_4,
                 int param_5)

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
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 *puVar25;
  char cVar26;
  undefined1 (*pauVar27) [16];
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  undefined1 (*pauVar30) [16];
  undefined1 (*pauVar31) [16];
  undefined1 (*pauVar32) [16];
  undefined1 (*unaff_r4) [16];
  undefined1 (*pauVar33) [16];
  uint uVar34;
  undefined1 (*pauVar35) [16];
  undefined1 (*pauVar36) [16];
  uint uVar37;
  undefined1 (*pauVar38) [16];
  undefined1 (*pauVar39) [16];
  undefined1 (*pauVar40) [16];
  uint uVar41;
  undefined1 (*pauVar42) [16];
  bool bVar43;
  bool bVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  
  pauVar38 = param_2;
  pauVar30 = param_3;
  if (param_4 != 0) {
    pauVar38 = (undefined1 (*) [16])(*param_2 + param_4 * 4);
    uVar37 = param_4 * 4 - 4;
    if (0xb < uVar37) {
      bVar44 = param_3 <= pauVar38;
      bVar43 = pauVar38 == param_3;
      if (bVar44 && !bVar43) {
        bVar44 = param_2 <= (undefined1 (*) [16])(*param_3 + param_4 * 4);
        bVar43 = (undefined1 (*) [16])(*param_3 + param_4 * 4) == param_2;
      }
      if (!bVar44 || bVar43) {
        uVar41 = (uVar37 >> 2) + 1;
        uVar34 = uVar41 & 0xfffffffc;
        pauVar30 = (undefined1 (*) [16])(*param_3 + uVar34 * 4);
        puVar25 = *param_2;
        uVar37 = uVar34;
        do {
          auVar46 = *param_2;
          param_2 = param_2 + 1;
          uVar37 = uVar37 - 4;
          *(longlong *)*param_3 = auVar46._0_8_;
          *(longlong *)(*param_3 + 8) = auVar46._8_8_;
          param_3 = param_3 + 1;
        } while (uVar37 != 0);
        unaff_r4 = (undefined1 (*) [16])0x0;
        param_2 = (undefined1 (*) [16])(puVar25 + uVar34 * 4);
        param_3 = pauVar30;
        if (uVar41 == uVar34) goto LAB_00469346;
      }
    }
    do {
      puVar25 = *param_2;
      pauVar30 = (undefined1 (*) [16])(*param_3 + 4);
      *(undefined4 *)*param_3 = *(undefined4 *)*param_2;
      param_2 = (undefined1 (*) [16])(puVar25 + 4);
      param_3 = pauVar30;
    } while (pauVar38 != (undefined1 (*) [16])(puVar25 + 4));
  }
LAB_00469346:
  cVar26 = DAT_006ec9df;
  pauVar40 = (undefined1 (*) [16])((int)pauVar30 + (param_5 - param_4) * 4);
  pauVar38 = (undefined1 (*) [16])((int)pauVar38 + (param_5 - param_4) * 4);
  fVar45 = *param_1;
  uVar37 = param_4 & 0x3fffffc0;
  pauVar42 = (undefined1 (*) [16])(*pauVar30 + param_5 * 4);
  pauVar39 = (undefined1 (*) [16])(*pauVar40 + param_5 * 4);
  if (DAT_006ec9df == '\0') {
    pauVar30 = pauVar40;
    pauVar28 = pauVar38;
    if (uVar37 != 0) {
      auVar46._8_8_ = CONCAT44(fVar45,fVar45);
      auVar46._0_8_ = CONCAT44(fVar45,fVar45);
      uVar34 = (uint)pauVar40 & 0xff;
      if (uVar34 == ((uint)pauVar38 & 0xff)) {
        pauVar30 = (undefined1 (*) [16])0x0;
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar40 + 0x10) & 0xffffff00);
        }
        pauVar27 = pauVar40;
        pauVar35 = pauVar38;
        pauVar36 = pauVar40;
        if (uVar34 != 0 && pauVar40 != pauVar30) {
          do {
            *(float *)*pauVar36 = fVar45 * *(float *)*pauVar35;
            puVar25 = *pauVar36;
            pauVar27 = pauVar30;
            pauVar28 = (undefined1 (*) [16])(*pauVar35 + 4);
            pauVar35 = (undefined1 (*) [16])(*pauVar35 + 4);
            pauVar36 = (undefined1 (*) [16])(puVar25 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        pauVar30 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
        while (pauVar27 != pauVar30) {
          auVar47 = FloatVectorMult(auVar46,*pauVar28,2,0x20);
          *(longlong *)*pauVar27 = auVar47._0_8_;
          *(longlong *)(*pauVar27 + 8) = auVar47._8_8_;
          unaff_r4 = pauVar27 + 1;
          auVar47 = FloatVectorMult(auVar46,pauVar28[1],2,0x20);
          *(longlong *)*unaff_r4 = auVar47._0_8_;
          *(longlong *)(pauVar27[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[2],2,0x20);
          *(longlong *)pauVar27[2] = auVar47._0_8_;
          *(longlong *)(pauVar27[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[3],2,0x20);
          *(longlong *)pauVar27[3] = auVar47._0_8_;
          *(longlong *)(pauVar27[3] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[4],2,0x20);
          *(longlong *)pauVar27[4] = auVar47._0_8_;
          *(longlong *)(pauVar27[4] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[5],2,0x20);
          *(longlong *)pauVar27[5] = auVar47._0_8_;
          *(longlong *)(pauVar27[5] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[6],2,0x20);
          *(longlong *)pauVar27[6] = auVar47._0_8_;
          *(longlong *)(pauVar27[6] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[7],2,0x20);
          *(longlong *)pauVar27[7] = auVar47._0_8_;
          *(longlong *)(pauVar27[7] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[8],2,0x20);
          *(longlong *)pauVar27[8] = auVar47._0_8_;
          *(longlong *)(pauVar27[8] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[9],2,0x20);
          *(longlong *)pauVar27[9] = auVar47._0_8_;
          *(longlong *)(pauVar27[9] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[10],2,0x20);
          *(longlong *)pauVar27[10] = auVar47._0_8_;
          *(longlong *)(pauVar27[10] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[0xb],2,0x20);
          *(longlong *)pauVar27[0xb] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xb] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[0xc],2,0x20);
          *(longlong *)pauVar27[0xc] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xc] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[0xd],2,0x20);
          *(longlong *)pauVar27[0xd] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xd] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[0xe],2,0x20);
          *(longlong *)pauVar27[0xe] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xe] + 8) = auVar47._8_8_;
          pauVar35 = pauVar28 + 0xf;
          pauVar28 = pauVar28 + 0x10;
          auVar47 = FloatVectorMult(auVar46,*pauVar35,2,0x20);
          *(longlong *)pauVar27[0xf] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xf] + 8) = auVar47._8_8_;
          pauVar27 = pauVar27 + 0x10;
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        pauVar30 = (undefined1 (*) [16])(*pauVar40 + (param_4 & 0x3fffffc0) * 4);
        pauVar27 = pauVar40;
        do {
          auVar47 = FloatVectorMult(auVar46,*pauVar28,2,0x20);
          *(longlong *)*pauVar27 = auVar47._0_8_;
          *(longlong *)(*pauVar27 + 8) = auVar47._8_8_;
          unaff_r4 = pauVar27 + 1;
          auVar47 = FloatVectorMult(auVar46,pauVar28[1],2,0x20);
          *(longlong *)*unaff_r4 = auVar47._0_8_;
          *(longlong *)(pauVar27[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[2],2,0x20);
          *(longlong *)pauVar27[2] = auVar47._0_8_;
          *(longlong *)(pauVar27[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[3],2,0x20);
          *(longlong *)pauVar27[3] = auVar47._0_8_;
          *(longlong *)(pauVar27[3] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[4],2,0x20);
          *(longlong *)pauVar27[4] = auVar47._0_8_;
          *(longlong *)(pauVar27[4] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[5],2,0x20);
          *(longlong *)pauVar27[5] = auVar47._0_8_;
          *(longlong *)(pauVar27[5] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[6],2,0x20);
          *(longlong *)pauVar27[6] = auVar47._0_8_;
          *(longlong *)(pauVar27[6] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[7],2,0x20);
          *(longlong *)pauVar27[7] = auVar47._0_8_;
          *(longlong *)(pauVar27[7] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[8],2,0x20);
          *(longlong *)pauVar27[8] = auVar47._0_8_;
          *(longlong *)(pauVar27[8] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[9],2,0x20);
          *(longlong *)pauVar27[9] = auVar47._0_8_;
          *(longlong *)(pauVar27[9] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[10],2,0x20);
          *(longlong *)pauVar27[10] = auVar47._0_8_;
          *(longlong *)(pauVar27[10] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[0xb],2,0x20);
          *(longlong *)pauVar27[0xb] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xb] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[0xc],2,0x20);
          *(longlong *)pauVar27[0xc] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xc] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[0xd],2,0x20);
          *(longlong *)pauVar27[0xd] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xd] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar46,pauVar28[0xe],2,0x20);
          *(longlong *)pauVar27[0xe] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xe] + 8) = auVar47._8_8_;
          pauVar36 = pauVar28 + 0xf;
          pauVar28 = pauVar28 + 0x10;
          pauVar35 = pauVar27 + 0x10;
          auVar47 = FloatVectorMult(auVar46,*pauVar36,2,0x20);
          *(longlong *)pauVar27[0xf] = auVar47._0_8_;
          *(longlong *)(pauVar27[0xf] + 8) = auVar47._8_8_;
          pauVar27 = pauVar35;
        } while (pauVar35 != pauVar30);
      }
    }
    for (; pauVar30 != pauVar42; pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4)) {
      *(float *)*pauVar30 = fVar45 * *(float *)*pauVar28;
      pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
    }
  }
  else {
    pauVar28 = pauVar40;
    pauVar27 = pauVar38;
    if (uVar37 != 0) {
      uVar34 = (uint)pauVar40 & 0xff;
      if (uVar34 == ((uint)pauVar38 & 0xff)) {
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar40 + 0x10) & 0xffffff00);
        }
        pauVar35 = pauVar40;
        pauVar36 = pauVar38;
        if (uVar34 != 0 && pauVar40 != pauVar30) {
          do {
            *(float *)*pauVar35 = fVar45 * *(float *)*pauVar36;
            puVar25 = *pauVar35;
            pauVar35 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar27 = (undefined1 (*) [16])(*pauVar36 + 4);
            pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4);
            pauVar28 = pauVar30;
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        pauVar35 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
        pauVar30 = pauVar28;
        if (pauVar28 != pauVar35) {
          auVar48._8_8_ = CONCAT44(fVar45,fVar45);
          auVar48._0_8_ = CONCAT44(fVar45,fVar45);
          pauVar36 = pauVar28;
          do {
            unaff_r4 = pauVar27 + 3;
            auVar46 = FloatVectorMult(auVar48,pauVar27[1],2,0x20);
            auVar47 = FloatVectorMult(auVar48,*pauVar27,2,0x20);
            *(longlong *)pauVar36[1] = auVar46._0_8_;
            *(longlong *)(pauVar36[1] + 8) = auVar46._8_8_;
            *(longlong *)*pauVar36 = auVar47._0_8_;
            *(longlong *)(*pauVar36 + 8) = auVar47._8_8_;
            auVar47 = FloatVectorMult(auVar48,pauVar27[2],2,0x20);
            auVar46 = FloatVectorMult(auVar48,*unaff_r4,2,0x20);
            *(longlong *)pauVar36[2] = auVar47._0_8_;
            *(longlong *)(pauVar36[2] + 8) = auVar47._8_8_;
            *(longlong *)pauVar36[3] = auVar46._0_8_;
            *(longlong *)(pauVar36[3] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar48,pauVar27[5],2,0x20);
            auVar47 = FloatVectorMult(auVar48,pauVar27[4],2,0x20);
            *(longlong *)pauVar36[5] = auVar46._0_8_;
            *(longlong *)(pauVar36[5] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[4] = auVar47._0_8_;
            *(longlong *)(pauVar36[4] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar48,pauVar27[7],2,0x20);
            auVar47 = FloatVectorMult(auVar48,pauVar27[6],2,0x20);
            *(longlong *)pauVar36[7] = auVar46._0_8_;
            *(longlong *)(pauVar36[7] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[6] = auVar47._0_8_;
            *(longlong *)(pauVar36[6] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar48,pauVar27[9],2,0x20);
            auVar47 = FloatVectorMult(auVar48,pauVar27[8],2,0x20);
            *(longlong *)pauVar36[9] = auVar46._0_8_;
            *(longlong *)(pauVar36[9] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[8] = auVar47._0_8_;
            *(longlong *)(pauVar36[8] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar48,pauVar27[0xb],2,0x20);
            auVar47 = FloatVectorMult(auVar48,pauVar27[10],2,0x20);
            *(longlong *)pauVar36[0xb] = auVar46._0_8_;
            *(longlong *)(pauVar36[0xb] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[10] = auVar47._0_8_;
            *(longlong *)(pauVar36[10] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar48,pauVar27[0xd],2,0x20);
            auVar47 = FloatVectorMult(auVar48,pauVar27[0xc],2,0x20);
            *(longlong *)pauVar36[0xd] = auVar46._0_8_;
            *(longlong *)(pauVar36[0xd] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[0xc] = auVar47._0_8_;
            *(longlong *)(pauVar36[0xc] + 8) = auVar47._8_8_;
            pauVar30 = pauVar27 + 0xf;
            pauVar28 = pauVar27 + 0xe;
            pauVar27 = pauVar27 + 0x10;
            auVar46 = FloatVectorMult(auVar48,*pauVar30,2,0x20);
            auVar47 = FloatVectorMult(auVar48,*pauVar28,2,0x20);
            *(longlong *)pauVar36[0xf] = auVar46._0_8_;
            *(longlong *)(pauVar36[0xf] + 8) = auVar46._8_8_;
            pauVar30 = pauVar36 + 0x10;
            *(longlong *)pauVar36[0xe] = auVar47._0_8_;
            *(longlong *)(pauVar36[0xe] + 8) = auVar47._8_8_;
            pauVar36 = pauVar30;
            pauVar28 = pauVar35;
          } while (pauVar30 != pauVar35);
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        auVar47._8_8_ = CONCAT44(fVar45,fVar45);
        auVar47._0_8_ = CONCAT44(fVar45,fVar45);
        pauVar28 = (undefined1 (*) [16])(*pauVar40 + (param_4 & 0x3fffffc0) * 4);
        pauVar35 = pauVar40;
        do {
          unaff_r4 = pauVar27 + 3;
          auVar46 = FloatVectorMult(auVar47,pauVar27[1],2,0x20);
          auVar48 = FloatVectorMult(auVar47,*pauVar27,2,0x20);
          *(longlong *)pauVar35[1] = auVar46._0_8_;
          *(longlong *)(pauVar35[1] + 8) = auVar46._8_8_;
          *(longlong *)*pauVar35 = auVar48._0_8_;
          *(longlong *)(*pauVar35 + 8) = auVar48._8_8_;
          auVar48 = FloatVectorMult(auVar47,pauVar27[2],2,0x20);
          auVar46 = FloatVectorMult(auVar47,*unaff_r4,2,0x20);
          *(longlong *)pauVar35[2] = auVar48._0_8_;
          *(longlong *)(pauVar35[2] + 8) = auVar48._8_8_;
          *(longlong *)pauVar35[3] = auVar46._0_8_;
          *(longlong *)(pauVar35[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar47,pauVar27[5],2,0x20);
          auVar48 = FloatVectorMult(auVar47,pauVar27[4],2,0x20);
          *(longlong *)pauVar35[5] = auVar46._0_8_;
          *(longlong *)(pauVar35[5] + 8) = auVar46._8_8_;
          *(longlong *)pauVar35[4] = auVar48._0_8_;
          *(longlong *)(pauVar35[4] + 8) = auVar48._8_8_;
          auVar46 = FloatVectorMult(auVar47,pauVar27[7],2,0x20);
          auVar48 = FloatVectorMult(auVar47,pauVar27[6],2,0x20);
          *(longlong *)pauVar35[7] = auVar46._0_8_;
          *(longlong *)(pauVar35[7] + 8) = auVar46._8_8_;
          *(longlong *)pauVar35[6] = auVar48._0_8_;
          *(longlong *)(pauVar35[6] + 8) = auVar48._8_8_;
          auVar46 = FloatVectorMult(auVar47,pauVar27[9],2,0x20);
          auVar48 = FloatVectorMult(auVar47,pauVar27[8],2,0x20);
          *(longlong *)pauVar35[9] = auVar46._0_8_;
          *(longlong *)(pauVar35[9] + 8) = auVar46._8_8_;
          *(longlong *)pauVar35[8] = auVar48._0_8_;
          *(longlong *)(pauVar35[8] + 8) = auVar48._8_8_;
          auVar46 = FloatVectorMult(auVar47,pauVar27[0xb],2,0x20);
          auVar48 = FloatVectorMult(auVar47,pauVar27[10],2,0x20);
          *(longlong *)pauVar35[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar35[0xb] + 8) = auVar46._8_8_;
          *(longlong *)pauVar35[10] = auVar48._0_8_;
          *(longlong *)(pauVar35[10] + 8) = auVar48._8_8_;
          auVar46 = FloatVectorMult(auVar47,pauVar27[0xd],2,0x20);
          auVar48 = FloatVectorMult(auVar47,pauVar27[0xc],2,0x20);
          *(longlong *)pauVar35[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar35[0xd] + 8) = auVar46._8_8_;
          *(longlong *)pauVar35[0xc] = auVar48._0_8_;
          *(longlong *)(pauVar35[0xc] + 8) = auVar48._8_8_;
          pauVar30 = pauVar27 + 0xf;
          pauVar36 = pauVar27 + 0xe;
          pauVar27 = pauVar27 + 0x10;
          auVar46 = FloatVectorMult(auVar47,*pauVar30,2,0x20);
          auVar48 = FloatVectorMult(auVar47,*pauVar36,2,0x20);
          *(longlong *)pauVar35[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar35[0xf] + 8) = auVar46._8_8_;
          pauVar30 = pauVar35 + 0x10;
          *(longlong *)pauVar35[0xe] = auVar48._0_8_;
          *(longlong *)(pauVar35[0xe] + 8) = auVar48._8_8_;
          pauVar35 = pauVar30;
        } while (pauVar30 != pauVar28);
      }
    }
    for (; pauVar28 != pauVar42; pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4)) {
      *(float *)*pauVar28 = fVar45 * *(float *)*pauVar27;
      pauVar27 = (undefined1 (*) [16])(*pauVar27 + 4);
    }
  }
  pauVar28 = (undefined1 (*) [16])(*pauVar40 + param_5 * 8);
  fVar45 = param_1[1];
  pauVar27 = (undefined1 (*) [16])(*pauVar39 + param_4 * 4);
  if (cVar26 == '\0') {
    pauVar30 = pauVar39;
    pauVar35 = pauVar38;
    if (uVar37 != 0) {
      auVar1._8_8_ = CONCAT44(fVar45,fVar45);
      auVar1._0_8_ = CONCAT44(fVar45,fVar45);
      uVar34 = (uint)pauVar38 & 0xff;
      if (((uint)pauVar39 & 0xff) == uVar34) {
        pauVar30 = (undefined1 (*) [16])0x0;
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar39 + 0x10) & 0xffffff00);
        }
        pauVar36 = pauVar39;
        pauVar31 = pauVar39;
        pauVar29 = pauVar38;
        if (uVar34 != 0 && pauVar39 != pauVar30) {
          do {
            *(float *)*pauVar31 = fVar45 * *(float *)*pauVar29;
            puVar25 = *pauVar31;
            pauVar36 = pauVar30;
            pauVar31 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar35 = (undefined1 (*) [16])(*pauVar29 + 4);
            pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        while (pauVar30 = (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00),
              pauVar36 != (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00)) {
          auVar46 = FloatVectorMult(auVar1,*pauVar35,2,0x20);
          *(longlong *)*pauVar36 = auVar46._0_8_;
          *(longlong *)(*pauVar36 + 8) = auVar46._8_8_;
          unaff_r4 = pauVar36 + 1;
          auVar46 = FloatVectorMult(auVar1,pauVar35[1],2,0x20);
          *(longlong *)*unaff_r4 = auVar46._0_8_;
          *(longlong *)(pauVar36[1] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[2],2,0x20);
          *(longlong *)pauVar36[2] = auVar46._0_8_;
          *(longlong *)(pauVar36[2] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[3],2,0x20);
          *(longlong *)pauVar36[3] = auVar46._0_8_;
          *(longlong *)(pauVar36[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[4],2,0x20);
          *(longlong *)pauVar36[4] = auVar46._0_8_;
          *(longlong *)(pauVar36[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[5],2,0x20);
          *(longlong *)pauVar36[5] = auVar46._0_8_;
          *(longlong *)(pauVar36[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[6],2,0x20);
          *(longlong *)pauVar36[6] = auVar46._0_8_;
          *(longlong *)(pauVar36[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[7],2,0x20);
          *(longlong *)pauVar36[7] = auVar46._0_8_;
          *(longlong *)(pauVar36[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[8],2,0x20);
          *(longlong *)pauVar36[8] = auVar46._0_8_;
          *(longlong *)(pauVar36[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[9],2,0x20);
          *(longlong *)pauVar36[9] = auVar46._0_8_;
          *(longlong *)(pauVar36[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[10],2,0x20);
          *(longlong *)pauVar36[10] = auVar46._0_8_;
          *(longlong *)(pauVar36[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[0xb],2,0x20);
          *(longlong *)pauVar36[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[0xc],2,0x20);
          *(longlong *)pauVar36[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[0xd],2,0x20);
          *(longlong *)pauVar36[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[0xe],2,0x20);
          *(longlong *)pauVar36[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xe] + 8) = auVar46._8_8_;
          pauVar30 = pauVar35 + 0xf;
          pauVar35 = pauVar35 + 0x10;
          auVar46 = FloatVectorMult(auVar1,*pauVar30,2,0x20);
          *(longlong *)pauVar36[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xf] + 8) = auVar46._8_8_;
          pauVar36 = pauVar36 + 0x10;
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        pauVar30 = (undefined1 (*) [16])(*pauVar39 + (param_4 & 0x3fffffc0) * 4);
        pauVar36 = pauVar39;
        do {
          auVar46 = FloatVectorMult(auVar1,*pauVar35,2,0x20);
          *(longlong *)*pauVar36 = auVar46._0_8_;
          *(longlong *)(*pauVar36 + 8) = auVar46._8_8_;
          unaff_r4 = pauVar36 + 1;
          auVar46 = FloatVectorMult(auVar1,pauVar35[1],2,0x20);
          *(longlong *)*unaff_r4 = auVar46._0_8_;
          *(longlong *)(pauVar36[1] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[2],2,0x20);
          *(longlong *)pauVar36[2] = auVar46._0_8_;
          *(longlong *)(pauVar36[2] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[3],2,0x20);
          *(longlong *)pauVar36[3] = auVar46._0_8_;
          *(longlong *)(pauVar36[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[4],2,0x20);
          *(longlong *)pauVar36[4] = auVar46._0_8_;
          *(longlong *)(pauVar36[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[5],2,0x20);
          *(longlong *)pauVar36[5] = auVar46._0_8_;
          *(longlong *)(pauVar36[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[6],2,0x20);
          *(longlong *)pauVar36[6] = auVar46._0_8_;
          *(longlong *)(pauVar36[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[7],2,0x20);
          *(longlong *)pauVar36[7] = auVar46._0_8_;
          *(longlong *)(pauVar36[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[8],2,0x20);
          *(longlong *)pauVar36[8] = auVar46._0_8_;
          *(longlong *)(pauVar36[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[9],2,0x20);
          *(longlong *)pauVar36[9] = auVar46._0_8_;
          *(longlong *)(pauVar36[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[10],2,0x20);
          *(longlong *)pauVar36[10] = auVar46._0_8_;
          *(longlong *)(pauVar36[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[0xb],2,0x20);
          *(longlong *)pauVar36[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[0xc],2,0x20);
          *(longlong *)pauVar36[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[0xd],2,0x20);
          *(longlong *)pauVar36[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar1,pauVar35[0xe],2,0x20);
          *(longlong *)pauVar36[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xe] + 8) = auVar46._8_8_;
          pauVar29 = pauVar35 + 0xf;
          pauVar35 = pauVar35 + 0x10;
          pauVar31 = pauVar36 + 0x10;
          auVar46 = FloatVectorMult(auVar1,*pauVar29,2,0x20);
          *(longlong *)pauVar36[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xf] + 8) = auVar46._8_8_;
          pauVar36 = pauVar31;
        } while (pauVar31 != pauVar30);
      }
    }
    for (; pauVar30 != pauVar27; pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4)) {
      *(float *)*pauVar30 = fVar45 * *(float *)*pauVar35;
      pauVar35 = (undefined1 (*) [16])(*pauVar35 + 4);
    }
  }
  else {
    pauVar35 = pauVar38;
    unaff_r4 = pauVar39;
    if (uVar37 != 0) {
      uVar34 = (uint)pauVar38 & 0xff;
      if (((uint)pauVar39 & 0xff) == uVar34) {
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar39 + 0x10) & 0xffffff00);
        }
        pauVar36 = pauVar39;
        pauVar31 = pauVar38;
        if (uVar34 != 0 && pauVar39 != pauVar30) {
          do {
            *(float *)*pauVar36 = fVar45 * *(float *)*pauVar31;
            puVar25 = *pauVar36;
            pauVar36 = (undefined1 (*) [16])(puVar25 + 4);
            unaff_r4 = pauVar30;
            pauVar35 = (undefined1 (*) [16])(*pauVar31 + 4);
            pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        pauVar30 = (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00);
        if (unaff_r4 != pauVar30) {
          auVar3._8_8_ = CONCAT44(fVar45,fVar45);
          auVar3._0_8_ = CONCAT44(fVar45,fVar45);
          pauVar36 = unaff_r4;
          do {
            auVar46 = FloatVectorMult(auVar3,pauVar35[1],2,0x20);
            auVar47 = FloatVectorMult(auVar3,*pauVar35,2,0x20);
            *(longlong *)pauVar36[1] = auVar46._0_8_;
            *(longlong *)(pauVar36[1] + 8) = auVar46._8_8_;
            *(longlong *)*pauVar36 = auVar47._0_8_;
            *(longlong *)(*pauVar36 + 8) = auVar47._8_8_;
            auVar47 = FloatVectorMult(auVar3,pauVar35[2],2,0x20);
            auVar46 = FloatVectorMult(auVar3,pauVar35[3],2,0x20);
            *(longlong *)pauVar36[2] = auVar47._0_8_;
            *(longlong *)(pauVar36[2] + 8) = auVar47._8_8_;
            *(longlong *)pauVar36[3] = auVar46._0_8_;
            *(longlong *)(pauVar36[3] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar3,pauVar35[5],2,0x20);
            auVar47 = FloatVectorMult(auVar3,pauVar35[4],2,0x20);
            *(longlong *)pauVar36[5] = auVar46._0_8_;
            *(longlong *)(pauVar36[5] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[4] = auVar47._0_8_;
            *(longlong *)(pauVar36[4] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar3,pauVar35[7],2,0x20);
            auVar47 = FloatVectorMult(auVar3,pauVar35[6],2,0x20);
            *(longlong *)pauVar36[7] = auVar46._0_8_;
            *(longlong *)(pauVar36[7] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[6] = auVar47._0_8_;
            *(longlong *)(pauVar36[6] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar3,pauVar35[9],2,0x20);
            auVar47 = FloatVectorMult(auVar3,pauVar35[8],2,0x20);
            *(longlong *)pauVar36[9] = auVar46._0_8_;
            *(longlong *)(pauVar36[9] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[8] = auVar47._0_8_;
            *(longlong *)(pauVar36[8] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar3,pauVar35[0xb],2,0x20);
            auVar47 = FloatVectorMult(auVar3,pauVar35[10],2,0x20);
            *(longlong *)pauVar36[0xb] = auVar46._0_8_;
            *(longlong *)(pauVar36[0xb] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[10] = auVar47._0_8_;
            *(longlong *)(pauVar36[10] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar3,pauVar35[0xd],2,0x20);
            auVar47 = FloatVectorMult(auVar3,pauVar35[0xc],2,0x20);
            *(longlong *)pauVar36[0xd] = auVar46._0_8_;
            *(longlong *)(pauVar36[0xd] + 8) = auVar46._8_8_;
            *(longlong *)pauVar36[0xc] = auVar47._0_8_;
            *(longlong *)(pauVar36[0xc] + 8) = auVar47._8_8_;
            pauVar31 = pauVar35 + 0xf;
            pauVar29 = pauVar35 + 0xe;
            pauVar35 = pauVar35 + 0x10;
            auVar46 = FloatVectorMult(auVar3,*pauVar31,2,0x20);
            auVar47 = FloatVectorMult(auVar3,*pauVar29,2,0x20);
            *(longlong *)pauVar36[0xf] = auVar46._0_8_;
            *(longlong *)(pauVar36[0xf] + 8) = auVar46._8_8_;
            pauVar31 = pauVar36 + 0x10;
            *(longlong *)pauVar36[0xe] = auVar47._0_8_;
            *(longlong *)(pauVar36[0xe] + 8) = auVar47._8_8_;
            pauVar36 = pauVar31;
            unaff_r4 = pauVar30;
          } while (pauVar31 != pauVar30);
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        auVar2._8_8_ = CONCAT44(fVar45,fVar45);
        auVar2._0_8_ = CONCAT44(fVar45,fVar45);
        unaff_r4 = (undefined1 (*) [16])(*pauVar39 + (param_4 & 0x3fffffc0) * 4);
        pauVar30 = pauVar39;
        do {
          auVar46 = FloatVectorMult(auVar2,pauVar35[1],2,0x20);
          auVar47 = FloatVectorMult(auVar2,*pauVar35,2,0x20);
          *(longlong *)pauVar30[1] = auVar46._0_8_;
          *(longlong *)(pauVar30[1] + 8) = auVar46._8_8_;
          *(longlong *)*pauVar30 = auVar47._0_8_;
          *(longlong *)(*pauVar30 + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar2,pauVar35[2],2,0x20);
          auVar46 = FloatVectorMult(auVar2,pauVar35[3],2,0x20);
          *(longlong *)pauVar30[2] = auVar47._0_8_;
          *(longlong *)(pauVar30[2] + 8) = auVar47._8_8_;
          *(longlong *)pauVar30[3] = auVar46._0_8_;
          *(longlong *)(pauVar30[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar2,pauVar35[5],2,0x20);
          auVar47 = FloatVectorMult(auVar2,pauVar35[4],2,0x20);
          *(longlong *)pauVar30[5] = auVar46._0_8_;
          *(longlong *)(pauVar30[5] + 8) = auVar46._8_8_;
          *(longlong *)pauVar30[4] = auVar47._0_8_;
          *(longlong *)(pauVar30[4] + 8) = auVar47._8_8_;
          auVar46 = FloatVectorMult(auVar2,pauVar35[7],2,0x20);
          auVar47 = FloatVectorMult(auVar2,pauVar35[6],2,0x20);
          *(longlong *)pauVar30[7] = auVar46._0_8_;
          *(longlong *)(pauVar30[7] + 8) = auVar46._8_8_;
          *(longlong *)pauVar30[6] = auVar47._0_8_;
          *(longlong *)(pauVar30[6] + 8) = auVar47._8_8_;
          auVar46 = FloatVectorMult(auVar2,pauVar35[9],2,0x20);
          auVar47 = FloatVectorMult(auVar2,pauVar35[8],2,0x20);
          *(longlong *)pauVar30[9] = auVar46._0_8_;
          *(longlong *)(pauVar30[9] + 8) = auVar46._8_8_;
          *(longlong *)pauVar30[8] = auVar47._0_8_;
          *(longlong *)(pauVar30[8] + 8) = auVar47._8_8_;
          auVar46 = FloatVectorMult(auVar2,pauVar35[0xb],2,0x20);
          auVar47 = FloatVectorMult(auVar2,pauVar35[10],2,0x20);
          *(longlong *)pauVar30[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xb] + 8) = auVar46._8_8_;
          *(longlong *)pauVar30[10] = auVar47._0_8_;
          *(longlong *)(pauVar30[10] + 8) = auVar47._8_8_;
          auVar46 = FloatVectorMult(auVar2,pauVar35[0xd],2,0x20);
          auVar47 = FloatVectorMult(auVar2,pauVar35[0xc],2,0x20);
          *(longlong *)pauVar30[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xd] + 8) = auVar46._8_8_;
          *(longlong *)pauVar30[0xc] = auVar47._0_8_;
          *(longlong *)(pauVar30[0xc] + 8) = auVar47._8_8_;
          pauVar36 = pauVar35 + 0xf;
          pauVar31 = pauVar35 + 0xe;
          pauVar35 = pauVar35 + 0x10;
          auVar46 = FloatVectorMult(auVar2,*pauVar36,2,0x20);
          auVar47 = FloatVectorMult(auVar2,*pauVar31,2,0x20);
          *(longlong *)pauVar30[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xf] + 8) = auVar46._8_8_;
          pauVar36 = pauVar30 + 0x10;
          *(longlong *)pauVar30[0xe] = auVar47._0_8_;
          *(longlong *)(pauVar30[0xe] + 8) = auVar47._8_8_;
          pauVar30 = pauVar36;
        } while (pauVar36 != unaff_r4);
      }
    }
    for (; unaff_r4 != pauVar27; unaff_r4 = (undefined1 (*) [16])(*unaff_r4 + 4)) {
      *(float *)*unaff_r4 = fVar45 * *(float *)*pauVar35;
      pauVar35 = (undefined1 (*) [16])(*pauVar35 + 4);
    }
  }
  pauVar35 = (undefined1 (*) [16])(*pauVar28 + param_4 * 4);
  fVar45 = param_1[2];
  pauVar30 = pauVar28;
  if (cVar26 == '\0') {
    pauVar36 = pauVar38;
    if (uVar37 != 0) {
      auVar4._8_8_ = CONCAT44(fVar45,fVar45);
      auVar4._0_8_ = CONCAT44(fVar45,fVar45);
      uVar34 = (uint)pauVar38 & 0xff;
      if (((uint)pauVar28 & 0xff) == uVar34) {
        pauVar30 = (undefined1 (*) [16])0x0;
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar28 + 0x10) & 0xffffff00);
        }
        pauVar31 = pauVar28;
        pauVar29 = pauVar28;
        pauVar32 = pauVar38;
        if (uVar34 != 0 && pauVar28 != pauVar30) {
          do {
            *(float *)*pauVar29 = fVar45 * *(float *)*pauVar32;
            puVar25 = *pauVar29;
            pauVar31 = pauVar30;
            pauVar29 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar36 = (undefined1 (*) [16])(*pauVar32 + 4);
            pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        while (pauVar30 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00),
              pauVar31 != (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00)) {
          auVar46 = FloatVectorMult(auVar4,*pauVar36,2,0x20);
          *(longlong *)*pauVar31 = auVar46._0_8_;
          *(longlong *)(*pauVar31 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[1],2,0x20);
          *(longlong *)pauVar31[1] = auVar46._0_8_;
          *(longlong *)(pauVar31[1] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[2],2,0x20);
          *(longlong *)pauVar31[2] = auVar46._0_8_;
          *(longlong *)(pauVar31[2] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[3],2,0x20);
          *(longlong *)pauVar31[3] = auVar46._0_8_;
          *(longlong *)(pauVar31[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[4],2,0x20);
          *(longlong *)pauVar31[4] = auVar46._0_8_;
          *(longlong *)(pauVar31[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[5],2,0x20);
          *(longlong *)pauVar31[5] = auVar46._0_8_;
          *(longlong *)(pauVar31[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[6],2,0x20);
          *(longlong *)pauVar31[6] = auVar46._0_8_;
          *(longlong *)(pauVar31[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[7],2,0x20);
          *(longlong *)pauVar31[7] = auVar46._0_8_;
          *(longlong *)(pauVar31[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[8],2,0x20);
          *(longlong *)pauVar31[8] = auVar46._0_8_;
          *(longlong *)(pauVar31[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[9],2,0x20);
          *(longlong *)pauVar31[9] = auVar46._0_8_;
          *(longlong *)(pauVar31[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[10],2,0x20);
          *(longlong *)pauVar31[10] = auVar46._0_8_;
          *(longlong *)(pauVar31[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[0xb],2,0x20);
          *(longlong *)pauVar31[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[0xc],2,0x20);
          *(longlong *)pauVar31[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[0xd],2,0x20);
          *(longlong *)pauVar31[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[0xe],2,0x20);
          *(longlong *)pauVar31[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xe] + 8) = auVar46._8_8_;
          pauVar30 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          auVar46 = FloatVectorMult(auVar4,*pauVar30,2,0x20);
          *(longlong *)pauVar31[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xf] + 8) = auVar46._8_8_;
          pauVar31 = pauVar31 + 0x10;
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        pauVar30 = (undefined1 (*) [16])(*pauVar28 + (param_4 & 0x3fffffc0) * 4);
        pauVar31 = pauVar28;
        do {
          auVar46 = FloatVectorMult(auVar4,*pauVar36,2,0x20);
          *(longlong *)*pauVar31 = auVar46._0_8_;
          *(longlong *)(*pauVar31 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[1],2,0x20);
          *(longlong *)pauVar31[1] = auVar46._0_8_;
          *(longlong *)(pauVar31[1] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[2],2,0x20);
          *(longlong *)pauVar31[2] = auVar46._0_8_;
          *(longlong *)(pauVar31[2] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[3],2,0x20);
          *(longlong *)pauVar31[3] = auVar46._0_8_;
          *(longlong *)(pauVar31[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[4],2,0x20);
          *(longlong *)pauVar31[4] = auVar46._0_8_;
          *(longlong *)(pauVar31[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[5],2,0x20);
          *(longlong *)pauVar31[5] = auVar46._0_8_;
          *(longlong *)(pauVar31[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[6],2,0x20);
          *(longlong *)pauVar31[6] = auVar46._0_8_;
          *(longlong *)(pauVar31[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[7],2,0x20);
          *(longlong *)pauVar31[7] = auVar46._0_8_;
          *(longlong *)(pauVar31[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[8],2,0x20);
          *(longlong *)pauVar31[8] = auVar46._0_8_;
          *(longlong *)(pauVar31[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[9],2,0x20);
          *(longlong *)pauVar31[9] = auVar46._0_8_;
          *(longlong *)(pauVar31[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[10],2,0x20);
          *(longlong *)pauVar31[10] = auVar46._0_8_;
          *(longlong *)(pauVar31[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[0xb],2,0x20);
          *(longlong *)pauVar31[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[0xc],2,0x20);
          *(longlong *)pauVar31[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[0xd],2,0x20);
          *(longlong *)pauVar31[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar4,pauVar36[0xe],2,0x20);
          *(longlong *)pauVar31[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xe] + 8) = auVar46._8_8_;
          pauVar32 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          pauVar29 = pauVar31 + 0x10;
          auVar46 = FloatVectorMult(auVar4,*pauVar32,2,0x20);
          *(longlong *)pauVar31[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xf] + 8) = auVar46._8_8_;
          pauVar31 = pauVar29;
        } while (pauVar29 != pauVar30);
      }
    }
    for (; pauVar30 != pauVar35; pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4)) {
      *(float *)*pauVar30 = fVar45 * *(float *)*pauVar36;
      pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4);
    }
  }
  else {
    pauVar36 = pauVar38;
    if (uVar37 != 0) {
      uVar34 = (uint)pauVar38 & 0xff;
      if (((uint)pauVar28 & 0xff) == uVar34) {
        if (uVar34 != 0) {
          unaff_r4 = (undefined1 (*) [16])((uint)(pauVar28 + 0x10) & 0xffffff00);
        }
        pauVar31 = pauVar28;
        pauVar29 = pauVar38;
        if (uVar34 != 0 && pauVar28 != unaff_r4) {
          do {
            *(float *)*pauVar31 = fVar45 * *(float *)*pauVar29;
            puVar25 = *pauVar31;
            pauVar31 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar30 = unaff_r4;
            pauVar36 = (undefined1 (*) [16])(*pauVar29 + 4);
            pauVar29 = (undefined1 (*) [16])(*pauVar29 + 4);
          } while (unaff_r4 != (undefined1 (*) [16])(puVar25 + 4));
        }
        pauVar31 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00);
        if (pauVar30 != pauVar31) {
          auVar6._8_8_ = CONCAT44(fVar45,fVar45);
          auVar6._0_8_ = CONCAT44(fVar45,fVar45);
          pauVar29 = pauVar30;
          do {
            auVar46 = FloatVectorMult(auVar6,pauVar36[1],2,0x20);
            auVar47 = FloatVectorMult(auVar6,*pauVar36,2,0x20);
            *(longlong *)pauVar29[1] = auVar46._0_8_;
            *(longlong *)(pauVar29[1] + 8) = auVar46._8_8_;
            *(longlong *)*pauVar29 = auVar47._0_8_;
            *(longlong *)(*pauVar29 + 8) = auVar47._8_8_;
            auVar47 = FloatVectorMult(auVar6,pauVar36[2],2,0x20);
            auVar46 = FloatVectorMult(auVar6,pauVar36[3],2,0x20);
            *(longlong *)pauVar29[2] = auVar47._0_8_;
            *(longlong *)(pauVar29[2] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[3] = auVar46._0_8_;
            *(longlong *)(pauVar29[3] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar6,pauVar36[5],2,0x20);
            auVar47 = FloatVectorMult(auVar6,pauVar36[4],2,0x20);
            *(longlong *)pauVar29[5] = auVar46._0_8_;
            *(longlong *)(pauVar29[5] + 8) = auVar46._8_8_;
            *(longlong *)pauVar29[4] = auVar47._0_8_;
            *(longlong *)(pauVar29[4] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar6,pauVar36[7],2,0x20);
            auVar47 = FloatVectorMult(auVar6,pauVar36[6],2,0x20);
            *(longlong *)pauVar29[7] = auVar46._0_8_;
            *(longlong *)(pauVar29[7] + 8) = auVar46._8_8_;
            *(longlong *)pauVar29[6] = auVar47._0_8_;
            *(longlong *)(pauVar29[6] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar6,pauVar36[9],2,0x20);
            auVar47 = FloatVectorMult(auVar6,pauVar36[8],2,0x20);
            *(longlong *)pauVar29[9] = auVar46._0_8_;
            *(longlong *)(pauVar29[9] + 8) = auVar46._8_8_;
            *(longlong *)pauVar29[8] = auVar47._0_8_;
            *(longlong *)(pauVar29[8] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar6,pauVar36[0xb],2,0x20);
            auVar47 = FloatVectorMult(auVar6,pauVar36[10],2,0x20);
            *(longlong *)pauVar29[0xb] = auVar46._0_8_;
            *(longlong *)(pauVar29[0xb] + 8) = auVar46._8_8_;
            *(longlong *)pauVar29[10] = auVar47._0_8_;
            *(longlong *)(pauVar29[10] + 8) = auVar47._8_8_;
            auVar46 = FloatVectorMult(auVar6,pauVar36[0xd],2,0x20);
            auVar47 = FloatVectorMult(auVar6,pauVar36[0xc],2,0x20);
            *(longlong *)pauVar29[0xd] = auVar46._0_8_;
            *(longlong *)(pauVar29[0xd] + 8) = auVar46._8_8_;
            *(longlong *)pauVar29[0xc] = auVar47._0_8_;
            *(longlong *)(pauVar29[0xc] + 8) = auVar47._8_8_;
            pauVar30 = pauVar36 + 0xf;
            pauVar32 = pauVar36 + 0xe;
            pauVar36 = pauVar36 + 0x10;
            auVar46 = FloatVectorMult(auVar6,*pauVar30,2,0x20);
            auVar47 = FloatVectorMult(auVar6,*pauVar32,2,0x20);
            *(longlong *)pauVar29[0xf] = auVar46._0_8_;
            *(longlong *)(pauVar29[0xf] + 8) = auVar46._8_8_;
            pauVar32 = pauVar29 + 0x10;
            *(longlong *)pauVar29[0xe] = auVar47._0_8_;
            *(longlong *)(pauVar29[0xe] + 8) = auVar47._8_8_;
            pauVar29 = pauVar32;
            pauVar30 = pauVar31;
          } while (pauVar32 != pauVar31);
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        auVar5._8_8_ = CONCAT44(fVar45,fVar45);
        auVar5._0_8_ = CONCAT44(fVar45,fVar45);
        pauVar30 = (undefined1 (*) [16])(*pauVar28 + (param_4 & 0x3fffffc0) * 4);
        pauVar31 = pauVar28;
        do {
          auVar46 = FloatVectorMult(auVar5,pauVar36[1],2,0x20);
          auVar47 = FloatVectorMult(auVar5,*pauVar36,2,0x20);
          *(longlong *)pauVar31[1] = auVar46._0_8_;
          *(longlong *)(pauVar31[1] + 8) = auVar46._8_8_;
          *(longlong *)*pauVar31 = auVar47._0_8_;
          *(longlong *)(*pauVar31 + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar5,pauVar36[2],2,0x20);
          auVar46 = FloatVectorMult(auVar5,pauVar36[3],2,0x20);
          *(longlong *)pauVar31[2] = auVar47._0_8_;
          *(longlong *)(pauVar31[2] + 8) = auVar47._8_8_;
          *(longlong *)pauVar31[3] = auVar46._0_8_;
          *(longlong *)(pauVar31[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar5,pauVar36[5],2,0x20);
          auVar47 = FloatVectorMult(auVar5,pauVar36[4],2,0x20);
          *(longlong *)pauVar31[5] = auVar46._0_8_;
          *(longlong *)(pauVar31[5] + 8) = auVar46._8_8_;
          *(longlong *)pauVar31[4] = auVar47._0_8_;
          *(longlong *)(pauVar31[4] + 8) = auVar47._8_8_;
          auVar46 = FloatVectorMult(auVar5,pauVar36[7],2,0x20);
          auVar47 = FloatVectorMult(auVar5,pauVar36[6],2,0x20);
          *(longlong *)pauVar31[7] = auVar46._0_8_;
          *(longlong *)(pauVar31[7] + 8) = auVar46._8_8_;
          *(longlong *)pauVar31[6] = auVar47._0_8_;
          *(longlong *)(pauVar31[6] + 8) = auVar47._8_8_;
          auVar46 = FloatVectorMult(auVar5,pauVar36[9],2,0x20);
          auVar47 = FloatVectorMult(auVar5,pauVar36[8],2,0x20);
          *(longlong *)pauVar31[9] = auVar46._0_8_;
          *(longlong *)(pauVar31[9] + 8) = auVar46._8_8_;
          *(longlong *)pauVar31[8] = auVar47._0_8_;
          *(longlong *)(pauVar31[8] + 8) = auVar47._8_8_;
          auVar46 = FloatVectorMult(auVar5,pauVar36[0xb],2,0x20);
          auVar47 = FloatVectorMult(auVar5,pauVar36[10],2,0x20);
          *(longlong *)pauVar31[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xb] + 8) = auVar46._8_8_;
          *(longlong *)pauVar31[10] = auVar47._0_8_;
          *(longlong *)(pauVar31[10] + 8) = auVar47._8_8_;
          auVar46 = FloatVectorMult(auVar5,pauVar36[0xd],2,0x20);
          auVar47 = FloatVectorMult(auVar5,pauVar36[0xc],2,0x20);
          *(longlong *)pauVar31[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xd] + 8) = auVar46._8_8_;
          *(longlong *)pauVar31[0xc] = auVar47._0_8_;
          *(longlong *)(pauVar31[0xc] + 8) = auVar47._8_8_;
          pauVar29 = pauVar36 + 0xf;
          pauVar32 = pauVar36 + 0xe;
          pauVar36 = pauVar36 + 0x10;
          auVar46 = FloatVectorMult(auVar5,*pauVar29,2,0x20);
          auVar47 = FloatVectorMult(auVar5,*pauVar32,2,0x20);
          *(longlong *)pauVar31[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar31[0xf] + 8) = auVar46._8_8_;
          pauVar29 = pauVar31 + 0x10;
          *(longlong *)pauVar31[0xe] = auVar47._0_8_;
          *(longlong *)(pauVar31[0xe] + 8) = auVar47._8_8_;
          pauVar31 = pauVar29;
        } while (pauVar29 != pauVar30);
      }
    }
    for (; pauVar30 != pauVar35; pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4)) {
      *(float *)*pauVar30 = fVar45 * *(float *)*pauVar36;
      pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4);
    }
  }
  fVar45 = param_1[3];
  pauVar38 = (undefined1 (*) [16])(*pauVar38 + param_5 * 4);
  if (cVar26 == '\0') {
    pauVar36 = pauVar38;
    pauVar31 = pauVar40;
    if (uVar37 != 0) {
      auVar7._8_8_ = CONCAT44(fVar45,fVar45);
      auVar7._0_8_ = CONCAT44(fVar45,fVar45);
      uVar34 = (uint)pauVar40 & 0xff;
      if (uVar34 == ((uint)pauVar38 & 0xff)) {
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar40 + 0x10) & 0xffffff00);
        }
        pauVar29 = pauVar40;
        pauVar32 = pauVar38;
        if (uVar34 != 0 && pauVar40 != pauVar30) {
          do {
            *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar32;
            puVar25 = *pauVar31;
            pauVar31 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar29 = pauVar30;
            pauVar36 = (undefined1 (*) [16])(*pauVar32 + 4);
            pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        pauVar30 = pauVar29;
        while (pauVar31 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00),
              pauVar30 != (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00)) {
          auVar46 = FloatVectorMult(auVar7,*pauVar36,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar30,auVar46,2);
          *(longlong *)*pauVar30 = auVar46._0_8_;
          *(longlong *)(*pauVar30 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[1],2,0x20);
          auVar47 = FloatVectorAdd(pauVar30[1],auVar46,2);
          auVar46 = pauVar30[2];
          *(longlong *)pauVar30[1] = auVar47._0_8_;
          *(longlong *)(pauVar30[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar7,pauVar36[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar30[3];
          *(longlong *)pauVar30[2] = auVar47._0_8_;
          *(longlong *)(pauVar30[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar7,pauVar36[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar30[3] = auVar46._0_8_;
          *(longlong *)(pauVar30[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[4],auVar46,2);
          *(longlong *)pauVar30[4] = auVar46._0_8_;
          *(longlong *)(pauVar30[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[5],auVar46,2);
          *(longlong *)pauVar30[5] = auVar46._0_8_;
          *(longlong *)(pauVar30[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[6],auVar46,2);
          *(longlong *)pauVar30[6] = auVar46._0_8_;
          *(longlong *)(pauVar30[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[7],auVar46,2);
          *(longlong *)pauVar30[7] = auVar46._0_8_;
          *(longlong *)(pauVar30[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[8],auVar46,2);
          *(longlong *)pauVar30[8] = auVar46._0_8_;
          *(longlong *)(pauVar30[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[9],auVar46,2);
          *(longlong *)pauVar30[9] = auVar46._0_8_;
          *(longlong *)(pauVar30[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[10],auVar46,2);
          *(longlong *)pauVar30[10] = auVar46._0_8_;
          *(longlong *)(pauVar30[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xb],auVar46,2);
          *(longlong *)pauVar30[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xc],auVar46,2);
          *(longlong *)pauVar30[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xd],auVar46,2);
          *(longlong *)pauVar30[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xe],auVar46,2);
          *(longlong *)pauVar30[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xe] + 8) = auVar46._8_8_;
          pauVar31 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          auVar46 = FloatVectorMult(auVar7,*pauVar31,2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xf],auVar46,2);
          *(longlong *)pauVar30[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xf] + 8) = auVar46._8_8_;
          pauVar30 = pauVar30 + 0x10;
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        pauVar31 = (undefined1 (*) [16])(*pauVar40 + (param_4 & 0x3fffffc0) * 4);
        pauVar29 = pauVar40;
        do {
          auVar46 = FloatVectorMult(auVar7,*pauVar36,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar29,auVar46,2);
          *(longlong *)*pauVar29 = auVar46._0_8_;
          *(longlong *)(*pauVar29 + 8) = auVar46._8_8_;
          pauVar30 = pauVar29 + 1;
          auVar46 = FloatVectorMult(auVar7,pauVar36[1],2,0x20);
          auVar47 = FloatVectorAdd(*pauVar30,auVar46,2);
          auVar46 = pauVar29[2];
          *(longlong *)*pauVar30 = auVar47._0_8_;
          *(longlong *)(pauVar29[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar7,pauVar36[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar29[3];
          *(longlong *)pauVar29[2] = auVar47._0_8_;
          *(longlong *)(pauVar29[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar7,pauVar36[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar29[3] = auVar46._0_8_;
          *(longlong *)(pauVar29[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[4],auVar46,2);
          *(longlong *)pauVar29[4] = auVar46._0_8_;
          *(longlong *)(pauVar29[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[5],auVar46,2);
          *(longlong *)pauVar29[5] = auVar46._0_8_;
          *(longlong *)(pauVar29[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[6],auVar46,2);
          *(longlong *)pauVar29[6] = auVar46._0_8_;
          *(longlong *)(pauVar29[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[7],auVar46,2);
          *(longlong *)pauVar29[7] = auVar46._0_8_;
          *(longlong *)(pauVar29[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[8],auVar46,2);
          *(longlong *)pauVar29[8] = auVar46._0_8_;
          *(longlong *)(pauVar29[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[9],auVar46,2);
          *(longlong *)pauVar29[9] = auVar46._0_8_;
          *(longlong *)(pauVar29[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[10],auVar46,2);
          *(longlong *)pauVar29[10] = auVar46._0_8_;
          *(longlong *)(pauVar29[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xb],auVar46,2);
          *(longlong *)pauVar29[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xc],auVar46,2);
          *(longlong *)pauVar29[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xd],auVar46,2);
          *(longlong *)pauVar29[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar7,pauVar36[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xe],auVar46,2);
          *(longlong *)pauVar29[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xe] + 8) = auVar46._8_8_;
          pauVar32 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          pauVar33 = pauVar29 + 0x10;
          auVar46 = FloatVectorMult(auVar7,*pauVar32,2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xf],auVar46,2);
          *(longlong *)pauVar29[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xf] + 8) = auVar46._8_8_;
          pauVar29 = pauVar33;
        } while (pauVar33 != pauVar31);
      }
    }
    for (; pauVar31 != pauVar42; pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4)) {
      *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar36;
      pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4);
    }
  }
  else {
    pauVar36 = pauVar38;
    pauVar31 = pauVar40;
    if (uVar37 != 0) {
      pauVar29 = (undefined1 (*) [16])((uint)pauVar40 & 0xff);
      pauVar30 = (undefined1 (*) [16])((uint)pauVar38 & 0xff);
      if (pauVar29 == pauVar30) {
        if (pauVar29 != (undefined1 (*) [16])0x0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar40 + 0x10) & 0xffffff00);
        }
        pauVar32 = pauVar40;
        pauVar33 = pauVar38;
        if (pauVar29 != (undefined1 (*) [16])0x0 && pauVar40 != pauVar30) {
          do {
            *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar33;
            puVar25 = *pauVar31;
            pauVar31 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar32 = pauVar30;
            pauVar36 = (undefined1 (*) [16])(*pauVar33 + 4);
            pauVar33 = (undefined1 (*) [16])(*pauVar33 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        pauVar31 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
        pauVar30 = pauVar32;
        if (pauVar32 != pauVar31) {
          auVar9._8_8_ = CONCAT44(fVar45,fVar45);
          auVar9._0_8_ = CONCAT44(fVar45,fVar45);
          do {
            auVar46 = FloatVectorMult(auVar9,*pauVar36,2,0x20);
            auVar48 = FloatVectorMult(auVar9,pauVar36[1],2,0x20);
            auVar47 = FloatVectorAdd(*pauVar32,auVar46,2);
            auVar48 = FloatVectorAdd(pauVar32[1],auVar48,2);
            auVar46 = pauVar32[2];
            *(longlong *)pauVar32[1] = auVar48._0_8_;
            *(longlong *)(pauVar32[1] + 8) = auVar48._8_8_;
            *(longlong *)*pauVar32 = auVar47._0_8_;
            *(longlong *)(*pauVar32 + 8) = auVar47._8_8_;
            auVar47 = FloatVectorMult(auVar9,pauVar36[2],2,0x20);
            auVar48 = FloatVectorMult(auVar9,pauVar36[3],2,0x20);
            auVar46 = FloatVectorAdd(auVar46,auVar47,2);
            auVar47 = FloatVectorAdd(pauVar32[3],auVar48,2);
            *(longlong *)pauVar32[3] = auVar47._0_8_;
            *(longlong *)(pauVar32[3] + 8) = auVar47._8_8_;
            *(longlong *)pauVar32[2] = auVar46._0_8_;
            *(longlong *)(pauVar32[2] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar9,pauVar36[4],2,0x20);
            auVar47 = FloatVectorMult(auVar9,pauVar36[5],2,0x20);
            auVar46 = FloatVectorAdd(pauVar32[4],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar32[5],auVar47,2);
            *(longlong *)pauVar32[5] = auVar47._0_8_;
            *(longlong *)(pauVar32[5] + 8) = auVar47._8_8_;
            *(longlong *)pauVar32[4] = auVar46._0_8_;
            *(longlong *)(pauVar32[4] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar9,pauVar36[6],2,0x20);
            auVar47 = FloatVectorMult(auVar9,pauVar36[7],2,0x20);
            auVar46 = FloatVectorAdd(pauVar32[6],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar32[7],auVar47,2);
            *(longlong *)pauVar32[7] = auVar47._0_8_;
            *(longlong *)(pauVar32[7] + 8) = auVar47._8_8_;
            *(longlong *)pauVar32[6] = auVar46._0_8_;
            *(longlong *)(pauVar32[6] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar9,pauVar36[8],2,0x20);
            auVar47 = FloatVectorMult(auVar9,pauVar36[9],2,0x20);
            auVar46 = FloatVectorAdd(pauVar32[8],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar32[9],auVar47,2);
            *(longlong *)pauVar32[9] = auVar47._0_8_;
            *(longlong *)(pauVar32[9] + 8) = auVar47._8_8_;
            *(longlong *)pauVar32[8] = auVar46._0_8_;
            *(longlong *)(pauVar32[8] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar9,pauVar36[10],2,0x20);
            auVar47 = FloatVectorMult(auVar9,pauVar36[0xb],2,0x20);
            auVar46 = FloatVectorAdd(pauVar32[10],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar32[0xb],auVar47,2);
            *(longlong *)pauVar32[0xb] = auVar47._0_8_;
            *(longlong *)(pauVar32[0xb] + 8) = auVar47._8_8_;
            *(longlong *)pauVar32[10] = auVar46._0_8_;
            *(longlong *)(pauVar32[10] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar9,pauVar36[0xc],2,0x20);
            auVar47 = FloatVectorMult(auVar9,pauVar36[0xd],2,0x20);
            auVar46 = FloatVectorAdd(pauVar32[0xc],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar32[0xd],auVar47,2);
            *(longlong *)pauVar32[0xd] = auVar47._0_8_;
            *(longlong *)(pauVar32[0xd] + 8) = auVar47._8_8_;
            *(longlong *)pauVar32[0xc] = auVar46._0_8_;
            *(longlong *)(pauVar32[0xc] + 8) = auVar46._8_8_;
            pauVar30 = pauVar36 + 0xe;
            pauVar29 = pauVar36 + 0xf;
            pauVar36 = pauVar36 + 0x10;
            auVar46 = FloatVectorMult(auVar9,*pauVar30,2,0x20);
            auVar47 = FloatVectorMult(auVar9,*pauVar29,2,0x20);
            pauVar30 = pauVar32 + 0x10;
            auVar46 = FloatVectorAdd(pauVar32[0xe],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar32[0xf],auVar47,2);
            *(longlong *)pauVar32[0xf] = auVar47._0_8_;
            *(longlong *)(pauVar32[0xf] + 8) = auVar47._8_8_;
            *(longlong *)pauVar32[0xe] = auVar46._0_8_;
            *(longlong *)(pauVar32[0xe] + 8) = auVar46._8_8_;
            pauVar32 = pauVar30;
          } while (pauVar30 != pauVar31);
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        auVar8._8_8_ = CONCAT44(fVar45,fVar45);
        auVar8._0_8_ = CONCAT44(fVar45,fVar45);
        pauVar31 = (undefined1 (*) [16])(*pauVar40 + (param_4 & 0x3fffffc0) * 4);
        pauVar30 = (undefined1 (*) [16])0x20;
        pauVar29 = pauVar40;
        do {
          auVar46 = FloatVectorMult(auVar8,*pauVar36,2,0x20);
          auVar48 = FloatVectorMult(auVar8,pauVar36[1],2,0x20);
          auVar47 = FloatVectorAdd(*pauVar29,auVar46,2);
          auVar48 = FloatVectorAdd(pauVar29[1],auVar48,2);
          auVar46 = pauVar29[2];
          *(longlong *)pauVar29[1] = auVar48._0_8_;
          *(longlong *)(pauVar29[1] + 8) = auVar48._8_8_;
          *(longlong *)*pauVar29 = auVar47._0_8_;
          *(longlong *)(*pauVar29 + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar8,pauVar36[2],2,0x20);
          auVar48 = FloatVectorMult(auVar8,pauVar36[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          auVar47 = FloatVectorAdd(pauVar29[3],auVar48,2);
          *(longlong *)pauVar29[3] = auVar47._0_8_;
          *(longlong *)(pauVar29[3] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[2] = auVar46._0_8_;
          *(longlong *)(pauVar29[2] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar8,pauVar36[4],2,0x20);
          auVar47 = FloatVectorMult(auVar8,pauVar36[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[4],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[5],auVar47,2);
          *(longlong *)pauVar29[5] = auVar47._0_8_;
          *(longlong *)(pauVar29[5] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[4] = auVar46._0_8_;
          *(longlong *)(pauVar29[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar8,pauVar36[6],2,0x20);
          auVar47 = FloatVectorMult(auVar8,pauVar36[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[6],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[7],auVar47,2);
          *(longlong *)pauVar29[7] = auVar47._0_8_;
          *(longlong *)(pauVar29[7] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[6] = auVar46._0_8_;
          *(longlong *)(pauVar29[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar8,pauVar36[8],2,0x20);
          auVar47 = FloatVectorMult(auVar8,pauVar36[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[8],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[9],auVar47,2);
          *(longlong *)pauVar29[9] = auVar47._0_8_;
          *(longlong *)(pauVar29[9] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[8] = auVar46._0_8_;
          *(longlong *)(pauVar29[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar8,pauVar36[10],2,0x20);
          auVar47 = FloatVectorMult(auVar8,pauVar36[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[10],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[0xb],auVar47,2);
          *(longlong *)pauVar29[0xb] = auVar47._0_8_;
          *(longlong *)(pauVar29[0xb] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[10] = auVar46._0_8_;
          *(longlong *)(pauVar29[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar8,pauVar36[0xc],2,0x20);
          auVar47 = FloatVectorMult(auVar8,pauVar36[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xc],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[0xd],auVar47,2);
          *(longlong *)pauVar29[0xd] = auVar47._0_8_;
          *(longlong *)(pauVar29[0xd] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xc] + 8) = auVar46._8_8_;
          pauVar32 = pauVar36 + 0xe;
          pauVar33 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          auVar46 = FloatVectorMult(auVar8,*pauVar32,2,0x20);
          auVar47 = FloatVectorMult(auVar8,*pauVar33,2,0x20);
          pauVar32 = pauVar29 + 0x10;
          auVar46 = FloatVectorAdd(pauVar29[0xe],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[0xf],auVar47,2);
          *(longlong *)pauVar29[0xf] = auVar47._0_8_;
          *(longlong *)(pauVar29[0xf] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xe] + 8) = auVar46._8_8_;
          pauVar29 = pauVar32;
        } while (pauVar32 != pauVar31);
      }
    }
    for (; pauVar31 != pauVar42; pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4)) {
      *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar36;
      pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4);
    }
  }
  fVar45 = param_1[4];
  if (cVar26 == '\0') {
    pauVar36 = pauVar38;
    pauVar31 = pauVar39;
    if (uVar37 != 0) {
      auVar10._8_8_ = CONCAT44(fVar45,fVar45);
      auVar10._0_8_ = CONCAT44(fVar45,fVar45);
      uVar34 = (uint)pauVar39 & 0xff;
      if (uVar34 == ((uint)pauVar38 & 0xff)) {
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar39 + 0x10) & 0xffffff00);
        }
        pauVar29 = pauVar39;
        pauVar32 = pauVar38;
        if (uVar34 != 0 && pauVar39 != pauVar30) {
          do {
            *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar32;
            puVar25 = *pauVar31;
            pauVar31 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar29 = pauVar30;
            pauVar36 = (undefined1 (*) [16])(*pauVar32 + 4);
            pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        pauVar30 = pauVar29;
        while (pauVar31 = (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00),
              pauVar30 != (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00)) {
          auVar46 = FloatVectorMult(auVar10,*pauVar36,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar30,auVar46,2);
          *(longlong *)*pauVar30 = auVar46._0_8_;
          *(longlong *)(*pauVar30 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[1],2,0x20);
          auVar47 = FloatVectorAdd(pauVar30[1],auVar46,2);
          auVar46 = pauVar30[2];
          *(longlong *)pauVar30[1] = auVar47._0_8_;
          *(longlong *)(pauVar30[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar10,pauVar36[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar30[3];
          *(longlong *)pauVar30[2] = auVar47._0_8_;
          *(longlong *)(pauVar30[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar10,pauVar36[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar30[3] = auVar46._0_8_;
          *(longlong *)(pauVar30[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[4],auVar46,2);
          *(longlong *)pauVar30[4] = auVar46._0_8_;
          *(longlong *)(pauVar30[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[5],auVar46,2);
          *(longlong *)pauVar30[5] = auVar46._0_8_;
          *(longlong *)(pauVar30[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[6],auVar46,2);
          *(longlong *)pauVar30[6] = auVar46._0_8_;
          *(longlong *)(pauVar30[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[7],auVar46,2);
          *(longlong *)pauVar30[7] = auVar46._0_8_;
          *(longlong *)(pauVar30[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[8],auVar46,2);
          *(longlong *)pauVar30[8] = auVar46._0_8_;
          *(longlong *)(pauVar30[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[9],auVar46,2);
          *(longlong *)pauVar30[9] = auVar46._0_8_;
          *(longlong *)(pauVar30[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[10],auVar46,2);
          *(longlong *)pauVar30[10] = auVar46._0_8_;
          *(longlong *)(pauVar30[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xb],auVar46,2);
          *(longlong *)pauVar30[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xc],auVar46,2);
          *(longlong *)pauVar30[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xd],auVar46,2);
          *(longlong *)pauVar30[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xe],auVar46,2);
          *(longlong *)pauVar30[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xe] + 8) = auVar46._8_8_;
          pauVar31 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          auVar46 = FloatVectorMult(auVar10,*pauVar31,2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xf],auVar46,2);
          *(longlong *)pauVar30[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xf] + 8) = auVar46._8_8_;
          pauVar30 = pauVar30 + 0x10;
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        pauVar31 = (undefined1 (*) [16])(*pauVar39 + (param_4 & 0x3fffffc0) * 4);
        pauVar29 = pauVar39;
        do {
          auVar46 = FloatVectorMult(auVar10,*pauVar36,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar29,auVar46,2);
          *(longlong *)*pauVar29 = auVar46._0_8_;
          *(longlong *)(*pauVar29 + 8) = auVar46._8_8_;
          pauVar30 = pauVar29 + 1;
          auVar46 = FloatVectorMult(auVar10,pauVar36[1],2,0x20);
          auVar47 = FloatVectorAdd(*pauVar30,auVar46,2);
          auVar46 = pauVar29[2];
          *(longlong *)*pauVar30 = auVar47._0_8_;
          *(longlong *)(pauVar29[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar10,pauVar36[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar29[3];
          *(longlong *)pauVar29[2] = auVar47._0_8_;
          *(longlong *)(pauVar29[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar10,pauVar36[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar29[3] = auVar46._0_8_;
          *(longlong *)(pauVar29[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[4],auVar46,2);
          *(longlong *)pauVar29[4] = auVar46._0_8_;
          *(longlong *)(pauVar29[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[5],auVar46,2);
          *(longlong *)pauVar29[5] = auVar46._0_8_;
          *(longlong *)(pauVar29[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[6],auVar46,2);
          *(longlong *)pauVar29[6] = auVar46._0_8_;
          *(longlong *)(pauVar29[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[7],auVar46,2);
          *(longlong *)pauVar29[7] = auVar46._0_8_;
          *(longlong *)(pauVar29[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[8],auVar46,2);
          *(longlong *)pauVar29[8] = auVar46._0_8_;
          *(longlong *)(pauVar29[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[9],auVar46,2);
          *(longlong *)pauVar29[9] = auVar46._0_8_;
          *(longlong *)(pauVar29[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[10],auVar46,2);
          *(longlong *)pauVar29[10] = auVar46._0_8_;
          *(longlong *)(pauVar29[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xb],auVar46,2);
          *(longlong *)pauVar29[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xc],auVar46,2);
          *(longlong *)pauVar29[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xd],auVar46,2);
          *(longlong *)pauVar29[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar10,pauVar36[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xe],auVar46,2);
          *(longlong *)pauVar29[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xe] + 8) = auVar46._8_8_;
          pauVar32 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          pauVar33 = pauVar29 + 0x10;
          auVar46 = FloatVectorMult(auVar10,*pauVar32,2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xf],auVar46,2);
          *(longlong *)pauVar29[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xf] + 8) = auVar46._8_8_;
          pauVar29 = pauVar33;
        } while (pauVar33 != pauVar31);
      }
    }
    for (; pauVar31 != pauVar27; pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4)) {
      *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar36;
      pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4);
    }
  }
  else {
    pauVar36 = pauVar38;
    pauVar31 = pauVar39;
    if (uVar37 != 0) {
      uVar34 = (uint)pauVar39 & 0xff;
      if (uVar34 == ((uint)pauVar38 & 0xff)) {
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar39 + 0x10) & 0xffffff00);
        }
        pauVar29 = pauVar39;
        pauVar32 = pauVar38;
        if (uVar34 != 0 && pauVar39 != pauVar30) {
          do {
            *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar32;
            puVar25 = *pauVar31;
            pauVar31 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar29 = pauVar30;
            pauVar36 = (undefined1 (*) [16])(*pauVar32 + 4);
            pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        pauVar31 = (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00);
        pauVar30 = pauVar29;
        if (pauVar29 != pauVar31) {
          auVar12._8_8_ = CONCAT44(fVar45,fVar45);
          auVar12._0_8_ = CONCAT44(fVar45,fVar45);
          do {
            auVar46 = FloatVectorMult(auVar12,*pauVar36,2,0x20);
            auVar48 = FloatVectorMult(auVar12,pauVar36[1],2,0x20);
            auVar47 = FloatVectorAdd(*pauVar29,auVar46,2);
            auVar48 = FloatVectorAdd(pauVar29[1],auVar48,2);
            auVar46 = pauVar29[2];
            *(longlong *)pauVar29[1] = auVar48._0_8_;
            *(longlong *)(pauVar29[1] + 8) = auVar48._8_8_;
            *(longlong *)*pauVar29 = auVar47._0_8_;
            *(longlong *)(*pauVar29 + 8) = auVar47._8_8_;
            auVar47 = FloatVectorMult(auVar12,pauVar36[2],2,0x20);
            auVar48 = FloatVectorMult(auVar12,pauVar36[3],2,0x20);
            auVar46 = FloatVectorAdd(auVar46,auVar47,2);
            auVar47 = FloatVectorAdd(pauVar29[3],auVar48,2);
            *(longlong *)pauVar29[3] = auVar47._0_8_;
            *(longlong *)(pauVar29[3] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[2] = auVar46._0_8_;
            *(longlong *)(pauVar29[2] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar12,pauVar36[4],2,0x20);
            auVar47 = FloatVectorMult(auVar12,pauVar36[5],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[4],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[5],auVar47,2);
            *(longlong *)pauVar29[5] = auVar47._0_8_;
            *(longlong *)(pauVar29[5] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[4] = auVar46._0_8_;
            *(longlong *)(pauVar29[4] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar12,pauVar36[6],2,0x20);
            auVar47 = FloatVectorMult(auVar12,pauVar36[7],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[6],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[7],auVar47,2);
            *(longlong *)pauVar29[7] = auVar47._0_8_;
            *(longlong *)(pauVar29[7] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[6] = auVar46._0_8_;
            *(longlong *)(pauVar29[6] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar12,pauVar36[8],2,0x20);
            auVar47 = FloatVectorMult(auVar12,pauVar36[9],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[8],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[9],auVar47,2);
            *(longlong *)pauVar29[9] = auVar47._0_8_;
            *(longlong *)(pauVar29[9] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[8] = auVar46._0_8_;
            *(longlong *)(pauVar29[8] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar12,pauVar36[10],2,0x20);
            auVar47 = FloatVectorMult(auVar12,pauVar36[0xb],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[10],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[0xb],auVar47,2);
            *(longlong *)pauVar29[0xb] = auVar47._0_8_;
            *(longlong *)(pauVar29[0xb] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[10] = auVar46._0_8_;
            *(longlong *)(pauVar29[10] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar12,pauVar36[0xc],2,0x20);
            auVar47 = FloatVectorMult(auVar12,pauVar36[0xd],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[0xc],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[0xd],auVar47,2);
            *(longlong *)pauVar29[0xd] = auVar47._0_8_;
            *(longlong *)(pauVar29[0xd] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[0xc] = auVar46._0_8_;
            *(longlong *)(pauVar29[0xc] + 8) = auVar46._8_8_;
            pauVar30 = pauVar36 + 0xe;
            pauVar32 = pauVar36 + 0xf;
            pauVar36 = pauVar36 + 0x10;
            auVar46 = FloatVectorMult(auVar12,*pauVar30,2,0x20);
            auVar47 = FloatVectorMult(auVar12,*pauVar32,2,0x20);
            pauVar30 = pauVar29 + 0x10;
            auVar46 = FloatVectorAdd(pauVar29[0xe],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[0xf],auVar47,2);
            *(longlong *)pauVar29[0xf] = auVar47._0_8_;
            *(longlong *)(pauVar29[0xf] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[0xe] = auVar46._0_8_;
            *(longlong *)(pauVar29[0xe] + 8) = auVar46._8_8_;
            pauVar29 = pauVar30;
          } while (pauVar30 != pauVar31);
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        auVar11._8_8_ = CONCAT44(fVar45,fVar45);
        auVar11._0_8_ = CONCAT44(fVar45,fVar45);
        pauVar31 = (undefined1 (*) [16])(*pauVar39 + (param_4 & 0x3fffffc0) * 4);
        pauVar30 = (undefined1 (*) [16])0x20;
        pauVar29 = pauVar39;
        do {
          auVar46 = FloatVectorMult(auVar11,*pauVar36,2,0x20);
          auVar48 = FloatVectorMult(auVar11,pauVar36[1],2,0x20);
          auVar47 = FloatVectorAdd(*pauVar29,auVar46,2);
          auVar48 = FloatVectorAdd(pauVar29[1],auVar48,2);
          auVar46 = pauVar29[2];
          *(longlong *)pauVar29[1] = auVar48._0_8_;
          *(longlong *)(pauVar29[1] + 8) = auVar48._8_8_;
          *(longlong *)*pauVar29 = auVar47._0_8_;
          *(longlong *)(*pauVar29 + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar11,pauVar36[2],2,0x20);
          auVar48 = FloatVectorMult(auVar11,pauVar36[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          auVar47 = FloatVectorAdd(pauVar29[3],auVar48,2);
          *(longlong *)pauVar29[3] = auVar47._0_8_;
          *(longlong *)(pauVar29[3] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[2] = auVar46._0_8_;
          *(longlong *)(pauVar29[2] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar11,pauVar36[4],2,0x20);
          auVar47 = FloatVectorMult(auVar11,pauVar36[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[4],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[5],auVar47,2);
          *(longlong *)pauVar29[5] = auVar47._0_8_;
          *(longlong *)(pauVar29[5] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[4] = auVar46._0_8_;
          *(longlong *)(pauVar29[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar11,pauVar36[6],2,0x20);
          auVar47 = FloatVectorMult(auVar11,pauVar36[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[6],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[7],auVar47,2);
          *(longlong *)pauVar29[7] = auVar47._0_8_;
          *(longlong *)(pauVar29[7] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[6] = auVar46._0_8_;
          *(longlong *)(pauVar29[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar11,pauVar36[8],2,0x20);
          auVar47 = FloatVectorMult(auVar11,pauVar36[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[8],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[9],auVar47,2);
          *(longlong *)pauVar29[9] = auVar47._0_8_;
          *(longlong *)(pauVar29[9] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[8] = auVar46._0_8_;
          *(longlong *)(pauVar29[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar11,pauVar36[10],2,0x20);
          auVar47 = FloatVectorMult(auVar11,pauVar36[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[10],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[0xb],auVar47,2);
          *(longlong *)pauVar29[0xb] = auVar47._0_8_;
          *(longlong *)(pauVar29[0xb] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[10] = auVar46._0_8_;
          *(longlong *)(pauVar29[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar11,pauVar36[0xc],2,0x20);
          auVar47 = FloatVectorMult(auVar11,pauVar36[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xc],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[0xd],auVar47,2);
          *(longlong *)pauVar29[0xd] = auVar47._0_8_;
          *(longlong *)(pauVar29[0xd] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xc] + 8) = auVar46._8_8_;
          pauVar32 = pauVar36 + 0xe;
          pauVar33 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          auVar46 = FloatVectorMult(auVar11,*pauVar32,2,0x20);
          auVar47 = FloatVectorMult(auVar11,*pauVar33,2,0x20);
          pauVar32 = pauVar29 + 0x10;
          auVar46 = FloatVectorAdd(pauVar29[0xe],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar29[0xf],auVar47,2);
          *(longlong *)pauVar29[0xf] = auVar47._0_8_;
          *(longlong *)(pauVar29[0xf] + 8) = auVar47._8_8_;
          *(longlong *)pauVar29[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xe] + 8) = auVar46._8_8_;
          pauVar29 = pauVar32;
        } while (pauVar32 != pauVar31);
      }
    }
    for (; pauVar31 != pauVar27; pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4)) {
      *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar36;
      pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4);
    }
  }
  fVar45 = param_1[5];
  if (cVar26 == '\0') {
    pauVar36 = pauVar38;
    pauVar31 = pauVar28;
    if (uVar37 != 0) {
      auVar13._8_8_ = CONCAT44(fVar45,fVar45);
      auVar13._0_8_ = CONCAT44(fVar45,fVar45);
      uVar34 = (uint)pauVar28 & 0xff;
      if (uVar34 == ((uint)pauVar38 & 0xff)) {
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar28 + 0x10) & 0xffffff00);
        }
        pauVar29 = pauVar28;
        pauVar32 = pauVar38;
        if (uVar34 != 0 && pauVar28 != pauVar30) {
          do {
            *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar32;
            puVar25 = *pauVar31;
            pauVar31 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar29 = pauVar30;
            pauVar36 = (undefined1 (*) [16])(*pauVar32 + 4);
            pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        while (pauVar31 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00),
              pauVar29 != (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00)) {
          auVar46 = FloatVectorMult(auVar13,*pauVar36,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar29,auVar46,2);
          *(longlong *)*pauVar29 = auVar46._0_8_;
          *(longlong *)(*pauVar29 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[1],2,0x20);
          auVar47 = FloatVectorAdd(pauVar29[1],auVar46,2);
          auVar46 = pauVar29[2];
          *(longlong *)pauVar29[1] = auVar47._0_8_;
          *(longlong *)(pauVar29[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar13,pauVar36[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar29[3];
          *(longlong *)pauVar29[2] = auVar47._0_8_;
          *(longlong *)(pauVar29[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar13,pauVar36[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar29[3] = auVar46._0_8_;
          *(longlong *)(pauVar29[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[4],auVar46,2);
          *(longlong *)pauVar29[4] = auVar46._0_8_;
          *(longlong *)(pauVar29[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[5],auVar46,2);
          *(longlong *)pauVar29[5] = auVar46._0_8_;
          *(longlong *)(pauVar29[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[6],auVar46,2);
          *(longlong *)pauVar29[6] = auVar46._0_8_;
          *(longlong *)(pauVar29[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[7],auVar46,2);
          *(longlong *)pauVar29[7] = auVar46._0_8_;
          *(longlong *)(pauVar29[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[8],auVar46,2);
          *(longlong *)pauVar29[8] = auVar46._0_8_;
          *(longlong *)(pauVar29[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[9],auVar46,2);
          *(longlong *)pauVar29[9] = auVar46._0_8_;
          *(longlong *)(pauVar29[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[10],auVar46,2);
          *(longlong *)pauVar29[10] = auVar46._0_8_;
          *(longlong *)(pauVar29[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xb],auVar46,2);
          *(longlong *)pauVar29[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xc],auVar46,2);
          *(longlong *)pauVar29[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xd],auVar46,2);
          *(longlong *)pauVar29[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xe],auVar46,2);
          *(longlong *)pauVar29[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xe] + 8) = auVar46._8_8_;
          pauVar30 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          auVar46 = FloatVectorMult(auVar13,*pauVar30,2,0x20);
          auVar46 = FloatVectorAdd(pauVar29[0xf],auVar46,2);
          *(longlong *)pauVar29[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar29[0xf] + 8) = auVar46._8_8_;
          pauVar29 = pauVar29 + 0x10;
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        pauVar31 = (undefined1 (*) [16])(*pauVar28 + (param_4 & 0x3fffffc0) * 4);
        pauVar30 = pauVar28;
        do {
          auVar46 = FloatVectorMult(auVar13,*pauVar36,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar30,auVar46,2);
          *(longlong *)*pauVar30 = auVar46._0_8_;
          *(longlong *)(*pauVar30 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[1],2,0x20);
          auVar47 = FloatVectorAdd(pauVar30[1],auVar46,2);
          auVar46 = pauVar30[2];
          *(longlong *)pauVar30[1] = auVar47._0_8_;
          *(longlong *)(pauVar30[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar13,pauVar36[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar30[3];
          *(longlong *)pauVar30[2] = auVar47._0_8_;
          *(longlong *)(pauVar30[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar13,pauVar36[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar30[3] = auVar46._0_8_;
          *(longlong *)(pauVar30[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[4],auVar46,2);
          *(longlong *)pauVar30[4] = auVar46._0_8_;
          *(longlong *)(pauVar30[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[5],auVar46,2);
          *(longlong *)pauVar30[5] = auVar46._0_8_;
          *(longlong *)(pauVar30[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[6],auVar46,2);
          *(longlong *)pauVar30[6] = auVar46._0_8_;
          *(longlong *)(pauVar30[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[7],auVar46,2);
          *(longlong *)pauVar30[7] = auVar46._0_8_;
          *(longlong *)(pauVar30[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[8],auVar46,2);
          *(longlong *)pauVar30[8] = auVar46._0_8_;
          *(longlong *)(pauVar30[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[9],auVar46,2);
          *(longlong *)pauVar30[9] = auVar46._0_8_;
          *(longlong *)(pauVar30[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[10],auVar46,2);
          *(longlong *)pauVar30[10] = auVar46._0_8_;
          *(longlong *)(pauVar30[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xb],auVar46,2);
          *(longlong *)pauVar30[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xc],auVar46,2);
          *(longlong *)pauVar30[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xd],auVar46,2);
          *(longlong *)pauVar30[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar13,pauVar36[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xe],auVar46,2);
          *(longlong *)pauVar30[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xe] + 8) = auVar46._8_8_;
          pauVar29 = pauVar36 + 0xf;
          pauVar36 = pauVar36 + 0x10;
          pauVar32 = pauVar30 + 0x10;
          auVar46 = FloatVectorMult(auVar13,*pauVar29,2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xf],auVar46,2);
          *(longlong *)pauVar30[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xf] + 8) = auVar46._8_8_;
          pauVar30 = pauVar32;
        } while (pauVar32 != pauVar31);
      }
    }
    for (; pauVar31 != pauVar35; pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4)) {
      *(float *)*pauVar31 = *(float *)*pauVar31 + fVar45 * *(float *)*pauVar36;
      pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4);
    }
  }
  else {
    pauVar36 = pauVar28;
    pauVar31 = pauVar38;
    if (uVar37 != 0) {
      uVar34 = (uint)pauVar28 & 0xff;
      if (uVar34 == ((uint)pauVar38 & 0xff)) {
        if (uVar34 != 0) {
          pauVar30 = (undefined1 (*) [16])((uint)(pauVar28 + 0x10) & 0xffffff00);
        }
        pauVar29 = pauVar28;
        pauVar32 = pauVar38;
        if (uVar34 != 0 && pauVar28 != pauVar30) {
          do {
            *(float *)*pauVar36 = *(float *)*pauVar36 + fVar45 * *(float *)*pauVar32;
            puVar25 = *pauVar36;
            pauVar36 = (undefined1 (*) [16])(puVar25 + 4);
            pauVar29 = pauVar30;
            pauVar31 = (undefined1 (*) [16])(*pauVar32 + 4);
            pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
          } while (pauVar30 != (undefined1 (*) [16])(puVar25 + 4));
        }
        pauVar36 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00);
        if (pauVar29 != pauVar36) {
          auVar15._8_8_ = CONCAT44(fVar45,fVar45);
          auVar15._0_8_ = CONCAT44(fVar45,fVar45);
          do {
            auVar46 = FloatVectorMult(auVar15,*pauVar31,2,0x20);
            auVar48 = FloatVectorMult(auVar15,pauVar31[1],2,0x20);
            auVar47 = FloatVectorAdd(*pauVar29,auVar46,2);
            auVar48 = FloatVectorAdd(pauVar29[1],auVar48,2);
            auVar46 = pauVar29[2];
            *(longlong *)pauVar29[1] = auVar48._0_8_;
            *(longlong *)(pauVar29[1] + 8) = auVar48._8_8_;
            *(longlong *)*pauVar29 = auVar47._0_8_;
            *(longlong *)(*pauVar29 + 8) = auVar47._8_8_;
            auVar47 = FloatVectorMult(auVar15,pauVar31[2],2,0x20);
            auVar48 = FloatVectorMult(auVar15,pauVar31[3],2,0x20);
            auVar46 = FloatVectorAdd(auVar46,auVar47,2);
            auVar47 = FloatVectorAdd(pauVar29[3],auVar48,2);
            *(longlong *)pauVar29[3] = auVar47._0_8_;
            *(longlong *)(pauVar29[3] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[2] = auVar46._0_8_;
            *(longlong *)(pauVar29[2] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar15,pauVar31[4],2,0x20);
            auVar47 = FloatVectorMult(auVar15,pauVar31[5],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[4],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[5],auVar47,2);
            *(longlong *)pauVar29[5] = auVar47._0_8_;
            *(longlong *)(pauVar29[5] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[4] = auVar46._0_8_;
            *(longlong *)(pauVar29[4] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar15,pauVar31[6],2,0x20);
            auVar47 = FloatVectorMult(auVar15,pauVar31[7],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[6],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[7],auVar47,2);
            *(longlong *)pauVar29[7] = auVar47._0_8_;
            *(longlong *)(pauVar29[7] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[6] = auVar46._0_8_;
            *(longlong *)(pauVar29[6] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar15,pauVar31[8],2,0x20);
            auVar47 = FloatVectorMult(auVar15,pauVar31[9],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[8],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[9],auVar47,2);
            *(longlong *)pauVar29[9] = auVar47._0_8_;
            *(longlong *)(pauVar29[9] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[8] = auVar46._0_8_;
            *(longlong *)(pauVar29[8] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar15,pauVar31[10],2,0x20);
            auVar47 = FloatVectorMult(auVar15,pauVar31[0xb],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[10],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[0xb],auVar47,2);
            *(longlong *)pauVar29[0xb] = auVar47._0_8_;
            *(longlong *)(pauVar29[0xb] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[10] = auVar46._0_8_;
            *(longlong *)(pauVar29[10] + 8) = auVar46._8_8_;
            auVar46 = FloatVectorMult(auVar15,pauVar31[0xc],2,0x20);
            auVar47 = FloatVectorMult(auVar15,pauVar31[0xd],2,0x20);
            auVar46 = FloatVectorAdd(pauVar29[0xc],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[0xd],auVar47,2);
            *(longlong *)pauVar29[0xd] = auVar47._0_8_;
            *(longlong *)(pauVar29[0xd] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[0xc] = auVar46._0_8_;
            *(longlong *)(pauVar29[0xc] + 8) = auVar46._8_8_;
            pauVar30 = pauVar31 + 0xe;
            pauVar32 = pauVar31 + 0xf;
            pauVar31 = pauVar31 + 0x10;
            auVar46 = FloatVectorMult(auVar15,*pauVar30,2,0x20);
            auVar47 = FloatVectorMult(auVar15,*pauVar32,2,0x20);
            pauVar30 = pauVar29 + 0x10;
            auVar46 = FloatVectorAdd(pauVar29[0xe],auVar46,2);
            auVar47 = FloatVectorAdd(pauVar29[0xf],auVar47,2);
            *(longlong *)pauVar29[0xf] = auVar47._0_8_;
            *(longlong *)(pauVar29[0xf] + 8) = auVar47._8_8_;
            *(longlong *)pauVar29[0xe] = auVar46._0_8_;
            *(longlong *)(pauVar29[0xe] + 8) = auVar46._8_8_;
            pauVar29 = pauVar30;
          } while (pauVar30 != pauVar36);
        }
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        auVar14._8_8_ = CONCAT44(fVar45,fVar45);
        auVar14._0_8_ = CONCAT44(fVar45,fVar45);
        pauVar36 = (undefined1 (*) [16])(*pauVar28 + (param_4 & 0x3fffffc0) * 4);
        pauVar30 = pauVar28;
        do {
          auVar46 = FloatVectorMult(auVar14,*pauVar31,2,0x20);
          auVar48 = FloatVectorMult(auVar14,pauVar31[1],2,0x20);
          auVar47 = FloatVectorAdd(*pauVar30,auVar46,2);
          auVar48 = FloatVectorAdd(pauVar30[1],auVar48,2);
          auVar46 = pauVar30[2];
          *(longlong *)pauVar30[1] = auVar48._0_8_;
          *(longlong *)(pauVar30[1] + 8) = auVar48._8_8_;
          *(longlong *)*pauVar30 = auVar47._0_8_;
          *(longlong *)(*pauVar30 + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar14,pauVar31[2],2,0x20);
          auVar48 = FloatVectorMult(auVar14,pauVar31[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          auVar47 = FloatVectorAdd(pauVar30[3],auVar48,2);
          *(longlong *)pauVar30[3] = auVar47._0_8_;
          *(longlong *)(pauVar30[3] + 8) = auVar47._8_8_;
          *(longlong *)pauVar30[2] = auVar46._0_8_;
          *(longlong *)(pauVar30[2] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar14,pauVar31[4],2,0x20);
          auVar47 = FloatVectorMult(auVar14,pauVar31[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[4],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar30[5],auVar47,2);
          *(longlong *)pauVar30[5] = auVar47._0_8_;
          *(longlong *)(pauVar30[5] + 8) = auVar47._8_8_;
          *(longlong *)pauVar30[4] = auVar46._0_8_;
          *(longlong *)(pauVar30[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar14,pauVar31[6],2,0x20);
          auVar47 = FloatVectorMult(auVar14,pauVar31[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[6],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar30[7],auVar47,2);
          *(longlong *)pauVar30[7] = auVar47._0_8_;
          *(longlong *)(pauVar30[7] + 8) = auVar47._8_8_;
          *(longlong *)pauVar30[6] = auVar46._0_8_;
          *(longlong *)(pauVar30[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar14,pauVar31[8],2,0x20);
          auVar47 = FloatVectorMult(auVar14,pauVar31[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[8],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar30[9],auVar47,2);
          *(longlong *)pauVar30[9] = auVar47._0_8_;
          *(longlong *)(pauVar30[9] + 8) = auVar47._8_8_;
          *(longlong *)pauVar30[8] = auVar46._0_8_;
          *(longlong *)(pauVar30[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar14,pauVar31[10],2,0x20);
          auVar47 = FloatVectorMult(auVar14,pauVar31[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[10],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar30[0xb],auVar47,2);
          *(longlong *)pauVar30[0xb] = auVar47._0_8_;
          *(longlong *)(pauVar30[0xb] + 8) = auVar47._8_8_;
          *(longlong *)pauVar30[10] = auVar46._0_8_;
          *(longlong *)(pauVar30[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar14,pauVar31[0xc],2,0x20);
          auVar47 = FloatVectorMult(auVar14,pauVar31[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar30[0xc],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar30[0xd],auVar47,2);
          *(longlong *)pauVar30[0xd] = auVar47._0_8_;
          *(longlong *)(pauVar30[0xd] + 8) = auVar47._8_8_;
          *(longlong *)pauVar30[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xc] + 8) = auVar46._8_8_;
          pauVar29 = pauVar31 + 0xe;
          pauVar32 = pauVar31 + 0xf;
          pauVar31 = pauVar31 + 0x10;
          auVar46 = FloatVectorMult(auVar14,*pauVar29,2,0x20);
          auVar47 = FloatVectorMult(auVar14,*pauVar32,2,0x20);
          pauVar29 = pauVar30 + 0x10;
          auVar46 = FloatVectorAdd(pauVar30[0xe],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar30[0xf],auVar47,2);
          *(longlong *)pauVar30[0xf] = auVar47._0_8_;
          *(longlong *)(pauVar30[0xf] + 8) = auVar47._8_8_;
          *(longlong *)pauVar30[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar30[0xe] + 8) = auVar46._8_8_;
          pauVar30 = pauVar29;
        } while (pauVar29 != pauVar36);
      }
    }
    for (; pauVar36 != pauVar35; pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4)) {
      *(float *)*pauVar36 = *(float *)*pauVar36 + fVar45 * *(float *)*pauVar31;
      pauVar31 = (undefined1 (*) [16])(*pauVar31 + 4);
    }
  }
  fVar45 = param_1[6];
  pauVar30 = (undefined1 (*) [16])(*pauVar38 + param_5 * 4);
  if (cVar26 == '\0') {
    pauVar38 = pauVar30;
    if (uVar37 != 0) {
      auVar17._8_8_ = CONCAT44(fVar45,fVar45);
      auVar17._0_8_ = CONCAT44(fVar45,fVar45);
      if (((uint)pauVar40 & 0xff) == ((uint)pauVar30 & 0xff)) {
        if (((uint)pauVar40 & 0xff) == 0) {
          if (pauVar40 != (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00)) goto LAB_0046c24c;
        }
        else {
          pauVar31 = pauVar40 + 0x10;
          for (pauVar36 = pauVar40; pauVar36 != (undefined1 (*) [16])((uint)pauVar31 & 0xffffff00);
              pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4)) {
            puVar25 = *pauVar38;
            pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
            *(float *)*pauVar36 = *(float *)*pauVar36 + fVar45 * *(float *)puVar25;
            pauVar40 = (undefined1 (*) [16])((uint)pauVar31 & 0xffffff00);
          }
          if (pauVar40 != (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00)) {
LAB_0046c24c:
            pauVar36 = pauVar40;
            do {
              auVar46 = FloatVectorMult(auVar17,*pauVar38,2,0x20);
              auVar46 = FloatVectorAdd(*pauVar36,auVar46,2);
              *(longlong *)*pauVar36 = auVar46._0_8_;
              *(longlong *)(*pauVar36 + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[1],2,0x20);
              auVar47 = FloatVectorAdd(pauVar36[1],auVar46,2);
              auVar46 = pauVar36[2];
              *(longlong *)pauVar36[1] = auVar47._0_8_;
              *(longlong *)(pauVar36[1] + 8) = auVar47._8_8_;
              auVar47 = FloatVectorMult(auVar17,pauVar38[2],2,0x20);
              auVar47 = FloatVectorAdd(auVar46,auVar47,2);
              auVar46 = pauVar36[3];
              *(longlong *)pauVar36[2] = auVar47._0_8_;
              *(longlong *)(pauVar36[2] + 8) = auVar47._8_8_;
              auVar47 = FloatVectorMult(auVar17,pauVar38[3],2,0x20);
              auVar46 = FloatVectorAdd(auVar46,auVar47,2);
              *(longlong *)pauVar36[3] = auVar46._0_8_;
              *(longlong *)(pauVar36[3] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[4],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[4],auVar46,2);
              *(longlong *)pauVar36[4] = auVar46._0_8_;
              *(longlong *)(pauVar36[4] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[5],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[5],auVar46,2);
              *(longlong *)pauVar36[5] = auVar46._0_8_;
              *(longlong *)(pauVar36[5] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[6],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[6],auVar46,2);
              *(longlong *)pauVar36[6] = auVar46._0_8_;
              *(longlong *)(pauVar36[6] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[7],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[7],auVar46,2);
              *(longlong *)pauVar36[7] = auVar46._0_8_;
              *(longlong *)(pauVar36[7] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[8],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[8],auVar46,2);
              *(longlong *)pauVar36[8] = auVar46._0_8_;
              *(longlong *)(pauVar36[8] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[9],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[9],auVar46,2);
              *(longlong *)pauVar36[9] = auVar46._0_8_;
              *(longlong *)(pauVar36[9] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[10],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[10],auVar46,2);
              *(longlong *)pauVar36[10] = auVar46._0_8_;
              *(longlong *)(pauVar36[10] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[0xb],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[0xb],auVar46,2);
              *(longlong *)pauVar36[0xb] = auVar46._0_8_;
              *(longlong *)(pauVar36[0xb] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[0xc],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[0xc],auVar46,2);
              *(longlong *)pauVar36[0xc] = auVar46._0_8_;
              *(longlong *)(pauVar36[0xc] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[0xd],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[0xd],auVar46,2);
              *(longlong *)pauVar36[0xd] = auVar46._0_8_;
              *(longlong *)(pauVar36[0xd] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar17,pauVar38[0xe],2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[0xe],auVar46,2);
              *(longlong *)pauVar36[0xe] = auVar46._0_8_;
              *(longlong *)(pauVar36[0xe] + 8) = auVar46._8_8_;
              pauVar40 = pauVar38 + 0xf;
              pauVar38 = pauVar38 + 0x10;
              pauVar31 = pauVar36 + 0x10;
              auVar46 = FloatVectorMult(auVar17,*pauVar40,2,0x20);
              auVar46 = FloatVectorAdd(pauVar36[0xf],auVar46,2);
              *(longlong *)pauVar36[0xf] = auVar46._0_8_;
              *(longlong *)(pauVar36[0xf] + 8) = auVar46._8_8_;
              pauVar36 = pauVar31;
              pauVar40 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
            } while (pauVar31 != (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00));
            goto joined_r0x0046d946;
          }
        }
        pauVar40 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        puVar25 = *pauVar40;
        pauVar36 = pauVar40;
        do {
          auVar46 = FloatVectorMult(auVar17,*pauVar38,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar36,auVar46,2);
          *(longlong *)*pauVar36 = auVar46._0_8_;
          *(longlong *)(*pauVar36 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[1],2,0x20);
          auVar47 = FloatVectorAdd(pauVar36[1],auVar46,2);
          auVar46 = pauVar36[2];
          *(longlong *)pauVar36[1] = auVar47._0_8_;
          *(longlong *)(pauVar36[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar17,pauVar38[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar36[3];
          *(longlong *)pauVar36[2] = auVar47._0_8_;
          *(longlong *)(pauVar36[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar17,pauVar38[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar36[3] = auVar46._0_8_;
          *(longlong *)(pauVar36[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[4],auVar46,2);
          *(longlong *)pauVar36[4] = auVar46._0_8_;
          *(longlong *)(pauVar36[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[5],auVar46,2);
          *(longlong *)pauVar36[5] = auVar46._0_8_;
          *(longlong *)(pauVar36[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[6],auVar46,2);
          *(longlong *)pauVar36[6] = auVar46._0_8_;
          *(longlong *)(pauVar36[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[7],auVar46,2);
          *(longlong *)pauVar36[7] = auVar46._0_8_;
          *(longlong *)(pauVar36[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[8],auVar46,2);
          *(longlong *)pauVar36[8] = auVar46._0_8_;
          *(longlong *)(pauVar36[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[9],auVar46,2);
          *(longlong *)pauVar36[9] = auVar46._0_8_;
          *(longlong *)(pauVar36[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[10],auVar46,2);
          *(longlong *)pauVar36[10] = auVar46._0_8_;
          *(longlong *)(pauVar36[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[0xb],auVar46,2);
          *(longlong *)pauVar36[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[0xc],auVar46,2);
          *(longlong *)pauVar36[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[0xd],auVar46,2);
          *(longlong *)pauVar36[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar17,pauVar38[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[0xe],auVar46,2);
          *(longlong *)pauVar36[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xe] + 8) = auVar46._8_8_;
          pauVar40 = pauVar38 + 0xf;
          pauVar38 = pauVar38 + 0x10;
          pauVar31 = pauVar36 + 0x10;
          auVar46 = FloatVectorMult(auVar17,*pauVar40,2,0x20);
          auVar46 = FloatVectorAdd(pauVar36[0xf],auVar46,2);
          *(longlong *)pauVar36[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar36[0xf] + 8) = auVar46._8_8_;
          pauVar36 = pauVar31;
          pauVar40 = (undefined1 (*) [16])(puVar25 + (param_4 & 0x3fffffc0) * 4);
        } while (pauVar31 != (undefined1 (*) [16])(puVar25 + (param_4 & 0x3fffffc0) * 4));
      }
    }
joined_r0x0046d946:
    for (; pauVar40 != pauVar42; pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4)) {
      *(float *)*pauVar40 = *(float *)*pauVar40 + fVar45 * *(float *)*pauVar38;
      pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
    }
  }
  else {
    pauVar36 = pauVar40;
    pauVar38 = pauVar30;
    if (uVar37 != 0) {
      if (((uint)pauVar40 & 0xff) == ((uint)pauVar30 & 0xff)) {
        if (((uint)pauVar40 & 0xff) == 0) {
          if (pauVar40 != (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00)) goto LAB_0046c02a;
        }
        else {
          pauVar31 = pauVar40 + 0x10;
          for (; pauVar36 != (undefined1 (*) [16])((uint)pauVar31 & 0xffffff00);
              pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4)) {
            puVar25 = *pauVar38;
            pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
            *(float *)*pauVar36 = *(float *)*pauVar36 + fVar45 * *(float *)puVar25;
            pauVar40 = (undefined1 (*) [16])((uint)pauVar31 & 0xffffff00);
          }
          if (pauVar40 != (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00)) {
LAB_0046c02a:
            pauVar36 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
            auVar16._8_8_ = CONCAT44(fVar45,fVar45);
            auVar16._0_8_ = CONCAT44(fVar45,fVar45);
            do {
              auVar46 = FloatVectorMult(auVar16,*pauVar38,2,0x20);
              auVar48 = FloatVectorMult(auVar16,pauVar38[1],2,0x20);
              auVar47 = FloatVectorAdd(*pauVar40,auVar46,2);
              auVar48 = FloatVectorAdd(pauVar40[1],auVar48,2);
              auVar46 = pauVar40[2];
              *(longlong *)pauVar40[1] = auVar48._0_8_;
              *(longlong *)(pauVar40[1] + 8) = auVar48._8_8_;
              *(longlong *)*pauVar40 = auVar47._0_8_;
              *(longlong *)(*pauVar40 + 8) = auVar47._8_8_;
              auVar47 = FloatVectorMult(auVar16,pauVar38[2],2,0x20);
              auVar48 = FloatVectorMult(auVar16,pauVar38[3],2,0x20);
              auVar46 = FloatVectorAdd(auVar46,auVar47,2);
              auVar47 = FloatVectorAdd(pauVar40[3],auVar48,2);
              *(longlong *)pauVar40[3] = auVar47._0_8_;
              *(longlong *)(pauVar40[3] + 8) = auVar47._8_8_;
              *(longlong *)pauVar40[2] = auVar46._0_8_;
              *(longlong *)(pauVar40[2] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar16,pauVar38[4],2,0x20);
              auVar47 = FloatVectorMult(auVar16,pauVar38[5],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[4],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar40[5],auVar47,2);
              *(longlong *)pauVar40[5] = auVar47._0_8_;
              *(longlong *)(pauVar40[5] + 8) = auVar47._8_8_;
              *(longlong *)pauVar40[4] = auVar46._0_8_;
              *(longlong *)(pauVar40[4] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar16,pauVar38[6],2,0x20);
              auVar47 = FloatVectorMult(auVar16,pauVar38[7],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[6],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar40[7],auVar47,2);
              *(longlong *)pauVar40[7] = auVar47._0_8_;
              *(longlong *)(pauVar40[7] + 8) = auVar47._8_8_;
              *(longlong *)pauVar40[6] = auVar46._0_8_;
              *(longlong *)(pauVar40[6] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar16,pauVar38[8],2,0x20);
              auVar47 = FloatVectorMult(auVar16,pauVar38[9],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[8],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar40[9],auVar47,2);
              *(longlong *)pauVar40[9] = auVar47._0_8_;
              *(longlong *)(pauVar40[9] + 8) = auVar47._8_8_;
              *(longlong *)pauVar40[8] = auVar46._0_8_;
              *(longlong *)(pauVar40[8] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar16,pauVar38[10],2,0x20);
              auVar47 = FloatVectorMult(auVar16,pauVar38[0xb],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[10],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar40[0xb],auVar47,2);
              *(longlong *)pauVar40[0xb] = auVar47._0_8_;
              *(longlong *)(pauVar40[0xb] + 8) = auVar47._8_8_;
              *(longlong *)pauVar40[10] = auVar46._0_8_;
              *(longlong *)(pauVar40[10] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar16,pauVar38[0xc],2,0x20);
              auVar47 = FloatVectorMult(auVar16,pauVar38[0xd],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[0xc],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar40[0xd],auVar47,2);
              *(longlong *)pauVar40[0xd] = auVar47._0_8_;
              *(longlong *)(pauVar40[0xd] + 8) = auVar47._8_8_;
              *(longlong *)pauVar40[0xc] = auVar46._0_8_;
              *(longlong *)(pauVar40[0xc] + 8) = auVar46._8_8_;
              pauVar31 = pauVar38 + 0xe;
              pauVar29 = pauVar38 + 0xf;
              pauVar38 = pauVar38 + 0x10;
              auVar46 = FloatVectorMult(auVar16,*pauVar31,2,0x20);
              auVar47 = FloatVectorMult(auVar16,*pauVar29,2,0x20);
              pauVar31 = pauVar40 + 0x10;
              auVar46 = FloatVectorAdd(pauVar40[0xe],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar40[0xf],auVar47,2);
              *(longlong *)pauVar40[0xf] = auVar47._0_8_;
              *(longlong *)(pauVar40[0xf] + 8) = auVar47._8_8_;
              *(longlong *)pauVar40[0xe] = auVar46._0_8_;
              *(longlong *)(pauVar40[0xe] + 8) = auVar46._8_8_;
              pauVar40 = pauVar31;
            } while (pauVar31 != pauVar36);
            goto joined_r0x0046c608;
          }
        }
        pauVar36 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        auVar18._8_8_ = CONCAT44(fVar45,fVar45);
        auVar18._0_8_ = CONCAT44(fVar45,fVar45);
        pauVar36 = (undefined1 (*) [16])(*pauVar40 + (param_4 & 0x3fffffc0) * 4);
        do {
          auVar46 = FloatVectorMult(auVar18,*pauVar38,2,0x20);
          auVar48 = FloatVectorMult(auVar18,pauVar38[1],2,0x20);
          auVar47 = FloatVectorAdd(*pauVar40,auVar46,2);
          auVar48 = FloatVectorAdd(pauVar40[1],auVar48,2);
          auVar46 = pauVar40[2];
          *(longlong *)pauVar40[1] = auVar48._0_8_;
          *(longlong *)(pauVar40[1] + 8) = auVar48._8_8_;
          *(longlong *)*pauVar40 = auVar47._0_8_;
          *(longlong *)(*pauVar40 + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar18,pauVar38[2],2,0x20);
          auVar48 = FloatVectorMult(auVar18,pauVar38[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          auVar47 = FloatVectorAdd(pauVar40[3],auVar48,2);
          *(longlong *)pauVar40[3] = auVar47._0_8_;
          *(longlong *)(pauVar40[3] + 8) = auVar47._8_8_;
          *(longlong *)pauVar40[2] = auVar46._0_8_;
          *(longlong *)(pauVar40[2] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar18,pauVar38[4],2,0x20);
          auVar47 = FloatVectorMult(auVar18,pauVar38[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[4],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar40[5],auVar47,2);
          *(longlong *)pauVar40[5] = auVar47._0_8_;
          *(longlong *)(pauVar40[5] + 8) = auVar47._8_8_;
          *(longlong *)pauVar40[4] = auVar46._0_8_;
          *(longlong *)(pauVar40[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar18,pauVar38[6],2,0x20);
          auVar47 = FloatVectorMult(auVar18,pauVar38[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[6],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar40[7],auVar47,2);
          *(longlong *)pauVar40[7] = auVar47._0_8_;
          *(longlong *)(pauVar40[7] + 8) = auVar47._8_8_;
          *(longlong *)pauVar40[6] = auVar46._0_8_;
          *(longlong *)(pauVar40[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar18,pauVar38[8],2,0x20);
          auVar47 = FloatVectorMult(auVar18,pauVar38[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[8],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar40[9],auVar47,2);
          *(longlong *)pauVar40[9] = auVar47._0_8_;
          *(longlong *)(pauVar40[9] + 8) = auVar47._8_8_;
          *(longlong *)pauVar40[8] = auVar46._0_8_;
          *(longlong *)(pauVar40[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar18,pauVar38[10],2,0x20);
          auVar47 = FloatVectorMult(auVar18,pauVar38[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[10],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar40[0xb],auVar47,2);
          *(longlong *)pauVar40[0xb] = auVar47._0_8_;
          *(longlong *)(pauVar40[0xb] + 8) = auVar47._8_8_;
          *(longlong *)pauVar40[10] = auVar46._0_8_;
          *(longlong *)(pauVar40[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar18,pauVar38[0xc],2,0x20);
          auVar47 = FloatVectorMult(auVar18,pauVar38[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xc],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar40[0xd],auVar47,2);
          *(longlong *)pauVar40[0xd] = auVar47._0_8_;
          *(longlong *)(pauVar40[0xd] + 8) = auVar47._8_8_;
          *(longlong *)pauVar40[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xc] + 8) = auVar46._8_8_;
          pauVar31 = pauVar38 + 0xe;
          pauVar29 = pauVar38 + 0xf;
          pauVar38 = pauVar38 + 0x10;
          auVar46 = FloatVectorMult(auVar18,*pauVar31,2,0x20);
          auVar47 = FloatVectorMult(auVar18,*pauVar29,2,0x20);
          pauVar31 = pauVar40 + 0x10;
          auVar46 = FloatVectorAdd(pauVar40[0xe],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar40[0xf],auVar47,2);
          *(longlong *)pauVar40[0xf] = auVar47._0_8_;
          *(longlong *)(pauVar40[0xf] + 8) = auVar47._8_8_;
          *(longlong *)pauVar40[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xe] + 8) = auVar46._8_8_;
          pauVar40 = pauVar31;
        } while (pauVar31 != pauVar36);
      }
    }
joined_r0x0046c608:
    for (; pauVar36 != pauVar42; pauVar36 = (undefined1 (*) [16])(*pauVar36 + 4)) {
      *(float *)*pauVar36 = *(float *)*pauVar36 + fVar45 * *(float *)*pauVar38;
      pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
    }
  }
  fVar45 = param_1[7];
  if (cVar26 == '\0') {
    pauVar38 = pauVar30;
    if (uVar37 != 0) {
      auVar20._8_8_ = CONCAT44(fVar45,fVar45);
      auVar20._0_8_ = CONCAT44(fVar45,fVar45);
      if (((uint)pauVar39 & 0xff) == ((uint)pauVar30 & 0xff)) {
        if (((uint)pauVar39 & 0xff) == 0) {
          if (pauVar39 != (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00)) goto LAB_0046cabc;
        }
        else {
          pauVar42 = pauVar39 + 0x10;
          for (pauVar40 = pauVar39; pauVar40 != (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
              pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4)) {
            puVar25 = *pauVar38;
            pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
            *(float *)*pauVar40 = *(float *)*pauVar40 + fVar45 * *(float *)puVar25;
            pauVar39 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
          }
          if (pauVar39 != (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00)) {
LAB_0046cabc:
            pauVar40 = pauVar39;
            do {
              auVar46 = FloatVectorMult(auVar20,*pauVar38,2,0x20);
              auVar46 = FloatVectorAdd(*pauVar40,auVar46,2);
              *(longlong *)*pauVar40 = auVar46._0_8_;
              *(longlong *)(*pauVar40 + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[1],2,0x20);
              auVar47 = FloatVectorAdd(pauVar40[1],auVar46,2);
              auVar46 = pauVar40[2];
              *(longlong *)pauVar40[1] = auVar47._0_8_;
              *(longlong *)(pauVar40[1] + 8) = auVar47._8_8_;
              auVar47 = FloatVectorMult(auVar20,pauVar38[2],2,0x20);
              auVar47 = FloatVectorAdd(auVar46,auVar47,2);
              auVar46 = pauVar40[3];
              *(longlong *)pauVar40[2] = auVar47._0_8_;
              *(longlong *)(pauVar40[2] + 8) = auVar47._8_8_;
              auVar47 = FloatVectorMult(auVar20,pauVar38[3],2,0x20);
              auVar46 = FloatVectorAdd(auVar46,auVar47,2);
              *(longlong *)pauVar40[3] = auVar46._0_8_;
              *(longlong *)(pauVar40[3] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[4],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[4],auVar46,2);
              *(longlong *)pauVar40[4] = auVar46._0_8_;
              *(longlong *)(pauVar40[4] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[5],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[5],auVar46,2);
              *(longlong *)pauVar40[5] = auVar46._0_8_;
              *(longlong *)(pauVar40[5] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[6],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[6],auVar46,2);
              *(longlong *)pauVar40[6] = auVar46._0_8_;
              *(longlong *)(pauVar40[6] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[7],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[7],auVar46,2);
              *(longlong *)pauVar40[7] = auVar46._0_8_;
              *(longlong *)(pauVar40[7] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[8],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[8],auVar46,2);
              *(longlong *)pauVar40[8] = auVar46._0_8_;
              *(longlong *)(pauVar40[8] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[9],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[9],auVar46,2);
              *(longlong *)pauVar40[9] = auVar46._0_8_;
              *(longlong *)(pauVar40[9] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[10],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[10],auVar46,2);
              *(longlong *)pauVar40[10] = auVar46._0_8_;
              *(longlong *)(pauVar40[10] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[0xb],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[0xb],auVar46,2);
              *(longlong *)pauVar40[0xb] = auVar46._0_8_;
              *(longlong *)(pauVar40[0xb] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[0xc],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[0xc],auVar46,2);
              *(longlong *)pauVar40[0xc] = auVar46._0_8_;
              *(longlong *)(pauVar40[0xc] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[0xd],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[0xd],auVar46,2);
              *(longlong *)pauVar40[0xd] = auVar46._0_8_;
              *(longlong *)(pauVar40[0xd] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar20,pauVar38[0xe],2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[0xe],auVar46,2);
              *(longlong *)pauVar40[0xe] = auVar46._0_8_;
              *(longlong *)(pauVar40[0xe] + 8) = auVar46._8_8_;
              pauVar39 = pauVar38 + 0xf;
              pauVar38 = pauVar38 + 0x10;
              pauVar42 = pauVar40 + 0x10;
              auVar46 = FloatVectorMult(auVar20,*pauVar39,2,0x20);
              auVar46 = FloatVectorAdd(pauVar40[0xf],auVar46,2);
              *(longlong *)pauVar40[0xf] = auVar46._0_8_;
              *(longlong *)(pauVar40[0xf] + 8) = auVar46._8_8_;
              pauVar40 = pauVar42;
              pauVar39 = (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00);
            } while (pauVar42 != (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00));
            goto joined_r0x0046d95e;
          }
        }
        pauVar39 = (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00);
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        puVar25 = *pauVar39;
        pauVar40 = pauVar39;
        do {
          auVar46 = FloatVectorMult(auVar20,*pauVar38,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar40,auVar46,2);
          *(longlong *)*pauVar40 = auVar46._0_8_;
          *(longlong *)(*pauVar40 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[1],2,0x20);
          auVar47 = FloatVectorAdd(pauVar40[1],auVar46,2);
          auVar46 = pauVar40[2];
          *(longlong *)pauVar40[1] = auVar47._0_8_;
          *(longlong *)(pauVar40[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar20,pauVar38[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar40[3];
          *(longlong *)pauVar40[2] = auVar47._0_8_;
          *(longlong *)(pauVar40[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar20,pauVar38[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar40[3] = auVar46._0_8_;
          *(longlong *)(pauVar40[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[4],auVar46,2);
          *(longlong *)pauVar40[4] = auVar46._0_8_;
          *(longlong *)(pauVar40[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[5],auVar46,2);
          *(longlong *)pauVar40[5] = auVar46._0_8_;
          *(longlong *)(pauVar40[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[6],auVar46,2);
          *(longlong *)pauVar40[6] = auVar46._0_8_;
          *(longlong *)(pauVar40[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[7],auVar46,2);
          *(longlong *)pauVar40[7] = auVar46._0_8_;
          *(longlong *)(pauVar40[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[8],auVar46,2);
          *(longlong *)pauVar40[8] = auVar46._0_8_;
          *(longlong *)(pauVar40[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[9],auVar46,2);
          *(longlong *)pauVar40[9] = auVar46._0_8_;
          *(longlong *)(pauVar40[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[10],auVar46,2);
          *(longlong *)pauVar40[10] = auVar46._0_8_;
          *(longlong *)(pauVar40[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xb],auVar46,2);
          *(longlong *)pauVar40[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xc],auVar46,2);
          *(longlong *)pauVar40[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xd],auVar46,2);
          *(longlong *)pauVar40[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar20,pauVar38[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xe],auVar46,2);
          *(longlong *)pauVar40[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xe] + 8) = auVar46._8_8_;
          pauVar39 = pauVar38 + 0xf;
          pauVar38 = pauVar38 + 0x10;
          pauVar42 = pauVar40 + 0x10;
          auVar46 = FloatVectorMult(auVar20,*pauVar39,2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xf],auVar46,2);
          *(longlong *)pauVar40[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xf] + 8) = auVar46._8_8_;
          pauVar40 = pauVar42;
          pauVar39 = (undefined1 (*) [16])(puVar25 + (param_4 & 0x3fffffc0) * 4);
        } while (pauVar42 != (undefined1 (*) [16])(puVar25 + (param_4 & 0x3fffffc0) * 4));
      }
    }
joined_r0x0046d95e:
    for (; pauVar39 != pauVar27; pauVar39 = (undefined1 (*) [16])(*pauVar39 + 4)) {
      *(float *)*pauVar39 = *(float *)*pauVar39 + fVar45 * *(float *)*pauVar38;
      pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
    }
  }
  else {
    pauVar40 = pauVar39;
    pauVar38 = pauVar30;
    if (uVar37 != 0) {
      if (((uint)pauVar39 & 0xff) == ((uint)pauVar30 & 0xff)) {
        if (((uint)pauVar39 & 0xff) == 0) {
          if (pauVar39 != (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00)) goto LAB_0046c89a;
        }
        else {
          pauVar42 = pauVar39 + 0x10;
          for (; pauVar40 != (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
              pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4)) {
            puVar25 = *pauVar38;
            pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
            *(float *)*pauVar40 = *(float *)*pauVar40 + fVar45 * *(float *)puVar25;
            pauVar39 = (undefined1 (*) [16])((uint)pauVar42 & 0xffffff00);
          }
          if (pauVar39 != (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00)) {
LAB_0046c89a:
            pauVar40 = (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00);
            auVar19._8_8_ = CONCAT44(fVar45,fVar45);
            auVar19._0_8_ = CONCAT44(fVar45,fVar45);
            do {
              auVar46 = FloatVectorMult(auVar19,*pauVar38,2,0x20);
              auVar48 = FloatVectorMult(auVar19,pauVar38[1],2,0x20);
              auVar47 = FloatVectorAdd(*pauVar39,auVar46,2);
              auVar48 = FloatVectorAdd(pauVar39[1],auVar48,2);
              auVar46 = pauVar39[2];
              *(longlong *)pauVar39[1] = auVar48._0_8_;
              *(longlong *)(pauVar39[1] + 8) = auVar48._8_8_;
              *(longlong *)*pauVar39 = auVar47._0_8_;
              *(longlong *)(*pauVar39 + 8) = auVar47._8_8_;
              auVar47 = FloatVectorMult(auVar19,pauVar38[2],2,0x20);
              auVar48 = FloatVectorMult(auVar19,pauVar38[3],2,0x20);
              auVar46 = FloatVectorAdd(auVar46,auVar47,2);
              auVar47 = FloatVectorAdd(pauVar39[3],auVar48,2);
              *(longlong *)pauVar39[3] = auVar47._0_8_;
              *(longlong *)(pauVar39[3] + 8) = auVar47._8_8_;
              *(longlong *)pauVar39[2] = auVar46._0_8_;
              *(longlong *)(pauVar39[2] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar19,pauVar38[4],2,0x20);
              auVar47 = FloatVectorMult(auVar19,pauVar38[5],2,0x20);
              auVar46 = FloatVectorAdd(pauVar39[4],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar39[5],auVar47,2);
              *(longlong *)pauVar39[5] = auVar47._0_8_;
              *(longlong *)(pauVar39[5] + 8) = auVar47._8_8_;
              *(longlong *)pauVar39[4] = auVar46._0_8_;
              *(longlong *)(pauVar39[4] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar19,pauVar38[6],2,0x20);
              auVar47 = FloatVectorMult(auVar19,pauVar38[7],2,0x20);
              auVar46 = FloatVectorAdd(pauVar39[6],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar39[7],auVar47,2);
              *(longlong *)pauVar39[7] = auVar47._0_8_;
              *(longlong *)(pauVar39[7] + 8) = auVar47._8_8_;
              *(longlong *)pauVar39[6] = auVar46._0_8_;
              *(longlong *)(pauVar39[6] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar19,pauVar38[8],2,0x20);
              auVar47 = FloatVectorMult(auVar19,pauVar38[9],2,0x20);
              auVar46 = FloatVectorAdd(pauVar39[8],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar39[9],auVar47,2);
              *(longlong *)pauVar39[9] = auVar47._0_8_;
              *(longlong *)(pauVar39[9] + 8) = auVar47._8_8_;
              *(longlong *)pauVar39[8] = auVar46._0_8_;
              *(longlong *)(pauVar39[8] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar19,pauVar38[10],2,0x20);
              auVar47 = FloatVectorMult(auVar19,pauVar38[0xb],2,0x20);
              auVar46 = FloatVectorAdd(pauVar39[10],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar39[0xb],auVar47,2);
              *(longlong *)pauVar39[0xb] = auVar47._0_8_;
              *(longlong *)(pauVar39[0xb] + 8) = auVar47._8_8_;
              *(longlong *)pauVar39[10] = auVar46._0_8_;
              *(longlong *)(pauVar39[10] + 8) = auVar46._8_8_;
              auVar46 = FloatVectorMult(auVar19,pauVar38[0xc],2,0x20);
              auVar47 = FloatVectorMult(auVar19,pauVar38[0xd],2,0x20);
              auVar46 = FloatVectorAdd(pauVar39[0xc],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar39[0xd],auVar47,2);
              *(longlong *)pauVar39[0xd] = auVar47._0_8_;
              *(longlong *)(pauVar39[0xd] + 8) = auVar47._8_8_;
              *(longlong *)pauVar39[0xc] = auVar46._0_8_;
              *(longlong *)(pauVar39[0xc] + 8) = auVar46._8_8_;
              pauVar42 = pauVar38 + 0xe;
              pauVar36 = pauVar38 + 0xf;
              pauVar38 = pauVar38 + 0x10;
              auVar46 = FloatVectorMult(auVar19,*pauVar42,2,0x20);
              auVar47 = FloatVectorMult(auVar19,*pauVar36,2,0x20);
              pauVar42 = pauVar39 + 0x10;
              auVar46 = FloatVectorAdd(pauVar39[0xe],auVar46,2);
              auVar47 = FloatVectorAdd(pauVar39[0xf],auVar47,2);
              *(longlong *)pauVar39[0xf] = auVar47._0_8_;
              *(longlong *)(pauVar39[0xf] + 8) = auVar47._8_8_;
              *(longlong *)pauVar39[0xe] = auVar46._0_8_;
              *(longlong *)(pauVar39[0xe] + 8) = auVar46._8_8_;
              pauVar39 = pauVar42;
            } while (pauVar42 != pauVar40);
            goto joined_r0x0046ce78;
          }
        }
        pauVar40 = (undefined1 (*) [16])((uint)pauVar27 & 0xffffff00);
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        auVar21._8_8_ = CONCAT44(fVar45,fVar45);
        auVar21._0_8_ = CONCAT44(fVar45,fVar45);
        pauVar40 = (undefined1 (*) [16])(*pauVar39 + (param_4 & 0x3fffffc0) * 4);
        do {
          auVar46 = FloatVectorMult(auVar21,*pauVar38,2,0x20);
          auVar48 = FloatVectorMult(auVar21,pauVar38[1],2,0x20);
          auVar47 = FloatVectorAdd(*pauVar39,auVar46,2);
          auVar48 = FloatVectorAdd(pauVar39[1],auVar48,2);
          auVar46 = pauVar39[2];
          *(longlong *)pauVar39[1] = auVar48._0_8_;
          *(longlong *)(pauVar39[1] + 8) = auVar48._8_8_;
          *(longlong *)*pauVar39 = auVar47._0_8_;
          *(longlong *)(*pauVar39 + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar21,pauVar38[2],2,0x20);
          auVar48 = FloatVectorMult(auVar21,pauVar38[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          auVar47 = FloatVectorAdd(pauVar39[3],auVar48,2);
          *(longlong *)pauVar39[3] = auVar47._0_8_;
          *(longlong *)(pauVar39[3] + 8) = auVar47._8_8_;
          *(longlong *)pauVar39[2] = auVar46._0_8_;
          *(longlong *)(pauVar39[2] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar21,pauVar38[4],2,0x20);
          auVar47 = FloatVectorMult(auVar21,pauVar38[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar39[4],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar39[5],auVar47,2);
          *(longlong *)pauVar39[5] = auVar47._0_8_;
          *(longlong *)(pauVar39[5] + 8) = auVar47._8_8_;
          *(longlong *)pauVar39[4] = auVar46._0_8_;
          *(longlong *)(pauVar39[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar21,pauVar38[6],2,0x20);
          auVar47 = FloatVectorMult(auVar21,pauVar38[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar39[6],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar39[7],auVar47,2);
          *(longlong *)pauVar39[7] = auVar47._0_8_;
          *(longlong *)(pauVar39[7] + 8) = auVar47._8_8_;
          *(longlong *)pauVar39[6] = auVar46._0_8_;
          *(longlong *)(pauVar39[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar21,pauVar38[8],2,0x20);
          auVar47 = FloatVectorMult(auVar21,pauVar38[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar39[8],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar39[9],auVar47,2);
          *(longlong *)pauVar39[9] = auVar47._0_8_;
          *(longlong *)(pauVar39[9] + 8) = auVar47._8_8_;
          *(longlong *)pauVar39[8] = auVar46._0_8_;
          *(longlong *)(pauVar39[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar21,pauVar38[10],2,0x20);
          auVar47 = FloatVectorMult(auVar21,pauVar38[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar39[10],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar39[0xb],auVar47,2);
          *(longlong *)pauVar39[0xb] = auVar47._0_8_;
          *(longlong *)(pauVar39[0xb] + 8) = auVar47._8_8_;
          *(longlong *)pauVar39[10] = auVar46._0_8_;
          *(longlong *)(pauVar39[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar21,pauVar38[0xc],2,0x20);
          auVar47 = FloatVectorMult(auVar21,pauVar38[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar39[0xc],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar39[0xd],auVar47,2);
          *(longlong *)pauVar39[0xd] = auVar47._0_8_;
          *(longlong *)(pauVar39[0xd] + 8) = auVar47._8_8_;
          *(longlong *)pauVar39[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar39[0xc] + 8) = auVar46._8_8_;
          pauVar42 = pauVar38 + 0xe;
          pauVar36 = pauVar38 + 0xf;
          pauVar38 = pauVar38 + 0x10;
          auVar46 = FloatVectorMult(auVar21,*pauVar42,2,0x20);
          auVar47 = FloatVectorMult(auVar21,*pauVar36,2,0x20);
          pauVar42 = pauVar39 + 0x10;
          auVar46 = FloatVectorAdd(pauVar39[0xe],auVar46,2);
          auVar47 = FloatVectorAdd(pauVar39[0xf],auVar47,2);
          *(longlong *)pauVar39[0xf] = auVar47._0_8_;
          *(longlong *)(pauVar39[0xf] + 8) = auVar47._8_8_;
          *(longlong *)pauVar39[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar39[0xe] + 8) = auVar46._8_8_;
          pauVar39 = pauVar42;
        } while (pauVar42 != pauVar40);
      }
    }
joined_r0x0046ce78:
    for (; pauVar40 != pauVar27; pauVar40 = (undefined1 (*) [16])(*pauVar40 + 4)) {
      *(float *)*pauVar40 = *(float *)*pauVar40 + fVar45 * *(float *)*pauVar38;
      pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4);
    }
  }
  fVar45 = param_1[8];
  if (cVar26 == '\0') {
    pauVar38 = pauVar28;
    if (uVar37 != 0) {
      auVar23._8_8_ = CONCAT44(fVar45,fVar45);
      auVar23._0_8_ = CONCAT44(fVar45,fVar45);
      uVar37 = (uint)pauVar28 & 0xff;
      if (uVar37 == ((uint)pauVar30 & 0xff)) {
        pauVar40 = (undefined1 (*) [16])0x0;
        if (uVar37 != 0) {
          pauVar40 = (undefined1 (*) [16])((uint)(pauVar28 + 0x10) & 0xffffff00);
        }
        if (uVar37 != 0 && pauVar28 != pauVar40) {
          do {
            puVar25 = *pauVar30;
            pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
            *(float *)*pauVar28 = *(float *)*pauVar28 + fVar45 * *(float *)puVar25;
            pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
          } while (pauVar40 != pauVar28);
          pauVar38 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00);
          if (pauVar40 == pauVar38) goto joined_r0x0046d8e0;
        }
        else {
          pauVar38 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00);
          pauVar40 = pauVar28;
          if (pauVar28 == pauVar38) goto joined_r0x0046d8e0;
        }
        pauVar38 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00);
        do {
          auVar46 = FloatVectorMult(auVar23,*pauVar30,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar40,auVar46,2);
          *(longlong *)*pauVar40 = auVar46._0_8_;
          *(longlong *)(*pauVar40 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[1],2,0x20);
          auVar47 = FloatVectorAdd(pauVar40[1],auVar46,2);
          auVar46 = pauVar40[2];
          *(longlong *)pauVar40[1] = auVar47._0_8_;
          *(longlong *)(pauVar40[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar23,pauVar30[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar40[3];
          *(longlong *)pauVar40[2] = auVar47._0_8_;
          *(longlong *)(pauVar40[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar23,pauVar30[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar40[3] = auVar46._0_8_;
          *(longlong *)(pauVar40[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[4],auVar46,2);
          *(longlong *)pauVar40[4] = auVar46._0_8_;
          *(longlong *)(pauVar40[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[5],auVar46,2);
          *(longlong *)pauVar40[5] = auVar46._0_8_;
          *(longlong *)(pauVar40[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[6],auVar46,2);
          *(longlong *)pauVar40[6] = auVar46._0_8_;
          *(longlong *)(pauVar40[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[7],auVar46,2);
          *(longlong *)pauVar40[7] = auVar46._0_8_;
          *(longlong *)(pauVar40[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[8],auVar46,2);
          *(longlong *)pauVar40[8] = auVar46._0_8_;
          *(longlong *)(pauVar40[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[9],auVar46,2);
          *(longlong *)pauVar40[9] = auVar46._0_8_;
          *(longlong *)(pauVar40[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[10],auVar46,2);
          *(longlong *)pauVar40[10] = auVar46._0_8_;
          *(longlong *)(pauVar40[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xb],auVar46,2);
          *(longlong *)pauVar40[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xc],auVar46,2);
          *(longlong *)pauVar40[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xd],auVar46,2);
          *(longlong *)pauVar40[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xe],auVar46,2);
          *(longlong *)pauVar40[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xe] + 8) = auVar46._8_8_;
          pauVar39 = pauVar30 + 0xf;
          pauVar30 = pauVar30 + 0x10;
          pauVar42 = pauVar40 + 0x10;
          auVar46 = FloatVectorMult(auVar23,*pauVar39,2,0x20);
          auVar46 = FloatVectorAdd(pauVar40[0xf],auVar46,2);
          *(longlong *)pauVar40[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar40[0xf] + 8) = auVar46._8_8_;
          pauVar40 = pauVar42;
        } while (pauVar42 != pauVar38);
      }
      else if ((param_4 & 0x3fffffc0) != 0) {
        pauVar38 = (undefined1 (*) [16])(*pauVar28 + (param_4 & 0x3fffffc0) * 4);
        do {
          auVar46 = FloatVectorMult(auVar23,*pauVar30,2,0x20);
          auVar46 = FloatVectorAdd(*pauVar28,auVar46,2);
          *(longlong *)*pauVar28 = auVar46._0_8_;
          *(longlong *)(*pauVar28 + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[1],2,0x20);
          auVar47 = FloatVectorAdd(pauVar28[1],auVar46,2);
          auVar46 = pauVar28[2];
          *(longlong *)pauVar28[1] = auVar47._0_8_;
          *(longlong *)(pauVar28[1] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar23,pauVar30[2],2,0x20);
          auVar47 = FloatVectorAdd(auVar46,auVar47,2);
          auVar46 = pauVar28[3];
          *(longlong *)pauVar28[2] = auVar47._0_8_;
          *(longlong *)(pauVar28[2] + 8) = auVar47._8_8_;
          auVar47 = FloatVectorMult(auVar23,pauVar30[3],2,0x20);
          auVar46 = FloatVectorAdd(auVar46,auVar47,2);
          *(longlong *)pauVar28[3] = auVar46._0_8_;
          *(longlong *)(pauVar28[3] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[4],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[4],auVar46,2);
          *(longlong *)pauVar28[4] = auVar46._0_8_;
          *(longlong *)(pauVar28[4] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[5],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[5],auVar46,2);
          *(longlong *)pauVar28[5] = auVar46._0_8_;
          *(longlong *)(pauVar28[5] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[6],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[6],auVar46,2);
          *(longlong *)pauVar28[6] = auVar46._0_8_;
          *(longlong *)(pauVar28[6] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[7],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[7],auVar46,2);
          *(longlong *)pauVar28[7] = auVar46._0_8_;
          *(longlong *)(pauVar28[7] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[8],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[8],auVar46,2);
          *(longlong *)pauVar28[8] = auVar46._0_8_;
          *(longlong *)(pauVar28[8] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[9],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[9],auVar46,2);
          *(longlong *)pauVar28[9] = auVar46._0_8_;
          *(longlong *)(pauVar28[9] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[10],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[10],auVar46,2);
          *(longlong *)pauVar28[10] = auVar46._0_8_;
          *(longlong *)(pauVar28[10] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[0xb],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[0xb],auVar46,2);
          *(longlong *)pauVar28[0xb] = auVar46._0_8_;
          *(longlong *)(pauVar28[0xb] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[0xc],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[0xc],auVar46,2);
          *(longlong *)pauVar28[0xc] = auVar46._0_8_;
          *(longlong *)(pauVar28[0xc] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[0xd],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[0xd],auVar46,2);
          *(longlong *)pauVar28[0xd] = auVar46._0_8_;
          *(longlong *)(pauVar28[0xd] + 8) = auVar46._8_8_;
          auVar46 = FloatVectorMult(auVar23,pauVar30[0xe],2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[0xe],auVar46,2);
          *(longlong *)pauVar28[0xe] = auVar46._0_8_;
          *(longlong *)(pauVar28[0xe] + 8) = auVar46._8_8_;
          pauVar40 = pauVar30 + 0xf;
          pauVar30 = pauVar30 + 0x10;
          pauVar39 = pauVar28 + 0x10;
          auVar46 = FloatVectorMult(auVar23,*pauVar40,2,0x20);
          auVar46 = FloatVectorAdd(pauVar28[0xf],auVar46,2);
          *(longlong *)pauVar28[0xf] = auVar46._0_8_;
          *(longlong *)(pauVar28[0xf] + 8) = auVar46._8_8_;
          pauVar28 = pauVar39;
        } while (pauVar39 != pauVar38);
      }
    }
joined_r0x0046d8e0:
    for (; pauVar38 != pauVar35; pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4)) {
      puVar25 = *pauVar30;
      pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
      *(float *)*pauVar38 = *(float *)*pauVar38 + fVar45 * *(float *)puVar25;
    }
    return;
  }
  pauVar38 = pauVar28;
  if (uVar37 != 0) {
    uVar37 = (uint)pauVar28 & 0xff;
    if (uVar37 == ((uint)pauVar30 & 0xff)) {
      pauVar40 = (undefined1 (*) [16])0x0;
      if (uVar37 != 0) {
        pauVar40 = (undefined1 (*) [16])((uint)(pauVar28 + 0x10) & 0xffffff00);
      }
      if (uVar37 != 0 && pauVar28 != pauVar40) {
        do {
          puVar25 = *pauVar30;
          pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
          *(float *)*pauVar28 = *(float *)*pauVar28 + fVar45 * *(float *)puVar25;
          pauVar28 = (undefined1 (*) [16])(*pauVar28 + 4);
        } while (pauVar40 != pauVar28);
        pauVar38 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00);
        if (pauVar40 == pauVar38) goto joined_r0x0046d6e2;
      }
      else {
        pauVar38 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00);
        pauVar40 = pauVar28;
        if (pauVar28 == pauVar38) goto joined_r0x0046d6e2;
      }
      pauVar38 = (undefined1 (*) [16])((uint)pauVar35 & 0xffffff00);
      auVar22._8_8_ = CONCAT44(fVar45,fVar45);
      auVar22._0_8_ = CONCAT44(fVar45,fVar45);
      do {
        auVar46 = FloatVectorMult(auVar22,*pauVar30,2,0x20);
        auVar48 = FloatVectorMult(auVar22,pauVar30[1],2,0x20);
        auVar47 = FloatVectorAdd(*pauVar40,auVar46,2);
        auVar48 = FloatVectorAdd(pauVar40[1],auVar48,2);
        auVar46 = pauVar40[2];
        *(longlong *)pauVar40[1] = auVar48._0_8_;
        *(longlong *)(pauVar40[1] + 8) = auVar48._8_8_;
        *(longlong *)*pauVar40 = auVar47._0_8_;
        *(longlong *)(*pauVar40 + 8) = auVar47._8_8_;
        auVar47 = FloatVectorMult(auVar22,pauVar30[2],2,0x20);
        auVar48 = FloatVectorMult(auVar22,pauVar30[3],2,0x20);
        auVar46 = FloatVectorAdd(auVar46,auVar47,2);
        auVar47 = FloatVectorAdd(pauVar40[3],auVar48,2);
        *(longlong *)pauVar40[3] = auVar47._0_8_;
        *(longlong *)(pauVar40[3] + 8) = auVar47._8_8_;
        *(longlong *)pauVar40[2] = auVar46._0_8_;
        *(longlong *)(pauVar40[2] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar22,pauVar30[4],2,0x20);
        auVar47 = FloatVectorMult(auVar22,pauVar30[5],2,0x20);
        auVar46 = FloatVectorAdd(pauVar40[4],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar40[5],auVar47,2);
        *(longlong *)pauVar40[5] = auVar47._0_8_;
        *(longlong *)(pauVar40[5] + 8) = auVar47._8_8_;
        *(longlong *)pauVar40[4] = auVar46._0_8_;
        *(longlong *)(pauVar40[4] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar22,pauVar30[6],2,0x20);
        auVar47 = FloatVectorMult(auVar22,pauVar30[7],2,0x20);
        auVar46 = FloatVectorAdd(pauVar40[6],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar40[7],auVar47,2);
        *(longlong *)pauVar40[7] = auVar47._0_8_;
        *(longlong *)(pauVar40[7] + 8) = auVar47._8_8_;
        *(longlong *)pauVar40[6] = auVar46._0_8_;
        *(longlong *)(pauVar40[6] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar22,pauVar30[8],2,0x20);
        auVar47 = FloatVectorMult(auVar22,pauVar30[9],2,0x20);
        auVar46 = FloatVectorAdd(pauVar40[8],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar40[9],auVar47,2);
        *(longlong *)pauVar40[9] = auVar47._0_8_;
        *(longlong *)(pauVar40[9] + 8) = auVar47._8_8_;
        *(longlong *)pauVar40[8] = auVar46._0_8_;
        *(longlong *)(pauVar40[8] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar22,pauVar30[10],2,0x20);
        auVar47 = FloatVectorMult(auVar22,pauVar30[0xb],2,0x20);
        auVar46 = FloatVectorAdd(pauVar40[10],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar40[0xb],auVar47,2);
        *(longlong *)pauVar40[0xb] = auVar47._0_8_;
        *(longlong *)(pauVar40[0xb] + 8) = auVar47._8_8_;
        *(longlong *)pauVar40[10] = auVar46._0_8_;
        *(longlong *)(pauVar40[10] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar22,pauVar30[0xc],2,0x20);
        auVar47 = FloatVectorMult(auVar22,pauVar30[0xd],2,0x20);
        auVar46 = FloatVectorAdd(pauVar40[0xc],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar40[0xd],auVar47,2);
        *(longlong *)pauVar40[0xd] = auVar47._0_8_;
        *(longlong *)(pauVar40[0xd] + 8) = auVar47._8_8_;
        *(longlong *)pauVar40[0xc] = auVar46._0_8_;
        *(longlong *)(pauVar40[0xc] + 8) = auVar46._8_8_;
        pauVar39 = pauVar30 + 0xe;
        pauVar42 = pauVar30 + 0xf;
        pauVar30 = pauVar30 + 0x10;
        auVar46 = FloatVectorMult(auVar22,*pauVar39,2,0x20);
        auVar47 = FloatVectorMult(auVar22,*pauVar42,2,0x20);
        pauVar39 = pauVar40 + 0x10;
        auVar46 = FloatVectorAdd(pauVar40[0xe],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar40[0xf],auVar47,2);
        *(longlong *)pauVar40[0xf] = auVar47._0_8_;
        *(longlong *)(pauVar40[0xf] + 8) = auVar47._8_8_;
        *(longlong *)pauVar40[0xe] = auVar46._0_8_;
        *(longlong *)(pauVar40[0xe] + 8) = auVar46._8_8_;
        pauVar40 = pauVar39;
      } while (pauVar39 != pauVar38);
    }
    else if ((param_4 & 0x3fffffc0) != 0) {
      auVar24._8_8_ = CONCAT44(fVar45,fVar45);
      auVar24._0_8_ = CONCAT44(fVar45,fVar45);
      pauVar38 = (undefined1 (*) [16])(*pauVar28 + (param_4 & 0x3fffffc0) * 4);
      do {
        auVar46 = FloatVectorMult(auVar24,*pauVar30,2,0x20);
        auVar48 = FloatVectorMult(auVar24,pauVar30[1],2,0x20);
        auVar47 = FloatVectorAdd(*pauVar28,auVar46,2);
        auVar48 = FloatVectorAdd(pauVar28[1],auVar48,2);
        auVar46 = pauVar28[2];
        *(longlong *)pauVar28[1] = auVar48._0_8_;
        *(longlong *)(pauVar28[1] + 8) = auVar48._8_8_;
        *(longlong *)*pauVar28 = auVar47._0_8_;
        *(longlong *)(*pauVar28 + 8) = auVar47._8_8_;
        auVar47 = FloatVectorMult(auVar24,pauVar30[2],2,0x20);
        auVar48 = FloatVectorMult(auVar24,pauVar30[3],2,0x20);
        auVar46 = FloatVectorAdd(auVar46,auVar47,2);
        auVar47 = FloatVectorAdd(pauVar28[3],auVar48,2);
        *(longlong *)pauVar28[3] = auVar47._0_8_;
        *(longlong *)(pauVar28[3] + 8) = auVar47._8_8_;
        *(longlong *)pauVar28[2] = auVar46._0_8_;
        *(longlong *)(pauVar28[2] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar24,pauVar30[4],2,0x20);
        auVar47 = FloatVectorMult(auVar24,pauVar30[5],2,0x20);
        auVar46 = FloatVectorAdd(pauVar28[4],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar28[5],auVar47,2);
        *(longlong *)pauVar28[5] = auVar47._0_8_;
        *(longlong *)(pauVar28[5] + 8) = auVar47._8_8_;
        *(longlong *)pauVar28[4] = auVar46._0_8_;
        *(longlong *)(pauVar28[4] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar24,pauVar30[6],2,0x20);
        auVar47 = FloatVectorMult(auVar24,pauVar30[7],2,0x20);
        auVar46 = FloatVectorAdd(pauVar28[6],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar28[7],auVar47,2);
        *(longlong *)pauVar28[7] = auVar47._0_8_;
        *(longlong *)(pauVar28[7] + 8) = auVar47._8_8_;
        *(longlong *)pauVar28[6] = auVar46._0_8_;
        *(longlong *)(pauVar28[6] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar24,pauVar30[8],2,0x20);
        auVar47 = FloatVectorMult(auVar24,pauVar30[9],2,0x20);
        auVar46 = FloatVectorAdd(pauVar28[8],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar28[9],auVar47,2);
        *(longlong *)pauVar28[9] = auVar47._0_8_;
        *(longlong *)(pauVar28[9] + 8) = auVar47._8_8_;
        *(longlong *)pauVar28[8] = auVar46._0_8_;
        *(longlong *)(pauVar28[8] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar24,pauVar30[10],2,0x20);
        auVar47 = FloatVectorMult(auVar24,pauVar30[0xb],2,0x20);
        auVar46 = FloatVectorAdd(pauVar28[10],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar28[0xb],auVar47,2);
        *(longlong *)pauVar28[0xb] = auVar47._0_8_;
        *(longlong *)(pauVar28[0xb] + 8) = auVar47._8_8_;
        *(longlong *)pauVar28[10] = auVar46._0_8_;
        *(longlong *)(pauVar28[10] + 8) = auVar46._8_8_;
        auVar46 = FloatVectorMult(auVar24,pauVar30[0xc],2,0x20);
        auVar47 = FloatVectorMult(auVar24,pauVar30[0xd],2,0x20);
        auVar46 = FloatVectorAdd(pauVar28[0xc],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar28[0xd],auVar47,2);
        *(longlong *)pauVar28[0xd] = auVar47._0_8_;
        *(longlong *)(pauVar28[0xd] + 8) = auVar47._8_8_;
        *(longlong *)pauVar28[0xc] = auVar46._0_8_;
        *(longlong *)(pauVar28[0xc] + 8) = auVar46._8_8_;
        pauVar40 = pauVar30 + 0xe;
        pauVar39 = pauVar30 + 0xf;
        pauVar30 = pauVar30 + 0x10;
        auVar46 = FloatVectorMult(auVar24,*pauVar40,2,0x20);
        auVar47 = FloatVectorMult(auVar24,*pauVar39,2,0x20);
        pauVar40 = pauVar28 + 0x10;
        auVar46 = FloatVectorAdd(pauVar28[0xe],auVar46,2);
        auVar47 = FloatVectorAdd(pauVar28[0xf],auVar47,2);
        *(longlong *)pauVar28[0xf] = auVar47._0_8_;
        *(longlong *)(pauVar28[0xf] + 8) = auVar47._8_8_;
        *(longlong *)pauVar28[0xe] = auVar46._0_8_;
        *(longlong *)(pauVar28[0xe] + 8) = auVar46._8_8_;
        pauVar28 = pauVar40;
      } while (pauVar40 != pauVar38);
    }
  }
joined_r0x0046d6e2:
  for (; pauVar38 != pauVar35; pauVar38 = (undefined1 (*) [16])(*pauVar38 + 4)) {
    puVar25 = *pauVar30;
    pauVar30 = (undefined1 (*) [16])(*pauVar30 + 4);
    *(float *)*pauVar38 = *(float *)*pauVar38 + fVar45 * *(float *)puVar25;
  }
  return;
}


