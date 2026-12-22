// module-slam part 203 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01046114  FUN_01046114  [none]
//   0104627c  FUN_0104627c  [none]
//   01046720  FUN_01046720  [none]
//   0104679c  FUN_0104679c  [none]
//   01046890  FUN_01046890  [none]
//   010472d8  FUN_010472d8  [none]
//   01047580  FUN_01047580  [none]
//   01047628  FUN_01047628  [none]
//   01047688  FUN_01047688  [none]
//   010476e8  FUN_010476e8  [none]
//   0104c3fc  FUN_0104c3fc  [none]
//   0104c7a8  FUN_0104c7a8  [none]
//   0104c820  FUN_0104c820  [none]
//   0104c8a0  FUN_0104c8a0  [none]
//   0104cc40  FUN_0104cc40  [none]
//   0104cd20  FUN_0104cd20  [none]
//   0104cdd8  FUN_0104cdd8  [none]
//   0104cf80  FUN_0104cf80  [none]
//   0104d174  FUN_0104d174  [none]
//   0104d560  FUN_0104d560  [none]
//   0104d6b0  FUN_0104d6b0  [none]
//   0104da5c  FUN_0104da5c  [none]
//   0104e220  FUN_0104e220  [none]
//   0104ec94  FUN_0104ec94  [none]
//   0104ee30  FUN_0104ee30  [none]
//   0104f5ec  FUN_0104f5ec  [none]
//   0104f7ac  FUN_0104f7ac  [none]
//   0104fa70  FUN_0104fa70  [none]
//   0104fce0  FUN_0104fce0  [none]
//   01050174  FUN_01050174  [none]
//   010505b8  FUN_010505b8  [none]
//   010506e4  FUN_010506e4  [none]

// ==== 01046114  FUN_01046114  size=328

void FUN_01046114(undefined8 param_1,char *param_2,int param_3)

{
  size_t sVar1;
  void *pvVar2;
  ulong uVar3;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (param_3 < 0) {
    sVar1 = strlen(param_2);
    if (0xffffffffffffffef < sVar1) goto LAB_01046254;
    if (sVar1 < 0x17) {
      pvVar2 = (void *)((ulong)&local_58 | 1);
      local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar1 << 1));
      if (sVar1 != 0) goto LAB_01046208;
    }
    else {
      uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
      pvVar2 = (void *)FUN_0068b3fc(uVar3);
      local_58 = uVar3 | 1;
      local_50 = sVar1;
      local_48 = pvVar2;
LAB_01046208:
      memcpy(pvVar2,param_2,sVar1);
    }
    *(undefined1 *)((long)pvVar2 + sVar1) = 0;
                    /* try { // try from 0104621c to 0104622b has its CatchHandler @ 0104625c */
    FUN_01765458(param_1,&local_58,0);
    goto LAB_0104622c;
  }
  sVar1 = strlen(param_2);
  if (0xffffffffffffffef < sVar1) {
LAB_01046254:
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (sVar1 < 0x17) {
    pvVar2 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar1 << 1));
    if (sVar1 != 0) goto LAB_010461c0;
  }
  else {
    uVar3 = sVar1 + 0x10 & 0xfffffffffffffff0;
    pvVar2 = (void *)FUN_0068b3fc(uVar3);
    local_58 = uVar3 | 1;
    local_50 = sVar1;
    local_48 = pvVar2;
LAB_010461c0:
    memcpy(pvVar2,param_2,sVar1);
  }
  *(undefined1 *)((long)pvVar2 + sVar1) = 0;
                    /* try { // try from 010461d4 to 010461e3 has its CatchHandler @ 01046260 */
  FUN_01765458(param_1,&local_58,param_3);
LAB_0104622c:
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 0104627c  FUN_0104627c  size=716

void FUN_0104627c(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  
  if (*param_2 != 0) {
    lVar3 = 0x3a2c;
    goto LAB_01046534;
  }
  *(int *)(param_1 + 0x39c8) = *(int *)(param_1 + 0x39c8) + 1;
  iVar1 = param_2[6];
  if (((iVar1 < 0) || (ABS((double)iVar1) == INFINITY)) || (NAN(ABS((double)iVar1)))) {
LAB_01046324:
    dVar5 = *(double *)(param_2 + 8);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x39f8);
    fVar4 = (float)iVar1;
    fVar6 = fVar4;
    if (*(float *)(param_1 + 0x39e4) <= fVar4) {
      fVar6 = *(float *)(param_1 + 0x39e4);
    }
    iVar1 = iVar2 + 1;
    *(float *)(param_1 + 0x39e4) = fVar6;
    fVar6 = fVar4;
    if (fVar4 <= *(float *)(param_1 + 0x39e8)) {
      fVar6 = *(float *)(param_1 + 0x39e8);
    }
    *(int *)(param_1 + 0x39f8) = iVar1;
    *(float *)(param_1 + 0x39e8) = fVar6;
    *(float *)(param_1 + 0x39ec) = *(float *)(param_1 + 0x39ec) + fVar4;
    if (iVar2 != 0) {
      fVar7 = fVar4 - *(float *)(param_1 + 0x39f0);
      fVar6 = *(float *)(param_1 + 0x39f0) + fVar7 / (float)iVar1;
      *(float *)(param_1 + 0x39f4) = fVar7 + (fVar4 - fVar6) * *(float *)(param_1 + 0x39f4);
      *(float *)(param_1 + 0x39f0) = fVar6;
      goto LAB_01046324;
    }
    *(float *)(param_1 + 0x39f0) = fVar4;
    *(undefined4 *)(param_1 + 0x39f4) = 0;
    dVar5 = *(double *)(param_2 + 8);
  }
  if (((0.0 <= dVar5) && (ABS(dVar5) != INFINITY)) && (!NAN(ABS(dVar5)))) {
    iVar1 = *(int *)(param_1 + 0x39e0);
    fVar4 = (float)dVar5;
    fVar6 = fVar4;
    if (*(float *)(param_1 + 0x39cc) <= fVar4) {
      fVar6 = *(float *)(param_1 + 0x39cc);
    }
    iVar2 = iVar1 + 1;
    *(float *)(param_1 + 0x39cc) = fVar6;
    fVar6 = fVar4;
    if (fVar4 <= *(float *)(param_1 + 0x39d0)) {
      fVar6 = *(float *)(param_1 + 0x39d0);
    }
    *(int *)(param_1 + 0x39e0) = iVar2;
    *(float *)(param_1 + 0x39d0) = fVar6;
    *(float *)(param_1 + 0x39d4) = *(float *)(param_1 + 0x39d4) + fVar4;
    if (iVar1 == 0) {
      *(float *)(param_1 + 0x39d8) = fVar4;
      *(undefined4 *)(param_1 + 0x39dc) = 0;
    }
    else {
      fVar7 = fVar4 - *(float *)(param_1 + 0x39d8);
      fVar6 = *(float *)(param_1 + 0x39d8) + fVar7 / (float)iVar2;
      *(float *)(param_1 + 0x39dc) = fVar7 + (fVar4 - fVar6) * *(float *)(param_1 + 0x39dc);
      *(float *)(param_1 + 0x39d8) = fVar6;
    }
  }
  dVar5 = ABS(*(double *)(param_2 + 2));
  if ((dVar5 != INFINITY) && (!NAN(dVar5))) {
    iVar1 = *(int *)(param_1 + 0x3a28);
    fVar4 = (float)*(double *)(param_2 + 2);
    fVar6 = fVar4;
    if (*(float *)(param_1 + 0x3a14) <= fVar4) {
      fVar6 = *(float *)(param_1 + 0x3a14);
    }
    iVar2 = iVar1 + 1;
    *(float *)(param_1 + 0x3a14) = fVar6;
    fVar6 = fVar4;
    if (fVar4 <= *(float *)(param_1 + 0x3a18)) {
      fVar6 = *(float *)(param_1 + 0x3a18);
    }
    *(int *)(param_1 + 0x3a28) = iVar2;
    *(float *)(param_1 + 0x3a18) = fVar6;
    *(float *)(param_1 + 0x3a1c) = *(float *)(param_1 + 0x3a1c) + fVar4;
    if (iVar1 == 0) {
      *(float *)(param_1 + 0x3a20) = fVar4;
      *(undefined4 *)(param_1 + 0x3a24) = 0;
    }
    else {
      fVar7 = fVar4 - *(float *)(param_1 + 0x3a20);
      fVar6 = *(float *)(param_1 + 0x3a20) + fVar7 / (float)iVar2;
      *(float *)(param_1 + 0x3a24) = fVar7 + (fVar4 - fVar6) * *(float *)(param_1 + 0x3a24);
      *(float *)(param_1 + 0x3a20) = fVar6;
    }
  }
  dVar5 = ABS(*(double *)(param_2 + 4));
  if ((dVar5 == INFINITY) || (NAN(dVar5))) {
LAB_010464e8:
    if (param_2[10] != 1) goto LAB_010464f4;
LAB_01046518:
    *(int *)(param_1 + 0x3a30) = *(int *)(param_1 + 0x3a30) + 1;
    iVar1 = param_2[0xb];
  }
  else {
    iVar1 = *(int *)(param_1 + 0x3a10);
    fVar4 = (float)*(double *)(param_2 + 4);
    fVar6 = fVar4;
    if (*(float *)(param_1 + 0x39fc) <= fVar4) {
      fVar6 = *(float *)(param_1 + 0x39fc);
    }
    iVar2 = iVar1 + 1;
    *(float *)(param_1 + 0x39fc) = fVar6;
    fVar6 = fVar4;
    if (fVar4 <= *(float *)(param_1 + 0x3a00)) {
      fVar6 = *(float *)(param_1 + 0x3a00);
    }
    *(int *)(param_1 + 0x3a10) = iVar2;
    *(float *)(param_1 + 0x3a00) = fVar6;
    *(float *)(param_1 + 0x3a04) = *(float *)(param_1 + 0x3a04) + fVar4;
    if (iVar1 != 0) {
      fVar7 = fVar4 - *(float *)(param_1 + 0x3a08);
      fVar6 = *(float *)(param_1 + 0x3a08) + fVar7 / (float)iVar2;
      *(float *)(param_1 + 0x3a0c) = fVar7 + (fVar4 - fVar6) * *(float *)(param_1 + 0x3a0c);
      *(float *)(param_1 + 0x3a08) = fVar6;
      goto LAB_010464e8;
    }
    *(float *)(param_1 + 0x3a08) = fVar4;
    *(undefined4 *)(param_1 + 0x3a0c) = 0;
    if (param_2[10] == 1) goto LAB_01046518;
LAB_010464f4:
    iVar1 = param_2[0xb];
  }
  if (iVar1 != 1) {
    return;
  }
  lVar3 = 0x3a34;
LAB_01046534:
  *(int *)(param_1 + lVar3) = *(int *)(param_1 + lVar3) + 1;
  return;
}


// ==== 01046720  FUN_01046720  size=104

void FUN_01046720(long *param_1)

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
                    /* try { // try from 0104676c to 01046773 has its CatchHandler @ 01046788 */
  (**(code **)(*param_1 + 8))(param_1,&local_e0);
  FUN_006dcf2c(&local_e0);
  return;
}


// ==== 0104679c  FUN_0104679c  size=244

undefined8 FUN_0104679c(long param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  
  pcVar1 = (char *)(param_1 + 0x28);
  uVar3 = FUN_0192a8e0(1,pcVar1);
  FUN_010476e8(pcVar1,uVar3);
  FUN_01046890(param_1,*(undefined8 *)(param_1 + 0x30 + ((long)*pcVar1 ^ 1U) * 8),param_2);
  uVar2 = DAT_004188b8;
  puVar4 = *(undefined8 **)(param_1 + 0x30 + ((long)*pcVar1 ^ 1U) * 8);
  puVar4[0xd] = 0;
  puVar4[0xc] = 0;
  puVar4[0xf] = 0;
  puVar4[0xe] = 0;
  puVar4[9] = 0;
  puVar4[8] = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  puVar4[7] = 0;
  puVar4[6] = 0;
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[0x10] = uVar2;
  puVar4[0x13] = uVar2;
  puVar4[0x12] = 0;
  puVar4[0x11] = 0;
  puVar4[0x16] = uVar2;
  puVar4[0x15] = 0;
  puVar4[0x14] = 0;
  puVar4[0x19] = uVar2;
  puVar4[0x18] = 0;
  puVar4[0x17] = 0;
  puVar4[0x1b] = 0;
  puVar4[0x1a] = 0;
  *(undefined2 *)((long)puVar4 + 0xec) = 0;
  *(undefined4 *)(puVar4 + 0x1d) = 0;
  puVar4[0x1c] = 0;
  return 1;
}


