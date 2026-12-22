// module-slam part 202 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01042eac  FUN_01042eac  [none]

// ==== 01042eac  FUN_01042eac  size=11600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01042eac(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined7 uVar23;
  undefined7 uVar24;
  undefined7 uVar25;
  undefined7 uVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  undefined2 uVar35;
  undefined2 uVar36;
  undefined2 uVar37;
  undefined2 uVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char *pcVar55;
  ulong uVar56;
  long lVar57;
  long lVar58;
  long lVar59;
  float fVar60;
  double dVar61;
  byte local_80;
  undefined7 uStack_7f;
  char cStack_78;
  char cStack_77;
  undefined2 uStack_76;
  char cStack_74;
  char cStack_73;
  char cStack_72;
  char cStack_71;
  char cStack_70;
  char cStack_6f;
  char cStack_6e;
  char cStack_6d;
  char cStack_6c;
  char cStack_6b;
  char cStack_6a;
  undefined1 uStack_69;
  undefined1 auStack_58 [8];
  
  local_80 = 0x24;
  cStack_6f = 0x70;
  cStack_6e = 0x65;
  cStack_77 = (char)s_main_pipeline_type_003a0860._8_8_;
  uStack_76 = SUB82(s_main_pipeline_type_003a0860._8_8_,1);
  cStack_74 = SUB81(s_main_pipeline_type_003a0860._8_8_,3);
  cStack_73 = SUB81(s_main_pipeline_type_003a0860._8_8_,4);
  cStack_72 = SUB81(s_main_pipeline_type_003a0860._8_8_,5);
  cStack_71 = SUB81(s_main_pipeline_type_003a0860._8_8_,6);
  cStack_70 = SUB81(s_main_pipeline_type_003a0860._8_8_,7);
  uStack_7f = (undefined7)s_main_pipeline_type_003a0860._0_8_;
  cStack_78 = SUB81(s_main_pipeline_type_003a0860._0_8_,7);
  cStack_6d = 0;
                    /* try { // try from 01042efc to 01042f07 has its CatchHandler @ 01045fe8 */
  FUN_01765448(param_5,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  local_80 = 0x26;
  cStack_6f = 'n';
  cStack_6e = 'f';
  cStack_6d = 'o';
  cStack_77 = (char)s_extra_pipeline_info_0038e2a8._8_8_;
  uStack_76 = SUB82(s_extra_pipeline_info_0038e2a8._8_8_,1);
  cStack_74 = SUB81(s_extra_pipeline_info_0038e2a8._8_8_,3);
  cStack_73 = SUB81(s_extra_pipeline_info_0038e2a8._8_8_,4);
  cStack_72 = SUB81(s_extra_pipeline_info_0038e2a8._8_8_,5);
  cStack_71 = SUB81(s_extra_pipeline_info_0038e2a8._8_8_,6);
  cStack_70 = SUB81(s_extra_pipeline_info_0038e2a8._8_8_,7);
  uStack_7f = (undefined7)s_extra_pipeline_info_0038e2a8._0_8_;
  cStack_78 = SUB81(s_extra_pipeline_info_0038e2a8._0_8_,7);
  cStack_6c = '\0';
                    /* try { // try from 01042f40 to 01042f4f has its CatchHandler @ 01045fe4 */
  FUN_01765448(param_5,&local_80,param_4);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  if (0 < *(int *)(param_1 + 0x14)) {
    pcVar55 = (char *)FUN_0068b3fc(0x30);
    uVar17 = _UNK_00411118;
    uVar16 = _DAT_00411110;
    uVar15 = s_track_tracker_computation_time_m_003b9438._16_8_;
    uVar14 = s_track_tracker_computation_time_m_003b9438._8_8_;
    uVar13 = s_track_tracker_computation_time_m_003b9438._0_8_;
    uVar11 = CONCAT35(s_track_tracker_computation_time_m_003b9438._29_3_,
                      s_track_tracker_computation_time_m_003b9438._24_5_);
    uVar12 = CONCAT53(s_track_tracker_computation_time_m_003b9438._32_5_,
                      s_track_tracker_computation_time_m_003b9438._29_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x25] = '\0';
    cStack_78 = (char)uVar17;
    cVar27 = cStack_78;
    cStack_77 = (char)((ulong)uVar17 >> 8);
    cVar31 = cStack_77;
    uStack_76 = (undefined2)((ulong)uVar17 >> 0x10);
    uVar35 = uStack_76;
    cStack_74 = (char)((ulong)uVar17 >> 0x20);
    cVar39 = cStack_74;
    cStack_73 = (char)((ulong)uVar17 >> 0x28);
    cVar43 = cStack_73;
    cStack_72 = (char)((ulong)uVar17 >> 0x30);
    cVar47 = cStack_72;
    cStack_71 = (char)((ulong)uVar17 >> 0x38);
    cVar51 = cStack_71;
    local_80 = (byte)uVar16;
    bVar19 = local_80;
    uStack_7f = (undefined7)((ulong)uVar16 >> 8);
    uVar23 = uStack_7f;
    *(undefined8 *)(pcVar55 + 8) = uVar14;
    *(undefined8 *)pcVar55 = uVar13;
    *(undefined8 *)(pcVar55 + 0x18) = uVar11;
    *(undefined8 *)(pcVar55 + 0x10) = uVar15;
    *(undefined8 *)(pcVar55 + 0x1d) = uVar12;
    lVar57 = *(long *)(param_1 + 0x18);
    lVar58 = *(long *)(param_1 + 0x20);
    if (lVar57 == lVar58) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 01042fac to 01043013 has its CatchHandler @ 010460f8 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar58 - lVar57 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar57,lVar57 + lVar59 * 4,lVar58,auStack_58);
      }
      else {
        FUN_00753ce4(lVar57,lVar58);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x18) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    if (0 < *(int *)(param_1 + 0x14)) {
      pcVar55 = (char *)FUN_0068b3fc(0x30);
      uVar15 = s_track_tracker_computation_time_m_003b8774._16_8_;
      uVar14 = s_track_tracker_computation_time_m_003b8774._8_8_;
      uVar13 = s_track_tracker_computation_time_m_003b8774._0_8_;
      uVar11 = CONCAT35(s_track_tracker_computation_time_m_003b8774._29_3_,
                        s_track_tracker_computation_time_m_003b8774._24_5_);
      uVar12 = CONCAT53(s_track_tracker_computation_time_m_003b8774._32_5_,
                        s_track_tracker_computation_time_m_003b8774._29_3_);
      cStack_70 = (char)pcVar55;
      cStack_6f = (char)((ulong)pcVar55 >> 8);
      cStack_6e = (char)((ulong)pcVar55 >> 0x10);
      cStack_6d = (char)((ulong)pcVar55 >> 0x18);
      cStack_6c = (char)((ulong)pcVar55 >> 0x20);
      cStack_6b = (char)((ulong)pcVar55 >> 0x28);
      cStack_6a = (char)((ulong)pcVar55 >> 0x30);
      uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
      pcVar55[0x25] = '\0';
      *(undefined8 *)(pcVar55 + 8) = uVar14;
      *(undefined8 *)pcVar55 = uVar13;
      *(undefined8 *)(pcVar55 + 0x18) = uVar11;
      *(undefined8 *)(pcVar55 + 0x10) = uVar15;
      *(undefined8 *)(pcVar55 + 0x1d) = uVar12;
      lVar57 = *(long *)(param_1 + 0x18);
      lVar58 = *(long *)(param_1 + 0x20);
      local_80 = bVar19;
      uStack_7f = uVar23;
      cStack_78 = cVar27;
      cStack_77 = cVar31;
      uStack_76 = uVar35;
      cStack_74 = cVar39;
      cStack_73 = cVar43;
      cStack_72 = cVar47;
      cStack_71 = cVar51;
      if (lVar57 == lVar58) {
        fVar60 = NAN;
      }
      else {
                    /* try { // try from 0104306c to 010430db has its CatchHandler @ 01045f3c */
        uVar56 = FUN_016ec6a0();
        lVar59 = (long)((float)(ulong)(lVar58 - lVar57 >> 2) * 0.9);
        if ((uVar56 & 1) == 0) {
          FUN_00755054(lVar57,lVar57 + lVar59 * 4,lVar58,auStack_58);
        }
        else {
          FUN_00753ce4(lVar57,lVar58);
        }
        fVar60 = *(float *)(*(long *)(param_1 + 0x18) + lVar59 * 4);
      }
      FUN_01765478((double)fVar60,param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
      if (0 < *(int *)(param_1 + 0x14)) {
        pcVar55 = (char *)FUN_0068b3fc(0x30);
        uVar15 = s_track_tracker_computation_time_m_003b39c6._16_8_;
        uVar14 = s_track_tracker_computation_time_m_003b39c6._8_8_;
        uVar13 = s_track_tracker_computation_time_m_003b39c6._0_8_;
        uVar11 = CONCAT35(s_track_tracker_computation_time_m_003b39c6._29_3_,
                          s_track_tracker_computation_time_m_003b39c6._24_5_);
        uVar12 = CONCAT53(s_track_tracker_computation_time_m_003b39c6._32_5_,
                          s_track_tracker_computation_time_m_003b39c6._29_3_);
        cStack_70 = (char)pcVar55;
        cStack_6f = (char)((ulong)pcVar55 >> 8);
        cStack_6e = (char)((ulong)pcVar55 >> 0x10);
        cStack_6d = (char)((ulong)pcVar55 >> 0x18);
        cStack_6c = (char)((ulong)pcVar55 >> 0x20);
        cStack_6b = (char)((ulong)pcVar55 >> 0x28);
        cStack_6a = (char)((ulong)pcVar55 >> 0x30);
        uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
        pcVar55[0x25] = '\0';
        *(undefined8 *)(pcVar55 + 8) = uVar14;
        *(undefined8 *)pcVar55 = uVar13;
        *(undefined8 *)(pcVar55 + 0x18) = uVar11;
        *(undefined8 *)(pcVar55 + 0x10) = uVar15;
        *(undefined8 *)(pcVar55 + 0x1d) = uVar12;
        lVar57 = *(long *)(param_1 + 0x18);
        lVar58 = *(long *)(param_1 + 0x20);
        if (lVar57 == lVar58) {
          fVar60 = NAN;
          local_80 = bVar19;
          uStack_7f = uVar23;
          cStack_78 = cVar27;
          cStack_77 = cVar31;
          uStack_76 = uVar35;
          cStack_74 = cVar39;
          cStack_73 = cVar43;
          cStack_72 = cVar47;
          cStack_71 = cVar51;
        }
        else {
          local_80 = bVar19;
          uStack_7f = uVar23;
          cStack_78 = cVar27;
          cStack_77 = cVar31;
          uStack_76 = uVar35;
          cStack_74 = cVar39;
          cStack_73 = cVar43;
          cStack_72 = cVar47;
          cStack_71 = cVar51;
                    /* try { // try from 01043134 to 010431a3 has its CatchHandler @ 01045d6c */
          uVar56 = FUN_016ec6a0();
          lVar59 = (long)((float)(ulong)(lVar58 - lVar57 >> 2) * 0.99);
          if ((uVar56 & 1) == 0) {
            FUN_00755054(lVar57,lVar57 + lVar59 * 4,lVar58,auStack_58);
          }
          else {
            FUN_00753ce4(lVar57,lVar58);
          }
          fVar60 = *(float *)(*(long *)(param_1 + 0x18) + lVar59 * 4);
        }
        FUN_01765478((double)fVar60,param_5,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,
                                CONCAT16(cStack_6a,
                                         CONCAT15(cStack_6b,
                                                  CONCAT14(cStack_6c,
                                                           CONCAT13(cStack_6d,
                                                                    CONCAT12(cStack_6e,
                                                                             CONCAT11(cStack_6f,
                                                                                      cStack_70)))))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0x14)) {
          pcVar55 = (char *)FUN_0068b3fc(0x30);
          uVar14 = s_track_tracker_computation_time_m_003ba29d._16_8_;
          uVar13 = s_track_tracker_computation_time_m_003ba29d._0_8_;
          uVar11 = CONCAT26(s_track_tracker_computation_time_m_003ba29d._30_2_,
                            s_track_tracker_computation_time_m_003ba29d._24_6_);
          uVar12 = CONCAT62(s_track_tracker_computation_time_m_003ba29d._32_6_,
                            s_track_tracker_computation_time_m_003ba29d._30_2_);
          cStack_70 = (char)pcVar55;
          cStack_6f = (char)((ulong)pcVar55 >> 8);
          cStack_6e = (char)((ulong)pcVar55 >> 0x10);
          cStack_6d = (char)((ulong)pcVar55 >> 0x18);
          cStack_6c = (char)((ulong)pcVar55 >> 0x20);
          cStack_6b = (char)((ulong)pcVar55 >> 0x28);
          cStack_6a = (char)((ulong)pcVar55 >> 0x30);
          uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
          cStack_78 = (char)_UNK_00411138;
          cStack_77 = (char)((ulong)_UNK_00411138 >> 8);
          uStack_76 = (undefined2)((ulong)_UNK_00411138 >> 0x10);
          cStack_74 = (char)((ulong)_UNK_00411138 >> 0x20);
          cStack_73 = (char)((ulong)_UNK_00411138 >> 0x28);
          cStack_72 = (char)((ulong)_UNK_00411138 >> 0x30);
          cStack_71 = (char)((ulong)_UNK_00411138 >> 0x38);
          local_80 = (byte)_DAT_00411130;
          uStack_7f = (undefined7)((ulong)_DAT_00411130 >> 8);
          *(undefined8 *)(pcVar55 + 8) = s_track_tracker_computation_time_m_003ba29d._8_8_;
          *(undefined8 *)pcVar55 = uVar13;
          *(undefined8 *)(pcVar55 + 0x18) = uVar11;
          *(undefined8 *)(pcVar55 + 0x10) = uVar14;
          *(undefined8 *)(pcVar55 + 0x1e) = uVar12;
          pcVar55[0x26] = '\0';
                    /* try { // try from 010431fc to 01043207 has its CatchHandler @ 01045c2c */
          FUN_01765478((double)*(float *)(param_1 + 4),param_5,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,
                                  CONCAT16(cStack_6a,
                                           CONCAT15(cStack_6b,
                                                    CONCAT14(cStack_6c,
                                                             CONCAT13(cStack_6d,
                                                                      CONCAT12(cStack_6e,
                                                                               CONCAT11(cStack_6f,
                                                                                        cStack_70)))
                                                            )))));
          }
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0xb84)) {
    pcVar55 = (char *)FUN_0068b3fc(0x30);
    uVar18 = _UNK_00413388;
    uVar17 = _DAT_00413380;
    uVar16 = s_track_tracker_init_computation_t_003b93b7._34_8_;
    uVar15 = s_track_tracker_init_computation_t_003b93b7._16_8_;
    uVar14 = s_track_tracker_init_computation_t_003b93b7._8_8_;
    uVar13 = s_track_tracker_init_computation_t_003b93b7._0_8_;
    uVar11 = CONCAT62(s_track_tracker_init_computation_t_003b93b7._26_6_,
                      s_track_tracker_init_computation_t_003b93b7._24_2_);
    uVar12 = CONCAT26(s_track_tracker_init_computation_t_003b93b7._32_2_,
                      s_track_tracker_init_computation_t_003b93b7._26_6_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x2a] = '\0';
    cStack_78 = (char)uVar18;
    cVar27 = cStack_78;
    cStack_77 = (char)((ulong)uVar18 >> 8);
    cVar31 = cStack_77;
    uStack_76 = (undefined2)((ulong)uVar18 >> 0x10);
    uVar35 = uStack_76;
    cStack_74 = (char)((ulong)uVar18 >> 0x20);
    cVar39 = cStack_74;
    cStack_73 = (char)((ulong)uVar18 >> 0x28);
    cVar43 = cStack_73;
    cStack_72 = (char)((ulong)uVar18 >> 0x30);
    cVar47 = cStack_72;
    cStack_71 = (char)((ulong)uVar18 >> 0x38);
    cVar51 = cStack_71;
    local_80 = (byte)uVar17;
    bVar19 = local_80;
    uStack_7f = (undefined7)((ulong)uVar17 >> 8);
    uVar23 = uStack_7f;
    *(undefined8 *)(pcVar55 + 8) = uVar14;
    *(undefined8 *)pcVar55 = uVar13;
    *(undefined8 *)(pcVar55 + 0x18) = uVar11;
    *(undefined8 *)(pcVar55 + 0x10) = uVar15;
    *(undefined8 *)(pcVar55 + 0x22) = uVar16;
    *(undefined8 *)(pcVar55 + 0x1a) = uVar12;
    lVar58 = *(long *)(param_1 + 0xb88);
    lVar57 = *(long *)(param_1 + 0xb90);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 01043268 to 010432cf has its CatchHandler @ 010460e8 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0xb88) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    if (0 < *(int *)(param_1 + 0xb84)) {
      pcVar55 = (char *)FUN_0068b3fc(0x30);
      uVar16 = s_track_tracker_init_computation_t_003b8722._34_8_;
      uVar15 = s_track_tracker_init_computation_t_003b8722._16_8_;
      uVar14 = s_track_tracker_init_computation_t_003b8722._8_8_;
      uVar13 = s_track_tracker_init_computation_t_003b8722._0_8_;
      uVar11 = CONCAT62(s_track_tracker_init_computation_t_003b8722._26_6_,
                        s_track_tracker_init_computation_t_003b8722._24_2_);
      uVar12 = CONCAT26(s_track_tracker_init_computation_t_003b8722._32_2_,
                        s_track_tracker_init_computation_t_003b8722._26_6_);
      cStack_70 = (char)pcVar55;
      cStack_6f = (char)((ulong)pcVar55 >> 8);
      cStack_6e = (char)((ulong)pcVar55 >> 0x10);
      cStack_6d = (char)((ulong)pcVar55 >> 0x18);
      cStack_6c = (char)((ulong)pcVar55 >> 0x20);
      cStack_6b = (char)((ulong)pcVar55 >> 0x28);
      cStack_6a = (char)((ulong)pcVar55 >> 0x30);
      uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
      pcVar55[0x2a] = '\0';
      *(undefined8 *)(pcVar55 + 8) = uVar14;
      *(undefined8 *)pcVar55 = uVar13;
      *(undefined8 *)(pcVar55 + 0x18) = uVar11;
      *(undefined8 *)(pcVar55 + 0x10) = uVar15;
      *(undefined8 *)(pcVar55 + 0x22) = uVar16;
      *(undefined8 *)(pcVar55 + 0x1a) = uVar12;
      lVar58 = *(long *)(param_1 + 0xb88);
      lVar57 = *(long *)(param_1 + 0xb90);
      local_80 = bVar19;
      uStack_7f = uVar23;
      cStack_78 = cVar27;
      cStack_77 = cVar31;
      uStack_76 = uVar35;
      cStack_74 = cVar39;
      cStack_73 = cVar43;
      cStack_72 = cVar47;
      cStack_71 = cVar51;
      if (lVar58 == lVar57) {
        fVar60 = NAN;
      }
      else {
                    /* try { // try from 0104332c to 0104339b has its CatchHandler @ 01045f2c */
        uVar56 = FUN_016ec6a0();
        lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
        if ((uVar56 & 1) == 0) {
          FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
        }
        else {
          FUN_00753ce4(lVar58,lVar57);
        }
        fVar60 = *(float *)(*(long *)(param_1 + 0xb88) + lVar59 * 4);
      }
      FUN_01765478((double)fVar60,param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
      if (0 < *(int *)(param_1 + 0xb84)) {
        pcVar55 = (char *)FUN_0068b3fc(0x30);
        uVar16 = s_track_tracker_init_computation_t_003b3974._34_8_;
        uVar15 = s_track_tracker_init_computation_t_003b3974._16_8_;
        uVar14 = s_track_tracker_init_computation_t_003b3974._8_8_;
        uVar13 = s_track_tracker_init_computation_t_003b3974._0_8_;
        uVar11 = CONCAT62(s_track_tracker_init_computation_t_003b3974._26_6_,
                          s_track_tracker_init_computation_t_003b3974._24_2_);
        uVar12 = CONCAT26(s_track_tracker_init_computation_t_003b3974._32_2_,
                          s_track_tracker_init_computation_t_003b3974._26_6_);
        cStack_70 = (char)pcVar55;
        cStack_6f = (char)((ulong)pcVar55 >> 8);
        cStack_6e = (char)((ulong)pcVar55 >> 0x10);
        cStack_6d = (char)((ulong)pcVar55 >> 0x18);
        cStack_6c = (char)((ulong)pcVar55 >> 0x20);
        cStack_6b = (char)((ulong)pcVar55 >> 0x28);
        cStack_6a = (char)((ulong)pcVar55 >> 0x30);
        uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
        pcVar55[0x2a] = '\0';
        *(undefined8 *)(pcVar55 + 8) = uVar14;
        *(undefined8 *)pcVar55 = uVar13;
        *(undefined8 *)(pcVar55 + 0x18) = uVar11;
        *(undefined8 *)(pcVar55 + 0x10) = uVar15;
        *(undefined8 *)(pcVar55 + 0x22) = uVar16;
        *(undefined8 *)(pcVar55 + 0x1a) = uVar12;
        lVar58 = *(long *)(param_1 + 0xb88);
        lVar57 = *(long *)(param_1 + 0xb90);
        if (lVar58 == lVar57) {
          fVar60 = NAN;
          local_80 = bVar19;
          uStack_7f = uVar23;
          cStack_78 = cVar27;
          cStack_77 = cVar31;
          uStack_76 = uVar35;
          cStack_74 = cVar39;
          cStack_73 = cVar43;
          cStack_72 = cVar47;
          cStack_71 = cVar51;
        }
        else {
          local_80 = bVar19;
          uStack_7f = uVar23;
          cStack_78 = cVar27;
          cStack_77 = cVar31;
          uStack_76 = uVar35;
          cStack_74 = cVar39;
          cStack_73 = cVar43;
          cStack_72 = cVar47;
          cStack_71 = cVar51;
                    /* try { // try from 010433f8 to 01043467 has its CatchHandler @ 01045d5c */
          uVar56 = FUN_016ec6a0();
          lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.99);
          if ((uVar56 & 1) == 0) {
            FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
          }
          else {
            FUN_00753ce4(lVar58,lVar57);
          }
          fVar60 = *(float *)(*(long *)(param_1 + 0xb88) + lVar59 * 4);
        }
        FUN_01765478((double)fVar60,param_5,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,
                                CONCAT16(cStack_6a,
                                         CONCAT15(cStack_6b,
                                                  CONCAT14(cStack_6c,
                                                           CONCAT13(cStack_6d,
                                                                    CONCAT12(cStack_6e,
                                                                             CONCAT11(cStack_6f,
                                                                                      cStack_70)))))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0xb84)) {
          pcVar55 = (char *)FUN_0068b3fc(0x30);
          uVar15 = s_track_tracker_init_computation_t_003ba219._35_8_;
          uVar14 = s_track_tracker_init_computation_t_003ba219._16_8_;
          uVar13 = s_track_tracker_init_computation_t_003ba219._0_8_;
          uVar11 = CONCAT53(s_track_tracker_init_computation_t_003ba219._27_5_,
                            s_track_tracker_init_computation_t_003ba219._24_3_);
          uVar12 = CONCAT35(s_track_tracker_init_computation_t_003ba219._32_3_,
                            s_track_tracker_init_computation_t_003ba219._27_5_);
          cStack_70 = (char)pcVar55;
          cStack_6f = (char)((ulong)pcVar55 >> 8);
          cStack_6e = (char)((ulong)pcVar55 >> 0x10);
          cStack_6d = (char)((ulong)pcVar55 >> 0x18);
          cStack_6c = (char)((ulong)pcVar55 >> 0x20);
          cStack_6b = (char)((ulong)pcVar55 >> 0x28);
          cStack_6a = (char)((ulong)pcVar55 >> 0x30);
          uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
          cStack_78 = (char)_UNK_00415c88;
          cStack_77 = (char)((ulong)_UNK_00415c88 >> 8);
          uStack_76 = (undefined2)((ulong)_UNK_00415c88 >> 0x10);
          cStack_74 = (char)((ulong)_UNK_00415c88 >> 0x20);
          cStack_73 = (char)((ulong)_UNK_00415c88 >> 0x28);
          cStack_72 = (char)((ulong)_UNK_00415c88 >> 0x30);
          cStack_71 = (char)((ulong)_UNK_00415c88 >> 0x38);
          local_80 = (byte)_DAT_00415c80;
          uStack_7f = (undefined7)((ulong)_DAT_00415c80 >> 8);
          *(undefined8 *)(pcVar55 + 8) = s_track_tracker_init_computation_t_003ba219._8_8_;
          *(undefined8 *)pcVar55 = uVar13;
          *(undefined8 *)(pcVar55 + 0x18) = uVar11;
          *(undefined8 *)(pcVar55 + 0x10) = uVar14;
          *(undefined8 *)(pcVar55 + 0x23) = uVar15;
          *(undefined8 *)(pcVar55 + 0x1b) = uVar12;
          pcVar55[0x2b] = '\0';
                    /* try { // try from 010434c0 to 010434cb has its CatchHandler @ 01045c1c */
          FUN_01765478((double)*(float *)(param_1 + 0xb74),param_5,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,
                                  CONCAT16(cStack_6a,
                                           CONCAT15(cStack_6b,
                                                    CONCAT14(cStack_6c,
                                                             CONCAT13(cStack_6d,
                                                                      CONCAT12(cStack_6e,
                                                                               CONCAT11(cStack_6f,
                                                                                        cStack_70)))
                                                            )))));
          }
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x5cc)) {
    pcVar55 = (char *)FUN_0068b3fc(0x30);
    uVar17 = _UNK_00411138;
    uVar16 = _DAT_00411130;
    uVar15 = s_pose_estimator_computation_time__003b9411._16_8_;
    uVar14 = s_pose_estimator_computation_time__003b9411._8_8_;
    uVar13 = s_pose_estimator_computation_time__003b9411._0_8_;
    uVar11 = CONCAT26(s_pose_estimator_computation_time__003b9411._30_2_,
                      s_pose_estimator_computation_time__003b9411._24_6_);
    uVar12 = CONCAT62(s_pose_estimator_computation_time__003b9411._32_6_,
                      s_pose_estimator_computation_time__003b9411._30_2_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x26] = '\0';
    cStack_78 = (char)uVar17;
    cVar27 = cStack_78;
    cStack_77 = (char)((ulong)uVar17 >> 8);
    cVar31 = cStack_77;
    uStack_76 = (undefined2)((ulong)uVar17 >> 0x10);
    uVar35 = uStack_76;
    cStack_74 = (char)((ulong)uVar17 >> 0x20);
    cVar39 = cStack_74;
    cStack_73 = (char)((ulong)uVar17 >> 0x28);
    cVar43 = cStack_73;
    cStack_72 = (char)((ulong)uVar17 >> 0x30);
    cVar47 = cStack_72;
    cStack_71 = (char)((ulong)uVar17 >> 0x38);
    cVar51 = cStack_71;
    local_80 = (byte)uVar16;
    bVar19 = local_80;
    uStack_7f = (undefined7)((ulong)uVar16 >> 8);
    uVar23 = uStack_7f;
    *(undefined8 *)(pcVar55 + 8) = uVar14;
    *(undefined8 *)pcVar55 = uVar13;
    *(undefined8 *)(pcVar55 + 0x18) = uVar11;
    *(undefined8 *)(pcVar55 + 0x10) = uVar15;
    *(undefined8 *)(pcVar55 + 0x1e) = uVar12;
    lVar58 = *(long *)(param_1 + 0x5d0);
    lVar57 = *(long *)(param_1 + 0x5d8);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 0104352c to 01043593 has its CatchHandler @ 010460d8 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x5d0) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    if (0 < *(int *)(param_1 + 0x5cc)) {
      pcVar55 = (char *)FUN_0068b3fc(0x30);
      uVar15 = s_pose_estimator_computation_time__003b874d._16_8_;
      uVar14 = s_pose_estimator_computation_time__003b874d._8_8_;
      uVar13 = s_pose_estimator_computation_time__003b874d._0_8_;
      uVar11 = CONCAT26(s_pose_estimator_computation_time__003b874d._30_2_,
                        s_pose_estimator_computation_time__003b874d._24_6_);
      uVar12 = CONCAT62(s_pose_estimator_computation_time__003b874d._32_6_,
                        s_pose_estimator_computation_time__003b874d._30_2_);
      cStack_70 = (char)pcVar55;
      cStack_6f = (char)((ulong)pcVar55 >> 8);
      cStack_6e = (char)((ulong)pcVar55 >> 0x10);
      cStack_6d = (char)((ulong)pcVar55 >> 0x18);
      cStack_6c = (char)((ulong)pcVar55 >> 0x20);
      cStack_6b = (char)((ulong)pcVar55 >> 0x28);
      cStack_6a = (char)((ulong)pcVar55 >> 0x30);
      uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
      pcVar55[0x26] = '\0';
      *(undefined8 *)(pcVar55 + 8) = uVar14;
      *(undefined8 *)pcVar55 = uVar13;
      *(undefined8 *)(pcVar55 + 0x18) = uVar11;
      *(undefined8 *)(pcVar55 + 0x10) = uVar15;
      *(undefined8 *)(pcVar55 + 0x1e) = uVar12;
      lVar58 = *(long *)(param_1 + 0x5d0);
      lVar57 = *(long *)(param_1 + 0x5d8);
      local_80 = bVar19;
      uStack_7f = uVar23;
      cStack_78 = cVar27;
      cStack_77 = cVar31;
      uStack_76 = uVar35;
      cStack_74 = cVar39;
      cStack_73 = cVar43;
      cStack_72 = cVar47;
      cStack_71 = cVar51;
      if (lVar58 == lVar57) {
        fVar60 = NAN;
      }
      else {
                    /* try { // try from 010435f0 to 0104365f has its CatchHandler @ 01045f1c */
        uVar56 = FUN_016ec6a0();
        lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
        if ((uVar56 & 1) == 0) {
          FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
        }
        else {
          FUN_00753ce4(lVar58,lVar57);
        }
        fVar60 = *(float *)(*(long *)(param_1 + 0x5d0) + lVar59 * 4);
      }
      FUN_01765478((double)fVar60,param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
      if (0 < *(int *)(param_1 + 0x5cc)) {
        pcVar55 = (char *)FUN_0068b3fc(0x30);
        uVar15 = s_pose_estimator_computation_time__003b399f._16_8_;
        uVar14 = s_pose_estimator_computation_time__003b399f._8_8_;
        uVar13 = s_pose_estimator_computation_time__003b399f._0_8_;
        uVar11 = CONCAT26(s_pose_estimator_computation_time__003b399f._30_2_,
                          s_pose_estimator_computation_time__003b399f._24_6_);
        uVar12 = CONCAT62(s_pose_estimator_computation_time__003b399f._32_6_,
                          s_pose_estimator_computation_time__003b399f._30_2_);
        cStack_70 = (char)pcVar55;
        cStack_6f = (char)((ulong)pcVar55 >> 8);
        cStack_6e = (char)((ulong)pcVar55 >> 0x10);
        cStack_6d = (char)((ulong)pcVar55 >> 0x18);
        cStack_6c = (char)((ulong)pcVar55 >> 0x20);
        cStack_6b = (char)((ulong)pcVar55 >> 0x28);
        cStack_6a = (char)((ulong)pcVar55 >> 0x30);
        uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
        pcVar55[0x26] = '\0';
        *(undefined8 *)(pcVar55 + 8) = uVar14;
        *(undefined8 *)pcVar55 = uVar13;
        *(undefined8 *)(pcVar55 + 0x18) = uVar11;
        *(undefined8 *)(pcVar55 + 0x10) = uVar15;
        *(undefined8 *)(pcVar55 + 0x1e) = uVar12;
        lVar58 = *(long *)(param_1 + 0x5d0);
        lVar57 = *(long *)(param_1 + 0x5d8);
        if (lVar58 == lVar57) {
          fVar60 = NAN;
          local_80 = bVar19;
          uStack_7f = uVar23;
          cStack_78 = cVar27;
          cStack_77 = cVar31;
          uStack_76 = uVar35;
          cStack_74 = cVar39;
          cStack_73 = cVar43;
          cStack_72 = cVar47;
          cStack_71 = cVar51;
        }
        else {
          local_80 = bVar19;
          uStack_7f = uVar23;
          cStack_78 = cVar27;
          cStack_77 = cVar31;
          uStack_76 = uVar35;
          cStack_74 = cVar39;
          cStack_73 = cVar43;
          cStack_72 = cVar47;
          cStack_71 = cVar51;
                    /* try { // try from 010436bc to 0104372b has its CatchHandler @ 01045d4c */
          uVar56 = FUN_016ec6a0();
          lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.99);
          if ((uVar56 & 1) == 0) {
            FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
          }
          else {
            FUN_00753ce4(lVar58,lVar57);
          }
          fVar60 = *(float *)(*(long *)(param_1 + 0x5d0) + lVar59 * 4);
        }
        FUN_01765478((double)fVar60,param_5,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,
                                CONCAT16(cStack_6a,
                                         CONCAT15(cStack_6b,
                                                  CONCAT14(cStack_6c,
                                                           CONCAT13(cStack_6d,
                                                                    CONCAT12(cStack_6e,
                                                                             CONCAT11(cStack_6f,
                                                                                      cStack_70)))))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0x5cc)) {
          pcVar55 = (char *)FUN_0068b3fc(0x30);
          uVar14 = s_pose_estimator_computation_time__003ba275._16_8_;
          uVar13 = s_pose_estimator_computation_time__003ba275._0_8_;
          uVar11 = CONCAT17(s_pose_estimator_computation_time__003ba275[0x1f],
                            s_pose_estimator_computation_time__003ba275._24_7_);
          uVar12 = CONCAT71(s_pose_estimator_computation_time__003ba275._32_7_,
                            s_pose_estimator_computation_time__003ba275[0x1f]);
          cStack_70 = (char)pcVar55;
          cStack_6f = (char)((ulong)pcVar55 >> 8);
          cStack_6e = (char)((ulong)pcVar55 >> 0x10);
          cStack_6d = (char)((ulong)pcVar55 >> 0x18);
          cStack_6c = (char)((ulong)pcVar55 >> 0x20);
          cStack_6b = (char)((ulong)pcVar55 >> 0x28);
          cStack_6a = (char)((ulong)pcVar55 >> 0x30);
          uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
          cStack_78 = (char)_UNK_00413c98;
          cStack_77 = (char)((ulong)_UNK_00413c98 >> 8);
          uStack_76 = (undefined2)((ulong)_UNK_00413c98 >> 0x10);
          cStack_74 = (char)((ulong)_UNK_00413c98 >> 0x20);
          cStack_73 = (char)((ulong)_UNK_00413c98 >> 0x28);
          cStack_72 = (char)((ulong)_UNK_00413c98 >> 0x30);
          cStack_71 = (char)((ulong)_UNK_00413c98 >> 0x38);
          local_80 = (byte)_DAT_00413c90;
          uStack_7f = (undefined7)((ulong)_DAT_00413c90 >> 8);
          *(undefined8 *)(pcVar55 + 8) = s_pose_estimator_computation_time__003ba275._8_8_;
          *(undefined8 *)pcVar55 = uVar13;
          *(undefined8 *)(pcVar55 + 0x18) = uVar11;
          *(undefined8 *)(pcVar55 + 0x10) = uVar14;
          *(undefined8 *)(pcVar55 + 0x1f) = uVar12;
          pcVar55[0x27] = '\0';
                    /* try { // try from 01043784 to 0104378f has its CatchHandler @ 01045c0c */
          FUN_01765478((double)*(float *)(param_1 + 0x5bc),param_5,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,
                                  CONCAT16(cStack_6a,
                                           CONCAT15(cStack_6b,
                                                    CONCAT14(cStack_6c,
                                                             CONCAT13(cStack_6d,
                                                                      CONCAT12(cStack_6e,
                                                                               CONCAT11(cStack_6f,
                                                                                        cStack_70)))
                                                            )))));
          }
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x113c)) {
    pcVar55 = (char *)FUN_0068b3fc(0x30);
    uVar18 = _UNK_00415c88;
    uVar17 = _DAT_00415c80;
    uVar16 = s_pose_estimator_init_computation__003b938b._35_8_;
    uVar15 = s_pose_estimator_init_computation__003b938b._16_8_;
    uVar14 = s_pose_estimator_init_computation__003b938b._8_8_;
    uVar13 = s_pose_estimator_init_computation__003b938b._0_8_;
    uVar11 = CONCAT53(s_pose_estimator_init_computation__003b938b._27_5_,
                      s_pose_estimator_init_computation__003b938b._24_3_);
    uVar12 = CONCAT35(s_pose_estimator_init_computation__003b938b._32_3_,
                      s_pose_estimator_init_computation__003b938b._27_5_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x2b] = '\0';
    cStack_78 = (char)uVar18;
    cVar27 = cStack_78;
    cStack_77 = (char)((ulong)uVar18 >> 8);
    cVar31 = cStack_77;
    uStack_76 = (undefined2)((ulong)uVar18 >> 0x10);
    uVar35 = uStack_76;
    cStack_74 = (char)((ulong)uVar18 >> 0x20);
    cVar39 = cStack_74;
    cStack_73 = (char)((ulong)uVar18 >> 0x28);
    cVar43 = cStack_73;
    cStack_72 = (char)((ulong)uVar18 >> 0x30);
    cVar47 = cStack_72;
    cStack_71 = (char)((ulong)uVar18 >> 0x38);
    cVar51 = cStack_71;
    local_80 = (byte)uVar17;
    bVar19 = local_80;
    uStack_7f = (undefined7)((ulong)uVar17 >> 8);
    uVar23 = uStack_7f;
    *(undefined8 *)(pcVar55 + 8) = uVar14;
    *(undefined8 *)pcVar55 = uVar13;
    *(undefined8 *)(pcVar55 + 0x18) = uVar11;
    *(undefined8 *)(pcVar55 + 0x10) = uVar15;
    *(undefined8 *)(pcVar55 + 0x23) = uVar16;
    *(undefined8 *)(pcVar55 + 0x1b) = uVar12;
    lVar58 = *(long *)(param_1 + 0x1140);
    lVar57 = *(long *)(param_1 + 0x1148);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 010437f0 to 01043857 has its CatchHandler @ 010460c8 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x1140) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    if (0 < *(int *)(param_1 + 0x113c)) {
      pcVar55 = (char *)FUN_0068b3fc(0x30);
      uVar16 = s_pose_estimator_init_computation__003b86f6._35_8_;
      uVar15 = s_pose_estimator_init_computation__003b86f6._16_8_;
      uVar14 = s_pose_estimator_init_computation__003b86f6._8_8_;
      uVar13 = s_pose_estimator_init_computation__003b86f6._0_8_;
      uVar11 = CONCAT53(s_pose_estimator_init_computation__003b86f6._27_5_,
                        s_pose_estimator_init_computation__003b86f6._24_3_);
      uVar12 = CONCAT35(s_pose_estimator_init_computation__003b86f6._32_3_,
                        s_pose_estimator_init_computation__003b86f6._27_5_);
      cStack_70 = (char)pcVar55;
      cStack_6f = (char)((ulong)pcVar55 >> 8);
      cStack_6e = (char)((ulong)pcVar55 >> 0x10);
      cStack_6d = (char)((ulong)pcVar55 >> 0x18);
      cStack_6c = (char)((ulong)pcVar55 >> 0x20);
      cStack_6b = (char)((ulong)pcVar55 >> 0x28);
      cStack_6a = (char)((ulong)pcVar55 >> 0x30);
      uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
      pcVar55[0x2b] = '\0';
      *(undefined8 *)(pcVar55 + 8) = uVar14;
      *(undefined8 *)pcVar55 = uVar13;
      *(undefined8 *)(pcVar55 + 0x18) = uVar11;
      *(undefined8 *)(pcVar55 + 0x10) = uVar15;
      *(undefined8 *)(pcVar55 + 0x23) = uVar16;
      *(undefined8 *)(pcVar55 + 0x1b) = uVar12;
      lVar58 = *(long *)(param_1 + 0x1140);
      lVar57 = *(long *)(param_1 + 0x1148);
      local_80 = bVar19;
      uStack_7f = uVar23;
      cStack_78 = cVar27;
      cStack_77 = cVar31;
      uStack_76 = uVar35;
      cStack_74 = cVar39;
      cStack_73 = cVar43;
      cStack_72 = cVar47;
      cStack_71 = cVar51;
      if (lVar58 == lVar57) {
        fVar60 = NAN;
      }
      else {
                    /* try { // try from 010438b4 to 01043923 has its CatchHandler @ 01045f0c */
        uVar56 = FUN_016ec6a0();
        lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
        if ((uVar56 & 1) == 0) {
          FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
        }
        else {
          FUN_00753ce4(lVar58,lVar57);
        }
        fVar60 = *(float *)(*(long *)(param_1 + 0x1140) + lVar59 * 4);
      }
      FUN_01765478((double)fVar60,param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
      if (0 < *(int *)(param_1 + 0x113c)) {
        pcVar55 = (char *)FUN_0068b3fc(0x30);
        uVar16 = s_pose_estimator_init_computation__003b3948._35_8_;
        uVar15 = s_pose_estimator_init_computation__003b3948._16_8_;
        uVar14 = s_pose_estimator_init_computation__003b3948._8_8_;
        uVar13 = s_pose_estimator_init_computation__003b3948._0_8_;
        uVar11 = CONCAT53(s_pose_estimator_init_computation__003b3948._27_5_,
                          s_pose_estimator_init_computation__003b3948._24_3_);
        uVar12 = CONCAT35(s_pose_estimator_init_computation__003b3948._32_3_,
                          s_pose_estimator_init_computation__003b3948._27_5_);
        cStack_70 = (char)pcVar55;
        cStack_6f = (char)((ulong)pcVar55 >> 8);
        cStack_6e = (char)((ulong)pcVar55 >> 0x10);
        cStack_6d = (char)((ulong)pcVar55 >> 0x18);
        cStack_6c = (char)((ulong)pcVar55 >> 0x20);
        cStack_6b = (char)((ulong)pcVar55 >> 0x28);
        cStack_6a = (char)((ulong)pcVar55 >> 0x30);
        uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
        pcVar55[0x2b] = '\0';
        *(undefined8 *)(pcVar55 + 8) = uVar14;
        *(undefined8 *)pcVar55 = uVar13;
        *(undefined8 *)(pcVar55 + 0x18) = uVar11;
        *(undefined8 *)(pcVar55 + 0x10) = uVar15;
        *(undefined8 *)(pcVar55 + 0x23) = uVar16;
        *(undefined8 *)(pcVar55 + 0x1b) = uVar12;
        lVar58 = *(long *)(param_1 + 0x1140);
        lVar57 = *(long *)(param_1 + 0x1148);
        if (lVar58 == lVar57) {
          fVar60 = NAN;
          local_80 = bVar19;
          uStack_7f = uVar23;
          cStack_78 = cVar27;
          cStack_77 = cVar31;
          uStack_76 = uVar35;
          cStack_74 = cVar39;
          cStack_73 = cVar43;
          cStack_72 = cVar47;
          cStack_71 = cVar51;
        }
        else {
          local_80 = bVar19;
          uStack_7f = uVar23;
          cStack_78 = cVar27;
          cStack_77 = cVar31;
          uStack_76 = uVar35;
          cStack_74 = cVar39;
          cStack_73 = cVar43;
          cStack_72 = cVar47;
          cStack_71 = cVar51;
                    /* try { // try from 01043980 to 010439ef has its CatchHandler @ 01045d3c */
          uVar56 = FUN_016ec6a0();
          lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.99);
          if ((uVar56 & 1) == 0) {
            FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
          }
          else {
            FUN_00753ce4(lVar58,lVar57);
          }
          fVar60 = *(float *)(*(long *)(param_1 + 0x1140) + lVar59 * 4);
        }
        FUN_01765478((double)fVar60,param_5,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,
                                CONCAT16(cStack_6a,
                                         CONCAT15(cStack_6b,
                                                  CONCAT14(cStack_6c,
                                                           CONCAT13(cStack_6d,
                                                                    CONCAT12(cStack_6e,
                                                                             CONCAT11(cStack_6f,
                                                                                      cStack_70)))))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0x113c)) {
          pcVar55 = (char *)FUN_0068b3fc(0x30);
          uVar15 = s_pose_estimator_init_computation__003ba1ec._36_8_;
          uVar14 = s_pose_estimator_init_computation__003ba1ec._16_8_;
          uVar13 = s_pose_estimator_init_computation__003ba1ec._0_8_;
          uVar11 = CONCAT44(s_pose_estimator_init_computation__003ba1ec._28_4_,
                            s_pose_estimator_init_computation__003ba1ec._24_4_);
          uVar12 = CONCAT44(s_pose_estimator_init_computation__003ba1ec._32_4_,
                            s_pose_estimator_init_computation__003ba1ec._28_4_);
          cStack_70 = (char)pcVar55;
          cStack_6f = (char)((ulong)pcVar55 >> 8);
          cStack_6e = (char)((ulong)pcVar55 >> 0x10);
          cStack_6d = (char)((ulong)pcVar55 >> 0x18);
          cStack_6c = (char)((ulong)pcVar55 >> 0x20);
          cStack_6b = (char)((ulong)pcVar55 >> 0x28);
          cStack_6a = (char)((ulong)pcVar55 >> 0x30);
          uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
          cStack_78 = (char)_UNK_0040f458;
          cStack_77 = (char)((ulong)_UNK_0040f458 >> 8);
          uStack_76 = (undefined2)((ulong)_UNK_0040f458 >> 0x10);
          cStack_74 = (char)((ulong)_UNK_0040f458 >> 0x20);
          cStack_73 = (char)((ulong)_UNK_0040f458 >> 0x28);
          cStack_72 = (char)((ulong)_UNK_0040f458 >> 0x30);
          cStack_71 = (char)((ulong)_UNK_0040f458 >> 0x38);
          local_80 = (byte)_DAT_0040f450;
          uStack_7f = (undefined7)((ulong)_DAT_0040f450 >> 8);
          *(undefined8 *)(pcVar55 + 8) = s_pose_estimator_init_computation__003ba1ec._8_8_;
          *(undefined8 *)pcVar55 = uVar13;
          *(undefined8 *)(pcVar55 + 0x18) = uVar11;
          *(undefined8 *)(pcVar55 + 0x10) = uVar14;
          *(undefined8 *)(pcVar55 + 0x24) = uVar15;
          *(undefined8 *)(pcVar55 + 0x1c) = uVar12;
          pcVar55[0x2c] = '\0';
                    /* try { // try from 01043a48 to 01043a53 has its CatchHandler @ 01045bfc */
          FUN_01765478((double)*(float *)(param_1 + 0x112c),param_5,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,
                                  CONCAT16(cStack_6a,
                                           CONCAT15(cStack_6b,
                                                    CONCAT14(cStack_6c,
                                                             CONCAT13(cStack_6d,
                                                                      CONCAT12(cStack_6e,
                                                                               CONCAT11(cStack_6f,
                                                                                        cStack_70)))
                                                            )))));
          }
        }
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x16f4)) {
    local_80 = 0x18;
    cStack_77 = 'k';
    uStack_76 = 0x6e69;
    cStack_74 = 'g';
    uStack_7f = (undefined7)s_has_tracking_0039ad92._0_8_;
    cStack_78 = SUB81(s_has_tracking_0039ad92._0_8_,7);
    cStack_73 = '\0';
                    /* try { // try from 01043aa0 to 01043aab has its CatchHandler @ 01045ebc */
    FUN_01765478((double)*(float *)(param_1 + 0x16ec),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x170c)) {
    cStack_70 = '\0';
    local_80 = 0x1e;
    uStack_7f._0_1_ = s_tracker_dur_p50_003b971f[0];
    uStack_7f._1_1_ = s_tracker_dur_p50_003b971f[1];
    uStack_7f._2_1_ = s_tracker_dur_p50_003b971f[2];
    uStack_7f._3_1_ = s_tracker_dur_p50_003b971f[3];
    uStack_7f._4_1_ = s_tracker_dur_p50_003b971f[4];
    uStack_7f._5_1_ = s_tracker_dur_p50_003b971f[5];
    uStack_7f._6_1_ = s_tracker_dur_p50_003b971f[6];
    cStack_78 = s_tracker_dur_p50_003b971f[7];
    cStack_77 = (char)s_tracker_dur_p50_003b971f._8_7_;
    uStack_76 = SUB72(s_tracker_dur_p50_003b971f._8_7_,1);
    cStack_74 = SUB71(s_tracker_dur_p50_003b971f._8_7_,3);
    cStack_73 = SUB71(s_tracker_dur_p50_003b971f._8_7_,4);
    cStack_72 = SUB71(s_tracker_dur_p50_003b971f._8_7_,5);
    cStack_71 = SUB71(s_tracker_dur_p50_003b971f._8_7_,6);
    lVar58 = *(long *)(param_1 + 0x1710);
    lVar57 = *(long *)(param_1 + 0x1718);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 01043afc to 01043b63 has its CatchHandler @ 010460b8 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x1710) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    if (0 < *(int *)(param_1 + 0x170c)) {
      cStack_70 = '\0';
      local_80 = 0x1e;
      uStack_7f._0_1_ = s_tracker_dur_p90_003b8888[0];
      uStack_7f._1_1_ = s_tracker_dur_p90_003b8888[1];
      uStack_7f._2_1_ = s_tracker_dur_p90_003b8888[2];
      uStack_7f._3_1_ = s_tracker_dur_p90_003b8888[3];
      uStack_7f._4_1_ = s_tracker_dur_p90_003b8888[4];
      uStack_7f._5_1_ = s_tracker_dur_p90_003b8888[5];
      uStack_7f._6_1_ = s_tracker_dur_p90_003b8888[6];
      cStack_78 = s_tracker_dur_p90_003b8888[7];
      cStack_77 = (char)s_tracker_dur_p90_003b8888._8_7_;
      uStack_76 = SUB72(s_tracker_dur_p90_003b8888._8_7_,1);
      cStack_74 = SUB71(s_tracker_dur_p90_003b8888._8_7_,3);
      cStack_73 = SUB71(s_tracker_dur_p90_003b8888._8_7_,4);
      cStack_72 = SUB71(s_tracker_dur_p90_003b8888._8_7_,5);
      cStack_71 = SUB71(s_tracker_dur_p90_003b8888._8_7_,6);
      lVar58 = *(long *)(param_1 + 0x1710);
      lVar57 = *(long *)(param_1 + 0x1718);
      if (lVar58 == lVar57) {
        fVar60 = NAN;
      }
      else {
                    /* try { // try from 01043bb4 to 01043c23 has its CatchHandler @ 01045efc */
        uVar56 = FUN_016ec6a0();
        lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
        if ((uVar56 & 1) == 0) {
          FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
        }
        else {
          FUN_00753ce4(lVar58,lVar57);
        }
        fVar60 = *(float *)(*(long *)(param_1 + 0x1710) + lVar59 * 4);
      }
      FUN_01765478((double)fVar60,param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x1cc4)) {
    cStack_6a = 0;
    local_80 = 0x2a;
    cStack_77 = (char)s_on_frame_dur_init_p50_003b8ea6._8_5_;
    uStack_76 = SUB52(s_on_frame_dur_init_p50_003b8ea6._8_5_,1);
    cStack_74 = SUB51(s_on_frame_dur_init_p50_003b8ea6._8_5_,3);
    cStack_73 = SUB51(s_on_frame_dur_init_p50_003b8ea6._8_5_,4);
    uStack_7f = (undefined7)s_on_frame_dur_init_p50_003b8ea6._0_8_;
    cStack_78 = SUB81(s_on_frame_dur_init_p50_003b8ea6._0_8_,7);
    cStack_72 = (char)s_on_frame_dur_init_p50_003b8ea6._13_3_;
    cStack_71 = SUB31(s_on_frame_dur_init_p50_003b8ea6._13_3_,1);
    cStack_70 = SUB31(s_on_frame_dur_init_p50_003b8ea6._13_3_,2);
    cStack_6f = (char)s_on_frame_dur_init_p50_003b8ea6._16_5_;
    cStack_6e = SUB51(s_on_frame_dur_init_p50_003b8ea6._16_5_,1);
    cStack_6d = SUB51(s_on_frame_dur_init_p50_003b8ea6._16_5_,2);
    cStack_6c = SUB51(s_on_frame_dur_init_p50_003b8ea6._16_5_,3);
    cStack_6b = SUB51(s_on_frame_dur_init_p50_003b8ea6._16_5_,4);
    lVar58 = *(long *)(param_1 + 0x1cc8);
    lVar57 = *(long *)(param_1 + 0x1cd0);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 01043c74 to 01043cdb has its CatchHandler @ 010460a8 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x1cc8) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    if (0 < *(int *)(param_1 + 0x1cc4)) {
      cStack_6a = 0;
      local_80 = 0x2a;
      cStack_77 = (char)s_on_frame_dur_init_p90_003b84c0._8_5_;
      uStack_76 = SUB52(s_on_frame_dur_init_p90_003b84c0._8_5_,1);
      cStack_74 = SUB51(s_on_frame_dur_init_p90_003b84c0._8_5_,3);
      cStack_73 = SUB51(s_on_frame_dur_init_p90_003b84c0._8_5_,4);
      uStack_7f = (undefined7)s_on_frame_dur_init_p90_003b84c0._0_8_;
      cStack_78 = SUB81(s_on_frame_dur_init_p90_003b84c0._0_8_,7);
      cStack_72 = (char)s_on_frame_dur_init_p90_003b84c0._13_3_;
      cStack_71 = SUB31(s_on_frame_dur_init_p90_003b84c0._13_3_,1);
      cStack_70 = SUB31(s_on_frame_dur_init_p90_003b84c0._13_3_,2);
      cStack_6f = (char)s_on_frame_dur_init_p90_003b84c0._16_5_;
      cStack_6e = SUB51(s_on_frame_dur_init_p90_003b84c0._16_5_,1);
      cStack_6d = SUB51(s_on_frame_dur_init_p90_003b84c0._16_5_,2);
      cStack_6c = SUB51(s_on_frame_dur_init_p90_003b84c0._16_5_,3);
      cStack_6b = SUB51(s_on_frame_dur_init_p90_003b84c0._16_5_,4);
      lVar58 = *(long *)(param_1 + 0x1cc8);
      lVar57 = *(long *)(param_1 + 0x1cd0);
      if (lVar58 == lVar57) {
        fVar60 = NAN;
      }
      else {
                    /* try { // try from 01043d2c to 01043d9b has its CatchHandler @ 01045eec */
        uVar56 = FUN_016ec6a0();
        lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
        if ((uVar56 & 1) == 0) {
          FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
        }
        else {
          FUN_00753ce4(lVar58,lVar57);
        }
        fVar60 = *(float *)(*(long *)(param_1 + 0x1cc8) + lVar59 * 4);
      }
      FUN_01765478((double)fVar60,param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x227c)) {
    local_80 = 0x28;
    cStack_6f = '_';
    cStack_6e = 'a';
    cStack_6d = 'v';
    cStack_6c = 'g';
    cStack_77 = (char)s_reloc_mean_reprojection_err_avg_00399beb._19_8_;
    uStack_76 = SUB82(s_reloc_mean_reprojection_err_avg_00399beb._19_8_,1);
    cStack_74 = SUB81(s_reloc_mean_reprojection_err_avg_00399beb._19_8_,3);
    cStack_73 = SUB81(s_reloc_mean_reprojection_err_avg_00399beb._19_8_,4);
    cStack_72 = SUB81(s_reloc_mean_reprojection_err_avg_00399beb._19_8_,5);
    cStack_71 = SUB81(s_reloc_mean_reprojection_err_avg_00399beb._19_8_,6);
    cStack_70 = SUB81(s_reloc_mean_reprojection_err_avg_00399beb._19_8_,7);
    uStack_7f = (undefined7)s_reloc_mean_reprojection_err_avg_00399beb._11_8_;
    cStack_78 = SUB81(s_reloc_mean_reprojection_err_avg_00399beb._11_8_,7);
    cStack_6b = '\0';
                    /* try { // try from 01043de8 to 01043df3 has its CatchHandler @ 01045eac */
    FUN_01765478((double)*(float *)(param_1 + 0x2274),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x2294)) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar15 = _UNK_00413c88;
    uVar14 = _DAT_00413c80;
    uVar13 = s_kpi_position_jitter_p50_003b979c._0_8_;
    uVar12 = CONCAT71(s_kpi_position_jitter_p50_003b979c._16_7_,
                      s_kpi_position_jitter_p50_003b979c[0xf]);
    uVar11 = CONCAT17(s_kpi_position_jitter_p50_003b979c[0xf],
                      s_kpi_position_jitter_p50_003b979c._8_7_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x17] = '\0';
    cStack_78 = (char)uVar15;
    cVar27 = cStack_78;
    cStack_77 = (char)((ulong)uVar15 >> 8);
    cVar31 = cStack_77;
    uStack_76 = (undefined2)((ulong)uVar15 >> 0x10);
    uVar35 = uStack_76;
    cStack_74 = (char)((ulong)uVar15 >> 0x20);
    cVar39 = cStack_74;
    cStack_73 = (char)((ulong)uVar15 >> 0x28);
    cVar43 = cStack_73;
    cStack_72 = (char)((ulong)uVar15 >> 0x30);
    cVar47 = cStack_72;
    cStack_71 = (char)((ulong)uVar15 >> 0x38);
    cVar51 = cStack_71;
    local_80 = (byte)uVar14;
    bVar19 = local_80;
    uStack_7f = (undefined7)((ulong)uVar14 >> 8);
    uVar23 = uStack_7f;
    *(undefined8 *)(pcVar55 + 0xf) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    lVar58 = *(long *)(param_1 + 0x2298);
    lVar57 = *(long *)(param_1 + 0x22a0);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 01043e54 to 01043ebb has its CatchHandler @ 01046098 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x2298) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    if (0 < *(int *)(param_1 + 0x2294)) {
      pcVar55 = (char *)FUN_0068b3fc(0x20);
      uVar13 = s_kpi_position_jitter_p90_003b8905._0_8_;
      uVar12 = CONCAT71(s_kpi_position_jitter_p90_003b8905._16_7_,
                        s_kpi_position_jitter_p90_003b8905[0xf]);
      uVar11 = CONCAT17(s_kpi_position_jitter_p90_003b8905[0xf],
                        s_kpi_position_jitter_p90_003b8905._8_7_);
      cStack_70 = (char)pcVar55;
      cStack_6f = (char)((ulong)pcVar55 >> 8);
      cStack_6e = (char)((ulong)pcVar55 >> 0x10);
      cStack_6d = (char)((ulong)pcVar55 >> 0x18);
      cStack_6c = (char)((ulong)pcVar55 >> 0x20);
      cStack_6b = (char)((ulong)pcVar55 >> 0x28);
      cStack_6a = (char)((ulong)pcVar55 >> 0x30);
      uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
      pcVar55[0x17] = '\0';
      *(undefined8 *)(pcVar55 + 0xf) = uVar12;
      *(undefined8 *)(pcVar55 + 8) = uVar11;
      *(undefined8 *)pcVar55 = uVar13;
      lVar58 = *(long *)(param_1 + 0x2298);
      lVar57 = *(long *)(param_1 + 0x22a0);
      local_80 = bVar19;
      uStack_7f = uVar23;
      cStack_78 = cVar27;
      cStack_77 = cVar31;
      uStack_76 = uVar35;
      cStack_74 = cVar39;
      cStack_73 = cVar43;
      cStack_72 = cVar47;
      cStack_71 = cVar51;
      if (lVar58 == lVar57) {
        fVar60 = NAN;
      }
      else {
                    /* try { // try from 01043f18 to 01043f87 has its CatchHandler @ 01045edc */
        uVar56 = FUN_016ec6a0();
        lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
        if ((uVar56 & 1) == 0) {
          FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
        }
        else {
          FUN_00753ce4(lVar58,lVar57);
        }
        fVar60 = *(float *)(*(long *)(param_1 + 0x2298) + lVar59 * 4);
      }
      FUN_01765478((double)fVar60,param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
    }
  }
  if (0 < *(int *)(param_1 + 0x284c)) {
    pcVar55 = (char *)FUN_0068b3fc(0x30);
    uVar17 = _UNK_00411118;
    uVar16 = _DAT_00411110;
    uVar15 = s_kpi_extrapolation_position_jitte_003b9776._16_8_;
    uVar14 = s_kpi_extrapolation_position_jitte_003b9776._8_8_;
    uVar13 = s_kpi_extrapolation_position_jitte_003b9776._0_8_;
    uVar11 = CONCAT35(s_kpi_extrapolation_position_jitte_003b9776._29_3_,
                      s_kpi_extrapolation_position_jitte_003b9776._24_5_);
    uVar12 = CONCAT53(s_kpi_extrapolation_position_jitte_003b9776._32_5_,
                      s_kpi_extrapolation_position_jitte_003b9776._29_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x25] = '\0';
    cStack_78 = (char)uVar17;
    cVar27 = cStack_78;
    cStack_77 = (char)((ulong)uVar17 >> 8);
    cVar31 = cStack_77;
    uStack_76 = (undefined2)((ulong)uVar17 >> 0x10);
    uVar35 = uStack_76;
    cStack_74 = (char)((ulong)uVar17 >> 0x20);
    cVar39 = cStack_74;
    cStack_73 = (char)((ulong)uVar17 >> 0x28);
    cVar43 = cStack_73;
    cStack_72 = (char)((ulong)uVar17 >> 0x30);
    cVar47 = cStack_72;
    cStack_71 = (char)((ulong)uVar17 >> 0x38);
    cVar51 = cStack_71;
    local_80 = (byte)uVar16;
    bVar19 = local_80;
    uStack_7f = (undefined7)((ulong)uVar16 >> 8);
    uVar23 = uStack_7f;
    *(undefined8 *)(pcVar55 + 8) = uVar14;
    *(undefined8 *)pcVar55 = uVar13;
    *(undefined8 *)(pcVar55 + 0x18) = uVar11;
    *(undefined8 *)(pcVar55 + 0x10) = uVar15;
    *(undefined8 *)(pcVar55 + 0x1d) = uVar12;
    lVar58 = *(long *)(param_1 + 0x2850);
    lVar57 = *(long *)(param_1 + 0x2858);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 01043fe4 to 0104404b has its CatchHandler @ 01046088 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x2850) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    if (0 < *(int *)(param_1 + 0x284c)) {
      pcVar55 = (char *)FUN_0068b3fc(0x30);
      uVar15 = s_kpi_extrapolation_position_jitte_003b88df._16_8_;
      uVar14 = s_kpi_extrapolation_position_jitte_003b88df._8_8_;
      uVar13 = s_kpi_extrapolation_position_jitte_003b88df._0_8_;
      uVar11 = CONCAT35(s_kpi_extrapolation_position_jitte_003b88df._29_3_,
                        s_kpi_extrapolation_position_jitte_003b88df._24_5_);
      uVar12 = CONCAT53(s_kpi_extrapolation_position_jitte_003b88df._32_5_,
                        s_kpi_extrapolation_position_jitte_003b88df._29_3_);
      cStack_70 = (char)pcVar55;
      cStack_6f = (char)((ulong)pcVar55 >> 8);
      cStack_6e = (char)((ulong)pcVar55 >> 0x10);
      cStack_6d = (char)((ulong)pcVar55 >> 0x18);
      cStack_6c = (char)((ulong)pcVar55 >> 0x20);
      cStack_6b = (char)((ulong)pcVar55 >> 0x28);
      cStack_6a = (char)((ulong)pcVar55 >> 0x30);
      uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
      pcVar55[0x25] = '\0';
      *(undefined8 *)(pcVar55 + 8) = uVar14;
      *(undefined8 *)pcVar55 = uVar13;
      *(undefined8 *)(pcVar55 + 0x18) = uVar11;
      *(undefined8 *)(pcVar55 + 0x10) = uVar15;
      *(undefined8 *)(pcVar55 + 0x1d) = uVar12;
      lVar58 = *(long *)(param_1 + 0x2850);
      lVar57 = *(long *)(param_1 + 0x2858);
      local_80 = bVar19;
      uStack_7f = uVar23;
      cStack_78 = cVar27;
      cStack_77 = cVar31;
      uStack_76 = uVar35;
      cStack_74 = cVar39;
      cStack_73 = cVar43;
      cStack_72 = cVar47;
      cStack_71 = cVar51;
      if (lVar58 == lVar57) {
        fVar60 = NAN;
      }
      else {
                    /* try { // try from 010440a8 to 01044117 has its CatchHandler @ 01045ecc */
        uVar56 = FUN_016ec6a0();
        lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
        if ((uVar56 & 1) == 0) {
          FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
        }
        else {
          FUN_00753ce4(lVar58,lVar57);
        }
        fVar60 = *(float *)(*(long *)(param_1 + 0x2850) + lVar59 * 4);
      }
      FUN_01765478((double)fVar60,param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
    }
  }
  dVar61 = *(double *)(param_1 + 0x3998);
  if (0.0 <= dVar61) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar13 = s_prediction_error_T_norm_max_003718e9._0_8_;
    uVar12 = CONCAT35(s_prediction_error_T_norm_max_003718e9._16_3_,
                      s_prediction_error_T_norm_max_003718e9._11_5_);
    uVar11 = CONCAT53(s_prediction_error_T_norm_max_003718e9._11_5_,
                      s_prediction_error_T_norm_max_003718e9._8_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_0040f368;
    cStack_77 = (char)((ulong)_UNK_0040f368 >> 8);
    uStack_76 = (undefined2)((ulong)_UNK_0040f368 >> 0x10);
    cStack_74 = (char)((ulong)_UNK_0040f368 >> 0x20);
    cStack_73 = (char)((ulong)_UNK_0040f368 >> 0x28);
    cStack_72 = (char)((ulong)_UNK_0040f368 >> 0x30);
    cStack_71 = (char)((ulong)_UNK_0040f368 >> 0x38);
    local_80 = (byte)_DAT_0040f360;
    uStack_7f = (undefined7)((ulong)_DAT_0040f360 >> 8);
    *(undefined8 *)(pcVar55 + 0x13) = s_prediction_error_T_norm_max_003718e9._19_8_;
    *(undefined8 *)(pcVar55 + 0xb) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    pcVar55[0x1b] = '\0';
                    /* try { // try from 01044168 to 01044177 has its CatchHandler @ 01045d2c */
    FUN_01765478(dVar61,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  dVar61 = *(double *)(param_1 + 0x39a0);
  if (0.0 <= dVar61) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar13 = s_prediction_error_R_norm_max_00371905._0_8_;
    uVar12 = CONCAT35(s_prediction_error_R_norm_max_00371905._16_3_,
                      s_prediction_error_R_norm_max_00371905._11_5_);
    uVar11 = CONCAT53(s_prediction_error_R_norm_max_00371905._11_5_,
                      s_prediction_error_R_norm_max_00371905._8_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_0040f368;
    cStack_77 = (char)((ulong)_UNK_0040f368 >> 8);
    uStack_76 = (undefined2)((ulong)_UNK_0040f368 >> 0x10);
    cStack_74 = (char)((ulong)_UNK_0040f368 >> 0x20);
    cStack_73 = (char)((ulong)_UNK_0040f368 >> 0x28);
    cStack_72 = (char)((ulong)_UNK_0040f368 >> 0x30);
    cStack_71 = (char)((ulong)_UNK_0040f368 >> 0x38);
    local_80 = (byte)_DAT_0040f360;
    uStack_7f = (undefined7)((ulong)_DAT_0040f360 >> 8);
    *(undefined8 *)(pcVar55 + 0x13) = s_prediction_error_R_norm_max_00371905._19_8_;
    *(undefined8 *)(pcVar55 + 0xb) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    pcVar55[0x1b] = '\0';
                    /* try { // try from 010441c4 to 010441d3 has its CatchHandler @ 01045d1c */
    FUN_01765478(dVar61,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x2e04)) {
    local_80 = 0x16;
    cStack_77 = 0x61;
    uStack_76 = 0x6776;
    uStack_7f = (undefined7)s_reloc_num_inliers_avg_00399a31._10_8_;
    cStack_78 = SUB81(s_reloc_num_inliers_avg_00399a31._10_8_,7);
    cStack_74 = 0;
                    /* try { // try from 01044220 to 0104422b has its CatchHandler @ 01045e9c */
    FUN_01765478((double)*(float *)(param_1 + 0x2dfc),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  local_80 = 0x26;
  cStack_6f = 0x61;
  cStack_6e = 0x70;
  cStack_6d = 0x73;
  cStack_77 = (char)s_num_persistent_maps_0037a7d0._8_8_;
  uStack_76 = SUB82(s_num_persistent_maps_0037a7d0._8_8_,1);
  cStack_74 = SUB81(s_num_persistent_maps_0037a7d0._8_8_,3);
  cStack_73 = SUB81(s_num_persistent_maps_0037a7d0._8_8_,4);
  cStack_72 = SUB81(s_num_persistent_maps_0037a7d0._8_8_,5);
  cStack_71 = SUB81(s_num_persistent_maps_0037a7d0._8_8_,6);
  cStack_70 = SUB81(s_num_persistent_maps_0037a7d0._8_8_,7);
  uStack_7f = (undefined7)s_num_persistent_maps_0037a7d0._0_8_;
  cStack_78 = SUB81(s_num_persistent_maps_0037a7d0._0_8_,7);
  cStack_6c = 0;
                    /* try { // try from 01044268 to 01044273 has its CatchHandler @ 01045fe0 */
  FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x3990));
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  if (0 < *(int *)(param_1 + 0x2e1c)) {
    local_80 = 0x20;
    cStack_6f = 0;
    cStack_77 = (char)s_ba_num_tracker_to_mapper_queue_m_003719d1._26_8_;
    uStack_76 = SUB82(s_ba_num_tracker_to_mapper_queue_m_003719d1._26_8_,1);
    cStack_74 = SUB81(s_ba_num_tracker_to_mapper_queue_m_003719d1._26_8_,3);
    cStack_73 = SUB81(s_ba_num_tracker_to_mapper_queue_m_003719d1._26_8_,4);
    cStack_72 = SUB81(s_ba_num_tracker_to_mapper_queue_m_003719d1._26_8_,5);
    cStack_71 = SUB81(s_ba_num_tracker_to_mapper_queue_m_003719d1._26_8_,6);
    cStack_70 = SUB81(s_ba_num_tracker_to_mapper_queue_m_003719d1._26_8_,7);
    uStack_7f = (undefined7)s_ba_num_tracker_to_mapper_queue_m_003719d1._18_8_;
    cStack_78 = SUB81(s_ba_num_tracker_to_mapper_queue_m_003719d1._18_8_,7);
                    /* try { // try from 010442b4 to 010442bf has its CatchHandler @ 01045e8c */
    FUN_01765478((double)*(float *)(param_1 + 0x2e0c),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  pcVar55 = (char *)FUN_0068b3fc(0x20);
  uVar13 = s_imu_compute_took_too_long_count_00374df0._0_8_;
  uVar12 = CONCAT71(s_imu_compute_took_too_long_count_00374df0._16_7_,
                    s_imu_compute_took_too_long_count_00374df0[0xf]);
  uVar11 = CONCAT17(s_imu_compute_took_too_long_count_00374df0[0xf],
                    s_imu_compute_took_too_long_count_00374df0._8_7_);
  cStack_70 = (char)pcVar55;
  cStack_6f = (char)((ulong)pcVar55 >> 8);
  cStack_6e = (char)((ulong)pcVar55 >> 0x10);
  cStack_6d = (char)((ulong)pcVar55 >> 0x18);
  cStack_6c = (char)((ulong)pcVar55 >> 0x20);
  cStack_6b = (char)((ulong)pcVar55 >> 0x28);
  cStack_6a = (char)((ulong)pcVar55 >> 0x30);
  uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
  cStack_78 = (char)_UNK_00411918;
  cVar27 = cStack_78;
  cStack_77 = (char)((ulong)_UNK_00411918 >> 8);
  cVar31 = cStack_77;
  uStack_76 = (undefined2)((ulong)_UNK_00411918 >> 0x10);
  uVar35 = uStack_76;
  cStack_74 = (char)((ulong)_UNK_00411918 >> 0x20);
  cVar39 = cStack_74;
  cStack_73 = (char)((ulong)_UNK_00411918 >> 0x28);
  cVar43 = cStack_73;
  cStack_72 = (char)((ulong)_UNK_00411918 >> 0x30);
  cVar47 = cStack_72;
  cStack_71 = (char)((ulong)_UNK_00411918 >> 0x38);
  cVar51 = cStack_71;
  local_80 = (byte)_DAT_00411910;
  bVar19 = local_80;
  uStack_7f = (undefined7)((ulong)_DAT_00411910 >> 8);
  uVar23 = uStack_7f;
  *(undefined8 *)(pcVar55 + 0x17) = s_imu_compute_took_too_long_count_00374df0._23_8_;
  *(undefined8 *)(pcVar55 + 0xf) = uVar12;
  *(undefined8 *)(pcVar55 + 8) = uVar11;
  *(undefined8 *)pcVar55 = uVar13;
  pcVar55[0x1f] = '\0';
                    /* try { // try from 01044308 to 01044313 has its CatchHandler @ 01045fdc */
  FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x39a8));
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  pcVar55 = (char *)FUN_0068b3fc(0x30);
  uVar15 = s_frame_compute_exceeded_in_track__00374d67._33_8_;
  uVar14 = s_frame_compute_exceeded_in_track__00374d67._16_8_;
  uVar13 = s_frame_compute_exceeded_in_track__00374d67._0_8_;
  uVar11 = CONCAT71(s_frame_compute_exceeded_in_track__00374d67._25_7_,
                    s_frame_compute_exceeded_in_track__00374d67[0x18]);
  uVar12 = CONCAT17(s_frame_compute_exceeded_in_track__00374d67[0x20],
                    s_frame_compute_exceeded_in_track__00374d67._25_7_);
  cStack_70 = (char)pcVar55;
  cStack_6f = (char)((ulong)pcVar55 >> 8);
  cStack_6e = (char)((ulong)pcVar55 >> 0x10);
  cStack_6d = (char)((ulong)pcVar55 >> 0x18);
  cStack_6c = (char)((ulong)pcVar55 >> 0x20);
  cStack_6b = (char)((ulong)pcVar55 >> 0x28);
  cStack_6a = (char)((ulong)pcVar55 >> 0x30);
  uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
  cStack_78 = (char)_UNK_00414dc8;
  cStack_77 = (char)((ulong)_UNK_00414dc8 >> 8);
  uStack_76 = (undefined2)((ulong)_UNK_00414dc8 >> 0x10);
  cStack_74 = (char)((ulong)_UNK_00414dc8 >> 0x20);
  cStack_73 = (char)((ulong)_UNK_00414dc8 >> 0x28);
  cStack_72 = (char)((ulong)_UNK_00414dc8 >> 0x30);
  cStack_71 = (char)((ulong)_UNK_00414dc8 >> 0x38);
  local_80 = (byte)_DAT_00414dc0;
  uStack_7f = (undefined7)((ulong)_DAT_00414dc0 >> 8);
  *(undefined8 *)(pcVar55 + 8) = s_frame_compute_exceeded_in_track__00374d67._8_8_;
  *(undefined8 *)pcVar55 = uVar13;
  *(undefined8 *)(pcVar55 + 0x18) = uVar11;
  *(undefined8 *)(pcVar55 + 0x10) = uVar14;
  *(undefined8 *)(pcVar55 + 0x21) = uVar15;
  *(undefined8 *)(pcVar55 + 0x19) = uVar12;
  pcVar55[0x29] = '\0';
                    /* try { // try from 0104435c to 01044367 has its CatchHandler @ 01045fd8 */
  FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x39ac));
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  pcVar55 = (char *)FUN_0068b3fc(0x20);
  uVar13 = s_lost_tracking_event_count_00374c51._0_8_;
  uVar12 = CONCAT17(s_lost_tracking_event_count_00374c51[0x10],
                    s_lost_tracking_event_count_00374c51._9_7_);
  uVar11 = CONCAT71(s_lost_tracking_event_count_00374c51._9_7_,
                    s_lost_tracking_event_count_00374c51[8]);
  cStack_70 = (char)pcVar55;
  cStack_6f = (char)((ulong)pcVar55 >> 8);
  cStack_6e = (char)((ulong)pcVar55 >> 0x10);
  cStack_6d = (char)((ulong)pcVar55 >> 0x18);
  cStack_6c = (char)((ulong)pcVar55 >> 0x20);
  cStack_6b = (char)((ulong)pcVar55 >> 0x28);
  cStack_6a = (char)((ulong)pcVar55 >> 0x30);
  uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
  cStack_78 = (char)_UNK_0040ef28;
  cVar28 = cStack_78;
  cStack_77 = (char)((ulong)_UNK_0040ef28 >> 8);
  cVar32 = cStack_77;
  uStack_76 = (undefined2)((ulong)_UNK_0040ef28 >> 0x10);
  uVar36 = uStack_76;
  cStack_74 = (char)((ulong)_UNK_0040ef28 >> 0x20);
  cVar40 = cStack_74;
  cStack_73 = (char)((ulong)_UNK_0040ef28 >> 0x28);
  cVar44 = cStack_73;
  cStack_72 = (char)((ulong)_UNK_0040ef28 >> 0x30);
  cVar48 = cStack_72;
  cStack_71 = (char)((ulong)_UNK_0040ef28 >> 0x38);
  cVar52 = cStack_71;
  local_80 = (byte)_DAT_0040ef20;
  bVar20 = local_80;
  uStack_7f = (undefined7)((ulong)_DAT_0040ef20 >> 8);
  uVar24 = uStack_7f;
  *(undefined8 *)(pcVar55 + 0x11) = s_lost_tracking_event_count_00374c51._17_8_;
  *(undefined8 *)(pcVar55 + 9) = uVar12;
  *(undefined8 *)(pcVar55 + 8) = uVar11;
  *(undefined8 *)pcVar55 = uVar13;
  pcVar55[0x19] = '\0';
                    /* try { // try from 010443b4 to 010443bf has its CatchHandler @ 01045fd4 */
  FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x39b0));
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  pcVar55 = (char *)FUN_0068b3fc(0x30);
  uVar16 = _UNK_00416ee8;
  uVar15 = _DAT_00416ee0;
  uVar14 = s_map_validation_failed_init_count_00384e57._24_8_;
  uVar13 = s_map_validation_failed_init_count_00384e57._16_8_;
  uVar12 = s_map_validation_failed_init_count_00384e57._8_8_;
  uVar11 = s_map_validation_failed_init_count_00384e57._0_8_;
  cStack_70 = (char)pcVar55;
  cStack_6f = (char)((ulong)pcVar55 >> 8);
  cStack_6e = (char)((ulong)pcVar55 >> 0x10);
  cStack_6d = (char)((ulong)pcVar55 >> 0x18);
  cStack_6c = (char)((ulong)pcVar55 >> 0x20);
  cStack_6b = (char)((ulong)pcVar55 >> 0x28);
  cStack_6a = (char)((ulong)pcVar55 >> 0x30);
  uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
  pcVar55[0x20] = 'e';
  pcVar55[0x21] = 'r';
  cStack_78 = (char)uVar16;
  cStack_77 = (char)((ulong)uVar16 >> 8);
  uStack_76 = (undefined2)((ulong)uVar16 >> 0x10);
  cStack_74 = (char)((ulong)uVar16 >> 0x20);
  cStack_73 = (char)((ulong)uVar16 >> 0x28);
  cStack_72 = (char)((ulong)uVar16 >> 0x30);
  cStack_71 = (char)((ulong)uVar16 >> 0x38);
  local_80 = (byte)uVar15;
  uStack_7f = (undefined7)((ulong)uVar15 >> 8);
  *(undefined8 *)(pcVar55 + 8) = uVar12;
  *(undefined8 *)pcVar55 = uVar11;
  *(undefined8 *)(pcVar55 + 0x18) = uVar14;
  *(undefined8 *)(pcVar55 + 0x10) = uVar13;
  pcVar55[0x22] = '\0';
                    /* try { // try from 01044408 to 01044413 has its CatchHandler @ 01045fd0 */
  FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x39b4));
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  pcVar55 = (char *)FUN_0068b3fc(0x30);
  uVar16 = _UNK_00411928;
  uVar15 = _DAT_00411920;
  uVar14 = s_map_validation_failed_reloc_coun_00384e8e._24_8_;
  uVar13 = s_map_validation_failed_reloc_coun_00384e8e._16_8_;
  uVar12 = s_map_validation_failed_reloc_coun_00384e8e._8_8_;
  uVar11 = s_map_validation_failed_reloc_coun_00384e8e._0_8_;
  cStack_70 = (char)pcVar55;
  cStack_6f = (char)((ulong)pcVar55 >> 8);
  cStack_6e = (char)((ulong)pcVar55 >> 0x10);
  cStack_6d = (char)((ulong)pcVar55 >> 0x18);
  cStack_6c = (char)((ulong)pcVar55 >> 0x20);
  cStack_6b = (char)((ulong)pcVar55 >> 0x28);
  cStack_6a = (char)((ulong)pcVar55 >> 0x30);
  uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
  pcVar55[0x1f] = 'n';
  pcVar55[0x20] = 't';
  pcVar55[0x21] = 'e';
  pcVar55[0x22] = 'r';
  cStack_78 = (char)uVar16;
  cVar29 = cStack_78;
  cStack_77 = (char)((ulong)uVar16 >> 8);
  cVar33 = cStack_77;
  uStack_76 = (undefined2)((ulong)uVar16 >> 0x10);
  uVar37 = uStack_76;
  cStack_74 = (char)((ulong)uVar16 >> 0x20);
  cVar41 = cStack_74;
  cStack_73 = (char)((ulong)uVar16 >> 0x28);
  cVar45 = cStack_73;
  cStack_72 = (char)((ulong)uVar16 >> 0x30);
  cVar49 = cStack_72;
  cStack_71 = (char)((ulong)uVar16 >> 0x38);
  cVar53 = cStack_71;
  local_80 = (byte)uVar15;
  bVar21 = local_80;
  uStack_7f = (undefined7)((ulong)uVar15 >> 8);
  uVar25 = uStack_7f;
  *(undefined8 *)(pcVar55 + 8) = uVar12;
  *(undefined8 *)pcVar55 = uVar11;
  *(undefined8 *)(pcVar55 + 0x18) = uVar14;
  *(undefined8 *)(pcVar55 + 0x10) = uVar13;
  pcVar55[0x23] = '\0';
                    /* try { // try from 01044464 to 0104446f has its CatchHandler @ 01045fcc */
  FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x39b8));
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  if (0 < *(int *)(param_1 + 0x2e34)) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar13 = s_linear_velocity_m_per_s_min_00391664._0_8_;
    uVar12 = CONCAT35(s_linear_velocity_m_per_s_min_00391664._16_3_,
                      s_linear_velocity_m_per_s_min_00391664._11_5_);
    uVar11 = CONCAT53(s_linear_velocity_m_per_s_min_00391664._11_5_,
                      s_linear_velocity_m_per_s_min_00391664._8_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_0040f368;
    cVar30 = cStack_78;
    cStack_77 = (char)((ulong)_UNK_0040f368 >> 8);
    cVar34 = cStack_77;
    uStack_76 = (undefined2)((ulong)_UNK_0040f368 >> 0x10);
    uVar38 = uStack_76;
    cStack_74 = (char)((ulong)_UNK_0040f368 >> 0x20);
    cVar42 = cStack_74;
    cStack_73 = (char)((ulong)_UNK_0040f368 >> 0x28);
    cVar46 = cStack_73;
    cStack_72 = (char)((ulong)_UNK_0040f368 >> 0x30);
    cVar50 = cStack_72;
    cStack_71 = (char)((ulong)_UNK_0040f368 >> 0x38);
    cVar54 = cStack_71;
    local_80 = (byte)_DAT_0040f360;
    bVar22 = local_80;
    uStack_7f = (undefined7)((ulong)_DAT_0040f360 >> 8);
    uVar26 = uStack_7f;
    *(undefined8 *)(pcVar55 + 0x13) = s_linear_velocity_m_per_s_min_00391664._19_8_;
    *(undefined8 *)(pcVar55 + 0xb) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    pcVar55[0x1b] = '\0';
                    /* try { // try from 010444c8 to 010444d3 has its CatchHandler @ 01045e88 */
    FUN_01765478((double)*(float *)(param_1 + 0x2e20),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar13 = s_linear_velocity_m_per_s_max_0037170f._0_8_;
    uVar12 = CONCAT35(s_linear_velocity_m_per_s_max_0037170f._16_3_,
                      s_linear_velocity_m_per_s_max_0037170f._11_5_);
    uVar11 = CONCAT53(s_linear_velocity_m_per_s_max_0037170f._11_5_,
                      s_linear_velocity_m_per_s_max_0037170f._8_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    *(undefined8 *)(pcVar55 + 0x13) = s_linear_velocity_m_per_s_max_0037170f._19_8_;
    *(undefined8 *)(pcVar55 + 0xb) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    pcVar55[0x1b] = '\0';
                    /* try { // try from 0104451c to 01044527 has its CatchHandler @ 01045e84 */
    local_80 = bVar22;
    uStack_7f = uVar26;
    cStack_78 = cVar30;
    cStack_77 = cVar34;
    uStack_76 = uVar38;
    cStack_74 = cVar42;
    cStack_73 = cVar46;
    cStack_72 = cVar50;
    cStack_71 = cVar54;
    FUN_01765478((double)*(float *)(param_1 + 0x2e24),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar14 = s_linear_velocity_m_per_s_p10_003b9e95._19_8_;
    uVar13 = s_linear_velocity_m_per_s_p10_003b9e95._0_8_;
    uVar12 = CONCAT35(s_linear_velocity_m_per_s_p10_003b9e95._16_3_,
                      s_linear_velocity_m_per_s_p10_003b9e95._11_5_);
    uVar11 = CONCAT53(s_linear_velocity_m_per_s_p10_003b9e95._11_5_,
                      s_linear_velocity_m_per_s_p10_003b9e95._8_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x1b] = '\0';
    *(undefined8 *)(pcVar55 + 0x13) = uVar14;
    *(undefined8 *)(pcVar55 + 0xb) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    lVar58 = *(long *)(param_1 + 0x2e38);
    lVar57 = *(long *)(param_1 + 0x2e40);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
    }
    else {
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
                    /* try { // try from 01044578 to 010445e7 has its CatchHandler @ 0104606c */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.1);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x2e38) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar14 = s_linear_velocity_m_per_s_p50_003b9690._19_8_;
    uVar13 = s_linear_velocity_m_per_s_p50_003b9690._0_8_;
    uVar12 = CONCAT35(s_linear_velocity_m_per_s_p50_003b9690._16_3_,
                      s_linear_velocity_m_per_s_p50_003b9690._11_5_);
    uVar11 = CONCAT53(s_linear_velocity_m_per_s_p50_003b9690._11_5_,
                      s_linear_velocity_m_per_s_p50_003b9690._8_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x1b] = '\0';
    *(undefined8 *)(pcVar55 + 0x13) = uVar14;
    *(undefined8 *)(pcVar55 + 0xb) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    lVar58 = *(long *)(param_1 + 0x2e38);
    lVar57 = *(long *)(param_1 + 0x2e40);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
    }
    else {
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
                    /* try { // try from 01044638 to 0104469f has its CatchHandler @ 01046068 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x2e38) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar14 = s_linear_velocity_m_per_s_p90_003b884d._19_8_;
    uVar13 = s_linear_velocity_m_per_s_p90_003b884d._0_8_;
    uVar12 = CONCAT35(s_linear_velocity_m_per_s_p90_003b884d._16_3_,
                      s_linear_velocity_m_per_s_p90_003b884d._11_5_);
    uVar11 = CONCAT53(s_linear_velocity_m_per_s_p90_003b884d._11_5_,
                      s_linear_velocity_m_per_s_p90_003b884d._8_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x1b] = '\0';
    *(undefined8 *)(pcVar55 + 0x13) = uVar14;
    *(undefined8 *)(pcVar55 + 0xb) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    lVar58 = *(long *)(param_1 + 0x2e38);
    lVar57 = *(long *)(param_1 + 0x2e40);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
    }
    else {
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
                    /* try { // try from 010446f0 to 0104475f has its CatchHandler @ 01046064 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x2e38) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x33ec)) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar13 = s_angular_velocity_rad_per_s_min_00391680._0_8_;
    uVar12 = CONCAT62(s_angular_velocity_rad_per_s_min_00391680._16_6_,
                      s_angular_velocity_rad_per_s_min_00391680._14_2_);
    uVar11 = CONCAT26(s_angular_velocity_rad_per_s_min_00391680._14_2_,
                      s_angular_velocity_rad_per_s_min_00391680._8_6_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_00413798;
    cVar30 = cStack_78;
    cStack_77 = (char)((ulong)_UNK_00413798 >> 8);
    cVar34 = cStack_77;
    uStack_76 = (undefined2)((ulong)_UNK_00413798 >> 0x10);
    uVar38 = uStack_76;
    cStack_74 = (char)((ulong)_UNK_00413798 >> 0x20);
    cVar42 = cStack_74;
    cStack_73 = (char)((ulong)_UNK_00413798 >> 0x28);
    cVar46 = cStack_73;
    cStack_72 = (char)((ulong)_UNK_00413798 >> 0x30);
    cVar50 = cStack_72;
    cStack_71 = (char)((ulong)_UNK_00413798 >> 0x38);
    cVar54 = cStack_71;
    local_80 = (byte)_DAT_00413790;
    bVar22 = local_80;
    uStack_7f = (undefined7)((ulong)_DAT_00413790 >> 8);
    uVar26 = uStack_7f;
    *(undefined8 *)(pcVar55 + 0x16) = s_angular_velocity_rad_per_s_min_00391680._22_8_;
    *(undefined8 *)(pcVar55 + 0xe) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    pcVar55[0x1e] = '\0';
                    /* try { // try from 010447bc to 010447c7 has its CatchHandler @ 01045e80 */
    FUN_01765478((double)*(float *)(param_1 + 0x33d8),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar13 = s_angular_velocity_rad_per_s_max_0037172b._0_8_;
    uVar12 = CONCAT62(s_angular_velocity_rad_per_s_max_0037172b._16_6_,
                      s_angular_velocity_rad_per_s_max_0037172b._14_2_);
    uVar11 = CONCAT26(s_angular_velocity_rad_per_s_max_0037172b._14_2_,
                      s_angular_velocity_rad_per_s_max_0037172b._8_6_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    *(undefined8 *)(pcVar55 + 0x16) = s_angular_velocity_rad_per_s_max_0037172b._22_8_;
    *(undefined8 *)(pcVar55 + 0xe) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    pcVar55[0x1e] = '\0';
                    /* try { // try from 01044810 to 0104481b has its CatchHandler @ 01045e7c */
    local_80 = bVar22;
    uStack_7f = uVar26;
    cStack_78 = cVar30;
    cStack_77 = cVar34;
    uStack_76 = uVar38;
    cStack_74 = cVar42;
    cStack_73 = cVar46;
    cStack_72 = cVar50;
    cStack_71 = cVar54;
    FUN_01765478((double)*(float *)(param_1 + 0x33dc),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar14 = s_angular_velocity_rad_per_s_p10_003b9eb1._22_8_;
    uVar13 = s_angular_velocity_rad_per_s_p10_003b9eb1._0_8_;
    uVar12 = CONCAT62(s_angular_velocity_rad_per_s_p10_003b9eb1._16_6_,
                      s_angular_velocity_rad_per_s_p10_003b9eb1._14_2_);
    uVar11 = CONCAT26(s_angular_velocity_rad_per_s_p10_003b9eb1._14_2_,
                      s_angular_velocity_rad_per_s_p10_003b9eb1._8_6_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x1e] = '\0';
    *(undefined8 *)(pcVar55 + 0x16) = uVar14;
    *(undefined8 *)(pcVar55 + 0xe) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    lVar58 = *(long *)(param_1 + 0x33f0);
    lVar57 = *(long *)(param_1 + 0x33f8);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
    }
    else {
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
                    /* try { // try from 0104486c to 010448db has its CatchHandler @ 01046060 */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.1);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x33f0) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar14 = s_angular_velocity_rad_per_s_p50_003b96ac._22_8_;
    uVar13 = s_angular_velocity_rad_per_s_p50_003b96ac._0_8_;
    uVar12 = CONCAT62(s_angular_velocity_rad_per_s_p50_003b96ac._16_6_,
                      s_angular_velocity_rad_per_s_p50_003b96ac._14_2_);
    uVar11 = CONCAT26(s_angular_velocity_rad_per_s_p50_003b96ac._14_2_,
                      s_angular_velocity_rad_per_s_p50_003b96ac._8_6_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x1e] = '\0';
    *(undefined8 *)(pcVar55 + 0x16) = uVar14;
    *(undefined8 *)(pcVar55 + 0xe) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    lVar58 = *(long *)(param_1 + 0x33f0);
    lVar57 = *(long *)(param_1 + 0x33f8);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
    }
    else {
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
                    /* try { // try from 0104492c to 01044993 has its CatchHandler @ 0104605c */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x33f0) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar14 = s_angular_velocity_rad_per_s_p90_003b8869._22_8_;
    uVar13 = s_angular_velocity_rad_per_s_p90_003b8869._0_8_;
    uVar12 = CONCAT62(s_angular_velocity_rad_per_s_p90_003b8869._16_6_,
                      s_angular_velocity_rad_per_s_p90_003b8869._14_2_);
    uVar11 = CONCAT26(s_angular_velocity_rad_per_s_p90_003b8869._14_2_,
                      s_angular_velocity_rad_per_s_p90_003b8869._8_6_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x1e] = '\0';
    *(undefined8 *)(pcVar55 + 0x16) = uVar14;
    *(undefined8 *)(pcVar55 + 0xe) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    lVar58 = *(long *)(param_1 + 0x33f0);
    lVar57 = *(long *)(param_1 + 0x33f8);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
    }
    else {
      local_80 = bVar22;
      uStack_7f = uVar26;
      cStack_78 = cVar30;
      cStack_77 = cVar34;
      uStack_76 = uVar38;
      cStack_74 = cVar42;
      cStack_73 = cVar46;
      cStack_72 = cVar50;
      cStack_71 = cVar54;
                    /* try { // try from 010449e4 to 01044a53 has its CatchHandler @ 0104604c */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x33f0) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  local_80 = 0x1e;
  uStack_7f._0_1_ = s_headset_mounted_003a85ec[0];
  uStack_7f._1_1_ = s_headset_mounted_003a85ec[1];
  uStack_7f._2_1_ = s_headset_mounted_003a85ec[2];
  uStack_7f._3_1_ = s_headset_mounted_003a85ec[3];
  uStack_7f._4_1_ = s_headset_mounted_003a85ec[4];
  uStack_7f._5_1_ = s_headset_mounted_003a85ec[5];
  uStack_7f._6_1_ = s_headset_mounted_003a85ec[6];
  cStack_78 = s_headset_mounted_003a85ec[7];
  cStack_77 = (char)s_headset_mounted_003a85ec._8_7_;
  uStack_76 = SUB72(s_headset_mounted_003a85ec._8_7_,1);
  cStack_74 = SUB71(s_headset_mounted_003a85ec._8_7_,3);
  cStack_73 = SUB71(s_headset_mounted_003a85ec._8_7_,4);
  cStack_72 = SUB71(s_headset_mounted_003a85ec._8_7_,5);
  cStack_71 = SUB71(s_headset_mounted_003a85ec._8_7_,6);
  cStack_70 = '\0';
                    /* try { // try from 01044a88 to 01044a97 has its CatchHandler @ 01045fbc */
  FUN_01765478(0x3ff0000000000000,param_5,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  if (0 < *(int *)(param_1 + 0x3a2c) + *(int *)(param_1 + 0x39c8)) {
    local_80 = 0x22;
    cStack_6f = 0x74;
    cStack_6e = 0;
    cStack_77 = (char)s_plane_event_count_00374c6b._8_8_;
    uStack_76 = SUB82(s_plane_event_count_00374c6b._8_8_,1);
    cStack_74 = SUB81(s_plane_event_count_00374c6b._8_8_,3);
    cStack_73 = SUB81(s_plane_event_count_00374c6b._8_8_,4);
    cStack_72 = SUB81(s_plane_event_count_00374c6b._8_8_,5);
    cStack_71 = SUB81(s_plane_event_count_00374c6b._8_8_,6);
    cStack_70 = SUB81(s_plane_event_count_00374c6b._8_8_,7);
    uStack_7f = (undefined7)s_plane_event_count_00374c6b._0_8_;
    cStack_78 = SUB81(s_plane_event_count_00374c6b._0_8_,7);
                    /* try { // try from 01044adc to 01044ae7 has its CatchHandler @ 01045e6c */
    FUN_01765458(param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    local_80 = 0x26;
    cStack_6f = 0x75;
    cStack_6e = 'n';
    cStack_6d = 't';
    cStack_77 = (char)s_plane_success_count_00374cab._8_8_;
    uStack_76 = SUB82(s_plane_success_count_00374cab._8_8_,1);
    cStack_74 = SUB81(s_plane_success_count_00374cab._8_8_,3);
    cStack_73 = SUB81(s_plane_success_count_00374cab._8_8_,4);
    cStack_72 = SUB81(s_plane_success_count_00374cab._8_8_,5);
    cStack_71 = SUB81(s_plane_success_count_00374cab._8_8_,6);
    cStack_70 = SUB81(s_plane_success_count_00374cab._8_8_,7);
    uStack_7f = (undefined7)s_plane_success_count_00374cab._0_8_;
    cStack_78 = SUB81(s_plane_success_count_00374cab._0_8_,7);
    cStack_6c = '\0';
                    /* try { // try from 01044b24 to 01044b2f has its CatchHandler @ 01045e5c */
    FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x39c8));
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    local_80 = 0x20;
    cStack_6f = '\0';
    cStack_77 = (char)s_plane_fail_count_00374db1._8_8_;
    uStack_76 = SUB82(s_plane_fail_count_00374db1._8_8_,1);
    cStack_74 = SUB81(s_plane_fail_count_00374db1._8_8_,3);
    cStack_73 = SUB81(s_plane_fail_count_00374db1._8_8_,4);
    cStack_72 = SUB81(s_plane_fail_count_00374db1._8_8_,5);
    cStack_71 = SUB81(s_plane_fail_count_00374db1._8_8_,6);
    cStack_70 = SUB81(s_plane_fail_count_00374db1._8_8_,7);
    uStack_7f = (undefined7)s_plane_fail_count_00374db1._0_8_;
    cStack_78 = SUB81(s_plane_fail_count_00374db1._0_8_,7);
                    /* try { // try from 01044b60 to 01044b6b has its CatchHandler @ 01045e4c */
    FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x3a2c));
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    if (0 < *(int *)(param_1 + 0x39e0)) {
      local_80 = 0x24;
      cStack_6f = 'v';
      cStack_6e = 'g';
      cStack_77 = (char)s_plane_time_est_avg_0039983a._8_8_;
      uStack_76 = SUB82(s_plane_time_est_avg_0039983a._8_8_,1);
      cStack_74 = SUB81(s_plane_time_est_avg_0039983a._8_8_,3);
      cStack_73 = SUB81(s_plane_time_est_avg_0039983a._8_8_,4);
      cStack_72 = SUB81(s_plane_time_est_avg_0039983a._8_8_,5);
      cStack_71 = SUB81(s_plane_time_est_avg_0039983a._8_8_,6);
      cStack_70 = SUB81(s_plane_time_est_avg_0039983a._8_8_,7);
      uStack_7f = (undefined7)s_plane_time_est_avg_0039983a._0_8_;
      cStack_78 = SUB81(s_plane_time_est_avg_0039983a._0_8_,7);
      cStack_6d = '\0';
                    /* try { // try from 01044bb4 to 01044bbf has its CatchHandler @ 01045c6c */
      FUN_01765478((double)*(float *)(param_1 + 0x39d8),param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
    }
    if (0 < *(int *)(param_1 + 0x39f8)) {
      pcVar55 = (char *)FUN_0068b3fc(0x20);
      uVar13 = s_plane_num_inliers_success_avg_00399895._0_8_;
      uVar12 = CONCAT53(s_plane_num_inliers_success_avg_00399895._16_5_,
                        s_plane_num_inliers_success_avg_00399895._13_3_);
      uVar11 = CONCAT35(s_plane_num_inliers_success_avg_00399895._13_3_,
                        s_plane_num_inliers_success_avg_00399895._8_5_);
      cStack_70 = (char)pcVar55;
      cStack_6f = (char)((ulong)pcVar55 >> 8);
      cStack_6e = (char)((ulong)pcVar55 >> 0x10);
      cStack_6d = (char)((ulong)pcVar55 >> 0x18);
      cStack_6c = (char)((ulong)pcVar55 >> 0x20);
      cStack_6b = (char)((ulong)pcVar55 >> 0x28);
      cStack_6a = (char)((ulong)pcVar55 >> 0x30);
      uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
      cStack_78 = (char)_UNK_004152a8;
      cStack_77 = (char)((ulong)_UNK_004152a8 >> 8);
      uStack_76 = (undefined2)((ulong)_UNK_004152a8 >> 0x10);
      cStack_74 = (char)((ulong)_UNK_004152a8 >> 0x20);
      cStack_73 = (char)((ulong)_UNK_004152a8 >> 0x28);
      cStack_72 = (char)((ulong)_UNK_004152a8 >> 0x30);
      cStack_71 = (char)((ulong)_UNK_004152a8 >> 0x38);
      local_80 = (byte)_DAT_004152a0;
      uStack_7f = (undefined7)((ulong)_DAT_004152a0 >> 8);
      *(undefined8 *)(pcVar55 + 0x15) = s_plane_num_inliers_success_avg_00399895._21_8_;
      *(undefined8 *)(pcVar55 + 0xd) = uVar12;
      *(undefined8 *)(pcVar55 + 8) = uVar11;
      *(undefined8 *)pcVar55 = uVar13;
      pcVar55[0x1d] = '\0';
                    /* try { // try from 01044c18 to 01044c23 has its CatchHandler @ 01045c5c */
      FUN_01765478((double)*(float *)(param_1 + 0x39f0),param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
    }
    if (0 < *(int *)(param_1 + 0x3a10)) {
      pcVar55 = (char *)FUN_0068b3fc(0x20);
      uVar13 = s_plane_avg_estimated_height_00376ce6._0_8_;
      uVar12 = CONCAT26(s_plane_avg_estimated_height_00376ce6._16_2_,
                        s_plane_avg_estimated_height_00376ce6._10_6_);
      uVar11 = CONCAT62(s_plane_avg_estimated_height_00376ce6._10_6_,
                        s_plane_avg_estimated_height_00376ce6._8_2_);
      cStack_70 = (char)pcVar55;
      cStack_6f = (char)((ulong)pcVar55 >> 8);
      cStack_6e = (char)((ulong)pcVar55 >> 0x10);
      cStack_6d = (char)((ulong)pcVar55 >> 0x18);
      cStack_6c = (char)((ulong)pcVar55 >> 0x20);
      cStack_6b = (char)((ulong)pcVar55 >> 0x28);
      cStack_6a = (char)((ulong)pcVar55 >> 0x30);
      uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
      cStack_78 = (char)_UNK_004125f8;
      cStack_77 = (char)((ulong)_UNK_004125f8 >> 8);
      uStack_76 = (undefined2)((ulong)_UNK_004125f8 >> 0x10);
      cStack_74 = (char)((ulong)_UNK_004125f8 >> 0x20);
      cStack_73 = (char)((ulong)_UNK_004125f8 >> 0x28);
      cStack_72 = (char)((ulong)_UNK_004125f8 >> 0x30);
      cStack_71 = (char)((ulong)_UNK_004125f8 >> 0x38);
      local_80 = (byte)_DAT_004125f0;
      uStack_7f = (undefined7)((ulong)_DAT_004125f0 >> 8);
      *(undefined8 *)(pcVar55 + 0x12) = s_plane_avg_estimated_height_00376ce6._18_8_;
      *(undefined8 *)(pcVar55 + 10) = uVar12;
      *(undefined8 *)(pcVar55 + 8) = uVar11;
      *(undefined8 *)pcVar55 = uVar13;
      pcVar55[0x1a] = '\0';
                    /* try { // try from 01044c7c to 01044c87 has its CatchHandler @ 01045c4c */
      FUN_01765478((double)*(float *)(param_1 + 0x3a08),param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
    }
    if (0 < *(int *)(param_1 + 0x3a28)) {
      local_80 = 0x2a;
      cStack_77 = (char)s_plane_avg_used_height_00376d01._8_5_;
      uStack_76 = SUB52(s_plane_avg_used_height_00376d01._8_5_,1);
      cStack_74 = SUB51(s_plane_avg_used_height_00376d01._8_5_,3);
      cStack_73 = SUB51(s_plane_avg_used_height_00376d01._8_5_,4);
      uStack_7f = (undefined7)s_plane_avg_used_height_00376d01._0_8_;
      cStack_78 = SUB81(s_plane_avg_used_height_00376d01._0_8_,7);
      cStack_72 = (char)s_plane_avg_used_height_00376d01._13_3_;
      cStack_71 = SUB31(s_plane_avg_used_height_00376d01._13_3_,1);
      cStack_70 = SUB31(s_plane_avg_used_height_00376d01._13_3_,2);
      cStack_6f = (char)s_plane_avg_used_height_00376d01._16_5_;
      cStack_6e = SUB51(s_plane_avg_used_height_00376d01._16_5_,1);
      cStack_6d = SUB51(s_plane_avg_used_height_00376d01._16_5_,2);
      cStack_6c = SUB51(s_plane_avg_used_height_00376d01._16_5_,3);
      cStack_6b = SUB51(s_plane_avg_used_height_00376d01._16_5_,4);
      cStack_6a = '\0';
                    /* try { // try from 01044cd0 to 01044cdb has its CatchHandler @ 01045c3c */
      FUN_01765478((double)*(float *)(param_1 + 0x3a20),param_5,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT16(cStack_6a,
                                       CONCAT15(cStack_6b,
                                                CONCAT14(cStack_6c,
                                                         CONCAT13(cStack_6d,
                                                                  CONCAT12(cStack_6e,
                                                                           CONCAT11(cStack_6f,
                                                                                    cStack_70)))))))
            );
      }
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar13 = s_plane_num_changes_est_height_00376cc9._0_8_;
    uVar12 = CONCAT44(s_plane_num_changes_est_height_00376cc9._16_4_,
                      s_plane_num_changes_est_height_00376cc9._12_4_);
    uVar11 = CONCAT44(s_plane_num_changes_est_height_00376cc9._12_4_,
                      s_plane_num_changes_est_height_00376cc9._8_4_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_00416ed8;
    cStack_77 = (char)((ulong)_UNK_00416ed8 >> 8);
    uStack_76 = (undefined2)((ulong)_UNK_00416ed8 >> 0x10);
    cStack_74 = (char)((ulong)_UNK_00416ed8 >> 0x20);
    cStack_73 = (char)((ulong)_UNK_00416ed8 >> 0x28);
    cStack_72 = (char)((ulong)_UNK_00416ed8 >> 0x30);
    cStack_71 = (char)((ulong)_UNK_00416ed8 >> 0x38);
    local_80 = (byte)_DAT_00416ed0;
    uStack_7f = (undefined7)((ulong)_DAT_00416ed0 >> 8);
    *(undefined8 *)(pcVar55 + 0x14) = s_plane_num_changes_est_height_00376cc9._20_8_;
    *(undefined8 *)(pcVar55 + 0xc) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    pcVar55[0x1c] = '\0';
                    /* try { // try from 01044d24 to 01044d2f has its CatchHandler @ 01045e3c */
    FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x3a30));
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar13 = s_plane_num_changes_used_heights_00378e89._0_8_;
    uVar12 = CONCAT62(s_plane_num_changes_used_heights_00378e89._16_6_,
                      s_plane_num_changes_used_heights_00378e89._14_2_);
    uVar11 = CONCAT26(s_plane_num_changes_used_heights_00378e89._14_2_,
                      s_plane_num_changes_used_heights_00378e89._8_6_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_00413798;
    cStack_77 = (char)((ulong)_UNK_00413798 >> 8);
    uStack_76 = (undefined2)((ulong)_UNK_00413798 >> 0x10);
    cStack_74 = (char)((ulong)_UNK_00413798 >> 0x20);
    cStack_73 = (char)((ulong)_UNK_00413798 >> 0x28);
    cStack_72 = (char)((ulong)_UNK_00413798 >> 0x30);
    cStack_71 = (char)((ulong)_UNK_00413798 >> 0x38);
    local_80 = (byte)_DAT_00413790;
    uStack_7f = (undefined7)((ulong)_DAT_00413790 >> 8);
    *(undefined8 *)(pcVar55 + 0x16) = s_plane_num_changes_used_heights_00378e89._22_8_;
    *(undefined8 *)(pcVar55 + 0xe) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
    pcVar55[0x1e] = '\0';
                    /* try { // try from 01044d74 to 01044d7f has its CatchHandler @ 01045e2c */
    FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x3a34));
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x3a4c)) {
    local_80 = 0x2c;
    cStack_77 = (char)s_exposure_gain_prod_min_003916fe._8_6_;
    uStack_76 = SUB62(s_exposure_gain_prod_min_003916fe._8_6_,1);
    cStack_74 = SUB61(s_exposure_gain_prod_min_003916fe._8_6_,3);
    cStack_73 = SUB61(s_exposure_gain_prod_min_003916fe._8_6_,4);
    cStack_72 = SUB61(s_exposure_gain_prod_min_003916fe._8_6_,5);
    uStack_7f = (undefined7)s_exposure_gain_prod_min_003916fe._0_8_;
    cStack_78 = SUB81(s_exposure_gain_prod_min_003916fe._0_8_,7);
    cStack_71 = (char)s_exposure_gain_prod_min_003916fe._14_2_;
    cStack_70 = SUB21(s_exposure_gain_prod_min_003916fe._14_2_,1);
    cStack_6f = (char)s_exposure_gain_prod_min_003916fe._16_6_;
    cStack_6e = SUB61(s_exposure_gain_prod_min_003916fe._16_6_,1);
    cStack_6d = SUB61(s_exposure_gain_prod_min_003916fe._16_6_,2);
    cStack_6c = SUB61(s_exposure_gain_prod_min_003916fe._16_6_,3);
    cStack_6b = SUB61(s_exposure_gain_prod_min_003916fe._16_6_,4);
    cStack_6a = SUB61(s_exposure_gain_prod_min_003916fe._16_6_,5);
    uStack_69 = 0;
                    /* try { // try from 01044dc8 to 01044dd3 has its CatchHandler @ 01045e1c */
    FUN_01765478((double)*(float *)(param_1 + 0x3a38),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    local_80 = 0x2c;
    cStack_77 = (char)s_exposure_gain_prod_max_003719f4._8_6_;
    uStack_76 = SUB62(s_exposure_gain_prod_max_003719f4._8_6_,1);
    cStack_74 = SUB61(s_exposure_gain_prod_max_003719f4._8_6_,3);
    cStack_73 = SUB61(s_exposure_gain_prod_max_003719f4._8_6_,4);
    cStack_72 = SUB61(s_exposure_gain_prod_max_003719f4._8_6_,5);
    uStack_7f = (undefined7)s_exposure_gain_prod_max_003719f4._0_8_;
    cStack_78 = SUB81(s_exposure_gain_prod_max_003719f4._0_8_,7);
    cStack_71 = (char)s_exposure_gain_prod_max_003719f4._14_2_;
    cStack_70 = SUB21(s_exposure_gain_prod_max_003719f4._14_2_,1);
    cStack_6f = (char)s_exposure_gain_prod_max_003719f4._16_6_;
    cStack_6e = SUB61(s_exposure_gain_prod_max_003719f4._16_6_,1);
    cStack_6d = SUB61(s_exposure_gain_prod_max_003719f4._16_6_,2);
    cStack_6c = SUB61(s_exposure_gain_prod_max_003719f4._16_6_,3);
    cStack_6b = SUB61(s_exposure_gain_prod_max_003719f4._16_6_,4);
    cStack_6a = SUB61(s_exposure_gain_prod_max_003719f4._16_6_,5);
    uStack_69 = 0;
                    /* try { // try from 01044e10 to 01044e1b has its CatchHandler @ 01045e0c */
    FUN_01765478((double)*(float *)(param_1 + 0x3a3c),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x3a64)) {
    local_80 = 0x20;
    cStack_6f = '\0';
    cStack_77 = (char)s_hand_irradiance_proxy_0036f343._13_8_;
    uStack_76 = SUB82(s_hand_irradiance_proxy_0036f343._13_8_,1);
    cStack_74 = SUB81(s_hand_irradiance_proxy_0036f343._13_8_,3);
    cStack_73 = SUB81(s_hand_irradiance_proxy_0036f343._13_8_,4);
    cStack_72 = SUB81(s_hand_irradiance_proxy_0036f343._13_8_,5);
    cStack_71 = SUB81(s_hand_irradiance_proxy_0036f343._13_8_,6);
    cStack_70 = SUB81(s_hand_irradiance_proxy_0036f343._13_8_,7);
    uStack_7f = (undefined7)s_hand_irradiance_proxy_0036f343._5_8_;
    cStack_78 = SUB81(s_hand_irradiance_proxy_0036f343._5_8_,7);
                    /* try { // try from 01044e5c to 01044e67 has its CatchHandler @ 01045dfc */
    FUN_01765478((double)*(float *)(param_1 + 0x3a5c),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  dVar61 = *(double *)(param_1 + 0x3a68);
  if (0.0 <= (float)dVar61) {
    pcVar55 = (char *)FUN_0068b3fc(0x30);
    uVar16 = _UNK_004121b8;
    uVar15 = _DAT_004121b0;
    uVar14 = s_exposure_duration_max_difference_003a475f._24_8_;
    uVar13 = s_exposure_duration_max_difference_003a475f._16_8_;
    uVar12 = s_exposure_duration_max_difference_003a475f._8_8_;
    uVar11 = s_exposure_duration_max_difference_003a475f._0_8_;
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x20] = '\0';
    cStack_78 = (char)uVar16;
    cStack_77 = (char)((ulong)uVar16 >> 8);
    uStack_76 = (undefined2)((ulong)uVar16 >> 0x10);
    cStack_74 = (char)((ulong)uVar16 >> 0x20);
    cStack_73 = (char)((ulong)uVar16 >> 0x28);
    cStack_72 = (char)((ulong)uVar16 >> 0x30);
    cStack_71 = (char)((ulong)uVar16 >> 0x38);
    local_80 = (byte)uVar15;
    uStack_7f = (undefined7)((ulong)uVar15 >> 8);
    *(undefined8 *)(pcVar55 + 8) = uVar12;
    *(undefined8 *)pcVar55 = uVar11;
    *(undefined8 *)(pcVar55 + 0x18) = uVar14;
    *(undefined8 *)(pcVar55 + 0x10) = uVar13;
                    /* try { // try from 01044eb8 to 01044ec3 has its CatchHandler @ 01045d0c */
    FUN_01765478((double)(float)dVar61,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0.0 <= (float)*(double *)(param_1 + 0x3a70)) {
    cStack_6c = '\0';
    local_80 = 0x26;
    cStack_6f = 0x69;
    cStack_6e = 0x74;
    cStack_6d = 'y';
    cStack_77 = (char)s_flicker_probability_0036f6ac._8_8_;
    uStack_76 = SUB82(s_flicker_probability_0036f6ac._8_8_,1);
    cStack_74 = SUB81(s_flicker_probability_0036f6ac._8_8_,3);
    cStack_73 = SUB81(s_flicker_probability_0036f6ac._8_8_,4);
    cStack_72 = SUB81(s_flicker_probability_0036f6ac._8_8_,5);
    cStack_71 = SUB81(s_flicker_probability_0036f6ac._8_8_,6);
    cStack_70 = SUB81(s_flicker_probability_0036f6ac._8_8_,7);
    uStack_7f = (undefined7)s_flicker_probability_0036f6ac._0_8_;
    cStack_78 = SUB81(s_flicker_probability_0036f6ac._0_8_,7);
                    /* try { // try from 01044f10 to 01044f1b has its CatchHandler @ 01045cfc */
    FUN_01765478((double)(float)*(double *)(param_1 + 0x3a70),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  local_80 = 0x22;
  cStack_6f = 0x65;
  cStack_6e = 0;
  cStack_77 = (char)s_camera_frame_rate_0039f649._8_8_;
  uStack_76 = SUB82(s_camera_frame_rate_0039f649._8_8_,1);
  cStack_74 = SUB81(s_camera_frame_rate_0039f649._8_8_,3);
  cStack_73 = SUB81(s_camera_frame_rate_0039f649._8_8_,4);
  cStack_72 = SUB81(s_camera_frame_rate_0039f649._8_8_,5);
  cStack_71 = SUB81(s_camera_frame_rate_0039f649._8_8_,6);
  cStack_70 = SUB81(s_camera_frame_rate_0039f649._8_8_,7);
  uStack_7f = (undefined7)s_camera_frame_rate_0039f649._0_8_;
  cStack_78 = SUB81(s_camera_frame_rate_0039f649._0_8_,7);
                    /* try { // try from 01044f58 to 01044f63 has its CatchHandler @ 01045fac */
  FUN_01765478((double)(float)*(double *)(param_1 + 0x4c38),param_5,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  pcVar55 = (char *)FUN_0068b3fc(0x20);
  uVar13 = s_image_pyramid_usage_count_00374e63._0_8_;
  uVar12 = CONCAT17(s_image_pyramid_usage_count_00374e63[0x10],
                    s_image_pyramid_usage_count_00374e63._9_7_);
  uVar11 = CONCAT71(s_image_pyramid_usage_count_00374e63._9_7_,
                    s_image_pyramid_usage_count_00374e63[8]);
  cStack_70 = (char)pcVar55;
  cStack_6f = (char)((ulong)pcVar55 >> 8);
  cStack_6e = (char)((ulong)pcVar55 >> 0x10);
  cStack_6d = (char)((ulong)pcVar55 >> 0x18);
  cStack_6c = (char)((ulong)pcVar55 >> 0x20);
  cStack_6b = (char)((ulong)pcVar55 >> 0x28);
  cStack_6a = (char)((ulong)pcVar55 >> 0x30);
  uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
  *(undefined8 *)(pcVar55 + 0x11) = s_image_pyramid_usage_count_00374e63._17_8_;
  *(undefined8 *)(pcVar55 + 9) = uVar12;
  *(undefined8 *)(pcVar55 + 8) = uVar11;
  *(undefined8 *)pcVar55 = uVar13;
  pcVar55[0x19] = '\0';
                    /* try { // try from 01044fa8 to 01044fb3 has its CatchHandler @ 01045f9c */
  local_80 = bVar20;
  uStack_7f = uVar24;
  cStack_78 = cVar28;
  cStack_77 = cVar32;
  uStack_76 = uVar36;
  cStack_74 = cVar40;
  cStack_73 = cVar44;
  cStack_72 = cVar48;
  cStack_71 = cVar52;
  FUN_01765458(param_5,&local_80,*(undefined4 *)(param_1 + 0x3a78));
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  iVar1 = *(int *)(param_1 + 0x39bc);
  if (-1 < iVar1) {
    pcVar55 = (char *)FUN_0068b3fc(0x30);
    uVar13 = s_trackingservice_max_memory_usage_003aca0a._24_8_;
    uVar12 = s_trackingservice_max_memory_usage_003aca0a._16_8_;
    uVar11 = s_trackingservice_max_memory_usage_003aca0a._0_8_;
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    *(undefined8 *)(pcVar55 + 8) = s_trackingservice_max_memory_usage_003aca0a._8_8_;
    *(undefined8 *)pcVar55 = uVar11;
    *(undefined8 *)(pcVar55 + 0x18) = uVar13;
    *(undefined8 *)(pcVar55 + 0x10) = uVar12;
    pcVar55[0x1f] = 'e';
    pcVar55[0x20] = '_';
    pcVar55[0x21] = 'k';
    pcVar55[0x22] = 'b';
    pcVar55[0x23] = '\0';
                    /* try { // try from 01045000 to 0104500f has its CatchHandler @ 01045dec */
    local_80 = bVar21;
    uStack_7f = uVar25;
    cStack_78 = cVar29;
    cStack_77 = cVar33;
    uStack_76 = uVar37;
    cStack_74 = cVar41;
    cStack_73 = cVar45;
    cStack_72 = cVar49;
    cStack_71 = cVar53;
    FUN_01765458(param_5,&local_80,iVar1);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  iVar1 = *(int *)(param_1 + 0x39c0);
  if (-1 < iVar1) {
    pcVar55 = (char *)FUN_0068b3fc(0x40);
    uVar16 = s_trackingservice_max_memory_frame_003ac99e._32_8_;
    uVar15 = s_trackingservice_max_memory_frame_003ac99e._24_8_;
    uVar14 = s_trackingservice_max_memory_frame_003ac99e._16_8_;
    uVar13 = s_trackingservice_max_memory_frame_003ac99e._8_8_;
    uVar12 = s_trackingservice_max_memory_frame_003ac99e._0_8_;
    uVar11 = CONCAT35(s_trackingservice_max_memory_frame_003ac99e._45_3_,
                      s_trackingservice_max_memory_frame_003ac99e._40_5_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_004145a8;
    cStack_77 = (char)((ulong)_UNK_004145a8 >> 8);
    uStack_76 = (undefined2)((ulong)_UNK_004145a8 >> 0x10);
    cStack_74 = (char)((ulong)_UNK_004145a8 >> 0x20);
    cStack_73 = (char)((ulong)_UNK_004145a8 >> 0x28);
    cStack_72 = (char)((ulong)_UNK_004145a8 >> 0x30);
    cStack_71 = (char)((ulong)_UNK_004145a8 >> 0x38);
    local_80 = (byte)_DAT_004145a0;
    uStack_7f = (undefined7)((ulong)_DAT_004145a0 >> 8);
    *(ulong *)(pcVar55 + 0x2d) =
         CONCAT53(s_trackingservice_max_memory_frame_003ac99e._48_5_,
                  s_trackingservice_max_memory_frame_003ac99e._45_3_);
    *(undefined8 *)(pcVar55 + 0x18) = uVar15;
    *(undefined8 *)(pcVar55 + 0x10) = uVar14;
    *(undefined8 *)(pcVar55 + 0x28) = uVar11;
    *(undefined8 *)(pcVar55 + 0x20) = uVar16;
    *(undefined8 *)(pcVar55 + 8) = uVar13;
    *(undefined8 *)pcVar55 = uVar12;
    pcVar55[0x35] = '\0';
                    /* try { // try from 01045064 to 01045073 has its CatchHandler @ 01045ddc */
    FUN_01765458(param_5,&local_80,iVar1);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  iVar1 = *(int *)(param_1 + 0x39c4);
  if (-1 < iVar1) {
    pcVar55 = (char *)FUN_0068b3fc(0x40);
    uVar16 = s_trackingservice_max_memory_frame_003ac9d4._32_8_;
    uVar15 = s_trackingservice_max_memory_frame_003ac9d4._24_8_;
    uVar14 = s_trackingservice_max_memory_frame_003ac9d4._16_8_;
    uVar13 = s_trackingservice_max_memory_frame_003ac9d4._8_8_;
    uVar12 = s_trackingservice_max_memory_frame_003ac9d4._0_8_;
    uVar11 = CONCAT35(s_trackingservice_max_memory_frame_003ac9d4._45_3_,
                      s_trackingservice_max_memory_frame_003ac9d4._40_5_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_004145a8;
    cStack_77 = (char)((ulong)_UNK_004145a8 >> 8);
    uStack_76 = (undefined2)((ulong)_UNK_004145a8 >> 0x10);
    cStack_74 = (char)((ulong)_UNK_004145a8 >> 0x20);
    cStack_73 = (char)((ulong)_UNK_004145a8 >> 0x28);
    cStack_72 = (char)((ulong)_UNK_004145a8 >> 0x30);
    cStack_71 = (char)((ulong)_UNK_004145a8 >> 0x38);
    local_80 = (byte)_DAT_004145a0;
    uStack_7f = (undefined7)((ulong)_DAT_004145a0 >> 8);
    *(ulong *)(pcVar55 + 0x2d) =
         CONCAT53(s_trackingservice_max_memory_frame_003ac9d4._48_5_,
                  s_trackingservice_max_memory_frame_003ac9d4._45_3_);
    *(undefined8 *)(pcVar55 + 0x18) = uVar15;
    *(undefined8 *)(pcVar55 + 0x10) = uVar14;
    *(undefined8 *)(pcVar55 + 0x28) = uVar11;
    *(undefined8 *)(pcVar55 + 0x20) = uVar16;
    *(undefined8 *)(pcVar55 + 8) = uVar13;
    *(undefined8 *)pcVar55 = uVar12;
    pcVar55[0x35] = '\0';
                    /* try { // try from 010450c4 to 010450d3 has its CatchHandler @ 01045dcc */
    FUN_01765458(param_5,&local_80,iVar1);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  iVar1 = *(int *)(param_1 + 0x3a80);
  iVar2 = *(int *)(param_2 + 0x3a80);
  iVar3 = *(int *)(param_1 + 0x3a88);
  iVar4 = *(int *)(param_2 + 0x3a88);
  iVar5 = *(int *)(param_1 + 0x3a8c);
  iVar6 = *(int *)(param_2 + 0x3a8c);
  iVar7 = *(int *)(param_1 + 0x3a94);
  iVar8 = *(int *)(param_2 + 0x3a94);
  iVar9 = *(int *)(param_1 + 15000);
  iVar10 = *(int *)(param_2 + 15000);
  FUN_01046114(param_5,"num_imu_samples_dropped_system",
               *(int *)(param_1 + 0x3a7c) - *(int *)(param_2 + 0x3a7c));
  FUN_01046114(param_5,"num_imu_samples_dropped_processing",iVar1 - iVar2);
  FUN_01046114(param_5,"num_mag_samples_dropped_system",iVar3 - iVar4);
  FUN_01046114(param_5,"num_mag_samples_dropped_processing",iVar5 - iVar6);
  FUN_01046114(param_5,"num_frames_dropped_system",iVar7 - iVar8);
  FUN_01046114(param_5,"num_frames_dropped_processing",iVar9 - iVar10);
  local_80 = 0x10;
  uStack_7f = 0x6f697461727564;
  cStack_78 = 0x6e;
  cStack_77 = 0;
                    /* try { // try from 010451c4 to 010451cf has its CatchHandler @ 01045f8c */
  FUN_01765478(*(undefined8 *)(param_1 + 0x4be0),param_5,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  local_80 = 0x24;
  cStack_6f = 0x6e;
  cStack_6e = 0x67;
  cStack_77 = (char)s_time_with_tracking_0039ae34._8_8_;
  uStack_76 = SUB82(s_time_with_tracking_0039ae34._8_8_,1);
  cStack_74 = SUB81(s_time_with_tracking_0039ae34._8_8_,3);
  cStack_73 = SUB81(s_time_with_tracking_0039ae34._8_8_,4);
  cStack_72 = SUB81(s_time_with_tracking_0039ae34._8_8_,5);
  cStack_71 = SUB81(s_time_with_tracking_0039ae34._8_8_,6);
  cStack_70 = SUB81(s_time_with_tracking_0039ae34._8_8_,7);
  uStack_7f = (undefined7)s_time_with_tracking_0039ae34._0_8_;
  cStack_78 = SUB81(s_time_with_tracking_0039ae34._0_8_,7);
  cStack_6d = 0;
                    /* try { // try from 01045208 to 01045213 has its CatchHandler @ 01045f7c */
  FUN_01765478(*(undefined8 *)(param_1 + 0x4be8),param_5,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  local_80 = 0x2c;
  cStack_77 = (char)s_time_in_initialization_0038fb0f._8_6_;
  uStack_76 = SUB62(s_time_in_initialization_0038fb0f._8_6_,1);
  cStack_74 = SUB61(s_time_in_initialization_0038fb0f._8_6_,3);
  cStack_73 = SUB61(s_time_in_initialization_0038fb0f._8_6_,4);
  cStack_72 = SUB61(s_time_in_initialization_0038fb0f._8_6_,5);
  uStack_7f = (undefined7)s_time_in_initialization_0038fb0f._0_8_;
  cStack_78 = SUB81(s_time_in_initialization_0038fb0f._0_8_,7);
  cStack_71 = (char)s_time_in_initialization_0038fb0f._14_2_;
  cStack_70 = SUB21(s_time_in_initialization_0038fb0f._14_2_,1);
  cStack_6f = (char)s_time_in_initialization_0038fb0f._16_6_;
  cStack_6e = SUB61(s_time_in_initialization_0038fb0f._16_6_,1);
  cStack_6d = SUB61(s_time_in_initialization_0038fb0f._16_6_,2);
  cStack_6c = SUB61(s_time_in_initialization_0038fb0f._16_6_,3);
  cStack_6b = SUB61(s_time_in_initialization_0038fb0f._16_6_,4);
  cStack_6a = SUB61(s_time_in_initialization_0038fb0f._16_6_,5);
  uStack_69 = 0;
                    /* try { // try from 0104524c to 01045257 has its CatchHandler @ 01045f6c */
  FUN_01765478(*(undefined8 *)(param_1 + 0x4bf0),param_5,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  pcVar55 = (char *)FUN_0068b3fc(0x20);
  uVar13 = s_time_environment_false_positive_0039e38c._0_8_;
  uVar12 = CONCAT71(s_time_environment_false_positive_0039e38c._16_7_,
                    s_time_environment_false_positive_0039e38c[0xf]);
  uVar11 = CONCAT17(s_time_environment_false_positive_0039e38c[0xf],
                    s_time_environment_false_positive_0039e38c._8_7_);
  cStack_70 = (char)pcVar55;
  cStack_6f = (char)((ulong)pcVar55 >> 8);
  cStack_6e = (char)((ulong)pcVar55 >> 0x10);
  cStack_6d = (char)((ulong)pcVar55 >> 0x18);
  cStack_6c = (char)((ulong)pcVar55 >> 0x20);
  cStack_6b = (char)((ulong)pcVar55 >> 0x28);
  cStack_6a = (char)((ulong)pcVar55 >> 0x30);
  uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
  *(undefined8 *)(pcVar55 + 0x17) = s_time_environment_false_positive_0039e38c._23_8_;
  *(undefined8 *)(pcVar55 + 0xf) = uVar12;
  *(undefined8 *)(pcVar55 + 8) = uVar11;
  *(undefined8 *)pcVar55 = uVar13;
  pcVar55[0x1f] = '\0';
                    /* try { // try from 0104529c to 010452a7 has its CatchHandler @ 01045f5c */
  local_80 = bVar19;
  uStack_7f = uVar23;
  cStack_78 = cVar27;
  cStack_77 = cVar31;
  uStack_76 = uVar35;
  cStack_74 = cVar39;
  cStack_73 = cVar43;
  cStack_72 = cVar47;
  cStack_71 = cVar51;
  FUN_01765478(*(undefined8 *)(param_1 + 0x4bf8),param_5,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  pcVar55 = (char *)FUN_0068b3fc(0x20);
  uVar13 = s_time_environment_false_negative_0039e88e._0_8_;
  uVar12 = CONCAT71(s_time_environment_false_negative_0039e88e._16_7_,
                    s_time_environment_false_negative_0039e88e[0xf]);
  uVar11 = CONCAT17(s_time_environment_false_negative_0039e88e[0xf],
                    s_time_environment_false_negative_0039e88e._8_7_);
  cStack_70 = (char)pcVar55;
  cStack_6f = (char)((ulong)pcVar55 >> 8);
  cStack_6e = (char)((ulong)pcVar55 >> 0x10);
  cStack_6d = (char)((ulong)pcVar55 >> 0x18);
  cStack_6c = (char)((ulong)pcVar55 >> 0x20);
  cStack_6b = (char)((ulong)pcVar55 >> 0x28);
  cStack_6a = (char)((ulong)pcVar55 >> 0x30);
  uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
  *(undefined8 *)(pcVar55 + 0x17) = s_time_environment_false_negative_0039e88e._23_8_;
  *(undefined8 *)(pcVar55 + 0xf) = uVar12;
  *(undefined8 *)(pcVar55 + 8) = uVar11;
  *(undefined8 *)pcVar55 = uVar13;
  pcVar55[0x1f] = '\0';
                    /* try { // try from 010452ec to 010452f7 has its CatchHandler @ 01045f4c */
  local_80 = bVar19;
  uStack_7f = uVar23;
  cStack_78 = cVar27;
  cStack_77 = cVar31;
  uStack_76 = uVar35;
  cStack_74 = cVar39;
  cStack_73 = cVar43;
  cStack_72 = cVar47;
  cStack_71 = cVar51;
  FUN_01765478(*(undefined8 *)(param_1 + 0x4c00),param_5,&local_80);
  if ((local_80 & 1) != 0) {
    free((void *)CONCAT17(uStack_69,
                          CONCAT16(cStack_6a,
                                   CONCAT15(cStack_6b,
                                            CONCAT14(cStack_6c,
                                                     CONCAT13(cStack_6d,
                                                              CONCAT12(cStack_6e,
                                                                       CONCAT11(cStack_6f,cStack_70)
                                                                      )))))));
  }
  if (0.0 <= *(float *)(param_1 + 0x4c08)) {
    cStack_6b = '\0';
    local_80 = 0x28;
    cStack_6f = '_';
    cStack_6e = 'm';
    cStack_6d = 'a';
    cStack_6c = 'p';
    cStack_77 = (char)s_max_t_world_from_map_0038d5fc._8_8_;
    uStack_76 = SUB82(s_max_t_world_from_map_0038d5fc._8_8_,1);
    cStack_74 = SUB81(s_max_t_world_from_map_0038d5fc._8_8_,3);
    cStack_73 = SUB81(s_max_t_world_from_map_0038d5fc._8_8_,4);
    cStack_72 = SUB81(s_max_t_world_from_map_0038d5fc._8_8_,5);
    cStack_71 = SUB81(s_max_t_world_from_map_0038d5fc._8_8_,6);
    cStack_70 = SUB81(s_max_t_world_from_map_0038d5fc._8_8_,7);
    uStack_7f = (undefined7)s_max_t_world_from_map_0038d5fc._0_8_;
    cStack_78 = SUB81(s_max_t_world_from_map_0038d5fc._0_8_,7);
                    /* try { // try from 01045348 to 01045353 has its CatchHandler @ 01045cec */
    FUN_01765478((double)*(float *)(param_1 + 0x4c08),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  fVar60 = *(float *)(param_1 + 0x4c0c);
  if (0.0 <= fVar60) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar15 = _UNK_0040fb98;
    uVar14 = _DAT_0040fb90;
    uVar13 = s_max_R_world_from_map_yaw_0037227c._16_8_;
    uVar12 = s_max_R_world_from_map_yaw_0037227c._8_8_;
    uVar11 = s_max_R_world_from_map_yaw_0037227c._0_8_;
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x18] = '\0';
    cStack_78 = (char)uVar15;
    cStack_77 = (char)((ulong)uVar15 >> 8);
    uStack_76 = (undefined2)((ulong)uVar15 >> 0x10);
    cStack_74 = (char)((ulong)uVar15 >> 0x20);
    cStack_73 = (char)((ulong)uVar15 >> 0x28);
    cStack_72 = (char)((ulong)uVar15 >> 0x30);
    cStack_71 = (char)((ulong)uVar15 >> 0x38);
    local_80 = (byte)uVar14;
    uStack_7f = (undefined7)((ulong)uVar14 >> 8);
    *(undefined8 *)(pcVar55 + 0x10) = uVar13;
    *(undefined8 *)(pcVar55 + 8) = uVar12;
    *(undefined8 *)pcVar55 = uVar11;
                    /* try { // try from 010453a8 to 010453b3 has its CatchHandler @ 01045cdc */
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  fVar60 = *(float *)(param_1 + 0x4c10);
  if (0.0 <= fVar60) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar16 = _UNK_0040f368;
    uVar15 = _DAT_0040f360;
    uVar14 = s_max_t_world_from_map_update_0039f86e._19_8_;
    uVar13 = s_max_t_world_from_map_update_0039f86e._0_8_;
    uVar12 = CONCAT35(s_max_t_world_from_map_update_0039f86e._16_3_,
                      s_max_t_world_from_map_update_0039f86e._11_5_);
    uVar11 = CONCAT53(s_max_t_world_from_map_update_0039f86e._11_5_,
                      s_max_t_world_from_map_update_0039f86e._8_3_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x1b] = '\0';
    cStack_78 = (char)uVar16;
    cStack_77 = (char)((ulong)uVar16 >> 8);
    uStack_76 = (undefined2)((ulong)uVar16 >> 0x10);
    cStack_74 = (char)((ulong)uVar16 >> 0x20);
    cStack_73 = (char)((ulong)uVar16 >> 0x28);
    cStack_72 = (char)((ulong)uVar16 >> 0x30);
    cStack_71 = (char)((ulong)uVar16 >> 0x38);
    local_80 = (byte)uVar15;
    uStack_7f = (undefined7)((ulong)uVar15 >> 8);
    *(undefined8 *)(pcVar55 + 0x13) = uVar14;
    *(undefined8 *)(pcVar55 + 0xb) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
                    /* try { // try from 01045404 to 0104540f has its CatchHandler @ 01045ccc */
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  fVar60 = *(float *)(param_1 + 0x4c14);
  if (0.0 <= fVar60) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar14 = s_max_R_world_from_map_yaw_update_0039f84e._23_8_;
    uVar13 = s_max_R_world_from_map_yaw_update_0039f84e._0_8_;
    uVar12 = CONCAT71(s_max_R_world_from_map_yaw_update_0039f84e._16_7_,
                      s_max_R_world_from_map_yaw_update_0039f84e[0xf]);
    uVar11 = CONCAT17(s_max_R_world_from_map_yaw_update_0039f84e[0xf],
                      s_max_R_world_from_map_yaw_update_0039f84e._8_7_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x1f] = '\0';
    *(undefined8 *)(pcVar55 + 0x17) = uVar14;
    *(undefined8 *)(pcVar55 + 0xf) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
                    /* try { // try from 01045460 to 0104546b has its CatchHandler @ 01045cbc */
    local_80 = bVar19;
    uStack_7f = uVar23;
    cStack_78 = cVar27;
    cStack_77 = cVar31;
    uStack_76 = uVar35;
    cStack_74 = cVar39;
    cStack_73 = cVar43;
    cStack_72 = cVar47;
    cStack_71 = cVar51;
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  dVar61 = *(double *)(param_1 + 0x4be0);
  if (0.0 < dVar61) {
    pcVar55 = (char *)FUN_0068b3fc(0x30);
    uVar14 = s_num_smooth_world_frame_jumps_per_0039169f._24_8_;
    uVar13 = s_num_smooth_world_frame_jumps_per_0039169f._16_8_;
    uVar12 = s_num_smooth_world_frame_jumps_per_0039169f._8_8_;
    uVar11 = s_num_smooth_world_frame_jumps_per_0039169f._0_8_;
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_00411908;
    cStack_77 = (char)((ulong)_UNK_00411908 >> 8);
    uStack_76 = (undefined2)((ulong)_UNK_00411908 >> 0x10);
    cStack_74 = (char)((ulong)_UNK_00411908 >> 0x20);
    cStack_73 = (char)((ulong)_UNK_00411908 >> 0x28);
    cStack_72 = (char)((ulong)_UNK_00411908 >> 0x30);
    cStack_71 = (char)((ulong)_UNK_00411908 >> 0x38);
    local_80 = (byte)_DAT_00411900;
    uStack_7f = (undefined7)((ulong)_DAT_00411900 >> 8);
    pcVar55[0x24] = '\0';
    pcVar55[0x20] = '_';
    pcVar55[0x21] = 'm';
    pcVar55[0x22] = 'i';
    pcVar55[0x23] = 'n';
    *(undefined8 *)(pcVar55 + 8) = uVar12;
    *(undefined8 *)pcVar55 = uVar11;
    *(undefined8 *)(pcVar55 + 0x18) = uVar14;
    *(undefined8 *)(pcVar55 + 0x10) = uVar13;
                    /* try { // try from 010454dc to 010454e7 has its CatchHandler @ 01045cac */
    FUN_01765478(((double)(long)*(int *)(param_1 + 0x4c18) / dVar61) / 60.0,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x4c30)) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar12 = s_feature_distance_p50_avg_0039a0bd._8_8_;
    uVar11 = s_feature_distance_p50_avg_0039a0bd._0_8_;
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    cStack_78 = (char)_UNK_0040fb98;
    cVar27 = cStack_78;
    cStack_77 = (char)((ulong)_UNK_0040fb98 >> 8);
    cVar31 = cStack_77;
    uStack_76 = (undefined2)((ulong)_UNK_0040fb98 >> 0x10);
    uVar35 = uStack_76;
    cStack_74 = (char)((ulong)_UNK_0040fb98 >> 0x20);
    cVar39 = cStack_74;
    cStack_73 = (char)((ulong)_UNK_0040fb98 >> 0x28);
    cVar43 = cStack_73;
    cStack_72 = (char)((ulong)_UNK_0040fb98 >> 0x30);
    cVar47 = cStack_72;
    cStack_71 = (char)((ulong)_UNK_0040fb98 >> 0x38);
    cVar51 = cStack_71;
    local_80 = (byte)_DAT_0040fb90;
    bVar19 = local_80;
    uStack_7f = (undefined7)((ulong)_DAT_0040fb90 >> 8);
    uVar23 = uStack_7f;
    *(undefined8 *)(pcVar55 + 0x10) = s_feature_distance_p50_avg_0039a0bd._16_8_;
    *(undefined8 *)(pcVar55 + 8) = uVar12;
    *(undefined8 *)pcVar55 = uVar11;
    pcVar55[0x18] = '\0';
                    /* try { // try from 0104553c to 01045547 has its CatchHandler @ 01045dbc */
    FUN_01765478((double)*(float *)(param_1 + 0x4c28),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar12 = s_feature_distance_p50_max_00371b69._8_8_;
    uVar11 = s_feature_distance_p50_max_00371b69._0_8_;
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    *(undefined8 *)(pcVar55 + 0x10) = s_feature_distance_p50_max_00371b69._16_8_;
    *(undefined8 *)(pcVar55 + 8) = uVar12;
    *(undefined8 *)pcVar55 = uVar11;
    pcVar55[0x18] = '\0';
                    /* try { // try from 01045590 to 0104559b has its CatchHandler @ 01045dac */
    local_80 = bVar19;
    uStack_7f = uVar23;
    cStack_78 = cVar27;
    cStack_77 = cVar31;
    uStack_76 = uVar35;
    cStack_74 = cVar39;
    cStack_73 = cVar43;
    cStack_72 = cVar47;
    cStack_71 = cVar51;
    FUN_01765478((double)*(float *)(param_1 + 0x4c20),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  fVar60 = *(float *)(param_1 + 0x3aa0);
  if (0.0 <= fVar60) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar15 = _UNK_00413c88;
    uVar14 = _DAT_00413c80;
    uVar13 = s_init_duration_vio_first_00373ae3._0_8_;
    uVar12 = CONCAT71(s_init_duration_vio_first_00373ae3._16_7_,
                      s_init_duration_vio_first_00373ae3[0xf]);
    uVar11 = CONCAT17(s_init_duration_vio_first_00373ae3[0xf],
                      s_init_duration_vio_first_00373ae3._8_7_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x17] = '\0';
    cStack_78 = (char)uVar15;
    cStack_77 = (char)((ulong)uVar15 >> 8);
    uStack_76 = (undefined2)((ulong)uVar15 >> 0x10);
    cStack_74 = (char)((ulong)uVar15 >> 0x20);
    cStack_73 = (char)((ulong)uVar15 >> 0x28);
    cStack_72 = (char)((ulong)uVar15 >> 0x30);
    cStack_71 = (char)((ulong)uVar15 >> 0x38);
    local_80 = (byte)uVar14;
    uStack_7f = (undefined7)((ulong)uVar14 >> 8);
    *(undefined8 *)(pcVar55 + 0xf) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
                    /* try { // try from 010455ec to 010455f7 has its CatchHandler @ 01045c9c */
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x3abc)) {
    cStack_6a = 0;
    local_80 = 0x2a;
    cStack_77 = (char)s_init_duration_vio_p50_003b9806._8_5_;
    uStack_76 = SUB52(s_init_duration_vio_p50_003b9806._8_5_,1);
    cStack_74 = SUB51(s_init_duration_vio_p50_003b9806._8_5_,3);
    cStack_73 = SUB51(s_init_duration_vio_p50_003b9806._8_5_,4);
    uStack_7f = (undefined7)s_init_duration_vio_p50_003b9806._0_8_;
    cStack_78 = SUB81(s_init_duration_vio_p50_003b9806._0_8_,7);
    cStack_72 = (char)s_init_duration_vio_p50_003b9806._13_3_;
    cStack_71 = SUB31(s_init_duration_vio_p50_003b9806._13_3_,1);
    cStack_70 = SUB31(s_init_duration_vio_p50_003b9806._13_3_,2);
    cStack_6f = (char)s_init_duration_vio_p50_003b9806._16_5_;
    cStack_6e = SUB51(s_init_duration_vio_p50_003b9806._16_5_,1);
    cStack_6d = SUB51(s_init_duration_vio_p50_003b9806._16_5_,2);
    cStack_6c = SUB51(s_init_duration_vio_p50_003b9806._16_5_,3);
    cStack_6b = SUB51(s_init_duration_vio_p50_003b9806._16_5_,4);
    lVar58 = *(long *)(param_1 + 0x3ac0);
    lVar57 = *(long *)(param_1 + 0x3ac8);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 01045648 to 010456af has its CatchHandler @ 0104603c */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x3ac0) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    cStack_6a = 0;
    local_80 = 0x2a;
    cStack_77 = (char)s_init_duration_vio_p90_003b896f._8_5_;
    uStack_76 = SUB52(s_init_duration_vio_p90_003b896f._8_5_,1);
    cStack_74 = SUB51(s_init_duration_vio_p90_003b896f._8_5_,3);
    cStack_73 = SUB51(s_init_duration_vio_p90_003b896f._8_5_,4);
    uStack_7f = (undefined7)s_init_duration_vio_p90_003b896f._0_8_;
    cStack_78 = SUB81(s_init_duration_vio_p90_003b896f._0_8_,7);
    cStack_72 = (char)s_init_duration_vio_p90_003b896f._13_3_;
    cStack_71 = SUB31(s_init_duration_vio_p90_003b896f._13_3_,1);
    cStack_70 = SUB31(s_init_duration_vio_p90_003b896f._13_3_,2);
    cStack_6f = (char)s_init_duration_vio_p90_003b896f._16_5_;
    cStack_6e = SUB51(s_init_duration_vio_p90_003b896f._16_5_,1);
    cStack_6d = SUB51(s_init_duration_vio_p90_003b896f._16_5_,2);
    cStack_6c = SUB51(s_init_duration_vio_p90_003b896f._16_5_,3);
    cStack_6b = SUB51(s_init_duration_vio_p90_003b896f._16_5_,4);
    lVar58 = *(long *)(param_1 + 0x3ac0);
    lVar57 = *(long *)(param_1 + 0x3ac8);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 010456f4 to 01045763 has its CatchHandler @ 0104602c */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x3ac0) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    local_80 = 0x2a;
    cStack_77 = (char)s_init_duration_vio_max_003718bf._8_5_;
    uStack_76 = SUB52(s_init_duration_vio_max_003718bf._8_5_,1);
    cStack_74 = SUB51(s_init_duration_vio_max_003718bf._8_5_,3);
    cStack_73 = SUB51(s_init_duration_vio_max_003718bf._8_5_,4);
    uStack_7f = (undefined7)s_init_duration_vio_max_003718bf._0_8_;
    cStack_78 = SUB81(s_init_duration_vio_max_003718bf._0_8_,7);
    cStack_72 = (char)s_init_duration_vio_max_003718bf._13_3_;
    cStack_71 = SUB31(s_init_duration_vio_max_003718bf._13_3_,1);
    cStack_70 = SUB31(s_init_duration_vio_max_003718bf._13_3_,2);
    cStack_6f = (char)s_init_duration_vio_max_003718bf._16_5_;
    cStack_6e = SUB51(s_init_duration_vio_max_003718bf._16_5_,1);
    cStack_6d = SUB51(s_init_duration_vio_max_003718bf._16_5_,2);
    cStack_6c = SUB51(s_init_duration_vio_max_003718bf._16_5_,3);
    cStack_6b = SUB51(s_init_duration_vio_max_003718bf._16_5_,4);
    cStack_6a = 0;
                    /* try { // try from 010457a0 to 010457ab has its CatchHandler @ 01045d9c */
    FUN_01765478((double)*(float *)(param_1 + 0x3aac),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  fVar60 = *(float *)(param_1 + 0x4060);
  if (0.0 <= fVar60) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar15 = _UNK_00413c88;
    uVar14 = _DAT_00413c80;
    uVar13 = s_init_duration_map_first_00373acb._0_8_;
    uVar12 = CONCAT71(s_init_duration_map_first_00373acb._16_7_,
                      s_init_duration_map_first_00373acb[0xf]);
    uVar11 = CONCAT17(s_init_duration_map_first_00373acb[0xf],
                      s_init_duration_map_first_00373acb._8_7_);
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x17] = '\0';
    cStack_78 = (char)uVar15;
    cStack_77 = (char)((ulong)uVar15 >> 8);
    uStack_76 = (undefined2)((ulong)uVar15 >> 0x10);
    cStack_74 = (char)((ulong)uVar15 >> 0x20);
    cStack_73 = (char)((ulong)uVar15 >> 0x28);
    cStack_72 = (char)((ulong)uVar15 >> 0x30);
    cStack_71 = (char)((ulong)uVar15 >> 0x38);
    local_80 = (byte)uVar14;
    uStack_7f = (undefined7)((ulong)uVar14 >> 8);
    *(undefined8 *)(pcVar55 + 0xf) = uVar12;
    *(undefined8 *)(pcVar55 + 8) = uVar11;
    *(undefined8 *)pcVar55 = uVar13;
                    /* try { // try from 010457fc to 01045807 has its CatchHandler @ 01045c8c */
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x407c)) {
    cStack_6a = 0;
    local_80 = 0x2a;
    cStack_77 = (char)s_init_duration_map_p50_003b97f0._8_5_;
    uStack_76 = SUB52(s_init_duration_map_p50_003b97f0._8_5_,1);
    cStack_74 = SUB51(s_init_duration_map_p50_003b97f0._8_5_,3);
    cStack_73 = SUB51(s_init_duration_map_p50_003b97f0._8_5_,4);
    uStack_7f = (undefined7)s_init_duration_map_p50_003b97f0._0_8_;
    cStack_78 = SUB81(s_init_duration_map_p50_003b97f0._0_8_,7);
    cStack_72 = (char)s_init_duration_map_p50_003b97f0._13_3_;
    cStack_71 = SUB31(s_init_duration_map_p50_003b97f0._13_3_,1);
    cStack_70 = SUB31(s_init_duration_map_p50_003b97f0._13_3_,2);
    cStack_6f = (char)s_init_duration_map_p50_003b97f0._16_5_;
    cStack_6e = SUB51(s_init_duration_map_p50_003b97f0._16_5_,1);
    cStack_6d = SUB51(s_init_duration_map_p50_003b97f0._16_5_,2);
    cStack_6c = SUB51(s_init_duration_map_p50_003b97f0._16_5_,3);
    cStack_6b = SUB51(s_init_duration_map_p50_003b97f0._16_5_,4);
    lVar58 = *(long *)(param_1 + 0x4080);
    lVar57 = *(long *)(param_1 + 0x4088);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 01045858 to 010458bf has its CatchHandler @ 0104601c */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x4080) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    cStack_6a = 0;
    local_80 = 0x2a;
    cStack_77 = (char)s_init_duration_map_p90_003b8959._8_5_;
    uStack_76 = SUB52(s_init_duration_map_p90_003b8959._8_5_,1);
    cStack_74 = SUB51(s_init_duration_map_p90_003b8959._8_5_,3);
    cStack_73 = SUB51(s_init_duration_map_p90_003b8959._8_5_,4);
    uStack_7f = (undefined7)s_init_duration_map_p90_003b8959._0_8_;
    cStack_78 = SUB81(s_init_duration_map_p90_003b8959._0_8_,7);
    cStack_72 = (char)s_init_duration_map_p90_003b8959._13_3_;
    cStack_71 = SUB31(s_init_duration_map_p90_003b8959._13_3_,1);
    cStack_70 = SUB31(s_init_duration_map_p90_003b8959._13_3_,2);
    cStack_6f = (char)s_init_duration_map_p90_003b8959._16_5_;
    cStack_6e = SUB51(s_init_duration_map_p90_003b8959._16_5_,1);
    cStack_6d = SUB51(s_init_duration_map_p90_003b8959._16_5_,2);
    cStack_6c = SUB51(s_init_duration_map_p90_003b8959._16_5_,3);
    cStack_6b = SUB51(s_init_duration_map_p90_003b8959._16_5_,4);
    lVar58 = *(long *)(param_1 + 0x4080);
    lVar57 = *(long *)(param_1 + 0x4088);
    if (lVar58 == lVar57) {
      fVar60 = NAN;
    }
    else {
                    /* try { // try from 01045904 to 01045973 has its CatchHandler @ 0104600c */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      fVar60 = *(float *)(*(long *)(param_1 + 0x4080) + lVar59 * 4);
    }
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    local_80 = 0x2a;
    cStack_77 = (char)s_init_duration_map_max_003718a9._8_5_;
    uStack_76 = SUB52(s_init_duration_map_max_003718a9._8_5_,1);
    cStack_74 = SUB51(s_init_duration_map_max_003718a9._8_5_,3);
    cStack_73 = SUB51(s_init_duration_map_max_003718a9._8_5_,4);
    uStack_7f = (undefined7)s_init_duration_map_max_003718a9._0_8_;
    cStack_78 = SUB81(s_init_duration_map_max_003718a9._0_8_,7);
    cStack_72 = (char)s_init_duration_map_max_003718a9._13_3_;
    cStack_71 = SUB31(s_init_duration_map_max_003718a9._13_3_,1);
    cStack_70 = SUB31(s_init_duration_map_max_003718a9._13_3_,2);
    cStack_6f = (char)s_init_duration_map_max_003718a9._16_5_;
    cStack_6e = SUB51(s_init_duration_map_max_003718a9._16_5_,1);
    cStack_6d = SUB51(s_init_duration_map_max_003718a9._16_5_,2);
    cStack_6c = SUB51(s_init_duration_map_max_003718a9._16_5_,3);
    cStack_6b = SUB51(s_init_duration_map_max_003718a9._16_5_,4);
    cStack_6a = 0;
                    /* try { // try from 010459b0 to 010459bb has its CatchHandler @ 01045d8c */
    FUN_01765478((double)*(float *)(param_1 + 0x406c),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  fVar60 = *(float *)(param_1 + 0x4620);
  if (0.0 <= fVar60) {
    pcVar55 = (char *)FUN_0068b3fc(0x20);
    uVar15 = _UNK_0040fb98;
    uVar14 = _DAT_0040fb90;
    uVar13 = s_init_duration_6dof_first_00373b12._16_8_;
    uVar12 = s_init_duration_6dof_first_00373b12._8_8_;
    uVar11 = s_init_duration_6dof_first_00373b12._0_8_;
    cStack_70 = (char)pcVar55;
    cStack_6f = (char)((ulong)pcVar55 >> 8);
    cStack_6e = (char)((ulong)pcVar55 >> 0x10);
    cStack_6d = (char)((ulong)pcVar55 >> 0x18);
    cStack_6c = (char)((ulong)pcVar55 >> 0x20);
    cStack_6b = (char)((ulong)pcVar55 >> 0x28);
    cStack_6a = (char)((ulong)pcVar55 >> 0x30);
    uStack_69 = (undefined1)((ulong)pcVar55 >> 0x38);
    pcVar55[0x18] = '\0';
    cStack_78 = (char)uVar15;
    cStack_77 = (char)((ulong)uVar15 >> 8);
    uStack_76 = (undefined2)((ulong)uVar15 >> 0x10);
    cStack_74 = (char)((ulong)uVar15 >> 0x20);
    cStack_73 = (char)((ulong)uVar15 >> 0x28);
    cStack_72 = (char)((ulong)uVar15 >> 0x30);
    cStack_71 = (char)((ulong)uVar15 >> 0x38);
    local_80 = (byte)uVar14;
    uStack_7f = (undefined7)((ulong)uVar14 >> 8);
    *(undefined8 *)(pcVar55 + 0x10) = uVar13;
    *(undefined8 *)(pcVar55 + 8) = uVar12;
    *(undefined8 *)pcVar55 = uVar11;
                    /* try { // try from 01045a0c to 01045a17 has its CatchHandler @ 01045c7c */
    FUN_01765478((double)fVar60,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  if (0 < *(int *)(param_1 + 0x463c)) {
    uStack_69 = 0;
    local_80 = 0x2c;
    cStack_77 = (char)s_init_duration_6dof_p50_003b9a5a._8_6_;
    uStack_76 = SUB62(s_init_duration_6dof_p50_003b9a5a._8_6_,1);
    cStack_74 = SUB61(s_init_duration_6dof_p50_003b9a5a._8_6_,3);
    cStack_73 = SUB61(s_init_duration_6dof_p50_003b9a5a._8_6_,4);
    cStack_72 = SUB61(s_init_duration_6dof_p50_003b9a5a._8_6_,5);
    uStack_7f = (undefined7)s_init_duration_6dof_p50_003b9a5a._0_8_;
    cStack_78 = SUB81(s_init_duration_6dof_p50_003b9a5a._0_8_,7);
    cStack_71 = (char)s_init_duration_6dof_p50_003b9a5a._14_2_;
    cStack_70 = SUB21(s_init_duration_6dof_p50_003b9a5a._14_2_,1);
    cStack_6f = (char)s_init_duration_6dof_p50_003b9a5a._16_6_;
    cStack_6e = SUB61(s_init_duration_6dof_p50_003b9a5a._16_6_,1);
    cStack_6d = SUB61(s_init_duration_6dof_p50_003b9a5a._16_6_,2);
    cStack_6c = SUB61(s_init_duration_6dof_p50_003b9a5a._16_6_,3);
    cStack_6b = SUB61(s_init_duration_6dof_p50_003b9a5a._16_6_,4);
    cStack_6a = SUB61(s_init_duration_6dof_p50_003b9a5a._16_6_,5);
    lVar58 = *(long *)(param_1 + 0x4640);
    lVar57 = *(long *)(param_1 + 0x4648);
    if (lVar58 == lVar57) {
      dVar61 = NAN;
    }
    else {
                    /* try { // try from 01045a68 to 01045acf has its CatchHandler @ 01045ffc */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.5);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      dVar61 = (double)*(float *)(*(long *)(param_1 + 0x4640) + lVar59 * 4);
    }
    FUN_01765478(dVar61,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    uStack_69 = 0;
    local_80 = 0x2c;
    cStack_77 = (char)s_init_duration_6dof_p90_003b8b46._8_6_;
    uStack_76 = SUB62(s_init_duration_6dof_p90_003b8b46._8_6_,1);
    cStack_74 = SUB61(s_init_duration_6dof_p90_003b8b46._8_6_,3);
    cStack_73 = SUB61(s_init_duration_6dof_p90_003b8b46._8_6_,4);
    cStack_72 = SUB61(s_init_duration_6dof_p90_003b8b46._8_6_,5);
    uStack_7f = (undefined7)s_init_duration_6dof_p90_003b8b46._0_8_;
    cStack_78 = SUB81(s_init_duration_6dof_p90_003b8b46._0_8_,7);
    cStack_71 = (char)s_init_duration_6dof_p90_003b8b46._14_2_;
    cStack_70 = SUB21(s_init_duration_6dof_p90_003b8b46._14_2_,1);
    cStack_6f = (char)s_init_duration_6dof_p90_003b8b46._16_6_;
    cStack_6e = SUB61(s_init_duration_6dof_p90_003b8b46._16_6_,1);
    cStack_6d = SUB61(s_init_duration_6dof_p90_003b8b46._16_6_,2);
    cStack_6c = SUB61(s_init_duration_6dof_p90_003b8b46._16_6_,3);
    cStack_6b = SUB61(s_init_duration_6dof_p90_003b8b46._16_6_,4);
    cStack_6a = SUB61(s_init_duration_6dof_p90_003b8b46._16_6_,5);
    lVar58 = *(long *)(param_1 + 0x4640);
    lVar57 = *(long *)(param_1 + 0x4648);
    if (lVar58 == lVar57) {
      dVar61 = NAN;
    }
    else {
                    /* try { // try from 01045b14 to 01045b83 has its CatchHandler @ 01045fec */
      uVar56 = FUN_016ec6a0();
      lVar59 = (long)((float)(ulong)(lVar57 - lVar58 >> 2) * 0.9);
      if ((uVar56 & 1) == 0) {
        FUN_00755054(lVar58,lVar58 + lVar59 * 4,lVar57,auStack_58);
      }
      else {
        FUN_00753ce4(lVar58,lVar57);
      }
      dVar61 = (double)*(float *)(*(long *)(param_1 + 0x4640) + lVar59 * 4);
    }
    FUN_01765478(dVar61,param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
    local_80 = 0x2c;
    cStack_77 = (char)s_init_duration_6dof_max_003719ba._8_6_;
    uStack_76 = SUB62(s_init_duration_6dof_max_003719ba._8_6_,1);
    cStack_74 = SUB61(s_init_duration_6dof_max_003719ba._8_6_,3);
    cStack_73 = SUB61(s_init_duration_6dof_max_003719ba._8_6_,4);
    cStack_72 = SUB61(s_init_duration_6dof_max_003719ba._8_6_,5);
    uStack_7f = (undefined7)s_init_duration_6dof_max_003719ba._0_8_;
    cStack_78 = SUB81(s_init_duration_6dof_max_003719ba._0_8_,7);
    cStack_71 = (char)s_init_duration_6dof_max_003719ba._14_2_;
    cStack_70 = SUB21(s_init_duration_6dof_max_003719ba._14_2_,1);
    cStack_6f = (char)s_init_duration_6dof_max_003719ba._16_6_;
    cStack_6e = SUB61(s_init_duration_6dof_max_003719ba._16_6_,1);
    cStack_6d = SUB61(s_init_duration_6dof_max_003719ba._16_6_,2);
    cStack_6c = SUB61(s_init_duration_6dof_max_003719ba._16_6_,3);
    cStack_6b = SUB61(s_init_duration_6dof_max_003719ba._16_6_,4);
    cStack_6a = SUB61(s_init_duration_6dof_max_003719ba._16_6_,5);
    uStack_69 = 0;
                    /* try { // try from 01045bc0 to 01045bcb has its CatchHandler @ 01045d7c */
    FUN_01765478((double)*(float *)(param_1 + 0x462c),param_5,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT16(cStack_6a,
                                     CONCAT15(cStack_6b,
                                              CONCAT14(cStack_6c,
                                                       CONCAT13(cStack_6d,
                                                                CONCAT12(cStack_6e,
                                                                         CONCAT11(cStack_6f,
                                                                                  cStack_70))))))));
    }
  }
  return;
}


