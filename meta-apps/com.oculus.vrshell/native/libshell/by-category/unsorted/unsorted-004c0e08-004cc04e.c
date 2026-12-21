// unsorted part 67 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004c0e08  FUN_004c0e08  [none]
//   004c2c24  FUN_004c2c24  [none]
//   004c2fc8  FUN_004c2fc8  [none]
//   004c317c  FUN_004c317c  [none]
//   004c32ac  FUN_004c32ac  [none]
//   004c34f0  FUN_004c34f0  [none]
//   004c3904  FUN_004c3904  [none]
//   004c3bf6  FUN_004c3bf6  [none]
//   004c3d40  FUN_004c3d40  [none]
//   004c3ef0  FUN_004c3ef0  [none]
//   004c409c  FUN_004c409c  [none]
//   004c4274  FUN_004c4274  [none]
//   004c43e0  FUN_004c43e0  [none]
//   004c44dc  FUN_004c44dc  [none]
//   004c468c  FUN_004c468c  [none]
//   004c4764  FUN_004c4764  [none]
//   004c47b2  FUN_004c47b2  [none]
//   004c47d6  FUN_004c47d6  [none]
//   004c4838  FUN_004c4838  [none]
//   004c4920  FUN_004c4920  [none]
//   004c492c  FUN_004c492c  [none]
//   004c496e  FUN_004c496e  [none]
//   004c49b0  FUN_004c49b0  [none]
//   004c4bbc  FUN_004c4bbc  [none]
//   004c4bd8  FUN_004c4bd8  [none]
//   004c4c2a  FUN_004c4c2a  [none]
//   004c4c5c  FUN_004c4c5c  [none]
//   004c4caa  FUN_004c4caa  [none]
//   004c4cf4  FUN_004c4cf4  [none]
//   004c4dc6  FUN_004c4dc6  [none]
//   004c4f4c  FUN_004c4f4c  [none]
//   004c4ff8  FUN_004c4ff8  [none]
//   004c50a0  FUN_004c50a0  [none]
//   004c5148  FUN_004c5148  [none]
//   004c5184  FUN_004c5184  [none]
//   004c522c  FUN_004c522c  [none]
//   004c5268  FUN_004c5268  [none]
//   004c5310  FUN_004c5310  [none]
//   004c5350  FUN_004c5350  [none]
//   004c53fc  FUN_004c53fc  [none]
//   004c5444  FUN_004c5444  [none]
//   004c5484  FUN_004c5484  [none]
//   004c5610  FUN_004c5610  [none]
//   004c5616  FUN_004c5616  [none]
//   004c561c  FUN_004c561c  [none]
//   004c5758  FUN_004c5758  [none]
//   004c5938  FUN_004c5938  [none]
//   004c59b4  FUN_004c59b4  [none]
//   004c5a4a  FUN_004c5a4a  [none]
//   004c5a60  FUN_004c5a60  [none]
//   004c5a6c  FUN_004c5a6c  [none]
//   004c5a80  FUN_004c5a80  [none]
//   004c5b28  FUN_004c5b28  [none]
//   004c5ba8  FUN_004c5ba8  [none]
//   004c5d08  FUN_004c5d08  [none]
//   004c5e5c  FUN_004c5e5c  [none]
//   004c5ef4  Java_com_oculus_common_httpclient_HttpClient_nativeInit  [symbol]
//   004c62d8  Java_com_oculus_common_httpclient_HttpClient_nativeClose  [symbol]
//   004cb974  FUN_004cb974  [none]
//   004cb97c  FUN_004cb97c  [none]
//   004cbfe8  FUN_004cbfe8  [none]
//   004cc00c  FUN_004cc00c  [none]
//   004cc02a  FUN_004cc02a  [none]
//   004cc04e  FUN_004cc04e  [none]

