// module-slam part 243 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016edba4  FUN_016edba4  [none]
//   016ee510  FUN_016ee510  [none]
//   016ee610  FUN_016ee610  [none]
//   016ee7bc  FUN_016ee7bc  [none]
//   016ee7e0  FUN_016ee7e0  [none]
//   016ee9dc  FUN_016ee9dc  [none]
//   016eeaec  FUN_016eeaec  [none]
//   016eeb04  FUN_016eeb04  [none]
//   016eeb1c  FUN_016eeb1c  [none]
//   016eeb70  FUN_016eeb70  [none]
//   016eee38  FUN_016eee38  [none]
//   016eee74  FUN_016eee74  [none]
//   016eeeb8  FUN_016eeeb8  [none]
//   016ef4c0  FUN_016ef4c0  [none]
//   016ef62c  FUN_016ef62c  [none]
//   016ef658  FUN_016ef658  [none]
//   016ef684  FUN_016ef684  [none]
//   016ef6a0  FUN_016ef6a0  [none]
//   016ef6b4  FUN_016ef6b4  [none]
//   016ef6fc  FUN_016ef6fc  [none]
//   016ef708  FUN_016ef708  [none]
//   016ef838  FUN_016ef838  [none]
//   016ef874  FUN_016ef874  [none]
//   016efa34  FUN_016efa34  [none]
//   016efd18  FUN_016efd18  [none]
//   016efdb4  FUN_016efdb4  [none]
//   016efeb0  FUN_016efeb0  [none]
//   016eff80  FUN_016eff80  [none]
//   016f0104  FUN_016f0104  [none]
//   016f0360  FUN_016f0360  [none]
//   016f0514  FUN_016f0514  [none]
//   016f0600  FUN_016f0600  [none]
//   016f07e8  FUN_016f07e8  [none]
//   016f08d0  FUN_016f08d0  [none]
//   016f0b28  FUN_016f0b28  [none]
//   016f0c04  FUN_016f0c04  [none]
//   016f0e94  FUN_016f0e94  [none]
//   016f102c  FUN_016f102c  [none]
//   016f114c  FUN_016f114c  [none]
//   016f119c  FUN_016f119c  [none]
//   016f1280  FUN_016f1280  [none]
//   016f1438  FUN_016f1438  [none]
//   016f15e8  FUN_016f15e8  [none]
//   016f15fc  FUN_016f15fc  [none]
//   016f1624  FUN_016f1624  [none]
//   016f1684  FUN_016f1684  [none]
//   016f173c  FUN_016f173c  [none]
//   016f194c  FUN_016f194c  [none]
//   016f1a44  FUN_016f1a44  [none]
//   016f1b38  FUN_016f1b38  [none]
//   016f1c3c  FUN_016f1c3c  [none]

// ==== 016edba4  FUN_016edba4  size=2412

