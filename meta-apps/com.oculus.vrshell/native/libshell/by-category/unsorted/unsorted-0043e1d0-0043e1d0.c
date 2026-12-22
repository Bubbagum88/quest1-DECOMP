// unsorted part 41 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0043e1d0  FUN_0043e1d0  [none]

// ==== 0043e1d0  FUN_0043e1d0  size=13492

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0043e1d0(float *param_1,int *param_2,int param_3,int *param_4,int param_5,uint param_6,
                 int param_7,float param_8)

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
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [32];
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined4 uVar74;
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
  undefined1 *puVar87;
  char cVar88;
  uint uVar89;
  int iVar90;
  undefined1 (*pauVar91) [16];
  int iVar92;
  uint uVar93;
  undefined1 (*pauVar94) [16];
  uint uVar95;
  undefined1 (*pauVar96) [16];
  undefined1 (*pauVar97) [16];
  uint uVar98;
  undefined1 (*pauVar99) [16];
  undefined1 (*pauVar100) [16];
  float *pfVar101;
  int iVar102;
  undefined1 (*pauVar103) [16];
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  undefined1 (*pauVar108) [16];
  int iVar109;
  uint in_fpscr;
  float fVar110;
  float fVar111;
  float fVar112;
  uint uVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar129;
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 in_q4 [16];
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
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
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
  float fVar162;
  float fVar183;
  float fVar185;
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  float fVar184;
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  float fVar186;
  float fVar187;
  float fVar188;
  float fVar189;
  float fVar190;
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar203 [16];
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  int local_80;
  int local_78;
  
  cVar88 = DAT_006ec9df;
  auVar204._4_12_ = in_q4._4_12_;
  auVar204._0_4_ = *param_1;
  fVar117 = param_1[1];
  if (auVar204._0_4_ == fVar117) {
    if (auVar204._0_4_ == 1.0) {
      if (param_7 != 0) {
        iVar104 = 0;
        iVar105 = 0;
        uVar89 = param_6 & 0x3fffffc0;
        do {
          iVar107 = param_2[2];
          iVar106 = *param_2;
          pauVar103 = (undefined1 (*) [16])(*param_4 + param_5 * 4 + param_4[2] * iVar105 * 4);
          pauVar94 = (undefined1 (*) [16])(iVar106 + param_3 * 4 + iVar107 * iVar105 * 4);
          pauVar108 = (undefined1 (*) [16])(*pauVar94 + param_6 * 4);
          if (cVar88 == '\0') {
            pauVar96 = pauVar94;
            if ((param_6 & 0x3fffffc0) != 0) {
              uVar95 = (uint)pauVar94 & 0xff;
              if (uVar95 == ((uint)pauVar103 & 0xff)) {
                pauVar97 = (undefined1 (*) [16])0x0;
                if (uVar95 != 0) {
                  pauVar97 = (undefined1 (*) [16])((uint)(pauVar94 + 0x10) & 0xffffff00);
                }
                if (uVar95 != 0 && pauVar94 != pauVar97) {
                  do {
                    puVar87 = *pauVar103;
                    pauVar103 = (undefined1 (*) [16])(*pauVar103 + 4);
                    *(float *)*pauVar94 = *(float *)*pauVar94 + *(float *)puVar87;
                    pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
                  } while (pauVar97 != pauVar94);
                  if (pauVar97 == (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00))
                  goto LAB_0043e65c;
                }
                else {
                  pauVar97 = pauVar94;
                  if (pauVar94 == (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00)) {
LAB_0043e65c:
                    pauVar96 = (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00);
                    goto LAB_0043e9c0;
                  }
                }
                pauVar96 = (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00);
                do {
                  auVar204 = FloatVectorAdd(*pauVar97,*pauVar103,2);
                  *(longlong *)*pauVar97 = auVar204._0_8_;
                  *(longlong *)(*pauVar97 + 8) = auVar204._8_8_;
                  auVar203 = FloatVectorAdd(pauVar97[1],pauVar103[1],2);
                  auVar204 = pauVar97[2];
                  *(longlong *)pauVar97[1] = auVar203._0_8_;
                  *(longlong *)(pauVar97[1] + 8) = auVar203._8_8_;
                  auVar204 = FloatVectorAdd(auVar204,pauVar103[2],2);
                  *(longlong *)pauVar97[2] = auVar204._0_8_;
                  *(longlong *)(pauVar97[2] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[3],pauVar103[3],2);
                  *(longlong *)pauVar97[3] = auVar204._0_8_;
                  *(longlong *)(pauVar97[3] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[4],pauVar103[4],2);
                  *(longlong *)pauVar97[4] = auVar204._0_8_;
                  *(longlong *)(pauVar97[4] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[5],pauVar103[5],2);
                  *(longlong *)pauVar97[5] = auVar204._0_8_;
                  *(longlong *)(pauVar97[5] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[6],pauVar103[6],2);
                  *(longlong *)pauVar97[6] = auVar204._0_8_;
                  *(longlong *)(pauVar97[6] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[7],pauVar103[7],2);
                  *(longlong *)pauVar97[7] = auVar204._0_8_;
                  *(longlong *)(pauVar97[7] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[8],pauVar103[8],2);
                  *(longlong *)pauVar97[8] = auVar204._0_8_;
                  *(longlong *)(pauVar97[8] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[9],pauVar103[9],2);
                  *(longlong *)pauVar97[9] = auVar204._0_8_;
                  *(longlong *)(pauVar97[9] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[10],pauVar103[10],2);
                  *(longlong *)pauVar97[10] = auVar204._0_8_;
                  *(longlong *)(pauVar97[10] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[0xb],pauVar103[0xb],2);
                  *(longlong *)pauVar97[0xb] = auVar204._0_8_;
                  *(longlong *)(pauVar97[0xb] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[0xc],pauVar103[0xc],2);
                  *(longlong *)pauVar97[0xc] = auVar204._0_8_;
                  *(longlong *)(pauVar97[0xc] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[0xd],pauVar103[0xd],2);
                  *(longlong *)pauVar97[0xd] = auVar204._0_8_;
                  *(longlong *)(pauVar97[0xd] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar97[0xe],pauVar103[0xe],2);
                  *(longlong *)pauVar97[0xe] = auVar204._0_8_;
                  *(longlong *)(pauVar97[0xe] + 8) = auVar204._8_8_;
                  pauVar94 = pauVar103 + 0xf;
                  pauVar103 = pauVar103 + 0x10;
                  pauVar99 = pauVar97 + 0x10;
                  auVar204 = FloatVectorAdd(pauVar97[0xf],*pauVar94,2);
                  *(longlong *)pauVar97[0xf] = auVar204._0_8_;
                  *(longlong *)(pauVar97[0xf] + 8) = auVar204._8_8_;
                  pauVar97 = pauVar99;
                } while (pauVar99 != pauVar96);
              }
              else if (uVar89 != 0) {
                pauVar96 = (undefined1 (*) [16])(*pauVar94 + uVar89 * 4);
                do {
                  auVar204 = FloatVectorAdd(*pauVar94,*pauVar103,2);
                  *(longlong *)*pauVar94 = auVar204._0_8_;
                  *(longlong *)(*pauVar94 + 8) = auVar204._8_8_;
                  auVar203 = FloatVectorAdd(pauVar94[1],pauVar103[1],2);
                  auVar204 = pauVar94[2];
                  *(longlong *)pauVar94[1] = auVar203._0_8_;
                  *(longlong *)(pauVar94[1] + 8) = auVar203._8_8_;
                  auVar204 = FloatVectorAdd(auVar204,pauVar103[2],2);
                  *(longlong *)pauVar94[2] = auVar204._0_8_;
                  *(longlong *)(pauVar94[2] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[3],pauVar103[3],2);
                  *(longlong *)pauVar94[3] = auVar204._0_8_;
                  *(longlong *)(pauVar94[3] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[4],pauVar103[4],2);
                  *(longlong *)pauVar94[4] = auVar204._0_8_;
                  *(longlong *)(pauVar94[4] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[5],pauVar103[5],2);
                  *(longlong *)pauVar94[5] = auVar204._0_8_;
                  *(longlong *)(pauVar94[5] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[6],pauVar103[6],2);
                  *(longlong *)pauVar94[6] = auVar204._0_8_;
                  *(longlong *)(pauVar94[6] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[7],pauVar103[7],2);
                  *(longlong *)pauVar94[7] = auVar204._0_8_;
                  *(longlong *)(pauVar94[7] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[8],pauVar103[8],2);
                  *(longlong *)pauVar94[8] = auVar204._0_8_;
                  *(longlong *)(pauVar94[8] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[9],pauVar103[9],2);
                  *(longlong *)pauVar94[9] = auVar204._0_8_;
                  *(longlong *)(pauVar94[9] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[10],pauVar103[10],2);
                  *(longlong *)pauVar94[10] = auVar204._0_8_;
                  *(longlong *)(pauVar94[10] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[0xb],pauVar103[0xb],2);
                  *(longlong *)pauVar94[0xb] = auVar204._0_8_;
                  *(longlong *)(pauVar94[0xb] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[0xc],pauVar103[0xc],2);
                  *(longlong *)pauVar94[0xc] = auVar204._0_8_;
                  *(longlong *)(pauVar94[0xc] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[0xd],pauVar103[0xd],2);
                  *(longlong *)pauVar94[0xd] = auVar204._0_8_;
                  *(longlong *)(pauVar94[0xd] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar94[0xe],pauVar103[0xe],2);
                  *(longlong *)pauVar94[0xe] = auVar204._0_8_;
                  *(longlong *)(pauVar94[0xe] + 8) = auVar204._8_8_;
                  pauVar97 = pauVar103 + 0xf;
                  pauVar103 = pauVar103 + 0x10;
                  pauVar99 = pauVar94 + 0x10;
                  auVar204 = FloatVectorAdd(pauVar94[0xf],*pauVar97,2);
                  *(longlong *)pauVar94[0xf] = auVar204._0_8_;
                  *(longlong *)(pauVar94[0xf] + 8) = auVar204._8_8_;
                  pauVar94 = pauVar99;
                } while (pauVar99 != pauVar96);
              }
            }
LAB_0043e9c0:
            if (pauVar96 != pauVar108) {
              iVar106 = iVar106 + (param_6 + param_3) * 4 + (iVar107 * iVar104 - (int)pauVar96);
              do {
                puVar87 = *pauVar103;
                iVar106 = iVar106 + -4;
                pauVar103 = (undefined1 (*) [16])(*pauVar103 + 4);
                *(float *)*pauVar96 = *(float *)*pauVar96 + *(float *)puVar87;
                pauVar96 = (undefined1 (*) [16])(*pauVar96 + 4);
              } while (iVar106 != 0);
            }
          }
          else {
            if ((param_6 & 0x3fffffc0) != 0) {
              uVar95 = (uint)pauVar94 & 0xff;
              if (uVar95 == ((uint)pauVar103 & 0xff)) {
                pauVar96 = (undefined1 (*) [16])0x0;
                if (uVar95 != 0) {
                  pauVar96 = (undefined1 (*) [16])((uint)(pauVar94 + 0x10) & 0xffffff00);
                }
                if (uVar95 != 0 && pauVar94 != pauVar96) {
                  do {
                    puVar87 = *pauVar103;
                    pauVar103 = (undefined1 (*) [16])(*pauVar103 + 4);
                    *(float *)*pauVar94 = *(float *)*pauVar94 + *(float *)puVar87;
                    pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
                  } while (pauVar96 != pauVar94);
                  pauVar94 = pauVar96;
                  if (pauVar96 != (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00))
                  goto LAB_0043e2e8;
                }
                else {
                  pauVar96 = pauVar94;
                  if (pauVar94 != (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00)) {
LAB_0043e2e8:
                    do {
                      pauVar94 = (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00);
                      auVar203 = FloatVectorAdd(*pauVar96,*pauVar103,2);
                      auVar207 = FloatVectorAdd(pauVar96[1],pauVar103[1],2);
                      auVar204 = pauVar96[2];
                      *(longlong *)pauVar96[1] = auVar207._0_8_;
                      *(longlong *)(pauVar96[1] + 8) = auVar207._8_8_;
                      *(longlong *)*pauVar96 = auVar203._0_8_;
                      *(longlong *)(*pauVar96 + 8) = auVar203._8_8_;
                      auVar203 = FloatVectorAdd(auVar204,pauVar103[2],2);
                      auVar207 = FloatVectorAdd(pauVar96[3],pauVar103[3],2);
                      auVar204 = pauVar96[4];
                      *(longlong *)pauVar96[3] = auVar207._0_8_;
                      *(longlong *)(pauVar96[3] + 8) = auVar207._8_8_;
                      *(longlong *)pauVar96[2] = auVar203._0_8_;
                      *(longlong *)(pauVar96[2] + 8) = auVar203._8_8_;
                      auVar204 = FloatVectorAdd(auVar204,pauVar103[4],2);
                      auVar203 = FloatVectorAdd(pauVar96[5],pauVar103[5],2);
                      *(longlong *)pauVar96[5] = auVar203._0_8_;
                      *(longlong *)(pauVar96[5] + 8) = auVar203._8_8_;
                      *(longlong *)pauVar96[4] = auVar204._0_8_;
                      *(longlong *)(pauVar96[4] + 8) = auVar204._8_8_;
                      auVar203 = FloatVectorAdd(pauVar96[6],pauVar103[6],2);
                      auVar204 = FloatVectorAdd(pauVar96[7],pauVar103[7],2);
                      *(longlong *)pauVar96[7] = auVar204._0_8_;
                      *(longlong *)(pauVar96[7] + 8) = auVar204._8_8_;
                      *(longlong *)pauVar96[6] = auVar203._0_8_;
                      *(longlong *)(pauVar96[6] + 8) = auVar203._8_8_;
                      auVar204 = FloatVectorAdd(pauVar96[8],pauVar103[8],2);
                      auVar203 = FloatVectorAdd(pauVar96[9],pauVar103[9],2);
                      *(longlong *)pauVar96[9] = auVar203._0_8_;
                      *(longlong *)(pauVar96[9] + 8) = auVar203._8_8_;
                      *(longlong *)pauVar96[8] = auVar204._0_8_;
                      *(longlong *)(pauVar96[8] + 8) = auVar204._8_8_;
                      auVar204 = FloatVectorAdd(pauVar96[10],pauVar103[10],2);
                      auVar203 = FloatVectorAdd(pauVar96[0xb],pauVar103[0xb],2);
                      *(longlong *)pauVar96[0xb] = auVar203._0_8_;
                      *(longlong *)(pauVar96[0xb] + 8) = auVar203._8_8_;
                      *(longlong *)pauVar96[10] = auVar204._0_8_;
                      *(longlong *)(pauVar96[10] + 8) = auVar204._8_8_;
                      auVar204 = FloatVectorAdd(pauVar96[0xc],pauVar103[0xc],2);
                      auVar203 = FloatVectorAdd(pauVar96[0xd],pauVar103[0xd],2);
                      *(longlong *)pauVar96[0xd] = auVar203._0_8_;
                      *(longlong *)(pauVar96[0xd] + 8) = auVar203._8_8_;
                      *(longlong *)pauVar96[0xc] = auVar204._0_8_;
                      *(longlong *)(pauVar96[0xc] + 8) = auVar204._8_8_;
                      pauVar97 = pauVar103 + 0xe;
                      pauVar99 = pauVar103 + 0xf;
                      pauVar103 = pauVar103 + 0x10;
                      auVar204 = FloatVectorAdd(pauVar96[0xe],*pauVar97,2);
                      pauVar97 = pauVar96 + 0x10;
                      auVar203 = FloatVectorAdd(pauVar96[0xf],*pauVar99,2);
                      *(longlong *)pauVar96[0xf] = auVar203._0_8_;
                      *(longlong *)(pauVar96[0xf] + 8) = auVar203._8_8_;
                      *(longlong *)pauVar96[0xe] = auVar204._0_8_;
                      *(longlong *)(pauVar96[0xe] + 8) = auVar204._8_8_;
                      pauVar96 = pauVar97;
                    } while (pauVar97 != pauVar94);
                  }
                }
              }
              else if (uVar89 != 0) {
                puVar87 = *pauVar94;
                pauVar96 = pauVar94;
                do {
                  auVar203 = FloatVectorAdd(*pauVar96,*pauVar103,2);
                  auVar207 = FloatVectorAdd(pauVar96[1],pauVar103[1],2);
                  auVar204 = pauVar96[2];
                  *(longlong *)pauVar96[1] = auVar207._0_8_;
                  *(longlong *)(pauVar96[1] + 8) = auVar207._8_8_;
                  *(longlong *)*pauVar96 = auVar203._0_8_;
                  *(longlong *)(*pauVar96 + 8) = auVar203._8_8_;
                  auVar203 = FloatVectorAdd(auVar204,pauVar103[2],2);
                  auVar207 = FloatVectorAdd(pauVar96[3],pauVar103[3],2);
                  auVar204 = pauVar96[4];
                  *(longlong *)pauVar96[3] = auVar207._0_8_;
                  *(longlong *)(pauVar96[3] + 8) = auVar207._8_8_;
                  *(longlong *)pauVar96[2] = auVar203._0_8_;
                  *(longlong *)(pauVar96[2] + 8) = auVar203._8_8_;
                  auVar204 = FloatVectorAdd(auVar204,pauVar103[4],2);
                  auVar203 = FloatVectorAdd(pauVar96[5],pauVar103[5],2);
                  *(longlong *)pauVar96[5] = auVar203._0_8_;
                  *(longlong *)(pauVar96[5] + 8) = auVar203._8_8_;
                  *(longlong *)pauVar96[4] = auVar204._0_8_;
                  *(longlong *)(pauVar96[4] + 8) = auVar204._8_8_;
                  auVar203 = FloatVectorAdd(pauVar96[6],pauVar103[6],2);
                  auVar204 = FloatVectorAdd(pauVar96[7],pauVar103[7],2);
                  *(longlong *)pauVar96[7] = auVar204._0_8_;
                  *(longlong *)(pauVar96[7] + 8) = auVar204._8_8_;
                  *(longlong *)pauVar96[6] = auVar203._0_8_;
                  *(longlong *)(pauVar96[6] + 8) = auVar203._8_8_;
                  auVar204 = FloatVectorAdd(pauVar96[8],pauVar103[8],2);
                  auVar203 = FloatVectorAdd(pauVar96[9],pauVar103[9],2);
                  *(longlong *)pauVar96[9] = auVar203._0_8_;
                  *(longlong *)(pauVar96[9] + 8) = auVar203._8_8_;
                  *(longlong *)pauVar96[8] = auVar204._0_8_;
                  *(longlong *)(pauVar96[8] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar96[10],pauVar103[10],2);
                  auVar203 = FloatVectorAdd(pauVar96[0xb],pauVar103[0xb],2);
                  *(longlong *)pauVar96[0xb] = auVar203._0_8_;
                  *(longlong *)(pauVar96[0xb] + 8) = auVar203._8_8_;
                  *(longlong *)pauVar96[10] = auVar204._0_8_;
                  *(longlong *)(pauVar96[10] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorAdd(pauVar96[0xc],pauVar103[0xc],2);
                  auVar203 = FloatVectorAdd(pauVar96[0xd],pauVar103[0xd],2);
                  *(longlong *)pauVar96[0xd] = auVar203._0_8_;
                  *(longlong *)(pauVar96[0xd] + 8) = auVar203._8_8_;
                  *(longlong *)pauVar96[0xc] = auVar204._0_8_;
                  *(longlong *)(pauVar96[0xc] + 8) = auVar204._8_8_;
                  pauVar94 = pauVar103 + 0xe;
                  pauVar97 = pauVar103 + 0xf;
                  pauVar103 = pauVar103 + 0x10;
                  auVar204 = FloatVectorAdd(pauVar96[0xe],*pauVar94,2);
                  pauVar99 = pauVar96 + 0x10;
                  auVar203 = FloatVectorAdd(pauVar96[0xf],*pauVar97,2);
                  *(longlong *)pauVar96[0xf] = auVar203._0_8_;
                  *(longlong *)(pauVar96[0xf] + 8) = auVar203._8_8_;
                  *(longlong *)pauVar96[0xe] = auVar204._0_8_;
                  *(longlong *)(pauVar96[0xe] + 8) = auVar204._8_8_;
                  pauVar94 = (undefined1 (*) [16])(puVar87 + uVar89 * 4);
                  pauVar96 = pauVar99;
                } while (pauVar99 != (undefined1 (*) [16])(puVar87 + uVar89 * 4));
              }
            }
            if (pauVar94 != pauVar108) {
              iVar106 = iVar106 + (param_6 + param_3) * 4 + (iVar107 * iVar104 - (int)pauVar94);
              do {
                puVar87 = *pauVar103;
                iVar106 = iVar106 + -4;
                pauVar103 = (undefined1 (*) [16])(*pauVar103 + 4);
                *(float *)*pauVar94 = *(float *)*pauVar94 + *(float *)puVar87;
                pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
              } while (iVar106 != 0);
            }
          }
          iVar105 = iVar105 + 1;
          iVar104 = iVar104 + 4;
        } while (iVar105 != param_7);
      }
    }
    else if (param_7 != 0) {
      iVar104 = 0;
      iVar105 = 0;
      uVar89 = param_6 & 0x3fffffc0;
      do {
        iVar106 = param_2[2];
        iVar107 = *param_2;
        fVar117 = *param_1;
        pauVar103 = (undefined1 (*) [16])(*param_4 + param_5 * 4 + param_4[2] * iVar105 * 4);
        pauVar94 = (undefined1 (*) [16])(iVar107 + param_3 * 4 + iVar106 * iVar105 * 4);
        pauVar108 = (undefined1 (*) [16])(*pauVar94 + param_6 * 4);
        if (cVar88 == '\0') {
          pauVar96 = pauVar94;
          if ((param_6 & 0x3fffffc0) != 0) {
            auVar203._8_8_ = CONCAT44(fVar117,fVar117);
            auVar203._0_8_ = CONCAT44(fVar117,fVar117);
            uVar95 = (uint)pauVar94 & 0xff;
            if (uVar95 == ((uint)pauVar103 & 0xff)) {
              pauVar97 = (undefined1 (*) [16])0x0;
              if (uVar95 != 0) {
                pauVar97 = (undefined1 (*) [16])((uint)(pauVar94 + 0x10) & 0xffffff00);
              }
              if (uVar95 != 0 && pauVar94 != pauVar97) {
                do {
                  puVar87 = *pauVar103;
                  pauVar103 = (undefined1 (*) [16])(*pauVar103 + 4);
                  *(float *)*pauVar94 = *(float *)*pauVar94 + fVar117 * *(float *)puVar87;
                  pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
                } while (pauVar97 != pauVar94);
                if (pauVar97 == (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00))
                goto LAB_0043fc36;
              }
              else {
                pauVar97 = pauVar94;
                if (pauVar94 == (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00)) {
LAB_0043fc36:
                  pauVar96 = (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00);
                  goto LAB_00440020;
                }
              }
              pauVar96 = (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00);
              do {
                auVar204 = FloatVectorMult(auVar203,*pauVar103,2,0x20);
                auVar204 = FloatVectorAdd(*pauVar97,auVar204,2);
                *(longlong *)*pauVar97 = auVar204._0_8_;
                *(longlong *)(*pauVar97 + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[1],2,0x20);
                auVar207 = FloatVectorAdd(pauVar97[1],auVar204,2);
                auVar204 = pauVar97[2];
                *(longlong *)pauVar97[1] = auVar207._0_8_;
                *(longlong *)(pauVar97[1] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar203,pauVar103[2],2,0x20);
                auVar207 = FloatVectorAdd(auVar204,auVar207,2);
                auVar204 = pauVar97[3];
                *(longlong *)pauVar97[2] = auVar207._0_8_;
                *(longlong *)(pauVar97[2] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar203,pauVar103[3],2,0x20);
                auVar204 = FloatVectorAdd(auVar204,auVar207,2);
                *(longlong *)pauVar97[3] = auVar204._0_8_;
                *(longlong *)(pauVar97[3] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[4],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[4],auVar204,2);
                *(longlong *)pauVar97[4] = auVar204._0_8_;
                *(longlong *)(pauVar97[4] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[5],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[5],auVar204,2);
                *(longlong *)pauVar97[5] = auVar204._0_8_;
                *(longlong *)(pauVar97[5] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[6],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[6],auVar204,2);
                *(longlong *)pauVar97[6] = auVar204._0_8_;
                *(longlong *)(pauVar97[6] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[7],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[7],auVar204,2);
                *(longlong *)pauVar97[7] = auVar204._0_8_;
                *(longlong *)(pauVar97[7] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[8],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[8],auVar204,2);
                *(longlong *)pauVar97[8] = auVar204._0_8_;
                *(longlong *)(pauVar97[8] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[9],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[9],auVar204,2);
                *(longlong *)pauVar97[9] = auVar204._0_8_;
                *(longlong *)(pauVar97[9] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[10],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[10],auVar204,2);
                *(longlong *)pauVar97[10] = auVar204._0_8_;
                *(longlong *)(pauVar97[10] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[0xb],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[0xb],auVar204,2);
                *(longlong *)pauVar97[0xb] = auVar204._0_8_;
                *(longlong *)(pauVar97[0xb] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[0xc],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[0xc],auVar204,2);
                *(longlong *)pauVar97[0xc] = auVar204._0_8_;
                *(longlong *)(pauVar97[0xc] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[0xd],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[0xd],auVar204,2);
                *(longlong *)pauVar97[0xd] = auVar204._0_8_;
                *(longlong *)(pauVar97[0xd] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[0xe],2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[0xe],auVar204,2);
                *(longlong *)pauVar97[0xe] = auVar204._0_8_;
                *(longlong *)(pauVar97[0xe] + 8) = auVar204._8_8_;
                pauVar94 = pauVar103 + 0xf;
                pauVar103 = pauVar103 + 0x10;
                pauVar99 = pauVar97 + 0x10;
                auVar204 = FloatVectorMult(auVar203,*pauVar94,2,0x20);
                auVar204 = FloatVectorAdd(pauVar97[0xf],auVar204,2);
                *(longlong *)pauVar97[0xf] = auVar204._0_8_;
                *(longlong *)(pauVar97[0xf] + 8) = auVar204._8_8_;
                pauVar97 = pauVar99;
              } while (pauVar99 != pauVar96);
            }
            else if (uVar89 != 0) {
              pauVar96 = (undefined1 (*) [16])(*pauVar94 + uVar89 * 4);
              do {
                auVar204 = FloatVectorMult(auVar203,*pauVar103,2,0x20);
                auVar204 = FloatVectorAdd(*pauVar94,auVar204,2);
                *(longlong *)*pauVar94 = auVar204._0_8_;
                *(longlong *)(*pauVar94 + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[1],2,0x20);
                auVar207 = FloatVectorAdd(pauVar94[1],auVar204,2);
                auVar204 = pauVar94[2];
                *(longlong *)pauVar94[1] = auVar207._0_8_;
                *(longlong *)(pauVar94[1] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar203,pauVar103[2],2,0x20);
                auVar207 = FloatVectorAdd(auVar204,auVar207,2);
                auVar204 = pauVar94[3];
                *(longlong *)pauVar94[2] = auVar207._0_8_;
                *(longlong *)(pauVar94[2] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar203,pauVar103[3],2,0x20);
                auVar204 = FloatVectorAdd(auVar204,auVar207,2);
                *(longlong *)pauVar94[3] = auVar204._0_8_;
                *(longlong *)(pauVar94[3] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[4],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[4],auVar204,2);
                *(longlong *)pauVar94[4] = auVar204._0_8_;
                *(longlong *)(pauVar94[4] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[5],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[5],auVar204,2);
                *(longlong *)pauVar94[5] = auVar204._0_8_;
                *(longlong *)(pauVar94[5] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[6],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[6],auVar204,2);
                *(longlong *)pauVar94[6] = auVar204._0_8_;
                *(longlong *)(pauVar94[6] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[7],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[7],auVar204,2);
                *(longlong *)pauVar94[7] = auVar204._0_8_;
                *(longlong *)(pauVar94[7] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[8],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[8],auVar204,2);
                *(longlong *)pauVar94[8] = auVar204._0_8_;
                *(longlong *)(pauVar94[8] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[9],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[9],auVar204,2);
                *(longlong *)pauVar94[9] = auVar204._0_8_;
                *(longlong *)(pauVar94[9] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[10],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[10],auVar204,2);
                *(longlong *)pauVar94[10] = auVar204._0_8_;
                *(longlong *)(pauVar94[10] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[0xb],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[0xb],auVar204,2);
                *(longlong *)pauVar94[0xb] = auVar204._0_8_;
                *(longlong *)(pauVar94[0xb] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[0xc],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[0xc],auVar204,2);
                *(longlong *)pauVar94[0xc] = auVar204._0_8_;
                *(longlong *)(pauVar94[0xc] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[0xd],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[0xd],auVar204,2);
                *(longlong *)pauVar94[0xd] = auVar204._0_8_;
                *(longlong *)(pauVar94[0xd] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar203,pauVar103[0xe],2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[0xe],auVar204,2);
                *(longlong *)pauVar94[0xe] = auVar204._0_8_;
                *(longlong *)(pauVar94[0xe] + 8) = auVar204._8_8_;
                pauVar97 = pauVar103 + 0xf;
                pauVar103 = pauVar103 + 0x10;
                pauVar99 = pauVar94 + 0x10;
                auVar204 = FloatVectorMult(auVar203,*pauVar97,2,0x20);
                auVar204 = FloatVectorAdd(pauVar94[0xf],auVar204,2);
                *(longlong *)pauVar94[0xf] = auVar204._0_8_;
                *(longlong *)(pauVar94[0xf] + 8) = auVar204._8_8_;
                pauVar94 = pauVar99;
              } while (pauVar99 != pauVar96);
            }
          }
LAB_00440020:
          if (pauVar96 != pauVar108) {
            iVar106 = (iVar106 * iVar104 - (int)pauVar96) + iVar107 + (param_6 + param_3) * 4;
            do {
              puVar87 = *pauVar103;
              iVar106 = iVar106 + -4;
              pauVar103 = (undefined1 (*) [16])(*pauVar103 + 4);
              *(float *)*pauVar96 = *(float *)*pauVar96 + fVar117 * *(float *)puVar87;
              pauVar96 = (undefined1 (*) [16])(*pauVar96 + 4);
            } while (iVar106 != 0);
          }
        }
        else {
          if ((param_6 & 0x3fffffc0) != 0) {
            uVar95 = (uint)pauVar94 & 0xff;
            if (uVar95 == ((uint)pauVar103 & 0xff)) {
              pauVar96 = (undefined1 (*) [16])0x0;
              if (uVar95 != 0) {
                pauVar96 = (undefined1 (*) [16])((uint)(pauVar94 + 0x10) & 0xffffff00);
              }
              if (uVar95 != 0 && pauVar94 != pauVar96) {
                do {
                  puVar87 = *pauVar103;
                  pauVar103 = (undefined1 (*) [16])(*pauVar103 + 4);
                  *(float *)*pauVar94 = *(float *)*pauVar94 + fVar117 * *(float *)puVar87;
                  pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
                } while (pauVar96 != pauVar94);
                pauVar94 = pauVar96;
                if (pauVar96 != (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00))
                goto LAB_0043f832;
              }
              else {
                pauVar96 = pauVar94;
                if (pauVar94 != (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00)) {
LAB_0043f832:
                  pauVar94 = (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00);
                  auVar208._8_8_ = CONCAT44(fVar117,fVar117);
                  auVar208._0_8_ = CONCAT44(fVar117,fVar117);
                  do {
                    auVar204 = FloatVectorMult(auVar208,*pauVar103,2,0x20);
                    auVar207 = FloatVectorMult(auVar208,pauVar103[1],2,0x20);
                    auVar203 = FloatVectorAdd(*pauVar96,auVar204,2);
                    auVar207 = FloatVectorAdd(pauVar96[1],auVar207,2);
                    auVar204 = pauVar96[2];
                    *(longlong *)pauVar96[1] = auVar207._0_8_;
                    *(longlong *)(pauVar96[1] + 8) = auVar207._8_8_;
                    *(longlong *)*pauVar96 = auVar203._0_8_;
                    *(longlong *)(*pauVar96 + 8) = auVar203._8_8_;
                    auVar203 = FloatVectorMult(auVar208,pauVar103[2],2,0x20);
                    auVar207 = FloatVectorMult(auVar208,pauVar103[3],2,0x20);
                    auVar204 = FloatVectorAdd(auVar204,auVar203,2);
                    auVar203 = FloatVectorAdd(pauVar96[3],auVar207,2);
                    *(longlong *)pauVar96[3] = auVar203._0_8_;
                    *(longlong *)(pauVar96[3] + 8) = auVar203._8_8_;
                    *(longlong *)pauVar96[2] = auVar204._0_8_;
                    *(longlong *)(pauVar96[2] + 8) = auVar204._8_8_;
                    auVar204 = FloatVectorMult(auVar208,pauVar103[4],2,0x20);
                    auVar203 = FloatVectorMult(auVar208,pauVar103[5],2,0x20);
                    auVar204 = FloatVectorAdd(pauVar96[4],auVar204,2);
                    auVar203 = FloatVectorAdd(pauVar96[5],auVar203,2);
                    *(longlong *)pauVar96[5] = auVar203._0_8_;
                    *(longlong *)(pauVar96[5] + 8) = auVar203._8_8_;
                    *(longlong *)pauVar96[4] = auVar204._0_8_;
                    *(longlong *)(pauVar96[4] + 8) = auVar204._8_8_;
                    auVar204 = FloatVectorMult(auVar208,pauVar103[6],2,0x20);
                    auVar203 = FloatVectorMult(auVar208,pauVar103[7],2,0x20);
                    auVar204 = FloatVectorAdd(pauVar96[6],auVar204,2);
                    auVar203 = FloatVectorAdd(pauVar96[7],auVar203,2);
                    *(longlong *)pauVar96[7] = auVar203._0_8_;
                    *(longlong *)(pauVar96[7] + 8) = auVar203._8_8_;
                    *(longlong *)pauVar96[6] = auVar204._0_8_;
                    *(longlong *)(pauVar96[6] + 8) = auVar204._8_8_;
                    auVar204 = FloatVectorMult(auVar208,pauVar103[8],2,0x20);
                    auVar203 = FloatVectorMult(auVar208,pauVar103[9],2,0x20);
                    auVar204 = FloatVectorAdd(pauVar96[8],auVar204,2);
                    auVar203 = FloatVectorAdd(pauVar96[9],auVar203,2);
                    *(longlong *)pauVar96[9] = auVar203._0_8_;
                    *(longlong *)(pauVar96[9] + 8) = auVar203._8_8_;
                    *(longlong *)pauVar96[8] = auVar204._0_8_;
                    *(longlong *)(pauVar96[8] + 8) = auVar204._8_8_;
                    auVar204 = FloatVectorMult(auVar208,pauVar103[10],2,0x20);
                    auVar203 = FloatVectorMult(auVar208,pauVar103[0xb],2,0x20);
                    auVar204 = FloatVectorAdd(pauVar96[10],auVar204,2);
                    auVar203 = FloatVectorAdd(pauVar96[0xb],auVar203,2);
                    *(longlong *)pauVar96[0xb] = auVar203._0_8_;
                    *(longlong *)(pauVar96[0xb] + 8) = auVar203._8_8_;
                    *(longlong *)pauVar96[10] = auVar204._0_8_;
                    *(longlong *)(pauVar96[10] + 8) = auVar204._8_8_;
                    auVar204 = FloatVectorMult(auVar208,pauVar103[0xc],2,0x20);
                    auVar203 = FloatVectorMult(auVar208,pauVar103[0xd],2,0x20);
                    auVar204 = FloatVectorAdd(pauVar96[0xc],auVar204,2);
                    auVar203 = FloatVectorAdd(pauVar96[0xd],auVar203,2);
                    *(longlong *)pauVar96[0xd] = auVar203._0_8_;
                    *(longlong *)(pauVar96[0xd] + 8) = auVar203._8_8_;
                    *(longlong *)pauVar96[0xc] = auVar204._0_8_;
                    *(longlong *)(pauVar96[0xc] + 8) = auVar204._8_8_;
                    pauVar97 = pauVar103 + 0xe;
                    pauVar99 = pauVar103 + 0xf;
                    pauVar103 = pauVar103 + 0x10;
                    auVar204 = FloatVectorMult(auVar208,*pauVar97,2,0x20);
                    auVar203 = FloatVectorMult(auVar208,*pauVar99,2,0x20);
                    pauVar97 = pauVar96 + 0x10;
                    auVar204 = FloatVectorAdd(pauVar96[0xe],auVar204,2);
                    auVar203 = FloatVectorAdd(pauVar96[0xf],auVar203,2);
                    *(longlong *)pauVar96[0xf] = auVar203._0_8_;
                    *(longlong *)(pauVar96[0xf] + 8) = auVar203._8_8_;
                    *(longlong *)pauVar96[0xe] = auVar204._0_8_;
                    *(longlong *)(pauVar96[0xe] + 8) = auVar204._8_8_;
                    pauVar96 = pauVar97;
                  } while (pauVar97 != pauVar94);
                }
              }
            }
            else if (uVar89 != 0) {
              auVar207._8_8_ = CONCAT44(fVar117,fVar117);
              auVar207._0_8_ = CONCAT44(fVar117,fVar117);
              puVar87 = *pauVar94;
              pauVar96 = pauVar94;
              do {
                auVar204 = FloatVectorMult(auVar207,*pauVar103,2,0x20);
                auVar208 = FloatVectorMult(auVar207,pauVar103[1],2,0x20);
                auVar203 = FloatVectorAdd(*pauVar96,auVar204,2);
                auVar208 = FloatVectorAdd(pauVar96[1],auVar208,2);
                auVar204 = pauVar96[2];
                *(longlong *)pauVar96[1] = auVar208._0_8_;
                *(longlong *)(pauVar96[1] + 8) = auVar208._8_8_;
                *(longlong *)*pauVar96 = auVar203._0_8_;
                *(longlong *)(*pauVar96 + 8) = auVar203._8_8_;
                auVar203 = FloatVectorMult(auVar207,pauVar103[2],2,0x20);
                auVar208 = FloatVectorMult(auVar207,pauVar103[3],2,0x20);
                auVar204 = FloatVectorAdd(auVar204,auVar203,2);
                auVar203 = FloatVectorAdd(pauVar96[3],auVar208,2);
                *(longlong *)pauVar96[3] = auVar203._0_8_;
                *(longlong *)(pauVar96[3] + 8) = auVar203._8_8_;
                *(longlong *)pauVar96[2] = auVar204._0_8_;
                *(longlong *)(pauVar96[2] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar103[4],2,0x20);
                auVar203 = FloatVectorMult(auVar207,pauVar103[5],2,0x20);
                auVar204 = FloatVectorAdd(pauVar96[4],auVar204,2);
                auVar203 = FloatVectorAdd(pauVar96[5],auVar203,2);
                *(longlong *)pauVar96[5] = auVar203._0_8_;
                *(longlong *)(pauVar96[5] + 8) = auVar203._8_8_;
                *(longlong *)pauVar96[4] = auVar204._0_8_;
                *(longlong *)(pauVar96[4] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar103[6],2,0x20);
                auVar203 = FloatVectorMult(auVar207,pauVar103[7],2,0x20);
                auVar204 = FloatVectorAdd(pauVar96[6],auVar204,2);
                auVar203 = FloatVectorAdd(pauVar96[7],auVar203,2);
                *(longlong *)pauVar96[7] = auVar203._0_8_;
                *(longlong *)(pauVar96[7] + 8) = auVar203._8_8_;
                *(longlong *)pauVar96[6] = auVar204._0_8_;
                *(longlong *)(pauVar96[6] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar103[8],2,0x20);
                auVar203 = FloatVectorMult(auVar207,pauVar103[9],2,0x20);
                auVar204 = FloatVectorAdd(pauVar96[8],auVar204,2);
                auVar203 = FloatVectorAdd(pauVar96[9],auVar203,2);
                *(longlong *)pauVar96[9] = auVar203._0_8_;
                *(longlong *)(pauVar96[9] + 8) = auVar203._8_8_;
                *(longlong *)pauVar96[8] = auVar204._0_8_;
                *(longlong *)(pauVar96[8] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar103[10],2,0x20);
                auVar203 = FloatVectorMult(auVar207,pauVar103[0xb],2,0x20);
                auVar204 = FloatVectorAdd(pauVar96[10],auVar204,2);
                auVar203 = FloatVectorAdd(pauVar96[0xb],auVar203,2);
                *(longlong *)pauVar96[0xb] = auVar203._0_8_;
                *(longlong *)(pauVar96[0xb] + 8) = auVar203._8_8_;
                *(longlong *)pauVar96[10] = auVar204._0_8_;
                *(longlong *)(pauVar96[10] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar103[0xc],2,0x20);
                auVar203 = FloatVectorMult(auVar207,pauVar103[0xd],2,0x20);
                auVar204 = FloatVectorAdd(pauVar96[0xc],auVar204,2);
                auVar203 = FloatVectorAdd(pauVar96[0xd],auVar203,2);
                *(longlong *)pauVar96[0xd] = auVar203._0_8_;
                *(longlong *)(pauVar96[0xd] + 8) = auVar203._8_8_;
                *(longlong *)pauVar96[0xc] = auVar204._0_8_;
                *(longlong *)(pauVar96[0xc] + 8) = auVar204._8_8_;
                pauVar94 = pauVar103 + 0xe;
                pauVar97 = pauVar103 + 0xf;
                pauVar103 = pauVar103 + 0x10;
                auVar204 = FloatVectorMult(auVar207,*pauVar94,2,0x20);
                auVar203 = FloatVectorMult(auVar207,*pauVar97,2,0x20);
                pauVar97 = pauVar96 + 0x10;
                auVar204 = FloatVectorAdd(pauVar96[0xe],auVar204,2);
                auVar203 = FloatVectorAdd(pauVar96[0xf],auVar203,2);
                *(longlong *)pauVar96[0xf] = auVar203._0_8_;
                *(longlong *)(pauVar96[0xf] + 8) = auVar203._8_8_;
                *(longlong *)pauVar96[0xe] = auVar204._0_8_;
                *(longlong *)(pauVar96[0xe] + 8) = auVar204._8_8_;
                pauVar94 = (undefined1 (*) [16])(puVar87 + uVar89 * 4);
                pauVar96 = pauVar97;
              } while (pauVar97 != (undefined1 (*) [16])(puVar87 + uVar89 * 4));
            }
          }
          if (pauVar94 != pauVar108) {
            iVar106 = (iVar106 * iVar104 - (int)pauVar94) + iVar107 + (param_6 + param_3) * 4;
            do {
              puVar87 = *pauVar103;
              iVar106 = iVar106 + -4;
              pauVar103 = (undefined1 (*) [16])(*pauVar103 + 4);
              *(float *)*pauVar94 = *(float *)*pauVar94 + fVar117 * *(float *)puVar87;
              pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
            } while (iVar106 != 0);
          }
        }
        iVar105 = iVar105 + 1;
        iVar104 = iVar104 + 4;
      } while (iVar105 != param_7);
    }
    param_1[2] = 0.0;
    return;
  }
  fVar115 = param_1[2];
  auVar209._8_8_ = CONCAT44(param_8,param_8);
  auVar209._0_8_ = CONCAT44(param_8,param_8);
  auVar207 = VectorReciprocalEstimate(auVar209,1);
  auVar203 = VectorReciprocalStep(auVar207,auVar209);
  uVar1 = CONCAT44(fVar115 * param_8,fVar115 * param_8);
  auVar210._8_8_ = uVar1;
  auVar210._0_8_ = uVar1;
  auVar209 = VectorReciprocalEstimate(auVar210,1);
  fVar119 = (float)VectorUnsignedToFloat(param_6,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  auVar208 = VectorReciprocalStep(auVar209,auVar210);
  auVar203 = FloatVectorMult(auVar207,auVar203,2,0x20);
  fVar111 = auVar203._0_4_ * fVar119;
  auVar203 = FloatVectorMult(auVar209,auVar208,2,0x20);
  fVar110 = (fVar117 - auVar204._0_4_) * auVar203._0_4_;
  if (fVar115 <= fVar111) {
    if (param_7 != 0) {
      auVar8._8_8_ = CONCAT44(fVar111,fVar111);
      auVar8._0_8_ = CONCAT44(fVar111,fVar111);
      auVar207 = VectorReciprocalEstimate(auVar8,1);
      fVar117 = fVar110 + fVar110;
      iVar107 = 0;
      auVar203 = VectorReciprocalStep(auVar207,auVar8);
      auVar203 = FloatVectorMult(auVar207,auVar203,2,0x20);
      auVar124._4_12_ = auVar203._4_12_;
      auVar124._0_4_ = 0x40e00000;
      auVar125._12_4_ = auVar203._12_4_;
      auVar125._0_8_ = auVar124._0_8_;
      auVar125._8_4_ = 0x41000000;
      fVar119 = fVar115 * auVar203._0_4_ * fVar119;
      uVar113 = (uint)(0.0 < fVar119) * (int)fVar119;
      fVar119 = fVar110 * 4.0;
      auVar126._4_12_ = auVar125._4_12_;
      auVar126._0_4_ = fVar110 * 8.0;
      fVar111 = fVar110 * 0.0;
      auVar9._8_8_ = CONCAT44(fVar119,fVar119);
      auVar9._0_8_ = CONCAT44(fVar119,fVar119);
      uVar98 = param_6 - uVar113;
      uVar95 = uVar98 * 4 & 0xffffff03;
      uVar89 = uVar113 * 4 & 0xffffff03;
      iVar105 = uVar113 + param_3;
      iVar104 = -(uVar113 * 4 + param_3 * 4);
      uVar1 = CONCAT44(auVar126._0_4_,auVar126._0_4_);
      auVar10._8_8_ = uVar1;
      auVar10._0_8_ = uVar1;
      iVar106 = 0;
      auVar206._8_8_ = 0x4040000040000000;
      auVar206._0_8_ = 0x3f80000000000000;
      uVar74 = VectorGetElement(CONCAT44(fVar117,fVar110),0,4,0);
      auVar203 = VectorMultiply(auVar206,uVar74,4);
      local_80 = 0;
      do {
        iVar109 = param_2[2];
        iVar102 = *param_4;
        iVar90 = param_4[2];
        pauVar103 = (undefined1 (*) [16])*param_2;
        pauVar96 = (undefined1 (*) [16])(iVar102 + param_5 * 4 + iVar106 * iVar90 * 4);
        pauVar94 = (undefined1 (*) [16])(*pauVar103 + iVar109 * iVar106 * 4 + param_3 * 4);
        pauVar108 = (undefined1 (*) [16])(*pauVar94 + uVar113 * 4);
        fVar115 = auVar204._0_4_;
        if (cVar88 == '\0') {
          pauVar97 = pauVar96;
          pauVar99 = pauVar94;
          if ((uVar113 & 0x3fffffc0) != 0) {
            uVar93 = (uint)pauVar94 & 0xff;
            if (uVar93 == ((uint)pauVar96 & 0xff)) {
              pauVar99 = pauVar103;
              if (uVar93 != 0) {
                pauVar99 = (undefined1 (*) [16])((uint)(pauVar94 + 0x10) & 0xffffff00);
              }
              pauVar91 = pauVar96;
              pauVar100 = pauVar94;
              if (uVar93 != 0 && pauVar94 != pauVar99) {
                do {
                  fVar115 = auVar204._0_4_;
                  auVar204._0_4_ = fVar110 + fVar115;
                  auVar126._8_4_ = *(float *)*pauVar94 + fVar115 * *(float *)*pauVar91;
                  *(float *)*pauVar94 = auVar126._8_4_;
                  pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
                  pauVar97 = (undefined1 (*) [16])(*pauVar91 + 4);
                  pauVar91 = (undefined1 (*) [16])(*pauVar91 + 4);
                  pauVar100 = pauVar99;
                } while (pauVar99 != pauVar94);
              }
              uVar1 = CONCAT44(auVar204._0_4_,auVar204._0_4_);
              auVar14._8_8_ = uVar1;
              auVar14._0_8_ = uVar1;
              auVar204 = FloatVectorAdd(auVar203,auVar14,2);
              while (pauVar99 = (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00),
                    pauVar100 != (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00)) {
                auVar207 = FloatVectorMult(auVar204,*pauVar97,2,0x20);
                auVar207 = FloatVectorAdd(*pauVar100,auVar207,2);
                auVar208 = FloatVectorAdd(auVar9,auVar204,2);
                *(longlong *)*pauVar100 = auVar207._0_8_;
                *(longlong *)(*pauVar100 + 8) = auVar207._8_8_;
                auVar204 = FloatVectorMult(auVar208,pauVar97[1],2,0x20);
                auVar208 = FloatVectorAdd(auVar9,auVar208,2);
                auVar207 = FloatVectorAdd(pauVar100[1],auVar204,2);
                auVar204 = pauVar100[2];
                *(longlong *)pauVar100[1] = auVar207._0_8_;
                *(longlong *)(pauVar100[1] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar208,pauVar97[2],2,0x20);
                auVar208 = FloatVectorAdd(auVar9,auVar208,2);
                auVar207 = FloatVectorAdd(auVar204,auVar207,2);
                auVar204 = pauVar100[3];
                *(longlong *)pauVar100[2] = auVar207._0_8_;
                *(longlong *)(pauVar100[2] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar208,pauVar97[3],2,0x20);
                auVar208 = FloatVectorAdd(auVar9,auVar208,2);
                auVar204 = FloatVectorAdd(auVar204,auVar207,2);
                *(longlong *)pauVar100[3] = auVar204._0_8_;
                *(longlong *)(pauVar100[3] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar208,pauVar97[4],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar208,2);
                auVar204 = FloatVectorAdd(pauVar100[4],auVar204,2);
                *(longlong *)pauVar100[4] = auVar204._0_8_;
                *(longlong *)(pauVar100[4] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[5],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar100[5],auVar204,2);
                *(longlong *)pauVar100[5] = auVar204._0_8_;
                *(longlong *)(pauVar100[5] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[6],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar100[6],auVar204,2);
                *(longlong *)pauVar100[6] = auVar204._0_8_;
                *(longlong *)(pauVar100[6] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[7],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar100[7],auVar204,2);
                *(longlong *)pauVar100[7] = auVar204._0_8_;
                *(longlong *)(pauVar100[7] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[8],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar100[8],auVar204,2);
                *(longlong *)pauVar100[8] = auVar204._0_8_;
                *(longlong *)(pauVar100[8] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[9],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar100[9],auVar204,2);
                *(longlong *)pauVar100[9] = auVar204._0_8_;
                *(longlong *)(pauVar100[9] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[10],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar100[10],auVar204,2);
                *(longlong *)pauVar100[10] = auVar204._0_8_;
                *(longlong *)(pauVar100[10] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[0xb],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar100[0xb],auVar204,2);
                *(longlong *)pauVar100[0xb] = auVar204._0_8_;
                *(longlong *)(pauVar100[0xb] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[0xc],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar100[0xc],auVar204,2);
                *(longlong *)pauVar100[0xc] = auVar204._0_8_;
                *(longlong *)(pauVar100[0xc] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[0xd],2,0x20);
                auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar100[0xd],auVar204,2);
                *(longlong *)pauVar100[0xd] = auVar204._0_8_;
                *(longlong *)(pauVar100[0xd] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar97[0xe],2,0x20);
                auVar208 = FloatVectorAdd(auVar9,auVar207,2);
                auVar207 = FloatVectorAdd(pauVar100[0xe],auVar204,2);
                auVar204 = FloatVectorAdd(auVar9,auVar208,2);
                *(longlong *)pauVar100[0xe] = auVar207._0_8_;
                *(longlong *)(pauVar100[0xe] + 8) = auVar207._8_8_;
                pauVar94 = pauVar97 + 0xf;
                pauVar97 = pauVar97 + 0x10;
                auVar207 = FloatVectorMult(auVar208,*pauVar94,2,0x20);
                auVar207 = FloatVectorAdd(pauVar100[0xf],auVar207,2);
                *(longlong *)pauVar100[0xf] = auVar207._0_8_;
                *(longlong *)(pauVar100[0xf] + 8) = auVar207._8_8_;
                pauVar100 = pauVar100 + 0x10;
              }
            }
            else {
              auVar13._8_8_ = CONCAT44(fVar115,fVar115);
              auVar13._0_8_ = CONCAT44(fVar115,fVar115);
              auVar204 = FloatVectorAdd(auVar203,auVar13,2);
              if (uVar89 != 0) {
                pauVar99 = (undefined1 (*) [16])(*pauVar94 + uVar89);
                do {
                  auVar208 = FloatVectorMult(auVar204,*pauVar97,2,0x20);
                  auVar207 = pauVar94[1];
                  auVar208 = FloatVectorAdd(*pauVar94,auVar208,2);
                  auVar209 = FloatVectorAdd(auVar9,auVar204,2);
                  *(longlong *)*pauVar94 = auVar208._0_8_;
                  *(longlong *)(*pauVar94 + 8) = auVar208._8_8_;
                  auVar204 = FloatVectorMult(auVar209,pauVar97[1],2,0x20);
                  auVar208 = FloatVectorAdd(auVar9,auVar209,2);
                  auVar207 = FloatVectorAdd(auVar207,auVar204,2);
                  auVar204 = pauVar94[2];
                  *(longlong *)pauVar94[1] = auVar207._0_8_;
                  *(longlong *)(pauVar94[1] + 8) = auVar207._8_8_;
                  auVar207 = FloatVectorMult(auVar208,pauVar97[2],2,0x20);
                  auVar208 = FloatVectorAdd(auVar9,auVar208,2);
                  auVar207 = FloatVectorAdd(auVar204,auVar207,2);
                  auVar204 = pauVar94[3];
                  *(longlong *)pauVar94[2] = auVar207._0_8_;
                  *(longlong *)(pauVar94[2] + 8) = auVar207._8_8_;
                  auVar207 = FloatVectorMult(auVar208,pauVar97[3],2,0x20);
                  auVar208 = FloatVectorAdd(auVar9,auVar208,2);
                  auVar204 = FloatVectorAdd(auVar204,auVar207,2);
                  *(longlong *)pauVar94[3] = auVar204._0_8_;
                  *(longlong *)(pauVar94[3] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar208,pauVar97[4],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar208,2);
                  auVar204 = FloatVectorAdd(pauVar94[4],auVar204,2);
                  *(longlong *)pauVar94[4] = auVar204._0_8_;
                  *(longlong *)(pauVar94[4] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[5],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar204 = FloatVectorAdd(pauVar94[5],auVar204,2);
                  *(longlong *)pauVar94[5] = auVar204._0_8_;
                  *(longlong *)(pauVar94[5] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[6],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar204 = FloatVectorAdd(pauVar94[6],auVar204,2);
                  *(longlong *)pauVar94[6] = auVar204._0_8_;
                  *(longlong *)(pauVar94[6] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[7],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar204 = FloatVectorAdd(pauVar94[7],auVar204,2);
                  *(longlong *)pauVar94[7] = auVar204._0_8_;
                  *(longlong *)(pauVar94[7] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[8],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar204 = FloatVectorAdd(pauVar94[8],auVar204,2);
                  *(longlong *)pauVar94[8] = auVar204._0_8_;
                  *(longlong *)(pauVar94[8] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[9],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar204 = FloatVectorAdd(pauVar94[9],auVar204,2);
                  *(longlong *)pauVar94[9] = auVar204._0_8_;
                  *(longlong *)(pauVar94[9] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[10],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar204 = FloatVectorAdd(pauVar94[10],auVar204,2);
                  *(longlong *)pauVar94[10] = auVar204._0_8_;
                  *(longlong *)(pauVar94[10] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[0xb],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar204 = FloatVectorAdd(pauVar94[0xb],auVar204,2);
                  *(longlong *)pauVar94[0xb] = auVar204._0_8_;
                  *(longlong *)(pauVar94[0xb] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[0xc],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar204 = FloatVectorAdd(pauVar94[0xc],auVar204,2);
                  *(longlong *)pauVar94[0xc] = auVar204._0_8_;
                  *(longlong *)(pauVar94[0xc] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[0xd],2,0x20);
                  auVar207 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar204 = FloatVectorAdd(pauVar94[0xd],auVar204,2);
                  *(longlong *)pauVar94[0xd] = auVar204._0_8_;
                  *(longlong *)(pauVar94[0xd] + 8) = auVar204._8_8_;
                  auVar204 = FloatVectorMult(auVar207,pauVar97[0xe],2,0x20);
                  auVar208 = FloatVectorAdd(auVar9,auVar207,2);
                  auVar207 = FloatVectorAdd(pauVar94[0xe],auVar204,2);
                  auVar204 = FloatVectorAdd(auVar9,auVar208,2);
                  *(longlong *)pauVar94[0xe] = auVar207._0_8_;
                  *(longlong *)(pauVar94[0xe] + 8) = auVar207._8_8_;
                  pauVar100 = pauVar97 + 0xf;
                  pauVar97 = pauVar97 + 0x10;
                  pauVar91 = pauVar94 + 0x10;
                  auVar207 = FloatVectorMult(auVar208,*pauVar100,2,0x20);
                  auVar207 = FloatVectorAdd(pauVar94[0xf],auVar207,2);
                  *(longlong *)pauVar94[0xf] = auVar207._0_8_;
                  *(longlong *)(pauVar94[0xf] + 8) = auVar207._8_8_;
                  pauVar94 = pauVar91;
                } while (pauVar91 != pauVar99);
              }
            }
          }
          if (pauVar99 != pauVar108) {
            iVar92 = (int)pauVar103 + (iVar109 * iVar107 - (int)pauVar99) + iVar105 * 4;
            do {
              puVar87 = *pauVar97;
              iVar92 = iVar92 + -4;
              pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
              fVar115 = auVar204._0_4_;
              auVar204._0_4_ = fVar110 + fVar115;
              auVar126._8_4_ = *(float *)*pauVar99 + fVar115 * *(float *)puVar87;
              *(float *)*pauVar99 = auVar126._8_4_;
              pauVar99 = (undefined1 (*) [16])(*pauVar99 + 4);
            } while (iVar92 != 0);
          }
        }
        else {
          pauVar97 = pauVar96;
          if ((uVar113 & 0x3fffffc0) != 0) {
            if (((uint)pauVar94 & 0xff) == ((uint)pauVar96 & 0xff)) {
              if (((uint)pauVar94 & 0xff) == 0) {
                fVar115 = fVar111 + fVar115;
                if (pauVar94 == (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00))
                goto LAB_00440ab6;
              }
              else {
                pauVar100 = pauVar94 + 0x10;
                for (pauVar99 = pauVar94; fVar115 = auVar204._0_4_,
                    pauVar99 != (undefined1 (*) [16])((uint)pauVar100 & 0xffffff00);
                    pauVar99 = (undefined1 (*) [16])(*pauVar99 + 4)) {
                  puVar87 = *pauVar97;
                  pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
                  auVar204._0_4_ = fVar110 + fVar115;
                  auVar126._8_4_ = *(float *)*pauVar99 + fVar115 * *(float *)puVar87;
                  *(float *)*pauVar99 = auVar126._8_4_;
                  pauVar94 = (undefined1 (*) [16])((uint)pauVar100 & 0xffffff00);
                }
                fVar115 = fVar111 + fVar115;
                if (pauVar94 == (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00)) {
LAB_00440ab6:
                  auVar204._0_4_ = fVar115;
                  goto joined_r0x00440540;
                }
              }
              fVar118 = auVar204._0_4_;
              auVar11._8_8_ = CONCAT44(fVar118,fVar118);
              auVar11._0_8_ = CONCAT44(fVar118,fVar118);
              auVar127._12_4_ = auVar126._12_4_;
              auVar127._0_8_ = auVar126._0_8_;
              auVar127._8_4_ = fVar110 * 5.0 + fVar118;
              fVar116 = fVar110 * 6.0 + fVar118;
              fVar118 = fVar110 * 7.0 + fVar118;
              auVar77._4_4_ = fVar117;
              auVar77._0_4_ = fVar110;
              auVar77._8_4_ = fVar110 * 3.0;
              auVar77._12_4_ = fVar119;
              auVar207 = FloatVectorAdd(auVar77,auVar11,2);
              do {
                fVar114 = auVar127._0_4_;
                auVar146._4_12_ = auVar204._4_12_;
                auVar146._0_4_ = fVar114 + fVar115;
                fVar129 = *(float *)(pauVar97[1] + 8);
                fVar162 = *(float *)(pauVar97[1] + 0xc);
                fVar120 = *(float *)*pauVar97;
                auVar208 = FloatVectorAdd(auVar10,auVar207,2);
                fVar185 = *(float *)(pauVar94[1] + 8);
                auVar204 = FloatVectorMult(auVar207,*(undefined1 (*) [16])(*pauVar97 + 4),2,0x20);
                fVar184 = *(float *)(pauVar94[1] + 0xc);
                fVar112 = *(float *)*pauVar94;
                auVar126._12_4_ =
                     *(float *)(pauVar94[1] + 4) + auVar127._8_4_ * *(float *)(pauVar97[1] + 4);
                fVar187 = fVar114 + fVar118;
                fVar186 = fVar114 + fVar116;
                auVar46._16_16_ = auVar146;
                auVar46._0_16_ = auVar146;
                auVar47._0_16_ = auVar46._4_16_;
                auVar204 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar94 + 4),auVar204,2);
                auVar47._16_16_ = auVar208;
                fVar183 = fVar114 + auVar127._8_4_;
                *(longlong *)*(undefined1 (*) [16])(*pauVar94 + 4) = auVar204._0_8_;
                *(longlong *)(*pauVar94 + 0xc) = auVar204._8_8_;
                *(float *)(pauVar94[1] + 4) = auVar126._12_4_;
                *(float *)(pauVar94[1] + 8) = fVar185 + fVar116 * fVar129;
                *(float *)(pauVar94[1] + 0xc) = fVar184 + fVar118 * fVar162;
                auVar204 = FloatVectorAdd(auVar10,auVar208,2);
                *(float *)*pauVar94 = fVar112 + fVar115 * fVar120;
                auVar197._4_12_ = auVar208._4_12_;
                auVar197._0_4_ = fVar114 + auVar146._0_4_;
                auVar207 = FloatVectorMult(auVar47._12_16_,pauVar97[2],2,0x20);
                auVar147._12_4_ = fVar114 + fVar187;
                auVar83._4_4_ = fVar183;
                auVar83._0_4_ = auVar208._12_4_;
                auVar83._8_4_ = fVar186;
                auVar83._12_4_ = fVar187;
                auVar208 = FloatVectorMult(auVar83,pauVar97[3],2,0x20);
                auVar147._0_8_ = auVar146._0_8_;
                auVar147._8_4_ = fVar114 + fVar186;
                auVar148._8_8_ = auVar147._8_8_;
                auVar148._4_4_ = fVar114 + fVar183;
                auVar148._0_4_ = auVar146._0_4_;
                auVar207 = FloatVectorAdd(pauVar94[2],auVar207,2);
                auVar48._16_16_ = auVar197;
                auVar48._0_16_ = auVar197;
                auVar49._0_16_ = auVar48._4_16_;
                auVar208 = FloatVectorAdd(pauVar94[3],auVar208,2);
                *(longlong *)pauVar94[3] = auVar208._0_8_;
                *(longlong *)(pauVar94[3] + 8) = auVar208._8_8_;
                auVar149._4_12_ = auVar148._4_12_;
                auVar149._0_4_ = auVar204._12_4_;
                fVar115 = fVar114 + auVar197._0_4_;
                *(longlong *)pauVar94[2] = auVar207._0_8_;
                *(longlong *)(pauVar94[2] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorAdd(auVar10,auVar204,2);
                auVar49._16_16_ = auVar204;
                auVar173._12_4_ = fVar114 + auVar147._12_4_;
                auVar173._0_8_ = auVar204._0_8_;
                auVar173._8_4_ = fVar114 + auVar147._8_4_;
                auVar208 = FloatVectorMult(auVar49._12_16_,pauVar97[4],2,0x20);
                auVar174._8_8_ = auVar173._8_8_;
                auVar174._4_4_ = fVar114 + auVar148._4_4_;
                auVar209 = FloatVectorMult(auVar149,pauVar97[5],2,0x20);
                auVar174._0_4_ = auVar207._12_4_;
                auVar150._12_4_ = fVar114 + auVar173._12_4_;
                auVar208 = FloatVectorAdd(pauVar94[4],auVar208,2);
                auVar50._20_4_ = fVar183;
                auVar50._16_4_ = fVar115;
                auVar50._24_4_ = fVar186;
                auVar50._28_4_ = fVar187;
                auVar50._4_4_ = fVar183;
                auVar50._0_4_ = fVar115;
                auVar50._8_4_ = fVar186;
                auVar50._12_4_ = fVar187;
                auVar51._0_16_ = auVar50._4_16_;
                auVar209 = FloatVectorAdd(pauVar94[5],auVar209,2);
                *(longlong *)pauVar94[5] = auVar209._0_8_;
                *(longlong *)(pauVar94[5] + 8) = auVar209._8_8_;
                fVar115 = fVar114 + fVar115;
                auVar150._0_8_ = auVar149._0_8_;
                auVar150._8_4_ = fVar114 + auVar173._8_4_;
                *(longlong *)pauVar94[4] = auVar208._0_8_;
                *(longlong *)(pauVar94[4] + 8) = auVar208._8_8_;
                auVar151._8_8_ = auVar150._8_8_;
                auVar151._4_4_ = fVar114 + auVar174._4_4_;
                auVar151._0_4_ = auVar204._12_4_;
                auVar51._16_16_ = auVar207;
                auVar204 = FloatVectorAdd(auVar10,auVar207,2);
                auVar208 = FloatVectorMult(auVar51._12_16_,pauVar97[6],2,0x20);
                auVar209 = FloatVectorMult(auVar174,pauVar97[7],2,0x20);
                auVar152._4_12_ = auVar151._4_12_;
                auVar152._0_4_ = auVar204._12_4_;
                auVar175._12_4_ = fVar114 + auVar150._12_4_;
                auVar208 = FloatVectorAdd(pauVar94[6],auVar208,2);
                auVar52._20_4_ = fVar183;
                auVar52._16_4_ = fVar115;
                auVar52._24_4_ = fVar186;
                auVar52._28_4_ = fVar187;
                auVar52._4_4_ = fVar183;
                auVar52._0_4_ = fVar115;
                auVar52._8_4_ = fVar186;
                auVar52._12_4_ = fVar187;
                auVar53._0_16_ = auVar52._4_16_;
                auVar209 = FloatVectorAdd(pauVar94[7],auVar209,2);
                *(longlong *)pauVar94[7] = auVar209._0_8_;
                *(longlong *)(pauVar94[7] + 8) = auVar209._8_8_;
                fVar115 = fVar114 + fVar115;
                auVar175._0_8_ = auVar174._0_8_;
                auVar175._8_4_ = fVar114 + auVar150._8_4_;
                *(longlong *)pauVar94[6] = auVar208._0_8_;
                *(longlong *)(pauVar94[6] + 8) = auVar208._8_8_;
                auVar176._8_8_ = auVar175._8_8_;
                auVar176._4_4_ = fVar114 + auVar151._4_4_;
                auVar176._0_4_ = auVar207._12_4_;
                auVar53._16_16_ = auVar204;
                auVar204 = FloatVectorAdd(auVar10,auVar204,2);
                auVar207 = FloatVectorMult(auVar53._12_16_,pauVar97[8],2,0x20);
                auVar208 = FloatVectorMult(auVar152,pauVar97[9],2,0x20);
                auVar177._4_12_ = auVar176._4_12_;
                auVar177._0_4_ = auVar204._12_4_;
                auVar153._0_4_ = fVar114 + fVar115;
                auVar153._4_12_ = auVar152._4_12_;
                auVar207 = FloatVectorAdd(pauVar94[8],auVar207,2);
                auVar54._20_4_ = fVar183;
                auVar54._16_4_ = fVar115;
                auVar54._24_4_ = fVar186;
                auVar54._28_4_ = fVar187;
                auVar54._4_4_ = fVar183;
                auVar54._0_4_ = fVar115;
                auVar54._8_4_ = fVar186;
                auVar54._12_4_ = fVar187;
                auVar55._0_16_ = auVar54._4_16_;
                auVar208 = FloatVectorAdd(pauVar94[9],auVar208,2);
                *(longlong *)pauVar94[9] = auVar208._0_8_;
                *(longlong *)(pauVar94[9] + 8) = auVar208._8_8_;
                *(longlong *)pauVar94[8] = auVar207._0_8_;
                *(longlong *)(pauVar94[8] + 8) = auVar207._8_8_;
                auVar55._16_16_ = auVar204;
                auVar208 = FloatVectorAdd(auVar10,auVar204,2);
                auVar204 = FloatVectorMult(auVar55._12_16_,pauVar97[10],2,0x20);
                auVar210 = FloatVectorMult(auVar177,pauVar97[0xb],2,0x20);
                auVar207 = FloatVectorAdd(auVar10,auVar208,2);
                auVar209 = FloatVectorAdd(pauVar94[10],auVar204,2);
                auVar56._16_16_ = auVar153;
                auVar56._0_16_ = auVar153;
                auVar57._0_16_ = auVar56._4_16_;
                auVar210 = FloatVectorAdd(pauVar94[0xb],auVar210,2);
                auVar57._16_16_ = auVar208;
                auVar204._0_4_ = fVar114 + auVar153._0_4_;
                auVar204._4_12_ = auVar152._4_12_;
                *(longlong *)pauVar94[0xb] = auVar210._0_8_;
                *(longlong *)(pauVar94[0xb] + 8) = auVar210._8_8_;
                auVar198._12_4_ = fVar114 + fVar114 + auVar175._12_4_;
                auVar198._0_8_ = auVar208._0_8_;
                auVar198._8_4_ = fVar114 + fVar114 + auVar175._8_4_;
                *(longlong *)pauVar94[10] = auVar209._0_8_;
                *(longlong *)(pauVar94[10] + 8) = auVar209._8_8_;
                auVar199._8_8_ = auVar198._8_8_;
                auVar199._4_4_ = fVar114 + fVar114 + auVar176._4_4_;
                auVar199._0_4_ = auVar207._12_4_;
                auVar209 = FloatVectorMult(auVar57._12_16_,pauVar97[0xc],2,0x20);
                fVar118 = fVar114 + auVar198._12_4_;
                auVar84._4_4_ = fVar114 + auVar176._4_4_;
                auVar84._0_4_ = auVar208._12_4_;
                auVar84._8_4_ = fVar114 + auVar175._8_4_;
                auVar84._12_4_ = fVar114 + auVar175._12_4_;
                auVar210 = FloatVectorMult(auVar84,pauVar97[0xd],2,0x20);
                fVar116 = fVar114 + auVar198._8_4_;
                auVar126._0_8_ = auVar127._0_8_;
                auVar126._8_4_ = fVar114 + auVar199._4_4_;
                auVar208 = FloatVectorAdd(pauVar94[0xc],auVar209,2);
                auVar58._16_16_ = auVar204;
                auVar58._0_16_ = auVar204;
                auVar59._0_16_ = auVar58._4_16_;
                auVar209 = FloatVectorAdd(pauVar94[0xd],auVar210,2);
                *(longlong *)pauVar94[0xd] = auVar209._0_8_;
                *(longlong *)(pauVar94[0xd] + 8) = auVar209._8_8_;
                fVar115 = fVar114 + auVar204._0_4_;
                *(longlong *)pauVar94[0xc] = auVar208._0_8_;
                *(longlong *)(pauVar94[0xc] + 8) = auVar208._8_8_;
                pauVar99 = pauVar97 + 0xe;
                pauVar100 = pauVar97 + 0xf;
                pauVar97 = pauVar97 + 0x10;
                auVar59._16_16_ = auVar207;
                auVar208 = FloatVectorMult(auVar59._12_16_,*pauVar99,2,0x20);
                auVar209 = FloatVectorMult(auVar199,*pauVar100,2,0x20);
                pauVar99 = pauVar94 + 0x10;
                auVar210 = FloatVectorAdd(pauVar94[0xe],auVar208,2);
                auVar207 = FloatVectorAdd(auVar10,auVar207,2);
                auVar208 = FloatVectorAdd(pauVar94[0xf],auVar209,2);
                *(longlong *)pauVar94[0xf] = auVar208._0_8_;
                *(longlong *)(pauVar94[0xf] + 8) = auVar208._8_8_;
                *(longlong *)pauVar94[0xe] = auVar210._0_8_;
                *(longlong *)(pauVar94[0xe] + 8) = auVar210._8_8_;
                pauVar94 = pauVar99;
                auVar127 = auVar126;
              } while (pauVar99 != (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00));
              auVar204._0_4_ = fVar115;
              pauVar94 = (undefined1 (*) [16])((uint)pauVar108 & 0xffffff00);
            }
            else {
              fVar116 = fVar111 + fVar115;
              if (uVar89 == 0) {
                auVar204._0_4_ = fVar116;
              }
              else {
                auVar12._8_8_ = CONCAT44(fVar115,fVar115);
                auVar12._0_8_ = CONCAT44(fVar115,fVar115);
                auVar128._12_4_ = auVar126._12_4_;
                auVar128._0_8_ = auVar126._0_8_;
                auVar128._8_4_ = fVar110 * 5.0 + fVar115;
                fVar118 = fVar110 * 6.0 + fVar115;
                fVar115 = fVar110 * 7.0 + fVar115;
                auVar78._4_4_ = fVar117;
                auVar78._0_4_ = fVar110;
                auVar78._8_4_ = fVar110 * 3.0;
                auVar78._12_4_ = fVar119;
                auVar207 = FloatVectorAdd(auVar78,auVar12,2);
                pauVar99 = pauVar94;
                do {
                  fVar114 = auVar128._0_4_;
                  auVar154._4_12_ = auVar204._4_12_;
                  auVar154._0_4_ = fVar114 + fVar116;
                  fVar129 = *(float *)(pauVar97[1] + 8);
                  fVar162 = *(float *)(pauVar97[1] + 0xc);
                  fVar120 = *(float *)*pauVar97;
                  auVar208 = FloatVectorAdd(auVar10,auVar207,2);
                  fVar185 = *(float *)(pauVar99[1] + 8);
                  auVar204 = FloatVectorMult(auVar207,*(undefined1 (*) [16])(*pauVar97 + 4),2,0x20);
                  fVar184 = *(float *)(pauVar99[1] + 0xc);
                  fVar112 = *(float *)*pauVar99;
                  auVar126._12_4_ =
                       *(float *)(pauVar99[1] + 4) + auVar128._8_4_ * *(float *)(pauVar97[1] + 4);
                  fVar187 = fVar114 + fVar115;
                  fVar186 = fVar114 + fVar118;
                  auVar60._16_16_ = auVar154;
                  auVar60._0_16_ = auVar154;
                  auVar61._0_16_ = auVar60._4_16_;
                  auVar204 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar99 + 4),auVar204,2);
                  auVar61._16_16_ = auVar208;
                  fVar183 = fVar114 + auVar128._8_4_;
                  *(longlong *)*(undefined1 (*) [16])(*pauVar99 + 4) = auVar204._0_8_;
                  *(longlong *)(*pauVar99 + 0xc) = auVar204._8_8_;
                  *(float *)(pauVar99[1] + 4) = auVar126._12_4_;
                  *(float *)(pauVar99[1] + 8) = fVar185 + fVar118 * fVar129;
                  *(float *)(pauVar99[1] + 0xc) = fVar184 + fVar115 * fVar162;
                  auVar204 = FloatVectorAdd(auVar10,auVar208,2);
                  *(float *)*pauVar99 = fVar112 + fVar116 * fVar120;
                  auVar200._4_12_ = auVar208._4_12_;
                  auVar200._0_4_ = fVar114 + auVar154._0_4_;
                  auVar207 = FloatVectorMult(auVar61._12_16_,pauVar97[2],2,0x20);
                  auVar155._12_4_ = fVar114 + fVar187;
                  auVar85._4_4_ = fVar183;
                  auVar85._0_4_ = auVar208._12_4_;
                  auVar85._8_4_ = fVar186;
                  auVar85._12_4_ = fVar187;
                  auVar208 = FloatVectorMult(auVar85,pauVar97[3],2,0x20);
                  auVar155._0_8_ = auVar154._0_8_;
                  auVar155._8_4_ = fVar114 + fVar186;
                  auVar156._8_8_ = auVar155._8_8_;
                  auVar156._4_4_ = fVar114 + fVar183;
                  auVar156._0_4_ = auVar154._0_4_;
                  auVar207 = FloatVectorAdd(pauVar99[2],auVar207,2);
                  auVar62._16_16_ = auVar200;
                  auVar62._0_16_ = auVar200;
                  auVar63._0_16_ = auVar62._4_16_;
                  auVar208 = FloatVectorAdd(pauVar99[3],auVar208,2);
                  *(longlong *)pauVar99[3] = auVar208._0_8_;
                  *(longlong *)(pauVar99[3] + 8) = auVar208._8_8_;
                  auVar157._4_12_ = auVar156._4_12_;
                  auVar157._0_4_ = auVar204._12_4_;
                  fVar115 = fVar114 + auVar200._0_4_;
                  *(longlong *)pauVar99[2] = auVar207._0_8_;
                  *(longlong *)(pauVar99[2] + 8) = auVar207._8_8_;
                  auVar207 = FloatVectorAdd(auVar10,auVar204,2);
                  auVar63._16_16_ = auVar204;
                  auVar178._12_4_ = fVar114 + auVar155._12_4_;
                  auVar178._0_8_ = auVar204._0_8_;
                  auVar178._8_4_ = fVar114 + auVar155._8_4_;
                  auVar208 = FloatVectorMult(auVar63._12_16_,pauVar97[4],2,0x20);
                  auVar179._8_8_ = auVar178._8_8_;
                  auVar179._4_4_ = fVar114 + auVar156._4_4_;
                  auVar209 = FloatVectorMult(auVar157,pauVar97[5],2,0x20);
                  auVar179._0_4_ = auVar207._12_4_;
                  auVar158._12_4_ = fVar114 + auVar178._12_4_;
                  auVar208 = FloatVectorAdd(pauVar99[4],auVar208,2);
                  auVar64._20_4_ = fVar183;
                  auVar64._16_4_ = fVar115;
                  auVar64._24_4_ = fVar186;
                  auVar64._28_4_ = fVar187;
                  auVar64._4_4_ = fVar183;
                  auVar64._0_4_ = fVar115;
                  auVar64._8_4_ = fVar186;
                  auVar64._12_4_ = fVar187;
                  auVar65._0_16_ = auVar64._4_16_;
                  auVar209 = FloatVectorAdd(pauVar99[5],auVar209,2);
                  *(longlong *)pauVar99[5] = auVar209._0_8_;
                  *(longlong *)(pauVar99[5] + 8) = auVar209._8_8_;
                  fVar115 = fVar114 + fVar115;
                  auVar158._0_8_ = auVar157._0_8_;
                  auVar158._8_4_ = fVar114 + auVar178._8_4_;
                  *(longlong *)pauVar99[4] = auVar208._0_8_;
                  *(longlong *)(pauVar99[4] + 8) = auVar208._8_8_;
                  auVar159._8_8_ = auVar158._8_8_;
                  auVar159._4_4_ = fVar114 + auVar179._4_4_;
                  auVar159._0_4_ = auVar204._12_4_;
                  auVar65._16_16_ = auVar207;
                  auVar204 = FloatVectorAdd(auVar10,auVar207,2);
                  auVar208 = FloatVectorMult(auVar65._12_16_,pauVar97[6],2,0x20);
                  auVar209 = FloatVectorMult(auVar179,pauVar97[7],2,0x20);
                  auVar160._4_12_ = auVar159._4_12_;
                  auVar160._0_4_ = auVar204._12_4_;
                  auVar180._12_4_ = fVar114 + auVar158._12_4_;
                  auVar208 = FloatVectorAdd(pauVar99[6],auVar208,2);
                  auVar66._20_4_ = fVar183;
                  auVar66._16_4_ = fVar115;
                  auVar66._24_4_ = fVar186;
                  auVar66._28_4_ = fVar187;
                  auVar66._4_4_ = fVar183;
                  auVar66._0_4_ = fVar115;
                  auVar66._8_4_ = fVar186;
                  auVar66._12_4_ = fVar187;
                  auVar67._0_16_ = auVar66._4_16_;
                  auVar209 = FloatVectorAdd(pauVar99[7],auVar209,2);
                  *(longlong *)pauVar99[7] = auVar209._0_8_;
                  *(longlong *)(pauVar99[7] + 8) = auVar209._8_8_;
                  fVar115 = fVar114 + fVar115;
                  auVar180._0_8_ = auVar179._0_8_;
                  auVar180._8_4_ = fVar114 + auVar158._8_4_;
                  *(longlong *)pauVar99[6] = auVar208._0_8_;
                  *(longlong *)(pauVar99[6] + 8) = auVar208._8_8_;
                  auVar181._8_8_ = auVar180._8_8_;
                  auVar181._4_4_ = fVar114 + auVar159._4_4_;
                  auVar181._0_4_ = auVar207._12_4_;
                  auVar67._16_16_ = auVar204;
                  auVar204 = FloatVectorAdd(auVar10,auVar204,2);
                  auVar207 = FloatVectorMult(auVar67._12_16_,pauVar97[8],2,0x20);
                  auVar208 = FloatVectorMult(auVar160,pauVar97[9],2,0x20);
                  auVar182._4_12_ = auVar181._4_12_;
                  auVar182._0_4_ = auVar204._12_4_;
                  auVar161._0_4_ = fVar114 + fVar115;
                  auVar161._4_12_ = auVar160._4_12_;
                  auVar207 = FloatVectorAdd(pauVar99[8],auVar207,2);
                  auVar68._20_4_ = fVar183;
                  auVar68._16_4_ = fVar115;
                  auVar68._24_4_ = fVar186;
                  auVar68._28_4_ = fVar187;
                  auVar68._4_4_ = fVar183;
                  auVar68._0_4_ = fVar115;
                  auVar68._8_4_ = fVar186;
                  auVar68._12_4_ = fVar187;
                  auVar69._0_16_ = auVar68._4_16_;
                  auVar208 = FloatVectorAdd(pauVar99[9],auVar208,2);
                  *(longlong *)pauVar99[9] = auVar208._0_8_;
                  *(longlong *)(pauVar99[9] + 8) = auVar208._8_8_;
                  *(longlong *)pauVar99[8] = auVar207._0_8_;
                  *(longlong *)(pauVar99[8] + 8) = auVar207._8_8_;
                  auVar69._16_16_ = auVar204;
                  auVar208 = FloatVectorAdd(auVar10,auVar204,2);
                  auVar204 = FloatVectorMult(auVar69._12_16_,pauVar97[10],2,0x20);
                  auVar210 = FloatVectorMult(auVar182,pauVar97[0xb],2,0x20);
                  auVar207 = FloatVectorAdd(auVar10,auVar208,2);
                  auVar209 = FloatVectorAdd(pauVar99[10],auVar204,2);
                  auVar70._16_16_ = auVar161;
                  auVar70._0_16_ = auVar161;
                  auVar71._0_16_ = auVar70._4_16_;
                  auVar210 = FloatVectorAdd(pauVar99[0xb],auVar210,2);
                  auVar71._16_16_ = auVar208;
                  auVar204._0_4_ = fVar114 + auVar161._0_4_;
                  auVar204._4_12_ = auVar160._4_12_;
                  *(longlong *)pauVar99[0xb] = auVar210._0_8_;
                  *(longlong *)(pauVar99[0xb] + 8) = auVar210._8_8_;
                  auVar201._12_4_ = fVar114 + fVar114 + auVar180._12_4_;
                  auVar201._0_8_ = auVar208._0_8_;
                  auVar201._8_4_ = fVar114 + fVar114 + auVar180._8_4_;
                  *(longlong *)pauVar99[10] = auVar209._0_8_;
                  *(longlong *)(pauVar99[10] + 8) = auVar209._8_8_;
                  auVar202._8_8_ = auVar201._8_8_;
                  auVar202._4_4_ = fVar114 + fVar114 + auVar181._4_4_;
                  auVar202._0_4_ = auVar207._12_4_;
                  auVar209 = FloatVectorMult(auVar71._12_16_,pauVar97[0xc],2,0x20);
                  fVar115 = fVar114 + auVar201._12_4_;
                  auVar86._4_4_ = fVar114 + auVar181._4_4_;
                  auVar86._0_4_ = auVar208._12_4_;
                  auVar86._8_4_ = fVar114 + auVar180._8_4_;
                  auVar86._12_4_ = fVar114 + auVar180._12_4_;
                  auVar210 = FloatVectorMult(auVar86,pauVar97[0xd],2,0x20);
                  fVar118 = fVar114 + auVar201._8_4_;
                  auVar126._0_8_ = auVar128._0_8_;
                  auVar126._8_4_ = fVar114 + auVar202._4_4_;
                  auVar208 = FloatVectorAdd(pauVar99[0xc],auVar209,2);
                  auVar72._16_16_ = auVar204;
                  auVar72._0_16_ = auVar204;
                  auVar73._0_16_ = auVar72._4_16_;
                  auVar209 = FloatVectorAdd(pauVar99[0xd],auVar210,2);
                  *(longlong *)pauVar99[0xd] = auVar209._0_8_;
                  *(longlong *)(pauVar99[0xd] + 8) = auVar209._8_8_;
                  fVar116 = fVar114 + auVar204._0_4_;
                  *(longlong *)pauVar99[0xc] = auVar208._0_8_;
                  *(longlong *)(pauVar99[0xc] + 8) = auVar208._8_8_;
                  pauVar100 = pauVar97 + 0xe;
                  pauVar91 = pauVar97 + 0xf;
                  pauVar97 = pauVar97 + 0x10;
                  auVar73._16_16_ = auVar207;
                  auVar208 = FloatVectorMult(auVar73._12_16_,*pauVar100,2,0x20);
                  auVar209 = FloatVectorMult(auVar202,*pauVar91,2,0x20);
                  pauVar100 = pauVar99 + 0x10;
                  auVar210 = FloatVectorAdd(pauVar99[0xe],auVar208,2);
                  auVar207 = FloatVectorAdd(auVar10,auVar207,2);
                  auVar208 = FloatVectorAdd(pauVar99[0xf],auVar209,2);
                  *(longlong *)pauVar99[0xf] = auVar208._0_8_;
                  *(longlong *)(pauVar99[0xf] + 8) = auVar208._8_8_;
                  *(longlong *)pauVar99[0xe] = auVar210._0_8_;
                  *(longlong *)(pauVar99[0xe] + 8) = auVar210._8_8_;
                  pauVar99 = pauVar100;
                  auVar128 = auVar126;
                } while (pauVar100 != (undefined1 (*) [16])(*pauVar94 + uVar89));
                auVar204._0_4_ = fVar116;
                pauVar94 = (undefined1 (*) [16])(*pauVar94 + uVar89);
              }
            }
          }
joined_r0x00440540:
          if (pauVar94 != pauVar108) {
            iVar92 = (int)pauVar103 + (iVar109 * iVar107 - (int)pauVar94) + iVar105 * 4;
            do {
              puVar87 = *pauVar97;
              iVar92 = iVar92 + -4;
              pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
              fVar115 = auVar204._0_4_;
              auVar204._0_4_ = fVar110 + fVar115;
              auVar126._8_4_ = *(float *)*pauVar94 + fVar115 * *(float *)puVar87;
              *(float *)*pauVar94 = auVar126._8_4_;
              pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
            } while (iVar92 != 0);
          }
        }
        pauVar94 = (undefined1 (*) [16])(*pauVar96 + uVar113 * 4);
        auVar126._8_4_ = param_1[1];
        pauVar96 = (undefined1 (*) [16])((int)pauVar108 + uVar98 * 4);
        if (cVar88 == '\0') {
          pauVar97 = pauVar108;
          if ((uVar98 & 0x3fffffc0) != 0) {
            uVar1 = CONCAT44(auVar126._8_4_,auVar126._8_4_);
            auVar15._8_8_ = uVar1;
            auVar15._0_8_ = uVar1;
            if (((uint)pauVar108 & 0xff) == ((uint)pauVar94 & 0xff)) {
              if (((uint)pauVar108 & 0xff) == 0) {
                pauVar97 = (undefined1 (*) [16])((uint)pauVar96 & 0xffffff00);
                if (pauVar108 != pauVar97) goto LAB_00441484;
              }
              else {
                pauVar97 = (undefined1 (*) [16])((uint)(pauVar108 + 0x10) & 0xffffff00);
                if (pauVar108 != pauVar97) {
                  iVar90 = iVar90 * iVar107 + iVar102 + (param_5 + uVar113) * 4;
                  iVar102 = 0;
                  do {
                    pfVar101 = (float *)(iVar90 + iVar102);
                    iVar92 = iVar102 + iVar109 * iVar107 + iVar105 * 4;
                    iVar102 = iVar102 + 4;
                    *(float *)(*pauVar103 + iVar92) =
                         *(float *)(*pauVar103 + iVar92) + auVar126._8_4_ * *pfVar101;
                  } while ((int)pauVar97 + (iVar109 * local_80 - (int)pauVar103) + iVar104 !=
                           iVar102);
                  pauVar94 = (undefined1 (*) [16])(iVar90 + iVar102);
                  pauVar108 = pauVar97;
                }
                pauVar97 = (undefined1 (*) [16])((uint)pauVar96 & 0xffffff00);
                if (pauVar108 != pauVar97) {
LAB_00441484:
                  pauVar97 = (undefined1 (*) [16])((uint)pauVar96 & 0xffffff00);
                  do {
                    auVar207 = FloatVectorMult(auVar15,*pauVar94,2,0x20);
                    auVar207 = FloatVectorAdd(*pauVar108,auVar207,2);
                    *(longlong *)*pauVar108 = auVar207._0_8_;
                    *(longlong *)(*pauVar108 + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[1],2,0x20);
                    auVar208 = FloatVectorAdd(pauVar108[1],auVar207,2);
                    auVar207 = pauVar108[2];
                    *(longlong *)pauVar108[1] = auVar208._0_8_;
                    *(longlong *)(pauVar108[1] + 8) = auVar208._8_8_;
                    auVar208 = FloatVectorMult(auVar15,pauVar94[2],2,0x20);
                    auVar208 = FloatVectorAdd(auVar207,auVar208,2);
                    auVar207 = pauVar108[3];
                    *(longlong *)pauVar108[2] = auVar208._0_8_;
                    *(longlong *)(pauVar108[2] + 8) = auVar208._8_8_;
                    auVar208 = FloatVectorMult(auVar15,pauVar94[3],2,0x20);
                    auVar207 = FloatVectorAdd(auVar207,auVar208,2);
                    *(longlong *)pauVar108[3] = auVar207._0_8_;
                    *(longlong *)(pauVar108[3] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[4],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[4],auVar207,2);
                    *(longlong *)pauVar108[4] = auVar207._0_8_;
                    *(longlong *)(pauVar108[4] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[5],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[5],auVar207,2);
                    *(longlong *)pauVar108[5] = auVar207._0_8_;
                    *(longlong *)(pauVar108[5] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[6],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[6],auVar207,2);
                    *(longlong *)pauVar108[6] = auVar207._0_8_;
                    *(longlong *)(pauVar108[6] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[7],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[7],auVar207,2);
                    *(longlong *)pauVar108[7] = auVar207._0_8_;
                    *(longlong *)(pauVar108[7] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[8],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[8],auVar207,2);
                    *(longlong *)pauVar108[8] = auVar207._0_8_;
                    *(longlong *)(pauVar108[8] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[9],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[9],auVar207,2);
                    *(longlong *)pauVar108[9] = auVar207._0_8_;
                    *(longlong *)(pauVar108[9] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[10],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[10],auVar207,2);
                    *(longlong *)pauVar108[10] = auVar207._0_8_;
                    *(longlong *)(pauVar108[10] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[0xb],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[0xb],auVar207,2);
                    *(longlong *)pauVar108[0xb] = auVar207._0_8_;
                    *(longlong *)(pauVar108[0xb] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[0xc],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[0xc],auVar207,2);
                    *(longlong *)pauVar108[0xc] = auVar207._0_8_;
                    *(longlong *)(pauVar108[0xc] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[0xd],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[0xd],auVar207,2);
                    *(longlong *)pauVar108[0xd] = auVar207._0_8_;
                    *(longlong *)(pauVar108[0xd] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar15,pauVar94[0xe],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[0xe],auVar207,2);
                    *(longlong *)pauVar108[0xe] = auVar207._0_8_;
                    *(longlong *)(pauVar108[0xe] + 8) = auVar207._8_8_;
                    pauVar99 = pauVar94 + 0xf;
                    pauVar94 = pauVar94 + 0x10;
                    pauVar100 = pauVar108 + 0x10;
                    auVar207 = FloatVectorMult(auVar15,*pauVar99,2,0x20);
                    auVar207 = FloatVectorAdd(pauVar108[0xf],auVar207,2);
                    *(longlong *)pauVar108[0xf] = auVar207._0_8_;
                    *(longlong *)(pauVar108[0xf] + 8) = auVar207._8_8_;
                    pauVar108 = pauVar100;
                  } while (pauVar100 != pauVar97);
                }
              }
            }
            else if (uVar95 != 0) {
              pauVar97 = (undefined1 (*) [16])(*pauVar108 + uVar95);
              do {
                auVar207 = FloatVectorMult(auVar15,*pauVar94,2,0x20);
                auVar207 = FloatVectorAdd(*pauVar108,auVar207,2);
                *(longlong *)*pauVar108 = auVar207._0_8_;
                *(longlong *)(*pauVar108 + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[1],2,0x20);
                auVar208 = FloatVectorAdd(pauVar108[1],auVar207,2);
                auVar207 = pauVar108[2];
                *(longlong *)pauVar108[1] = auVar208._0_8_;
                *(longlong *)(pauVar108[1] + 8) = auVar208._8_8_;
                auVar208 = FloatVectorMult(auVar15,pauVar94[2],2,0x20);
                auVar208 = FloatVectorAdd(auVar207,auVar208,2);
                auVar207 = pauVar108[3];
                *(longlong *)pauVar108[2] = auVar208._0_8_;
                *(longlong *)(pauVar108[2] + 8) = auVar208._8_8_;
                auVar208 = FloatVectorMult(auVar15,pauVar94[3],2,0x20);
                auVar207 = FloatVectorAdd(auVar207,auVar208,2);
                *(longlong *)pauVar108[3] = auVar207._0_8_;
                *(longlong *)(pauVar108[3] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[4],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[4],auVar207,2);
                *(longlong *)pauVar108[4] = auVar207._0_8_;
                *(longlong *)(pauVar108[4] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[5],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[5],auVar207,2);
                *(longlong *)pauVar108[5] = auVar207._0_8_;
                *(longlong *)(pauVar108[5] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[6],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[6],auVar207,2);
                *(longlong *)pauVar108[6] = auVar207._0_8_;
                *(longlong *)(pauVar108[6] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[7],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[7],auVar207,2);
                *(longlong *)pauVar108[7] = auVar207._0_8_;
                *(longlong *)(pauVar108[7] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[8],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[8],auVar207,2);
                *(longlong *)pauVar108[8] = auVar207._0_8_;
                *(longlong *)(pauVar108[8] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[9],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[9],auVar207,2);
                *(longlong *)pauVar108[9] = auVar207._0_8_;
                *(longlong *)(pauVar108[9] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[10],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[10],auVar207,2);
                *(longlong *)pauVar108[10] = auVar207._0_8_;
                *(longlong *)(pauVar108[10] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[0xb],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[0xb],auVar207,2);
                *(longlong *)pauVar108[0xb] = auVar207._0_8_;
                *(longlong *)(pauVar108[0xb] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[0xc],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[0xc],auVar207,2);
                *(longlong *)pauVar108[0xc] = auVar207._0_8_;
                *(longlong *)(pauVar108[0xc] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[0xd],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[0xd],auVar207,2);
                *(longlong *)pauVar108[0xd] = auVar207._0_8_;
                *(longlong *)(pauVar108[0xd] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar15,pauVar94[0xe],2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[0xe],auVar207,2);
                *(longlong *)pauVar108[0xe] = auVar207._0_8_;
                *(longlong *)(pauVar108[0xe] + 8) = auVar207._8_8_;
                pauVar99 = pauVar94 + 0xf;
                pauVar94 = pauVar94 + 0x10;
                pauVar100 = pauVar108 + 0x10;
                auVar207 = FloatVectorMult(auVar15,*pauVar99,2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[0xf],auVar207,2);
                *(longlong *)pauVar108[0xf] = auVar207._0_8_;
                *(longlong *)(pauVar108[0xf] + 8) = auVar207._8_8_;
                pauVar108 = pauVar100;
              } while (pauVar100 != pauVar97);
            }
          }
          if (pauVar97 != pauVar96) {
            do {
              puVar87 = *pauVar94;
              pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
              *(float *)*pauVar97 = *(float *)*pauVar97 + auVar126._8_4_ * *(float *)puVar87;
              pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
            } while ((undefined1 (*) [16])(*pauVar103 + iVar109 * iVar107 + (param_6 + param_3) * 4)
                     != pauVar97);
          }
        }
        else {
          if ((uVar98 & 0x3fffffc0) != 0) {
            uVar93 = (uint)pauVar108 & 0xff;
            if (uVar93 == ((uint)pauVar94 & 0xff)) {
              pauVar97 = (undefined1 (*) [16])0x0;
              if (uVar93 != 0) {
                pauVar97 = (undefined1 (*) [16])((uint)(pauVar108 + 0x10) & 0xffffff00);
              }
              if (uVar93 != 0 && pauVar108 != pauVar97) {
                iVar90 = iVar90 * iVar107 + iVar102 + (param_5 + uVar113) * 4;
                iVar102 = 0;
                do {
                  pfVar101 = (float *)(iVar90 + iVar102);
                  iVar92 = iVar102 + iVar109 * iVar107 + iVar105 * 4;
                  iVar102 = iVar102 + 4;
                  *(float *)(*pauVar103 + iVar92) =
                       *(float *)(*pauVar103 + iVar92) + auVar126._8_4_ * *pfVar101;
                } while ((int)pauVar97 + (iVar109 * local_80 - (int)pauVar103) + iVar104 != iVar102)
                ;
                pauVar94 = (undefined1 (*) [16])(iVar90 + iVar102);
                pauVar108 = pauVar97;
                if (pauVar97 != (undefined1 (*) [16])((uint)pauVar96 & 0xffffff00))
                goto LAB_00441270;
              }
              else {
                pauVar97 = pauVar108;
                if (pauVar108 != (undefined1 (*) [16])((uint)pauVar96 & 0xffffff00)) {
LAB_00441270:
                  uVar1 = CONCAT44(auVar126._8_4_,auVar126._8_4_);
                  auVar17._8_8_ = uVar1;
                  auVar17._0_8_ = uVar1;
                  do {
                    auVar207 = FloatVectorMult(auVar17,*pauVar94,2,0x20);
                    auVar209 = FloatVectorMult(auVar17,pauVar94[1],2,0x20);
                    auVar208 = FloatVectorAdd(*pauVar97,auVar207,2);
                    auVar209 = FloatVectorAdd(pauVar97[1],auVar209,2);
                    auVar207 = pauVar97[2];
                    *(longlong *)pauVar97[1] = auVar209._0_8_;
                    *(longlong *)(pauVar97[1] + 8) = auVar209._8_8_;
                    *(longlong *)*pauVar97 = auVar208._0_8_;
                    *(longlong *)(*pauVar97 + 8) = auVar208._8_8_;
                    auVar208 = FloatVectorMult(auVar17,pauVar94[2],2,0x20);
                    auVar209 = FloatVectorMult(auVar17,pauVar94[3],2,0x20);
                    auVar207 = FloatVectorAdd(auVar207,auVar208,2);
                    auVar208 = FloatVectorAdd(pauVar97[3],auVar209,2);
                    *(longlong *)pauVar97[3] = auVar208._0_8_;
                    *(longlong *)(pauVar97[3] + 8) = auVar208._8_8_;
                    *(longlong *)pauVar97[2] = auVar207._0_8_;
                    *(longlong *)(pauVar97[2] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar17,pauVar94[4],2,0x20);
                    auVar208 = FloatVectorMult(auVar17,pauVar94[5],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar97[4],auVar207,2);
                    auVar208 = FloatVectorAdd(pauVar97[5],auVar208,2);
                    *(longlong *)pauVar97[5] = auVar208._0_8_;
                    *(longlong *)(pauVar97[5] + 8) = auVar208._8_8_;
                    *(longlong *)pauVar97[4] = auVar207._0_8_;
                    *(longlong *)(pauVar97[4] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar17,pauVar94[6],2,0x20);
                    auVar208 = FloatVectorMult(auVar17,pauVar94[7],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar97[6],auVar207,2);
                    auVar208 = FloatVectorAdd(pauVar97[7],auVar208,2);
                    *(longlong *)pauVar97[7] = auVar208._0_8_;
                    *(longlong *)(pauVar97[7] + 8) = auVar208._8_8_;
                    *(longlong *)pauVar97[6] = auVar207._0_8_;
                    *(longlong *)(pauVar97[6] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar17,pauVar94[8],2,0x20);
                    auVar208 = FloatVectorMult(auVar17,pauVar94[9],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar97[8],auVar207,2);
                    auVar208 = FloatVectorAdd(pauVar97[9],auVar208,2);
                    *(longlong *)pauVar97[9] = auVar208._0_8_;
                    *(longlong *)(pauVar97[9] + 8) = auVar208._8_8_;
                    *(longlong *)pauVar97[8] = auVar207._0_8_;
                    *(longlong *)(pauVar97[8] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar17,pauVar94[10],2,0x20);
                    auVar208 = FloatVectorMult(auVar17,pauVar94[0xb],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar97[10],auVar207,2);
                    auVar208 = FloatVectorAdd(pauVar97[0xb],auVar208,2);
                    *(longlong *)pauVar97[0xb] = auVar208._0_8_;
                    *(longlong *)(pauVar97[0xb] + 8) = auVar208._8_8_;
                    *(longlong *)pauVar97[10] = auVar207._0_8_;
                    *(longlong *)(pauVar97[10] + 8) = auVar207._8_8_;
                    auVar207 = FloatVectorMult(auVar17,pauVar94[0xc],2,0x20);
                    auVar208 = FloatVectorMult(auVar17,pauVar94[0xd],2,0x20);
                    auVar207 = FloatVectorAdd(pauVar97[0xc],auVar207,2);
                    auVar208 = FloatVectorAdd(pauVar97[0xd],auVar208,2);
                    *(longlong *)pauVar97[0xd] = auVar208._0_8_;
                    *(longlong *)(pauVar97[0xd] + 8) = auVar208._8_8_;
                    *(longlong *)pauVar97[0xc] = auVar207._0_8_;
                    *(longlong *)(pauVar97[0xc] + 8) = auVar207._8_8_;
                    pauVar108 = pauVar94 + 0xe;
                    pauVar99 = pauVar94 + 0xf;
                    pauVar94 = pauVar94 + 0x10;
                    auVar207 = FloatVectorMult(auVar17,*pauVar108,2,0x20);
                    auVar208 = FloatVectorMult(auVar17,*pauVar99,2,0x20);
                    pauVar99 = pauVar97 + 0x10;
                    auVar207 = FloatVectorAdd(pauVar97[0xe],auVar207,2);
                    auVar208 = FloatVectorAdd(pauVar97[0xf],auVar208,2);
                    *(longlong *)pauVar97[0xf] = auVar208._0_8_;
                    *(longlong *)(pauVar97[0xf] + 8) = auVar208._8_8_;
                    *(longlong *)pauVar97[0xe] = auVar207._0_8_;
                    *(longlong *)(pauVar97[0xe] + 8) = auVar207._8_8_;
                    pauVar97 = pauVar99;
                    pauVar108 = (undefined1 (*) [16])((uint)pauVar96 & 0xffffff00);
                  } while (pauVar99 != (undefined1 (*) [16])((uint)pauVar96 & 0xffffff00));
                }
              }
            }
            else if (uVar95 != 0) {
              uVar1 = CONCAT44(auVar126._8_4_,auVar126._8_4_);
              auVar16._8_8_ = uVar1;
              auVar16._0_8_ = uVar1;
              puVar87 = *pauVar108;
              pauVar97 = pauVar108;
              do {
                auVar207 = FloatVectorMult(auVar16,*pauVar94,2,0x20);
                auVar209 = FloatVectorMult(auVar16,pauVar94[1],2,0x20);
                auVar208 = FloatVectorAdd(*pauVar97,auVar207,2);
                auVar209 = FloatVectorAdd(pauVar97[1],auVar209,2);
                auVar207 = pauVar97[2];
                *(longlong *)pauVar97[1] = auVar209._0_8_;
                *(longlong *)(pauVar97[1] + 8) = auVar209._8_8_;
                *(longlong *)*pauVar97 = auVar208._0_8_;
                *(longlong *)(*pauVar97 + 8) = auVar208._8_8_;
                auVar208 = FloatVectorMult(auVar16,pauVar94[2],2,0x20);
                auVar209 = FloatVectorMult(auVar16,pauVar94[3],2,0x20);
                auVar207 = FloatVectorAdd(auVar207,auVar208,2);
                auVar208 = FloatVectorAdd(pauVar97[3],auVar209,2);
                *(longlong *)pauVar97[3] = auVar208._0_8_;
                *(longlong *)(pauVar97[3] + 8) = auVar208._8_8_;
                *(longlong *)pauVar97[2] = auVar207._0_8_;
                *(longlong *)(pauVar97[2] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar16,pauVar94[4],2,0x20);
                auVar208 = FloatVectorMult(auVar16,pauVar94[5],2,0x20);
                auVar207 = FloatVectorAdd(pauVar97[4],auVar207,2);
                auVar208 = FloatVectorAdd(pauVar97[5],auVar208,2);
                *(longlong *)pauVar97[5] = auVar208._0_8_;
                *(longlong *)(pauVar97[5] + 8) = auVar208._8_8_;
                *(longlong *)pauVar97[4] = auVar207._0_8_;
                *(longlong *)(pauVar97[4] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar16,pauVar94[6],2,0x20);
                auVar208 = FloatVectorMult(auVar16,pauVar94[7],2,0x20);
                auVar207 = FloatVectorAdd(pauVar97[6],auVar207,2);
                auVar208 = FloatVectorAdd(pauVar97[7],auVar208,2);
                *(longlong *)pauVar97[7] = auVar208._0_8_;
                *(longlong *)(pauVar97[7] + 8) = auVar208._8_8_;
                *(longlong *)pauVar97[6] = auVar207._0_8_;
                *(longlong *)(pauVar97[6] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar16,pauVar94[8],2,0x20);
                auVar208 = FloatVectorMult(auVar16,pauVar94[9],2,0x20);
                auVar207 = FloatVectorAdd(pauVar97[8],auVar207,2);
                auVar208 = FloatVectorAdd(pauVar97[9],auVar208,2);
                *(longlong *)pauVar97[9] = auVar208._0_8_;
                *(longlong *)(pauVar97[9] + 8) = auVar208._8_8_;
                *(longlong *)pauVar97[8] = auVar207._0_8_;
                *(longlong *)(pauVar97[8] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar16,pauVar94[10],2,0x20);
                auVar208 = FloatVectorMult(auVar16,pauVar94[0xb],2,0x20);
                auVar207 = FloatVectorAdd(pauVar97[10],auVar207,2);
                auVar208 = FloatVectorAdd(pauVar97[0xb],auVar208,2);
                *(longlong *)pauVar97[0xb] = auVar208._0_8_;
                *(longlong *)(pauVar97[0xb] + 8) = auVar208._8_8_;
                *(longlong *)pauVar97[10] = auVar207._0_8_;
                *(longlong *)(pauVar97[10] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar16,pauVar94[0xc],2,0x20);
                auVar208 = FloatVectorMult(auVar16,pauVar94[0xd],2,0x20);
                auVar207 = FloatVectorAdd(pauVar97[0xc],auVar207,2);
                auVar208 = FloatVectorAdd(pauVar97[0xd],auVar208,2);
                *(longlong *)pauVar97[0xd] = auVar208._0_8_;
                *(longlong *)(pauVar97[0xd] + 8) = auVar208._8_8_;
                *(longlong *)pauVar97[0xc] = auVar207._0_8_;
                *(longlong *)(pauVar97[0xc] + 8) = auVar207._8_8_;
                pauVar108 = pauVar94 + 0xe;
                pauVar99 = pauVar94 + 0xf;
                pauVar94 = pauVar94 + 0x10;
                auVar207 = FloatVectorMult(auVar16,*pauVar108,2,0x20);
                auVar208 = FloatVectorMult(auVar16,*pauVar99,2,0x20);
                pauVar99 = pauVar97 + 0x10;
                auVar207 = FloatVectorAdd(pauVar97[0xe],auVar207,2);
                auVar208 = FloatVectorAdd(pauVar97[0xf],auVar208,2);
                *(longlong *)pauVar97[0xf] = auVar208._0_8_;
                *(longlong *)(pauVar97[0xf] + 8) = auVar208._8_8_;
                *(longlong *)pauVar97[0xe] = auVar207._0_8_;
                *(longlong *)(pauVar97[0xe] + 8) = auVar207._8_8_;
                pauVar97 = pauVar99;
                pauVar108 = (undefined1 (*) [16])(puVar87 + uVar95);
              } while (pauVar99 != (undefined1 (*) [16])(puVar87 + uVar95));
            }
          }
          if (pauVar108 != pauVar96) {
            do {
              puVar87 = *pauVar94;
              pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
              *(float *)*pauVar108 = *(float *)*pauVar108 + auVar126._8_4_ * *(float *)puVar87;
              pauVar108 = (undefined1 (*) [16])(*pauVar108 + 4);
            } while ((undefined1 (*) [16])(*pauVar103 + iVar109 * iVar107 + (param_6 + param_3) * 4)
                     != pauVar108);
          }
        }
        iVar106 = iVar106 + 1;
        if (iVar106 == param_7) goto LAB_004416be;
        iVar107 = iVar107 + 4;
        auVar204._0_4_ = *param_1;
        local_80 = local_80 + -4;
      } while( true );
    }
    goto LAB_004416c2;
  }
  if (param_7 != 0) {
    auVar121._4_12_ = auVar203._4_12_;
    auVar121._0_4_ = 0x40800000;
    auVar122._12_4_ = auVar203._12_4_;
    auVar122._0_8_ = auVar121._0_8_;
    fVar117 = fVar110 + fVar110;
    auVar205._8_8_ = 0x4040000040000000;
    auVar205._0_8_ = 0x3f80000000000000;
    fVar119 = fVar110 * 0.0;
    uVar89 = param_6 & 0x3fffffc0;
    fVar115 = fVar110 * 4.0;
    auVar122._8_4_ = fVar110 * 8.0;
    auVar123._4_12_ = auVar122._4_12_;
    auVar123._0_4_ = fVar110 * 7.0;
    uVar74 = VectorGetElement(CONCAT44(fVar117,fVar110),0,4,0);
    auVar203 = VectorMultiply(auVar205,uVar74,4);
    local_78 = 0;
    auVar2._8_8_ = CONCAT44(fVar115,fVar115);
    auVar2._0_8_ = CONCAT44(fVar115,fVar115);
    iVar104 = 0;
    uVar1 = CONCAT44(auVar122._8_4_,auVar122._8_4_);
    auVar3._8_8_ = uVar1;
    auVar3._0_8_ = uVar1;
    do {
      iVar105 = *param_2;
      iVar106 = param_2[2];
      pauVar94 = (undefined1 (*) [16])(*param_4 + param_5 * 4 + iVar104 * param_4[2] * 4);
      pauVar108 = (undefined1 (*) [16])(iVar105 + param_3 * 4 + iVar106 * iVar104 * 4);
      pauVar103 = (undefined1 (*) [16])(*pauVar108 + param_6 * 4);
      fVar116 = auVar204._0_4_;
      if (cVar88 == '\0') {
        pauVar96 = pauVar108;
        if ((param_6 & 0x3fffffc0) != 0) {
          if (((uint)pauVar108 & 0xff) == ((uint)pauVar94 & 0xff)) {
            if (((uint)pauVar108 & 0xff) != 0) {
              pauVar97 = pauVar108 + 0x10;
              for (; pauVar96 != (undefined1 (*) [16])((uint)pauVar97 & 0xffffff00);
                  pauVar96 = (undefined1 (*) [16])(*pauVar96 + 4)) {
                puVar87 = *pauVar94;
                pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
                fVar116 = auVar204._0_4_;
                auVar204._0_4_ = fVar110 + fVar116;
                *(float *)*pauVar96 = *(float *)*pauVar96 + fVar116 * *(float *)puVar87;
                pauVar108 = (undefined1 (*) [16])((uint)pauVar97 & 0xffffff00);
              }
            }
            uVar1 = CONCAT44(auVar204._0_4_,auVar204._0_4_);
            auVar7._8_8_ = uVar1;
            auVar7._0_8_ = uVar1;
            pauVar96 = (undefined1 (*) [16])((uint)pauVar103 & 0xffffff00);
            auVar204 = FloatVectorAdd(auVar203,auVar7,2);
            while (pauVar108 != pauVar96) {
              auVar207 = FloatVectorMult(auVar204,*pauVar94,2,0x20);
              auVar207 = FloatVectorAdd(*pauVar108,auVar207,2);
              auVar208 = FloatVectorAdd(auVar2,auVar204,2);
              *(longlong *)*pauVar108 = auVar207._0_8_;
              *(longlong *)(*pauVar108 + 8) = auVar207._8_8_;
              auVar204 = FloatVectorMult(auVar208,pauVar94[1],2,0x20);
              auVar208 = FloatVectorAdd(auVar2,auVar208,2);
              auVar207 = FloatVectorAdd(pauVar108[1],auVar204,2);
              auVar204 = pauVar108[2];
              *(longlong *)pauVar108[1] = auVar207._0_8_;
              *(longlong *)(pauVar108[1] + 8) = auVar207._8_8_;
              auVar207 = FloatVectorMult(auVar208,pauVar94[2],2,0x20);
              auVar208 = FloatVectorAdd(auVar2,auVar208,2);
              auVar207 = FloatVectorAdd(auVar204,auVar207,2);
              auVar204 = pauVar108[3];
              *(longlong *)pauVar108[2] = auVar207._0_8_;
              *(longlong *)(pauVar108[2] + 8) = auVar207._8_8_;
              auVar207 = FloatVectorMult(auVar208,pauVar94[3],2,0x20);
              auVar208 = FloatVectorAdd(auVar2,auVar208,2);
              auVar204 = FloatVectorAdd(auVar204,auVar207,2);
              *(longlong *)pauVar108[3] = auVar204._0_8_;
              *(longlong *)(pauVar108[3] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar208,pauVar94[4],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar208,2);
              auVar204 = FloatVectorAdd(pauVar108[4],auVar204,2);
              *(longlong *)pauVar108[4] = auVar204._0_8_;
              *(longlong *)(pauVar108[4] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[5],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar207,2);
              auVar204 = FloatVectorAdd(pauVar108[5],auVar204,2);
              *(longlong *)pauVar108[5] = auVar204._0_8_;
              *(longlong *)(pauVar108[5] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[6],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar207,2);
              auVar204 = FloatVectorAdd(pauVar108[6],auVar204,2);
              *(longlong *)pauVar108[6] = auVar204._0_8_;
              *(longlong *)(pauVar108[6] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[7],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar207,2);
              auVar204 = FloatVectorAdd(pauVar108[7],auVar204,2);
              *(longlong *)pauVar108[7] = auVar204._0_8_;
              *(longlong *)(pauVar108[7] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[8],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar207,2);
              auVar204 = FloatVectorAdd(pauVar108[8],auVar204,2);
              *(longlong *)pauVar108[8] = auVar204._0_8_;
              *(longlong *)(pauVar108[8] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[9],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar207,2);
              auVar204 = FloatVectorAdd(pauVar108[9],auVar204,2);
              *(longlong *)pauVar108[9] = auVar204._0_8_;
              *(longlong *)(pauVar108[9] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[10],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar207,2);
              auVar204 = FloatVectorAdd(pauVar108[10],auVar204,2);
              *(longlong *)pauVar108[10] = auVar204._0_8_;
              *(longlong *)(pauVar108[10] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[0xb],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar207,2);
              auVar204 = FloatVectorAdd(pauVar108[0xb],auVar204,2);
              *(longlong *)pauVar108[0xb] = auVar204._0_8_;
              *(longlong *)(pauVar108[0xb] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[0xc],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar207,2);
              auVar204 = FloatVectorAdd(pauVar108[0xc],auVar204,2);
              *(longlong *)pauVar108[0xc] = auVar204._0_8_;
              *(longlong *)(pauVar108[0xc] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[0xd],2,0x20);
              auVar207 = FloatVectorAdd(auVar2,auVar207,2);
              auVar204 = FloatVectorAdd(pauVar108[0xd],auVar204,2);
              *(longlong *)pauVar108[0xd] = auVar204._0_8_;
              *(longlong *)(pauVar108[0xd] + 8) = auVar204._8_8_;
              auVar204 = FloatVectorMult(auVar207,pauVar94[0xe],2,0x20);
              auVar208 = FloatVectorAdd(auVar2,auVar207,2);
              auVar207 = FloatVectorAdd(pauVar108[0xe],auVar204,2);
              auVar204 = FloatVectorAdd(auVar2,auVar208,2);
              *(longlong *)pauVar108[0xe] = auVar207._0_8_;
              *(longlong *)(pauVar108[0xe] + 8) = auVar207._8_8_;
              pauVar97 = pauVar94 + 0xf;
              pauVar94 = pauVar94 + 0x10;
              auVar207 = FloatVectorMult(auVar208,*pauVar97,2,0x20);
              auVar207 = FloatVectorAdd(pauVar108[0xf],auVar207,2);
              *(longlong *)pauVar108[0xf] = auVar207._0_8_;
              *(longlong *)(pauVar108[0xf] + 8) = auVar207._8_8_;
              pauVar108 = pauVar108 + 0x10;
            }
          }
          else {
            auVar6._8_8_ = CONCAT44(fVar116,fVar116);
            auVar6._0_8_ = CONCAT44(fVar116,fVar116);
            auVar204 = FloatVectorAdd(auVar203,auVar6,2);
            if (uVar89 != 0) {
              pauVar96 = (undefined1 (*) [16])(*pauVar108 + uVar89 * 4);
              do {
                auVar208 = FloatVectorMult(auVar204,*pauVar94,2,0x20);
                auVar207 = pauVar108[1];
                auVar208 = FloatVectorAdd(*pauVar108,auVar208,2);
                auVar209 = FloatVectorAdd(auVar2,auVar204,2);
                *(longlong *)*pauVar108 = auVar208._0_8_;
                *(longlong *)(*pauVar108 + 8) = auVar208._8_8_;
                auVar204 = FloatVectorMult(auVar209,pauVar94[1],2,0x20);
                auVar208 = FloatVectorAdd(auVar2,auVar209,2);
                auVar207 = FloatVectorAdd(auVar207,auVar204,2);
                auVar204 = pauVar108[2];
                *(longlong *)pauVar108[1] = auVar207._0_8_;
                *(longlong *)(pauVar108[1] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar208,pauVar94[2],2,0x20);
                auVar208 = FloatVectorAdd(auVar2,auVar208,2);
                auVar207 = FloatVectorAdd(auVar204,auVar207,2);
                auVar204 = pauVar108[3];
                *(longlong *)pauVar108[2] = auVar207._0_8_;
                *(longlong *)(pauVar108[2] + 8) = auVar207._8_8_;
                auVar207 = FloatVectorMult(auVar208,pauVar94[3],2,0x20);
                auVar208 = FloatVectorAdd(auVar2,auVar208,2);
                auVar204 = FloatVectorAdd(auVar204,auVar207,2);
                *(longlong *)pauVar108[3] = auVar204._0_8_;
                *(longlong *)(pauVar108[3] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar208,pauVar94[4],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar208,2);
                auVar204 = FloatVectorAdd(pauVar108[4],auVar204,2);
                *(longlong *)pauVar108[4] = auVar204._0_8_;
                *(longlong *)(pauVar108[4] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[5],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar108[5],auVar204,2);
                *(longlong *)pauVar108[5] = auVar204._0_8_;
                *(longlong *)(pauVar108[5] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[6],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar108[6],auVar204,2);
                *(longlong *)pauVar108[6] = auVar204._0_8_;
                *(longlong *)(pauVar108[6] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[7],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar108[7],auVar204,2);
                *(longlong *)pauVar108[7] = auVar204._0_8_;
                *(longlong *)(pauVar108[7] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[8],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar108[8],auVar204,2);
                *(longlong *)pauVar108[8] = auVar204._0_8_;
                *(longlong *)(pauVar108[8] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[9],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar108[9],auVar204,2);
                *(longlong *)pauVar108[9] = auVar204._0_8_;
                *(longlong *)(pauVar108[9] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[10],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar108[10],auVar204,2);
                *(longlong *)pauVar108[10] = auVar204._0_8_;
                *(longlong *)(pauVar108[10] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[0xb],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar108[0xb],auVar204,2);
                *(longlong *)pauVar108[0xb] = auVar204._0_8_;
                *(longlong *)(pauVar108[0xb] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[0xc],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar108[0xc],auVar204,2);
                *(longlong *)pauVar108[0xc] = auVar204._0_8_;
                *(longlong *)(pauVar108[0xc] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[0xd],2,0x20);
                auVar207 = FloatVectorAdd(auVar2,auVar207,2);
                auVar204 = FloatVectorAdd(pauVar108[0xd],auVar204,2);
                *(longlong *)pauVar108[0xd] = auVar204._0_8_;
                *(longlong *)(pauVar108[0xd] + 8) = auVar204._8_8_;
                auVar204 = FloatVectorMult(auVar207,pauVar94[0xe],2,0x20);
                auVar208 = FloatVectorAdd(auVar2,auVar207,2);
                auVar207 = FloatVectorAdd(pauVar108[0xe],auVar204,2);
                auVar204 = FloatVectorAdd(auVar2,auVar208,2);
                *(longlong *)pauVar108[0xe] = auVar207._0_8_;
                *(longlong *)(pauVar108[0xe] + 8) = auVar207._8_8_;
                pauVar97 = pauVar94 + 0xf;
                pauVar94 = pauVar94 + 0x10;
                pauVar99 = pauVar108 + 0x10;
                auVar207 = FloatVectorMult(auVar208,*pauVar97,2,0x20);
                auVar207 = FloatVectorAdd(pauVar108[0xf],auVar207,2);
                *(longlong *)pauVar108[0xf] = auVar207._0_8_;
                *(longlong *)(pauVar108[0xf] + 8) = auVar207._8_8_;
                pauVar108 = pauVar99;
              } while (pauVar99 != pauVar96);
            }
          }
        }
        if (pauVar96 != pauVar103) {
          iVar105 = (iVar106 * local_78 - (int)pauVar96) + iVar105 + (param_6 + param_3) * 4;
          do {
            puVar87 = *pauVar94;
            iVar105 = iVar105 + -4;
            pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
            fVar116 = auVar204._0_4_;
            auVar204._0_4_ = fVar110 + fVar116;
            *(float *)*pauVar96 = *(float *)*pauVar96 + fVar116 * *(float *)puVar87;
            pauVar96 = (undefined1 (*) [16])(*pauVar96 + 4);
          } while (iVar105 != 0);
        }
      }
      else {
        pauVar96 = pauVar108;
        if ((param_6 & 0x3fffffc0) != 0) {
          if (((uint)pauVar108 & 0xff) == ((uint)pauVar94 & 0xff)) {
            if (((uint)pauVar108 & 0xff) == 0) {
              auVar123._4_4_ = fVar119 + fVar116;
              if (pauVar108 != (undefined1 (*) [16])((uint)pauVar103 & 0xffffff00))
              goto LAB_0043eb96;
            }
            else {
              pauVar97 = pauVar108 + 0x10;
              for (; fVar116 = auVar204._0_4_,
                  pauVar96 != (undefined1 (*) [16])((uint)pauVar97 & 0xffffff00);
                  pauVar96 = (undefined1 (*) [16])(*pauVar96 + 4)) {
                puVar87 = *pauVar94;
                pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
                auVar204._0_4_ = fVar110 + fVar116;
                *(float *)*pauVar96 = *(float *)*pauVar96 + fVar116 * *(float *)puVar87;
                pauVar108 = (undefined1 (*) [16])((uint)pauVar97 & 0xffffff00);
              }
              auVar123._4_4_ = fVar119 + fVar116;
              if (pauVar108 != (undefined1 (*) [16])((uint)pauVar103 & 0xffffff00)) {
LAB_0043eb96:
                pauVar96 = (undefined1 (*) [16])((uint)pauVar103 & 0xffffff00);
                fVar120 = auVar204._0_4_;
                auVar4._8_8_ = CONCAT44(fVar120,fVar120);
                auVar4._0_8_ = CONCAT44(fVar120,fVar120);
                fVar116 = fVar110 * 5.0 + fVar120;
                fVar118 = fVar110 * 6.0 + fVar120;
                fVar120 = auVar123._0_4_ + fVar120;
                auVar75._4_4_ = fVar117;
                auVar75._0_4_ = fVar110;
                auVar75._8_4_ = fVar110 * 3.0;
                auVar75._12_4_ = fVar115;
                auVar207 = FloatVectorAdd(auVar75,auVar4,2);
                do {
                  fVar112 = *(float *)*pauVar94;
                  fVar114 = *(float *)(pauVar94[1] + 4);
                  fVar184 = auVar123._8_4_;
                  auVar130._4_12_ = auVar204._4_12_;
                  auVar130._0_4_ = fVar184 + auVar123._4_4_;
                  fVar162 = *(float *)(pauVar94[1] + 8);
                  fVar185 = *(float *)(pauVar94[1] + 0xc);
                  auVar208 = FloatVectorAdd(auVar3,auVar207,2);
                  fVar129 = *(float *)*pauVar108;
                  fVar186 = *(float *)(pauVar108[1] + 4);
                  auVar204 = FloatVectorMult(auVar207,*(undefined1 (*) [16])(*pauVar94 + 4),2,0x20);
                  fVar188 = *(float *)(pauVar108[1] + 8);
                  fVar183 = *(float *)(pauVar108[1] + 0xc);
                  auVar18._16_16_ = auVar130;
                  auVar18._0_16_ = auVar130;
                  auVar19._0_16_ = auVar18._4_16_;
                  fVar190 = fVar184 + fVar120;
                  auVar204 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar108 + 4),auVar204,2);
                  auVar19._16_16_ = auVar208;
                  fVar189 = fVar184 + fVar118;
                  fVar187 = fVar184 + fVar116;
                  *(longlong *)*(undefined1 (*) [16])(*pauVar108 + 4) = auVar204._0_8_;
                  *(longlong *)(*pauVar108 + 0xc) = auVar204._8_8_;
                  *(float *)*pauVar108 = fVar129 + auVar123._4_4_ * fVar112;
                  *(float *)(pauVar108[1] + 4) = fVar186 + fVar116 * fVar114;
                  *(float *)(pauVar108[1] + 8) = fVar188 + fVar118 * fVar162;
                  *(float *)(pauVar108[1] + 0xc) = fVar183 + fVar120 * fVar185;
                  auVar204 = FloatVectorAdd(auVar3,auVar208,2);
                  auVar191._4_12_ = auVar208._4_12_;
                  auVar191._0_4_ = fVar184 + auVar130._0_4_;
                  auVar207 = FloatVectorMult(auVar19._12_16_,pauVar94[2],2,0x20);
                  auVar131._12_4_ = fVar184 + fVar190;
                  auVar79._4_4_ = fVar187;
                  auVar79._0_4_ = auVar208._12_4_;
                  auVar79._8_4_ = fVar189;
                  auVar79._12_4_ = fVar190;
                  auVar208 = FloatVectorMult(auVar79,pauVar94[3],2,0x20);
                  auVar131._0_8_ = auVar130._0_8_;
                  auVar131._8_4_ = fVar184 + fVar189;
                  auVar132._8_8_ = auVar131._8_8_;
                  auVar132._4_4_ = fVar184 + fVar187;
                  auVar132._0_4_ = auVar130._0_4_;
                  auVar207 = FloatVectorAdd(pauVar108[2],auVar207,2);
                  auVar20._16_16_ = auVar191;
                  auVar20._0_16_ = auVar191;
                  auVar21._0_16_ = auVar20._4_16_;
                  auVar208 = FloatVectorAdd(pauVar108[3],auVar208,2);
                  *(longlong *)pauVar108[3] = auVar208._0_8_;
                  *(longlong *)(pauVar108[3] + 8) = auVar208._8_8_;
                  auVar133._4_12_ = auVar132._4_12_;
                  auVar133._0_4_ = auVar204._12_4_;
                  fVar116 = fVar184 + auVar191._0_4_;
                  *(longlong *)pauVar108[2] = auVar207._0_8_;
                  *(longlong *)(pauVar108[2] + 8) = auVar207._8_8_;
                  auVar207 = FloatVectorAdd(auVar3,auVar204,2);
                  auVar21._16_16_ = auVar204;
                  auVar163._12_4_ = fVar184 + auVar131._12_4_;
                  auVar163._0_8_ = auVar204._0_8_;
                  auVar163._8_4_ = fVar184 + auVar131._8_4_;
                  auVar208 = FloatVectorMult(auVar21._12_16_,pauVar94[4],2,0x20);
                  auVar164._8_8_ = auVar163._8_8_;
                  auVar164._4_4_ = fVar184 + auVar132._4_4_;
                  auVar209 = FloatVectorMult(auVar133,pauVar94[5],2,0x20);
                  auVar164._0_4_ = auVar207._12_4_;
                  auVar134._12_4_ = fVar184 + auVar163._12_4_;
                  auVar208 = FloatVectorAdd(pauVar108[4],auVar208,2);
                  auVar22._20_4_ = fVar187;
                  auVar22._16_4_ = fVar116;
                  auVar22._24_4_ = fVar189;
                  auVar22._28_4_ = fVar190;
                  auVar22._4_4_ = fVar187;
                  auVar22._0_4_ = fVar116;
                  auVar22._8_4_ = fVar189;
                  auVar22._12_4_ = fVar190;
                  auVar23._0_16_ = auVar22._4_16_;
                  auVar209 = FloatVectorAdd(pauVar108[5],auVar209,2);
                  *(longlong *)pauVar108[5] = auVar209._0_8_;
                  *(longlong *)(pauVar108[5] + 8) = auVar209._8_8_;
                  fVar116 = fVar184 + fVar116;
                  auVar134._0_8_ = auVar133._0_8_;
                  auVar134._8_4_ = fVar184 + auVar163._8_4_;
                  *(longlong *)pauVar108[4] = auVar208._0_8_;
                  *(longlong *)(pauVar108[4] + 8) = auVar208._8_8_;
                  auVar135._8_8_ = auVar134._8_8_;
                  auVar135._4_4_ = fVar184 + auVar164._4_4_;
                  auVar135._0_4_ = auVar204._12_4_;
                  auVar23._16_16_ = auVar207;
                  auVar204 = FloatVectorAdd(auVar3,auVar207,2);
                  auVar208 = FloatVectorMult(auVar23._12_16_,pauVar94[6],2,0x20);
                  auVar209 = FloatVectorMult(auVar164,pauVar94[7],2,0x20);
                  auVar136._4_12_ = auVar135._4_12_;
                  auVar136._0_4_ = auVar204._12_4_;
                  auVar165._12_4_ = fVar184 + auVar134._12_4_;
                  auVar208 = FloatVectorAdd(pauVar108[6],auVar208,2);
                  auVar24._20_4_ = fVar187;
                  auVar24._16_4_ = fVar116;
                  auVar24._24_4_ = fVar189;
                  auVar24._28_4_ = fVar190;
                  auVar24._4_4_ = fVar187;
                  auVar24._0_4_ = fVar116;
                  auVar24._8_4_ = fVar189;
                  auVar24._12_4_ = fVar190;
                  auVar25._0_16_ = auVar24._4_16_;
                  auVar209 = FloatVectorAdd(pauVar108[7],auVar209,2);
                  *(longlong *)pauVar108[7] = auVar209._0_8_;
                  *(longlong *)(pauVar108[7] + 8) = auVar209._8_8_;
                  fVar116 = fVar184 + fVar116;
                  auVar165._0_8_ = auVar164._0_8_;
                  auVar165._8_4_ = fVar184 + auVar134._8_4_;
                  *(longlong *)pauVar108[6] = auVar208._0_8_;
                  *(longlong *)(pauVar108[6] + 8) = auVar208._8_8_;
                  auVar166._8_8_ = auVar165._8_8_;
                  auVar166._4_4_ = fVar184 + auVar135._4_4_;
                  auVar166._0_4_ = auVar207._12_4_;
                  auVar25._16_16_ = auVar204;
                  auVar204 = FloatVectorAdd(auVar3,auVar204,2);
                  auVar207 = FloatVectorMult(auVar25._12_16_,pauVar94[8],2,0x20);
                  auVar208 = FloatVectorMult(auVar136,pauVar94[9],2,0x20);
                  auVar167._4_12_ = auVar166._4_12_;
                  auVar167._0_4_ = auVar204._12_4_;
                  auVar137._0_4_ = fVar184 + fVar116;
                  auVar137._4_12_ = auVar136._4_12_;
                  auVar207 = FloatVectorAdd(pauVar108[8],auVar207,2);
                  auVar26._20_4_ = fVar187;
                  auVar26._16_4_ = fVar116;
                  auVar26._24_4_ = fVar189;
                  auVar26._28_4_ = fVar190;
                  auVar26._4_4_ = fVar187;
                  auVar26._0_4_ = fVar116;
                  auVar26._8_4_ = fVar189;
                  auVar26._12_4_ = fVar190;
                  auVar27._0_16_ = auVar26._4_16_;
                  auVar208 = FloatVectorAdd(pauVar108[9],auVar208,2);
                  *(longlong *)pauVar108[9] = auVar208._0_8_;
                  *(longlong *)(pauVar108[9] + 8) = auVar208._8_8_;
                  *(longlong *)pauVar108[8] = auVar207._0_8_;
                  *(longlong *)(pauVar108[8] + 8) = auVar207._8_8_;
                  auVar27._16_16_ = auVar204;
                  auVar208 = FloatVectorAdd(auVar3,auVar204,2);
                  auVar204 = FloatVectorMult(auVar27._12_16_,pauVar94[10],2,0x20);
                  auVar210 = FloatVectorMult(auVar167,pauVar94[0xb],2,0x20);
                  auVar207 = FloatVectorAdd(auVar3,auVar208,2);
                  auVar209 = FloatVectorAdd(pauVar108[10],auVar204,2);
                  auVar28._16_16_ = auVar137;
                  auVar28._0_16_ = auVar137;
                  auVar29._0_16_ = auVar28._4_16_;
                  auVar210 = FloatVectorAdd(pauVar108[0xb],auVar210,2);
                  auVar29._16_16_ = auVar208;
                  auVar204._0_4_ = fVar184 + auVar137._0_4_;
                  auVar204._4_12_ = auVar136._4_12_;
                  *(longlong *)pauVar108[0xb] = auVar210._0_8_;
                  *(longlong *)(pauVar108[0xb] + 8) = auVar210._8_8_;
                  auVar192._12_4_ = fVar184 + fVar184 + auVar165._12_4_;
                  auVar192._0_8_ = auVar208._0_8_;
                  auVar192._8_4_ = fVar184 + fVar184 + auVar165._8_4_;
                  *(longlong *)pauVar108[10] = auVar209._0_8_;
                  *(longlong *)(pauVar108[10] + 8) = auVar209._8_8_;
                  auVar193._8_8_ = auVar192._8_8_;
                  auVar193._4_4_ = fVar184 + fVar184 + auVar166._4_4_;
                  auVar193._0_4_ = auVar207._12_4_;
                  auVar209 = FloatVectorMult(auVar29._12_16_,pauVar94[0xc],2,0x20);
                  fVar120 = fVar184 + auVar192._12_4_;
                  auVar80._4_4_ = fVar184 + auVar166._4_4_;
                  auVar80._0_4_ = auVar208._12_4_;
                  auVar80._8_4_ = fVar184 + auVar165._8_4_;
                  auVar80._12_4_ = fVar184 + auVar165._12_4_;
                  auVar210 = FloatVectorMult(auVar80,pauVar94[0xd],2,0x20);
                  fVar118 = fVar184 + auVar192._8_4_;
                  fVar116 = fVar184 + auVar193._4_4_;
                  auVar208 = FloatVectorAdd(pauVar108[0xc],auVar209,2);
                  auVar30._16_16_ = auVar204;
                  auVar30._0_16_ = auVar204;
                  auVar31._0_16_ = auVar30._4_16_;
                  auVar209 = FloatVectorAdd(pauVar108[0xd],auVar210,2);
                  *(longlong *)pauVar108[0xd] = auVar209._0_8_;
                  *(longlong *)(pauVar108[0xd] + 8) = auVar209._8_8_;
                  auVar123._4_4_ = fVar184 + auVar204._0_4_;
                  *(longlong *)pauVar108[0xc] = auVar208._0_8_;
                  *(longlong *)(pauVar108[0xc] + 8) = auVar208._8_8_;
                  pauVar97 = pauVar94 + 0xe;
                  pauVar99 = pauVar94 + 0xf;
                  pauVar94 = pauVar94 + 0x10;
                  auVar31._16_16_ = auVar207;
                  auVar208 = FloatVectorMult(auVar31._12_16_,*pauVar97,2,0x20);
                  auVar209 = FloatVectorMult(auVar193,*pauVar99,2,0x20);
                  pauVar97 = pauVar108 + 0x10;
                  auVar210 = FloatVectorAdd(pauVar108[0xe],auVar208,2);
                  auVar207 = FloatVectorAdd(auVar3,auVar207,2);
                  auVar208 = FloatVectorAdd(pauVar108[0xf],auVar209,2);
                  *(longlong *)pauVar108[0xf] = auVar208._0_8_;
                  *(longlong *)(pauVar108[0xf] + 8) = auVar208._8_8_;
                  *(longlong *)pauVar108[0xe] = auVar210._0_8_;
                  *(longlong *)(pauVar108[0xe] + 8) = auVar210._8_8_;
                  pauVar108 = pauVar97;
                } while (pauVar97 != pauVar96);
                auVar204._0_4_ = auVar123._4_4_;
                goto joined_r0x0043f47e;
              }
            }
            auVar204._0_4_ = (float)auVar123._4_4_;
            pauVar96 = pauVar108;
          }
          else {
            fVar118 = fVar119 + fVar116;
            if (uVar89 == 0) {
              auVar204._0_4_ = fVar118;
            }
            else {
              auVar5._8_8_ = CONCAT44(fVar116,fVar116);
              auVar5._0_8_ = CONCAT44(fVar116,fVar116);
              fVar120 = fVar110 * 5.0 + fVar116;
              fVar112 = fVar110 * 6.0 + fVar116;
              pauVar96 = (undefined1 (*) [16])(*pauVar108 + uVar89 * 4);
              auVar123._4_4_ = auVar123._0_4_ + fVar116;
              auVar76._4_4_ = fVar117;
              auVar76._0_4_ = fVar110;
              auVar76._8_4_ = fVar110 * 3.0;
              auVar76._12_4_ = fVar115;
              auVar207 = FloatVectorAdd(auVar76,auVar5,2);
              do {
                fVar185 = *(float *)(pauVar94[1] + 8);
                fVar116 = auVar123._8_4_;
                auVar138._4_12_ = auVar204._4_12_;
                auVar138._0_4_ = fVar116 + fVar118;
                fVar188 = *(float *)(pauVar94[1] + 0xc);
                fVar162 = *(float *)(pauVar94[1] + 4);
                fVar114 = *(float *)*pauVar94;
                fVar183 = *(float *)(pauVar108[1] + 8);
                auVar208 = FloatVectorAdd(auVar3,auVar207,2);
                fVar186 = *(float *)(pauVar108[1] + 0xc);
                auVar204 = FloatVectorMult(auVar207,*(undefined1 (*) [16])(*pauVar94 + 4),2,0x20);
                fVar184 = *(float *)(pauVar108[1] + 4);
                fVar129 = *(float *)*pauVar108;
                fVar190 = fVar116 + auVar123._4_4_;
                fVar189 = fVar116 + fVar112;
                auVar32._16_16_ = auVar138;
                auVar32._0_16_ = auVar138;
                auVar33._0_16_ = auVar32._4_16_;
                auVar204 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar108 + 4),auVar204,2);
                auVar33._16_16_ = auVar208;
                fVar187 = fVar116 + fVar120;
                *(longlong *)*(undefined1 (*) [16])(*pauVar108 + 4) = auVar204._0_8_;
                *(longlong *)(*pauVar108 + 0xc) = auVar204._8_8_;
                *(float *)(pauVar108[1] + 8) = fVar183 + fVar112 * fVar185;
                *(float *)(pauVar108[1] + 4) = fVar184 + fVar120 * fVar162;
                auVar204 = FloatVectorAdd(auVar3,auVar208,2);
                *(float *)*pauVar108 = fVar129 + fVar118 * fVar114;
                *(float *)(pauVar108[1] + 0xc) = fVar186 + auVar123._4_4_ * fVar188;
                auVar194._4_12_ = auVar208._4_12_;
                auVar194._0_4_ = fVar116 + auVar138._0_4_;
                auVar139._12_4_ = fVar116 + fVar190;
                auVar207 = FloatVectorMult(auVar33._12_16_,pauVar94[2],2,0x20);
                auVar139._0_8_ = auVar138._0_8_;
                auVar139._8_4_ = fVar116 + fVar189;
                auVar81._4_4_ = fVar187;
                auVar81._0_4_ = auVar208._12_4_;
                auVar81._8_4_ = fVar189;
                auVar81._12_4_ = fVar190;
                auVar209 = FloatVectorMult(auVar81,pauVar94[3],2,0x20);
                auVar140._8_8_ = auVar139._8_8_;
                auVar140._4_4_ = fVar116 + fVar187;
                auVar140._0_4_ = auVar138._0_4_;
                auVar141._4_12_ = auVar140._4_12_;
                auVar141._0_4_ = auVar204._12_4_;
                auVar208 = FloatVectorAdd(pauVar108[2],auVar207,2);
                auVar34._16_16_ = auVar194;
                auVar34._0_16_ = auVar194;
                auVar35._0_16_ = auVar34._4_16_;
                auVar207 = FloatVectorAdd(pauVar108[3],auVar209,2);
                *(longlong *)pauVar108[3] = auVar207._0_8_;
                *(longlong *)(pauVar108[3] + 8) = auVar207._8_8_;
                fVar118 = fVar116 + auVar194._0_4_;
                auVar207 = FloatVectorAdd(auVar3,auVar204,2);
                *(longlong *)pauVar108[2] = auVar208._0_8_;
                *(longlong *)(pauVar108[2] + 8) = auVar208._8_8_;
                auVar35._16_16_ = auVar204;
                auVar168._12_4_ = fVar116 + auVar139._12_4_;
                auVar168._0_8_ = auVar204._0_8_;
                auVar168._8_4_ = fVar116 + auVar139._8_4_;
                auVar169._8_8_ = auVar168._8_8_;
                auVar169._4_4_ = fVar116 + auVar140._4_4_;
                auVar208 = FloatVectorMult(auVar35._12_16_,pauVar94[4],2,0x20);
                auVar169._0_4_ = auVar207._12_4_;
                auVar209 = FloatVectorMult(auVar141,pauVar94[5],2,0x20);
                auVar142._12_4_ = fVar116 + auVar168._12_4_;
                auVar142._0_8_ = auVar141._0_8_;
                auVar142._8_4_ = fVar116 + auVar168._8_4_;
                auVar208 = FloatVectorAdd(pauVar108[4],auVar208,2);
                auVar36._20_4_ = fVar187;
                auVar36._16_4_ = fVar118;
                auVar36._24_4_ = fVar189;
                auVar36._28_4_ = fVar190;
                auVar36._4_4_ = fVar187;
                auVar36._0_4_ = fVar118;
                auVar36._8_4_ = fVar189;
                auVar36._12_4_ = fVar190;
                auVar37._0_16_ = auVar36._4_16_;
                auVar209 = FloatVectorAdd(pauVar108[5],auVar209,2);
                *(longlong *)pauVar108[5] = auVar209._0_8_;
                *(longlong *)(pauVar108[5] + 8) = auVar209._8_8_;
                fVar118 = fVar116 + fVar118;
                auVar143._8_8_ = auVar142._8_8_;
                auVar143._4_4_ = fVar116 + auVar169._4_4_;
                auVar143._0_4_ = auVar204._12_4_;
                *(longlong *)pauVar108[4] = auVar208._0_8_;
                *(longlong *)(pauVar108[4] + 8) = auVar208._8_8_;
                auVar37._16_16_ = auVar207;
                auVar204 = FloatVectorAdd(auVar3,auVar207,2);
                auVar208 = FloatVectorMult(auVar37._12_16_,pauVar94[6],2,0x20);
                auVar209 = FloatVectorMult(auVar169,pauVar94[7],2,0x20);
                auVar144._4_12_ = auVar143._4_12_;
                auVar144._0_4_ = auVar204._12_4_;
                auVar170._12_4_ = fVar116 + auVar142._12_4_;
                auVar208 = FloatVectorAdd(pauVar108[6],auVar208,2);
                auVar38._20_4_ = fVar187;
                auVar38._16_4_ = fVar118;
                auVar38._24_4_ = fVar189;
                auVar38._28_4_ = fVar190;
                auVar38._4_4_ = fVar187;
                auVar38._0_4_ = fVar118;
                auVar38._8_4_ = fVar189;
                auVar38._12_4_ = fVar190;
                auVar39._0_16_ = auVar38._4_16_;
                auVar209 = FloatVectorAdd(pauVar108[7],auVar209,2);
                *(longlong *)pauVar108[7] = auVar209._0_8_;
                *(longlong *)(pauVar108[7] + 8) = auVar209._8_8_;
                fVar118 = fVar116 + fVar118;
                auVar170._0_8_ = auVar169._0_8_;
                auVar170._8_4_ = fVar116 + auVar142._8_4_;
                *(longlong *)pauVar108[6] = auVar208._0_8_;
                *(longlong *)(pauVar108[6] + 8) = auVar208._8_8_;
                auVar171._8_8_ = auVar170._8_8_;
                auVar171._4_4_ = fVar116 + auVar143._4_4_;
                auVar171._0_4_ = auVar207._12_4_;
                auVar39._16_16_ = auVar204;
                auVar204 = FloatVectorAdd(auVar3,auVar204,2);
                auVar207 = FloatVectorMult(auVar39._12_16_,pauVar94[8],2,0x20);
                auVar208 = FloatVectorMult(auVar144,pauVar94[9],2,0x20);
                auVar172._4_12_ = auVar171._4_12_;
                auVar172._0_4_ = auVar204._12_4_;
                auVar145._0_4_ = fVar116 + fVar118;
                auVar145._4_12_ = auVar144._4_12_;
                auVar207 = FloatVectorAdd(pauVar108[8],auVar207,2);
                auVar40._20_4_ = fVar187;
                auVar40._16_4_ = fVar118;
                auVar40._24_4_ = fVar189;
                auVar40._28_4_ = fVar190;
                auVar40._4_4_ = fVar187;
                auVar40._0_4_ = fVar118;
                auVar40._8_4_ = fVar189;
                auVar40._12_4_ = fVar190;
                auVar41._0_16_ = auVar40._4_16_;
                auVar208 = FloatVectorAdd(pauVar108[9],auVar208,2);
                *(longlong *)pauVar108[9] = auVar208._0_8_;
                *(longlong *)(pauVar108[9] + 8) = auVar208._8_8_;
                *(longlong *)pauVar108[8] = auVar207._0_8_;
                *(longlong *)(pauVar108[8] + 8) = auVar207._8_8_;
                auVar41._16_16_ = auVar204;
                auVar208 = FloatVectorAdd(auVar3,auVar204,2);
                auVar204 = FloatVectorMult(auVar41._12_16_,pauVar94[10],2,0x20);
                auVar210 = FloatVectorMult(auVar172,pauVar94[0xb],2,0x20);
                auVar207 = FloatVectorAdd(auVar3,auVar208,2);
                auVar209 = FloatVectorAdd(pauVar108[10],auVar204,2);
                auVar42._16_16_ = auVar145;
                auVar42._0_16_ = auVar145;
                auVar43._0_16_ = auVar42._4_16_;
                auVar210 = FloatVectorAdd(pauVar108[0xb],auVar210,2);
                auVar43._16_16_ = auVar208;
                auVar204._0_4_ = fVar116 + auVar145._0_4_;
                auVar204._4_12_ = auVar144._4_12_;
                *(longlong *)pauVar108[0xb] = auVar210._0_8_;
                *(longlong *)(pauVar108[0xb] + 8) = auVar210._8_8_;
                auVar195._12_4_ = fVar116 + fVar116 + auVar170._12_4_;
                auVar195._0_8_ = auVar208._0_8_;
                auVar195._8_4_ = fVar116 + fVar116 + auVar170._8_4_;
                *(longlong *)pauVar108[10] = auVar209._0_8_;
                *(longlong *)(pauVar108[10] + 8) = auVar209._8_8_;
                auVar196._8_8_ = auVar195._8_8_;
                auVar196._4_4_ = fVar116 + fVar116 + auVar171._4_4_;
                auVar196._0_4_ = auVar207._12_4_;
                auVar209 = FloatVectorMult(auVar43._12_16_,pauVar94[0xc],2,0x20);
                auVar123._4_4_ = fVar116 + auVar195._12_4_;
                auVar82._4_4_ = fVar116 + auVar171._4_4_;
                auVar82._0_4_ = auVar208._12_4_;
                auVar82._8_4_ = fVar116 + auVar170._8_4_;
                auVar82._12_4_ = fVar116 + auVar170._12_4_;
                auVar210 = FloatVectorMult(auVar82,pauVar94[0xd],2,0x20);
                fVar112 = fVar116 + auVar195._8_4_;
                fVar120 = fVar116 + auVar196._4_4_;
                auVar208 = FloatVectorAdd(pauVar108[0xc],auVar209,2);
                auVar44._16_16_ = auVar204;
                auVar44._0_16_ = auVar204;
                auVar45._0_16_ = auVar44._4_16_;
                auVar209 = FloatVectorAdd(pauVar108[0xd],auVar210,2);
                *(longlong *)pauVar108[0xd] = auVar209._0_8_;
                *(longlong *)(pauVar108[0xd] + 8) = auVar209._8_8_;
                fVar118 = fVar116 + auVar204._0_4_;
                *(longlong *)pauVar108[0xc] = auVar208._0_8_;
                *(longlong *)(pauVar108[0xc] + 8) = auVar208._8_8_;
                pauVar97 = pauVar94 + 0xe;
                pauVar99 = pauVar94 + 0xf;
                pauVar94 = pauVar94 + 0x10;
                auVar45._16_16_ = auVar207;
                auVar208 = FloatVectorMult(auVar45._12_16_,*pauVar97,2,0x20);
                auVar209 = FloatVectorMult(auVar196,*pauVar99,2,0x20);
                pauVar97 = pauVar108 + 0x10;
                auVar210 = FloatVectorAdd(pauVar108[0xe],auVar208,2);
                auVar207 = FloatVectorAdd(auVar3,auVar207,2);
                auVar208 = FloatVectorAdd(pauVar108[0xf],auVar209,2);
                *(longlong *)pauVar108[0xf] = auVar208._0_8_;
                *(longlong *)(pauVar108[0xf] + 8) = auVar208._8_8_;
                *(longlong *)pauVar108[0xe] = auVar210._0_8_;
                *(longlong *)(pauVar108[0xe] + 8) = auVar210._8_8_;
                pauVar108 = pauVar97;
              } while (pauVar97 != pauVar96);
              auVar204._0_4_ = fVar118;
            }
          }
        }
joined_r0x0043f47e:
        if (pauVar96 != pauVar103) {
          iVar105 = (iVar106 * local_78 - (int)pauVar96) + iVar105 + (param_6 + param_3) * 4;
          do {
            puVar87 = *pauVar94;
            iVar105 = iVar105 + -4;
            pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
            fVar116 = auVar204._0_4_;
            auVar204._0_4_ = fVar110 + fVar116;
            *(float *)*pauVar96 = *(float *)*pauVar96 + fVar116 * *(float *)puVar87;
            pauVar96 = (undefined1 (*) [16])(*pauVar96 + 4);
          } while (iVar105 != 0);
        }
      }
      if (iVar104 + 1 == param_7) goto LAB_0044169e;
      iVar104 = iVar104 + 1;
      local_78 = local_78 + 4;
      auVar204._0_4_ = *param_1;
    } while( true );
  }
LAB_004416a6:
  *param_1 = auVar204._0_4_;
  param_1[2] = fVar115 - fVar111;
  return;
LAB_0044169e:
  fVar115 = param_1[2];
  goto LAB_004416a6;
LAB_004416be:
  fVar117 = param_1[1];
LAB_004416c2:
  *param_1 = fVar117;
  param_1[2] = 0.0;
  return;
}


