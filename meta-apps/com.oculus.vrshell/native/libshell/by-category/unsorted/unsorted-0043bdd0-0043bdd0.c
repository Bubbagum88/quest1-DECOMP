// unsorted part 40 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0043bdd0  FUN_0043bdd0  [none]

// ==== 0043bdd0  FUN_0043bdd0  size=9144

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0043bdd0(undefined4 param_1,undefined4 param_2,float *param_3,uint *param_4,int param_5,
                 int *param_6,int param_7,uint param_8,int param_9,float param_10)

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
  undefined1 *puVar75;
  char cVar76;
  undefined1 auVar77 [12];
  uint uVar78;
  int iVar79;
  float *pfVar80;
  float *pfVar81;
  undefined1 (*pauVar82) [16];
  uint uVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  undefined1 (*pauVar87) [16];
  undefined1 (*pauVar88) [16];
  undefined1 (*pauVar89) [16];
  uint uVar90;
  uint uVar91;
  float *pfVar92;
  float *pfVar93;
  float *pfVar94;
  int iVar95;
  int iVar96;
  uint uVar97;
  float *pfVar98;
  uint uVar99;
  int iVar100;
  uint in_fpscr;
  float fVar101;
  float fVar102;
  float fVar103;
  undefined4 in_s5;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float in_s11;
  float fVar108;
  float fVar137;
  undefined1 in_q3 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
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
  undefined1 in_q5 [16];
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
  undefined1 in_q6 [16];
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
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  int local_7c;
  
  cVar76 = DAT_006ec9df;
  auVar218._4_12_ = in_q3._4_12_;
  auVar218._0_4_ = *param_3;
  fVar105 = param_3[1];
  if (auVar218._0_4_ == fVar105) {
    if (auVar218._0_4_ == 1.0) {
      if (param_9 != 0) {
        iVar86 = 0;
        do {
          memcpy((void *)(*param_4 + param_5 * 4 + iVar86 * param_4[2] * 4),
                 (void *)(*param_6 + param_7 * 4 + iVar86 * param_6[2] * 4),param_8 << 2);
          iVar86 = iVar86 + 1;
        } while (param_9 != iVar86);
      }
    }
    else if (param_9 != 0) {
      uVar78 = param_8 & 0x3fffffc0;
      iVar95 = 0;
      iVar86 = 0;
      do {
        uVar97 = param_4[2];
        uVar99 = *param_4;
        fVar105 = *param_3;
        pauVar89 = (undefined1 (*) [16])(*param_6 + param_7 * 4 + iVar86 * param_6[2] * 4);
        pfVar81 = (float *)(uVar99 + param_5 * 4 + uVar97 * iVar86 * 4);
        pfVar80 = pfVar81 + param_8;
        if (cVar76 == '\0') {
          pfVar92 = pfVar81;
          if ((param_8 & 0x3fffffc0) != 0) {
            auVar221._8_8_ = CONCAT44(fVar105,fVar105);
            auVar221._0_8_ = CONCAT44(fVar105,fVar105);
            uVar91 = (uint)pfVar81 & 0xff;
            if (uVar91 == ((uint)pauVar89 & 0xff)) {
              pfVar93 = (float *)0x0;
              if (uVar91 != 0) {
                pfVar93 = (float *)((uint)(pfVar81 + 0x40) & 0xffffff00);
              }
              if (uVar91 != 0 && pfVar81 != pfVar93) {
                do {
                  puVar75 = *pauVar89;
                  pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
                  *pfVar81 = fVar105 * *(float *)puVar75;
                  pfVar81 = pfVar81 + 1;
                } while (pfVar93 != pfVar81);
                if (pfVar93 == (float *)((uint)pfVar80 & 0xffffff00)) goto LAB_0043cc9c;
              }
              else {
                pfVar93 = pfVar81;
                if (pfVar81 == (float *)((uint)pfVar80 & 0xffffff00)) {
LAB_0043cc9c:
                  pfVar92 = (float *)((uint)pfVar80 & 0xffffff00);
                  goto LAB_0043cfa4;
                }
              }
              do {
                pfVar92 = (float *)((uint)pfVar80 & 0xffffff00);
                auVar218 = FloatVectorMult(auVar221,*pauVar89,2,0x20);
                *(longlong *)pfVar93 = auVar218._0_8_;
                *(longlong *)(pfVar93 + 2) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[1],2,0x20);
                *(longlong *)(pfVar93 + 4) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 6) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[2],2,0x20);
                *(longlong *)(pfVar93 + 8) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 10) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[3],2,0x20);
                *(longlong *)(pfVar93 + 0xc) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0xe) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[4],2,0x20);
                *(longlong *)(pfVar93 + 0x10) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x12) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[5],2,0x20);
                *(longlong *)(pfVar93 + 0x14) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x16) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[6],2,0x20);
                *(longlong *)(pfVar93 + 0x18) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x1a) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[7],2,0x20);
                *(longlong *)(pfVar93 + 0x1c) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x1e) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[8],2,0x20);
                *(longlong *)(pfVar93 + 0x20) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x22) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[9],2,0x20);
                *(longlong *)(pfVar93 + 0x24) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x26) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[10],2,0x20);
                *(longlong *)(pfVar93 + 0x28) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x2a) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[0xb],2,0x20);
                *(longlong *)(pfVar93 + 0x2c) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x2e) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[0xc],2,0x20);
                *(longlong *)(pfVar93 + 0x30) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x32) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[0xd],2,0x20);
                *(longlong *)(pfVar93 + 0x34) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x36) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[0xe],2,0x20);
                *(longlong *)(pfVar93 + 0x38) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x3a) = auVar218._8_8_;
                pauVar88 = pauVar89 + 0xf;
                pauVar89 = pauVar89 + 0x10;
                pfVar81 = pfVar93 + 0x40;
                auVar218 = FloatVectorMult(auVar221,*pauVar88,2,0x20);
                *(longlong *)(pfVar93 + 0x3c) = auVar218._0_8_;
                *(longlong *)(pfVar93 + 0x3e) = auVar218._8_8_;
                pfVar93 = pfVar81;
              } while (pfVar81 != pfVar92);
            }
            else if (uVar78 != 0) {
              pfVar92 = pfVar81 + uVar78;
              do {
                auVar218 = FloatVectorMult(auVar221,*pauVar89,2,0x20);
                *(longlong *)pfVar81 = auVar218._0_8_;
                *(longlong *)(pfVar81 + 2) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[1],2,0x20);
                *(longlong *)(pfVar81 + 4) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 6) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[2],2,0x20);
                *(longlong *)(pfVar81 + 8) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 10) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[3],2,0x20);
                *(longlong *)(pfVar81 + 0xc) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0xe) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[4],2,0x20);
                *(longlong *)(pfVar81 + 0x10) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x12) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[5],2,0x20);
                *(longlong *)(pfVar81 + 0x14) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x16) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[6],2,0x20);
                *(longlong *)(pfVar81 + 0x18) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x1a) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[7],2,0x20);
                *(longlong *)(pfVar81 + 0x1c) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x1e) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[8],2,0x20);
                *(longlong *)(pfVar81 + 0x20) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x22) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[9],2,0x20);
                *(longlong *)(pfVar81 + 0x24) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x26) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[10],2,0x20);
                *(longlong *)(pfVar81 + 0x28) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x2a) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[0xb],2,0x20);
                *(longlong *)(pfVar81 + 0x2c) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x2e) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[0xc],2,0x20);
                *(longlong *)(pfVar81 + 0x30) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x32) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[0xd],2,0x20);
                *(longlong *)(pfVar81 + 0x34) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x36) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar221,pauVar89[0xe],2,0x20);
                *(longlong *)(pfVar81 + 0x38) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x3a) = auVar218._8_8_;
                pauVar88 = pauVar89 + 0xf;
                pauVar89 = pauVar89 + 0x10;
                pfVar93 = pfVar81 + 0x40;
                auVar218 = FloatVectorMult(auVar221,*pauVar88,2,0x20);
                *(longlong *)(pfVar81 + 0x3c) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x3e) = auVar218._8_8_;
                pfVar81 = pfVar93;
              } while (pfVar93 != pfVar92);
            }
          }