// ==== 004c0e08  FUN_004c0e08  size=7676

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_004c0e08(uint param_1,uint param_2,float *param_3,int param_4,undefined1 (*param_5) [16],
                 undefined1 (*param_6) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  float *pfVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  undefined1 (*pauVar11) [16];
  float *pfVar12;
  undefined1 (*pauVar13) [16];
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauVar18) [16];
  uint uVar19;
  undefined4 *puVar20;
  float *pfVar21;
  undefined1 (*pauVar22) [16];
  int iVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  uint uVar26;
  undefined1 (*pauVar27) [16];
  int iVar28;
  int iVar29;
  uint uVar30;
  undefined1 *puVar31;
  undefined1 (*pauVar32) [16];
  bool bVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  
  cVar7 = DAT_006ec9df;
  if (param_2 <= param_1) {
    if (param_2 != 0) {
      iVar28 = param_1 * 4;
      pauVar22 = (undefined1 (*) [16])(*param_5 + param_1 * 4);
      pauVar13 = (undefined1 (*) [16])((uint)pauVar22 & 0xffffff00);
      uVar30 = 0;
      pauVar11 = param_5;
      do {
        iVar28 = iVar28 + -4;
        pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
        fVar37 = *(float *)(param_4 + uVar30 * 4);
        if (fVar37 != 0.0) {
          pauVar27 = (undefined1 (*) [16])(param_1 - uVar30);
          pauVar32 = (undefined1 (*) [16])(*param_5 + uVar30 * 4);
          pfVar21 = param_3 + uVar30 * param_1 + uVar30;
          fVar36 = *pfVar21;
          *pfVar21 = fVar37;
          pauVar18 = (undefined1 (*) [16])(param_3 + uVar30 * param_1 + uVar30);
          fVar35 = 0.0;
          if ((pauVar27 != (undefined1 (*) [16])0x0) &&
             (fVar35 = *(float *)*pauVar18 * *(float *)*pauVar32, pauVar9 = pauVar11,
             iVar29 = iVar28, pauVar17 = pauVar18, pauVar27 != (undefined1 (*) [16])0x1)) {
            do {
              iVar29 = iVar29 + -4;
              fVar35 = fVar35 + *(float *)*(undefined1 (*) [16])(*pauVar17 + 4) * *(float *)*pauVar9
              ;
              pauVar9 = (undefined1 (*) [16])(*pauVar9 + 4);
              pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4);
            } while (iVar29 != 0);
          }
          fVar37 = -fVar35 / fVar37;
          if (cVar7 == '\0') {
            pauVar17 = pauVar32;
            if (((uint)pauVar27 & 0x3fffffc0) != 0) {
              auVar41._8_8_ = CONCAT44(fVar37,fVar37);
              auVar41._0_8_ = CONCAT44(fVar37,fVar37);
              uVar26 = (uint)pauVar32 & 0xff;
              if (uVar26 == ((uint)pauVar18 & 0xff)) {
                if (uVar26 != 0) {
                  pauVar27 = (undefined1 (*) [16])((uint)(pauVar32 + 0x10) & 0xffffff00);
                }
                pauVar9 = pauVar32;
                if (uVar26 != 0 && pauVar32 != pauVar27) {
                  do {
                    puVar31 = *pauVar18;
                    pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
                    *(float *)*pauVar32 = *(float *)*pauVar32 + fVar37 * *(float *)puVar31;
                    pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
                    pauVar9 = pauVar27;
                  } while (pauVar27 != pauVar32);
                }
                while (pauVar17 = pauVar13, pauVar9 != pauVar13) {
                  auVar39 = FloatVectorMult(auVar41,*pauVar18,2,0x20);
                  auVar39 = FloatVectorAdd(*pauVar9,auVar39,2);
                  *(longlong *)*pauVar9 = auVar39._0_8_;
                  *(longlong *)(*pauVar9 + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[1],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar9[1],auVar39,2);
                  auVar39 = pauVar9[2];
                  *(longlong *)pauVar9[1] = auVar40._0_8_;
                  *(longlong *)(pauVar9[1] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar41,pauVar18[2],2,0x20);
                  auVar40 = FloatVectorAdd(auVar39,auVar40,2);
                  auVar39 = pauVar9[3];
                  *(longlong *)pauVar9[2] = auVar40._0_8_;
                  *(longlong *)(pauVar9[2] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar41,pauVar18[3],2,0x20);
                  auVar39 = FloatVectorAdd(auVar39,auVar40,2);
                  *(longlong *)pauVar9[3] = auVar39._0_8_;
                  *(longlong *)(pauVar9[3] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[4],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[4],auVar39,2);
                  *(longlong *)pauVar9[4] = auVar39._0_8_;
                  *(longlong *)(pauVar9[4] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[5],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[5],auVar39,2);
                  *(longlong *)pauVar9[5] = auVar39._0_8_;
                  *(longlong *)(pauVar9[5] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[6],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[6],auVar39,2);
                  *(longlong *)pauVar9[6] = auVar39._0_8_;
                  *(longlong *)(pauVar9[6] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[7],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[7],auVar39,2);
                  *(longlong *)pauVar9[7] = auVar39._0_8_;
                  *(longlong *)(pauVar9[7] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[8],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[8],auVar39,2);
                  *(longlong *)pauVar9[8] = auVar39._0_8_;
                  *(longlong *)(pauVar9[8] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[9],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[9],auVar39,2);
                  *(longlong *)pauVar9[9] = auVar39._0_8_;
                  *(longlong *)(pauVar9[9] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[10],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[10],auVar39,2);
                  *(longlong *)pauVar9[10] = auVar39._0_8_;
                  *(longlong *)(pauVar9[10] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[0xb],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[0xb],auVar39,2);
                  *(longlong *)pauVar9[0xb] = auVar39._0_8_;
                  *(longlong *)(pauVar9[0xb] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[0xc],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[0xc],auVar39,2);
                  *(longlong *)pauVar9[0xc] = auVar39._0_8_;
                  *(longlong *)(pauVar9[0xc] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[0xd],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[0xd],auVar39,2);
                  *(longlong *)pauVar9[0xd] = auVar39._0_8_;
                  *(longlong *)(pauVar9[0xd] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar41,pauVar18[0xe],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[0xe],auVar39,2);
                  *(longlong *)pauVar9[0xe] = auVar39._0_8_;
                  *(longlong *)(pauVar9[0xe] + 8) = auVar39._8_8_;
                  pauVar27 = pauVar18 + 0xf;
                  pauVar18 = pauVar18 + 0x10;
                  auVar39 = FloatVectorMult(auVar41,*pauVar27,2,0x20);
                  auVar39 = FloatVectorAdd(pauVar9[0xf],auVar39,2);
                  *(longlong *)pauVar9[0xf] = auVar39._0_8_;
                  *(longlong *)(pauVar9[0xf] + 8) = auVar39._8_8_;
                  pauVar9 = pauVar9 + 0x10;
                }
              }
              else {
                uVar26 = (int)pauVar27 * 4 & 0xffffff03;
                if (uVar26 != 0) {
                  pauVar17 = (undefined1 (*) [16])(*pauVar32 + uVar26);
                  do {
                    auVar39 = FloatVectorMult(auVar41,*pauVar18,2,0x20);
                    auVar39 = FloatVectorAdd(*pauVar32,auVar39,2);
                    *(longlong *)*pauVar32 = auVar39._0_8_;
                    *(longlong *)(*pauVar32 + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[1],2,0x20);
                    auVar40 = FloatVectorAdd(pauVar32[1],auVar39,2);
                    auVar39 = pauVar32[2];
                    *(longlong *)pauVar32[1] = auVar40._0_8_;
                    *(longlong *)(pauVar32[1] + 8) = auVar40._8_8_;
                    auVar40 = FloatVectorMult(auVar41,pauVar18[2],2,0x20);
                    auVar40 = FloatVectorAdd(auVar39,auVar40,2);
                    auVar39 = pauVar32[3];
                    *(longlong *)pauVar32[2] = auVar40._0_8_;
                    *(longlong *)(pauVar32[2] + 8) = auVar40._8_8_;
                    auVar40 = FloatVectorMult(auVar41,pauVar18[3],2,0x20);
                    auVar39 = FloatVectorAdd(auVar39,auVar40,2);
                    *(longlong *)pauVar32[3] = auVar39._0_8_;
                    *(longlong *)(pauVar32[3] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[4],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[4],auVar39,2);
                    *(longlong *)pauVar32[4] = auVar39._0_8_;
                    *(longlong *)(pauVar32[4] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[5],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[5],auVar39,2);
                    *(longlong *)pauVar32[5] = auVar39._0_8_;
                    *(longlong *)(pauVar32[5] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[6],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[6],auVar39,2);
                    *(longlong *)pauVar32[6] = auVar39._0_8_;
                    *(longlong *)(pauVar32[6] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[7],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[7],auVar39,2);
                    *(longlong *)pauVar32[7] = auVar39._0_8_;
                    *(longlong *)(pauVar32[7] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[8],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[8],auVar39,2);
                    *(longlong *)pauVar32[8] = auVar39._0_8_;
                    *(longlong *)(pauVar32[8] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[9],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[9],auVar39,2);
                    *(longlong *)pauVar32[9] = auVar39._0_8_;
                    *(longlong *)(pauVar32[9] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[10],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[10],auVar39,2);
                    *(longlong *)pauVar32[10] = auVar39._0_8_;
                    *(longlong *)(pauVar32[10] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[0xb],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[0xb],auVar39,2);
                    *(longlong *)pauVar32[0xb] = auVar39._0_8_;
                    *(longlong *)(pauVar32[0xb] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[0xc],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[0xc],auVar39,2);
                    *(longlong *)pauVar32[0xc] = auVar39._0_8_;
                    *(longlong *)(pauVar32[0xc] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[0xd],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[0xd],auVar39,2);
                    *(longlong *)pauVar32[0xd] = auVar39._0_8_;
                    *(longlong *)(pauVar32[0xd] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar41,pauVar18[0xe],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[0xe],auVar39,2);
                    *(longlong *)pauVar32[0xe] = auVar39._0_8_;
                    *(longlong *)(pauVar32[0xe] + 8) = auVar39._8_8_;
                    pauVar27 = pauVar18 + 0xf;
                    pauVar18 = pauVar18 + 0x10;
                    pauVar9 = pauVar32 + 0x10;
                    auVar39 = FloatVectorMult(auVar41,*pauVar27,2,0x20);
                    auVar39 = FloatVectorAdd(pauVar32[0xf],auVar39,2);
                    *(longlong *)pauVar32[0xf] = auVar39._0_8_;
                    *(longlong *)(pauVar32[0xf] + 8) = auVar39._8_8_;
                    pauVar32 = pauVar9;
                  } while (pauVar9 != pauVar17);
                }
              }
            }
            for (; pauVar17 != pauVar22; pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4)) {
              puVar31 = *pauVar18;
              pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
              *(float *)*pauVar17 = *(float *)*pauVar17 + fVar37 * *(float *)puVar31;
            }
          }
          else {
            pauVar17 = pauVar32;
            if (((uint)pauVar27 & 0x3fffffc0) != 0) {
              uVar26 = (uint)pauVar32 & 0xff;
              if (uVar26 == ((uint)pauVar18 & 0xff)) {
                if (uVar26 != 0) {
                  pauVar27 = (undefined1 (*) [16])((uint)(pauVar32 + 0x10) & 0xffffff00);
                }
                pauVar9 = pauVar32;
                if (uVar26 != 0 && pauVar32 != pauVar27) {
                  do {
                    puVar31 = *pauVar18;
                    pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
                    *(float *)*pauVar32 = *(float *)*pauVar32 + fVar37 * *(float *)puVar31;
                    pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
                    pauVar9 = pauVar27;
                  } while (pauVar27 != pauVar32);
                }
                pauVar17 = pauVar13;
                if (pauVar9 != pauVar13) {
                  auVar2._8_8_ = CONCAT44(fVar37,fVar37);
                  auVar2._0_8_ = CONCAT44(fVar37,fVar37);
                  do {
                    auVar39 = FloatVectorMult(auVar2,*pauVar18,2,0x20);
                    auVar38 = FloatVectorMult(auVar2,pauVar18[1],2,0x20);
                    auVar40 = FloatVectorAdd(*pauVar9,auVar39,2);
                    auVar38 = FloatVectorAdd(pauVar9[1],auVar38,2);
                    auVar39 = pauVar9[2];
                    *(longlong *)pauVar9[1] = auVar38._0_8_;
                    *(longlong *)(pauVar9[1] + 8) = auVar38._8_8_;
                    *(longlong *)*pauVar9 = auVar40._0_8_;
                    *(longlong *)(*pauVar9 + 8) = auVar40._8_8_;
                    auVar40 = FloatVectorMult(auVar2,pauVar18[2],2,0x20);
                    auVar38 = FloatVectorMult(auVar2,pauVar18[3],2,0x20);
                    auVar39 = FloatVectorAdd(auVar39,auVar40,2);
                    auVar40 = FloatVectorAdd(pauVar9[3],auVar38,2);
                    *(longlong *)pauVar9[3] = auVar40._0_8_;
                    *(longlong *)(pauVar9[3] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar9[2] = auVar39._0_8_;
                    *(longlong *)(pauVar9[2] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar2,pauVar18[4],2,0x20);
                    auVar40 = FloatVectorMult(auVar2,pauVar18[5],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar9[4],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar9[5],auVar40,2);
                    *(longlong *)pauVar9[5] = auVar40._0_8_;
                    *(longlong *)(pauVar9[5] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar9[4] = auVar39._0_8_;
                    *(longlong *)(pauVar9[4] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar2,pauVar18[6],2,0x20);
                    auVar40 = FloatVectorMult(auVar2,pauVar18[7],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar9[6],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar9[7],auVar40,2);
                    *(longlong *)pauVar9[7] = auVar40._0_8_;
                    *(longlong *)(pauVar9[7] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar9[6] = auVar39._0_8_;
                    *(longlong *)(pauVar9[6] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar2,pauVar18[8],2,0x20);
                    auVar40 = FloatVectorMult(auVar2,pauVar18[9],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar9[8],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar9[9],auVar40,2);
                    *(longlong *)pauVar9[9] = auVar40._0_8_;
                    *(longlong *)(pauVar9[9] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar9[8] = auVar39._0_8_;
                    *(longlong *)(pauVar9[8] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar2,pauVar18[10],2,0x20);
                    auVar40 = FloatVectorMult(auVar2,pauVar18[0xb],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar9[10],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar9[0xb],auVar40,2);
                    *(longlong *)pauVar9[0xb] = auVar40._0_8_;
                    *(longlong *)(pauVar9[0xb] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar9[10] = auVar39._0_8_;
                    *(longlong *)(pauVar9[10] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar2,pauVar18[0xc],2,0x20);
                    auVar40 = FloatVectorMult(auVar2,pauVar18[0xd],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar9[0xc],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar9[0xd],auVar40,2);
                    *(longlong *)pauVar9[0xd] = auVar40._0_8_;
                    *(longlong *)(pauVar9[0xd] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar9[0xc] = auVar39._0_8_;
                    *(longlong *)(pauVar9[0xc] + 8) = auVar39._8_8_;
                    pauVar27 = pauVar18 + 0xe;
                    pauVar32 = pauVar18 + 0xf;
                    pauVar18 = pauVar18 + 0x10;
                    auVar39 = FloatVectorMult(auVar2,*pauVar27,2,0x20);
                    auVar40 = FloatVectorMult(auVar2,*pauVar32,2,0x20);
                    pauVar27 = pauVar9 + 0x10;
                    auVar39 = FloatVectorAdd(pauVar9[0xe],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar9[0xf],auVar40,2);
                    *(longlong *)pauVar9[0xf] = auVar40._0_8_;
                    *(longlong *)(pauVar9[0xf] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar9[0xe] = auVar39._0_8_;
                    *(longlong *)(pauVar9[0xe] + 8) = auVar39._8_8_;
                    pauVar9 = pauVar27;
                  } while (pauVar27 != pauVar13);
                }
              }
              else {
                uVar26 = (int)pauVar27 * 4 & 0xffffff03;
                if (uVar26 != 0) {
                  auVar3._8_8_ = CONCAT44(fVar37,fVar37);
                  auVar3._0_8_ = CONCAT44(fVar37,fVar37);
                  pauVar27 = pauVar32;
                  do {
                    auVar39 = FloatVectorMult(auVar3,*pauVar18,2,0x20);
                    auVar38 = FloatVectorMult(auVar3,pauVar18[1],2,0x20);
                    auVar40 = FloatVectorAdd(*pauVar27,auVar39,2);
                    auVar38 = FloatVectorAdd(pauVar27[1],auVar38,2);
                    auVar39 = pauVar27[2];
                    *(longlong *)pauVar27[1] = auVar38._0_8_;
                    *(longlong *)(pauVar27[1] + 8) = auVar38._8_8_;
                    *(longlong *)*pauVar27 = auVar40._0_8_;
                    *(longlong *)(*pauVar27 + 8) = auVar40._8_8_;
                    auVar40 = FloatVectorMult(auVar3,pauVar18[2],2,0x20);
                    auVar38 = FloatVectorMult(auVar3,pauVar18[3],2,0x20);
                    auVar39 = FloatVectorAdd(auVar39,auVar40,2);
                    auVar40 = FloatVectorAdd(pauVar27[3],auVar38,2);
                    *(longlong *)pauVar27[3] = auVar40._0_8_;
                    *(longlong *)(pauVar27[3] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar27[2] = auVar39._0_8_;
                    *(longlong *)(pauVar27[2] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar3,pauVar18[4],2,0x20);
                    auVar40 = FloatVectorMult(auVar3,pauVar18[5],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar27[4],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar27[5],auVar40,2);
                    *(longlong *)pauVar27[5] = auVar40._0_8_;
                    *(longlong *)(pauVar27[5] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar27[4] = auVar39._0_8_;
                    *(longlong *)(pauVar27[4] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar3,pauVar18[6],2,0x20);
                    auVar40 = FloatVectorMult(auVar3,pauVar18[7],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar27[6],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar27[7],auVar40,2);
                    *(longlong *)pauVar27[7] = auVar40._0_8_;
                    *(longlong *)(pauVar27[7] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar27[6] = auVar39._0_8_;
                    *(longlong *)(pauVar27[6] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar3,pauVar18[8],2,0x20);
                    auVar40 = FloatVectorMult(auVar3,pauVar18[9],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar27[8],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar27[9],auVar40,2);
                    *(longlong *)pauVar27[9] = auVar40._0_8_;
                    *(longlong *)(pauVar27[9] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar27[8] = auVar39._0_8_;
                    *(longlong *)(pauVar27[8] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar3,pauVar18[10],2,0x20);
                    auVar40 = FloatVectorMult(auVar3,pauVar18[0xb],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar27[10],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar27[0xb],auVar40,2);
                    *(longlong *)pauVar27[0xb] = auVar40._0_8_;
                    *(longlong *)(pauVar27[0xb] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar27[10] = auVar39._0_8_;
                    *(longlong *)(pauVar27[10] + 8) = auVar39._8_8_;
                    auVar39 = FloatVectorMult(auVar3,pauVar18[0xc],2,0x20);
                    auVar40 = FloatVectorMult(auVar3,pauVar18[0xd],2,0x20);
                    auVar39 = FloatVectorAdd(pauVar27[0xc],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar27[0xd],auVar40,2);
                    *(longlong *)pauVar27[0xd] = auVar40._0_8_;
                    *(longlong *)(pauVar27[0xd] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar27[0xc] = auVar39._0_8_;
                    *(longlong *)(pauVar27[0xc] + 8) = auVar39._8_8_;
                    pauVar17 = pauVar18 + 0xe;
                    pauVar9 = pauVar18 + 0xf;
                    pauVar18 = pauVar18 + 0x10;
                    auVar39 = FloatVectorMult(auVar3,*pauVar17,2,0x20);
                    auVar40 = FloatVectorMult(auVar3,*pauVar9,2,0x20);
                    pauVar9 = pauVar27 + 0x10;
                    auVar39 = FloatVectorAdd(pauVar27[0xe],auVar39,2);
                    auVar40 = FloatVectorAdd(pauVar27[0xf],auVar40,2);
                    *(longlong *)pauVar27[0xf] = auVar40._0_8_;
                    *(longlong *)(pauVar27[0xf] + 8) = auVar40._8_8_;
                    *(longlong *)pauVar27[0xe] = auVar39._0_8_;
                    *(longlong *)(pauVar27[0xe] + 8) = auVar39._8_8_;
                    pauVar27 = pauVar9;
                    pauVar17 = (undefined1 (*) [16])(*pauVar32 + uVar26);
                  } while (pauVar9 != (undefined1 (*) [16])(*pauVar32 + uVar26));
                }
              }
            }
            for (; pauVar17 != pauVar22; pauVar17 = (undefined1 (*) [16])(*pauVar17 + 4)) {
              puVar31 = *pauVar18;
              pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
              *(float *)*pauVar17 = *(float *)*pauVar17 + fVar37 * *(float *)puVar31;
            }
          }
          *pfVar21 = fVar36;
        }
        uVar30 = uVar30 + 1;
      } while (uVar30 != param_2);
    }
    if (param_2 == 0) {
      return 0;
    }
    if (param_2 < 4) {
      uVar30 = 0;
    }
    else {
      bVar34 = param_6 <= (undefined1 (*) [16])(*param_5 + param_2 * 4);
      bVar33 = (undefined1 (*) [16])(*param_5 + param_2 * 4) == param_6;
      if (bVar34 && !bVar33) {
        bVar34 = param_5 <= (undefined1 (*) [16])(*param_6 + param_2 * 4);
        bVar33 = (undefined1 (*) [16])(*param_6 + param_2 * 4) == param_5;
      }
      if (bVar34 && !bVar33) {
        uVar30 = 0;
      }
      else {
        uVar30 = param_2 & 0xfffffffc;
        uVar26 = uVar30;
        pauVar11 = param_6;
        pauVar22 = param_5;
        do {
          auVar39 = *pauVar22;
          pauVar22 = pauVar22 + 1;
          uVar26 = uVar26 - 4;
          *(longlong *)*pauVar11 = auVar39._0_8_;
          *(longlong *)(*pauVar11 + 8) = auVar39._8_8_;
          pauVar11 = pauVar11 + 1;
        } while (uVar26 != 0);
        if (uVar30 == param_2) goto LAB_004c22fa;
      }
    }
    iVar28 = param_2 - uVar30;
    puVar10 = (undefined4 *)(*param_5 + uVar30 * 4);
    puVar20 = (undefined4 *)(*param_6 + uVar30 * 4);
    do {
      iVar28 = iVar28 + -1;
      *puVar20 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar20 = puVar20 + 1;
    } while (iVar28 != 0);
LAB_004c22fa:
    cVar7 = DAT_006ec9df;
    if (param_2 == 0) {
      return 0;
    }
    pauVar11 = (undefined1 (*) [16])((uint)(param_6 + 0x10) & 0xffffff00);
    uVar26 = (uint)param_6 & 0xff;
    pauVar22 = (undefined1 (*) [16])(param_6[-1] + param_2 * 4 + 0xc);
    uVar19 = 0;
    uVar30 = param_2;
    do {
      while( true ) {
        uVar16 = ~uVar19 + param_2;
        if (1.1920929e-07 < ABS(param_3[uVar16 * param_1 + uVar16])) break;
        uVar30 = uVar30 - 1;
        uVar19 = uVar19 + 1;
        pauVar22 = (undefined1 (*) [16])(pauVar22[-1] + 0xc);
        if (uVar19 == param_2) {
          return uVar30;
        }
      }
      pauVar13 = (undefined1 (*) [16])(*param_6 + uVar16 * 4);
      fVar37 = *(float *)*pauVar13 / param_3[uVar16 * param_1 + uVar16];
      *(float *)*pauVar13 = fVar37;
      if (uVar16 != 0) {
        pauVar27 = (undefined1 (*) [16])(param_3 + uVar16 * param_1);
        if (cVar7 == '\0') {
          pauVar18 = param_6;
          if ((uVar16 & 0x3fffffc0) != 0) {
            uVar1 = CONCAT44(-fVar37,-fVar37);
            auVar4._8_8_ = uVar1;
            auVar4._0_8_ = uVar1;
            if (uVar26 == ((uint)pauVar27 & 0xff)) {
              pauVar32 = param_6;
              if (param_6 != pauVar11 && uVar26 != 0) {
                do {
                  puVar31 = *pauVar27;
                  pauVar27 = (undefined1 (*) [16])(*pauVar27 + 4);
                  *(float *)*pauVar18 = *(float *)*pauVar18 - fVar37 * *(float *)puVar31;
                  puVar31 = *pauVar18;
                  pauVar18 = (undefined1 (*) [16])(puVar31 + 4);
                  pauVar32 = pauVar11;
                } while (pauVar11 != (undefined1 (*) [16])(puVar31 + 4));
              }
              pauVar18 = (undefined1 (*) [16])((uint)pauVar13 & 0xffffff00);
              while (pauVar32 != pauVar18) {
                auVar39 = FloatVectorMult(auVar4,*pauVar27,2,0x20);
                auVar39 = FloatVectorAdd(*pauVar32,auVar39,2);
                *(longlong *)pauVar32 = auVar39._0_8_;
                *(longlong *)((int)pauVar32 + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0x10),2,0x20
                                         );
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x10U),auVar39,2);
                auVar39 = *(undefined1 (*) [16])((int)pauVar32 + 0x20U);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x10U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x10) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0x20),2,0x20
                                         );
                auVar40 = FloatVectorAdd(auVar39,auVar40,2);
                auVar39 = *(undefined1 (*) [16])((int)pauVar32 + 0x30U);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x20U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x20) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0x30),2,0x20
                                         );
                auVar39 = FloatVectorAdd(auVar39,auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x30U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x30) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0x40),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x40U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x40U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x40) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0x50),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x50U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x50U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x50) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0x60),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x60U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x60U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x60) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0x70),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x70U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x70U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x70) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0x80),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x80U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x80U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x80) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0x90),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x90U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x90U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x90) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0xa0),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xa0U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xa0U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xa0) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0xb0),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xb0U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xb0U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xb0) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0xc0),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xc0U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xc0U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xc0) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0xd0),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xd0U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xd0U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xd0) + 8) = auVar39._8_8_;
                auVar39 = FloatVectorMult(auVar4,*(undefined1 (*) [16])((int)pauVar27 + 0xe0),2,0x20
                                         );
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xe0U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xe0U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xe0) + 8) = auVar39._8_8_;
                pauVar17 = (undefined1 (*) [16])((int)pauVar27 + 0xf0);
                pauVar27 = (undefined1 (*) [16])((int)pauVar27 + 0x100);
                auVar39 = FloatVectorMult(auVar4,*pauVar17,2,0x20);
                auVar39 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xf0U),auVar39,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xf0U) = auVar39._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xf0) + 8) = auVar39._8_8_;
                pauVar32 = (undefined1 (*) [16])((int)pauVar32 + 0x100);
              }
            }
            else {
              uVar16 = uVar16 * 4 & 0xffffff03;
              if (uVar16 != 0) {
                pauVar18 = (undefined1 (*) [16])(*param_6 + uVar16);
                pauVar32 = param_6;
                do {
                  auVar39 = FloatVectorMult(auVar4,*pauVar27,2,0x20);
                  auVar39 = FloatVectorAdd(*pauVar32,auVar39,2);
                  *(longlong *)*pauVar32 = auVar39._0_8_;
                  *(longlong *)(*pauVar32 + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[1],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar32[1],auVar39,2);
                  auVar39 = pauVar32[2];
                  *(longlong *)pauVar32[1] = auVar40._0_8_;
                  *(longlong *)(pauVar32[1] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar4,pauVar27[2],2,0x20);
                  auVar40 = FloatVectorAdd(auVar39,auVar40,2);
                  auVar39 = pauVar32[3];
                  *(longlong *)pauVar32[2] = auVar40._0_8_;
                  *(longlong *)(pauVar32[2] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar4,pauVar27[3],2,0x20);
                  auVar39 = FloatVectorAdd(auVar39,auVar40,2);
                  *(longlong *)pauVar32[3] = auVar39._0_8_;
                  *(longlong *)(pauVar32[3] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[4],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[4],auVar39,2);
                  *(longlong *)pauVar32[4] = auVar39._0_8_;
                  *(longlong *)(pauVar32[4] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[5],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[5],auVar39,2);
                  *(longlong *)pauVar32[5] = auVar39._0_8_;
                  *(longlong *)(pauVar32[5] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[6],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[6],auVar39,2);
                  *(longlong *)pauVar32[6] = auVar39._0_8_;
                  *(longlong *)(pauVar32[6] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[7],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[7],auVar39,2);
                  *(longlong *)pauVar32[7] = auVar39._0_8_;
                  *(longlong *)(pauVar32[7] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[8],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[8],auVar39,2);
                  *(longlong *)pauVar32[8] = auVar39._0_8_;
                  *(longlong *)(pauVar32[8] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[9],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[9],auVar39,2);
                  *(longlong *)pauVar32[9] = auVar39._0_8_;
                  *(longlong *)(pauVar32[9] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[10],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[10],auVar39,2);
                  *(longlong *)pauVar32[10] = auVar39._0_8_;
                  *(longlong *)(pauVar32[10] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[0xb],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[0xb],auVar39,2);
                  *(longlong *)pauVar32[0xb] = auVar39._0_8_;
                  *(longlong *)(pauVar32[0xb] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[0xc],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[0xc],auVar39,2);
                  *(longlong *)pauVar32[0xc] = auVar39._0_8_;
                  *(longlong *)(pauVar32[0xc] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[0xd],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[0xd],auVar39,2);
                  *(longlong *)pauVar32[0xd] = auVar39._0_8_;
                  *(longlong *)(pauVar32[0xd] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar4,pauVar27[0xe],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[0xe],auVar39,2);
                  *(longlong *)pauVar32[0xe] = auVar39._0_8_;
                  *(longlong *)(pauVar32[0xe] + 8) = auVar39._8_8_;
                  pauVar17 = pauVar27 + 0xf;
                  pauVar27 = pauVar27 + 0x10;
                  pauVar9 = pauVar32 + 0x10;
                  auVar39 = FloatVectorMult(auVar4,*pauVar17,2,0x20);
                  auVar39 = FloatVectorAdd(pauVar32[0xf],auVar39,2);
                  *(longlong *)pauVar32[0xf] = auVar39._0_8_;
                  *(longlong *)(pauVar32[0xf] + 8) = auVar39._8_8_;
                  pauVar32 = pauVar9;
                } while (pauVar9 != pauVar18);
              }
            }
          }
          if (pauVar18 != pauVar13) {
            do {
              puVar31 = *pauVar27;
              pauVar27 = (undefined1 (*) [16])(*pauVar27 + 4);
              *(float *)*pauVar18 = *(float *)*pauVar18 - fVar37 * *(float *)puVar31;
              pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
            } while (pauVar22 != pauVar18);
          }
        }
        else {
          pauVar18 = param_6;
          if ((uVar16 & 0x3fffffc0) != 0) {
            if (uVar26 == ((uint)pauVar27 & 0xff)) {
              pauVar32 = param_6;
              if (param_6 != pauVar11 && uVar26 != 0) {
                do {
                  puVar31 = *pauVar27;
                  pauVar27 = (undefined1 (*) [16])(*pauVar27 + 4);
                  *(float *)*pauVar32 = *(float *)*pauVar32 - fVar37 * *(float *)puVar31;
                  puVar31 = *pauVar32;
                  pauVar32 = (undefined1 (*) [16])(puVar31 + 4);
                  pauVar18 = pauVar11;
                } while (pauVar11 != (undefined1 (*) [16])(puVar31 + 4));
              }
              pauVar32 = (undefined1 (*) [16])((uint)pauVar13 & 0xffffff00);
              if (pauVar18 != pauVar32) {
                auVar6._8_8_ = CONCAT44(fVar37,fVar37);
                auVar6._0_8_ = CONCAT44(fVar37,fVar37);
                pauVar17 = pauVar18;
                do {
                  auVar39 = FloatVectorMult(auVar6,*pauVar27,2,0x20);
                  auVar38 = FloatVectorMult(auVar6,pauVar27[1],2,0x20);
                  auVar40 = FloatVectorSub(*pauVar17,auVar39,2,0x20);
                  auVar38 = FloatVectorSub(pauVar17[1],auVar38,2,0x20);
                  auVar39 = pauVar17[2];
                  *(longlong *)pauVar17[1] = auVar38._0_8_;
                  *(longlong *)(pauVar17[1] + 8) = auVar38._8_8_;
                  *(longlong *)*pauVar17 = auVar40._0_8_;
                  *(longlong *)(*pauVar17 + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar6,pauVar27[2],2,0x20);
                  auVar38 = FloatVectorMult(auVar6,pauVar27[3],2,0x20);
                  auVar39 = FloatVectorSub(auVar39,auVar40,2,0x20);
                  auVar40 = FloatVectorSub(pauVar17[3],auVar38,2,0x20);
                  *(longlong *)pauVar17[3] = auVar40._0_8_;
                  *(longlong *)(pauVar17[3] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar17[2] = auVar39._0_8_;
                  *(longlong *)(pauVar17[2] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar6,pauVar27[4],2,0x20);
                  auVar40 = FloatVectorMult(auVar6,pauVar27[5],2,0x20);
                  auVar39 = FloatVectorSub(pauVar17[4],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar17[5],auVar40,2,0x20);
                  *(longlong *)pauVar17[5] = auVar40._0_8_;
                  *(longlong *)(pauVar17[5] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar17[4] = auVar39._0_8_;
                  *(longlong *)(pauVar17[4] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar6,pauVar27[6],2,0x20);
                  auVar40 = FloatVectorMult(auVar6,pauVar27[7],2,0x20);
                  auVar39 = FloatVectorSub(pauVar17[6],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar17[7],auVar40,2,0x20);
                  *(longlong *)pauVar17[7] = auVar40._0_8_;
                  *(longlong *)(pauVar17[7] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar17[6] = auVar39._0_8_;
                  *(longlong *)(pauVar17[6] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar6,pauVar27[8],2,0x20);
                  auVar40 = FloatVectorMult(auVar6,pauVar27[9],2,0x20);
                  auVar39 = FloatVectorSub(pauVar17[8],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar17[9],auVar40,2,0x20);
                  *(longlong *)pauVar17[9] = auVar40._0_8_;
                  *(longlong *)(pauVar17[9] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar17[8] = auVar39._0_8_;
                  *(longlong *)(pauVar17[8] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar6,pauVar27[10],2,0x20);
                  auVar40 = FloatVectorMult(auVar6,pauVar27[0xb],2,0x20);
                  auVar39 = FloatVectorSub(pauVar17[10],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar17[0xb],auVar40,2,0x20);
                  *(longlong *)pauVar17[0xb] = auVar40._0_8_;
                  *(longlong *)(pauVar17[0xb] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar17[10] = auVar39._0_8_;
                  *(longlong *)(pauVar17[10] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar6,pauVar27[0xc],2,0x20);
                  auVar40 = FloatVectorMult(auVar6,pauVar27[0xd],2,0x20);
                  auVar39 = FloatVectorSub(pauVar17[0xc],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar17[0xd],auVar40,2,0x20);
                  *(longlong *)pauVar17[0xd] = auVar40._0_8_;
                  *(longlong *)(pauVar17[0xd] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar17[0xc] = auVar39._0_8_;
                  *(longlong *)(pauVar17[0xc] + 8) = auVar39._8_8_;
                  pauVar18 = pauVar27 + 0xe;
                  pauVar9 = pauVar27 + 0xf;
                  pauVar27 = pauVar27 + 0x10;
                  auVar39 = FloatVectorMult(auVar6,*pauVar18,2,0x20);
                  auVar40 = FloatVectorMult(auVar6,*pauVar9,2,0x20);
                  pauVar9 = pauVar17 + 0x10;
                  auVar39 = FloatVectorSub(pauVar17[0xe],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar17[0xf],auVar40,2,0x20);
                  *(longlong *)pauVar17[0xf] = auVar40._0_8_;
                  *(longlong *)(pauVar17[0xf] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar17[0xe] = auVar39._0_8_;
                  *(longlong *)(pauVar17[0xe] + 8) = auVar39._8_8_;
                  pauVar17 = pauVar9;
                  pauVar18 = pauVar32;
                } while (pauVar9 != pauVar32);
              }
            }
            else {
              uVar16 = uVar16 * 4 & 0xffffff03;
              if (uVar16 != 0) {
                auVar5._8_8_ = CONCAT44(fVar37,fVar37);
                auVar5._0_8_ = CONCAT44(fVar37,fVar37);
                pauVar18 = (undefined1 (*) [16])(*param_6 + uVar16);
                pauVar32 = param_6;
                do {
                  auVar39 = FloatVectorMult(auVar5,*pauVar27,2,0x20);
                  auVar38 = FloatVectorMult(auVar5,pauVar27[1],2,0x20);
                  auVar40 = FloatVectorSub(*pauVar32,auVar39,2,0x20);
                  auVar38 = FloatVectorSub(pauVar32[1],auVar38,2,0x20);
                  auVar39 = pauVar32[2];
                  *(longlong *)pauVar32[1] = auVar38._0_8_;
                  *(longlong *)(pauVar32[1] + 8) = auVar38._8_8_;
                  *(longlong *)*pauVar32 = auVar40._0_8_;
                  *(longlong *)(*pauVar32 + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar5,pauVar27[2],2,0x20);
                  auVar38 = FloatVectorMult(auVar5,pauVar27[3],2,0x20);
                  auVar39 = FloatVectorSub(auVar39,auVar40,2,0x20);
                  auVar40 = FloatVectorSub(pauVar32[3],auVar38,2,0x20);
                  *(longlong *)pauVar32[3] = auVar40._0_8_;
                  *(longlong *)(pauVar32[3] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar32[2] = auVar39._0_8_;
                  *(longlong *)(pauVar32[2] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar5,pauVar27[4],2,0x20);
                  auVar40 = FloatVectorMult(auVar5,pauVar27[5],2,0x20);
                  auVar39 = FloatVectorSub(pauVar32[4],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar32[5],auVar40,2,0x20);
                  *(longlong *)pauVar32[5] = auVar40._0_8_;
                  *(longlong *)(pauVar32[5] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar32[4] = auVar39._0_8_;
                  *(longlong *)(pauVar32[4] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar5,pauVar27[6],2,0x20);
                  auVar40 = FloatVectorMult(auVar5,pauVar27[7],2,0x20);
                  auVar39 = FloatVectorSub(pauVar32[6],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar32[7],auVar40,2,0x20);
                  *(longlong *)pauVar32[7] = auVar40._0_8_;
                  *(longlong *)(pauVar32[7] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar32[6] = auVar39._0_8_;
                  *(longlong *)(pauVar32[6] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar5,pauVar27[8],2,0x20);
                  auVar40 = FloatVectorMult(auVar5,pauVar27[9],2,0x20);
                  auVar39 = FloatVectorSub(pauVar32[8],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar32[9],auVar40,2,0x20);
                  *(longlong *)pauVar32[9] = auVar40._0_8_;
                  *(longlong *)(pauVar32[9] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar32[8] = auVar39._0_8_;
                  *(longlong *)(pauVar32[8] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar5,pauVar27[10],2,0x20);
                  auVar40 = FloatVectorMult(auVar5,pauVar27[0xb],2,0x20);
                  auVar39 = FloatVectorSub(pauVar32[10],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar32[0xb],auVar40,2,0x20);
                  *(longlong *)pauVar32[0xb] = auVar40._0_8_;
                  *(longlong *)(pauVar32[0xb] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar32[10] = auVar39._0_8_;
                  *(longlong *)(pauVar32[10] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar5,pauVar27[0xc],2,0x20);
                  auVar40 = FloatVectorMult(auVar5,pauVar27[0xd],2,0x20);
                  auVar39 = FloatVectorSub(pauVar32[0xc],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar32[0xd],auVar40,2,0x20);
                  *(longlong *)pauVar32[0xd] = auVar40._0_8_;
                  *(longlong *)(pauVar32[0xd] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar32[0xc] = auVar39._0_8_;
                  *(longlong *)(pauVar32[0xc] + 8) = auVar39._8_8_;
                  pauVar17 = pauVar27 + 0xe;
                  pauVar9 = pauVar27 + 0xf;
                  pauVar27 = pauVar27 + 0x10;
                  auVar39 = FloatVectorMult(auVar5,*pauVar17,2,0x20);
                  auVar40 = FloatVectorMult(auVar5,*pauVar9,2,0x20);
                  pauVar17 = pauVar32 + 0x10;
                  auVar39 = FloatVectorSub(pauVar32[0xe],auVar39,2,0x20);
                  auVar40 = FloatVectorSub(pauVar32[0xf],auVar40,2,0x20);
                  *(longlong *)pauVar32[0xf] = auVar40._0_8_;
                  *(longlong *)(pauVar32[0xf] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar32[0xe] = auVar39._0_8_;
                  *(longlong *)(pauVar32[0xe] + 8) = auVar39._8_8_;
                  pauVar32 = pauVar17;
                } while (pauVar17 != pauVar18);
              }
            }
          }
          if (pauVar18 != pauVar13) {
            do {
              puVar31 = *pauVar27;
              pauVar27 = (undefined1 (*) [16])(*pauVar27 + 4);
              *(float *)*pauVar18 = *(float *)*pauVar18 - fVar37 * *(float *)puVar31;
              pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4);
            } while (pauVar22 != pauVar18);
          }
        }
      }
      uVar19 = uVar19 + 1;
      pauVar22 = (undefined1 (*) [16])(pauVar22[-1] + 0xc);
    } while (uVar19 != param_2);
    return uVar30;
  }
  if (param_1 == 0) {
    uVar30 = 0;
    goto LAB_004c18d2;
  }
  uVar26 = 0;
  pfVar21 = param_3;
  uVar30 = param_1;
  do {
    while( true ) {
      fVar37 = param_3[uVar26 * param_2 + uVar26];
      if (ABS(fVar37) <= 1.1920929e-07) break;
      if (uVar26 == 0) {
        fVar35 = *(float *)*param_5;
      }
      else {
        fVar35 = *(float *)(*param_5 + uVar26 * 4);
        pfVar8 = pfVar21;
        uVar19 = uVar26;
        pauVar11 = param_5;
        do {
          fVar37 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          puVar31 = *pauVar11;
          pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
          uVar19 = uVar19 - 1;
          fVar35 = fVar35 - *(float *)puVar31 * fVar37;
          *(float *)(*param_5 + uVar26 * 4) = fVar35;
        } while (uVar19 != 0);
        fVar37 = param_3[uVar26 * param_2 + uVar26];
      }
      *(float *)(*param_5 + uVar26 * 4) = fVar35 / fVar37;
      uVar26 = uVar26 + 1;
      pfVar21 = pfVar21 + param_2;
      if (uVar26 == param_1) goto LAB_004c0eb8;
    }
    uVar30 = uVar30 - 1;
    uVar26 = uVar26 + 1;
    pfVar21 = pfVar21 + param_2;
  } while (uVar26 != param_1);
LAB_004c0eb8:
  if (param_1 == 0) goto LAB_004c18d2;
  if (param_1 < 4) {
LAB_004c18ba:
    uVar26 = 0;
  }
  else {
    bVar34 = param_6 <= (undefined1 (*) [16])(*param_5 + param_1 * 4);
    bVar33 = (undefined1 (*) [16])(*param_5 + param_1 * 4) == param_6;
    if (bVar34 && !bVar33) {
      bVar34 = param_5 <= (undefined1 (*) [16])(*param_6 + param_1 * 4);
      bVar33 = (undefined1 (*) [16])(*param_6 + param_1 * 4) == param_5;
    }
    if (bVar34 && !bVar33) goto LAB_004c18ba;
    uVar26 = param_1 & 0xfffffffc;
    uVar19 = uVar26;
    pauVar11 = param_6;
    pauVar22 = param_5;
    do {
      auVar39 = *pauVar22;
      pauVar22 = pauVar22 + 1;
      uVar19 = uVar19 - 4;
      *(longlong *)*pauVar11 = auVar39._0_8_;
      *(longlong *)(*pauVar11 + 8) = auVar39._8_8_;
      pauVar11 = pauVar11 + 1;
    } while (uVar19 != 0);
    if (uVar26 == param_1) goto LAB_004c18d2;
  }
  iVar28 = param_1 - uVar26;
  puVar10 = (undefined4 *)(*param_5 + uVar26 * 4);
  puVar20 = (undefined4 *)(*param_6 + uVar26 * 4);
  do {
    iVar28 = iVar28 + -1;
    *puVar20 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar20 = puVar20 + 1;
  } while (iVar28 != 0);
LAB_004c18d2:
  FUN_0057a3f4(*param_6 + param_1 * 4,(param_2 - param_1) * 4);
  cVar7 = DAT_006ec9df;
  if (param_1 != 0) {
    puVar31 = param_6[-1] + param_1 * 4 + 0xc;
    pauVar22 = (undefined1 (*) [16])(*param_6 + param_2 * 4);
    iVar29 = param_1 * (param_2 * 4 + -4) + param_2 * (param_1 - 1) * -4;
    pfVar8 = param_3 + param_2 * (param_1 - 1) + param_1 + -1;
    pfVar21 = (float *)(*param_6 + param_1 * 4);
    iVar28 = -(int)pfVar21;
    uVar26 = 0;
    pauVar11 = (undefined1 (*) [16])((uint)pauVar22 & 0xffffff00);
    do {
      iVar28 = iVar28 + 4;
      iVar23 = param_1 + ~uVar26;
      fVar37 = *(float *)(param_4 + iVar23 * 4);
      if (fVar37 != 0.0) {
        pfVar12 = param_3 + iVar23 * param_2 + iVar23;
        fVar36 = *pfVar12;
        *pfVar12 = fVar37;
        pauVar27 = (undefined1 (*) [16])(param_3 + iVar23 + iVar23 * param_2);
        pauVar13 = (undefined1 (*) [16])(param_2 - iVar23);
        pauVar18 = (undefined1 (*) [16])(*param_6 + iVar23 * 4);
        fVar35 = 0.0;
        if ((pauVar13 != (undefined1 (*) [16])0x0) &&
           (fVar35 = *(float *)*pauVar27 * *(float *)*pauVar18, pfVar14 = pfVar21, iVar23 = iVar29,
           pauVar32 = pauVar27, pauVar13 != (undefined1 (*) [16])0x1)) {
          do {
            iVar23 = iVar23 + -4;
            fVar35 = fVar35 + *(float *)*(undefined1 (*) [16])(*pauVar32 + 4) * *pfVar14;
            pfVar14 = pfVar14 + 1;
            pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4);
          } while (iVar23 != 0);
        }
        fVar37 = -fVar35 / fVar37;
        if (cVar7 == '\0') {
          if (((uint)pauVar13 & 0x3fffffc0) != 0) {
            auVar39._8_8_ = CONCAT44(fVar37,fVar37);
            auVar39._0_8_ = CONCAT44(fVar37,fVar37);
            uVar19 = (uint)pauVar18 & 0xff;
            if (uVar19 == ((uint)pauVar27 & 0xff)) {
              if (uVar19 != 0) {
                pauVar13 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00);
              }
              pauVar32 = pauVar18;
              if (uVar19 != 0 && pauVar18 != pauVar13) {
                puVar25 = (undefined1 *)0x0;
                do {
                  pfVar14 = (float *)((int)pfVar8 + (int)puVar25);
                  pfVar15 = (float *)(puVar31 + (int)puVar25);
                  puVar25 = puVar25 + 4;
                  *pfVar15 = *pfVar15 + fVar37 * *pfVar14;
                } while (*pauVar13 + iVar28 != puVar25);
                pauVar27 = (undefined1 (*) [16])((int)pfVar8 + (int)puVar25);
                pauVar32 = pauVar13;
              }
              while (pauVar18 = pauVar11, pauVar32 != pauVar11) {
                auVar40 = FloatVectorMult(auVar39,*pauVar27,2,0x20);
                auVar40 = FloatVectorAdd(*pauVar32,auVar40,2);
                *(longlong *)pauVar32 = auVar40._0_8_;
                *(longlong *)((int)pauVar32 + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0x10),2,
                                          0x20);
                auVar38 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x10U),auVar40,2);
                auVar40 = *(undefined1 (*) [16])((int)pauVar32 + 0x20U);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x10U) = auVar38._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x10) + 8) = auVar38._8_8_;
                auVar38 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0x20),2,
                                          0x20);
                auVar38 = FloatVectorAdd(auVar40,auVar38,2);
                auVar40 = *(undefined1 (*) [16])((int)pauVar32 + 0x30U);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x20U) = auVar38._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x20) + 8) = auVar38._8_8_;
                auVar38 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0x30),2,
                                          0x20);
                auVar40 = FloatVectorAdd(auVar40,auVar38,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x30U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x30) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0x40),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x40U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x40U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x40) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0x50),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x50U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x50U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x50) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0x60),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x60U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x60U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x60) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0x70),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x70U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x70U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x70) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0x80),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x80U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x80U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x80) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0x90),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0x90U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0x90U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0x90) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0xa0),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xa0U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xa0U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xa0) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0xb0),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xb0U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xb0U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xb0) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0xc0),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xc0U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xc0U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xc0) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0xd0),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xd0U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xd0U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xd0) + 8) = auVar40._8_8_;
                auVar40 = FloatVectorMult(auVar39,*(undefined1 (*) [16])((int)pauVar27 + 0xe0),2,
                                          0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xe0U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xe0U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xe0) + 8) = auVar40._8_8_;
                pauVar13 = (undefined1 (*) [16])((int)pauVar27 + 0xf0);
                pauVar27 = (undefined1 (*) [16])((int)pauVar27 + 0x100);
                auVar40 = FloatVectorMult(auVar39,*pauVar13,2,0x20);
                auVar40 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar32 + 0xf0U),auVar40,2);
                *(longlong *)*(undefined1 (*) [16])((int)pauVar32 + 0xf0U) = auVar40._0_8_;
                *(longlong *)(*(undefined1 (*) [16])((int)pauVar32 + 0xf0) + 8) = auVar40._8_8_;
                pauVar32 = (undefined1 (*) [16])((int)pauVar32 + 0x100);
              }
            }
            else {
              uVar19 = (int)pauVar13 * 4 & 0xffffff03;
              if (uVar19 != 0) {
                pauVar18 = (undefined1 (*) [16])(*pauVar18 + uVar19);
                iVar23 = 0;
                do {
                  pauVar13 = (undefined1 (*) [16])((int)pfVar8 + iVar23);
                  pauVar27 = (undefined1 (*) [16])(puVar31 + iVar23);
                  iVar23 = iVar23 + 0x100;
                  auVar40 = FloatVectorMult(auVar39,*pauVar13,2,0x20);
                  auVar40 = FloatVectorAdd(*pauVar27,auVar40,2);
                  *(longlong *)*pauVar27 = auVar40._0_8_;
                  *(longlong *)(*pauVar27 + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[1],2,0x20);
                  auVar38 = FloatVectorAdd(pauVar27[1],auVar40,2);
                  auVar40 = pauVar27[2];
                  *(longlong *)pauVar27[1] = auVar38._0_8_;
                  *(longlong *)(pauVar27[1] + 8) = auVar38._8_8_;
                  auVar38 = FloatVectorMult(auVar39,pauVar13[2],2,0x20);
                  auVar38 = FloatVectorAdd(auVar40,auVar38,2);
                  auVar40 = pauVar27[3];
                  *(longlong *)pauVar27[2] = auVar38._0_8_;
                  *(longlong *)(pauVar27[2] + 8) = auVar38._8_8_;
                  auVar38 = FloatVectorMult(auVar39,pauVar13[3],2,0x20);
                  auVar40 = FloatVectorAdd(auVar40,auVar38,2);
                  *(longlong *)pauVar27[3] = auVar40._0_8_;
                  *(longlong *)(pauVar27[3] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[4],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[4],auVar40,2);
                  *(longlong *)pauVar27[4] = auVar40._0_8_;
                  *(longlong *)(pauVar27[4] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[5],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[5],auVar40,2);
                  *(longlong *)pauVar27[5] = auVar40._0_8_;
                  *(longlong *)(pauVar27[5] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[6],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[6],auVar40,2);
                  *(longlong *)pauVar27[6] = auVar40._0_8_;
                  *(longlong *)(pauVar27[6] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[7],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[7],auVar40,2);
                  *(longlong *)pauVar27[7] = auVar40._0_8_;
                  *(longlong *)(pauVar27[7] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[8],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[8],auVar40,2);
                  *(longlong *)pauVar27[8] = auVar40._0_8_;
                  *(longlong *)(pauVar27[8] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[9],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[9],auVar40,2);
                  *(longlong *)pauVar27[9] = auVar40._0_8_;
                  *(longlong *)(pauVar27[9] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[10],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[10],auVar40,2);
                  *(longlong *)pauVar27[10] = auVar40._0_8_;
                  *(longlong *)(pauVar27[10] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[0xb],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[0xb],auVar40,2);
                  *(longlong *)pauVar27[0xb] = auVar40._0_8_;
                  *(longlong *)(pauVar27[0xb] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[0xc],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[0xc],auVar40,2);
                  *(longlong *)pauVar27[0xc] = auVar40._0_8_;
                  *(longlong *)(pauVar27[0xc] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[0xd],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[0xd],auVar40,2);
                  *(longlong *)pauVar27[0xd] = auVar40._0_8_;
                  *(longlong *)(pauVar27[0xd] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[0xe],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[0xe],auVar40,2);
                  *(longlong *)pauVar27[0xe] = auVar40._0_8_;
                  *(longlong *)(pauVar27[0xe] + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar39,pauVar13[0xf],2,0x20);
                  auVar40 = FloatVectorAdd(pauVar27[0xf],auVar40,2);
                  *(longlong *)pauVar27[0xf] = auVar40._0_8_;
                  *(longlong *)(pauVar27[0xf] + 8) = auVar40._8_8_;
                } while (pauVar27 + 0x10 != pauVar18);
                pauVar27 = (undefined1 (*) [16])(iVar23 + (int)pfVar8);
              }
            }
          }
          for (; pauVar18 != pauVar22; pauVar18 = (undefined1 (*) [16])(*pauVar18 + 4)) {
            puVar25 = *pauVar27;
            pauVar27 = (undefined1 (*) [16])(*pauVar27 + 4);
            *(float *)*pauVar18 = *(float *)*pauVar18 + fVar37 * *(float *)puVar25;
          }
        }
        else {
          pauVar32 = pauVar18;
          if (((uint)pauVar13 & 0x3fffffc0) != 0) {
            uVar19 = (uint)pauVar18 & 0xff;
            if (uVar19 == ((uint)pauVar27 & 0xff)) {
              if (uVar19 != 0) {
                pauVar13 = (undefined1 (*) [16])((uint)(pauVar18 + 0x10) & 0xffffff00);
              }
              if (uVar19 != 0 && pauVar18 != pauVar13) {
                puVar25 = (undefined1 *)0x0;
                do {
                  puVar24 = puVar25 + 4;
                  *(float *)((int)pfVar21 + (int)(puVar25 + -4)) =
                       *(float *)((int)pfVar21 + (int)(puVar25 + -4)) +
                       fVar37 * *(float *)((int)pfVar8 + (int)puVar25);
                  puVar25 = puVar24;
                } while (*pauVar13 + iVar28 != puVar24);
                pauVar27 = (undefined1 (*) [16])((int)pfVar8 + (int)puVar24);
                pauVar18 = pauVar13;
              }
              pauVar32 = pauVar11;
              if (pauVar18 != pauVar11) {
                auVar38._8_8_ = CONCAT44(fVar37,fVar37);
                auVar38._0_8_ = CONCAT44(fVar37,fVar37);
                do {
                  auVar39 = FloatVectorMult(auVar38,*pauVar27,2,0x20);
                  auVar41 = FloatVectorMult(auVar38,pauVar27[1],2,0x20);
                  auVar40 = FloatVectorAdd(*pauVar18,auVar39,2);
                  auVar41 = FloatVectorAdd(pauVar18[1],auVar41,2);
                  auVar39 = pauVar18[2];
                  *(longlong *)pauVar18[1] = auVar41._0_8_;
                  *(longlong *)(pauVar18[1] + 8) = auVar41._8_8_;
                  *(longlong *)*pauVar18 = auVar40._0_8_;
                  *(longlong *)(*pauVar18 + 8) = auVar40._8_8_;
                  auVar40 = FloatVectorMult(auVar38,pauVar27[2],2,0x20);
                  auVar41 = FloatVectorMult(auVar38,pauVar27[3],2,0x20);
                  auVar39 = FloatVectorAdd(auVar39,auVar40,2);
                  auVar40 = FloatVectorAdd(pauVar18[3],auVar41,2);
                  *(longlong *)pauVar18[3] = auVar40._0_8_;
                  *(longlong *)(pauVar18[3] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar18[2] = auVar39._0_8_;
                  *(longlong *)(pauVar18[2] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar38,pauVar27[4],2,0x20);
                  auVar40 = FloatVectorMult(auVar38,pauVar27[5],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar18[4],auVar39,2);
                  auVar40 = FloatVectorAdd(pauVar18[5],auVar40,2);
                  *(longlong *)pauVar18[5] = auVar40._0_8_;
                  *(longlong *)(pauVar18[5] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar18[4] = auVar39._0_8_;
                  *(longlong *)(pauVar18[4] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar38,pauVar27[6],2,0x20);
                  auVar40 = FloatVectorMult(auVar38,pauVar27[7],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar18[6],auVar39,2);
                  auVar40 = FloatVectorAdd(pauVar18[7],auVar40,2);
                  *(longlong *)pauVar18[7] = auVar40._0_8_;
                  *(longlong *)(pauVar18[7] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar18[6] = auVar39._0_8_;
                  *(longlong *)(pauVar18[6] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar38,pauVar27[8],2,0x20);
                  auVar40 = FloatVectorMult(auVar38,pauVar27[9],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar18[8],auVar39,2);
                  auVar40 = FloatVectorAdd(pauVar18[9],auVar40,2);
                  *(longlong *)pauVar18[9] = auVar40._0_8_;
                  *(longlong *)(pauVar18[9] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar18[8] = auVar39._0_8_;
                  *(longlong *)(pauVar18[8] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar38,pauVar27[10],2,0x20);
                  auVar40 = FloatVectorMult(auVar38,pauVar27[0xb],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar18[10],auVar39,2);
                  auVar40 = FloatVectorAdd(pauVar18[0xb],auVar40,2);
                  *(longlong *)pauVar18[0xb] = auVar40._0_8_;
                  *(longlong *)(pauVar18[0xb] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar18[10] = auVar39._0_8_;
                  *(longlong *)(pauVar18[10] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar38,pauVar27[0xc],2,0x20);
                  auVar40 = FloatVectorMult(auVar38,pauVar27[0xd],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar18[0xc],auVar39,2);
                  auVar40 = FloatVectorAdd(pauVar18[0xd],auVar40,2);
                  *(longlong *)pauVar18[0xd] = auVar40._0_8_;
                  *(longlong *)(pauVar18[0xd] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar18[0xc] = auVar39._0_8_;
                  *(longlong *)(pauVar18[0xc] + 8) = auVar39._8_8_;
                  pauVar13 = pauVar27 + 0xe;
                  pauVar17 = pauVar27 + 0xf;
                  pauVar27 = pauVar27 + 0x10;
                  auVar39 = FloatVectorMult(auVar38,*pauVar13,2,0x20);
                  auVar40 = FloatVectorMult(auVar38,*pauVar17,2,0x20);
                  pauVar13 = pauVar18 + 0x10;
                  auVar39 = FloatVectorAdd(pauVar18[0xe],auVar39,2);
                  auVar40 = FloatVectorAdd(pauVar18[0xf],auVar40,2);
                  *(longlong *)pauVar18[0xf] = auVar40._0_8_;
                  *(longlong *)(pauVar18[0xf] + 8) = auVar40._8_8_;
                  *(longlong *)pauVar18[0xe] = auVar39._0_8_;
                  *(longlong *)(pauVar18[0xe] + 8) = auVar39._8_8_;
                  pauVar18 = pauVar13;
                } while (pauVar13 != pauVar11);
              }
            }
            else {
              uVar19 = (int)pauVar13 * 4 & 0xffffff03;
              if (uVar19 != 0) {
                auVar40._8_8_ = CONCAT44(fVar37,fVar37);
                auVar40._0_8_ = CONCAT44(fVar37,fVar37);
                pauVar13 = pauVar18;
                do {
                  auVar39 = FloatVectorMult(auVar40,*pauVar27,2,0x20);
                  auVar41 = FloatVectorMult(auVar40,pauVar27[1],2,0x20);
                  auVar38 = FloatVectorAdd(*pauVar13,auVar39,2);
                  auVar41 = FloatVectorAdd(pauVar13[1],auVar41,2);
                  auVar39 = pauVar13[2];
                  *(longlong *)pauVar13[1] = auVar41._0_8_;
                  *(longlong *)(pauVar13[1] + 8) = auVar41._8_8_;
                  *(longlong *)*pauVar13 = auVar38._0_8_;
                  *(longlong *)(*pauVar13 + 8) = auVar38._8_8_;
                  auVar38 = FloatVectorMult(auVar40,pauVar27[2],2,0x20);
                  auVar41 = FloatVectorMult(auVar40,pauVar27[3],2,0x20);
                  auVar39 = FloatVectorAdd(auVar39,auVar38,2);
                  auVar38 = FloatVectorAdd(pauVar13[3],auVar41,2);
                  *(longlong *)pauVar13[3] = auVar38._0_8_;
                  *(longlong *)(pauVar13[3] + 8) = auVar38._8_8_;
                  *(longlong *)pauVar13[2] = auVar39._0_8_;
                  *(longlong *)(pauVar13[2] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar40,pauVar27[4],2,0x20);
                  auVar38 = FloatVectorMult(auVar40,pauVar27[5],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar13[4],auVar39,2);
                  auVar38 = FloatVectorAdd(pauVar13[5],auVar38,2);
                  *(longlong *)pauVar13[5] = auVar38._0_8_;
                  *(longlong *)(pauVar13[5] + 8) = auVar38._8_8_;
                  *(longlong *)pauVar13[4] = auVar39._0_8_;
                  *(longlong *)(pauVar13[4] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar40,pauVar27[6],2,0x20);
                  auVar38 = FloatVectorMult(auVar40,pauVar27[7],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar13[6],auVar39,2);
                  auVar38 = FloatVectorAdd(pauVar13[7],auVar38,2);
                  *(longlong *)pauVar13[7] = auVar38._0_8_;
                  *(longlong *)(pauVar13[7] + 8) = auVar38._8_8_;
                  *(longlong *)pauVar13[6] = auVar39._0_8_;
                  *(longlong *)(pauVar13[6] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar40,pauVar27[8],2,0x20);
                  auVar38 = FloatVectorMult(auVar40,pauVar27[9],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar13[8],auVar39,2);
                  auVar38 = FloatVectorAdd(pauVar13[9],auVar38,2);
                  *(longlong *)pauVar13[9] = auVar38._0_8_;
                  *(longlong *)(pauVar13[9] + 8) = auVar38._8_8_;
                  *(longlong *)pauVar13[8] = auVar39._0_8_;
                  *(longlong *)(pauVar13[8] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar40,pauVar27[10],2,0x20);
                  auVar38 = FloatVectorMult(auVar40,pauVar27[0xb],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar13[10],auVar39,2);
                  auVar38 = FloatVectorAdd(pauVar13[0xb],auVar38,2);
                  *(longlong *)pauVar13[0xb] = auVar38._0_8_;
                  *(longlong *)(pauVar13[0xb] + 8) = auVar38._8_8_;
                  *(longlong *)pauVar13[10] = auVar39._0_8_;
                  *(longlong *)(pauVar13[10] + 8) = auVar39._8_8_;
                  auVar39 = FloatVectorMult(auVar40,pauVar27[0xc],2,0x20);
                  auVar38 = FloatVectorMult(auVar40,pauVar27[0xd],2,0x20);
                  auVar39 = FloatVectorAdd(pauVar13[0xc],auVar39,2);
                  auVar38 = FloatVectorAdd(pauVar13[0xd],auVar38,2);
                  *(longlong *)pauVar13[0xd] = auVar38._0_8_;
                  *(longlong *)(pauVar13[0xd] + 8) = auVar38._8_8_;
                  *(longlong *)pauVar13[0xc] = auVar39._0_8_;
                  *(longlong *)(pauVar13[0xc] + 8) = auVar39._8_8_;
                  pauVar32 = pauVar27 + 0xe;
                  pauVar17 = pauVar27 + 0xf;
                  pauVar27 = pauVar27 + 0x10;
                  auVar39 = FloatVectorMult(auVar40,*pauVar32,2,0x20);
                  auVar38 = FloatVectorMult(auVar40,*pauVar17,2,0x20);
                  pauVar17 = pauVar13 + 0x10;
                  auVar39 = FloatVectorAdd(pauVar13[0xe],auVar39,2);
                  auVar38 = FloatVectorAdd(pauVar13[0xf],auVar38,2);
                  *(longlong *)pauVar13[0xf] = auVar38._0_8_;
                  *(longlong *)(pauVar13[0xf] + 8) = auVar38._8_8_;
                  *(longlong *)pauVar13[0xe] = auVar39._0_8_;
                  *(longlong *)(pauVar13[0xe] + 8) = auVar39._8_8_;
                  pauVar13 = pauVar17;
                  pauVar32 = (undefined1 (*) [16])(*pauVar18 + uVar19);
                } while (pauVar17 != (undefined1 (*) [16])(*pauVar18 + uVar19));
              }
            }
          }
          for (; pauVar32 != pauVar22; pauVar32 = (undefined1 (*) [16])(*pauVar32 + 4)) {
            puVar25 = *pauVar27;
            pauVar27 = (undefined1 (*) [16])(*pauVar27 + 4);
            *(float *)*pauVar32 = *(float *)*pauVar32 + fVar37 * *(float *)puVar25;
          }
        }
        *pfVar12 = fVar36;
      }
      uVar26 = uVar26 + 1;
      puVar31 = puVar31 + -4;
      pfVar8 = pfVar8 + (-1 - param_2);
      iVar29 = iVar29 + 4;
      pfVar21 = pfVar21 + -1;
    } while (uVar26 != param_1);
    return uVar30;
  }
  return uVar30;
}


// ==== 004c2c24  FUN_004c2c24  size=910

void FUN_004c2c24(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  int iVar12;
  int *piVar13;
  float fVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint in_fpscr;
  float fVar20;
  float fVar21;
  undefined8 unaff_d10;
  float fVar22;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  float local_54;
  
  uVar10 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1e)) >> 2;
  *param_3 = param_2;
  param_3[1] = uVar10;
  iVar2 = (*DAT_006869a0)(uVar10 * 0x20 + 0x13);
  uVar16 = iVar2 + 0x13U & 0xfffffff0;
  *(int *)(uVar16 - 4) = iVar2;
  iVar2 = param_3[1];
  param_3[0x11] = uVar16;
  param_3[0x12] = uVar16;
  iVar4 = ((iVar2 * 6 + ((uint)(iVar2 * 6 >> 0x1f) >> 0x1e)) * 4 & 0xfffffff3) + uVar16;
  param_3[0x13] = iVar4;
  if (0 < iVar2) {
    fVar21 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = 1;
    while( true ) {
      uVar18 = iVar2 - 1;
      fVar22 = (float)VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = (fVar22 * -6.2831855) / fVar21;
      sincosf(fVar20,(float *)fVar20,&local_64);
      fVar20 = (fVar22 * -12.566371) / fVar21;
      sincosf(fVar20,(float *)fVar20,&local_5c);
      uVar18 = uVar18 & 3 | (uVar18 >> 2) * 0x18;
      *(undefined4 *)(uVar16 + uVar18 * 4) = local_68;
      fVar20 = (fVar22 * -18.849556) / fVar21;
      *(float *)(param_3[0x12] + (uVar18 + 4) * 4) = local_64;
      *(float *)(param_3[0x12] + uVar18 * 4 + 0x20) = local_60;
      *(float *)(param_3[0x12] + uVar18 * 4 + 0x30) = local_5c;
      sincosf(fVar20,(float *)fVar20,&local_54);
      *(int *)(param_3[0x12] + uVar18 * 4 + 0x40) = local_58;
      *(float *)(param_3[0x12] + uVar18 * 4 + 0x50) = local_54;
      if (param_3[1] <= iVar2) break;
      uVar16 = param_3[0x12];
      iVar2 = iVar2 + 1;
    }
    iVar4 = param_3[0x13];
  }
  puVar7 = (uint *)(param_3 + 2);
  if (uVar10 == 1) {
    *puVar7 = 1;
    param_3[3] = 0;
    return;
  }
  fVar21 = 0.0;
  piVar3 = param_3 + 4;
  uVar16 = uVar10;
  do {
    if ((int)uVar16 % 5 != 0) {
      if (uVar16 != 1) goto LAB_004c2de2;
      goto LAB_004c2e3a;
    }
    uVar18 = uVar16 - 5;
    *piVar3 = 5;
    fVar21 = (float)((int)fVar21 + 1);
    piVar3 = piVar3 + 1;
    uVar16 = (int)uVar16 / 5;
  } while (4 < uVar18);
  goto LAB_004c2e02;
  while( true ) {
    uVar18 = uVar16 & 0xfffffffc;
    uVar16 = (int)(uVar16 + ((uint)((int)uVar16 >> 0x1f) >> 0x1e)) >> 2;
    *piVar3 = 4;
    fVar21 = (float)((int)fVar21 + 1);
    piVar3 = piVar3 + 1;
    if (uVar18 == 4) break;
LAB_004c2e10:
    if (uVar16 != ((int)uVar16 / 4) * 4) {
      if (uVar16 != 1) goto LAB_004c2f90;
      break;
    }
  }
  goto LAB_004c2e3a;
  while( true ) {
    puVar7[(int)fVar21 + 2] = 2;
    fVar20 = fVar21;
    piVar13 = piVar3;
    if (fVar21 != 0.0) {
      do {
        fVar20 = (float)((int)fVar20 + -1);
        *piVar13 = piVar13[-1];
        piVar13 = piVar13 + -1;
      } while (fVar20 != 0.0);
      param_3[4] = 2;
    }
    uVar18 = uVar16 & 0xfffffffe;
    fVar21 = (float)((int)fVar21 + 1);
    piVar3 = piVar3 + 1;
    uVar16 = (int)uVar16 / 2;
    if (uVar18 == 2) break;
LAB_004c2f90:
    if (uVar16 != (uVar16 - ((int)uVar16 >> 0x1f) & 0xfffffffe)) break;
  }
LAB_004c2e3a:
  *puVar7 = uVar10;
  param_3[3] = (int)fVar21;
  if ((int)fVar21 < 1) {
    return;
  }
  goto LAB_004c2e46;
  while( true ) {
    uVar18 = uVar16 - 3;
    *piVar3 = 3;
    fVar21 = (float)((int)fVar21 + 1);
    piVar3 = piVar3 + 1;
    uVar16 = (int)uVar16 / 3;
    if (uVar18 < 3) break;
LAB_004c2de2:
    if ((int)uVar16 % 3 != 0) {
      if (uVar16 == 1) goto LAB_004c2e3a;
      goto LAB_004c2e10;
    }
  }
LAB_004c2e02:
  *puVar7 = uVar10;
  param_3[3] = (int)fVar21;
LAB_004c2e46:
  fVar20 = 1.4013e-45;
  fVar22 = (float)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
  local_5c = (float)(iVar4 + 4);
  iVar8 = 1;
  iVar2 = 1;
  local_58 = iVar4;
  do {
    fVar11 = (float)((int)fVar20 + 1);
    fVar14 = (float)puVar7[(int)fVar11];
    local_60 = fVar20;
    iVar4 = FUN_00579970(uVar10,(int)fVar14 * iVar2);
    fVar20 = fVar11;
    if (1 < (int)fVar14) {
      if (iVar4 < 1) {
        iVar4 = (int)fVar14 - 1;
        puVar6 = (undefined4 *)(local_58 + iVar8 * 4);
        do {
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        *puVar6 = 0;
        puVar6[-1] = 0x3f800000;
      }
      else {
        iVar5 = 0;
        fVar9 = 1.4013e-45;
        local_64 = fVar11;
        local_54 = fVar14;
        do {
          iVar15 = 1;
          iVar12 = 2;
          iVar5 = iVar5 + iVar2;
          *(undefined4 *)(local_58 + iVar8 * 4) = 0;
          puVar17 = (undefined4 *)(local_58 + iVar8 * 4);
          fVar20 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          puVar6 = puVar17 + -1;
          *puVar6 = 0x3f800000;
          puVar1 = (undefined4 *)((int)local_5c + iVar8 * 4);
          do {
            puVar19 = puVar1;
            fVar11 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
            fVar11 = (6.2831855 / fVar22) * fVar20 * fVar11;
            sincosf(fVar11,(float *)fVar11,(float *)&stack0xffffffc4);
            iVar12 = iVar12 + 2;
            iVar15 = iVar15 + 1;
            puVar19[1] = (float)((ulonglong)unaff_d10 >> 0x20);
            *puVar19 = (int)unaff_d10;
            puVar1 = puVar19 + 2;
          } while (iVar12 <= iVar4 * 2);
          fVar9 = (float)((int)fVar9 + 1);
          if (5 < (int)local_54) {
            *puVar6 = (int)unaff_d10;
            *puVar17 = puVar19[1];
          }
          iVar8 = iVar8 + iVar12 + -2;
          fVar20 = local_64;
        } while (fVar9 != local_54);
      }
    }
    iVar2 = (int)fVar14 * iVar2;
  } while (local_60 != fVar21);
  return;
}


// ==== 004c2fc8  FUN_004c2fc8  size=432

void FUN_004c2fc8(int param_1,int param_2,int *param_3,int *param_4,uint param_5)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar17;
  undefined8 uVar16;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int aiStack_60 [4];
  int local_50;
  int *local_4c;
  int *apiStack_48 [5];
  int local_34;
  
  iVar4 = 1;
  local_4c = (int *)&__stack_chk_guard;
  local_34 = (int)__stack_chk_guard;
  iVar11 = *(int *)(param_1 + 4);
  if (param_4 == (int *)0x0) {
    iVar4 = iVar11 << 1;
  }
  if (param_4 == (int *)0x0) {
    param_4 = aiStack_60 + iVar4 * -4 + 4;
  }
  uVar12 = *(uint *)(param_1 + 0xc) & 1;
  apiStack_48[0] = param_3;
  apiStack_48[1] = param_4;
  piVar8 = apiStack_48[uVar12 == param_5];
  if (0 < iVar11) {
    iVar5 = 0;
    iVar9 = iVar11;
    do {
      puVar1 = (undefined4 *)(param_2 + iVar5);
      iVar9 = iVar9 + -1;
      uVar13 = puVar1[1];
      uVar14 = puVar1[3];
      uVar19 = puVar1[4];
      uVar15 = puVar1[5];
      uVar20 = puVar1[6];
      uVar17 = puVar1[7];
      puVar2 = (undefined8 *)((int)piVar8 + iVar5);
      *puVar2 = CONCAT44(puVar1[2],*puVar1);
      puVar2[1] = CONCAT44(uVar20,uVar19);
      iVar5 = iVar5 + 0x20;
      puVar2[2] = CONCAT44(uVar14,uVar13);
      puVar2[3] = CONCAT44(uVar17,uVar15);
    } while (iVar9 != 0);
  }
  piVar6 = apiStack_48[uVar12 != param_5];
  aiStack_60[iVar4 * -4] = *(undefined4 *)(param_1 + 0x4c);
  aiStack_60[iVar4 * -4 + 1] = param_1 + 8;
  aiStack_60[iVar4 * -4 + 2] = -0x40800000;
  piVar6 = (int *)FUN_004c317c(iVar11,piVar8,piVar6);
  uVar7 = (uint)(piVar6 != param_3);
  piVar10 = apiStack_48[uVar7];
  piVar8 = apiStack_48[piVar6 == param_3];
  local_50 = param_1;
  FUN_004c32ac(iVar11,piVar10,piVar8,*(undefined4 *)(param_1 + 0x48));
  uVar12 = (uint)(piVar6 == param_3);
  if ((param_5 != 0) && (uVar3 = *(uint *)(local_50 + 4), uVar12 = uVar7, 0 < (int)uVar3)) {
    uVar7 = 0;
    do {
      uVar21 = *(undefined8 *)(piVar8 + 4);
      uVar22 = *(undefined8 *)(piVar8 + 6);
      uVar18 = VectorTranspose(uVar22,4);
      uVar16 = VectorTranspose(uVar21,4);
      iVar4 = (uVar7 & 3) * (uVar3 >> 2) + (uVar7 >> 2);
      uVar7 = uVar7 + 1;
      *(undefined8 *)(piVar10 + iVar4 * 8) = uVar16;
      *(undefined8 *)(piVar10 + iVar4 * 8 + 2) = uVar21;
      *(undefined8 *)(piVar10 + (iVar4 * 4 + 2) * 2) = uVar18;
      *(undefined8 *)(piVar10 + (iVar4 * 4 + 2) * 2 + 2) = uVar22;
      piVar8 = piVar8 + 8;
    } while (uVar3 != uVar7);
  }
  piVar8 = apiStack_48[uVar12];
  if ((piVar8 != param_3) && (0 < iVar11)) {
    do {
      uVar16 = *(undefined8 *)(piVar8 + 2);
      iVar11 = iVar11 + -1;
      uVar18 = *(undefined8 *)(piVar8 + 4);
      uVar21 = *(undefined8 *)(piVar8 + 6);
      *(undefined8 *)param_3 = *(undefined8 *)piVar8;
      *(undefined8 *)(param_3 + 2) = uVar16;
      *(undefined8 *)(param_3 + 4) = uVar18;
      *(undefined8 *)(param_3 + 6) = uVar21;
      piVar8 = piVar8 + 8;
      param_3 = param_3 + 8;
    } while (iVar11 != 0);
  }
  if (*local_4c != local_34) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004c317c  FUN_004c317c  size=300

int FUN_004c317c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_6 + 4);
  if (0 < iVar5) {
    piVar6 = (int *)(param_6 + 8);
    iVar7 = 0;
    iVar4 = 1;
    iVar1 = param_4;
    if (param_2 == param_4) {
      iVar1 = param_3;
    }
    do {
      iVar8 = *piVar6;
      iVar2 = FUN_00579970(param_1);
      iVar2 = iVar2 * 2;
      switch(iVar8) {
      case 2:
        FUN_004c3bf6(iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,param_7);
        break;
      case 3:
        FUN_004c3d40(iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,param_5 + (iVar2 + iVar7) * 4,
                     param_7);
        break;
      case 4:
        FUN_004c3904(iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,param_5 + (iVar2 + iVar7) * 4,
                     param_5 + (iVar2 + iVar7 + iVar2) * 4,param_7);
        break;
      case 5:
        iVar3 = iVar2 + iVar7 + iVar2;
        FUN_004c34f0(iVar2,iVar4,param_2,iVar1,param_5 + iVar7 * 4,param_5 + (iVar2 + iVar7) * 4,
                     param_5 + iVar3 * 4,param_5 + (iVar3 + iVar2) * 4,param_7);
      }
      piVar6 = piVar6 + 1;
      iVar7 = iVar2 * (iVar8 + -1) + iVar7;
      iVar2 = param_4;
      param_2 = param_3;
      if (iVar1 == param_4) {
        iVar2 = param_3;
        param_2 = iVar1;
      }
      iVar5 = iVar5 + -1;
      iVar1 = iVar2;
      iVar4 = iVar8 * iVar4;
    } while (iVar5 != 0);
  }
  return param_2;
}