// ==== 01046890  FUN_01046890  size=2492

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01046890(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined7 uVar11;
  undefined7 uVar12;
  undefined7 uVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  undefined5 uVar17;
  undefined5 uVar18;
  undefined5 uVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char *pcVar26;
  float fVar27;
  double dVar28;
  byte local_60;
  undefined7 uStack_5f;
  char cStack_58;
  undefined5 uStack_57;
  char cStack_52;
  char cStack_51;
  char cStack_50;
  char cStack_4f;
  char cStack_4e;
  char cStack_4d;
  char cStack_4c;
  char cStack_4b;
  char cStack_4a;
  undefined1 uStack_49;
  
  if (*(char *)(param_2 + 0xec) != '\0') {
    pcVar26 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_imu_processing_time_mean_s_0037e836._0_8_;
    uVar4 = CONCAT26(s_imu_processing_time_mean_s_0037e836._16_2_,
                     s_imu_processing_time_mean_s_0037e836._10_6_);
    uVar3 = CONCAT62(s_imu_processing_time_mean_s_0037e836._10_6_,
                     s_imu_processing_time_mean_s_0037e836._8_2_);
    cStack_50 = (char)pcVar26;
    cStack_4f = (char)((ulong)pcVar26 >> 8);
    cStack_4e = (char)((ulong)pcVar26 >> 0x10);
    cStack_4d = (char)((ulong)pcVar26 >> 0x18);
    cStack_4c = (char)((ulong)pcVar26 >> 0x20);
    cStack_4b = (char)((ulong)pcVar26 >> 0x28);
    cStack_4a = (char)((ulong)pcVar26 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
    cStack_58 = (char)_UNK_004125f8;
    cVar14 = cStack_58;
    uStack_57 = (undefined5)((ulong)_UNK_004125f8 >> 8);
    uVar17 = uStack_57;
    cStack_52 = (char)((ulong)_UNK_004125f8 >> 0x30);
    cVar20 = cStack_52;
    cStack_51 = (char)((ulong)_UNK_004125f8 >> 0x38);
    cVar23 = cStack_51;
    local_60 = (byte)_DAT_004125f0;
    bVar8 = local_60;
    uStack_5f = (undefined7)((ulong)_DAT_004125f0 >> 8);
    uVar11 = uStack_5f;
    *(undefined8 *)(pcVar26 + 0x12) = s_imu_processing_time_mean_s_0037e836._18_8_;
    *(undefined8 *)(pcVar26 + 10) = uVar4;
    *(undefined8 *)(pcVar26 + 8) = uVar3;
    *(undefined8 *)pcVar26 = uVar5;
    pcVar26[0x1a] = '\0';
                    /* try { // try from 010468fc to 01046907 has its CatchHandler @ 010472bc */
    FUN_01765478(*(undefined8 *)(param_2 + 8),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
    pcVar26 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_imu_processing_time_max_s_0037e71c._0_8_;
    uVar4 = CONCAT17(s_imu_processing_time_max_s_0037e71c[0x10],
                     s_imu_processing_time_max_s_0037e71c._9_7_);
    uVar3 = CONCAT71(s_imu_processing_time_max_s_0037e71c._9_7_,
                     s_imu_processing_time_max_s_0037e71c[8]);
    cStack_50 = (char)pcVar26;
    cStack_4f = (char)((ulong)pcVar26 >> 8);
    cStack_4e = (char)((ulong)pcVar26 >> 0x10);
    cStack_4d = (char)((ulong)pcVar26 >> 0x18);
    cStack_4c = (char)((ulong)pcVar26 >> 0x20);
    cStack_4b = (char)((ulong)pcVar26 >> 0x28);
    cStack_4a = (char)((ulong)pcVar26 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
    cStack_58 = (char)_UNK_0040ef28;
    cVar15 = cStack_58;
    uStack_57 = (undefined5)((ulong)_UNK_0040ef28 >> 8);
    uVar18 = uStack_57;
    cStack_52 = (char)((ulong)_UNK_0040ef28 >> 0x30);
    cVar21 = cStack_52;
    cStack_51 = (char)((ulong)_UNK_0040ef28 >> 0x38);
    cVar24 = cStack_51;
    local_60 = (byte)_DAT_0040ef20;
    bVar9 = local_60;
    uStack_5f = (undefined7)((ulong)_DAT_0040ef20 >> 8);
    uVar12 = uStack_5f;
    *(undefined8 *)(pcVar26 + 0x11) = s_imu_processing_time_max_s_0037e71c._17_8_;
    *(undefined8 *)(pcVar26 + 9) = uVar4;
    *(undefined8 *)(pcVar26 + 8) = uVar3;
    *(undefined8 *)pcVar26 = uVar5;
    pcVar26[0x19] = '\0';
                    /* try { // try from 0104694c to 01046957 has its CatchHandler @ 010472b8 */
    FUN_01765478(*(undefined8 *)(param_2 + 0x20),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
    local_60 = 0x26;
    cStack_4f = 0x6c;
    cStack_4e = 0x65;
    cStack_4d = 0x73;
    uStack_57 = (undefined5)s_num_bad_imu_samples_0037cacf._8_8_;
    cStack_52 = SUB81(s_num_bad_imu_samples_0037cacf._8_8_,5);
    cStack_51 = SUB81(s_num_bad_imu_samples_0037cacf._8_8_,6);
    cStack_50 = SUB81(s_num_bad_imu_samples_0037cacf._8_8_,7);
    uStack_5f = (undefined7)s_num_bad_imu_samples_0037cacf._0_8_;
    cStack_58 = SUB81(s_num_bad_imu_samples_0037cacf._0_8_,7);
    cStack_4c = 0;
                    /* try { // try from 01046994 to 0104699f has its CatchHandler @ 010472b4 */
    FUN_01765458(param_3,&local_60,*(undefined4 *)(param_2 + 0x50));
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
    local_60 = 0x24;
    cStack_4f = 0x6f;
    cStack_4e = 0x6e;
    uStack_57 = (undefined5)s_num_imu_saturation_00390016._8_8_;
    cStack_52 = SUB81(s_num_imu_saturation_00390016._8_8_,5);
    cStack_51 = SUB81(s_num_imu_saturation_00390016._8_8_,6);
    cStack_50 = SUB81(s_num_imu_saturation_00390016._8_8_,7);
    uStack_5f = (undefined7)s_num_imu_saturation_00390016._0_8_;
    cStack_58 = SUB81(s_num_imu_saturation_00390016._0_8_,7);
    cStack_4d = 0;
                    /* try { // try from 010469d8 to 010469e3 has its CatchHandler @ 010472b0 */
    FUN_01765458(param_3,&local_60,*(undefined4 *)(param_2 + 0x58));
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
    pcVar26 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_imu_temperature_mean_degc_003ab9b3._0_8_;
    uVar4 = CONCAT17(s_imu_temperature_mean_degc_003ab9b3[0x10],
                     s_imu_temperature_mean_degc_003ab9b3._9_7_);
    uVar3 = CONCAT71(s_imu_temperature_mean_degc_003ab9b3._9_7_,
                     s_imu_temperature_mean_degc_003ab9b3[8]);
    cStack_50 = (char)pcVar26;
    cStack_4f = (char)((ulong)pcVar26 >> 8);
    cStack_4e = (char)((ulong)pcVar26 >> 0x10);
    cStack_4d = (char)((ulong)pcVar26 >> 0x18);
    cStack_4c = (char)((ulong)pcVar26 >> 0x20);
    cStack_4b = (char)((ulong)pcVar26 >> 0x28);
    cStack_4a = (char)((ulong)pcVar26 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
    *(undefined8 *)(pcVar26 + 0x11) = s_imu_temperature_mean_degc_003ab9b3._17_8_;
    *(undefined8 *)(pcVar26 + 9) = uVar4;
    *(undefined8 *)(pcVar26 + 8) = uVar3;
    *(undefined8 *)pcVar26 = uVar5;
    pcVar26[0x19] = '\0';
                    /* try { // try from 01046a28 to 01046a33 has its CatchHandler @ 010472ac */
    local_60 = bVar9;
    uStack_5f = uVar12;
    cStack_58 = cVar15;
    uStack_57 = uVar18;
    cStack_52 = cVar21;
    cStack_51 = cVar24;
    FUN_01765478(*(undefined8 *)(param_2 + 0x68),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
    if (1 < *(int *)(param_2 + 0x94)) {
      local_60 = 0x2a;
      uStack_57._0_1_ = s_gyro_bias_max_x_radps_0037a5eb[8];
      uStack_57._1_1_ = s_gyro_bias_max_x_radps_0037a5eb[9];
      uStack_57._2_1_ = s_gyro_bias_max_x_radps_0037a5eb[10];
      uStack_57._3_1_ = s_gyro_bias_max_x_radps_0037a5eb[0xb];
      uStack_57._4_1_ = s_gyro_bias_max_x_radps_0037a5eb[0xc];
      uStack_5f = (undefined7)s_gyro_bias_max_x_radps_0037a5eb._0_8_;
      cStack_58 = SUB81(s_gyro_bias_max_x_radps_0037a5eb._0_8_,7);
      cStack_52 = (char)s_gyro_bias_max_x_radps_0037a5eb._13_3_;
      cStack_51 = SUB31(s_gyro_bias_max_x_radps_0037a5eb._13_3_,1);
      cStack_50 = SUB31(s_gyro_bias_max_x_radps_0037a5eb._13_3_,2);
      cStack_4f = (char)s_gyro_bias_max_x_radps_0037a5eb._16_5_;
      cStack_4e = SUB51(s_gyro_bias_max_x_radps_0037a5eb._16_5_,1);
      cStack_4d = SUB51(s_gyro_bias_max_x_radps_0037a5eb._16_5_,2);
      cStack_4c = SUB51(s_gyro_bias_max_x_radps_0037a5eb._16_5_,3);
      cStack_4b = SUB51(s_gyro_bias_max_x_radps_0037a5eb._16_5_,4);
      cStack_4a = 0;
                    /* try { // try from 01046a7c to 01046a87 has its CatchHandler @ 01047288 */
      FUN_01765478((double)*(float *)(param_2 + 0x84),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2a;
      uStack_57._0_1_ = s_gyro_bias_max_y_radps_0037a579[8];
      uStack_57._1_1_ = s_gyro_bias_max_y_radps_0037a579[9];
      uStack_57._2_1_ = s_gyro_bias_max_y_radps_0037a579[10];
      uStack_57._3_1_ = s_gyro_bias_max_y_radps_0037a579[0xb];
      uStack_57._4_1_ = s_gyro_bias_max_y_radps_0037a579[0xc];
      uStack_5f = (undefined7)s_gyro_bias_max_y_radps_0037a579._0_8_;
      cStack_58 = SUB81(s_gyro_bias_max_y_radps_0037a579._0_8_,7);
      cStack_52 = (char)s_gyro_bias_max_y_radps_0037a579._13_3_;
      cStack_51 = SUB31(s_gyro_bias_max_y_radps_0037a579._13_3_,1);
      cStack_50 = SUB31(s_gyro_bias_max_y_radps_0037a579._13_3_,2);
      cStack_4f = (char)s_gyro_bias_max_y_radps_0037a579._16_5_;
      cStack_4e = SUB51(s_gyro_bias_max_y_radps_0037a579._16_5_,1);
      cStack_4d = SUB51(s_gyro_bias_max_y_radps_0037a579._16_5_,2);
      cStack_4c = SUB51(s_gyro_bias_max_y_radps_0037a579._16_5_,3);
      cStack_4b = SUB51(s_gyro_bias_max_y_radps_0037a579._16_5_,4);
      cStack_4a = 0;
                    /* try { // try from 01046ac4 to 01046acf has its CatchHandler @ 01047284 */
      FUN_01765478((double)*(float *)(param_2 + 0x9c),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2a;
      uStack_57._0_1_ = s_gyro_bias_max_z_radps_0037a520[8];
      uStack_57._1_1_ = s_gyro_bias_max_z_radps_0037a520[9];
      uStack_57._2_1_ = s_gyro_bias_max_z_radps_0037a520[10];
      uStack_57._3_1_ = s_gyro_bias_max_z_radps_0037a520[0xb];
      uStack_57._4_1_ = s_gyro_bias_max_z_radps_0037a520[0xc];
      uStack_5f = (undefined7)s_gyro_bias_max_z_radps_0037a520._0_8_;
      cStack_58 = SUB81(s_gyro_bias_max_z_radps_0037a520._0_8_,7);
      cStack_52 = (char)s_gyro_bias_max_z_radps_0037a520._13_3_;
      cStack_51 = SUB31(s_gyro_bias_max_z_radps_0037a520._13_3_,1);
      cStack_50 = SUB31(s_gyro_bias_max_z_radps_0037a520._13_3_,2);
      cStack_4f = (char)s_gyro_bias_max_z_radps_0037a520._16_5_;
      cStack_4e = SUB51(s_gyro_bias_max_z_radps_0037a520._16_5_,1);
      cStack_4d = SUB51(s_gyro_bias_max_z_radps_0037a520._16_5_,2);
      cStack_4c = SUB51(s_gyro_bias_max_z_radps_0037a520._16_5_,3);
      cStack_4b = SUB51(s_gyro_bias_max_z_radps_0037a520._16_5_,4);
      cStack_4a = 0;
                    /* try { // try from 01046b0c to 01046b17 has its CatchHandler @ 01047280 */
      FUN_01765478((double)*(float *)(param_2 + 0xb4),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2a;
      uStack_57._0_1_ = s_gyro_bias_min_x_radps_0037a601[8];
      uStack_57._1_1_ = s_gyro_bias_min_x_radps_0037a601[9];
      uStack_57._2_1_ = s_gyro_bias_min_x_radps_0037a601[10];
      uStack_57._3_1_ = s_gyro_bias_min_x_radps_0037a601[0xb];
      uStack_57._4_1_ = s_gyro_bias_min_x_radps_0037a601[0xc];
      uStack_5f = (undefined7)s_gyro_bias_min_x_radps_0037a601._0_8_;
      cStack_58 = SUB81(s_gyro_bias_min_x_radps_0037a601._0_8_,7);
      cStack_52 = (char)s_gyro_bias_min_x_radps_0037a601._13_3_;
      cStack_51 = SUB31(s_gyro_bias_min_x_radps_0037a601._13_3_,1);
      cStack_50 = SUB31(s_gyro_bias_min_x_radps_0037a601._13_3_,2);
      cStack_4f = (char)s_gyro_bias_min_x_radps_0037a601._16_5_;
      cStack_4e = SUB51(s_gyro_bias_min_x_radps_0037a601._16_5_,1);
      cStack_4d = SUB51(s_gyro_bias_min_x_radps_0037a601._16_5_,2);
      cStack_4c = SUB51(s_gyro_bias_min_x_radps_0037a601._16_5_,3);
      cStack_4b = SUB51(s_gyro_bias_min_x_radps_0037a601._16_5_,4);
      cStack_4a = 0;
                    /* try { // try from 01046b54 to 01046b5f has its CatchHandler @ 0104727c */
      FUN_01765478((double)*(float *)(param_2 + 0x80),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2a;
      uStack_57._0_1_ = s_gyro_bias_min_y_radps_0037a58f[8];
      uStack_57._1_1_ = s_gyro_bias_min_y_radps_0037a58f[9];
      uStack_57._2_1_ = s_gyro_bias_min_y_radps_0037a58f[10];
      uStack_57._3_1_ = s_gyro_bias_min_y_radps_0037a58f[0xb];
      uStack_57._4_1_ = s_gyro_bias_min_y_radps_0037a58f[0xc];
      uStack_5f = (undefined7)s_gyro_bias_min_y_radps_0037a58f._0_8_;
      cStack_58 = SUB81(s_gyro_bias_min_y_radps_0037a58f._0_8_,7);
      cStack_52 = (char)s_gyro_bias_min_y_radps_0037a58f._13_3_;
      cStack_51 = SUB31(s_gyro_bias_min_y_radps_0037a58f._13_3_,1);
      cStack_50 = SUB31(s_gyro_bias_min_y_radps_0037a58f._13_3_,2);
      cStack_4f = (char)s_gyro_bias_min_y_radps_0037a58f._16_5_;
      cStack_4e = SUB51(s_gyro_bias_min_y_radps_0037a58f._16_5_,1);
      cStack_4d = SUB51(s_gyro_bias_min_y_radps_0037a58f._16_5_,2);
      cStack_4c = SUB51(s_gyro_bias_min_y_radps_0037a58f._16_5_,3);
      cStack_4b = SUB51(s_gyro_bias_min_y_radps_0037a58f._16_5_,4);
      cStack_4a = 0;
                    /* try { // try from 01046b9c to 01046ba7 has its CatchHandler @ 01047278 */
      FUN_01765478((double)*(float *)(param_2 + 0x98),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2a;
      uStack_57._0_1_ = s_gyro_bias_min_z_radps_0037a536[8];
      uStack_57._1_1_ = s_gyro_bias_min_z_radps_0037a536[9];
      uStack_57._2_1_ = s_gyro_bias_min_z_radps_0037a536[10];
      uStack_57._3_1_ = s_gyro_bias_min_z_radps_0037a536[0xb];
      uStack_57._4_1_ = s_gyro_bias_min_z_radps_0037a536[0xc];
      uStack_5f = (undefined7)s_gyro_bias_min_z_radps_0037a536._0_8_;
      cStack_58 = SUB81(s_gyro_bias_min_z_radps_0037a536._0_8_,7);
      cStack_52 = (char)s_gyro_bias_min_z_radps_0037a536._13_3_;
      cStack_51 = SUB31(s_gyro_bias_min_z_radps_0037a536._13_3_,1);
      cStack_50 = SUB31(s_gyro_bias_min_z_radps_0037a536._13_3_,2);
      cStack_4f = (char)s_gyro_bias_min_z_radps_0037a536._16_5_;
      cStack_4e = SUB51(s_gyro_bias_min_z_radps_0037a536._16_5_,1);
      cStack_4d = SUB51(s_gyro_bias_min_z_radps_0037a536._16_5_,2);
      cStack_4c = SUB51(s_gyro_bias_min_z_radps_0037a536._16_5_,3);
      cStack_4b = SUB51(s_gyro_bias_min_z_radps_0037a536._16_5_,4);
      cStack_4a = 0;
                    /* try { // try from 01046be4 to 01046bef has its CatchHandler @ 01047274 */
      FUN_01765478((double)*(float *)(param_2 + 0xb0),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2c;
      uStack_57 = (undefined5)s_gyro_bias_mean_x_radps_0037a617._8_6_;
      cStack_52 = SUB61(s_gyro_bias_mean_x_radps_0037a617._8_6_,5);
      uStack_5f = (undefined7)s_gyro_bias_mean_x_radps_0037a617._0_8_;
      cStack_58 = SUB81(s_gyro_bias_mean_x_radps_0037a617._0_8_,7);
      cStack_51 = (char)s_gyro_bias_mean_x_radps_0037a617._14_2_;
      cStack_50 = SUB21(s_gyro_bias_mean_x_radps_0037a617._14_2_,1);
      cStack_4f = (char)s_gyro_bias_mean_x_radps_0037a617._16_6_;
      cStack_4e = SUB61(s_gyro_bias_mean_x_radps_0037a617._16_6_,1);
      cStack_4d = SUB61(s_gyro_bias_mean_x_radps_0037a617._16_6_,2);
      cStack_4c = SUB61(s_gyro_bias_mean_x_radps_0037a617._16_6_,3);
      cStack_4b = SUB61(s_gyro_bias_mean_x_radps_0037a617._16_6_,4);
      cStack_4a = SUB61(s_gyro_bias_mean_x_radps_0037a617._16_6_,5);
      uStack_49 = 0;
                    /* try { // try from 01046c2c to 01046c37 has its CatchHandler @ 01047270 */
      FUN_01765478((double)*(float *)(param_2 + 0x8c),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2c;
      uStack_57 = (undefined5)s_gyro_bias_mean_y_radps_0037a5a5._8_6_;
      cStack_52 = SUB61(s_gyro_bias_mean_y_radps_0037a5a5._8_6_,5);
      uStack_5f = (undefined7)s_gyro_bias_mean_y_radps_0037a5a5._0_8_;
      cStack_58 = SUB81(s_gyro_bias_mean_y_radps_0037a5a5._0_8_,7);
      cStack_51 = (char)s_gyro_bias_mean_y_radps_0037a5a5._14_2_;
      cStack_50 = SUB21(s_gyro_bias_mean_y_radps_0037a5a5._14_2_,1);
      cStack_4f = (char)s_gyro_bias_mean_y_radps_0037a5a5._16_6_;
      cStack_4e = SUB61(s_gyro_bias_mean_y_radps_0037a5a5._16_6_,1);
      cStack_4d = SUB61(s_gyro_bias_mean_y_radps_0037a5a5._16_6_,2);
      cStack_4c = SUB61(s_gyro_bias_mean_y_radps_0037a5a5._16_6_,3);
      cStack_4b = SUB61(s_gyro_bias_mean_y_radps_0037a5a5._16_6_,4);
      cStack_4a = SUB61(s_gyro_bias_mean_y_radps_0037a5a5._16_6_,5);
      uStack_49 = 0;
                    /* try { // try from 01046c74 to 01046c7f has its CatchHandler @ 0104726c */
      FUN_01765478((double)*(float *)(param_2 + 0xa4),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2c;
      uStack_57 = (undefined5)s_gyro_bias_mean_z_radps_0037a54c._8_6_;
      cStack_52 = SUB61(s_gyro_bias_mean_z_radps_0037a54c._8_6_,5);
      uStack_5f = (undefined7)s_gyro_bias_mean_z_radps_0037a54c._0_8_;
      cStack_58 = SUB81(s_gyro_bias_mean_z_radps_0037a54c._0_8_,7);
      cStack_51 = (char)s_gyro_bias_mean_z_radps_0037a54c._14_2_;
      cStack_50 = SUB21(s_gyro_bias_mean_z_radps_0037a54c._14_2_,1);
      cStack_4f = (char)s_gyro_bias_mean_z_radps_0037a54c._16_6_;
      cStack_4e = SUB61(s_gyro_bias_mean_z_radps_0037a54c._16_6_,1);
      cStack_4d = SUB61(s_gyro_bias_mean_z_radps_0037a54c._16_6_,2);
      cStack_4c = SUB61(s_gyro_bias_mean_z_radps_0037a54c._16_6_,3);
      cStack_4b = SUB61(s_gyro_bias_mean_z_radps_0037a54c._16_6_,4);
      cStack_4a = SUB61(s_gyro_bias_mean_z_radps_0037a54c._16_6_,5);
      uStack_49 = 0;
                    /* try { // try from 01046cbc to 01046cc7 has its CatchHandler @ 01047268 */
      FUN_01765478((double)*(float *)(param_2 + 0xbc),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2a;
      uStack_57._0_1_ = s_gyro_bias_std_x_radps_0037a62e[8];
      uStack_57._1_1_ = s_gyro_bias_std_x_radps_0037a62e[9];
      uStack_57._2_1_ = s_gyro_bias_std_x_radps_0037a62e[10];
      uStack_57._3_1_ = s_gyro_bias_std_x_radps_0037a62e[0xb];
      uStack_57._4_1_ = s_gyro_bias_std_x_radps_0037a62e[0xc];
      uStack_5f = (undefined7)s_gyro_bias_std_x_radps_0037a62e._0_8_;
      cStack_58 = SUB81(s_gyro_bias_std_x_radps_0037a62e._0_8_,7);
      cStack_52 = (char)s_gyro_bias_std_x_radps_0037a62e._13_3_;
      cStack_51 = SUB31(s_gyro_bias_std_x_radps_0037a62e._13_3_,1);
      cStack_50 = SUB31(s_gyro_bias_std_x_radps_0037a62e._13_3_,2);
      cStack_4f = (char)s_gyro_bias_std_x_radps_0037a62e._16_5_;
      cStack_4e = SUB51(s_gyro_bias_std_x_radps_0037a62e._16_5_,1);
      cStack_4d = SUB51(s_gyro_bias_std_x_radps_0037a62e._16_5_,2);
      cStack_4c = SUB51(s_gyro_bias_std_x_radps_0037a62e._16_5_,3);
      cStack_4b = SUB51(s_gyro_bias_std_x_radps_0037a62e._16_5_,4);
      cStack_4a = 0;
      if (*(int *)(param_2 + 0x94) < 1) {
        fVar27 = 0.0;
      }
      else {
        fVar27 = *(float *)(param_2 + 0x90) / (float)(*(int *)(param_2 + 0x94) + -1);
      }
                    /* try { // try from 01046d24 to 01046d2f has its CatchHandler @ 01047264 */
      FUN_01765478((double)SQRT(fVar27),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2a;
      uStack_57._0_1_ = s_gyro_bias_std_y_radps_0037a5bc[8];
      uStack_57._1_1_ = s_gyro_bias_std_y_radps_0037a5bc[9];
      uStack_57._2_1_ = s_gyro_bias_std_y_radps_0037a5bc[10];
      uStack_57._3_1_ = s_gyro_bias_std_y_radps_0037a5bc[0xb];
      uStack_57._4_1_ = s_gyro_bias_std_y_radps_0037a5bc[0xc];
      uStack_5f = (undefined7)s_gyro_bias_std_y_radps_0037a5bc._0_8_;
      cStack_58 = SUB81(s_gyro_bias_std_y_radps_0037a5bc._0_8_,7);
      cStack_52 = (char)s_gyro_bias_std_y_radps_0037a5bc._13_3_;
      cStack_51 = SUB31(s_gyro_bias_std_y_radps_0037a5bc._13_3_,1);
      cStack_50 = SUB31(s_gyro_bias_std_y_radps_0037a5bc._13_3_,2);
      cStack_4f = (char)s_gyro_bias_std_y_radps_0037a5bc._16_5_;
      cStack_4e = SUB51(s_gyro_bias_std_y_radps_0037a5bc._16_5_,1);
      cStack_4d = SUB51(s_gyro_bias_std_y_radps_0037a5bc._16_5_,2);
      cStack_4c = SUB51(s_gyro_bias_std_y_radps_0037a5bc._16_5_,3);
      cStack_4b = SUB51(s_gyro_bias_std_y_radps_0037a5bc._16_5_,4);
      cStack_4a = 0;
      if (*(int *)(param_2 + 0xac) < 1) {
        fVar27 = 0.0;
      }
      else {
        fVar27 = *(float *)(param_2 + 0xa8) / (float)(*(int *)(param_2 + 0xac) + -1);
      }
                    /* try { // try from 01046d8c to 01046d97 has its CatchHandler @ 01047260 */
      FUN_01765478((double)SQRT(fVar27),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      local_60 = 0x2a;
      uStack_57._0_1_ = s_gyro_bias_std_z_radps_0037a563[8];
      uStack_57._1_1_ = s_gyro_bias_std_z_radps_0037a563[9];
      uStack_57._2_1_ = s_gyro_bias_std_z_radps_0037a563[10];
      uStack_57._3_1_ = s_gyro_bias_std_z_radps_0037a563[0xb];
      uStack_57._4_1_ = s_gyro_bias_std_z_radps_0037a563[0xc];
      uStack_5f = (undefined7)s_gyro_bias_std_z_radps_0037a563._0_8_;
      cStack_58 = SUB81(s_gyro_bias_std_z_radps_0037a563._0_8_,7);
      cStack_52 = (char)s_gyro_bias_std_z_radps_0037a563._13_3_;
      cStack_51 = SUB31(s_gyro_bias_std_z_radps_0037a563._13_3_,1);
      cStack_50 = SUB31(s_gyro_bias_std_z_radps_0037a563._13_3_,2);
      cStack_4f = (char)s_gyro_bias_std_z_radps_0037a563._16_5_;
      cStack_4e = SUB51(s_gyro_bias_std_z_radps_0037a563._16_5_,1);
      cStack_4d = SUB51(s_gyro_bias_std_z_radps_0037a563._16_5_,2);
      cStack_4c = SUB51(s_gyro_bias_std_z_radps_0037a563._16_5_,3);
      cStack_4b = SUB51(s_gyro_bias_std_z_radps_0037a563._16_5_,4);
      cStack_4a = 0;
      if (*(int *)(param_2 + 0xc4) < 1) {
        fVar27 = 0.0;
      }
      else {
        fVar27 = *(float *)(param_2 + 0xc0) / (float)(*(int *)(param_2 + 0xc4) + -1);
      }
                    /* try { // try from 01046df4 to 01046dff has its CatchHandler @ 0104725c */
      FUN_01765478((double)SQRT(fVar27),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      pcVar26 = (char *)FUN_0068b3fc(0x20);
      uVar4 = s_gyro_bias_norm_max_radps_0037a5d2._8_8_;
      uVar3 = s_gyro_bias_norm_max_radps_0037a5d2._0_8_;
      cStack_50 = (char)pcVar26;
      cStack_4f = (char)((ulong)pcVar26 >> 8);
      cStack_4e = (char)((ulong)pcVar26 >> 0x10);
      cStack_4d = (char)((ulong)pcVar26 >> 0x18);
      cStack_4c = (char)((ulong)pcVar26 >> 0x20);
      cStack_4b = (char)((ulong)pcVar26 >> 0x28);
      cStack_4a = (char)((ulong)pcVar26 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
      cStack_58 = (char)_UNK_0040fb98;
      cVar16 = cStack_58;
      uStack_57 = (undefined5)((ulong)_UNK_0040fb98 >> 8);
      uVar19 = uStack_57;
      cStack_52 = (char)((ulong)_UNK_0040fb98 >> 0x30);
      cVar22 = cStack_52;
      cStack_51 = (char)((ulong)_UNK_0040fb98 >> 0x38);
      cVar25 = cStack_51;
      local_60 = (byte)_DAT_0040fb90;
      bVar10 = local_60;
      uStack_5f = (undefined7)((ulong)_DAT_0040fb90 >> 8);
      uVar13 = uStack_5f;
      *(undefined8 *)(pcVar26 + 0x10) = s_gyro_bias_norm_max_radps_0037a5d2._16_8_;
      *(undefined8 *)(pcVar26 + 8) = uVar4;
      *(undefined8 *)pcVar26 = uVar3;
      pcVar26[0x18] = '\0';
                    /* try { // try from 01046e50 to 01046e5b has its CatchHandler @ 01047258 */
      FUN_01765478((double)*(float *)(param_2 + 0xcc),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      pcVar26 = (char *)FUN_0068b3fc(0x20);
      uVar4 = s_gyro_bias_norm_min_radps_0037a644._8_8_;
      uVar3 = s_gyro_bias_norm_min_radps_0037a644._0_8_;
      cStack_50 = (char)pcVar26;
      cStack_4f = (char)((ulong)pcVar26 >> 8);
      cStack_4e = (char)((ulong)pcVar26 >> 0x10);
      cStack_4d = (char)((ulong)pcVar26 >> 0x18);
      cStack_4c = (char)((ulong)pcVar26 >> 0x20);
      cStack_4b = (char)((ulong)pcVar26 >> 0x28);
      cStack_4a = (char)((ulong)pcVar26 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
      *(undefined8 *)(pcVar26 + 0x10) = s_gyro_bias_norm_min_radps_0037a644._16_8_;
      *(undefined8 *)(pcVar26 + 8) = uVar4;
      *(undefined8 *)pcVar26 = uVar3;
      pcVar26[0x18] = '\0';
                    /* try { // try from 01046ea4 to 01046eaf has its CatchHandler @ 01047254 */
      local_60 = bVar10;
      uStack_5f = uVar13;
      cStack_58 = cVar16;
      uStack_57 = uVar19;
      cStack_52 = cVar22;
      cStack_51 = cVar25;
      FUN_01765478((double)*(float *)(param_2 + 200),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      pcVar26 = (char *)FUN_0068b3fc(0x20);
      uVar5 = s_gyro_bias_norm_mean_radps_0037a65d._0_8_;
      uVar4 = CONCAT17(s_gyro_bias_norm_mean_radps_0037a65d[0x10],
                       s_gyro_bias_norm_mean_radps_0037a65d._9_7_);
      uVar3 = CONCAT71(s_gyro_bias_norm_mean_radps_0037a65d._9_7_,
                       s_gyro_bias_norm_mean_radps_0037a65d[8]);
      cStack_50 = (char)pcVar26;
      cStack_4f = (char)((ulong)pcVar26 >> 8);
      cStack_4e = (char)((ulong)pcVar26 >> 0x10);
      cStack_4d = (char)((ulong)pcVar26 >> 0x18);
      cStack_4c = (char)((ulong)pcVar26 >> 0x20);
      cStack_4b = (char)((ulong)pcVar26 >> 0x28);
      cStack_4a = (char)((ulong)pcVar26 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
      *(undefined8 *)(pcVar26 + 0x11) = s_gyro_bias_norm_mean_radps_0037a65d._17_8_;
      *(undefined8 *)(pcVar26 + 9) = uVar4;
      *(undefined8 *)(pcVar26 + 8) = uVar3;
      *(undefined8 *)pcVar26 = uVar5;
      pcVar26[0x19] = '\0';
                    /* try { // try from 01046ef8 to 01046f03 has its CatchHandler @ 01047250 */
      local_60 = bVar9;
      uStack_5f = uVar12;
      cStack_58 = cVar15;
      uStack_57 = uVar18;
      cStack_52 = cVar21;
      cStack_51 = cVar24;
      FUN_01765478((double)*(float *)(param_2 + 0xd4),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      pcVar26 = (char *)FUN_0068b3fc(0x20);
      uVar4 = s_gyro_bias_norm_std_radps_0037a677._8_8_;
      uVar3 = s_gyro_bias_norm_std_radps_0037a677._0_8_;
      cStack_50 = (char)pcVar26;
      cStack_4f = (char)((ulong)pcVar26 >> 8);
      cStack_4e = (char)((ulong)pcVar26 >> 0x10);
      cStack_4d = (char)((ulong)pcVar26 >> 0x18);
      cStack_4c = (char)((ulong)pcVar26 >> 0x20);
      cStack_4b = (char)((ulong)pcVar26 >> 0x28);
      cStack_4a = (char)((ulong)pcVar26 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
      *(undefined8 *)(pcVar26 + 0x10) = s_gyro_bias_norm_std_radps_0037a677._16_8_;
      *(undefined8 *)(pcVar26 + 8) = uVar4;
      *(undefined8 *)pcVar26 = uVar3;
      pcVar26[0x18] = '\0';
      if (*(int *)(param_2 + 0xdc) < 1) {
        fVar27 = 0.0;
      }
      else {
        fVar27 = *(float *)(param_2 + 0xd8) / (float)(*(int *)(param_2 + 0xdc) + -1);
      }
                    /* try { // try from 01046f6c to 01046f77 has its CatchHandler @ 0104724c */
      local_60 = bVar10;
      uStack_5f = uVar13;
      cStack_58 = cVar16;
      uStack_57 = uVar19;
      cStack_52 = cVar22;
      cStack_51 = cVar25;
      FUN_01765478((double)SQRT(fVar27),param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
    }
    iVar2 = *(int *)(param_2 + 0xe0);
    iVar1 = *(int *)(param_2 + 0xe4) + iVar2 + *(int *)(param_2 + 0xe8);
    if (0 < iVar1) {
      dVar28 = (double)iVar1;
      pcVar26 = (char *)FUN_0068b3fc(0x20);
      uVar7 = _UNK_00413c88;
      uVar6 = _DAT_00413c80;
      uVar5 = s_motion_class_static_pct_00377612._0_8_;
      uVar4 = CONCAT71(s_motion_class_static_pct_00377612._16_7_,
                       s_motion_class_static_pct_00377612[0xf]);
      uVar3 = CONCAT17(s_motion_class_static_pct_00377612[0xf],
                       s_motion_class_static_pct_00377612._8_7_);
      cStack_50 = (char)pcVar26;
      cStack_4f = (char)((ulong)pcVar26 >> 8);
      cStack_4e = (char)((ulong)pcVar26 >> 0x10);
      cStack_4d = (char)((ulong)pcVar26 >> 0x18);
      cStack_4c = (char)((ulong)pcVar26 >> 0x20);
      cStack_4b = (char)((ulong)pcVar26 >> 0x28);
      cStack_4a = (char)((ulong)pcVar26 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
      pcVar26[0x17] = '\0';
      cStack_58 = (char)uVar7;
      uStack_57 = (undefined5)((ulong)uVar7 >> 8);
      cStack_52 = (char)((ulong)uVar7 >> 0x30);
      cStack_51 = (char)((ulong)uVar7 >> 0x38);
      local_60 = (byte)uVar6;
      uStack_5f = (undefined7)((ulong)uVar6 >> 8);
      *(undefined8 *)(pcVar26 + 0xf) = uVar4;
      *(undefined8 *)(pcVar26 + 8) = uVar3;
      *(undefined8 *)pcVar26 = uVar5;
                    /* try { // try from 01046fe0 to 01046feb has its CatchHandler @ 01047294 */
      FUN_01765478((double)iVar2 / dVar28,param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      pcVar26 = (char *)FUN_0068b3fc(0x20);
      uVar5 = s_motion_class_quasi_static_pct_0037762a._0_8_;
      uVar4 = CONCAT53(s_motion_class_quasi_static_pct_0037762a._16_5_,
                       s_motion_class_quasi_static_pct_0037762a._13_3_);
      uVar3 = CONCAT35(s_motion_class_quasi_static_pct_0037762a._13_3_,
                       s_motion_class_quasi_static_pct_0037762a._8_5_);
      cStack_50 = (char)pcVar26;
      cStack_4f = (char)((ulong)pcVar26 >> 8);
      cStack_4e = (char)((ulong)pcVar26 >> 0x10);
      cStack_4d = (char)((ulong)pcVar26 >> 0x18);
      cStack_4c = (char)((ulong)pcVar26 >> 0x20);
      cStack_4b = (char)((ulong)pcVar26 >> 0x28);
      cStack_4a = (char)((ulong)pcVar26 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
      cStack_58 = (char)_UNK_004152a8;
      uStack_57 = (undefined5)((ulong)_UNK_004152a8 >> 8);
      cStack_52 = (char)((ulong)_UNK_004152a8 >> 0x30);
      cStack_51 = (char)((ulong)_UNK_004152a8 >> 0x38);
      local_60 = (byte)_DAT_004152a0;
      uStack_5f = (undefined7)((ulong)_DAT_004152a0 >> 8);
      *(undefined8 *)(pcVar26 + 0x15) = s_motion_class_quasi_static_pct_0037762a._21_8_;
      *(undefined8 *)(pcVar26 + 0xd) = uVar4;
      *(undefined8 *)(pcVar26 + 8) = uVar3;
      *(undefined8 *)pcVar26 = uVar5;
      pcVar26[0x1d] = '\0';
                    /* try { // try from 01047040 to 0104704b has its CatchHandler @ 01047290 */
      FUN_01765478((double)(long)*(int *)(param_2 + 0xe4) / dVar28,param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
      pcVar26 = (char *)FUN_0068b3fc(0x20);
      uVar5 = s_motion_class_in_motion_pct_003775f7._0_8_;
      uVar4 = CONCAT26(s_motion_class_in_motion_pct_003775f7._16_2_,
                       s_motion_class_in_motion_pct_003775f7._10_6_);
      uVar3 = CONCAT62(s_motion_class_in_motion_pct_003775f7._10_6_,
                       s_motion_class_in_motion_pct_003775f7._8_2_);
      cStack_50 = (char)pcVar26;
      cStack_4f = (char)((ulong)pcVar26 >> 8);
      cStack_4e = (char)((ulong)pcVar26 >> 0x10);
      cStack_4d = (char)((ulong)pcVar26 >> 0x18);
      cStack_4c = (char)((ulong)pcVar26 >> 0x20);
      cStack_4b = (char)((ulong)pcVar26 >> 0x28);
      cStack_4a = (char)((ulong)pcVar26 >> 0x30);
      uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
      *(undefined8 *)(pcVar26 + 0x12) = s_motion_class_in_motion_pct_003775f7._18_8_;
      *(undefined8 *)(pcVar26 + 10) = uVar4;
      *(undefined8 *)(pcVar26 + 8) = uVar3;
      *(undefined8 *)pcVar26 = uVar5;
      pcVar26[0x1a] = '\0';
                    /* try { // try from 0104709c to 010470a7 has its CatchHandler @ 0104728c */
      local_60 = bVar8;
      uStack_5f = uVar11;
      cStack_58 = cVar14;
      uStack_57 = uVar17;
      cStack_52 = cVar20;
      cStack_51 = cVar23;
      FUN_01765478((double)(long)*(int *)(param_2 + 0xe8) / dVar28,param_3,&local_60);
      if ((local_60 & 1) != 0) {
        free((void *)CONCAT17(uStack_49,
                              CONCAT16(cStack_4a,
                                       CONCAT15(cStack_4b,
                                                CONCAT14(cStack_4c,
                                                         CONCAT13(cStack_4d,
                                                                  CONCAT12(cStack_4e,
                                                                           CONCAT11(cStack_4f,
                                                                                    cStack_50)))))))
            );
      }
    }
    local_60 = 0x20;
    cStack_4f = 0;
    uStack_57 = (undefined5)s_is_in_media_mode_003a40a7._8_8_;
    cStack_52 = SUB81(s_is_in_media_mode_003a40a7._8_8_,5);
    cStack_51 = SUB81(s_is_in_media_mode_003a40a7._8_8_,6);
    cStack_50 = SUB81(s_is_in_media_mode_003a40a7._8_8_,7);
    uStack_5f = (undefined7)s_is_in_media_mode_003a40a7._0_8_;
    cStack_58 = SUB81(s_is_in_media_mode_003a40a7._0_8_,7);
                    /* try { // try from 010470dc to 010470e7 has its CatchHandler @ 010472a8 */
    FUN_01765458(param_3,&local_60,*(byte *)(param_1 + 0xb0) & 1);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
  }
  if (*(char *)(param_2 + 0xed) != '\0') {
    pcVar26 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_mag_processing_time_mean_s_0037e851._0_8_;
    uVar4 = CONCAT26(s_mag_processing_time_mean_s_0037e851._16_2_,
                     s_mag_processing_time_mean_s_0037e851._10_6_);
    uVar3 = CONCAT62(s_mag_processing_time_mean_s_0037e851._10_6_,
                     s_mag_processing_time_mean_s_0037e851._8_2_);
    cStack_50 = (char)pcVar26;
    cStack_4f = (char)((ulong)pcVar26 >> 8);
    cStack_4e = (char)((ulong)pcVar26 >> 0x10);
    cStack_4d = (char)((ulong)pcVar26 >> 0x18);
    cStack_4c = (char)((ulong)pcVar26 >> 0x20);
    cStack_4b = (char)((ulong)pcVar26 >> 0x28);
    cStack_4a = (char)((ulong)pcVar26 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
    cStack_58 = (char)_UNK_004125f8;
    uStack_57 = (undefined5)((ulong)_UNK_004125f8 >> 8);
    cStack_52 = (char)((ulong)_UNK_004125f8 >> 0x30);
    cStack_51 = (char)((ulong)_UNK_004125f8 >> 0x38);
    local_60 = (byte)_DAT_004125f0;
    uStack_5f = (undefined7)((ulong)_DAT_004125f0 >> 8);
    *(undefined8 *)(pcVar26 + 0x12) = s_mag_processing_time_mean_s_0037e851._18_8_;
    *(undefined8 *)(pcVar26 + 10) = uVar4;
    *(undefined8 *)(pcVar26 + 8) = uVar3;
    *(undefined8 *)pcVar26 = uVar5;
    pcVar26[0x1a] = '\0';
                    /* try { // try from 01047134 to 0104713f has its CatchHandler @ 010472a4 */
    FUN_01765478(*(undefined8 *)(param_2 + 0x30),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
    pcVar26 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_mag_processing_time_max_s_0037e736._0_8_;
    uVar4 = CONCAT17(s_mag_processing_time_max_s_0037e736[0x10],
                     s_mag_processing_time_max_s_0037e736._9_7_);
    uVar3 = CONCAT71(s_mag_processing_time_max_s_0037e736._9_7_,
                     s_mag_processing_time_max_s_0037e736[8]);
    cStack_50 = (char)pcVar26;
    cStack_4f = (char)((ulong)pcVar26 >> 8);
    cStack_4e = (char)((ulong)pcVar26 >> 0x10);
    cStack_4d = (char)((ulong)pcVar26 >> 0x18);
    cStack_4c = (char)((ulong)pcVar26 >> 0x20);
    cStack_4b = (char)((ulong)pcVar26 >> 0x28);
    cStack_4a = (char)((ulong)pcVar26 >> 0x30);
    uStack_49 = (undefined1)((ulong)pcVar26 >> 0x38);
    cStack_58 = (char)_UNK_0040ef28;
    uStack_57 = (undefined5)((ulong)_UNK_0040ef28 >> 8);
    cStack_52 = (char)((ulong)_UNK_0040ef28 >> 0x30);
    cStack_51 = (char)((ulong)_UNK_0040ef28 >> 0x38);
    local_60 = (byte)_DAT_0040ef20;
    uStack_5f = (undefined7)((ulong)_DAT_0040ef20 >> 8);
    *(undefined8 *)(pcVar26 + 0x11) = s_mag_processing_time_max_s_0037e736._17_8_;
    *(undefined8 *)(pcVar26 + 9) = uVar4;
    *(undefined8 *)(pcVar26 + 8) = uVar3;
    *(undefined8 *)pcVar26 = uVar5;
    pcVar26[0x19] = '\0';
                    /* try { // try from 01047184 to 0104718f has its CatchHandler @ 010472a0 */
    FUN_01765478(*(undefined8 *)(param_2 + 0x48),param_3,&local_60);
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
    local_60 = 0x26;
    cStack_4f = 0x6c;
    cStack_4e = 0x65;
    cStack_4d = 0x73;
    uStack_57 = (undefined5)s_num_bad_mag_samples_0037cafe._8_8_;
    cStack_52 = SUB81(s_num_bad_mag_samples_0037cafe._8_8_,5);
    cStack_51 = SUB81(s_num_bad_mag_samples_0037cafe._8_8_,6);
    cStack_50 = SUB81(s_num_bad_mag_samples_0037cafe._8_8_,7);
    uStack_5f = (undefined7)s_num_bad_mag_samples_0037cafe._0_8_;
    cStack_58 = SUB81(s_num_bad_mag_samples_0037cafe._0_8_,7);
    cStack_4c = 0;
                    /* try { // try from 010471cc to 010471d7 has its CatchHandler @ 0104729c */
    FUN_01765458(param_3,&local_60,*(undefined4 *)(param_2 + 0x54));
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
    local_60 = 0x28;
    cStack_4f = 0x65;
    cStack_4e = 0x6e;
    cStack_4d = 99;
    cStack_4c = 0x65;
    uStack_57 = (undefined5)s_num_mag_interference_003a473d._8_8_;
    cStack_52 = SUB81(s_num_mag_interference_003a473d._8_8_,5);
    cStack_51 = SUB81(s_num_mag_interference_003a473d._8_8_,6);
    cStack_50 = SUB81(s_num_mag_interference_003a473d._8_8_,7);
    uStack_5f = (undefined7)s_num_mag_interference_003a473d._0_8_;
    cStack_58 = SUB81(s_num_mag_interference_003a473d._0_8_,7);
    cStack_4b = 0;
                    /* try { // try from 01047214 to 0104721f has its CatchHandler @ 01047298 */
    FUN_01765458(param_3,&local_60,*(undefined4 *)(param_2 + 0x5c));
    if ((local_60 & 1) != 0) {
      free((void *)CONCAT17(uStack_49,
                            CONCAT16(cStack_4a,
                                     CONCAT15(cStack_4b,
                                              CONCAT14(cStack_4c,
                                                       CONCAT13(cStack_4d,
                                                                CONCAT12(cStack_4e,
                                                                         CONCAT11(cStack_4f,
                                                                                  cStack_50))))))));
    }
  }
  return;
}


// ==== 010472d8  FUN_010472d8  size=680

void FUN_010472d8(long param_1,double *param_2)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  pcVar2 = (char *)(param_1 + 0x28);
  cVar4 = *pcVar2;
  lVar7 = *(long *)(pcVar2 + (long)cVar4 * 8 + 8);
  pcVar2 = pcVar2 + (long)cVar4 * 0x34 + 0x18;
  pcVar2[0] = '\x01';
  pcVar2[1] = '\0';
  pcVar2[2] = '\0';
  pcVar2[3] = '\0';
  dVar9 = *param_2;
  dVar11 = *(double *)(lVar7 + 0x18) + 1.0;
  *(double *)(lVar7 + 0x18) = dVar11;
  *(double *)(lVar7 + 8) =
       *(double *)(lVar7 + 8) + (dVar9 - *(double *)(lVar7 + 8)) * (1.0 / dVar11);
  dVar9 = *param_2;
  if (*param_2 <= *(double *)(lVar7 + 0x20)) {
    dVar9 = *(double *)(lVar7 + 0x20);
  }
  *(double *)(lVar7 + 0x20) = dVar9;
  if (*(char *)((long)param_2 + 0x1c) != '\0') {
    *(int *)(lVar7 + 0x50) = *(int *)(lVar7 + 0x50) + 1;
  }
  if (*(char *)((long)param_2 + 0x1d) != '\0') {
    *(int *)(lVar7 + 0x58) = *(int *)(lVar7 + 0x58) + 1;
  }
  fVar8 = *(float *)((long)param_2 + 0x14);
  dVar9 = *(double *)(lVar7 + 0x78) + 1.0;
  *(double *)(lVar7 + 0x78) = dVar9;
  *(double *)(lVar7 + 0x68) =
       *(double *)(lVar7 + 0x68) + ((double)fVar8 - *(double *)(lVar7 + 0x68)) * (1.0 / dVar9);
  fVar10 = *(float *)(param_2 + 1);
  iVar5 = *(int *)(lVar7 + 0x94);
  fVar8 = fVar10;
  if (*(float *)(lVar7 + 0x80) <= fVar10) {
    fVar8 = *(float *)(lVar7 + 0x80);
  }
  fVar12 = fVar10;
  if (fVar10 <= *(float *)(lVar7 + 0x84)) {
    fVar12 = *(float *)(lVar7 + 0x84);
  }
  iVar1 = iVar5 + 1;
  *(float *)(lVar7 + 0x80) = fVar8;
  *(float *)(lVar7 + 0x84) = fVar12;
  *(int *)(lVar7 + 0x94) = iVar1;
  *(float *)(lVar7 + 0x88) = fVar10 + *(float *)(lVar7 + 0x88);
  if (iVar5 == 0) {
    *(float *)(lVar7 + 0x8c) = fVar10;
    *(undefined4 *)(lVar7 + 0x90) = 0;
  }
  else {
    fVar12 = fVar10 - *(float *)(lVar7 + 0x8c);
    fVar8 = *(float *)(lVar7 + 0x8c) + fVar12 / (float)iVar1;
    *(float *)(lVar7 + 0x8c) = fVar8;
    *(float *)(lVar7 + 0x90) = fVar12 + (fVar10 - fVar8) * *(float *)(lVar7 + 0x90);
  }
  fVar12 = *(float *)((long)param_2 + 0xc);
  iVar5 = *(int *)(lVar7 + 0xac);
  fVar8 = fVar12;
  if (*(float *)(lVar7 + 0x98) <= fVar12) {
    fVar8 = *(float *)(lVar7 + 0x98);
  }
  fVar13 = fVar12;
  if (fVar12 <= *(float *)(lVar7 + 0x9c)) {
    fVar13 = *(float *)(lVar7 + 0x9c);
  }
  *(float *)(lVar7 + 0x98) = fVar8;
  *(float *)(lVar7 + 0x9c) = fVar13;
  iVar1 = iVar5 + 1;
  *(int *)(lVar7 + 0xac) = iVar1;
  *(float *)(lVar7 + 0xa0) = fVar12 + *(float *)(lVar7 + 0xa0);
  if (iVar5 == 0) {
    *(float *)(lVar7 + 0xa4) = fVar12;
    *(undefined4 *)(lVar7 + 0xa8) = 0;
  }
  else {
    fVar13 = fVar12 - *(float *)(lVar7 + 0xa4);
    fVar8 = *(float *)(lVar7 + 0xa4) + fVar13 / (float)iVar1;
    *(float *)(lVar7 + 0xa4) = fVar8;
    *(float *)(lVar7 + 0xa8) = fVar13 + (fVar12 - fVar8) * *(float *)(lVar7 + 0xa8);
  }
  fVar13 = *(float *)(param_2 + 2);
  iVar5 = *(int *)(lVar7 + 0xc4);
  fVar8 = fVar13;
  if (*(float *)(lVar7 + 0xb0) <= fVar13) {
    fVar8 = *(float *)(lVar7 + 0xb0);
  }
  fVar14 = fVar13;
  if (fVar13 <= *(float *)(lVar7 + 0xb4)) {
    fVar14 = *(float *)(lVar7 + 0xb4);
  }
  *(float *)(lVar7 + 0xb0) = fVar8;
  *(float *)(lVar7 + 0xb4) = fVar14;
  iVar1 = iVar5 + 1;
  *(int *)(lVar7 + 0xc4) = iVar1;
  *(float *)(lVar7 + 0xb8) = fVar13 + *(float *)(lVar7 + 0xb8);
  if (iVar5 == 0) {
    *(float *)(lVar7 + 0xbc) = fVar13;
    *(undefined4 *)(lVar7 + 0xc0) = 0;
  }
  else {
    fVar14 = fVar13 - *(float *)(lVar7 + 0xbc);
    fVar8 = *(float *)(lVar7 + 0xbc) + fVar14 / (float)iVar1;
    *(float *)(lVar7 + 0xbc) = fVar8;
    *(float *)(lVar7 + 0xc0) = fVar14 + (fVar13 - fVar8) * *(float *)(lVar7 + 0xc0);
  }
  iVar5 = *(int *)(lVar7 + 0xdc);
  fVar10 = SQRT(fVar10 * fVar10 + 0.0 + fVar12 * fVar12 + fVar13 * fVar13);
  fVar8 = fVar10;
  if (*(float *)(lVar7 + 200) <= fVar10) {
    fVar8 = *(float *)(lVar7 + 200);
  }
  fVar12 = fVar10;
  if (fVar10 <= *(float *)(lVar7 + 0xcc)) {
    fVar12 = *(float *)(lVar7 + 0xcc);
  }
  *(float *)(lVar7 + 200) = fVar8;
  *(float *)(lVar7 + 0xcc) = fVar12;
  iVar1 = iVar5 + 1;
  *(int *)(lVar7 + 0xdc) = iVar1;
  *(float *)(lVar7 + 0xd0) = fVar10 + *(float *)(lVar7 + 0xd0);
  if (iVar5 == 0) {
    *(float *)(lVar7 + 0xd4) = fVar10;
    *(undefined4 *)(lVar7 + 0xd8) = 0;
    uVar6 = *(uint *)(param_2 + 3);
  }
  else {
    fVar12 = fVar10 - *(float *)(lVar7 + 0xd4);
    fVar8 = *(float *)(lVar7 + 0xd4) + fVar12 / (float)iVar1;
    *(float *)(lVar7 + 0xd4) = fVar8;
    *(float *)(lVar7 + 0xd8) = fVar12 + (fVar10 - fVar8) * *(float *)(lVar7 + 0xd8);
    uVar6 = *(uint *)(param_2 + 3);
  }
  if (uVar6 < 3) {
    lVar3 = lVar7 + (ulong)uVar6 * 4;
    *(int *)(lVar3 + 0xe0) = *(int *)(lVar3 + 0xe0) + 1;
  }
  *(undefined1 *)(lVar7 + 0xec) = 1;
  pcVar2[0] = '\0';
  pcVar2[1] = '\0';
  pcVar2[2] = '\0';
  pcVar2[3] = '\0';
  FUN_018f547c(param_1 + (long)cVar4 * 0x34 + 0x44);
  return;
}


// ==== 01047580  FUN_01047580  size=168

void FUN_01047580(long param_1,double *param_2)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  
  pcVar1 = (char *)(param_1 + 0x28);
  cVar2 = *pcVar1;
  lVar3 = *(long *)(pcVar1 + (long)cVar2 * 8 + 8);
  pcVar1 = pcVar1 + (long)cVar2 * 0x34 + 0x18;
  pcVar1[0] = '\x01';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  dVar4 = *param_2;
  dVar5 = *(double *)(lVar3 + 0x40) + 1.0;
  *(double *)(lVar3 + 0x40) = dVar5;
  *(double *)(lVar3 + 0x30) =
       *(double *)(lVar3 + 0x30) + (dVar4 - *(double *)(lVar3 + 0x30)) * (1.0 / dVar5);
  dVar4 = *param_2;
  if (*param_2 <= *(double *)(lVar3 + 0x48)) {
    dVar4 = *(double *)(lVar3 + 0x48);
  }
  *(double *)(lVar3 + 0x48) = dVar4;
  if (*(char *)((long)param_2 + 9) != '\0') {
    *(int *)(lVar3 + 0x54) = *(int *)(lVar3 + 0x54) + 1;
  }
  if (*(char *)(param_2 + 1) != '\0') {
    *(int *)(lVar3 + 0x5c) = *(int *)(lVar3 + 0x5c) + 1;
  }
  *(undefined1 *)(lVar3 + 0xed) = 1;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  FUN_018f547c(param_1 + (long)cVar2 * 0x34 + 0x44);
  return;
}


// ==== 01047628  FUN_01047628  size=96

void FUN_01047628(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_019a3388 + 0x10);
  FUN_018f5564(param_1 + 0xf);
  FUN_018f5564((long)param_1 + 0x44);
  pvVar1 = (void *)param_1[7];
  param_1[7] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  param_1[6] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    return;
  }
  free((void *)param_1[4]);
  return;
}


// ==== 01047688  FUN_01047688  size=96

void FUN_01047688(long *param_1)

{
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_019a3388 + 0x10);
  FUN_018f5564(param_1 + 0xf);
  FUN_018f5564((long)param_1 + 0x44);
  pvVar1 = (void *)param_1[7];
  param_1[7] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[6];
  param_1[6] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free((void *)param_1[4]);
  }
  free(param_1);
  return;
}


// ==== 010476e8  FUN_010476e8  size=200

void FUN_010476e8(long param_1,char param_2)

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
                    /* try { // try from 01047730 to 01047737 has its CatchHandler @ 010477b0 */
    FUN_01910b30(&local_60);
    do {
      lVar3 = *(long *)(param_1 + 0x80);
      local_38 = FUN_018f5418();
      local_38 = local_38 + lVar3 * 1000000;
      do {
        if ((*pbVar1 & 1) == 0) goto LAB_01047784;
                    /* try { // try from 01047764 to 01047773 has its CatchHandler @ 010477b8 */
        iVar2 = FUN_009b4bf0(param_1 + (long)param_2 * 0x34 + 0x1c,&local_70,&local_38);
      } while (iVar2 != 1);
    } while ((*pbVar1 & 1) != 0);
LAB_01047784:
    if (local_68 != '\0') {
      FUN_01910b6c(local_70);
    }
    FUN_01910d74(&local_60);
  }
  return;
}


// ==== 0104c3fc  FUN_0104c3fc  size=940

void FUN_0104c3fc(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  bool bVar10;
  ulong uVar11;
  float *pfVar12;
  ulong uVar13;
  long *plVar14;
  undefined1 *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined1 auVar20 [16];
  undefined1 local_98 [16];
  ulong local_88;
  long local_80;
  long alStack_78 [4];
  undefined8 local_58;
  ulong local_50;
  long alStack_48 [4];
  undefined8 local_28;
  
  local_28 = 0;
  alStack_48[1] = 200;
  alStack_48[0] = 200;
  alStack_48[3] = 200;
  alStack_48[2] = 200;
  uVar13 = *(ulong *)(param_3 + 0xbc0);
  uVar16 = uVar13 & 0xffffffff;
  uVar11 = (ulong)(int)uVar13;
  if ((int)uVar13 < 1) {
    cVar2 = *(char *)((long)param_2 + 0xc);
  }
  else {
    cVar2 = *(char *)((long)param_2 + 0xc);
    cVar3 = *(char *)((long)param_2 + 0xd);
    plVar14 = (long *)(param_3 + 0x1d0);
    uVar18 = 0;
    do {
      lVar19 = *plVar14;
      uVar1 = uVar18 + 1;
      plVar14 = plVar14 + 0x5e;
      alStack_48[uVar18] = lVar19;
      *(char *)((long)&local_28 + uVar18 + 4) = cVar2;
      *(bool *)((long)&local_28 + uVar18) = cVar2 != '\0' && cVar3 == '\0';
      uVar18 = uVar1;
    } while (uVar16 != uVar1);
  }
  local_80 = *(long *)(param_3 + 0x1890);
  alStack_78[1] = -1;
  alStack_78[0] = -1;
  alStack_78[3] = -1;
  alStack_78[2] = -1;
  local_50 = uVar11;
  if (local_80 != 0) {
    lVar19 = 0;
    do {
      lVar17 = lVar19 + 1;
      alStack_78[lVar19] = 200;
      *(char *)((long)&local_58 + lVar19) = cVar2;
      *(char *)((long)&local_58 + lVar19 + 4) = cVar2;
      lVar19 = lVar17;
    } while (local_80 != lVar17);
  }
  uVar4 = *(undefined1 *)((long)param_2 + 0xf);
  uVar5 = (undefined1)param_2[2];
  uVar6 = *(undefined1 *)((long)param_2 + 0xe);
  local_88 = uVar11;
  if (uVar16 == 0) goto LAB_0104c60c;
  if (uVar11 < 8) {
    lVar19 = 0;
LAB_0104c504:
    lVar17 = uVar11 - lVar19;
    puVar15 = local_98 + lVar19 * 3 + 2;
    do {
      puVar15[-2] = uVar4;
      puVar15[-1] = uVar5;
      *puVar15 = uVar6;
      lVar17 = lVar17 + -1;
      puVar15 = puVar15 + 3;
    } while (lVar17 != 0);
  }
  else {
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar11 - 1;
    uVar18 = (uVar11 - 1) * 3;
    bVar10 = SUB168(auVar20 * ZEXT816(3),8) != 0;
    lVar19 = 0;
    if ((((CARRY8((ulong)local_98 | 1,uVar18)) || (bVar10)) || (CARRY8((ulong)local_98 | 2,uVar18)))
       || (((bVar10 || (CARRY8((ulong)local_98,uVar18))) || (bVar10)))) goto LAB_0104c504;
    if (uVar11 < 0x20) {
      lVar19 = 0;
LAB_0104c734:
      uVar13 = uVar13 & 7;
      lVar9 = lVar19 * 3;
      lVar17 = lVar19 + uVar13;
      lVar19 = uVar11 - uVar13;
      puVar15 = local_98 + lVar9;
      lVar17 = lVar17 - uVar11;
      auVar7[1] = uVar4;
      auVar7[0] = uVar4;
      auVar7[2] = uVar4;
      auVar7[3] = uVar4;
      auVar7[4] = uVar4;
      auVar7[5] = uVar4;
      auVar7[6] = uVar4;
      auVar7[7] = uVar4;
      auVar7[8] = uVar5;
      auVar7[9] = uVar5;
      auVar7[10] = uVar5;
      auVar7[0xb] = uVar5;
      auVar7[0xc] = uVar5;
      auVar7[0xd] = uVar5;
      auVar7[0xe] = uVar5;
      auVar7[0xf] = uVar5;
      auVar8[1] = uVar4;
      auVar8[0] = uVar4;
      auVar8[2] = uVar4;
      auVar8[3] = uVar4;
      auVar8[4] = uVar4;
      auVar8[5] = uVar4;
      auVar8[6] = uVar4;
      auVar8[7] = uVar4;
      auVar8[8] = uVar5;
      auVar8[9] = uVar5;
      auVar8[10] = uVar5;
      auVar8[0xb] = uVar5;
      auVar8[0xc] = uVar5;
      auVar8[0xd] = uVar5;
      auVar8[0xe] = uVar5;
      auVar8[0xf] = uVar5;
      auVar20 = NEON_ext(auVar7,auVar8,8,1);
      do {
        lVar17 = lVar17 + 8;
        *puVar15 = uVar4;
        puVar15[1] = auVar20[0];
        puVar15[2] = uVar6;
        puVar15[3] = uVar4;
        puVar15[4] = auVar20[1];
        puVar15[5] = uVar6;
        puVar15[6] = uVar4;
        puVar15[7] = auVar20[2];
        puVar15[8] = uVar6;
        puVar15[9] = uVar4;
        puVar15[10] = auVar20[3];
        puVar15[0xb] = uVar6;
        puVar15[0xc] = uVar4;
        puVar15[0xd] = auVar20[4];
        puVar15[0xe] = uVar6;
        puVar15[0xf] = uVar4;
        puVar15[0x10] = auVar20[5];
        puVar15[0x11] = uVar6;
        puVar15[0x12] = uVar4;
        puVar15[0x13] = auVar20[6];
        puVar15[0x14] = uVar6;
        puVar15[0x15] = uVar4;
        puVar15[0x16] = auVar20[7];
        puVar15[0x17] = uVar6;
        puVar15 = puVar15 + 0x18;
      } while (lVar17 != 0);
      if (uVar13 != 0) goto LAB_0104c504;
    }
    else {
      uVar18 = uVar13 & 0x1f;
      lVar19 = uVar11 - uVar18;
      lVar17 = lVar19;
      puVar15 = local_98;
      do {
        *puVar15 = uVar4;
        puVar15[1] = uVar5;
        puVar15[2] = uVar6;
        puVar15[3] = uVar4;
        puVar15[4] = uVar5;
        puVar15[5] = uVar6;
        puVar15[6] = uVar4;
        puVar15[7] = uVar5;
        puVar15[8] = uVar6;
        puVar15[9] = uVar4;
        puVar15[10] = uVar5;
        puVar15[0xb] = uVar6;
        puVar15[0xc] = uVar4;
        puVar15[0xd] = uVar5;
        puVar15[0xe] = uVar6;
        puVar15[0xf] = uVar4;
        puVar15[0x10] = uVar5;
        puVar15[0x11] = uVar6;
        puVar15[0x12] = uVar4;
        puVar15[0x13] = uVar5;
        puVar15[0x14] = uVar6;
        puVar15[0x15] = uVar4;
        puVar15[0x16] = uVar5;
        puVar15[0x17] = uVar6;
        puVar15[0x18] = uVar4;
        puVar15[0x19] = uVar5;
        puVar15[0x1a] = uVar6;
        puVar15[0x1b] = uVar4;
        puVar15[0x1c] = uVar5;
        puVar15[0x1d] = uVar6;
        puVar15[0x1e] = uVar4;
        puVar15[0x1f] = uVar5;
        puVar15[0x20] = uVar6;
        puVar15[0x21] = uVar4;
        puVar15[0x22] = uVar5;
        puVar15[0x23] = uVar6;
        puVar15[0x24] = uVar4;
        puVar15[0x25] = uVar5;
        puVar15[0x26] = uVar6;
        puVar15[0x27] = uVar4;
        puVar15[0x28] = uVar5;
        puVar15[0x29] = uVar6;
        puVar15[0x2a] = uVar4;
        puVar15[0x2b] = uVar5;
        puVar15[0x2c] = uVar6;
        puVar15[0x2d] = uVar4;
        puVar15[0x2e] = uVar5;
        puVar15[0x2f] = uVar6;
        lVar17 = lVar17 + -0x20;
        puVar15[0x30] = uVar4;
        puVar15[0x31] = uVar5;
        puVar15[0x32] = uVar6;
        puVar15[0x33] = uVar4;
        puVar15[0x34] = uVar5;
        puVar15[0x35] = uVar6;
        puVar15[0x36] = uVar4;
        puVar15[0x37] = uVar5;
        puVar15[0x38] = uVar6;
        puVar15[0x39] = uVar4;
        puVar15[0x3a] = uVar5;
        puVar15[0x3b] = uVar6;
        puVar15[0x3c] = uVar4;
        puVar15[0x3d] = uVar5;
        puVar15[0x3e] = uVar6;
        puVar15[0x3f] = uVar4;
        puVar15[0x40] = uVar5;
        puVar15[0x41] = uVar6;
        puVar15[0x42] = uVar4;
        puVar15[0x43] = uVar5;
        puVar15[0x44] = uVar6;
        puVar15[0x45] = uVar4;
        puVar15[0x46] = uVar5;
        puVar15[0x47] = uVar6;
        puVar15[0x48] = uVar4;
        puVar15[0x49] = uVar5;
        puVar15[0x4a] = uVar6;
        puVar15[0x4b] = uVar4;
        puVar15[0x4c] = uVar5;
        puVar15[0x4d] = uVar6;
        puVar15[0x4e] = uVar4;
        puVar15[0x4f] = uVar5;
        puVar15[0x50] = uVar6;
        puVar15[0x51] = uVar4;
        puVar15[0x52] = uVar5;
        puVar15[0x53] = uVar6;
        puVar15[0x54] = uVar4;
        puVar15[0x55] = uVar5;
        puVar15[0x56] = uVar6;
        puVar15[0x57] = uVar4;
        puVar15[0x58] = uVar5;
        puVar15[0x59] = uVar6;
        puVar15[0x5a] = uVar4;
        puVar15[0x5b] = uVar5;
        puVar15[0x5c] = uVar6;
        puVar15[0x5d] = uVar4;
        puVar15[0x5e] = uVar5;
        puVar15[0x5f] = uVar6;
        puVar15 = puVar15 + 0x60;
      } while (lVar17 != 0);
      if (uVar18 != 0) {
        if (uVar18 < 8) goto LAB_0104c504;
        goto LAB_0104c734;
      }
    }
  }
  if (uVar16 != 0) {
    if (uVar11 < 2) {
      uVar11 = 1;
    }
    if (uVar11 < 2) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar11 & 0xfffffffffffffffe;
      puVar15 = (undefined1 *)((ulong)local_98 | 5);
      uVar13 = uVar16;
      lVar19 = param_3;
      do {
        if (*(float *)(lVar19 + 0x2d0) == 0.0) {
          puVar15[-3] = 0;
        }
        if (*(float *)(lVar19 + 0x5c0) == 0.0) {
          *puVar15 = 0;
        }
        lVar19 = lVar19 + 0x5e0;
        uVar13 = uVar13 - 2;
        puVar15 = puVar15 + 6;
      } while (uVar13 != 0);
      if (uVar11 == uVar16) goto LAB_0104c60c;
    }
    lVar19 = uVar11 - uVar16;
    pfVar12 = (float *)(param_3 + uVar16 * 0x2f0 + 0x2d0);
    puVar15 = local_98 + uVar16 * 3 + 2;
    do {
      if (*pfVar12 == 0.0) {
        *puVar15 = 0;
      }
      lVar19 = lVar19 + -1;
      pfVar12 = pfVar12 + 0xbc;
      puVar15 = puVar15 + 3;
    } while (lVar19 != 0);
  }
LAB_0104c60c:
  param_1[2] = -1;
  param_1[3] = -1;
  param_1[4] = -1;
  *param_1 = 1;
  param_1[1] = 200;
  *(undefined1 *)(param_1 + 0x15) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xf] = alStack_48[2];
  param_1[0xe] = alStack_48[1];
  param_1[0x11] = local_28;
  param_1[0x10] = alStack_48[3];
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = alStack_48[0];
  param_1[0xc] = local_50;
  param_1[0x14] = local_88;
  __memcpy_chk(param_1 + 0x12,local_98,local_88 * 3,0x20);
  lVar19 = *(long *)(param_3 + 0x1890);
  param_1[3] = alStack_78[2];
  param_1[2] = alStack_78[1];
  param_1[5] = local_58;
  param_1[4] = alStack_78[3];
  param_1[1] = alStack_78[0];
  *param_1 = local_80;
  if (lVar19 != 0) {
    plVar14 = param_1 + 6;
    do {
      lVar17 = *param_2;
      lVar19 = lVar19 + -1;
      *(int *)(plVar14 + 1) = (int)param_2[1];
      *plVar14 = lVar17;
      plVar14 = (long *)((long)plVar14 + 0xc);
    } while (lVar19 != 0);
  }
  *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((long)param_2 + 0x11);
  return;
}


// ==== 0104c7a8  FUN_0104c7a8  size=120

bool FUN_0104c7a8(long *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  
  if ((int)param_1[2] < 2) {
    return false;
  }
  uVar6 = (ulong)*(uint *)(param_1 + 1);
  lVar5 = *(long *)(*param_1 + 0x10);
  uVar1 = *(uint *)(lVar5 + (ulong)*(uint *)((long)param_1 + 0xc) * 0x50 + 0x44);
  if (uVar1 == *(uint *)(param_1 + 1)) {
    return false;
  }
  iVar2 = *(int *)(lVar5 + uVar6 * 0x50 + 0x30);
  do {
    iVar3 = *(int *)(lVar5 + uVar6 * 0x50 + 0x30);
    if (iVar2 != iVar3) break;
    uVar4 = *(uint *)(lVar5 + uVar6 * 0x50 + 0x44);
    uVar6 = (ulong)uVar4;
  } while (uVar1 != uVar4);
  return iVar2 != iVar3;
}


// ==== 0104c820  FUN_0104c820  size=128

bool FUN_0104c820(long *param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  
  if ((int)param_1[2] < 2) {
    return false;
  }
  uVar5 = (ulong)*(uint *)(param_1 + 1);
  lVar4 = *(long *)(*param_1 + 0x10);
  uVar6 = *(uint *)(lVar4 + uVar5 * 0x50 + 0x44);
  uVar1 = *(uint *)(lVar4 + (ulong)*(uint *)((long)param_1 + 0xc) * 0x50 + 0x44);
  if (uVar1 != uVar6) {
    do {
      lVar2 = uVar5 * 0x50;
      uVar5 = (ulong)uVar6;
      bVar3 = *(int *)(lVar4 + (ulong)uVar6 * 0x50 + 0x30) == *(int *)(lVar4 + lVar2 + 0x30);
      if (bVar3) {
        return bVar3;
      }
      uVar6 = *(uint *)(lVar4 + uVar5 * 0x50 + 0x44);
    } while (uVar1 != uVar6);
    return bVar3;
  }
  return false;
}


// ==== 0104c8a0  FUN_0104c8a0  size=928

void FUN_0104c8a0(long *param_1)

{
  ulong uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  if (*(float *)(param_1 + 0xc) < 0.0) {
    fVar13 = 0.0;
    if (1 < (int)param_1[2]) {
      uVar1 = (ulong)*(uint *)(param_1 + 1);
      fVar13 = 0.0;
      lVar7 = *(long *)(*param_1 + 0x10);
      fVar14 = 1.0;
      fVar16 = 0.0;
      fVar15 = 0.0;
      lVar8 = lVar7 + uVar1 * 0x50;
      fVar25 = *(float *)(lVar8 + 0x14);
      fVar23 = *(float *)(lVar8 + 0x18);
      fVar24 = *(float *)(lVar8 + 0x10);
      lVar8 = *(long *)(lVar8 + 0x28) + (ulong)*(byte *)(lVar8 + 0x34) * 0x20;
      fVar17 = -(float)*(undefined8 *)(lVar8 + 0x2a0);
      fVar18 = -(float)((ulong)*(undefined8 *)(lVar8 + 0x2a0) >> 0x20);
      fVar20 = -*(float *)(lVar8 + 0x2a8);
      fVar19 = *(float *)(lVar8 + 0x2ac);
      fVar21 = fVar17 * fVar17;
      fVar22 = fVar18 * fVar18;
      auVar27._4_4_ = fVar22;
      auVar27._0_4_ = fVar21;
      auVar27._8_4_ = fVar20 * fVar20;
      auVar27._12_4_ = fVar19 * fVar19;
      auVar3._4_4_ = fVar22;
      auVar3._0_4_ = fVar21;
      auVar3._8_4_ = fVar20 * fVar20;
      auVar3._12_4_ = fVar19 * fVar19;
      auVar27 = NEON_ext(auVar27,auVar3,8,1);
      fVar21 = SQRT(fVar21 + fVar22 + auVar27._0_4_ + auVar27._4_4_);
      fVar17 = fVar17 / fVar21;
      fVar18 = fVar18 / fVar21;
      fVar20 = fVar20 / fVar21;
      fVar19 = fVar19 / fVar21;
      fVar21 = fVar23 * fVar18 - fVar25 * fVar20;
      fVar28 = fVar25 * fVar17 - fVar24 * fVar18;
      fVar21 = fVar21 + fVar21;
      fVar26 = fVar24 * fVar20 - fVar23 * fVar17;
      fVar28 = fVar28 + fVar28;
      fVar26 = fVar26 + fVar26;
      fVar22 = fVar24 + fVar21 * fVar19 + (fVar28 * fVar18 - fVar26 * fVar20);
      fVar24 = fVar25 + fVar26 * fVar19 + (fVar21 * fVar20 - fVar28 * fVar17);
      fVar19 = (fVar26 * fVar17 - fVar21 * fVar18) + fVar23 + fVar28 * fVar19;
      fVar21 = ABS(fVar19) + ABS(fVar22) + ABS(fVar24);
      fVar18 = 1.0;
      fVar17 = 0.0;
      fVar20 = 0.0;
      if (fVar21 != 0.0) {
        fVar16 = -fVar19;
        if (fVar21 * 0.5 <= ABS(fVar22)) {
          fVar18 = fVar19 + fVar19 * (fVar22 + fVar22 * 0.0);
          fVar14 = fVar16;
          fVar15 = 0.0;
          fVar17 = fVar22;
          if (0.0 < fVar18) {
            fVar18 = SQRT(fVar18);
            fVar14 = fVar16 / fVar18;
            fVar15 = 0.0 / fVar18;
            fVar17 = fVar22 / fVar18;
          }
        }
        else {
          fVar14 = 0.0;
          fVar18 = fVar19 + fVar19 * fVar24 * fVar24 + 0.0;
          fVar15 = fVar16;
          fVar17 = fVar24;
          if (0.0 < fVar18) {
            fVar18 = SQRT(fVar18);
            fVar14 = 0.0 / fVar18;
            fVar15 = fVar16 / fVar18;
            fVar17 = fVar24 / fVar18;
          }
        }
        fVar18 = fVar19 * fVar14 - fVar22 * fVar17;
        fVar20 = fVar22 * fVar15 - fVar24 * fVar14;
        fVar16 = fVar24 * fVar17 - fVar19 * fVar15;
        fVar19 = fVar16 + fVar16 * (fVar20 + fVar20 * fVar18 * fVar18);
        if (0.0 < fVar19) {
          fVar19 = SQRT(fVar19);
          fVar16 = fVar16 / fVar19;
          fVar18 = fVar18 / fVar19;
          fVar20 = fVar20 / fVar19;
        }
      }
      uVar11 = *(uint *)(lVar7 + uVar1 * 0x50 + 0x44);
      uVar2 = *(uint *)(lVar7 + (ulong)*(uint *)((long)param_1 + 0xc) * 0x50 + 0x44);
      if (uVar2 == uVar11) {
        bVar6 = false;
        fVar24 = 0.0;
        fVar26 = 0.0;
        fVar25 = 0.0;
      }
      else {
        bVar6 = false;
        uVar10 = uVar1;
        fVar19 = 0.0;
        fVar21 = 0.0;
        fVar22 = 0.0;
        fVar23 = 0.0;
        do {
          lVar12 = lVar7 + (ulong)uVar11 * 0x50;
          fVar30 = *(float *)(lVar12 + 0x10);
          uVar9 = (ulong)uVar11;
          lVar8 = *(long *)(lVar12 + 0x28) + (ulong)*(byte *)(lVar12 + 0x34) * 0x20;
          fVar13 = -(float)*(undefined8 *)(lVar8 + 0x2a0);
          fVar24 = -(float)((ulong)*(undefined8 *)(lVar8 + 0x2a0) >> 0x20);
          fVar25 = -*(float *)(lVar8 + 0x2a8);
          fVar26 = *(float *)(lVar8 + 0x2ac);
          fVar29 = *(float *)(lVar12 + 0x14);
          fVar28 = *(float *)(lVar12 + 0x18);
          fVar31 = fVar13 * fVar13;
          fVar32 = fVar24 * fVar24;
          auVar4._4_4_ = fVar32;
          auVar4._0_4_ = fVar31;
          auVar4._8_4_ = fVar25 * fVar25;
          auVar4._12_4_ = fVar26 * fVar26;
          auVar5._4_4_ = fVar32;
          auVar5._0_4_ = fVar31;
          auVar5._8_4_ = fVar25 * fVar25;
          auVar5._12_4_ = fVar26 * fVar26;
          auVar27 = NEON_ext(auVar4,auVar5,8,1);
          fVar31 = SQRT(fVar31 + fVar32 + auVar27._0_4_ + auVar27._4_4_);
          fVar13 = fVar13 / fVar31;
          fVar24 = fVar24 / fVar31;
          fVar25 = fVar25 / fVar31;
          fVar26 = fVar26 / fVar31;
          fVar32 = fVar30 * fVar25 - fVar28 * fVar13;
          fVar31 = fVar28 * fVar24 - fVar29 * fVar25;
          fVar33 = fVar29 * fVar13 - fVar30 * fVar24;
          fVar32 = fVar32 + fVar32;
          fVar31 = fVar31 + fVar31;
          fVar33 = fVar33 + fVar33;
          fVar28 = (fVar32 * fVar13 - fVar31 * fVar24) + fVar28 + fVar33 * fVar26;
          fVar24 = fVar30 + fVar31 * fVar26 + (fVar33 * fVar24 - fVar32 * fVar25);
          fVar13 = fVar29 + fVar32 * fVar26 + (fVar31 * fVar25 - fVar33 * fVar13);
          fVar25 = fVar14 + fVar24 * (fVar15 + fVar13 * fVar17 * fVar28);
          fVar26 = fVar16 + fVar24 * (fVar13 + fVar18 * fVar28 * fVar20);
          fVar24 = fVar25;
          if (fVar23 <= fVar25) {
            fVar24 = fVar23;
          }
          fVar13 = fVar26;
          if (fVar19 <= fVar26) {
            fVar13 = fVar19;
          }
          if (fVar25 <= fVar21) {
            fVar25 = fVar21;
          }
          if (fVar26 <= fVar22) {
            fVar26 = fVar22;
          }
          if (bVar6) {
            bVar6 = true;
          }
          else {
            bVar6 = *(int *)(lVar7 + (ulong)uVar11 * 0x50 + 0x30) ==
                    *(int *)(lVar7 + uVar10 * 0x50 + 0x30);
          }
          uVar11 = *(uint *)(lVar7 + (ulong)uVar11 * 0x50 + 0x44);
          uVar10 = uVar9;
          fVar19 = fVar13;
          fVar21 = fVar25;
          fVar22 = fVar26;
          fVar23 = fVar24;
        } while (uVar2 != uVar11);
        lVar7 = *(long *)(*param_1 + 0x10);
      }
      fVar14 = ((fVar13 - fVar26) + (fVar13 - fVar26) * (fVar24 - fVar25) * (fVar24 - fVar25)) /
               (float)(1 << (ulong)(*(byte *)(lVar7 + uVar1 * 0x50 + 0x35) & 0x1f));
      fVar13 = fVar14 + fVar14;
      if (!bVar6) {
        fVar13 = fVar14;
      }
      fVar13 = (((fVar13 / 3.1415927) * 180.0) / 3.1415927) * 180.0;
    }
    *(float *)(param_1 + 0xc) = fVar13;
  }
  return;
}


// ==== 0104cc40  FUN_0104cc40  size=224

void FUN_0104cc40(long *param_1)

{
  ulong extraout_x1;
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = *param_1;
  uVar5 = (ulong)*(uint *)(param_1 + 1);
  iVar2 = (int)param_1[2];
  lVar1 = lVar4;
  if (iVar2 == 0) goto LAB_0104cc8c;
  do {
    iVar3 = *(int *)(*(long *)(lVar1 + 0x10) + (ulong)*(uint *)((long)param_1 + 0xc) * 0x50 + 0x44);
    while( true ) {
      if ((lVar4 == lVar1) && (iVar3 == (int)uVar5)) {
        return;
      }
      if (*(char *)(*(long *)(*(long *)(lVar4 + 0x10) + uVar5 * 0x50 + 0x28) + 0x130) == '\0') {
        uVar5 = (ulong)*(uint *)(*(long *)(lVar4 + 0x10) + uVar5 * 0x50 + 0x44);
      }
      else {
        *(undefined4 *)(param_1 + 0xc) = 0xbf800000;
        lVar1 = *(long *)(*(long *)(lVar4 + 0x10) + uVar5 * 0x50 + 0x28);
        *(int *)(lVar1 + 0x134) = *(int *)(lVar1 + 0x134) + -1;
        FUN_0104cdd8(param_1,lVar4,uVar5);
        lVar1 = *param_1;
        uVar5 = extraout_x1 & 0xffffffff;
        iVar2 = (int)param_1[2];
      }
      if (iVar2 != 0) break;
LAB_0104cc8c:
      iVar3 = -1;
    }
  } while( true );
}


// ==== 0104cd20  FUN_0104cd20  size=184

void FUN_0104cd20(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar2 = *(long *)(param_2 + 0x70);
  if (lVar2 != 0) {
    lVar1 = *(long *)(lVar2 + 0x10);
    fVar6 = *(float *)(lVar2 + 0x58);
    fVar12 = *(float *)(lVar1 + 0x10);
    fVar4 = (float)*(undefined8 *)(lVar2 + 0x50);
    fVar5 = (float)((ulong)*(undefined8 *)(lVar2 + 0x50) >> 0x20);
    fVar8 = (float)((ulong)*(undefined8 *)(lVar1 + 0x14) >> 0x20);
    fVar14 = *(float *)(lVar1 + 0x1c);
    fVar7 = (float)*(undefined8 *)(lVar1 + 0x14);
    dVar10 = (double)CONCAT44(fVar8 * fVar4,fVar7 * fVar6) -
             (double)CONCAT44(fVar6 * fVar12,fVar8 * fVar5);
    fVar13 = fVar12 * fVar5 - fVar7 * fVar4;
    fVar13 = fVar13 + fVar13;
    fVar9 = SUB84(dVar10,0);
    fVar11 = (float)((ulong)dVar10 >> 0x20);
    fVar9 = fVar9 + fVar9;
    fVar11 = fVar11 + fVar11;
    fVar15 = *(float *)(lVar1 + 0x28);
    dVar10 = (double)CONCAT44(fVar8 * fVar9,fVar7 * fVar13) -
             (double)CONCAT44(fVar12 * fVar13,fVar8 * fVar11);
    *param_1 = CONCAT44((float)((ulong)*(undefined8 *)(lVar1 + 0x20) >> 0x20) +
                        fVar5 + fVar11 * fVar14 + (float)((ulong)dVar10 >> 0x20),
                        (float)*(undefined8 *)(lVar1 + 0x20) +
                        fVar4 + fVar9 * fVar14 + SUB84(dVar10,0));
    *(float *)(param_1 + 1) = fVar15 + (fVar12 * fVar11 - fVar7 * fVar9) + fVar14 + fVar13 * fVar6;
    return;
  }
  uVar3 = *(undefined8 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x6c);
  *param_1 = uVar3;
  return;
}


// ==== 0104cdd8  FUN_0104cdd8  size=424

undefined1  [16] FUN_0104cdd8(long *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  uint *puVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  if (*(uint *)(param_1 + 1) == param_3) {
    plVar3 = (long *)*param_1;
    uVar4 = (ulong)param_3;
    plVar6 = (long *)(plVar3[2] + uVar4 * 0x50);
    if ((int)param_1[2] == 1) {
      *plVar6 = plVar3[3];
      plVar3[3] = uVar4;
      *plVar3 = *plVar3 + -1;
      param_1[1] = -1;
      uVar4 = 0xffffffff;
    }
    else {
      uVar2 = *(uint *)(plVar3[2] + uVar4 * 0x50 + 0x44);
      *plVar6 = plVar3[3];
      plVar3[3] = uVar4;
      *plVar3 = *plVar3 + -1;
      *(uint *)(param_1 + 1) = uVar2;
      *(undefined4 *)(*(long *)(*param_1 + 0x10) + (ulong)uVar2 * 0x50 + 0x40) = 0xffffffff;
      uVar4 = (ulong)*(uint *)(param_1 + 1);
    }
  }
  else {
    puVar5 = (uint *)((long)param_1 + 0xc);
    if (*puVar5 == param_3) {
      plVar3 = (long *)*param_1;
      uVar4 = (ulong)param_3;
      plVar6 = (long *)(plVar3[2] + uVar4 * 0x50);
      if ((int)param_1[2] == 1) {
        *plVar6 = plVar3[3];
        plVar3[3] = uVar4;
        *plVar3 = *plVar3 + -1;
        *(undefined4 *)(param_1 + 1) = 0xffffffff;
      }
      else {
        uVar2 = *(uint *)(plVar3[2] + uVar4 * 0x50 + 0x40);
        *plVar6 = plVar3[3];
        plVar3[3] = uVar4;
        *plVar3 = *plVar3 + -1;
        *(uint *)((long)param_1 + 0xc) = uVar2;
        puVar5 = (uint *)(*(long *)(*param_1 + 0x10) + (ulong)uVar2 * 0x50 + 0x44);
      }
      uVar4 = 0xffffffff;
      *puVar5 = 0xffffffff;
    }
    else {
      plVar6 = (long *)*param_1;
      plVar3 = (long *)(plVar6[2] + (ulong)param_3 * 0x50);
      *plVar3 = plVar6[3];
      uVar2 = *(uint *)(plVar3 + 8);
      uVar1 = *(uint *)((long)plVar3 + 0x44);
      uVar4 = (ulong)uVar1;
      plVar6[3] = (ulong)param_3;
      *plVar6 = *plVar6 + -1;
      *(uint *)(*(long *)(*param_1 + 0x10) + (ulong)uVar2 * 0x50 + 0x44) = uVar1;
      *(uint *)(*(long *)(*param_1 + 0x10) + uVar4 * 0x50 + 0x40) = uVar2;
    }
  }
  *(int *)(param_1 + 2) = (int)param_1[2] + -1;
  auVar7._0_8_ = *param_1;
  auVar7._8_8_ = uVar4;
  return auVar7;
}


// ==== 0104cf80  FUN_0104cf80  size=500

void FUN_0104cf80(long *param_1,ulong *param_2,long param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  
  puVar5 = PTR_DAT_019a2970;
  if (*param_2 == 0) {
    lVar7 = -1;
    cVar2 = *(char *)(param_3 + 0x18a0);
    piVar4 = (int *)PTR_DAT_019a29a8;
  }
  else {
    uVar10 = 0;
    lVar7 = param_3 + 0xbd0;
    puVar8 = param_2 + 6;
    do {
      iVar3 = *(int *)(param_1[4] + (long)*(int *)puVar5 * 4);
      lVar9 = *param_1 + (long)iVar3 * 0x40;
      uVar1 = *(undefined4 *)(lVar9 + 0x20);
      iVar6 = FUN_016ddd38(lVar9,uVar1);
      lVar9 = *(long *)(lVar9 + 0x28) + (long)*(int *)(lVar9 + 0x30) * (long)iVar6;
      FUN_0104ee30(lVar9,lVar7,puVar8);
      FUN_016ddfe4(param_1 + 6,iVar3,uVar1,0);
      FUN_016de068(param_1 + 6,*(undefined4 *)(param_1[4] + (long)*(int *)puVar5 * 4),uVar1,
                   *(undefined4 *)(lVar9 + 0x37c));
      FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar5 * 4),uVar1);
      uVar10 = uVar10 + 1;
      lVar7 = lVar7 + 0x330;
      puVar8 = (ulong *)((long)puVar8 + 0xc);
    } while (uVar10 < *param_2);
    lVar7 = *param_2 - 1;
    cVar2 = *(char *)(param_3 + 0x18a0);
    piVar4 = (int *)PTR_DAT_019a29a8;
  }
  PTR_DAT_019a29a8 = (undefined *)piVar4;
  if (cVar2 != '\0') {
    iVar3 = *(int *)(param_1[4] + (long)*piVar4 * 4);
    lVar9 = *param_1 + (long)iVar3 * 0x40;
    uVar1 = *(undefined4 *)(lVar9 + 0x20);
    iVar6 = FUN_016ddd38(lVar9,uVar1);
    lVar9 = *(long *)(lVar9 + 0x28) + (long)*(int *)(lVar9 + 0x30) * (long)iVar6;
    FUN_0104ee30(lVar9,param_3 + 0x18b0,(long)param_2 + lVar7 * 0xc + 0x30);
    FUN_016ddfe4(param_1 + 6,iVar3,uVar1,0);
    FUN_016de068(param_1 + 6,*(undefined4 *)(param_1[4] + (long)*piVar4 * 4),uVar1,
                 *(undefined4 *)(lVar9 + 0x37c));
    FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*piVar4 * 4),uVar1);
  }
  FUN_010505b8(param_1 + 0xd,param_3,param_2 + 0x12);
  FUN_01053028(param_1 + 10,param_2 + 0xc,param_2,param_3);
  return;
}


// ==== 0104d174  FUN_0104d174  size=1004

void FUN_0104d174(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  ulong *puVar13;
  
  puVar4 = PTR_DAT_019a2970;
  lVar6 = param_1[4];
  lVar8 = *param_1;
  lVar7 = lVar8 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
  iVar3 = *(int *)(lVar7 + 0x20);
  if (iVar3 != 0) {
    iVar11 = 0;
    uVar12 = 0;
    puVar13 = (ulong *)(param_2 + 6);
    do {
      uVar9 = *puVar13;
      lVar8 = *(long *)(lVar7 + 0x28) +
              (long)*(int *)(lVar7 + 0x30) *
              (long)*(int *)(*(long *)(lVar7 + 0x10) +
                            (-(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2));
      bVar5 = (uVar9 >> 8 & 0xff) == 0;
      *(int *)(lVar8 + 0x348) = (int)puVar13[1];
      iVar10 = 0;
      if (!bVar5) {
        iVar10 = 3;
      }
      *(uint *)(lVar8 + 0x34c) = -(uint)bVar5;
      iVar1 = iVar10 + 3;
      *(ulong *)(lVar8 + 0x340) = uVar9;
      iVar2 = iVar10;
      if ((uVar9 & 0xff) == 0) {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar8 + 0x350) = iVar2;
      iVar10 = iVar1 + 3;
      iVar2 = iVar1;
      if ((uVar9 >> 0x18 & 0xff) == 0) {
        iVar2 = -1;
        iVar10 = iVar1;
      }
      *(int *)(lVar8 + 0x354) = iVar2;
      iVar1 = iVar10 + 3;
      iVar2 = iVar10;
      if ((uVar9 >> 0x10 & 0xff) == 0) {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar8 + 0x358) = iVar2;
      iVar10 = iVar1 + 6;
      iVar2 = iVar1;
      if (*(char *)(lVar8 + 0x344) == '\0') {
        iVar2 = -1;
        iVar10 = iVar1;
      }
      *(int *)(lVar8 + 0x35c) = iVar2;
      iVar1 = iVar10 + 3;
      iVar2 = iVar10;
      if (*(char *)(lVar8 + 0x345) == '\0') {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar8 + 0x360) = iVar2;
      iVar10 = iVar1 + 9;
      iVar2 = iVar1;
      if (*(char *)(lVar8 + 0x346) == '\0') {
        iVar2 = -1;
        iVar10 = iVar1;
      }
      *(int *)(lVar8 + 0x364) = iVar2;
      iVar1 = iVar10 + 6;
      iVar2 = iVar10;
      if (*(char *)(lVar8 + 0x347) == '\0') {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar8 + 0x368) = iVar2;
      iVar10 = iVar1 + 6;
      iVar2 = iVar1;
      if (*(char *)(lVar8 + 0x348) == '\0') {
        iVar2 = -1;
        iVar10 = iVar1;
      }
      iVar1 = iVar10 + 6;
      *(int *)(lVar8 + 0x36c) = iVar2;
      iVar2 = iVar10;
      if (*(char *)(lVar8 + 0x349) == '\0') {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar8 + 0x370) = iVar2;
      iVar10 = iVar1 + (uint)*(byte *)(lVar8 + 0x34a);
      if (*(byte *)(lVar8 + 0x34a) == 0) {
        iVar1 = -1;
      }
      *(int *)(lVar8 + 0x374) = iVar1;
      iVar1 = iVar10;
      if (*(byte *)(lVar8 + 0x34b) == 0) {
        iVar1 = -1;
      }
      *(int *)(lVar8 + 0x378) = iVar1;
      *(uint *)(lVar8 + 0x37c) = iVar10 + (uint)*(byte *)(lVar8 + 0x34b);
      FUN_016de068(param_1 + 6,*(undefined4 *)(param_1[4] + (long)*(int *)puVar4 * 4),iVar11);
      FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar4 * 4),iVar11);
      uVar9 = uVar12 + 1;
      puVar13 = (ulong *)((long)puVar13 + 0xc);
      uVar12 = uVar9 & 0xffffffff;
      iVar11 = iVar11 + 1;
    } while (iVar3 != (int)uVar9);
    lVar6 = param_1[4];
    lVar8 = *param_1;
  }
  puVar4 = PTR_DAT_019a29a8;
  lVar8 = lVar8 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a29a8 * 4) * 0x40;
  iVar3 = *(int *)(lVar8 + 0x20);
  if (iVar3 != 0) {
    iVar11 = 0;
    uVar12 = 0;
    do {
      uVar9 = *(ulong *)((long)param_2 + *param_2 * 0xc + 0x24);
      lVar7 = *(long *)(lVar8 + 0x28) +
              (long)*(int *)(lVar8 + 0x30) *
              (long)*(int *)(*(long *)(lVar8 + 0x10) +
                            (-(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2));
      bVar5 = (uVar9 >> 8 & 0xff) == 0;
      *(undefined4 *)(lVar7 + 0x348) = *(undefined4 *)((long)param_2 + *param_2 * 0xc + 0x2c);
      iVar10 = 0;
      if (!bVar5) {
        iVar10 = 3;
      }
      *(uint *)(lVar7 + 0x34c) = -(uint)bVar5;
      iVar1 = iVar10 + 3;
      *(ulong *)(lVar7 + 0x340) = uVar9;
      iVar2 = iVar10;
      if ((uVar9 & 0xff) == 0) {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar7 + 0x350) = iVar2;
      iVar10 = iVar1 + 3;
      iVar2 = iVar1;
      if ((uVar9 >> 0x18 & 0xff) == 0) {
        iVar2 = -1;
        iVar10 = iVar1;
      }
      *(int *)(lVar7 + 0x354) = iVar2;
      iVar1 = iVar10 + 3;
      iVar2 = iVar10;
      if ((uVar9 >> 0x10 & 0xff) == 0) {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar7 + 0x358) = iVar2;
      iVar10 = iVar1 + 6;
      iVar2 = iVar1;
      if (*(char *)(lVar7 + 0x344) == '\0') {
        iVar2 = -1;
        iVar10 = iVar1;
      }
      *(int *)(lVar7 + 0x35c) = iVar2;
      iVar1 = iVar10 + 3;
      iVar2 = iVar10;
      if (*(char *)(lVar7 + 0x345) == '\0') {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar7 + 0x360) = iVar2;
      iVar10 = iVar1 + 9;
      iVar2 = iVar1;
      if (*(char *)(lVar7 + 0x346) == '\0') {
        iVar2 = -1;
        iVar10 = iVar1;
      }
      *(int *)(lVar7 + 0x364) = iVar2;
      iVar1 = iVar10 + 6;
      iVar2 = iVar10;
      if (*(char *)(lVar7 + 0x347) == '\0') {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar7 + 0x368) = iVar2;
      iVar10 = iVar1 + 6;
      iVar2 = iVar1;
      if (*(char *)(lVar7 + 0x348) == '\0') {
        iVar2 = -1;
        iVar10 = iVar1;
      }
      iVar1 = iVar10 + 6;
      *(int *)(lVar7 + 0x36c) = iVar2;
      iVar2 = iVar10;
      if (*(char *)(lVar7 + 0x349) == '\0') {
        iVar2 = -1;
        iVar1 = iVar10;
      }
      *(int *)(lVar7 + 0x370) = iVar2;
      iVar10 = iVar1 + (uint)*(byte *)(lVar7 + 0x34a);
      if (*(byte *)(lVar7 + 0x34a) == 0) {
        iVar1 = -1;
      }
      *(int *)(lVar7 + 0x374) = iVar1;
      iVar1 = iVar10;
      if (*(byte *)(lVar7 + 0x34b) == 0) {
        iVar1 = -1;
      }
      *(int *)(lVar7 + 0x378) = iVar1;
      *(uint *)(lVar7 + 0x37c) = iVar10 + (uint)*(byte *)(lVar7 + 0x34b);
      FUN_016de068(param_1 + 6,*(undefined4 *)(param_1[4] + (long)*(int *)puVar4 * 4),iVar11);
      FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar4 * 4),iVar11);
      uVar9 = uVar12 + 1;
      iVar11 = iVar11 + 1;
      uVar12 = uVar9 & 0xffffffff;
    } while (iVar3 != (int)uVar9);
  }
  thunk_FUN_01052604(param_1 + 10,param_2 + 0xc,param_2,(char)param_2[0x15]);
  FUN_0104d560(param_1 + 0xd,param_2 + 0x12);
  return;
}


// ==== 0104d560  FUN_0104d560  size=336

void FUN_0104d560(long *param_1,long param_2)

{
  undefined2 uVar1;
  undefined *puVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  
  puVar2 = PTR_DAT_019a2980;
  if ((int)param_1[1] != 0) {
    lVar7 = 0;
    uVar6 = 0;
    pbVar8 = (byte *)(param_2 + 1);
    do {
      lVar4 = *(long *)*param_1 +
              (long)*(int *)(((long *)*param_1)[4] + (long)*(int *)puVar2 * 4) * 0x40;
      lVar4 = *(long *)(lVar4 + 0x28) +
              (long)*(int *)(lVar4 + 0x30) *
              (long)*(int *)(*(long *)(lVar4 + 0x10) + (lVar7 >> 0x1e));
      bVar3 = pbVar8[1];
      *(undefined2 *)(lVar4 + 0x10) = *(undefined2 *)(pbVar8 + -1);
      *(byte *)(lVar4 + 0x12) = bVar3;
      bVar3 = pbVar8[1];
      if (bVar3 != 0) {
        bVar3 = *(float *)(lVar4 + 0xd0) != 0.0;
      }
      *(uint *)(lVar4 + 400) =
           (uint)bVar3 +
           (*(int *)(lVar4 + 0xe0) - *(int *)(lVar4 + 0xe4) * (uint)*pbVar8) * (uint)pbVar8[-1];
      uVar1 = *(undefined2 *)(pbVar8 + -1);
      *(byte *)(lVar4 + 0x1a2) = pbVar8[1];
      *(undefined2 *)(lVar4 + 0x1a0) = uVar1;
      uVar5 = (uint)pbVar8[1];
      if (uVar5 != 0) {
        uVar5 = (uint)(*(float *)(lVar4 + 0x260) != 0.0);
      }
      *(uint *)(lVar4 + 800) =
           uVar5 + (*(int *)(lVar4 + 0x270) - *(int *)(lVar4 + 0x274) * (uint)*pbVar8) *
                   (uint)pbVar8[-1];
      lVar4 = *param_1;
      FUN_016de068(lVar4 + 0x30,*(undefined4 *)(*(long *)(lVar4 + 0x20) + (long)*(int *)puVar2 * 4),
                   uVar6 & 0xffffffff);
      FUN_01050a24(lVar4,*(undefined4 *)(*(long *)(lVar4 + 0x20) + (long)*(int *)puVar2 * 4),
                   uVar6 & 0xffffffff);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x100000000;
      pbVar8 = pbVar8 + 3;
    } while (uVar6 < (ulong)(long)(int)param_1[1]);
  }
  return;
}


// ==== 0104d6b0  FUN_0104d6b0  size=940

void FUN_0104d6b0(long *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined *local_30 [2];
  
  lVar6 = param_1[4];
  lVar7 = *param_1;
  lVar10 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
  iVar3 = *(int *)(lVar10 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    puVar9 = (undefined8 *)(param_2 + 0xce0);
    do {
      lVar7 = *(long *)(lVar10 + 0x28) +
              (long)*(int *)(lVar10 + 0x30) *
              (long)*(int *)(*(long *)(lVar10 + 0x10) +
                            (-(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2));
      uVar2 = uVar8 + 1;
      *(undefined4 *)(lVar7 + 0x10) = *(undefined4 *)(puVar9 + -0x22);
      uVar8 = uVar2 & 0xffffffff;
      *(undefined4 *)(lVar7 + 0x14) = *(undefined4 *)((long)puVar9 + -0x10c);
      *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(puVar9 + -0x21);
      *(undefined4 *)(lVar7 + 0x1c) = *(undefined4 *)((long)puVar9 + -0x104);
      *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(puVar9 + -0x20);
      *(undefined4 *)(lVar7 + 0x24) = *(undefined4 *)((long)puVar9 + -0xfc);
      *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(puVar9 + -0x1f);
      *(undefined4 *)(lVar7 + 0x2c) = *(undefined4 *)((long)puVar9 + -0xf4);
      *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(puVar9 + -0x1e);
      *(undefined4 *)(lVar7 + 0x34) = *(undefined4 *)((long)puVar9 + -0xec);
      *(undefined4 *)(lVar7 + 0x38) = *(undefined4 *)(puVar9 + -0x1d);
      *(undefined4 *)(lVar7 + 0x3c) = *(undefined4 *)((long)puVar9 + -0xe4);
      uVar11 = puVar9[-0x1c];
      *(undefined8 *)(lVar7 + 0x48) = puVar9[-0x1b];
      *(undefined8 *)(lVar7 + 0x40) = uVar11;
      uVar11 = puVar9[-0x1a];
      *(undefined8 *)(lVar7 + 0x58) = puVar9[-0x19];
      *(undefined8 *)(lVar7 + 0x50) = uVar11;
      *(undefined4 *)(lVar7 + 0x60) = *(undefined4 *)(puVar9 + -0x18);
      uVar11 = *(undefined8 *)((long)puVar9 + -0xbc);
      *(undefined8 *)(lVar7 + 0x6c) = *(undefined8 *)((long)puVar9 + -0xb4);
      *(undefined8 *)(lVar7 + 100) = uVar11;
      uVar11 = *(undefined8 *)((long)puVar9 + -0xac);
      *(undefined8 *)(lVar7 + 0x7c) = *(undefined8 *)((long)puVar9 + -0xa4);
      *(undefined8 *)(lVar7 + 0x74) = uVar11;
      *(undefined4 *)(lVar7 + 0x84) = *(undefined4 *)((long)puVar9 + -0x9c);
      uVar11 = puVar9[-0x13];
      *(undefined8 *)(lVar7 + 0x90) = puVar9[-0x12];
      *(undefined8 *)(lVar7 + 0x88) = uVar11;
      uVar11 = puVar9[-0x11];
      *(undefined8 *)(lVar7 + 0xa0) = puVar9[-0x10];
      *(undefined8 *)(lVar7 + 0x98) = uVar11;
      *(undefined4 *)(lVar7 + 0xa8) = *(undefined4 *)(puVar9 + -0xf);
      uVar11 = *(undefined8 *)((long)puVar9 + -0x74);
      *(undefined8 *)(lVar7 + 0xb4) = *(undefined8 *)((long)puVar9 + -0x6c);
      *(undefined8 *)(lVar7 + 0xac) = uVar11;
      *(undefined4 *)(lVar7 + 0xbc) = *(undefined4 *)((long)puVar9 + -100);
      *(undefined4 *)(lVar7 + 0xc0) = *(undefined4 *)(puVar9 + -0xc);
      uVar11 = *(undefined8 *)((long)puVar9 + -0x5c);
      *(undefined8 *)(lVar7 + 0xcc) = *(undefined8 *)((long)puVar9 + -0x54);
      *(undefined8 *)(lVar7 + 0xc4) = uVar11;
      *(undefined4 *)(lVar7 + 0xd4) = *(undefined4 *)((long)puVar9 + -0x4c);
      *(undefined4 *)(lVar7 + 0xd8) = *(undefined4 *)(puVar9 + -9);
      uVar11 = *(undefined8 *)((long)puVar9 + -0x44);
      *(undefined8 *)(lVar7 + 0xe4) = *(undefined8 *)((long)puVar9 + -0x3c);
      *(undefined8 *)(lVar7 + 0xdc) = uVar11;
      *(undefined4 *)(lVar7 + 0xec) = *(undefined4 *)((long)puVar9 + -0x34);
      *(undefined4 *)(lVar7 + 0xf0) = *(undefined4 *)(puVar9 + -6);
      *(undefined8 *)(lVar7 + 0xf4) = *(undefined8 *)((long)puVar9 + -0x2c);
      uVar11 = puVar9[-4];
      *(undefined8 *)(lVar7 + 0x108) = puVar9[-3];
      *(undefined8 *)(lVar7 + 0x100) = uVar11;
      *(undefined4 *)(lVar7 + 0x110) = *(undefined4 *)(puVar9 + -2);
      *(undefined4 *)(lVar7 + 0x114) = *(undefined4 *)((long)puVar9 + -0xc);
      *(undefined4 *)(lVar7 + 0x118) = *(undefined4 *)(puVar9 + -1);
      puVar1 = puVar9 + 1;
      uVar11 = *puVar9;
      puVar9 = puVar9 + 0x66;
      *(undefined4 *)(lVar7 + 0x128) = *(undefined4 *)puVar1;
      *(undefined8 *)(lVar7 + 0x120) = uVar11;
    } while (iVar3 != (int)uVar2);
    lVar6 = param_1[4];
    lVar7 = *param_1;
  }
  lVar7 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a29a8 * 4) * 0x40;
  iVar3 = *(int *)(lVar7 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      if (*(char *)(param_2 + 0x18a0) == '\0') {
        FUN_0191138c(local_30,"Attempted to access the value of an uninitialized optional object.");
        local_30[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0104da40 to 0104da47 has its CatchHandler @ 0104da48 */
        uVar11 = FUN_006be334(local_30);
                    /* catch() { ... } // from try @ 0104da40 with catch @ 0104da48 */
        FUN_01923760(local_30);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar11);
      }
      uVar4 = uVar8 << 2;
      uVar5 = uVar8 >> 0x1f;
      uVar2 = uVar8 + 1;
      uVar8 = uVar2 & 0xffffffff;
      lVar10 = *(long *)(lVar7 + 0x28) +
               (long)*(int *)(lVar7 + 0x30) *
               (long)*(int *)(*(long *)(lVar7 + 0x10) + (-uVar5 & 0xfffffffc00000000 | uVar4));
      *(undefined4 *)(lVar10 + 0x10) = *(undefined4 *)(param_2 + 0x18b0);
      *(undefined4 *)(lVar10 + 0x14) = *(undefined4 *)(param_2 + 0x18b4);
      *(undefined4 *)(lVar10 + 0x18) = *(undefined4 *)(param_2 + 0x18b8);
      *(undefined4 *)(lVar10 + 0x1c) = *(undefined4 *)(param_2 + 0x18bc);
      *(undefined4 *)(lVar10 + 0x20) = *(undefined4 *)(param_2 + 0x18c0);
      *(undefined4 *)(lVar10 + 0x24) = *(undefined4 *)(param_2 + 0x18c4);
      *(undefined4 *)(lVar10 + 0x28) = *(undefined4 *)(param_2 + 0x18c8);
      *(undefined4 *)(lVar10 + 0x2c) = *(undefined4 *)(param_2 + 0x18cc);
      *(undefined4 *)(lVar10 + 0x30) = *(undefined4 *)(param_2 + 0x18d0);
      *(undefined4 *)(lVar10 + 0x34) = *(undefined4 *)(param_2 + 0x18d4);
      *(undefined4 *)(lVar10 + 0x38) = *(undefined4 *)(param_2 + 0x18d8);
      *(undefined4 *)(lVar10 + 0x3c) = *(undefined4 *)(param_2 + 0x18dc);
      uVar11 = *(undefined8 *)(param_2 + 0x18e0);
      *(undefined8 *)(lVar10 + 0x48) = *(undefined8 *)(param_2 + 0x18e8);
      *(undefined8 *)(lVar10 + 0x40) = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x18f0);
      *(undefined8 *)(lVar10 + 0x58) = *(undefined8 *)(param_2 + 0x18f8);
      *(undefined8 *)(lVar10 + 0x50) = uVar11;
      *(undefined4 *)(lVar10 + 0x60) = *(undefined4 *)(param_2 + 0x1900);
      uVar11 = *(undefined8 *)(param_2 + 0x1904);
      *(undefined8 *)(lVar10 + 0x6c) = *(undefined8 *)(param_2 + 0x190c);
      *(undefined8 *)(lVar10 + 100) = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x1914);
      *(undefined8 *)(lVar10 + 0x7c) = *(undefined8 *)(param_2 + 0x191c);
      *(undefined8 *)(lVar10 + 0x74) = uVar11;
      *(undefined4 *)(lVar10 + 0x84) = *(undefined4 *)(param_2 + 0x1924);
      uVar11 = *(undefined8 *)(param_2 + 0x1928);
      *(undefined8 *)(lVar10 + 0x90) = *(undefined8 *)(param_2 + 0x1930);
      *(undefined8 *)(lVar10 + 0x88) = uVar11;
      uVar11 = *(undefined8 *)(param_2 + 0x1938);
      *(undefined8 *)(lVar10 + 0xa0) = *(undefined8 *)(param_2 + 0x1940);
      *(undefined8 *)(lVar10 + 0x98) = uVar11;
      *(undefined4 *)(lVar10 + 0xa8) = *(undefined4 *)(param_2 + 0x1948);
      uVar11 = *(undefined8 *)(param_2 + 0x194c);
      *(undefined8 *)(lVar10 + 0xb4) = *(undefined8 *)(param_2 + 0x1954);
      *(undefined8 *)(lVar10 + 0xac) = uVar11;
      *(undefined4 *)(lVar10 + 0xbc) = *(undefined4 *)(param_2 + 0x195c);
      *(undefined4 *)(lVar10 + 0xc0) = *(undefined4 *)(param_2 + 0x1960);
      uVar11 = *(undefined8 *)(param_2 + 0x1964);
      *(undefined8 *)(lVar10 + 0xcc) = *(undefined8 *)(param_2 + 0x196c);
      *(undefined8 *)(lVar10 + 0xc4) = uVar11;
      *(undefined4 *)(lVar10 + 0xd4) = *(undefined4 *)(param_2 + 0x1974);
      *(undefined4 *)(lVar10 + 0xd8) = *(undefined4 *)(param_2 + 0x1978);
      uVar11 = *(undefined8 *)(param_2 + 0x197c);
      *(undefined8 *)(lVar10 + 0xe4) = *(undefined8 *)(param_2 + 0x1984);
      *(undefined8 *)(lVar10 + 0xdc) = uVar11;
      *(undefined4 *)(lVar10 + 0xec) = *(undefined4 *)(param_2 + 0x198c);
      *(undefined4 *)(lVar10 + 0xf0) = *(undefined4 *)(param_2 + 0x1990);
      *(undefined8 *)(lVar10 + 0xf4) = *(undefined8 *)(param_2 + 0x1994);
      uVar11 = *(undefined8 *)(param_2 + 0x19a0);
      *(undefined8 *)(lVar10 + 0x108) = *(undefined8 *)(param_2 + 0x19a8);
      *(undefined8 *)(lVar10 + 0x100) = uVar11;
      *(undefined4 *)(lVar10 + 0x110) = *(undefined4 *)(param_2 + 0x19b0);
      *(undefined4 *)(lVar10 + 0x114) = *(undefined4 *)(param_2 + 0x19b4);
      *(undefined4 *)(lVar10 + 0x118) = *(undefined4 *)(param_2 + 0x19b8);
      uVar11 = *(undefined8 *)(param_2 + 0x19c0);
      *(undefined4 *)(lVar10 + 0x128) = *(undefined4 *)(param_2 + 0x19c8);
      *(undefined8 *)(lVar10 + 0x120) = uVar11;
    } while (iVar3 != (int)uVar2);
  }
  FUN_010527d4(param_1 + 10,param_2);
  FUN_010506e4(param_1 + 0xd,param_2);
  return;
}


// ==== 0104da5c  FUN_0104da5c  size=1988

void FUN_0104da5c(long *param_1,long *param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  long *local_38;
  
  local_38 = param_2;
  FUN_0104e220(param_1,&local_38);
  puVar4 = PTR_DAT_0199e030;
  lVar12 = *param_1 + (long)*(int *)(param_1[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  iVar2 = *(int *)(lVar12 + 0x20);
  if (iVar2 != 0) {
    bVar6 = (param_3 & 1) != 0;
    lVar16 = 0x20;
    if (bVar6) {
      lVar16 = 0xb0;
    }
    lVar15 = 0x30;
    if (bVar6) {
      lVar15 = 0xc0;
    }
    lVar18 = 0x3c;
    if (bVar6) {
      lVar18 = 0xcc;
    }
    lVar21 = 0x48;
    if (bVar6) {
      lVar21 = 0xd8;
    }
    uVar19 = 0;
    if ((~param_3 & 0x101) == 0) {
      do {
        uVar8 = uVar19 << 2;
        uVar3 = uVar19 >> 0x1f;
        uVar20 = uVar19 + 1;
        uVar19 = uVar20 & 0xffffffff;
        lVar7 = *(long *)(lVar12 + 0x28) +
                (long)*(int *)(lVar12 + 0x30) *
                (long)*(int *)(*(long *)(lVar12 + 0x10) + (-uVar3 & 0xfffffffc00000000 | uVar8));
        uVar25 = *(undefined4 *)((undefined8 *)(lVar7 + lVar16) + 1);
        puVar14 = (undefined4 *)(lVar7 + lVar15);
        *(undefined8 *)(lVar7 + 0xb0) = *(undefined8 *)(lVar7 + lVar16);
        *(undefined4 *)(lVar7 + 0xb8) = uVar25;
        *(undefined4 *)(lVar7 + 0xc0) = *puVar14;
        *(undefined4 *)(lVar7 + 0xc4) = puVar14[1];
        puVar1 = (undefined4 *)(lVar7 + lVar18);
        *(undefined4 *)(lVar7 + 200) = puVar14[2];
        *(undefined4 *)(lVar7 + 0xcc) = *puVar1;
        *(undefined4 *)(lVar7 + 0xd0) = puVar1[1];
        puVar14 = (undefined4 *)(lVar7 + lVar21);
        *(undefined4 *)(lVar7 + 0xd4) = puVar1[2];
        *(undefined4 *)(lVar7 + 0xd8) = *puVar14;
        *(undefined4 *)(lVar7 + 0xdc) = puVar14[1];
        *(undefined4 *)(lVar7 + 0xe0) = puVar14[2];
      } while (iVar2 != (int)uVar20);
    }
    else {
      do {
        uVar8 = uVar19 << 2;
        uVar3 = uVar19 >> 0x1f;
        uVar20 = uVar19 + 1;
        uVar19 = uVar20 & 0xffffffff;
        lVar7 = *(long *)(lVar12 + 0x28) +
                (long)*(int *)(lVar12 + 0x30) *
                (long)*(int *)(*(long *)(lVar12 + 0x10) + (-uVar3 & 0xfffffffc00000000 | uVar8));
        uVar23 = *(undefined8 *)(lVar7 + lVar16);
        uVar25 = *(undefined4 *)((undefined8 *)(lVar7 + lVar16) + 1);
        puVar14 = (undefined4 *)(lVar7 + lVar15);
        *(undefined8 *)(lVar7 + 0xa8) = *(undefined8 *)(lVar7 + 0x18);
        *(undefined8 *)(lVar7 + 0xa0) = *(undefined8 *)(lVar7 + 0x10);
        *(undefined8 *)(lVar7 + 0xb0) = uVar23;
        *(undefined4 *)(lVar7 + 0xb8) = uVar25;
        *(undefined4 *)(lVar7 + 0xc0) = *puVar14;
        *(undefined4 *)(lVar7 + 0xc4) = puVar14[1];
        puVar1 = (undefined4 *)(lVar7 + lVar18);
        *(undefined4 *)(lVar7 + 200) = puVar14[2];
        *(undefined4 *)(lVar7 + 0xcc) = *puVar1;
        *(undefined4 *)(lVar7 + 0xd0) = puVar1[1];
        puVar14 = (undefined4 *)(lVar7 + lVar21);
        *(undefined4 *)(lVar7 + 0xd4) = puVar1[2];
        *(undefined4 *)(lVar7 + 0xd8) = *puVar14;
        *(undefined4 *)(lVar7 + 0xdc) = puVar14[1];
        *(undefined4 *)(lVar7 + 0xe0) = puVar14[2];
      } while (iVar2 != (int)uVar20);
    }
  }
  if ((param_3 & 1) == 0) {
    lVar15 = param_1[4];
    lVar16 = *param_1;
    lVar12 = lVar16 + (long)*(int *)(lVar15 + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    iVar2 = *(int *)(lVar12 + 0x20);
    if (iVar2 != 0) {
      uVar19 = 0;
      do {
        uVar8 = uVar19 << 2;
        uVar3 = uVar19 >> 0x1f;
        uVar20 = uVar19 + 1;
        uVar19 = uVar20 & 0xffffffff;
        lVar16 = *(long *)(lVar12 + 0x28) +
                 (long)*(int *)(lVar12 + 0x30) *
                 (long)*(int *)(*(long *)(lVar12 + 0x10) + (-uVar3 & 0xfffffffc00000000 | uVar8));
        *(undefined8 *)(lVar16 + 0x58) = *(undefined8 *)(lVar16 + 0x28);
        *(undefined8 *)(lVar16 + 0x50) = *(undefined8 *)(lVar16 + 0x20);
        *(undefined8 *)(lVar16 + 0x60) = *(undefined8 *)(lVar16 + 0x30);
        *(undefined4 *)(lVar16 + 0x68) = *(undefined4 *)(lVar16 + 0x38);
      } while (iVar2 != (int)uVar20);
      lVar15 = param_1[4];
      lVar16 = *param_1;
    }
    lVar12 = lVar16 + (long)*(int *)(lVar15 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
    iVar2 = *(int *)(lVar12 + 0x20);
    if (iVar2 != 0) {
      uVar19 = 0;
      do {
        uVar8 = uVar19 << 2;
        uVar3 = uVar19 >> 0x1f;
        uVar20 = uVar19 + 1;
        uVar19 = uVar20 & 0xffffffff;
        lVar16 = *(long *)(lVar12 + 0x28) +
                 (long)*(int *)(lVar12 + 0x30) *
                 (long)*(int *)(*(long *)(lVar12 + 0x10) + (-uVar3 & 0xfffffffc00000000 | uVar8));
        *(undefined8 *)(lVar16 + 0x88) = *(undefined8 *)(lVar16 + 0x28);
        *(undefined8 *)(lVar16 + 0x80) = *(undefined8 *)(lVar16 + 0x20);
        *(undefined8 *)(lVar16 + 0x90) = *(undefined8 *)(lVar16 + 0x30);
        *(undefined4 *)(lVar16 + 0x98) = *(undefined4 *)(lVar16 + 0x38);
        *(undefined1 *)(lVar16 + 0x70) = *(undefined1 *)(lVar16 + 0x10);
        *(undefined8 *)(lVar16 + 0xa8) = *(undefined8 *)(lVar16 + 0x48);
        *(undefined8 *)(lVar16 + 0xa0) = *(undefined8 *)(lVar16 + 0x40);
        *(undefined8 *)(lVar16 + 0xb8) = *(undefined8 *)(lVar16 + 0x58);
        *(undefined8 *)(lVar16 + 0xb0) = *(undefined8 *)(lVar16 + 0x50);
        *(undefined8 *)(lVar16 + 200) = *(undefined8 *)(lVar16 + 0x68);
        *(undefined8 *)(lVar16 + 0xc0) = *(undefined8 *)(lVar16 + 0x60);
      } while (iVar2 != (int)uVar20);
      lVar15 = param_1[4];
      lVar16 = *param_1;
    }
    lVar16 = lVar16 + (long)*(int *)(lVar15 + (long)*(int *)PTR_DAT_019a2960 * 4) * 0x40;
    iVar2 = *(int *)(lVar16 + 0x20);
    if (iVar2 != 0) {
      uVar19 = 0;
      do {
        lVar15 = *(long *)(lVar16 + 0x28);
        lVar18 = (long)*(int *)(lVar16 + 0x30) *
                 (long)*(int *)(*(long *)(lVar16 + 0x10) +
                               (-(uVar19 >> 0x1f) & 0xfffffffc00000000 | uVar19 << 2));
        lVar12 = lVar15 + lVar18;
        uVar20 = *(ulong *)(lVar12 + 0x30);
        if (*(ulong *)(lVar12 + 0x60) != uVar20) {
          *(ulong *)(lVar12 + 0x60) = uVar20;
        }
        uVar8 = (ulong)-((uint)(undefined8 *)(lVar12 + 0x38) >> 2) & 2;
        if ((long)uVar20 <= (long)uVar8) {
          uVar8 = uVar20;
        }
        uVar11 = uVar20 - uVar8;
        uVar3 = uVar11 + 3;
        if (-1 < (long)uVar11) {
          uVar3 = uVar11;
        }
        if (0 < (long)uVar8) {
          if (uVar8 < 4) {
            uVar13 = 0;
          }
          else {
            uVar13 = uVar8 & 0xfffffffffffffffc;
            puVar9 = (undefined8 *)(lVar12 + 0x38);
            uVar10 = uVar13;
            do {
              uVar10 = uVar10 - 4;
              puVar9[1] = puVar9[-5];
              *puVar9 = puVar9[-6];
              puVar9 = puVar9 + 2;
            } while (uVar10 != 0);
            if (uVar8 == uVar13) goto LAB_0104de2c;
          }
          lVar12 = uVar13 - uVar8;
          puVar14 = (undefined4 *)(lVar15 + lVar18 + uVar13 * 4 + 0x38);
          do {
            bVar6 = lVar12 != -1;
            lVar12 = lVar12 + 1;
            *puVar14 = puVar14[-0xc];
            puVar14 = puVar14 + 1;
          } while (bVar6);
        }
LAB_0104de2c:
        lVar12 = (uVar3 & 0xfffffffffffffffc) + uVar8;
        if (3 < (long)uVar11) {
          puVar9 = (undefined8 *)(lVar15 + lVar18 + uVar8 * 4 + 0x38);
          uVar10 = uVar8;
          do {
            uVar10 = uVar10 + 4;
            puVar9[1] = puVar9[-5];
            *puVar9 = puVar9[-6];
            puVar9 = puVar9 + 2;
          } while ((long)uVar10 < lVar12);
        }
        if (lVar12 < (long)uVar20) {
          uVar11 = (long)uVar11 % 4;
          if (3 < uVar11) {
            uVar10 = uVar11 & 0xfffffffffffffffc;
            lVar12 = lVar12 + uVar10;
            puVar9 = (undefined8 *)(lVar15 + ((long)uVar3 >> 2) * 0x10 + uVar8 * 4 + lVar18 + 0x38);
            uVar8 = uVar10;
            do {
              uVar8 = uVar8 - 4;
              puVar9[1] = puVar9[-5];
              *puVar9 = puVar9[-6];
              puVar9 = puVar9 + 2;
            } while (uVar8 != 0);
            if (uVar11 == uVar10) goto LAB_0104dd70;
          }
          lVar21 = uVar20 - lVar12;
          puVar14 = (undefined4 *)(lVar15 + lVar18 + lVar12 * 4 + 0x38);
          do {
            lVar21 = lVar21 + -1;
            *puVar14 = puVar14[-0xc];
            puVar14 = puVar14 + 1;
          } while (lVar21 != 0);
        }
LAB_0104dd70:
        uVar20 = uVar19 + 1;
        uVar19 = uVar20 & 0xffffffff;
      } while (iVar2 != (int)uVar20);
    }
  }
  if ((param_3 & 0x1000001) != 0x1000001) {
    lVar12 = *(long *)param_1[10] +
             (long)*(int *)(((long *)param_1[10])[4] + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
    iVar2 = *(int *)(lVar12 + 0x20);
    if (iVar2 != 0) {
      uVar19 = 0;
      do {
        uVar8 = uVar19 << 2;
        uVar3 = uVar19 >> 0x1f;
        uVar20 = uVar19 + 1;
        uVar19 = uVar20 & 0xffffffff;
        lVar16 = *(long *)(lVar12 + 0x28) +
                 (long)*(int *)(lVar12 + 0x30) *
                 (long)*(int *)(*(long *)(lVar12 + 0x10) + (-uVar3 & 0xfffffffc00000000 | uVar8));
        *(undefined8 *)(lVar16 + 0x58) = *(undefined8 *)(lVar16 + 0x28);
        *(undefined8 *)(lVar16 + 0x50) = *(undefined8 *)(lVar16 + 0x20);
        *(undefined8 *)(lVar16 + 0x60) = *(undefined8 *)(lVar16 + 0x30);
        *(undefined4 *)(lVar16 + 0x68) = *(undefined4 *)(lVar16 + 0x38);
      } while (iVar2 != (int)uVar20);
    }
  }
  if ((param_3 & 0x10001) != 0x10001) {
    FUN_0104ec94(param_1 + 0xd);
  }
  if ((param_3 & 1) == 0) {
    lVar12 = *param_1 + (long)*(int *)(param_1[4] + (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40;
    iVar2 = *(int *)(lVar12 + 0x20);
    if (iVar2 != 0) {
      uVar19 = 0;
      do {
        uVar8 = uVar19 << 2;
        uVar3 = uVar19 >> 0x1f;
        uVar20 = uVar19 + 1;
        uVar19 = uVar20 & 0xffffffff;
        lVar16 = *(long *)(lVar12 + 0x28) +
                 (long)*(int *)(lVar12 + 0x30) *
                 (long)*(int *)(*(long *)(lVar12 + 0x10) + (-uVar3 & 0xfffffffc00000000 | uVar8));
        *(undefined8 *)(lVar16 + 0x78) = *(undefined8 *)(lVar16 + 0x18);
        *(undefined4 *)(lVar16 + 0x80) = *(undefined4 *)(lVar16 + 0x20);
        *(undefined8 *)(lVar16 + 0x98) = *(undefined8 *)(lVar16 + 0x38);
        *(undefined8 *)(lVar16 + 0x90) = *(undefined8 *)(lVar16 + 0x30);
        *(undefined8 *)(lVar16 + 0xa0) = *(undefined8 *)(lVar16 + 0x40);
        *(undefined4 *)(lVar16 + 0xa8) = *(undefined4 *)(lVar16 + 0x48);
        *(undefined8 *)(lVar16 + 0xb8) = *(undefined8 *)(lVar16 + 0x58);
        *(undefined8 *)(lVar16 + 0xb0) = *(undefined8 *)(lVar16 + 0x50);
        *(undefined8 *)(lVar16 + 0x70) = *(undefined8 *)(lVar16 + 0x10);
        *(undefined8 *)(lVar16 + 0xc0) = *(undefined8 *)(lVar16 + 0x60);
      } while (iVar2 != (int)uVar20);
    }
  }
  else {
    lVar21 = param_1[4];
    lVar16 = *param_1;
    lVar12 = lVar16 + (long)*(int *)(lVar21 + (long)*(int *)puVar4 * 4) * 0x40;
    lVar15 = *(long *)(lVar12 + 0x10);
    iVar2 = *(int *)(lVar12 + 0x20);
    lVar18 = *(long *)(lVar12 + 0x28);
    iVar17 = *(int *)(lVar12 + 0x30);
    puVar9 = (undefined8 *)
             (*param_2 +
             (long)*(int *)(lVar18 + (long)iVar17 * (long)*(int *)(lVar15 + (long)(iVar2 + -1) * 4))
             * 4);
    uVar23 = *puVar9;
    fVar26 = *(float *)(puVar9 + 1);
    fVar22 = (float)uVar23;
    fVar24 = (float)((ulong)uVar23 >> 0x20);
    if (iVar2 != 0) {
      uVar19 = 0;
      while( true ) {
        lVar18 = lVar18 + (long)iVar17 *
                          (long)*(int *)(lVar15 + (-(uVar19 >> 0x1f) & 0xfffffffc00000000 |
                                                  uVar19 << 2));
        *(ulong *)(lVar18 + 0xb0) =
             CONCAT44(fVar24 + (float)((ulong)*(undefined8 *)(lVar18 + 0xb0) >> 0x20),
                      fVar22 + (float)*(undefined8 *)(lVar18 + 0xb0));
        *(float *)(lVar18 + 0xb8) = fVar26 + *(float *)(lVar18 + 0xb8);
        if (iVar2 == (int)(uVar19 + 1)) break;
        lVar15 = *(long *)(lVar12 + 0x10);
        lVar18 = *(long *)(lVar12 + 0x28);
        iVar17 = *(int *)(lVar12 + 0x30);
        uVar19 = uVar19 + 1 & 0xffffffff;
      }
      lVar21 = param_1[4];
      lVar16 = *param_1;
    }
    lVar16 = lVar16 + (long)*(int *)(lVar21 + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    iVar2 = *(int *)(lVar16 + 0x20);
    if (iVar2 != 0) {
      uVar19 = 0;
      do {
        uVar8 = uVar19 << 2;
        uVar3 = uVar19 >> 0x1f;
        uVar20 = uVar19 + 1;
        uVar19 = uVar20 & 0xffffffff;
        lVar12 = *(long *)(lVar16 + 0x28) +
                 (long)*(int *)(lVar16 + 0x30) *
                 (long)*(int *)(*(long *)(lVar16 + 0x10) + (-uVar3 & 0xfffffffc00000000 | uVar8));
        *(ulong *)(lVar12 + 0x60) =
             CONCAT44(fVar24 + (float)((ulong)*(undefined8 *)(lVar12 + 0x60) >> 0x20),
                      fVar22 + (float)*(undefined8 *)(lVar12 + 0x60));
        *(float *)(lVar12 + 0x68) = fVar26 + *(float *)(lVar12 + 0x68);
      } while (iVar2 != (int)uVar20);
    }
  }
  FUN_010527f0(param_1 + 10,0);
  puVar5 = PTR_DAT_019a2970;
  lVar15 = param_1[4];
  lVar12 = *param_1;
  lVar16 = (long)*(int *)(lVar15 + (long)*(int *)PTR_DAT_019a2970 * 4);
  if (1 < *(int *)(lVar12 + lVar16 * 0x40 + 0x20)) {
    uVar19 = 1;
    do {
      lVar18 = lVar12 + lVar16 * 0x40;
      lVar12 = lVar12 + (long)*(int *)(lVar15 + (long)*(int *)puVar4 * 4) * 0x40;
      lVar16 = uVar19 * 4;
      lVar12 = *(long *)(lVar12 + 0x28) +
               (long)*(int *)(lVar12 + 0x30) *
               (long)*(int *)(*(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 0x20) * 4 + -4) +
               (uVar19 & 0xff) * 0x20;
      uVar23 = *(undefined8 *)(lVar12 + 0x3c0);
      uVar19 = uVar19 + 1;
      lVar16 = *(long *)(lVar18 + 0x28) +
               (long)*(int *)(lVar18 + 0x30) * (long)*(int *)(*(long *)(lVar18 + 0x10) + lVar16);
      *(undefined8 *)(lVar16 + 0x108) = *(undefined8 *)(lVar12 + 0x3c8);
      *(undefined8 *)(lVar16 + 0x100) = uVar23;
      *(undefined4 *)(lVar16 + 0x110) = *(undefined4 *)(lVar12 + 0x3d0);
      *(undefined4 *)(lVar16 + 0x114) = *(undefined4 *)(lVar12 + 0x3d4);
      *(undefined4 *)(lVar16 + 0x118) = *(undefined4 *)(lVar12 + 0x3d8);
      uVar23 = *(undefined8 *)(lVar12 + 0x3c0);
      *(undefined8 *)(lVar16 + 0x478) = *(undefined8 *)(lVar12 + 0x3c8);
      *(undefined8 *)(lVar16 + 0x470) = uVar23;
      *(undefined4 *)(lVar16 + 0x480) = *(undefined4 *)(lVar12 + 0x3d0);
      *(undefined4 *)(lVar16 + 0x484) = *(undefined4 *)(lVar12 + 0x3d4);
      *(undefined4 *)(lVar16 + 0x488) = *(undefined4 *)(lVar12 + 0x3d8);
      lVar15 = param_1[4];
      lVar12 = *param_1;
      lVar16 = (long)*(int *)(lVar15 + (long)*(int *)puVar5 * 4);
    } while ((long)uVar19 < (long)*(int *)(lVar12 + lVar16 * 0x40 + 0x20));
  }
  return;
}


// ==== 0104e220  FUN_0104e220  size=2644

void FUN_0104e220(long *param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  undefined8 *puVar6;
  bool bVar7;
  long **pplVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  float *pfVar13;
  float *pfVar14;
  ulong uVar15;
  long lVar16;
  int *piVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  int *piVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  long local_120;
  ulong local_118;
  long *local_110 [2];
  long alStack_100 [4];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar16 = param_1[4];
  lVar18 = *param_1;
  lVar23 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      uVar20 = uVar24 + 1;
      piVar21 = (int *)(*(long *)(lVar23 + 0x28) +
                       (long)*(int *)(lVar23 + 0x30) *
                       (long)*(int *)(*(long *)(lVar23 + 0x10) +
                                     (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)));
      fVar35 = (float)piVar21[6];
      fVar38 = (float)piVar21[7];
      fVar40 = (float)piVar21[0xc];
      fVar39 = (float)piVar21[0xd];
      pfVar13 = (float *)(*(long *)*param_2 + (long)*piVar21 * 4);
      fVar32 = *pfVar13;
      fVar41 = (float)piVar21[0xe];
      fVar42 = (float)piVar21[0xf];
      piVar21[6] = (int)(fVar32 + fVar35);
      fVar36 = pfVar13[1];
      piVar21[7] = (int)(fVar36 + fVar38);
      fVar37 = 1e-05;
      if (pfVar13[2] + (float)piVar21[8] != 0.0) {
        fVar37 = pfVar13[2] + (float)piVar21[8];
      }
      piVar21[8] = (int)fVar37;
      fVar37 = 1.0 / fVar37;
      fVar32 = (fVar32 + fVar35) * fVar37;
      fVar35 = (fVar36 + fVar38) * fVar37;
      fVar43 = fVar35 * fVar40 - fVar32 * fVar39;
      fVar36 = fVar32 * fVar41 - fVar37 * fVar40;
      fVar38 = fVar37 * fVar39 - fVar35 * fVar41;
      fVar43 = fVar43 + fVar43;
      fVar36 = fVar36 + fVar36;
      fVar38 = fVar38 + fVar38;
      piVar21[0x18] = (int)fVar35;
      piVar21[0x19] = (int)fVar37;
      uVar24 = uVar20 & 0xffffffff;
      piVar21[0x14] =
           (int)((float)piVar21[0x10] +
                fVar42 + fVar38 * fVar32 + (fVar39 * fVar43 - fVar41 * fVar36));
      piVar21[0x15] =
           (int)((float)piVar21[0x11] +
                fVar42 + fVar36 * fVar35 + (fVar41 * fVar38 - fVar40 * fVar43));
      piVar21[0x16] =
           (int)((float)piVar21[0x12] +
                (fVar40 * fVar36 - fVar39 * fVar38) + fVar42 + fVar43 * fVar37);
      piVar21[0x17] = (int)fVar32;
    } while (iVar3 != (int)uVar20);
    lVar16 = param_1[4];
    lVar18 = *param_1;
  }
  lVar23 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      FUN_0104f5ec(*(long *)(lVar23 + 0x28) +
                   (long)*(int *)(lVar23 + 0x30) *
                   (long)*(int *)(*(long *)(lVar23 + 0x10) +
                                 (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)),*param_2);
      uVar20 = uVar24 + 1;
      uVar24 = uVar20 & 0xffffffff;
    } while (iVar3 != (int)uVar20);
    lVar16 = param_1[4];
    lVar18 = *param_1;
  }
  lVar23 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_0199e068 * 4) * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      piVar21 = (int *)(*(long *)(lVar23 + 0x28) +
                       (long)*(int *)(lVar23 + 0x30) *
                       (long)*(int *)(*(long *)(lVar23 + 0x10) +
                                     (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)));
      local_120 = *(long *)*param_2 + (long)*piVar21 * 4;
      FUN_0104f7ac(piVar21 + 1,&local_120);
      uVar20 = uVar24 + 1;
      uVar24 = uVar20 & 0xffffffff;
    } while (iVar3 != (int)uVar20);
    lVar16 = param_1[4];
    lVar18 = *param_1;
  }
  lVar23 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      piVar21 = (int *)(*(long *)(lVar23 + 0x28) +
                       (long)*(int *)(lVar23 + 0x30) *
                       (long)*(int *)(*(long *)(lVar23 + 0x10) +
                                     (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)));
      cVar1 = *(char *)((long)piVar21 + 0x55) + (char)piVar21[0x15] +
              *(char *)((long)piVar21 + 0x56) + *(char *)((long)piVar21 + 0x57);
      if (cVar1 != (char)-(char)piVar21[0x16]) {
        local_118 = (ulong)(byte)((cVar1 + (char)piVar21[0x16]) * '\x03');
        local_110[1] = (long *)0x0;
        alStack_100[0] = 0;
        local_120 = *(long *)*param_2 + (long)*piVar21 * 4;
                    /* try { // try from 0104e528 to 0104e52f has its CatchHandler @ 0104ec74 */
        FUN_0104fa70(piVar21 + 4,&local_120);
        if (local_110[1] != (long *)0x0) {
          free((void *)local_110[1][-1]);
        }
      }
      uVar20 = uVar24 + 1;
      uVar24 = uVar20 & 0xffffffff;
    } while (iVar3 != (int)uVar20);
    lVar16 = param_1[4];
    lVar18 = *param_1;
  }
  lVar23 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      piVar17 = (int *)(*(long *)(lVar23 + 0x28) +
                       (long)*(int *)(lVar23 + 0x30) *
                       (long)*(int *)(*(long *)(lVar23 + 0x10) +
                                     (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)));
      piVar21 = piVar17 + 4;
      uVar20 = 3;
      switch((char)*piVar21) {
      case '\0':
        break;
      case '\x01':
        uVar20 = 9;
        break;
      case '\x02':
        uVar20 = 0xf;
        break;
      case '\x03':
      case '\x05':
        goto switchD_0104e5dc_caseD_3;
      case '\x04':
        uVar20 = 4;
        break;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
      }
      local_110[1] = (long *)0x0;
      alStack_100[0] = 0;
      local_120 = *(long *)*param_2 + (long)*piVar17 * 4;
                    /* try { // try from 0104e608 to 0104e60f has its CatchHandler @ 0104ec78 */
      local_118 = uVar20;
      FUN_0104fce0(piVar21,&local_120);
      if (local_110[1] != (long *)0x0) {
        free((void *)local_110[1][-1]);
      }
switchD_0104e5dc_caseD_3:
      uVar20 = uVar24 + 1;
      uVar24 = uVar20 & 0xffffffff;
    } while (iVar3 != (int)uVar20);
    lVar16 = param_1[4];
    lVar18 = *param_1;
  }
  lVar23 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      piVar21 = (int *)(*(long *)(lVar23 + 0x28) +
                       (long)*(int *)(lVar23 + 0x30) *
                       (long)*(int *)(*(long *)(lVar23 + 0x10) +
                                     (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)));
      if (0 < piVar21[0xdf]) {
        local_110[1] = (long *)*param_2;
        alStack_100[0] = (long)*piVar21;
        local_120 = *local_110[1] + alStack_100[0] * 4;
        alStack_100[2] = local_110[1][1];
        local_118 = (ulong)(uint)piVar21[0xdf];
        FUN_01050174(piVar21 + 4,&local_120);
      }
      uVar20 = uVar24 + 1;
      uVar24 = uVar20 & 0xffffffff;
    } while (iVar3 != (int)uVar20);
    lVar16 = param_1[4];
    lVar18 = *param_1;
  }
  lVar23 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a29a8 * 4) * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      piVar21 = (int *)(*(long *)(lVar23 + 0x28) +
                       (long)*(int *)(lVar23 + 0x30) *
                       (long)*(int *)(*(long *)(lVar23 + 0x10) +
                                     (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)));
      if (0 < piVar21[0xdf]) {
        local_110[1] = (long *)*param_2;
        alStack_100[0] = (long)*piVar21;
        local_120 = *local_110[1] + alStack_100[0] * 4;
        alStack_100[2] = local_110[1][1];
        local_118 = (ulong)(uint)piVar21[0xdf];
        FUN_01050174(piVar21 + 4,&local_120);
      }
      uVar20 = uVar24 + 1;
      uVar24 = uVar20 & 0xffffffff;
    } while (iVar3 != (int)uVar20);
    lVar16 = param_1[4];
    lVar18 = *param_1;
  }
  lVar23 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      piVar21 = (int *)(*(long *)(lVar23 + 0x28) +
                       (long)*(int *)(lVar23 + 0x30) *
                       (long)*(int *)(*(long *)(lVar23 + 0x10) +
                                     (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)));
      lVar18 = (long)piVar21[100];
      if (0 < piVar21[100]) {
        lVar22 = (long)*piVar21;
        bVar4 = *(byte *)((long)piVar21 + 0x12);
        uVar20 = (ulong)bVar4;
        lVar25 = *(long *)*param_2;
        local_120 = CONCAT44(local_120._4_4_,piVar21[0xc]);
        lVar16 = lVar18 - uVar20;
        uVar19 = (uint)lVar16;
        alStack_100[3] = *(undefined8 *)(piVar21 + 0x1a);
        alStack_100[2] = *(long *)(piVar21 + 0x18);
        uStack_d8 = *(undefined8 *)(piVar21 + 0x1e);
        uStack_e0 = *(undefined8 *)(piVar21 + 0x1c);
        local_110[1] = *(long **)(piVar21 + 0x12);
        local_110[0] = *(long **)(piVar21 + 0x10);
        alStack_100[1] = *(undefined8 *)(piVar21 + 0x16);
        alStack_100[0] = *(long *)(piVar21 + 0x14);
        uVar2 = uVar19 + 3;
        if (-1 < (int)uVar19) {
          uVar2 = uVar19;
        }
        uStack_a8 = *(undefined8 *)(piVar21 + 0x2a);
        local_b0 = *(undefined8 *)(piVar21 + 0x28);
        uStack_98 = *(undefined8 *)(piVar21 + 0x2e);
        uStack_a0 = *(undefined8 *)(piVar21 + 0x2c);
        uStack_c8 = *(undefined8 *)(piVar21 + 0x22);
        local_d0 = *(undefined8 *)(piVar21 + 0x20);
        uStack_b8 = *(undefined8 *)(piVar21 + 0x26);
        uStack_c0 = *(undefined8 *)(piVar21 + 0x24);
        uVar26 = -(ulong)((uint)((int)uVar2 >> 2) >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uint)((int)uVar2 >> 2) << 2;
        local_90 = *(undefined8 *)(piVar21 + 0x30);
        puVar11 = (undefined8 *)(lVar25 + lVar22 * 4);
        uStack_78 = *(undefined8 *)(piVar21 + 0x36);
        local_80 = *(undefined8 *)(piVar21 + 0x34);
        if (3 < (int)uVar19) {
          lVar29 = 0;
          pplVar8 = local_110;
          puVar10 = puVar11;
          do {
            uVar31 = *puVar10;
            lVar29 = lVar29 + 4;
            pplVar8[1] = (long *)CONCAT44((float)((ulong)puVar10[1] >> 0x20) +
                                          (float)((ulong)pplVar8[1] >> 0x20),
                                          (float)puVar10[1] + SUB84(pplVar8[1],0));
            *pplVar8 = (long *)CONCAT44((float)((ulong)uVar31 >> 0x20) +
                                        (float)((ulong)*pplVar8 >> 0x20),
                                        (float)uVar31 + SUB84(*pplVar8,0));
            pplVar8 = pplVar8 + 2;
            puVar10 = puVar10 + 2;
          } while (lVar29 < (long)uVar26);
        }
        if ((long)uVar26 < lVar16) {
          lVar29 = (long)((ulong)uVar2 << 0x20) >> 0x22;
          uVar28 = lVar16 + lVar29 * -4;
          if (7 < uVar28) {
            uVar12 = lVar25 + (lVar22 + lVar29 * 4) * 4;
            if (((long **)(lVar25 + ((lVar18 + lVar22) - uVar20) * 4) <= local_110 + lVar29 * 2) ||
               ((ulong)((long)local_110 + lVar16 * 4) <= uVar12)) {
              uVar30 = uVar28 & 0xfffffffffffffff8;
              plVar9 = alStack_100 + lVar29 * 2;
              uVar26 = uVar26 + uVar30;
              puVar10 = (undefined8 *)(uVar12 + 0x10);
              uVar12 = uVar30;
              do {
                puVar6 = puVar10 + -1;
                uVar31 = puVar10[-2];
                uVar34 = puVar10[1];
                uVar33 = *puVar10;
                uVar12 = uVar12 - 8;
                puVar10 = puVar10 + 4;
                plVar9[-1] = CONCAT44((float)((ulong)*puVar6 >> 0x20) +
                                      (float)((ulong)plVar9[-1] >> 0x20),
                                      (float)*puVar6 + (float)plVar9[-1]);
                plVar9[-2] = CONCAT44((float)((ulong)uVar31 >> 0x20) +
                                      (float)((ulong)plVar9[-2] >> 0x20),
                                      (float)uVar31 + (float)plVar9[-2]);
                plVar9[1] = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                     (float)((ulong)plVar9[1] >> 0x20),
                                     (float)uVar34 + (float)plVar9[1]);
                *plVar9 = CONCAT44((float)((ulong)uVar33 >> 0x20) + (float)((ulong)*plVar9 >> 0x20),
                                   (float)uVar33 + (float)*plVar9);
                plVar9 = plVar9 + 4;
              } while (uVar12 != 0);
              if (uVar28 == uVar30) goto LAB_0104e93c;
            }
          }
          lVar18 = (uVar26 + uVar20) - lVar18;
          pfVar13 = (float *)(lVar25 + (uVar26 + lVar22) * 4);
          pfVar14 = (float *)((long)local_110 + uVar26 * 4);
          do {
            bVar7 = lVar18 != -1;
            lVar18 = lVar18 + 1;
            *pfVar14 = *pfVar13 + *pfVar14;
            pfVar13 = pfVar13 + 1;
            pfVar14 = pfVar14 + 1;
          } while (bVar7);
        }
LAB_0104e93c:
        if (bVar4 != 0) {
          local_80 = CONCAT44(local_80._4_4_,
                              *(float *)((long)puVar11 + lVar16 * 4) + (float)local_80);
        }
        FUN_016b2368(piVar21 + 8,&local_120);
      }
      uVar20 = uVar24 + 1;
      uVar24 = uVar20 & 0xffffffff;
    } while (iVar3 != (int)uVar20);
    lVar16 = param_1[4];
    lVar18 = *param_1;
  }
  lVar23 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  iVar3 = *(int *)(lVar23 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      FUN_0104f5ec(*(long *)(lVar23 + 0x28) +
                   (long)*(int *)(lVar23 + 0x30) *
                   (long)*(int *)(*(long *)(lVar23 + 0x10) +
                                 (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2)),*param_2);
      uVar20 = uVar24 + 1;
      uVar24 = uVar20 & 0xffffffff;
    } while (iVar3 != (int)uVar20);
    lVar16 = param_1[4];
    lVar18 = *param_1;
  }
  lVar18 = lVar18 + (long)*(int *)(lVar16 + (long)*(int *)PTR_DAT_019a2960 * 4) * 0x40;
  iVar3 = *(int *)(lVar18 + 0x20);
  if (iVar3 != 0) {
    uVar24 = 0;
    do {
      lVar23 = *(long *)(lVar18 + 0x28);
      lVar16 = (long)*(int *)(lVar18 + 0x30) *
               (long)*(int *)(*(long *)(lVar18 + 0x10) +
                             (-(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2));
      piVar21 = (int *)(lVar23 + lVar16);
      uVar20 = *(ulong *)(piVar21 + 0xc);
      if (0 < (int)uVar20) {
        lVar25 = (long)*piVar21;
        lVar22 = *(long *)*param_2;
        uVar26 = (ulong)-((uint)(piVar21 + 2) >> 2) & 2;
        if ((long)uVar20 <= (long)uVar26) {
          uVar26 = uVar20;
        }
        uVar12 = uVar20 - uVar26;
        uVar28 = uVar12 + 3;
        if (-1 < (long)uVar12) {
          uVar28 = uVar12;
        }
        if (0 < (long)uVar26) {
          if ((uVar26 < 8) ||
             ((piVar21 + 2 < (int *)(lVar22 + (uVar26 + lVar25) * 4) &&
              ((ulong)(lVar22 + lVar25 * 4) < lVar23 + lVar16 + uVar26 * 4 + 8)))) {
            uVar30 = 0;
          }
          else {
            uVar30 = uVar26 & 0xfffffffffffffff8;
            puVar11 = (undefined8 *)(lVar23 + lVar16 + 0x18);
            puVar10 = (undefined8 *)(lVar22 + lVar25 * 4 + 0x10);
            uVar15 = uVar30;
            do {
              puVar6 = puVar10 + -1;
              uVar31 = puVar10[-2];
              uVar34 = puVar10[1];
              uVar33 = *puVar10;
              uVar15 = uVar15 - 8;
              puVar10 = puVar10 + 4;
              puVar11[-1] = CONCAT44((float)((ulong)*puVar6 >> 0x20) +
                                     (float)((ulong)puVar11[-1] >> 0x20),
                                     (float)*puVar6 + (float)puVar11[-1]);
              puVar11[-2] = CONCAT44((float)((ulong)uVar31 >> 0x20) +
                                     (float)((ulong)puVar11[-2] >> 0x20),
                                     (float)uVar31 + (float)puVar11[-2]);
              puVar11[1] = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                    (float)((ulong)puVar11[1] >> 0x20),
                                    (float)uVar34 + (float)puVar11[1]);
              *puVar11 = CONCAT44((float)((ulong)uVar33 >> 0x20) + (float)((ulong)*puVar11 >> 0x20),
                                  (float)uVar33 + (float)*puVar11);
              puVar11 = puVar11 + 4;
            } while (uVar15 != 0);
            if (uVar26 == uVar30) goto LAB_0104eac8;
          }
          lVar29 = uVar30 - uVar26;
          pfVar13 = (float *)(lVar22 + (uVar30 + lVar25) * 4);
          pfVar14 = (float *)(lVar23 + lVar16 + uVar30 * 4 + 8);
          do {
            bVar7 = lVar29 != -1;
            lVar29 = lVar29 + 1;
            *pfVar14 = *pfVar13 + *pfVar14;
            pfVar13 = pfVar13 + 1;
            pfVar14 = pfVar14 + 1;
          } while (bVar7);
        }
LAB_0104eac8:
        lVar29 = (uVar28 & 0xfffffffffffffffc) + uVar26;
        if (3 < (long)uVar12) {
          puVar11 = (undefined8 *)(lVar22 + (uVar26 + lVar25) * 4);
          puVar10 = (undefined8 *)(lVar23 + lVar16 + uVar26 * 4 + 8);
          uVar30 = uVar26;
          do {
            uVar31 = *puVar11;
            uVar30 = uVar30 + 4;
            puVar10[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) +
                                  (float)((ulong)puVar10[1] >> 0x20),
                                  (float)puVar11[1] + (float)puVar10[1]);
            *puVar10 = CONCAT44((float)((ulong)uVar31 >> 0x20) + (float)((ulong)*puVar10 >> 0x20),
                                (float)uVar31 + (float)*puVar10);
            puVar11 = puVar11 + 2;
            puVar10 = puVar10 + 2;
          } while ((long)uVar30 < lVar29);
        }
        if (lVar29 < (long)uVar20) {
          uVar12 = (long)uVar12 % 4;
          if (7 < uVar12) {
            lVar27 = ((long)uVar28 >> 2) * 0x10 + uVar26 * 4 + lVar16;
            uVar26 = lVar22 + (uVar26 + (uVar28 & 0xfffffffffffffffc) + lVar25) * 4;
            if ((lVar22 + (uVar20 + lVar25) * 4 <= (ulong)(lVar23 + 8 + lVar27)) ||
               (lVar23 + 8 + lVar16 + uVar20 * 4 <= uVar26)) {
              uVar28 = uVar12 & 0xfffffffffffffff8;
              lVar29 = lVar29 + uVar28;
              puVar11 = (undefined8 *)(lVar23 + lVar27 + 0x18);
              puVar10 = (undefined8 *)(uVar26 + 0x10);
              uVar26 = uVar28;
              do {
                puVar6 = puVar10 + -1;
                uVar31 = puVar10[-2];
                uVar34 = puVar10[1];
                uVar33 = *puVar10;
                uVar26 = uVar26 - 8;
                puVar10 = puVar10 + 4;
                puVar11[-1] = CONCAT44((float)((ulong)*puVar6 >> 0x20) +
                                       (float)((ulong)puVar11[-1] >> 0x20),
                                       (float)*puVar6 + (float)puVar11[-1]);
                puVar11[-2] = CONCAT44((float)((ulong)uVar31 >> 0x20) +
                                       (float)((ulong)puVar11[-2] >> 0x20),
                                       (float)uVar31 + (float)puVar11[-2]);
                puVar11[1] = CONCAT44((float)((ulong)uVar34 >> 0x20) +
                                      (float)((ulong)puVar11[1] >> 0x20),
                                      (float)uVar34 + (float)puVar11[1]);
                *puVar11 = CONCAT44((float)((ulong)uVar33 >> 0x20) +
                                    (float)((ulong)*puVar11 >> 0x20),(float)uVar33 + (float)*puVar11
                                   );
                puVar11 = puVar11 + 4;
              } while (uVar26 != 0);
              if (uVar12 == uVar28) goto LAB_0104e9f8;
            }
          }
          lVar27 = uVar20 - lVar29;
          pfVar13 = (float *)(lVar23 + lVar16 + lVar29 * 4 + 8);
          pfVar14 = (float *)(lVar22 + (lVar29 + lVar25) * 4);
          do {
            lVar27 = lVar27 + -1;
            *pfVar13 = *pfVar14 + *pfVar13;
            pfVar13 = pfVar13 + 1;
            pfVar14 = pfVar14 + 1;
          } while (lVar27 != 0);
        }
      }
LAB_0104e9f8:
      uVar20 = uVar24 + 1;
      uVar24 = uVar20 & 0xffffffff;
    } while (iVar3 != (int)uVar20);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0104ec94  FUN_0104ec94  size=412

void FUN_0104ec94(long *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  lVar1 = *(long *)*param_1 +
          (long)*(int *)(((long *)*param_1)[4] + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
  iVar3 = *(int *)(lVar1 + 0x20);
  if (iVar3 != 0) {
    uVar12 = 0;
    do {
      lVar13 = *(long *)(lVar1 + 0x28);
      lVar14 = (long)*(int *)(lVar1 + 0x30) *
               (long)*(int *)(*(long *)(lVar1 + 0x10) +
                             (-(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2));
      lVar2 = lVar13 + lVar14;
      *(undefined2 *)(lVar2 + 0x1a0) = *(undefined2 *)(lVar2 + 0x10);
      *(undefined1 *)(lVar2 + 0x1a2) = *(undefined1 *)(lVar2 + 0x12);
      FUN_016b2368(lVar2 + 0x1b0,lVar2 + 0x30);
      uVar6 = *(ulong *)(lVar2 + 0x180);
      if (*(ulong *)(lVar2 + 0x310) != uVar6) {
        *(ulong *)(lVar2 + 0x310) = uVar6;
      }
      uVar11 = uVar6 + 3;
      if (-1 < (long)uVar6) {
        uVar11 = uVar6;
      }
      uVar7 = uVar11 & 0xfffffffffffffffc;
      if (3 < (long)uVar6) {
        lVar9 = 0;
        lVar10 = lVar2;
        do {
          lVar9 = lVar9 + 4;
          *(undefined8 *)(lVar10 + 0x298) = *(undefined8 *)(lVar10 + 0x108);
          *(undefined8 *)(lVar10 + 0x290) = *(undefined8 *)(lVar10 + 0x100);
          lVar10 = lVar10 + 0x10;
        } while (lVar9 < (long)uVar7);
      }
      uVar4 = (long)uVar6 % 4;
      if (uVar4 != 0 && (long)uVar4 < 0 == SBORROW8(uVar6,uVar7)) {
        if (3 < uVar4) {
          uVar8 = uVar4 & 0xfffffffffffffffc;
          uVar7 = uVar7 + uVar8;
          lVar9 = lVar13 + lVar14 + ((long)uVar11 >> 2) * 0x10;
          uVar11 = uVar8;
          do {
            uVar11 = uVar11 - 4;
            *(undefined8 *)(lVar9 + 0x298) = *(undefined8 *)(lVar9 + 0x108);
            *(undefined8 *)(lVar9 + 0x290) = *(undefined8 *)(lVar9 + 0x100);
            lVar9 = lVar9 + 0x10;
          } while (uVar11 != 0);
          if (uVar4 == uVar8) goto LAB_0104edf8;
        }
        lVar9 = uVar6 - uVar7;
        lVar13 = lVar13 + lVar14 + uVar7 * 4;
        do {
          lVar9 = lVar9 + -1;
          *(undefined4 *)(lVar13 + 0x290) = *(undefined4 *)(lVar13 + 0x100);
          lVar13 = lVar13 + 4;
        } while (lVar9 != 0);
      }
LAB_0104edf8:
      *(undefined4 *)(lVar2 + 0x324) = *(undefined4 *)(lVar2 + 0x194);
      uVar5 = (uint)*(byte *)(lVar2 + 0x1a2);
      if (uVar5 != 0) {
        uVar5 = (uint)(*(float *)(lVar2 + 0x260) != 0.0);
      }
      uVar6 = uVar12 + 1;
      uVar12 = uVar6 & 0xffffffff;
      *(uint *)(lVar2 + 800) =
           uVar5 + (*(int *)(lVar2 + 0x270) -
                   *(int *)(lVar2 + 0x274) * (uint)*(byte *)(lVar2 + 0x1a1)) *
                   (uint)*(byte *)(lVar2 + 0x1a0);
    } while (iVar3 != (int)uVar6);
  }
  return;
}


// ==== 0104ee30  FUN_0104ee30  size=1980

void FUN_0104ee30(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar5 = *param_2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((long)param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x1c) = uVar5;
  uVar5 = param_2[3];
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)((long)param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x34) = uVar5;
  uVar8 = param_2[7];
  uVar7 = param_2[6];
  uVar6 = param_2[9];
  uVar5 = param_2[8];
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 0x48) = uVar8;
  *(undefined8 *)(param_1 + 0x40) = uVar7;
  *(undefined8 *)(param_1 + 0x58) = uVar6;
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  uVar6 = *(undefined8 *)((long)param_2 + 0x6c);
  uVar5 = *(undefined8 *)((long)param_2 + 100);
  uVar8 = *(undefined8 *)((long)param_2 + 0x5c);
  uVar7 = *(undefined8 *)((long)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)((long)param_2 + 0x74);
  *(undefined8 *)(param_1 + 0x7c) = uVar6;
  *(undefined8 *)(param_1 + 0x74) = uVar5;
  *(undefined8 *)(param_1 + 0x6c) = uVar8;
  *(undefined8 *)(param_1 + 100) = uVar7;
  uVar6 = param_2[0x12];
  uVar5 = param_2[0x11];
  uVar8 = param_2[0x10];
  uVar7 = param_2[0xf];
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x13);
  *(undefined8 *)(param_1 + 0xa0) = uVar6;
  *(undefined8 *)(param_1 + 0x98) = uVar5;
  *(undefined8 *)(param_1 + 0x90) = uVar8;
  *(undefined8 *)(param_1 + 0x88) = uVar7;
  uVar6 = *(undefined8 *)((long)param_2 + 0xa4);
  uVar5 = *(undefined8 *)((long)param_2 + 0x9c);
  *(undefined8 *)(param_1 + 0xbc) = *(undefined8 *)((long)param_2 + 0xac);
  *(undefined8 *)(param_1 + 0xb4) = uVar6;
  *(undefined8 *)(param_1 + 0xac) = uVar5;
  uVar6 = *(undefined8 *)((long)param_2 + 0xbc);
  uVar5 = *(undefined8 *)((long)param_2 + 0xb4);
  *(undefined8 *)(param_1 + 0xd4) = *(undefined8 *)((long)param_2 + 0xc4);
  *(undefined8 *)(param_1 + 0xcc) = uVar6;
  *(undefined8 *)(param_1 + 0xc4) = uVar5;
  uVar6 = *(undefined8 *)((long)param_2 + 0xd4);
  uVar5 = *(undefined8 *)((long)param_2 + 0xcc);
  *(undefined8 *)(param_1 + 0xec) = *(undefined8 *)((long)param_2 + 0xdc);
  *(undefined8 *)(param_1 + 0xe4) = uVar6;
  *(undefined8 *)(param_1 + 0xdc) = uVar5;
  uVar6 = *(undefined8 *)((long)param_2 + 0xe4);
  *(undefined8 *)(param_1 + 0xf4) = uVar6;
  uVar5 = param_2[0x1e];
  *(undefined8 *)(param_1 + 0x108) = param_2[0x1f];
  *(undefined8 *)(param_1 + 0x100) = uVar5;
  uVar5 = param_2[0x20];
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x21);
  *(undefined8 *)(param_1 + 0x110) = uVar5;
  uVar5 = param_2[0x22];
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_2 + 0x23);
  *(undefined8 *)(param_1 + 0x120) = uVar5;
  uVar5 = param_2[0x24];
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 0x25);
  *(undefined8 *)(param_1 + 0x130) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 300);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)((long)param_2 + 0x134);
  *(undefined8 *)(param_1 + 0x13c) = uVar5;
  uVar5 = param_2[0x27];
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x148) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 0x144);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)((long)param_2 + 0x14c);
  *(undefined8 *)(param_1 + 0x154) = uVar5;
  uVar5 = param_2[0x2a];
  *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_2 + 0x2b);
  *(undefined8 *)(param_1 + 0x160) = uVar5;
  uVar7 = *(undefined8 *)((long)param_2 + 0x164);
  uVar5 = *(undefined8 *)((long)param_2 + 0x15c);
  *(undefined8 *)(param_1 + 0x17c) = *(undefined8 *)((long)param_2 + 0x16c);
  *(undefined8 *)(param_1 + 0x174) = uVar7;
  *(undefined8 *)(param_1 + 0x16c) = uVar5;
  uVar7 = *(undefined8 *)((long)param_2 + 0x17c);
  uVar5 = *(undefined8 *)((long)param_2 + 0x174);
  *(undefined8 *)(param_1 + 0x194) = *(undefined8 *)((long)param_2 + 0x184);
  *(undefined8 *)(param_1 + 0x18c) = uVar7;
  *(undefined8 *)(param_1 + 0x184) = uVar5;
  uVar7 = *(undefined8 *)((long)param_2 + 0x194);
  uVar5 = *(undefined8 *)((long)param_2 + 0x18c);
  *(undefined8 *)(param_1 + 0x1ac) = *(undefined8 *)((long)param_2 + 0x19c);
  *(undefined8 *)(param_1 + 0x1a4) = uVar7;
  *(undefined8 *)(param_1 + 0x19c) = uVar5;
  uVar7 = *(undefined8 *)((long)param_2 + 0x1bc);
  uVar5 = *(undefined8 *)((long)param_2 + 0x1b4);
  uVar10 = *(undefined8 *)((long)param_2 + 0x1ac);
  uVar8 = *(undefined8 *)((long)param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)((long)param_2 + 0x1c4);
  *(undefined8 *)(param_1 + 0x1cc) = uVar7;
  *(undefined8 *)(param_1 + 0x1c4) = uVar5;
  *(undefined8 *)(param_1 + 0x1bc) = uVar10;
  *(undefined8 *)(param_1 + 0x1b4) = uVar8;
  uVar7 = param_2[0x3a];
  uVar5 = param_2[0x39];
  *(undefined8 *)(param_1 + 0x1e8) = param_2[0x3b];
  *(undefined8 *)(param_1 + 0x1e0) = uVar7;
  *(undefined8 *)(param_1 + 0x1d8) = uVar5;
  uVar7 = param_2[0x3c];
  *(undefined8 *)(param_1 + 0x1f0) = uVar7;
  uVar5 = param_2[0x3d];
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_2 + 0x3e);
  *(undefined8 *)(param_1 + 0x1f8) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 500);
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)((long)param_2 + 0x1fc);
  *(undefined8 *)(param_1 + 0x204) = uVar5;
  uVar5 = param_2[0x40];
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_2 + 0x41);
  *(undefined8 *)(param_1 + 0x210) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 0x20c);
  *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)((long)param_2 + 0x214);
  *(undefined8 *)(param_1 + 0x21c) = uVar5;
  uVar5 = param_2[0x43];
  *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x228) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 0x224);
  *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)((long)param_2 + 0x22c);
  *(undefined8 *)(param_1 + 0x234) = uVar5;
  uVar5 = param_2[0x46];
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_2 + 0x47);
  *(undefined8 *)(param_1 + 0x240) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 0x23c);
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)((long)param_2 + 0x244);
  *(undefined8 *)(param_1 + 0x24c) = uVar5;
  uVar5 = param_2[0x49];
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_2 + 0x4a);
  *(undefined8 *)(param_1 + 600) = uVar5;
  uVar5 = *(undefined8 *)((long)param_2 + 0x254);
  *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)((long)param_2 + 0x25c);
  *(undefined8 *)(param_1 + 0x264) = uVar5;
  uVar5 = param_2[0x4c];
  *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_2 + 0x4d);
  *(undefined8 *)(param_1 + 0x270) = uVar5;
  uVar8 = *(undefined8 *)((long)param_2 + 0x274);
  uVar5 = *(undefined8 *)((long)param_2 + 0x26c);
  *(undefined8 *)(param_1 + 0x28c) = *(undefined8 *)((long)param_2 + 0x27c);
  *(undefined8 *)(param_1 + 0x284) = uVar8;
  *(undefined8 *)(param_1 + 0x27c) = uVar5;
  uVar8 = *(undefined8 *)((long)param_2 + 0x28c);
  uVar5 = *(undefined8 *)((long)param_2 + 0x284);
  *(undefined8 *)(param_1 + 0x2a4) = *(undefined8 *)((long)param_2 + 0x294);
  *(undefined8 *)(param_1 + 0x29c) = uVar8;
  *(undefined8 *)(param_1 + 0x294) = uVar5;
  uVar8 = *(undefined8 *)((long)param_2 + 0x2a4);
  uVar5 = *(undefined8 *)((long)param_2 + 0x29c);
  *(undefined8 *)(param_1 + 700) = *(undefined8 *)((long)param_2 + 0x2ac);
  *(undefined8 *)(param_1 + 0x2b4) = uVar8;
  *(undefined8 *)(param_1 + 0x2ac) = uVar5;
  uVar8 = *(undefined8 *)((long)param_2 + 700);
  uVar5 = *(undefined8 *)((long)param_2 + 0x2b4);
  uVar11 = *(undefined8 *)((long)param_2 + 0x2cc);
  uVar10 = *(undefined8 *)((long)param_2 + 0x2c4);
  *(undefined4 *)(param_1 + 0x2e4) = *(undefined4 *)((long)param_2 + 0x2d4);
  *(undefined8 *)(param_1 + 0x2cc) = uVar8;
  *(undefined8 *)(param_1 + 0x2c4) = uVar5;
  *(undefined8 *)(param_1 + 0x2dc) = uVar11;
  *(undefined8 *)(param_1 + 0x2d4) = uVar10;
  uVar8 = param_2[0x5c];
  uVar5 = param_2[0x5b];
  *(undefined8 *)(param_1 + 0x2f8) = param_2[0x5d];
  *(undefined8 *)(param_1 + 0x2f0) = uVar8;
  *(undefined8 *)(param_1 + 0x2e8) = uVar5;
  uVar5 = param_2[0x5e];
  *(undefined8 *)(param_1 + 0x300) = uVar5;
  uVar8 = param_2[0x5f];
  *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x308) = uVar8;
  uVar8 = *(undefined8 *)((long)param_2 + 0x304);
  *(undefined4 *)(param_1 + 0x31c) = *(undefined4 *)((long)param_2 + 0x30c);
  *(undefined8 *)(param_1 + 0x314) = uVar8;
  uVar8 = param_2[0x62];
  *(undefined4 *)(param_1 + 0x328) = *(undefined4 *)(param_2 + 99);
  *(undefined8 *)(param_1 + 800) = uVar8;
  uVar8 = *(undefined8 *)((long)param_2 + 0x31c);
  *(undefined4 *)(param_1 + 0x334) = *(undefined4 *)((long)param_2 + 0x324);
  *(undefined8 *)(param_1 + 0x32c) = uVar8;
  uVar2 = *(undefined4 *)(param_3 + 1);
  *(undefined8 *)(param_1 + 0x340) = *param_3;
  *(undefined4 *)(param_1 + 0x348) = uVar2;
  bVar3 = *(char *)(param_1 + 0x341) == '\0';
  iVar9 = 0;
  if (!bVar3) {
    iVar9 = 3;
  }
  bVar4 = *(char *)(param_1 + 0x340) == '\0';
  iVar1 = iVar9;
  if (bVar4) {
    iVar1 = -1;
  }
  *(uint *)(param_1 + 0x34c) = -(uint)bVar3;
  *(int *)(param_1 + 0x350) = iVar1;
  if (!bVar4) {
    iVar9 = iVar9 + 3;
  }
  bVar3 = *(char *)(param_1 + 0x343) == '\0';
  iVar1 = iVar9;
  if (bVar3) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x354) = iVar1;
  if (!bVar3) {
    iVar9 = iVar9 + 3;
  }
  bVar3 = *(char *)(param_1 + 0x342) == '\0';
  iVar1 = iVar9;
  if (bVar3) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x358) = iVar1;
  if (!bVar3) {
    iVar9 = iVar9 + 3;
  }
  bVar3 = *(char *)(param_1 + 0x344) == '\0';
  iVar1 = iVar9;
  if (bVar3) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x35c) = iVar1;
  if (!bVar3) {
    iVar9 = iVar9 + 6;
  }
  bVar3 = *(char *)(param_1 + 0x345) == '\0';
  iVar1 = iVar9;
  if (bVar3) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x360) = iVar1;
  if (!bVar3) {
    iVar9 = iVar9 + 3;
  }
  bVar3 = *(char *)(param_1 + 0x346) == '\0';
  iVar1 = iVar9;
  if (bVar3) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x364) = iVar1;
  if (!bVar3) {
    iVar9 = iVar9 + 9;
  }
  bVar3 = *(char *)(param_1 + 0x347) == '\0';
  iVar1 = iVar9;
  if (bVar3) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x368) = iVar1;
  if (!bVar3) {
    iVar9 = iVar9 + 6;
  }
  bVar3 = *(char *)(param_1 + 0x348) == '\0';
  iVar1 = iVar9;
  if (bVar3) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x36c) = iVar1;
  if (!bVar3) {
    iVar9 = iVar9 + 6;
  }
  bVar3 = *(char *)(param_1 + 0x349) == '\0';
  iVar1 = iVar9;
  if (bVar3) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x370) = iVar1;
  if (!bVar3) {
    iVar9 = iVar9 + 6;
  }
  iVar1 = iVar9 + (uint)*(byte *)(param_1 + 0x34a);
  if (*(byte *)(param_1 + 0x34a) == 0) {
    iVar9 = -1;
  }
  *(int *)(param_1 + 0x374) = iVar9;
  *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x380) = *(undefined8 *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x37c) = iVar1 + (uint)*(byte *)(param_1 + 0x34b);
  if (*(byte *)(param_1 + 0x34b) == 0) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x378) = iVar1;
  *(undefined4 *)(param_1 + 0x394) = *(undefined4 *)(param_1 + 0x24);
  *(undefined8 *)(param_1 + 0x38c) = *(undefined8 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x3a0) = *(undefined4 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x398) = *(undefined8 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x3ac) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined8 *)(param_1 + 0x3a4) = *(undefined8 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x3d0) = *(undefined4 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x3b8) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x3c8) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x3c0) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x3ec) = *(undefined8 *)(param_1 + 0x7c);
  *(undefined8 *)(param_1 + 0x3e4) = *(undefined8 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x3f4) = *(undefined4 *)(param_1 + 0x84);
  *(undefined8 *)(param_1 + 0x3dc) = *(undefined8 *)(param_1 + 0x6c);
  *(undefined8 *)(param_1 + 0x3d4) = *(undefined8 *)(param_1 + 100);
  *(undefined8 *)(param_1 + 0x410) = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x408) = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x400) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x3f8) = *(undefined8 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x418) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0x42c) = *(undefined8 *)(param_1 + 0xbc);
  *(undefined8 *)(param_1 + 0x424) = *(undefined8 *)(param_1 + 0xb4);
  *(undefined8 *)(param_1 + 0x41c) = *(undefined8 *)(param_1 + 0xac);
  *(undefined8 *)(param_1 + 0x444) = *(undefined8 *)(param_1 + 0xd4);
  *(undefined8 *)(param_1 + 0x43c) = *(undefined8 *)(param_1 + 0xcc);
  *(undefined8 *)(param_1 + 0x434) = *(undefined8 *)(param_1 + 0xc4);
  *(undefined8 *)(param_1 + 0x464) = uVar6;
  *(undefined8 *)(param_1 + 0x45c) = *(undefined8 *)(param_1 + 0xec);
  *(undefined8 *)(param_1 + 0x454) = *(undefined8 *)(param_1 + 0xe4);
  *(undefined8 *)(param_1 + 0x44c) = *(undefined8 *)(param_1 + 0xdc);
  *(undefined8 *)(param_1 + 0x478) = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x470) = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x488) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x498) = *(undefined4 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x490) = *(undefined8 *)(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0x4a8) = *(undefined4 *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x4b4) = *(undefined4 *)(param_1 + 0x144);
  *(undefined8 *)(param_1 + 0x4ac) = *(undefined8 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x4c0) = *(undefined4 *)(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0x4b8) = *(undefined8 *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x4cc) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined8 *)(param_1 + 0x4c4) = *(undefined8 *)(param_1 + 0x154);
  *(undefined4 *)(param_1 + 0x4d8) = *(undefined4 *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x4d0) = *(undefined8 *)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x4ec) = *(undefined8 *)(param_1 + 0x17c);
  *(undefined8 *)(param_1 + 0x4e4) = *(undefined8 *)(param_1 + 0x174);
  *(undefined8 *)(param_1 + 0x4dc) = *(undefined8 *)(param_1 + 0x16c);
  *(undefined8 *)(param_1 + 0x504) = *(undefined8 *)(param_1 + 0x194);
  *(undefined8 *)(param_1 + 0x4fc) = *(undefined8 *)(param_1 + 0x18c);
  *(undefined8 *)(param_1 + 0x4f4) = *(undefined8 *)(param_1 + 0x184);
  *(undefined8 *)(param_1 + 0x51c) = *(undefined8 *)(param_1 + 0x1ac);
  *(undefined8 *)(param_1 + 0x514) = *(undefined8 *)(param_1 + 0x1a4);
  *(undefined8 *)(param_1 + 0x50c) = *(undefined8 *)(param_1 + 0x19c);
  *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined8 *)(param_1 + 0x53c) = *(undefined8 *)(param_1 + 0x1cc);
  *(undefined8 *)(param_1 + 0x534) = *(undefined8 *)(param_1 + 0x1c4);
  *(undefined8 *)(param_1 + 0x52c) = *(undefined8 *)(param_1 + 0x1bc);
  *(undefined8 *)(param_1 + 0x524) = *(undefined8 *)(param_1 + 0x1b4);
  *(undefined8 *)(param_1 + 0x550) = *(undefined8 *)(param_1 + 0x1e0);
  *(undefined8 *)(param_1 + 0x548) = *(undefined8 *)(param_1 + 0x1d8);
  *(undefined8 *)(param_1 + 0x558) = *(undefined8 *)(param_1 + 0x1e8);
  *(undefined8 *)(param_1 + 0x560) = uVar7;
  *(undefined4 *)(param_1 + 0x570) = *(undefined4 *)(param_1 + 0x200);
  *(undefined8 *)(param_1 + 0x568) = *(undefined8 *)(param_1 + 0x1f8);
  *(undefined4 *)(param_1 + 0x57c) = *(undefined4 *)(param_1 + 0x20c);
  *(undefined8 *)(param_1 + 0x574) = *(undefined8 *)(param_1 + 0x204);
  *(undefined4 *)(param_1 + 0x588) = *(undefined4 *)(param_1 + 0x218);
  *(undefined8 *)(param_1 + 0x580) = *(undefined8 *)(param_1 + 0x210);
  *(undefined4 *)(param_1 + 0x594) = *(undefined4 *)(param_1 + 0x224);
  *(undefined8 *)(param_1 + 0x58c) = *(undefined8 *)(param_1 + 0x21c);
  *(undefined4 *)(param_1 + 0x5a0) = *(undefined4 *)(param_1 + 0x230);
  *(undefined8 *)(param_1 + 0x598) = *(undefined8 *)(param_1 + 0x228);
  *(undefined4 *)(param_1 + 0x5ac) = *(undefined4 *)(param_1 + 0x23c);
  *(undefined8 *)(param_1 + 0x5a4) = *(undefined8 *)(param_1 + 0x234);
  *(undefined4 *)(param_1 + 0x5b8) = *(undefined4 *)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_1 + 0x240);
  *(undefined4 *)(param_1 + 0x5c4) = *(undefined4 *)(param_1 + 0x254);
  *(undefined8 *)(param_1 + 0x5bc) = *(undefined8 *)(param_1 + 0x24c);
  *(undefined4 *)(param_1 + 0x5d0) = *(undefined4 *)(param_1 + 0x260);
  *(undefined8 *)(param_1 + 0x5c8) = *(undefined8 *)(param_1 + 600);
  *(undefined4 *)(param_1 + 0x5dc) = *(undefined4 *)(param_1 + 0x26c);
  *(undefined8 *)(param_1 + 0x5d4) = *(undefined8 *)(param_1 + 0x264);
  *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(param_1 + 0x278);
  *(undefined8 *)(param_1 + 0x5e0) = *(undefined8 *)(param_1 + 0x270);
  *(undefined8 *)(param_1 + 0x5fc) = *(undefined8 *)(param_1 + 0x28c);
  *(undefined8 *)(param_1 + 0x5f4) = *(undefined8 *)(param_1 + 0x284);
  *(undefined8 *)(param_1 + 0x5ec) = *(undefined8 *)(param_1 + 0x27c);
  *(undefined8 *)(param_1 + 0x614) = *(undefined8 *)(param_1 + 0x2a4);
  *(undefined8 *)(param_1 + 0x60c) = *(undefined8 *)(param_1 + 0x29c);
  *(undefined8 *)(param_1 + 0x604) = *(undefined8 *)(param_1 + 0x294);
  *(undefined8 *)(param_1 + 0x62c) = *(undefined8 *)(param_1 + 700);
  *(undefined8 *)(param_1 + 0x624) = *(undefined8 *)(param_1 + 0x2b4);
  *(undefined8 *)(param_1 + 0x61c) = *(undefined8 *)(param_1 + 0x2ac);
  *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(param_1 + 0x2e4);
  *(undefined8 *)(param_1 + 0x63c) = *(undefined8 *)(param_1 + 0x2cc);
  *(undefined8 *)(param_1 + 0x634) = *(undefined8 *)(param_1 + 0x2c4);
  *(undefined8 *)(param_1 + 0x64c) = *(undefined8 *)(param_1 + 0x2dc);
  *(undefined8 *)(param_1 + 0x644) = *(undefined8 *)(param_1 + 0x2d4);
  *(undefined8 *)(param_1 + 0x668) = *(undefined8 *)(param_1 + 0x2f8);
  *(undefined8 *)(param_1 + 0x660) = *(undefined8 *)(param_1 + 0x2f0);
  *(undefined8 *)(param_1 + 0x658) = *(undefined8 *)(param_1 + 0x2e8);
  *(undefined8 *)(param_1 + 0x670) = uVar5;
  *(undefined4 *)(param_1 + 0x680) = *(undefined4 *)(param_1 + 0x310);
  *(undefined8 *)(param_1 + 0x678) = *(undefined8 *)(param_1 + 0x308);
  *(undefined4 *)(param_1 + 0x68c) = *(undefined4 *)(param_1 + 0x31c);
  *(undefined8 *)(param_1 + 0x684) = *(undefined8 *)(param_1 + 0x314);
  *(undefined4 *)(param_1 + 0x698) = *(undefined4 *)(param_1 + 0x328);
  *(undefined8 *)(param_1 + 0x690) = *(undefined8 *)(param_1 + 800);
  *(undefined4 *)(param_1 + 0x6a4) = *(undefined4 *)(param_1 + 0x334);
  *(undefined8 *)(param_1 + 0x69c) = *(undefined8 *)(param_1 + 0x32c);
  *(undefined4 *)(param_1 + 0x6f0) = 0xc4480000;
  *(undefined2 *)(param_1 + 0x6f4) = 0;
  *(undefined8 *)(param_1 + 0x6e8) = *(undefined8 *)(param_1 + 0x378);
  *(undefined8 *)(param_1 + 0x6e0) = *(undefined8 *)(param_1 + 0x370);
  *(undefined8 *)(param_1 + 0x6d8) = *(undefined8 *)(param_1 + 0x368);
  *(undefined8 *)(param_1 + 0x6d0) = *(undefined8 *)(param_1 + 0x360);
  *(undefined8 *)(param_1 + 0x6c8) = *(undefined8 *)(param_1 + 0x358);
  *(undefined8 *)(param_1 + 0x6c0) = *(undefined8 *)(param_1 + 0x350);
  *(undefined8 *)(param_1 + 0x6b8) = *(undefined8 *)(param_1 + 0x348);
  *(undefined8 *)(param_1 + 0x6b0) = *(undefined8 *)(param_1 + 0x340);
  *(undefined8 *)(param_1 + 0x6f8) = 0xffffffffffffffff;
  return;
}


