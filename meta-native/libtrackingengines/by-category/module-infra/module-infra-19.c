// module-infra part 19 of 23. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0187435c  FUN_0187435c  [none]
//   01874458  FUN_01874458  [none]
//   01874654  FUN_01874654  [none]
//   018753ac  FUN_018753ac  [none]
//   01875490  FUN_01875490  [none]
//   018755d8  FUN_018755d8  [none]
//   01875c2c  FUN_01875c2c  [none]
//   01875ef8  FUN_01875ef8  [none]
//   018760e0  FUN_018760e0  [none]
//   0187632c  FUN_0187632c  [none]
//   01876508  FUN_01876508  [none]
//   01876aa0  FUN_01876aa0  [none]
//   01876d18  FUN_01876d18  [none]
//   01876e0c  FUN_01876e0c  [none]
//   01876f40  FUN_01876f40  [none]
//   01876fc8  FUN_01876fc8  [none]
//   018771c4  FUN_018771c4  [none]
//   0187775c  FUN_0187775c  [none]
//   01877794  FUN_01877794  [none]
//   018777dc  FUN_018777dc  [none]
//   01877880  FUN_01877880  [none]
//   01877edc  FUN_01877edc  [none]
//   01878078  FUN_01878078  [none]
//   01878144  FUN_01878144  [none]
//   01878578  FUN_01878578  [none]
//   018788d4  FUN_018788d4  [none]
//   01878d18  FUN_01878d18  [none]
//   0187910c  FUN_0187910c  [none]
//   01879258  FUN_01879258  [none]
//   01879354  FUN_01879354  [none]
//   01879698  FUN_01879698  [none]
//   01879950  FUN_01879950  [none]
//   0187998c  FUN_0187998c  [none]
//   01879bbc  FUN_01879bbc  [none]
//   01879c7c  FUN_01879c7c  [none]
//   01879c9c  FUN_01879c9c  [none]
//   01879ccc  FUN_01879ccc  [none]
//   01879d24  FUN_01879d24  [none]
//   01879ddc  FUN_01879ddc  [none]
//   01879ef0  FUN_01879ef0  [none]
//   01879fc0  FUN_01879fc0  [none]
//   0187a0c4  FUN_0187a0c4  [none]
//   0187a1d8  FUN_0187a1d8  [none]
//   0187a510  FUN_0187a510  [none]
//   0187a7b0  FUN_0187a7b0  [none]
//   0187aac4  FUN_0187aac4  [none]
//   0187acc0  FUN_0187acc0  [none]
//   0187b258  FUN_0187b258  [none]
//   0187b340  FUN_0187b340  [none]
//   0187b5d8  FUN_0187b5d8  [none]
//   0187b830  FUN_0187b830  [none]
//   0187b9ac  FUN_0187b9ac  [none]
//   0187bae0  FUN_0187bae0  [none]
//   0187bbd4  FUN_0187bbd4  [none]
//   0187bbe4  FUN_0187bbe4  [none]
//   0187bc08  FUN_0187bc08  [none]
//   0187bdc8  FUN_0187bdc8  [none]
//   0187be28  FUN_0187be28  [none]
//   0187bf34  FUN_0187bf34  [none]
//   0187c3ec  FUN_0187c3ec  [none]
//   0187c890  FUN_0187c890  [none]
//   0187c8a0  FUN_0187c8a0  [none]
//   0187c8b8  FUN_0187c8b8  [none]
//   0187c8cc  FUN_0187c8cc  [none]
//   0187c930  FUN_0187c930  [none]
//   0187c984  FUN_0187c984  [none]
//   0187ca0c  FUN_0187ca0c  [none]
//   0187cbc8  FUN_0187cbc8  [none]
//   0187cd04  FUN_0187cd04  [none]
//   0187cdbc  FUN_0187cdbc  [none]

// ==== 0187435c  FUN_0187435c  size=224

void FUN_0187435c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  uVar1 = 0;
  if (lVar3 - lVar2 != 0) {
    uVar1 = (lVar3 - lVar2 >> 3) * 0x33 - 1;
  }
  uVar4 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
  if (uVar1 == uVar4) {
    FUN_01870488(param_1);
    lVar2 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(param_1 + 0x10);
    uVar4 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
  }
  if (lVar3 == lVar2) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*(long *)(lVar2 + (uVar4 / 0x33) * 8) + (uVar4 % 0x33) * 0x50);
  }
  uVar7 = param_2[1];
  uVar6 = *param_2;
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_2 + 2);
  puVar5[1] = uVar7;
  *puVar5 = uVar6;
  FUN_01911874(puVar5 + 3,param_2 + 3);
                    /* try { // try from 01874414 to 01874417 has its CatchHandler @ 0187443c */
  FUN_006e2334(puVar5 + 6,param_2 + 6);
  *(undefined4 *)(puVar5 + 9) = *(undefined4 *)(param_2 + 9);
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return;
}


// ==== 01874458  FUN_01874458  size=416

void FUN_01874458(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x400) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 0187452c to 01874533 has its CatchHandler @ 01874608 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 0187453c to 01874547 has its CatchHandler @ 018745f8 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 01874564 to 0187456f has its CatchHandler @ 0187460c */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x400;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 01874654  FUN_01874654  size=3164

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01874654(byte *param_1,long param_2,long *param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint5 uVar9;
  undefined2 uVar10;
  bool bVar11;
  char cVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  void *pvVar22;
  long *plVar23;
  char *pcVar24;
  void *pvVar25;
  ulong uVar26;
  uint uVar27;
  byte *pbVar28;
  bool bVar29;
  uint uVar30;
  long lVar31;
  ulong local_a0;
  int local_94;
  byte local_90;
  undefined7 uStack_8f;
  char cStack_88;
  uint5 uStack_87;
  undefined2 uStack_82;
  char cStack_80;
  undefined5 uStack_7f;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined8 local_70;
  undefined4 local_68;
  
  iVar14 = *(int *)((long)param_3 + 0x14);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  bVar11 = iVar14 == 2;
  *(undefined1 *)(param_3 + 5) = 0;
  if (*param_3 == 0) {
    if (((*PTR_DAT_019a9e20 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_019a9e20), iVar14 != 0)) {
                    /* try { // try from 01875280 to 0187528b has its CatchHandler @ 018752b8 */
      FUN_0186be6c(PTR_DAT_019a9e28);
      __cxa_atexit(PTR_FUN_019a9bb8,PTR_DAT_019a9e28,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_019a9e20);
    }
    *param_3 = (long)PTR_DAT_019a9e28;
  }
  bVar29 = false;
  bVar3 = false;
  pvVar25 = (void *)((ulong)&local_90 | 1);
  local_94 = 0;
  local_a0 = 0xffffffffffffffff;
  uVar30 = 0;
  uVar27 = 0;
LAB_018746e8:
                    /* try { // try from 018746e8 to 018746ef has its CatchHandler @ 01875348 */
  pbVar28 = PTR_DAT_019a9e30;
  uVar18 = FUN_01879ccc(param_2);
  if ((uVar18 & 1) != 0) {
    uVar18 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar18 = *(ulong *)(param_1 + 8);
    }
LAB_01874708:
    lVar31 = *param_3;
    local_90 = 0;
    uStack_8f = 0;
    cStack_88 = (char)param_2;
    cVar12 = cStack_88;
    uStack_87 = (uint5)((ulong)param_2 >> 8);
    uVar9 = uStack_87;
    uStack_82 = (undefined2)((ulong)param_2 >> 0x30);
    uVar10 = uStack_82;
                    /* try { // try from 01874718 to 01874813 has its CatchHandler @ 01875390 */
    if (((*(long *)(param_2 + 0x40) != 0) || (uVar19 = FUN_01879fc0(param_2,0), (uVar19 & 1) != 0))
       && (iVar14 = FUN_0186ff5c(lVar31,&local_90), -1 < iVar14)) {
LAB_01874938:
      bVar2 = false;
      goto LAB_0187493c;
    }
    uVar20 = FUN_018670a8();
    local_90 = 0;
    uStack_8f = 0;
    cStack_88 = cVar12;
    uStack_87 = uVar9;
    uStack_82 = uVar10;
    if ((((*(long *)(param_2 + 0x40) != 0) || (uVar19 = FUN_01879fc0(param_2,0), (uVar19 & 1) != 0))
        && (iVar14 = FUN_0186ff5c(uVar20,&local_90), -1 < iVar14)) ||
       (uVar19 = FUN_01879ccc(param_2), (uVar19 & 1) == 0)) goto LAB_01874938;
    if (*(int *)(param_2 + 0x10) == 0) {
      if (((*pbVar28 & 1) == 0) && (iVar14 = FUN_0192134c(pbVar28), iVar14 != 0)) {
                    /* try { // try from 018748e8 to 01874907 has its CatchHandler @ 018752cc */
        uVar20 = FUN_0186dbcc();
        uVar21 = FUN_0186e094();
        FUN_0186c0e4(PTR_DAT_019a9e38,uVar20,uVar21);
        __cxa_atexit(PTR_FUN_019a9bb8,PTR_DAT_019a9e38,&PTR_LOOP_0192cc20);
        pbVar28 = PTR_DAT_019a9e30;
        FUN_01921464(PTR_DAT_019a9e30);
      }
      local_90 = 0;
      uStack_8f = 0;
      cStack_88 = cVar12;
      uStack_87 = uVar9;
      uStack_82 = uVar10;
      if (((*(long *)(param_2 + 0x40) != 0) || (uVar19 = FUN_01879fc0(param_2,0), (uVar19 & 1) != 0)
          ) && (iVar14 = FUN_0186ff5c(PTR_DAT_019a9e38,&local_90), -1 < iVar14)) {
        if ((int)param_3[4] == 1) goto LAB_01874938;
        if ((int)param_3[4] == 2) {
          plVar23 = (long *)FUN_01920e78(0x38);
          local_70 = *(undefined8 *)(param_2 + 8);
          local_68 = *(undefined4 *)(param_2 + 0x10);
                    /* try { // try from 018751f8 to 018751ff has its CatchHandler @ 01875344 */
          pcVar24 = (char *)FUN_0068b3fc(0x30);
          uVar7 = _UNK_00411908;
          uVar6 = _DAT_00411900;
          uVar5 = s_illegal_document_indicator_in_sc_00385fbf._24_8_;
          uVar4 = s_illegal_document_indicator_in_sc_00385fbf._16_8_;
          uVar21 = s_illegal_document_indicator_in_sc_00385fbf._8_8_;
          uVar20 = s_illegal_document_indicator_in_sc_00385fbf._0_8_;
          cStack_80 = (char)pcVar24;
          uStack_7f = (undefined5)((ulong)pcVar24 >> 8);
          uStack_7a = (undefined1)((ulong)pcVar24 >> 0x30);
          uStack_79 = (undefined1)((ulong)pcVar24 >> 0x38);
          pcVar24[0x24] = '\0';
          pcVar24[0x20] = 'a';
          pcVar24[0x21] = 'l';
          pcVar24[0x22] = 'a';
          pcVar24[0x23] = 'r';
          cStack_88 = (char)uVar7;
          uStack_87 = (uint5)((ulong)uVar7 >> 8);
          uStack_82 = (undefined2)((ulong)uVar7 >> 0x30);
          local_90 = (byte)uVar6;
          uStack_8f = (undefined7)((ulong)uVar6 >> 8);
          *(undefined8 *)(pcVar24 + 8) = uVar21;
          *(undefined8 *)pcVar24 = uVar20;
          *(undefined8 *)(pcVar24 + 0x18) = uVar5;
          *(undefined8 *)(pcVar24 + 0x10) = uVar4;
                    /* try { // try from 01875234 to 0187526f has its CatchHandler @ 01875328 */
          FUN_00e8d054(plVar23,&local_70,&local_90);
          *plVar23 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(plVar23,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
        }
      }
    }
    if (*(char *)((long)param_3 + 0x12) == '\\') {
      uVar20 = FUN_018753ac();
      local_90 = 0;
      uStack_8f = 0;
      cStack_88 = cVar12;
      uStack_87 = uVar9;
      uStack_82 = uVar10;
      if (((*(long *)(param_2 + 0x40) != 0) || (uVar19 = FUN_01879fc0(param_2,0), (uVar19 & 1) != 0)
          ) && (iVar14 = FUN_0186ff5c(uVar20,&local_90), -1 < iVar14)) goto LAB_01874cac;
    }
    cVar12 = FUN_01879c9c(param_2);
    if (*(char *)((long)param_3 + 0x12) == cVar12) {
                    /* try { // try from 01874878 to 01874883 has its CatchHandler @ 01875324 */
      FUN_01875c2c(&local_90,param_2);
      pvVar22 = pvVar25;
      uVar18 = (ulong)(local_90 >> 1);
      if ((local_90 & 1) != 0) {
        pvVar22 = (void *)CONCAT17(uStack_79,CONCAT16(uStack_7a,CONCAT51(uStack_7f,cStack_80)));
        uVar18 = CONCAT26(uStack_82,CONCAT51(uStack_87,cStack_88));
      }
                    /* try { // try from 018748a0 to 018748a7 has its CatchHandler @ 0187530c */
      FUN_01911f28(param_1,pvVar22,uVar18);
      if ((local_90 & 1) != 0) {
        free((void *)CONCAT17(uStack_79,CONCAT16(uStack_7a,CONCAT51(uStack_7f,cStack_80))));
      }
      bVar11 = true;
      bVar3 = true;
      uVar18 = (ulong)(*param_1 >> 1);
      local_a0 = uVar18;
      if ((*param_1 & 1) != 0) {
        uVar18 = *(ulong *)(param_1 + 8);
        local_a0 = *(ulong *)(param_1 + 8);
      }
    }
    else {
                    /* try { // try from 01874820 to 01874837 has its CatchHandler @ 01875388 */
      uVar15 = FUN_01879d24(param_2);
      FUN_01912134(param_1,uVar15);
      bVar11 = true;
      bVar3 = true;
      if (((uVar15 & 0xff) != 9) && (bVar3 = true, (uVar15 & 0xff) != 0x20)) {
        bVar11 = true;
        bVar3 = true;
        uVar18 = (ulong)(*param_1 >> 1);
        if ((*param_1 & 1) != 0) {
          uVar18 = *(ulong *)(param_1 + 8);
        }
      }
    }
    goto LAB_01874708;
  }
  goto LAB_01874f7c;
LAB_01874cac:
                    /* try { // try from 01874cac to 01874cb3 has its CatchHandler @ 0187534c */
  FUN_01879d24(param_2);
  if ((*param_1 & 1) == 0) {
    uVar18 = (ulong)(*param_1 >> 1);
  }
  else {
    uVar18 = *(ulong *)(param_1 + 8);
  }
  bVar2 = true;
  bVar11 = true;
  bVar3 = true;
  local_a0 = uVar18;
LAB_0187493c:
                    /* try { // try from 0187493c to 0187498f has its CatchHandler @ 0187534c */
  uVar19 = FUN_01879ccc(param_2);
  if ((uVar19 & 1) == 0) {
    if ((char)param_3[1] != '\0') {
      plVar23 = (long *)FUN_01920e78(0x38);
      local_70 = *(undefined8 *)(param_2 + 8);
      local_68 = *(undefined4 *)(param_2 + 0x10);
      local_90 = 0x2a;
      uStack_7a = 0;
      uStack_87._0_1_ = s_illegal_EOF_in_scalar_00385fe4[8];
      uStack_87._1_1_ = s_illegal_EOF_in_scalar_00385fe4[9];
      uStack_87._2_1_ = s_illegal_EOF_in_scalar_00385fe4[10];
      uStack_87._3_1_ = s_illegal_EOF_in_scalar_00385fe4[0xb];
      uStack_87._4_1_ = s_illegal_EOF_in_scalar_00385fe4[0xc];
      uStack_8f = (undefined7)s_illegal_EOF_in_scalar_00385fe4._0_8_;
      cStack_88 = SUB81(s_illegal_EOF_in_scalar_00385fe4._0_8_,7);
      uStack_82 = (undefined2)s_illegal_EOF_in_scalar_00385fe4._13_3_;
      cStack_80 = SUB31(s_illegal_EOF_in_scalar_00385fe4._13_3_,2);
      uStack_7f._0_1_ = s_illegal_EOF_in_scalar_00385fe4[0x10];
      uStack_7f._1_1_ = s_illegal_EOF_in_scalar_00385fe4[0x11];
      uStack_7f._2_1_ = s_illegal_EOF_in_scalar_00385fe4[0x12];
      uStack_7f._3_1_ = s_illegal_EOF_in_scalar_00385fe4[0x13];
      uStack_7f._4_1_ = s_illegal_EOF_in_scalar_00385fe4[0x14];
                    /* try { // try from 01874f1c to 01874f53 has its CatchHandler @ 018752f4 */
      FUN_00e8d054(plVar23,&local_70,&local_90);
      *plVar23 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar23,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
    }
LAB_01874f6c:
    cVar12 = (char)param_3[3];
    goto joined_r0x01874f70;
  }
  if (((int)param_3[4] == 1) && (*(int *)(param_2 + 0x10) == 0)) {
    if (((*pbVar28 & 1) == 0) && (iVar14 = FUN_0192134c(pbVar28), iVar14 != 0)) {
                    /* try { // try from 01874cec to 01874d0b has its CatchHandler @ 018752c8 */
      uVar20 = FUN_0186dbcc();
      uVar21 = FUN_0186e094();
      FUN_0186c0e4(PTR_DAT_019a9e38,uVar20,uVar21);
      __cxa_atexit(PTR_FUN_019a9bb8,PTR_DAT_019a9e38,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_019a9e30);
    }
    local_90 = 0;
    uStack_8f = 0;
    cStack_88 = cVar12;
    uStack_87 = uVar9;
    uStack_82 = uVar10;
    if (((*(long *)(param_2 + 0x40) != 0) || (uVar19 = FUN_01879fc0(param_2,0), (uVar19 & 1) != 0))
       && (iVar14 = FUN_0186ff5c(PTR_DAT_019a9e38,&local_90), -1 < iVar14)) goto LAB_01874f7c;
  }
  lVar31 = *param_3;
  local_90 = 0;
  uStack_8f = 0;
  cStack_88 = cVar12;
  uStack_87 = uVar9;
  uStack_82 = uVar10;
                    /* try { // try from 018749a4 to 01874a1f has its CatchHandler @ 0187537c */
  if (((*(long *)(param_2 + 0x40) != 0) || (uVar19 = FUN_01879fc0(param_2,0), (uVar19 & 1) != 0)) &&
     (iVar14 = FUN_0186ff5c(lVar31,&local_90), -1 < iVar14)) {
    if ((char)param_3[1] == '\0') goto LAB_01874f7c;
                    /* try { // try from 01874f60 to 01874f67 has its CatchHandler @ 018752e8 */
    FUN_01879ef0(param_2);
    goto LAB_01874f6c;
  }
  if (*(int *)((long)param_3 + 0x14) == 2) {
    FUN_019122e8(param_1,uVar18,0xffffffffffffffff);
  }
  uVar20 = FUN_018670a8();
  local_90 = 0;
  uStack_8f = 0;
  cStack_88 = cVar12;
  uStack_87 = uVar9;
  uStack_82 = uVar10;
  if ((*(long *)(param_2 + 0x40) == 0) && (uVar18 = FUN_01879fc0(param_2,0), (uVar18 & 1) == 0)) {
    uVar16 = 0xffffffff;
  }
  else {
    uVar16 = FUN_0186ff5c(uVar20,&local_90);
  }
  FUN_01879ef0(param_2,uVar16);
  if (bVar3) {
    while ((cVar13 = FUN_01879c9c(param_2), cVar13 == ' ' &&
           (*(int *)(param_2 + 0x10) < *(int *)((long)param_3 + 0xc)))) {
      lVar31 = *param_3;
      local_90 = 0;
      uStack_8f = 0;
      cStack_88 = cVar12;
      uStack_87 = uVar9;
      uStack_82 = uVar10;
      if (((*(long *)(param_2 + 0x40) != 0) || (uVar18 = FUN_01879fc0(param_2,0), (uVar18 & 1) != 0)
          ) && (iVar14 = FUN_0186ff5c(lVar31,&local_90), -1 < iVar14)) break;
                    /* try { // try from 01874a94 to 01874aef has its CatchHandler @ 01875380 */
      FUN_01879ef0(param_2,1);
    }
  }
  else {
    while ((cVar13 = FUN_01879c9c(param_2), cVar13 == ' ' &&
           ((*(int *)(param_2 + 0x10) < *(int *)((long)param_3 + 0xc) || ((char)param_3[2] != '\0'))
           ))) {
      lVar31 = *param_3;
      local_90 = 0;
      uStack_8f = 0;
      cStack_88 = cVar12;
      uStack_87 = uVar9;
      uStack_82 = uVar10;
      if (((*(long *)(param_2 + 0x40) != 0) || (uVar18 = FUN_01879fc0(param_2,0), (uVar18 & 1) != 0)
          ) && (iVar14 = FUN_0186ff5c(lVar31,&local_90), -1 < iVar14)) break;
                    /* try { // try from 01874a28 to 01874a8b has its CatchHandler @ 01875384 */
      FUN_01879ef0(param_2,1);
    }
  }
  if (!bVar3 && (char)param_3[2] != '\0') {
    iVar14 = *(int *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x10) <= *(int *)((long)param_3 + 0xc)) {
      iVar14 = *(int *)((long)param_3 + 0xc);
    }
    *(int *)((long)param_3 + 0xc) = iVar14;
  }
  while( true ) {
    uVar20 = FUN_01867484();
    local_90 = 0;
    uStack_8f = 0;
    cStack_88 = cVar12;
    uStack_87 = uVar9;
    uStack_82 = uVar10;
    if (((*(long *)(param_2 + 0x40) == 0) && (uVar18 = FUN_01879fc0(param_2,0), (uVar18 & 1) == 0))
       || (iVar14 = FUN_0186ff5c(uVar20,&local_90), iVar14 < 0)) break;
    cVar13 = FUN_01879c9c(param_2);
    if (((cVar13 == '\t') && (*(int *)(param_2 + 0x10) < *(int *)((long)param_3 + 0xc))) &&
       (*(int *)((long)param_3 + 0x24) == 2)) {
      plVar23 = (long *)FUN_01920e78(0x38);
      local_70 = *(undefined8 *)(param_2 + 8);
      local_68 = *(undefined4 *)(param_2 + 0x10);
                    /* try { // try from 01875164 to 0187516b has its CatchHandler @ 01875368 */
      pcVar24 = (char *)FUN_0068b3fc(0x30);
      uVar8 = _UNK_0040eef8;
      uVar7 = _DAT_0040eef0;
      uVar6 = s_illegal_tab_when_looking_for_ind_0038ffed._32_8_;
      uVar5 = s_illegal_tab_when_looking_for_ind_0038ffed._24_8_;
      uVar4 = s_illegal_tab_when_looking_for_ind_0038ffed._16_8_;
      uVar21 = s_illegal_tab_when_looking_for_ind_0038ffed._8_8_;
      uVar20 = s_illegal_tab_when_looking_for_ind_0038ffed._0_8_;
      cStack_80 = (char)pcVar24;
      uStack_7f = (undefined5)((ulong)pcVar24 >> 8);
      uStack_7a = (undefined1)((ulong)pcVar24 >> 0x30);
      uStack_79 = (undefined1)((ulong)pcVar24 >> 0x38);
      pcVar24[0x28] = '\0';
      cStack_88 = (char)uVar8;
      uStack_87 = (uint5)((ulong)uVar8 >> 8);
      uStack_82 = (undefined2)((ulong)uVar8 >> 0x30);
      local_90 = (byte)uVar7;
      uStack_8f = (undefined7)((ulong)uVar7 >> 8);
      *(undefined8 *)(pcVar24 + 0x20) = uVar6;
      *(undefined8 *)(pcVar24 + 8) = uVar21;
      *(undefined8 *)pcVar24 = uVar20;
      *(undefined8 *)(pcVar24 + 0x18) = uVar5;
      *(undefined8 *)(pcVar24 + 0x10) = uVar4;
                    /* try { // try from 0187519c to 018751d7 has its CatchHandler @ 01875354 */
      FUN_00e8d054(plVar23,&local_70,&local_90);
      *plVar23 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar23,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
    }
    if (*(char *)((long)param_3 + 0x11) == '\0') break;
    lVar31 = *param_3;
    local_90 = 0;
    uStack_8f = 0;
    cStack_88 = cVar12;
    uStack_87 = uVar9;
    uStack_82 = uVar10;
    if (((*(long *)(param_2 + 0x40) != 0) || (uVar18 = FUN_01879fc0(param_2,0), (uVar18 & 1) != 0))
       && (iVar14 = FUN_0186ff5c(lVar31,&local_90), -1 < iVar14)) break;
                    /* try { // try from 01874b20 to 01874bc3 has its CatchHandler @ 0187538c */
    FUN_01879ef0(param_2,1);
  }
                    /* try { // try from 01874bc8 to 01874bf7 has its CatchHandler @ 01875350 */
  uVar20 = FUN_018670a8();
  local_90 = 0;
  uStack_8f = 0;
  cStack_88 = cVar12;
  uStack_87 = uVar9;
  uStack_82 = uVar10;
  if ((*(long *)(param_2 + 0x40) == 0) && (uVar18 = FUN_01879fc0(param_2,0), (uVar18 & 1) == 0)) {
    uVar15 = 0;
  }
  else {
    uVar15 = FUN_0186ff5c(uVar20,&local_90);
    uVar15 = ~uVar15 >> 0x1f;
  }
                    /* try { // try from 01874c00 to 01874c7f has its CatchHandler @ 01875378 */
  uVar20 = FUN_01867484();
  local_90 = 0;
  uStack_8f = 0;
  cStack_88 = cVar12;
  uStack_87 = uVar9;
  uStack_82 = uVar10;
  if ((*(long *)(param_2 + 0x40) == 0) && (uVar18 = FUN_01879fc0(param_2,0), (uVar18 & 1) == 0)) {
    uVar17 = 0;
  }
  else {
    uVar17 = FUN_0186ff5c(uVar20,&local_90);
    uVar17 = ~uVar17 >> 0x1f;
  }
  iVar14 = *(int *)((long)param_3 + 0x14);
  uVar1 = uVar27;
  if ((uVar15 & (local_94 == 0 && iVar14 == 1)) == 0) {
    uVar1 = uVar30;
  }
  uVar30 = uVar1;
  if (!bVar11) goto joined_r0x01874ec4;
  if (iVar14 == 2) {
    if (uVar15 != 0) {
      bVar29 = true;
      FUN_01912694(param_1,"\n");
      bVar11 = true;
      uVar27 = uVar17;
      goto LAB_018746e8;
    }
    if (!bVar29 && !bVar2) {
      FUN_01912694(param_1,&DAT_0040b7c9);
    }
    goto LAB_01874e9c;
  }
  if (iVar14 == 1) {
    if (((uVar27 != 0 || (bVar29 || uVar15 != 0)) || uVar17 != 0) ||
       (*(int *)(param_2 + 0x10) < *(int *)((long)param_3 + 0xc))) {
      if (uVar15 != 0) {
        bVar29 = true;
        bVar11 = true;
        local_94 = local_94 + 1;
        uVar27 = uVar17;
        goto LAB_018746e8;
      }
      FUN_01912694(param_1,"\n");
    }
    else {
      FUN_01912694(param_1,&DAT_0040b7c9);
    }
    uVar27 = local_94 - 1;
    uVar18 = (ulong)uVar27;
    if (0 < local_94 && uVar15 == 0) {
      if (uVar27 < 0x17) {
        local_90 = (char)uVar27 * '\x02';
        pvVar22 = pvVar25;
        if (uVar27 != 0) goto LAB_01874e28;
      }
      else {
        uVar19 = uVar18 + 0x10 & 0x1fffffff0;
                    /* try { // try from 01874e10 to 01874e17 has its CatchHandler @ 018752e0 */
        pvVar22 = (void *)FUN_0068b3fc(uVar19);
        local_90 = (byte)uVar19 | 1;
        uStack_87 = (uint5)(uint3)(uVar27 >> 8);
        uStack_82 = 0;
        cStack_80 = (char)pvVar22;
        uStack_7f = (undefined5)((ulong)pvVar22 >> 8);
        uStack_7a = (undefined1)((ulong)pvVar22 >> 0x30);
        uStack_79 = (undefined1)((ulong)pvVar22 >> 0x38);
        uStack_8f = (undefined7)(uVar19 >> 8);
        cStack_88 = (char)uVar27;
LAB_01874e28:
        memset(pvVar22,10,uVar18);
      }
      *(undefined1 *)((long)pvVar22 + uVar18) = 0;
      pvVar22 = pvVar25;
      uVar18 = (ulong)(local_90 >> 1);
      if ((local_90 & 1) != 0) {
        pvVar22 = (void *)CONCAT17(uStack_79,CONCAT16(uStack_7a,CONCAT51(uStack_7f,cStack_80)));
        uVar18 = CONCAT26(uStack_82,CONCAT51(uStack_87,cStack_88));
      }
                    /* try { // try from 01874e58 to 01874e5f has its CatchHandler @ 018752e4 */
      FUN_01911f28(param_1,pvVar22,uVar18);
      if ((local_90 & 1) != 0) {
        free((void *)CONCAT17(uStack_79,CONCAT16(uStack_7a,CONCAT51(uStack_7f,cStack_80))));
      }
      if ((uVar17 == 0 && bVar3) && uVar1 == 0) {
        local_94 = 0;
      }
      else {
                    /* try { // try from 01874e7c to 01874e8b has its CatchHandler @ 01875308 */
        FUN_01912694(param_1,"\n");
        local_94 = 0;
      }
    }
  }
  else if (iVar14 == 0) {
                    /* try { // try from 01874d44 to 01874dd7 has its CatchHandler @ 01875308 */
    FUN_01912694(param_1,"\n");
  }