LAB_0043cfa4:
          if (pfVar92 != pfVar80) {
            iVar84 = (uVar97 * iVar95 - (int)pfVar92) + uVar99 + (param_8 + param_5) * 4;
            do {
              puVar75 = *pauVar89;
              iVar84 = iVar84 + -4;
              pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
              *pfVar92 = fVar105 * *(float *)puVar75;
              pfVar92 = pfVar92 + 1;
            } while (iVar84 != 0);
          }
        }
        else {
          if ((param_8 & 0x3fffffc0) != 0) {
            uVar91 = (uint)pfVar81 & 0xff;
            if (uVar91 == ((uint)pauVar89 & 0xff)) {
              pfVar92 = (float *)0x0;
              if (uVar91 != 0) {
                pfVar92 = (float *)((uint)(pfVar81 + 0x40) & 0xffffff00);
              }
              if (uVar91 != 0 && pfVar81 != pfVar92) {
                do {
                  puVar75 = *pauVar89;
                  pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
                  *pfVar81 = fVar105 * *(float *)puVar75;
                  pfVar81 = pfVar81 + 1;
                } while (pfVar92 != pfVar81);
                pfVar81 = pfVar92;
                if (pfVar92 != (float *)((uint)pfVar80 & 0xffffff00)) goto LAB_0043c9b8;
              }
              else {
                pfVar92 = pfVar81;
                if (pfVar81 != (float *)((uint)pfVar80 & 0xffffff00)) {
LAB_0043c9b8:
                  pfVar81 = (float *)((uint)pfVar80 & 0xffffff00);
                  auVar220._8_8_ = CONCAT44(fVar105,fVar105);
                  auVar220._0_8_ = CONCAT44(fVar105,fVar105);
                  do {
                    auVar218 = FloatVectorMult(auVar220,pauVar89[1],2,0x20);
                    auVar221 = FloatVectorMult(auVar220,*pauVar89,2,0x20);
                    *(longlong *)(pfVar92 + 4) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 6) = auVar218._8_8_;
                    *(longlong *)pfVar92 = auVar221._0_8_;
                    *(longlong *)(pfVar92 + 2) = auVar221._8_8_;
                    auVar221 = FloatVectorMult(auVar220,pauVar89[2],2,0x20);
                    auVar218 = FloatVectorMult(auVar220,pauVar89[3],2,0x20);
                    *(longlong *)(pfVar92 + 8) = auVar221._0_8_;
                    *(longlong *)(pfVar92 + 10) = auVar221._8_8_;
                    *(longlong *)(pfVar92 + 0xc) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 0xe) = auVar218._8_8_;
                    auVar218 = FloatVectorMult(auVar220,pauVar89[5],2,0x20);
                    auVar221 = FloatVectorMult(auVar220,pauVar89[4],2,0x20);
                    *(longlong *)(pfVar92 + 0x14) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 0x16) = auVar218._8_8_;
                    *(longlong *)(pfVar92 + 0x10) = auVar221._0_8_;
                    *(longlong *)(pfVar92 + 0x12) = auVar221._8_8_;
                    auVar218 = FloatVectorMult(auVar220,pauVar89[7],2,0x20);
                    auVar221 = FloatVectorMult(auVar220,pauVar89[6],2,0x20);
                    *(longlong *)(pfVar92 + 0x1c) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 0x1e) = auVar218._8_8_;
                    *(longlong *)(pfVar92 + 0x18) = auVar221._0_8_;
                    *(longlong *)(pfVar92 + 0x1a) = auVar221._8_8_;
                    auVar218 = FloatVectorMult(auVar220,pauVar89[9],2,0x20);
                    auVar221 = FloatVectorMult(auVar220,pauVar89[8],2,0x20);
                    *(longlong *)(pfVar92 + 0x24) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 0x26) = auVar218._8_8_;
                    *(longlong *)(pfVar92 + 0x20) = auVar221._0_8_;
                    *(longlong *)(pfVar92 + 0x22) = auVar221._8_8_;
                    auVar218 = FloatVectorMult(auVar220,pauVar89[0xb],2,0x20);
                    auVar221 = FloatVectorMult(auVar220,pauVar89[10],2,0x20);
                    *(longlong *)(pfVar92 + 0x2c) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 0x2e) = auVar218._8_8_;
                    *(longlong *)(pfVar92 + 0x28) = auVar221._0_8_;
                    *(longlong *)(pfVar92 + 0x2a) = auVar221._8_8_;
                    auVar218 = FloatVectorMult(auVar220,pauVar89[0xd],2,0x20);
                    auVar221 = FloatVectorMult(auVar220,pauVar89[0xc],2,0x20);
                    *(longlong *)(pfVar92 + 0x34) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 0x36) = auVar218._8_8_;
                    *(longlong *)(pfVar92 + 0x30) = auVar221._0_8_;
                    *(longlong *)(pfVar92 + 0x32) = auVar221._8_8_;
                    pauVar88 = pauVar89 + 0xf;
                    pauVar87 = pauVar89 + 0xe;
                    pauVar89 = pauVar89 + 0x10;
                    auVar218 = FloatVectorMult(auVar220,*pauVar88,2,0x20);
                    auVar221 = FloatVectorMult(auVar220,*pauVar87,2,0x20);
                    *(longlong *)(pfVar92 + 0x3c) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 0x3e) = auVar218._8_8_;
                    pfVar93 = pfVar92 + 0x40;
                    *(longlong *)(pfVar92 + 0x38) = auVar221._0_8_;
                    *(longlong *)(pfVar92 + 0x3a) = auVar221._8_8_;
                    pfVar92 = pfVar93;
                  } while (pfVar93 != pfVar81);
                }
              }
            }
            else if (uVar78 != 0) {
              auVar216._8_8_ = CONCAT44(fVar105,fVar105);
              auVar216._0_8_ = CONCAT44(fVar105,fVar105);
              pfVar93 = pfVar81 + uVar78;
              pfVar92 = pfVar81;
              do {
                auVar218 = FloatVectorMult(auVar216,pauVar89[1],2,0x20);
                auVar221 = FloatVectorMult(auVar216,*pauVar89,2,0x20);
                *(longlong *)(pfVar92 + 4) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 6) = auVar218._8_8_;
                *(longlong *)pfVar92 = auVar221._0_8_;
                *(longlong *)(pfVar92 + 2) = auVar221._8_8_;
                auVar221 = FloatVectorMult(auVar216,pauVar89[2],2,0x20);
                auVar218 = FloatVectorMult(auVar216,pauVar89[3],2,0x20);
                *(longlong *)(pfVar92 + 8) = auVar221._0_8_;
                *(longlong *)(pfVar92 + 10) = auVar221._8_8_;
                *(longlong *)(pfVar92 + 0xc) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 0xe) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar216,pauVar89[5],2,0x20);
                auVar221 = FloatVectorMult(auVar216,pauVar89[4],2,0x20);
                *(longlong *)(pfVar92 + 0x14) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 0x16) = auVar218._8_8_;
                *(longlong *)(pfVar92 + 0x10) = auVar221._0_8_;
                *(longlong *)(pfVar92 + 0x12) = auVar221._8_8_;
                auVar218 = FloatVectorMult(auVar216,pauVar89[7],2,0x20);
                auVar221 = FloatVectorMult(auVar216,pauVar89[6],2,0x20);
                *(longlong *)(pfVar92 + 0x1c) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 0x1e) = auVar218._8_8_;
                *(longlong *)(pfVar92 + 0x18) = auVar221._0_8_;
                *(longlong *)(pfVar92 + 0x1a) = auVar221._8_8_;
                auVar218 = FloatVectorMult(auVar216,pauVar89[9],2,0x20);
                auVar221 = FloatVectorMult(auVar216,pauVar89[8],2,0x20);
                *(longlong *)(pfVar92 + 0x24) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 0x26) = auVar218._8_8_;
                *(longlong *)(pfVar92 + 0x20) = auVar221._0_8_;
                *(longlong *)(pfVar92 + 0x22) = auVar221._8_8_;
                auVar218 = FloatVectorMult(auVar216,pauVar89[0xb],2,0x20);
                auVar221 = FloatVectorMult(auVar216,pauVar89[10],2,0x20);
                *(longlong *)(pfVar92 + 0x2c) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 0x2e) = auVar218._8_8_;
                *(longlong *)(pfVar92 + 0x28) = auVar221._0_8_;
                *(longlong *)(pfVar92 + 0x2a) = auVar221._8_8_;
                auVar218 = FloatVectorMult(auVar216,pauVar89[0xd],2,0x20);
                auVar221 = FloatVectorMult(auVar216,pauVar89[0xc],2,0x20);
                *(longlong *)(pfVar92 + 0x34) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 0x36) = auVar218._8_8_;
                *(longlong *)(pfVar92 + 0x30) = auVar221._0_8_;
                *(longlong *)(pfVar92 + 0x32) = auVar221._8_8_;
                pauVar88 = pauVar89 + 0xf;
                pauVar87 = pauVar89 + 0xe;
                pauVar89 = pauVar89 + 0x10;
                auVar218 = FloatVectorMult(auVar216,*pauVar88,2,0x20);
                auVar221 = FloatVectorMult(auVar216,*pauVar87,2,0x20);
                *(longlong *)(pfVar92 + 0x3c) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 0x3e) = auVar218._8_8_;
                pfVar94 = pfVar92 + 0x40;
                *(longlong *)(pfVar92 + 0x38) = auVar221._0_8_;
                *(longlong *)(pfVar92 + 0x3a) = auVar221._8_8_;
                pfVar92 = pfVar94;
                pfVar81 = pfVar93;
              } while (pfVar94 != pfVar93);
            }
          }
          if (pfVar81 != pfVar80) {
            iVar84 = (uVar97 * iVar95 - (int)pfVar81) + uVar99 + (param_8 + param_5) * 4;
            do {
              puVar75 = *pauVar89;
              iVar84 = iVar84 + -4;
              pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
              *pfVar81 = fVar105 * *(float *)puVar75;
              pfVar81 = pfVar81 + 1;
            } while (iVar84 != 0);
          }
        }
        iVar86 = iVar86 + 1;
        iVar95 = iVar95 + 4;
      } while (iVar86 != param_9);
    }
    goto LAB_0043e1b4;
  }
  fVar103 = param_3[2];
  auVar222._8_8_ = CONCAT44(param_10,param_10);
  auVar222._0_8_ = CONCAT44(param_10,param_10);
  auVar216 = VectorReciprocalEstimate(auVar222,1);
  auVar221 = VectorReciprocalStep(auVar216,auVar222);
  uVar1 = CONCAT44(fVar103 * param_10,fVar103 * param_10);
  auVar223._8_8_ = uVar1;
  auVar223._0_8_ = uVar1;
  auVar222 = VectorReciprocalEstimate(auVar223,1);
  fVar106 = (float)VectorUnsignedToFloat(param_8,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
  auVar220 = VectorReciprocalStep(auVar222,auVar223);
  auVar221 = FloatVectorMult(auVar216,auVar221,2,0x20);
  fVar102 = auVar221._0_4_ * fVar106;
  auVar221 = FloatVectorMult(auVar222,auVar220,2,0x20);
  fVar101 = (fVar105 - auVar218._0_4_) * auVar221._0_4_;
  if (fVar102 < fVar103) {
    if (param_9 != 0) {
      auVar214._8_8_ = 0x40a0000040800000;
      auVar214._0_8_ = 0x4040000040000000;
      uVar74 = VectorGetElement(CONCAT44(param_2,fVar101),0,4,0);
      auVar221 = VectorMultiply(auVar214,uVar74,4);
      iVar95 = 0;
      auVar217._8_8_ = 0x4040000040000000;
      auVar217._0_8_ = 0x3f80000000000000;
      fVar105 = fVar101 * 0.0;
      fVar106 = fVar101 * 8.0;
      uVar74 = VectorGetElement(CONCAT44(in_s5,fVar105),0,4,0);
      auVar216 = VectorMultiply(auVar217,uVar74,4);
      uVar78 = param_8 & 0x3fffffc0;
      uVar1 = CONCAT44(auVar221._8_4_,auVar221._8_4_);
      auVar2._8_8_ = uVar1;
      auVar2._0_8_ = uVar1;
      auVar3._8_8_ = CONCAT44(fVar106,fVar106);
      auVar3._0_8_ = CONCAT44(fVar106,fVar106);
      iVar86 = 0;
      do {
        uVar99 = param_4[2];
        uVar97 = *param_4;
        pauVar89 = (undefined1 (*) [16])(*param_6 + param_7 * 4 + iVar86 * param_6[2] * 4);
        pfVar81 = (float *)(uVar97 + param_5 * 4 + uVar99 * iVar86 * 4);
        pfVar80 = pfVar81 + param_8;
        fVar103 = auVar218._0_4_;
        if (cVar76 == '\0') {
          pfVar92 = pfVar81;
          if ((param_8 & 0x3fffffc0) != 0) {
            if (((uint)pfVar81 & 0xff) == ((uint)pauVar89 & 0xff)) {
              if (((uint)pfVar81 & 0xff) != 0) {
                pfVar93 = pfVar81 + 0x40;
                for (; pfVar92 != (float *)((uint)pfVar93 & 0xffffff00); pfVar92 = pfVar92 + 1) {
                  puVar75 = *pauVar89;
                  pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
                  fVar103 = auVar218._0_4_;
                  auVar218._0_4_ = fVar101 + fVar103;
                  *pfVar92 = fVar103 * *(float *)puVar75;
                  pfVar81 = (float *)((uint)pfVar93 & 0xffffff00);
                }
              }
              uVar1 = CONCAT44(auVar218._0_4_,auVar218._0_4_);
              auVar7._8_8_ = uVar1;
              auVar7._0_8_ = uVar1;
              auVar218 = FloatVectorAdd(auVar216,auVar7,2);
              while (pfVar92 = (float *)((uint)pfVar80 & 0xffffff00),
                    pfVar81 != (float *)((uint)pfVar80 & 0xffffff00)) {
                auVar220 = FloatVectorAdd(auVar2,auVar218,2);
                auVar218 = FloatVectorMult(auVar218,*pauVar89,2,0x20);
                *(longlong *)pfVar81 = auVar218._0_8_;
                *(longlong *)(pfVar81 + 2) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[1],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 4) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 6) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[2],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 8) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 10) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[3],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0xc) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0xe) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[4],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x10) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x12) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[5],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x14) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x16) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[6],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x18) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x1a) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[7],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x1c) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x1e) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[8],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x20) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x22) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[9],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x24) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x26) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[10],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x28) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x2a) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[0xb],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x2c) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x2e) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[0xc],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x30) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x32) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[0xd],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x34) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x36) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar89[0xe],2,0x20);
                auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                *(longlong *)(pfVar81 + 0x38) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x3a) = auVar218._8_8_;
                pauVar88 = pauVar89 + 0xf;
                auVar218 = FloatVectorAdd(auVar2,auVar220,2);
                pauVar89 = pauVar89 + 0x10;
                auVar220 = FloatVectorMult(auVar220,*pauVar88,2,0x20);
                *(longlong *)(pfVar81 + 0x3c) = auVar220._0_8_;
                *(longlong *)(pfVar81 + 0x3e) = auVar220._8_8_;
                pfVar81 = pfVar81 + 0x40;
              }
            }
            else {
              auVar6._8_8_ = CONCAT44(fVar103,fVar103);
              auVar6._0_8_ = CONCAT44(fVar103,fVar103);
              auVar218 = FloatVectorAdd(auVar216,auVar6,2);
              if (uVar78 != 0) {
                pfVar92 = pfVar81 + uVar78;
                do {
                  auVar220 = FloatVectorAdd(auVar2,auVar218,2);
                  auVar218 = FloatVectorMult(auVar218,*pauVar89,2,0x20);
                  *(longlong *)pfVar81 = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 2) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[1],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 4) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 6) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[2],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 8) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 10) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[3],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0xc) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0xe) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[4],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x10) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x12) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[5],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x14) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x16) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[6],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x18) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x1a) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[7],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x1c) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x1e) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[8],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x20) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x22) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[9],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x24) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x26) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[10],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x28) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x2a) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[0xb],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x2c) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x2e) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[0xc],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x30) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x32) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[0xd],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x34) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x36) = auVar218._8_8_;
                  auVar218 = FloatVectorMult(auVar220,pauVar89[0xe],2,0x20);
                  auVar220 = FloatVectorAdd(auVar2,auVar220,2);
                  *(longlong *)(pfVar81 + 0x38) = auVar218._0_8_;
                  *(longlong *)(pfVar81 + 0x3a) = auVar218._8_8_;
                  pauVar88 = pauVar89 + 0xf;
                  auVar218 = FloatVectorAdd(auVar2,auVar220,2);
                  pauVar89 = pauVar89 + 0x10;
                  pfVar93 = pfVar81 + 0x40;
                  auVar220 = FloatVectorMult(auVar220,*pauVar88,2,0x20);
                  *(longlong *)(pfVar81 + 0x3c) = auVar220._0_8_;
                  *(longlong *)(pfVar81 + 0x3e) = auVar220._8_8_;
                  pfVar81 = pfVar93;
                } while (pfVar93 != pfVar92);
              }
            }
          }
          if (pfVar92 != pfVar80) {
            iVar84 = uVar97 + (param_8 + param_5) * 4 + (uVar99 * iVar95 - (int)pfVar92);
            do {
              puVar75 = *pauVar89;
              iVar84 = iVar84 + -4;
              pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
              fVar103 = auVar218._0_4_;
              auVar218._0_4_ = fVar101 + fVar103;
              *pfVar92 = fVar103 * *(float *)puVar75;
              pfVar92 = pfVar92 + 1;
            } while (iVar84 != 0);
          }
        }
        else {
          if ((param_8 & 0x3fffffc0) != 0) {
            uVar91 = (uint)pfVar81 & 0xff;
            if (uVar91 == ((uint)pauVar89 & 0xff)) {
              pfVar92 = (float *)0x0;
              if (uVar91 != 0) {
                pfVar92 = (float *)((uint)(pfVar81 + 0x40) & 0xffffff00);
              }
              if (uVar91 != 0 && pfVar81 != pfVar92) {
                do {
                  puVar75 = *pauVar89;
                  pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
                  fVar103 = auVar218._0_4_;
                  auVar218._0_4_ = fVar101 + fVar103;
                  *pfVar81 = fVar103 * *(float *)puVar75;
                  pfVar81 = pfVar81 + 1;
                } while (pfVar92 != pfVar81);
                fVar104 = fVar105 + auVar218._0_4_;
                pfVar81 = pfVar92;
                if (pfVar92 != (float *)((uint)pfVar80 & 0xffffff00)) goto LAB_0043bfae;
              }
              else {
                fVar104 = fVar105 + fVar103;
                pfVar92 = pfVar81;
                if (pfVar81 != (float *)((uint)pfVar80 & 0xffffff00)) {
LAB_0043bfae:
                  pfVar81 = (float *)((uint)pfVar80 & 0xffffff00);
                  fVar108 = auVar218._0_4_;
                  auVar4._8_8_ = CONCAT44(fVar108,fVar108);
                  auVar4._0_8_ = CONCAT44(fVar108,fVar108);
                  fVar103 = fVar101 + fVar108;
                  fVar107 = fVar101 * 6.0 + fVar108;
                  fVar108 = fVar101 * 7.0 + fVar108;
                  auVar218 = FloatVectorAdd(auVar221,auVar4,2);
                  do {
                    auVar220 = FloatVectorAdd(auVar3,auVar218,2);
                    auVar109._4_4_ = *(float *)(pauVar89[1] + 8);
                    auVar109._0_4_ = fVar108;
                    auVar182._8_8_ = in_q6._8_8_;
                    auVar182._4_4_ = fVar106 + fVar103;
                    auVar158._4_12_ = in_q5._4_12_;
                    auVar158._0_4_ = *(float *)(*pauVar89 + 4);
                    auVar182._0_4_ = fVar106 + fVar104;
                    fVar137 = *(float *)*pauVar89;
                    auVar159._12_4_ = in_q5._12_4_;
                    auVar159._0_8_ = auVar158._0_8_;
                    auVar159._8_4_ = fVar108 * *(float *)(pauVar89[1] + 0xc);
                    auVar218 = FloatVectorMult(auVar218,*(undefined1 (*) [16])(*pauVar89 + 8),2,0x20
                                              );
                    auVar109._12_4_ = fVar106 + fVar108;
                    auVar109._8_4_ = fVar106 + fVar107;
                    auVar18._16_16_ = auVar182;
                    auVar18._0_16_ = auVar182;
                    auVar19._0_16_ = auVar18._8_16_;
                    auVar110._8_8_ = auVar109._8_8_;
                    auVar110._0_8_ = auVar220._8_8_;
                    pfVar92[6] = fVar107 * auVar109._4_4_;
                    pfVar92[7] = auVar159._8_4_;
                    auVar160._8_8_ = auVar159._8_8_;
                    auVar160._4_4_ = fVar106 + auVar182._4_4_;
                    auVar160._0_4_ = auVar158._0_4_;
                    *(longlong *)(pfVar92 + 2) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 4) = auVar218._8_8_;
                    auVar218 = FloatVectorAdd(auVar3,auVar220,2);
                    *pfVar92 = fVar104 * fVar137;
                    pfVar92[1] = fVar103 * auVar158._0_4_;
                    auVar161._4_12_ = auVar160._4_12_;
                    auVar161._0_4_ = fVar106 + auVar182._0_4_;
                    auVar183._4_4_ = fVar106 + auVar160._4_4_;
                    auVar183._0_4_ = auVar182._0_4_;
                    auVar183._8_8_ = auVar182._8_8_;
                    auVar19._16_16_ = auVar220;
                    auVar222 = FloatVectorMult(auVar110,pauVar89[3],2,0x20);
                    auVar138._12_4_ = fVar106 + auVar109._12_4_;
                    auVar138._0_8_ = auVar220._0_8_;
                    auVar138._8_4_ = fVar106 + auVar109._8_4_;
                    auVar220 = FloatVectorMult(auVar19._8_16_,pauVar89[2],2,0x20);
                    auVar20._16_16_ = auVar161;
                    auVar20._0_16_ = auVar161;
                    auVar21._0_16_ = auVar20._8_16_;
                    auVar139._8_8_ = auVar138._8_8_;
                    auVar139._0_8_ = auVar218._8_8_;
                    *(longlong *)(pfVar92 + 0xc) = auVar222._0_8_;
                    *(longlong *)(pfVar92 + 0xe) = auVar222._8_8_;
                    auVar184._4_12_ = auVar183._4_12_;
                    auVar184._0_4_ = fVar106 + auVar161._0_4_;
                    auVar21._16_16_ = auVar218;
                    auVar218 = FloatVectorAdd(auVar3,auVar218,2);
                    *(longlong *)(pfVar92 + 8) = auVar220._0_8_;
                    *(longlong *)(pfVar92 + 10) = auVar220._8_8_;
                    auVar111._12_4_ = fVar106 + auVar138._12_4_;
                    auVar111._8_4_ = fVar106 + auVar138._8_4_;
                    auVar111._0_8_ = auVar110._0_8_;
                    auVar220 = FloatVectorMult(auVar139,pauVar89[5],2,0x20);
                    auVar222 = FloatVectorMult(auVar21._8_16_,pauVar89[4],2,0x20);
                    auVar22._16_16_ = auVar184;
                    auVar22._0_16_ = auVar184;
                    auVar23._0_16_ = auVar22._8_16_;
                    auVar112._8_8_ = auVar111._8_8_;
                    auVar112._0_8_ = auVar218._8_8_;
                    auVar162._4_4_ = fVar106 + auVar183._4_4_;
                    auVar162._0_4_ = auVar161._0_4_;
                    auVar162._8_8_ = auVar160._8_8_;
                    auVar163._4_12_ = auVar162._4_12_;
                    auVar163._0_4_ = fVar106 + auVar184._0_4_;
                    *(longlong *)(pfVar92 + 0x14) = auVar220._0_8_;
                    *(longlong *)(pfVar92 + 0x16) = auVar220._8_8_;
                    auVar140._12_4_ = fVar106 + auVar111._12_4_;
                    *(longlong *)(pfVar92 + 0x10) = auVar222._0_8_;
                    *(longlong *)(pfVar92 + 0x12) = auVar222._8_8_;
                    auVar140._8_4_ = fVar106 + auVar111._8_4_;
                    auVar140._0_8_ = auVar139._0_8_;
                    auVar185._4_4_ = fVar106 + auVar162._4_4_;
                    auVar185._0_4_ = auVar184._0_4_;
                    auVar185._8_8_ = auVar182._8_8_;
                    auVar23._16_16_ = auVar218;
                    auVar220 = FloatVectorAdd(auVar3,auVar218,2);
                    auVar222 = FloatVectorMult(auVar112,pauVar89[7],2,0x20);
                    auVar186._4_12_ = auVar185._4_12_;
                    auVar186._0_4_ = fVar106 + auVar163._0_4_;
                    auVar223 = FloatVectorMult(auVar23._8_16_,pauVar89[6],2,0x20);
                    auVar24._16_16_ = auVar163;
                    auVar24._0_16_ = auVar163;
                    auVar25._0_16_ = auVar24._8_16_;
                    auVar218 = FloatVectorAdd(auVar3,auVar220,2);
                    auVar141._8_8_ = auVar140._8_8_;
                    auVar141._0_8_ = auVar220._8_8_;
                    *(longlong *)(pfVar92 + 0x1c) = auVar222._0_8_;
                    *(longlong *)(pfVar92 + 0x1e) = auVar222._8_8_;
                    auVar113._12_4_ = fVar106 + auVar140._12_4_;
                    auVar113._8_4_ = fVar106 + auVar140._8_4_;
                    auVar113._0_8_ = auVar112._0_8_;
                    *(longlong *)(pfVar92 + 0x18) = auVar223._0_8_;
                    *(longlong *)(pfVar92 + 0x1a) = auVar223._8_8_;
                    auVar114._8_8_ = auVar113._8_8_;
                    auVar114._0_8_ = auVar218._8_8_;
                    auVar25._16_16_ = auVar220;
                    auVar222 = FloatVectorMult(auVar141,pauVar89[9],2,0x20);
                    auVar202._4_4_ = fVar106 + auVar185._4_4_;
                    auVar202._8_8_ = auVar141._0_8_;
                    auVar202._0_4_ = fVar106 + auVar186._0_4_;
                    auVar223 = FloatVectorMult(auVar25._8_16_,pauVar89[8],2,0x20);
                    auVar26._16_16_ = auVar186;
                    auVar26._0_16_ = auVar186;
                    auVar27._0_16_ = auVar26._8_16_;
                    auVar220 = FloatVectorAdd(auVar3,auVar218,2);
                    *(longlong *)(pfVar92 + 0x24) = auVar222._0_8_;
                    *(longlong *)(pfVar92 + 0x26) = auVar222._8_8_;
                    auVar142._4_4_ = fVar106 + auVar202._4_4_;
                    auVar142._8_8_ = auVar141._8_8_;
                    *(longlong *)(pfVar92 + 0x20) = auVar223._0_8_;
                    *(longlong *)(pfVar92 + 0x22) = auVar223._8_8_;
                    auVar142._0_4_ = fVar106 + auVar202._0_4_;
                    fVar103 = fVar106 + auVar142._4_4_;
                    auVar27._16_16_ = auVar218;
                    auVar222 = FloatVectorMult(auVar114,pauVar89[0xb],2,0x20);
                    auVar164._12_4_ = fVar106 + auVar113._12_4_;
                    auVar164._0_8_ = auVar218._0_8_;
                    auVar164._8_4_ = fVar106 + auVar113._8_4_;
                    auVar218 = FloatVectorMult(auVar27._8_16_,pauVar89[10],2,0x20);
                    auVar28._16_16_ = auVar202;
                    auVar28._0_16_ = auVar202;
                    auVar29._0_16_ = auVar28._8_16_;
                    in_q5._8_8_ = auVar164._8_8_;
                    in_q5._0_8_ = auVar220._8_8_;
                    *(longlong *)(pfVar92 + 0x2c) = auVar222._0_8_;
                    *(longlong *)(pfVar92 + 0x2e) = auVar222._8_8_;
                    auVar203._12_4_ = fVar106 + auVar164._12_4_;
                    auVar203._0_8_ = auVar202._0_8_;
                    auVar203._8_4_ = fVar106 + auVar164._8_4_;
                    fVar104 = fVar106 + auVar142._0_4_;
                    *(longlong *)(pfVar92 + 0x28) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 0x2a) = auVar218._8_8_;
                    auVar29._16_16_ = auVar220;
                    in_q6 = FloatVectorAdd(auVar3,auVar220,2);
                    auVar218 = FloatVectorMult(in_q5,pauVar89[0xd],2,0x20);
                    auVar220 = FloatVectorMult(auVar29._8_16_,pauVar89[0xc],2,0x20);
                    auVar30._16_16_ = auVar142;
                    auVar30._0_16_ = auVar142;
                    auVar31._0_16_ = auVar30._8_16_;
                    auVar204._8_8_ = auVar203._8_8_;
                    auVar204._0_8_ = in_q6._8_8_;
                    *(longlong *)(pfVar92 + 0x34) = auVar218._0_8_;
                    *(longlong *)(pfVar92 + 0x36) = auVar218._8_8_;
                    auVar136._4_12_ = auVar114._4_12_;
                    fVar108 = fVar106 + auVar203._12_4_;
                    *(longlong *)(pfVar92 + 0x30) = auVar220._0_8_;
                    *(longlong *)(pfVar92 + 0x32) = auVar220._8_8_;
                    pauVar88 = pauVar89 + 0xf;
                    fVar107 = fVar106 + auVar203._8_4_;
                    pauVar87 = pauVar89 + 0xe;
                    pauVar89 = pauVar89 + 0x10;
                    auVar31._16_16_ = in_q6;
                    auVar222 = FloatVectorMult(auVar204,*pauVar88,2,0x20);
                    auVar218 = FloatVectorAdd(auVar3,in_q6,2);
                    auVar220 = FloatVectorMult(auVar31._8_16_,*pauVar87,2,0x20);
                    *(longlong *)(pfVar92 + 0x3c) = auVar222._0_8_;
                    *(longlong *)(pfVar92 + 0x3e) = auVar222._8_8_;
                    pfVar93 = pfVar92 + 0x40;
                    *(longlong *)(pfVar92 + 0x38) = auVar220._0_8_;
                    *(longlong *)(pfVar92 + 0x3a) = auVar220._8_8_;
                    pfVar92 = pfVar93;
                  } while (pfVar93 != pfVar81);
                  goto LAB_0043c524;
                }
              }
LAB_0043c52c:
              auVar218._0_4_ = fVar104;
            }
            else {
              fVar104 = fVar105 + fVar103;
              if (uVar78 == 0) goto LAB_0043c52c;
              auVar5._8_8_ = CONCAT44(fVar103,fVar103);
              auVar5._0_8_ = CONCAT44(fVar103,fVar103);
              fVar107 = fVar101 + fVar103;
              fVar108 = fVar101 * 6.0 + fVar103;
              pfVar93 = pfVar81 + uVar78;
              fVar103 = fVar101 * 7.0 + fVar103;
              auVar218 = FloatVectorAdd(auVar221,auVar5,2);
              pfVar92 = pfVar81;
              do {
                auVar220 = FloatVectorAdd(auVar3,auVar218,2);
                auVar115._4_4_ = *(float *)(pauVar89[1] + 8);
                auVar115._0_4_ = fVar103;
                auVar187._8_8_ = in_q6._8_8_;
                auVar187._4_4_ = fVar106 + fVar107;
                auVar165._4_12_ = in_q5._4_12_;
                auVar165._0_4_ = *(float *)(*pauVar89 + 4);
                auVar187._0_4_ = fVar106 + fVar104;
                fVar137 = *(float *)*pauVar89;
                auVar166._12_4_ = in_q5._12_4_;
                auVar166._0_8_ = auVar165._0_8_;
                auVar166._8_4_ = fVar103 * *(float *)(pauVar89[1] + 0xc);
                auVar218 = FloatVectorMult(auVar218,*(undefined1 (*) [16])(*pauVar89 + 8),2,0x20);
                auVar115._12_4_ = fVar106 + fVar103;
                auVar115._8_4_ = fVar106 + fVar108;
                auVar32._16_16_ = auVar187;
                auVar32._0_16_ = auVar187;
                auVar33._0_16_ = auVar32._8_16_;
                auVar116._8_8_ = auVar115._8_8_;
                auVar116._0_8_ = auVar220._8_8_;
                pfVar92[6] = fVar108 * auVar115._4_4_;
                pfVar92[7] = auVar166._8_4_;
                auVar167._8_8_ = auVar166._8_8_;
                auVar167._4_4_ = fVar106 + auVar187._4_4_;
                auVar167._0_4_ = auVar165._0_4_;
                *(longlong *)(pfVar92 + 2) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 4) = auVar218._8_8_;
                auVar218 = FloatVectorAdd(auVar3,auVar220,2);
                *pfVar92 = fVar104 * fVar137;
                pfVar92[1] = fVar107 * auVar165._0_4_;
                auVar168._4_12_ = auVar167._4_12_;
                auVar168._0_4_ = fVar106 + auVar187._0_4_;
                auVar188._4_4_ = fVar106 + auVar167._4_4_;
                auVar188._0_4_ = auVar187._0_4_;
                auVar188._8_8_ = auVar187._8_8_;
                auVar33._16_16_ = auVar220;
                auVar222 = FloatVectorMult(auVar116,pauVar89[3],2,0x20);
                auVar143._12_4_ = fVar106 + auVar115._12_4_;
                auVar143._0_8_ = auVar220._0_8_;
                auVar143._8_4_ = fVar106 + auVar115._8_4_;
                auVar220 = FloatVectorMult(auVar33._8_16_,pauVar89[2],2,0x20);
                auVar34._16_16_ = auVar168;
                auVar34._0_16_ = auVar168;
                auVar35._0_16_ = auVar34._8_16_;
                auVar144._8_8_ = auVar143._8_8_;
                auVar144._0_8_ = auVar218._8_8_;
                *(longlong *)(pfVar92 + 0xc) = auVar222._0_8_;
                *(longlong *)(pfVar92 + 0xe) = auVar222._8_8_;
                auVar189._4_12_ = auVar188._4_12_;
                auVar189._0_4_ = fVar106 + auVar168._0_4_;
                auVar35._16_16_ = auVar218;
                auVar218 = FloatVectorAdd(auVar3,auVar218,2);
                *(longlong *)(pfVar92 + 8) = auVar220._0_8_;
                *(longlong *)(pfVar92 + 10) = auVar220._8_8_;
                auVar117._12_4_ = fVar106 + auVar143._12_4_;
                auVar117._8_4_ = fVar106 + auVar143._8_4_;
                auVar117._0_8_ = auVar116._0_8_;
                auVar220 = FloatVectorMult(auVar144,pauVar89[5],2,0x20);
                auVar222 = FloatVectorMult(auVar35._8_16_,pauVar89[4],2,0x20);
                auVar36._16_16_ = auVar189;
                auVar36._0_16_ = auVar189;
                auVar37._0_16_ = auVar36._8_16_;
                auVar118._8_8_ = auVar117._8_8_;
                auVar118._0_8_ = auVar218._8_8_;
                auVar169._4_4_ = fVar106 + auVar188._4_4_;
                auVar169._0_4_ = auVar168._0_4_;
                auVar169._8_8_ = auVar167._8_8_;
                auVar170._4_12_ = auVar169._4_12_;
                auVar170._0_4_ = fVar106 + auVar189._0_4_;
                *(longlong *)(pfVar92 + 0x14) = auVar220._0_8_;
                *(longlong *)(pfVar92 + 0x16) = auVar220._8_8_;
                auVar145._12_4_ = fVar106 + auVar117._12_4_;
                *(longlong *)(pfVar92 + 0x10) = auVar222._0_8_;
                *(longlong *)(pfVar92 + 0x12) = auVar222._8_8_;
                auVar145._8_4_ = fVar106 + auVar117._8_4_;
                auVar145._0_8_ = auVar144._0_8_;
                auVar190._4_4_ = fVar106 + auVar169._4_4_;
                auVar190._0_4_ = auVar189._0_4_;
                auVar190._8_8_ = auVar187._8_8_;
                auVar37._16_16_ = auVar218;
                auVar220 = FloatVectorAdd(auVar3,auVar218,2);
                auVar222 = FloatVectorMult(auVar118,pauVar89[7],2,0x20);
                auVar191._4_12_ = auVar190._4_12_;
                auVar191._0_4_ = fVar106 + auVar170._0_4_;
                auVar223 = FloatVectorMult(auVar37._8_16_,pauVar89[6],2,0x20);
                auVar38._16_16_ = auVar170;
                auVar38._0_16_ = auVar170;
                auVar39._0_16_ = auVar38._8_16_;
                auVar218 = FloatVectorAdd(auVar3,auVar220,2);
                auVar146._8_8_ = auVar145._8_8_;
                auVar146._0_8_ = auVar220._8_8_;
                *(longlong *)(pfVar92 + 0x1c) = auVar222._0_8_;
                *(longlong *)(pfVar92 + 0x1e) = auVar222._8_8_;
                auVar119._12_4_ = fVar106 + auVar145._12_4_;
                auVar119._8_4_ = fVar106 + auVar145._8_4_;
                auVar119._0_8_ = auVar118._0_8_;
                *(longlong *)(pfVar92 + 0x18) = auVar223._0_8_;
                *(longlong *)(pfVar92 + 0x1a) = auVar223._8_8_;
                auVar120._8_8_ = auVar119._8_8_;
                auVar120._0_8_ = auVar218._8_8_;
                auVar39._16_16_ = auVar220;
                auVar222 = FloatVectorMult(auVar146,pauVar89[9],2,0x20);
                auVar205._4_4_ = fVar106 + auVar190._4_4_;
                auVar205._8_8_ = auVar146._0_8_;
                auVar205._0_4_ = fVar106 + auVar191._0_4_;
                auVar223 = FloatVectorMult(auVar39._8_16_,pauVar89[8],2,0x20);
                auVar40._16_16_ = auVar191;
                auVar40._0_16_ = auVar191;
                auVar41._0_16_ = auVar40._8_16_;
                auVar220 = FloatVectorAdd(auVar3,auVar218,2);
                *(longlong *)(pfVar92 + 0x24) = auVar222._0_8_;
                *(longlong *)(pfVar92 + 0x26) = auVar222._8_8_;
                auVar147._4_4_ = fVar106 + auVar205._4_4_;
                auVar147._8_8_ = auVar146._8_8_;
                *(longlong *)(pfVar92 + 0x20) = auVar223._0_8_;
                *(longlong *)(pfVar92 + 0x22) = auVar223._8_8_;
                auVar147._0_4_ = fVar106 + auVar205._0_4_;
                fVar107 = fVar106 + auVar147._4_4_;
                auVar41._16_16_ = auVar218;
                auVar222 = FloatVectorMult(auVar120,pauVar89[0xb],2,0x20);
                auVar171._12_4_ = fVar106 + auVar119._12_4_;
                auVar171._0_8_ = auVar218._0_8_;
                auVar171._8_4_ = fVar106 + auVar119._8_4_;
                auVar218 = FloatVectorMult(auVar41._8_16_,pauVar89[10],2,0x20);
                auVar42._16_16_ = auVar205;
                auVar42._0_16_ = auVar205;
                auVar43._0_16_ = auVar42._8_16_;
                in_q5._8_8_ = auVar171._8_8_;
                in_q5._0_8_ = auVar220._8_8_;
                *(longlong *)(pfVar92 + 0x2c) = auVar222._0_8_;
                *(longlong *)(pfVar92 + 0x2e) = auVar222._8_8_;
                auVar206._12_4_ = fVar106 + auVar171._12_4_;
                auVar206._0_8_ = auVar205._0_8_;
                auVar206._8_4_ = fVar106 + auVar171._8_4_;
                fVar104 = fVar106 + auVar147._0_4_;
                *(longlong *)(pfVar92 + 0x28) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 0x2a) = auVar218._8_8_;
                auVar43._16_16_ = auVar220;
                in_q6 = FloatVectorAdd(auVar3,auVar220,2);
                auVar218 = FloatVectorMult(in_q5,pauVar89[0xd],2,0x20);
                auVar220 = FloatVectorMult(auVar43._8_16_,pauVar89[0xc],2,0x20);
                auVar44._16_16_ = auVar147;
                auVar44._0_16_ = auVar147;
                auVar45._0_16_ = auVar44._8_16_;
                auVar207._8_8_ = auVar206._8_8_;
                auVar207._0_8_ = in_q6._8_8_;
                *(longlong *)(pfVar92 + 0x34) = auVar218._0_8_;
                *(longlong *)(pfVar92 + 0x36) = auVar218._8_8_;
                auVar136._4_12_ = auVar120._4_12_;
                fVar103 = fVar106 + auVar206._12_4_;
                *(longlong *)(pfVar92 + 0x30) = auVar220._0_8_;
                *(longlong *)(pfVar92 + 0x32) = auVar220._8_8_;
                pauVar88 = pauVar89 + 0xf;
                fVar108 = fVar106 + auVar206._8_4_;
                pauVar87 = pauVar89 + 0xe;
                pauVar89 = pauVar89 + 0x10;
                auVar45._16_16_ = in_q6;
                auVar222 = FloatVectorMult(auVar207,*pauVar88,2,0x20);
                auVar218 = FloatVectorAdd(auVar3,in_q6,2);
                auVar220 = FloatVectorMult(auVar45._8_16_,*pauVar87,2,0x20);
                *(longlong *)(pfVar92 + 0x3c) = auVar222._0_8_;
                *(longlong *)(pfVar92 + 0x3e) = auVar222._8_8_;
                pfVar94 = pfVar92 + 0x40;
                *(longlong *)(pfVar92 + 0x38) = auVar220._0_8_;
                *(longlong *)(pfVar92 + 0x3a) = auVar220._8_8_;
                pfVar92 = pfVar94;
                pfVar81 = pfVar93;
              } while (pfVar94 != pfVar93);
