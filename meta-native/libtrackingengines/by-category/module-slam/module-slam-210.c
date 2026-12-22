// module-slam part 210 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0142f0c0  FUN_0142f0c0  [none]
//   01431324  FUN_01431324  [none]
//   01431460  FUN_01431460  [none]
//   014317bc  FUN_014317bc  [none]
//   01431918  FUN_01431918  [none]
//   01431a70  FUN_01431a70  [none]
//   01431bf8  FUN_01431bf8  [none]
//   01431d80  FUN_01431d80  [none]
//   01431edc  FUN_01431edc  [none]
//   01431f08  FUN_01431f08  [none]
//   01432090  FUN_01432090  [none]
//   014324c0  FUN_014324c0  [none]
//   01432884  FUN_01432884  [none]
//   01432ab4  FUN_01432ab4  [none]
//   01432da8  FUN_01432da8  [none]
//   01434764  FUN_01434764  [none]
//   01434bd4  FUN_01434bd4  [none]
//   0143510c  FUN_0143510c  [none]
//   01435120  FUN_01435120  [none]
//   01435184  FUN_01435184  [none]
//   014351e8  FUN_014351e8  [none]
//   014352e0  FUN_014352e0  [none]
//   01435394  FUN_01435394  [none]
//   01435448  FUN_01435448  [none]
//   01435fb0  FUN_01435fb0  [none]
//   01436114  FUN_01436114  [none]
//   01436294  FUN_01436294  [none]
//   014363fc  FUN_014363fc  [none]
//   014364c4  FUN_014364c4  [none]
//   01436508  FUN_01436508  [none]
//   014365d4  FUN_014365d4  [none]
//   014365f0  FUN_014365f0  [none]
//   01436614  FUN_01436614  [none]
//   014366a8  FUN_014366a8  [none]
//   0143673c  FUN_0143673c  [none]
//   01436764  FUN_01436764  [none]
//   01436868  FUN_01436868  [none]
//   01436940  FUN_01436940  [none]
//   01436a18  FUN_01436a18  [none]
//   01436af8  FUN_01436af8  [none]
//   01436b0c  FUN_01436b0c  [none]
//   01436b20  FUN_01436b20  [none]
//   01436bdc  FUN_01436bdc  [none]

// ==== 0142f0c0  FUN_0142f0c0  size=8544