joined_r0x01874ec4:
  bVar29 = true;
  bVar11 = true;
  uVar27 = uVar17;
  if (uVar15 != 0) goto LAB_018746e8;
LAB_01874e9c:
  bVar29 = false;
  bVar11 = true;
  uVar27 = uVar17;
  if (*(int *)(param_2 + 0x10) < *(int *)((long)param_3 + 0xc)) goto LAB_01874f78;
  goto LAB_018746e8;
LAB_01874f78:
  *(undefined1 *)(param_3 + 5) = 1;
LAB_01874f7c:
  cVar12 = (char)param_3[3];
joined_r0x01874f70:
  if (cVar12 != '\0') {
    uVar19 = *(ulong *)(param_1 + 8);
    pbVar28 = *(byte **)(param_1 + 0x10);
    uVar26 = (ulong)(*param_1 >> 1);
    uVar18 = uVar19;
    if ((*param_1 & 1) == 0) {
      pbVar28 = param_1 + 1;
      uVar19 = uVar26;
      uVar18 = uVar26;
    }
    while (uVar19 != 0) {
      lVar31 = uVar19 - 1;
      uVar19 = uVar19 - 1;
      if ((0x3f < (ulong)pbVar28[lVar31]) ||
         ((1L << ((ulong)pbVar28[lVar31] & 0x3f) & 0x100000200U) == 0)) goto LAB_01874fdc;
    }
    uVar19 = 0xffffffffffffffff;
LAB_01874fdc:
    uVar26 = local_a0;
    if (uVar19 != 0xffffffffffffffff && local_a0 <= uVar19) {
      uVar26 = uVar19;
    }
    if (local_a0 != 0xffffffffffffffff) {
      uVar19 = uVar26;
    }
    if (uVar19 < uVar18) {
                    /* try { // try from 01874ffc to 01875007 has its CatchHandler @ 01875304 */
      FUN_019122e8(param_1,uVar19 + 1,0xffffffffffffffff);
    }
  }
  if (*(int *)((long)param_3 + 0x1c) == -1) {
    uVar19 = *(ulong *)(param_1 + 8);
    pbVar28 = *(byte **)(param_1 + 0x10);
    uVar26 = (ulong)(*param_1 >> 1);
    uVar18 = uVar19;
    if ((*param_1 & 1) == 0) {
      pbVar28 = param_1 + 1;
      uVar19 = uVar26;
      uVar18 = uVar26;
    }
    do {
      if (uVar19 == 0) {
        uVar19 = 0xffffffffffffffff;
        break;
      }
      lVar31 = uVar19 - 1;
      uVar19 = uVar19 - 1;
    } while (pbVar28[lVar31] == 10);
    uVar26 = local_a0;
    if (uVar19 != 0xffffffffffffffff && local_a0 <= uVar19) {
      uVar26 = uVar19;
    }
    if (local_a0 != 0xffffffffffffffff) {
      uVar19 = uVar26;
    }
    if (uVar19 == 0xffffffffffffffff) {
                    /* try { // try from 01875118 to 01875127 has its CatchHandler @ 018752ec */
      FUN_019122e8(param_1,0,0xffffffffffffffff);
    }
    else if (uVar19 < uVar18) {
                    /* try { // try from 018750f4 to 018750ff has its CatchHandler @ 018752ec */
      FUN_019122e8(param_1,uVar19 + 1,0xffffffffffffffff);
    }
  }
  else if (*(int *)((long)param_3 + 0x1c) == 0) {
    uVar19 = *(ulong *)(param_1 + 8);
    pbVar28 = *(byte **)(param_1 + 0x10);
    uVar26 = (ulong)(*param_1 >> 1);
    uVar18 = uVar19;
    if ((*param_1 & 1) == 0) {
      pbVar28 = param_1 + 1;
      uVar19 = uVar26;
      uVar18 = uVar26;
    }
    do {
      if (uVar19 == 0) {
        uVar19 = 0xffffffffffffffff;
        break;
      }
      lVar31 = uVar19 - 1;
      uVar19 = uVar19 - 1;
    } while (pbVar28[lVar31] == 10);
    uVar26 = local_a0;
    if (uVar19 != 0xffffffffffffffff && local_a0 <= uVar19) {
      uVar26 = uVar19;
    }
    if (local_a0 != 0xffffffffffffffff) {
      uVar19 = uVar26;
    }
    if (uVar19 == 0xffffffffffffffff) {
                    /* try { // try from 01875104 to 01875113 has its CatchHandler @ 018752f0 */
      FUN_019122e8(param_1,0,0xffffffffffffffff);
    }
    else if (uVar19 + 1 < uVar18) {
                    /* try { // try from 018750b8 to 018750c3 has its CatchHandler @ 018752f0 */
      FUN_019122e8(param_1,uVar19 + 2,0xffffffffffffffff);
    }
  }
  return;
}


// ==== 018753ac  FUN_018753ac  size=168

undefined * FUN_018753ac(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_30 [8];
  void *local_28 [3];
  
  if (((*PTR_DAT_019a9e40 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_019a9e40), iVar1 != 0)) {
                    /* try { // try from 018753e8 to 018753f3 has its CatchHandler @ 01875454 */
    FUN_0186be80(auStack_30,0x5c);
                    /* try { // try from 018753f4 to 0187540f has its CatchHandler @ 0187545c */
    uVar2 = FUN_018670a8();
    FUN_0186c33c(PTR_DAT_019a9e48,auStack_30,uVar2);
    if (local_28[0] != (void *)0x0) {
      FUN_0186771c(local_28);
      free(local_28[0]);
    }
    __cxa_atexit(PTR_FUN_019a9bb8,PTR_DAT_019a9e48,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a9e40);
  }
  return PTR_DAT_019a9e48;
}


// ==== 01875490  FUN_01875490  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01875490(byte *param_1,undefined8 param_2)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  long *plVar10;
  int iVar11;
  int iVar12;
  undefined8 local_40;
  undefined8 uStack_38;
  char *local_30;
  
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  iVar9 = 0;
  do {
    if (uVar1 == 0) {
      return iVar9;
    }
    iVar11 = (int)(char)*pbVar2;
    if (iVar11 - 0x61U < 6) {
      iVar12 = -0x57;
    }
    else if (iVar11 - 0x41U < 6) {
      iVar12 = -0x37;
    }
    else {
      if (9 < iVar11 - 0x30U) {
        plVar10 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 0187552c to 01875533 has its CatchHandler @ 018755c4 */
        local_30 = (char *)FUN_0068b3fc(0x30);
        uStack_38 = _UNK_00415828;
        local_40 = _DAT_00415820;
        uVar8 = s_bad_character_found_while_scanni_00385d94._37_8_;
        uVar7 = s_bad_character_found_while_scanni_00385d94._16_8_;
        uVar6 = s_bad_character_found_while_scanni_00385d94._8_8_;
        uVar5 = s_bad_character_found_while_scanni_00385d94._0_8_;
        uVar4 = CONCAT53(s_bad_character_found_while_scanni_00385d94._32_5_,
                         s_bad_character_found_while_scanni_00385d94._29_3_);
        uVar3 = CONCAT35(s_bad_character_found_while_scanni_00385d94._29_3_,
                         s_bad_character_found_while_scanni_00385d94._24_5_);
        local_30[0x2d] = '\0';
        *(undefined8 *)(local_30 + 0x25) = uVar8;
        *(undefined8 *)(local_30 + 0x1d) = uVar4;
        *(undefined8 *)(local_30 + 8) = uVar6;
        *(undefined8 *)local_30 = uVar5;
        *(undefined8 *)(local_30 + 0x18) = uVar3;
        *(undefined8 *)(local_30 + 0x10) = uVar7;
                    /* try { // try from 01875564 to 0187559f has its CatchHandler @ 018755a0 */
        FUN_00e8d054(plVar10,param_2,&local_40);
        *plVar10 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar10,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
      }
      iVar12 = -0x30;
    }
    uVar1 = uVar1 - 1;
    iVar9 = iVar12 + iVar11 + iVar9 * 0x10;
    pbVar2 = pbVar2 + 1;
  } while( true );
}


// ==== 018755d8  FUN_018755d8  size=1092

/* WARNING: Type propagation algorithm not settling */

void FUN_018755d8(undefined8 *param_1,long param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  long *plVar7;
  uint uVar8;
  undefined8 uVar9;
  byte local_1e0;
  byte local_1df;
  undefined1 local_1de;
  void *local_1d0;
  byte local_1c8;
  byte local_1c7;
  undefined1 local_1c6;
  void *local_1b8;
  byte local_1b0;
  byte local_1af;
  undefined1 local_1ae;
  void *local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  void *local_188;
  undefined8 local_180;
  ulong uStack_178;
  void *local_170;
  undefined8 local_160;
  ulong uStack_158;
  void *local_150;
  undefined1 auStack_148 [256];
  ulong local_48;
  undefined8 uStack_40;
  void *local_38;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = (void *)0x0;
  if (0 < param_3) {
    do {
                    /* try { // try from 01875604 to 01875617 has its CatchHandler @ 01875c10 */
      uVar2 = FUN_01879d24(param_2);
      FUN_01912134(&local_48,uVar2);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  local_160 = *(ulong *)(param_2 + 8);
  uStack_158 = CONCAT44(uStack_158._4_4_,*(undefined4 *)(param_2 + 0x10));
                    /* try { // try from 01875630 to 0187563b has its CatchHandler @ 01875c0c */
  uVar3 = FUN_01875490(&local_48,&local_160);
  uVar8 = (uint)uVar3;
  if ((((uint)(uVar3 >> 0x10) & 0xffff) < 0x11) && ((uVar8 & 0xfffff800) != 0xd800)) {
    bVar1 = (byte)uVar3;
    if (uVar8 < 0x80) {
      *(byte *)((long)param_1 + 1) = bVar1;
      *(undefined1 *)param_1 = 2;
      *(undefined1 *)((long)param_1 + 2) = 0;
    }
    else if (uVar8 < 0x800) {
      uVar3 = local_160 >> 0x10;
      local_160._0_2_ = CONCAT11((char)(uVar8 >> 6) + -0x40,2);
      local_160 = CONCAT62((int6)uVar3,(undefined2)local_160) & 0xffffffffff00ffff;
      local_180._0_2_ = CONCAT11(bVar1 & 0x3f,2) | 0x8000;
      local_180._0_3_ = (uint3)(ushort)local_180;
                    /* try { // try from 018756d4 to 018756df has its CatchHandler @ 01875b78 */
      puVar4 = (undefined8 *)FUN_01911f28(&local_160,(ulong)&local_180 | 1,1);
      uVar9 = puVar4[1];
      uVar6 = *puVar4;
      param_1[2] = puVar4[2];
      param_1[1] = uVar9;
      *param_1 = uVar6;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
    }
    else if ((uVar3 & 0xffff0000) == 0) {
      local_180 = (ulong)local_180._3_5_ << 0x18;
      local_180._0_2_ = CONCAT11((char)(uVar8 >> 0xc) + -0x20,2);
      local_198._0_2_ = CONCAT11((byte)(uVar8 >> 6) & 0x3f,2) | 0x8000;
      local_198._0_3_ = (uint3)(ushort)local_198;
                    /* try { // try from 01875758 to 01875763 has its CatchHandler @ 01875b50 */
      puVar5 = (ulong *)FUN_01911f28(&local_180,(ulong)&local_198 | 1,1);
      uStack_158 = puVar5[1];
      local_160 = *puVar5;
      local_150 = (void *)puVar5[2];
      local_1af = bVar1 & 0x3f | 0x80;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      local_1b0 = 2;
      local_1ae = 0;
                    /* try { // try from 01875794 to 0187579f has its CatchHandler @ 01875adc */
      puVar4 = (undefined8 *)FUN_01911f28(&local_160,(ulong)&local_1b0 | 1,1);
      uVar9 = puVar4[1];
      uVar6 = *puVar4;
      param_1[2] = puVar4[2];
      param_1[1] = uVar9;
      *param_1 = uVar6;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      if ((local_1b0 & 1) != 0) {
        free(local_1a0);
      }
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
      if ((local_198 & 1) != 0) {
        free(local_188);
      }
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
    }
    else {
      local_1af = (byte)(uVar8 >> 0xc) & 0x3f | 0x80;
      local_198 = (ulong)local_198._3_5_ << 0x18;
      local_1b0 = 2;
      local_198._0_2_ = CONCAT11((char)(uVar8 >> 0x12) + -0x10,2);
      local_1ae = 0;
                    /* try { // try from 01875814 to 0187581f has its CatchHandler @ 01875b28 */
      puVar5 = (ulong *)FUN_01911f28(&local_198,(ulong)&local_1b0 | 1,1);
      uStack_178 = puVar5[1];
      local_180 = *puVar5;
      local_170 = (void *)puVar5[2];
      local_1c7 = (byte)(uVar8 >> 6) & 0x3f | 0x80;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      local_1c8 = 2;
      local_1c6 = 0;
                    /* try { // try from 01875850 to 0187585b has its CatchHandler @ 01875aac */
      puVar5 = (ulong *)FUN_01911f28(&local_180,(ulong)&local_1c8 | 1,1);
      uStack_158 = puVar5[1];
      local_160 = *puVar5;
      local_150 = (void *)puVar5[2];
      local_1df = bVar1 & 0x3f | 0x80;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      local_1e0 = 2;
      local_1de = 0;
                    /* try { // try from 01875894 to 0187589f has its CatchHandler @ 01875a50 */
      puVar4 = (undefined8 *)FUN_01911f28(&local_160,(ulong)&local_1e0 | 1,1);
      uVar9 = puVar4[1];
      uVar6 = *puVar4;
      param_1[2] = puVar4[2];
      param_1[1] = uVar9;
      *param_1 = uVar6;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      if ((local_1e0 & 1) != 0) {
        free(local_1d0);
      }
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
      if ((local_1c8 & 1) != 0) {
        free(local_1b8);
      }
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
      if ((local_1b0 & 1) != 0) {
        free(local_1a0);
      }
      if ((local_198 & 1) != 0) {
        free(local_188);
      }
    }
    if ((local_48 & 1) != 0) {
      free(local_38);
    }
    return;
  }
                    /* try { // try from 01875984 to 01875993 has its CatchHandler @ 01875c08 */
  FUN_006bfa58(&local_160,0x18);
                    /* try { // try from 01875998 to 018759af has its CatchHandler @ 01875ba0 */
  uVar6 = FUN_01910e40(&local_150,"invalid unicode: ",0x11);
  FUN_018f9028(uVar6,uVar3 & 0xffffffff);
  plVar7 = (long *)FUN_01920e78(0x38);
  local_198 = *(undefined8 *)(param_2 + 8);
  local_190 = *(undefined4 *)(param_2 + 0x10);
                    /* try { // try from 018759d4 to 018759db has its CatchHandler @ 01875a40 */
  FUN_018fa158(&local_180,auStack_148);
                    /* try { // try from 018759e0 to 01875a1b has its CatchHandler @ 01875a1c */
  FUN_00e8d054(plVar7,&local_198,&local_180);
  *plVar7 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar7,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
}


// ==== 01875c2c  FUN_01875c2c  size=536

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01875c2c(undefined2 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined8 local_190;
  undefined8 uStack_188;
  char *local_180;
  undefined8 local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined1 auStack_148 [280];
  
  cVar3 = FUN_01879d24();
  uVar4 = FUN_01879d24(param_2);
  if ((cVar3 == '\'') && ((uVar4 & 0xff) == 0x27)) {
switchD_01875cb0_caseD_27:
    uVar7 = 0x2702;
    goto LAB_01875c70;
  }
  switch((char)uVar4) {
  case '\t':
  case 't':
    uVar7 = 0x902;
    break;
  default:
    FUN_006bfa58(auStack_148,0x18);
    plVar5 = (long *)FUN_01920e78(0x38);
    local_158 = *(undefined8 *)(param_2 + 8);
    local_150 = *(undefined4 *)(param_2 + 0x10);
                    /* try { // try from 01875dac to 01875db3 has its CatchHandler @ 01875e84 */
    local_180 = (char *)FUN_0068b3fc(0x20);
    uVar2 = s_unknown_escape_character__00409f65._0_8_;
    uVar1 = CONCAT26(s_unknown_escape_character__00409f65._16_2_,
                     s_unknown_escape_character__00409f65._10_6_);
    uVar6 = CONCAT62(s_unknown_escape_character__00409f65._10_6_,
                     s_unknown_escape_character__00409f65._8_2_);
    uStack_188 = _UNK_004125f8;
    local_190 = _DAT_004125f0;
    *(undefined8 *)(local_180 + 0x12) = s_unknown_escape_character__00409f65._18_8_;
    *(undefined8 *)(local_180 + 10) = uVar1;
    *(undefined8 *)(local_180 + 8) = uVar6;
    *(undefined8 *)local_180 = uVar2;
    local_180[0x1a] = '\0';
                    /* try { // try from 01875de0 to 01875deb has its CatchHandler @ 01875e5c */
    FUN_01912134(&local_190,uVar4);
    local_160 = local_180;
    uStack_168 = uStack_188;
    local_170 = local_190;
    uStack_188 = 0;
    local_180 = (char *)0x0;
    local_190 = 0;
                    /* try { // try from 01875e08 to 01875e43 has its CatchHandler @ 01875e44 */
    FUN_00e8d054(plVar5,&local_158,&local_170);
    *plVar5 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar5,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
  case ' ':
    uVar7 = 0x2002;
    break;
  case '\"':
    uVar7 = 0x2202;
    break;
  case '\'':
    goto switchD_01875cb0_caseD_27;
  case '/':
    uVar7 = 0x2f02;
    break;
  case '0':
    uVar7 = 2;
    break;
  case 'L':
    uVar8 = 0xa880e2;
    goto LAB_01875d68;
  case 'N':
    uVar7 = 0x8502;
    break;
  case 'P':
    uVar8 = 0xa980e2;
LAB_01875d68:
    *(undefined1 *)param_1 = 6;
    *(undefined4 *)((long)param_1 + 1) = uVar8;
    return;
  case 'U':
    uVar6 = 8;
    goto LAB_01875d18;
  case '\\':
    uVar7 = 0x5c02;
    break;
  case '_':
    uVar7 = 0xa002;
    break;
  case 'a':
    uVar7 = 0x702;
    break;
  case 'b':
    uVar7 = 0x802;
    break;
  case 'e':
    uVar7 = 0x1b02;
    break;
  case 'f':
    uVar7 = 0xc02;
    break;
  case 'n':
    uVar7 = 0xa02;
    break;
  case 'r':
    uVar7 = 0xd02;
    break;
  case 'u':
    uVar6 = 4;
    goto LAB_01875d18;
  case 'v':
    uVar7 = 0xb02;
    break;
  case 'x':
    uVar6 = 2;
LAB_01875d18:
    FUN_018755d8(param_1,param_2,uVar6);
    return;
  }
LAB_01875c70:
  *param_1 = uVar7;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


// ==== 01875ef8  FUN_01875ef8  size=372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01875ef8(undefined8 *param_1,ulong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 local_60;
  undefined4 local_58;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 01875f18 to 01875f1b has its CatchHandler @ 0187606c */
  FUN_01879d24();
                    /* try { // try from 01875f24 to 01875f37 has its CatchHandler @ 018760c0 */
  while (uVar7 = FUN_01879ccc(param_2), (uVar7 & 1) != 0) {
    cVar5 = FUN_01879c9c(param_2);
    if (cVar5 == '>') {
                    /* try { // try from 01875fc0 to 01875fc7 has its CatchHandler @ 0187606c */
      FUN_01879d24(param_2);
      return;
    }
                    /* try { // try from 01875f44 to 01875f77 has its CatchHandler @ 018760c4 */
    uVar8 = FUN_018656e4();
    local_50 = 0;
    uStack_48 = param_2;
    if (((*(long *)(param_2 + 0x40) == 0) && (uVar7 = FUN_01879fc0(param_2,0), (uVar7 & 1) == 0)) ||
       (iVar6 = FUN_0186ff5c(uVar8,&local_50), iVar6 < 1)) break;
                    /* try { // try from 01875f80 to 01875f8b has its CatchHandler @ 01876070 */
    FUN_01879ddc(&local_50,param_2);
    uVar7 = local_50 >> 1 & 0x7f;
    pcVar1 = (char *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar7 = uStack_48;
      pcVar1 = local_40;
    }
                    /* try { // try from 01875fa4 to 01875fab has its CatchHandler @ 01876074 */
    FUN_01911f28(param_1,pcVar1,uVar7);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  plVar9 = (long *)FUN_01920e78(0x38);
  local_60 = *(undefined8 *)(param_2 + 8);
  local_58 = *(undefined4 *)(param_2 + 0x10);
                    /* try { // try from 01875ff8 to 01875fff has its CatchHandler @ 018760b0 */
  local_40 = (char *)FUN_0068b3fc(0x20);
  uStack_48 = _UNK_004152a8;
  local_50 = _DAT_004152a0;
  uVar4 = s_end_of_verbatim_tag_not_found_003a65d2._21_8_;
  uVar3 = s_end_of_verbatim_tag_not_found_003a65d2._0_8_;
  uVar2 = CONCAT53(s_end_of_verbatim_tag_not_found_003a65d2._16_5_,
                   s_end_of_verbatim_tag_not_found_003a65d2._13_3_);
  uVar8 = CONCAT35(s_end_of_verbatim_tag_not_found_003a65d2._13_3_,
                   s_end_of_verbatim_tag_not_found_003a65d2._8_5_);
  local_40[0x1d] = '\0';
  *(undefined8 *)(local_40 + 0x15) = uVar4;
  *(undefined8 *)(local_40 + 0xd) = uVar2;
  *(undefined8 *)(local_40 + 8) = uVar8;
  *(undefined8 *)local_40 = uVar3;
                    /* try { // try from 01876030 to 0187606b has its CatchHandler @ 0187608c */
  FUN_00e8d054(plVar9,&local_60,&local_50);
  *plVar9 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar9,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
}


// ==== 018760e0  FUN_018760e0  size=476

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_018760e0(undefined8 *param_1,ulong param_2,char *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong local_60;
  ulong uStack_58;
  char *local_50;
  undefined8 local_40;
  undefined4 local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_3 = '\x01';
  local_40 = 0;
  local_38 = 0;
  do {
                    /* try { // try from 0187611c to 0187612f has its CatchHandler @ 0187630c */
    uVar9 = FUN_01879ccc(param_2);
    if ((uVar9 & 1) == 0) {
      return;
    }
    cVar7 = FUN_01879c9c(param_2);
    if (cVar7 == '!') {
      if (*param_3 != '\0') {
        return;
      }
      plVar11 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 01876240 to 01876247 has its CatchHandler @ 018762e0 */
      local_50 = (char *)FUN_0068b3fc(0x40);
      uStack_58 = _UNK_00416138;
      local_60 = _DAT_00416130;
      uVar6 = s_illegal_character_found_while_sc_003a25db._40_8_;
      uVar5 = s_illegal_character_found_while_sc_003a25db._32_8_;
      uVar4 = s_illegal_character_found_while_sc_003a25db._24_8_;
      uVar3 = s_illegal_character_found_while_sc_003a25db._16_8_;
      uVar2 = s_illegal_character_found_while_sc_003a25db._8_8_;
      uVar10 = s_illegal_character_found_while_sc_003a25db._0_8_;
      local_50[0x31] = '\0';
      local_50[0x30] = 'e';
      *(undefined8 *)(local_50 + 8) = uVar2;
      *(undefined8 *)local_50 = uVar10;
      *(undefined8 *)(local_50 + 0x18) = uVar4;
      *(undefined8 *)(local_50 + 0x10) = uVar3;
      *(undefined8 *)(local_50 + 0x28) = uVar6;
      *(undefined8 *)(local_50 + 0x20) = uVar5;
                    /* try { // try from 01876280 to 018762bb has its CatchHandler @ 018762bc */
      FUN_00e8d054(plVar11,&local_40,&local_60);
      *plVar11 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar11,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
    }
    if (*param_3 == '\0') {
LAB_018761a0:
      uVar10 = FUN_018659b8();
      local_60 = 0;
      uStack_58 = param_2;
      if ((*(long *)(param_2 + 0x40) == 0) && (uVar9 = FUN_01879fc0(param_2,0), (uVar9 & 1) == 0)) {
        return;
      }
      iVar8 = FUN_0186ff5c(uVar10,&local_60);
      if (iVar8 < 1) {
        return;
      }
    }
    else {
                    /* try { // try from 01876144 to 018761d3 has its CatchHandler @ 01876310 */
      uVar10 = FUN_0186777c();
      local_60 = 0;
      uStack_58 = param_2;
      if (((*(long *)(param_2 + 0x40) == 0) && (uVar9 = FUN_01879fc0(param_2,0), (uVar9 & 1) == 0))
         || (iVar8 = FUN_0186ff5c(uVar10,&local_60), iVar8 < 1)) {
        *param_3 = '\0';
        local_40 = *(undefined8 *)(param_2 + 8);
        local_38 = *(undefined4 *)(param_2 + 0x10);
        goto LAB_018761a0;
      }
      if (*param_3 == '\0') goto LAB_018761a0;
    }
                    /* try { // try from 018761dc to 018761e7 has its CatchHandler @ 01876308 */
    FUN_01879ddc(&local_60,param_2);
    uVar9 = local_60 >> 1 & 0x7f;
    pcVar1 = (char *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      uVar9 = uStack_58;
      pcVar1 = local_50;
    }
                    /* try { // try from 01876200 to 01876207 has its CatchHandler @ 018762f0 */
    FUN_01911f28(param_1,pcVar1,uVar9);
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
  } while( true );
}


// ==== 0187632c  FUN_0187632c  size=364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0187632c(byte *param_1,ulong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 local_60;
  undefined4 local_58;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
                    /* try { // try from 01876354 to 0187635b has its CatchHandler @ 018764e8 */
  while (uVar6 = FUN_01879ccc(param_2), (uVar6 & 1) != 0) {
                    /* try { // try from 01876360 to 01876393 has its CatchHandler @ 018764ec */
    uVar7 = FUN_018659b8();
    local_50 = 0;
    uStack_48 = param_2;
    if (((*(long *)(param_2 + 0x40) == 0) && (uVar6 = FUN_01879fc0(param_2,0), (uVar6 & 1) == 0)) ||
       (iVar5 = FUN_0186ff5c(uVar7,&local_50), iVar5 < 1)) break;
                    /* try { // try from 0187639c to 018763a7 has its CatchHandler @ 018764e4 */
    FUN_01879ddc(&local_50,param_2);
    uVar6 = local_50 >> 1 & 0x7f;
    pcVar1 = (char *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      uVar6 = uStack_48;
      pcVar1 = local_40;
    }
                    /* try { // try from 018763c0 to 018763c7 has its CatchHandler @ 018764cc */
    FUN_01911f28(param_1,pcVar1,uVar6);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  uVar6 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar6 = *(ulong *)(param_1 + 8);
  }
  if (uVar6 == 0) {
    plVar8 = (long *)FUN_01920e78(0x38);
    local_60 = *(undefined8 *)(param_2 + 8);
    local_58 = *(undefined4 *)(param_2 + 0x10);
                    /* try { // try from 01876424 to 0187642b has its CatchHandler @ 018764bc */
    local_40 = (char *)FUN_0068b3fc(0x20);
    uStack_48 = _UNK_0040ef28;
    local_50 = _DAT_0040ef20;
    uVar4 = s_tag_handle_with_no_suffix_00370ad8._17_8_;
    uVar3 = s_tag_handle_with_no_suffix_00370ad8._0_8_;
    uVar2 = CONCAT17(s_tag_handle_with_no_suffix_00370ad8[0x10],
                     s_tag_handle_with_no_suffix_00370ad8._9_7_);
    uVar7 = CONCAT71(s_tag_handle_with_no_suffix_00370ad8._9_7_,
                     s_tag_handle_with_no_suffix_00370ad8[8]);
    local_40[0x19] = '\0';
    *(undefined8 *)(local_40 + 0x11) = uVar4;
    *(undefined8 *)(local_40 + 9) = uVar2;
    *(undefined8 *)(local_40 + 8) = uVar7;
    *(undefined8 *)local_40 = uVar3;
                    /* try { // try from 0187645c to 01876497 has its CatchHandler @ 01876498 */
    FUN_00e8d054(plVar8,&local_60,&local_50);
    *plVar8 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar8,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
  }
  return;
}


// ==== 01876508  FUN_01876508  size=724

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01876508(void)

{
  byte bVar1;
  
  if ((DAT_01a55458 & 1) == 0) {
    bVar1 = DAT_01a55440 & 1;
  }
  else {
    free(DAT_01a55468);
    bVar1 = DAT_01a55440 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_01a55450);
  }
  if ((DAT_01a55428 & 1) != 0) {
    free(DAT_01a55438);
  }
  if ((DAT_01a55410 & 1) != 0) {
    free(DAT_01a55420);
  }
  if ((DAT_01a553f8 & 1) != 0) {
    free(DAT_01a55408);
  }
  if ((DAT_01a553e0 & 1) != 0) {
    free(DAT_01a553f0);
  }
  if ((DAT_01a553c8 & 1) != 0) {
    free(DAT_01a553d8);
  }
  if ((DAT_01a553b0 & 1) != 0) {
    free(DAT_01a553c0);
  }
  if ((DAT_01a55398 & 1) != 0) {
    free(DAT_01a553a8);
  }
  if ((DAT_01a55380 & 1) != 0) {
    free(DAT_01a55390);
  }
  if ((DAT_01a55368 & 1) != 0) {
    free(DAT_01a55378);
  }
  if ((DAT_01a55350 & 1) != 0) {
    free(DAT_01a55360);
  }
  if ((DAT_01a55338 & 1) != 0) {
    free(DAT_01a55348);
  }
  if ((DAT_01a55320 & 1) != 0) {
    free(DAT_01a55330);
  }
  if ((DAT_01a55308 & 1) != 0) {
    free(DAT_01a55318);
  }
  if ((DAT_01a552f0 & 1) != 0) {
    free(_DAT_01a55300);
  }
  if ((DAT_01a552d8 & 1) != 0) {
    free(_DAT_01a552e8);
  }
  if ((DAT_01a552c0 & 1) != 0) {
    free(DAT_01a552d0);
  }
  if ((DAT_01a552a8 & 1) != 0) {
    free(DAT_01a552b8);
  }
  if ((DAT_01a55290 & 1) == 0) {
    return;
  }
  free(DAT_01a552a0);
  return;
}


// ==== 01876aa0  FUN_01876aa0  size=632

void FUN_01876aa0(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  if (*(char *)(param_1 + 0x92) == '\0') goto LAB_01876ce8;
  if (*(long *)(param_1 + 0xc0) == 0) {
    lVar11 = *(long *)(param_1 + 0x138);
    uVar12 = *(undefined8 *)(param_1 + 8);
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    if (lVar11 != 0) goto LAB_01876b28;
LAB_01876b44:
    lVar10 = FUN_0186f8b0(param_1,uVar9,0);
    if (lVar10 == 0) {
      puVar13 = (undefined4 *)0x0;
    }
    else {
      puVar13 = *(undefined4 **)(lVar10 + 0x10);
      *(undefined4 *)(lVar10 + 8) = 2;
      *puVar13 = 2;
    }
  }
  else {
    uVar4 = (*(long *)(param_1 + 0xc0) + *(long *)(param_1 + 0xb8)) - 1;
    lVar11 = *(long *)(param_1 + 0x138);
    if (*(long *)(*(long *)(*(long *)(param_1 + 0xa0) + (uVar4 / 0x55) * 8) + (uVar4 % 0x55) * 0x30
                 + 0x10) == lVar11) goto LAB_01876ce8;
    uVar12 = *(undefined8 *)(param_1 + 8);
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    if (lVar11 == 0) goto LAB_01876b44;
LAB_01876b28:
    puVar13 = (undefined4 *)0x0;
    lVar10 = 0;
  }
  uVar14 = *(undefined8 *)(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  lVar5 = *(long *)(param_1 + 0x68);
  lVar8 = *(long *)(param_1 + 0x70) - lVar5;
  uVar4 = 0;
  if (lVar8 != 0) {
    uVar4 = (lVar8 >> 3) * 0x33 - 1;
  }
  uVar7 = *(long *)(param_1 + 0x88) + *(long *)(param_1 + 0x80);
  if (uVar4 == uVar7) {
    FUN_01870488(param_1 + 0x60);
    lVar5 = *(long *)(param_1 + 0x68);
    uVar7 = *(long *)(param_1 + 0x80) + *(long *)(param_1 + 0x88);
  }
  puVar6 = (undefined8 *)(*(long *)(lVar5 + (uVar7 / 0x33) * 8) + (uVar7 % 0x33) * 0x50);
  *puVar6 = DAT_00418828;
  puVar6[1] = uVar14;
  *(undefined4 *)(puVar6 + 2) = uVar1;
  *(undefined1 *)(puVar6 + 3) = 0;
  puVar6[7] = 0;
  puVar6[8] = 0;
  puVar6[5] = 0;
  puVar6[6] = 0;
  *(undefined4 *)(puVar6 + 9) = 0;
  puVar6[4] = 0;
  *(undefined8 *)((long)puVar6 + 0x19) = 0;
  uVar4 = *(long *)(param_1 + 0x80) + *(long *)(param_1 + 0x88);
  *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x88) + 1;
  puVar15 = (undefined4 *)
            (*(long *)(*(long *)(param_1 + 0x68) + (uVar4 / 0x33) * 8) + (uVar4 % 0x33) * 0x50);
  *puVar15 = 2;
  lVar5 = *(long *)(param_1 + 0xa0);
  lVar8 = *(long *)(param_1 + 0xa8);
  uVar4 = 0;
  if (lVar8 - lVar5 != 0) {
    uVar4 = (lVar8 - lVar5 >> 3) * 0x55 - 1;
  }
  uVar7 = *(long *)(param_1 + 0xc0) + *(long *)(param_1 + 0xb8);
  if (uVar4 == uVar7) {
    FUN_01876fc8(param_1 + 0x98);
    lVar5 = *(long *)(param_1 + 0xa0);
    lVar8 = *(long *)(param_1 + 0xa8);
    uVar7 = *(long *)(param_1 + 0xb8) + *(long *)(param_1 + 0xc0);
  }
  if (lVar8 == lVar5) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    puVar6 = (undefined8 *)(*(long *)(lVar5 + (uVar7 / 0x55) * 8) + (uVar7 % 0x55) * 0x30);
  }
  *puVar6 = uVar12;
  *(undefined4 *)(puVar6 + 1) = uVar9;
  puVar6[2] = lVar11;
  puVar6[3] = lVar10;
  puVar6[4] = puVar13;
  puVar6[5] = puVar15;
  *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 1;
LAB_01876ce8:
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01876d18  FUN_01876d18  size=244

void FUN_01876d18(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined4 *puVar5;
  
  if (*(long *)(param_1 + 0xc0) != 0) {
    uVar3 = (*(long *)(param_1 + 0xc0) + *(long *)(param_1 + 0xb8)) - 1;
    lVar2 = *(long *)(*(long *)(param_1 + 0xa0) + (uVar3 / 0x55) * 8);
    uVar3 = uVar3 % 0x55;
    if (*(long *)(lVar2 + uVar3 * 0x30 + 0x10) == *(long *)(param_1 + 0x138)) {
      lVar4 = *(long *)(lVar2 + uVar3 * 0x30 + 0x18);
      if (lVar4 != 0) {
        *(undefined4 *)(lVar4 + 8) = 1;
      }
      puVar5 = *(undefined4 **)(lVar2 + uVar3 * 0x30 + 0x20);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 1;
      }
      puVar5 = *(undefined4 **)(lVar2 + uVar3 * 0x30 + 0x28);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 1;
      }
      lVar4 = *(long *)(param_1 + 0xc0);
      lVar1 = *(long *)(param_1 + 0xa8) - *(long *)(param_1 + 0xa0);
      lVar2 = 0;
      if (lVar1 != 0) {
        lVar2 = (lVar1 >> 3) * 0x55 + -1;
      }
      *(long *)(param_1 + 0xc0) = lVar4 + -1;
      if (0xa9 < (lVar2 - (lVar4 + *(long *)(param_1 + 0xb8))) + 1U) {
        free(*(void **)(*(long *)(param_1 + 0xa8) + -8));
        *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + -8;
      }
    }
  }
  return;
}