void FUN_016edba4(ulong param_1,long param_2,long *param_3,long *param_4,long param_5,
                 undefined8 param_6,char param_7)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  char *pcVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  char cVar28;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  undefined8 uVar29;
  char cVar36;
  char cVar37;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  undefined8 uVar38;
  char cVar45;
  char cVar46;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  undefined8 uVar47;
  char cVar54;
  char cVar55;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  undefined8 uVar56;
  char cVar63;
  char cVar64;
  char cVar66;
  char cVar67;
  char cVar68;
  char cVar69;
  char cVar70;
  char cVar71;
  undefined8 uVar65;
  char cVar72;
  char cVar73;
  char cVar75;
  char cVar76;
  char cVar77;
  char cVar78;
  char cVar79;
  char cVar80;
  undefined8 uVar74;
  char cVar81;
  char cVar82;
  char cVar84;
  char cVar85;
  char cVar86;
  char cVar87;
  char cVar88;
  char cVar89;
  undefined8 uVar83;
  char cVar90;
  char cVar91;
  char cVar93;
  char cVar94;
  char cVar95;
  char cVar96;
  char cVar97;
  char cVar98;
  undefined8 uVar92;
  char cVar99;
  char cVar100;
  char cVar102;
  char cVar103;
  char cVar104;
  char cVar105;
  char cVar106;
  char cVar107;
  undefined8 uVar101;
  char cVar108;
  char cVar109;
  char cVar111;
  char cVar112;
  char cVar113;
  char cVar114;
  char cVar115;
  char cVar116;
  undefined8 uVar110;
  char cVar117;
  char cVar118;
  char cVar120;
  char cVar121;
  char cVar122;
  char cVar123;
  char cVar124;
  char cVar125;
  undefined8 uVar119;
  char cVar126;
  char cVar127;
  char cVar129;
  char cVar130;
  char cVar131;
  char cVar132;
  char cVar133;
  char cVar134;
  undefined8 uVar128;
  char cVar135;
  char cVar136;
  char cVar138;
  char cVar139;
  char cVar140;
  char cVar141;
  char cVar142;
  char cVar143;
  undefined8 uVar137;
  char cVar144;
  char cVar145;
  char cVar147;
  char cVar148;
  char cVar149;
  char cVar150;
  char cVar151;
  char cVar152;
  undefined8 uVar146;
  char cVar153;
  char cVar154;
  char cVar156;
  char cVar157;
  char cVar158;
  char cVar159;
  char cVar160;
  char cVar161;
  undefined8 uVar155;
  char cVar162;
  char cVar163;
  char cVar165;
  char cVar166;
  char cVar167;
  char cVar168;
  char cVar169;
  char cVar170;
  undefined8 uVar164;
  char cVar171;
  char cVar172;
  char cVar174;
  char cVar175;
  char cVar176;
  char cVar177;
  char cVar178;
  char cVar179;
  undefined8 uVar173;
  char cVar180;
  char cVar181;
  char cVar183;
  char cVar184;
  char cVar185;
  char cVar186;
  char cVar187;
  char cVar188;
  undefined8 uVar182;
  char cVar189;
  char cVar190;
  char cVar192;
  char cVar193;
  char cVar194;
  char cVar195;
  char cVar196;
  char cVar197;
  undefined8 uVar191;
  char cVar198;
  char cVar199;
  char cVar201;
  char cVar202;
  char cVar203;
  char cVar204;
  char cVar205;
  char cVar206;
  undefined8 uVar200;
  char cVar207;
  char cVar208;
  char cVar210;
  char cVar211;
  char cVar212;
  char cVar213;
  char cVar214;
  char cVar215;
  undefined8 uVar209;
  char cVar216;
  char cVar217;
  char cVar219;
  char cVar220;
  char cVar221;
  char cVar222;
  char cVar223;
  char cVar224;
  undefined8 uVar218;
  char cVar225;
  char cVar226;
  char cVar228;
  char cVar229;
  char cVar230;
  char cVar231;
  char cVar232;
  char cVar233;
  undefined8 uVar227;
  char cVar234;
  char cVar235;
  char cVar237;
  char cVar238;
  char cVar239;
  char cVar240;
  char cVar241;
  char cVar242;
  undefined8 uVar236;
  char cVar243;
  char cVar244;
  char cVar246;
  char cVar247;
  char cVar248;
  char cVar249;
  char cVar250;
  char cVar251;
  undefined8 uVar245;
  char cVar252;
  char cVar253;
  char cVar255;
  char cVar256;
  char cVar257;
  char cVar258;
  char cVar259;
  char cVar260;
  undefined8 uVar254;
  char cVar261;
  char cVar262;
  char cVar264;
  char cVar265;
  char cVar266;
  char cVar267;
  char cVar268;
  char cVar269;
  undefined8 uVar263;
  char cVar270;
  char cVar271;
  char cVar273;
  char cVar274;
  char cVar275;
  char cVar276;
  char cVar277;
  char cVar278;
  undefined8 uVar272;
  char cVar279;
  char cVar280;
  char cVar282;
  char cVar283;
  char cVar284;
  char cVar285;
  char cVar286;
  char cVar287;
  undefined8 uVar281;
  char cVar288;
  char cVar289;
  char cVar291;
  char cVar292;
  char cVar293;
  char cVar294;
  char cVar295;
  char cVar296;
  undefined8 uVar290;
  char cVar297;
  char cVar298;
  char cVar300;
  char cVar301;
  char cVar302;
  char cVar303;
  char cVar304;
  char cVar305;
  undefined8 uVar299;
  char cVar306;
  char cVar307;
  char cVar309;
  char cVar310;
  char cVar311;
  char cVar312;
  char cVar313;
  char cVar314;
  undefined8 uVar308;
  char cVar315;
  undefined8 uVar316;
  undefined8 uVar317;
  undefined8 uVar318;
  undefined8 uVar319;
  undefined8 uVar320;
  undefined8 uVar321;
  undefined8 uVar322;
  undefined8 uVar323;
  undefined8 uVar324;
  undefined8 uVar325;
  
  uVar9 = param_3[1];
  lVar27 = 0x10;
  if (0x7c < uVar9 >> 8) {
    lVar27 = 4;
  }
  lVar5 = param_2;
  if (0x7f < param_2) {
    lVar5 = lVar27;
  }
  if (0 < param_2) {
    lVar19 = *param_3;
    lVar10 = lVar5 * uVar9;
    lVar14 = 0;
    lVar12 = 0;
    puVar6 = (undefined8 *)(lVar19 + 0x10);
    lVar27 = lVar19 + 0x12;
    lVar21 = lVar19 + 0x11;
    lVar22 = 0;
    lVar23 = lVar5;
    do {
      lVar3 = lVar5 + lVar5 * lVar12;
      lVar4 = lVar22 + lVar5;
      lVar13 = param_2;
      if (lVar23 <= param_2) {
        lVar13 = lVar23;
      }
      lVar18 = param_2;
      if (lVar3 <= param_2) {
        lVar18 = lVar3;
      }
      uVar11 = lVar13 + lVar14 & 0xffffffffffffffe0;
      lVar3 = param_2;
      if (lVar4 <= param_2) {
        lVar3 = lVar4;
      }
      uVar25 = lVar18 - lVar5 * lVar12;
      if ((long)param_1 < 8) {
        uVar26 = 0;
      }
      else {
        uVar26 = param_1 & 0xfffffffffffffff8;
        if (lVar22 < lVar3) {
          uVar26 = 0;
          lVar13 = lVar19;
          puVar17 = puVar6;
          do {
            lVar24 = param_4[1];
            uVar29 = 0;
            lVar18 = lVar22;
            if (((uVar25 < 0x20) || (lVar24 != 1)) || (uVar9 != 1)) {
LAB_016ede70:
              puVar8 = (undefined8 *)(lVar13 + uVar9 * lVar18);
              pcVar15 = (char *)(*param_4 + lVar18 * lVar24);
              do {
                uVar38 = *puVar8;
                cVar28 = *pcVar15;
                pcVar15 = pcVar15 + lVar24;
                lVar18 = lVar18 + 1;
                puVar8 = (undefined8 *)((long)puVar8 + uVar9);
                uVar29 = CONCAT17((char)((ulong)uVar29 >> 0x38) +
                                  (char)((ulong)uVar38 >> 0x38) * cVar28,
                                  CONCAT16((char)((ulong)uVar29 >> 0x30) +
                                           (char)((ulong)uVar38 >> 0x30) * cVar28,
                                           CONCAT15((char)((ulong)uVar29 >> 0x28) +
                                                    (char)((ulong)uVar38 >> 0x28) * cVar28,
                                                    CONCAT14((char)((ulong)uVar29 >> 0x20) +
                                                             (char)((ulong)uVar38 >> 0x20) * cVar28,
                                                             CONCAT13((char)((ulong)uVar29 >> 0x18)
                                                                      + (char)((ulong)uVar38 >> 0x18
                                                                              ) * cVar28,
                                                                      CONCAT12((char)((ulong)uVar29
                                                                                     >> 0x10) +
                                                                               (char)((ulong)uVar38
                                                                                     >> 0x10) *
                                                                               cVar28,CONCAT11((char
                                                  )((ulong)uVar29 >> 8) +
                                                  (char)((ulong)uVar38 >> 8) * cVar28,
                                                  (char)uVar29 + (char)uVar38 * cVar28)))))));
              } while (lVar18 < lVar3);
            }
            else {
              uVar29 = 0;
              uVar38 = 0;
              uVar47 = 0;
              uVar56 = 0;
              uVar65 = 0;
              uVar74 = 0;
              uVar83 = 0;
              uVar92 = 0;
              uVar101 = 0;
              uVar110 = 0;
              uVar119 = 0;
              uVar128 = 0;
              uVar137 = 0;
              uVar146 = 0;
              uVar155 = 0;
              uVar164 = 0;
              uVar173 = 0;
              uVar182 = 0;
              uVar191 = 0;
              uVar200 = 0;
              uVar209 = 0;
              uVar218 = 0;
              uVar227 = 0;
              uVar236 = 0;
              uVar245 = 0;
              uVar254 = 0;
              uVar263 = 0;
              uVar272 = 0;
              uVar281 = 0;
              uVar290 = 0;
              puVar8 = (undefined8 *)(*param_4 + lVar22 + 0x10);
              uVar299 = 0;
              uVar308 = 0;
              puVar7 = puVar17;
              uVar20 = uVar11;
              do {
                uVar317 = puVar8[-1];
                uVar316 = puVar8[-2];
                uVar321 = puVar8[1];
                uVar320 = *puVar8;
                uVar319 = puVar7[-1];
                uVar318 = puVar7[-2];
                uVar323 = puVar7[1];
                uVar322 = *puVar7;
                uVar325 = *(undefined8 *)((long)puVar7 + -7);
                uVar324 = *(undefined8 *)((long)puVar7 + -0xf);
                uVar20 = uVar20 - 0x20;
                puVar8 = puVar8 + 4;
                cVar280 = (char)uVar316;
                cVar282 = (char)((ulong)uVar316 >> 8);
                cVar283 = (char)((ulong)uVar316 >> 0x10);
                cVar284 = (char)((ulong)uVar316 >> 0x18);
                cVar285 = (char)((ulong)uVar316 >> 0x20);
                cVar286 = (char)((ulong)uVar316 >> 0x28);
                cVar287 = (char)((ulong)uVar316 >> 0x30);
                cVar288 = (char)((ulong)uVar316 >> 0x38);
                cVar289 = (char)uVar317;
                cVar291 = (char)((ulong)uVar317 >> 8);
                cVar292 = (char)((ulong)uVar317 >> 0x10);
                cVar293 = (char)((ulong)uVar317 >> 0x18);
                cVar294 = (char)((ulong)uVar317 >> 0x20);
                cVar295 = (char)((ulong)uVar317 >> 0x28);
                cVar296 = (char)((ulong)uVar317 >> 0x30);
                cVar297 = (char)((ulong)uVar317 >> 0x38);
                cVar28 = (char)uVar29 + (char)uVar318 * cVar280;
                cVar30 = (char)((ulong)uVar29 >> 8) + (char)((ulong)uVar318 >> 8) * cVar282;
                cVar31 = (char)((ulong)uVar29 >> 0x10) + (char)((ulong)uVar318 >> 0x10) * cVar283;
                cVar32 = (char)((ulong)uVar29 >> 0x18) + (char)((ulong)uVar318 >> 0x18) * cVar284;
                cVar33 = (char)((ulong)uVar29 >> 0x20) + (char)((ulong)uVar318 >> 0x20) * cVar285;
                cVar34 = (char)((ulong)uVar29 >> 0x28) + (char)((ulong)uVar318 >> 0x28) * cVar286;
                cVar35 = (char)((ulong)uVar29 >> 0x30) + (char)((ulong)uVar318 >> 0x30) * cVar287;
                cVar36 = (char)((ulong)uVar29 >> 0x38) + (char)((ulong)uVar318 >> 0x38) * cVar288;
                uVar29 = CONCAT17(cVar36,CONCAT16(cVar35,CONCAT15(cVar34,CONCAT14(cVar33,CONCAT13(
                                                  cVar32,CONCAT12(cVar31,CONCAT11(cVar30,cVar28)))))
                                                 ));
                cVar37 = (char)uVar38 + (char)uVar319 * cVar289;
                cVar39 = (char)((ulong)uVar38 >> 8) + (char)((ulong)uVar319 >> 8) * cVar291;
                cVar40 = (char)((ulong)uVar38 >> 0x10) + (char)((ulong)uVar319 >> 0x10) * cVar292;
                cVar41 = (char)((ulong)uVar38 >> 0x18) + (char)((ulong)uVar319 >> 0x18) * cVar293;
                cVar42 = (char)((ulong)uVar38 >> 0x20) + (char)((ulong)uVar319 >> 0x20) * cVar294;
                cVar43 = (char)((ulong)uVar38 >> 0x28) + (char)((ulong)uVar319 >> 0x28) * cVar295;
                cVar44 = (char)((ulong)uVar38 >> 0x30) + (char)((ulong)uVar319 >> 0x30) * cVar296;
                cVar45 = (char)((ulong)uVar38 >> 0x38) + (char)((ulong)uVar319 >> 0x38) * cVar297;
                uVar38 = CONCAT17(cVar45,CONCAT16(cVar44,CONCAT15(cVar43,CONCAT14(cVar42,CONCAT13(
                                                  cVar41,CONCAT12(cVar40,CONCAT11(cVar39,cVar37)))))
                                                 ));
                uVar317 = *(undefined8 *)((long)puVar7 + 9);
                uVar316 = *(undefined8 *)((long)puVar7 + 1);
                cVar298 = (char)uVar320;
                cVar300 = (char)((ulong)uVar320 >> 8);
                cVar301 = (char)((ulong)uVar320 >> 0x10);
                cVar302 = (char)((ulong)uVar320 >> 0x18);
                cVar303 = (char)((ulong)uVar320 >> 0x20);
                cVar304 = (char)((ulong)uVar320 >> 0x28);
                cVar305 = (char)((ulong)uVar320 >> 0x30);
                cVar306 = (char)((ulong)uVar320 >> 0x38);
                cVar307 = (char)uVar321;
                cVar309 = (char)((ulong)uVar321 >> 8);
                cVar310 = (char)((ulong)uVar321 >> 0x10);
                cVar311 = (char)((ulong)uVar321 >> 0x18);
                cVar312 = (char)((ulong)uVar321 >> 0x20);
                cVar313 = (char)((ulong)uVar321 >> 0x28);
                cVar314 = (char)((ulong)uVar321 >> 0x30);
                cVar315 = (char)((ulong)uVar321 >> 0x38);
                cVar46 = (char)uVar47 + (char)uVar322 * cVar298;
                cVar48 = (char)((ulong)uVar47 >> 8) + (char)((ulong)uVar322 >> 8) * cVar300;
                cVar49 = (char)((ulong)uVar47 >> 0x10) + (char)((ulong)uVar322 >> 0x10) * cVar301;
                cVar50 = (char)((ulong)uVar47 >> 0x18) + (char)((ulong)uVar322 >> 0x18) * cVar302;
                cVar51 = (char)((ulong)uVar47 >> 0x20) + (char)((ulong)uVar322 >> 0x20) * cVar303;
                cVar52 = (char)((ulong)uVar47 >> 0x28) + (char)((ulong)uVar322 >> 0x28) * cVar304;
                cVar53 = (char)((ulong)uVar47 >> 0x30) + (char)((ulong)uVar322 >> 0x30) * cVar305;
                cVar54 = (char)((ulong)uVar47 >> 0x38) + (char)((ulong)uVar322 >> 0x38) * cVar306;
                uVar47 = CONCAT17(cVar54,CONCAT16(cVar53,CONCAT15(cVar52,CONCAT14(cVar51,CONCAT13(
                                                  cVar50,CONCAT12(cVar49,CONCAT11(cVar48,cVar46)))))
                                                 ));
                cVar55 = (char)uVar56 + (char)uVar323 * cVar307;
                cVar57 = (char)((ulong)uVar56 >> 8) + (char)((ulong)uVar323 >> 8) * cVar309;
                cVar58 = (char)((ulong)uVar56 >> 0x10) + (char)((ulong)uVar323 >> 0x10) * cVar310;
                cVar59 = (char)((ulong)uVar56 >> 0x18) + (char)((ulong)uVar323 >> 0x18) * cVar311;
                cVar60 = (char)((ulong)uVar56 >> 0x20) + (char)((ulong)uVar323 >> 0x20) * cVar312;
                cVar61 = (char)((ulong)uVar56 >> 0x28) + (char)((ulong)uVar323 >> 0x28) * cVar313;
                cVar62 = (char)((ulong)uVar56 >> 0x30) + (char)((ulong)uVar323 >> 0x30) * cVar314;
                cVar63 = (char)((ulong)uVar56 >> 0x38) + (char)((ulong)uVar323 >> 0x38) * cVar315;
                uVar56 = CONCAT17(cVar63,CONCAT16(cVar62,CONCAT15(cVar61,CONCAT14(cVar60,CONCAT13(
                                                  cVar59,CONCAT12(cVar58,CONCAT11(cVar57,cVar55)))))
                                                 ));
                uVar319 = *(undefined8 *)((long)puVar7 + -6);
                uVar318 = *(undefined8 *)((long)puVar7 + -0xe);
                cVar64 = (char)uVar65 + (char)uVar324 * cVar280;
                cVar66 = (char)((ulong)uVar65 >> 8) + (char)((ulong)uVar324 >> 8) * cVar282;
                cVar67 = (char)((ulong)uVar65 >> 0x10) + (char)((ulong)uVar324 >> 0x10) * cVar283;
                cVar68 = (char)((ulong)uVar65 >> 0x18) + (char)((ulong)uVar324 >> 0x18) * cVar284;
                cVar69 = (char)((ulong)uVar65 >> 0x20) + (char)((ulong)uVar324 >> 0x20) * cVar285;
                cVar70 = (char)((ulong)uVar65 >> 0x28) + (char)((ulong)uVar324 >> 0x28) * cVar286;
                cVar71 = (char)((ulong)uVar65 >> 0x30) + (char)((ulong)uVar324 >> 0x30) * cVar287;
                cVar72 = (char)((ulong)uVar65 >> 0x38) + (char)((ulong)uVar324 >> 0x38) * cVar288;
                uVar65 = CONCAT17(cVar72,CONCAT16(cVar71,CONCAT15(cVar70,CONCAT14(cVar69,CONCAT13(
                                                  cVar68,CONCAT12(cVar67,CONCAT11(cVar66,cVar64)))))
                                                 ));
                cVar73 = (char)uVar74 + (char)uVar325 * cVar289;
                cVar75 = (char)((ulong)uVar74 >> 8) + (char)((ulong)uVar325 >> 8) * cVar291;
                cVar76 = (char)((ulong)uVar74 >> 0x10) + (char)((ulong)uVar325 >> 0x10) * cVar292;
                cVar77 = (char)((ulong)uVar74 >> 0x18) + (char)((ulong)uVar325 >> 0x18) * cVar293;
                cVar78 = (char)((ulong)uVar74 >> 0x20) + (char)((ulong)uVar325 >> 0x20) * cVar294;
                cVar79 = (char)((ulong)uVar74 >> 0x28) + (char)((ulong)uVar325 >> 0x28) * cVar295;
                cVar80 = (char)((ulong)uVar74 >> 0x30) + (char)((ulong)uVar325 >> 0x30) * cVar296;
                cVar81 = (char)((ulong)uVar74 >> 0x38) + (char)((ulong)uVar325 >> 0x38) * cVar297;
                uVar74 = CONCAT17(cVar81,CONCAT16(cVar80,CONCAT15(cVar79,CONCAT14(cVar78,CONCAT13(
                                                  cVar77,CONCAT12(cVar76,CONCAT11(cVar75,cVar73)))))
                                                 ));
                cVar82 = (char)uVar83 + (char)uVar316 * cVar298;
                cVar84 = (char)((ulong)uVar83 >> 8) + (char)((ulong)uVar316 >> 8) * cVar300;
                cVar85 = (char)((ulong)uVar83 >> 0x10) + (char)((ulong)uVar316 >> 0x10) * cVar301;
                cVar86 = (char)((ulong)uVar83 >> 0x18) + (char)((ulong)uVar316 >> 0x18) * cVar302;
                cVar87 = (char)((ulong)uVar83 >> 0x20) + (char)((ulong)uVar316 >> 0x20) * cVar303;
                cVar88 = (char)((ulong)uVar83 >> 0x28) + (char)((ulong)uVar316 >> 0x28) * cVar304;
                cVar89 = (char)((ulong)uVar83 >> 0x30) + (char)((ulong)uVar316 >> 0x30) * cVar305;
                cVar90 = (char)((ulong)uVar83 >> 0x38) + (char)((ulong)uVar316 >> 0x38) * cVar306;
                uVar83 = CONCAT17(cVar90,CONCAT16(cVar89,CONCAT15(cVar88,CONCAT14(cVar87,CONCAT13(
                                                  cVar86,CONCAT12(cVar85,CONCAT11(cVar84,cVar82)))))
                                                 ));
                cVar91 = (char)uVar92 + (char)uVar317 * cVar307;
                cVar93 = (char)((ulong)uVar92 >> 8) + (char)((ulong)uVar317 >> 8) * cVar309;
                cVar94 = (char)((ulong)uVar92 >> 0x10) + (char)((ulong)uVar317 >> 0x10) * cVar310;
                cVar95 = (char)((ulong)uVar92 >> 0x18) + (char)((ulong)uVar317 >> 0x18) * cVar311;
                cVar96 = (char)((ulong)uVar92 >> 0x20) + (char)((ulong)uVar317 >> 0x20) * cVar312;
                cVar97 = (char)((ulong)uVar92 >> 0x28) + (char)((ulong)uVar317 >> 0x28) * cVar313;
                cVar98 = (char)((ulong)uVar92 >> 0x30) + (char)((ulong)uVar317 >> 0x30) * cVar314;
                cVar99 = (char)((ulong)uVar92 >> 0x38) + (char)((ulong)uVar317 >> 0x38) * cVar315;
                uVar92 = CONCAT17(cVar99,CONCAT16(cVar98,CONCAT15(cVar97,CONCAT14(cVar96,CONCAT13(
                                                  cVar95,CONCAT12(cVar94,CONCAT11(cVar93,cVar91)))))
                                                 ));
                uVar317 = *(undefined8 *)((long)puVar7 + -5);
                uVar316 = *(undefined8 *)((long)puVar7 + -0xd);
                cVar100 = (char)uVar101 + (char)uVar318 * cVar280;
                cVar102 = (char)((ulong)uVar101 >> 8) + (char)((ulong)uVar318 >> 8) * cVar282;
                cVar103 = (char)((ulong)uVar101 >> 0x10) + (char)((ulong)uVar318 >> 0x10) * cVar283;
                cVar104 = (char)((ulong)uVar101 >> 0x18) + (char)((ulong)uVar318 >> 0x18) * cVar284;
                cVar105 = (char)((ulong)uVar101 >> 0x20) + (char)((ulong)uVar318 >> 0x20) * cVar285;
                cVar106 = (char)((ulong)uVar101 >> 0x28) + (char)((ulong)uVar318 >> 0x28) * cVar286;
                cVar107 = (char)((ulong)uVar101 >> 0x30) + (char)((ulong)uVar318 >> 0x30) * cVar287;
                cVar108 = (char)((ulong)uVar101 >> 0x38) + (char)((ulong)uVar318 >> 0x38) * cVar288;
                uVar101 = CONCAT17(cVar108,CONCAT16(cVar107,CONCAT15(cVar106,CONCAT14(cVar105,
                                                  CONCAT13(cVar104,CONCAT12(cVar103,CONCAT11(cVar102
                                                  ,cVar100)))))));
                cVar109 = (char)uVar110 + (char)uVar319 * cVar289;
                cVar111 = (char)((ulong)uVar110 >> 8) + (char)((ulong)uVar319 >> 8) * cVar291;
                cVar112 = (char)((ulong)uVar110 >> 0x10) + (char)((ulong)uVar319 >> 0x10) * cVar292;
                cVar113 = (char)((ulong)uVar110 >> 0x18) + (char)((ulong)uVar319 >> 0x18) * cVar293;
                cVar114 = (char)((ulong)uVar110 >> 0x20) + (char)((ulong)uVar319 >> 0x20) * cVar294;
                cVar115 = (char)((ulong)uVar110 >> 0x28) + (char)((ulong)uVar319 >> 0x28) * cVar295;
                cVar116 = (char)((ulong)uVar110 >> 0x30) + (char)((ulong)uVar319 >> 0x30) * cVar296;
                cVar117 = (char)((ulong)uVar110 >> 0x38) + (char)((ulong)uVar319 >> 0x38) * cVar297;
                uVar110 = CONCAT17(cVar117,CONCAT16(cVar116,CONCAT15(cVar115,CONCAT14(cVar114,
                                                  CONCAT13(cVar113,CONCAT12(cVar112,CONCAT11(cVar111
                                                  ,cVar109)))))));
                uVar319 = *(undefined8 *)((long)puVar7 + 0xb);
                uVar318 = *(undefined8 *)((long)puVar7 + 3);
                uVar321 = *(undefined8 *)((long)puVar7 + 10);
                uVar320 = *(undefined8 *)((long)puVar7 + 2);
                cVar136 = (char)uVar137 + (char)uVar316 * cVar280;
                cVar138 = (char)((ulong)uVar137 >> 8) + (char)((ulong)uVar316 >> 8) * cVar282;
                cVar139 = (char)((ulong)uVar137 >> 0x10) + (char)((ulong)uVar316 >> 0x10) * cVar283;
                cVar140 = (char)((ulong)uVar137 >> 0x18) + (char)((ulong)uVar316 >> 0x18) * cVar284;
                cVar141 = (char)((ulong)uVar137 >> 0x20) + (char)((ulong)uVar316 >> 0x20) * cVar285;
                cVar142 = (char)((ulong)uVar137 >> 0x28) + (char)((ulong)uVar316 >> 0x28) * cVar286;
                cVar143 = (char)((ulong)uVar137 >> 0x30) + (char)((ulong)uVar316 >> 0x30) * cVar287;
                cVar144 = (char)((ulong)uVar137 >> 0x38) + (char)((ulong)uVar316 >> 0x38) * cVar288;
                uVar137 = CONCAT17(cVar144,CONCAT16(cVar143,CONCAT15(cVar142,CONCAT14(cVar141,
                                                  CONCAT13(cVar140,CONCAT12(cVar139,CONCAT11(cVar138
                                                  ,cVar136)))))));
                cVar145 = (char)uVar146 + (char)uVar317 * cVar289;
                cVar147 = (char)((ulong)uVar146 >> 8) + (char)((ulong)uVar317 >> 8) * cVar291;
                cVar148 = (char)((ulong)uVar146 >> 0x10) + (char)((ulong)uVar317 >> 0x10) * cVar292;
                cVar149 = (char)((ulong)uVar146 >> 0x18) + (char)((ulong)uVar317 >> 0x18) * cVar293;
                cVar150 = (char)((ulong)uVar146 >> 0x20) + (char)((ulong)uVar317 >> 0x20) * cVar294;
                cVar151 = (char)((ulong)uVar146 >> 0x28) + (char)((ulong)uVar317 >> 0x28) * cVar295;
                cVar152 = (char)((ulong)uVar146 >> 0x30) + (char)((ulong)uVar317 >> 0x30) * cVar296;
                cVar153 = (char)((ulong)uVar146 >> 0x38) + (char)((ulong)uVar317 >> 0x38) * cVar297;
                uVar146 = CONCAT17(cVar153,CONCAT16(cVar152,CONCAT15(cVar151,CONCAT14(cVar150,
                                                  CONCAT13(cVar149,CONCAT12(cVar148,CONCAT11(cVar147
                                                  ,cVar145)))))));
                uVar317 = *(undefined8 *)((long)puVar7 + 0xc);
                uVar316 = *(undefined8 *)((long)puVar7 + 4);
                cVar154 = (char)uVar155 + (char)uVar318 * cVar298;
                cVar156 = (char)((ulong)uVar155 >> 8) + (char)((ulong)uVar318 >> 8) * cVar300;
                cVar157 = (char)((ulong)uVar155 >> 0x10) + (char)((ulong)uVar318 >> 0x10) * cVar301;
                cVar158 = (char)((ulong)uVar155 >> 0x18) + (char)((ulong)uVar318 >> 0x18) * cVar302;
                cVar159 = (char)((ulong)uVar155 >> 0x20) + (char)((ulong)uVar318 >> 0x20) * cVar303;
                cVar160 = (char)((ulong)uVar155 >> 0x28) + (char)((ulong)uVar318 >> 0x28) * cVar304;
                cVar161 = (char)((ulong)uVar155 >> 0x30) + (char)((ulong)uVar318 >> 0x30) * cVar305;
                cVar162 = (char)((ulong)uVar155 >> 0x38) + (char)((ulong)uVar318 >> 0x38) * cVar306;
                uVar155 = CONCAT17(cVar162,CONCAT16(cVar161,CONCAT15(cVar160,CONCAT14(cVar159,
                                                  CONCAT13(cVar158,CONCAT12(cVar157,CONCAT11(cVar156
                                                  ,cVar154)))))));
                cVar163 = (char)uVar164 + (char)uVar319 * cVar307;
                cVar165 = (char)((ulong)uVar164 >> 8) + (char)((ulong)uVar319 >> 8) * cVar309;
                cVar166 = (char)((ulong)uVar164 >> 0x10) + (char)((ulong)uVar319 >> 0x10) * cVar310;
                cVar167 = (char)((ulong)uVar164 >> 0x18) + (char)((ulong)uVar319 >> 0x18) * cVar311;
                cVar168 = (char)((ulong)uVar164 >> 0x20) + (char)((ulong)uVar319 >> 0x20) * cVar312;
                cVar169 = (char)((ulong)uVar164 >> 0x28) + (char)((ulong)uVar319 >> 0x28) * cVar313;
                cVar170 = (char)((ulong)uVar164 >> 0x30) + (char)((ulong)uVar319 >> 0x30) * cVar314;
                cVar171 = (char)((ulong)uVar164 >> 0x38) + (char)((ulong)uVar319 >> 0x38) * cVar315;
                uVar164 = CONCAT17(cVar171,CONCAT16(cVar170,CONCAT15(cVar169,CONCAT14(cVar168,
                                                  CONCAT13(cVar167,CONCAT12(cVar166,CONCAT11(cVar165
                                                  ,cVar163)))))));
                uVar319 = *(undefined8 *)((long)puVar7 + -3);
                uVar318 = *(undefined8 *)((long)puVar7 + -0xb);
                cVar118 = (char)uVar119 + (char)uVar320 * cVar298;
                cVar120 = (char)((ulong)uVar119 >> 8) + (char)((ulong)uVar320 >> 8) * cVar300;
                cVar121 = (char)((ulong)uVar119 >> 0x10) + (char)((ulong)uVar320 >> 0x10) * cVar301;
                cVar122 = (char)((ulong)uVar119 >> 0x18) + (char)((ulong)uVar320 >> 0x18) * cVar302;
                cVar123 = (char)((ulong)uVar119 >> 0x20) + (char)((ulong)uVar320 >> 0x20) * cVar303;
                cVar124 = (char)((ulong)uVar119 >> 0x28) + (char)((ulong)uVar320 >> 0x28) * cVar304;
                cVar125 = (char)((ulong)uVar119 >> 0x30) + (char)((ulong)uVar320 >> 0x30) * cVar305;
                cVar126 = (char)((ulong)uVar119 >> 0x38) + (char)((ulong)uVar320 >> 0x38) * cVar306;
                uVar119 = CONCAT17(cVar126,CONCAT16(cVar125,CONCAT15(cVar124,CONCAT14(cVar123,
                                                  CONCAT13(cVar122,CONCAT12(cVar121,CONCAT11(cVar120
                                                  ,cVar118)))))));
                cVar127 = (char)uVar128 + (char)uVar321 * cVar307;
                cVar129 = (char)((ulong)uVar128 >> 8) + (char)((ulong)uVar321 >> 8) * cVar309;
                cVar130 = (char)((ulong)uVar128 >> 0x10) + (char)((ulong)uVar321 >> 0x10) * cVar310;
                cVar131 = (char)((ulong)uVar128 >> 0x18) + (char)((ulong)uVar321 >> 0x18) * cVar311;
                cVar132 = (char)((ulong)uVar128 >> 0x20) + (char)((ulong)uVar321 >> 0x20) * cVar312;
                cVar133 = (char)((ulong)uVar128 >> 0x28) + (char)((ulong)uVar321 >> 0x28) * cVar313;
                cVar134 = (char)((ulong)uVar128 >> 0x30) + (char)((ulong)uVar321 >> 0x30) * cVar314;
                cVar135 = (char)((ulong)uVar128 >> 0x38) + (char)((ulong)uVar321 >> 0x38) * cVar315;
                uVar128 = CONCAT17(cVar135,CONCAT16(cVar134,CONCAT15(cVar133,CONCAT14(cVar132,
                                                  CONCAT13(cVar131,CONCAT12(cVar130,CONCAT11(cVar129
                                                  ,cVar127)))))));
                uVar321 = *(undefined8 *)((long)puVar7 + -4);
                uVar320 = *(undefined8 *)((long)puVar7 + -0xc);
                cVar190 = (char)uVar191 + (char)uVar316 * cVar298;
                cVar192 = (char)((ulong)uVar191 >> 8) + (char)((ulong)uVar316 >> 8) * cVar300;
                cVar193 = (char)((ulong)uVar191 >> 0x10) + (char)((ulong)uVar316 >> 0x10) * cVar301;
                cVar194 = (char)((ulong)uVar191 >> 0x18) + (char)((ulong)uVar316 >> 0x18) * cVar302;
                cVar195 = (char)((ulong)uVar191 >> 0x20) + (char)((ulong)uVar316 >> 0x20) * cVar303;
                cVar196 = (char)((ulong)uVar191 >> 0x28) + (char)((ulong)uVar316 >> 0x28) * cVar304;
                cVar197 = (char)((ulong)uVar191 >> 0x30) + (char)((ulong)uVar316 >> 0x30) * cVar305;
                cVar198 = (char)((ulong)uVar191 >> 0x38) + (char)((ulong)uVar316 >> 0x38) * cVar306;
                uVar191 = CONCAT17(cVar198,CONCAT16(cVar197,CONCAT15(cVar196,CONCAT14(cVar195,
                                                  CONCAT13(cVar194,CONCAT12(cVar193,CONCAT11(cVar192
                                                  ,cVar190)))))));
                cVar199 = (char)uVar200 + (char)uVar317 * cVar307;
                cVar201 = (char)((ulong)uVar200 >> 8) + (char)((ulong)uVar317 >> 8) * cVar309;
                cVar202 = (char)((ulong)uVar200 >> 0x10) + (char)((ulong)uVar317 >> 0x10) * cVar310;
                cVar203 = (char)((ulong)uVar200 >> 0x18) + (char)((ulong)uVar317 >> 0x18) * cVar311;
                cVar204 = (char)((ulong)uVar200 >> 0x20) + (char)((ulong)uVar317 >> 0x20) * cVar312;
                cVar205 = (char)((ulong)uVar200 >> 0x28) + (char)((ulong)uVar317 >> 0x28) * cVar313;
                cVar206 = (char)((ulong)uVar200 >> 0x30) + (char)((ulong)uVar317 >> 0x30) * cVar314;
                cVar207 = (char)((ulong)uVar200 >> 0x38) + (char)((ulong)uVar317 >> 0x38) * cVar315;
                uVar200 = CONCAT17(cVar207,CONCAT16(cVar206,CONCAT15(cVar205,CONCAT14(cVar204,
                                                  CONCAT13(cVar203,CONCAT12(cVar202,CONCAT11(cVar201
                                                  ,cVar199)))))));
                uVar317 = *(undefined8 *)((long)puVar7 + -2);
                uVar316 = *(undefined8 *)((long)puVar7 + -10);
                cVar208 = (char)uVar209 + (char)uVar318 * cVar280;
                cVar210 = (char)((ulong)uVar209 >> 8) + (char)((ulong)uVar318 >> 8) * cVar282;
                cVar211 = (char)((ulong)uVar209 >> 0x10) + (char)((ulong)uVar318 >> 0x10) * cVar283;
                cVar212 = (char)((ulong)uVar209 >> 0x18) + (char)((ulong)uVar318 >> 0x18) * cVar284;
                cVar213 = (char)((ulong)uVar209 >> 0x20) + (char)((ulong)uVar318 >> 0x20) * cVar285;
                cVar214 = (char)((ulong)uVar209 >> 0x28) + (char)((ulong)uVar318 >> 0x28) * cVar286;
                cVar215 = (char)((ulong)uVar209 >> 0x30) + (char)((ulong)uVar318 >> 0x30) * cVar287;
                cVar216 = (char)((ulong)uVar209 >> 0x38) + (char)((ulong)uVar318 >> 0x38) * cVar288;
                uVar209 = CONCAT17(cVar216,CONCAT16(cVar215,CONCAT15(cVar214,CONCAT14(cVar213,
                                                  CONCAT13(cVar212,CONCAT12(cVar211,CONCAT11(cVar210
                                                  ,cVar208)))))));
                cVar217 = (char)uVar218 + (char)uVar319 * cVar289;
                cVar219 = (char)((ulong)uVar218 >> 8) + (char)((ulong)uVar319 >> 8) * cVar291;
                cVar220 = (char)((ulong)uVar218 >> 0x10) + (char)((ulong)uVar319 >> 0x10) * cVar292;
                cVar221 = (char)((ulong)uVar218 >> 0x18) + (char)((ulong)uVar319 >> 0x18) * cVar293;
                cVar222 = (char)((ulong)uVar218 >> 0x20) + (char)((ulong)uVar319 >> 0x20) * cVar294;
                cVar223 = (char)((ulong)uVar218 >> 0x28) + (char)((ulong)uVar319 >> 0x28) * cVar295;
                cVar224 = (char)((ulong)uVar218 >> 0x30) + (char)((ulong)uVar319 >> 0x30) * cVar296;
                cVar225 = (char)((ulong)uVar218 >> 0x38) + (char)((ulong)uVar319 >> 0x38) * cVar297;
                uVar218 = CONCAT17(cVar225,CONCAT16(cVar224,CONCAT15(cVar223,CONCAT14(cVar222,
                                                  CONCAT13(cVar221,CONCAT12(cVar220,CONCAT11(cVar219
                                                  ,cVar217)))))));
                uVar319 = *(undefined8 *)((long)puVar7 + 0xe);
                uVar318 = *(undefined8 *)((long)puVar7 + 6);
                cVar172 = (char)uVar173 + (char)uVar320 * cVar280;
                cVar174 = (char)((ulong)uVar173 >> 8) + (char)((ulong)uVar320 >> 8) * cVar282;
                cVar175 = (char)((ulong)uVar173 >> 0x10) + (char)((ulong)uVar320 >> 0x10) * cVar283;
                cVar176 = (char)((ulong)uVar173 >> 0x18) + (char)((ulong)uVar320 >> 0x18) * cVar284;
                cVar177 = (char)((ulong)uVar173 >> 0x20) + (char)((ulong)uVar320 >> 0x20) * cVar285;
                cVar178 = (char)((ulong)uVar173 >> 0x28) + (char)((ulong)uVar320 >> 0x28) * cVar286;
                cVar179 = (char)((ulong)uVar173 >> 0x30) + (char)((ulong)uVar320 >> 0x30) * cVar287;
                cVar180 = (char)((ulong)uVar173 >> 0x38) + (char)((ulong)uVar320 >> 0x38) * cVar288;
                uVar173 = CONCAT17(cVar180,CONCAT16(cVar179,CONCAT15(cVar178,CONCAT14(cVar177,
                                                  CONCAT13(cVar176,CONCAT12(cVar175,CONCAT11(cVar174
                                                  ,cVar172)))))));
                cVar181 = (char)uVar182 + (char)uVar321 * cVar289;
                cVar183 = (char)((ulong)uVar182 >> 8) + (char)((ulong)uVar321 >> 8) * cVar291;
                cVar184 = (char)((ulong)uVar182 >> 0x10) + (char)((ulong)uVar321 >> 0x10) * cVar292;
                cVar185 = (char)((ulong)uVar182 >> 0x18) + (char)((ulong)uVar321 >> 0x18) * cVar293;
                cVar186 = (char)((ulong)uVar182 >> 0x20) + (char)((ulong)uVar321 >> 0x20) * cVar294;
                cVar187 = (char)((ulong)uVar182 >> 0x28) + (char)((ulong)uVar321 >> 0x28) * cVar295;
                cVar188 = (char)((ulong)uVar182 >> 0x30) + (char)((ulong)uVar321 >> 0x30) * cVar296;
                cVar189 = (char)((ulong)uVar182 >> 0x38) + (char)((ulong)uVar321 >> 0x38) * cVar297;
                uVar182 = CONCAT17(cVar189,CONCAT16(cVar188,CONCAT15(cVar187,CONCAT14(cVar186,
                                                  CONCAT13(cVar185,CONCAT12(cVar184,CONCAT11(cVar183
                                                  ,cVar181)))))));
                uVar321 = *(undefined8 *)((long)puVar7 + 0xd);
                uVar320 = *(undefined8 *)((long)puVar7 + 5);
                cVar244 = (char)uVar245 + (char)uVar316 * cVar280;
                cVar246 = (char)((ulong)uVar245 >> 8) + (char)((ulong)uVar316 >> 8) * cVar282;
                cVar247 = (char)((ulong)uVar245 >> 0x10) + (char)((ulong)uVar316 >> 0x10) * cVar283;
                cVar248 = (char)((ulong)uVar245 >> 0x18) + (char)((ulong)uVar316 >> 0x18) * cVar284;
                cVar249 = (char)((ulong)uVar245 >> 0x20) + (char)((ulong)uVar316 >> 0x20) * cVar285;
                cVar250 = (char)((ulong)uVar245 >> 0x28) + (char)((ulong)uVar316 >> 0x28) * cVar286;
                cVar251 = (char)((ulong)uVar245 >> 0x30) + (char)((ulong)uVar316 >> 0x30) * cVar287;
                cVar252 = (char)((ulong)uVar245 >> 0x38) + (char)((ulong)uVar316 >> 0x38) * cVar288;
                uVar245 = CONCAT17(cVar252,CONCAT16(cVar251,CONCAT15(cVar250,CONCAT14(cVar249,
                                                  CONCAT13(cVar248,CONCAT12(cVar247,CONCAT11(cVar246
                                                  ,cVar244)))))));
                cVar253 = (char)uVar254 + (char)uVar317 * cVar289;
                cVar255 = (char)((ulong)uVar254 >> 8) + (char)((ulong)uVar317 >> 8) * cVar291;
                cVar256 = (char)((ulong)uVar254 >> 0x10) + (char)((ulong)uVar317 >> 0x10) * cVar292;
                cVar257 = (char)((ulong)uVar254 >> 0x18) + (char)((ulong)uVar317 >> 0x18) * cVar293;
                cVar258 = (char)((ulong)uVar254 >> 0x20) + (char)((ulong)uVar317 >> 0x20) * cVar294;
                cVar259 = (char)((ulong)uVar254 >> 0x28) + (char)((ulong)uVar317 >> 0x28) * cVar295;
                cVar260 = (char)((ulong)uVar254 >> 0x30) + (char)((ulong)uVar317 >> 0x30) * cVar296;
                cVar261 = (char)((ulong)uVar254 >> 0x38) + (char)((ulong)uVar317 >> 0x38) * cVar297;
                uVar254 = CONCAT17(cVar261,CONCAT16(cVar260,CONCAT15(cVar259,CONCAT14(cVar258,
                                                  CONCAT13(cVar257,CONCAT12(cVar256,CONCAT11(cVar255
                                                  ,cVar253)))))));
                uVar317 = *(undefined8 *)((long)puVar7 + -1);
                uVar316 = *(undefined8 *)((long)puVar7 + -9);
                cVar262 = (char)uVar263 + (char)uVar318 * cVar298;
                cVar264 = (char)((ulong)uVar263 >> 8) + (char)((ulong)uVar318 >> 8) * cVar300;
                cVar265 = (char)((ulong)uVar263 >> 0x10) + (char)((ulong)uVar318 >> 0x10) * cVar301;
                cVar266 = (char)((ulong)uVar263 >> 0x18) + (char)((ulong)uVar318 >> 0x18) * cVar302;
                cVar267 = (char)((ulong)uVar263 >> 0x20) + (char)((ulong)uVar318 >> 0x20) * cVar303;
                cVar268 = (char)((ulong)uVar263 >> 0x28) + (char)((ulong)uVar318 >> 0x28) * cVar304;
                cVar269 = (char)((ulong)uVar263 >> 0x30) + (char)((ulong)uVar318 >> 0x30) * cVar305;
                cVar270 = (char)((ulong)uVar263 >> 0x38) + (char)((ulong)uVar318 >> 0x38) * cVar306;
                uVar263 = CONCAT17(cVar270,CONCAT16(cVar269,CONCAT15(cVar268,CONCAT14(cVar267,
                                                  CONCAT13(cVar266,CONCAT12(cVar265,CONCAT11(cVar264
                                                  ,cVar262)))))));
                cVar271 = (char)uVar272 + (char)uVar319 * cVar307;
                cVar273 = (char)((ulong)uVar272 >> 8) + (char)((ulong)uVar319 >> 8) * cVar309;
                cVar274 = (char)((ulong)uVar272 >> 0x10) + (char)((ulong)uVar319 >> 0x10) * cVar310;
                cVar275 = (char)((ulong)uVar272 >> 0x18) + (char)((ulong)uVar319 >> 0x18) * cVar311;
                cVar276 = (char)((ulong)uVar272 >> 0x20) + (char)((ulong)uVar319 >> 0x20) * cVar312;
                cVar277 = (char)((ulong)uVar272 >> 0x28) + (char)((ulong)uVar319 >> 0x28) * cVar313;
                cVar278 = (char)((ulong)uVar272 >> 0x30) + (char)((ulong)uVar319 >> 0x30) * cVar314;
                cVar279 = (char)((ulong)uVar272 >> 0x38) + (char)((ulong)uVar319 >> 0x38) * cVar315;
                uVar272 = CONCAT17(cVar279,CONCAT16(cVar278,CONCAT15(cVar277,CONCAT14(cVar276,
                                                  CONCAT13(cVar275,CONCAT12(cVar274,CONCAT11(cVar273
                                                  ,cVar271)))))));
                uVar319 = *(undefined8 *)((long)puVar7 + 0xf);
                uVar318 = *(undefined8 *)((long)puVar7 + 7);
                cVar226 = (char)uVar227 + (char)uVar320 * cVar298;
                cVar228 = (char)((ulong)uVar227 >> 8) + (char)((ulong)uVar320 >> 8) * cVar300;
                cVar229 = (char)((ulong)uVar227 >> 0x10) + (char)((ulong)uVar320 >> 0x10) * cVar301;
                cVar230 = (char)((ulong)uVar227 >> 0x18) + (char)((ulong)uVar320 >> 0x18) * cVar302;
                cVar231 = (char)((ulong)uVar227 >> 0x20) + (char)((ulong)uVar320 >> 0x20) * cVar303;
                cVar232 = (char)((ulong)uVar227 >> 0x28) + (char)((ulong)uVar320 >> 0x28) * cVar304;
                cVar233 = (char)((ulong)uVar227 >> 0x30) + (char)((ulong)uVar320 >> 0x30) * cVar305;
                cVar234 = (char)((ulong)uVar227 >> 0x38) + (char)((ulong)uVar320 >> 0x38) * cVar306;
                uVar227 = CONCAT17(cVar234,CONCAT16(cVar233,CONCAT15(cVar232,CONCAT14(cVar231,
                                                  CONCAT13(cVar230,CONCAT12(cVar229,CONCAT11(cVar228
                                                  ,cVar226)))))));
                cVar235 = (char)uVar236 + (char)uVar321 * cVar307;
                cVar237 = (char)((ulong)uVar236 >> 8) + (char)((ulong)uVar321 >> 8) * cVar309;
                cVar238 = (char)((ulong)uVar236 >> 0x10) + (char)((ulong)uVar321 >> 0x10) * cVar310;
                cVar239 = (char)((ulong)uVar236 >> 0x18) + (char)((ulong)uVar321 >> 0x18) * cVar311;
                cVar240 = (char)((ulong)uVar236 >> 0x20) + (char)((ulong)uVar321 >> 0x20) * cVar312;
                cVar241 = (char)((ulong)uVar236 >> 0x28) + (char)((ulong)uVar321 >> 0x28) * cVar313;
                cVar242 = (char)((ulong)uVar236 >> 0x30) + (char)((ulong)uVar321 >> 0x30) * cVar314;
                cVar243 = (char)((ulong)uVar236 >> 0x38) + (char)((ulong)uVar321 >> 0x38) * cVar315;
                uVar236 = CONCAT17(cVar243,CONCAT16(cVar242,CONCAT15(cVar241,CONCAT14(cVar240,
                                                  CONCAT13(cVar239,CONCAT12(cVar238,CONCAT11(cVar237
                                                  ,cVar235)))))));
                cVar280 = (char)uVar281 + (char)uVar316 * cVar280;
                cVar282 = (char)((ulong)uVar281 >> 8) + (char)((ulong)uVar316 >> 8) * cVar282;
                cVar283 = (char)((ulong)uVar281 >> 0x10) + (char)((ulong)uVar316 >> 0x10) * cVar283;
                cVar284 = (char)((ulong)uVar281 >> 0x18) + (char)((ulong)uVar316 >> 0x18) * cVar284;
                cVar285 = (char)((ulong)uVar281 >> 0x20) + (char)((ulong)uVar316 >> 0x20) * cVar285;
                cVar286 = (char)((ulong)uVar281 >> 0x28) + (char)((ulong)uVar316 >> 0x28) * cVar286;
                cVar287 = (char)((ulong)uVar281 >> 0x30) + (char)((ulong)uVar316 >> 0x30) * cVar287;
                cVar288 = (char)((ulong)uVar281 >> 0x38) + (char)((ulong)uVar316 >> 0x38) * cVar288;
                uVar281 = CONCAT17(cVar288,CONCAT16(cVar287,CONCAT15(cVar286,CONCAT14(cVar285,
                                                  CONCAT13(cVar284,CONCAT12(cVar283,CONCAT11(cVar282
                                                  ,cVar280)))))));
                cVar289 = (char)uVar290 + (char)uVar317 * cVar289;
                cVar291 = (char)((ulong)uVar290 >> 8) + (char)((ulong)uVar317 >> 8) * cVar291;
                cVar292 = (char)((ulong)uVar290 >> 0x10) + (char)((ulong)uVar317 >> 0x10) * cVar292;
                cVar293 = (char)((ulong)uVar290 >> 0x18) + (char)((ulong)uVar317 >> 0x18) * cVar293;
                cVar294 = (char)((ulong)uVar290 >> 0x20) + (char)((ulong)uVar317 >> 0x20) * cVar294;
                cVar295 = (char)((ulong)uVar290 >> 0x28) + (char)((ulong)uVar317 >> 0x28) * cVar295;
                cVar296 = (char)((ulong)uVar290 >> 0x30) + (char)((ulong)uVar317 >> 0x30) * cVar296;
                cVar297 = (char)((ulong)uVar290 >> 0x38) + (char)((ulong)uVar317 >> 0x38) * cVar297;
                uVar290 = CONCAT17(cVar297,CONCAT16(cVar296,CONCAT15(cVar295,CONCAT14(cVar294,
                                                  CONCAT13(cVar293,CONCAT12(cVar292,CONCAT11(cVar291
                                                  ,cVar289)))))));
                puVar7 = puVar7 + 4;
                cVar298 = (char)uVar299 + (char)uVar318 * cVar298;
                cVar300 = (char)((ulong)uVar299 >> 8) + (char)((ulong)uVar318 >> 8) * cVar300;
                cVar301 = (char)((ulong)uVar299 >> 0x10) + (char)((ulong)uVar318 >> 0x10) * cVar301;
                cVar302 = (char)((ulong)uVar299 >> 0x18) + (char)((ulong)uVar318 >> 0x18) * cVar302;
                cVar303 = (char)((ulong)uVar299 >> 0x20) + (char)((ulong)uVar318 >> 0x20) * cVar303;
                cVar304 = (char)((ulong)uVar299 >> 0x28) + (char)((ulong)uVar318 >> 0x28) * cVar304;
                cVar305 = (char)((ulong)uVar299 >> 0x30) + (char)((ulong)uVar318 >> 0x30) * cVar305;
                cVar306 = (char)((ulong)uVar299 >> 0x38) + (char)((ulong)uVar318 >> 0x38) * cVar306;
                uVar299 = CONCAT17(cVar306,CONCAT16(cVar305,CONCAT15(cVar304,CONCAT14(cVar303,
                                                  CONCAT13(cVar302,CONCAT12(cVar301,CONCAT11(cVar300
                                                  ,cVar298)))))));
                cVar307 = (char)uVar308 + (char)uVar319 * cVar307;
                cVar309 = (char)((ulong)uVar308 >> 8) + (char)((ulong)uVar319 >> 8) * cVar309;
                cVar310 = (char)((ulong)uVar308 >> 0x10) + (char)((ulong)uVar319 >> 0x10) * cVar310;
                cVar311 = (char)((ulong)uVar308 >> 0x18) + (char)((ulong)uVar319 >> 0x18) * cVar311;
                cVar312 = (char)((ulong)uVar308 >> 0x20) + (char)((ulong)uVar319 >> 0x20) * cVar312;
                cVar313 = (char)((ulong)uVar308 >> 0x28) + (char)((ulong)uVar319 >> 0x28) * cVar313;
                cVar314 = (char)((ulong)uVar308 >> 0x30) + (char)((ulong)uVar319 >> 0x30) * cVar314;
                cVar315 = (char)((ulong)uVar308 >> 0x38) + (char)((ulong)uVar319 >> 0x38) * cVar315;
                uVar308 = CONCAT17(cVar315,CONCAT16(cVar314,CONCAT15(cVar313,CONCAT14(cVar312,
                                                  CONCAT13(cVar311,CONCAT12(cVar310,CONCAT11(cVar309
                                                  ,cVar307)))))));
              } while (uVar20 != 0);
              uVar29 = CONCAT17(cVar298 + cVar280 + cVar300 + cVar282 + cVar301 + cVar283 +
                                cVar302 + cVar284 + cVar303 + cVar285 + cVar304 + cVar286 +
                                cVar305 + cVar287 + cVar306 + cVar288 + cVar307 + cVar289 +
                                cVar309 + cVar291 + cVar310 + cVar292 + cVar311 + cVar293 +
                                cVar312 + cVar294 + cVar313 + cVar295 + cVar314 + cVar296 +
                                cVar315 + cVar297,
                                CONCAT16(cVar262 + cVar244 + cVar264 + cVar246 + cVar265 + cVar247 +
                                         cVar266 + cVar248 + cVar267 + cVar249 + cVar268 + cVar250 +
                                         cVar269 + cVar251 + cVar270 + cVar252 + cVar271 + cVar253 +
                                         cVar273 + cVar255 + cVar274 + cVar256 + cVar275 + cVar257 +
                                         cVar276 + cVar258 + cVar277 + cVar259 + cVar278 + cVar260 +
                                         cVar279 + cVar261,
                                         CONCAT15(cVar226 + cVar208 + cVar228 + cVar210 +
                                                  cVar229 + cVar211 + cVar230 + cVar212 +
                                                  cVar231 + cVar213 + cVar232 + cVar214 +
                                                  cVar233 + cVar215 + cVar234 + cVar216 +
                                                  cVar235 + cVar217 + cVar237 + cVar219 +
                                                  cVar238 + cVar220 + cVar239 + cVar221 +
                                                  cVar240 + cVar222 + cVar241 + cVar223 +
                                                  cVar242 + cVar224 + cVar243 + cVar225,
                                                  CONCAT14(cVar190 + cVar172 + cVar192 + cVar174 +
                                                           cVar193 + cVar175 + cVar194 + cVar176 +
                                                           cVar195 + cVar177 + cVar196 + cVar178 +
                                                           cVar197 + cVar179 + cVar198 + cVar180 +
                                                           cVar199 + cVar181 + cVar201 + cVar183 +
                                                           cVar202 + cVar184 + cVar203 + cVar185 +
                                                           cVar204 + cVar186 + cVar205 + cVar187 +
                                                           cVar206 + cVar188 + cVar207 + cVar189,
                                                           CONCAT13(cVar154 + cVar136 +
                                                                    cVar156 + cVar138 +
                                                                    cVar157 + cVar139 +
                                                                    cVar158 + cVar140 +
                                                                    cVar159 + cVar141 +
                                                                    cVar160 + cVar142 +
                                                                    cVar161 + cVar143 +
                                                                    cVar162 + cVar144 +
                                                                    cVar163 + cVar145 +
                                                                    cVar165 + cVar147 +
                                                                    cVar166 + cVar148 +
                                                                    cVar167 + cVar149 +
                                                                    cVar168 + cVar150 +
                                                                    cVar169 + cVar151 +
                                                                    cVar170 + cVar152 +
                                                                    cVar171 + cVar153,
                                                                    CONCAT12(cVar118 + cVar100 +
                                                                             cVar120 + cVar102 +
                                                                             cVar121 + cVar103 +
                                                                             cVar122 + cVar104 +
                                                                             cVar123 + cVar105 +
                                                                             cVar124 + cVar106 +
                                                                             cVar125 + cVar107 +
                                                                             cVar126 + cVar108 +
                                                                             cVar127 + cVar109 +
                                                                             cVar129 + cVar111 +
                                                                             cVar130 + cVar112 +
                                                                             cVar131 + cVar113 +
                                                                             cVar132 + cVar114 +
                                                                             cVar133 + cVar115 +
                                                                             cVar134 + cVar116 +
                                                                             cVar135 + cVar117,
                                                                             CONCAT11(cVar82 + 
                                                  cVar64 + cVar84 + cVar66 + cVar85 + cVar67 +
                                                  cVar86 + cVar68 + cVar87 + cVar69 +
                                                  cVar88 + cVar70 + cVar89 + cVar71 +
                                                  cVar90 + cVar72 + cVar91 + cVar73 +
                                                  cVar93 + cVar75 + cVar94 + cVar76 +
                                                  cVar95 + cVar77 + cVar96 + cVar78 +
                                                  cVar97 + cVar79 + cVar98 + cVar80 +
                                                  cVar99 + cVar81,
                                                  cVar46 + cVar28 + cVar48 + cVar30 +
                                                  cVar49 + cVar31 + cVar50 + cVar32 +
                                                  cVar51 + cVar33 + cVar52 + cVar34 +
                                                  cVar53 + cVar35 + cVar54 + cVar36 +
                                                  cVar55 + cVar37 + cVar57 + cVar39 +
                                                  cVar58 + cVar40 + cVar59 + cVar41 +
                                                  cVar60 + cVar42 + cVar61 + cVar43 +
                                                  cVar62 + cVar44 + cVar63 + cVar45)))))));
              lVar18 = lVar22 + (uVar25 & 0xffffffffffffffe0);
              if (uVar25 != (uVar25 & 0xffffffffffffffe0)) goto LAB_016ede70;
            }
            uVar38 = *(undefined8 *)(param_5 + uVar26);
            puVar17 = puVar17 + 1;
            lVar13 = lVar13 + 8;
            *(ulong *)(param_5 + uVar26) =
                 CONCAT17((char)((ulong)uVar38 >> 0x38) + (char)((ulong)uVar29 >> 0x38) * param_7,
                          CONCAT16((char)((ulong)uVar38 >> 0x30) +
                                   (char)((ulong)uVar29 >> 0x30) * param_7,
                                   CONCAT15((char)((ulong)uVar38 >> 0x28) +
                                            (char)((ulong)uVar29 >> 0x28) * param_7,
                                            CONCAT14((char)((ulong)uVar38 >> 0x20) +
                                                     (char)((ulong)uVar29 >> 0x20) * param_7,
                                                     CONCAT13((char)((ulong)uVar38 >> 0x18) +
                                                              (char)((ulong)uVar29 >> 0x18) *
                                                              param_7,CONCAT12((char)((ulong)uVar38
                                                                                     >> 0x10) +
                                                                               (char)((ulong)uVar29
                                                                                     >> 0x10) *
                                                                               param_7,CONCAT11((
                                                  char)((ulong)uVar38 >> 8) +
                                                  (char)((ulong)uVar29 >> 8) * param_7,
                                                  (char)uVar38 + (char)uVar29 * param_7)))))));
            uVar26 = uVar26 + 8;
          } while ((long)uVar26 < (long)(param_1 - 7));
        }
      }
      if ((long)uVar26 < (long)(param_1 - 3)) {
        if (lVar22 < lVar3) {
          lVar18 = param_4[1];
          cVar28 = '\0';
          lVar13 = lVar22;
          if ((uVar25 < 0x20) || (lVar18 != 1)) {
            cVar30 = '\0';
            cVar31 = '\0';
            cVar32 = '\0';
          }
          else {
            cVar30 = '\0';
            cVar31 = '\0';
            cVar32 = '\0';
            if (uVar9 == 1) {
              puVar8 = (undefined8 *)((long)puVar6 + uVar26);
              uVar29 = 0;
              uVar38 = 0;
              uVar47 = 0;
              uVar56 = 0;
              uVar65 = 0;
              uVar74 = 0;
              uVar83 = 0;
              uVar92 = 0;
              uVar101 = 0;
              uVar110 = 0;
              uVar119 = 0;
              uVar128 = 0;
              uVar137 = 0;
              uVar146 = 0;
              puVar17 = (undefined8 *)(*param_4 + lVar22 + 0x10);
              uVar155 = 0;
              uVar164 = 0;
              uVar20 = uVar11;
              do {
                uVar182 = puVar17[-1];
                uVar173 = puVar17[-2];
                uVar218 = puVar17[1];
                uVar209 = *puVar17;
                uVar200 = puVar8[-1];
                uVar191 = puVar8[-2];
                uVar236 = puVar8[1];
                uVar227 = *puVar8;
                uVar254 = *(undefined8 *)((long)puVar8 + -7);
                uVar245 = *(undefined8 *)((long)puVar8 + -0xf);
                uVar20 = uVar20 - 0x20;
                puVar17 = puVar17 + 4;
                cVar32 = (char)uVar173;
                cVar138 = (char)((ulong)uVar173 >> 8);
                cVar139 = (char)((ulong)uVar173 >> 0x10);
                cVar140 = (char)((ulong)uVar173 >> 0x18);
                cVar141 = (char)((ulong)uVar173 >> 0x20);
                cVar142 = (char)((ulong)uVar173 >> 0x28);
                cVar143 = (char)((ulong)uVar173 >> 0x30);
                cVar144 = (char)((ulong)uVar173 >> 0x38);
                cVar145 = (char)uVar182;
                cVar147 = (char)((ulong)uVar182 >> 8);
                cVar148 = (char)((ulong)uVar182 >> 0x10);
                cVar149 = (char)((ulong)uVar182 >> 0x18);
                cVar150 = (char)((ulong)uVar182 >> 0x20);
                cVar151 = (char)((ulong)uVar182 >> 0x28);
                cVar152 = (char)((ulong)uVar182 >> 0x30);
                cVar153 = (char)((ulong)uVar182 >> 0x38);
                cVar28 = (char)uVar29 + (char)uVar191 * cVar32;
                cVar33 = (char)((ulong)uVar29 >> 8) + (char)((ulong)uVar191 >> 8) * cVar138;
                cVar34 = (char)((ulong)uVar29 >> 0x10) + (char)((ulong)uVar191 >> 0x10) * cVar139;
                cVar35 = (char)((ulong)uVar29 >> 0x18) + (char)((ulong)uVar191 >> 0x18) * cVar140;
                cVar36 = (char)((ulong)uVar29 >> 0x20) + (char)((ulong)uVar191 >> 0x20) * cVar141;
                cVar37 = (char)((ulong)uVar29 >> 0x28) + (char)((ulong)uVar191 >> 0x28) * cVar142;
                cVar39 = (char)((ulong)uVar29 >> 0x30) + (char)((ulong)uVar191 >> 0x30) * cVar143;
                cVar40 = (char)((ulong)uVar29 >> 0x38) + (char)((ulong)uVar191 >> 0x38) * cVar144;
                uVar29 = CONCAT17(cVar40,CONCAT16(cVar39,CONCAT15(cVar37,CONCAT14(cVar36,CONCAT13(
                                                  cVar35,CONCAT12(cVar34,CONCAT11(cVar33,cVar28)))))
                                                 ));
                cVar41 = (char)uVar38 + (char)uVar200 * cVar145;
                cVar42 = (char)((ulong)uVar38 >> 8) + (char)((ulong)uVar200 >> 8) * cVar147;
                cVar43 = (char)((ulong)uVar38 >> 0x10) + (char)((ulong)uVar200 >> 0x10) * cVar148;
                cVar44 = (char)((ulong)uVar38 >> 0x18) + (char)((ulong)uVar200 >> 0x18) * cVar149;
                cVar45 = (char)((ulong)uVar38 >> 0x20) + (char)((ulong)uVar200 >> 0x20) * cVar150;
                cVar46 = (char)((ulong)uVar38 >> 0x28) + (char)((ulong)uVar200 >> 0x28) * cVar151;
                cVar48 = (char)((ulong)uVar38 >> 0x30) + (char)((ulong)uVar200 >> 0x30) * cVar152;
                cVar49 = (char)((ulong)uVar38 >> 0x38) + (char)((ulong)uVar200 >> 0x38) * cVar153;
                uVar38 = CONCAT17(cVar49,CONCAT16(cVar48,CONCAT15(cVar46,CONCAT14(cVar45,CONCAT13(
                                                  cVar44,CONCAT12(cVar43,CONCAT11(cVar42,cVar41)))))
                                                 ));
                uVar182 = *(undefined8 *)((long)puVar8 + 9);
                uVar173 = *(undefined8 *)((long)puVar8 + 1);
                cVar154 = (char)uVar209;
                cVar156 = (char)((ulong)uVar209 >> 8);
                cVar157 = (char)((ulong)uVar209 >> 0x10);
                cVar158 = (char)((ulong)uVar209 >> 0x18);
                cVar159 = (char)((ulong)uVar209 >> 0x20);
                cVar160 = (char)((ulong)uVar209 >> 0x28);
                cVar161 = (char)((ulong)uVar209 >> 0x30);
                cVar162 = (char)((ulong)uVar209 >> 0x38);
                cVar163 = (char)uVar218;
                cVar165 = (char)((ulong)uVar218 >> 8);
                cVar166 = (char)((ulong)uVar218 >> 0x10);
                cVar167 = (char)((ulong)uVar218 >> 0x18);
                cVar168 = (char)((ulong)uVar218 >> 0x20);
                cVar169 = (char)((ulong)uVar218 >> 0x28);
                cVar170 = (char)((ulong)uVar218 >> 0x30);
                cVar171 = (char)((ulong)uVar218 >> 0x38);
                cVar50 = (char)uVar47 + (char)uVar227 * cVar154;
                cVar51 = (char)((ulong)uVar47 >> 8) + (char)((ulong)uVar227 >> 8) * cVar156;
                cVar52 = (char)((ulong)uVar47 >> 0x10) + (char)((ulong)uVar227 >> 0x10) * cVar157;
                cVar53 = (char)((ulong)uVar47 >> 0x18) + (char)((ulong)uVar227 >> 0x18) * cVar158;
                cVar54 = (char)((ulong)uVar47 >> 0x20) + (char)((ulong)uVar227 >> 0x20) * cVar159;
                cVar55 = (char)((ulong)uVar47 >> 0x28) + (char)((ulong)uVar227 >> 0x28) * cVar160;
                cVar57 = (char)((ulong)uVar47 >> 0x30) + (char)((ulong)uVar227 >> 0x30) * cVar161;
                cVar58 = (char)((ulong)uVar47 >> 0x38) + (char)((ulong)uVar227 >> 0x38) * cVar162;
                uVar47 = CONCAT17(cVar58,CONCAT16(cVar57,CONCAT15(cVar55,CONCAT14(cVar54,CONCAT13(
                                                  cVar53,CONCAT12(cVar52,CONCAT11(cVar51,cVar50)))))
                                                 ));
                cVar59 = (char)uVar56 + (char)uVar236 * cVar163;
                cVar60 = (char)((ulong)uVar56 >> 8) + (char)((ulong)uVar236 >> 8) * cVar165;
                cVar61 = (char)((ulong)uVar56 >> 0x10) + (char)((ulong)uVar236 >> 0x10) * cVar166;
                cVar62 = (char)((ulong)uVar56 >> 0x18) + (char)((ulong)uVar236 >> 0x18) * cVar167;
                cVar63 = (char)((ulong)uVar56 >> 0x20) + (char)((ulong)uVar236 >> 0x20) * cVar168;
                cVar64 = (char)((ulong)uVar56 >> 0x28) + (char)((ulong)uVar236 >> 0x28) * cVar169;
                cVar66 = (char)((ulong)uVar56 >> 0x30) + (char)((ulong)uVar236 >> 0x30) * cVar170;
                cVar67 = (char)((ulong)uVar56 >> 0x38) + (char)((ulong)uVar236 >> 0x38) * cVar171;
                uVar56 = CONCAT17(cVar67,CONCAT16(cVar66,CONCAT15(cVar64,CONCAT14(cVar63,CONCAT13(
                                                  cVar62,CONCAT12(cVar61,CONCAT11(cVar60,cVar59)))))
                                                 ));
                uVar200 = *(undefined8 *)((long)puVar8 + -6);
                uVar191 = *(undefined8 *)((long)puVar8 + -0xe);
                cVar30 = (char)uVar65 + (char)uVar245 * cVar32;
                cVar68 = (char)((ulong)uVar65 >> 8) + (char)((ulong)uVar245 >> 8) * cVar138;
                cVar69 = (char)((ulong)uVar65 >> 0x10) + (char)((ulong)uVar245 >> 0x10) * cVar139;
                cVar70 = (char)((ulong)uVar65 >> 0x18) + (char)((ulong)uVar245 >> 0x18) * cVar140;
                cVar71 = (char)((ulong)uVar65 >> 0x20) + (char)((ulong)uVar245 >> 0x20) * cVar141;
                cVar72 = (char)((ulong)uVar65 >> 0x28) + (char)((ulong)uVar245 >> 0x28) * cVar142;
                cVar73 = (char)((ulong)uVar65 >> 0x30) + (char)((ulong)uVar245 >> 0x30) * cVar143;
                cVar75 = (char)((ulong)uVar65 >> 0x38) + (char)((ulong)uVar245 >> 0x38) * cVar144;
                uVar65 = CONCAT17(cVar75,CONCAT16(cVar73,CONCAT15(cVar72,CONCAT14(cVar71,CONCAT13(
                                                  cVar70,CONCAT12(cVar69,CONCAT11(cVar68,cVar30)))))
                                                 ));
                cVar76 = (char)uVar74 + (char)uVar254 * cVar145;
                cVar77 = (char)((ulong)uVar74 >> 8) + (char)((ulong)uVar254 >> 8) * cVar147;
                cVar78 = (char)((ulong)uVar74 >> 0x10) + (char)((ulong)uVar254 >> 0x10) * cVar148;
                cVar79 = (char)((ulong)uVar74 >> 0x18) + (char)((ulong)uVar254 >> 0x18) * cVar149;
                cVar80 = (char)((ulong)uVar74 >> 0x20) + (char)((ulong)uVar254 >> 0x20) * cVar150;
                cVar81 = (char)((ulong)uVar74 >> 0x28) + (char)((ulong)uVar254 >> 0x28) * cVar151;
                cVar82 = (char)((ulong)uVar74 >> 0x30) + (char)((ulong)uVar254 >> 0x30) * cVar152;
                cVar84 = (char)((ulong)uVar74 >> 0x38) + (char)((ulong)uVar254 >> 0x38) * cVar153;
                uVar74 = CONCAT17(cVar84,CONCAT16(cVar82,CONCAT15(cVar81,CONCAT14(cVar80,CONCAT13(
                                                  cVar79,CONCAT12(cVar78,CONCAT11(cVar77,cVar76)))))
                                                 ));
                uVar218 = *(undefined8 *)((long)puVar8 + 10);
                uVar209 = *(undefined8 *)((long)puVar8 + 2);
                cVar85 = (char)uVar83 + (char)uVar173 * cVar154;
                cVar86 = (char)((ulong)uVar83 >> 8) + (char)((ulong)uVar173 >> 8) * cVar156;
                cVar87 = (char)((ulong)uVar83 >> 0x10) + (char)((ulong)uVar173 >> 0x10) * cVar157;
                cVar88 = (char)((ulong)uVar83 >> 0x18) + (char)((ulong)uVar173 >> 0x18) * cVar158;
                cVar89 = (char)((ulong)uVar83 >> 0x20) + (char)((ulong)uVar173 >> 0x20) * cVar159;
                cVar90 = (char)((ulong)uVar83 >> 0x28) + (char)((ulong)uVar173 >> 0x28) * cVar160;
                cVar91 = (char)((ulong)uVar83 >> 0x30) + (char)((ulong)uVar173 >> 0x30) * cVar161;
                cVar93 = (char)((ulong)uVar83 >> 0x38) + (char)((ulong)uVar173 >> 0x38) * cVar162;
                uVar83 = CONCAT17(cVar93,CONCAT16(cVar91,CONCAT15(cVar90,CONCAT14(cVar89,CONCAT13(
                                                  cVar88,CONCAT12(cVar87,CONCAT11(cVar86,cVar85)))))
                                                 ));
                cVar94 = (char)uVar92 + (char)uVar182 * cVar163;
                cVar95 = (char)((ulong)uVar92 >> 8) + (char)((ulong)uVar182 >> 8) * cVar165;
                cVar96 = (char)((ulong)uVar92 >> 0x10) + (char)((ulong)uVar182 >> 0x10) * cVar166;
                cVar97 = (char)((ulong)uVar92 >> 0x18) + (char)((ulong)uVar182 >> 0x18) * cVar167;
                cVar98 = (char)((ulong)uVar92 >> 0x20) + (char)((ulong)uVar182 >> 0x20) * cVar168;
                cVar99 = (char)((ulong)uVar92 >> 0x28) + (char)((ulong)uVar182 >> 0x28) * cVar169;
                cVar100 = (char)((ulong)uVar92 >> 0x30) + (char)((ulong)uVar182 >> 0x30) * cVar170;
                cVar102 = (char)((ulong)uVar92 >> 0x38) + (char)((ulong)uVar182 >> 0x38) * cVar171;
                uVar92 = CONCAT17(cVar102,CONCAT16(cVar100,CONCAT15(cVar99,CONCAT14(cVar98,CONCAT13(
                                                  cVar97,CONCAT12(cVar96,CONCAT11(cVar95,cVar94)))))
                                                  ));
                cVar31 = (char)uVar101 + (char)uVar191 * cVar32;
                cVar103 = (char)((ulong)uVar101 >> 8) + (char)((ulong)uVar191 >> 8) * cVar138;
                cVar104 = (char)((ulong)uVar101 >> 0x10) + (char)((ulong)uVar191 >> 0x10) * cVar139;
                cVar105 = (char)((ulong)uVar101 >> 0x18) + (char)((ulong)uVar191 >> 0x18) * cVar140;
                cVar106 = (char)((ulong)uVar101 >> 0x20) + (char)((ulong)uVar191 >> 0x20) * cVar141;
                cVar107 = (char)((ulong)uVar101 >> 0x28) + (char)((ulong)uVar191 >> 0x28) * cVar142;
                cVar108 = (char)((ulong)uVar101 >> 0x30) + (char)((ulong)uVar191 >> 0x30) * cVar143;
                cVar109 = (char)((ulong)uVar101 >> 0x38) + (char)((ulong)uVar191 >> 0x38) * cVar144;
                uVar101 = CONCAT17(cVar109,CONCAT16(cVar108,CONCAT15(cVar107,CONCAT14(cVar106,
                                                  CONCAT13(cVar105,CONCAT12(cVar104,CONCAT11(cVar103
                                                  ,cVar31)))))));
                cVar111 = (char)uVar110 + (char)uVar200 * cVar145;
                cVar112 = (char)((ulong)uVar110 >> 8) + (char)((ulong)uVar200 >> 8) * cVar147;
                cVar113 = (char)((ulong)uVar110 >> 0x10) + (char)((ulong)uVar200 >> 0x10) * cVar148;
                cVar114 = (char)((ulong)uVar110 >> 0x18) + (char)((ulong)uVar200 >> 0x18) * cVar149;
                cVar115 = (char)((ulong)uVar110 >> 0x20) + (char)((ulong)uVar200 >> 0x20) * cVar150;
                cVar116 = (char)((ulong)uVar110 >> 0x28) + (char)((ulong)uVar200 >> 0x28) * cVar151;
                cVar117 = (char)((ulong)uVar110 >> 0x30) + (char)((ulong)uVar200 >> 0x30) * cVar152;
                cVar118 = (char)((ulong)uVar110 >> 0x38) + (char)((ulong)uVar200 >> 0x38) * cVar153;
                uVar110 = CONCAT17(cVar118,CONCAT16(cVar117,CONCAT15(cVar116,CONCAT14(cVar115,
                                                  CONCAT13(cVar114,CONCAT12(cVar113,CONCAT11(cVar112
                                                  ,cVar111)))))));
                uVar182 = *(undefined8 *)((long)puVar8 + -5);
                uVar173 = *(undefined8 *)((long)puVar8 + -0xd);
                uVar200 = *(undefined8 *)((long)puVar8 + 0xb);
                uVar191 = *(undefined8 *)((long)puVar8 + 3);
                cVar120 = (char)uVar119 + (char)uVar209 * cVar154;
                cVar121 = (char)((ulong)uVar119 >> 8) + (char)((ulong)uVar209 >> 8) * cVar156;
                cVar122 = (char)((ulong)uVar119 >> 0x10) + (char)((ulong)uVar209 >> 0x10) * cVar157;
                cVar123 = (char)((ulong)uVar119 >> 0x18) + (char)((ulong)uVar209 >> 0x18) * cVar158;
                cVar124 = (char)((ulong)uVar119 >> 0x20) + (char)((ulong)uVar209 >> 0x20) * cVar159;
                cVar125 = (char)((ulong)uVar119 >> 0x28) + (char)((ulong)uVar209 >> 0x28) * cVar160;
                cVar126 = (char)((ulong)uVar119 >> 0x30) + (char)((ulong)uVar209 >> 0x30) * cVar161;
                cVar127 = (char)((ulong)uVar119 >> 0x38) + (char)((ulong)uVar209 >> 0x38) * cVar162;
                uVar119 = CONCAT17(cVar127,CONCAT16(cVar126,CONCAT15(cVar125,CONCAT14(cVar124,
                                                  CONCAT13(cVar123,CONCAT12(cVar122,CONCAT11(cVar121
                                                  ,cVar120)))))));
                cVar129 = (char)uVar128 + (char)uVar218 * cVar163;
                cVar130 = (char)((ulong)uVar128 >> 8) + (char)((ulong)uVar218 >> 8) * cVar165;
                cVar131 = (char)((ulong)uVar128 >> 0x10) + (char)((ulong)uVar218 >> 0x10) * cVar166;
                cVar132 = (char)((ulong)uVar128 >> 0x18) + (char)((ulong)uVar218 >> 0x18) * cVar167;
                cVar133 = (char)((ulong)uVar128 >> 0x20) + (char)((ulong)uVar218 >> 0x20) * cVar168;
                cVar134 = (char)((ulong)uVar128 >> 0x28) + (char)((ulong)uVar218 >> 0x28) * cVar169;
                cVar135 = (char)((ulong)uVar128 >> 0x30) + (char)((ulong)uVar218 >> 0x30) * cVar170;
                cVar136 = (char)((ulong)uVar128 >> 0x38) + (char)((ulong)uVar218 >> 0x38) * cVar171;
                uVar128 = CONCAT17(cVar136,CONCAT16(cVar135,CONCAT15(cVar134,CONCAT14(cVar133,
                                                  CONCAT13(cVar132,CONCAT12(cVar131,CONCAT11(cVar130
                                                  ,cVar129)))))));
                puVar8 = puVar8 + 4;
                cVar32 = (char)uVar137 + (char)uVar173 * cVar32;
                cVar138 = (char)((ulong)uVar137 >> 8) + (char)((ulong)uVar173 >> 8) * cVar138;
                cVar139 = (char)((ulong)uVar137 >> 0x10) + (char)((ulong)uVar173 >> 0x10) * cVar139;
                cVar140 = (char)((ulong)uVar137 >> 0x18) + (char)((ulong)uVar173 >> 0x18) * cVar140;
                cVar141 = (char)((ulong)uVar137 >> 0x20) + (char)((ulong)uVar173 >> 0x20) * cVar141;
                cVar142 = (char)((ulong)uVar137 >> 0x28) + (char)((ulong)uVar173 >> 0x28) * cVar142;
                cVar143 = (char)((ulong)uVar137 >> 0x30) + (char)((ulong)uVar173 >> 0x30) * cVar143;
                cVar144 = (char)((ulong)uVar137 >> 0x38) + (char)((ulong)uVar173 >> 0x38) * cVar144;
                uVar137 = CONCAT17(cVar144,CONCAT16(cVar143,CONCAT15(cVar142,CONCAT14(cVar141,
                                                  CONCAT13(cVar140,CONCAT12(cVar139,CONCAT11(cVar138
                                                  ,cVar32)))))));
                cVar145 = (char)uVar146 + (char)uVar182 * cVar145;
                cVar147 = (char)((ulong)uVar146 >> 8) + (char)((ulong)uVar182 >> 8) * cVar147;
                cVar148 = (char)((ulong)uVar146 >> 0x10) + (char)((ulong)uVar182 >> 0x10) * cVar148;
                cVar149 = (char)((ulong)uVar146 >> 0x18) + (char)((ulong)uVar182 >> 0x18) * cVar149;
                cVar150 = (char)((ulong)uVar146 >> 0x20) + (char)((ulong)uVar182 >> 0x20) * cVar150;
                cVar151 = (char)((ulong)uVar146 >> 0x28) + (char)((ulong)uVar182 >> 0x28) * cVar151;
                cVar152 = (char)((ulong)uVar146 >> 0x30) + (char)((ulong)uVar182 >> 0x30) * cVar152;
                cVar153 = (char)((ulong)uVar146 >> 0x38) + (char)((ulong)uVar182 >> 0x38) * cVar153;
                uVar146 = CONCAT17(cVar153,CONCAT16(cVar152,CONCAT15(cVar151,CONCAT14(cVar150,
                                                  CONCAT13(cVar149,CONCAT12(cVar148,CONCAT11(cVar147
                                                  ,cVar145)))))));
                cVar154 = (char)uVar155 + (char)uVar191 * cVar154;
                cVar156 = (char)((ulong)uVar155 >> 8) + (char)((ulong)uVar191 >> 8) * cVar156;
                cVar157 = (char)((ulong)uVar155 >> 0x10) + (char)((ulong)uVar191 >> 0x10) * cVar157;
                cVar158 = (char)((ulong)uVar155 >> 0x18) + (char)((ulong)uVar191 >> 0x18) * cVar158;
                cVar159 = (char)((ulong)uVar155 >> 0x20) + (char)((ulong)uVar191 >> 0x20) * cVar159;
                cVar160 = (char)((ulong)uVar155 >> 0x28) + (char)((ulong)uVar191 >> 0x28) * cVar160;
                cVar161 = (char)((ulong)uVar155 >> 0x30) + (char)((ulong)uVar191 >> 0x30) * cVar161;
                cVar162 = (char)((ulong)uVar155 >> 0x38) + (char)((ulong)uVar191 >> 0x38) * cVar162;
                uVar155 = CONCAT17(cVar162,CONCAT16(cVar161,CONCAT15(cVar160,CONCAT14(cVar159,
                                                  CONCAT13(cVar158,CONCAT12(cVar157,CONCAT11(cVar156
                                                  ,cVar154)))))));
                cVar163 = (char)uVar164 + (char)uVar200 * cVar163;
                cVar165 = (char)((ulong)uVar164 >> 8) + (char)((ulong)uVar200 >> 8) * cVar165;
                cVar166 = (char)((ulong)uVar164 >> 0x10) + (char)((ulong)uVar200 >> 0x10) * cVar166;
                cVar167 = (char)((ulong)uVar164 >> 0x18) + (char)((ulong)uVar200 >> 0x18) * cVar167;
                cVar168 = (char)((ulong)uVar164 >> 0x20) + (char)((ulong)uVar200 >> 0x20) * cVar168;
                cVar169 = (char)((ulong)uVar164 >> 0x28) + (char)((ulong)uVar200 >> 0x28) * cVar169;
                cVar170 = (char)((ulong)uVar164 >> 0x30) + (char)((ulong)uVar200 >> 0x30) * cVar170;
                cVar171 = (char)((ulong)uVar164 >> 0x38) + (char)((ulong)uVar200 >> 0x38) * cVar171;
                uVar164 = CONCAT17(cVar171,CONCAT16(cVar170,CONCAT15(cVar169,CONCAT14(cVar168,
                                                  CONCAT13(cVar167,CONCAT12(cVar166,CONCAT11(cVar165
                                                  ,cVar163)))))));
              } while (uVar20 != 0);
              cVar32 = cVar154 + cVar32 + cVar156 + cVar138 + cVar157 + cVar139 + cVar158 + cVar140
                       + cVar159 + cVar141 + cVar160 + cVar142 + cVar161 + cVar143 +
                       cVar162 + cVar144 + cVar163 + cVar145 + cVar165 + cVar147 + cVar166 + cVar148
                       + cVar167 + cVar149 + cVar168 + cVar150 + cVar169 + cVar151 +
                       cVar170 + cVar152 + cVar171 + cVar153;
              cVar31 = cVar120 + cVar31 + cVar121 + cVar103 + cVar122 + cVar104 + cVar123 + cVar105
                       + cVar124 + cVar106 + cVar125 + cVar107 + cVar126 + cVar108 +
                       cVar127 + cVar109 + cVar129 + cVar111 + cVar130 + cVar112 + cVar131 + cVar113
                       + cVar132 + cVar114 + cVar133 + cVar115 + cVar134 + cVar116 +
                       cVar135 + cVar117 + cVar136 + cVar118;
              cVar30 = cVar85 + cVar30 + cVar86 + cVar68 + cVar87 + cVar69 + cVar88 + cVar70 +
                       cVar89 + cVar71 + cVar90 + cVar72 + cVar91 + cVar73 + cVar93 + cVar75 +
                       cVar94 + cVar76 + cVar95 + cVar77 + cVar96 + cVar78 + cVar97 + cVar79 +
                       cVar98 + cVar80 + cVar99 + cVar81 + cVar100 + cVar82 + cVar102 + cVar84;
              cVar28 = cVar50 + cVar28 + cVar51 + cVar33 + cVar52 + cVar34 + cVar53 + cVar35 +
                       cVar54 + cVar36 + cVar55 + cVar37 + cVar57 + cVar39 + cVar58 + cVar40 +
                       cVar59 + cVar41 + cVar60 + cVar42 + cVar61 + cVar43 + cVar62 + cVar44 +
                       cVar63 + cVar45 + cVar64 + cVar46 + cVar66 + cVar48 + cVar67 + cVar49;
              lVar13 = lVar22 + (uVar25 & 0xffffffffffffffe0);
              if (uVar25 == (uVar25 & 0xffffffffffffffe0)) goto LAB_016ee118;
            }
          }
          pcVar16 = (char *)(*param_4 + lVar13 * lVar18);
          pcVar15 = (char *)(lVar19 + 1 + uVar26 + uVar9 * lVar13);
          do {
            cVar33 = *pcVar16;
            lVar13 = lVar13 + 1;
            pcVar16 = pcVar16 + lVar18;
            cVar28 = cVar28 + pcVar15[-1] * cVar33;
            cVar30 = cVar30 + *pcVar15 * cVar33;
            cVar31 = cVar31 + pcVar15[1] * cVar33;
            cVar32 = cVar32 + pcVar15[2] * cVar33;
            pcVar15 = pcVar15 + uVar9;
          } while (lVar13 < lVar3);
        }
        else {
          cVar32 = '\0';
          cVar31 = '\0';
          cVar30 = '\0';
          cVar28 = '\0';
        }
LAB_016ee118:
        pcVar15 = (char *)(param_5 + uVar26);
        uVar26 = uVar26 | 4;
        *pcVar15 = *pcVar15 + cVar28 * param_7;
        pcVar15[1] = pcVar15[1] + cVar30 * param_7;
        pcVar15[2] = pcVar15[2] + cVar31 * param_7;
        pcVar15[3] = pcVar15[3] + cVar32 * param_7;
      }
      if ((long)uVar26 < (long)(param_1 - 2)) {
        if (lVar22 < lVar3) {
          lVar18 = param_4[1];
          cVar28 = '\0';
          lVar13 = lVar22;
          if ((uVar25 < 0x20) || (lVar18 != 1)) {
            cVar30 = '\0';
            cVar31 = '\0';
          }
          else {
            cVar30 = '\0';
            cVar31 = '\0';
            if (uVar9 == 1) {
              puVar8 = (undefined8 *)(lVar27 + uVar26);
              uVar29 = 0;
              uVar38 = 0;
              uVar47 = 0;
              uVar56 = 0;
              uVar65 = 0;
              uVar74 = 0;
              uVar83 = 0;
              uVar92 = 0;
              uVar101 = 0;
              uVar110 = 0;
              puVar17 = (undefined8 *)(*param_4 + lVar22 + 0x10);
              uVar119 = 0;
              uVar128 = 0;
              uVar20 = uVar11;
              do {
                uVar146 = puVar17[-1];
                uVar137 = puVar17[-2];
                uVar182 = puVar17[1];
                uVar173 = *puVar17;
                uVar164 = *(undefined8 *)((long)puVar8 + -10);
                uVar155 = *(undefined8 *)((long)puVar8 + -0x12);
                uVar200 = *(undefined8 *)((long)puVar8 + 6);
                uVar191 = *(undefined8 *)((long)puVar8 + -2);
                uVar218 = *(undefined8 *)((long)puVar8 + -9);
                uVar209 = *(undefined8 *)((long)puVar8 + -0x11);
                uVar20 = uVar20 - 0x20;
                cVar31 = (char)uVar137;
                cVar102 = (char)((ulong)uVar137 >> 8);
                cVar103 = (char)((ulong)uVar137 >> 0x10);
                cVar104 = (char)((ulong)uVar137 >> 0x18);
                cVar105 = (char)((ulong)uVar137 >> 0x20);
                cVar106 = (char)((ulong)uVar137 >> 0x28);
                cVar107 = (char)((ulong)uVar137 >> 0x30);
                cVar108 = (char)((ulong)uVar137 >> 0x38);
                cVar109 = (char)uVar146;
                cVar111 = (char)((ulong)uVar146 >> 8);
                cVar112 = (char)((ulong)uVar146 >> 0x10);
                cVar113 = (char)((ulong)uVar146 >> 0x18);
                cVar114 = (char)((ulong)uVar146 >> 0x20);
                cVar115 = (char)((ulong)uVar146 >> 0x28);
                cVar116 = (char)((ulong)uVar146 >> 0x30);
                cVar117 = (char)((ulong)uVar146 >> 0x38);
                cVar28 = (char)uVar29 + (char)uVar155 * cVar31;
                cVar32 = (char)((ulong)uVar29 >> 8) + (char)((ulong)uVar155 >> 8) * cVar102;
                cVar33 = (char)((ulong)uVar29 >> 0x10) + (char)((ulong)uVar155 >> 0x10) * cVar103;
                cVar34 = (char)((ulong)uVar29 >> 0x18) + (char)((ulong)uVar155 >> 0x18) * cVar104;
                cVar35 = (char)((ulong)uVar29 >> 0x20) + (char)((ulong)uVar155 >> 0x20) * cVar105;
                cVar36 = (char)((ulong)uVar29 >> 0x28) + (char)((ulong)uVar155 >> 0x28) * cVar106;
                cVar37 = (char)((ulong)uVar29 >> 0x30) + (char)((ulong)uVar155 >> 0x30) * cVar107;
                cVar39 = (char)((ulong)uVar29 >> 0x38) + (char)((ulong)uVar155 >> 0x38) * cVar108;
                uVar29 = CONCAT17(cVar39,CONCAT16(cVar37,CONCAT15(cVar36,CONCAT14(cVar35,CONCAT13(
                                                  cVar34,CONCAT12(cVar33,CONCAT11(cVar32,cVar28)))))
                                                 ));
                cVar40 = (char)uVar38 + (char)uVar164 * cVar109;
                cVar41 = (char)((ulong)uVar38 >> 8) + (char)((ulong)uVar164 >> 8) * cVar111;
                cVar42 = (char)((ulong)uVar38 >> 0x10) + (char)((ulong)uVar164 >> 0x10) * cVar112;
                cVar43 = (char)((ulong)uVar38 >> 0x18) + (char)((ulong)uVar164 >> 0x18) * cVar113;
                cVar44 = (char)((ulong)uVar38 >> 0x20) + (char)((ulong)uVar164 >> 0x20) * cVar114;
                cVar45 = (char)((ulong)uVar38 >> 0x28) + (char)((ulong)uVar164 >> 0x28) * cVar115;
                cVar46 = (char)((ulong)uVar38 >> 0x30) + (char)((ulong)uVar164 >> 0x30) * cVar116;
                cVar48 = (char)((ulong)uVar38 >> 0x38) + (char)((ulong)uVar164 >> 0x38) * cVar117;
                uVar38 = CONCAT17(cVar48,CONCAT16(cVar46,CONCAT15(cVar45,CONCAT14(cVar44,CONCAT13(
                                                  cVar43,CONCAT12(cVar42,CONCAT11(cVar41,cVar40)))))
                                                 ));
                uVar146 = *(undefined8 *)((long)puVar8 + 7);
                uVar137 = *(undefined8 *)((long)puVar8 + -1);
                cVar118 = (char)uVar173;
                cVar120 = (char)((ulong)uVar173 >> 8);
                cVar121 = (char)((ulong)uVar173 >> 0x10);
                cVar122 = (char)((ulong)uVar173 >> 0x18);
                cVar123 = (char)((ulong)uVar173 >> 0x20);
                cVar124 = (char)((ulong)uVar173 >> 0x28);
                cVar125 = (char)((ulong)uVar173 >> 0x30);
                cVar126 = (char)((ulong)uVar173 >> 0x38);
                cVar127 = (char)uVar182;
                cVar129 = (char)((ulong)uVar182 >> 8);
                cVar130 = (char)((ulong)uVar182 >> 0x10);
                cVar131 = (char)((ulong)uVar182 >> 0x18);
                cVar132 = (char)((ulong)uVar182 >> 0x20);
                cVar133 = (char)((ulong)uVar182 >> 0x28);
                cVar134 = (char)((ulong)uVar182 >> 0x30);
                cVar135 = (char)((ulong)uVar182 >> 0x38);
                cVar49 = (char)uVar47 + (char)uVar191 * cVar118;
                cVar50 = (char)((ulong)uVar47 >> 8) + (char)((ulong)uVar191 >> 8) * cVar120;
                cVar51 = (char)((ulong)uVar47 >> 0x10) + (char)((ulong)uVar191 >> 0x10) * cVar121;
                cVar52 = (char)((ulong)uVar47 >> 0x18) + (char)((ulong)uVar191 >> 0x18) * cVar122;
                cVar53 = (char)((ulong)uVar47 >> 0x20) + (char)((ulong)uVar191 >> 0x20) * cVar123;
                cVar54 = (char)((ulong)uVar47 >> 0x28) + (char)((ulong)uVar191 >> 0x28) * cVar124;
                cVar55 = (char)((ulong)uVar47 >> 0x30) + (char)((ulong)uVar191 >> 0x30) * cVar125;
                cVar57 = (char)((ulong)uVar47 >> 0x38) + (char)((ulong)uVar191 >> 0x38) * cVar126;
                uVar47 = CONCAT17(cVar57,CONCAT16(cVar55,CONCAT15(cVar54,CONCAT14(cVar53,CONCAT13(
                                                  cVar52,CONCAT12(cVar51,CONCAT11(cVar50,cVar49)))))
                                                 ));
                cVar58 = (char)uVar56 + (char)uVar200 * cVar127;
                cVar59 = (char)((ulong)uVar56 >> 8) + (char)((ulong)uVar200 >> 8) * cVar129;
                cVar60 = (char)((ulong)uVar56 >> 0x10) + (char)((ulong)uVar200 >> 0x10) * cVar130;
                cVar61 = (char)((ulong)uVar56 >> 0x18) + (char)((ulong)uVar200 >> 0x18) * cVar131;
                cVar62 = (char)((ulong)uVar56 >> 0x20) + (char)((ulong)uVar200 >> 0x20) * cVar132;
                cVar63 = (char)((ulong)uVar56 >> 0x28) + (char)((ulong)uVar200 >> 0x28) * cVar133;
                cVar64 = (char)((ulong)uVar56 >> 0x30) + (char)((ulong)uVar200 >> 0x30) * cVar134;
                cVar66 = (char)((ulong)uVar56 >> 0x38) + (char)((ulong)uVar200 >> 0x38) * cVar135;
                uVar56 = CONCAT17(cVar66,CONCAT16(cVar64,CONCAT15(cVar63,CONCAT14(cVar62,CONCAT13(
                                                  cVar61,CONCAT12(cVar60,CONCAT11(cVar59,cVar58)))))
                                                 ));
                cVar30 = (char)uVar65 + (char)uVar209 * cVar31;
                cVar67 = (char)((ulong)uVar65 >> 8) + (char)((ulong)uVar209 >> 8) * cVar102;
                cVar68 = (char)((ulong)uVar65 >> 0x10) + (char)((ulong)uVar209 >> 0x10) * cVar103;
                cVar69 = (char)((ulong)uVar65 >> 0x18) + (char)((ulong)uVar209 >> 0x18) * cVar104;
                cVar70 = (char)((ulong)uVar65 >> 0x20) + (char)((ulong)uVar209 >> 0x20) * cVar105;
                cVar71 = (char)((ulong)uVar65 >> 0x28) + (char)((ulong)uVar209 >> 0x28) * cVar106;
                cVar72 = (char)((ulong)uVar65 >> 0x30) + (char)((ulong)uVar209 >> 0x30) * cVar107;
                cVar73 = (char)((ulong)uVar65 >> 0x38) + (char)((ulong)uVar209 >> 0x38) * cVar108;
                uVar65 = CONCAT17(cVar73,CONCAT16(cVar72,CONCAT15(cVar71,CONCAT14(cVar70,CONCAT13(
                                                  cVar69,CONCAT12(cVar68,CONCAT11(cVar67,cVar30)))))
                                                 ));
                cVar75 = (char)uVar74 + (char)uVar218 * cVar109;
                cVar76 = (char)((ulong)uVar74 >> 8) + (char)((ulong)uVar218 >> 8) * cVar111;
                cVar77 = (char)((ulong)uVar74 >> 0x10) + (char)((ulong)uVar218 >> 0x10) * cVar112;
                cVar78 = (char)((ulong)uVar74 >> 0x18) + (char)((ulong)uVar218 >> 0x18) * cVar113;
                cVar79 = (char)((ulong)uVar74 >> 0x20) + (char)((ulong)uVar218 >> 0x20) * cVar114;
                cVar80 = (char)((ulong)uVar74 >> 0x28) + (char)((ulong)uVar218 >> 0x28) * cVar115;
                cVar81 = (char)((ulong)uVar74 >> 0x30) + (char)((ulong)uVar218 >> 0x30) * cVar116;
                cVar82 = (char)((ulong)uVar74 >> 0x38) + (char)((ulong)uVar218 >> 0x38) * cVar117;
                uVar74 = CONCAT17(cVar82,CONCAT16(cVar81,CONCAT15(cVar80,CONCAT14(cVar79,CONCAT13(
                                                  cVar78,CONCAT12(cVar77,CONCAT11(cVar76,cVar75)))))
                                                 ));
                puVar17 = puVar17 + 4;
                cVar84 = (char)uVar83 + (char)uVar137 * cVar118;
                cVar85 = (char)((ulong)uVar83 >> 8) + (char)((ulong)uVar137 >> 8) * cVar120;
                cVar86 = (char)((ulong)uVar83 >> 0x10) + (char)((ulong)uVar137 >> 0x10) * cVar121;
                cVar87 = (char)((ulong)uVar83 >> 0x18) + (char)((ulong)uVar137 >> 0x18) * cVar122;
                cVar88 = (char)((ulong)uVar83 >> 0x20) + (char)((ulong)uVar137 >> 0x20) * cVar123;
                cVar89 = (char)((ulong)uVar83 >> 0x28) + (char)((ulong)uVar137 >> 0x28) * cVar124;
                cVar90 = (char)((ulong)uVar83 >> 0x30) + (char)((ulong)uVar137 >> 0x30) * cVar125;
                cVar91 = (char)((ulong)uVar83 >> 0x38) + (char)((ulong)uVar137 >> 0x38) * cVar126;
                uVar83 = CONCAT17(cVar91,CONCAT16(cVar90,CONCAT15(cVar89,CONCAT14(cVar88,CONCAT13(
                                                  cVar87,CONCAT12(cVar86,CONCAT11(cVar85,cVar84)))))
                                                 ));
                cVar93 = (char)uVar92 + (char)uVar146 * cVar127;
                cVar94 = (char)((ulong)uVar92 >> 8) + (char)((ulong)uVar146 >> 8) * cVar129;
                cVar95 = (char)((ulong)uVar92 >> 0x10) + (char)((ulong)uVar146 >> 0x10) * cVar130;
                cVar96 = (char)((ulong)uVar92 >> 0x18) + (char)((ulong)uVar146 >> 0x18) * cVar131;
                cVar97 = (char)((ulong)uVar92 >> 0x20) + (char)((ulong)uVar146 >> 0x20) * cVar132;
                cVar98 = (char)((ulong)uVar92 >> 0x28) + (char)((ulong)uVar146 >> 0x28) * cVar133;
                cVar99 = (char)((ulong)uVar92 >> 0x30) + (char)((ulong)uVar146 >> 0x30) * cVar134;
                cVar100 = (char)((ulong)uVar92 >> 0x38) + (char)((ulong)uVar146 >> 0x38) * cVar135;
                uVar92 = CONCAT17(cVar100,CONCAT16(cVar99,CONCAT15(cVar98,CONCAT14(cVar97,CONCAT13(
                                                  cVar96,CONCAT12(cVar95,CONCAT11(cVar94,cVar93)))))
                                                  ));
                uVar164 = puVar8[-1];
                uVar155 = puVar8[-2];
                uVar146 = puVar8[1];
                uVar137 = *puVar8;
                puVar8 = puVar8 + 4;
                cVar31 = (char)uVar101 + (char)uVar155 * cVar31;
                cVar102 = (char)((ulong)uVar101 >> 8) + (char)((ulong)uVar155 >> 8) * cVar102;
                cVar103 = (char)((ulong)uVar101 >> 0x10) + (char)((ulong)uVar155 >> 0x10) * cVar103;
                cVar104 = (char)((ulong)uVar101 >> 0x18) + (char)((ulong)uVar155 >> 0x18) * cVar104;
                cVar105 = (char)((ulong)uVar101 >> 0x20) + (char)((ulong)uVar155 >> 0x20) * cVar105;
                cVar106 = (char)((ulong)uVar101 >> 0x28) + (char)((ulong)uVar155 >> 0x28) * cVar106;
                cVar107 = (char)((ulong)uVar101 >> 0x30) + (char)((ulong)uVar155 >> 0x30) * cVar107;
                cVar108 = (char)((ulong)uVar101 >> 0x38) + (char)((ulong)uVar155 >> 0x38) * cVar108;
                uVar101 = CONCAT17(cVar108,CONCAT16(cVar107,CONCAT15(cVar106,CONCAT14(cVar105,
                                                  CONCAT13(cVar104,CONCAT12(cVar103,CONCAT11(cVar102
                                                  ,cVar31)))))));
                cVar109 = (char)uVar110 + (char)uVar164 * cVar109;
                cVar111 = (char)((ulong)uVar110 >> 8) + (char)((ulong)uVar164 >> 8) * cVar111;
                cVar112 = (char)((ulong)uVar110 >> 0x10) + (char)((ulong)uVar164 >> 0x10) * cVar112;
                cVar113 = (char)((ulong)uVar110 >> 0x18) + (char)((ulong)uVar164 >> 0x18) * cVar113;
                cVar114 = (char)((ulong)uVar110 >> 0x20) + (char)((ulong)uVar164 >> 0x20) * cVar114;
                cVar115 = (char)((ulong)uVar110 >> 0x28) + (char)((ulong)uVar164 >> 0x28) * cVar115;
                cVar116 = (char)((ulong)uVar110 >> 0x30) + (char)((ulong)uVar164 >> 0x30) * cVar116;
                cVar117 = (char)((ulong)uVar110 >> 0x38) + (char)((ulong)uVar164 >> 0x38) * cVar117;
                uVar110 = CONCAT17(cVar117,CONCAT16(cVar116,CONCAT15(cVar115,CONCAT14(cVar114,
                                                  CONCAT13(cVar113,CONCAT12(cVar112,CONCAT11(cVar111
                                                  ,cVar109)))))));
                cVar118 = (char)uVar119 + (char)uVar137 * cVar118;
                cVar120 = (char)((ulong)uVar119 >> 8) + (char)((ulong)uVar137 >> 8) * cVar120;
                cVar121 = (char)((ulong)uVar119 >> 0x10) + (char)((ulong)uVar137 >> 0x10) * cVar121;
                cVar122 = (char)((ulong)uVar119 >> 0x18) + (char)((ulong)uVar137 >> 0x18) * cVar122;
                cVar123 = (char)((ulong)uVar119 >> 0x20) + (char)((ulong)uVar137 >> 0x20) * cVar123;
                cVar124 = (char)((ulong)uVar119 >> 0x28) + (char)((ulong)uVar137 >> 0x28) * cVar124;
                cVar125 = (char)((ulong)uVar119 >> 0x30) + (char)((ulong)uVar137 >> 0x30) * cVar125;
                cVar126 = (char)((ulong)uVar119 >> 0x38) + (char)((ulong)uVar137 >> 0x38) * cVar126;
                uVar119 = CONCAT17(cVar126,CONCAT16(cVar125,CONCAT15(cVar124,CONCAT14(cVar123,
                                                  CONCAT13(cVar122,CONCAT12(cVar121,CONCAT11(cVar120
                                                  ,cVar118)))))));
                cVar127 = (char)uVar128 + (char)uVar146 * cVar127;
                cVar129 = (char)((ulong)uVar128 >> 8) + (char)((ulong)uVar146 >> 8) * cVar129;
                cVar130 = (char)((ulong)uVar128 >> 0x10) + (char)((ulong)uVar146 >> 0x10) * cVar130;
                cVar131 = (char)((ulong)uVar128 >> 0x18) + (char)((ulong)uVar146 >> 0x18) * cVar131;
                cVar132 = (char)((ulong)uVar128 >> 0x20) + (char)((ulong)uVar146 >> 0x20) * cVar132;
                cVar133 = (char)((ulong)uVar128 >> 0x28) + (char)((ulong)uVar146 >> 0x28) * cVar133;
                cVar134 = (char)((ulong)uVar128 >> 0x30) + (char)((ulong)uVar146 >> 0x30) * cVar134;
                cVar135 = (char)((ulong)uVar128 >> 0x38) + (char)((ulong)uVar146 >> 0x38) * cVar135;
                uVar128 = CONCAT17(cVar135,CONCAT16(cVar134,CONCAT15(cVar133,CONCAT14(cVar132,
                                                  CONCAT13(cVar131,CONCAT12(cVar130,CONCAT11(cVar129
                                                  ,cVar127)))))));
              } while (uVar20 != 0);
              cVar31 = cVar118 + cVar31 + cVar120 + cVar102 + cVar121 + cVar103 + cVar122 + cVar104
                       + cVar123 + cVar105 + cVar124 + cVar106 + cVar125 + cVar107 +
                       cVar126 + cVar108 + cVar127 + cVar109 + cVar129 + cVar111 + cVar130 + cVar112
                       + cVar131 + cVar113 + cVar132 + cVar114 + cVar133 + cVar115 +
                       cVar134 + cVar116 + cVar135 + cVar117;
              cVar30 = cVar84 + cVar30 + cVar85 + cVar67 + cVar86 + cVar68 + cVar87 + cVar69 +
                       cVar88 + cVar70 + cVar89 + cVar71 + cVar90 + cVar72 + cVar91 + cVar73 +
                       cVar93 + cVar75 + cVar94 + cVar76 + cVar95 + cVar77 + cVar96 + cVar78 +
                       cVar97 + cVar79 + cVar98 + cVar80 + cVar99 + cVar81 + cVar100 + cVar82;
              cVar28 = cVar49 + cVar28 + cVar50 + cVar32 + cVar51 + cVar33 + cVar52 + cVar34 +
                       cVar53 + cVar35 + cVar54 + cVar36 + cVar55 + cVar37 + cVar57 + cVar39 +
                       cVar58 + cVar40 + cVar59 + cVar41 + cVar60 + cVar42 + cVar61 + cVar43 +
                       cVar62 + cVar44 + cVar63 + cVar45 + cVar64 + cVar46 + cVar66 + cVar48;
              lVar13 = lVar22 + (uVar25 & 0xffffffffffffffe0);
              if (uVar25 == (uVar25 & 0xffffffffffffffe0)) goto LAB_016ee27c;
            }
          }
          pcVar16 = (char *)(*param_4 + lVar13 * lVar18);
          pcVar15 = (char *)(lVar19 + 2 + uVar26 + uVar9 * lVar13);
          do {
            cVar32 = *pcVar16;
            pcVar2 = pcVar15 + -2;
            pcVar1 = pcVar15 + -1;
            cVar33 = *pcVar15;
            lVar13 = lVar13 + 1;
            pcVar15 = pcVar15 + uVar9;
            cVar28 = cVar28 + *pcVar2 * cVar32;
            cVar30 = cVar30 + *pcVar1 * cVar32;
            cVar31 = cVar31 + cVar33 * cVar32;
            pcVar16 = pcVar16 + lVar18;
          } while (lVar13 < lVar3);
        }
        else {
          cVar31 = '\0';
          cVar30 = '\0';
          cVar28 = '\0';
        }
LAB_016ee27c:
        pcVar15 = (char *)(param_5 + uVar26);
        uVar26 = uVar26 + 3;
        *pcVar15 = *pcVar15 + cVar28 * param_7;
        pcVar15[1] = pcVar15[1] + cVar30 * param_7;
        pcVar15[2] = pcVar15[2] + cVar31 * param_7;
      }
      if ((long)uVar26 < (long)(param_1 - 1)) {
        if (lVar22 < lVar3) {
          lVar18 = param_4[1];
          cVar30 = '\0';
          lVar13 = lVar22;
          if ((uVar25 < 0x20) || (lVar18 != 1)) {
            cVar28 = '\0';
          }
          else {
            cVar28 = '\0';
            if (uVar9 == 1) {
              puVar8 = (undefined8 *)(lVar21 + uVar26);
              uVar29 = 0;
              uVar38 = 0;
              uVar47 = 0;
              uVar56 = 0;
              uVar65 = 0;
              uVar74 = 0;
              puVar17 = (undefined8 *)(*param_4 + lVar22 + 0x10);
              uVar83 = 0;
              uVar92 = 0;
              uVar20 = uVar11;
              do {
                uVar110 = puVar17[-1];
                uVar101 = puVar17[-2];
                uVar128 = puVar17[1];
                uVar119 = *puVar17;
                uVar146 = *(undefined8 *)((long)puVar8 + -9);
                uVar137 = *(undefined8 *)((long)puVar8 + -0x11);
                uVar164 = *(undefined8 *)((long)puVar8 + 7);
                uVar155 = *(undefined8 *)((long)puVar8 + -1);
                uVar182 = puVar8[-1];
                uVar173 = puVar8[-2];
                uVar200 = puVar8[1];
                uVar191 = *puVar8;
                uVar20 = uVar20 - 0x20;
                puVar17 = puVar17 + 4;
                cVar31 = (char)((ulong)uVar101 >> 8);
                cVar32 = (char)((ulong)uVar101 >> 0x10);
                cVar33 = (char)((ulong)uVar101 >> 0x18);
                cVar34 = (char)((ulong)uVar101 >> 0x20);
                cVar35 = (char)((ulong)uVar101 >> 0x28);
                cVar36 = (char)((ulong)uVar101 >> 0x30);
                cVar37 = (char)((ulong)uVar101 >> 0x38);
                cVar40 = (char)((ulong)uVar110 >> 8);
                cVar41 = (char)((ulong)uVar110 >> 0x10);
                cVar42 = (char)((ulong)uVar110 >> 0x18);
                cVar43 = (char)((ulong)uVar110 >> 0x20);
                cVar44 = (char)((ulong)uVar110 >> 0x28);
                cVar45 = (char)((ulong)uVar110 >> 0x30);
                cVar46 = (char)((ulong)uVar110 >> 0x38);
                cVar28 = (char)uVar65 + (char)uVar137 * (char)uVar101;
                cVar66 = (char)((ulong)uVar65 >> 8) + (char)((ulong)uVar137 >> 8) * cVar31;
                cVar67 = (char)((ulong)uVar65 >> 0x10) + (char)((ulong)uVar137 >> 0x10) * cVar32;
                cVar68 = (char)((ulong)uVar65 >> 0x18) + (char)((ulong)uVar137 >> 0x18) * cVar33;
                cVar69 = (char)((ulong)uVar65 >> 0x20) + (char)((ulong)uVar137 >> 0x20) * cVar34;
                cVar70 = (char)((ulong)uVar65 >> 0x28) + (char)((ulong)uVar137 >> 0x28) * cVar35;
                cVar71 = (char)((ulong)uVar65 >> 0x30) + (char)((ulong)uVar137 >> 0x30) * cVar36;
                cVar72 = (char)((ulong)uVar65 >> 0x38) + (char)((ulong)uVar137 >> 0x38) * cVar37;
                uVar65 = CONCAT17(cVar72,CONCAT16(cVar71,CONCAT15(cVar70,CONCAT14(cVar69,CONCAT13(
                                                  cVar68,CONCAT12(cVar67,CONCAT11(cVar66,cVar28)))))
                                                 ));
                cVar73 = (char)uVar74 + (char)uVar146 * (char)uVar110;
                cVar75 = (char)((ulong)uVar74 >> 8) + (char)((ulong)uVar146 >> 8) * cVar40;
                cVar76 = (char)((ulong)uVar74 >> 0x10) + (char)((ulong)uVar146 >> 0x10) * cVar41;
                cVar77 = (char)((ulong)uVar74 >> 0x18) + (char)((ulong)uVar146 >> 0x18) * cVar42;
                cVar78 = (char)((ulong)uVar74 >> 0x20) + (char)((ulong)uVar146 >> 0x20) * cVar43;
                cVar79 = (char)((ulong)uVar74 >> 0x28) + (char)((ulong)uVar146 >> 0x28) * cVar44;
                cVar80 = (char)((ulong)uVar74 >> 0x30) + (char)((ulong)uVar146 >> 0x30) * cVar45;
                cVar81 = (char)((ulong)uVar74 >> 0x38) + (char)((ulong)uVar146 >> 0x38) * cVar46;
                uVar74 = CONCAT17(cVar81,CONCAT16(cVar80,CONCAT15(cVar79,CONCAT14(cVar78,CONCAT13(
                                                  cVar77,CONCAT12(cVar76,CONCAT11(cVar75,cVar73)))))
                                                 ));
                cVar49 = (char)((ulong)uVar119 >> 8);
                cVar50 = (char)((ulong)uVar119 >> 0x10);
                cVar51 = (char)((ulong)uVar119 >> 0x18);
                cVar52 = (char)((ulong)uVar119 >> 0x20);
                cVar53 = (char)((ulong)uVar119 >> 0x28);
                cVar54 = (char)((ulong)uVar119 >> 0x30);
                cVar55 = (char)((ulong)uVar119 >> 0x38);
                cVar58 = (char)((ulong)uVar128 >> 8);
                cVar59 = (char)((ulong)uVar128 >> 0x10);
                cVar60 = (char)((ulong)uVar128 >> 0x18);
                cVar61 = (char)((ulong)uVar128 >> 0x20);
                cVar62 = (char)((ulong)uVar128 >> 0x28);
                cVar63 = (char)((ulong)uVar128 >> 0x30);
                cVar64 = (char)((ulong)uVar128 >> 0x38);
                cVar82 = (char)uVar83 + (char)uVar155 * (char)uVar119;
                cVar84 = (char)((ulong)uVar83 >> 8) + (char)((ulong)uVar155 >> 8) * cVar49;
                cVar85 = (char)((ulong)uVar83 >> 0x10) + (char)((ulong)uVar155 >> 0x10) * cVar50;
                cVar86 = (char)((ulong)uVar83 >> 0x18) + (char)((ulong)uVar155 >> 0x18) * cVar51;
                cVar87 = (char)((ulong)uVar83 >> 0x20) + (char)((ulong)uVar155 >> 0x20) * cVar52;
                cVar88 = (char)((ulong)uVar83 >> 0x28) + (char)((ulong)uVar155 >> 0x28) * cVar53;
                cVar89 = (char)((ulong)uVar83 >> 0x30) + (char)((ulong)uVar155 >> 0x30) * cVar54;
                cVar90 = (char)((ulong)uVar83 >> 0x38) + (char)((ulong)uVar155 >> 0x38) * cVar55;
                uVar83 = CONCAT17(cVar90,CONCAT16(cVar89,CONCAT15(cVar88,CONCAT14(cVar87,CONCAT13(
                                                  cVar86,CONCAT12(cVar85,CONCAT11(cVar84,cVar82)))))
                                                 ));
                cVar91 = (char)uVar92 + (char)uVar164 * (char)uVar128;
                cVar93 = (char)((ulong)uVar92 >> 8) + (char)((ulong)uVar164 >> 8) * cVar58;
                cVar94 = (char)((ulong)uVar92 >> 0x10) + (char)((ulong)uVar164 >> 0x10) * cVar59;
                cVar95 = (char)((ulong)uVar92 >> 0x18) + (char)((ulong)uVar164 >> 0x18) * cVar60;
                cVar96 = (char)((ulong)uVar92 >> 0x20) + (char)((ulong)uVar164 >> 0x20) * cVar61;
                cVar97 = (char)((ulong)uVar92 >> 0x28) + (char)((ulong)uVar164 >> 0x28) * cVar62;
                cVar98 = (char)((ulong)uVar92 >> 0x30) + (char)((ulong)uVar164 >> 0x30) * cVar63;
                cVar99 = (char)((ulong)uVar92 >> 0x38) + (char)((ulong)uVar164 >> 0x38) * cVar64;
                uVar92 = CONCAT17(cVar99,CONCAT16(cVar98,CONCAT15(cVar97,CONCAT14(cVar96,CONCAT13(
                                                  cVar95,CONCAT12(cVar94,CONCAT11(cVar93,cVar91)))))
                                                 ));
                cVar30 = (char)uVar29 + (char)uVar173 * (char)uVar101;
                cVar31 = (char)((ulong)uVar29 >> 8) + (char)((ulong)uVar173 >> 8) * cVar31;
                cVar32 = (char)((ulong)uVar29 >> 0x10) + (char)((ulong)uVar173 >> 0x10) * cVar32;
                cVar33 = (char)((ulong)uVar29 >> 0x18) + (char)((ulong)uVar173 >> 0x18) * cVar33;
                cVar34 = (char)((ulong)uVar29 >> 0x20) + (char)((ulong)uVar173 >> 0x20) * cVar34;
                cVar35 = (char)((ulong)uVar29 >> 0x28) + (char)((ulong)uVar173 >> 0x28) * cVar35;
                cVar36 = (char)((ulong)uVar29 >> 0x30) + (char)((ulong)uVar173 >> 0x30) * cVar36;
                cVar37 = (char)((ulong)uVar29 >> 0x38) + (char)((ulong)uVar173 >> 0x38) * cVar37;
                uVar29 = CONCAT17(cVar37,CONCAT16(cVar36,CONCAT15(cVar35,CONCAT14(cVar34,CONCAT13(
                                                  cVar33,CONCAT12(cVar32,CONCAT11(cVar31,cVar30)))))
                                                 ));
                cVar39 = (char)uVar38 + (char)uVar182 * (char)uVar110;
                cVar40 = (char)((ulong)uVar38 >> 8) + (char)((ulong)uVar182 >> 8) * cVar40;
                cVar41 = (char)((ulong)uVar38 >> 0x10) + (char)((ulong)uVar182 >> 0x10) * cVar41;
                cVar42 = (char)((ulong)uVar38 >> 0x18) + (char)((ulong)uVar182 >> 0x18) * cVar42;
                cVar43 = (char)((ulong)uVar38 >> 0x20) + (char)((ulong)uVar182 >> 0x20) * cVar43;
                cVar44 = (char)((ulong)uVar38 >> 0x28) + (char)((ulong)uVar182 >> 0x28) * cVar44;
                cVar45 = (char)((ulong)uVar38 >> 0x30) + (char)((ulong)uVar182 >> 0x30) * cVar45;
                cVar46 = (char)((ulong)uVar38 >> 0x38) + (char)((ulong)uVar182 >> 0x38) * cVar46;
                uVar38 = CONCAT17(cVar46,CONCAT16(cVar45,CONCAT15(cVar44,CONCAT14(cVar43,CONCAT13(
                                                  cVar42,CONCAT12(cVar41,CONCAT11(cVar40,cVar39)))))
                                                 ));
                cVar48 = (char)uVar47 + (char)uVar191 * (char)uVar119;
                cVar49 = (char)((ulong)uVar47 >> 8) + (char)((ulong)uVar191 >> 8) * cVar49;
                cVar50 = (char)((ulong)uVar47 >> 0x10) + (char)((ulong)uVar191 >> 0x10) * cVar50;
                cVar51 = (char)((ulong)uVar47 >> 0x18) + (char)((ulong)uVar191 >> 0x18) * cVar51;
                cVar52 = (char)((ulong)uVar47 >> 0x20) + (char)((ulong)uVar191 >> 0x20) * cVar52;
                cVar53 = (char)((ulong)uVar47 >> 0x28) + (char)((ulong)uVar191 >> 0x28) * cVar53;
                cVar54 = (char)((ulong)uVar47 >> 0x30) + (char)((ulong)uVar191 >> 0x30) * cVar54;
                cVar55 = (char)((ulong)uVar47 >> 0x38) + (char)((ulong)uVar191 >> 0x38) * cVar55;
                uVar47 = CONCAT17(cVar55,CONCAT16(cVar54,CONCAT15(cVar53,CONCAT14(cVar52,CONCAT13(
                                                  cVar51,CONCAT12(cVar50,CONCAT11(cVar49,cVar48)))))
                                                 ));
                cVar57 = (char)uVar56 + (char)uVar200 * (char)uVar128;
                cVar58 = (char)((ulong)uVar56 >> 8) + (char)((ulong)uVar200 >> 8) * cVar58;
                cVar59 = (char)((ulong)uVar56 >> 0x10) + (char)((ulong)uVar200 >> 0x10) * cVar59;
                cVar60 = (char)((ulong)uVar56 >> 0x18) + (char)((ulong)uVar200 >> 0x18) * cVar60;
                cVar61 = (char)((ulong)uVar56 >> 0x20) + (char)((ulong)uVar200 >> 0x20) * cVar61;
                cVar62 = (char)((ulong)uVar56 >> 0x28) + (char)((ulong)uVar200 >> 0x28) * cVar62;
                cVar63 = (char)((ulong)uVar56 >> 0x30) + (char)((ulong)uVar200 >> 0x30) * cVar63;
                cVar64 = (char)((ulong)uVar56 >> 0x38) + (char)((ulong)uVar200 >> 0x38) * cVar64;
                uVar56 = CONCAT17(cVar64,CONCAT16(cVar63,CONCAT15(cVar62,CONCAT14(cVar61,CONCAT13(
                                                  cVar60,CONCAT12(cVar59,CONCAT11(cVar58,cVar57)))))
                                                 ));
                puVar8 = puVar8 + 4;
              } while (uVar20 != 0);
              cVar28 = cVar82 + cVar28 + cVar84 + cVar66 + cVar85 + cVar67 + cVar86 + cVar68 +
                       cVar87 + cVar69 + cVar88 + cVar70 + cVar89 + cVar71 + cVar90 + cVar72 +
                       cVar91 + cVar73 + cVar93 + cVar75 + cVar94 + cVar76 + cVar95 + cVar77 +
                       cVar96 + cVar78 + cVar97 + cVar79 + cVar98 + cVar80 + cVar99 + cVar81;
              cVar30 = cVar48 + cVar30 + cVar49 + cVar31 + cVar50 + cVar32 + cVar51 + cVar33 +
                       cVar52 + cVar34 + cVar53 + cVar35 + cVar54 + cVar36 + cVar55 + cVar37 +
                       cVar57 + cVar39 + cVar58 + cVar40 + cVar59 + cVar41 + cVar60 + cVar42 +
                       cVar61 + cVar43 + cVar62 + cVar44 + cVar63 + cVar45 + cVar64 + cVar46;
              lVar13 = lVar22 + (uVar25 & 0xffffffffffffffe0);
              if (uVar25 == (uVar25 & 0xffffffffffffffe0)) goto LAB_016ee394;
            }
          }
          pcVar16 = (char *)(*param_4 + lVar13 * lVar18);
          pcVar15 = (char *)(lVar19 + 1 + uVar26 + uVar9 * lVar13);
          do {
            pcVar2 = pcVar15 + -1;
            cVar31 = *pcVar15;
            lVar13 = lVar13 + 1;
            pcVar15 = pcVar15 + uVar9;
            cVar28 = cVar28 + *pcVar2 * *pcVar16;
            cVar30 = cVar30 + cVar31 * *pcVar16;
            pcVar16 = pcVar16 + lVar18;
          } while (lVar13 < lVar3);
        }
        else {
          cVar28 = '\0';
          cVar30 = '\0';
        }
LAB_016ee394:
        pcVar15 = (char *)(param_5 + uVar26);
        uVar26 = uVar26 + 2;
        *pcVar15 = *pcVar15 + cVar28 * param_7;
        pcVar15[1] = pcVar15[1] + cVar30 * param_7;
      }
      if ((long)uVar26 < (long)param_1) {
        if (lVar22 < lVar3) {
          lVar18 = param_4[1];
          cVar28 = '\0';
          lVar13 = lVar22;
          if (((0x1f < uVar25) && (lVar18 == 1)) && (uVar9 == 1)) {
            puVar8 = (undefined8 *)((long)puVar6 + uVar26);
            uVar29 = 0;
            uVar38 = 0;
            puVar17 = (undefined8 *)(*param_4 + lVar22 + 0x10);
            uVar47 = 0;
            uVar56 = 0;
            uVar20 = uVar11;
            do {
              uVar74 = puVar17[-1];
              uVar65 = puVar17[-2];
              uVar92 = puVar17[1];
              uVar83 = *puVar17;
              uVar110 = puVar8[-1];
              uVar101 = puVar8[-2];
              uVar128 = puVar8[1];
              uVar119 = *puVar8;
              puVar17 = puVar17 + 4;
              uVar20 = uVar20 - 0x20;
              puVar8 = puVar8 + 4;
              cVar28 = (char)uVar29 + (char)uVar101 * (char)uVar65;
              cVar30 = (char)((ulong)uVar29 >> 8) +
                       (char)((ulong)uVar101 >> 8) * (char)((ulong)uVar65 >> 8);
              cVar31 = (char)((ulong)uVar29 >> 0x10) +
                       (char)((ulong)uVar101 >> 0x10) * (char)((ulong)uVar65 >> 0x10);
              cVar32 = (char)((ulong)uVar29 >> 0x18) +
                       (char)((ulong)uVar101 >> 0x18) * (char)((ulong)uVar65 >> 0x18);
              cVar33 = (char)((ulong)uVar29 >> 0x20) +
                       (char)((ulong)uVar101 >> 0x20) * (char)((ulong)uVar65 >> 0x20);
              cVar34 = (char)((ulong)uVar29 >> 0x28) +
                       (char)((ulong)uVar101 >> 0x28) * (char)((ulong)uVar65 >> 0x28);
              cVar35 = (char)((ulong)uVar29 >> 0x30) +
                       (char)((ulong)uVar101 >> 0x30) * (char)((ulong)uVar65 >> 0x30);
              cVar36 = (char)((ulong)uVar29 >> 0x38) +
                       (char)((ulong)uVar101 >> 0x38) * (char)((ulong)uVar65 >> 0x38);
              uVar29 = CONCAT17(cVar36,CONCAT16(cVar35,CONCAT15(cVar34,CONCAT14(cVar33,CONCAT13(
                                                  cVar32,CONCAT12(cVar31,CONCAT11(cVar30,cVar28)))))
                                               ));
              cVar37 = (char)uVar38 + (char)uVar110 * (char)uVar74;
              cVar39 = (char)((ulong)uVar38 >> 8) +
                       (char)((ulong)uVar110 >> 8) * (char)((ulong)uVar74 >> 8);
              cVar40 = (char)((ulong)uVar38 >> 0x10) +
                       (char)((ulong)uVar110 >> 0x10) * (char)((ulong)uVar74 >> 0x10);
              cVar41 = (char)((ulong)uVar38 >> 0x18) +
                       (char)((ulong)uVar110 >> 0x18) * (char)((ulong)uVar74 >> 0x18);
              cVar42 = (char)((ulong)uVar38 >> 0x20) +
                       (char)((ulong)uVar110 >> 0x20) * (char)((ulong)uVar74 >> 0x20);
              cVar43 = (char)((ulong)uVar38 >> 0x28) +
                       (char)((ulong)uVar110 >> 0x28) * (char)((ulong)uVar74 >> 0x28);
              cVar44 = (char)((ulong)uVar38 >> 0x30) +
                       (char)((ulong)uVar110 >> 0x30) * (char)((ulong)uVar74 >> 0x30);
              cVar45 = (char)((ulong)uVar38 >> 0x38) +
                       (char)((ulong)uVar110 >> 0x38) * (char)((ulong)uVar74 >> 0x38);
              uVar38 = CONCAT17(cVar45,CONCAT16(cVar44,CONCAT15(cVar43,CONCAT14(cVar42,CONCAT13(
                                                  cVar41,CONCAT12(cVar40,CONCAT11(cVar39,cVar37)))))
                                               ));
              cVar46 = (char)uVar47 + (char)uVar119 * (char)uVar83;
              cVar48 = (char)((ulong)uVar47 >> 8) +
                       (char)((ulong)uVar119 >> 8) * (char)((ulong)uVar83 >> 8);
              cVar49 = (char)((ulong)uVar47 >> 0x10) +
                       (char)((ulong)uVar119 >> 0x10) * (char)((ulong)uVar83 >> 0x10);
              cVar50 = (char)((ulong)uVar47 >> 0x18) +
                       (char)((ulong)uVar119 >> 0x18) * (char)((ulong)uVar83 >> 0x18);
              cVar51 = (char)((ulong)uVar47 >> 0x20) +
                       (char)((ulong)uVar119 >> 0x20) * (char)((ulong)uVar83 >> 0x20);
              cVar52 = (char)((ulong)uVar47 >> 0x28) +
                       (char)((ulong)uVar119 >> 0x28) * (char)((ulong)uVar83 >> 0x28);
              cVar53 = (char)((ulong)uVar47 >> 0x30) +
                       (char)((ulong)uVar119 >> 0x30) * (char)((ulong)uVar83 >> 0x30);
              cVar54 = (char)((ulong)uVar47 >> 0x38) +
                       (char)((ulong)uVar119 >> 0x38) * (char)((ulong)uVar83 >> 0x38);
              uVar47 = CONCAT17(cVar54,CONCAT16(cVar53,CONCAT15(cVar52,CONCAT14(cVar51,CONCAT13(
                                                  cVar50,CONCAT12(cVar49,CONCAT11(cVar48,cVar46)))))
                                               ));
              cVar55 = (char)uVar56 + (char)uVar128 * (char)uVar92;
              cVar57 = (char)((ulong)uVar56 >> 8) +
                       (char)((ulong)uVar128 >> 8) * (char)((ulong)uVar92 >> 8);
              cVar58 = (char)((ulong)uVar56 >> 0x10) +
                       (char)((ulong)uVar128 >> 0x10) * (char)((ulong)uVar92 >> 0x10);
              cVar59 = (char)((ulong)uVar56 >> 0x18) +
                       (char)((ulong)uVar128 >> 0x18) * (char)((ulong)uVar92 >> 0x18);
              cVar60 = (char)((ulong)uVar56 >> 0x20) +
                       (char)((ulong)uVar128 >> 0x20) * (char)((ulong)uVar92 >> 0x20);
              cVar61 = (char)((ulong)uVar56 >> 0x28) +
                       (char)((ulong)uVar128 >> 0x28) * (char)((ulong)uVar92 >> 0x28);
              cVar62 = (char)((ulong)uVar56 >> 0x30) +
                       (char)((ulong)uVar128 >> 0x30) * (char)((ulong)uVar92 >> 0x30);
              cVar63 = (char)((ulong)uVar56 >> 0x38) +
                       (char)((ulong)uVar128 >> 0x38) * (char)((ulong)uVar92 >> 0x38);
              uVar56 = CONCAT17(cVar63,CONCAT16(cVar62,CONCAT15(cVar61,CONCAT14(cVar60,CONCAT13(
                                                  cVar59,CONCAT12(cVar58,CONCAT11(cVar57,cVar55)))))
                                               ));
            } while (uVar20 != 0);
            cVar28 = cVar46 + cVar28 + cVar48 + cVar30 + cVar49 + cVar31 + cVar50 + cVar32 +
                     cVar51 + cVar33 + cVar52 + cVar34 + cVar53 + cVar35 + cVar54 + cVar36 +
                     cVar55 + cVar37 + cVar57 + cVar39 + cVar58 + cVar40 + cVar59 + cVar41 +
                     cVar60 + cVar42 + cVar61 + cVar43 + cVar62 + cVar44 + cVar63 + cVar45;
            lVar13 = lVar22 + (uVar25 & 0xffffffffffffffe0);
            if (uVar25 == (uVar25 & 0xffffffffffffffe0)) goto LAB_016ee3f8;
          }
          pcVar15 = (char *)(lVar19 + uVar26 + uVar9 * lVar13);
          pcVar16 = (char *)(*param_4 + lVar13 * lVar18);
          do {
            cVar30 = *pcVar15;
            lVar13 = lVar13 + 1;
            pcVar15 = pcVar15 + uVar9;
            cVar28 = cVar28 + cVar30 * *pcVar16;
            pcVar16 = pcVar16 + lVar18;
          } while (lVar13 < lVar3);
        }
        else {
          cVar28 = '\0';
        }
LAB_016ee3f8:
        *(char *)(param_5 + uVar26) = *(char *)(param_5 + uVar26) + cVar28 * param_7;
        uVar26 = uVar26 + 1;
      }
      if (((long)uVar26 < (long)param_1) && (lVar22 < lVar3)) {
        puVar17 = (undefined8 *)((long)puVar6 + uVar26);
        do {
          lVar18 = param_4[1];
          cVar28 = '\0';
          lVar13 = lVar22;
          if (((uVar25 < 0x20) || (uVar9 != 1)) || (lVar18 != 1)) {
LAB_016ee4c4:
            pcVar15 = (char *)(*param_4 + lVar13 * lVar18);
            lVar24 = lVar19 + uVar9 * lVar13;
            do {
              cVar30 = *pcVar15;
              lVar13 = lVar13 + 1;
              pcVar15 = pcVar15 + lVar18;
              cVar28 = cVar28 + cVar30 * *(char *)(lVar24 + uVar26);
              lVar24 = lVar24 + uVar9;
            } while (lVar13 < lVar3);
          }
          else {
            uVar29 = 0;
            uVar38 = 0;
            puVar8 = (undefined8 *)(*param_4 + lVar22 + 0x10);
            uVar47 = 0;
            uVar56 = 0;
            puVar7 = puVar17;
            uVar20 = uVar11;
            do {
              uVar74 = puVar7[-1];
              uVar65 = puVar7[-2];
              uVar92 = puVar7[1];
              uVar83 = *puVar7;
              uVar110 = puVar8[-1];
              uVar101 = puVar8[-2];
              uVar128 = puVar8[1];
              uVar119 = *puVar8;
              uVar20 = uVar20 - 0x20;
              puVar7 = puVar7 + 4;
              puVar8 = puVar8 + 4;
              cVar28 = (char)uVar29 + (char)uVar101 * (char)uVar65;
              cVar30 = (char)((ulong)uVar29 >> 8) +
                       (char)((ulong)uVar101 >> 8) * (char)((ulong)uVar65 >> 8);
              cVar31 = (char)((ulong)uVar29 >> 0x10) +
                       (char)((ulong)uVar101 >> 0x10) * (char)((ulong)uVar65 >> 0x10);
              cVar32 = (char)((ulong)uVar29 >> 0x18) +
                       (char)((ulong)uVar101 >> 0x18) * (char)((ulong)uVar65 >> 0x18);
              cVar33 = (char)((ulong)uVar29 >> 0x20) +
                       (char)((ulong)uVar101 >> 0x20) * (char)((ulong)uVar65 >> 0x20);
              cVar34 = (char)((ulong)uVar29 >> 0x28) +
                       (char)((ulong)uVar101 >> 0x28) * (char)((ulong)uVar65 >> 0x28);
              cVar35 = (char)((ulong)uVar29 >> 0x30) +
                       (char)((ulong)uVar101 >> 0x30) * (char)((ulong)uVar65 >> 0x30);
              cVar36 = (char)((ulong)uVar29 >> 0x38) +
                       (char)((ulong)uVar101 >> 0x38) * (char)((ulong)uVar65 >> 0x38);
              uVar29 = CONCAT17(cVar36,CONCAT16(cVar35,CONCAT15(cVar34,CONCAT14(cVar33,CONCAT13(
                                                  cVar32,CONCAT12(cVar31,CONCAT11(cVar30,cVar28)))))
                                               ));
              cVar37 = (char)uVar38 + (char)uVar110 * (char)uVar74;
              cVar39 = (char)((ulong)uVar38 >> 8) +
                       (char)((ulong)uVar110 >> 8) * (char)((ulong)uVar74 >> 8);
              cVar40 = (char)((ulong)uVar38 >> 0x10) +
                       (char)((ulong)uVar110 >> 0x10) * (char)((ulong)uVar74 >> 0x10);
              cVar41 = (char)((ulong)uVar38 >> 0x18) +
                       (char)((ulong)uVar110 >> 0x18) * (char)((ulong)uVar74 >> 0x18);
              cVar42 = (char)((ulong)uVar38 >> 0x20) +
                       (char)((ulong)uVar110 >> 0x20) * (char)((ulong)uVar74 >> 0x20);
              cVar43 = (char)((ulong)uVar38 >> 0x28) +
                       (char)((ulong)uVar110 >> 0x28) * (char)((ulong)uVar74 >> 0x28);
              cVar44 = (char)((ulong)uVar38 >> 0x30) +
                       (char)((ulong)uVar110 >> 0x30) * (char)((ulong)uVar74 >> 0x30);
              cVar45 = (char)((ulong)uVar38 >> 0x38) +
                       (char)((ulong)uVar110 >> 0x38) * (char)((ulong)uVar74 >> 0x38);
              uVar38 = CONCAT17(cVar45,CONCAT16(cVar44,CONCAT15(cVar43,CONCAT14(cVar42,CONCAT13(
                                                  cVar41,CONCAT12(cVar40,CONCAT11(cVar39,cVar37)))))
                                               ));
              cVar46 = (char)uVar47 + (char)uVar119 * (char)uVar83;
              cVar48 = (char)((ulong)uVar47 >> 8) +
                       (char)((ulong)uVar119 >> 8) * (char)((ulong)uVar83 >> 8);
              cVar49 = (char)((ulong)uVar47 >> 0x10) +
                       (char)((ulong)uVar119 >> 0x10) * (char)((ulong)uVar83 >> 0x10);
              cVar50 = (char)((ulong)uVar47 >> 0x18) +
                       (char)((ulong)uVar119 >> 0x18) * (char)((ulong)uVar83 >> 0x18);
              cVar51 = (char)((ulong)uVar47 >> 0x20) +
                       (char)((ulong)uVar119 >> 0x20) * (char)((ulong)uVar83 >> 0x20);
              cVar52 = (char)((ulong)uVar47 >> 0x28) +
                       (char)((ulong)uVar119 >> 0x28) * (char)((ulong)uVar83 >> 0x28);
              cVar53 = (char)((ulong)uVar47 >> 0x30) +
                       (char)((ulong)uVar119 >> 0x30) * (char)((ulong)uVar83 >> 0x30);
              cVar54 = (char)((ulong)uVar47 >> 0x38) +
                       (char)((ulong)uVar119 >> 0x38) * (char)((ulong)uVar83 >> 0x38);
              uVar47 = CONCAT17(cVar54,CONCAT16(cVar53,CONCAT15(cVar52,CONCAT14(cVar51,CONCAT13(
                                                  cVar50,CONCAT12(cVar49,CONCAT11(cVar48,cVar46)))))
                                               ));
              cVar55 = (char)uVar56 + (char)uVar128 * (char)uVar92;
              cVar57 = (char)((ulong)uVar56 >> 8) +
                       (char)((ulong)uVar128 >> 8) * (char)((ulong)uVar92 >> 8);
              cVar58 = (char)((ulong)uVar56 >> 0x10) +
                       (char)((ulong)uVar128 >> 0x10) * (char)((ulong)uVar92 >> 0x10);
              cVar59 = (char)((ulong)uVar56 >> 0x18) +
                       (char)((ulong)uVar128 >> 0x18) * (char)((ulong)uVar92 >> 0x18);
              cVar60 = (char)((ulong)uVar56 >> 0x20) +
                       (char)((ulong)uVar128 >> 0x20) * (char)((ulong)uVar92 >> 0x20);
              cVar61 = (char)((ulong)uVar56 >> 0x28) +
                       (char)((ulong)uVar128 >> 0x28) * (char)((ulong)uVar92 >> 0x28);
              cVar62 = (char)((ulong)uVar56 >> 0x30) +
                       (char)((ulong)uVar128 >> 0x30) * (char)((ulong)uVar92 >> 0x30);
              cVar63 = (char)((ulong)uVar56 >> 0x38) +
                       (char)((ulong)uVar128 >> 0x38) * (char)((ulong)uVar92 >> 0x38);
              uVar56 = CONCAT17(cVar63,CONCAT16(cVar62,CONCAT15(cVar61,CONCAT14(cVar60,CONCAT13(
                                                  cVar59,CONCAT12(cVar58,CONCAT11(cVar57,cVar55)))))
                                               ));
            } while (uVar20 != 0);
            cVar28 = cVar46 + cVar28 + cVar48 + cVar30 + cVar49 + cVar31 + cVar50 + cVar32 +
                     cVar51 + cVar33 + cVar52 + cVar34 + cVar53 + cVar35 + cVar54 + cVar36 +
                     cVar55 + cVar37 + cVar57 + cVar39 + cVar58 + cVar40 + cVar59 + cVar41 +
                     cVar60 + cVar42 + cVar61 + cVar43 + cVar62 + cVar44 + cVar63 + cVar45;
            lVar13 = lVar22 + (uVar25 & 0xffffffffffffffe0);
            if (uVar25 != (uVar25 & 0xffffffffffffffe0)) goto LAB_016ee4c4;
          }
          puVar17 = (undefined8 *)((long)puVar17 + 1);
          *(char *)(param_5 + uVar26) = *(char *)(param_5 + uVar26) + cVar28 * param_7;
          uVar26 = uVar26 + 1;
        } while (uVar26 != param_1);
      }
      lVar12 = lVar12 + 1;
      lVar23 = lVar23 + lVar5;
      lVar14 = lVar14 - lVar5;
      puVar6 = (undefined8 *)((long)puVar6 + lVar10);
      lVar27 = lVar27 + lVar10;
      lVar21 = lVar21 + lVar10;
      lVar22 = lVar4;
    } while (lVar4 < param_2);
  }
  return;
}


