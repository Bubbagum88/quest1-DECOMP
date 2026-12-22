// module-constellation part 9 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b64d50  FUN_00b64d50  [none]
//   00b66238  FUN_00b66238  [none]
//   00b663a0  FUN_00b663a0  [none]
//   00b66898  FUN_00b66898  [none]
//   00b66910  FUN_00b66910  [none]
//   00b66928  FUN_00b66928  [none]
//   00b669ac  FUN_00b669ac  [none]
//   00b669dc  FUN_00b669dc  [none]
//   00b66fe4  FUN_00b66fe4  [none]
//   00b67128  FUN_00b67128  [none]
//   00b671cc  FUN_00b671cc  [none]
//   00b67318  FUN_00b67318  [none]
//   00b673e4  FUN_00b673e4  [none]
//   00b67668  FUN_00b67668  [none]
//   00b67b38  FUN_00b67b38  [none]
//   00b67c2c  FUN_00b67c2c  [none]
//   00b67dd0  FUN_00b67dd0  [none]
//   00b68210  FUN_00b68210  [none]
//   00b695f8  FUN_00b695f8  [none]
//   00b6981c  FUN_00b6981c  [none]

// ==== 00b64d50  FUN_00b64d50  size=5156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b64d50(long param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte bVar11;
  byte bVar12;
  undefined7 uVar13;
  undefined7 uVar14;
  char cVar15;
  char cVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  char cVar19;
  char cVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char *pcVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  float fVar32;
  double dVar33;
  byte local_78 [16];
  void *local_68;
  byte local_60;
  undefined7 uStack_5f;
  char cStack_58;
  undefined2 uStack_57;
  char cStack_55;
  undefined2 uStack_54;
  char cStack_52;
  char cStack_51;
  char cStack_50;
  char cStack_4f;
  undefined4 uStack_4e;
  char cStack_4a;
  undefined1 uStack_49;
  
  iVar1 = *(int *)(param_1 + 0x3394);
  if (0 < iVar1) {
    local_60 = 0x12;
    uStack_57 = 0x65;
    local_78[0] = 0xc;
    local_78[1] = 99;
    local_78[2] = 0x6f;
    local_78[3] = 0x6d;
    local_78[4] = 0x6d;
    local_78[5] = 0x6f;
    local_78[6] = 0x6e;
    uStack_5f = (undefined7)s_check_mixed_data_type_003a0894._12_8_;
    cStack_58 = SUB81(s_check_mixed_data_type_003a0894._12_8_,7);
    local_78[7] = 0;
                    /* try { // try from 00b64dbc to 00b64dcb has its CatchHandler @ 00b661c0 */
    FUN_01765448(param_3,&local_60,local_78);
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    local_60 = 0x14;
    uStack_57 = 0x7365;
    uStack_5f = (undefined7)s_num_frames_0037c847._0_8_;
    cStack_58 = SUB81(s_num_frames_0037c847._0_8_,7);
    cStack_55 = 0;
                    /* try { // try from 00b64e10 to 00b64e1f has its CatchHandler @ 00b661bc */
    FUN_01765458(param_3,&local_60,iVar1);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    pcVar27 = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_num_frames_background_landmarks__003a8834._34_8_;
    uVar6 = s_num_frames_background_landmarks__003a8834._16_8_;
    uVar5 = s_num_frames_background_landmarks__003a8834._0_8_;
    uVar3 = CONCAT62(s_num_frames_background_landmarks__003a8834._26_6_,
                     s_num_frames_background_landmarks__003a8834._24_2_);
    uVar4 = CONCAT26(s_num_frames_background_landmarks__003a8834._32_2_,
                     s_num_frames_background_landmarks__003a8834._26_6_);
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    cStack_58 = (char)_UNK_00413388;
    uStack_57 = (undefined2)((ulong)_UNK_00413388 >> 8);
    cStack_55 = (char)((ulong)_UNK_00413388 >> 0x18);
    uStack_54 = (undefined2)((ulong)_UNK_00413388 >> 0x20);
    cStack_52 = (char)((ulong)_UNK_00413388 >> 0x30);
    cStack_51 = (char)((ulong)_UNK_00413388 >> 0x38);
    local_60 = (byte)_DAT_00413380;
    uStack_5f = (undefined7)((ulong)_DAT_00413380 >> 8);
    *(undefined8 *)(pcVar27 + 8) = s_num_frames_background_landmarks__003a8834._8_8_;
    *(undefined8 *)pcVar27 = uVar5;
    *(undefined8 *)(pcVar27 + 0x18) = uVar3;
    *(undefined8 *)(pcVar27 + 0x10) = uVar6;
    *(undefined8 *)(pcVar27 + 0x22) = uVar7;
    *(undefined8 *)(pcVar27 + 0x1a) = uVar4;
    pcVar27[0x2a] = '\0';
                    /* try { // try from 00b64e68 to 00b64e73 has its CatchHandler @ 00b661b8 */
    FUN_01765458(param_3,&local_60,*(undefined4 *)(param_1 + 0x2824));
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    pcVar27 = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_num_frames_background_landmarks__003a8a16._16_8_;
    uVar5 = s_num_frames_background_landmarks__003a8a16._0_8_;
    uVar3 = CONCAT17(s_num_frames_background_landmarks__003a8a16[0x1f],
                     s_num_frames_background_landmarks__003a8a16._24_7_);
    uVar4 = CONCAT71(s_num_frames_background_landmarks__003a8a16._32_7_,
                     s_num_frames_background_landmarks__003a8a16[0x1f]);
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    cStack_58 = (char)_UNK_00413c98;
    uStack_57 = (undefined2)((ulong)_UNK_00413c98 >> 8);
    cStack_55 = (char)((ulong)_UNK_00413c98 >> 0x18);
    uStack_54 = (undefined2)((ulong)_UNK_00413c98 >> 0x20);
    cStack_52 = (char)((ulong)_UNK_00413c98 >> 0x30);
    cStack_51 = (char)((ulong)_UNK_00413c98 >> 0x38);
    local_60 = (byte)_DAT_00413c90;
    uStack_5f = (undefined7)((ulong)_DAT_00413c90 >> 8);
    *(undefined8 *)(pcVar27 + 8) = s_num_frames_background_landmarks__003a8a16._8_8_;
    *(undefined8 *)pcVar27 = uVar5;
    *(undefined8 *)(pcVar27 + 0x18) = uVar3;
    *(undefined8 *)(pcVar27 + 0x10) = uVar6;
    *(undefined8 *)(pcVar27 + 0x1f) = uVar4;
    pcVar27[0x27] = '\0';
                    /* try { // try from 00b64ebc to 00b64ec7 has its CatchHandler @ 00b661b4 */
    FUN_01765458(param_3,&local_60,*(undefined4 *)(param_1 + 0x2ddc));
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    pcVar27 = (char *)FUN_0068b3fc(0x20);
    uVar7 = _UNK_0040fb98;
    uVar6 = _DAT_0040fb90;
    uVar5 = s_orientation_only_enabled_003a977b._16_8_;
    uVar4 = s_orientation_only_enabled_003a977b._8_8_;
    uVar3 = s_orientation_only_enabled_003a977b._0_8_;
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    pcVar27[0x18] = '\0';
    cStack_58 = (char)uVar7;
    uStack_57 = (undefined2)((ulong)uVar7 >> 8);
    cStack_55 = (char)((ulong)uVar7 >> 0x18);
    uStack_54 = (undefined2)((ulong)uVar7 >> 0x20);
    cStack_52 = (char)((ulong)uVar7 >> 0x30);
    cStack_51 = (char)((ulong)uVar7 >> 0x38);
    local_60 = (byte)uVar6;
    uStack_5f = (undefined7)((ulong)uVar6 >> 8);
    *(undefined8 *)(pcVar27 + 0x10) = uVar5;
    *(undefined8 *)(pcVar27 + 8) = uVar4;
    *(undefined8 *)pcVar27 = uVar3;
                    /* try { // try from 00b64f14 to 00b64f1f has its CatchHandler @ 00b661b0 */
    FUN_01765458(param_3,&local_60,*(undefined1 *)(param_1 + 0x3938));
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    pcVar27 = (char *)FUN_0068b3fc(0x20);
    uVar8 = _UNK_00416ed8;
    uVar7 = _DAT_00416ed0;
    uVar6 = s_blob_segmenting_duration_p50_003b988a._20_8_;
    uVar5 = s_blob_segmenting_duration_p50_003b988a._0_8_;
    uVar4 = CONCAT44(s_blob_segmenting_duration_p50_003b988a._16_4_,
                     s_blob_segmenting_duration_p50_003b988a._12_4_);
    uVar3 = CONCAT44(s_blob_segmenting_duration_p50_003b988a._12_4_,
                     s_blob_segmenting_duration_p50_003b988a._8_4_);
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    pcVar27[0x1c] = '\0';
    cStack_58 = (char)uVar8;
    cVar15 = cStack_58;
    uStack_57 = (undefined2)((ulong)uVar8 >> 8);
    uVar17 = uStack_57;
    cStack_55 = (char)((ulong)uVar8 >> 0x18);
    cVar19 = cStack_55;
    uStack_54 = (undefined2)((ulong)uVar8 >> 0x20);
    uVar21 = uStack_54;
    cStack_52 = (char)((ulong)uVar8 >> 0x30);
    cVar23 = cStack_52;
    cStack_51 = (char)((ulong)uVar8 >> 0x38);
    cVar25 = cStack_51;
    local_60 = (byte)uVar7;
    bVar11 = local_60;
    uStack_5f = (undefined7)((ulong)uVar7 >> 8);
    uVar13 = uStack_5f;
    *(undefined8 *)(pcVar27 + 0x14) = uVar6;
    *(undefined8 *)(pcVar27 + 0xc) = uVar4;
    *(undefined8 *)(pcVar27 + 8) = uVar3;
    *(undefined8 *)pcVar27 = uVar5;
    lVar29 = *(long *)(param_1 + 0x20);
    lVar30 = *(long *)(param_1 + 0x28);
    if (lVar29 == lVar30) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b64f74 to 00b64fdb has its CatchHandler @ 00b6621c */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar30 - lVar29 >> 2) * 0.5);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar29,lVar29 + lVar31 * 4,lVar30,local_78);
      }
      else {
        FUN_00753ce4(lVar29,lVar30);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x20) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    pcVar27 = (char *)FUN_0068b3fc(0x20);
    uVar6 = s_blob_segmenting_duration_p90_003b89db._20_8_;
    uVar5 = s_blob_segmenting_duration_p90_003b89db._0_8_;
    uVar4 = CONCAT44(s_blob_segmenting_duration_p90_003b89db._16_4_,
                     s_blob_segmenting_duration_p90_003b89db._12_4_);
    uVar3 = CONCAT44(s_blob_segmenting_duration_p90_003b89db._12_4_,
                     s_blob_segmenting_duration_p90_003b89db._8_4_);
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    pcVar27[0x1c] = '\0';
    *(undefined8 *)(pcVar27 + 0x14) = uVar6;
    *(undefined8 *)(pcVar27 + 0xc) = uVar4;
    *(undefined8 *)(pcVar27 + 8) = uVar3;
    *(undefined8 *)pcVar27 = uVar5;
    lVar29 = *(long *)(param_1 + 0x20);
    lVar30 = *(long *)(param_1 + 0x28);
    local_60 = bVar11;
    uStack_5f = uVar13;
    cStack_58 = cVar15;
    uStack_57 = uVar17;
    cStack_55 = cVar19;
    uStack_54 = uVar21;
    cStack_52 = cVar23;
    cStack_51 = cVar25;
    if (lVar29 == lVar30) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b65028 to 00b65097 has its CatchHandler @ 00b66218 */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar30 - lVar29 >> 2) * 0.9);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar29,lVar29 + lVar31 * 4,lVar30,local_78);
      }
      else {
        FUN_00753ce4(lVar29,lVar30);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x20) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    pcVar27 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_blob_segmenting_duration_std_003a5311._0_8_;
    uVar4 = CONCAT44(s_blob_segmenting_duration_std_003a5311._16_4_,
                     s_blob_segmenting_duration_std_003a5311._12_4_);
    uVar3 = CONCAT44(s_blob_segmenting_duration_std_003a5311._12_4_,
                     s_blob_segmenting_duration_std_003a5311._8_4_);
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    *(undefined8 *)(pcVar27 + 0x14) = s_blob_segmenting_duration_std_003a5311._20_8_;
    *(undefined8 *)(pcVar27 + 0xc) = uVar4;
    *(undefined8 *)(pcVar27 + 8) = uVar3;
    *(undefined8 *)pcVar27 = uVar5;
    pcVar27[0x1c] = '\0';
    if (*(int *)(param_1 + 0x1c) < 1) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = *(float *)(param_1 + 0x18) / (float)(*(int *)(param_1 + 0x1c) + -1);
    }
                    /* try { // try from 00b65100 to 00b6510b has its CatchHandler @ 00b661ac */
    local_60 = bVar11;
    uStack_5f = uVar13;
    cStack_58 = cVar15;
    uStack_57 = uVar17;
    cStack_55 = cVar19;
    uStack_54 = uVar21;
    cStack_52 = cVar23;
    cStack_51 = cVar25;
    FUN_01765478((double)SQRT(fVar32),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    pcVar27 = (char *)FUN_0068b3fc(0x20);
    uVar8 = _UNK_0040ef28;
    uVar7 = _DAT_0040ef20;
    uVar6 = s_led_matching_duration_p50_003b98c7._17_8_;
    uVar5 = s_led_matching_duration_p50_003b98c7._0_8_;
    uVar4 = CONCAT17(s_led_matching_duration_p50_003b98c7[0x10],
                     s_led_matching_duration_p50_003b98c7._9_7_);
    uVar3 = CONCAT71(s_led_matching_duration_p50_003b98c7._9_7_,
                     s_led_matching_duration_p50_003b98c7[8]);
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    pcVar27[0x19] = '\0';
    cStack_58 = (char)uVar8;
    cVar16 = cStack_58;
    uStack_57 = (undefined2)((ulong)uVar8 >> 8);
    uVar18 = uStack_57;
    cStack_55 = (char)((ulong)uVar8 >> 0x18);
    cVar20 = cStack_55;
    uStack_54 = (undefined2)((ulong)uVar8 >> 0x20);
    uVar22 = uStack_54;
    cStack_52 = (char)((ulong)uVar8 >> 0x30);
    cVar24 = cStack_52;
    cStack_51 = (char)((ulong)uVar8 >> 0x38);
    cVar26 = cStack_51;
    local_60 = (byte)uVar7;
    bVar12 = local_60;
    uStack_5f = (undefined7)((ulong)uVar7 >> 8);
    uVar14 = uStack_5f;
    *(undefined8 *)(pcVar27 + 0x11) = uVar6;
    *(undefined8 *)(pcVar27 + 9) = uVar4;
    *(undefined8 *)(pcVar27 + 8) = uVar3;
    *(undefined8 *)pcVar27 = uVar5;
    lVar30 = *(long *)(param_1 + 0x5d8);
    lVar29 = *(long *)(param_1 + 0x5e0);
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b65164 to 00b651cb has its CatchHandler @ 00b66214 */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.5);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x5d8) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    pcVar27 = (char *)FUN_0068b3fc(0x20);
    uVar6 = s_led_matching_duration_p90_003b8a18._17_8_;
    uVar5 = s_led_matching_duration_p90_003b8a18._0_8_;
    uVar4 = CONCAT17(s_led_matching_duration_p90_003b8a18[0x10],
                     s_led_matching_duration_p90_003b8a18._9_7_);
    uVar3 = CONCAT71(s_led_matching_duration_p90_003b8a18._9_7_,
                     s_led_matching_duration_p90_003b8a18[8]);
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    pcVar27[0x19] = '\0';
    *(undefined8 *)(pcVar27 + 0x11) = uVar6;
    *(undefined8 *)(pcVar27 + 9) = uVar4;
    *(undefined8 *)(pcVar27 + 8) = uVar3;
    *(undefined8 *)pcVar27 = uVar5;
    lVar30 = *(long *)(param_1 + 0x5d8);
    lVar29 = *(long *)(param_1 + 0x5e0);
    local_60 = bVar12;
    uStack_5f = uVar14;
    cStack_58 = cVar16;
    uStack_57 = uVar18;
    cStack_55 = cVar20;
    uStack_54 = uVar22;
    cStack_52 = cVar24;
    cStack_51 = cVar26;
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b6521c to 00b6528b has its CatchHandler @ 00b66210 */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.9);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x5d8) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    pcVar27 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_led_matching_duration_std_003a532e._0_8_;
    uVar4 = CONCAT17(s_led_matching_duration_std_003a532e[0x10],
                     s_led_matching_duration_std_003a532e._9_7_);
    uVar3 = CONCAT71(s_led_matching_duration_std_003a532e._9_7_,
                     s_led_matching_duration_std_003a532e[8]);
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    *(undefined8 *)(pcVar27 + 0x11) = s_led_matching_duration_std_003a532e._17_8_;
    *(undefined8 *)(pcVar27 + 9) = uVar4;
    *(undefined8 *)(pcVar27 + 8) = uVar3;
    *(undefined8 *)pcVar27 = uVar5;
    pcVar27[0x19] = '\0';
    if (*(int *)(param_1 + 0x5d4) < 1) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = *(float *)(param_1 + 0x5d0) / (float)(*(int *)(param_1 + 0x5d4) + -1);
    }
                    /* try { // try from 00b652f4 to 00b652ff has its CatchHandler @ 00b661a8 */
    local_60 = bVar12;
    uStack_5f = uVar14;
    cStack_58 = cVar16;
    uStack_57 = uVar18;
    cStack_55 = cVar20;
    uStack_54 = uVar22;
    cStack_52 = cVar24;
    cStack_51 = cVar26;
    FUN_01765478((double)SQRT(fVar32),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    cStack_4f = 0;
    local_60 = 0x20;
    uStack_57 = (undefined2)s_pnp_duration_p50_003b984b._8_8_;
    cStack_55 = SUB81(s_pnp_duration_p50_003b984b._8_8_,2);
    uStack_54 = SUB82(s_pnp_duration_p50_003b984b._8_8_,3);
    cStack_52 = SUB81(s_pnp_duration_p50_003b984b._8_8_,5);
    cStack_51 = SUB81(s_pnp_duration_p50_003b984b._8_8_,6);
    cStack_50 = SUB81(s_pnp_duration_p50_003b984b._8_8_,7);
    uStack_5f = (undefined7)s_pnp_duration_p50_003b984b._0_8_;
    cStack_58 = SUB81(s_pnp_duration_p50_003b984b._0_8_,7);
    lVar30 = *(long *)(param_1 + 0xb90);
    lVar29 = *(long *)(param_1 + 0xb98);
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b6533c to 00b653a3 has its CatchHandler @ 00b6620c */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.5);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0xb90) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    cStack_4f = 0;
    local_60 = 0x20;
    uStack_57 = (undefined2)s_pnp_duration_p90_003b899c._8_8_;
    cStack_55 = SUB81(s_pnp_duration_p90_003b899c._8_8_,2);
    uStack_54 = SUB82(s_pnp_duration_p90_003b899c._8_8_,3);
    cStack_52 = SUB81(s_pnp_duration_p90_003b899c._8_8_,5);
    cStack_51 = SUB81(s_pnp_duration_p90_003b899c._8_8_,6);
    cStack_50 = SUB81(s_pnp_duration_p90_003b899c._8_8_,7);
    uStack_5f = (undefined7)s_pnp_duration_p90_003b899c._0_8_;
    cStack_58 = SUB81(s_pnp_duration_p90_003b899c._0_8_,7);
    lVar30 = *(long *)(param_1 + 0xb90);
    lVar29 = *(long *)(param_1 + 0xb98);
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b653e0 to 00b6544f has its CatchHandler @ 00b66208 */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.9);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0xb90) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    local_60 = 0x20;
    cStack_4f = 0;
    uStack_57 = (undefined2)s_pnp_duration_std_003a5300._8_8_;
    cStack_55 = SUB81(s_pnp_duration_std_003a5300._8_8_,2);
    uStack_54 = SUB82(s_pnp_duration_std_003a5300._8_8_,3);
    cStack_52 = SUB81(s_pnp_duration_std_003a5300._8_8_,5);
    cStack_51 = SUB81(s_pnp_duration_std_003a5300._8_8_,6);
    cStack_50 = SUB81(s_pnp_duration_std_003a5300._8_8_,7);
    uStack_5f = (undefined7)s_pnp_duration_std_003a5300._0_8_;
    cStack_58 = SUB81(s_pnp_duration_std_003a5300._0_8_,7);
    if (*(int *)(param_1 + 0xb8c) < 1) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = *(float *)(param_1 + 0xb88) / (float)(*(int *)(param_1 + 0xb8c) + -1);
    }
                    /* try { // try from 00b654a4 to 00b654af has its CatchHandler @ 00b661a4 */
    FUN_01765478((double)SQRT(fVar32),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    cStack_50 = 0;
    local_60 = 0x1e;
    uStack_5f._0_1_ = s_sf_duration_p50_003b98e1[0];
    uStack_5f._1_1_ = s_sf_duration_p50_003b98e1[1];
    uStack_5f._2_1_ = s_sf_duration_p50_003b98e1[2];
    uStack_5f._3_1_ = s_sf_duration_p50_003b98e1[3];
    uStack_5f._4_1_ = s_sf_duration_p50_003b98e1[4];
    uStack_5f._5_1_ = s_sf_duration_p50_003b98e1[5];
    uStack_5f._6_1_ = s_sf_duration_p50_003b98e1[6];
    cStack_58 = s_sf_duration_p50_003b98e1[7];
    uStack_57 = (undefined2)s_sf_duration_p50_003b98e1._8_7_;
    cStack_55 = SUB71(s_sf_duration_p50_003b98e1._8_7_,2);
    uStack_54 = SUB72(s_sf_duration_p50_003b98e1._8_7_,3);
    cStack_52 = SUB71(s_sf_duration_p50_003b98e1._8_7_,5);
    cStack_51 = SUB71(s_sf_duration_p50_003b98e1._8_7_,6);
    lVar30 = *(long *)(param_1 + 0x1148);
    lVar29 = *(long *)(param_1 + 0x1150);
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b654f4 to 00b6555b has its CatchHandler @ 00b66204 */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.5);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x1148) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    cStack_50 = 0;
    local_60 = 0x1e;
    uStack_5f._0_1_ = s_sf_duration_p90_003b8a32[0];
    uStack_5f._1_1_ = s_sf_duration_p90_003b8a32[1];
    uStack_5f._2_1_ = s_sf_duration_p90_003b8a32[2];
    uStack_5f._3_1_ = s_sf_duration_p90_003b8a32[3];
    uStack_5f._4_1_ = s_sf_duration_p90_003b8a32[4];
    uStack_5f._5_1_ = s_sf_duration_p90_003b8a32[5];
    uStack_5f._6_1_ = s_sf_duration_p90_003b8a32[6];
    cStack_58 = s_sf_duration_p90_003b8a32[7];
    uStack_57 = (undefined2)s_sf_duration_p90_003b8a32._8_7_;
    cStack_55 = SUB71(s_sf_duration_p90_003b8a32._8_7_,2);
    uStack_54 = SUB72(s_sf_duration_p90_003b8a32._8_7_,3);
    cStack_52 = SUB71(s_sf_duration_p90_003b8a32._8_7_,5);
    cStack_51 = SUB71(s_sf_duration_p90_003b8a32._8_7_,6);
    lVar30 = *(long *)(param_1 + 0x1148);
    lVar29 = *(long *)(param_1 + 0x1150);
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b655a0 to 00b6560f has its CatchHandler @ 00b66200 */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.9);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x1148) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    local_60 = 0x1e;
    uStack_5f._0_1_ = s_sf_duration_std_003a5348[0];
    uStack_5f._1_1_ = s_sf_duration_std_003a5348[1];
    uStack_5f._2_1_ = s_sf_duration_std_003a5348[2];
    uStack_5f._3_1_ = s_sf_duration_std_003a5348[3];
    uStack_5f._4_1_ = s_sf_duration_std_003a5348[4];
    uStack_5f._5_1_ = s_sf_duration_std_003a5348[5];
    uStack_5f._6_1_ = s_sf_duration_std_003a5348[6];
    cStack_58 = s_sf_duration_std_003a5348[7];
    uStack_57 = (undefined2)s_sf_duration_std_003a5348._8_7_;
    cStack_55 = SUB71(s_sf_duration_std_003a5348._8_7_,2);
    uStack_54 = SUB72(s_sf_duration_std_003a5348._8_7_,3);
    cStack_52 = SUB71(s_sf_duration_std_003a5348._8_7_,5);
    cStack_51 = SUB71(s_sf_duration_std_003a5348._8_7_,6);
    cStack_50 = 0;
    if (*(int *)(param_1 + 0x1144) < 1) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = *(float *)(param_1 + 0x1140) / (float)(*(int *)(param_1 + 0x1144) + -1);
    }
                    /* try { // try from 00b6566c to 00b65677 has its CatchHandler @ 00b661a0 */
    FUN_01765478((double)SQRT(fVar32),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    uStack_49 = 0;
    local_60 = 0x2c;
    uStack_57 = (undefined2)s_on_frames_duration_p50_003b9834._8_6_;
    cStack_55 = SUB61(s_on_frames_duration_p50_003b9834._8_6_,2);
    uStack_54 = SUB62(s_on_frames_duration_p50_003b9834._8_6_,3);
    cStack_52 = SUB61(s_on_frames_duration_p50_003b9834._8_6_,5);
    uStack_5f = (undefined7)s_on_frames_duration_p50_003b9834._0_8_;
    cStack_58 = SUB81(s_on_frames_duration_p50_003b9834._0_8_,7);
    cStack_51 = (char)s_on_frames_duration_p50_003b9834._14_2_;
    cStack_50 = SUB21(s_on_frames_duration_p50_003b9834._14_2_,1);
    cStack_4f = (char)s_on_frames_duration_p50_003b9834._16_6_;
    uStack_4e = SUB64(s_on_frames_duration_p50_003b9834._16_6_,1);
    cStack_4a = SUB61(s_on_frames_duration_p50_003b9834._16_6_,5);
    lVar30 = *(long *)(param_1 + 0x3398);
    lVar29 = *(long *)(param_1 + 0x33a0);
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b656bc to 00b65723 has its CatchHandler @ 00b661fc */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.5);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x3398) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    uStack_49 = 0;
    local_60 = 0x2c;
    uStack_57 = (undefined2)s_on_frames_duration_p90_003b8985._8_6_;
    cStack_55 = SUB61(s_on_frames_duration_p90_003b8985._8_6_,2);
    uStack_54 = SUB62(s_on_frames_duration_p90_003b8985._8_6_,3);
    cStack_52 = SUB61(s_on_frames_duration_p90_003b8985._8_6_,5);
    uStack_5f = (undefined7)s_on_frames_duration_p90_003b8985._0_8_;
    cStack_58 = SUB81(s_on_frames_duration_p90_003b8985._0_8_,7);
    cStack_51 = (char)s_on_frames_duration_p90_003b8985._14_2_;
    cStack_50 = SUB21(s_on_frames_duration_p90_003b8985._14_2_,1);
    cStack_4f = (char)s_on_frames_duration_p90_003b8985._16_6_;
    uStack_4e = SUB64(s_on_frames_duration_p90_003b8985._16_6_,1);
    cStack_4a = SUB61(s_on_frames_duration_p90_003b8985._16_6_,5);
    lVar30 = *(long *)(param_1 + 0x3398);
    lVar29 = *(long *)(param_1 + 0x33a0);
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b65768 to 00b657d7 has its CatchHandler @ 00b661f8 */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.9);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x3398) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    local_60 = 0x2c;
    uStack_57 = (undefined2)s_on_frames_duration_std_003a52e9._8_6_;
    cStack_55 = SUB61(s_on_frames_duration_std_003a52e9._8_6_,2);
    uStack_54 = SUB62(s_on_frames_duration_std_003a52e9._8_6_,3);
    cStack_52 = SUB61(s_on_frames_duration_std_003a52e9._8_6_,5);
    uStack_5f = (undefined7)s_on_frames_duration_std_003a52e9._0_8_;
    cStack_58 = SUB81(s_on_frames_duration_std_003a52e9._0_8_,7);
    cStack_51 = (char)s_on_frames_duration_std_003a52e9._14_2_;
    cStack_50 = SUB21(s_on_frames_duration_std_003a52e9._14_2_,1);
    cStack_4f = (char)s_on_frames_duration_std_003a52e9._16_6_;
    uStack_4e = SUB64(s_on_frames_duration_std_003a52e9._16_6_,1);
    cStack_4a = SUB61(s_on_frames_duration_std_003a52e9._16_6_,5);
    uStack_49 = 0;
    if (*(int *)(param_1 + 0x3394) < 1) {
      fVar32 = 0.0;
    }
    else {
      fVar32 = *(float *)(param_1 + 0x3390) / (float)(*(int *)(param_1 + 0x3394) + -1);
    }
                    /* try { // try from 00b65834 to 00b6583f has its CatchHandler @ 00b6619c */
    FUN_01765478((double)SQRT(fVar32),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    cStack_4a = 0;
    local_60 = 0x2a;
    uStack_57 = (undefined2)s_total_image_blobs_p50_003b9639._8_5_;
    cStack_55 = SUB51(s_total_image_blobs_p50_003b9639._8_5_,2);
    uStack_54 = SUB52(s_total_image_blobs_p50_003b9639._8_5_,3);
    uStack_5f = (undefined7)s_total_image_blobs_p50_003b9639._0_8_;
    cStack_58 = SUB81(s_total_image_blobs_p50_003b9639._0_8_,7);
    cStack_52 = (char)s_total_image_blobs_p50_003b9639._13_3_;
    cStack_51 = SUB31(s_total_image_blobs_p50_003b9639._13_3_,1);
    cStack_50 = SUB31(s_total_image_blobs_p50_003b9639._13_3_,2);
    cStack_4f = (char)s_total_image_blobs_p50_003b9639._16_5_;
    uStack_4e = SUB54(s_total_image_blobs_p50_003b9639._16_5_,1);
    lVar30 = *(long *)(param_1 + 0x1700);
    lVar29 = *(long *)(param_1 + 0x1708);
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b65884 to 00b658eb has its CatchHandler @ 00b661f4 */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.5);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x1700) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    cStack_4a = 0;
    local_60 = 0x2a;
    uStack_57 = (undefined2)s_total_image_blobs_p90_003b87f6._8_5_;
    cStack_55 = SUB51(s_total_image_blobs_p90_003b87f6._8_5_,2);
    uStack_54 = SUB52(s_total_image_blobs_p90_003b87f6._8_5_,3);
    uStack_5f = (undefined7)s_total_image_blobs_p90_003b87f6._0_8_;
    cStack_58 = SUB81(s_total_image_blobs_p90_003b87f6._0_8_,7);
    cStack_52 = (char)s_total_image_blobs_p90_003b87f6._13_3_;
    cStack_51 = SUB31(s_total_image_blobs_p90_003b87f6._13_3_,1);
    cStack_50 = SUB31(s_total_image_blobs_p90_003b87f6._13_3_,2);
    cStack_4f = (char)s_total_image_blobs_p90_003b87f6._16_5_;
    uStack_4e = SUB54(s_total_image_blobs_p90_003b87f6._16_5_,1);
    lVar30 = *(long *)(param_1 + 0x1700);
    lVar29 = *(long *)(param_1 + 0x1708);
    if (lVar30 == lVar29) {
      fVar32 = NAN;
    }
    else {
                    /* try { // try from 00b65930 to 00b6599f has its CatchHandler @ 00b661f0 */
      uVar28 = FUN_016ec6a0();
      lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.9);
      if ((uVar28 & 1) == 0) {
        FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
      }
      else {
        FUN_00753ce4(lVar30,lVar29);
      }
      fVar32 = *(float *)(*(long *)(param_1 + 0x1700) + lVar31 * 4);
    }
    FUN_01765478((double)fVar32,param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    local_60 = 0x2a;
    uStack_57 = (undefined2)s_total_image_blobs_avg_00399b6f._8_5_;
    cStack_55 = SUB51(s_total_image_blobs_avg_00399b6f._8_5_,2);
    uStack_54 = SUB52(s_total_image_blobs_avg_00399b6f._8_5_,3);
    uStack_5f = (undefined7)s_total_image_blobs_avg_00399b6f._0_8_;
    cStack_58 = SUB81(s_total_image_blobs_avg_00399b6f._0_8_,7);
    cStack_52 = (char)s_total_image_blobs_avg_00399b6f._13_3_;
    cStack_51 = SUB31(s_total_image_blobs_avg_00399b6f._13_3_,1);
    cStack_50 = SUB31(s_total_image_blobs_avg_00399b6f._13_3_,2);
    cStack_4f = (char)s_total_image_blobs_avg_00399b6f._16_5_;
    uStack_4e = SUB54(s_total_image_blobs_avg_00399b6f._16_5_,1);
    cStack_4a = 0;
                    /* try { // try from 00b659dc to 00b659e7 has its CatchHandler @ 00b66198 */
    FUN_01765478((double)*(float *)(param_1 + 0x16f4),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
    iVar1 = param_2[1];
    iVar2 = *(int *)(param_1 + 0x395c);
    FUN_00b66238(param_3,"num_frames_dropped_system",*(int *)(param_1 + 0x3958) - *param_2);
    FUN_00b66238(param_3,"num_frames_dropped_processing",iVar2 - iVar1);
    if (0 < *(int *)(param_1 + 0x226c)) {
      pcVar27 = (char *)FUN_0068b3fc(0x20);
      uVar6 = s_num_stationary_landmarks_p50_003b9605._20_8_;
      uVar5 = s_num_stationary_landmarks_p50_003b9605._0_8_;
      uVar4 = CONCAT44(s_num_stationary_landmarks_p50_003b9605._16_4_,
                       s_num_stationary_landmarks_p50_003b9605._12_4_);
      uVar3 = CONCAT44(s_num_stationary_landmarks_p50_003b9605._12_4_,
                       s_num_stationary_landmarks_p50_003b9605._8_4_);
      cStack_50 = (char)pcVar27;
      cStack_4f = (char)((ulong)pcVar27 >> 8);
      uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
      cStack_4a = (char)((ulong)pcVar27 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
      pcVar27[0x1c] = '\0';
      *(undefined8 *)(pcVar27 + 0x14) = uVar6;
      *(undefined8 *)(pcVar27 + 0xc) = uVar4;
      *(undefined8 *)(pcVar27 + 8) = uVar3;
      *(undefined8 *)pcVar27 = uVar5;
      lVar30 = *(long *)(param_1 + 0x2270);
      lVar29 = *(long *)(param_1 + 0x2278);
      if (lVar30 == lVar29) {
        fVar32 = NAN;
        local_60 = bVar11;
        uStack_5f = uVar13;
        cStack_58 = cVar15;
        uStack_57 = uVar17;
        cStack_55 = cVar19;
        uStack_54 = uVar21;
        cStack_52 = cVar23;
        cStack_51 = cVar25;
      }
      else {
        local_60 = bVar11;
        uStack_5f = uVar13;
        cStack_58 = cVar15;
        uStack_57 = uVar17;
        cStack_55 = cVar19;
        uStack_54 = uVar21;
        cStack_52 = cVar23;
        cStack_51 = cVar25;
                    /* try { // try from 00b65a7c to 00b65ae3 has its CatchHandler @ 00b661ec */
        uVar28 = FUN_016ec6a0();
        lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.5);
        if ((uVar28 & 1) == 0) {
          FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
        }
        else {
          FUN_00753ce4(lVar30,lVar29);
        }
        fVar32 = *(float *)(*(long *)(param_1 + 0x2270) + lVar31 * 4);
      }
      FUN_01765478((double)fVar32,param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50))))
            );
      }
    }
    if (0 < *(int *)(param_1 + 0x1cb4)) {
      pcVar27 = (char *)FUN_0068b3fc(0x30);
      uVar8 = _UNK_00411928;
      uVar7 = _DAT_00411920;
      uVar6 = s_num_background_subtracted_blobs__003b964f._24_8_;
      uVar5 = s_num_background_subtracted_blobs__003b964f._16_8_;
      uVar4 = s_num_background_subtracted_blobs__003b964f._8_8_;
      uVar3 = s_num_background_subtracted_blobs__003b964f._0_8_;
      cStack_50 = (char)pcVar27;
      cStack_4f = (char)((ulong)pcVar27 >> 8);
      uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
      cStack_4a = (char)((ulong)pcVar27 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
      pcVar27[0x23] = '\0';
      pcVar27[0x1f] = '_';
      pcVar27[0x20] = 'p';
      pcVar27[0x21] = '5';
      pcVar27[0x22] = '0';
      cStack_58 = (char)uVar8;
      cVar15 = cStack_58;
      uStack_57 = (undefined2)((ulong)uVar8 >> 8);
      uVar17 = uStack_57;
      cStack_55 = (char)((ulong)uVar8 >> 0x18);
      cVar19 = cStack_55;
      uStack_54 = (undefined2)((ulong)uVar8 >> 0x20);
      uVar21 = uStack_54;
      cStack_52 = (char)((ulong)uVar8 >> 0x30);
      cVar23 = cStack_52;
      cStack_51 = (char)((ulong)uVar8 >> 0x38);
      cVar25 = cStack_51;
      local_60 = (byte)uVar7;
      bVar11 = local_60;
      uStack_5f = (undefined7)((ulong)uVar7 >> 8);
      uVar13 = uStack_5f;
      *(undefined8 *)(pcVar27 + 8) = uVar4;
      *(undefined8 *)pcVar27 = uVar3;
      *(undefined8 *)(pcVar27 + 0x18) = uVar6;
      *(undefined8 *)(pcVar27 + 0x10) = uVar5;
      lVar30 = *(long *)(param_1 + 0x1cb8);
      lVar29 = *(long *)(param_1 + 0x1cc0);
      if (lVar30 == lVar29) {
        fVar32 = NAN;
      }
      else {
                    /* try { // try from 00b65b4c to 00b65bb3 has its CatchHandler @ 00b661e8 */
        uVar28 = FUN_016ec6a0();
        lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.5);
        if ((uVar28 & 1) == 0) {
          FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
        }
        else {
          FUN_00753ce4(lVar30,lVar29);
        }
        fVar32 = *(float *)(*(long *)(param_1 + 0x1cb8) + lVar31 * 4);
      }
      FUN_01765478((double)fVar32,param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50))))
            );
      }
      if (0 < *(int *)(param_1 + 0x1cb4)) {
        pcVar27 = (char *)FUN_0068b3fc(0x30);
        uVar6 = s_num_background_subtracted_blobs__003b880c._24_8_;
        uVar5 = s_num_background_subtracted_blobs__003b880c._16_8_;
        uVar4 = s_num_background_subtracted_blobs__003b880c._8_8_;
        uVar3 = s_num_background_subtracted_blobs__003b880c._0_8_;
        cStack_50 = (char)pcVar27;
        cStack_4f = (char)((ulong)pcVar27 >> 8);
        uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
        cStack_4a = (char)((ulong)pcVar27 >> 0x30);
        uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
        pcVar27[0x23] = '\0';
        pcVar27[0x1f] = '_';
        pcVar27[0x20] = 'p';
        pcVar27[0x21] = '9';
        pcVar27[0x22] = '0';
        *(undefined8 *)(pcVar27 + 8) = uVar4;
        *(undefined8 *)pcVar27 = uVar3;
        *(undefined8 *)(pcVar27 + 0x18) = uVar6;
        *(undefined8 *)(pcVar27 + 0x10) = uVar5;
        lVar30 = *(long *)(param_1 + 0x1cb8);
        lVar29 = *(long *)(param_1 + 0x1cc0);
        local_60 = bVar11;
        uStack_5f = uVar13;
        cStack_58 = cVar15;
        uStack_57 = uVar17;
        cStack_55 = cVar19;
        uStack_54 = uVar21;
        cStack_52 = cVar23;
        cStack_51 = cVar25;
        if (lVar30 == lVar29) {
          fVar32 = NAN;
        }
        else {
                    /* try { // try from 00b65c14 to 00b65c83 has its CatchHandler @ 00b66188 */
          uVar28 = FUN_016ec6a0();
          lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.9);
          if ((uVar28 & 1) == 0) {
            FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
          }
          else {
            FUN_00753ce4(lVar30,lVar29);
          }
          fVar32 = *(float *)(*(long *)(param_1 + 0x1cb8) + lVar31 * 4);
        }
        FUN_01765478((double)fVar32,param_3,&local_60);
        if ((local_60 & 1) != 0) {
          free((void *)CONCAT17(uStack_49,
                                CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0x1cb4)) {
          pcVar27 = (char *)FUN_0068b3fc(0x30);
          uVar6 = s_num_background_subtracted_blobs__00399b85._24_8_;
          uVar5 = s_num_background_subtracted_blobs__00399b85._16_8_;
          uVar4 = s_num_background_subtracted_blobs__00399b85._8_8_;
          uVar3 = s_num_background_subtracted_blobs__00399b85._0_8_;
          cStack_50 = (char)pcVar27;
          cStack_4f = (char)((ulong)pcVar27 >> 8);
          uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
          cStack_4a = (char)((ulong)pcVar27 >> 0x30);
          uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
          pcVar27[0x1f] = '_';
          pcVar27[0x20] = 'a';
          pcVar27[0x21] = 'v';
          pcVar27[0x22] = 'g';
          *(undefined8 *)(pcVar27 + 8) = uVar4;
          *(undefined8 *)pcVar27 = uVar3;
          *(undefined8 *)(pcVar27 + 0x18) = uVar6;
          *(undefined8 *)(pcVar27 + 0x10) = uVar5;
          pcVar27[0x23] = '\0';
                    /* try { // try from 00b65cdc to 00b65ce7 has its CatchHandler @ 00b6617c */
          local_60 = bVar11;
          uStack_5f = uVar13;
          cStack_58 = cVar15;
          uStack_57 = uVar17;
          cStack_55 = cVar19;
          uStack_54 = uVar21;
          cStack_52 = cVar23;
          cStack_51 = cVar25;
          FUN_01765478((double)*(float *)(param_1 + 0x1cac),param_3,&local_60);
          if ((local_60 & 1) != 0) {
            free((void *)CONCAT17(uStack_49,
                                  CONCAT16(cStack_4a,
                                           CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
          }
        }
      }
    }
    if (0 < *(int *)(param_1 + 0x2824)) {
      pcVar27 = (char *)FUN_0068b3fc(0x30);
      uVar10 = _UNK_00415828;
      uVar9 = _DAT_00415820;
      uVar8 = s_background_landmarks_subtraction_003b985c._37_8_;
      uVar7 = s_background_landmarks_subtraction_003b985c._16_8_;
      uVar6 = s_background_landmarks_subtraction_003b985c._8_8_;
      uVar5 = s_background_landmarks_subtraction_003b985c._0_8_;
      uVar3 = CONCAT35(s_background_landmarks_subtraction_003b985c._29_3_,
                       s_background_landmarks_subtraction_003b985c._24_5_);
      uVar4 = CONCAT53(s_background_landmarks_subtraction_003b985c._32_5_,
                       s_background_landmarks_subtraction_003b985c._29_3_);
      cStack_50 = (char)pcVar27;
      cStack_4f = (char)((ulong)pcVar27 >> 8);
      uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
      cStack_4a = (char)((ulong)pcVar27 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
      pcVar27[0x2d] = '\0';
      cStack_58 = (char)uVar10;
      cVar15 = cStack_58;
      uStack_57 = (undefined2)((ulong)uVar10 >> 8);
      uVar17 = uStack_57;
      cStack_55 = (char)((ulong)uVar10 >> 0x18);
      cVar19 = cStack_55;
      uStack_54 = (undefined2)((ulong)uVar10 >> 0x20);
      uVar21 = uStack_54;
      cStack_52 = (char)((ulong)uVar10 >> 0x30);
      cVar23 = cStack_52;
      cStack_51 = (char)((ulong)uVar10 >> 0x38);
      cVar25 = cStack_51;
      local_60 = (byte)uVar9;
      bVar11 = local_60;
      uStack_5f = (undefined7)((ulong)uVar9 >> 8);
      uVar13 = uStack_5f;
      *(undefined8 *)(pcVar27 + 8) = uVar6;
      *(undefined8 *)pcVar27 = uVar5;
      *(undefined8 *)(pcVar27 + 0x18) = uVar3;
      *(undefined8 *)(pcVar27 + 0x10) = uVar7;
      *(undefined8 *)(pcVar27 + 0x25) = uVar8;
      *(undefined8 *)(pcVar27 + 0x1d) = uVar4;
      lVar30 = *(long *)(param_1 + 0x2828);
      lVar29 = *(long *)(param_1 + 0x2830);
      if (lVar30 == lVar29) {
        fVar32 = NAN;
      }
      else {
                    /* try { // try from 00b65d4c to 00b65db3 has its CatchHandler @ 00b661e4 */
        uVar28 = FUN_016ec6a0();
        lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.5);
        if ((uVar28 & 1) == 0) {
          FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
        }
        else {
          FUN_00753ce4(lVar30,lVar29);
        }
        fVar32 = *(float *)(*(long *)(param_1 + 0x2828) + lVar31 * 4);
      }
      FUN_01765478((double)fVar32,param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50))))
            );
      }
      if (0 < *(int *)(param_1 + 0x2824)) {
        pcVar27 = (char *)FUN_0068b3fc(0x30);
        uVar8 = s_background_landmarks_subtraction_003b89ad._37_8_;
        uVar7 = s_background_landmarks_subtraction_003b89ad._16_8_;
        uVar6 = s_background_landmarks_subtraction_003b89ad._8_8_;
        uVar5 = s_background_landmarks_subtraction_003b89ad._0_8_;
        uVar3 = CONCAT35(s_background_landmarks_subtraction_003b89ad._29_3_,
                         s_background_landmarks_subtraction_003b89ad._24_5_);
        uVar4 = CONCAT53(s_background_landmarks_subtraction_003b89ad._32_5_,
                         s_background_landmarks_subtraction_003b89ad._29_3_);
        cStack_50 = (char)pcVar27;
        cStack_4f = (char)((ulong)pcVar27 >> 8);
        uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
        cStack_4a = (char)((ulong)pcVar27 >> 0x30);
        uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
        pcVar27[0x2d] = '\0';
        *(undefined8 *)(pcVar27 + 8) = uVar6;
        *(undefined8 *)pcVar27 = uVar5;
        *(undefined8 *)(pcVar27 + 0x18) = uVar3;
        *(undefined8 *)(pcVar27 + 0x10) = uVar7;
        *(undefined8 *)(pcVar27 + 0x25) = uVar8;
        *(undefined8 *)(pcVar27 + 0x1d) = uVar4;
        lVar30 = *(long *)(param_1 + 0x2828);
        lVar29 = *(long *)(param_1 + 0x2830);
        local_60 = bVar11;
        uStack_5f = uVar13;
        cStack_58 = cVar15;
        uStack_57 = uVar17;
        cStack_55 = cVar19;
        uStack_54 = uVar21;
        cStack_52 = cVar23;
        cStack_51 = cVar25;
        if (lVar30 == lVar29) {
          fVar32 = NAN;
        }
        else {
                    /* try { // try from 00b65e10 to 00b65e7f has its CatchHandler @ 00b66184 */
          uVar28 = FUN_016ec6a0();
          lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.9);
          if ((uVar28 & 1) == 0) {
            FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
          }
          else {
            FUN_00753ce4(lVar30,lVar29);
          }
          fVar32 = *(float *)(*(long *)(param_1 + 0x2828) + lVar31 * 4);
        }
        FUN_01765478((double)fVar32,param_3,&local_60);
        if ((local_60 & 1) != 0) {
          free((void *)CONCAT17(uStack_49,
                                CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0x2824)) {
          pcVar27 = (char *)FUN_0068b3fc(0x30);
          uVar7 = s_background_landmarks_subtraction_00399c4c._37_8_;
          uVar6 = s_background_landmarks_subtraction_00399c4c._16_8_;
          uVar5 = s_background_landmarks_subtraction_00399c4c._0_8_;
          uVar3 = CONCAT35(s_background_landmarks_subtraction_00399c4c._29_3_,
                           s_background_landmarks_subtraction_00399c4c._24_5_);
          uVar4 = CONCAT53(s_background_landmarks_subtraction_00399c4c._32_5_,
                           s_background_landmarks_subtraction_00399c4c._29_3_);
          cStack_50 = (char)pcVar27;
          cStack_4f = (char)((ulong)pcVar27 >> 8);
          uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
          cStack_4a = (char)((ulong)pcVar27 >> 0x30);
          uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
          *(undefined8 *)(pcVar27 + 8) = s_background_landmarks_subtraction_00399c4c._8_8_;
          *(undefined8 *)pcVar27 = uVar5;
          *(undefined8 *)(pcVar27 + 0x18) = uVar3;
          *(undefined8 *)(pcVar27 + 0x10) = uVar6;
          *(undefined8 *)(pcVar27 + 0x25) = uVar7;
          *(undefined8 *)(pcVar27 + 0x1d) = uVar4;
          pcVar27[0x2d] = '\0';
                    /* try { // try from 00b65ed4 to 00b65edf has its CatchHandler @ 00b66178 */
          local_60 = bVar11;
          uStack_5f = uVar13;
          cStack_58 = cVar15;
          uStack_57 = uVar17;
          cStack_55 = cVar19;
          uStack_54 = uVar21;
          cStack_52 = cVar23;
          cStack_51 = cVar25;
          FUN_01765478((double)*(float *)(param_1 + 0x281c),param_3,&local_60);
          if ((local_60 & 1) != 0) {
            free((void *)CONCAT17(uStack_49,
                                  CONCAT16(cStack_4a,
                                           CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
          }
        }
      }
    }
    if (0 < *(int *)(param_1 + 0x2ddc)) {
      pcVar27 = (char *)FUN_0068b3fc(0x30);
      uVar9 = _UNK_0040eef8;
      uVar8 = _DAT_0040eef0;
      uVar7 = s_background_landmarks_update_dura_003b9909._32_8_;
      uVar6 = s_background_landmarks_update_dura_003b9909._24_8_;
      uVar5 = s_background_landmarks_update_dura_003b9909._16_8_;
      uVar4 = s_background_landmarks_update_dura_003b9909._8_8_;
      uVar3 = s_background_landmarks_update_dura_003b9909._0_8_;
      cStack_50 = (char)pcVar27;
      cStack_4f = (char)((ulong)pcVar27 >> 8);
      uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
      cStack_4a = (char)((ulong)pcVar27 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
      pcVar27[0x28] = '\0';
      cStack_58 = (char)uVar9;
      cVar15 = cStack_58;
      uStack_57 = (undefined2)((ulong)uVar9 >> 8);
      uVar17 = uStack_57;
      cStack_55 = (char)((ulong)uVar9 >> 0x18);
      cVar19 = cStack_55;
      uStack_54 = (undefined2)((ulong)uVar9 >> 0x20);
      uVar21 = uStack_54;
      cStack_52 = (char)((ulong)uVar9 >> 0x30);
      cVar23 = cStack_52;
      cStack_51 = (char)((ulong)uVar9 >> 0x38);
      cVar25 = cStack_51;
      local_60 = (byte)uVar8;
      bVar11 = local_60;
      uStack_5f = (undefined7)((ulong)uVar8 >> 8);
      uVar13 = uStack_5f;
      *(undefined8 *)(pcVar27 + 8) = uVar4;
      *(undefined8 *)pcVar27 = uVar3;
      *(undefined8 *)(pcVar27 + 0x18) = uVar6;
      *(undefined8 *)(pcVar27 + 0x10) = uVar5;
      *(undefined8 *)(pcVar27 + 0x20) = uVar7;
      lVar30 = *(long *)(param_1 + 0x2de0);
      lVar29 = *(long *)(param_1 + 0x2de8);
      if (lVar30 == lVar29) {
        fVar32 = NAN;
      }
      else {
                    /* try { // try from 00b65f44 to 00b65fab has its CatchHandler @ 00b661e0 */
        uVar28 = FUN_016ec6a0();
        lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.5);
        if ((uVar28 & 1) == 0) {
          FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
        }
        else {
          FUN_00753ce4(lVar30,lVar29);
        }
        fVar32 = *(float *)(*(long *)(param_1 + 0x2de0) + lVar31 * 4);
      }
      FUN_01765478((double)fVar32,param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50))))
            );
      }
      if (0 < *(int *)(param_1 + 0x2ddc)) {
        pcVar27 = (char *)FUN_0068b3fc(0x30);
        uVar7 = s_background_landmarks_update_dura_003b8a5a._32_8_;
        uVar6 = s_background_landmarks_update_dura_003b8a5a._24_8_;
        uVar5 = s_background_landmarks_update_dura_003b8a5a._16_8_;
        uVar4 = s_background_landmarks_update_dura_003b8a5a._8_8_;
        uVar3 = s_background_landmarks_update_dura_003b8a5a._0_8_;
        cStack_50 = (char)pcVar27;
        cStack_4f = (char)((ulong)pcVar27 >> 8);
        uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
        cStack_4a = (char)((ulong)pcVar27 >> 0x30);
        uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
        pcVar27[0x28] = '\0';
        *(undefined8 *)(pcVar27 + 8) = uVar4;
        *(undefined8 *)pcVar27 = uVar3;
        *(undefined8 *)(pcVar27 + 0x18) = uVar6;
        *(undefined8 *)(pcVar27 + 0x10) = uVar5;
        *(undefined8 *)(pcVar27 + 0x20) = uVar7;
        lVar30 = *(long *)(param_1 + 0x2de0);
        lVar29 = *(long *)(param_1 + 0x2de8);
        local_60 = bVar11;
        uStack_5f = uVar13;
        cStack_58 = cVar15;
        uStack_57 = uVar17;
        cStack_55 = cVar19;
        uStack_54 = uVar21;
        cStack_52 = cVar23;
        cStack_51 = cVar25;
        if (lVar30 == lVar29) {
          dVar33 = NAN;
        }
        else {
                    /* try { // try from 00b66008 to 00b66077 has its CatchHandler @ 00b66180 */
          uVar28 = FUN_016ec6a0();
          lVar31 = (long)((float)(ulong)(lVar29 - lVar30 >> 2) * 0.9);
          if ((uVar28 & 1) == 0) {
            FUN_00755054(lVar30,lVar30 + lVar31 * 4,lVar29,local_78);
          }
          else {
            FUN_00753ce4(lVar30,lVar29);
          }
          dVar33 = (double)*(float *)(*(long *)(param_1 + 0x2de0) + lVar31 * 4);
        }
        FUN_01765478(dVar33,param_3,&local_60);
        if ((local_60 & 1) != 0) {
          free((void *)CONCAT17(uStack_49,
                                CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0x2ddc)) {
          pcVar27 = (char *)FUN_0068b3fc(0x30);
          uVar6 = s_background_landmarks_update_dura_00399c9a._32_8_;
          uVar5 = s_background_landmarks_update_dura_00399c9a._24_8_;
          uVar4 = s_background_landmarks_update_dura_00399c9a._16_8_;
          uVar3 = s_background_landmarks_update_dura_00399c9a._0_8_;
          cStack_50 = (char)pcVar27;
          cStack_4f = (char)((ulong)pcVar27 >> 8);
          uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
          cStack_4a = (char)((ulong)pcVar27 >> 0x30);
          uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
          *(undefined8 *)(pcVar27 + 8) = s_background_landmarks_update_dura_00399c9a._8_8_;
          *(undefined8 *)pcVar27 = uVar3;
          *(undefined8 *)(pcVar27 + 0x18) = uVar5;
          *(undefined8 *)(pcVar27 + 0x10) = uVar4;
          *(undefined8 *)(pcVar27 + 0x20) = uVar6;
          pcVar27[0x28] = '\0';
                    /* try { // try from 00b660cc to 00b660d7 has its CatchHandler @ 00b66174 */
          local_60 = bVar11;
          uStack_5f = uVar13;
          cStack_58 = cVar15;
          uStack_57 = uVar17;
          cStack_55 = cVar19;
          uStack_54 = uVar21;
          cStack_52 = cVar23;
          cStack_51 = cVar25;
          FUN_01765478((double)*(float *)(param_1 + 0x2dd4),param_3,&local_60);
          if ((local_60 & 1) != 0) {
            free((void *)CONCAT17(uStack_49,
                                  CONCAT16(cStack_4a,
                                           CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
          }
        }
      }
    }
    pcVar27 = (char *)FUN_0068b3fc(0x20);
    uVar8 = _UNK_004125f8;
    uVar7 = _DAT_004125f0;
    uVar6 = s_hmd_tracking_state_changes_0037d199._18_8_;
    uVar5 = s_hmd_tracking_state_changes_0037d199._0_8_;
    uVar4 = CONCAT26(s_hmd_tracking_state_changes_0037d199._16_2_,
                     s_hmd_tracking_state_changes_0037d199._10_6_);
    uVar3 = CONCAT62(s_hmd_tracking_state_changes_0037d199._10_6_,
                     s_hmd_tracking_state_changes_0037d199._8_2_);
    cStack_50 = (char)pcVar27;
    cStack_4f = (char)((ulong)pcVar27 >> 8);
    uStack_4e = (undefined4)((ulong)pcVar27 >> 0x10);
    cStack_4a = (char)((ulong)pcVar27 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar27 >> 0x38);
    pcVar27[0x1a] = '\0';
    *(undefined8 *)(pcVar27 + 0x12) = uVar6;
    *(undefined8 *)(pcVar27 + 10) = uVar4;
    *(undefined8 *)(pcVar27 + 8) = uVar3;
    *(undefined8 *)pcVar27 = uVar5;
    cStack_58 = (char)uVar8;
    uStack_57 = (undefined2)((ulong)uVar8 >> 8);
    cStack_55 = (char)((ulong)uVar8 >> 0x18);
    uStack_54 = (undefined2)((ulong)uVar8 >> 0x20);
    cStack_52 = (char)((ulong)uVar8 >> 0x30);
    cStack_51 = (char)((ulong)uVar8 >> 0x38);
    local_60 = (byte)uVar7;
    uStack_5f = (undefined7)((ulong)uVar7 >> 8);
                    /* try { // try from 00b66124 to 00b6612b has its CatchHandler @ 00b66190 */
    FUN_00b663a0(local_78,param_1 + 0x3940);
                    /* try { // try from 00b6612c to 00b6613b has its CatchHandler @ 00b6618c */
    FUN_01765448(param_3,&local_60,local_78);
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,CONCAT42(uStack_4e,CONCAT11(cStack_4f,cStack_50)))));
    }
  }
  return;
}


