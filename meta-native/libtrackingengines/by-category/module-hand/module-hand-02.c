// module-hand part 2 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01753a30  Optimize__FUN_01753a30  [source]
//   00e76f44  PointDistanceConstraint::residual  [tag]
//   00e772a8  PointDistanceConstraint::jacobian  [tag]
//   00e782c4  RelativeDistanceConstraint::jacobian  [tag]
//   00e0bfd4  SelectiveCameraDetector__FUN_00e0bfd4  [source]
//   00e79ad4  TemporalPoseConstraint::jacobian  [tag]
//   00fd5070  ThreadPoolExecutor__FUN_00fd5070  [neighbor]
//   00fd5278  ThreadPoolExecutor__FUN_00fd5278  [neighbor]
//   00fd6878  ThreadPoolExecutor__FUN_00fd6878  [neighbor]
//   00fd6c68  ThreadPoolExecutor__FUN_00fd6c68  [neighbor]
//   00fd73c0  ThreadPoolExecutor__FUN_00fd73c0  [neighbor]
//   00df9008  TwoHandLandmarkCNN__FUN_00df9008  [source]
//   017326c4  _INIT_1029  [symbol]
//   0173357c  _INIT_1030  [symbol]
//   0175201c  _INIT_1040  [symbol]

// ==== 01753a30  FUN_01753a30  size=8588

void FUN_01753a30(long *param_1,long *param_2,long *param_3,ulong param_4,long param_5,uint *param_6
                 )

{
  undefined *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  undefined4 uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  uint uVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  long *plVar27;
  void *__s;
  int iVar28;
  long lVar29;
  long *plVar30;
  undefined4 *puVar31;
  float *pfVar32;
  int *piVar33;
  undefined1 *puVar34;
  ulong uVar35;
  float *pfVar36;
  ulong uVar37;
  int *piVar38;
  float *pfVar39;
  undefined1 (*pauVar40) [16];
  long lVar41;
  long lVar42;
  ulong uVar43;
  long lVar44;
  undefined1 (*pauVar45) [16];
  undefined8 *puVar46;
  long lVar47;
  undefined1 (*pauVar48) [16];
  ulong uVar49;
  undefined8 *puVar50;
  ulong uVar51;
  int iVar52;
  float *pfVar53;
  undefined *puVar54;
  uint uVar55;
  int iVar56;
  uint uVar57;
  ulong uVar58;
  long *plVar59;
  ulong uVar60;
  long *plVar61;
  ulong uVar62;
  undefined *puVar63;
  undefined1 extraout_b0;
  undefined1 uVar64;
  byte bVar65;
  undefined1 extraout_b0_00;
  undefined1 extraout_b0_01;
  undefined1 extraout_b0_02;
  undefined1 extraout_var;
  undefined1 uVar66;
  undefined1 extraout_var_00;
  undefined1 uVar67;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 uVar68;
  byte bVar69;
  undefined1 extraout_var_04;
  undefined1 uVar70;
  undefined1 extraout_var_05;
  undefined1 extraout_var_06;
  undefined1 extraout_var_07;
  undefined1 uVar71;
  undefined1 extraout_var_08;
  undefined1 uVar72;
  undefined1 extraout_var_09;
  undefined1 extraout_var_10;
  undefined1 uVar73;
  byte bVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  byte bVar77;
  undefined1 uVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar85;
  float fVar86;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  float fVar87;
  undefined1 auVar84 [16];
  byte bVar88;
  float fVar89;
  float fVar90;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  undefined8 uVar91;
  float fVar95;
  undefined8 uVar96;
  undefined8 uVar97;
  float fVar98;
  undefined8 uVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  uint local_240;
  uint local_23c;
  uint local_22c;
  uint local_1ec;
  undefined8 *local_1d0;
  long *local_1c8;
  undefined1 (*local_1c0) [16];
  long *local_1b8;
  long local_1b0;
  long lStack_1a8;
  float *local_198;
  long *local_190;
  float local_188;
  int *local_180;
  int *local_178;
  int *local_170;
  undefined8 *local_168;
  ulong uStack_160;
  long local_158;
  undefined8 uStack_150;
  int *local_148;
  undefined8 uStack_140;
  float *local_138;
  long *local_130;
  long local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  long *local_f8;
  undefined1 auStack_ec [12];
  undefined4 local_e0;
  undefined1 local_dc;
  uint local_d8;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  long *local_b0;
  
  uVar62 = param_3[1];
  uVar58 = uVar62 & 0xffffffff;
  FUN_00b636d8(param_1);
  iVar56 = (int)uVar62;
  plVar59 = (long *)(long)iVar56;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 01753a8c to 01753a9f has its CatchHandler @ 01755c10 */
  FUN_00971460(&local_158,plVar59,plVar59,1);
  if (0 < iVar56) {
    lVar29 = 0;
    do {
      *(float *)(local_158 + lVar29) =
           (*(float *)(param_2[3] + lVar29) - *(float *)(param_2[1] + lVar29)) * 0.5;
      lVar29 = lVar29 + 4;
    } while (uVar58 * 4 - lVar29 != 0);
  }
  local_168 = (undefined8 *)0x0;
  uStack_160 = 0;
                    /* try { // try from 01753ae8 to 01753afb has its CatchHandler @ 01755c00 */
  FUN_00971460(&local_168,plVar59,plVar59,1);
  uVar37 = uStack_160 + 3;
  if (-1 < (long)uStack_160) {
    uVar37 = uStack_160;
  }
  uVar37 = uVar37 & 0xfffffffffffffffc;
  uVar64 = (undefined1)uVar62;
  uVar66 = (undefined1)(uVar62 >> 8);
  uVar68 = (undefined1)(uVar62 >> 0x10);
  uVar71 = (undefined1)(uVar62 >> 0x18);
  if (3 < (long)uStack_160) {
    lVar29 = 0;
    puVar26 = local_168;
    do {
      lVar29 = lVar29 + 4;
      puVar26[1] = CONCAT44(iVar56,iVar56);
      *puVar26 = CONCAT17(uVar71,CONCAT16(uVar68,CONCAT15(uVar66,CONCAT14(uVar64,iVar56))));
      puVar26 = puVar26 + 2;
    } while (lVar29 < (long)uVar37);
  }
  uVar60 = (long)uStack_160 % 4;
  if (uVar60 != 0 && (long)uVar37 <= (long)uStack_160) {
    if (7 < uVar60) {
      uVar43 = uVar60 & 0xfffffffffffffff8;
      lVar29 = uVar37 * 4;
      uVar37 = uVar37 + uVar43;
      puVar26 = (undefined8 *)((long)local_168 + lVar29 + 0x10);
      uVar35 = uVar43;
      do {
        puVar26[-1] = CONCAT44(iVar56,iVar56);
        puVar26[-2] = CONCAT17(uVar71,CONCAT16(uVar68,CONCAT15(uVar66,CONCAT14(uVar64,iVar56))));
        puVar26[1] = CONCAT44(iVar56,iVar56);
        *puVar26 = CONCAT17(uVar71,CONCAT16(uVar68,CONCAT15(uVar66,CONCAT14(uVar64,iVar56))));
        uVar35 = uVar35 - 8;
        puVar26 = puVar26 + 4;
      } while (uVar35 != 0);
      if (uVar60 == uVar43) goto LAB_01753b8c;
    }
    lVar29 = uStack_160 - uVar37;
    piVar33 = (int *)((long)local_168 + uVar37 * 4);
    do {
      lVar29 = lVar29 + -1;
      *piVar33 = iVar56;
      piVar33 = piVar33 + 1;
    } while (lVar29 != 0);
  }
LAB_01753b8c:
  if (iVar56 < 1) {
    uVar23 = 0;
  }
  else {
    uVar37 = 0;
    uVar23 = 0;
    do {
      fVar103 = *(float *)(*param_3 + uVar37 * 4);
      if ((fVar103 == *(float *)(param_2[1] + uVar37 * 4)) ||
         (fVar103 == *(float *)(param_2[3] + uVar37 * 4))) {
        *(int *)((long)local_168 + (long)(int)uVar23 * 4) = (int)uVar37;
        uVar23 = uVar23 + 1;
      }
      uVar37 = uVar37 + 1;
    } while (uVar58 != uVar37);
  }
                    /* try { // try from 01753bf8 to 01753bff has its CatchHandler @ 01755bf0 */
  (**(code **)(*param_2 + 0x28))(param_2);
  local_180 = (int *)0x0;
  local_178 = (int *)0x0;
  local_170 = (int *)0x0;
  if (param_4 == 0) {
    local_1ec = 0;
    uVar57 = 0;
    local_22c = 0;
    fVar103 = -1.0;
    local_240 = 0;
    local_23c = 2;
  }
  else {
    local_240 = 0;
    local_22c = 0;
    local_1ec = 0;
    puVar1 = PTR_DAT_019a1ca0 + 0x10;
    uVar57 = 0;
    fVar102 = -(float)CONCAT13(extraout_var_07,
                               CONCAT12(extraout_var_03,CONCAT11(extraout_var,extraout_b0)));
    local_23c = 2;
    puVar54 = PTR___tls_init_019a1c90;
    do {
      if (0 < iVar56) {
        lVar29 = 0;
        do {
          fVar103 = *(float *)(*param_1 + lVar29);
          fVar80 = *(float *)(param_2[1] + lVar29);
          uVar64 = SUB41(fVar80,0);
          uVar66 = (undefined1)((uint)fVar80 >> 8);
          uVar68 = (undefined1)((uint)fVar80 >> 0x10);
          uVar71 = (undefined1)((uint)fVar80 >> 0x18);
          if (fVar80 <= fVar103) {
            uVar64 = SUB41(fVar103,0);
            uVar66 = (undefined1)((uint)fVar103 >> 8);
            uVar68 = (undefined1)((uint)fVar103 >> 0x10);
            uVar71 = (undefined1)((uint)fVar103 >> 0x18);
          }
          *(uint *)(*param_1 + lVar29) = CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)));
          fVar103 = *(float *)(param_2[3] + lVar29);
          fVar80 = *(float *)(*param_1 + lVar29);
          uVar64 = SUB41(fVar103,0);
          uVar66 = (undefined1)((uint)fVar103 >> 8);
          uVar68 = (undefined1)((uint)fVar103 >> 0x10);
          uVar71 = (undefined1)((uint)fVar103 >> 0x18);
          if (fVar80 <= fVar103) {
            uVar64 = SUB41(fVar80,0);
            uVar66 = (undefined1)((uint)fVar80 >> 8);
            uVar68 = (undefined1)((uint)fVar80 >> 0x10);
            uVar71 = (undefined1)((uint)fVar80 >> 0x18);
          }
          *(uint *)(*param_1 + lVar29) = CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)));
          lVar29 = lVar29 + 4;
        } while (uVar58 * 4 != lVar29);
      }
                    /* try { // try from 01753d14 to 01753d23 has its CatchHandler @ 01755d8c */
      (**(code **)(*param_2 + 0x10))(&local_120,param_2,param_1);
      puVar63 = PTR_DAT_019a1c98;
      pauVar48 = (undefined1 (*) [16])*param_1;
      plVar27 = (long *)param_1[1];
      *param_1 = (long)local_120;
      param_1[1] = (long)uStack_118;
      local_120 = (char *)pauVar48;
      uStack_118 = plVar27;
      if (pauVar48 != (undefined1 (*) [16])0x0) {
        free(*(void **)(pauVar48[-1] + 8));
      }
      if ((int)uVar23 < 1) {
        uVar55 = 0;
      }
      else {
        lVar29 = 0;
        uVar55 = 0;
        do {
          uVar2 = *(uint *)((long)local_168 + lVar29);
          uVar37 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
          fVar103 = *(float *)(*param_1 + uVar37);
          fVar80 = *(float *)(param_2[1] + uVar37);
          if ((fVar103 <= fVar80) || (fVar80 = *(float *)(param_2[3] + uVar37), fVar80 <= fVar103))
          {
            *(float *)(*param_1 + (long)(int)uVar2 * 4) = fVar80;
            lVar41 = (long)(int)uVar55;
            uVar55 = uVar55 + 1;
            *(uint *)((long)local_168 + lVar41 * 4) = uVar2;
          }
          lVar29 = lVar29 + 4;
        } while ((ulong)uVar23 * 4 - lVar29 != 0);
      }
                    /* try { // try from 01753d5c to 01753d6b has its CatchHandler @ 01755d88 */
      (**(code **)(*param_2 + 0x18))(&local_1b0,param_2,param_1);
      fVar103 = local_188;
      local_1ec = local_1ec + 1;
      if (param_5 != 0) {
        local_120 = (char *)0x0;
        uStack_118 = (long *)0x0;
                    /* try { // try from 01753d84 to 01753dbb has its CatchHandler @ 01755d7c */
        FUN_00971460(&local_120,plVar59,plVar59,1);
        plVar27 = plVar59;
        if (uStack_118 != plVar59) {
          FUN_00971460(&local_120,plVar59,plVar59,1);
          plVar27 = uStack_118;
        }
        pauVar48 = (undefined1 (*) [16])local_120;
        plVar30 = (long *)((long)plVar27 + 3);
        if (-1 < (long)plVar27) {
          plVar30 = plVar27;
        }
        uVar37 = (ulong)plVar30 & 0xfffffffffffffffc;
        if (3 < (long)plVar27) {
          uVar60 = uVar37;
          if ((long)uVar37 < 5) {
            uVar60 = 4;
          }
          memset(local_120,0,uVar60 << 2);
        }
        if ((long)uVar37 < (long)plVar27) {
          memset(*pauVar48 + uVar37 * 4,0,(long)plVar27 * 4 + ((long)plVar30 >> 2) * -0x10);
        }
        local_b0 = (long *)0x0;
        local_b8 = (undefined8 *)0x0;
                    /* try { // try from 01753e24 to 01753e5f has its CatchHandler @ 01755d68 */
        FUN_00971460(&local_b8,plVar59,plVar59,1);
        plVar27 = plVar59;
        if (local_b0 != plVar59) {
          FUN_00971460(&local_b8,plVar59,plVar59,1);
          plVar27 = local_b0;
        }
        puVar26 = local_b8;
        plVar30 = (long *)((long)plVar27 + 3);
        if (-1 < (long)plVar27) {
          plVar30 = plVar27;
        }
        uVar37 = (ulong)plVar30 & 0xfffffffffffffffc;
        if (3 < (long)plVar27) {
          uVar60 = uVar37;
          if ((long)uVar37 < 5) {
            uVar60 = 4;
          }
          memset(local_b8,0,uVar60 << 2);
        }
        puVar63 = PTR_DAT_019a1c98;
        if ((long)uVar37 < (long)plVar27) {
          memset((void *)((long)puVar26 + uVar37 * 4),0,
                 (long)plVar27 * 4 + ((long)plVar30 >> 2) * -0x10);
          puVar63 = PTR_DAT_019a1c98;
        }
        PTR_DAT_019a1c98 = puVar63;
        if (0 < (int)uVar55) {
          lVar29 = 0;
          do {
            while( true ) {
              lVar41 = (long)*(int *)((long)local_168 + lVar29);
              if (*(float *)(*param_1 + lVar41 * 4) != *(float *)(param_2[3] + lVar41 * 4)) break;
              lVar29 = lVar29 + 4;
              *(float *)((long)local_b8 + lVar41 * 4) = -local_198[lVar41];
              if ((ulong)uVar55 * 4 - lVar29 == 0) goto LAB_01753f54;
            }
            lVar29 = lVar29 + 4;
            *(float *)(*(undefined1 (*) [16])local_120 + lVar41 * 4) = local_198[lVar41];
          } while ((ulong)uVar55 * 4 - lVar29 != 0);
        }
LAB_01753f54:
        local_138 = (float *)0x0;
        local_130 = (long *)0x0;
                    /* try { // try from 01753f5c to 01753f97 has its CatchHandler @ 01755d78 */
        FUN_00971460(&local_138,local_b0,local_b0,1);
        puVar26 = local_b8;
        pauVar48 = (undefined1 (*) [16])local_120;
        pfVar53 = local_198;
        plVar27 = local_b0;
        if (local_130 != local_b0) {
          FUN_00971460(&local_138,local_b0,local_b0,1);
          plVar27 = local_130;
        }
        plVar30 = (long *)((long)plVar27 + 3);
        if (-1 < (long)plVar27) {
          plVar30 = plVar27;
        }
        uVar37 = (ulong)plVar30 & 0xfffffffffffffffc;
        if (3 < (long)plVar27) {
          lVar29 = 0;
          pfVar32 = local_138;
          pfVar36 = pfVar53;
          pauVar40 = pauVar48;
          puVar46 = puVar26;
          do {
            uVar25 = *(undefined8 *)pfVar36;
            auVar84 = *pauVar40;
            uVar91 = *puVar46;
            lVar29 = lVar29 + 4;
            fVar80 = ((float)((ulong)uVar25 >> 0x20) - auVar84._4_4_) +
                     (float)((ulong)uVar91 >> 0x20);
            *(ulong *)(pfVar32 + 2) =
                 CONCAT44(((float)((ulong)*(undefined8 *)(pfVar36 + 2) >> 0x20) - auVar84._12_4_) +
                          (float)((ulong)puVar46[1] >> 0x20),
                          ((float)*(undefined8 *)(pfVar36 + 2) - auVar84._8_4_) + (float)puVar46[1])
            ;
            *(ulong *)pfVar32 =
                 CONCAT17((char)((uint)fVar80 >> 0x18),
                          CONCAT16((char)((uint)fVar80 >> 0x10),
                                   CONCAT15((char)((uint)fVar80 >> 8),
                                            CONCAT14(SUB41(fVar80,0),
                                                     ((float)uVar25 - auVar84._0_4_) + (float)uVar91
                                                    ))));
            pfVar32 = pfVar32 + 4;
            pfVar36 = pfVar36 + 4;
            pauVar40 = pauVar40 + 1;
            puVar46 = puVar46 + 2;
          } while (lVar29 < (long)uVar37);
        }
        uVar60 = (long)plVar27 % 4;
        if (uVar60 != 0 && (long)uVar60 < 0 == SBORROW8((long)plVar27,uVar37)) {
          uVar35 = uVar37;
          if (7 < uVar60) {
            lVar29 = uVar37 * 4;
            pfVar32 = local_138 + uVar37;
            pfVar36 = local_138 + (long)plVar27;
            if (((pfVar53 + (long)plVar27 <= pfVar32 || pfVar36 <= pfVar53 + uVar37) &&
                (*pauVar48 + (long)plVar27 * 4 <= pfVar32 || pfVar36 <= *pauVar48 + lVar29)) &&
               ((float *)((long)puVar26 + (long)plVar27 * 4) <= pfVar32 ||
                pfVar36 <= (float *)((long)puVar26 + lVar29))) {
              uVar43 = uVar60 & 0xfffffffffffffff8;
              uVar35 = uVar37 + uVar43;
              pfVar32 = local_138 + uVar37 + 4;
              puVar46 = (undefined8 *)((long)puVar26 + lVar29 + 0x10);
              pfVar36 = pfVar53 + uVar37 + 4;
              puVar50 = (undefined8 *)(pauVar48[1] + lVar29);
              uVar37 = uVar43;
              do {
                pfVar39 = pfVar36 + -2;
                uVar25 = *(undefined8 *)(pfVar36 + -4);
                pfVar10 = pfVar36 + 2;
                uVar91 = *(undefined8 *)pfVar36;
                fVar79 = *(float *)(puVar50 + -2);
                pfVar11 = (float *)((long)puVar50 + -0xc);
                pfVar12 = (float *)(puVar50 + -1);
                pfVar13 = (float *)((long)puVar50 + -4);
                puVar4 = puVar50 + 1;
                uVar96 = *puVar50;
                uVar37 = uVar37 - 8;
                pfVar36 = pfVar36 + 8;
                puVar50 = puVar50 + 4;
                fVar100 = *(float *)(puVar46 + -2);
                pfVar14 = (float *)((long)puVar46 + -0xc);
                pfVar15 = (float *)(puVar46 + -1);
                pfVar16 = (float *)((long)puVar46 + -4);
                puVar3 = puVar46 + 1;
                uVar97 = *puVar46;
                puVar46 = puVar46 + 4;
                fVar80 = ((float)((ulong)uVar25 >> 0x20) - *pfVar11) + *pfVar14;
                auVar84._0_8_ =
                     CONCAT44(((float)((ulong)uVar91 >> 0x20) - (float)((ulong)uVar96 >> 0x20)) +
                              (float)((ulong)uVar97 >> 0x20),
                              ((float)uVar91 - (float)uVar96) + (float)uVar97);
                auVar84._8_4_ = ((float)*(undefined8 *)pfVar10 - (float)*puVar4) + (float)*puVar3;
                auVar84._12_4_ =
                     ((float)((ulong)*(undefined8 *)pfVar10 >> 0x20) -
                     (float)((ulong)*puVar4 >> 0x20)) + (float)((ulong)*puVar3 >> 0x20);
                *(ulong *)(pfVar32 + -2) =
                     CONCAT44(((float)((ulong)*(undefined8 *)pfVar39 >> 0x20) - *pfVar13) + *pfVar16
                              ,((float)*(undefined8 *)pfVar39 - *pfVar12) + *pfVar15);
                *(ulong *)(pfVar32 + -4) =
                     CONCAT17((char)((uint)fVar80 >> 0x18),
                              CONCAT16((char)((uint)fVar80 >> 0x10),
                                       CONCAT15((char)((uint)fVar80 >> 8),
                                                CONCAT14(SUB41(fVar80,0),
                                                         ((float)uVar25 - fVar79) + fVar100))));
                *(long *)(pfVar32 + 2) = auVar84._8_8_;
                *(undefined8 *)pfVar32 = auVar84._0_8_;
                pfVar32 = pfVar32 + 8;
              } while (uVar37 != 0);
              if (uVar60 == uVar43) goto LAB_01754038;
            }
          }
          lVar29 = (long)plVar27 - uVar35;
          pfVar32 = local_138 + uVar35;
          pfVar36 = (float *)((long)puVar26 + uVar35 * 4);
          pfVar39 = (float *)(*pauVar48 + uVar35 * 4);
          pfVar53 = pfVar53 + uVar35;
          do {
            lVar29 = lVar29 + -1;
            *pfVar32 = (*pfVar53 - *pfVar39) + *pfVar36;
            pfVar32 = pfVar32 + 1;
            pfVar36 = pfVar36 + 1;
            pfVar39 = pfVar39 + 1;
            pfVar53 = pfVar53 + 1;
          } while (lVar29 != 0);
        }
LAB_01754038:
                    /* try { // try from 01754038 to 017542f3 has its CatchHandler @ 01755dd0 */
        uVar25 = FUN_01910e40(param_5,"    Iter: ",10);
        uVar25 = FUN_018f9028(uVar25,local_1ec);
        FUN_01910e40(uVar25,", error: ",9);
        uVar25 = FUN_018f94a8(SUB41(local_188,0));
        FUN_01910e40(uVar25,"; Lagrangian magnitude: ",0x18);
        if (local_130 == (long *)0x0) {
          uVar64 = 0;
          uVar66 = 0;
          uVar68 = 0;
          uVar71 = 0;
        }
        else {
          plVar27 = (long *)((long)local_130 + 3);
          plVar30 = (long *)((long)local_130 + 7);
          if (-1 < (long)local_130) {
            plVar27 = local_130;
            plVar30 = local_130;
          }
          if (&DAT_00000006 < (long *)((long)local_130 + 3)) {
            fVar79 = (float)*(undefined8 *)(local_138 + 2);
            fVar100 = (float)((ulong)*(undefined8 *)(local_138 + 2) >> 0x20);
            uVar37 = (ulong)plVar27 & 0xfffffffffffffffc;
            fVar80 = (float)*(undefined8 *)local_138;
            fVar80 = fVar80 * fVar80;
            uVar64 = SUB41(fVar80,0);
            uVar66 = (undefined1)((uint)fVar80 >> 8);
            uVar68 = (undefined1)((uint)fVar80 >> 0x10);
            uVar71 = (undefined1)((uint)fVar80 >> 0x18);
            fVar80 = (float)((ulong)*(undefined8 *)local_138 >> 0x20);
            fVar80 = fVar80 * fVar80;
            uVar73 = SUB41(fVar80,0);
            uVar75 = (undefined1)((uint)fVar80 >> 8);
            uVar76 = (undefined1)((uint)fVar80 >> 0x10);
            uVar78 = (undefined1)((uint)fVar80 >> 0x18);
            fVar79 = fVar79 * fVar79;
            fVar100 = fVar100 * fVar100;
            if (7 < (long)local_130) {
              uVar60 = (ulong)plVar30 & 0xfffffffffffffff8;
              fVar80 = local_138[4] * local_138[4];
              fVar85 = local_138[5] * local_138[5];
              fVar86 = local_138[6] * local_138[6];
              fVar87 = local_138[7] * local_138[7];
              if (0xf < (long)local_130) {
                pfVar53 = local_138 + 0xc;
                lVar29 = 8;
                do {
                  pfVar32 = pfVar53 + -4;
                  pfVar36 = pfVar53 + -2;
                  pfVar39 = pfVar53 + 2;
                  uVar25 = *(undefined8 *)pfVar53;
                  lVar29 = lVar29 + 8;
                  pfVar53 = pfVar53 + 8;
                  fVar81 = (float)*(undefined8 *)pfVar32;
                  fVar89 = (float)((ulong)*(undefined8 *)pfVar32 >> 0x20);
                  fVar101 = (float)*(undefined8 *)pfVar36;
                  fVar90 = (float)((ulong)*(undefined8 *)pfVar36 >> 0x20);
                  fVar81 = (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) +
                           fVar81 * fVar81;
                  uVar64 = SUB41(fVar81,0);
                  uVar66 = (undefined1)((uint)fVar81 >> 8);
                  uVar68 = (undefined1)((uint)fVar81 >> 0x10);
                  uVar71 = (undefined1)((uint)fVar81 >> 0x18);
                  fVar81 = (float)CONCAT13(uVar78,CONCAT12(uVar76,CONCAT11(uVar75,uVar73))) +
                           fVar89 * fVar89;
                  uVar73 = SUB41(fVar81,0);
                  uVar75 = (undefined1)((uint)fVar81 >> 8);
                  uVar76 = (undefined1)((uint)fVar81 >> 0x10);
                  uVar78 = (undefined1)((uint)fVar81 >> 0x18);
                  fVar79 = fVar79 + fVar101 * fVar101;
                  fVar100 = fVar100 + fVar90 * fVar90;
                  fVar81 = (float)uVar25;
                  fVar89 = (float)((ulong)uVar25 >> 0x20);
                  fVar101 = (float)*(undefined8 *)pfVar39;
                  fVar90 = (float)((ulong)*(undefined8 *)pfVar39 >> 0x20);
                  fVar80 = fVar80 + fVar81 * fVar81;
                  fVar85 = fVar85 + fVar89 * fVar89;
                  fVar86 = fVar86 + fVar101 * fVar101;
                  fVar87 = fVar87 + fVar90 * fVar90;
                } while (lVar29 < (long)uVar60);
              }
              fVar80 = fVar80 + (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)));
              uVar64 = SUB41(fVar80,0);
              uVar66 = (undefined1)((uint)fVar80 >> 8);
              uVar68 = (undefined1)((uint)fVar80 >> 0x10);
              uVar71 = (undefined1)((uint)fVar80 >> 0x18);
              fVar85 = fVar85 + (float)CONCAT13(uVar78,CONCAT12(uVar76,CONCAT11(uVar75,uVar73)));
              uVar73 = SUB41(fVar85,0);
              uVar75 = (undefined1)((uint)fVar85 >> 8);
              uVar76 = (undefined1)((uint)fVar85 >> 0x10);
              uVar78 = (undefined1)((uint)fVar85 >> 0x18);
              fVar79 = fVar86 + fVar79;
              fVar100 = fVar87 + fVar100;
              if ((long)uVar60 < (long)uVar37) {
                pfVar53 = local_138 + uVar60;
                fVar80 = fVar80 + *pfVar53 * *pfVar53;
                uVar64 = SUB41(fVar80,0);
                uVar66 = (undefined1)((uint)fVar80 >> 8);
                uVar68 = (undefined1)((uint)fVar80 >> 0x10);
                uVar71 = (undefined1)((uint)fVar80 >> 0x18);
                fVar85 = fVar85 + pfVar53[1] * pfVar53[1];
                uVar73 = SUB41(fVar85,0);
                uVar75 = (undefined1)((uint)fVar85 >> 8);
                uVar76 = (undefined1)((uint)fVar85 >> 0x10);
                uVar78 = (undefined1)((uint)fVar85 >> 0x18);
                fVar79 = fVar79 + pfVar53[2] * pfVar53[2];
                fVar100 = fVar100 + pfVar53[3] * pfVar53[3];
              }
            }
            auVar7[1] = uVar66;
            auVar7[0] = uVar64;
            auVar7[2] = uVar68;
            auVar7[3] = uVar71;
            auVar7[4] = uVar73;
            auVar7[5] = uVar75;
            auVar7[6] = uVar76;
            auVar7[7] = uVar78;
            auVar7._8_4_ = fVar79;
            auVar7._12_4_ = fVar100;
            auVar8[1] = uVar66;
            auVar8[0] = uVar64;
            auVar8[2] = uVar68;
            auVar8[3] = uVar71;
            auVar8[4] = uVar73;
            auVar8[5] = uVar75;
            auVar8[6] = uVar76;
            auVar8[7] = uVar78;
            auVar8._8_4_ = fVar79;
            auVar8._12_4_ = fVar100;
            auVar84 = NEON_ext(auVar7,auVar8,8,1);
            fVar80 = (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) +
                     (float)CONCAT13(uVar78,CONCAT12(uVar76,CONCAT11(uVar75,uVar73))) +
                     auVar84._0_4_ + auVar84._4_4_;
            uVar64 = SUB41(fVar80,0);
            uVar66 = (undefined1)((uint)fVar80 >> 8);
            uVar68 = (undefined1)((uint)fVar80 >> 0x10);
            uVar71 = (undefined1)((uint)fVar80 >> 0x18);
            if ((long)uVar37 < (long)local_130) {
              lVar29 = (long)local_130 % 4;
              pfVar53 = local_138 + uVar37;
              do {
                lVar29 = lVar29 + -1;
                fVar80 = *pfVar53 +
                         *pfVar53 * (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)))
                ;
                uVar64 = SUB41(fVar80,0);
                uVar66 = (undefined1)((uint)fVar80 >> 8);
                uVar68 = (undefined1)((uint)fVar80 >> 0x10);
                uVar71 = (undefined1)((uint)fVar80 >> 0x18);
                pfVar53 = pfVar53 + 1;
              } while (lVar29 != 0);
            }
          }
          else {
            fVar80 = *local_138 * *local_138;
            uVar64 = SUB41(fVar80,0);
            uVar66 = (undefined1)((uint)fVar80 >> 8);
            uVar68 = (undefined1)((uint)fVar80 >> 0x10);
            uVar71 = (undefined1)((uint)fVar80 >> 0x18);
            if (1 < (long)local_130) {
              puVar34 = (undefined1 *)((long)local_130 + -1);
              pfVar53 = local_138;
              do {
                pfVar53 = pfVar53 + 1;
                puVar34 = puVar34 + -1;
                fVar80 = *pfVar53 +
                         *pfVar53 * (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)))
                ;
                uVar64 = SUB41(fVar80,0);
                uVar66 = (undefined1)((uint)fVar80 >> 8);
                uVar68 = (undefined1)((uint)fVar80 >> 0x10);
                uVar71 = (undefined1)((uint)fVar80 >> 0x18);
              } while (puVar34 != (undefined1 *)0x0);
            }
          }
        }
        uVar25 = FUN_018f94a8(SUB41(SQRT((float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,
                                                  uVar64)))),0));
        FUN_01910e40(uVar25,"\n",1);
        FUN_01910e40(param_5,"                 x: ",0x14);
        FUN_01755e98(param_1,param_5);
        FUN_01910e40(param_5,"\n",1);
        FUN_01910e40(param_5,"          gradient: ",0x14);
        FUN_01755e98(&local_198,param_5);
        FUN_01910e40(param_5,"\n",1);
        FUN_01910e40(param_5,"        LM (upper): ",0x14);
        FUN_01755e98(&local_b8,param_5);
        FUN_01910e40(param_5,"\n",1);
        FUN_01910e40(param_5,"        LM (lower): ",0x14);
        FUN_01755e98(&local_120,param_5);
        FUN_01910e40(param_5,"\n",1);
        FUN_01910e40(param_5,"        Lagrangian: ",0x14);
        FUN_01755e98(&local_138,param_5);
        FUN_01910e40(param_5,"\n",1);
        if (local_138 != (float *)0x0) {
          free(*(void **)(local_138 + -2));
        }
        if (local_b8 != (undefined8 *)0x0) {
          free((void *)local_b8[-1]);
        }
        if ((undefined1 (*) [16])local_120 != (undefined1 (*) [16])0x0) {
          free(*(void **)(*(undefined1 (*) [16])((long)local_120 + -0x10) + 8));
        }
      }
      local_1d0 = (undefined8 *)0x0;
      local_1c8 = (long *)0x0;
                    /* try { // try from 0175432c to 0175435b has its CatchHandler @ 01755da0 */
      FUN_00971460(&local_1d0,local_190,local_190,1);
      pfVar53 = local_198;
      plVar27 = local_190;
      if (local_1c8 != local_190) {
        FUN_00971460(&local_1d0,local_190,local_190,1);
        plVar27 = local_1c8;
      }
      plVar30 = (long *)((long)plVar27 + 3);
      if (-1 < (long)plVar27) {
        plVar30 = plVar27;
      }
      uVar37 = (ulong)plVar30 & 0xfffffffffffffffc;
      if (3 < (long)plVar27) {
        lVar29 = 0;
        puVar26 = local_1d0;
        pfVar32 = pfVar53;
        do {
          uVar25 = *(undefined8 *)pfVar32;
          lVar29 = lVar29 + 4;
          fVar80 = -(float)((ulong)uVar25 >> 0x20);
          puVar26[1] = CONCAT44(-(float)((ulong)*(undefined8 *)(pfVar32 + 2) >> 0x20),
                                -(float)*(undefined8 *)(pfVar32 + 2));
          *puVar26 = CONCAT17((char)((uint)fVar80 >> 0x18),
                              CONCAT16((char)((uint)fVar80 >> 0x10),
                                       CONCAT15((char)((uint)fVar80 >> 8),
                                                CONCAT14(SUB41(fVar80,0),-(float)uVar25))));
          puVar26 = puVar26 + 2;
          pfVar32 = pfVar32 + 4;
        } while (lVar29 < (long)uVar37);
      }
      uVar60 = (long)plVar27 % 4;
      if (uVar60 != 0 && (long)uVar60 < 0 == SBORROW8((long)plVar27,uVar37)) {
        if (7 < uVar60) {
          pfVar32 = (float *)((long)local_1d0 + uVar37 * 4);
          pfVar36 = pfVar53 + uVar37;
          if ((pfVar53 + (long)plVar27 <= pfVar32) ||
             ((float *)((long)local_1d0 + (long)plVar27 * 4) <= pfVar36)) {
            uVar43 = uVar60 & 0xfffffffffffffff8;
            pfVar32 = pfVar32 + 4;
            uVar37 = uVar37 + uVar43;
            pfVar36 = pfVar36 + 4;
            uVar35 = uVar43;
            do {
              pfVar39 = pfVar36 + -2;
              uVar25 = *(undefined8 *)(pfVar36 + -4);
              fVar79 = *pfVar36;
              pfVar10 = pfVar36 + 1;
              pfVar11 = pfVar36 + 2;
              pfVar12 = pfVar36 + 3;
              uVar35 = uVar35 - 8;
              pfVar36 = pfVar36 + 8;
              fVar80 = -(float)((ulong)uVar25 >> 0x20);
              auVar82._0_8_ = CONCAT44(-*pfVar10,-fVar79);
              auVar82._8_4_ = -*pfVar11;
              auVar82._12_4_ = -*pfVar12;
              *(ulong *)(pfVar32 + -2) =
                   CONCAT44(-(float)((ulong)*(undefined8 *)pfVar39 >> 0x20),
                            -(float)*(undefined8 *)pfVar39);
              *(ulong *)(pfVar32 + -4) =
                   CONCAT17((char)((uint)fVar80 >> 0x18),
                            CONCAT16((char)((uint)fVar80 >> 0x10),
                                     CONCAT15((char)((uint)fVar80 >> 8),
                                              CONCAT14(SUB41(fVar80,0),-(float)uVar25))));
              *(long *)(pfVar32 + 2) = auVar82._8_8_;
              *(undefined8 *)pfVar32 = auVar82._0_8_;
              pfVar32 = pfVar32 + 8;
            } while (uVar35 != 0);
            if (uVar60 == uVar43) goto LAB_01754438;
          }
        }
        lVar29 = (long)plVar27 - uVar37;
        pfVar32 = (float *)((long)local_1d0 + uVar37 * 4);
        pfVar53 = pfVar53 + uVar37;
        do {
          lVar29 = lVar29 + -1;
          *pfVar32 = -*pfVar53;
          pfVar32 = pfVar32 + 1;
          pfVar53 = pfVar53 + 1;
        } while (lVar29 != 0);
      }