// ==== 016ee510  FUN_016ee510  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016ee510(undefined4 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  lVar1 = FUN_0068b3fc(0x4b0);
  uVar3 = _UNK_00416b48;
  uVar2 = _DAT_00416b40;
  *(undefined8 *)(param_1 + 0x32) = 0;
  param_1[0x36] = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(long *)(param_1 + 0x26) = lVar1;
  *(long *)(param_1 + 0x28) = lVar1 + 0x4b0;
  *(long *)(param_1 + 0x2a) = lVar1 + 0x4b0;
  *(long *)(param_1 + 0x2c) = lVar1;
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  *(undefined8 *)(param_1 + 0x2e) = uVar2;
  *(undefined8 *)(param_1 + 0x60) = 0;
                    /* try { // try from 016ee5a8 to 016ee5af has its CatchHandler @ 016ee5f8 */
  lVar1 = FUN_0068b3fc(0x4b0);
  *(undefined8 *)(param_1 + 0x68) = 0;
  param_1[0x6c] = 0;
  *(undefined8 *)(param_1 + 0x66) = uVar3;
  *(undefined8 *)(param_1 + 100) = uVar2;
  *(long *)(param_1 + 0x5c) = lVar1;
  *(long *)(param_1 + 0x5e) = lVar1 + 0x4b0;
  *(long *)(param_1 + 0x60) = lVar1 + 0x4b0;
  *(long *)(param_1 + 0x62) = lVar1;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  uVar3 = param_2[5];
  uVar2 = param_2[4];
  uVar5 = param_2[1];
  uVar4 = *param_2;
  *(undefined8 *)(param_1 + 0x7a) = param_2[6];
  *(undefined8 *)(param_1 + 0x74) = uVar7;
  *(undefined8 *)(param_1 + 0x72) = uVar6;
  *(undefined8 *)(param_1 + 0x78) = uVar3;
  *(undefined8 *)(param_1 + 0x76) = uVar2;
  *(undefined8 *)(param_1 + 0x70) = uVar5;
  *(undefined8 *)(param_1 + 0x6e) = uVar4;
  return;
}