// ==== 00b66238  FUN_00b66238  size=328

void FUN_00b66238(undefined8 param_1,char *param_2,int param_3)

{
  size_t sVar1;
  void *pvVar2;
  ulong uVar3;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (param_3 < 0) {
    sVar1 = strlen(param_2);
    if (0xffffffffffffffef < sVar1) goto LAB_00b66378;
    if (sVar1 < 0x17) {
      pvVar2 = (void *)((ulong)&local_58 | 1);
      local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar1 << 1));
      if (sVar1 != 0) goto LAB_00b6632c;
    }
    else {
      uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pvVar2 = (void *)FUN_0068b3fc(uVar3);
      local_58 = uVar3 | 1;
      local_50 = sVar1;
      local_48 = pvVar2;
LAB_00b6632c:
      memcpy(pvVar2,param_2,sVar1);
    }
    *(undefined1 *)((long)pvVar2 + sVar1) = 0;
                    /* try { // try from 00b66340 to 00b6634f has its CatchHandler @ 00b66380 */
    FUN_01765458(param_1,&local_58,0);
    goto LAB_00b66350;
  }
  sVar1 = strlen(param_2);
  if (0xffffffffffffffef < sVar1) {
LAB_00b66378:
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_00b662e4;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
    pvVar2 = (void *)FUN_0068b3fc(uVar3);
    local_58 = uVar3 | 1;
    local_50 = sVar1;
    local_48 = pvVar2;
LAB_00b662e4:
    memcpy(pvVar2,param_2,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
                    /* try { // try from 00b662f8 to 00b66307 has its CatchHandler @ 00b66384 */
  FUN_01765458(param_1,&local_58,param_3);
LAB_00b66350:
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00b663a0  FUN_00b663a0  size=428

void FUN_00b663a0(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined *puVar2;
  undefined8 uVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long local_168 [3];
  undefined *apuStack_150 [8];
  byte local_110;
  void *local_100;
  undefined1 auStack_e8 [152];
  
  FUN_006bfa58(local_168,0x18);
  plVar1 = local_168 + 2;
                    /* try { // try from 00b663d4 to 00b663e7 has its CatchHandler @ 00b6654c */
  FUN_01910e40(plVar1,"{",1);
  if ((long *)*param_2 != param_2 + 1) {
    bVar4 = true;
    plVar8 = (long *)*param_2;
    do {
      if (!bVar4) {
                    /* try { // try from 00b66428 to 00b66463 has its CatchHandler @ 00b66554 */
        FUN_01910e40(plVar1,",",1);
      }
      FUN_01910e40(plVar1,&DAT_004039c9,1);
      uVar3 = FUN_018f9628(plVar8[4]);
      uVar3 = FUN_01910e40(uVar3,&DAT_003b3907,2);
      FUN_018f8e88(uVar3,(int)plVar8[5]);
      plVar5 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        plVar5 = plVar8 + 2;
        plVar6 = (long *)*plVar5;
        if ((long *)*plVar6 != plVar8) {
          do {
            lVar7 = *plVar5;
            plVar5 = (long *)(lVar7 + 0x10);
            plVar6 = (long *)*plVar5;
          } while (*plVar6 != lVar7);
        }
      }
      else {
        do {
          plVar6 = plVar5;
          plVar5 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      bVar4 = false;
      plVar8 = plVar6;
    } while (plVar6 != param_2 + 1);
  }
                    /* try { // try from 00b664ac to 00b664d3 has its CatchHandler @ 00b66550 */
  FUN_01910e40(plVar1,"}",1);
  FUN_018fa158(param_1,apuStack_150);
  puVar2 = PTR_PTR_01997930;
  local_168[0] = *(long *)PTR_PTR_01997930;
  uVar3 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_168 + *(long *)(local_168[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_150[0] = PTR_DAT_01997938 + 0x10;
  local_168[2] = uVar3;
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_018f6ec0(apuStack_150);
  FUN_0068f824(local_168,puVar2 + 8);
  thunk_FUN_018f67a0(auStack_e8);
  return;
}


// ==== 00b66898  FUN_00b66898  size=120

void FUN_00b66898(long *param_1)

{
  void *__ptr;
  
  *param_1 = (long)(PTR_DAT_0199d350 + 0x10);
  FUN_01910d74(param_1 + 0x19);
  FUN_018f5564(param_1 + 0x12);
  FUN_018f5564((long)param_1 + 0x5c);
  FUN_00b673e4(param_1 + 9);
  __ptr = (void *)param_1[5];
  param_1[5] = 0;
  if (__ptr != (void *)0x0) {
    FUN_00b67128(__ptr);
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    return;
  }
  free((void *)param_1[4]);
  return;
}


// ==== 00b66910  FUN_00b66910  size=24

void FUN_00b66910(void *param_1)

{
  FUN_00b66898();
  free(param_1);
  return;
}


// ==== 00b66928  FUN_00b66928  size=112

void FUN_00b66928(undefined8 param_1)

{
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_90 = 0x3f800000;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  local_68 = 0x3f800000;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_40 = 0x3f800000;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  local_18 = 0x3f800000;
                    /* try { // try from 00b66970 to 00b66983 has its CatchHandler @ 00b66998 */
  FUN_00b669dc(param_1,&local_e0);
  FUN_00b66fe4(param_1,&local_e0);
  FUN_006dcf2c(&local_e0);
  return;
}


// ==== 00b669ac  FUN_00b669ac  size=48

undefined8 FUN_00b669ac(undefined8 param_1,undefined8 param_2)

{
  FUN_00b669dc();
  FUN_00b66fe4(param_1,param_2);
  return 1;
}


// ==== 00b669dc  FUN_00b669dc  size=1244

undefined8 FUN_00b669dc(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_5300;
  undefined8 uStack_52f8;
  undefined8 local_52f0;
  undefined8 uStack_52e8;
  undefined8 local_52e0;
  undefined8 uStack_52d8;
  undefined8 local_52d0;
  undefined8 uStack_52c8;
  undefined8 local_52c0;
  undefined8 uStack_52b8;
  undefined8 local_52b0;
  undefined8 uStack_52a8;
  undefined8 local_52a0;
  undefined8 uStack_5298;
  undefined8 local_5290;
  undefined8 uStack_5288;
  undefined8 local_5280;
  undefined8 uStack_5278;
  undefined8 local_5270;
  undefined8 uStack_5268;
  undefined8 local_5260;
  undefined8 uStack_5258;
  undefined8 local_5250;
  undefined8 uStack_5248;
  undefined8 local_5240;
  undefined8 uStack_5238;
  undefined8 local_5230;
  undefined8 uStack_5228;
  undefined8 local_5220;
  undefined8 uStack_5218;
  undefined8 local_5210;
  undefined8 uStack_5208;
  undefined8 local_5200;
  undefined8 uStack_51f8;
  undefined8 local_51f0;
  undefined8 local_51e8;
  undefined8 uStack_51e0;
  undefined8 local_51d8;
  undefined1 auStack_51d0 [1416];
  undefined8 local_4c48;
  undefined8 uStack_4c40;
  undefined8 local_4c38;
  undefined8 local_4c30;
  undefined8 uStack_4c28;
  undefined8 local_4c20;
  undefined1 auStack_4c18 [1416];
  undefined8 local_4690;
  undefined8 uStack_4688;
  undefined8 local_4680;
  undefined8 local_4678;
  undefined8 uStack_4670;
  undefined8 local_4668;
  undefined1 auStack_4660 [1416];
  undefined8 local_40d8;
  undefined8 uStack_40d0;
  undefined8 local_40c8;
  undefined8 local_40c0;
  undefined8 uStack_40b8;
  undefined8 local_40b0;
  undefined1 auStack_40a8 [1416];
  undefined1 local_3b20 [24];
  undefined8 local_3b08;
  undefined8 uStack_3b00;
  undefined8 local_3af8;
  undefined1 auStack_3af0 [1416];
  undefined1 local_3568 [24];
  undefined8 local_3550;
  undefined8 uStack_3548;
  undefined8 local_3540;
  undefined1 auStack_3538 [1416];
  undefined1 local_2fb0 [24];
  undefined8 local_2f98;
  undefined8 uStack_2f90;
  undefined8 local_2f88;
  undefined1 auStack_2f80 [1416];
  long *local_29f8;
  long local_29f0;
  long local_29e8;
  undefined8 local_29e0;
  undefined8 uStack_29d8;
  undefined8 uStack_29d0;
  undefined4 uStack_29c8;
  undefined4 local_29c4;
  undefined4 uStack_29c0;
  undefined4 uStack_29bc;
  undefined4 uStack_29b8;
  undefined8 local_29b0;
  undefined8 uStack_29a8;
  undefined8 local_29a0;
  undefined8 local_2998;
  undefined8 uStack_2990;
  undefined8 local_2988;
  undefined8 local_2980;
  undefined8 uStack_2978;
  undefined8 local_2970;
  undefined8 uStack_2968;
  undefined8 local_2960;
  undefined8 uStack_2958;
  undefined8 local_2950;
  undefined8 uStack_2948;
  undefined8 local_2940;
  undefined8 uStack_2938;
  undefined8 local_2930;
  undefined8 uStack_2928;
  undefined8 local_2920;
  undefined8 uStack_2918;
  undefined8 local_2910;
  undefined8 uStack_2908;
  undefined8 local_2900;
  undefined8 uStack_28f8;
  undefined8 local_28f0;
  undefined8 uStack_28e8;
  undefined8 local_28e0;
  undefined8 uStack_28d8;
  undefined8 local_28d0;
  undefined8 uStack_28c8;
  undefined8 local_28c0;
  undefined8 uStack_28b8;
  undefined8 local_28b0;
  undefined8 uStack_28a8;
  undefined8 local_28a0;
  undefined8 local_2898;
  undefined8 uStack_2890;
  undefined8 local_2888;
  undefined1 auStack_2880 [1416];
  undefined8 local_22f8;
  undefined8 uStack_22f0;
  undefined8 local_22e8;
  undefined8 local_22e0;
  undefined8 uStack_22d8;
  undefined8 local_22d0;
  undefined1 auStack_22c8 [1416];
  undefined8 local_1d40;
  undefined8 uStack_1d38;
  undefined8 local_1d30;
  undefined8 local_1d28;
  undefined8 uStack_1d20;
  undefined8 local_1d18;
  undefined1 auStack_1d10 [1416];
  undefined8 local_1788;
  undefined8 uStack_1780;
  undefined8 local_1778;
  undefined8 local_1770;
  undefined8 uStack_1768;
  undefined8 local_1760;
  undefined1 auStack_1758 [1440];
  undefined8 local_11b8;
  undefined8 uStack_11b0;
  undefined8 local_11a8;
  undefined1 auStack_11a0 [1440];
  undefined8 local_c00;
  undefined8 uStack_bf8;
  undefined8 local_bf0;
  undefined1 auStack_be8 [1440];
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined1 auStack_630 [1416];
  long *local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  
  uStack_5218 = 0;
  local_5220 = 0;
  uStack_5208 = 0;
  local_5210 = 0;
  uStack_5238 = 0;
  local_5240 = 0;
  uStack_5228 = 0;
  local_5230 = 0;
  uStack_5258 = 0;
  local_5260 = 0;
  uStack_5248 = 0;
  local_5250 = 0;
  uStack_5278 = 0;
  local_5280 = 0;
  uStack_5268 = 0;
  local_5270 = 0;
  uStack_5298 = 0;
  local_52a0 = 0;
  uStack_5288 = 0;
  local_5290 = 0;
  uStack_52b8 = 0;
  local_52c0 = 0;
  uStack_52a8 = 0;
  local_52b0 = 0;
  uStack_52d8 = 0;
  local_52e0 = 0;
  uStack_52c8 = 0;
  local_52d0 = 0;
  uStack_52f8 = 0;
  local_5300 = 0;
  uStack_52e8 = 0;
  local_52f0 = 0;
                    /* try { // try from 00b66a30 to 00b66a3b has its CatchHandler @ 00b66fd4 */
  FUN_009942a0(&local_5200,2000);
                    /* try { // try from 00b66a40 to 00b66a4b has its CatchHandler @ 00b66fa8 */
  FUN_009942a0(&local_4c48,2000);
                    /* try { // try from 00b66a54 to 00b66a5f has its CatchHandler @ 00b66f88 */
  FUN_009942a0(&local_4690,2000);
                    /* try { // try from 00b66a68 to 00b66a73 has its CatchHandler @ 00b66f68 */
  FUN_009942a0(&local_40d8,2000);
                    /* try { // try from 00b66a80 to 00b66a8b has its CatchHandler @ 00b66f48 */
  FUN_009942a0(local_3b20,2000);
                    /* try { // try from 00b66a94 to 00b66a9f has its CatchHandler @ 00b66f28 */
  FUN_009942a0(local_3568,2000);
                    /* try { // try from 00b66aac to 00b66ab7 has its CatchHandler @ 00b66ecc */
  FUN_009942a0(local_2fb0,2000);
  local_29e8 = 0;
  local_29f0 = 0;
  uStack_29d8 = 0;
  local_29e0 = 0;
  uStack_29bc = 0;
  uStack_29b8 = 0;
  uStack_29c0 = 0;
  uStack_29c8 = 0;
  local_29c4 = 0;
  uStack_29d0 = 0;
  local_29f8 = &local_29f0;
                    /* try { // try from 00b66af4 to 00b66afb has its CatchHandler @ 00b66ebc */
  FUN_01910b30();
  local_2888 = local_51d8;
  uStack_2890 = uStack_51e0;
  local_2898 = local_51e8;
  local_29a0 = local_52f0;
  uStack_29a8 = uStack_52f8;
  local_29b0 = local_5300;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  local_5300 = 0;
  uStack_52f8 = 0;
  local_52f0 = 0;
  uStack_2990 = local_52e0;
  local_2998 = uStack_52e8;
  uStack_2958 = uStack_52a8;
  local_2960 = local_52b0;
  uStack_2978 = uStack_52c8;
  local_2980 = local_52d0;
  uStack_2918 = uStack_5268;
  local_2920 = local_5270;
  uStack_28e8 = uStack_5238;
  local_28f0 = local_5240;
  uStack_2938 = uStack_5288;
  local_2940 = local_5290;
  uStack_28d8 = uStack_5228;
  local_28e0 = local_5230;
  uStack_28b8 = uStack_5208;
  local_28c0 = local_5210;
  uStack_2968 = uStack_52b8;
  local_2970 = local_52c0;
  uStack_2948 = uStack_5298;
  local_2950 = local_52a0;
  uStack_2928 = uStack_5278;
  local_2930 = local_5280;
  uStack_2908 = uStack_5258;
  local_2910 = local_5260;
  uStack_28f8 = uStack_5248;
  local_2900 = local_5250;
  uStack_28c8 = uStack_5218;
  local_28d0 = local_5220;
  uStack_28a8 = uStack_51f8;
  local_28b0 = local_5200;
  local_51e8 = 0;
  uStack_51e0 = 0;
  local_51d8 = 0;
  local_2988 = uStack_52d8;
  local_28a0 = local_51f0;
  memcpy(auStack_2880,auStack_51d0,0x588);
  local_22d0 = local_4c20;
  uStack_22d8 = uStack_4c28;
  local_22e0 = local_4c30;
  local_4c30 = 0;
  uStack_4c28 = 0;
  local_4c20 = 0;
  local_22e8 = local_4c38;
  uStack_22f0 = uStack_4c40;
  local_22f8 = local_4c48;
  memcpy(auStack_22c8,auStack_4c18,0x588);
  local_1d18 = local_4668;
  uStack_1d20 = uStack_4670;
  local_1d28 = local_4678;
  uStack_4670 = 0;
  local_4668 = 0;
  local_4678 = 0;
  uStack_1d38 = uStack_4688;
  local_1d40 = local_4690;
  local_1d30 = local_4680;
  memcpy(auStack_1d10,auStack_4660,0x588);
  uStack_1768 = uStack_40b8;
  local_1770 = local_40c0;
  local_1778 = local_40c8;
  uStack_1780 = uStack_40d0;
  local_1788 = local_40d8;
  local_1760 = local_40b0;
  local_40c0 = 0;
  uStack_40b8 = 0;
  local_40b0 = 0;
  memcpy(auStack_1758,auStack_40a8,0x588);
  local_11a8 = local_3af8;
  uStack_11b0 = uStack_3b00;
  local_11b8 = local_3b08;
  uStack_3b00 = 0;
  local_3af8 = 0;
  local_3b08 = 0;
  memcpy(auStack_11a0,auStack_3af0,0x588);
  uStack_bf8 = uStack_3548;
  local_c00 = local_3550;
  local_3550 = 0;
  uStack_3548 = 0;
  local_bf0 = local_3540;
  local_3540 = 0;
  memcpy(auStack_be8,auStack_3538,0x588);
  local_638 = local_2f88;
  uStack_640 = uStack_2f90;
  local_648 = local_2f98;
  uStack_2f90 = 0;
  local_2f88 = 0;
  local_2f98 = 0;
  memcpy(auStack_630,auStack_2f80,0x588);
  local_a8 = local_29f8;
  local_a0 = local_29f0;
  local_98 = local_29e8;
  if (local_29e8 == 0) {
    local_a8 = &local_a0;
  }
  else {
    *(long **)(local_29f0 + 0x10) = &local_a0;
    local_29f0 = 0;
    local_29e8 = 0;
    local_29f8 = &local_29f0;
  }
  uStack_6c = CONCAT44(uStack_29b8,uStack_29bc);
  uStack_70 = uStack_29c0;
  uStack_78 = uStack_29c8;
  local_74 = local_29c4;
  uStack_80 = uStack_29d0;
  uStack_88 = uStack_29d8;
  local_90 = local_29e0;
  FUN_00b67668(&local_5300,uVar1);
  FUN_00b67668(uVar1,&local_29b0);
  FUN_00b67128(&local_29b0);
  FUN_01910b6c(param_1 + 200);
                    /* try { // try from 00b66e68 to 00b66e77 has its CatchHandler @ 00b66eb8 */
  FUN_00b68210(&local_5300,(undefined8 *)(param_1 + 0x30),param_2);
  *(undefined4 *)(param_1 + 0x38) = uStack_29b8;
  *(undefined8 *)(param_1 + 0x30) = CONCAT44(uStack_29bc,uStack_29c0);
  FUN_00b67128(&local_5300);
  return 1;
}


// ==== 00b66fe4  FUN_00b66fe4  size=244

undefined8 FUN_00b66fe4(long param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 local_11a0;
  undefined8 uStack_1198;
  undefined8 uStack_1190;
  undefined8 uStack_1188;
  undefined8 local_1180;
  undefined8 uStack_1178;
  undefined8 uStack_1170;
  undefined8 uStack_1168;
  undefined1 auStack_1160 [24];
  void *local_1148;
  void *local_1140;
  undefined1 auStack_ba8 [24];
  void *local_b90;
  void *local_b88;
  undefined1 auStack_5f0 [24];
  void *local_5d8;
  void *local_5d0;
  
  pcVar1 = (char *)(param_1 + 0x40);
  uVar2 = FUN_0192a8e0(1,pcVar1);
  FUN_00b67b38(pcVar1,uVar2);
  FUN_00b6981c(*(undefined8 *)(pcVar1 + ((long)*pcVar1 ^ 1U) * 8 + 8),param_2);
  uStack_1178 = 0;
  local_1180 = 0;
  uStack_1168 = 0;
  uStack_1170 = 0;
  uStack_1198 = 0;
  local_11a0 = 0;
  uStack_1188 = 0;
  uStack_1190 = 0;
  FUN_009942a0(auStack_1160,33000);
                    /* try { // try from 00b67058 to 00b6705f has its CatchHandler @ 00b6710c */
  FUN_009942a0(auStack_ba8,33000);
                    /* try { // try from 00b67064 to 00b6706b has its CatchHandler @ 00b670d8 */
  FUN_009942a0(auStack_5f0,33000);
  FUN_00b671cc(&local_11a0,
               *(undefined8 *)
                ((char *)(param_1 + 0x40) + ((long)*(char *)(param_1 + 0x40) ^ 1U) * 8 + 8));
  if (local_5d8 != (void *)0x0) {
    local_5d0 = local_5d8;
    free(local_5d8);
  }
  if (local_b90 != (void *)0x0) {
    local_b88 = local_b90;
    free(local_b90);
  }
  if (local_1148 != (void *)0x0) {
    local_1140 = local_1148;
    free(local_1148);
  }
  return 1;
}


// ==== 00b67128  FUN_00b67128  size=164

void FUN_00b67128(byte *param_1)

{
  void *pvVar1;
  
  FUN_0068cfac(param_1 + 0x2908,*(undefined8 *)(param_1 + 0x2910));
  pvVar1 = *(void **)(param_1 + 0x2368);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2370) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1db0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1db8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x17f8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1800) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x1240);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1248) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xc88);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xc90) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x6d0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x6d8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x118);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x120) = pvVar1;
    free(pvVar1);
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 00b671cc  FUN_00b671cc  size=332