// ==== 0104f5ec  FUN_0104f5ec  size=448

void FUN_0104f5ec(int *param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  char cVar3;
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  cVar3 = (char)param_1[4];
  iVar5 = 0;
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    iVar5 = -3;
  }
  iVar6 = 0;
  if (cVar3 != '\0') {
    iVar6 = 3;
  }
  if (iVar6 != iVar5) {
    pfVar1 = (float *)(*param_2 + (long)*param_1 * 4);
    if (cVar3 != '\0') {
      param_1[0xc] = (int)(*pfVar1 + (float)param_1[0xc]);
      param_1[0xd] = (int)(pfVar1[1] + (float)param_1[0xd]);
      param_1[0xe] = (int)(pfVar1[2] + (float)param_1[0xe]);
    }
    if (*(char *)((long)param_1 + 0x11) != '\0') {
      lVar2 = 0;
      if (cVar3 != '\0') {
        lVar2 = 0xc;
      }
      pfVar1 = (float *)((long)pfVar1 + lVar2);
      fVar14 = *pfVar1;
      fVar12 = fVar14 + fVar14 * (pfVar1[1] + pfVar1[1] * pfVar1[2] * pfVar1[2]);
      fVar18 = fVar12 * fVar12;
      fVar8 = fVar12 * fVar18;
      fVar7 = fVar12 * fVar8 +
              (fVar8 + (fVar18 + (fVar12 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
              5.382289e-09;
      fVar14 = fVar14 * fVar7;
      fVar12 = fVar12 * fVar8 +
               (fVar8 + (fVar18 + (fVar12 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
      fVar18 = pfVar1[1] * fVar7;
      fVar11 = (float)param_1[8];
      fVar13 = (float)param_1[9];
      fVar17 = (float)param_1[10];
      fVar15 = (float)param_1[0xb];
      fVar7 = pfVar1[2] * fVar7;
      fVar10 = ((fVar15 * fVar12 - fVar11 * fVar14) - fVar18 * fVar13) - fVar7 * fVar17;
      fVar8 = (fVar17 + fVar18 * (fVar11 + fVar12 * fVar15 * fVar14)) - fVar7 * fVar13;
      fVar16 = (fVar11 + fVar7 * (fVar13 + fVar12 * fVar15 * fVar18)) - fVar14 * fVar17;
      fVar7 = (fVar13 + fVar14 * (fVar12 + fVar17 * fVar15 * fVar7)) - fVar18 * fVar11;
      fVar12 = fVar8 * fVar8;
      fVar18 = fVar16 * fVar16;
      auVar9._4_4_ = fVar18;
      auVar9._0_4_ = fVar12;
      auVar9._8_4_ = fVar7 * fVar7;
      auVar9._12_4_ = fVar10 * fVar10;
      auVar4._4_4_ = fVar18;
      auVar4._0_4_ = fVar12;
      auVar4._8_4_ = fVar7 * fVar7;
      auVar4._12_4_ = fVar10 * fVar10;
      auVar9 = NEON_ext(auVar9,auVar4,8,1);
      fVar12 = SQRT(fVar12 + fVar18 + auVar9._0_4_ + auVar9._4_4_);
      *(ulong *)(param_1 + 10) = CONCAT44(fVar10 / fVar12,fVar7 / fVar12);
      *(ulong *)(param_1 + 8) = CONCAT44(fVar16 / fVar12,fVar8 / fVar12);
    }
  }
  return;
}


// ==== 0104f7ac  FUN_0104f7ac  size=708

void FUN_0104f7ac(float *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  undefined8 uVar12;
  float fVar14;
  float fVar15;
  float local_48;
  float afStack_44 [9];
  
  fVar10 = *(float *)*param_2;
  fVar2 = fVar10 + fVar10 * 0.0;
  if (9.9999994e-11 <= fVar2) {
    sincosf(SQRT(fVar2) * 0.5,afStack_44,&local_48);
    afStack_44[0] = afStack_44[0] / SQRT(fVar2);
  }
  else {
    afStack_44[0] = fVar2 * fVar2 + (fVar2 + -0.010416667) * 0.00026041668;
    local_48 = fVar2 * fVar2 + (fVar2 + -0.125) * 0.0026041667;
  }
  fVar7 = (float)*(undefined8 *)(param_1 + 1);
  fVar9 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20);
  fVar6 = *param_1;
  fVar10 = fVar10 * afStack_44[0];
  afStack_44[0] = afStack_44[0] * 0.0;
  dVar5 = (double)CONCAT44(fVar6 * afStack_44[0],fVar9 * afStack_44[0]) -
          (double)CONCAT44(afStack_44[0] * fVar9,fVar10 * fVar7);
  fVar11 = -(fVar9 * afStack_44[0]) + fVar10 * fVar6;
  fVar13 = -(fVar6 * afStack_44[0]) + afStack_44[0] * fVar7;
  fVar4 = SUB84(dVar5,0);
  fVar2 = (float)((ulong)dVar5 >> 0x20);
  fVar4 = fVar4 + fVar4;
  fVar11 = fVar11 + fVar11;
  fVar13 = fVar13 + fVar13;
  uVar12 = NEON_ext(CONCAT44(fVar13,fVar11),CONCAT44(fVar2 + fVar2,fVar4),4,1);
  fVar2 = (float)uVar12 * afStack_44[0];
  fVar3 = (float)((ulong)uVar12 >> 0x20) * afStack_44[0];
  fVar6 = fVar6 + local_48 * fVar4 +
          SUB84((double)CONCAT44(fVar3,fVar2) -
                (double)CONCAT44(afStack_44[0] * fVar13,fVar10 * fVar11),0);
  fVar2 = fVar7 + fVar11 * local_48 + -fVar2 + fVar10 * fVar4;
  fVar10 = fVar9 + fVar13 * local_48 + -fVar3 + afStack_44[0] * fVar11;
  fVar4 = fVar2 * 0.0 - fVar6 * 0.0;
  fVar3 = fVar10 * 0.0 - fVar2;
  fVar7 = fVar6 - fVar10 * 0.0;
  fVar9 = fVar3 + fVar3 * (fVar7 + fVar7 * fVar4 * fVar4);
  *param_1 = fVar6;
  *(ulong *)(param_1 + 1) = CONCAT44(fVar10,fVar2);
  if (0.0 < fVar9) {
    fVar9 = SQRT(fVar9);
    fVar3 = fVar3 / fVar9;
    fVar7 = fVar7 / fVar9;
    fVar4 = fVar4 / fVar9;
  }
  fVar9 = *(float *)(*param_2 + 4);
  fVar4 = fVar4 * fVar9;
  fVar3 = fVar3 * fVar9;
  fVar7 = fVar7 * fVar9;
  fVar11 = fVar3 + fVar3 * (fVar7 + fVar7 * fVar4 * fVar4);
  fVar13 = fVar11 * fVar11;
  fVar15 = fVar11 * fVar13;
  fVar9 = fVar11 * fVar15 +
          (fVar15 + (fVar13 + (fVar11 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
          5.382289e-09;
  fVar15 = fVar11 * fVar15 +
           (fVar15 + (fVar13 + (fVar11 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
  fVar3 = fVar3 * fVar9;
  fVar7 = fVar7 * fVar9;
  auVar1._4_4_ = fVar7;
  auVar1._0_4_ = fVar3;
  auVar1._8_4_ = fVar4 * fVar9;
  auVar8._4_4_ = fVar7;
  auVar8._0_4_ = fVar3;
  auVar8._8_4_ = fVar4 * fVar9;
  auVar8._12_4_ = fVar15;
  auVar1._12_4_ = fVar15;
  auVar8 = NEON_ext(auVar8,auVar1,8,1);
  fVar13 = auVar8._0_4_;
  fVar14 = fVar10 * fVar7;
  dVar5 = (double)CONCAT44(fVar2 * fVar3,fVar6 * fVar13) -
          (double)CONCAT44(fVar6 * fVar7,fVar10 * fVar3);
  fVar9 = SUB84(dVar5,0);
  fVar11 = (float)((ulong)dVar5 >> 0x20);
  fVar9 = fVar9 + fVar9;
  fVar11 = fVar11 + fVar11;
  fVar4 = fVar14 - fVar2 * fVar13;
  fVar4 = fVar4 + fVar4;
  uVar12 = NEON_ext(CONCAT44(fVar11,fVar9),CONCAT44((fVar14 - fVar14) + (fVar14 - fVar14),fVar4),4,1
                   );
  dVar5 = (double)CONCAT44(fVar3 * fVar9,fVar13 * fVar4) -
          (double)CONCAT44(fVar7 * (float)((ulong)uVar12 >> 0x20),fVar3 * (float)uVar12);
  fVar2 = fVar2 + fVar9 * fVar15 + SUB84(dVar5,0);
  fVar10 = fVar10 + fVar11 * fVar15 + (float)((ulong)dVar5 >> 0x20);
  fVar3 = fVar6 + fVar15 * fVar4 + (fVar7 * fVar11 - fVar13 * fVar9);
  fVar6 = fVar3 + fVar3 * (fVar2 * fVar2 + fVar10 * fVar10);
  *param_1 = fVar3;
  *(ulong *)(param_1 + 1) = CONCAT44(fVar10,fVar2);
  if (0.0 < fVar6) {
    fVar6 = SQRT(fVar6);
    *param_1 = fVar3 / fVar6;
    *(ulong *)(param_1 + 1) = CONCAT44(fVar10 / fVar6,fVar2 / fVar6);
  }
  return;
}


// ==== 0104fa70  FUN_0104fa70  size=624

void FUN_0104fa70(float *param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 auVar5 [16];
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_28;
  float fStack_24;
  
  cVar2 = *(char *)(param_1 + 0x11);
  if (cVar2 != '\0') {
    pfVar6 = (float *)*param_2;
    param_1[4] = *pfVar6 + param_1[4];
    param_1[5] = pfVar6[1] + param_1[5];
    param_1[6] = pfVar6[2] + param_1[6];
  }
  cVar3 = *(char *)((long)param_1 + 0x45);
  if (cVar3 != '\0') {
    lVar1 = 0;
    if (cVar2 != '\0') {
      lVar1 = 0xc;
    }
    pfVar6 = (float *)(*param_2 + lVar1);
    fVar16 = pfVar6[1];
    fVar15 = pfVar6[2];
    fVar17 = *pfVar6;
    fVar7 = fVar17 + fVar17 * (fVar16 + fVar16 * fVar15 * fVar15);
    if (9.9999994e-11 <= fVar7) {
      sincosf(SQRT(fVar7) * 0.5,&fStack_24,&local_28);
      fStack_24 = fStack_24 / SQRT(fVar7);
    }
    else {
      fStack_24 = fVar7 * fVar7 + (fVar7 + -0.010416667) * 0.00026041668;
      local_28 = fVar7 * fVar7 + (fVar7 + -0.125) * 0.0026041667;
    }
    fVar7 = *param_1;
    fVar11 = param_1[1];
    fVar14 = param_1[2];
    fVar12 = param_1[3];
    fVar17 = fVar17 * fStack_24;
    fVar16 = fVar16 * fStack_24;
    fVar15 = fVar15 * fStack_24;
    fVar13 = ((local_28 * fVar12 - fVar17 * fVar7) - fVar11 * fVar16) - fVar14 * fVar15;
    fVar8 = (fVar16 + fVar14 * (fVar12 + fVar17 * local_28 * fVar7)) - fVar11 * fVar15;
    fVar9 = (fVar15 + fVar7 * (fVar12 + fVar16 * local_28 * fVar11)) - fVar14 * fVar17;
    fVar7 = (fVar17 + fVar11 * (fVar12 + fVar15 * local_28 * fVar14)) - fVar7 * fVar16;
    fVar15 = fVar8 * fVar8;
    fVar17 = fVar9 * fVar9;
    auVar10._4_4_ = fVar17;
    auVar10._0_4_ = fVar15;
    auVar10._8_4_ = fVar7 * fVar7;
    auVar10._12_4_ = fVar13 * fVar13;
    auVar5._4_4_ = fVar17;
    auVar5._0_4_ = fVar15;
    auVar5._8_4_ = fVar7 * fVar7;
    auVar5._12_4_ = fVar13 * fVar13;
    auVar10 = NEON_ext(auVar10,auVar5,8,1);
    fVar15 = SQRT(fVar15 + fVar17 + auVar10._0_4_ + auVar10._4_4_);
    *(ulong *)(param_1 + 2) = CONCAT44(fVar13 / fVar15,fVar7 / fVar15);
    *(ulong *)param_1 = CONCAT44(fVar9 / fVar15,fVar8 / fVar15);
  }
  cVar4 = *(char *)((long)param_1 + 0x46);
  if (cVar4 != '\0') {
    pfVar6 = (float *)(*param_2 + (ulong)(byte)((cVar3 + cVar2) * '\x03') * 4);
    param_1[8] = *pfVar6 + param_1[8];
    param_1[9] = pfVar6[1] + param_1[9];
    param_1[10] = pfVar6[2] + param_1[10];
  }
  if (*(char *)((long)param_1 + 0x47) != '\0') {
    pfVar6 = (float *)(*param_2 + (ulong)(byte)((cVar3 + cVar2 + cVar4) * '\x03') * 4);
    param_1[0xb] = *pfVar6 + param_1[0xb];
    param_1[0xc] = pfVar6[1] + param_1[0xc];
    param_1[0xd] = pfVar6[2] + param_1[0xd];
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    pfVar6 = (float *)(*param_2 +
                      (ulong)(byte)((cVar3 + cVar2 + cVar4 + *(char *)((long)param_1 + 0x47)) *
                                   '\x03') * 4);
    param_1[0xe] = *pfVar6 + param_1[0xe];
    param_1[0xf] = pfVar6[1] + param_1[0xf];
    param_1[0x10] = pfVar6[2] + param_1[0x10];
  }
  return;
}


// ==== 0104fce0  FUN_0104fce0  size=1172

void FUN_0104fce0(undefined1 *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  float *pfVar2;
  long lVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  switch(*param_1) {
  case 0:
    fVar9 = (float)*(undefined8 *)(param_1 + 0x54);
    fVar13 = (float)((ulong)*(undefined8 *)(param_1 + 0x54) >> 0x20);
    fVar4 = *(float *)(param_1 + 0x5c);
    fVar14 = *(float *)*param_2;
    *(ulong *)(param_1 + 0x3c) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x3c) >> 0x20) + fVar13 * fVar14,
                  (float)*(undefined8 *)(param_1 + 0x3c) + fVar9 * fVar14);
    *(float *)(param_1 + 0x44) = fVar14 + fVar4 * *(float *)(param_1 + 0x44);
    fVar14 = *(float *)(*param_2 + 4);
    *(ulong *)(param_1 + 0x30) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x30) >> 0x20) + fVar13 * fVar14,
                  (float)*(undefined8 *)(param_1 + 0x30) + fVar9 * fVar14);
    *(float *)(param_1 + 0x38) = fVar4 + fVar14 * *(float *)(param_1 + 0x38);
    fVar14 = *(float *)(*param_2 + 8);
    fVar4 = fVar4 * fVar14;
    *(ulong *)(param_1 + 0x20) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20) + fVar13 * fVar14,
                  (float)*(undefined8 *)(param_1 + 0x20) + fVar9 * fVar14);
    break;
  case 1:
    pfVar2 = (float *)*param_2;
    *(float *)(param_1 + 0x3c) = *pfVar2 + *(float *)(param_1 + 0x3c);
    *(float *)(param_1 + 0x40) = pfVar2[1] + *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0x44) = pfVar2[2] + *(float *)(param_1 + 0x44);
    lVar3 = *param_2;
    *(float *)(param_1 + 0x30) = *(float *)(lVar3 + 0xc) + *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x34) = *(float *)(lVar3 + 0x10) + *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x38) = *(float *)(lVar3 + 0x14) + *(float *)(param_1 + 0x38);
    lVar3 = *param_2;
    *(float *)(param_1 + 0x20) = *(float *)(lVar3 + 0x18) + *(float *)(param_1 + 0x20);
    *(float *)(param_1 + 0x24) = *(float *)(lVar3 + 0x1c) + *(float *)(param_1 + 0x24);
    fVar4 = *(float *)(lVar3 + 0x20);
    break;
  case 2:
    pfVar2 = (float *)*param_2;
    fVar7 = *pfVar2;
    fVar13 = fVar7 + fVar7 * (pfVar2[1] + pfVar2[1] * pfVar2[2] * pfVar2[2]);
    fVar14 = fVar13 * fVar13;
    fVar9 = fVar13 * fVar14;
    fVar4 = fVar13 * fVar9 +
            (fVar9 + (fVar14 + (fVar13 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
            5.382289e-09;
    fVar7 = fVar7 * fVar4;
    fVar13 = fVar13 * fVar9 +
             (fVar9 + (fVar14 + (fVar13 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
    fVar14 = pfVar2[1] * fVar4;
    fVar12 = *(float *)(param_1 + 0x10);
    fVar10 = *(float *)(param_1 + 0x14);
    fVar15 = *(float *)(param_1 + 0x18);
    fVar11 = *(float *)(param_1 + 0x1c);
    fVar4 = pfVar2[2] * fVar4;
    fVar16 = ((fVar13 * fVar11 - fVar7 * fVar12) - fVar10 * fVar14) - fVar15 * fVar4;
    fVar9 = (fVar14 + fVar15 * (fVar11 + fVar7 * fVar13 * fVar12)) - fVar4 * fVar10;
    fVar8 = (fVar12 + fVar4 * (fVar11 + fVar14 * fVar13 * fVar10)) - fVar15 * fVar7;
    fVar4 = (fVar7 + fVar10 * (fVar11 + fVar4 * fVar13 * fVar15)) - fVar14 * fVar12;
    auVar5._0_4_ = fVar9 * fVar9;
    auVar5._4_4_ = fVar8 * fVar8;
    auVar5._8_4_ = fVar4 * fVar4;
    auVar5._12_4_ = fVar16 * fVar16;
    auVar6 = NEON_ext(auVar5,auVar5,8,1);
    fVar13 = SQRT(auVar5._0_4_ + auVar5._4_4_ + auVar6._0_4_ + auVar6._4_4_);
    *(ulong *)(param_1 + 0x18) = CONCAT44(fVar16 / fVar13,fVar4 / fVar13);
    *(ulong *)(param_1 + 0x10) = CONCAT44(fVar8 / fVar13,fVar9 / fVar13);
    lVar3 = *param_2;
    *(float *)(param_1 + 0x48) = *(float *)(lVar3 + 0xc) + *(float *)(param_1 + 0x48);
    *(float *)(param_1 + 0x4c) = *(float *)(lVar3 + 0x10) + *(float *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x50) = *(float *)(lVar3 + 0x14) + *(float *)(param_1 + 0x50);
    lVar3 = *param_2;
    *(float *)(param_1 + 0x3c) = *(float *)(lVar3 + 0x18) + *(float *)(param_1 + 0x3c);
    *(float *)(param_1 + 0x40) = *(float *)(lVar3 + 0x1c) + *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0x44) = *(float *)(lVar3 + 0x20) + *(float *)(param_1 + 0x44);
    lVar3 = *param_2;
    *(float *)(param_1 + 0x30) = *(float *)(lVar3 + 0x24) + *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x34) = *(float *)(lVar3 + 0x28) + *(float *)(param_1 + 0x34);
    *(float *)(param_1 + 0x38) = *(float *)(lVar3 + 0x2c) + *(float *)(param_1 + 0x38);
    lVar3 = *param_2;
    *(float *)(param_1 + 0x20) = *(float *)(lVar3 + 0x30) + *(float *)(param_1 + 0x20);
    *(float *)(param_1 + 0x24) = *(float *)(lVar3 + 0x34) + *(float *)(param_1 + 0x24);
    fVar4 = *(float *)(lVar3 + 0x38);
    break;
  default:
    goto switchD_0104fd08_caseD_3;
  case 4:
    fVar12 = *(float *)*param_2;
    fVar9 = fVar12 * *(float *)(param_1 + 0x5c);
    fVar8 = fVar12 * *(float *)(param_1 + 0x54);
    fVar12 = fVar12 * *(float *)(param_1 + 0x58);
    fVar13 = fVar8 + fVar8 * (fVar12 + fVar12 * fVar9 * fVar9);
    fVar16 = fVar13 * fVar13;
    fVar14 = fVar13 * fVar16;
    fVar7 = *(float *)(param_1 + 0x10);
    fVar17 = *(float *)(param_1 + 0x14);
    fVar15 = *(float *)(param_1 + 0x18);
    fVar11 = *(float *)(param_1 + 0x1c);
    fVar4 = fVar13 * fVar14 +
            (fVar14 + (fVar16 + (fVar13 + -0.010416667) * 0.00026041668) * -1.5500992e-06) *
            5.382289e-09;
    fVar13 = fVar13 * fVar14 +
             (fVar14 + (fVar16 + (fVar13 + -0.125) * 0.0026041667) * -2.170139e-05) * 9.68812e-08;
    fVar8 = fVar8 * fVar4;
    fVar12 = fVar12 * fVar4;
    fVar9 = fVar9 * fVar4;
    fVar10 = (fVar12 + fVar15 * (fVar11 + fVar8 * fVar13 * fVar7)) - fVar9 * fVar17;
    fVar16 = (fVar7 + fVar9 * (fVar11 + fVar12 * fVar13 * fVar17)) - fVar15 * fVar8;
    fVar14 = (fVar8 + fVar17 * (fVar11 + fVar9 * fVar13 * fVar15)) - fVar12 * fVar7;
    fVar4 = ((fVar13 * fVar11 - fVar8 * fVar7) - fVar17 * fVar12) - fVar15 * fVar9;
    fVar9 = fVar10 * fVar10;
    fVar13 = fVar16 * fVar16;
    auVar6._4_4_ = fVar13;
    auVar6._0_4_ = fVar9;
    auVar6._8_4_ = fVar14 * fVar14;
    auVar6._12_4_ = fVar4 * fVar4;
    auVar1._4_4_ = fVar13;
    auVar1._0_4_ = fVar9;
    auVar1._8_4_ = fVar14 * fVar14;
    auVar1._12_4_ = fVar4 * fVar4;
    auVar6 = NEON_ext(auVar6,auVar1,8,1);
    fVar9 = SQRT(fVar9 + fVar13 + auVar6._0_4_ + auVar6._4_4_);
    *(ulong *)(param_1 + 0x18) = CONCAT44(fVar4 / fVar9,fVar14 / fVar9);
    *(ulong *)(param_1 + 0x10) = CONCAT44(fVar16 / fVar9,fVar10 / fVar9);
    lVar3 = *param_2;
    *(float *)(param_1 + 0x20) = *(float *)(lVar3 + 4) + *(float *)(param_1 + 0x20);
    *(float *)(param_1 + 0x24) = *(float *)(lVar3 + 8) + *(float *)(param_1 + 0x24);
    fVar4 = *(float *)(lVar3 + 0xc);
    break;
  case 5:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "Cannot call boxPlus on an OdometryFrameState of type NoOdometryState",0x44);
  }
  *(float *)(param_1 + 0x28) = fVar4 + *(float *)(param_1 + 0x28);
switchD_0104fd08_caseD_3:
  return;
}


// ==== 01050174  FUN_01050174  size=1092

void FUN_01050174(undefined8 *param_1,long *param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (*(char *)((long)param_1 + 0x331) != '\0') {
    pfVar1 = (float *)(*param_2 + (long)*(int *)((long)param_1 + 0x33c) * 4);
    *(float *)((long)param_1 + 0x24) = *pfVar1 + *(float *)((long)param_1 + 0x24);
    *(float *)(param_1 + 5) = pfVar1[1] + *(float *)(param_1 + 5);
    *(float *)((long)param_1 + 0x2c) = pfVar1[2] + *(float *)((long)param_1 + 0x2c);
  }
  if (*(char *)(param_1 + 0x66) != '\0') {
    pfVar1 = (float *)(*param_2 + (long)*(int *)(param_1 + 0x68) * 4);
    *(float *)(param_1 + 3) = *pfVar1 + *(float *)(param_1 + 3);
    *(float *)((long)param_1 + 0x1c) = pfVar1[1] + *(float *)((long)param_1 + 0x1c);
    *(float *)(param_1 + 4) = pfVar1[2] + *(float *)(param_1 + 4);
  }
  uVar6 = NEON_fmov(0x3f800000,4);
  fVar5 = (float)uVar6;
  fVar11 = (float)((ulong)uVar6 >> 0x20);
  if (*(char *)((long)param_1 + 0x333) != '\0') {
    puVar2 = (undefined8 *)(*param_2 + (long)*(int *)((long)param_1 + 0x344) * 4);
    uVar6 = *puVar2;
    fVar9 = *(float *)(puVar2 + 1);
    *param_1 = CONCAT44(fVar11 / (fVar11 / (float)((ulong)*param_1 >> 0x20) +
                                 (float)((ulong)uVar6 >> 0x20)),
                        fVar5 / (fVar5 / (float)*param_1 + (float)uVar6));
    *(float *)(param_1 + 1) = 1.0 / (1.0 / *(float *)(param_1 + 1) + fVar9);
  }
  if (*(char *)((long)param_1 + 0x332) != '\0') {
    puVar2 = (undefined8 *)(*param_2 + (long)*(int *)(param_1 + 0x69) * 4);
    uVar6 = *puVar2;
    fVar9 = *(float *)(puVar2 + 1);
    *(ulong *)((long)param_1 + 0xc) =
         CONCAT44(fVar11 / (fVar11 / (float)((ulong)*(undefined8 *)((long)param_1 + 0xc) >> 0x20) +
                           (float)((ulong)uVar6 >> 0x20)),
                  fVar5 / (fVar5 / (float)*(undefined8 *)((long)param_1 + 0xc) + (float)uVar6));
    *(float *)((long)param_1 + 0x14) = 1.0 / (1.0 / *(float *)((long)param_1 + 0x14) + fVar9);
  }
  if (*(char *)((long)param_1 + 0x334) != '\0') {
    iVar3 = *(int *)((long)param_1 + 0x34c);
    pfVar1 = (float *)(*param_2 + (long)iVar3 * 4);
    fVar5 = *pfVar1 + *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = fVar5;
    fVar9 = pfVar1[1] + *(float *)((long)param_1 + 0x6c);
    *(float *)((long)param_1 + 0x6c) = fVar9;
    fVar8 = *(float *)(*param_2 + (long)(iVar3 + 2) * 4) + *(float *)(param_1 + 0xb);
    *(float *)(param_1 + 0xb) = fVar8;
    fVar10 = *(float *)(*param_2 + (long)(iVar3 + 3) * 4) + *(float *)(param_1 + 0xe);
    *(float *)(param_1 + 0xe) = fVar10;
    pfVar1 = (float *)(*param_2 + (long)(iVar3 + 4) * 4);
    fVar7 = *pfVar1 + *(float *)((long)param_1 + 0x5c);
    *(float *)((long)param_1 + 0x5c) = fVar7;
    fVar11 = pfVar1[1];
    *(float *)((long)param_1 + 0x54) = SQRT(1.0 - (fVar5 + fVar5 * fVar9 * fVar9));
    fVar11 = fVar11 + *(float *)(param_1 + 0xd);
    *(float *)((long)param_1 + 100) = SQRT((1.0 - fVar8 * fVar8) - fVar10 * fVar10);
    *(float *)(param_1 + 0xd) = fVar11;
    *(float *)((long)param_1 + 0x74) = SQRT(1.0 - (fVar7 + fVar7 * fVar11 * fVar11));
  }
  if (*(char *)((long)param_1 + 0x335) != '\0') {
    pfVar1 = (float *)(*param_2 + (long)*(int *)(param_1 + 0x6a) * 4);
    fVar5 = *pfVar1 + *(float *)((long)param_1 + 0x3c);
    *(float *)((long)param_1 + 0x3c) = fVar5;
    fVar9 = pfVar1[1] + *(float *)(param_1 + 9);
    *(float *)(param_1 + 9) = fVar9;
    fVar11 = *(float *)((long)*(int *)(param_1 + 0x6a) * 4 + *param_2 + 8);
    *(float *)(param_1 + 6) = SQRT(1.0 - (fVar5 + fVar5 * fVar9 * fVar9));
    fVar11 = fVar11 + *(float *)((long)param_1 + 0x4c);
    *(float *)((long)param_1 + 0x4c) = fVar11;
    *(float *)(param_1 + 8) = SQRT(1.0 - fVar11 * fVar11);
    *(undefined4 *)(param_1 + 10) = 0x3f800000;
  }
  if (*(char *)((long)param_1 + 0x336) != '\0') {
    iVar3 = *(int *)((long)param_1 + 0x354);
    pfVar1 = (float *)(*param_2 + (long)iVar3 * 4);
    *(float *)(param_1 + 0xf) = *pfVar1 + *(float *)(param_1 + 0xf);
    *(float *)((long)param_1 + 0x7c) = pfVar1[1] + *(float *)((long)param_1 + 0x7c);
    *(float *)(param_1 + 0x10) = pfVar1[2] + *(float *)(param_1 + 0x10);
    pfVar1 = (float *)(*param_2 + (long)(iVar3 + 3) * 4);
    *(float *)((long)param_1 + 0x84) = *pfVar1 + *(float *)((long)param_1 + 0x84);
    *(float *)(param_1 + 0x11) = pfVar1[1] + *(float *)(param_1 + 0x11);
    *(float *)((long)param_1 + 0x8c) = pfVar1[2] + *(float *)((long)param_1 + 0x8c);
    pfVar1 = (float *)(*param_2 + (long)(iVar3 + 6) * 4);
    *(float *)(param_1 + 0x12) = *pfVar1 + *(float *)(param_1 + 0x12);
    *(float *)((long)param_1 + 0x94) = pfVar1[1] + *(float *)((long)param_1 + 0x94);
    *(float *)(param_1 + 0x13) = pfVar1[2] + *(float *)(param_1 + 0x13);
  }
  if (*(char *)((long)param_1 + 0x337) != '\0') {
    pfVar1 = (float *)(*param_2 + (long)*(int *)(param_1 + 0x6b) * 4);
    *(float *)((long)param_1 + 0xcc) = *pfVar1 + *(float *)((long)param_1 + 0xcc);
    *(float *)(param_1 + 0x1a) = pfVar1[1] + *(float *)(param_1 + 0x1a);
    *(float *)((long)param_1 + 0xd4) = pfVar1[2] + *(float *)((long)param_1 + 0xd4);
    lVar4 = (long)*(int *)(param_1 + 0x6b) * 4 + *param_2;
    *(float *)(param_1 + 0x1b) = *(float *)(lVar4 + 0xc) + *(float *)(param_1 + 0x1b);
    *(float *)((long)param_1 + 0xdc) = *(float *)(lVar4 + 0x10) + *(float *)((long)param_1 + 0xdc);
    *(float *)(param_1 + 0x1c) = *(float *)(lVar4 + 0x14) + *(float *)(param_1 + 0x1c);
  }
  if (*(char *)(param_1 + 0x67) != '\0') {
    puVar2 = (undefined8 *)(*param_2 + (long)*(int *)((long)param_1 + 0x35c) * 4);
    uVar6 = *puVar2;
    *(ulong *)((long)param_1 + 0xa4) =
         CONCAT44((float)((ulong)puVar2[1] >> 0x20) +
                  (float)((ulong)*(undefined8 *)((long)param_1 + 0xa4) >> 0x20),
                  (float)puVar2[1] + (float)*(undefined8 *)((long)param_1 + 0xa4));
    *(ulong *)((long)param_1 + 0x9c) =
         CONCAT44((float)((ulong)uVar6 >> 0x20) +
                  (float)((ulong)*(undefined8 *)((long)param_1 + 0x9c) >> 0x20),
                  (float)uVar6 + (float)*(undefined8 *)((long)param_1 + 0x9c));
    *(float *)((long)param_1 + 0xac) = *(float *)(puVar2 + 2) + *(float *)((long)param_1 + 0xac);
    *(float *)(param_1 + 0x16) = *(float *)((long)puVar2 + 0x14) + *(float *)(param_1 + 0x16);
  }
  if (*(char *)((long)param_1 + 0x339) != '\0') {
    puVar2 = (undefined8 *)(*param_2 + (long)*(int *)(param_1 + 0x6c) * 4);
    uVar6 = *puVar2;
    *(ulong *)((long)param_1 + 0xbc) =
         CONCAT44((float)((ulong)puVar2[1] >> 0x20) +
                  (float)((ulong)*(undefined8 *)((long)param_1 + 0xbc) >> 0x20),
                  (float)puVar2[1] + (float)*(undefined8 *)((long)param_1 + 0xbc));
    *(ulong *)((long)param_1 + 0xb4) =
         CONCAT44((float)((ulong)uVar6 >> 0x20) +
                  (float)((ulong)*(undefined8 *)((long)param_1 + 0xb4) >> 0x20),
                  (float)uVar6 + (float)*(undefined8 *)((long)param_1 + 0xb4));
    *(float *)((long)param_1 + 0xc4) = *(float *)(puVar2 + 2) + *(float *)((long)param_1 + 0xc4);
    *(float *)(param_1 + 0x19) = *(float *)((long)puVar2 + 0x14) + *(float *)(param_1 + 0x19);
  }
  if (*(char *)((long)param_1 + 0x33a) != '\0') {
    lVar4 = (long)*(int *)((long)param_1 + 0x364) * 4;
    *(float *)(param_1 + 0x1d) = *(float *)(*param_2 + lVar4) + *(float *)(param_1 + 0x1d);
    *(float *)((long)param_1 + 0xe4) =
         *(float *)(*param_2 + lVar4) + *(float *)((long)param_1 + 0xe4);
  }
  if (*(char *)((long)param_1 + 0x33b) != '\0') {
    *(float *)((long)param_1 + 0xe4) =
         *(float *)(*param_2 + (long)*(int *)(param_1 + 0x6d) * 4) +
         *(float *)((long)param_1 + 0xe4);
  }
  return;
}


// ==== 010505b8  FUN_010505b8  size=300

void FUN_010505b8(undefined8 *param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined4 local_64;
  
  iVar4 = (int)*(undefined8 *)(param_2 + 0xbc0);
  *(int *)(param_1 + 1) = iVar4;
  puVar2 = PTR_DAT_019a2980;
  if (iVar4 != 0) {
    uVar7 = 0;
    param_2 = param_2 + 0x230;
    do {
      plVar5 = (long *)*param_1;
      iVar4 = *(int *)(plVar5[4] + (long)*(int *)puVar2 * 4);
      lVar6 = *plVar5 + (long)iVar4 * 0x40;
      uVar1 = *(undefined4 *)(lVar6 + 0x20);
      iVar3 = FUN_016ddd38(lVar6,uVar1);
      local_64 = *(undefined4 *)(param_2 + -0x58);
      lVar6 = *(long *)(lVar6 + 0x28) + (long)*(int *)(lVar6 + 0x30) * (long)iVar3;
      FUN_010508cc(lVar6,param_2,param_2 + -0x230,&local_64,param_3);
      *(undefined1 *)(lVar6 + 0x330) = 0;
      *(undefined8 *)(lVar6 + 0x338) = 0xffffffffffffffff;
      FUN_016ddfe4(plVar5 + 6,iVar4,uVar1,0);
      FUN_016de068(plVar5 + 6,*(undefined4 *)(plVar5[4] + (long)*(int *)puVar2 * 4),uVar1,
                   *(undefined4 *)(lVar6 + 400));
      FUN_01050a24(plVar5,*(undefined4 *)(plVar5[4] + (long)*(int *)puVar2 * 4),uVar1);
      uVar7 = uVar7 + 1;
      param_3 = param_3 + 3;
      param_2 = param_2 + 0x2f0;
    } while (uVar7 < (ulong)(long)*(int *)(param_1 + 1));
  }
  return;
}


// ==== 010506e4  FUN_010506e4  size=156

void FUN_010506e4(long *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  
  puVar2 = PTR_DAT_019a2980;
  if ((int)param_1[1] != 0) {
    lVar3 = 0;
    uVar4 = 0;
    param_2 = param_2 + 0x230;
    do {
      lVar1 = *(long *)*param_1 +
              (long)*(int *)(((long *)*param_1)[4] + (long)*(int *)puVar2 * 4) * 0x40;
      FUN_01050780(*(long *)(lVar1 + 0x28) +
                   (long)*(int *)(lVar1 + 0x30) *
                   (long)*(int *)(*(long *)(lVar1 + 0x10) + (lVar3 >> 0x1e)),param_2);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x100000000;
      param_2 = param_2 + 0x2f0;
    } while (uVar4 < (ulong)(long)(int)param_1[1]);
  }
  return;
}


