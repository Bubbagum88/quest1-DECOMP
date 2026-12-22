// module-slam part 254 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00998e44  unordered_map::at  [tag]
//   0099ed84  unordered_map::at  [tag]
//   00b457e8  unordered_map::at  [tag]
//   00beeb30  unordered_map::at  [tag]
//   00f117d4  unordered_map::at  [tag]
//   0072bba4  vega::SlamAnchorResult  [tag]
//   00730e20  vega::SlamAnchorResult  [tag]
//   007d86c0  vega::FlatFileData  [tag]
//   00b1ff8c  vega::SlamAnchorResultCode  [tag]
//   00b200f8  vega::SlamAnchorResultCode  [tag]
//   00b20878  vega::SlamAnchorResultCode  [tag]
//   00b22050  vega::SlamAnchorResultCode  [tag]
//   00b258a8  vega::SlamAnchorResultCode  [tag]
//   0072b5fc  viper::ImportEntireMapResult  [tag]
//   0073065c  viper::ExportEntireMapResult  [tag]
//   00f5ed44  viper::viper  [tag]
//   00d3a868  vision::Fisheye44CameraModel  [tag]
//   00d41db4  vision::Fisheye44CameraModel  [tag]
//   00d43978  vision::Fisheye44CameraModel  [tag]

// ==== 00998e44  FUN_00998e44  size=8536

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00998e44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 float *param_9,int *param_10,ulong *param_11)

{
  undefined1 (*pauVar1) [12];
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined2 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  void *__ptr;
  undefined *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  double *pdVar20;
  double *pdVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  bool bVar24;
  void *pvVar25;
  uint uVar26;
  code *pcVar27;
  long *plVar28;
  long *plVar29;
  undefined8 *puVar30;
  double **ppdVar31;
  long lVar32;
  undefined1 (*pauVar33) [16];
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  double **ppdVar38;
  double **ppdVar39;
  undefined1 (*pauVar40) [16];
  undefined1 (*pauVar41) [16];
  ulong uVar42;
  double dVar43;
  undefined8 uVar44;
  double **ppdVar45;
  long lVar46;
  double **ppdVar47;
  ulong uVar48;
  undefined1 (*pauVar49) [16];
  int iVar50;
  undefined1 (*pauVar51) [16];
  long lVar52;
  double **ppdVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  char cVar56;
  undefined1 uVar57;
  char cVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined1 auVar68 [16];
  float fVar69;
  double dVar70;
  undefined1 auVar71 [16];
  double dVar72;
  undefined1 auVar73 [16];
  float fVar74;
  float fVar75;
  double dVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  double dVar86;
  undefined1 auVar87 [16];
  double dVar88;
  double dVar89;
  double dVar90;
  float fVar91;
  ulong uVar92;
  float fVar93;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  double local_630;
  double dStack_628;
  undefined8 local_5a0;
  undefined4 local_598;
  double local_590;
  double dStack_588;
  double local_580;
  void *local_570;
  double **ppdStack_568;
  long *local_560;
  ulong local_558;
  float local_550;
  void *local_540;
  double **ppdStack_538;
  long *local_530;
  ulong local_528;
  float local_520;
  void *local_510;
  double **ppdStack_508;
  long *local_500;
  ulong local_4f8;
  float local_4f0;
  undefined *local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined4 local_4c0;
  undefined *local_4b8;
  undefined4 local_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined4 local_498;
  undefined *local_490;
  undefined4 local_488;
  undefined8 local_480;
  undefined8 local_478;
  undefined4 local_470;
  undefined *local_468;
  undefined4 local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined4 local_448;
  void *local_440;
  void *pvStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [128];
  float local_3a0;
  float fStack_39c;
  long lStack_398;
  undefined8 local_390;
  float local_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined4 local_368;
  double *local_350;
  undefined **local_348;
  double **local_330;
  undefined1 auStack_320 [72];
  long local_2d8;
  long local_290;
  undefined8 uStack_288;
  long *local_270;
  undefined1 auStack_260 [72];
  long local_218;
  undefined1 auStack_210 [32];
  undefined8 local_1f0;
  undefined8 local_1e8;
  double *local_1d0;
  double *local_1c8;
  undefined1 local_1c0;
  double local_1b0;
  double dStack_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined1 uStack_194;
  undefined2 local_190;
  long local_180;
  long local_178;
  long local_110;
  long local_108;
  long local_e0;
  long local_88;
  
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  FUN_00ee0db8(&local_180);
                    /* try { // try from 00998e90 to 00998e97 has its CatchHandler @ 0099b08c */
  FUN_00ecf740(auStack_420);
  dVar89 = _UNK_00415c78;
  dVar70 = _DAT_00415c70;
  local_1c8 = (double *)0x0;
  local_1d0 = (double *)0x0;
  local_1c0 = 0;
  local_1a0 = 0;
  uStack_19c = 0;
  local_198 = 0;
  uStack_194 = 0;
  local_190 = 0;
  dStack_1a8 = _UNK_00415c78;
  local_1b0 = _DAT_00415c70;
  pvStack_438 = (void *)0x0;
  local_440 = (void *)0x0;
  uStack_428 = 0;
  uStack_430 = 0;
                    /* try { // try from 00998ed0 to 00998edb has its CatchHandler @ 0099b084 */
  FUN_00a74090(&local_468,3);
  puVar16 = PTR_DAT_01999840;
  local_448 = 0;
  puVar2 = PTR_DAT_01999840 + 0x10;
                    /* try { // try from 00998ef8 to 00998f03 has its CatchHandler @ 0099b07c */
  local_468 = puVar2;
  local_458 = param_1;
  local_450 = param_2;
  FUN_00a74090(&local_490,1);
  local_470 = 0;
                    /* try { // try from 00998f14 to 00998f1f has its CatchHandler @ 0099b074 */
  local_490 = puVar2;
  local_480 = param_1;
  local_478 = param_2;
  FUN_00a74090(&local_4b8,2);
  local_498 = 0;
                    /* try { // try from 00998f30 to 00998f3b has its CatchHandler @ 0099b06c */
  local_4b8 = puVar16 + 0x10;
  local_4a8 = param_1;
  uStack_4a0 = param_2;
  FUN_00a74090(&local_4e0,5);
  local_4c0 = 0;
  local_448 = 0;
  local_348 = &local_468;
  local_4f0 = 1.0;
  local_520 = 1.0;
  local_350 = (double *)(PTR_DAT_01999848 + 0x10);
  ppdVar45 = &local_350;
  ppdStack_508 = (double **)0x0;
  local_510 = (void *)0x0;
  local_4f8 = 0;
  local_500 = (long *)0x0;
  ppdStack_538 = (double **)0x0;
  local_540 = (void *)0x0;
  local_528 = 0;
  local_530 = (long *)0x0;
                    /* try { // try from 00998f88 to 00998f93 has its CatchHandler @ 0099b038 */
  local_4e0 = puVar16 + 0x10;
  local_4d0 = param_1;
  uStack_4c8 = param_2;
  local_330 = ppdVar45;
  FUN_00a73b48(&local_290,&local_350,local_460);
  if (ppdVar45 == local_330) {
    pcVar27 = (code *)(*local_330)[4];
LAB_00998fb8:
    (*pcVar27)();
  }
  else if (local_330 != (double **)0x0) {
    pcVar27 = (code *)(*local_330)[5];
    goto LAB_00998fb8;
  }
                    /* try { // try from 00998fbc to 00998fc7 has its CatchHandler @ 0099b030 */
  FUN_00a740a8(&local_350,&local_468);
LAB_00999028:
  if (local_218 != local_2d8) {
                    /* try { // try from 00999038 to 0099903f has its CatchHandler @ 0099b140 */
    auVar95 = FUN_00c3a5f0(auStack_210);
    uVar42 = auVar95._8_8_;
    uVar48 = auVar95._0_8_;
    FUN_014cb7ac(&local_3a0,0,local_1f0,local_1e8);
                    /* try { // try from 0099905c to 0099906b has its CatchHandler @ 0099b144 */
    FUN_008f6ea8(&local_3a0,&local_1d0,0);
    FUN_014cb7d8(&local_3a0);
    uVar23 = local_198;
    uVar22 = uStack_19c;
    uVar19 = local_1a0;
    dVar88 = dStack_1a8;
    dVar43 = local_1b0;
    pdVar21 = local_1c8;
    pdVar20 = local_1d0;
    ppdVar47 = ppdStack_508;
    ppdVar53 = (double **)(uVar42 ^ uVar48);
    if (ppdStack_508 == (double **)0x0) {
LAB_0099917c:
                    /* try { // try from 0099917c to 00999183 has its CatchHandler @ 0099b138 */
      plVar28 = (long *)FUN_0068b3fc(0x50);
      *(undefined1 (*) [16])(plVar28 + 2) = auVar95;
      plVar28[7] = (long)dVar88;
      plVar28[6] = (long)dVar43;
      plVar28[4] = (long)pdVar20;
      plVar28[5] = (long)pdVar21;
      *(undefined4 *)(plVar28 + 8) = uVar19;
      *(undefined4 *)((long)plVar28 + 0x44) = uVar22;
      *(undefined4 *)(plVar28 + 9) = uVar23;
      *plVar28 = 0;
      plVar28[1] = (long)ppdVar53;
      if ((ppdVar47 == (double **)0x0) || (local_4f0 * (float)ppdVar47 < (float)(local_4f8 + 1))) {
        ppdVar45 = (double **)
                   ((ulong)(ppdVar47 < (double **)0x3 ||
                           ((ulong)ppdVar47 & (long)ppdVar47 - 1U) != 0) | (long)ppdVar47 << 1);
        ppdVar31 = (double **)(long)((float)(local_4f8 + 1) / local_4f0);
        if (ppdVar31 <= ppdVar45) {
          ppdVar31 = ppdVar45;
        }
        if ((long)ppdVar31 - 1U == 0) {
          ppdVar31 = (double **)0x2;
        }
        else if (((ulong)ppdVar31 & (long)ppdVar31 - 1U) != 0) {
                    /* try { // try from 00999224 to 009992bf has its CatchHandler @ 0099b104 */
          ppdVar31 = (double **)FUN_018f5d60(ppdVar31);
          ppdVar47 = ppdStack_508;
        }
        if (ppdVar47 < ppdVar31) {
          FUN_00845f08(&local_510,ppdVar31);
        }
        else if (ppdVar31 < ppdVar47) {
          ppdVar45 = (double **)(long)((float)local_4f8 / local_4f0);
          if ((ppdVar47 < (double **)0x3) ||
             (cVar56 = POPCOUNT((char)((ulong)ppdVar47 >> 0x10)),
             cVar58 = POPCOUNT((char)((ulong)ppdVar47 >> 0x18)),
             uVar8 = NEON_uaddlv(CONCAT17(POPCOUNT((char)((ulong)ppdVar47 >> 0x38)),
                                          CONCAT16(POPCOUNT((char)((ulong)ppdVar47 >> 0x30)),
                                                   CONCAT15(POPCOUNT((char)((ulong)ppdVar47 >> 0x28)
                                                                    ),
                                                            CONCAT14(POPCOUNT((char)((ulong)ppdVar47
                                                                                    >> 0x20)),
                                                                     CONCAT13(cVar58,CONCAT12(cVar56
                                                  ,CONCAT11(POPCOUNT((char)((ulong)ppdVar47 >> 8)),
                                                            POPCOUNT((char)ppdVar47)))))))),1),
             1 < CONCAT13(cVar58,CONCAT12(cVar56,uVar8)))) {
            ppdVar45 = (double **)FUN_018f5d60();
          }
          else if ((double **)0x1 < ppdVar45) {
            ppdVar45 = (double **)(1L << (-LZCOUNT((long)ppdVar45 + -1) & 0x3fU));
          }
          if (ppdVar45 <= ppdVar31) {
            ppdVar45 = ppdVar31;
          }
          if (ppdVar45 < ppdVar47) {
            FUN_00845f08(&local_510);
          }
        }
        ppdVar47 = ppdStack_508;
        if (((ulong)ppdStack_508 & (long)ppdStack_508 - 1U) == 0) {
          ppdVar45 = (double **)((long)ppdStack_508 - 1U & (ulong)ppdVar53);
          plVar29 = *(long **)((long)local_510 + (long)ppdVar45 * 8);
          goto joined_r0x00999328;
        }
        if (ppdVar53 < ppdStack_508) {
          plVar29 = *(long **)((long)local_510 + (long)ppdVar53 * 8);
          ppdVar45 = ppdVar53;
          goto joined_r0x00999328;
        }
        uVar48 = 0;
        if (ppdStack_508 != (double **)0x0) {
          uVar48 = (ulong)ppdVar53 / (ulong)ppdStack_508;
        }
        ppdVar45 = (double **)((long)ppdVar53 - uVar48 * (long)ppdStack_508);
        plVar29 = *(long **)((long)local_510 + (long)ppdVar45 * 8);
        if (plVar29 == (long *)0x0) goto LAB_009992e0;
LAB_009991d4:
        *plVar28 = *plVar29;
LAB_00999360:
        *plVar29 = (long)plVar28;
      }
      else {
        plVar29 = *(long **)((long)local_510 + (long)ppdVar45 * 8);
joined_r0x00999328:
        if (plVar29 != (long *)0x0) goto LAB_009991d4;
LAB_009992e0:
        *plVar28 = (long)local_500;
        *(long ***)((long)local_510 + (long)ppdVar45 * 8) = &local_500;
        local_500 = plVar28;
        if (*plVar28 != 0) {
          ppdVar53 = *(double ***)(*plVar28 + 8);
          if (((ulong)ppdVar47 & (long)ppdVar47 - 1U) == 0) {
            ppdVar53 = (double **)((ulong)ppdVar53 & (long)ppdVar47 - 1U);
          }
          else if (ppdVar47 <= ppdVar53) {
            uVar48 = 0;
            if (ppdVar47 != (double **)0x0) {
              uVar48 = (ulong)ppdVar53 / (ulong)ppdVar47;
            }
            ppdVar53 = (double **)((long)ppdVar53 - uVar48 * (long)ppdVar47);
          }
          plVar29 = (long *)((long)local_510 + (long)ppdVar53 * 8);
          goto LAB_00999360;
        }
      }
      local_4f8 = local_4f8 + 1;
      ppdVar47 = ppdStack_538;
    }
    else {
      uVar36 = (long)ppdStack_508 - 1;
      if (((ulong)ppdStack_508 & uVar36) == 0) {
        ppdVar45 = (double **)(uVar36 & (ulong)ppdVar53);
        plVar28 = *(long **)((long)local_510 + (long)ppdVar45 * 8);
        if (plVar28 == (long *)0x0) goto LAB_0099917c;
        do {
          plVar28 = (long *)*plVar28;
          if ((plVar28 == (long *)0x0) ||
             (((double **)plVar28[1] != ppdVar53 &&
              ((double **)((ulong)plVar28[1] & uVar36) != ppdVar45)))) goto LAB_0099917c;
        } while ((plVar28[2] != uVar48) || (plVar28[3] != uVar42));
      }
      else {
        ppdVar45 = ppdVar53;
        if (ppdStack_508 <= ppdVar53) {
          uVar36 = 0;
          if (ppdStack_508 != (double **)0x0) {
            uVar36 = (ulong)ppdVar53 / (ulong)ppdStack_508;
          }
          ppdVar45 = (double **)((long)ppdVar53 - uVar36 * (long)ppdStack_508);
        }
        plVar28 = *(long **)((long)local_510 + (long)ppdVar45 * 8);
        if (plVar28 == (long *)0x0) goto LAB_0099917c;
        do {
          plVar28 = (long *)*plVar28;
          if (plVar28 == (long *)0x0) goto LAB_0099917c;
          ppdVar31 = (double **)plVar28[1];
          if (ppdVar31 != ppdVar53) {
            if (ppdStack_508 <= ppdVar31) {
              uVar36 = 0;
              if (ppdStack_508 != (double **)0x0) {
                uVar36 = (ulong)ppdVar31 / (ulong)ppdStack_508;
              }
              ppdVar31 = (double **)((long)ppdVar31 - uVar36 * (long)ppdStack_508);
            }
            if (ppdVar31 != ppdVar45) goto LAB_0099917c;
          }
        } while ((plVar28[2] != uVar48) || (plVar28[3] != uVar42));
      }
      *(double **)((long)plVar28 + 0x20) = local_1d0;
      *(double **)((long)plVar28 + 0x28) = local_1c8;
      *(undefined4 *)((long)plVar28 + 0x40) = local_1a0;
      *(undefined4 *)((long)plVar28 + 0x44) = uStack_19c;
      *(undefined4 *)((long)plVar28 + 0x48) = local_198;
      *(double *)((long)plVar28 + 0x38) = dStack_1a8;
      *(double *)((long)plVar28 + 0x30) = local_1b0;
      ppdVar47 = ppdStack_538;
    }
    ppdStack_538 = ppdVar47;
    if (ppdVar47 != (double **)0x0) {
      ppdVar53 = (double **)((ulong)pdVar21 ^ (ulong)pdVar20);
      cVar56 = POPCOUNT((char)((ulong)ppdVar47 >> 0x10));
      cVar58 = POPCOUNT((char)((ulong)ppdVar47 >> 0x18));
      uVar8 = NEON_uaddlv(CONCAT17(POPCOUNT((char)((ulong)ppdVar47 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)((ulong)ppdVar47 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)((ulong)ppdVar47 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)((ulong)ppdVar47 >>
                                                                             0x20)),
                                                              CONCAT13(cVar58,CONCAT12(cVar56,
                                                  CONCAT11(POPCOUNT((char)((ulong)ppdVar47 >> 8)),
                                                           POPCOUNT((char)ppdVar47)))))))),1);
      uVar26 = CONCAT13(cVar58,CONCAT12(cVar56,uVar8));
      if (uVar26 < 2) {
        ppdVar45 = (double **)((long)ppdVar47 - 1U & (ulong)ppdVar53);
      }
      else {
        ppdVar45 = ppdVar53;
        if (ppdVar47 <= ppdVar53) {
          uVar48 = 0;
          if (ppdVar47 != (double **)0x0) {
            uVar48 = (ulong)ppdVar53 / (ulong)ppdVar47;
          }
          ppdVar45 = (double **)((long)ppdVar53 - uVar48 * (long)ppdVar47);
        }
      }
      plVar28 = *(long **)((long)local_540 + (long)ppdVar45 * 8);
      if ((plVar28 != (long *)0x0) && (plVar28 = (long *)*plVar28, plVar28 != (long *)0x0)) {
        if (uVar26 < 2) {
          do {
            if (ppdVar53 == (double **)plVar28[1]) {
              if (((double *)plVar28[2] == pdVar20) && ((double *)plVar28[3] == pdVar21))
              goto LAB_00999708;
            }
            else if ((double **)((ulong)plVar28[1] & (long)ppdVar47 - 1U) != ppdVar45) break;
            plVar28 = (long *)*plVar28;
          } while (plVar28 != (long *)0x0);
        }
        else {
          do {
            ppdVar31 = (double **)plVar28[1];
            if (ppdVar53 == ppdVar31) {
              if (((double *)plVar28[2] == pdVar20) && ((double *)plVar28[3] == pdVar21))
              goto LAB_00999708;
            }
            else {
              if (ppdVar47 <= ppdVar31) {
                uVar48 = 0;
                if (ppdVar47 != (double **)0x0) {
                  uVar48 = (ulong)ppdVar31 / (ulong)ppdVar47;
                }
                ppdVar31 = (double **)((long)ppdVar31 - uVar48 * (long)ppdVar47);
              }
              if (ppdVar31 != ppdVar45) break;
            }
            plVar28 = (long *)*plVar28;
          } while (plVar28 != (long *)0x0);
        }
      }
      if (uVar26 < 2) {
        ppdVar45 = (double **)((long)ppdVar47 - 1U & (ulong)ppdVar53);
        plVar28 = *(long **)((long)local_540 + (long)ppdVar45 * 8);
        if (plVar28 != (long *)0x0) {
          do {
            plVar28 = (long *)*plVar28;
            if ((plVar28 == (long *)0x0) ||
               (((double **)plVar28[1] != ppdVar53 &&
                ((double **)((ulong)plVar28[1] & (long)ppdVar47 - 1U) != ppdVar45))))
            goto LAB_00999518;
          } while (((double *)plVar28[2] != pdVar20) || ((double *)plVar28[3] != pdVar21));
          goto LAB_00999708;
        }
      }
      else {
        ppdVar45 = ppdVar53;
        if (ppdVar47 <= ppdVar53) {
          uVar48 = 0;
          if (ppdVar47 != (double **)0x0) {
            uVar48 = (ulong)ppdVar53 / (ulong)ppdVar47;
          }
          ppdVar45 = (double **)((long)ppdVar53 - uVar48 * (long)ppdVar47);
        }
        plVar28 = *(long **)((long)local_540 + (long)ppdVar45 * 8);
        if (plVar28 != (long *)0x0) {
          do {
            plVar28 = (long *)*plVar28;
            if (plVar28 == (long *)0x0) goto LAB_00999518;
            ppdVar31 = (double **)plVar28[1];
            if (ppdVar31 != ppdVar53) {
              if (ppdVar47 <= ppdVar31) {
                uVar48 = 0;
                if (ppdVar47 != (double **)0x0) {
                  uVar48 = (ulong)ppdVar31 / (ulong)ppdVar47;
                }
                ppdVar31 = (double **)((long)ppdVar31 - uVar48 * (long)ppdVar47);
              }
              if (ppdVar31 != ppdVar45) goto LAB_00999518;
            }
          } while (((double *)plVar28[2] != pdVar20) || ((double *)plVar28[3] != pdVar21));
          goto LAB_00999708;
        }
      }
    }
LAB_00999518:
                    /* try { // try from 00999518 to 0099951f has its CatchHandler @ 0099b130 */
    ppdVar53 = (double **)((ulong)pdVar21 ^ (ulong)pdVar20);
    plVar28 = (long *)FUN_0068b3fc(0x38);
    plVar28[2] = (long)pdVar20;
    plVar28[3] = (long)pdVar21;
    plVar28[4] = 0;
    plVar28[5] = 0;
    plVar28[6] = 0;
    *plVar28 = 0;
    plVar28[1] = (long)ppdVar53;
    if ((ppdVar47 == (double **)0x0) || (local_520 * (float)ppdVar47 < (float)(local_528 + 1))) {
      ppdVar45 = (double **)
                 ((ulong)(ppdVar47 < (double **)0x3 || ((ulong)ppdVar47 & (long)ppdVar47 - 1U) != 0)
                 | (long)ppdVar47 << 1);
      ppdVar31 = (double **)(long)((float)(local_528 + 1) / local_520);
      if (ppdVar31 <= ppdVar45) {
        ppdVar31 = ppdVar45;
      }
      if ((long)ppdVar31 - 1U == 0) {
        ppdVar31 = (double **)0x2;
      }
      else if (((ulong)ppdVar31 & (long)ppdVar31 - 1U) != 0) {
                    /* try { // try from 009995b8 to 00999653 has its CatchHandler @ 0099b0e8 */
        ppdVar31 = (double **)FUN_018f5d60(ppdVar31);
        ppdVar47 = ppdStack_538;
      }
      if (ppdVar47 < ppdVar31) {
        FUN_00845f08(&local_540,ppdVar31);
      }
      else if (ppdVar31 < ppdVar47) {
        ppdVar45 = (double **)(long)((float)local_528 / local_520);
        if ((ppdVar47 < (double **)0x3) ||
           (cVar56 = POPCOUNT((char)((ulong)ppdVar47 >> 0x10)),
           cVar58 = POPCOUNT((char)((ulong)ppdVar47 >> 0x18)),
           uVar8 = NEON_uaddlv(CONCAT17(POPCOUNT((char)((ulong)ppdVar47 >> 0x38)),
                                        CONCAT16(POPCOUNT((char)((ulong)ppdVar47 >> 0x30)),
                                                 CONCAT15(POPCOUNT((char)((ulong)ppdVar47 >> 0x28)),
                                                          CONCAT14(POPCOUNT((char)((ulong)ppdVar47
                                                                                  >> 0x20)),
                                                                   CONCAT13(cVar58,CONCAT12(cVar56,
                                                  CONCAT11(POPCOUNT((char)((ulong)ppdVar47 >> 8)),
                                                           POPCOUNT((char)ppdVar47)))))))),1),
           1 < CONCAT13(cVar58,CONCAT12(cVar56,uVar8)))) {
          ppdVar45 = (double **)FUN_018f5d60();
        }
        else if ((double **)0x1 < ppdVar45) {
          ppdVar45 = (double **)(1L << (-LZCOUNT((long)ppdVar45 + -1) & 0x3fU));
        }
        if (ppdVar45 <= ppdVar31) {
          ppdVar45 = ppdVar31;
        }
        if (ppdVar45 < ppdVar47) {
          FUN_00845f08(&local_540);
        }
      }
      ppdVar47 = ppdStack_538;
      if (((ulong)ppdStack_538 & (long)ppdStack_538 - 1U) == 0) {
        ppdVar45 = (double **)((long)ppdStack_538 - 1U & (ulong)ppdVar53);
        plVar29 = *(long **)((long)local_540 + (long)ppdVar45 * 8);
        goto joined_r0x009996bc;
      }
      if (ppdVar53 < ppdStack_538) {
        plVar29 = *(long **)((long)local_540 + (long)ppdVar53 * 8);
        ppdVar45 = ppdVar53;
        goto joined_r0x009996bc;
      }
      uVar48 = 0;
      if (ppdStack_538 != (double **)0x0) {
        uVar48 = (ulong)ppdVar53 / (ulong)ppdStack_538;
      }
      ppdVar45 = (double **)((long)ppdVar53 - uVar48 * (long)ppdStack_538);
      plVar29 = *(long **)((long)local_540 + (long)ppdVar45 * 8);
      if (plVar29 == (long *)0x0) goto LAB_00999674;
LAB_00999568:
      *plVar28 = *plVar29;
LAB_009996f4:
      *plVar29 = (long)plVar28;
    }
    else {
      plVar29 = *(long **)((long)local_540 + (long)ppdVar45 * 8);
joined_r0x009996bc:
      if (plVar29 != (long *)0x0) goto LAB_00999568;
LAB_00999674:
      *plVar28 = (long)local_530;
      *(long ***)((long)local_540 + (long)ppdVar45 * 8) = &local_530;
      local_530 = plVar28;
      if (*plVar28 != 0) {
        ppdVar45 = *(double ***)(*plVar28 + 8);
        if (((ulong)ppdVar47 & (long)ppdVar47 - 1U) == 0) {
          ppdVar45 = (double **)((ulong)ppdVar45 & (long)ppdVar47 - 1U);
        }
        else if (ppdVar47 <= ppdVar45) {
          uVar48 = 0;
          if (ppdVar47 != (double **)0x0) {
            uVar48 = (ulong)ppdVar45 / (ulong)ppdVar47;
          }
          ppdVar45 = (double **)((long)ppdVar45 - uVar48 * (long)ppdVar47);
        }
        plVar29 = (long *)((long)local_540 + (long)ppdVar45 * 8);
        goto LAB_009996f4;
      }
    }
    local_528 = local_528 + 1;