LAB_01754438:
      if (((DAT_01a4de30 & 1) == 0) && (iVar24 = FUN_0192134c(&DAT_01a4de30), iVar24 != 0)) {
                    /* try { // try from 01755a78 to 01755a7f has its CatchHandler @ 01755bdc */
        plVar27 = (long *)FUN_0068b3fc(0x78);
        local_120 = "arvr/projects/nimble/common/Math/Optimize.cpp";
        uStack_118 = (long *)CONCAT44(uStack_118._4_4_,0x4c);
        local_110 = "solveSubmatrix";
        local_108 = 
        "Eigen::Matrix<T, dimension, 1> nimble::Math::(anonymous namespace)::solveSubmatrix(const Eigen::Matrix<T, dimension, dimension> &, const Eigen::Matrix<T, dimension, 1> &, const Eigen::Matrix<int, dimension, 1> &, Eigen::Index) [T = float, dimension = -1]"
        ;
                    /* try { // try from 01755aac to 01755ab3 has its CatchHandler @ 01755bcc */
        FUN_01800c94(plVar27,"solveSubmatrix",&local_120);
        plVar27[8] = 0;
        plVar27[7] = 0;
        plVar27[10] = 0;
        plVar27[9] = 0;
        *plVar27 = (long)puVar1;
        plVar27[0xc] = 0;
        plVar27[0xb] = 0;
        plVar27[0xd] = 0;
                    /* try { // try from 01755ad0 to 01755ad7 has its CatchHandler @ 01755bbc */
        __s = (void *)FUN_0068b3fc(800);
        plVar27[0xb] = (long)__s;
        plVar27[0xd] = (long)__s + 800;
        memset(__s,0,800);
        DAT_01a4de28 = plVar27;
        plVar27[0xc] = (long)__s + 800;
        *(undefined4 *)(plVar27 + 0xe) = 0;
        FUN_01921464(&DAT_01a4de30);
        puVar54 = PTR___tls_init_019a1c90;
        puVar63 = PTR_DAT_019a1c98;
      }
      plVar27 = DAT_01a4de28;
      if (puVar54 == (undefined *)0x0) {
        puVar26 = (undefined8 *)FUN_0192a04c(puVar63);
        local_138 = (float *)*puVar26;
        local_130 = plVar27;
        local_128 = FUN_018f5418();
      }
      else {
        nimble::perf::Timer::_timer_stack::__tls_init();
        puVar26 = (undefined8 *)FUN_0192a04c(puVar63);
        local_138 = (float *)*puVar26;
        local_130 = plVar27;
        local_128 = FUN_018f5418();
        nimble::perf::Timer::_timer_stack::__tls_init();
      }
      uVar60 = (ulong)(int)uVar55;
      plVar27 = (long *)FUN_0192a04c(puVar63);
      *plVar27 = (long)&local_138;
      uVar37 = (ulong)local_1c8 & 0xffffffff;
      iVar24 = (int)local_1c8;
      if (uVar55 == 0) {
        local_120 = (char *)0x0;
        uStack_118 = (long *)0x0;
                    /* try { // try from 017545ac to 017545bb has its CatchHandler @ 01755d44 */
        uVar37 = FUN_01755f64(&local_1b0,&local_1d0,&local_120);
        local_1b8 = uStack_118;
        local_1c0 = (undefined1 (*) [16])local_120;
        if ((uVar37 & 1) == 0) {
          local_1c0 = (undefined1 (*) [16])0x0;
          local_1b8 = (long *)0x0;
                    /* try { // try from 017545e0 to 017545ef has its CatchHandler @ 01755c9c */
          FUN_00971460(&local_1c0,(long)iVar24,(long)iVar24,1);
          plVar30 = local_1b8;
          pauVar48 = local_1c0;
          plVar27 = (long *)((long)local_1b8 + 3);
          if (-1 < (long)local_1b8) {
            plVar27 = local_1b8;
          }
          uVar37 = (ulong)plVar27 & 0xfffffffffffffffc;
          if (3 < (long)local_1b8) {
            uVar35 = uVar37;
            if ((long)uVar37 < 5) {
              uVar35 = 4;
            }
            memset(local_1c0,0,uVar35 << 2);
          }
          puVar54 = PTR___tls_init_019a1c90;
          if ((long)uVar37 < (long)plVar30) {
            memset(*pauVar48 + uVar37 * 4,0,(long)plVar30 * 4 + ((long)plVar27 >> 2) * -0x10);
            puVar54 = PTR___tls_init_019a1c90;
          }
          PTR___tls_init_019a1c90 = puVar54;
          if ((undefined1 (*) [16])local_120 != (undefined1 (*) [16])0x0) {
            free(*(void **)(*(undefined1 (*) [16])((long)local_120 + -0x10) + 8));
            puVar54 = PTR___tls_init_019a1c90;
          }
        }
        else {
          local_120 = (char *)0x0;
          uStack_118 = (long *)0x0;
          puVar54 = PTR___tls_init_019a1c90;
        }
      }
      else {
        lVar29 = (long)iVar24;
        local_148 = (int *)0x0;
        uStack_140 = 0;
                    /* try { // try from 017544b8 to 017544cb has its CatchHandler @ 01755d54 */
        FUN_00971460(&local_148,lVar29,lVar29,1);
        piVar33 = local_148;
        plVar27 = local_1c8;
        if (iVar24 < 1) {
switchD_0175479c_caseD_0:
          local_1c0 = (undefined1 (*) [16])0x0;
          local_1b8 = (long *)0x0;
                    /* try { // try from 017547a4 to 017547b7 has its CatchHandler @ 01755cb8 */
          FUN_00971460(&local_1c0,lVar29,lVar29,1);
          plVar30 = local_1b8;
          pauVar48 = local_1c0;
          plVar27 = (long *)((long)local_1b8 + 3);
          if (-1 < (long)local_1b8) {
            plVar27 = local_1b8;
          }
          uVar37 = (ulong)plVar27 & 0xfffffffffffffffc;
          if (3 < (long)local_1b8) {
            uVar35 = uVar37;
            if ((long)uVar37 < 5) {
              uVar35 = 4;
            }
            memset(local_1c0,0,uVar35 << 2);
          }
          if ((long)uVar37 < (long)plVar30) {
            memset(*pauVar48 + uVar37 * 4,0,(long)plVar30 * 4 + ((long)plVar27 >> 2) * -0x10);
          }
        }
        else {
          if ((int)uVar55 < 1) {
            uVar35 = 0;
            do {
              uVar43 = uVar35 + 1;
              local_148[uVar35] = (int)uVar35;
              uVar35 = uVar43;
              iVar52 = iVar24;
            } while (uVar37 != uVar43);
          }
          else {
            iVar28 = 0;
            iVar52 = 0;
            uVar37 = uVar60 & 0xfffffffffffffff8;
            do {
              if (uVar55 < 8) {
                bVar65 = 0;
                uVar35 = 0;
LAB_01754570:
                lVar41 = uVar60 - uVar35;
                piVar38 = (int *)((long)local_168 + uVar35 * 4);
                do {
                  lVar41 = lVar41 + -1;
                  bVar65 = bVar65 | *piVar38 == iVar28;
                  piVar38 = piVar38 + 1;
                } while (lVar41 != 0);
              }
              else {
                bVar65 = 0;
                bVar69 = 0;
                bVar74 = 0;
                bVar77 = 0;
                puVar26 = local_168 + 2;
                uVar43 = 0;
                uVar35 = uVar37;
                do {
                  puVar46 = puVar26 + -2;
                  puVar50 = puVar26 + -1;
                  puVar4 = puVar26 + 1;
                  uVar25 = *puVar26;
                  uVar35 = uVar35 - 8;
                  puVar26 = puVar26 + 4;
                  bVar65 = bVar65 | -((int)*puVar46 == iVar28);
                  bVar69 = bVar69 | -((int)((ulong)*puVar46 >> 0x20) == iVar28);
                  bVar74 = bVar74 | -((int)*puVar50 == iVar28);
                  bVar77 = bVar77 | -((int)((ulong)*puVar50 >> 0x20) == iVar28);
                  bVar88 = (byte)uVar43 | -((int)uVar25 == iVar28);
                  bVar92 = (byte)(uVar43 >> 0x10) | -((int)((ulong)uVar25 >> 0x20) == iVar28);
                  bVar93 = (byte)(uVar43 >> 0x20) | -((int)*puVar4 == iVar28);
                  bVar94 = (byte)(uVar43 >> 0x30) | -((int)((ulong)*puVar4 >> 0x20) == iVar28);
                  uVar43 = (ulong)CONCAT16(bVar94,(uint6)CONCAT14(bVar93,(uint)CONCAT12(bVar92,(
                                                  ushort)bVar88)));
                } while (uVar35 != 0);
                bVar65 = bVar88 | bVar65 | bVar93 | bVar74 | bVar92 | bVar69 | bVar94 | bVar77;
                uVar35 = uVar37;
                if (uVar37 != uVar60) goto LAB_01754570;
              }
              if ((bVar65 & 1) == 0) {
                local_148[iVar52] = iVar28;
                iVar52 = iVar52 + 1;
              }
              iVar28 = iVar28 + 1;
            } while (iVar28 != iVar24);
          }
          switch(iVar52) {
          case 0:
            goto switchD_0175479c_caseD_0;
          case 1:
            lVar29 = (long)*local_148;
            fVar80 = *(float *)(local_1b0 + (lVar29 + lStack_1a8 * lVar29) * 4);
            fVar79 = *(float *)((long)local_1d0 + lVar29 * 4);
            local_1c0 = (undefined1 (*) [16])0x0;
            local_1b8 = (long *)0x0;
                    /* try { // try from 01754dd4 to 01754e0b has its CatchHandler @ 01755c90 */
            FUN_00971460(&local_1c0,local_1c8,local_1c8,1);
            if (local_1b8 != plVar27) {
              FUN_00971460(&local_1c0,plVar27,plVar27,1);
              plVar27 = local_1b8;
            }
            pauVar48 = local_1c0;
            plVar30 = (long *)((long)plVar27 + 3);
            if (-1 < (long)plVar27) {
              plVar30 = plVar27;
            }
            uVar37 = (ulong)plVar30 & 0xfffffffffffffffc;
            if (3 < (long)plVar27) {
              uVar35 = uVar37;
              if ((long)uVar37 < 5) {
                uVar35 = 4;
              }
              memset(local_1c0,0,uVar35 << 2);
            }
            if ((long)uVar37 < (long)plVar27) {
              memset(*pauVar48 + uVar37 * 4,0,(long)plVar27 * 4 + ((long)plVar30 >> 2) * -0x10);
            }
            fVar100 = 0.0;
            if (fVar80 != 0.0) {
              fVar100 = ABS(fVar80);
            }
            fVar85 = 0.0;
            if (!NAN(fVar80)) {
              fVar85 = fVar100;
            }
            if (fVar85 != 0.0) {
              fVar100 = fVar79 / fVar80;
              uVar64 = SUB41(fVar100,0);
              uVar66 = (undefined1)((uint)fVar100 >> 8);
              uVar68 = (undefined1)((uint)fVar100 >> 0x10);
              uVar71 = (undefined1)((uint)fVar100 >> 0x18);
              if (ABS(fVar80) <= 1.1754944e-38) {
                uVar64 = 0;
                uVar66 = 0;
                uVar68 = 0;
                uVar71 = 0;
              }
              fVar80 = fVar80 * (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) -
                       fVar79;
              fVar80 = SQRT(fVar80 * fVar80) / SQRT(fVar79 * fVar79);
              if ((!NAN(fVar80)) && (ABS(fVar80) != INFINITY)) {
                iVar24 = *piVar33;
LAB_01754ee0:
                *(uint *)(*local_1c0 + (long)iVar24 * 4) =
                     CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)));
              }
            }
            break;
          case 2:
            lVar29 = (long)*local_148;
            lVar41 = (long)local_148[2];
            fVar80 = *(float *)(local_1b0 + (lStack_1a8 * lVar29 + lVar29) * 4);
            fVar79 = *(float *)(local_1b0 + (lStack_1a8 * lVar29 + lVar41) * 4);
            fVar86 = *(float *)((long)local_1d0 + lVar29 * 4);
            fVar85 = *(float *)(local_1b0 + (lStack_1a8 * lVar41 + lVar29) * 4);
            fVar100 = *(float *)(local_1b0 + (lStack_1a8 * lVar41 + lVar41) * 4);
            fVar87 = *(float *)((long)local_1d0 + lVar41 * 4);
            local_1c0 = (undefined1 (*) [16])0x0;
            local_1b8 = (long *)0x0;
                    /* try { // try from 0175486c to 0175489f has its CatchHandler @ 01755c98 */
            FUN_00971460(&local_1c0,local_1c8,local_1c8,1);
            if (local_1b8 != plVar27) {
              FUN_00971460(&local_1c0,plVar27,plVar27,1);
              plVar27 = local_1b8;
            }
            pauVar48 = local_1c0;
            plVar30 = (long *)((long)plVar27 + 3);
            if (-1 < (long)plVar27) {
              plVar30 = plVar27;
            }
            uVar37 = (ulong)plVar30 & 0xfffffffffffffffc;
            if (3 < (long)plVar27) {
              uVar35 = uVar37;
              if ((long)uVar37 < 5) {
                uVar35 = 4;
              }
              memset(local_1c0,0,uVar35 << 2);
            }
            if ((long)uVar37 < (long)plVar27) {
              memset(*pauVar48 + uVar37 * 4,0,(long)plVar27 * 4 + ((long)plVar30 >> 2) * -0x10);
            }
            fVar101 = ABS(fVar79) + ABS(fVar100);
            fVar89 = ABS(fVar80) + ABS(fVar79) + 0.0;
            fVar81 = fVar89;
            if (fVar89 <= 0.0) {
              fVar81 = 0.0;
            }
            uStack_118 = (long *)CONCAT44(fVar100,fVar85);
            local_120 = (char *)CONCAT17((char)((uint)fVar79 >> 0x18),
                                         CONCAT16((char)((uint)fVar79 >> 0x10),
                                                  CONCAT15((char)((uint)fVar79 >> 8),
                                                           CONCAT14(SUB41(fVar79,0),fVar80))));
            uVar64 = SUB41(fVar101,0);
            uVar66 = (undefined1)((uint)fVar101 >> 8);
            uVar68 = (undefined1)((uint)fVar101 >> 0x10);
            uVar71 = (undefined1)((uint)fVar101 >> 0x18);
            if (fVar101 <= fVar81) {
              uVar64 = SUB41(fVar81,0);
              uVar66 = (undefined1)((uint)fVar81 >> 8);
              uVar68 = (undefined1)((uint)fVar81 >> 0x10);
              uVar71 = (undefined1)((uint)fVar81 >> 0x18);
            }
            bVar22 = false;
            bVar19 = false;
            bVar18 = false;
            if (fVar101 <= fVar81) {
              bVar22 = false;
              bVar19 = false;
              bVar18 = true;
              if (!NAN(fVar89)) {
                bVar22 = fVar89 < 0.0;
                bVar19 = fVar89 == 0.0;
                bVar18 = false;
              }
            }
            if (bVar19 || bVar22 != bVar18) {
              uVar64 = 0;
              uVar66 = 0;
              uVar68 = 0;
              uVar71 = 0;
            }
            local_f8 = (long *)((ulong)local_f8 & 0xffffffffffffff00);
            local_110 = (char *)CONCAT44(local_110._4_4_,
                                         CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))));
            local_100 = (int *)CONCAT44(2,(undefined4)local_100);
                    /* try { // try from 01754968 to 0175499f has its CatchHandler @ 01755c48 */
            uVar23 = FUN_01723c84(&local_120,(long)&local_110 + 4,(long)&local_108 + 4,
                                  (long)&local_100 + 4);
            fVar81 = (float)local_110;
            uVar25 = CONCAT44(~uVar23,local_f8._0_4_);
            local_f8 = (long *)CONCAT71((uint7)((ulong)uVar25 >> 8) & 0x1ffffff,1);
            if ((((float)local_110 != 0.0) &&
                (FUN_017570e8(&local_120),
                NAN((float)CONCAT13(extraout_var_08,
                                    CONCAT12(extraout_var_04,
                                             CONCAT11(extraout_var_00,extraout_b0_00)))) ||
                (float)CONCAT13(extraout_var_08,
                                CONCAT12(extraout_var_04,CONCAT11(extraout_var_00,extraout_b0_00)))
                != 0.0)) &&
               ((fVar81 = (1.0 / (float)CONCAT13(extraout_var_08,
                                                 CONCAT12(extraout_var_04,
                                                          CONCAT11(extraout_var_00,extraout_b0_00)))
                          ) / fVar81, fVar81 != 0.0 &&
                ((fVar81 = ABS(fVar81), fVar81 != INFINITY && (!NAN(fVar81))))))) {
              uVar64 = SUB41(fVar86,0);
              uVar66 = (undefined1)((uint)fVar86 >> 8);
              uVar68 = (undefined1)((uint)fVar86 >> 0x10);
              uVar71 = (undefined1)((uint)fVar86 >> 0x18);
              local_b8._0_4_ = fVar86;
              local_b8._4_4_ = fVar87;
              lVar29 = (long)local_110._4_4_ * 4;
              if (local_110._4_4_ != 0) {
                local_b8._0_4_ = *(float *)((long)&local_b8 + lVar29);
                uVar64 = SUB41((float)local_b8,0);
                uVar66 = (undefined1)((uint)(float)local_b8 >> 8);
                uVar68 = (undefined1)((uint)(float)local_b8 >> 0x10);
                uVar71 = (undefined1)((uint)(float)local_b8 >> 0x18);
                *(float *)((long)&local_b8 + lVar29) = fVar86;
              }
              lVar41 = (long)(int)local_108 * 4;
              if ((int)local_108 != 1) {
                fVar81 = *(float *)((long)&local_b8 + lVar41);
                *(float *)((long)&local_b8 + lVar41) = local_b8._4_4_;
                local_b8._4_4_ = fVar81;
                uVar64 = SUB41((float)local_b8,0);
                uVar66 = (undefined1)((uint)(float)local_b8 >> 8);
                uVar68 = (undefined1)((uint)(float)local_b8 >> 0x10);
                uVar71 = (undefined1)((uint)(float)local_b8 >> 0x18);
              }
              fVar81 = (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) /
                       (float)local_120;
              fVar89 = (local_b8._4_4_ -
                       local_120._4_4_ *
                       (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)))) /
                       uStack_118._4_4_;
              if (ABS((float)local_120) <= 1.1754944e-38) {
                fVar81 = 0.0;
              }
              uVar64 = SUB41(fVar89,0);
              uVar66 = (undefined1)((uint)fVar89 >> 8);
              uVar68 = (undefined1)((uint)fVar89 >> 0x10);
              uVar71 = (undefined1)((uint)fVar89 >> 0x18);
              if (ABS(uStack_118._4_4_) <= 1.1754944e-38) {
                uVar64 = 0;
                uVar66 = 0;
                uVar68 = 0;
                uVar71 = 0;
              }
              fVar81 = fVar81 - (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) *
                                local_120._4_4_;
              local_b8 = (undefined8 *)
                         CONCAT44(CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))),fVar81);
              if ((int)local_108 != 1) {
                local_b8 = (undefined8 *)CONCAT44(*(undefined4 *)((long)&local_b8 + lVar41),fVar81);
                *(uint *)((long)&local_b8 + lVar41) =
                     CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)));
              }
              uVar17 = (float)local_b8;
              if (local_110._4_4_ == 0) {
                uVar64 = SUB81(local_b8,0);
                uVar66 = (undefined1)((ulong)local_b8 >> 8);
                uVar68 = (undefined1)((ulong)local_b8 >> 0x10);
                uVar71 = (undefined1)((ulong)local_b8 >> 0x18);
              }
              else {
                uVar9 = *(undefined4 *)((long)&local_b8 + lVar29);
                uVar64 = (undefined1)uVar9;
                uVar66 = (undefined1)((uint)uVar9 >> 8);
                uVar68 = (undefined1)((uint)uVar9 >> 0x10);
                uVar71 = (undefined1)((uint)uVar9 >> 0x18);
                local_b8 = (undefined8 *)CONCAT44(local_b8._4_4_,uVar9);
                *(undefined4 *)((long)&local_b8 + lVar29) = uVar17;
              }
              fVar80 = (fVar80 + (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) *
                                 fVar85 * local_b8._4_4_) - fVar86;
              fVar79 = (fVar79 + (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) *
                                 fVar100 * local_b8._4_4_) - fVar87;
              fVar80 = SQRT(fVar80 + fVar80 * fVar79 * fVar79) /
                       SQRT(fVar86 + fVar86 * fVar87 * fVar87);
              if ((!NAN(fVar80)) && (ABS(fVar80) != INFINITY)) {
                *(uint *)(*local_1c0 + (long)*piVar33 * 4) =
                     CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)));
                *(float *)(*local_1c0 + (long)piVar33[1] * 4) = local_b8._4_4_;
              }
            }
            break;
          case 3:
            lVar29 = (long)*local_148;
            lVar41 = (long)local_148[2];
            lVar42 = (long)local_148[2];
            lVar44 = lStack_1a8 * lVar29;
            fVar80 = *(float *)(local_1b0 + (lVar44 + lVar29) * 4);
            fVar86 = *(float *)(local_1b0 + (lVar44 + lVar42) * 4);
            fVar79 = *(float *)(local_1b0 + (lVar44 + lVar41) * 4);
            lVar47 = lStack_1a8 * lVar41;
            lVar44 = lStack_1a8 * lVar42;
            fVar100 = *(float *)(local_1b0 + (lVar47 + lVar29) * 4);
            fVar87 = *(float *)(local_1b0 + (lVar47 + lVar41) * 4);
            fVar85 = *(float *)(local_1b0 + (lVar47 + lVar42) * 4);
            fVar89 = *(float *)(local_1b0 + (lVar44 + lVar29) * 4);
            fVar81 = *(float *)(local_1b0 + (lVar44 + lVar41) * 4);
            fVar101 = *(float *)(local_1b0 + (lVar44 + lVar42) * 4);
            local_b8 = (undefined8 *)
                       CONCAT44(*(undefined4 *)((long)local_1d0 + lVar41 * 4),
                                *(undefined4 *)((long)local_1d0 + lVar29 * 4));
            local_1c0 = (undefined1 (*) [16])0x0;
            local_1b8 = (long *)0x0;
            local_b0 = (long *)CONCAT44(local_b0._4_4_,*(undefined4 *)((long)local_1d0 + lVar42 * 4)
                                       );
                    /* try { // try from 01754b3c to 01754b6f has its CatchHandler @ 01755c94 */
            FUN_00971460(&local_1c0,local_1c8,local_1c8,1);
            if (local_1b8 != plVar27) {
              FUN_00971460(&local_1c0,plVar27,plVar27,1);
              plVar27 = local_1b8;
            }
            pauVar48 = local_1c0;
            plVar30 = (long *)((long)plVar27 + 3);
            if (-1 < (long)plVar27) {
              plVar30 = plVar27;
            }
            uVar37 = (ulong)plVar30 & 0xfffffffffffffffc;
            if (3 < (long)plVar27) {
              uVar35 = uVar37;
              if ((long)uVar37 < 5) {
                uVar35 = 4;
              }
              memset(local_1c0,0,uVar35 << 2);
            }
            if ((long)uVar37 < (long)plVar27) {
              memset(*pauVar48 + uVar37 * 4,0,(long)plVar27 * 4 + ((long)plVar30 >> 2) * -0x10);
            }
            fVar95 = ABS(fVar79) + ABS(fVar87) + ABS(fVar85);
            auVar83._0_8_ = (long *)CONCAT44(fVar85,fVar87);
            auVar83._8_4_ = fVar89;
            auVar83._12_4_ = fVar81;
            fVar90 = ABS(fVar80) + ABS(fVar79) + ABS(fVar86) + 0.0;
            if (fVar90 <= 0.0) {
              fVar90 = 0.0;
            }
            fVar98 = ABS(fVar86) + ABS(fVar85) + ABS(fVar101);
            uStack_118 = (long *)CONCAT44(fVar100,fVar86);
            local_120 = (char *)CONCAT17((char)((uint)fVar79 >> 0x18),
                                         CONCAT16((char)((uint)fVar79 >> 0x10),
                                                  CONCAT15((char)((uint)fVar79 >> 8),
                                                           CONCAT14(SUB41(fVar79,0),fVar80))));
            local_108 = auVar83._8_8_;
            uVar73 = (undefined1)((uint)fVar90 >> 8);
            uVar75 = (undefined1)((uint)fVar90 >> 0x10);
            uVar76 = (undefined1)((uint)fVar90 >> 0x18);
            uVar64 = SUB41(fVar95,0);
            uVar66 = (char)((uint)fVar95 >> 8);
            uVar68 = (char)((uint)fVar95 >> 0x10);
            uVar71 = (char)((uint)fVar95 >> 0x18);
            if (fVar95 <= fVar90) {
              uVar64 = SUB41(fVar90,0);
              uVar66 = uVar73;
              uVar68 = uVar75;
              uVar71 = uVar76;
            }
            bVar19 = fVar98 == (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)));
            bVar22 = fVar98 < (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)));
            uVar78 = SUB41(fVar98,0);
            uVar67 = (char)((uint)fVar98 >> 8);
            uVar70 = (char)((uint)fVar98 >> 0x10);
            uVar72 = (char)((uint)fVar98 >> 0x18);
            if (bVar19 || bVar22) {
              uVar78 = uVar64;
              uVar67 = uVar66;
              uVar70 = uVar68;
              uVar72 = uVar71;
            }
            bVar18 = false;
            bVar20 = false;
            bVar21 = false;
            if (bVar19 || bVar22) {
              bVar18 = false;
              bVar20 = false;
              bVar21 = true;
              if (!NAN(fVar95) && !NAN(fVar90)) {
                bVar18 = fVar95 < fVar90;
                bVar20 = fVar95 == fVar90;
                bVar21 = false;
              }
            }
            if (bVar20 || bVar18 != bVar21) {
              uVar78 = SUB41(fVar90,0);
              uVar67 = uVar73;
              uVar70 = uVar75;
              uVar72 = uVar76;
            }
            local_dc = 0;
            local_100 = (int *)CONCAT44(CONCAT13(uVar72,CONCAT12(uVar70,CONCAT11(uVar67,uVar78))),
                                        fVar101);
            local_e0 = 2;
                    /* try { // try from 01754c70 to 01754ce7 has its CatchHandler @ 01755c4c */
            local_110 = (char *)auVar83._0_8_;
            uVar23 = FUN_0172279c(&local_120,&local_f8,auStack_ec,&local_e0);
            fVar90 = local_100._4_4_;
            local_d8 = ~uVar23 & 1;
            local_dc = 1;
            if ((((local_100._4_4_ != 0.0) &&
                 (FUN_01757484(&local_120),
                 NAN((float)CONCAT13(extraout_var_09,
                                     CONCAT12(extraout_var_05,
                                              CONCAT11(extraout_var_01,extraout_b0_01)))) ||
                 (float)CONCAT13(extraout_var_09,
                                 CONCAT12(extraout_var_05,CONCAT11(extraout_var_01,extraout_b0_01)))
                 != 0.0)) &&
                (fVar90 = (1.0 / (float)CONCAT13(extraout_var_09,
                                                 CONCAT12(extraout_var_05,
                                                          CONCAT11(extraout_var_01,extraout_b0_01)))
                          ) / fVar90, fVar90 != 0.0)) &&
               ((fVar90 = ABS(fVar90), fVar90 != INFINITY && (!NAN(fVar90))))) {
              FUN_017243f0(&local_120,&local_b8,&local_c8);
              fVar100 = (fVar80 + (float)local_c8 *
                                  (fVar100 + local_c8._4_4_ * fVar89 * (float)local_c0)) -
                        (float)local_b8;
              fVar79 = (fVar79 + (float)local_c8 *
                                 (fVar87 + local_c8._4_4_ * fVar81 * (float)local_c0)) -
                       local_b8._4_4_;
              fVar80 = (fVar86 + (float)local_c8 *
                                 (fVar85 + local_c8._4_4_ * fVar101 * (float)local_c0)) -
                       local_b0._0_4_;
              fVar80 = SQRT(fVar100 + fVar100 * (fVar79 + fVar79 * fVar80 * fVar80)) /
                       SQRT((float)local_b8 +
                            (float)local_b8 *
                            (local_b8._4_4_ + local_b8._4_4_ * local_b0._0_4_ * local_b0._0_4_));
              if ((!NAN(fVar80)) && (ABS(fVar80) != INFINITY)) {
                *(float *)(*local_1c0 + (long)*piVar33 * 4) = (float)local_c8;
                *(float *)(*local_1c0 + (long)piVar33[1] * 4) = local_c8._4_4_;
                iVar24 = piVar33[2];
                uVar64 = (undefined1)local_c0;
                uVar66 = (undefined1)((ulong)local_c0 >> 8);
                uVar68 = (undefined1)((ulong)local_c0 >> 0x10);
                uVar71 = (undefined1)((ulong)local_c0 >> 0x18);
                goto LAB_01754ee0;
              }
            }
            break;
          default:
            plVar27 = (long *)(long)iVar52;
            local_120 = (char *)&local_1b0;
            uStack_118 = (long *)local_148;
            local_100 = local_148;
                    /* try { // try from 01754f00 to 01754f0b has its CatchHandler @ 01755c40 */
            local_110 = (char *)plVar27;
            local_f8 = plVar27;
            FUN_01757b40(&local_b8,&local_120);
            local_120 = (char *)0x0;
            uStack_118 = (long *)0x0;
                    /* try { // try from 01754f10 to 01754f4b has its CatchHandler @ 01755c80 */
            FUN_00971460(&local_120,plVar27,plVar27,1);
            puVar26 = local_1d0;
            plVar30 = plVar27;
            if (uStack_118 != plVar27) {
              FUN_00971460(&local_120,plVar27,plVar27,1);
              plVar30 = uStack_118;
            }
            plVar61 = local_1c8;
            if (0 < (long)plVar30) {
              lVar29 = 0;
              do {
                lVar41 = lVar29 * 4;
                piVar38 = piVar33 + lVar29;
                lVar29 = lVar29 + 1;
                *(undefined4 *)(*(undefined1 (*) [16])local_120 + lVar41) =
                     *(undefined4 *)((long)puVar26 + (long)*piVar38 * 4);
              } while (lVar29 < (long)uStack_118);
            }
            local_1c0 = (undefined1 (*) [16])0x0;
            local_1b8 = (long *)0x0;
                    /* try { // try from 01754f88 to 01754fbb has its CatchHandler @ 01755c50 */
            FUN_00971460(&local_1c0,local_1c8,local_1c8,1);
            if (local_1b8 != plVar61) {
              FUN_00971460(&local_1c0,plVar61,plVar61,1);
              plVar61 = local_1b8;
            }
            pauVar48 = local_1c0;
            plVar30 = (long *)((long)plVar61 + 3);
            if (-1 < (long)plVar61) {
              plVar30 = plVar61;
            }
            uVar37 = (ulong)plVar30 & 0xfffffffffffffffc;
            if (3 < (long)plVar61) {
              uVar35 = uVar37;
              if ((long)uVar37 < 5) {
                uVar35 = 4;
              }
              memset(local_1c0,0,uVar35 << 2);
            }
            if ((long)uVar37 < (long)plVar61) {
              memset(*pauVar48 + uVar37 * 4,0,(long)plVar61 * 4 + ((long)plVar30 >> 2) * -0x10);
            }
            local_c0 = 0;
            local_c8 = (undefined4 *)0x0;
                    /* try { // try from 01755034 to 01755043 has its CatchHandler @ 01755c20 */
            uVar37 = FUN_01755f64(&local_b8,&local_120,&local_c8);
            puVar54 = PTR___tls_init_019a1c90;
            if (((uVar37 & 1) != 0) && (puVar31 = local_c8, 0 < iVar52)) {
              do {
                plVar27 = (long *)((long)plVar27 + -1);
                *(undefined4 *)(*local_1c0 + (long)*piVar33 * 4) = *puVar31;
                puVar31 = puVar31 + 1;
                piVar33 = piVar33 + 1;
              } while (plVar27 != (long *)0x0);
            }
            if (local_c8 != (undefined4 *)0x0) {
              free(*(void **)(local_c8 + -2));
            }
            if ((undefined1 (*) [16])local_120 != (undefined1 (*) [16])0x0) {
              free(*(void **)(*(undefined1 (*) [16])((long)local_120 + -0x10) + 8));
            }
            if (local_b8 != (undefined8 *)0x0) {
              free((void *)local_b8[-1]);
            }
          }
        }
        if (local_148 != (int *)0x0) {
          free(*(void **)(local_148 + -2));
        }
      }
      lVar29 = FUN_018f5418();
      lVar29 = lVar29 - local_128;
                    /* try { // try from 017550c4 to 017550cf has its CatchHandler @ 01755d84 */
      FUN_00df3068(local_130,lVar29);
      if (local_138 == (float *)0x0) {
        pfVar53 = (float *)0x0;
      }
      else {
        FUN_0192a880(lVar29,*(long *)(local_138 + 2) + 0x48);
        pfVar53 = local_138;
      }
      if (puVar54 != (undefined *)0x0) {
        nimble::perf::Timer::_timer_stack::__tls_init();
      }
      puVar26 = (undefined8 *)FUN_0192a04c(PTR_DAT_019a1c98);
      *puVar26 = pfVar53;
      if (local_1d0 != (undefined8 *)0x0) {
        free((void *)local_1d0[-1]);
      }
      if (local_190 == (long *)0x0) {
        fVar80 = 0.0;
      }
      else {
        plVar27 = (long *)((long)local_190 + 3);
        plVar30 = (long *)((long)local_190 + 7);
        if (-1 < (long)local_190) {
          plVar27 = local_190;
          plVar30 = local_190;
        }
        if (&DAT_00000006 < (long *)((long)local_190 + 3)) {
          uVar37 = (ulong)plVar27 & 0xfffffffffffffffc;
          fVar80 = (float)*(undefined8 *)*local_1c0 * *local_198;
          uVar64 = SUB41(fVar80,0);
          uVar66 = (undefined1)((uint)fVar80 >> 8);
          uVar68 = (undefined1)((uint)fVar80 >> 0x10);
          uVar71 = (undefined1)((uint)fVar80 >> 0x18);
          fVar80 = (float)((ulong)*(undefined8 *)*local_1c0 >> 0x20) * local_198[1];
          uVar73 = SUB41(fVar80,0);
          uVar75 = (undefined1)((uint)fVar80 >> 8);
          uVar76 = (undefined1)((uint)fVar80 >> 0x10);
          uVar78 = (undefined1)((uint)fVar80 >> 0x18);
          fVar80 = (float)*(undefined8 *)(*local_1c0 + 8) * local_198[2];
          fVar79 = (float)((ulong)*(undefined8 *)(*local_1c0 + 8) >> 0x20) * local_198[3];
          if (7 < (long)local_190) {
            uVar35 = (ulong)plVar30 & 0xfffffffffffffff8;
            fVar100 = *(float *)local_1c0[1] * (float)*(undefined8 *)(local_198 + 4);
            fVar85 = *(float *)(local_1c0[1] + 4) *
                     (float)((ulong)*(undefined8 *)(local_198 + 4) >> 0x20);
            fVar86 = *(float *)(local_1c0[1] + 8) * (float)*(undefined8 *)(local_198 + 6);
            fVar87 = *(float *)(local_1c0[1] + 0xc) *
                     (float)((ulong)*(undefined8 *)(local_198 + 6) >> 0x20);
            if (0xf < (long)local_190) {
              pfVar53 = local_198 + 0xc;
              pauVar48 = local_1c0 + 3;
              lVar29 = 8;
              do {
                pfVar32 = pfVar53 + -4;
                pfVar36 = pfVar53 + -2;
                pfVar39 = pfVar53 + 2;
                uVar25 = *(undefined8 *)pfVar53;
                lVar29 = lVar29 + 8;
                pfVar53 = pfVar53 + 8;
                fVar81 = (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) +
                         (float)*(undefined8 *)pauVar48[-1] * (float)*(undefined8 *)pfVar32;
                uVar64 = SUB41(fVar81,0);
                uVar66 = (undefined1)((uint)fVar81 >> 8);
                uVar68 = (undefined1)((uint)fVar81 >> 0x10);
                uVar71 = (undefined1)((uint)fVar81 >> 0x18);
                fVar81 = (float)CONCAT13(uVar78,CONCAT12(uVar76,CONCAT11(uVar75,uVar73))) +
                         (float)((ulong)*(undefined8 *)pauVar48[-1] >> 0x20) *
                         (float)((ulong)*(undefined8 *)pfVar32 >> 0x20);
                uVar73 = SUB41(fVar81,0);
                uVar75 = (undefined1)((uint)fVar81 >> 8);
                uVar76 = (undefined1)((uint)fVar81 >> 0x10);
                uVar78 = (undefined1)((uint)fVar81 >> 0x18);
                fVar80 = fVar80 + (float)*(undefined8 *)(pauVar48[-1] + 8) *
                                  (float)*(undefined8 *)pfVar36;
                fVar79 = fVar79 + (float)((ulong)*(undefined8 *)(pauVar48[-1] + 8) >> 0x20) *
                                  (float)((ulong)*(undefined8 *)pfVar36 >> 0x20);
                fVar100 = fVar100 + (float)*(undefined8 *)*pauVar48 * (float)uVar25;
                fVar85 = fVar85 + (float)((ulong)*(undefined8 *)*pauVar48 >> 0x20) *
                                  (float)((ulong)uVar25 >> 0x20);
                fVar86 = fVar86 + (float)*(undefined8 *)(*pauVar48 + 8) *
                                  (float)*(undefined8 *)pfVar39;
                fVar87 = fVar87 + (float)((ulong)*(undefined8 *)(*pauVar48 + 8) >> 0x20) *
                                  (float)((ulong)*(undefined8 *)pfVar39 >> 0x20);
                pauVar48 = pauVar48 + 2;
              } while (lVar29 < (long)uVar35);
            }
            fVar100 = fVar100 + (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64)));
            uVar64 = SUB41(fVar100,0);
            uVar66 = (undefined1)((uint)fVar100 >> 8);
            uVar68 = (undefined1)((uint)fVar100 >> 0x10);
            uVar71 = (undefined1)((uint)fVar100 >> 0x18);
            fVar85 = fVar85 + (float)CONCAT13(uVar78,CONCAT12(uVar76,CONCAT11(uVar75,uVar73)));
            uVar73 = SUB41(fVar85,0);
            uVar75 = (undefined1)((uint)fVar85 >> 8);
            uVar76 = (undefined1)((uint)fVar85 >> 0x10);
            uVar78 = (undefined1)((uint)fVar85 >> 0x18);
            fVar80 = fVar86 + fVar80;
            fVar79 = fVar87 + fVar79;
            if ((long)uVar35 < (long)uVar37) {
              pfVar53 = (float *)(*local_1c0 + uVar35 * 4);
              uVar91 = *(undefined8 *)(local_198 + uVar35 + 2);
              uVar25 = *(undefined8 *)(local_198 + uVar35);
              fVar100 = fVar100 + *pfVar53 * (float)uVar25;
              uVar64 = SUB41(fVar100,0);
              uVar66 = (undefined1)((uint)fVar100 >> 8);
              uVar68 = (undefined1)((uint)fVar100 >> 0x10);
              uVar71 = (undefined1)((uint)fVar100 >> 0x18);
              fVar85 = fVar85 + pfVar53[1] * (float)((ulong)uVar25 >> 0x20);
              uVar73 = SUB41(fVar85,0);
              uVar75 = (undefined1)((uint)fVar85 >> 8);
              uVar76 = (undefined1)((uint)fVar85 >> 0x10);
              uVar78 = (undefined1)((uint)fVar85 >> 0x18);
              fVar80 = fVar80 + pfVar53[2] * (float)uVar91;
              fVar79 = fVar79 + pfVar53[3] * (float)((ulong)uVar91 >> 0x20);
            }
          }
          auVar5[1] = uVar66;
          auVar5[0] = uVar64;
          auVar5[2] = uVar68;
          auVar5[3] = uVar71;
          auVar5[4] = uVar73;
          auVar5[5] = uVar75;
          auVar5[6] = uVar76;
          auVar5[7] = uVar78;
          auVar5._8_4_ = fVar80;
          auVar5._12_4_ = fVar79;
          auVar6[1] = uVar66;
          auVar6[0] = uVar64;
          auVar6[2] = uVar68;
          auVar6[3] = uVar71;
          auVar6[4] = uVar73;
          auVar6[5] = uVar75;
          auVar6[6] = uVar76;
          auVar6[7] = uVar78;
          auVar6._8_4_ = fVar80;
          auVar6._12_4_ = fVar79;
          auVar84 = NEON_ext(auVar5,auVar6,8,1);
          fVar80 = (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) +
                   (float)CONCAT13(uVar78,CONCAT12(uVar76,CONCAT11(uVar75,uVar73))) +
                   auVar84._0_4_ + auVar84._4_4_;
          if ((long)uVar37 < (long)local_190) {
            lVar29 = (long)local_190 % 4;
            pfVar53 = (float *)(*local_1c0 + uVar37 * 4);
            pfVar32 = local_198 + uVar37;
            do {
              lVar29 = lVar29 + -1;
              fVar80 = *pfVar53 + *pfVar32 * fVar80;
              pfVar53 = pfVar53 + 1;
              pfVar32 = pfVar32 + 1;
            } while (lVar29 != 0);
          }
        }
        else {
          fVar80 = *(float *)*local_1c0 * *local_198;
          if (1 < (long)local_190) {
            puVar34 = (undefined1 *)((long)local_190 + -1);
            pauVar48 = local_1c0;
            pfVar53 = local_198;
            do {
              pfVar53 = pfVar53 + 1;
              pauVar48 = (undefined1 (*) [16])(*pauVar48 + 4);
              puVar34 = puVar34 + -1;
              fVar80 = *(float *)*pauVar48 + *pfVar53 * fVar80;
            } while (puVar34 != (undefined1 *)0x0);
          }
        }
      }
      if (param_5 != 0) {
                    /* try { // try from 01755248 to 0175527b has its CatchHandler @ 01755db0 */
        FUN_01910e40(param_5,"                 p: ",0x14);
        FUN_01755e98(&local_1c0,param_5);
        FUN_01910e40(param_5,"\n",1);
      }
      fVar79 = local_188;
      local_b8 = (undefined8 *)CONCAT44(local_b8._4_4_,iVar56);
      if (iVar56 < 1) {
        fVar100 = 1.0;
        uVar37 = uVar62 & 0xffffffff;
LAB_0175530c:
        if ((((1.1754944e-38 <= ABS(fVar100)) && (ABS(fVar100) != INFINITY)) && (fVar100 != 0.0)) &&
           (!NAN(fVar100))) {
          uVar35 = 0;
          while (((int)uVar37 != iVar56 ||
                 ((float)CONCAT13(extraout_var_07,
                                  CONCAT12(extraout_var_03,CONCAT11(extraout_var,extraout_b0))) *
                  (ABS(local_188) + 1.0) <= fVar100 * -fVar80))) {
            local_120 = (char *)0x0;
            uStack_118 = (long *)0x0;
                    /* try { // try from 01755380 to 017553b3 has its CatchHandler @ 01755db8 */
            FUN_00971460(&local_120,local_1b8,local_1b8,1);
            pauVar48 = local_1c0;
            pfVar53 = (float *)*param_1;
            plVar27 = local_1b8;
            if (uStack_118 != local_1b8) {
              FUN_00971460(&local_120,local_1b8,local_1b8,1);
              plVar27 = uStack_118;
            }
            plVar30 = (long *)((long)plVar27 + 3);
            if (-1 < (long)plVar27) {
              plVar30 = plVar27;
            }
            uVar37 = (ulong)plVar30 & 0xfffffffffffffffc;
            if (3 < (long)plVar27) {
              lVar29 = 0;
              pauVar40 = (undefined1 (*) [16])local_120;
              pfVar32 = pfVar53;
              pauVar45 = pauVar48;
              do {
                fVar85 = *pfVar32;
                fVar86 = pfVar32[1];
                fVar87 = pfVar32[3];
                uVar91 = *(undefined8 *)(*pauVar45 + 8);
                uVar25 = *(undefined8 *)*pauVar45;
                lVar29 = lVar29 + 4;
                *(float *)pauVar40[1] = pfVar32[2] + fVar100 * (float)uVar91;
                *(float *)(pauVar40[1] + 4) = fVar87 + fVar100 * (float)((ulong)uVar91 >> 0x20);
                *(float *)*pauVar40 = fVar85 + fVar100 * (float)uVar25;
                *(float *)(*pauVar40 + 4) = fVar86 + fVar100 * (float)((ulong)uVar25 >> 0x20);
                pauVar40 = pauVar40 + 1;
                pfVar32 = pfVar32 + 4;
                pauVar45 = pauVar45 + 1;
              } while (lVar29 < (long)uVar37);
            }
            uVar43 = (long)plVar27 % 4;
            if (uVar43 != 0 && (long)uVar43 < 0 == SBORROW8((long)plVar27,uVar37)) {
              if (7 < uVar43) {
                lVar29 = uVar37 * 4;
                if ((*pauVar48 + (long)plVar27 * 4 <= *(undefined1 (*) [16])local_120 + lVar29 ||
                     *(undefined1 (*) [16])local_120 + (long)plVar27 * 4 <= *pauVar48 + lVar29) &&
                   (pfVar53 + (long)plVar27 <= *(undefined1 (*) [16])local_120 + lVar29 ||
                    *(undefined1 (*) [16])local_120 + (long)plVar27 * 4 <= pfVar53 + uVar37)) {
                  uVar49 = uVar43 & 0xfffffffffffffff8;
                  puVar26 = (undefined8 *)(*(undefined1 (*) [16])((long)local_120 + 0x10) + lVar29);
                  puVar46 = (undefined8 *)(pauVar48[1] + lVar29);
                  pfVar32 = pfVar53 + uVar37 + 4;
                  uVar51 = uVar49;
                  do {
                    fVar85 = *(float *)(puVar46 + -2);
                    fVar86 = *(float *)((long)puVar46 + -0xc);
                    pfVar39 = (float *)(puVar46 + -1);
                    pfVar10 = (float *)((long)puVar46 + -4);
                    uVar91 = puVar46[1];
                    uVar25 = *puVar46;
                    pfVar36 = pfVar32 + -2;
                    uVar96 = *(undefined8 *)(pfVar32 + -4);
                    uVar99 = *(undefined8 *)(pfVar32 + 2);
                    uVar97 = *(undefined8 *)pfVar32;
                    uVar51 = uVar51 - 8;
                    puVar46 = puVar46 + 4;
                    pfVar32 = pfVar32 + 8;
                    puVar26[-1] = CONCAT44((float)((ulong)*(undefined8 *)pfVar36 >> 0x20) +
                                           fVar100 * *pfVar10,
                                           (float)*(undefined8 *)pfVar36 + fVar100 * *pfVar39);
                    puVar26[-2] = CONCAT44((float)((ulong)uVar96 >> 0x20) + fVar100 * fVar86,
                                           (float)uVar96 + fVar100 * fVar85);
                    puVar26[1] = CONCAT44((float)((ulong)uVar99 >> 0x20) +
                                          fVar100 * (float)((ulong)uVar91 >> 0x20),
                                          (float)uVar99 + fVar100 * (float)uVar91);
                    *puVar26 = CONCAT44((float)((ulong)uVar97 >> 0x20) +
                                        fVar100 * (float)((ulong)uVar25 >> 0x20),
                                        (float)uVar97 + fVar100 * (float)uVar25);
                    puVar26 = puVar26 + 4;
                  } while (uVar51 != 0);
                  uVar37 = uVar37 + uVar49;
                  if (uVar43 == uVar49) goto LAB_01755448;
                }
              }
              lVar29 = (long)plVar27 - uVar37;
              pfVar32 = (float *)(*(undefined1 (*) [16])local_120 + uVar37 * 4);
              pfVar36 = (float *)(*pauVar48 + uVar37 * 4);
              pfVar53 = pfVar53 + uVar37;
              do {
                lVar29 = lVar29 + -1;
                *pfVar32 = fVar100 + *pfVar36 * *pfVar53;
                pfVar32 = pfVar32 + 1;
                pfVar36 = pfVar36 + 1;
                pfVar53 = pfVar53 + 1;
              } while (lVar29 != 0);
            }
LAB_01755448:
                    /* try { // try from 01755450 to 0175545b has its CatchHandler @ 01755db4 */
            (**(code **)(*param_2 + 0x20))(param_2,&local_120);
            if ((undefined1 (*) [16])local_120 != (undefined1 (*) [16])0x0) {
              free(*(void **)(*(undefined1 (*) [16])((long)local_120 + -0x10) + 8));
            }
            if (param_5 != 0) {
                    /* try { // try from 01755474 to 017554e7 has its CatchHandler @ 01755e00 */
              uVar25 = FUN_01910e40(param_5,"        Line search step: ",0x1a);
              uVar25 = FUN_018f9328(uVar25,uVar35);
              FUN_01910e40(uVar25,"; alpha: ",9);
              uVar25 = FUN_018f94a8(SUB41(fVar100,0));
              FUN_01910e40(uVar25,"; orig. error: ",0xf);
              uVar25 = FUN_018f94a8(SUB41(fVar79,0));
              FUN_01910e40(uVar25,"; new error: ",0xd);
              uVar25 = FUN_018f94a8(extraout_b0_02);
              FUN_01910e40(uVar25,"\n",1);
            }
            uVar57 = uVar57 + 1;
            if (fVar100 * 0.0001 * -fVar80 <=
                fVar79 - (float)CONCAT13(extraout_var_10,
                                         CONCAT12(extraout_var_06,
                                                  CONCAT11(extraout_var_02,extraout_b0_02)))) {
              bVar22 = fVar100 == 0.0;
              goto LAB_017556d0;
            }
            fVar100 = fVar100 * 0.5;
            local_b8 = (undefined8 *)CONCAT44(local_b8._4_4_,iVar56);
            if (((ABS(fVar100) < 1.1754944e-38) || (ABS(fVar100) == INFINITY)) || (fVar100 == 0.0))
            break;
            bVar22 = 0x1c < uVar35;
            uVar35 = uVar35 + 1;
            uVar37 = uVar62 & 0xffffffff;
            if (bVar22) break;
          }
        }
      }
      else {
        uVar35 = 0;
        fVar100 = 1.0;
        uVar37 = uVar62 & 0xffffffff;
        do {
          fVar85 = *(float *)(*local_1c0 + uVar35 * 4);
          if (fVar85 != 0.0) {
            lVar29 = param_2[1];
            if (0.0 <= fVar85) {
              lVar29 = param_2[3];
            }
            fVar85 = (*(float *)(lVar29 + uVar35 * 4) - *(float *)(*param_1 + uVar35 * 4)) / fVar85;
            if (fVar85 < fVar100) {
              uVar37 = uVar35 & 0xffffffff;
              local_b8 = (undefined8 *)CONCAT44(local_b8._4_4_,(int)uVar35);
              fVar100 = fVar85;
            }
          }
          uVar35 = uVar35 + 1;
        } while (uVar58 != uVar35);
        if (0.0 < fVar100) goto LAB_0175530c;
      }
      bVar22 = fVar100 == 0.0;
      if (bVar22) {
LAB_017556d0:
        puVar26 = (undefined8 *)*param_1;
        uVar35 = param_1[1];
        uVar37 = uVar35 + 3;
        if (-1 < (long)uVar35) {
          uVar37 = uVar35;
        }
        uVar37 = uVar37 & 0xfffffffffffffffc;
        if (3 < (long)uVar35) {
          lVar29 = 0;
          puVar46 = puVar26;
          pauVar48 = local_1c0;
          do {
            auVar84 = *pauVar48;
            lVar29 = lVar29 + 4;
            puVar46[1] = CONCAT44((float)((ulong)puVar46[1] >> 0x20) + fVar100 * auVar84._12_4_,
                                  (float)puVar46[1] + fVar100 * auVar84._8_4_);
            *puVar46 = CONCAT44((float)((ulong)*puVar46 >> 0x20) + fVar100 * auVar84._4_4_,
                                (float)*puVar46 + fVar100 * auVar84._0_4_);
            puVar46 = puVar46 + 2;
            pauVar48 = pauVar48 + 1;
          } while (lVar29 < (long)uVar37);
        }
        uVar43 = (long)uVar35 % 4;
        if (uVar43 != 0 && (long)uVar37 <= (long)uVar35) {
          if (7 < uVar43) {
            lVar29 = uVar37 * 4;
            puVar34 = (undefined1 *)((long)puVar26 + lVar29);
            if ((*local_1c0 + uVar35 * 4 <= puVar34) ||
               ((undefined1 *)((long)puVar26 + uVar35 * 4) <= *local_1c0 + lVar29)) {
              uVar49 = uVar43 & 0xfffffffffffffff8;
              puVar46 = (undefined8 *)(puVar34 + 0x10);
              uVar37 = uVar37 + uVar49;
              puVar50 = (undefined8 *)(*local_1c0 + lVar29 + 0x10);
              uVar51 = uVar49;
              do {
                auVar84 = *(undefined1 (*) [16])(puVar50 + -2);
                uVar91 = puVar50[1];
                uVar25 = *puVar50;
                uVar51 = uVar51 - 8;
                puVar50 = puVar50 + 4;
                puVar46[-1] = CONCAT44((float)((ulong)puVar46[-1] >> 0x20) +
                                       fVar100 * auVar84._12_4_,
                                       (float)puVar46[-1] + fVar100 * auVar84._8_4_);
                puVar46[-2] = CONCAT44((float)((ulong)puVar46[-2] >> 0x20) + fVar100 * auVar84._4_4_
                                       ,(float)puVar46[-2] + fVar100 * auVar84._0_4_);
                puVar46[1] = CONCAT44((float)((ulong)puVar46[1] >> 0x20) +
                                      fVar100 * (float)((ulong)uVar91 >> 0x20),
                                      (float)puVar46[1] + fVar100 * (float)uVar91);
                *puVar46 = CONCAT44((float)((ulong)*puVar46 >> 0x20) +
                                    fVar100 * (float)((ulong)uVar25 >> 0x20),
                                    (float)*puVar46 + fVar100 * (float)uVar25);
                puVar46 = puVar46 + 4;
              } while (uVar51 != 0);
              if (uVar43 == uVar49) goto LAB_017557c0;
            }
          }
          lVar29 = uVar35 - uVar37;
          pfVar53 = (float *)((long)puVar26 + uVar37 * 4);
          pfVar32 = (float *)(*local_1c0 + uVar37 * 4);
          do {
            lVar29 = lVar29 + -1;
            *pfVar53 = fVar100 + *pfVar32 * *pfVar53;
            pfVar53 = pfVar53 + 1;
            pfVar32 = pfVar32 + 1;
          } while (lVar29 != 0);
        }
LAB_017557c0:
        if (bVar22) {
          if ((float)local_b8 != (float)iVar56) {
            if (local_178 == local_170) {
                    /* try { // try from 017559d8 to 017559e3 has its CatchHandler @ 01755d64 */
              FUN_006c160c(&local_180,&local_b8);
            }
            else {
              *local_178 = (int)(float)local_b8;
              local_178 = local_178 + 1;
            }
          }
        }
        else {
          local_178 = local_180;
        }
        if ((float)local_b8 == (float)iVar56) {
          bVar69 = 1;
          bVar65 = 1;
          uVar23 = uVar55;
        }
        else {
          uVar23 = uVar55 + 1;
          *(float *)((long)local_168 + uVar60 * 4) = (float)local_b8;
          lVar29 = (long)(int)(float)local_b8;
          local_22c = local_22c + 1;
          if (0.0 <= *(float *)(*local_1c0 + lVar29 * 4)) {
            if (param_5 != 0) {
              uVar25 = FUN_01910e40(param_5,"        Adding ",0xf);
              uVar25 = FUN_018f8e88(uVar25,(ulong)local_b8 & 0xffffffff);
              FUN_01910e40(uVar25," (upper bound) to the active constraint set.\n",0x2d);
              lVar29 = (long)(int)(float)local_b8;
            }
            lVar41 = param_2[3];
          }
          else {
            if (param_5 != 0) {
                    /* try { // try from 01755864 to 017558cb has its CatchHandler @ 01755d64 */
              uVar25 = FUN_01910e40(param_5,"        Adding ",0xf);
              uVar25 = FUN_018f8e88(uVar25,(ulong)local_b8 & 0xffffffff);
              FUN_01910e40(uVar25," (lower bound) to the active constraint set.\n",0x2d);
              lVar29 = (long)(int)(float)local_b8;
            }
            lVar41 = param_2[1];
          }
          *(undefined4 *)(*param_1 + lVar29 * 4) = *(undefined4 *)(lVar41 + lVar29 * 4);
joined_r0x017558ec:
          bVar69 = 1;
          bVar65 = 1;
        }
      }
      else {
        uVar23 = uVar55 - 1;
        if ((int)uVar55 < 1) {
          iVar24 = 0;
          if (0.0 < fVar102) goto LAB_01755694;
        }
        else {
          uVar37 = 0;
          uVar64 = 0;
          uVar66 = 0;
          uVar68 = 0;
          uVar71 = 0;
          iVar52 = 0;
          do {
            lVar29 = (long)*(int *)((long)local_168 + uVar37 * 4);
            lVar41 = lVar29 * 4;
            fVar80 = -local_198[lVar29];
            if (*(float *)(*param_1 + lVar41) != *(float *)(param_2[3] + lVar41)) {
              fVar80 = local_198[lVar29];
            }
            bVar22 = (float)CONCAT13(uVar71,CONCAT12(uVar68,CONCAT11(uVar66,uVar64))) <= fVar80;
            iVar24 = (int)uVar37;
            if (bVar22) {
              iVar24 = iVar52;
            }
            uVar37 = uVar37 + 1;
            uVar73 = SUB41(fVar80,0);
            uVar75 = (char)((uint)fVar80 >> 8);
            uVar76 = (char)((uint)fVar80 >> 0x10);
            uVar78 = (char)((uint)fVar80 >> 0x18);
            if (bVar22) {
              uVar73 = uVar64;
              uVar75 = uVar66;
              uVar76 = uVar68;
              uVar78 = uVar71;
            }
            uVar64 = uVar73;
            uVar66 = uVar75;
            uVar68 = uVar76;
            uVar71 = uVar78;
            iVar52 = iVar24;
          } while (uVar55 != uVar37);
          if ((float)CONCAT13(uVar78,CONCAT12(uVar76,CONCAT11(uVar75,uVar73))) < fVar102) {
LAB_01755694:
            lVar29 = (long)iVar24;
            piVar33 = local_180;
            if (local_180 == local_178) {
LAB_01755934:
              if (piVar33 != local_178) {
                bVar69 = 0;
                bVar65 = 0;
                local_23c = 3;
                uVar23 = uVar55;
                goto joined_r0x01755804;
              }
            }
            else {
              do {
                if (*piVar33 == *(int *)((long)local_168 + lVar29 * 4)) goto LAB_01755934;
                piVar33 = piVar33 + 1;
              } while (local_178 != piVar33);
            }
            if (param_5 != 0) {
              uVar25 = FUN_01910e40(param_5,"        Removing ",0x11);
              uVar25 = FUN_018f8e88(uVar25,*(undefined4 *)((long)local_168 + lVar29 * 4));
              FUN_01910e40(uVar25," from the active constraint set.\n",0x21);
            }
            if (iVar24 < (int)uVar23) {
              do {
                puVar31 = (undefined4 *)((long)local_168 + lVar29 * 4);
                lVar29 = lVar29 + 1;
                *puVar31 = puVar31[1];
              } while ((int)uVar23 != lVar29);
            }
            local_240 = local_240 + 1;
            local_178 = local_180;
            goto joined_r0x017558ec;
          }
        }
        if (param_5 != 0) {
                    /* try { // try from 01755908 to 01755987 has its CatchHandler @ 01755cb4 */
          FUN_01910e40(param_5,"Not pulling against any constraint!!\n",0x25);
        }
        bVar69 = 0;
        bVar65 = 0;
        local_23c = 1;
        uVar23 = uVar55;
      }