// ==== 004c32ac  FUN_004c32ac  size=574

void FUN_004c32ac(int param_1,int param_2,int param_3,undefined1 (*param_4) [16])

{
  int iVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined8 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 uVar25;
  undefined1 auVar26 [16];
  
  if (3 < param_1) {
    iVar9 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1e)) >> 2;
    iVar1 = 0;
    do {
      iVar2 = param_2 + iVar1;
      iVar9 = iVar9 + -1;
      auVar16._8_8_ = *(undefined8 *)(iVar2 + 0x70);
      uVar21 = *(undefined8 *)(iVar2 + 0x78);
      auVar20._8_8_ = *(undefined8 *)(iVar2 + 0x60);
      uVar25 = *(undefined8 *)(iVar2 + 0x68);
      pauVar3 = param_4 + 2;
      uVar10 = VectorTranspose(uVar21,4);
      VectorTranspose(*(undefined8 *)(iVar2 + 0x58),4);
      uVar17 = VectorTranspose(uVar25,4);
      VectorTranspose(*(undefined8 *)(iVar2 + 0x48),4);
      pauVar4 = param_4 + 3;
      auVar22._0_8_ = VectorTranspose(uVar17,4);
      auVar18._0_8_ = VectorTranspose(uVar10,4);
      auVar22._8_8_ = uVar17;
      auVar18._8_8_ = uVar10;
      auVar15 = FloatVectorMult(auVar22,*pauVar4,2,0x20);
      auVar12 = FloatVectorMult(auVar18,*pauVar3,2,0x20);
      auVar13 = FloatVectorAdd(auVar15,auVar12,2);
      pauVar5 = param_4 + 4;
      uVar11 = VectorTranspose(uVar25,4);
      auVar23._0_8_ = VectorTranspose(uVar21,4);
      auVar23._8_8_ = uVar21;
      pauVar6 = param_4 + 5;
      auVar14._8_8_ = uVar25;
      auVar14._0_8_ = uVar11;
      auVar15 = FloatVectorMult(auVar14,*pauVar5,2,0x20);
      auVar12 = FloatVectorMult(*pauVar6,auVar23,2,0x20);
      auVar14 = FloatVectorSub(auVar15,auVar12,2,0x20);
      pauVar7 = param_4 + 1;
      auVar24._8_8_ = VectorTranspose(auVar20._8_8_,4);
      VectorTranspose(*(undefined8 *)(iVar2 + 0x40),4);
      uVar10 = VectorTranspose(auVar20._8_8_,4);
      uVar17 = VectorTranspose(auVar16._8_8_,4);
      auVar20._0_8_ = uVar10;
      VectorTranspose(*(undefined8 *)(iVar2 + 0x50),4);
      uVar10 = VectorTranspose(auVar16._8_8_,4);
      auVar16._0_8_ = uVar10;
      auVar12 = *param_4;
      param_4 = param_4 + 6;
      auVar15 = FloatVectorMult(*pauVar7,auVar16,2,0x20);
      auVar19 = FloatVectorMult(auVar12,auVar16,2,0x20);
      auVar12 = FloatVectorMult(auVar12,auVar20,2,0x20);
      auVar16 = FloatVectorSub(auVar12,auVar15,2,0x20);
      auVar12 = FloatVectorMult(*pauVar7,auVar20,2,0x20);
      auVar20 = FloatVectorAdd(auVar12,auVar19,2);
      auVar12 = FloatVectorMult(*pauVar4,auVar18,2,0x20);
      auVar15 = FloatVectorMult(auVar22,*pauVar3,2,0x20);
      auVar22 = FloatVectorMult(auVar23,*pauVar5,2,0x20);
      auVar19._8_8_ = uVar25;
      auVar19._0_8_ = uVar11;
      auVar19 = FloatVectorMult(auVar19,*pauVar6,2,0x20);
      auVar19 = FloatVectorAdd(auVar19,auVar22,2);
      uVar11 = VectorTranspose(uVar17,4);
      auVar22 = FloatVectorSub(auVar15,auVar12,2,0x20);
      auVar26 = FloatVectorSub(auVar20,auVar19,2,0x20);
      puVar8 = (undefined8 *)(param_3 + iVar1);
      auVar23 = FloatVectorSub(auVar16,auVar14,2,0x20);
      uVar10 = VectorTranspose(auVar24._8_8_,4);
      iVar1 = iVar1 + 0x80;
      auVar24._0_8_ = uVar10;
      auVar12._8_8_ = uVar17;
      auVar12._0_8_ = uVar11;
      auVar18 = FloatVectorSub(auVar12,auVar13,2,0x20);
      auVar12 = FloatVectorSub(auVar24,auVar22,2,0x20);
      auVar20 = FloatVectorAdd(auVar20,auVar19,2);
      auVar15._8_8_ = uVar17;
      auVar15._0_8_ = uVar11;
      auVar13 = FloatVectorAdd(auVar15,auVar13,2);
      auVar19 = FloatVectorAdd(auVar24,auVar22,2);
      auVar22 = FloatVectorAdd(auVar18,auVar23,2);
      auVar15 = FloatVectorAdd(auVar16,auVar14,2);
      auVar16 = FloatVectorSub(auVar12,auVar26,2,0x20);
      auVar14 = FloatVectorSub(auVar18,auVar23,2,0x20);
      puVar8[0xe] = auVar22._0_8_;
      puVar8[0xf] = auVar22._8_8_;
      auVar24 = FloatVectorAdd(auVar12,auVar26,2);
      auVar18 = FloatVectorAdd(auVar13,auVar20,2);
      puVar8[0xc] = auVar16._0_8_;
      puVar8[0xd] = auVar16._8_8_;
      auVar22 = FloatVectorSub(auVar13,auVar20,2,0x20);
      auVar12 = FloatVectorAdd(auVar19,auVar15,2);
      auVar15 = FloatVectorSub(auVar19,auVar15,2,0x20);
      puVar8[10] = auVar22._0_8_;
      puVar8[0xb] = auVar22._8_8_;
      puVar8[8] = auVar15._0_8_;
      puVar8[9] = auVar15._8_8_;
      puVar8[6] = auVar14._0_8_;
      puVar8[7] = auVar14._8_8_;
      *puVar8 = auVar12._0_8_;
      puVar8[1] = auVar12._8_8_;
      puVar8[4] = auVar24._0_8_;
      puVar8[5] = auVar24._8_8_;
      puVar8[2] = auVar18._0_8_;
      puVar8[3] = auVar18._8_8_;
    } while (iVar9 != 0);
  }
  return;
}


