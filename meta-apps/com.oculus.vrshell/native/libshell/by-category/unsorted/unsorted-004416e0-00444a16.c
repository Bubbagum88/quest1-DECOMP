// unsorted part 42 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004416e0  FUN_004416e0  [none]
//   00444a16  FUN_00444a16  [none]

// ==== 004416e0  FUN_004416e0  size=13034

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_004416e0(float *param_1,int *param_2,int param_3,int *param_4,int param_5,uint param_6,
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
  undefined1 auVar18 [16];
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
  undefined1 auVar74 [32];
  undefined4 uVar75;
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
  undefined1 auVar87 [16];
  undefined1 *puVar88;
  char cVar89;
  int *piVar90;
  int iVar91;
  uint uVar92;
  undefined1 (*pauVar93) [16];
  undefined1 (*pauVar94) [16];
  uint uVar95;
  undefined1 (*pauVar96) [16];
  undefined1 (*pauVar97) [16];
  uint uVar98;
  undefined1 (*pauVar99) [16];
  int iVar100;
  undefined1 (*pauVar101) [16];
  undefined1 (*pauVar102) [16];
  uint in_fpscr;
  float fVar103;
  float fVar104;
  float fVar105;
  uint uVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar120;
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 in_q4 [16];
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
  float fVar153;
  float fVar174;
  float fVar176;
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  float fVar175;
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
  float fVar177;
  float fVar178;
  float fVar179;
  float fVar180;
  float fVar181;
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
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
  
  cVar89 = DAT_006ec9df;
  auVar196._4_12_ = in_q4._4_12_;
  auVar196._0_4_ = *param_1;
  fVar110 = param_1[1];
  if (auVar196._0_4_ == fVar110) {
    if (auVar196._0_4_ == 1.0) {
      if (param_7 != 0) {
        uVar95 = param_6 & 0x3fffffc0;
        iVar100 = 0;
        do {
          piVar90 = (int *)*param_2;
          if (piVar90 == (int *)0x0) {
            if (param_2[1] == 0) {
              if (param_2[2] == 0) {
                iVar91 = 0;
              }
              else {
                iVar91 = *(int *)(param_2[2] + iVar100 * 4);
              }
            }
            else {
              iVar91 = param_2[1] + iVar100 * 4;
            }
          }
          else {
            iVar91 = *piVar90 + piVar90[2] * iVar100 * 4;
          }
          pauVar101 = (undefined1 (*) [16])(iVar91 + param_3 * 4);
          pauVar97 = (undefined1 (*) [16])(*param_4 + param_5 * 4 + param_4[2] * iVar100 * 4);
          pauVar102 = (undefined1 (*) [16])(*pauVar101 + param_6 * 4);
          if (cVar89 == '\0') {
            pauVar94 = pauVar101;
            if ((param_6 & 0x3fffffc0) != 0) {
              uVar92 = (uint)pauVar101 & 0xff;
              if (uVar92 == ((uint)pauVar97 & 0xff)) {
                pauVar93 = (undefined1 (*) [16])0x0;
                if (uVar92 != 0) {
                  pauVar93 = (undefined1 (*) [16])((uint)(pauVar101 + 0x10) & 0xffffff00);
                }
                if (uVar92 != 0 && pauVar101 != pauVar93) {
                  do {
                    puVar88 = *pauVar97;
                    pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
                    *(float *)*pauVar101 = *(float *)*pauVar101 + *(float *)puVar88;
                    pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                  } while (pauVar93 != pauVar101);
                  if (pauVar93 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00))
                  goto LAB_0044185a;
                }
                else {
                  pauVar93 = pauVar101;
                  if (pauVar101 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00)) {
LAB_0044185a:
                    do {
                      pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                      auVar196 = FloatVectorAdd(*pauVar93,*pauVar97,2);
                      *(longlong *)*pauVar93 = auVar196._0_8_;
                      *(longlong *)(*pauVar93 + 8) = auVar196._8_8_;
                      auVar195 = FloatVectorAdd(pauVar93[1],pauVar97[1],2);
                      auVar196 = pauVar93[2];
                      *(longlong *)pauVar93[1] = auVar195._0_8_;
                      *(longlong *)(pauVar93[1] + 8) = auVar195._8_8_;
                      auVar196 = FloatVectorAdd(auVar196,pauVar97[2],2);
                      *(longlong *)pauVar93[2] = auVar196._0_8_;
                      *(longlong *)(pauVar93[2] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[3],pauVar97[3],2);
                      *(longlong *)pauVar93[3] = auVar196._0_8_;
                      *(longlong *)(pauVar93[3] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[4],pauVar97[4],2);
                      *(longlong *)pauVar93[4] = auVar196._0_8_;
                      *(longlong *)(pauVar93[4] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[5],pauVar97[5],2);
                      *(longlong *)pauVar93[5] = auVar196._0_8_;
                      *(longlong *)(pauVar93[5] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[6],pauVar97[6],2);
                      *(longlong *)pauVar93[6] = auVar196._0_8_;
                      *(longlong *)(pauVar93[6] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[7],pauVar97[7],2);
                      *(longlong *)pauVar93[7] = auVar196._0_8_;
                      *(longlong *)(pauVar93[7] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[8],pauVar97[8],2);
                      *(longlong *)pauVar93[8] = auVar196._0_8_;
                      *(longlong *)(pauVar93[8] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[9],pauVar97[9],2);
                      *(longlong *)pauVar93[9] = auVar196._0_8_;
                      *(longlong *)(pauVar93[9] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[10],pauVar97[10],2);
                      *(longlong *)pauVar93[10] = auVar196._0_8_;
                      *(longlong *)(pauVar93[10] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[0xb],pauVar97[0xb],2);
                      *(longlong *)pauVar93[0xb] = auVar196._0_8_;
                      *(longlong *)(pauVar93[0xb] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[0xc],pauVar97[0xc],2);
                      *(longlong *)pauVar93[0xc] = auVar196._0_8_;
                      *(longlong *)(pauVar93[0xc] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[0xd],pauVar97[0xd],2);
                      *(longlong *)pauVar93[0xd] = auVar196._0_8_;
                      *(longlong *)(pauVar93[0xd] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar93[0xe],pauVar97[0xe],2);
                      *(longlong *)pauVar93[0xe] = auVar196._0_8_;
                      *(longlong *)(pauVar93[0xe] + 8) = auVar196._8_8_;
                      pauVar101 = pauVar97 + 0xf;
                      pauVar97 = pauVar97 + 0x10;
                      pauVar96 = pauVar93 + 0x10;
                      auVar196 = FloatVectorAdd(pauVar93[0xf],*pauVar101,2);
                      *(longlong *)pauVar93[0xf] = auVar196._0_8_;
                      *(longlong *)(pauVar93[0xf] + 8) = auVar196._8_8_;
                      pauVar93 = pauVar96;
                    } while (pauVar96 != pauVar94);
                    goto joined_r0x00441d06;
                  }
                }
                pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
              }
              else if (uVar95 != 0) {
                pauVar94 = (undefined1 (*) [16])(*pauVar101 + uVar95 * 4);
                do {
                  auVar196 = FloatVectorAdd(*pauVar101,*pauVar97,2);
                  *(longlong *)*pauVar101 = auVar196._0_8_;
                  *(longlong *)(*pauVar101 + 8) = auVar196._8_8_;
                  auVar195 = FloatVectorAdd(pauVar101[1],pauVar97[1],2);
                  auVar196 = pauVar101[2];
                  *(longlong *)pauVar101[1] = auVar195._0_8_;
                  *(longlong *)(pauVar101[1] + 8) = auVar195._8_8_;
                  auVar196 = FloatVectorAdd(auVar196,pauVar97[2],2);
                  *(longlong *)pauVar101[2] = auVar196._0_8_;
                  *(longlong *)(pauVar101[2] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[3],pauVar97[3],2);
                  *(longlong *)pauVar101[3] = auVar196._0_8_;
                  *(longlong *)(pauVar101[3] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[4],pauVar97[4],2);
                  *(longlong *)pauVar101[4] = auVar196._0_8_;
                  *(longlong *)(pauVar101[4] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[5],pauVar97[5],2);
                  *(longlong *)pauVar101[5] = auVar196._0_8_;
                  *(longlong *)(pauVar101[5] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[6],pauVar97[6],2);
                  *(longlong *)pauVar101[6] = auVar196._0_8_;
                  *(longlong *)(pauVar101[6] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[7],pauVar97[7],2);
                  *(longlong *)pauVar101[7] = auVar196._0_8_;
                  *(longlong *)(pauVar101[7] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[8],pauVar97[8],2);
                  *(longlong *)pauVar101[8] = auVar196._0_8_;
                  *(longlong *)(pauVar101[8] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[9],pauVar97[9],2);
                  *(longlong *)pauVar101[9] = auVar196._0_8_;
                  *(longlong *)(pauVar101[9] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[10],pauVar97[10],2);
                  *(longlong *)pauVar101[10] = auVar196._0_8_;
                  *(longlong *)(pauVar101[10] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[0xb],pauVar97[0xb],2);
                  *(longlong *)pauVar101[0xb] = auVar196._0_8_;
                  *(longlong *)(pauVar101[0xb] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[0xc],pauVar97[0xc],2);
                  *(longlong *)pauVar101[0xc] = auVar196._0_8_;
                  *(longlong *)(pauVar101[0xc] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[0xd],pauVar97[0xd],2);
                  *(longlong *)pauVar101[0xd] = auVar196._0_8_;
                  *(longlong *)(pauVar101[0xd] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar101[0xe],pauVar97[0xe],2);
                  *(longlong *)pauVar101[0xe] = auVar196._0_8_;
                  *(longlong *)(pauVar101[0xe] + 8) = auVar196._8_8_;
                  pauVar93 = pauVar97 + 0xf;
                  pauVar97 = pauVar97 + 0x10;
                  pauVar96 = pauVar101 + 0x10;
                  auVar196 = FloatVectorAdd(pauVar101[0xf],*pauVar93,2);
                  *(longlong *)pauVar101[0xf] = auVar196._0_8_;
                  *(longlong *)(pauVar101[0xf] + 8) = auVar196._8_8_;
                  pauVar101 = pauVar96;
                } while (pauVar96 != pauVar94);
              }
            }
joined_r0x00441d06:
            for (; pauVar94 != pauVar102; pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4)) {
              puVar88 = *pauVar97;
              pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
              *(float *)*pauVar94 = *(float *)*pauVar94 + *(float *)puVar88;
            }
          }
          else {
            pauVar94 = pauVar101;
            if ((param_6 & 0x3fffffc0) != 0) {
              if (((uint)pauVar101 & 0xff) == ((uint)pauVar97 & 0xff)) {
                if (((uint)pauVar101 & 0xff) == 0) {
                  if (pauVar101 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00))
                  goto LAB_00441d34;
                }
                else {
                  pauVar93 = pauVar101 + 0x10;
                  for (; pauVar101 != (undefined1 (*) [16])((uint)pauVar93 & 0xffffff00);
                      pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4)) {
                    puVar88 = *pauVar97;
                    pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
                    *(float *)*pauVar101 = *(float *)*pauVar101 + *(float *)puVar88;
                    pauVar94 = (undefined1 (*) [16])((uint)pauVar93 & 0xffffff00);
                  }
                  pauVar101 = pauVar94;
                  if (pauVar94 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00)) {
LAB_00441d34:
                    do {
                      auVar195 = FloatVectorAdd(*pauVar101,*pauVar97,2);
                      auVar198 = FloatVectorAdd(pauVar101[1],pauVar97[1],2);
                      auVar196 = pauVar101[2];
                      *(longlong *)pauVar101[1] = auVar198._0_8_;
                      *(longlong *)(pauVar101[1] + 8) = auVar198._8_8_;
                      *(longlong *)*pauVar101 = auVar195._0_8_;
                      *(longlong *)(*pauVar101 + 8) = auVar195._8_8_;
                      auVar195 = FloatVectorAdd(auVar196,pauVar97[2],2);
                      auVar198 = FloatVectorAdd(pauVar101[3],pauVar97[3],2);
                      auVar196 = pauVar101[4];
                      *(longlong *)pauVar101[3] = auVar198._0_8_;
                      *(longlong *)(pauVar101[3] + 8) = auVar198._8_8_;
                      *(longlong *)pauVar101[2] = auVar195._0_8_;
                      *(longlong *)(pauVar101[2] + 8) = auVar195._8_8_;
                      auVar196 = FloatVectorAdd(auVar196,pauVar97[4],2);
                      auVar195 = FloatVectorAdd(pauVar101[5],pauVar97[5],2);
                      *(longlong *)pauVar101[5] = auVar195._0_8_;
                      *(longlong *)(pauVar101[5] + 8) = auVar195._8_8_;
                      *(longlong *)pauVar101[4] = auVar196._0_8_;
                      *(longlong *)(pauVar101[4] + 8) = auVar196._8_8_;
                      auVar195 = FloatVectorAdd(pauVar101[6],pauVar97[6],2);
                      auVar196 = FloatVectorAdd(pauVar101[7],pauVar97[7],2);
                      *(longlong *)pauVar101[7] = auVar196._0_8_;
                      *(longlong *)(pauVar101[7] + 8) = auVar196._8_8_;
                      *(longlong *)pauVar101[6] = auVar195._0_8_;
                      *(longlong *)(pauVar101[6] + 8) = auVar195._8_8_;
                      auVar196 = FloatVectorAdd(pauVar101[8],pauVar97[8],2);
                      auVar195 = FloatVectorAdd(pauVar101[9],pauVar97[9],2);
                      *(longlong *)pauVar101[9] = auVar195._0_8_;
                      *(longlong *)(pauVar101[9] + 8) = auVar195._8_8_;
                      *(longlong *)pauVar101[8] = auVar196._0_8_;
                      *(longlong *)(pauVar101[8] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar101[10],pauVar97[10],2);
                      auVar195 = FloatVectorAdd(pauVar101[0xb],pauVar97[0xb],2);
                      *(longlong *)pauVar101[0xb] = auVar195._0_8_;
                      *(longlong *)(pauVar101[0xb] + 8) = auVar195._8_8_;
                      *(longlong *)pauVar101[10] = auVar196._0_8_;
                      *(longlong *)(pauVar101[10] + 8) = auVar196._8_8_;
                      auVar196 = FloatVectorAdd(pauVar101[0xc],pauVar97[0xc],2);
                      auVar195 = FloatVectorAdd(pauVar101[0xd],pauVar97[0xd],2);
                      *(longlong *)pauVar101[0xd] = auVar195._0_8_;
                      *(longlong *)(pauVar101[0xd] + 8) = auVar195._8_8_;
                      *(longlong *)pauVar101[0xc] = auVar196._0_8_;
                      *(longlong *)(pauVar101[0xc] + 8) = auVar196._8_8_;
                      pauVar94 = pauVar97 + 0xe;
                      pauVar93 = pauVar97 + 0xf;
                      pauVar97 = pauVar97 + 0x10;
                      auVar196 = FloatVectorAdd(pauVar101[0xe],*pauVar94,2);
                      pauVar96 = pauVar101 + 0x10;
                      auVar195 = FloatVectorAdd(pauVar101[0xf],*pauVar93,2);
                      *(longlong *)pauVar101[0xf] = auVar195._0_8_;
                      *(longlong *)(pauVar101[0xf] + 8) = auVar195._8_8_;
                      *(longlong *)pauVar101[0xe] = auVar196._0_8_;
                      *(longlong *)(pauVar101[0xe] + 8) = auVar196._8_8_;
                      pauVar101 = pauVar96;
                      pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                    } while (pauVar96 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00));
                  }
                }
              }
              else if (uVar95 != 0) {
                pauVar93 = pauVar101;
                do {
                  auVar195 = FloatVectorAdd(*pauVar93,*pauVar97,2);
                  auVar198 = FloatVectorAdd(pauVar93[1],pauVar97[1],2);
                  auVar196 = pauVar93[2];
                  *(longlong *)pauVar93[1] = auVar198._0_8_;
                  *(longlong *)(pauVar93[1] + 8) = auVar198._8_8_;
                  *(longlong *)*pauVar93 = auVar195._0_8_;
                  *(longlong *)(*pauVar93 + 8) = auVar195._8_8_;
                  auVar195 = FloatVectorAdd(auVar196,pauVar97[2],2);
                  auVar198 = FloatVectorAdd(pauVar93[3],pauVar97[3],2);
                  auVar196 = pauVar93[4];
                  *(longlong *)pauVar93[3] = auVar198._0_8_;
                  *(longlong *)(pauVar93[3] + 8) = auVar198._8_8_;
                  *(longlong *)pauVar93[2] = auVar195._0_8_;
                  *(longlong *)(pauVar93[2] + 8) = auVar195._8_8_;
                  auVar196 = FloatVectorAdd(auVar196,pauVar97[4],2);
                  auVar195 = FloatVectorAdd(pauVar93[5],pauVar97[5],2);
                  *(longlong *)pauVar93[5] = auVar195._0_8_;
                  *(longlong *)(pauVar93[5] + 8) = auVar195._8_8_;
                  *(longlong *)pauVar93[4] = auVar196._0_8_;
                  *(longlong *)(pauVar93[4] + 8) = auVar196._8_8_;
                  auVar195 = FloatVectorAdd(pauVar93[6],pauVar97[6],2);
                  auVar196 = FloatVectorAdd(pauVar93[7],pauVar97[7],2);
                  *(longlong *)pauVar93[7] = auVar196._0_8_;
                  *(longlong *)(pauVar93[7] + 8) = auVar196._8_8_;
                  *(longlong *)pauVar93[6] = auVar195._0_8_;
                  *(longlong *)(pauVar93[6] + 8) = auVar195._8_8_;
                  auVar196 = FloatVectorAdd(pauVar93[8],pauVar97[8],2);
                  auVar195 = FloatVectorAdd(pauVar93[9],pauVar97[9],2);
                  *(longlong *)pauVar93[9] = auVar195._0_8_;
                  *(longlong *)(pauVar93[9] + 8) = auVar195._8_8_;
                  *(longlong *)pauVar93[8] = auVar196._0_8_;
                  *(longlong *)(pauVar93[8] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar93[10],pauVar97[10],2);
                  auVar195 = FloatVectorAdd(pauVar93[0xb],pauVar97[0xb],2);
                  *(longlong *)pauVar93[0xb] = auVar195._0_8_;
                  *(longlong *)(pauVar93[0xb] + 8) = auVar195._8_8_;
                  *(longlong *)pauVar93[10] = auVar196._0_8_;
                  *(longlong *)(pauVar93[10] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorAdd(pauVar93[0xc],pauVar97[0xc],2);
                  auVar195 = FloatVectorAdd(pauVar93[0xd],pauVar97[0xd],2);
                  *(longlong *)pauVar93[0xd] = auVar195._0_8_;
                  *(longlong *)(pauVar93[0xd] + 8) = auVar195._8_8_;
                  *(longlong *)pauVar93[0xc] = auVar196._0_8_;
                  *(longlong *)(pauVar93[0xc] + 8) = auVar196._8_8_;
                  pauVar94 = pauVar97 + 0xe;
                  pauVar96 = pauVar97 + 0xf;
                  pauVar97 = pauVar97 + 0x10;
                  auVar196 = FloatVectorAdd(pauVar93[0xe],*pauVar94,2);
                  pauVar99 = pauVar93 + 0x10;
                  auVar195 = FloatVectorAdd(pauVar93[0xf],*pauVar96,2);
                  *(longlong *)pauVar93[0xf] = auVar195._0_8_;
                  *(longlong *)(pauVar93[0xf] + 8) = auVar195._8_8_;
                  *(longlong *)pauVar93[0xe] = auVar196._0_8_;
                  *(longlong *)(pauVar93[0xe] + 8) = auVar196._8_8_;
                  pauVar93 = pauVar99;
                  pauVar94 = (undefined1 (*) [16])(*pauVar101 + uVar95 * 4);
                } while (pauVar99 != (undefined1 (*) [16])(*pauVar101 + uVar95 * 4));
              }
            }
            for (; pauVar94 != pauVar102; pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4)) {
              puVar88 = *pauVar97;
              pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
              *(float *)*pauVar94 = *(float *)*pauVar94 + *(float *)puVar88;
            }
          }
          iVar100 = iVar100 + 1;
        } while (iVar100 != param_7);
      }
    }
    else if (param_7 != 0) {
      uVar95 = param_6 & 0x3fffffc0;
      iVar100 = 0;
      do {
        piVar90 = (int *)*param_2;
        if (piVar90 == (int *)0x0) {
          if (param_2[1] == 0) {
            if (param_2[2] == 0) {
              iVar91 = 0;
            }
            else {
              iVar91 = *(int *)(param_2[2] + iVar100 * 4);
            }
          }
          else {
            iVar91 = param_2[1] + iVar100 * 4;
          }
        }
        else {
          iVar91 = *piVar90 + piVar90[2] * iVar100 * 4;
        }
        fVar110 = *param_1;
        pauVar101 = (undefined1 (*) [16])(*param_4 + param_5 * 4 + param_4[2] * iVar100 * 4);
        pauVar97 = (undefined1 (*) [16])(iVar91 + param_3 * 4);
        pauVar102 = (undefined1 (*) [16])(*pauVar97 + param_6 * 4);
        if (cVar89 == '\0') {
          pauVar94 = pauVar97;
          if ((param_6 & 0x3fffffc0) != 0) {
            auVar7._8_8_ = CONCAT44(fVar110,fVar110);
            auVar7._0_8_ = CONCAT44(fVar110,fVar110);
            uVar92 = (uint)pauVar97 & 0xff;
            if (uVar92 == ((uint)pauVar101 & 0xff)) {
              pauVar93 = (undefined1 (*) [16])0x0;
              if (uVar92 != 0) {
                pauVar93 = (undefined1 (*) [16])((uint)(pauVar97 + 0x10) & 0xffffff00);
              }
              if (uVar92 != 0 && pauVar97 != pauVar93) {
                do {
                  puVar88 = *pauVar101;
                  pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                  *(float *)*pauVar97 = *(float *)*pauVar97 + fVar110 * *(float *)puVar88;
                  pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
                } while (pauVar93 != pauVar97);
                pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                if (pauVar93 != pauVar94) goto LAB_00442f14;
              }
              else {
                pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                pauVar93 = pauVar97;
                if (pauVar97 != pauVar94) {
LAB_00442f14:
                  do {
                    pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                    auVar196 = FloatVectorMult(auVar7,*pauVar101,2,0x20);
                    auVar196 = FloatVectorAdd(*pauVar93,auVar196,2);
                    *(longlong *)*pauVar93 = auVar196._0_8_;
                    *(longlong *)(*pauVar93 + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[1],2,0x20);
                    auVar195 = FloatVectorAdd(pauVar93[1],auVar196,2);
                    auVar196 = pauVar93[2];
                    *(longlong *)pauVar93[1] = auVar195._0_8_;
                    *(longlong *)(pauVar93[1] + 8) = auVar195._8_8_;
                    auVar195 = FloatVectorMult(auVar7,pauVar101[2],2,0x20);
                    auVar195 = FloatVectorAdd(auVar196,auVar195,2);
                    auVar196 = pauVar93[3];
                    *(longlong *)pauVar93[2] = auVar195._0_8_;
                    *(longlong *)(pauVar93[2] + 8) = auVar195._8_8_;
                    auVar195 = FloatVectorMult(auVar7,pauVar101[3],2,0x20);
                    auVar196 = FloatVectorAdd(auVar196,auVar195,2);
                    *(longlong *)pauVar93[3] = auVar196._0_8_;
                    *(longlong *)(pauVar93[3] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[4],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[4],auVar196,2);
                    *(longlong *)pauVar93[4] = auVar196._0_8_;
                    *(longlong *)(pauVar93[4] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[5],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[5],auVar196,2);
                    *(longlong *)pauVar93[5] = auVar196._0_8_;
                    *(longlong *)(pauVar93[5] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[6],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[6],auVar196,2);
                    *(longlong *)pauVar93[6] = auVar196._0_8_;
                    *(longlong *)(pauVar93[6] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[7],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[7],auVar196,2);
                    *(longlong *)pauVar93[7] = auVar196._0_8_;
                    *(longlong *)(pauVar93[7] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[8],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[8],auVar196,2);
                    *(longlong *)pauVar93[8] = auVar196._0_8_;
                    *(longlong *)(pauVar93[8] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[9],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[9],auVar196,2);
                    *(longlong *)pauVar93[9] = auVar196._0_8_;
                    *(longlong *)(pauVar93[9] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[10],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[10],auVar196,2);
                    *(longlong *)pauVar93[10] = auVar196._0_8_;
                    *(longlong *)(pauVar93[10] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[0xb],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[0xb],auVar196,2);
                    *(longlong *)pauVar93[0xb] = auVar196._0_8_;
                    *(longlong *)(pauVar93[0xb] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[0xc],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[0xc],auVar196,2);
                    *(longlong *)pauVar93[0xc] = auVar196._0_8_;
                    *(longlong *)(pauVar93[0xc] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[0xd],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[0xd],auVar196,2);
                    *(longlong *)pauVar93[0xd] = auVar196._0_8_;
                    *(longlong *)(pauVar93[0xd] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar7,pauVar101[0xe],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[0xe],auVar196,2);
                    *(longlong *)pauVar93[0xe] = auVar196._0_8_;
                    *(longlong *)(pauVar93[0xe] + 8) = auVar196._8_8_;
                    pauVar97 = pauVar101 + 0xf;
                    pauVar101 = pauVar101 + 0x10;
                    pauVar96 = pauVar93 + 0x10;
                    auVar196 = FloatVectorMult(auVar7,*pauVar97,2,0x20);
                    auVar196 = FloatVectorAdd(pauVar93[0xf],auVar196,2);
                    *(longlong *)pauVar93[0xf] = auVar196._0_8_;
                    *(longlong *)(pauVar93[0xf] + 8) = auVar196._8_8_;
                    pauVar93 = pauVar96;
                  } while (pauVar96 != pauVar94);
                }
              }
            }
            else if (uVar95 != 0) {
              pauVar94 = (undefined1 (*) [16])(*pauVar97 + uVar95 * 4);
              do {
                auVar196 = FloatVectorMult(auVar7,*pauVar101,2,0x20);
                auVar196 = FloatVectorAdd(*pauVar97,auVar196,2);
                *(longlong *)*pauVar97 = auVar196._0_8_;
                *(longlong *)(*pauVar97 + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[1],2,0x20);
                auVar195 = FloatVectorAdd(pauVar97[1],auVar196,2);
                auVar196 = pauVar97[2];
                *(longlong *)pauVar97[1] = auVar195._0_8_;
                *(longlong *)(pauVar97[1] + 8) = auVar195._8_8_;
                auVar195 = FloatVectorMult(auVar7,pauVar101[2],2,0x20);
                auVar195 = FloatVectorAdd(auVar196,auVar195,2);
                auVar196 = pauVar97[3];
                *(longlong *)pauVar97[2] = auVar195._0_8_;
                *(longlong *)(pauVar97[2] + 8) = auVar195._8_8_;
                auVar195 = FloatVectorMult(auVar7,pauVar101[3],2,0x20);
                auVar196 = FloatVectorAdd(auVar196,auVar195,2);
                *(longlong *)pauVar97[3] = auVar196._0_8_;
                *(longlong *)(pauVar97[3] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[4],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[4],auVar196,2);
                *(longlong *)pauVar97[4] = auVar196._0_8_;
                *(longlong *)(pauVar97[4] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[5],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[5],auVar196,2);
                *(longlong *)pauVar97[5] = auVar196._0_8_;
                *(longlong *)(pauVar97[5] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[6],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[6],auVar196,2);
                *(longlong *)pauVar97[6] = auVar196._0_8_;
                *(longlong *)(pauVar97[6] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[7],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[7],auVar196,2);
                *(longlong *)pauVar97[7] = auVar196._0_8_;
                *(longlong *)(pauVar97[7] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[8],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[8],auVar196,2);
                *(longlong *)pauVar97[8] = auVar196._0_8_;
                *(longlong *)(pauVar97[8] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[9],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[9],auVar196,2);
                *(longlong *)pauVar97[9] = auVar196._0_8_;
                *(longlong *)(pauVar97[9] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[10],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[10],auVar196,2);
                *(longlong *)pauVar97[10] = auVar196._0_8_;
                *(longlong *)(pauVar97[10] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[0xb],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[0xb],auVar196,2);
                *(longlong *)pauVar97[0xb] = auVar196._0_8_;
                *(longlong *)(pauVar97[0xb] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[0xc],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[0xc],auVar196,2);
                *(longlong *)pauVar97[0xc] = auVar196._0_8_;
                *(longlong *)(pauVar97[0xc] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[0xd],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[0xd],auVar196,2);
                *(longlong *)pauVar97[0xd] = auVar196._0_8_;
                *(longlong *)(pauVar97[0xd] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar7,pauVar101[0xe],2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[0xe],auVar196,2);
                *(longlong *)pauVar97[0xe] = auVar196._0_8_;
                *(longlong *)(pauVar97[0xe] + 8) = auVar196._8_8_;
                pauVar93 = pauVar101 + 0xf;
                pauVar101 = pauVar101 + 0x10;
                pauVar96 = pauVar97 + 0x10;
                auVar196 = FloatVectorMult(auVar7,*pauVar93,2,0x20);
                auVar196 = FloatVectorAdd(pauVar97[0xf],auVar196,2);
                *(longlong *)pauVar97[0xf] = auVar196._0_8_;
                *(longlong *)(pauVar97[0xf] + 8) = auVar196._8_8_;
                pauVar97 = pauVar96;
              } while (pauVar96 != pauVar94);
            }
          }
          for (; pauVar94 != pauVar102; pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4)) {
            puVar88 = *pauVar101;
            pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
            *(float *)*pauVar94 = *(float *)*pauVar94 + fVar110 * *(float *)puVar88;
          }
        }
        else {
          if ((param_6 & 0x3fffffc0) != 0) {
            uVar92 = (uint)pauVar97 & 0xff;
            if (uVar92 == ((uint)pauVar101 & 0xff)) {
              pauVar94 = (undefined1 (*) [16])0x0;
              if (uVar92 != 0) {
                pauVar94 = (undefined1 (*) [16])((uint)(pauVar97 + 0x10) & 0xffffff00);
              }
              if (uVar92 != 0 && pauVar97 != pauVar94) {
                do {
                  puVar88 = *pauVar101;
                  pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                  *(float *)*pauVar97 = *(float *)*pauVar97 + fVar110 * *(float *)puVar88;
                  pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
                } while (pauVar94 != pauVar97);
                pauVar97 = pauVar94;
                if (pauVar94 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00))
                goto LAB_00442cfa;
              }
              else {
                pauVar94 = pauVar97;
                if (pauVar97 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00)) {
LAB_00442cfa:
                  pauVar97 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                  auVar6._8_8_ = CONCAT44(fVar110,fVar110);
                  auVar6._0_8_ = CONCAT44(fVar110,fVar110);
                  do {
                    auVar196 = FloatVectorMult(auVar6,*pauVar101,2,0x20);
                    auVar198 = FloatVectorMult(auVar6,pauVar101[1],2,0x20);
                    auVar195 = FloatVectorAdd(*pauVar94,auVar196,2);
                    auVar198 = FloatVectorAdd(pauVar94[1],auVar198,2);
                    auVar196 = pauVar94[2];
                    *(longlong *)pauVar94[1] = auVar198._0_8_;
                    *(longlong *)(pauVar94[1] + 8) = auVar198._8_8_;
                    *(longlong *)*pauVar94 = auVar195._0_8_;
                    *(longlong *)(*pauVar94 + 8) = auVar195._8_8_;
                    auVar195 = FloatVectorMult(auVar6,pauVar101[2],2,0x20);
                    auVar198 = FloatVectorMult(auVar6,pauVar101[3],2,0x20);
                    auVar196 = FloatVectorAdd(auVar196,auVar195,2);
                    auVar195 = FloatVectorAdd(pauVar94[3],auVar198,2);
                    *(longlong *)pauVar94[3] = auVar195._0_8_;
                    *(longlong *)(pauVar94[3] + 8) = auVar195._8_8_;
                    *(longlong *)pauVar94[2] = auVar196._0_8_;
                    *(longlong *)(pauVar94[2] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar6,pauVar101[4],2,0x20);
                    auVar195 = FloatVectorMult(auVar6,pauVar101[5],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar94[4],auVar196,2);
                    auVar195 = FloatVectorAdd(pauVar94[5],auVar195,2);
                    *(longlong *)pauVar94[5] = auVar195._0_8_;
                    *(longlong *)(pauVar94[5] + 8) = auVar195._8_8_;
                    *(longlong *)pauVar94[4] = auVar196._0_8_;
                    *(longlong *)(pauVar94[4] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar6,pauVar101[6],2,0x20);
                    auVar195 = FloatVectorMult(auVar6,pauVar101[7],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar94[6],auVar196,2);
                    auVar195 = FloatVectorAdd(pauVar94[7],auVar195,2);
                    *(longlong *)pauVar94[7] = auVar195._0_8_;
                    *(longlong *)(pauVar94[7] + 8) = auVar195._8_8_;
                    *(longlong *)pauVar94[6] = auVar196._0_8_;
                    *(longlong *)(pauVar94[6] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar6,pauVar101[8],2,0x20);
                    auVar195 = FloatVectorMult(auVar6,pauVar101[9],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar94[8],auVar196,2);
                    auVar195 = FloatVectorAdd(pauVar94[9],auVar195,2);
                    *(longlong *)pauVar94[9] = auVar195._0_8_;
                    *(longlong *)(pauVar94[9] + 8) = auVar195._8_8_;
                    *(longlong *)pauVar94[8] = auVar196._0_8_;
                    *(longlong *)(pauVar94[8] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar6,pauVar101[10],2,0x20);
                    auVar195 = FloatVectorMult(auVar6,pauVar101[0xb],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar94[10],auVar196,2);
                    auVar195 = FloatVectorAdd(pauVar94[0xb],auVar195,2);
                    *(longlong *)pauVar94[0xb] = auVar195._0_8_;
                    *(longlong *)(pauVar94[0xb] + 8) = auVar195._8_8_;
                    *(longlong *)pauVar94[10] = auVar196._0_8_;
                    *(longlong *)(pauVar94[10] + 8) = auVar196._8_8_;
                    auVar196 = FloatVectorMult(auVar6,pauVar101[0xc],2,0x20);
                    auVar195 = FloatVectorMult(auVar6,pauVar101[0xd],2,0x20);
                    auVar196 = FloatVectorAdd(pauVar94[0xc],auVar196,2);
                    auVar195 = FloatVectorAdd(pauVar94[0xd],auVar195,2);
                    *(longlong *)pauVar94[0xd] = auVar195._0_8_;
                    *(longlong *)(pauVar94[0xd] + 8) = auVar195._8_8_;
                    *(longlong *)pauVar94[0xc] = auVar196._0_8_;
                    *(longlong *)(pauVar94[0xc] + 8) = auVar196._8_8_;
                    pauVar93 = pauVar101 + 0xe;
                    pauVar96 = pauVar101 + 0xf;
                    pauVar101 = pauVar101 + 0x10;
                    auVar196 = FloatVectorMult(auVar6,*pauVar93,2,0x20);
                    auVar195 = FloatVectorMult(auVar6,*pauVar96,2,0x20);
                    pauVar93 = pauVar94 + 0x10;
                    auVar196 = FloatVectorAdd(pauVar94[0xe],auVar196,2);
                    auVar195 = FloatVectorAdd(pauVar94[0xf],auVar195,2);
                    *(longlong *)pauVar94[0xf] = auVar195._0_8_;
                    *(longlong *)(pauVar94[0xf] + 8) = auVar195._8_8_;
                    *(longlong *)pauVar94[0xe] = auVar196._0_8_;
                    *(longlong *)(pauVar94[0xe] + 8) = auVar196._8_8_;
                    pauVar94 = pauVar93;
                  } while (pauVar93 != pauVar97);
                }
              }
            }
            else if (uVar95 != 0) {
              auVar8._8_8_ = CONCAT44(fVar110,fVar110);
              auVar8._0_8_ = CONCAT44(fVar110,fVar110);
              puVar88 = *pauVar97;
              pauVar94 = pauVar97;
              do {
                auVar196 = FloatVectorMult(auVar8,*pauVar101,2,0x20);
                auVar198 = FloatVectorMult(auVar8,pauVar101[1],2,0x20);
                auVar195 = FloatVectorAdd(*pauVar94,auVar196,2);
                auVar198 = FloatVectorAdd(pauVar94[1],auVar198,2);
                auVar196 = pauVar94[2];
                *(longlong *)pauVar94[1] = auVar198._0_8_;
                *(longlong *)(pauVar94[1] + 8) = auVar198._8_8_;
                *(longlong *)*pauVar94 = auVar195._0_8_;
                *(longlong *)(*pauVar94 + 8) = auVar195._8_8_;
                auVar195 = FloatVectorMult(auVar8,pauVar101[2],2,0x20);
                auVar198 = FloatVectorMult(auVar8,pauVar101[3],2,0x20);
                auVar196 = FloatVectorAdd(auVar196,auVar195,2);
                auVar195 = FloatVectorAdd(pauVar94[3],auVar198,2);
                *(longlong *)pauVar94[3] = auVar195._0_8_;
                *(longlong *)(pauVar94[3] + 8) = auVar195._8_8_;
                *(longlong *)pauVar94[2] = auVar196._0_8_;
                *(longlong *)(pauVar94[2] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar8,pauVar101[4],2,0x20);
                auVar195 = FloatVectorMult(auVar8,pauVar101[5],2,0x20);
                auVar196 = FloatVectorAdd(pauVar94[4],auVar196,2);
                auVar195 = FloatVectorAdd(pauVar94[5],auVar195,2);
                *(longlong *)pauVar94[5] = auVar195._0_8_;
                *(longlong *)(pauVar94[5] + 8) = auVar195._8_8_;
                *(longlong *)pauVar94[4] = auVar196._0_8_;
                *(longlong *)(pauVar94[4] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar8,pauVar101[6],2,0x20);
                auVar195 = FloatVectorMult(auVar8,pauVar101[7],2,0x20);
                auVar196 = FloatVectorAdd(pauVar94[6],auVar196,2);
                auVar195 = FloatVectorAdd(pauVar94[7],auVar195,2);
                *(longlong *)pauVar94[7] = auVar195._0_8_;
                *(longlong *)(pauVar94[7] + 8) = auVar195._8_8_;
                *(longlong *)pauVar94[6] = auVar196._0_8_;
                *(longlong *)(pauVar94[6] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar8,pauVar101[8],2,0x20);
                auVar195 = FloatVectorMult(auVar8,pauVar101[9],2,0x20);
                auVar196 = FloatVectorAdd(pauVar94[8],auVar196,2);
                auVar195 = FloatVectorAdd(pauVar94[9],auVar195,2);
                *(longlong *)pauVar94[9] = auVar195._0_8_;
                *(longlong *)(pauVar94[9] + 8) = auVar195._8_8_;
                *(longlong *)pauVar94[8] = auVar196._0_8_;
                *(longlong *)(pauVar94[8] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar8,pauVar101[10],2,0x20);
                auVar195 = FloatVectorMult(auVar8,pauVar101[0xb],2,0x20);
                auVar196 = FloatVectorAdd(pauVar94[10],auVar196,2);
                auVar195 = FloatVectorAdd(pauVar94[0xb],auVar195,2);
                *(longlong *)pauVar94[0xb] = auVar195._0_8_;
                *(longlong *)(pauVar94[0xb] + 8) = auVar195._8_8_;
                *(longlong *)pauVar94[10] = auVar196._0_8_;
                *(longlong *)(pauVar94[10] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar8,pauVar101[0xc],2,0x20);
                auVar195 = FloatVectorMult(auVar8,pauVar101[0xd],2,0x20);
                auVar196 = FloatVectorAdd(pauVar94[0xc],auVar196,2);
                auVar195 = FloatVectorAdd(pauVar94[0xd],auVar195,2);
                *(longlong *)pauVar94[0xd] = auVar195._0_8_;
                *(longlong *)(pauVar94[0xd] + 8) = auVar195._8_8_;
                *(longlong *)pauVar94[0xc] = auVar196._0_8_;
                *(longlong *)(pauVar94[0xc] + 8) = auVar196._8_8_;
                pauVar97 = pauVar101 + 0xe;
                pauVar93 = pauVar101 + 0xf;
                pauVar101 = pauVar101 + 0x10;
                auVar196 = FloatVectorMult(auVar8,*pauVar97,2,0x20);
                auVar195 = FloatVectorMult(auVar8,*pauVar93,2,0x20);
                pauVar93 = pauVar94 + 0x10;
                auVar196 = FloatVectorAdd(pauVar94[0xe],auVar196,2);
                auVar195 = FloatVectorAdd(pauVar94[0xf],auVar195,2);
                *(longlong *)pauVar94[0xf] = auVar195._0_8_;
                *(longlong *)(pauVar94[0xf] + 8) = auVar195._8_8_;
                *(longlong *)pauVar94[0xe] = auVar196._0_8_;
                *(longlong *)(pauVar94[0xe] + 8) = auVar196._8_8_;
                pauVar94 = pauVar93;
                pauVar97 = (undefined1 (*) [16])(puVar88 + uVar95 * 4);
              } while (pauVar93 != (undefined1 (*) [16])(puVar88 + uVar95 * 4));
            }
          }
          for (; pauVar97 != pauVar102; pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4)) {
            puVar88 = *pauVar101;
            pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
            *(float *)*pauVar97 = *(float *)*pauVar97 + fVar110 * *(float *)puVar88;
          }
        }
        iVar100 = iVar100 + 1;
      } while (iVar100 != param_7);
    }
  }
  else {
    fVar108 = param_1[2];
    auVar195._8_8_ = CONCAT44(param_8,param_8);
    auVar195._0_8_ = CONCAT44(param_8,param_8);
    auVar199 = VectorReciprocalEstimate(auVar195,1);
    auVar195 = VectorReciprocalStep(auVar199,auVar195);
    uVar1 = CONCAT44(fVar108 * param_8,fVar108 * param_8);
    auVar198._8_8_ = uVar1;
    auVar198._0_8_ = uVar1;
    auVar200 = VectorReciprocalEstimate(auVar198,1);
    fVar112 = (float)VectorUnsignedToFloat(param_6,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    auVar198 = VectorReciprocalStep(auVar200,auVar198);
    auVar195 = FloatVectorMult(auVar199,auVar195,2,0x20);
    fVar104 = auVar195._0_4_ * fVar112;
    auVar195 = FloatVectorMult(auVar200,auVar198,2,0x20);
    fVar103 = (fVar110 - auVar196._0_4_) * auVar195._0_4_;
    if (fVar104 < fVar108) {
      if (param_7 == 0) {
LAB_00442be8:
        *param_1 = auVar196._0_4_;
        param_1[2] = fVar108 - fVar104;
        return;
      }
      auVar182._4_12_ = auVar195._4_12_;
      auVar182._0_4_ = 0x40800000;
      auVar201._12_4_ = auVar195._12_4_;
      auVar201._0_8_ = auVar182._0_8_;
      fVar110 = fVar103 + fVar103;
      auVar202._8_8_ = 0x4040000040000000;
      auVar202._0_8_ = 0x3f80000000000000;
      fVar112 = fVar103 * 0.0;
      iVar100 = 0;
      fVar108 = fVar103 * 4.0;
      uVar95 = param_6 & 0x3fffffc0;
      auVar201._8_4_ = fVar103 * 8.0;
      auVar203._4_12_ = auVar201._4_12_;
      auVar203._0_4_ = fVar103 * 7.0;
      uVar75 = VectorGetElement(CONCAT44(fVar110,fVar103),0,4,0);
      auVar195 = VectorMultiply(auVar202,uVar75,4);
      auVar199._8_8_ = CONCAT44(fVar108,fVar108);
      auVar199._0_8_ = CONCAT44(fVar108,fVar108);
      uVar1 = CONCAT44(auVar201._8_4_,auVar201._8_4_);
      auVar200._8_8_ = uVar1;
      auVar200._0_8_ = uVar1;
      piVar90 = (int *)*param_2;
      if (piVar90 != (int *)0x0) goto LAB_00441fe6;
LAB_00441ff2:
      if (param_2[1] == 0) {
        if (param_2[2] == 0) {
          iVar91 = 0;
        }
        else {
          iVar91 = *(int *)(param_2[2] + iVar100 * 4);
        }
      }
      else {
        iVar91 = param_2[1] + iVar100 * 4;
      }
      do {
        pauVar101 = (undefined1 (*) [16])(*param_4 + param_5 * 4 + iVar100 * param_4[2] * 4);
        pauVar97 = (undefined1 (*) [16])(iVar91 + param_3 * 4);
        pauVar102 = (undefined1 (*) [16])(*pauVar97 + param_6 * 4);
        fVar109 = auVar196._0_4_;
        if (cVar89 == '\0') {
          pauVar94 = pauVar97;
          if ((param_6 & 0x3fffffc0) != 0) {
            if (((uint)pauVar97 & 0xff) == ((uint)pauVar101 & 0xff)) {
              if (((uint)pauVar97 & 0xff) != 0) {
                pauVar93 = pauVar97 + 0x10;
                for (; pauVar94 != (undefined1 (*) [16])((uint)pauVar93 & 0xffffff00);
                    pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4)) {
                  puVar88 = *pauVar101;
                  pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                  fVar109 = auVar196._0_4_;
                  auVar196._0_4_ = fVar103 + fVar109;
                  *(float *)*pauVar94 = *(float *)*pauVar94 + fVar109 * *(float *)puVar88;
                  pauVar97 = (undefined1 (*) [16])((uint)pauVar93 & 0xffffff00);
                }
              }
              uVar1 = CONCAT44(auVar196._0_4_,auVar196._0_4_);
              auVar5._8_8_ = uVar1;
              auVar5._0_8_ = uVar1;
              pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
              auVar196 = FloatVectorAdd(auVar195,auVar5,2);
              while (pauVar97 != pauVar94) {
                auVar198 = FloatVectorMult(auVar196,*pauVar101,2,0x20);
                auVar198 = FloatVectorAdd(*pauVar97,auVar198,2);
                auVar182 = FloatVectorAdd(auVar199,auVar196,2);
                *(longlong *)*pauVar97 = auVar198._0_8_;
                *(longlong *)(*pauVar97 + 8) = auVar198._8_8_;
                auVar196 = FloatVectorMult(auVar182,pauVar101[1],2,0x20);
                auVar182 = FloatVectorAdd(auVar199,auVar182,2);
                auVar198 = FloatVectorAdd(pauVar97[1],auVar196,2);
                auVar196 = pauVar97[2];
                *(longlong *)pauVar97[1] = auVar198._0_8_;
                *(longlong *)(pauVar97[1] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar182,pauVar101[2],2,0x20);
                auVar182 = FloatVectorAdd(auVar199,auVar182,2);
                auVar198 = FloatVectorAdd(auVar196,auVar198,2);
                auVar196 = pauVar97[3];
                *(longlong *)pauVar97[2] = auVar198._0_8_;
                *(longlong *)(pauVar97[2] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar182,pauVar101[3],2,0x20);
                auVar182 = FloatVectorAdd(auVar199,auVar182,2);
                auVar196 = FloatVectorAdd(auVar196,auVar198,2);
                *(longlong *)pauVar97[3] = auVar196._0_8_;
                *(longlong *)(pauVar97[3] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar182,pauVar101[4],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar182,2);
                auVar196 = FloatVectorAdd(pauVar97[4],auVar196,2);
                *(longlong *)pauVar97[4] = auVar196._0_8_;
                *(longlong *)(pauVar97[4] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[5],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar97[5],auVar196,2);
                *(longlong *)pauVar97[5] = auVar196._0_8_;
                *(longlong *)(pauVar97[5] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[6],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar97[6],auVar196,2);
                *(longlong *)pauVar97[6] = auVar196._0_8_;
                *(longlong *)(pauVar97[6] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[7],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar97[7],auVar196,2);
                *(longlong *)pauVar97[7] = auVar196._0_8_;
                *(longlong *)(pauVar97[7] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[8],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar97[8],auVar196,2);
                *(longlong *)pauVar97[8] = auVar196._0_8_;
                *(longlong *)(pauVar97[8] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[9],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar97[9],auVar196,2);
                *(longlong *)pauVar97[9] = auVar196._0_8_;
                *(longlong *)(pauVar97[9] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[10],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar97[10],auVar196,2);
                *(longlong *)pauVar97[10] = auVar196._0_8_;
                *(longlong *)(pauVar97[10] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[0xb],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar97[0xb],auVar196,2);
                *(longlong *)pauVar97[0xb] = auVar196._0_8_;
                *(longlong *)(pauVar97[0xb] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[0xc],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar97[0xc],auVar196,2);
                *(longlong *)pauVar97[0xc] = auVar196._0_8_;
                *(longlong *)(pauVar97[0xc] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[0xd],2,0x20);
                auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar97[0xd],auVar196,2);
                *(longlong *)pauVar97[0xd] = auVar196._0_8_;
                *(longlong *)(pauVar97[0xd] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar101[0xe],2,0x20);
                auVar182 = FloatVectorAdd(auVar199,auVar198,2);
                auVar198 = FloatVectorAdd(pauVar97[0xe],auVar196,2);
                auVar196 = FloatVectorAdd(auVar199,auVar182,2);
                *(longlong *)pauVar97[0xe] = auVar198._0_8_;
                *(longlong *)(pauVar97[0xe] + 8) = auVar198._8_8_;
                pauVar93 = pauVar101 + 0xf;
                pauVar101 = pauVar101 + 0x10;
                auVar198 = FloatVectorMult(auVar182,*pauVar93,2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[0xf],auVar198,2);
                *(longlong *)pauVar97[0xf] = auVar198._0_8_;
                *(longlong *)(pauVar97[0xf] + 8) = auVar198._8_8_;
                pauVar97 = pauVar97 + 0x10;
              }
            }
            else {
              auVar4._8_8_ = CONCAT44(fVar109,fVar109);
              auVar4._0_8_ = CONCAT44(fVar109,fVar109);
              auVar196 = FloatVectorAdd(auVar195,auVar4,2);
              if (uVar95 != 0) {
                pauVar94 = (undefined1 (*) [16])(*pauVar97 + uVar95 * 4);
                do {
                  auVar198 = FloatVectorMult(auVar196,*pauVar101,2,0x20);
                  auVar198 = FloatVectorAdd(*pauVar97,auVar198,2);
                  auVar182 = FloatVectorAdd(auVar199,auVar196,2);
                  *(longlong *)*pauVar97 = auVar198._0_8_;
                  *(longlong *)(*pauVar97 + 8) = auVar198._8_8_;
                  auVar196 = FloatVectorMult(auVar182,pauVar101[1],2,0x20);
                  auVar182 = FloatVectorAdd(auVar199,auVar182,2);
                  auVar198 = FloatVectorAdd(pauVar97[1],auVar196,2);
                  auVar196 = pauVar97[2];
                  *(longlong *)pauVar97[1] = auVar198._0_8_;
                  *(longlong *)(pauVar97[1] + 8) = auVar198._8_8_;
                  auVar198 = FloatVectorMult(auVar182,pauVar101[2],2,0x20);
                  auVar182 = FloatVectorAdd(auVar199,auVar182,2);
                  auVar198 = FloatVectorAdd(auVar196,auVar198,2);
                  auVar196 = pauVar97[3];
                  *(longlong *)pauVar97[2] = auVar198._0_8_;
                  *(longlong *)(pauVar97[2] + 8) = auVar198._8_8_;
                  auVar198 = FloatVectorMult(auVar182,pauVar101[3],2,0x20);
                  auVar182 = FloatVectorAdd(auVar199,auVar182,2);
                  auVar196 = FloatVectorAdd(auVar196,auVar198,2);
                  *(longlong *)pauVar97[3] = auVar196._0_8_;
                  *(longlong *)(pauVar97[3] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar182,pauVar101[4],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar182,2);
                  auVar196 = FloatVectorAdd(pauVar97[4],auVar196,2);
                  *(longlong *)pauVar97[4] = auVar196._0_8_;
                  *(longlong *)(pauVar97[4] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[5],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar97[5],auVar196,2);
                  *(longlong *)pauVar97[5] = auVar196._0_8_;
                  *(longlong *)(pauVar97[5] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[6],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar97[6],auVar196,2);
                  *(longlong *)pauVar97[6] = auVar196._0_8_;
                  *(longlong *)(pauVar97[6] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[7],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar97[7],auVar196,2);
                  *(longlong *)pauVar97[7] = auVar196._0_8_;
                  *(longlong *)(pauVar97[7] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[8],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar97[8],auVar196,2);
                  *(longlong *)pauVar97[8] = auVar196._0_8_;
                  *(longlong *)(pauVar97[8] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[9],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar97[9],auVar196,2);
                  *(longlong *)pauVar97[9] = auVar196._0_8_;
                  *(longlong *)(pauVar97[9] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[10],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar97[10],auVar196,2);
                  *(longlong *)pauVar97[10] = auVar196._0_8_;
                  *(longlong *)(pauVar97[10] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[0xb],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar97[0xb],auVar196,2);
                  *(longlong *)pauVar97[0xb] = auVar196._0_8_;
                  *(longlong *)(pauVar97[0xb] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[0xc],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar97[0xc],auVar196,2);
                  *(longlong *)pauVar97[0xc] = auVar196._0_8_;
                  *(longlong *)(pauVar97[0xc] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[0xd],2,0x20);
                  auVar198 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar97[0xd],auVar196,2);
                  *(longlong *)pauVar97[0xd] = auVar196._0_8_;
                  *(longlong *)(pauVar97[0xd] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar101[0xe],2,0x20);
                  auVar182 = FloatVectorAdd(auVar199,auVar198,2);
                  auVar198 = FloatVectorAdd(pauVar97[0xe],auVar196,2);
                  auVar196 = FloatVectorAdd(auVar199,auVar182,2);
                  *(longlong *)pauVar97[0xe] = auVar198._0_8_;
                  *(longlong *)(pauVar97[0xe] + 8) = auVar198._8_8_;
                  pauVar93 = pauVar101 + 0xf;
                  pauVar101 = pauVar101 + 0x10;
                  pauVar96 = pauVar97 + 0x10;
                  auVar198 = FloatVectorMult(auVar182,*pauVar93,2,0x20);
                  auVar198 = FloatVectorAdd(pauVar97[0xf],auVar198,2);
                  *(longlong *)pauVar97[0xf] = auVar198._0_8_;
                  *(longlong *)(pauVar97[0xf] + 8) = auVar198._8_8_;
                  pauVar97 = pauVar96;
                } while (pauVar96 != pauVar94);
              }
            }
          }
          for (; pauVar94 != pauVar102; pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4)) {
            puVar88 = *pauVar101;
            pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
            fVar109 = auVar196._0_4_;
            auVar196._0_4_ = fVar103 + fVar109;
            *(float *)*pauVar94 = *(float *)*pauVar94 + fVar109 * *(float *)puVar88;
          }
        }
        else {
          pauVar94 = pauVar97;
          if ((param_6 & 0x3fffffc0) != 0) {
            uVar92 = (uint)pauVar97 & 0xff;
            if (uVar92 == ((uint)pauVar101 & 0xff)) {
              pauVar94 = (undefined1 (*) [16])0x0;
              if (uVar92 != 0) {
                pauVar94 = (undefined1 (*) [16])((uint)(pauVar97 + 0x10) & 0xffffff00);
              }
              if (uVar92 != 0 && pauVar97 != pauVar94) {
                do {
                  puVar88 = *pauVar101;
                  pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                  fVar109 = auVar196._0_4_;
                  auVar196._0_4_ = fVar103 + fVar109;
                  *(float *)*pauVar97 = *(float *)*pauVar97 + fVar109 * *(float *)puVar88;
                  pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
                } while (pauVar94 != pauVar97);
                auVar203._4_4_ = fVar112 + auVar196._0_4_;
                if (pauVar94 == (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00))
                goto LAB_004423d4;
              }
              else {
                auVar203._4_4_ = fVar112 + fVar109;
                pauVar94 = pauVar97;
                if (pauVar97 == (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00)) {
LAB_004423d4:
                  auVar196._0_4_ = (float)auVar203._4_4_;
                  goto joined_r0x0044274a;
                }
              }
              fVar113 = auVar196._0_4_;
              auVar2._8_8_ = CONCAT44(fVar113,fVar113);
              auVar2._0_8_ = CONCAT44(fVar113,fVar113);
              fVar109 = fVar103 * 5.0 + fVar113;
              fVar111 = fVar103 * 6.0 + fVar113;
              fVar113 = auVar203._0_4_ + fVar113;
              auVar76._4_4_ = fVar110;
              auVar76._0_4_ = fVar103;
              auVar76._8_4_ = fVar103 * 3.0;
              auVar76._12_4_ = fVar108;
              auVar198 = FloatVectorAdd(auVar76,auVar2,2);
              do {
                fVar105 = *(float *)*pauVar101;
                fVar107 = *(float *)(pauVar101[1] + 4);
                fVar175 = auVar203._8_4_;
                auVar121._4_12_ = auVar196._4_12_;
                auVar121._0_4_ = fVar175 + auVar203._4_4_;
                fVar153 = *(float *)(pauVar101[1] + 8);
                fVar176 = *(float *)(pauVar101[1] + 0xc);
                auVar182 = FloatVectorAdd(auVar200,auVar198,2);
                fVar120 = *(float *)*pauVar94;
                fVar177 = *(float *)(pauVar94[1] + 4);
                auVar196 = FloatVectorMult(auVar198,*(undefined1 (*) [16])(*pauVar101 + 4),2,0x20);
                fVar179 = *(float *)(pauVar94[1] + 8);
                fVar174 = *(float *)(pauVar94[1] + 0xc);
                auVar19._16_16_ = auVar121;
                auVar19._0_16_ = auVar121;
                auVar20._0_16_ = auVar19._4_16_;
                fVar181 = fVar175 + fVar113;
                auVar196 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar94 + 4),auVar196,2);
                auVar20._16_16_ = auVar182;
                fVar180 = fVar175 + fVar111;
                fVar178 = fVar175 + fVar109;
                *(longlong *)*(undefined1 (*) [16])(*pauVar94 + 4) = auVar196._0_8_;
                *(longlong *)(*pauVar94 + 0xc) = auVar196._8_8_;
                *(float *)*pauVar94 = fVar120 + auVar203._4_4_ * fVar105;
                *(float *)(pauVar94[1] + 4) = fVar177 + fVar109 * fVar107;
                *(float *)(pauVar94[1] + 8) = fVar179 + fVar111 * fVar153;
                *(float *)(pauVar94[1] + 0xc) = fVar174 + fVar113 * fVar176;
                auVar196 = FloatVectorAdd(auVar200,auVar182,2);
                auVar183._4_12_ = auVar182._4_12_;
                auVar183._0_4_ = fVar175 + auVar121._0_4_;
                auVar198 = FloatVectorMult(auVar20._12_16_,pauVar101[2],2,0x20);
                auVar122._12_4_ = fVar175 + fVar181;
                auVar80._4_4_ = fVar178;
                auVar80._0_4_ = auVar182._12_4_;
                auVar80._8_4_ = fVar180;
                auVar80._12_4_ = fVar181;
                auVar182 = FloatVectorMult(auVar80,pauVar101[3],2,0x20);
                auVar122._0_8_ = auVar121._0_8_;
                auVar122._8_4_ = fVar175 + fVar180;
                auVar123._8_8_ = auVar122._8_8_;
                auVar123._4_4_ = fVar175 + fVar178;
                auVar123._0_4_ = auVar121._0_4_;
                auVar198 = FloatVectorAdd(pauVar94[2],auVar198,2);
                auVar21._16_16_ = auVar183;
                auVar21._0_16_ = auVar183;
                auVar22._0_16_ = auVar21._4_16_;
                auVar182 = FloatVectorAdd(pauVar94[3],auVar182,2);
                *(longlong *)pauVar94[3] = auVar182._0_8_;
                *(longlong *)(pauVar94[3] + 8) = auVar182._8_8_;
                auVar124._4_12_ = auVar123._4_12_;
                auVar124._0_4_ = auVar196._12_4_;
                fVar109 = fVar175 + auVar183._0_4_;
                *(longlong *)pauVar94[2] = auVar198._0_8_;
                *(longlong *)(pauVar94[2] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorAdd(auVar200,auVar196,2);
                auVar22._16_16_ = auVar196;
                auVar154._12_4_ = fVar175 + auVar122._12_4_;
                auVar154._0_8_ = auVar196._0_8_;
                auVar154._8_4_ = fVar175 + auVar122._8_4_;
                auVar182 = FloatVectorMult(auVar22._12_16_,pauVar101[4],2,0x20);
                auVar155._8_8_ = auVar154._8_8_;
                auVar155._4_4_ = fVar175 + auVar123._4_4_;
                auVar201 = FloatVectorMult(auVar124,pauVar101[5],2,0x20);
                auVar155._0_4_ = auVar198._12_4_;
                auVar125._12_4_ = fVar175 + auVar154._12_4_;
                auVar182 = FloatVectorAdd(pauVar94[4],auVar182,2);
                auVar23._20_4_ = fVar178;
                auVar23._16_4_ = fVar109;
                auVar23._24_4_ = fVar180;
                auVar23._28_4_ = fVar181;
                auVar23._4_4_ = fVar178;
                auVar23._0_4_ = fVar109;
                auVar23._8_4_ = fVar180;
                auVar23._12_4_ = fVar181;
                auVar24._0_16_ = auVar23._4_16_;
                auVar201 = FloatVectorAdd(pauVar94[5],auVar201,2);
                *(longlong *)pauVar94[5] = auVar201._0_8_;
                *(longlong *)(pauVar94[5] + 8) = auVar201._8_8_;
                fVar109 = fVar175 + fVar109;
                auVar125._0_8_ = auVar124._0_8_;
                auVar125._8_4_ = fVar175 + auVar154._8_4_;
                *(longlong *)pauVar94[4] = auVar182._0_8_;
                *(longlong *)(pauVar94[4] + 8) = auVar182._8_8_;
                auVar126._8_8_ = auVar125._8_8_;
                auVar126._4_4_ = fVar175 + auVar155._4_4_;
                auVar126._0_4_ = auVar196._12_4_;
                auVar24._16_16_ = auVar198;
                auVar196 = FloatVectorAdd(auVar200,auVar198,2);
                auVar182 = FloatVectorMult(auVar24._12_16_,pauVar101[6],2,0x20);
                auVar201 = FloatVectorMult(auVar155,pauVar101[7],2,0x20);
                auVar127._4_12_ = auVar126._4_12_;
                auVar127._0_4_ = auVar196._12_4_;
                auVar156._12_4_ = fVar175 + auVar125._12_4_;
                auVar182 = FloatVectorAdd(pauVar94[6],auVar182,2);
                auVar25._20_4_ = fVar178;
                auVar25._16_4_ = fVar109;
                auVar25._24_4_ = fVar180;
                auVar25._28_4_ = fVar181;
                auVar25._4_4_ = fVar178;
                auVar25._0_4_ = fVar109;
                auVar25._8_4_ = fVar180;
                auVar25._12_4_ = fVar181;
                auVar26._0_16_ = auVar25._4_16_;
                auVar201 = FloatVectorAdd(pauVar94[7],auVar201,2);
                *(longlong *)pauVar94[7] = auVar201._0_8_;
                *(longlong *)(pauVar94[7] + 8) = auVar201._8_8_;
                fVar109 = fVar175 + fVar109;
                auVar156._0_8_ = auVar155._0_8_;
                auVar156._8_4_ = fVar175 + auVar125._8_4_;
                *(longlong *)pauVar94[6] = auVar182._0_8_;
                *(longlong *)(pauVar94[6] + 8) = auVar182._8_8_;
                auVar157._8_8_ = auVar156._8_8_;
                auVar157._4_4_ = fVar175 + auVar126._4_4_;
                auVar157._0_4_ = auVar198._12_4_;
                auVar26._16_16_ = auVar196;
                auVar196 = FloatVectorAdd(auVar200,auVar196,2);
                auVar198 = FloatVectorMult(auVar26._12_16_,pauVar101[8],2,0x20);
                auVar182 = FloatVectorMult(auVar127,pauVar101[9],2,0x20);
                auVar158._4_12_ = auVar157._4_12_;
                auVar158._0_4_ = auVar196._12_4_;
                auVar128._0_4_ = fVar175 + fVar109;
                auVar128._4_12_ = auVar127._4_12_;
                auVar198 = FloatVectorAdd(pauVar94[8],auVar198,2);
                auVar27._20_4_ = fVar178;
                auVar27._16_4_ = fVar109;
                auVar27._24_4_ = fVar180;
                auVar27._28_4_ = fVar181;
                auVar27._4_4_ = fVar178;
                auVar27._0_4_ = fVar109;
                auVar27._8_4_ = fVar180;
                auVar27._12_4_ = fVar181;
                auVar28._0_16_ = auVar27._4_16_;
                auVar182 = FloatVectorAdd(pauVar94[9],auVar182,2);
                *(longlong *)pauVar94[9] = auVar182._0_8_;
                *(longlong *)(pauVar94[9] + 8) = auVar182._8_8_;
                *(longlong *)pauVar94[8] = auVar198._0_8_;
                *(longlong *)(pauVar94[8] + 8) = auVar198._8_8_;
                auVar28._16_16_ = auVar196;
                auVar182 = FloatVectorAdd(auVar200,auVar196,2);
                auVar196 = FloatVectorMult(auVar28._12_16_,pauVar101[10],2,0x20);
                auVar202 = FloatVectorMult(auVar158,pauVar101[0xb],2,0x20);
                auVar198 = FloatVectorAdd(auVar200,auVar182,2);
                auVar201 = FloatVectorAdd(pauVar94[10],auVar196,2);
                auVar29._16_16_ = auVar128;
                auVar29._0_16_ = auVar128;
                auVar30._0_16_ = auVar29._4_16_;
                auVar202 = FloatVectorAdd(pauVar94[0xb],auVar202,2);
                auVar30._16_16_ = auVar182;
                auVar196._0_4_ = fVar175 + auVar128._0_4_;
                auVar196._4_12_ = auVar127._4_12_;
                *(longlong *)pauVar94[0xb] = auVar202._0_8_;
                *(longlong *)(pauVar94[0xb] + 8) = auVar202._8_8_;
                auVar184._12_4_ = fVar175 + fVar175 + auVar156._12_4_;
                auVar184._0_8_ = auVar182._0_8_;
                auVar184._8_4_ = fVar175 + fVar175 + auVar156._8_4_;
                *(longlong *)pauVar94[10] = auVar201._0_8_;
                *(longlong *)(pauVar94[10] + 8) = auVar201._8_8_;
                auVar185._8_8_ = auVar184._8_8_;
                auVar185._4_4_ = fVar175 + fVar175 + auVar157._4_4_;
                auVar185._0_4_ = auVar198._12_4_;
                auVar201 = FloatVectorMult(auVar30._12_16_,pauVar101[0xc],2,0x20);
                fVar113 = fVar175 + auVar184._12_4_;
                auVar81._4_4_ = fVar175 + auVar157._4_4_;
                auVar81._0_4_ = auVar182._12_4_;
                auVar81._8_4_ = fVar175 + auVar156._8_4_;
                auVar81._12_4_ = fVar175 + auVar156._12_4_;
                auVar202 = FloatVectorMult(auVar81,pauVar101[0xd],2,0x20);
                fVar111 = fVar175 + auVar184._8_4_;
                fVar109 = fVar175 + auVar185._4_4_;
                auVar182 = FloatVectorAdd(pauVar94[0xc],auVar201,2);
                auVar31._16_16_ = auVar196;
                auVar31._0_16_ = auVar196;
                auVar32._0_16_ = auVar31._4_16_;
                auVar201 = FloatVectorAdd(pauVar94[0xd],auVar202,2);
                *(longlong *)pauVar94[0xd] = auVar201._0_8_;
                *(longlong *)(pauVar94[0xd] + 8) = auVar201._8_8_;
                auVar203._4_4_ = fVar175 + auVar196._0_4_;
                *(longlong *)pauVar94[0xc] = auVar182._0_8_;
                *(longlong *)(pauVar94[0xc] + 8) = auVar182._8_8_;
                pauVar97 = pauVar101 + 0xe;
                pauVar93 = pauVar101 + 0xf;
                pauVar101 = pauVar101 + 0x10;
                auVar32._16_16_ = auVar198;
                auVar182 = FloatVectorMult(auVar32._12_16_,*pauVar97,2,0x20);
                auVar201 = FloatVectorMult(auVar185,*pauVar93,2,0x20);
                pauVar97 = pauVar94 + 0x10;
                auVar202 = FloatVectorAdd(pauVar94[0xe],auVar182,2);
                auVar198 = FloatVectorAdd(auVar200,auVar198,2);
                auVar182 = FloatVectorAdd(pauVar94[0xf],auVar201,2);
                *(longlong *)pauVar94[0xf] = auVar182._0_8_;
                *(longlong *)(pauVar94[0xf] + 8) = auVar182._8_8_;
                *(longlong *)pauVar94[0xe] = auVar202._0_8_;
                *(longlong *)(pauVar94[0xe] + 8) = auVar202._8_8_;
                pauVar94 = pauVar97;
              } while (pauVar97 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00));
              auVar196._0_4_ = auVar203._4_4_;
              pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
            }
            else {
              fVar111 = fVar112 + fVar109;
              if (uVar95 == 0) {
                auVar196._0_4_ = fVar111;
              }
              else {
                auVar3._8_8_ = CONCAT44(fVar109,fVar109);
                auVar3._0_8_ = CONCAT44(fVar109,fVar109);
                fVar113 = fVar103 * 5.0 + fVar109;
                fVar105 = fVar103 * 6.0 + fVar109;
                auVar203._4_4_ = auVar203._0_4_ + fVar109;
                auVar77._4_4_ = fVar110;
                auVar77._0_4_ = fVar103;
                auVar77._8_4_ = fVar103 * 3.0;
                auVar77._12_4_ = fVar108;
                auVar198 = FloatVectorAdd(auVar77,auVar3,2);
                do {
                  fVar176 = *(float *)(pauVar101[1] + 8);
                  fVar109 = auVar203._8_4_;
                  auVar129._4_12_ = auVar196._4_12_;
                  auVar129._0_4_ = fVar109 + fVar111;
                  fVar179 = *(float *)(pauVar101[1] + 0xc);
                  fVar153 = *(float *)(pauVar101[1] + 4);
                  fVar107 = *(float *)*pauVar101;
                  fVar174 = *(float *)(pauVar94[1] + 8);
                  auVar182 = FloatVectorAdd(auVar200,auVar198,2);
                  fVar177 = *(float *)(pauVar94[1] + 0xc);
                  auVar196 = FloatVectorMult(auVar198,*(undefined1 (*) [16])(*pauVar101 + 4),2,0x20)
                  ;
                  fVar175 = *(float *)(pauVar94[1] + 4);
                  fVar120 = *(float *)*pauVar94;
                  fVar181 = fVar109 + auVar203._4_4_;
                  fVar180 = fVar109 + fVar105;
                  auVar33._16_16_ = auVar129;
                  auVar33._0_16_ = auVar129;
                  auVar34._0_16_ = auVar33._4_16_;
                  auVar196 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar94 + 4),auVar196,2);
                  auVar34._16_16_ = auVar182;
                  fVar178 = fVar109 + fVar113;
                  *(longlong *)*(undefined1 (*) [16])(*pauVar94 + 4) = auVar196._0_8_;
                  *(longlong *)(*pauVar94 + 0xc) = auVar196._8_8_;
                  *(float *)(pauVar94[1] + 8) = fVar174 + fVar105 * fVar176;
                  *(float *)(pauVar94[1] + 4) = fVar175 + fVar113 * fVar153;
                  auVar196 = FloatVectorAdd(auVar200,auVar182,2);
                  *(float *)*pauVar94 = fVar120 + fVar111 * fVar107;
                  *(float *)(pauVar94[1] + 0xc) = fVar177 + auVar203._4_4_ * fVar179;
                  auVar186._4_12_ = auVar182._4_12_;
                  auVar186._0_4_ = fVar109 + auVar129._0_4_;
                  auVar130._12_4_ = fVar109 + fVar181;
                  auVar198 = FloatVectorMult(auVar34._12_16_,pauVar101[2],2,0x20);
                  auVar130._0_8_ = auVar129._0_8_;
                  auVar130._8_4_ = fVar109 + fVar180;
                  auVar82._4_4_ = fVar178;
                  auVar82._0_4_ = auVar182._12_4_;
                  auVar82._8_4_ = fVar180;
                  auVar82._12_4_ = fVar181;
                  auVar201 = FloatVectorMult(auVar82,pauVar101[3],2,0x20);
                  auVar131._8_8_ = auVar130._8_8_;
                  auVar131._4_4_ = fVar109 + fVar178;
                  auVar131._0_4_ = auVar129._0_4_;
                  auVar132._4_12_ = auVar131._4_12_;
                  auVar132._0_4_ = auVar196._12_4_;
                  auVar182 = FloatVectorAdd(pauVar94[2],auVar198,2);
                  auVar35._16_16_ = auVar186;
                  auVar35._0_16_ = auVar186;
                  auVar36._0_16_ = auVar35._4_16_;
                  auVar198 = FloatVectorAdd(pauVar94[3],auVar201,2);
                  *(longlong *)pauVar94[3] = auVar198._0_8_;
                  *(longlong *)(pauVar94[3] + 8) = auVar198._8_8_;
                  fVar111 = fVar109 + auVar186._0_4_;
                  auVar198 = FloatVectorAdd(auVar200,auVar196,2);
                  *(longlong *)pauVar94[2] = auVar182._0_8_;
                  *(longlong *)(pauVar94[2] + 8) = auVar182._8_8_;
                  auVar36._16_16_ = auVar196;
                  auVar159._12_4_ = fVar109 + auVar130._12_4_;
                  auVar159._0_8_ = auVar196._0_8_;
                  auVar159._8_4_ = fVar109 + auVar130._8_4_;
                  auVar160._8_8_ = auVar159._8_8_;
                  auVar160._4_4_ = fVar109 + auVar131._4_4_;
                  auVar182 = FloatVectorMult(auVar36._12_16_,pauVar101[4],2,0x20);
                  auVar160._0_4_ = auVar198._12_4_;
                  auVar201 = FloatVectorMult(auVar132,pauVar101[5],2,0x20);
                  auVar133._12_4_ = fVar109 + auVar159._12_4_;
                  auVar133._0_8_ = auVar132._0_8_;
                  auVar133._8_4_ = fVar109 + auVar159._8_4_;
                  auVar182 = FloatVectorAdd(pauVar94[4],auVar182,2);
                  auVar37._20_4_ = fVar178;
                  auVar37._16_4_ = fVar111;
                  auVar37._24_4_ = fVar180;
                  auVar37._28_4_ = fVar181;
                  auVar37._4_4_ = fVar178;
                  auVar37._0_4_ = fVar111;
                  auVar37._8_4_ = fVar180;
                  auVar37._12_4_ = fVar181;
                  auVar38._0_16_ = auVar37._4_16_;
                  auVar201 = FloatVectorAdd(pauVar94[5],auVar201,2);
                  *(longlong *)pauVar94[5] = auVar201._0_8_;
                  *(longlong *)(pauVar94[5] + 8) = auVar201._8_8_;
                  fVar111 = fVar109 + fVar111;
                  auVar134._8_8_ = auVar133._8_8_;
                  auVar134._4_4_ = fVar109 + auVar160._4_4_;
                  auVar134._0_4_ = auVar196._12_4_;
                  *(longlong *)pauVar94[4] = auVar182._0_8_;
                  *(longlong *)(pauVar94[4] + 8) = auVar182._8_8_;
                  auVar38._16_16_ = auVar198;
                  auVar196 = FloatVectorAdd(auVar200,auVar198,2);
                  auVar182 = FloatVectorMult(auVar38._12_16_,pauVar101[6],2,0x20);
                  auVar201 = FloatVectorMult(auVar160,pauVar101[7],2,0x20);
                  auVar135._4_12_ = auVar134._4_12_;
                  auVar135._0_4_ = auVar196._12_4_;
                  auVar161._12_4_ = fVar109 + auVar133._12_4_;
                  auVar182 = FloatVectorAdd(pauVar94[6],auVar182,2);
                  auVar39._20_4_ = fVar178;
                  auVar39._16_4_ = fVar111;
                  auVar39._24_4_ = fVar180;
                  auVar39._28_4_ = fVar181;
                  auVar39._4_4_ = fVar178;
                  auVar39._0_4_ = fVar111;
                  auVar39._8_4_ = fVar180;
                  auVar39._12_4_ = fVar181;
                  auVar40._0_16_ = auVar39._4_16_;
                  auVar201 = FloatVectorAdd(pauVar94[7],auVar201,2);
                  *(longlong *)pauVar94[7] = auVar201._0_8_;
                  *(longlong *)(pauVar94[7] + 8) = auVar201._8_8_;
                  fVar111 = fVar109 + fVar111;
                  auVar161._0_8_ = auVar160._0_8_;
                  auVar161._8_4_ = fVar109 + auVar133._8_4_;
                  *(longlong *)pauVar94[6] = auVar182._0_8_;
                  *(longlong *)(pauVar94[6] + 8) = auVar182._8_8_;
                  auVar162._8_8_ = auVar161._8_8_;
                  auVar162._4_4_ = fVar109 + auVar134._4_4_;
                  auVar162._0_4_ = auVar198._12_4_;
                  auVar40._16_16_ = auVar196;
                  auVar196 = FloatVectorAdd(auVar200,auVar196,2);
                  auVar198 = FloatVectorMult(auVar40._12_16_,pauVar101[8],2,0x20);
                  auVar182 = FloatVectorMult(auVar135,pauVar101[9],2,0x20);
                  auVar163._4_12_ = auVar162._4_12_;
                  auVar163._0_4_ = auVar196._12_4_;
                  auVar136._0_4_ = fVar109 + fVar111;
                  auVar136._4_12_ = auVar135._4_12_;
                  auVar198 = FloatVectorAdd(pauVar94[8],auVar198,2);
                  auVar41._20_4_ = fVar178;
                  auVar41._16_4_ = fVar111;
                  auVar41._24_4_ = fVar180;
                  auVar41._28_4_ = fVar181;
                  auVar41._4_4_ = fVar178;
                  auVar41._0_4_ = fVar111;
                  auVar41._8_4_ = fVar180;
                  auVar41._12_4_ = fVar181;
                  auVar42._0_16_ = auVar41._4_16_;
                  auVar182 = FloatVectorAdd(pauVar94[9],auVar182,2);
                  *(longlong *)pauVar94[9] = auVar182._0_8_;
                  *(longlong *)(pauVar94[9] + 8) = auVar182._8_8_;
                  *(longlong *)pauVar94[8] = auVar198._0_8_;
                  *(longlong *)(pauVar94[8] + 8) = auVar198._8_8_;
                  auVar42._16_16_ = auVar196;
                  auVar182 = FloatVectorAdd(auVar200,auVar196,2);
                  auVar196 = FloatVectorMult(auVar42._12_16_,pauVar101[10],2,0x20);
                  auVar202 = FloatVectorMult(auVar163,pauVar101[0xb],2,0x20);
                  auVar198 = FloatVectorAdd(auVar200,auVar182,2);
                  auVar201 = FloatVectorAdd(pauVar94[10],auVar196,2);
                  auVar43._16_16_ = auVar136;
                  auVar43._0_16_ = auVar136;
                  auVar44._0_16_ = auVar43._4_16_;
                  auVar202 = FloatVectorAdd(pauVar94[0xb],auVar202,2);
                  auVar44._16_16_ = auVar182;
                  auVar196._0_4_ = fVar109 + auVar136._0_4_;
                  auVar196._4_12_ = auVar135._4_12_;
                  *(longlong *)pauVar94[0xb] = auVar202._0_8_;
                  *(longlong *)(pauVar94[0xb] + 8) = auVar202._8_8_;
                  auVar187._12_4_ = fVar109 + fVar109 + auVar161._12_4_;
                  auVar187._0_8_ = auVar182._0_8_;
                  auVar187._8_4_ = fVar109 + fVar109 + auVar161._8_4_;
                  *(longlong *)pauVar94[10] = auVar201._0_8_;
                  *(longlong *)(pauVar94[10] + 8) = auVar201._8_8_;
                  auVar188._8_8_ = auVar187._8_8_;
                  auVar188._4_4_ = fVar109 + fVar109 + auVar162._4_4_;
                  auVar188._0_4_ = auVar198._12_4_;
                  auVar201 = FloatVectorMult(auVar44._12_16_,pauVar101[0xc],2,0x20);
                  auVar203._4_4_ = fVar109 + auVar187._12_4_;
                  auVar83._4_4_ = fVar109 + auVar162._4_4_;
                  auVar83._0_4_ = auVar182._12_4_;
                  auVar83._8_4_ = fVar109 + auVar161._8_4_;
                  auVar83._12_4_ = fVar109 + auVar161._12_4_;
                  auVar202 = FloatVectorMult(auVar83,pauVar101[0xd],2,0x20);
                  fVar105 = fVar109 + auVar187._8_4_;
                  fVar113 = fVar109 + auVar188._4_4_;
                  auVar182 = FloatVectorAdd(pauVar94[0xc],auVar201,2);
                  auVar45._16_16_ = auVar196;
                  auVar45._0_16_ = auVar196;
                  auVar46._0_16_ = auVar45._4_16_;
                  auVar201 = FloatVectorAdd(pauVar94[0xd],auVar202,2);
                  *(longlong *)pauVar94[0xd] = auVar201._0_8_;
                  *(longlong *)(pauVar94[0xd] + 8) = auVar201._8_8_;
                  fVar111 = fVar109 + auVar196._0_4_;
                  *(longlong *)pauVar94[0xc] = auVar182._0_8_;
                  *(longlong *)(pauVar94[0xc] + 8) = auVar182._8_8_;
                  pauVar93 = pauVar101 + 0xe;
                  pauVar96 = pauVar101 + 0xf;
                  pauVar101 = pauVar101 + 0x10;
                  auVar46._16_16_ = auVar198;
                  auVar182 = FloatVectorMult(auVar46._12_16_,*pauVar93,2,0x20);
                  auVar201 = FloatVectorMult(auVar188,*pauVar96,2,0x20);
                  pauVar93 = pauVar94 + 0x10;
                  auVar202 = FloatVectorAdd(pauVar94[0xe],auVar182,2);
                  auVar198 = FloatVectorAdd(auVar200,auVar198,2);
                  auVar182 = FloatVectorAdd(pauVar94[0xf],auVar201,2);
                  *(longlong *)pauVar94[0xf] = auVar182._0_8_;
                  *(longlong *)(pauVar94[0xf] + 8) = auVar182._8_8_;
                  *(longlong *)pauVar94[0xe] = auVar202._0_8_;
                  *(longlong *)(pauVar94[0xe] + 8) = auVar202._8_8_;
                  pauVar94 = pauVar93;
                } while (pauVar93 != (undefined1 (*) [16])(*pauVar97 + uVar95 * 4));
                auVar196._0_4_ = fVar111;
                pauVar94 = (undefined1 (*) [16])(*pauVar97 + uVar95 * 4);
              }
            }
          }