void FUN_00b671cc(undefined8 *param_1,undefined8 param_2)

{
  undefined8 local_11a0;
  undefined8 uStack_1198;
  undefined8 uStack_1190;
  undefined8 uStack_1188;
  undefined8 local_1180;
  undefined8 uStack_1178;
  undefined8 uStack_1170;
  undefined8 uStack_1168;
  undefined8 local_1160;
  undefined8 uStack_1158;
  undefined8 local_1150;
  void *local_1148;
  void *pvStack_1140;
  undefined8 local_1138;
  undefined1 auStack_1130 [1416];
  undefined8 local_ba8;
  undefined8 uStack_ba0;
  undefined8 local_b98;
  void *local_b90;
  void *pvStack_b88;
  undefined8 local_b80;
  undefined1 auStack_b78 [1416];
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  void *local_5d8;
  void *pvStack_5d0;
  undefined8 local_5c8;
  undefined1 auStack_5c0 [1424];
  
  uStack_1198 = param_1[1];
  local_11a0 = *param_1;
  uStack_1188 = param_1[3];
  uStack_1190 = param_1[2];
  uStack_1178 = param_1[5];
  local_1180 = param_1[4];
  uStack_1168 = param_1[7];
  uStack_1170 = param_1[6];
  local_1150 = param_1[10];
  uStack_1158 = param_1[9];
  local_1160 = param_1[8];
  pvStack_1140 = (void *)param_1[0xc];
  local_1148 = (void *)param_1[0xb];
  local_1138 = param_1[0xd];
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  memcpy(auStack_1130,param_1 + 0xe,0x588);
  uStack_ba0 = param_1[0xc0];
  local_ba8 = param_1[0xbf];
  local_b98 = param_1[0xc1];
  pvStack_b88 = (void *)param_1[0xc3];
  local_b90 = (void *)param_1[0xc2];
  local_b80 = param_1[0xc4];
  param_1[0xc3] = 0;
  param_1[0xc2] = 0;
  param_1[0xc4] = 0;
  memcpy(auStack_b78,param_1 + 0xc5,0x588);
  uStack_5e8 = param_1[0x177];
  local_5f0 = param_1[0x176];
  local_5e0 = param_1[0x178];
  pvStack_5d0 = (void *)param_1[0x17a];
  local_5d8 = (void *)param_1[0x179];
  local_5c8 = param_1[0x17b];
  param_1[0x17a] = 0;
  param_1[0x179] = 0;
  param_1[0x17b] = 0;
  memcpy(auStack_5c0,param_1 + 0x17c,0x588);
  FUN_00b67c2c(param_1,param_2);
  FUN_00b67c2c(param_2,&local_11a0);
  if (local_5d8 != (void *)0x0) {
    pvStack_5d0 = local_5d8;
    free(local_5d8);
  }
  if (local_b90 != (void *)0x0) {
    pvStack_b88 = local_b90;
    free(local_b90);
  }
  if (local_1148 != (void *)0x0) {
    pvStack_1140 = local_1148;
    free(local_1148);
  }
  return;
}