// ==== 01876e0c  FUN_01876e0c  size=308

undefined8 FUN_01876e0c(long param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  lVar8 = *(long *)(param_1 + 0xc0);
  if (lVar8 != 0) {
    uVar1 = *(long *)(param_1 + 0xb8) + lVar8 + -1;
    piVar9 = (int *)(*(long *)(*(long *)(param_1 + 0xa0) + (uVar1 / 0x55) * 8) +
                    (uVar1 % 0x55) * 0x30);
    if (*(long *)(piVar9 + 4) == *(long *)(param_1 + 0x138)) {
      iVar3 = *piVar9;
      iVar4 = piVar9[1];
      lVar5 = *(long *)(piVar9 + 6);
      puVar6 = *(undefined4 **)(piVar9 + 8);
      lVar7 = *(long *)(param_1 + 0xa8) - *(long *)(param_1 + 0xa0);
      puVar10 = *(undefined4 **)(piVar9 + 10);
      lVar2 = 0;
      if (lVar7 != 0) {
        lVar2 = (lVar7 >> 3) * 0x55 + -1;
      }
      *(long *)(param_1 + 0xc0) = lVar8 + -1;
      if (0xa9 < (lVar2 - (lVar8 + *(long *)(param_1 + 0xb8))) + 1U) {
        free(*(void **)(*(long *)(param_1 + 0xa8) + -8));
        *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + -8;
      }
      if ((*(int *)(param_1 + 0xc) == iVar4) && (*(int *)(param_1 + 8) - iVar3 < 0x401)) {
        if (lVar5 != 0) {
          *(undefined4 *)(lVar5 + 8) = 0;
        }
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
        }
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0;
        }
        return 1;
      }
      if (lVar5 != 0) {
        *(undefined4 *)(lVar5 + 8) = 1;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 1;
      }
      if (puVar10 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar10 = 1;
      return 0;
    }
  }
  return 0;
}


// ==== 01876f40  FUN_01876f40  size=136

void FUN_01876f40(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0xc0);
  if (lVar4 != 0) {
    lVar3 = *(long *)(param_1 + 0xa8);
    do {
      *(long *)(param_1 + 0xc0) = lVar4 + -1;
      lVar2 = lVar3 - *(long *)(param_1 + 0xa0);
      lVar1 = 0;
      if (lVar2 != 0) {
        lVar1 = (lVar2 >> 3) * 0x55 + -1;
      }
      lVar2 = lVar4 + *(long *)(param_1 + 0xb8);
      lVar4 = lVar4 + -1;
      if (0xa9 < (lVar1 - lVar2) + 1U) {
        free(*(void **)(lVar3 + -8));
        lVar4 = *(long *)(param_1 + 0xc0);
        lVar3 = *(long *)(param_1 + 0xa8) + -8;
        *(long *)(param_1 + 0xa8) = lVar3;
      }
    } while (lVar4 != 0);
  }
  return;
}


// ==== 01876fc8  FUN_01876fc8  size=416

void FUN_01876fc8(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x55) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 0187709c to 018770a3 has its CatchHandler @ 01877178 */
      local_58 = FUN_0068b3fc(0xff0);
                    /* try { // try from 018770ac to 018770b7 has its CatchHandler @ 01877168 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 018770d4 to 018770df has its CatchHandler @ 0187717c */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0xff0);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0xff0);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x55;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 018771c4  FUN_018771c4  size=724

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_018771c4(void)

{
  byte bVar1;
  
  if ((DAT_01a55638 & 1) == 0) {
    bVar1 = DAT_01a55620 & 1;
  }
  else {
    free(DAT_01a55648);
    bVar1 = DAT_01a55620 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_01a55630);
  }
  if ((DAT_01a55608 & 1) != 0) {
    free(DAT_01a55618);
  }
  if ((DAT_01a555f0 & 1) != 0) {
    free(DAT_01a55600);
  }
  if ((DAT_01a555d8 & 1) != 0) {
    free(DAT_01a555e8);
  }
  if ((DAT_01a555c0 & 1) != 0) {
    free(DAT_01a555d0);
  }
  if ((DAT_01a555a8 & 1) != 0) {
    free(DAT_01a555b8);
  }
  if ((DAT_01a55590 & 1) != 0) {
    free(DAT_01a555a0);
  }
  if ((DAT_01a55578 & 1) != 0) {
    free(DAT_01a55588);
  }
  if ((DAT_01a55560 & 1) != 0) {
    free(DAT_01a55570);
  }
  if ((DAT_01a55548 & 1) != 0) {
    free(DAT_01a55558);
  }
  if ((DAT_01a55530 & 1) != 0) {
    free(DAT_01a55540);
  }
  if ((DAT_01a55518 & 1) != 0) {
    free(DAT_01a55528);
  }
  if ((DAT_01a55500 & 1) != 0) {
    free(DAT_01a55510);
  }
  if ((DAT_01a554e8 & 1) != 0) {
    free(DAT_01a554f8);
  }
  if ((DAT_01a554d0 & 1) != 0) {
    free(_DAT_01a554e0);
  }
  if ((DAT_01a554b8 & 1) != 0) {
    free(_DAT_01a554c8);
  }
  if ((DAT_01a554a0 & 1) != 0) {
    free(DAT_01a554b0);
  }
  if ((DAT_01a55488 & 1) != 0) {
    free(DAT_01a55498);
  }
  if ((DAT_01a55470 & 1) == 0) {
    return;
  }
  free(DAT_01a55480);
  return;
}


// ==== 0187775c  FUN_0187775c  size=56

void FUN_0187775c(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = param_2;
  *(undefined8 *)(param_1 + 4) = param_3;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 **)(param_1 + 6) = puVar1;
  *(undefined4 **)(param_1 + 8) = param_1 + 10;
  return;
}


// ==== 01877794  FUN_01877794  size=72

void FUN_01877794(long param_1)

{
  void *__ptr;
  
  FUN_0068d540(param_1 + 0x20,*(undefined8 *)(param_1 + 0x28));
  __ptr = *(void **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (__ptr != (void *)0x0) {
    FUN_007843e4(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 018777dc  FUN_018777dc  size=164

void FUN_018777dc(long param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
  (**(code **)(*param_2 + 0x10))(param_2,lVar1 + 8);
  lVar1 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
  if (*(int *)(lVar1 + 4) == 1) {
    FUN_0186ced8(*(undefined8 *)(param_1 + 8));
  }
  FUN_01877880(param_1,param_2);
  (**(code **)(*param_2 + 0x18))(param_2);
  uVar2 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
  while (((uVar2 & 1) == 0 &&
         (lVar1 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8)), *(int *)(lVar1 + 4) == 2))) {
    FUN_0186ced8(*(undefined8 *)(param_1 + 8));
    uVar2 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
  }
  return;
}


// ==== 01877880  FUN_01877880  size=1436

void FUN_01877880(int *param_1,long *param_2)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  ushort local_80 [8];
  void *local_70;
  undefined8 local_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_40;
  byte local_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined5 uStack_35;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  void *local_28;
  
  auVar6 = FUN_0186d074(*(undefined8 *)(param_1 + 2));
  local_60 = auVar6._0_8_;
  local_58 = CONCAT44(local_58._4_4_,auVar6._8_4_);
  uStack_2f = 0;
  local_38 = 0x10;
  uStack_37 = 0x62;
  uStack_36 = 0x61;
  uStack_35 = 0x6c69662064;
  uStack_30 = 0x65;
  iVar2 = *param_1;
  *param_1 = iVar2 + 1;
  if (0x1f2 < iVar2) {
    uVar5 = FUN_01920e78(0x40);
                    /* try { // try from 01877df8 to 01877e03 has its CatchHandler @ 01877e98 */
    FUN_01879950(uVar5,*param_1,&local_60,&local_38);
                    /* try { // try from 01877e04 to 01877e1b has its CatchHandler @ 01877e90 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_019a9e50,PTR_FUN_019a9e58);
  }
                    /* try { // try from 018778dc to 018778df has its CatchHandler @ 01877ec0 */
  uVar3 = FUN_0186ce2c(*(undefined8 *)(param_1 + 2));
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 018778e8 to 0187790b has its CatchHandler @ 01877ebc */
    auVar6 = FUN_0186d074(*(undefined8 *)(param_1 + 2));
    local_38 = auVar6[0];
    uStack_37 = auVar6[1];
    uStack_36 = auVar6[2];
    uStack_35 = auVar6._3_5_;
    uStack_30 = auVar6[8];
    uStack_2f = auVar6[9];
    uStack_2e = auVar6._10_2_;
    (**(code **)(*param_2 + 0x20))(param_2,&local_38,0);
    goto LAB_01877a80;
  }
                    /* try { // try from 01877914 to 0187792f has its CatchHandler @ 01877ec4 */
  lVar4 = FUN_0186cf9c(*(undefined8 *)(param_1 + 2));
  local_40 = *(undefined4 *)(lVar4 + 0x10);
  local_48 = *(undefined8 *)(lVar4 + 8);
  lVar4 = FUN_0186cf9c(*(undefined8 *)(param_1 + 2));
  if (*(int *)(lVar4 + 4) == 0xf) {
    local_38 = 2;
    uStack_37 = 0x3f;
    uStack_36 = 0;
                    /* try { // try from 01877950 to 01877967 has its CatchHandler @ 01877e58 */
    (**(code **)(*param_2 + 0x48))(param_2,&local_48,&local_38,0,0);
    if ((local_38 & 1) != 0) {
      free(local_28);
    }
                    /* try { // try from 01877978 to 018779e3 has its CatchHandler @ 01877ec4 */
    FUN_01877edc(param_1,param_2);
    (**(code **)(*param_2 + 0x50))(param_2);
    goto LAB_01877a80;
  }
  lVar4 = FUN_0186cf9c(*(undefined8 *)(param_1 + 2));
  if (*(int *)(lVar4 + 4) == 0x11) {
    lVar4 = FUN_0186cf9c(*(undefined8 *)(param_1 + 2));
    uVar5 = FUN_01877f78(param_1,&local_48,lVar4 + 0x18);
    (**(code **)(*param_2 + 0x28))(param_2,&local_48,uVar5);
    FUN_0186ced8(*(undefined8 *)(param_1 + 2));
    goto LAB_01877a80;
  }
  local_38 = 0;
  uStack_37 = 0;
  uStack_36 = 0;
  uStack_35 = 0;
  uStack_30 = 0;
  uStack_2f = 0;
  uStack_2e = 0;
  uStack_2c = 0;
  local_28 = (void *)0x0;
  local_60 = 0;
  local_58 = 0;
  local_50 = (void *)0x0;
                    /* try { // try from 018779f8 to 01877a5f has its CatchHandler @ 01877e68 */
  FUN_01878078(param_1,&local_38,&local_68,&local_60);
  uVar3 = local_60 >> 1 & 0x7f;
  if ((local_60 & 1) != 0) {
    uVar3 = local_58;
  }
  if (uVar3 != 0) {
    (**(code **)(*param_2 + 0x58))(param_2,&local_48,&local_60);
  }
  uVar3 = FUN_0186ce2c(*(undefined8 *)(param_1 + 2));
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 01877aa0 to 01877d13 has its CatchHandler @ 01877e54 */
    lVar4 = FUN_0186cf9c(*(undefined8 *)(param_1 + 2));
    uVar3 = (ulong)(local_38 >> 1);
    if ((local_38 & 1) != 0) {
      uVar3 = CONCAT44(uStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
    }
    if (uVar3 == 0) {
      pcVar1 = "!";
      if (*(int *)(lVar4 + 4) != 0x14) {
        pcVar1 = "?";
      }
      FUN_01912490(&local_38,pcVar1);
    }
    iVar2 = *(int *)(lVar4 + 4);
    if (iVar2 == 0x13) {
      iVar2 = FUN_019123d4(&local_38,&DAT_003b2c48);
      if ((iVar2 == 0) && (uVar3 = FUN_01869c04(lVar4 + 0x18), (uVar3 & 1) != 0)) {
        (**(code **)(*param_2 + 0x20))(param_2,&local_48,local_68);
        FUN_0186ced8(*(undefined8 *)(param_1 + 2));
        goto LAB_01877a60;
      }
      iVar2 = *(int *)(lVar4 + 4);
    }
    switch(iVar2) {
    case 3:
      (**(code **)(*param_2 + 0x38))(param_2,&local_48,&local_38,local_68,1);
      lVar4 = FUN_0186cf9c(*(undefined8 *)(param_1 + 2));
      if (*(int *)(lVar4 + 4) == 8) {
                    /* try { // try from 01877d8c to 01877de3 has its CatchHandler @ 01877e54 */
        FUN_01878578(param_1,param_2);
      }
      else if (*(int *)(lVar4 + 4) == 3) {
        FUN_01878144(param_1,param_2);
      }
      (**(code **)(*param_2 + 0x40))(param_2);
      break;
    case 4:
      (**(code **)(*param_2 + 0x48))(param_2,&local_48,&local_38,local_68,1);
      FUN_01877edc(param_1,param_2);
      (**(code **)(*param_2 + 0x50))(param_2);
      break;
    default:
switchD_01877b58_caseD_5:
      uVar3 = (ulong)(local_38 >> 1);
      if ((local_38 & 1) != 0) {
        uVar3 = CONCAT44(uStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
      }
                    /* try { // try from 01877d34 to 01877d4f has its CatchHandler @ 01877e1c */
      if ((uVar3 == 1) &&
         (iVar2 = FUN_01912414(&local_38,0,0xffffffffffffffff,&DAT_003b2c48,1), iVar2 == 0)) {
        (**(code **)(*param_2 + 0x20))(param_2,&local_48,local_68);
      }
      else {
        local_80[0] = 0;
                    /* try { // try from 01877d64 to 01877d77 has its CatchHandler @ 01877e20 */
        (**(code **)(*param_2 + 0x30))(param_2,&local_48,&local_38,local_68,local_80);
        if ((local_80[0] & 1) != 0) {
          free(local_70);
        }
      }
      break;
    case 8:
      (**(code **)(*param_2 + 0x38))(param_2,&local_48,&local_38,local_68,2);
      lVar4 = FUN_0186cf9c(*(undefined8 *)(param_1 + 2));
      if (*(int *)(lVar4 + 4) == 8) {
        FUN_01878578(param_1,param_2);
      }
      else if (*(int *)(lVar4 + 4) == 3) {
        FUN_01878144(param_1,param_2);
      }
      (**(code **)(*param_2 + 0x40))(param_2);
      break;
    case 9:
      (**(code **)(*param_2 + 0x48))(param_2,&local_48,&local_38,local_68,2);
      FUN_01877edc(param_1,param_2);
      (**(code **)(*param_2 + 0x50))(param_2);
      break;
    case 0xe:
      lVar4 = *(long *)(param_1 + 6);
      if ((*(long *)(lVar4 + 0x28) == 0) ||
         (uVar3 = (*(long *)(lVar4 + 0x28) + *(long *)(lVar4 + 0x20)) - 1,
         *(int *)(*(long *)(*(long *)(lVar4 + 8) + (uVar3 >> 7 & 0x1fffffffffffff8)) +
                 (uVar3 & 0x3ff) * 4) != 4)) goto switchD_01877b58_caseD_5;
      (**(code **)(*param_2 + 0x48))(param_2,&local_48,&local_38,local_68,2);
      FUN_01877edc(param_1,param_2);
      (**(code **)(*param_2 + 0x50))(param_2);
      break;
    case 0x13:
    case 0x14:
      (**(code **)(*param_2 + 0x30))(param_2,&local_48,&local_38,local_68,lVar4 + 0x18);
      FUN_0186ced8(*(undefined8 *)(param_1 + 2));
    }
  }
  else {
    (**(code **)(*param_2 + 0x20))(param_2,&local_48,local_68);
  }
LAB_01877a60:
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
LAB_01877a80:
  *param_1 = *param_1 + -1;
  return;
}


// ==== 01877edc  FUN_01877edc  size=156

void FUN_01877edc(long param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
  switch(*(undefined4 *)(lVar1 + 4)) {
  case 4:
    FUN_018788d4(param_1,param_2);
    return;
  default:
    return;
  case 9:
    FUN_01878d18(param_1,param_2);
    return;
  case 0xe:
    FUN_0187910c(param_1,param_2);
    return;
  case 0xf:
    FUN_01879258(param_1,param_2);
    return;
  }
}


// ==== 01878078  FUN_01878078  size=204

void FUN_01878078(long param_1,byte *param_2,undefined8 *param_3,byte *param_4)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  
  if ((*param_2 & 1) == 0) {
    param_2[0] = 0;
    param_2[1] = 0;
    bVar1 = *param_4;
  }
  else {
    **(undefined1 **)(param_2 + 0x10) = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    bVar1 = *param_4;
  }
  if ((bVar1 & 1) == 0) {
    param_4[0] = 0;
    param_4[1] = 0;
  }
  else {
    **(undefined1 **)(param_4 + 0x10) = 0;
    param_4[8] = 0;
    param_4[9] = 0;
    param_4[10] = 0;
    param_4[0xb] = 0;
    param_4[0xc] = 0;
    param_4[0xd] = 0;
    param_4[0xe] = 0;
    param_4[0xf] = 0;
  }
  *param_3 = 0;
  uVar2 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
  do {
    if ((uVar2 & 1) != 0) {
      return;
    }
    while( true ) {
      lVar3 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
      if (*(int *)(lVar3 + 4) == 0x10) break;
      if (*(int *)(lVar3 + 4) != 0x12) {
        return;
      }
      FUN_01879354(param_1,param_2);
      uVar2 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
      if ((uVar2 & 1) != 0) {
        return;
      }
    }
    FUN_01879530(param_1,param_3,param_4);
    uVar2 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
  } while( true );
}


// ==== 01878144  FUN_01878144  size=836

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01878144(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  undefined1 auVar16 [12];
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  byte local_78 [16];
  void *local_68;
  byte *local_60;
  byte *local_58;
  undefined4 local_48;
  
  FUN_0186ced8(*(undefined8 *)(param_1 + 8));
  lVar14 = *(long *)(param_1 + 0x18);
  lVar11 = *(long *)(lVar14 + 8);
  lVar1 = *(long *)(lVar14 + 0x10) - lVar11;
  uVar8 = 0;
  if (lVar1 != 0) {
    uVar8 = lVar1 * 0x80 - 1;
  }
  uVar12 = *(long *)(lVar14 + 0x28) + *(long *)(lVar14 + 0x20);
  if (uVar8 == uVar12) {
    FUN_01879698(lVar14);
    lVar11 = *(long *)(lVar14 + 8);
    uVar12 = *(long *)(lVar14 + 0x20) + *(long *)(lVar14 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar11 + (uVar12 >> 7 & 0x1fffffffffffff8)) + (uVar12 & 0x3ff) * 4) = 2;
  *(long *)(lVar14 + 0x28) = *(long *)(lVar14 + 0x28) + 1;
  while( true ) {
    uVar8 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
    if ((uVar8 & 1) != 0) {
      plVar10 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 01878380 to 01878387 has its CatchHandler @ 018784ec */
      auVar16 = FUN_0186d074(*(undefined8 *)(param_1 + 8));
      local_b0 = auVar16._0_8_;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,auVar16._8_4_);
                    /* try { // try from 01878390 to 01878397 has its CatchHandler @ 018784e4 */
      local_80 = (char *)FUN_0068b3fc(0x20);
      uStack_88 = _UNK_0040ef28;
      local_90 = _DAT_0040ef20;
      uVar7 = s_end_of_sequence_not_found_003a65ff._17_8_;
      uVar6 = s_end_of_sequence_not_found_003a65ff._0_8_;
      uVar3 = CONCAT17(s_end_of_sequence_not_found_003a65ff[0x10],
                       s_end_of_sequence_not_found_003a65ff._9_7_);
      uVar2 = CONCAT71(s_end_of_sequence_not_found_003a65ff._9_7_,
                       s_end_of_sequence_not_found_003a65ff[8]);
      local_80[0x19] = '\0';
      *(undefined8 *)(local_80 + 0x11) = uVar7;
      *(undefined8 *)(local_80 + 9) = uVar3;
      *(undefined8 *)(local_80 + 8) = uVar2;
      *(undefined8 *)local_80 = uVar6;
                    /* try { // try from 018783c8 to 01878403 has its CatchHandler @ 018784c0 */
      FUN_00e8d054(plVar10,&local_b0,&local_90);
      *plVar10 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar10,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
    }
    puVar9 = (undefined8 *)FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    local_80 = (char *)CONCAT44(local_80._4_4_,*(undefined4 *)(puVar9 + 2));
    FUN_01911874(local_78,puVar9 + 3);
                    /* try { // try from 01878214 to 0187821b has its CatchHandler @ 01878500 */
    FUN_006e2334(&local_60,puVar9 + 6);
    local_48 = *(undefined4 *)(puVar9 + 9);
    if ((local_90._4_4_ | 2) != 7) break;
                    /* try { // try from 01878238 to 0187825f has its CatchHandler @ 01878510 */
    FUN_0186ced8(*(undefined8 *)(param_1 + 8));
    if (local_90._4_4_ == 5) {
      bVar15 = true;
      pbVar4 = local_60;
    }
    else {
      uVar8 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
                    /* try { // try from 01878268 to 01878293 has its CatchHandler @ 018784e8 */
      if (((uVar8 & 1) == 0) &&
         (lVar11 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8)), (*(uint *)(lVar11 + 4) | 2) == 7)) {
        (**(code **)(*param_2 + 0x20))(param_2,lVar11 + 8,0);
      }
      else {
                    /* try { // try from 01878298 to 018782a3 has its CatchHandler @ 01878510 */
        FUN_01877880(param_1,param_2);
      }
      bVar15 = false;
      pbVar4 = local_60;
    }
    local_60 = pbVar4;
    if (pbVar4 != (byte *)0x0) {
      while (pbVar5 = local_58, pbVar5 != pbVar4) {
        local_58 = pbVar5 + -0x18;
        if ((*local_58 & 1) != 0) {
          free(*(void **)(pbVar5 + -8));
        }
      }
      local_58 = pbVar4;
      free(local_60);
    }
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if (bVar15) {
      lVar13 = *(long *)(param_1 + 0x18);
      lVar1 = *(long *)(lVar13 + 0x28);
      lVar14 = *(long *)(lVar13 + 0x10) - *(long *)(lVar13 + 8);
      lVar11 = 0;
      if (lVar14 != 0) {
        lVar11 = lVar14 * 0x80 + -1;
      }
      *(long *)(lVar13 + 0x28) = lVar1 + -1;
      if (0x7ff < (lVar11 - (lVar1 + *(long *)(lVar13 + 0x20))) + 1U) {
        free(*(void **)(*(long *)(lVar13 + 0x10) + -8));
        *(long *)(lVar13 + 0x10) = *(long *)(lVar13 + 0x10) + -8;
      }
      return;
    }
  }
  plVar10 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 01878414 to 0187841b has its CatchHandler @ 018784b0 */
  local_a0 = (char *)FUN_0068b3fc(0x20);
  uStack_a8 = _UNK_0040ef28;
  local_b0 = _DAT_0040ef20;
  uVar7 = s_end_of_sequence_not_found_003a65ff._17_8_;
  uVar6 = s_end_of_sequence_not_found_003a65ff._0_8_;
  uVar3 = CONCAT17(s_end_of_sequence_not_found_003a65ff[0x10],
                   s_end_of_sequence_not_found_003a65ff._9_7_);
  uVar2 = CONCAT71(s_end_of_sequence_not_found_003a65ff._9_7_,
                   s_end_of_sequence_not_found_003a65ff[8]);
  local_a0[0x19] = '\0';
  *(undefined8 *)(local_a0 + 0x11) = uVar7;
  *(undefined8 *)(local_a0 + 9) = uVar3;
  *(undefined8 *)(local_a0 + 8) = uVar2;
  *(undefined8 *)local_a0 = uVar6;
                    /* try { // try from 01878454 to 0187848b has its CatchHandler @ 0187848c */
  FUN_00e8d054(plVar10,(ulong)&local_90 | 8,&local_b0);
  *plVar10 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar10,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
}


