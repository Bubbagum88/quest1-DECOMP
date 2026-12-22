// unsorted part 43 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00444b90  FUN_00444b90  [none]

// ==== 00444b90  FUN_00444b90  size=15958

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00444b90(undefined4 param_1,float param_2,int param_3,int param_4,int *param_5,int param_6,
                 uint param_7)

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
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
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
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined4 uVar78;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [12];
  undefined1 auVar89 [12];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 *puVar92;
  char cVar93;
  int iVar94;
  int *piVar95;
  uint uVar96;
  undefined1 (*pauVar97) [16];
  int iVar98;
  undefined1 (*pauVar99) [16];
  void *__dest;
  int iVar100;
  undefined1 (*pauVar101) [16];
  int iVar102;
  float *pfVar103;
  undefined1 (*pauVar104) [16];
  undefined1 (*pauVar105) [16];
  undefined1 (*pauVar106) [16];
  uint uVar107;
  float *pfVar108;
  undefined1 (*pauVar109) [16];
  int iVar110;
  undefined1 (*pauVar111) [16];
  undefined1 (*pauVar112) [16];
  int iVar113;
  undefined1 (*pauVar114) [16];
  undefined1 (*pauVar115) [16];
  undefined1 (*pauVar116) [16];
  undefined1 (*pauVar117) [16];
  uint uVar118;
  int iVar119;
  undefined1 (*pauVar120) [16];
  uint uVar121;
  uint uVar122;
  undefined1 (*pauVar123) [16];
  uint in_fpscr;
  float fVar124;
  float fVar125;
  float fVar126;
  float fVar127;
  float fVar128;
  float fVar129;
  float fVar130;
  float fVar153;
  undefined1 in_q1 [16];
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
  float fVar220;
  undefined1 in_q2 [16];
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
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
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
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar211 [16];
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  undefined1 auVar235 [16];
  undefined1 auVar236 [16];
  undefined1 auVar237 [16];
  undefined1 auVar238 [16];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar241 [16];
  undefined1 auVar242 [16];
  undefined1 auVar243 [16];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  undefined1 auVar246 [16];
  undefined1 auVar247 [16];
  float fVar248;
  undefined1 in_q5 [16];
  undefined1 auVar249 [16];
  undefined1 auVar250 [16];
  undefined1 auVar251 [16];
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  undefined1 auVar254 [16];
  undefined1 auVar255 [16];
  undefined1 auVar256 [16];
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar260 [16];
  undefined1 auVar261 [16];
  undefined1 auVar262 [16];
  undefined1 auVar263 [16];
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  float unaff_s24;
  float fVar266;
  float fVar267;
  undefined1 auVar268 [16];
  undefined1 auVar269 [16];
  undefined1 auVar270 [16];
  undefined1 auVar271 [16];
  undefined1 auVar272 [16];
  undefined1 auVar273 [16];
  undefined1 auVar274 [16];
  undefined1 auVar275 [16];
  undefined1 auVar276 [16];
  undefined1 auVar277 [16];
  undefined1 auVar278 [16];
  undefined1 auVar279 [16];
  undefined1 auVar280 [16];
  undefined1 auVar281 [16];
  undefined1 auVar282 [16];
  undefined1 auVar283 [16];
  int local_84;
  
  cVar93 = DAT_006ec9df;
  uVar121 = *(uint *)(param_4 + 0xb0);
  if ((uint)param_5[4] < *(uint *)(param_4 + 0xb0)) {
    uVar121 = param_5[4];
  }
  if (*(int *)(param_4 + 0xa8) == 7) {
    iVar94 = *(int *)(param_4 + 0xa4) + 1;
    uVar118 = iVar94 * iVar94;
    if (uVar121 < uVar118) {
      uVar118 = uVar121;
    }
    if (uVar118 != 0) {
      uVar122 = 0;
      uVar121 = param_7 & 0x3fffffc0;
      do {
        piVar95 = (int *)*param_5;
        if (piVar95 == (int *)0x0) {
          if (param_5[1] == 0) {
            if (param_5[2] == 0) {
              iVar94 = 0;
            }
            else {
              iVar94 = *(int *)(param_5[2] + uVar122 * 4);
            }
          }
          else {
            iVar94 = param_5[1] + uVar122 * 4;
          }
        }
        else {
          iVar94 = *piVar95 + piVar95[2] * uVar122 * 4;
        }
        pauVar109 = (undefined1 (*) [16])(iVar94 + param_6 * 4);
        pauVar104 = (undefined1 (*) [16])(*pauVar109 + param_7 * 4);
        pauVar106 = (undefined1 (*) [16])
                    (*(int *)(param_4 + 0x94) + *(int *)(param_4 + 0x9c) * uVar122 * 4);
        if (cVar93 == '\0') {
          pauVar99 = pauVar109;
          if ((param_7 & 0x3fffffc0) != 0) {
            uVar96 = (uint)pauVar109 & 0xff;
            if (uVar96 == ((uint)pauVar106 & 0xff)) {
              pauVar97 = (undefined1 (*) [16])0x0;
              if (uVar96 != 0) {
                pauVar97 = (undefined1 (*) [16])((uint)(pauVar109 + 0x10) & 0xffffff00);
              }
              if (uVar96 != 0 && pauVar109 != pauVar97) {
                do {
                  puVar92 = *pauVar106;
                  pauVar106 = (undefined1 (*) [16])(*pauVar106 + 4);
                  *(float *)*pauVar109 = *(float *)*pauVar109 + *(float *)puVar92;
                  pauVar109 = (undefined1 (*) [16])(*pauVar109 + 4);
                } while (pauVar97 != pauVar109);
                if (pauVar97 != (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00))
                goto LAB_00444e9a;
              }
              else {
                pauVar97 = pauVar109;
                if (pauVar109 != (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00)) {
LAB_00444e9a:
                  do {
                    pauVar99 = (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00);
                    auVar277 = FloatVectorAdd(*pauVar97,*pauVar106,2);
                    *(longlong *)*pauVar97 = auVar277._0_8_;
                    *(longlong *)(*pauVar97 + 8) = auVar277._8_8_;
                    auVar276 = FloatVectorAdd(pauVar97[1],pauVar106[1],2);
                    auVar277 = pauVar97[2];
                    *(longlong *)pauVar97[1] = auVar276._0_8_;
                    *(longlong *)(pauVar97[1] + 8) = auVar276._8_8_;
                    auVar277 = FloatVectorAdd(auVar277,pauVar106[2],2);
                    *(longlong *)pauVar97[2] = auVar277._0_8_;
                    *(longlong *)(pauVar97[2] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[3],pauVar106[3],2);
                    *(longlong *)pauVar97[3] = auVar277._0_8_;
                    *(longlong *)(pauVar97[3] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[4],pauVar106[4],2);
                    *(longlong *)pauVar97[4] = auVar277._0_8_;
                    *(longlong *)(pauVar97[4] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[5],pauVar106[5],2);
                    *(longlong *)pauVar97[5] = auVar277._0_8_;
                    *(longlong *)(pauVar97[5] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[6],pauVar106[6],2);
                    *(longlong *)pauVar97[6] = auVar277._0_8_;
                    *(longlong *)(pauVar97[6] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[7],pauVar106[7],2);
                    *(longlong *)pauVar97[7] = auVar277._0_8_;
                    *(longlong *)(pauVar97[7] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[8],pauVar106[8],2);
                    *(longlong *)pauVar97[8] = auVar277._0_8_;
                    *(longlong *)(pauVar97[8] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[9],pauVar106[9],2);
                    *(longlong *)pauVar97[9] = auVar277._0_8_;
                    *(longlong *)(pauVar97[9] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[10],pauVar106[10],2);
                    *(longlong *)pauVar97[10] = auVar277._0_8_;
                    *(longlong *)(pauVar97[10] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[0xb],pauVar106[0xb],2);
                    *(longlong *)pauVar97[0xb] = auVar277._0_8_;
                    *(longlong *)(pauVar97[0xb] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[0xc],pauVar106[0xc],2);
                    *(longlong *)pauVar97[0xc] = auVar277._0_8_;
                    *(longlong *)(pauVar97[0xc] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[0xd],pauVar106[0xd],2);
                    *(longlong *)pauVar97[0xd] = auVar277._0_8_;
                    *(longlong *)(pauVar97[0xd] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[0xe],pauVar106[0xe],2);
                    *(longlong *)pauVar97[0xe] = auVar277._0_8_;
                    *(longlong *)(pauVar97[0xe] + 8) = auVar277._8_8_;
                    pauVar109 = pauVar106 + 0xf;
                    pauVar106 = pauVar106 + 0x10;
                    pauVar101 = pauVar97 + 0x10;
                    auVar277 = FloatVectorAdd(pauVar97[0xf],*pauVar109,2);
                    *(longlong *)pauVar97[0xf] = auVar277._0_8_;
                    *(longlong *)(pauVar97[0xf] + 8) = auVar277._8_8_;
                    pauVar97 = pauVar101;
                  } while (pauVar101 != pauVar99);
                  goto joined_r0x0044537a;
                }
              }
              pauVar99 = (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00);
            }
            else if (uVar121 != 0) {
              pauVar99 = (undefined1 (*) [16])(*pauVar109 + uVar121 * 4);
              do {
                auVar277 = FloatVectorAdd(*pauVar109,*pauVar106,2);
                *(longlong *)*pauVar109 = auVar277._0_8_;
                *(longlong *)(*pauVar109 + 8) = auVar277._8_8_;
                auVar276 = FloatVectorAdd(pauVar109[1],pauVar106[1],2);
                auVar277 = pauVar109[2];
                *(longlong *)pauVar109[1] = auVar276._0_8_;
                *(longlong *)(pauVar109[1] + 8) = auVar276._8_8_;
                auVar277 = FloatVectorAdd(auVar277,pauVar106[2],2);
                *(longlong *)pauVar109[2] = auVar277._0_8_;
                *(longlong *)(pauVar109[2] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[3],pauVar106[3],2);
                *(longlong *)pauVar109[3] = auVar277._0_8_;
                *(longlong *)(pauVar109[3] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[4],pauVar106[4],2);
                *(longlong *)pauVar109[4] = auVar277._0_8_;
                *(longlong *)(pauVar109[4] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[5],pauVar106[5],2);
                *(longlong *)pauVar109[5] = auVar277._0_8_;
                *(longlong *)(pauVar109[5] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[6],pauVar106[6],2);
                *(longlong *)pauVar109[6] = auVar277._0_8_;
                *(longlong *)(pauVar109[6] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[7],pauVar106[7],2);
                *(longlong *)pauVar109[7] = auVar277._0_8_;
                *(longlong *)(pauVar109[7] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[8],pauVar106[8],2);
                *(longlong *)pauVar109[8] = auVar277._0_8_;
                *(longlong *)(pauVar109[8] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[9],pauVar106[9],2);
                *(longlong *)pauVar109[9] = auVar277._0_8_;
                *(longlong *)(pauVar109[9] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[10],pauVar106[10],2);
                *(longlong *)pauVar109[10] = auVar277._0_8_;
                *(longlong *)(pauVar109[10] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[0xb],pauVar106[0xb],2);
                *(longlong *)pauVar109[0xb] = auVar277._0_8_;
                *(longlong *)(pauVar109[0xb] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[0xc],pauVar106[0xc],2);
                *(longlong *)pauVar109[0xc] = auVar277._0_8_;
                *(longlong *)(pauVar109[0xc] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[0xd],pauVar106[0xd],2);
                *(longlong *)pauVar109[0xd] = auVar277._0_8_;
                *(longlong *)(pauVar109[0xd] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[0xe],pauVar106[0xe],2);
                *(longlong *)pauVar109[0xe] = auVar277._0_8_;
                *(longlong *)(pauVar109[0xe] + 8) = auVar277._8_8_;
                pauVar97 = pauVar106 + 0xf;
                pauVar106 = pauVar106 + 0x10;
                pauVar101 = pauVar109 + 0x10;
                auVar277 = FloatVectorAdd(pauVar109[0xf],*pauVar97,2);
                *(longlong *)pauVar109[0xf] = auVar277._0_8_;
                *(longlong *)(pauVar109[0xf] + 8) = auVar277._8_8_;
                pauVar109 = pauVar101;
              } while (pauVar101 != pauVar99);
            }
          }
joined_r0x0044537a:
          for (; pauVar99 != pauVar104; pauVar99 = (undefined1 (*) [16])(*pauVar99 + 4)) {
            puVar92 = *pauVar106;
            pauVar106 = (undefined1 (*) [16])(*pauVar106 + 4);
            *(float *)*pauVar99 = *(float *)*pauVar99 + *(float *)puVar92;
          }
        }
        else {
          pauVar99 = pauVar109;
          if ((param_7 & 0x3fffffc0) != 0) {
            uVar96 = (uint)pauVar109 & 0xff;
            if (uVar96 == ((uint)pauVar106 & 0xff)) {
              pauVar97 = (undefined1 (*) [16])0x0;
              if (uVar96 != 0) {
                pauVar97 = (undefined1 (*) [16])((uint)(pauVar109 + 0x10) & 0xffffff00);
              }
              if (uVar96 != 0 && pauVar109 != pauVar97) {
                do {
                  puVar92 = *pauVar106;
                  pauVar106 = (undefined1 (*) [16])(*pauVar106 + 4);
                  *(float *)*pauVar109 = *(float *)*pauVar109 + *(float *)puVar92;
                  pauVar109 = (undefined1 (*) [16])(*pauVar109 + 4);
                } while (pauVar97 != pauVar109);
                pauVar99 = pauVar97;
                if (pauVar97 != (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00))
                goto LAB_00444cb2;
              }
              else {
                pauVar97 = pauVar109;
                if (pauVar109 != (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00)) {
LAB_00444cb2:
                  do {
                    auVar276 = FloatVectorAdd(*pauVar97,*pauVar106,2);
                    auVar279 = FloatVectorAdd(pauVar97[1],pauVar106[1],2);
                    auVar277 = pauVar97[2];
                    *(longlong *)pauVar97[1] = auVar279._0_8_;
                    *(longlong *)(pauVar97[1] + 8) = auVar279._8_8_;
                    *(longlong *)*pauVar97 = auVar276._0_8_;
                    *(longlong *)(*pauVar97 + 8) = auVar276._8_8_;
                    auVar276 = FloatVectorAdd(auVar277,pauVar106[2],2);
                    auVar279 = FloatVectorAdd(pauVar97[3],pauVar106[3],2);
                    auVar277 = pauVar97[4];
                    *(longlong *)pauVar97[3] = auVar279._0_8_;
                    *(longlong *)(pauVar97[3] + 8) = auVar279._8_8_;
                    *(longlong *)pauVar97[2] = auVar276._0_8_;
                    *(longlong *)(pauVar97[2] + 8) = auVar276._8_8_;
                    auVar277 = FloatVectorAdd(auVar277,pauVar106[4],2);
                    auVar276 = FloatVectorAdd(pauVar97[5],pauVar106[5],2);
                    *(longlong *)pauVar97[5] = auVar276._0_8_;
                    *(longlong *)(pauVar97[5] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar97[4] = auVar277._0_8_;
                    *(longlong *)(pauVar97[4] + 8) = auVar277._8_8_;
                    auVar276 = FloatVectorAdd(pauVar97[6],pauVar106[6],2);
                    auVar277 = FloatVectorAdd(pauVar97[7],pauVar106[7],2);
                    *(longlong *)pauVar97[7] = auVar277._0_8_;
                    *(longlong *)(pauVar97[7] + 8) = auVar277._8_8_;
                    *(longlong *)pauVar97[6] = auVar276._0_8_;
                    *(longlong *)(pauVar97[6] + 8) = auVar276._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[8],pauVar106[8],2);
                    auVar276 = FloatVectorAdd(pauVar97[9],pauVar106[9],2);
                    *(longlong *)pauVar97[9] = auVar276._0_8_;
                    *(longlong *)(pauVar97[9] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar97[8] = auVar277._0_8_;
                    *(longlong *)(pauVar97[8] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[10],pauVar106[10],2);
                    auVar276 = FloatVectorAdd(pauVar97[0xb],pauVar106[0xb],2);
                    *(longlong *)pauVar97[0xb] = auVar276._0_8_;
                    *(longlong *)(pauVar97[0xb] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar97[10] = auVar277._0_8_;
                    *(longlong *)(pauVar97[10] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar97[0xc],pauVar106[0xc],2);
                    auVar276 = FloatVectorAdd(pauVar97[0xd],pauVar106[0xd],2);
                    *(longlong *)pauVar97[0xd] = auVar276._0_8_;
                    *(longlong *)(pauVar97[0xd] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar97[0xc] = auVar277._0_8_;
                    *(longlong *)(pauVar97[0xc] + 8) = auVar277._8_8_;
                    pauVar109 = pauVar106 + 0xe;
                    pauVar99 = pauVar106 + 0xf;
                    pauVar106 = pauVar106 + 0x10;
                    auVar277 = FloatVectorAdd(pauVar97[0xe],*pauVar109,2);
                    pauVar109 = pauVar97 + 0x10;
                    auVar276 = FloatVectorAdd(pauVar97[0xf],*pauVar99,2);
                    *(longlong *)pauVar97[0xf] = auVar276._0_8_;
                    *(longlong *)(pauVar97[0xf] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar97[0xe] = auVar277._0_8_;
                    *(longlong *)(pauVar97[0xe] + 8) = auVar277._8_8_;
                    pauVar97 = pauVar109;
                    pauVar99 = (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00);
                  } while (pauVar109 != (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00));
                }
              }
            }
            else if (uVar121 != 0) {
              pauVar99 = (undefined1 (*) [16])(*pauVar109 + uVar121 * 4);
              do {
                auVar276 = FloatVectorAdd(*pauVar109,*pauVar106,2);
                auVar279 = FloatVectorAdd(pauVar109[1],pauVar106[1],2);
                auVar277 = pauVar109[2];
                *(longlong *)pauVar109[1] = auVar279._0_8_;
                *(longlong *)(pauVar109[1] + 8) = auVar279._8_8_;
                *(longlong *)*pauVar109 = auVar276._0_8_;
                *(longlong *)(*pauVar109 + 8) = auVar276._8_8_;
                auVar276 = FloatVectorAdd(auVar277,pauVar106[2],2);
                auVar279 = FloatVectorAdd(pauVar109[3],pauVar106[3],2);
                auVar277 = pauVar109[4];
                *(longlong *)pauVar109[3] = auVar279._0_8_;
                *(longlong *)(pauVar109[3] + 8) = auVar279._8_8_;
                *(longlong *)pauVar109[2] = auVar276._0_8_;
                *(longlong *)(pauVar109[2] + 8) = auVar276._8_8_;
                auVar277 = FloatVectorAdd(auVar277,pauVar106[4],2);
                auVar276 = FloatVectorAdd(pauVar109[5],pauVar106[5],2);
                *(longlong *)pauVar109[5] = auVar276._0_8_;
                *(longlong *)(pauVar109[5] + 8) = auVar276._8_8_;
                *(longlong *)pauVar109[4] = auVar277._0_8_;
                *(longlong *)(pauVar109[4] + 8) = auVar277._8_8_;
                auVar276 = FloatVectorAdd(pauVar109[6],pauVar106[6],2);
                auVar277 = FloatVectorAdd(pauVar109[7],pauVar106[7],2);
                *(longlong *)pauVar109[7] = auVar277._0_8_;
                *(longlong *)(pauVar109[7] + 8) = auVar277._8_8_;
                *(longlong *)pauVar109[6] = auVar276._0_8_;
                *(longlong *)(pauVar109[6] + 8) = auVar276._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[8],pauVar106[8],2);
                auVar276 = FloatVectorAdd(pauVar109[9],pauVar106[9],2);
                *(longlong *)pauVar109[9] = auVar276._0_8_;
                *(longlong *)(pauVar109[9] + 8) = auVar276._8_8_;
                *(longlong *)pauVar109[8] = auVar277._0_8_;
                *(longlong *)(pauVar109[8] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[10],pauVar106[10],2);
                auVar276 = FloatVectorAdd(pauVar109[0xb],pauVar106[0xb],2);
                *(longlong *)pauVar109[0xb] = auVar276._0_8_;
                *(longlong *)(pauVar109[0xb] + 8) = auVar276._8_8_;
                *(longlong *)pauVar109[10] = auVar277._0_8_;
                *(longlong *)(pauVar109[10] + 8) = auVar277._8_8_;
                auVar277 = FloatVectorAdd(pauVar109[0xc],pauVar106[0xc],2);
                auVar276 = FloatVectorAdd(pauVar109[0xd],pauVar106[0xd],2);
                *(longlong *)pauVar109[0xd] = auVar276._0_8_;
                *(longlong *)(pauVar109[0xd] + 8) = auVar276._8_8_;
                *(longlong *)pauVar109[0xc] = auVar277._0_8_;
                *(longlong *)(pauVar109[0xc] + 8) = auVar277._8_8_;
                pauVar97 = pauVar106 + 0xe;
                pauVar101 = pauVar106 + 0xf;
                pauVar106 = pauVar106 + 0x10;
                auVar277 = FloatVectorAdd(pauVar109[0xe],*pauVar97,2);
                pauVar97 = pauVar109 + 0x10;
                auVar276 = FloatVectorAdd(pauVar109[0xf],*pauVar101,2);
                *(longlong *)pauVar109[0xf] = auVar276._0_8_;
                *(longlong *)(pauVar109[0xf] + 8) = auVar276._8_8_;
                *(longlong *)pauVar109[0xe] = auVar277._0_8_;
                *(longlong *)(pauVar109[0xe] + 8) = auVar277._8_8_;
                pauVar109 = pauVar97;
              } while (pauVar97 != pauVar99);
            }
          }
          for (; pauVar99 != pauVar104; pauVar99 = (undefined1 (*) [16])(*pauVar99 + 4)) {
            puVar92 = *pauVar106;
            pauVar106 = (undefined1 (*) [16])(*pauVar106 + 4);
            *(float *)*pauVar99 = *(float *)*pauVar99 + *(float *)puVar92;
          }
        }
        uVar122 = uVar122 + 1;
      } while (uVar122 != uVar118);
    }
  }
  else if (*(int *)(param_4 + 0x150) == -1) {
    uVar122 = *(uint *)(param_4 + 0x118);
    __dest = *(void **)(param_4 + 0x124);
    uVar118 = *(uint *)(param_4 + 0xa4);
    if (uVar122 <= *(uint *)(param_4 + 0xa4)) {
      uVar118 = uVar122;
    }
    iVar94 = (uVar118 + 1) * (uVar118 + 1);
    if ((__dest == (void *)0x0) || (*(uint *)(param_4 + 0x130) != uVar122)) {
      uVar96 = *(uint *)(param_4 + 0x110);
      *(uint *)(param_4 + 0x130) = uVar122;
      *(undefined4 *)(param_4 + 0x134) = *(undefined4 *)(param_4 + 0x11c);
      *(undefined4 *)(param_4 + 0x138) = *(undefined4 *)(param_4 + 0x120);
      uVar118 = uVar96;
      if (*(uint *)(param_4 + 300) < uVar96) {
        if (__dest != (void *)0x0) {
          (*SUB_006869a4)(*(undefined4 *)((int)__dest + -4));
        }
        iVar98 = (*DAT_006869a0)(uVar96 * 4 + 0x13);
        __dest = (void *)(iVar98 + 0x13U & 0xfffffff0);
        *(int *)((int)__dest - 4) = iVar98;
        uVar118 = *(uint *)(param_4 + 0x110);
        *(void **)(param_4 + 0x124) = __dest;
        *(uint *)(param_4 + 300) = uVar96;
      }
      *(uint *)(param_4 + 0x128) = uVar96;
      memcpy(__dest,*(void **)(param_4 + 0x10c),uVar118 << 2);
      *(undefined4 *)(param_4 + 0x13c) = 0;
    }
    else {
      fVar124 = *(float *)(param_4 + 0x13c);
      if (fVar124 != 0.0) {
        fVar267 = (float)VectorUnsignedToFloat(param_7,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        fVar127 = fVar267 / *(float *)(param_3 + 0x10);
        if (fVar124 <= fVar127) {
          if (uVar121 != 0) {
            fVar267 = (fVar124 / fVar127) * fVar267;
            auVar277._0_8_ = in_q1._4_8_ << 0x20;
            auVar277._12_4_ = in_q1._12_4_;
            auVar277._8_4_ = 0x40e00000;
            uVar122 = (uint)(0.0 < fVar267) * (int)fVar267;
            fVar124 = (float)VectorUnsignedToFloat
                                       (uVar122,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
            param_7 = param_7 - uVar122;
            auVar276._8_8_ = 0x4040000040000000;
            auVar276._0_8_ = 0x3f80000000000000;
            uVar118 = 0;
            do {
              piVar95 = (int *)*param_5;
              if (piVar95 == (int *)0x0) {
                if (param_5[1] == 0) {
                  if (param_5[2] == 0) {
                    iVar98 = 0;
                  }
                  else {
                    iVar98 = *(int *)(param_5[2] + uVar118 * 4);
                  }
                }
                else {
                  iVar98 = param_5[1] + uVar118 * 4;
                }
              }
              else {
                iVar98 = *piVar95 + uVar118 * piVar95[2] * 4;
              }
              if (iVar94 != 0) {
                iVar102 = *(int *)(param_4 + 0x120);
                iVar113 = *(int *)(param_4 + 0x124);
                iVar110 = *(int *)(param_4 + 0x138);
                iVar100 = *(int *)(param_4 + 0x10c);
                pauVar106 = (undefined1 (*) [16])(iVar98 + param_6 * 4);
                iVar98 = 0;
                pauVar109 = (undefined1 (*) [16])(*pauVar106 + uVar122 * 4);
                pauVar123 = (undefined1 (*) [16])((uint)pauVar109 & 0xffffff00);
                pauVar104 = (undefined1 (*) [16])((uint)(pauVar109 + 0x10) & 0xffffff00);
                uVar96 = (uint)pauVar109 & 0xff;
                uVar107 = (uint)pauVar106 & 0xff;
                pauVar99 = (undefined1 (*) [16])(*pauVar106 + (uVar122 * 4 & 0xffffff03));
                pauVar97 = (undefined1 (*) [16])(*pauVar109 + (param_7 * 4 & 0xffffff03));
                pauVar101 = (undefined1 (*) [16])((uint)(pauVar106 + 0x10) & 0xffffff00);
                pauVar120 = (undefined1 (*) [16])((int)pauVar109 + param_7 * 4);
                pauVar105 = (undefined1 (*) [16])((uint)pauVar120 & 0xffffff00);
                do {
                  pfVar108 = (float *)(iVar113 + uVar118 * iVar110 * 4 + iVar98 * 4);
                  pfVar103 = (float *)(iVar100 + uVar118 * iVar102 * 4 + iVar98 * 4);
                  in_q5._0_4_ = *pfVar108;
                  auVar279._4_12_ = in_q2._4_12_;
                  auVar279._0_4_ = *pfVar103 - in_q5._0_4_;
                  pauVar114 = (undefined1 (*) [16])
                              (*(int *)(param_4 + 0x94) + iVar98 * *(int *)(param_4 + 0x9c) * 4);
                  fVar267 = auVar279._0_4_ / fVar124;
                  if (cVar93 == '\0') {
                    pauVar111 = pauVar106;
                    pauVar112 = pauVar114;
                    if ((uVar122 & 0x3fffffc0) != 0) {
                      if (uVar107 == ((uint)pauVar114 & 0xff)) {
                        pauVar115 = pauVar106;
                        if (pauVar106 != pauVar101 && uVar107 != 0) {
                          do {
                            auVar283._4_12_ = auVar279._4_12_;
                            auVar283._0_4_ = *(float *)*pauVar112;
                            pauVar112 = (undefined1 (*) [16])(*pauVar112 + 4);
                            auVar281._12_4_ = auVar279._12_4_;
                            auVar281._0_8_ = auVar283._0_8_;
                            auVar281._8_4_ = *(float *)*pauVar111;
                            auVar279._4_12_ = auVar281._4_12_;
                            *(float *)*pauVar111 = auVar281._8_4_ + in_q5._0_4_ * auVar283._0_4_;
                            puVar92 = *pauVar111;
                            auVar279._0_4_ = *pfVar108;
                            in_q5._0_4_ = fVar267 + auVar279._0_4_;
                            *pfVar108 = in_q5._0_4_;
                            pauVar115 = pauVar101;
                            pauVar111 = (undefined1 (*) [16])(puVar92 + 4);
                          } while (pauVar101 != (undefined1 (*) [16])(puVar92 + 4));
                        }
                        uVar78 = VectorGetElement(CONCAT44(param_2,fVar124),0,4,0);
                        auVar280 = VectorMultiply(auVar276,uVar78,4);
                        uVar1 = CONCAT44(in_q5._0_4_,in_q5._0_4_);
                        auVar15._8_8_ = uVar1;
                        auVar15._0_8_ = uVar1;
                        in_q5 = FloatVectorAdd(auVar280,auVar15,2);
                        pauVar111 = pauVar123;
                        if (pauVar115 == pauVar123) {
                          *pfVar108 = in_q5._0_4_;
                        }
                        else {
                          auVar279._0_4_ = fVar267 * 4.0;
                          uVar1 = CONCAT44(auVar279._0_4_,auVar279._0_4_);
                          auVar16._8_8_ = uVar1;
                          auVar16._0_8_ = uVar1;
                          do {
                            auVar280 = FloatVectorMult(in_q5,*pauVar112,2,0x20);
                            auVar280 = FloatVectorAdd(*pauVar115,auVar280,2);
                            auVar282 = FloatVectorAdd(auVar16,in_q5,2);
                            *(longlong *)*pauVar115 = auVar280._0_8_;
                            *(longlong *)(*pauVar115 + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[1],2,0x20);
                            auVar283 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar282 = FloatVectorAdd(pauVar115[1],auVar280,2);
                            auVar280 = pauVar115[2];
                            *(longlong *)pauVar115[1] = auVar282._0_8_;
                            *(longlong *)(pauVar115[1] + 8) = auVar282._8_8_;
                            auVar282 = FloatVectorMult(auVar283,pauVar112[2],2,0x20);
                            auVar283 = FloatVectorAdd(auVar16,auVar283,2);
                            auVar282 = FloatVectorAdd(auVar280,auVar282,2);
                            auVar280 = pauVar115[3];
                            *(longlong *)pauVar115[2] = auVar282._0_8_;
                            *(longlong *)(pauVar115[2] + 8) = auVar282._8_8_;
                            auVar282 = FloatVectorMult(auVar283,pauVar112[3],2,0x20);
                            auVar283 = FloatVectorAdd(auVar16,auVar283,2);
                            auVar280 = FloatVectorAdd(auVar280,auVar282,2);
                            *(longlong *)pauVar115[3] = auVar280._0_8_;
                            *(longlong *)(pauVar115[3] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[4],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar115[4],auVar280,2);
                            *(longlong *)pauVar115[4] = auVar280._0_8_;
                            *(longlong *)(pauVar115[4] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[5],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[5],auVar280,2);
                            *(longlong *)pauVar115[5] = auVar280._0_8_;
                            *(longlong *)(pauVar115[5] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[6],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[6],auVar280,2);
                            *(longlong *)pauVar115[6] = auVar280._0_8_;
                            *(longlong *)(pauVar115[6] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[7],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[7],auVar280,2);
                            *(longlong *)pauVar115[7] = auVar280._0_8_;
                            *(longlong *)(pauVar115[7] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[8],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[8],auVar280,2);
                            *(longlong *)pauVar115[8] = auVar280._0_8_;
                            *(longlong *)(pauVar115[8] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[9],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[9],auVar280,2);
                            *(longlong *)pauVar115[9] = auVar280._0_8_;
                            *(longlong *)(pauVar115[9] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[10],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[10],auVar280,2);
                            *(longlong *)pauVar115[10] = auVar280._0_8_;
                            *(longlong *)(pauVar115[10] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[0xb],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[0xb],auVar280,2);
                            *(longlong *)pauVar115[0xb] = auVar280._0_8_;
                            *(longlong *)(pauVar115[0xb] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[0xc],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[0xc],auVar280,2);
                            *(longlong *)pauVar115[0xc] = auVar280._0_8_;
                            *(longlong *)(pauVar115[0xc] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[0xd],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[0xd],auVar280,2);
                            *(longlong *)pauVar115[0xd] = auVar280._0_8_;
                            *(longlong *)(pauVar115[0xd] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar282,pauVar112[0xe],2,0x20);
                            auVar282 = FloatVectorAdd(auVar16,auVar282,2);
                            auVar280 = FloatVectorAdd(pauVar115[0xe],auVar280,2);
                            in_q5 = FloatVectorAdd(auVar16,auVar282,2);
                            *(longlong *)pauVar115[0xe] = auVar280._0_8_;
                            *(longlong *)(pauVar115[0xe] + 8) = auVar280._8_8_;
                            pauVar116 = pauVar112 + 0xf;
                            pauVar112 = pauVar112 + 0x10;
                            pauVar117 = pauVar115 + 0x10;
                            auVar280 = FloatVectorMult(auVar282,*pauVar116,2,0x20);
                            auVar280 = FloatVectorAdd(pauVar115[0xf],auVar280,2);
                            *(longlong *)pauVar115[0xf] = auVar280._0_8_;
                            *(longlong *)(pauVar115[0xf] + 8) = auVar280._8_8_;
                            pauVar115 = pauVar117;
                          } while (pauVar117 != pauVar123);
                          *pfVar108 = in_q5._0_4_;
                        }
                      }
                      else {
                        uVar78 = VectorGetElement(CONCAT44(param_2,fVar124),0,4,0);
                        auVar282 = VectorMultiply(auVar276,uVar78,4);
                        uVar1 = CONCAT44(in_q5._0_4_,in_q5._0_4_);
                        auVar280._8_8_ = uVar1;
                        auVar280._0_8_ = uVar1;
                        in_q5 = FloatVectorAdd(auVar280,auVar282,2);
                        if (pauVar99 == pauVar106) {
                          *pfVar108 = in_q5._0_4_;
                        }
                        else {
                          auVar279._0_4_ = fVar267 * 4.0;
                          uVar1 = CONCAT44(auVar279._0_4_,auVar279._0_4_);
                          auVar282._8_8_ = uVar1;
                          auVar282._0_8_ = uVar1;
                          do {
                            auVar283 = FloatVectorMult(in_q5,*pauVar112,2,0x20);
                            auVar280 = pauVar111[1];
                            auVar283 = FloatVectorAdd(*pauVar111,auVar283,2);
                            auVar281 = FloatVectorAdd(auVar282,in_q5,2);
                            *(longlong *)*pauVar111 = auVar283._0_8_;
                            *(longlong *)(*pauVar111 + 8) = auVar283._8_8_;
                            auVar283 = FloatVectorMult(auVar281,pauVar112[1],2,0x20);
                            auVar281 = FloatVectorAdd(auVar282,auVar281,2);
                            auVar283 = FloatVectorAdd(auVar280,auVar283,2);
                            auVar280 = pauVar111[2];
                            *(longlong *)pauVar111[1] = auVar283._0_8_;
                            *(longlong *)(pauVar111[1] + 8) = auVar283._8_8_;
                            auVar283 = FloatVectorMult(auVar281,pauVar112[2],2,0x20);
                            auVar281 = FloatVectorAdd(auVar282,auVar281,2);
                            auVar283 = FloatVectorAdd(auVar280,auVar283,2);
                            auVar280 = pauVar111[3];
                            *(longlong *)pauVar111[2] = auVar283._0_8_;
                            *(longlong *)(pauVar111[2] + 8) = auVar283._8_8_;
                            auVar283 = FloatVectorMult(auVar281,pauVar112[3],2,0x20);
                            auVar281 = FloatVectorAdd(auVar282,auVar281,2);
                            auVar280 = FloatVectorAdd(auVar280,auVar283,2);
                            *(longlong *)pauVar111[3] = auVar280._0_8_;
                            *(longlong *)(pauVar111[3] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar281,pauVar112[4],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar281,2);
                            auVar280 = FloatVectorAdd(pauVar111[4],auVar280,2);
                            *(longlong *)pauVar111[4] = auVar280._0_8_;
                            *(longlong *)(pauVar111[4] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[5],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[5],auVar280,2);
                            *(longlong *)pauVar111[5] = auVar280._0_8_;
                            *(longlong *)(pauVar111[5] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[6],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[6],auVar280,2);
                            *(longlong *)pauVar111[6] = auVar280._0_8_;
                            *(longlong *)(pauVar111[6] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[7],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[7],auVar280,2);
                            *(longlong *)pauVar111[7] = auVar280._0_8_;
                            *(longlong *)(pauVar111[7] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[8],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[8],auVar280,2);
                            *(longlong *)pauVar111[8] = auVar280._0_8_;
                            *(longlong *)(pauVar111[8] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[9],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[9],auVar280,2);
                            *(longlong *)pauVar111[9] = auVar280._0_8_;
                            *(longlong *)(pauVar111[9] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[10],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[10],auVar280,2);
                            *(longlong *)pauVar111[10] = auVar280._0_8_;
                            *(longlong *)(pauVar111[10] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[0xb],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[0xb],auVar280,2);
                            *(longlong *)pauVar111[0xb] = auVar280._0_8_;
                            *(longlong *)(pauVar111[0xb] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[0xc],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[0xc],auVar280,2);
                            *(longlong *)pauVar111[0xc] = auVar280._0_8_;
                            *(longlong *)(pauVar111[0xc] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[0xd],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[0xd],auVar280,2);
                            *(longlong *)pauVar111[0xd] = auVar280._0_8_;
                            *(longlong *)(pauVar111[0xd] + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar283,pauVar112[0xe],2,0x20);
                            auVar283 = FloatVectorAdd(auVar282,auVar283,2);
                            auVar280 = FloatVectorAdd(pauVar111[0xe],auVar280,2);
                            in_q5 = FloatVectorAdd(auVar282,auVar283,2);
                            *(longlong *)pauVar111[0xe] = auVar280._0_8_;
                            *(longlong *)(pauVar111[0xe] + 8) = auVar280._8_8_;
                            pauVar115 = pauVar112 + 0xf;
                            pauVar112 = pauVar112 + 0x10;
                            pauVar116 = pauVar111 + 0x10;
                            auVar280 = FloatVectorMult(auVar283,*pauVar115,2,0x20);
                            auVar280 = FloatVectorAdd(pauVar111[0xf],auVar280,2);
                            *(longlong *)pauVar111[0xf] = auVar280._0_8_;
                            *(longlong *)(pauVar111[0xf] + 8) = auVar280._8_8_;
                            pauVar111 = pauVar116;
                          } while (pauVar116 != pauVar99);
                          *pfVar108 = in_q5._0_4_;
                          pauVar111 = pauVar99;
                        }
                      }
                    }
                    for (; pauVar111 != pauVar109; pauVar111 = (undefined1 (*) [16])(*pauVar111 + 4)
                        ) {
                      auVar210._4_12_ = auVar279._4_12_;
                      auVar210._0_4_ = *(float *)*pauVar112;
                      pauVar112 = (undefined1 (*) [16])(*pauVar112 + 4);
                      auVar211._12_4_ = auVar279._12_4_;
                      auVar211._0_8_ = auVar210._0_8_;
                      auVar211._8_4_ = *(float *)*pauVar111;
                      auVar279._4_12_ = auVar211._4_12_;
                      *(float *)*pauVar111 = auVar211._8_4_ + in_q5._0_4_ * auVar210._0_4_;
                      auVar279._0_4_ = *pfVar108;
                      in_q5._0_4_ = fVar267 + auVar279._0_4_;
                      *pfVar108 = in_q5._0_4_;
                    }
                  }
                  else {
                    pauVar111 = pauVar106;
                    pauVar112 = pauVar114;
                    if ((uVar122 & 0x3fffffc0) != 0) {
                      fVar127 = auVar277._8_4_;
                      if (uVar107 == ((uint)pauVar114 & 0xff)) {
                        pauVar115 = pauVar106;
                        if (pauVar106 != pauVar101 && uVar107 != 0) {
                          do {
                            auVar174._4_12_ = auVar279._4_12_;
                            auVar174._0_4_ = *(float *)*pauVar112;
                            pauVar112 = (undefined1 (*) [16])(*pauVar112 + 4);
                            auVar175._12_4_ = auVar279._12_4_;
                            auVar175._0_8_ = auVar174._0_8_;
                            auVar175._8_4_ = *(float *)*pauVar111;
                            auVar279._4_12_ = auVar175._4_12_;
                            *(float *)*pauVar111 = auVar175._8_4_ + in_q5._0_4_ * auVar174._0_4_;
                            puVar92 = *pauVar111;
                            auVar279._0_4_ = *pfVar108;
                            in_q5._0_4_ = fVar267 + auVar279._0_4_;
                            *pfVar108 = in_q5._0_4_;
                            pauVar115 = pauVar101;
                            pauVar111 = (undefined1 (*) [16])(puVar92 + 4);
                          } while (pauVar101 != (undefined1 (*) [16])(puVar92 + 4));
                        }
                        auVar279._0_4_ = fVar267 * 0.0;
                        fVar248 = in_q5._0_4_;
                        param_2 = auVar279._0_4_ + fVar248;
                        pauVar111 = pauVar123;
                        if (pauVar115 == pauVar123) {
                          in_q5._0_4_ = param_2;
                          *pfVar108 = param_2;
                        }
                        else {
                          auVar176._4_12_ = auVar279._4_12_;
                          auVar176._0_4_ = 0x41000000;
                          auVar13._8_8_ = CONCAT44(fVar248,fVar248);
                          auVar13._0_8_ = CONCAT44(fVar248,fVar248);
                          auVar177._12_4_ = auVar279._12_4_;
                          auVar177._0_8_ = auVar176._0_8_;
                          auVar177._8_4_ = fVar267 * 6.0;
                          fVar125 = fVar267 * 8.0;
                          auVar279._4_12_ = auVar177._4_12_;
                          auVar279._0_4_ = fVar267 * 5.0;
                          auVar88._4_8_ = auVar277._8_8_;
                          auVar88._0_4_ = auVar177._8_4_ + fVar248;
                          auVar277._0_12_ = auVar88 << 0x20;
                          auVar277._12_4_ = fVar267 * fVar127 + fVar248;
                          fVar248 = auVar279._0_4_ + fVar248;
                          auVar83._4_4_ = fVar267 + fVar267;
                          auVar83._0_4_ = fVar267;
                          auVar83._8_4_ = fVar267 * 3.0;
                          auVar83._12_4_ = fVar267 * 4.0;
                          auVar280 = FloatVectorAdd(auVar83,auVar13,2);
                          auVar14._8_8_ = CONCAT44(fVar125,fVar125);
                          auVar14._0_8_ = CONCAT44(fVar125,fVar125);
                          do {
                            auVar178._12_4_ = auVar279._12_4_;
                            auVar178._0_8_ = auVar279._0_8_;
                            auVar178._8_4_ = *(float *)(pauVar112[1] + 4);
                            auVar254._4_12_ = in_q5._4_12_;
                            auVar254._0_4_ = fVar125 + param_2;
                            auVar179._4_12_ = auVar178._4_12_;
                            auVar179._0_4_ = *(float *)*pauVar112;
                            auVar180._0_8_ = auVar179._0_8_;
                            auVar180._8_4_ = fVar248 * auVar178._8_4_;
                            auVar180._12_4_ = auVar277._4_4_ * *(float *)(pauVar112[1] + 8);
                            auVar181._8_8_ = auVar180._8_8_;
                            auVar181._4_4_ = auVar277._12_4_ * *(float *)(pauVar112[1] + 0xc);
                            auVar181._0_4_ = auVar179._0_4_;
                            fVar126 = *(float *)(pauVar115[1] + 8);
                            auVar279 = FloatVectorAdd(auVar14,auVar280,2);
                            fVar266 = *(float *)(pauVar115[1] + 0xc);
                            auVar280 = FloatVectorMult(auVar280,*(undefined1 (*) [16])
                                                                 (*pauVar112 + 4),2,0x20);
                            fVar127 = *(float *)*pauVar115;
                            auVar182._4_12_ = auVar181._4_12_;
                            auVar182._0_4_ = *(float *)(pauVar115[1] + 4);
                            auVar50._16_16_ = auVar254;
                            auVar50._0_16_ = auVar254;
                            auVar51._0_16_ = auVar50._4_16_;
                            auVar183._12_4_ = fVar125 + auVar277._12_4_;
                            auVar280 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar115 + 4),
                                                      auVar280,2);
                            auVar51._16_16_ = auVar279;
                            auVar183._0_8_ = auVar182._0_8_;
                            auVar183._8_4_ = fVar125 + auVar277._4_4_;
                            *(longlong *)*(undefined1 (*) [16])(*pauVar115 + 4) = auVar280._0_8_;
                            *(longlong *)(*pauVar115 + 0xc) = auVar280._8_8_;
                            auVar184._8_8_ = auVar183._8_8_;
                            auVar184._4_4_ = fVar125 + fVar248;
                            auVar184._0_4_ = auVar182._0_4_;
                            auVar185._4_12_ = auVar184._4_12_;
                            auVar185._0_4_ = auVar279._12_4_;
                            *(float *)*pauVar115 = fVar127 + param_2 * auVar179._0_4_;
                            *(float *)(pauVar115[1] + 4) = auVar182._0_4_ + auVar180._8_4_;
                            *(float *)(pauVar115[1] + 8) = fVar126 + auVar180._12_4_;
                            auVar255._0_4_ = fVar125 + auVar254._0_4_;
                            auVar255._4_12_ = auVar254._4_12_;
                            *(float *)(pauVar115[1] + 0xc) = fVar266 + auVar181._4_4_;
                            auVar280 = FloatVectorAdd(auVar14,auVar279,2);
                            auVar232._12_4_ = fVar125 + auVar183._12_4_;
                            auVar282 = FloatVectorMult(auVar51._12_16_,pauVar112[2],2,0x20);
                            auVar232._0_8_ = auVar279._0_8_;
                            auVar232._8_4_ = fVar125 + auVar183._8_4_;
                            auVar283 = FloatVectorMult(auVar185,pauVar112[3],2,0x20);
                            auVar233._8_8_ = auVar232._8_8_;
                            auVar233._4_4_ = fVar125 + auVar184._4_4_;
                            auVar233._0_4_ = auVar280._12_4_;
                            auVar282 = FloatVectorAdd(pauVar115[2],auVar282,2);
                            auVar52._16_16_ = auVar255;
                            auVar52._0_16_ = auVar255;
                            auVar53._0_16_ = auVar52._4_16_;
                            auVar283 = FloatVectorAdd(pauVar115[3],auVar283,2);
                            *(longlong *)pauVar115[3] = auVar283._0_8_;
                            *(longlong *)(pauVar115[3] + 8) = auVar283._8_8_;
                            auVar256._0_4_ = fVar125 + auVar255._0_4_;
                            auVar256._4_12_ = auVar254._4_12_;
                            auVar186._12_4_ = fVar125 + auVar232._12_4_;
                            *(longlong *)pauVar115[2] = auVar282._0_8_;
                            *(longlong *)(pauVar115[2] + 8) = auVar282._8_8_;
                            auVar186._0_8_ = auVar185._0_8_;
                            auVar186._8_4_ = fVar125 + auVar232._8_4_;
                            auVar53._16_16_ = auVar280;
                            auVar282 = FloatVectorAdd(auVar14,auVar280,2);
                            auVar187._8_8_ = auVar186._8_8_;
                            auVar187._4_4_ = fVar125 + auVar233._4_4_;
                            auVar187._0_4_ = auVar279._12_4_;
                            auVar279 = FloatVectorMult(auVar53._12_16_,pauVar112[4],2,0x20);
                            auVar283 = FloatVectorMult(auVar233,pauVar112[5],2,0x20);
                            auVar188._4_12_ = auVar187._4_12_;
                            auVar188._0_4_ = auVar282._12_4_;
                            auVar234._12_4_ = fVar125 + auVar186._12_4_;
                            auVar279 = FloatVectorAdd(pauVar115[4],auVar279,2);
                            auVar54._16_16_ = auVar256;
                            auVar54._0_16_ = auVar256;
                            auVar55._0_16_ = auVar54._4_16_;
                            auVar283 = FloatVectorAdd(pauVar115[5],auVar283,2);
                            *(longlong *)pauVar115[5] = auVar283._0_8_;
                            *(longlong *)(pauVar115[5] + 8) = auVar283._8_8_;
                            auVar257._0_4_ = fVar125 + auVar256._0_4_;
                            auVar257._4_12_ = auVar254._4_12_;
                            auVar234._0_8_ = auVar233._0_8_;
                            auVar234._8_4_ = fVar125 + auVar186._8_4_;
                            *(longlong *)pauVar115[4] = auVar279._0_8_;
                            *(longlong *)(pauVar115[4] + 8) = auVar279._8_8_;
                            auVar235._8_8_ = auVar234._8_8_;
                            auVar235._4_4_ = fVar125 + auVar187._4_4_;
                            auVar235._0_4_ = auVar280._12_4_;
                            auVar55._16_16_ = auVar282;
                            auVar279 = FloatVectorAdd(auVar14,auVar282,2);
                            auVar280 = FloatVectorMult(auVar55._12_16_,pauVar112[6],2,0x20);
                            auVar283 = FloatVectorMult(auVar188,pauVar112[7],2,0x20);
                            auVar236._4_12_ = auVar235._4_12_;
                            auVar236._0_4_ = auVar279._12_4_;
                            auVar189._12_4_ = fVar125 + auVar234._12_4_;
                            auVar280 = FloatVectorAdd(pauVar115[6],auVar280,2);
                            auVar56._16_16_ = auVar257;
                            auVar56._0_16_ = auVar257;
                            auVar57._0_16_ = auVar56._4_16_;
                            auVar283 = FloatVectorAdd(pauVar115[7],auVar283,2);
                            *(longlong *)pauVar115[7] = auVar283._0_8_;
                            *(longlong *)(pauVar115[7] + 8) = auVar283._8_8_;
                            auVar258._0_4_ = fVar125 + auVar257._0_4_;
                            auVar258._4_12_ = auVar254._4_12_;
                            auVar189._0_8_ = auVar188._0_8_;
                            auVar189._8_4_ = fVar125 + auVar234._8_4_;
                            *(longlong *)pauVar115[6] = auVar280._0_8_;
                            *(longlong *)(pauVar115[6] + 8) = auVar280._8_8_;
                            auVar190._8_8_ = auVar189._8_8_;
                            auVar190._4_4_ = fVar125 + auVar235._4_4_;
                            auVar190._0_4_ = auVar282._12_4_;
                            auVar57._16_16_ = auVar279;
                            auVar280 = FloatVectorAdd(auVar14,auVar279,2);
                            auVar282 = FloatVectorMult(auVar57._12_16_,pauVar112[8],2,0x20);
                            auVar283 = FloatVectorMult(auVar236,pauVar112[9],2,0x20);
                            auVar191._4_12_ = auVar190._4_12_;
                            auVar191._0_4_ = auVar280._12_4_;
                            auVar237._12_4_ = fVar125 + auVar189._12_4_;
                            auVar282 = FloatVectorAdd(pauVar115[8],auVar282,2);
                            auVar58._16_16_ = auVar258;
                            auVar58._0_16_ = auVar258;
                            auVar59._0_16_ = auVar58._4_16_;
                            auVar283 = FloatVectorAdd(pauVar115[9],auVar283,2);
                            *(longlong *)pauVar115[9] = auVar283._0_8_;
                            *(longlong *)(pauVar115[9] + 8) = auVar283._8_8_;
                            auVar259._0_4_ = fVar125 + auVar258._0_4_;
                            auVar259._4_12_ = auVar254._4_12_;
                            auVar237._0_8_ = auVar236._0_8_;
                            auVar237._8_4_ = fVar125 + auVar189._8_4_;
                            *(longlong *)pauVar115[8] = auVar282._0_8_;
                            *(longlong *)(pauVar115[8] + 8) = auVar282._8_8_;
                            auVar238._8_8_ = auVar237._8_8_;
                            auVar238._4_4_ = fVar125 + auVar190._4_4_;
                            auVar238._0_4_ = auVar279._12_4_;
                            auVar59._16_16_ = auVar280;
                            auVar280 = FloatVectorAdd(auVar14,auVar280,2);
                            auVar282 = FloatVectorMult(auVar59._12_16_,pauVar112[10],2,0x20);
                            auVar283 = FloatVectorMult(auVar191,pauVar112[0xb],2,0x20);
                            auVar239._4_12_ = auVar238._4_12_;
                            auVar239._0_4_ = auVar280._12_4_;
                            auVar279 = FloatVectorAdd(auVar14,auVar280,2);
                            auVar282 = FloatVectorAdd(pauVar115[10],auVar282,2);
                            auVar60._16_16_ = auVar259;
                            auVar60._0_16_ = auVar259;
                            auVar61._0_16_ = auVar60._4_16_;
                            auVar283 = FloatVectorAdd(pauVar115[0xb],auVar283,2);
                            auVar61._16_16_ = auVar280;
                            in_q5._0_4_ = fVar125 + auVar259._0_4_;
                            in_q5._4_12_ = auVar254._4_12_;
                            *(longlong *)pauVar115[0xb] = auVar283._0_8_;
                            *(longlong *)(pauVar115[0xb] + 8) = auVar283._8_8_;
                            auVar272._12_4_ = fVar125 + auVar237._12_4_;
                            auVar272._0_8_ = auVar280._0_8_;
                            auVar272._8_4_ = fVar125 + auVar237._8_4_;
                            *(longlong *)pauVar115[10] = auVar282._0_8_;
                            *(longlong *)(pauVar115[10] + 8) = auVar282._8_8_;
                            auVar273._8_8_ = auVar272._8_8_;
                            auVar273._4_4_ = fVar125 + auVar238._4_4_;
                            auVar273._0_4_ = auVar279._12_4_;
                            auVar280 = FloatVectorMult(auVar61._12_16_,pauVar112[0xc],2,0x20);
                            auVar151._0_12_ = auVar277._0_12_;
                            auVar151._12_4_ = fVar125 + auVar272._12_4_;
                            auVar282 = FloatVectorMult(auVar239,pauVar112[0xd],2,0x20);
                            auVar90._4_8_ = auVar151._8_8_;
                            auVar90._0_4_ = fVar125 + auVar272._8_4_;
                            auVar90._12_4_ = 0;
                            auVar277 = auVar90 << 0x20;
                            fVar248 = fVar125 + auVar273._4_4_;
                            auVar280 = FloatVectorAdd(pauVar115[0xc],auVar280,2);
                            auVar62._16_16_ = in_q5;
                            auVar62._0_16_ = in_q5;
                            auVar63._0_16_ = auVar62._4_16_;
                            auVar282 = FloatVectorAdd(pauVar115[0xd],auVar282,2);
                            *(longlong *)pauVar115[0xd] = auVar282._0_8_;
                            *(longlong *)(pauVar115[0xd] + 8) = auVar282._8_8_;
                            param_2 = fVar125 + in_q5._0_4_;
                            *(longlong *)pauVar115[0xc] = auVar280._0_8_;
                            *(longlong *)(pauVar115[0xc] + 8) = auVar280._8_8_;
                            pauVar116 = pauVar112 + 0xe;
                            pauVar117 = pauVar112 + 0xf;
                            pauVar112 = pauVar112 + 0x10;
                            auVar63._16_16_ = auVar279;
                            auVar280 = FloatVectorMult(auVar63._12_16_,*pauVar116,2,0x20);
                            auVar282 = FloatVectorMult(auVar273,*pauVar117,2,0x20);
                            pauVar116 = pauVar115 + 0x10;
                            auVar283 = FloatVectorAdd(pauVar115[0xe],auVar280,2);
                            auVar280 = FloatVectorAdd(auVar14,auVar279,2);
                            auVar282 = FloatVectorAdd(pauVar115[0xf],auVar282,2);
                            *(longlong *)pauVar115[0xf] = auVar282._0_8_;
                            *(longlong *)(pauVar115[0xf] + 8) = auVar282._8_8_;
                            *(longlong *)pauVar115[0xe] = auVar283._0_8_;
                            *(longlong *)(pauVar115[0xe] + 8) = auVar283._8_8_;
                            pauVar115 = pauVar116;
                          } while (pauVar116 != pauVar123);
                          in_q5._0_4_ = param_2;
                          *pfVar108 = param_2;
                        }
                      }
                      else {
                        auVar279._0_4_ = fVar267 * 0.0;
                        param_2 = in_q5._0_4_ + auVar279._0_4_;
                        if (pauVar99 == pauVar106) {
                          in_q5._0_4_ = param_2;
                          *pfVar108 = param_2;
                        }
                        else {
                          auVar192._4_12_ = auVar279._4_12_;
                          auVar192._0_4_ = 0x41000000;
                          uVar1 = CONCAT44(in_q5._0_4_,in_q5._0_4_);
                          auVar17._8_8_ = uVar1;
                          auVar17._0_8_ = uVar1;
                          auVar193._12_4_ = in_q2._12_4_;
                          auVar193._0_8_ = auVar192._0_8_;
                          auVar193._8_4_ = fVar267 * 6.0;
                          fVar248 = fVar267 * 8.0;
                          auVar279._4_12_ = auVar193._4_12_;
                          auVar279._0_4_ = fVar267 * 5.0;
                          auVar89._4_8_ = auVar277._8_8_;
                          auVar89._0_4_ = in_q5._0_4_ + auVar193._8_4_;
                          auVar277._0_12_ = auVar89 << 0x20;
                          auVar277._12_4_ = in_q5._0_4_ + fVar267 * fVar127;
                          fVar127 = in_q5._0_4_ + auVar279._0_4_;
                          auVar84._4_4_ = fVar267 + fVar267;
                          auVar84._0_4_ = fVar267;
                          auVar84._8_4_ = fVar267 * 3.0;
                          auVar84._12_4_ = fVar267 * 4.0;
                          auVar280 = FloatVectorAdd(auVar17,auVar84,2);
                          auVar18._8_8_ = CONCAT44(fVar248,fVar248);
                          auVar18._0_8_ = CONCAT44(fVar248,fVar248);
                          do {
                            auVar194._12_4_ = auVar279._12_4_;
                            auVar194._0_8_ = auVar279._0_8_;
                            auVar194._8_4_ = *(float *)(pauVar112[1] + 4);
                            auVar260._4_12_ = in_q5._4_12_;
                            auVar260._0_4_ = fVar248 + param_2;
                            auVar195._4_12_ = auVar194._4_12_;
                            auVar195._0_4_ = *(float *)*pauVar112;
                            auVar196._0_8_ = auVar195._0_8_;
                            auVar196._8_4_ = fVar127 * auVar194._8_4_;
                            auVar196._12_4_ = auVar277._4_4_ * *(float *)(pauVar112[1] + 8);
                            auVar197._8_8_ = auVar196._8_8_;
                            auVar197._4_4_ = auVar277._12_4_ * *(float *)(pauVar112[1] + 0xc);
                            auVar197._0_4_ = auVar195._0_4_;
                            fVar126 = *(float *)(pauVar111[1] + 8);
                            auVar279 = FloatVectorAdd(auVar18,auVar280,2);
                            fVar266 = *(float *)(pauVar111[1] + 0xc);
                            auVar280 = FloatVectorMult(auVar280,*(undefined1 (*) [16])
                                                                 (*pauVar112 + 4),2,0x20);
                            fVar125 = *(float *)*pauVar111;
                            auVar198._4_12_ = auVar197._4_12_;
                            auVar198._0_4_ = *(float *)(pauVar111[1] + 4);
                            auVar64._16_16_ = auVar260;
                            auVar64._0_16_ = auVar260;
                            auVar65._0_16_ = auVar64._4_16_;
                            auVar199._12_4_ = fVar248 + auVar277._12_4_;
                            auVar280 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar111 + 4),
                                                      auVar280,2);
                            auVar65._16_16_ = auVar279;
                            auVar199._0_8_ = auVar198._0_8_;
                            auVar199._8_4_ = fVar248 + auVar277._4_4_;
                            *(longlong *)*(undefined1 (*) [16])(*pauVar111 + 4) = auVar280._0_8_;
                            *(longlong *)(*pauVar111 + 0xc) = auVar280._8_8_;
                            auVar200._8_8_ = auVar199._8_8_;
                            auVar200._4_4_ = fVar248 + fVar127;
                            auVar200._0_4_ = auVar198._0_4_;
                            auVar201._4_12_ = auVar200._4_12_;
                            auVar201._0_4_ = auVar279._12_4_;
                            *(float *)*pauVar111 = fVar125 + param_2 * auVar195._0_4_;
                            *(float *)(pauVar111[1] + 4) = auVar198._0_4_ + auVar196._8_4_;
                            *(float *)(pauVar111[1] + 8) = fVar126 + auVar196._12_4_;
                            auVar261._0_4_ = fVar248 + auVar260._0_4_;
                            auVar261._4_12_ = auVar260._4_12_;
                            *(float *)(pauVar111[1] + 0xc) = fVar266 + auVar197._4_4_;
                            auVar280 = FloatVectorAdd(auVar18,auVar279,2);
                            auVar240._12_4_ = fVar248 + auVar199._12_4_;
                            auVar282 = FloatVectorMult(auVar65._12_16_,pauVar112[2],2,0x20);
                            auVar240._0_8_ = auVar279._0_8_;
                            auVar240._8_4_ = fVar248 + auVar199._8_4_;
                            auVar283 = FloatVectorMult(auVar201,pauVar112[3],2,0x20);
                            auVar241._8_8_ = auVar240._8_8_;
                            auVar241._4_4_ = fVar248 + auVar200._4_4_;
                            auVar241._0_4_ = auVar280._12_4_;
                            auVar282 = FloatVectorAdd(pauVar111[2],auVar282,2);
                            auVar66._16_16_ = auVar261;
                            auVar66._0_16_ = auVar261;
                            auVar67._0_16_ = auVar66._4_16_;
                            auVar283 = FloatVectorAdd(pauVar111[3],auVar283,2);
                            *(longlong *)pauVar111[3] = auVar283._0_8_;
                            *(longlong *)(pauVar111[3] + 8) = auVar283._8_8_;
                            auVar262._0_4_ = fVar248 + auVar261._0_4_;
                            auVar262._4_12_ = auVar260._4_12_;
                            auVar202._12_4_ = fVar248 + auVar240._12_4_;
                            *(longlong *)pauVar111[2] = auVar282._0_8_;
                            *(longlong *)(pauVar111[2] + 8) = auVar282._8_8_;
                            auVar202._0_8_ = auVar201._0_8_;
                            auVar202._8_4_ = fVar248 + auVar240._8_4_;
                            auVar67._16_16_ = auVar280;
                            auVar282 = FloatVectorAdd(auVar18,auVar280,2);
                            auVar203._8_8_ = auVar202._8_8_;
                            auVar203._4_4_ = fVar248 + auVar241._4_4_;
                            auVar203._0_4_ = auVar279._12_4_;
                            auVar279 = FloatVectorMult(auVar67._12_16_,pauVar112[4],2,0x20);
                            auVar283 = FloatVectorMult(auVar241,pauVar112[5],2,0x20);
                            auVar204._4_12_ = auVar203._4_12_;
                            auVar204._0_4_ = auVar282._12_4_;
                            auVar242._12_4_ = fVar248 + auVar202._12_4_;
                            auVar279 = FloatVectorAdd(pauVar111[4],auVar279,2);
                            auVar68._16_16_ = auVar262;
                            auVar68._0_16_ = auVar262;
                            auVar69._0_16_ = auVar68._4_16_;
                            auVar283 = FloatVectorAdd(pauVar111[5],auVar283,2);
                            *(longlong *)pauVar111[5] = auVar283._0_8_;
                            *(longlong *)(pauVar111[5] + 8) = auVar283._8_8_;
                            auVar263._0_4_ = fVar248 + auVar262._0_4_;
                            auVar263._4_12_ = auVar260._4_12_;
                            auVar242._0_8_ = auVar241._0_8_;
                            auVar242._8_4_ = fVar248 + auVar202._8_4_;
                            *(longlong *)pauVar111[4] = auVar279._0_8_;
                            *(longlong *)(pauVar111[4] + 8) = auVar279._8_8_;
                            auVar243._8_8_ = auVar242._8_8_;
                            auVar243._4_4_ = fVar248 + auVar203._4_4_;
                            auVar243._0_4_ = auVar280._12_4_;
                            auVar69._16_16_ = auVar282;
                            auVar279 = FloatVectorAdd(auVar18,auVar282,2);
                            auVar280 = FloatVectorMult(auVar69._12_16_,pauVar112[6],2,0x20);
                            auVar283 = FloatVectorMult(auVar204,pauVar112[7],2,0x20);
                            auVar244._4_12_ = auVar243._4_12_;
                            auVar244._0_4_ = auVar279._12_4_;
                            auVar205._12_4_ = fVar248 + auVar242._12_4_;
                            auVar280 = FloatVectorAdd(pauVar111[6],auVar280,2);
                            auVar70._16_16_ = auVar263;
                            auVar70._0_16_ = auVar263;
                            auVar71._0_16_ = auVar70._4_16_;
                            auVar283 = FloatVectorAdd(pauVar111[7],auVar283,2);
                            *(longlong *)pauVar111[7] = auVar283._0_8_;
                            *(longlong *)(pauVar111[7] + 8) = auVar283._8_8_;
                            auVar264._0_4_ = fVar248 + auVar263._0_4_;
                            auVar264._4_12_ = auVar260._4_12_;
                            auVar205._0_8_ = auVar204._0_8_;
                            auVar205._8_4_ = fVar248 + auVar242._8_4_;
                            *(longlong *)pauVar111[6] = auVar280._0_8_;
                            *(longlong *)(pauVar111[6] + 8) = auVar280._8_8_;
                            auVar206._8_8_ = auVar205._8_8_;
                            auVar206._4_4_ = fVar248 + auVar243._4_4_;
                            auVar206._0_4_ = auVar282._12_4_;
                            auVar71._16_16_ = auVar279;
                            auVar280 = FloatVectorAdd(auVar18,auVar279,2);
                            auVar282 = FloatVectorMult(auVar71._12_16_,pauVar112[8],2,0x20);
                            auVar283 = FloatVectorMult(auVar244,pauVar112[9],2,0x20);
                            auVar207._4_12_ = auVar206._4_12_;
                            auVar207._0_4_ = auVar280._12_4_;
                            auVar245._12_4_ = fVar248 + auVar205._12_4_;
                            auVar282 = FloatVectorAdd(pauVar111[8],auVar282,2);
                            auVar72._16_16_ = auVar264;
                            auVar72._0_16_ = auVar264;
                            auVar73._0_16_ = auVar72._4_16_;
                            auVar283 = FloatVectorAdd(pauVar111[9],auVar283,2);
                            *(longlong *)pauVar111[9] = auVar283._0_8_;
                            *(longlong *)(pauVar111[9] + 8) = auVar283._8_8_;
                            auVar265._0_4_ = fVar248 + auVar264._0_4_;
                            auVar265._4_12_ = auVar260._4_12_;
                            auVar245._0_8_ = auVar244._0_8_;
                            auVar245._8_4_ = fVar248 + auVar205._8_4_;
                            *(longlong *)pauVar111[8] = auVar282._0_8_;
                            *(longlong *)(pauVar111[8] + 8) = auVar282._8_8_;
                            auVar246._8_8_ = auVar245._8_8_;
                            auVar246._4_4_ = fVar248 + auVar206._4_4_;
                            auVar246._0_4_ = auVar279._12_4_;
                            auVar73._16_16_ = auVar280;
                            auVar280 = FloatVectorAdd(auVar18,auVar280,2);
                            auVar282 = FloatVectorMult(auVar73._12_16_,pauVar112[10],2,0x20);
                            auVar283 = FloatVectorMult(auVar207,pauVar112[0xb],2,0x20);
                            auVar247._4_12_ = auVar246._4_12_;
                            auVar247._0_4_ = auVar280._12_4_;
                            auVar279 = FloatVectorAdd(auVar18,auVar280,2);
                            auVar282 = FloatVectorAdd(pauVar111[10],auVar282,2);
                            auVar74._16_16_ = auVar265;
                            auVar74._0_16_ = auVar265;
                            auVar75._0_16_ = auVar74._4_16_;
                            auVar283 = FloatVectorAdd(pauVar111[0xb],auVar283,2);
                            auVar75._16_16_ = auVar280;
                            in_q5._0_4_ = fVar248 + auVar265._0_4_;
                            in_q5._4_12_ = auVar260._4_12_;
                            *(longlong *)pauVar111[0xb] = auVar283._0_8_;
                            *(longlong *)(pauVar111[0xb] + 8) = auVar283._8_8_;
                            auVar274._12_4_ = fVar248 + auVar245._12_4_;
                            auVar274._0_8_ = auVar280._0_8_;
                            auVar274._8_4_ = fVar248 + auVar245._8_4_;
                            *(longlong *)pauVar111[10] = auVar282._0_8_;
                            *(longlong *)(pauVar111[10] + 8) = auVar282._8_8_;
                            auVar275._8_8_ = auVar274._8_8_;
                            auVar275._4_4_ = fVar248 + auVar246._4_4_;
                            auVar275._0_4_ = auVar279._12_4_;
                            auVar280 = FloatVectorMult(auVar75._12_16_,pauVar112[0xc],2,0x20);
                            auVar152._0_12_ = auVar277._0_12_;
                            auVar152._12_4_ = fVar248 + auVar274._12_4_;
                            auVar282 = FloatVectorMult(auVar247,pauVar112[0xd],2,0x20);
                            auVar91._4_8_ = auVar152._8_8_;
                            auVar91._0_4_ = fVar248 + auVar274._8_4_;
                            auVar91._12_4_ = 0;
                            auVar277 = auVar91 << 0x20;
                            fVar127 = fVar248 + auVar275._4_4_;
                            auVar280 = FloatVectorAdd(pauVar111[0xc],auVar280,2);
                            auVar76._16_16_ = in_q5;
                            auVar76._0_16_ = in_q5;
                            auVar77._0_16_ = auVar76._4_16_;
                            auVar282 = FloatVectorAdd(pauVar111[0xd],auVar282,2);
                            *(longlong *)pauVar111[0xd] = auVar282._0_8_;
                            *(longlong *)(pauVar111[0xd] + 8) = auVar282._8_8_;
                            param_2 = fVar248 + in_q5._0_4_;
                            *(longlong *)pauVar111[0xc] = auVar280._0_8_;
                            *(longlong *)(pauVar111[0xc] + 8) = auVar280._8_8_;
                            pauVar115 = pauVar112 + 0xe;
                            pauVar116 = pauVar112 + 0xf;
                            pauVar112 = pauVar112 + 0x10;
                            auVar77._16_16_ = auVar279;
                            auVar280 = FloatVectorMult(auVar77._12_16_,*pauVar115,2,0x20);
                            auVar282 = FloatVectorMult(auVar275,*pauVar116,2,0x20);
                            pauVar115 = pauVar111 + 0x10;
                            auVar283 = FloatVectorAdd(pauVar111[0xe],auVar280,2);
                            auVar280 = FloatVectorAdd(auVar18,auVar279,2);
                            auVar282 = FloatVectorAdd(pauVar111[0xf],auVar282,2);
                            *(longlong *)pauVar111[0xf] = auVar282._0_8_;
                            *(longlong *)(pauVar111[0xf] + 8) = auVar282._8_8_;
                            *(longlong *)pauVar111[0xe] = auVar283._0_8_;
                            *(longlong *)(pauVar111[0xe] + 8) = auVar283._8_8_;
                            pauVar111 = pauVar115;
                          } while (pauVar115 != pauVar99);
                          in_q5._0_4_ = param_2;
                          *pfVar108 = param_2;
                          pauVar111 = pauVar99;
                        }
                      }
                    }
                    for (; pauVar111 != pauVar109; pauVar111 = (undefined1 (*) [16])(*pauVar111 + 4)
                        ) {
                      auVar208._4_12_ = auVar279._4_12_;
                      auVar208._0_4_ = *(float *)*pauVar112;
                      pauVar112 = (undefined1 (*) [16])(*pauVar112 + 4);
                      auVar209._12_4_ = auVar279._12_4_;
                      auVar209._0_8_ = auVar208._0_8_;
                      auVar209._8_4_ = *(float *)*pauVar111;
                      auVar279._4_12_ = auVar209._4_12_;
                      *(float *)*pauVar111 = auVar209._8_4_ + in_q5._0_4_ * auVar208._0_4_;
                      auVar279._0_4_ = *pfVar108;
                      in_q5._0_4_ = fVar267 + auVar279._0_4_;
                      *pfVar108 = in_q5._0_4_;
                    }
                  }
                  fVar267 = *pfVar103;
                  *pfVar108 = fVar267;
                  pauVar114 = (undefined1 (*) [16])(*pauVar114 + uVar122 * 4);
                  if (cVar93 == '\0') {
                    pauVar111 = pauVar109;
                    if ((param_7 & 0x3fffffc0) != 0) {
                      auVar20._8_8_ = CONCAT44(fVar267,fVar267);
                      auVar20._0_8_ = CONCAT44(fVar267,fVar267);
                      pauVar112 = pauVar109;
                      if (uVar96 == ((uint)pauVar114 & 0xff)) {
                        if (pauVar109 != pauVar104 && uVar96 != 0) {
                          do {
                            auVar214._4_12_ = auVar279._4_12_;
                            auVar214._0_4_ = *(float *)*pauVar114;
                            pauVar114 = (undefined1 (*) [16])(*pauVar114 + 4);
                            auVar215._12_4_ = auVar279._12_4_;
                            auVar215._0_8_ = auVar214._0_8_;
                            auVar215._8_4_ = *(float *)*pauVar111;
                            auVar279._4_12_ = auVar215._4_12_;
                            auVar279._0_4_ = auVar215._8_4_ + fVar267 * auVar214._0_4_;
                            *(float *)*pauVar111 = auVar279._0_4_;
                            puVar92 = *pauVar111;
                            pauVar112 = pauVar104;
                            pauVar111 = (undefined1 (*) [16])(puVar92 + 4);
                          } while (pauVar104 != (undefined1 (*) [16])(puVar92 + 4));
                        }
                        pauVar111 = pauVar105;
                        in_q2 = auVar279;
                        if (pauVar112 == pauVar105) goto joined_r0x00448a0c;
                        do {
                          auVar280 = FloatVectorMult(auVar20,*pauVar114,2,0x20);
                          auVar280 = FloatVectorAdd(*pauVar112,auVar280,2);
                          *(longlong *)*pauVar112 = auVar280._0_8_;
                          *(longlong *)(*pauVar112 + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[1],2,0x20);
                          auVar282 = FloatVectorAdd(pauVar112[1],auVar280,2);
                          auVar280 = pauVar112[2];
                          *(longlong *)pauVar112[1] = auVar282._0_8_;
                          *(longlong *)(pauVar112[1] + 8) = auVar282._8_8_;
                          auVar282 = FloatVectorMult(auVar20,pauVar114[2],2,0x20);
                          auVar282 = FloatVectorAdd(auVar280,auVar282,2);
                          auVar280 = pauVar112[3];
                          *(longlong *)pauVar112[2] = auVar282._0_8_;
                          *(longlong *)(pauVar112[2] + 8) = auVar282._8_8_;
                          auVar282 = FloatVectorMult(auVar20,pauVar114[3],2,0x20);
                          auVar280 = FloatVectorAdd(auVar280,auVar282,2);
                          *(longlong *)pauVar112[3] = auVar280._0_8_;
                          *(longlong *)(pauVar112[3] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[4],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[4],auVar280,2);
                          *(longlong *)pauVar112[4] = auVar280._0_8_;
                          *(longlong *)(pauVar112[4] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[5],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[5],auVar280,2);
                          *(longlong *)pauVar112[5] = auVar280._0_8_;
                          *(longlong *)(pauVar112[5] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[6],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[6],auVar280,2);
                          *(longlong *)pauVar112[6] = auVar280._0_8_;
                          *(longlong *)(pauVar112[6] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[7],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[7],auVar280,2);
                          *(longlong *)pauVar112[7] = auVar280._0_8_;
                          *(longlong *)(pauVar112[7] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[8],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[8],auVar280,2);
                          *(longlong *)pauVar112[8] = auVar280._0_8_;
                          *(longlong *)(pauVar112[8] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[9],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[9],auVar280,2);
                          *(longlong *)pauVar112[9] = auVar280._0_8_;
                          *(longlong *)(pauVar112[9] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[10],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[10],auVar280,2);
                          *(longlong *)pauVar112[10] = auVar280._0_8_;
                          *(longlong *)(pauVar112[10] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[0xb],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[0xb],auVar280,2);
                          *(longlong *)pauVar112[0xb] = auVar280._0_8_;
                          *(longlong *)(pauVar112[0xb] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[0xc],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[0xc],auVar280,2);
                          *(longlong *)pauVar112[0xc] = auVar280._0_8_;
                          *(longlong *)(pauVar112[0xc] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[0xd],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[0xd],auVar280,2);
                          *(longlong *)pauVar112[0xd] = auVar280._0_8_;
                          *(longlong *)(pauVar112[0xd] + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,pauVar114[0xe],2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[0xe],auVar280,2);
                          *(longlong *)pauVar112[0xe] = auVar280._0_8_;
                          *(longlong *)(pauVar112[0xe] + 8) = auVar280._8_8_;
                          pauVar115 = pauVar114 + 0xf;
                          pauVar114 = pauVar114 + 0x10;
                          pauVar116 = pauVar112 + 0x10;
                          auVar280 = FloatVectorMult(auVar20,*pauVar115,2,0x20);
                          auVar280 = FloatVectorAdd(pauVar112[0xf],auVar280,2);
                          *(longlong *)pauVar112[0xf] = auVar280._0_8_;
                          *(longlong *)(pauVar112[0xf] + 8) = auVar280._8_8_;
                          pauVar112 = pauVar116;
                        } while (pauVar116 != pauVar105);
                      }
                      else {
                        while (pauVar97 != pauVar112) {
                          auVar280 = FloatVectorMult(auVar20,*pauVar114,2,0x20);
                          auVar280 = FloatVectorAdd(*pauVar112,auVar280,2);
                          *(longlong *)pauVar112 = auVar280._0_8_;
                          *(longlong *)((int)pauVar112 + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0x10),2,0x20);
                          auVar282 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0x10U),
                                                    auVar280,2);
                          auVar280 = *(undefined1 (*) [16])((int)pauVar112 + 0x20U);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0x10U) =
                               auVar282._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0x10) + 8) =
                               auVar282._8_8_;
                          auVar282 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0x20),2,0x20);
                          auVar282 = FloatVectorAdd(auVar280,auVar282,2);
                          auVar280 = *(undefined1 (*) [16])((int)pauVar112 + 0x30U);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0x20U) =
                               auVar282._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0x20) + 8) =
                               auVar282._8_8_;
                          auVar282 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0x30),2,0x20);
                          auVar280 = FloatVectorAdd(auVar280,auVar282,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0x30U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0x30) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0x40),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0x40U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0x40U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0x40) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0x50),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0x50U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0x50U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0x50) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0x60),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0x60U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0x60U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0x60) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0x70),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0x70U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0x70U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0x70) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0x80),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0x80U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0x80U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0x80) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0x90),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0x90U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0x90U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0x90) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0xa0),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0xa0U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0xa0U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0xa0) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0xb0),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0xb0U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0xb0U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0xb0) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0xc0),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0xc0U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0xc0U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0xc0) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0xd0),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0xd0U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0xd0U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0xd0) + 8) =
                               auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar20,*(undefined1 (*) [16])
                                                              ((int)pauVar114 + 0xe0),2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0xe0U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0xe0U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0xe0) + 8) =
                               auVar280._8_8_;
                          pauVar111 = (undefined1 (*) [16])((int)pauVar114 + 0xf0);
                          pauVar114 = (undefined1 (*) [16])((int)pauVar114 + 0x100);
                          auVar280 = FloatVectorMult(auVar20,*pauVar111,2,0x20);
                          auVar280 = FloatVectorAdd(*(undefined1 (*) [16])((int)pauVar112 + 0xf0U),
                                                    auVar280,2);
                          *(longlong *)*(undefined1 (*) [16])((int)pauVar112 + 0xf0U) =
                               auVar280._0_8_;
                          *(longlong *)(*(undefined1 (*) [16])((int)pauVar112 + 0xf0) + 8) =
                               auVar280._8_8_;
                          pauVar111 = pauVar97;
                          pauVar112 = (undefined1 (*) [16])((int)pauVar112 + 0x100);
                        }
                      }
                    }
                    while( true ) {
                      in_q2 = auVar279;
joined_r0x00448a0c:
                      if (pauVar111 == pauVar120) break;
                      auVar218._0_4_ = *(float *)*pauVar114;
                      auVar218._4_12_ = auVar279._4_12_;
                      pauVar114 = (undefined1 (*) [16])(*pauVar114 + 4);
                      auVar219._12_4_ = auVar279._12_4_;
                      auVar219._0_8_ = auVar218._0_8_;
                      auVar219._8_4_ = *(float *)*pauVar111;
                      auVar279._4_12_ = auVar219._4_12_;
                      auVar279._0_4_ = auVar219._8_4_ + fVar267 * auVar218._0_4_;
                      *(float *)*pauVar111 = auVar279._0_4_;
                      pauVar111 = (undefined1 (*) [16])(*pauVar111 + 4);
                    }
                  }
                  else {
                    pauVar111 = pauVar109;
                    in_q2 = auVar279;
                    if ((param_7 & 0x3fffffc0) != 0) {
                      if (uVar96 == ((uint)pauVar114 & 0xff)) {
                        pauVar112 = pauVar109;
                        if (pauVar109 != pauVar104 && uVar96 != 0) {
                          do {
                            auVar212._4_12_ = auVar279._4_12_;
                            auVar212._0_4_ = *(float *)*pauVar114;
                            pauVar114 = (undefined1 (*) [16])(*pauVar114 + 4);
                            auVar213._12_4_ = auVar279._12_4_;
                            auVar213._0_8_ = auVar212._0_8_;
                            auVar213._8_4_ = *(float *)*pauVar111;
                            auVar279._4_12_ = auVar213._4_12_;
                            auVar279._0_4_ = auVar213._8_4_ + fVar267 * auVar212._0_4_;
                            *(float *)*pauVar111 = auVar279._0_4_;
                            puVar92 = *pauVar111;
                            pauVar112 = pauVar104;
                            pauVar111 = (undefined1 (*) [16])(puVar92 + 4);
                          } while (pauVar104 != (undefined1 (*) [16])(puVar92 + 4));
                        }
                        pauVar111 = pauVar105;
                        in_q2 = auVar279;
                        if (pauVar112 != pauVar105) {
                          auVar19._8_8_ = CONCAT44(fVar267,fVar267);
                          auVar19._0_8_ = CONCAT44(fVar267,fVar267);
                          do {
                            auVar279 = FloatVectorMult(auVar19,*pauVar114,2,0x20);
                            auVar282 = FloatVectorMult(auVar19,pauVar114[1],2,0x20);
                            auVar280 = FloatVectorAdd(*pauVar112,auVar279,2);
                            auVar282 = FloatVectorAdd(pauVar112[1],auVar282,2);
                            auVar279 = pauVar112[2];
                            *(longlong *)pauVar112[1] = auVar282._0_8_;
                            *(longlong *)(pauVar112[1] + 8) = auVar282._8_8_;
                            *(longlong *)*pauVar112 = auVar280._0_8_;
                            *(longlong *)(*pauVar112 + 8) = auVar280._8_8_;
                            auVar280 = FloatVectorMult(auVar19,pauVar114[2],2,0x20);
                            auVar282 = FloatVectorMult(auVar19,pauVar114[3],2,0x20);
                            auVar279 = FloatVectorAdd(auVar279,auVar280,2);
                            auVar280 = FloatVectorAdd(pauVar112[3],auVar282,2);
                            *(longlong *)pauVar112[3] = auVar280._0_8_;
                            *(longlong *)(pauVar112[3] + 8) = auVar280._8_8_;
                            *(longlong *)pauVar112[2] = auVar279._0_8_;
                            *(longlong *)(pauVar112[2] + 8) = auVar279._8_8_;
                            auVar279 = FloatVectorMult(auVar19,pauVar114[4],2,0x20);
                            auVar280 = FloatVectorMult(auVar19,pauVar114[5],2,0x20);
                            auVar279 = FloatVectorAdd(pauVar112[4],auVar279,2);
                            auVar280 = FloatVectorAdd(pauVar112[5],auVar280,2);
                            *(longlong *)pauVar112[5] = auVar280._0_8_;
                            *(longlong *)(pauVar112[5] + 8) = auVar280._8_8_;
                            *(longlong *)pauVar112[4] = auVar279._0_8_;
                            *(longlong *)(pauVar112[4] + 8) = auVar279._8_8_;
                            auVar279 = FloatVectorMult(auVar19,pauVar114[6],2,0x20);
                            auVar280 = FloatVectorMult(auVar19,pauVar114[7],2,0x20);
                            auVar279 = FloatVectorAdd(pauVar112[6],auVar279,2);
                            auVar280 = FloatVectorAdd(pauVar112[7],auVar280,2);
                            *(longlong *)pauVar112[7] = auVar280._0_8_;
                            *(longlong *)(pauVar112[7] + 8) = auVar280._8_8_;
                            *(longlong *)pauVar112[6] = auVar279._0_8_;
                            *(longlong *)(pauVar112[6] + 8) = auVar279._8_8_;
                            auVar279 = FloatVectorMult(auVar19,pauVar114[8],2,0x20);
                            auVar280 = FloatVectorMult(auVar19,pauVar114[9],2,0x20);
                            auVar279 = FloatVectorAdd(pauVar112[8],auVar279,2);
                            auVar280 = FloatVectorAdd(pauVar112[9],auVar280,2);
                            *(longlong *)pauVar112[9] = auVar280._0_8_;
                            *(longlong *)(pauVar112[9] + 8) = auVar280._8_8_;
                            *(longlong *)pauVar112[8] = auVar279._0_8_;
                            *(longlong *)(pauVar112[8] + 8) = auVar279._8_8_;
                            auVar279 = FloatVectorMult(auVar19,pauVar114[10],2,0x20);
                            auVar280 = FloatVectorMult(auVar19,pauVar114[0xb],2,0x20);
                            auVar279 = FloatVectorAdd(pauVar112[10],auVar279,2);
                            auVar280 = FloatVectorAdd(pauVar112[0xb],auVar280,2);
                            *(longlong *)pauVar112[0xb] = auVar280._0_8_;
                            *(longlong *)(pauVar112[0xb] + 8) = auVar280._8_8_;
                            *(longlong *)pauVar112[10] = auVar279._0_8_;
                            *(longlong *)(pauVar112[10] + 8) = auVar279._8_8_;
                            auVar279 = FloatVectorMult(auVar19,pauVar114[0xc],2,0x20);
                            auVar280 = FloatVectorMult(auVar19,pauVar114[0xd],2,0x20);
                            auVar279 = FloatVectorAdd(pauVar112[0xc],auVar279,2);
                            auVar280 = FloatVectorAdd(pauVar112[0xd],auVar280,2);
                            *(longlong *)pauVar112[0xd] = auVar280._0_8_;
                            *(longlong *)(pauVar112[0xd] + 8) = auVar280._8_8_;
                            *(longlong *)pauVar112[0xc] = auVar279._0_8_;
                            *(longlong *)(pauVar112[0xc] + 8) = auVar279._8_8_;
                            pauVar115 = pauVar114 + 0xe;
                            pauVar116 = pauVar114 + 0xf;
                            pauVar114 = pauVar114 + 0x10;
                            auVar279 = FloatVectorMult(auVar19,*pauVar115,2,0x20);
                            auVar280 = FloatVectorMult(auVar19,*pauVar116,2,0x20);
                            pauVar115 = pauVar112 + 0x10;
                            auVar279 = FloatVectorAdd(pauVar112[0xe],auVar279,2);
                            auVar280 = FloatVectorAdd(pauVar112[0xf],auVar280,2);
                            *(longlong *)pauVar112[0xf] = auVar280._0_8_;
                            *(longlong *)(pauVar112[0xf] + 8) = auVar280._8_8_;
                            *(longlong *)pauVar112[0xe] = auVar279._0_8_;
                            *(longlong *)(pauVar112[0xe] + 8) = auVar279._8_8_;
                            pauVar112 = pauVar115;
                          } while (pauVar115 != pauVar105);
                        }
                      }
                      else if (pauVar97 != pauVar109) {
                        auVar21._8_8_ = CONCAT44(fVar267,fVar267);
                        auVar21._0_8_ = CONCAT44(fVar267,fVar267);
                        pauVar112 = pauVar109;
                        do {
                          auVar279 = FloatVectorMult(auVar21,*pauVar114,2,0x20);
                          auVar282 = FloatVectorMult(auVar21,pauVar114[1],2,0x20);
                          auVar280 = FloatVectorAdd(*pauVar112,auVar279,2);
                          auVar282 = FloatVectorAdd(pauVar112[1],auVar282,2);
                          auVar279 = pauVar112[2];
                          *(longlong *)pauVar112[1] = auVar282._0_8_;
                          *(longlong *)(pauVar112[1] + 8) = auVar282._8_8_;
                          *(longlong *)*pauVar112 = auVar280._0_8_;
                          *(longlong *)(*pauVar112 + 8) = auVar280._8_8_;
                          auVar280 = FloatVectorMult(auVar21,pauVar114[2],2,0x20);
                          auVar282 = FloatVectorMult(auVar21,pauVar114[3],2,0x20);
                          auVar279 = FloatVectorAdd(auVar279,auVar280,2);
                          auVar280 = FloatVectorAdd(pauVar112[3],auVar282,2);
                          *(longlong *)pauVar112[3] = auVar280._0_8_;
                          *(longlong *)(pauVar112[3] + 8) = auVar280._8_8_;
                          *(longlong *)pauVar112[2] = auVar279._0_8_;
                          *(longlong *)(pauVar112[2] + 8) = auVar279._8_8_;
                          auVar279 = FloatVectorMult(auVar21,pauVar114[4],2,0x20);
                          auVar280 = FloatVectorMult(auVar21,pauVar114[5],2,0x20);
                          auVar279 = FloatVectorAdd(pauVar112[4],auVar279,2);
                          auVar280 = FloatVectorAdd(pauVar112[5],auVar280,2);
                          *(longlong *)pauVar112[5] = auVar280._0_8_;
                          *(longlong *)(pauVar112[5] + 8) = auVar280._8_8_;
                          *(longlong *)pauVar112[4] = auVar279._0_8_;
                          *(longlong *)(pauVar112[4] + 8) = auVar279._8_8_;
                          auVar279 = FloatVectorMult(auVar21,pauVar114[6],2,0x20);
                          auVar280 = FloatVectorMult(auVar21,pauVar114[7],2,0x20);
                          auVar279 = FloatVectorAdd(pauVar112[6],auVar279,2);
                          auVar280 = FloatVectorAdd(pauVar112[7],auVar280,2);
                          *(longlong *)pauVar112[7] = auVar280._0_8_;
                          *(longlong *)(pauVar112[7] + 8) = auVar280._8_8_;
                          *(longlong *)pauVar112[6] = auVar279._0_8_;
                          *(longlong *)(pauVar112[6] + 8) = auVar279._8_8_;
                          auVar279 = FloatVectorMult(auVar21,pauVar114[8],2,0x20);
                          auVar280 = FloatVectorMult(auVar21,pauVar114[9],2,0x20);
                          auVar279 = FloatVectorAdd(pauVar112[8],auVar279,2);
                          auVar280 = FloatVectorAdd(pauVar112[9],auVar280,2);
                          *(longlong *)pauVar112[9] = auVar280._0_8_;
                          *(longlong *)(pauVar112[9] + 8) = auVar280._8_8_;
                          *(longlong *)pauVar112[8] = auVar279._0_8_;
                          *(longlong *)(pauVar112[8] + 8) = auVar279._8_8_;
                          auVar279 = FloatVectorMult(auVar21,pauVar114[10],2,0x20);
                          auVar280 = FloatVectorMult(auVar21,pauVar114[0xb],2,0x20);
                          auVar279 = FloatVectorAdd(pauVar112[10],auVar279,2);
                          auVar280 = FloatVectorAdd(pauVar112[0xb],auVar280,2);
                          *(longlong *)pauVar112[0xb] = auVar280._0_8_;
                          *(longlong *)(pauVar112[0xb] + 8) = auVar280._8_8_;
                          *(longlong *)pauVar112[10] = auVar279._0_8_;
                          *(longlong *)(pauVar112[10] + 8) = auVar279._8_8_;
                          auVar279 = FloatVectorMult(auVar21,pauVar114[0xc],2,0x20);
                          auVar280 = FloatVectorMult(auVar21,pauVar114[0xd],2,0x20);
                          auVar279 = FloatVectorAdd(pauVar112[0xc],auVar279,2);
                          auVar280 = FloatVectorAdd(pauVar112[0xd],auVar280,2);
                          *(longlong *)pauVar112[0xd] = auVar280._0_8_;
                          *(longlong *)(pauVar112[0xd] + 8) = auVar280._8_8_;
                          *(longlong *)pauVar112[0xc] = auVar279._0_8_;
                          *(longlong *)(pauVar112[0xc] + 8) = auVar279._8_8_;
                          pauVar111 = pauVar114 + 0xe;
                          pauVar115 = pauVar114 + 0xf;
                          pauVar114 = pauVar114 + 0x10;
                          auVar279 = FloatVectorMult(auVar21,*pauVar111,2,0x20);
                          auVar280 = FloatVectorMult(auVar21,*pauVar115,2,0x20);
                          pauVar115 = pauVar112 + 0x10;
                          auVar279 = FloatVectorAdd(pauVar112[0xe],auVar279,2);
                          auVar280 = FloatVectorAdd(pauVar112[0xf],auVar280,2);
                          *(longlong *)pauVar112[0xf] = auVar280._0_8_;
                          *(longlong *)(pauVar112[0xf] + 8) = auVar280._8_8_;
                          *(longlong *)pauVar112[0xe] = auVar279._0_8_;
                          *(longlong *)(pauVar112[0xe] + 8) = auVar279._8_8_;
                          pauVar112 = pauVar115;
                          pauVar111 = pauVar97;
                        } while (pauVar115 != pauVar97);
                      }
                    }
                    for (; pauVar111 != pauVar120; pauVar111 = (undefined1 (*) [16])(*pauVar111 + 4)
                        ) {
                      auVar216._4_12_ = in_q2._4_12_;
                      auVar216._0_4_ = *(float *)*pauVar114;
                      pauVar114 = (undefined1 (*) [16])(*pauVar114 + 4);
                      auVar217._12_4_ = in_q2._12_4_;
                      auVar217._0_8_ = auVar216._0_8_;
                      auVar217._8_4_ = *(float *)*pauVar111;
                      in_q2._4_12_ = auVar217._4_12_;
                      in_q2._0_4_ = auVar217._8_4_ + fVar267 * auVar216._0_4_;
                      *(float *)*pauVar111 = in_q2._0_4_;
                    }
                  }
                  iVar98 = iVar98 + 1;
                } while (iVar98 != iVar94);
              }
              uVar118 = uVar118 + 1;
            } while (uVar118 != uVar121);
          }
          *(undefined4 *)(param_4 + 0x13c) = 0;
          return;
        }
        if (uVar121 != 0) {
          uVar118 = 0;
          auVar278._8_8_ = 0x4040000040000000;
          auVar278._0_8_ = 0x3f80000000000000;
          do {
            piVar95 = (int *)*param_5;
            if (piVar95 == (int *)0x0) {
              if (param_5[1] == 0) {
                if (param_5[2] == 0) {
                  iVar98 = 0;
                }
                else {
                  iVar98 = *(int *)(param_5[2] + uVar118 * 4);
                }
              }
              else {
                iVar98 = param_5[1] + uVar118 * 4;
              }
            }
            else {
              iVar98 = *piVar95 + uVar118 * piVar95[2] * 4;
            }
            if (iVar94 != 0) {
              iVar113 = *(int *)(param_4 + 0x138);
              iVar119 = 0;
              iVar110 = *(int *)(param_4 + 0x120);
              iVar100 = *(int *)(param_4 + 0x124);
              iVar102 = *(int *)(param_4 + 0x10c);
              pauVar97 = (undefined1 (*) [16])(iVar98 + param_6 * 4);
              uVar122 = (uint)pauVar97 & 0xff;
              pauVar109 = (undefined1 (*) [16])(*pauVar97 + (param_7 & 0x3fffffc0) * 4);
              pauVar106 = (undefined1 (*) [16])((uint)(pauVar97 + 0x10) & 0xffffff00);
              pauVar104 = (undefined1 (*) [16])(*pauVar97 + param_7 * 4);
              pauVar99 = (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00);
              do {
                pfVar103 = (float *)(iVar100 + uVar118 * iVar113 * 4 + iVar119 * 4);
                in_q5._0_4_ = *pfVar103;
                fVar124 = *(float *)(iVar102 + uVar118 * iVar110 * 4 + iVar119 * 4) - in_q5._0_4_;
                pauVar101 = (undefined1 (*) [16])
                            (*(int *)(param_4 + 0x94) + *(int *)(param_4 + 0x9c) * iVar119 * 4);
                fVar248 = fVar124 / fVar267;
                if (cVar93 == '\0') {
                  pauVar105 = pauVar97;
                  if ((param_7 & 0x3fffffc0) != 0) {
                    if (uVar122 == ((uint)pauVar101 & 0xff)) {
                      pauVar120 = pauVar97;
                      if (pauVar97 != pauVar106 && uVar122 != 0) {
                        do {
                          puVar92 = *pauVar101;
                          pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                          *(float *)*pauVar105 =
                               *(float *)*pauVar105 + in_q5._0_4_ * *(float *)puVar92;
                          puVar92 = *pauVar105;
                          fVar124 = *pfVar103;
                          in_q5._0_4_ = fVar248 + fVar124;
                          *pfVar103 = in_q5._0_4_;
                          pauVar120 = pauVar106;
                          pauVar105 = (undefined1 (*) [16])(puVar92 + 4);
                        } while (pauVar106 != (undefined1 (*) [16])(puVar92 + 4));
                      }
                      uVar78 = VectorGetElement(CONCAT44(param_2,fVar124),0,4,0);
                      auVar277 = VectorMultiply(auVar278,uVar78,4);
                      uVar1 = CONCAT44(in_q5._0_4_,in_q5._0_4_);
                      auVar8._8_8_ = uVar1;
                      auVar8._0_8_ = uVar1;
                      in_q5 = FloatVectorAdd(auVar277,auVar8,2);
                      pauVar105 = pauVar99;
                      if (pauVar120 == pauVar99) {
                        *pfVar103 = in_q5._0_4_;
                      }
                      else {
                        auVar9._8_8_ = 0x4080000040800000;
                        auVar9._0_8_ = 0x4080000040800000;
                        do {
                          auVar277 = FloatVectorMult(in_q5,*pauVar101,2,0x20);
                          auVar277 = FloatVectorAdd(*pauVar120,auVar277,2);
                          auVar276 = FloatVectorAdd(auVar9,in_q5,2);
                          *(longlong *)*pauVar120 = auVar277._0_8_;
                          *(longlong *)(*pauVar120 + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[1],2,0x20);
                          auVar279 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar276 = FloatVectorAdd(pauVar120[1],auVar277,2);
                          auVar277 = pauVar120[2];
                          *(longlong *)pauVar120[1] = auVar276._0_8_;
                          *(longlong *)(pauVar120[1] + 8) = auVar276._8_8_;
                          auVar276 = FloatVectorMult(auVar279,pauVar101[2],2,0x20);
                          auVar279 = FloatVectorAdd(auVar9,auVar279,2);
                          auVar276 = FloatVectorAdd(auVar277,auVar276,2);
                          auVar277 = pauVar120[3];
                          *(longlong *)pauVar120[2] = auVar276._0_8_;
                          *(longlong *)(pauVar120[2] + 8) = auVar276._8_8_;
                          auVar276 = FloatVectorMult(auVar279,pauVar101[3],2,0x20);
                          auVar279 = FloatVectorAdd(auVar9,auVar279,2);
                          auVar277 = FloatVectorAdd(auVar277,auVar276,2);
                          *(longlong *)pauVar120[3] = auVar277._0_8_;
                          *(longlong *)(pauVar120[3] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar279,pauVar101[4],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar279,2);
                          auVar277 = FloatVectorAdd(pauVar120[4],auVar277,2);
                          *(longlong *)pauVar120[4] = auVar277._0_8_;
                          *(longlong *)(pauVar120[4] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[5],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[5],auVar277,2);
                          *(longlong *)pauVar120[5] = auVar277._0_8_;
                          *(longlong *)(pauVar120[5] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[6],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[6],auVar277,2);
                          *(longlong *)pauVar120[6] = auVar277._0_8_;
                          *(longlong *)(pauVar120[6] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[7],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[7],auVar277,2);
                          *(longlong *)pauVar120[7] = auVar277._0_8_;
                          *(longlong *)(pauVar120[7] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[8],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[8],auVar277,2);
                          *(longlong *)pauVar120[8] = auVar277._0_8_;
                          *(longlong *)(pauVar120[8] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[9],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[9],auVar277,2);
                          *(longlong *)pauVar120[9] = auVar277._0_8_;
                          *(longlong *)(pauVar120[9] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[10],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[10],auVar277,2);
                          *(longlong *)pauVar120[10] = auVar277._0_8_;
                          *(longlong *)(pauVar120[10] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[0xb],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[0xb],auVar277,2);
                          *(longlong *)pauVar120[0xb] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xb] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[0xc],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[0xc],auVar277,2);
                          *(longlong *)pauVar120[0xc] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xc] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[0xd],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[0xd],auVar277,2);
                          *(longlong *)pauVar120[0xd] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xd] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[0xe],2,0x20);
                          auVar276 = FloatVectorAdd(auVar9,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[0xe],auVar277,2);
                          in_q5 = FloatVectorAdd(auVar9,auVar276,2);
                          *(longlong *)pauVar120[0xe] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xe] + 8) = auVar277._8_8_;
                          pauVar123 = pauVar101 + 0xf;
                          pauVar101 = pauVar101 + 0x10;
                          pauVar114 = pauVar120 + 0x10;
                          auVar277 = FloatVectorMult(auVar276,*pauVar123,2,0x20);
                          auVar277 = FloatVectorAdd(pauVar120[0xf],auVar277,2);
                          *(longlong *)pauVar120[0xf] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xf] + 8) = auVar277._8_8_;
                          pauVar120 = pauVar114;
                        } while (pauVar114 != pauVar99);