LAB_00999708:
    ppdVar47 = (double **)((ulong)pdVar21 ^ (ulong)pdVar20);
    if (ppdStack_538 != (double **)0x0) {
      cVar56 = POPCOUNT((char)((ulong)ppdStack_538 >> 0x10));
      cVar58 = POPCOUNT((char)((ulong)ppdStack_538 >> 0x18));
      uVar8 = NEON_uaddlv(CONCAT17(POPCOUNT((char)((ulong)ppdStack_538 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)((ulong)ppdStack_538 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)((ulong)ppdStack_538 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)((ulong)ppdStack_538 >>
                                                                             0x20)),
                                                              CONCAT13(cVar58,CONCAT12(cVar56,
                                                  CONCAT11(POPCOUNT((char)((ulong)ppdStack_538 >> 8)
                                                                   ),POPCOUNT((char)ppdStack_538))))
                                                  )))),1);
      uVar26 = CONCAT13(cVar58,CONCAT12(cVar56,uVar8));
      if (uVar26 < 2) {
        ppdVar53 = (double **)((long)ppdStack_538 - 1U & (ulong)ppdVar47);
      }
      else {
        ppdVar53 = ppdVar47;
        if (ppdStack_538 <= ppdVar47) {
          uVar48 = 0;
          if (ppdStack_538 != (double **)0x0) {
            uVar48 = (ulong)ppdVar47 / (ulong)ppdStack_538;
          }
          ppdVar53 = (double **)((long)ppdVar47 - uVar48 * (long)ppdStack_538);
        }
      }
      puVar30 = *(undefined8 **)((long)local_540 + (long)ppdVar53 * 8);
      if ((puVar30 != (undefined8 *)0x0) &&
         (ppdVar45 = (double **)*puVar30, ppdVar45 != (double **)0x0)) {
        if (1 < uVar26) {
          do {
            ppdVar31 = (double **)ppdVar45[1];
            if (ppdVar31 == ppdVar47) {
              if ((ppdVar45[2] == pdVar20) && (ppdVar45[3] == pdVar21)) goto LAB_009997e8;
            }
            else {
              if (ppdStack_538 <= ppdVar31) {
                uVar48 = 0;
                if (ppdStack_538 != (double **)0x0) {
                  uVar48 = (ulong)ppdVar31 / (ulong)ppdStack_538;
                }
                ppdVar31 = (double **)((long)ppdVar31 - uVar48 * (long)ppdStack_538);
              }
              if (ppdVar31 != ppdVar53) goto LAB_0099af4c;
            }
            ppdVar45 = (double **)*ppdVar45;
            if (ppdVar45 == (double **)0x0) goto LAB_0099af4c;
          } while( true );
        }
        do {
          if ((double **)ppdVar45[1] == ppdVar47) {
            if ((ppdVar45[2] == pdVar20) && (ppdVar45[3] == pdVar21)) goto LAB_009997e8;
          }
          else if ((double **)((ulong)ppdVar45[1] & (long)ppdStack_538 - 1U) != ppdVar53) break;
          ppdVar45 = (double **)*ppdVar45;
          if (ppdVar45 == (double **)0x0) break;
        } while( true );
      }
    }
LAB_0099af4c:
                    /* try { // try from 0099af4c to 0099af57 has its CatchHandler @ 0099b204 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  FUN_014cc064(auStack_320);
  if (&local_350 == local_330) {
    pcVar27 = (code *)(*local_330)[4];
LAB_00999928:
    (*pcVar27)();
  }
  else if (local_330 != (double **)0x0) {
    pcVar27 = (code *)(*local_330)[5];
    goto LAB_00999928;
  }
  FUN_014cc064(auStack_260);
  if (&local_290 == local_270) {
    pcVar27 = *(code **)(*local_270 + 0x20);
LAB_0099995c:
    (*pcVar27)();
  }
  else if (local_270 != (long *)0x0) {
    pcVar27 = *(code **)(*local_270 + 0x28);
    goto LAB_0099995c;
  }
  puVar2 = PTR_PTR_0199b4b0;
  uVar26 = *(uint *)(PTR_PTR_0199b4b0 + 0x10) & 0xf;
  if (local_528 == 0) {
    if (uVar26 != 0) {
                    /* try { // try from 00999a50 to 00999a63 has its CatchHandler @ 0099afa4 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199b4b0,*(undefined8 *)(PTR_PTR_0199b4b0 + 8),
                         "Did not find any root node",0x1a);
    }
    bVar24 = false;
    __ptr = local_540;
    plVar28 = local_530;
    goto joined_r0x0099a6f8;
  }
  if ((local_528 != 1) && (uVar26 != 0)) {
                    /* try { // try from 00999984 to 009999a3 has its CatchHandler @ 0099affc */
    FUN_0069c7cc(PTR_PTR_0199b4b0,1,"There are more than 1 root nodes: {}",0x24);
    uVar26 = *(uint *)(puVar2 + 0x10) & 0xf;
  }
  ppdVar45 = (double **)local_530[2];
  lVar37 = local_530[3];
  if (2 < uVar26) {
                    /* try { // try from 009999bc to 009999df has its CatchHandler @ 0099aff8 */
    FUN_0073c878(PTR_PTR_0199b4b0,3,"Extracting gravity aligned point cloud for root node: {}",0x38,
                 ppdVar45,lVar37);
  }
  local_348 = &local_490;
  *param_10 = 0;
  local_470 = 0;
  local_350 = (double *)(PTR_DAT_01999848 + 0x10);
  ppdStack_568 = (double **)0x0;
  local_570 = (void *)0x0;
  local_558 = 0;
  local_560 = (long *)0x0;
  local_550 = 1.0;
                    /* try { // try from 00999a20 to 00999a2b has its CatchHandler @ 0099b00c */
  local_330 = &local_350;
  FUN_00a73b48(&local_290,&local_350,local_488);
  if (&local_350 == local_330) {
    pcVar27 = (code *)(*local_330)[4];
LAB_00999a74:
    (*pcVar27)();
  }
  else if (local_330 != (double **)0x0) {
    pcVar27 = (code *)(*local_330)[5];
    goto LAB_00999a74;
  }
                    /* try { // try from 00999a78 to 00999a83 has its CatchHandler @ 0099b004 */
  FUN_00a740a8(&local_350,&local_490);
LAB_00999aec:
  if (local_218 != local_2d8) {
                    /* try { // try from 00999afc to 00999b03 has its CatchHandler @ 0099b11c */
    auVar95 = FUN_00c3a5f0(auStack_210);
    uVar42 = auVar95._8_8_;
    uVar48 = auVar95._0_8_;
    FUN_014cb7ac(&local_3a0,0,local_1f0,local_1e8);
                    /* try { // try from 00999b20 to 00999b2f has its CatchHandler @ 0099b120 */
    FUN_008f6fe8(&local_3a0,&local_180,0);
    FUN_014cb7d8(&local_3a0);
    lVar35 = local_178;
    lVar32 = local_180;
    if (local_108 == local_110) {
      auVar94._8_8_ = dVar89;
      auVar94._0_8_ = dVar70;
      uVar36 = 0;
      iVar50 = 0;
      uVar92 = 0;
      fVar64 = 0.0;
      dVar43 = 0.0;
      dVar88 = 0.0;
      dVar90 = 0.0;
    }
    else {
      auVar94._8_8_ = _UNK_00415c78;
      auVar94._0_8_ = _DAT_00415c70;
      lVar46 = 0;
      lVar52 = 0;
      uVar36 = 0;
      iVar50 = 0;
      uVar92 = 0;
      dVar88 = 0.0;
      dVar90 = 0.0;
      dVar43 = 0.0;
      fVar84 = 0.0;
      do {
                    /* try { // try from 00999bf0 to 00999bf3 has its CatchHandler @ 0099b16c */
        puVar30 = (undefined8 *)FUN_008b5b6c(local_e0 + lVar46);
        fVar64 = (float)*puVar30;
        fVar66 = (float)((ulong)*puVar30 >> 0x20);
        fVar67 = *(float *)(puVar30 + 1);
        plVar28 = (long *)(local_110 + lVar52);
        pauVar1 = (undefined1 (*) [12])(plVar28 + 4);
        fVar65 = (float)((ulong)plVar28[5] >> 0x20);
        fVar69 = fVar64 * fVar64 + fVar67 + fVar67 * fVar66 * fVar66;
        if (DAT_004188c0 < (double)fVar69) {
          if (0.0 < fVar69) {
            fVar69 = SQRT(fVar69);
            fVar64 = fVar64 / fVar69;
            fVar66 = fVar66 / fVar69;
            fVar67 = fVar67 / fVar69;
          }
          auVar73._12_4_ = fVar65;
          auVar73._0_12_ = *pauVar1;
          auVar80._12_4_ = fVar65;
          auVar80._0_12_ = *pauVar1;
          auVar73 = NEON_ext(auVar73,auVar80,4,1);
          auVar81._12_4_ = fVar65;
          auVar81._0_12_ = *pauVar1;
          auVar6._12_4_ = fVar65;
          auVar6._0_12_ = *pauVar1;
          auVar80 = NEON_ext(auVar81,auVar6,8,1);
          fVar78 = (float)((ulong)*(long *)*pauVar1 >> 0x20);
          fVar69 = (float)*(long *)*pauVar1;
          fVar85 = fVar69 * fVar66 - fVar78 * fVar64;
          dVar76 = (double)CONCAT44(auVar73._4_4_ * fVar64,auVar73._0_4_ * fVar67) -
                   (double)CONCAT44(fVar69 * fVar67,auVar80._0_4_ * fVar66);
          fVar85 = fVar85 + fVar85;
          fVar74 = SUB84(dVar76,0);
          fVar77 = (float)((ulong)dVar76 >> 0x20);
          fVar74 = fVar74 + fVar74;
          fVar77 = fVar77 + fVar77;
          dVar76 = (double)CONCAT44(auVar73._4_4_ * fVar74,auVar73._0_4_ * fVar85) -
                   (double)CONCAT44(fVar69 * fVar85,auVar80._0_4_ * fVar77);
          iVar50 = iVar50 + 1;
          dVar88 = dVar88 + (double)(fVar64 + fVar74 * fVar65 + SUB84(dVar76,0));
          dVar90 = dVar90 + (double)(fVar66 + fVar77 * fVar65 + (float)((ulong)dVar76 >> 0x20));
          dVar43 = dVar43 + (double)(fVar67 + fVar85 * fVar65 + (fVar69 * fVar77 - fVar78 * fVar74))
          ;
        }
        uVar36 = uVar36 + 1;
        lVar52 = lVar52 + 0x50;
        iVar3 = -(uint)(*plVar28 == lVar32 && plVar28[1] == lVar35);
        fVar64 = *(float *)(plVar28 + 7);
        if (*plVar28 != lVar32 || plVar28[1] != lVar35) {
          fVar64 = fVar84;
        }
        auVar68._4_4_ = iVar3;
        auVar68._0_4_ = iVar3;
        auVar68._8_4_ = iVar3;
        auVar68._12_4_ = iVar3;
        uVar34 = (local_108 - local_110 >> 4) * -0x3333333333333333;
        auVar7._12_4_ = fVar65;
        auVar7._0_12_ = *pauVar1;
        auVar94 = auVar94 ^ (auVar94 ^ auVar7) & auVar68;
        uVar92 = uVar92 ^ (uVar92 ^ plVar28[6]) &
                          CONCAT17((char)((uint)iVar3 >> 0x18),
                                   CONCAT16((char)((uint)iVar3 >> 0x10),
                                            CONCAT15((char)((uint)iVar3 >> 8),
                                                     CONCAT14((char)iVar3,iVar3))));
        lVar46 = lVar46 + 0x60;
        fVar84 = fVar64;
      } while (uVar36 <= uVar34 && uVar34 - uVar36 != 0);
    }
    ppdVar47 = (double **)(uVar42 ^ uVar48);
    if (ppdStack_508 != (double **)0x0) {
      cVar56 = POPCOUNT((char)((ulong)ppdStack_508 >> 0x10));
      cVar58 = POPCOUNT((char)((ulong)ppdStack_508 >> 0x18));
      uVar8 = NEON_uaddlv(CONCAT17(POPCOUNT((char)((ulong)ppdStack_508 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)((ulong)ppdStack_508 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)((ulong)ppdStack_508 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)((ulong)ppdStack_508 >>
                                                                             0x20)),
                                                              CONCAT13(cVar58,CONCAT12(cVar56,
                                                  CONCAT11(POPCOUNT((char)((ulong)ppdStack_508 >> 8)
                                                                   ),POPCOUNT((char)ppdStack_508))))
                                                  )))),1);
      uVar26 = CONCAT13(cVar58,CONCAT12(cVar56,uVar8));
      if (uVar26 < 2) {
        ppdVar53 = (double **)((long)ppdStack_508 - 1U & (ulong)ppdVar47);
      }
      else {
        ppdVar53 = ppdVar47;
        if (ppdStack_508 <= ppdVar47) {
          uVar34 = 0;
          if (ppdStack_508 != (double **)0x0) {
            uVar34 = (ulong)ppdVar47 / (ulong)ppdStack_508;
          }
          ppdVar53 = (double **)((long)ppdVar47 - uVar34 * (long)ppdStack_508);
        }
      }
      plVar28 = *(long **)((long)local_510 + (long)ppdVar53 * 8);
      if ((plVar28 != (long *)0x0) && (plVar28 = (long *)*plVar28, plVar28 != (long *)0x0)) {
        uVar34 = (long)ppdStack_508 - 1;
        if (uVar26 < 2) {
          do {
            if (ppdVar47 == (double **)plVar28[1]) {
              if ((plVar28[2] == uVar48) && (plVar28[3] == uVar42)) goto LAB_00999d88;
            }
            else if ((double **)((ulong)plVar28[1] & uVar34) != ppdVar53) break;
            plVar28 = (long *)*plVar28;
          } while (plVar28 != (long *)0x0);
        }
        else {
          do {
            ppdVar31 = (double **)plVar28[1];
            if (ppdVar47 == ppdVar31) {
              if ((plVar28[2] == uVar48) && (plVar28[3] == uVar42)) goto LAB_00999d88;
            }
            else {
              if (ppdStack_508 <= ppdVar31) {
                uVar4 = 0;
                if (ppdStack_508 != (double **)0x0) {
                  uVar4 = (ulong)ppdVar31 / (ulong)ppdStack_508;
                }
                ppdVar31 = (double **)((long)ppdVar31 - uVar4 * (long)ppdStack_508);
              }
              if (ppdVar31 != ppdVar53) break;
            }
            plVar28 = (long *)*plVar28;
          } while (plVar28 != (long *)0x0);
        }
      }
    }
    lVar46 = 0;
    fVar84 = 0.0;
    if ((PTR_PTR_0199b4b0[0x10] & 0xf) != 0) {
                    /* try { // try from 00999e00 to 00999e1b has its CatchHandler @ 0099b0e4 */
      FUN_0073c878(PTR_PTR_0199b4b0,1,"Could not find root node for L1: {}",0x23,uVar48,uVar42);
    }
    lVar52 = 0;
    ppdVar53 = (double **)0x0;
    dStack_628 = dVar89;
    local_630 = dVar70;
    goto LAB_00999e2c;
  }
  FUN_014cc064(auStack_320);
  if (&local_350 == local_330) {
    pcVar27 = (code *)(*local_330)[4];
LAB_0099a368:
    (*pcVar27)();
  }
  else if (local_330 != (double **)0x0) {
    pcVar27 = (code *)(*local_330)[5];
    goto LAB_0099a368;
  }
  FUN_014cc064(auStack_260);
  puVar30 = (undefined8 *)PTR_PTR_0199b4b0;
  if (&local_290 == local_270) {
    (**(code **)(*local_270 + 0x20))();
    puVar30 = (undefined8 *)PTR_PTR_0199b4b0;
    plVar28 = local_560;
  }
  else {
    plVar28 = local_560;
    if (local_270 != (long *)0x0) {
      (**(code **)(*local_270 + 0x28))();
      plVar28 = local_560;
    }
  }
  local_580 = 0.0;
  dStack_588 = 0.0;
  local_590 = 0.0;
  local_560 = plVar28;
  if (plVar28 != (long *)0x0) {
    local_580 = 0.0;
    dStack_588 = 0.0;
    local_590 = 0.0;
    iVar50 = 0;
    do {
      if (((double **)plVar28[10] == ppdVar45) && (plVar28[0xb] == lVar37)) {
        fVar65 = *(float *)((long)plVar28 + 0x6c);
        fVar64 = -(float)plVar28[6];
        fVar84 = -(float)((ulong)plVar28[6] >> 0x20);
        fVar69 = -*(float *)(plVar28 + 7);
        fVar66 = *(float *)((long)plVar28 + 0x3c);
        fVar67 = *(float *)(plVar28 + 0xc);
        dVar72 = (double)plVar28[0x12];
        fVar78 = fVar64 * fVar64;
        fVar74 = fVar84 * fVar84;
        auVar14._4_4_ = fVar74;
        auVar14._0_4_ = fVar78;
        auVar14._8_4_ = fVar69 * fVar69;
        auVar14._12_4_ = fVar66 * fVar66;
        auVar15._4_4_ = fVar74;
        auVar15._0_4_ = fVar78;
        auVar15._8_4_ = fVar69 * fVar69;
        auVar15._12_4_ = fVar66 * fVar66;
        auVar95 = NEON_ext(auVar14,auVar15,8,1);
        fVar78 = SQRT(fVar78 + fVar74 + auVar95._0_4_ + auVar95._4_4_);
        auVar71._0_4_ = fVar64 / fVar78;
        auVar71._4_4_ = fVar84 / fVar78;
        auVar71._8_4_ = fVar69 / fVar78;
        auVar71._12_4_ = fVar66 / fVar78;
        fVar64 = (float)*(undefined8 *)((long)plVar28 + 100);
        auVar95 = NEON_ext(auVar71,auVar71,8,1);
        fVar84 = (float)((ulong)*(undefined8 *)((long)plVar28 + 100) >> 0x20);
        auVar94 = NEON_ext(auVar71,auVar71,4,1);
        dVar70 = (double)CONCAT44(auVar71._4_4_ * fVar65 + fVar64 * auVar71._12_4_ +
                                  fVar84 * auVar71._0_4_,
                                  auVar71._0_4_ * fVar65 + fVar67 * auVar71._12_4_ +
                                  fVar64 * auVar95._0_4_) -
                 (double)CONCAT44(fVar67 * auVar94._4_4_,fVar84 * auVar94._0_4_);
        fVar69 = SUB84(dVar70,0);
        fVar78 = (float)((ulong)dVar70 >> 0x20);
        fVar66 = (fVar65 * auVar71._8_4_ + fVar84 * auVar71._12_4_ + fVar67 * auVar71._4_4_) -
                 fVar64 * auVar71._0_4_;
        fVar65 = ((fVar65 * auVar71._12_4_ - fVar67 * auVar71._0_4_) - fVar64 * auVar71._4_4_) -
                 fVar84 * auVar71._8_4_;
        fVar64 = fVar69 * fVar69;
        fVar84 = fVar78 * fVar78;
        auVar95._4_4_ = fVar84;
        auVar95._0_4_ = fVar64;
        auVar95._8_4_ = fVar66 * fVar66;
        auVar95._12_4_ = fVar65 * fVar65;
        auVar13._4_4_ = fVar84;
        auVar13._0_4_ = fVar64;
        auVar13._8_4_ = fVar66 * fVar66;
        auVar13._12_4_ = fVar65 * fVar65;
        auVar95 = NEON_ext(auVar95,auVar13,8,1);
        fVar64 = SQRT(fVar64 + fVar84 + auVar95._0_4_ + auVar95._4_4_);
        dVar88 = (double)(fVar69 / fVar64);
        dVar90 = (double)(fVar78 / fVar64);
        dVar43 = (double)(fVar66 / fVar64);
        dVar70 = (double)(fVar65 / fVar64);
        dVar89 = SQRT(dVar43 * dVar43 + dVar88 * dVar88 + dVar70 * dVar70 + dVar90 * dVar90);
        dVar88 = dVar88 / dVar89;
        dVar90 = dVar90 / dVar89;
        dVar43 = dVar43 / dVar89;
        dVar70 = dVar70 / dVar89;
        dVar86 = dVar72 * dVar90 - (double)plVar28[0x11] * dVar43;
        dVar76 = (double)plVar28[0x11] * dVar88 - (double)plVar28[0x10] * dVar90;
        dVar89 = (double)plVar28[0x10] * dVar43 - dVar72 * dVar88;
        dVar76 = dVar76 + dVar76;
        dVar86 = dVar86 + dVar86;
        dVar89 = dVar89 + dVar89;
        local_580 = local_580 + dVar72 + dVar76 * dVar70 + (dVar88 * dVar89 - dVar90 * dVar86);
        local_590 = local_590 +
                    (double)plVar28[0x10] + dVar86 * dVar70 + (dVar76 * dVar90 - dVar43 * dVar89);
        dStack_588 = dStack_588 +
                     (double)plVar28[0x11] + dVar89 * dVar70 + (dVar43 * dVar86 - dVar76 * dVar88);
        iVar50 = iVar50 + 1;
      }
      else if (2 < (*(uint *)(puVar30 + 2) & 0xf)) {
                    /* try { // try from 0099a588 to 0099a5a3 has its CatchHandler @ 0099b094 */
        FUN_0073c878(puVar30,3,"Skipping l1 because it is under different root node: {}",0x37,
                     plVar28[2],plVar28[3]);
      }
      plVar28 = (long *)*plVar28;
    } while (plVar28 != (long *)0x0);
    if (iVar50 != 0) {
      dVar70 = (double)iVar50;
      local_590 = local_590 / dVar70;
      dStack_588 = dStack_588 / dVar70;
      local_580 = local_580 / dVar70;
      uVar54 = SUB81(local_580,0);
      uVar55 = (undefined1)((ulong)local_580 >> 8);
      uVar57 = (undefined1)((ulong)local_580 >> 0x10);
      uVar59 = (undefined1)((ulong)local_580 >> 0x18);
      uVar60 = (undefined1)((ulong)local_580 >> 0x20);
      uVar61 = (undefined1)((ulong)local_580 >> 0x28);
      uVar62 = (undefined1)((ulong)local_580 >> 0x30);
      uVar63 = (undefined1)((ulong)local_580 >> 0x38);
      dVar70 = local_590 * local_590 + dStack_588 * dStack_588 + local_580 * local_580;
      if (0.0 < dVar70) {
        dVar70 = SQRT(dVar70);
        local_590 = local_590 / dVar70;
        dStack_588 = dStack_588 / dVar70;
        local_580 = local_580 / dVar70;
        uVar54 = SUB81(local_580,0);
        uVar55 = (undefined1)((ulong)local_580 >> 8);
        uVar57 = (undefined1)((ulong)local_580 >> 0x10);
        uVar59 = (undefined1)((ulong)local_580 >> 0x18);
        uVar60 = (undefined1)((ulong)local_580 >> 0x20);
        uVar61 = (undefined1)((ulong)local_580 >> 0x28);
        uVar62 = (undefined1)((ulong)local_580 >> 0x30);
        uVar63 = (undefined1)((ulong)local_580 >> 0x38);
      }
      local_350 = &local_590;
      local_580 = (double)CONCAT17(uVar63,CONCAT16(uVar62,CONCAT15(uVar61,CONCAT14(uVar60,CONCAT13(
                                                  uVar59,CONCAT12(uVar57,CONCAT11(uVar55,uVar54)))))
                                                  ));
      local_5a0 = 0;
      local_598 = 0x3f800000;
                    /* try { // try from 0099a608 to 0099a61b has its CatchHandler @ 0099aff4 */
      FUN_009a8330(&local_290,&local_350,&local_5a0);
      fVar65 = (float)uStack_288;
      fVar66 = (float)((ulong)uStack_288 >> 0x20);
      local_348 = &local_4b8;
      fVar64 = (float)local_290;
      fVar67 = fVar64 * fVar64;
      fVar84 = (float)((ulong)local_290 >> 0x20);
      fVar69 = fVar84 * fVar84;
      auVar11._4_4_ = fVar69;
      auVar11._0_4_ = fVar67;
      auVar11._8_4_ = fVar65 * fVar65;
      auVar11._12_4_ = fVar66 * fVar66;
      auVar12._4_4_ = fVar69;
      auVar12._0_4_ = fVar67;
      auVar12._8_4_ = fVar65 * fVar65;
      auVar12._12_4_ = fVar66 * fVar66;
      auVar95 = NEON_ext(auVar11,auVar12,8,1);
      fVar67 = SQRT(fVar67 + fVar69 + auVar95._0_4_ + auVar95._4_4_);
      param_9[4] = 0.0;
      param_9[5] = 0.0;
      param_9[6] = 0.0;
      puVar2 = PTR_DAT_01999848;
      fVar84 = fVar84 / fVar67;
      *(ulong *)(param_9 + 2) = CONCAT44(fVar66 / fVar67,fVar65 / fVar67);
      *(ulong *)param_9 =
           CONCAT17((char)((uint)fVar84 >> 0x18),
                    CONCAT16((char)((uint)fVar84 >> 0x10),
                             CONCAT15((char)((uint)fVar84 >> 8),
                                      CONCAT14(SUB41(fVar84,0),fVar64 / fVar67))));
      local_350 = (double *)(puVar2 + 0x10);
      local_498 = 0;
                    /* try { // try from 0099a670 to 0099a67b has its CatchHandler @ 0099afd0 */
      local_330 = &local_350;
      FUN_00a73b48(&local_290,&local_350,local_4b0);
      puVar2 = PTR_PTR_0199b4b0;
      if (&local_350 == local_330) {
        pcVar27 = (code *)(*local_330)[4];
LAB_0099a7e4:
        (*pcVar27)();
      }
      else if (local_330 != (double **)0x0) {
        pcVar27 = (code *)(*local_330)[5];
        goto LAB_0099a7e4;
      }
                    /* try { // try from 0099a7e8 to 0099a7f3 has its CatchHandler @ 0099afc8 */
      FUN_00a740a8(&local_350,&local_4b8);
LAB_0099a93c:
      if (local_218 != local_2d8) {
                    /* try { // try from 0099a94c to 0099a953 has its CatchHandler @ 0099b0bc */
        auVar95 = FUN_00c3a5f0(auStack_210);
        uVar42 = auVar95._8_8_;
        uVar48 = auVar95._0_8_;
        FUN_014cb7ac(&local_3a0,0,local_1f0,local_1e8);
                    /* try { // try from 0099a970 to 0099a97f has its CatchHandler @ 0099b0c0 */
        FUN_009a84c4(&local_3a0,auStack_420,0);
        FUN_014cb7d8(&local_3a0);
        if (ppdStack_568 != (double **)0x0) {
          cVar56 = POPCOUNT((char)((ulong)ppdStack_568 >> 0x10));
          cVar58 = POPCOUNT((char)((ulong)ppdStack_568 >> 0x18));
          uVar8 = NEON_uaddlv(CONCAT17(POPCOUNT((char)((ulong)ppdStack_568 >> 0x38)),
                                       CONCAT16(POPCOUNT((char)((ulong)ppdStack_568 >> 0x30)),
                                                CONCAT15(POPCOUNT((char)((ulong)ppdStack_568 >> 0x28
                                                                        )),
                                                         CONCAT14(POPCOUNT((char)((ulong)
                                                  ppdStack_568 >> 0x20)),
                                                  CONCAT13(cVar58,CONCAT12(cVar56,CONCAT11(POPCOUNT(
                                                  (char)((ulong)ppdStack_568 >> 8)),
                                                  POPCOUNT((char)ppdStack_568)))))))),1);
          uVar26 = CONCAT13(cVar58,CONCAT12(cVar56,uVar8));
          ppdVar47 = (double **)(uVar42 ^ uVar48);
          if (uVar26 < 2) {
            ppdVar53 = (double **)((long)ppdStack_568 - 1U & (ulong)ppdVar47);
          }
          else {
            ppdVar53 = ppdVar47;
            if (ppdStack_568 <= ppdVar47) {
              uVar36 = 0;
              if (ppdStack_568 != (double **)0x0) {
                uVar36 = (ulong)ppdVar47 / (ulong)ppdStack_568;
              }
              ppdVar53 = (double **)((long)ppdVar47 - uVar36 * (long)ppdStack_568);
            }
          }
          plVar28 = *(long **)((long)local_570 + (long)ppdVar53 * 8);
          if ((plVar28 != (long *)0x0) && (plVar28 = (long *)*plVar28, plVar28 != (long *)0x0)) {
            uVar36 = (long)ppdStack_568 - 1;
            if (uVar26 < 2) {
              do {
                if (ppdVar47 == (double **)plVar28[1]) {
                  if ((plVar28[2] == uVar48) && (plVar28[3] == uVar42)) goto LAB_0099aa28;
                }
                else if ((double **)((ulong)plVar28[1] & uVar36) != ppdVar53) break;
                plVar28 = (long *)*plVar28;
              } while (plVar28 != (long *)0x0);
            }
            else {
              do {
                ppdVar31 = (double **)plVar28[1];
                if (ppdVar47 == ppdVar31) {
                  if ((plVar28[2] == uVar48) && (plVar28[3] == uVar42)) goto LAB_0099aa28;
                }
                else {
                  if (ppdStack_568 <= ppdVar31) {
                    uVar92 = 0;
                    if (ppdStack_568 != (double **)0x0) {
                      uVar92 = (ulong)ppdVar31 / (ulong)ppdStack_568;
                    }
                    ppdVar31 = (double **)((long)ppdVar31 - uVar92 * (long)ppdStack_568);
                  }
                  if (ppdVar31 != ppdVar53) break;
                }
                plVar28 = (long *)*plVar28;
              } while (plVar28 != (long *)0x0);
            }
          }
        }
        if ((puVar2[0x10] & 0xf) != 0) {
                    /* try { // try from 0099aa90 to 0099aaab has its CatchHandler @ 0099b09c */
          FUN_0073c878(puVar2,1,"L1 {} was not in the PG and/or Parent data contract!",0x34,uVar48,
                       uVar42);
        }
        goto LAB_0099a934;
      }
      FUN_014cc064(auStack_320);
      if (&local_350 == local_330) {
        pcVar27 = (code *)(*local_330)[4];
LAB_0099abd8:
        (*pcVar27)();
      }
      else if (local_330 != (double **)0x0) {
        pcVar27 = (code *)(*local_330)[5];
        goto LAB_0099abd8;
      }
      FUN_014cc064(auStack_260);
      if (&local_290 == local_270) {
        pcVar27 = *(code **)(*local_270 + 0x20);
LAB_0099ac0c:
        (*pcVar27)();
      }
      else if (local_270 != (long *)0x0) {
        pcVar27 = *(code **)(*local_270 + 0x28);
        goto LAB_0099ac0c;
      }
      local_4c0 = 0;
      local_348 = &local_4e0;
      local_350 = (double *)(PTR_DAT_01999848 + 0x10);
                    /* try { // try from 0099ac38 to 0099ac43 has its CatchHandler @ 0099afb4 */
      local_330 = &local_350;
      FUN_00a73b48(&local_290,&local_350,local_4d8);
      if (&local_350 == local_330) {
        pcVar27 = (code *)(*local_330)[4];
      }
      else {
        if (local_330 == (double **)0x0) goto LAB_0099ac6c;
        pcVar27 = (code *)(*local_330)[5];
      }
      (*pcVar27)();
LAB_0099ac6c:
                    /* try { // try from 0099ac6c to 0099ac77 has its CatchHandler @ 0099afac */
      FUN_00a740a8(&local_350,&local_4e0);
LAB_0099acb0:
      if (local_218 != local_2d8) {
                    /* try { // try from 0099acc0 to 0099acc7 has its CatchHandler @ 0099b0a4 */
        auVar95 = FUN_00c3a5f0(auStack_210);
        FUN_014cb7ac(&local_3a0,0,local_1f0,local_1e8);
                    /* try { // try from 0099ace4 to 0099acf3 has its CatchHandler @ 0099b0a8 */
        FUN_008f7128(&local_3a0,&local_440,0);
        FUN_014cb7d8(&local_3a0);
        uVar48 = 0;
LAB_0099ad08:
        do {
                    /* try { // try from 0099ad08 to 0099ad0f has its CatchHandler @ 0099b168 */
          plVar28 = (long *)FUN_0068f824(&local_440);
          uVar42 = (plVar28[1] - *plVar28 >> 4) * -0x3333333333333333;
          if (uVar42 < uVar48 || uVar42 - uVar48 == 0) goto LAB_0099aca8;
                    /* try { // try from 0099ad34 to 0099ad3b has its CatchHandler @ 0099b164 */
          FUN_00ec75f8(&local_3a0,(void *)((long)local_440 + uVar48 * 0x50));
          uVar19 = local_368;
          uVar18 = local_370;
          uVar17 = uStack_378;
          uVar44 = local_380;
          if ((ppdVar45 == (double **)CONCAT44(fStack_39c,local_3a0)) && (lVar37 == lStack_398)) {
            pauVar49 = (undefined1 (*) [16])param_11[1];
            if (pauVar49 < (undefined1 (*) [16])param_11[2]) {
              *pauVar49 = auVar95;
              uVar48 = uVar48 + 1;
              *(undefined8 *)(pauVar49[1] + 8) = uStack_378;
              *(undefined8 *)pauVar49[1] = local_380;
              *(undefined4 *)(pauVar49[2] + 8) = local_368;
              *(undefined8 *)pauVar49[2] = local_370;
              param_11[1] = (ulong)(pauVar49 + 3);
              goto LAB_0099ad08;
            }
            pauVar51 = (undefined1 (*) [16])*param_11;
            lVar32 = (long)pauVar49 - (long)pauVar51 >> 4;
            uVar42 = lVar32 * -0x5555555555555555 + 1;
            if (0x555555555555555 < uVar42) {
                    /* try { // try from 0099af64 to 0099af6b has its CatchHandler @ 0099b15c */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(param_11);
            }
            lVar35 = (long)param_11[2] - (long)pauVar51 >> 4;
            uVar36 = lVar35 * 0x5555555555555556;
            if (uVar42 <= uVar36) {
              uVar42 = uVar36;
            }
            if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar35 * -0x5555555555555555)) {
              uVar42 = 0x555555555555555;
            }
            if (uVar42 == 0) {
              lVar35 = 0;
            }
            else {
              if (0x555555555555555 < uVar42) {
                    /* try { // try from 0099af78 to 0099af83 has its CatchHandler @ 0099b15c */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
                    /* try { // try from 0099ae1c to 0099ae1f has its CatchHandler @ 0099b154 */
              lVar35 = FUN_0068b3fc(uVar42 * 0x30);
            }
            pauVar33 = (undefined1 (*) [16])(lVar35 + lVar32 * 0x10);
            *pauVar33 = auVar95;
            *(undefined8 *)(pauVar33[1] + 8) = uVar17;
            *(undefined8 *)pauVar33[1] = uVar44;
            *(undefined4 *)(pauVar33[2] + 8) = uVar19;
            *(undefined8 *)pauVar33[2] = uVar18;
            pauVar40 = pauVar33;
            pauVar41 = pauVar33;
            if (pauVar49 != pauVar51) {
              do {
                uVar44 = *(undefined8 *)pauVar49[-3];
                *(undefined8 *)(pauVar40[-3] + 8) = *(undefined8 *)(pauVar49[-3] + 8);
                *(undefined8 *)pauVar40[-3] = uVar44;
                uVar44 = *(undefined8 *)pauVar49[-2];
                *(undefined8 *)(pauVar40[-2] + 8) = *(undefined8 *)(pauVar49[-2] + 8);
                *(undefined8 *)pauVar40[-2] = uVar44;
                pauVar41 = pauVar49 + -1;
                uVar44 = *(undefined8 *)pauVar49[-1];
                pauVar49 = pauVar49 + -3;
                *(undefined4 *)(pauVar40[-1] + 8) = *(undefined4 *)(*pauVar41 + 8);
                pauVar41 = pauVar40 + -3;
                *(undefined8 *)pauVar40[-1] = uVar44;
                pauVar40 = pauVar41;
              } while (pauVar51 != pauVar49);
              pauVar49 = (undefined1 (*) [16])*param_11;
            }
            *param_11 = (ulong)pauVar41;
            param_11[1] = (ulong)(pauVar33 + 3);
            param_11[2] = lVar35 + uVar42 * 0x30;
            if (pauVar49 != (undefined1 (*) [16])0x0) {
              free(pauVar49);
            }
          }
          uVar48 = uVar48 + 1;
        } while( true );
      }
      FUN_014cc064(auStack_320);
      if (&local_350 == local_330) {
        pcVar27 = (code *)(*local_330)[4];
LAB_0099aefc:
        (*pcVar27)();
      }
      else if (local_330 != (double **)0x0) {
        pcVar27 = (code *)(*local_330)[5];
        goto LAB_0099aefc;
      }
      FUN_014cc064(auStack_260);
      if (&local_290 == local_270) {
        pcVar27 = *(code **)(*local_270 + 0x20);
LAB_0099af30:
        (*pcVar27)();
      }
      else if (local_270 != (long *)0x0) {
        pcVar27 = *(code **)(*local_270 + 0x28);
        goto LAB_0099af30;
      }
      bVar24 = iVar50 != 0;
      pvVar25 = local_570;
      plVar28 = local_560;
      goto joined_r0x0099af44;
    }
  }
  if ((*(byte *)(puVar30 + 2) & 0xf) != 0) {
                    /* try { // try from 0099a6b4 to 0099a6c7 has its CatchHandler @ 0099afa8 */
    thunk_FUN_01849690(1,*puVar30,puVar30[1],"Failed to compute gravity due to too few L1 nodes!",
                       0x32);
  }
  bVar24 = false;
  pvVar25 = local_570;
  plVar28 = local_560;