// ==== 01878578  FUN_01878578  size=748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01878578(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined1 local_30 [12];
  
  FUN_0186ced8(*(undefined8 *)(param_1 + 8));
  lVar11 = *(long *)(param_1 + 0x18);
  lVar8 = *(long *)(lVar11 + 8);
  lVar1 = *(long *)(lVar11 + 0x10) - lVar8;
  uVar6 = 0;
  if (lVar1 != 0) {
    uVar6 = lVar1 * 0x80 - 1;
  }
  uVar9 = *(long *)(lVar11 + 0x28) + *(long *)(lVar11 + 0x20);
  if (uVar6 == uVar9) {
    FUN_01879698(lVar11);
    lVar8 = *(long *)(lVar11 + 8);
    uVar9 = *(long *)(lVar11 + 0x20) + *(long *)(lVar11 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar8 + (uVar9 >> 7 & 0x1fffffffffffff8)) + (uVar9 & 0x3ff) * 4) = 4;
  *(long *)(lVar11 + 0x28) = *(long *)(lVar11 + 0x28) + 1;
  while( true ) {
    uVar6 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
    if ((uVar6 & 1) != 0) {
      plVar7 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 018786c8 to 018786cf has its CatchHandler @ 018788c0 */
      local_30 = FUN_0186d074(*(undefined8 *)(param_1 + 8));
                    /* try { // try from 018786d8 to 018786df has its CatchHandler @ 018788b8 */
      local_40 = (char *)FUN_0068b3fc(0x20);
      uStack_48 = _UNK_00413798;
      local_50 = _DAT_00413790;
      uVar5 = s_end_of_sequence_flow_not_found_003a6578._22_8_;
      uVar4 = s_end_of_sequence_flow_not_found_003a6578._0_8_;
      uVar3 = CONCAT62(s_end_of_sequence_flow_not_found_003a6578._16_6_,
                       s_end_of_sequence_flow_not_found_003a6578._14_2_);
      uVar2 = CONCAT26(s_end_of_sequence_flow_not_found_003a6578._14_2_,
                       s_end_of_sequence_flow_not_found_003a6578._8_6_);
      local_40[0x1e] = '\0';
      *(undefined8 *)(local_40 + 0x16) = uVar5;
      *(undefined8 *)(local_40 + 0xe) = uVar3;
      *(undefined8 *)(local_40 + 8) = uVar2;
      *(undefined8 *)local_40 = uVar4;
                    /* try { // try from 01878710 to 0187874b has its CatchHandler @ 018788a0 */
      FUN_00e8d054(plVar7,local_30,&local_50);
      *plVar7 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar7,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
    }
    lVar8 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
    if (*(int *)(lVar8 + 4) == 10) break;
    FUN_01877880(param_1,param_2);
    uVar6 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
    if ((uVar6 & 1) != 0) {
      plVar7 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 01878760 to 01878767 has its CatchHandler @ 018788bc */
      local_30 = FUN_0186d074(*(undefined8 *)(param_1 + 8));
                    /* try { // try from 01878770 to 01878777 has its CatchHandler @ 0187887c */
      local_40 = (char *)FUN_0068b3fc(0x20);
      uStack_48 = _UNK_00413798;
      local_50 = _DAT_00413790;
      uVar5 = s_end_of_sequence_flow_not_found_003a6578._22_8_;
      uVar4 = s_end_of_sequence_flow_not_found_003a6578._0_8_;
      uVar3 = CONCAT62(s_end_of_sequence_flow_not_found_003a6578._16_6_,
                       s_end_of_sequence_flow_not_found_003a6578._14_2_);
      uVar2 = CONCAT26(s_end_of_sequence_flow_not_found_003a6578._14_2_,
                       s_end_of_sequence_flow_not_found_003a6578._8_6_);
      local_40[0x1e] = '\0';
      *(undefined8 *)(local_40 + 0x16) = uVar5;
      *(undefined8 *)(local_40 + 0xe) = uVar3;
      *(undefined8 *)(local_40 + 8) = uVar2;
      *(undefined8 *)local_40 = uVar4;
                    /* try { // try from 018787a8 to 018787e3 has its CatchHandler @ 0187886c */
      FUN_00e8d054(plVar7,local_30,&local_50);
      *plVar7 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar7,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
    }
    lVar8 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
    if (*(int *)(lVar8 + 4) != 10) {
      if (*(int *)(lVar8 + 4) != 0xd) {
        plVar7 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 018787f8 to 018787ff has its CatchHandler @ 0187889c */
        local_40 = (char *)FUN_0068b3fc(0x20);
        uStack_48 = _UNK_00413798;
        local_50 = _DAT_00413790;
        uVar5 = s_end_of_sequence_flow_not_found_003a6578._22_8_;
        uVar4 = s_end_of_sequence_flow_not_found_003a6578._0_8_;
        uVar3 = CONCAT62(s_end_of_sequence_flow_not_found_003a6578._16_6_,
                         s_end_of_sequence_flow_not_found_003a6578._14_2_);
        uVar2 = CONCAT26(s_end_of_sequence_flow_not_found_003a6578._14_2_,
                         s_end_of_sequence_flow_not_found_003a6578._8_6_);
        local_40[0x1e] = '\0';
        *(undefined8 *)(local_40 + 0x16) = uVar5;
        *(undefined8 *)(local_40 + 0xe) = uVar3;
        *(undefined8 *)(local_40 + 8) = uVar2;
        *(undefined8 *)local_40 = uVar4;
                    /* try { // try from 01878834 to 0187886b has its CatchHandler @ 01878880 */
        FUN_00e8d054(plVar7,lVar8 + 8,&local_50);
        *plVar7 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar7,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
      }
      FUN_0186ced8(*(undefined8 *)(param_1 + 8));
    }
  }
  FUN_0186ced8(*(undefined8 *)(param_1 + 8));
  lVar10 = *(long *)(param_1 + 0x18);
  lVar1 = *(long *)(lVar10 + 0x28);
  lVar11 = *(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8);
  lVar8 = 0;
  if (lVar11 != 0) {
    lVar8 = lVar11 * 0x80 + -1;
  }
  *(long *)(lVar10 + 0x28) = lVar1 + -1;
  if (0x7ff < (lVar8 - (lVar1 + *(long *)(lVar10 + 0x20))) + 1U) {
    free(*(void **)(*(long *)(lVar10 + 0x10) + -8));
    *(long *)(lVar10 + 0x10) = *(long *)(lVar10 + 0x10) + -8;
  }
  return;
}


// ==== 018788d4  FUN_018788d4  size=868

void FUN_018788d4(long param_1,long *param_2)

{
  long lVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  undefined1 auVar13 [12];
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined4 uStack_b0;
  undefined5 uStack_ac;
  undefined4 local_a7;
  undefined1 local_a3;
  undefined4 local_a0;
  int iStack_9c;
  char cStack_98;
  undefined7 uStack_97;
  undefined4 local_90;
  undefined1 uStack_8c;
  undefined1 local_8b;
  byte local_88 [16];
  void *local_78;
  byte *local_70;
  byte *local_68;
  undefined4 local_58;
  
  FUN_0186ced8(*(undefined8 *)(param_1 + 8));
  lVar11 = *(long *)(param_1 + 0x18);
  lVar8 = *(long *)(lVar11 + 8);
  lVar1 = *(long *)(lVar11 + 0x10) - lVar8;
  uVar5 = 0;
  if (lVar1 != 0) {
    uVar5 = lVar1 * 0x80 - 1;
  }
  uVar9 = *(long *)(lVar11 + 0x28) + *(long *)(lVar11 + 0x20);
  if (uVar5 == uVar9) {
    FUN_01879698(lVar11);
    lVar8 = *(long *)(lVar11 + 8);
    uVar9 = *(long *)(lVar11 + 0x20) + *(long *)(lVar11 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar8 + (uVar9 >> 7 & 0x1fffffffffffff8)) + (uVar9 & 0x3ff) * 4) = 1;
  *(long *)(lVar11 + 0x28) = *(long *)(lVar11 + 0x28) + 1;
  while( true ) {
    uVar5 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
    if ((uVar5 & 1) != 0) {
      plVar7 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 01878b50 to 01878b57 has its CatchHandler @ 01878c8c */
      auVar13 = FUN_0186d074(*(undefined8 *)(param_1 + 8));
      uStack_b0 = auVar13._8_4_;
      local_b8 = auVar13[0];
      uStack_b7 = auVar13._1_7_;
      local_8b = 0;
      uStack_8c = 100;
      uStack_97 = (undefined7)s_end_of_map_not_found_003a65aa._8_8_;
      local_90 = CONCAT31(0x6e756f,SUB81(s_end_of_map_not_found_003a65aa._8_8_,7));
      local_a0 = CONCAT31((int3)s_end_of_map_not_found_003a65aa._0_8_,0x28);
      iStack_9c = SUB84(s_end_of_map_not_found_003a65aa._0_8_,3);
      cStack_98 = SUB81(s_end_of_map_not_found_003a65aa._0_8_,7);
                    /* try { // try from 01878b8c to 01878bc7 has its CatchHandler @ 01878c68 */
      FUN_00e8d054(plVar7,&local_b8,&local_a0);
      *plVar7 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar7,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
    }
    puVar6 = (undefined8 *)FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
    local_90 = *(undefined4 *)(puVar6 + 2);
    cStack_98 = (char)puVar6[1];
    uStack_97 = (undefined7)((ulong)puVar6[1] >> 8);
    local_a0 = (undefined4)*puVar6;
    iStack_9c = (int)((ulong)*puVar6 >> 0x20);
    FUN_01911874(local_88,puVar6 + 3);
                    /* try { // try from 018789b0 to 018789b7 has its CatchHandler @ 01878ca0 */
    FUN_006e2334(&local_70,puVar6 + 6);
    iVar3 = iStack_9c;
    local_58 = *(undefined4 *)(puVar6 + 9);
    if ((1 < iStack_9c - 0xeU) && (iStack_9c != 6)) break;
    if (iStack_9c == 6) {
                    /* try { // try from 018789e4 to 01878a73 has its CatchHandler @ 01878cb0 */
      FUN_0186ced8(*(undefined8 *)(param_1 + 8));
    }
    else {
      if (iStack_9c == 0xe) {
        FUN_0186ced8(*(undefined8 *)(param_1 + 8));
        FUN_01877880(param_1,param_2);
      }
      else {
        (**(code **)(*param_2 + 0x20))(param_2,&cStack_98,0);
      }
      uVar5 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
      if (((uVar5 & 1) == 0) &&
         (lVar8 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8)), *(int *)(lVar8 + 4) == 0xf)) {
        FUN_0186ced8(*(undefined8 *)(param_1 + 8));
        FUN_01877880(param_1,param_2);
      }
      else {
        (**(code **)(*param_2 + 0x20))(param_2,&cStack_98,0);
      }
    }
    pbVar4 = local_70;
    pbVar12 = local_68;
    if (local_70 != (byte *)0x0) {
      while (pbVar2 = pbVar12, pbVar2 != pbVar4) {
        pbVar12 = pbVar2 + -0x18;
        if ((*pbVar12 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
      }
      local_68 = pbVar4;
      free(local_70);
    }
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    if (iVar3 == 6) {
      lVar10 = *(long *)(param_1 + 0x18);
      lVar1 = *(long *)(lVar10 + 0x28);
      lVar11 = *(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8);
      lVar8 = 0;
      if (lVar11 != 0) {
        lVar8 = lVar11 * 0x80 + -1;
      }
      *(long *)(lVar10 + 0x28) = lVar1 + -1;
      if (0x7ff < (lVar8 - (lVar1 + *(long *)(lVar10 + 0x20))) + 1U) {
        free(*(void **)(*(long *)(lVar10 + 0x10) + -8));
        *(long *)(lVar10 + 0x10) = *(long *)(lVar10 + 0x10) + -8;
      }
      return;
    }
  }
  plVar7 = (long *)FUN_01920e78(0x38);
  local_a3 = 0;
  local_b8 = 0x28;
  local_a7 = 0x646e756f;
  uStack_b0._1_3_ = (undefined3)s_end_of_map_not_found_003a65aa._8_8_;
  uStack_ac = SUB85(s_end_of_map_not_found_003a65aa._8_8_,3);
  uStack_b7 = (undefined7)s_end_of_map_not_found_003a65aa._0_8_;
  uStack_b0._0_1_ = SUB81(s_end_of_map_not_found_003a65aa._0_8_,7);
                    /* try { // try from 01878c04 to 01878c3b has its CatchHandler @ 01878c3c */
  FUN_00e8d054(plVar7,&cStack_98,&local_b8);
  *plVar7 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar7,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
}


// ==== 01878d18  FUN_01878d18  size=900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01878d18(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined1 local_60 [12];
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined1 local_30 [12];
  
  FUN_0186ced8(*(undefined8 *)(param_1 + 8));
  lVar11 = *(long *)(param_1 + 0x18);
  lVar8 = *(long *)(lVar11 + 8);
  lVar1 = *(long *)(lVar11 + 0x10) - lVar8;
  uVar6 = 0;
  if (lVar1 != 0) {
    uVar6 = lVar1 * 0x80 - 1;
  }
  uVar9 = *(long *)(lVar11 + 0x28) + *(long *)(lVar11 + 0x20);
  if (uVar6 == uVar9) {
    FUN_01879698(lVar11);
    lVar8 = *(long *)(lVar11 + 8);
    uVar9 = *(long *)(lVar11 + 0x20) + *(long *)(lVar11 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar8 + (uVar9 >> 7 & 0x1fffffffffffff8)) + (uVar9 & 0x3ff) * 4) = 3;
  *(long *)(lVar11 + 0x28) = *(long *)(lVar11 + 0x28) + 1;
  do {
    uVar6 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
    if ((uVar6 & 1) != 0) {
      plVar7 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 01878f00 to 01878f07 has its CatchHandler @ 018790f8 */
      local_30 = FUN_0186d074(*(undefined8 *)(param_1 + 8));
                    /* try { // try from 01878f10 to 01878f17 has its CatchHandler @ 018790f0 */
      local_40 = (char *)FUN_0068b3fc(0x20);
      uStack_48 = _UNK_0040ef28;
      local_50 = _DAT_0040ef20;
      uVar5 = s_end_of_map_flow_not_found_003a655e._17_8_;
      uVar4 = s_end_of_map_flow_not_found_003a655e._0_8_;
      uVar3 = CONCAT17(s_end_of_map_flow_not_found_003a655e[0x10],
                       s_end_of_map_flow_not_found_003a655e._9_7_);
      uVar2 = CONCAT71(s_end_of_map_flow_not_found_003a655e._9_7_,
                       s_end_of_map_flow_not_found_003a655e[8]);
      local_40[0x19] = '\0';
      *(undefined8 *)(local_40 + 0x11) = uVar5;
      *(undefined8 *)(local_40 + 9) = uVar3;
      *(undefined8 *)(local_40 + 8) = uVar2;
      *(undefined8 *)local_40 = uVar4;
                    /* try { // try from 01878f48 to 01878f83 has its CatchHandler @ 018790d8 */
      FUN_00e8d054(plVar7,local_30,&local_50);
      *plVar7 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar7,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
    }
    lVar8 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
    local_30._8_4_ = *(undefined4 *)(lVar8 + 0x10);
    local_30._0_8_ = *(undefined8 *)(lVar8 + 8);
    if (*(int *)(lVar8 + 4) == 0xe) {
      FUN_0186ced8(*(undefined8 *)(param_1 + 8));
      FUN_01877880(param_1,param_2);
      uVar6 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
      if ((uVar6 & 1) == 0) goto LAB_01878e14;
LAB_01878e40:
      (**(code **)(*param_2 + 0x20))(param_2,local_30,0);
    }
    else {
      if (*(int *)(lVar8 + 4) == 0xb) {
        FUN_0186ced8(*(undefined8 *)(param_1 + 8));
        lVar10 = *(long *)(param_1 + 0x18);
        lVar1 = *(long *)(lVar10 + 0x28);
        lVar11 = *(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8);
        lVar8 = 0;
        if (lVar11 != 0) {
          lVar8 = lVar11 * 0x80 + -1;
        }
        *(long *)(lVar10 + 0x28) = lVar1 + -1;
        if (0x7ff < (lVar8 - (lVar1 + *(long *)(lVar10 + 0x20))) + 1U) {
          free(*(void **)(*(long *)(lVar10 + 0x10) + -8));
          *(long *)(lVar10 + 0x10) = *(long *)(lVar10 + 0x10) + -8;
        }
        return;
      }
      (**(code **)(*param_2 + 0x20))(param_2,local_30,0);
      uVar6 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
      if ((uVar6 & 1) != 0) goto LAB_01878e40;
LAB_01878e14:
      lVar8 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
      if (*(int *)(lVar8 + 4) != 0xf) goto LAB_01878e40;
      FUN_0186ced8(*(undefined8 *)(param_1 + 8));
      FUN_01877880(param_1,param_2);
    }
    uVar6 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
    if ((uVar6 & 1) != 0) {
      plVar7 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 01878f98 to 01878f9f has its CatchHandler @ 018790f4 */
      local_60 = FUN_0186d074(*(undefined8 *)(param_1 + 8));
                    /* try { // try from 01878fa8 to 01878faf has its CatchHandler @ 018790d4 */
      local_40 = (char *)FUN_0068b3fc(0x20);
      uStack_48 = _UNK_0040ef28;
      local_50 = _DAT_0040ef20;
      uVar5 = s_end_of_map_flow_not_found_003a655e._17_8_;
      uVar4 = s_end_of_map_flow_not_found_003a655e._0_8_;
      uVar3 = CONCAT17(s_end_of_map_flow_not_found_003a655e[0x10],
                       s_end_of_map_flow_not_found_003a655e._9_7_);
      uVar2 = CONCAT71(s_end_of_map_flow_not_found_003a655e._9_7_,
                       s_end_of_map_flow_not_found_003a655e[8]);
      local_40[0x19] = '\0';
      *(undefined8 *)(local_40 + 0x11) = uVar5;
      *(undefined8 *)(local_40 + 9) = uVar3;
      *(undefined8 *)(local_40 + 8) = uVar2;
      *(undefined8 *)local_40 = uVar4;
                    /* try { // try from 01878fe0 to 0187901b has its CatchHandler @ 018790b8 */
      FUN_00e8d054(plVar7,local_60,&local_50);
      *plVar7 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(plVar7,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
    }
    lVar8 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
    if (*(int *)(lVar8 + 4) != 0xb) {
      if (*(int *)(lVar8 + 4) != 0xd) {
        plVar7 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 01879030 to 01879037 has its CatchHandler @ 018790b4 */
        local_40 = (char *)FUN_0068b3fc(0x20);
        uStack_48 = _UNK_0040ef28;
        local_50 = _DAT_0040ef20;
        uVar5 = s_end_of_map_flow_not_found_003a655e._17_8_;
        uVar4 = s_end_of_map_flow_not_found_003a655e._0_8_;
        uVar3 = CONCAT17(s_end_of_map_flow_not_found_003a655e[0x10],
                         s_end_of_map_flow_not_found_003a655e._9_7_);
        uVar2 = CONCAT71(s_end_of_map_flow_not_found_003a655e._9_7_,
                         s_end_of_map_flow_not_found_003a655e[8]);
        local_40[0x19] = '\0';
        *(undefined8 *)(local_40 + 0x11) = uVar5;
        *(undefined8 *)(local_40 + 9) = uVar3;
        *(undefined8 *)(local_40 + 8) = uVar2;
        *(undefined8 *)local_40 = uVar4;
                    /* try { // try from 0187906c to 018790a3 has its CatchHandler @ 018790a4 */
        FUN_00e8d054(plVar7,lVar8 + 8,&local_50);
        *plVar7 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(plVar7,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
      }
      FUN_0186ced8(*(undefined8 *)(param_1 + 8));
    }
  } while( true );
}


// ==== 0187910c  FUN_0187910c  size=332

void FUN_0187910c(long param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_30;
  undefined4 local_28;
  
  lVar6 = *(long *)(param_1 + 0x18);
  lVar3 = *(long *)(lVar6 + 8);
  lVar1 = *(long *)(lVar6 + 0x10) - lVar3;
  uVar2 = 0;
  if (lVar1 != 0) {
    uVar2 = lVar1 * 0x80 - 1;
  }
  uVar4 = *(long *)(lVar6 + 0x28) + *(long *)(lVar6 + 0x20);
  if (uVar2 == uVar4) {
    FUN_01879698(lVar6);
    lVar3 = *(long *)(lVar6 + 8);
    uVar4 = *(long *)(lVar6 + 0x20) + *(long *)(lVar6 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar3 + (uVar4 >> 7 & 0x1fffffffffffff8)) + (uVar4 & 0x3ff) * 4) = 5;
  *(long *)(lVar6 + 0x28) = *(long *)(lVar6 + 0x28) + 1;
  lVar3 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
  local_30 = *(undefined8 *)(lVar3 + 8);
  local_28 = *(undefined4 *)(lVar3 + 0x10);
  FUN_0186ced8(*(undefined8 *)(param_1 + 8));
  FUN_01877880(param_1,param_2);
  uVar2 = FUN_0186ce2c(*(undefined8 *)(param_1 + 8));
  if ((uVar2 & 1) == 0) {
    lVar3 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
    if (*(int *)(lVar3 + 4) == 0xf) {
      FUN_0186ced8(*(undefined8 *)(param_1 + 8));
      FUN_01877880(param_1,param_2);
      goto LAB_018791fc;
    }
  }
  (**(code **)(*param_2 + 0x20))(param_2,&local_30,0);
LAB_018791fc:
  lVar5 = *(long *)(param_1 + 0x18);
  lVar1 = *(long *)(lVar5 + 0x28);
  lVar6 = *(long *)(lVar5 + 0x10) - *(long *)(lVar5 + 8);
  lVar3 = 0;
  if (lVar6 != 0) {
    lVar3 = lVar6 * 0x80 + -1;
  }
  *(long *)(lVar5 + 0x28) = lVar1 + -1;
  if (0x7ff < (lVar3 - (lVar1 + *(long *)(lVar5 + 0x20))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10) + -8));
    *(long *)(lVar5 + 0x10) = *(long *)(lVar5 + 0x10) + -8;
  }
  return;
}


// ==== 01879258  FUN_01879258  size=252

void FUN_01879258(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x18);
  lVar3 = *(long *)(lVar6 + 8);
  lVar2 = *(long *)(lVar6 + 0x10) - lVar3;
  uVar1 = 0;
  if (lVar2 != 0) {
    uVar1 = lVar2 * 0x80 - 1;
  }
  uVar4 = *(long *)(lVar6 + 0x28) + *(long *)(lVar6 + 0x20);
  if (uVar1 == uVar4) {
    FUN_01879698(lVar6);
    lVar3 = *(long *)(lVar6 + 8);
    uVar4 = *(long *)(lVar6 + 0x20) + *(long *)(lVar6 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar3 + (uVar4 >> 7 & 0x1fffffffffffff8)) + (uVar4 & 0x3ff) * 4) = 5;
  *(long *)(lVar6 + 0x28) = *(long *)(lVar6 + 0x28) + 1;
  lVar3 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
  (**(code **)(*param_2 + 0x20))(param_2,lVar3 + 8,0);
  FUN_0186ced8(*(undefined8 *)(param_1 + 8));
  FUN_01877880(param_1,param_2);
  lVar5 = *(long *)(param_1 + 0x18);
  lVar2 = *(long *)(lVar5 + 0x28);
  lVar6 = *(long *)(lVar5 + 0x10) - *(long *)(lVar5 + 8);
  lVar3 = 0;
  if (lVar6 != 0) {
    lVar3 = lVar6 * 0x80 + -1;
  }
  *(long *)(lVar5 + 0x28) = lVar2 + -1;
  if (0x7ff < (lVar3 - (lVar2 + *(long *)(lVar5 + 0x20))) + 1U) {
    free(*(void **)(*(long *)(lVar5 + 0x10) + -8));
    *(long *)(lVar5 + 0x10) = *(long *)(lVar5 + 0x10) + -8;
  }
  return;
}