// ==== 016ee610  FUN_016ee610  size=428

void FUN_016ee610(int *param_1,undefined8 param_2,double *param_3)

{
  int *piVar1;
  double dVar2;
  bool bVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_90;
  double dStack_88;
  double local_80;
  
  piVar1 = param_1 + 2;
  FUN_016ee7e0(piVar1);
  FUN_016ee7e0(param_1 + 0x38,param_3);
  iVar4 = FUN_016eeb70(piVar1);
  if (iVar4 == 0x32) {
    dVar8 = 1.0;
    if (*param_1 == 0) {
      dVar8 = *(double *)(param_1 + 0x6e);
    }
    dVar12 = *(double *)(param_1 + 0x72);
    dVar10 = *(double *)(param_1 + 0x74);
    dVar9 = *(double *)(param_1 + 0x76);
    dVar13 = dVar8 * *(double *)(param_1 + 0x70) * *(double *)(param_1 + 0x70);
    FUN_016eeb04(&local_90,piVar1);
    dVar11 = local_90 * local_90 + dStack_88 * dStack_88 + local_80 * local_80;
    FUN_016eeb04(&local_90,param_1 + 0x38);
    dVar2 = local_80;
    dVar7 = dStack_88;
    dVar6 = local_90;
    dVar13 = dVar13 * dVar13;
    if (((dVar13 <= dVar11) || (dVar5 = *(double *)(param_1 + 0x7a), dVar5 <= 0.0)) ||
       (FUN_016eeaec(&local_90,piVar1),
       dVar5 * dVar5 <= local_90 * local_90 + dStack_88 * dStack_88 + local_80 * local_80)) {
      if (*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2] <=
          *(double *)(param_1 + 0x78) * *(double *)(param_1 + 0x78)) {
        dVar6 = dVar6 * dVar6 + dVar7 * dVar7 + dVar2 * dVar2;
        if ((dVar13 <= dVar11) || (dVar7 = dVar8 * dVar12 * dVar12, dVar7 * dVar7 <= dVar6)) {
          dVar7 = dVar8 * dVar9 * dVar9;
          dVar8 = dVar8 * dVar10 * dVar10;
          dVar8 = dVar8 * dVar8;
          bVar3 = false;
          if ((dVar6 < dVar7 * dVar7) && (bVar3 = false, !NAN(dVar11) && !NAN(dVar8))) {
            bVar3 = dVar11 < dVar8;
          }
          iVar4 = 1;
          if (!bVar3) {
            iVar4 = 2;
          }
        }
        else {
          iVar4 = 0;
        }
      }
      else {
        iVar4 = 2;
      }
    }
    else {
      iVar4 = 3;
    }
  }
  else {
    iVar4 = -1;
  }
  *param_1 = iVar4;
  return;
}