// ==== 004c34f0  FUN_004c34f0  size=998

/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_004c34f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8,float param_9)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  undefined8 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined1 (*pauVar19) [12];
  int iVar20;
  int iVar21;
  float *pfVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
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
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  int local_164;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float *local_9c;
  int local_98;
  int local_94;
  
  if (0 < param_2) {
    local_164 = param_3 + param_1 * 0x10;
    local_94 = param_3 + param_1 * 0x40;
    local_98 = param_3 + param_1 * 0x20;
    fVar23 = param_9 * 0.58778524;
    iVar21 = param_3 + param_1 * 0x30;
    iVar4 = param_1 * 0x10;
    iVar13 = param_2 * param_1;
    iVar5 = param_1 * 0x50;
    iVar15 = 0;
    iVar9 = param_4 + iVar13 * 0x20;
    iVar7 = param_4 + iVar13 * 0x40;
    iVar20 = param_4 + iVar13 * 0x10;
    iVar13 = param_4 + param_2 * param_1 * 3 * 0x10;
    uVar1 = CONCAT44(param_9 * 0.95105654,param_9 * 0.95105654);
    auVar2._8_8_ = uVar1;
    auVar2._0_8_ = uVar1;
    do {
      if (1 < param_1) {
        iVar6 = 0;
        iVar16 = 0;
        pfVar8 = (float *)(param_7 + 4);
        puVar14 = (undefined4 *)(param_6 + 4);
        pfVar22 = (float *)(param_5 + 4);
        local_9c = (float *)(param_8 + 4);
        do {
          pauVar19 = (undefined1 (*) [12])(iVar21 + iVar6);
          auVar27 = *(undefined1 (*) [16])(local_98 + iVar6);
          uVar25 = (undefined4)((ulonglong)*(undefined8 *)*pauVar19 >> 0x20);
          uVar26 = (undefined4)((ulonglong)*(undefined8 *)(*pauVar19 + 8) >> 0x20);
          auVar37 = *(undefined1 (*) [16])(pauVar19[1] + 4);
          auVar36 = ((undefined1 (*) [16])(local_98 + iVar6))[1];
          auVar43 = FloatVectorAdd(auVar36,auVar37,2);
          auVar44 = *(undefined1 (*) [16])(local_94 + iVar6);
          auVar41 = *(undefined1 (*) [16])(local_164 + iVar6);
          auVar48 = FloatVectorAdd(auVar41,auVar44,2);
          auVar28 = ((undefined1 (*) [16])(local_94 + iVar6))[1];
          auVar34 = FloatVectorSub(auVar41,auVar44,2,0x20);
          auVar29 = ((undefined1 (*) [16])(local_164 + iVar6))[1];
          auVar45 = FloatVectorAdd(auVar29,auVar28,2);
          auVar44._12_4_ = uVar26;
          auVar44._0_12_ = *pauVar19;
          auVar31 = FloatVectorSub(auVar27,auVar44,2,0x20);
          puVar18 = (undefined8 *)(iVar9 + iVar6);
          auVar41 = FloatVectorAdd(auVar45,auVar43,2);
          puVar17 = (undefined8 *)(iVar13 + iVar6);
          auVar44 = *(undefined1 (*) [16])(param_3 + iVar6);
          auVar42 = ((undefined1 (*) [16])(param_3 + iVar6))[1];
          auVar39 = FloatVectorAdd(auVar41,auVar42,2);
          auVar41._12_4_ = uVar26;
          auVar41._0_12_ = *pauVar19;
          auVar47 = FloatVectorAdd(auVar27,auVar41,2);
          puVar10 = (undefined8 *)(param_4 + iVar6);
          auVar27 = FloatVectorMult(auVar2,auVar31,2,0x20);
          auVar41 = FloatVectorAdd(auVar48,auVar47,2);
          auVar41 = FloatVectorAdd(auVar44,auVar41,2);
          *puVar10 = auVar41._0_8_;
          puVar10[1] = auVar41._8_8_;
          puVar10[2] = auVar39._0_8_;
          puVar10[3] = auVar39._8_8_;
          auVar30._4_4_ = fVar23;
          auVar30._0_4_ = fVar23;
          auVar30._8_4_ = fVar23;
          auVar30._12_4_ = fVar23;
          auVar41 = FloatVectorMult(auVar30,auVar34,2,0x20);
          auVar41 = FloatVectorSub(auVar41,auVar27,2,0x20);
          auVar39._8_8_ = 0x3f4f1bbd3f4f1bbd;
          auVar39._0_8_ = 0x3f4f1bbd3f4f1bbd;
          auVar39 = FloatVectorMult(auVar45,auVar39,2,0x20);
          auVar27._8_4_ = 0x3e9e377a;
          auVar27._0_8_ = 0x3e9e377a3e9e377a;
          auVar27._12_4_ = 0x3e9e377a;
          auVar35 = FloatVectorMult(auVar43,auVar27,2,0x20);
          auVar39 = FloatVectorSub(auVar35,auVar39,2,0x20);
          auVar39 = FloatVectorAdd(auVar39,auVar42,2);
          auVar32 = FloatVectorSub(auVar29,auVar28,2,0x20);
          auVar29 = FloatVectorMult(auVar47,auVar27,2,0x20);
          auVar28 = FloatVectorMult(auVar30,auVar32,2,0x20);
          auVar30 = FloatVectorSub(auVar36,auVar37,2,0x20);
          auVar37._8_8_ = 0x3f4f1bbd3f4f1bbd;
          auVar37._0_8_ = 0x3f4f1bbd3f4f1bbd;
          auVar36 = FloatVectorMult(auVar2,auVar30,2,0x20);
          auVar36 = FloatVectorSub(auVar28,auVar36,2,0x20);
          auVar37 = FloatVectorMult(auVar48,auVar37,2,0x20);
          auVar33 = FloatVectorSub(auVar39,auVar41,2,0x20);
          auVar37 = FloatVectorSub(auVar29,auVar37,2,0x20);
          auVar29 = FloatVectorAdd(auVar44,auVar37,2);
          auVar38 = FloatVectorAdd(auVar36,auVar29,2);
          uVar26 = VectorGetElement(CONCAT44(uVar25,*pfVar8 * param_9),0,4,0);
          auVar28 = VectorMultiply(auVar38,uVar26,4);
          pfVar11 = pfVar8 + -1;
          pfVar8 = pfVar8 + 2;
          uVar1 = CONCAT44(*pfVar11,*pfVar11);
          auVar46._8_8_ = uVar1;
          auVar46._0_8_ = uVar1;
          auVar37 = FloatVectorMult(auVar33,auVar46,2,0x20);
          auVar36 = FloatVectorSub(auVar29,auVar36,2,0x20);
          auVar37 = FloatVectorAdd(auVar37,auVar28,2);
          local_c0 = auVar37._0_4_;
          uStack_bc = auVar37._4_4_;
          uStack_b8 = auVar37._8_4_;
          uStack_b4 = auVar37._12_4_;
          auVar29 = FloatVectorAdd(auVar41,auVar39,2);
          puVar12 = puVar14 + -1;
          auVar35._4_12_ = auVar41._4_12_;
          auVar35._0_4_ = *puVar14;
          puVar14 = puVar14 + 2;
          uVar1 = CONCAT44(*puVar12,*puVar12);
          auVar40._8_8_ = uVar1;
          auVar40._0_8_ = uVar1;
          auVar37 = FloatVectorMult(auVar29,auVar40,2,0x20);
          uVar26 = VectorGetElement(auVar35._0_8_,0,4,0);
          auVar41 = VectorMultiply(auVar36,uVar26,4);
          auVar28 = FloatVectorMult(auVar36,auVar40,2,0x20);
          uVar26 = VectorGetElement(CONCAT44(uVar25,*pfVar22 * param_9),0,4,0);
          auVar29 = VectorMultiply(auVar29,uVar26,4);
          auVar41 = FloatVectorAdd(auVar37,auVar41,2);
          auVar36._8_8_ = 0x3f4f1bbd3f4f1bbd;
          auVar36._0_8_ = 0x3f4f1bbd3f4f1bbd;
          auVar37 = FloatVectorSub(auVar28,auVar29,2,0x20);
          auVar28._4_4_ = fVar23;
          auVar28._0_4_ = fVar23;
          auVar28._8_4_ = fVar23;
          auVar28._12_4_ = fVar23;
          auVar28 = FloatVectorMult(auVar28,auVar31,2,0x20);
          auVar29 = FloatVectorMult(auVar2,auVar34,2,0x20);
          auVar28 = FloatVectorAdd(auVar29,auVar28,2);
          auVar29 = FloatVectorMult(auVar43,auVar36,2,0x20);
          auVar39 = FloatVectorMult(auVar45,auVar27,2,0x20);
          auVar39 = FloatVectorSub(auVar39,auVar29,2,0x20);
          auVar29._4_4_ = fVar23;
          auVar29._0_4_ = fVar23;
          auVar29._8_4_ = fVar23;
          auVar29._12_4_ = fVar23;
          auVar35 = FloatVectorMult(auVar29,auVar30,2,0x20);
          auVar29 = FloatVectorAdd(auVar39,auVar42,2);
          auVar42 = FloatVectorMult(auVar2,auVar32,2,0x20);
          auVar39 = FloatVectorAdd(auVar42,auVar35,2);
          auVar42 = FloatVectorMult(auVar47,auVar36,2,0x20);
          auVar27 = FloatVectorMult(auVar48,auVar27,2,0x20);
          auVar35 = FloatVectorAdd(auVar28,auVar29,2);
          auVar36 = FloatVectorSub(auVar29,auVar28,2,0x20);
          auVar28 = FloatVectorSub(auVar27,auVar42,2,0x20);
          pfVar11 = pfVar22 + -1;
          pfVar22 = pfVar22 + 2;
          uVar26 = VectorGetElement(auVar30._0_8_,0,4,0);
          auVar27 = VectorMultiply(auVar35,uVar26,4);
          uVar1 = CONCAT44(*pfVar11,*pfVar11);
          auVar42._8_8_ = uVar1;
          auVar42._0_8_ = uVar1;
          auVar44 = FloatVectorAdd(auVar44,auVar28,2);
          auVar29 = FloatVectorSub(auVar44,auVar39,2,0x20);
          auVar28 = FloatVectorAdd(auVar39,auVar44,2);
          auVar39 = FloatVectorMult(auVar35,auVar42,2,0x20);
          auVar44 = FloatVectorMult(auVar29,auVar42,2,0x20);
          uVar26 = VectorGetElement(0x3f4f1bbd3f4f1bbd,0,4,0);
          auVar29 = VectorMultiply(auVar29,uVar26,4);
          fVar24 = *local_9c;
          auVar44 = FloatVectorSub(auVar44,auVar27,2,0x20);
          auVar42 = FloatVectorMult(auVar38,auVar46,2,0x20);
          pfVar11 = local_9c + -1;
          auVar29 = FloatVectorAdd(auVar39,auVar29,2);
          local_9c = local_9c + 2;
          uVar3 = CONCAT44(*pfVar11,*pfVar11);
          auVar31._8_8_ = uVar3;
          auVar31._0_8_ = uVar3;
          puVar10 = (undefined8 *)(iVar20 + iVar6);
          uVar26 = VectorGetElement(auVar33._0_8_,0,4,0);
          auVar27 = VectorMultiply(auVar33,uVar26,4);
          uVar26 = VectorGetElement(uVar1,0,4,0);
          auVar39 = VectorMultiply(auVar28,uVar26,4);
          *puVar10 = auVar44._0_8_;
          puVar10[1] = auVar44._8_8_;
          auVar30 = FloatVectorMult(auVar36,auVar31,2,0x20);
          puVar10[2] = auVar29._0_8_;
          puVar10[3] = auVar29._8_8_;
          auVar28 = FloatVectorMult(auVar28,auVar31,2,0x20);
          uVar26 = VectorGetElement(CONCAT44(uVar25,fVar24 * param_9),0,4,0);
          auVar44 = VectorMultiply(auVar36,uVar26,4);
          *puVar18 = auVar37._0_8_;
          puVar18[1] = auVar37._8_8_;
          auVar27 = FloatVectorSub(auVar42,auVar27,2,0x20);
          puVar10 = (undefined8 *)(iVar7 + iVar6);
          iVar6 = iVar6 + 0x20;
          puVar18[2] = auVar41._0_8_;
          puVar18[3] = auVar41._8_8_;
          auVar44 = FloatVectorSub(auVar28,auVar44,2,0x20);
          auVar41 = FloatVectorAdd(auVar30,auVar39,2);
          *puVar17 = auVar27._0_8_;
          puVar17[1] = auVar27._8_8_;
          *(undefined4 *)(puVar17 + 2) = local_c0;
          *(undefined4 *)((int)puVar17 + 0x14) = uStack_bc;
          *(undefined4 *)(puVar17 + 3) = uStack_b8;
          *(undefined4 *)((int)puVar17 + 0x1c) = uStack_b4;
          *puVar10 = auVar44._0_8_;
          puVar10[1] = auVar44._8_8_;
          puVar10[2] = auVar41._0_8_;
          puVar10[3] = auVar41._8_8_;
          iVar16 = iVar16 + 2;
        } while (iVar16 < param_1 + -1);
      }
      iVar21 = iVar21 + iVar5;
      param_3 = param_3 + iVar5;
      local_164 = local_164 + iVar5;
      local_94 = local_94 + iVar5;
      local_98 = local_98 + iVar5;
      param_4 = param_4 + iVar4;
      iVar20 = iVar20 + iVar4;
      iVar9 = iVar9 + iVar4;
      iVar13 = iVar13 + iVar4;
      iVar7 = iVar7 + iVar4;
      iVar15 = iVar15 + 1;
    } while (iVar15 != param_2);
  }
  return param_2;
}