joined_r0x0099af44:
  while (plVar28 != (long *)0x0) {
    plVar29 = (long *)*plVar28;
    local_570 = pvVar25;
    free(plVar28);
    pvVar25 = local_570;
    plVar28 = plVar29;
  }
  local_570 = (void *)0x0;
  __ptr = local_540;
  plVar28 = local_530;
  if (pvVar25 != (void *)0x0) {
    free(pvVar25);
    __ptr = local_540;
    plVar28 = local_530;
  }
joined_r0x0099a6f8:
  while (plVar28 != (long *)0x0) {
    pvVar25 = (void *)plVar28[4];
    plVar29 = (long *)*plVar28;
    local_540 = __ptr;
    if (pvVar25 != (void *)0x0) {
      plVar28[5] = (long)pvVar25;
      free(pvVar25);
    }
    free(plVar28);
    __ptr = local_540;
    plVar28 = plVar29;
  }
  local_540 = (void *)0x0;
  pvVar25 = local_510;
  plVar28 = local_500;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    pvVar25 = local_510;
    plVar28 = local_500;
  }
  while (plVar28 != (long *)0x0) {
    plVar29 = (long *)*plVar28;
    local_510 = pvVar25;
    free(plVar28);
    pvVar25 = local_510;
    plVar28 = plVar29;
  }
  local_510 = (void *)0x0;
  if (pvVar25 != (void *)0x0) {
    free(pvVar25);
  }
  FUN_0068f824(&local_4e0);
  FUN_0068f824(&local_4b8);
  FUN_0068f824(&local_490);
  FUN_0068f824(&local_468);
  if (local_440 != (void *)0x0) {
    pvStack_438 = local_440;
    free(local_440);
  }
  FUN_00ecf75c(auStack_420);
  FUN_00ee0dfc(&local_180);
  if (*(long *)(lVar5 + 0x28) == local_88) {
    return bVar24;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_009997e8:
  pauVar49 = (undefined1 (*) [16])ppdVar45[5];
  if (pauVar49 < (undefined1 (*) [16])ppdVar45[6]) {
    *pauVar49 = auVar95;
    *(undefined4 *)pauVar49[2] = uVar19;
    *(undefined4 *)((long)pauVar49[2] + 4) = uVar22;
    *(double *)((long)pauVar49[1] + 8) = dVar88;
    *(double *)pauVar49[1] = dVar43;
    *(undefined4 *)((long)pauVar49[2] + 8) = uVar23;
    ppdVar45[5] = (double *)(pauVar49 + 3);
  }
  else {
    ppdVar47 = ppdVar45 + 4;
    pauVar51 = (undefined1 (*) [16])*ppdVar47;
    lVar37 = (long)pauVar49 - (long)pauVar51 >> 4;
    uVar48 = lVar37 * -0x5555555555555555 + 1;
    if (0x555555555555555 < uVar48) {
                    /* try { // try from 0099af84 to 0099af97 has its CatchHandler @ 0099b134 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(ppdVar47);
    }
    lVar32 = (long)ppdVar45[6] - (long)pauVar51 >> 4;
    uVar42 = lVar32 * 0x5555555555555556;
    if (uVar48 <= uVar42) {
      uVar48 = uVar42;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar32 * -0x5555555555555555)) {
      uVar48 = 0x555555555555555;
    }
    if (uVar48 == 0) {
      lVar32 = 0;
    }
    else {
      if (0x555555555555555 < uVar48) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00999868 to 0099986b has its CatchHandler @ 0099b0e0 */
      lVar32 = FUN_0068b3fc(uVar48 * 0x30);
    }
    pauVar33 = (undefined1 (*) [16])(lVar32 + lVar37 * 0x10);
    *pauVar33 = auVar95;
    *(double *)((long)pauVar33[1] + 8) = dVar88;
    *(double *)pauVar33[1] = dVar43;
    *(undefined4 *)pauVar33[2] = uVar19;
    *(undefined4 *)((long)pauVar33[2] + 4) = uVar22;
    *(undefined4 *)((long)pauVar33[2] + 8) = uVar23;
    pauVar40 = pauVar33;
    pauVar41 = pauVar33;
    if (pauVar49 != pauVar51) {
      do {
        dVar43 = *(double *)pauVar49[-3];
        *(double *)((long)pauVar40[-3] + 8) = *(double *)((long)pauVar49[-3] + 8);
        *(double *)pauVar40[-3] = dVar43;
        dVar43 = *(double *)pauVar49[-2];
        *(double *)((long)pauVar40[-2] + 8) = *(double *)((long)pauVar49[-2] + 8);
        *(double *)pauVar40[-2] = dVar43;
        pauVar41 = pauVar49 + -1;
        dVar43 = *(double *)pauVar49[-1];
        pauVar49 = pauVar49 + -3;
        *(undefined4 *)((long)pauVar40[-1] + 8) = *(undefined4 *)((long)*pauVar41 + 8);
        pauVar41 = pauVar40 + -3;
        *(double *)pauVar40[-1] = dVar43;
        pauVar40 = pauVar41;
      } while (pauVar51 != pauVar49);
      pauVar49 = (undefined1 (*) [16])*ppdVar47;
    }
    ppdVar45[4] = (double *)pauVar41;
    ppdVar45[5] = (double *)(pauVar33 + 3);
    ppdVar45[6] = (double *)(lVar32 + uVar48 * 0x30);
    if (pauVar49 != (undefined1 (*) [16])0x0) {
      free(pauVar49);
    }
  }
                    /* try { // try from 00999020 to 00999027 has its CatchHandler @ 0099b13c */
  FUN_00a7405c(&local_290);
  goto LAB_00999028;
LAB_00999d88:
  if (uVar26 < 2) {
    ppdVar53 = (double **)(uVar34 & (ulong)ppdVar47);
  }
  else {
    ppdVar53 = ppdVar47;
    if (ppdStack_508 <= ppdVar47) {
      uVar4 = 0;
      if (ppdStack_508 != (double **)0x0) {
        uVar4 = (ulong)ppdVar47 / (ulong)ppdStack_508;
      }
      ppdVar53 = (double **)((long)ppdVar47 - uVar4 * (long)ppdStack_508);
    }
  }
  plVar28 = *(long **)((long)local_510 + (long)ppdVar53 * 8);
  if ((plVar28 == (long *)0x0) || (plVar28 = (long *)*plVar28, plVar28 == (long *)0x0)) {
LAB_0099af58:
                    /* try { // try from 0099af58 to 0099af63 has its CatchHandler @ 0099b160 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (1 < uVar26) {
    do {
      ppdVar31 = (double **)plVar28[1];
      if (ppdVar31 == ppdVar47) {
        if ((plVar28[2] == uVar48) && (plVar28[3] == uVar42)) goto LAB_0099a1a8;
      }
      else {
        if (ppdStack_508 <= ppdVar31) {
          uVar34 = 0;
          if (ppdStack_508 != (double **)0x0) {
            uVar34 = (ulong)ppdVar31 / (ulong)ppdStack_508;
          }
          ppdVar31 = (double **)((long)ppdVar31 - uVar34 * (long)ppdStack_508);
        }
        if (ppdVar31 != ppdVar53) goto LAB_0099af58;
      }
      plVar28 = (long *)*plVar28;
      if (plVar28 == (long *)0x0) goto LAB_0099af58;
    } while( true );
  }
  do {
    if ((double **)plVar28[1] == ppdVar47) {
      if ((plVar28[2] == uVar48) && (plVar28[3] == uVar42)) break;
    }
    else if ((double **)((ulong)plVar28[1] & uVar34) != ppdVar53) goto LAB_0099af58;
    plVar28 = (long *)*plVar28;
    if (plVar28 == (long *)0x0) goto LAB_0099af58;
  } while( true );
LAB_0099a1a8:
  fVar65 = *(float *)(plVar28 + 6);
  fVar84 = *(float *)((long)plVar28 + 0x3c);
  auVar80 = NEON_ext(auVar94,auVar94,8,1);
  auVar81 = NEON_ext(auVar94,auVar94,0xc,1);
  fVar66 = auVar94._4_4_;
  fVar74 = auVar94._12_4_;
  fVar69 = (float)*(undefined8 *)((long)plVar28 + 0x34);
  fVar78 = (float)((ulong)*(undefined8 *)((long)plVar28 + 0x34) >> 0x20);
  fVar93 = (float)(uVar92 >> 0x20);
  fVar91 = (float)uVar92;
  fVar67 = auVar94._0_4_;
  fVar79 = fVar65 * fVar93 - fVar91 * fVar69;
  auVar73 = NEON_ext(auVar94,auVar94,4,1);
  dVar76 = (double)CONCAT44(fVar91 * fVar78,fVar64 * fVar69) -
           (double)CONCAT44(fVar64 * fVar65,fVar93 * fVar78);
  fVar82 = SUB84(dVar76,0);
  fVar83 = (float)((ulong)dVar76 >> 0x20);
  fVar77 = (fVar65 * fVar74 + fVar67 * fVar84 + auVar80._0_4_ * fVar69) - fVar66 * fVar78;
  fVar85 = (auVar81._0_4_ * fVar69 + fVar66 * fVar84 + auVar81._4_4_ * fVar78) -
           fVar65 * auVar94._8_4_;
  fVar79 = fVar79 + fVar79;
  fVar75 = (fVar74 * fVar78 + fVar84 * auVar94._8_4_ + fVar65 * fVar66) - fVar67 * fVar69;
  fVar82 = fVar82 + fVar82;
  fVar83 = fVar83 + fVar83;
  fVar74 = ((fVar84 * fVar74 - fVar65 * fVar67) - auVar73._0_4_ * fVar69) - auVar73._4_4_ * fVar78;
  fVar66 = fVar77 * fVar77;
  fVar67 = fVar85 * fVar85;
  auVar9._4_4_ = fVar67;
  auVar9._0_4_ = fVar66;
  auVar9._8_4_ = fVar75 * fVar75;
  auVar9._12_4_ = fVar74 * fVar74;
  auVar10._4_4_ = fVar67;
  auVar10._0_4_ = fVar66;
  auVar10._8_4_ = fVar75 * fVar75;
  auVar10._12_4_ = fVar74 * fVar74;
  auVar73 = NEON_ext(auVar9,auVar10,8,1);
  ppdVar53 = (double **)plVar28[4];
  lVar52 = plVar28[5];
  dVar76 = (double)CONCAT44(fVar78 * fVar82,fVar69 * fVar79) -
           (double)CONCAT44(fVar65 * fVar79,fVar78 * fVar83);
  fVar66 = SQRT(fVar66 + fVar67 + auVar73._0_4_ + auVar73._4_4_);
  lVar46 = CONCAT44((float)((ulong)plVar28[8] >> 0x20) +
                    fVar93 + fVar83 * fVar84 + (float)((ulong)dVar76 >> 0x20),
                    (float)plVar28[8] + fVar91 + fVar82 * fVar84 + SUB84(dVar76,0));
  fVar84 = *(float *)(plVar28 + 9) + fVar84 + fVar79 * fVar64 + (fVar65 * fVar83 - fVar69 * fVar82);
  dStack_628 = (double)CONCAT44(fVar74 / fVar66,fVar75 / fVar66);
  local_630 = (double)CONCAT44(fVar85 / fVar66,fVar77 / fVar66);
  if ((ppdVar53 == ppdVar45) && (lVar52 == lVar37)) {
    *param_10 = *param_10 + (int)uVar36;
    lVar52 = lVar37;
    ppdVar53 = ppdVar45;
  }
LAB_00999e2c:
  ppdVar31 = ppdStack_568;
  if (0 < iVar50) {
    dVar76 = (double)iVar50;
    dVar43 = dVar43 / dVar76;
    dVar88 = dVar88 / dVar76;
    dVar90 = dVar90 / dVar76;
    dVar76 = dVar88 * dVar88 + dVar90 * dVar90 + dVar43 * dVar43;
    if (0.0 < dVar76) {
      dVar76 = SQRT(dVar76);
      dVar88 = dVar88 / dVar76;
      dVar90 = dVar90 / dVar76;
      dVar43 = dVar43 / dVar76;
    }
  }
  ppdVar39 = ppdVar45;
  if (ppdStack_568 != (double **)0x0) {
    uVar34 = (long)ppdStack_568 - 1;
    if (((ulong)ppdStack_568 & uVar34) == 0) {
      ppdVar39 = (double **)(uVar34 & (ulong)ppdVar47);
      plVar28 = *(long **)((long)local_570 + (long)ppdVar39 * 8);
      if (plVar28 != (long *)0x0) {
        do {
          plVar28 = (long *)*plVar28;
          if ((plVar28 == (long *)0x0) ||
             (((double **)plVar28[1] != ppdVar47 &&
              ((double **)((ulong)plVar28[1] & uVar34) != ppdVar39)))) goto LAB_00999f48;
        } while ((plVar28[2] != uVar48) || (plVar28[3] != uVar42));
        goto LAB_00999ad4;
      }
    }
    else {
      ppdVar39 = ppdVar47;
      if (ppdStack_568 <= ppdVar47) {
        uVar34 = 0;
        if (ppdStack_568 != (double **)0x0) {
          uVar34 = (ulong)ppdVar47 / (ulong)ppdStack_568;
        }
        ppdVar39 = (double **)((long)ppdVar47 - uVar34 * (long)ppdStack_568);
      }
      plVar28 = *(long **)((long)local_570 + (long)ppdVar39 * 8);
      if (plVar28 != (long *)0x0) {
        do {
          plVar28 = (long *)*plVar28;
          if (plVar28 == (long *)0x0) goto LAB_00999f48;
          ppdVar38 = (double **)plVar28[1];
          if (ppdVar38 != ppdVar47) {
            if (ppdStack_568 <= ppdVar38) {
              uVar34 = 0;
              if (ppdStack_568 != (double **)0x0) {
                uVar34 = (ulong)ppdVar38 / (ulong)ppdStack_568;
              }
              ppdVar38 = (double **)((long)ppdVar38 - uVar34 * (long)ppdStack_568);
            }
            if (ppdVar38 != ppdVar39) goto LAB_00999f48;
          }
        } while ((plVar28[2] != uVar48) || (plVar28[3] != uVar42));
        goto LAB_00999ad4;
      }
    }
  }
LAB_00999f48:
                    /* try { // try from 00999f48 to 00999f4f has its CatchHandler @ 0099b114 */
  plVar28 = (long *)FUN_0068b3fc(0xa0);
  *(undefined1 (*) [16])(plVar28 + 2) = auVar95;
  plVar28[7] = auVar94._8_8_;
  plVar28[6] = auVar94._0_8_;
  plVar28[4] = lVar32;
  plVar28[5] = lVar35;
  plVar28[8] = uVar92;
  plVar28[10] = (long)ppdVar53;
  plVar28[0xb] = lVar52;
  plVar28[0xe] = lVar46;
  *(float *)(plVar28 + 0xf) = fVar84;
  *(float *)(plVar28 + 9) = fVar64;
  plVar28[0x12] = (long)dVar43;
  *(int *)(plVar28 + 0x13) = (int)uVar36;
  *plVar28 = 0;
  plVar28[1] = (long)ppdVar47;
  plVar28[0xd] = (long)dStack_628;
  plVar28[0xc] = (long)local_630;
  plVar28[0x11] = (long)dVar90;
  plVar28[0x10] = (long)dVar88;
  if ((ppdVar31 == (double **)0x0) || (local_550 * (float)ppdVar31 < (float)(local_558 + 1))) {
    ppdVar53 = (double **)
               ((ulong)(ppdVar31 < (double **)0x3 || ((ulong)ppdVar31 & (long)ppdVar31 - 1U) != 0) |
               (long)ppdVar31 << 1);
    ppdVar39 = (double **)(long)((float)(local_558 + 1) / local_550);
    if (ppdVar39 <= ppdVar53) {
      ppdVar39 = ppdVar53;
    }
    if ((long)ppdVar39 - 1U == 0) {
      ppdVar39 = (double **)0x2;
    }
    else if (((ulong)ppdVar39 & (long)ppdVar39 - 1U) != 0) {
                    /* try { // try from 0099a044 to 0099a0fb has its CatchHandler @ 0099b0d0 */
      ppdVar39 = (double **)FUN_018f5d60(ppdVar39);
      ppdVar31 = ppdStack_568;
    }
    if (ppdVar31 < ppdVar39) {
      FUN_00845f08(&local_570,ppdVar39);
    }
    else if (ppdVar39 < ppdVar31) {
      ppdVar53 = (double **)(long)((float)local_558 / local_550);
      if ((ppdVar31 < (double **)0x3) ||
         (cVar56 = POPCOUNT((char)((ulong)ppdVar31 >> 0x10)),
         cVar58 = POPCOUNT((char)((ulong)ppdVar31 >> 0x18)),
         uVar8 = NEON_uaddlv(CONCAT17(POPCOUNT((char)((ulong)ppdVar31 >> 0x38)),
                                      CONCAT16(POPCOUNT((char)((ulong)ppdVar31 >> 0x30)),
                                               CONCAT15(POPCOUNT((char)((ulong)ppdVar31 >> 0x28)),
                                                        CONCAT14(POPCOUNT((char)((ulong)ppdVar31 >>
                                                                                0x20)),
                                                                 CONCAT13(cVar58,CONCAT12(cVar56,
                                                  CONCAT11(POPCOUNT((char)((ulong)ppdVar31 >> 8)),
                                                           POPCOUNT((char)ppdVar31)))))))),1),
         1 < CONCAT13(cVar58,CONCAT12(cVar56,uVar8)))) {
        ppdVar53 = (double **)FUN_018f5d60();
      }
      else if ((double **)0x1 < ppdVar53) {
        ppdVar53 = (double **)(1L << (-LZCOUNT((long)ppdVar53 + -1) & 0x3fU));
      }
      if (ppdVar53 <= ppdVar39) {
        ppdVar53 = ppdVar39;
      }
      if (ppdVar53 < ppdVar31) {
        FUN_00845f08(&local_570);
      }
    }
    ppdVar31 = ppdStack_568;
    if (((ulong)ppdStack_568 & (long)ppdStack_568 - 1U) == 0) {
      ppdVar47 = (double **)((long)ppdStack_568 - 1U & (ulong)ppdVar47);
      plVar29 = *(long **)((long)local_570 + (long)ppdVar47 * 8);
      goto joined_r0x0099a138;
    }
    if (ppdStack_568 <= ppdVar47) {
      uVar48 = 0;
      if (ppdStack_568 != (double **)0x0) {
        uVar48 = (ulong)ppdVar47 / (ulong)ppdStack_568;
      }
      ppdVar47 = (double **)((long)ppdVar47 - uVar48 * (long)ppdStack_568);
      plVar29 = *(long **)((long)local_570 + (long)ppdVar47 * 8);
      goto joined_r0x0099a138;
    }
    plVar29 = *(long **)((long)local_570 + (long)ppdVar47 * 8);
    if (plVar29 == (long *)0x0) goto LAB_00999fcc;
LAB_00999abc:
    *plVar28 = *plVar29;
LAB_00999ac4:
    *plVar29 = (long)plVar28;
  }
  else {
    plVar29 = *(long **)((long)local_570 + (long)ppdVar39 * 8);
    ppdVar47 = ppdVar39;
joined_r0x0099a138:
    if (plVar29 != (long *)0x0) goto LAB_00999abc;
LAB_00999fcc:
    *plVar28 = (long)local_560;
    *(long ***)((long)local_570 + (long)ppdVar47 * 8) = &local_560;
    local_560 = plVar28;
    if (*plVar28 != 0) {
      ppdVar47 = *(double ***)(*plVar28 + 8);
      if (((ulong)ppdVar31 & (long)ppdVar31 - 1U) == 0) {
        ppdVar47 = (double **)((ulong)ppdVar47 & (long)ppdVar31 - 1U);
      }
      else if (ppdVar31 <= ppdVar47) {
        uVar48 = 0;
        if (ppdVar31 != (double **)0x0) {
          uVar48 = (ulong)ppdVar47 / (ulong)ppdVar31;
        }
        ppdVar47 = (double **)((long)ppdVar47 - uVar48 * (long)ppdVar31);
      }
      plVar29 = (long *)((long)local_570 + (long)ppdVar47 * 8);
      goto LAB_00999ac4;
    }
  }
  local_558 = local_558 + 1;
LAB_00999ad4:
                    /* try { // try from 00999ad4 to 00999adb has its CatchHandler @ 0099b118 */
  FUN_00a7405c(&local_290);
  goto LAB_00999aec;
LAB_0099aa28:
  if (uVar26 < 2) {
    ppdVar53 = (double **)(uVar36 & (ulong)ppdVar47);
  }
  else {
    ppdVar53 = ppdVar47;
    if (ppdStack_568 <= ppdVar47) {
      uVar92 = 0;
      if (ppdStack_568 != (double **)0x0) {
        uVar92 = (ulong)ppdVar47 / (ulong)ppdStack_568;
      }
      ppdVar53 = (double **)((long)ppdVar47 - uVar92 * (long)ppdStack_568);
    }
  }
  plVar28 = *(long **)((long)local_570 + (long)ppdVar53 * 8);
  if ((plVar28 == (long *)0x0) || (plVar28 = (long *)*plVar28, plVar28 == (long *)0x0)) {
LAB_0099af6c:
                    /* try { // try from 0099af6c to 0099af77 has its CatchHandler @ 0099b158 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  if (1 < uVar26) {
    do {
      ppdVar31 = (double **)plVar28[1];
      if (ppdVar31 == ppdVar47) {
        if ((plVar28[2] == uVar48) && (plVar28[3] == uVar42)) goto LAB_0099ab18;
      }
      else {
        if (ppdStack_568 <= ppdVar31) {
          uVar36 = 0;
          if (ppdStack_568 != (double **)0x0) {
            uVar36 = (ulong)ppdVar31 / (ulong)ppdStack_568;
          }
          ppdVar31 = (double **)((long)ppdVar31 - uVar36 * (long)ppdStack_568);
        }
        if (ppdVar31 != ppdVar53) goto LAB_0099af6c;
      }
      plVar28 = (long *)*plVar28;
      if (plVar28 == (long *)0x0) goto LAB_0099af6c;
    } while( true );
  }
  do {
    if ((double **)plVar28[1] == ppdVar47) {
      if ((plVar28[2] == uVar48) && (plVar28[3] == uVar42)) break;
    }
    else if ((double **)((ulong)plVar28[1] & uVar36) != ppdVar53) goto LAB_0099af6c;
    plVar28 = (long *)*plVar28;
    if (plVar28 == (long *)0x0) goto LAB_0099af6c;
  } while( true );
LAB_0099ab18:
  if (((double **)plVar28[10] == ppdVar45) && (plVar28[0xb] == lVar37)) {
    fVar74 = *(float *)(plVar28 + 0xd);
    fVar85 = *(float *)((long)plVar28 + 0x6c);
    fVar79 = (float)plVar28[0xe];
    fVar82 = (float)((ulong)plVar28[0xe] >> 0x20);
    fVar64 = param_9[3];
    fVar66 = *param_9;
    fVar84 = (float)*(undefined8 *)(param_9 + 1);
    fVar65 = (float)((ulong)*(undefined8 *)(param_9 + 1) >> 0x20);
    fVar75 = *(float *)(plVar28 + 0xf);
    fVar67 = (float)plVar28[0xc];
    fVar78 = (float)((ulong)plVar28[0xc] >> 0x20);
    dVar89 = (double)CONCAT44(fVar78 * fVar64 + fVar84 * fVar85 + fVar65 * fVar67,
                              fVar67 * fVar64 + fVar66 * fVar85 + fVar84 * fVar74) -
             (double)CONCAT44(fVar66 * fVar74,fVar78 * fVar65);
    fVar77 = fVar66 * fVar82 - fVar84 * fVar79;
    dVar70 = (double)CONCAT44(fVar65 * fVar79,fVar84 * fVar75) -
             (double)CONCAT44(fVar66 * fVar75,fVar65 * fVar82);
    fVar69 = (fVar64 * fVar74 + fVar85 * fVar65 + fVar66 * fVar78) - fVar67 * fVar84;
    fVar74 = ((fVar64 * fVar85 - fVar66 * fVar67) - fVar84 * fVar78) - fVar74 * fVar65;
    fVar77 = fVar77 + fVar77;
    fVar67 = SUB84(dVar70,0);
    fVar67 = fVar67 + fVar67;
    fVar78 = (float)((ulong)dVar70 >> 0x20);
    fVar78 = fVar78 + fVar78;
    dVar70 = (double)CONCAT44(fVar65 * fVar67,fVar84 * fVar77) -
             (double)CONCAT44(fVar66 * fVar77,fVar65 * fVar78);
    local_3a0 = SUB84(dVar89,0);
    auVar87._0_4_ = local_3a0 * local_3a0;
    fStack_39c = (float)((ulong)dVar89 >> 0x20);
    auVar87._4_4_ = fStack_39c * fStack_39c;
    auVar87._8_4_ = fVar69 * fVar69;
    auVar87._12_4_ = fVar74 * fVar74;
    auVar95 = NEON_ext(auVar87,auVar87,8,1);
    fVar65 = SQRT(auVar87._0_4_ + auVar87._4_4_ + auVar95._0_4_ + auVar95._4_4_);
    local_3a0 = local_3a0 / fVar65;
    fStack_39c = fStack_39c / fVar65;
    local_390 = CONCAT44((float)((ulong)*(undefined8 *)(param_9 + 4) >> 0x20) +
                         fVar82 + fVar78 * fVar64 + (float)((ulong)dVar70 >> 0x20),
                         (float)*(undefined8 *)(param_9 + 4) +
                         fVar79 + fVar67 * fVar64 + SUB84(dVar70,0));
    local_388 = param_9[6] + (fVar66 * fVar78 - fVar84 * fVar67) + fVar64 + fVar77 * fVar75;
                    /* try { // try from 0099a91c to 0099a933 has its CatchHandler @ 0099afa0 */
    FUN_0099b320(auStack_420,param_3,param_4,param_5,param_6,param_7,param_8,&local_3a0);
  }
  else if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
                    /* try { // try from 0099ab3c to 0099ab57 has its CatchHandler @ 0099af9c */
    FUN_0074655c(puVar2,3,"Skipping L1 {} because it is under a different root node: {}.",0x3d,
                 uVar48,uVar42);
  }
LAB_0099a934:
                    /* try { // try from 0099a934 to 0099a93b has its CatchHandler @ 0099b0b8 */
  FUN_00a7405c(&local_290);
  goto LAB_0099a93c;
LAB_0099aca8:
                    /* try { // try from 0099aca8 to 0099acaf has its CatchHandler @ 0099b0a0 */
  FUN_00a7405c(&local_290);
  goto LAB_0099acb0;
}