joined_r0x0044274a:
          for (; pauVar94 != pauVar102; pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4)) {
            puVar88 = *pauVar101;
            pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
            fVar109 = auVar196._0_4_;
            auVar196._0_4_ = fVar103 + fVar109;
            *(float *)*pauVar94 = *(float *)*pauVar94 + fVar109 * *(float *)puVar88;
          }
        }
        iVar100 = iVar100 + 1;
        if (iVar100 == param_7) {
          fVar108 = param_1[2];
          goto LAB_00442be8;
        }
        auVar196._0_4_ = *param_1;
        piVar90 = (int *)*param_2;
        if (piVar90 == (int *)0x0) goto LAB_00441ff2;
LAB_00441fe6:
        iVar91 = *piVar90 + iVar100 * piVar90[2] * 4;
      } while( true );
    }
    if (param_7 != 0) {
      auVar9._8_8_ = CONCAT44(fVar104,fVar104);
      auVar9._0_8_ = CONCAT44(fVar104,fVar104);
      fVar110 = fVar103 + fVar103;
      auVar198 = VectorReciprocalEstimate(auVar9,1);
      iVar100 = 0;
      auVar195 = VectorReciprocalStep(auVar198,auVar9);
      auVar195 = FloatVectorMult(auVar198,auVar195,2,0x20);
      auVar197._8_8_ = 0x4040000040000000;
      auVar197._0_8_ = 0x3f80000000000000;
      auVar114._12_4_ = auVar195._12_4_;
      auVar114._0_8_ = auVar195._0_8_;
      auVar114._8_4_ = 0x40800000;
      auVar115._4_12_ = auVar114._4_12_;
      auVar115._0_4_ = 0x41000000;
      fVar112 = fVar108 * auVar195._0_4_ * fVar112;
      uVar106 = (uint)(0.0 < fVar112) * (int)fVar112;
      fVar104 = fVar103 * 0.0;
      auVar116._0_8_ = auVar115._0_8_;
      auVar116._8_4_ = fVar103 * 4.0;
      auVar116._12_4_ = auVar114._12_4_;
      auVar117._4_12_ = auVar116._4_12_;
      auVar117._0_4_ = fVar103 * 8.0;
      uVar75 = VectorGetElement(CONCAT44(fVar110,fVar103),0,4,0);
      auVar195 = VectorMultiply(auVar197,uVar75,4);
      uVar1 = CONCAT44(auVar116._8_4_,auVar116._8_4_);
      auVar10._8_8_ = uVar1;
      auVar10._0_8_ = uVar1;
      uVar1 = CONCAT44(auVar117._0_4_,auVar117._0_4_);
      auVar11._8_8_ = uVar1;
      auVar11._0_8_ = uVar1;
      param_6 = param_6 - uVar106;
      uVar92 = param_6 * 4 & 0xffffff03;
      uVar95 = uVar106 * 4 & 0xffffff03;
      do {
        piVar90 = (int *)*param_2;
        if (piVar90 == (int *)0x0) {
          if (param_2[1] == 0) {
            if (param_2[2] == 0) {
              iVar91 = 0;
            }
            else {
              iVar91 = *(int *)(param_2[2] + iVar100 * 4);
            }
          }
          else {
            iVar91 = param_2[1] + iVar100 * 4;
          }
        }
        else {
          iVar91 = *piVar90 + piVar90[2] * iVar100 * 4;
        }
        auVar196._0_4_ = *param_1;
        pauVar101 = (undefined1 (*) [16])(iVar91 + param_3 * 4);
        pauVar102 = (undefined1 (*) [16])(*param_4 + param_5 * 4 + param_4[2] * iVar100 * 4);
        pauVar97 = (undefined1 (*) [16])(*pauVar101 + uVar106 * 4);
        if (cVar89 == '\0') {
          pauVar93 = pauVar101;
          pauVar94 = pauVar102;
          if ((uVar106 & 0x3fffffc0) != 0) {
            uVar98 = (uint)pauVar101 & 0xff;
            if (uVar98 == ((uint)pauVar102 & 0xff)) {
              pauVar93 = (undefined1 (*) [16])0x0;
              if (uVar98 != 0) {
                pauVar93 = (undefined1 (*) [16])((uint)(pauVar101 + 0x10) & 0xffffff00);
              }
              pauVar96 = pauVar102;
              pauVar99 = pauVar101;
              if (uVar98 != 0 && pauVar101 != pauVar93) {
                do {
                  fVar112 = auVar196._0_4_;
                  auVar196._0_4_ = fVar103 + fVar112;
                  auVar117._8_4_ = *(float *)*pauVar99 + fVar112 * *(float *)*pauVar96;
                  *(float *)*pauVar99 = auVar117._8_4_;
                  puVar88 = *pauVar99;
                  pauVar94 = (undefined1 (*) [16])(*pauVar96 + 4);
                  pauVar96 = (undefined1 (*) [16])(*pauVar96 + 4);
                  pauVar101 = pauVar93;
                  pauVar99 = (undefined1 (*) [16])(puVar88 + 4);
                } while (pauVar93 != (undefined1 (*) [16])(puVar88 + 4));
              }
              uVar1 = CONCAT44(auVar196._0_4_,auVar196._0_4_);
              auVar15._8_8_ = uVar1;
              auVar15._0_8_ = uVar1;
              pauVar93 = (undefined1 (*) [16])((uint)pauVar97 & 0xffffff00);
              auVar196 = FloatVectorAdd(auVar195,auVar15,2);
              while (pauVar101 != pauVar93) {
                auVar198 = FloatVectorMult(auVar196,*pauVar94,2,0x20);
                auVar198 = FloatVectorAdd(*pauVar101,auVar198,2);
                auVar199 = FloatVectorAdd(auVar10,auVar196,2);
                *(longlong *)*pauVar101 = auVar198._0_8_;
                *(longlong *)(*pauVar101 + 8) = auVar198._8_8_;
                auVar196 = FloatVectorMult(auVar199,pauVar94[1],2,0x20);
                auVar199 = FloatVectorAdd(auVar10,auVar199,2);
                auVar198 = FloatVectorAdd(pauVar101[1],auVar196,2);
                auVar196 = pauVar101[2];
                *(longlong *)pauVar101[1] = auVar198._0_8_;
                *(longlong *)(pauVar101[1] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar199,pauVar94[2],2,0x20);
                auVar199 = FloatVectorAdd(auVar10,auVar199,2);
                auVar198 = FloatVectorAdd(auVar196,auVar198,2);
                auVar196 = pauVar101[3];
                *(longlong *)pauVar101[2] = auVar198._0_8_;
                *(longlong *)(pauVar101[2] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar199,pauVar94[3],2,0x20);
                auVar199 = FloatVectorAdd(auVar10,auVar199,2);
                auVar196 = FloatVectorAdd(auVar196,auVar198,2);
                *(longlong *)pauVar101[3] = auVar196._0_8_;
                *(longlong *)(pauVar101[3] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar199,pauVar94[4],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar199,2);
                auVar196 = FloatVectorAdd(pauVar101[4],auVar196,2);
                *(longlong *)pauVar101[4] = auVar196._0_8_;
                *(longlong *)(pauVar101[4] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[5],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar101[5],auVar196,2);
                *(longlong *)pauVar101[5] = auVar196._0_8_;
                *(longlong *)(pauVar101[5] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[6],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar101[6],auVar196,2);
                *(longlong *)pauVar101[6] = auVar196._0_8_;
                *(longlong *)(pauVar101[6] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[7],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar101[7],auVar196,2);
                *(longlong *)pauVar101[7] = auVar196._0_8_;
                *(longlong *)(pauVar101[7] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[8],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar101[8],auVar196,2);
                *(longlong *)pauVar101[8] = auVar196._0_8_;
                *(longlong *)(pauVar101[8] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[9],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar101[9],auVar196,2);
                *(longlong *)pauVar101[9] = auVar196._0_8_;
                *(longlong *)(pauVar101[9] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[10],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar101[10],auVar196,2);
                *(longlong *)pauVar101[10] = auVar196._0_8_;
                *(longlong *)(pauVar101[10] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[0xb],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar101[0xb],auVar196,2);
                *(longlong *)pauVar101[0xb] = auVar196._0_8_;
                *(longlong *)(pauVar101[0xb] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[0xc],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar101[0xc],auVar196,2);
                *(longlong *)pauVar101[0xc] = auVar196._0_8_;
                *(longlong *)(pauVar101[0xc] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[0xd],2,0x20);
                auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                auVar196 = FloatVectorAdd(pauVar101[0xd],auVar196,2);
                *(longlong *)pauVar101[0xd] = auVar196._0_8_;
                *(longlong *)(pauVar101[0xd] + 8) = auVar196._8_8_;
                auVar196 = FloatVectorMult(auVar198,pauVar94[0xe],2,0x20);
                auVar199 = FloatVectorAdd(auVar10,auVar198,2);
                auVar198 = FloatVectorAdd(pauVar101[0xe],auVar196,2);
                auVar196 = FloatVectorAdd(auVar10,auVar199,2);
                *(longlong *)pauVar101[0xe] = auVar198._0_8_;
                *(longlong *)(pauVar101[0xe] + 8) = auVar198._8_8_;
                pauVar96 = pauVar94 + 0xf;
                pauVar94 = pauVar94 + 0x10;
                auVar198 = FloatVectorMult(auVar199,*pauVar96,2,0x20);
                auVar198 = FloatVectorAdd(pauVar101[0xf],auVar198,2);
                *(longlong *)pauVar101[0xf] = auVar198._0_8_;
                *(longlong *)(pauVar101[0xf] + 8) = auVar198._8_8_;
                pauVar101 = pauVar101 + 0x10;
              }
            }
            else {
              uVar1 = CONCAT44(auVar196._0_4_,auVar196._0_4_);
              auVar14._8_8_ = uVar1;
              auVar14._0_8_ = uVar1;
              auVar196 = FloatVectorAdd(auVar195,auVar14,2);
              if (uVar95 != 0) {
                pauVar93 = (undefined1 (*) [16])(*pauVar101 + uVar95);
                do {
                  auVar198 = FloatVectorMult(auVar196,*pauVar94,2,0x20);
                  auVar198 = FloatVectorAdd(*pauVar101,auVar198,2);
                  auVar199 = FloatVectorAdd(auVar10,auVar196,2);
                  *(longlong *)*pauVar101 = auVar198._0_8_;
                  *(longlong *)(*pauVar101 + 8) = auVar198._8_8_;
                  auVar196 = FloatVectorMult(auVar199,pauVar94[1],2,0x20);
                  auVar199 = FloatVectorAdd(auVar10,auVar199,2);
                  auVar198 = FloatVectorAdd(pauVar101[1],auVar196,2);
                  auVar196 = pauVar101[2];
                  *(longlong *)pauVar101[1] = auVar198._0_8_;
                  *(longlong *)(pauVar101[1] + 8) = auVar198._8_8_;
                  auVar198 = FloatVectorMult(auVar199,pauVar94[2],2,0x20);
                  auVar199 = FloatVectorAdd(auVar10,auVar199,2);
                  auVar198 = FloatVectorAdd(auVar196,auVar198,2);
                  auVar196 = pauVar101[3];
                  *(longlong *)pauVar101[2] = auVar198._0_8_;
                  *(longlong *)(pauVar101[2] + 8) = auVar198._8_8_;
                  auVar198 = FloatVectorMult(auVar199,pauVar94[3],2,0x20);
                  auVar199 = FloatVectorAdd(auVar10,auVar199,2);
                  auVar196 = FloatVectorAdd(auVar196,auVar198,2);
                  *(longlong *)pauVar101[3] = auVar196._0_8_;
                  *(longlong *)(pauVar101[3] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar199,pauVar94[4],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar199,2);
                  auVar196 = FloatVectorAdd(pauVar101[4],auVar196,2);
                  *(longlong *)pauVar101[4] = auVar196._0_8_;
                  *(longlong *)(pauVar101[4] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[5],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar101[5],auVar196,2);
                  *(longlong *)pauVar101[5] = auVar196._0_8_;
                  *(longlong *)(pauVar101[5] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[6],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar101[6],auVar196,2);
                  *(longlong *)pauVar101[6] = auVar196._0_8_;
                  *(longlong *)(pauVar101[6] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[7],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar101[7],auVar196,2);
                  *(longlong *)pauVar101[7] = auVar196._0_8_;
                  *(longlong *)(pauVar101[7] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[8],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar101[8],auVar196,2);
                  *(longlong *)pauVar101[8] = auVar196._0_8_;
                  *(longlong *)(pauVar101[8] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[9],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar101[9],auVar196,2);
                  *(longlong *)pauVar101[9] = auVar196._0_8_;
                  *(longlong *)(pauVar101[9] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[10],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar101[10],auVar196,2);
                  *(longlong *)pauVar101[10] = auVar196._0_8_;
                  *(longlong *)(pauVar101[10] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[0xb],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar101[0xb],auVar196,2);
                  *(longlong *)pauVar101[0xb] = auVar196._0_8_;
                  *(longlong *)(pauVar101[0xb] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[0xc],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar101[0xc],auVar196,2);
                  *(longlong *)pauVar101[0xc] = auVar196._0_8_;
                  *(longlong *)(pauVar101[0xc] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[0xd],2,0x20);
                  auVar198 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar196 = FloatVectorAdd(pauVar101[0xd],auVar196,2);
                  *(longlong *)pauVar101[0xd] = auVar196._0_8_;
                  *(longlong *)(pauVar101[0xd] + 8) = auVar196._8_8_;
                  auVar196 = FloatVectorMult(auVar198,pauVar94[0xe],2,0x20);
                  auVar199 = FloatVectorAdd(auVar10,auVar198,2);
                  auVar198 = FloatVectorAdd(pauVar101[0xe],auVar196,2);
                  auVar196 = FloatVectorAdd(auVar10,auVar199,2);
                  *(longlong *)pauVar101[0xe] = auVar198._0_8_;
                  *(longlong *)(pauVar101[0xe] + 8) = auVar198._8_8_;
                  pauVar96 = pauVar94 + 0xf;
                  pauVar94 = pauVar94 + 0x10;
                  pauVar99 = pauVar101 + 0x10;
                  auVar198 = FloatVectorMult(auVar199,*pauVar96,2,0x20);
                  auVar198 = FloatVectorAdd(pauVar101[0xf],auVar198,2);
                  *(longlong *)pauVar101[0xf] = auVar198._0_8_;
                  *(longlong *)(pauVar101[0xf] + 8) = auVar198._8_8_;
                  pauVar101 = pauVar99;
                } while (pauVar99 != pauVar93);
              }
            }
          }
          for (; pauVar93 != pauVar97; pauVar93 = (undefined1 (*) [16])(*pauVar93 + 4)) {
            puVar88 = *pauVar94;
            pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
            fVar112 = auVar196._0_4_;
            auVar196._0_4_ = fVar103 + fVar112;
            auVar117._8_4_ = *(float *)*pauVar93 + fVar112 * *(float *)puVar88;
            *(float *)*pauVar93 = auVar117._8_4_;
          }
        }
        else {
          pauVar94 = pauVar102;
          if ((uVar106 & 0x3fffffc0) != 0) {
            if (((uint)pauVar101 & 0xff) == ((uint)pauVar102 & 0xff)) {
              if (((uint)pauVar101 & 0xff) == 0) {
                fVar112 = fVar104 + auVar196._0_4_;
                if (pauVar101 == (undefined1 (*) [16])((uint)pauVar97 & 0xffffff00))
                goto LAB_00443f2a;
              }
              else {
                pauVar96 = pauVar101 + 0x10;
                for (pauVar93 = pauVar101; fVar112 = auVar196._0_4_,
                    pauVar93 != (undefined1 (*) [16])((uint)pauVar96 & 0xffffff00);
                    pauVar93 = (undefined1 (*) [16])(*pauVar93 + 4)) {
                  puVar88 = *pauVar94;
                  pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
                  auVar196._0_4_ = fVar103 + fVar112;
                  auVar117._8_4_ = *(float *)*pauVar93 + fVar112 * *(float *)puVar88;
                  *(float *)*pauVar93 = auVar117._8_4_;
                  pauVar101 = (undefined1 (*) [16])((uint)pauVar96 & 0xffffff00);
                }
                fVar112 = fVar104 + fVar112;
                if (pauVar101 == (undefined1 (*) [16])((uint)pauVar97 & 0xffffff00)) {
LAB_00443f2a:
                  auVar196._0_4_ = fVar112;
                  goto joined_r0x004439c6;
                }
              }
              fVar109 = auVar196._0_4_;
              auVar12._8_8_ = CONCAT44(fVar109,fVar109);
              auVar12._0_8_ = CONCAT44(fVar109,fVar109);
              auVar118._12_4_ = auVar117._12_4_;
              auVar118._0_8_ = auVar117._0_8_;
              auVar118._8_4_ = fVar103 * 5.0 + fVar109;
              fVar108 = fVar103 * 6.0 + fVar109;
              fVar109 = fVar103 * 7.0 + fVar109;
              auVar78._4_4_ = fVar110;
              auVar78._0_4_ = fVar103;
              auVar78._8_4_ = fVar103 * 3.0;
              auVar78._12_4_ = auVar116._8_4_;
              auVar198 = FloatVectorAdd(auVar78,auVar12,2);
              do {
                fVar105 = auVar118._0_4_;
                auVar137._4_12_ = auVar196._4_12_;
                auVar137._0_4_ = fVar105 + fVar112;
                fVar107 = *(float *)(pauVar94[1] + 8);
                fVar175 = *(float *)(pauVar94[1] + 0xc);
                fVar111 = *(float *)*pauVar94;
                auVar199 = FloatVectorAdd(auVar11,auVar198,2);
                fVar174 = *(float *)(pauVar101[1] + 8);
                auVar196 = FloatVectorMult(auVar198,*(undefined1 (*) [16])(*pauVar94 + 4),2,0x20);
                fVar120 = *(float *)(pauVar101[1] + 0xc);
                fVar113 = *(float *)*pauVar101;
                auVar117._12_4_ =
                     *(float *)(pauVar101[1] + 4) + auVar118._8_4_ * *(float *)(pauVar94[1] + 4);
                fVar177 = fVar105 + fVar109;
                fVar176 = fVar105 + fVar108;
                auVar47._16_16_ = auVar137;
                auVar47._0_16_ = auVar137;
                auVar48._0_16_ = auVar47._4_16_;
                auVar196 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar101 + 4),auVar196,2);
                auVar48._16_16_ = auVar199;
                fVar153 = fVar105 + auVar118._8_4_;
                *(longlong *)*(undefined1 (*) [16])(*pauVar101 + 4) = auVar196._0_8_;
                *(longlong *)(*pauVar101 + 0xc) = auVar196._8_8_;
                *(float *)(pauVar101[1] + 4) = auVar117._12_4_;
                *(float *)(pauVar101[1] + 8) = fVar174 + fVar108 * fVar107;
                *(float *)(pauVar101[1] + 0xc) = fVar120 + fVar109 * fVar175;
                auVar196 = FloatVectorAdd(auVar11,auVar199,2);
                *(float *)*pauVar101 = fVar113 + fVar112 * fVar111;
                auVar189._4_12_ = auVar199._4_12_;
                auVar189._0_4_ = fVar105 + auVar137._0_4_;
                auVar198 = FloatVectorMult(auVar48._12_16_,pauVar94[2],2,0x20);
                auVar138._12_4_ = fVar105 + fVar177;
                auVar84._4_4_ = fVar153;
                auVar84._0_4_ = auVar199._12_4_;
                auVar84._8_4_ = fVar176;
                auVar84._12_4_ = fVar177;
                auVar199 = FloatVectorMult(auVar84,pauVar94[3],2,0x20);
                auVar138._0_8_ = auVar137._0_8_;
                auVar138._8_4_ = fVar105 + fVar176;
                auVar139._8_8_ = auVar138._8_8_;
                auVar139._4_4_ = fVar105 + fVar153;
                auVar139._0_4_ = auVar137._0_4_;
                auVar198 = FloatVectorAdd(pauVar101[2],auVar198,2);
                auVar49._16_16_ = auVar189;
                auVar49._0_16_ = auVar189;
                auVar50._0_16_ = auVar49._4_16_;
                auVar199 = FloatVectorAdd(pauVar101[3],auVar199,2);
                *(longlong *)pauVar101[3] = auVar199._0_8_;
                *(longlong *)(pauVar101[3] + 8) = auVar199._8_8_;
                auVar140._4_12_ = auVar139._4_12_;
                auVar140._0_4_ = auVar196._12_4_;
                fVar112 = fVar105 + auVar189._0_4_;
                *(longlong *)pauVar101[2] = auVar198._0_8_;
                *(longlong *)(pauVar101[2] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorAdd(auVar11,auVar196,2);
                auVar50._16_16_ = auVar196;
                auVar164._12_4_ = fVar105 + auVar138._12_4_;
                auVar164._0_8_ = auVar196._0_8_;
                auVar164._8_4_ = fVar105 + auVar138._8_4_;
                auVar199 = FloatVectorMult(auVar50._12_16_,pauVar94[4],2,0x20);
                auVar165._8_8_ = auVar164._8_8_;
                auVar165._4_4_ = fVar105 + auVar139._4_4_;
                auVar200 = FloatVectorMult(auVar140,pauVar94[5],2,0x20);
                auVar165._0_4_ = auVar198._12_4_;
                auVar141._12_4_ = fVar105 + auVar164._12_4_;
                auVar199 = FloatVectorAdd(pauVar101[4],auVar199,2);
                auVar51._20_4_ = fVar153;
                auVar51._16_4_ = fVar112;
                auVar51._24_4_ = fVar176;
                auVar51._28_4_ = fVar177;
                auVar51._4_4_ = fVar153;
                auVar51._0_4_ = fVar112;
                auVar51._8_4_ = fVar176;
                auVar51._12_4_ = fVar177;
                auVar52._0_16_ = auVar51._4_16_;
                auVar200 = FloatVectorAdd(pauVar101[5],auVar200,2);
                *(longlong *)pauVar101[5] = auVar200._0_8_;
                *(longlong *)(pauVar101[5] + 8) = auVar200._8_8_;
                fVar112 = fVar105 + fVar112;
                auVar141._0_8_ = auVar140._0_8_;
                auVar141._8_4_ = fVar105 + auVar164._8_4_;
                *(longlong *)pauVar101[4] = auVar199._0_8_;
                *(longlong *)(pauVar101[4] + 8) = auVar199._8_8_;
                auVar142._8_8_ = auVar141._8_8_;
                auVar142._4_4_ = fVar105 + auVar165._4_4_;
                auVar142._0_4_ = auVar196._12_4_;
                auVar52._16_16_ = auVar198;
                auVar196 = FloatVectorAdd(auVar11,auVar198,2);
                auVar199 = FloatVectorMult(auVar52._12_16_,pauVar94[6],2,0x20);
                auVar200 = FloatVectorMult(auVar165,pauVar94[7],2,0x20);
                auVar143._4_12_ = auVar142._4_12_;
                auVar143._0_4_ = auVar196._12_4_;
                auVar166._12_4_ = fVar105 + auVar141._12_4_;
                auVar199 = FloatVectorAdd(pauVar101[6],auVar199,2);
                auVar53._20_4_ = fVar153;
                auVar53._16_4_ = fVar112;
                auVar53._24_4_ = fVar176;
                auVar53._28_4_ = fVar177;
                auVar53._4_4_ = fVar153;
                auVar53._0_4_ = fVar112;
                auVar53._8_4_ = fVar176;
                auVar53._12_4_ = fVar177;
                auVar54._0_16_ = auVar53._4_16_;
                auVar200 = FloatVectorAdd(pauVar101[7],auVar200,2);
                *(longlong *)pauVar101[7] = auVar200._0_8_;
                *(longlong *)(pauVar101[7] + 8) = auVar200._8_8_;
                fVar112 = fVar105 + fVar112;
                auVar166._0_8_ = auVar165._0_8_;
                auVar166._8_4_ = fVar105 + auVar141._8_4_;
                *(longlong *)pauVar101[6] = auVar199._0_8_;
                *(longlong *)(pauVar101[6] + 8) = auVar199._8_8_;
                auVar167._8_8_ = auVar166._8_8_;
                auVar167._4_4_ = fVar105 + auVar142._4_4_;
                auVar167._0_4_ = auVar198._12_4_;
                auVar54._16_16_ = auVar196;
                auVar196 = FloatVectorAdd(auVar11,auVar196,2);
                auVar198 = FloatVectorMult(auVar54._12_16_,pauVar94[8],2,0x20);
                auVar199 = FloatVectorMult(auVar143,pauVar94[9],2,0x20);
                auVar168._4_12_ = auVar167._4_12_;
                auVar168._0_4_ = auVar196._12_4_;
                auVar144._0_4_ = fVar105 + fVar112;
                auVar144._4_12_ = auVar143._4_12_;
                auVar198 = FloatVectorAdd(pauVar101[8],auVar198,2);
                auVar55._20_4_ = fVar153;
                auVar55._16_4_ = fVar112;
                auVar55._24_4_ = fVar176;
                auVar55._28_4_ = fVar177;
                auVar55._4_4_ = fVar153;
                auVar55._0_4_ = fVar112;
                auVar55._8_4_ = fVar176;
                auVar55._12_4_ = fVar177;
                auVar56._0_16_ = auVar55._4_16_;
                auVar199 = FloatVectorAdd(pauVar101[9],auVar199,2);
                *(longlong *)pauVar101[9] = auVar199._0_8_;
                *(longlong *)(pauVar101[9] + 8) = auVar199._8_8_;
                *(longlong *)pauVar101[8] = auVar198._0_8_;
                *(longlong *)(pauVar101[8] + 8) = auVar198._8_8_;
                auVar56._16_16_ = auVar196;
                auVar199 = FloatVectorAdd(auVar11,auVar196,2);
                auVar196 = FloatVectorMult(auVar56._12_16_,pauVar94[10],2,0x20);
                auVar203 = FloatVectorMult(auVar168,pauVar94[0xb],2,0x20);
                auVar198 = FloatVectorAdd(auVar11,auVar199,2);
                auVar200 = FloatVectorAdd(pauVar101[10],auVar196,2);
                auVar57._16_16_ = auVar144;
                auVar57._0_16_ = auVar144;
                auVar58._0_16_ = auVar57._4_16_;
                auVar203 = FloatVectorAdd(pauVar101[0xb],auVar203,2);
                auVar58._16_16_ = auVar199;
                auVar196._0_4_ = fVar105 + auVar144._0_4_;
                auVar196._4_12_ = auVar143._4_12_;
                *(longlong *)pauVar101[0xb] = auVar203._0_8_;
                *(longlong *)(pauVar101[0xb] + 8) = auVar203._8_8_;
                auVar190._12_4_ = fVar105 + fVar105 + auVar166._12_4_;
                auVar190._0_8_ = auVar199._0_8_;
                auVar190._8_4_ = fVar105 + fVar105 + auVar166._8_4_;
                *(longlong *)pauVar101[10] = auVar200._0_8_;
                *(longlong *)(pauVar101[10] + 8) = auVar200._8_8_;
                auVar191._8_8_ = auVar190._8_8_;
                auVar191._4_4_ = fVar105 + fVar105 + auVar167._4_4_;
                auVar191._0_4_ = auVar198._12_4_;
                auVar200 = FloatVectorMult(auVar58._12_16_,pauVar94[0xc],2,0x20);
                fVar109 = fVar105 + auVar190._12_4_;
                auVar85._4_4_ = fVar105 + auVar167._4_4_;
                auVar85._0_4_ = auVar199._12_4_;
                auVar85._8_4_ = fVar105 + auVar166._8_4_;
                auVar85._12_4_ = fVar105 + auVar166._12_4_;
                auVar203 = FloatVectorMult(auVar85,pauVar94[0xd],2,0x20);
                fVar108 = fVar105 + auVar190._8_4_;
                auVar117._0_8_ = auVar118._0_8_;
                auVar117._8_4_ = fVar105 + auVar191._4_4_;
                auVar199 = FloatVectorAdd(pauVar101[0xc],auVar200,2);
                auVar59._16_16_ = auVar196;
                auVar59._0_16_ = auVar196;
                auVar60._0_16_ = auVar59._4_16_;
                auVar200 = FloatVectorAdd(pauVar101[0xd],auVar203,2);
                *(longlong *)pauVar101[0xd] = auVar200._0_8_;
                *(longlong *)(pauVar101[0xd] + 8) = auVar200._8_8_;
                fVar112 = fVar105 + auVar196._0_4_;
                *(longlong *)pauVar101[0xc] = auVar199._0_8_;
                *(longlong *)(pauVar101[0xc] + 8) = auVar199._8_8_;
                pauVar93 = pauVar94 + 0xe;
                pauVar96 = pauVar94 + 0xf;
                pauVar94 = pauVar94 + 0x10;
                auVar60._16_16_ = auVar198;
                auVar199 = FloatVectorMult(auVar60._12_16_,*pauVar93,2,0x20);
                auVar200 = FloatVectorMult(auVar191,*pauVar96,2,0x20);
                pauVar93 = pauVar101 + 0x10;
                auVar203 = FloatVectorAdd(pauVar101[0xe],auVar199,2);
                auVar198 = FloatVectorAdd(auVar11,auVar198,2);
                auVar199 = FloatVectorAdd(pauVar101[0xf],auVar200,2);
                *(longlong *)pauVar101[0xf] = auVar199._0_8_;
                *(longlong *)(pauVar101[0xf] + 8) = auVar199._8_8_;
                *(longlong *)pauVar101[0xe] = auVar203._0_8_;
                *(longlong *)(pauVar101[0xe] + 8) = auVar203._8_8_;
                pauVar101 = pauVar93;
                auVar118 = auVar117;
              } while (pauVar93 != (undefined1 (*) [16])((uint)pauVar97 & 0xffffff00));
              auVar196._0_4_ = fVar112;
              pauVar101 = (undefined1 (*) [16])((uint)pauVar97 & 0xffffff00);
            }
            else {
              fVar112 = fVar104 + auVar196._0_4_;
              if (uVar95 == 0) {
                auVar196._0_4_ = fVar112;
              }
              else {
                uVar1 = CONCAT44(auVar196._0_4_,auVar196._0_4_);
                auVar13._8_8_ = uVar1;
                auVar13._0_8_ = uVar1;
                auVar119._12_4_ = auVar117._12_4_;
                auVar119._0_8_ = auVar117._0_8_;
                auVar119._8_4_ = fVar103 * 5.0 + auVar196._0_4_;
                fVar108 = fVar103 * 6.0 + auVar196._0_4_;
                fVar109 = fVar103 * 7.0 + auVar196._0_4_;
                auVar79._4_4_ = fVar110;
                auVar79._0_4_ = fVar103;
                auVar79._8_4_ = fVar103 * 3.0;
                auVar79._12_4_ = auVar116._8_4_;
                auVar198 = FloatVectorAdd(auVar79,auVar13,2);
                pauVar93 = pauVar101;
                do {
                  fVar105 = auVar119._0_4_;
                  auVar145._4_12_ = auVar196._4_12_;
                  auVar145._0_4_ = fVar105 + fVar112;
                  fVar107 = *(float *)(pauVar94[1] + 8);
                  fVar175 = *(float *)(pauVar94[1] + 0xc);
                  fVar111 = *(float *)*pauVar94;
                  auVar199 = FloatVectorAdd(auVar11,auVar198,2);
                  fVar174 = *(float *)(pauVar93[1] + 8);
                  auVar196 = FloatVectorMult(auVar198,*(undefined1 (*) [16])(*pauVar94 + 4),2,0x20);
                  fVar120 = *(float *)(pauVar93[1] + 0xc);
                  fVar113 = *(float *)*pauVar93;
                  auVar117._12_4_ =
                       *(float *)(pauVar93[1] + 4) + auVar119._8_4_ * *(float *)(pauVar94[1] + 4);
                  fVar177 = fVar105 + fVar109;
                  fVar176 = fVar105 + fVar108;
                  auVar61._16_16_ = auVar145;
                  auVar61._0_16_ = auVar145;
                  auVar62._0_16_ = auVar61._4_16_;
                  auVar196 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar93 + 4),auVar196,2);
                  auVar62._16_16_ = auVar199;
                  fVar153 = fVar105 + auVar119._8_4_;
                  *(longlong *)*(undefined1 (*) [16])(*pauVar93 + 4) = auVar196._0_8_;
                  *(longlong *)(*pauVar93 + 0xc) = auVar196._8_8_;
                  *(float *)(pauVar93[1] + 4) = auVar117._12_4_;
                  *(float *)(pauVar93[1] + 8) = fVar174 + fVar108 * fVar107;
                  *(float *)(pauVar93[1] + 0xc) = fVar120 + fVar109 * fVar175;
                  auVar196 = FloatVectorAdd(auVar11,auVar199,2);
                  *(float *)*pauVar93 = fVar113 + fVar112 * fVar111;
                  auVar192._4_12_ = auVar199._4_12_;
                  auVar192._0_4_ = fVar105 + auVar145._0_4_;
                  auVar198 = FloatVectorMult(auVar62._12_16_,pauVar94[2],2,0x20);
                  auVar146._12_4_ = fVar105 + fVar177;
                  auVar86._4_4_ = fVar153;
                  auVar86._0_4_ = auVar199._12_4_;
                  auVar86._8_4_ = fVar176;
                  auVar86._12_4_ = fVar177;
                  auVar199 = FloatVectorMult(auVar86,pauVar94[3],2,0x20);
                  auVar146._0_8_ = auVar145._0_8_;
                  auVar146._8_4_ = fVar105 + fVar176;
                  auVar147._8_8_ = auVar146._8_8_;
                  auVar147._4_4_ = fVar105 + fVar153;
                  auVar147._0_4_ = auVar145._0_4_;
                  auVar198 = FloatVectorAdd(pauVar93[2],auVar198,2);
                  auVar63._16_16_ = auVar192;
                  auVar63._0_16_ = auVar192;
                  auVar64._0_16_ = auVar63._4_16_;
                  auVar199 = FloatVectorAdd(pauVar93[3],auVar199,2);
                  *(longlong *)pauVar93[3] = auVar199._0_8_;
                  *(longlong *)(pauVar93[3] + 8) = auVar199._8_8_;
                  auVar148._4_12_ = auVar147._4_12_;
                  auVar148._0_4_ = auVar196._12_4_;
                  fVar112 = fVar105 + auVar192._0_4_;
                  *(longlong *)pauVar93[2] = auVar198._0_8_;
                  *(longlong *)(pauVar93[2] + 8) = auVar198._8_8_;
                  auVar198 = FloatVectorAdd(auVar11,auVar196,2);
                  auVar64._16_16_ = auVar196;
                  auVar169._12_4_ = fVar105 + auVar146._12_4_;
                  auVar169._0_8_ = auVar196._0_8_;
                  auVar169._8_4_ = fVar105 + auVar146._8_4_;
                  auVar199 = FloatVectorMult(auVar64._12_16_,pauVar94[4],2,0x20);
                  auVar170._8_8_ = auVar169._8_8_;
                  auVar170._4_4_ = fVar105 + auVar147._4_4_;
                  auVar200 = FloatVectorMult(auVar148,pauVar94[5],2,0x20);
                  auVar170._0_4_ = auVar198._12_4_;
                  auVar149._12_4_ = fVar105 + auVar169._12_4_;
                  auVar199 = FloatVectorAdd(pauVar93[4],auVar199,2);
                  auVar65._20_4_ = fVar153;
                  auVar65._16_4_ = fVar112;
                  auVar65._24_4_ = fVar176;
                  auVar65._28_4_ = fVar177;
                  auVar65._4_4_ = fVar153;
                  auVar65._0_4_ = fVar112;
                  auVar65._8_4_ = fVar176;
                  auVar65._12_4_ = fVar177;
                  auVar66._0_16_ = auVar65._4_16_;
                  auVar200 = FloatVectorAdd(pauVar93[5],auVar200,2);
                  *(longlong *)pauVar93[5] = auVar200._0_8_;
                  *(longlong *)(pauVar93[5] + 8) = auVar200._8_8_;
                  fVar112 = fVar105 + fVar112;
                  auVar149._0_8_ = auVar148._0_8_;
                  auVar149._8_4_ = fVar105 + auVar169._8_4_;
                  *(longlong *)pauVar93[4] = auVar199._0_8_;
                  *(longlong *)(pauVar93[4] + 8) = auVar199._8_8_;
                  auVar150._8_8_ = auVar149._8_8_;
                  auVar150._4_4_ = fVar105 + auVar170._4_4_;
                  auVar150._0_4_ = auVar196._12_4_;
                  auVar66._16_16_ = auVar198;
                  auVar196 = FloatVectorAdd(auVar11,auVar198,2);
                  auVar199 = FloatVectorMult(auVar66._12_16_,pauVar94[6],2,0x20);
                  auVar200 = FloatVectorMult(auVar170,pauVar94[7],2,0x20);
                  auVar151._4_12_ = auVar150._4_12_;
                  auVar151._0_4_ = auVar196._12_4_;
                  auVar171._12_4_ = fVar105 + auVar149._12_4_;
                  auVar199 = FloatVectorAdd(pauVar93[6],auVar199,2);
                  auVar67._20_4_ = fVar153;
                  auVar67._16_4_ = fVar112;
                  auVar67._24_4_ = fVar176;
                  auVar67._28_4_ = fVar177;
                  auVar67._4_4_ = fVar153;
                  auVar67._0_4_ = fVar112;
                  auVar67._8_4_ = fVar176;
                  auVar67._12_4_ = fVar177;
                  auVar68._0_16_ = auVar67._4_16_;
                  auVar200 = FloatVectorAdd(pauVar93[7],auVar200,2);
                  *(longlong *)pauVar93[7] = auVar200._0_8_;
                  *(longlong *)(pauVar93[7] + 8) = auVar200._8_8_;
                  fVar112 = fVar105 + fVar112;
                  auVar171._0_8_ = auVar170._0_8_;
                  auVar171._8_4_ = fVar105 + auVar149._8_4_;
                  *(longlong *)pauVar93[6] = auVar199._0_8_;
                  *(longlong *)(pauVar93[6] + 8) = auVar199._8_8_;
                  auVar172._8_8_ = auVar171._8_8_;
                  auVar172._4_4_ = fVar105 + auVar150._4_4_;
                  auVar172._0_4_ = auVar198._12_4_;
                  auVar68._16_16_ = auVar196;
                  auVar196 = FloatVectorAdd(auVar11,auVar196,2);
                  auVar198 = FloatVectorMult(auVar68._12_16_,pauVar94[8],2,0x20);
                  auVar199 = FloatVectorMult(auVar151,pauVar94[9],2,0x20);
                  auVar173._4_12_ = auVar172._4_12_;
                  auVar173._0_4_ = auVar196._12_4_;
                  auVar152._0_4_ = fVar105 + fVar112;
                  auVar152._4_12_ = auVar151._4_12_;
                  auVar198 = FloatVectorAdd(pauVar93[8],auVar198,2);
                  auVar69._20_4_ = fVar153;
                  auVar69._16_4_ = fVar112;
                  auVar69._24_4_ = fVar176;
                  auVar69._28_4_ = fVar177;
                  auVar69._4_4_ = fVar153;
                  auVar69._0_4_ = fVar112;
                  auVar69._8_4_ = fVar176;
                  auVar69._12_4_ = fVar177;
                  auVar70._0_16_ = auVar69._4_16_;
                  auVar199 = FloatVectorAdd(pauVar93[9],auVar199,2);
                  *(longlong *)pauVar93[9] = auVar199._0_8_;
                  *(longlong *)(pauVar93[9] + 8) = auVar199._8_8_;
                  *(longlong *)pauVar93[8] = auVar198._0_8_;
                  *(longlong *)(pauVar93[8] + 8) = auVar198._8_8_;
                  auVar70._16_16_ = auVar196;
                  auVar199 = FloatVectorAdd(auVar11,auVar196,2);
                  auVar196 = FloatVectorMult(auVar70._12_16_,pauVar94[10],2,0x20);
                  auVar203 = FloatVectorMult(auVar173,pauVar94[0xb],2,0x20);
                  auVar198 = FloatVectorAdd(auVar11,auVar199,2);
                  auVar200 = FloatVectorAdd(pauVar93[10],auVar196,2);
                  auVar71._16_16_ = auVar152;
                  auVar71._0_16_ = auVar152;
                  auVar72._0_16_ = auVar71._4_16_;
                  auVar203 = FloatVectorAdd(pauVar93[0xb],auVar203,2);
                  auVar72._16_16_ = auVar199;
                  auVar196._0_4_ = fVar105 + auVar152._0_4_;
                  auVar196._4_12_ = auVar151._4_12_;
                  *(longlong *)pauVar93[0xb] = auVar203._0_8_;
                  *(longlong *)(pauVar93[0xb] + 8) = auVar203._8_8_;
                  auVar193._12_4_ = fVar105 + fVar105 + auVar171._12_4_;
                  auVar193._0_8_ = auVar199._0_8_;
                  auVar193._8_4_ = fVar105 + fVar105 + auVar171._8_4_;
                  *(longlong *)pauVar93[10] = auVar200._0_8_;
                  *(longlong *)(pauVar93[10] + 8) = auVar200._8_8_;
                  auVar194._8_8_ = auVar193._8_8_;
                  auVar194._4_4_ = fVar105 + fVar105 + auVar172._4_4_;
                  auVar194._0_4_ = auVar198._12_4_;
                  auVar200 = FloatVectorMult(auVar72._12_16_,pauVar94[0xc],2,0x20);
                  fVar109 = fVar105 + auVar193._12_4_;
                  auVar87._4_4_ = fVar105 + auVar172._4_4_;
                  auVar87._0_4_ = auVar199._12_4_;
                  auVar87._8_4_ = fVar105 + auVar171._8_4_;
                  auVar87._12_4_ = fVar105 + auVar171._12_4_;
                  auVar203 = FloatVectorMult(auVar87,pauVar94[0xd],2,0x20);
                  fVar108 = fVar105 + auVar193._8_4_;
                  auVar117._0_8_ = auVar119._0_8_;
                  auVar117._8_4_ = fVar105 + auVar194._4_4_;
                  auVar199 = FloatVectorAdd(pauVar93[0xc],auVar200,2);
                  auVar73._16_16_ = auVar196;
                  auVar73._0_16_ = auVar196;
                  auVar74._0_16_ = auVar73._4_16_;
                  auVar200 = FloatVectorAdd(pauVar93[0xd],auVar203,2);
                  *(longlong *)pauVar93[0xd] = auVar200._0_8_;
                  *(longlong *)(pauVar93[0xd] + 8) = auVar200._8_8_;
                  fVar112 = fVar105 + auVar196._0_4_;
                  *(longlong *)pauVar93[0xc] = auVar199._0_8_;
                  *(longlong *)(pauVar93[0xc] + 8) = auVar199._8_8_;
                  pauVar96 = pauVar94 + 0xe;
                  pauVar99 = pauVar94 + 0xf;
                  pauVar94 = pauVar94 + 0x10;
                  auVar74._16_16_ = auVar198;
                  auVar199 = FloatVectorMult(auVar74._12_16_,*pauVar96,2,0x20);
                  auVar200 = FloatVectorMult(auVar194,*pauVar99,2,0x20);
                  pauVar96 = pauVar93 + 0x10;
                  auVar203 = FloatVectorAdd(pauVar93[0xe],auVar199,2);
                  auVar198 = FloatVectorAdd(auVar11,auVar198,2);
                  auVar199 = FloatVectorAdd(pauVar93[0xf],auVar200,2);
                  *(longlong *)pauVar93[0xf] = auVar199._0_8_;
                  *(longlong *)(pauVar93[0xf] + 8) = auVar199._8_8_;
                  *(longlong *)pauVar93[0xe] = auVar203._0_8_;
                  *(longlong *)(pauVar93[0xe] + 8) = auVar203._8_8_;
                  pauVar93 = pauVar96;
                  auVar119 = auVar117;
                } while (pauVar96 != (undefined1 (*) [16])(*pauVar101 + uVar95));
                auVar196._0_4_ = fVar112;
                pauVar101 = (undefined1 (*) [16])(*pauVar101 + uVar95);
              }
            }
          }