// ==== 004c3904  FUN_004c3904  size=754

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004c3904(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 ,int param_6,int param_7,undefined4 param_8)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined8 *puVar16;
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
  
  param_2 = param_2 * param_1;
  if (param_1 == 2) {
    if (0 < param_2) {
      auVar18._8_8_ = CONCAT44(param_8,param_8);
      auVar18._0_8_ = CONCAT44(param_8,param_8);
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 2;
        auVar22 = FloatVectorSub(param_3[7],param_3[3],2,0x20);
        auVar19 = FloatVectorAdd(param_3[7],param_3[3],2);
        auVar25 = FloatVectorSub(param_3[2],param_3[6],2,0x20);
        auVar21 = FloatVectorAdd(param_3[2],param_3[6],2);
        auVar24 = FloatVectorAdd(*param_3,param_3[4],2);
        auVar20 = FloatVectorSub(*param_3,param_3[4],2,0x20);
        puVar11 = param_4 + param_2 * 2;
        auVar17 = FloatVectorAdd(param_3[1],param_3[5],2);
        auVar23 = FloatVectorMult(auVar18,auVar22,2,0x20);
        auVar27 = FloatVectorSub(param_3[1],param_3[5],2,0x20);
        auVar22 = FloatVectorAdd(auVar17,auVar19,2);
        auVar26 = FloatVectorMult(auVar18,auVar25,2,0x20);
        auVar25 = FloatVectorAdd(auVar24,auVar21,2);
        auVar21 = FloatVectorSub(auVar24,auVar21,2,0x20);
        *param_4 = auVar25._0_8_;
        param_4[1] = auVar25._8_8_;
        auVar24 = FloatVectorAdd(auVar20,auVar23,2);
        param_4[2] = auVar22._0_8_;
        param_4[3] = auVar22._8_8_;
        puVar6 = param_4 + param_2 * 4;
        auVar22 = FloatVectorAdd(auVar27,auVar26,2);
        auVar17 = FloatVectorSub(auVar17,auVar19,2,0x20);
        auVar25 = FloatVectorSub(auVar20,auVar23,2,0x20);
        *puVar11 = auVar24._0_8_;
        puVar11[1] = auVar24._8_8_;
        auVar19 = FloatVectorSub(auVar27,auVar26,2,0x20);
        puVar11[2] = auVar22._0_8_;
        puVar11[3] = auVar22._8_8_;
        *puVar6 = auVar21._0_8_;
        puVar6[1] = auVar21._8_8_;
        puVar6[2] = auVar17._0_8_;
        puVar6[3] = auVar17._8_8_;
        puVar6 = param_4 + param_2 * 6;
        *puVar6 = auVar25._0_8_;
        puVar6[1] = auVar25._8_8_;
        puVar6[2] = auVar19._0_8_;
        puVar6[3] = auVar19._8_8_;
        param_3 = param_3 + 8;
        param_4 = param_4 + 4;
      } while (iVar8 < param_2);
    }
  }
  else if (0 < param_2) {
    puVar16 = param_4 + param_2 * 4;
    pauVar9 = param_3 + param_1 * 3;
    puVar6 = param_4 + param_2 * 6;
    auVar22._8_8_ = CONCAT44(param_8,param_8);
    auVar22._0_8_ = CONCAT44(param_8,param_8);
    pauVar7 = param_3 + param_1 * 2;
    pauVar14 = param_3 + param_1;
    puVar11 = param_4 + param_2 * 2;
    iVar8 = 0;
    do {
      if (1 < param_1) {
        iVar15 = 0;
        iVar12 = 0;
        iVar3 = param_5 + 4;
        puVar10 = (undefined4 *)(param_7 + 4);
        iVar13 = param_6 + 4;
        do {
          auVar17 = *(undefined1 (*) [16])(*pauVar7 + iVar15);
          iVar12 = iVar12 + 2;
          auVar25 = *(undefined1 (*) [16])(*param_3 + iVar15);
          auVar28 = FloatVectorAdd(auVar25,auVar17,2);
          auVar19 = *(undefined1 (*) [16])(*pauVar14 + iVar15);
          auVar23 = FloatVectorSub(auVar25,auVar17,2,0x20);
          auVar17 = *(undefined1 (*) [16])(*pauVar9 + iVar15);
          auVar24 = FloatVectorSub(auVar19,auVar17,2,0x20);
          auVar25 = ((undefined1 (*) [16])(*pauVar14 + iVar15))[1];
          auVar21 = FloatVectorAdd(auVar19,auVar17,2);
          auVar17 = ((undefined1 (*) [16])(*pauVar9 + iVar15))[1];
          auVar18 = FloatVectorSub(auVar17,auVar25,2,0x20);
          auVar19 = ((undefined1 (*) [16])(*pauVar7 + iVar15))[1];
          auVar25 = FloatVectorAdd(auVar17,auVar25,2);
          auVar17 = ((undefined1 (*) [16])(*param_3 + iVar15))[1];
          auVar26 = FloatVectorAdd(auVar17,auVar19,2);
          auVar20 = FloatVectorAdd(auVar28,auVar21,2);
          puVar4 = (undefined8 *)((int)param_4 + iVar15);
          auVar19 = FloatVectorSub(auVar17,auVar19,2,0x20);
          auVar17 = FloatVectorAdd(auVar26,auVar25,2);
          *puVar4 = auVar20._0_8_;
          puVar4[1] = auVar20._8_8_;
          auVar27 = FloatVectorMult(auVar22,auVar24,2,0x20);
          auVar18 = FloatVectorMult(auVar22,auVar18,2,0x20);
          auVar24 = FloatVectorSub(auVar26,auVar25,2,0x20);
          puVar4[2] = auVar17._0_8_;
          puVar4[3] = auVar17._8_8_;
          auVar26 = FloatVectorAdd(auVar19,auVar27,2);
          uVar1 = CONCAT44(*(undefined4 *)(iVar3 + -4),*(undefined4 *)(iVar3 + -4));
          auVar20 = FloatVectorAdd(auVar23,auVar18,2);
          puVar5 = (undefined4 *)(iVar13 + -4);
          iVar3 = iVar3 + 8;
          auVar17._8_8_ = uVar1;
          auVar17._0_8_ = uVar1;
          auVar17 = FloatVectorMult(auVar26,auVar17,2,0x20);
          auVar21 = FloatVectorSub(auVar28,auVar21,2,0x20);
          auVar25._8_8_ = uVar1;
          auVar25._0_8_ = uVar1;
          auVar28 = FloatVectorMult(auVar20,auVar25,2,0x20);
          auVar27 = FloatVectorSub(auVar19,auVar27,2,0x20);
          uVar2 = VectorGetElement(uVar1,0,4,0);
          auVar26 = VectorMultiply(auVar26,uVar2,4);
          uVar2 = VectorGetElement(auVar20._0_8_,0,4,0);
          auVar25 = VectorMultiply(auVar20,uVar2,4);
          iVar13 = iVar13 + 8;
          auVar26 = FloatVectorSub(auVar28,auVar26,2,0x20);
          uVar1 = CONCAT44(*puVar5,*puVar5);
          auVar28._8_8_ = uVar1;
          auVar28._0_8_ = uVar1;
          puVar4 = (undefined8 *)((int)puVar11 + iVar15);
          auVar25 = FloatVectorAdd(auVar17,auVar25,2);
          auVar18 = FloatVectorSub(auVar23,auVar18,2,0x20);
          *puVar4 = auVar26._0_8_;
          puVar4[1] = auVar26._8_8_;
          auVar26 = FloatVectorMult(auVar24,auVar28,2,0x20);
          auVar23 = FloatVectorMult(auVar21,auVar28,2,0x20);
          puVar4[2] = auVar25._0_8_;
          puVar4[3] = auVar25._8_8_;
          uVar2 = VectorGetElement(auVar20._0_8_,0,4,0);
          auVar20 = VectorMultiply(auVar24,uVar2,4);
          auVar19._0_4_ = *puVar10;
          uVar1 = CONCAT44(puVar10[-1],puVar10[-1]);
          auVar24._8_8_ = uVar1;
          auVar24._0_8_ = uVar1;
          uVar2 = VectorGetElement(auVar19._0_8_,0,4,0);
          auVar19 = VectorMultiply(auVar21,uVar2,4);
          puVar4 = (undefined8 *)((int)puVar16 + iVar15);
          puVar10 = puVar10 + 2;
          auVar17 = FloatVectorMult(auVar18,auVar24,2,0x20);
          auVar20 = FloatVectorSub(auVar23,auVar20,2,0x20);
          auVar21 = FloatVectorMult(auVar27,auVar24,2,0x20);
          auVar19 = FloatVectorAdd(auVar26,auVar19,2);
          uVar2 = VectorGetElement(auVar25._0_8_,0,4,0);
          auVar25 = VectorMultiply(auVar27,uVar2,4);
          *puVar4 = auVar20._0_8_;
          puVar4[1] = auVar20._8_8_;
          uVar2 = VectorGetElement(auVar17._0_8_,0,4,0);
          auVar18 = VectorMultiply(auVar18,uVar2,4);
          puVar4[2] = auVar19._0_8_;
          puVar4[3] = auVar19._8_8_;
          puVar4 = (undefined8 *)((int)puVar6 + iVar15);
          auVar25 = FloatVectorSub(auVar17,auVar25,2,0x20);
          iVar15 = iVar15 + 0x20;
          auVar17 = FloatVectorAdd(auVar21,auVar18,2);
          *puVar4 = auVar25._0_8_;
          puVar4[1] = auVar25._8_8_;
          puVar4[2] = auVar17._0_8_;
          puVar4[3] = auVar17._8_8_;
        } while (iVar12 < param_1 + -1);
      }
      pauVar7 = pauVar7 + param_1 * 4;
      pauVar9 = pauVar9 + param_1 * 4;
      pauVar14 = pauVar14 + param_1 * 4;
      param_3 = param_3 + param_1 * 4;
      puVar11 = puVar11 + param_1 * 2;
      param_4 = param_4 + param_1 * 2;
      puVar16 = puVar16 + param_1 * 2;
      puVar6 = puVar6 + param_1 * 2;
      iVar8 = iVar8 + param_1;
    } while (iVar8 < param_2);
  }
  return;
}


// ==== 004c3bf6  FUN_004c3bf6  size=330

void FUN_004c3bf6(undefined4 param_1,undefined4 param_2,int param_3,int param_4,
                 undefined1 (*param_5) [16],undefined8 *param_6,int param_7,undefined4 param_8)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined8 in_d2;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  param_4 = param_4 * param_3;
  if (param_3 < 3) {
    if (0 < param_4) {
      iVar6 = 0;
      do {
        pauVar12 = param_5 + param_3;
        pauVar9 = param_5 + 1;
        puVar4 = param_6 + param_4 * 2;
        iVar6 = iVar6 + param_3;
        auVar13 = FloatVectorAdd(*param_5,*pauVar12,2);
        *param_6 = auVar13._0_8_;
        param_6[1] = auVar13._8_8_;
        auVar13 = *param_5;
        param_5 = param_5 + param_3 * 2;
        auVar13 = FloatVectorSub(auVar13,*pauVar12,2,0x20);
        *puVar4 = auVar13._0_8_;
        puVar4[1] = auVar13._8_8_;
        auVar13 = FloatVectorAdd(*pauVar9,pauVar12[1],2);
        param_6[2] = auVar13._0_8_;
        param_6[3] = auVar13._8_8_;
        auVar13 = FloatVectorSub(*pauVar9,pauVar12[1],2,0x20);
        puVar4[2] = auVar13._0_8_;
        puVar4[3] = auVar13._8_8_;
        param_6 = param_6 + param_3 * 2;
      } while (iVar6 < param_4);
    }
  }
  else if (0 < param_4) {
    pauVar12 = param_5 + param_3;
    puVar4 = param_6 + param_4 * 2;
    iVar6 = 0;
    do {
      iVar7 = 0;
      iVar5 = 0;
      iVar8 = param_7 + 4;
      do {
        pauVar9 = (undefined1 (*) [16])(*pauVar12 + iVar7);
        pauVar11 = (undefined1 (*) [16])(*param_5 + iVar7);
        puVar10 = (undefined4 *)(iVar8 + -4);
        puVar3 = (undefined8 *)((int)param_6 + iVar7);
        iVar5 = iVar5 + 2;
        iVar8 = iVar8 + 8;
        auVar15 = FloatVectorAdd(*pauVar11,*pauVar9,2);
        auVar13 = FloatVectorSub(*pauVar11,*pauVar9,2,0x20);
        auVar14 = FloatVectorSub(pauVar11[1],pauVar9[1],2,0x20);
        uVar1 = CONCAT44(*puVar10,*puVar10);
        auVar16._8_8_ = uVar1;
        auVar16._0_8_ = uVar1;
        *puVar3 = auVar15._0_8_;
        puVar3[1] = auVar15._8_8_;
        uVar2 = VectorGetElement(CONCAT44(param_2,param_8),0,4,0);
        auVar17 = VectorMultiply(auVar13,uVar2,4);
        uVar2 = VectorGetElement(in_d2,0,4,0);
        auVar15 = VectorMultiply(auVar14,uVar2,4);
        auVar13 = FloatVectorMult(auVar13,auVar16,2,0x20);
        auVar14 = FloatVectorMult(auVar14,auVar16,2,0x20);
        auVar16 = FloatVectorAdd(pauVar11[1],pauVar9[1],2);
        auVar13 = FloatVectorSub(auVar13,auVar15,2,0x20);
        auVar14 = FloatVectorAdd(auVar14,auVar17,2);
        puVar3[2] = auVar16._0_8_;
        puVar3[3] = auVar16._8_8_;
        puVar3 = (undefined8 *)((int)puVar4 + iVar7);
        iVar7 = iVar7 + 0x20;
        *puVar3 = auVar13._0_8_;
        puVar3[1] = auVar13._8_8_;
        puVar3[2] = auVar14._0_8_;
        puVar3[3] = auVar14._8_8_;
      } while (iVar5 < param_3 + -1);
      iVar6 = iVar6 + param_3;
      param_5 = param_5 + param_3 * 2;
      pauVar12 = pauVar12 + param_3 * 2;
      param_6 = param_6 + param_3 * 2;
      puVar4 = puVar4 + param_3 * 2;
    } while (iVar6 < param_4);
  }
  return;
}


// ==== 004c3d40  FUN_004c3d40  size=426

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004c3d40(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 float param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  int iVar18;
  undefined1 (*pauVar19) [16];
  bool bVar20;
  undefined8 unaff_d8;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  param_2 = param_2 * param_1;
  bVar20 = SBORROW4(param_2,1);
  iVar5 = param_2 + -1;
  if (0 < param_2) {
    bVar20 = SBORROW4(param_1,2);
    iVar5 = param_1 + -2;
  }
  if (iVar5 < 0 == bVar20) {
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x3f0000003f000000;
    auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    iVar11 = param_1 * 0x10;
    iVar9 = param_4 + param_2 * 0x10;
    iVar7 = param_3 + param_1 * 0x20;
    iVar18 = param_3 + param_1 * 0x10;
    iVar10 = param_4 + param_2 * 0x20;
    uVar2 = CONCAT44(param_7 * 0.8660254,param_7 * 0.8660254);
    auVar3._8_8_ = uVar2;
    auVar3._0_8_ = uVar2;
    iVar5 = param_1 * 0x30;
    iVar12 = 0;
    do {
      iVar13 = 0;
      iVar15 = 0;
      iVar14 = param_5 + 4;
      iVar17 = param_6 + 4;
      do {
        pauVar16 = (undefined1 (*) [16])(iVar7 + iVar13);
        pauVar19 = (undefined1 (*) [16])(iVar18 + iVar13);
        puVar8 = (undefined8 *)(param_4 + iVar13);
        auVar21 = FloatVectorAdd(*pauVar19,*pauVar16,2);
        iVar15 = iVar15 + 2;
        auVar25 = *(undefined1 (*) [16])(param_3 + iVar13);
        auVar22 = FloatVectorAdd(auVar25,auVar21,2);
        auVar21 = FloatVectorMult(auVar21,auVar1,2,0x20);
        *puVar8 = auVar22._0_8_;
        puVar8[1] = auVar22._8_8_;
        auVar21 = FloatVectorSub(auVar25,auVar21,2,0x20);
        auVar22 = FloatVectorAdd(pauVar19[1],pauVar16[1],2);
        auVar25 = ((undefined1 (*) [16])(param_3 + iVar13))[1];
        auVar24 = FloatVectorAdd(auVar25,auVar22,2);
        auVar22 = FloatVectorMult(auVar22,auVar1,2,0x20);
        puVar8[2] = auVar24._0_8_;
        puVar8[3] = auVar24._8_8_;
        auVar22 = FloatVectorSub(auVar25,auVar22,2,0x20);
        auVar25 = FloatVectorSub(*pauVar19,*pauVar16,2,0x20);
        puVar6 = (undefined4 *)(iVar14 + -4);
        auVar27 = FloatVectorSub(pauVar19[1],pauVar16[1],2,0x20);
        iVar14 = iVar14 + 8;
        auVar24 = FloatVectorMult(auVar3,auVar25,2,0x20);
        auVar25 = FloatVectorMult(auVar3,auVar27,2,0x20);
        auVar26 = FloatVectorAdd(auVar22,auVar24,2);
        auVar23 = FloatVectorSub(auVar22,auVar24,2,0x20);
        uVar2 = CONCAT44(*puVar6,*puVar6);
        auVar22._8_8_ = uVar2;
        auVar22._0_8_ = uVar2;
        puVar6 = (undefined4 *)(iVar17 + -4);
        iVar17 = iVar17 + 8;
        auVar28 = FloatVectorSub(auVar21,auVar25,2,0x20);
        auVar24 = FloatVectorAdd(auVar21,auVar25,2);
        uVar4 = VectorGetElement(unaff_d12,0,4,0);
        auVar27 = VectorMultiply(auVar26,uVar4,4);
        uVar4 = VectorGetElement(unaff_d14,0,4,0);
        auVar21 = VectorMultiply(auVar28,uVar4,4);
        auVar29 = FloatVectorMult(auVar28,auVar22,2,0x20);
        auVar26 = FloatVectorMult(auVar26,auVar22,2,0x20);
        uVar2 = CONCAT44(*puVar6,*puVar6);
        auVar28._8_8_ = uVar2;
        auVar28._0_8_ = uVar2;
        puVar8 = (undefined8 *)(iVar9 + iVar13);
        auVar22 = FloatVectorMult(auVar24,auVar28,2,0x20);
        uVar4 = VectorGetElement(unaff_d8,0,4,0);
        auVar25 = VectorMultiply(auVar23,uVar4,4);
        auVar27 = FloatVectorSub(auVar29,auVar27,2,0x20);
        auVar23 = FloatVectorMult(auVar23,auVar28,2,0x20);
        uVar4 = VectorGetElement(auVar21._0_8_,0,4,0);
        auVar24 = VectorMultiply(auVar24,uVar4,4);
        auVar21 = FloatVectorAdd(auVar26,auVar21,2);
        *puVar8 = auVar27._0_8_;
        puVar8[1] = auVar27._8_8_;
        auVar22 = FloatVectorSub(auVar22,auVar25,2,0x20);
        auVar25 = FloatVectorAdd(auVar23,auVar24,2);
        puVar8[2] = auVar21._0_8_;
        puVar8[3] = auVar21._8_8_;
        puVar8 = (undefined8 *)(iVar10 + iVar13);
        iVar13 = iVar13 + 0x20;
        *puVar8 = auVar22._0_8_;
        puVar8[1] = auVar22._8_8_;
        puVar8[2] = auVar25._0_8_;
        puVar8[3] = auVar25._8_8_;
      } while (iVar15 < param_1 + -1);
      iVar7 = iVar7 + iVar5;
      param_3 = param_3 + iVar5;
      param_4 = param_4 + iVar11;
      iVar18 = iVar18 + iVar5;
      iVar9 = iVar9 + iVar11;
      iVar10 = iVar10 + iVar11;
      iVar12 = iVar12 + param_1;
    } while (iVar12 < param_2);
  }
  return;
}


