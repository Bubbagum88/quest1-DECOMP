// module-slam part 200 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01039570  FUN_01039570  [none]

// ==== 01039570  FUN_01039570  size=19632

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_01039570(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [15];
  undefined1 auVar12 [14];
  byte *pbVar13;
  byte bVar14;
  char cVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  undefined2 uVar20;
  char cVar21;
  undefined2 uVar22;
  char cVar23;
  char cVar24;
  char *pcVar25;
  long lVar26;
  undefined8 *puVar27;
  long lVar28;
  bool bVar29;
  long *plVar30;
  undefined1 auVar31 [16];
  float fVar32;
  byte *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  byte local_90;
  char cStack_8f;
  undefined4 uStack_8e;
  char cStack_8a;
  char cStack_89;
  char cStack_88;
  undefined2 uStack_87;
  char cStack_85;
  undefined2 uStack_84;
  char cStack_82;
  char cStack_81;
  char cStack_80;
  char cStack_7f;
  char cStack_7e;
  char cStack_7d;
  char cStack_7c;
  char cStack_7b;
  char cStack_7a;
  undefined1 uStack_79;
  undefined1 auStack_78 [8];
  byte **local_68;
  
  plVar30 = (long *)(param_1 + 0x58);
  if (*plVar30 != 0) {
    FUN_0103e950();
    FUN_01910b30(param_1 + 0x28);
    auVar31 = NEON_ext(*(undefined1 (*) [16])(param_1 + 0x50),*(undefined1 (*) [16])(param_1 + 0x50)
                       ,8,1);
    *(long *)(param_1 + 0x58) = auVar31._8_8_;
    *(long *)(param_1 + 0x50) = auVar31._0_8_;
    FUN_01910b6c(param_1 + 0x28);
    lVar28 = *(long *)(param_1 + 0x58);
    if (lVar28 != 0) {
      bVar29 = 0.0 < *(float *)(lVar28 + 0xc);
      if (0.0 < *(float *)(lVar28 + 0xc)) {
        fVar32 = *(float *)(lVar28 + 4);
        local_b0 = &local_90;
        cStack_7a = 0;
        local_90 = 0x2a;
        uStack_87 = s_ba_localba_duration_s_0037e802._8_2_;
        cStack_85 = s_ba_localba_duration_s_0037e802[10];
        uStack_84 = s_ba_localba_duration_s_0037e802._11_2_;
        cStack_8f = s_ba_localba_duration_s_0037e802[0];
        uStack_8e = s_ba_localba_duration_s_0037e802._1_4_;
        cStack_8a = s_ba_localba_duration_s_0037e802[5];
        cStack_89 = s_ba_localba_duration_s_0037e802[6];
        cStack_88 = s_ba_localba_duration_s_0037e802[7];
        cStack_82 = (char)s_ba_localba_duration_s_0037e802._13_3_;
        cStack_81 = SUB31(s_ba_localba_duration_s_0037e802._13_3_,1);
        cStack_80 = SUB31(s_ba_localba_duration_s_0037e802._13_3_,2);
        cStack_7f = (char)s_ba_localba_duration_s_0037e802._16_5_;
        cStack_7e = SUB51(s_ba_localba_duration_s_0037e802._16_5_,1);
        cStack_7d = SUB51(s_ba_localba_duration_s_0037e802._16_5_,2);
        cStack_7c = SUB51(s_ba_localba_duration_s_0037e802._16_5_,3);
        cStack_7b = SUB51(s_ba_localba_duration_s_0037e802._16_5_,4);
                    /* try { // try from 01039614 to 0103962f has its CatchHandler @ 0103e784 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x10);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040ef20;
        uVar8 = s_ba_localba_duration_s_max_003717ec._17_8_;
        uVar7 = s_ba_localba_duration_s_max_003717ec._0_8_;
        uVar3 = CONCAT17(s_ba_localba_duration_s_max_003717ec[0x10],
                         s_ba_localba_duration_s_max_003717ec._9_7_);
        uVar2 = CONCAT71(s_ba_localba_duration_s_max_003717ec._9_7_,
                         s_ba_localba_duration_s_max_003717ec[8]);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x19] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x11) = uVar8;
        *(undefined8 *)(pcVar25 + 9) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103968c to 010396a7 has its CatchHandler @ 0103e774 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
      }
      if (0.0 < *(float *)(lVar28 + 0x20)) {
        fVar32 = *(float *)(lVar28 + 0x18);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040ef20;
        uVar8 = s_ba_localba_num_parameters_00379fb6._17_8_;
        uVar7 = s_ba_localba_num_parameters_00379fb6._0_8_;
        uVar3 = CONCAT17(s_ba_localba_num_parameters_00379fb6[0x10],
                         s_ba_localba_num_parameters_00379fb6._9_7_);
        uVar2 = CONCAT71(s_ba_localba_num_parameters_00379fb6._9_7_,
                         s_ba_localba_num_parameters_00379fb6[8]);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x19] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x11) = uVar8;
        *(undefined8 *)(pcVar25 + 9) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039714 to 0103972f has its CatchHandler @ 0103e764 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x24);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004152a0;
        uVar8 = s_ba_localba_num_parameters_max_003714af._21_8_;
        uVar7 = s_ba_localba_num_parameters_max_003714af._0_8_;
        uVar3 = CONCAT53(s_ba_localba_num_parameters_max_003714af._16_5_,
                         s_ba_localba_num_parameters_max_003714af._13_3_);
        uVar2 = CONCAT35(s_ba_localba_num_parameters_max_003714af._13_3_,
                         s_ba_localba_num_parameters_max_003714af._8_5_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1d] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x15) = uVar8;
        *(undefined8 *)(pcVar25 + 0xd) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103978c to 010397a7 has its CatchHandler @ 0103e754 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x34)) {
        fVar32 = *(float *)(lVar28 + 0x2c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040fb90;
        uVar7 = s_ba_localba_num_residuals_0037b89b._16_8_;
        uVar3 = s_ba_localba_num_residuals_0037b89b._8_8_;
        uVar2 = s_ba_localba_num_residuals_0037b89b._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x18] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
                    /* try { // try from 01039818 to 01039833 has its CatchHandler @ 0103e744 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x38);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00416ed0;
        uVar8 = s_ba_localba_num_residuals_max_003715c1._20_8_;
        uVar7 = s_ba_localba_num_residuals_max_003715c1._0_8_;
        uVar3 = CONCAT44(s_ba_localba_num_residuals_max_003715c1._16_4_,
                         s_ba_localba_num_residuals_max_003715c1._12_4_);
        uVar2 = CONCAT44(s_ba_localba_num_residuals_max_003715c1._12_4_,
                         s_ba_localba_num_residuals_max_003715c1._8_4_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1c] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x14) = uVar8;
        *(undefined8 *)(pcVar25 + 0xc) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039890 to 010398ab has its CatchHandler @ 0103e734 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x48)) {
        fVar32 = *(float *)(lVar28 + 0x40);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040ef20;
        uVar8 = s_ba_localba_num_iterations_0037ad55._17_8_;
        uVar7 = s_ba_localba_num_iterations_0037ad55._0_8_;
        uVar3 = CONCAT17(s_ba_localba_num_iterations_0037ad55[0x10],
                         s_ba_localba_num_iterations_0037ad55._9_7_);
        uVar2 = CONCAT71(s_ba_localba_num_iterations_0037ad55._9_7_,
                         s_ba_localba_num_iterations_0037ad55[8]);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x19] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x11) = uVar8;
        *(undefined8 *)(pcVar25 + 9) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103991c to 01039937 has its CatchHandler @ 0103e724 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x4c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004152a0;
        uVar8 = s_ba_localba_num_iterations_max_003714ec._21_8_;
        uVar7 = s_ba_localba_num_iterations_max_003714ec._0_8_;
        uVar3 = CONCAT53(s_ba_localba_num_iterations_max_003714ec._16_5_,
                         s_ba_localba_num_iterations_max_003714ec._13_3_);
        uVar2 = CONCAT35(s_ba_localba_num_iterations_max_003714ec._13_3_,
                         s_ba_localba_num_iterations_max_003714ec._8_5_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1d] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x15) = uVar8;
        *(undefined8 *)(pcVar25 + 0xd) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039994 to 010399af has its CatchHandler @ 0103e714 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x5c)) {
        fVar32 = *(float *)(lVar28 + 0x54);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00413ca0;
        uVar8 = s_ba_keyframe_to_localba_duration__0037e7e0._24_8_;
        uVar7 = s_ba_keyframe_to_localba_duration__0037e7e0._16_8_;
        uVar3 = s_ba_keyframe_to_localba_duration__0037e7e0._8_8_;
        uVar2 = s_ba_keyframe_to_localba_duration__0037e7e0._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x21] = '\0';
        pcVar25[0x20] = 's';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 01039a24 to 01039a3f has its CatchHandler @ 0103e704 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x60);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411110;
        uVar9 = s_ba_keyframe_to_localba_duration__003717c6._16_8_;
        uVar8 = s_ba_keyframe_to_localba_duration__003717c6._8_8_;
        uVar7 = s_ba_keyframe_to_localba_duration__003717c6._0_8_;
        uVar2 = CONCAT35(s_ba_keyframe_to_localba_duration__003717c6._29_3_,
                         s_ba_keyframe_to_localba_duration__003717c6._24_5_);
        uVar3 = CONCAT53(s_ba_keyframe_to_localba_duration__003717c6._32_5_,
                         s_ba_keyframe_to_localba_duration__003717c6._29_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x25] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar8;
        *(undefined8 *)pcVar25 = uVar7;
        *(undefined8 *)(pcVar25 + 0x18) = uVar2;
        *(undefined8 *)(pcVar25 + 0x10) = uVar9;
        *(undefined8 *)(pcVar25 + 0x1d) = uVar3;
                    /* try { // try from 01039a98 to 01039ab3 has its CatchHandler @ 0103e6f4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x70)) {
        fVar32 = *(float *)(lVar28 + 0x68);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040fb90;
        uVar7 = s_ba_biglocalba_duration_s_0037e7c7._16_8_;
        uVar3 = s_ba_biglocalba_duration_s_0037e7c7._8_8_;
        uVar2 = s_ba_biglocalba_duration_s_0037e7c7._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x18] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
                    /* try { // try from 01039b24 to 01039b3f has its CatchHandler @ 0103e6e4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x74);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00416ed0;
        uVar8 = s_ba_biglocalba_duration_s_max_003717a9._20_8_;
        uVar7 = s_ba_biglocalba_duration_s_max_003717a9._0_8_;
        uVar3 = CONCAT44(s_ba_biglocalba_duration_s_max_003717a9._16_4_,
                         s_ba_biglocalba_duration_s_max_003717a9._12_4_);
        uVar2 = CONCAT44(s_ba_biglocalba_duration_s_max_003717a9._12_4_,
                         s_ba_biglocalba_duration_s_max_003717a9._8_4_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1c] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x14) = uVar8;
        *(undefined8 *)(pcVar25 + 0xc) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039b9c to 01039bb7 has its CatchHandler @ 0103e6d4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x84)) {
        fVar32 = *(float *)(lVar28 + 0x7c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004125f0;
        uVar8 = s_ba_biglocal_num_parameters_00379f9b._18_8_;
        uVar7 = s_ba_biglocal_num_parameters_00379f9b._0_8_;
        uVar3 = CONCAT26(s_ba_biglocal_num_parameters_00379f9b._16_2_,
                         s_ba_biglocal_num_parameters_00379f9b._10_6_);
        uVar2 = CONCAT62(s_ba_biglocal_num_parameters_00379f9b._10_6_,
                         s_ba_biglocal_num_parameters_00379f9b._8_2_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1a] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x12) = uVar8;
        *(undefined8 *)(pcVar25 + 10) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039c2c to 01039c47 has its CatchHandler @ 0103e6c4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x88);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        uVar9 = _UNK_00413798;
        pbVar13 = _DAT_00413790;
        uVar8 = s_ba_biglocal_num_parameters_max_00371490._22_8_;
        uVar7 = s_ba_biglocal_num_parameters_max_00371490._0_8_;
        uVar3 = CONCAT62(s_ba_biglocal_num_parameters_max_00371490._16_6_,
                         s_ba_biglocal_num_parameters_max_00371490._14_2_);
        uVar2 = CONCAT26(s_ba_biglocal_num_parameters_max_00371490._14_2_,
                         s_ba_biglocal_num_parameters_max_00371490._8_6_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1e] = '\0';
        cStack_88 = (char)uVar9;
        uStack_87 = (undefined2)((ulong)uVar9 >> 8);
        cStack_85 = (char)((ulong)uVar9 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar9 >> 0x20);
        cStack_82 = (char)((ulong)uVar9 >> 0x30);
        cStack_81 = (char)((ulong)uVar9 >> 0x38);
        local_90 = (byte)pbVar13;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        *(undefined8 *)(pcVar25 + 0x16) = uVar8;
        *(undefined8 *)(pcVar25 + 0xe) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039ca0 to 01039cbb has its CatchHandler @ 0103e6b4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x98)) {
        fVar32 = *(float *)(lVar28 + 0x90);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040ef20;
        uVar8 = s_ba_biglocal_num_residuals_0037b881._17_8_;
        uVar7 = s_ba_biglocal_num_residuals_0037b881._0_8_;
        uVar3 = CONCAT17(s_ba_biglocal_num_residuals_0037b881[0x10],
                         s_ba_biglocal_num_residuals_0037b881._9_7_);
        uVar2 = CONCAT71(s_ba_biglocal_num_residuals_0037b881._9_7_,
                         s_ba_biglocal_num_residuals_0037b881[8]);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x19] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x11) = uVar8;
        *(undefined8 *)(pcVar25 + 9) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039d2c to 01039d47 has its CatchHandler @ 0103e6a4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x9c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004152a0;
        uVar8 = s_ba_biglocal_num_residuals_max_003715a3._21_8_;
        uVar7 = s_ba_biglocal_num_residuals_max_003715a3._0_8_;
        uVar3 = CONCAT53(s_ba_biglocal_num_residuals_max_003715a3._16_5_,
                         s_ba_biglocal_num_residuals_max_003715a3._13_3_);
        uVar2 = CONCAT35(s_ba_biglocal_num_residuals_max_003715a3._13_3_,
                         s_ba_biglocal_num_residuals_max_003715a3._8_5_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1d] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x15) = uVar8;
        *(undefined8 *)(pcVar25 + 0xd) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039da4 to 01039dbf has its CatchHandler @ 0103e694 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0xac)) {
        fVar32 = *(float *)(lVar28 + 0xa4);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004125f0;
        uVar8 = s_ba_biglocal_num_iterations_0037ad3a._18_8_;
        uVar7 = s_ba_biglocal_num_iterations_0037ad3a._0_8_;
        uVar3 = CONCAT26(s_ba_biglocal_num_iterations_0037ad3a._16_2_,
                         s_ba_biglocal_num_iterations_0037ad3a._10_6_);
        uVar2 = CONCAT62(s_ba_biglocal_num_iterations_0037ad3a._10_6_,
                         s_ba_biglocal_num_iterations_0037ad3a._8_2_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1a] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x12) = uVar8;
        *(undefined8 *)(pcVar25 + 10) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039e30 to 01039e4b has its CatchHandler @ 0103e684 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0xb0);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        uVar9 = _UNK_00413798;
        pbVar13 = _DAT_00413790;
        uVar8 = s_ba_biglocal_num_iterations_max_003714cd._22_8_;
        uVar7 = s_ba_biglocal_num_iterations_max_003714cd._0_8_;
        uVar3 = CONCAT62(s_ba_biglocal_num_iterations_max_003714cd._16_6_,
                         s_ba_biglocal_num_iterations_max_003714cd._14_2_);
        uVar2 = CONCAT26(s_ba_biglocal_num_iterations_max_003714cd._14_2_,
                         s_ba_biglocal_num_iterations_max_003714cd._8_6_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1e] = '\0';
        cStack_88 = (char)uVar9;
        uStack_87 = (undefined2)((ulong)uVar9 >> 8);
        cStack_85 = (char)((ulong)uVar9 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar9 >> 0x20);
        cStack_82 = (char)((ulong)uVar9 >> 0x30);
        cStack_81 = (char)((ulong)uVar9 >> 0x38);
        local_90 = (byte)pbVar13;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        *(undefined8 *)(pcVar25 + 0x16) = uVar8;
        *(undefined8 *)(pcVar25 + 0xe) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 01039ea4 to 01039ebf has its CatchHandler @ 0103e674 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0xc0)) {
        fVar32 = *(float *)(lVar28 + 0xb8);
        local_b0 = &local_90;
        cStack_7f = 0;
        local_90 = 0x20;
        uStack_87 = s_ba_map_revisions_0037b0e7._8_2_;
        cStack_85 = s_ba_map_revisions_0037b0e7[10];
        uStack_84 = s_ba_map_revisions_0037b0e7._11_2_;
        cStack_82 = s_ba_map_revisions_0037b0e7[0xd];
        cStack_81 = s_ba_map_revisions_0037b0e7[0xe];
        cStack_80 = s_ba_map_revisions_0037b0e7[0xf];
        cStack_8f = s_ba_map_revisions_0037b0e7[0];
        uStack_8e = s_ba_map_revisions_0037b0e7._1_4_;
        cStack_8a = s_ba_map_revisions_0037b0e7[5];
        cStack_89 = s_ba_map_revisions_0037b0e7[6];
        cStack_88 = s_ba_map_revisions_0037b0e7[7];
                    /* try { // try from 01039f18 to 01039f33 has its CatchHandler @ 0103e664 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0xc4);
        local_b0 = &local_90;
        local_90 = 0x28;
        cStack_7f = '_';
        cStack_7e = 'm';
        cStack_7d = 'a';
        cStack_7c = 'x';
        uStack_87 = s_ba_map_revisions_max_00371545._8_2_;
        cStack_85 = s_ba_map_revisions_max_00371545[10];
        uStack_84 = s_ba_map_revisions_max_00371545._11_2_;
        cStack_82 = s_ba_map_revisions_max_00371545[0xd];
        cStack_81 = s_ba_map_revisions_max_00371545[0xe];
        cStack_80 = s_ba_map_revisions_max_00371545[0xf];
        cStack_8f = s_ba_map_revisions_max_00371545[0];
        uStack_8e = s_ba_map_revisions_max_00371545._1_4_;
        cStack_8a = s_ba_map_revisions_max_00371545[5];
        cStack_89 = s_ba_map_revisions_max_00371545[6];
        cStack_88 = s_ba_map_revisions_max_00371545[7];
        cStack_7b = '\0';
                    /* try { // try from 01039f84 to 01039f9f has its CatchHandler @ 0103e654 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0xd4)) {
        fVar32 = *(float *)(lVar28 + 0xcc);
        local_b0 = &local_90;
        cStack_80 = 0;
        local_90 = 0x1e;
        cStack_8f = (char)s_ba_map_sessions_0037afc0._0_7_;
        uStack_8e = SUB74(s_ba_map_sessions_0037afc0._0_7_,1);
        cStack_8a = SUB71(s_ba_map_sessions_0037afc0._0_7_,5);
        cStack_89 = SUB71(s_ba_map_sessions_0037afc0._0_7_,6);
        cStack_88 = s_ba_map_sessions_0037afc0[7];
        uStack_87 = (undefined2)s_ba_map_sessions_0037afc0._8_7_;
        cStack_85 = SUB71(s_ba_map_sessions_0037afc0._8_7_,2);
        uStack_84 = SUB72(s_ba_map_sessions_0037afc0._8_7_,3);
        cStack_82 = SUB71(s_ba_map_sessions_0037afc0._8_7_,5);
        cStack_81 = SUB71(s_ba_map_sessions_0037afc0._8_7_,6);
                    /* try { // try from 0103a000 to 0103a01b has its CatchHandler @ 0103e644 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0xd8);
        local_b0 = &local_90;
        local_90 = 0x26;
        cStack_7f = 'm';
        cStack_7e = 'a';
        cStack_7d = 'x';
        uStack_87 = s_ba_map_sessions_max_00371531._8_2_;
        cStack_85 = s_ba_map_sessions_max_00371531[10];
        uStack_84 = s_ba_map_sessions_max_00371531._11_2_;
        cStack_82 = s_ba_map_sessions_max_00371531[0xd];
        cStack_81 = s_ba_map_sessions_max_00371531[0xe];
        cStack_80 = s_ba_map_sessions_max_00371531[0xf];
        cStack_8f = s_ba_map_sessions_max_00371531[0];
        uStack_8e = s_ba_map_sessions_max_00371531._1_4_;
        cStack_8a = s_ba_map_sessions_max_00371531[5];
        cStack_89 = s_ba_map_sessions_max_00371531[6];
        cStack_88 = s_ba_map_sessions_max_00371531[7];
        cStack_7c = '\0';
                    /* try { // try from 0103a06c to 0103a087 has its CatchHandler @ 0103e634 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0xe8)) {
        fVar32 = *(float *)(lVar28 + 0xe0);
        local_b0 = &local_90;
        cStack_82 = 0;
        local_90 = 0x1a;
        cStack_8f = (char)s_ba_map_merges_0037d169._0_5_;
        uStack_8e = SUB54(s_ba_map_merges_0037d169._0_5_,1);
        cStack_8a = (char)s_ba_map_merges_0037d169._5_3_;
        cStack_89 = SUB31(s_ba_map_merges_0037d169._5_3_,1);
        cStack_88 = SUB31(s_ba_map_merges_0037d169._5_3_,2);
        uStack_87 = (undefined2)s_ba_map_merges_0037d169._8_5_;
        cStack_85 = SUB51(s_ba_map_merges_0037d169._8_5_,2);
        uStack_84 = SUB52(s_ba_map_merges_0037d169._8_5_,3);
                    /* try { // try from 0103a0e8 to 0103a103 has its CatchHandler @ 0103e624 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0xec);
        local_b0 = &local_90;
        local_90 = 0x22;
        uStack_87 = s_ba_map_merges_max_00371666._8_2_;
        cStack_85 = s_ba_map_merges_max_00371666[10];
        uStack_84 = s_ba_map_merges_max_00371666._11_2_;
        cStack_82 = s_ba_map_merges_max_00371666[0xd];
        cStack_81 = s_ba_map_merges_max_00371666[0xe];
        cStack_80 = s_ba_map_merges_max_00371666[0xf];
        cStack_8f = s_ba_map_merges_max_00371666[0];
        uStack_8e = s_ba_map_merges_max_00371666._1_4_;
        cStack_8a = s_ba_map_merges_max_00371666[5];
        cStack_89 = s_ba_map_merges_max_00371666[6];
        cStack_88 = s_ba_map_merges_max_00371666[7];
        cStack_7f = 'x';
        cStack_7e = '\0';
                    /* try { // try from 0103a14c to 0103a167 has its CatchHandler @ 0103e614 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0xfc)) {
        fVar32 = *(float *)(lVar28 + 0xf4);
        local_b0 = &local_90;
        cStack_7f = 0;
        local_90 = 0x20;
        uStack_87 = s_ba_map_keyframes_0037c78a._8_2_;
        cStack_85 = s_ba_map_keyframes_0037c78a[10];
        uStack_84 = s_ba_map_keyframes_0037c78a._11_2_;
        cStack_82 = s_ba_map_keyframes_0037c78a[0xd];
        cStack_81 = s_ba_map_keyframes_0037c78a[0xe];
        cStack_80 = s_ba_map_keyframes_0037c78a[0xf];
        cStack_8f = s_ba_map_keyframes_0037c78a[0];
        uStack_8e = s_ba_map_keyframes_0037c78a._1_4_;
        cStack_8a = s_ba_map_keyframes_0037c78a[5];
        cStack_89 = s_ba_map_keyframes_0037c78a[6];
        cStack_88 = s_ba_map_keyframes_0037c78a[7];
                    /* try { // try from 0103a1c0 to 0103a1db has its CatchHandler @ 0103e604 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x100);
        local_b0 = &local_90;
        local_90 = 0x28;
        cStack_7f = '_';
        cStack_7e = 'm';
        cStack_7d = 'a';
        cStack_7c = 'x';
        uStack_87 = s_ba_map_keyframes_max_00371621._8_2_;
        cStack_85 = s_ba_map_keyframes_max_00371621[10];
        uStack_84 = s_ba_map_keyframes_max_00371621._11_2_;
        cStack_82 = s_ba_map_keyframes_max_00371621[0xd];
        cStack_81 = s_ba_map_keyframes_max_00371621[0xe];
        cStack_80 = s_ba_map_keyframes_max_00371621[0xf];
        cStack_8f = s_ba_map_keyframes_max_00371621[0];
        uStack_8e = s_ba_map_keyframes_max_00371621._1_4_;
        cStack_8a = s_ba_map_keyframes_max_00371621[5];
        cStack_89 = s_ba_map_keyframes_max_00371621[6];
        cStack_88 = s_ba_map_keyframes_max_00371621[7];
        cStack_7b = '\0';
                    /* try { // try from 0103a22c to 0103a247 has its CatchHandler @ 0103e5f4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x110)) {
        fVar32 = *(float *)(lVar28 + 0x108);
        local_b0 = &local_90;
        cStack_82 = 0;
        local_90 = 0x1a;
        cStack_8f = (char)s_ba_map_points_0037866a._0_5_;
        uStack_8e = SUB54(s_ba_map_points_0037866a._0_5_,1);
        cStack_8a = (char)s_ba_map_points_0037866a._5_3_;
        cStack_89 = SUB31(s_ba_map_points_0037866a._5_3_,1);
        cStack_88 = SUB31(s_ba_map_points_0037866a._5_3_,2);
        uStack_87 = (undefined2)s_ba_map_points_0037866a._8_5_;
        cStack_85 = SUB51(s_ba_map_points_0037866a._8_5_,2);
        uStack_84 = SUB52(s_ba_map_points_0037866a._8_5_,3);
                    /* try { // try from 0103a2a8 to 0103a2c3 has its CatchHandler @ 0103e5e4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x114);
        local_b0 = &local_90;
        local_90 = 0x22;
        uStack_87 = s_ba_map_points_max_003713c6._8_2_;
        cStack_85 = s_ba_map_points_max_003713c6[10];
        uStack_84 = s_ba_map_points_max_003713c6._11_2_;
        cStack_82 = s_ba_map_points_max_003713c6[0xd];
        cStack_81 = s_ba_map_points_max_003713c6[0xe];
        cStack_80 = s_ba_map_points_max_003713c6[0xf];
        cStack_8f = s_ba_map_points_max_003713c6[0];
        uStack_8e = s_ba_map_points_max_003713c6._1_4_;
        cStack_8a = s_ba_map_points_max_003713c6[5];
        cStack_89 = s_ba_map_points_max_003713c6[6];
        cStack_88 = s_ba_map_points_max_003713c6[7];
        cStack_7f = 'x';
        cStack_7e = '\0';
                    /* try { // try from 0103a30c to 0103a327 has its CatchHandler @ 0103e5d4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      iVar1 = *(int *)(lVar28 + 0x118);
      if (0 < iVar1) {
        local_b0 = &local_90;
        uStack_79 = 0;
        local_90 = 0x2c;
        uStack_87 = s_ba_keyframes_added_max_00371ab9._8_2_;
        cStack_85 = s_ba_keyframes_added_max_00371ab9[10];
        uStack_84 = s_ba_keyframes_added_max_00371ab9._11_2_;
        cStack_82 = s_ba_keyframes_added_max_00371ab9[0xd];
        cStack_8f = s_ba_keyframes_added_max_00371ab9[0];
        uStack_8e = s_ba_keyframes_added_max_00371ab9._1_4_;
        cStack_8a = s_ba_keyframes_added_max_00371ab9[5];
        cStack_89 = s_ba_keyframes_added_max_00371ab9[6];
        cStack_88 = s_ba_keyframes_added_max_00371ab9[7];
        cStack_81 = (char)s_ba_keyframes_added_max_00371ab9._14_2_;
        cStack_80 = SUB21(s_ba_keyframes_added_max_00371ab9._14_2_,1);
        cStack_7f = (char)s_ba_keyframes_added_max_00371ab9._16_6_;
        cStack_7e = SUB61(s_ba_keyframes_added_max_00371ab9._16_6_,1);
        cStack_7d = SUB61(s_ba_keyframes_added_max_00371ab9._16_6_,2);
        cStack_7c = SUB61(s_ba_keyframes_added_max_00371ab9._16_6_,3);
        cStack_7b = SUB61(s_ba_keyframes_added_max_00371ab9._16_6_,4);
        cStack_7a = SUB61(s_ba_keyframes_added_max_00371ab9._16_6_,5);
                    /* try { // try from 0103a384 to 0103a39b has its CatchHandler @ 0103e934 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = iVar1;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
      }
      iVar1 = *(int *)(lVar28 + 0x11c);
      if (0 < iVar1) {
        local_b0 = &local_90;
        cStack_7c = '\0';
        local_90 = 0x26;
        cStack_7f = 'm';
        cStack_7e = 'a';
        cStack_7d = 'x';
        uStack_87 = s_ba_points_added_max_00371aa5._8_2_;
        cStack_85 = s_ba_points_added_max_00371aa5[10];
        uStack_84 = s_ba_points_added_max_00371aa5._11_2_;
        cStack_82 = s_ba_points_added_max_00371aa5[0xd];
        cStack_81 = s_ba_points_added_max_00371aa5[0xe];
        cStack_80 = s_ba_points_added_max_00371aa5[0xf];
        cStack_8f = s_ba_points_added_max_00371aa5[0];
        uStack_8e = s_ba_points_added_max_00371aa5._1_4_;
        cStack_8a = s_ba_points_added_max_00371aa5[5];
        cStack_89 = s_ba_points_added_max_00371aa5[6];
        cStack_88 = s_ba_points_added_max_00371aa5[7];
                    /* try { // try from 0103a3f4 to 0103a40b has its CatchHandler @ 0103e924 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = iVar1;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
      }
      if (0.0 < *(float *)(lVar28 + 300)) {
        fVar32 = *(float *)(lVar28 + 0x124);
        local_b0 = &local_90;
        cStack_7f = 0;
        local_90 = 0x20;
        uStack_87 = s_ba_keyframe_rigs_0037be32._8_2_;
        cStack_85 = s_ba_keyframe_rigs_0037be32[10];
        uStack_84 = s_ba_keyframe_rigs_0037be32._11_2_;
        cStack_82 = s_ba_keyframe_rigs_0037be32[0xd];
        cStack_81 = s_ba_keyframe_rigs_0037be32[0xe];
        cStack_80 = s_ba_keyframe_rigs_0037be32[0xf];
        cStack_8f = s_ba_keyframe_rigs_0037be32[0];
        uStack_8e = s_ba_keyframe_rigs_0037be32._1_4_;
        cStack_8a = s_ba_keyframe_rigs_0037be32[5];
        cStack_89 = s_ba_keyframe_rigs_0037be32[6];
        cStack_88 = s_ba_keyframe_rigs_0037be32[7];
                    /* try { // try from 0103a45c to 0103a477 has its CatchHandler @ 0103e5c4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x130);
        local_b0 = &local_90;
        local_90 = 0x28;
        cStack_7f = '_';
        cStack_7e = 'm';
        cStack_7d = 'a';
        cStack_7c = 'x';
        uStack_87 = s_ba_keyframe_rigs_max_0037160c._8_2_;
        cStack_85 = s_ba_keyframe_rigs_max_0037160c[10];
        uStack_84 = s_ba_keyframe_rigs_max_0037160c._11_2_;
        cStack_82 = s_ba_keyframe_rigs_max_0037160c[0xd];
        cStack_81 = s_ba_keyframe_rigs_max_0037160c[0xe];
        cStack_80 = s_ba_keyframe_rigs_max_0037160c[0xf];
        cStack_8f = s_ba_keyframe_rigs_max_0037160c[0];
        uStack_8e = s_ba_keyframe_rigs_max_0037160c._1_4_;
        cStack_8a = s_ba_keyframe_rigs_max_0037160c[5];
        cStack_89 = s_ba_keyframe_rigs_max_0037160c[6];
        cStack_88 = s_ba_keyframe_rigs_max_0037160c[7];
        cStack_7b = '\0';
                    /* try { // try from 0103a4c8 to 0103a4e3 has its CatchHandler @ 0103e5b4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x140)) {
        fVar32 = *(float *)(lVar28 + 0x138);
        local_b0 = &local_90;
        cStack_85 = 0;
        local_90 = 0x14;
        uStack_87 = 0x7372;
        cStack_8f = (char)s_ba_anchors_00379dc0._0_8_;
        uStack_8e = SUB84(s_ba_anchors_00379dc0._0_8_,1);
        cStack_8a = SUB81(s_ba_anchors_00379dc0._0_8_,5);
        cStack_89 = SUB81(s_ba_anchors_00379dc0._0_8_,6);
        cStack_88 = SUB81(s_ba_anchors_00379dc0._0_8_,7);
                    /* try { // try from 0103a544 to 0103a55f has its CatchHandler @ 0103e5a4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x144);
        local_b0 = &local_90;
        local_90 = 0x1c;
        cStack_8f = (char)s_ba_anchors_max_00371481._0_6_;
        uStack_8e = SUB64(s_ba_anchors_max_00371481._0_6_,1);
        cStack_8a = SUB61(s_ba_anchors_max_00371481._0_6_,5);
        cStack_89 = (char)s_ba_anchors_max_00371481._6_2_;
        cStack_88 = SUB21(s_ba_anchors_max_00371481._6_2_,1);
        uStack_87 = (undefined2)s_ba_anchors_max_00371481._8_6_;
        cStack_85 = SUB61(s_ba_anchors_max_00371481._8_6_,2);
        uStack_84 = SUB62(s_ba_anchors_max_00371481._8_6_,3);
        cStack_82 = SUB61(s_ba_anchors_max_00371481._8_6_,5);
        cStack_81 = '\0';
                    /* try { // try from 0103a5ac to 0103a5c7 has its CatchHandler @ 0103e594 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x154)) {
        fVar32 = *(float *)(lVar28 + 0x14c);
        local_b0 = &local_90;
        cStack_81 = 0;
        local_90 = 0x1c;
        cStack_8f = (char)s_ba_map_patches_0037cfca._0_6_;
        uStack_8e = SUB64(s_ba_map_patches_0037cfca._0_6_,1);
        cStack_8a = SUB61(s_ba_map_patches_0037cfca._0_6_,5);
        cStack_89 = (char)s_ba_map_patches_0037cfca._6_2_;
        cStack_88 = SUB21(s_ba_map_patches_0037cfca._6_2_,1);
        uStack_87 = (undefined2)s_ba_map_patches_0037cfca._8_6_;
        cStack_85 = SUB61(s_ba_map_patches_0037cfca._8_6_,2);
        uStack_84 = SUB62(s_ba_map_patches_0037cfca._8_6_,3);
        cStack_82 = SUB61(s_ba_map_patches_0037cfca._8_6_,5);
                    /* try { // try from 0103a628 to 0103a643 has its CatchHandler @ 0103e584 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x158);
        local_b0 = &local_90;
        local_90 = 0x24;
        cStack_7f = 'a';
        cStack_7e = 'x';
        uStack_87 = s_ba_map_patches_max_00371653._8_2_;
        cStack_85 = s_ba_map_patches_max_00371653[10];
        uStack_84 = s_ba_map_patches_max_00371653._11_2_;
        cStack_82 = s_ba_map_patches_max_00371653[0xd];
        cStack_81 = s_ba_map_patches_max_00371653[0xe];
        cStack_80 = s_ba_map_patches_max_00371653[0xf];
        cStack_8f = s_ba_map_patches_max_00371653[0];
        uStack_8e = s_ba_map_patches_max_00371653._1_4_;
        cStack_8a = s_ba_map_patches_max_00371653[5];
        cStack_89 = s_ba_map_patches_max_00371653[6];
        cStack_88 = s_ba_map_patches_max_00371653[7];
        cStack_7d = '\0';
                    /* try { // try from 0103a690 to 0103a6ab has its CatchHandler @ 0103e574 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x168)) {
        fVar32 = *(float *)(lVar28 + 0x160);
        local_b0 = &local_90;
        cStack_81 = 0;
        local_90 = 0x1c;
        cStack_8f = (char)s_ba_map_normals_0037b941._0_6_;
        uStack_8e = SUB64(s_ba_map_normals_0037b941._0_6_,1);
        cStack_8a = SUB61(s_ba_map_normals_0037b941._0_6_,5);
        cStack_89 = (char)s_ba_map_normals_0037b941._6_2_;
        cStack_88 = SUB21(s_ba_map_normals_0037b941._6_2_,1);
        uStack_87 = (undefined2)s_ba_map_normals_0037b941._8_6_;
        cStack_85 = SUB61(s_ba_map_normals_0037b941._8_6_,2);
        uStack_84 = SUB62(s_ba_map_normals_0037b941._8_6_,3);
        cStack_82 = SUB61(s_ba_map_normals_0037b941._8_6_,5);
                    /* try { // try from 0103a70c to 0103a727 has its CatchHandler @ 0103e564 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x16c);
        local_b0 = &local_90;
        local_90 = 0x24;
        cStack_7f = 'a';
        cStack_7e = 'x';
        uStack_87 = s_ba_map_normals_max_003715de._8_2_;
        cStack_85 = s_ba_map_normals_max_003715de[10];
        uStack_84 = s_ba_map_normals_max_003715de._11_2_;
        cStack_82 = s_ba_map_normals_max_003715de[0xd];
        cStack_81 = s_ba_map_normals_max_003715de[0xe];
        cStack_80 = s_ba_map_normals_max_003715de[0xf];
        cStack_8f = s_ba_map_normals_max_003715de[0];
        uStack_8e = s_ba_map_normals_max_003715de._1_4_;
        cStack_8a = s_ba_map_normals_max_003715de[5];
        cStack_89 = s_ba_map_normals_max_003715de[6];
        cStack_88 = s_ba_map_normals_max_003715de[7];
        cStack_7d = '\0';
                    /* try { // try from 0103a774 to 0103a78f has its CatchHandler @ 0103e554 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x17c)) {
        fVar32 = *(float *)(lVar28 + 0x174);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040fb90;
        uVar7 = s_ba_map_camera_geometries_0037cf45._16_8_;
        uVar3 = s_ba_map_camera_geometries_0037cf45._8_8_;
        uVar2 = s_ba_map_camera_geometries_0037cf45._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x18] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
                    /* try { // try from 0103a800 to 0103a81b has its CatchHandler @ 0103e544 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x180);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00416ed0;
        uVar8 = s_ba_map_camera_geometries_max_00371636._20_8_;
        uVar7 = s_ba_map_camera_geometries_max_00371636._0_8_;
        uVar3 = CONCAT44(s_ba_map_camera_geometries_max_00371636._16_4_,
                         s_ba_map_camera_geometries_max_00371636._12_4_);
        uVar2 = CONCAT44(s_ba_map_camera_geometries_max_00371636._12_4_,
                         s_ba_map_camera_geometries_max_00371636._8_4_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1c] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x14) = uVar8;
        *(undefined8 *)(pcVar25 + 0xc) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103a878 to 0103a893 has its CatchHandler @ 0103e534 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 400)) {
        fVar32 = *(float *)(lVar28 + 0x188);
        local_b0 = &local_90;
        uStack_79 = 0;
        local_90 = 0x2c;
        uStack_87 = s_ba_fixed_keyframe_rigs_0037be1b._8_2_;
        cStack_85 = s_ba_fixed_keyframe_rigs_0037be1b[10];
        uStack_84 = s_ba_fixed_keyframe_rigs_0037be1b._11_2_;
        cStack_82 = s_ba_fixed_keyframe_rigs_0037be1b[0xd];
        cStack_8f = s_ba_fixed_keyframe_rigs_0037be1b[0];
        uStack_8e = s_ba_fixed_keyframe_rigs_0037be1b._1_4_;
        cStack_8a = s_ba_fixed_keyframe_rigs_0037be1b[5];
        cStack_89 = s_ba_fixed_keyframe_rigs_0037be1b[6];
        cStack_88 = s_ba_fixed_keyframe_rigs_0037be1b[7];
        cStack_81 = (char)s_ba_fixed_keyframe_rigs_0037be1b._14_2_;
        cStack_80 = SUB21(s_ba_fixed_keyframe_rigs_0037be1b._14_2_,1);
        cStack_7f = (char)s_ba_fixed_keyframe_rigs_0037be1b._16_6_;
        cStack_7e = SUB61(s_ba_fixed_keyframe_rigs_0037be1b._16_6_,1);
        cStack_7d = SUB61(s_ba_fixed_keyframe_rigs_0037be1b._16_6_,2);
        cStack_7c = SUB61(s_ba_fixed_keyframe_rigs_0037be1b._16_6_,3);
        cStack_7b = SUB61(s_ba_fixed_keyframe_rigs_0037be1b._16_6_,4);
        cStack_7a = SUB61(s_ba_fixed_keyframe_rigs_0037be1b._16_6_,5);
                    /* try { // try from 0103a8f4 to 0103a90f has its CatchHandler @ 0103e524 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x194);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004125f0;
        uVar8 = s_ba_fixed_keyframe_rigs_max_003715f1._18_8_;
        uVar7 = s_ba_fixed_keyframe_rigs_max_003715f1._0_8_;
        uVar3 = CONCAT26(s_ba_fixed_keyframe_rigs_max_003715f1._16_2_,
                         s_ba_fixed_keyframe_rigs_max_003715f1._10_6_);
        uVar2 = CONCAT62(s_ba_fixed_keyframe_rigs_max_003715f1._10_6_,
                         s_ba_fixed_keyframe_rigs_max_003715f1._8_2_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1a] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x12) = uVar8;
        *(undefined8 *)(pcVar25 + 10) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103a96c to 0103a987 has its CatchHandler @ 0103e514 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x1a4)) {
        fVar32 = *(float *)(lVar28 + 0x19c);
        local_b0 = &local_90;
        cStack_81 = 0;
        local_90 = 0x1c;
        cStack_8f = (char)s_ba_map_size_mb_003ac974._0_6_;
        uStack_8e = SUB64(s_ba_map_size_mb_003ac974._0_6_,1);
        cStack_8a = SUB61(s_ba_map_size_mb_003ac974._0_6_,5);
        cStack_89 = (char)s_ba_map_size_mb_003ac974._6_2_;
        cStack_88 = SUB21(s_ba_map_size_mb_003ac974._6_2_,1);
        uStack_87 = (undefined2)s_ba_map_size_mb_003ac974._8_6_;
        cStack_85 = SUB61(s_ba_map_size_mb_003ac974._8_6_,2);
        uStack_84 = SUB62(s_ba_map_size_mb_003ac974._8_6_,3);
        cStack_82 = SUB61(s_ba_map_size_mb_003ac974._8_6_,5);
                    /* try { // try from 0103a9e8 to 0103aa03 has its CatchHandler @ 0103e504 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x1a8);
        local_b0 = &local_90;
        local_90 = 0x24;
        cStack_7f = 'a';
        cStack_7e = 'x';
        uStack_87 = s_ba_map_size_mb_max_00371ad0._8_2_;
        cStack_85 = s_ba_map_size_mb_max_00371ad0[10];
        uStack_84 = s_ba_map_size_mb_max_00371ad0._11_2_;
        cStack_82 = s_ba_map_size_mb_max_00371ad0[0xd];
        cStack_81 = s_ba_map_size_mb_max_00371ad0[0xe];
        cStack_80 = s_ba_map_size_mb_max_00371ad0[0xf];
        cStack_8f = s_ba_map_size_mb_max_00371ad0[0];
        uStack_8e = s_ba_map_size_mb_max_00371ad0._1_4_;
        cStack_8a = s_ba_map_size_mb_max_00371ad0[5];
        cStack_89 = s_ba_map_size_mb_max_00371ad0[6];
        cStack_88 = s_ba_map_size_mb_max_00371ad0[7];
        cStack_7d = '\0';
                    /* try { // try from 0103aa50 to 0103aa6b has its CatchHandler @ 0103e4f4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x1b8)) {
        fVar32 = *(float *)(lVar28 + 0x1b0);
        local_b0 = &local_90;
        uStack_79 = 0;
        local_90 = 0x2c;
        uStack_87 = s_ba_reprojection_p10_px_00370946._8_2_;
        cStack_85 = s_ba_reprojection_p10_px_00370946[10];
        uStack_84 = s_ba_reprojection_p10_px_00370946._11_2_;
        cStack_82 = s_ba_reprojection_p10_px_00370946[0xd];
        cStack_8f = s_ba_reprojection_p10_px_00370946[0];
        uStack_8e = s_ba_reprojection_p10_px_00370946._1_4_;
        cStack_8a = s_ba_reprojection_p10_px_00370946[5];
        cStack_89 = s_ba_reprojection_p10_px_00370946[6];
        cStack_88 = s_ba_reprojection_p10_px_00370946[7];
        cStack_81 = (char)s_ba_reprojection_p10_px_00370946._14_2_;
        cStack_80 = SUB21(s_ba_reprojection_p10_px_00370946._14_2_,1);
        cStack_7f = (char)s_ba_reprojection_p10_px_00370946._16_6_;
        cStack_7e = SUB61(s_ba_reprojection_p10_px_00370946._16_6_,1);
        cStack_7d = SUB61(s_ba_reprojection_p10_px_00370946._16_6_,2);
        cStack_7c = SUB61(s_ba_reprojection_p10_px_00370946._16_6_,3);
        cStack_7b = SUB61(s_ba_reprojection_p10_px_00370946._16_6_,4);
        cStack_7a = SUB61(s_ba_reprojection_p10_px_00370946._16_6_,5);
                    /* try { // try from 0103aacc to 0103aae7 has its CatchHandler @ 0103e4e4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x1bc);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004125f0;
        uVar8 = s_ba_reprojection_p10_px_max_00371266._18_8_;
        uVar7 = s_ba_reprojection_p10_px_max_00371266._0_8_;
        uVar3 = CONCAT26(s_ba_reprojection_p10_px_max_00371266._16_2_,
                         s_ba_reprojection_p10_px_max_00371266._10_6_);
        uVar2 = CONCAT62(s_ba_reprojection_p10_px_max_00371266._10_6_,
                         s_ba_reprojection_p10_px_max_00371266._8_2_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1a] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x12) = uVar8;
        *(undefined8 *)(pcVar25 + 10) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103ab44 to 0103ab5f has its CatchHandler @ 0103e4d4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x1cc)) {
        fVar32 = *(float *)(lVar28 + 0x1c4);
        local_b0 = &local_90;
        uStack_79 = 0;
        local_90 = 0x2c;
        uStack_87 = s_ba_reprojection_p50_px_0037092f._8_2_;
        cStack_85 = s_ba_reprojection_p50_px_0037092f[10];
        uStack_84 = s_ba_reprojection_p50_px_0037092f._11_2_;
        cStack_82 = s_ba_reprojection_p50_px_0037092f[0xd];
        cStack_8f = s_ba_reprojection_p50_px_0037092f[0];
        uStack_8e = s_ba_reprojection_p50_px_0037092f._1_4_;
        cStack_8a = s_ba_reprojection_p50_px_0037092f[5];
        cStack_89 = s_ba_reprojection_p50_px_0037092f[6];
        cStack_88 = s_ba_reprojection_p50_px_0037092f[7];
        cStack_81 = (char)s_ba_reprojection_p50_px_0037092f._14_2_;
        cStack_80 = SUB21(s_ba_reprojection_p50_px_0037092f._14_2_,1);
        cStack_7f = (char)s_ba_reprojection_p50_px_0037092f._16_6_;
        cStack_7e = SUB61(s_ba_reprojection_p50_px_0037092f._16_6_,1);
        cStack_7d = SUB61(s_ba_reprojection_p50_px_0037092f._16_6_,2);
        cStack_7c = SUB61(s_ba_reprojection_p50_px_0037092f._16_6_,3);
        cStack_7b = SUB61(s_ba_reprojection_p50_px_0037092f._16_6_,4);
        cStack_7a = SUB61(s_ba_reprojection_p50_px_0037092f._16_6_,5);
                    /* try { // try from 0103abc0 to 0103abdb has its CatchHandler @ 0103e4c4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x1d0);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004125f0;
        uVar8 = s_ba_reprojection_p50_px_max_0037124b._18_8_;
        uVar7 = s_ba_reprojection_p50_px_max_0037124b._0_8_;
        uVar3 = CONCAT26(s_ba_reprojection_p50_px_max_0037124b._16_2_,
                         s_ba_reprojection_p50_px_max_0037124b._10_6_);
        uVar2 = CONCAT62(s_ba_reprojection_p50_px_max_0037124b._10_6_,
                         s_ba_reprojection_p50_px_max_0037124b._8_2_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1a] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x12) = uVar8;
        *(undefined8 *)(pcVar25 + 10) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103ac38 to 0103ac53 has its CatchHandler @ 0103e4b4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x1e0)) {
        fVar32 = *(float *)(lVar28 + 0x1d8);
        local_b0 = &local_90;
        uStack_79 = 0;
        local_90 = 0x2c;
        uStack_87 = s_ba_reprojection_p90_px_00370918._8_2_;
        cStack_85 = s_ba_reprojection_p90_px_00370918[10];
        uStack_84 = s_ba_reprojection_p90_px_00370918._11_2_;
        cStack_82 = s_ba_reprojection_p90_px_00370918[0xd];
        cStack_8f = s_ba_reprojection_p90_px_00370918[0];
        uStack_8e = s_ba_reprojection_p90_px_00370918._1_4_;
        cStack_8a = s_ba_reprojection_p90_px_00370918[5];
        cStack_89 = s_ba_reprojection_p90_px_00370918[6];
        cStack_88 = s_ba_reprojection_p90_px_00370918[7];
        cStack_81 = (char)s_ba_reprojection_p90_px_00370918._14_2_;
        cStack_80 = SUB21(s_ba_reprojection_p90_px_00370918._14_2_,1);
        cStack_7f = (char)s_ba_reprojection_p90_px_00370918._16_6_;
        cStack_7e = SUB61(s_ba_reprojection_p90_px_00370918._16_6_,1);
        cStack_7d = SUB61(s_ba_reprojection_p90_px_00370918._16_6_,2);
        cStack_7c = SUB61(s_ba_reprojection_p90_px_00370918._16_6_,3);
        cStack_7b = SUB61(s_ba_reprojection_p90_px_00370918._16_6_,4);
        cStack_7a = SUB61(s_ba_reprojection_p90_px_00370918._16_6_,5);
                    /* try { // try from 0103acb4 to 0103accf has its CatchHandler @ 0103e4a4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x1e4);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004125f0;
        uVar8 = s_ba_reprojection_p90_px_max_00371230._18_8_;
        uVar7 = s_ba_reprojection_p90_px_max_00371230._0_8_;
        uVar3 = CONCAT26(s_ba_reprojection_p90_px_max_00371230._16_2_,
                         s_ba_reprojection_p90_px_max_00371230._10_6_);
        uVar2 = CONCAT62(s_ba_reprojection_p90_px_max_00371230._10_6_,
                         s_ba_reprojection_p90_px_max_00371230._8_2_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1a] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x12) = uVar8;
        *(undefined8 *)(pcVar25 + 10) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103ad2c to 0103ad47 has its CatchHandler @ 0103e494 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 500)) {
        fVar32 = *(float *)(lVar28 + 0x1ec);
        local_b0 = &local_90;
        cStack_7b = 0;
        local_90 = 0x28;
        cStack_7f = 0x5f;
        cStack_7e = 0x70;
        cStack_7d = 0x31;
        cStack_7c = 0x30;
        uStack_87 = s_ba_obs_per_point_p10_003b9e80._8_2_;
        cStack_85 = s_ba_obs_per_point_p10_003b9e80[10];
        uStack_84 = s_ba_obs_per_point_p10_003b9e80._11_2_;
        cStack_82 = s_ba_obs_per_point_p10_003b9e80[0xd];
        cStack_81 = s_ba_obs_per_point_p10_003b9e80[0xe];
        cStack_80 = s_ba_obs_per_point_p10_003b9e80[0xf];
        cStack_8f = s_ba_obs_per_point_p10_003b9e80[0];
        uStack_8e = s_ba_obs_per_point_p10_003b9e80._1_4_;
        cStack_8a = s_ba_obs_per_point_p10_003b9e80[5];
        cStack_89 = s_ba_obs_per_point_p10_003b9e80[6];
        cStack_88 = s_ba_obs_per_point_p10_003b9e80[7];
                    /* try { // try from 0103adac to 0103adc7 has its CatchHandler @ 0103e484 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x1f8);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040fb90;
        uVar7 = s_ba_obs_per_point_p10_max_00371b82._16_8_;
        uVar3 = s_ba_obs_per_point_p10_max_00371b82._8_8_;
        uVar2 = s_ba_obs_per_point_p10_max_00371b82._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x18] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
                    /* try { // try from 0103ae24 to 0103ae3f has its CatchHandler @ 0103e474 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x208)) {
        fVar32 = *(float *)(lVar28 + 0x200);
        local_b0 = &local_90;
        cStack_7b = 0;
        local_90 = 0x28;
        cStack_7f = 0x5f;
        cStack_7e = 0x70;
        cStack_7d = 0x35;
        cStack_7c = 0x30;
        uStack_87 = s_ba_obs_per_point_p50_003b8e22._8_2_;
        cStack_85 = s_ba_obs_per_point_p50_003b8e22[10];
        uStack_84 = s_ba_obs_per_point_p50_003b8e22._11_2_;
        cStack_82 = s_ba_obs_per_point_p50_003b8e22[0xd];
        cStack_81 = s_ba_obs_per_point_p50_003b8e22[0xe];
        cStack_80 = s_ba_obs_per_point_p50_003b8e22[0xf];
        cStack_8f = s_ba_obs_per_point_p50_003b8e22[0];
        uStack_8e = s_ba_obs_per_point_p50_003b8e22._1_4_;
        cStack_8a = s_ba_obs_per_point_p50_003b8e22[5];
        cStack_89 = s_ba_obs_per_point_p50_003b8e22[6];
        cStack_88 = s_ba_obs_per_point_p50_003b8e22[7];
                    /* try { // try from 0103aea4 to 0103aebf has its CatchHandler @ 0103e464 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x20c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040fb90;
        uVar7 = s_ba_obs_per_point_p50_max_00371b34._16_8_;
        uVar3 = s_ba_obs_per_point_p50_max_00371b34._8_8_;
        uVar2 = s_ba_obs_per_point_p50_max_00371b34._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x18] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
                    /* try { // try from 0103af1c to 0103af37 has its CatchHandler @ 0103e454 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x21c)) {
        fVar32 = *(float *)(lVar28 + 0x214);
        local_b0 = &local_90;
        cStack_7b = 0;
        local_90 = 0x28;
        cStack_7f = 0x5f;
        cStack_7e = 0x70;
        cStack_7d = 0x39;
        cStack_7c = 0x30;
        uStack_87 = s_ba_obs_per_point_p90_003b84ab._8_2_;
        cStack_85 = s_ba_obs_per_point_p90_003b84ab[10];
        uStack_84 = s_ba_obs_per_point_p90_003b84ab._11_2_;
        cStack_82 = s_ba_obs_per_point_p90_003b84ab[0xd];
        cStack_81 = s_ba_obs_per_point_p90_003b84ab[0xe];
        cStack_80 = s_ba_obs_per_point_p90_003b84ab[0xf];
        cStack_8f = s_ba_obs_per_point_p90_003b84ab[0];
        uStack_8e = s_ba_obs_per_point_p90_003b84ab._1_4_;
        cStack_8a = s_ba_obs_per_point_p90_003b84ab[5];
        cStack_89 = s_ba_obs_per_point_p90_003b84ab[6];
        cStack_88 = s_ba_obs_per_point_p90_003b84ab[7];
                    /* try { // try from 0103af9c to 0103afb7 has its CatchHandler @ 0103e444 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x220);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040fb90;
        uVar7 = s_ba_obs_per_point_p90_max_00371aff._16_8_;
        uVar3 = s_ba_obs_per_point_p90_max_00371aff._8_8_;
        uVar2 = s_ba_obs_per_point_p90_max_00371aff._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x18] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
                    /* try { // try from 0103b014 to 0103b02f has its CatchHandler @ 0103e434 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x230)) {
        fVar32 = *(float *)(lVar28 + 0x228);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00413c80;
        uVar7 = s_ba_obs_per_keyframe_p10_003b9ed0._0_8_;
        uVar3 = CONCAT71(s_ba_obs_per_keyframe_p10_003b9ed0._16_7_,
                         s_ba_obs_per_keyframe_p10_003b9ed0[0xf]);
        uVar2 = CONCAT17(s_ba_obs_per_keyframe_p10_003b9ed0[0xf],
                         s_ba_obs_per_keyframe_p10_003b9ed0._8_7_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x17] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0xf) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103b0a4 to 0103b0bf has its CatchHandler @ 0103e424 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x234);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040f360;
        uVar8 = s_ba_obs_per_keyframe_p10_max_00371b9b._19_8_;
        uVar7 = s_ba_obs_per_keyframe_p10_max_00371b9b._0_8_;
        uVar3 = CONCAT35(s_ba_obs_per_keyframe_p10_max_00371b9b._16_3_,
                         s_ba_obs_per_keyframe_p10_max_00371b9b._11_5_);
        uVar2 = CONCAT53(s_ba_obs_per_keyframe_p10_max_00371b9b._11_5_,
                         s_ba_obs_per_keyframe_p10_max_00371b9b._8_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1b] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x13) = uVar8;
        *(undefined8 *)(pcVar25 + 0xb) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103b118 to 0103b133 has its CatchHandler @ 0103e414 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x244)) {
        fVar32 = *(float *)(lVar28 + 0x23c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00413c80;
        uVar7 = s_ba_obs_per_keyframe_p50_003b9b57._0_8_;
        uVar3 = CONCAT71(s_ba_obs_per_keyframe_p50_003b9b57._16_7_,
                         s_ba_obs_per_keyframe_p50_003b9b57[0xf]);
        uVar2 = CONCAT17(s_ba_obs_per_keyframe_p50_003b9b57[0xf],
                         s_ba_obs_per_keyframe_p50_003b9b57._8_7_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x17] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0xf) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103b1a4 to 0103b1bf has its CatchHandler @ 0103e404 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x248);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040f360;
        uVar8 = s_ba_obs_per_keyframe_p50_max_00371b4d._19_8_;
        uVar7 = s_ba_obs_per_keyframe_p50_max_00371b4d._0_8_;
        uVar3 = CONCAT35(s_ba_obs_per_keyframe_p50_max_00371b4d._16_3_,
                         s_ba_obs_per_keyframe_p50_max_00371b4d._11_5_);
        uVar2 = CONCAT53(s_ba_obs_per_keyframe_p50_max_00371b4d._11_5_,
                         s_ba_obs_per_keyframe_p50_max_00371b4d._8_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1b] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x13) = uVar8;
        *(undefined8 *)(pcVar25 + 0xb) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103b218 to 0103b233 has its CatchHandler @ 0103e3f4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 600)) {
        fVar32 = *(float *)(lVar28 + 0x250);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00413c80;
        uVar7 = s_ba_obs_per_keyframe_p90_003b8c43._0_8_;
        uVar3 = CONCAT71(s_ba_obs_per_keyframe_p90_003b8c43._16_7_,
                         s_ba_obs_per_keyframe_p90_003b8c43[0xf]);
        uVar2 = CONCAT17(s_ba_obs_per_keyframe_p90_003b8c43[0xf],
                         s_ba_obs_per_keyframe_p90_003b8c43._8_7_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x17] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0xf) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103b2a4 to 0103b2bf has its CatchHandler @ 0103e3e4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x25c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040f360;
        uVar8 = s_ba_obs_per_keyframe_p90_max_00371b18._19_8_;
        uVar7 = s_ba_obs_per_keyframe_p90_max_00371b18._0_8_;
        uVar3 = CONCAT35(s_ba_obs_per_keyframe_p90_max_00371b18._16_3_,
                         s_ba_obs_per_keyframe_p90_max_00371b18._11_5_);
        uVar2 = CONCAT53(s_ba_obs_per_keyframe_p90_max_00371b18._11_5_,
                         s_ba_obs_per_keyframe_p90_max_00371b18._8_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1b] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x13) = uVar8;
        *(undefined8 *)(pcVar25 + 0xb) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103b318 to 0103b333 has its CatchHandler @ 0103e3d4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x26c)) {
        fVar32 = *(float *)(lVar28 + 0x264);
        local_b0 = &local_90;
        cStack_7b = 0;
        local_90 = 0x28;
        cStack_7f = 0x73;
        cStack_7e = 0x65;
        cStack_7d = 0x74;
        cStack_7c = 0x73;
        uStack_87 = s_ba_num_disjoint_sets_00378fea._8_2_;
        cStack_85 = s_ba_num_disjoint_sets_00378fea[10];
        uStack_84 = s_ba_num_disjoint_sets_00378fea._11_2_;
        cStack_82 = s_ba_num_disjoint_sets_00378fea[0xd];
        cStack_81 = s_ba_num_disjoint_sets_00378fea[0xe];
        cStack_80 = s_ba_num_disjoint_sets_00378fea[0xf];
        cStack_8f = s_ba_num_disjoint_sets_00378fea[0];
        uStack_8e = s_ba_num_disjoint_sets_00378fea._1_4_;
        cStack_8a = s_ba_num_disjoint_sets_00378fea[5];
        cStack_89 = s_ba_num_disjoint_sets_00378fea[6];
        cStack_88 = s_ba_num_disjoint_sets_00378fea[7];
                    /* try { // try from 0103b398 to 0103b3b3 has its CatchHandler @ 0103e3c4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x270);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040fb90;
        uVar7 = s_ba_num_disjoint_sets_max_003713d8._16_8_;
        uVar3 = s_ba_num_disjoint_sets_max_003713d8._8_8_;
        uVar2 = s_ba_num_disjoint_sets_max_003713d8._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x18] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
                    /* try { // try from 0103b410 to 0103b42b has its CatchHandler @ 0103e3b4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x280)) {
        fVar32 = *(float *)(lVar28 + 0x278);
        local_b0 = &local_90;
        local_90 = 0x12;
        uStack_87 = 0x31;
        cStack_8f = (char)s_ba_num_l1_003b7aae._0_8_;
        uStack_8e = SUB84(s_ba_num_l1_003b7aae._0_8_,1);
        cStack_8a = SUB81(s_ba_num_l1_003b7aae._0_8_,5);
        cStack_89 = SUB81(s_ba_num_l1_003b7aae._0_8_,6);
        cStack_88 = SUB81(s_ba_num_l1_003b7aae._0_8_,7);
                    /* try { // try from 0103b488 to 0103b4a3 has its CatchHandler @ 0103e3a4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x284);
        local_b0 = &local_90;
        local_90 = 0x1a;
        cStack_8f = (char)s_ba_num_l1_max_00371af1._0_5_;
        uStack_8e = SUB54(s_ba_num_l1_max_00371af1._0_5_,1);
        cStack_8a = (char)s_ba_num_l1_max_00371af1._5_3_;
        cStack_89 = SUB31(s_ba_num_l1_max_00371af1._5_3_,1);
        cStack_88 = SUB31(s_ba_num_l1_max_00371af1._5_3_,2);
        uStack_87 = (undefined2)s_ba_num_l1_max_00371af1._8_5_;
        cStack_85 = SUB51(s_ba_num_l1_max_00371af1._8_5_,2);
        uStack_84 = SUB52(s_ba_num_l1_max_00371af1._8_5_,3);
        cStack_82 = '\0';
                    /* try { // try from 0103b4f0 to 0103b50b has its CatchHandler @ 0103e394 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x294)) {
        fVar32 = *(float *)(lVar28 + 0x28c);
        local_b0 = &local_90;
        local_90 = 0x12;
        uStack_87 = 0x32;
        cStack_8f = (char)s_ba_num_l2_003b6648._0_8_;
        uStack_8e = SUB84(s_ba_num_l2_003b6648._0_8_,1);
        cStack_8a = SUB81(s_ba_num_l2_003b6648._0_8_,5);
        cStack_89 = SUB81(s_ba_num_l2_003b6648._0_8_,6);
        cStack_88 = SUB81(s_ba_num_l2_003b6648._0_8_,7);
                    /* try { // try from 0103b568 to 0103b583 has its CatchHandler @ 0103e384 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x298);
        local_b0 = &local_90;
        local_90 = 0x1a;
        cStack_8f = (char)s_ba_num_l2_max_00371ae3._0_5_;
        uStack_8e = SUB54(s_ba_num_l2_max_00371ae3._0_5_,1);
        cStack_8a = (char)s_ba_num_l2_max_00371ae3._5_3_;
        cStack_89 = SUB31(s_ba_num_l2_max_00371ae3._5_3_,1);
        cStack_88 = SUB31(s_ba_num_l2_max_00371ae3._5_3_,2);
        uStack_87 = (undefined2)s_ba_num_l2_max_00371ae3._8_5_;
        cStack_85 = SUB51(s_ba_num_l2_max_00371ae3._8_5_,2);
        uStack_84 = SUB52(s_ba_num_l2_max_00371ae3._8_5_,3);
        cStack_82 = '\0';
                    /* try { // try from 0103b5d0 to 0103b5eb has its CatchHandler @ 0103e374 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x2a8)) {
        fVar32 = *(float *)(lVar28 + 0x2a0);
        local_b0 = &local_90;
        cStack_7d = 0;
        local_90 = 0x24;
        cStack_7f = 0x72;
        cStack_7e = 0x73;
        uStack_87 = s_ba_num_descriptors_003796b6._8_2_;
        cStack_85 = s_ba_num_descriptors_003796b6[10];
        uStack_84 = s_ba_num_descriptors_003796b6._11_2_;
        cStack_82 = s_ba_num_descriptors_003796b6[0xd];
        cStack_81 = s_ba_num_descriptors_003796b6[0xe];
        cStack_80 = s_ba_num_descriptors_003796b6[0xf];
        cStack_8f = s_ba_num_descriptors_003796b6[0];
        uStack_8e = s_ba_num_descriptors_003796b6._1_4_;
        cStack_8a = s_ba_num_descriptors_003796b6[5];
        cStack_89 = s_ba_num_descriptors_003796b6[6];
        cStack_88 = s_ba_num_descriptors_003796b6[7];
                    /* try { // try from 0103b64c to 0103b667 has its CatchHandler @ 0103e364 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x2ac);
        local_b0 = &local_90;
        local_90 = 0x2c;
        uStack_87 = s_ba_num_descriptors_max_003713f1._8_2_;
        cStack_85 = s_ba_num_descriptors_max_003713f1[10];
        uStack_84 = s_ba_num_descriptors_max_003713f1._11_2_;
        cStack_82 = s_ba_num_descriptors_max_003713f1[0xd];
        cStack_8f = s_ba_num_descriptors_max_003713f1[0];
        uStack_8e = s_ba_num_descriptors_max_003713f1._1_4_;
        cStack_8a = s_ba_num_descriptors_max_003713f1[5];
        cStack_89 = s_ba_num_descriptors_max_003713f1[6];
        cStack_88 = s_ba_num_descriptors_max_003713f1[7];
        cStack_81 = (char)s_ba_num_descriptors_max_003713f1._14_2_;
        cStack_80 = SUB21(s_ba_num_descriptors_max_003713f1._14_2_,1);
        cStack_7f = (char)s_ba_num_descriptors_max_003713f1._16_6_;
        cStack_7e = SUB61(s_ba_num_descriptors_max_003713f1._16_6_,1);
        cStack_7d = SUB61(s_ba_num_descriptors_max_003713f1._16_6_,2);
        cStack_7c = SUB61(s_ba_num_descriptors_max_003713f1._16_6_,3);
        cStack_7b = SUB61(s_ba_num_descriptors_max_003713f1._16_6_,4);
        cStack_7a = SUB61(s_ba_num_descriptors_max_003713f1._16_6_,5);
        uStack_79 = 0;
                    /* try { // try from 0103b6b4 to 0103b6cf has its CatchHandler @ 0103e354 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 700)) {
        fVar32 = *(float *)(lVar28 + 0x2b4);
        local_b0 = &local_90;
        cStack_7d = 0;
        local_90 = 0x24;
        cStack_7f = 0x65;
        cStack_7e = 0x73;
        uStack_87 = s_ba_num_graph_nodes_0037d506._8_2_;
        cStack_85 = s_ba_num_graph_nodes_0037d506[10];
        uStack_84 = s_ba_num_graph_nodes_0037d506._11_2_;
        cStack_82 = s_ba_num_graph_nodes_0037d506[0xd];
        cStack_81 = s_ba_num_graph_nodes_0037d506[0xe];
        cStack_80 = s_ba_num_graph_nodes_0037d506[0xf];
        cStack_8f = s_ba_num_graph_nodes_0037d506[0];
        uStack_8e = s_ba_num_graph_nodes_0037d506._1_4_;
        cStack_8a = s_ba_num_graph_nodes_0037d506[5];
        cStack_89 = s_ba_num_graph_nodes_0037d506[6];
        cStack_88 = s_ba_num_graph_nodes_0037d506[7];
                    /* try { // try from 0103b730 to 0103b74b has its CatchHandler @ 0103e344 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x2c0);
        local_b0 = &local_90;
        local_90 = 0x2c;
        uStack_87 = s_ba_num_graph_nodes_max_003716d0._8_2_;
        cStack_85 = s_ba_num_graph_nodes_max_003716d0[10];
        uStack_84 = s_ba_num_graph_nodes_max_003716d0._11_2_;
        cStack_82 = s_ba_num_graph_nodes_max_003716d0[0xd];
        cStack_8f = s_ba_num_graph_nodes_max_003716d0[0];
        uStack_8e = s_ba_num_graph_nodes_max_003716d0._1_4_;
        cStack_8a = s_ba_num_graph_nodes_max_003716d0[5];
        cStack_89 = s_ba_num_graph_nodes_max_003716d0[6];
        cStack_88 = s_ba_num_graph_nodes_max_003716d0[7];
        cStack_81 = (char)s_ba_num_graph_nodes_max_003716d0._14_2_;
        cStack_80 = SUB21(s_ba_num_graph_nodes_max_003716d0._14_2_,1);
        cStack_7f = (char)s_ba_num_graph_nodes_max_003716d0._16_6_;
        cStack_7e = SUB61(s_ba_num_graph_nodes_max_003716d0._16_6_,1);
        cStack_7d = SUB61(s_ba_num_graph_nodes_max_003716d0._16_6_,2);
        cStack_7c = SUB61(s_ba_num_graph_nodes_max_003716d0._16_6_,3);
        cStack_7b = SUB61(s_ba_num_graph_nodes_max_003716d0._16_6_,4);
        cStack_7a = SUB61(s_ba_num_graph_nodes_max_003716d0._16_6_,5);
        uStack_79 = 0;
                    /* try { // try from 0103b798 to 0103b7b3 has its CatchHandler @ 0103e334 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x2d0)) {
        fVar32 = *(float *)(lVar28 + 0x2c8);
        local_b0 = &local_90;
        cStack_7d = 0;
        local_90 = 0x24;
        cStack_7f = 0x65;
        cStack_7e = 0x73;
        uStack_87 = s_ba_num_graph_edges_0037d243._8_2_;
        cStack_85 = s_ba_num_graph_edges_0037d243[10];
        uStack_84 = s_ba_num_graph_edges_0037d243._11_2_;
        cStack_82 = s_ba_num_graph_edges_0037d243[0xd];
        cStack_81 = s_ba_num_graph_edges_0037d243[0xe];
        cStack_80 = s_ba_num_graph_edges_0037d243[0xf];
        cStack_8f = s_ba_num_graph_edges_0037d243[0];
        uStack_8e = s_ba_num_graph_edges_0037d243._1_4_;
        cStack_8a = s_ba_num_graph_edges_0037d243[5];
        cStack_89 = s_ba_num_graph_edges_0037d243[6];
        cStack_88 = s_ba_num_graph_edges_0037d243[7];
                    /* try { // try from 0103b814 to 0103b82f has its CatchHandler @ 0103e324 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x2d4);
        local_b0 = &local_90;
        local_90 = 0x2c;
        uStack_87 = s_ba_num_graph_edges_max_003716b9._8_2_;
        cStack_85 = s_ba_num_graph_edges_max_003716b9[10];
        uStack_84 = s_ba_num_graph_edges_max_003716b9._11_2_;
        cStack_82 = s_ba_num_graph_edges_max_003716b9[0xd];
        cStack_8f = s_ba_num_graph_edges_max_003716b9[0];
        uStack_8e = s_ba_num_graph_edges_max_003716b9._1_4_;
        cStack_8a = s_ba_num_graph_edges_max_003716b9[5];
        cStack_89 = s_ba_num_graph_edges_max_003716b9[6];
        cStack_88 = s_ba_num_graph_edges_max_003716b9[7];
        cStack_81 = (char)s_ba_num_graph_edges_max_003716b9._14_2_;
        cStack_80 = SUB21(s_ba_num_graph_edges_max_003716b9._14_2_,1);
        cStack_7f = (char)s_ba_num_graph_edges_max_003716b9._16_6_;
        cStack_7e = SUB61(s_ba_num_graph_edges_max_003716b9._16_6_,1);
        cStack_7d = SUB61(s_ba_num_graph_edges_max_003716b9._16_6_,2);
        cStack_7c = SUB61(s_ba_num_graph_edges_max_003716b9._16_6_,3);
        cStack_7b = SUB61(s_ba_num_graph_edges_max_003716b9._16_6_,4);
        cStack_7a = SUB61(s_ba_num_graph_edges_max_003716b9._16_6_,5);
        uStack_79 = 0;
                    /* try { // try from 0103b87c to 0103b897 has its CatchHandler @ 0103e314 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x2e4)) {
        fVar32 = *(float *)(lVar28 + 0x2dc);
        local_b0 = &local_90;
        cStack_80 = 0;
        local_90 = 0x1e;
        cStack_8f = (char)s_ba_num_geo_info_0038e28a._0_7_;
        uStack_8e = SUB74(s_ba_num_geo_info_0038e28a._0_7_,1);
        cStack_8a = SUB71(s_ba_num_geo_info_0038e28a._0_7_,5);
        cStack_89 = SUB71(s_ba_num_geo_info_0038e28a._0_7_,6);
        cStack_88 = s_ba_num_geo_info_0038e28a[7];
        uStack_87 = (undefined2)s_ba_num_geo_info_0038e28a._8_7_;
        cStack_85 = SUB71(s_ba_num_geo_info_0038e28a._8_7_,2);
        uStack_84 = SUB72(s_ba_num_geo_info_0038e28a._8_7_,3);
        cStack_82 = SUB71(s_ba_num_geo_info_0038e28a._8_7_,5);
        cStack_81 = SUB71(s_ba_num_geo_info_0038e28a._8_7_,6);
                    /* try { // try from 0103b8f8 to 0103b913 has its CatchHandler @ 0103e304 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x2e8);
        local_b0 = &local_90;
        local_90 = 0x26;
        cStack_7f = 'm';
        cStack_7e = 'a';
        cStack_7d = 'x';
        uStack_87 = s_ba_num_geo_info_max_003718d5._8_2_;
        cStack_85 = s_ba_num_geo_info_max_003718d5[10];
        uStack_84 = s_ba_num_geo_info_max_003718d5._11_2_;
        cStack_82 = s_ba_num_geo_info_max_003718d5[0xd];
        cStack_81 = s_ba_num_geo_info_max_003718d5[0xe];
        cStack_80 = s_ba_num_geo_info_max_003718d5[0xf];
        cStack_8f = s_ba_num_geo_info_max_003718d5[0];
        uStack_8e = s_ba_num_geo_info_max_003718d5._1_4_;
        cStack_8a = s_ba_num_geo_info_max_003718d5[5];
        cStack_89 = s_ba_num_geo_info_max_003718d5[6];
        cStack_88 = s_ba_num_geo_info_max_003718d5[7];
        cStack_7c = '\0';
                    /* try { // try from 0103b964 to 0103b97f has its CatchHandler @ 0103e2f4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x2f8)) {
        fVar32 = *(float *)(lVar28 + 0x2f0);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00413c80;
        uVar7 = s_ba_num_imu_energy_edges_0037d1ce._0_8_;
        uVar3 = CONCAT71(s_ba_num_imu_energy_edges_0037d1ce._16_7_,
                         s_ba_num_imu_energy_edges_0037d1ce[0xf]);
        uVar2 = CONCAT17(s_ba_num_imu_energy_edges_0037d1ce[0xf],
                         s_ba_num_imu_energy_edges_0037d1ce._8_7_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x17] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0xf) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103b9f0 to 0103ba0b has its CatchHandler @ 0103e2f0 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x2fc);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040f360;
        uVar8 = s_ba_num_imu_energy_edges_max_00371678._19_8_;
        uVar7 = s_ba_num_imu_energy_edges_max_00371678._0_8_;
        uVar3 = CONCAT35(s_ba_num_imu_energy_edges_max_00371678._16_3_,
                         s_ba_num_imu_energy_edges_max_00371678._11_5_);
        uVar2 = CONCAT53(s_ba_num_imu_energy_edges_max_00371678._11_5_,
                         s_ba_num_imu_energy_edges_max_00371678._8_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1b] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x13) = uVar8;
        *(undefined8 *)(pcVar25 + 0xb) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103ba64 to 0103ba7f has its CatchHandler @ 0103e2ec */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x30c)) {
        fVar32 = *(float *)(lVar28 + 0x304);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        uVar10 = _UNK_004121b8;
        uVar9 = _DAT_004121b0;
        uVar8 = s_ba_num_marginalized_energy_edges_0037d1fc._24_8_;
        uVar7 = s_ba_num_marginalized_energy_edges_0037d1fc._16_8_;
        uVar3 = s_ba_num_marginalized_energy_edges_0037d1fc._8_8_;
        uVar2 = s_ba_num_marginalized_energy_edges_0037d1fc._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x20] = '\0';
        cStack_88 = (char)uVar10;
        uStack_87 = (undefined2)((ulong)uVar10 >> 8);
        cStack_85 = (char)((ulong)uVar10 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar10 >> 0x20);
        cStack_82 = (char)((ulong)uVar10 >> 0x30);
        cStack_81 = (char)((ulong)uVar10 >> 0x38);
        local_90 = (byte)uVar9;
        cStack_8f = (char)((ulong)uVar9 >> 8);
        uStack_8e = (undefined4)((ulong)uVar9 >> 0x10);
        cStack_8a = (char)((ulong)uVar9 >> 0x30);
        cStack_89 = (char)((ulong)uVar9 >> 0x38);
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 0103bae8 to 0103bb03 has its CatchHandler @ 0103e2e8 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x310);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411900;
        uVar8 = s_ba_num_marginalized_energy_edges_00371694._24_8_;
        uVar7 = s_ba_num_marginalized_energy_edges_00371694._16_8_;
        uVar3 = s_ba_num_marginalized_energy_edges_00371694._8_8_;
        uVar2 = s_ba_num_marginalized_energy_edges_00371694._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x24] = '\0';
        pcVar25[0x20] = '_';
        pcVar25[0x21] = 'm';
        pcVar25[0x22] = 'a';
        pcVar25[0x23] = 'x';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 0103bb64 to 0103bb7f has its CatchHandler @ 0103e2e4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 800)) {
        fVar32 = *(float *)(lVar28 + 0x318);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040f360;
        uVar8 = s_ba_timing_deserialize_map_s_0037e791._19_8_;
        uVar7 = s_ba_timing_deserialize_map_s_0037e791._0_8_;
        uVar3 = CONCAT35(s_ba_timing_deserialize_map_s_0037e791._16_3_,
                         s_ba_timing_deserialize_map_s_0037e791._11_5_);
        uVar2 = CONCAT53(s_ba_timing_deserialize_map_s_0037e791._11_5_,
                         s_ba_timing_deserialize_map_s_0037e791._8_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1b] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x13) = uVar8;
        *(undefined8 *)(pcVar25 + 0xb) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103bbec to 0103bc07 has its CatchHandler @ 0103e2e0 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x324);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00411910;
        uVar8 = s_ba_timing_deserialize_map_s_max_0037176b._23_8_;
        uVar7 = s_ba_timing_deserialize_map_s_max_0037176b._0_8_;
        uVar3 = CONCAT71(s_ba_timing_deserialize_map_s_max_0037176b._16_7_,
                         s_ba_timing_deserialize_map_s_max_0037176b[0xf]);
        uVar2 = CONCAT17(s_ba_timing_deserialize_map_s_max_0037176b[0xf],
                         s_ba_timing_deserialize_map_s_max_0037176b._8_7_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1f] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x17) = uVar8;
        *(undefined8 *)(pcVar25 + 0xf) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103bc64 to 0103bc7f has its CatchHandler @ 0103e2dc */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x334)) {
        fVar32 = *(float *)(lVar28 + 0x32c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040ef20;
        uVar8 = s_ba_timing_serialize_map_s_0037e7ad._17_8_;
        uVar7 = s_ba_timing_serialize_map_s_0037e7ad._0_8_;
        uVar3 = CONCAT17(s_ba_timing_serialize_map_s_0037e7ad[0x10],
                         s_ba_timing_serialize_map_s_0037e7ad._9_7_);
        uVar2 = CONCAT71(s_ba_timing_serialize_map_s_0037e7ad._9_7_,
                         s_ba_timing_serialize_map_s_0037e7ad[8]);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x19] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x11) = uVar8;
        *(undefined8 *)(pcVar25 + 9) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103bcf0 to 0103bd0b has its CatchHandler @ 0103e2d8 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x338);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004152a0;
        uVar8 = s_ba_timing_serialize_map_s_max_0037178b._21_8_;
        uVar7 = s_ba_timing_serialize_map_s_max_0037178b._0_8_;
        uVar3 = CONCAT53(s_ba_timing_serialize_map_s_max_0037178b._16_5_,
                         s_ba_timing_serialize_map_s_max_0037178b._13_3_);
        uVar2 = CONCAT35(s_ba_timing_serialize_map_s_max_0037178b._13_3_,
                         s_ba_timing_serialize_map_s_max_0037178b._8_5_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1d] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x15) = uVar8;
        *(undefined8 *)(pcVar25 + 0xd) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103bd68 to 0103bd83 has its CatchHandler @ 0103e2d4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x348)) {
        fVar32 = *(float *)(lVar28 + 0x340);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004152a0;
        uVar8 = s_ba_timing_submap_generation_s_0037e818._21_8_;
        uVar7 = s_ba_timing_submap_generation_s_0037e818._0_8_;
        uVar3 = CONCAT53(s_ba_timing_submap_generation_s_0037e818._16_5_,
                         s_ba_timing_submap_generation_s_0037e818._13_3_);
        uVar2 = CONCAT35(s_ba_timing_submap_generation_s_0037e818._13_3_,
                         s_ba_timing_submap_generation_s_0037e818._8_5_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1d] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x15) = uVar8;
        *(undefined8 *)(pcVar25 + 0xd) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103bdf4 to 0103be0f has its CatchHandler @ 0103e2d0 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x34c);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00413ca0;
        uVar8 = s_ba_timing_submap_generation_s_ma_00371806._24_8_;
        uVar7 = s_ba_timing_submap_generation_s_ma_00371806._16_8_;
        uVar3 = s_ba_timing_submap_generation_s_ma_00371806._8_8_;
        uVar2 = s_ba_timing_submap_generation_s_ma_00371806._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x21] = '\0';
        pcVar25[0x20] = 'x';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 0103be68 to 0103be83 has its CatchHandler @ 0103e2cc */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x35c)) {
        fVar32 = *(float *)(lVar28 + 0x354);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00416ed0;
        uVar8 = s_ba_timing_localization_map_s_0037e774._20_8_;
        uVar7 = s_ba_timing_localization_map_s_0037e774._0_8_;
        uVar3 = CONCAT44(s_ba_timing_localization_map_s_0037e774._16_4_,
                         s_ba_timing_localization_map_s_0037e774._12_4_);
        uVar2 = CONCAT44(s_ba_timing_localization_map_s_0037e774._12_4_,
                         s_ba_timing_localization_map_s_0037e774._8_4_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1c] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x14) = uVar8;
        *(undefined8 *)(pcVar25 + 0xc) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103bef4 to 0103bf0f has its CatchHandler @ 0103e2c8 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x360);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        uVar10 = _UNK_004121b8;
        uVar9 = _DAT_004121b0;
        uVar8 = s_ba_timing_localization_map_s_max_0037174a._24_8_;
        uVar7 = s_ba_timing_localization_map_s_max_0037174a._16_8_;
        uVar3 = s_ba_timing_localization_map_s_max_0037174a._8_8_;
        uVar2 = s_ba_timing_localization_map_s_max_0037174a._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x20] = '\0';
        cStack_88 = (char)uVar10;
        uStack_87 = (undefined2)((ulong)uVar10 >> 8);
        cStack_85 = (char)((ulong)uVar10 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar10 >> 0x20);
        cStack_82 = (char)((ulong)uVar10 >> 0x30);
        cStack_81 = (char)((ulong)uVar10 >> 0x38);
        local_90 = (byte)uVar9;
        cStack_8f = (char)((ulong)uVar9 >> 8);
        uStack_8e = (undefined4)((ulong)uVar9 >> 0x10);
        cStack_8a = (char)((ulong)uVar9 >> 0x30);
        cStack_89 = (char)((ulong)uVar9 >> 0x38);
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 0103bf64 to 0103bf7f has its CatchHandler @ 0103e2c4 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x370)) {
        fVar32 = *(float *)(lVar28 + 0x368);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00413c80;
        uVar7 = s_ba_timing_map_culling_s_0037e86c._0_8_;
        uVar3 = CONCAT71(s_ba_timing_map_culling_s_0037e86c._16_7_,
                         s_ba_timing_map_culling_s_0037e86c[0xf]);
        uVar2 = CONCAT17(s_ba_timing_map_culling_s_0037e86c[0xf],
                         s_ba_timing_map_culling_s_0037e86c._8_7_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x17] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0xf) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103bff0 to 0103c00b has its CatchHandler @ 0103e2c0 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x374);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040f360;
        uVar8 = s_ba_timing_map_culling_s_max_00371828._19_8_;
        uVar7 = s_ba_timing_map_culling_s_max_00371828._0_8_;
        uVar3 = CONCAT35(s_ba_timing_map_culling_s_max_00371828._16_3_,
                         s_ba_timing_map_culling_s_max_00371828._11_5_);
        uVar2 = CONCAT53(s_ba_timing_map_culling_s_max_00371828._11_5_,
                         s_ba_timing_map_culling_s_max_00371828._8_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1b] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x13) = uVar8;
        *(undefined8 *)(pcVar25 + 0xb) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103c064 to 0103c07f has its CatchHandler @ 0103e2bc */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 900)) {
        fVar32 = *(float *)(lVar28 + 0x37c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        uVar9 = _UNK_00413798;
        pbVar13 = _DAT_00413790;
        uVar8 = s_ba_num_tracker_to_mapper_queue_0039efd4._22_8_;
        uVar7 = s_ba_num_tracker_to_mapper_queue_0039efd4._0_8_;
        uVar3 = CONCAT62(s_ba_num_tracker_to_mapper_queue_0039efd4._16_6_,
                         s_ba_num_tracker_to_mapper_queue_0039efd4._14_2_);
        uVar2 = CONCAT26(s_ba_num_tracker_to_mapper_queue_0039efd4._14_2_,
                         s_ba_num_tracker_to_mapper_queue_0039efd4._8_6_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1e] = '\0';
        cStack_88 = (char)uVar9;
        uStack_87 = (undefined2)((ulong)uVar9 >> 8);
        cStack_85 = (char)((ulong)uVar9 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar9 >> 0x20);
        cStack_82 = (char)((ulong)uVar9 >> 0x30);
        cStack_81 = (char)((ulong)uVar9 >> 0x38);
        local_90 = (byte)pbVar13;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        *(undefined8 *)(pcVar25 + 0x16) = uVar8;
        *(undefined8 *)(pcVar25 + 0xe) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103c0ec to 0103c107 has its CatchHandler @ 0103e2b8 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x388);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00416ee0;
        uVar8 = s_ba_num_tracker_to_mapper_queue_m_003719d1._24_8_;
        uVar7 = s_ba_num_tracker_to_mapper_queue_m_003719d1._16_8_;
        uVar3 = s_ba_num_tracker_to_mapper_queue_m_003719d1._8_8_;
        uVar2 = s_ba_num_tracker_to_mapper_queue_m_003719d1._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x22] = '\0';
        pcVar25[0x20] = 'a';
        pcVar25[0x21] = 'x';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 0103c164 to 0103c17f has its CatchHandler @ 0103e2b4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x398)) {
        fVar32 = *(float *)(lVar28 + 0x390);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        uVar9 = _UNK_00413798;
        pbVar13 = _DAT_00413790;
        uVar8 = s_ba_num_tracker_to_slam_dropped_003a8e17._22_8_;
        uVar7 = s_ba_num_tracker_to_slam_dropped_003a8e17._0_8_;
        uVar3 = CONCAT62(s_ba_num_tracker_to_slam_dropped_003a8e17._16_6_,
                         s_ba_num_tracker_to_slam_dropped_003a8e17._14_2_);
        uVar2 = CONCAT26(s_ba_num_tracker_to_slam_dropped_003a8e17._14_2_,
                         s_ba_num_tracker_to_slam_dropped_003a8e17._8_6_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1e] = '\0';
        cStack_88 = (char)uVar9;
        uStack_87 = (undefined2)((ulong)uVar9 >> 8);
        cStack_85 = (char)((ulong)uVar9 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar9 >> 0x20);
        cStack_82 = (char)((ulong)uVar9 >> 0x30);
        cStack_81 = (char)((ulong)uVar9 >> 0x38);
        local_90 = (byte)pbVar13;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        *(undefined8 *)(pcVar25 + 0x16) = uVar8;
        *(undefined8 *)(pcVar25 + 0xe) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103c1ec to 0103c207 has its CatchHandler @ 0103e2b0 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x39c);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00416ee0;
        uVar8 = s_ba_num_tracker_to_slam_dropped_m_00371a82._24_8_;
        uVar7 = s_ba_num_tracker_to_slam_dropped_m_00371a82._16_8_;
        uVar3 = s_ba_num_tracker_to_slam_dropped_m_00371a82._8_8_;
        uVar2 = s_ba_num_tracker_to_slam_dropped_m_00371a82._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x22] = '\0';
        pcVar25[0x20] = 'a';
        pcVar25[0x21] = 'x';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 0103c264 to 0103c27f has its CatchHandler @ 0103e2ac */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x3ac)) {
        fVar32 = *(float *)(lVar28 + 0x3a4);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00416ee0;
        uVar8 = s_ba_num_tracker_to_map_associatio_0037aea1._24_8_;
        uVar7 = s_ba_num_tracker_to_map_associatio_0037aea1._16_8_;
        uVar3 = s_ba_num_tracker_to_map_associatio_0037aea1._8_8_;
        uVar2 = s_ba_num_tracker_to_map_associatio_0037aea1._0_8_;
        pcVar25[0x20] = 'n';
        pcVar25[0x21] = 's';
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x22] = '\0';
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
                    /* try { // try from 0103c2f0 to 0103c30b has its CatchHandler @ 0103e2a8 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x3b0);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411130;
        uVar9 = s_ba_num_tracker_to_map_associatio_0037150a._16_8_;
        uVar8 = s_ba_num_tracker_to_map_associatio_0037150a._8_8_;
        uVar7 = s_ba_num_tracker_to_map_associatio_0037150a._0_8_;
        uVar2 = CONCAT26(s_ba_num_tracker_to_map_associatio_0037150a._30_2_,
                         s_ba_num_tracker_to_map_associatio_0037150a._24_6_);
        uVar3 = CONCAT62(s_ba_num_tracker_to_map_associatio_0037150a._32_6_,
                         s_ba_num_tracker_to_map_associatio_0037150a._30_2_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x26] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar8;
        *(undefined8 *)pcVar25 = uVar7;
        *(undefined8 *)(pcVar25 + 0x18) = uVar2;
        *(undefined8 *)(pcVar25 + 0x10) = uVar9;
        *(undefined8 *)(pcVar25 + 0x1e) = uVar3;
                    /* try { // try from 0103c368 to 0103c383 has its CatchHandler @ 0103e2a4 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x3c0)) {
        fVar32 = *(float *)(lVar28 + 0x3b8);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040ef20;
        uVar8 = s_ba_num_submaps_to_tracker_00385494._17_8_;
        uVar7 = s_ba_num_submaps_to_tracker_00385494._0_8_;
        uVar3 = CONCAT17(s_ba_num_submaps_to_tracker_00385494[0x10],
                         s_ba_num_submaps_to_tracker_00385494._9_7_);
        uVar2 = CONCAT71(s_ba_num_submaps_to_tracker_00385494._9_7_,
                         s_ba_num_submaps_to_tracker_00385494[8]);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x19] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x11) = uVar8;
        *(undefined8 *)(pcVar25 + 9) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103c3f4 to 0103c40f has its CatchHandler @ 0103e2a0 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x3c4);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004152a0;
        uVar8 = s_ba_num_submaps_to_tracker_max_0037185f._21_8_;
        uVar7 = s_ba_num_submaps_to_tracker_max_0037185f._0_8_;
        uVar3 = CONCAT53(s_ba_num_submaps_to_tracker_max_0037185f._16_5_,
                         s_ba_num_submaps_to_tracker_max_0037185f._13_3_);
        uVar2 = CONCAT35(s_ba_num_submaps_to_tracker_max_0037185f._13_3_,
                         s_ba_num_submaps_to_tracker_max_0037185f._8_5_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1d] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x15) = uVar8;
        *(undefined8 *)(pcVar25 + 0xd) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103c46c to 0103c487 has its CatchHandler @ 0103e29c */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x3d4)) {
        fVar32 = *(float *)(lVar28 + 0x3cc);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00413c80;
        uVar7 = s_ba_num_points_in_submap_0038d548._0_8_;
        uVar3 = CONCAT71(s_ba_num_points_in_submap_0038d548._16_7_,
                         s_ba_num_points_in_submap_0038d548[0xf]);
        uVar2 = CONCAT17(s_ba_num_points_in_submap_0038d548[0xf],
                         s_ba_num_points_in_submap_0038d548._8_7_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x17] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0xf) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103c4f8 to 0103c513 has its CatchHandler @ 0103e298 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x3d8);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040f360;
        uVar8 = s_ba_num_points_in_submap_max_0037188d._19_8_;
        uVar7 = s_ba_num_points_in_submap_max_0037188d._0_8_;
        uVar3 = CONCAT35(s_ba_num_points_in_submap_max_0037188d._16_3_,
                         s_ba_num_points_in_submap_max_0037188d._11_5_);
        uVar2 = CONCAT53(s_ba_num_points_in_submap_max_0037188d._11_5_,
                         s_ba_num_points_in_submap_max_0037188d._8_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1b] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x13) = uVar8;
        *(undefined8 *)(pcVar25 + 0xb) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103c56c to 0103c587 has its CatchHandler @ 0103e294 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 1000)) {
        fVar32 = *(float *)(lVar28 + 0x3e0);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_00416ed0;
        uVar8 = s_ba_per_anchor_landmark_count_00374dd3._20_8_;
        uVar7 = s_ba_per_anchor_landmark_count_00374dd3._0_8_;
        uVar3 = CONCAT44(s_ba_per_anchor_landmark_count_00374dd3._16_4_,
                         s_ba_per_anchor_landmark_count_00374dd3._12_4_);
        uVar2 = CONCAT44(s_ba_per_anchor_landmark_count_00374dd3._12_4_,
                         s_ba_per_anchor_landmark_count_00374dd3._8_4_);
        lVar28 = param_2 + 0x58;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1c] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x14) = uVar8;
        *(undefined8 *)(pcVar25 + 0xc) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103c5f8 to 0103c613 has its CatchHandler @ 0103e290 */
        lVar26 = FUN_00fdbf70(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar26 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x3ec);
        puVar27 = (undefined8 *)FUN_0068b3fc(0x30);
        uVar8 = _UNK_004121b8;
        uVar7 = _DAT_004121b0;
        uVar3 = s_ba_per_anchor_landmark_count_max_003712e4._24_8_;
        uVar2 = s_ba_per_anchor_landmark_count_max_003712e4._16_8_;
        auVar31 = s_ba_per_anchor_landmark_count_max_003712e4._0_16_;
        local_b0 = &local_90;
        cStack_80 = (char)puVar27;
        cStack_7f = (char)((ulong)puVar27 >> 8);
        cStack_7e = (char)((ulong)puVar27 >> 0x10);
        cStack_7d = (char)((ulong)puVar27 >> 0x18);
        cStack_7c = (char)((ulong)puVar27 >> 0x20);
        cStack_7b = (char)((ulong)puVar27 >> 0x28);
        cStack_7a = (char)((ulong)puVar27 >> 0x30);
        uStack_79 = (undefined1)((ulong)puVar27 >> 0x38);
        *(undefined1 *)(puVar27 + 4) = 0;
        cStack_88 = (char)uVar8;
        cVar19 = cStack_88;
        uStack_87 = (undefined2)((ulong)uVar8 >> 8);
        uVar20 = uStack_87;
        cStack_85 = (char)((ulong)uVar8 >> 0x18);
        cVar21 = cStack_85;
        uStack_84 = (undefined2)((ulong)uVar8 >> 0x20);
        uVar22 = uStack_84;
        cStack_82 = (char)((ulong)uVar8 >> 0x30);
        cVar23 = cStack_82;
        cStack_81 = (char)((ulong)uVar8 >> 0x38);
        cVar24 = cStack_81;
        local_90 = (byte)uVar7;
        bVar14 = local_90;
        cStack_8f = (char)((ulong)uVar7 >> 8);
        cVar15 = cStack_8f;
        uStack_8e = (undefined4)((ulong)uVar7 >> 0x10);
        uVar16 = uStack_8e;
        cStack_8a = (char)((ulong)uVar7 >> 0x30);
        cVar17 = cStack_8a;
        cStack_89 = (char)((ulong)uVar7 >> 0x38);
        cVar18 = cStack_89;
        puVar27[1] = auVar31._8_8_;
        *puVar27 = auVar31._0_8_;
        puVar27[3] = uVar3;
        puVar27[2] = uVar2;
                    /* try { // try from 0103c66c to 0103c687 has its CatchHandler @ 0103e28c */
        lVar26 = FUN_00fdbf70(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar26 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x3f0);
        puVar27 = (undefined8 *)FUN_0068b3fc(0x30);
        uVar3 = s_ba_per_anchor_landmark_count_min_00391582._24_8_;
        uVar2 = s_ba_per_anchor_landmark_count_min_00391582._16_8_;
        auVar31 = s_ba_per_anchor_landmark_count_min_00391582._0_16_;
        local_b0 = &local_90;
        cStack_80 = (char)puVar27;
        cStack_7f = (char)((ulong)puVar27 >> 8);
        cStack_7e = (char)((ulong)puVar27 >> 0x10);
        cStack_7d = (char)((ulong)puVar27 >> 0x18);
        cStack_7c = (char)((ulong)puVar27 >> 0x20);
        cStack_7b = (char)((ulong)puVar27 >> 0x28);
        cStack_7a = (char)((ulong)puVar27 >> 0x30);
        uStack_79 = (undefined1)((ulong)puVar27 >> 0x38);
        *(undefined1 *)(puVar27 + 4) = 0;
        puVar27[1] = auVar31._8_8_;
        *puVar27 = auVar31._0_8_;
        puVar27[3] = uVar3;
        puVar27[2] = uVar2;
                    /* try { // try from 0103c6d8 to 0103c6f3 has its CatchHandler @ 0103e288 */
        local_90 = bVar14;
        cStack_8f = cVar15;
        uStack_8e = uVar16;
        cStack_8a = cVar17;
        cStack_89 = cVar18;
        cStack_88 = cVar19;
        uStack_87 = uVar20;
        cStack_85 = cVar21;
        uStack_84 = uVar22;
        cStack_82 = cVar23;
        cStack_81 = cVar24;
        lVar28 = FUN_00fdbf70(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x400)) {
        fVar32 = *(float *)(lVar28 + 0x3f8);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411900;
        uVar8 = s_ba_per_anchor_covisible_keyrig_c_00374e10._24_8_;
        uVar7 = s_ba_per_anchor_covisible_keyrig_c_00374e10._16_8_;
        uVar3 = s_ba_per_anchor_covisible_keyrig_c_00374e10._8_8_;
        uVar2 = s_ba_per_anchor_covisible_keyrig_c_00374e10._0_8_;
        lVar28 = param_2 + 0x58;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x24] = '\0';
        pcVar25[0x20] = 'o';
        pcVar25[0x21] = 'u';
        pcVar25[0x22] = 'n';
        pcVar25[0x23] = 't';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 0103c76c to 0103c787 has its CatchHandler @ 0103e284 */
        lVar26 = FUN_00fdbf70(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar26 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x404);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        uVar8 = _UNK_0040eef8;
        pbVar13 = _DAT_0040eef0;
        uVar7 = s_ba_per_anchor_covisible_keyrig_c_00371305._32_8_;
        auVar31 = s_ba_per_anchor_covisible_keyrig_c_00371305._16_16_;
        uVar3 = s_ba_per_anchor_covisible_keyrig_c_00371305._8_8_;
        uVar2 = s_ba_per_anchor_covisible_keyrig_c_00371305._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x28] = '\0';
        cStack_88 = (char)uVar8;
        cVar19 = cStack_88;
        uStack_87 = (undefined2)((ulong)uVar8 >> 8);
        uVar20 = uStack_87;
        cStack_85 = (char)((ulong)uVar8 >> 0x18);
        cVar21 = cStack_85;
        uStack_84 = (undefined2)((ulong)uVar8 >> 0x20);
        uVar22 = uStack_84;
        cStack_82 = (char)((ulong)uVar8 >> 0x30);
        cVar23 = cStack_82;
        cStack_81 = (char)((ulong)uVar8 >> 0x38);
        cVar24 = cStack_81;
        local_90 = (byte)pbVar13;
        bVar14 = local_90;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        cVar15 = cStack_8f;
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        uVar16 = uStack_8e;
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cVar17 = cStack_8a;
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        cVar18 = cStack_89;
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(long *)(pcVar25 + 0x18) = auVar31._8_8_;
        *(long *)(pcVar25 + 0x10) = auVar31._0_8_;
        *(undefined8 *)(pcVar25 + 0x20) = uVar7;
                    /* try { // try from 0103c7e4 to 0103c7ff has its CatchHandler @ 0103e280 */
        lVar26 = FUN_00fdbf70(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar26 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x408);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_ba_per_anchor_covisible_keyrig_c_003915a3._32_8_;
        auVar31 = s_ba_per_anchor_covisible_keyrig_c_003915a3._16_16_;
        uVar3 = s_ba_per_anchor_covisible_keyrig_c_003915a3._8_8_;
        uVar2 = s_ba_per_anchor_covisible_keyrig_c_003915a3._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x28] = '\0';
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(long *)(pcVar25 + 0x18) = auVar31._8_8_;
        *(long *)(pcVar25 + 0x10) = auVar31._0_8_;
        *(undefined8 *)(pcVar25 + 0x20) = uVar7;
                    /* try { // try from 0103c858 to 0103c873 has its CatchHandler @ 0103e27c */
        local_90 = bVar14;
        cStack_8f = cVar15;
        uStack_8e = uVar16;
        cStack_8a = cVar17;
        cStack_89 = cVar18;
        cStack_88 = cVar19;
        uStack_87 = uVar20;
        cStack_85 = cVar21;
        uStack_84 = uVar22;
        cStack_82 = cVar23;
        cStack_81 = cVar24;
        lVar28 = FUN_00fdbf70(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x418)) {
        fVar32 = *(float *)(lVar28 + 0x410);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_004125f0;
        uVar8 = s_ba_per_anchor_rebase_count_00374e48._18_8_;
        uVar7 = s_ba_per_anchor_rebase_count_00374e48._0_8_;
        uVar3 = CONCAT26(s_ba_per_anchor_rebase_count_00374e48._16_2_,
                         s_ba_per_anchor_rebase_count_00374e48._10_6_);
        uVar2 = CONCAT62(s_ba_per_anchor_rebase_count_00374e48._10_6_,
                         s_ba_per_anchor_rebase_count_00374e48._8_2_);
        lVar28 = param_2 + 0x58;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1a] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 0x12) = uVar8;
        *(undefined8 *)(pcVar25 + 10) = uVar3;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar7;
                    /* try { // try from 0103c8e4 to 0103c8ff has its CatchHandler @ 0103e278 */
        lVar26 = FUN_00fdbf70(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar26 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x41c);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        uVar7 = _UNK_00413798;
        pbVar13 = _DAT_00413790;
        auVar12 = s_ba_per_anchor_rebase_count_max_0037132e._16_14_;
        uVar3 = s_ba_per_anchor_rebase_count_max_0037132e._0_8_;
        auVar31[2] = s_ba_per_anchor_rebase_count_max_0037132e[0x10];
        auVar31[3] = s_ba_per_anchor_rebase_count_max_0037132e[0x11];
        auVar31[4] = s_ba_per_anchor_rebase_count_max_0037132e[0x12];
        auVar31[5] = s_ba_per_anchor_rebase_count_max_0037132e[0x13];
        auVar31[6] = s_ba_per_anchor_rebase_count_max_0037132e[0x14];
        auVar31[7] = s_ba_per_anchor_rebase_count_max_0037132e[0x15];
        auVar31[8] = s_ba_per_anchor_rebase_count_max_0037132e[0x16];
        auVar31[9] = s_ba_per_anchor_rebase_count_max_0037132e[0x17];
        auVar31[10] = s_ba_per_anchor_rebase_count_max_0037132e[0x18];
        auVar31[0xb] = s_ba_per_anchor_rebase_count_max_0037132e[0x19];
        auVar31[0xc] = s_ba_per_anchor_rebase_count_max_0037132e[0x1a];
        auVar31[0xd] = s_ba_per_anchor_rebase_count_max_0037132e[0x1b];
        auVar31[0xe] = s_ba_per_anchor_rebase_count_max_0037132e[0x1c];
        auVar31[0xf] = s_ba_per_anchor_rebase_count_max_0037132e[0x1d];
        auVar31[0] = s_ba_per_anchor_rebase_count_max_0037132e[0xe];
        auVar31[1] = s_ba_per_anchor_rebase_count_max_0037132e[0xf];
        uVar2 = CONCAT26(s_ba_per_anchor_rebase_count_max_0037132e._14_2_,
                         s_ba_per_anchor_rebase_count_max_0037132e._8_6_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1e] = '\0';
        cStack_88 = (char)uVar7;
        cVar19 = cStack_88;
        uStack_87 = (undefined2)((ulong)uVar7 >> 8);
        uVar20 = uStack_87;
        cStack_85 = (char)((ulong)uVar7 >> 0x18);
        cVar21 = cStack_85;
        uStack_84 = (undefined2)((ulong)uVar7 >> 0x20);
        uVar22 = uStack_84;
        cStack_82 = (char)((ulong)uVar7 >> 0x30);
        cVar23 = cStack_82;
        cStack_81 = (char)((ulong)uVar7 >> 0x38);
        cVar24 = cStack_81;
        local_90 = (byte)pbVar13;
        bVar14 = local_90;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        cVar15 = cStack_8f;
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        uVar16 = uStack_8e;
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cVar17 = cStack_8a;
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        cVar18 = cStack_89;
        *(long *)(pcVar25 + 0x16) = auVar12._6_8_;
        *(long *)(pcVar25 + 0xe) = auVar31._0_8_;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar3;
                    /* try { // try from 0103c95c to 0103c977 has its CatchHandler @ 0103e274 */
        lVar26 = FUN_00fdbf70(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar26 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x420);
        pcVar25 = (char *)FUN_0068b3fc(0x20);
        auVar12 = s_ba_per_anchor_rebase_count_min_003915cc._16_14_;
        uVar3 = s_ba_per_anchor_rebase_count_min_003915cc._0_8_;
        uVar2 = CONCAT26(s_ba_per_anchor_rebase_count_min_003915cc._14_2_,
                         s_ba_per_anchor_rebase_count_min_003915cc._8_6_);
        auVar6[2] = s_ba_per_anchor_rebase_count_min_003915cc[0x10];
        auVar6[3] = s_ba_per_anchor_rebase_count_min_003915cc[0x11];
        auVar6[4] = s_ba_per_anchor_rebase_count_min_003915cc[0x12];
        auVar6[5] = s_ba_per_anchor_rebase_count_min_003915cc[0x13];
        auVar6[6] = s_ba_per_anchor_rebase_count_min_003915cc[0x14];
        auVar6[7] = s_ba_per_anchor_rebase_count_min_003915cc[0x15];
        auVar6[8] = s_ba_per_anchor_rebase_count_min_003915cc[0x16];
        auVar6[9] = s_ba_per_anchor_rebase_count_min_003915cc[0x17];
        auVar6[10] = s_ba_per_anchor_rebase_count_min_003915cc[0x18];
        auVar6[0xb] = s_ba_per_anchor_rebase_count_min_003915cc[0x19];
        auVar6[0xc] = s_ba_per_anchor_rebase_count_min_003915cc[0x1a];
        auVar6[0xd] = s_ba_per_anchor_rebase_count_min_003915cc[0x1b];
        auVar6[0xe] = s_ba_per_anchor_rebase_count_min_003915cc[0x1c];
        auVar6[0xf] = s_ba_per_anchor_rebase_count_min_003915cc[0x1d];
        auVar6[0] = s_ba_per_anchor_rebase_count_min_003915cc[0xe];
        auVar6[1] = s_ba_per_anchor_rebase_count_min_003915cc[0xf];
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x1e] = '\0';
        *(long *)(pcVar25 + 0x16) = auVar12._6_8_;
        *(long *)(pcVar25 + 0xe) = auVar6._0_8_;
        *(undefined8 *)(pcVar25 + 8) = uVar2;
        *(undefined8 *)pcVar25 = uVar3;
                    /* try { // try from 0103c9d0 to 0103c9eb has its CatchHandler @ 0103e270 */
        local_90 = bVar14;
        cStack_8f = cVar15;
        uStack_8e = uVar16;
        cStack_8a = cVar17;
        cStack_89 = cVar18;
        cStack_88 = cVar19;
        uStack_87 = uVar20;
        cStack_85 = cVar21;
        uStack_84 = uVar22;
        cStack_82 = cVar23;
        cStack_81 = cVar24;
        lVar28 = FUN_00fdbf70(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x430)) {
        fVar32 = *(float *)(lVar28 + 0x428);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411920;
        uVar8 = s_ba_per_anchor_time_since_last_ob_0037e750._24_8_;
        uVar7 = s_ba_per_anchor_time_since_last_ob_0037e750._16_8_;
        uVar3 = s_ba_per_anchor_time_since_last_ob_0037e750._8_8_;
        uVar2 = s_ba_per_anchor_time_since_last_ob_0037e750._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x23] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        pcVar25[0x1f] = 'b';
        pcVar25[0x20] = 's';
        pcVar25[0x21] = '_';
        pcVar25[0x22] = 's';
                    /* try { // try from 0103ca64 to 0103ca7f has its CatchHandler @ 0103e26c */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x434);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        uVar10 = _UNK_00413c98;
        pbVar13 = _DAT_00413c90;
        uVar9 = s_ba_per_anchor_time_since_last_ob_003716e7._16_8_;
        uVar8 = s_ba_per_anchor_time_since_last_ob_003716e7._8_8_;
        uVar7 = s_ba_per_anchor_time_since_last_ob_003716e7._0_8_;
        uVar2 = CONCAT17(s_ba_per_anchor_time_since_last_ob_003716e7[0x1f],
                         s_ba_per_anchor_time_since_last_ob_003716e7._24_7_);
        uVar3 = CONCAT71(s_ba_per_anchor_time_since_last_ob_003716e7._32_7_,
                         s_ba_per_anchor_time_since_last_ob_003716e7[0x1f]);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x27] = '\0';
        cStack_88 = (char)uVar10;
        uStack_87 = (undefined2)((ulong)uVar10 >> 8);
        cStack_85 = (char)((ulong)uVar10 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar10 >> 0x20);
        cStack_82 = (char)((ulong)uVar10 >> 0x30);
        cStack_81 = (char)((ulong)uVar10 >> 0x38);
        local_90 = (byte)pbVar13;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        *(undefined8 *)(pcVar25 + 8) = uVar8;
        *(undefined8 *)pcVar25 = uVar7;
        *(undefined8 *)(pcVar25 + 0x18) = uVar2;
        *(undefined8 *)(pcVar25 + 0x10) = uVar9;
        *(undefined8 *)(pcVar25 + 0x1f) = uVar3;
                    /* try { // try from 0103cad8 to 0103caf3 has its CatchHandler @ 0103e268 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x458) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x438);
                    /* try { // try from 0103cb28 to 0103cb2f has its CatchHandler @ 0103e914 */
        local_a0 = (char *)FUN_0068b3fc(0x20);
        uStack_a8 = _UNK_00413798;
        local_b0 = _DAT_00413790;
        uVar8 = s_ba_anchor_localization_success_0037942a._22_8_;
        uVar7 = s_ba_anchor_localization_success_0037942a._0_8_;
        uVar3 = CONCAT62(s_ba_anchor_localization_success_0037942a._16_6_,
                         s_ba_anchor_localization_success_0037942a._14_2_);
        uVar2 = CONCAT26(s_ba_anchor_localization_success_0037942a._14_2_,
                         s_ba_anchor_localization_success_0037942a._8_6_);
        local_68 = &local_b0;
        local_a0[0x1e] = '\0';
        *(undefined8 *)(local_a0 + 0x16) = uVar8;
        *(undefined8 *)(local_a0 + 0xe) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar2;
        *(undefined8 *)local_a0 = uVar7;
                    /* try { // try from 0103cb64 to 0103cb7f has its CatchHandler @ 0103e8e8 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x498) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x478);
                    /* try { // try from 0103cbe4 to 0103cbeb has its CatchHandler @ 0103e8d8 */
        local_a0 = (char *)FUN_0068b3fc(0x20);
        auVar31 = _DAT_0040f360;
        uVar8 = s_ba_anchor_localization_type_003a0805._19_8_;
        uVar7 = s_ba_anchor_localization_type_003a0805._0_8_;
        uVar3 = CONCAT35(s_ba_anchor_localization_type_003a0805._16_3_,
                         s_ba_anchor_localization_type_003a0805._11_5_);
        uVar2 = CONCAT53(s_ba_anchor_localization_type_003a0805._11_5_,
                         s_ba_anchor_localization_type_003a0805._8_3_);
        local_68 = &local_b0;
        local_a0[0x1b] = '\0';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 0x13) = uVar8;
        *(undefined8 *)(local_a0 + 0xb) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar2;
        *(undefined8 *)local_a0 = uVar7;
                    /* try { // try from 0103cc20 to 0103cc3b has its CatchHandler @ 0103e8d4 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x4d8) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x4b8);
                    /* try { // try from 0103cca0 to 0103cca7 has its CatchHandler @ 0103e8c4 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00413ca0;
        uVar8 = s_ba_anchor_localization_run_time__0037e884._24_8_;
        uVar7 = s_ba_anchor_localization_run_time__0037e884._16_8_;
        uVar3 = s_ba_anchor_localization_run_time__0037e884._8_8_;
        uVar2 = s_ba_anchor_localization_run_time__0037e884._0_8_;
        local_68 = &local_b0;
        local_a0[0x21] = '\0';
        local_a0[0x20] = 's';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 8) = uVar3;
        *(undefined8 *)local_a0 = uVar2;
        *(undefined8 *)(local_a0 + 0x18) = uVar8;
        *(undefined8 *)(local_a0 + 0x10) = uVar7;
                    /* try { // try from 0103ccdc to 0103ccf7 has its CatchHandler @ 0103e8c0 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x518) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x4f8);
                    /* try { // try from 0103cd5c to 0103cd63 has its CatchHandler @ 0103e8b0 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411900;
        uVar8 = s_ba_anchor_localization_local_anc_00379d73._24_8_;
        uVar7 = s_ba_anchor_localization_local_anc_00379d73._16_8_;
        uVar3 = s_ba_anchor_localization_local_anc_00379d73._8_8_;
        uVar2 = s_ba_anchor_localization_local_anc_00379d73._0_8_;
        local_68 = &local_b0;
        local_a0[0x24] = '\0';
        local_a0[0x20] = 'h';
        local_a0[0x21] = 'o';
        local_a0[0x22] = 'r';
        local_a0[0x23] = 's';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 8) = uVar3;
        *(undefined8 *)local_a0 = uVar2;
        *(undefined8 *)(local_a0 + 0x18) = uVar8;
        *(undefined8 *)(local_a0 + 0x10) = uVar7;
                    /* try { // try from 0103cda0 to 0103cdbb has its CatchHandler @ 0103e8ac */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x558) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x538);
                    /* try { // try from 0103ce20 to 0103ce27 has its CatchHandler @ 0103e89c */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        uStack_a8 = _UNK_00413c98;
        local_b0 = _DAT_00413c90;
        uVar9 = s_ba_anchor_localization_incoming__00379d98._16_8_;
        uVar8 = s_ba_anchor_localization_incoming__00379d98._8_8_;
        uVar7 = s_ba_anchor_localization_incoming__00379d98._0_8_;
        uVar3 = CONCAT71(s_ba_anchor_localization_incoming__00379d98._32_7_,
                         s_ba_anchor_localization_incoming__00379d98[0x1f]);
        uVar2 = CONCAT17(s_ba_anchor_localization_incoming__00379d98[0x1f],
                         s_ba_anchor_localization_incoming__00379d98._24_7_);
        local_68 = &local_b0;
        local_a0[0x27] = '\0';
        *(undefined8 *)(local_a0 + 0x1f) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar8;
        *(undefined8 *)local_a0 = uVar7;
        *(undefined8 *)(local_a0 + 0x18) = uVar2;
        *(undefined8 *)(local_a0 + 0x10) = uVar9;
                    /* try { // try from 0103ce5c to 0103ce77 has its CatchHandler @ 0103e898 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x598) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x578);
                    /* try { // try from 0103cedc to 0103cee3 has its CatchHandler @ 0103e888 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411920;
        uVar8 = s_ba_anchor_localization_local_poi_003786c4._24_8_;
        uVar7 = s_ba_anchor_localization_local_poi_003786c4._16_8_;
        uVar3 = s_ba_anchor_localization_local_poi_003786c4._8_8_;
        uVar2 = s_ba_anchor_localization_local_poi_003786c4._0_8_;
        local_68 = &local_b0;
        local_a0[0x23] = '\0';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 8) = uVar3;
        *(undefined8 *)local_a0 = uVar2;
        *(undefined8 *)(local_a0 + 0x18) = uVar8;
        *(undefined8 *)(local_a0 + 0x10) = uVar7;
        local_a0[0x1f] = 'i';
        local_a0[0x20] = 'n';
        local_a0[0x21] = 't';
        local_a0[0x22] = 's';
                    /* try { // try from 0103cf1c to 0103cf37 has its CatchHandler @ 0103e884 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x5d8) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x5b8);
                    /* try { // try from 0103cf9c to 0103cfa3 has its CatchHandler @ 0103e874 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411130;
        uVar9 = s_ba_anchor_localization_incoming__003786e8._16_8_;
        uVar8 = s_ba_anchor_localization_incoming__003786e8._8_8_;
        uVar7 = s_ba_anchor_localization_incoming__003786e8._0_8_;
        uVar3 = CONCAT62(s_ba_anchor_localization_incoming__003786e8._32_6_,
                         s_ba_anchor_localization_incoming__003786e8._30_2_);
        uVar2 = CONCAT26(s_ba_anchor_localization_incoming__003786e8._30_2_,
                         s_ba_anchor_localization_incoming__003786e8._24_6_);
        local_68 = &local_b0;
        local_a0[0x26] = '\0';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 0x1e) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar8;
        *(undefined8 *)local_a0 = uVar7;
        *(undefined8 *)(local_a0 + 0x18) = uVar2;
        *(undefined8 *)(local_a0 + 0x10) = uVar9;
                    /* try { // try from 0103cfdc to 0103cff7 has its CatchHandler @ 0103e870 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x618) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x5f8);
                    /* try { // try from 0103d05c to 0103d063 has its CatchHandler @ 0103e860 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411900;
        uVar8 = s_ba_anchor_localization_local_key_0037bd86._24_8_;
        uVar7 = s_ba_anchor_localization_local_key_0037bd86._16_8_;
        uVar3 = s_ba_anchor_localization_local_key_0037bd86._8_8_;
        uVar2 = s_ba_anchor_localization_local_key_0037bd86._0_8_;
        local_68 = &local_b0;
        local_a0[0x24] = '\0';
        local_a0[0x20] = 'r';
        local_a0[0x21] = 'i';
        local_a0[0x22] = 'g';
        local_a0[0x23] = 's';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 8) = uVar3;
        *(undefined8 *)local_a0 = uVar2;
        *(undefined8 *)(local_a0 + 0x18) = uVar8;
        *(undefined8 *)(local_a0 + 0x10) = uVar7;
                    /* try { // try from 0103d0a0 to 0103d0bb has its CatchHandler @ 0103e85c */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x658) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x638);
                    /* try { // try from 0103d120 to 0103d127 has its CatchHandler @ 0103e84c */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        uStack_a8 = _UNK_00413c98;
        local_b0 = _DAT_00413c90;
        uVar9 = s_ba_anchor_localization_incoming__0037bdab._16_8_;
        uVar8 = s_ba_anchor_localization_incoming__0037bdab._8_8_;
        uVar7 = s_ba_anchor_localization_incoming__0037bdab._0_8_;
        uVar3 = CONCAT71(s_ba_anchor_localization_incoming__0037bdab._32_7_,
                         s_ba_anchor_localization_incoming__0037bdab[0x1f]);
        uVar2 = CONCAT17(s_ba_anchor_localization_incoming__0037bdab[0x1f],
                         s_ba_anchor_localization_incoming__0037bdab._24_7_);
        local_68 = &local_b0;
        local_a0[0x27] = '\0';
        *(undefined8 *)(local_a0 + 0x1f) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar8;
        *(undefined8 *)local_a0 = uVar7;
        *(undefined8 *)(local_a0 + 0x18) = uVar2;
        *(undefined8 *)(local_a0 + 0x10) = uVar9;
                    /* try { // try from 0103d15c to 0103d177 has its CatchHandler @ 0103e848 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x698) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x678);
                    /* try { // try from 0103d1dc to 0103d1e3 has its CatchHandler @ 0103e838 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        uStack_a8 = _UNK_0040eef8;
        local_b0 = _DAT_0040eef0;
        uVar9 = s_ba_anchor_localization_local_des_003796c9._32_8_;
        uVar8 = s_ba_anchor_localization_local_des_003796c9._24_8_;
        uVar7 = s_ba_anchor_localization_local_des_003796c9._16_8_;
        uVar3 = s_ba_anchor_localization_local_des_003796c9._8_8_;
        uVar2 = s_ba_anchor_localization_local_des_003796c9._0_8_;
        local_68 = &local_b0;
        local_a0[0x28] = '\0';
        *(undefined8 *)(local_a0 + 0x20) = uVar9;
        *(undefined8 *)(local_a0 + 8) = uVar3;
        *(undefined8 *)local_a0 = uVar2;
        *(undefined8 *)(local_a0 + 0x18) = uVar8;
        *(undefined8 *)(local_a0 + 0x10) = uVar7;
                    /* try { // try from 0103d218 to 0103d233 has its CatchHandler @ 0103e834 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x6d8) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x6b8);
                    /* try { // try from 0103d298 to 0103d29f has its CatchHandler @ 0103e824 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00415c80;
        uVar10 = s_ba_anchor_localization_incoming__00379749._35_8_;
        uVar9 = s_ba_anchor_localization_incoming__00379749._16_8_;
        uVar8 = s_ba_anchor_localization_incoming__00379749._8_8_;
        uVar7 = s_ba_anchor_localization_incoming__00379749._0_8_;
        uVar3 = CONCAT35(s_ba_anchor_localization_incoming__00379749._32_3_,
                         s_ba_anchor_localization_incoming__00379749._27_5_);
        uVar2 = CONCAT53(s_ba_anchor_localization_incoming__00379749._27_5_,
                         s_ba_anchor_localization_incoming__00379749._24_3_);
        local_68 = &local_b0;
        local_a0[0x2b] = '\0';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 0x23) = uVar10;
        *(undefined8 *)(local_a0 + 0x1b) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar8;
        *(undefined8 *)local_a0 = uVar7;
        *(undefined8 *)(local_a0 + 0x18) = uVar2;
        *(undefined8 *)(local_a0 + 0x10) = uVar9;
                    /* try { // try from 0103d2d8 to 0103d2f3 has its CatchHandler @ 0103e820 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x758) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x738);
                    /* try { // try from 0103d358 to 0103d35f has its CatchHandler @ 0103e810 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411110;
        uVar9 = s_ba_anchor_localization_ransac_in_0037a231._16_8_;
        uVar8 = s_ba_anchor_localization_ransac_in_0037a231._8_8_;
        uVar7 = s_ba_anchor_localization_ransac_in_0037a231._0_8_;
        uVar3 = CONCAT53(s_ba_anchor_localization_ransac_in_0037a231._32_5_,
                         s_ba_anchor_localization_ransac_in_0037a231._29_3_);
        uVar2 = CONCAT35(s_ba_anchor_localization_ransac_in_0037a231._29_3_,
                         s_ba_anchor_localization_ransac_in_0037a231._24_5_);
        local_68 = &local_b0;
        local_a0[0x25] = '\0';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 0x1d) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar8;
        *(undefined8 *)local_a0 = uVar7;
        *(undefined8 *)(local_a0 + 0x18) = uVar2;
        *(undefined8 *)(local_a0 + 0x10) = uVar9;
                    /* try { // try from 0103d394 to 0103d3af has its CatchHandler @ 0103e80c */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x798) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x778);
                    /* try { // try from 0103d414 to 0103d41b has its CatchHandler @ 0103e7fc */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411110;
        uVar9 = s_ba_anchor_localization_guided_in_0037a20b._16_8_;
        uVar8 = s_ba_anchor_localization_guided_in_0037a20b._8_8_;
        uVar7 = s_ba_anchor_localization_guided_in_0037a20b._0_8_;
        uVar3 = CONCAT53(s_ba_anchor_localization_guided_in_0037a20b._32_5_,
                         s_ba_anchor_localization_guided_in_0037a20b._29_3_);
        uVar2 = CONCAT35(s_ba_anchor_localization_guided_in_0037a20b._29_3_,
                         s_ba_anchor_localization_guided_in_0037a20b._24_5_);
        local_68 = &local_b0;
        local_a0[0x25] = '\0';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 0x1d) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar8;
        *(undefined8 *)local_a0 = uVar7;
        *(undefined8 *)(local_a0 + 0x18) = uVar2;
        *(undefined8 *)(local_a0 + 0x10) = uVar9;
                    /* try { // try from 0103d450 to 0103d46b has its CatchHandler @ 0103e7f8 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x7d8) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x7b8);
                    /* try { // try from 0103d4d0 to 0103d4d7 has its CatchHandler @ 0103e7e8 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411920;
        uVar8 = s_ba_anchor_localization_inlier_ra_0038e139._24_8_;
        uVar7 = s_ba_anchor_localization_inlier_ra_0038e139._16_8_;
        uVar3 = s_ba_anchor_localization_inlier_ra_0038e139._8_8_;
        uVar2 = s_ba_anchor_localization_inlier_ra_0038e139._0_8_;
        local_68 = &local_b0;
        local_a0[0x23] = '\0';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 8) = uVar3;
        *(undefined8 *)local_a0 = uVar2;
        *(undefined8 *)(local_a0 + 0x18) = uVar8;
        *(undefined8 *)(local_a0 + 0x10) = uVar7;
        local_a0[0x1f] = 'a';
        local_a0[0x20] = 't';
        local_a0[0x21] = 'i';
        local_a0[0x22] = 'o';
                    /* try { // try from 0103d510 to 0103d52b has its CatchHandler @ 0103e7e4 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x818) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x7f8);
                    /* try { // try from 0103d590 to 0103d597 has its CatchHandler @ 0103e7d4 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411130;
        uVar9 = s_ba_anchor_localization_inlier_va_003a4b9f._16_8_;
        uVar8 = s_ba_anchor_localization_inlier_va_003a4b9f._8_8_;
        uVar7 = s_ba_anchor_localization_inlier_va_003a4b9f._0_8_;
        uVar3 = CONCAT62(s_ba_anchor_localization_inlier_va_003a4b9f._32_6_,
                         s_ba_anchor_localization_inlier_va_003a4b9f._30_2_);
        uVar2 = CONCAT26(s_ba_anchor_localization_inlier_va_003a4b9f._30_2_,
                         s_ba_anchor_localization_inlier_va_003a4b9f._24_6_);
        local_68 = &local_b0;
        local_a0[0x26] = '\0';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 0x1e) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar8;
        *(undefined8 *)local_a0 = uVar7;
        *(undefined8 *)(local_a0 + 0x18) = uVar2;
        *(undefined8 *)(local_a0 + 0x10) = uVar9;
                    /* try { // try from 0103d5d0 to 0103d5eb has its CatchHandler @ 0103e7d0 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x718) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x6f8);
                    /* try { // try from 0103d650 to 0103d657 has its CatchHandler @ 0103e7c0 */
        local_a0 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411110;
        uVar9 = s_ba_anchor_localization_incoming__0037c26a._16_8_;
        uVar8 = s_ba_anchor_localization_incoming__0037c26a._8_8_;
        uVar7 = s_ba_anchor_localization_incoming__0037c26a._0_8_;
        uVar3 = CONCAT53(s_ba_anchor_localization_incoming__0037c26a._32_5_,
                         s_ba_anchor_localization_incoming__0037c26a._29_3_);
        uVar2 = CONCAT35(s_ba_anchor_localization_incoming__0037c26a._29_3_,
                         s_ba_anchor_localization_incoming__0037c26a._24_5_);
        local_68 = &local_b0;
        local_a0[0x25] = '\0';
        uStack_a8 = auVar31._8_8_;
        local_b0 = auVar31._0_8_;
        *(undefined8 *)(local_a0 + 0x1d) = uVar3;
        *(undefined8 *)(local_a0 + 8) = uVar8;
        *(undefined8 *)local_a0 = uVar7;
        *(undefined8 *)(local_a0 + 0x18) = uVar2;
        *(undefined8 *)(local_a0 + 0x10) = uVar9;
                    /* try { // try from 0103d68c to 0103d6a7 has its CatchHandler @ 0103e7bc */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x898) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x878);
                    /* try { // try from 0103d70c to 0103d713 has its CatchHandler @ 0103e7ac */
        local_a0 = (char *)FUN_0068b3fc(0x40);
        uVar8 = s_ba_anchor_localization_refined_p_00392318._32_8_;
        uVar7 = s_ba_anchor_localization_refined_p_00392318._24_8_;
        uVar3 = s_ba_anchor_localization_refined_p_00392318._16_8_;
        auVar31 = s_ba_anchor_localization_refined_p_00392318._0_16_;
        uVar2 = CONCAT26(s_ba_anchor_localization_refined_p_00392318._46_2_,
                         s_ba_anchor_localization_refined_p_00392318._40_6_);
        *(ulong *)(local_a0 + 0x2e) =
             CONCAT62(s_ba_anchor_localization_refined_p_00392318._48_6_,
                      s_ba_anchor_localization_refined_p_00392318._46_2_);
        local_68 = &local_b0;
        *(undefined8 *)(local_a0 + 0x18) = uVar7;
        *(undefined8 *)(local_a0 + 0x10) = uVar3;
        *(undefined8 *)(local_a0 + 0x28) = uVar2;
        *(undefined8 *)(local_a0 + 0x20) = uVar8;
        uStack_a8 = _UNK_00412fb8;
        local_b0 = _DAT_00412fb0;
        local_a0[0x36] = '\0';
        *(long *)(local_a0 + 8) = auVar31._8_8_;
        *(long *)local_a0 = auVar31._0_8_;
                    /* try { // try from 0103d754 to 0103d76f has its CatchHandler @ 0103e7a8 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (*(long *)(lVar28 + 0x858) != 0) {
        FUN_0103eed8(&local_90,lVar28 + 0x838);
                    /* try { // try from 0103d7d4 to 0103d7db has its CatchHandler @ 0103e798 */
        local_a0 = (char *)FUN_0068b3fc(0x40);
        uVar9 = s_ba_anchor_localization_refined_p_0039234f._32_8_;
        uVar8 = s_ba_anchor_localization_refined_p_0039234f._24_8_;
        uVar7 = s_ba_anchor_localization_refined_p_0039234f._16_8_;
        auVar31 = s_ba_anchor_localization_refined_p_0039234f._0_16_;
        uVar3 = CONCAT17(s_ba_anchor_localization_refined_p_0039234f[0x30],
                         s_ba_anchor_localization_refined_p_0039234f._41_7_);
        uVar2 = CONCAT71(s_ba_anchor_localization_refined_p_0039234f._41_7_,
                         s_ba_anchor_localization_refined_p_0039234f[0x28]);
        *(undefined8 *)(local_a0 + 0x31) = s_ba_anchor_localization_refined_p_0039234f._49_8_;
        *(undefined8 *)(local_a0 + 0x29) = uVar3;
        uStack_a8 = _UNK_00410458;
        local_b0 = _DAT_00410450;
        local_68 = &local_b0;
        local_a0[0x39] = '\0';
        *(undefined8 *)(local_a0 + 0x18) = uVar8;
        *(undefined8 *)(local_a0 + 0x10) = uVar7;
        *(undefined8 *)(local_a0 + 0x28) = uVar2;
        *(undefined8 *)(local_a0 + 0x20) = uVar9;
        *(long *)(local_a0 + 8) = auVar31._8_8_;
        *(long *)local_a0 = auVar31._0_8_;
                    /* try { // try from 0103d81c to 0103d837 has its CatchHandler @ 0103e794 */
        lVar28 = FUN_0103fe08(param_2 + 0x30,&local_b0,&DAT_0049205a,&local_68,auStack_78);
        if ((*(byte *)(lVar28 + 0x28) & 1) != 0) {
          free(*(void **)(lVar28 + 0x38));
        }
        *(ulong *)(lVar28 + 0x38) =
             CONCAT17(uStack_79,
                      CONCAT16(cStack_7a,
                               CONCAT15(cStack_7b,
                                        CONCAT14(cStack_7c,
                                                 CONCAT13(cStack_7d,
                                                          CONCAT12(cStack_7e,
                                                                   CONCAT11(cStack_7f,cStack_80)))))
                              ));
        *(ulong *)(lVar28 + 0x30) =
             CONCAT17(cStack_81,
                      CONCAT16(cStack_82,
                               CONCAT24(uStack_84,CONCAT13(cStack_85,CONCAT21(uStack_87,cStack_88)))
                              ));
        *(ulong *)(lVar28 + 0x28) =
             CONCAT17(cStack_89,CONCAT16(cStack_8a,CONCAT42(uStack_8e,CONCAT11(cStack_8f,local_90)))
                     );
        local_90 = 0;
        cStack_8f = '\0';
        if ((((ulong)local_b0 & 1) != 0) && (free(local_a0), (local_90 & 1) != 0)) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x8c4)) {
        fVar32 = *(float *)(lVar28 + 0x8bc);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411920;
        uVar8 = s_ba_tracker_to_slam_processing_de_00370874._24_8_;
        uVar7 = s_ba_tracker_to_slam_processing_de_00370874._16_8_;
        uVar3 = s_ba_tracker_to_slam_processing_de_00370874._8_8_;
        uVar2 = s_ba_tracker_to_slam_processing_de_00370874._0_8_;
        lVar28 = param_2 + 0x80;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x23] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        pcVar25[0x1f] = 'e';
        pcVar25[0x20] = 'l';
        pcVar25[0x21] = 'a';
        pcVar25[0x22] = 'y';
                    /* try { // try from 0103d8d8 to 0103d8f3 has its CatchHandler @ 0103e264 */
        lVar26 = FUN_00e7527c(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar26 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x8c8);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        uVar8 = _UNK_00413c98;
        pbVar13 = _DAT_00413c90;
        auVar11 = s_ba_tracker_to_slam_processing_de_00371208._16_15_;
        uVar7 = s_ba_tracker_to_slam_processing_de_00371208._8_8_;
        uVar3 = s_ba_tracker_to_slam_processing_de_00371208._0_8_;
        auVar4[0xf] = s_ba_tracker_to_slam_processing_de_00371208[0x1f];
        auVar4[0] = s_ba_tracker_to_slam_processing_de_00371208[0x10];
        auVar4[1] = s_ba_tracker_to_slam_processing_de_00371208[0x11];
        auVar4[2] = s_ba_tracker_to_slam_processing_de_00371208[0x12];
        auVar4[3] = s_ba_tracker_to_slam_processing_de_00371208[0x13];
        auVar4[4] = s_ba_tracker_to_slam_processing_de_00371208[0x14];
        auVar4[5] = s_ba_tracker_to_slam_processing_de_00371208[0x15];
        auVar4[6] = s_ba_tracker_to_slam_processing_de_00371208[0x16];
        auVar4[7] = s_ba_tracker_to_slam_processing_de_00371208[0x17];
        auVar4[8] = s_ba_tracker_to_slam_processing_de_00371208[0x18];
        auVar4[9] = s_ba_tracker_to_slam_processing_de_00371208[0x19];
        auVar4[10] = s_ba_tracker_to_slam_processing_de_00371208[0x1a];
        auVar4[0xb] = s_ba_tracker_to_slam_processing_de_00371208[0x1b];
        auVar4[0xc] = s_ba_tracker_to_slam_processing_de_00371208[0x1c];
        auVar4[0xd] = s_ba_tracker_to_slam_processing_de_00371208[0x1d];
        auVar4[0xe] = s_ba_tracker_to_slam_processing_de_00371208[0x1e];
        uVar2 = CONCAT71(s_ba_tracker_to_slam_processing_de_00371208._32_7_,
                         s_ba_tracker_to_slam_processing_de_00371208[0x1f]);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x27] = '\0';
        cStack_88 = (char)uVar8;
        cVar19 = cStack_88;
        uStack_87 = (undefined2)((ulong)uVar8 >> 8);
        uVar20 = uStack_87;
        cStack_85 = (char)((ulong)uVar8 >> 0x18);
        cVar21 = cStack_85;
        uStack_84 = (undefined2)((ulong)uVar8 >> 0x20);
        uVar22 = uStack_84;
        cStack_82 = (char)((ulong)uVar8 >> 0x30);
        cVar23 = cStack_82;
        cStack_81 = (char)((ulong)uVar8 >> 0x38);
        cVar24 = cStack_81;
        local_90 = (byte)pbVar13;
        bVar14 = local_90;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        cVar15 = cStack_8f;
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        uVar16 = uStack_8e;
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cVar17 = cStack_8a;
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        cVar18 = cStack_89;
        *(undefined8 *)(pcVar25 + 8) = uVar7;
        *(undefined8 *)pcVar25 = uVar3;
        *(long *)(pcVar25 + 0x18) = auVar4._8_8_;
        *(long *)(pcVar25 + 0x10) = auVar11._0_8_;
        *(undefined8 *)(pcVar25 + 0x1f) = uVar2;
                    /* try { // try from 0103d950 to 0103d96b has its CatchHandler @ 0103e260 */
        lVar26 = FUN_00e7527c(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar26 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x8cc);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar11 = s_ba_tracker_to_slam_processing_de_0039155a._16_15_;
        uVar7 = s_ba_tracker_to_slam_processing_de_0039155a._8_8_;
        uVar3 = s_ba_tracker_to_slam_processing_de_0039155a._0_8_;
        local_b0 = &local_90;
        auVar5[0xf] = s_ba_tracker_to_slam_processing_de_0039155a[0x1f];
        auVar5[0] = s_ba_tracker_to_slam_processing_de_0039155a[0x10];
        auVar5[1] = s_ba_tracker_to_slam_processing_de_0039155a[0x11];
        auVar5[2] = s_ba_tracker_to_slam_processing_de_0039155a[0x12];
        auVar5[3] = s_ba_tracker_to_slam_processing_de_0039155a[0x13];
        auVar5[4] = s_ba_tracker_to_slam_processing_de_0039155a[0x14];
        auVar5[5] = s_ba_tracker_to_slam_processing_de_0039155a[0x15];
        auVar5[6] = s_ba_tracker_to_slam_processing_de_0039155a[0x16];
        auVar5[7] = s_ba_tracker_to_slam_processing_de_0039155a[0x17];
        auVar5[8] = s_ba_tracker_to_slam_processing_de_0039155a[0x18];
        auVar5[9] = s_ba_tracker_to_slam_processing_de_0039155a[0x19];
        auVar5[10] = s_ba_tracker_to_slam_processing_de_0039155a[0x1a];
        auVar5[0xb] = s_ba_tracker_to_slam_processing_de_0039155a[0x1b];
        auVar5[0xc] = s_ba_tracker_to_slam_processing_de_0039155a[0x1c];
        auVar5[0xd] = s_ba_tracker_to_slam_processing_de_0039155a[0x1d];
        auVar5[0xe] = s_ba_tracker_to_slam_processing_de_0039155a[0x1e];
        uVar2 = CONCAT71(s_ba_tracker_to_slam_processing_de_0039155a._32_7_,
                         s_ba_tracker_to_slam_processing_de_0039155a[0x1f]);
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x27] = '\0';
        *(undefined8 *)(pcVar25 + 8) = uVar7;
        *(undefined8 *)pcVar25 = uVar3;
        *(long *)(pcVar25 + 0x18) = auVar5._8_8_;
        *(long *)(pcVar25 + 0x10) = auVar11._0_8_;
        *(undefined8 *)(pcVar25 + 0x1f) = uVar2;
                    /* try { // try from 0103d9c4 to 0103d9df has its CatchHandler @ 0103e25c */
        local_90 = bVar14;
        cStack_8f = cVar15;
        uStack_8e = uVar16;
        cStack_8a = cVar17;
        cStack_89 = cVar18;
        cStack_88 = cVar19;
        uStack_87 = uVar20;
        cStack_85 = cVar21;
        uStack_84 = uVar22;
        cStack_82 = cVar23;
        cStack_81 = cVar24;
        lVar28 = FUN_00e7527c(lVar28,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      fVar32 = *(float *)(lVar28 + 0x904);
      if (0.0 < fVar32) {
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        uVar10 = _UNK_0040eef8;
        pbVar13 = _DAT_0040eef0;
        uVar9 = s_reloc_descriptor_resampling_num__0037b680._32_8_;
        uVar8 = s_reloc_descriptor_resampling_num__0037b680._24_8_;
        uVar7 = s_reloc_descriptor_resampling_num__0037b680._16_8_;
        uVar3 = s_reloc_descriptor_resampling_num__0037b680._8_8_;
        uVar2 = s_reloc_descriptor_resampling_num__0037b680._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x28] = '\0';
        cStack_88 = (char)uVar10;
        uStack_87 = (undefined2)((ulong)uVar10 >> 8);
        cStack_85 = (char)((ulong)uVar10 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar10 >> 0x20);
        cStack_82 = (char)((ulong)uVar10 >> 0x30);
        cStack_81 = (char)((ulong)uVar10 >> 0x38);
        local_90 = (byte)pbVar13;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 0x20) = uVar9;
                    /* try { // try from 0103da48 to 0103da63 has its CatchHandler @ 0103e258 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
      }
      if (0.0 < *(float *)(lVar28 + 0x8dc)) {
        fVar32 = *(float *)(lVar28 + 0x8d4);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00413ca0;
        uVar8 = s_reloc_num_total_added_descriptor_003797fa._24_8_;
        uVar7 = s_reloc_num_total_added_descriptor_003797fa._16_8_;
        uVar3 = s_reloc_num_total_added_descriptor_003797fa._8_8_;
        uVar2 = s_reloc_num_total_added_descriptor_003797fa._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x21] = '\0';
        pcVar25[0x20] = 's';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 0103dacc to 0103dae7 has its CatchHandler @ 0103e254 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x8e0);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411110;
        uVar9 = s_reloc_num_total_added_descriptor_00371408._16_8_;
        uVar8 = s_reloc_num_total_added_descriptor_00371408._8_8_;
        uVar7 = s_reloc_num_total_added_descriptor_00371408._0_8_;
        uVar2 = CONCAT35(s_reloc_num_total_added_descriptor_00371408._29_3_,
                         s_reloc_num_total_added_descriptor_00371408._24_5_);
        uVar3 = CONCAT53(s_reloc_num_total_added_descriptor_00371408._32_5_,
                         s_reloc_num_total_added_descriptor_00371408._29_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x25] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar8;
        *(undefined8 *)pcVar25 = uVar7;
        *(undefined8 *)(pcVar25 + 0x18) = uVar2;
        *(undefined8 *)(pcVar25 + 0x10) = uVar9;
        *(undefined8 *)(pcVar25 + 0x1d) = uVar3;
                    /* try { // try from 0103db40 to 0103db5b has its CatchHandler @ 0103e250 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x8f0)) {
        fVar32 = *(float *)(lVar28 + 0x8e8);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411900;
        uVar8 = s_reloc_num_immature_added_descrip_0037981c._24_8_;
        uVar7 = s_reloc_num_immature_added_descrip_0037981c._16_8_;
        uVar3 = s_reloc_num_immature_added_descrip_0037981c._8_8_;
        uVar2 = s_reloc_num_immature_added_descrip_0037981c._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x24] = '\0';
        pcVar25[0x20] = 't';
        pcVar25[0x21] = 'o';
        pcVar25[0x22] = 'r';
        pcVar25[0x23] = 's';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
                    /* try { // try from 0103dbd0 to 0103dbeb has its CatchHandler @ 0103e24c */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x8f4);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        uVar10 = _UNK_0040eef8;
        pbVar13 = _DAT_0040eef0;
        uVar9 = s_reloc_num_immature_added_descrip_0037142e._32_8_;
        uVar8 = s_reloc_num_immature_added_descrip_0037142e._24_8_;
        uVar7 = s_reloc_num_immature_added_descrip_0037142e._16_8_;
        uVar3 = s_reloc_num_immature_added_descrip_0037142e._8_8_;
        uVar2 = s_reloc_num_immature_added_descrip_0037142e._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x28] = '\0';
        cStack_88 = (char)uVar10;
        uStack_87 = (undefined2)((ulong)uVar10 >> 8);
        cStack_85 = (char)((ulong)uVar10 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar10 >> 0x20);
        cStack_82 = (char)((ulong)uVar10 >> 0x30);
        cStack_81 = (char)((ulong)uVar10 >> 0x38);
        local_90 = (byte)pbVar13;
        cStack_8f = (char)((ulong)pbVar13 >> 8);
        uStack_8e = (undefined4)((ulong)pbVar13 >> 0x10);
        cStack_8a = (char)((ulong)pbVar13 >> 0x30);
        cStack_89 = (char)((ulong)pbVar13 >> 0x38);
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 0x20) = uVar9;
                    /* try { // try from 0103dc44 to 0103dc5f has its CatchHandler @ 0103e248 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x904)) {
        fVar32 = *(float *)(lVar28 + 0x8fc);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00411110;
        uVar9 = s_reloc_num_resampled_added_descri_00379841._16_8_;
        uVar8 = s_reloc_num_resampled_added_descri_00379841._8_8_;
        uVar7 = s_reloc_num_resampled_added_descri_00379841._0_8_;
        uVar2 = CONCAT35(s_reloc_num_resampled_added_descri_00379841._29_3_,
                         s_reloc_num_resampled_added_descri_00379841._24_5_);
        uVar3 = CONCAT53(s_reloc_num_resampled_added_descri_00379841._32_5_,
                         s_reloc_num_resampled_added_descri_00379841._29_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x25] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar8;
        *(undefined8 *)pcVar25 = uVar7;
        *(undefined8 *)(pcVar25 + 0x18) = uVar2;
        *(undefined8 *)(pcVar25 + 0x10) = uVar9;
        *(undefined8 *)(pcVar25 + 0x1d) = uVar3;
                    /* try { // try from 0103dccc to 0103dce7 has its CatchHandler @ 0103e244 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x908);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00414dc0;
        uVar10 = s_reloc_num_resampled_added_descri_00371457._33_8_;
        uVar9 = s_reloc_num_resampled_added_descri_00371457._16_8_;
        uVar8 = s_reloc_num_resampled_added_descri_00371457._8_8_;
        uVar7 = s_reloc_num_resampled_added_descri_00371457._0_8_;
        uVar2 = CONCAT71(s_reloc_num_resampled_added_descri_00371457._25_7_,
                         s_reloc_num_resampled_added_descri_00371457[0x18]);
        uVar3 = CONCAT17(s_reloc_num_resampled_added_descri_00371457[0x20],
                         s_reloc_num_resampled_added_descri_00371457._25_7_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x29] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar8;
        *(undefined8 *)pcVar25 = uVar7;
        *(undefined8 *)(pcVar25 + 0x18) = uVar2;
        *(undefined8 *)(pcVar25 + 0x10) = uVar9;
        *(undefined8 *)(pcVar25 + 0x21) = uVar10;
        *(undefined8 *)(pcVar25 + 0x19) = uVar3;
                    /* try { // try from 0103dd44 to 0103dd5f has its CatchHandler @ 0103e240 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x918)) {
        fVar32 = *(float *)(lVar28 + 0x910);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_00415820;
        uVar10 = s_reloc_num_total_fallback_descrip_00370cfd._37_8_;
        uVar9 = s_reloc_num_total_fallback_descrip_00370cfd._16_8_;
        uVar8 = s_reloc_num_total_fallback_descrip_00370cfd._8_8_;
        uVar7 = s_reloc_num_total_fallback_descrip_00370cfd._0_8_;
        uVar2 = CONCAT35(s_reloc_num_total_fallback_descrip_00370cfd._29_3_,
                         s_reloc_num_total_fallback_descrip_00370cfd._24_5_);
        uVar3 = CONCAT53(s_reloc_num_total_fallback_descrip_00370cfd._32_5_,
                         s_reloc_num_total_fallback_descrip_00370cfd._29_3_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x2d] = '\0';
        *(undefined8 *)(pcVar25 + 8) = uVar8;
        *(undefined8 *)pcVar25 = uVar7;
        *(undefined8 *)(pcVar25 + 0x18) = uVar2;
        *(undefined8 *)(pcVar25 + 0x10) = uVar9;
        *(undefined8 *)(pcVar25 + 0x25) = uVar10;
        *(undefined8 *)(pcVar25 + 0x1d) = uVar3;
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
                    /* try { // try from 0103ddd0 to 0103ddeb has its CatchHandler @ 0103e23c */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x91c);
        pcVar25 = (char *)FUN_0068b3fc(0x40);
        auVar31 = s_reloc_num_total_fallback_descrip_003712b2._32_16_;
        uVar8 = s_reloc_num_total_fallback_descrip_003712b2._24_8_;
        uVar7 = s_reloc_num_total_fallback_descrip_003712b2._16_8_;
        uVar3 = s_reloc_num_total_fallback_descrip_003712b2._8_8_;
        uVar2 = s_reloc_num_total_fallback_descrip_003712b2._0_8_;
        cStack_88 = (char)_UNK_00416138;
        uStack_87 = (undefined2)((ulong)_UNK_00416138 >> 8);
        cStack_85 = (char)((ulong)_UNK_00416138 >> 0x18);
        uStack_84 = (undefined2)((ulong)_UNK_00416138 >> 0x20);
        cStack_82 = (char)((ulong)_UNK_00416138 >> 0x30);
        cStack_81 = (char)((ulong)_UNK_00416138 >> 0x38);
        local_90 = (byte)_DAT_00416130;
        cStack_8f = (char)((ulong)_DAT_00416130 >> 8);
        uStack_8e = (undefined4)((ulong)_DAT_00416130 >> 0x10);
        cStack_8a = (char)((ulong)_DAT_00416130 >> 0x30);
        cStack_89 = (char)((ulong)_DAT_00416130 >> 0x38);
        pcVar25[0x30] = 'x';
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x31] = '\0';
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(long *)(pcVar25 + 0x28) = auVar31._8_8_;
        *(long *)(pcVar25 + 0x20) = auVar31._0_8_;
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
                    /* try { // try from 0103de50 to 0103de6b has its CatchHandler @ 0103e238 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x92c)) {
        fVar32 = *(float *)(lVar28 + 0x924);
        pcVar25 = (char *)FUN_0068b3fc(0x30);
        auVar31 = _DAT_0040f450;
        uVar10 = s_reloc_num_total_primary_descript_00370cd0._36_8_;
        uVar9 = s_reloc_num_total_primary_descript_00370cd0._16_8_;
        uVar8 = s_reloc_num_total_primary_descript_00370cd0._8_8_;
        uVar7 = s_reloc_num_total_primary_descript_00370cd0._0_8_;
        uVar2 = CONCAT44(s_reloc_num_total_primary_descript_00370cd0._28_4_,
                         s_reloc_num_total_primary_descript_00370cd0._24_4_);
        uVar3 = CONCAT44(s_reloc_num_total_primary_descript_00370cd0._32_4_,
                         s_reloc_num_total_primary_descript_00370cd0._28_4_);
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x2c] = '\0';
        *(undefined8 *)(pcVar25 + 8) = uVar8;
        *(undefined8 *)pcVar25 = uVar7;
        *(undefined8 *)(pcVar25 + 0x18) = uVar2;
        *(undefined8 *)(pcVar25 + 0x10) = uVar9;
        *(undefined8 *)(pcVar25 + 0x24) = uVar10;
        *(undefined8 *)(pcVar25 + 0x1c) = uVar3;
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
                    /* try { // try from 0103dedc to 0103def7 has its CatchHandler @ 0103e234 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        fVar32 = *(float *)(*plVar30 + 0x930);
        pcVar25 = (char *)FUN_0068b3fc(0x40);
        auVar31 = _DAT_00410c50;
        uVar10 = s_reloc_num_total_primary_descript_00371281._40_8_;
        uVar9 = s_reloc_num_total_primary_descript_00371281._32_8_;
        uVar8 = s_reloc_num_total_primary_descript_00371281._24_8_;
        uVar7 = s_reloc_num_total_primary_descript_00371281._16_8_;
        uVar3 = s_reloc_num_total_primary_descript_00371281._8_8_;
        uVar2 = s_reloc_num_total_primary_descript_00371281._0_8_;
        local_b0 = &local_90;
        cStack_80 = (char)pcVar25;
        cStack_7f = (char)((ulong)pcVar25 >> 8);
        cStack_7e = (char)((ulong)pcVar25 >> 0x10);
        cStack_7d = (char)((ulong)pcVar25 >> 0x18);
        cStack_7c = (char)((ulong)pcVar25 >> 0x20);
        cStack_7b = (char)((ulong)pcVar25 >> 0x28);
        cStack_7a = (char)((ulong)pcVar25 >> 0x30);
        uStack_79 = (undefined1)((ulong)pcVar25 >> 0x38);
        pcVar25[0x30] = '\0';
        cStack_88 = auVar31[8];
        uStack_87 = auVar31._9_2_;
        cStack_85 = auVar31[0xb];
        uStack_84 = auVar31._12_2_;
        cStack_82 = auVar31[0xe];
        cStack_81 = auVar31[0xf];
        local_90 = auVar31[0];
        cStack_8f = auVar31[1];
        uStack_8e = auVar31._2_4_;
        cStack_8a = auVar31[6];
        cStack_89 = auVar31[7];
        *(undefined8 *)(pcVar25 + 8) = uVar3;
        *(undefined8 *)pcVar25 = uVar2;
        *(undefined8 *)(pcVar25 + 0x18) = uVar8;
        *(undefined8 *)(pcVar25 + 0x10) = uVar7;
        *(undefined8 *)(pcVar25 + 0x28) = uVar10;
        *(undefined8 *)(pcVar25 + 0x20) = uVar9;
                    /* try { // try from 0103df54 to 0103df6f has its CatchHandler @ 0103e230 */
        lVar28 = FUN_00fdbf70(param_2 + 0x58,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(int *)(lVar28 + 0x28) = (int)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x940)) {
        fVar32 = *(float *)(lVar28 + 0x938);
        puVar27 = (undefined8 *)FUN_0068b3fc(0x40);
        uVar9 = s_reloc_index_fallback_descriptor__00372493._32_8_;
        uVar8 = s_reloc_index_fallback_descriptor__00372493._24_8_;
        uVar7 = s_reloc_index_fallback_descriptor__00372493._16_8_;
        auVar31 = s_reloc_index_fallback_descriptor__00372493._0_16_;
        uVar3 = CONCAT53(s_reloc_index_fallback_descriptor__00372493._48_5_,
                         s_reloc_index_fallback_descriptor__00372493._45_3_);
        uVar2 = CONCAT35(s_reloc_index_fallback_descriptor__00372493._45_3_,
                         s_reloc_index_fallback_descriptor__00372493._40_5_);
        *(undefined8 *)((long)puVar27 + 0x35) = s_reloc_index_fallback_descriptor__00372493._53_8_;
        *(undefined8 *)((long)puVar27 + 0x2d) = uVar3;
        uVar10 = _UNK_0040e7a8;
        uVar3 = _DAT_0040e7a0;
        local_b0 = &local_90;
        cStack_80 = (char)puVar27;
        cStack_7f = (char)((ulong)puVar27 >> 8);
        cStack_7e = (char)((ulong)puVar27 >> 0x10);
        cStack_7d = (char)((ulong)puVar27 >> 0x18);
        cStack_7c = (char)((ulong)puVar27 >> 0x20);
        cStack_7b = (char)((ulong)puVar27 >> 0x28);
        cStack_7a = (char)((ulong)puVar27 >> 0x30);
        uStack_79 = (undefined1)((ulong)puVar27 >> 0x38);
        *(undefined1 *)((long)puVar27 + 0x3d) = 0;
        puVar27[3] = uVar8;
        puVar27[2] = uVar7;
        puVar27[5] = uVar2;
        puVar27[4] = uVar9;
        puVar27[1] = auVar31._8_8_;
        *puVar27 = auVar31._0_8_;
        cStack_88 = (char)uVar10;
        uStack_87 = (undefined2)((ulong)uVar10 >> 8);
        cStack_85 = (char)((ulong)uVar10 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar10 >> 0x20);
        cStack_82 = (char)((ulong)uVar10 >> 0x30);
        cStack_81 = (char)((ulong)uVar10 >> 0x38);
        local_90 = (byte)uVar3;
        cStack_8f = (char)((ulong)uVar3 >> 8);
        uStack_8e = (undefined4)((ulong)uVar3 >> 0x10);
        cStack_8a = (char)((ulong)uVar3 >> 0x30);
        cStack_89 = (char)((ulong)uVar3 >> 0x38);
                    /* try { // try from 0103dfe8 to 0103e003 has its CatchHandler @ 0103e22c */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x950)) {
        fVar32 = *(float *)(lVar28 + 0x948);
        puVar27 = (undefined8 *)FUN_0068b3fc(0x40);
        uVar9 = s_reloc_index_fallback_descriptor__00371a46._32_8_;
        uVar8 = s_reloc_index_fallback_descriptor__00371a46._24_8_;
        uVar7 = s_reloc_index_fallback_descriptor__00371a46._16_8_;
        auVar31 = s_reloc_index_fallback_descriptor__00371a46._0_16_;
        uVar3 = CONCAT35(s_reloc_index_fallback_descriptor__00371a46._48_3_,
                         s_reloc_index_fallback_descriptor__00371a46._43_5_);
        uVar2 = CONCAT53(s_reloc_index_fallback_descriptor__00371a46._43_5_,
                         s_reloc_index_fallback_descriptor__00371a46._40_3_);
        *(undefined8 *)((long)puVar27 + 0x33) = s_reloc_index_fallback_descriptor__00371a46._51_8_;
        *(undefined8 *)((long)puVar27 + 0x2b) = uVar3;
        uVar10 = _UNK_0040f578;
        uVar3 = _DAT_0040f570;
        local_b0 = &local_90;
        cStack_80 = (char)puVar27;
        cStack_7f = (char)((ulong)puVar27 >> 8);
        cStack_7e = (char)((ulong)puVar27 >> 0x10);
        cStack_7d = (char)((ulong)puVar27 >> 0x18);
        cStack_7c = (char)((ulong)puVar27 >> 0x20);
        cStack_7b = (char)((ulong)puVar27 >> 0x28);
        cStack_7a = (char)((ulong)puVar27 >> 0x30);
        uStack_79 = (undefined1)((ulong)puVar27 >> 0x38);
        *(undefined1 *)((long)puVar27 + 0x3b) = 0;
        puVar27[3] = uVar8;
        puVar27[2] = uVar7;
        puVar27[5] = uVar2;
        puVar27[4] = uVar9;
        puVar27[1] = auVar31._8_8_;
        *puVar27 = auVar31._0_8_;
        cStack_88 = (char)uVar10;
        uStack_87 = (undefined2)((ulong)uVar10 >> 8);
        cStack_85 = (char)((ulong)uVar10 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar10 >> 0x20);
        cStack_82 = (char)((ulong)uVar10 >> 0x30);
        cStack_81 = (char)((ulong)uVar10 >> 0x38);
        local_90 = (byte)uVar3;
        cStack_8f = (char)((ulong)uVar3 >> 8);
        uStack_8e = (undefined4)((ulong)uVar3 >> 0x10);
        cStack_8a = (char)((ulong)uVar3 >> 0x30);
        cStack_89 = (char)((ulong)uVar3 >> 0x38);
                    /* try { // try from 0103e07c to 0103e097 has its CatchHandler @ 0103e228 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x960)) {
        fVar32 = *(float *)(lVar28 + 0x958);
        puVar27 = (undefined8 *)FUN_0068b3fc(0x40);
        uVar9 = s_reloc_index_primary_descriptor_d_00372456._32_8_;
        uVar8 = s_reloc_index_primary_descriptor_d_00372456._24_8_;
        uVar7 = s_reloc_index_primary_descriptor_d_00372456._16_8_;
        auVar31 = s_reloc_index_primary_descriptor_d_00372456._0_16_;
        uVar3 = CONCAT44(s_reloc_index_primary_descriptor_d_00372456._48_4_,
                         s_reloc_index_primary_descriptor_d_00372456._44_4_);
        uVar2 = CONCAT44(s_reloc_index_primary_descriptor_d_00372456._44_4_,
                         s_reloc_index_primary_descriptor_d_00372456._40_4_);
        *(undefined8 *)((long)puVar27 + 0x34) = s_reloc_index_primary_descriptor_d_00372456._52_8_;
        *(undefined8 *)((long)puVar27 + 0x2c) = uVar3;
        uVar10 = _UNK_00410108;
        uVar3 = _DAT_00410100;
        local_b0 = &local_90;
        cStack_80 = (char)puVar27;
        cStack_7f = (char)((ulong)puVar27 >> 8);
        cStack_7e = (char)((ulong)puVar27 >> 0x10);
        cStack_7d = (char)((ulong)puVar27 >> 0x18);
        cStack_7c = (char)((ulong)puVar27 >> 0x20);
        cStack_7b = (char)((ulong)puVar27 >> 0x28);
        cStack_7a = (char)((ulong)puVar27 >> 0x30);
        uStack_79 = (undefined1)((ulong)puVar27 >> 0x38);
        *(undefined1 *)((long)puVar27 + 0x3c) = 0;
        puVar27[3] = uVar8;
        puVar27[2] = uVar7;
        puVar27[5] = uVar2;
        puVar27[4] = uVar9;
        puVar27[1] = auVar31._8_8_;
        *puVar27 = auVar31._0_8_;
        cStack_88 = (char)uVar10;
        uStack_87 = (undefined2)((ulong)uVar10 >> 8);
        cStack_85 = (char)((ulong)uVar10 >> 0x18);
        uStack_84 = (undefined2)((ulong)uVar10 >> 0x20);
        cStack_82 = (char)((ulong)uVar10 >> 0x30);
        cStack_81 = (char)((ulong)uVar10 >> 0x38);
        local_90 = (byte)uVar3;
        cStack_8f = (char)((ulong)uVar3 >> 8);
        uStack_8e = (undefined4)((ulong)uVar3 >> 0x10);
        cStack_8a = (char)((ulong)uVar3 >> 0x30);
        cStack_89 = (char)((ulong)uVar3 >> 0x38);
                    /* try { // try from 0103e110 to 0103e12b has its CatchHandler @ 0103e224 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        lVar28 = *plVar30;
        bVar29 = true;
      }
      if (0.0 < *(float *)(lVar28 + 0x970)) {
        fVar32 = *(float *)(lVar28 + 0x968);
        puVar27 = (undefined8 *)FUN_0068b3fc(0x40);
        uVar10 = s_reloc_index_primary_descriptor_d_00371a0b._50_8_;
        uVar9 = s_reloc_index_primary_descriptor_d_00371a0b._32_8_;
        uVar8 = s_reloc_index_primary_descriptor_d_00371a0b._24_8_;
        uVar7 = s_reloc_index_primary_descriptor_d_00371a0b._16_8_;
        auVar31 = s_reloc_index_primary_descriptor_d_00371a0b._0_16_;
        uVar2 = CONCAT62(s_reloc_index_primary_descriptor_d_00371a0b._42_6_,
                         s_reloc_index_primary_descriptor_d_00371a0b._40_2_);
        uVar3 = CONCAT26(s_reloc_index_primary_descriptor_d_00371a0b._48_2_,
                         s_reloc_index_primary_descriptor_d_00371a0b._42_6_);
        cStack_88 = (char)_UNK_0040e6c8;
        uStack_87 = (undefined2)((ulong)_UNK_0040e6c8 >> 8);
        cStack_85 = (char)((ulong)_UNK_0040e6c8 >> 0x18);
        uStack_84 = (undefined2)((ulong)_UNK_0040e6c8 >> 0x20);
        cStack_82 = (char)((ulong)_UNK_0040e6c8 >> 0x30);
        cStack_81 = (char)((ulong)_UNK_0040e6c8 >> 0x38);
        local_90 = (byte)_DAT_0040e6c0;
        cStack_8f = (char)((ulong)_DAT_0040e6c0 >> 8);
        uStack_8e = (undefined4)((ulong)_DAT_0040e6c0 >> 0x10);
        cStack_8a = (char)((ulong)_DAT_0040e6c0 >> 0x30);
        cStack_89 = (char)((ulong)_DAT_0040e6c0 >> 0x38);
        local_b0 = &local_90;
        cStack_80 = (char)puVar27;
        cStack_7f = (char)((ulong)puVar27 >> 8);
        cStack_7e = (char)((ulong)puVar27 >> 0x10);
        cStack_7d = (char)((ulong)puVar27 >> 0x18);
        cStack_7c = (char)((ulong)puVar27 >> 0x20);
        cStack_7b = (char)((ulong)puVar27 >> 0x28);
        cStack_7a = (char)((ulong)puVar27 >> 0x30);
        uStack_79 = (undefined1)((ulong)puVar27 >> 0x38);
        *(undefined1 *)((long)puVar27 + 0x3a) = 0;
        *(undefined8 *)((long)puVar27 + 0x32) = uVar10;
        *(undefined8 *)((long)puVar27 + 0x2a) = uVar3;
        puVar27[3] = uVar8;
        puVar27[2] = uVar7;
        puVar27[5] = uVar2;
        puVar27[4] = uVar9;
        puVar27[1] = auVar31._8_8_;
        *puVar27 = auVar31._0_8_;
                    /* try { // try from 0103e1a4 to 0103e1bf has its CatchHandler @ 0103e220 */
        lVar28 = FUN_00e7527c(param_2 + 0x80,&local_90,&DAT_0049205a,&local_b0,&local_68);
        *(double *)(lVar28 + 0x28) = (double)fVar32;
        if ((local_90 & 1) != 0) {
          free((void *)CONCAT17(uStack_79,
                                CONCAT16(cStack_7a,
                                         CONCAT15(cStack_7b,
                                                  CONCAT14(cStack_7c,
                                                           CONCAT13(cStack_7d,
                                                                    CONCAT12(cStack_7e,
                                                                             CONCAT11(cStack_7f,
                                                                                      cStack_80)))))
                                        )));
        }
        bVar29 = true;
      }
      return bVar29;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"swap_",&DAT_0040e0d9,0);
}