// ==== 016ee7bc  FUN_016ee7bc  size=36

void FUN_016ee7bc(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  FUN_016eeb1c(param_1 + 2);
  FUN_016eeb1c(param_1 + 0x38);
  return;
}


// ==== 016ee7e0  FUN_016ee7e0  size=508

void FUN_016ee7e0(long param_1,double *param_2)

{
  ulong uVar1;
  int iVar2;
  double *pdVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  iVar2 = *(int *)(param_1 + 0xd0);
  *(int *)(param_1 + 0xd0) = iVar2 + 1;
  if (9999 < iVar2) {
    FUN_016ee9dc(param_1);
  }
  dVar16 = *(double *)(param_1 + 0x28) + 1.0;
  dVar8 = *param_2 - *(double *)(param_1 + 8);
  dVar14 = *(double *)(param_1 + 0x88) + 1.0;
  dVar12 = (1.0 / dVar16) * dVar8;
  dVar15 = *(double *)(param_1 + 0x58) + 1.0;
  dVar11 = *(double *)(param_1 + 8) + dVar12;
  dVar13 = (1.0 - 1.0 / dVar16) * (*(double *)(param_1 + 0x18) + dVar12 * dVar8);
  *(double *)(param_1 + 0x28) = dVar16;
  *(double *)(param_1 + 8) = dVar11;
  *(double *)(param_1 + 0x18) = dVar13;
  dVar9 = param_2[1] - *(double *)(param_1 + 0x38);
  dVar12 = (1.0 / dVar15) * dVar9;
  dVar8 = *(double *)(param_1 + 0x38) + dVar12;
  dVar9 = (1.0 - 1.0 / dVar15) * (*(double *)(param_1 + 0x48) + dVar12 * dVar9);
  *(double *)(param_1 + 0x58) = dVar15;
  *(double *)(param_1 + 0x38) = dVar8;
  *(double *)(param_1 + 0x48) = dVar9;
  uVar4 = *(ulong *)(param_1 + 0xb0);
  uVar1 = *(ulong *)(param_1 + 0xb8);
  dVar17 = param_2[2] - *(double *)(param_1 + 0x68);
  dVar10 = (1.0 / dVar14) * dVar17;
  dVar12 = *(double *)(param_1 + 0x68) + dVar10;
  dVar10 = (1.0 - 1.0 / dVar14) * (*(double *)(param_1 + 0x78) + dVar10 * dVar17);
  *(double *)(param_1 + 0x88) = dVar14;
  *(double *)(param_1 + 0x68) = dVar12;
  *(double *)(param_1 + 0x78) = dVar10;
  if (uVar4 == uVar1) {
    uVar7 = *(ulong *)(param_1 + 0xc0);
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar7 / uVar4;
    }
    pdVar3 = (double *)(*(long *)(param_1 + 0xa8) + (uVar7 - uVar5 * uVar4) * 0x18);
    dVar17 = *pdVar3;
    dVar18 = 1.0 / (dVar16 + -1.0);
    *(double *)(param_1 + 0x28) = dVar16 + -1.0;
    dVar19 = 1.0 / (dVar15 + -1.0);
    dVar16 = dVar18 * (dVar17 - dVar11);
    *(double *)(param_1 + 8) = dVar11 - dVar16;
    *(double *)(param_1 + 0x18) = (dVar18 + 1.0) * (dVar13 - dVar16 * (dVar17 - dVar11));
    dVar11 = pdVar3[1];
    *(double *)(param_1 + 0x58) = dVar15 + -1.0;
    dVar15 = 1.0 / (dVar14 + -1.0);
    dVar13 = dVar19 * (dVar11 - dVar8);
    *(double *)(param_1 + 0x38) = dVar8 - dVar13;
    *(double *)(param_1 + 0x48) = (dVar19 + 1.0) * (dVar9 - dVar13 * (dVar11 - dVar8));
    dVar8 = pdVar3[2];
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = (uVar7 + 1) / uVar4;
    }
    dVar9 = dVar15 * (dVar8 - dVar12);
    lVar6 = (uVar7 + 1) - uVar5 * uVar4;
    *(double *)(param_1 + 0x88) = dVar14 + -1.0;
    *(double *)(param_1 + 0x68) = dVar12 - dVar9;
    *(double *)(param_1 + 0x78) = (dVar15 + 1.0) * (dVar10 - dVar9 * (dVar8 - dVar12));
    *(long *)(param_1 + 0xc0) = lVar6;
  }
  else {
    lVar6 = *(long *)(param_1 + 0xc0);
    uVar4 = uVar4 + 1;
    *(ulong *)(param_1 + 0xb0) = uVar4;
  }
  dVar8 = *param_2;
  uVar5 = (uVar4 + lVar6) - 1;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = uVar5 / uVar1;
  }
  pdVar3 = (double *)(*(long *)(param_1 + 0xa8) + (uVar5 - uVar4 * uVar1) * 0x18);
  pdVar3[1] = param_2[1];
  *pdVar3 = dVar8;
  pdVar3[2] = param_2[2];
  return;
}