// ==== 0099ed84  FUN_0099ed84  size=2420

undefined4 FUN_0099ed84(long *param_1,long *param_2,long param_3,undefined8 *param_4)

{
  undefined **ppuVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  long *__ptr;
  undefined8 *__ptr_00;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  ulong *puVar12;
  code *pcVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  void *pvVar17;
  void *pvVar18;
  undefined4 uVar19;
  long *plVar20;
  undefined8 *puVar21;
  long *plVar22;
  undefined2 uVar23;
  undefined8 uVar24;
  long *local_278 [2];
  undefined1 local_268;
  long *local_1f8;
  long *local_1f0;
  undefined8 local_1e8;
  void *local_1e0;
  ulong uStack_1d8;
  undefined8 *local_1d0;
  ulong local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b0;
  long *plStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  long *local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  int local_c0;
  int local_bc;
  long local_68;
  
  puVar6 = PTR_PTR_0199b4b0;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uStack_1d8 = 0;
  local_1e0 = (void *)0x0;
  local_1c8 = 0;
  local_1d0 = (undefined8 *)0x0;
  local_1c0 = 0x3f800000;
  if (param_3 != 0) {
    puVar21 = param_4 + param_3 * 2;
    plVar22 = param_2 + 0x56;
LAB_0099edf0:
                    /* try { // try from 0099edf0 to 0099ee13 has its CatchHandler @ 0099f918 */
    FUN_00cb7eb8(&local_c0,param_2,param_4);
    uVar9 = (**(code **)(*param_2 + 0x30))(param_2,&local_c0);
    uVar7 = (uint)uVar9;
    if ((((-1 < (int)uVar7) && (uVar7 < *(uint *)((long)param_2 + 0x3c))) &&
        ((*(ulong *)(param_2[4] + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1) != 0)) &&
       (iVar8 = *(int *)(param_2[8] + (long)local_c0 * 4), iVar8 == local_bc)) {
      local_1b0 = (undefined **)CONCAT44(iVar8,local_c0);
                    /* try { // try from 0099ee54 to 0099ee63 has its CatchHandler @ 0099f84c */
      FUN_00b3884c(local_278,&local_1b0,param_2);
                    /* try { // try from 0099ee6c to 0099ee7f has its CatchHandler @ 0099f848 */
      (**(code **)(*param_1 + 0xb8))(&local_1b0,param_1,param_4,local_278);
      plVar2 = (long *)local_1b0;
      local_1b0 = (undefined **)0x0;
                    /* try { // try from 0099ee88 to 0099ee8f has its CatchHandler @ 0099f7f4 */
      FUN_00901734(plVar2);
      ppuVar1 = local_1b0;
      if ((plVar2 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), ppuVar1 = local_1b0, lVar10 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        ppuVar1 = local_1b0;
      }
      local_1b0 = ppuVar1;
      if ((ppuVar1 != (undefined **)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,ppuVar1 + 1), lVar10 == 0)) {
        (**(code **)(*ppuVar1 + 0x10))(ppuVar1);
      }
      if (extraout_w1 == 0) {
        local_1e8 = (long *)0xffffffffffffffff;
                    /* try { // try from 0099ef30 to 0099ef57 has its CatchHandler @ 0099f7f0 */
        iVar8 = (**(code **)(*param_2 + 0x30))(param_2,&local_c0);
        FUN_00cba174(param_2,param_2[0x14] + (long)iVar8 * 0xd0 + 0x80,&local_1e8);
                    /* try { // try from 0099ef60 to 0099ef6b has its CatchHandler @ 0099f77c */
        uVar9 = (**(code **)(*plVar22 + 0x30))(plVar22,&local_1e8);
        uVar7 = (uint)uVar9;
        if (((-1 < (int)uVar7) && (uVar7 < *(uint *)((long)param_2 + 0x2ec))) &&
           ((*(ulong *)(param_2[0x5a] + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1) != 0)) {
          if (*(int *)(param_2[0x5e] + (long)(int)local_1e8 * 4) == local_1e8._4_4_) {
                    /* try { // try from 0099efb0 to 0099efbb has its CatchHandler @ 0099f76c */
            iVar8 = (**(code **)(*plVar22 + 0x30))(plVar22,&local_1e8);
            puVar12 = (ulong *)(param_2[0x6c] + (long)iVar8 * 0xc0);
            ppuVar1 = (undefined **)*puVar12;
            plVar2 = (long *)puVar12[1];
            uVar9 = (ulong)plVar2 ^ (ulong)ppuVar1;
            if (uStack_1d8 != 0) {
              uVar24 = CONCAT17(POPCOUNT((char)(uStack_1d8 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uStack_1d8 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uStack_1d8 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uStack_1d8 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uStack_1d8 >>
                                                                                   0x18)),
                                                                    CONCAT12(POPCOUNT((char)(
                                                  uStack_1d8 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_1d8 >> 8)),
                                                           POPCOUNT((char)uStack_1d8))))))));
              uVar23 = NEON_uaddlv(uVar24,1);
              uVar16 = CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar23) & 0xffffffff;
              if (uVar16 < 2) {
                uVar14 = uStack_1d8 - 1 & uVar9;
              }
              else {
                uVar14 = uVar9;
                if (uStack_1d8 <= uVar9) {
                  uVar14 = 0;
                  if (uStack_1d8 != 0) {
                    uVar14 = uVar9 / uStack_1d8;
                  }
                  uVar14 = uVar9 - uVar14 * uStack_1d8;
                }
              }
              plVar15 = *(long **)((long)local_1e0 + uVar14 * 8);
              if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0))
              {
                if (uVar16 < 2) {
                  do {
                    if (uVar9 == plVar15[1]) {
                      if (((undefined **)plVar15[2] == ppuVar1) && ((long *)plVar15[3] == plVar2))
                      goto LAB_0099f17c;
                    }
                    else if ((plVar15[1] & uStack_1d8 - 1) != uVar14) break;
                    plVar15 = (long *)*plVar15;
                  } while (plVar15 != (long *)0x0);
                }
                else {
                  do {
                    uVar16 = plVar15[1];
                    if (uVar9 == uVar16) {
                      if (((undefined **)plVar15[2] == ppuVar1) && ((long *)plVar15[3] == plVar2))
                      goto LAB_0099f17c;
                    }
                    else {
                      if (uStack_1d8 <= uVar16) {
                        uVar3 = 0;
                        if (uStack_1d8 != 0) {
                          uVar3 = uVar16 / uStack_1d8;
                        }
                        uVar16 = uVar16 - uVar3 * uStack_1d8;
                      }
                      if (uVar16 != uVar14) break;
                    }
                    plVar15 = (long *)*plVar15;
                  } while (plVar15 != (long *)0x0);
                }
              }
            }
            uStack_198 = 0;
            local_1a0 = (long *)0x0;
            uStack_188 = 0;
            local_190 = (long *)0x0;
            local_180 = 0x3f800000;
                    /* try { // try from 0099f13c to 0099f14b has its CatchHandler @ 0099f700 */
            local_1b0 = ppuVar1;
            plStack_1a8 = plVar2;
            FUN_009a8a34(&local_1e0,&local_1b0,&local_1b0);
            plVar15 = local_1a0;
            __ptr = local_190;
            while (__ptr != (long *)0x0) {
              plVar20 = (long *)*__ptr;
              local_1a0 = plVar15;
              free(__ptr);
              plVar15 = local_1a0;
              __ptr = plVar20;
            }
            local_1a0 = (long *)0x0;
            if (plVar15 != (long *)0x0) {
              free(plVar15);
            }
LAB_0099f17c:
            if (uStack_1d8 != 0) {
              uVar24 = CONCAT17(POPCOUNT((char)(uStack_1d8 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uStack_1d8 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uStack_1d8 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uStack_1d8 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uStack_1d8 >>
                                                                                   0x18)),
                                                                    CONCAT12(POPCOUNT((char)(
                                                  uStack_1d8 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_1d8 >> 8)),
                                                           POPCOUNT((char)uStack_1d8))))))));
              uVar23 = NEON_uaddlv(uVar24,1);
              uVar16 = CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar23) & 0xffffffff;
              if (uVar16 < 2) {
                uVar14 = uStack_1d8 - 1 & uVar9;
              }
              else {
                uVar14 = uVar9;
                if (uStack_1d8 <= uVar9) {
                  uVar14 = 0;
                  if (uStack_1d8 != 0) {
                    uVar14 = uVar9 / uStack_1d8;
                  }
                  uVar14 = uVar9 - uVar14 * uStack_1d8;
                }
              }
              plVar15 = *(long **)((long)local_1e0 + uVar14 * 8);
              if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0))
              {
                if (1 < uVar16) {
                  do {
                    uVar16 = plVar15[1];
                    if (uVar16 == uVar9) {
                      if (((undefined **)plVar15[2] == ppuVar1) && ((long *)plVar15[3] == plVar2))
                      goto LAB_0099f260;
                    }
                    else {
                      if (uStack_1d8 <= uVar16) {
                        uVar3 = 0;
                        if (uStack_1d8 != 0) {
                          uVar3 = uVar16 / uStack_1d8;
                        }
                        uVar16 = uVar16 - uVar3 * uStack_1d8;
                      }
                      if (uVar16 != uVar14) goto LAB_0099f6e8;
                    }
                    plVar15 = (long *)*plVar15;
                    if (plVar15 == (long *)0x0) goto LAB_0099f6e8;
                  } while( true );
                }
                do {
                  if (plVar15[1] == uVar9) {
                    if (((undefined **)plVar15[2] == ppuVar1) && ((long *)plVar15[3] == plVar2))
                    goto LAB_0099f260;
                  }
                  else if ((plVar15[1] & uStack_1d8 - 1) != uVar14) break;
                  plVar15 = (long *)*plVar15;
                  if (plVar15 == (long *)0x0) break;
                } while( true );
              }
            }
LAB_0099f6e8:
                    /* try { // try from 0099f6e8 to 0099f6f3 has its CatchHandler @ 0099f920 */
                    /* WARNING: Subroutine does not return */
            FUN_006e0d34("unordered_map::at: key not found");
          }
        }
        if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 0099f010 to 0099f023 has its CatchHandler @ 0099f778 */
          thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                             "Parent node is not valid!?",0x1a);
          goto joined_r0x0099f028;
        }
        bVar5 = true;
      }
      else {
        if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 0099ef04 to 0099ef1b has its CatchHandler @ 0099f780 */
          FUN_007367c0(puVar6,1,"Failed to save anchor DC for anchor: {}",0x27,*param_4,param_4[1]);
        }
joined_r0x0099f028:
        bVar5 = true;
      }
      goto joined_r0x0099f028;
    }
    if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 0099f2e0 to 0099f2fb has its CatchHandler @ 0099f770 */
      FUN_007367c0(PTR_PTR_0199b4b0,1,"Anchor {} is not in the map during serialization!",0x31,
                   *param_4,param_4[1]);
    }
    goto LAB_0099f648;
  }
LAB_0099f338:
  puVar6 = PTR_PTR_0199b4b0;
  puVar21 = local_1d0;
  if (local_1d0 == (undefined8 *)0x0) {
    uVar19 = 1;
    goto LAB_0099f664;
  }
  do {
    for (plVar22 = (long *)puVar21[6]; plVar22 != (long *)0x0; plVar22 = (long *)*plVar22) {
      lVar10 = (long)(plVar22 + 2);
                    /* try { // try from 0099f374 to 0099f383 has its CatchHandler @ 0099f910 */
      FUN_00cb7e38(&local_1e8,param_2,lVar10);
      local_1b0 = (undefined **)local_1e8;
                    /* try { // try from 0099f38c to 0099f39b has its CatchHandler @ 0099f90c */
      FUN_00b37f84(&local_c0,param_2,&local_1b0);
                    /* try { // try from 0099f3a4 to 0099f3b7 has its CatchHandler @ 0099f914 */
      (**(code **)(*param_1 + 0x80))(&local_1b0,param_1,lVar10,&local_c0);
      plVar2 = (long *)local_1b0;
      local_1b0 = (undefined **)0x0;
                    /* try { // try from 0099f3c0 to 0099f3c7 has its CatchHandler @ 0099f8b8 */
      FUN_00901734(plVar2);
      ppuVar1 = local_1b0;
      if ((plVar2 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), ppuVar1 = local_1b0, lVar11 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        ppuVar1 = local_1b0;
      }
      local_1b0 = ppuVar1;
      if ((ppuVar1 != (undefined **)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,ppuVar1 + 1), lVar11 == 0)) {
        (**(code **)(*ppuVar1 + 0x10))(ppuVar1);
      }
      if (extraout_w1_00 != 0) {
        if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 0099f62c to 0099f647 has its CatchHandler @ 0099f6fc */
          FUN_0073c878(PTR_PTR_0199b4b0,1,"Failed to save parent DC for L1: {}",0x23,plVar22[2],
                       plVar22[3]);
        }
        goto LAB_0099f648;
      }
      local_278[0] = (long *)((ulong)local_278[0] & 0xffffffffffffff00);
      local_268 = 0;
      local_1f8 = local_1e8;
                    /* try { // try from 0099f438 to 0099f44b has its CatchHandler @ 0099f8a4 */
      FUN_00b36c18(&local_1b0,&local_1f8,param_2,local_278);
                    /* try { // try from 0099f454 to 0099f467 has its CatchHandler @ 0099f8a8 */
      (**(code **)(*param_1 + 0x70))(local_278,param_1,lVar10,&local_1b0);
      plVar15 = local_278[0];
      local_278[0] = (long *)0x0;
                    /* try { // try from 0099f470 to 0099f477 has its CatchHandler @ 0099f850 */
      FUN_00901734(plVar15);
      plVar2 = local_278[0];
      if ((plVar15 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), plVar2 = local_278[0], lVar11 == 0)
         ) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        plVar2 = local_278[0];
      }
      local_278[0] = plVar2;
      if ((plVar2 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar11 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
      }
      if (extraout_w1_01 == 0) {
        local_1f8 = local_1e8;
                    /* try { // try from 0099f50c to 0099f51b has its CatchHandler @ 0099f784 */
        FUN_0099ec70(local_278,&local_1f8,param_2);
                    /* try { // try from 0099f524 to 0099f537 has its CatchHandler @ 0099f7dc */
        (**(code **)(*param_1 + 0x78))(&local_1f8,param_1,lVar10,local_278);
        plVar2 = local_1f8;
        local_1f8 = (long *)0x0;
                    /* try { // try from 0099f540 to 0099f547 has its CatchHandler @ 0099f788 */
        FUN_00901734(plVar2);
        if ((plVar2 == (long *)0x0) ||
           (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar10 != 0)) {
          if (local_1f8 != (long *)0x0) goto LAB_0099f568;
LAB_0099f578:
          if (extraout_w1_02 == 0) goto LAB_0099f5e0;
LAB_0099f57c:
          if ((puVar6[0x10] & 0xf) == 0) {
            bVar5 = true;
          }
          else {
            bVar5 = true;
                    /* try { // try from 0099f590 to 0099f5a3 has its CatchHandler @ 0099f774 */
            FUN_0073c878(puVar6,1,"Failed to save bundle adjust DC for L1: {}",0x2a,plVar22[2],
                         plVar22[3]);
          }
        }
        else {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          if (local_1f8 == (long *)0x0) goto LAB_0099f578;
LAB_0099f568:
          plVar2 = local_1f8;
          lVar10 = FUN_0192a880(0xffffffffffffffff,local_1f8 + 1);
          if (lVar10 != 0) goto LAB_0099f578;
          (**(code **)(*plVar2 + 0x10))(plVar2);
          if (extraout_w1_02 != 0) goto LAB_0099f57c;
LAB_0099f5e0:
          bVar5 = false;
        }
        FUN_00ecf75c(local_278);
      }
      else if ((puVar6[0x10] & 0xf) == 0) {
        bVar5 = true;
      }
      else {
        bVar5 = true;
                    /* try { // try from 0099f4ec to 0099f4ff has its CatchHandler @ 0099f7ec */
        FUN_0073c878(puVar6,1,"Failed to save pose graph DC for L1: {}",0x27,plVar22[2],plVar22[3]);
      }
      FUN_00ee0dfc(&local_1b0);
      if (bVar5) {
        uVar19 = 0;
        __ptr_00 = local_1d0;
        goto joined_r0x0099f650;
      }
    }
    puVar21 = (undefined8 *)*puVar21;
    uVar19 = 1;
    __ptr_00 = local_1d0;
  } while (puVar21 != (undefined8 *)0x0);