// ==== 004c3ef0  FUN_004c3ef0  size=424

void FUN_004c3ef0(int param_1,undefined8 *param_2,undefined8 *param_3,undefined1 *param_4,
                 uint param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar13;
  undefined8 uVar12;
  undefined4 uVar14;
  undefined4 uVar16;
  undefined8 uVar15;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  int aiStack_70 [4];
  undefined1 auStack_60 [12];
  int local_54;
  undefined8 *local_50;
  int *local_4c;
  undefined1 *apuStack_48 [5];
  int local_34;
  
  iVar4 = 1;
  local_34 = (int)__stack_chk_guard;
  uVar8 = *(uint *)(param_1 + 4);
  if (param_4 == (undefined1 *)0x0) {
    iVar4 = uVar8 << 1;
  }
  if (param_4 == (undefined1 *)0x0) {
    param_4 = auStack_60 + iVar4 * -0x10;
  }
  uVar3 = *(uint *)(param_1 + 0xc) & 1;
  apuStack_48[0] = (undefined1 *)param_3;
  apuStack_48[1] = param_4;
  uVar10 = (uint)(uVar3 != param_5);
  if ((undefined8 *)apuStack_48[uVar10] == param_2) {
    uVar10 = (uint)(uVar3 == param_5);
  }
  local_4c = (int *)&__stack_chk_guard;
  puVar1 = param_2;
  if (param_5 != 0) {
    puVar1 = (undefined8 *)apuStack_48[uVar10];
    if (0 < (int)uVar8) {
      uVar3 = 0;
      puVar2 = puVar1;
      do {
        iVar5 = (uVar3 & 3) * (uVar8 >> 2) + (uVar3 >> 2);
        uVar3 = uVar3 + 1;
        puVar6 = param_2 + iVar5 * 4;
        puVar7 = param_2 + iVar5 * 4 + 2;
        uVar14 = *(undefined4 *)((int)puVar6 + 4);
        uVar11 = *(undefined4 *)puVar7;
        uVar16 = *(undefined4 *)((int)puVar6 + 0xc);
        uVar13 = *(undefined4 *)(puVar7 + 1);
        uVar17 = *(undefined4 *)((int)puVar7 + 4);
        uVar18 = *(undefined4 *)((int)puVar7 + 0xc);
        *puVar2 = CONCAT44(*(undefined4 *)(puVar6 + 1),*(undefined4 *)puVar6);
        puVar2[1] = CONCAT44(uVar13,uVar11);
        puVar2[2] = CONCAT44(uVar16,uVar14);
        puVar2[3] = CONCAT44(uVar18,uVar17);
        puVar2 = puVar2 + 4;
      } while (uVar8 != uVar3);
    }
    uVar10 = uVar10 ^ 1;
    local_54 = param_1;
    local_50 = puVar1;
  }
  puVar9 = apuStack_48[uVar10];
  FUN_004c409c(uVar8,puVar1,puVar9,*(undefined4 *)(param_1 + 0x48));
  uVar11 = *(undefined4 *)(param_1 + 0x4c);
  aiStack_70[iVar4 * -4 + 2] = 0x3f800000;
  aiStack_70[iVar4 * -4] = uVar11;
  aiStack_70[iVar4 * -4 + 1] = param_1 + 8;
  puVar1 = (undefined8 *)FUN_004c317c(uVar8,puVar9,param_3,param_4);
  if (0 < (int)uVar8) {
    puVar1 = (undefined8 *)apuStack_48[puVar1 != param_3];
    puVar2 = puVar1;
    uVar3 = uVar8;
    do {
      uVar3 = uVar3 - 1;
      uVar19 = puVar2[2];
      uVar15 = VectorTranspose(puVar2[3],4);
      uVar12 = VectorTranspose(uVar19,4);
      *puVar2 = uVar12;
      puVar2[1] = uVar19;
      puVar2[2] = uVar15;
      puVar2[3] = puVar2[3];
      puVar2 = puVar2 + 4;
    } while (uVar3 != 0);
    if ((puVar1 != param_3) && (0 < (int)uVar8)) {
      do {
        uVar12 = puVar1[1];
        uVar8 = uVar8 - 1;
        uVar15 = puVar1[2];
        uVar19 = puVar1[3];
        *param_3 = *puVar1;
        param_3[1] = uVar12;
        param_3[2] = uVar15;
        param_3[3] = uVar19;
        puVar1 = puVar1 + 4;
        param_3 = param_3 + 4;
      } while (uVar8 != 0);
    }
  }
  if (*local_4c != local_34) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004c409c  FUN_004c409c  size=472

void FUN_004c409c(int param_1,int param_2,int param_3,undefined1 (*param_4) [16])

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined8 uVar35;
  undefined8 uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uVar39;
  
  if (3 < param_1) {
    iVar9 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1e)) >> 2;
    iVar1 = 0;
    do {
      pauVar4 = (undefined1 (*) [16])(param_2 + iVar1);
      iVar9 = iVar9 + -1;
      auVar33 = FloatVectorSub(pauVar4[3],pauVar4[7],2,0x20);
      auVar27 = FloatVectorAdd(pauVar4[3],pauVar4[7],2);
      auVar10 = FloatVectorSub(pauVar4[2],pauVar4[6],2,0x20);
      auVar37 = FloatVectorSub(*pauVar4,pauVar4[4],2,0x20);
      pauVar5 = param_4 + 5;
      auVar21 = FloatVectorAdd(pauVar4[2],pauVar4[6],2);
      auVar11 = FloatVectorSub(pauVar4[1],pauVar4[5],2,0x20);
      pauVar6 = param_4 + 4;
      auVar24 = FloatVectorAdd(*pauVar4,pauVar4[4],2);
      auVar12 = FloatVectorAdd(auVar37,auVar33,2);
      auVar15 = FloatVectorSub(auVar11,auVar10,2,0x20);
      auVar34 = FloatVectorSub(auVar37,auVar33,2,0x20);
      pauVar7 = param_4 + 1;
      auVar33 = FloatVectorAdd(auVar11,auVar10,2);
      pauVar8 = param_4 + 3;
      pauVar2 = param_4 + 2;
      auVar30 = FloatVectorAdd(pauVar4[1],pauVar4[5],2);
      auVar10 = *param_4;
      param_4 = param_4 + 6;
      auVar11 = FloatVectorMult(auVar12,*pauVar5,2,0x20);
      auVar12 = FloatVectorMult(auVar12,*pauVar6,2,0x20);
      auVar18 = FloatVectorMult(auVar15,*pauVar5,2,0x20);
      auVar13 = FloatVectorMult(auVar33,*pauVar7,2,0x20);
      auVar37 = FloatVectorMult(auVar34,auVar10,2,0x20);
      auVar15 = FloatVectorMult(auVar15,*pauVar6,2,0x20);
      auVar38 = FloatVectorMult(auVar33,auVar10,2,0x20);
      auVar18 = FloatVectorAdd(auVar18,auVar12,2);
      auVar10 = FloatVectorSub(auVar24,auVar21,2,0x20);
      auVar12 = FloatVectorSub(auVar30,auVar27,2,0x20);
      auVar33 = FloatVectorMult(*pauVar7,auVar34,2,0x20);
      FloatVectorAdd(auVar13,auVar37,2);
      puVar3 = (undefined8 *)(param_3 + iVar1);
      auVar13 = FloatVectorMult(auVar12,*pauVar2,2,0x20);
      iVar1 = iVar1 + 0x80;
      auVar37 = FloatVectorMult(auVar10,*pauVar8,2,0x20);
      auVar34 = FloatVectorMult(auVar10,*pauVar2,2,0x20);
      auVar10 = FloatVectorMult(auVar12,*pauVar8,2,0x20);
      FloatVectorAdd(auVar24,auVar21,2);
      uVar16 = auVar18._8_8_;
      uVar19 = VectorTranspose(uVar16,4);
      uVar14 = auVar18._0_8_;
      uVar17 = VectorTranspose(uVar14,4);
      FloatVectorAdd(auVar30,auVar27,2);
      auVar10 = FloatVectorAdd(auVar10,auVar34,2);
      auVar11 = FloatVectorSub(auVar15,auVar11,2,0x20);
      auVar12 = FloatVectorSub(auVar13,auVar37,2,0x20);
      FloatVectorSub(auVar38,auVar33,2,0x20);
      VectorTranspose(auVar10._8_8_,4);
      VectorTranspose(auVar10._0_8_,4);
      VectorTranspose(auVar12._0_8_,4);
      uVar29 = auVar11._0_8_;
      uVar36 = VectorTranspose(uVar29,4);
      VectorTranspose(auVar12._8_8_,4);
      uVar31 = auVar11._8_8_;
      uVar39 = VectorTranspose(uVar31,4);
      uVar22 = VectorTranspose(uVar16,4);
      uVar25 = VectorTranspose(uVar19,4);
      uVar23 = VectorTranspose(uVar17,4);
      uVar20 = VectorTranspose(uVar14,4);
      uVar26 = VectorTranspose(uVar36,4);
      uVar32 = VectorTranspose(uVar29,4);
      uVar28 = VectorTranspose(uVar39,4);
      uVar35 = VectorTranspose(uVar31,4);
      puVar3[0xc] = uVar22;
      puVar3[0xd] = uVar16;
      puVar3[8] = uVar25;
      puVar3[9] = uVar19;
      puVar3[0xe] = uVar35;
      puVar3[0xf] = uVar31;
      puVar3[10] = uVar28;
      puVar3[0xb] = uVar39;
      puVar3[6] = uVar32;
      puVar3[7] = uVar29;
      *puVar3 = uVar23;
      puVar3[1] = uVar17;
      puVar3[4] = uVar20;
      puVar3[5] = uVar14;
      puVar3[2] = uVar26;
      puVar3[3] = uVar36;
    } while (iVar9 != 0);
  }
  return;
}


// ==== 004c4274  FUN_004c4274  size=348

void FUN_004c4274(undefined8 *param_1,undefined8 *param_2)

{
  float extraout_r0;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar9 = *param_2;
  uVar10 = param_2[1];
  uVar11 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar11;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  ceilf(*(float *)((int)param_1 + 0x14) * *(float *)(param_1 + 2));
  *(undefined4 *)(param_1 + 0xe) = 0;
  *param_1 = uVar9;
  param_1[1] = uVar10;
  iVar4 = *(int *)((int)param_1 + 4);
  *(uint *)(param_1 + 0xf) =
       *(int *)((int)param_1 + 0xc) + (uint)(0.0 < extraout_r0) * (int)extraout_r0;
  if (*(int *)((int)param_1 + 0x54) != iVar4) {
    uVar7 = *(uint *)(param_1 + 0xb);
    if (uVar7 < 9) {
      uVar7 = 8;
    }
    uVar8 = uVar7 * iVar4;
    if (*(int *)(param_1 + 10) == 0) {
      *(int *)((int)param_1 + 0x54) = iVar4;
      *(uint *)(param_1 + 0xb) = uVar7;
      *(uint *)((int)param_1 + 0x5c) = uVar8;
      iVar4 = (*DAT_006869a0)(uVar8 * 4 + 0x13);
      uVar7 = iVar4 + 0x13U & 0xfffffff0;
      *(int *)(uVar7 - 4) = iVar4;
      *(uint *)(param_1 + 10) = uVar7;
      iVar4 = *(int *)((int)param_1 + 0x24);
    }
    else if (uVar8 < *(uint *)((int)param_1 + 0x5c) || uVar8 - *(uint *)((int)param_1 + 0x5c) == 0)
    {
      *(int *)((int)param_1 + 0x54) = iVar4;
      *(uint *)(param_1 + 0xb) = uVar7;
      iVar4 = *(int *)((int)param_1 + 0x24);
    }
    else {
      (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 10) + -4));
      iVar1 = (*DAT_006869a0)(uVar8 * 4 + 0x13);
      uVar3 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(uVar3 - 4) = iVar1;
      *(uint *)(param_1 + 10) = uVar3;
      *(int *)((int)param_1 + 0x54) = iVar4;
      *(uint *)(param_1 + 0xb) = uVar7;
      *(uint *)((int)param_1 + 0x5c) = uVar8;
      iVar4 = *(int *)((int)param_1 + 0x24);
    }
    if (iVar4 != 0) {
      piVar5 = *(int **)(param_1 + 4);
      piVar6 = piVar5;
      do {
        piVar2 = (int *)*piVar6;
        while (piVar2 != (int *)0x0) {
          piVar2 = (int *)*piVar2;
          (*SUB_006869a4)();
        }
        piVar2 = piVar6 + 2;
        *piVar6 = 0;
        piVar6[1] = -1;
        piVar6 = piVar2;
      } while (piVar2 != piVar5 + iVar4 * 2);
    }
    uVar7 = *(uint *)((int)param_1 + 0x4c);
    if (uVar7 != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 5) + uVar8 * 4) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 5) + uVar8 * 4) = 0;
          uVar7 = *(uint *)((int)param_1 + 0x4c);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar7);
    }
    *(undefined4 *)(param_1 + 0x13) = 0;
    *(undefined4 *)(param_1 + 0x12) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 7) = 0;
  }
  return;
}


// ==== 004c43e0  FUN_004c43e0  size=244

void FUN_004c43e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  void *__src;
  undefined4 local_28;
  
  iVar1 = *(int *)(param_1 + 0x90);
  local_28 = param_2;
  if (iVar1 == 0) {
    iVar7 = *(int *)(param_1 + 0x98);
    *(int *)(param_1 + 0x98) = iVar7 + 1;
    iVar1 = *(int *)(param_1 + 8) * (iVar7 + 1);
    if (*(uint *)(param_1 + 0x58) < (uint)(iVar1 * 2)) {
      __src = *(void **)(param_1 + 0x50);
      uVar6 = *(uint *)(param_1 + 0x54);
      uVar3 = iVar1 * 4;
      if ((__src != (void *)0x0) &&
         (uVar5 = uVar6 * uVar3,
         *(uint *)(param_1 + 0x5c) <= uVar5 && uVar5 - *(uint *)(param_1 + 0x5c) != 0)) {
        iVar2 = (*DAT_006869a0)(uVar5 * 4 + 0x13);
        __dest = (void *)(iVar2 + 0x13U & 0xfffffff0);
        *(int *)((int)__dest + -4) = iVar2;
        *(void **)(param_1 + 0x50) = __dest;
        uVar9 = *(uint *)(param_1 + 0x54);
        if (uVar6 <= *(uint *)(param_1 + 0x54)) {
          uVar9 = uVar6;
        }
        if (uVar9 != 0) {
          uVar4 = uVar3;
          if (*(uint *)(param_1 + 0x58) < uVar3) {
            uVar4 = *(uint *)(param_1 + 0x58);
          }
          memcpy(__dest,__src,uVar4 << 2);
          if (uVar9 != 1) {
            uVar8 = 1;
            iVar2 = iVar1 * 0x10;
            do {
              memcpy((void *)(*(int *)(param_1 + 0x50) + iVar2),
                     (void *)((int)__src + uVar8 * *(int *)(param_1 + 0x58) * 4),uVar4 << 2);
              uVar8 = uVar8 + 1;
              iVar2 = iVar2 + iVar1 * 0x10;
            } while (uVar9 != uVar8);
          }
        }
        (*SUB_006869a4)(*(undefined4 *)((int)__src + -4));
        *(uint *)(param_1 + 0x5c) = uVar5;
      }
      *(uint *)(param_1 + 0x54) = uVar6;
      *(uint *)(param_1 + 0x58) = uVar3;
    }
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 + 0x8c) + iVar1 * 4 + -4);
    *(int *)(param_1 + 0x90) = iVar1 + -1;
  }
  iVar1 = FUN_004c44dc(param_1 + 0x20,local_28,&local_28);
  *(int *)(iVar1 + 0x10) = iVar7;
  return;
}


// ==== 004c44dc  FUN_004c44dc  size=414

int FUN_004c44dc(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 *puVar5;
  
  iVar1 = param_1[6];
  if (iVar1 == 0) {
    iVar8 = param_1[8];
    if (iVar8 == param_1[0xb]) {
      iVar1 = iVar8 << 1;
      if (iVar8 == 0) {
        iVar1 = 8;
      }
      FUN_004c468c(param_1,iVar1);
    }
  }
  else {
    iVar8 = *(int *)(param_1[5] + iVar1 * 4 + -4);
    param_1[6] = iVar1 + -1;
  }
  *(undefined4 *)(param_1[2] + iVar8 * 4) = param_2;
  *(undefined4 *)(param_1[3] + iVar8 * 4) = *param_3;
  puVar2 = (undefined4 *)(param_1[4] + iVar8 * 0x1c);
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[3] = 0;
  puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = param_1[8];
  param_1[8] = iVar1 + 1U;
  if (iVar1 + 1U <= (uint)param_1[9]) {
    iVar1 = *param_1;
    FUN_0057a3fc(param_2,param_1[1]);
    puVar2 = (undefined4 *)(iVar1 + extraout_r1 * 8);
    do {
      puVar4 = puVar2;
      if (puVar4[1] == -1) {
        puVar4[1] = iVar8;
        return param_1[4] + iVar8 * 0x1c;
      }
      puVar2 = (undefined4 *)*puVar4;
    } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    puVar2 = (undefined4 *)(*DAT_006869a0)(8);
    *puVar2 = 0;
    puVar2[1] = iVar8;
    *puVar4 = puVar2;
    goto LAB_004c45ba;
  }
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    iVar1 = *param_1;
    iVar9 = 0x17;
    if (iVar1 != 0) goto LAB_004c45e2;
  }
  else {
    piVar7 = (int *)*param_1;
    iVar9 = *(int *)(&DAT_00107fa0 + (0x20 - LZCOUNT(iVar1)) * 8);
    if (piVar7 != (int *)0x0) {
      piVar10 = piVar7 + iVar1 * 2;
      do {
        piVar3 = (int *)*piVar7;
        while (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          (*SUB_006869a4)();
        }
        piVar7 = piVar7 + 2;
      } while (piVar7 != piVar10);
      iVar1 = *param_1;
LAB_004c45e2:
      (*SUB_006869a4)(iVar1);
    }
  }
  param_1[1] = iVar9;
  puVar2 = (undefined4 *)(*DAT_006869a0)(iVar9 << 3);
  uVar6 = param_1[1];
  *param_1 = (int)puVar2;
  if ((uVar6 & 0x1fffffff) != 0) {
    puVar4 = puVar2;
    do {
      puVar5 = puVar4 + 2;
      *puVar4 = 0;
      puVar4[1] = 0xffffffff;
      puVar4 = puVar5;
    } while (puVar5 != puVar2 + uVar6 * 2);
    uVar6 = param_1[1];
  }
  fVar11 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  param_1[9] = (uint)(0.0 < (float)param_1[10] * fVar11) * (int)((float)param_1[10] * fVar11);
  if (param_1[0xb] != 0) {
    uVar6 = 0;
    do {
      iVar1 = *(int *)(param_1[2] + uVar6 * 4);
      if (iVar1 != 0) {
        iVar9 = *param_1;
        FUN_0057a3fc(iVar1,param_1[1]);
        puVar2 = (undefined4 *)(iVar9 + extraout_r1_00 * 8);
        do {
          puVar4 = puVar2;
          if (puVar4[1] == -1) {
            puVar4[1] = uVar6;
            goto LAB_004c4640;
          }
          puVar2 = (undefined4 *)*puVar4;
        } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
        puVar2 = (undefined4 *)(*DAT_006869a0)(8);
        *puVar2 = 0;
        puVar2[1] = uVar6;
        *puVar4 = puVar2;
      }
LAB_004c4640:
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[0xb]);
  }
LAB_004c45ba:
  return param_1[4] + iVar8 * 0x1c;
}


// ==== 004c468c  FUN_004c468c  size=206

void FUN_004c468c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar8 = param_2 << 2;
  iVar1 = (*DAT_006869a0)(iVar8);
  iVar2 = (*DAT_006869a0)(iVar8);
  iVar3 = (*DAT_006869a0)(param_2 * 0x1c);
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0057a3f4(iVar1,iVar8);
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar5 = 0;
    }
    else {
      iVar8 = 0;
      uVar4 = 0;
      do {
        *(undefined4 *)(iVar1 + uVar4 * 4) = *(undefined4 *)(*(int *)(param_1 + 8) + uVar4 * 4);
        if (*(int *)(*(int *)(param_1 + 8) + uVar4 * 4) != 0) {
          *(undefined4 *)(iVar2 + uVar4 * 4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 4);
          puVar6 = (undefined8 *)(*(int *)(param_1 + 0x10) + iVar8);
          uVar9 = puVar6[1];
          uVar10 = *(undefined8 *)((int)puVar6 + 0xc);
          uVar11 = *(undefined8 *)((int)puVar6 + 0x14);
          puVar7 = (undefined8 *)(iVar3 + iVar8);
          *puVar7 = *puVar6;
          puVar7[1] = uVar9;
          *(undefined8 *)((int)puVar7 + 0xc) = uVar10;
          *(undefined8 *)((int)puVar7 + 0x14) = uVar11;
        }
        uVar5 = *(uint *)(param_1 + 0x2c);
        uVar4 = uVar4 + 1;
        iVar8 = iVar8 + 0x1c;
      } while (uVar4 < uVar5);
    }
    if (uVar5 < param_2) {
      FUN_0057a3f4(iVar1 + uVar5 * 4,(param_2 - uVar5) * 4);
    }
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 8));
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 0xc));
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 0x10));
  }
  *(uint *)(param_1 + 0x2c) = param_2;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int *)(param_1 + 0x10) = iVar3;
  return;
}


// ==== 004c4764  FUN_004c4764  size=54

undefined4 * FUN_004c4764(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  uVar1 = __wrap__Znwj(0x18);
  FUN_00502154(uVar1,7);
  param_1[1] = uVar1;
  std::__ndk1::chrono::system_clock::now();
  param_1[4] = param_1[2];
  param_1[5] = param_1[3];
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  return param_1;
}


// ==== 004c47b2  FUN_004c47b2  size=48

void FUN_004c47b2(mutex *param_1)

{
  int iVar1;
  
  std::__ndk1::condition_variable::~condition_variable((condition_variable *)(param_1 + 0x18));
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar1 != 0) {
    FUN_005027f0();
    __wrap__ZdlPv();
  }
  std::__ndk1::mutex::~mutex(param_1);
  return;
}


// ==== 004c47d6  FUN_004c47d6  size=98

void FUN_004c47d6(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_10;
  undefined4 uStack_c;
  
  std::__ndk1::chrono::system_clock::now();
  *(undefined4 *)(param_1 + 8) = local_10;
  *(undefined4 *)(param_1 + 0xc) = uStack_c;
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 0x14) + (uint)(0xfc6c78ff < *(uint *)(param_1 + 0x10));
    bVar3 = *(uint *)(param_1 + 0x10) + 60000000 < *(uint *)(param_1 + 8);
    bVar3 = (int)((iVar2 - iVar1) - (uint)bVar3) < 0 !=
            (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar3));
  }
  else {
    bVar3 = true;
  }
  DataMemoryBarrier(0x1b);
  *(bool *)(param_1 + 0x1d) = bVar3;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 004c4838  FUN_004c4838  size=180