LAB_0044695a:
                        *pfVar103 = in_q5._0_4_;
                      }
                    }
                    else {
                      uVar78 = VectorGetElement(CONCAT44(param_2,fVar124),0,4,0);
                      auVar277 = VectorMultiply(auVar278,uVar78,4);
                      uVar1 = CONCAT44(in_q5._0_4_,in_q5._0_4_);
                      auVar6._8_8_ = uVar1;
                      auVar6._0_8_ = uVar1;
                      in_q5 = FloatVectorAdd(auVar6,auVar277,2);
                      if (pauVar109 != pauVar97) {
                        auVar7._8_8_ = 0x4080000040800000;
                        auVar7._0_8_ = 0x4080000040800000;
                        pauVar120 = pauVar97;
                        do {
                          auVar277 = FloatVectorMult(in_q5,*pauVar101,2,0x20);
                          auVar277 = FloatVectorAdd(*pauVar120,auVar277,2);
                          auVar276 = FloatVectorAdd(auVar7,in_q5,2);
                          *(longlong *)*pauVar120 = auVar277._0_8_;
                          *(longlong *)(*pauVar120 + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[1],2,0x20);
                          auVar279 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar276 = FloatVectorAdd(pauVar120[1],auVar277,2);
                          auVar277 = pauVar120[2];
                          *(longlong *)pauVar120[1] = auVar276._0_8_;
                          *(longlong *)(pauVar120[1] + 8) = auVar276._8_8_;
                          auVar276 = FloatVectorMult(auVar279,pauVar101[2],2,0x20);
                          auVar279 = FloatVectorAdd(auVar7,auVar279,2);
                          auVar276 = FloatVectorAdd(auVar277,auVar276,2);
                          auVar277 = pauVar120[3];
                          *(longlong *)pauVar120[2] = auVar276._0_8_;
                          *(longlong *)(pauVar120[2] + 8) = auVar276._8_8_;
                          auVar276 = FloatVectorMult(auVar279,pauVar101[3],2,0x20);
                          auVar279 = FloatVectorAdd(auVar7,auVar279,2);
                          auVar277 = FloatVectorAdd(auVar277,auVar276,2);
                          *(longlong *)pauVar120[3] = auVar277._0_8_;
                          *(longlong *)(pauVar120[3] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar279,pauVar101[4],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar279,2);
                          auVar277 = FloatVectorAdd(pauVar120[4],auVar277,2);
                          *(longlong *)pauVar120[4] = auVar277._0_8_;
                          *(longlong *)(pauVar120[4] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[5],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[5],auVar277,2);
                          *(longlong *)pauVar120[5] = auVar277._0_8_;
                          *(longlong *)(pauVar120[5] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[6],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[6],auVar277,2);
                          *(longlong *)pauVar120[6] = auVar277._0_8_;
                          *(longlong *)(pauVar120[6] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[7],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[7],auVar277,2);
                          *(longlong *)pauVar120[7] = auVar277._0_8_;
                          *(longlong *)(pauVar120[7] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[8],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[8],auVar277,2);
                          *(longlong *)pauVar120[8] = auVar277._0_8_;
                          *(longlong *)(pauVar120[8] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[9],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[9],auVar277,2);
                          *(longlong *)pauVar120[9] = auVar277._0_8_;
                          *(longlong *)(pauVar120[9] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[10],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[10],auVar277,2);
                          *(longlong *)pauVar120[10] = auVar277._0_8_;
                          *(longlong *)(pauVar120[10] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[0xb],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[0xb],auVar277,2);
                          *(longlong *)pauVar120[0xb] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xb] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[0xc],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[0xc],auVar277,2);
                          *(longlong *)pauVar120[0xc] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xc] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[0xd],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[0xd],auVar277,2);
                          *(longlong *)pauVar120[0xd] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xd] + 8) = auVar277._8_8_;
                          auVar277 = FloatVectorMult(auVar276,pauVar101[0xe],2,0x20);
                          auVar276 = FloatVectorAdd(auVar7,auVar276,2);
                          auVar277 = FloatVectorAdd(pauVar120[0xe],auVar277,2);
                          in_q5 = FloatVectorAdd(auVar7,auVar276,2);
                          *(longlong *)pauVar120[0xe] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xe] + 8) = auVar277._8_8_;
                          pauVar105 = pauVar101 + 0xf;
                          pauVar101 = pauVar101 + 0x10;
                          pauVar123 = pauVar120 + 0x10;
                          auVar277 = FloatVectorMult(auVar276,*pauVar105,2,0x20);
                          auVar277 = FloatVectorAdd(pauVar120[0xf],auVar277,2);
                          *(longlong *)pauVar120[0xf] = auVar277._0_8_;
                          *(longlong *)(pauVar120[0xf] + 8) = auVar277._8_8_;
                          pauVar105 = pauVar109;
                          pauVar120 = pauVar123;
                        } while (pauVar123 != pauVar109);
                        goto LAB_0044695a;
                      }
                      *pfVar103 = in_q5._0_4_;
                    }
                  }
                  for (; pauVar105 != pauVar104; pauVar105 = (undefined1 (*) [16])(*pauVar105 + 4))
                  {
                    puVar92 = *pauVar101;
                    pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                    *(float *)*pauVar105 = *(float *)*pauVar105 + in_q5._0_4_ * *(float *)puVar92;
                    in_q5._0_4_ = fVar248 + *pfVar103;
                    *pfVar103 = in_q5._0_4_;
                  }
                }
                else {
                  pauVar105 = pauVar97;
                  if ((param_7 & 0x3fffffc0) != 0) {
                    auVar131._4_12_ = in_q1._4_12_;
                    auVar132._12_4_ = in_q1._12_4_;
                    if (uVar122 == ((uint)pauVar101 & 0xff)) {
                      if (pauVar97 != pauVar106 && uVar122 != 0) {
                        do {
                          puVar92 = *pauVar101;
                          pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                          *(float *)*pauVar105 =
                               *(float *)*pauVar105 + in_q5._0_4_ * *(float *)puVar92;
                          puVar92 = *pauVar105;
                          in_q5._0_4_ = fVar248 + *pfVar103;
                          *pfVar103 = in_q5._0_4_;
                          pauVar105 = (undefined1 (*) [16])(puVar92 + 4);
                        } while (pauVar106 != (undefined1 (*) [16])(puVar92 + 4));
                        fVar124 = fVar248 * 0.0 + in_q5._0_4_;
                        pauVar120 = pauVar106;
                      }
                      else {
                        fVar124 = fVar248 * 0.0 + in_q5._0_4_;
                        pauVar120 = pauVar97;
                      }
                      pauVar105 = pauVar99;
                      if (pauVar120 == pauVar99) {
                        in_q5._0_4_ = fVar124;
                        *pfVar103 = fVar124;
                      }
                      else {
                        fVar125 = in_q5._0_4_;
                        auVar2._8_8_ = CONCAT44(fVar125,fVar125);
                        auVar2._0_8_ = CONCAT44(fVar125,fVar125);
                        auVar131._0_4_ = 0x40e00000;
                        auVar132._0_8_ = auVar131._0_8_;
                        auVar132._8_4_ = 0x40800000;
                        fVar266 = fVar248 * 8.0;
                        auVar133._4_12_ = auVar132._4_12_;
                        auVar133._0_4_ = fVar248 * 7.0;
                        auVar134._0_8_ = auVar133._0_8_;
                        auVar134._8_4_ = 0x40400000;
                        auVar134._12_4_ = fVar248 * 6.0 + fVar125;
                        auVar85._4_8_ = in_q2._8_8_;
                        auVar85._0_4_ = auVar133._0_4_ + fVar125;
                        auVar85._12_4_ = 0;
                        in_q2 = auVar85 << 0x20;
                        in_q1._8_8_ = auVar134._8_8_;
                        in_q1._4_4_ = fVar248 * 5.0 + fVar125;
                        in_q1._0_4_ = auVar133._0_4_;
                        auVar81._4_4_ = fVar248 + fVar248;
                        auVar81._0_4_ = fVar248;
                        auVar81._8_4_ = fVar248 * 3.0;
                        auVar81._12_4_ = fVar248 * 4.0;
                        auVar277 = FloatVectorAdd(auVar81,auVar2,2);
                        auVar3._8_8_ = CONCAT44(unaff_s24,unaff_s24);
                        auVar3._0_8_ = CONCAT44(unaff_s24,unaff_s24);
                        do {
                          fVar125 = *(float *)*pauVar101;
                          auVar249._4_12_ = in_q5._4_12_;
                          auVar249._0_4_ = fVar266 + fVar124;
                          auVar135._4_12_ = in_q1._4_12_;
                          auVar135._0_4_ = *(float *)(pauVar101[1] + 8);
                          auVar136._12_4_ = in_q1._12_4_;
                          auVar136._0_8_ = auVar135._0_8_;
                          auVar136._8_4_ = *(float *)(pauVar101[1] + 0xc);
                          auVar137._4_12_ = auVar136._4_12_;
                          auVar137._0_4_ = auVar136._12_4_ * auVar135._0_4_;
                          auVar138._0_8_ = auVar137._0_8_;
                          auVar138._8_4_ = in_q2._4_4_ * auVar136._8_4_;
                          auVar138._12_4_ = auVar136._12_4_;
                          auVar276 = FloatVectorAdd(auVar3,auVar277,2);
                          fVar126 = *(float *)*pauVar120;
                          auVar154._4_12_ = in_q2._4_12_;
                          auVar154._0_4_ = *(float *)(pauVar120[1] + 4);
                          auVar277 = FloatVectorMult(auVar277,*(undefined1 (*) [16])(*pauVar101 + 4)
                                                     ,2,0x20);
                          auVar155._0_8_ = auVar154._0_8_;
                          fVar129 = *(float *)(pauVar120[1] + 0xc);
                          fVar128 = auVar154._0_4_ + in_q1._4_4_ * *(float *)(pauVar101[1] + 4);
                          auVar139._4_12_ = auVar138._4_12_;
                          auVar139._0_4_ = *(float *)(pauVar120[1] + 8) + auVar137._0_4_;
                          auVar140._0_8_ = auVar139._0_8_;
                          auVar140._8_4_ = fVar129 + auVar138._8_4_;
                          auVar140._12_4_ = auVar136._12_4_;
                          auVar22._16_16_ = auVar249;
                          auVar22._0_16_ = auVar249;
                          auVar23._0_16_ = auVar22._4_16_;
                          auVar155._12_4_ = fVar266 + in_q2._4_4_;
                          auVar277 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar120 + 4),auVar277,
                                                    2);
                          auVar23._16_16_ = auVar276;
                          auVar155._8_4_ = fVar266 + auVar136._12_4_;
                          auVar156._8_8_ = auVar155._8_8_;
                          auVar156._4_4_ = fVar266 + in_q1._4_4_;
                          auVar156._0_4_ = auVar154._0_4_;
                          *(longlong *)*(undefined1 (*) [16])(*pauVar120 + 4) = auVar277._0_8_;
                          *(longlong *)(*pauVar120 + 0xc) = auVar277._8_8_;
                          auVar157._4_12_ = auVar156._4_12_;
                          auVar157._0_4_ = auVar276._12_4_;
                          *(float *)*pauVar120 = fVar126 + fVar124 * fVar125;
                          *(float *)(pauVar120[1] + 4) = fVar128;
                          fVar124 = fVar266 + auVar249._0_4_;
                          *(float *)(pauVar120[1] + 8) = auVar139._0_4_;
                          auVar279 = FloatVectorAdd(auVar3,auVar276,2);
                          *(float *)(pauVar120[1] + 0xc) = auVar140._8_4_;
                          auVar221._12_4_ = fVar266 + auVar155._12_4_;
                          auVar277 = FloatVectorMult(auVar23._12_16_,pauVar101[2],2,0x20);
                          auVar221._0_8_ = auVar276._0_8_;
                          auVar221._8_4_ = fVar266 + auVar155._8_4_;
                          auVar282 = FloatVectorMult(auVar157,pauVar101[3],2,0x20);
                          auVar222._8_8_ = auVar221._8_8_;
                          auVar222._4_4_ = fVar266 + auVar156._4_4_;
                          auVar222._0_4_ = auVar279._12_4_;
                          auVar280 = FloatVectorAdd(pauVar120[2],auVar277,2);
                          auVar24._20_4_ = fVar126;
                          auVar24._16_4_ = fVar124;
                          auVar24._24_4_ = fVar128;
                          auVar24._28_4_ = fVar129;
                          auVar24._4_4_ = fVar126;
                          auVar24._0_4_ = fVar124;
                          auVar24._8_4_ = fVar128;
                          auVar24._12_4_ = fVar129;
                          auVar25._0_16_ = auVar24._4_16_;
                          auVar277 = FloatVectorAdd(pauVar120[3],auVar282,2);
                          *(longlong *)pauVar120[3] = auVar277._0_8_;
                          *(longlong *)(pauVar120[3] + 8) = auVar277._8_8_;
                          auVar141._4_12_ = auVar140._4_12_;
                          auVar141._0_4_ = fVar266 + fVar124;
                          auVar277 = FloatVectorAdd(auVar3,auVar279,2);
                          *(longlong *)pauVar120[2] = auVar280._0_8_;
                          *(longlong *)(pauVar120[2] + 8) = auVar280._8_8_;
                          auVar158._12_4_ = fVar266 + auVar221._12_4_;
                          auVar158._0_8_ = auVar157._0_8_;
                          auVar158._8_4_ = fVar266 + auVar221._8_4_;
                          auVar25._16_16_ = auVar279;
                          auVar159._8_8_ = auVar158._8_8_;
                          auVar159._4_4_ = fVar266 + auVar222._4_4_;
                          auVar159._0_4_ = auVar276._12_4_;
                          auVar160._4_12_ = auVar159._4_12_;
                          auVar160._0_4_ = auVar277._12_4_;
                          auVar276 = FloatVectorMult(auVar25._12_16_,pauVar101[4],2,0x20);
                          auVar280 = FloatVectorMult(auVar222,pauVar101[5],2,0x20);
                          auVar223._12_4_ = fVar266 + auVar158._12_4_;
                          auVar223._0_8_ = auVar222._0_8_;
                          auVar223._8_4_ = fVar266 + auVar158._8_4_;
                          auVar276 = FloatVectorAdd(pauVar120[4],auVar276,2);
                          auVar26._16_16_ = auVar141;
                          auVar26._0_16_ = auVar141;
                          auVar27._0_16_ = auVar26._4_16_;
                          auVar280 = FloatVectorAdd(pauVar120[5],auVar280,2);
                          *(longlong *)pauVar120[5] = auVar280._0_8_;
                          *(longlong *)(pauVar120[5] + 8) = auVar280._8_8_;
                          auVar142._0_4_ = fVar266 + auVar141._0_4_;
                          auVar142._4_12_ = auVar141._4_12_;
                          auVar224._8_8_ = auVar223._8_8_;
                          auVar224._4_4_ = fVar266 + auVar159._4_4_;
                          auVar224._0_4_ = auVar279._12_4_;
                          *(longlong *)pauVar120[4] = auVar276._0_8_;
                          *(longlong *)(pauVar120[4] + 8) = auVar276._8_8_;
                          auVar27._16_16_ = auVar277;
                          auVar276 = FloatVectorAdd(auVar3,auVar277,2);
                          auVar280 = FloatVectorMult(auVar27._12_16_,pauVar101[6],2,0x20);
                          auVar282 = FloatVectorMult(auVar160,pauVar101[7],2,0x20);
                          auVar225._4_12_ = auVar224._4_12_;
                          auVar225._0_4_ = auVar276._12_4_;
                          auVar161._12_4_ = fVar266 + auVar223._12_4_;
                          auVar280 = FloatVectorAdd(pauVar120[6],auVar280,2);
                          auVar28._16_16_ = auVar142;
                          auVar28._0_16_ = auVar142;
                          auVar29._0_16_ = auVar28._4_16_;
                          auVar282 = FloatVectorAdd(pauVar120[7],auVar282,2);
                          *(longlong *)pauVar120[7] = auVar282._0_8_;
                          *(longlong *)(pauVar120[7] + 8) = auVar282._8_8_;
                          auVar143._0_4_ = fVar266 + auVar142._0_4_;
                          auVar143._4_12_ = auVar141._4_12_;
                          auVar161._0_8_ = auVar160._0_8_;
                          auVar161._8_4_ = fVar266 + auVar223._8_4_;
                          *(longlong *)pauVar120[6] = auVar280._0_8_;
                          *(longlong *)(pauVar120[6] + 8) = auVar280._8_8_;
                          auVar162._8_8_ = auVar161._8_8_;
                          auVar162._4_4_ = fVar266 + auVar224._4_4_;
                          auVar162._0_4_ = auVar277._12_4_;
                          auVar29._16_16_ = auVar276;
                          auVar276 = FloatVectorAdd(auVar3,auVar276,2);
                          auVar280 = FloatVectorMult(auVar29._12_16_,pauVar101[8],2,0x20);
                          auVar282 = FloatVectorMult(auVar225,pauVar101[9],2,0x20);
                          auVar163._4_12_ = auVar162._4_12_;
                          auVar163._0_4_ = auVar276._12_4_;
                          auVar277 = FloatVectorAdd(auVar3,auVar276,2);
                          auVar280 = FloatVectorAdd(pauVar120[8],auVar280,2);
                          auVar30._16_16_ = auVar143;
                          auVar30._0_16_ = auVar143;
                          auVar31._0_16_ = auVar30._4_16_;
                          auVar282 = FloatVectorAdd(pauVar120[9],auVar282,2);
                          auVar31._16_16_ = auVar276;
                          auVar144._0_4_ = fVar266 + auVar143._0_4_;
                          auVar144._4_12_ = auVar141._4_12_;
                          *(longlong *)pauVar120[9] = auVar282._0_8_;
                          *(longlong *)(pauVar120[9] + 8) = auVar282._8_8_;
                          auVar268._12_4_ = fVar266 + auVar161._12_4_;
                          auVar268._0_8_ = auVar279._0_8_;
                          auVar268._8_4_ = fVar266 + auVar161._8_4_;
                          *(longlong *)pauVar120[8] = auVar280._0_8_;
                          *(longlong *)(pauVar120[8] + 8) = auVar280._8_8_;
                          auVar269._8_8_ = auVar268._8_8_;
                          auVar269._4_4_ = fVar266 + auVar162._4_4_;
                          auVar269._0_4_ = auVar277._12_4_;
                          auVar279 = FloatVectorMult(auVar31._12_16_,pauVar101[10],2,0x20);
                          in_q5._4_12_ = auVar276._4_12_;
                          in_q5._0_4_ = fVar266 + auVar144._0_4_;
                          auVar280 = FloatVectorMult(auVar163,pauVar101[0xb],2,0x20);
                          auVar279 = FloatVectorAdd(pauVar120[10],auVar279,2);
                          auVar32._16_16_ = auVar144;
                          auVar32._0_16_ = auVar144;
                          auVar33._0_16_ = auVar32._4_16_;
                          auVar280 = FloatVectorAdd(pauVar120[0xb],auVar280,2);
                          *(longlong *)pauVar120[0xb] = auVar280._0_8_;
                          *(longlong *)(pauVar120[0xb] + 8) = auVar280._8_8_;
                          param_2 = fVar266 + auVar269._4_4_;
                          *(longlong *)pauVar120[10] = auVar279._0_8_;
                          *(longlong *)(pauVar120[10] + 8) = auVar279._8_8_;
                          auVar33._16_16_ = auVar277;
                          auVar277 = FloatVectorAdd(auVar3,auVar277,2);
                          auVar279 = FloatVectorMult(auVar33._12_16_,pauVar101[0xc],2,0x20);
                          auVar280 = FloatVectorMult(auVar269,pauVar101[0xd],2,0x20);
                          in_q2._4_4_ = fVar266 + fVar266 + auVar268._12_4_;
                          in_q2._0_4_ = (float)auVar276._12_4_;
                          in_q2._8_8_ = auVar162._8_8_;
                          auVar276 = FloatVectorAdd(pauVar120[0xc],auVar279,2);
                          auVar34._16_16_ = in_q5;
                          auVar34._0_16_ = in_q5;
                          auVar35._0_16_ = auVar34._4_16_;
                          auVar279 = FloatVectorAdd(pauVar120[0xd],auVar280,2);
                          *(longlong *)pauVar120[0xd] = auVar279._0_8_;
                          *(longlong *)(pauVar120[0xd] + 8) = auVar279._8_8_;
                          auVar145._0_12_ = auVar144._0_12_;
                          auVar145._12_4_ = fVar266 + fVar266 + auVar268._8_4_;
                          in_q1._8_8_ = auVar145._8_8_;
                          in_q1._4_4_ = fVar266 + param_2;
                          in_q1._0_4_ = auVar144._0_4_;
                          *(longlong *)pauVar120[0xc] = auVar276._0_8_;
                          *(longlong *)(pauVar120[0xc] + 8) = auVar276._8_8_;
                          pauVar123 = pauVar101 + 0xe;
                          pauVar114 = pauVar101 + 0xf;
                          pauVar101 = pauVar101 + 0x10;
                          auVar35._16_16_ = auVar277;
                          auVar276 = FloatVectorMult(auVar35._12_16_,*pauVar123,2,0x20);
                          auVar79._4_4_ = param_2;
                          auVar79._0_4_ = auVar277._12_4_;
                          auVar79._8_4_ = fVar266 + auVar268._8_4_;
                          auVar79._12_4_ = fVar266 + auVar268._12_4_;
                          auVar279 = FloatVectorMult(auVar79,*pauVar114,2,0x20);
                          fVar124 = fVar266 + in_q5._0_4_;
                          pauVar123 = pauVar120 + 0x10;
                          auVar280 = FloatVectorAdd(pauVar120[0xe],auVar276,2);
                          auVar277 = FloatVectorAdd(auVar3,auVar277,2);
                          auVar276 = FloatVectorAdd(pauVar120[0xf],auVar279,2);
                          *(longlong *)pauVar120[0xf] = auVar276._0_8_;
                          *(longlong *)(pauVar120[0xf] + 8) = auVar276._8_8_;
                          *(longlong *)pauVar120[0xe] = auVar280._0_8_;
                          *(longlong *)(pauVar120[0xe] + 8) = auVar280._8_8_;
                          pauVar120 = pauVar123;
                        } while (pauVar123 != pauVar99);
                        in_q5._0_4_ = fVar124;
LAB_00446432:
                        unaff_s24 = fVar248 * 8.0;
                        *pfVar103 = in_q5._0_4_;
                      }
                    }
                    else {
                      fVar124 = in_q5._0_4_ + fVar248 * 0.0;
                      if (pauVar109 != pauVar97) {
                        uVar1 = CONCAT44(in_q5._0_4_,in_q5._0_4_);
                        auVar4._8_8_ = uVar1;
                        auVar4._0_8_ = uVar1;
                        auVar146._4_12_ = auVar131._4_12_;
                        auVar146._0_4_ = 0x40e00000;
                        auVar147._0_8_ = auVar146._0_8_;
                        auVar147._8_4_ = 0x40800000;
                        auVar147._12_4_ = auVar132._12_4_;
                        fVar125 = fVar248 * 8.0;
                        auVar148._4_12_ = auVar147._4_12_;
                        auVar148._0_4_ = fVar248 * 7.0;
                        auVar149._0_8_ = auVar148._0_8_;
                        auVar149._8_4_ = 0x40400000;
                        auVar149._12_4_ = in_q5._0_4_ + fVar248 * 6.0;
                        auVar86._4_8_ = in_q2._8_8_;
                        auVar86._0_4_ = in_q5._0_4_ + auVar148._0_4_;
                        auVar86._12_4_ = 0;
                        in_q2 = auVar86 << 0x20;
                        in_q1._8_8_ = auVar149._8_8_;
                        in_q1._4_4_ = in_q5._0_4_ + fVar248 * 5.0;
                        in_q1._0_4_ = auVar148._0_4_;
                        auVar82._4_4_ = fVar248 + fVar248;
                        auVar82._0_4_ = fVar248;
                        auVar82._8_4_ = fVar248 * 3.0;
                        auVar82._12_4_ = fVar248 * 4.0;
                        auVar277 = FloatVectorAdd(auVar4,auVar82,2);
                        auVar5._8_8_ = CONCAT44(unaff_s24,unaff_s24);
                        auVar5._0_8_ = CONCAT44(unaff_s24,unaff_s24);
                        do {
                          fVar266 = *(float *)*pauVar101;
                          auVar250._4_12_ = in_q5._4_12_;
                          auVar250._0_4_ = fVar125 + fVar124;
                          fVar130 = *(float *)(pauVar101[1] + 8);
                          fVar153 = *(float *)(pauVar101[1] + 0xc);
                          auVar276 = FloatVectorAdd(auVar5,auVar277,2);
                          fVar126 = *(float *)*pauVar105;
                          auVar164._4_12_ = in_q2._4_12_;
                          auVar164._0_4_ = *(float *)(pauVar105[1] + 4);
                          auVar277 = FloatVectorMult(auVar277,*(undefined1 (*) [16])(*pauVar101 + 4)
                                                     ,2,0x20);
                          auVar165._0_8_ = auVar164._0_8_;
                          fVar220 = *(float *)(pauVar105[1] + 8);
                          fVar129 = *(float *)(pauVar105[1] + 0xc);
                          fVar128 = auVar164._0_4_ + in_q1._4_4_ * *(float *)(pauVar101[1] + 4);
                          auVar36._16_16_ = auVar250;
                          auVar36._0_16_ = auVar250;
                          auVar37._0_16_ = auVar36._4_16_;
                          auVar165._12_4_ = fVar125 + in_q2._4_4_;
                          auVar277 = FloatVectorAdd(*(undefined1 (*) [16])(*pauVar105 + 4),auVar277,
                                                    2);
                          auVar37._16_16_ = auVar276;
                          auVar165._8_4_ = fVar125 + in_q1._12_4_;
                          auVar166._8_8_ = auVar165._8_8_;
                          auVar166._4_4_ = fVar125 + in_q1._4_4_;
                          auVar166._0_4_ = auVar164._0_4_;
                          *(longlong *)*(undefined1 (*) [16])(*pauVar105 + 4) = auVar277._0_8_;
                          *(longlong *)(*pauVar105 + 0xc) = auVar277._8_8_;
                          auVar167._4_12_ = auVar166._4_12_;
                          auVar167._0_4_ = auVar276._12_4_;
                          *(float *)*pauVar105 = fVar126 + fVar124 * fVar266;
                          *(float *)(pauVar105[1] + 4) = fVar128;
                          fVar124 = fVar125 + auVar250._0_4_;
                          *(float *)(pauVar105[1] + 8) = fVar220 + in_q1._12_4_ * fVar130;
                          auVar277 = FloatVectorAdd(auVar5,auVar276,2);
                          *(float *)(pauVar105[1] + 0xc) = fVar129 + in_q2._4_4_ * fVar153;
                          auVar226._12_4_ = fVar125 + auVar165._12_4_;
                          auVar279 = FloatVectorMult(auVar37._12_16_,pauVar101[2],2,0x20);
                          auVar226._0_8_ = auVar276._0_8_;
                          auVar226._8_4_ = fVar125 + auVar165._8_4_;
                          auVar280 = FloatVectorMult(auVar167,pauVar101[3],2,0x20);
                          auVar227._8_8_ = auVar226._8_8_;
                          auVar227._4_4_ = fVar125 + auVar166._4_4_;
                          auVar227._0_4_ = auVar277._12_4_;
                          auVar279 = FloatVectorAdd(pauVar105[2],auVar279,2);
                          auVar38._20_4_ = fVar126;
                          auVar38._16_4_ = fVar124;
                          auVar38._24_4_ = fVar128;
                          auVar38._28_4_ = fVar129;
                          auVar38._4_4_ = fVar126;
                          auVar38._0_4_ = fVar124;
                          auVar38._8_4_ = fVar128;
                          auVar38._12_4_ = fVar129;
                          auVar39._0_16_ = auVar38._4_16_;
                          auVar280 = FloatVectorAdd(pauVar105[3],auVar280,2);
                          *(longlong *)pauVar105[3] = auVar280._0_8_;
                          *(longlong *)(pauVar105[3] + 8) = auVar280._8_8_;
                          auVar251._0_4_ = fVar125 + fVar124;
                          auVar251._4_12_ = auVar250._4_12_;
                          auVar168._12_4_ = fVar125 + auVar226._12_4_;
                          *(longlong *)pauVar105[2] = auVar279._0_8_;
                          *(longlong *)(pauVar105[2] + 8) = auVar279._8_8_;
                          auVar168._0_8_ = auVar167._0_8_;
                          auVar168._8_4_ = fVar125 + auVar226._8_4_;
                          auVar39._16_16_ = auVar277;
                          auVar279 = FloatVectorAdd(auVar5,auVar277,2);
                          auVar169._8_8_ = auVar168._8_8_;
                          auVar169._4_4_ = fVar125 + auVar227._4_4_;
                          auVar169._0_4_ = auVar276._12_4_;
                          auVar276 = FloatVectorMult(auVar39._12_16_,pauVar101[4],2,0x20);
                          auVar280 = FloatVectorMult(auVar227,pauVar101[5],2,0x20);
                          auVar170._4_12_ = auVar169._4_12_;
                          auVar170._0_4_ = auVar279._12_4_;
                          auVar228._12_4_ = fVar125 + auVar168._12_4_;
                          auVar276 = FloatVectorAdd(pauVar105[4],auVar276,2);
                          auVar40._16_16_ = auVar251;
                          auVar40._0_16_ = auVar251;
                          auVar41._0_16_ = auVar40._4_16_;
                          auVar280 = FloatVectorAdd(pauVar105[5],auVar280,2);
                          *(longlong *)pauVar105[5] = auVar280._0_8_;
                          *(longlong *)(pauVar105[5] + 8) = auVar280._8_8_;
                          auVar252._0_4_ = fVar125 + auVar251._0_4_;
                          auVar252._4_12_ = auVar250._4_12_;
                          auVar228._0_8_ = auVar227._0_8_;
                          auVar228._8_4_ = fVar125 + auVar168._8_4_;
                          *(longlong *)pauVar105[4] = auVar276._0_8_;
                          *(longlong *)(pauVar105[4] + 8) = auVar276._8_8_;
                          auVar229._8_8_ = auVar228._8_8_;
                          auVar229._4_4_ = fVar125 + auVar169._4_4_;
                          auVar229._0_4_ = auVar277._12_4_;
                          auVar41._16_16_ = auVar279;
                          auVar277 = FloatVectorAdd(auVar5,auVar279,2);
                          auVar276 = FloatVectorMult(auVar41._12_16_,pauVar101[6],2,0x20);
                          auVar280 = FloatVectorMult(auVar170,pauVar101[7],2,0x20);
                          auVar230._4_12_ = auVar229._4_12_;
                          auVar230._0_4_ = auVar277._12_4_;
                          auVar171._12_4_ = fVar125 + auVar228._12_4_;
                          auVar276 = FloatVectorAdd(pauVar105[6],auVar276,2);
                          auVar42._16_16_ = auVar252;
                          auVar42._0_16_ = auVar252;
                          auVar43._0_16_ = auVar42._4_16_;
                          auVar280 = FloatVectorAdd(pauVar105[7],auVar280,2);
                          *(longlong *)pauVar105[7] = auVar280._0_8_;
                          *(longlong *)(pauVar105[7] + 8) = auVar280._8_8_;
                          auVar253._0_4_ = fVar125 + auVar252._0_4_;
                          auVar253._4_12_ = auVar250._4_12_;
                          auVar171._0_8_ = auVar170._0_8_;
                          auVar171._8_4_ = fVar125 + auVar228._8_4_;
                          *(longlong *)pauVar105[6] = auVar276._0_8_;
                          *(longlong *)(pauVar105[6] + 8) = auVar276._8_8_;
                          auVar172._8_8_ = auVar171._8_8_;
                          auVar172._4_4_ = fVar125 + auVar229._4_4_;
                          auVar172._0_4_ = auVar279._12_4_;
                          auVar43._16_16_ = auVar277;
                          auVar279 = FloatVectorAdd(auVar5,auVar277,2);
                          auVar276 = FloatVectorMult(auVar43._12_16_,pauVar101[8],2,0x20);
                          auVar277 = FloatVectorAdd(auVar5,auVar279,2);
                          auVar280 = FloatVectorMult(auVar230,pauVar101[9],2,0x20);
                          auVar173._4_12_ = auVar172._4_12_;
                          auVar173._0_4_ = auVar279._12_4_;
                          auVar276 = FloatVectorAdd(pauVar105[8],auVar276,2);
                          auVar44._16_16_ = auVar253;
                          auVar44._0_16_ = auVar253;
                          auVar45._0_16_ = auVar44._4_16_;
                          auVar231._0_4_ = fVar125 + auVar253._0_4_;
                          auVar231._4_12_ = auVar230._4_12_;
                          auVar280 = FloatVectorAdd(pauVar105[9],auVar280,2);
                          auVar45._16_16_ = auVar279;
                          auVar270._12_4_ = fVar125 + auVar171._12_4_;
                          *(longlong *)pauVar105[9] = auVar280._0_8_;
                          *(longlong *)(pauVar105[9] + 8) = auVar280._8_8_;
                          auVar270._0_8_ = auVar279._0_8_;
                          auVar270._8_4_ = fVar125 + auVar171._8_4_;
                          auVar271._8_8_ = auVar270._8_8_;
                          auVar271._4_4_ = fVar125 + auVar172._4_4_;
                          *(longlong *)pauVar105[8] = auVar276._0_8_;
                          *(longlong *)(pauVar105[8] + 8) = auVar276._8_8_;
                          auVar271._0_4_ = auVar277._12_4_;
                          in_q5._0_4_ = fVar125 + auVar231._0_4_;
                          in_q5._4_12_ = auVar250._4_12_;
                          auVar276 = FloatVectorMult(auVar45._12_16_,pauVar101[10],2,0x20);
                          auVar282 = FloatVectorMult(auVar173,pauVar101[0xb],2,0x20);
                          param_2 = fVar125 + auVar271._4_4_;
                          auVar280 = FloatVectorAdd(pauVar105[10],auVar276,2);
                          auVar46._16_16_ = auVar231;
                          auVar46._0_16_ = auVar231;
                          auVar47._0_16_ = auVar46._4_16_;
                          auVar276 = FloatVectorAdd(pauVar105[0xb],auVar282,2);
                          *(longlong *)pauVar105[0xb] = auVar276._0_8_;
                          *(longlong *)(pauVar105[0xb] + 8) = auVar276._8_8_;
                          auVar276 = FloatVectorAdd(auVar5,auVar277,2);
                          *(longlong *)pauVar105[10] = auVar280._0_8_;
                          *(longlong *)(pauVar105[10] + 8) = auVar280._8_8_;
                          auVar47._16_16_ = auVar277;
                          auVar280 = FloatVectorMult(auVar47._12_16_,pauVar101[0xc],2,0x20);
                          in_q2._4_4_ = fVar125 + fVar125 + auVar270._12_4_;
                          in_q2._0_4_ = (float)auVar279._12_4_;
                          in_q2._8_8_ = auVar172._8_8_;
                          auVar279 = FloatVectorMult(auVar271,pauVar101[0xd],2,0x20);
                          auVar150._0_12_ = auVar277._0_12_;
                          auVar150._12_4_ = fVar125 + fVar125 + auVar270._8_4_;
                          auVar87._4_8_ = auVar150._8_8_;
                          auVar87._0_4_ = fVar125 + param_2;
                          auVar87._12_4_ = 0;
                          in_q1 = auVar87 << 0x20;
                          auVar277 = FloatVectorAdd(pauVar105[0xc],auVar280,2);
                          auVar48._16_16_ = in_q5;
                          auVar48._0_16_ = in_q5;
                          auVar49._0_16_ = auVar48._4_16_;
                          auVar279 = FloatVectorAdd(pauVar105[0xd],auVar279,2);
                          *(longlong *)pauVar105[0xd] = auVar279._0_8_;
                          *(longlong *)(pauVar105[0xd] + 8) = auVar279._8_8_;
                          *(longlong *)pauVar105[0xc] = auVar277._0_8_;
                          *(longlong *)(pauVar105[0xc] + 8) = auVar277._8_8_;
                          pauVar120 = pauVar101 + 0xe;
                          pauVar123 = pauVar101 + 0xf;
                          pauVar101 = pauVar101 + 0x10;
                          auVar49._16_16_ = auVar276;
                          auVar277 = FloatVectorMult(auVar49._12_16_,*pauVar120,2,0x20);
                          auVar80._4_4_ = param_2;
                          auVar80._0_4_ = auVar276._12_4_;
                          auVar80._8_4_ = fVar125 + auVar270._8_4_;
                          auVar80._12_4_ = fVar125 + auVar270._12_4_;
                          auVar279 = FloatVectorMult(auVar80,*pauVar123,2,0x20);
                          fVar124 = fVar125 + in_q5._0_4_;
                          pauVar120 = pauVar105 + 0x10;
                          auVar280 = FloatVectorAdd(pauVar105[0xe],auVar277,2);
                          auVar277 = FloatVectorAdd(auVar5,auVar276,2);
                          auVar276 = FloatVectorAdd(pauVar105[0xf],auVar279,2);
                          *(longlong *)pauVar105[0xf] = auVar276._0_8_;
                          *(longlong *)(pauVar105[0xf] + 8) = auVar276._8_8_;
                          *(longlong *)pauVar105[0xe] = auVar280._0_8_;
                          *(longlong *)(pauVar105[0xe] + 8) = auVar280._8_8_;
                          pauVar105 = pauVar120;
                        } while (pauVar120 != pauVar109);
                        in_q5._0_4_ = fVar124;
                        pauVar105 = pauVar109;
                        goto LAB_00446432;
                      }
                      in_q5._0_4_ = fVar124;
                      *pfVar103 = fVar124;
                    }
                  }
                  for (; pauVar105 != pauVar104; pauVar105 = (undefined1 (*) [16])(*pauVar105 + 4))
                  {
                    puVar92 = *pauVar101;
                    pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                    *(float *)*pauVar105 = *(float *)*pauVar105 + in_q5._0_4_ * *(float *)puVar92;
                    in_q5._0_4_ = fVar248 + *pfVar103;
                    *pfVar103 = in_q5._0_4_;
                  }
                }
                iVar119 = iVar119 + 1;
              } while (iVar119 != iVar94);
            }
            uVar118 = uVar118 + 1;
          } while (uVar118 != uVar121);
          fVar124 = *(float *)(param_4 + 0x13c);
        }
        *(float *)(param_4 + 0x13c) = fVar124 - fVar127;
        return;
      }
    }
    cVar93 = DAT_006ec9df;
    if (uVar121 != 0) {
      uVar118 = 0;
      do {
        piVar95 = (int *)*param_5;
        if (piVar95 == (int *)0x0) {
          if (param_5[1] == 0) {
            if (param_5[2] == 0) {
              iVar98 = 0;
            }
            else {
              iVar98 = *(int *)(param_5[2] + uVar118 * 4);
            }
          }
          else {
            iVar98 = param_5[1] + uVar118 * 4;
          }
        }
        else {
          iVar98 = *piVar95 + uVar118 * piVar95[2] * 4;
        }
        if (iVar94 != 0) {
          iVar102 = *(int *)(param_4 + 0x138);
          iVar110 = 0;
          iVar100 = *(int *)(param_4 + 0x124);
          pauVar109 = (undefined1 (*) [16])(iVar98 + param_6 * 4);
          pauVar106 = (undefined1 (*) [16])(*pauVar109 + (param_7 & 0x3fffffc0) * 4);
          pauVar104 = (undefined1 (*) [16])((uint)(pauVar109 + 0x10) & 0xffffff00);
          uVar122 = (uint)pauVar109 & 0xff;
          pauVar99 = (undefined1 (*) [16])(*pauVar109 + param_7 * 4);
          pauVar97 = (undefined1 (*) [16])((uint)pauVar99 & 0xffffff00);
          do {
            fVar124 = *(float *)(iVar100 + iVar102 * uVar118 * 4 + iVar110 * 4);
            pauVar101 = (undefined1 (*) [16])
                        (*(int *)(param_4 + 0x94) + *(int *)(param_4 + 0x9c) * iVar110 * 4);
            if (cVar93 == '\0') {
              pauVar105 = pauVar109;
              if ((param_7 & 0x3fffffc0) != 0) {
                auVar11._8_8_ = CONCAT44(fVar124,fVar124);
                auVar11._0_8_ = CONCAT44(fVar124,fVar124);
                pauVar120 = pauVar109;
                if (uVar122 == ((uint)pauVar101 & 0xff)) {
                  if (uVar122 != 0 && pauVar109 != pauVar104) {
                    do {
                      puVar92 = *pauVar101;
                      pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                      *(float *)*pauVar105 = *(float *)*pauVar105 + fVar124 * *(float *)puVar92;
                      puVar92 = *pauVar105;
                      pauVar105 = (undefined1 (*) [16])(puVar92 + 4);
                      pauVar120 = pauVar104;
                    } while (pauVar104 != (undefined1 (*) [16])(puVar92 + 4));
                  }
                  while (pauVar105 = pauVar97, pauVar120 != pauVar97) {
                    auVar277 = FloatVectorMult(auVar11,*pauVar101,2,0x20);
                    auVar277 = FloatVectorAdd(*pauVar120,auVar277,2);
                    *(longlong *)*pauVar120 = auVar277._0_8_;
                    *(longlong *)(*pauVar120 + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[1],2,0x20);
                    auVar276 = FloatVectorAdd(pauVar120[1],auVar277,2);
                    auVar277 = pauVar120[2];
                    *(longlong *)pauVar120[1] = auVar276._0_8_;
                    *(longlong *)(pauVar120[1] + 8) = auVar276._8_8_;
                    auVar276 = FloatVectorMult(auVar11,pauVar101[2],2,0x20);
                    auVar276 = FloatVectorAdd(auVar277,auVar276,2);
                    auVar277 = pauVar120[3];
                    *(longlong *)pauVar120[2] = auVar276._0_8_;
                    *(longlong *)(pauVar120[2] + 8) = auVar276._8_8_;
                    auVar276 = FloatVectorMult(auVar11,pauVar101[3],2,0x20);
                    auVar277 = FloatVectorAdd(auVar277,auVar276,2);
                    *(longlong *)pauVar120[3] = auVar277._0_8_;
                    *(longlong *)(pauVar120[3] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[4],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[4],auVar277,2);
                    *(longlong *)pauVar120[4] = auVar277._0_8_;
                    *(longlong *)(pauVar120[4] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[5],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[5],auVar277,2);
                    *(longlong *)pauVar120[5] = auVar277._0_8_;
                    *(longlong *)(pauVar120[5] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[6],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[6],auVar277,2);
                    *(longlong *)pauVar120[6] = auVar277._0_8_;
                    *(longlong *)(pauVar120[6] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[7],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[7],auVar277,2);
                    *(longlong *)pauVar120[7] = auVar277._0_8_;
                    *(longlong *)(pauVar120[7] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[8],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[8],auVar277,2);
                    *(longlong *)pauVar120[8] = auVar277._0_8_;
                    *(longlong *)(pauVar120[8] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[9],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[9],auVar277,2);
                    *(longlong *)pauVar120[9] = auVar277._0_8_;
                    *(longlong *)(pauVar120[9] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[10],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[10],auVar277,2);
                    *(longlong *)pauVar120[10] = auVar277._0_8_;
                    *(longlong *)(pauVar120[10] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[0xb],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xb],auVar277,2);
                    *(longlong *)pauVar120[0xb] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xb] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[0xc],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xc],auVar277,2);
                    *(longlong *)pauVar120[0xc] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xc] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[0xd],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xd],auVar277,2);
                    *(longlong *)pauVar120[0xd] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xd] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[0xe],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xe],auVar277,2);
                    *(longlong *)pauVar120[0xe] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xe] + 8) = auVar277._8_8_;
                    pauVar105 = pauVar101 + 0xf;
                    pauVar101 = pauVar101 + 0x10;
                    auVar277 = FloatVectorMult(auVar11,*pauVar105,2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xf],auVar277,2);
                    *(longlong *)pauVar120[0xf] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xf] + 8) = auVar277._8_8_;
                    pauVar120 = pauVar120 + 0x10;
                  }
                }
                else {
                  while (pauVar106 != pauVar120) {
                    auVar277 = FloatVectorMult(auVar11,*pauVar101,2,0x20);
                    auVar277 = FloatVectorAdd(*pauVar120,auVar277,2);
                    *(longlong *)*pauVar120 = auVar277._0_8_;
                    *(longlong *)(*pauVar120 + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[1],2,0x20);
                    auVar276 = FloatVectorAdd(pauVar120[1],auVar277,2);
                    auVar277 = pauVar120[2];
                    *(longlong *)pauVar120[1] = auVar276._0_8_;
                    *(longlong *)(pauVar120[1] + 8) = auVar276._8_8_;
                    auVar276 = FloatVectorMult(auVar11,pauVar101[2],2,0x20);
                    auVar276 = FloatVectorAdd(auVar277,auVar276,2);
                    auVar277 = pauVar120[3];
                    *(longlong *)pauVar120[2] = auVar276._0_8_;
                    *(longlong *)(pauVar120[2] + 8) = auVar276._8_8_;
                    auVar276 = FloatVectorMult(auVar11,pauVar101[3],2,0x20);
                    auVar277 = FloatVectorAdd(auVar277,auVar276,2);
                    *(longlong *)pauVar120[3] = auVar277._0_8_;
                    *(longlong *)(pauVar120[3] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[4],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[4],auVar277,2);
                    *(longlong *)pauVar120[4] = auVar277._0_8_;
                    *(longlong *)(pauVar120[4] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[5],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[5],auVar277,2);
                    *(longlong *)pauVar120[5] = auVar277._0_8_;
                    *(longlong *)(pauVar120[5] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[6],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[6],auVar277,2);
                    *(longlong *)pauVar120[6] = auVar277._0_8_;
                    *(longlong *)(pauVar120[6] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[7],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[7],auVar277,2);
                    *(longlong *)pauVar120[7] = auVar277._0_8_;
                    *(longlong *)(pauVar120[7] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[8],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[8],auVar277,2);
                    *(longlong *)pauVar120[8] = auVar277._0_8_;
                    *(longlong *)(pauVar120[8] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[9],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[9],auVar277,2);
                    *(longlong *)pauVar120[9] = auVar277._0_8_;
                    *(longlong *)(pauVar120[9] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[10],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[10],auVar277,2);
                    *(longlong *)pauVar120[10] = auVar277._0_8_;
                    *(longlong *)(pauVar120[10] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[0xb],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xb],auVar277,2);
                    *(longlong *)pauVar120[0xb] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xb] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[0xc],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xc],auVar277,2);
                    *(longlong *)pauVar120[0xc] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xc] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[0xd],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xd],auVar277,2);
                    *(longlong *)pauVar120[0xd] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xd] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar11,pauVar101[0xe],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xe],auVar277,2);
                    *(longlong *)pauVar120[0xe] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xe] + 8) = auVar277._8_8_;
                    pauVar105 = pauVar101 + 0xf;
                    pauVar101 = pauVar101 + 0x10;
                    auVar277 = FloatVectorMult(auVar11,*pauVar105,2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xf],auVar277,2);
                    *(longlong *)pauVar120[0xf] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xf] + 8) = auVar277._8_8_;
                    pauVar105 = pauVar106;
                    pauVar120 = pauVar120 + 0x10;
                  }
                }
              }
              for (; pauVar105 != pauVar99; pauVar105 = (undefined1 (*) [16])(*pauVar105 + 4)) {
                puVar92 = *pauVar101;
                pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                *(float *)*pauVar105 = *(float *)*pauVar105 + fVar124 * *(float *)puVar92;
              }
            }
            else {
              pauVar105 = pauVar109;
              if ((param_7 & 0x3fffffc0) != 0) {
                if (uVar122 == ((uint)pauVar101 & 0xff)) {
                  pauVar120 = pauVar109;
                  if (uVar122 != 0 && pauVar109 != pauVar104) {
                    do {
                      puVar92 = *pauVar101;
                      pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                      *(float *)*pauVar105 = *(float *)*pauVar105 + fVar124 * *(float *)puVar92;
                      puVar92 = *pauVar105;
                      pauVar105 = (undefined1 (*) [16])(puVar92 + 4);
                      pauVar120 = pauVar104;
                    } while (pauVar104 != (undefined1 (*) [16])(puVar92 + 4));
                  }
                  pauVar105 = pauVar97;
                  if (pauVar120 != pauVar97) {
                    auVar10._8_8_ = CONCAT44(fVar124,fVar124);
                    auVar10._0_8_ = CONCAT44(fVar124,fVar124);
                    do {
                      auVar277 = FloatVectorMult(auVar10,*pauVar101,2,0x20);
                      auVar279 = FloatVectorMult(auVar10,pauVar101[1],2,0x20);
                      auVar276 = FloatVectorAdd(*pauVar120,auVar277,2);
                      auVar279 = FloatVectorAdd(pauVar120[1],auVar279,2);
                      auVar277 = pauVar120[2];
                      *(longlong *)pauVar120[1] = auVar279._0_8_;
                      *(longlong *)(pauVar120[1] + 8) = auVar279._8_8_;
                      *(longlong *)*pauVar120 = auVar276._0_8_;
                      *(longlong *)(*pauVar120 + 8) = auVar276._8_8_;
                      auVar276 = FloatVectorMult(auVar10,pauVar101[2],2,0x20);
                      auVar279 = FloatVectorMult(auVar10,pauVar101[3],2,0x20);
                      auVar277 = FloatVectorAdd(auVar277,auVar276,2);
                      auVar276 = FloatVectorAdd(pauVar120[3],auVar279,2);
                      *(longlong *)pauVar120[3] = auVar276._0_8_;
                      *(longlong *)(pauVar120[3] + 8) = auVar276._8_8_;
                      *(longlong *)pauVar120[2] = auVar277._0_8_;
                      *(longlong *)(pauVar120[2] + 8) = auVar277._8_8_;
                      auVar277 = FloatVectorMult(auVar10,pauVar101[4],2,0x20);
                      auVar276 = FloatVectorMult(auVar10,pauVar101[5],2,0x20);
                      auVar277 = FloatVectorAdd(pauVar120[4],auVar277,2);
                      auVar276 = FloatVectorAdd(pauVar120[5],auVar276,2);
                      *(longlong *)pauVar120[5] = auVar276._0_8_;
                      *(longlong *)(pauVar120[5] + 8) = auVar276._8_8_;
                      *(longlong *)pauVar120[4] = auVar277._0_8_;
                      *(longlong *)(pauVar120[4] + 8) = auVar277._8_8_;
                      auVar277 = FloatVectorMult(auVar10,pauVar101[6],2,0x20);
                      auVar276 = FloatVectorMult(auVar10,pauVar101[7],2,0x20);
                      auVar277 = FloatVectorAdd(pauVar120[6],auVar277,2);
                      auVar276 = FloatVectorAdd(pauVar120[7],auVar276,2);
                      *(longlong *)pauVar120[7] = auVar276._0_8_;
                      *(longlong *)(pauVar120[7] + 8) = auVar276._8_8_;
                      *(longlong *)pauVar120[6] = auVar277._0_8_;
                      *(longlong *)(pauVar120[6] + 8) = auVar277._8_8_;
                      auVar277 = FloatVectorMult(auVar10,pauVar101[8],2,0x20);
                      auVar276 = FloatVectorMult(auVar10,pauVar101[9],2,0x20);
                      auVar277 = FloatVectorAdd(pauVar120[8],auVar277,2);
                      auVar276 = FloatVectorAdd(pauVar120[9],auVar276,2);
                      *(longlong *)pauVar120[9] = auVar276._0_8_;
                      *(longlong *)(pauVar120[9] + 8) = auVar276._8_8_;
                      *(longlong *)pauVar120[8] = auVar277._0_8_;
                      *(longlong *)(pauVar120[8] + 8) = auVar277._8_8_;
                      auVar277 = FloatVectorMult(auVar10,pauVar101[10],2,0x20);
                      auVar276 = FloatVectorMult(auVar10,pauVar101[0xb],2,0x20);
                      auVar277 = FloatVectorAdd(pauVar120[10],auVar277,2);
                      auVar276 = FloatVectorAdd(pauVar120[0xb],auVar276,2);
                      *(longlong *)pauVar120[0xb] = auVar276._0_8_;
                      *(longlong *)(pauVar120[0xb] + 8) = auVar276._8_8_;
                      *(longlong *)pauVar120[10] = auVar277._0_8_;
                      *(longlong *)(pauVar120[10] + 8) = auVar277._8_8_;
                      auVar277 = FloatVectorMult(auVar10,pauVar101[0xc],2,0x20);
                      auVar276 = FloatVectorMult(auVar10,pauVar101[0xd],2,0x20);
                      auVar277 = FloatVectorAdd(pauVar120[0xc],auVar277,2);
                      auVar276 = FloatVectorAdd(pauVar120[0xd],auVar276,2);
                      *(longlong *)pauVar120[0xd] = auVar276._0_8_;
                      *(longlong *)(pauVar120[0xd] + 8) = auVar276._8_8_;
                      *(longlong *)pauVar120[0xc] = auVar277._0_8_;
                      *(longlong *)(pauVar120[0xc] + 8) = auVar277._8_8_;
                      pauVar123 = pauVar101 + 0xe;
                      pauVar114 = pauVar101 + 0xf;
                      pauVar101 = pauVar101 + 0x10;
                      auVar277 = FloatVectorMult(auVar10,*pauVar123,2,0x20);
                      auVar276 = FloatVectorMult(auVar10,*pauVar114,2,0x20);
                      pauVar123 = pauVar120 + 0x10;
                      auVar277 = FloatVectorAdd(pauVar120[0xe],auVar277,2);
                      auVar276 = FloatVectorAdd(pauVar120[0xf],auVar276,2);
                      *(longlong *)pauVar120[0xf] = auVar276._0_8_;
                      *(longlong *)(pauVar120[0xf] + 8) = auVar276._8_8_;
                      *(longlong *)pauVar120[0xe] = auVar277._0_8_;
                      *(longlong *)(pauVar120[0xe] + 8) = auVar277._8_8_;
                      pauVar120 = pauVar123;
                    } while (pauVar123 != pauVar97);
                  }
                }
                else if (pauVar106 != pauVar109) {
                  auVar12._8_8_ = CONCAT44(fVar124,fVar124);
                  auVar12._0_8_ = CONCAT44(fVar124,fVar124);
                  pauVar120 = pauVar109;
                  do {
                    auVar277 = FloatVectorMult(auVar12,*pauVar101,2,0x20);
                    auVar279 = FloatVectorMult(auVar12,pauVar101[1],2,0x20);
                    auVar276 = FloatVectorAdd(*pauVar120,auVar277,2);
                    auVar279 = FloatVectorAdd(pauVar120[1],auVar279,2);
                    auVar277 = pauVar120[2];
                    *(longlong *)pauVar120[1] = auVar279._0_8_;
                    *(longlong *)(pauVar120[1] + 8) = auVar279._8_8_;
                    *(longlong *)*pauVar120 = auVar276._0_8_;
                    *(longlong *)(*pauVar120 + 8) = auVar276._8_8_;
                    auVar276 = FloatVectorMult(auVar12,pauVar101[2],2,0x20);
                    auVar279 = FloatVectorMult(auVar12,pauVar101[3],2,0x20);
                    auVar277 = FloatVectorAdd(auVar277,auVar276,2);
                    auVar276 = FloatVectorAdd(pauVar120[3],auVar279,2);
                    *(longlong *)pauVar120[3] = auVar276._0_8_;
                    *(longlong *)(pauVar120[3] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar120[2] = auVar277._0_8_;
                    *(longlong *)(pauVar120[2] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar12,pauVar101[4],2,0x20);
                    auVar276 = FloatVectorMult(auVar12,pauVar101[5],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[4],auVar277,2);
                    auVar276 = FloatVectorAdd(pauVar120[5],auVar276,2);
                    *(longlong *)pauVar120[5] = auVar276._0_8_;
                    *(longlong *)(pauVar120[5] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar120[4] = auVar277._0_8_;
                    *(longlong *)(pauVar120[4] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar12,pauVar101[6],2,0x20);
                    auVar276 = FloatVectorMult(auVar12,pauVar101[7],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[6],auVar277,2);
                    auVar276 = FloatVectorAdd(pauVar120[7],auVar276,2);
                    *(longlong *)pauVar120[7] = auVar276._0_8_;
                    *(longlong *)(pauVar120[7] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar120[6] = auVar277._0_8_;
                    *(longlong *)(pauVar120[6] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar12,pauVar101[8],2,0x20);
                    auVar276 = FloatVectorMult(auVar12,pauVar101[9],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[8],auVar277,2);
                    auVar276 = FloatVectorAdd(pauVar120[9],auVar276,2);
                    *(longlong *)pauVar120[9] = auVar276._0_8_;
                    *(longlong *)(pauVar120[9] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar120[8] = auVar277._0_8_;
                    *(longlong *)(pauVar120[8] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar12,pauVar101[10],2,0x20);
                    auVar276 = FloatVectorMult(auVar12,pauVar101[0xb],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[10],auVar277,2);
                    auVar276 = FloatVectorAdd(pauVar120[0xb],auVar276,2);
                    *(longlong *)pauVar120[0xb] = auVar276._0_8_;
                    *(longlong *)(pauVar120[0xb] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar120[10] = auVar277._0_8_;
                    *(longlong *)(pauVar120[10] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorMult(auVar12,pauVar101[0xc],2,0x20);
                    auVar276 = FloatVectorMult(auVar12,pauVar101[0xd],2,0x20);
                    auVar277 = FloatVectorAdd(pauVar120[0xc],auVar277,2);
                    auVar276 = FloatVectorAdd(pauVar120[0xd],auVar276,2);
                    *(longlong *)pauVar120[0xd] = auVar276._0_8_;
                    *(longlong *)(pauVar120[0xd] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar120[0xc] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xc] + 8) = auVar277._8_8_;
                    pauVar105 = pauVar101 + 0xe;
                    pauVar123 = pauVar101 + 0xf;
                    pauVar101 = pauVar101 + 0x10;
                    auVar277 = FloatVectorMult(auVar12,*pauVar105,2,0x20);
                    auVar276 = FloatVectorMult(auVar12,*pauVar123,2,0x20);
                    pauVar123 = pauVar120 + 0x10;
                    auVar277 = FloatVectorAdd(pauVar120[0xe],auVar277,2);
                    auVar276 = FloatVectorAdd(pauVar120[0xf],auVar276,2);
                    *(longlong *)pauVar120[0xf] = auVar276._0_8_;
                    *(longlong *)(pauVar120[0xf] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar120[0xe] = auVar277._0_8_;
                    *(longlong *)(pauVar120[0xe] + 8) = auVar277._8_8_;
                    pauVar120 = pauVar123;
                    pauVar105 = pauVar106;
                  } while (pauVar123 != pauVar106);
                }
              }
              for (; pauVar105 != pauVar99; pauVar105 = (undefined1 (*) [16])(*pauVar105 + 4)) {
                puVar92 = *pauVar101;
                pauVar101 = (undefined1 (*) [16])(*pauVar101 + 4);
                *(float *)*pauVar105 = *(float *)*pauVar105 + fVar124 * *(float *)puVar92;
              }
            }
            iVar110 = iVar110 + 1;
          } while (iVar110 != iVar94);
        }
        uVar118 = uVar118 + 1;
      } while (uVar118 != uVar121);
    }
  }
  else {
    iVar94 = *(int *)(param_4 + 0xa4) + 1;
    iVar94 = iVar94 * iVar94;
    if (iVar94 != 0) {
      uVar118 = param_7 & 0x3fffffc0;
      local_84 = 0;
      do {
        if (uVar121 != 0) {
          uVar122 = 0;
          do {
            piVar95 = (int *)*param_5;
            if (piVar95 == (int *)0x0) {
              if (param_5[1] == 0) {
                if (param_5[2] == 0) {
                  iVar98 = 0;
                }
                else {
                  iVar98 = *(int *)(param_5[2] + uVar122 * 4);
                }
              }
              else {
                iVar98 = param_5[1] + uVar122 * 4;
              }
            }
            else {
              iVar98 = *piVar95 + piVar95[2] * uVar122 * 4;
            }
            pauVar109 = (undefined1 (*) [16])(iVar98 + param_6 * 4);
            pauVar104 = (undefined1 (*) [16])(*pauVar109 + param_7 * 4);
            pauVar106 = (undefined1 (*) [16])
                        (*(int *)(param_4 + 0x94) +
                        *(int *)(param_4 + 0x9c) * (uVar122 + local_84 * uVar121) * 4);
            if (cVar93 == '\0') {
              pauVar99 = pauVar109;
              if ((param_7 & 0x3fffffc0) != 0) {
                uVar96 = (uint)pauVar109 & 0xff;
                if (uVar96 == ((uint)pauVar106 & 0xff)) {
                  pauVar97 = (undefined1 (*) [16])0x0;
                  if (uVar96 != 0) {
                    pauVar97 = (undefined1 (*) [16])((uint)(pauVar109 + 0x10) & 0xffffff00);
                  }
                  if (uVar96 != 0 && pauVar109 != pauVar97) {
                    do {
                      puVar92 = *pauVar106;
                      pauVar106 = (undefined1 (*) [16])(*pauVar106 + 4);
                      *(float *)*pauVar109 = *(float *)*pauVar109 + *(float *)puVar92;
                      pauVar109 = (undefined1 (*) [16])(*pauVar109 + 4);
                    } while (pauVar97 != pauVar109);
                    if (pauVar97 != (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00))
                    goto LAB_004456a0;
                  }
                  else {
                    pauVar97 = pauVar109;
                    if (pauVar109 != (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00)) {
LAB_004456a0:
                      do {
                        pauVar99 = (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00);
                        auVar277 = FloatVectorAdd(*pauVar97,*pauVar106,2);
                        *(longlong *)*pauVar97 = auVar277._0_8_;
                        *(longlong *)(*pauVar97 + 8) = auVar277._8_8_;
                        auVar276 = FloatVectorAdd(pauVar97[1],pauVar106[1],2);
                        auVar277 = pauVar97[2];
                        *(longlong *)pauVar97[1] = auVar276._0_8_;
                        *(longlong *)(pauVar97[1] + 8) = auVar276._8_8_;
                        auVar277 = FloatVectorAdd(auVar277,pauVar106[2],2);
                        *(longlong *)pauVar97[2] = auVar277._0_8_;
                        *(longlong *)(pauVar97[2] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[3],pauVar106[3],2);
                        *(longlong *)pauVar97[3] = auVar277._0_8_;
                        *(longlong *)(pauVar97[3] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[4],pauVar106[4],2);
                        *(longlong *)pauVar97[4] = auVar277._0_8_;
                        *(longlong *)(pauVar97[4] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[5],pauVar106[5],2);
                        *(longlong *)pauVar97[5] = auVar277._0_8_;
                        *(longlong *)(pauVar97[5] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[6],pauVar106[6],2);
                        *(longlong *)pauVar97[6] = auVar277._0_8_;
                        *(longlong *)(pauVar97[6] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[7],pauVar106[7],2);
                        *(longlong *)pauVar97[7] = auVar277._0_8_;
                        *(longlong *)(pauVar97[7] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[8],pauVar106[8],2);
                        *(longlong *)pauVar97[8] = auVar277._0_8_;
                        *(longlong *)(pauVar97[8] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[9],pauVar106[9],2);
                        *(longlong *)pauVar97[9] = auVar277._0_8_;
                        *(longlong *)(pauVar97[9] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[10],pauVar106[10],2);
                        *(longlong *)pauVar97[10] = auVar277._0_8_;
                        *(longlong *)(pauVar97[10] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[0xb],pauVar106[0xb],2);
                        *(longlong *)pauVar97[0xb] = auVar277._0_8_;
                        *(longlong *)(pauVar97[0xb] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[0xc],pauVar106[0xc],2);
                        *(longlong *)pauVar97[0xc] = auVar277._0_8_;
                        *(longlong *)(pauVar97[0xc] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[0xd],pauVar106[0xd],2);
                        *(longlong *)pauVar97[0xd] = auVar277._0_8_;
                        *(longlong *)(pauVar97[0xd] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar97[0xe],pauVar106[0xe],2);
                        *(longlong *)pauVar97[0xe] = auVar277._0_8_;
                        *(longlong *)(pauVar97[0xe] + 8) = auVar277._8_8_;
                        pauVar109 = pauVar106 + 0xf;
                        pauVar106 = pauVar106 + 0x10;
                        pauVar101 = pauVar97 + 0x10;
                        auVar277 = FloatVectorAdd(pauVar97[0xf],*pauVar109,2);
                        *(longlong *)pauVar97[0xf] = auVar277._0_8_;
                        *(longlong *)(pauVar97[0xf] + 8) = auVar277._8_8_;
                        pauVar97 = pauVar101;
                      } while (pauVar101 != pauVar99);
                      goto joined_r0x00445b6c;
                    }
                  }
                  pauVar99 = (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00);
                }
                else if (uVar118 != 0) {
                  pauVar99 = (undefined1 (*) [16])(*pauVar109 + uVar118 * 4);
                  do {
                    auVar277 = FloatVectorAdd(*pauVar109,*pauVar106,2);
                    *(longlong *)*pauVar109 = auVar277._0_8_;
                    *(longlong *)(*pauVar109 + 8) = auVar277._8_8_;
                    auVar276 = FloatVectorAdd(pauVar109[1],pauVar106[1],2);
                    auVar277 = pauVar109[2];
                    *(longlong *)pauVar109[1] = auVar276._0_8_;
                    *(longlong *)(pauVar109[1] + 8) = auVar276._8_8_;
                    auVar277 = FloatVectorAdd(auVar277,pauVar106[2],2);
                    *(longlong *)pauVar109[2] = auVar277._0_8_;
                    *(longlong *)(pauVar109[2] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[3],pauVar106[3],2);
                    *(longlong *)pauVar109[3] = auVar277._0_8_;
                    *(longlong *)(pauVar109[3] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[4],pauVar106[4],2);
                    *(longlong *)pauVar109[4] = auVar277._0_8_;
                    *(longlong *)(pauVar109[4] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[5],pauVar106[5],2);
                    *(longlong *)pauVar109[5] = auVar277._0_8_;
                    *(longlong *)(pauVar109[5] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[6],pauVar106[6],2);
                    *(longlong *)pauVar109[6] = auVar277._0_8_;
                    *(longlong *)(pauVar109[6] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[7],pauVar106[7],2);
                    *(longlong *)pauVar109[7] = auVar277._0_8_;
                    *(longlong *)(pauVar109[7] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[8],pauVar106[8],2);
                    *(longlong *)pauVar109[8] = auVar277._0_8_;
                    *(longlong *)(pauVar109[8] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[9],pauVar106[9],2);
                    *(longlong *)pauVar109[9] = auVar277._0_8_;
                    *(longlong *)(pauVar109[9] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[10],pauVar106[10],2);
                    *(longlong *)pauVar109[10] = auVar277._0_8_;
                    *(longlong *)(pauVar109[10] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[0xb],pauVar106[0xb],2);
                    *(longlong *)pauVar109[0xb] = auVar277._0_8_;
                    *(longlong *)(pauVar109[0xb] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[0xc],pauVar106[0xc],2);
                    *(longlong *)pauVar109[0xc] = auVar277._0_8_;
                    *(longlong *)(pauVar109[0xc] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[0xd],pauVar106[0xd],2);
                    *(longlong *)pauVar109[0xd] = auVar277._0_8_;
                    *(longlong *)(pauVar109[0xd] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar109[0xe],pauVar106[0xe],2);
                    *(longlong *)pauVar109[0xe] = auVar277._0_8_;
                    *(longlong *)(pauVar109[0xe] + 8) = auVar277._8_8_;
                    pauVar97 = pauVar106 + 0xf;
                    pauVar106 = pauVar106 + 0x10;
                    pauVar101 = pauVar109 + 0x10;
                    auVar277 = FloatVectorAdd(pauVar109[0xf],*pauVar97,2);
                    *(longlong *)pauVar109[0xf] = auVar277._0_8_;
                    *(longlong *)(pauVar109[0xf] + 8) = auVar277._8_8_;
                    pauVar109 = pauVar101;
                  } while (pauVar101 != pauVar99);
                }
              }
joined_r0x00445b6c:
              for (; pauVar99 != pauVar104; pauVar99 = (undefined1 (*) [16])(*pauVar99 + 4)) {
                puVar92 = *pauVar106;
                pauVar106 = (undefined1 (*) [16])(*pauVar106 + 4);
                *(float *)*pauVar99 = *(float *)*pauVar99 + *(float *)puVar92;
              }
            }
            else {
              if ((param_7 & 0x3fffffc0) != 0) {
                uVar96 = (uint)pauVar109 & 0xff;
                if (uVar96 == ((uint)pauVar106 & 0xff)) {
                  pauVar99 = (undefined1 (*) [16])0x0;
                  if (uVar96 != 0) {
                    pauVar99 = (undefined1 (*) [16])((uint)(pauVar109 + 0x10) & 0xffffff00);
                  }
                  if (uVar96 != 0 && pauVar109 != pauVar99) {
                    do {
                      puVar92 = *pauVar106;
                      pauVar106 = (undefined1 (*) [16])(*pauVar106 + 4);
                      *(float *)*pauVar109 = *(float *)*pauVar109 + *(float *)puVar92;
                      pauVar109 = (undefined1 (*) [16])(*pauVar109 + 4);
                    } while (pauVar99 != pauVar109);
                    pauVar109 = pauVar99;
                    if (pauVar99 != (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00))
                    goto LAB_004454c0;
                  }
                  else {
                    pauVar99 = pauVar109;
                    if (pauVar109 != (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00)) {
LAB_004454c0:
                      do {
                        pauVar109 = (undefined1 (*) [16])((uint)pauVar104 & 0xffffff00);
                        auVar276 = FloatVectorAdd(*pauVar99,*pauVar106,2);
                        auVar279 = FloatVectorAdd(pauVar99[1],pauVar106[1],2);
                        auVar277 = pauVar99[2];
                        *(longlong *)pauVar99[1] = auVar279._0_8_;
                        *(longlong *)(pauVar99[1] + 8) = auVar279._8_8_;
                        *(longlong *)*pauVar99 = auVar276._0_8_;
                        *(longlong *)(*pauVar99 + 8) = auVar276._8_8_;
                        auVar276 = FloatVectorAdd(auVar277,pauVar106[2],2);
                        auVar279 = FloatVectorAdd(pauVar99[3],pauVar106[3],2);
                        auVar277 = pauVar99[4];
                        *(longlong *)pauVar99[3] = auVar279._0_8_;
                        *(longlong *)(pauVar99[3] + 8) = auVar279._8_8_;
                        *(longlong *)pauVar99[2] = auVar276._0_8_;
                        *(longlong *)(pauVar99[2] + 8) = auVar276._8_8_;
                        auVar277 = FloatVectorAdd(auVar277,pauVar106[4],2);
                        auVar276 = FloatVectorAdd(pauVar99[5],pauVar106[5],2);
                        *(longlong *)pauVar99[5] = auVar276._0_8_;
                        *(longlong *)(pauVar99[5] + 8) = auVar276._8_8_;
                        *(longlong *)pauVar99[4] = auVar277._0_8_;
                        *(longlong *)(pauVar99[4] + 8) = auVar277._8_8_;
                        auVar276 = FloatVectorAdd(pauVar99[6],pauVar106[6],2);
                        auVar277 = FloatVectorAdd(pauVar99[7],pauVar106[7],2);
                        *(longlong *)pauVar99[7] = auVar277._0_8_;
                        *(longlong *)(pauVar99[7] + 8) = auVar277._8_8_;
                        *(longlong *)pauVar99[6] = auVar276._0_8_;
                        *(longlong *)(pauVar99[6] + 8) = auVar276._8_8_;
                        auVar277 = FloatVectorAdd(pauVar99[8],pauVar106[8],2);
                        auVar276 = FloatVectorAdd(pauVar99[9],pauVar106[9],2);
                        *(longlong *)pauVar99[9] = auVar276._0_8_;
                        *(longlong *)(pauVar99[9] + 8) = auVar276._8_8_;
                        *(longlong *)pauVar99[8] = auVar277._0_8_;
                        *(longlong *)(pauVar99[8] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar99[10],pauVar106[10],2);
                        auVar276 = FloatVectorAdd(pauVar99[0xb],pauVar106[0xb],2);
                        *(longlong *)pauVar99[0xb] = auVar276._0_8_;
                        *(longlong *)(pauVar99[0xb] + 8) = auVar276._8_8_;
                        *(longlong *)pauVar99[10] = auVar277._0_8_;
                        *(longlong *)(pauVar99[10] + 8) = auVar277._8_8_;
                        auVar277 = FloatVectorAdd(pauVar99[0xc],pauVar106[0xc],2);
                        auVar276 = FloatVectorAdd(pauVar99[0xd],pauVar106[0xd],2);
                        *(longlong *)pauVar99[0xd] = auVar276._0_8_;
                        *(longlong *)(pauVar99[0xd] + 8) = auVar276._8_8_;
                        *(longlong *)pauVar99[0xc] = auVar277._0_8_;
                        *(longlong *)(pauVar99[0xc] + 8) = auVar277._8_8_;
                        pauVar97 = pauVar106 + 0xe;
                        pauVar101 = pauVar106 + 0xf;
                        pauVar106 = pauVar106 + 0x10;
                        auVar277 = FloatVectorAdd(pauVar99[0xe],*pauVar97,2);
                        pauVar97 = pauVar99 + 0x10;
                        auVar276 = FloatVectorAdd(pauVar99[0xf],*pauVar101,2);
                        *(longlong *)pauVar99[0xf] = auVar276._0_8_;
                        *(longlong *)(pauVar99[0xf] + 8) = auVar276._8_8_;
                        *(longlong *)pauVar99[0xe] = auVar277._0_8_;
                        *(longlong *)(pauVar99[0xe] + 8) = auVar277._8_8_;
                        pauVar99 = pauVar97;
                      } while (pauVar97 != pauVar109);
                    }
                  }
                }
                else if (uVar118 != 0) {
                  puVar92 = *pauVar109;
                  pauVar99 = pauVar109;
                  do {
                    auVar276 = FloatVectorAdd(*pauVar99,*pauVar106,2);
                    auVar279 = FloatVectorAdd(pauVar99[1],pauVar106[1],2);
                    auVar277 = pauVar99[2];
                    *(longlong *)pauVar99[1] = auVar279._0_8_;
                    *(longlong *)(pauVar99[1] + 8) = auVar279._8_8_;
                    *(longlong *)*pauVar99 = auVar276._0_8_;
                    *(longlong *)(*pauVar99 + 8) = auVar276._8_8_;
                    auVar276 = FloatVectorAdd(auVar277,pauVar106[2],2);
                    auVar279 = FloatVectorAdd(pauVar99[3],pauVar106[3],2);
                    auVar277 = pauVar99[4];
                    *(longlong *)pauVar99[3] = auVar279._0_8_;
                    *(longlong *)(pauVar99[3] + 8) = auVar279._8_8_;
                    *(longlong *)pauVar99[2] = auVar276._0_8_;
                    *(longlong *)(pauVar99[2] + 8) = auVar276._8_8_;
                    auVar277 = FloatVectorAdd(auVar277,pauVar106[4],2);
                    auVar276 = FloatVectorAdd(pauVar99[5],pauVar106[5],2);
                    *(longlong *)pauVar99[5] = auVar276._0_8_;
                    *(longlong *)(pauVar99[5] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar99[4] = auVar277._0_8_;
                    *(longlong *)(pauVar99[4] + 8) = auVar277._8_8_;
                    auVar276 = FloatVectorAdd(pauVar99[6],pauVar106[6],2);
                    auVar277 = FloatVectorAdd(pauVar99[7],pauVar106[7],2);
                    *(longlong *)pauVar99[7] = auVar277._0_8_;
                    *(longlong *)(pauVar99[7] + 8) = auVar277._8_8_;
                    *(longlong *)pauVar99[6] = auVar276._0_8_;
                    *(longlong *)(pauVar99[6] + 8) = auVar276._8_8_;
                    auVar277 = FloatVectorAdd(pauVar99[8],pauVar106[8],2);
                    auVar276 = FloatVectorAdd(pauVar99[9],pauVar106[9],2);
                    *(longlong *)pauVar99[9] = auVar276._0_8_;
                    *(longlong *)(pauVar99[9] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar99[8] = auVar277._0_8_;
                    *(longlong *)(pauVar99[8] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar99[10],pauVar106[10],2);
                    auVar276 = FloatVectorAdd(pauVar99[0xb],pauVar106[0xb],2);
                    *(longlong *)pauVar99[0xb] = auVar276._0_8_;
                    *(longlong *)(pauVar99[0xb] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar99[10] = auVar277._0_8_;
                    *(longlong *)(pauVar99[10] + 8) = auVar277._8_8_;
                    auVar277 = FloatVectorAdd(pauVar99[0xc],pauVar106[0xc],2);
                    auVar276 = FloatVectorAdd(pauVar99[0xd],pauVar106[0xd],2);
                    *(longlong *)pauVar99[0xd] = auVar276._0_8_;
                    *(longlong *)(pauVar99[0xd] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar99[0xc] = auVar277._0_8_;
                    *(longlong *)(pauVar99[0xc] + 8) = auVar277._8_8_;
                    pauVar109 = pauVar106 + 0xe;
                    pauVar101 = pauVar106 + 0xf;
                    pauVar106 = pauVar106 + 0x10;
                    auVar277 = FloatVectorAdd(pauVar99[0xe],*pauVar109,2);
                    pauVar97 = pauVar99 + 0x10;
                    auVar276 = FloatVectorAdd(pauVar99[0xf],*pauVar101,2);
                    *(longlong *)pauVar99[0xf] = auVar276._0_8_;
                    *(longlong *)(pauVar99[0xf] + 8) = auVar276._8_8_;
                    *(longlong *)pauVar99[0xe] = auVar277._0_8_;
                    *(longlong *)(pauVar99[0xe] + 8) = auVar277._8_8_;
                    pauVar99 = pauVar97;
                    pauVar109 = (undefined1 (*) [16])(puVar92 + uVar118 * 4);
                  } while (pauVar97 != (undefined1 (*) [16])(puVar92 + uVar118 * 4));
                }
              }
              for (; pauVar109 != pauVar104; pauVar109 = (undefined1 (*) [16])(*pauVar109 + 4)) {
                puVar92 = *pauVar106;
                pauVar106 = (undefined1 (*) [16])(*pauVar106 + 4);
                *(float *)*pauVar109 = *(float *)*pauVar109 + *(float *)puVar92;
              }
            }
            uVar122 = uVar122 + 1;
          } while (uVar122 != uVar121);
        }
        local_84 = local_84 + 1;
      } while (local_84 != iVar94);
    }
  }
  return;
}