joined_r0x0099f650:
  while (__ptr_00 != (undefined8 *)0x0) {
    pvVar17 = (void *)*__ptr_00;
    puVar21 = (undefined8 *)__ptr_00[6];
    while (puVar21 != (undefined8 *)0x0) {
      pvVar18 = (void *)*puVar21;
      free(puVar21);
      puVar21 = (undefined8 *)pvVar18;
    }
    pvVar18 = (void *)__ptr_00[4];
    __ptr_00[4] = 0;
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
    }
    free(__ptr_00);
    __ptr_00 = (undefined8 *)pvVar17;
  }
LAB_0099f664:
  pvVar17 = local_1e0;
  local_1e0 = (void *)0x0;
  if (pvVar17 != (void *)0x0) {
    free(pvVar17);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar19;
LAB_0099f260:
  local_1a0 = plVar15 + 4;
  local_1b0 = &PTR_FUN_0193ae80;
  local_1f0 = local_1e8;
                    /* try { // try from 0099f284 to 0099f293 has its CatchHandler @ 0099f734 */
  plStack_1a8 = param_2;
  local_190 = &local_1b0;
  FUN_00cbfcf4(param_2,&local_1f0,&local_1b0);
  if (&local_1b0 == local_190) {
    pcVar13 = *(code **)(*local_190 + 0x20);
  }
  else {
    if (local_190 == (long *)0x0) goto LAB_0099f2c0;
    pcVar13 = *(code **)(*local_190 + 0x28);
  }
  (*pcVar13)();
LAB_0099f2c0:
  bVar5 = false;
joined_r0x0099f028:
  if (local_278[0] != (long *)0x0) {
    free(local_278[0]);
  }
  if (bVar5) goto LAB_0099f648;
  param_4 = param_4 + 2;
  if (param_4 == puVar21) goto LAB_0099f300;
  goto LAB_0099edf0;
LAB_0099f300:
  if (local_1c8 < 2) goto LAB_0099f338;
  if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 0099f318 to 0099f333 has its CatchHandler @ 0099f6f8 */
    FUN_0069c7cc(PTR_PTR_0199b4b0,1,"Trying to serialize {} disconnected map chunks!",0x2f);
  }
LAB_0099f648:
  uVar19 = 0;
  __ptr_00 = local_1d0;
  goto joined_r0x0099f650;
}


// ==== 00b457e8  FUN_00b457e8  size=4260

undefined4 FUN_00b457e8(long param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long ****pppplVar4;
  ulong uVar5;
  long ****pppplVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined2 uVar16;
  long ***ppplVar17;
  long ***ppplVar18;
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
  long *****ppppplVar29;
  bool bVar30;
  int iVar31;
  int iVar32;
  long ****pppplVar33;
  undefined4 uVar34;
  long lVar35;
  long lVar36;
  long *****ppppplVar37;
  ulong uVar38;
  ulong *puVar39;
  ulong uVar40;
  ulong uVar41;
  long *plVar42;
  ulong uVar43;
  long lVar44;
  int *piVar45;
  long *****ppppplVar46;
  long lVar47;
  float fVar48;
  float fVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  char cVar53;
  undefined1 uVar54;
  char cVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  float fVar63;
  float fVar64;
  double dVar65;
  double dVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  undefined1 auVar80 [16];
  float fVar81;
  float fVar82;
  float fVar83;
  undefined8 uVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  double dVar90;
  double dVar91;
  float fVar93;
  undefined1 auVar92 [16];
  float fVar94;
  float fVar95;
  float fVar96;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  float fVar99;
  float fVar100;
  float fVar101;
  undefined8 uVar102;
  float fVar103;
  undefined8 uVar104;
  float fVar105;
  undefined *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  float local_d8;
  long local_d0;
  int local_c8 [2];
  int local_c0 [2];
  long ****local_b8;
  long ****local_b0;
  long local_a8;
  
  plVar1 = (long *)(param_1 + 0x2b0);
  iVar31 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1);
  local_b0 = (long ****)0x0;
  local_a8 = 0;
  local_f0 = (undefined *)*param_2;
                    /* try { // try from 00b45858 to 00b45863 has its CatchHandler @ 00b468a8 */
  local_b8 = (long ****)&local_b0;
  iVar32 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x38))(plVar1,&local_f0);
  piVar45 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar32 * 0xc0 + 0x40);
  if (((*PTR_DAT_01999790 & 1) == 0) && (iVar32 = FUN_0192134c(PTR_DAT_01999790), iVar32 != 0)) {
    *(undefined4 *)PTR_DAT_01999798 = 0xffffffff;
    FUN_01921464(PTR_DAT_01999790);
  }
  iVar32 = *piVar45;
  if (iVar32 == *(int *)PTR_DAT_01999798) {
LAB_00b4589c:
    uVar34 = 1;
LAB_00b4672c:
    FUN_0068cfac(&local_b8,local_b0);
    return uVar34;
  }
  plVar2 = (long *)(param_1 + 0x380);
  lVar36 = (long)iVar31;
LAB_00b45974:
                    /* try { // try from 00b45980 to 00b45a83 has its CatchHandler @ 00b468b0 */
  local_c0[0] = iVar32;
  iVar31 = (**(code **)(*plVar2 + 0x38))(plVar2,local_c0);
  lVar35 = *(long *)(param_1 + 0x3d8);
  lVar44 = (long)iVar31;
  puVar39 = (ulong *)(lVar35 + lVar44 * 0x40);
  ppppplVar37 = &local_b0;
  ppppplVar46 = &local_b0;
  if ((long *****)local_b0 != (long *****)0x0) {
    pppplVar33 = (long ****)*puVar39;
    pppplVar6 = (long ****)puVar39[1];
    ppppplVar37 = (long *****)local_b0;
    do {
      pppplVar4 = ppppplVar37[4];
      bVar30 = pppplVar6 < ppppplVar37[5];
      if (pppplVar33 != pppplVar4) {
        bVar30 = pppplVar33 < pppplVar4;
      }
      if (!bVar30) {
        bVar30 = ppppplVar37[5] < pppplVar6;
        if (pppplVar33 != pppplVar4) {
          bVar30 = pppplVar4 < pppplVar33;
        }
        if (!bVar30) {
          if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                    /* try { // try from 00b46714 to 00b46727 has its CatchHandler @ 00b46878 */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,
                               *(undefined8 *)(PTR_PTR_0199d228 + 8),
                               "VERIFICATION ERROR: Seems like the same edge is contained twice in pose-graph!"
                               ,0x4e);
          }
          goto LAB_00b46728;
        }
        ppppplVar37 = ppppplVar37 + 1;
      }
      ppppplVar37 = (long *****)*ppppplVar37;
      ppppplVar29 = (long *****)local_b0;
    } while (ppppplVar37 != (long *****)0x0);
    do {
      while( true ) {
        ppppplVar37 = ppppplVar29;
        pppplVar4 = ppppplVar37[4];
        bVar30 = pppplVar6 < ppppplVar37[5];
        if (pppplVar33 != pppplVar4) {
          bVar30 = pppplVar33 < pppplVar4;
        }
        if (!bVar30) break;
        ppppplVar29 = (long *****)*ppppplVar37;
        ppppplVar46 = ppppplVar37;
        if ((long *****)*ppppplVar37 == (long *****)0x0) {
          if (*ppppplVar37 != (long ****)0x0) goto LAB_00b45ad4;
          goto LAB_00b45a78;
        }
      }
      bVar30 = ppppplVar37[5] < pppplVar6;
      if (pppplVar33 != pppplVar4) {
        bVar30 = pppplVar4 < pppplVar33;
      }
      if (!bVar30) break;
      ppppplVar46 = ppppplVar37 + 1;
      ppppplVar29 = (long *****)*ppppplVar46;
    } while ((long *****)*ppppplVar46 != (long *****)0x0);
  }
  if (*ppppplVar46 == (long ****)0x0) {
LAB_00b45a78:
    pppplVar33 = (long ****)FUN_0068b3fc(0x30);
    ppplVar18 = (long ***)puVar39[1];
    ppplVar17 = (long ***)*puVar39;
    *pppplVar33 = (long ***)0x0;
    pppplVar33[1] = (long ***)0x0;
    pppplVar33[2] = (long ***)ppppplVar37;
    pppplVar33[5] = ppplVar18;
    pppplVar33[4] = ppplVar17;
    *ppppplVar46 = pppplVar33;
    if ((long *****)*local_b8 != (long *****)0x0) {
      pppplVar33 = *ppppplVar46;
      local_b8 = (long ****)*local_b8;
    }
    FUN_0068b434(local_b0,pppplVar33);
    local_a8 = local_a8 + 1;
    lVar35 = *(long *)(param_1 + 0x3d8);
  }
LAB_00b45ad4:
  puVar39 = (ulong *)(lVar35 + lVar44 * 0x40);
  if ((int)puVar39[6] == -1) {
    uVar41 = param_3[1];
    if (uVar41 != 0) {
      uVar5 = *puVar39;
      uVar7 = puVar39[1];
      cVar53 = POPCOUNT((char)(uVar41 >> 0x10));
      cVar55 = POPCOUNT((char)(uVar41 >> 0x18));
      uVar16 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar41 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar41 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar41 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar41 >> 0x20)),
                                                               CONCAT13(cVar55,CONCAT12(cVar53,
                                                  CONCAT11(POPCOUNT((char)(uVar41 >> 8)),
                                                           POPCOUNT((char)uVar41)))))))),1);
      uVar9 = CONCAT13(cVar55,CONCAT12(cVar53,uVar16));
      uVar38 = uVar7 ^ uVar5;
      if (uVar9 < 2) {
        uVar40 = uVar41 - 1 & uVar38;
      }
      else {
        uVar40 = uVar38;
        if (uVar41 <= uVar38) {
          uVar40 = 0;
          if (uVar41 != 0) {
            uVar40 = uVar38 / uVar41;
          }
          uVar40 = uVar38 - uVar40 * uVar41;
        }
      }
      plVar42 = *(long **)(*param_3 + uVar40 * 8);
      if ((plVar42 != (long *)0x0) && (plVar42 = (long *)*plVar42, plVar42 != (long *)0x0)) {
        if (uVar9 < 2) {
          do {
            if (uVar38 == plVar42[1]) {
              if ((plVar42[2] == uVar5) && (plVar42[3] == uVar7)) goto LAB_00b46728;
            }
            else if ((plVar42[1] & uVar41 - 1) != uVar40) break;
            plVar42 = (long *)*plVar42;
          } while (plVar42 != (long *)0x0);
        }
        else {
          do {
            uVar43 = plVar42[1];
            if (uVar38 == uVar43) {
              if ((plVar42[2] == uVar5) && (plVar42[3] == uVar7)) goto LAB_00b46728;
            }
            else {
              if (uVar41 <= uVar43) {
                uVar8 = 0;
                if (uVar41 != 0) {
                  uVar8 = uVar43 / uVar41;
                }
                uVar43 = uVar43 - uVar8 * uVar41;
              }
              if (uVar43 != uVar40) break;
            }
            plVar42 = (long *)*plVar42;
          } while (plVar42 != (long *)0x0);
        }
      }
    }
    goto LAB_00b45950;
  }
                    /* try { // try from 00b45af0 to 00b45af7 has its CatchHandler @ 00b468a4 */
  iVar31 = (**(code **)(*plVar1 + 0x30))(plVar1);
  lVar35 = *(long *)(param_1 + 0x360);
  if (*(int *)(lVar35 + lVar36 * 0xc0 + 0x90) == *(int *)(lVar35 + (long)iVar31 * 0xc0 + 0x90)) {
    uVar41 = param_3[1];
    if (uVar41 != 0) {
      cVar53 = POPCOUNT((char)(uVar41 >> 0x10));
      cVar55 = POPCOUNT((char)(uVar41 >> 0x18));
      uVar16 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar41 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar41 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar41 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar41 >> 0x20)),
                                                               CONCAT13(cVar55,CONCAT12(cVar53,
                                                  CONCAT11(POPCOUNT((char)(uVar41 >> 8)),
                                                           POPCOUNT((char)uVar41)))))))),1);
      puVar39 = (ulong *)(*(long *)(param_1 + 0x3d8) + lVar44 * 0x40);
      uVar5 = *puVar39;
      uVar7 = puVar39[1];
      uVar9 = CONCAT13(cVar55,CONCAT12(cVar53,uVar16));
      uVar38 = uVar7 ^ uVar5;
      if (uVar9 < 2) {
        uVar40 = uVar41 - 1 & uVar38;
      }
      else {
        uVar40 = uVar38;
        if (uVar41 <= uVar38) {
          uVar40 = 0;
          if (uVar41 != 0) {
            uVar40 = uVar38 / uVar41;
          }
          uVar40 = uVar38 - uVar40 * uVar41;
        }
      }
      plVar42 = *(long **)(*param_3 + uVar40 * 8);
      if ((plVar42 != (long *)0x0) && (plVar42 = (long *)*plVar42, plVar42 != (long *)0x0)) {
        if (1 < uVar9) {
          do {
            uVar43 = plVar42[1];
            if (uVar38 == uVar43) {
              if ((plVar42[2] == uVar5) && (plVar42[3] == uVar7)) goto LAB_00b45c54;
            }
            else {
              if (uVar41 <= uVar43) {
                uVar8 = 0;
                if (uVar41 != 0) {
                  uVar8 = uVar43 / uVar41;
                }
                uVar43 = uVar43 - uVar8 * uVar41;
              }
              if (uVar43 != uVar40) goto LAB_00b467dc;
            }
            plVar42 = (long *)*plVar42;
            if (plVar42 == (long *)0x0) goto LAB_00b467dc;
          } while( true );
        }
        do {
          if (uVar38 == plVar42[1]) {
            if ((plVar42[2] == uVar5) && (plVar42[3] == uVar7)) goto LAB_00b45c54;
          }
          else if ((plVar42[1] & uVar41 - 1) != uVar40) break;
          plVar42 = (long *)*plVar42;
          if (plVar42 == (long *)0x0) break;
        } while( true );
      }
    }