// ==== 01879354  FUN_01879354  size=320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01879354(long param_1,byte *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  byte local_78 [16];
  void *local_68;
  undefined8 local_60;
  ulong uStack_58;
  char *local_50;
  void *local_48;
  byte local_40;
  void *local_30;
  
  lVar8 = FUN_0186cf9c(*(undefined8 *)(param_1 + 8));
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0) {
    plVar9 = (long *)FUN_01920e78(0x38);
                    /* try { // try from 01879420 to 01879427 has its CatchHandler @ 018794b8 */
    local_50 = (char *)FUN_0068b3fc(0x30);
    uStack_58 = _UNK_0040f458;
    local_60 = _DAT_0040f450;
    uVar7 = s_cannot_assign_multiple_tags_to_t_003a3f65._36_8_;
    uVar6 = s_cannot_assign_multiple_tags_to_t_003a3f65._16_8_;
    uVar5 = s_cannot_assign_multiple_tags_to_t_003a3f65._8_8_;
    uVar4 = s_cannot_assign_multiple_tags_to_t_003a3f65._0_8_;
    uVar3 = CONCAT44(s_cannot_assign_multiple_tags_to_t_003a3f65._32_4_,
                     s_cannot_assign_multiple_tags_to_t_003a3f65._28_4_);
    uVar2 = CONCAT44(s_cannot_assign_multiple_tags_to_t_003a3f65._28_4_,
                     s_cannot_assign_multiple_tags_to_t_003a3f65._24_4_);
    local_50[0x2c] = '\0';
    *(undefined8 *)(local_50 + 0x24) = uVar7;
    *(undefined8 *)(local_50 + 0x1c) = uVar3;
    *(undefined8 *)(local_50 + 8) = uVar5;
    *(undefined8 *)local_50 = uVar4;
    *(undefined8 *)(local_50 + 0x18) = uVar2;
    *(undefined8 *)(local_50 + 0x10) = uVar6;
                    /* try { // try from 0187945c to 01879493 has its CatchHandler @ 01879494 */
    FUN_00e8d054(plVar9,lVar8 + 8,&local_60);
    *plVar9 = (long)(PTR_DAT_019a9d18 + 0x10);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(plVar9,PTR_DAT_019a9d20,PTR_FUN_019a9d28);
  }
  FUN_0187b258(&local_60,lVar8);
                    /* try { // try from 0187939c to 018793a7 has its CatchHandler @ 01879510 */
  FUN_0187b340(local_78,&local_60,*(undefined8 *)(param_1 + 0x10));
                    /* try { // try from 018793a8 to 018793b3 has its CatchHandler @ 018794d0 */
  FUN_01912554(param_2,local_78);
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
                    /* try { // try from 018793c8 to 018793cb has its CatchHandler @ 018794cc */
  FUN_0186ced8(*(undefined8 *)(param_1 + 8));
  if ((local_40 & 1) == 0) {
    if ((uStack_58 & 1) != 0) {
LAB_018793fc:
      free(local_48);
      return;
    }
  }
  else {
    free(local_30);
    if (((byte)uStack_58 & 1) != 0) goto LAB_018793fc;
  }
  return;
}


// ==== 01879698  FUN_01879698  size=416

void FUN_01879698(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x400) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 0187976c to 01879773 has its CatchHandler @ 01879848 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 0187977c to 01879787 has its CatchHandler @ 01879838 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 018797a4 to 018797af has its CatchHandler @ 0187984c */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x400;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 01879950  FUN_01879950  size=60

void FUN_01879950(long *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  
  FUN_00e8d054(param_1,param_3,param_4);
  puVar1 = PTR_DAT_019a9e60;
  *(undefined4 *)(param_1 + 7) = param_2;
  *param_1 = (long)(puVar1 + 0x10);
  return;
}


// ==== 0187998c  FUN_0187998c  size=524

void FUN_0187998c(long *param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int *piVar8;
  int aiStack_74 [5];
  
  *param_1 = (long)param_2;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
                    /* try { // try from 018799c8 to 018799cf has its CatchHandler @ 01879b9c */
  lVar5 = thunk_FUN_0068b3fc(0x800);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[9] = lVar5;
  if ((*(byte *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) & 5) == 0) {
    uVar6 = 0;
    iVar7 = 0;
    aiStack_74[1] = 0;
    aiStack_74[2] = 0;
    aiStack_74[3] = 0;
    aiStack_74[4] = 0;
    do {
                    /* try { // try from 01879a38 to 01879a3f has its CatchHandler @ 01879ba4 */
      iVar4 = FUN_018f7eec(param_2);
      aiStack_74[(long)iVar7 + 1] = iVar4;
      if (iVar4 < 0xbf) {
        if (iVar4 == -1) {
          lVar5 = 7;
        }
        else if (iVar4 == 0) {
          lVar5 = 0;
        }
        else {
          if (iVar4 != 0xbb) goto LAB_01879ac0;
          lVar5 = 1;
        }
      }
      else if (iVar4 < 0xfe) {
        if (iVar4 == 0xbf) {
          lVar5 = 2;
        }
        else if (iVar4 == 0xef) {
          lVar5 = 3;
        }
        else {
LAB_01879ac0:
          lVar5 = 6;
          if (0xfd < iVar4 - 1U) {
            lVar5 = 7;
          }
        }
      }
      else if (iVar4 == 0xfe) {
        lVar5 = 4;
      }
      else {
        if (iVar4 != 0xff) goto LAB_01879ac0;
        lVar5 = 5;
      }
      bVar2 = (&DAT_004ec8d4)[lVar5 + uVar6 * 8];
      iVar7 = iVar7 + 1;
      if ('\0' < (char)bVar2) {
                    /* try { // try from 01879af0 to 01879af7 has its CatchHandler @ 01879ba0 */
        FUN_018f6838((long)param_2 + *(long *)(*param_2 + -0x18),0);
        piVar8 = aiStack_74 + iVar7;
        iVar4 = bVar2 + 1;
        do {
          if (*piVar8 != -1) {
                    /* try { // try from 01879b28 to 01879b2f has its CatchHandler @ 01879ba8 */
            FUN_018f83c0(param_2);
          }
          iVar4 = iVar4 + -1;
          iVar7 = iVar7 + -1;
          piVar8 = piVar8 + -1;
        } while (1 < iVar4);
      }
      lVar1 = uVar6 * 0x20;
      uVar6 = (ulong)*(uint *)(&UNK_004ec694 + lVar5 * 4 + lVar1);
    } while ((0x1f3cfU >> (uVar6 & 0x3f) & 1) != 0);
    uVar3 = *(uint *)(&UNK_004ec694 + lVar5 * 4 + lVar1) - 4;
    if (uVar3 < 8) {
      lVar5 = param_1[8];
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(&UNK_00417950 + (long)(int)uVar3 * 4);
    }
    else {
      lVar5 = param_1[8];
      *(undefined4 *)((long)param_1 + 0x14) = 0;
    }
    if (lVar5 == 0) {
                    /* try { // try from 01879b6c to 01879b77 has its CatchHandler @ 01879b98 */
      FUN_01879fc0(param_1,0);
    }
  }
  return;
}


// ==== 01879bbc  FUN_01879bbc  size=192

void FUN_01879bbc(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)param_1[2];
  param_1[5] = 0;
  lVar3 = (long)puVar1 - (long)puVar5;
  while (uVar2 = lVar3 >> 3, 2 < uVar2) {
    free((void *)*puVar5);
    puVar1 = (undefined8 *)param_1[2];
    puVar5 = (undefined8 *)(param_1[1] + 8);
    param_1[1] = puVar5;
    lVar3 = (long)puVar1 - (long)puVar5;
  }
  if (uVar2 == 1) {
    uVar4 = 0x800;
  }
  else {
    if (uVar2 != 2) goto LAB_01879c24;
    uVar4 = 0x1000;
  }
  param_1[4] = uVar4;
LAB_01879c24:
  if (puVar5 != puVar1) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar1 != puVar6);
    lVar3 = param_1[2] - param_1[1];
    if (lVar3 != 0) {
      param_1[2] = param_1[2] + (lVar3 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


// ==== 01879c7c  FUN_01879c7c  size=32

void FUN_01879c7c(long param_1)

{
  if (*(void **)(param_1 + 0x48) != (void *)0x0) {
    free(*(void **)(param_1 + 0x48));
  }
  FUN_01879bbc(param_1 + 0x18);
  return;
}


// ==== 01879c9c  FUN_01879c9c  size=48

undefined1 FUN_01879c9c(long param_1)

{
  if (*(long *)(param_1 + 0x40) != 0) {
    return *(undefined1 *)
            (*(long *)(*(long *)(param_1 + 0x20) +
                      (*(ulong *)(param_1 + 0x38) >> 9 & 0x7ffffffffffff8)) +
            (*(ulong *)(param_1 + 0x38) & 0xfff));
  }
  return 4;
}


// ==== 01879ccc  FUN_01879ccc  size=88

bool FUN_01879ccc(long *param_1)

{
  if (*(int *)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x20) == 0) {
    return true;
  }
  if (param_1[8] != 0) {
    return *(char *)(*(long *)(param_1[4] + ((ulong)param_1[7] >> 9 & 0x7ffffffffffff8)) +
                    (param_1[7] & 0xfffU)) != '\x04';
  }
  return false;
}


// ==== 01879d24  FUN_01879d24  size=184

char FUN_01879d24(long param_1)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  
  if (*(long *)(param_1 + 0x40) == 0) {
    cVar3 = '\x04';
  }
  else {
    uVar2 = *(ulong *)(param_1 + 0x38);
    lVar1 = *(long *)(param_1 + 0x40) + -1;
    cVar3 = *(char *)(*(long *)((long)*(undefined8 **)(param_1 + 0x20) +
                               (uVar2 >> 9 & 0x7ffffffffffff8)) + (uVar2 & 0xfff));
    *(ulong *)(param_1 + 0x38) = uVar2 + 1;
    *(long *)(param_1 + 0x40) = lVar1;
    if (0x1fff < uVar2 + 1) {
      free((void *)**(undefined8 **)(param_1 + 0x20));
      lVar1 = *(long *)(param_1 + 0x40);
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 8;
      *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + -0x1000;
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    if (lVar1 != 0) goto LAB_01879dac;
  }
  FUN_01879fc0(param_1,0);
LAB_01879dac:
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  if (cVar3 == '\n') {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return cVar3;
}


// ==== 01879ddc  FUN_01879ddc  size=244

void FUN_01879ddc(undefined8 *param_1,long param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (0 < param_3) {
                    /* try { // try from 01879e08 to 01879e0f has its CatchHandler @ 01879ed0 */
    FUN_01911db4(param_1,param_3);
    do {
      if (*(long *)(param_2 + 0x40) == 0) {
        cVar3 = '\x04';
LAB_01879e80:
                    /* try { // try from 01879e80 to 01879eb7 has its CatchHandler @ 01879ed4 */
        FUN_01879fc0(param_2,0);
      }
      else {
        uVar2 = *(ulong *)(param_2 + 0x38);
        lVar1 = *(long *)(param_2 + 0x40) + -1;
        cVar3 = *(char *)(*(long *)((long)*(undefined8 **)(param_2 + 0x20) +
                                   (uVar2 >> 9 & 0x7ffffffffffff8)) + (uVar2 & 0xfff));
        *(ulong *)(param_2 + 0x38) = uVar2 + 1;
        *(long *)(param_2 + 0x40) = lVar1;
        if (0x1fff < uVar2 + 1) {
          free((void *)**(undefined8 **)(param_2 + 0x20));
          lVar1 = *(long *)(param_2 + 0x40);
          *(long *)(param_2 + 0x20) = *(long *)(param_2 + 0x20) + 8;
          *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + -0x1000;
        }
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        if (lVar1 == 0) goto LAB_01879e80;
      }
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
      if (cVar3 == '\n') {
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      FUN_01912134(param_1,cVar3);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


// ==== 01879ef0  FUN_01879ef0  size=208

void FUN_01879ef0(long param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  
  if (0 < param_2) {
    do {
      if (*(long *)(param_1 + 0x40) == 0) {
        cVar3 = '\x04';
LAB_01879f84:
        FUN_01879fc0(param_1,0);
      }
      else {
        uVar2 = *(ulong *)(param_1 + 0x38);
        lVar1 = *(long *)(param_1 + 0x40) + -1;
        cVar3 = *(char *)(*(long *)((long)*(undefined8 **)(param_1 + 0x20) +
                                   (uVar2 >> 9 & 0x7ffffffffffff8)) + (uVar2 & 0xfff));
        *(ulong *)(param_1 + 0x38) = uVar2 + 1;
        *(long *)(param_1 + 0x40) = lVar1;
        if (0x1fff < uVar2 + 1) {
          free((void *)**(undefined8 **)(param_1 + 0x20));
          lVar1 = *(long *)(param_1 + 0x40);
          *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 8;
          *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + -0x1000;
        }
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        if (lVar1 == 0) goto LAB_01879f84;
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      if (cVar3 == '\n') {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


// ==== 01879fc0  FUN_01879fc0  size=260

bool FUN_01879fc0(long *param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  iVar1 = *(int *)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x20);
  while (iVar1 == 0) {
    uVar3 = param_1[8];
    if (param_2 < uVar3) goto LAB_0187a044;
    switch(*(undefined4 *)((long)param_1 + 0x14)) {
    case 0:
      FUN_0187a0c4(param_1);
      break;
    case 1:
    case 2:
      FUN_0187a1d8(param_1);
      break;
    case 3:
    case 4:
      FUN_0187a510(param_1);
    }
    iVar1 = *(int *)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x20);
  }
  lVar2 = param_1[4];
  uVar3 = 0;
  if (param_1[5] - lVar2 != 0) {
    uVar3 = (param_1[5] - lVar2) * 0x200 - 1;
  }
  uVar4 = param_1[8] + param_1[7];
  if (uVar3 == uVar4) {
    FUN_0187aac4(param_1 + 3);
    lVar2 = param_1[4];
    uVar4 = param_1[7] + param_1[8];
  }
  *(undefined1 *)(*(long *)(lVar2 + (uVar4 >> 9 & 0x7ffffffffffff8)) + (uVar4 & 0xfff)) = 4;
  uVar3 = param_1[8] + 1;
  param_1[8] = uVar3;
LAB_0187a044:
  return param_2 < uVar3;
}


// ==== 0187a0c4  FUN_0187a0c4  size=276

void FUN_0187a0c4(long *param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 uVar5;
  
  uVar3 = param_1[0xb];
  if ((ulong)param_1[10] <= uVar3) {
    plVar1 = *(long **)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x28);
    lVar2 = (**(code **)(*plVar1 + 0x40))(plVar1,param_1[9],0x800);
    uVar3 = 0;
    param_1[10] = lVar2;
    param_1[0xb] = 0;
    if (lVar2 == 0) {
      lVar2 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_018f6838(lVar2,*(uint *)(lVar2 + 0x20) | 2);
      if (param_1[10] == 0) {
        uVar5 = 0;
        goto LAB_0187a148;
      }
      uVar3 = param_1[0xb];
    }
  }
  param_1[0xb] = uVar3 + 1;
  uVar5 = *(undefined1 *)(param_1[9] + uVar3);
LAB_0187a148:
  if (*(int *)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x20) != 0) {
    return;
  }
  lVar2 = param_1[4];
  uVar3 = 0;
  if (param_1[5] - lVar2 != 0) {
    uVar3 = (param_1[5] - lVar2) * 0x200 - 1;
  }
  uVar4 = param_1[8] + param_1[7];
  if (uVar3 == uVar4) {
    FUN_0187aac4(param_1 + 3);
    lVar2 = param_1[4];
    uVar4 = param_1[7] + param_1[8];
  }
  *(undefined1 *)(*(long *)(lVar2 + (uVar4 >> 9 & 0x7ffffffffffff8)) + (uVar4 & 0xfff)) = uVar5;
  param_1[8] = param_1[8] + 1;
  return;
}


// ==== 0187a1d8  FUN_0187a1d8  size=824

void FUN_0187a1d8(long *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  undefined1 local_44;
  undefined1 local_43;
  
  uVar6 = param_1[10];
  uVar9 = param_1[0xb];
  iVar1 = *(int *)((long)param_1 + 0x14);
  if (uVar9 < uVar6) {
LAB_0187a260:
    uVar11 = uVar9 + 1;
    param_1[0xb] = uVar11;
    local_44 = *(undefined1 *)(param_1[9] + uVar9);
    if (uVar6 <= uVar11) goto LAB_0187a27c;
  }
  else {
    plVar5 = *(long **)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x28);
    uVar6 = (**(code **)(*plVar5 + 0x40))(plVar5,param_1[9],0x800);
    param_1[10] = uVar6;
    param_1[0xb] = 0;
    if (uVar6 != 0) {
      uVar9 = 0;
      goto LAB_0187a260;
    }
    lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
    FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
    uVar6 = param_1[10];
    if (uVar6 != 0) {
      uVar9 = param_1[0xb];
      goto LAB_0187a260;
    }
    local_44 = 0;
LAB_0187a27c:
    plVar5 = *(long **)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x28);
    uVar6 = (**(code **)(*plVar5 + 0x40))(plVar5,param_1[9],0x800);
    param_1[10] = uVar6;
    param_1[0xb] = 0;
    if (uVar6 == 0) {
      lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
      uVar6 = param_1[10];
      if (uVar6 == 0) {
        local_43 = 0;
        goto LAB_0187a2ec;
      }
      uVar11 = param_1[0xb];
    }
    else {
      uVar11 = 0;
    }
  }
  param_1[0xb] = uVar11 + 1;
  local_43 = *(undefined1 *)(param_1[9] + uVar11);
LAB_0187a2ec:
  if (*(int *)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x20) == 0) {
    bVar4 = iVar1 == 2;
    uVar9 = (ulong)!bVar4;
    bVar2 = *(byte *)((ulong)&local_44 | uVar9);
    uVar11 = (ulong)bVar4;
    bVar3 = bVar2 & 0xfc;
    if (bVar3 == 0xdc) {
      uVar8 = 0xfffd;
    }
    else {
      uVar8 = (uint)CONCAT11(bVar2,*(undefined1 *)((ulong)&local_44 | uVar11));
      if (bVar3 == 0xd8) {
        uVar12 = param_1[0xb];
        uVar13 = uVar8;
        if (uVar12 < uVar6) goto LAB_0187a3b4;
        do {
          plVar5 = *(long **)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x28);
          uVar6 = (**(code **)(*plVar5 + 0x40))(plVar5,param_1[9],0x800);
          param_1[10] = uVar6;
          param_1[0xb] = 0;
          uVar8 = uVar13;
          if (uVar6 == 0) {
            lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
            FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
            uVar6 = param_1[10];
            if (uVar6 == 0) {
              local_44 = 0;
              goto LAB_0187a3d0;
            }
            uVar12 = param_1[0xb];
          }
          else {
            uVar12 = 0;
          }
LAB_0187a3b4:
          do {
            uVar10 = uVar12 + 1;
            param_1[0xb] = uVar10;
            local_44 = *(undefined1 *)(param_1[9] + uVar12);
            if (uVar10 < uVar6) {
LAB_0187a42c:
              param_1[0xb] = uVar10 + 1;
              uVar6 = (ulong)*(byte *)(param_1[9] + uVar10);
            }
            else {
LAB_0187a3d0:
              plVar5 = *(long **)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x28);
              lVar7 = (**(code **)(*plVar5 + 0x40))(plVar5,param_1[9],0x800);
              uVar10 = 0;
              param_1[10] = lVar7;
              param_1[0xb] = 0;
              if (lVar7 != 0) goto LAB_0187a42c;
              lVar7 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
              FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 2);
              uVar6 = param_1[10];
              if (uVar6 != 0) {
                uVar10 = param_1[0xb];
                goto LAB_0187a42c;
              }
            }
            local_43 = (undefined1)uVar6;
            if (*(int *)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x20) != 0) {
              uVar8 = 0xfffd;
              goto LAB_0187a4f4;
            }
            bVar3 = *(byte *)((ulong)&local_44 | uVar9);
            uVar13 = (uint)CONCAT11(bVar3,*(undefined1 *)((ulong)&local_44 | uVar11));
            if ((bVar3 & 0xfc) == 0xdc) {
              uVar8 = ((uVar8 & 0x3ff) << 10 | uVar13 & 0x3ff) + 0x10000;
              goto LAB_0187a4f4;
            }
            FUN_0187a7b0(param_1 + 3,0xfffd);
            if ((bVar3 & 0xf8) != 0xd8) goto LAB_0187a4f4;
            uVar6 = param_1[10];
            uVar12 = param_1[0xb];
            uVar8 = uVar13;
          } while (uVar12 < uVar6);
        } while( true );
      }
    }
LAB_0187a4f4:
    FUN_0187a7b0(param_1 + 3,uVar8);
  }
  return;
}


// ==== 0187a510  FUN_0187a510  size=672

void FUN_0187a510(long *param_1)

{
  ulong uVar1;
  int iVar2;
  bool bVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  uVar5 = param_1[10];
  uVar7 = param_1[0xb];
  iVar2 = *(int *)((long)param_1 + 0x14);
  if (uVar7 < uVar5) {
LAB_0187a58c:
    uVar8 = uVar7 + 1;
    param_1[0xb] = uVar8;
    local_14 = *(undefined1 *)(param_1[9] + uVar7);
    if (uVar5 <= uVar8) goto LAB_0187a5a8;
LAB_0187a608:
    uVar7 = uVar8 + 1;
    param_1[0xb] = uVar7;
    local_13 = *(undefined1 *)(param_1[9] + uVar8);
    if (uVar5 <= uVar7) goto LAB_0187a624;
LAB_0187a684:
    uVar8 = uVar7 + 1;
    param_1[0xb] = uVar8;
    local_12 = *(undefined1 *)(param_1[9] + uVar7);
    if (uVar5 <= uVar8) goto LAB_0187a6a0;
  }
  else {
    plVar4 = *(long **)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x28);
    uVar5 = (**(code **)(*plVar4 + 0x40))(plVar4,param_1[9],0x800);
    param_1[10] = uVar5;
    param_1[0xb] = 0;
    if (uVar5 != 0) {
      uVar7 = 0;
      goto LAB_0187a58c;
    }
    lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
    FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
    uVar5 = param_1[10];
    if (uVar5 != 0) {
      uVar7 = param_1[0xb];
      goto LAB_0187a58c;
    }
    local_14 = 0;
LAB_0187a5a8:
    plVar4 = *(long **)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x28);
    uVar5 = (**(code **)(*plVar4 + 0x40))(plVar4,param_1[9],0x800);
    param_1[10] = uVar5;
    param_1[0xb] = 0;
    if (uVar5 != 0) {
      uVar8 = 0;
      goto LAB_0187a608;
    }
    lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
    FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
    uVar5 = param_1[10];
    if (uVar5 != 0) {
      uVar8 = param_1[0xb];
      goto LAB_0187a608;
    }
    local_13 = 0;
LAB_0187a624:
    plVar4 = *(long **)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x28);
    uVar5 = (**(code **)(*plVar4 + 0x40))(plVar4,param_1[9],0x800);
    param_1[10] = uVar5;
    param_1[0xb] = 0;
    if (uVar5 != 0) {
      uVar7 = 0;
      goto LAB_0187a684;
    }
    lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
    FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
    uVar5 = param_1[10];
    if (uVar5 != 0) {
      uVar7 = param_1[0xb];
      goto LAB_0187a684;
    }
    local_12 = 0;
LAB_0187a6a0:
    plVar4 = *(long **)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x28);
    lVar6 = (**(code **)(*plVar4 + 0x40))(plVar4,param_1[9],0x800);
    uVar8 = 0;
    param_1[10] = lVar6;
    param_1[0xb] = 0;
    if (lVar6 == 0) {
      lVar6 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_018f6838(lVar6,*(uint *)(lVar6 + 0x20) | 2);
      uVar5 = param_1[10];
      if (uVar5 == 0) goto LAB_0187a70c;
      uVar8 = param_1[0xb];
    }
  }
  param_1[0xb] = uVar8 + 1;
  uVar5 = (ulong)*(byte *)(param_1[9] + uVar8);
LAB_0187a70c:
  local_11 = (undefined1)uVar5;
  if (*(int *)(*param_1 + *(long *)(*(long *)*param_1 + -0x18) + 0x20) != 0) {
    return;
  }
  bVar3 = iVar2 == 4;
  uVar5 = 1;
  if (!bVar3) {
    uVar5 = 2;
  }
  uVar7 = 0;
  if (!bVar3) {
    uVar7 = 3;
  }
  uVar8 = 1;
  if (bVar3) {
    uVar8 = 2;
  }
  uVar1 = 3;
  if (!bVar3) {
    uVar1 = 0;
  }
  FUN_0187a7b0(param_1 + 3,
               (ulong)*(byte *)((ulong)&local_14 | uVar1) |
               ((ulong)*(byte *)((ulong)&local_14 | uVar5) << 8 |
                (ulong)*(byte *)((ulong)&local_14 | uVar7) << 0x10 |
               (ulong)*(byte *)((ulong)&local_14 | uVar8)) << 8);
  return;
}


// ==== 0187a7b0  FUN_0187a7b0  size=788