joined_r0x004439c6:
          for (; pauVar101 != pauVar97; pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4)) {
            puVar88 = *pauVar94;
            pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4);
            fVar112 = auVar196._0_4_;
            auVar196._0_4_ = fVar103 + fVar112;
            auVar117._8_4_ = *(float *)*pauVar101 + fVar112 * *(float *)puVar88;
            *(float *)*pauVar101 = auVar117._8_4_;
          }
        }
        auVar117._8_4_ = param_1[1];
        pauVar101 = (undefined1 (*) [16])(*pauVar102 + uVar106 * 4);
        pauVar102 = (undefined1 (*) [16])((int)pauVar97 + param_6 * 4);
        if (cVar89 == '\0') {
          pauVar94 = pauVar97;
          if ((param_6 & 0x3fffffc0) != 0) {
            uVar1 = CONCAT44(auVar117._8_4_,auVar117._8_4_);
            auVar17._8_8_ = uVar1;
            auVar17._0_8_ = uVar1;
            uVar98 = (uint)pauVar97 & 0xff;
            if (uVar98 == ((uint)pauVar101 & 0xff)) {
              pauVar93 = (undefined1 (*) [16])0x0;
              if (uVar98 != 0) {
                pauVar93 = (undefined1 (*) [16])((uint)(pauVar97 + 0x10) & 0xffffff00);
              }
              if (uVar98 != 0 && pauVar97 != pauVar93) {
                do {
                  puVar88 = *pauVar101;
                  pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                  *(float *)*pauVar97 = *(float *)*pauVar97 + auVar117._8_4_ * *(float *)puVar88;
                  pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
                } while (pauVar93 != pauVar97);
                pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                if (pauVar93 != pauVar94) goto LAB_00444426;
              }
              else {
                pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                pauVar93 = pauVar97;
                if (pauVar97 != pauVar94) {
LAB_00444426:
                  do {
                    pauVar94 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                    auVar198 = FloatVectorMult(auVar17,*pauVar101,2,0x20);
                    auVar198 = FloatVectorAdd(*pauVar93,auVar198,2);
                    *(longlong *)*pauVar93 = auVar198._0_8_;
                    *(longlong *)(*pauVar93 + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[1],2,0x20);
                    auVar199 = FloatVectorAdd(pauVar93[1],auVar198,2);
                    auVar198 = pauVar93[2];
                    *(longlong *)pauVar93[1] = auVar199._0_8_;
                    *(longlong *)(pauVar93[1] + 8) = auVar199._8_8_;
                    auVar199 = FloatVectorMult(auVar17,pauVar101[2],2,0x20);
                    auVar199 = FloatVectorAdd(auVar198,auVar199,2);
                    auVar198 = pauVar93[3];
                    *(longlong *)pauVar93[2] = auVar199._0_8_;
                    *(longlong *)(pauVar93[2] + 8) = auVar199._8_8_;
                    auVar199 = FloatVectorMult(auVar17,pauVar101[3],2,0x20);
                    auVar198 = FloatVectorAdd(auVar198,auVar199,2);
                    *(longlong *)pauVar93[3] = auVar198._0_8_;
                    *(longlong *)(pauVar93[3] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[4],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[4],auVar198,2);
                    *(longlong *)pauVar93[4] = auVar198._0_8_;
                    *(longlong *)(pauVar93[4] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[5],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[5],auVar198,2);
                    *(longlong *)pauVar93[5] = auVar198._0_8_;
                    *(longlong *)(pauVar93[5] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[6],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[6],auVar198,2);
                    *(longlong *)pauVar93[6] = auVar198._0_8_;
                    *(longlong *)(pauVar93[6] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[7],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[7],auVar198,2);
                    *(longlong *)pauVar93[7] = auVar198._0_8_;
                    *(longlong *)(pauVar93[7] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[8],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[8],auVar198,2);
                    *(longlong *)pauVar93[8] = auVar198._0_8_;
                    *(longlong *)(pauVar93[8] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[9],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[9],auVar198,2);
                    *(longlong *)pauVar93[9] = auVar198._0_8_;
                    *(longlong *)(pauVar93[9] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[10],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[10],auVar198,2);
                    *(longlong *)pauVar93[10] = auVar198._0_8_;
                    *(longlong *)(pauVar93[10] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[0xb],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[0xb],auVar198,2);
                    *(longlong *)pauVar93[0xb] = auVar198._0_8_;
                    *(longlong *)(pauVar93[0xb] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[0xc],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[0xc],auVar198,2);
                    *(longlong *)pauVar93[0xc] = auVar198._0_8_;
                    *(longlong *)(pauVar93[0xc] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[0xd],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[0xd],auVar198,2);
                    *(longlong *)pauVar93[0xd] = auVar198._0_8_;
                    *(longlong *)(pauVar93[0xd] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar17,pauVar101[0xe],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[0xe],auVar198,2);
                    *(longlong *)pauVar93[0xe] = auVar198._0_8_;
                    *(longlong *)(pauVar93[0xe] + 8) = auVar198._8_8_;
                    pauVar97 = pauVar101 + 0xf;
                    pauVar101 = pauVar101 + 0x10;
                    pauVar96 = pauVar93 + 0x10;
                    auVar198 = FloatVectorMult(auVar17,*pauVar97,2,0x20);
                    auVar198 = FloatVectorAdd(pauVar93[0xf],auVar198,2);
                    *(longlong *)pauVar93[0xf] = auVar198._0_8_;
                    *(longlong *)(pauVar93[0xf] + 8) = auVar198._8_8_;
                    pauVar93 = pauVar96;
                  } while (pauVar96 != pauVar94);
                }
              }
            }
            else if (uVar92 != 0) {
              pauVar94 = (undefined1 (*) [16])(*pauVar97 + uVar92);
              do {
                auVar198 = FloatVectorMult(auVar17,*pauVar101,2,0x20);
                auVar198 = FloatVectorAdd(*pauVar97,auVar198,2);
                *(longlong *)*pauVar97 = auVar198._0_8_;
                *(longlong *)(*pauVar97 + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[1],2,0x20);
                auVar199 = FloatVectorAdd(pauVar97[1],auVar198,2);
                auVar198 = pauVar97[2];
                *(longlong *)pauVar97[1] = auVar199._0_8_;
                *(longlong *)(pauVar97[1] + 8) = auVar199._8_8_;
                auVar199 = FloatVectorMult(auVar17,pauVar101[2],2,0x20);
                auVar199 = FloatVectorAdd(auVar198,auVar199,2);
                auVar198 = pauVar97[3];
                *(longlong *)pauVar97[2] = auVar199._0_8_;
                *(longlong *)(pauVar97[2] + 8) = auVar199._8_8_;
                auVar199 = FloatVectorMult(auVar17,pauVar101[3],2,0x20);
                auVar198 = FloatVectorAdd(auVar198,auVar199,2);
                *(longlong *)pauVar97[3] = auVar198._0_8_;
                *(longlong *)(pauVar97[3] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[4],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[4],auVar198,2);
                *(longlong *)pauVar97[4] = auVar198._0_8_;
                *(longlong *)(pauVar97[4] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[5],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[5],auVar198,2);
                *(longlong *)pauVar97[5] = auVar198._0_8_;
                *(longlong *)(pauVar97[5] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[6],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[6],auVar198,2);
                *(longlong *)pauVar97[6] = auVar198._0_8_;
                *(longlong *)(pauVar97[6] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[7],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[7],auVar198,2);
                *(longlong *)pauVar97[7] = auVar198._0_8_;
                *(longlong *)(pauVar97[7] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[8],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[8],auVar198,2);
                *(longlong *)pauVar97[8] = auVar198._0_8_;
                *(longlong *)(pauVar97[8] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[9],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[9],auVar198,2);
                *(longlong *)pauVar97[9] = auVar198._0_8_;
                *(longlong *)(pauVar97[9] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[10],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[10],auVar198,2);
                *(longlong *)pauVar97[10] = auVar198._0_8_;
                *(longlong *)(pauVar97[10] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[0xb],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[0xb],auVar198,2);
                *(longlong *)pauVar97[0xb] = auVar198._0_8_;
                *(longlong *)(pauVar97[0xb] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[0xc],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[0xc],auVar198,2);
                *(longlong *)pauVar97[0xc] = auVar198._0_8_;
                *(longlong *)(pauVar97[0xc] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[0xd],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[0xd],auVar198,2);
                *(longlong *)pauVar97[0xd] = auVar198._0_8_;
                *(longlong *)(pauVar97[0xd] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar17,pauVar101[0xe],2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[0xe],auVar198,2);
                *(longlong *)pauVar97[0xe] = auVar198._0_8_;
                *(longlong *)(pauVar97[0xe] + 8) = auVar198._8_8_;
                pauVar93 = pauVar101 + 0xf;
                pauVar101 = pauVar101 + 0x10;
                pauVar96 = pauVar97 + 0x10;
                auVar198 = FloatVectorMult(auVar17,*pauVar93,2,0x20);
                auVar198 = FloatVectorAdd(pauVar97[0xf],auVar198,2);
                *(longlong *)pauVar97[0xf] = auVar198._0_8_;
                *(longlong *)(pauVar97[0xf] + 8) = auVar198._8_8_;
                pauVar97 = pauVar96;
              } while (pauVar96 != pauVar94);
            }
          }
          for (; pauVar94 != pauVar102; pauVar94 = (undefined1 (*) [16])(*pauVar94 + 4)) {
            puVar88 = *pauVar101;
            pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
            *(float *)*pauVar94 = *(float *)*pauVar94 + auVar117._8_4_ * *(float *)puVar88;
          }
        }
        else {
          if ((param_6 & 0x3fffffc0) != 0) {
            uVar98 = (uint)pauVar97 & 0xff;
            if (uVar98 == ((uint)pauVar101 & 0xff)) {
              pauVar94 = (undefined1 (*) [16])0x0;
              if (uVar98 != 0) {
                pauVar94 = (undefined1 (*) [16])((uint)(pauVar97 + 0x10) & 0xffffff00);
              }
              if (uVar98 != 0 && pauVar97 != pauVar94) {
                do {
                  puVar88 = *pauVar101;
                  pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                  *(float *)*pauVar97 = *(float *)*pauVar97 + auVar117._8_4_ * *(float *)puVar88;
                  pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4);
                } while (pauVar94 != pauVar97);
                pauVar97 = pauVar94;
                if (pauVar94 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00))
                goto LAB_0044422c;
              }
              else {
                pauVar94 = pauVar97;
                if (pauVar97 != (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00)) {
LAB_0044422c:
                  pauVar97 = (undefined1 (*) [16])((uint)pauVar102 & 0xffffff00);
                  uVar1 = CONCAT44(auVar117._8_4_,auVar117._8_4_);
                  auVar16._8_8_ = uVar1;
                  auVar16._0_8_ = uVar1;
                  do {
                    auVar198 = FloatVectorMult(auVar16,*pauVar101,2,0x20);
                    auVar200 = FloatVectorMult(auVar16,pauVar101[1],2,0x20);
                    auVar199 = FloatVectorAdd(*pauVar94,auVar198,2);
                    auVar200 = FloatVectorAdd(pauVar94[1],auVar200,2);
                    auVar198 = pauVar94[2];
                    *(longlong *)pauVar94[1] = auVar200._0_8_;
                    *(longlong *)(pauVar94[1] + 8) = auVar200._8_8_;
                    *(longlong *)*pauVar94 = auVar199._0_8_;
                    *(longlong *)(*pauVar94 + 8) = auVar199._8_8_;
                    auVar199 = FloatVectorMult(auVar16,pauVar101[2],2,0x20);
                    auVar200 = FloatVectorMult(auVar16,pauVar101[3],2,0x20);
                    auVar198 = FloatVectorAdd(auVar198,auVar199,2);
                    auVar199 = FloatVectorAdd(pauVar94[3],auVar200,2);
                    *(longlong *)pauVar94[3] = auVar199._0_8_;
                    *(longlong *)(pauVar94[3] + 8) = auVar199._8_8_;
                    *(longlong *)pauVar94[2] = auVar198._0_8_;
                    *(longlong *)(pauVar94[2] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar16,pauVar101[4],2,0x20);
                    auVar199 = FloatVectorMult(auVar16,pauVar101[5],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar94[4],auVar198,2);
                    auVar199 = FloatVectorAdd(pauVar94[5],auVar199,2);
                    *(longlong *)pauVar94[5] = auVar199._0_8_;
                    *(longlong *)(pauVar94[5] + 8) = auVar199._8_8_;
                    *(longlong *)pauVar94[4] = auVar198._0_8_;
                    *(longlong *)(pauVar94[4] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar16,pauVar101[6],2,0x20);
                    auVar199 = FloatVectorMult(auVar16,pauVar101[7],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar94[6],auVar198,2);
                    auVar199 = FloatVectorAdd(pauVar94[7],auVar199,2);
                    *(longlong *)pauVar94[7] = auVar199._0_8_;
                    *(longlong *)(pauVar94[7] + 8) = auVar199._8_8_;
                    *(longlong *)pauVar94[6] = auVar198._0_8_;
                    *(longlong *)(pauVar94[6] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar16,pauVar101[8],2,0x20);
                    auVar199 = FloatVectorMult(auVar16,pauVar101[9],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar94[8],auVar198,2);
                    auVar199 = FloatVectorAdd(pauVar94[9],auVar199,2);
                    *(longlong *)pauVar94[9] = auVar199._0_8_;
                    *(longlong *)(pauVar94[9] + 8) = auVar199._8_8_;
                    *(longlong *)pauVar94[8] = auVar198._0_8_;
                    *(longlong *)(pauVar94[8] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar16,pauVar101[10],2,0x20);
                    auVar199 = FloatVectorMult(auVar16,pauVar101[0xb],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar94[10],auVar198,2);
                    auVar199 = FloatVectorAdd(pauVar94[0xb],auVar199,2);
                    *(longlong *)pauVar94[0xb] = auVar199._0_8_;
                    *(longlong *)(pauVar94[0xb] + 8) = auVar199._8_8_;
                    *(longlong *)pauVar94[10] = auVar198._0_8_;
                    *(longlong *)(pauVar94[10] + 8) = auVar198._8_8_;
                    auVar198 = FloatVectorMult(auVar16,pauVar101[0xc],2,0x20);
                    auVar199 = FloatVectorMult(auVar16,pauVar101[0xd],2,0x20);
                    auVar198 = FloatVectorAdd(pauVar94[0xc],auVar198,2);
                    auVar199 = FloatVectorAdd(pauVar94[0xd],auVar199,2);
                    *(longlong *)pauVar94[0xd] = auVar199._0_8_;
                    *(longlong *)(pauVar94[0xd] + 8) = auVar199._8_8_;
                    *(longlong *)pauVar94[0xc] = auVar198._0_8_;
                    *(longlong *)(pauVar94[0xc] + 8) = auVar198._8_8_;
                    pauVar93 = pauVar101 + 0xe;
                    pauVar96 = pauVar101 + 0xf;
                    pauVar101 = pauVar101 + 0x10;
                    auVar198 = FloatVectorMult(auVar16,*pauVar93,2,0x20);
                    auVar199 = FloatVectorMult(auVar16,*pauVar96,2,0x20);
                    pauVar93 = pauVar94 + 0x10;
                    auVar198 = FloatVectorAdd(pauVar94[0xe],auVar198,2);
                    auVar199 = FloatVectorAdd(pauVar94[0xf],auVar199,2);
                    *(longlong *)pauVar94[0xf] = auVar199._0_8_;
                    *(longlong *)(pauVar94[0xf] + 8) = auVar199._8_8_;
                    *(longlong *)pauVar94[0xe] = auVar198._0_8_;
                    *(longlong *)(pauVar94[0xe] + 8) = auVar198._8_8_;
                    pauVar94 = pauVar93;
                  } while (pauVar93 != pauVar97);
                }
              }
            }
            else if (uVar92 != 0) {
              uVar1 = CONCAT44(auVar117._8_4_,auVar117._8_4_);
              auVar18._8_8_ = uVar1;
              auVar18._0_8_ = uVar1;
              puVar88 = *pauVar97;
              pauVar94 = pauVar97;
              do {
                auVar198 = FloatVectorMult(auVar18,*pauVar101,2,0x20);
                auVar200 = FloatVectorMult(auVar18,pauVar101[1],2,0x20);
                auVar199 = FloatVectorAdd(*pauVar94,auVar198,2);
                auVar200 = FloatVectorAdd(pauVar94[1],auVar200,2);
                auVar198 = pauVar94[2];
                *(longlong *)pauVar94[1] = auVar200._0_8_;
                *(longlong *)(pauVar94[1] + 8) = auVar200._8_8_;
                *(longlong *)*pauVar94 = auVar199._0_8_;
                *(longlong *)(*pauVar94 + 8) = auVar199._8_8_;
                auVar199 = FloatVectorMult(auVar18,pauVar101[2],2,0x20);
                auVar200 = FloatVectorMult(auVar18,pauVar101[3],2,0x20);
                auVar198 = FloatVectorAdd(auVar198,auVar199,2);
                auVar199 = FloatVectorAdd(pauVar94[3],auVar200,2);
                *(longlong *)pauVar94[3] = auVar199._0_8_;
                *(longlong *)(pauVar94[3] + 8) = auVar199._8_8_;
                *(longlong *)pauVar94[2] = auVar198._0_8_;
                *(longlong *)(pauVar94[2] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar18,pauVar101[4],2,0x20);
                auVar199 = FloatVectorMult(auVar18,pauVar101[5],2,0x20);
                auVar198 = FloatVectorAdd(pauVar94[4],auVar198,2);
                auVar199 = FloatVectorAdd(pauVar94[5],auVar199,2);
                *(longlong *)pauVar94[5] = auVar199._0_8_;
                *(longlong *)(pauVar94[5] + 8) = auVar199._8_8_;
                *(longlong *)pauVar94[4] = auVar198._0_8_;
                *(longlong *)(pauVar94[4] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar18,pauVar101[6],2,0x20);
                auVar199 = FloatVectorMult(auVar18,pauVar101[7],2,0x20);
                auVar198 = FloatVectorAdd(pauVar94[6],auVar198,2);
                auVar199 = FloatVectorAdd(pauVar94[7],auVar199,2);
                *(longlong *)pauVar94[7] = auVar199._0_8_;
                *(longlong *)(pauVar94[7] + 8) = auVar199._8_8_;
                *(longlong *)pauVar94[6] = auVar198._0_8_;
                *(longlong *)(pauVar94[6] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar18,pauVar101[8],2,0x20);
                auVar199 = FloatVectorMult(auVar18,pauVar101[9],2,0x20);
                auVar198 = FloatVectorAdd(pauVar94[8],auVar198,2);
                auVar199 = FloatVectorAdd(pauVar94[9],auVar199,2);
                *(longlong *)pauVar94[9] = auVar199._0_8_;
                *(longlong *)(pauVar94[9] + 8) = auVar199._8_8_;
                *(longlong *)pauVar94[8] = auVar198._0_8_;
                *(longlong *)(pauVar94[8] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar18,pauVar101[10],2,0x20);
                auVar199 = FloatVectorMult(auVar18,pauVar101[0xb],2,0x20);
                auVar198 = FloatVectorAdd(pauVar94[10],auVar198,2);
                auVar199 = FloatVectorAdd(pauVar94[0xb],auVar199,2);
                *(longlong *)pauVar94[0xb] = auVar199._0_8_;
                *(longlong *)(pauVar94[0xb] + 8) = auVar199._8_8_;
                *(longlong *)pauVar94[10] = auVar198._0_8_;
                *(longlong *)(pauVar94[10] + 8) = auVar198._8_8_;
                auVar198 = FloatVectorMult(auVar18,pauVar101[0xc],2,0x20);
                auVar199 = FloatVectorMult(auVar18,pauVar101[0xd],2,0x20);
                auVar198 = FloatVectorAdd(pauVar94[0xc],auVar198,2);
                auVar199 = FloatVectorAdd(pauVar94[0xd],auVar199,2);
                *(longlong *)pauVar94[0xd] = auVar199._0_8_;
                *(longlong *)(pauVar94[0xd] + 8) = auVar199._8_8_;
                *(longlong *)pauVar94[0xc] = auVar198._0_8_;
                *(longlong *)(pauVar94[0xc] + 8) = auVar198._8_8_;
                pauVar97 = pauVar101 + 0xe;
                pauVar93 = pauVar101 + 0xf;
                pauVar101 = pauVar101 + 0x10;
                auVar198 = FloatVectorMult(auVar18,*pauVar97,2,0x20);
                auVar199 = FloatVectorMult(auVar18,*pauVar93,2,0x20);
                pauVar93 = pauVar94 + 0x10;
                auVar198 = FloatVectorAdd(pauVar94[0xe],auVar198,2);
                auVar199 = FloatVectorAdd(pauVar94[0xf],auVar199,2);
                *(longlong *)pauVar94[0xf] = auVar199._0_8_;
                *(longlong *)(pauVar94[0xf] + 8) = auVar199._8_8_;
                *(longlong *)pauVar94[0xe] = auVar198._0_8_;
                *(longlong *)(pauVar94[0xe] + 8) = auVar198._8_8_;
                pauVar94 = pauVar93;
                pauVar97 = (undefined1 (*) [16])(puVar88 + uVar92);
              } while (pauVar93 != (undefined1 (*) [16])(puVar88 + uVar92));
            }
          }
          for (; pauVar97 != pauVar102; pauVar97 = (undefined1 (*) [16])(*pauVar97 + 4)) {
            puVar88 = *pauVar101;
            pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
            *(float *)*pauVar97 = *(float *)*pauVar97 + auVar117._8_4_ * *(float *)puVar88;
          }
        }
        iVar100 = iVar100 + 1;
      } while (iVar100 != param_7);
      fVar110 = param_1[1];
    }
    *param_1 = fVar110;
  }
  param_1[2] = 0.0;
  return;
}