LAB_00b467dc:
                    /* try { // try from 00b467dc to 00b467e7 has its CatchHandler @ 00b468b4 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("unordered_map::at: key not found");
  }
  goto LAB_00b46728;
LAB_00b45c54:
  if ((int)plVar42[4] != -1) {
    lVar47 = (long)iVar31;
    puVar39 = (ulong *)(lVar35 + lVar47 * 0xc0);
    if ((*puVar39 == uVar5) && (puVar39[1] == uVar7)) {
      puVar39 = (ulong *)(lVar35 + lVar36 * 0xc0);
      if ((uVar5 == *puVar39) && (uVar7 == puVar39[1])) {
        if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                    /* try { // try from 00b4678c to 00b4679f has its CatchHandler @ 00b46874 */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,*(undefined8 *)(PTR_PTR_0199d228 + 8)
                             ,"VERIFICATION ERROR: cannot have self-edges in pose-graph!",0x39);
        }
      }
      else {
        local_f0 = *(undefined **)(*(long *)(param_1 + 0x3d8) + lVar44 * 0x40 + 0x30);
        local_d0 = *param_2;
                    /* try { // try from 00b45cb8 to 00b45cc7 has its CatchHandler @ 00b468a0 */
        local_c8[0] = FUN_00cb8018(param_1,&local_f0,&local_d0);
        if (local_c8[0] == -1) {
          if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                    /* try { // try from 00b467c4 to 00b467d7 has its CatchHandler @ 00b46870 */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,
                               *(undefined8 *)(PTR_PTR_0199d228 + 8),
                               "VERIFICATION ERROR: RigGraph should be symmetric in-memory (BA+PG)!"
                               ,0x43);
          }
        }
        else {
          lVar35 = *(long *)(param_1 + 0x3d8) + lVar44 * 0x40;
          fVar94 = -(float)*(undefined8 *)(lVar35 + 0x10);
          fVar58 = -(float)((ulong)*(undefined8 *)(lVar35 + 0x10) >> 0x20);
          fVar57 = -*(float *)(lVar35 + 0x18);
          fVar56 = *(float *)(lVar35 + 0x1c);
          fVar67 = *(float *)(lVar35 + 0x20);
          fVar81 = (float)((ulong)*(undefined8 *)(lVar35 + 0x24) >> 0x20);
          fVar74 = fVar94 * fVar94;
          fVar76 = fVar58 * fVar58;
          auVar21._4_4_ = fVar76;
          auVar21._0_4_ = fVar74;
          auVar21._8_4_ = fVar57 * fVar57;
          auVar21._12_4_ = fVar56 * fVar56;
          auVar22._4_4_ = fVar76;
          auVar22._0_4_ = fVar74;
          auVar22._8_4_ = fVar57 * fVar57;
          auVar22._12_4_ = fVar56 * fVar56;
          auVar80 = NEON_ext(auVar21,auVar22,8,1);
          fVar74 = SQRT(fVar74 + fVar76 + auVar80._0_4_ + auVar80._4_4_);
          fVar94 = fVar94 / fVar74;
          fVar58 = fVar58 / fVar74;
          uVar50 = SUB41(fVar58,0);
          uVar51 = (undefined1)((uint)fVar58 >> 8);
          uVar52 = (undefined1)((uint)fVar58 >> 0x10);
          uVar54 = (undefined1)((uint)fVar58 >> 0x18);
          fVar57 = fVar57 / fVar74;
          fVar56 = fVar56 / fVar74;
          auVar80[4] = uVar50;
          auVar80._0_4_ = fVar94;
          auVar80[5] = uVar51;
          auVar80[6] = uVar52;
          auVar80[7] = uVar54;
          auVar80._8_4_ = fVar57;
          auVar80._12_4_ = fVar56;
          auVar92[4] = uVar50;
          auVar92._0_4_ = fVar94;
          auVar92[5] = uVar51;
          auVar92[6] = uVar52;
          auVar92[7] = uVar54;
          auVar92._8_4_ = fVar57;
          auVar92._12_4_ = fVar56;
          auVar80 = NEON_ext(auVar80,auVar92,8,1);
          fVar76 = (float)*(undefined8 *)(lVar35 + 0x24);
          auVar10[4] = uVar50;
          auVar10._0_4_ = fVar94;
          auVar10[5] = uVar51;
          auVar10[6] = uVar52;
          auVar10[7] = uVar54;
          auVar10._8_4_ = fVar57;
          auVar10._12_4_ = fVar56;
          auVar11[4] = uVar50;
          auVar11._0_4_ = fVar94;
          auVar11[5] = uVar51;
          auVar11[6] = uVar52;
          auVar11[7] = uVar54;
          auVar11._8_4_ = fVar57;
          auVar11._12_4_ = fVar56;
          auVar92 = NEON_ext(auVar10,auVar11,4,1);
          fVar68 = fVar67 * fVar58 - fVar76 * fVar94;
          fVar68 = fVar68 + fVar68;
          dVar65 = (double)CONCAT44(fVar81 * fVar94,fVar76 * auVar80._0_4_) -
                   (double)CONCAT44(fVar67 * auVar92._4_4_,fVar81 * auVar92._0_4_);
          fVar62 = SUB84(dVar65,0);
          fVar74 = (float)((ulong)dVar65 >> 0x20);
          fVar62 = fVar62 + fVar62;
          fVar74 = fVar74 + fVar74;
          uStack_e8 = CONCAT44(fVar56,fVar57);
          local_f0 = (undefined *)
                     CONCAT17(uVar54,CONCAT16(uVar52,CONCAT15(uVar51,CONCAT14(uVar50,fVar94))));
          dVar65 = (double)CONCAT44(auVar92._4_4_ * fVar62,auVar92._0_4_ * fVar68) -
                   (double)CONCAT44(fVar94 * fVar68,auVar80._0_4_ * fVar74);
          local_d8 = (fVar94 * fVar74 - fVar58 * fVar62) + (fVar68 * fVar56 - fVar81);
          local_e0 = CONCAT44(-fVar76 + fVar74 * fVar56 + (float)((ulong)dVar65 >> 0x20),
                              -fVar67 + fVar62 * fVar56 + SUB84(dVar65,0));
                    /* try { // try from 00b45d9c to 00b45dcf has its CatchHandler @ 00b468ac */
          iVar31 = (**(code **)(*plVar2 + 0x30))(plVar2,local_c8);
          uVar41 = FUN_00b468cc(0,&local_f0,*(long *)(param_1 + 0x3d8) + (long)iVar31 * 0x40 + 0x10,
                                "Relative poses of graph edges in both directions inconsistent");
          if (((uVar41 & 1) != 0) &&
             (*(char *)(*(long *)(param_1 + 0x360) + lVar47 * 0xc0 + 0x10) != '\0')) {
                    /* try { // try from 00b45df0 to 00b45dfb has its CatchHandler @ 00b4689c */
            iVar31 = (**(code **)(*plVar2 + 0x30))(plVar2,local_c8);
            lVar35 = *(long *)(param_1 + 0x3d8) + (long)iVar31 * 0x40;
            lVar3 = *(long *)(param_1 + 0x3d8) + lVar44 * 0x40;
            fVar94 = *(float *)(lVar3 + 0x10);
            fVar58 = *(float *)(lVar3 + 0x14);
            fVar87 = *(float *)(lVar35 + 0x18);
            fVar68 = *(float *)(lVar35 + 0x1c);
            fVar82 = *(float *)(lVar35 + 0x10);
            fVar86 = *(float *)(lVar35 + 0x14);
            fVar56 = *(float *)(lVar3 + 0x18);
            fVar74 = *(float *)(lVar3 + 0x1c);
            fVar67 = *(float *)(lVar3 + 0x24);
            fVar81 = *(float *)(lVar3 + 0x28);
            fVar76 = (fVar86 + fVar56 * (fVar74 + fVar82 * fVar68 * fVar94)) - fVar87 * fVar58;
            fVar62 = ((fVar68 * fVar74 - fVar82 * fVar94) - fVar58 * fVar86) - fVar56 * fVar87;
            fVar57 = (fVar94 + fVar87 * (fVar74 + fVar86 * fVar68 * fVar58)) - fVar56 * fVar82;
            fVar94 = (fVar82 + fVar58 * (fVar74 + fVar87 * fVar68 * fVar56)) - fVar86 * fVar94;
            fVar58 = fVar76 * fVar76;
            fVar74 = fVar57 * fVar57;
            uVar50 = (undefined1)((uint)fVar74 >> 8);
            uVar51 = (undefined1)((uint)fVar74 >> 0x10);
            uVar52 = (undefined1)((uint)fVar74 >> 0x18);
            auVar12[4] = SUB41(fVar74,0);
            auVar12._0_4_ = fVar58;
            auVar12[5] = uVar50;
            auVar12[6] = uVar51;
            auVar12[7] = uVar52;
            auVar12._8_4_ = fVar94 * fVar94;
            auVar12._12_4_ = fVar62 * fVar62;
            auVar13[4] = SUB41(fVar74,0);
            auVar13._0_4_ = fVar58;
            auVar13[5] = uVar50;
            auVar13[6] = uVar51;
            auVar13[7] = uVar52;
            auVar13._8_4_ = fVar94 * fVar94;
            auVar13._12_4_ = fVar62 * fVar62;
            auVar80 = NEON_ext(auVar12,auVar13,8,1);
            fVar58 = SQRT(fVar58 + fVar74 + auVar80._0_4_ + auVar80._4_4_);
            fVar76 = fVar76 / fVar58;
            fVar57 = fVar57 / fVar58;
            fVar94 = fVar94 / fVar58;
            fVar62 = fVar62 / fVar58;
            fVar88 = *(float *)(lVar3 + 0x20);
            fVar58 = *(float *)(lVar35 + 0x20);
            fVar74 = *(float *)(lVar35 + 0x24);
            fVar56 = *(float *)(lVar35 + 0x28);
            fVar100 = fVar76 * fVar76 + fVar94 * fVar94 + fVar57 * fVar57;
            if (9.9999994e-11 <= fVar100) {
              if (1e-05 <= ABS(fVar62)) {
                fVar101 = atanf(SQRT(fVar100) / fVar62);
                fVar101 = fVar101 + fVar101;
                uVar50 = SUB41(fVar101,0);
                uVar51 = (undefined1)((uint)fVar101 >> 8);
                uVar52 = (undefined1)((uint)fVar101 >> 0x10);
                uVar54 = (undefined1)((uint)fVar101 >> 0x18);
              }
              else {
                if (fVar62 <= 0.0) {
                  uVar34 = 0xc0490fdb;
                }
                else {
                  uVar34 = 0x40490fdb;
                }
                uVar50 = (undefined1)uVar34;
                uVar51 = (undefined1)((uint)uVar34 >> 8);
                uVar52 = (undefined1)((uint)uVar34 >> 0x10);
                uVar54 = (undefined1)((uint)uVar34 >> 0x18);
              }
              fVar101 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))) /
                        SQRT(fVar100);
              uVar50 = SUB41(fVar101,0);
              uVar51 = (undefined1)((uint)fVar101 >> 8);
              uVar52 = (undefined1)((uint)fVar101 >> 0x10);
              uVar54 = (undefined1)((uint)fVar101 >> 0x18);
            }
            else {
              fVar101 = 2.0 / fVar62 + (fVar100 * -0.6666667) / (fVar62 * fVar62 * fVar62);
              uVar50 = SUB41(fVar101,0);
              uVar51 = (undefined1)((uint)fVar101 >> 8);
              uVar52 = (undefined1)((uint)fVar101 >> 0x10);
              uVar54 = (undefined1)((uint)fVar101 >> 0x18);
            }
            dVar65 = DAT_00417e90;
            fVar71 = fVar76 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
            fVar72 = fVar57 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
            fVar101 = fVar94 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
            fVar59 = fVar86 * fVar81 - fVar87 * fVar67;
            fVar63 = fVar87 * fVar88 - fVar82 * fVar81;
            fVar69 = fVar82 * fVar67 - fVar86 * fVar88;
            fVar59 = fVar59 + fVar59;
            fVar63 = fVar63 + fVar63;
            fVar69 = fVar69 + fVar69;
            fVar74 = fVar74 + fVar68 + fVar63 * fVar67 + (fVar87 * fVar59 - fVar82 * fVar69);
            fVar58 = fVar58 + fVar68 + fVar59 * fVar88 + (fVar86 * fVar69 - fVar87 * fVar63);
            fVar56 = fVar56 + (fVar82 * fVar63 - fVar86 * fVar59) + fVar68 + fVar69 * fVar81;
            if (((1.0 < (float)(((double)SQRT(fVar71 + fVar71 * (fVar72 + fVar72 * fVar101 * fVar101
                                                                )) * 180.0) / DAT_00417e90)) ||
                (DAT_004188c0 < (double)SQRT(fVar58 + fVar58 * (fVar74 + fVar74 * fVar56 * fVar56)))
                ) && ((PTR_PTR_0199d228[0x10] & 0xf) != 0)) {
              if (9.9999994e-11 <= fVar100) {
                if (1e-05 <= ABS(fVar62)) {
                  fVar62 = atanf(SQRT(fVar100) / fVar62);
                  fVar62 = fVar62 + fVar62;
                  uVar50 = SUB41(fVar62,0);
                  uVar51 = (undefined1)((uint)fVar62 >> 8);
                  uVar52 = (undefined1)((uint)fVar62 >> 0x10);
                  uVar54 = (undefined1)((uint)fVar62 >> 0x18);
                }
                else {
                  if (fVar62 <= 0.0) {
                    uVar34 = 0xc0490fdb;
                  }
                  else {
                    uVar34 = 0x40490fdb;
                  }
                  uVar50 = (undefined1)uVar34;
                  uVar51 = (undefined1)((uint)uVar34 >> 8);
                  uVar52 = (undefined1)((uint)uVar34 >> 0x10);
                  uVar54 = (undefined1)((uint)uVar34 >> 0x18);
                }
                fVar62 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))) /
                         SQRT(fVar100);
                uVar50 = SUB41(fVar62,0);
                uVar51 = (undefined1)((uint)fVar62 >> 8);
                uVar52 = (undefined1)((uint)fVar62 >> 0x10);
                uVar54 = (undefined1)((uint)fVar62 >> 0x18);
              }
              else {
                fVar62 = 2.0 / fVar62 + (fVar100 * -0.6666667) / (fVar62 * fVar62 * fVar62);
                uVar50 = SUB41(fVar62,0);
                uVar51 = (undefined1)((uint)fVar62 >> 8);
                uVar52 = (undefined1)((uint)fVar62 >> 0x10);
                uVar54 = (undefined1)((uint)fVar62 >> 0x18);
              }
              fVar76 = fVar76 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
              fVar57 = fVar57 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
              fVar94 = fVar94 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
              auVar61._0_8_ = (double)SQRT(fVar58 + fVar58 * (fVar74 + fVar74 * fVar56 * fVar56));
              auVar61._8_8_ = 0;
                    /* try { // try from 00b46220 to 00b4623b has its CatchHandler @ 00b46880 */
              FUN_006e0c30(SUB81((double)(float)(((double)SQRT(fVar76 + fVar76 * (fVar57 + fVar57 * 
                                                  fVar94 * fVar94)) * 180.0) / dVar65),0),auVar61,
                           PTR_PTR_0199d228,1,
                           "VERIFICATION WARNING: Two symmetric PoseGraphKeyRigEdge WITH delta of {} deg and {} m. This likely means something went wrong."
                           ,0x7e);
            }
            lVar35 = *(long *)(param_1 + 0x360);
            if (*(char *)(lVar35 + lVar36 * 0xc0 + 0x10) != '\0') {
              if (*(char *)(lVar35 + lVar47 * 0xc0 + 0x10) != '\0') {
                lVar47 = lVar35 + lVar47 * 0xc0;
                fVar94 = (float)*(undefined8 *)(lVar47 + 0x20);
                fVar58 = (float)((ulong)*(undefined8 *)(lVar47 + 0x20) >> 0x20);
                fVar76 = *(float *)(lVar47 + 0x28);
                fVar74 = *(float *)(lVar47 + 0x2c);
                lVar35 = lVar35 + lVar36 * 0xc0;
                fVar87 = -(float)*(undefined8 *)(lVar35 + 0x20);
                fVar88 = -(float)((ulong)*(undefined8 *)(lVar35 + 0x20) >> 0x20);
                fVar56 = -*(float *)(lVar35 + 0x28);
                fVar57 = *(float *)(lVar35 + 0x2c);
                fVar62 = fVar87 * fVar87;
                fVar81 = fVar88 * fVar88;
                auVar27._4_4_ = fVar81;
                auVar27._0_4_ = fVar62;
                auVar27._8_4_ = fVar56 * fVar56;
                auVar27._12_4_ = fVar57 * fVar57;
                auVar28._4_4_ = fVar81;
                auVar28._0_4_ = fVar62;
                auVar28._8_4_ = fVar56 * fVar56;
                auVar28._12_4_ = fVar57 * fVar57;
                auVar80 = NEON_ext(auVar27,auVar28,8,1);
                fVar62 = SQRT(fVar62 + fVar81 + auVar80._0_4_ + auVar80._4_4_);
                fVar87 = fVar87 / fVar62;
                fVar88 = fVar88 / fVar62;
                auVar97._0_8_ = CONCAT44(fVar88,fVar87);
                auVar97._8_4_ = fVar56 / fVar62;
                auVar97._12_4_ = fVar57 / fVar62;
                fVar68 = ((auVar97._12_4_ * fVar74 - fVar87 * fVar94) - fVar88 * fVar58) -
                         fVar76 * auVar97._8_4_;
                auVar80 = NEON_ext(auVar97,auVar97,4,1);
                auVar92 = NEON_ext(auVar97,auVar97,8,1);
                fVar100 = auVar80._0_4_;
                fVar101 = auVar80._4_4_;
                fVar63 = auVar92._0_4_;
                dVar90 = (double)CONCAT44(fVar58 * auVar97._12_4_ + fVar88 * fVar74 +
                                          fVar101 * fVar94,
                                          fVar94 * auVar97._12_4_ + fVar87 * fVar74 +
                                          fVar100 * fVar76) -
                         (double)CONCAT44(fVar87 * fVar76,fVar63 * fVar58);
                fVar76 = (auVar97._8_4_ + fVar74 * auVar97._12_4_ * fVar76 + fVar87 * fVar58) -
                         fVar88 * fVar94;
                fVar56 = *(float *)(lVar35 + 0x30);
                fVar81 = SUB84(dVar90,0);
                fVar94 = fVar81 * fVar81;
                fVar67 = (float)((ulong)dVar90 >> 0x20);
                fVar58 = fVar67 * fVar67;
                uVar84 = *(undefined8 *)(lVar35 + 0x34);
                lVar35 = *(long *)(param_1 + 0x3d8) + lVar44 * 0x40;
                auVar19._4_4_ = fVar58;
                auVar19._0_4_ = fVar94;
                auVar19._8_4_ = fVar76 * fVar76;
                auVar19._12_4_ = fVar68 * fVar68;
                auVar20._4_4_ = fVar58;
                auVar20._0_4_ = fVar94;
                auVar20._8_4_ = fVar76 * fVar76;
                auVar20._12_4_ = fVar68 * fVar68;
                auVar80 = NEON_ext(auVar19,auVar20,8,1);
                fVar74 = *(float *)(lVar35 + 0x18);
                fVar57 = *(float *)(lVar35 + 0x1c);
                fVar94 = SQRT(fVar94 + fVar58 + auVar80._0_4_ + auVar80._4_4_);
                fVar58 = (float)((ulong)*(undefined8 *)(lVar35 + 0x10) >> 0x20);
                fVar81 = fVar81 / fVar94;
                fVar67 = fVar67 / fVar94;
                fVar76 = fVar76 / fVar94;
                fVar68 = fVar68 / fVar94;
                fVar94 = (float)*(undefined8 *)(lVar35 + 0x10);
                auVar23._4_4_ = fVar67;
                auVar23._0_4_ = fVar81;
                auVar23._8_4_ = fVar76;
                auVar23._12_4_ = fVar68;
                auVar24._4_4_ = fVar67;
                auVar24._0_4_ = fVar81;
                auVar24._8_4_ = fVar76;
                auVar24._12_4_ = fVar68;
                auVar80 = NEON_ext(auVar23,auVar24,4,1);
                auVar25._4_4_ = fVar67;
                auVar25._0_4_ = fVar81;
                auVar25._8_4_ = fVar76;
                auVar25._12_4_ = fVar68;
                auVar26._4_4_ = fVar67;
                auVar26._0_4_ = fVar81;
                auVar26._8_4_ = fVar76;
                auVar26._12_4_ = fVar68;
                auVar92 = NEON_ext(auVar25,auVar26,8,1);
                fVar82 = auVar80._0_4_;
                fVar86 = auVar80._4_4_;
                fVar69 = auVar92._0_4_;
                fVar62 = ((fVar57 * fVar68 - fVar94 * fVar81) - fVar67 * fVar58) - fVar74 * fVar76;
                fVar76 = (fVar94 * fVar68 + fVar57 * fVar81 + fVar74 * fVar67) - fVar58 * fVar76;
                dVar90 = (double)CONCAT44(fVar74 * fVar68 + fVar86 * fVar57 + fVar58 * fVar81,
                                          fVar58 * fVar68 + fVar82 * fVar57 + fVar94 * fVar69) -
                         (double)CONCAT44(fVar94 * fVar67,fVar81 * fVar74);
                fVar57 = SUB84(dVar90,0);
                fVar94 = (float)((ulong)dVar90 >> 0x20);
                fVar58 = fVar76 * fVar76;
                fVar74 = fVar57 * fVar57;
                uVar50 = (undefined1)((uint)fVar74 >> 8);
                uVar51 = (undefined1)((uint)fVar74 >> 0x10);
                uVar52 = (undefined1)((uint)fVar74 >> 0x18);
                auVar14[4] = SUB41(fVar74,0);
                auVar14._0_4_ = fVar58;
                auVar14[5] = uVar50;
                auVar14[6] = uVar51;
                auVar14[7] = uVar52;
                auVar14._8_4_ = fVar94 * fVar94;
                auVar14._12_4_ = fVar62 * fVar62;
                auVar15[4] = SUB41(fVar74,0);
                auVar15._0_4_ = fVar58;
                auVar15[5] = uVar50;
                auVar15[6] = uVar51;
                auVar15[7] = uVar52;
                auVar15._8_4_ = fVar94 * fVar94;
                auVar15._12_4_ = fVar62 * fVar62;
                auVar80 = NEON_ext(auVar14,auVar15,8,1);
                fVar58 = SQRT(fVar58 + fVar74 + auVar80._0_4_ + auVar80._4_4_);
                fVar76 = fVar76 / fVar58;
                fVar57 = fVar57 / fVar58;
                fVar94 = fVar94 / fVar58;
                fVar62 = fVar62 / fVar58;
                fVar74 = *(float *)(lVar47 + 0x38);
                uVar102 = *(undefined8 *)(lVar47 + 0x30);
                fVar59 = *(float *)(lVar35 + 0x28);
                uVar104 = *(undefined8 *)(lVar35 + 0x20);
                fVar58 = fVar76 * fVar76 + fVar94 * fVar94 + fVar57 * fVar57;
                auVar98 = auVar97;
                if (9.9999994e-11 <= fVar58) {
                  if (1e-05 <= ABS(fVar62)) {
                    fVar71 = atanf(SQRT(fVar58) / fVar62);
                    auVar98._8_8_ = auVar97._8_8_;
                    auVar98._0_8_ = auVar97._0_8_;
                    fVar71 = fVar71 + fVar71;
                    uVar50 = SUB41(fVar71,0);
                    uVar51 = (undefined1)((uint)fVar71 >> 8);
                    uVar52 = (undefined1)((uint)fVar71 >> 0x10);
                    uVar54 = (undefined1)((uint)fVar71 >> 0x18);
                  }
                  else {
                    if (fVar62 <= 0.0) {
                      uVar34 = 0xc0490fdb;
                    }
                    else {
                      uVar34 = 0x40490fdb;
                    }
                    uVar50 = (undefined1)uVar34;
                    uVar51 = (undefined1)((uint)uVar34 >> 8);
                    uVar52 = (undefined1)((uint)uVar34 >> 0x10);
                    uVar54 = (undefined1)((uint)uVar34 >> 0x18);
                  }
                  fVar71 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))) /
                           SQRT(fVar58);
                  uVar50 = SUB41(fVar71,0);
                  uVar51 = (undefined1)((uint)fVar71 >> 8);
                  uVar52 = (undefined1)((uint)fVar71 >> 0x10);
                  uVar54 = (undefined1)((uint)fVar71 >> 0x18);
                }
                else {
                  fVar71 = 2.0 / fVar62 + (fVar58 * -0.6666667) / (fVar62 * fVar62 * fVar62);
                  uVar50 = SUB41(fVar71,0);
                  uVar51 = (undefined1)((uint)fVar71 >> 8);
                  uVar52 = (undefined1)((uint)fVar71 >> 0x10);
                  uVar54 = (undefined1)((uint)fVar71 >> 0x18);
                }
                fVar85 = (float)((ulong)uVar84 >> 0x20);
                fVar83 = (float)uVar84;
                fVar48 = (float)uVar104;
                dVar66 = (double)CONCAT44(fVar85 * fVar87,fVar83 * fVar63) -
                         (double)CONCAT44(fVar56 * fVar101,fVar85 * fVar100);
                fVar105 = (float)((ulong)uVar104 >> 0x20);
                fVar49 = (float)uVar102;
                fVar103 = (float)((ulong)uVar102 >> 0x20);
                dVar91 = (double)CONCAT44(fVar86 * fVar48,fVar82 * fVar59) -
                         (double)CONCAT44(fVar81 * fVar59,fVar69 * fVar105);
                fVar73 = fVar94 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
                dVar90 = (double)CONCAT44(fVar101 * fVar49,fVar100 * fVar74) -
                         (double)CONCAT44(fVar87 * fVar74,fVar63 * fVar103);
                fVar75 = SUB84(dVar90,0);
                fVar77 = (float)((ulong)dVar90 >> 0x20);
                fVar78 = fVar57 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
                fVar95 = auVar98._0_4_;
                fVar70 = fVar56 * auVar98._4_4_ - fVar83 * fVar95;
                fVar71 = fVar76 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)));
                fVar64 = SUB84(dVar66,0);
                fVar72 = (float)((ulong)dVar66 >> 0x20);
                fVar64 = fVar64 + fVar64;
                fVar72 = fVar72 + fVar72;
                fVar75 = fVar75 + fVar75;
                fVar77 = fVar77 + fVar77;
                fVar79 = fVar95 * fVar103 - fVar88 * fVar49;
                fVar70 = fVar70 + fVar70;
                fVar99 = auVar98._12_4_;
                fVar79 = fVar79 + fVar79;
                fVar96 = fVar81 * fVar105 - fVar67 * fVar48;
                fVar89 = SUB84(dVar91,0);
                fVar93 = (float)((ulong)dVar91 >> 0x20);
                fVar89 = fVar89 + fVar89;
                fVar93 = fVar93 + fVar93;
                fVar96 = fVar96 + fVar96;
                dVar91 = (double)CONCAT44(fVar101 * fVar64,fVar100 * fVar70) -
                         (double)CONCAT44(fVar87 * fVar70,fVar63 * fVar72);
                dVar90 = (double)CONCAT44(fVar101 * fVar75,fVar100 * fVar79) -
                         (double)CONCAT44(fVar87 * fVar79,fVar63 * fVar77);
                dVar66 = (double)CONCAT44(fVar86 * fVar89,fVar82 * fVar96) -
                         (double)CONCAT44(fVar81 * fVar96,fVar69 * fVar93);
                fVar56 = -fVar56 + fVar64 * fVar99 + SUB84(dVar91,0) +
                         fVar49 + fVar75 * fVar99 + SUB84(dVar90,0) +
                         fVar48 + fVar89 * fVar68 + SUB84(dVar66,0);
                fVar82 = -fVar83 + fVar72 * fVar99 + (float)((ulong)dVar91 >> 0x20) +
                         fVar103 + fVar77 * fVar99 + (float)((ulong)dVar90 >> 0x20) +
                         fVar105 + fVar93 * fVar68 + (float)((ulong)dVar66 >> 0x20);
                fVar74 = (fVar95 * fVar72 - fVar88 * fVar64) + (auVar97._12_4_ * fVar70 - fVar85) +
                         (fVar95 * fVar77 - fVar88 * fVar75) + auVar97._12_4_ + fVar79 * fVar74 +
                         (fVar81 * fVar93 - fVar67 * fVar89) + fVar59 + fVar96 * fVar68;
                if (((1.0 < (float)(((double)SQRT(fVar71 + fVar71 * (fVar78 + fVar78 * fVar73 * 
                                                  fVar73)) * 180.0) / dVar65)) ||
                    (DAT_00418260 <
                     (double)SQRT(fVar56 * fVar56 + fVar74 + fVar74 * fVar82 * fVar82))) &&
                   ((PTR_PTR_0199d228[0x10] & 0xf) != 0)) {
                  if (fVar58 < 9.9999994e-11) {
                    fVar58 = 2.0 / fVar62 + (fVar58 * -0.6666667) / (fVar62 * fVar62 * fVar62);
                    uVar50 = SUB41(fVar58,0);
                    uVar51 = (undefined1)((uint)fVar58 >> 8);
                    uVar52 = (undefined1)((uint)fVar58 >> 0x10);
                    uVar54 = (undefined1)((uint)fVar58 >> 0x18);
                  }
                  else {
                    fVar58 = SQRT(fVar58);
                    if (1e-05 <= ABS(fVar62)) {
                      fVar62 = atanf(fVar58 / fVar62);
                      fVar62 = fVar62 + fVar62;
                      uVar50 = SUB41(fVar62,0);
                      uVar51 = (undefined1)((uint)fVar62 >> 8);
                      uVar52 = (undefined1)((uint)fVar62 >> 0x10);
                      uVar54 = (undefined1)((uint)fVar62 >> 0x18);
                    }
                    else {
                      if (fVar62 <= 0.0) {
                        uVar34 = 0xc0490fdb;
                      }
                      else {
                        uVar34 = 0x40490fdb;
                      }
                      uVar50 = (undefined1)uVar34;
                      uVar51 = (undefined1)((uint)uVar34 >> 8);
                      uVar52 = (undefined1)((uint)uVar34 >> 0x10);
                      uVar54 = (undefined1)((uint)uVar34 >> 0x18);
                    }
                    fVar58 = (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))) /
                             fVar58;
                    uVar50 = SUB41(fVar58,0);
                    uVar51 = (undefined1)((uint)fVar58 >> 8);
                    uVar52 = (undefined1)((uint)fVar58 >> 0x10);
                    uVar54 = (undefined1)((uint)fVar58 >> 0x18);
                  }
                  fVar76 = fVar76 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)))
                  ;
                  fVar57 = fVar57 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)))
                  ;
                  fVar94 = fVar94 * (float)CONCAT13(uVar54,CONCAT12(uVar52,CONCAT11(uVar51,uVar50)))
                  ;
                  auVar60._0_8_ = (double)SQRT(fVar56 * fVar56 + fVar74 + fVar74 * fVar82 * fVar82);
                  auVar60._8_8_ = 0;
                    /* try { // try from 00b45934 to 00b4594f has its CatchHandler @ 00b4687c */
                  FUN_006e0c30(SUB81((double)(float)(((double)SQRT(fVar76 + fVar76 * (fVar57 + 
                                                  fVar57 * fVar94 * fVar94)) * 180.0) / dVar65),0),
                               auVar60,PTR_PTR_0199d228,1,
                               "VERIFICATION WARNING: PoseGraphKeyRigEdge WITH delta of {} deg and {} m. This likely means something went wrong."
                               ,0x70);
                }
LAB_00b45950:
                piVar45 = (int *)(*(long *)(param_1 + 0x3c0) + (long)*piVar45 * 4);
                iVar32 = *piVar45;
                if (iVar32 == *(int *)PTR_DAT_01999798) goto LAB_00b4589c;
                goto LAB_00b45974;
              }
                    /* try { // try from 00b46820 to 00b4682f has its CatchHandler @ 00b46898 */
              FUN_0191138c(&local_f0,
                           "Attempted to access the value of an uninitialized optional object.");
              local_f0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b46840 to 00b46847 has its CatchHandler @ 00b46888 */
              FUN_006be334(&local_f0);
            }
                    /* try { // try from 00b46848 to 00b46857 has its CatchHandler @ 00b46898 */
            FUN_0191138c(&local_f0,
                         "Attempted to access the value of an uninitialized optional object.");
            local_f0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b46868 to 00b4686f has its CatchHandler @ 00b46884 */
            uVar84 = FUN_006be334(&local_f0);
                    /* catch() { ... } // from try @ 00b467c4 with catch @ 00b46870 */
                    /* catch() { ... } // from try @ 00b467dc with catch @ 00b468b4 */
            FUN_0068cfac(&local_b8,local_b0);
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar84);
          }
        }
      }
    }
  }
LAB_00b46728:
  uVar34 = 0;
  goto LAB_00b4672c;
}


// ==== 00beeb30  FUN_00beeb30  size=3152

void FUN_00beeb30(float *param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  int *piVar19;
  ulong *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined2 uVar23;
  double dVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  undefined8 local_660;
  undefined8 uStack_658;
  undefined8 local_650;
  void *local_648;
  void *local_640;
  undefined8 *local_a0 [4];
  long *local_80 [4];
  
  if (*(char *)(param_2 + 0x10) == '\0') {
    switch(*(undefined4 *)(param_2 + 0x14)) {
    case 0:
    case 2:
    case 4:
      if ((*(char *)(param_2 + 0x20) == '\0') ||
         (FUN_00b64afc((float)*(ulong *)(param_2 + 0x18),param_1 + 0x34c),
         *(char *)(param_2 + 0x30) == '\0')) goto LAB_00bef75c;
      FUN_00b64afc((float)*(ulong *)(param_2 + 0x28),param_1 + 0x904);
      fVar29 = param_1[0x17];
      fVar26 = param_1[0x12];
      fVar27 = param_1[0x13];
      fVar25 = (float)((int)fVar29 + 1);
      if (1.0 < fVar26) {
        fVar26 = 1.0;
      }
      if (fVar27 <= 1.0) {
        fVar27 = 1.0;
      }
      param_1[0x17] = fVar25;
      param_1[0x12] = fVar26;
      param_1[0x13] = fVar27;
      param_1[0x14] = param_1[0x14] + 1.0;
      if (fVar29 == 0.0) {
        *(undefined8 *)(param_1 + 0x15) = DAT_00418018;
      }
      else {
        fVar29 = 1.0 - param_1[0x15];
        fVar25 = param_1[0x15] + fVar29 / (float)(int)fVar25;
        param_1[0x15] = fVar25;
        param_1[0x16] = fVar29 + (1.0 - fVar25) * param_1[0x16];
      }
      break;
    case 3:
      if ((*(char *)(param_2 + 0x20) == '\0') ||
         (FUN_00b64afc((float)*(ulong *)(param_2 + 0x18),param_1 + 0x4ba),
         *(char *)(param_2 + 0x30) == '\0')) goto LAB_00bef75c;
      FUN_00b64afc((float)*(ulong *)(param_2 + 0x28),param_1 + 0xa72);
      fVar29 = param_1[0x11];
      fVar26 = param_1[0xc];
      fVar27 = param_1[0xd];
      fVar25 = (float)((int)fVar29 + 1);
      if (1.0 < fVar26) {
        fVar26 = 1.0;
      }
      if (fVar27 <= 1.0) {
        fVar27 = 1.0;
      }
      param_1[0x11] = fVar25;
      param_1[0xc] = fVar26;
      param_1[0xd] = fVar27;
      param_1[0xe] = param_1[0xe] + 1.0;
      if (fVar29 == 0.0) {
        *(undefined8 *)(param_1 + 0xf) = DAT_00418018;
      }
      else {
        fVar29 = 1.0 - param_1[0xf];
        fVar25 = param_1[0xf] + fVar29 / (float)(int)fVar25;
        param_1[0xf] = fVar25;
        param_1[0x10] = fVar29 + (1.0 - fVar25) * param_1[0x10];
      }
    }
    fVar29 = param_1[0xb];
    fVar26 = param_1[6];
    fVar27 = param_1[7];
    fVar25 = (float)((int)fVar29 + 1);
    if (1.0 < fVar26) {
      fVar26 = 1.0;
    }
    if (fVar27 <= 1.0) {
      fVar27 = 1.0;
    }
    param_1[0xb] = fVar25;
    param_1[6] = fVar26;
    param_1[7] = fVar27;
    param_1[8] = param_1[8] + 1.0;
    if (fVar29 == 0.0) {
      *(undefined8 *)(param_1 + 9) = DAT_00418018;
      cVar8 = *(char *)(param_2 + 0x168);
    }
    else {
      fVar29 = 1.0 - param_1[9];
      fVar25 = param_1[9] + fVar29 / (float)(int)fVar25;
      param_1[9] = fVar25;
      param_1[10] = fVar29 + (1.0 - fVar25) * param_1[10];
      cVar8 = *(char *)(param_2 + 0x168);
    }
    if (cVar8 != '\0') {
      uVar12 = *(ulong *)(param_2 + 0x160);
      lVar13 = 0x7f90;
LAB_00beedd8:
      FUN_00b64afc((float)uVar12,(long)param_1 + lVar13);
    }
  }
  else {
    fVar29 = param_1[5];
    fVar25 = (float)((int)fVar29 + 1);
    fVar26 = *param_1;
    if (1.0 < *param_1) {
      fVar26 = 1.0;
    }
    fVar27 = param_1[1];
    if (param_1[1] <= 1.0) {
      fVar27 = 1.0;
    }
    param_1[5] = fVar25;
    *param_1 = fVar26;
    param_1[1] = fVar27;
    param_1[2] = param_1[2] + 1.0;
    if (fVar29 == 0.0) {
      *(undefined8 *)(param_1 + 3) = DAT_00418018;
      cVar8 = *(char *)(param_2 + 0x20);
    }
    else {
      fVar29 = 1.0 - param_1[3];
      fVar25 = param_1[3] + fVar29 / (float)(int)fVar25;
      param_1[3] = fVar25;
      param_1[4] = fVar29 + (1.0 - fVar25) * param_1[4];
      cVar8 = *(char *)(param_2 + 0x20);
    }
    if ((cVar8 == '\0') ||
       (FUN_00b64afc((float)*(ulong *)(param_2 + 0x18),param_1 + 0x1de),
       *(char *)(param_2 + 0x30) == '\0')) goto LAB_00bef75c;
    FUN_00b64afc((float)*(ulong *)(param_2 + 0x28),param_1 + 0x796);
    if (*(char *)(param_2 + 0x168) != '\0') {
      uVar12 = *(ulong *)(param_2 + 0x160);
      lVar13 = 0x68b0;
      goto LAB_00beedd8;
    }
  }
  puVar22 = *(undefined4 **)(param_1 + 0x1a);
  if (puVar22 == *(undefined4 **)(param_1 + 0x1c)) {
    FUN_006c160c(param_1 + 0x18);
    cVar8 = *(char *)(param_2 + 0x20);
  }
  else {
    *puVar22 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 **)(param_1 + 0x1a) = puVar22 + 1;
    cVar8 = *(char *)(param_2 + 0x20);
  }
  if ((cVar8 == '\0') ||
     (FUN_00b64afc((float)*(ulong *)(param_2 + 0x18),param_1 + 0x70),
     *(char *)(param_2 + 0x30) == '\0')) {
LAB_00bef75c:
    uVar11 = FUN_006dc984();
                    /* catch() { ... } // from try @ 00bef194 with catch @ 00bef760 */
    if (local_648 != (void *)0x0) {
      local_640 = local_648;
      free(local_648);
    }
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar11);
  }
  pfVar1 = param_1 + 0x370a;
  FUN_00b64afc((float)*(ulong *)(param_2 + 0x28),param_1 + 0x628);
  param_1[0x329e] = (float)((int)param_1[0x329e] + *(int *)(param_2 + 0x44));
  param_1[0x329f] = (float)((int)param_1[0x329f] + *(int *)(param_2 + 0x48));
  param_1[0x32a0] = (float)((int)param_1[0x32a0] + *(int *)(param_2 + 0x4c));
  param_1[0x32a1] = (float)((int)param_1[0x32a1] + *(int *)(param_2 + 0x50));
  param_1[0x32a2] = (float)((int)param_1[0x32a2] + *(int *)(param_2 + 0x54));
  param_1[0x32a3] = (float)((int)param_1[0x32a3] + *(int *)(param_2 + 0x58));
  param_1[0x1e] = (float)((int)param_1[0x1e] + *(int *)(param_2 + 0x5c));
  param_1[0x32a4] = (float)((int)param_1[0x32a4] + *(int *)(param_2 + 0x60));
  puVar20 = *(ulong **)(param_2 + 0x68);
  puVar4 = *(ulong **)(param_2 + 0x70);
  if (puVar20 != puVar4) {
LAB_00beeedc:
    do {
      uVar12 = *(ulong *)(param_1 + 0x32a8);
      if (uVar12 != 0) {
        uVar3 = *puVar20;
        uVar5 = puVar20[1];
        uVar11 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar12 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar12 >> 8)),POPCOUNT((char)uVar12))))))));
        uVar23 = NEON_uaddlv(uVar11,1);
        uVar18 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar23) & 0xffffffff;
        uVar14 = uVar5 ^ uVar3;
        if (uVar18 < 2) {
          uVar16 = uVar12 - 1 & uVar14;
        }
        else {
          uVar16 = uVar14;
          if (uVar12 <= uVar14) {
            uVar16 = 0;
            if (uVar12 != 0) {
              uVar16 = uVar14 / uVar12;
            }
            uVar16 = uVar14 - uVar16 * uVar12;
          }
        }
        plVar15 = *(long **)(*(long *)(param_1 + 0x32a6) + uVar16 * 8);
        if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
          if (uVar18 < 2) {
            do {
              if (plVar15[1] == uVar14) {
                if ((plVar15[2] == uVar3) && (plVar15[3] == uVar5)) goto LAB_00beefcc;
              }
              else if ((plVar15[1] & uVar12 - 1) != uVar16) break;
              plVar15 = (long *)*plVar15;
            } while (plVar15 != (long *)0x0);
          }
          else {
            do {
              uVar18 = plVar15[1];
              if (uVar18 == uVar14) {
                if ((plVar15[2] == uVar3) && (plVar15[3] == uVar5)) goto LAB_00beefcc;
              }
              else {
                if (uVar12 <= uVar18) {
                  uVar9 = 0;
                  if (uVar12 != 0) {
                    uVar9 = uVar18 / uVar12;
                  }
                  uVar18 = uVar18 - uVar9 * uVar12;
                }
                if (uVar18 != uVar16) break;
              }
              plVar15 = (long *)*plVar15;
            } while (plVar15 != (long *)0x0);
          }
        }
      }
      FUN_00bf0a90(param_1 + 0x32a6,puVar20,puVar20,puVar20);
      puVar20 = puVar20 + 6;
    } while (puVar20 != puVar4);
  }