void FUN_0187a7b0(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  byte bVar8;
  
  uVar7 = 0xfffd;
  if (param_2 != 4) {
    uVar7 = param_2;
  }
  if (uVar7 < 0x80) {
    lVar2 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(param_1 + 0x10) - lVar2;
    uVar5 = 0;
    if (lVar3 != 0) {
      uVar5 = lVar3 * 0x200 - 1;
    }
    uVar4 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
    if (uVar5 != uVar4) goto LAB_0187a814;
  }
  else {
    uVar6 = (uint)uVar7;
    if (uVar7 < 0x800) {
      bVar8 = (byte)(uVar7 >> 6) | 0xc0;
      lVar2 = *(long *)(param_1 + 8);
      lVar3 = *(long *)(param_1 + 0x10) - lVar2;
      uVar7 = 0;
      if (lVar3 != 0) {
        uVar7 = lVar3 * 0x200 - 1;
      }
      uVar5 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
      if (uVar7 == uVar5) {
LAB_0187a87c:
        FUN_0187aac4(param_1);
        lVar2 = *(long *)(param_1 + 8);
        uVar5 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
      }
    }
    else {
      if (uVar7 >> 0x10 == 0) {
        lVar3 = *(long *)(param_1 + 8);
        lVar2 = *(long *)(param_1 + 0x10) - lVar3;
        uVar5 = 0;
        if (lVar2 != 0) {
          uVar5 = lVar2 * 0x200 - 1;
        }
        uVar4 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
        if (uVar5 == uVar4) {
          FUN_0187aac4(param_1);
          lVar3 = *(long *)(param_1 + 8);
          uVar4 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
        }
        *(byte *)(*(long *)(lVar3 + (uVar4 >> 9 & 0x7ffffffffffff8)) + (uVar4 & 0xfff)) =
             (byte)(uVar7 >> 0xc) | 0xe0;
        lVar2 = *(long *)(param_1 + 8);
        lVar1 = *(long *)(param_1 + 0x10) - lVar2;
        lVar3 = *(long *)(param_1 + 0x28) + 1;
        *(long *)(param_1 + 0x28) = lVar3;
        uVar7 = 0;
        if (lVar1 != 0) {
          uVar7 = lVar1 * 0x200 - 1;
        }
        uVar5 = *(long *)(param_1 + 0x20) + lVar3;
        if (uVar7 == uVar5) {
          FUN_0187aac4(param_1);
          lVar2 = *(long *)(param_1 + 8);
          uVar5 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
        }
        uVar7 = (ulong)(uVar6 & 0x3f | 0xffffff80);
        *(byte *)(*(long *)(lVar2 + (uVar5 >> 9 & 0x7ffffffffffff8)) + (uVar5 & 0xfff)) =
             (byte)(uVar6 >> 6) & 0x3f | 0x80;
        lVar2 = *(long *)(param_1 + 8);
        lVar3 = *(long *)(param_1 + 0x28) + 1;
        lVar1 = *(long *)(param_1 + 0x10) - lVar2;
        uVar5 = 0;
        if (lVar1 != 0) {
          uVar5 = lVar1 * 0x200 - 1;
        }
        uVar4 = *(long *)(param_1 + 0x20) + lVar3;
        *(long *)(param_1 + 0x28) = lVar3;
        if (uVar5 != uVar4) goto LAB_0187a814;
        goto LAB_0187a800;
      }
      lVar3 = *(long *)(param_1 + 8);
      lVar2 = *(long *)(param_1 + 0x10) - lVar3;
      uVar7 = 0;
      if (lVar2 != 0) {
        uVar7 = lVar2 * 0x200 - 1;
      }
      uVar5 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
      if (uVar7 == uVar5) {
        FUN_0187aac4(param_1);
        lVar3 = *(long *)(param_1 + 8);
        uVar5 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
      }
      *(byte *)(*(long *)(lVar3 + (uVar5 >> 9 & 0x7ffffffffffff8)) + (uVar5 & 0xfff)) =
           (byte)(uVar6 >> 0x12) & 7 | 0xf0;
      lVar2 = *(long *)(param_1 + 8);
      lVar1 = *(long *)(param_1 + 0x10) - lVar2;
      lVar3 = *(long *)(param_1 + 0x28) + 1;
      *(long *)(param_1 + 0x28) = lVar3;
      uVar7 = 0;
      if (lVar1 != 0) {
        uVar7 = lVar1 * 0x200 - 1;
      }
      uVar5 = *(long *)(param_1 + 0x20) + lVar3;
      if (uVar7 == uVar5) {
        FUN_0187aac4(param_1);
        lVar2 = *(long *)(param_1 + 8);
        uVar5 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
      }
      bVar8 = (byte)(uVar6 >> 6) & 0x3f | 0x80;
      *(byte *)(*(long *)(lVar2 + (uVar5 >> 9 & 0x7ffffffffffff8)) + (uVar5 & 0xfff)) =
           (byte)(uVar6 >> 0xc) & 0x3f | 0x80;
      lVar2 = *(long *)(param_1 + 8);
      lVar1 = *(long *)(param_1 + 0x10) - lVar2;
      lVar3 = *(long *)(param_1 + 0x28) + 1;
      *(long *)(param_1 + 0x28) = lVar3;
      uVar7 = 0;
      if (lVar1 != 0) {
        uVar7 = lVar1 * 0x200 - 1;
      }
      uVar5 = *(long *)(param_1 + 0x20) + lVar3;
      if (uVar7 == uVar5) goto LAB_0187a87c;
    }
    *(byte *)(*(long *)(lVar2 + (uVar5 >> 9 & 0x7ffffffffffff8)) + (uVar5 & 0xfff)) = bVar8;
    lVar2 = *(long *)(param_1 + 8);
    uVar7 = (ulong)(uVar6 & 0x3f | 0xffffff80);
    lVar3 = *(long *)(param_1 + 0x28) + 1;
    lVar1 = *(long *)(param_1 + 0x10) - lVar2;
    uVar5 = 0;
    if (lVar1 != 0) {
      uVar5 = lVar1 * 0x200 - 1;
    }
    uVar4 = *(long *)(param_1 + 0x20) + lVar3;
    *(long *)(param_1 + 0x28) = lVar3;
    if (uVar5 != uVar4) goto LAB_0187a814;
  }
LAB_0187a800:
  FUN_0187aac4(param_1);
  lVar2 = *(long *)(param_1 + 8);
  uVar4 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28);
LAB_0187a814:
  *(char *)(*(long *)(lVar2 + (uVar4 >> 9 & 0x7ffffffffffff8)) + (uVar4 & 0xfff)) = (char)uVar7;
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  return;
}


// ==== 0187aac4  FUN_0187aac4  size=416

void FUN_0187aac4(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x1000) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 0187ab98 to 0187ab9f has its CatchHandler @ 0187ac74 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 0187aba8 to 0187abb3 has its CatchHandler @ 0187ac64 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 0187abd0 to 0187abdb has its CatchHandler @ 0187ac78 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x1000;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 0187acc0  FUN_0187acc0  size=724

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0187acc0(void)

{
  byte bVar1;
  
  if ((DAT_01a55818 & 1) == 0) {
    bVar1 = DAT_01a55800 & 1;
  }
  else {
    free(DAT_01a55828);
    bVar1 = DAT_01a55800 & 1;
  }
  if (bVar1 != 0) {
    free(DAT_01a55810);
  }
  if ((DAT_01a557e8 & 1) != 0) {
    free(DAT_01a557f8);
  }
  if ((DAT_01a557d0 & 1) != 0) {
    free(DAT_01a557e0);
  }
  if ((DAT_01a557b8 & 1) != 0) {
    free(DAT_01a557c8);
  }
  if ((DAT_01a557a0 & 1) != 0) {
    free(DAT_01a557b0);
  }
  if ((DAT_01a55788 & 1) != 0) {
    free(DAT_01a55798);
  }
  if ((DAT_01a55770 & 1) != 0) {
    free(DAT_01a55780);
  }
  if ((DAT_01a55758 & 1) != 0) {
    free(DAT_01a55768);
  }
  if ((DAT_01a55740 & 1) != 0) {
    free(DAT_01a55750);
  }
  if ((DAT_01a55728 & 1) != 0) {
    free(DAT_01a55738);
  }
  if ((DAT_01a55710 & 1) != 0) {
    free(DAT_01a55720);
  }
  if ((DAT_01a556f8 & 1) != 0) {
    free(DAT_01a55708);
  }
  if ((DAT_01a556e0 & 1) != 0) {
    free(DAT_01a556f0);
  }
  if ((DAT_01a556c8 & 1) != 0) {
    free(DAT_01a556d8);
  }
  if ((DAT_01a556b0 & 1) != 0) {
    free(_DAT_01a556c0);
  }
  if ((DAT_01a55698 & 1) != 0) {
    free(_DAT_01a556a8);
  }
  if ((DAT_01a55680 & 1) != 0) {
    free(DAT_01a55690);
  }
  if ((DAT_01a55668 & 1) != 0) {
    free(DAT_01a55678);
  }
  if ((DAT_01a55650 & 1) == 0) {
    return;
  }
  free(DAT_01a55660);
  return;
}


// ==== 0187b258  FUN_0187b258  size=172

void FUN_0187b258(uint *param_1,long param_2)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = *(uint *)(param_2 + 0x48);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = uVar1;
  puVar2 = param_1 + 2;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar2[0] = 0;
  puVar2[1] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (uVar1 < 4) {
    param_1 = param_1 + 8;
    switch(uVar1) {
    case 0:
                    /* try { // try from 0187b2b0 to 0187b2f3 has its CatchHandler @ 0187b304 */
      FUN_01912554(param_1,param_2 + 0x18);
      break;
    case 1:
      FUN_01912554(param_1,param_2 + 0x18);
      break;
    case 2:
      FUN_01912554(param_1,param_2 + 0x18);
      break;
    case 3:
      FUN_01912554(puVar2,param_2 + 0x18);
      FUN_01912554(param_1,*(undefined8 *)(param_2 + 0x30));
    }
  }
  return;
}


// ==== 0187b340  FUN_0187b340  size=468

void FUN_0187b340(undefined2 *param_1,undefined4 *param_2,undefined8 param_3)

{
  ulong *puVar1;
  undefined8 uVar2;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  byte local_48 [16];
  void *local_38;
  
  switch(*param_2) {
  case 0:
    FUN_01911874(param_1,param_2 + 8);
    return;
  case 1:
    local_60 = CONCAT53(local_60._3_5_,0x2102);
                    /* try { // try from 0187b3a8 to 0187b3b7 has its CatchHandler @ 0187b5b4 */
    FUN_0186bdac(local_48,param_3,&local_60);
                    /* try { // try from 0187b3bc to 0187b3c7 has its CatchHandler @ 0187b59c */
    FUN_008a3478(param_1,local_48,param_2 + 8);
    break;
  case 2:
    local_60 = CONCAT44(local_60._4_4_,0x212104);
                    /* try { // try from 0187b3e0 to 0187b3ef has its CatchHandler @ 0187b598 */
    FUN_0186bdac(local_48,param_3,&local_60);
                    /* try { // try from 0187b3f4 to 0187b3ff has its CatchHandler @ 0187b594 */
    FUN_008a3478(param_1,local_48,param_2 + 8);
    break;
  case 3:
    FUN_01912ccc(local_78,"!",param_2 + 2);
                    /* try { // try from 0187b438 to 0187b443 has its CatchHandler @ 0187b578 */
    puVar1 = (ulong *)FUN_01912694(local_78,"!");
    local_50 = (void *)puVar1[2];
    uStack_58 = puVar1[1];
    local_60 = *puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
                    /* try { // try from 0187b45c to 0187b46b has its CatchHandler @ 0187b558 */
    FUN_0186bdac(local_48,param_3,&local_60);
                    /* try { // try from 0187b470 to 0187b47b has its CatchHandler @ 0187b524 */
    FUN_008a3478(param_1,local_48,param_2 + 8);
    if ((local_48[0] & 1) != 0) {
      free(local_38);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_78[0] & 1) == 0) {
      return;
    }
    goto LAB_0187b4cc;
  case 4:
    *param_1 = 0x2102;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  default:
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 0187b4f0 to 0187b4fb has its CatchHandler @ 0187b514 */
    FUN_019114c0(uVar2,"yaml-cpp: internal error, bad tag type");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  local_68 = local_50;
  if ((local_60 & 1) != 0) {
LAB_0187b4cc:
    free(local_68);
  }
  return;
}


// ==== 0187b5d8  FUN_0187b5d8  size=600

void FUN_0187b5d8(undefined1 param_1 [16])

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (int)(float)(int)(ABS(param_1._4_4_) * 1.442695);
  iVar3 = (int)(float)(int)(ABS(param_1._8_4_) * 1.442695);
  iVar4 = (int)(float)(int)(ABS(param_1._12_4_) * 1.442695);
  auVar1[4] = (char)iVar2;
  auVar1._0_4_ = (int)(float)(int)(ABS(param_1._0_4_) * 1.442695);
  auVar1[5] = (char)((uint)iVar2 >> 8);
  auVar1[6] = (char)((uint)iVar2 >> 0x10);
  auVar1[7] = (char)((uint)iVar2 >> 0x18);
  auVar1[8] = (char)iVar3;
  auVar1[9] = (char)((uint)iVar3 >> 8);
  auVar1[10] = (char)((uint)iVar3 >> 0x10);
  auVar1[0xb] = (char)((uint)iVar3 >> 0x18);
  auVar1[0xc] = (char)iVar4;
  auVar1[0xd] = (char)((uint)iVar4 >> 8);
  auVar1[0xe] = (char)((uint)iVar4 >> 0x10);
  auVar1[0xf] = (char)((uint)iVar4 >> 0x18);
  NEON_scvtf(auVar1,4);
  NEON_fmov(0x3f800000,4);
  return;
}


// ==== 0187b830  FUN_0187b830  size=380

undefined1  [16] FUN_0187b830(undefined1 param_1 [16])

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar3 [16];
  float fVar7;
  float fVar12;
  float fVar13;
  undefined1 auVar8 [16];
  float fVar14;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar15 [16];
  uint uVar16;
  uint uVar22;
  ulong uVar17;
  uint uVar23;
  uint uVar24;
  undefined1 auVar18 [12];
  uint uVar25;
  uint uVar26;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  uint5 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined4 uVar52;
  ulong uVar53;
  undefined4 uVar54;
  ulong uVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  undefined1 auVar19 [16];
  
  fVar6 = param_1._12_4_;
  fVar5 = param_1._8_4_;
  fVar4 = param_1._4_4_;
  fVar2 = param_1._0_4_;
  auVar8 = NEON_fmov(0x3f800000,4);
  fVar7 = auVar8._0_4_;
  fVar68 = fVar2 + fVar7;
  fVar12 = auVar8._4_4_;
  fVar70 = fVar4 + fVar12;
  fVar13 = auVar8._8_4_;
  fVar72 = fVar5 + fVar13;
  fVar14 = auVar8._12_4_;
  fVar74 = fVar6 + fVar14;
  uVar16 = -(uint)(fVar68 < 1.1754944e-38);
  uVar22 = -(uint)(fVar70 < 1.1754944e-38);
  uVar23 = -(uint)(fVar72 < 1.1754944e-38);
  uVar25 = -(uint)(fVar74 < 1.1754944e-38);
  uVar52 = CONCAT13(~(byte)(uVar16 >> 0x18),
                    CONCAT12(~(byte)(uVar16 >> 0x10),CONCAT11(~(byte)(uVar16 >> 8),~(byte)uVar16)));
  uVar54 = CONCAT13(~(byte)(uVar23 >> 0x18),
                    CONCAT12(~(byte)(uVar23 >> 0x10),CONCAT11(~(byte)(uVar23 >> 8),~(byte)uVar23)));
  uVar17 = CONCAT44(uVar22,uVar16) & 0xffffff41ffffff41;
  uVar24 = uVar23 & 0xffffff41;
  uVar26 = uVar25 & 0xffffff41;
  uVar53 = CONCAT44((int)(CONCAT17(~(byte)(uVar22 >> 0x18),
                                   CONCAT16(~(byte)(uVar22 >> 0x10),
                                            CONCAT15(~(byte)(uVar22 >> 8),
                                                     CONCAT14(~(byte)uVar22,uVar52)))) >> 0x20),
                    uVar52) & 0xffffff81ffffff81;
  uVar55 = CONCAT44((int)(CONCAT17(~(byte)(uVar25 >> 0x18),
                                   CONCAT16(~(byte)(uVar25 >> 0x10),
                                            CONCAT15(~(byte)(uVar25 >> 8),
                                                     CONCAT14(~(byte)uVar25,uVar54)))) >> 0x20),
                    uVar54) & 0xffffff81ffffff81;
  uVar30 = CONCAT14((char)((uint)((float)((uint)(fVar70 * 1.8446744e+19) ^
                                         ((uint)(fVar70 * 1.8446744e+19) ^ (uint)fVar70) & ~uVar22)
                                 * 1.3333334) >> 0x17),
                    (uint)((float)((uint)(fVar68 * 1.8446744e+19) ^
                                  ((uint)(fVar68 * 1.8446744e+19) ^ (uint)fVar68) & ~uVar16) *
                          1.3333334) >> 0x17) & 0xff000000ff;
  iVar64 = CONCAT13((byte)(uVar53 >> 0x18) | (byte)(uVar17 >> 0x18),
                    CONCAT12((byte)(uVar53 >> 0x10) | (byte)(uVar17 >> 0x10),
                             CONCAT11((byte)(uVar53 >> 8) | (byte)(uVar17 >> 8),
                                      (byte)uVar53 | (byte)uVar17)));
  auVar18._0_8_ =
       CONCAT17((byte)(uVar53 >> 0x38) | (byte)(uVar17 >> 0x38),
                CONCAT16((byte)(uVar53 >> 0x30) | (byte)(uVar17 >> 0x30),
                         CONCAT15((byte)(uVar53 >> 0x28) | (byte)(uVar17 >> 0x28),
                                  CONCAT14((byte)(uVar53 >> 0x20) | (byte)(uVar17 >> 0x20),iVar64)))
               );
  auVar18[8] = (byte)uVar55 | (byte)uVar24;
  auVar18[9] = (byte)(uVar55 >> 8) | (byte)(uVar24 >> 8);
  auVar18[10] = (byte)(uVar55 >> 0x10) | (byte)(uVar24 >> 0x10);
  auVar18[0xb] = (byte)(uVar55 >> 0x18) | (byte)(uVar24 >> 0x18);
  auVar19[0xc] = (byte)(uVar55 >> 0x20) | (byte)uVar26;
  auVar19._0_12_ = auVar18;
  auVar19[0xd] = (byte)(uVar55 >> 0x28) | (byte)(uVar26 >> 8);
  auVar19[0xe] = (byte)(uVar55 >> 0x30) | (byte)(uVar26 >> 0x10);
  auVar19[0xf] = (byte)(uVar55 >> 0x38) | (byte)(uVar26 >> 0x18);
  iVar65 = (int)uVar30;
  uVar16 = (uint)(byte)(uVar30 >> 0x20);
  uVar22 = (uint)((float)((uint)(fVar72 * 1.8446744e+19) ^
                         ((uint)(fVar72 * 1.8446744e+19) ^ (uint)fVar72) & ~uVar23) * 1.3333334) >>
           0x17 & 0xff;
  uVar23 = (uint)((float)((uint)(fVar74 * 1.8446744e+19) ^
                         ((uint)(fVar74 * 1.8446744e+19) ^ (uint)fVar74) & ~uVar25) * 1.3333334) >>
           0x17 & 0xff;
  auVar8 = NEON_fmov(0xbf800000,4);
  auVar20._0_4_ = iVar65 + iVar64;
  auVar20._4_4_ = uVar16 + (int)((ulong)auVar18._0_8_ >> 0x20);
  auVar20._8_4_ = uVar22 + auVar18._8_4_;
  auVar20._12_4_ = uVar23 + auVar19._12_4_;
  fVar27 = (float)(iVar65 * -0x800000 + 0x7f000000);
  fVar31 = (float)(uVar16 * -0x800000 + 0x7f000000);
  fVar34 = (float)(uVar22 * -0x800000 + 0x7f000000);
  fVar37 = (float)(uVar23 * -0x800000 + 0x7f000000);
  fVar68 = auVar8._0_4_;
  fVar70 = auVar8._4_4_;
  fVar72 = auVar8._8_4_;
  fVar74 = auVar8._12_4_;
  fVar40 = fVar27 + fVar68 + fVar27 * fVar2;
  fVar41 = fVar31 + fVar70 + fVar31 * fVar4;
  fVar42 = fVar34 + fVar72 + fVar34 * fVar5;
  fVar43 = fVar37 + fVar74 + fVar37 * fVar6;
  auVar8 = NEON_scvtf(auVar20,4);
  fVar28 = fVar40 + 2.0;
  fVar32 = fVar41 + 2.0;
  fVar35 = fVar42 + 2.0;
  fVar38 = fVar43 + 2.0;
  fVar27 = auVar8._0_4_;
  fVar44 = fVar27 * 0.6931472;
  fVar31 = auVar8._4_4_;
  fVar46 = fVar31 * 0.6931472;
  fVar34 = auVar8._8_4_;
  fVar48 = fVar34 * 0.6931472;
  fVar37 = auVar8._12_4_;
  fVar50 = fVar37 * 0.6931472;
  fVar56 = fVar7 / fVar28;
  fVar58 = fVar12 / fVar32;
  fVar60 = fVar13 / fVar35;
  fVar62 = fVar14 / fVar38;
  fVar29 = fVar40 * fVar56;
  fVar33 = fVar41 * fVar58;
  fVar36 = fVar42 * fVar60;
  fVar39 = fVar43 * fVar62;
  fVar57 = fVar44 + fVar29 + fVar29;
  fVar59 = fVar46 + fVar33 + fVar33;
  fVar61 = fVar48 + fVar36 + fVar36;
  fVar63 = fVar50 + fVar39 + fVar39;
  fVar69 = fVar29 * fVar29;
  fVar71 = fVar33 * fVar33;
  fVar73 = fVar36 * fVar36;
  fVar75 = fVar39 * fVar39;
  fVar69 = fVar29 * fVar69 * (fVar69 * (fVar69 * 0.3027295 + 0.39961082) + 0.6666695);
  fVar71 = fVar33 * fVar71 * (fVar71 * (fVar71 * 0.3027295 + 0.39961082) + 0.6666695);
  fVar73 = fVar36 * fVar73 * (fVar73 * (fVar73 * 0.3027295 + 0.39961082) + 0.6666695);
  fVar75 = fVar39 * fVar75 * (fVar75 * (fVar75 * 0.3027295 + 0.39961082) + 0.6666695);
  fVar45 = fVar57 + fVar69;
  fVar47 = fVar59 + fVar71;
  fVar49 = fVar61 + fVar73;
  fVar51 = fVar63 + fVar75;
  auVar9._0_4_ = -(uint)(1e+38 < fVar2);
  auVar9._4_4_ = -(uint)(1e+38 < fVar4);
  auVar9._8_4_ = -(uint)(1e+38 < fVar5);
  auVar9._12_4_ = -(uint)(1e+38 < fVar6);
  auVar10._0_4_ =
       fVar45 + -(fVar44 + fVar27 * -0.6931472) + fVar27 * -1.9046542e-09 +
                fVar29 + fVar29 + (fVar44 - fVar57) +
                (-(fVar29 - fVar40 * fVar56) + fVar56 * 0.0 +
                ((fVar7 - fVar56 * fVar28) - fVar56 * (fVar40 + (2.0 - fVar28))) * fVar29) * 2.0 +
                fVar69 + (fVar57 - fVar45);
  auVar10._4_4_ =
       fVar47 + -(fVar46 + fVar31 * -0.6931472) + fVar31 * -1.9046542e-09 +
                fVar33 + fVar33 + (fVar46 - fVar59) +
                (-(fVar33 - fVar41 * fVar58) + fVar58 * 0.0 +
                ((fVar12 - fVar58 * fVar32) - fVar58 * (fVar41 + (2.0 - fVar32))) * fVar33) * 2.0 +
                fVar71 + (fVar59 - fVar47);
  auVar10._8_4_ =
       fVar49 + -(fVar48 + fVar34 * -0.6931472) + fVar34 * -1.9046542e-09 +
                fVar36 + fVar36 + (fVar48 - fVar61) +
                (-(fVar36 - fVar42 * fVar60) + fVar60 * 0.0 +
                ((fVar13 - fVar60 * fVar35) - fVar60 * (fVar42 + (2.0 - fVar35))) * fVar36) * 2.0 +
                fVar73 + (fVar61 - fVar49);
  auVar10._12_4_ =
       fVar51 + -(fVar50 + fVar37 * -0.6931472) + fVar37 * -1.9046542e-09 +
                fVar39 + fVar39 + (fVar50 - fVar63) +
                (-(fVar39 - fVar43 * fVar62) + fVar62 * 0.0 +
                ((fVar14 - fVar62 * fVar38) - fVar62 * (fVar43 + (2.0 - fVar38))) * fVar39) * 2.0 +
                fVar75 + (fVar63 - fVar51);
  iVar64 = -(uint)(fVar2 < fVar68);
  iVar65 = -(uint)(fVar4 < fVar70);
  iVar66 = -(uint)(fVar5 < fVar72);
  iVar67 = -(uint)(fVar6 < fVar74);
  auVar8._8_4_ = 0x7f800000;
  auVar8._0_8_ = 0x7f8000007f800000;
  auVar8._12_4_ = 0x7f800000;
  auVar10 = auVar10 ^ (auVar10 ^ auVar8) & auVar9;
  auVar21._8_4_ = 0xff800000;
  auVar21._0_8_ = 0xff800000ff800000;
  auVar21._12_4_ = 0xff800000;
  auVar15._0_4_ = -(uint)(fVar2 == fVar68);
  auVar15._4_4_ = -(uint)(fVar4 == fVar70);
  auVar15._8_4_ = -(uint)(fVar5 == fVar72);
  auVar15._12_4_ = -(uint)(fVar6 == fVar74);
  auVar11[0] = auVar10[0] | (byte)iVar64;
  auVar11[1] = auVar10[1] | (byte)((uint)iVar64 >> 8);
  auVar11[2] = auVar10[2] | (byte)((uint)iVar64 >> 0x10);
  auVar11[3] = auVar10[3] | (byte)((uint)iVar64 >> 0x18);
  auVar11[4] = auVar10[4] | (byte)iVar65;
  auVar11[5] = auVar10[5] | (byte)((uint)iVar65 >> 8);
  auVar11[6] = auVar10[6] | (byte)((uint)iVar65 >> 0x10);
  auVar11[7] = auVar10[7] | (byte)((uint)iVar65 >> 0x18);
  auVar11[8] = auVar10[8] | (byte)iVar66;
  auVar11[9] = auVar10[9] | (byte)((uint)iVar66 >> 8);
  auVar11[10] = auVar10[10] | (byte)((uint)iVar66 >> 0x10);
  auVar11[0xb] = auVar10[0xb] | (byte)((uint)iVar66 >> 0x18);
  auVar11[0xc] = auVar10[0xc] | (byte)iVar67;
  auVar11[0xd] = auVar10[0xd] | (byte)((uint)iVar67 >> 8);
  auVar11[0xe] = auVar10[0xe] | (byte)((uint)iVar67 >> 0x10);
  auVar11[0xf] = auVar10[0xf] | (byte)((uint)iVar67 >> 0x18);
  auVar11 = auVar11 ^ (auVar11 ^ auVar21) & auVar15;
  auVar3._0_4_ = -(uint)(fVar2 == -0.0);
  auVar3._4_4_ = -(uint)(fVar4 == -0.0);
  auVar3._8_4_ = -(uint)(fVar5 == -0.0);
  auVar3._12_4_ = -(uint)(fVar6 == -0.0);
  auVar1._8_4_ = 0x80000000;
  auVar1._0_8_ = 0x8000000080000000;
  auVar1._12_4_ = 0x80000000;
  return auVar11 ^ (auVar11 ^ auVar1) & auVar3;
}


// ==== 0187b9ac  FUN_0187b9ac  size=308