void FUN_004c4838(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [28];
  
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_1 + 0x1d) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_00502154(auStack_48,0);
    uVar4 = FUN_005051bc(uVar1,"totalWrites");
    FUN_0050220e(auStack_30,(int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x24));
    FUN_005028b4((int)uVar4,auStack_30);
    FUN_005027f0(auStack_30);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    uVar1 = FUN_005051bc(auStack_48,"lastUpdateTime");
    uVar2 = FUN_0057a138(uVar3,uVar2,&DAT_000f4240,0);
    FUN_005021c4(auStack_30,uVar2);
    FUN_005028b4(uVar1,auStack_30);
    FUN_005027f0(auStack_30);
    std::__ndk1::mutex::lock();
    uVar1 = FUN_005051bc(*(undefined4 *)(param_1 + 4),"dumpsysStats");
    FUN_005028b4(uVar1,auStack_48);
    std::__ndk1::mutex::unlock();
    std::__ndk1::condition_variable::notify_one();
    FUN_005027f0(auStack_48);
  }
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 0x1d) = 0;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 004c4920  FUN_004c4920  size=12

byte FUN_004c4920(int param_1)

{
  DataMemoryBarrier(0x1b);
  return *(byte *)(param_1 + 0x1d) & 1;
}


// ==== 004c492c  FUN_004c492c  size=52

void FUN_004c492c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = uVar1 + 1;
  *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar1);
  std::__ndk1::mutex::lock();
  uVar2 = FUN_005051bc(*(undefined4 *)(param_1 + 4),param_2);
  FUN_00502860(uVar2,param_3);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 004c496e  FUN_004c496e  size=64

void FUN_004c496e(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = uVar1 + 1;
  *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar1);
  std::__ndk1::mutex::lock();
  uVar2 = FUN_005051bc(*(undefined4 *)(param_1 + 4),param_2);
  FUN_005028b4(uVar2,param_3);
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 004c49b0  FUN_004c49b0  size=270

void FUN_004c49b0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int local_40;
  char local_3c;
  uint local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  
  local_3c = '\x01';
  local_40 = param_2;
  std::__ndk1::mutex::lock();
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_2 + 0x1c) = 1;
  DataMemoryBarrier(0x1b);
  std::__ndk1::chrono::steady_clock::now();
  local_30 = local_38 + 1000000000;
  local_2c = iStack_34 + (uint)(0xc46535ff < local_38);
  do {
    DataMemoryBarrier(0x1b);
    uVar1 = (uint)*(byte *)(param_2 + 0x1d) << 0x1f;
    bVar4 = uVar1 == 0;
    if (bVar4) {
      uVar1 = (uint)*(byte *)(param_2 + 0x1c);
      DataMemoryBarrier(0x1b);
    }
    if (bVar4 && (uVar1 & 1) == 0) goto LAB_004c4a7a;
    iVar2 = FUN_00217d6c(param_2 + 0x18,&local_40,&local_30);
  } while (iVar2 != 1);
  DataMemoryBarrier(0x1b);
  uVar1 = (uint)*(byte *)(param_2 + 0x1d) << 0x1f;
  bVar4 = uVar1 == 0;
  if (bVar4) {
    uVar1 = (uint)*(byte *)(param_2 + 0x1c);
    DataMemoryBarrier(0x1b);
  }
  if (bVar4 && (uVar1 & 1) == 0) {
LAB_004c4a7a:
    uVar3 = FUN_005051bc(*(undefined4 *)(param_2 + 4),"dumpsysStats");
    uVar3 = FUN_005051bc(uVar3,"stale");
    FUN_005025f8(&local_30,0);
    FUN_005028b4(uVar3,&local_30);
    FUN_005027f0(&local_30);
    FUN_004fde70(param_1,*(undefined4 *)(param_2 + 4));
    if (local_3c == '\0') {
      return;
    }
  }
  else {
    if (local_3c != '\0') {
      std::__ndk1::mutex::unlock();
    }
    std::__ndk1::mutex::lock();
    uVar3 = FUN_005051bc(*(undefined4 *)(param_2 + 4),"dumpsysStats");
    uVar3 = FUN_005051bc(uVar3,"stale");
    FUN_005025f8(&local_30,1);
    FUN_005028b4(uVar3,&local_30);
    FUN_005027f0(&local_30);
    FUN_004fde70(param_1,*(undefined4 *)(param_2 + 4));
  }
  std::__ndk1::mutex::unlock();
  return;
}


// ==== 004c4bbc  FUN_004c4bbc  size=28

void FUN_004c4bbc(void)

{
  FUN_004c4b04();
  return;
}


// ==== 004c4bd8  FUN_004c4bd8  size=82

bool FUN_004c4bd8(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  
  bVar1 = *param_2;
  pcVar4 = *(char **)(param_1 + 4);
  if ((*param_1 & 1) == 0) {
    pcVar4 = (char *)(uint)(*param_1 >> 1);
  }
  if ((bVar1 & 1) == 0) {
    if (pcVar4 < (char *)(uint)(bVar1 >> 1)) {
      return false;
    }
    pcVar3 = (char *)(uint)(bVar1 >> 1);
  }
  else {
    pcVar3 = *(char **)(param_2 + 4);
    if (pcVar4 < pcVar3) {
      return false;
    }
  }
  pbVar5 = *(byte **)(param_2 + 8);
  if ((bVar1 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  iVar2 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((uint)param_1,0,pcVar3,(uint)pbVar5);
  return iVar2 == 0;
}


// ==== 004c4c2a  FUN_004c4c2a  size=50

bool FUN_004c4c2a(byte *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar1 = (char *)strlen(param_2);
  pcVar3 = *(char **)(param_1 + 4);
  if ((*param_1 & 1) == 0) {
    pcVar3 = (char *)(uint)(*param_1 >> 1);
  }
  if (pcVar3 < pcVar1) {
    return false;
  }
  iVar2 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    ((uint)param_1,0,pcVar1);
  return iVar2 == 0;
}


// ==== 004c4c5c  FUN_004c4c5c  size=78

bool FUN_004c4c5c(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar3 = *(char **)(param_2 + 4);
  bVar1 = *param_2;
  pcVar6 = *(char **)(param_1 + 4);
  pcVar5 = pcVar3;
  if ((bVar1 & 1) == 0) {
    pcVar5 = (char *)(uint)(bVar1 >> 1);
  }
  if ((*param_1 & 1) == 0) {
    pcVar6 = (char *)(uint)(*param_1 >> 1);
  }
  if (pcVar5 <= pcVar6) {
    pbVar4 = *(byte **)(param_2 + 8);
    if ((bVar1 & 1) == 0) {
      pbVar4 = param_2 + 1;
      pcVar3 = (char *)(uint)(bVar1 >> 1);
    }
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,(int)pcVar6 - (int)pcVar3,pcVar3,(uint)pbVar4);
    return iVar2 == 0;
  }
  return false;
}


// ==== 004c4caa  FUN_004c4caa  size=74

void FUN_004c4caa(undefined8 *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 uVar5;
  
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    pbVar4 = pbVar2 + (*param_2 >> 1);
    if (pbVar2 == pbVar4) goto LAB_004c4cdc;
  }
  else {
    pbVar2 = *(byte **)(param_2 + 8);
    pbVar4 = pbVar2 + *(int *)(param_2 + 4);
    if (pbVar2 == pbVar4) goto LAB_004c4cdc;
  }
  do {
    iVar1 = tolower((uint)*pbVar2);
    pbVar3 = pbVar2 + 1;
    *pbVar2 = (byte)iVar1;
    pbVar2 = pbVar3;
  } while (pbVar4 != pbVar3);
LAB_004c4cdc:
  uVar5 = *(undefined8 *)param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *param_1 = uVar5;
  return;
}


// ==== 004c4cf4  FUN_004c4cf4  size=210

bool FUN_004c4cf4(byte *param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  uint uVar9;
  undefined4 local_2c;
  size_t local_28;
  char *local_24;
  
  sVar2 = strlen(param_2);
  if (0xffffffef < sVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (sVar2 < 0xb) {
    local_2c = CONCAT31(local_2c._1_3_,(char)(sVar2 << 1));
    pcVar3 = (char *)((int)&local_2c + 1);
    if (sVar2 == 0) goto LAB_004c4d42;
  }
  else {
    uVar9 = sVar2 + 0x10 & 0xfffffff0;
    pcVar3 = (char *)__wrap__Znwj(uVar9);
    local_2c = uVar9 + 1;
    local_28 = sVar2;
    local_24 = pcVar3;
  }
  memcpy(pcVar3,param_2,sVar2);
LAB_004c4d42:
  pcVar3[sVar2] = '\0';
  pcVar3 = local_24;
  if ((*param_1 & 1) == 0) {
    sVar2 = (size_t)(*param_1 >> 1);
    param_1 = param_1 + 1;
  }
  else {
    sVar2 = *(size_t *)(param_1 + 4);
    param_1 = *(byte **)(param_1 + 8);
  }
  uVar9 = local_2c & 1;
  sVar4 = local_28;
  if ((local_2c & 1) == 0) {
    sVar4 = local_2c >> 1 & 0x7f;
  }
  if (sVar2 == sVar4) {
    if (sVar2 == 0) {
      bVar8 = true;
    }
    else {
      pcVar7 = local_24;
      if ((local_2c & 1) == 0) {
        pcVar7 = (char *)((int)&local_2c + 1);
      }
      do {
        cVar1 = *pcVar7;
        iVar5 = tolower((int)(char)*param_1);
        iVar6 = tolower((int)cVar1);
        bVar8 = iVar5 == iVar6;
        if (iVar5 != iVar6) break;
        sVar2 = sVar2 - 1;
        pcVar7 = pcVar7 + 1;
        param_1 = param_1 + 1;
      } while (sVar2 != 0);
    }
  }
  else {
    bVar8 = false;
  }
  if (uVar9 != 0) {
    __wrap__ZdlPv(pcVar3);
  }
  return bVar8;
}


// ==== 004c4dc6  FUN_004c4dc6  size=306

void FUN_004c4dc6(undefined4 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  undefined8 *puVar6;
  size_t __n;
  byte *__s2;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte local_30;
  undefined7 uStack_2f;
  undefined4 local_28;
  
  uVar7 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __n = *(size_t *)(param_3 + 4);
  bVar1 = *param_3;
  do {
    __s2 = *(byte **)(param_3 + 8);
    uVar3 = *(uint *)(param_2 + 4);
    pbVar9 = *(byte **)(param_2 + 8);
    if ((bVar1 & 1) == 0) {
      __n = (size_t)(bVar1 >> 1);
      __s2 = param_3 + 1;
    }
    if ((*param_2 & 1) == 0) {
      uVar3 = (uint)(*param_2 >> 1);
      pbVar9 = param_2 + 1;
    }
    if (uVar3 < uVar7) goto LAB_004c4eaa;
    uVar8 = uVar7;
    if (__n != 0) {
      pbVar2 = pbVar9 + uVar7;
      pbVar10 = pbVar9 + uVar3;
      iVar4 = (int)pbVar10 - (int)pbVar2;
      if (iVar4 < (int)__n) {
LAB_004c4eaa:
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(&local_30,(uint)param_2,uVar7,(allocator *)0xffffffff);
        puVar6 = (undefined8 *)param_1[1];
        if (puVar6 < (undefined8 *)param_1[2]) {
          *(undefined4 *)(puVar6 + 1) = local_28;
          *puVar6 = CONCAT71(uStack_2f,local_30);
          param_1[1] = (int)puVar6 + 0xc;
          return;
        }
        FUN_00264d48(param_1,&local_30);
        if ((local_30 & 1) != 0) {
          __wrap__ZdlPv(local_28);
        }
        return;
      }
      bVar1 = *__s2;
      while( true ) {
        if ((0xfffffffe < iVar4 - __n) ||
           (pbVar2 = memchr(pbVar2,(uint)bVar1,(iVar4 - __n) + 1), pbVar2 == (byte *)0x0))
        goto LAB_004c4eaa;
        iVar4 = memcmp(pbVar2,__s2,__n);
        if (iVar4 == 0) break;
        pbVar2 = pbVar2 + 1;
        iVar4 = (int)pbVar10 - (int)pbVar2;
        if (iVar4 < (int)__n) goto LAB_004c4eaa;
      }
      if (pbVar2 == pbVar10) goto LAB_004c4eaa;
      uVar8 = (int)pbVar2 - (int)pbVar9;
    }
    if (uVar8 == 0xffffffff) goto LAB_004c4eaa;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(&local_30,(uint)param_2,uVar7,(allocator *)(uVar8 - uVar7));
    puVar6 = (undefined8 *)param_1[1];
    if (puVar6 < (undefined8 *)param_1[2]) {
      *(undefined4 *)(puVar6 + 1) = local_28;
      *puVar6 = CONCAT71(uStack_2f,local_30);
      param_1[1] = (int)puVar6 + 0xc;
    }
    else {
      FUN_00264d48(param_1,&local_30);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
    }
    bVar1 = *param_3;
    __n = *(size_t *)(param_3 + 4);
    sVar5 = __n;
    if ((bVar1 & 1) == 0) {
      sVar5 = (size_t)(bVar1 >> 1);
    }
    uVar7 = sVar5 + uVar8;
  } while( true );
}


// ==== 004c4f4c  FUN_004c4f4c  size=144

undefined4 * FUN_004c4f4c(undefined4 *param_1,char *param_2)

{
  size_t __n;
  void *__dest;
  uint uVar1;
  undefined4 local_28;
  size_t local_24;
  void *local_20;
  
  *param_1 = &DAT_0058f704;
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_28 = CONCAT31(local_28._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_28 + 1);
    if (__n == 0) goto LAB_004c4fa8;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar1);
    local_28 = uVar1 + 1;
    local_24 = __n;
    local_20 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_004c4fa8:
  *(undefined1 *)((int)__dest + __n) = 0;
  FUN_004012d8(param_1 + 1,&local_28,8);
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  return param_1;
}


// ==== 004c4ff8  FUN_004c4ff8  size=140

bool FUN_004c4ff8(int *param_1,int *param_2)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  uint uVar1;
  uint local_1c [2];
  char *local_14;
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)(param_1 + 1);
  if ((*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) & 5) != 0) {
    return false;
  }
  if ((int)(*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) << 0x1e) < 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    return false;
  }
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_2);
  uVar1 = *(uint *)((int)(param_1 + 1) + *(int *)(param_1[1] + -0xc) + 0x10) & 5;
  if (uVar1 != 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return uVar1 == 0;
}


// ==== 004c50a0  FUN_004c50a0  size=140

bool FUN_004c50a0(int *param_1,long *param_2)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  uint uVar1;
  uint local_1c [2];
  char *local_14;
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)(param_1 + 1);
  if ((*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) & 5) != 0) {
    return false;
  }
  if ((int)(*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) << 0x1e) < 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    return false;
  }
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_2);
  uVar1 = *(uint *)((int)(param_1 + 1) + *(int *)(param_1[1] + -0xc) + 0x10) & 5;
  if (uVar1 != 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return uVar1 == 0;
}


// ==== 004c5148  FUN_004c5148  size=58

undefined4 FUN_004c5148(int param_1,long *param_2,undefined4 param_3,long param_4)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)(param_1 + 4);
  if ((((byte)this[*(int *)(*(int *)this + -0xc) + 0x10] & 7) == 0) &&
     (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_2),
     ((byte)this[*(int *)(*(int *)this + -0xc) + 0x10] & 5) == 0)) {
    return 1;
  }
  *param_2 = param_4;
  return 0;
}


// ==== 004c5184  FUN_004c5184  size=140

bool FUN_004c5184(int *param_1,ulong *param_2)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  uint uVar1;
  uint local_1c [2];
  char *local_14;
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)(param_1 + 1);
  if ((*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) & 5) != 0) {
    return false;
  }
  if ((int)(*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) << 0x1e) < 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    return false;
  }
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_2);
  uVar1 = *(uint *)((int)(param_1 + 1) + *(int *)(param_1[1] + -0xc) + 0x10) & 5;
  if (uVar1 != 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return uVar1 == 0;
}


// ==== 004c522c  FUN_004c522c  size=58

undefined4 FUN_004c522c(int param_1,ulong *param_2,undefined4 param_3,ulong param_4)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)(param_1 + 4);
  if ((((byte)this[*(int *)(*(int *)this + -0xc) + 0x10] & 7) == 0) &&
     (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_2),
     ((byte)this[*(int *)(*(int *)this + -0xc) + 0x10] & 5) == 0)) {
    return 1;
  }
  *param_2 = param_4;
  return 0;
}


// ==== 004c5268  FUN_004c5268  size=140

bool FUN_004c5268(int *param_1,float *param_2)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  uint uVar1;
  uint local_1c [2];
  char *local_14;
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)(param_1 + 1);
  if ((*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) & 5) != 0) {
    return false;
  }
  if ((int)(*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) << 0x1e) < 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    return false;
  }
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_2);
  uVar1 = *(uint *)((int)(param_1 + 1) + *(int *)(param_1[1] + -0xc) + 0x10) & 5;
  if (uVar1 != 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return uVar1 == 0;
}


// ==== 004c5310  FUN_004c5310  size=64

undefined4 FUN_004c5310(int param_1,float *param_2,undefined4 param_3,float param_4)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)(param_1 + 4);
  if ((((byte)this[*(int *)(*(int *)this + -0xc) + 0x10] & 7) == 0) &&
     (std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_2),
     ((byte)this[*(int *)(*(int *)this + -0xc) + 0x10] & 5) == 0)) {
    return 1;
  }
  *param_2 = param_4;
  return 0;
}


// ==== 004c5350  FUN_004c5350  size=140

bool FUN_004c5350(int *param_1)

{
  uint uVar1;
  uint local_1c [2];
  char *local_14;
  
  uVar1 = *(uint *)((int)(param_1 + 1) + *(int *)(param_1[1] + -0xc) + 0x10);
  if ((uVar1 & 5) != 0) {
    return false;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    return false;
  }
  FUN_004c5ba8();
  uVar1 = *(uint *)((int)(param_1 + 1) + *(int *)(param_1[1] + -0xc) + 0x10) & 5;
  if (uVar1 != 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return uVar1 == 0;
}


// ==== 004c53fc  FUN_004c53fc  size=72

undefined4 FUN_004c53fc(int param_1,byte *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  if (((*(byte *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x10) & 7) == 0) &&
     (FUN_004c5ba8(piVar1,param_2),
     (*(byte *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x10) & 5) == 0)) {
    return 1;
  }
  if ((*param_2 & 1) == 0) {
    param_2[0] = 0;
    param_2[1] = 0;
    return 0;
  }
  **(undefined1 **)(param_2 + 8) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  return 0;
}


// ==== 004c5444  FUN_004c5444  size=64

undefined4 FUN_004c5444(int param_1,char *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  if (((*(byte *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x10) & 7) == 0) &&
     (FUN_004c5ba8(piVar1,param_2),
     (*(byte *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x10) & 5) == 0)) {
    return 1;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(param_2);
  return 0;
}


// ==== 004c5484  FUN_004c5484  size=144

bool FUN_004c5484(int *param_1,undefined4 param_2)

{
  uint uVar1;
  uint local_1c [2];
  char *local_14;
  
  FUN_004c5d08(param_1 + 1,param_2,0x22,0x5c);
  uVar1 = *(uint *)((int)(param_1 + 1) + *(int *)(param_1[1] + -0xc) + 0x10) & 5;
  if (uVar1 != 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return uVar1 == 0;
}


// ==== 004c5610  FUN_004c5610  size=202

undefined4 FUN_004c5610(int *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint local_24 [2];
  char *local_1c;
  
  piVar4 = param_1 + 1;
  iVar1 = std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::peek();
  if (iVar1 == 0x20) {
    std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::ignore((int)piVar4,1);
  }
  FUN_00262e2c(piVar4,param_2,10);
  uVar3 = *(uint *)((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x10);
  uVar2 = uVar3 & 2;
  if ((uVar3 & 5) == 0 || uVar2 == 0) {
    if (uVar2 == 0) {
      local_1c = (char *)__wrap__Znwj(0x20);
      builtin_strncpy(local_1c,"Failure to parse parameter ",0x1c);
      local_24[1] = 0x1b;
      local_24[0] = 0x21;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)local_24);
      (**(code **)(*param_1 + 8))(param_1,local_24);
      if ((local_24[0] & 1) != 0) {
        __wrap__ZdlPv(local_1c);
      }
      return 0;
    }
  }
  else {
    if ((*param_2 & 1) != 0) {
      **(undefined1 **)(param_2 + 8) = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      return 1;
    }
    param_2[0] = 0;
    param_2[1] = 0;
  }
  return 1;
}


// ==== 004c5616  FUN_004c5616  size=6

undefined4 FUN_004c5616(int *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint auStack_24 [2];
  char *pcStack_1c;
  
  piVar4 = param_1 + 1;
  iVar1 = std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::peek();
  if (iVar1 == 0x20) {
    std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::ignore((int)piVar4,1);
  }
  FUN_00262e2c(piVar4,param_2,0);
  uVar3 = *(uint *)((int)piVar4 + *(int *)(*piVar4 + -0xc) + 0x10);
  uVar2 = uVar3 & 2;
  if ((uVar3 & 5) == 0 || uVar2 == 0) {
    if (uVar2 == 0) {
      pcStack_1c = (char *)__wrap__Znwj(0x20);
      builtin_strncpy(pcStack_1c,"Failure to parse parameter ",0x1c);
      auStack_24[1] = 0x1b;
      auStack_24[0] = 0x21;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)auStack_24);
      (**(code **)(*param_1 + 8))(param_1,auStack_24);
      if ((auStack_24[0] & 1) != 0) {
        __wrap__ZdlPv(pcStack_1c);
      }
      return 0;
    }
  }
  else {
    if ((*param_2 & 1) != 0) {
      **(undefined1 **)(param_2 + 8) = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      return 1;
    }
    param_2[0] = 0;
    param_2[1] = 0;
  }
  return 1;
}


// ==== 004c561c  FUN_004c561c  size=280

uint FUN_004c561c(int *param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  basic_string *pbVar4;
  uint local_28;
  undefined4 local_24;
  char *local_20;
  
  if (*param_2 == param_2[1]) {
    piVar1 = param_1 + 1;
    iVar3 = *(int *)(*piVar1 + -0xc);
    bVar2 = *(byte *)((int)param_1 + iVar3 + 0x14);
    while (-1 < (int)((uint)bVar2 << 0x1e)) {
      iVar3 = std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::peek();
      if (iVar3 == -1) {
        iVar3 = *(int *)(*piVar1 + -0xc);
        break;
      }
      local_28 = 0;
      local_24 = 0;
      local_20 = (char *)0x0;
      FUN_004c5d08(piVar1,&local_28,0x22,0x5c);
      pbVar4 = (basic_string *)param_2[1];
      if (pbVar4 == (basic_string *)param_2[2]) {
        FUN_001a67b4(param_2,&local_28);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(pbVar4);
        param_2[1] = (int)(pbVar4 + 0xc);
      }
      if ((local_28 & 1) != 0) {
        __wrap__ZdlPv(local_20);
      }
      iVar3 = *(int *)(*piVar1 + -0xc);
      bVar2 = *(byte *)((int)param_1 + iVar3 + 0x14);
    }
    if ((*(byte *)((int)piVar1 + iVar3 + 0x10) & 5) == 0) {
      return ((uint)(param_2[1] - *param_2) >> 2) - 1 & 1;
    }
  }
  else {
    local_20 = (char *)__wrap__Znwj(0x40);
    builtin_strncpy(local_20,"Invalid container for key/value pairs was specified.",0x34);
    iVar3 = *param_1;
    local_24 = 0x34;
    local_20[0x34] = '\0';
    local_28 = 0x41;
    (**(code **)(iVar3 + 8))(param_1,&local_28);
    if ((local_28 & 1) != 0) {
      __wrap__ZdlPv(local_20);
    }
  }
  return 0;
}


// ==== 004c5758  FUN_004c5758  size=336