// ==== 00b67318  FUN_00b67318  size=56

void FUN_00b67318(long param_1,undefined8 param_2)

{
  FUN_01910b30(param_1 + 200);
                    /* try { // try from 00b67338 to 00b6733f has its CatchHandler @ 00b67350 */
  FUN_00b67dd0(*(undefined8 *)(param_1 + 0x28),param_2);
  FUN_01910b6c(param_1 + 200);
  return;
}


// ==== 00b673e4  FUN_00b673e4  size=168

void FUN_00b673e4(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)((long)pvVar2 + 0xbc8);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0xbd0) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x610);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0x618) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x58);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0x60) = pvVar1;
      free(pvVar1);
    }
    free(pvVar2);
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)((long)pvVar2 + 0xbc8);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0xbd0) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x610);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0x618) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)pvVar2 + 0x58);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)pvVar2 + 0x60) = pvVar1;
      free(pvVar1);
    }
    free(pvVar2);
    return;
  }
  return;
}


// ==== 00b67668  FUN_00b67668  size=1232

byte * FUN_00b67668(byte *param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar5 = param_2[1];
  uVar6 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(undefined8 *)param_1 = uVar6;
  *(undefined2 *)param_2 = 0;
  *(undefined8 *)(param_1 + 0x18) = param_2[3];
  uVar6 = param_2[4];
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  uVar6 = param_2[5];
  param_2[5] = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar6;
  uVar6 = param_2[6];
  *(undefined8 *)(param_1 + 0x38) = param_2[7];
  *(undefined8 *)(param_1 + 0x30) = uVar6;
  uVar6 = param_2[8];
  param_2[8] = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  uVar6 = param_2[9];
  param_2[9] = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = uVar6;
  uVar6 = param_2[10];
  *(undefined8 *)(param_1 + 0x58) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x50) = uVar6;
  uVar6 = param_2[0xc];
  param_2[0xc] = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = uVar6;
  uVar6 = param_2[0xd];
  param_2[0xd] = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = uVar6;
  uVar6 = param_2[0xe];
  *(undefined8 *)(param_1 + 0x78) = param_2[0xf];
  *(undefined8 *)(param_1 + 0x70) = uVar6;
  uVar6 = param_2[0x10];
  param_2[0x10] = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x80) = uVar6;
  uVar6 = param_2[0x11];
  param_2[0x11] = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = uVar6;
  uVar6 = param_2[0x12];
  *(undefined8 *)(param_1 + 0x98) = param_2[0x13];
  *(undefined8 *)(param_1 + 0x90) = uVar6;
  uVar6 = param_2[0x14];
  param_2[0x14] = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xa0) = uVar6;
  uVar6 = param_2[0x15];
  param_2[0x15] = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xa8) = uVar6;
  uVar6 = param_2[0x16];
  *(undefined8 *)(param_1 + 0xb8) = param_2[0x17];
  *(undefined8 *)(param_1 + 0xb0) = uVar6;
  uVar6 = param_2[0x18];
  param_2[0x18] = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xc0) = uVar6;
  uVar6 = param_2[0x19];
  param_2[0x19] = *(undefined8 *)(param_1 + 200);
  *(undefined8 *)(param_1 + 200) = uVar6;
  uVar6 = param_2[0x1a];
  *(undefined8 *)(param_1 + 0xd8) = param_2[0x1b];
  *(undefined8 *)(param_1 + 0xd0) = uVar6;
  uVar6 = param_2[0x1c];
  param_2[0x1c] = *(undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xe0) = uVar6;
  uVar6 = param_2[0x1d];
  param_2[0x1d] = *(undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xe8) = uVar6;
  uVar6 = param_2[0x1e];
  *(undefined8 *)(param_1 + 0xf8) = param_2[0x1f];
  *(undefined8 *)(param_1 + 0xf0) = uVar6;
  uVar5 = param_2[0x21];
  uVar6 = param_2[0x20];
  *(undefined8 *)(param_1 + 0x110) = param_2[0x22];
  *(undefined8 *)(param_1 + 0x108) = uVar5;
  *(undefined8 *)(param_1 + 0x100) = uVar6;
  pbVar4 = param_1 + 0x118;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x120) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x120] = 0;
    param_1[0x121] = 0;
    param_1[0x122] = 0;
    param_1[0x123] = 0;
    param_1[0x124] = 0;
    param_1[0x125] = 0;
    param_1[0x126] = 0;
    param_1[0x127] = 0;
    param_1[0x128] = 0;
    param_1[0x129] = 0;
    param_1[0x12a] = 0;
    param_1[299] = 0;
    param_1[300] = 0;
    param_1[0x12d] = 0;
    param_1[0x12e] = 0;
    param_1[0x12f] = 0;
  }
  *(undefined8 *)(param_1 + 0x118) = param_2[0x23];
  *(undefined8 *)(param_1 + 0x120) = param_2[0x24];
  *(undefined8 *)(param_1 + 0x128) = param_2[0x25];
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  memcpy(param_1 + 0x130,param_2 + 0x26,0x588);
  uVar5 = param_2[0xd7];
  uVar6 = param_2[0xd9];
  *(undefined8 *)(param_1 + 0x6c0) = param_2[0xd8];
  *(undefined8 *)(param_1 + 0x6b8) = uVar5;
  *(undefined8 *)(param_1 + 0x6c8) = uVar6;
  pvVar1 = *(void **)(param_1 + 0x6d0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x6d8) = pvVar1;
    free(pvVar1);
    param_1[0x6d0] = 0;
    param_1[0x6d1] = 0;
    param_1[0x6d2] = 0;
    param_1[0x6d3] = 0;
    param_1[0x6d4] = 0;
    param_1[0x6d5] = 0;
    param_1[0x6d6] = 0;
    param_1[0x6d7] = 0;
    param_1[0x6d8] = 0;
    param_1[0x6d9] = 0;
    param_1[0x6da] = 0;
    param_1[0x6db] = 0;
    param_1[0x6dc] = 0;
    param_1[0x6dd] = 0;
    param_1[0x6de] = 0;
    param_1[0x6df] = 0;
    param_1[0x6e0] = 0;
    param_1[0x6e1] = 0;
    param_1[0x6e2] = 0;
    param_1[0x6e3] = 0;
    param_1[0x6e4] = 0;
    param_1[0x6e5] = 0;
    param_1[0x6e6] = 0;
    param_1[0x6e7] = 0;
  }
  *(undefined8 *)(param_1 + 0x6d0) = param_2[0xda];
  *(undefined8 *)(param_1 + 0x6d8) = param_2[0xdb];
  *(undefined8 *)(param_1 + 0x6e0) = param_2[0xdc];
  param_2[0xda] = 0;
  param_2[0xdb] = 0;
  param_2[0xdc] = 0;
  memcpy(param_1 + 0x6e8,param_2 + 0xdd,0x588);
  uVar5 = param_2[0x18e];
  uVar6 = param_2[400];
  *(undefined8 *)(param_1 + 0xc78) = param_2[399];
  *(undefined8 *)(param_1 + 0xc70) = uVar5;
  *(undefined8 *)(param_1 + 0xc80) = uVar6;
  pbVar4 = param_1 + 0xc88;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xc90) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0xc90] = 0;
    param_1[0xc91] = 0;
    param_1[0xc92] = 0;
    param_1[0xc93] = 0;
    param_1[0xc94] = 0;
    param_1[0xc95] = 0;
    param_1[0xc96] = 0;
    param_1[0xc97] = 0;
    param_1[0xc98] = 0;
    param_1[0xc99] = 0;
    param_1[0xc9a] = 0;
    param_1[0xc9b] = 0;
    param_1[0xc9c] = 0;
    param_1[0xc9d] = 0;
    param_1[0xc9e] = 0;
    param_1[0xc9f] = 0;
  }
  *(undefined8 *)(param_1 + 0xc88) = param_2[0x191];
  *(undefined8 *)(param_1 + 0xc90) = param_2[0x192];
  *(undefined8 *)(param_1 + 0xc98) = param_2[0x193];
  param_2[0x191] = 0;
  param_2[0x192] = 0;
  param_2[0x193] = 0;
  memcpy(param_1 + 0xca0,param_2 + 0x194,0x588);
  uVar5 = param_2[0x245];
  uVar6 = param_2[0x247];
  *(undefined8 *)(param_1 + 0x1230) = param_2[0x246];
  *(undefined8 *)(param_1 + 0x1228) = uVar5;
  *(undefined8 *)(param_1 + 0x1238) = uVar6;
  pvVar1 = *(void **)(param_1 + 0x1240);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1248) = pvVar1;
    free(pvVar1);
    param_1[0x1240] = 0;
    param_1[0x1241] = 0;
    param_1[0x1242] = 0;
    param_1[0x1243] = 0;
    param_1[0x1244] = 0;
    param_1[0x1245] = 0;
    param_1[0x1246] = 0;
    param_1[0x1247] = 0;
    param_1[0x1248] = 0;
    param_1[0x1249] = 0;
    param_1[0x124a] = 0;
    param_1[0x124b] = 0;
    param_1[0x124c] = 0;
    param_1[0x124d] = 0;
    param_1[0x124e] = 0;
    param_1[0x124f] = 0;
    param_1[0x1250] = 0;
    param_1[0x1251] = 0;
    param_1[0x1252] = 0;
    param_1[0x1253] = 0;
    param_1[0x1254] = 0;
    param_1[0x1255] = 0;
    param_1[0x1256] = 0;
    param_1[0x1257] = 0;
  }
  *(undefined8 *)(param_1 + 0x1240) = param_2[0x248];
  *(undefined8 *)(param_1 + 0x1248) = param_2[0x249];
  *(undefined8 *)(param_1 + 0x1250) = param_2[0x24a];
  param_2[0x248] = 0;
  param_2[0x249] = 0;
  param_2[0x24a] = 0;
  memcpy(param_1 + 0x1258,param_2 + 0x24b,0x588);
  uVar5 = param_2[0x2fc];
  uVar6 = param_2[0x2fe];
  *(undefined8 *)(param_1 + 0x17e8) = param_2[0x2fd];
  *(undefined8 *)(param_1 + 0x17e0) = uVar5;
  *(undefined8 *)(param_1 + 0x17f0) = uVar6;
  pbVar4 = param_1 + 0x17f8;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1800) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x1800] = 0;
    param_1[0x1801] = 0;
    param_1[0x1802] = 0;
    param_1[0x1803] = 0;
    param_1[0x1804] = 0;
    param_1[0x1805] = 0;
    param_1[0x1806] = 0;
    param_1[0x1807] = 0;
    param_1[0x1808] = 0;
    param_1[0x1809] = 0;
    param_1[0x180a] = 0;
    param_1[0x180b] = 0;
    param_1[0x180c] = 0;
    param_1[0x180d] = 0;
    param_1[0x180e] = 0;
    param_1[0x180f] = 0;
  }
  *(undefined8 *)(param_1 + 0x17f8) = param_2[0x2ff];
  *(undefined8 *)(param_1 + 0x1800) = param_2[0x300];
  *(undefined8 *)(param_1 + 0x1808) = param_2[0x301];
  param_2[0x2ff] = 0;
  param_2[0x300] = 0;
  param_2[0x301] = 0;
  memcpy(param_1 + 0x1810,param_2 + 0x302,0x588);
  uVar5 = param_2[0x3b3];
  uVar6 = param_2[0x3b5];
  *(undefined8 *)(param_1 + 0x1da0) = param_2[0x3b4];
  *(undefined8 *)(param_1 + 0x1d98) = uVar5;
  *(undefined8 *)(param_1 + 0x1da8) = uVar6;
  pvVar1 = *(void **)(param_1 + 0x1db0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1db8) = pvVar1;
    free(pvVar1);
    param_1[0x1db0] = 0;
    param_1[0x1db1] = 0;
    param_1[0x1db2] = 0;
    param_1[0x1db3] = 0;
    param_1[0x1db4] = 0;
    param_1[0x1db5] = 0;
    param_1[0x1db6] = 0;
    param_1[0x1db7] = 0;
    param_1[0x1db8] = 0;
    param_1[0x1db9] = 0;
    param_1[0x1dba] = 0;
    param_1[0x1dbb] = 0;
    param_1[0x1dbc] = 0;
    param_1[0x1dbd] = 0;
    param_1[0x1dbe] = 0;
    param_1[0x1dbf] = 0;
    param_1[0x1dc0] = 0;
    param_1[0x1dc1] = 0;
    param_1[0x1dc2] = 0;
    param_1[0x1dc3] = 0;
    param_1[0x1dc4] = 0;
    param_1[0x1dc5] = 0;
    param_1[0x1dc6] = 0;
    param_1[0x1dc7] = 0;
  }
  *(undefined8 *)(param_1 + 0x1db0) = param_2[0x3b6];
  *(undefined8 *)(param_1 + 0x1db8) = param_2[0x3b7];
  *(undefined8 *)(param_1 + 0x1dc0) = param_2[0x3b8];
  param_2[0x3b6] = 0;
  param_2[0x3b7] = 0;
  param_2[0x3b8] = 0;
  memcpy(param_1 + 0x1dc8,param_2 + 0x3b9,0x588);
  uVar5 = param_2[0x46a];
  uVar6 = param_2[0x46c];
  *(undefined8 *)(param_1 + 0x2358) = param_2[0x46b];
  *(undefined8 *)(param_1 + 0x2350) = uVar5;
  *(undefined8 *)(param_1 + 0x2360) = uVar6;
  pbVar4 = param_1 + 0x2368;
  pvVar1 = *(void **)pbVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x2370) = pvVar1;
    free(pvVar1);
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4[4] = 0;
    pbVar4[5] = 0;
    pbVar4[6] = 0;
    pbVar4[7] = 0;
    param_1[0x2370] = 0;
    param_1[0x2371] = 0;
    param_1[0x2372] = 0;
    param_1[0x2373] = 0;
    param_1[0x2374] = 0;
    param_1[0x2375] = 0;
    param_1[0x2376] = 0;
    param_1[0x2377] = 0;
    param_1[0x2378] = 0;
    param_1[0x2379] = 0;
    param_1[0x237a] = 0;
    param_1[0x237b] = 0;
    param_1[0x237c] = 0;
    param_1[0x237d] = 0;
    param_1[0x237e] = 0;
    param_1[0x237f] = 0;
  }
  *(undefined8 *)(param_1 + 0x2368) = param_2[0x46d];
  *(undefined8 *)(param_1 + 0x2370) = param_2[0x46e];
  *(undefined8 *)(param_1 + 0x2378) = param_2[0x46f];
  param_2[0x46d] = 0;
  param_2[0x46e] = 0;
  param_2[0x46f] = 0;
  memcpy(param_1 + 0x2380,param_2 + 0x470,0x588);
  FUN_0068cfac(param_1 + 0x2908,*(undefined8 *)(param_1 + 0x2910));
  *(undefined8 *)(param_1 + 0x2908) = param_2[0x521];
  lVar2 = param_2[0x522];
  *(long *)(param_1 + 0x2910) = lVar2;
  lVar3 = param_2[0x523];
  *(long *)(param_1 + 0x2918) = lVar3;
  if (lVar3 == 0) {
    *(byte **)(param_1 + 0x2908) = param_1 + 0x2910;
  }
  else {
    *(byte **)(lVar2 + 0x10) = param_1 + 0x2910;
    param_2[0x521] = param_2 + 0x522;
    param_2[0x522] = 0;
    param_2[0x523] = 0;
  }
  uVar6 = *(undefined8 *)((long)param_2 + 0x293c);
  uVar7 = param_2[0x527];
  uVar5 = param_2[0x526];
  uVar9 = param_2[0x525];
  uVar8 = param_2[0x524];
  *(undefined8 *)(param_1 + 0x2944) = *(undefined8 *)((long)param_2 + 0x2944);
  *(undefined8 *)(param_1 + 0x293c) = uVar6;
  *(undefined8 *)(param_1 + 0x2938) = uVar7;
  *(undefined8 *)(param_1 + 0x2930) = uVar5;
  *(undefined8 *)(param_1 + 0x2928) = uVar9;
  *(undefined8 *)(param_1 + 0x2920) = uVar8;
  return param_1;
}


// ==== 00b67b38  FUN_00b67b38  size=200

void FUN_00b67b38(long param_1,char param_2)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  undefined8 *local_70;
  char local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  pbVar1 = (byte *)(param_1 + (long)param_2 * 0x34 + 0x18);
  if ((*pbVar1 & 1) != 0) {
    local_70 = &local_60;
    local_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_68 = '\x01';
                    /* try { // try from 00b67b80 to 00b67b87 has its CatchHandler @ 00b67c00 */
    FUN_01910b30(&local_60);
    do {
      lVar3 = *(long *)(param_1 + 0x80);
      local_38 = FUN_018f5418();
      local_38 = local_38 + lVar3 * 1000000;
      do {
        if ((*pbVar1 & 1) == 0) goto LAB_00b67bd4;
                    /* try { // try from 00b67bb4 to 00b67bc3 has its CatchHandler @ 00b67c08 */
        iVar2 = FUN_009b4bf0(param_1 + (long)param_2 * 0x34 + 0x1c,&local_70,&local_38);
      } while (iVar2 != 1);
    } while ((*pbVar1 & 1) != 0);
LAB_00b67bd4:
    if (local_68 != '\0') {
      FUN_01910b6c(local_70);
    }
    FUN_01910d74(&local_60);
  }
  return;
}


// ==== 00b67c2c  FUN_00b67c2c  size=420