undefined1  [16] FUN_0187b9ac(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar24 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float fVar33;
  int iVar34;
  float fVar35;
  int iVar36;
  float fVar37;
  int iVar38;
  float fVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  float fVar46;
  int iVar50;
  int iVar51;
  int iVar52;
  undefined1 auVar49 [16];
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  int iVar63;
  int iVar67;
  int iVar69;
  int iVar71;
  undefined1 auVar65 [16];
  float fVar64;
  float fVar68;
  float fVar70;
  float fVar72;
  undefined1 auVar66 [16];
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  undefined1 auVar47 [12];
  undefined1 auVar48 [16];
  
  fVar10 = ABS(param_2._0_4_);
  fVar13 = ABS(param_2._4_4_);
  fVar14 = ABS(param_2._8_4_);
  fVar15 = ABS(param_2._12_4_);
  fVar23 = ABS(param_1._0_4_) * 33554432.0;
  fVar25 = ABS(param_1._4_4_) * 33554432.0;
  fVar26 = ABS(param_1._8_4_) * 33554432.0;
  fVar27 = ABS(param_1._12_4_) * 33554432.0;
  fVar23 = (float)((uint)fVar23 ^
                  ((uint)fVar23 ^ (uint)ABS(param_1._0_4_)) & ~-(uint)(fVar10 < 1.1754944e-38));
  fVar25 = (float)((uint)fVar25 ^
                  ((uint)fVar25 ^ (uint)ABS(param_1._4_4_)) & ~-(uint)(fVar13 < 1.1754944e-38));
  fVar26 = (float)((uint)fVar26 ^
                  ((uint)fVar26 ^ (uint)ABS(param_1._8_4_)) & ~-(uint)(fVar14 < 1.1754944e-38));
  fVar27 = (float)((uint)fVar27 ^
                  ((uint)fVar27 ^ (uint)ABS(param_1._12_4_)) & ~-(uint)(fVar15 < 1.1754944e-38));
  auVar16 = NEON_fmov(0x3f800000,4);
  fVar18 = (float)((uint)fVar10 ^
                  ((uint)fVar10 ^ (uint)(fVar10 * 33554432.0)) & -(uint)(fVar10 < 1.1754944e-38));
  fVar20 = (float)((uint)fVar13 ^
                  ((uint)fVar13 ^ (uint)(fVar13 * 33554432.0)) & -(uint)(fVar13 < 1.1754944e-38));
  fVar21 = (float)((uint)fVar14 ^
                  ((uint)fVar14 ^ (uint)(fVar14 * 33554432.0)) & -(uint)(fVar14 < 1.1754944e-38));
  fVar22 = (float)((uint)fVar15 ^
                  ((uint)fVar15 ^ (uint)(fVar15 * 33554432.0)) & -(uint)(fVar15 < 1.1754944e-38));
  fVar33 = auVar16._0_4_ / fVar18;
  fVar35 = auVar16._4_4_ / fVar20;
  fVar37 = auVar16._8_4_ / fVar21;
  fVar39 = auVar16._12_4_ / fVar22;
  auVar32 = NEON_fmov(0x40400000,4);
  iVar41 = (int)fVar33 + -1;
  iVar42 = (int)fVar35 + -1;
  iVar43 = (int)fVar37 + -1;
  iVar44 = (int)fVar39 + -1;
  iVar34 = -(uint)(fVar33 == 0.0);
  iVar36 = -(uint)(fVar35 == 0.0);
  iVar38 = -(uint)(fVar37 == 0.0);
  iVar40 = -(uint)(fVar39 == 0.0);
  fVar28 = 0.0;
  fVar29 = 0.0;
  fVar30 = 0.0;
  fVar31 = 0.0;
  iVar19 = 7;
  fVar33 = fVar23;
  fVar35 = fVar25;
  fVar37 = fVar26;
  fVar39 = fVar27;
  do {
    iVar45 = (int)fVar33 + -1;
    iVar50 = (int)fVar35 + -1;
    iVar51 = (int)fVar37 + -1;
    iVar52 = (int)fVar39 + -1;
    iVar63 = -(uint)(fVar33 == 0.0);
    iVar67 = -(uint)(fVar35 == 0.0);
    iVar69 = -(uint)(fVar37 == 0.0);
    iVar71 = -(uint)(fVar39 == 0.0);
    fVar46 = (float)CONCAT13((byte)((uint)iVar45 >> 0x18) & ~(byte)((uint)iVar63 >> 0x18),
                             CONCAT12((byte)((uint)iVar45 >> 0x10) & ~(byte)((uint)iVar63 >> 0x10),
                                      CONCAT11((byte)((uint)iVar45 >> 8) &
                                               ~(byte)((uint)iVar63 >> 8),
                                               (byte)iVar45 & ~(byte)iVar63)));
    auVar47._0_8_ =
         CONCAT17((byte)((uint)iVar50 >> 0x18) & ~(byte)((uint)iVar67 >> 0x18),
                  CONCAT16((byte)((uint)iVar50 >> 0x10) & ~(byte)((uint)iVar67 >> 0x10),
                           CONCAT15((byte)((uint)iVar50 >> 8) & ~(byte)((uint)iVar67 >> 8),
                                    CONCAT14((byte)iVar50 & ~(byte)iVar67,fVar46))));
    auVar47[8] = (byte)iVar51 & ~(byte)iVar69;
    auVar47[9] = (byte)((uint)iVar51 >> 8) & ~(byte)((uint)iVar69 >> 8);
    auVar47[10] = (byte)((uint)iVar51 >> 0x10) & ~(byte)((uint)iVar69 >> 0x10);
    auVar47[0xb] = (byte)((uint)iVar51 >> 0x18) & ~(byte)((uint)iVar69 >> 0x18);
    auVar48[0xc] = (byte)iVar52 & ~(byte)iVar71;
    auVar48._0_12_ = auVar47;
    auVar48[0xd] = (byte)((uint)iVar52 >> 8) & ~(byte)((uint)iVar71 >> 8);
    auVar48[0xe] = (byte)((uint)iVar52 >> 0x10) & ~(byte)((uint)iVar71 >> 0x10);
    auVar48[0xf] = (byte)((uint)iVar52 >> 0x18) & ~(byte)((uint)iVar71 >> 0x18);
    iVar63 = -(uint)(fVar33 < fVar18 * auVar32._0_4_);
    iVar67 = -(uint)(fVar35 < fVar20 * auVar32._4_4_);
    iVar69 = -(uint)(fVar37 < fVar21 * auVar32._8_4_);
    iVar71 = -(uint)(fVar39 < fVar22 * auVar32._12_4_);
    iVar45 = -(uint)(fVar18 <= fVar33);
    iVar50 = -(uint)(fVar20 <= fVar35);
    iVar51 = -(uint)(fVar21 <= fVar37);
    iVar52 = -(uint)(fVar22 <= fVar39);
    iVar85 = -(uint)(fVar33 < fVar18 + fVar18);
    iVar86 = -(uint)(fVar35 < fVar20 + fVar20);
    iVar87 = -(uint)(fVar37 < fVar21 + fVar21);
    iVar88 = -(uint)(fVar39 < fVar22 + fVar22);
    bVar73 = (byte)((uint)iVar45 >> 8);
    bVar74 = (byte)((uint)iVar45 >> 0x10);
    bVar75 = (byte)((uint)iVar45 >> 0x18);
    bVar76 = (byte)((uint)iVar50 >> 8);
    bVar77 = (byte)((uint)iVar50 >> 0x10);
    bVar78 = (byte)((uint)iVar50 >> 0x18);
    bVar79 = (byte)((uint)iVar51 >> 8);
    bVar80 = (byte)((uint)iVar51 >> 0x10);
    bVar81 = (byte)((uint)iVar51 >> 0x18);
    bVar82 = (byte)((uint)iVar52 >> 8);
    bVar83 = (byte)((uint)iVar52 >> 0x10);
    bVar84 = (byte)((uint)iVar52 >> 0x18);
    auVar49._0_4_ =
         (int)((float)CONCAT13((byte)((uint)iVar41 >> 0x18) & ~(byte)((uint)iVar34 >> 0x18),
                               CONCAT12((byte)((uint)iVar41 >> 0x10) & ~(byte)((uint)iVar34 >> 0x10)
                                        ,CONCAT11((byte)((uint)iVar41 >> 8) &
                                                  ~(byte)((uint)iVar34 >> 8),
                                                  (byte)iVar41 & ~(byte)iVar34))) * fVar46);
    auVar49._4_4_ =
         (int)((float)CONCAT13((byte)((uint)iVar42 >> 0x18) & ~(byte)((uint)iVar36 >> 0x18),
                               CONCAT12((byte)((uint)iVar42 >> 0x10) & ~(byte)((uint)iVar36 >> 0x10)
                                        ,CONCAT11((byte)((uint)iVar42 >> 8) &
                                                  ~(byte)((uint)iVar36 >> 8),
                                                  (byte)iVar42 & ~(byte)iVar36))) *
              (float)((ulong)auVar47._0_8_ >> 0x20));
    auVar49._8_4_ =
         (int)((float)CONCAT13((byte)((uint)iVar43 >> 0x18) & ~(byte)((uint)iVar38 >> 0x18),
                               CONCAT12((byte)((uint)iVar43 >> 0x10) & ~(byte)((uint)iVar38 >> 0x10)
                                        ,CONCAT11((byte)((uint)iVar43 >> 8) &
                                                  ~(byte)((uint)iVar38 >> 8),
                                                  (byte)iVar43 & ~(byte)iVar38))) * auVar47._8_4_);
    auVar49._12_4_ =
         (int)((float)CONCAT13((byte)((uint)iVar44 >> 0x18) & ~(byte)((uint)iVar40 >> 0x18),
                               CONCAT12((byte)((uint)iVar44 >> 0x10) & ~(byte)((uint)iVar40 >> 0x10)
                                        ,CONCAT11((byte)((uint)iVar44 >> 8) &
                                                  ~(byte)((uint)iVar40 >> 8),
                                                  (byte)iVar44 & ~(byte)iVar40))) * auVar48._12_4_);
    auVar65[0] = (byte)iVar45 & (byte)iVar85;
    auVar65[1] = bVar73 & (byte)((uint)iVar85 >> 8);
    auVar65[2] = bVar74 & (byte)((uint)iVar85 >> 0x10);
    auVar65[3] = bVar75 & (byte)((uint)iVar85 >> 0x18);
    auVar65[4] = (byte)iVar50 & (byte)iVar86;
    auVar65[5] = bVar76 & (byte)((uint)iVar86 >> 8);
    auVar65[6] = bVar77 & (byte)((uint)iVar86 >> 0x10);
    auVar65[7] = bVar78 & (byte)((uint)iVar86 >> 0x18);
    auVar65[8] = (byte)iVar51 & (byte)iVar87;
    auVar65[9] = bVar79 & (byte)((uint)iVar87 >> 8);
    auVar65[10] = bVar80 & (byte)((uint)iVar87 >> 0x10);
    auVar65[0xb] = bVar81 & (byte)((uint)iVar87 >> 0x18);
    auVar65[0xc] = (byte)iVar52 & (byte)iVar88;
    auVar65[0xd] = bVar82 & (byte)((uint)iVar88 >> 8);
    auVar65[0xe] = bVar83 & (byte)((uint)iVar88 >> 0x10);
    auVar65[0xf] = bVar84 & (byte)((uint)iVar88 >> 0x18);
    auVar66._8_4_ = 0x40000000;
    auVar66._0_8_ = 0x4000000040000000;
    auVar66._12_4_ = 0x40000000;
    auVar2[1] = bVar73 & (byte)((uint)iVar63 >> 8);
    auVar2[0] = (byte)iVar45 & (byte)iVar63;
    auVar2[2] = bVar74 & (byte)((uint)iVar63 >> 0x10);
    auVar2[3] = bVar75 & (byte)((uint)iVar63 >> 0x18);
    auVar2[4] = (byte)iVar50 & (byte)iVar67;
    auVar2[5] = bVar76 & (byte)((uint)iVar67 >> 8);
    auVar2[6] = bVar77 & (byte)((uint)iVar67 >> 0x10);
    auVar2[7] = bVar78 & (byte)((uint)iVar67 >> 0x18);
    auVar2[8] = (byte)iVar51 & (byte)iVar69;
    auVar2[9] = bVar79 & (byte)((uint)iVar69 >> 8);
    auVar2[10] = bVar80 & (byte)((uint)iVar69 >> 0x10);
    auVar2[0xb] = bVar81 & (byte)((uint)iVar69 >> 0x18);
    auVar2[0xc] = (byte)iVar52 & (byte)iVar71;
    auVar2[0xd] = bVar82 & (byte)((uint)iVar71 >> 8);
    auVar2[0xe] = bVar83 & (byte)((uint)iVar71 >> 0x10);
    auVar2[0xf] = bVar84 & (byte)((uint)iVar71 >> 0x18);
    auVar49 = auVar49 ^ (auVar49 ^ auVar66) & auVar2;
    auVar49 = auVar49 ^ (auVar49 ^ auVar16) & auVar65;
    fVar46 = (float)(int)auVar49._0_4_ * -fVar18;
    fVar7 = (float)(int)auVar49._4_4_ * -fVar20;
    fVar8 = (float)(int)auVar49._8_4_ * -fVar21;
    fVar9 = (float)(int)auVar49._12_4_ * -fVar22;
    fVar64 = fVar33 + fVar46;
    fVar68 = fVar35 + fVar7;
    fVar70 = fVar37 + fVar8;
    fVar72 = fVar39 + fVar9;
    fVar28 = (fVar28 - (fVar46 + fVar18 * (float)(int)auVar49._0_4_)) +
             (fVar46 - (fVar64 - fVar33)) + (fVar33 - (fVar64 - (fVar64 - fVar33)));
    fVar29 = (fVar29 - (fVar7 + fVar20 * (float)(int)auVar49._4_4_)) +
             (fVar7 - (fVar68 - fVar35)) + (fVar35 - (fVar68 - (fVar68 - fVar35)));
    fVar30 = (fVar30 - (fVar8 + fVar21 * (float)(int)auVar49._8_4_)) +
             (fVar8 - (fVar70 - fVar37)) + (fVar37 - (fVar70 - (fVar70 - fVar37)));
    fVar31 = (fVar31 - (fVar9 + fVar22 * (float)(int)auVar49._12_4_)) +
             (fVar9 - (fVar72 - fVar39)) + (fVar39 - (fVar72 - (fVar72 - fVar39)));
    fVar33 = fVar64 + fVar28;
    fVar35 = fVar68 + fVar29;
    fVar37 = fVar70 + fVar30;
    fVar39 = fVar72 + fVar31;
    iVar63 = -(uint)(fVar33 < fVar18);
    iVar67 = -(uint)(fVar35 < fVar20);
    uVar53 = (undefined1)iVar67;
    uVar54 = (undefined1)((uint)iVar67 >> 8);
    uVar55 = (undefined1)((uint)iVar67 >> 0x10);
    uVar56 = (undefined1)((uint)iVar67 >> 0x18);
    iVar67 = -(uint)(fVar37 < fVar21);
    uVar57 = (undefined1)((uint)iVar67 >> 8);
    uVar58 = (undefined1)((uint)iVar67 >> 0x10);
    uVar59 = (undefined1)((uint)iVar67 >> 0x18);
    iVar69 = -(uint)(fVar39 < fVar22);
    uVar60 = (undefined1)((uint)iVar69 >> 8);
    uVar61 = (undefined1)((uint)iVar69 >> 0x10);
    uVar62 = (undefined1)((uint)iVar69 >> 0x18);
    auVar3[4] = uVar53;
    auVar3._0_4_ = iVar63;
    auVar3[5] = uVar54;
    auVar3[6] = uVar55;
    auVar3[7] = uVar56;
    auVar3[8] = (char)iVar67;
    auVar3[9] = uVar57;
    auVar3[10] = uVar58;
    auVar3[0xb] = uVar59;
    auVar3[0xc] = (char)iVar69;
    auVar3[0xd] = uVar60;
    auVar3[0xe] = uVar61;
    auVar3[0xf] = uVar62;
    auVar4[4] = uVar53;
    auVar4._0_4_ = iVar63;
    auVar4[5] = uVar54;
    auVar4[6] = uVar55;
    auVar4[7] = uVar56;
    auVar4[8] = (char)iVar67;
    auVar4[9] = uVar57;
    auVar4[10] = uVar58;
    auVar4[0xb] = uVar59;
    auVar4[0xc] = (char)iVar69;
    auVar4[0xd] = uVar60;
    auVar4[0xe] = uVar61;
    auVar4[0xf] = uVar62;
    auVar66 = NEON_ext(auVar3,auVar4,8,1);
    uVar5 = auVar66._0_8_ &
            CONCAT17(uVar56,CONCAT16(uVar55,CONCAT15(uVar54,CONCAT14(uVar53,iVar63))));
    uVar6 = NEON_uminp(uVar5,uVar5,4);
    fVar28 = fVar28 + (fVar64 - fVar33);
    fVar29 = fVar29 + (fVar68 - fVar35);
    fVar30 = fVar30 + (fVar70 - fVar37);
    fVar31 = fVar31 + (fVar72 - fVar39);
    if ((int)uVar6 != 0) break;
    bVar1 = iVar19 != 0;
    iVar19 = iVar19 + -1;
  } while (bVar1);
  auVar11._0_4_ = -(uint)(fVar10 < 1.1754944e-38);
  auVar11._4_4_ = -(uint)(fVar13 < 1.1754944e-38);
  auVar11._8_4_ = -(uint)(fVar14 < 1.1754944e-38);
  auVar11._12_4_ = -(uint)(fVar15 < 1.1754944e-38);
  auVar32._8_4_ = 0x33000000;
  auVar32._0_8_ = 0x3300000033000000;
  auVar32._12_4_ = 0x33000000;
  auVar16 = auVar16 ^ (auVar16 ^ auVar32) & auVar11;
  auVar24._0_4_ = -(uint)(fVar23 < fVar18);
  auVar24._4_4_ = -(uint)(fVar25 < fVar20);
  auVar24._8_4_ = -(uint)(fVar26 < fVar21);
  auVar24._12_4_ = -(uint)(fVar27 < fVar22);
  auVar17._0_4_ = -(uint)(fVar18 == 0.0);
  auVar17._4_4_ = -(uint)(fVar20 == 0.0);
  auVar17._8_4_ = -(uint)(fVar21 == 0.0);
  auVar17._12_4_ = -(uint)(fVar22 == 0.0);
  iVar19 = -(uint)(fVar33 + fVar28 == fVar18);
  iVar34 = -(uint)(fVar35 + fVar29 == fVar20);
  iVar36 = -(uint)(fVar37 + fVar30 == fVar21);
  iVar38 = -(uint)(fVar39 + fVar31 == fVar22);
  fVar33 = auVar16._0_4_ * (fVar33 + fVar28);
  fVar35 = auVar16._4_4_ * (fVar35 + fVar29);
  fVar37 = auVar16._8_4_ * (fVar37 + fVar30);
  fVar39 = auVar16._12_4_ * (fVar39 + fVar31);
  auVar16[0] = SUB41(fVar33,0) & ~(byte)iVar19;
  auVar16[1] = (byte)((uint)fVar33 >> 8) & ~(byte)((uint)iVar19 >> 8);
  auVar16[2] = (byte)((uint)fVar33 >> 0x10) & ~(byte)((uint)iVar19 >> 0x10);
  auVar16[4] = SUB41(fVar35,0) & ~(byte)iVar34;
  auVar16[5] = (byte)((uint)fVar35 >> 8) & ~(byte)((uint)iVar34 >> 8);
  auVar16[6] = (byte)((uint)fVar35 >> 0x10) & ~(byte)((uint)iVar34 >> 0x10);
  auVar16[8] = SUB41(fVar37,0) & ~(byte)iVar36;
  auVar16[9] = (byte)((uint)fVar37 >> 8) & ~(byte)((uint)iVar36 >> 8);
  auVar16[10] = (byte)((uint)fVar37 >> 0x10) & ~(byte)((uint)iVar36 >> 0x10);
  auVar16[0xc] = SUB41(fVar39,0) & ~(byte)iVar38;
  auVar16[0xd] = (byte)((uint)fVar39 >> 8) & ~(byte)((uint)iVar38 >> 8);
  auVar16[0xe] = (byte)((uint)fVar39 >> 0x10) & ~(byte)((uint)iVar38 >> 0x10);
  auVar16[3] = (byte)((uint)fVar33 >> 0x18) & ~(byte)((uint)iVar19 >> 0x18) ^ param_1[3] & 0x80;
  auVar16[7] = (byte)((uint)fVar35 >> 0x18) & ~(byte)((uint)iVar34 >> 0x18) ^ param_1[7] & 0x80;
  auVar16[0xb] = (byte)((uint)fVar37 >> 0x18) & ~(byte)((uint)iVar36 >> 0x18) ^ param_1[0xb] & 0x80;
  auVar16[0xf] = (byte)((uint)fVar39 >> 0x18) & ~(byte)((uint)iVar38 >> 0x18) ^ param_1[0xf] & 0x80;
  param_1 = param_1 ^ (param_1 ^ auVar16) & ~auVar24;
  auVar12._8_4_ = 0x7fc00000;
  auVar12._0_8_ = 0x7fc000007fc00000;
  auVar12._12_4_ = 0x7fc00000;
  return param_1 ^ (param_1 ^ auVar12) & auVar17;
}


// ==== 0187bae0  FUN_0187bae0  size=236

undefined1  [16] FUN_0187bae0(undefined1 param_1 [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float fVar6;
  float fVar8;
  float fVar4;
  float fVar7;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar5 [16];
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined1 auVar24 [16];
  
  fVar10 = param_1._12_4_;
  fVar8 = param_1._8_4_;
  fVar6 = param_1._4_4_;
  fVar3 = param_1._0_4_;
  iVar12 = (int)(float)(int)(fVar3 * 1.442695);
  iVar13 = (int)(float)(int)(fVar6 * 1.442695);
  iVar14 = (int)(float)(int)(fVar8 * 1.442695);
  iVar15 = (int)(float)(int)(fVar10 * 1.442695);
  auVar24._4_4_ = iVar13;
  auVar24._0_4_ = iVar12;
  auVar24._8_4_ = iVar14;
  auVar24._12_4_ = iVar15;
  auVar24 = NEON_scvtf(auVar24,4);
  iVar20 = -(uint)(fVar3 < -104.0);
  iVar21 = -(uint)(fVar6 < -104.0);
  iVar22 = -(uint)(fVar8 < -104.0);
  iVar23 = -(uint)(fVar10 < -104.0);
  fVar4 = fVar3 + auVar24._0_4_ * -0.69314575 + auVar24._0_4_ * -1.4286068e-06;
  fVar7 = fVar6 + auVar24._4_4_ * -0.69314575 + auVar24._4_4_ * -1.4286068e-06;
  fVar9 = fVar8 + auVar24._8_4_ * -0.69314575 + auVar24._8_4_ * -1.4286068e-06;
  fVar11 = fVar10 + auVar24._12_4_ * -0.69314575 + auVar24._12_4_ * -1.4286068e-06;
  auVar24 = NEON_fmov(0x3f800000,4);
  fVar16 = auVar24._0_4_;
  fVar17 = auVar24._4_4_;
  fVar18 = auVar24._8_4_;
  fVar19 = auVar24._12_4_;
  fVar4 = (fVar4 + (fVar4 * (fVar4 * (fVar4 * (fVar4 * (fVar4 * 0.00019852762 + 0.0013930436) +
                                              0.008333361) + 0.041666485) + 0.16666667) + 0.5) *
                   fVar4 * fVar4 + fVar16) * (float)((iVar12 >> 1) * 0x800000 + (int)fVar16) *
          (float)((iVar12 - (iVar12 >> 1)) * 0x800000 + (int)fVar16);
  fVar7 = (fVar7 + (fVar7 * (fVar7 * (fVar7 * (fVar7 * (fVar7 * 0.00019852762 + 0.0013930436) +
                                              0.008333361) + 0.041666485) + 0.16666667) + 0.5) *
                   fVar7 * fVar7 + fVar17) * (float)((iVar13 >> 1) * 0x800000 + (int)fVar17) *
          (float)((iVar13 - (iVar13 >> 1)) * 0x800000 + (int)fVar17);
  fVar9 = (fVar9 + (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * 0.00019852762 + 0.0013930436) +
                                              0.008333361) + 0.041666485) + 0.16666667) + 0.5) *
                   fVar9 * fVar9 + fVar18) * (float)((iVar14 >> 1) * 0x800000 + (int)fVar18) *
          (float)((iVar14 - (iVar14 >> 1)) * 0x800000 + (int)fVar18);
  fVar11 = (fVar11 + (fVar11 * (fVar11 * (fVar11 * (fVar11 * (fVar11 * 0.00019852762 + 0.0013930436)
                                                   + 0.008333361) + 0.041666485) + 0.16666667) + 0.5
                     ) * fVar11 * fVar11 + fVar19) * (float)((iVar15 >> 1) * 0x800000 + (int)fVar19)
           * (float)((iVar15 - (iVar15 >> 1)) * 0x800000 + (int)fVar19);
  auVar5[0] = SUB41(fVar4,0) & ~(byte)iVar20;
  auVar5[1] = (byte)((uint)fVar4 >> 8) & ~(byte)((uint)iVar20 >> 8);
  auVar5[2] = (byte)((uint)fVar4 >> 0x10) & ~(byte)((uint)iVar20 >> 0x10);
  auVar5[3] = (byte)((uint)fVar4 >> 0x18) & ~(byte)((uint)iVar20 >> 0x18);
  auVar5[4] = SUB41(fVar7,0) & ~(byte)iVar21;
  auVar5[5] = (byte)((uint)fVar7 >> 8) & ~(byte)((uint)iVar21 >> 8);
  auVar5[6] = (byte)((uint)fVar7 >> 0x10) & ~(byte)((uint)iVar21 >> 0x10);
  auVar5[7] = (byte)((uint)fVar7 >> 0x18) & ~(byte)((uint)iVar21 >> 0x18);
  auVar5[8] = SUB41(fVar9,0) & ~(byte)iVar22;
  auVar5[9] = (byte)((uint)fVar9 >> 8) & ~(byte)((uint)iVar22 >> 8);
  auVar5[10] = (byte)((uint)fVar9 >> 0x10) & ~(byte)((uint)iVar22 >> 0x10);
  auVar5[0xb] = (byte)((uint)fVar9 >> 0x18) & ~(byte)((uint)iVar22 >> 0x18);
  auVar5[0xc] = SUB41(fVar11,0) & ~(byte)iVar23;
  auVar5[0xd] = (byte)((uint)fVar11 >> 8) & ~(byte)((uint)iVar23 >> 8);
  auVar5[0xe] = (byte)((uint)fVar11 >> 0x10) & ~(byte)((uint)iVar23 >> 0x10);
  auVar5[0xf] = (byte)((uint)fVar11 >> 0x18) & ~(byte)((uint)iVar23 >> 0x18);
  auVar1._8_4_ = 0x7f800000;
  auVar1._0_8_ = 0x7f8000007f800000;
  auVar1._12_4_ = 0x7f800000;
  auVar2._4_4_ = -(uint)(100.0 < fVar6);
  auVar2._0_4_ = -(uint)(100.0 < fVar3);
  auVar2._8_4_ = -(uint)(100.0 < fVar8);
  auVar2._12_4_ = -(uint)(100.0 < fVar10);
  return auVar5 ^ (auVar5 ^ auVar1) & auVar2;
}


// ==== 0187bbd4  FUN_0187bbd4  size=12

undefined1  [16] FUN_0187bbd4(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  
  auVar1._8_4_ = 0x80000000;
  auVar1._0_8_ = 0x8000000080000000;
  auVar1._12_4_ = 0x80000000;
  return param_1 ^ (param_1 ^ param_2) & auVar1;
}


// ==== 0187bbe4  FUN_0187bbe4  size=32