LAB_0043c524:
              auVar218._4_12_ = auVar136._4_12_;
              auVar218._0_4_ = fVar104;
            }
          }
          if (pfVar81 != pfVar80) {
            iVar84 = (uVar99 * iVar95 - (int)pfVar81) + uVar97 + (param_8 + param_5) * 4;
            do {
              puVar75 = *pauVar89;
              iVar84 = iVar84 + -4;
              pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
              fVar103 = auVar218._0_4_;
              auVar218._0_4_ = fVar101 + fVar103;
              *pfVar81 = fVar103 * *(float *)puVar75;
              pfVar81 = pfVar81 + 1;
            } while (iVar84 != 0);
          }
        }
        iVar86 = iVar86 + 1;
        if (iVar86 == param_9) goto LAB_0043e190;
        auVar218._0_4_ = *param_3;
        iVar95 = iVar95 + 4;
      } while( true );
    }
    goto LAB_0043e194;
  }
  if (param_9 != 0) {
    auVar8._8_8_ = CONCAT44(fVar102,fVar102);
    auVar8._0_8_ = CONCAT44(fVar102,fVar102);
    auVar216 = VectorReciprocalEstimate(auVar8,1);
    auVar221 = VectorReciprocalStep(auVar216,auVar8);
    auVar221 = FloatVectorMult(auVar216,auVar221,2,0x20);
    fVar106 = fVar103 * auVar221._0_4_ * fVar106;
    fVar102 = fVar101 * 6.0;
    uVar91 = (uint)(0.0 < fVar106) * (int)fVar106;
    fVar106 = fVar101 * 8.0;
    auVar9._8_8_ = CONCAT44(fVar106,fVar106);
    auVar9._0_8_ = CONCAT44(fVar106,fVar106);
    fVar105 = fVar101 * 0.0;
    uVar99 = param_8 - uVar91;
    uVar97 = uVar99 * 4 & 0xffffff03;
    uVar78 = uVar91 * 4 & 0xffffff03;
    iVar95 = uVar91 + param_5;
    iVar86 = -(uVar91 * 4 + param_5 * 4);
    iVar84 = 0;
    iVar100 = 0;
    auVar219._8_8_ = 0x4040000040000000;
    auVar219._0_8_ = 0x3f80000000000000;
    uVar74 = VectorGetElement(CONCAT44(in_s5,fVar102),0,4,0);
    auVar216 = VectorMultiply(auVar219,uVar74,4);
    auVar215._8_8_ = 0x40a0000040800000;
    auVar215._0_8_ = 0x4040000040000000;
    uVar74 = VectorGetElement(CONCAT44(param_2,fVar101),0,4,0);
    auVar221 = VectorMultiply(auVar215,uVar74,4);
    local_7c = 0;
    uVar1 = CONCAT44(auVar221._8_4_,auVar221._8_4_);
    auVar10._8_8_ = uVar1;
    auVar10._0_8_ = uVar1;
    do {
      iVar96 = param_6[2];
      pfVar92 = (float *)*param_4;
      uVar90 = param_4[2];
      iVar79 = *param_6;
      pauVar89 = (undefined1 (*) [16])(iVar79 + param_7 * 4 + iVar96 * iVar100 * 4);
      pfVar81 = pfVar92 + param_5 + uVar90 * iVar100;
      pfVar80 = pfVar81 + uVar91;
      fVar103 = auVar218._0_4_;
      if (cVar76 == '\0') {
        pauVar88 = pauVar89;
        pfVar93 = pfVar81;
        if ((uVar91 & 0x3fffffc0) != 0) {
          uVar83 = (uint)pfVar81 & 0xff;
          if (uVar83 == ((uint)pauVar89 & 0xff)) {
            pfVar93 = pfVar92;
            if (uVar83 != 0) {
              pfVar93 = (float *)((uint)(pfVar81 + 0x40) & 0xffffff00);
            }
            pauVar87 = pauVar89;
            pfVar94 = pfVar81;
            if (uVar83 != 0 && pfVar81 != pfVar93) {
              do {
                fVar103 = auVar218._0_4_;
                auVar218._0_4_ = fVar101 + fVar103;
                *pfVar81 = fVar103 * *(float *)*pauVar87;
                pfVar81 = pfVar81 + 1;
                pauVar88 = (undefined1 (*) [16])(*pauVar87 + 4);
                pauVar87 = (undefined1 (*) [16])(*pauVar87 + 4);
                pfVar94 = pfVar93;
              } while (pfVar93 != pfVar81);
            }
            uVar1 = CONCAT44(auVar218._0_4_,auVar218._0_4_);
            auVar14._8_8_ = uVar1;
            auVar14._0_8_ = uVar1;
            auVar218 = FloatVectorAdd(auVar216,auVar14,2);
            while (pfVar93 = (float *)((uint)pfVar80 & 0xffffff00),
                  pfVar94 != (float *)((uint)pfVar80 & 0xffffff00)) {
              auVar220 = FloatVectorAdd(auVar10,auVar218,2);
              auVar218 = FloatVectorMult(auVar218,*pauVar88,2,0x20);
              *(longlong *)pfVar94 = auVar218._0_8_;
              *(longlong *)(pfVar94 + 2) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[1],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 4) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 6) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[2],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 8) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 10) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[3],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0xc) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0xe) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[4],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x10) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x12) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[5],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x14) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x16) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[6],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x18) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x1a) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[7],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x1c) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x1e) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[8],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x20) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x22) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[9],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x24) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x26) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[10],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x28) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x2a) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[0xb],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x2c) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x2e) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[0xc],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x30) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x32) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[0xd],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x34) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x36) = auVar218._8_8_;
              auVar218 = FloatVectorMult(auVar220,pauVar88[0xe],2,0x20);
              auVar220 = FloatVectorAdd(auVar10,auVar220,2);
              *(longlong *)(pfVar94 + 0x38) = auVar218._0_8_;
              *(longlong *)(pfVar94 + 0x3a) = auVar218._8_8_;
              pauVar87 = pauVar88 + 0xf;
              auVar218 = FloatVectorAdd(auVar10,auVar220,2);
              pauVar88 = pauVar88 + 0x10;
              auVar220 = FloatVectorMult(auVar220,*pauVar87,2,0x20);
              *(longlong *)(pfVar94 + 0x3c) = auVar220._0_8_;
              *(longlong *)(pfVar94 + 0x3e) = auVar220._8_8_;
              pfVar94 = pfVar94 + 0x40;
            }
          }
          else {
            auVar13._8_8_ = CONCAT44(fVar103,fVar103);
            auVar13._0_8_ = CONCAT44(fVar103,fVar103);
            auVar218 = FloatVectorAdd(auVar216,auVar13,2);
            if (uVar78 != 0) {
              pfVar93 = (float *)((int)pfVar81 + uVar78);
              do {
                auVar220 = FloatVectorAdd(auVar10,auVar218,2);
                auVar218 = FloatVectorMult(auVar218,*pauVar88,2,0x20);
                *(longlong *)pfVar81 = auVar218._0_8_;
                *(longlong *)(pfVar81 + 2) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[1],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 4) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 6) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[2],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 8) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 10) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[3],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0xc) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0xe) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[4],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x10) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x12) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[5],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x14) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x16) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[6],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x18) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x1a) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[7],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x1c) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x1e) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[8],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x20) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x22) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[9],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x24) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x26) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[10],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x28) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x2a) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[0xb],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x2c) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x2e) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[0xc],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x30) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x32) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[0xd],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x34) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x36) = auVar218._8_8_;
                auVar218 = FloatVectorMult(auVar220,pauVar88[0xe],2,0x20);
                auVar220 = FloatVectorAdd(auVar10,auVar220,2);
                *(longlong *)(pfVar81 + 0x38) = auVar218._0_8_;
                *(longlong *)(pfVar81 + 0x3a) = auVar218._8_8_;
                pauVar87 = pauVar88 + 0xf;
                auVar218 = FloatVectorAdd(auVar10,auVar220,2);
                pauVar88 = pauVar88 + 0x10;
                pfVar94 = pfVar81 + 0x40;
                auVar220 = FloatVectorMult(auVar220,*pauVar87,2,0x20);
                *(longlong *)(pfVar81 + 0x3c) = auVar220._0_8_;
                *(longlong *)(pfVar81 + 0x3e) = auVar220._8_8_;
                pfVar81 = pfVar94;
              } while (pfVar94 != pfVar93);
            }
          }
        }
        if (pfVar93 != pfVar80) {
          iVar85 = (int)pfVar92 + (uVar90 * iVar84 - (int)pfVar93) + iVar95 * 4;
          do {
            puVar75 = *pauVar88;
            iVar85 = iVar85 + -4;
            pauVar88 = (undefined1 (*) [16])(*pauVar88 + 4);
            fVar103 = auVar218._0_4_;
            auVar218._0_4_ = fVar101 + fVar103;
            *pfVar93 = fVar103 * *(float *)puVar75;
            pfVar93 = pfVar93 + 1;
          } while (iVar85 != 0);
        }
      }
      else {
        pauVar88 = pauVar89;
        if ((uVar91 & 0x3fffffc0) != 0) {
          auVar121._4_12_ = auVar218._4_12_;
          if (((uint)pfVar81 & 0xff) == ((uint)pauVar89 & 0xff)) {
            if (((uint)pfVar81 & 0xff) == 0) {
              fVar104 = fVar105 + fVar103;
              if (pfVar81 == (float *)((uint)pfVar80 & 0xffffff00)) goto LAB_0043d85e;
            }
            else {
              pfVar94 = pfVar81 + 0x40;
              for (pfVar93 = pfVar81; fVar104 = auVar218._0_4_,
                  pfVar93 != (float *)((uint)pfVar94 & 0xffffff00); pfVar93 = pfVar93 + 1) {
                puVar75 = *pauVar88;
                pauVar88 = (undefined1 (*) [16])(*pauVar88 + 4);
                auVar218._0_4_ = fVar101 + fVar104;
                *pfVar93 = fVar104 * *(float *)puVar75;
                pfVar81 = (float *)((uint)pfVar94 & 0xffffff00);
              }
              fVar104 = fVar105 + fVar104;
              if (pfVar81 == (float *)((uint)pfVar80 & 0xffffff00)) {
LAB_0043d85e:
                auVar134._4_4_ = in_s11;
                auVar134._0_4_ = fVar104;
                auVar134._8_8_ = auVar218._8_8_;
                auVar218 = auVar134;
                goto joined_r0x0043d3e0;
              }
            }
            pfVar93 = (float *)((uint)pfVar80 & 0xffffff00);
            fVar108 = auVar218._0_4_;
            auVar11._8_8_ = CONCAT44(fVar108,fVar108);
            auVar11._0_8_ = CONCAT44(fVar108,fVar108);
            fVar103 = fVar101 + fVar108;
            fVar107 = fVar102 + fVar108;
            auVar121._4_12_ = auVar218._4_12_;
            auVar121._0_4_ = fVar101 * 7.0 + fVar108;
            auVar218 = FloatVectorAdd(auVar221,auVar11,2);
            do {
              auVar220 = FloatVectorAdd(auVar9,auVar218,2);
              auVar122._0_4_ = auVar121._0_4_;
              auVar122._4_4_ = *(float *)(pauVar88[1] + 0xc);
              fVar137 = *(float *)*pauVar88;
              auVar192._8_8_ = in_q6._8_8_;
              auVar192._4_4_ = fVar106 + fVar103;
              fVar108 = *(float *)(*pauVar88 + 4);
              auVar192._0_4_ = fVar106 + fVar104;
              auVar172._0_4_ = auVar122._0_4_ * auVar122._4_4_;
              in_s11 = fVar107 * *(float *)(pauVar88[1] + 8);
              auVar218 = FloatVectorMult(auVar218,*(undefined1 (*) [16])(*pauVar88 + 8),2,0x20);
              auVar122._12_4_ = fVar106 + auVar122._0_4_;
              auVar122._8_4_ = fVar106 + fVar107;
              auVar46._16_16_ = auVar192;
              auVar46._0_16_ = auVar192;
              auVar47._0_16_ = auVar46._8_16_;
              auVar123._8_8_ = auVar122._8_8_;
              auVar123._0_8_ = auVar220._8_8_;
              pfVar81[7] = auVar172._0_4_;
              pfVar81[6] = in_s11;
              auVar172._8_8_ = in_q5._8_8_;
              auVar172._4_4_ = fVar106 + auVar192._4_4_;
              *(longlong *)(pfVar81 + 2) = auVar218._0_8_;
              *(longlong *)(pfVar81 + 4) = auVar218._8_8_;
              auVar218 = FloatVectorAdd(auVar9,auVar220,2);
              *pfVar81 = fVar104 * fVar137;
              pfVar81[1] = fVar103 * fVar108;
              auVar173._4_12_ = auVar172._4_12_;
              auVar173._0_4_ = fVar106 + auVar192._0_4_;
              auVar193._4_4_ = fVar106 + auVar172._4_4_;
              auVar193._0_4_ = auVar192._0_4_;
              auVar193._8_8_ = auVar192._8_8_;
              auVar47._16_16_ = auVar220;
              auVar222 = FloatVectorMult(auVar123,pauVar88[3],2,0x20);
              auVar148._12_4_ = fVar106 + auVar122._12_4_;
              auVar148._0_8_ = auVar220._0_8_;
              auVar148._8_4_ = fVar106 + auVar122._8_4_;
              auVar220 = FloatVectorMult(auVar47._8_16_,pauVar88[2],2,0x20);
              auVar48._16_16_ = auVar173;
              auVar48._0_16_ = auVar173;
              auVar49._0_16_ = auVar48._8_16_;
              auVar149._8_8_ = auVar148._8_8_;
              auVar149._0_8_ = auVar218._8_8_;
              *(longlong *)(pfVar81 + 0xc) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0xe) = auVar222._8_8_;
              auVar194._4_12_ = auVar193._4_12_;
              auVar194._0_4_ = fVar106 + auVar173._0_4_;
              auVar49._16_16_ = auVar218;
              auVar218 = FloatVectorAdd(auVar9,auVar218,2);
              *(longlong *)(pfVar81 + 8) = auVar220._0_8_;
              *(longlong *)(pfVar81 + 10) = auVar220._8_8_;
              auVar124._12_4_ = fVar106 + auVar148._12_4_;
              auVar124._8_4_ = fVar106 + auVar148._8_4_;
              auVar124._0_8_ = auVar123._0_8_;
              auVar220 = FloatVectorMult(auVar149,pauVar88[5],2,0x20);
              auVar222 = FloatVectorMult(auVar49._8_16_,pauVar88[4],2,0x20);
              auVar50._16_16_ = auVar194;
              auVar50._0_16_ = auVar194;
              auVar51._0_16_ = auVar50._8_16_;
              auVar125._8_8_ = auVar124._8_8_;
              auVar125._0_8_ = auVar218._8_8_;
              auVar174._4_4_ = fVar106 + auVar193._4_4_;
              auVar174._0_4_ = auVar173._0_4_;
              auVar174._8_8_ = auVar172._8_8_;
              auVar175._4_12_ = auVar174._4_12_;
              auVar175._0_4_ = fVar106 + auVar194._0_4_;
              *(longlong *)(pfVar81 + 0x14) = auVar220._0_8_;
              *(longlong *)(pfVar81 + 0x16) = auVar220._8_8_;
              auVar150._12_4_ = fVar106 + auVar124._12_4_;
              *(longlong *)(pfVar81 + 0x10) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x12) = auVar222._8_8_;
              auVar150._8_4_ = fVar106 + auVar124._8_4_;
              auVar150._0_8_ = auVar149._0_8_;
              auVar195._4_4_ = fVar106 + auVar174._4_4_;
              auVar195._0_4_ = auVar194._0_4_;
              auVar195._8_8_ = auVar192._8_8_;
              auVar51._16_16_ = auVar218;
              auVar220 = FloatVectorAdd(auVar9,auVar218,2);
              auVar222 = FloatVectorMult(auVar125,pauVar88[7],2,0x20);
              auVar196._4_12_ = auVar195._4_12_;
              auVar196._0_4_ = fVar106 + auVar175._0_4_;
              auVar223 = FloatVectorMult(auVar51._8_16_,pauVar88[6],2,0x20);
              auVar52._16_16_ = auVar175;
              auVar52._0_16_ = auVar175;
              auVar53._0_16_ = auVar52._8_16_;
              auVar218 = FloatVectorAdd(auVar9,auVar220,2);
              auVar151._8_8_ = auVar150._8_8_;
              auVar151._0_8_ = auVar220._8_8_;
              *(longlong *)(pfVar81 + 0x1c) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x1e) = auVar222._8_8_;
              auVar126._12_4_ = fVar106 + auVar150._12_4_;
              auVar126._8_4_ = fVar106 + auVar150._8_4_;
              auVar126._0_8_ = auVar125._0_8_;
              *(longlong *)(pfVar81 + 0x18) = auVar223._0_8_;
              *(longlong *)(pfVar81 + 0x1a) = auVar223._8_8_;
              auVar127._8_8_ = auVar126._8_8_;
              auVar127._0_8_ = auVar218._8_8_;
              auVar53._16_16_ = auVar220;
              auVar222 = FloatVectorMult(auVar151,pauVar88[9],2,0x20);
              auVar208._4_4_ = fVar106 + auVar195._4_4_;
              auVar208._8_8_ = auVar151._0_8_;
              auVar208._0_4_ = fVar106 + auVar196._0_4_;
              auVar223 = FloatVectorMult(auVar53._8_16_,pauVar88[8],2,0x20);
              auVar54._16_16_ = auVar196;
              auVar54._0_16_ = auVar196;
              auVar55._0_16_ = auVar54._8_16_;
              auVar220 = FloatVectorAdd(auVar9,auVar218,2);
              *(longlong *)(pfVar81 + 0x24) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x26) = auVar222._8_8_;
              auVar152._4_4_ = fVar106 + auVar208._4_4_;
              auVar152._8_8_ = auVar151._8_8_;
              *(longlong *)(pfVar81 + 0x20) = auVar223._0_8_;
              *(longlong *)(pfVar81 + 0x22) = auVar223._8_8_;
              auVar152._0_4_ = fVar106 + auVar208._0_4_;
              fVar103 = fVar106 + auVar152._4_4_;
              auVar55._16_16_ = auVar218;
              auVar222 = FloatVectorMult(auVar127,pauVar88[0xb],2,0x20);
              auVar176._12_4_ = fVar106 + auVar126._12_4_;
              auVar176._0_8_ = auVar218._0_8_;
              auVar176._8_4_ = fVar106 + auVar126._8_4_;
              auVar218 = FloatVectorMult(auVar55._8_16_,pauVar88[10],2,0x20);
              auVar56._16_16_ = auVar208;
              auVar56._0_16_ = auVar208;
              auVar57._0_16_ = auVar56._8_16_;
              in_q5._8_8_ = auVar176._8_8_;
              in_q5._0_8_ = auVar220._8_8_;
              *(longlong *)(pfVar81 + 0x2c) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x2e) = auVar222._8_8_;
              auVar209._12_4_ = fVar106 + auVar176._12_4_;
              auVar209._0_8_ = auVar208._0_8_;
              auVar209._8_4_ = fVar106 + auVar176._8_4_;
              fVar104 = fVar106 + auVar152._0_4_;
              *(longlong *)(pfVar81 + 0x28) = auVar218._0_8_;
              *(longlong *)(pfVar81 + 0x2a) = auVar218._8_8_;
              auVar57._16_16_ = auVar220;
              in_q6 = FloatVectorAdd(auVar9,auVar220,2);
              auVar218 = FloatVectorMult(in_q5,pauVar88[0xd],2,0x20);
              auVar220 = FloatVectorMult(auVar57._8_16_,pauVar88[0xc],2,0x20);
              auVar58._16_16_ = auVar152;
              auVar58._0_16_ = auVar152;
              auVar59._0_16_ = auVar58._8_16_;
              auVar210._8_8_ = auVar209._8_8_;
              auVar210._0_8_ = in_q6._8_8_;
              *(longlong *)(pfVar81 + 0x34) = auVar218._0_8_;
              *(longlong *)(pfVar81 + 0x36) = auVar218._8_8_;
              auVar121._4_12_ = auVar127._4_12_;
              auVar121._0_4_ = fVar106 + auVar209._12_4_;
              *(longlong *)(pfVar81 + 0x30) = auVar220._0_8_;
              *(longlong *)(pfVar81 + 0x32) = auVar220._8_8_;
              pauVar87 = pauVar88 + 0xf;
              fVar107 = fVar106 + auVar209._8_4_;
              pauVar82 = pauVar88 + 0xe;
              pauVar88 = pauVar88 + 0x10;
              auVar59._16_16_ = in_q6;
              auVar222 = FloatVectorMult(auVar210,*pauVar87,2,0x20);
              auVar218 = FloatVectorAdd(auVar9,in_q6,2);
              auVar220 = FloatVectorMult(auVar59._8_16_,*pauVar82,2,0x20);
              *(longlong *)(pfVar81 + 0x3c) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x3e) = auVar222._8_8_;
              pfVar94 = pfVar81 + 0x40;
              *(longlong *)(pfVar81 + 0x38) = auVar220._0_8_;
              *(longlong *)(pfVar81 + 0x3a) = auVar220._8_8_;
              pfVar81 = pfVar94;
            } while (pfVar94 != pfVar93);
          }
          else {
            fVar104 = fVar105 + fVar103;
            if (uVar78 == 0) {
              auVar135._4_4_ = in_s11;
              auVar135._0_4_ = fVar104;
              auVar135._8_8_ = auVar218._8_8_;
              auVar218 = auVar135;
              goto joined_r0x0043d3e0;
            }
            auVar12._8_8_ = CONCAT44(fVar103,fVar103);
            auVar12._0_8_ = CONCAT44(fVar103,fVar103);
            fVar107 = fVar101 + fVar103;
            fVar108 = fVar102 + fVar103;
            pfVar93 = (float *)((int)pfVar81 + uVar78);
            auVar121._0_4_ = fVar101 * 7.0 + fVar103;
            auVar218 = FloatVectorAdd(auVar221,auVar12,2);
            do {
              auVar220 = FloatVectorAdd(auVar9,auVar218,2);
              auVar128._0_4_ = auVar121._0_4_;
              auVar128._4_4_ = *(float *)(pauVar88[1] + 0xc);
              fVar137 = *(float *)*pauVar88;
              auVar197._8_8_ = in_q6._8_8_;
              auVar197._4_4_ = fVar106 + fVar107;
              fVar103 = *(float *)(*pauVar88 + 4);
              auVar197._0_4_ = fVar106 + fVar104;
              auVar177._0_4_ = auVar128._0_4_ * auVar128._4_4_;
              in_s11 = fVar108 * *(float *)(pauVar88[1] + 8);
              auVar218 = FloatVectorMult(auVar218,*(undefined1 (*) [16])(*pauVar88 + 8),2,0x20);
              auVar128._12_4_ = fVar106 + auVar128._0_4_;
              auVar128._8_4_ = fVar106 + fVar108;
              auVar60._16_16_ = auVar197;
              auVar60._0_16_ = auVar197;
              auVar61._0_16_ = auVar60._8_16_;
              auVar129._8_8_ = auVar128._8_8_;
              auVar129._0_8_ = auVar220._8_8_;
              pfVar81[7] = auVar177._0_4_;
              pfVar81[6] = in_s11;
              auVar177._8_8_ = in_q5._8_8_;
              auVar177._4_4_ = fVar106 + auVar197._4_4_;
              *(longlong *)(pfVar81 + 2) = auVar218._0_8_;
              *(longlong *)(pfVar81 + 4) = auVar218._8_8_;
              auVar218 = FloatVectorAdd(auVar9,auVar220,2);
              *pfVar81 = fVar104 * fVar137;
              pfVar81[1] = fVar107 * fVar103;
              auVar178._4_12_ = auVar177._4_12_;
              auVar178._0_4_ = fVar106 + auVar197._0_4_;
              auVar198._4_4_ = fVar106 + auVar177._4_4_;
              auVar198._0_4_ = auVar197._0_4_;
              auVar198._8_8_ = auVar197._8_8_;
              auVar61._16_16_ = auVar220;
              auVar222 = FloatVectorMult(auVar129,pauVar88[3],2,0x20);
              auVar153._12_4_ = fVar106 + auVar128._12_4_;
              auVar153._0_8_ = auVar220._0_8_;
              auVar153._8_4_ = fVar106 + auVar128._8_4_;
              auVar220 = FloatVectorMult(auVar61._8_16_,pauVar88[2],2,0x20);
              auVar62._16_16_ = auVar178;
              auVar62._0_16_ = auVar178;
              auVar63._0_16_ = auVar62._8_16_;
              auVar154._8_8_ = auVar153._8_8_;
              auVar154._0_8_ = auVar218._8_8_;
              *(longlong *)(pfVar81 + 0xc) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0xe) = auVar222._8_8_;
              auVar199._4_12_ = auVar198._4_12_;
              auVar199._0_4_ = fVar106 + auVar178._0_4_;
              auVar63._16_16_ = auVar218;
              auVar218 = FloatVectorAdd(auVar9,auVar218,2);
              *(longlong *)(pfVar81 + 8) = auVar220._0_8_;
              *(longlong *)(pfVar81 + 10) = auVar220._8_8_;
              auVar130._12_4_ = fVar106 + auVar153._12_4_;
              auVar130._8_4_ = fVar106 + auVar153._8_4_;
              auVar130._0_8_ = auVar129._0_8_;
              auVar220 = FloatVectorMult(auVar154,pauVar88[5],2,0x20);
              auVar222 = FloatVectorMult(auVar63._8_16_,pauVar88[4],2,0x20);
              auVar64._16_16_ = auVar199;
              auVar64._0_16_ = auVar199;
              auVar65._0_16_ = auVar64._8_16_;
              auVar131._8_8_ = auVar130._8_8_;
              auVar131._0_8_ = auVar218._8_8_;
              auVar179._4_4_ = fVar106 + auVar198._4_4_;
              auVar179._0_4_ = auVar178._0_4_;
              auVar179._8_8_ = auVar177._8_8_;
              auVar180._4_12_ = auVar179._4_12_;
              auVar180._0_4_ = fVar106 + auVar199._0_4_;
              *(longlong *)(pfVar81 + 0x14) = auVar220._0_8_;
              *(longlong *)(pfVar81 + 0x16) = auVar220._8_8_;
              auVar155._12_4_ = fVar106 + auVar130._12_4_;
              *(longlong *)(pfVar81 + 0x10) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x12) = auVar222._8_8_;
              auVar155._8_4_ = fVar106 + auVar130._8_4_;
              auVar155._0_8_ = auVar154._0_8_;
              auVar200._4_4_ = fVar106 + auVar179._4_4_;
              auVar200._0_4_ = auVar199._0_4_;
              auVar200._8_8_ = auVar197._8_8_;
              auVar65._16_16_ = auVar218;
              auVar220 = FloatVectorAdd(auVar9,auVar218,2);
              auVar222 = FloatVectorMult(auVar131,pauVar88[7],2,0x20);
              auVar201._4_12_ = auVar200._4_12_;
              auVar201._0_4_ = fVar106 + auVar180._0_4_;
              auVar223 = FloatVectorMult(auVar65._8_16_,pauVar88[6],2,0x20);
              auVar66._16_16_ = auVar180;
              auVar66._0_16_ = auVar180;
              auVar67._0_16_ = auVar66._8_16_;
              auVar218 = FloatVectorAdd(auVar9,auVar220,2);
              auVar156._8_8_ = auVar155._8_8_;
              auVar156._0_8_ = auVar220._8_8_;
              *(longlong *)(pfVar81 + 0x1c) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x1e) = auVar222._8_8_;
              auVar132._12_4_ = fVar106 + auVar155._12_4_;
              auVar132._8_4_ = fVar106 + auVar155._8_4_;
              auVar132._0_8_ = auVar131._0_8_;
              *(longlong *)(pfVar81 + 0x18) = auVar223._0_8_;
              *(longlong *)(pfVar81 + 0x1a) = auVar223._8_8_;
              auVar133._8_8_ = auVar132._8_8_;
              auVar133._0_8_ = auVar218._8_8_;
              auVar67._16_16_ = auVar220;
              auVar222 = FloatVectorMult(auVar156,pauVar88[9],2,0x20);
              auVar211._4_4_ = fVar106 + auVar200._4_4_;
              auVar211._8_8_ = auVar156._0_8_;
              auVar211._0_4_ = fVar106 + auVar201._0_4_;
              auVar223 = FloatVectorMult(auVar67._8_16_,pauVar88[8],2,0x20);
              auVar68._16_16_ = auVar201;
              auVar68._0_16_ = auVar201;
              auVar69._0_16_ = auVar68._8_16_;
              auVar220 = FloatVectorAdd(auVar9,auVar218,2);
              *(longlong *)(pfVar81 + 0x24) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x26) = auVar222._8_8_;
              auVar157._4_4_ = fVar106 + auVar211._4_4_;
              auVar157._8_8_ = auVar156._8_8_;
              *(longlong *)(pfVar81 + 0x20) = auVar223._0_8_;
              *(longlong *)(pfVar81 + 0x22) = auVar223._8_8_;
              auVar157._0_4_ = fVar106 + auVar211._0_4_;
              fVar107 = fVar106 + auVar157._4_4_;
              auVar69._16_16_ = auVar218;
              auVar222 = FloatVectorMult(auVar133,pauVar88[0xb],2,0x20);
              auVar181._12_4_ = fVar106 + auVar132._12_4_;
              auVar181._0_8_ = auVar218._0_8_;
              auVar181._8_4_ = fVar106 + auVar132._8_4_;
              auVar218 = FloatVectorMult(auVar69._8_16_,pauVar88[10],2,0x20);
              auVar70._16_16_ = auVar211;
              auVar70._0_16_ = auVar211;
              auVar71._0_16_ = auVar70._8_16_;
              in_q5._8_8_ = auVar181._8_8_;
              in_q5._0_8_ = auVar220._8_8_;
              *(longlong *)(pfVar81 + 0x2c) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x2e) = auVar222._8_8_;
              auVar212._12_4_ = fVar106 + auVar181._12_4_;
              auVar212._0_8_ = auVar211._0_8_;
              auVar212._8_4_ = fVar106 + auVar181._8_4_;
              fVar104 = fVar106 + auVar157._0_4_;
              *(longlong *)(pfVar81 + 0x28) = auVar218._0_8_;
              *(longlong *)(pfVar81 + 0x2a) = auVar218._8_8_;
              auVar71._16_16_ = auVar220;
              in_q6 = FloatVectorAdd(auVar9,auVar220,2);
              auVar218 = FloatVectorMult(in_q5,pauVar88[0xd],2,0x20);
              auVar220 = FloatVectorMult(auVar71._8_16_,pauVar88[0xc],2,0x20);
              auVar72._16_16_ = auVar157;
              auVar72._0_16_ = auVar157;
              auVar73._0_16_ = auVar72._8_16_;
              auVar213._8_8_ = auVar212._8_8_;
              auVar213._0_8_ = in_q6._8_8_;
              *(longlong *)(pfVar81 + 0x34) = auVar218._0_8_;
              *(longlong *)(pfVar81 + 0x36) = auVar218._8_8_;
              auVar121._4_12_ = auVar133._4_12_;
              auVar121._0_4_ = fVar106 + auVar212._12_4_;
              *(longlong *)(pfVar81 + 0x30) = auVar220._0_8_;
              *(longlong *)(pfVar81 + 0x32) = auVar220._8_8_;
              pauVar87 = pauVar88 + 0xf;
              fVar108 = fVar106 + auVar212._8_4_;
              pauVar82 = pauVar88 + 0xe;
              pauVar88 = pauVar88 + 0x10;
              auVar73._16_16_ = in_q6;
              auVar222 = FloatVectorMult(auVar213,*pauVar87,2,0x20);
              auVar218 = FloatVectorAdd(auVar9,in_q6,2);
              auVar220 = FloatVectorMult(auVar73._8_16_,*pauVar82,2,0x20);
              *(longlong *)(pfVar81 + 0x3c) = auVar222._0_8_;
              *(longlong *)(pfVar81 + 0x3e) = auVar222._8_8_;
              pfVar94 = pfVar81 + 0x40;
              *(longlong *)(pfVar81 + 0x38) = auVar220._0_8_;
              *(longlong *)(pfVar81 + 0x3a) = auVar220._8_8_;
              pfVar81 = pfVar94;
            } while (pfVar94 != pfVar93);
          }
          auVar218._4_4_ = in_s11;
          auVar218._0_4_ = fVar104;
          auVar218._8_8_ = auVar121._8_8_;
          pfVar81 = pfVar93;
        }