void FUN_0142f0c0(undefined1 (*param_1) [16],ulong param_2,long param_3,undefined8 *param_4,
                 undefined8 *param_5,long param_6,uint *param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  float *pfVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float ***pppfVar19;
  float ****ppppfVar20;
  bool bVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  float *pfVar26;
  int iVar27;
  float *pfVar28;
  undefined1 (*pauVar29) [16];
  float *pfVar30;
  long lVar31;
  int iVar32;
  float *****pppppfVar33;
  float *****pppppfVar34;
  float *****pppppfVar35;
  float *****pppppfVar36;
  float *****pppppfVar37;
  ulong uVar38;
  float *****pppppfVar39;
  float *pfVar40;
  float *****pppppfVar41;
  float *****pppppfVar42;
  float *****pppppfVar43;
  long lVar44;
  undefined8 *puVar45;
  int iVar46;
  ulong uVar47;
  ulong uVar48;
  size_t __n;
  uint *puVar49;
  float *pfVar50;
  float *****pppppfVar51;
  float *pfVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  long lVar56;
  ulong uVar57;
  float *pfVar58;
  ulong uVar59;
  float *****pppppfVar60;
  long lVar61;
  float *pfVar62;
  float *****pppppfVar63;
  float *pfVar64;
  float *****pppppfVar65;
  long lVar66;
  long lVar67;
  float *****pppppfVar68;
  long lVar69;
  int iVar70;
  uint uVar71;
  float *****pppppfVar72;
  float fVar73;
  float fVar86;
  float fVar87;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  float fVar88;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  float fVar89;
  float fVar98;
  float fVar99;
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  float fVar100;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  float ****ppppfVar101;
  undefined8 uVar102;
  undefined8 uVar103;
  float ****local_2c0;
  float ***pppfStack_2b8;
  undefined8 local_2b0;
  float ****local_2a8;
  undefined8 *local_290;
  undefined8 *local_288;
  float ***local_280;
  float ****ppppfStack_278;
  float ****local_250;
  float ****ppppfStack_248;
  float ****local_240;
  float ****ppppfStack_238;
  float ****local_230;
  float ****local_228;
  float ****local_220;
  float ***local_218;
  float ****local_210;
  float ****local_208;
  undefined8 local_200;
  float ****local_1f8;
  float ****local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  float ****local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  float ****local_1c0;
  float ***local_1b0;
  float ****ppppfStack_1a8;
  float ****local_198;
  float ****local_190;
  float ****local_188;
  float ****local_180;
  undefined8 local_178;
  float ****local_170;
  float ****local_168;
  float ***local_160;
  float ****ppppfStack_158;
  float ****local_150;
  float ****local_148;
  float ****ppppfStack_140;
  float ****local_138;
  ulong local_130;
  undefined8 local_128;
  float ****local_120;
  undefined8 local_118;
  long local_110;
  float ****local_108;
  float ****local_100;
  float ****local_f8;
  float ****local_f0;
  float ****local_e0;
  float ****local_d8;
  float ****local_d0;
  float ****local_c8;
  float ****local_b8;
  undefined8 local_a0;
  float ****local_98;
  undefined1 auStack_90 [8];
  float ****local_88;
  float ****local_80;
  float ****local_78;
  undefined4 local_68 [2];
  
  local_2b0 = *(undefined8 *)param_1[1];
  local_2a8 = *(float *****)(param_1[1] + 8);
  pppfStack_2b8 = SUB168(*param_1,8);
  local_2c0 = SUB168(*param_1,0);
  pppppfVar33 = (float *****)*param_4;
  pppppfVar34 = (float *****)*param_5;
  if (((DAT_01a152b0 & 1) == 0) && (iVar23 = FUN_0192134c(&DAT_01a152b0), iVar23 != 0)) {
                    /* try { // try from 014311a4 to 014311bb has its CatchHandler @ 01431234 */
    uVar25 = FUN_015967c8();
    DAT_01a152a8 = (long *)FUN_01596830(uVar25,0xd,"SchmidtTotal",1);
    FUN_01921464(&DAT_01a152b0);
  }
  (**(code **)(*DAT_01a152a8 + 0x10))();
  pppfVar19 = pppfStack_2b8;
  uVar22 = FUN_016dc494(param_6,param_7);
  ppppfVar20 = local_2a8;
  ppppfVar101 = local_2c0;
  local_280 = (float ***)0x0;
  ppppfStack_278 = (float ****)0x0;
  FUN_00fe7ee4(&local_288,param_8,1,local_2b0);
  pppppfVar43 = (float *****)*local_288;
  pppppfVar35 = (float *****)local_288[2];
                    /* try { // try from 0142f18c to 0142f19f has its CatchHandler @ 01431250 */
  FUN_01595574((ulong)pppfVar19 & 0xffffffff,param_2,param_3,0x7fffffff);
  iVar23 = (int)pppfVar19;
  pppppfVar36 = (float *****)(long)iVar23;
  puVar3 = param_7 + param_6 * 2;
  if (param_6 != 0) {
    uVar47 = -((ulong)pppfVar19 >> 0x1f & 1) & 0xfffffffe00000000 |
             ((ulong)pppfVar19 & 0xffffffff) << 1;
    lVar56 = (long)iVar23;
    uVar48 = -((ulong)pppfVar19 >> 0x1f & 1) & 0xfffffffc00000000 |
             ((ulong)pppfVar19 & 0xffffffff) << 2;
    pppppfVar37 = (float *****)((ulong)-((uint)pppppfVar43 >> 2) & 3);
    lVar66 = 0;
    pfVar26 = (float *)((long)pppppfVar34 + uVar48);
    pfVar30 = (float *)((long)pppppfVar43 + uVar48);
    lVar69 = (long)iVar23;
    lVar44 = -lVar56;
    if ((long)pppppfVar36 <= (long)pppppfVar37) {
      pppppfVar37 = pppppfVar36;
    }
    uVar53 = (long)pppppfVar36 - (long)pppppfVar37;
    uVar48 = uVar53 + 3;
    if (-1 < (long)uVar53) {
      uVar48 = uVar53;
    }
    pfVar58 = (float *)((uVar48 & 0xfffffffffffffffc) + (long)pppppfVar37);
    pfVar28 = pfVar58;
    if ((long)uVar53 < 8) {
      pfVar28 = (float *)((long)pppppfVar37 + 4);
    }
    __n = ((long)uVar53 % 4) * 4;
    uVar48 = ((long)pfVar28 + ~(ulong)pppppfVar37) * 4 + 0x10 & 0xfffffffffffffff0;
    pfVar28 = (float *)((long)pppppfVar43 + (long)pppppfVar37 * 4);
    pfVar4 = (float *)((long)pppppfVar43 + (long)pfVar58 * 4);
    puVar49 = param_7;
    do {
      if (0 < (int)puVar49[1]) {
        lVar67 = (long)(int)lVar66;
        lVar66 = lVar67;
        if (((ulong)pppppfVar43 & 3) == 0) {
          if ((long)pppppfVar37 < 1) {
            lVar61 = 0;
            pfVar62 = (float *)((long)ppppfVar101 + (lVar69 + lVar67 + 4) * 4);
            pfVar64 = (float *)((long)ppppfVar101 + (iVar23 + lVar67) * 4);
            do {
              uVar1 = *puVar49;
              if (3 < (long)uVar53) {
                memset(pfVar28,0,uVar48);
              }
              if ((long)pfVar58 < (long)pppppfVar36) {
                memset(pfVar4,0,__n);
              }
              iVar24 = (int)lVar61;
              uVar71 = uVar1 + iVar24;
              pppppfVar63 = (float *****)(long)(int)uVar71;
              uVar38 = -(ulong)(uVar71 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar71 << 2;
              uVar71 = iVar23 - uVar71;
              pppppfVar60 = (float *****)((long)pppppfVar43 + uVar38);
              pppppfVar68 = (float *****)(long)(int)uVar71;
              *(float *)pppppfVar60 = 1.0;
              local_170 = (float ****)pppppfVar36;
              local_168 = (float ****)&local_2c0;
              local_180 = ppppfVar101;
              local_178 = (float *****)pppfVar19;
              ppppfStack_238 = (float ****)pppppfVar43;
              local_228 = (float ****)pppppfVar35;
              ppppfStack_158 = ppppfStack_278;
              local_160 = local_280;
              local_198 = (float ****)
                          ((long)ppppfVar101 + (long)ppppfVar20 * (long)pppppfVar63 * 4 + uVar38);
              local_190 = (float ****)pppppfVar68;
              local_188 = (float ****)pppppfVar68;
              local_150 = ppppfVar20;
              local_148 = (float ****)pppppfVar63;
              ppppfStack_140 = (float ****)pppppfVar63;
              local_138 = ppppfVar20;
              local_210 = (float ****)pppppfVar63;
              local_208 = (float ****)pppppfVar35;
              local_250 = (float ****)pppppfVar60;
              local_240 = (float ****)pppppfVar68;
              if (uVar71 != 0) {
                    /* try { // try from 0142fb00 to 0142fb0b has its CatchHandler @ 0143126c */
                FUN_01431324(&local_198,&local_250);
              }
              if (0 < (int)uVar71) {
                pppppfVar39 = (float *****)0x0;
                if ((7 < uVar71) && ((float *****)ppppfVar20 == (float *****)0x1)) {
                  pppppfVar39 = (float *****)0x0;
                  pppppfVar65 = (float *****)((long)ppppfVar101 + (uVar47 + lVar67 + lVar61) * 4);
                  pfVar52 = (float *)((long)ppppfVar101 +
                                     ((long)pppppfVar36 + lVar61 + lVar67 + (long)pppppfVar63) * 4);
                  if ((pfVar26 <= pfVar52 ||
                       pppppfVar65 <= (float *****)((long)pppppfVar34 + (long)pppppfVar63 * 4)) &&
                     (pfVar30 <= pfVar52 || pppppfVar65 <= pppppfVar60)) {
                    uVar71 = uVar1 + iVar24;
                    uVar54 = -(ulong)(uVar71 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar71 << 2;
                    pppppfVar39 = (float *****)((ulong)pppppfVar68 & 0xfffffffffffffff8);
                    uVar38 = lVar56 - (int)uVar71 & 0xfffffffffffffff8;
                    pfVar40 = pfVar62 + (int)uVar71;
                    puVar45 = (undefined8 *)((long)pppppfVar43 + uVar54 + 0x10);
                    pfVar52 = (float *)((long)pppppfVar34 + uVar54 + 0x10);
                    do {
                      pfVar50 = pfVar52 + -4;
                      pfVar13 = pfVar52 + -3;
                      pfVar14 = pfVar52 + -2;
                      pfVar15 = pfVar52 + -1;
                      fVar73 = *pfVar52;
                      pfVar16 = pfVar52 + 1;
                      pfVar17 = pfVar52 + 2;
                      pfVar18 = pfVar52 + 3;
                      puVar6 = puVar45 + -2;
                      puVar11 = puVar45 + -1;
                      puVar12 = puVar45 + 1;
                      uVar25 = *puVar45;
                      uVar38 = uVar38 - 8;
                      puVar45 = puVar45 + 4;
                      pfVar52 = pfVar52 + 8;
                      auVar94._0_8_ =
                           CONCAT44(*pfVar13 * (float)((ulong)*puVar6 >> 0x20),
                                    *pfVar50 * (float)*puVar6);
                      auVar94._8_4_ = *pfVar14 * (float)*puVar11;
                      auVar94._12_4_ = *pfVar15 * (float)((ulong)*puVar11 >> 0x20);
                      auVar93._0_8_ =
                           CONCAT44(*pfVar16 * (float)((ulong)uVar25 >> 0x20),fVar73 * (float)uVar25
                                   );
                      auVar93._8_4_ = *pfVar17 * (float)*puVar12;
                      auVar93._12_4_ = *pfVar18 * (float)((ulong)*puVar12 >> 0x20);
                      *(long *)(pfVar40 + -2) = auVar94._8_8_;
                      *(undefined8 *)(pfVar40 + -4) = auVar94._0_8_;
                      *(long *)(pfVar40 + 2) = auVar93._8_8_;
                      *(undefined8 *)pfVar40 = auVar93._0_8_;
                      pfVar40 = pfVar40 + 8;
                    } while (uVar38 != 0);
                    if (pppppfVar39 == pppppfVar68) goto LAB_0142fa1c;
                  }
                }
                iVar24 = uVar1 + iVar24;
                lVar5 = (long)pppppfVar39 + (long)iVar24;
                lVar31 = (long)pppppfVar39 + iVar24 + lVar44;
                pfVar52 = (float *)((long)pfVar64 +
                                   (long)ppppfVar20 * ((long)pppppfVar39 * 4 + (long)iVar24 * 4));
                pfVar40 = (float *)((long)pppppfVar43 + lVar5 * 4);
                pfVar50 = (float *)((long)pppppfVar34 + lVar5 * 4);
                do {
                  bVar21 = lVar31 != -1;
                  lVar31 = lVar31 + 1;
                  *pfVar52 = *pfVar50 * *pfVar40;
                  pfVar52 = pfVar52 + (long)ppppfVar20;
                  pfVar40 = pfVar40 + 1;
                  pfVar50 = pfVar50 + 1;
                } while (bVar21);
              }
LAB_0142fa1c:
              lVar61 = lVar61 + 1;
              lVar66 = lVar66 + 1;
              pfVar62 = pfVar62 + 1;
              pfVar64 = pfVar64 + 1;
            } while ((int)lVar61 < (int)puVar49[1]);
          }
          else {
            lVar61 = 0;
            pfVar62 = (float *)((long)ppppfVar101 + (lVar69 + lVar67 + 4) * 4);
            pfVar64 = (float *)((long)ppppfVar101 + (iVar23 + lVar67) * 4);
            do {
              uVar1 = *puVar49;
              memset(pppppfVar43,0,(long)pppppfVar37 * 4);
              if (3 < (long)uVar53) {
                memset(pfVar28,0,uVar48);
              }
              if ((long)pfVar58 < (long)pppppfVar36) {
                memset(pfVar4,0,__n);
              }
              iVar24 = (int)lVar61;
              uVar71 = uVar1 + iVar24;
              pppppfVar63 = (float *****)(long)(int)uVar71;
              uVar38 = -(ulong)(uVar71 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar71 << 2;
              uVar71 = iVar23 - uVar71;
              pppppfVar60 = (float *****)((long)pppppfVar43 + uVar38);
              pppppfVar68 = (float *****)(long)(int)uVar71;
              *(float *)pppppfVar60 = 1.0;
              local_170 = (float ****)pppppfVar36;
              local_168 = (float ****)&local_2c0;
              local_180 = ppppfVar101;
              local_178 = (float *****)pppfVar19;
              ppppfStack_238 = (float ****)pppppfVar43;
              local_228 = (float ****)pppppfVar35;
              ppppfStack_158 = ppppfStack_278;
              local_160 = local_280;
              local_198 = (float ****)
                          ((long)ppppfVar101 + (long)ppppfVar20 * (long)pppppfVar63 * 4 + uVar38);
              local_190 = (float ****)pppppfVar68;
              local_188 = (float ****)pppppfVar68;
              local_150 = ppppfVar20;
              local_148 = (float ****)pppppfVar63;
              ppppfStack_140 = (float ****)pppppfVar63;
              local_138 = ppppfVar20;
              local_210 = (float ****)pppppfVar63;
              local_208 = (float ****)pppppfVar35;
              local_250 = (float ****)pppppfVar60;
              local_240 = (float ****)pppppfVar68;
              if (uVar71 != 0) {
                    /* try { // try from 0142f670 to 0142f67b has its CatchHandler @ 01431274 */
                FUN_01431324(&local_198,&local_250);
              }
              if (0 < (int)uVar71) {
                pppppfVar39 = (float *****)0x0;
                if ((7 < uVar71) && ((float *****)ppppfVar20 == (float *****)0x1)) {
                  pppppfVar39 = (float *****)0x0;
                  pppppfVar65 = (float *****)((long)ppppfVar101 + (uVar47 + lVar67 + lVar61) * 4);
                  pfVar52 = (float *)((long)ppppfVar101 +
                                     ((long)pppppfVar36 + lVar61 + lVar67 + (long)pppppfVar63) * 4);
                  if ((pfVar26 <= pfVar52 ||
                       pppppfVar65 <= (float *****)((long)pppppfVar34 + (long)pppppfVar63 * 4)) &&
                     (pfVar30 <= pfVar52 || pppppfVar65 <= pppppfVar60)) {
                    uVar71 = uVar1 + iVar24;
                    uVar54 = -(ulong)(uVar71 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar71 << 2;
                    pppppfVar39 = (float *****)((ulong)pppppfVar68 & 0xfffffffffffffff8);
                    uVar38 = lVar56 - (int)uVar71 & 0xfffffffffffffff8;
                    pfVar40 = pfVar62 + (int)uVar71;
                    puVar45 = (undefined8 *)((long)pppppfVar43 + uVar54 + 0x10);
                    pfVar52 = (float *)((long)pppppfVar34 + uVar54 + 0x10);
                    do {
                      pfVar50 = pfVar52 + -4;
                      pfVar13 = pfVar52 + -3;
                      pfVar14 = pfVar52 + -2;
                      pfVar15 = pfVar52 + -1;
                      fVar73 = *pfVar52;
                      pfVar16 = pfVar52 + 1;
                      pfVar17 = pfVar52 + 2;
                      pfVar18 = pfVar52 + 3;
                      puVar6 = puVar45 + -2;
                      puVar11 = puVar45 + -1;
                      puVar12 = puVar45 + 1;
                      uVar25 = *puVar45;
                      uVar38 = uVar38 - 8;
                      puVar45 = puVar45 + 4;
                      pfVar52 = pfVar52 + 8;
                      auVar75._0_8_ =
                           CONCAT44(*pfVar13 * (float)((ulong)*puVar6 >> 0x20),
                                    *pfVar50 * (float)*puVar6);
                      auVar75._8_4_ = *pfVar14 * (float)*puVar11;
                      auVar75._12_4_ = *pfVar15 * (float)((ulong)*puVar11 >> 0x20);
                      auVar91._0_8_ =
                           CONCAT44(*pfVar16 * (float)((ulong)uVar25 >> 0x20),fVar73 * (float)uVar25
                                   );
                      auVar91._8_4_ = *pfVar17 * (float)*puVar12;
                      auVar91._12_4_ = *pfVar18 * (float)((ulong)*puVar12 >> 0x20);
                      *(long *)(pfVar40 + -2) = auVar75._8_8_;
                      *(undefined8 *)(pfVar40 + -4) = auVar75._0_8_;
                      *(long *)(pfVar40 + 2) = auVar91._8_8_;
                      *(undefined8 *)pfVar40 = auVar91._0_8_;
                      pfVar40 = pfVar40 + 8;
                    } while (uVar38 != 0);
                    if (pppppfVar39 == pppppfVar68) goto LAB_0142f57c;
                  }
                }
                iVar24 = uVar1 + iVar24;
                lVar5 = (long)pppppfVar39 + (long)iVar24;
                lVar31 = (long)pppppfVar39 + iVar24 + lVar44;
                pfVar52 = (float *)((long)pfVar64 +
                                   (long)ppppfVar20 * ((long)pppppfVar39 * 4 + (long)iVar24 * 4));
                pfVar40 = (float *)((long)pppppfVar43 + lVar5 * 4);
                pfVar50 = (float *)((long)pppppfVar34 + lVar5 * 4);
                do {
                  bVar21 = lVar31 != -1;
                  lVar31 = lVar31 + 1;
                  *pfVar52 = *pfVar50 * *pfVar40;
                  pfVar52 = pfVar52 + (long)ppppfVar20;
                  pfVar40 = pfVar40 + 1;
                  pfVar50 = pfVar50 + 1;
                } while (bVar21);
              }
LAB_0142f57c:
              lVar61 = lVar61 + 1;
              lVar66 = lVar66 + 1;
              pfVar62 = pfVar62 + 1;
              pfVar64 = pfVar64 + 1;
            } while ((int)lVar61 < (int)puVar49[1]);
          }
        }
        else if ((long)pppfVar19 << 0x20 < 1) {
          lVar61 = 0;
          pfVar62 = (float *)((long)ppppfVar101 + (lVar69 + lVar67 + 4) * 4);
          pfVar64 = (float *)((long)ppppfVar101 + (iVar23 + lVar67) * 4);
          do {
            uVar71 = *puVar49;
            iVar24 = (int)lVar61;
            uVar1 = uVar71 + iVar24;
            pppppfVar63 = (float *****)(long)(int)uVar1;
            uVar38 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            uVar1 = iVar23 - uVar1;
            pppppfVar60 = (float *****)((long)pppppfVar43 + uVar38);
            pppppfVar68 = (float *****)(long)(int)uVar1;
            *(float *)pppppfVar60 = 1.0;
            local_180 = ppppfVar101;
            local_170 = (float ****)pppppfVar36;
            local_168 = (float ****)&local_2c0;
            local_178 = (float *****)pppfVar19;
            ppppfStack_238 = (float ****)pppppfVar43;
            local_228 = (float ****)pppppfVar35;
            ppppfStack_158 = ppppfStack_278;
            local_160 = local_280;
            local_198 = (float ****)
                        ((long)ppppfVar101 + (long)ppppfVar20 * (long)pppppfVar63 * 4 + uVar38);
            local_190 = (float ****)pppppfVar68;
            local_188 = (float ****)pppppfVar68;
            local_150 = ppppfVar20;
            local_148 = (float ****)pppppfVar63;
            ppppfStack_140 = (float ****)pppppfVar63;
            local_138 = ppppfVar20;
            local_210 = (float ****)pppppfVar63;
            local_208 = (float ****)pppppfVar35;
            local_250 = (float ****)pppppfVar60;
            local_240 = (float ****)pppppfVar68;
            if (uVar1 != 0) {
                    /* try { // try from 0142f89c to 0142f8a7 has its CatchHandler @ 01431278 */
              FUN_01431324(&local_198,&local_250);
            }
            if (0 < (int)uVar1) {
              pppppfVar39 = (float *****)0x0;
              if ((7 < uVar1) && ((float *****)ppppfVar20 == (float *****)0x1)) {
                pppppfVar39 = (float *****)0x0;
                pppppfVar65 = (float *****)((long)ppppfVar101 + (uVar47 + lVar67 + lVar61) * 4);
                pfVar52 = (float *)((long)ppppfVar101 +
                                   ((long)pppppfVar36 + lVar61 + lVar67 + (long)pppppfVar63) * 4);
                if ((pfVar26 <= pfVar52 ||
                     pppppfVar65 <= (float *****)((long)pppppfVar34 + (long)pppppfVar63 * 4)) &&
                   (pfVar30 <= pfVar52 || pppppfVar65 <= pppppfVar60)) {
                  uVar1 = uVar71 + iVar24;
                  uVar54 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
                  pppppfVar39 = (float *****)((ulong)pppppfVar68 & 0xfffffffffffffff8);
                  uVar38 = lVar56 - (int)uVar1 & 0xfffffffffffffff8;
                  pfVar40 = pfVar62 + (int)uVar1;
                  puVar45 = (undefined8 *)((long)pppppfVar43 + uVar54 + 0x10);
                  pfVar52 = (float *)((long)pppppfVar34 + uVar54 + 0x10);
                  do {
                    pfVar50 = pfVar52 + -4;
                    pfVar13 = pfVar52 + -3;
                    pfVar14 = pfVar52 + -2;
                    pfVar15 = pfVar52 + -1;
                    fVar73 = *pfVar52;
                    pfVar16 = pfVar52 + 1;
                    pfVar17 = pfVar52 + 2;
                    pfVar18 = pfVar52 + 3;
                    puVar6 = puVar45 + -2;
                    puVar11 = puVar45 + -1;
                    puVar12 = puVar45 + 1;
                    uVar25 = *puVar45;
                    uVar38 = uVar38 - 8;
                    puVar45 = puVar45 + 4;
                    pfVar52 = pfVar52 + 8;
                    auVar76._0_8_ =
                         CONCAT44(*pfVar13 * (float)((ulong)*puVar6 >> 0x20),
                                  *pfVar50 * (float)*puVar6);
                    auVar76._8_4_ = *pfVar14 * (float)*puVar11;
                    auVar76._12_4_ = *pfVar15 * (float)((ulong)*puVar11 >> 0x20);
                    auVar92._0_8_ =
                         CONCAT44(*pfVar16 * (float)((ulong)uVar25 >> 0x20),fVar73 * (float)uVar25);
                    auVar92._8_4_ = *pfVar17 * (float)*puVar12;
                    auVar92._12_4_ = *pfVar18 * (float)((ulong)*puVar12 >> 0x20);
                    *(long *)(pfVar40 + -2) = auVar76._8_8_;
                    *(undefined8 *)(pfVar40 + -4) = auVar76._0_8_;
                    *(long *)(pfVar40 + 2) = auVar92._8_8_;
                    *(undefined8 *)pfVar40 = auVar92._0_8_;
                    pfVar40 = pfVar40 + 8;
                  } while (uVar38 != 0);
                  if (pppppfVar39 == pppppfVar68) goto LAB_0142f7f0;
                }
              }
              iVar24 = uVar71 + iVar24;
              lVar5 = (long)pppppfVar39 + (long)iVar24;
              lVar31 = (long)pppppfVar39 + iVar24 + lVar44;
              pfVar52 = (float *)((long)pfVar64 +
                                 (long)ppppfVar20 * ((long)pppppfVar39 * 4 + (long)iVar24 * 4));
              pfVar40 = (float *)((long)pppppfVar43 + lVar5 * 4);
              pfVar50 = (float *)((long)pppppfVar34 + lVar5 * 4);
              do {
                bVar21 = lVar31 != -1;
                lVar31 = lVar31 + 1;
                *pfVar52 = *pfVar50 * *pfVar40;
                pfVar52 = pfVar52 + (long)ppppfVar20;
                pfVar40 = pfVar40 + 1;
                pfVar50 = pfVar50 + 1;
              } while (bVar21);
            }
LAB_0142f7f0:
            lVar61 = lVar61 + 1;
            lVar66 = lVar66 + 1;
            pfVar62 = pfVar62 + 1;
            pfVar64 = pfVar64 + 1;
          } while ((int)lVar61 < (int)puVar49[1]);
        }
        else {
          lVar61 = 0;
          pfVar62 = (float *)((long)ppppfVar101 + (lVar69 + lVar67 + 4) * 4);
          pfVar64 = (float *)((long)ppppfVar101 + (iVar23 + lVar67) * 4);
          do {
            uVar71 = *puVar49;
            iVar24 = (int)lVar61;
            uVar1 = uVar71 + iVar24;
            memset(pppppfVar43,0,((ulong)pppfVar19 & 0xffffffff) << 2);
            pppppfVar63 = (float *****)(long)(int)uVar1;
            uVar38 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            uVar1 = iVar23 - uVar1;
            pppppfVar60 = (float *****)((long)pppppfVar43 + uVar38);
            pppppfVar68 = (float *****)(long)(int)uVar1;
            *(float *)pppppfVar60 = 1.0;
            local_170 = (float ****)pppppfVar36;
            local_168 = (float ****)&local_2c0;
            ppppfStack_238 = (float ****)pppppfVar43;
            local_180 = ppppfVar101;
            local_178 = (float *****)pppfVar19;
            local_228 = (float ****)pppppfVar35;
            ppppfStack_158 = ppppfStack_278;
            local_160 = local_280;
            local_198 = (float ****)
                        ((long)ppppfVar101 + (long)ppppfVar20 * (long)pppppfVar63 * 4 + uVar38);
            local_190 = (float ****)pppppfVar68;
            local_188 = (float ****)pppppfVar68;
            local_150 = ppppfVar20;
            local_148 = (float ****)pppppfVar63;
            ppppfStack_140 = (float ****)pppppfVar63;
            local_138 = ppppfVar20;
            local_210 = (float ****)pppppfVar63;
            local_208 = (float ****)pppppfVar35;
            local_250 = (float ****)pppppfVar60;
            local_240 = (float ****)pppppfVar68;
            if (uVar1 != 0) {
                    /* try { // try from 0142f3f0 to 0142f3fb has its CatchHandler @ 0143127c */
              FUN_01431324(&local_198,&local_250);
            }
            if (0 < (int)uVar1) {
              pppppfVar39 = (float *****)0x0;
              if ((7 < uVar1) && ((float *****)ppppfVar20 == (float *****)0x1)) {
                pppppfVar39 = (float *****)0x0;
                pppppfVar65 = (float *****)((long)ppppfVar101 + (uVar47 + lVar67 + lVar61) * 4);
                pfVar52 = (float *)((long)ppppfVar101 +
                                   ((long)pppppfVar36 + lVar61 + lVar67 + (long)pppppfVar63) * 4);
                if ((pfVar26 <= pfVar52 ||
                     pppppfVar65 <= (float *****)((long)pppppfVar34 + (long)pppppfVar63 * 4)) &&
                   (pfVar30 <= pfVar52 || pppppfVar65 <= pppppfVar60)) {
                  uVar1 = uVar71 + iVar24;
                  uVar54 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
                  pppppfVar39 = (float *****)((ulong)pppppfVar68 & 0xfffffffffffffff8);
                  uVar38 = lVar56 - (int)uVar1 & 0xfffffffffffffff8;
                  pfVar40 = pfVar62 + (int)uVar1;
                  puVar45 = (undefined8 *)((long)pppppfVar43 + uVar54 + 0x10);
                  pfVar52 = (float *)((long)pppppfVar34 + uVar54 + 0x10);
                  do {
                    pfVar50 = pfVar52 + -4;
                    pfVar13 = pfVar52 + -3;
                    pfVar14 = pfVar52 + -2;
                    pfVar15 = pfVar52 + -1;
                    fVar73 = *pfVar52;
                    pfVar16 = pfVar52 + 1;
                    pfVar17 = pfVar52 + 2;
                    pfVar18 = pfVar52 + 3;
                    puVar6 = puVar45 + -2;
                    puVar11 = puVar45 + -1;
                    puVar12 = puVar45 + 1;
                    uVar25 = *puVar45;
                    uVar38 = uVar38 - 8;
                    puVar45 = puVar45 + 4;
                    pfVar52 = pfVar52 + 8;
                    auVar74._0_8_ =
                         CONCAT44(*pfVar13 * (float)((ulong)*puVar6 >> 0x20),
                                  *pfVar50 * (float)*puVar6);
                    auVar74._8_4_ = *pfVar14 * (float)*puVar11;
                    auVar74._12_4_ = *pfVar15 * (float)((ulong)*puVar11 >> 0x20);
                    auVar90._0_8_ =
                         CONCAT44(*pfVar16 * (float)((ulong)uVar25 >> 0x20),fVar73 * (float)uVar25);
                    auVar90._8_4_ = *pfVar17 * (float)*puVar12;
                    auVar90._12_4_ = *pfVar18 * (float)((ulong)*puVar12 >> 0x20);
                    *(long *)(pfVar40 + -2) = auVar74._8_8_;
                    *(undefined8 *)(pfVar40 + -4) = auVar74._0_8_;
                    *(long *)(pfVar40 + 2) = auVar90._8_8_;
                    *(undefined8 *)pfVar40 = auVar90._0_8_;
                    pfVar40 = pfVar40 + 8;
                  } while (uVar38 != 0);
                  if (pppppfVar39 == pppppfVar68) goto LAB_0142f32c;
                }
              }
              iVar24 = uVar71 + iVar24;
              lVar5 = (long)pppppfVar39 + (long)iVar24;
              lVar31 = (long)pppppfVar39 + iVar24 + lVar44;
              pfVar52 = (float *)((long)pfVar64 +
                                 (long)ppppfVar20 * ((long)pppppfVar39 * 4 + (long)iVar24 * 4));
              pfVar40 = (float *)((long)pppppfVar43 + lVar5 * 4);
              pfVar50 = (float *)((long)pppppfVar34 + lVar5 * 4);
              do {
                bVar21 = lVar31 != -1;
                lVar31 = lVar31 + 1;
                *pfVar52 = *pfVar50 * *pfVar40;
                pfVar52 = pfVar52 + (long)ppppfVar20;
                pfVar40 = pfVar40 + 1;
                pfVar50 = pfVar50 + 1;
              } while (bVar21);
            }
LAB_0142f32c:
            lVar61 = lVar61 + 1;
            lVar66 = lVar66 + 1;
            pfVar62 = pfVar62 + 1;
            pfVar64 = pfVar64 + 1;
          } while ((int)lVar61 < (int)puVar49[1]);
        }
      }
      puVar49 = puVar49 + 2;
    } while (puVar49 != puVar3);
  }
  if (0 < iVar23) {
    uVar1 = *param_7;
    iVar24 = (int)param_6;
    if (param_2 == 0) {
      uVar47 = 0;
      iVar70 = 0;
      do {
        if ((iVar70 < iVar24) &&
           ((long)(int)param_7[(long)iVar70 * 2] + (long)(int)(param_7 + (long)iVar70 * 2)[2] <=
            (long)uVar47)) {
          iVar70 = iVar70 + 1;
        }
        if (uVar1 == uVar47) {
                    /* try { // try from 0142fe00 to 0142fe13 has its CatchHandler @ 01431260 */
          FUN_01595574(pppfVar19,0,param_3,0x7fffffff);
        }
        uVar47 = uVar47 + 1;
      } while (((ulong)pppfVar19 & 0xffffffff) != uVar47);
    }
    else {
      uVar47 = 0;
      iVar70 = 0;
      uVar48 = 0;
      do {
        uVar71 = (uint)uVar48;
        if ((int)uVar71 < iVar24) {
          if ((long)(int)param_7[(long)(int)uVar71 * 2] +
              (long)(int)(param_7 + (long)(int)uVar71 * 2)[2] <= (long)uVar47) {
            uVar71 = uVar71 + 1;
          }
          uVar48 = (ulong)uVar71;
        }
        if ((((int)uVar48 < iVar24) &&
            (lVar66 = (long)*(int *)((long)param_7 +
                                    (-(uVar48 >> 0x1f) & 0xfffffff800000000 | uVar48 << 3)),
            lVar66 <= (long)uVar47)) &&
           ((long)uVar47 < (int)param_7[(long)(int)uVar48 * 2 + 1] + lVar66)) {
          iVar70 = iVar70 + 1;
        }
        if (uVar47 == uVar1) {
                    /* try { // try from 0142fcf4 to 0142fd07 has its CatchHandler @ 01431264 */
          FUN_01595574(pppfVar19,param_2,param_3,0x7fffffff);
        }
        pfVar26 = (float *)((long)ppppfVar101 + (uVar47 + uVar47 * (long)ppppfVar20) * 4);
        uVar8 = (uint)pfVar26 >> 2;
        uVar71 = ((iVar23 + 3) - (int)uVar47) + (uVar8 & 3) + iVar70;
        local_178 = (float *****)(CONCAT44(local_178._4_4_,uVar8) & 0xffffffff00000003);
        uVar8 = uVar71 + 3;
        if (-1 < (int)uVar71) {
          uVar8 = uVar71;
        }
        local_198 = (float ****)((ulong)pfVar26 & 0xfffffffffffffff0);
        local_188 = (float ****)(long)(int)(uVar8 & 0xfffffffc);
        uVar53 = param_2;
        lVar66 = param_3 + 0x10;
        do {
          if ((long)uVar47 < (long)*(int *)(lVar66 + -8)) break;
          local_240 = (float ****)(long)(int)local_188;
          local_250 = (float ****)
                      (*(long *)(lVar66 + -0x10) + (long)*(int *)(lVar66 + -8) * 4 +
                      (long)(int)(uint)local_178 * -4);
                    /* try { // try from 0142fd8c to 0142fda3 has its CatchHandler @ 01431280 */
          FUN_00d019d0((long)(int)(uint)local_178,&local_198,&local_250,
                       (float *)((long)pppppfVar34 + uVar47 * 4),lVar66,
                       (float *)((long)pppppfVar33 + uVar47 * 4),lVar66 + -4);
          uVar53 = uVar53 - 1;
          *(int *)(lVar66 + -8) = *(int *)(lVar66 + -8) + 1;
          lVar66 = lVar66 + 0x18;
        } while (uVar53 != 0);
        uVar47 = uVar47 + 1;
      } while (uVar47 != ((ulong)pppfVar19 & 0xffffffff));
    }
  }
  pppppfVar37 = (float *****)(long)(int)uVar22;
  uVar1 = (uint)param_2;
  if ((int)uVar22 <= (int)(uint)param_2) {
    uVar1 = uVar22;
  }
  if (uVar1 != 0) {
                    /* try { // try from 0142fe30 to 0142fe3f has its CatchHandler @ 0143124c */
    FUN_00d0050c(&local_290,param_8,(long)(int)uVar1,pppppfVar37);
    pppppfVar68 = (float *****)*local_290;
    pppppfVar60 = (float *****)local_290[1];
    pppppfVar63 = (float *****)local_290[2];
    if (0 < (int)uVar1) {
      lVar69 = param_2 - 2;
      lVar66 = param_3 + 0x28;
      pppppfVar39 = pppppfVar68 + 2;
      pppppfVar65 = pppppfVar68;
      uVar47 = 0;
      do {
        iVar70 = uVar22 - (int)uVar47;
        uVar48 = uVar47 + 1;
        uVar53 = *(long *)(param_3 + uVar47 * 0x18) + (long)pppppfVar36 * 4 + uVar47 * 4;
        uVar9 = (uint)uVar53 >> 2;
        uVar10 = uVar9 & 3;
        iVar24 = iVar70 + uVar10;
        uVar71 = iVar24 + 3;
        uVar8 = iVar24 + 6;
        if (-1 < (int)uVar71) {
          uVar8 = uVar71;
        }
        local_198 = (float ****)(uVar53 & 0xfffffffffffffff0);
        local_188 = (float ****)(long)(int)(uVar8 & 0xfffffffc);
        local_178 = (float *****)(CONCAT44(local_178._4_4_,uVar9) & 0xffffffff00000003);
        if (uVar48 < param_2) {
          lVar44 = lVar66;
          lVar56 = lVar69;
          while( true ) {
            local_240 = (float ****)(long)(int)local_188;
            local_250 = (float ****)
                        (*(long *)(lVar44 + -0x10) + (long)pppppfVar36 * 4 + uVar47 * 4 +
                        (long)(int)uVar10 * -4);
                    /* try { // try from 0142ff60 to 0142ff7b has its CatchHandler @ 014312d4 */
            FUN_00d019d0(uVar10,&local_198,&local_250,param_3 + uVar47 * 0x18 + 0x10,lVar44,0,0);
            if (lVar56 == 0) break;
            lVar56 = lVar56 + -1;
            lVar44 = lVar44 + 0x18;
            uVar10 = (uint)local_178;
          }
        }
        pfVar26 = (float *)((long)pppppfVar68 + uVar47 * (long)pppppfVar63 * 4);
        uVar53 = uVar47;
        if ((((ulong)pfVar26 & 3) == 0) &&
           (uVar53 = (ulong)-((uint)pfVar26 >> 2) & 3, uVar47 <= uVar53)) {
          uVar53 = uVar47;
        }
        uVar54 = uVar47 - uVar53;
        uVar38 = uVar54 + 3;
        if (-1 < (long)uVar54) {
          uVar38 = uVar54;
        }
        if (0 < (long)uVar53) {
          memset(pfVar26,0,uVar53 << 2);
        }
        lVar44 = (uVar38 & 0xfffffffffffffffc) + uVar53;
        if (3 < (long)uVar54) {
          lVar56 = lVar44;
          if ((long)uVar54 < 8) {
            lVar56 = uVar53 + 4;
          }
          memset(pfVar26 + uVar53,0,(lVar56 + ~uVar53) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar44 < (long)uVar47) {
          memset(pfVar26 + lVar44,0,((long)uVar54 % 4) * 4);
        }
        lVar44 = (long)(int)(uint)local_178;
        uVar38 = (ulong)iVar70;
        lVar56 = ((long)pppppfVar63 * 4 + 4) * uVar47;
        uVar53 = uVar38;
        if ((((ulong)(pfVar26 + uVar47) & 3) == 0) &&
           (uVar53 = (ulong)-((uint)(pfVar26 + uVar47) >> 2) & 3, (long)uVar38 <= (long)uVar53)) {
          uVar53 = uVar38;
        }
        uVar55 = uVar38 - uVar53;
        pppppfVar72 = (float *****)((long)pppppfVar68 + lVar56);
        pfVar26 = (float *)((long)local_198 + lVar44 * 4);
        uVar54 = uVar55 + 3;
        if (-1 < (long)uVar55) {
          uVar54 = uVar55;
        }
        fVar73 = 1.0 / SQRT(*(float *)(param_3 + uVar47 * 0x18 + 0x10));
        if (0 < (long)uVar53) {
          if ((uVar53 < 8) ||
             ((pppppfVar72 < (float *****)((long)local_198 + (uVar53 + lVar44) * 4) &&
              (pfVar26 < (float *)((long)pppppfVar72 + uVar53 * 4))))) {
            uVar57 = 0;
          }
          else {
            uVar57 = uVar53 & 0xfffffffffffffff8;
            pfVar30 = (float *)((long)local_198 + (lVar44 + 4) * 4);
            pppppfVar51 = pppppfVar39;
            uVar59 = uVar57;
            do {
              pfVar58 = pfVar30 + -2;
              uVar25 = *(undefined8 *)(pfVar30 + -4);
              uVar103 = *(undefined8 *)(pfVar30 + 2);
              uVar102 = *(undefined8 *)pfVar30;
              uVar59 = uVar59 - 8;
              pfVar30 = pfVar30 + 8;
              pppppfVar51[-1] =
                   (float ****)
                   CONCAT44(fVar73 * (float)((ulong)*(undefined8 *)pfVar58 >> 0x20),
                            fVar73 * (float)*(undefined8 *)pfVar58);
              pppppfVar51[-2] =
                   (float ****)
                   CONCAT44(fVar73 * (float)((ulong)uVar25 >> 0x20),fVar73 * (float)uVar25);
              pppppfVar51[1] =
                   (float ****)
                   CONCAT44(fVar73 * (float)((ulong)uVar103 >> 0x20),fVar73 * (float)uVar103);
              *pppppfVar51 = (float ****)
                             CONCAT44(fVar73 * (float)((ulong)uVar102 >> 0x20),
                                      fVar73 * (float)uVar102);
              pppppfVar51 = pppppfVar51 + 4;
            } while (uVar59 != 0);
            if (uVar53 == uVar57) goto LAB_01430108;
          }
          lVar67 = uVar53 - uVar57;
          pfVar30 = (float *)((long)pppppfVar65 + uVar57 * 4);
          pfVar58 = (float *)((long)local_198 + (uVar57 + lVar44) * 4);
          do {
            lVar67 = lVar67 + -1;
            *pfVar30 = fVar73 * *pfVar58;
            pfVar30 = pfVar30 + 1;
            pfVar58 = pfVar58 + 1;
          } while (lVar67 != 0);
        }
LAB_01430108:
        uVar57 = uVar54 & 0xfffffffffffffffc;
        lVar67 = uVar57 + uVar53;
        if (3 < (long)uVar55) {
          lVar61 = uVar53 << 2;
          uVar55 = uVar53;
          do {
            uVar102 = ((undefined8 *)((long)pfVar26 + lVar61))[1];
            uVar25 = *(undefined8 *)((long)pfVar26 + lVar61);
            uVar55 = uVar55 + 4;
            ((undefined8 *)((long)pppppfVar65 + lVar61))[1] =
                 CONCAT44(fVar73 * (float)((ulong)uVar102 >> 0x20),fVar73 * (float)uVar102);
            *(undefined8 *)((long)pppppfVar65 + lVar61) =
                 CONCAT44(fVar73 * (float)((ulong)uVar25 >> 0x20),fVar73 * (float)uVar25);
            lVar61 = lVar61 + 0x10;
          } while ((long)uVar55 < lVar67);
        }
        if (lVar67 < (long)uVar38) {
          lVar61 = (long)(int)uVar47;
          uVar55 = (long)pppppfVar37 + ((-lVar61 - uVar53) - uVar57);
          if ((7 < uVar55) &&
             ((lVar31 = ((long)uVar54 >> 2) * 0x10 + uVar53 * 4,
              (float *)((long)local_198 + ((long)pppppfVar37 + (lVar44 - lVar61)) * 4) <=
              (float *)((long)pppppfVar72 + (uVar53 + ((long)uVar54 >> 2) * 4) * 4) ||
              ((float *)((long)pppppfVar68 +
                        ((lVar56 + (long)pppppfVar37 * 4) - ((long)(uVar47 << 0x20) >> 0x1e))) <=
               (float *)((long)local_198 + (uVar53 + uVar57 + lVar44) * 4))))) {
            uVar53 = uVar55 & 0xfffffffffffffff8;
            lVar67 = lVar67 + uVar53;
            uVar47 = uVar53;
            do {
              puVar45 = (undefined8 *)((long)local_198 + lVar31 + lVar44 * 4 + 0x10);
              uVar25 = puVar45[-2];
              uVar103 = puVar45[1];
              uVar102 = *puVar45;
              puVar6 = (undefined8 *)((long)pppppfVar39 + lVar31);
              uVar47 = uVar47 - 8;
              lVar31 = lVar31 + 0x20;
              puVar6[-1] = CONCAT44(fVar73 * (float)((ulong)puVar45[-1] >> 0x20),
                                    fVar73 * (float)puVar45[-1]);
              puVar6[-2] = CONCAT44(fVar73 * (float)((ulong)uVar25 >> 0x20),fVar73 * (float)uVar25);
              puVar6[1] = CONCAT44(fVar73 * (float)((ulong)uVar103 >> 0x20),fVar73 * (float)uVar103)
              ;
              *puVar6 = CONCAT44(fVar73 * (float)((ulong)uVar102 >> 0x20),fVar73 * (float)uVar102);
            } while (uVar47 != 0);
            if (uVar55 == uVar53) goto LAB_0143020c;
          }
          do {
            lVar44 = lVar67 + 1;
            *(float *)((long)pppppfVar65 + lVar67 * 4) = fVar73 * pfVar26[lVar67];
            lVar67 = lVar44;
          } while ((long)pppppfVar37 - lVar61 != lVar44);
        }
LAB_0143020c:
        uVar47 = uVar38;
        if ((((ulong)pfVar26 & 3) == 0) &&
           (uVar47 = (ulong)-((uint)pfVar26 >> 2) & 3, (long)uVar38 <= (long)uVar47)) {
          uVar47 = uVar38;
        }
        uVar54 = uVar38 - uVar47;
        uVar53 = uVar54 + 3;
        if (-1 < (long)uVar54) {
          uVar53 = uVar54;
        }
        if (0 < (long)uVar47) {
          memset(pfVar26,0,uVar47 << 2);
        }
        lVar44 = (uVar53 & 0xfffffffffffffffc) + uVar47;
        if (3 < (long)uVar54) {
          lVar56 = lVar44;
          if ((long)uVar54 < 8) {
            lVar56 = uVar47 + 4;
          }
          memset(pfVar26 + uVar47,0,(lVar56 + ~uVar47) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar44 < (long)uVar38) {
          memset(pfVar26 + lVar44,0,((long)uVar54 % 4) * 4);
        }
        lVar69 = lVar69 + -1;
        lVar66 = lVar66 + 0x18;
        pppppfVar39 = (float *****)((long)pppppfVar39 + ((long)pppppfVar63 + 1) * 4);
        pppppfVar65 = (float *****)((long)pppppfVar65 + ((long)pppppfVar63 + 1) * 4);
        uVar47 = uVar48;
      } while (uVar48 != uVar1);
    }
    pppppfVar39 = (float *****)((long)ppppfVar101 + (((long)pppfVar19 << 0x20) >> 0x1e));
    if (param_6 == 1) {
      local_208 = (float ****)&local_2c0;
      ppppfStack_1a8 = ppppfStack_278;
      local_1b0 = local_280;
      pppppfVar35 = (float *****)((long)(int)*param_7 + (long)(int)param_7[2]);
      local_110 = (long)(int)*param_7;
      local_188 = (float ****)(long)(int)param_7[2];
      local_168 = ppppfVar101;
      local_160 = pppfVar19;
      ppppfStack_140 = ppppfStack_278;
      local_148 = (float ****)local_280;
      lVar66 = (long)(int)pppppfVar60;
      local_218 = pppfVar19;
      local_198 = (float ****)((long)ppppfVar101 + local_110 * 4);
      local_130 = 0;
      local_138 = ppppfVar20;
      local_128 = 0;
      local_120 = ppppfVar20;
      local_108 = ppppfVar20;
      local_200 = 0;
      local_1e8 = 0;
      local_1f0 = ppppfVar20;
      local_1e0 = 0;
      local_1d8 = ppppfVar20;
      local_1c8 = 0;
      local_1d0 = 0;
      local_180 = ppppfVar101;
      local_118 = 0;
      local_1c0 = ppppfVar20;
      local_230 = (float ****)pppppfVar35;
      local_228 = (float ****)pppppfVar37;
      local_220 = (float ****)pppppfVar39;
      local_210 = (float ****)pppppfVar37;
      local_1f8 = (float ****)pppppfVar36;
      local_100 = (float ****)pppppfVar68;
      local_f8 = (float ****)pppppfVar60;
      local_f0 = (float ****)pppppfVar63;
      if (((long)pppppfVar63 < 1) || (0x13 < lVar66 + (long)pppppfVar63 + (long)pppppfVar35)) {
        local_d8 = (float ****)local_68;
        local_d0 = (float ****)auStack_90;
        local_c8 = (float ****)&local_250;
        local_78 = ppppfVar20;
        local_e0 = (float ****)&local_88;
        local_68[0] = 0;
                    /* try { // try from 01430ab0 to 01430bf3 has its CatchHandler @ 01431254 */
        local_250 = (float ****)pppppfVar39;
        ppppfStack_248 = (float ****)pppppfVar35;
        local_240 = (float ****)lVar66;
        ppppfStack_238 = (float ****)pppppfVar39;
        local_190 = (float ****)pppppfVar35;
        local_178 = pppppfVar35;
        local_170 = (float ****)pppppfVar36;
        ppppfStack_158 = (float ****)pppppfVar36;
        local_150 = local_208;
        local_88 = (float ****)pppppfVar39;
        FUN_01431a70(&local_e0);
        local_e0 = (float ****)CONCAT44(local_e0._4_4_,0x3f800000);
        FUN_01431460(&local_250,&local_198,&local_100,&local_e0);
      }
      else if (0 < (int)pppppfVar35) {
        uVar48 = (ulong)pppppfVar63 & 0xfffffffffffffffc;
        lVar69 = 0;
        uVar47 = (ulong)pppppfVar63 & 0xfffffffffffffff8;
        uVar53 = (ulong)pppppfVar63 & 3;
        pfVar58 = (float *)((long)pppppfVar68 + uVar48 * 4);
        pfVar26 = (float *)((long)ppppfVar101 + (local_110 + 0xc) * 4);
        pfVar28 = (float *)((long)ppppfVar101 + (uVar48 + local_110) * 4);
        pfVar30 = (float *)((long)ppppfVar101 + (local_110 + 1) * 4);
        pppppfVar43 = pppppfVar39;
        do {
          if (0 < lVar66) {
            lVar44 = lVar69 * (long)ppppfVar20;
            pfVar4 = (float *)((long)local_198 + lVar44 * 4);
            if (pppppfVar63 < (float *****)0x4) {
              if ((long)pppppfVar63 < 2) {
                lVar44 = 0;
                pppppfVar60 = pppppfVar68;
                do {
                  fVar73 = *(float *)pppppfVar60;
                  pppppfVar60 = (float *****)((long)pppppfVar60 + (long)pppppfVar63 * 4);
                  *(float *)((long)pppppfVar43 + lVar44 * 4) = *pfVar4 * fVar73;
                  lVar44 = lVar44 + 1;
                } while (lVar44 < lVar66);
              }
              else {
                lVar56 = 0;
                pfVar62 = (float *)((long)pppppfVar68 + 4);
                do {
                  fVar73 = *pfVar4 * *(float *)((long)pppppfVar68 + lVar56 * (long)pppppfVar63 * 4);
                  pfVar64 = pfVar30;
                  pfVar52 = pfVar62;
                  lVar67 = (long)pppppfVar63 + -1;
                  do {
                    lVar67 = lVar67 + -1;
                    fVar73 = *pfVar64 + *pfVar52 * fVar73;
                    pfVar64 = pfVar64 + 1;
                    pfVar52 = pfVar52 + 1;
                  } while (lVar67 != 0);
                  *(float *)((long)pppppfVar39 + (lVar56 + lVar44) * 4) = fVar73;
                  lVar56 = lVar56 + 1;
                  pfVar62 = pfVar62 + (long)pppppfVar63;
                } while (lVar56 < lVar66);
              }
            }
            else if ((long)pppppfVar63 < 8) {
              if ((long)uVar48 < (long)pppppfVar63) {
                lVar56 = 0;
                pfVar62 = pfVar58;
                do {
                  pfVar64 = (float *)((long)pppppfVar68 + lVar56 * (long)pppppfVar63 * 4);
                  auVar79._0_4_ = *pfVar4 * *pfVar64;
                  auVar79._4_4_ = pfVar4[1] * pfVar64[1];
                  auVar79._8_4_ = pfVar4[2] * pfVar64[2];
                  auVar79._12_4_ = pfVar4[3] * pfVar64[3];
                  auVar94 = NEON_ext(auVar79,auVar79,8,1);
                  fVar73 = auVar94._0_4_ + auVar94._4_4_;
                  auVar80._4_4_ = auVar79._0_4_ + auVar79._4_4_ + fVar73;
                  auVar80._0_4_ = auVar79._0_4_ + auVar79._4_4_ + fVar73;
                  auVar80._8_8_ = 0;
                  pfVar64 = pfVar28;
                  pfVar52 = pfVar62;
                  uVar38 = uVar53;
                  do {
                    uVar38 = uVar38 - 1;
                    auVar80._0_4_ = *pfVar64 + *pfVar52 * auVar80._0_4_;
                    pfVar64 = pfVar64 + 1;
                    pfVar52 = pfVar52 + 1;
                  } while (uVar38 != 0);
                  *(float *)((long)pppppfVar39 + (lVar56 + lVar44) * 4) = auVar80._0_4_;
                  lVar56 = lVar56 + 1;
                  pfVar62 = pfVar62 + (long)pppppfVar63;
                } while (lVar56 < lVar66);
              }
              else {
                lVar44 = 0;
                pppppfVar60 = pppppfVar68;
                do {
                  fVar73 = *(float *)pppppfVar60;
                  pfVar62 = (float *)((long)pppppfVar60 + 4);
                  pppppfVar65 = pppppfVar60 + 1;
                  pfVar64 = (float *)((long)pppppfVar60 + 0xc);
                  pppppfVar60 = (float *****)((long)pppppfVar60 + (long)pppppfVar63 * 4);
                  auVar82._0_4_ = *pfVar4 * fVar73;
                  auVar82._4_4_ = pfVar4[1] * *pfVar62;
                  auVar82._8_4_ = pfVar4[2] * *(float *)pppppfVar65;
                  auVar82._12_4_ = pfVar4[3] * *pfVar64;
                  auVar94 = NEON_ext(auVar82,auVar82,8,1);
                  *(float *)((long)pppppfVar43 + lVar44 * 4) =
                       auVar82._0_4_ + auVar82._4_4_ + auVar94._0_4_ + auVar94._4_4_;
                  lVar44 = lVar44 + 1;
                } while (lVar44 < lVar66);
              }
            }
            else {
              pfVar62 = pfVar4 + uVar47;
              if ((long)pppppfVar63 < 0x10) {
                if ((long)uVar47 < (long)uVar48) {
                  lVar56 = 0;
                  pfVar64 = pfVar58;
                  do {
                    pfVar52 = (float *)((long)pppppfVar68 + lVar56 * (long)pppppfVar63 * 4);
                    uVar102 = *(undefined8 *)(pfVar52 + uVar47 + 2);
                    uVar25 = *(undefined8 *)(pfVar52 + uVar47);
                    auVar95._0_4_ =
                         pfVar4[4] * (float)*(undefined8 *)(pfVar52 + 4) +
                         *pfVar4 * (float)*(undefined8 *)pfVar52 +
                         (float)*(undefined8 *)pfVar62 * (float)uVar25;
                    auVar95._4_4_ =
                         pfVar4[5] * (float)((ulong)*(undefined8 *)(pfVar52 + 4) >> 0x20) +
                         pfVar4[1] * (float)((ulong)*(undefined8 *)pfVar52 >> 0x20) +
                         (float)((ulong)*(undefined8 *)pfVar62 >> 0x20) *
                         (float)((ulong)uVar25 >> 0x20);
                    auVar95._8_4_ =
                         pfVar4[6] * (float)*(undefined8 *)(pfVar52 + 6) +
                         pfVar4[2] * (float)*(undefined8 *)(pfVar52 + 2) +
                         (float)*(undefined8 *)(pfVar62 + 2) * (float)uVar102;
                    auVar95._12_4_ =
                         pfVar4[7] * (float)((ulong)*(undefined8 *)(pfVar52 + 6) >> 0x20) +
                         pfVar4[3] * (float)((ulong)*(undefined8 *)(pfVar52 + 2) >> 0x20) +
                         (float)((ulong)*(undefined8 *)(pfVar62 + 2) >> 0x20) *
                         (float)((ulong)uVar102 >> 0x20);
                    auVar94 = NEON_ext(auVar95,auVar95,8,1);
                    fVar73 = auVar94._0_4_ + auVar94._4_4_;
                    auVar81._4_4_ = auVar95._0_4_ + auVar95._4_4_ + fVar73;
                    auVar81._0_4_ = auVar95._0_4_ + auVar95._4_4_ + fVar73;
                    auVar81._8_8_ = 0;
                    if ((long)uVar48 < (long)pppppfVar63) {
                      uVar38 = 0;
                      do {
                        pfVar52 = pfVar28 + uVar38;
                        pfVar40 = pfVar64 + uVar38;
                        uVar38 = uVar38 + 1;
                        auVar81._0_4_ = *pfVar52 + *pfVar40 * auVar81._0_4_;
                      } while (uVar53 != uVar38);
                    }
                    *(float *)((long)pppppfVar39 + (lVar56 + lVar44) * 4) = auVar81._0_4_;
                    lVar56 = lVar56 + 1;
                    pfVar64 = pfVar64 + (long)pppppfVar63;
                  } while (lVar56 < lVar66);
                }
                else if ((long)uVar48 < (long)pppppfVar63) {
                  lVar56 = 0;
                  pfVar62 = pfVar58;
                  do {
                    pfVar64 = (float *)((long)pppppfVar68 + lVar56 * (long)pppppfVar63 * 4);
                    uVar38 = 0;
                    auVar96._0_4_ =
                         pfVar4[4] * (float)*(undefined8 *)(pfVar64 + 4) +
                         *pfVar4 * (float)*(undefined8 *)pfVar64;
                    auVar96._4_4_ =
                         pfVar4[5] * (float)((ulong)*(undefined8 *)(pfVar64 + 4) >> 0x20) +
                         pfVar4[1] * (float)((ulong)*(undefined8 *)pfVar64 >> 0x20);
                    auVar96._8_4_ =
                         pfVar4[6] * (float)*(undefined8 *)(pfVar64 + 6) +
                         pfVar4[2] * (float)*(undefined8 *)(pfVar64 + 2);
                    auVar96._12_4_ =
                         pfVar4[7] * (float)((ulong)*(undefined8 *)(pfVar64 + 6) >> 0x20) +
                         pfVar4[3] * (float)((ulong)*(undefined8 *)(pfVar64 + 2) >> 0x20);
                    auVar94 = NEON_ext(auVar96,auVar96,8,1);
                    fVar73 = auVar94._0_4_ + auVar94._4_4_;
                    auVar85._4_4_ = auVar96._0_4_ + auVar96._4_4_ + fVar73;
                    auVar85._0_4_ = auVar96._0_4_ + auVar96._4_4_ + fVar73;
                    auVar85._8_8_ = 0;
                    do {
                      pfVar64 = pfVar28 + uVar38;
                      pfVar52 = pfVar62 + uVar38;
                      uVar38 = uVar38 + 1;
                      auVar85._0_4_ = *pfVar64 + *pfVar52 * auVar85._0_4_;
                    } while (uVar53 != uVar38);
                    *(float *)((long)pppppfVar39 + (lVar56 + lVar44) * 4) = auVar85._0_4_;
                    lVar56 = lVar56 + 1;
                    pfVar62 = pfVar62 + (long)pppppfVar63;
                  } while (lVar56 < lVar66);
                }
                else {
                  lVar44 = 0;
                  pppppfVar60 = pppppfVar68 + 2;
                  do {
                    pppppfVar65 = pppppfVar60 + -2;
                    pppppfVar51 = pppppfVar60 + -1;
                    pppppfVar72 = pppppfVar60 + 1;
                    ppppfVar101 = *pppppfVar60;
                    pppppfVar60 = (float *****)((long)pppppfVar60 + (long)pppppfVar63 * 4);
                    auVar97._0_4_ =
                         pfVar4[4] * SUB84(ppppfVar101,0) + *pfVar4 * SUB84(*pppppfVar65,0);
                    auVar97._4_4_ =
                         pfVar4[5] * (float)((ulong)ppppfVar101 >> 0x20) +
                         pfVar4[1] * (float)((ulong)*pppppfVar65 >> 0x20);
                    auVar97._8_4_ =
                         pfVar4[6] * SUB84(*pppppfVar72,0) + pfVar4[2] * SUB84(*pppppfVar51,0);
                    auVar97._12_4_ =
                         pfVar4[7] * (float)((ulong)*pppppfVar72 >> 0x20) +
                         pfVar4[3] * (float)((ulong)*pppppfVar51 >> 0x20);
                    auVar94 = NEON_ext(auVar97,auVar97,8,1);
                    *(float *)((long)pppppfVar43 + lVar44 * 4) =
                         auVar97._0_4_ + auVar97._4_4_ + auVar94._0_4_ + auVar94._4_4_;
                    lVar44 = lVar44 + 1;
                  } while (lVar44 < lVar66);
                }
              }
              else if ((long)uVar47 < (long)uVar48) {
                lVar56 = 0;
                pfVar64 = pfVar58;
                pppppfVar60 = pppppfVar68 + 6;
                do {
                  pfVar52 = (float *)((long)pppppfVar68 + lVar56 * (long)pppppfVar63 * 4);
                  lVar61 = 0;
                  lVar67 = 8;
                  fVar73 = *pfVar4 * (float)*(undefined8 *)pfVar52;
                  fVar86 = pfVar4[1] * (float)((ulong)*(undefined8 *)pfVar52 >> 0x20);
                  fVar87 = pfVar4[2] * (float)*(undefined8 *)(pfVar52 + 2);
                  fVar88 = pfVar4[3] * (float)((ulong)*(undefined8 *)(pfVar52 + 2) >> 0x20);
                  fVar89 = pfVar4[4] * (float)*(undefined8 *)(pfVar52 + 4);
                  fVar98 = pfVar4[5] * (float)((ulong)*(undefined8 *)(pfVar52 + 4) >> 0x20);
                  fVar99 = pfVar4[6] * (float)*(undefined8 *)(pfVar52 + 6);
                  fVar100 = pfVar4[7] * (float)((ulong)*(undefined8 *)(pfVar52 + 6) >> 0x20);
                  do {
                    puVar45 = (undefined8 *)((long)pfVar26 + lVar61);
                    puVar6 = (undefined8 *)((long)pppppfVar60 + lVar61);
                    lVar67 = lVar67 + 8;
                    lVar61 = lVar61 + 0x20;
                    fVar73 = fVar73 + (float)puVar45[-2] * (float)puVar6[-2];
                    fVar86 = fVar86 + (float)((ulong)puVar45[-2] >> 0x20) *
                                      (float)((ulong)puVar6[-2] >> 0x20);
                    fVar87 = fVar87 + (float)puVar45[-1] * (float)puVar6[-1];
                    fVar88 = fVar88 + (float)((ulong)puVar45[-1] >> 0x20) *
                                      (float)((ulong)puVar6[-1] >> 0x20);
                    fVar89 = fVar89 + (float)*puVar45 * (float)*puVar6;
                    fVar98 = fVar98 + (float)((ulong)*puVar45 >> 0x20) *
                                      (float)((ulong)*puVar6 >> 0x20);
                    fVar99 = fVar99 + (float)puVar45[1] * (float)puVar6[1];
                    fVar100 = fVar100 + (float)((ulong)puVar45[1] >> 0x20) *
                                        (float)((ulong)puVar6[1] >> 0x20);
                  } while (lVar67 < (long)uVar47);
                  uVar102 = *(undefined8 *)(pfVar52 + uVar47 + 2);
                  uVar25 = *(undefined8 *)(pfVar52 + uVar47);
                  auVar77._0_4_ = fVar73 + fVar89 + (float)*(undefined8 *)pfVar62 * (float)uVar25;
                  auVar77._4_4_ =
                       fVar86 + fVar98 +
                       (float)((ulong)*(undefined8 *)pfVar62 >> 0x20) *
                       (float)((ulong)uVar25 >> 0x20);
                  auVar77._8_4_ =
                       fVar87 + fVar99 + (float)*(undefined8 *)(pfVar62 + 2) * (float)uVar102;
                  auVar77._12_4_ =
                       fVar88 + fVar100 +
                       (float)((ulong)*(undefined8 *)(pfVar62 + 2) >> 0x20) *
                       (float)((ulong)uVar102 >> 0x20);
                  auVar94 = NEON_ext(auVar77,auVar77,8,1);
                  fVar73 = auVar94._0_4_ + auVar94._4_4_;
                  auVar78._4_4_ = auVar77._0_4_ + auVar77._4_4_ + fVar73;
                  auVar78._0_4_ = auVar77._0_4_ + auVar77._4_4_ + fVar73;
                  auVar78._8_8_ = 0;
                  if ((long)uVar48 < (long)pppppfVar63) {
                    uVar38 = 0;
                    do {
                      pfVar52 = pfVar28 + uVar38;
                      pfVar40 = pfVar64 + uVar38;
                      uVar38 = uVar38 + 1;
                      auVar78._0_4_ = *pfVar52 + *pfVar40 * auVar78._0_4_;
                    } while (uVar53 != uVar38);
                  }
                  *(float *)((long)pppppfVar39 + (lVar56 + lVar44) * 4) = auVar78._0_4_;
                  lVar56 = lVar56 + 1;
                  pppppfVar60 = (float *****)((long)pppppfVar60 + (long)pppppfVar63 * 4);
                  pfVar64 = pfVar64 + (long)pppppfVar63;
                } while (lVar56 < lVar66);
              }
              else {
                lVar56 = 0;
                pfVar62 = pfVar58;
                pppppfVar60 = pppppfVar68 + 6;
                do {
                  pfVar64 = (float *)((long)pppppfVar68 + lVar56 * (long)pppppfVar63 * 4);
                  lVar67 = 8;
                  fVar73 = *pfVar4 * (float)*(undefined8 *)pfVar64;
                  fVar86 = pfVar4[1] * (float)((ulong)*(undefined8 *)pfVar64 >> 0x20);
                  fVar87 = pfVar4[2] * (float)*(undefined8 *)(pfVar64 + 2);
                  fVar88 = pfVar4[3] * (float)((ulong)*(undefined8 *)(pfVar64 + 2) >> 0x20);
                  fVar89 = pfVar4[4] * (float)*(undefined8 *)(pfVar64 + 4);
                  fVar98 = pfVar4[5] * (float)((ulong)*(undefined8 *)(pfVar64 + 4) >> 0x20);
                  fVar99 = pfVar4[6] * (float)*(undefined8 *)(pfVar64 + 6);
                  fVar100 = pfVar4[7] * (float)((ulong)*(undefined8 *)(pfVar64 + 6) >> 0x20);
                  pppppfVar65 = pppppfVar60;
                  pfVar64 = pfVar26;
                  do {
                    pfVar52 = pfVar64 + -4;
                    pfVar40 = pfVar64 + -2;
                    pfVar50 = pfVar64 + 2;
                    uVar25 = *(undefined8 *)pfVar64;
                    lVar67 = lVar67 + 8;
                    pfVar64 = pfVar64 + 8;
                    fVar73 = fVar73 + (float)*(undefined8 *)pfVar52 * SUB84(pppppfVar65[-2],0);
                    fVar86 = fVar86 + (float)((ulong)*(undefined8 *)pfVar52 >> 0x20) *
                                      (float)((ulong)pppppfVar65[-2] >> 0x20);
                    fVar87 = fVar87 + (float)*(undefined8 *)pfVar40 * SUB84(pppppfVar65[-1],0);
                    fVar88 = fVar88 + (float)((ulong)*(undefined8 *)pfVar40 >> 0x20) *
                                      (float)((ulong)pppppfVar65[-1] >> 0x20);
                    fVar89 = fVar89 + (float)uVar25 * SUB84(*pppppfVar65,0);
                    fVar98 = fVar98 + (float)((ulong)uVar25 >> 0x20) *
                                      (float)((ulong)*pppppfVar65 >> 0x20);
                    fVar99 = fVar99 + (float)*(undefined8 *)pfVar50 * SUB84(pppppfVar65[1],0);
                    fVar100 = fVar100 + (float)((ulong)*(undefined8 *)pfVar50 >> 0x20) *
                                        (float)((ulong)pppppfVar65[1] >> 0x20);
                    pppppfVar65 = pppppfVar65 + 4;
                  } while (lVar67 < (long)uVar47);
                  auVar83._0_4_ = fVar73 + fVar89;
                  auVar83._4_4_ = fVar86 + fVar98;
                  auVar83._8_4_ = fVar87 + fVar99;
                  auVar83._12_4_ = fVar88 + fVar100;
                  auVar94 = NEON_ext(auVar83,auVar83,8,1);
                  fVar73 = auVar94._0_4_ + auVar94._4_4_;
                  auVar84._4_4_ = auVar83._0_4_ + auVar83._4_4_ + fVar73;
                  auVar84._0_4_ = auVar83._0_4_ + auVar83._4_4_ + fVar73;
                  auVar84._8_8_ = 0;
                  if ((long)uVar48 < (long)pppppfVar63) {
                    uVar38 = 0;
                    do {
                      pfVar64 = pfVar28 + uVar38;
                      pfVar52 = pfVar62 + uVar38;
                      uVar38 = uVar38 + 1;
                      auVar84._0_4_ = *pfVar64 + *pfVar52 * auVar84._0_4_;
                    } while (uVar53 != uVar38);
                  }
                  *(float *)((long)pppppfVar39 + (lVar56 + lVar44) * 4) = auVar84._0_4_;
                  lVar56 = lVar56 + 1;
                  pppppfVar60 = (float *****)((long)pppppfVar60 + (long)pppppfVar63 * 4);
                  pfVar62 = pfVar62 + (long)pppppfVar63;
                } while (lVar56 < lVar66);
              }
            }
          }
          lVar69 = lVar69 + 1;
          pppppfVar43 = (float *****)((long)pppppfVar43 + (long)ppppfVar20 * 4);
          pfVar28 = pfVar28 + (long)ppppfVar20;
          pfVar26 = pfVar26 + (long)ppppfVar20;
          pfVar30 = pfVar30 + (long)ppppfVar20;
        } while (lVar69 < (long)pppppfVar35);
      }
      local_198 = (float ****)((long)pppppfVar39 + lVar66 * 4);
      local_160 = pppfVar19;
      local_188 = (float ****)((long)pppppfVar37 - lVar66);
      local_148 = (float ****)0x0;
      local_130 = 0;
      local_138 = ppppfVar20;
      local_128 = 0;
      local_120 = ppppfVar20;
      local_118 = 0;
      local_108 = ppppfVar20;
      local_88 = (float ****)((ulong)local_88 & 0xffffffff00000000);
      local_d0 = ppppfVar20;
      local_250 = (float ****)&local_e0;
      ppppfStack_248 = (float ****)&local_88;
      local_240 = &local_1b0;
      ppppfStack_238 = (float ****)&local_198;
      local_190 = (float ****)pppppfVar35;
      local_180 = (float ****)pppppfVar39;
      local_178 = pppppfVar35;
      local_170 = (float ****)pppppfVar37;
      local_168 = (float ****)pppppfVar39;
      ppppfStack_158 = (float ****)pppppfVar37;
      local_150 = (float ****)&local_2c0;
      ppppfStack_140 = (float ****)pppppfVar36;
      local_110 = lVar66;
      local_e0 = local_198;
      FUN_01431a70(&local_250);
      local_190 = (float ****)((long)pppfVar19 - (long)pppppfVar35);
      local_178 = (float *****)pppfVar19;
      local_198 = (float ****)((long)pppppfVar39 + (long)ppppfVar20 * (long)pppppfVar35 * 4);
      local_160 = (float ***)0x0;
      local_150 = ppppfVar20;
      ppppfStack_140 = (float ****)0x0;
      local_138 = ppppfVar20;
      local_88 = (float ****)((ulong)local_88 & 0xffffffff00000000);
      local_d0 = ppppfVar20;
      local_250 = (float ****)&local_e0;
      ppppfStack_248 = (float ****)&local_88;
      local_240 = &local_1b0;
      ppppfStack_238 = (float ****)&local_198;
      local_188 = (float ****)pppppfVar37;
      local_180 = (float ****)pppppfVar39;
      local_170 = (float ****)pppppfVar37;
      local_168 = (float ****)&local_2c0;
      ppppfStack_158 = (float ****)pppppfVar36;
      local_148 = (float ****)pppppfVar35;
      local_e0 = local_198;
      FUN_01431bf8(&local_250);
    }
    else if (0 < iVar23) {
      iVar24 = 0;
      uVar47 = 0;
      pppppfVar51 = (float *****)(long)(int)pppppfVar60;
      uVar48 = (long)pppppfVar37 - (long)pppppfVar51;
      pppppfVar65 = (float *****)(ppppfVar101 + 2);
      pppppfVar72 = (float *****)ppppfVar101;
      do {
        if (param_6 == 0) {
LAB_014309e4:
          pfVar26 = (float *)((long)pppppfVar39 + uVar47 * (long)ppppfVar20 * 4);
          pppppfVar42 = pppppfVar37;
          if ((((ulong)pfVar26 & 3) == 0) &&
             (pppppfVar42 = (float *****)((ulong)-((uint)pfVar26 >> 2) & 3),
             (long)pppppfVar37 <= (long)pppppfVar42)) {
            pppppfVar42 = pppppfVar37;
          }
          uVar38 = (long)pppppfVar37 - (long)pppppfVar42;
          uVar53 = uVar38 + 3;
          if (-1 < (long)uVar38) {
            uVar53 = uVar38;
          }
          if (0 < (long)pppppfVar42) {
            memset(pfVar26,0,(long)pppppfVar42 << 2);
          }
          uVar53 = uVar53 & 0xfffffffffffffffc;
          pfVar30 = (float *)(uVar53 + (long)pppppfVar42);
          if (3 < (long)uVar38) {
            pfVar58 = pfVar30;
            if ((long)uVar38 < 8) {
              pfVar58 = (float *)((long)pppppfVar42 + 4);
            }
            memset(pfVar26 + (long)pppppfVar42,0,
                   ((long)pfVar58 + ~(ulong)pppppfVar42) * 4 + 0x10 & 0xfffffffffffffff0);
          }
          if ((long)pfVar30 < (long)pppppfVar37) {
LAB_0143049c:
            memset(pfVar26 + (long)pfVar30,0,(uVar38 - uVar53) * 4);
          }
        }
        else {
          iVar32 = 0;
          iVar70 = 0;
          lVar66 = (long)ppppfVar20 * uVar47;
          lVar69 = uVar47 * (long)ppppfVar20;
          puVar49 = param_7;
          iVar46 = -1;
          do {
            while( true ) {
              uVar71 = *puVar49;
              uVar8 = puVar49[1];
              iVar2 = uVar71 + uVar8;
              uVar22 = iVar2 - (int)uVar47;
              if ((int)uVar8 <= (int)uVar22) {
                uVar22 = uVar8;
              }
              if ((int)uVar22 < 1) break;
              uVar53 = (ulong)uVar22;
              pfVar26 = (float *)((long)pppppfVar43 + (long)iVar70 * 4);
              iVar7 = (iVar2 + iVar32) - uVar22;
              if (-1 < iVar46) {
                iVar7 = iVar46;
              }
              uVar38 = uVar53;
              if ((((ulong)pfVar26 & 3) == 0) &&
                 (uVar38 = (ulong)-((uint)pfVar26 >> 2) & 3, uVar53 <= uVar38)) {
                uVar38 = uVar53;
              }
              lVar56 = uVar53 - uVar38;
              iVar27 = (int)lVar56;
              lVar44 = (long)(int)(iVar2 - uVar22);
              iVar46 = iVar27 + 3;
              if (-1 < iVar27) {
                iVar46 = iVar27;
              }
              lVar67 = (long)iVar70;
              if (uVar38 != 0) {
                if ((uVar38 < 8) ||
                   ((pfVar26 < (float *)((long)ppppfVar101 + (lVar66 + uVar38 + lVar44) * 4) &&
                    ((float *)((long)ppppfVar101 + (lVar69 + (int)(iVar2 - uVar22)) * 4) <
                     (float *)((long)pppppfVar43 + (uVar38 + lVar67) * 4))))) {
                  uVar54 = 0;
                }
                else {
                  uVar9 = iVar24 + uVar71 + uVar8;
                  uVar10 = uVar8;
                  if ((int)uVar9 <= (int)uVar8) {
                    uVar10 = uVar9;
                  }
                  uVar54 = uVar38 & 0xfffffff8;
                  pfVar26 = (float *)((long)pppppfVar43 + (lVar67 + 4) * 4);
                  pauVar29 = (undefined1 (*) [16])
                             ((long)pppppfVar65 + (long)(int)((uVar71 + uVar8) - uVar10) * 4);
                  uVar55 = uVar54;
                  do {
                    auVar94 = pauVar29[-1];
                    auVar93 = *pauVar29;
                    uVar55 = uVar55 - 8;
                    pauVar29 = pauVar29 + 2;
                    *(long *)(pfVar26 + -2) = auVar94._8_8_;
                    *(long *)(pfVar26 + -4) = auVar94._0_8_;
                    *(long *)(pfVar26 + 2) = auVar93._8_8_;
                    *(long *)pfVar26 = auVar93._0_8_;
                    pfVar26 = pfVar26 + 8;
                  } while (uVar55 != 0);
                  if (uVar38 == uVar54) goto LAB_01430608;
                }
                uVar9 = iVar24 + uVar71 + uVar8;
                uVar10 = uVar8;
                if ((int)uVar9 <= (int)uVar8) {
                  uVar10 = uVar9;
                }
                lVar61 = uVar38 - uVar54;
                pfVar26 = (float *)((long)pppppfVar72 +
                                   (uVar54 + (long)(int)((uVar71 + uVar8) - uVar10)) * 4);
                pfVar30 = (float *)((long)pppppfVar43 + (uVar54 + lVar67) * 4);
                do {
                  lVar61 = lVar61 + -1;
                  *pfVar30 = *pfVar26;
                  pfVar26 = pfVar26 + 1;
                  pfVar30 = pfVar30 + 1;
                } while (lVar61 != 0);
              }
LAB_01430608:
              uVar54 = -(ulong)((uint)(iVar46 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                       (ulong)(uint)(iVar46 >> 2) << 2;
              lVar61 = uVar54 + uVar38;
              if (3 < lVar56) {
                uVar9 = iVar24 + uVar71 + uVar8;
                uVar10 = uVar8;
                if ((int)uVar9 <= (int)uVar8) {
                  uVar10 = uVar9;
                }
                lVar31 = uVar38 * 4 + (long)(int)((uVar71 + uVar8) - uVar10) * 4;
                pfVar26 = (float *)((long)pppppfVar43 + (uVar38 + lVar67) * 4);
                uVar55 = uVar38;
                do {
                  auVar94 = *(undefined1 (*) [16])((long)pppppfVar72 + lVar31);
                  uVar55 = uVar55 + 4;
                  lVar31 = lVar31 + 0x10;
                  *(long *)(pfVar26 + 2) = auVar94._8_8_;
                  *(long *)pfVar26 = auVar94._0_8_;
                  pfVar26 = pfVar26 + 4;
                } while ((long)uVar55 < lVar61);
              }
              if (lVar61 < (long)uVar53) {
                uVar55 = lVar56 - uVar54;
                if (7 < uVar55) {
                  lVar56 = uVar38 + uVar54;
                  if (((float *)((long)ppppfVar101 + (lVar66 + lVar44 + uVar53) * 4) <=
                       (float *)((long)pppppfVar43 + (lVar56 + lVar67) * 4)) ||
                     ((float *)((long)pppppfVar43 + (lVar67 + uVar53) * 4) <=
                      (float *)((long)ppppfVar101 + (lVar66 + lVar56 + lVar44) * 4))) {
                    uVar9 = iVar24 + uVar71 + uVar8;
                    pfVar26 = (float *)((long)pppppfVar43 + (lVar56 + lVar67 + 4) * 4);
                    uVar10 = uVar8;
                    if ((int)uVar9 <= (int)uVar8) {
                      uVar10 = uVar9;
                    }
                    lVar61 = lVar61 + (uVar55 & 0xfffffffffffffff8);
                    uVar53 = (uVar10 - uVar38) - uVar54 & 0xfffffffffffffff8;
                    pauVar29 = (undefined1 (*) [16])
                               ((long)pppppfVar65 + (lVar56 + (int)((uVar71 + uVar8) - uVar10)) * 4)
                    ;
                    do {
                      auVar94 = pauVar29[-1];
                      auVar93 = *pauVar29;
                      uVar53 = uVar53 - 8;
                      pauVar29 = pauVar29 + 2;
                      *(long *)(pfVar26 + -2) = auVar94._8_8_;
                      *(long *)(pfVar26 + -4) = auVar94._0_8_;
                      *(long *)(pfVar26 + 2) = auVar93._8_8_;
                      *(long *)pfVar26 = auVar93._0_8_;
                      pfVar26 = pfVar26 + 8;
                    } while (uVar53 != 0);
                    if (uVar55 == (uVar55 & 0xfffffffffffffff8)) goto LAB_0143050c;
                  }
                }
                uVar9 = iVar24 + uVar71 + uVar8;
                uVar10 = uVar8;
                if ((int)uVar9 <= (int)uVar8) {
                  uVar10 = uVar9;
                }
                lVar56 = (ulong)uVar10 - lVar61;
                lVar44 = lVar61 * 4 + (long)(int)((uVar71 + uVar8) - uVar10) * 4;
                pfVar26 = (float *)((long)pppppfVar43 + (lVar61 + lVar67) * 4);
                do {
                  pfVar30 = (float *)((long)pppppfVar72 + lVar44);
                  lVar56 = lVar56 + -1;
                  lVar44 = lVar44 + 4;
                  *pfVar26 = *pfVar30;
                  pfVar26 = pfVar26 + 1;
                } while (lVar56 != 0);
              }
LAB_0143050c:
              iVar70 = uVar22 + iVar70;
              puVar49 = puVar49 + 2;
              iVar46 = iVar7;
              if (puVar49 == puVar3) goto LAB_014307b4;
            }
            iVar32 = uVar8 + iVar32;
            puVar49 = puVar49 + 2;
          } while (puVar49 != puVar3);
LAB_014307b4:
          if (iVar46 < 0) goto LAB_014309e4;
          pppppfVar42 = (float *****)((long)pppppfVar39 + lVar69 * 4);
          pppppfVar41 = pppppfVar51;
          if ((((ulong)pppppfVar42 & 3) == 0) &&
             (pppppfVar41 = (float *****)((ulong)-((uint)pppppfVar42 >> 2) & 3),
             (long)pppppfVar51 <= (long)pppppfVar41)) {
            pppppfVar41 = pppppfVar51;
          }
          uVar38 = (long)pppppfVar51 - (long)pppppfVar41;
          uVar53 = uVar38 + 3;
          if (-1 < (long)uVar38) {
            uVar53 = uVar38;
          }
          if (0 < (long)pppppfVar41) {
            memset(pppppfVar42,0,(long)pppppfVar41 << 2);
          }
          pfVar26 = (float *)((uVar53 & 0xfffffffffffffffc) + (long)pppppfVar41);
          if (3 < (long)uVar38) {
            pfVar30 = pfVar26;
            if ((long)uVar38 < 8) {
              pfVar30 = (float *)((long)pppppfVar41 + 4);
            }
            memset((float *)((long)pppppfVar42 + (long)pppppfVar41 * 4),0,
                   ((long)pfVar30 + ~(ulong)pppppfVar41) * 4 + 0x10 & 0xfffffffffffffff0);
          }
          pppppfVar41 = (float *****)(long)iVar70;
          if ((long)pfVar26 < (long)pppppfVar51) {
            memset((float *)((long)pppppfVar42 + (long)pfVar26 * 4),0,((long)uVar38 % 4) * 4);
          }
          local_88 = (float ****)CONCAT44(local_88._4_4_,0x3f800000);
          local_160 = pppfVar19;
          local_150 = (float ****)&local_2c0;
          local_250 = (float ****)((long)pppppfVar68 + ((long)pppppfVar63 - (long)pppppfVar41) * 4);
          local_148 = (float ****)0x0;
          local_138 = ppppfVar20;
          local_120 = ppppfVar20;
          local_108 = ppppfVar20;
          local_128 = 0;
          local_110 = 0;
          local_218 = (float ***)0x0;
          local_a0 = 0;
                    /* try { // try from 01430920 to 01430933 has its CatchHandler @ 0143125c */
          ppppfStack_248 = (float ****)pppppfVar60;
          local_240 = (float ****)pppppfVar41;
          ppppfStack_238 = (float ****)pppppfVar68;
          local_230 = (float ****)pppppfVar60;
          local_228 = (float ****)pppppfVar63;
          local_210 = (float ****)((long)pppppfVar63 - (long)pppppfVar41);
          local_208 = (float ****)pppppfVar63;
          local_198 = (float ****)pppppfVar42;
          local_188 = (float ****)pppppfVar51;
          local_180 = (float ****)pppppfVar42;
          local_170 = (float ****)pppppfVar37;
          local_168 = (float ****)pppppfVar39;
          ppppfStack_158 = (float ****)pppppfVar37;
          ppppfStack_140 = (float ****)pppppfVar36;
          local_130 = uVar47;
          local_e0 = (float ****)pppppfVar43;
          local_d0 = (float ****)pppppfVar41;
          local_c8 = (float ****)pppppfVar43;
          local_b8 = (float ****)pppppfVar35;
          local_98 = (float ****)pppppfVar35;
          FUN_01431d80(&local_250,&local_e0,&local_198,&local_88);
          pfVar26 = (float *)((long)pppppfVar39 + lVar69 * 4 + (((long)pppppfVar60 << 0x20) >> 0x1e)
                             );
          uVar54 = uVar48;
          if ((((ulong)pfVar26 & 3) == 0) &&
             (uVar54 = (ulong)-((uint)pfVar26 >> 2) & 3, (long)uVar48 <= (long)uVar54)) {
            uVar54 = uVar48;
          }
          uVar38 = uVar48 - uVar54;
          uVar53 = uVar38 + 3;
          if (-1 < (long)uVar38) {
            uVar53 = uVar38;
          }
          if (0 < (long)uVar54) {
            memset(pfVar26,0,uVar54 << 2);
          }
          uVar53 = uVar53 & 0xfffffffffffffffc;
          pfVar30 = (float *)(uVar53 + uVar54);
          if (3 < (long)uVar38) {
            pfVar58 = pfVar30;
            if ((long)pfVar30 <= (long)(uVar54 + 4)) {
              pfVar58 = (float *)(uVar54 + 4);
            }
            memset(pfVar26 + uVar54,0,((long)pfVar58 + ~uVar54) * 4 + 0x10 & 0xfffffffffffffff0);
          }
          if ((long)pfVar30 < (long)uVar48) goto LAB_0143049c;
        }
        uVar47 = uVar47 + 1;
        pppppfVar65 = (float *****)((long)pppppfVar65 + (long)ppppfVar20 * 4);
        iVar24 = iVar24 + -1;
        pppppfVar72 = (float *****)((long)pppppfVar72 + (long)ppppfVar20 * 4);
      } while (uVar47 != ((ulong)pppfVar19 & 0xffffffff));
    }
    if (((DAT_01a152c0 & 1) == 0) && (iVar24 = FUN_0192134c(&DAT_01a152c0), iVar24 != 0)) {
                    /* try { // try from 014311ec to 01431203 has its CatchHandler @ 01431220 */
      uVar25 = FUN_015967c8();
      DAT_01a152b8 = (long *)FUN_01596830(uVar25,0x17,"SchmidtMarginalization",1);
      FUN_01921464(&DAT_01a152c0);
    }
    (**(code **)(*DAT_01a152b8 + 0x10))();
    if (param_6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    local_188 = (float ****)(long)(int)(uVar1 + iVar23);
    local_190 = (float ****)
                ((long)(int)(param_7 + param_6 * 2)[-2] + (long)(int)param_7[param_6 * 2]);
    local_198 = local_2c0;
    local_180 = local_2a8;
                    /* try { // try from 01430c48 to 01430c7f has its CatchHandler @ 01431258 */
    local_e0 = (float ****)pppppfVar33;
    local_d8 = local_190;
    local_88 = (float ****)pppppfVar34;
    local_80 = local_190;
    FUN_0168f250(&local_198,&local_e0,&local_88,(ulong)uVar1,param_8);
    (**(code **)(*DAT_01a152b8 + 0x18))();
    (**(code **)(*DAT_01a152a8 + 0x18))();
    puVar45 = local_290;
    local_290 = (undefined8 *)0x0;
    if (puVar45 != (undefined8 *)0x0) {
      local_240 = (float ****)puVar45[-1];
      ppppfStack_248 = SUB168(*(undefined1 (*) [16])(puVar45 + -3),8);
      local_250 = SUB168(*(undefined1 (*) [16])(puVar45 + -3),0);
      lVar66 = puVar45[-5];
      pppppfVar33 = &local_250;
      do {
        pppppfVar34 = (float *****)pppppfVar33[2];
                    /* try { // try from 01430cac to 01430cbb has its CatchHandler @ 01431268 */
        uVar25 = FUN_007f0050(lVar66 + 8);
        FUN_016f194c(uVar25,pppppfVar33);
        pppppfVar33 = pppppfVar34;
      } while (pppppfVar34 != (float *****)0x0);
    }
  }
  puVar45 = local_288;
  local_288 = (undefined8 *)0x0;
  if (puVar45 != (undefined8 *)0x0) {
    local_240 = (float ****)puVar45[-1];
    ppppfStack_248 = SUB168(*(undefined1 (*) [16])(puVar45 + -3),8);
    local_250 = SUB168(*(undefined1 (*) [16])(puVar45 + -3),0);
    lVar66 = puVar45[-5];
    pppppfVar33 = &local_250;
    do {
      pppppfVar34 = (float *****)pppppfVar33[2];
                    /* try { // try from 01430cf0 to 01430cff has its CatchHandler @ 01431270 */
      uVar25 = FUN_007f0050(lVar66 + 8);
      FUN_016f194c(uVar25,pppppfVar33);
      pppppfVar33 = pppppfVar34;
    } while (pppppfVar34 != (float *****)0x0);
  }
  return;
}


// ==== 01431324  FUN_01431324  size=284

void FUN_01431324(undefined8 *param_1,ulong *param_2)

{
  undefined8 uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[2];
  if (uVar5 >> 0x3e != 0) goto LAB_01431414;
  uVar4 = *param_1;
  uVar1 = param_1[1];
  puVar6 = (undefined1 *)*param_2;
  uVar8 = param_1[0xc];
  puVar7 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (0x8000 < uVar5) {
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        puVar6 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar6 + -8) = pvVar3;
        if (puVar6 != (undefined1 *)0x0) {
          uVar5 = param_2[2];
          puVar7 = (undefined1 *)*param_2;
          goto LAB_014313bc;
        }
      }
LAB_01431414:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar6 = auStack_50 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = (undefined1 *)0x0;
  }
LAB_014313bc:
  if (puVar7 != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)0x0;
  }
                    /* try { // try from 014313c8 to 014313d7 has its CatchHandler @ 01431440 */
  FUN_00f4641c(uVar1,uVar4,uVar8);
  if ((0x20000 < uVar5 * 4) && (puVar6 != (undefined1 *)0x0)) {
    free(*(void **)(puVar6 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01431460  FUN_01431460  size=800

void FUN_01431460(long *param_1,long *param_2,long *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  long local_350;
  long lStack_348;
  long lStack_340;
  long local_338;
  long lStack_330;
  long local_328;
  long local_320;
  long lStack_318;
  long local_310;
  long lStack_308;
  long local_300;
  long lStack_2f8;
  long lStack_2f0;
  long lStack_2e8;
  long local_2e0;
  long lStack_2d8;
  long lStack_2d0;
  long lStack_2c8;
  long local_2c0;
  long lStack_2b8;
  long local_2b0;
  long lStack_2a8;
  long local_2a0;
  long lStack_298;
  long lStack_290;
  long lStack_288;
  long local_280;
  long lStack_278;
  long lStack_270;
  long lStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long local_238;
  long lStack_230;
  long local_228;
  long lStack_220;
  long local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  long lStack_200;
  long local_1f0;
  long lStack_1e8;
  long local_1e0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  undefined8 local_118;
  undefined8 local_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar2 = param_2[2];
  if (((lVar2 != 0) && (param_2[1] != 0)) && (lVar5 = param_3[1], lVar5 != 0)) {
    lVar3 = param_1[2];
    if (lVar3 == 1) {
      local_1c8 = *param_1;
      local_1c0 = param_1[1];
      lStack_1a8 = param_1[1];
      local_1b0 = *param_1;
      lStack_198 = param_1[3];
      local_1a0 = param_1[2];
      lStack_168 = param_1[9];
      local_170 = param_1[8];
      lStack_158 = param_1[0xb];
      local_160 = param_1[10];
      lStack_188 = param_1[5];
      local_190 = param_1[4];
      lStack_178 = param_1[7];
      local_180 = param_1[6];
      lStack_138 = param_1[0xf];
      local_140 = param_1[0xe];
      lStack_128 = param_1[0x11];
      local_130 = param_1[0x10];
      lStack_148 = param_1[0xd];
      local_150 = param_1[0xc];
      local_120 = param_1[0x12];
      local_118 = 0;
      local_110 = 0;
      local_108 = 1;
      lStack_330 = param_3[1];
      local_338 = *param_3;
      local_350 = *param_3;
      lStack_348 = param_3[2];
      lStack_2b8 = param_2[1];
      local_2c0 = *param_2;
      lStack_2a8 = param_2[3];
      local_2b0 = param_2[2];
      lStack_278 = param_2[9];
      local_280 = param_2[8];
      lStack_268 = param_2[0xb];
      lStack_270 = param_2[10];
      lStack_298 = param_2[5];
      local_2a0 = param_2[4];
      lStack_288 = param_2[7];
      lStack_290 = param_2[6];
      lStack_258 = param_2[0xd];
      local_260 = param_2[0xc];
      lStack_248 = param_2[0xf];
      local_250 = param_2[0xe];
      local_238 = param_2[0x11];
      lStack_240 = param_2[0x10];
      lStack_230 = param_2[0x12];
      lStack_318 = 0;
      local_310 = 0;
      local_328 = lStack_348;
      lStack_308 = lStack_348;
      local_f8 = local_338;
      lStack_f0 = lStack_330;
      FUN_014317bc(&local_2c0,&local_350,&local_1c8);
    }
    else {
      local_1b0 = param_1[1];
      local_1b8 = lVar3;
      if (local_1b0 == 1) {
        lStack_1a8 = param_1[1];
        local_1b0 = *param_1;
        lStack_198 = param_1[3];
        local_1a0 = param_1[2];
        local_1c8 = *param_1;
        lStack_178 = param_1[7];
        local_180 = param_1[6];
        lStack_168 = param_1[9];
        local_170 = param_1[8];
        lStack_188 = param_1[5];
        local_190 = param_1[4];
        lStack_138 = param_1[0xf];
        local_140 = param_1[0xe];
        lStack_128 = param_1[0x11];
        local_130 = param_1[0x10];
        lStack_158 = param_1[0xb];
        local_160 = param_1[10];
        lStack_148 = param_1[0xd];
        local_150 = param_1[0xc];
        lStack_348 = param_2[1];
        local_350 = *param_2;
        local_338 = param_2[3];
        lStack_340 = param_2[2];
        local_120 = param_1[0x12];
        local_2c0 = *param_2;
        local_218 = param_2[0x12];
        lStack_318 = param_2[7];
        local_320 = param_2[6];
        lStack_308 = param_2[9];
        local_310 = param_2[8];
        local_328 = param_2[5];
        lStack_330 = param_2[4];
        lStack_2f8 = param_2[0xb];
        local_300 = param_2[10];
        lStack_2e8 = param_2[0xd];
        lStack_2f0 = param_2[0xc];
        lStack_2d8 = param_2[0xf];
        local_2e0 = param_2[0xe];
        lStack_2c8 = param_2[0x11];
        lStack_2d0 = param_2[0x10];
        local_118 = 0;
        local_110 = 0;
        lStack_1e8 = param_3[1];
        local_1f0 = *param_3;
        local_1e0 = param_3[2];
        uStack_210 = 0;
        local_208 = 0;
        local_2b0 = lVar2;
        lStack_2a8 = local_350;
        local_2a0 = lStack_348;
        lStack_298 = lStack_340;
        lStack_290 = local_338;
        lStack_288 = lStack_330;
        local_280 = local_328;
        lStack_278 = local_320;
        lStack_270 = lStack_318;
        lStack_268 = local_310;
        local_260 = lStack_308;
        lStack_258 = local_300;
        local_250 = lStack_2f8;
        lStack_248 = lStack_2f0;
        lStack_240 = lStack_2e8;
        local_238 = local_2e0;
        lStack_230 = lStack_2d8;
        local_228 = lStack_2d0;
        lStack_220 = lStack_2c8;
        lStack_200 = local_218;
        local_108 = local_120;
        lStack_100 = local_1b0;
        local_f8 = lStack_1a8;
        lStack_f0 = local_1a0;
        lStack_e8 = lStack_198;
        local_e0 = local_190;
        lStack_d8 = lStack_188;
        local_d0 = local_180;
        lStack_c8 = lStack_178;
        local_c0 = local_170;
        lStack_b8 = lStack_168;
        local_b0 = local_160;
        lStack_a8 = lStack_158;
        local_a0 = local_150;
        lStack_98 = lStack_148;
        local_90 = local_140;
        lStack_88 = lStack_138;
        local_80 = local_130;
        lStack_78 = lStack_128;
        FUN_01431918(&local_1f0,&local_2c0,&local_1c8);
      }
      else {
        lVar3 = *param_3;
        lVar4 = param_3[2];
        uVar6 = *param_4;
        local_1c8 = 0;
        local_1c0 = 0;
        lStack_1a8 = lVar2;
        FUN_00c67744(&lStack_1a8,&local_1b8,&local_1b0,1);
        local_1a0 = lStack_1a8 * local_1b8;
        lStack_198 = local_1b0 * lStack_1a8;
        if (param_3[1] != -1) {
          lVar5 = param_3[1];
        }
                    /* try { // try from 01431714 to 0143172b has its CatchHandler @ 01431780 */
        FUN_00a35900(uVar6,lVar5,param_2[1],param_2[2],lVar3,lVar4,*param_2,param_2[0x12],*param_1,
                     param_1[0x12],&local_1c8,0);
        if (local_1c8 != 0) {
          free(*(void **)(local_1c8 + -8));
        }
        if (local_1c0 != 0) {
          free(*(void **)(local_1c0 + -8));
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014317bc  FUN_014317bc  size=316

void FUN_014317bc(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_70 [8];
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2[1];
  if (uVar5 >> 0x3e != 0) goto LAB_014318cc;
  local_68 = (undefined1 *)*param_2;
  uVar7 = *param_4;
  puVar6 = local_68;
  if (local_68 == (undefined1 *)0x0) {
    if (0x8000 < uVar5) {
      pvVar3 = malloc(uVar5 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_68 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_68 + -8) = pvVar3;
        if (local_68 != (undefined1 *)0x0) {
          uVar5 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_01431854;
        }
      }
LAB_014318cc:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_68 = auStack_70 + -(uVar5 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_01431854:
  local_58 = (undefined1 *)*param_1;
  uStack_50 = param_1[0x12];
  uStack_60 = 1;
  puVar1 = local_68;
  if (puVar6 != (undefined1 *)0x0) {
    puVar1 = (undefined1 *)0x0;
  }
                    /* try { // try from 01431880 to 0143188f has its CatchHandler @ 014318f8 */
  FUN_00a3510c(uVar7,param_1[1],param_1[2],&local_58,&local_68,*param_3,param_3[0x15]);
  if ((0x20000 < uVar5 * 4) && (puVar1 != (undefined1 *)0x0)) {
    free(*(void **)(puVar1 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01431918  FUN_01431918  size=312

void FUN_01431918(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[2];
  if (uVar6 >> 0x3e != 0) goto LAB_01431a24;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  local_78 = (undefined1 *)*param_2;
  uVar8 = *param_4;
  if (local_78 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_78 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_78 + -8) = pvVar3;
        puVar7 = local_78;
        if (local_78 != (undefined1 *)0x0) goto LAB_014319b4;
      }
LAB_01431a24:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_78 = auStack_80 + -(uVar6 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_78;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_014319b4:
  uStack_70 = 1;
                    /* try { // try from 014319c4 to 014319df has its CatchHandler @ 01431a50 */
  local_68 = puVar1;
  uStack_60 = uVar5;
  FUN_00a3510c(uVar8,uVar4,uVar5,&local_68,&local_78,*param_3,1);
  if ((0x8000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01431a70  FUN_01431a70  size=392

void FUN_01431a70(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[0x12];
      uVar9 = puVar8[2];
      uVar10 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar12 = 0;
          do {
            lVar4 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) = *(undefined4 *)param_1[1];
          } while (uVar10 != uVar12);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar4 = uVar11 + uVar10;
        uVar12 = uVar10;
        if (0 < (long)uVar11) {
          do {
            uVar2 = *(undefined4 *)param_1[1];
            lVar6 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6 * 4);
            puVar1[1] = CONCAT44(uVar2,uVar2);
            *puVar1 = CONCAT44(uVar2,uVar2);
          } while ((long)uVar12 < lVar4);
        }
        for (; lVar4 < (long)uVar9; lVar4 = lVar4 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar10 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar10 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar10 = uVar12;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[2]) {
        lVar6 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[1]);
  }
  return;
}


// ==== 01431bf8  FUN_01431bf8  size=392

void FUN_01431bf8(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[0xc];
      uVar9 = puVar8[2];
      uVar10 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar12 = 0;
          do {
            lVar4 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) = *(undefined4 *)param_1[1];
          } while (uVar10 != uVar12);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar4 = uVar11 + uVar10;
        uVar12 = uVar10;
        if (0 < (long)uVar11) {
          do {
            uVar2 = *(undefined4 *)param_1[1];
            lVar6 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6 * 4);
            puVar1[1] = CONCAT44(uVar2,uVar2);
            *puVar1 = CONCAT44(uVar2,uVar2);
          } while ((long)uVar12 < lVar4);
        }
        for (; lVar4 < (long)uVar9; lVar4 = lVar4 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar10 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar10 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar10 = uVar12;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[2]) {
        lVar6 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[1]);
  }
  return;
}


// ==== 01431d80  FUN_01431d80  size=316

void FUN_01431d80(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[2];
  if (uVar6 >> 0x3e != 0) goto LAB_01431e90;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[9];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_01431e20;
      }
LAB_01431e90:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_01431e20:
  uStack_80 = 1;
                    /* try { // try from 01431e30 to 01431e4b has its CatchHandler @ 01431ebc */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_00a3510c(uVar9,uVar4,uVar5,&local_78,&local_88,*param_3,1);
  if ((0x8000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01431edc  FUN_01431edc  size=44

void FUN_01431edc(undefined8 *param_1)

{
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_20 = param_1[2];
  uStack_28 = param_1[1];
  local_30 = *param_1;
  FUN_01492c74(&local_30);
  return;
}


// ==== 01431f08  FUN_01431f08  size=392

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01431f08(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                 long param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined4 local_110;
  long local_108;
  long lStack_100;
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  undefined8 *local_e8;
  undefined8 uStack_e0;
  undefined1 *local_d8;
  long *plStack_d0;
  long *local_c8;
  undefined8 *puStack_c0;
  long local_b8;
  undefined1 local_ac [4];
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  puStack_c0 = &local_80;
  local_a8 = 0;
  local_a0 = 0;
  uStack_78 = _UNK_00415c78;
  local_80 = _DAT_00415c70;
  local_ac[0] = 0;
  lVar4 = param_5 - param_4;
  local_f8 = &uStack_90;
  puStack_f0 = &local_98;
  if (lVar4 < 0) {
    lVar4 = lVar4 + 1;
  }
  local_c8 = &local_b8;
  lVar3 = (long)(*(float *)(param_6 + 0xe8) * 1e+09);
  local_e8 = &local_a8;
  local_d8 = local_ac;
  plStack_d0 = &local_88;
  local_b8 = param_4 + (lVar4 >> 1) + lVar3;
  local_108 = param_6;
  lStack_100 = param_2;
  uStack_e0 = param_3;
  local_98 = param_9;
  uStack_90 = param_8;
  local_88 = param_4;
  iVar2 = FUN_01432090(param_3,0,&local_108,lVar3,(long)(*(float *)(param_6 + 0xe4) * 1e+09),
                       (long)(*(float *)(param_6 + 0x110) * 1e+09),param_7,param_4,param_5);
  *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + iVar2;
  FUN_01497168(param_3,param_5,param_6,&local_118,&local_128);
  *(undefined8 *)(param_2 + 0x28) = local_118;
  *(undefined4 *)(param_2 + 0x30) = local_110;
  *(undefined8 *)(param_2 + 0x34) = local_128;
  *(undefined4 *)(param_2 + 0x3c) = local_120;
  param_1[3] = uStack_78;
  param_1[2] = local_80;
  *(undefined4 *)(param_1 + 1) = local_a0;
  *param_1 = local_a8;
  *(undefined4 *)(param_1 + 4) = local_70;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01432090  FUN_01432090  size=1072

int FUN_01432090(long *param_1,int param_2,undefined8 param_3,long param_4,long param_5,long param_6
                ,long param_7,long param_8,long param_9)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  int local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_d8;
  long lStack_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_bc;
  float local_b4;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88;
  long lStack_80;
  
  if (param_2 == 1) {
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    lVar17 = 1;
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = uVar5 / uVar4;
    }
    uVar11 = (param_1[1] + uVar5) - 1;
    uVar7 = 0;
    if (uVar4 != 0) {
      uVar7 = uVar11 / uVar4;
    }
    param_8 = *(long *)(*param_1 + (uVar5 - uVar6 * uVar4) * 0x28);
    param_9 = *(long *)(*param_1 + (uVar11 - uVar7 * uVar4) * 0x28);
    plVar18 = param_1;
  }
  else {
    param_8 = param_8 + param_4;
    param_9 = param_9 + param_4;
    auVar27 = FUN_016ec398(param_1,param_8);
    plVar18 = auVar27._8_8_;
    lVar17 = auVar27._0_8_;
  }
  param_4 = param_4 - param_5;
  bVar8 = 1;
  local_fc = 0;
  do {
    lVar16 = lVar17 + -1;
    lVar19 = param_8;
    do {
      if (lVar17 == param_1[1]) {
        return local_fc;
      }
      uVar4 = plVar18[2];
      lVar10 = *plVar18;
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = (ulong)(plVar18[3] + lVar17) / uVar4;
      }
      lVar12 = (plVar18[3] + lVar17) - uVar5 * uVar4;
      plVar13 = (long *)(lVar10 + lVar12 * 0x28);
      lVar15 = *plVar13;
      lVar3 = param_9;
      if (lVar15 < param_9) {
        lVar3 = lVar15;
      }
      param_8 = lVar3;
      if (param_2 == 0) {
        lVar9 = lVar19 + param_7;
        bVar1 = lVar9 < lVar3;
        if (lVar9 < lVar3) {
          local_fc = local_fc + 1;
          param_8 = lVar19 + param_6;
        }
        else if ((bool)(lVar15 < param_9 & (bVar8 ^ 1))) goto LAB_014321c0;
        lVar12 = lVar19 + param_6 + param_8;
        bVar2 = lVar3 <= lVar9;
        lVar10 = lVar12 + 2;
        if (-1 < lVar12 + 1) {
          lVar10 = lVar12 + 1;
        }
        auVar27 = FUN_016ec2ac(param_1,lVar10 >> 1);
        plVar13 = auVar27._8_8_;
        lStack_a8 = auVar27._0_8_;
        uVar6 = plVar13[2];
        local_b0 = lStack_a8 + -1;
        uVar4 = plVar13[3] + lStack_a8;
        uVar5 = plVar13[3] + local_b0;
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = uVar4 / uVar6;
        }
        uVar11 = 0;
        if (uVar6 != 0) {
          uVar11 = uVar5 / uVar6;
        }
        plVar14 = (long *)(*plVar13 + (uVar4 - uVar7 * uVar6) * 0x28);
        plVar13 = (long *)(*plVar13 + (uVar5 - uVar11 * uVar6) * 0x28);
        fVar25 = 1e+09 / (float)(*plVar14 - *plVar13);
        fVar21 = (float)*(undefined8 *)((long)plVar13 + 0x14);
        fVar23 = (float)*(undefined8 *)((long)plVar14 + 0x14);
        fVar22 = (float)((ulong)*(undefined8 *)((long)plVar13 + 0x14) >> 0x20);
        fVar24 = (float)((ulong)*(undefined8 *)((long)plVar14 + 0x14) >> 0x20);
        fVar20 = ((float)((lVar10 >> 1) - *plVar13) / 1e+09) * fVar25;
        local_b4 = fVar25 * (*(float *)((long)plVar14 + 0x1c) - *(float *)((long)plVar13 + 0x1c));
        fVar26 = 1.0 - fVar20;
        local_c0 = *(float *)((long)plVar13 + 0x1c) +
                   fVar26 * fVar20 * *(float *)((long)plVar14 + 0x1c);
        local_c8 = CONCAT44(fVar22 * fVar26 + fVar24 * fVar20,fVar21 * fVar26 + fVar23 * fVar20);
        local_bc = CONCAT44((fVar24 - fVar22) * fVar25,(fVar23 - fVar21) * fVar25);
      }
      else {
LAB_014321c0:
        lVar9 = lVar10 + lVar12 * 0x28;
        local_c8 = *(undefined8 *)(lVar9 + 0x14);
        local_c0 = *(float *)(lVar9 + 0x1c);
        uVar4 = plVar18[2];
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = (ulong)(plVar18[3] + lVar16) / uVar4;
        }
        plVar14 = (long *)(*plVar18 + ((plVar18[3] + lVar16) - uVar5 * uVar4) * 0x28);
        fVar20 = 1e+09 / (float)(*plVar13 - *plVar14);
        local_bc = CONCAT44(fVar20 * (*(float *)(lVar9 + 0x18) - *(float *)(plVar14 + 3)),
                            fVar20 * (*(float *)(lVar9 + 0x14) - *(float *)((long)plVar14 + 0x14)));
        local_b4 = fVar20 * (*(float *)(lVar9 + 0x1c) - *(float *)((long)plVar14 + 0x1c));
        local_b0 = lVar16;
        lStack_a8 = lVar17;
        if (param_4 == 0) {
          lVar10 = lVar10 + lVar12 * 0x28;
          local_a0 = *(undefined8 *)(lVar10 + 8);
          uVar4 = plVar18[2];
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = (ulong)(plVar18[3] + lVar16) / uVar4;
          }
          lVar12 = *plVar18 + ((plVar18[3] + lVar16) - uVar5 * uVar4) * 0x28;
          uStack_98 = CONCAT44(fVar20 * (*(float *)(lVar10 + 8) - *(float *)(lVar12 + 8)),
                               *(undefined4 *)(lVar10 + 0x10));
          local_90 = CONCAT44(fVar20 * (*(float *)(lVar10 + 0x10) - *(float *)(lVar12 + 0x10)),
                              fVar20 * (*(float *)(lVar10 + 0xc) - *(float *)(lVar12 + 0xc)));
          local_88 = lVar16;
          lStack_80 = lVar17;
          FUN_01432ab4(param_3,&local_c8,&local_a0,lVar19,lVar3,1,param_9 <= lVar15);
          break;
        }
        bVar2 = true;
        bVar1 = false;
      }
      FUN_01432884(&local_f0,param_1,lVar19 - param_4,param_8 - param_4,param_6,param_2 == 1);
      uStack_98 = uStack_e8;
      local_a0 = local_f0;
      local_90 = local_e0;
      lStack_80 = lStack_d0;
      local_88 = local_d8;
      FUN_01432ab4(param_3,&local_c8,&local_a0,lVar19,param_8,bVar2,param_9 <= lVar15);
      bVar8 = 0;
      lVar19 = param_8;
    } while (bVar1);
    bVar8 = 0;
    lVar17 = lVar17 + 1;
    if (param_9 <= lVar15) {
      return local_fc;
    }
  } while( true );
}


// ==== 014324c0  FUN_014324c0  size=964

void FUN_014324c0(float param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float *in_x3;
  float *in_x4;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_60;
  float fStack_5c;
  float local_58;
  
  FUN_00d08ed0();
  fVar25 = param_1 * 0.5;
  fVar28 = local_68 * param_1;
  fVar15 = fVar25 * local_68;
  fVar27 = fStack_6c * param_1;
  fVar14 = fVar25 * fStack_6c;
  fVar26 = local_70 * param_1;
  fVar29 = fVar25 * local_70;
  fVar16 = fVar29 + fVar29 * (fVar14 + fVar14 * fVar15 * fVar15);
  fVar17 = fVar26 + fVar26 * (fVar27 + fVar27 * fVar28 * fVar28);
  fVar19 = fVar16 * fVar16;
  fVar7 = *in_x3;
  fVar8 = in_x3[1];
  fVar13 = in_x3[2];
  fVar22 = in_x3[3];
  fVar23 = fVar17 * fVar17;
  fVar20 = fVar16 * fVar19;
  fVar24 = fVar17 * fVar23;
  fVar18 = fVar16 * fVar20 +
           ((fVar19 + (0.5 - fVar16 * 0.020833334) * 0.00026041668) - fVar20 * 1.5500992e-06) *
           5.382289e-09;
  fVar9 = fVar17 * fVar24 +
          ((fVar23 + (0.5 - fVar17 * 0.020833334) * 0.00026041668) - fVar24 * 1.5500992e-06) *
          5.382289e-09;
  fVar23 = fVar17 * fVar24 +
           ((fVar23 + (1.0 - fVar17 * 0.125) * 0.0026041667) - fVar24 * 2.170139e-05) * 9.68812e-08;
  fVar29 = fVar29 * fVar18;
  fVar14 = fVar14 * fVar18;
  fVar15 = fVar15 * fVar18;
  fVar19 = fVar16 * fVar20 +
           ((fVar19 + (1.0 - fVar16 * 0.125) * 0.0026041667) - fVar20 * 2.170139e-05) * 9.68812e-08;
  fVar26 = fVar26 * fVar9;
  fVar27 = fVar27 * fVar9;
  fVar28 = fVar28 * fVar9;
  fVar16 = (fVar8 + fVar15 * (fVar19 + fVar7 * fVar22 * fVar29)) - fVar13 * fVar14;
  fVar18 = ((fVar22 * fVar19 - fVar7 * fVar29) - fVar14 * fVar8) - fVar15 * fVar13;
  fVar17 = (fVar29 + fVar13 * (fVar19 + fVar8 * fVar22 * fVar14)) - fVar15 * fVar7;
  fVar14 = (fVar7 + fVar14 * (fVar19 + fVar13 * fVar22 * fVar15)) - fVar8 * fVar29;
  fVar19 = ((fVar22 * fVar23 - fVar7 * fVar26) - fVar27 * fVar8) - fVar28 * fVar13;
  fVar15 = (fVar8 + fVar28 * (fVar7 + fVar23 * fVar22 * fVar26)) - fVar27 * fVar13;
  fVar9 = (fVar13 + fVar26 * (fVar8 + fVar23 * fVar22 * fVar27)) - fVar28 * fVar7;
  fVar28 = (fVar7 + fVar27 * (fVar13 + fVar23 * fVar22 * fVar28)) - fVar26 * fVar8;
  fVar7 = fVar16 * fVar16;
  fVar8 = fVar17 * fVar17;
  fVar23 = fVar15 * fVar15;
  fVar13 = fVar9 * fVar9;
  auVar11._4_4_ = fVar8;
  auVar11._0_4_ = fVar7;
  auVar11._8_4_ = fVar14 * fVar14;
  auVar11._12_4_ = fVar18 * fVar18;
  auVar12._4_4_ = fVar8;
  auVar12._0_4_ = fVar7;
  auVar12._8_4_ = fVar14 * fVar14;
  auVar12._12_4_ = fVar18 * fVar18;
  auVar11 = NEON_ext(auVar11,auVar12,8,1);
  auVar5._4_4_ = fVar13;
  auVar5._0_4_ = fVar23;
  auVar5._8_4_ = fVar28 * fVar28;
  auVar5._12_4_ = fVar19 * fVar19;
  auVar6._4_4_ = fVar13;
  auVar6._0_4_ = fVar23;
  auVar6._8_4_ = fVar28 * fVar28;
  auVar6._12_4_ = fVar19 * fVar19;
  auVar12 = NEON_ext(auVar5,auVar6,8,1);
  fVar7 = SQRT(fVar7 + fVar8 + auVar11._0_4_ + auVar11._4_4_);
  fVar8 = SQRT(fVar23 + fVar13 + auVar12._0_4_ + auVar12._4_4_);
  fVar16 = fVar16 / fVar7;
  fVar17 = fVar17 / fVar7;
  fVar14 = fVar14 / fVar7;
  fVar18 = fVar18 / fVar7;
  auVar1._4_4_ = fVar17;
  auVar1._0_4_ = fVar16;
  auVar1._8_4_ = fVar14;
  auVar1._12_4_ = fVar18;
  auVar2._4_4_ = fVar17;
  auVar2._0_4_ = fVar16;
  auVar2._8_4_ = fVar14;
  auVar2._12_4_ = fVar18;
  auVar11 = NEON_ext(auVar1,auVar2,4,1);
  auVar3._4_4_ = fVar17;
  auVar3._0_4_ = fVar16;
  auVar3._8_4_ = fVar14;
  auVar3._12_4_ = fVar18;
  auVar4._4_4_ = fVar17;
  auVar4._0_4_ = fVar16;
  auVar4._8_4_ = fVar14;
  auVar4._12_4_ = fVar18;
  auVar12 = NEON_ext(auVar3,auVar4,8,1);
  in_x3[4] = fVar28 / fVar8;
  in_x3[5] = fVar19 / fVar8;
  *in_x3 = fVar15 / fVar8;
  in_x3[1] = fVar9 / fVar8;
  fVar23 = fStack_5c * fVar16 - local_60 * fVar17;
  dVar10 = (double)CONCAT44(local_60 * auVar11._4_4_,local_58 * auVar11._0_4_) -
           (double)CONCAT44(local_58 * fVar16,fStack_5c * auVar12._0_4_);
  fVar23 = fVar23 + fVar23;
  fVar9 = SUB84(dVar10,0);
  fVar7 = (float)((ulong)dVar10 >> 0x20);
  fVar9 = fVar9 + fVar9;
  fVar7 = fVar7 + fVar7;
  uVar21 = *(undefined8 *)(in_x3 + 6);
  dVar10 = (double)CONCAT44(auVar11._4_4_ * fVar9,auVar11._0_4_ * fVar23) -
           (double)CONCAT44(fVar16 * fVar23,auVar12._0_4_ * fVar7);
  fVar15 = (float)*(undefined8 *)(in_x3 + 4);
  fVar19 = (float)((ulong)*(undefined8 *)(in_x3 + 4) >> 0x20);
  fVar8 = (local_60 + fVar9 * fVar18 + SUB84(dVar10,0)) * param_1;
  fVar28 = (fStack_5c + fVar7 * fVar18 + (float)((ulong)dVar10 >> 0x20)) * param_1;
  fVar13 = (float)uVar21;
  fVar7 = ((fVar16 * fVar7 - fVar17 * fVar9) + local_58 + fVar23 * fVar18) * param_1;
  *(ulong *)(in_x3 + 4) = CONCAT44(fVar28 + fVar19,fVar8 + fVar15);
  in_x3[10] = fVar19 * param_1 + fVar28 * fVar25 + (float)*(undefined8 *)(in_x3 + 8);
  in_x3[0xb] = fVar25 + fVar7 * param_1 * fVar13 +
               (float)((ulong)*(undefined8 *)(in_x3 + 8) >> 0x20);
  in_x3[6] = fVar7 + fVar13;
  in_x3[7] = fVar15 * param_1 + fVar8 * fVar25 + (float)((ulong)uVar21 >> 0x20);
  in_x3[0x10] = in_x3[0x10] + param_1;
  if (in_x4 != (float *)0x0) {
    fVar28 = fStack_6c * local_58 - local_68 * fStack_5c;
    fVar7 = local_70 * fStack_5c - fStack_6c * local_60;
    fVar8 = local_68 * local_60 - local_70 * local_58;
    fVar13 = fVar14 * fVar28 - fVar16 * fVar7;
    fVar15 = fVar16 * fVar8 - fVar17 * fVar28;
    fVar9 = fVar17 * fVar7 - fVar14 * fVar8;
    fVar13 = fVar13 + fVar13;
    fVar15 = fVar15 + fVar15;
    fVar9 = fVar9 + fVar9;
    fVar23 = *in_x4;
    fVar19 = in_x4[1];
    fVar28 = (fVar18 + fVar9 * fVar28 + (fVar17 * fVar15 - fVar14 * fVar13)) * param_1;
    fVar8 = (fVar18 + fVar13 * fVar8 + (fVar14 * fVar9 - fVar16 * fVar15)) * param_1;
    fVar7 = ((fVar16 * fVar13 - fVar17 * fVar9) + fVar18 + fVar15 * fVar7) * param_1;
    fVar9 = (float)*(undefined8 *)(in_x4 + 2);
    *in_x4 = fVar23 + fVar28;
    in_x4[1] = fVar19 + fVar8;
    *(ulong *)(in_x4 + 4) =
         CONCAT44((float)((ulong)*(undefined8 *)(in_x4 + 4) >> 0x20) +
                  fVar25 * fVar7 + param_1 * fVar9,
                  (float)*(undefined8 *)(in_x4 + 4) + fVar19 + param_1 * fVar25 * fVar8);
    *(ulong *)(in_x4 + 2) =
         CONCAT44((float)((ulong)*(undefined8 *)(in_x4 + 2) >> 0x20) +
                  fVar23 + param_1 * fVar25 * fVar28,fVar9 + fVar7);
  }
  return;
}


// ==== 01432884  FUN_01432884  size=560

void FUN_01432884(long *param_1,long param_2,long param_3,long param_4,long param_5,uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  float fVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  
  param_5 = param_3 + param_4 + param_5;
  lVar8 = param_5 + 2;
  if (-1 < param_5 + 1) {
    lVar8 = param_5 + 1;
  }
  auVar22 = FUN_016ec2ac(param_2,lVar8 >> 1);
  plVar6 = auVar22._8_8_;
  lVar9 = auVar22._0_8_;
  if ((param_6 & 1) != 0) {
    if (lVar9 == 0) {
      uVar1 = plVar6[2];
      uVar2 = plVar6[3];
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = uVar2 / uVar1;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = (uVar2 + 1) / uVar1;
      }
      plVar10 = (long *)(*plVar6 + (uVar2 - uVar3 * uVar1) * 0x28);
      plVar6 = (long *)(*plVar6 + ((uVar2 + 1) - uVar4 * uVar1) * 0x28);
      lVar9 = *plVar10;
      lVar5 = plVar10[1];
      fVar13 = *(float *)(plVar10 + 2);
      lVar8 = *plVar6;
      lVar12 = plVar6[1];
      fVar17 = *(float *)(plVar6 + 2);
      *param_1 = lVar5;
      *(float *)(param_1 + 1) = fVar13;
      fVar11 = 1e+09 / (float)(lVar8 - lVar9);
      *(ulong *)((long)param_1 + 0xc) =
           CONCAT44(((float)((ulong)lVar12 >> 0x20) - (float)((ulong)lVar5 >> 0x20)) * fVar11,
                    ((float)lVar12 - (float)lVar5) * fVar11);
      *(float *)((long)param_1 + 0x14) = fVar11 * (fVar17 - fVar13);
      param_1[3] = 0;
      param_1[4] = 0;
      return;
    }
    lVar5 = lVar9 + -1;
    if (lVar9 == *(long *)(param_2 + 8)) {
      uVar2 = plVar6[2];
      uVar1 = plVar6[3] + lVar5;
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar1 / uVar2;
      }
      uVar7 = (lVar9 + plVar6[3]) - 2;
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = uVar7 / uVar2;
      }
      plVar10 = (long *)(*plVar6 + (uVar1 - uVar3 * uVar2) * 0x28);
      plVar6 = (long *)(*plVar6 + (uVar7 - uVar4 * uVar2) * 0x28);
      lVar9 = *plVar10;
      lVar8 = *plVar6;
      lVar12 = plVar10[1];
      lVar16 = plVar6[1];
      fVar13 = *(float *)(plVar10 + 2);
      fVar17 = *(float *)(plVar6 + 2);
      *param_1 = lVar12;
      *(float *)(param_1 + 1) = fVar13;
      fVar11 = 1e+09 / (float)(lVar9 - lVar8);
      *(ulong *)((long)param_1 + 0xc) =
           CONCAT44(((float)((ulong)lVar12 >> 0x20) - (float)((ulong)lVar16 >> 0x20)) * fVar11,
                    ((float)lVar12 - (float)lVar16) * fVar11);
      *(float *)((long)param_1 + 0x14) = fVar11 * (fVar13 - fVar17);
      param_1[3] = lVar5;
      param_1[4] = lVar5;
      return;
    }
  }
  uVar3 = plVar6[2];
  uVar1 = plVar6[3] + lVar9;
  uVar2 = plVar6[3] + lVar9 + -1;
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = uVar1 / uVar3;
  }
  uVar7 = 0;
  if (uVar3 != 0) {
    uVar7 = uVar2 / uVar3;
  }
  plVar10 = (long *)(*plVar6 + (uVar1 - uVar4 * uVar3) * 0x28);
  plVar6 = (long *)(*plVar6 + (uVar2 - uVar7 * uVar3) * 0x28);
  fVar15 = *(float *)(plVar6 + 2);
  fVar20 = *(float *)(plVar10 + 2);
  fVar21 = 1e+09 / (float)(*plVar10 - *plVar6);
  fVar13 = ((float)((lVar8 >> 1) - *plVar6) / 1e+09) * fVar21;
  fVar11 = 1.0 - fVar13;
  fVar17 = (float)plVar6[1];
  fVar18 = (float)plVar10[1];
  fVar14 = (float)((ulong)plVar6[1] >> 0x20);
  fVar19 = (float)((ulong)plVar10[1] >> 0x20);
  *(ulong *)((long)param_1 + 0xc) = CONCAT44((fVar19 - fVar14) * fVar21,(fVar18 - fVar17) * fVar21);
  *(float *)((long)param_1 + 0x14) = fVar21 * (fVar20 - fVar15);
  *(float *)(param_1 + 1) = fVar15 + fVar11 * fVar13 * fVar20;
  *param_1 = CONCAT44(fVar14 * fVar11 + fVar19 * fVar13,fVar17 * fVar11 + fVar18 * fVar13);
  param_1[3] = lVar9 + -1;
  param_1[4] = lVar9;
  return;
}


// ==== 01432ab4  FUN_01432ab4  size=756

void FUN_01432ab4(long *param_1,long param_2,long param_3,long param_4,long param_5,uint param_6,
                 uint param_7)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  float *pfVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  float fVar9;
  long local_38;
  
  FUN_014324c0((float)(param_5 - param_4) / 1e+09,*param_1,param_2,param_3,param_1[1],
               *(undefined8 *)param_1[2]);
  plVar5 = (long *)param_1[5];
  uVar2 = plVar5[2];
  uVar1 = plVar5[3] + *(long *)(param_3 + 0x18);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  lVar6 = *plVar5 + (uVar1 - uVar3 * uVar2) * 0x28;
  fVar9 = ABS(*(float *)(lVar6 + 0x10));
  if (ABS(*(float *)(lVar6 + 0x10)) <= ABS(*(float *)(lVar6 + 0xc))) {
    fVar9 = ABS(*(float *)(lVar6 + 0xc));
  }
  if (fVar9 <= ABS(*(float *)(lVar6 + 8))) {
    fVar9 = ABS(*(float *)(lVar6 + 8));
  }
  *(byte *)(param_1[1] + 0x49) =
       *(byte *)(param_1[1] + 0x49) | *(float *)(*param_1 + 0x114) <= fVar9;
  plVar5 = (long *)param_1[5];
  uVar2 = plVar5[2];
  uVar1 = plVar5[3] + *(long *)(param_3 + 0x20);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  lVar6 = *plVar5 + (uVar1 - uVar3 * uVar2) * 0x28;
  fVar9 = ABS(*(float *)(lVar6 + 0x10));
  if (ABS(*(float *)(lVar6 + 0x10)) <= ABS(*(float *)(lVar6 + 0xc))) {
    fVar9 = ABS(*(float *)(lVar6 + 0xc));
  }
  if (fVar9 <= ABS(*(float *)(lVar6 + 8))) {
    fVar9 = ABS(*(float *)(lVar6 + 8));
  }
  *(byte *)(param_1[1] + 0x49) =
       *(byte *)(param_1[1] + 0x49) | *(float *)(*param_1 + 0x114) <= fVar9;
  plVar5 = (long *)param_1[5];
  uVar2 = plVar5[2];
  uVar1 = plVar5[3] + *(long *)(param_2 + 0x18);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  lVar6 = *plVar5 + (uVar1 - uVar3 * uVar2) * 0x28;
  fVar9 = ABS(*(float *)(lVar6 + 0x1c));
  if (ABS(*(float *)(lVar6 + 0x1c)) <= ABS(*(float *)(lVar6 + 0x18))) {
    fVar9 = ABS(*(float *)(lVar6 + 0x18));
  }
  if (fVar9 <= ABS(*(float *)(lVar6 + 0x14))) {
    fVar9 = ABS(*(float *)(lVar6 + 0x14));
  }
  *(byte *)(param_1[1] + 0x48) =
       *(byte *)(param_1[1] + 0x48) | *(float *)(*param_1 + 0x118) <= fVar9;
  plVar5 = (long *)param_1[5];
  uVar2 = plVar5[2];
  uVar1 = plVar5[3] + *(long *)(param_2 + 0x20);
  uVar3 = 0;
  if (uVar2 != 0) {
    uVar3 = uVar1 / uVar2;
  }
  lVar6 = *plVar5 + (uVar1 - uVar3 * uVar2) * 0x28;
  fVar9 = ABS(*(float *)(lVar6 + 0x1c));
  if (ABS(*(float *)(lVar6 + 0x1c)) <= ABS(*(float *)(lVar6 + 0x18))) {
    fVar9 = ABS(*(float *)(lVar6 + 0x18));
  }
  if (fVar9 <= ABS(*(float *)(lVar6 + 0x14))) {
    fVar9 = ABS(*(float *)(lVar6 + 0x14));
  }
  *(byte *)(param_1[1] + 0x48) =
       *(byte *)(param_1[1] + 0x48) | *(float *)(*param_1 + 0x118) <= fVar9;
  pfVar4 = (float *)param_1[4];
  fVar9 = ABS(*(float *)(param_3 + 0xc));
  if (ABS(*(float *)(param_3 + 0xc)) <= *pfVar4) {
    fVar9 = *pfVar4;
  }
  *pfVar4 = fVar9;
  fVar9 = ABS(*(float *)(param_3 + 0x10));
  if (ABS(*(float *)(param_3 + 0x10)) <= pfVar4[1]) {
    fVar9 = pfVar4[1];
  }
  pfVar4[1] = fVar9;
  fVar9 = ABS(*(float *)(param_3 + 0x14));
  if (ABS(*(float *)(param_3 + 0x14)) <= pfVar4[2]) {
    fVar9 = pfVar4[2];
  }
  pfVar4[2] = fVar9;
  if ((*(char *)param_1[6] == '\0') && (*(long *)param_1[8] <= param_5)) {
    *(char *)param_1[6] = '\x01';
    puVar7 = (undefined8 *)param_1[9];
    uVar8 = *(undefined8 *)param_1[1];
    puVar7[1] = ((undefined8 *)param_1[1])[1];
    *puVar7 = uVar8;
    *(float *)(param_1[9] + 0x10) =
         (float)((param_5 - *(long *)param_1[7]) - (long)(*(float *)(*param_1 + 0xe8) * 1e+09)) /
         1e+09;
  }
  if (((((param_6 & 1) != 0) && ((param_7 & 1) == 0)) && (*(long *)param_1[3] != 0)) &&
     (plVar5 = *(long **)(*(long *)param_1[3] + 0x20), plVar5 != (long *)0x0)) {
    local_38 = param_5 - (long)(*(float *)(*param_1 + 0xe8) * 1e+09);
    (**(code **)(*plVar5 + 0x30))(plVar5,param_1[1],&local_38);
  }
  return;
}


// ==== 01432da8  FUN_01432da8  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01432da8(undefined1 *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  uVar8 = DAT_004190b8;
  uVar2 = DAT_00418f50;
  *(undefined4 *)(param_1 + 0x2c) = 0x43c80000;
  *(undefined8 *)(param_1 + 0xa0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar4 = DAT_004184f8;
  uVar3 = _UNK_00413448;
  uVar2 = _DAT_00413440;
  *(undefined8 *)(param_1 + 0x1c) = 0x343960000;
  *(undefined4 *)(param_1 + 0x34) = 0x3f000000;
  *(undefined2 *)(param_1 + 0x70) = 0x101;
  *(undefined8 *)(param_1 + 0x44) = uVar3;
  *(undefined8 *)(param_1 + 0x3c) = uVar2;
  uVar3 = _UNK_00410cf8;
  uVar2 = _DAT_00410cf0;
  *(undefined8 *)(param_1 + 0x4c) = uVar4;
  uVar5 = _UNK_004121f8;
  uVar4 = _DAT_004121f0;
  *(undefined8 *)(param_1 + 0x68) = 0xa3e4ccccd;
  *(undefined4 *)(param_1 + 0x74) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x7c) = 200;
  *(undefined4 *)(param_1 + 0x9c) = 0x40800000;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb0) = 0x40a00000;
  param_1[0xb4] = 4;
  *(undefined8 *)(param_1 + 0x60) = uVar3;
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  uVar7 = _UNK_00415378;
  uVar6 = _DAT_00415370;
  *(undefined8 *)(param_1 + 0x94) = uVar5;
  *(undefined8 *)(param_1 + 0x8c) = uVar4;
  lVar10 = DAT_01a15860;
  lVar9 = DAT_01a15858;
  uVar3 = _UNK_00414118;
  uVar2 = _DAT_00414110;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[0x18] = 0;
  param_1[0x38] = 0;
  *(undefined8 *)(param_1 + 0x24) = uVar8;
  param_1[0x78] = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  param_1[0x88] = 0;
  *(undefined2 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  param_1[0xde] = 0;
  *(undefined2 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x54) = 1;
  param_1[0x82] = 1;
  *(undefined4 *)(param_1 + 0x84) = 1;
  *(undefined2 *)(param_1 + 0xdc) = 0x100;
  *(undefined8 *)(param_1 + 0xc0) = uVar7;
  *(undefined8 *)(param_1 + 0xb8) = uVar6;
  *(undefined8 *)(param_1 + 0xd4) = uVar3;
  *(undefined8 *)(param_1 + 0xcc) = uVar2;
  param_1[0xac] = *(byte *)(lVar9 + 0x10) & 1;
  lVar9 = DAT_01a15868;
  param_1[0xad] = *(byte *)(lVar10 + 0x10) & 1;
  lVar10 = DAT_01a15870;
  *(float *)(param_1 + 0xb0) = (float)*(double *)(lVar9 + 0x10);
  lVar9 = DAT_01a15878;
  param_1[0xb4] = (char)*(undefined4 *)(lVar10 + 0x10);
  lVar10 = DAT_01a15880;
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(lVar9 + 0x10);
  lVar9 = DAT_01a15888;
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(lVar10 + 0x10);
  lVar10 = DAT_01a15890;
  *(float *)(param_1 + 0x10) = (float)*(double *)(lVar9 + 0x10);
  lVar9 = DAT_01a15848;
  *(float *)(param_1 + 0x14) = (float)*(double *)(lVar10 + 0x10);
  lVar10 = DAT_01a15898;
  *(float *)(param_1 + 0x24) = (float)(*(double *)(lVar9 + 0x10) * *(double *)(lVar9 + 0x10));
  lVar9 = DAT_01a158a0;
  param_1[0x18] = *(byte *)(lVar10 + 0x10) & 1;
  lVar10 = DAT_01a158a8;
  *(float *)(param_1 + 0x50) = (float)*(double *)(lVar9 + 0x10);
  lVar9 = DAT_01a158b0;
  *(float *)(param_1 + 0x1c) = (float)*(double *)(lVar10 + 0x10);
  lVar10 = DAT_01a158b8;
  *(float *)(param_1 + 0x4c) = (float)*(double *)(lVar9 + 0x10);
  lVar11 = DAT_01a158c0;
  *(float *)(param_1 + 0x48) = (float)*(double *)(lVar10 + 0x10);
  lVar9 = DAT_01a15838;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar11 + 0x10);
  lVar10 = DAT_01a15840;
  *(float *)(param_1 + 0x28) = (float)*(double *)(lVar9 + 0x10);
  lVar11 = DAT_01a15908;
  *(float *)(param_1 + 0x2c) = (float)*(double *)(lVar10 + 0x10);
  lVar9 = DAT_01a15850;
  param_1[0x30] = *(byte *)(lVar11 + 0x10) & 1;
  lVar10 = DAT_01a15910;
  *(float *)(param_1 + 0x34) = (float)*(double *)(lVar9 + 0x10);
  lVar9 = DAT_01a15920;
  param_1[0x38] = *(byte *)(lVar10 + 0x10) & 1;
  lVar10 = DAT_01a15928;
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(lVar9 + 0x10);
  lVar9 = DAT_01a158c8;
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(lVar10 + 0x10);
  lVar10 = DAT_01a158d0;
  *(float *)(param_1 + 0x44) = (float)*(double *)(lVar9 + 0x10);
  lVar9 = DAT_01a158d8;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(lVar10 + 0x10);
  lVar10 = DAT_01a158e0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(lVar9 + 0x10);
  lVar11 = DAT_01a15938;
  *(float *)(param_1 + 4) = (float)*(double *)(lVar10 + 0x10);
  lVar9 = DAT_01a158e8;
  uVar1 = *(int *)(lVar11 + 0x10) << 1 | 1;
  *(uint *)(param_1 + 0xa0) = uVar1;
  *(uint *)(param_1 + 0xa4) = uVar1;
  *(uint *)(param_1 + 0xa8) = uVar1;
  lVar10 = DAT_01a158f0;
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(lVar9 + 0x10);
  lVar9 = DAT_01a158f8;
  *(float *)(param_1 + 0xcc) = (float)*(double *)(lVar10 + 0x10);
  lVar10 = DAT_01a15900;
  *(float *)(param_1 + 0xd0) = (float)*(double *)(lVar9 + 0x10);
  lVar9 = DAT_01a15930;
  *(float *)(param_1 + 0xd4) = (float)*(double *)(lVar10 + 0x10);
  lVar10 = DAT_01a15940;
  param_1[0xdd] = *(byte *)(lVar9 + 0x10) & 1;
  param_1[0xde] = *(byte *)(lVar10 + 0x10) & 1;
  return;
}


// ==== 01434764  FUN_01434764  size=464

void FUN_01434764(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  long *plVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  uint extraout_w8;
  byte local_a8;
  char local_a7 [7];
  char cStack_a0;
  char acStack_9f [7];
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_90;
  long *local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 local_70;
  byte local_68;
  undefined7 uStack_67;
  void *local_58;
  byte local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_01434424(&local_68);
  if (local_50 == 1) {
    piVar4 = (int *)CONCAT71(uStack_67,local_68);
    if (*piVar4 == 5) {
      local_90 = *param_2;
      local_88 = (long *)param_2[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
        uVar9 = (uint)local_50;
        if (local_50 != 1) goto LAB_0143491c;
      }
                    /* try { // try from 014347d0 to 014347df has its CatchHandler @ 0143494c */
      FUN_014365d4(&local_80,&local_90,piVar4);
      plVar5 = local_88;
      uVar2 = CONCAT71(uStack_7f,local_80);
      uVar3 = CONCAT71(uStack_77,uStack_78);
      local_80 = 0;
      uStack_7f = 0;
      uStack_78 = 0;
      uStack_77 = 0;
      *param_1 = uVar2;
      param_1[1] = uVar3;
      param_1[2] = local_70;
      *(undefined1 *)(param_1 + 3) = 1;
      if ((local_88 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar8 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_01910a4c(plVar5);
      }
    }
    else {
      local_a8 = 0x1e;
      local_a7[0] = s_array_getObject_00377818[0];
      local_a7[1] = s_array_getObject_00377818[1];
      local_a7[2] = s_array_getObject_00377818[2];
      local_a7[3] = s_array_getObject_00377818[3];
      local_a7[4] = s_array_getObject_00377818[4];
      local_a7[5] = s_array_getObject_00377818[5];
      local_a7[6] = s_array_getObject_00377818[6];
      cStack_a0 = s_array_getObject_00377818[7];
      acStack_9f[0] = s_array_getObject_00377818[8];
      acStack_9f[1] = s_array_getObject_00377818[9];
      acStack_9f[2] = s_array_getObject_00377818[10];
      acStack_9f[3] = s_array_getObject_00377818[0xb];
      acStack_9f[4] = s_array_getObject_00377818[0xc];
      acStack_9f[5] = s_array_getObject_00377818[0xd];
      acStack_9f[6] = s_array_getObject_00377818[0xe];
      local_98 = 0;
                    /* try { // try from 01434884 to 0143488f has its CatchHandler @ 01434934 */
      FUN_014ca77c(&local_80,&local_a8);
      uVar7 = local_70;
      uVar6 = uStack_78;
      uVar2 = CONCAT71(uStack_77,uStack_78);
      uStack_78 = 0;
      uStack_77 = 0;
      local_70 = 0;
      uVar3 = CONCAT17(uVar6,uStack_7f);
      *(undefined1 *)param_1 = local_80;
      param_1[1] = uVar2;
      param_1[2] = uVar7;
      local_80 = 0;
      uStack_7f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar3;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_a8 & 1) != 0) {
        free((void *)CONCAT71(uStack_97,local_98));
      }
    }
  }
  else {
    if (local_50 != 2) {
                    /* try { // try from 01434918 to 0143491b has its CatchHandler @ 01434984 */
      FUN_00c5c824();
      uVar9 = extraout_w8;
LAB_0143491c:
      if (uVar9 == 2) {
                    /* try { // try from 01434924 to 0143492f has its CatchHandler @ 0143494c */
        FUN_00fa105c(&local_68);
      }
      FUN_00c5c824();
      goto LAB_01434930;
    }
                    /* try { // try from 01434838 to 01434843 has its CatchHandler @ 01434984 */
    FUN_01911874(&local_80,&local_68);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_70;
    param_1[1] = CONCAT71(uStack_77,uStack_78);
    *param_1 = CONCAT71(uStack_7f,local_80);
  }
  if ((local_50 == 2) && ((local_68 & 1) != 0)) {
    free(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_01434930:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01434bd4  FUN_01434bd4  size=324

void FUN_01434bd4(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  byte local_88;
  char local_87 [7];
  char cStack_80;
  char acStack_7f [7];
  undefined1 local_78;
  undefined7 uStack_77;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 local_60;
  byte local_58;
  undefined7 uStack_57;
  void *local_48;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_01434424(&local_58);
  if (local_40 == '\x01') {
    if (*(int *)CONCAT71(uStack_57,local_58) == 6) {
                    /* try { // try from 01434c18 to 01434c1f has its CatchHandler @ 01434d30 */
      FUN_01911874(param_1,(int *)CONCAT71(uStack_57,local_58) + 2);
      *(undefined1 *)(param_1 + 3) = 1;
    }
    else {
      local_88 = 0x1e;
      local_87[0] = s_array_getString_0039a915[0];
      local_87[1] = s_array_getString_0039a915[1];
      local_87[2] = s_array_getString_0039a915[2];
      local_87[3] = s_array_getString_0039a915[3];
      local_87[4] = s_array_getString_0039a915[4];
      local_87[5] = s_array_getString_0039a915[5];
      local_87[6] = s_array_getString_0039a915[6];
      cStack_80 = s_array_getString_0039a915[7];
      acStack_7f[0] = s_array_getString_0039a915[8];
      acStack_7f[1] = s_array_getString_0039a915[9];
      acStack_7f[2] = s_array_getString_0039a915[10];
      acStack_7f[3] = s_array_getString_0039a915[0xb];
      acStack_7f[4] = s_array_getString_0039a915[0xc];
      acStack_7f[5] = s_array_getString_0039a915[0xd];
      acStack_7f[6] = s_array_getString_0039a915[0xe];
      local_78 = 0;
                    /* try { // try from 01434c80 to 01434c8b has its CatchHandler @ 01434d18 */
      FUN_014ca77c(&local_70,&local_88);
      uVar5 = local_60;
      uVar4 = uStack_68;
      uVar2 = CONCAT71(uStack_67,uStack_68);
      uStack_68 = 0;
      uStack_67 = 0;
      local_60 = 0;
      uVar3 = CONCAT17(uVar4,uStack_6f);
      *(undefined1 *)param_1 = local_70;
      param_1[1] = uVar2;
      param_1[2] = uVar5;
      local_70 = 0;
      uStack_6f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar3;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_88 & 1) != 0) {
        free((void *)CONCAT71(uStack_77,local_78));
      }
    }
  }
  else {
    if (local_40 != '\x02') {
                    /* try { // try from 01434d10 to 01434d13 has its CatchHandler @ 01434d34 */
      FUN_00c5c824();
      goto LAB_01434d14;
    }
                    /* try { // try from 01434c34 to 01434c3f has its CatchHandler @ 01434d34 */
    FUN_01911874(&local_70,&local_58);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_60;
    param_1[1] = CONCAT71(uStack_67,uStack_68);
    *param_1 = CONCAT71(uStack_6f,local_70);
  }
  if ((local_40 == '\x02') && ((local_58 & 1) != 0)) {
    free(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_01434d14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0143510c  FUN_0143510c  size=20

void FUN_0143510c(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *param_1 = 1;
  *(undefined8 *)(param_1 + 2) = 0;
  return;
}


// ==== 01435120  FUN_01435120  size=96

void FUN_01435120(int *param_1)

{
  ulong uVar1;
  
  if (*param_1 == 1) {
    uVar1 = *(ulong *)(param_1 + 4);
    if (uVar1 < *(ulong *)(param_1 + 6)) {
      FUN_0147d688(uVar1);
      *(ulong *)(param_1 + 4) = uVar1 + 0x30;
    }
    else {
                    /* try { // try from 0143515c to 0143517f has its CatchHandler @ 01435180 */
      FUN_00b9420c(param_1 + 2);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708,*param_1);
}


// ==== 01435184  FUN_01435184  size=96

void FUN_01435184(int *param_1)

{
  ulong uVar1;
  
  if (*param_1 == 1) {
    uVar1 = *(ulong *)(param_1 + 4);
    if (uVar1 < *(ulong *)(param_1 + 6)) {
      FUN_0147d688(uVar1);
      *(ulong *)(param_1 + 4) = uVar1 + 0x30;
    }
    else {
                    /* try { // try from 014351c0 to 014351e3 has its CatchHandler @ 014351e4 */
      FUN_00b9420c(param_1 + 2);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708,*param_1);
}


// ==== 014351e8  FUN_014351e8  size=220

/* WARNING: Removing unreachable block (ram,0x01435288) */

void FUN_014351e8(int *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_40 = param_2[2];
  uStack_48 = param_2[1];
  local_50 = *param_2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  local_58[0] = 6;
  if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
  }
  uVar1 = *(ulong *)(param_1 + 4);
  if (uVar1 < *(ulong *)(param_1 + 6)) {
    FUN_0147d688(uVar1,local_58);
    *(ulong *)(param_1 + 4) = uVar1 + 0x30;
  }
  else {
                    /* try { // try from 01435270 to 014352bf has its CatchHandler @ 014352c4 */
    FUN_00b9420c(param_1 + 2,local_58);
  }
  FUN_0147da84(local_58);
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 014352e0  FUN_014352e0  size=160

void FUN_014352e0(int *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  undefined4 local_58 [2];
  undefined8 local_50;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_58[0] = 4;
  local_50 = param_2;
  if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
  }
  uVar1 = *(ulong *)(param_1 + 4);
  if (uVar1 < *(ulong *)(param_1 + 6)) {
    FUN_0147d688(uVar1,local_58);
    *(ulong *)(param_1 + 4) = uVar1 + 0x30;
  }
  else {
                    /* try { // try from 0143533c to 0143537b has its CatchHandler @ 01435380 */
    FUN_00b9420c(param_1 + 2,local_58);
  }
  FUN_0147da84(local_58);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01435394  FUN_01435394  size=160

void FUN_01435394(undefined8 param_1,int *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined4 local_58 [2];
  undefined8 local_50;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_58[0] = 3;
  local_50 = param_1;
  if (*param_2 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
  }
  uVar1 = *(ulong *)(param_2 + 4);
  if (uVar1 < *(ulong *)(param_2 + 6)) {
    FUN_0147d688(uVar1,local_58);
    *(ulong *)(param_2 + 4) = uVar1 + 0x30;
  }
  else {
                    /* try { // try from 014353f0 to 0143542f has its CatchHandler @ 01435434 */
    FUN_00b9420c(param_2 + 2,local_58);
  }
  FUN_0147da84(local_58);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01435448  FUN_01435448  size=320

void FUN_01435448(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  byte local_118;
  char local_117 [8];
  undefined7 uStack_10f;
  char cStack_108;
  undefined4 uStack_107;
  undefined1 uStack_103;
  undefined2 uStack_102;
  undefined1 auStack_e8 [64];
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined1 local_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  int local_78 [2];
  undefined8 local_70;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_78[0] = 0;
  local_70 = 0;
                    /* try { // try from 01435474 to 0143547b has its CatchHandler @ 014355c8 */
  FUN_01439dc4(&local_a8);
  FUN_0147dbac(local_78,&local_a8);
  FUN_0147da84(&local_a8);
  if (local_78[0] == 5) {
    FUN_0147d688(auStack_e8,local_78);
                    /* try { // try from 014354a8 to 014354b3 has its CatchHandler @ 014355ac */
    FUN_01436508(&local_a8,auStack_e8);
    *param_1 = CONCAT71(uStack_a7,local_a8);
    param_1[1] = CONCAT71(uStack_9f,local_a0);
    param_1[2] = local_98;
    *(undefined1 *)(param_1 + 3) = 1;
    FUN_0147da84(auStack_e8);
  }
  else {
    local_118 = 0x28;
    uStack_107 = 0x7463656a;
    uStack_10f = (undefined7)s_parseJson_not_object_003777dc._8_8_;
    cStack_108 = SUB81(s_parseJson_not_object_003777dc._8_8_,7);
    local_117[0] = s_parseJson_not_object_003777dc[0];
    local_117[1] = s_parseJson_not_object_003777dc[1];
    local_117[2] = s_parseJson_not_object_003777dc[2];
    local_117[3] = s_parseJson_not_object_003777dc[3];
    local_117[4] = s_parseJson_not_object_003777dc[4];
    local_117[5] = s_parseJson_not_object_003777dc[5];
    local_117[6] = s_parseJson_not_object_003777dc[6];
    local_117[7] = s_parseJson_not_object_003777dc[7];
    uStack_103 = 0;
                    /* try { // try from 01435500 to 0143550b has its CatchHandler @ 01435588 */
    FUN_014ca77c(&local_a8,&local_118);
    uVar5 = local_98;
    uVar4 = local_a0;
    uVar3 = CONCAT71(uStack_9f,local_a0);
    local_a0 = 0;
    uStack_9f = 0;
    local_98 = 0;
    uVar2 = CONCAT17(uVar4,uStack_a7);
    *(undefined1 *)param_1 = local_a8;
    param_1[1] = uVar3;
    param_1[2] = uVar5;
    local_a8 = 0;
    uStack_a7 = 0;
    *(undefined8 *)((long)param_1 + 1) = uVar2;
    *(undefined1 *)(param_1 + 3) = 2;
    if ((local_118 & 1) != 0) {
      free((void *)CONCAT26(uStack_102,CONCAT15(uStack_103,CONCAT41(uStack_107,cStack_108))));
    }
  }
  FUN_0147da84(local_78);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01435fb0  FUN_01435fb0  size=312

void FUN_01435fb0(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  byte local_88 [16];
  void *local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 local_60;
  byte local_58;
  undefined7 uStack_57;
  void *local_48;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_014356f8(&local_58);
  if (local_40 == '\x01') {
    if (*(int *)CONCAT71(uStack_57,local_58) == 4) {
      uVar5 = 1;
      *param_1 = *(undefined8 *)((int *)CONCAT71(uStack_57,local_58) + 2);
      goto LAB_01436028;
    }
    local_88[0] = 0x10;
    local_88[1] = 0x67;
    local_88[2] = 0x65;
    local_88[3] = 0x74;
    local_88[4] = 0x49;
    local_88[5] = 0x6e;
    local_88[6] = 0x74;
    local_88[7] = 0x36;
    local_88[8] = 0x34;
    local_88[9] = 0;
                    /* try { // try from 01436088 to 01436093 has its CatchHandler @ 014360e8 */
    FUN_014ca77c(&local_70,local_88);
    uVar4 = local_60;
    uVar5 = uStack_68;
    uVar2 = CONCAT71(uStack_67,uStack_68);
    uStack_68 = 0;
    uStack_67 = 0;
    local_60 = 0;
    uVar3 = CONCAT17(uVar5,uStack_6f);
    *(undefined1 *)param_1 = local_70;
    param_1[1] = uVar2;
    param_1[2] = uVar4;
    local_70 = 0;
    uStack_6f = 0;
    *(undefined8 *)((long)param_1 + 1) = uVar3;
    *(undefined1 *)(param_1 + 3) = 2;
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
  }
  else {
    if (local_40 != '\x02') {
                    /* try { // try from 014360e0 to 014360e3 has its CatchHandler @ 01436100 */
      FUN_00c5c824();
      goto LAB_014360e4;
    }
                    /* try { // try from 01436008 to 01436013 has its CatchHandler @ 01436100 */
    FUN_01911874(&local_70,&local_58);
    uVar5 = 2;
    param_1[2] = local_60;
    param_1[1] = CONCAT71(uStack_67,uStack_68);
    *param_1 = CONCAT71(uStack_6f,local_70);
LAB_01436028:
    *(undefined1 *)(param_1 + 3) = uVar5;
  }
  if ((local_40 == '\x02') && ((local_58 & 1) != 0)) {
    free(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_014360e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01436114  FUN_01436114  size=340

void FUN_01436114(double *param_1)

{
  long lVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  double dVar5;
  double dVar6;
  byte local_88;
  char local_87 [8];
  undefined2 local_7f;
  void *local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double local_60;
  byte local_58;
  undefined7 uStack_57;
  void *local_48;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_014356f8(&local_58);
  if (local_40 == '\x01') {
    piVar2 = (int *)CONCAT71(uStack_57,local_58);
    if (*piVar2 == 4) {
      dVar6 = (double)*(long *)(piVar2 + 2);
    }
    else {
      if (*piVar2 != 3) {
        local_88 = 0x12;
        local_7f = 0x65;
        local_87[0] = s_array_getDouble_003a28d0[6];
        local_87[1] = s_array_getDouble_003a28d0[7];
        local_87[2] = s_array_getDouble_003a28d0[8];
        local_87[3] = s_array_getDouble_003a28d0[9];
        local_87[4] = s_array_getDouble_003a28d0[10];
        local_87[5] = s_array_getDouble_003a28d0[0xb];
        local_87[6] = s_array_getDouble_003a28d0[0xc];
        local_87[7] = s_array_getDouble_003a28d0[0xd];
                    /* try { // try from 01436208 to 01436213 has its CatchHandler @ 01436268 */
        FUN_014ca77c(&local_70,&local_88);
        dVar5 = local_60;
        uVar4 = uStack_68;
        dVar6 = (double)CONCAT71(uStack_67,uStack_68);
        uStack_68 = 0;
        uStack_67 = 0;
        local_60 = 0.0;
        uVar3 = CONCAT17(uVar4,uStack_6f);
        *(undefined1 *)param_1 = local_70;
        param_1[1] = dVar6;
        param_1[2] = dVar5;
        local_70 = 0;
        uStack_6f = 0;
        *(undefined8 *)((long)param_1 + 1) = uVar3;
        *(undefined1 *)(param_1 + 3) = 2;
        if ((local_88 & 1) != 0) {
          free(local_78);
        }
        goto LAB_014361ac;
      }
      dVar6 = *(double *)(piVar2 + 2);
    }
    *param_1 = dVar6;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    if (local_40 != '\x02') {
                    /* try { // try from 01436260 to 01436263 has its CatchHandler @ 01436280 */
      FUN_00c5c824();
      goto LAB_01436264;
    }
                    /* try { // try from 01436170 to 0143617b has its CatchHandler @ 01436280 */
    FUN_01911874(&local_70,&local_58);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_60;
    param_1[1] = (double)CONCAT71(uStack_67,uStack_68);
    *param_1 = (double)CONCAT71(uStack_6f,local_70);
  }
LAB_014361ac:
  if ((local_40 == '\x02') && ((local_58 & 1) != 0)) {
    free(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_01436264:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01436294  FUN_01436294  size=316

void FUN_01436294(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  byte local_88 [16];
  void *local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined8 local_60;
  byte local_58;
  undefined7 uStack_57;
  void *local_48;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_014356f8(&local_58);
  if (local_40 == '\x01') {
    if (*(int *)CONCAT71(uStack_57,local_58) == 2) {
      uVar5 = 1;
      *(char *)param_1 = (char)((int *)CONCAT71(uStack_57,local_58))[2];
      goto LAB_0143630c;
    }
    local_88[0] = 0xe;
    local_88[1] = 0x67;
    local_88[2] = 0x65;
    local_88[3] = 0x74;
    local_88[4] = 0x42;
    local_88[5] = 0x6f;
    local_88[6] = 0x6f;
    local_88[7] = 0x6c;
    local_88[8] = 0;
                    /* try { // try from 01436370 to 0143637b has its CatchHandler @ 014363d0 */
    FUN_014ca77c(&local_70,local_88);
    uVar4 = local_60;
    uVar5 = uStack_68;
    uVar2 = CONCAT71(uStack_67,uStack_68);
    uStack_68 = 0;
    uStack_67 = 0;
    local_60 = 0;
    uVar3 = CONCAT17(uVar5,uStack_6f);
    *(undefined1 *)param_1 = local_70;
    param_1[1] = uVar2;
    param_1[2] = uVar4;
    local_70 = 0;
    uStack_6f = 0;
    *(undefined8 *)((long)param_1 + 1) = uVar3;
    *(undefined1 *)(param_1 + 3) = 2;
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
  }
  else {
    if (local_40 != '\x02') {
                    /* try { // try from 014363c8 to 014363cb has its CatchHandler @ 014363e8 */
      FUN_00c5c824();
      goto LAB_014363cc;
    }
                    /* try { // try from 014362ec to 014362f7 has its CatchHandler @ 014363e8 */
    FUN_01911874(&local_70,&local_58);
    uVar5 = 2;
    param_1[2] = local_60;
    param_1[1] = CONCAT71(uStack_67,uStack_68);
    *param_1 = CONCAT71(uStack_6f,local_70);
LAB_0143630c:
    *(undefined1 *)(param_1 + 3) = uVar5;
  }
  if ((local_40 == '\x02') && ((local_58 & 1) != 0)) {
    free(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_014363cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014363fc  FUN_014363fc  size=188

bool FUN_014363fc(long param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30 [3];
  char local_18;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (*piVar1 != 5) {
                    /* try { // try from 01436470 to 0143648b has its CatchHandler @ 014364c0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
  }
  local_40 = param_2;
  uStack_38 = param_3;
  if (*piVar1 == 5) {
                    /* try { // try from 0143642c to 01436437 has its CatchHandler @ 014364b8 */
    FUN_00c5d1dc(local_30,piVar1 + 2,&local_40);
    if (**(int **)(param_1 + 0x10) == 5) {
      return local_18 != '\0' && local_30[0] != 0;
    }
                    /* try { // try from 0143648c to 014364a7 has its CatchHandler @ 014364bc */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014364b4 to 014364b7 has its CatchHandler @ 014364b8 */
  FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
}


// ==== 014364c4  FUN_014364c4  size=60

void FUN_014364c4(long param_1)

{
  if (**(int **)(param_1 + 0x10) == 5) {
                    /* try { // try from 014364d8 to 014364db has its CatchHandler @ 01436500 */
    FUN_0143a0bc();
    return;
  }
                    /* try { // try from 014364e4 to 014364ff has its CatchHandler @ 01436504 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"objRef_.isObject()",&DAT_0040e0d9,0);
}


// ==== 01436508  FUN_01436508  size=180

void FUN_01436508(long *param_1)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_68 [48];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0147d688(auStack_68);
                    /* try { // try from 01436530 to 01436537 has its CatchHandler @ 014365bc */
  plVar2 = (long *)FUN_0068b3fc(0x48);
  plVar2[2] = 0;
  *plVar2 = (long)(PTR_DAT_019a5758 + 0x10);
  plVar2[1] = 0;
  FUN_0147d688(plVar2 + 3,auStack_68);
  *param_1 = (long)(plVar2 + 3);
  param_1[1] = (long)plVar2;
  FUN_0147da84(auStack_68);
  if (*param_1 == 0) {
                    /* try { // try from 0143659c to 014365b7 has its CatchHandler @ 014365d0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"sharedValue_",&DAT_0040e0d9,0);
  }
  param_1[2] = *param_1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 014365d4  FUN_014365d4  size=28

void FUN_014365d4(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  param_1[2] = param_3;
  return;
}


// ==== 014365f0  FUN_014365f0  size=36

void FUN_014365f0(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 10) = 0;
  *param_1 = 5;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[10] = 0x3f800000;
  return;
}


// ==== 01436614  FUN_01436614  size=144

void FUN_01436614(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40 [3];
  char local_28;
  undefined1 *local_18;
  
  local_18 = (undefined1 *)&local_50;
  local_50 = param_2;
  uStack_48 = param_3;
  if (*param_1 == 5) {
                    /* try { // try from 01436640 to 014366a3 has its CatchHandler @ 014366a4 */
    FUN_00c5d1dc(local_40,param_1 + 2,&local_50);
    if ((local_28 == '\0') || (local_40[0] == 0)) {
      local_40[0] = FUN_01436b20(param_1 + 2,"",&local_18,local_40);
    }
    FUN_0147dbac(local_40[0] + 0x40,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
}


// ==== 014366a8  FUN_014366a8  size=144

void FUN_014366a8(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40 [3];
  char local_28;
  undefined1 *local_18;
  
  local_18 = (undefined1 *)&local_50;
  local_50 = param_2;
  uStack_48 = param_3;
  if (*param_1 == 5) {
                    /* try { // try from 014366d4 to 01436737 has its CatchHandler @ 01436738 */
    FUN_00c5d1dc(local_40,param_1 + 2,&local_50);
    if ((local_28 == '\0') || (local_40[0] == 0)) {
      local_40[0] = FUN_01436b20(param_1 + 2,"",&local_18,local_40);
    }
    FUN_0147dbac(local_40[0] + 0x40,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
}


// ==== 0143673c  FUN_0143673c  size=36

void FUN_0143673c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_20;
  undefined8 local_18;
  
  local_20 = param_2;
  local_18 = param_3;
                    /* try { // try from 01436748 to 01436753 has its CatchHandler @ 01436760 */
  FUN_01436764(param_1,&local_20,param_4);
  return;
}


// ==== 01436764  FUN_01436764  size=240

void FUN_01436764(int *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 local_90;
  long local_88 [3];
  char local_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  undefined4 local_58 [2];
  undefined1 local_50;
  undefined7 local_4f;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718,*param_1);
  }
  local_50 = *(undefined1 *)param_3;
  uStack_60 = (undefined7)((ulong)param_3[1] >> 8);
  uStack_47 = uStack_60;
  local_61 = (undefined1)((ulong)*(undefined8 *)((long)param_3 + 1) >> 0x38);
  uStack_48 = local_61;
  *param_3 = 0;
  param_3[1] = 0;
  uStack_40 = param_3[2];
  param_3[2] = 0;
  local_58[0] = 6;
  uStack_68 = 0;
  local_61 = 0;
  uStack_60 = 0;
  local_4f = (undefined7)*(undefined8 *)((long)param_3 + 1);
                    /* try { // try from 014367d4 to 01436807 has its CatchHandler @ 01436854 */
  local_90 = param_2;
  FUN_00c5d1dc(local_88,param_1 + 2);
  if ((local_70 == '\0') || (local_88[0] == 0)) {
    local_88[0] = FUN_01436b20(param_1 + 2,"",&local_90,local_88);
  }
  FUN_0147dbac(local_88[0] + 0x40,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01436868  FUN_01436868  size=192

void FUN_01436868(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  long local_78 [3];
  char local_60;
  undefined4 local_58 [2];
  undefined8 local_50;
  long local_28;
  
  local_80 = (undefined1 *)&local_90;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_90 = param_2;
  uStack_88 = param_3;
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01436920 to 01436923 has its CatchHandler @ 01436928 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_58[0] = 4;
                    /* try { // try from 014368a8 to 014368df has its CatchHandler @ 0143692c */
  local_50 = param_4;
  FUN_00c5d1dc(local_78,param_1 + 2,&local_90);
  if ((local_60 == '\0') || (local_78[0] == 0)) {
    local_78[0] = FUN_01436b20(param_1 + 2,"",&local_80,local_78);
  }
  FUN_0147dbac(local_78[0] + 0x40,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01436940  FUN_01436940  size=192

void FUN_01436940(undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  long local_78 [3];
  char local_60;
  undefined4 local_58 [2];
  undefined8 local_50;
  long local_28;
  
  local_80 = (undefined1 *)&local_90;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_90 = param_3;
  uStack_88 = param_4;
  if (*param_2 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 014369f8 to 014369fb has its CatchHandler @ 01436a00 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_58[0] = 3;
                    /* try { // try from 01436980 to 014369b7 has its CatchHandler @ 01436a04 */
  local_50 = param_1;
  FUN_00c5d1dc(local_78,param_2 + 2,&local_90);
  if ((local_60 == '\0') || (local_78[0] == 0)) {
    local_78[0] = FUN_01436b20(param_2 + 2,"",&local_80,local_78);
  }
  FUN_0147dbac(local_78[0] + 0x40,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01436a18  FUN_01436a18  size=200

void FUN_01436a18(int *param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  long lVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  long local_78 [3];
  char local_60;
  undefined4 local_58 [2];
  ulong local_50;
  long local_28;
  
  local_80 = (undefined1 *)&local_90;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_90 = param_2;
  uStack_88 = param_3;
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01436ad8 to 01436adb has its CatchHandler @ 01436ae0 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_58[0] = 2;
  local_50 = (ulong)param_4 & 0xffffffffffffff01;
                    /* try { // try from 01436a60 to 01436a97 has its CatchHandler @ 01436ae4 */
  FUN_00c5d1dc(local_78,param_1 + 2,&local_90);
  if ((local_60 == '\0') || (local_78[0] == 0)) {
    local_78[0] = FUN_01436b20(param_1 + 2,"",&local_80,local_78);
  }
  FUN_0147dbac(local_78[0] + 0x40,local_58);
  FUN_0147da84(local_58);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01436af8  FUN_01436af8  size=16

void FUN_01436af8(void)

{
                    /* try { // try from 01436afc to 01436aff has its CatchHandler @ 01436b08 */
  FUN_01439fa8();
  return;
}


// ==== 01436b0c  FUN_01436b0c  size=16

void FUN_01436b0c(void)

{
                    /* try { // try from 01436b10 to 01436b13 has its CatchHandler @ 01436b1c */
  FUN_0143a0bc();
  return;
}


// ==== 01436b20  FUN_01436b20  size=128

undefined1  [16] FUN_01436b20(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_01436bdc(local_48);
                    /* try { // try from 01436b40 to 01436b47 has its CatchHandler @ 01436ba0 */
  auVar1 = FUN_00c55534(param_1,local_48[0]);
  __ptr = local_48[0];
  if ((auVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    local_48[0] = (void *)0x0;
    if (__ptr != (void *)0x0) {
      if (local_38 != '\0') {
        FUN_0147da84((long)__ptr + 0x40);
        FUN_0147da84((long)__ptr + 0x10);
      }
      free(__ptr);
    }
  }
  return auVar1;
}


// ==== 01436bdc  FUN_01436bdc  size=216

void FUN_01436bdc(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__src;
  long lVar1;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong __n;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  param_4 = (undefined8 *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __src = (void *)*param_4;
  __n = param_4[1] - (long)__src;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01436cb0 to 01436cb3 has its CatchHandler @ 01436cd8 */
    FUN_0191156c();
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_01436c78;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 01436c50 to 01436c57 has its CatchHandler @ 01436cd8 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(ulong *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__src,__n);
LAB_01436c78:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 01436c94 to 01436c97 has its CatchHandler @ 01436cb4 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