undefined8 * FUN_00b67c2c(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *param_2;
  *param_2 = *param_1;
  *param_1 = uVar3;
  uVar3 = param_2[1];
  param_2[1] = param_1[1];
  param_1[1] = uVar3;
  uVar3 = param_2[2];
  param_1[3] = param_2[3];
  param_1[2] = uVar3;
  uVar3 = param_2[4];
  param_2[4] = param_1[4];
  param_1[4] = uVar3;
  uVar3 = param_2[5];
  param_2[5] = param_1[5];
  param_1[5] = uVar3;
  uVar3 = param_2[6];
  pvVar1 = (void *)param_1[0xb];
  param_1[7] = param_2[7];
  param_1[6] = uVar3;
  uVar2 = param_2[9];
  uVar3 = param_2[8];
  param_1[10] = param_2[10];
  param_1[9] = uVar2;
  param_1[8] = uVar3;
  if (pvVar1 != (void *)0x0) {
    param_1[0xc] = pvVar1;
    free(pvVar1);
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  memcpy(param_1 + 0xe,param_2 + 0xe,0x588);
  uVar2 = param_2[0xbf];
  uVar3 = param_2[0xc1];
  param_1[0xc0] = param_2[0xc0];
  param_1[0xbf] = uVar2;
  param_1[0xc1] = uVar3;
  pvVar1 = (void *)param_1[0xc2];
  if (pvVar1 != (void *)0x0) {
    param_1[0xc3] = pvVar1;
    free(pvVar1);
    param_1[0xc2] = 0;
    param_1[0xc3] = 0;
    param_1[0xc4] = 0;
  }
  param_1[0xc2] = param_2[0xc2];
  param_1[0xc3] = param_2[0xc3];
  param_1[0xc4] = param_2[0xc4];
  param_2[0xc2] = 0;
  param_2[0xc3] = 0;
  param_2[0xc4] = 0;
  memcpy(param_1 + 0xc5,param_2 + 0xc5,0x588);
  uVar2 = param_2[0x176];
  uVar3 = param_2[0x178];
  param_1[0x177] = param_2[0x177];
  param_1[0x176] = uVar2;
  param_1[0x178] = uVar3;
  pvVar1 = (void *)param_1[0x179];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17a] = pvVar1;
    free(pvVar1);
    param_1[0x179] = 0;
    param_1[0x17a] = 0;
    param_1[0x17b] = 0;
  }
  param_1[0x179] = param_2[0x179];
  param_1[0x17a] = param_2[0x17a];
  param_1[0x17b] = param_2[0x17b];
  param_2[0x179] = 0;
  param_2[0x17a] = 0;
  param_2[0x17b] = 0;
  memcpy(param_1 + 0x17c,param_2 + 0x17c,0x588);
  return param_1;
}


// ==== 00b67dd0  FUN_00b67dd0  size=1088