joined_r0x0043d3e0:
        if (pfVar81 != pfVar80) {
          iVar85 = (int)pfVar92 + (uVar90 * iVar84 - (int)pfVar81) + iVar95 * 4;
          do {
            puVar75 = *pauVar88;
            iVar85 = iVar85 + -4;
            pauVar88 = (undefined1 (*) [16])(*pauVar88 + 4);
            fVar103 = auVar218._0_4_;
            auVar218._0_4_ = fVar101 + fVar103;
            *pfVar81 = fVar103 * *(float *)puVar75;
            pfVar81 = pfVar81 + 1;
          } while (iVar85 != 0);
        }
      }
      fVar103 = param_3[1];
      pauVar89 = (undefined1 (*) [16])(*pauVar89 + uVar91 * 4);
      pfVar81 = pfVar80 + uVar99;
      if (cVar76 == '\0') {
        auVar136 = auVar218;
        auVar77 = auVar218._4_12_;
        if ((uVar99 & 0x3fffffc0) != 0) {
          auVar16._8_8_ = CONCAT44(fVar103,fVar103);
          auVar16._0_8_ = CONCAT44(fVar103,fVar103);
          if (((uint)pfVar80 & 0xff) == ((uint)pauVar89 & 0xff)) {
            if ((((uint)pfVar80 & 0xff) != 0) &&
               (pfVar93 = (float *)((uint)(pfVar80 + 0x40) & 0xffffff00), pfVar80 != pfVar93)) {
              iVar85 = 0;
              iVar79 = iVar96 * iVar84 + iVar79 + (uVar91 + param_7) * 4;
              do {
                pfVar80 = (float *)(iVar79 + iVar85);
                iVar96 = iVar85 + uVar90 * iVar84 + iVar95 * 4;
                iVar85 = iVar85 + 4;
                auVar218._0_4_ = fVar103 * *pfVar80;
                *(float *)((int)pfVar92 + iVar96) = auVar218._0_4_;
              } while ((int)pfVar93 + (uVar90 * local_7c - (int)pfVar92) + iVar86 != iVar85);
              pauVar89 = (undefined1 (*) [16])(iVar79 + iVar85);
              pfVar80 = pfVar93;
            }
            pfVar93 = (float *)((uint)pfVar81 & 0xffffff00);
            while (pfVar80 != pfVar93) {
              auVar220 = FloatVectorMult(auVar16,*pauVar89,2,0x20);
              *(longlong *)pfVar80 = auVar220._0_8_;
              *(longlong *)(pfVar80 + 2) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[1],2,0x20);
              *(longlong *)(pfVar80 + 4) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 6) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[2],2,0x20);
              *(longlong *)(pfVar80 + 8) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 10) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[3],2,0x20);
              *(longlong *)(pfVar80 + 0xc) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0xe) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[4],2,0x20);
              *(longlong *)(pfVar80 + 0x10) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x12) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[5],2,0x20);
              *(longlong *)(pfVar80 + 0x14) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x16) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[6],2,0x20);
              *(longlong *)(pfVar80 + 0x18) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x1a) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[7],2,0x20);
              *(longlong *)(pfVar80 + 0x1c) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x1e) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[8],2,0x20);
              *(longlong *)(pfVar80 + 0x20) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x22) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[9],2,0x20);
              *(longlong *)(pfVar80 + 0x24) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x26) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[10],2,0x20);
              *(longlong *)(pfVar80 + 0x28) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x2a) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[0xb],2,0x20);
              *(longlong *)(pfVar80 + 0x2c) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x2e) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[0xc],2,0x20);
              *(longlong *)(pfVar80 + 0x30) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x32) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[0xd],2,0x20);
              *(longlong *)(pfVar80 + 0x34) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x36) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[0xe],2,0x20);
              *(longlong *)(pfVar80 + 0x38) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x3a) = auVar220._8_8_;
              pauVar88 = pauVar89 + 0xf;
              pauVar89 = pauVar89 + 0x10;
              auVar220 = FloatVectorMult(auVar16,*pauVar88,2,0x20);
              *(longlong *)(pfVar80 + 0x3c) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x3e) = auVar220._8_8_;
              pfVar80 = pfVar80 + 0x40;
            }
          }
          else {
            if (uVar97 == 0) goto joined_r0x0043dfe8;
            pfVar93 = (float *)((int)pfVar80 + uVar97);
            do {
              auVar220 = FloatVectorMult(auVar16,*pauVar89,2,0x20);
              *(longlong *)pfVar80 = auVar220._0_8_;
              *(longlong *)(pfVar80 + 2) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[1],2,0x20);
              *(longlong *)(pfVar80 + 4) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 6) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[2],2,0x20);
              *(longlong *)(pfVar80 + 8) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 10) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[3],2,0x20);
              *(longlong *)(pfVar80 + 0xc) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0xe) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[4],2,0x20);
              *(longlong *)(pfVar80 + 0x10) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x12) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[5],2,0x20);
              *(longlong *)(pfVar80 + 0x14) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x16) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[6],2,0x20);
              *(longlong *)(pfVar80 + 0x18) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x1a) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[7],2,0x20);
              *(longlong *)(pfVar80 + 0x1c) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x1e) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[8],2,0x20);
              *(longlong *)(pfVar80 + 0x20) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x22) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[9],2,0x20);
              *(longlong *)(pfVar80 + 0x24) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x26) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[10],2,0x20);
              *(longlong *)(pfVar80 + 0x28) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x2a) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[0xb],2,0x20);
              *(longlong *)(pfVar80 + 0x2c) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x2e) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[0xc],2,0x20);
              *(longlong *)(pfVar80 + 0x30) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x32) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[0xd],2,0x20);
              *(longlong *)(pfVar80 + 0x34) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x36) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar16,pauVar89[0xe],2,0x20);
              *(longlong *)(pfVar80 + 0x38) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x3a) = auVar220._8_8_;
              pauVar88 = pauVar89 + 0xf;
              pauVar89 = pauVar89 + 0x10;
              pfVar94 = pfVar80 + 0x40;
              auVar220 = FloatVectorMult(auVar16,*pauVar88,2,0x20);
              *(longlong *)(pfVar80 + 0x3c) = auVar220._0_8_;
              *(longlong *)(pfVar80 + 0x3e) = auVar220._8_8_;
              pfVar80 = pfVar94;
            } while (pfVar94 != pfVar93);
          }
          pfVar80 = pfVar93;
          auVar136 = auVar218;
          auVar77 = auVar218._4_12_;
        }