LAB_00bef03c:
  FUN_00b64afc((float)*(double *)(param_2 + 0x118),param_1 + 0x32ba);
  FUN_00b64afc((float)*(double *)(param_2 + 0x120),param_1 + 0x3428);
  FUN_00b64afc((float)*(double *)(param_2 + 0x128),param_1 + 0x3596);
  if (*(char *)((long)param_1 + 0xdcb9) == '\0') {
    pfVar2 = param_1 + 0x3704;
    FUN_00c54d4c(&local_660,pfVar2,pfVar1);
    FUN_00c54d4c(local_80,pfVar2,param_2 + 0x130);
    FUN_00c54d4c(local_a0,pfVar2,(undefined8 *)(param_2 + 0x148));
    uVar12 = FUN_00c5508c(local_80,&local_660);
    if (((uVar12 & 1) == 0) || (uVar12 = FUN_00c5508c(local_80,local_a0), (uVar12 & 1) == 0)) {
      uVar12 = FUN_00c5508c(local_a0,&local_660);
      if (((uVar12 & 1) == 0) || (uVar12 = FUN_00c5508c(local_a0,local_80), (uVar12 & 1) == 0))
      goto LAB_00bef154;
      uVar11 = *(undefined8 *)(param_2 + 0x148);
      *(undefined8 *)(param_1 + 0x370c) = *(undefined8 *)(param_2 + 0x150);
      *(undefined8 *)pfVar1 = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x158);
    }
    else {
      uVar11 = *(undefined8 *)(param_2 + 0x130);
      *(undefined8 *)(param_1 + 0x370c) = *(undefined8 *)(param_2 + 0x138);
      *(undefined8 *)pfVar1 = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x140);
    }
    *(undefined8 *)(param_1 + 0x370e) = uVar11;
  }
  else {
    uVar11 = *(undefined8 *)(param_2 + 0x130);
    *(undefined8 *)(param_1 + 0x3706) = *(undefined8 *)(param_2 + 0x138);
    *(undefined8 *)(param_1 + 0x3704) = uVar11;
    *(undefined8 *)(param_1 + 0x3708) = *(undefined8 *)(param_2 + 0x140);
    uVar11 = *(undefined8 *)(param_2 + 0x148);
    *(undefined8 *)(param_1 + 0x370c) = *(undefined8 *)(param_2 + 0x150);
    *(undefined8 *)pfVar1 = uVar11;
    uVar11 = *(undefined8 *)(param_2 + 0x158);
    *(undefined1 *)((long)param_1 + 0xdcb9) = 0;
    *(undefined8 *)(param_1 + 0x370e) = uVar11;
    *(undefined8 *)(param_1 + 0x3728) = *(undefined8 *)(param_2 + 0xe8);
  }
LAB_00bef154:
  plVar15 = *(long **)(param_2 + 0x230);
  if (plVar15 == (long *)0x0) {
LAB_00bef2fc:
    puVar10 = PTR_PTR_0199d9f8;
    puVar22 = *(undefined4 **)(param_2 + 0x248);
    puVar21 = *(undefined4 **)(param_2 + 0x250);
    if (puVar22 != puVar21) {
      do {
        if ((*(char *)(puVar22 + 0xc) == '\0') && ((puVar10[0x10] & 0xe) != 0)) {
          FUN_006e48d0(puVar10,2,"Localization trial stats not completed for frame: {}",0x34,
                       *puVar22);
        }
        dVar24 = *(double *)(puVar22 + 6);
        if (((0.0 <= dVar24) && (ABS(dVar24) != INFINITY)) && (!NAN(ABS(dVar24)))) {
          FUN_00b64afc((float)dVar24,param_1 + 0xebc);
        }
        dVar24 = *(double *)(puVar22 + 8);
        dVar28 = ABS(dVar24);
        if (*(char *)((long)puVar22 + 0x31) == '\0') {
          if (0.0 <= dVar24 && (INFINITY < dVar28 || dVar28 < INFINITY)) {
            FUN_00b64afc((float)dVar24,param_1 + 0x1198);
          }
          dVar24 = *(double *)(puVar22 + 10);
          pfVar1 = param_1 + 0x1474;
        }
        else {
          if (0.0 <= dVar24 && (INFINITY < dVar28 || dVar28 < INFINITY)) {
            FUN_00b64afc((float)dVar24,param_1 + 0x102a);
          }
          dVar24 = *(double *)(puVar22 + 10);
          pfVar1 = param_1 + 0x1306;
        }
        if (((0.0 <= dVar24) && (ABS(dVar24) != INFINITY)) && (!NAN(ABS(dVar24)))) {
          FUN_00b64afc((float)dVar24,pfVar1);
        }
        puVar22 = puVar22 + 0xe;
      } while (puVar21 != puVar22);
    }
    fVar25 = param_1[0x371b];
    fVar29 = param_1[0x3719] - *(float *)(param_2 + 0x8c);
    param_1[0x371a] =
         *(float *)(param_2 + 0x90) + param_1[0x371a] +
         (fVar29 * fVar29 * (float)*(int *)(param_2 + 0x94) * (float)(int)fVar25) /
         (float)((int)fVar25 + *(int *)(param_2 + 0x94));
    param_1[0x3719] =
         (param_1[0x3719] +
         (float)(int)fVar25 * *(float *)(param_2 + 0x8c) * (float)*(int *)(param_2 + 0x94)) /
         (float)(*(int *)(param_2 + 0x94) + (int)fVar25);
    param_1[0x371b] = (float)(*(int *)(param_2 + 0x94) + (int)fVar25);
    fVar25 = param_1[0x3715];
    param_1[0x3718] = *(float *)(param_2 + 0x88) + param_1[0x3718];
    fVar29 = *(float *)(param_2 + 0x80);
    if (param_1[0x3716] <= *(float *)(param_2 + 0x80)) {
      fVar29 = param_1[0x3716];
    }
    param_1[0x3716] = fVar29;
    fVar29 = *(float *)(param_2 + 0x84);
    if (*(float *)(param_2 + 0x84) <= param_1[0x3717]) {
      fVar29 = param_1[0x3717];
    }
    param_1[0x3717] = fVar29;
    fVar29 = param_1[0x3713] - *(float *)(param_2 + 0xa4);
    param_1[0x3714] =
         *(float *)(param_2 + 0xa8) + param_1[0x3714] +
         (fVar29 * fVar29 * (float)*(int *)(param_2 + 0xac) * (float)(int)fVar25) /
         (float)((int)fVar25 + *(int *)(param_2 + 0xac));
    param_1[0x3713] =
         (param_1[0x3713] +
         (float)(int)fVar25 * *(float *)(param_2 + 0xa4) * (float)*(int *)(param_2 + 0xac)) /
         (float)(*(int *)(param_2 + 0xac) + (int)fVar25);
    param_1[0x3715] = (float)(*(int *)(param_2 + 0xac) + (int)fVar25);
    fVar25 = param_1[0x3721];
    param_1[0x3712] = *(float *)(param_2 + 0xa0) + param_1[0x3712];
    fVar29 = *(float *)(param_2 + 0x98);
    if (param_1[0x3710] <= *(float *)(param_2 + 0x98)) {
      fVar29 = param_1[0x3710];
    }
    param_1[0x3710] = fVar29;
    fVar29 = *(float *)(param_2 + 0x9c);
    if (*(float *)(param_2 + 0x9c) <= param_1[0x3711]) {
      fVar29 = param_1[0x3711];
    }
    param_1[0x3711] = fVar29;
    fVar29 = param_1[0x371f] - *(float *)(param_2 + 0xbc);
    param_1[0x3720] =
         *(float *)(param_2 + 0xc0) + param_1[0x3720] +
         (fVar29 * fVar29 * (float)*(int *)(param_2 + 0xc4) * (float)(int)fVar25) /
         (float)((int)fVar25 + *(int *)(param_2 + 0xc4));
    param_1[0x371f] =
         (param_1[0x371f] +
         (float)(int)fVar25 * *(float *)(param_2 + 0xbc) * (float)*(int *)(param_2 + 0xc4)) /
         (float)(*(int *)(param_2 + 0xc4) + (int)fVar25);
    param_1[0x3721] = (float)(*(int *)(param_2 + 0xc4) + (int)fVar25);
    fVar25 = param_1[0x3727];
    param_1[0x371e] = *(float *)(param_2 + 0xb8) + param_1[0x371e];
    fVar29 = *(float *)(param_2 + 0xb0);
    if (param_1[0x371c] <= *(float *)(param_2 + 0xb0)) {
      fVar29 = param_1[0x371c];
    }
    param_1[0x371c] = fVar29;
    fVar29 = *(float *)(param_2 + 0xb4);
    if (*(float *)(param_2 + 0xb4) <= param_1[0x371d]) {
      fVar29 = param_1[0x371d];
    }
    param_1[0x371d] = fVar29;
    fVar29 = param_1[0x3725] - *(float *)(param_2 + 0xd4);
    param_1[0x3726] =
         *(float *)(param_2 + 0xd8) + param_1[0x3726] +
         (fVar29 * fVar29 * (float)*(int *)(param_2 + 0xdc) * (float)(int)fVar25) /
         (float)((int)fVar25 + *(int *)(param_2 + 0xdc));
    param_1[0x3725] =
         (param_1[0x3725] +
         (float)(int)fVar25 * *(float *)(param_2 + 0xd4) * (float)*(int *)(param_2 + 0xdc)) /
         (float)(*(int *)(param_2 + 0xdc) + (int)fVar25);
    param_1[0x3727] = (float)(*(int *)(param_2 + 0xdc) + (int)fVar25);
    param_1[0x3724] = *(float *)(param_2 + 0xd0) + param_1[0x3724];
    fVar25 = *(float *)(param_2 + 200);
    if (param_1[0x3722] <= *(float *)(param_2 + 200)) {
      fVar25 = param_1[0x3722];
    }
    param_1[0x3722] = fVar25;
    fVar25 = *(float *)(param_2 + 0xcc);
    if (*(float *)(param_2 + 0xcc) <= param_1[0x3723]) {
      fVar25 = param_1[0x3723];
    }
    param_1[0x3723] = fVar25;
    *(undefined8 *)(param_1 + 0x372a) = *(undefined8 *)(param_2 + 0x270);
    uVar11 = *(undefined8 *)(param_2 + 0xf0);
    *(undefined1 *)(param_1 + 0x372e) = 0;
    *(undefined8 *)(param_1 + 0x372c) = uVar11;
    FUN_016304f8(&local_660,param_2);
    if (((uint)param_1[0x22] & 1) != 0) {
      free(*(void **)(param_1 + 0x26));
    }
    *(undefined8 *)(param_1 + 0x26) = local_650;
    *(undefined8 *)(param_1 + 0x24) = uStack_658;
    *(undefined8 *)(param_1 + 0x22) = local_660;
    return;
  }
LAB_00bef17c:
  FUN_009942a0(&local_660,200);
                    /* try { // try from 00bef194 to 00bef1ab has its CatchHandler @ 00bef760 */
  local_a0[0] = &local_660;
  local_80[0] = plVar15 + 2;
  FUN_00bf0d18(param_1 + 0x32b0,plVar15 + 2,&DAT_0045850d,local_80,local_a0);
  if (local_648 != (void *)0x0) {
    local_640 = local_648;
    free(local_648);
  }
  uVar12 = *(ulong *)(param_1 + 0x32b2);
  if (uVar12 != 0) {
    uVar3 = plVar15[2];
    uVar5 = plVar15[3];
    uVar11 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar12 
                                                  >> 8)),POPCOUNT((char)uVar12))))))));
    uVar23 = NEON_uaddlv(uVar11,1);
    uVar18 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar23) & 0xffffffff;
    uVar14 = uVar5 ^ uVar3;
    if (uVar18 < 2) {
      uVar16 = uVar12 - 1 & uVar14;
    }
    else {
      uVar16 = uVar14;
      if (uVar12 <= uVar14) {
        uVar16 = 0;
        if (uVar12 != 0) {
          uVar16 = uVar14 / uVar12;
        }
        uVar16 = uVar14 - uVar16 * uVar12;
      }
    }
    plVar17 = *(long **)(*(long *)(param_1 + 0x32b0) + uVar16 * 8);
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if (1 < uVar18) {
        do {
          uVar18 = plVar17[1];
          if (uVar18 == uVar14) {
            if ((plVar17[2] == uVar3) && (plVar17[3] == uVar5)) goto LAB_00bef2ac;
          }
          else {
            if (uVar12 <= uVar18) {
              uVar9 = 0;
              if (uVar12 != 0) {
                uVar9 = uVar18 / uVar12;
              }
              uVar18 = uVar18 - uVar9 * uVar12;
            }
            if (uVar18 != uVar16) goto LAB_00bef750;
          }
          plVar17 = (long *)*plVar17;
          if (plVar17 == (long *)0x0) goto LAB_00bef750;
        } while( true );
      }
      do {
        if (plVar17[1] == uVar14) {
          if ((plVar17[2] == uVar3) && (plVar17[3] == uVar5)) goto LAB_00bef2ac;
        }
        else if ((plVar17[1] & uVar12 - 1) != uVar16) break;
        plVar17 = (long *)*plVar17;
        if (plVar17 == (long *)0x0) break;
      } while( true );
    }
  }
LAB_00bef750:
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("unordered_map::at: key not found");
LAB_00beefcc:
  plVar15[6] = puVar20[2];
  *(undefined4 *)((long)plVar15 + 0x3c) = *(undefined4 *)((long)puVar20 + 0x1c);
  *(int *)(plVar15 + 7) = (int)puVar20[3];
  *(int *)(plVar15 + 8) = (int)puVar20[4];
  *(byte *)((long)plVar15 + 0x44) =
       *(byte *)((long)plVar15 + 0x44) | *(byte *)((long)puVar20 + 0x24);
  *(int *)(plVar15 + 9) = (int)plVar15[9] + (int)puVar20[5];
  puVar20 = puVar20 + 6;
  if (puVar20 == puVar4) goto LAB_00bef03c;
  goto LAB_00beeedc;
LAB_00bef2ac:
  piVar19 = (int *)plVar15[4];
  piVar6 = (int *)plVar15[5];
  if (piVar19 != piVar6) {
    do {
      iVar7 = *piVar19;
      if (((-1 < iVar7) && (ABS((double)iVar7) != INFINITY)) && (!NAN(ABS((double)iVar7)))) {
        FUN_00b64afc((float)iVar7,plVar17 + 4);
      }
      piVar19 = piVar19 + 1;
    } while (piVar6 != piVar19);
  }
  plVar15 = (long *)*plVar15;
  if (plVar15 == (long *)0x0) goto LAB_00bef2fc;
  goto LAB_00bef17c;
}


// ==== 00f117d4  FUN_00f117d4  size=100

long FUN_00f117d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  
  lVar2 = FUN_00f121d4();
  if (lVar2 != 0) {
    lVar1 = lVar2 + 0x28;
    lVar2 = FUN_008ec690(lVar1,param_3);
    if (lVar2 != 0) {
      lVar2 = FUN_00ccc1b4(lVar1,param_3);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006e0d34("unordered_map::at: key not found");
      }
      FUN_01912554(param_4,lVar2 + 0x28);
      lVar2 = 1;
    }
  }
  return lVar2;
}


// ==== 0072bba4  FUN_0072bba4  size=212

void FUN_0072bba4(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 auStack_d8 [16];
  ulong local_c8;
  int local_c0 [4];
  ulong local_b0 [6];
  char local_80;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00fd844c();
  if ((uVar2 & 1) == 0) {
    FUN_006b5d7c(auStack_d8,PTR_s_vega_SlamAnchorResult<vega_Reg_019987e0);
                    /* try { // try from 0072bbd8 to 0072bbe3 has its CatchHandler @ 0072bcc0 */
    FUN_006b6498(&local_c8,auStack_d8);
    local_b0[0] = local_c8;
    local_c0[0] = 1;
    local_c8 = 0;
                    /* try { // try from 0072bbf8 to 0072bc03 has its CatchHandler @ 0072bc78 */
    FUN_0072ba78(param_1,local_c0);
    if (local_c0[0] == 0) {
      if ((char)local_b0[0] != '\0') {
        if (local_80 != '\0') {
          local_80 = '\0';
        }
        local_b0[0] = local_b0[0] & 0xffffffffffffff00;
      }
    }
    else if (local_c0[0] == 1) {
      FUN_018f5594(local_b0);
    }
    FUN_018f5594(&local_c8);
    FUN_01923760(auStack_d8);
  }
  FUN_00fd90b4(param_1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00730e20  FUN_00730e20  size=304

void FUN_00730e20(undefined8 param_1)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 auStack_90 [16];
  ulong local_80;
  ulong local_78;
  int local_70 [2];
  ulong local_68;
  void *local_60;
  void *local_58;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar4 = FUN_00fd844c();
  if ((uVar4 & 1) == 0) {
    FUN_006b5d7c(auStack_90,PTR_s_vega_SlamAnchorResult<vega_Mul_01998808);
                    /* try { // try from 00730e58 to 00730e63 has its CatchHandler @ 00730fec */
    FUN_006b6498(&local_80,auStack_90);
    local_68 = local_80;
    local_80 = 0;
    local_78 = 0;
    local_70[0] = 1;
                    /* try { // try from 00730e78 to 00730e87 has its CatchHandler @ 00730f50 */
    FUN_00730c58(param_1,&local_78,local_70);
    plVar1 = (long *)(local_78 & 0xfffffffffffffffc);
    if ((plVar1 != (long *)0x0) && (uVar4 = local_78 & 3, local_78 = 0, uVar4 == 0)) {
      (**(code **)(*plVar1 + 0x30))();
    }
    pvVar3 = local_60;
    if (local_70[0] == 0) {
      if ((char)local_68 != '\0') {
        if (local_60 != (void *)0x0) {
          while (local_58 != pvVar3) {
            FUN_00730d48((void *)((long)local_58 + -0x550));
            local_58 = (void *)((long)local_58 + -0x550);
          }
          local_58 = pvVar3;
          free(local_60);
        }
        local_68 = local_68 & 0xffffffffffffff00;
      }
    }
    else if (local_70[0] == 1) {
      FUN_018f5594(&local_68);
    }
    FUN_018f5594(&local_80);
    FUN_01923760(auStack_90);
  }
  FUN_00fd90b4(param_1);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007d86c0  FUN_007d86c0  size=176

void FUN_007d86c0(undefined8 param_1)

{
  ulong uVar1;
  undefined1 auStack_60 [16];
  int local_50 [2];
  void *local_48;
  void *local_40;
  void *local_18;
  
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    FUN_006b5d7c(auStack_60,PTR_s_vega_FlatFileData_019997c0);
                    /* try { // try from 007d86e8 to 007d86f3 has its CatchHandler @ 007d87ac */
    FUN_006b6498(&local_18,auStack_60);
    local_50[0] = 1;
    local_48 = local_18;
    local_18 = (void *)0x0;
                    /* try { // try from 007d8710 to 007d871b has its CatchHandler @ 007d8770 */
    FUN_007d87c0(param_1,local_50);
    if (local_50[0] == 0) {
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        free(local_48);
      }
    }
    else if (local_50[0] == 1) {
      FUN_018f5594(&local_48);
    }
    FUN_018f5594(&local_18);
    FUN_01923760(auStack_60);
  }
  FUN_00fd90b4(param_1);
  return;
}


// ==== 00b1ff8c  FUN_00b1ff8c  size=312

undefined * FUN_00b1ff8c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c20d0 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20d0), iVar3 != 0)) {
                    /* try { // try from 00b1ffc8 to 00b1ffe7 has its CatchHandler @ 00b200e0 */
    uVar4 = FUN_00b1f814();
    if (((*PTR_DAT_0199ce48 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce48), puVar2 = PTR_DAT_0199ce50, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce50 + 8) = "vega::SlamAnchorResultCode";
      *(undefined8 *)(puVar2 + 0x10) = 4;
      *(undefined4 *)(puVar2 + 0x18) = 0x8a388e3e;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce48);
    }
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    local_28[2] = uVar4;
    *(undefined4 *)(local_28 + 3) = 0;
    puVar1 = PTR_DAT_0199ce50;
    local_20 = local_28 + 8;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "optionalValue";
    local_28[1] = 0;
    local_28[4] = "code";
    local_28[5] = 0x28;
    local_28[6] = puVar1;
                    /* try { // try from 00b20028 to 00b20047 has its CatchHandler @ 00b200c4 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c24a0,"SlamAnchorResult<AnchorInfo>",0x30,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c20d0);
  }
  return &DAT_019c24a0;
}


// ==== 00b200f8  FUN_00b200f8  size=312

undefined * FUN_00b200f8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c20d8 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20d8), iVar3 != 0)) {
                    /* try { // try from 00b20134 to 00b20153 has its CatchHandler @ 00b2024c */
    uVar4 = FUN_00b1fe24();
    if (((*PTR_DAT_0199ce48 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce48), puVar2 = PTR_DAT_0199ce50, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce50 + 8) = "vega::SlamAnchorResultCode";
      *(undefined8 *)(puVar2 + 0x10) = 4;
      *(undefined4 *)(puVar2 + 0x18) = 0x8a388e3e;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce48);
    }
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    local_28[2] = uVar4;
    *(undefined4 *)(local_28 + 3) = 0;
    puVar1 = PTR_DAT_0199ce50;
    local_20 = local_28 + 8;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "optionalValue";
    local_28[1] = 0;
    local_28[4] = "code";
    local_28[5] = 0x68;
    local_28[6] = puVar1;
                    /* try { // try from 00b20194 to 00b201b3 has its CatchHandler @ 00b20230 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2500,"SlamAnchorResult<RegistrationResult>",0x70,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c20d8);
  }
  return &DAT_019c2500;
}


// ==== 00b20878  FUN_00b20878  size=312

undefined * FUN_00b20878(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c20e8 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c20e8), iVar3 != 0)) {
                    /* try { // try from 00b208b4 to 00b208d3 has its CatchHandler @ 00b209cc */
    uVar4 = FUN_00b20638();
    if (((*PTR_DAT_0199ce48 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce48), puVar2 = PTR_DAT_0199ce50, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce50 + 8) = "vega::SlamAnchorResultCode";
      *(undefined8 *)(puVar2 + 0x10) = 4;
      *(undefined4 *)(puVar2 + 0x18) = 0x8a388e3e;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce48);
    }
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    local_28[2] = uVar4;
    *(undefined4 *)(local_28 + 3) = 0;
    puVar1 = PTR_DAT_0199ce50;
    local_20 = local_28 + 8;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "optionalValue";
    local_28[1] = 0;
    local_28[4] = "code";
    local_28[5] = 0x20;
    local_28[6] = puVar1;
                    /* try { // try from 00b20914 to 00b20933 has its CatchHandler @ 00b209b0 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c25c0,"SlamAnchorResult<std::vector<SlamAnchorResult<RegistrationResult>>>"
                 ,0x28,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c20e8);
  }
  return &DAT_019c25c0;
}


// ==== 00b22050  FUN_00b22050  size=312

undefined * FUN_00b22050(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c2138 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c2138), iVar3 != 0)) {
                    /* try { // try from 00b2208c to 00b220ab has its CatchHandler @ 00b221a4 */
    uVar4 = FUN_00b21ee8();
    if (((*PTR_DAT_0199ce48 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce48), puVar2 = PTR_DAT_0199ce50, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce50 + 8) = "vega::SlamAnchorResultCode";
      *(undefined8 *)(puVar2 + 0x10) = 4;
      *(undefined4 *)(puVar2 + 0x18) = 0x8a388e3e;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce48);
    }
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    local_28[2] = uVar4;
    *(undefined4 *)(local_28 + 3) = 0;
    puVar1 = PTR_DAT_0199ce50;
    local_20 = local_28 + 8;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "optionalValue";
    local_28[1] = 0;
    local_28[4] = "code";
    local_28[5] = 0x60;
    local_28[6] = puVar1;
                    /* try { // try from 00b220ec to 00b2210b has its CatchHandler @ 00b22188 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c2980,"SlamAnchorResult<ImportResult>",0x68,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c2138);
  }
  return &DAT_019c2980;
}


// ==== 00b258a8  FUN_00b258a8  size=312

undefined * FUN_00b258a8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  if (((DAT_019c21f8 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019c21f8), iVar3 != 0)) {
                    /* try { // try from 00b258e4 to 00b25903 has its CatchHandler @ 00b259fc */
    uVar4 = FUN_00b25740();
    if (((*PTR_DAT_0199ce48 & 1) == 0) &&
       (iVar3 = FUN_0192134c(PTR_DAT_0199ce48), puVar2 = PTR_DAT_0199ce50, puVar1 = PTR_DAT_01998f48
       , iVar3 != 0)) {
      *(char **)(PTR_DAT_0199ce50 + 8) = "vega::SlamAnchorResultCode";
      *(undefined8 *)(puVar2 + 0x10) = 4;
      *(undefined4 *)(puVar2 + 0x18) = 0x8a388e3e;
      puVar2[0x1c] = 1;
      *(undefined **)puVar2 = puVar1 + 0x10;
      FUN_01921464(PTR_DAT_0199ce48);
    }
    local_28 = (undefined8 *)FUN_0068b3fc(0x40);
    local_28[2] = uVar4;
    *(undefined4 *)(local_28 + 3) = 0;
    puVar1 = PTR_DAT_0199ce50;
    local_20 = local_28 + 8;
    *(undefined4 *)(local_28 + 7) = 0;
    *local_28 = "optionalValue";
    local_28[1] = 0;
    local_28[4] = "code";
    local_28[5] = 0x28;
    local_28[6] = puVar1;
                    /* try { // try from 00b25944 to 00b25963 has its CatchHandler @ 00b259e0 */
    local_18 = local_20;
    FUN_00b25a14(&DAT_019c3280,"SlamAnchorResult<MultiFrameFeaturesQuery>",0x30,1,&local_28);
    if (local_28 != (undefined8 *)0x0) {
      local_20 = local_28;
      free(local_28);
    }
    FUN_01921464(&DAT_019c21f8);
  }
  return &DAT_019c3280;
}