void FUN_00b67dd0(byte *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar4;
  byte bVar5;
  byte unaff_w24;
  byte bVar6;
  int iVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  double dVar11;
  undefined8 uVar12;
  float fVar13;
  byte bVar14;
  double dVar15;
  undefined4 uStack_48;
  undefined3 uStack_44;
  uint uVar3;
  
  if (*param_2 == 0) {
    bVar5 = 0;
    bVar4 = 0;
    uVar1 = 0x74666500;
    uVar3 = 0x6c;
    uVar2 = 0x6c;
    bVar6 = 8;
    bVar14 = *param_1;
  }
  else if (*param_2 == 1) {
    unaff_w24 = 0;
    uVar1 = 0x68676900;
    uVar3 = 0x72;
    uVar2 = 0x72;
    bVar5 = 0x74;
    bVar4 = 0x74;
    bVar6 = 10;
    bVar14 = *param_1;
  }
  else {
    uVar1 = 0x6e6b6e00;
    uVar3 = 0x75;
    uVar2 = 0x75;
    unaff_w24 = 0x77;
    bVar5 = 0x6f;
    bVar4 = 0x6f;
    bVar6 = 0xe;
    bVar14 = *param_1;
  }
  if ((bVar14 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    uVar2 = uVar3;
    bVar4 = bVar5;
  }
  *param_1 = bVar6;
  param_1[5] = bVar4;
  param_1[6] = unaff_w24;
  *(uint *)(param_1 + 1) = uVar1 | uVar2;
  param_1[7] = 0x6e;
  param_1[8] = 0;
  dVar9 = *(double *)(param_1 + 0x38);
  *(uint *)(param_1 + 0xc) = CONCAT31(uStack_44,uStack_48._3_1_);
  *(undefined4 *)(param_1 + 9) = uStack_48;
  dVar11 = *(double *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 2);
  bVar14 = *(byte *)((long)param_2 + 0x19);
  *(double *)(param_1 + 0x38) = dVar9 + 1.0;
  dVar15 = (double)NEON_ucvtf((ulong)bVar14);
  *(double *)(param_1 + 0x28) =
       *(double *)(param_1 + 0x28) + (dVar15 - *(double *)(param_1 + 0x28)) * (1.0 / (dVar9 + 1.0));
  bVar14 = *(byte *)(param_2 + 6);
  *(double *)(param_1 + 0x58) = dVar11 + 1.0;
  dVar9 = (double)NEON_ucvtf((ulong)bVar14);
  *(double *)(param_1 + 0x48) =
       *(double *)(param_1 + 0x48) + (dVar9 - *(double *)(param_1 + 0x48)) * (1.0 / (dVar11 + 1.0));
  dVar11 = *(double *)(param_1 + 0x98);
  dVar15 = *(double *)(param_1 + 0xb8);
  dVar9 = (double)NEON_ucvtf((ulong)*(byte *)((long)param_2 + 0x1a));
  *(double *)(param_1 + 0x98) = dVar11 + 1.0;
  *(double *)(param_1 + 0x88) =
       *(double *)(param_1 + 0x88) + (dVar9 - *(double *)(param_1 + 0x88)) * (1.0 / (dVar11 + 1.0));
  dVar9 = (double)NEON_ucvtf((ulong)*(byte *)((long)param_2 + 0x1b));
  *(double *)(param_1 + 0xb8) = dVar15 + 1.0;
  *(double *)(param_1 + 0xa8) =
       *(double *)(param_1 + 0xa8) + (dVar9 - *(double *)(param_1 + 0xa8)) * (1.0 / (dVar15 + 1.0));
  dVar11 = *(double *)(param_1 + 0xd8);
  dVar9 = (double)NEON_ucvtf((ulong)*(byte *)(param_2 + 0xd));
  *(double *)(param_1 + 0xd8) = dVar11 + 1.0;
  *(double *)(param_1 + 200) =
       *(double *)(param_1 + 200) + (dVar9 - *(double *)(param_1 + 200)) * (1.0 / (dVar11 + 1.0));
  FUN_00b64afc(SQRT((float)param_2[0x2f] +
                    (float)param_2[0x2f] *
                    ((float)param_2[0x2d] +
                    (float)param_2[0x2d] * (float)param_2[0x2e] * (float)param_2[0x2e])),
               param_1 + 0x100);
  FUN_00b64afc(SQRT((float)param_2[0x35] +
                    (float)param_2[0x35] *
                    ((float)param_2[0x33] +
                    (float)param_2[0x33] * (float)param_2[0x34] * (float)param_2[0x34])),
               param_1 + 0x6b8);
  iVar7 = param_2[9];
  dVar9 = *(double *)(param_1 + 0xf8);
  *(double *)(param_1 + 0xf8) = dVar9 + 1.0;
  *(double *)(param_1 + 0xe8) =
       *(double *)(param_1 + 0xe8) +
       ((double)(long)iVar7 - *(double *)(param_1 + 0xe8)) * (1.0 / (dVar9 + 1.0));
  FUN_00b64afc((float)*(double *)(param_2 + 0xe),param_1 + 0xc70);
  dVar9 = *(double *)(param_2 + 0x10);
  if (((0.0 < dVar9) && (ABS(dVar9) != INFINITY)) && (!NAN(ABS(dVar9)))) {
    FUN_00b64afc((float)dVar9,param_1 + 0x1228);
  }
  dVar9 = *(double *)(param_2 + 0x12);
  if (((0.0 < dVar9) && (ABS(dVar9) != INFINITY)) && (!NAN(ABS(dVar9)))) {
    FUN_00b64afc((float)dVar9,param_1 + 0x17e0);
  }
  dVar9 = *(double *)(param_2 + 0x14);
  if (((0.0 < dVar9) && (ABS(dVar9) != INFINITY)) && (!NAN(ABS(dVar9)))) {
    FUN_00b64afc((float)dVar9,param_1 + 0x1d98);
  }
  if (0.0 <= *(double *)(param_2 + 0x18)) {
    dVar11 = *(double *)(param_1 + 0x78);
    dVar9 = (double)NEON_ucvtf((ulong)*(byte *)(param_2 + 0x16));
    *(double *)(param_1 + 0x78) = dVar11 + 1.0;
    *(double *)(param_1 + 0x68) =
         *(double *)(param_1 + 0x68) +
         (dVar9 - *(double *)(param_1 + 0x68)) * (1.0 / (dVar11 + 1.0));
    FUN_00b64afc((float)*(double *)(param_2 + 0x18),param_1 + 0x2350);
  }
  FUN_00b64bec(param_1 + 0x2908,*(undefined8 *)(param_2 + 4),param_2[0x1a]);
  uVar12 = NEON_fmov(0x3f800000,4);
  fVar13 = (float)((ulong)uVar12 >> 0x20);
  fVar8 = ABS((float)uVar12 - (float)*(undefined8 *)(param_2 + 0x48));
  fVar10 = ABS(fVar13 - (float)((ulong)*(undefined8 *)(param_2 + 0x48) >> 0x20));
  if (fVar10 <= fVar8) {
    fVar10 = fVar8;
  }
  fVar8 = ABS(1.0 - (float)param_2[0x4a]);
  if (ABS(1.0 - (float)param_2[0x4a]) <= fVar10) {
    fVar8 = fVar10;
  }
  *(double *)(param_1 + 0x2920) = (double)fVar8;
  fVar10 = ABS((float)param_2[0x52]);
  if (ABS((float)param_2[0x52]) <= ABS((float)param_2[0x51])) {
    fVar10 = ABS((float)param_2[0x51]);
  }
  fVar8 = ABS((float)param_2[0x53]);
  if (ABS((float)param_2[0x53]) <= fVar10) {
    fVar8 = fVar10;
  }
  *(double *)(param_1 + 0x2928) = (double)fVar8;
  fVar8 = ABS((float)uVar12 - (float)*(undefined8 *)(param_2 + 0x45));
  fVar10 = ABS(fVar13 - (float)((ulong)*(undefined8 *)(param_2 + 0x45) >> 0x20));
  if (fVar10 <= fVar8) {
    fVar10 = fVar8;
  }
  fVar8 = ABS(1.0 - (float)param_2[0x47]);
  if (ABS(1.0 - (float)param_2[0x47]) <= fVar10) {
    fVar8 = fVar10;
  }
  *(double *)(param_1 + 0x2930) = (double)fVar8;
  fVar10 = ABS((float)param_2[0x4c]);
  if (ABS((float)param_2[0x4c]) <= ABS((float)param_2[0x4b])) {
    fVar10 = ABS((float)param_2[0x4b]);
  }
  fVar8 = ABS((float)param_2[0x4d]);
  if (ABS((float)param_2[0x4d]) <= fVar10) {
    fVar8 = fVar10;
  }
  fVar10 = ABS((float)param_2[0x4e]);
  if (ABS((float)param_2[0x4e]) <= fVar8) {
    fVar10 = fVar8;
  }
  fVar8 = ABS((float)param_2[0x4f]);
  if (ABS((float)param_2[0x4f]) <= fVar10) {
    fVar8 = fVar10;
  }
  fVar10 = ABS((float)param_2[0x50]);
  if (ABS((float)param_2[0x50]) <= fVar8) {
    fVar10 = fVar8;
  }
  *(double *)(param_1 + 0x2938) = (double)fVar10;
  *(int *)(param_1 + 0x2940) = param_2[0x1b];
  *(int *)(param_1 + 0x2944) = param_2[0x1c];
  iVar7 = param_2[0x1d];
  if (param_2[0x1d] <= *(int *)(param_1 + 0x2948)) {
    iVar7 = *(int *)(param_1 + 0x2948);
  }
  *(int *)(param_1 + 0x2948) = iVar7;
  return;
}


// ==== 00b68210  FUN_00b68210  size=4868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b68210(long param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte bVar9;
  undefined5 uVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  undefined2 uVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char *pcVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  byte local_98;
  char local_97 [6];
  char acStack_91 [2];
  char acStack_8f [6];
  undefined1 local_89;
  void *local_88;
  byte local_80;
  undefined5 uStack_7f;
  char cStack_7a;
  char cStack_79;
  char cStack_78;
  undefined2 uStack_77;
  char cStack_75;
  char cStack_74;
  char cStack_73;
  char cStack_72;
  char cStack_71;
  char cStack_70;
  char cStack_6f;
  char cStack_6e;
  char cStack_6d;
  char cStack_6c;
  undefined2 uStack_6b;
  undefined1 uStack_69;
  
  dVar26 = *(double *)(param_1 + 0x38);
  if (0 < (int)dVar26) {
    local_80 = 0x12;
    uStack_77 = 0x65;
    local_98 = 0x1c;
    uStack_7f = (undefined5)s_check_mixed_data_type_003a0894._12_8_;
    cStack_7a = SUB81(s_check_mixed_data_type_003a0894._12_8_,5);
    cStack_79 = SUB81(s_check_mixed_data_type_003a0894._12_8_,6);
    cStack_78 = SUB81(s_check_mixed_data_type_003a0894._12_8_,7);
    local_97 = (char  [6])s_tracked_object_003777c1._0_6_;
    acStack_91 = (char  [2])s_tracked_object_003777c1._6_2_;
    acStack_8f = (char  [6])s_tracked_object_003777c1._8_6_;
    local_89 = 0;
                    /* try { // try from 00b6828c to 00b6829b has its CatchHandler @ 00b69598 */
    FUN_01765448(param_3,&local_80,&local_98);
    if ((local_98 & 1) != 0) {
      free(local_88);
    }
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x12;
    uStack_7f = (undefined5)s_vision_device_id_003a752f._7_8_;
    cStack_7a = SUB81(s_vision_device_id_003a752f._7_8_,5);
    cStack_79 = SUB81(s_vision_device_id_003a752f._7_8_,6);
    cStack_78 = SUB81(s_vision_device_id_003a752f._7_8_,7);
    uStack_77 = 100;
                    /* try { // try from 00b682e0 to 00b682e7 has its CatchHandler @ 00b69590 */
    FUN_019134d4(&local_98,*(undefined8 *)(param_1 + 0x18));
                    /* try { // try from 00b682e8 to 00b682f7 has its CatchHandler @ 00b6958c */
    FUN_01765448(param_3,&local_80,&local_98);
    if ((local_98 & 1) != 0) {
      free(local_88);
    }
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x16;
    uStack_77 = 0x7079;
    cStack_75 = 0x65;
    uStack_7f = (undefined5)s_object_type_003a0778._0_8_;
    cStack_7a = SUB81(s_object_type_003a0778._0_8_,5);
    cStack_79 = SUB81(s_object_type_003a0778._0_8_,6);
    cStack_78 = SUB81(s_object_type_003a0778._0_8_,7);
    cStack_74 = 0;
                    /* try { // try from 00b68340 to 00b6834b has its CatchHandler @ 00b69584 */
    FUN_01911874(&local_98,param_1);
                    /* try { // try from 00b6834c to 00b6835b has its CatchHandler @ 00b69580 */
    FUN_01765448(param_3,&local_80,&local_98);
    if ((local_98 & 1) != 0) {
      free(local_88);
    }
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    dVar27 = *(double *)(param_1 + 0xf8);
    dVar28 = *(double *)(param_1 + 0xe8);
    dVar29 = *(double *)(param_1 + 0x78);
    dVar30 = *(double *)(param_1 + 0x68);
    local_80 = 0x14;
    uStack_77 = 0x7365;
    uStack_7f = (undefined5)s_num_frames_0037c847._0_8_;
    cStack_7a = SUB81(s_num_frames_0037c847._0_8_,5);
    cStack_79 = SUB81(s_num_frames_0037c847._0_8_,6);
    cStack_78 = SUB81(s_num_frames_0037c847._0_8_,7);
    cStack_75 = 0;
                    /* try { // try from 00b683b0 to 00b683bf has its CatchHandler @ 00b6957c */
    FUN_01765458(param_3,&local_80,(int)dVar26);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    pcVar20 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_num_frames_blob_size_checked_003a9af3._0_8_;
    uVar4 = CONCAT44(s_num_frames_blob_size_checked_003a9af3._16_4_,
                     s_num_frames_blob_size_checked_003a9af3._12_4_);
    uVar3 = CONCAT44(s_num_frames_blob_size_checked_003a9af3._12_4_,
                     s_num_frames_blob_size_checked_003a9af3._8_4_);
    cStack_70 = (char)pcVar20;
    cStack_6f = (char)((ulong)pcVar20 >> 8);
    cStack_6e = (char)((ulong)pcVar20 >> 0x10);
    cStack_6d = (char)((ulong)pcVar20 >> 0x18);
    cStack_6c = (char)((ulong)pcVar20 >> 0x20);
    uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
    uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
    cStack_78 = (char)_UNK_00416ed8;
    uStack_77 = (undefined2)((ulong)_UNK_00416ed8 >> 8);
    cStack_75 = (char)((ulong)_UNK_00416ed8 >> 0x18);
    cStack_74 = (char)((ulong)_UNK_00416ed8 >> 0x20);
    cStack_73 = (char)((ulong)_UNK_00416ed8 >> 0x28);
    cStack_72 = (char)((ulong)_UNK_00416ed8 >> 0x30);
    cStack_71 = (char)((ulong)_UNK_00416ed8 >> 0x38);
    local_80 = (byte)_DAT_00416ed0;
    uStack_7f = (undefined5)((ulong)_DAT_00416ed0 >> 8);
    cStack_7a = (char)((ulong)_DAT_00416ed0 >> 0x30);
    cStack_79 = (char)((ulong)_DAT_00416ed0 >> 0x38);
    *(undefined8 *)(pcVar20 + 0x14) = s_num_frames_blob_size_checked_003a9af3._20_8_;
    *(undefined8 *)(pcVar20 + 0xc) = uVar4;
    *(undefined8 *)(pcVar20 + 8) = uVar3;
    *(undefined8 *)pcVar20 = uVar5;
    pcVar20[0x1c] = '\0';
                    /* try { // try from 00b68408 to 00b68417 has its CatchHandler @ 00b69578 */
    FUN_01765458(param_3,&local_80,(int)dVar29);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    pcVar20 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_num_frames_blob_size_rejected_003a8816._0_8_;
    uVar4 = CONCAT53(s_num_frames_blob_size_rejected_003a8816._16_5_,
                     s_num_frames_blob_size_rejected_003a8816._13_3_);
    uVar3 = CONCAT35(s_num_frames_blob_size_rejected_003a8816._13_3_,
                     s_num_frames_blob_size_rejected_003a8816._8_5_);
    cStack_70 = (char)pcVar20;
    cStack_6f = (char)((ulong)pcVar20 >> 8);
    cStack_6e = (char)((ulong)pcVar20 >> 0x10);
    cStack_6d = (char)((ulong)pcVar20 >> 0x18);
    cStack_6c = (char)((ulong)pcVar20 >> 0x20);
    uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
    uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
    cStack_78 = (char)_UNK_004152a8;
    uStack_77 = (undefined2)((ulong)_UNK_004152a8 >> 8);
    cStack_75 = (char)((ulong)_UNK_004152a8 >> 0x18);
    cStack_74 = (char)((ulong)_UNK_004152a8 >> 0x20);
    cStack_73 = (char)((ulong)_UNK_004152a8 >> 0x28);
    cStack_72 = (char)((ulong)_UNK_004152a8 >> 0x30);
    cStack_71 = (char)((ulong)_UNK_004152a8 >> 0x38);
    local_80 = (byte)_DAT_004152a0;
    uStack_7f = (undefined5)((ulong)_DAT_004152a0 >> 8);
    cStack_7a = (char)((ulong)_DAT_004152a0 >> 0x30);
    cStack_79 = (char)((ulong)_DAT_004152a0 >> 0x38);
    *(undefined8 *)(pcVar20 + 0x15) = s_num_frames_blob_size_rejected_003a8816._21_8_;
    *(undefined8 *)(pcVar20 + 0xd) = uVar4;
    *(undefined8 *)(pcVar20 + 8) = uVar3;
    *(undefined8 *)pcVar20 = uVar5;
    pcVar20[0x1d] = '\0';
                    /* try { // try from 00b68464 to 00b68473 has its CatchHandler @ 00b69574 */
    FUN_01765458(param_3,&local_80,(int)(dVar29 * dVar30));
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    pcVar20 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_has_constellation_tracking_0039ae05._0_8_;
    uVar4 = CONCAT26(s_has_constellation_tracking_0039ae05._16_2_,
                     s_has_constellation_tracking_0039ae05._10_6_);
    uVar3 = CONCAT62(s_has_constellation_tracking_0039ae05._10_6_,
                     s_has_constellation_tracking_0039ae05._8_2_);
    cStack_70 = (char)pcVar20;
    cStack_6f = (char)((ulong)pcVar20 >> 8);
    cStack_6e = (char)((ulong)pcVar20 >> 0x10);
    cStack_6d = (char)((ulong)pcVar20 >> 0x18);
    cStack_6c = (char)((ulong)pcVar20 >> 0x20);
    uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
    uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
    cStack_78 = (char)_UNK_004125f8;
    cVar13 = cStack_78;
    uStack_77 = (undefined2)((ulong)_UNK_004125f8 >> 8);
    uVar14 = uStack_77;
    cStack_75 = (char)((ulong)_UNK_004125f8 >> 0x18);
    cVar15 = cStack_75;
    cStack_74 = (char)((ulong)_UNK_004125f8 >> 0x20);
    cVar16 = cStack_74;
    cStack_73 = (char)((ulong)_UNK_004125f8 >> 0x28);
    cVar17 = cStack_73;
    cStack_72 = (char)((ulong)_UNK_004125f8 >> 0x30);
    cVar18 = cStack_72;
    cStack_71 = (char)((ulong)_UNK_004125f8 >> 0x38);
    cVar19 = cStack_71;
    local_80 = (byte)_DAT_004125f0;
    bVar9 = local_80;
    uStack_7f = (undefined5)((ulong)_DAT_004125f0 >> 8);
    uVar10 = uStack_7f;
    cStack_7a = (char)((ulong)_DAT_004125f0 >> 0x30);
    cVar11 = cStack_7a;
    cStack_79 = (char)((ulong)_DAT_004125f0 >> 0x38);
    cVar12 = cStack_79;
    *(undefined8 *)(pcVar20 + 0x12) = s_has_constellation_tracking_0039ae05._18_8_;
    *(undefined8 *)(pcVar20 + 10) = uVar4;
    *(undefined8 *)(pcVar20 + 8) = uVar3;
    *(undefined8 *)pcVar20 = uVar5;
    pcVar20[0x1a] = '\0';
                    /* try { // try from 00b684c0 to 00b684cb has its CatchHandler @ 00b69570 */
    FUN_01765478(*(undefined8 *)(param_1 + 0x28),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x26;
    cStack_6f = 0x69;
    cStack_6e = 0x6e;
    cStack_6d = 0x67;
    uStack_77 = (undefined2)s_has_vision_tracking_0039ae20._8_8_;
    cStack_75 = SUB81(s_has_vision_tracking_0039ae20._8_8_,2);
    cStack_74 = SUB81(s_has_vision_tracking_0039ae20._8_8_,3);
    cStack_73 = SUB81(s_has_vision_tracking_0039ae20._8_8_,4);
    cStack_72 = SUB81(s_has_vision_tracking_0039ae20._8_8_,5);
    cStack_71 = SUB81(s_has_vision_tracking_0039ae20._8_8_,6);
    cStack_70 = SUB81(s_has_vision_tracking_0039ae20._8_8_,7);
    uStack_7f = (undefined5)s_has_vision_tracking_0039ae20._0_8_;
    cStack_7a = SUB81(s_has_vision_tracking_0039ae20._0_8_,5);
    cStack_79 = SUB81(s_has_vision_tracking_0039ae20._0_8_,6);
    cStack_78 = SUB81(s_has_vision_tracking_0039ae20._0_8_,7);
    cStack_6c = 0;
                    /* try { // try from 00b68508 to 00b68513 has its CatchHandler @ 00b6956c */
    FUN_01765478(*(undefined8 *)(param_1 + 0x48),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    pcVar20 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_fault_cam_ahead_of_imu_avg_0039981f._0_8_;
    uVar4 = CONCAT26(s_fault_cam_ahead_of_imu_avg_0039981f._16_2_,
                     s_fault_cam_ahead_of_imu_avg_0039981f._10_6_);
    uVar3 = CONCAT62(s_fault_cam_ahead_of_imu_avg_0039981f._10_6_,
                     s_fault_cam_ahead_of_imu_avg_0039981f._8_2_);
    cStack_70 = (char)pcVar20;
    cStack_6f = (char)((ulong)pcVar20 >> 8);
    cStack_6e = (char)((ulong)pcVar20 >> 0x10);
    cStack_6d = (char)((ulong)pcVar20 >> 0x18);
    cStack_6c = (char)((ulong)pcVar20 >> 0x20);
    uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
    uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
    *(undefined8 *)(pcVar20 + 0x12) = s_fault_cam_ahead_of_imu_avg_0039981f._18_8_;
    *(undefined8 *)(pcVar20 + 10) = uVar4;
    *(undefined8 *)(pcVar20 + 8) = uVar3;
    *(undefined8 *)pcVar20 = uVar5;
    pcVar20[0x1a] = '\0';
                    /* try { // try from 00b68558 to 00b68563 has its CatchHandler @ 00b69568 */
    local_80 = bVar9;
    uStack_7f = uVar10;
    cStack_7a = cVar11;
    cStack_79 = cVar12;
    cStack_78 = cVar13;
    uStack_77 = uVar14;
    cStack_75 = cVar15;
    cStack_74 = cVar16;
    cStack_73 = cVar17;
    cStack_72 = cVar18;
    cStack_71 = cVar19;
    FUN_01765478(*(undefined8 *)(param_1 + 0x88),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x16;
    uStack_77 = 0x7661;
    cStack_75 = 0x67;
    uStack_7f = (undefined5)s_flyaway_avg_003997ee._0_8_;
    cStack_7a = SUB81(s_flyaway_avg_003997ee._0_8_,5);
    cStack_79 = SUB81(s_flyaway_avg_003997ee._0_8_,6);
    cStack_78 = SUB81(s_flyaway_avg_003997ee._0_8_,7);
    cStack_74 = 0;
                    /* try { // try from 00b685a0 to 00b685ab has its CatchHandler @ 00b69564 */
    FUN_01765478(*(undefined8 *)(param_1 + 0xa8),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x1c;
    uStack_7f = (undefined5)s_hard_reset_avg_0039984d._0_6_;
    cStack_7a = SUB61(s_hard_reset_avg_0039984d._0_6_,5);
    cStack_79 = (char)s_hard_reset_avg_0039984d._6_2_;
    cStack_78 = SUB21(s_hard_reset_avg_0039984d._6_2_,1);
    uStack_77 = (undefined2)s_hard_reset_avg_0039984d._8_6_;
    cStack_75 = SUB61(s_hard_reset_avg_0039984d._8_6_,2);
    cStack_74 = SUB61(s_hard_reset_avg_0039984d._8_6_,3);
    cStack_73 = SUB61(s_hard_reset_avg_0039984d._8_6_,4);
    cStack_72 = SUB61(s_hard_reset_avg_0039984d._8_6_,5);
    cStack_71 = 0;
                    /* try { // try from 00b685e4 to 00b685ef has its CatchHandler @ 00b69560 */
    FUN_01765478(*(undefined8 *)(param_1 + 200),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x1a;
    uStack_7f._0_1_ = s_led_count_sum_00391f9e[0];
    uStack_7f._1_1_ = s_led_count_sum_00391f9e[1];
    uStack_7f._2_1_ = s_led_count_sum_00391f9e[2];
    uStack_7f._3_1_ = s_led_count_sum_00391f9e[3];
    uStack_7f._4_1_ = s_led_count_sum_00391f9e[4];
    cStack_7a = (char)s_led_count_sum_00391f9e._5_3_;
    cStack_79 = SUB31(s_led_count_sum_00391f9e._5_3_,1);
    cStack_78 = SUB31(s_led_count_sum_00391f9e._5_3_,2);
    uStack_77 = (undefined2)s_led_count_sum_00391f9e._8_5_;
    cStack_75 = SUB51(s_led_count_sum_00391f9e._8_5_,2);
    cStack_74 = SUB51(s_led_count_sum_00391f9e._8_5_,3);
    cStack_73 = SUB51(s_led_count_sum_00391f9e._8_5_,4);
    cStack_72 = 0;
                    /* try { // try from 00b6862c to 00b6863b has its CatchHandler @ 00b6955c */
    FUN_01765458(param_3,&local_80,(int)(dVar27 * dVar28));
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    cStack_71 = 0;
    local_80 = 0x1c;
    uStack_7f = (undefined5)s_accel_bias_p50_003b9681._0_6_;
    cStack_7a = SUB61(s_accel_bias_p50_003b9681._0_6_,5);
    cStack_79 = (char)s_accel_bias_p50_003b9681._6_2_;
    cStack_78 = SUB21(s_accel_bias_p50_003b9681._6_2_,1);
    uStack_77 = (undefined2)s_accel_bias_p50_003b9681._8_6_;
    cStack_75 = SUB61(s_accel_bias_p50_003b9681._8_6_,2);
    cStack_74 = SUB61(s_accel_bias_p50_003b9681._8_6_,3);
    cStack_73 = SUB61(s_accel_bias_p50_003b9681._8_6_,4);
    cStack_72 = SUB61(s_accel_bias_p50_003b9681._8_6_,5);
    lVar22 = *(long *)(param_1 + 0x118);
    lVar23 = *(long *)(param_1 + 0x120);
    if (lVar22 == lVar23) {
      fVar25 = NAN;
    }
    else {
                    /* try { // try from 00b6867c to 00b686e3 has its CatchHandler @ 00b695dc */
      uVar21 = FUN_016ec6a0();
      lVar24 = (long)((float)(ulong)(lVar23 - lVar22 >> 2) * 0.5);
      if ((uVar21 & 1) == 0) {
        FUN_00755054(lVar22,lVar22 + lVar24 * 4,lVar23,&local_98);
      }
      else {
        FUN_00753ce4(lVar22,lVar23);
      }
      fVar25 = *(float *)(*(long *)(param_1 + 0x118) + lVar24 * 4);
    }
    FUN_01765478((double)fVar25,param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    cStack_71 = 0;
    local_80 = 0x1c;
    uStack_7f = (undefined5)s_accel_bias_p90_003b883e._0_6_;
    cStack_7a = SUB61(s_accel_bias_p90_003b883e._0_6_,5);
    cStack_79 = (char)s_accel_bias_p90_003b883e._6_2_;
    cStack_78 = SUB21(s_accel_bias_p90_003b883e._6_2_,1);
    uStack_77 = (undefined2)s_accel_bias_p90_003b883e._8_6_;
    cStack_75 = SUB61(s_accel_bias_p90_003b883e._8_6_,2);
    cStack_74 = SUB61(s_accel_bias_p90_003b883e._8_6_,3);
    cStack_73 = SUB61(s_accel_bias_p90_003b883e._8_6_,4);
    cStack_72 = SUB61(s_accel_bias_p90_003b883e._8_6_,5);
    lVar22 = *(long *)(param_1 + 0x118);
    lVar23 = *(long *)(param_1 + 0x120);
    if (lVar22 == lVar23) {
      fVar25 = NAN;
    }
    else {
                    /* try { // try from 00b68724 to 00b68793 has its CatchHandler @ 00b695d8 */
      uVar21 = FUN_016ec6a0();
      lVar24 = (long)((float)(ulong)(lVar23 - lVar22 >> 2) * 0.9);
      if ((uVar21 & 1) == 0) {
        FUN_00755054(lVar22,lVar22 + lVar24 * 4,lVar23,&local_98);
      }
      else {
        FUN_00753ce4(lVar22,lVar23);
      }
      fVar25 = *(float *)(*(long *)(param_1 + 0x118) + lVar24 * 4);
    }
    FUN_01765478((double)fVar25,param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x1c;
    uStack_7f = (undefined5)s_accel_bias_std_003a529e._0_6_;
    cStack_7a = SUB61(s_accel_bias_std_003a529e._0_6_,5);
    cStack_79 = (char)s_accel_bias_std_003a529e._6_2_;
    cStack_78 = SUB21(s_accel_bias_std_003a529e._6_2_,1);
    uStack_77 = (undefined2)s_accel_bias_std_003a529e._8_6_;
    cStack_75 = SUB61(s_accel_bias_std_003a529e._8_6_,2);
    cStack_74 = SUB61(s_accel_bias_std_003a529e._8_6_,3);
    cStack_73 = SUB61(s_accel_bias_std_003a529e._8_6_,4);
    cStack_72 = SUB61(s_accel_bias_std_003a529e._8_6_,5);
    cStack_71 = 0;
    if (*(int *)(param_1 + 0x114) < 1) {
      fVar25 = 0.0;
    }
    else {
      fVar25 = *(float *)(param_1 + 0x110) / (float)(*(int *)(param_1 + 0x114) + -1);
    }
                    /* try { // try from 00b687f0 to 00b687fb has its CatchHandler @ 00b69558 */
    FUN_01765478((double)SQRT(fVar25),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    cStack_72 = 0;
    local_80 = 0x1a;
    uStack_7f._0_1_ = s_gyro_bias_p50_003b9673[0];
    uStack_7f._1_1_ = s_gyro_bias_p50_003b9673[1];
    uStack_7f._2_1_ = s_gyro_bias_p50_003b9673[2];
    uStack_7f._3_1_ = s_gyro_bias_p50_003b9673[3];
    uStack_7f._4_1_ = s_gyro_bias_p50_003b9673[4];
    cStack_7a = (char)s_gyro_bias_p50_003b9673._5_3_;
    cStack_79 = SUB31(s_gyro_bias_p50_003b9673._5_3_,1);
    cStack_78 = SUB31(s_gyro_bias_p50_003b9673._5_3_,2);
    uStack_77 = (undefined2)s_gyro_bias_p50_003b9673._8_5_;
    cStack_75 = SUB51(s_gyro_bias_p50_003b9673._8_5_,2);
    cStack_74 = SUB51(s_gyro_bias_p50_003b9673._8_5_,3);
    cStack_73 = SUB51(s_gyro_bias_p50_003b9673._8_5_,4);
    lVar23 = *(long *)(param_1 + 0x6d0);
    lVar22 = *(long *)(param_1 + 0x6d8);
    if (lVar23 == lVar22) {
      fVar25 = NAN;
    }
    else {
                    /* try { // try from 00b68840 to 00b688a7 has its CatchHandler @ 00b695d4 */
      uVar21 = FUN_016ec6a0();
      lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.5);
      if ((uVar21 & 1) == 0) {
        FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
      }
      else {
        FUN_00753ce4(lVar23,lVar22);
      }
      fVar25 = *(float *)(*(long *)(param_1 + 0x6d0) + lVar24 * 4);
    }
    FUN_01765478((double)fVar25,param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    cStack_72 = 0;
    local_80 = 0x1a;
    uStack_7f._0_1_ = s_gyro_bias_p90_003b8830[0];
    uStack_7f._1_1_ = s_gyro_bias_p90_003b8830[1];
    uStack_7f._2_1_ = s_gyro_bias_p90_003b8830[2];
    uStack_7f._3_1_ = s_gyro_bias_p90_003b8830[3];
    uStack_7f._4_1_ = s_gyro_bias_p90_003b8830[4];
    cStack_7a = (char)s_gyro_bias_p90_003b8830._5_3_;
    cStack_79 = SUB31(s_gyro_bias_p90_003b8830._5_3_,1);
    cStack_78 = SUB31(s_gyro_bias_p90_003b8830._5_3_,2);
    uStack_77 = (undefined2)s_gyro_bias_p90_003b8830._8_5_;
    cStack_75 = SUB51(s_gyro_bias_p90_003b8830._8_5_,2);
    cStack_74 = SUB51(s_gyro_bias_p90_003b8830._8_5_,3);
    cStack_73 = SUB51(s_gyro_bias_p90_003b8830._8_5_,4);
    lVar23 = *(long *)(param_1 + 0x6d0);
    lVar22 = *(long *)(param_1 + 0x6d8);
    if (lVar23 == lVar22) {
      fVar25 = NAN;
    }
    else {
                    /* try { // try from 00b688ec to 00b6895b has its CatchHandler @ 00b695d0 */
      uVar21 = FUN_016ec6a0();
      lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.9);
      if ((uVar21 & 1) == 0) {
        FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
      }
      else {
        FUN_00753ce4(lVar23,lVar22);
      }
      fVar25 = *(float *)(*(long *)(param_1 + 0x6d0) + lVar24 * 4);
    }
    FUN_01765478((double)fVar25,param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x1a;
    uStack_7f._0_1_ = s_gyro_bias_std_003a5290[0];
    uStack_7f._1_1_ = s_gyro_bias_std_003a5290[1];
    uStack_7f._2_1_ = s_gyro_bias_std_003a5290[2];
    uStack_7f._3_1_ = s_gyro_bias_std_003a5290[3];
    uStack_7f._4_1_ = s_gyro_bias_std_003a5290[4];
    cStack_7a = (char)s_gyro_bias_std_003a5290._5_3_;
    cStack_79 = SUB31(s_gyro_bias_std_003a5290._5_3_,1);
    cStack_78 = SUB31(s_gyro_bias_std_003a5290._5_3_,2);
    uStack_77 = (undefined2)s_gyro_bias_std_003a5290._8_5_;
    cStack_75 = SUB51(s_gyro_bias_std_003a5290._8_5_,2);
    cStack_74 = SUB51(s_gyro_bias_std_003a5290._8_5_,3);
    cStack_73 = SUB51(s_gyro_bias_std_003a5290._8_5_,4);
    cStack_72 = 0;
    if (*(int *)(param_1 + 0x6cc) < 1) {
      fVar25 = 0.0;
    }
    else {
      fVar25 = *(float *)(param_1 + 0x6c8) / (float)(*(int *)(param_1 + 0x6cc) + -1);
    }
                    /* try { // try from 00b689b8 to 00b689c3 has its CatchHandler @ 00b69554 */
    FUN_01765478((double)SQRT(fVar25),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    uStack_69 = 0;
    local_80 = 0x2c;
    uStack_77 = (undefined2)s_cam_to_imu_seconds_p50_003b9622._8_6_;
    cStack_75 = SUB61(s_cam_to_imu_seconds_p50_003b9622._8_6_,2);
    cStack_74 = SUB61(s_cam_to_imu_seconds_p50_003b9622._8_6_,3);
    cStack_73 = SUB61(s_cam_to_imu_seconds_p50_003b9622._8_6_,4);
    cStack_72 = SUB61(s_cam_to_imu_seconds_p50_003b9622._8_6_,5);
    uStack_7f = (undefined5)s_cam_to_imu_seconds_p50_003b9622._0_8_;
    cStack_7a = SUB81(s_cam_to_imu_seconds_p50_003b9622._0_8_,5);
    cStack_79 = SUB81(s_cam_to_imu_seconds_p50_003b9622._0_8_,6);
    cStack_78 = SUB81(s_cam_to_imu_seconds_p50_003b9622._0_8_,7);
    cStack_71 = (char)s_cam_to_imu_seconds_p50_003b9622._14_2_;
    cStack_70 = SUB21(s_cam_to_imu_seconds_p50_003b9622._14_2_,1);
    cStack_6f = (char)s_cam_to_imu_seconds_p50_003b9622._16_6_;
    cStack_6e = SUB61(s_cam_to_imu_seconds_p50_003b9622._16_6_,1);
    cStack_6d = SUB61(s_cam_to_imu_seconds_p50_003b9622._16_6_,2);
    cStack_6c = SUB61(s_cam_to_imu_seconds_p50_003b9622._16_6_,3);
    uStack_6b = SUB62(s_cam_to_imu_seconds_p50_003b9622._16_6_,4);
    lVar23 = *(long *)(param_1 + 0xc88);
    lVar22 = *(long *)(param_1 + 0xc90);
    if (lVar23 == lVar22) {
      fVar25 = NAN;
    }
    else {
                    /* try { // try from 00b68a08 to 00b68a6f has its CatchHandler @ 00b695cc */
      uVar21 = FUN_016ec6a0();
      lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.5);
      if ((uVar21 & 1) == 0) {
        FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
      }
      else {
        FUN_00753ce4(lVar23,lVar22);
      }
      fVar25 = *(float *)(*(long *)(param_1 + 0xc88) + lVar24 * 4);
    }
    FUN_01765478((double)fVar25,param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    uStack_69 = 0;
    local_80 = 0x2c;
    uStack_77 = (undefined2)s_cam_to_imu_seconds_p90_003b87df._8_6_;
    cStack_75 = SUB61(s_cam_to_imu_seconds_p90_003b87df._8_6_,2);
    cStack_74 = SUB61(s_cam_to_imu_seconds_p90_003b87df._8_6_,3);
    cStack_73 = SUB61(s_cam_to_imu_seconds_p90_003b87df._8_6_,4);
    cStack_72 = SUB61(s_cam_to_imu_seconds_p90_003b87df._8_6_,5);
    uStack_7f = (undefined5)s_cam_to_imu_seconds_p90_003b87df._0_8_;
    cStack_7a = SUB81(s_cam_to_imu_seconds_p90_003b87df._0_8_,5);
    cStack_79 = SUB81(s_cam_to_imu_seconds_p90_003b87df._0_8_,6);
    cStack_78 = SUB81(s_cam_to_imu_seconds_p90_003b87df._0_8_,7);
    cStack_71 = (char)s_cam_to_imu_seconds_p90_003b87df._14_2_;
    cStack_70 = SUB21(s_cam_to_imu_seconds_p90_003b87df._14_2_,1);
    cStack_6f = (char)s_cam_to_imu_seconds_p90_003b87df._16_6_;
    cStack_6e = SUB61(s_cam_to_imu_seconds_p90_003b87df._16_6_,1);
    cStack_6d = SUB61(s_cam_to_imu_seconds_p90_003b87df._16_6_,2);
    cStack_6c = SUB61(s_cam_to_imu_seconds_p90_003b87df._16_6_,3);
    uStack_6b = SUB62(s_cam_to_imu_seconds_p90_003b87df._16_6_,4);
    lVar23 = *(long *)(param_1 + 0xc88);
    lVar22 = *(long *)(param_1 + 0xc90);
    if (lVar23 == lVar22) {
      fVar25 = NAN;
    }
    else {
                    /* try { // try from 00b68ab4 to 00b68b23 has its CatchHandler @ 00b695c8 */
      uVar21 = FUN_016ec6a0();
      lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.9);
      if ((uVar21 & 1) == 0) {
        FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
      }
      else {
        FUN_00753ce4(lVar23,lVar22);
      }
      fVar25 = *(float *)(*(long *)(param_1 + 0xc88) + lVar24 * 4);
    }
    FUN_01765478((double)fVar25,param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x2c;
    uStack_77 = (undefined2)s_cam_to_imu_seconds_std_003a5279._8_6_;
    cStack_75 = SUB61(s_cam_to_imu_seconds_std_003a5279._8_6_,2);
    cStack_74 = SUB61(s_cam_to_imu_seconds_std_003a5279._8_6_,3);
    cStack_73 = SUB61(s_cam_to_imu_seconds_std_003a5279._8_6_,4);
    cStack_72 = SUB61(s_cam_to_imu_seconds_std_003a5279._8_6_,5);
    uStack_7f = (undefined5)s_cam_to_imu_seconds_std_003a5279._0_8_;
    cStack_7a = SUB81(s_cam_to_imu_seconds_std_003a5279._0_8_,5);
    cStack_79 = SUB81(s_cam_to_imu_seconds_std_003a5279._0_8_,6);
    cStack_78 = SUB81(s_cam_to_imu_seconds_std_003a5279._0_8_,7);
    cStack_71 = (char)s_cam_to_imu_seconds_std_003a5279._14_2_;
    cStack_70 = SUB21(s_cam_to_imu_seconds_std_003a5279._14_2_,1);
    cStack_6f = (char)s_cam_to_imu_seconds_std_003a5279._16_6_;
    cStack_6e = SUB61(s_cam_to_imu_seconds_std_003a5279._16_6_,1);
    cStack_6d = SUB61(s_cam_to_imu_seconds_std_003a5279._16_6_,2);
    cStack_6c = SUB61(s_cam_to_imu_seconds_std_003a5279._16_6_,3);
    uStack_6b = SUB62(s_cam_to_imu_seconds_std_003a5279._16_6_,4);
    uStack_69 = 0;
    if (*(int *)(param_1 + 0xc84) < 1) {
      fVar25 = 0.0;
    }
    else {
      fVar25 = *(float *)(param_1 + 0xc80) / (float)(*(int *)(param_1 + 0xc84) + -1);
    }
                    /* try { // try from 00b68b80 to 00b68b8b has its CatchHandler @ 00b69550 */
    FUN_01765478((double)SQRT(fVar25),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x20;
    cStack_6f = 0;
    uStack_77 = (undefined2)s_accel_scale_norm_003923a5._8_8_;
    cStack_75 = SUB81(s_accel_scale_norm_003923a5._8_8_,2);
    cStack_74 = SUB81(s_accel_scale_norm_003923a5._8_8_,3);
    cStack_73 = SUB81(s_accel_scale_norm_003923a5._8_8_,4);
    cStack_72 = SUB81(s_accel_scale_norm_003923a5._8_8_,5);
    cStack_71 = SUB81(s_accel_scale_norm_003923a5._8_8_,6);
    cStack_70 = SUB81(s_accel_scale_norm_003923a5._8_8_,7);
    uStack_7f = (undefined5)s_accel_scale_norm_003923a5._0_8_;
    cStack_7a = SUB81(s_accel_scale_norm_003923a5._0_8_,5);
    cStack_79 = SUB81(s_accel_scale_norm_003923a5._0_8_,6);
    cStack_78 = SUB81(s_accel_scale_norm_003923a5._0_8_,7);
                    /* try { // try from 00b68bbc to 00b68bc7 has its CatchHandler @ 00b6954c */
    FUN_01765478(*(undefined8 *)(param_1 + 0x2920),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x24;
    cStack_6f = 0x72;
    cStack_6e = 0x6d;
    uStack_77 = (undefined2)s_accel_nonorth_norm_0039228f._8_8_;
    cStack_75 = SUB81(s_accel_nonorth_norm_0039228f._8_8_,2);
    cStack_74 = SUB81(s_accel_nonorth_norm_0039228f._8_8_,3);
    cStack_73 = SUB81(s_accel_nonorth_norm_0039228f._8_8_,4);
    cStack_72 = SUB81(s_accel_nonorth_norm_0039228f._8_8_,5);
    cStack_71 = SUB81(s_accel_nonorth_norm_0039228f._8_8_,6);
    cStack_70 = SUB81(s_accel_nonorth_norm_0039228f._8_8_,7);
    uStack_7f = (undefined5)s_accel_nonorth_norm_0039228f._0_8_;
    cStack_7a = SUB81(s_accel_nonorth_norm_0039228f._0_8_,5);
    cStack_79 = SUB81(s_accel_nonorth_norm_0039228f._0_8_,6);
    cStack_78 = SUB81(s_accel_nonorth_norm_0039228f._0_8_,7);
    cStack_6d = 0;
                    /* try { // try from 00b68c00 to 00b68c0b has its CatchHandler @ 00b69548 */
    FUN_01765478(*(undefined8 *)(param_1 + 0x2928),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x1e;
    uStack_7f = (undefined5)s_gyro_scale_norm_00392395._0_7_;
    cStack_7a = SUB71(s_gyro_scale_norm_00392395._0_7_,5);
    cStack_79 = SUB71(s_gyro_scale_norm_00392395._0_7_,6);
    cStack_78 = s_gyro_scale_norm_00392395[7];
    uStack_77 = (undefined2)s_gyro_scale_norm_00392395._8_7_;
    cStack_75 = SUB71(s_gyro_scale_norm_00392395._8_7_,2);
    cStack_74 = SUB71(s_gyro_scale_norm_00392395._8_7_,3);
    cStack_73 = SUB71(s_gyro_scale_norm_00392395._8_7_,4);
    cStack_72 = SUB71(s_gyro_scale_norm_00392395._8_7_,5);
    cStack_71 = SUB71(s_gyro_scale_norm_00392395._8_7_,6);
    cStack_70 = 0;
                    /* try { // try from 00b68c44 to 00b68c4f has its CatchHandler @ 00b69544 */
    FUN_01765478(*(undefined8 *)(param_1 + 0x2930),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    local_80 = 0x22;
    uStack_77 = (undefined2)s_gyro_nonorth_norm_0039227d._8_8_;
    cStack_75 = SUB81(s_gyro_nonorth_norm_0039227d._8_8_,2);
    cStack_74 = SUB81(s_gyro_nonorth_norm_0039227d._8_8_,3);
    cStack_73 = SUB81(s_gyro_nonorth_norm_0039227d._8_8_,4);
    cStack_72 = SUB81(s_gyro_nonorth_norm_0039227d._8_8_,5);
    cStack_71 = SUB81(s_gyro_nonorth_norm_0039227d._8_8_,6);
    cStack_70 = SUB81(s_gyro_nonorth_norm_0039227d._8_8_,7);
    uStack_7f = (undefined5)s_gyro_nonorth_norm_0039227d._0_8_;
    cStack_7a = SUB81(s_gyro_nonorth_norm_0039227d._0_8_,5);
    cStack_79 = SUB81(s_gyro_nonorth_norm_0039227d._0_8_,6);
    cStack_78 = SUB81(s_gyro_nonorth_norm_0039227d._0_8_,7);
    cStack_6f = 0x6d;
    cStack_6e = 0;
                    /* try { // try from 00b68c84 to 00b68c8f has its CatchHandler @ 00b69540 */
    FUN_01765478(*(undefined8 *)(param_1 + 0x2938),param_3,&local_80);
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
    iVar1 = param_2[1];
    iVar2 = *(int *)(param_1 + 0x2944);
    FUN_00b695f8(param_3,"num_imu_samples_dropped_system",*(int *)(param_1 + 0x2940) - *param_2);
    FUN_00b695f8(param_3,"num_imu_samples_dropped_processing",iVar2 - iVar1);
    FUN_00b695f8(param_3,"max_imu_samples_dropped_consecutive",*(undefined4 *)(param_1 + 0x2948));
    if (0 < *(int *)(param_1 + 0x123c)) {
      pcVar20 = (char *)FUN_0068b3fc(0x20);
      uVar7 = _UNK_00413c88;
      uVar6 = _DAT_00413c80;
      uVar5 = s_extrapolated_jitter_p50_003b97d8._0_8_;
      uVar4 = CONCAT71(s_extrapolated_jitter_p50_003b97d8._16_7_,
                       s_extrapolated_jitter_p50_003b97d8[0xf]);
      uVar3 = CONCAT17(s_extrapolated_jitter_p50_003b97d8[0xf],
                       s_extrapolated_jitter_p50_003b97d8._8_7_);
      cStack_70 = (char)pcVar20;
      cStack_6f = (char)((ulong)pcVar20 >> 8);
      cStack_6e = (char)((ulong)pcVar20 >> 0x10);
      cStack_6d = (char)((ulong)pcVar20 >> 0x18);
      cStack_6c = (char)((ulong)pcVar20 >> 0x20);
      uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
      uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
      pcVar20[0x17] = '\0';
      cStack_78 = (char)uVar7;
      cVar13 = cStack_78;
      uStack_77 = (undefined2)((ulong)uVar7 >> 8);
      uVar14 = uStack_77;
      cStack_75 = (char)((ulong)uVar7 >> 0x18);
      cVar15 = cStack_75;
      cStack_74 = (char)((ulong)uVar7 >> 0x20);
      cVar16 = cStack_74;
      cStack_73 = (char)((ulong)uVar7 >> 0x28);
      cVar17 = cStack_73;
      cStack_72 = (char)((ulong)uVar7 >> 0x30);
      cVar18 = cStack_72;
      cStack_71 = (char)((ulong)uVar7 >> 0x38);
      cVar19 = cStack_71;
      local_80 = (byte)uVar6;
      bVar9 = local_80;
      uStack_7f = (undefined5)((ulong)uVar6 >> 8);
      uVar10 = uStack_7f;
      cStack_7a = (char)((ulong)uVar6 >> 0x30);
      cVar11 = cStack_7a;
      cStack_79 = (char)((ulong)uVar6 >> 0x38);
      cVar12 = cStack_79;
      *(undefined8 *)(pcVar20 + 0xf) = uVar4;
      *(undefined8 *)(pcVar20 + 8) = uVar3;
      *(undefined8 *)pcVar20 = uVar5;
      lVar23 = *(long *)(param_1 + 0x1240);
      lVar22 = *(long *)(param_1 + 0x1248);
      if (lVar23 == lVar22) {
        fVar25 = NAN;
      }
      else {
                    /* try { // try from 00b68d40 to 00b68da7 has its CatchHandler @ 00b695c4 */
        uVar21 = FUN_016ec6a0();
        lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.5);
        if ((uVar21 & 1) == 0) {
          FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
        }
        else {
          FUN_00753ce4(lVar23,lVar22);
        }
        fVar25 = *(float *)(*(long *)(param_1 + 0x1240) + lVar24 * 4);
      }
      FUN_01765478((double)fVar25,param_3,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT25(uStack_6b,
                                       CONCAT14(cStack_6c,
                                                CONCAT13(cStack_6d,
                                                         CONCAT12(cStack_6e,
                                                                  CONCAT11(cStack_6f,cStack_70))))))
            );
      }
      if (0 < *(int *)(param_1 + 0x123c)) {
        pcVar20 = (char *)FUN_0068b3fc(0x20);
        uVar5 = s_extrapolated_jitter_p90_003b8941._0_8_;
        uVar4 = CONCAT71(s_extrapolated_jitter_p90_003b8941._16_7_,
                         s_extrapolated_jitter_p90_003b8941[0xf]);
        uVar3 = CONCAT17(s_extrapolated_jitter_p90_003b8941[0xf],
                         s_extrapolated_jitter_p90_003b8941._8_7_);
        cStack_70 = (char)pcVar20;
        cStack_6f = (char)((ulong)pcVar20 >> 8);
        cStack_6e = (char)((ulong)pcVar20 >> 0x10);
        cStack_6d = (char)((ulong)pcVar20 >> 0x18);
        cStack_6c = (char)((ulong)pcVar20 >> 0x20);
        uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
        uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
        pcVar20[0x17] = '\0';
        *(undefined8 *)(pcVar20 + 0xf) = uVar4;
        *(undefined8 *)(pcVar20 + 8) = uVar3;
        *(undefined8 *)pcVar20 = uVar5;
        lVar23 = *(long *)(param_1 + 0x1240);
        lVar22 = *(long *)(param_1 + 0x1248);
        local_80 = bVar9;
        uStack_7f = uVar10;
        cStack_7a = cVar11;
        cStack_79 = cVar12;
        cStack_78 = cVar13;
        uStack_77 = uVar14;
        cStack_75 = cVar15;
        cStack_74 = cVar16;
        cStack_73 = cVar17;
        cStack_72 = cVar18;
        cStack_71 = cVar19;
        if (lVar23 == lVar22) {
          fVar25 = NAN;
        }
        else {
                    /* try { // try from 00b68e04 to 00b68e73 has its CatchHandler @ 00b69530 */
          uVar21 = FUN_016ec6a0();
          lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.9);
          if ((uVar21 & 1) == 0) {
            FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
          }
          else {
            FUN_00753ce4(lVar23,lVar22);
          }
          fVar25 = *(float *)(*(long *)(param_1 + 0x1240) + lVar24 * 4);
        }
        FUN_01765478((double)fVar25,param_3,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,
                                CONCAT25(uStack_6b,
                                         CONCAT14(cStack_6c,
                                                  CONCAT13(cStack_6d,
                                                           CONCAT12(cStack_6e,
                                                                    CONCAT11(cStack_6f,cStack_70))))
                                        )));
        }
        iVar1 = *(int *)(param_1 + 0x123c);
        if (0 < iVar1) {
          pcVar20 = (char *)FUN_0068b3fc(0x20);
          uVar4 = s_extrapolated_jitter_std_003a52d1._0_8_;
          uVar3 = CONCAT17(s_extrapolated_jitter_std_003a52d1[0xf],
                           s_extrapolated_jitter_std_003a52d1._8_7_);
          cStack_70 = (char)pcVar20;
          cStack_6f = (char)((ulong)pcVar20 >> 8);
          cStack_6e = (char)((ulong)pcVar20 >> 0x10);
          cStack_6d = (char)((ulong)pcVar20 >> 0x18);
          cStack_6c = (char)((ulong)pcVar20 >> 0x20);
          uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
          uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
          *(ulong *)(pcVar20 + 0xf) =
               CONCAT71(s_extrapolated_jitter_std_003a52d1._16_7_,
                        s_extrapolated_jitter_std_003a52d1[0xf]);
          *(undefined8 *)(pcVar20 + 8) = uVar3;
          *(undefined8 *)pcVar20 = uVar4;
          pcVar20[0x17] = '\0';
                    /* try { // try from 00b68ed4 to 00b68edf has its CatchHandler @ 00b69520 */
          local_80 = bVar9;
          uStack_7f = uVar10;
          cStack_7a = cVar11;
          cStack_79 = cVar12;
          cStack_78 = cVar13;
          uStack_77 = uVar14;
          cStack_75 = cVar15;
          cStack_74 = cVar16;
          cStack_73 = cVar17;
          cStack_72 = cVar18;
          cStack_71 = cVar19;
          FUN_01765478((double)SQRT(*(float *)(param_1 + 0x1238) / (float)(iVar1 + -1)),param_3,
                       &local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,
                                  CONCAT25(uStack_6b,
                                           CONCAT14(cStack_6c,
                                                    CONCAT13(cStack_6d,
                                                             CONCAT12(cStack_6e,
                                                                      CONCAT11(cStack_6f,cStack_70))
                                                            )))));
          }
        }
      }
    }
    if (0 < *(int *)(param_1 + 0x17f4)) {
      local_80 = 0x22;
      cStack_6f = 0x30;
      cStack_6e = 0;
      uStack_77 = (undefined2)s_fusion_jitter_p50_003b97b4._8_8_;
      cStack_75 = SUB81(s_fusion_jitter_p50_003b97b4._8_8_,2);
      cStack_74 = SUB81(s_fusion_jitter_p50_003b97b4._8_8_,3);
      cStack_73 = SUB81(s_fusion_jitter_p50_003b97b4._8_8_,4);
      cStack_72 = SUB81(s_fusion_jitter_p50_003b97b4._8_8_,5);
      cStack_71 = SUB81(s_fusion_jitter_p50_003b97b4._8_8_,6);
      cStack_70 = SUB81(s_fusion_jitter_p50_003b97b4._8_8_,7);
      uStack_7f = (undefined5)s_fusion_jitter_p50_003b97b4._0_8_;
      cStack_7a = SUB81(s_fusion_jitter_p50_003b97b4._0_8_,5);
      cStack_79 = SUB81(s_fusion_jitter_p50_003b97b4._0_8_,6);
      cStack_78 = SUB81(s_fusion_jitter_p50_003b97b4._0_8_,7);
      lVar23 = *(long *)(param_1 + 0x17f8);
      lVar22 = *(long *)(param_1 + 0x1800);
      if (lVar23 == lVar22) {
        fVar25 = NAN;
      }
      else {
                    /* try { // try from 00b68f2c to 00b68f93 has its CatchHandler @ 00b695c0 */
        uVar21 = FUN_016ec6a0();
        lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.5);
        if ((uVar21 & 1) == 0) {
          FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
        }
        else {
          FUN_00753ce4(lVar23,lVar22);
        }
        fVar25 = *(float *)(*(long *)(param_1 + 0x17f8) + lVar24 * 4);
      }
      FUN_01765478((double)fVar25,param_3,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT25(uStack_6b,
                                       CONCAT14(cStack_6c,
                                                CONCAT13(cStack_6d,
                                                         CONCAT12(cStack_6e,
                                                                  CONCAT11(cStack_6f,cStack_70))))))
            );
      }
      if (0 < *(int *)(param_1 + 0x17f4)) {
        local_80 = 0x22;
        cStack_6f = 0x30;
        cStack_6e = 0;
        uStack_77 = (undefined2)s_fusion_jitter_p90_003b891d._8_8_;
        cStack_75 = SUB81(s_fusion_jitter_p90_003b891d._8_8_,2);
        cStack_74 = SUB81(s_fusion_jitter_p90_003b891d._8_8_,3);
        cStack_73 = SUB81(s_fusion_jitter_p90_003b891d._8_8_,4);
        cStack_72 = SUB81(s_fusion_jitter_p90_003b891d._8_8_,5);
        cStack_71 = SUB81(s_fusion_jitter_p90_003b891d._8_8_,6);
        cStack_70 = SUB81(s_fusion_jitter_p90_003b891d._8_8_,7);
        uStack_7f = (undefined5)s_fusion_jitter_p90_003b891d._0_8_;
        cStack_7a = SUB81(s_fusion_jitter_p90_003b891d._0_8_,5);
        cStack_79 = SUB81(s_fusion_jitter_p90_003b891d._0_8_,6);
        cStack_78 = SUB81(s_fusion_jitter_p90_003b891d._0_8_,7);
        lVar23 = *(long *)(param_1 + 0x17f8);
        lVar22 = *(long *)(param_1 + 0x1800);
        if (lVar23 == lVar22) {
          fVar25 = NAN;
        }
        else {
                    /* try { // try from 00b68fe0 to 00b6904f has its CatchHandler @ 00b6952c */
          uVar21 = FUN_016ec6a0();
          lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.9);
          if ((uVar21 & 1) == 0) {
            FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
          }
          else {
            FUN_00753ce4(lVar23,lVar22);
          }
          fVar25 = *(float *)(*(long *)(param_1 + 0x17f8) + lVar24 * 4);
        }
        FUN_01765478((double)fVar25,param_3,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,
                                CONCAT25(uStack_6b,
                                         CONCAT14(cStack_6c,
                                                  CONCAT13(cStack_6d,
                                                           CONCAT12(cStack_6e,
                                                                    CONCAT11(cStack_6f,cStack_70))))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0x17f4)) {
          local_80 = 0x22;
          cStack_6f = 100;
          cStack_6e = 0;
          uStack_77 = (undefined2)s_fusion_jitter_std_003a52ad._8_8_;
          cStack_75 = SUB81(s_fusion_jitter_std_003a52ad._8_8_,2);
          cStack_74 = SUB81(s_fusion_jitter_std_003a52ad._8_8_,3);
          cStack_73 = SUB81(s_fusion_jitter_std_003a52ad._8_8_,4);
          cStack_72 = SUB81(s_fusion_jitter_std_003a52ad._8_8_,5);
          cStack_71 = SUB81(s_fusion_jitter_std_003a52ad._8_8_,6);
          cStack_70 = SUB81(s_fusion_jitter_std_003a52ad._8_8_,7);
          uStack_7f = (undefined5)s_fusion_jitter_std_003a52ad._0_8_;
          cStack_7a = SUB81(s_fusion_jitter_std_003a52ad._0_8_,5);
          cStack_79 = SUB81(s_fusion_jitter_std_003a52ad._0_8_,6);
          cStack_78 = SUB81(s_fusion_jitter_std_003a52ad._0_8_,7);
                    /* try { // try from 00b690a0 to 00b690ab has its CatchHandler @ 00b6951c */
          FUN_01765478((double)SQRT(*(float *)(param_1 + 0x17f0) /
                                    (float)(*(int *)(param_1 + 0x17f4) + -1)),param_3,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,
                                  CONCAT25(uStack_6b,
                                           CONCAT14(cStack_6c,
                                                    CONCAT13(cStack_6d,
                                                             CONCAT12(cStack_6e,
                                                                      CONCAT11(cStack_6f,cStack_70))
                                                            )))));
          }
        }
      }
    }
    if (0 < *(int *)(param_1 + 0x1dac)) {
      local_80 = 0x22;
      cStack_6f = 0x30;
      cStack_6e = 0;
      uStack_77 = (undefined2)s_vision_jitter_p50_003b97c6._8_8_;
      cStack_75 = SUB81(s_vision_jitter_p50_003b97c6._8_8_,2);
      cStack_74 = SUB81(s_vision_jitter_p50_003b97c6._8_8_,3);
      cStack_73 = SUB81(s_vision_jitter_p50_003b97c6._8_8_,4);
      cStack_72 = SUB81(s_vision_jitter_p50_003b97c6._8_8_,5);
      cStack_71 = SUB81(s_vision_jitter_p50_003b97c6._8_8_,6);
      cStack_70 = SUB81(s_vision_jitter_p50_003b97c6._8_8_,7);
      uStack_7f = (undefined5)s_vision_jitter_p50_003b97c6._0_8_;
      cStack_7a = SUB81(s_vision_jitter_p50_003b97c6._0_8_,5);
      cStack_79 = SUB81(s_vision_jitter_p50_003b97c6._0_8_,6);
      cStack_78 = SUB81(s_vision_jitter_p50_003b97c6._0_8_,7);
      lVar23 = *(long *)(param_1 + 0x1db0);
      lVar22 = *(long *)(param_1 + 0x1db8);
      if (lVar23 == lVar22) {
        fVar25 = NAN;
      }
      else {
                    /* try { // try from 00b690f8 to 00b6915f has its CatchHandler @ 00b695bc */
        uVar21 = FUN_016ec6a0();
        lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.5);
        if ((uVar21 & 1) == 0) {
          FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
        }
        else {
          FUN_00753ce4(lVar23,lVar22);
        }
        fVar25 = *(float *)(*(long *)(param_1 + 0x1db0) + lVar24 * 4);
      }
      FUN_01765478((double)fVar25,param_3,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT25(uStack_6b,
                                       CONCAT14(cStack_6c,
                                                CONCAT13(cStack_6d,
                                                         CONCAT12(cStack_6e,
                                                                  CONCAT11(cStack_6f,cStack_70))))))
            );
      }
      if (0 < *(int *)(param_1 + 0x1dac)) {
        local_80 = 0x22;
        cStack_6f = 0x30;
        cStack_6e = 0;
        uStack_77 = (undefined2)s_vision_jitter_p90_003b892f._8_8_;
        cStack_75 = SUB81(s_vision_jitter_p90_003b892f._8_8_,2);
        cStack_74 = SUB81(s_vision_jitter_p90_003b892f._8_8_,3);
        cStack_73 = SUB81(s_vision_jitter_p90_003b892f._8_8_,4);
        cStack_72 = SUB81(s_vision_jitter_p90_003b892f._8_8_,5);
        cStack_71 = SUB81(s_vision_jitter_p90_003b892f._8_8_,6);
        cStack_70 = SUB81(s_vision_jitter_p90_003b892f._8_8_,7);
        uStack_7f = (undefined5)s_vision_jitter_p90_003b892f._0_8_;
        cStack_7a = SUB81(s_vision_jitter_p90_003b892f._0_8_,5);
        cStack_79 = SUB81(s_vision_jitter_p90_003b892f._0_8_,6);
        cStack_78 = SUB81(s_vision_jitter_p90_003b892f._0_8_,7);
        lVar23 = *(long *)(param_1 + 0x1db0);
        lVar22 = *(long *)(param_1 + 0x1db8);
        if (lVar23 == lVar22) {
          fVar25 = NAN;
        }
        else {
                    /* try { // try from 00b691ac to 00b6921b has its CatchHandler @ 00b69528 */
          uVar21 = FUN_016ec6a0();
          lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.9);
          if ((uVar21 & 1) == 0) {
            FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
          }
          else {
            FUN_00753ce4(lVar23,lVar22);
          }
          fVar25 = *(float *)(*(long *)(param_1 + 0x1db0) + lVar24 * 4);
        }
        FUN_01765478((double)fVar25,param_3,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,
                                CONCAT25(uStack_6b,
                                         CONCAT14(cStack_6c,
                                                  CONCAT13(cStack_6d,
                                                           CONCAT12(cStack_6e,
                                                                    CONCAT11(cStack_6f,cStack_70))))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0x1dac)) {
          local_80 = 0x22;
          cStack_6f = 100;
          cStack_6e = 0;
          uStack_77 = (undefined2)s_vision_jitter_std_003a52bf._8_8_;
          cStack_75 = SUB81(s_vision_jitter_std_003a52bf._8_8_,2);
          cStack_74 = SUB81(s_vision_jitter_std_003a52bf._8_8_,3);
          cStack_73 = SUB81(s_vision_jitter_std_003a52bf._8_8_,4);
          cStack_72 = SUB81(s_vision_jitter_std_003a52bf._8_8_,5);
          cStack_71 = SUB81(s_vision_jitter_std_003a52bf._8_8_,6);
          cStack_70 = SUB81(s_vision_jitter_std_003a52bf._8_8_,7);
          uStack_7f = (undefined5)s_vision_jitter_std_003a52bf._0_8_;
          cStack_7a = SUB81(s_vision_jitter_std_003a52bf._0_8_,5);
          cStack_79 = SUB81(s_vision_jitter_std_003a52bf._0_8_,6);
          cStack_78 = SUB81(s_vision_jitter_std_003a52bf._0_8_,7);
                    /* try { // try from 00b6926c to 00b69277 has its CatchHandler @ 00b69518 */
          FUN_01765478((double)SQRT(*(float *)(param_1 + 0x1da8) /
                                    (float)(*(int *)(param_1 + 0x1dac) + -1)),param_3,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,
                                  CONCAT25(uStack_6b,
                                           CONCAT14(cStack_6c,
                                                    CONCAT13(cStack_6d,
                                                             CONCAT12(cStack_6e,
                                                                      CONCAT11(cStack_6f,cStack_70))
                                                            )))));
          }
        }
      }
    }
    if (0 < *(int *)(param_1 + 0x2364)) {
      pcVar20 = (char *)FUN_0068b3fc(0x20);
      uVar8 = _UNK_00411918;
      uVar7 = _DAT_00411910;
      uVar6 = s_blob_size_checking_duration_p50_003b98a7._23_8_;
      uVar5 = s_blob_size_checking_duration_p50_003b98a7._0_8_;
      uVar4 = CONCAT71(s_blob_size_checking_duration_p50_003b98a7._16_7_,
                       s_blob_size_checking_duration_p50_003b98a7[0xf]);
      uVar3 = CONCAT17(s_blob_size_checking_duration_p50_003b98a7[0xf],
                       s_blob_size_checking_duration_p50_003b98a7._8_7_);
      cStack_70 = (char)pcVar20;
      cStack_6f = (char)((ulong)pcVar20 >> 8);
      cStack_6e = (char)((ulong)pcVar20 >> 0x10);
      cStack_6d = (char)((ulong)pcVar20 >> 0x18);
      cStack_6c = (char)((ulong)pcVar20 >> 0x20);
      uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
      uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
      pcVar20[0x1f] = '\0';
      cStack_78 = (char)uVar8;
      cVar13 = cStack_78;
      uStack_77 = (undefined2)((ulong)uVar8 >> 8);
      uVar14 = uStack_77;
      cStack_75 = (char)((ulong)uVar8 >> 0x18);
      cVar15 = cStack_75;
      cStack_74 = (char)((ulong)uVar8 >> 0x20);
      cVar16 = cStack_74;
      cStack_73 = (char)((ulong)uVar8 >> 0x28);
      cVar17 = cStack_73;
      cStack_72 = (char)((ulong)uVar8 >> 0x30);
      cVar18 = cStack_72;
      cStack_71 = (char)((ulong)uVar8 >> 0x38);
      cVar19 = cStack_71;
      local_80 = (byte)uVar7;
      bVar9 = local_80;
      uStack_7f = (undefined5)((ulong)uVar7 >> 8);
      uVar10 = uStack_7f;
      cStack_7a = (char)((ulong)uVar7 >> 0x30);
      cVar11 = cStack_7a;
      cStack_79 = (char)((ulong)uVar7 >> 0x38);
      cVar12 = cStack_79;
      *(undefined8 *)(pcVar20 + 0x17) = uVar6;
      *(undefined8 *)(pcVar20 + 0xf) = uVar4;
      *(undefined8 *)(pcVar20 + 8) = uVar3;
      *(undefined8 *)pcVar20 = uVar5;
      lVar23 = *(long *)(param_1 + 0x2368);
      lVar22 = *(long *)(param_1 + 0x2370);
      if (lVar23 == lVar22) {
        fVar25 = NAN;
      }
      else {
                    /* try { // try from 00b692dc to 00b69343 has its CatchHandler @ 00b695b8 */
        uVar21 = FUN_016ec6a0();
        lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.5);
        if ((uVar21 & 1) == 0) {
          FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
        }
        else {
          FUN_00753ce4(lVar23,lVar22);
        }
        fVar25 = *(float *)(*(long *)(param_1 + 0x2368) + lVar24 * 4);
      }
      FUN_01765478((double)fVar25,param_3,&local_80);
      if ((local_80 & 1) != 0) {
        free((void *)CONCAT17(uStack_69,
                              CONCAT25(uStack_6b,
                                       CONCAT14(cStack_6c,
                                                CONCAT13(cStack_6d,
                                                         CONCAT12(cStack_6e,
                                                                  CONCAT11(cStack_6f,cStack_70))))))
            );
      }
      if (0 < *(int *)(param_1 + 0x2364)) {
        pcVar20 = (char *)FUN_0068b3fc(0x20);
        uVar6 = s_blob_size_checking_duration_p90_003b89f8._23_8_;
        uVar5 = s_blob_size_checking_duration_p90_003b89f8._0_8_;
        uVar4 = CONCAT71(s_blob_size_checking_duration_p90_003b89f8._16_7_,
                         s_blob_size_checking_duration_p90_003b89f8[0xf]);
        uVar3 = CONCAT17(s_blob_size_checking_duration_p90_003b89f8[0xf],
                         s_blob_size_checking_duration_p90_003b89f8._8_7_);
        cStack_70 = (char)pcVar20;
        cStack_6f = (char)((ulong)pcVar20 >> 8);
        cStack_6e = (char)((ulong)pcVar20 >> 0x10);
        cStack_6d = (char)((ulong)pcVar20 >> 0x18);
        cStack_6c = (char)((ulong)pcVar20 >> 0x20);
        uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
        uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
        pcVar20[0x1f] = '\0';
        *(undefined8 *)(pcVar20 + 0x17) = uVar6;
        *(undefined8 *)(pcVar20 + 0xf) = uVar4;
        *(undefined8 *)(pcVar20 + 8) = uVar3;
        *(undefined8 *)pcVar20 = uVar5;
        lVar23 = *(long *)(param_1 + 0x2368);
        lVar22 = *(long *)(param_1 + 0x2370);
        local_80 = bVar9;
        uStack_7f = uVar10;
        cStack_7a = cVar11;
        cStack_79 = cVar12;
        cStack_78 = cVar13;
        uStack_77 = uVar14;
        cStack_75 = cVar15;
        cStack_74 = cVar16;
        cStack_73 = cVar17;
        cStack_72 = cVar18;
        cStack_71 = cVar19;
        if (lVar23 == lVar22) {
          dVar26 = NAN;
        }
        else {
                    /* try { // try from 00b693a0 to 00b6940f has its CatchHandler @ 00b69524 */
          uVar21 = FUN_016ec6a0();
          lVar24 = (long)((float)(ulong)(lVar22 - lVar23 >> 2) * 0.9);
          if ((uVar21 & 1) == 0) {
            FUN_00755054(lVar23,lVar23 + lVar24 * 4,lVar22,&local_98);
          }
          else {
            FUN_00753ce4(lVar23,lVar22);
          }
          dVar26 = (double)*(float *)(*(long *)(param_1 + 0x2368) + lVar24 * 4);
        }
        FUN_01765478(dVar26,param_3,&local_80);
        if ((local_80 & 1) != 0) {
          free((void *)CONCAT17(uStack_69,
                                CONCAT25(uStack_6b,
                                         CONCAT14(cStack_6c,
                                                  CONCAT13(cStack_6d,
                                                           CONCAT12(cStack_6e,
                                                                    CONCAT11(cStack_6f,cStack_70))))
                                        )));
        }
        if (0 < *(int *)(param_1 + 0x2364)) {
          pcVar20 = (char *)FUN_0068b3fc(0x20);
          uVar5 = s_blob_size_checking_duration_avg_00399c7a._0_8_;
          uVar4 = CONCAT71(s_blob_size_checking_duration_avg_00399c7a._16_7_,
                           s_blob_size_checking_duration_avg_00399c7a[0xf]);
          uVar3 = CONCAT17(s_blob_size_checking_duration_avg_00399c7a[0xf],
                           s_blob_size_checking_duration_avg_00399c7a._8_7_);
          cStack_70 = (char)pcVar20;
          cStack_6f = (char)((ulong)pcVar20 >> 8);
          cStack_6e = (char)((ulong)pcVar20 >> 0x10);
          cStack_6d = (char)((ulong)pcVar20 >> 0x18);
          cStack_6c = (char)((ulong)pcVar20 >> 0x20);
          uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
          uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
          *(undefined8 *)(pcVar20 + 0x17) = s_blob_size_checking_duration_avg_00399c7a._23_8_;
          *(undefined8 *)(pcVar20 + 0xf) = uVar4;
          *(undefined8 *)(pcVar20 + 8) = uVar3;
          *(undefined8 *)pcVar20 = uVar5;
          pcVar20[0x1f] = '\0';
                    /* try { // try from 00b69464 to 00b6946f has its CatchHandler @ 00b69514 */
          local_80 = bVar9;
          uStack_7f = uVar10;
          cStack_7a = cVar11;
          cStack_79 = cVar12;
          cStack_78 = cVar13;
          uStack_77 = uVar14;
          cStack_75 = cVar15;
          cStack_74 = cVar16;
          cStack_73 = cVar17;
          cStack_72 = cVar18;
          cStack_71 = cVar19;
          FUN_01765478((double)*(float *)(param_1 + 0x235c),param_3,&local_80);
          if ((local_80 & 1) != 0) {
            free((void *)CONCAT17(uStack_69,
                                  CONCAT25(uStack_6b,
                                           CONCAT14(cStack_6c,
                                                    CONCAT13(cStack_6d,
                                                             CONCAT12(cStack_6e,
                                                                      CONCAT11(cStack_6f,cStack_70))
                                                            )))));
          }
        }
      }
    }
    pcVar20 = (char *)FUN_0068b3fc(0x30);
    uVar8 = _UNK_00413ca8;
    uVar7 = _DAT_00413ca0;
    uVar6 = s_controller_tracking_state_change_0037d177._24_8_;
    uVar5 = s_controller_tracking_state_change_0037d177._16_8_;
    uVar4 = s_controller_tracking_state_change_0037d177._8_8_;
    uVar3 = s_controller_tracking_state_change_0037d177._0_8_;
    cStack_70 = (char)pcVar20;
    cStack_6f = (char)((ulong)pcVar20 >> 8);
    cStack_6e = (char)((ulong)pcVar20 >> 0x10);
    cStack_6d = (char)((ulong)pcVar20 >> 0x18);
    cStack_6c = (char)((ulong)pcVar20 >> 0x20);
    uStack_6b = (undefined2)((ulong)pcVar20 >> 0x28);
    uStack_69 = (undefined1)((ulong)pcVar20 >> 0x38);
    pcVar20[0x21] = '\0';
    pcVar20[0x20] = 's';
    *(undefined8 *)(pcVar20 + 8) = uVar4;
    *(undefined8 *)pcVar20 = uVar3;
    *(undefined8 *)(pcVar20 + 0x18) = uVar6;
    *(undefined8 *)(pcVar20 + 0x10) = uVar5;
    cStack_78 = (char)uVar8;
    uStack_77 = (undefined2)((ulong)uVar8 >> 8);
    cStack_75 = (char)((ulong)uVar8 >> 0x18);
    cStack_74 = (char)((ulong)uVar8 >> 0x20);
    cStack_73 = (char)((ulong)uVar8 >> 0x28);
    cStack_72 = (char)((ulong)uVar8 >> 0x30);
    cStack_71 = (char)((ulong)uVar8 >> 0x38);
    local_80 = (byte)uVar7;
    uStack_7f = (undefined5)((ulong)uVar7 >> 8);
    cStack_7a = (char)((ulong)uVar7 >> 0x30);
    cStack_79 = (char)((ulong)uVar7 >> 0x38);
                    /* try { // try from 00b694bc to 00b694c3 has its CatchHandler @ 00b69538 */
    FUN_00b663a0(&local_98,param_1 + 0x2908);
                    /* try { // try from 00b694c4 to 00b694d3 has its CatchHandler @ 00b69534 */
    FUN_01765448(param_3,&local_80,&local_98);
    if ((local_98 & 1) != 0) {
      free(local_88);
    }
    if ((local_80 & 1) != 0) {
      free((void *)CONCAT17(uStack_69,
                            CONCAT25(uStack_6b,
                                     CONCAT14(cStack_6c,
                                              CONCAT13(cStack_6d,
                                                       CONCAT12(cStack_6e,
                                                                CONCAT11(cStack_6f,cStack_70)))))));
    }
  }
  return;
}