undefined4 FUN_004c5758(int *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  uint local_40 [2];
  char *local_38;
  undefined1 auStack_34 [4];
  uint *local_30;
  int local_2c [2];
  
  if (*(int *)(param_2 + 0xc) == 0) {
    piVar4 = param_1 + 1;
    do {
      if ((int)((uint)*(byte *)((int)param_1 + *(int *)(*piVar4 + -0xc) + 0x14) << 0x1e) < 0) {
        return 1;
      }
      local_40[0] = 0;
      local_40[1] = 0;
      local_38 = (char *)0x0;
      FUN_004c5d08(piVar4,local_40,0x22,0x5c);
      if ((*(byte *)((int)param_1 + *(int *)(*piVar4 + -0xc) + 0x14) & 7) == 0) {
        local_50 = 0;
        uStack_4c = 0;
        local_48 = 0;
        FUN_004c5d08(piVar4,&local_50,0x22,0x5c);
        if ((*(byte *)((int)param_1 + *(int *)(*piVar4 + -0xc) + 0x14) & 5) == 0) {
          local_30 = local_40;
          FUN_0023216e(local_2c,param_2,local_40,&DAT_00108403,&local_30,auStack_34);
          iVar2 = local_2c[0];
          pbVar1 = (byte *)(local_2c[0] + 0x14);
          if ((*pbVar1 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(local_2c[0] + 0x1c));
          }
          iVar3 = 0;
          *(undefined4 *)(iVar2 + 0x1c) = local_48;
          *(ulonglong *)pbVar1 = CONCAT44(uStack_4c,local_50);
        }
        else {
          if ((local_50 & 1) != 0) {
            __wrap__ZdlPv(local_48);
          }
          iVar3 = 1;
        }
      }
      else {
        iVar3 = 3;
      }
      if ((local_40[0] & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
    } while (iVar3 == 0);
    if (iVar3 != 1) {
      return 1;
    }
  }
  else {
    local_38 = (char *)__wrap__Znwj(0x40);
    builtin_strncpy(local_38,"Invalid container for key/value pairs was specified.",0x34);
    iVar3 = *param_1;
    local_40[1] = 0x34;
    local_38[0x34] = '\0';
    local_40[0] = 0x41;
    (**(code **)(iVar3 + 8))(param_1,local_40);
    if ((local_40[0] & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
  }
  return 0;
}


// ==== 004c5938  FUN_004c5938  size=98

int FUN_004c5938(int *param_1,int param_2)

{
  uint local_1c [2];
  char *local_14;
  
  if (param_2 == 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return param_2;
}


// ==== 004c59b4  FUN_004c59b4  size=128

int FUN_004c59b4(int *param_1,int param_2,char *param_3)

{
  size_t __n;
  void *__dest;
  uint uVar1;
  undefined4 local_28;
  size_t local_24;
  void *local_20;
  
  if (param_2 != 0) {
    return param_2;
  }
  __n = strlen(param_3);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_28 = CONCAT31(local_28._1_3_,(char)(__n << 1));
    __dest = (void *)((int)&local_28 + 1);
    if (__n == 0) goto LAB_004c5a08;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar1);
    local_28 = uVar1 + 1;
    local_24 = __n;
    local_20 = __dest;
  }
  memcpy(__dest,param_3,__n);
LAB_004c5a08:
  *(undefined1 *)((int)__dest + __n) = 0;
  (**(code **)(*param_1 + 8))(param_1,&local_28);
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return 0;
}


// ==== 004c5a4a  FUN_004c5a4a  size=22

bool FUN_004c5a4a(int param_1)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0x90) & 1) == 0) {
    uVar1 = (uint)(*(byte *)(param_1 + 0x90) >> 1);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x94);
  }
  return uVar1 != 0;
}


// ==== 004c5a60  FUN_004c5a60  size=10

void FUN_004c5a60(void)

{
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  return;
}


// ==== 004c5a6c  FUN_004c5a6c  size=16

void FUN_004c5a6c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004c4f4c();
  *puVar1 = &DAT_0058f718;
  return;
}


// ==== 004c5a80  FUN_004c5a80  size=140

bool FUN_004c5a80(int *param_1,void **param_2)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  uint uVar1;
  uint local_1c [2];
  char *local_14;
  
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)(param_1 + 1);
  if ((*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) & 5) != 0) {
    return false;
  }
  if ((int)(*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0x10) << 0x1e) < 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
    return false;
  }
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::operator>>(this,param_2);
  uVar1 = *(uint *)((int)(param_1 + 1) + *(int *)(param_1[1] + -0xc) + 0x10) & 5;
  if (uVar1 != 0) {
    local_14 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(local_14,"Failure to parse parameter ",0x1c);
    local_1c[1] = 0x1b;
    local_1c[0] = 0x21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    (**(code **)(*param_1 + 8))(param_1,local_1c);
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return uVar1 == 0;
}


// ==== 004c5b28  FUN_004c5b28  size=116

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c5b28(undefined4 *param_1)

{
  basic_istream<char,std::__ndk1::char_traits<char>> *this;
  int iVar1;
  
  *param_1 = &DAT_0058f704;
  if ((*(byte *)(param_1 + 0x24) & 1) != 0) {
    __wrap__ZdlPv(param_1[0x26]);
  }
  iVar1 = std::__ndk1::
          basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::VTT
  ;
  this = (basic_istream<char,std::__ndk1::char_traits<char>> *)(param_1 + 1);
  *(int *)this = std::__ndk1::
                 basic_istringstream<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 ::VTT;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = _memchr;
  *(code **)(param_1 + 3) = abort;
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    __wrap__ZdlPv(param_1[0xd]);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)(param_1 + 3));
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream(this);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(param_1 + 0x10));
  __wrap__ZdlPv(param_1);
  return;
}


// ==== 004c5ba8  FUN_004c5ba8  size=266

basic_istream * FUN_004c5ba8(basic_istream *param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  id aiStack_28 [4];
  sentry local_24 [4];
  
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::sentry::sentry
            (local_24,param_1,false);
  if (local_24[0] != (sentry)0x0) {
    if ((*param_2 & 1) == 0) {
      param_2[0] = 0;
      param_2[1] = 0;
    }
    else {
      **(undefined1 **)(param_2 + 8) = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
    }
    iVar5 = *(int *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc);
    if (iVar5 < 1) {
      iVar5 = 0x7fffffff;
    }
    std::__ndk1::ios_base::getloc();
    iVar1 = std::__ndk1::locale::use_facet(aiStack_28);
    std::__ndk1::locale::~locale((locale *)aiStack_28);
    if (0 < iVar5) {
      iVar4 = 0;
      do {
        piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x18);
        if ((byte *)piVar2[3] == (byte *)piVar2[4]) {
          uVar3 = (**(code **)(*piVar2 + 0x24))();
          if (uVar3 == 0xffffffff) break;
        }
        else {
          uVar3 = (uint)*(byte *)piVar2[3];
        }
        if ((-1 < (char)uVar3) && ((*(byte *)(*(int *)(iVar1 + 8) + (uVar3 & 0xff) * 4) & 1) != 0))
        break;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back((char)param_2);
        piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x18);
        if (piVar2[3] == piVar2[4]) {
          (**(code **)(*piVar2 + 0x28))();
        }
        else {
          piVar2[3] = piVar2[3] + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar5 != iVar4);
    }
    *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) = 0;
    std::__ndk1::ios_base::clear((uint)(param_1 + *(int *)(*(int *)param_1 + -0xc)));
  }
  return param_1;
}


// ==== 004c5d08  FUN_004c5d08  size=298

int * FUN_004c5d08(int *param_1,byte *param_2,char param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char local_29;
  id aiStack_28 [4];
  
  if ((*param_2 & 1) == 0) {
    param_2[0] = 0;
    param_2[1] = 0;
  }
  else {
    **(undefined1 **)(param_2 + 8) = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
  }
  FUN_004c5e5c(param_1,&local_29);
  iVar1 = *(int *)(*param_1 + -0xc);
  if ((*(byte *)((int)param_1 + iVar1 + 0x10) & 5) != 0) {
    return param_1;
  }
  if (local_29 != param_3) {
    std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::unget();
    FUN_004c5ba8(param_1,param_2);
    return param_1;
  }
  puVar3 = (uint *)((int)param_1 + iVar1 + 4);
  uVar6 = *puVar3;
  iVar4 = *(int *)((int)param_1 + iVar1 + 0x4c);
  uVar5 = uVar6;
  if (iVar4 == -1) {
    std::__ndk1::ios_base::getloc();
    piVar2 = (int *)std::__ndk1::locale::use_facet(aiStack_28);
    iVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2,0x20);
    std::__ndk1::locale::~locale((locale *)aiStack_28);
    *(int *)((int)param_1 + iVar1 + 0x4c) = iVar4;
    puVar3 = (uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
    uVar5 = *puVar3;
  }
  *puVar3 = uVar5 & 0xffffefff;
  while (FUN_004c5e5c(param_1,&local_29),
        (*(byte *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x10) & 5) == 0) {
    if (local_29 == param_4) {
      FUN_004c5e5c(param_1,&local_29);
      if ((*(byte *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x10) & 5) != 0) break;
    }
    else if (local_29 == param_3) break;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    push_back((char)param_2);
  }
  *(uint *)((int)param_1 + iVar1 + 4) = uVar6;
  *(int *)((int)param_1 + iVar1 + 0x4c) = (int)(char)iVar4;
  return param_1;
}


// ==== 004c5e5c  FUN_004c5e5c  size=90

basic_istream * FUN_004c5e5c(basic_istream *param_1,undefined1 *param_2)

{
  int *piVar1;
  uint uVar2;
  byte *pbVar3;
  sentry local_14 [4];
  
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::sentry::sentry
            (local_14,param_1,false);
  if (local_14[0] == (sentry)0x0) {
    return param_1;
  }
  piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x18);
  pbVar3 = (byte *)piVar1[3];
  if (pbVar3 == (byte *)piVar1[4]) {
    uVar2 = (**(code **)(*piVar1 + 0x28))();
    if (uVar2 == 0xffffffff) goto LAB_004c5e9c;
  }
  else {
    piVar1[3] = (int)(pbVar3 + 1);
    uVar2 = (uint)*pbVar3;
  }
  *param_2 = (char)uVar2;
LAB_004c5e9c:
  std::__ndk1::ios_base::clear((uint)(param_1 + *(int *)(*(int *)param_1 + -0xc)));
  return param_1;
}


// ==== 004c5ef4  Java_com_oculus_common_httpclient_HttpClient_nativeInit  size=776

void Java_com_oculus_common_httpclient_HttpClient_nativeInit(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_004fdb38("arvr/apps/SystemShell/Common/HttpClient/cpp/HttpClient.cpp",&DAT_0008c384,
               "Java_com_oculus_common_httpclient_HttpClient_nativeInit");
  iVar1 = (**(code **)(*param_1 + 0x36c))(param_1,&DAT_006d6024);
  if (iVar1 != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/HttpClient/cpp/HttpClient.cpp",
                 "%s:%d: Invariant failure (%s).Could not obtain attached Java virtual machine. Check caller."
                 ,"arvr/apps/SystemShell/Common/HttpClient/cpp/HttpClient.cpp",0x29,
                 "JNI_OK == env->GetJavaVM(&jvm)");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if ((DAT_006d6020 & 1) == 0) {
    DAT_006d6028 = (**(code **)(*param_1 + 0x54))(param_1,param_2);
    uVar2 = (**(code **)(*param_1 + 0x7c))(param_1,DAT_006d6028);
    DAT_006d602c = (**(code **)(*param_1 + 0x54))(param_1,uVar2);
    iVar1 = (**(code **)(*param_1 + 0x84))
                      (param_1,DAT_006d602c,"get",
                       "(Ljava/lang/String;I)Lcom/oculus/common/httpclient/HttpClient$Transfer;");
    iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
    if (iVar3 == 0) {
      if (iVar1 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      DAT_006d6030 = iVar1;
      iVar1 = (**(code **)(*param_1 + 0x18))
                        (param_1,"com/oculus/common/httpclient/HttpClient$Transfer");
      iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
      if (iVar3 == 0) {
        if (iVar1 == 0) {
          FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                       "Check failed at %s:%d: %s",
                       "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1c2,"foundClass");
        }
        DAT_006d6034 = (**(code **)(*param_1 + 0x54))(param_1,iVar1);
        iVar1 = (**(code **)(*param_1 + 0x84))(param_1,DAT_006d6034,"start",&DAT_000a3f88);
        iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
        if (iVar3 == 0) {
          if (iVar1 == 0) {
            FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                         "Check failed at %s:%d: %s",
                         "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
          }
          DAT_006d6038 = iVar1;
          iVar1 = (**(code **)(*param_1 + 0x84))
                            (param_1,DAT_006d6034,"addHeader",
                             "(Ljava/lang/String;Ljava/lang/String;)Z");
          iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
          if (iVar3 == 0) {
            if (iVar1 == 0) {
              FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                           "Check failed at %s:%d: %s",
                           "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
            }
            DAT_006d603c = iVar1;
            iVar1 = (**(code **)(*param_1 + 0x84))(param_1,DAT_006d6034,"close",&DAT_000a43cb);
            iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
            if (iVar3 == 0) {
              if (iVar1 == 0) {
                FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                             "Check failed at %s:%d: %s",
                             "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
              }
              DAT_006d6040 = iVar1;
              iVar1 = (**(code **)(*param_1 + 0x84))
                                (param_1,DAT_006d6034,"isComplete",&DAT_000a3f88);
              iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
              if (iVar3 == 0) {
                if (iVar1 == 0) {
                  FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                               "Check failed at %s:%d: %s",
                               "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId")
                  ;
                }
                DAT_006d6044 = iVar1;
                iVar1 = (**(code **)(*param_1 + 0x84))
                                  (param_1,DAT_006d6034,"read",
                                   "()Lcom/oculus/common/httpclient/HttpClient$Transfer$ReadResult;"
                                  );
                iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
                if (iVar3 == 0) {
                  if (iVar1 == 0) {
                    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                                 "Check failed at %s:%d: %s",
                                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,
                                 "methodId");
                  }
                  DAT_006d6048 = iVar1;
                  uVar2 = (**(code **)(*param_1 + 0x18))
                                    (param_1,
                                     "com/oculus/common/httpclient/HttpClient$Transfer$ReadResult");
                  DAT_006d604c = (**(code **)(*param_1 + 0x54))(param_1,uVar2);
                  iVar1 = (**(code **)(*param_1 + 0x178))
                                    (param_1,DAT_006d604c,"bytesRead",&DAT_000a55a8);
                  iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
                  if (iVar3 == 0) {
                    if (iVar1 == 0) {
                      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                                   "Check failed at %s:%d: %s",
                                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x20d,
                                   "fieldId");
                    }
                    DAT_006d6050 = iVar1;
                    iVar1 = (**(code **)(*param_1 + 0x178))(param_1,DAT_006d604c,"buffer","[B");
                    iVar3 = (**(code **)(*param_1 + 0x3c))(param_1);
                    if (iVar3 == 0) {
                      if (iVar1 == 0) {
                        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",
                                     "Check failed at %s:%d: %s",
                                     "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x20d,
                                     "fieldId");
                      }
                      DAT_006d6054 = iVar1;
                      DataMemoryBarrier(0x1b);
                      DAT_006d6020 = 1;
                      DataMemoryBarrier(0x1b);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    (**(code **)(*param_1 + 0x40))(param_1);
    (**(code **)(*param_1 + 0x44))(param_1);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(param_1,iVar3);
  }
  FUN_004fdb80("arvr/apps/SystemShell/Common/HttpClient/cpp/HttpClient.cpp",
               "%s:%d: Invariant failure (%s).Double-initialization of singleton Java HttpClient. Check caller."
               ,"arvr/apps/SystemShell/Common/HttpClient/cpp/HttpClient.cpp",0x2a,"!initialized");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004c62d8  Java_com_oculus_common_httpclient_HttpClient_nativeClose  size=80

void Java_com_oculus_common_httpclient_HttpClient_nativeClose(int *param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/Common/HttpClient/cpp/HttpClient.cpp",&DAT_0008c384,
               "Java_com_oculus_common_httpclient_HttpClient_nativeClose");
  DataMemoryBarrier(0x1b);
  DAT_006d6020 = 0;
  DataMemoryBarrier(0x1b);
  (**(code **)(*param_1 + 0x58))(param_1,DAT_006d604c);
  (**(code **)(*param_1 + 0x58))(param_1,DAT_006d6034);
  (**(code **)(*param_1 + 0x58))(param_1,DAT_006d602c);
  (**(code **)(*param_1 + 0x58))(param_1,DAT_006d6028);
  DAT_006d6028 = 0;
  return;
}


// ==== 004cb974  FUN_004cb974  size=6

void FUN_004cb974(undefined4 param_1,undefined4 param_2)

{
  FUN_004cb97c(param_1,param_2,0);
  return;
}


// ==== 004cb97c  FUN_004cb97c  size=1342

undefined4 * FUN_004cb97c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  byte local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[7] = 0;
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  glGenTextures(1,param_1);
  glBindTexture(0x8d65,*param_1);
  glTexParameterf(0x8d65,0x2801,0x46180400);
  glTexParameterf(0x8d65,0x2800,0x46180400);
  glTexParameterf(0x8d65,0x2802,0x47012f00);
  glTexParameterf(0x8d65,0x2803,0x47012f00);
  glBindTexture(0x8d65,0);
  piVar8 = (int *)param_1[2];
  iVar1 = (**(code **)(*piVar8 + 0x18))(piVar8,"android/graphics/SurfaceTexture");
  iVar2 = (**(code **)(*piVar8 + 0x3c))(piVar8);
  if (iVar2 != 0) {
    (**(code **)(*piVar8 + 0x40))(piVar8);
    (**(code **)(*piVar8 + 0x44))(piVar8);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar8,iVar2);
  }
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                 "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1c2,"foundClass");
  }
  iVar2 = (**(code **)(*(int *)param_1[2] + 0x84))((int *)param_1[2],iVar1,"<init>","(IZZ)V");
  piVar6 = (int *)param_1[2];
  iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar3 != 0) {
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
    FUN_001a7814(&local_30,piVar6,iVar3);
    puVar5 = local_28;
    if ((local_30 & 1) == 0) {
      puVar5 = auStack_2f;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","JVM exception occurred: %s",
                 puVar5);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    (**(code **)(*piVar6 + 0x5c))(piVar6,iVar3);
  }
  piVar6 = (int *)param_1[2];
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*piVar6 + 0x84))(piVar6,iVar1,"<init>",&DAT_000a42f8);
    iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
    if (iVar3 != 0) {
      (**(code **)(*piVar6 + 0x40))(piVar6);
      (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar6,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    piVar7 = (int *)param_1[2];
    iVar2 = FUN_0026cd08(piVar7,iVar1,iVar2,*param_1);
    piVar6 = (int *)param_1[2];
    iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
    if (iVar3 != 0) {
      (**(code **)(*piVar6 + 0x40))(piVar6);
      (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar6,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/NativeSurfaceTexture.cpp"
                   ,"%s:%d: Required state failure (%s). Verify expectations at call site.",
                   "arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/NativeSurfaceTexture.cpp"
                   ,0x46,"newSurfaceTexture.GetJObject()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar3 = (**(code **)(*(int *)param_1[2] + 0x54))((int *)param_1[2],iVar2);
    param_1[1] = iVar3;
    if (iVar3 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/NativeSurfaceTexture.cpp"
                   ,"%s:%d: Required state failure (%s). Verify expectations at call site.",
                   "arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/NativeSurfaceTexture.cpp"
                   ,0x49,"surfaceTextureObject");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    (**(code **)(*piVar7 + 0x5c))(piVar7,iVar2);
  }
  else {
    iVar2 = FUN_0026cd08(piVar6,iVar1,iVar2,*param_1,0,param_3);
    piVar7 = (int *)param_1[2];
    iVar3 = (**(code **)(*piVar7 + 0x3c))(piVar7);
    if (iVar3 != 0) {
      (**(code **)(*piVar7 + 0x40))(piVar7);
      (**(code **)(*piVar7 + 0x44))(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_0026c658(piVar7,iVar3);
    }
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/NativeSurfaceTexture.cpp"
                   ,"%s:%d: Required state failure (%s). Verify expectations at call site.",
                   "arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/NativeSurfaceTexture.cpp"
                   ,0x37,"newSurfaceTexture.GetJObject()");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar3 = (**(code **)(*(int *)param_1[2] + 0x54))((int *)param_1[2],iVar2);
    param_1[1] = iVar3;
    if (iVar3 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/NativeSurfaceTexture.cpp"
                   ,"%s:%d: Required state failure (%s). Verify expectations at call site.",
                   "arvr/apps/SystemShell/Common/AndroidSurfaceTexture/cpp/NativeSurfaceTexture.cpp"
                   ,0x3a,"surfaceTextureObject");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(char *)(param_1 + 6) = (char)param_3;
    (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
  }
  uVar4 = (**(code **)(*(int *)param_1[2] + 0x84))
                    ((int *)param_1[2],iVar1,"updateTexImage",&DAT_000a42ba);
  piVar6 = (int *)param_1[2];
  param_1[7] = uVar4;
  iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar2 != 0) {
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
    FUN_001a7814(&local_30,piVar6,iVar2);
    puVar5 = local_28;
    if ((local_30 & 1) == 0) {
      puVar5 = auStack_2f;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","JVM exception occurred: %s",
                 puVar5);
    if ((local_30 & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
  }
  piVar6 = (int *)param_1[2];
  iVar2 = (**(code **)(*piVar6 + 0x84))(piVar6,iVar1,"updateTexImage",&DAT_000a43cb);
  iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s",
                   "arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
    }
    piVar6 = (int *)param_1[2];
    param_1[8] = iVar2;
    iVar2 = (**(code **)(*piVar6 + 0x84))(piVar6,iVar1,"getTimestamp",&DAT_000a54b9);
    iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
    if (iVar3 == 0) {
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      piVar6 = (int *)param_1[2];
      param_1[9] = iVar2;
      iVar2 = (**(code **)(*piVar6 + 0x84))(piVar6,iVar1,"setDefaultBufferSize","(II)V");
      iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
      if (iVar3 != 0) {
        (**(code **)(*piVar6 + 0x40))(piVar6);
        (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
        FUN_0026c658(piVar6,iVar3);
      }
      if (iVar2 == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h","Check failed at %s:%d: %s"
                     ,"arvr/apps/SystemShell/SDK/headers/PanelUtil_JNI.h",0x1e3,"methodId");
      }
      param_1[10] = iVar2;
      uVar4 = (**(code **)(*(int *)param_1[2] + 0x84))
                        ((int *)param_1[2],iVar1,"getCurrentBufferWidth",&DAT_000a55a6);
      piVar6 = (int *)param_1[2];
      param_1[0xb] = uVar4;
      iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
      if (iVar2 != 0) {
        (**(code **)(*piVar6 + 0x40))(piVar6);
        (**(code **)(*piVar6 + 0x44))(piVar6);
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
      }
      uVar4 = (**(code **)(*(int *)param_1[2] + 0x84))
                        ((int *)param_1[2],iVar1,"getCurrentBufferHeight",&DAT_000a55a6);
      piVar6 = (int *)param_1[2];
      param_1[0xc] = uVar4;
      iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
      if (iVar2 != 0) {
        (**(code **)(*piVar6 + 0x40))(piVar6);
        (**(code **)(*piVar6 + 0x44))(piVar6);
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
      }
      uVar4 = (**(code **)(*(int *)param_1[2] + 0x84))
                        ((int *)param_1[2],iVar1,"discardFreeBuffers",&DAT_000a43cb);
      piVar6 = (int *)param_1[2];
      param_1[0xd] = uVar4;
      iVar2 = (**(code **)(*piVar6 + 0x3c))(piVar6);
      if (iVar2 != 0) {
        (**(code **)(*piVar6 + 0x40))(piVar6);
        (**(code **)(*piVar6 + 0x44))(piVar6);
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
      }
      (**(code **)(*piVar8 + 0x5c))(piVar8,iVar1);
      return param_1;
    }
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
    FUN_0026c658(piVar6,iVar3);
  }
  (**(code **)(*piVar6 + 0x40))(piVar6);
  (**(code **)(*piVar6 + 0x44))(piVar6);
                    /* WARNING: Subroutine does not return */
  FUN_0026c658(piVar6,iVar3);
}


// ==== 004cbfe8  FUN_004cbfe8  size=32

int * FUN_004cbfe8(int *param_1)

{
  if (*param_1 != 0) {
    glDeleteTextures(1,param_1);
  }
  if (param_1[1] != 0) {
    (**(code **)(*(int *)param_1[2] + 0x58))();
  }
  return param_1;
}


// ==== 004cc00c  FUN_004cc00c  size=30

void FUN_004cc00c(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_002691ea(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 0x28),param_2,param_3);
  return;
}


// ==== 004cc02a  FUN_004cc02a  size=36

void FUN_004cc02a(int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  FUN_002691ea(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x20));
  uVar1 = FUN_004cc04e(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),
                       *(undefined4 *)(param_1 + 0x24));
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  return;
}


// ==== 004cc04e  FUN_004cc04e  size=30

void FUN_004cc04e(int *param_1)

{
  (**(code **)(*param_1 + 0xd4))();
  return;
}