void FUN_0187bbe4(pthread_rwlock_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 0187bbf0 to 0187bc03 has its CatchHandler @ 0187bc04 */
  if ((param_1[1].__size[0] != '\0') && (iVar1 = pthread_rwlock_destroy(param_1), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 0187bc08  FUN_0187bc08  size=384

void FUN_0187bc08(undefined8 *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  void *pvVar4;
  ulong uVar5;
  
  *param_1 = &PTR_FUN_0198f328;
  *(undefined1 *)(param_1 + 8) = 1;
  if ((*(char *)(param_1 + 8) != '\0') &&
     (iVar1 = pthread_rwlock_init((pthread_rwlock_t *)(param_1 + 1),(pthread_rwlockattr_t *)0x0),
     iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar3 = param_3;
  if (param_3 == (char *)0x0) {
    pcVar3 = "";
  }
  *(bool *)((long)param_1 + 0x44) = param_3 != (char *)0x0;
  sVar2 = strlen(pcVar3);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0187bd74 to 0187bd7b has its CatchHandler @ 0187bd88 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1 + 9);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((long)param_1 + 0x49);
    *(char *)(param_1 + 9) = (char)((int)sVar2 << 1);
    if (sVar2 != 0) goto LAB_0187bcc4;
  }
  else {
    uVar5 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0187bcac to 0187bcb3 has its CatchHandler @ 0187bd88 */
    pvVar4 = (void *)FUN_0068b3fc(uVar5);
    param_1[10] = sVar2;
    param_1[0xb] = pvVar4;
    param_1[9] = uVar5 | 1;
LAB_0187bcc4:
    memcpy(pvVar4,pcVar3,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
                    /* try { // try from 0187bcd8 to 0187bd1b has its CatchHandler @ 0187bd90 */
  pcVar3 = (char *)FUN_0188014c();
  sVar2 = strlen(pcVar3);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 0187bd7c to 0187bd83 has its CatchHandler @ 0187bd90 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1 + 0xc);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((long)param_1 + 0x61);
    *(char *)(param_1 + 0xc) = (char)((int)sVar2 << 1);
    if (sVar2 == 0) goto LAB_0187bd3c;
  }
  else {
    uVar5 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = (void *)FUN_0068b3fc(uVar5);
    param_1[0xd] = sVar2;
    param_1[0xe] = pvVar4;
    param_1[0xc] = uVar5 | 1;
  }
  memcpy(pvVar4,pcVar3,sVar2);
LAB_0187bd3c:
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
  *(undefined4 *)(param_1 + 0x13) = param_2;
  *(undefined4 *)((long)param_1 + 0x9c) = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)((long)param_1 + 0xa4) = 0x1f;
  param_1[0x15] = 0;
  param_1[0x16] = param_1;
  return;
}


// ==== 0187bdc8  FUN_0187bdc8  size=96

void FUN_0187bdc8(long param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_019a5880 + 0x40;
  *(undefined **)(param_1 + 0x7538) = PTR_DAT_019a5880 + 0x18;
  *(undefined **)(param_1 + 0x7590) = puVar1;
  FUN_018f6ec0(param_1 + 0x7540);
  FUN_0068f824(param_1 + 0x7538,PTR_PTR_019a5888 + 8);
  thunk_FUN_018f67a0(param_1 + 0x7590);
  return;
}


// ==== 0187be28  FUN_0187be28  size=204

void FUN_0187be28(long *param_1,long param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_019a9e68 + 0x18;
  param_1[0xb] = (long)(PTR_DAT_019a9e68 + 0x40);
  *param_1 = (long)puVar1;
                    /* try { // try from 0187be64 to 0187be6f has its CatchHandler @ 0187bf20 */
  FUN_018f68dc(param_1 + 0xb,0);
  param_1[0x1c] = 0;
  puVar1 = PTR_DAT_019a5880;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  *param_1 = (long)(puVar1 + 0x18);
  param_1[0xb] = (long)(puVar1 + 0x40);
                    /* try { // try from 0187be98 to 0187be9f has its CatchHandler @ 0187bf04 */
  FUN_018f6ed4(param_1 + 1);
  puVar1 = PTR_DAT_019a5878 + 0x10;
  param_1[6] = param_2;
  param_1[7] = param_2;
  param_1[1] = (long)puVar1;
  param_1[8] = param_2 + param_3 + -2;
  *(undefined4 *)(param_1 + 9) = param_4;
  param_1[10] = (long)param_1;
  lVar2 = (long)param_1 + *(long *)(*param_1 + -0x18);
  *(long **)(lVar2 + 0x28) = param_1 + 1;
                    /* try { // try from 0187bed8 to 0187bedf has its CatchHandler @ 0187bef4 */
  FUN_018f6838(lVar2,0);
  return;
}


// ==== 0187bf34  FUN_0187bf34  size=1184

void FUN_0187bf34(long *param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5,
                 undefined8 param_6)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  size_t sVar10;
  long lVar11;
  char *__s;
  double dVar12;
  undefined1 local_d8 [128];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  *param_1 = 0;
  if ((param_4 == 3) && (DAT_019b15b8 != '\0')) {
    if ((DAT_01a6478c != '\0') &&
       (iVar5 = pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_01a64754), iVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((DAT_01a64708 & 1) == 0) {
      DAT_01a64708 = 1;
      param_1[1] = (long)&DAT_01a55988;
      DAT_01a5d039 = 1;
    }
    else {
      param_1[1] = (long)&DAT_01a5d040;
      DAT_01a646f1 = 0;
    }
                    /* try { // try from 0187c02c to 0187c037 has its CatchHandler @ 0187c3e8 */
    if ((DAT_01a6478c != '\0') &&
       (iVar5 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_01a64754), iVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187c3cc to 0187c3cf has its CatchHandler @ 0187c3e8 */
      abort();
    }
  }
  else {
    lVar11 = FUN_0068b3fc(0x76b8);
                    /* try { // try from 0187bfec to 0187bff7 has its CatchHandler @ 0187c3d4 */
    FUN_0187be28(lVar11 + 0x7538,lVar11 + 4,30000,0);
    *param_1 = lVar11;
    param_1[1] = lVar11;
    *(undefined1 *)(lVar11 + 0x76b1) = 0;
  }
  param_1 = param_1 + 1;
  *(undefined4 *)(*param_1 + *(long *)(*(long *)(*param_1 + 0x7538) + -0x18) + 0x75c8) = 0x30;
  puVar7 = (undefined4 *)__errno();
  *(undefined4 *)*param_1 = *puVar7;
  *(char *)(*param_1 + 0x7628) = (char)param_4;
  *(int *)(*param_1 + 0x762c) = param_3;
  lVar11 = *param_1;
  *(undefined8 *)(lVar11 + 0x7630) = param_5;
  *(undefined8 *)(lVar11 + 0x7638) = param_6;
  *(undefined8 *)(*param_1 + 0x7640) = 0;
  *(undefined8 *)(*param_1 + 0x7640) = 0;
  dVar12 = (double)FUN_018801ac();
  *(long *)(*param_1 + 0x7648) = (long)dVar12;
  localtime_r((time_t *)(*param_1 + 0x7648),(tm *)(*param_1 + 0x7650));
  iVar5 = (int)((dVar12 - (double)*(long *)(*param_1 + 0x7648)) * 1000000.0);
  FUN_01880120(*param_1 + 0x7650,iVar5);
  *(undefined8 *)(*param_1 + 0x7690) = 0;
  *(undefined8 *)(*param_1 + 0x7698) = 0;
  uVar8 = FUN_01880238(param_2);
  *(undefined8 *)(*param_1 + 0x76a0) = uVar8;
  *(undefined8 *)(*param_1 + 0x76a8) = param_2;
  *(undefined1 *)(*param_1 + 0x76b0) = 0;
  if ((param_3 != -1) && (*PTR_DAT_019a9e70 != '\0')) {
    local_d8[0] = **(undefined1 **)(PTR_PTR_019a9e78 + (long)param_4 * 8);
    plVar9 = (long *)FUN_01910e40(*param_1 + 0x7538,local_d8,1);
    *(undefined8 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x18) = 2;
    plVar9 = (long *)FUN_018f8e88(plVar9,*(int *)(*param_1 + 0x7660) + 1);
    *(undefined8 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x18) = 2;
    uVar8 = FUN_018f8e88(plVar9,*(undefined4 *)(*param_1 + 0x765c));
    local_d8[0] = 0x20;
    plVar9 = (long *)FUN_01910e40(uVar8,local_d8,1);
    *(undefined8 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x18) = 2;
    uVar8 = FUN_018f8e88(plVar9,*(undefined4 *)(*param_1 + 0x7658));
    local_d8[0] = 0x3a;
    plVar9 = (long *)FUN_01910e40(uVar8,local_d8,1);
    *(undefined8 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x18) = 2;
    uVar8 = FUN_018f8e88(plVar9,*(undefined4 *)(*param_1 + 0x7654));
    local_d8[0] = 0x3a;
    plVar9 = (long *)FUN_01910e40(uVar8,local_d8,1);
    *(undefined8 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x18) = 2;
    uVar8 = FUN_018f8e88(plVar9,*(undefined4 *)(*param_1 + 0x7650));
    plVar9 = (long *)FUN_01910e40(uVar8,".",1);
    *(undefined8 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x18) = 6;
    uVar8 = FUN_018f8e88(plVar9,iVar5);
    local_d8[0] = 0x20;
    plVar9 = (long *)FUN_01910e40(uVar8,local_d8,1);
    *(undefined4 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x90) = 0x20;
    *(undefined8 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x18) = 5;
    uVar6 = FUN_01880228();
    plVar9 = (long *)FUN_018f9028(plVar9,uVar6);
    *(undefined4 *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x90) = 0x30;
    local_d8[0] = 0x20;
    uVar8 = FUN_01910e40(plVar9,local_d8,1);
    __s = *(char **)(*param_1 + 0x76a0);
    sVar10 = strlen(__s);
    uVar8 = FUN_01910e40(uVar8,__s,sVar10);
    local_d8[0] = 0x3a;
    uVar8 = FUN_01910e40(uVar8,local_d8,1);
    uVar8 = FUN_018f8e88(uVar8,*(undefined4 *)(*param_1 + 0x762c));
    FUN_01910e40(uVar8,"] ",2);
  }
  puVar4 = PTR_DAT_019a9e80;
  lVar11 = *param_1;
  *(long *)(lVar11 + 0x7688) = *(long *)(lVar11 + 0x7570) - *(long *)(lVar11 + 0x7568);
  bVar2 = *puVar4;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(puVar4 + 8);
  }
  if (uVar1 != 0) {
    FUN_006e8ef4(local_d8,0x80,0x80,"%s:%d",*(undefined8 *)(*param_1 + 0x76a0),param_3);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0187c3ec  FUN_0187c3ec  size=1168

void FUN_0187c3ec(long param_1)

{
  bool bVar1;
  char cVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long extraout_x8;
  char *pcVar12;
  char *pcVar13;
  ulong uVar14;
  char local_b0 [8];
  char acStack_a8 [8];
  char acStack_a0 [8];
  char acStack_98 [8];
  char local_90 [8];
  char acStack_88 [8];
  char acStack_80 [8];
  char acStack_78 [8];
  undefined2 local_70;
  long local_68;
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  if (((DAT_01a64709 & 1) == 0) && (uVar7 = FUN_01880168(), (uVar7 & 1) == 0)) {
    local_70 = 10;
    acStack_a8[0] = s_WARNING__Logging_before_InitGoog_0040d1d6[8];
    acStack_a8[1] = s_WARNING__Logging_before_InitGoog_0040d1d6[9];
    acStack_a8[2] = s_WARNING__Logging_before_InitGoog_0040d1d6[10];
    acStack_a8[3] = s_WARNING__Logging_before_InitGoog_0040d1d6[0xb];
    acStack_a8[4] = s_WARNING__Logging_before_InitGoog_0040d1d6[0xc];
    acStack_a8[5] = s_WARNING__Logging_before_InitGoog_0040d1d6[0xd];
    acStack_a8[6] = s_WARNING__Logging_before_InitGoog_0040d1d6[0xe];
    acStack_a8[7] = s_WARNING__Logging_before_InitGoog_0040d1d6[0xf];
    local_b0[0] = s_WARNING__Logging_before_InitGoog_0040d1d6[0];
    local_b0[1] = s_WARNING__Logging_before_InitGoog_0040d1d6[1];
    local_b0[2] = s_WARNING__Logging_before_InitGoog_0040d1d6[2];
    local_b0[3] = s_WARNING__Logging_before_InitGoog_0040d1d6[3];
    local_b0[4] = s_WARNING__Logging_before_InitGoog_0040d1d6[4];
    local_b0[5] = s_WARNING__Logging_before_InitGoog_0040d1d6[5];
    local_b0[6] = s_WARNING__Logging_before_InitGoog_0040d1d6[6];
    local_b0[7] = s_WARNING__Logging_before_InitGoog_0040d1d6[7];
    acStack_98[0] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x18];
    acStack_98[1] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x19];
    acStack_98[2] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x1a];
    acStack_98[3] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x1b];
    acStack_98[4] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x1c];
    acStack_98[5] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x1d];
    acStack_98[6] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x1e];
    acStack_98[7] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x1f];
    acStack_a0[0] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x10];
    acStack_a0[1] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x11];
    acStack_a0[2] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x12];
    acStack_a0[3] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x13];
    acStack_a0[4] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x14];
    acStack_a0[5] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x15];
    acStack_a0[6] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x16];
    acStack_a0[7] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x17];
    acStack_88[0] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x28];
    acStack_88[1] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x29];
    acStack_88[2] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x2a];
    acStack_88[3] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x2b];
    acStack_88[4] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x2c];
    acStack_88[5] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x2d];
    acStack_88[6] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x2e];
    acStack_88[7] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x2f];
    local_90[0] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x20];
    local_90[1] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x21];
    local_90[2] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x22];
    local_90[3] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x23];
    local_90[4] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x24];
    local_90[5] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x25];
    local_90[6] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x26];
    local_90[7] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x27];
    acStack_78[0] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x38];
    acStack_78[1] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x39];
    acStack_78[2] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x3a];
    acStack_78[3] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x3b];
    acStack_78[4] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x3c];
    acStack_78[5] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x3d];
    acStack_78[6] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x3e];
    acStack_78[7] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x3f];
    acStack_80[0] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x30];
    acStack_80[1] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x31];
    acStack_80[2] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x32];
    acStack_80[3] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x33];
    acStack_80[4] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x34];
    acStack_80[5] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x35];
    acStack_80[6] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x36];
    acStack_80[7] = s_WARNING__Logging_before_InitGoog_0040d1d6[0x37];
    uVar8 = __strlen_chk(local_b0,0x42);
    __fwrite_chk(local_b0,uVar8,1,*(undefined8 *)PTR_stderr_019a5b40,0x42);
    DAT_01a64709 = 1;
  }
  puVar3 = PTR_DAT_019a9e90;
  pcVar13 = PTR_DAT_019a9e88;
  cVar2 = *PTR_DAT_019a9e90;
  if (cVar2 == '\0' && *PTR_DAT_019a9e88 == '\0') {
    uVar7 = FUN_01880168();
    puVar5 = PTR_DAT_019a9eb0;
    puVar4 = PTR_DAT_019a9ea8;
    if ((uVar7 & 1) != 0) {
      if (*puVar3 == '\0') {
        lVar9 = *(long *)(param_1 + 8);
        cVar2 = *(char *)(lVar9 + 0x7628);
        uVar7 = *(ulong *)(lVar9 + 0x7690);
        if (*PTR_DAT_019a9e88 == '\0') {
          if (-1 < cVar2) {
            uVar8 = *(undefined8 *)(lVar9 + 0x7648);
            uVar14 = (ulong)(uint)(int)cVar2;
            do {
              lVar10 = *(long *)(puVar5 + uVar14 * 8);
              iVar6 = *(int *)puVar4;
              if (lVar10 == 0) {
                lVar10 = FUN_0068b3fc(0xb8);
                    /* try { // try from 0187c6a8 to 0187c6b3 has its CatchHandler @ 0187c87c */
                FUN_0187bc08(lVar10,uVar14 & 0xffffffff,0);
                *(long *)(puVar5 + uVar14 * 8) = lVar10;
              }
              (**(code **)(**(long **)(lVar10 + 0xb0) + 0x10))
                        (*(long **)(lVar10 + 0xb0),(long)iVar6 < (long)uVar14,uVar8,lVar9 + 4,
                         uVar7 & 0xffffffff);
              bVar1 = 0 < (long)uVar14;
              uVar14 = uVar14 - 1;
            } while (bVar1);
          }
        }
        else {
          FUN_0187cd04((long)cVar2,lVar9 + 4,uVar7);
        }
      }
      lVar10 = *(long *)(param_1 + 8);
      lVar9 = (long)*(char *)(lVar10 + 0x7628);
      if ((*(int *)PTR_DAT_019a9e98 <= (int)*(char *)(lVar10 + 0x7628)) ||
         (*PTR_DAT_019a9ea0 != '\0')) {
        FUN_0187cd04(lVar9,lVar10 + 4,*(undefined8 *)(lVar10 + 0x7690));
        lVar10 = *(long *)(param_1 + 8);
        lVar9 = (long)*(char *)(lVar10 + 0x7628);
      }
      FUN_0187cedc(lVar9,lVar10 + 4,*(undefined8 *)(lVar10 + 0x7690));
      lVar9 = *(long *)(param_1 + 8);
      FUN_0187cdbc((long)*(char *)(lVar9 + 0x7628),*(undefined8 *)(lVar9 + 0x76a8),
                   *(undefined8 *)(lVar9 + 0x76a0),*(undefined4 *)(lVar9 + 0x762c),lVar9 + 0x7650,
                   lVar9 + *(ulong *)(lVar9 + 0x7688) + 4,
                   *(long *)(lVar9 + 0x7690) + ~*(ulong *)(lVar9 + 0x7688));
      pcVar13 = PTR_DAT_019a9e88;
      goto LAB_0187c500;
    }
    cVar2 = *puVar3;
  }
  if (cVar2 == '\0') {
    lVar9 = *(long *)(param_1 + 8);
    FUN_0187cd04((long)*(char *)(lVar9 + 0x7628),lVar9 + 4,*(undefined8 *)(lVar9 + 0x7690));
  }
  lVar9 = *(long *)(param_1 + 8);
  FUN_0187cdbc((long)*(char *)(lVar9 + 0x7628),*(undefined8 *)(lVar9 + 0x76a8),
               *(undefined8 *)(lVar9 + 0x76a0),*(undefined4 *)(lVar9 + 0x762c),lVar9 + 0x7650,
               lVar9 + *(ulong *)(lVar9 + 0x7688) + 4,
               *(long *)(lVar9 + 0x7690) + ~*(ulong *)(lVar9 + 0x7688));
LAB_0187c500:
  if ((*(char *)(*(long *)(param_1 + 8) + 0x7628) != '\x03') || (DAT_019b15b8 == '\0')) {
    if (*(long *)(lVar11 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pcVar12 = pcVar13;
  if (*(char *)(*(long *)(param_1 + 8) + 0x76b1) != '\0') {
    DAT_01a648a0 = &DAT_01a5598c + DAT_01a5d010;
    DAT_01a64890 = DAT_01a5d030;
    DAT_01a64898 = DAT_01a5cfb4;
    DAT_01a649a8 = 0;
    FUN_01880264(&DAT_01a64890);
    iVar6 = (int)*(undefined8 *)(*(long *)(param_1 + 8) + 0x7690);
    pcVar12 = (char *)(long)iVar6;
    if (0xfe < iVar6) {
      pcVar12 = (char *)0xff;
    }
    __memcpy_chk(&DAT_01a64790,*(long *)(param_1 + 8) + 4,pcVar12,0x100);
    pcVar12[0x1a64790] = '\0';
    DAT_01a64710 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x7648);
  }
  if (*puVar3 != '\0' || *pcVar13 != '\0') goto LAB_0187c7a4;
  lVar11 = *(long *)PTR_DAT_019a9eb0;
  pcVar12 = PTR_DAT_019a9eb0;
  if (lVar11 != 0) goto LAB_0187c7ec;
  lVar11 = *(long *)(PTR_DAT_019a9eb0 + 8);
  if (lVar11 != 0) goto LAB_0187c818;
LAB_0187c770:
  lVar11 = *(long *)(pcVar12 + 0x10);
  if (lVar11 != 0) goto LAB_0187c844;
  do {
    lVar11 = *(long *)(pcVar12 + 0x18);
    while( true ) {
      if (lVar11 != 0) {
        (**(code **)(**(long **)(lVar11 + 0xb0) + 0x10))
                  (*(long **)(lVar11 + 0xb0),1,0,&DAT_0040e0d9,0);
      }
LAB_0187c7a4:
      if ((DAT_01a64750 != '\0') &&
         (iVar6 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_01a64718), iVar6 != 0)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      FUN_0187cbc8(*(undefined8 *)(param_1 + 8));
      write(2,"*** Check failure stack trace: ***\n",0x23);
      (**(code **)PTR_PTR_019a9eb8)();
      lVar11 = extraout_x8;
LAB_0187c7ec:
      (**(code **)(**(long **)(lVar11 + 0xb0) + 0x10))
                (*(long **)(lVar11 + 0xb0),1,0,&DAT_0040e0d9,0);
      lVar11 = *(long *)(pcVar12 + 8);
      if (lVar11 == 0) goto LAB_0187c770;
LAB_0187c818:
      (**(code **)(**(long **)(lVar11 + 0xb0) + 0x10))
                (*(long **)(lVar11 + 0xb0),1,0,&DAT_0040e0d9,0);
      lVar11 = *(long *)(pcVar12 + 0x10);
      if (lVar11 == 0) break;
LAB_0187c844:
      (**(code **)(**(long **)(lVar11 + 0xb0) + 0x10))
                (*(long **)(lVar11 + 0xb0),1,0,&DAT_0040e0d9,0);
      lVar11 = *(long *)(pcVar12 + 0x18);
    }
  } while( true );
}


// ==== 0187c890  FUN_0187c890  size=16

long FUN_0187c890(long param_1)

{
  return *(long *)(param_1 + 8) + 0x7538;
}


// ==== 0187c8a0  FUN_0187c8a0  size=24

void FUN_0187c8a0(undefined8 *param_1)

{
  *param_1 = 0;
  FUN_0187bf34();
  return;
}


// ==== 0187c8b8  FUN_0187c8b8  size=20

void FUN_0187c8b8(undefined8 *param_1)

{
  *param_1 = 0;
  FUN_0187bf34();
  return;
}


// ==== 0187c8cc  FUN_0187c8cc  size=100

void FUN_0187c8cc(long param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 8);
  plVar1 = *(long **)(lVar2 + 0x7640);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x10))
              (plVar1,(long)*(char *)(lVar2 + 0x7628),*(undefined8 *)(lVar2 + 0x76a8),
               *(undefined8 *)(lVar2 + 0x76a0),*(undefined4 *)(lVar2 + 0x762c),lVar2 + 0x7650,
               lVar2 + *(ulong *)(lVar2 + 0x7688) + 4,
               *(long *)(lVar2 + 0x7690) + ~*(ulong *)(lVar2 + 0x7688));
  }
  FUN_0187c3ec(param_1);
  return;
}


// ==== 0187c930  FUN_0187c930  size=84

void FUN_0187c930(long param_1)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 8);
  plVar1 = *(long **)(lVar2 + 0x7640);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0187c97c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x10))
              (plVar1,(long)*(char *)(lVar2 + 0x7628),*(undefined8 *)(lVar2 + 0x76a8),
               *(undefined8 *)(lVar2 + 0x76a0),*(undefined4 *)(lVar2 + 0x762c),lVar2 + 0x7650,
               lVar2 + *(ulong *)(lVar2 + 0x7688) + 4,
               *(long *)(lVar2 + 0x7690) + ~*(ulong *)(lVar2 + 0x7688));
    return;
  }
  return;
}


// ==== 0187c984  FUN_0187c984  size=132

void FUN_0187c984(undefined8 *param_1)

{
  undefined *puVar1;
  void *__ptr;
  
                    /* try { // try from 0187c990 to 0187c993 has its CatchHandler @ 0187ca08 */
  FUN_0187ca0c();
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    puVar1 = PTR_DAT_019a5880 + 0x40;
    *(undefined **)((long)__ptr + 0x7538) = PTR_DAT_019a5880 + 0x18;
    *(undefined **)((long)__ptr + 0x7590) = puVar1;
    FUN_018f6ec0((long)__ptr + 0x7540);
    FUN_0068f824((long)__ptr + 0x7538,PTR_PTR_019a5888 + 8);
    thunk_FUN_018f67a0((long)__ptr + 0x7590);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0187ca0c  FUN_0187ca0c  size=396

void FUN_0187ca0c(long param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  undefined1 uVar8;
  
  lVar3 = *(long *)(param_1 + 8);
  if ((*(char *)(lVar3 + 0x76b0) != '\0') ||
     ((int)*(char *)(lVar3 + 0x7628) < *(int *)PTR_DAT_019a9ec8)) {
    return;
  }
  *(long *)(lVar3 + 0x7690) = *(long *)(lVar3 + 0x7570) - *(long *)(lVar3 + 0x7568);
  lVar3 = *(long *)(param_1 + 8);
  *(long *)(lVar3 + 0x7698) = *(long *)(lVar3 + 0x7690) - *(long *)(lVar3 + 0x7688);
  lVar3 = *(long *)(param_1 + 8);
  lVar6 = *(long *)(lVar3 + 0x7690);
  cVar1 = *(char *)(lVar6 + lVar3 + 3);
  if (cVar1 == '\n') {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined1 *)(lVar3 + lVar6 + 4);
    *(long *)(lVar3 + 0x7690) = lVar6 + 1;
    *(undefined1 *)(lVar3 + lVar6 + 4) = 10;
  }
  if ((DAT_01a64750 != '\0') &&
     (iVar2 = pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_01a64718), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar7 = *(ulong *)(*(long *)(param_1 + 8) + 0x7638);
  pcVar4 = *(code **)(*(long *)(param_1 + 8) + 0x7630);
  if ((uVar7 & 1) != 0) {
    pcVar4 = *(code **)(pcVar4 + *(long *)(param_1 + ((long)uVar7 >> 1)));
  }
                    /* try { // try from 0187cafc to 0187caff has its CatchHandler @ 0187cb98 */
  (*pcVar4)();
  lVar3 = (long)*(char *)(*(long *)(param_1 + 8) + 0x7628) * 8;
  *(long *)(PTR_DAT_019a9ed0 + lVar3) = *(long *)(PTR_DAT_019a9ed0 + lVar3) + 1;
                    /* try { // try from 0187cb2c to 0187cb37 has its CatchHandler @ 0187cbc4 */
  if ((DAT_01a64750 != '\0') &&
     (iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_01a64718), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187cb94 to 0187cb97 has its CatchHandler @ 0187cbc4 */
    abort();
  }
  FUN_0187cbc8(*(undefined8 *)(param_1 + 8));
  if (cVar1 != '\n') {
    *(undefined1 *)(*(long *)(*(long *)(param_1 + 8) + 0x7690) + *(long *)(param_1 + 8) + 3) = uVar8
    ;
  }
  piVar5 = *(int **)(param_1 + 8);
  iVar2 = *piVar5;
  if (iVar2 != 0) {
    piVar5 = (int *)__errno();
    *piVar5 = iVar2;
    piVar5 = *(int **)(param_1 + 8);
  }
  *(undefined1 *)(piVar5 + 0x1dac) = 1;
  return;
}


// ==== 0187cbc8  FUN_0187cbc8  size=264

void FUN_0187cbc8(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  undefined *puVar4;
  uint uVar5;
  
  puVar1 = PTR_DAT_019a9ed8;
  if ((PTR_DAT_019a9ed8[0x38] != '\0') &&
     (iVar2 = pthread_rwlock_rdlock((pthread_rwlock_t *)PTR_DAT_019a9ed8), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar4 = PTR_DAT_019a9ee0;
  plVar3 = *(long **)PTR_DAT_019a9ee0;
  if (plVar3 != (long *)0x0) {
    uVar5 = (uint)((ulong)(plVar3[1] - *plVar3) >> 3);
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
                    /* try { // try from 0187cc34 to 0187cc37 has its CatchHandler @ 0187ccd8 */
      (**(code **)(**(long **)(**(long **)puVar4 + (ulong)uVar5 * 8) + 0x18))();
    }
  }
  puVar4 = *(undefined **)(param_1 + 0x7630);
  if (((puVar4 == PTR_FUN_019a9ee8 || puVar4 == PTR_FUN_019a9ef0) &&
      (*(ulong *)(param_1 + 0x7638) == 0 ||
       (*(ulong *)(param_1 + 0x7638) & 1) == 0 && puVar4 == (undefined *)0x0)) &&
     (*(long **)(param_1 + 0x7640) != (long *)0x0)) {
                    /* try { // try from 0187cc9c to 0187cc9f has its CatchHandler @ 0187ccd0 */
    (**(code **)(**(long **)(param_1 + 0x7640) + 0x18))();
  }
                    /* try { // try from 0187cca8 to 0187ccb3 has its CatchHandler @ 0187ccd4 */
  if ((puVar1[0x38] != '\0') &&
     (iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)PTR_DAT_019a9ed8), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187cccc to 0187cccf has its CatchHandler @ 0187ccd4 */
    abort();
  }
  return;
}


// ==== 0187cd04  FUN_0187cd04  size=184

void FUN_0187cd04(int param_1,void *param_2,size_t param_3)

{
  undefined *puVar1;
  
  puVar1 = PTR_stderr_019a5b40;
  if ((*PTR_DAT_019a9ef8 != '\0') && (*PTR_DAT_019a9f00 != '\0')) {
    if (param_1 - 1U < 3) {
      fprintf(*(FILE **)PTR_stderr_019a5b40,"\x1b[0;3%sm",(&PTR_s_3_0198f368)[(int)(param_1 - 1U)]);
      fwrite(param_2,param_3,1,*(FILE **)puVar1);
      fwrite(&DAT_00392fae,3,1,*(FILE **)puVar1);
      return;
    }
  }
  fwrite(param_2,param_3,1,*(FILE **)PTR_stderr_019a5b40);
  return;
}


// ==== 0187cdbc  FUN_0187cdbc  size=240

void FUN_0187cdbc(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  
  puVar1 = PTR_DAT_019a9ed8;
  if ((PTR_DAT_019a9ed8[0x38] != '\0') &&
     (iVar3 = pthread_rwlock_rdlock((pthread_rwlock_t *)PTR_DAT_019a9ed8), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar2 = PTR_DAT_019a9ee0;
  plVar4 = *(long **)PTR_DAT_019a9ee0;
  if (plVar4 != (long *)0x0) {
    uVar5 = (uint)((ulong)(plVar4[1] - *plVar4) >> 3);
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      plVar4 = *(long **)(**(long **)puVar2 + (ulong)uVar5 * 8);
                    /* try { // try from 0187ce4c to 0187ce6b has its CatchHandler @ 0187ceb0 */
      (**(code **)(*plVar4 + 0x10))(plVar4,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
                    /* try { // try from 0187ce78 to 0187ce83 has its CatchHandler @ 0187ceac */
  if ((puVar1[0x38] != '\0') &&
     (iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)PTR_DAT_019a9ed8), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0187cea8 to 0187ceab has its CatchHandler @ 0187ceac */
    abort();
  }
  return;
}