joined_r0x0043dfe8:
        auVar136._4_12_ = auVar77;
        if (pfVar80 != pfVar81) {
          do {
            puVar75 = *pauVar89;
            pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
            auVar136._0_4_ = fVar103 * *(float *)puVar75;
            *pfVar80 = auVar136._0_4_;
            pfVar80 = pfVar80 + 1;
          } while ((float *)((int)pfVar92 + uVar90 * iVar84 + (param_8 + param_5) * 4) != pfVar80);
        }
      }
      else {
        pfVar93 = pfVar80;
        if ((uVar99 & 0x3fffffc0) != 0) {
          if (((uint)pfVar80 & 0xff) == ((uint)pauVar89 & 0xff)) {
            if ((((uint)pfVar80 & 0xff) != 0) &&
               (pfVar93 = (float *)((uint)(pfVar80 + 0x40) & 0xffffff00), pfVar80 != pfVar93)) {
              iVar96 = iVar96 * iVar84 + iVar79 + (uVar91 + param_7) * 4;
              iVar79 = 0;
              do {
                pfVar80 = (float *)(iVar96 + iVar79);
                iVar85 = iVar79 + uVar90 * iVar84 + iVar95 * 4;
                iVar79 = iVar79 + 4;
                auVar218._0_4_ = fVar103 * *pfVar80;
                *(float *)((int)pfVar92 + iVar85) = auVar218._0_4_;
              } while ((int)pfVar93 + (uVar90 * local_7c - (int)pfVar92) + iVar86 != iVar79);
              pauVar89 = (undefined1 (*) [16])(iVar96 + iVar79);
              pfVar80 = pfVar93;
            }
            pfVar94 = (float *)((uint)pfVar81 & 0xffffff00);
            pfVar93 = pfVar80;
            if (pfVar80 != pfVar94) {
              auVar15._8_8_ = CONCAT44(fVar103,fVar103);
              auVar15._0_8_ = CONCAT44(fVar103,fVar103);
              do {
                auVar220 = FloatVectorMult(auVar15,pauVar89[1],2,0x20);
                auVar222 = FloatVectorMult(auVar15,*pauVar89,2,0x20);
                *(longlong *)(pfVar80 + 4) = auVar220._0_8_;
                *(longlong *)(pfVar80 + 6) = auVar220._8_8_;
                *(longlong *)pfVar80 = auVar222._0_8_;
                *(longlong *)(pfVar80 + 2) = auVar222._8_8_;
                auVar222 = FloatVectorMult(auVar15,pauVar89[2],2,0x20);
                auVar220 = FloatVectorMult(auVar15,pauVar89[3],2,0x20);
                *(longlong *)(pfVar80 + 8) = auVar222._0_8_;
                *(longlong *)(pfVar80 + 10) = auVar222._8_8_;
                *(longlong *)(pfVar80 + 0xc) = auVar220._0_8_;
                *(longlong *)(pfVar80 + 0xe) = auVar220._8_8_;
                auVar220 = FloatVectorMult(auVar15,pauVar89[5],2,0x20);
                auVar222 = FloatVectorMult(auVar15,pauVar89[4],2,0x20);
                *(longlong *)(pfVar80 + 0x14) = auVar220._0_8_;
                *(longlong *)(pfVar80 + 0x16) = auVar220._8_8_;
                *(longlong *)(pfVar80 + 0x10) = auVar222._0_8_;
                *(longlong *)(pfVar80 + 0x12) = auVar222._8_8_;
                auVar220 = FloatVectorMult(auVar15,pauVar89[7],2,0x20);
                auVar222 = FloatVectorMult(auVar15,pauVar89[6],2,0x20);
                *(longlong *)(pfVar80 + 0x1c) = auVar220._0_8_;
                *(longlong *)(pfVar80 + 0x1e) = auVar220._8_8_;
                *(longlong *)(pfVar80 + 0x18) = auVar222._0_8_;
                *(longlong *)(pfVar80 + 0x1a) = auVar222._8_8_;
                auVar220 = FloatVectorMult(auVar15,pauVar89[9],2,0x20);
                auVar222 = FloatVectorMult(auVar15,pauVar89[8],2,0x20);
                *(longlong *)(pfVar80 + 0x24) = auVar220._0_8_;
                *(longlong *)(pfVar80 + 0x26) = auVar220._8_8_;
                *(longlong *)(pfVar80 + 0x20) = auVar222._0_8_;
                *(longlong *)(pfVar80 + 0x22) = auVar222._8_8_;
                auVar220 = FloatVectorMult(auVar15,pauVar89[0xb],2,0x20);
                auVar222 = FloatVectorMult(auVar15,pauVar89[10],2,0x20);
                *(longlong *)(pfVar80 + 0x2c) = auVar220._0_8_;
                *(longlong *)(pfVar80 + 0x2e) = auVar220._8_8_;
                *(longlong *)(pfVar80 + 0x28) = auVar222._0_8_;
                *(longlong *)(pfVar80 + 0x2a) = auVar222._8_8_;
                auVar220 = FloatVectorMult(auVar15,pauVar89[0xd],2,0x20);
                auVar222 = FloatVectorMult(auVar15,pauVar89[0xc],2,0x20);
                *(longlong *)(pfVar80 + 0x34) = auVar220._0_8_;
                *(longlong *)(pfVar80 + 0x36) = auVar220._8_8_;
                *(longlong *)(pfVar80 + 0x30) = auVar222._0_8_;
                *(longlong *)(pfVar80 + 0x32) = auVar222._8_8_;
                pauVar88 = pauVar89 + 0xf;
                pauVar87 = pauVar89 + 0xe;
                pauVar89 = pauVar89 + 0x10;
                auVar220 = FloatVectorMult(auVar15,*pauVar88,2,0x20);
                auVar222 = FloatVectorMult(auVar15,*pauVar87,2,0x20);
                *(longlong *)(pfVar80 + 0x3c) = auVar220._0_8_;
                *(longlong *)(pfVar80 + 0x3e) = auVar220._8_8_;
                pfVar98 = pfVar80 + 0x40;
                *(longlong *)(pfVar80 + 0x38) = auVar222._0_8_;
                *(longlong *)(pfVar80 + 0x3a) = auVar222._8_8_;
                pfVar93 = pfVar94;
                pfVar80 = pfVar98;
              } while (pfVar98 != pfVar94);
            }
          }
          else if (uVar97 != 0) {
            auVar17._8_8_ = CONCAT44(fVar103,fVar103);
            auVar17._0_8_ = CONCAT44(fVar103,fVar103);
            pfVar94 = pfVar80;
            do {
              auVar220 = FloatVectorMult(auVar17,pauVar89[1],2,0x20);
              auVar222 = FloatVectorMult(auVar17,*pauVar89,2,0x20);
              *(longlong *)(pfVar94 + 4) = auVar220._0_8_;
              *(longlong *)(pfVar94 + 6) = auVar220._8_8_;
              *(longlong *)pfVar94 = auVar222._0_8_;
              *(longlong *)(pfVar94 + 2) = auVar222._8_8_;
              auVar222 = FloatVectorMult(auVar17,pauVar89[2],2,0x20);
              auVar220 = FloatVectorMult(auVar17,pauVar89[3],2,0x20);
              *(longlong *)(pfVar94 + 8) = auVar222._0_8_;
              *(longlong *)(pfVar94 + 10) = auVar222._8_8_;
              *(longlong *)(pfVar94 + 0xc) = auVar220._0_8_;
              *(longlong *)(pfVar94 + 0xe) = auVar220._8_8_;
              auVar220 = FloatVectorMult(auVar17,pauVar89[5],2,0x20);
              auVar222 = FloatVectorMult(auVar17,pauVar89[4],2,0x20);
              *(longlong *)(pfVar94 + 0x14) = auVar220._0_8_;
              *(longlong *)(pfVar94 + 0x16) = auVar220._8_8_;
              *(longlong *)(pfVar94 + 0x10) = auVar222._0_8_;
              *(longlong *)(pfVar94 + 0x12) = auVar222._8_8_;
              auVar220 = FloatVectorMult(auVar17,pauVar89[7],2,0x20);
              auVar222 = FloatVectorMult(auVar17,pauVar89[6],2,0x20);
              *(longlong *)(pfVar94 + 0x1c) = auVar220._0_8_;
              *(longlong *)(pfVar94 + 0x1e) = auVar220._8_8_;
              *(longlong *)(pfVar94 + 0x18) = auVar222._0_8_;
              *(longlong *)(pfVar94 + 0x1a) = auVar222._8_8_;
              auVar220 = FloatVectorMult(auVar17,pauVar89[9],2,0x20);
              auVar222 = FloatVectorMult(auVar17,pauVar89[8],2,0x20);
              *(longlong *)(pfVar94 + 0x24) = auVar220._0_8_;
              *(longlong *)(pfVar94 + 0x26) = auVar220._8_8_;
              *(longlong *)(pfVar94 + 0x20) = auVar222._0_8_;
              *(longlong *)(pfVar94 + 0x22) = auVar222._8_8_;
              auVar220 = FloatVectorMult(auVar17,pauVar89[0xb],2,0x20);
              auVar222 = FloatVectorMult(auVar17,pauVar89[10],2,0x20);
              *(longlong *)(pfVar94 + 0x2c) = auVar220._0_8_;
              *(longlong *)(pfVar94 + 0x2e) = auVar220._8_8_;
              *(longlong *)(pfVar94 + 0x28) = auVar222._0_8_;
              *(longlong *)(pfVar94 + 0x2a) = auVar222._8_8_;
              auVar220 = FloatVectorMult(auVar17,pauVar89[0xd],2,0x20);
              auVar222 = FloatVectorMult(auVar17,pauVar89[0xc],2,0x20);
              *(longlong *)(pfVar94 + 0x34) = auVar220._0_8_;
              *(longlong *)(pfVar94 + 0x36) = auVar220._8_8_;
              *(longlong *)(pfVar94 + 0x30) = auVar222._0_8_;
              *(longlong *)(pfVar94 + 0x32) = auVar222._8_8_;
              pauVar88 = pauVar89 + 0xf;
              pauVar87 = pauVar89 + 0xe;
              pauVar89 = pauVar89 + 0x10;
              auVar220 = FloatVectorMult(auVar17,*pauVar88,2,0x20);
              auVar222 = FloatVectorMult(auVar17,*pauVar87,2,0x20);
              *(longlong *)(pfVar94 + 0x3c) = auVar220._0_8_;
              *(longlong *)(pfVar94 + 0x3e) = auVar220._8_8_;
              pfVar98 = pfVar94 + 0x40;
              *(longlong *)(pfVar94 + 0x38) = auVar222._0_8_;
              *(longlong *)(pfVar94 + 0x3a) = auVar222._8_8_;
              pfVar93 = (float *)((int)pfVar80 + uVar97);
              pfVar94 = pfVar98;
            } while (pfVar98 != (float *)((int)pfVar80 + uVar97));
          }
        }
        auVar136._4_12_ = auVar218._4_12_;
        if (pfVar93 != pfVar81) {
          do {
            puVar75 = *pauVar89;
            pauVar89 = (undefined1 (*) [16])(*pauVar89 + 4);
            auVar218._0_4_ = fVar103 * *(float *)puVar75;
            *pfVar93 = auVar218._0_4_;
            pfVar93 = pfVar93 + 1;
            auVar136._4_12_ = auVar218._4_12_;
          } while ((float *)((int)pfVar92 + uVar90 * iVar84 + (param_8 + param_5) * 4) != pfVar93);
        }
      }
      iVar100 = iVar100 + 1;
      if (iVar100 == param_9) goto LAB_0043e1ac;
      iVar84 = iVar84 + 4;
      auVar218._0_4_ = *param_3;
      auVar218._4_12_ = auVar136._4_12_;
      local_7c = local_7c + -4;
    } while( true );
  }
  goto LAB_0043e1b0;
LAB_0043e190:
  fVar103 = param_3[2];
LAB_0043e194:
  *param_3 = auVar218._0_4_;
  param_3[2] = fVar103 - fVar102;
  return;
LAB_0043e1ac:
  fVar105 = param_3[1];
LAB_0043e1b0:
  *param_3 = fVar105;
LAB_0043e1b4:
  param_3[2] = 0.0;
  return;
}