joined_r0x01755804:
      if (local_1c0 != (undefined1 (*) [16])0x0) {
        free(*(void **)(local_1c0[-1] + 8));
        bVar65 = bVar69;
      }
      if (local_198 != (float *)0x0) {
        free(*(void **)(local_198 + -2));
      }
      if (local_1b0 != 0) {
        free(*(void **)(local_1b0 + -8));
      }
    } while ((bool)(bVar65 & local_1ec < param_4));
  }
  if (param_6 != (uint *)0x0) {
    param_6[5] = (uint)fVar103;
    *param_6 = local_1ec;
    param_6[1] = uVar57;
    param_6[2] = local_240;
    param_6[3] = local_22c;
    param_6[4] = local_23c;
  }
  if (local_180 != (int *)0x0) {
    local_178 = local_180;
    free(local_180);
  }
  if (local_168 != (undefined8 *)0x0) {
    free((void *)local_168[-1]);
  }
  if (local_158 != 0) {
    free(*(void **)(local_158 + -8));
  }
  return;
}


// ==== 00e76f44  FUN_00e76f44  size=704

void FUN_00e76f44(long param_1,long param_2,long *param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  void *__s;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_80;
  float fStack_7c;
  float local_78;
  char *local_70;
  undefined8 local_68;
  char *local_60;
  char *pcStack_58;
  
  puVar4 = PTR_DAT_019a2220;
  if (((*PTR_DAT_019a2218 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_019a2218), iVar5 != 0)) {
                    /* try { // try from 00e77160 to 00e77167 has its CatchHandler @ 00e77224 */
    plVar6 = (long *)FUN_0068b3fc(0x78);
    local_70 = "arvr/projects/nimble/common/Utility/IK/PointDistanceConstraint.cpp";
    local_68 = CONCAT44(local_68._4_4_,0x2d);
    local_60 = "residual";
    pcStack_58 = 
    "virtual void nimble::Utility::PointDistanceConstraint<float>::residual(const IkPose<T> &, Eigen::Ref<VectorType>) const [T = float]"
    ;
                    /* try { // try from 00e77194 to 00e771a3 has its CatchHandler @ 00e77214 */
    FUN_01800c94(plVar6,"PointDistanceConstraint::residual",&local_70);
    puVar3 = PTR_DAT_019a1ca0;
    plVar6[8] = 0;
    plVar6[7] = 0;
    plVar6[10] = 0;
    plVar6[9] = 0;
    plVar6[0xc] = 0;
    plVar6[0xb] = 0;
    *plVar6 = (long)(puVar3 + 0x10);
    plVar6[0xd] = 0;
                    /* try { // try from 00e771c8 to 00e771cf has its CatchHandler @ 00e77204 */
    __s = (void *)FUN_0068b3fc(800);
    plVar6[0xb] = (long)__s;
    plVar6[0xd] = (long)__s + 800;
    memset(__s,0,800);
    plVar6[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar6 + 0xe) = 0;
    *(long **)puVar4 = plVar6;
    FUN_01921464(PTR_DAT_019a2218);
  }
  puVar3 = PTR___tls_init_019a1c90;
  uVar12 = *(undefined8 *)puVar4;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_70 = (char *)*plVar6;
    local_68 = uVar12;
    local_60 = (char *)FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_70 = (char *)*plVar6;
    local_68 = uVar12;
    local_60 = (char *)FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar6 = (long)&local_70;
  lVar7 = *(long *)(param_2 + 0x20);
  lVar9 = *(long *)(param_2 + 0x28) - lVar7;
  if ((lVar9 != -0x40) && ((lVar7 != 0 || (lVar9 == 0)))) {
    lVar8 = *(long *)(param_1 + 8);
    uVar1 = *(long *)(param_1 + 0x10) - lVar8;
    if (uVar1 != 0) {
      uVar10 = lVar8 - *(long *)(param_1 + 0x10);
      uVar11 = uVar1;
      if ((long)uVar1 < 0) {
        uVar11 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar11) {
        uVar11 = 1;
      }
      if ((long)uVar10 <= (long)uVar1) {
        uVar10 = uVar1;
      }
      uVar11 = uVar11 * (uVar10 >> 6);
      if (uVar11 < 2) {
        uVar11 = 1;
      }
      lVar13 = 0;
      lVar14 = 0x20;
      while( true ) {
                    /* try { // try from 00e77050 to 00e7705f has its CatchHandler @ 00e77240 */
        FUN_0171c6fc(&local_80,lVar8 + lVar14 + -0x20,lVar9 >> 6,lVar7);
                    /* try { // try from 00e77060 to 00e77073 has its CatchHandler @ 00e77244 */
        FUN_0171c6fc(&local_90,lVar8 + lVar14,lVar9 >> 6,lVar7);
        *(float *)(*param_3 + lVar13 * 4) =
             *(float *)(param_1 + 0x38) *
             (SQRT((local_80 - local_90) +
                   (local_80 - local_90) *
                   ((fStack_7c - fStack_8c) +
                   (fStack_7c - fStack_8c) * (local_78 - local_88) * (local_78 - local_88))) -
             *(float *)(*(long *)(param_1 + 0x20) + lVar13 * 4));
        if (uVar11 - 1 == lVar13) break;
        lVar8 = *(long *)(param_1 + 8);
        lVar13 = lVar13 + 1;
        lVar14 = lVar14 + 0x40;
      }
    }
    lVar7 = FUN_018f5418();
    lVar7 = lVar7 - (long)local_60;
                    /* try { // try from 00e770e4 to 00e770ef has its CatchHandler @ 00e7723c */
    FUN_00df3068(local_68,lVar7);
    if (local_70 == (char *)0x0) {
      pcVar2 = (char *)0x0;
    }
    else {
      FUN_0192a880(lVar7,*(long *)(local_70 + 8) + 0x48);
      pcVar2 = local_70;
    }
    if (puVar3 != (undefined *)0x0) {
      nimble::perf::Timer::_timer_stack::__tls_init();
    }
    plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    *plVar6 = (long)pcVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e772a8  FUN_00e772a8  size=1152

void FUN_00e772a8(long param_1,long param_2,long *param_3,long *param_4)

{
  long lVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  void *__s;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_e0;
  float fStack_dc;
  float local_d8;
  undefined8 local_d0;
  float local_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  char *local_a0;
  undefined8 local_98;
  char *local_90;
  char *pcStack_88;
  
  puVar3 = PTR_DAT_019a2230;
  if (((*PTR_DAT_019a2228 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_019a2228), iVar5 != 0)) {
                    /* try { // try from 00e77680 to 00e77687 has its CatchHandler @ 00e77748 */
    plVar6 = (long *)FUN_0068b3fc(0x78);
    local_a0 = "arvr/projects/nimble/common/Utility/IK/PointDistanceConstraint.cpp";
    local_98 = CONCAT44(local_98._4_4_,0x3e);
    local_90 = "jacobian";
    pcStack_88 = 
    "virtual void nimble::Utility::PointDistanceConstraint<float>::jacobian(const IkPose<T> &, const IkDPose<T> &, Eigen::Ref<MatrixType>) const [T = float]"
    ;
                    /* try { // try from 00e776b4 to 00e776c3 has its CatchHandler @ 00e77738 */
    FUN_01800c94(plVar6,"PointDistanceConstraint::jacobian",&local_a0);
    puVar4 = PTR_DAT_019a1ca0;
    plVar6[8] = 0;
    plVar6[7] = 0;
    plVar6[10] = 0;
    plVar6[9] = 0;
    plVar6[0xc] = 0;
    plVar6[0xb] = 0;
    *plVar6 = (long)(puVar4 + 0x10);
    plVar6[0xd] = 0;
                    /* try { // try from 00e776e8 to 00e776ef has its CatchHandler @ 00e77728 */
    __s = (void *)FUN_0068b3fc(800);
    plVar6[0xb] = (long)__s;
    plVar6[0xd] = (long)__s + 800;
    memset(__s,0,800);
    plVar6[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar6 + 0xe) = 0;
    *(long **)puVar3 = plVar6;
    FUN_01921464(PTR_DAT_019a2228);
  }
  uVar16 = *(undefined8 *)puVar3;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_a0 = (char *)*plVar6;
    local_98 = uVar16;
    local_90 = (char *)FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_a0 = (char *)*plVar6;
    local_98 = uVar16;
    local_90 = (char *)FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar6 = (long)&local_a0;
  lVar7 = *(long *)(param_2 + 0x20);
  lVar10 = *(long *)(param_2 + 0x28) - lVar7;
  if ((lVar10 != -0x40) && ((lVar7 != 0 || (lVar10 == 0)))) {
    lVar18 = *(long *)(param_1 + 8);
    uVar21 = *(long *)(param_1 + 0x10) - lVar18;
    if (uVar21 == 0) {
LAB_00e775e4:
      lVar7 = FUN_018f5418();
      lVar7 = lVar7 - (long)local_90;
                    /* try { // try from 00e775f0 to 00e775fb has its CatchHandler @ 00e77760 */
      FUN_00df3068(local_98,lVar7);
      puVar3 = PTR___tls_init_019a1c90;
      if (local_a0 == (char *)0x0) {
        pcVar2 = (char *)0x0;
      }
      else {
        FUN_0192a880(lVar7,*(long *)(local_a0 + 8) + 0x48);
        pcVar2 = local_a0;
      }
      if (puVar3 != (undefined *)0x0) {
        nimble::perf::Timer::_timer_stack::__tls_init();
      }
      plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      *plVar6 = (long)pcVar2;
      return;
    }
    uVar11 = lVar18 - *(long *)(param_1 + 0x10);
    uVar8 = uVar21;
    if ((long)uVar21 < 0) {
      uVar8 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar8) {
      uVar8 = 1;
    }
    if ((long)uVar11 <= (long)uVar21) {
      uVar11 = uVar21;
    }
    uVar8 = uVar8 * (uVar11 >> 6);
    uVar21 = 0;
    if (uVar8 < 2) {
      uVar8 = 1;
    }
    while( true ) {
      lVar1 = lVar18 + uVar21 * 0x40;
                    /* try { // try from 00e773c4 to 00e773d7 has its CatchHandler @ 00e77764 */
      FUN_0171c6fc(&local_b0,lVar1,lVar10 >> 6,lVar7);
                    /* try { // try from 00e773dc to 00e773ef has its CatchHandler @ 00e77768 */
      FUN_0171c6fc(&local_c0,lVar1 + 0x20,lVar10 >> 6,lVar7);
      lVar12 = param_3[3];
      lVar9 = param_3[4] - lVar12;
      if ((lVar9 == -8) || ((lVar12 == 0 && (lVar9 != 0)))) goto LAB_00e77660;
      lVar18 = lVar18 + uVar21 * 0x40;
      uVar17 = *(ulong *)(lVar12 + (ulong)*(byte *)(lVar18 + 0x19) * 8) |
               *(ulong *)(lVar12 + (ulong)*(byte *)(lVar18 + 0x18) * 8) |
               *(ulong *)(lVar12 + (ulong)*(byte *)(lVar18 + 0x1a) * 8);
      uVar19 = *(ulong *)(lVar12 + (ulong)*(byte *)(lVar18 + 0x39) * 8) |
               *(ulong *)(lVar12 + (ulong)*(byte *)(lVar18 + 0x38) * 8) |
               *(ulong *)(lVar12 + (ulong)*(byte *)(lVar18 + 0x3a) * 8);
      uVar11 = uVar19 | uVar17;
      if (uVar11 != 0) break;
LAB_00e775c4:
      uVar21 = uVar21 + 1;
      if (uVar21 == uVar8) goto LAB_00e775e4;
      lVar18 = *(long *)(param_1 + 8);
    }
    lVar18 = *param_3;
    lVar12 = param_3[1] - lVar18;
    if (lVar12 != -0x40) {
      fVar26 = fStack_ac - fStack_bc;
      fVar28 = local_a8 - local_b8;
      fVar24 = local_b0 - local_c0;
      uVar14 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
      uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
      uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
      uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
      uVar14 = uVar14 >> 0x20 | uVar14 << 0x20;
      fVar22 = *(float *)(param_1 + 0x38) /
               SQRT(fVar24 + fVar24 * (fVar26 + fVar26 * fVar28 * fVar28));
      do {
        uVar14 = LZCOUNT(uVar14);
        if ((lVar18 == 0) && (lVar12 != 0)) break;
        uVar15 = lVar9 >> 3;
        uVar13 = uVar15 * uVar14;
        uVar20 = (lVar12 >> 6) - uVar13;
        if ((ulong)(lVar12 >> 6) < uVar13) break;
        if (lVar9 == -8) {
          uVar15 = uVar20;
          if (uVar20 == 0xffffffffffffffff) break;
        }
        else if (uVar20 < uVar15) break;
        uVar20 = 1L << (uVar14 & 0x3f);
        lVar18 = lVar18 + uVar13 * 0x40;
        if ((uVar20 & uVar17) == 0) {
          local_d0 = 0;
          local_c8 = 0.0;
          if ((uVar20 & uVar19) != 0) goto LAB_00e77528;
LAB_00e77558:
          fVar23 = 0.0;
          fVar25 = 0.0;
          fVar27 = 0.0;
        }
        else {
                    /* try { // try from 00e7750c to 00e7751f has its CatchHandler @ 00e7776c */
          FUN_0171c6fc(&local_d0,lVar1,uVar15,lVar18);
          if ((uVar20 & uVar19) == 0) goto LAB_00e77558;
LAB_00e77528:
                    /* try { // try from 00e77528 to 00e7753b has its CatchHandler @ 00e77770 */
          FUN_0171c6fc(&local_e0,lVar1 + 0x20,uVar15,lVar18);
          fVar25 = fStack_dc;
          fVar27 = local_e0;
          fVar23 = local_d8;
        }
        uVar11 = uVar11 - 1 & uVar11;
        *(float *)(*param_4 + (uVar21 + param_4[3] * uVar14) * 4) =
             fVar24 * fVar22 +
             ((float)local_d0 - fVar27) *
             (fVar26 * fVar22 + (local_d0._4_4_ - fVar25) * fVar28 * fVar22 * (local_c8 - fVar23));
        if (uVar11 == 0) goto LAB_00e775c4;
        lVar18 = *param_3;
        uVar14 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar14 = uVar14 >> 0x20 | uVar14 << 0x20;
        lVar12 = param_3[1] - lVar18;
        lVar9 = param_3[4] - param_3[3];
        if (lVar12 == -0x40) break;
      } while( true );
    }
  }
LAB_00e77660:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e782c4  FUN_00e782c4  size=1564

void FUN_00e782c4(long param_1,long param_2,long *param_3,long *param_4)

{
  char *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  void *__s;
  long lVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  ulong uVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_a0;
  float fStack_9c;
  float local_98;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  char *pcStack_78;
  
  puVar3 = PTR_DAT_019a2260;
  if (((*PTR_DAT_019a2258 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_019a2258), iVar4 != 0)) {
                    /* try { // try from 00e7883c to 00e78843 has its CatchHandler @ 00e78900 */
    plVar5 = (long *)FUN_0068b3fc(0x78);
    local_90 = "arvr/projects/nimble/common/Utility/IK/RelativeDistanceConstraint.cpp";
    local_88 = CONCAT44(local_88._4_4_,0x49);
    local_80 = "jacobian";
    pcStack_78 = 
    "virtual void nimble::Utility::RelativeDistanceConstraint<float>::jacobian(const IkPose<T> &, const IkDPose<T> &, Eigen::Ref<MatrixType>) const [T = float]"
    ;
                    /* try { // try from 00e78870 to 00e7887f has its CatchHandler @ 00e788f0 */
    FUN_01800c94(plVar5,"RelativeDistanceConstraint::jacobian",&local_90);
    puVar2 = PTR_DAT_019a1ca0;
    plVar5[8] = 0;
    plVar5[7] = 0;
    plVar5[10] = 0;
    plVar5[9] = 0;
    plVar5[0xc] = 0;
    plVar5[0xb] = 0;
    *plVar5 = (long)(puVar2 + 0x10);
    plVar5[0xd] = 0;
                    /* try { // try from 00e788a4 to 00e788ab has its CatchHandler @ 00e788e0 */
    __s = (void *)FUN_0068b3fc(800);
    plVar5[0xb] = (long)__s;
    plVar5[0xd] = (long)__s + 800;
    memset(__s,0,800);
    plVar5[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar5 + 0xe) = 0;
    *(long **)puVar3 = plVar5;
    FUN_01921464(PTR_DAT_019a2258);
  }
  puVar2 = PTR___tls_init_019a1c90;
  uVar20 = *(undefined8 *)puVar3;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar5 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_90 = (char *)*plVar5;
    local_88 = uVar20;
    local_80 = (char *)FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar5 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_90 = (char *)*plVar5;
    local_88 = uVar20;
    local_80 = (char *)FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar5 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar5 = (long)&local_90;
  lVar6 = *(long *)(param_2 + 0x20);
  lVar7 = *(long *)(param_2 + 0x28) - lVar6;
  if ((lVar7 != -0x40) && ((lVar6 != 0 || (lVar7 == 0)))) {
                    /* try { // try from 00e78398 to 00e783ab has its CatchHandler @ 00e7891c */
    FUN_0171c6fc(&local_a0,param_1 + 0x40,lVar7 >> 6,lVar6);
    fVar26 = local_a0 - *(float *)(param_1 + 100);
    fVar25 = fStack_9c - *(float *)(param_1 + 0x68);
    fVar23 = local_98 - *(float *)(param_1 + 0x6c);
    fVar27 = fVar26 + fVar26 * (fVar25 + fVar25 * fVar23 * fVar23);
    if (0.0 < fVar27) {
      fVar27 = SQRT(fVar27);
      fVar26 = fVar26 / fVar27;
      fVar25 = fVar25 / fVar27;
      fVar23 = fVar23 / fVar27;
    }
    lVar10 = param_3[3];
    lVar8 = param_3[4] - lVar10;
    if ((lVar8 != -8) && ((fVar27 = *(float *)(param_1 + 0x70), lVar10 != 0 || (lVar8 == 0)))) {
      uVar21 = *(ulong *)(lVar10 + (ulong)*(byte *)(param_1 + 0x59) * 8) |
               *(ulong *)(lVar10 + (ulong)*(byte *)(param_1 + 0x58) * 8) |
               *(ulong *)(lVar10 + (ulong)*(byte *)(param_1 + 0x5a) * 8);
      if (uVar21 == 0) {
LAB_00e78614:
        lVar10 = *(long *)(param_1 + 8);
        if (*(long *)(param_1 + 0x10) != lVar10) {
          uVar21 = 0;
          do {
            lVar8 = lVar10 + uVar21 * 0x20;
                    /* try { // try from 00e78640 to 00e78653 has its CatchHandler @ 00e78920 */
            FUN_0171c6fc(&local_a0,lVar8,lVar7 >> 6,lVar6);
            fVar26 = local_a0 - *(float *)(param_1 + 100);
            fVar25 = fStack_9c - *(float *)(param_1 + 0x68);
            fVar23 = local_98 - *(float *)(param_1 + 0x6c);
            fVar27 = fVar26 + fVar26 * (fVar25 + fVar25 * fVar23 * fVar23);
            if (0.0 < fVar27) {
              fVar27 = SQRT(fVar27);
              fVar26 = fVar26 / fVar27;
              fVar25 = fVar25 / fVar27;
              fVar23 = fVar23 / fVar27;
            }
            lVar11 = param_3[3];
            lVar22 = param_3[4] - lVar11;
            if ((lVar22 == -8) ||
               ((fVar27 = *(float *)(param_1 + 0x70), lVar11 == 0 && (lVar22 != 0))))
            goto LAB_00e787a8;
            lVar10 = lVar10 + uVar21 * 0x20;
            uVar14 = *(ulong *)(lVar11 + (ulong)*(byte *)(lVar10 + 0x19) * 8) |
                     *(ulong *)(lVar11 + (ulong)*(byte *)(lVar10 + 0x18) * 8) |
                     *(ulong *)(lVar11 + (ulong)*(byte *)(lVar10 + 0x1a) * 8);
            if (uVar14 != 0) {
              lVar10 = *param_3;
              lVar11 = param_3[1] - lVar10;
              if (lVar11 == -0x40) goto LAB_00e787a8;
              uVar15 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
              uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
              uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
              uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
              uVar15 = uVar15 >> 0x20 | uVar15 << 0x20;
              while( true ) {
                if ((lVar10 == 0) && (lVar11 != 0)) goto LAB_00e787a8;
                uVar17 = lVar22 >> 3;
                uVar19 = uVar17 * LZCOUNT(uVar15);
                uVar12 = (lVar11 >> 6) - uVar19;
                if ((ulong)(lVar11 >> 6) < uVar19) goto LAB_00e787a8;
                if (lVar22 == -8) {
                  uVar17 = uVar12;
                  if (uVar12 == 0xffffffffffffffff) goto LAB_00e787a8;
                }
                else if (uVar12 < uVar17) goto LAB_00e787a8;
                    /* try { // try from 00e7873c to 00e78747 has its CatchHandler @ 00e78928 */
                FUN_0171c6fc(&local_a0,lVar8,uVar17,lVar10 + uVar19 * 0x40);
                lVar10 = (uVar21 + param_4[3] * LZCOUNT(uVar15)) * 4;
                uVar14 = uVar14 - 1 & uVar14;
                *(float *)(*param_4 + lVar10) =
                     *(float *)(*param_4 + lVar10) +
                     fVar26 * fVar27 +
                     local_a0 * (fVar25 * fVar27 + fStack_9c * fVar23 * fVar27 * local_98);
                if (uVar14 == 0) break;
                lVar10 = *param_3;
                uVar15 = (uVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar14 & 0x5555555555555555) << 1;
                uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
                uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
                uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
                uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
                uVar15 = uVar15 >> 0x20 | uVar15 << 0x20;
                lVar11 = param_3[1] - lVar10;
                lVar22 = param_3[4] - param_3[3];
                if (lVar11 == -0x40) goto LAB_00e787a8;
              }
            }
            lVar10 = *(long *)(param_1 + 8);
            uVar21 = uVar21 + 1;
          } while (uVar21 < (ulong)(*(long *)(param_1 + 0x10) - lVar10 >> 5));
        }
        lVar6 = FUN_018f5418();
        lVar6 = lVar6 - (long)local_80;
                    /* try { // try from 00e787b8 to 00e787c3 has its CatchHandler @ 00e78918 */
        FUN_00df3068(local_88,lVar6);
        if (local_90 == (char *)0x0) {
          pcVar1 = (char *)0x0;
        }
        else {
          FUN_0192a880(lVar6,*(long *)(local_90 + 8) + 0x48);
          pcVar1 = local_90;
        }
        if (puVar2 != (undefined *)0x0) {
          nimble::perf::Timer::_timer_stack::__tls_init();
        }
        plVar5 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
        *plVar5 = (long)pcVar1;
        return;
      }
      lVar10 = *param_3;
      lVar11 = param_3[1] - lVar10;
      if (lVar11 != -0x40) {
        uVar14 = (uVar21 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar21 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar14 = uVar14 >> 0x20 | uVar14 << 0x20;
        do {
          lVar22 = LZCOUNT(uVar14);
          if ((lVar10 == 0) && (lVar11 != 0)) break;
          uVar15 = lVar8 >> 3;
          uVar12 = uVar15 * lVar22;
          uVar14 = (lVar11 >> 6) - uVar12;
          if ((ulong)(lVar11 >> 6) < uVar12) break;
          if (lVar8 == -8) {
            uVar15 = uVar14;
            if (uVar14 == 0xffffffffffffffff) break;
          }
          else if (uVar14 < uVar15) break;
                    /* try { // try from 00e78490 to 00e7849b has its CatchHandler @ 00e78924 */
          FUN_0171c6fc(&local_a0,param_1 + 0x40,uVar15,lVar10 + uVar12 * 0x40);
          lVar8 = param_4[3];
          lVar10 = *param_4;
          uVar15 = param_4[1];
          uVar14 = lVar10 + lVar8 * lVar22 * 4;
          uVar12 = uVar15;
          if (((uVar14 & 3) == 0) &&
             (uVar12 = (ulong)-((uint)uVar14 >> 2) & 3, (long)uVar15 <= (long)uVar12)) {
            uVar12 = uVar15;
          }
          uVar17 = uVar15 - uVar12;
          uVar14 = uVar17 + 3;
          if (-1 < (long)uVar17) {
            uVar14 = uVar17;
          }
          fVar24 = -(fVar26 * fVar27 +
                    local_a0 * (fVar25 * fVar27 + fStack_9c * fVar23 * fVar27 * local_98));
          if (0 < (long)uVar12) {
            if (uVar12 < 8) {
              uVar18 = 0;
            }
            else {
              uVar18 = uVar12 & 0xfffffffffffffff8;
              puVar16 = (undefined8 *)(lVar10 + lVar22 * lVar8 * 4 + 0x10);
              uVar19 = uVar18;
              do {
                puVar16[-1] = CONCAT44(fVar24,fVar24);
                puVar16[-2] = CONCAT44(fVar24,fVar24);
                puVar16[1] = CONCAT44(fVar24,fVar24);
                *puVar16 = CONCAT44(fVar24,fVar24);
                uVar19 = uVar19 - 8;
                puVar16 = puVar16 + 4;
              } while (uVar19 != 0);
              if (uVar12 == uVar18) goto LAB_00e78550;
            }
            lVar11 = uVar12 - uVar18;
            pfVar9 = (float *)(lVar10 + (uVar18 + lVar22 * lVar8) * 4);
            do {
              lVar11 = lVar11 + -1;
              *pfVar9 = fVar24;
              pfVar9 = pfVar9 + 1;
            } while (lVar11 != 0);
          }
LAB_00e78550:
          lVar11 = (uVar14 & 0xfffffffffffffffc) + uVar12;
          if (3 < (long)uVar17) {
            puVar16 = (undefined8 *)(lVar10 + (uVar12 + lVar22 * lVar8) * 4);
            uVar19 = uVar12;
            do {
              uVar19 = uVar19 + 4;
              puVar16[1] = CONCAT44(fVar24,fVar24);
              *puVar16 = CONCAT44(fVar24,fVar24);
              puVar16 = puVar16 + 2;
            } while ((long)uVar19 < lVar11);
          }
          if (lVar11 < (long)uVar15) {
            uVar17 = (long)uVar17 % 4;
            if (7 < uVar17) {
              uVar19 = uVar17 & 0xfffffffffffffff8;
              lVar11 = lVar11 + uVar19;
              puVar16 = (undefined8 *)
                        (lVar10 + (uVar12 + lVar22 * lVar8 + (uVar14 & 0xfffffffffffffffc)) * 4 +
                        0x10);
              uVar14 = uVar19;
              do {
                puVar16[-1] = CONCAT44(fVar24,fVar24);
                puVar16[-2] = CONCAT44(fVar24,fVar24);
                puVar16[1] = CONCAT44(fVar24,fVar24);
                *puVar16 = CONCAT44(fVar24,fVar24);
                uVar14 = uVar14 - 8;
                puVar16 = puVar16 + 4;
              } while (uVar14 != 0);
              if (uVar17 == uVar19) goto LAB_00e785e4;
            }
            lVar13 = uVar15 - lVar11;
            pfVar9 = (float *)(lVar10 + (lVar11 + lVar22 * lVar8) * 4);
            do {
              lVar13 = lVar13 + -1;
              *pfVar9 = fVar24;
              pfVar9 = pfVar9 + 1;
            } while (lVar13 != 0);
          }
LAB_00e785e4:
          uVar21 = uVar21 - 1 & uVar21;
          if (uVar21 == 0) goto LAB_00e78614;
          lVar10 = *param_3;
          uVar14 = (uVar21 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar21 & 0x5555555555555555) << 1;
          uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
          uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
          uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
          uVar14 = uVar14 >> 0x20 | uVar14 << 0x20;
          lVar11 = param_3[1] - lVar10;
          lVar8 = param_3[4] - param_3[3];
        } while (lVar11 != -0x40);
      }
    }
  }
LAB_00e787a8:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00e0bfd4  FUN_00e0bfd4  size=2444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e0bfd4(long param_1,long *param_2,long param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined *puVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  void *pvVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  int *piVar21;
  int *piVar22;
  char *pcVar23;
  ulong uVar24;
  int *piVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined8 *local_2f0;
  undefined8 *local_2e8;
  undefined8 *local_2e0;
  void *local_2d8;
  void *local_2d0;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_288;
  undefined4 local_284;
  undefined4 uStack_280;
  undefined8 uStack_27c;
  void *local_270;
  void *pvStack_268;
  undefined8 local_260;
  void *local_258;
  void *local_250;
  undefined8 uStack_248;
  void *local_240;
  void *local_238;
  undefined8 local_230;
  void *pvStack_228;
  void *local_220;
  undefined8 uStack_218;
  long local_208;
  long *local_200;
  long local_1f8;
  char *local_1f0;
  char *pcStack_1e8;
  char *local_1e0;
  char *local_1d8;
  char *local_1d0;
  undefined8 uStack_1c8;
  undefined2 local_1c0;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a4;
  undefined8 uStack_19c;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long local_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  long local_98;
  long local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_58;
  
  lVar9 = tpidr_el0;
  local_58 = *(long *)(lVar9 + 0x28);
  if (((DAT_019cbfb0 & 1) == 0) && (iVar11 = FUN_0192134c(&DAT_019cbfb0), iVar11 != 0)) {
                    /* try { // try from 00e0c8b8 to 00e0c8bf has its CatchHandler @ 00e0c980 */
    plVar13 = (long *)FUN_0068b3fc(0x78);
    local_1f0 = "arvr/projects/nimble/common/MonoHandDetection/SelectiveCameraDetector.cpp";
    pcStack_1e8 = (char *)CONCAT44(pcStack_1e8._4_4_,0x58);
    local_1e0 = "detectHandBody";
    local_1d8 = 
    "virtual void nimble::MonoHandDetection::SelectiveCameraDetector::detectHandBody(const std::vector<nimble::core::ASpan2b> &, nimble::MonoHandDetection::HandBodyDetectionResult &)"
    ;
                    /* try { // try from 00e0c8ec to 00e0c8fb has its CatchHandler @ 00e0c970 */
    FUN_01800c94(plVar13,"detection.selectivedetector.detect",&local_1f0);
    puVar10 = PTR_DAT_019a1ca0;
    plVar13[8] = 0;
    plVar13[7] = 0;
    plVar13[10] = 0;
    plVar13[9] = 0;
    plVar13[0xc] = 0;
    plVar13[0xb] = 0;
    *plVar13 = (long)(puVar10 + 0x10);
    plVar13[0xd] = 0;
                    /* try { // try from 00e0c920 to 00e0c927 has its CatchHandler @ 00e0c960 */
    pvVar15 = (void *)FUN_0068b3fc(800);
    plVar13[0xb] = (long)pvVar15;
    plVar13[0xd] = (long)pvVar15 + 800;
    memset(pvVar15,0,800);
    DAT_019cbfa8 = plVar13;
    plVar13[0xc] = (long)pvVar15 + 800;
    *(undefined4 *)(plVar13 + 0xe) = 0;
    FUN_01921464(&DAT_019cbfb0);
  }
  plVar13 = DAT_019cbfa8;
  puVar10 = PTR___tls_init_019a1c90;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar12 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_208 = *plVar12;
    local_200 = plVar13;
    local_1f8 = FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar12 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_208 = *plVar12;
    local_200 = plVar13;
    local_1f8 = FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar13 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar13 = (long)&local_208;
  if ((param_2[1] - *param_2 >> 3) * -0x3333333333333333 - (long)*(int *)(param_1 + 0x214) == 0) {
                    /* try { // try from 00e0c0a8 to 00e0c0b3 has its CatchHandler @ 00e0c9b4 */
    FUN_00e08e94(*(undefined8 *)(param_1 + 0x200),param_2,param_3);
    goto LAB_00e0c80c;
  }
  local_1b0 = 0;
  local_120 = 0;
  local_1a8 = 0;
  local_1c0 = 0;
  local_140 = 0;
  local_118 = 0;
  local_c0 = 0;
  local_70 = 0;
  uStack_27c = 0;
  uStack_280 = 0;
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  local_284 = 0;
  uStack_290 = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2a8 = 0;
  uStack_2b0 = 0;
  pvStack_268 = (void *)0x0;
  local_270 = (void *)0x0;
  local_258 = (void *)0x0;
  local_260 = 0;
  uStack_248 = 0;
  local_250 = (void *)0x0;
  local_238 = (void *)0x0;
  local_240 = (void *)0x0;
  pvStack_228 = (void *)0x0;
  local_230 = 0;
  uStack_218 = 0;
  local_220 = (void *)0x0;
  pcStack_1e8 = (char *)0x0;
  local_1f0 = (char *)0x0;
  local_1d8 = (char *)0x0;
  local_1e0 = (char *)0x0;
  uStack_1c8 = 0;
  local_1d0 = (char *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_19c = _UNK_004137b8;
  local_1a4 = _DAT_004137b0;
  uStack_128 = _UNK_00415c78;
  local_130 = _DAT_00415c70;
  lStack_a8 = 0;
  local_b0 = 0;
  local_98 = 0;
  uStack_a0 = 0;
                    /* try { // try from 00e0c148 to 00e0c14f has its CatchHandler @ 00e0c99c */
  (**(code **)(**(long **)(param_1 + 0x200) + 0x40))(&local_2d8);
  local_2f0 = (undefined8 *)0x0;
  local_2e8 = (undefined8 *)0x0;
  local_2e0 = (undefined8 *)0x0;
  piVar25 = *(int **)(param_1 + 0x218);
  piVar21 = *(int **)(param_1 + 0x220);
  if (piVar25 != piVar21) {
    while( true ) {
      puVar17 = (undefined8 *)
                (*param_2 + (ulong)*(uint *)((long)local_2d8 + (long)*piVar25 * 4) * 0x28);
      if (local_2e8 == local_2e0) {
                    /* try { // try from 00e0c1b4 to 00e0c1bb has its CatchHandler @ 00e0c9c8 */
        FUN_007bb894(&local_2f0);
      }
      else {
        uVar29 = puVar17[1];
        uVar28 = *puVar17;
        uVar27 = puVar17[3];
        uVar26 = puVar17[2];
        local_2e8[4] = puVar17[4];
        local_2e8[1] = uVar29;
        *local_2e8 = uVar28;
        local_2e8[3] = uVar27;
        local_2e8[2] = uVar26;
        local_2e8 = local_2e8 + 5;
      }
      if (piVar21 + -1 == piVar25) break;
      piVar25 = piVar25 + 1;
    }
  }
  lVar16 = *(long *)(param_1 + 0x200);
  if ((lVar16 == 0) ||
     (lVar14 = FUN_019224f4(lVar16,PTR_DAT_019a1e08,PTR_DAT_019a1e10,0), lVar14 == 0)) {
                    /* try { // try from 00e0c36c to 00e0c3ab has its CatchHandler @ 00e0c9c0 */
    FUN_00e08e94(lVar16,&local_2f0,&local_2c0);
    lVar16 = *(long *)(param_1 + 0x200);
    FUN_00e0b18c(&local_1f0,(char **)(lVar16 + 0x70));
    if (&local_1f0 != (char **)(lVar16 + 0x70)) {
      FUN_00e0b2ac(&uStack_80,*(undefined8 *)(lVar16 + 0x1e0),*(undefined8 *)(lVar16 + 0x1e8));
    }
  }
  else {
    plVar13 = *(long **)(param_1 + 0x208);
    if (plVar13 != (long *)0x0) {
      FUN_0192a820(1,plVar13 + 1);
      lVar16 = FUN_0192a880(0xffffffffffffffff,plVar13 + 1);
      if (lVar16 == 0) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        FUN_01910a4c(plVar13);
      }
    }
    if (local_270 != (void *)0x0) {
      pvStack_268 = local_270;
      free(local_270);
    }
    local_270 = (void *)0x0;
    pvStack_268 = (void *)0x0;
    local_260 = 0;
    if (*(int *)(param_1 + 0x214) == 0) {
      iVar11 = 0;
    }
    else {
                    /* try { // try from 00e0c260 to 00e0c303 has its CatchHandler @ 00e0c998 */
      FUN_007c61d0(&local_270);
      iVar11 = *(int *)(param_1 + 0x214);
      if (iVar11 != 0) {
        lVar16 = 0;
        uVar20 = 0;
        do {
          lVar14 = uVar20 * 4;
          uVar20 = uVar20 + 1;
          puVar2 = (undefined4 *)
                   (*(long *)(param_3 + 0x50) +
                   (ulong)*(uint *)((long)local_2d8 +
                                   (long)*(int *)(*(long *)(param_1 + 0x218) + lVar14) * 4) * 0x10);
          puVar3 = (undefined4 *)((long)local_270 + lVar16);
          lVar16 = lVar16 + 0x10;
          *puVar3 = *puVar2;
          puVar3[1] = puVar2[1];
          puVar3[2] = puVar2[2];
          puVar3[3] = puVar2[3];
          iVar11 = *(int *)(param_1 + 0x214);
        } while (uVar20 < (ulong)(long)iVar11);
      }
    }
    if (local_258 != (void *)0x0) {
      local_250 = local_258;
      free(local_258);
      iVar11 = *(int *)(param_1 + 0x214);
    }
    local_258 = (void *)0x0;
    local_250 = (void *)0x0;
    uStack_248 = 0;
    if ((iVar11 != 0) && (FUN_007c61d0(&local_258,(long)iVar11), *(int *)(param_1 + 0x214) != 0)) {
      lVar16 = 0;
      uVar20 = 0;
      do {
        lVar14 = uVar20 * 4;
        uVar20 = uVar20 + 1;
        puVar2 = (undefined4 *)
                 (*(long *)(param_3 + 0x68) +
                 (ulong)*(uint *)((long)local_2d8 +
                                 (long)*(int *)(*(long *)(param_1 + 0x218) + lVar14) * 4) * 0x10);
        puVar3 = (undefined4 *)((long)local_258 + lVar16);
        lVar16 = lVar16 + 0x10;
        *puVar3 = *puVar2;
        puVar3[1] = puVar2[1];
        puVar3[2] = puVar2[2];
        puVar3[3] = puVar2[3];
      } while (uVar20 < (ulong)(long)*(int *)(param_1 + 0x214));
    }
  }
  plVar13 = (long *)(param_3 + 0x50);
  pvVar15 = (void *)*plVar13;
  if (pvVar15 != (void *)0x0) {
    *(void **)(param_3 + 0x58) = pvVar15;
    free(pvVar15);
    *plVar13 = 0;
    *(undefined8 *)(param_3 + 0x58) = 0;
    *(undefined8 *)(param_3 + 0x60) = 0;
  }
  *plVar13 = 0;
  *(undefined8 *)(param_3 + 0x58) = 0;
  *(undefined8 *)(param_3 + 0x60) = 0;
  if (param_2[1] - *param_2 != 0) {
                    /* try { // try from 00e0c3ec to 00e0c4a3 has its CatchHandler @ 00e0c9bc */
    FUN_007c61d0(plVar13,(param_2[1] - *param_2 >> 3) * -0x3333333333333333);
  }
  if (pvStack_268 != local_270) {
    lVar16 = 0;
    uVar20 = 0;
    do {
      puVar2 = (undefined4 *)((long)local_270 + lVar16);
      lVar14 = uVar20 * 4;
      uVar20 = uVar20 + 1;
      lVar16 = lVar16 + 0x10;
      puVar3 = (undefined4 *)
               (*plVar13 +
               (ulong)*(uint *)((long)local_2d8 +
                               (long)*(int *)(*(long *)(param_1 + 0x218) + lVar14) * 4) * 0x10);
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
    } while (uVar20 < (ulong)((long)pvStack_268 - (long)local_270 >> 4));
  }
  plVar13 = (long *)(param_3 + 0x68);
  pvVar15 = (void *)*plVar13;
  if (pvVar15 != (void *)0x0) {
    *(void **)(param_3 + 0x70) = pvVar15;
    free(pvVar15);
    *plVar13 = 0;
    *(undefined8 *)(param_3 + 0x70) = 0;
    *(undefined8 *)(param_3 + 0x78) = 0;
  }
  *plVar13 = 0;
  *(undefined8 *)(param_3 + 0x70) = 0;
  *(undefined8 *)(param_3 + 0x78) = 0;
  if (param_2[1] - *param_2 != 0) {
    FUN_007c61d0(plVar13,(param_2[1] - *param_2 >> 3) * -0x3333333333333333);
  }
  if (local_250 == local_258) {
    pvVar15 = local_250;
    if (pvStack_268 == local_270) goto LAB_00e0c51c;
LAB_00e0c538:
    lVar16 = 0;
    uVar20 = 0;
    do {
      uVar18 = (ulong)*(uint *)((long)local_2d8 +
                               (long)*(int *)(*(long *)(param_1 + 0x218) + uVar20 * 4) * 4);
      if (lStack_a8 != local_b0) {
        *(undefined4 *)(*(long *)(param_1 + 0x1b0) + uVar18 * 4) =
             *(undefined4 *)(local_b0 + uVar20 * 4);
      }
      if (pcStack_1e8 != local_1f0) {
        lVar14 = *(long *)(param_1 + 0x70);
        pcVar4 = local_1f0 + lVar16;
        uVar26 = *(undefined8 *)pcVar4;
        pcVar23 = (char *)(lVar14 + uVar18 * 0x28);
        *(undefined8 *)(pcVar23 + 8) = *(undefined8 *)(pcVar4 + 8);
        *(undefined8 *)pcVar23 = uVar26;
        if (pcVar4 != pcVar23) {
                    /* try { // try from 00e0c5c8 to 00e0c5cb has its CatchHandler @ 00e0c9d0 */
          FUN_006e18bc(lVar14 + uVar18 * 0x28 + 0x10,*(undefined8 *)(pcVar4 + 0x10),
                       *(undefined8 *)(pcVar4 + 0x18));
        }
      }
      uVar20 = uVar20 + 1;
      lVar16 = lVar16 + 0x28;
    } while (uVar20 < (ulong)((long)pvStack_268 - (long)local_270 >> 4));
    if (local_250 != local_258) {
LAB_00e0c5dc:
      lVar16 = 0;
      uVar20 = 0;
      do {
        uVar18 = (ulong)*(uint *)((long)local_2d8 +
                                 (long)*(int *)(*(long *)(param_1 + 0x218) + uVar20 * 4) * 4);
        if (local_90 != local_98) {
          *(undefined4 *)(*(long *)(param_1 + 0x1c8) + uVar18 * 4) =
               *(undefined4 *)(local_98 + uVar20 * 4);
        }
        if (local_1d0 != local_1d8) {
          lVar14 = *(long *)(param_1 + 0x88);
          pcVar4 = local_1d8 + lVar16;
          uVar26 = *(undefined8 *)pcVar4;
          pcVar23 = (char *)(lVar14 + uVar18 * 0x28);
          *(undefined8 *)(pcVar23 + 8) = *(undefined8 *)(pcVar4 + 8);
          *(undefined8 *)pcVar23 = uVar26;
          if (pcVar4 != pcVar23) {
                    /* try { // try from 00e0c66c to 00e0c66f has its CatchHandler @ 00e0c9cc */
            FUN_006e18bc(lVar14 + uVar18 * 0x28 + 0x10,*(undefined8 *)(pcVar4 + 0x10),
                         *(undefined8 *)(pcVar4 + 0x18));
          }
        }
        uVar20 = uVar20 + 1;
        lVar16 = lVar16 + 0x28;
      } while (uVar20 < (ulong)((long)local_250 - (long)local_258 >> 4));
    }
  }
  else {
    lVar16 = 0;
    uVar20 = 0;
    do {
      puVar2 = (undefined4 *)((long)local_258 + lVar16);
      lVar14 = uVar20 * 4;
      uVar20 = uVar20 + 1;
      lVar16 = lVar16 + 0x10;
      puVar3 = (undefined4 *)
               (*plVar13 +
               (ulong)*(uint *)((long)local_2d8 +
                               (long)*(int *)(*(long *)(param_1 + 0x218) + lVar14) * 4) * 0x10);
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
    } while (uVar20 < (ulong)((long)local_250 - (long)local_258 >> 4));
    pvVar15 = local_258;
    if (pvStack_268 != local_270) goto LAB_00e0c538;
LAB_00e0c51c:
    if (local_250 != pvVar15) goto LAB_00e0c5dc;
  }
  iVar11 = *(int *)(param_1 + 0x210);
  if (*(int *)(param_1 + 0x214) != iVar11) {
    piVar21 = *(int **)(param_1 + 0x220);
    piVar25 = *(int **)(param_1 + 0x218);
    uVar20 = (long)piVar21 - (long)piVar25;
    if (uVar20 != 0) {
      iVar19 = (int)(uVar20 >> 2);
      iVar5 = 0;
      if (iVar11 != 0) {
        iVar5 = (*piVar25 + iVar19) / iVar11;
      }
      piVar22 = piVar25 + 1;
      *piVar25 = (*piVar25 + iVar19) - iVar5 * iVar11;
      if (piVar22 != piVar21) {
        uVar20 = uVar20 - 8;
        piVar1 = (int *)(param_1 + 0x210);
        if ((0xb < uVar20) &&
           (((int *)(param_1 + 0x211U) <= piVar22 ||
            ((int *)((long)piVar25 + (uVar20 & 0xfffffffffffffffc) + 8) <= piVar1)))) {
          iVar11 = *piVar1;
          piVar25 = piVar25 + 3;
          uVar20 = (uVar20 >> 2) + 1;
          uVar24 = uVar20 & 0x7ffffffffffffffc;
          uVar18 = uVar24;
          do {
            uVar18 = uVar18 - 4;
            iVar30 = (int)*(undefined8 *)(piVar25 + -2) + iVar19;
            iVar31 = (int)((ulong)*(undefined8 *)(piVar25 + -2) >> 0x20) + iVar19;
            iVar32 = (int)*(undefined8 *)piVar25 + iVar19;
            iVar33 = (int)((ulong)*(undefined8 *)piVar25 >> 0x20) + iVar19;
            iVar5 = 0;
            if (iVar11 != 0) {
              iVar5 = iVar30 / iVar11;
            }
            iVar6 = 0;
            if (iVar11 != 0) {
              iVar6 = iVar32 / iVar11;
            }
            iVar7 = 0;
            if (iVar11 != 0) {
              iVar7 = iVar31 / iVar11;
            }
            iVar8 = 0;
            if (iVar11 != 0) {
              iVar8 = iVar33 / iVar11;
            }
            *(ulong *)(piVar25 + -2) = CONCAT44(iVar31 - iVar7 * iVar11,iVar30 - iVar5 * iVar11);
            *(ulong *)piVar25 = CONCAT44(iVar33 - iVar8 * iVar11,iVar32 - iVar6 * iVar11);
            piVar25 = piVar25 + 4;
          } while (uVar18 != 0);
          piVar22 = piVar22 + uVar24;
          if (uVar20 == uVar24) goto LAB_00e0c79c;
        }
        do {
          iVar11 = *piVar1;
          iVar5 = 0;
          if (iVar11 != 0) {
            iVar5 = (*piVar22 + iVar19) / iVar11;
          }
          piVar25 = piVar22 + 1;
          *piVar22 = (*piVar22 + iVar19) - iVar5 * iVar11;
          piVar22 = piVar25;
        } while (piVar21 != piVar25);
      }
    }
  }
LAB_00e0c79c:
  if (local_2f0 != (undefined8 *)0x0) {
    local_2e8 = local_2f0;
    free(local_2f0);
  }
  if (local_2d8 != (void *)0x0) {
    local_2d0 = local_2d8;
    free(local_2d8);
  }
  FUN_00dfc544(&local_1f0);
  if (pvStack_228 != (void *)0x0) {
    local_220 = pvStack_228;
    free(pvStack_228);
  }
  if (local_240 != (void *)0x0) {
    local_238 = local_240;
    free(local_240);
  }
  if (local_258 != (void *)0x0) {
    local_250 = local_258;
    free(local_258);
  }
  if (local_270 != (void *)0x0) {
    pvStack_268 = local_270;
    free(local_270);
  }
  FUN_006db6b8(&local_2c0);
LAB_00e0c80c:
  lVar16 = FUN_018f5418();
  lVar16 = lVar16 - local_1f8;
                    /* try { // try from 00e0c818 to 00e0c823 has its CatchHandler @ 00e0c9c4 */
  FUN_00df3068(local_200,lVar16);
  if (local_208 == 0) {
    lVar16 = 0;
  }
  else {
    FUN_0192a880(lVar16,*(long *)(local_208 + 8) + 0x48);
    lVar16 = local_208;
  }
  if (puVar10 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar13 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar13 = lVar16;
  if (*(long *)(lVar9 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00e79ad4  FUN_00e79ad4  size=1604

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e79ad4(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  int *piVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined *puVar9;
  int iVar10;
  long *plVar11;
  void *__s;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined *puVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 *local_1a8;
  long local_1a0;
  float local_194;
  undefined1 auStack_188 [40];
  char acStack_160 [8];
  float fStack_158;
  float local_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float local_144;
  float fStack_140;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  long local_108;
  undefined8 local_100;
  long local_f8;
  char *local_f0;
  undefined8 local_e8;
  char *pcStack_e0;
  char *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [8];
  char **local_b0;
  undefined1 **local_a8;
  undefined1 *puStack_a0;
  char **local_98;
  char *apcStack_90 [2];
  undefined1 *local_80 [2];
  
  puVar9 = PTR_DAT_019a2280;
  if (((*PTR_DAT_019a2278 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_019a2278), iVar10 != 0)) {
                    /* try { // try from 00e7a074 to 00e7a07b has its CatchHandler @ 00e7a138 */
    plVar11 = (long *)FUN_0068b3fc(0x78);
    local_f0 = "arvr/projects/nimble/common/Utility/IK/TemporalConstraints.cpp";
    local_e8 = CONCAT44(local_e8._4_4_,0x10a);
    pcStack_e0 = "jacobian";
    local_d8 = 
    "virtual void nimble::Utility::TemporalPoseConstraint<float>::jacobian(const IkPose<T> &, const IkDPose<T> &, Eigen::Ref<MatrixType>) const [T = float]"
    ;
                    /* try { // try from 00e7a0a8 to 00e7a0b7 has its CatchHandler @ 00e7a128 */
    FUN_01800c94(plVar11,"TemporalPoseConstraint::jacobian",&local_f0);
    puVar18 = PTR_DAT_019a1ca0;
    plVar11[8] = 0;
    plVar11[7] = 0;
    plVar11[10] = 0;
    plVar11[9] = 0;
    plVar11[0xc] = 0;
    plVar11[0xb] = 0;
    *plVar11 = (long)(puVar18 + 0x10);
    plVar11[0xd] = 0;
                    /* try { // try from 00e7a0dc to 00e7a0e3 has its CatchHandler @ 00e7a118 */
    __s = (void *)FUN_0068b3fc(800);
    plVar11[0xb] = (long)__s;
    plVar11[0xd] = (long)__s + 800;
    memset(__s,0,800);
    plVar11[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar11 + 0xe) = 0;
    *(long **)puVar9 = plVar11;
    FUN_01921464(PTR_DAT_019a2278);
  }
  puVar18 = PTR___tls_init_019a1c90;
  local_100 = *(undefined8 *)puVar9;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar11 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_108 = *plVar11;
    local_f8 = FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar11 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_108 = *plVar11;
    local_f8 = FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar11 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar11 = (long)&local_108;
  fVar19 = *(float *)(param_1 + 0x98);
  if (((1e-05 < ABS(fVar19)) || (1e-05 < ABS(*(float *)(param_1 + 0x9c)))) ||
     (1e-05 < ABS(*(float *)(param_1 + 0xa0)))) {
    uVar13 = *(ulong *)(param_1 + 8);
    lVar14 = param_3[3];
    uVar12 = *(ulong *)(lVar14 + (uVar13 & 0xffffffff) * 8);
    if (uVar12 != 0) {
      while( true ) {
        fVar20 = *(float *)(param_1 + 0x90);
        uVar6 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
        uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        lVar15 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
        pfVar1 = (float *)(*param_4 + param_4[3] * lVar15 * 4);
        lVar14 = *param_3 + (uVar13 + ((ulong)(param_3[4] - lVar14) >> 3) * lVar15) * 0x40;
        fVar21 = *(float *)(lVar14 + 0x30);
        fVar23 = *(float *)(lVar14 + 0x34);
        fVar22 = *(float *)(lVar14 + 0x38);
        *pfVar1 = fVar20 + fVar21 * fVar19 * *pfVar1;
        pfVar1[1] = fVar20 + fVar23 * *(float *)(param_1 + 0x9c) * pfVar1[1];
        pfVar1[2] = fVar20 + fVar22 * *(float *)(param_1 + 0xa0) * pfVar1[2];
        fVar19 = *(float *)(param_1 + 0x94);
        lVar14 = *param_4 + param_4[3] * lVar15 * 4;
        uVar12 = uVar12 - 1 & uVar12;
        *(float *)(lVar14 + 0xc) =
             fVar19 + fVar21 * *(float *)(param_1 + 0x98) * *(float *)(lVar14 + 0xc);
        *(float *)(lVar14 + 0x10) =
             fVar19 + fVar23 * *(float *)(param_1 + 0x9c) * *(float *)(lVar14 + 0x10);
        *(float *)(lVar14 + 0x14) =
             fVar19 + fVar22 * *(float *)(param_1 + 0xa0) * *(float *)(lVar14 + 0x14);
        if (uVar12 == 0) break;
        uVar13 = *(ulong *)(param_1 + 8);
        lVar14 = param_3[3];
        fVar19 = *(float *)(param_1 + 0x98);
      }
    }
    uVar12 = 6;
    fVar19 = *(float *)(param_1 + 0xa4);
    uVar7 = _DAT_00414dd0;
    pcVar8 = _UNK_00414dd8;
  }
  else {
    uVar12 = 0;
    fVar19 = *(float *)(param_1 + 0xa4);
    uVar7 = _DAT_00414dd0;
    pcVar8 = _UNK_00414dd8;
  }
  _DAT_00414dd0 = uVar7;
  _UNK_00414dd8 = pcVar8;
  if (fVar19 != 0.0) {
    uVar13 = *(ulong *)(param_3[3] + (ulong)*(uint *)(param_1 + 8) * 8);
    if (uVar13 != 0) {
      fVar20 = *(float *)(param_1 + 0x90);
      fVar21 = *(float *)(param_1 + 0x94);
      do {
        uVar6 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
        uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        lVar14 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
        puVar2 = (undefined4 *)
                 (*param_3 +
                 (*(long *)(param_1 + 8) + ((ulong)(param_3[4] - param_3[3]) >> 3) * lVar14) * 0x40)
        ;
        local_130 = *puVar2;
        local_12c = puVar2[1];
        local_128 = puVar2[2];
        local_124 = puVar2[4];
        local_120 = puVar2[5];
        local_11c = puVar2[6];
        local_118 = puVar2[8];
        local_114 = puVar2[9];
        local_110 = puVar2[10];
        local_1a8 = &local_130;
                    /* try { // try from 00e79db0 to 00e79e03 has its CatchHandler @ 00e7a154 */
        local_1a0 = param_1 + 0x28;
        local_194 = (fVar19 * fVar20) / 1.4142135;
        FUN_00e7a9e8(auStack_188,&local_1a8,&local_f0);
        local_80[0] = auStack_188;
        local_b0 = apcStack_90;
        local_a8 = local_80;
        local_98 = &local_f0;
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = 9;
        local_f0 = acStack_160;
        local_e8 = uVar7;
        pcStack_e0 = pcVar8;
        local_d8 = acStack_160;
        puStack_a0 = auStack_b8;
        apcStack_90[0] = acStack_160;
        FUN_00e7a6b4(&local_b0);
        fStack_14c = (float)auStack_188._20_8_;
        fStack_148 = SUB84(auStack_188._20_8_,4);
        local_154 = (float)auStack_188._12_8_;
        fStack_150 = SUB84(auStack_188._12_8_,4);
        local_144 = (float)auStack_188._28_8_;
        fStack_140 = SUB84(auStack_188._28_8_,4);
        puVar3 = (undefined8 *)(*param_4 + uVar12 * 4 + param_4[3] * lVar14 * 4);
        puVar3[1] = CONCAT44(local_154 + (float)((ulong)puVar3[1] >> 0x20),
                             fStack_158 + (float)puVar3[1]);
        *puVar3 = CONCAT44(acStack_160._4_4_ + (float)((ulong)*puVar3 >> 0x20),
                           acStack_160._0_4_ + (float)*puVar3);
        puVar3[3] = CONCAT44(local_144 + (float)((ulong)puVar3[3] >> 0x20),
                             fStack_148 + (float)puVar3[3]);
        puVar3[2] = CONCAT44(fStack_14c + (float)((ulong)puVar3[2] >> 0x20),
                             fStack_150 + (float)puVar3[2]);
        *(float *)(puVar3 + 4) = fStack_140 + *(float *)(puVar3 + 4);
        local_1a8 = &local_130;
                    /* try { // try from 00e79e68 to 00e79ebb has its CatchHandler @ 00e7a158 */
        local_1a0 = param_1 + 0x4c;
        local_194 = (fVar19 * fVar21) / 1.4142135;
        FUN_00e7a9e8(auStack_188,&local_1a8,&local_f0);
        local_80[0] = auStack_188;
        local_b0 = apcStack_90;
        local_a8 = local_80;
        local_98 = &local_f0;
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = 9;
        local_f0 = acStack_160;
        local_e8 = uVar7;
        pcStack_e0 = pcVar8;
        local_d8 = acStack_160;
        puStack_a0 = auStack_b8;
        apcStack_90[0] = acStack_160;
        FUN_00e7a6b4(&local_b0);
        fStack_14c = (float)auStack_188._20_8_;
        fStack_148 = SUB84(auStack_188._20_8_,4);
        local_154 = (float)auStack_188._12_8_;
        fStack_150 = SUB84(auStack_188._12_8_,4);
        local_144 = (float)auStack_188._28_8_;
        fStack_140 = SUB84(auStack_188._28_8_,4);
        puVar3 = (undefined8 *)(*param_4 + (uVar12 | 9) * 4 + param_4[3] * lVar14 * 4);
        uVar13 = uVar13 - 1 & uVar13;
        puVar3[1] = CONCAT44(local_154 + (float)((ulong)puVar3[1] >> 0x20),
                             fStack_158 + (float)puVar3[1]);
        *puVar3 = CONCAT44(acStack_160._4_4_ + (float)((ulong)*puVar3 >> 0x20),
                           acStack_160._0_4_ + (float)*puVar3);
        puVar3[3] = CONCAT44(local_144 + (float)((ulong)puVar3[3] >> 0x20),
                             fStack_148 + (float)puVar3[3]);
        puVar3[2] = CONCAT44(fStack_14c + (float)((ulong)puVar3[2] >> 0x20),
                             fStack_150 + (float)puVar3[2]);
        *(float *)(puVar3 + 4) = fStack_140 + *(float *)(puVar3 + 4);
      } while (uVar13 != 0);
    }
    uVar12 = uVar12 + 0x12;
    puVar18 = PTR___tls_init_019a1c90;
  }
  lVar14 = *(long *)(param_1 + 0xb0);
  if (lVar14 != 0) {
    piVar4 = (int *)param_3[6];
    piVar5 = (int *)param_3[7];
    if (((long)piVar5 - (long)piVar4 == -0xc) || ((piVar4 == (int *)0x0 && (piVar5 != (int *)0x0))))
    {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    for (; piVar4 != piVar5; piVar4 = piVar4 + 3) {
      lVar17 = (long)*piVar4 * 4;
      lVar15 = uVar12 + (long)*piVar4;
      lVar16 = (lVar15 + param_4[3] * (long)piVar4[2]) * 4;
      *(float *)(*param_4 + lVar16) =
           *(float *)(param_1 + 0x90) * *(float *)(*(long *)(param_1 + 0xa8) + lVar17) +
           (float)piVar4[2] * *(float *)(*param_4 + lVar16);
      lVar15 = (lVar15 + lVar14 + param_4[3] * (long)piVar4[1]) * 4;
      *(float *)(*param_4 + lVar15) =
           *(float *)(param_1 + 0x94) * *(float *)(*(long *)(param_1 + 0xa8) + lVar17) +
           (float)piVar4[2] * *(float *)(*param_4 + lVar15);
    }
  }
  lVar14 = FUN_018f5418();
  lVar14 = lVar14 - local_f8;
                    /* try { // try from 00e79fdc to 00e79fe7 has its CatchHandler @ 00e7a150 */
  FUN_00df3068(local_100,lVar14);
  if (local_108 == 0) {
    lVar14 = 0;
  }
  else {
    FUN_0192a880(lVar14,*(long *)(local_108 + 8) + 0x48);
    lVar14 = local_108;
  }
  if (puVar18 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar11 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar11 = lVar14;
  return;
}


// ==== 00fd5070  FUN_00fd5070  size=400

void FUN_00fd5070(long *param_1,ulong param_2)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auStack_38 [4];
  uint local_34;
  
  puVar1 = (ulong *)(param_1 + 0xe);
  uVar7 = *puVar1;
  uVar6 = (uint)uVar7;
  uVar3 = uVar6;
  if (((uVar7 & 0xfffffae0) != 0) ||
     (local_34 = uVar6, uVar3 = FUN_0192a4c0(uVar7 & 0xffffffff,uVar6 & 0xffffffdf | 0x80,puVar1),
     uVar3 != uVar6)) {
    local_34 = uVar3;
    FUN_006b83f0(puVar1,&local_34,0xe0,auStack_38);
  }
                    /* try { // try from 00fd50dc to 00fd50e3 has its CatchHandler @ 00fd520c */
  uVar5 = (**(code **)(*param_1 + 0x68))(param_1);
  param_1[0x27] = param_2;
  uVar9 = param_1[0x29];
  uVar7 = param_1[0x28];
  if (param_2 < (ulong)param_1[0x28]) {
    param_1[0x28] = param_2;
    uVar7 = param_2;
  }
  lVar8 = uVar9 - param_2;
  if (uVar9 < param_2 || lVar8 == 0) {
    if (((uVar5 == 0) && (uVar7 <= uVar9)) && (param_1[0x23] == param_1[0x24])) {
      lVar8 = 0;
      goto LAB_00fd516c;
    }
    param_2 = param_2 - uVar9;
    uVar2 = param_2;
    if (uVar5 <= param_2) {
      uVar2 = uVar5;
    }
    if (param_1[0x23] != param_1[0x24]) {
      uVar2 = param_2;
    }
    param_2 = uVar7 - uVar9;
    if (uVar7 <= uVar2 + uVar9) {
      param_2 = uVar2;
    }
                    /* try { // try from 00fd5154 to 00fd515f has its CatchHandler @ 00fd5204 */
    FUN_00fd5278(param_1,param_2);
    lVar8 = 0;
    param_2 = param_2 + uVar9;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0;
                    /* try { // try from 00fd5118 to 00fd5123 has its CatchHandler @ 00fd5208 */
    (**(code **)(*param_1 + 0x58))(param_1,lVar8);
  }
  param_1[0x29] = param_2;
LAB_00fd516c:
  uVar3 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 00fd51c0 to 00fd51cf has its CatchHandler @ 00fd5200 */
  if ((((uVar3 & 0xf) != 0) &&
      (((uVar3 & 0xf) != 0xc || (iVar4 = FUN_01609de8(puVar1,1,0xc), iVar4 < 1)))) &&
     (uVar7 = FUN_0192a8b0(0xf,puVar1), (uVar7 & 0xf) != 0)) {
                    /* try { // try from 00fd51ec to 00fd51fb has its CatchHandler @ 00fd5200 */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  FUN_00fd5664(param_1,lVar8);
  return;
}


// ==== 00fd5278  FUN_00fd5278  size=792

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fd5278(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  undefined8 local_b8;
  long local_b0;
  long *plStack_a8;
  long *local_a0;
  long lStack_98;
  long local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_d0 = (long *)0x0;
  local_c8 = (long *)0x0;
  local_c0 = (long *)0x0;
  if (param_2 != 0) {
    do {
                    /* try { // try from 00fd52e0 to 00fd52eb has its CatchHandler @ 00fd55ec */
      (**(code **)(*param_1 + 0x60))(&local_b0,param_1);
      if (local_c8 < local_c0) {
        *local_c8 = local_b0;
        local_c8[1] = (long)plStack_a8;
        local_c8 = local_c8 + 2;
      }
      else {
                    /* try { // try from 00fd52f8 to 00fd5303 has its CatchHandler @ 00fd5590 */
        FUN_0085513c(&local_d0,&local_b0);
        plVar11 = plStack_a8;
        if ((plStack_a8 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plStack_a8 + 1), lVar6 == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          FUN_01910a4c(plVar11);
        }
      }
      plVar14 = local_c8;
      plVar11 = _UNK_004138e8;
      lVar6 = _DAT_004138e0;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    if (local_d0 != local_c8) {
      plVar10 = local_d0;
      do {
        lVar1 = *plVar10;
        lVar2 = plVar10[1];
        plVar13 = (long *)param_1[5];
        if (lVar2 != 0) {
          FUN_0192a820(1,lVar2 + 8);
        }
        local_80 = FUN_00fd72ec;
        local_78 = FUN_00fd73c0;
        plStack_a8 = plVar11;
        local_b0 = lVar6;
                    /* try { // try from 00fd5398 to 00fd53a7 has its CatchHandler @ 00fd55cc */
        local_a0 = param_1;
        lStack_98 = lVar1;
        local_90 = lVar2;
        (**(code **)(*plVar13 + 0x10))(&local_b8,plVar13,&local_b0);
        if (*(long *)(*plVar10 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_019216a8();
        }
        *(undefined8 *)(*plVar10 + 0x10) = local_b8;
        local_b8 = 0;
        FUN_0191449c(&local_b8);
        if (local_78 != (code *)0x0) {
          (*local_78)(1,&local_b0,0);
        }
        plVar13 = (long *)param_1[10];
        if (param_1[0xb] - (long)plVar13 != 0) {
          uVar8 = param_1[0xb] - (long)plVar13 >> 4;
          plVar7 = plVar13;
          do {
            uVar9 = uVar8 >> 1;
            plVar13 = plVar7 + uVar9 * 2 + 2;
            uVar8 = uVar8 + ~uVar9;
            if (*(ulong *)(*plVar10 + 8) <= *(ulong *)(plVar7[uVar9 * 2] + 8)) {
              plVar13 = plVar7;
              uVar8 = uVar9;
            }
            plVar7 = plVar13;
          } while (uVar8 != 0);
        }
                    /* try { // try from 00fd5420 to 00fd542b has its CatchHandler @ 00fd55c8 */
        FUN_00fd6878(param_1 + 10,plVar13,plVar10);
        plVar5 = local_c8;
        plVar7 = _UNK_0040ebb8;
        lVar1 = _DAT_0040ebb0;
        plVar10 = plVar10 + 2;
        plVar13 = local_d0;
      } while (plVar10 != plVar14);
      for (; plVar13 != plVar5; plVar13 = plVar13 + 2) {
        local_b0 = lVar1;
        plStack_a8 = plVar7;
        if ((int)*(undefined8 *)(*plVar13 + 0x28) != 1) {
          local_b8 = 0x7fffffffffffffff;
          FUN_00fd3948((undefined8 *)(*plVar13 + 0x28),&local_b8,&local_b0);
        }
      }
    }
  }
  puVar12 = (undefined8 *)param_1[0x23];
  puVar3 = (undefined8 *)param_1[0x24];
  if ((puVar12 != puVar3) && (local_d0 != local_c8)) {
    plVar11 = local_d0;
    plVar14 = local_c8;
    if (local_d0 == local_c8) goto LAB_00fd54d4;
    do {
      do {
                    /* try { // try from 00fd54c4 to 00fd54c7 has its CatchHandler @ 00fd55f0 */
        (*(code *)**(undefined8 **)*puVar12)((undefined8 *)*puVar12,*plVar11);
        plVar11 = plVar11 + 2;
      } while (plVar14 != plVar11);
LAB_00fd54d4:
      do {
        puVar12 = puVar12 + 2;
        if (puVar12 == puVar3) goto LAB_00fd54f4;
        plVar11 = local_d0;
        plVar14 = local_c8;
      } while (local_d0 == local_c8);
    } while( true );
  }
LAB_00fd54f4:
  plVar14 = local_d0;
  plVar11 = local_c8;
  if (local_d0 != (long *)0x0) {
    while (plVar11 != plVar14) {
      plVar10 = (long *)plVar11[-1];
      plVar11 = plVar11 + -2;
      if ((plVar10 != (long *)0x0) &&
         (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar6 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        FUN_01910a4c(plVar10);
      }
    }
    local_c8 = plVar14;
    free(local_d0);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fd6878  FUN_00fd6878  size=900

undefined8 * FUN_00fd6878(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  long *local_58;
  
  lVar7 = *param_1;
  puVar11 = (undefined8 *)param_1[1];
  uVar8 = (long)param_2 - lVar7;
  lVar15 = (long)uVar8 >> 4;
  if (puVar11 < (undefined8 *)param_1[2]) {
    puVar13 = param_2;
    if (param_2 == puVar11) {
      *param_2 = *param_3;
      lVar16 = param_3[1];
      *(long *)(lVar7 + lVar15 * 0x10 + 8) = lVar16;
      if (lVar16 != 0) {
        FUN_0192a820(1,lVar16 + 8);
      }
      param_1[1] = (long)(param_2 + 2);
    }
    else {
      uVar10 = (long)puVar11 + (-0x10 - (long)param_2);
      puVar9 = puVar11;
      for (puVar12 = puVar11 + -2; puVar12 < puVar11; puVar12 = puVar12 + 2) {
        *puVar9 = *puVar12;
        puVar9[1] = puVar12[1];
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar9 = puVar9 + 2;
      }
      param_1[1] = (long)puVar9;
      if (uVar10 != 0) {
        uVar2 = uVar10;
        if ((long)uVar10 < 0) {
          uVar2 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar2) {
          uVar2 = 1;
        }
        uVar3 = uVar8;
        if ((long)uVar8 < 0) {
          uVar3 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar3) {
          uVar3 = 1;
        }
        uVar1 = lVar7 - (long)param_2;
        if (lVar7 - (long)param_2 <= (long)uVar8) {
          uVar1 = uVar8;
        }
        puVar9 = puVar11 + -1;
        uVar8 = ((lVar7 + uVar3 * (uVar1 >> 4) * 0x10) - (long)puVar11) + 0x10;
        if ((long)uVar10 <= (long)uVar8) {
          uVar10 = uVar8;
        }
        lVar16 = uVar2 * (uVar10 >> 4) * 0x10;
        do {
          uVar4 = *(undefined8 *)((long)param_2 + lVar16 + -0x10);
          uVar5 = *(undefined8 *)((long)param_2 + lVar16 + -8);
          *(undefined8 *)((long)param_2 + lVar16 + -0x10) = 0;
          *(undefined8 *)((long)param_2 + lVar16 + -8) = 0;
          plVar14 = (long *)*puVar9;
          puVar9[-1] = uVar4;
          *puVar9 = uVar5;
          if ((plVar14 != (long *)0x0) &&
             (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar6 == 0)) {
            (**(code **)(*plVar14 + 0x10))(plVar14);
            FUN_01910a4c(plVar14);
          }
          lVar16 = lVar16 + -0x10;
          puVar9 = puVar9 + -2;
        } while (lVar16 != 0);
      }
      puVar11 = param_3;
      if ((param_2 <= param_3) && (puVar11 = param_3 + 2, (undefined8 *)param_1[1] <= param_3)) {
        puVar11 = param_3;
      }
      uVar4 = *puVar11;
      lVar16 = puVar11[1];
      if (lVar16 != 0) {
        FUN_0192a820(1,lVar16 + 8);
      }
      *param_2 = uVar4;
      lVar7 = lVar7 + lVar15 * 0x10;
      plVar14 = *(long **)(lVar7 + 8);
      *(long *)(lVar7 + 8) = lVar16;
      if ((plVar14 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), lVar7 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_01910a4c(plVar14);
      }
    }
  }
  else {
    uVar8 = ((long)puVar11 - lVar7 >> 4) + 1;
    if (uVar8 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar7 = param_1[2] - lVar7;
    uVar10 = lVar7 >> 3;
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    local_58 = param_1 + 2;
    if (0x7fffffffffffffe < (ulong)(lVar7 >> 4)) {
      uVar8 = 0xfffffffffffffff;
    }
    if (uVar8 == 0) {
      local_78 = (undefined8 *)0x0;
    }
    else {
      if (uVar8 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_78 = (undefined8 *)FUN_0068b3fc(uVar8 << 4);
    }
    local_70 = local_78 + lVar15 * 2;
    local_60 = local_78 + uVar8 * 2;
                    /* try { // try from 00fd6aac to 00fd6ab7 has its CatchHandler @ 00fd6bfc */
    local_68 = local_70;
    FUN_00fd6c68(&local_78,param_3);
    puVar13 = local_70;
    puVar9 = (undefined8 *)*param_1;
    puVar11 = param_2;
    if (puVar9 != param_2) {
      do {
        puVar12 = puVar11 + -2;
        local_70[-2] = *puVar12;
        local_70[-1] = puVar11[-1];
        *puVar12 = 0;
        puVar11[-1] = 0;
        local_70 = local_70 + -2;
        puVar11 = puVar12;
      } while (puVar9 != puVar12);
    }
    puVar11 = (undefined8 *)param_1[1];
    if (puVar11 != param_2) {
      do {
        *local_68 = *param_2;
        local_68[1] = param_2[1];
        puVar9 = param_2 + 2;
        *param_2 = 0;
        param_2[1] = 0;
        local_68 = local_68 + 2;
        param_2 = puVar9;
      } while (puVar9 != puVar11);
      param_2 = (undefined8 *)param_1[1];
    }
    puVar9 = (undefined8 *)*param_1;
    *param_1 = (long)local_70;
    param_1[1] = (long)local_68;
    lVar7 = param_1[2];
    param_1[2] = (long)local_60;
    local_78 = puVar9;
    local_70 = puVar9;
    local_60 = (undefined8 *)lVar7;
    puVar11 = param_2;
    while (puVar11 != puVar9) {
      local_68 = puVar11 + -2;
      plVar14 = (long *)puVar11[-1];
      param_2 = local_78;
      puVar11 = local_68;
      if ((plVar14 != (long *)0x0) &&
         (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar14 + 1), param_2 = local_78,
         puVar11 = local_68, lVar7 == 0)) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_01910a4c(plVar14);
        param_2 = local_78;
        puVar11 = local_68;
      }
    }
    if (param_2 != (undefined8 *)0x0) {
      local_68 = puVar11;
      free(param_2);
    }
  }
  return puVar13;
}


// ==== 00fd6c68  FUN_00fd6c68  size=500

void FUN_00fd6c68(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  puVar11 = (undefined8 *)param_1[2];
  if (puVar11 != (undefined8 *)param_1[3]) goto LAB_00fd6dcc;
  puVar10 = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
  if (puVar10 <= puVar8 && (long)puVar8 - (long)puVar10 != 0) {
    lVar5 = (long)puVar8 - (long)puVar10 >> 4;
    lVar6 = lVar5 + 2;
    if (-1 < lVar5 + 1) {
      lVar6 = lVar5 + 1;
    }
    lVar6 = lVar6 >> 1;
    if (puVar8 == puVar11) {
      puVar8 = puVar8 + lVar6 * -2;
    }
    else {
      do {
        uVar3 = *puVar8;
        uVar4 = puVar8[1];
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar10 = puVar8 + lVar6 * -2;
        plVar9 = (long *)puVar10[1];
        *puVar10 = uVar3;
        puVar10[1] = uVar4;
        if ((plVar9 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar5 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
        puVar8 = puVar8 + 2;
      } while (puVar11 != puVar8);
      puVar11 = (undefined8 *)param_1[1];
      puVar8 = puVar8 + lVar6 * -2;
    }
    param_1[1] = (long)(puVar11 + lVar6 * -2);
    param_1[2] = (long)puVar8;
    goto LAB_00fd6dcc;
  }
  uVar7 = (long)puVar11 - (long)puVar10 >> 3;
  if ((long)puVar11 - (long)puVar10 == 0) {
    uVar7 = 1;
  }
  if (uVar7 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
  }
  lVar5 = FUN_0068b3fc(uVar7 * 0x10);
  puVar1 = (undefined8 *)(lVar5 + (uVar7 & 0x3ffffffffffffffc) * 4);
  lVar6 = lVar5 + uVar7 * 0x10;
  if ((long)puVar11 - (long)puVar8 == 0) {
    *param_1 = lVar5;
    param_1[1] = (long)puVar1;
    param_1[2] = (long)puVar1;
    param_1[3] = lVar6;
    if (puVar11 != puVar8) goto LAB_00fd6e18;
  }
  else {
    puVar2 = (undefined8 *)((long)puVar1 + ((long)puVar11 - (long)puVar8));
    puVar11 = puVar1;
    do {
      *puVar11 = *puVar8;
      puVar11[1] = puVar8[1];
      puVar11 = puVar11 + 2;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8 = puVar8 + 2;
    } while (puVar11 != puVar2);
    puVar10 = (undefined8 *)*param_1;
    puVar8 = (undefined8 *)param_1[1];
    puVar11 = (undefined8 *)param_1[2];
    *param_1 = lVar5;
    param_1[1] = (long)puVar1;
    param_1[2] = (long)puVar2;
    param_1[3] = lVar6;
    if (puVar11 != puVar8) {
LAB_00fd6e18:
      do {
        plVar9 = (long *)puVar11[-1];
        puVar11 = puVar11 + -2;
        if ((plVar9 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar6 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_01910a4c(plVar9);
        }
      } while (puVar8 != puVar11);
    }
  }
  if (puVar10 != (undefined8 *)0x0) {
    free(puVar10);
  }
LAB_00fd6dcc:
  puVar11 = (undefined8 *)param_1[2];
  *puVar11 = *param_2;
  lVar6 = param_2[1];
  puVar11[1] = lVar6;
  if (lVar6 != 0) {
    FUN_0192a820(1,lVar6 + 8);
  }
  param_1[2] = param_1[2] + 0x10;
  return;
}


// ==== 00fd73c0  FUN_00fd73c0  size=124

undefined8 FUN_00fd73c0(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  
  if (param_1 == 1) {
    plVar2 = (long *)param_2[4];
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    uVar3 = *param_2;
    param_3[1] = param_2[1];
    *param_3 = uVar3;
    param_3[2] = param_2[2];
    param_3[3] = param_2[3];
    param_3[4] = param_2[4];
    param_2[3] = 0;
    param_2[4] = 0;
  }
  return 0;
}


// ==== 00df9008  FUN_00df9008  size=2340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00df9008(long param_1,long *param_2,long *param_3)

{
  long lVar1;
  char *pcVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *__ptr;
  void *pvVar8;
  long extraout_x1;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  char *local_c0;
  long local_b8;
  char *local_b0;
  char *pcStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  long local_90;
  long local_88;
  long *local_80;
  long local_78;
  
  if (((DAT_019cbc00 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019cbc00), iVar5 != 0)) {
                    /* try { // try from 00df9880 to 00df988b has its CatchHandler @ 00df994c */
    plVar7 = (long *)FUN_0068b3fc(0x78);
    local_c0 = "arvr/projects/nimble/common/MonoHandLandmark/TwoHandLandmarkCNN.cpp";
    local_b8 = CONCAT44(local_b8._4_4_,0x51);
    local_b0 = "postProcessNetworkOutputs";
    pcStack_a8 = 
    "virtual void nimble::MonoHandLandmark::TwoHandLandmarkCNN::postProcessNetworkOutputs(std::vector<std::array<LandmarkPrediction, N_LANDMARKS>> &, std::shared_ptr<LandmarkDebug> &)"
    ;
                    /* try { // try from 00df98b8 to 00df98c7 has its CatchHandler @ 00df993c */
    FUN_01800c94(plVar7,"jlp_postprocessing",&local_c0);
    puVar3 = PTR_DAT_019a1ca0;
    plVar7[8] = 0;
    plVar7[7] = 0;
    plVar7[10] = 0;
    plVar7[9] = 0;
    plVar7[0xc] = 0;
    plVar7[0xb] = 0;
    *plVar7 = (long)(puVar3 + 0x10);
    plVar7[0xd] = 0;
                    /* try { // try from 00df98ec to 00df98f3 has its CatchHandler @ 00df992c */
    pvVar8 = (void *)FUN_0068b3fc(800);
    plVar7[0xb] = (long)pvVar8;
    plVar7[0xd] = (long)pvVar8 + 800;
    memset(pvVar8,0,800);
    DAT_019cbbf8 = plVar7;
    plVar7[0xc] = (long)pvVar8 + 800;
    *(undefined4 *)(plVar7 + 0xe) = 0;
    FUN_01921464(&DAT_019cbc00);
  }
  plVar7 = DAT_019cbbf8;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_88 = *plVar6;
    local_80 = plVar7;
    local_78 = FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar6 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_88 = *plVar6;
    local_80 = plVar7;
    local_78 = FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar7 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar7 = (long)&local_88;
  lVar13 = param_2[1];
  lVar17 = *(long *)(param_1 + 0x98);
  lVar1 = *(long *)(param_1 + 0xa0);
  uVar16 = lVar1 - lVar17;
  lVar11 = lVar13 - *param_2 >> 3;
  uVar10 = (long)uVar16 >> 2;
  bVar4 = uVar10 < (ulong)(lVar11 * -0x7027027027027027);
  lVar11 = uVar10 + lVar11 * 0x7027027027027027;
  if (bVar4 || lVar11 == 0) {
    if (bVar4) {
      lVar14 = *param_2 + uVar10 * 0x348;
      while (lVar13 != lVar14) {
        lVar13 = lVar13 + -0x348;
        FUN_006db554(lVar13,lVar11);
        lVar11 = extraout_x1;
      }
      param_2[1] = lVar14;
    }
  }
  else {
                    /* try { // try from 00df90e8 to 00df90ef has its CatchHandler @ 00df9964 */
    FUN_00def934(param_2);
  }
                    /* try { // try from 00df9120 to 00df9127 has its CatchHandler @ 00df996c */
  __ptr = (undefined8 *)FUN_0068b3fc(0x690);
  uVar20 = DAT_004190d0;
  uVar19 = _UNK_0040f4d8;
  uVar21 = _DAT_0040f4d0;
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[5] = 0;
  __ptr[4] = 0;
  __ptr[7] = 0;
  __ptr[6] = 0;
  __ptr[10] = 0;
  __ptr[9] = 0;
  __ptr[0xc] = 0;
  __ptr[0xb] = 0;
  __ptr[0xf] = 0;
  __ptr[0xe] = 0;
  __ptr[0x11] = 0;
  __ptr[0x10] = 0;
  __ptr[0x14] = 0;
  __ptr[0x13] = 0;
  __ptr[0x16] = 0;
  __ptr[0x15] = 0;
  __ptr[0x19] = 0;
  __ptr[0x18] = 0;
  __ptr[0x1b] = 0;
  __ptr[0x1a] = 0;
  __ptr[0x20] = 0;
  __ptr[0x1f] = 0;
  __ptr[0x1e] = 0;
  __ptr[0x1d] = 0;
  __ptr[0x23] = 0;
  __ptr[0x22] = 0;
  __ptr[0x25] = 0;
  __ptr[0x24] = 0;
  __ptr[3] = uVar20;
  __ptr[8] = uVar20;
  __ptr[0xd] = uVar20;
  __ptr[0x12] = uVar20;
  __ptr[0x17] = uVar20;
  __ptr[0x1c] = uVar20;
  __ptr[0x21] = uVar20;
  __ptr[0x26] = uVar20;
  __ptr[0x28] = 0;
  __ptr[0x27] = 0;
  __ptr[0x2a] = 0;
  __ptr[0x29] = 0;
  __ptr[0x2b] = uVar20;
  __ptr[0x2d] = 0;
  __ptr[0x2c] = 0;
  __ptr[0x2f] = 0;
  __ptr[0x2e] = 0;
  __ptr[0x30] = uVar20;
  __ptr[0x32] = 0;
  __ptr[0x31] = 0;
  __ptr[0x34] = 0;
  __ptr[0x33] = 0;
  __ptr[0x35] = uVar20;
  __ptr[0x37] = 0;
  __ptr[0x36] = 0;
  __ptr[0x39] = 0;
  __ptr[0x38] = 0;
  __ptr[0x3a] = uVar20;
  __ptr[0x3c] = 0;
  __ptr[0x3b] = 0;
  __ptr[0x3e] = 0;
  __ptr[0x3d] = 0;
  __ptr[0x3f] = uVar20;
  __ptr[0x41] = 0;
  __ptr[0x40] = 0;
  __ptr[0x43] = 0;
  __ptr[0x42] = 0;
  __ptr[0x44] = uVar20;
  __ptr[0x46] = 0;
  __ptr[0x45] = 0;
  __ptr[0x48] = 0;
  __ptr[0x47] = 0;
  __ptr[0x49] = uVar20;
  __ptr[0x4b] = 0;
  __ptr[0x4a] = 0;
  __ptr[0x4d] = 0;
  __ptr[0x4c] = 0;
  __ptr[0x4e] = uVar20;
  __ptr[0x50] = 0;
  __ptr[0x4f] = 0;
  __ptr[0x52] = 0;
  __ptr[0x51] = 0;
  __ptr[0x53] = uVar20;
  __ptr[0x55] = 0;
  __ptr[0x54] = 0;
  __ptr[0x57] = 0;
  __ptr[0x56] = 0;
  __ptr[0x58] = uVar20;
  __ptr[0x5a] = 0;
  __ptr[0x59] = 0;
  __ptr[0x5c] = 0;
  __ptr[0x5b] = 0;
  __ptr[0x5d] = uVar20;
  __ptr[0x5f] = 0;
  __ptr[0x5e] = 0;
  __ptr[0x61] = 0;
  __ptr[0x60] = 0;
  __ptr[0x62] = uVar20;
  __ptr[100] = 0;
  __ptr[99] = 0;
  __ptr[0x66] = 0;
  __ptr[0x65] = 0;
  __ptr[0x67] = uVar20;
  __ptr[0x69] = 0;
  __ptr[0x68] = 0;
  __ptr[0x6b] = 0;
  __ptr[0x6a] = 0;
  __ptr[0x6c] = uVar20;
  __ptr[0x6e] = 0;
  __ptr[0x6d] = 0;
  __ptr[0x70] = 0;
  __ptr[0x6f] = 0;
  __ptr[0x71] = uVar20;
  __ptr[0x73] = 0;
  __ptr[0x72] = 0;
  __ptr[0x75] = 0;
  __ptr[0x74] = 0;
  __ptr[0x76] = uVar20;
  __ptr[0x78] = 0;
  __ptr[0x77] = 0;
  __ptr[0x7a] = 0;
  __ptr[0x79] = 0;
  __ptr[0x7b] = uVar20;
  __ptr[0x7d] = 0;
  __ptr[0x7c] = 0;
  __ptr[0x7f] = 0;
  __ptr[0x7e] = 0;
  __ptr[0x80] = uVar20;
  __ptr[0x82] = 0;
  __ptr[0x81] = 0;
  __ptr[0x84] = 0;
  __ptr[0x83] = 0;
  __ptr[0x85] = uVar20;
  __ptr[0x89] = 0;
  __ptr[0x88] = 0;
  __ptr[0x87] = 0;
  __ptr[0x86] = 0;
  __ptr[0x8a] = uVar20;
  __ptr[0x8c] = 0;
  __ptr[0x8b] = 0;
  __ptr[0x8e] = 0;
  __ptr[0x8d] = 0;
  __ptr[0x8f] = uVar20;
  __ptr[0x93] = 0;
  __ptr[0x92] = 0;
  __ptr[0x91] = 0;
  __ptr[0x90] = 0;
  __ptr[0x94] = uVar20;
  __ptr[0x96] = 0;
  __ptr[0x95] = 0;
  __ptr[0x98] = 0;
  __ptr[0x97] = 0;
  __ptr[0x99] = uVar20;
  __ptr[0x9d] = 0;
  __ptr[0x9c] = 0;
  __ptr[0x9b] = 0;
  __ptr[0x9a] = 0;
  __ptr[0x9e] = uVar20;
  __ptr[0xa0] = 0;
  __ptr[0x9f] = 0;
  __ptr[0xa2] = 0;
  __ptr[0xa1] = 0;
  __ptr[0xa3] = uVar20;
  __ptr[0xa7] = 0;
  __ptr[0xa6] = 0;
  __ptr[0xa5] = 0;
  __ptr[0xa4] = 0;
  __ptr[0xa8] = uVar20;
  __ptr[0xaa] = 0;
  __ptr[0xa9] = 0;
  __ptr[0xac] = 0;
  __ptr[0xab] = 0;
  __ptr[0xad] = uVar20;
  __ptr[0xb1] = 0;
  __ptr[0xb0] = 0;
  __ptr[0xaf] = 0;
  __ptr[0xae] = 0;
  __ptr[0xb2] = uVar20;
  __ptr[0xb4] = 0;
  __ptr[0xb3] = 0;
  __ptr[0xb6] = 0;
  __ptr[0xb5] = 0;
  __ptr[0xb7] = uVar20;
  __ptr[0xbb] = 0;
  __ptr[0xba] = 0;
  __ptr[0xb9] = 0;
  __ptr[0xb8] = 0;
  __ptr[0xbc] = uVar20;
  __ptr[0xbe] = 0;
  __ptr[0xbd] = 0;
  __ptr[0xc0] = 0;
  __ptr[0xbf] = 0;
  __ptr[0xc1] = uVar20;
  __ptr[0xc5] = 0;
  __ptr[0xc4] = 0;
  __ptr[0xc3] = 0;
  __ptr[0xc2] = 0;
  __ptr[0xc6] = uVar20;
  __ptr[200] = 0;
  __ptr[199] = 0;
  __ptr[0xca] = 0;
  __ptr[0xc9] = 0;
  __ptr[0xcb] = uVar20;
  __ptr[0xcf] = 0;
  __ptr[0xce] = 0;
  __ptr[0xcd] = 0;
  __ptr[0xcc] = 0;
  __ptr[0xd1] = uVar19;
  __ptr[0xd0] = uVar21;
  if (uVar16 != 0) {
    uVar10 = uVar16;
    if ((long)uVar16 < 0) {
      uVar10 = 0xffffffffffffffff;
    }
    uVar9 = lVar17 - lVar1;
    if (0 < (long)uVar10) {
      uVar10 = 1;
    }
    if ((long)uVar9 <= (long)uVar16) {
      uVar9 = uVar16;
    }
    uVar10 = uVar10 * (uVar9 >> 3);
    lVar17 = 0;
    uVar16 = 0;
    if (uVar10 < 2) {
      uVar10 = 1;
    }
    uVar21 = NEON_fmov(0x3f800000,4);
    do {
      pcVar2 = *(char **)(param_1 + 0x150);
      pcVar12 = (char *)(*(long *)(param_1 + 0x148) * (long)pcVar2);
      lVar13 = (long)*(char **)(param_1 + 0x140) * (long)pcVar12;
      if (lVar13 + (*(long *)(param_1 + 0x138) + -1) * lVar13 !=
          *(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158) >> 2) {
        uVar21 = FUN_01920e78(0x10);
                    /* try { // try from 00df984c to 00df9857 has its CatchHandler @ 00df997c */
        FUN_0191138c(uVar21,"Dimensions do not match container size");
                    /* try { // try from 00df9858 to 00df986f has its CatchHandler @ 00df9978 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar21,PTR_DAT_01997a10,PTR_FUN_01997a18);
      }
      local_90 = *(long *)(param_1 + 0x158) + lVar13 * uVar16 * 4;
      uStack_98 = 1;
      local_d0 = 0;
      uStack_e8 = 0;
      local_f0 = 0;
      uStack_d8 = 0;
      uStack_e0 = 0;
                    /* try { // try from 00df93ac to 00df93c3 has its CatchHandler @ 00df9984 */
      local_c0 = *(char **)(param_1 + 0x140);
      local_b8 = *(long *)(param_1 + 0x148);
      local_b0 = pcVar2;
      pcStack_a8 = pcVar12;
      local_a0 = pcVar2;
      FUN_00e4cfd8(*(undefined4 *)(param_1 + 0x28),&local_c0,&local_f0,3,0x2a,__ptr);
      lVar13 = 0;
      puVar15 = __ptr + 4;
      do {
        if (*(long *)(param_1 + 0x1a0) * *(long *)(param_1 + 0x1a8) -
            (*(long *)(param_1 + 0x1b8) - *(long *)(param_1 + 0x1b0) >> 2) != 0) {
          uVar21 = FUN_01920e78(0x10);
                    /* try { // try from 00df981c to 00df9827 has its CatchHandler @ 00df998c */
          FUN_0191138c(uVar21,"Dimensions do not match container size");
                    /* try { // try from 00df9828 to 00df983f has its CatchHandler @ 00df9988 */
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar21,PTR_DAT_01997a10,PTR_FUN_01997a18);
        }
                    /* try { // try from 00df93ec to 00df93ef has its CatchHandler @ 00df999c */
        uVar18 = FUN_00e4da80(*(undefined4 *)
                               (*(long *)(param_1 + 0x1b0) +
                               (lVar13 + uVar16 * *(long *)(param_1 + 0x1a8)) * 4));
        lVar13 = lVar13 + 1;
        *(undefined4 *)(puVar15 + -1) = uVar18;
        *puVar15 = uVar21;
        puVar15 = puVar15 + 5;
      } while (lVar13 != 0x2a);
                    /* try { // try from 00df9410 to 00df941b has its CatchHandler @ 00df9980 */
      FUN_00df04fc(*(undefined4 *)(param_1 + 0x24),0x2a,__ptr,*(undefined4 *)(param_1 + 0x20),
                   *(undefined8 *)(param_1 + 0x148));
      lVar13 = 0;
      do {
        puVar15 = (undefined8 *)(*param_2 + lVar17);
        if (puVar15 != __ptr) {
                    /* try { // try from 00df9458 to 00df948f has its CatchHandler @ 00df99a0 */
          FUN_00df3184((long)puVar15 + lVar13,*(undefined8 *)((long)__ptr + lVar13),
                       ((undefined8 *)((long)__ptr + lVar13))[1]);
        }
        uVar19 = *(undefined8 *)((long)__ptr + lVar13 + 0x18);
        *(undefined8 *)((long)puVar15 + lVar13 + 0x20) =
             *(undefined8 *)((long)__ptr + lVar13 + 0x20);
        *(undefined8 *)((long)puVar15 + lVar13 + 0x18) = uVar19;
        puVar15 = (undefined8 *)(*param_2 + lVar17);
        if (puVar15 != __ptr) {
          FUN_00df3184((long)puVar15 + lVar13 + 0x348,*(undefined8 *)((long)__ptr + lVar13 + 0x348),
                       *(undefined8 *)((long)__ptr + lVar13 + 0x350));
        }
        uVar19 = *(undefined8 *)((long)__ptr + lVar13 + 0x360);
        lVar1 = lVar13 + 0x28;
        *(undefined8 *)((long)puVar15 + lVar13 + 0x368) =
             *(undefined8 *)((long)__ptr + lVar13 + 0x368);
        *(undefined8 *)((long)puVar15 + lVar13 + 0x360) = uVar19;
        lVar13 = lVar1;
      } while (lVar1 != 0x348);
      uVar16 = uVar16 + 1;
      lVar17 = lVar17 + 0x690;
    } while (uVar16 != uVar10);
  }
  lVar17 = *param_3;
  if (lVar17 != 0) {
    uVar20 = *(undefined8 *)(param_1 + 0x1f8);
    uVar19 = *(undefined8 *)(param_1 + 0x210);
    uVar21 = *(undefined8 *)(param_1 + 0x208);
    *(undefined8 *)(lVar17 + 0xb8) = *(undefined8 *)(param_1 + 0x200);
    *(undefined8 *)(lVar17 + 0xb0) = uVar20;
    *(undefined8 *)(lVar17 + 200) = uVar19;
    *(undefined8 *)(lVar17 + 0xc0) = uVar21;
    if ((undefined8 *)(lVar17 + 0xb0) != (undefined8 *)(param_1 + 0x1f8)) {
                    /* try { // try from 00df94c4 to 00df94db has its CatchHandler @ 00df9974 */
      FUN_006e18bc(lVar17 + 0xd0,*(undefined8 *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x220));
    }
    FUN_00df29c8(param_1,*param_3,param_2,0);
  }
  pvVar8 = (void *)__ptr[0xcd];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xce] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[200];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xc9] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0xc3];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xc4] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0xbe];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xbf] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0xb9];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xba] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0xb4];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xb5] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0xaf];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xb0] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0xaa];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xab] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0xa5];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xa6] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0xa0];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xa1] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x9b];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x9c] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x96];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x97] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x91];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x92] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x8c];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x8d] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x87];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x88] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x82];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x83] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x7d];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x7e] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x78];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x79] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x73];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x74] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x6e];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x6f] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x69];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x6a] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[100];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x65] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x5f];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x60] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x5a];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x5b] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x55];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x56] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x50];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x51] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x4b];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x4c] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x46];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x47] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x41];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x42] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x3c];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x3d] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x37];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x38] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x32];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x33] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x2d];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x2e] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x28];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x29] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x23];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x24] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x1e];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x1f] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x19];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x1a] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0x14];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x15] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[0xf];
  if (pvVar8 != (void *)0x0) {
    __ptr[0x10] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[10];
  if (pvVar8 != (void *)0x0) {
    __ptr[0xb] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)__ptr[5];
  if (pvVar8 != (void *)0x0) {
    __ptr[6] = pvVar8;
    free(pvVar8);
  }
  pvVar8 = (void *)*__ptr;
  if (pvVar8 != (void *)0x0) {
    __ptr[1] = pvVar8;
    free(pvVar8);
  }
  free(__ptr);
  lVar17 = FUN_018f5418();
  lVar17 = lVar17 - local_78;
                    /* try { // try from 00df9790 to 00df979b has its CatchHandler @ 00df9968 */
  FUN_00df3068(local_80,lVar17);
  if (local_88 == 0) {
    lVar17 = 0;
  }
  else {
    FUN_0192a880(lVar17,*(long *)(local_88 + 8) + 0x48);
    lVar17 = local_88;
  }
  if (PTR___tls_init_019a1c90 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar7 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar7 = lVar17;
  return;
}


// ==== 017326c4  _INIT_1029  size=64

void _INIT_1029(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019a8728;
  if ((*PTR_DAT_019a8728 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019a8730);
    puVar2 = PTR_DAT_019a8738;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0173357c  _INIT_1030  size=136

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1030(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  DAT_01a4b6fc = 0;
  DAT_01a4b710 = (undefined8 *)0x0;
  DAT_01a4b708 = (undefined8 *)0x0;
  DAT_01a4b700 = (undefined8 *)0x0;
  puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar5 = _DAT_00412290;
  uVar4 = _UNK_00410f58;
  uVar3 = _DAT_00410f50;
  uVar2 = _UNK_00410628;
  uVar1 = _DAT_00410620;
  puVar6[1] = _UNK_00412298;
  *puVar6 = uVar5;
  puVar6[3] = uVar2;
  puVar6[2] = uVar1;
  uVar2 = _UNK_00413e98;
  uVar1 = _DAT_00413e90;
  DAT_01a4b708 = puVar6 + 8;
  DAT_01a4b700 = puVar6;
  DAT_01a4b710 = DAT_01a4b708;
  puVar6[5] = uVar4;
  puVar6[4] = uVar3;
  puVar6[7] = uVar2;
  puVar6[6] = uVar1;
  __cxa_atexit(FUN_0068b1f4,&DAT_01a4b700,&PTR_LOOP_0192cc20);
  return;
}


// ==== 0175201c  _INIT_1040  size=28

void _INIT_1040(void)

{
  DAT_01a4d6b4 = 0;
  FUN_017c7f5c(0x1a4d6b8);
  return;
}