// ==== 00444a16  FUN_00444a16  size=366

void FUN_00444a16(int param_1,uint param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar7 = *(int *)(*param_3 + (param_2 >> 3) * 4);
  sVar1 = (short)(param_2 & 7);
  iVar6 = sVar1 * 0x158 + iVar7;
  iVar2 = *(int *)(iVar6 + 0x24);
  if (iVar2 != 0) {
    iVar4 = 0;
    do {
      iVar2 = iVar2 + -1;
      iVar5 = *(int *)(*(int *)(iVar6 + 0x20) + iVar4);
      iVar4 = iVar4 + 0x20;
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + -1;
    } while (iVar2 != 0);
  }
  iVar4 = *(int *)(iVar6 + 0x2c);
  iVar2 = param_3[0x53];
  if (iVar4 != -1) {
    iVar2 = iVar4;
  }
  if (*(int *)(iVar6 + 0x30) != -1) {
    FUN_00486294(param_1 + 0x418,iVar2);
  }
  if (*(int *)(sVar1 * 0x158 + iVar7 + 0x34) != -1) {
    FUN_00486294(param_1 + 0x418,iVar2);
  }
  if (*(int *)(iVar6 + 0x2c) != -1) {
    FUN_00485e90(param_1 + 0x418);
  }
  uVar8 = *(uint *)(sVar1 * 0x158 + iVar7 + 0xd4);
  if (uVar8 != 0xffffffff) {
    uVar9 = uVar8 & 3;
    iVar6 = *(int *)(param_3[0xe] + (uVar8 >> 2) * 4);
    uVar3 = *(uint *)(iVar6 + uVar9 * 0x50);
    iVar2 = *(int *)(param_3[0x15] + (uVar3 & 0xfffffffc)) + (uVar3 & 3) * 0x48;
    *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + -1;
    uVar3 = *(uint *)(iVar6 + uVar9 * 0x50 + 4);
    if (uVar3 != *(uint *)(iVar6 + uVar9 * 0x50)) {
      iVar2 = *(int *)(param_3[0x15] + (uVar3 & 0xfffffffc)) + (uVar3 & 3) * 0x48;
      *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + -1;
    }
    *(undefined1 *)(*(int *)(param_3[0xe] + (uVar8 >> 2) * 4) + uVar9 + 0x140) = 0;
    iVar2 = param_3[0x12];
    if (iVar2 == param_3[0x13]) {
      iVar6 = iVar2 << 1;
      if (iVar2 == 0) {
        iVar6 = 8;
      }
      FUN_00408da0(param_3 + 0x11,iVar6);
      iVar2 = param_3[0x12];
    }
    *(uint *)(param_3[0x11] + iVar2 * 4) = uVar8;
    param_3[0x12] = param_3[0x12] + 1;
    param_3[0x14] = param_3[0x14] + -1;
  }
  iVar2 = *(int *)(*param_3 + (param_2 >> 3) * 4);
  FUN_004124ec(sVar1 * 0x158 + iVar2);
  *(undefined1 *)(iVar2 + (param_2 & 7) + 0xac0) = 0;
  iVar2 = param_3[4];
  if (iVar2 == param_3[5]) {
    iVar6 = iVar2 << 1;
    if (iVar2 == 0) {
      iVar6 = 8;
    }
    FUN_00408da0(param_3 + 3,iVar6);
    iVar2 = param_3[4];
  }
  *(uint *)(param_3[3] + iVar2 * 4) = param_2;
  param_3[4] = param_3[4] + 1;
  param_3[6] = param_3[6] + -1;
  return;
}