// ==== 016ee9dc  FUN_016ee9dc  size=272

void FUN_016ee9dc(double *param_1)

{
  double dVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  dVar6 = *param_1;
  dVar7 = param_1[2];
  dVar8 = param_1[4];
  dVar9 = param_1[6];
  dVar10 = param_1[8];
  dVar11 = param_1[10];
  dVar12 = param_1[0xc];
  dVar13 = param_1[0xe];
  dVar14 = param_1[0x10];
  dVar3 = param_1[0x16];
  param_1[1] = dVar6;
  param_1[3] = dVar7;
  param_1[5] = dVar8;
  param_1[7] = dVar9;
  param_1[9] = dVar10;
  param_1[0xb] = dVar11;
  param_1[0xd] = dVar12;
  param_1[0xf] = dVar13;
  param_1[0x11] = dVar14;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  if (dVar3 != 0.0) {
    dVar1 = param_1[0x17];
    dVar4 = param_1[0x18];
    do {
      uVar2 = 0;
      if (dVar1 != 0.0) {
        uVar2 = (ulong)dVar4 / (ulong)dVar1;
      }
      pdVar5 = (double *)((long)param_1[0x15] + ((long)dVar4 - uVar2 * (long)dVar1) * 0x18);
      dVar8 = dVar8 + 1.0;
      dVar15 = *pdVar5 - dVar6;
      dVar16 = (1.0 / dVar8) * dVar15;
      dVar6 = dVar6 + dVar16;
      dVar7 = (1.0 - 1.0 / dVar8) * (dVar7 + dVar16 * dVar15);
      param_1[5] = dVar8;
      param_1[1] = dVar6;
      param_1[3] = dVar7;
      dVar11 = dVar11 + 1.0;
      dVar15 = pdVar5[1] - dVar9;
      dVar16 = (1.0 / dVar11) * dVar15;
      dVar9 = dVar9 + dVar16;
      dVar10 = (1.0 - 1.0 / dVar11) * (dVar10 + dVar16 * dVar15);
      param_1[0xb] = dVar11;
      param_1[7] = dVar9;
      param_1[9] = dVar10;
      dVar14 = dVar14 + 1.0;
      dVar15 = pdVar5[2] - dVar12;
      dVar16 = (1.0 / dVar14) * dVar15;
      dVar3 = (double)((long)dVar3 + -1);
      dVar12 = dVar12 + dVar16;
      dVar13 = (1.0 - 1.0 / dVar14) * (dVar13 + dVar16 * dVar15);
      dVar4 = (double)((long)dVar4 + 1);
      param_1[0x11] = dVar14;
      param_1[0xd] = dVar12;
      param_1[0xf] = dVar13;
    } while (dVar3 != 0.0);
  }
  return;
}


// ==== 016eeaec  FUN_016eeaec  size=24

void FUN_016eeaec(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_2 + 0x38);
  uVar2 = *(undefined8 *)(param_2 + 0x68);
  *param_1 = *(undefined8 *)(param_2 + 8);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}


// ==== 016eeb04  FUN_016eeb04  size=24

void FUN_016eeb04(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_2 + 0x48);
  uVar2 = *(undefined8 *)(param_2 + 0x78);
  *param_1 = *(undefined8 *)(param_2 + 0x18);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}


// ==== 016eeb1c  FUN_016eeb1c  size=84

void FUN_016eeb1c(undefined8 *param_1)

{
  param_1[0x18] = 0;
  param_1[1] = *param_1;
  param_1[3] = param_1[2];
  param_1[5] = param_1[4];
  param_1[7] = param_1[6];
  param_1[9] = param_1[8];
  param_1[0xb] = param_1[10];
  param_1[0xd] = param_1[0xc];
  param_1[0xf] = param_1[0xe];
  param_1[0x16] = 0;
  param_1[0x11] = param_1[0x10];
  return;
}


// ==== 016eeb70  FUN_016eeb70  size=8

undefined4 FUN_016eeb70(long param_1)

{
  return *(undefined4 *)(param_1 + 0xb0);
}


// ==== 016eee38  FUN_016eee38  size=60

void FUN_016eee38(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  
  plVar3 = (long *)FUN_0068b3fc(0x18);
  *(undefined1 *)(plVar3 + 1) = 0;
  puVar2 = PTR_FUN_019a8098;
  puVar1 = PTR_DAT_019a8090;
  *param_1 = plVar3;
  *plVar3 = (long)(puVar1 + 0x10);
  plVar3[2] = (long)puVar2;
  return;
}


// ==== 016eee74  FUN_016eee74  size=68

void FUN_016eee74(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  puVar3 = PTR_memalign_019a80a8;
  puVar2 = PTR_DAT_019a80a0;
  param_1[4] = (long)param_1;
  puVar4 = PTR_free_019a80b8;
  puVar1 = PTR_DAT_019a80b0 + 0x10;
  *param_1 = (long)(puVar2 + 0x10);
  param_1[1] = (long)puVar3;
  param_1[6] = (long)puVar1;
  param_1[7] = (long)puVar4;
  param_1[10] = (long)(param_1 + 6);
  return;
}


// ==== 016eeeb8  FUN_016eeeb8  size=12

undefined * FUN_016eeeb8(void)

{
  return PTR_FUN_019a80c0;
}


// ==== 016ef4c0  FUN_016ef4c0  size=304