// ==== 0072b5fc  FUN_0072b5fc  size=184

void FUN_0072b5fc(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  int local_48 [2];
  undefined8 local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00fd844c();
  if ((uVar2 & 1) == 0) {
    FUN_006b5d7c(auStack_60,PTR_s_viper_ImportEntireMapResult_019987d8);
                    /* try { // try from 0072b630 to 0072b63b has its CatchHandler @ 0072b6e0 */
    FUN_006b6498(&local_50,auStack_60);
    local_40[0] = local_50;
    local_48[0] = 1;
    local_50 = 0;
                    /* try { // try from 0072b650 to 0072b65b has its CatchHandler @ 0072b6b4 */
    FUN_0072b544(param_1,local_48);
    if (local_48[0] == 1) {
      FUN_018f5594(local_40);
    }
    FUN_018f5594(&local_50);
    FUN_01923760(auStack_60);
  }
  FUN_00fd90b4(param_1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073065c  FUN_0073065c  size=176

void FUN_0073065c(undefined8 param_1)

{
  ulong uVar1;
  undefined1 auStack_58 [16];
  int local_48 [2];
  undefined8 local_40;
  void *local_38;
  void *local_30;
  undefined8 local_18;
  
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    FUN_006b5d7c(auStack_58,PTR_s_viper_ExportEntireMapResult_01998800);
                    /* try { // try from 00730684 to 0073068f has its CatchHandler @ 00730748 */
    FUN_006b6498(&local_18,auStack_58);
    local_48[0] = 1;
    local_40 = local_18;
    local_18 = 0;
                    /* try { // try from 007306ac to 007306b7 has its CatchHandler @ 0073070c */
    FUN_00730584(param_1,local_48);
    if (local_48[0] == 0) {
      if (local_38 != (void *)0x0) {
        local_30 = local_38;
        free(local_38);
      }
    }
    else if (local_48[0] == 1) {
      FUN_018f5594(&local_40);
    }
    FUN_018f5594(&local_18);
    FUN_01923760(auStack_58);
  }
  FUN_00fd90b4(param_1);
  return;
}


// ==== 00f5ed44  FUN_00f5ed44  size=2064

void FUN_00f5ed44(undefined8 *param_1,double param_2,long param_3,undefined8 param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  float *pfVar6;
  float fVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  float *pfVar12;
  long lVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  undefined4 uVar19;
  float *local_210;
  float *local_208;
  float *local_200;
  float *local_1f8;
  undefined8 local_1f0;
  float *local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  float local_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined8 local_128;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined8 local_f0;
  float local_e8;
  float *local_e0;
  float local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  local_e0 = (float *)CONCAT44((float)*(double *)(param_3 + 0x130),
                               (float)*(double *)(param_3 + 0x128));
  local_d8 = (float)*(double *)(param_3 + 0x138);
  local_f0 = CONCAT44((float)*(double *)(param_3 + 0x150),(float)*(double *)(param_3 + 0x148));
  local_e8 = (float)*(double *)(param_3 + 0x158);
  local_118 = (float)*(double *)(param_3 + 0x90);
  local_114 = (float)*(double *)(param_3 + 0xa8);
  local_110 = (float)*(double *)(param_3 + 0xc0);
  local_10c = (float)*(double *)(param_3 + 0x98);
  local_108 = (float)*(double *)(param_3 + 0xb0);
  local_104 = (float)*(double *)(param_3 + 200);
  local_100 = (float)*(double *)(param_3 + 0xa0);
  local_fc = (float)*(double *)(param_3 + 0xb8);
  local_f8 = (float)*(double *)(param_3 + 0xd0);
  local_128 = CONCAT44((float)*(double *)(param_3 + 0x188),(float)*(double *)(param_3 + 0x180));
  local_120 = (float)*(double *)(param_3 + 400);
  local_150 = (float)*(double *)(param_3 + 0xd8);
  fStack_14c = (float)*(double *)(param_3 + 0xf0);
  local_148 = (float)*(double *)(param_3 + 0x108);
  fStack_144 = (float)*(double *)(param_3 + 0xe0);
  local_140 = (float)*(double *)(param_3 + 0xf8);
  local_13c = (float)*(double *)(param_3 + 0x110);
  local_138 = (float)*(double *)(param_3 + 0xe8);
  local_134 = (float)*(double *)(param_3 + 0x100);
  local_130 = (float)*(double *)(param_3 + 0x118);
  local_1e0 = *(undefined8 *)(param_3 + 0x30);
  uStack_1d8 = *(undefined8 *)(param_3 + 0x48);
  local_1d0 = *(undefined8 *)(param_3 + 0x60);
  uStack_1c8 = *(undefined8 *)(param_3 + 0x38);
  local_1c0 = *(undefined8 *)(param_3 + 0x50);
  uStack_1b8 = *(undefined8 *)(param_3 + 0x68);
  local_1b0 = *(undefined8 *)(param_3 + 0x40);
  uStack_1a8 = *(undefined8 *)(param_3 + 0x58);
  local_1a0 = *(undefined8 *)(param_3 + 0x70);
  uVar14 = *(undefined8 *)(param_3 + 0x80);
  uVar10 = *(undefined8 *)(param_3 + 0x78);
  uVar17 = *(undefined8 *)(param_3 + 0x88);
  dVar16 = 1.0 / param_2;
  if (param_2 <= 0.0) {
    dVar16 = DAT_004188c0;
  }
  FUN_00706090(&local_d0,&local_1e0);
  dVar15 = SQRT(local_c0 * local_c0 + local_d0 * local_d0 +
                dStack_b8 * dStack_b8 + dStack_c8 * dStack_c8);
  local_d0 = local_d0 / dVar15;
  dStack_c8 = dStack_c8 / dVar15;
  local_c0 = local_c0 / dVar15;
  dStack_b8 = dStack_b8 / dVar15;
  uStack_b0 = uVar10;
  uStack_a8 = uVar14;
  local_a0 = uVar17;
  FUN_01637688(&local_1e0,param_3);
  puVar5 = PTR_PTR_019a2bf8;
  if ((*(int *)(param_3 + 0x120) == 2) && (*(long *)(param_3 + 0x160) == *(long *)(param_3 + 0x168))
     ) {
    if ((PTR_PTR_019a2bf8[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2bf8,*(undefined8 *)(PTR_PTR_019a2bf8 + 8),
                         "ImuCalibration.accelOffsetModel indicates TEMPERATURE_PIECEWISE_LINEAR, but accelTemperatureOffsetPairs is empty."
                         ,0x71);
    }
    *param_1 = 0;
  }
  else {
    if ((*(int *)(param_3 + 0x178) == 2) &&
       (*(long *)(param_3 + 0x198) == *(long *)(param_3 + 0x1a0))) {
      if ((PTR_PTR_019a2bf8[0x10] & 0xf) != 0) {
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2bf8,*(undefined8 *)(PTR_PTR_019a2bf8 + 8),
                           "ImuCalibration.gyroOffsetModel indicates TEMPERATURE_PIECEWISE_LINEAR, but gyroTemperatureOffsetPairs is empty."
                           ,0x6f);
      }
      *param_1 = 0;
      if (*(long *)(lVar4 + 0x28) == local_88) {
        return;
      }
      goto LAB_00f5f2a4;
    }
    dVar15 = *(double *)(PTR_DAT_019a2c10 + 0x10);
    if (*(double *)(PTR_DAT_019a2c08 + 0x10) == 0.0) {
      dVar18 = *(double *)(param_3 + 0x1b8);
      if (dVar15 != 0.0) goto LAB_00f5efdc;
LAB_00f5f02c:
      uVar19 = (undefined4)*(undefined8 *)(param_3 + 0x1b0);
      iVar3 = *(int *)(param_3 + 0x120);
    }
    else {
      dVar18 = -*(double *)(PTR_DAT_019a2c08 + 0x10);
      if ((PTR_PTR_019a2bf8[0x10] & 0xf) != 0) {
        FUN_006e0c30(*(undefined8 *)(param_3 + 0x1b8),SUB84(dVar18,0),PTR_PTR_019a2bf8,1,
                     "Both the IMU calibration and the config file specify an accel time offset (calibration: {}, config: {}). The calibration file will be ignored!"
                     ,0x8e);
      }
      if (dVar15 == 0.0) goto LAB_00f5f02c;
LAB_00f5efdc:
      uVar19 = SUB84(-dVar15,0);
      if ((puVar5[0x10] & 0xf) != 0) {
        FUN_006e0c30(*(undefined8 *)(param_3 + 0x1b0),uVar19,PTR_PTR_019a2bf8,1,
                     "Both the IMU calibration and the config file specify a gyro time offset (calibration: {}, config: {}). The calibration file will be ignored!"
                     ,0x8c);
      }
      iVar3 = *(int *)(param_3 + 0x120);
    }
    if ((iVar3 != 2) && (*(int *)(param_3 + 0x178) != 2)) {
      if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
        FUN_00f5f5c8(*(undefined8 *)(param_3 + 0x140),PTR_PTR_019a2bf8,3,
                     "Creating ScaleMisalignedImuModel: \n-------\nAccel:\nOffset: {} \t Temp correction: {} \t calibration temperature [degC]: {}\nRectification\n{}\n-------\nGyro:\nOffset: {}\nRectification\n{}\n-------\nT_deviceFromImu: {}"
                     ,0xce,&local_e0,&local_f0,&local_118,&local_128,&local_150,&local_d0);
      }
      uVar10 = FUN_0068b3fc(0x1c0);
      local_1f8 = local_e0;
      local_1f0 = (float *)CONCAT44(local_1f0._4_4_,local_d8);
                    /* try { // try from 00f5f0b8 to 00f5f0e7 has its CatchHandler @ 00f5f580 */
      FUN_016332e8(dVar18,uVar19,(float)*(double *)(param_3 + 0x140),dVar16,uVar10,&local_1f8,
                   &local_128,&local_118,&local_150,&local_d0,&local_f0,&local_1e0,param_4);
      *param_1 = uVar10;
      if (*(long *)(lVar4 + 0x28) == local_88) {
        return;
      }
      goto LAB_00f5f2a4;
    }
    local_1f8 = (float *)0x0;
    local_1f0 = (float *)0x0;
    local_1e8 = (float *)0x0;
    local_210 = (float *)0x0;
    local_208 = (float *)0x0;
    local_200 = (float *)0x0;
                    /* try { // try from 00f5f114 to 00f5f12b has its CatchHandler @ 00f5f58c */
    uVar8 = FUN_00f5e9b4(param_3 + 0x160,&local_1f8);
    if (((uVar8 & 1) == 0) || (uVar8 = FUN_00f5e9b4(param_3 + 0x198,&local_210), (uVar8 & 1) == 0))
    {
      if ((puVar5[0x10] & 0xf) != 0) {
                    /* try { // try from 00f5f1b8 to 00f5f1cb has its CatchHandler @ 00f5f57c */
        thunk_FUN_01849690(1,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                           "Invalid temperature offset pairs.",0x21);
      }
      *param_1 = 0;
    }
    else {
      if (local_1f8 == local_1f0) {
        pfVar12 = local_1f8;
        if ((puVar5[0x10] & 0xe) != 0) {
                    /* try { // try from 00f5f14c to 00f5f15f has its CatchHandler @ 00f5f558 */
          thunk_FUN_01849690(2,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                             "Empty accelTempOffsetPairs, fill with constant offset and temperature."
                             ,0x46);
          pfVar12 = local_1f0;
        }
        fVar7 = local_d8;
        pfVar2 = local_e0;
        pfVar6 = local_1f8;
        dVar15 = *(double *)(param_3 + 0x140);
        if (pfVar12 < local_1e8) {
          *pfVar12 = (float)dVar15;
          local_1f0 = pfVar12 + 4;
          pfVar12[3] = local_d8;
          *(float **)(pfVar12 + 1) = local_e0;
        }
        else {
          lVar13 = (long)pfVar12 - (long)local_1f8 >> 4;
          uVar8 = lVar13 + 1;
          if (uVar8 >> 0x3c != 0) {
                    /* try { // try from 00f5f52c to 00f5f533 has its CatchHandler @ 00f5f560 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_1f8);
          }
          uVar11 = (long)local_1e8 - (long)local_1f8 >> 3;
          if (uVar8 <= uVar11) {
            uVar8 = uVar11;
          }
          if (0x7fffffffffffffe < (ulong)((long)local_1e8 - (long)local_1f8 >> 4)) {
            uVar8 = 0xfffffffffffffff;
          }
          if (uVar8 == 0) {
            lVar9 = 0;
          }
          else {
            if (uVar8 >> 0x3c != 0) {
                    /* try { // try from 00f5f53c to 00f5f547 has its CatchHandler @ 00f5f560 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00f5f2f0 to 00f5f2f3 has its CatchHandler @ 00f5f560 */
            lVar9 = FUN_0068b3fc(uVar8 << 4);
          }
          pfVar1 = (float *)(lVar9 + lVar13 * 0x10);
          *pfVar1 = (float)dVar15;
          local_1e8 = (float *)(lVar9 + uVar8 * 0x10);
          pfVar1[3] = fVar7;
          local_1f0 = pfVar1 + 4;
          *(float **)(pfVar1 + 1) = pfVar2;
          pfVar2 = pfVar12;
          while (pfVar12 != pfVar6) {
            pfVar1[-4] = pfVar12[-4];
            uVar10 = *(undefined8 *)(pfVar12 + -3);
            pfVar1[-1] = pfVar12[-1];
            *(undefined8 *)(pfVar1 + -3) = uVar10;
            pfVar1 = pfVar1 + -4;
            pfVar12 = pfVar12 + -4;
            pfVar2 = local_1f8;
          }
          local_1f8 = pfVar1;
          if (pfVar2 != (float *)0x0) {
            free(pfVar2);
          }
        }
      }
      if (local_210 == local_208) {
        pfVar12 = local_210;
        if ((puVar5[0x10] & 0xe) != 0) {
                    /* try { // try from 00f5f378 to 00f5f38b has its CatchHandler @ 00f5f554 */
          thunk_FUN_01849690(2,*(undefined8 *)puVar5,*(undefined8 *)(puVar5 + 8),
                             "Empty gyroTempOffsetPairs, fill with constant offset and temperature."
                             ,0x45);
          pfVar12 = local_208;
        }
        fVar7 = local_120;
        uVar10 = local_128;
        pfVar6 = local_210;
        dVar15 = *(double *)(param_3 + 0x140);
        if (pfVar12 < local_200) {
          *pfVar12 = (float)dVar15;
          local_208 = pfVar12 + 4;
          pfVar12[3] = local_120;
          *(undefined8 *)(pfVar12 + 1) = local_128;
        }
        else {
          lVar13 = (long)pfVar12 - (long)local_210 >> 4;
          uVar8 = lVar13 + 1;
          if (uVar8 >> 0x3c != 0) {
                    /* try { // try from 00f5f534 to 00f5f53b has its CatchHandler @ 00f5f55c */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_210);
          }
          uVar11 = (long)local_200 - (long)local_210 >> 3;
          if (uVar8 <= uVar11) {
            uVar8 = uVar11;
          }
          if (0x7fffffffffffffe < (ulong)((long)local_200 - (long)local_210 >> 4)) {
            uVar8 = 0xfffffffffffffff;
          }
          if (uVar8 == 0) {
            lVar9 = 0;
          }
          else {
            if (uVar8 >> 0x3c != 0) {
                    /* try { // try from 00f5f548 to 00f5f553 has its CatchHandler @ 00f5f55c */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00f5f41c to 00f5f41f has its CatchHandler @ 00f5f55c */
            lVar9 = FUN_0068b3fc(uVar8 << 4);
          }
          pfVar2 = (float *)(lVar9 + lVar13 * 0x10);
          *pfVar2 = (float)dVar15;
          local_200 = (float *)(lVar9 + uVar8 * 0x10);
          pfVar2[3] = fVar7;
          local_208 = pfVar2 + 4;
          *(undefined8 *)(pfVar2 + 1) = uVar10;
          pfVar1 = pfVar12;
          while (pfVar12 != pfVar6) {
            pfVar2[-4] = pfVar12[-4];
            uVar10 = *(undefined8 *)(pfVar12 + -3);
            pfVar2[-1] = pfVar12[-1];
            *(undefined8 *)(pfVar2 + -3) = uVar10;
            pfVar2 = pfVar2 + -4;
            pfVar12 = pfVar12 + -4;
            pfVar1 = local_210;
          }
          local_210 = pfVar2;
          if (pfVar1 != (float *)0x0) {
            free(pfVar1);
          }
        }
      }
      if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
                    /* try { // try from 00f5f4b0 to 00f5f4db has its CatchHandler @ 00f5f564 */
        FUN_00f605b0(PTR_PTR_019a2bf8,3,
                     "Creating PiecewiseLinearTemperatureImuModel: \n-------\nAccel:\n\nRectification\n{}\nNumber of TemperatureOffsetPairs: {}\n-------\nGyro:\n\nRectification\n{}\nNumber of TemperatureOffsetPairs: {}\n-------\nT_deviceFromImu: {}"
                     ,0xd4,&local_118,(long)local_1f0 - (long)local_1f8 >> 4,&local_150,
                     (long)local_208 - (long)local_210 >> 4,&local_d0);
      }
                    /* try { // try from 00f5f4dc to 00f5f4e3 has its CatchHandler @ 00f5f578 */
      uVar10 = FUN_0068b3fc(0x1e0);
                    /* try { // try from 00f5f4e8 to 00f5f51b has its CatchHandler @ 00f5f568 */
      FUN_0163393c(dVar18,uVar19,dVar16,uVar10,&local_e0,&local_128,&local_118,&local_150,&local_d0,
                   &local_1f8,&local_210,&local_1e0,param_4);
      *param_1 = uVar10;
    }
    if (local_210 != (float *)0x0) {
      local_208 = local_210;
      free(local_210);
    }
    if (local_1f8 != (float *)0x0) {
      local_1f0 = local_1f8;
      free(local_1f8);
      if (*(long *)(lVar4 + 0x28) == local_88) {
        return;
      }
      goto LAB_00f5f2a4;
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return;
  }
LAB_00f5f2a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00d3a868  FUN_00d3a868  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3a868(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *local_168 [3];
  undefined1 auStack_150 [8];
  undefined8 local_148;
  undefined *local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined **local_120 [4];
  undefined ***local_100;
  long alStack_f0 [4];
  long *local_d0;
  undefined **appuStack_c0 [4];
  undefined ***local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (((*PTR_DAT_0199f330 & 1) == 0) &&
     (iVar12 = FUN_0192134c(PTR_DAT_0199f330), puVar8 = PTR_DAT_0199f338, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f338 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f348,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f330);
  }
  if (((*PTR_DAT_019a01a8 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a01a8), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a01b0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a01a8);
  }
  FUN_01910b30(PTR_DAT_019a01b0);
                    /* try { // try from 00d3a8b8 to 00d3a8bf has its CatchHandler @ 00d3ad70 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f338;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__Fisheye44CameraModel_00394bad._0_8_;
  uVar6 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._16_4_,
                   s_vision__Fisheye44CameraModel_00394bad._12_4_);
  lVar5 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._12_4_,
                   s_vision__Fisheye44CameraModel_00394bad._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__Fisheye44CameraModel_00394bad._20_8_;
  *(undefined8 *)((long)plVar13 + 0xc) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1c) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1c;
      if (uVar1 < 0x1d) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d3a910:
        uVar11 = (uint)(0x1c < uVar1);
        if (uVar1 < 0x1c) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00d3a910;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1c) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00d3acd0;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d3acd0:
            free(plVar13);
            goto LAB_00d3ac98;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a01b8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d3aa5c:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d3aa5c;
  }
  local_140 = PTR_DAT_019a01c0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d3aaac:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d3aaac;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d3ab04 to 00d3ab07 has its CatchHandler @ 00d3ad6c */
    (*(code *)(*local_a0)[3])();
  }
  else {
    local_100 = local_a0;
    local_a0 = (undefined ***)0x0;
  }
  if (local_70 == (long *)0x0) {
    local_d0 = (long *)0x0;
  }
  else if (alStack_90 == local_70) {
    local_d0 = alStack_f0;
                    /* try { // try from 00d3ab48 to 00d3ab4b has its CatchHandler @ 00d3ad68 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d3ab4c to 00d3ab8f has its CatchHandler @ 00d3ad78 */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f338,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f338;
  if (*plVar13 == 0) {
    FUN_00d41ccc(local_168,PTR_DAT_0199f338,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00d3abf8:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d3abf8;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d3ac28:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d3ac28;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d3ac68:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d3ac68;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d3ac98;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d3ac98:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d41db4  FUN_00d41db4  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d41db4(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *local_168 [3];
  undefined1 auStack_150 [8];
  undefined8 local_148;
  undefined *local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined **local_120 [4];
  undefined ***local_100;
  long alStack_f0 [4];
  long *local_d0;
  undefined **appuStack_c0 [4];
  undefined ***local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (((*PTR_DAT_0199f380 & 1) == 0) &&
     (iVar12 = FUN_0192134c(PTR_DAT_0199f380), puVar8 = PTR_DAT_0199f388, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f388 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f398,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f380);
  }
  if (((*PTR_DAT_019a0220 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a0220), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a0228,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a0220);
  }
  FUN_01910b30(PTR_DAT_019a0228);
                    /* try { // try from 00d41e04 to 00d41e0b has its CatchHandler @ 00d422bc */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f388;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__Fisheye44CameraModel_00394bad._0_8_;
  uVar6 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._16_4_,
                   s_vision__Fisheye44CameraModel_00394bad._12_4_);
  lVar5 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._12_4_,
                   s_vision__Fisheye44CameraModel_00394bad._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__Fisheye44CameraModel_00394bad._20_8_;
  *(undefined8 *)((long)plVar13 + 0xc) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1c) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1c;
      if (uVar1 < 0x1d) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d41e5c:
        uVar11 = (uint)(0x1c < uVar1);
        if (uVar1 < 0x1c) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00d41e5c;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1c) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00d4221c;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d4221c:
            free(plVar13);
            goto LAB_00d421e4;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0230 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d41fa8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d41fa8;
  }
  local_140 = PTR_DAT_019a0238 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d41ff8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d41ff8;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d42050 to 00d42053 has its CatchHandler @ 00d422b8 */
    (*(code *)(*local_a0)[3])();
  }
  else {
    local_100 = local_a0;
    local_a0 = (undefined ***)0x0;
  }
  if (local_70 == (long *)0x0) {
    local_d0 = (long *)0x0;
  }
  else if (alStack_90 == local_70) {
    local_d0 = alStack_f0;
                    /* try { // try from 00d42094 to 00d42097 has its CatchHandler @ 00d422b4 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d42098 to 00d420db has its CatchHandler @ 00d422c4 */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f388,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f388;
  if (*plVar13 == 0) {
    FUN_00d433e4(local_168,PTR_DAT_0199f388,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00d42144:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d42144;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d42174:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d42174;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d421b4:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d421b4;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d421e4;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d421e4:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d43978  FUN_00d43978  size=468

void FUN_00d43978(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  char **ppcVar8;
  char *__ptr;
  uint uVar9;
  long lVar10;
  char **ppcVar11;
  char **ppcVar12;
  char *local_70;
  char *local_68;
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = "vision::Fisheye44CameraModel";
  lVar7 = FUN_0075212c(param_1 + 0x98,&local_70);
  if (lVar7 == 0) {
    uVar9 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar9 + 1;
    local_68 = local_70;
    local_60 = uVar9;
    FUN_00d394f0(param_1 + 0x98,&local_68,&local_68);
    uVar9 = uVar9 | 0x80000000;
  }
  else {
    uVar9 = *(uint *)(lVar7 + 0x18);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "polymorphic_id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  ppcVar8 = (char **)FUN_00cee978(uVar9,&local_68);
  if (&local_68 != ppcVar8) {
    ppcVar11 = &local_68;
    do {
      ppcVar12 = (char **)((long)ppcVar11 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar11);
      ppcVar11 = ppcVar12;
    } while (ppcVar8 != ppcVar12);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar9 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x20);
    uVar6 = s_vision__Fisheye44CameraModel_00394bad._20_8_;
    uVar5 = s_vision__Fisheye44CameraModel_00394bad._0_8_;
    uVar3 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._12_4_,
                     s_vision__Fisheye44CameraModel_00394bad._8_4_);
    uVar4 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._16_4_,
                     s_vision__Fisheye44CameraModel_00394bad._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar5;
    *(undefined8 *)(__ptr + 0x14) = uVar6;
    *(undefined8 *)(__ptr + 0xc) = uVar4;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "polymorphic_name";
                    /* try { // try from 00d43ab8 to 00d43ae3 has its CatchHandler @ 00d43b4c */
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x1c);
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d43b40 to 00d43b43 has its CatchHandler @ 00d43b4c */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