// ==== 00b695f8  FUN_00b695f8  size=328

void FUN_00b695f8(undefined8 param_1,char *param_2,int param_3)

{
  size_t sVar1;
  void *pvVar2;
  ulong uVar3;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (param_3 < 0) {
    sVar1 = strlen(param_2);
    if (0xffffffffffffffef < sVar1) goto LAB_00b69738;
    if (sVar1 < 0x17) {
      pvVar2 = (void *)((ulong)&local_58 | 1);
      local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar1 << 1));
      if (sVar1 != 0) goto LAB_00b696ec;
    }
    else {
      uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pvVar2 = (void *)FUN_0068b3fc(uVar3);
      local_58 = uVar3 | 1;
      local_50 = sVar1;
      local_48 = pvVar2;
LAB_00b696ec:
      memcpy(pvVar2,param_2,sVar1);
    }
    *(undefined1 *)((long)pvVar2 + sVar1) = 0;
                    /* try { // try from 00b69700 to 00b6970f has its CatchHandler @ 00b69740 */
    FUN_01765458(param_1,&local_58,0);
    goto LAB_00b69710;
  }
  sVar1 = strlen(param_2);
  if (0xffffffffffffffef < sVar1) {
LAB_00b69738:
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_00b696a4;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
    pvVar2 = (void *)FUN_0068b3fc(uVar3);
    local_58 = uVar3 | 1;
    local_50 = sVar1;
    local_48 = pvVar2;
LAB_00b696a4:
    memcpy(pvVar2,param_2,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
                    /* try { // try from 00b696b8 to 00b696c7 has its CatchHandler @ 00b69744 */
  FUN_01765458(param_1,&local_58,param_3);
LAB_00b69710:
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00b6981c  FUN_00b6981c  size=2164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b6981c(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte bVar6;
  undefined7 uVar7;
  char cVar8;
  undefined7 uVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  double dVar16;
  byte local_50;
  undefined7 uStack_4f;
  char cStack_48;
  undefined7 uStack_47;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined1 auStack_38 [8];
  
  if (0.0 < *(double *)(param_1 + 0x18)) {
    local_50 = 0x28;
    uStack_3c = 0x67;
    uStack_47 = (undefined7)s_accel_saturation_avg_00399c37._8_8_;
    uStack_40._0_1_ = SUB81(s_accel_saturation_avg_00399c37._8_8_,7);
    uStack_40 = CONCAT31(0x76615f,(char)uStack_40);
    uStack_4f = (undefined7)s_accel_saturation_avg_00399c37._0_8_;
    cStack_48 = SUB81(s_accel_saturation_avg_00399c37._0_8_,7);
    uStack_3b = 0;
                    /* try { // try from 00b6986c to 00b69877 has its CatchHandler @ 00b6a0a8 */
    FUN_01765478(*(undefined8 *)(param_1 + 8),param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    local_50 = 0x26;
    uStack_47 = (undefined7)s_gyro_saturation_avg_00399c23._8_8_;
    uStack_40._0_1_ = SUB81(s_gyro_saturation_avg_00399c23._8_8_,7);
    uStack_40 = CONCAT31(0x677661,(char)uStack_40);
    uStack_4f = (undefined7)s_gyro_saturation_avg_00399c23._0_8_;
    cStack_48 = SUB81(s_gyro_saturation_avg_00399c23._0_8_,7);
    uStack_3c = 0;
                    /* try { // try from 00b698b4 to 00b698bf has its CatchHandler @ 00b6a0a4 */
    FUN_01765478(*(undefined8 *)(param_1 + 0x28),param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar5 = _UNK_00413c88;
    uVar4 = _DAT_00413c80;
    uVar3 = s_imu_update_duration_p50_003b98f1._0_8_;
    uVar2 = CONCAT71(s_imu_update_duration_p50_003b98f1._16_7_,
                     s_imu_update_duration_p50_003b98f1[0xf]);
    uVar1 = CONCAT17(s_imu_update_duration_p50_003b98f1[0xf],
                     s_imu_update_duration_p50_003b98f1._8_7_);
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    pcVar10[0x17] = '\0';
    cStack_48 = (char)uVar5;
    cVar8 = cStack_48;
    uStack_47 = (undefined7)((ulong)uVar5 >> 8);
    uVar9 = uStack_47;
    local_50 = (byte)uVar4;
    bVar6 = local_50;
    uStack_4f = (undefined7)((ulong)uVar4 >> 8);
    uVar7 = uStack_4f;
    *(undefined8 *)(pcVar10 + 0xf) = uVar2;
    *(undefined8 *)(pcVar10 + 8) = uVar1;
    *(undefined8 *)pcVar10 = uVar3;
    lVar12 = *(long *)(param_1 + 0x58);
    lVar13 = *(long *)(param_1 + 0x60);
    if (lVar12 == lVar13) {
      fVar15 = NAN;
    }
    else {
                    /* try { // try from 00b69910 to 00b69977 has its CatchHandler @ 00b6a0c8 */
      uVar11 = FUN_016ec6a0();
      lVar14 = (long)((float)(ulong)(lVar13 - lVar12 >> 2) * 0.5);
      if ((uVar11 & 1) == 0) {
        FUN_00755054(lVar12,lVar12 + lVar14 * 4,lVar13,auStack_38);
      }
      else {
        FUN_00753ce4(lVar12,lVar13);
      }
      fVar15 = *(float *)(*(long *)(param_1 + 0x58) + lVar14 * 4);
    }
    FUN_01765478((double)fVar15,param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_imu_update_duration_p90_003b8a42._0_8_;
    uVar2 = CONCAT71(s_imu_update_duration_p90_003b8a42._16_7_,
                     s_imu_update_duration_p90_003b8a42[0xf]);
    uVar1 = CONCAT17(s_imu_update_duration_p90_003b8a42[0xf],
                     s_imu_update_duration_p90_003b8a42._8_7_);
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    pcVar10[0x17] = '\0';
    *(undefined8 *)(pcVar10 + 0xf) = uVar2;
    *(undefined8 *)(pcVar10 + 8) = uVar1;
    *(undefined8 *)pcVar10 = uVar3;
    lVar12 = *(long *)(param_1 + 0x58);
    lVar13 = *(long *)(param_1 + 0x60);
    local_50 = bVar6;
    uStack_4f = uVar7;
    cStack_48 = cVar8;
    uStack_47 = uVar9;
    if (lVar12 == lVar13) {
      fVar15 = NAN;
    }
    else {
                    /* try { // try from 00b699c4 to 00b69a33 has its CatchHandler @ 00b6a0c4 */
      uVar11 = FUN_016ec6a0();
      lVar14 = (long)((float)(ulong)(lVar13 - lVar12 >> 2) * 0.9);
      if ((uVar11 & 1) == 0) {
        FUN_00755054(lVar12,lVar12 + lVar14 * 4,lVar13,auStack_38);
      }
      else {
        FUN_00753ce4(lVar12,lVar13);
      }
      fVar15 = *(float *)(*(long *)(param_1 + 0x58) + lVar14 * 4);
    }
    FUN_01765478((double)fVar15,param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar2 = s_imu_update_duration_std_003a5358._0_8_;
    uVar1 = CONCAT17(s_imu_update_duration_std_003a5358[0xf],
                     s_imu_update_duration_std_003a5358._8_7_);
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    *(ulong *)(pcVar10 + 0xf) =
         CONCAT71(s_imu_update_duration_std_003a5358._16_7_,s_imu_update_duration_std_003a5358[0xf])
    ;
    *(undefined8 *)(pcVar10 + 8) = uVar1;
    *(undefined8 *)pcVar10 = uVar2;
    pcVar10[0x17] = '\0';
    if (*(int *)(param_1 + 0x54) < 1) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = *(float *)(param_1 + 0x50) / (float)(*(int *)(param_1 + 0x54) + -1);
    }
                    /* try { // try from 00b69a9c to 00b69aa7 has its CatchHandler @ 00b6a0a0 */
    local_50 = bVar6;
    uStack_4f = uVar7;
    cStack_48 = cVar8;
    uStack_47 = uVar9;
    FUN_01765478((double)SQRT(fVar15),param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar2 = s_imu_linear_velocity_min_00391542._0_8_;
    uVar1 = CONCAT17(s_imu_linear_velocity_min_00391542[0xf],
                     s_imu_linear_velocity_min_00391542._8_7_);
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    *(ulong *)(pcVar10 + 0xf) =
         CONCAT71(s_imu_linear_velocity_min_00391542._16_7_,s_imu_linear_velocity_min_00391542[0xf])
    ;
    *(undefined8 *)(pcVar10 + 8) = uVar1;
    *(undefined8 *)pcVar10 = uVar2;
    pcVar10[0x17] = '\0';
                    /* try { // try from 00b69af0 to 00b69afb has its CatchHandler @ 00b6a09c */
    local_50 = bVar6;
    uStack_4f = uVar7;
    cStack_48 = cVar8;
    uStack_47 = uVar9;
    FUN_01765478((double)*(float *)(param_1 + 0x5f8),param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar2 = s_imu_linear_velocity_max_003711f0._0_8_;
    uVar1 = CONCAT17(s_imu_linear_velocity_max_003711f0[0xf],
                     s_imu_linear_velocity_max_003711f0._8_7_);
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    *(ulong *)(pcVar10 + 0xf) =
         CONCAT71(s_imu_linear_velocity_max_003711f0._16_7_,s_imu_linear_velocity_max_003711f0[0xf])
    ;
    *(undefined8 *)(pcVar10 + 8) = uVar1;
    *(undefined8 *)pcVar10 = uVar2;
    pcVar10[0x17] = '\0';
                    /* try { // try from 00b69b44 to 00b69b4f has its CatchHandler @ 00b6a098 */
    local_50 = bVar6;
    uStack_4f = uVar7;
    cStack_48 = cVar8;
    uStack_47 = uVar9;
    FUN_01765478((double)*(float *)(param_1 + 0x5fc),param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_imu_linear_velocity_p10_003b9e68._0_8_;
    uVar2 = CONCAT71(s_imu_linear_velocity_p10_003b9e68._16_7_,
                     s_imu_linear_velocity_p10_003b9e68[0xf]);
    uVar1 = CONCAT17(s_imu_linear_velocity_p10_003b9e68[0xf],
                     s_imu_linear_velocity_p10_003b9e68._8_7_);
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    pcVar10[0x17] = '\0';
    *(undefined8 *)(pcVar10 + 0xf) = uVar2;
    *(undefined8 *)(pcVar10 + 8) = uVar1;
    *(undefined8 *)pcVar10 = uVar3;
    lVar13 = *(long *)(param_1 + 0x610);
    lVar12 = *(long *)(param_1 + 0x618);
    if (lVar13 == lVar12) {
      fVar15 = NAN;
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
    }
    else {
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
                    /* try { // try from 00b69ba0 to 00b69c0f has its CatchHandler @ 00b6a0c0 */
      uVar11 = FUN_016ec6a0();
      lVar14 = (long)((float)(ulong)(lVar12 - lVar13 >> 2) * 0.1);
      if ((uVar11 & 1) == 0) {
        FUN_00755054(lVar13,lVar13 + lVar14 * 4,lVar12,auStack_38);
      }
      else {
        FUN_00753ce4(lVar13,lVar12);
      }
      fVar15 = *(float *)(*(long *)(param_1 + 0x610) + lVar14 * 4);
    }
    FUN_01765478((double)fVar15,param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_imu_linear_velocity_p50_003b8e0a._0_8_;
    uVar2 = CONCAT71(s_imu_linear_velocity_p50_003b8e0a._16_7_,
                     s_imu_linear_velocity_p50_003b8e0a[0xf]);
    uVar1 = CONCAT17(s_imu_linear_velocity_p50_003b8e0a[0xf],
                     s_imu_linear_velocity_p50_003b8e0a._8_7_);
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    pcVar10[0x17] = '\0';
    *(undefined8 *)(pcVar10 + 0xf) = uVar2;
    *(undefined8 *)(pcVar10 + 8) = uVar1;
    *(undefined8 *)pcVar10 = uVar3;
    lVar13 = *(long *)(param_1 + 0x610);
    lVar12 = *(long *)(param_1 + 0x618);
    if (lVar13 == lVar12) {
      fVar15 = NAN;
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
    }
    else {
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
                    /* try { // try from 00b69c60 to 00b69cc7 has its CatchHandler @ 00b6a0bc */
      uVar11 = FUN_016ec6a0();
      lVar14 = (long)((float)(ulong)(lVar12 - lVar13 >> 2) * 0.5);
      if ((uVar11 & 1) == 0) {
        FUN_00755054(lVar13,lVar13 + lVar14 * 4,lVar12,auStack_38);
      }
      else {
        FUN_00753ce4(lVar13,lVar12);
      }
      fVar15 = *(float *)(*(long *)(param_1 + 0x610) + lVar14 * 4);
    }
    FUN_01765478((double)fVar15,param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_imu_linear_velocity_p90_003b8493._0_8_;
    uVar2 = CONCAT71(s_imu_linear_velocity_p90_003b8493._16_7_,
                     s_imu_linear_velocity_p90_003b8493[0xf]);
    uVar1 = CONCAT17(s_imu_linear_velocity_p90_003b8493[0xf],
                     s_imu_linear_velocity_p90_003b8493._8_7_);
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    pcVar10[0x17] = '\0';
    *(undefined8 *)(pcVar10 + 0xf) = uVar2;
    *(undefined8 *)(pcVar10 + 8) = uVar1;
    *(undefined8 *)pcVar10 = uVar3;
    lVar13 = *(long *)(param_1 + 0x610);
    lVar12 = *(long *)(param_1 + 0x618);
    if (lVar13 == lVar12) {
      fVar15 = NAN;
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
    }
    else {
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
                    /* try { // try from 00b69d18 to 00b69d87 has its CatchHandler @ 00b6a0b8 */
      uVar11 = FUN_016ec6a0();
      lVar14 = (long)((float)(ulong)(lVar12 - lVar13 >> 2) * 0.9);
      if ((uVar11 & 1) == 0) {
        FUN_00755054(lVar13,lVar13 + lVar14 * 4,lVar12,auStack_38);
      }
      else {
        FUN_00753ce4(lVar13,lVar12);
      }
      fVar15 = *(float *)(*(long *)(param_1 + 0x610) + lVar14 * 4);
    }
    FUN_01765478((double)fVar15,param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar2 = s_imu_angular_velocity_min_00391529._8_8_;
    uVar1 = s_imu_angular_velocity_min_00391529._0_8_;
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    cStack_48 = (char)_UNK_0040fb98;
    cVar8 = cStack_48;
    uStack_47 = (undefined7)((ulong)_UNK_0040fb98 >> 8);
    uVar9 = uStack_47;
    local_50 = (byte)_DAT_0040fb90;
    bVar6 = local_50;
    uStack_4f = (undefined7)((ulong)_DAT_0040fb90 >> 8);
    uVar7 = uStack_4f;
    *(undefined8 *)(pcVar10 + 0x10) = s_imu_angular_velocity_min_00391529._16_8_;
    *(undefined8 *)(pcVar10 + 8) = uVar2;
    *(undefined8 *)pcVar10 = uVar1;
    pcVar10[0x18] = '\0';
                    /* try { // try from 00b69dd4 to 00b69ddf has its CatchHandler @ 00b6a094 */
    FUN_01765478((double)*(float *)(param_1 + 0xbb0),param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar2 = s_imu_angular_velocity_max_003711d7._8_8_;
    uVar1 = s_imu_angular_velocity_max_003711d7._0_8_;
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    *(undefined8 *)(pcVar10 + 0x10) = s_imu_angular_velocity_max_003711d7._16_8_;
    *(undefined8 *)(pcVar10 + 8) = uVar2;
    *(undefined8 *)pcVar10 = uVar1;
    pcVar10[0x18] = '\0';
                    /* try { // try from 00b69e28 to 00b69e33 has its CatchHandler @ 00b6a090 */
    local_50 = bVar6;
    uStack_4f = uVar7;
    cStack_48 = cVar8;
    uStack_47 = uVar9;
    FUN_01765478((double)*(float *)(param_1 + 0xbb4),param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_imu_angular_velocity_p10_003b9e4f._16_8_;
    uVar2 = s_imu_angular_velocity_p10_003b9e4f._8_8_;
    uVar1 = s_imu_angular_velocity_p10_003b9e4f._0_8_;
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    pcVar10[0x18] = '\0';
    *(undefined8 *)(pcVar10 + 0x10) = uVar3;
    *(undefined8 *)(pcVar10 + 8) = uVar2;
    *(undefined8 *)pcVar10 = uVar1;
    lVar13 = *(long *)(param_1 + 0xbc8);
    lVar12 = *(long *)(param_1 + 0xbd0);
    if (lVar13 == lVar12) {
      fVar15 = NAN;
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
    }
    else {
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
                    /* try { // try from 00b69e84 to 00b69ef3 has its CatchHandler @ 00b6a0b4 */
      uVar11 = FUN_016ec6a0();
      lVar14 = (long)((float)(ulong)(lVar12 - lVar13 >> 2) * 0.1);
      if ((uVar11 & 1) == 0) {
        FUN_00755054(lVar13,lVar13 + lVar14 * 4,lVar12,auStack_38);
      }
      else {
        FUN_00753ce4(lVar13,lVar12);
      }
      fVar15 = *(float *)(*(long *)(param_1 + 0xbc8) + lVar14 * 4);
    }
    FUN_01765478((double)fVar15,param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_imu_angular_velocity_p50_003b8df1._16_8_;
    uVar2 = s_imu_angular_velocity_p50_003b8df1._8_8_;
    uVar1 = s_imu_angular_velocity_p50_003b8df1._0_8_;
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    pcVar10[0x18] = '\0';
    *(undefined8 *)(pcVar10 + 0x10) = uVar3;
    *(undefined8 *)(pcVar10 + 8) = uVar2;
    *(undefined8 *)pcVar10 = uVar1;
    lVar13 = *(long *)(param_1 + 0xbc8);
    lVar12 = *(long *)(param_1 + 0xbd0);
    if (lVar13 == lVar12) {
      dVar16 = NAN;
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
    }
    else {
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
                    /* try { // try from 00b69f44 to 00b69fab has its CatchHandler @ 00b6a0b0 */
      uVar11 = FUN_016ec6a0();
      lVar14 = (long)((float)(ulong)(lVar12 - lVar13 >> 2) * 0.5);
      if ((uVar11 & 1) == 0) {
        FUN_00755054(lVar13,lVar13 + lVar14 * 4,lVar12,auStack_38);
      }
      else {
        FUN_00753ce4(lVar13,lVar12);
      }
      dVar16 = (double)*(float *)(*(long *)(param_1 + 0xbc8) + lVar14 * 4);
    }
    FUN_01765478(dVar16,param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
    pcVar10 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s_imu_angular_velocity_p90_003b847a._16_8_;
    uVar2 = s_imu_angular_velocity_p90_003b847a._8_8_;
    uVar1 = s_imu_angular_velocity_p90_003b847a._0_8_;
    uStack_40 = SUB84(pcVar10,0);
    uStack_3c = (undefined1)((ulong)pcVar10 >> 0x20);
    uStack_3b = (undefined1)((ulong)pcVar10 >> 0x28);
    uStack_3a = (undefined2)((ulong)pcVar10 >> 0x30);
    pcVar10[0x18] = '\0';
    *(undefined8 *)(pcVar10 + 0x10) = uVar3;
    *(undefined8 *)(pcVar10 + 8) = uVar2;
    *(undefined8 *)pcVar10 = uVar1;
    lVar13 = *(long *)(param_1 + 0xbc8);
    lVar12 = *(long *)(param_1 + 0xbd0);
    if (lVar13 == lVar12) {
      dVar16 = NAN;
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
    }
    else {
      local_50 = bVar6;
      uStack_4f = uVar7;
      cStack_48 = cVar8;
      uStack_47 = uVar9;
                    /* try { // try from 00b69ffc to 00b6a06b has its CatchHandler @ 00b6a0ac */
      uVar11 = FUN_016ec6a0();
      lVar14 = (long)((float)(ulong)(lVar12 - lVar13 >> 2) * 0.9);
      if ((uVar11 & 1) == 0) {
        FUN_00755054(lVar13,lVar13 + lVar14 * 4,lVar12,auStack_38);
      }
      else {
        FUN_00753ce4(lVar13,lVar12);
      }
      dVar16 = (double)*(float *)(*(long *)(param_1 + 0xbc8) + lVar14 * 4);
    }
    FUN_01765478(dVar16,param_2,&local_50);
    if ((local_50 & 1) != 0) {
      free((void *)CONCAT26(uStack_3a,CONCAT15(uStack_3b,CONCAT14(uStack_3c,uStack_40))));
    }
  }
  return;
}