void FUN_016ef4c0(long param_1,double param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  long local_a0;
  float local_98;
  float local_94;
  undefined *local_90;
  undefined *puStack_88;
  undefined **local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  fVar8 = (float)param_2;
  local_58 = *(long *)(lVar3 + 0x28);
  local_90 = PTR_DAT_019a80e8 + 0x10;
  puStack_88 = PTR_FUN_019a80f0;
  local_70 = &local_90;
  local_94 = fVar8;
  local_98 = 256.0;
  local_a0 = 0;
  while( true ) {
    lVar4 = local_a0;
    local_98 = 256.0;
                    /* try { // try from 016ef53c to 016ef54b has its CatchHandler @ 016ef5f4 */
    local_94 = fVar8;
    fVar7 = (float)(**(code **)(*local_70 + 0x30))(local_70,&local_94,&local_98,&local_a0);
    iVar5 = (int)fVar7;
    pfVar1 = &local_98;
    if (iVar5 < 0x100) {
      pfVar1 = (float *)&local_a0;
    }
    local_98 = 3.57331e-43;
    local_94 = 0.0;
    local_a0 = CONCAT44(local_a0._4_4_,iVar5);
    pfVar2 = &local_94;
    if (-1 < iVar5) {
      pfVar2 = pfVar1;
    }
    *(char *)(param_1 + lVar4) = SUB41(*pfVar2,0);
    if (lVar4 == 0xff) break;
    local_94 = fVar8;
    local_98 = 256.0;
    local_a0 = lVar4 + 1;
    if (local_70 == (undefined **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 016ef590 to 016ef593 has its CatchHandler @ 016ef5f0 */
      FUN_0069f780();
    }
  }
  if (&local_90 == local_70) {
    pcVar6 = *(code **)(*local_70 + 0x20);
  }
  else {
    if (local_70 == (undefined **)0x0) goto LAB_016ef5bc;
    pcVar6 = *(code **)(*local_70 + 0x28);
  }
  (*pcVar6)();
LAB_016ef5bc:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016ef62c  FUN_016ef62c  size=44

float FUN_016ef62c(float param_1,float param_2,ulong param_3)

{
  float fVar1;
  
  fVar1 = powf((float)param_3 / param_2,param_1);
  return fVar1 * 256.0;
}


// ==== 016ef658  FUN_016ef658  size=44

void FUN_016ef658(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x10);
  lVar2 = *(long *)(param_1 + 8);
  *plVar1 = (long)(PTR_DAT_019a80e8 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 016ef684  FUN_016ef684  size=28

void FUN_016ef684(long param_1,long *param_2)

{
  *param_2 = (long)(PTR_DAT_019a80e8 + 0x10);
  param_2[1] = *(long *)(param_1 + 8);
  return;
}


// ==== 016ef6a0  FUN_016ef6a0  size=20

void FUN_016ef6a0(long param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x016ef6b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*param_2,*param_3,*param_4);
  return;
}


// ==== 016ef6b4  FUN_016ef6b4  size=72

long FUN_016ef6b4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_PFfffmE_019a80f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_PFfffmE_019a80f8), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 016ef6fc  FUN_016ef6fc  size=12

undefined * FUN_016ef6fc(void)

{
  return PTR_PTR_019a8100;
}


// ==== 016ef708  FUN_016ef708  size=304

/* WARNING: Type propagation algorithm not settling */

void FUN_016ef708(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dStack_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  code *pcStack_b0;
  undefined8 uStack_a8;
  double local_a0;
  double dStack_98;
  double local_88;
  double adStack_80 [8];
  char *local_40;
  double dStack_38;
  char *local_30;
  double dStack_28;
  
  FUN_0171dcb4(&local_40,param_2,param_1);
  adStack_80[1] = 0.0;
  adStack_80[2] = 0.0;
  adStack_80[3] = 0.0;
  FUN_0171dcb4(adStack_80 + 4,param_2,adStack_80 + 1);
  dStack_98 = (double)local_30 - adStack_80[6];
  local_a0 = (double)local_40 - adStack_80[4];
  dStack_38 = SQRT(local_a0 * local_a0 + dStack_98 * dStack_98);
  if (0.0 < dStack_38) {
    local_a0 = local_a0 / dStack_38;
    dStack_98 = dStack_98 / dStack_38;
    dVar2 = acos(local_a0);
    dVar3 = -dVar2;
    if (dStack_98 <= 0.0) {
      dVar3 = dVar2;
    }
    FUN_0171ddc0(adStack_80 + 4,param_2);
    dStack_98 = adStack_80[5];
    local_a0 = adStack_80[4];
    sincos(dVar3 * 0.5,adStack_80,&local_88);
    local_40 = (char *)(local_a0 * adStack_80[0]);
    dStack_38 = dStack_98 * adStack_80[0];
    local_30 = (char *)(adStack_80[0] * adStack_80[6]);
    adStack_80[4] = 0.0;
    adStack_80[5] = 0.0;
    dStack_28 = local_88;
    adStack_80[6] = 0.0;
    FUN_0171e114(param_2,&local_40,adStack_80 + 4);
    return;
  }
  local_40 = "norm";
  local_30 = "0";
  dStack_28 = 0.0;
  uVar1 = FUN_00afea3c("norm > 0",&local_40,&DAT_0040e0d9,0);
  pcStack_b0 = FUN_016ef838;
  uStack_a8 = param_2;
  FUN_0171e184(&dStack_d0);
  dStack_f0 = -dStack_d0;
  dStack_e8 = -dStack_c8;
  dStack_e0 = -dStack_c0;
  dStack_d8 = -dStack_b8;
  FUN_0171de30(uVar1,&dStack_f0);
  return;
}


// ==== 016ef838  FUN_016ef838  size=60

void FUN_016ef838(undefined8 param_1)

{
  double local_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double dStack_20;
  double dStack_18;
  
  FUN_0171e184(&local_30);
  local_50 = -local_30;
  dStack_48 = -dStack_28;
  dStack_40 = -dStack_20;
  dStack_38 = -dStack_18;
  FUN_0171de30(param_1,&local_50);
  return;
}


// ==== 016ef874  FUN_016ef874  size=412

void FUN_016ef874(ulong *param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *__ptr;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 local_78 [2];
  undefined8 local_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = *param_3;
  lVar3 = param_3[1];
  lVar6 = lVar3 - lVar2;
  if (lVar6 != 0) {
    lVar6 = lVar6 >> 3;
    if ((ulong)(lVar6 * -0x5555555555555555) >> 0x3c != 0) {
                    /* try { // try from 016efa04 to 016efa0f has its CatchHandler @ 016efa10 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 016ef8c8 to 016ef8cb has its CatchHandler @ 016efa10 */
    uVar5 = FUN_0068b3fc(lVar6 * -0x5555555555555550);
    *param_1 = uVar5;
    param_1[1] = uVar5;
    param_1[2] = uVar5 + lVar6 * -0x5555555555555550;
  }
  do {
    if (lVar2 == lVar3) {
      return;
    }
                    /* try { // try from 016ef910 to 016ef96f has its CatchHandler @ 016efa18 */
    FUN_0171dcb4(local_78,param_2,lVar2);
    __ptr = (undefined8 *)param_1[1];
    if (__ptr < (undefined8 *)param_1[2]) {
      *__ptr = local_78[0];
      __ptr[1] = local_68;
      param_1[1] = (ulong)(__ptr + 2);
    }
    else {
      puVar10 = (undefined8 *)*param_1;
      lVar6 = (long)__ptr - (long)puVar10 >> 4;
      uVar5 = lVar6 + 1;
      if (uVar5 >> 0x3c != 0) {
                    /* try { // try from 016ef9f0 to 016efa03 has its CatchHandler @ 016efa14 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar7 = (long)param_1[2] - (long)puVar10;
      uVar9 = lVar7 >> 3;
      if (uVar5 <= uVar9) {
        uVar5 = uVar9;
      }
      if (0x7fffffffffffffe < (ulong)(lVar7 >> 4)) {
        uVar5 = 0xfffffffffffffff;
      }
      if (uVar5 == 0) {
        lVar7 = 0;
      }
      else {
        if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar7 = FUN_0068b3fc(uVar5 << 4);
      }
      puVar1 = (undefined8 *)(lVar7 + lVar6 * 0x10);
      *puVar1 = local_78[0];
      puVar1[1] = local_68;
      puVar8 = puVar1;
      if (__ptr != puVar10) {
        do {
          puVar4 = __ptr + -1;
          uVar11 = __ptr[-2];
          __ptr = __ptr + -2;
          puVar8[-1] = *puVar4;
          puVar8[-2] = uVar11;
          puVar8 = puVar8 + -2;
        } while (puVar10 != __ptr);
        __ptr = (undefined8 *)*param_1;
      }
      *param_1 = (ulong)puVar8;
      param_1[1] = (ulong)(puVar1 + 2);
      param_1[2] = lVar7 + uVar5 * 0x10;
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
    }
    lVar2 = lVar2 + 0x18;
  } while( true );
}


// ==== 016efa34  FUN_016efa34  size=740

void FUN_016efa34(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  uVar4 = *(ulong *)(param_1 + 8);
  if (uVar4 != param_2) {
    if ((param_2 != 0) && (uVar4 != 0)) {
      lVar8 = 0;
      uVar9 = 0;
      uVar6 = 0;
      iVar10 = 0;
      lVar12 = 0x360;
      do {
        if (*(char *)(param_1 + uVar9) == *(char *)(param_3 + uVar6)) {
          *(char *)(param_1 + uVar6) = *(char *)(param_1 + uVar9);
          lVar5 = uVar6 * 4;
          lVar1 = param_1 + uVar9 * 4;
          uVar19 = *(undefined4 *)(param_1 + 0x390 + lVar5);
          puVar11 = (undefined8 *)(param_1 + 0x10 + uVar6 * 0x68);
          *(undefined4 *)(param_1 + 0x390 + lVar5) = *(undefined4 *)(lVar1 + 0x390);
          *(undefined4 *)(lVar1 + 0x390) = uVar19;
          uVar23 = puVar11[3];
          uVar20 = puVar11[2];
          uVar16 = puVar11[5];
          uVar13 = puVar11[4];
          uVar29 = puVar11[1];
          uVar26 = *puVar11;
          lVar1 = param_1 + lVar8;
          puVar2 = (undefined8 *)(param_1 + 0x1b8 + uVar6 * 0x68);
          uVar30 = puVar11[9];
          uVar27 = puVar11[8];
          uVar17 = puVar11[0xb];
          uVar14 = puVar11[10];
          uVar7 = puVar11[0xc];
          uVar24 = puVar11[7];
          uVar21 = puVar11[6];
          iVar10 = iVar10 + 1;
          uVar31 = *(undefined8 *)(lVar1 + 0x58);
          uVar28 = *(undefined8 *)(lVar1 + 0x50);
          uVar18 = *(undefined8 *)(lVar1 + 0x68);
          uVar15 = *(undefined8 *)(lVar1 + 0x60);
          uVar25 = *(undefined8 *)(lVar1 + 0x48);
          uVar22 = *(undefined8 *)(lVar1 + 0x40);
          puVar11[0xc] = *(undefined8 *)(lVar1 + 0x70);
          puVar11[9] = uVar31;
          puVar11[8] = uVar28;
          puVar11[0xb] = uVar18;
          puVar11[10] = uVar15;
          puVar11[7] = uVar25;
          puVar11[6] = uVar22;
          uVar22 = *(undefined8 *)(lVar1 + 0x20);
          uVar18 = *(undefined8 *)(lVar1 + 0x38);
          uVar15 = *(undefined8 *)(lVar1 + 0x30);
          uVar28 = *(undefined8 *)(lVar1 + 0x18);
          uVar25 = *(undefined8 *)(lVar1 + 0x10);
          puVar11[3] = *(undefined8 *)(lVar1 + 0x28);
          puVar11[2] = uVar22;
          puVar11[5] = uVar18;
          puVar11[4] = uVar15;
          puVar11[1] = uVar28;
          *puVar11 = uVar25;
          puVar3 = (undefined4 *)(param_1 + lVar12);
          *(undefined8 *)(lVar1 + 0x28) = uVar23;
          *(undefined8 *)(lVar1 + 0x20) = uVar20;
          *(undefined8 *)(lVar1 + 0x38) = uVar16;
          *(undefined8 *)(lVar1 + 0x30) = uVar13;
          *(undefined8 *)(lVar1 + 0x18) = uVar29;
          *(undefined8 *)(lVar1 + 0x10) = uVar26;
          *(undefined8 *)(lVar1 + 0x58) = uVar30;
          *(undefined8 *)(lVar1 + 0x50) = uVar27;
          *(undefined8 *)(lVar1 + 0x68) = uVar17;
          *(undefined8 *)(lVar1 + 0x60) = uVar14;
          *(undefined8 *)(lVar1 + 0x70) = uVar7;
          *(undefined8 *)(lVar1 + 0x48) = uVar24;
          *(undefined8 *)(lVar1 + 0x40) = uVar21;
          uVar19 = *(undefined4 *)(param_1 + 0x360 + lVar5);
          *(undefined4 *)(param_1 + 0x360 + lVar5) = *puVar3;
          *puVar3 = uVar19;
          uVar19 = *(undefined4 *)(param_1 + 0x378 + lVar5);
          *(undefined4 *)(param_1 + 0x378 + lVar5) = puVar3[6];
          puVar3[6] = uVar19;
          uVar23 = puVar2[3];
          uVar20 = puVar2[2];
          uVar16 = puVar2[5];
          uVar13 = puVar2[4];
          uVar29 = puVar2[1];
          uVar26 = *puVar2;
          uVar30 = puVar2[9];
          uVar27 = puVar2[8];
          uVar17 = puVar2[0xb];
          uVar14 = puVar2[10];
          uVar7 = puVar2[0xc];
          uVar24 = puVar2[7];
          uVar21 = puVar2[6];
          uVar31 = *(undefined8 *)(lVar1 + 0x200);
          uVar28 = *(undefined8 *)(lVar1 + 0x1f8);
          uVar18 = *(undefined8 *)(lVar1 + 0x210);
          uVar15 = *(undefined8 *)(lVar1 + 0x208);
          uVar25 = *(undefined8 *)(lVar1 + 0x1f0);
          uVar22 = *(undefined8 *)(lVar1 + 0x1e8);
          puVar2[0xc] = *(undefined8 *)(lVar1 + 0x218);
          puVar2[9] = uVar31;
          puVar2[8] = uVar28;
          puVar2[0xb] = uVar18;
          puVar2[10] = uVar15;
          puVar2[7] = uVar25;
          puVar2[6] = uVar22;
          uVar22 = *(undefined8 *)(lVar1 + 0x1c8);
          uVar18 = *(undefined8 *)(lVar1 + 0x1e0);
          uVar15 = *(undefined8 *)(lVar1 + 0x1d8);
          uVar28 = *(undefined8 *)(lVar1 + 0x1c0);
          uVar25 = *(undefined8 *)(lVar1 + 0x1b8);
          puVar2[3] = *(undefined8 *)(lVar1 + 0x1d0);
          puVar2[2] = uVar22;
          puVar2[5] = uVar18;
          puVar2[4] = uVar15;
          puVar2[1] = uVar28;
          *puVar2 = uVar25;
          *(undefined8 *)(lVar1 + 0x1d0) = uVar23;
          *(undefined8 *)(lVar1 + 0x1c8) = uVar20;
          *(undefined8 *)(lVar1 + 0x1e0) = uVar16;
          *(undefined8 *)(lVar1 + 0x1d8) = uVar13;
          *(undefined8 *)(lVar1 + 0x1c0) = uVar29;
          *(undefined8 *)(lVar1 + 0x1b8) = uVar26;
          *(undefined8 *)(lVar1 + 0x218) = uVar7;
          *(undefined8 *)(lVar1 + 0x200) = uVar30;
          *(undefined8 *)(lVar1 + 0x1f8) = uVar27;
          *(undefined8 *)(lVar1 + 0x210) = uVar17;
          *(undefined8 *)(lVar1 + 0x208) = uVar14;
          *(undefined8 *)(lVar1 + 0x1f0) = uVar24;
          *(undefined8 *)(lVar1 + 0x1e8) = uVar21;
          uVar4 = *(ulong *)(param_1 + 8);
        }
        uVar6 = (ulong)iVar10;
        if (param_2 <= uVar6) break;
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 0x68;
        lVar12 = lVar12 + 4;
      } while (uVar9 < uVar4);
    }
    *(ulong *)(param_1 + 8) = param_2;
    if (uVar4 <= param_2 && param_2 - uVar4 != 0) {
      memset((void *)(param_1 + uVar4),0xff,param_2 - uVar4);
    }
    uVar4 = *(ulong *)(param_1 + 0x1b0);
    *(ulong *)(param_1 + 0x3a0) = param_2;
    *(ulong *)(param_1 + 0x1b0) = param_2;
    if (uVar4 < param_2) {
      lVar8 = param_2 - uVar4;
      puVar11 = (undefined8 *)(param_1 + uVar4 * 0x68);
      do {
        puVar11[2] = 0x101000000000000;
        puVar11[3] = 0;
        *(undefined8 *)((long)puVar11 + 0x1e) = 0;
        *(undefined2 *)((long)puVar11 + 0x26) = 0x101;
        puVar11[5] = 0;
        *(undefined8 *)((long)puVar11 + 0x2e) = 0;
        *(undefined2 *)((long)puVar11 + 0x36) = 0x101;
        puVar11[7] = 0;
        *(undefined8 *)((long)puVar11 + 0x3e) = 0;
        *(undefined2 *)((long)puVar11 + 0x46) = 0x101;
        *(undefined8 *)((long)puVar11 + 0x4e) = 0;
        puVar11[9] = 0;
        *(undefined2 *)((long)puVar11 + 0x56) = 0x101;
        puVar11[0xb] = 0;
        *(undefined8 *)((long)puVar11 + 0x5e) = 0;
        *(undefined2 *)((long)puVar11 + 0x66) = 0x101;
        puVar11[0xd] = 0;
        puVar11[0xe] = 0;
        lVar8 = lVar8 + -1;
        puVar11 = puVar11 + 0xd;
      } while (lVar8 != 0);
    }
    uVar4 = *(ulong *)(param_1 + 0x358);
    *(ulong *)(param_1 + 0x370) = param_2;
    *(ulong *)(param_1 + 0x388) = param_2;
    *(ulong *)(param_1 + 0x358) = param_2;
    if (uVar4 < param_2) {
      lVar8 = param_2 - uVar4;
      puVar11 = (undefined8 *)(param_1 + uVar4 * 0x68 + 0x210);
      do {
        puVar11[-0xb] = 0x101000000000000;
        puVar11[-10] = 0;
        *(undefined8 *)((long)puVar11 + -0x4a) = 0;
        *(undefined2 *)((long)puVar11 + -0x42) = 0x101;
        puVar11[-8] = 0;
        *(undefined8 *)((long)puVar11 + -0x3a) = 0;
        *(undefined2 *)((long)puVar11 + -0x32) = 0x101;
        puVar11[-6] = 0;
        *(undefined8 *)((long)puVar11 + -0x2a) = 0;
        *(undefined2 *)((long)puVar11 + -0x22) = 0x101;
        *(undefined8 *)((long)puVar11 + -0x1a) = 0;
        puVar11[-4] = 0;
        *(undefined2 *)((long)puVar11 + -0x12) = 0x101;
        puVar11[-2] = 0;
        *(undefined8 *)((long)puVar11 + -10) = 0;
        *(undefined2 *)((long)puVar11 + -2) = 0x101;
        *puVar11 = 0;
        puVar11[1] = 0;
        lVar8 = lVar8 + -1;
        puVar11 = puVar11 + 0xd;
      } while (lVar8 != 0);
    }
  }
  return;
}


// ==== 016efd18  FUN_016efd18  size=116

void FUN_016efd18(int *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  
  *param_1 = param_2;
  puVar2 = PTR_free_01999140;
  puVar1 = PTR_FUN_01999138;
  piVar3 = param_1 + 2;
  piVar3[0] = 0;
  piVar3[1] = 0x1010000;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined **)(param_1 + 6) = puVar1;
  *(undefined **)(param_1 + 8) = puVar2;
  FUN_0176beb4(piVar3,param_2 * param_2,param_3,param_2 * param_2);
  piVar3 = param_1 + 10;
  piVar3[0] = 0;
  piVar3[1] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
                    /* try { // try from 016efd74 to 016efd7b has its CatchHandler @ 016efd8c */
  FUN_00866258(piVar3,(long)param_3);
  return;
}


// ==== 016efdb4  FUN_016efdb4  size=232

void FUN_016efdb4(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  undefined *puVar3;
  int iVar4;
  
  puVar3 = PTR_FUN_01999138;
  *param_1 = *param_2;
  sVar1 = *(short *)(param_2 + 2);
  sVar2 = *(short *)((long)param_2 + 10);
  *(undefined8 *)(param_1 + 2) = 0x101000000000000;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined **)(param_1 + 6) = puVar3;
  *(undefined **)(param_1 + 8) = PTR_free_01999140;
  FUN_0176beb4(param_1 + 2,(long)sVar1,(long)sVar2,(long)sVar1 & 0xffffffff);
                    /* try { // try from 016efe14 to 016efe17 has its CatchHandler @ 016efe9c */
  FUN_016efeb0(param_1 + 10,param_2 + 10);
  sVar1 = *(short *)(param_2 + 2);
  if (*(short *)(param_1 + 2) <= *(short *)(param_2 + 2)) {
    sVar1 = *(short *)(param_1 + 2);
  }
  sVar2 = *(short *)((long)param_2 + 10);
  if (*(short *)((long)param_1 + 10) <= *(short *)((long)param_2 + 10)) {
    sVar2 = *(short *)((long)param_1 + 10);
  }
  if (0 < sVar2) {
    iVar4 = 0;
    do {
      if (sVar1 != 0) {
        memmove((void *)(*(long *)(param_1 + 4) + (long)iVar4 * (long)*(short *)(param_1 + 3)),
                (void *)(*(long *)(param_2 + 4) + (long)iVar4 * (long)*(short *)(param_2 + 3)),
                (long)sVar1);
      }
      iVar4 = iVar4 + 1;
    } while (sVar2 != iVar4);
  }
  return;
}


// ==== 016efeb0  FUN_016efeb0  size=176

void FUN_016efeb0(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 2;
    if (0x1555555555555555 < (ulong)(lVar1 * -0x5555555555555555)) {
                    /* try { // try from 016eff58 to 016eff5f has its CatchHandler @ 016eff60 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 016efefc to 016efeff has its CatchHandler @ 016eff60 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0xc) * 0xc);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 016eff80  FUN_016eff80  size=388

int * FUN_016eff80(int *param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  undefined8 uVar3;
  int iVar4;
  
  if ((*param_1 == *param_2) &&
     ((int)((ulong)(*(long *)(param_2 + 0xc) - *(long *)(param_2 + 10)) >> 2) * -0x55555555 <=
      (int)*(short *)((long)param_1 + 10))) {
    uVar3 = *(undefined8 *)(param_1 + 10);
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    FUN_016f0104(param_1 + 10,uVar3,*(undefined8 *)(param_2 + 10),*(undefined8 *)(param_2 + 0xc));
    sVar1 = (short)param_2[2];
    if ((short)param_1[2] <= (short)param_2[2]) {
      sVar1 = (short)param_1[2];
    }
    sVar2 = *(short *)((long)param_2 + 10);
    if (*(short *)((long)param_1 + 10) <= *(short *)((long)param_2 + 10)) {
      sVar2 = *(short *)((long)param_1 + 10);
    }
    if (0 < sVar2) {
      iVar4 = 0;
      do {
        if (sVar1 != 0) {
          memmove((void *)(*(long *)(param_1 + 4) + (long)iVar4 * (long)(short)param_1[3]),
                  (void *)(*(long *)(param_2 + 4) + (long)iVar4 * (long)(short)param_2[3]),
                  (long)sVar1);
        }
        iVar4 = iVar4 + 1;
      } while (sVar2 != iVar4);
    }
  }
  else {
    *param_1 = *param_2;
    FUN_0176bf5c(param_1 + 2,(long)(short)param_2[2],(long)*(short *)((long)param_2 + 10));
    sVar1 = (short)param_2[2];
    if ((short)param_1[2] <= (short)param_2[2]) {
      sVar1 = (short)param_1[2];
    }
    sVar2 = *(short *)((long)param_2 + 10);
    if (*(short *)((long)param_1 + 10) <= *(short *)((long)param_2 + 10)) {
      sVar2 = *(short *)((long)param_1 + 10);
    }
    if (0 < sVar2) {
      iVar4 = 0;
      do {
        if (sVar1 != 0) {
          memmove((void *)(*(long *)(param_1 + 4) + (long)iVar4 * (long)(short)param_1[3]),
                  (void *)(*(long *)(param_2 + 4) + (long)iVar4 * (long)(short)param_2[3]),
                  (long)sVar1);
        }
        iVar4 = iVar4 + 1;
      } while (sVar2 != iVar4);
    }
    if (param_1 != param_2) {
      FUN_016f0600(param_1 + 10,*(undefined8 *)(param_2 + 10),*(undefined8 *)(param_2 + 0xc));
    }
  }
  return param_1;
}


// ==== 016f0104  FUN_016f0104  size=604

undefined8 * FUN_016f0104(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  void *__ptr;
  size_t sVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  puVar11 = param_2;
  if (0 < (long)param_4 - (long)param_3) {
    puVar1 = (undefined8 *)param_1[1];
    lVar3 = (long)param_4 - (long)param_3 >> 2;
    lVar10 = lVar3 * -0x5555555555555555;
    lVar4 = param_1[2] - (long)puVar1 >> 2;
    if (lVar10 + lVar4 * 0x5555555555555555 == 0 || lVar10 < lVar4 * -0x5555555555555555) {
      lVar4 = (long)puVar1 - (long)param_2 >> 2;
      puVar12 = puVar1;
      if (lVar10 + lVar4 * 0x5555555555555555 != 0 && lVar4 * -0x5555555555555555 <= lVar10) {
        puVar9 = (undefined8 *)((long)param_3 + lVar4 * 4);
        for (puVar6 = puVar9; puVar6 != param_4; puVar6 = (undefined8 *)((long)puVar6 + 0xc)) {
          uVar8 = *puVar6;
          *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar6 + 1);
          *puVar12 = uVar8;
          puVar12 = (undefined8 *)((long)puVar12 + 0xc);
        }
        param_1[1] = (long)puVar12;
        param_4 = puVar9;
        if ((long)puVar1 - (long)param_2 < 1) {
          return param_2;
        }
      }
      sVar2 = (long)puVar12 - (long)((long)param_2 + lVar3 * 4);
      puVar9 = puVar12;
      for (puVar6 = (undefined8 *)((long)puVar12 + lVar3 * -4); puVar6 < puVar1;
          puVar6 = (undefined8 *)((long)puVar6 + 0xc)) {
        uVar8 = *puVar6;
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar6 + 1);
        *puVar9 = uVar8;
        puVar9 = (undefined8 *)((long)puVar9 + 0xc);
      }
      param_1[1] = (long)puVar9;
      if (sVar2 != 0) {
        memmove((void *)((long)puVar12 - sVar2),param_2,sVar2);
      }
      if ((long)param_4 - (long)param_3 != 0) {
        memmove(param_2,param_3,(long)param_4 - (long)param_3);
      }
    }
    else {
      lVar4 = *param_1;
      uVar5 = lVar10 + ((long)puVar1 - lVar4 >> 2) * -0x5555555555555555;
      if (0x1555555555555555 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar10 = param_1[2] - lVar4 >> 2;
      uVar7 = lVar10 * 0x5555555555555556;
      if (uVar5 <= uVar7) {
        uVar5 = uVar7;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
        uVar5 = 0x1555555555555555;
      }
      if (uVar5 == 0) {
        lVar10 = 0;
      }
      else {
        if (0x1555555555555555 < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar10 = FUN_0068b3fc(uVar5 * 0xc);
      }
      puVar11 = (undefined8 *)(lVar10 + ((long)param_2 - lVar4 >> 2) * 4);
      lVar3 = lVar3 * 4;
      puVar12 = (undefined8 *)((long)puVar11 + lVar3);
      puVar6 = puVar11;
      do {
        uVar8 = *param_3;
        lVar3 = lVar3 + -0xc;
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param_3 + 1);
        *puVar6 = uVar8;
        puVar6 = (undefined8 *)((long)puVar6 + 0xc);
        param_3 = (undefined8 *)((long)param_3 + 0xc);
      } while (lVar3 != 0);
      sVar2 = (long)param_2 - *param_1;
      if (0 < (long)sVar2) {
        memcpy((void *)((long)puVar11 - sVar2),(void *)*param_1,sVar2);
      }
      puVar6 = puVar12;
      if (puVar1 != param_2) {
        do {
          puVar9 = (undefined8 *)((long)param_2 + 0xc);
          uVar8 = *param_2;
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param_2 + 1);
          puVar12 = (undefined8 *)((long)puVar6 + 0xc);
          *puVar6 = uVar8;
          param_2 = puVar9;
          puVar6 = puVar12;
        } while (puVar1 != puVar9);
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)((long)puVar11 - sVar2);
      param_1[1] = (long)puVar12;
      param_1[2] = lVar10 + uVar5 * 0xc;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
  }
  return puVar11;
}


// ==== 016f0360  FUN_016f0360  size=416

void FUN_016f0360(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  void *__dest;
  void *__src;
  long lVar4;
  ulong uVar5;
  undefined8 local_80;
  void *local_78;
  undefined *local_70;
  undefined *puStack_68;
  
  if (*(short *)((long)param_1 + 10) <= param_3) {
    if ((int)((ulong)(*(long *)(param_1 + 0xc) - *(long *)(param_1 + 10)) >> 2) * -0x55555555 == 0)
    {
      *param_1 = param_2;
      FUN_0176bf5c(param_1 + 2,param_2 * param_2,param_3);
      FUN_00866258(param_1 + 10,(long)param_3);
      return;
    }
    iVar1 = *param_1 * *param_1;
    local_80 = 0x101000000000000;
    local_78 = (void *)0x0;
    local_70 = PTR_FUN_01999138;
    puStack_68 = PTR_free_01999140;
    FUN_0176beb4(&local_80,iVar1,param_3,iVar1);
    sVar3 = (short)(*(long *)(param_1 + 0xc) - *(long *)(param_1 + 10) >> 2) * -0x5555;
    if (0 < sVar3) {
      __src = *(void **)(param_1 + 4);
      iVar1 = param_1[3];
      lVar4 = (long)local_80._4_2_;
      uVar2 = *param_1 * *param_1;
      uVar5 = (long)sVar3 & 0xffffffff;
      __dest = local_78;
      do {
        if ((uVar2 & 0xffff) != 0) {
          memmove(__dest,__src,(long)(short)uVar2);
        }
        __dest = (void *)((long)__dest + lVar4);
        uVar5 = uVar5 - 1;
        __src = (void *)((long)__src + (long)(short)iVar1);
      } while (uVar5 != 0);
    }
    FUN_0176bf28(param_1 + 2);
    *(void **)(param_1 + 4) = local_78;
    *(undefined2 *)(param_1 + 2) = (undefined2)local_80;
    *(undefined2 *)((long)param_1 + 10) = local_80._2_2_;
    *(short *)(param_1 + 3) = local_80._4_2_;
    *(undefined **)(param_1 + 8) = puStack_68;
    *(undefined **)(param_1 + 6) = local_70;
    local_78 = (void *)0x0;
                    /* try { // try from 016f0498 to 016f049b has its CatchHandler @ 016f0500 */
    FUN_00866258(param_1 + 10,(long)param_3);
    FUN_0176bf28(&local_80);
  }
  return;
}


// ==== 016f0514  FUN_016f0514  size=236

bool FUN_016f0514(double param_1,int *param_2,undefined8 *param_3,undefined8 param_4,void *param_5)

{
  undefined8 *puVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  
  sVar2 = *(short *)((long)param_2 + 10);
  iVar6 = (int)(*(long *)(param_2 + 0xc) - *(long *)(param_2 + 10) >> 2) * -0x55555555;
  iVar4 = iVar6;
  if (sVar2 <= iVar6) {
    iVar4 = (int)((double)iVar6 * param_1);
    if (iVar4 < 0x15) {
      iVar4 = 0x14;
    }
    FUN_016f0360(param_2,*param_2,iVar4);
    iVar4 = (int)(*(long *)(param_2 + 0xc) - *(long *)(param_2 + 10) >> 2) * -0x55555555;
  }
  uVar3 = *param_2 * *param_2;
  if (uVar3 != 0) {
    memmove((void *)(*(long *)(param_2 + 4) + (long)((short)param_2[3] * iVar4)),param_5,
            (ulong)uVar3);
  }
  puVar1 = *(undefined8 **)(param_2 + 0xc);
  if (puVar1 == *(undefined8 **)(param_2 + 0xe)) {
    FUN_00a87e38(param_2 + 10,param_3);
  }
  else {
    uVar5 = *param_3;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_3 + 1);
    *puVar1 = uVar5;
    *(long *)(param_2 + 0xc) = (long)puVar1 + 0xc;
  }
  return iVar6 < sVar2;
}


// ==== 016f0600  FUN_016f0600  size=424

void FUN_016f0600(undefined8 *param_1,void *param_2,void *param_3)

{
  void *__src;
  size_t sVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong __n;
  void *pvVar5;
  ulong uVar6;
  
  lVar2 = param_1[2];
  pvVar5 = (void *)*param_1;
  __n = (long)param_3 - (long)param_2;
  uVar6 = ((long)__n >> 2) * -0x5555555555555555;
  lVar3 = lVar2 - (long)pvVar5 >> 2;
  if (uVar6 < (ulong)(lVar3 * -0x5555555555555555) || uVar6 + lVar3 * 0x5555555555555555 == 0) {
    lVar2 = param_1[1] - (long)pvVar5 >> 2;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar5));
    if (uVar6 < (ulong)(lVar2 * -0x5555555555555555) || uVar6 + lVar2 * 0x5555555555555555 == 0) {
      __src = param_3;
    }
    sVar1 = (long)__src - (long)param_2;
    if (sVar1 != 0) {
      memmove(pvVar5,param_2,sVar1);
    }
    if (uVar6 < (ulong)(lVar2 * -0x5555555555555555) || uVar6 + lVar2 * 0x5555555555555555 == 0) {
      param_1[1] = (long)pvVar5 + sVar1;
    }
    else {
      pvVar5 = (void *)param_1[1];
      sVar1 = (long)param_3 - (long)__src;
      if (0 < (long)sVar1) {
        memcpy(pvVar5,__src,sVar1);
        pvVar5 = (void *)((long)pvVar5 + (sVar1 / 0xc) * 0xc);
      }
      param_1[1] = pvVar5;
    }
    return;
  }
  if (pvVar5 != (void *)0x0) {
    param_1[1] = pvVar5;
    free(pvVar5);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar6 < 0x1555555555555556) {
    uVar4 = (lVar2 >> 2) * 0x5555555555555556;
    if (uVar6 <= uVar4) {
      uVar6 = uVar4;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar2 >> 2) * -0x5555555555555555)) {
      uVar6 = 0x1555555555555555;
    }
    if (uVar6 < 0x1555555555555556) {
      pvVar5 = (void *)FUN_0068b3fc(uVar6 * 0xc);
      *param_1 = pvVar5;
      param_1[1] = pvVar5;
      param_1[2] = (void *)((long)pvVar5 + uVar6 * 0xc);
      if (0 < (long)__n) {
        memcpy(pvVar5,param_2,__n);
        pvVar5 = (void *)((long)pvVar5 + (__n / 0xc) * 0xc);
      }
      param_1[1] = pvVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 016f07e8  FUN_016f07e8  size=232

void FUN_016f07e8(undefined4 *param_1,undefined4 param_2,ulong param_3,long param_4,
                 undefined8 param_5,double *param_6)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  double *pdVar4;
  double dVar5;
  double dVar6;
  
  if (param_3 == 0) {
    lVar1 = -1;
  }
  else {
    plVar2 = (long *)(param_4 + 0x68);
    lVar3 = param_3 * 0x70;
    lVar1 = -1;
    do {
      if (*plVar2 != 0) {
        lVar1 = plVar2[-8];
      }
      lVar3 = lVar3 + -0x70;
      plVar2 = plVar2 + 0xe;
    } while (lVar3 != 0);
  }
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *param_1 = param_2;
  *(long *)(param_1 + 2) = lVar1;
  if (0 < (int)param_3) {
    param_3 = param_3 & 0xffffffff;
    lVar1 = 0;
    pdVar4 = (double *)(param_4 + 0x48);
    while( true ) {
      param_3 = param_3 - 1;
      dVar5 = pdVar4[-7];
      *(long *)(param_1 + 0xc) = lVar1 + 1;
      *(long *)(param_1 + lVar1 * 2 + 4) = (long)(dVar5 * 1000000000.0);
      dVar5 = pdVar4[-6];
      dVar6 = *param_6;
      lVar1 = *(long *)(param_1 + 0x12);
      *(long *)(param_1 + 0x12) = lVar1 + 1;
      param_1[lVar1 + 0xe] = (float)(dVar5 * dVar6);
      dVar5 = *pdVar4;
      lVar1 = *(long *)(param_1 + 0x18);
      *(long *)(param_1 + 0x18) = lVar1 + 1;
      param_1[lVar1 + 0x14] = (float)dVar5;
      if (param_3 == 0) break;
      lVar1 = *(long *)(param_1 + 0xc);
      param_6 = param_6 + 1;
      pdVar4 = pdVar4 + 0xe;
    }
  }
  return;
}


// ==== 016f08d0  FUN_016f08d0  size=600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016f08d0(uint param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                 long param_6)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  double *pdVar6;
  undefined1 uVar7;
  long lVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined1 uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  double extraout_d0;
  double unaff_d8;
  double dVar17;
  char *pcStack_f0;
  undefined8 uStack_e8;
  char *pcStack_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  code *pcStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  long lStack_a8;
  ulong local_a0;
  long lStack_98;
  undefined8 local_90;
  long lStack_88;
  char *local_80;
  long lStack_78;
  
  puVar3 = PTR_PTR_019a8110;
  lStack_78 = (long)(int)param_1;
  if (lStack_78 != param_5) {
    local_90 = "images.size()";
    local_80 = "numFrames";
    lStack_88 = param_5;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("images.size() == numFrames",&local_90,&DAT_0040e0d9,0);
  }
  if (0 < (int)param_1) {
    lVar13 = 0;
    lVar14 = 0;
    plVar15 = (long *)(param_2 + 0x68);
    lStack_98 = _UNK_00415818;
    local_a0 = _DAT_00415810;
    uVar16 = _DAT_00415810;
    do {
      if (*plVar15 == 0) {
        lVar8 = 0;
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar7 = 0;
      }
      else {
        if (6 < *(ushort *)((long)plVar15 + -0xc)) {
switchD_016f09e4_caseD_2:
          pdVar6 = (double *)FUN_01406ed4(0,"Fatal error","unsupported image format: {}",0x1c);
          pcStack_c0 = FUN_016f0b28;
          uStack_b8 = 0x1a4a000;
          uVar2 = *(undefined4 *)(PTR_DAT_019a8120 + 0x10);
          *pdVar6 = 1.0 / extraout_d0;
          pcStack_f0 = (char *)0x0;
          uStack_e8 = (double)((ulong)uStack_e8._4_4_ << 0x20);
          dStack_d0 = unaff_d8;
          lStack_b0 = param_4;
          lStack_a8 = param_6;
          FUN_016f0c04(pdVar6 + 1,uVar2,&pcStack_f0);
          if (0.0 < extraout_d0) {
            return;
          }
          pcStack_f0 = "nominalGyroFrequency";
          pcStack_e0 = "0.0";
          uStack_d8 = 0;
          uStack_e8 = extraout_d0;
                    /* WARNING: Subroutine does not return */
          FUN_008c2328("nominalGyroFrequency > 0.0",&pcStack_f0,&DAT_0040e0d9,0);
        }
        unaff_d8 = (double)plVar15[-10];
        dVar17 = *(double *)(param_4 + lVar14 * 8);
        uVar12 = 1;
        uVar7 = 1;
        switch(*(ushort *)((long)plVar15 + -0xc)) {
        case 0:
          if ((puVar3[0x10] & 0xf) != 0) {
            if (((DAT_01a4a830 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_01a4a830), iVar4 != 0)) {
              DAT_01a4a848 = lStack_98;
              DAT_01a4a840 = local_a0;
              FUN_01921464();
            }
            lVar8 = FUN_018f5418();
            uVar16 = DAT_01a4a840;
            if (((long)DAT_01a4a840 <= lVar8) &&
               (uVar5 = FUN_0192a4f0(DAT_01a4a840,DAT_01a4a848 + lVar8,&DAT_01a4a840),
               uVar5 == uVar16)) {
              uVar12 = 1;
              thunk_FUN_01849690(1,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                                 "Images have an invalid pixel format (visiontypes::PixelFormat::Invalid). Assuming 8bit images."
                                 ,0x5e);
              uVar7 = 1;
              break;
            }
          }
          uVar12 = 1;
          uVar7 = 1;
          break;
        case 1:
          break;
        default:
          goto switchD_016f09e4_caseD_2;
        case 5:
          uVar12 = 3;
          uVar7 = 3;
          break;
        case 6:
          uVar7 = 9;
          uVar12 = 2;
        }
        lVar8 = *plVar15;
        uVar9 = (undefined2)plVar15[-3];
        uVar10 = *(undefined2 *)((long)plVar15 + -0x14);
        uVar11 = (undefined2)plVar15[-2];
        uVar16 = (ulong)(uint)(float)(unaff_d8 * dVar17);
      }
      puVar1 = (undefined1 *)(param_6 + lVar13);
      *puVar1 = (char)lVar14;
      uVar2 = (undefined4)local_90;
      lVar13 = lVar13 + 0x20;
      lVar14 = lVar14 + 1;
      plVar15 = plVar15 + 0xe;
      *(undefined2 *)(puVar1 + 8) = uVar9;
      *(undefined2 *)(puVar1 + 10) = uVar10;
      *(undefined2 *)(puVar1 + 0xc) = uVar11;
      puVar1[0xe] = uVar7;
      puVar1[0xf] = uVar12;
      *(long *)(puVar1 + 0x10) = lVar8;
      *(int *)(puVar1 + 0x18) = (int)uVar16;
      *(undefined4 *)(puVar1 + 4) = local_90._3_4_;
      *(undefined4 *)(puVar1 + 1) = uVar2;
    } while ((ulong)param_1 * 0x20 - lVar13 != 0);
  }
  return;
}


// ==== 016f0b28  FUN_016f0b28  size=156

void FUN_016f0b28(double param_1,double *param_2)

{
  undefined4 uVar1;
  char *local_50;
  double local_48;
  char *local_40;
  undefined8 uStack_38;
  
  uVar1 = *(undefined4 *)(PTR_DAT_019a8120 + 0x10);
  *param_2 = 1.0 / param_1;
  local_50 = (char *)0x0;
  local_48 = (double)((ulong)local_48 & 0xffffffff00000000);
  FUN_016f0c04(param_2 + 1,uVar1,&local_50);
  if (0.0 < param_1) {
    return;
  }
  local_50 = "nominalGyroFrequency";
  local_40 = "0.0";
  uStack_38 = 0;
  local_48 = param_1;
                    /* try { // try from 016f0ba8 to 016f0bc3 has its CatchHandler @ 016f0bc4 */
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("nominalGyroFrequency > 0.0",&local_50,&DAT_0040e0d9,0);
}


// ==== 016f0c04  FUN_016f0c04  size=576

void FUN_016f0c04(long *param_1,uint param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  double *__s;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  char *local_60;
  long lStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  lVar6 = (long)(int)param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 3) = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[4] = 0;
  }
  else {
    if ((int)param_2 < 0) {
                    /* try { // try from 016f0e3c to 016f0e43 has its CatchHandler @ 016f0e4c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = lVar6 * 0xc;
                    /* try { // try from 016f0c40 to 016f0c47 has its CatchHandler @ 016f0e4c */
    puVar2 = (undefined8 *)FUN_0068b3fc(lVar5);
    lVar1 = (long)puVar2 + lVar5;
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar1;
    do {
      uVar4 = *param_3;
      lVar5 = lVar5 + -0xc;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 1);
      *puVar2 = uVar4;
      puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    } while (lVar5 != 0);
    param_1[1] = lVar1;
    *(undefined4 *)(param_1 + 3) = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[4] = 0;
                    /* try { // try from 016f0c84 to 016f0c8b has its CatchHandler @ 016f0e44 */
    __s = (double *)FUN_0068b3fc(lVar6 * 8);
    param_1[4] = (long)__s;
    param_1[6] = (long)(__s + lVar6);
    memset(__s,0,lVar6 * 8);
    param_1[5] = (long)(__s + lVar6);
    if (0 < (int)param_2) {
      if (param_2 == 1) {
        *__s = 1.0;
      }
      else {
        dVar8 = (double)(int)param_2;
        dVar9 = dVar8 * dVar8;
        dVar7 = (dVar8 + -1.0) * 0.5;
        dVar8 = (dVar9 + -1.0) * dVar8;
        if ((int)param_2 < 4) {
          *__s = (dVar7 * 12.0) / dVar8;
          if (param_2 != 1) {
            uVar3 = 1;
            do {
              *(double *)(param_1[4] + uVar3 * 8) = ((dVar7 - (double)(int)uVar3) * 12.0) / dVar8;
              uVar3 = uVar3 + 1;
            } while (param_2 != uVar3);
          }
        }
        else {
          dVar11 = dVar9 * dVar9 * 3.0;
          dVar10 = (dVar9 * 3.0 + -7.0) * 28.0;
          dVar12 = (dVar11 + dVar9 * -18.0 + 31.0) * 5.0;
          dVar8 = (dVar8 * (dVar11 + dVar9 * -39.0 + 108.0)) / 15.0;
          uVar3 = 1;
          *__s = (dVar12 * dVar7 - dVar7 * dVar7 * dVar10 * dVar7) / dVar8;
          do {
            dVar9 = dVar7 - (double)(int)uVar3;
            *(double *)(param_1[4] + uVar3 * 8) =
                 (dVar12 * dVar9 - dVar9 * dVar9 * dVar10 * dVar9) / dVar8;
            uVar3 = uVar3 + 1;
          } while (param_2 != uVar3);
        }
      }
      return;
    }
  }
  local_60 = "kernelLength";
  local_50 = "0";
  uStack_48 = 0;
  lStack_58 = lVar6;
                    /* try { // try from 016f0e20 to 016f0e3b has its CatchHandler @ 016f0e64 */
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("kernelLength > 0",&local_60,&DAT_0040e0d9,0);
}


// ==== 016f0e94  FUN_016f0e94  size=252

float FUN_016f0e94(double *param_1,undefined8 *param_2)

{
  double dVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  double *pdVar6;
  float *pfVar7;
  long lVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  float fVar12;
  
  iVar4 = (int)((ulong)((long)param_1[2] - (long)param_1[1]) >> 2) * -0x55555555;
  uVar10 = *param_2;
  uVar11 = *(undefined4 *)(param_2 + 1);
  iVar9 = *(int *)(param_1 + 4) + iVar4 + -1;
  iVar2 = 0;
  if (iVar4 != 0) {
    iVar2 = iVar9 / iVar4;
  }
  iVar9 = iVar9 - iVar2 * iVar4;
  *(int *)(param_1 + 4) = iVar9;
  puVar3 = (undefined8 *)((long)param_1[1] + (long)iVar9 * 0xc);
  *puVar3 = uVar10;
  *(undefined4 *)(puVar3 + 1) = uVar11;
  iVar9 = *(int *)(param_1 + 4);
  dVar1 = param_1[1];
  pdVar6 = (double *)param_1[5];
  pfVar7 = (float *)((long)dVar1 + (long)iVar9 * 0xc);
  uVar5 = ((long)param_1[2] - (long)dVar1 >> 2) * -0x5555555555555555;
  NEON_rev64(*(undefined8 *)(pfVar7 + 1),4);
  fVar12 = *pfVar7 * (float)*pdVar6;
  iVar4 = (int)uVar5;
  if (1 < iVar4) {
    lVar8 = (uVar5 & 0xffffffff) - 1;
    do {
      iVar9 = iVar9 + 1;
      pdVar6 = pdVar6 + 1;
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = iVar9 / iVar4;
      }
      pfVar7 = (float *)((long)dVar1 + (long)(iVar9 - iVar2 * iVar4) * 0xc);
      lVar8 = lVar8 + -1;
      fVar12 = *pfVar7 + (float)*pdVar6 * fVar12;
      NEON_rev64(*(undefined8 *)(pfVar7 + 1),4);
    } while (lVar8 != 0);
  }
  return fVar12 / (float)*param_1;
}


// ==== 016f102c  FUN_016f102c  size=288

long * FUN_016f102c(long param_1,long param_2,ulong param_3)

{
  size_t __size;
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *extraout_x0;
  long *extraout_x0_00;
  undefined8 *puVar5;
  undefined8 *puVar6;
  size_t local_48;
  long *local_40;
  long *local_38;
  
  if (*(char *)(param_1 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)","Allocation requested after the heap has been locked.",0x34);
  }
  lVar3 = 0;
  if (7 < param_3) {
    lVar3 = param_3 - 8;
  }
  __size = lVar3 + param_2;
  if (__size == 0) {
    __size = 1;
  }
  plVar2 = (long *)malloc(__size);
  local_38 = plVar2;
  if (plVar2 == (long *)0x0) {
    lVar3 = FUN_006e9e20(1,"(unaligned) != nullptr","Allocation failed to allocate {} bytes.",0x27,
                         __size);
  }
  else {
    local_48 = __size;
    local_40 = plVar2;
    lVar3 = FUN_01910adc(param_3,param_2,&local_40,&local_48);
    if (lVar3 != 0) {
      lVar3 = FUN_016f1280(param_1 + 0x20);
      puVar6 = *(undefined8 **)(lVar3 + 8);
      if (puVar6 == *(undefined8 **)(lVar3 + 0x10)) {
        FUN_0069c6e4(lVar3,&local_38);
      }
      else {
        *puVar6 = plVar2;
        *(undefined8 **)(lVar3 + 8) = puVar6 + 1;
      }
      *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + param_2;
      return local_40;
    }
  }
  plVar4 = (long *)FUN_016f119c(lVar3,"Fatal error",
                                "Failed to align address {} to a multiple of {} for required size {} and total buffer space {}  (alignment of arvr::max_align_t = {} bytes)."
                                ,0x8b,local_40,param_3,param_2,local_48,8);
  puVar6 = (undefined8 *)*plVar4;
  puVar1 = (undefined8 *)plVar4[1];
  plVar2 = plVar4;
  if (puVar6 != puVar1) {
    do {
      puVar5 = puVar6 + 1;
      free((void *)*puVar6);
      puVar6 = puVar5;
    } while (puVar1 != puVar5);
    puVar6 = (undefined8 *)*plVar4;
    plVar2 = extraout_x0;
  }
  if (puVar6 != (undefined8 *)0x0) {
    plVar4[1] = (long)puVar6;
    free(puVar6);
    return extraout_x0_00;
  }
  return plVar2;
}


// ==== 016f114c  FUN_016f114c  size=80

void FUN_016f114c(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *__ptr;
  
  __ptr = (undefined8 *)*param_1;
  puVar1 = (undefined8 *)param_1[1];
  if (__ptr != puVar1) {
    do {
      puVar2 = __ptr + 1;
      free((void *)*__ptr);
      __ptr = puVar2;
    } while (puVar1 != puVar2);
    __ptr = (undefined8 *)*param_1;
  }
  if (__ptr != (undefined8 *)0x0) {
    param_1[1] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 016f119c  FUN_016f119c  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_016f119c(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_180;
  undefined1 *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [128];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_88 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_168 = _UNK_004125e8;
  local_170 = _DAT_004125e0;
                    /* try { // try from 016f11f8 to 016f125f has its CatchHandler @ 016f1260 */
  local_180 = puVar1;
  local_178 = auStack_160;
  FUN_0069f1a8(param_1 & 1,&local_180,param_2);
  uStack_d8 = 0;
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  local_78 = local_170;
  uStack_70 = local_170;
  local_88[0] = PTR_DAT_01997350 + 0x10;
  local_a0 = param_9;
  uStack_98 = 0;
  local_e0 = param_5;
  local_d0 = param_6;
  local_c0 = param_7;
  local_b0 = param_8;
  local_68 = (undefined1 *)&local_180;
  FUN_0068fde8(local_88,param_3,param_4,0x4444e,&local_e0,0);
  uVar2 = FUN_0068fc8c(&local_180);
                    /* catch() { ... } // from try @ 016f11f8 with catch @ 016f1260 */
  local_180 = puVar1;
  if (local_178 != auStack_160) {
    free(local_178);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 016f1280  FUN_016f1280  size=440

undefined8 FUN_016f1280(ulong *param_1)

{
  byte *pbVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  
  pbVar1 = (byte *)FUN_0192a04c(PTR_DAT_01998138);
  if ((*pbVar1 & 1) == 0) {
    puVar4 = (undefined8 *)FUN_0192a04c(PTR_DAT_01998140);
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = puVar4 + 1;
    FUN_01921ffc(FUN_006f0b14,puVar4,&PTR_LOOP_0192cc20);
    puVar4 = (undefined8 *)FUN_0192a04c(PTR_DAT_01998138);
    *puVar4 = 1;
  }
  lVar2 = FUN_0192a04c(PTR_DAT_01998140);
  plVar6 = (long *)(lVar2 + 8);
  plVar5 = (long *)*plVar6;
  if (plVar5 == (long *)0x0) {
    lVar2 = *plVar6;
    plVar8 = plVar6;
  }
  else {
    uVar7 = *param_1;
    lVar2 = FUN_0192a04c(PTR_DAT_01998140);
    plVar8 = (long *)(lVar2 + 8);
    do {
      while (plVar6 = plVar5, uVar7 < (ulong)plVar6[4]) {
        plVar5 = (long *)*plVar6;
        plVar8 = plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          lVar2 = *plVar6;
          goto joined_r0x016f1310;
        }
      }
      if (uVar7 <= (ulong)plVar6[4]) break;
      plVar8 = plVar6 + 1;
      plVar5 = (long *)*plVar8;
    } while ((long *)*plVar8 != (long *)0x0);
    lVar2 = *plVar8;
  }
joined_r0x016f1310:
  if (lVar2 == 0) {
    puVar3 = (undefined8 *)FUN_0068b3fc(0x38);
    uVar7 = *param_1;
    puVar3[5] = 0;
    puVar3[6] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar6;
    puVar3[4] = uVar7;
    *plVar8 = (long)puVar3;
    puVar4 = (undefined8 *)FUN_0192a04c(PTR_DAT_01998140);
    lVar2 = *(long *)*puVar4;
    puVar4 = puVar3;
    if (lVar2 != 0) {
      plVar6 = (long *)FUN_0192a04c(PTR_DAT_01998140);
      *plVar6 = lVar2;
      puVar4 = (undefined8 *)*plVar8;
    }
    lVar2 = FUN_0192a04c(PTR_DAT_01998140);
    FUN_0068b434(*(undefined8 *)(lVar2 + 8),puVar4);
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + 1;
    plVar6 = puVar3 + 5;
    puVar4 = (undefined8 *)*plVar6;
  }
  else {
    plVar6 = (long *)(lVar2 + 0x28);
    puVar4 = (undefined8 *)*plVar6;
  }
  if (puVar4 == (undefined8 *)0x0) {
    FUN_016f1438(param_1,plVar6);
    puVar4 = (undefined8 *)*plVar6;
  }
  return *puVar4;
}


// ==== 016f1438  FUN_016f1438  size=384

void FUN_016f1438(long param_1,ulong *param_2)

{
  ulong uVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  plVar3 = (long *)FUN_0068b3fc(0x28);
  plVar3[2] = 0;
  puVar2 = PTR_DAT_019a8130;
  plVar3[4] = 0;
  *plVar3 = (long)(puVar2 + 0x10);
  plVar3[1] = 0;
  plVar3[3] = 0;
                    /* try { // try from 016f147c to 016f1483 has its CatchHandler @ 016f15cc */
  puVar4 = (undefined8 *)FUN_0068b3fc(0x20);
  plVar3[3] = (long)puVar4;
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  *(undefined1 *)(plVar3 + 4) = 0;
  plVar6 = (long *)param_2[1];
  *param_2 = (ulong)(plVar3 + 3);
  param_2[1] = (ulong)plVar3;
  if ((plVar6 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_01910a4c(plVar6);
  }
  FUN_01910b30(param_1 + 8);
  plVar3 = (long *)(param_1 + 0x38);
  plVar7 = (long *)*plVar3;
  plVar6 = plVar3;
  if (plVar7 != (long *)0x0) {
    plVar3 = (long *)(param_1 + 0x38);
    do {
      while (plVar6 = plVar7, *param_2 < (ulong)plVar6[4]) {
        plVar3 = plVar6;
        plVar7 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          lVar5 = *plVar6;
          goto joined_r0x016f1598;
        }
      }
      if (*param_2 <= (ulong)plVar6[4]) break;
      plVar3 = plVar6 + 1;
      plVar7 = (long *)*plVar3;
    } while ((long *)*plVar3 != (long *)0x0);
  }
  lVar5 = *plVar3;
joined_r0x016f1598:
  if (lVar5 == 0) {
                    /* try { // try from 016f1530 to 016f1537 has its CatchHandler @ 016f15b8 */
    puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
    uVar1 = param_2[1];
    puVar4[4] = *param_2;
    puVar4[5] = uVar1;
    if (uVar1 != 0) {
      FUN_0192a820(1,uVar1 + 8);
    }
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar6;
    *plVar3 = (long)puVar4;
    if (**(long **)(param_1 + 0x30) != 0) {
      *(long *)(param_1 + 0x30) = **(long **)(param_1 + 0x30);
      puVar4 = (undefined8 *)*plVar3;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x38),puVar4);
    *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 1;
  }
  FUN_01910b6c(param_1 + 8);
  FUN_006f0c14();
  return;
}


// ==== 016f15e8  FUN_016f15e8  size=20

void FUN_016f15e8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a8130 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016f15fc  FUN_016f15fc  size=40

void FUN_016f15fc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a8130 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 016f1624  FUN_016f1624  size=96

void FUN_016f1624(long param_1)

{
  undefined8 *puVar1;
  long *__ptr;
  undefined8 *puVar2;
  undefined8 *__ptr_00;
  
  __ptr = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (__ptr != (long *)0x0) {
    __ptr_00 = (undefined8 *)*__ptr;
    puVar1 = (undefined8 *)__ptr[1];
    if (__ptr_00 != puVar1) {
      do {
        puVar2 = __ptr_00 + 1;
        free((void *)*__ptr_00);
        __ptr_00 = puVar2;
      } while (puVar1 != puVar2);
      __ptr_00 = (undefined8 *)*__ptr;
    }
    if (__ptr_00 != (undefined8 *)0x0) {
      __ptr[1] = (long)__ptr_00;
      free(__ptr_00);
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 016f1684  FUN_016f1684  size=164

void FUN_016f1684(long param_1)

{
  void *__ptr;
  long lVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  __ptr = *(void **)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 0x18);
  lStack_38 = lVar1 - (long)__ptr;
  if (lStack_38 == 0x20) {
    if (*(long *)(lVar1 + -0x10) != 0) {
LAB_016f16f0:
      lStack_38 = lStack_38 >> 5;
      local_40 = "chunks_.size()";
      local_30 = "0";
      uStack_28 = 0;
                    /* try { // try from 016f170c to 016f1727 has its CatchHandler @ 016f1728 */
                    /* WARNING: Subroutine does not return */
      FUN_006f059c("chunks_.size() == 0",&local_40,"A piece of temporary memory is leaked.",0x26);
    }
    free(*(void **)(lVar1 + -0x20));
    __ptr = *(void **)(param_1 + 0x10);
  }
  else if (lStack_38 != 0) goto LAB_016f16f0;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x18) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 016f173c  FUN_016f173c  size=528

long FUN_016f173c(ulong *param_1,ulong param_2,ulong param_3,long *param_4,undefined1 *param_5)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long local_70;
  ulong *local_68;
  ulong uStack_60;
  void *local_58;
  
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  puVar5 = param_1 + 2;
  puVar7 = (undefined8 *)*puVar5;
  puVar8 = (undefined8 *)param_1[3];
  uVar1 = (param_2 + param_3) - 1;
  if (param_3 < 9) {
    uVar1 = param_2;
  }
  uVar4 = *param_1 << ((ulong)(byte)param_1[1] & 0x3f);
  if (uVar4 <= uVar1) {
    uVar4 = uVar1;
  }
  if (puVar7 == puVar8) {
    local_68 = param_1;
    uStack_60 = uVar4;
    local_58 = malloc(uVar4);
    if (puVar7 < (undefined8 *)param_1[4]) {
      *puVar7 = local_58;
      puVar7[1] = uVar4;
      puVar7[2] = 0;
      puVar7[3] = local_58;
      param_1[3] = (ulong)(puVar7 + 4);
    }
    else {
      FUN_016f1b38(puVar5,&local_58,&uStack_60);
    }
    *param_1 = uVar4;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else if ((puVar8[-2] == 0) && ((ulong)puVar8[-3] < uVar4)) {
    pvVar2 = realloc((void *)puVar8[-4],uVar4);
    puVar8[-4] = pvVar2;
    puVar8[-3] = uVar4;
    puVar8[-1] = pvVar2;
    *param_1 = uVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 1;
    }
  }
  plVar6 = (long *)(param_1[3] - 0x20);
  local_70 = *plVar6;
  lVar3 = FUN_01910adc(param_3,param_2,&local_70,param_1[3] - 0x18);
  if (lVar3 == 0) {
    local_68 = param_1;
    uStack_60 = uVar4;
    local_58 = malloc(uVar4);
    puVar7 = (undefined8 *)param_1[3];
    if (puVar7 < (undefined8 *)param_1[4]) {
      puVar8 = puVar7 + 4;
      *puVar7 = local_58;
      puVar7[1] = uVar4;
      puVar7[2] = 0;
      puVar7[3] = local_58;
      param_1[3] = (ulong)puVar8;
    }
    else {
      FUN_016f1b38(puVar5,&local_58,&uStack_60);
      puVar8 = (undefined8 *)param_1[3];
    }
    *param_1 = uVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    plVar6 = puVar8 + -4;
    local_70 = *plVar6;
    lVar3 = FUN_01910adc(param_3,param_2,&local_70,puVar8 + -3);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Something terribly wrong is going on.",0x25);
    }
  }
  *param_4 = *plVar6;
  param_4[1] = plVar6[2];
  param_4[2] = 0;
  plVar6[1] = plVar6[1] - param_2;
  plVar6[2] = *plVar6;
  *plVar6 = local_70 + param_2;
  uVar1 = ((local_70 + param_2) - *param_4) + param_1[5];
  uVar4 = uVar1;
  if (uVar1 <= param_1[6]) {
    uVar4 = param_1[6];
  }
  param_1[5] = uVar1;
  param_1[6] = uVar4;
  return local_70;
}


// ==== 016f194c  FUN_016f194c  size=248

void FUN_016f194c(long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  char *pcStack_70;
  long lStack_68;
  char *pcStack_60;
  long lStack_58;
  code *pcStack_50;
  char *local_40;
  long lStack_38;
  char *local_30;
  long lStack_28;
  
  lVar4 = *(long *)(param_1 + 0x18);
  if (*(long *)(param_1 + 0x10) != lVar4) {
    lStack_28 = *(long *)(lVar4 + -0x10);
    if (lStack_28 == 0) {
      free(*(void **)(lVar4 + -0x20));
      lVar8 = *(long *)(param_1 + 0x18);
      lVar4 = lVar8 + -0x20;
      *(long *)(param_1 + 0x18) = lVar4;
      if (*(long *)(param_1 + 0x10) == lVar4) goto LAB_016f19f4;
      lStack_28 = *(long *)(lVar8 + -0x30);
    }
    lStack_38 = *param_2;
    if (lStack_38 == lStack_28) {
      lVar8 = param_2[1];
      lStack_28 = *(long *)(lVar4 + -0x20) - lStack_28;
      *(long *)(lVar4 + -0x18) = *(long *)(lVar4 + -0x18) + lStack_28;
      *(long *)(lVar4 + -0x10) = lVar8;
      *(long *)(lVar4 + -0x20) = *param_2;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) - lStack_28;
      if (*(long *)(lVar4 + -0x10) != 0) {
        return;
      }
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
    pcVar3 = "Handle<> released in an incorrect order.";
    local_40 = "allocation.unaligned";
    local_30 = "chunk.previous";
    auVar9 = FUN_00a84188("allocation.unaligned == chunk.previous",&local_40,
                          "Handle<> released in an incorrect order.",0x28);
    plVar2 = auVar9._8_8_;
    pcStack_50 = FUN_016f1a44;
    if (plVar2[2] == 0) {
      lStack_68 = plVar2[1];
      if (lStack_68 == 0) {
        lVar4 = *(long *)(auVar9._0_8_ + 0x10);
        uVar5 = *(long *)(auVar9._0_8_ + 0x18) - lVar4;
        if ((1 < (ulong)((long)uVar5 >> 5)) && (iVar6 = (int)(uVar5 >> 5), -1 < iVar6 + -2)) {
          lStack_68 = *(long *)pcVar3;
          uVar7 = iVar6 - 1;
          do {
            uVar1 = uVar7 - 1;
            if (*(long *)(lVar4 + (ulong)uVar1 * 0x20 + 0x10) == lStack_68) {
              if (*(long *)(lVar4 + (long)(int)uVar7 * 0x20 + 0x18) != *plVar2) {
                lStack_68 = 0;
              }
              lStack_58 = *(long *)pcVar3;
              if (lStack_68 != lStack_58) goto LAB_016f1ae8;
              goto LAB_016f1ab4;
            }
            uVar7 = uVar1;
          } while (0 < (int)uVar1);
        }
        lStack_68 = 0;
      }
      lStack_58 = *(long *)pcVar3;
      if (lStack_68 == lStack_58) {
LAB_016f1ab4:
        plVar2[2] = (long)pcVar3;
        return;
      }
LAB_016f1ae8:
      pcStack_70 = "previous";
      pcStack_60 = "ownedInfo.unaligned";
      FUN_00a84188("previous == ownedInfo.unaligned",&pcStack_70,
                   "An allocation can only be linked with the direct previous allocation.",0x45);
    }
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(ownerInfo.owns)","An allocation can only be linked once.",0x26);
  }
LAB_016f19f4:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(chunks_.empty())","handleFree() called too many times.",0x23);
}


// ==== 016f1a44  FUN_016f1a44  size=244

void FUN_016f1a44(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  char *local_30;
  long lStack_28;
  char *local_20;
  long lStack_18;
  
  if (param_2[2] == 0) {
    lStack_28 = param_2[1];
    if (lStack_28 == 0) {
      lVar1 = *(long *)(param_1 + 0x10);
      uVar3 = *(long *)(param_1 + 0x18) - lVar1;
      if ((1 < (ulong)((long)uVar3 >> 5)) && (iVar4 = (int)(uVar3 >> 5), -1 < iVar4 + -2)) {
        lStack_28 = *param_3;
        uVar5 = iVar4 - 1;
        do {
          uVar2 = uVar5 - 1;
          if (*(long *)(lVar1 + (ulong)uVar2 * 0x20 + 0x10) == lStack_28) {
            if (*(long *)(lVar1 + (long)(int)uVar5 * 0x20 + 0x18) != *param_2) {
              lStack_28 = 0;
            }
            lStack_18 = *param_3;
            if (lStack_28 != lStack_18) goto LAB_016f1ae8;
            goto LAB_016f1ab4;
          }
          uVar5 = uVar2;
        } while (0 < (int)uVar2);
      }
      lStack_28 = 0;
    }
    lStack_18 = *param_3;
    if (lStack_28 == lStack_18) {
LAB_016f1ab4:
      param_2[2] = (long)param_3;
      return;
    }
LAB_016f1ae8:
    local_30 = "previous";
    local_20 = "ownedInfo.unaligned";
    FUN_00a84188("previous == ownedInfo.unaligned",&local_30,
                 "An allocation can only be linked with the direct previous allocation.",0x45);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(ownerInfo.owns)","An allocation can only be linked once.",0x26);
}


// ==== 016f1b38  FUN_016f1b38  size=260

void FUN_016f1b38(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 5) + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar5 = param_1[2] - (long)__src >> 4;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 5);
  }
  uVar3 = *param_2;
  uVar4 = *param_3;
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 5) * 0x20);
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  puVar2[2] = 0;
  puVar2[3] = uVar3;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 4;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x20);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 016f1c3c  FUN_016f1c3c  size=564

void FUN_016f1c3c(long *param_1,ulong param_2,long param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  short *psVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  short sVar16;
  double *pdVar17;
  int *piVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  if ((param_2 == 0xffffffffffffffff) || ((param_3 == 0 && (param_2 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_016f1f04(param_1 + 6,param_2,param_3);
  lVar6 = param_1[7];
  for (lVar11 = param_1[6]; lVar11 != lVar6; lVar11 = lVar11 + 0x28) {
    uVar10 = *(long *)(lVar11 + 0x10) - (long)*(void **)(lVar11 + 8);
    if (0 < (long)uVar10) {
      uVar10 = uVar10 >> 3;
      memset(*(void **)(lVar11 + 8),0,(uVar10 - (uVar10 != 0)) * 8 + 8);
    }
  }
  uVar10 = param_1[1] - *param_1 >> 2;
  if (param_2 < uVar10 || param_2 - uVar10 == 0) {
    if (param_2 < uVar10) {
      param_1[1] = *param_1 + param_2 * 4;
    }
    if (param_2 == 0) {
      return;
    }
  }
  else {
    FUN_006f596c(param_1,param_2 - uVar10);
  }
  uVar10 = 0;
  do {
    lVar11 = uVar10 * 4;
    *(undefined4 *)(*param_1 + lVar11) = 0;
    dVar19 = *(double *)(param_1[3] + uVar10 * 0x18 + 0x10);
    psVar12 = (short *)(param_3 + lVar11 + 2);
    sVar14 = *psVar12;
    if (0 < sVar14) {
      psVar3 = (short *)(param_3 + uVar10 * 4);
      sVar16 = *psVar3;
      iVar13 = 0;
      do {
        if (0 < sVar16) {
          iVar15 = 0;
          do {
            pdVar17 = (double *)(param_1[3] + uVar10 * 0x18);
            dVar21 = pdVar17[1] - (double)iVar13;
            dVar20 = *pdVar17 - (double)iVar15;
            if ((dVar21 * dVar21 + dVar20 * dVar20) - dVar19 * dVar19 <= 0.0) {
              *(int *)(*param_1 + lVar11) = *(int *)(*param_1 + lVar11) + 1;
            }
            else {
              piVar18 = (int *)(param_1[6] + uVar10 * 0x28);
              iVar4 = iVar15;
              if (*piVar18 <= iVar15) {
                iVar4 = *piVar18 + -1;
              }
              iVar5 = iVar13;
              if (piVar18[1] <= iVar13) {
                iVar5 = piVar18[1] + -1;
              }
              if ((iVar15 <= iVar4) && (iVar13 <= iVar5)) {
                iVar1 = iVar15;
                iVar2 = iVar13;
                do {
                  do {
                    uVar8 = (ulong)(iVar1 + iVar2 * *piVar18);
                    uVar9 = uVar8 >> 3 & 0x1ffffffffffffff8;
                    iVar1 = iVar1 + 1;
                    *(ulong *)(*(long *)(piVar18 + 2) + uVar9) =
                         1L << (uVar8 & 0x3f) | *(ulong *)(*(long *)(piVar18 + 2) + uVar9);
                  } while (iVar4 + 1 != iVar1);
                  bVar7 = iVar2 != iVar5;
                  iVar2 = iVar2 + 1;
                  iVar1 = iVar15;
                } while (bVar7);
              }
            }
            sVar16 = *psVar3;
            iVar15 = iVar15 + 1;
          } while (iVar15 < sVar16);
          sVar14 = *psVar12;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < sVar14);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 != param_2);
  return;
}


