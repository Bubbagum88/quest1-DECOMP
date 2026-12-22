// module-slam part 123 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c53300  FUN_00c53300  [none]
//   00c53508  FUN_00c53508  [none]
//   00c54c40  FUN_00c54c40  [none]
//   00c54d4c  FUN_00c54d4c  [none]
//   00c54f10  FUN_00c54f10  [none]
//   00c5508c  FUN_00c5508c  [none]
//   00c550a8  FUN_00c550a8  [none]
//   00c55180  FUN_00c55180  [none]
//   00c551a4  FUN_00c551a4  [none]
//   00c55358  FUN_00c55358  [none]
//   00c55414  FUN_00c55414  [none]
//   00c55534  FUN_00c55534  [none]
//   00c55648  FUN_00c55648  [none]
//   00c55790  FUN_00c55790  [none]
//   00c5584c  FUN_00c5584c  [none]
//   00c5596c  FUN_00c5596c  [none]
//   00c55a28  FUN_00c55a28  [none]
//   00c55b48  FUN_00c55b48  [none]
//   00c55c04  FUN_00c55c04  [none]
//   00c55d24  FUN_00c55d24  [none]
//   00c55de0  FUN_00c55de0  [none]
//   00c55f00  FUN_00c55f00  [none]
//   00c55fbc  FUN_00c55fbc  [none]
//   00c560dc  FUN_00c560dc  [none]
//   00c56198  FUN_00c56198  [none]
//   00c562b8  FUN_00c562b8  [none]
//   00c56374  FUN_00c56374  [none]
//   00c56494  FUN_00c56494  [none]
//   00c56550  FUN_00c56550  [none]
//   00c56670  FUN_00c56670  [none]
//   00c5672c  FUN_00c5672c  [none]
//   00c5684c  FUN_00c5684c  [none]
//   00c56908  FUN_00c56908  [none]
//   00c56a28  FUN_00c56a28  [none]
//   00c56ae4  FUN_00c56ae4  [none]
//   00c56c04  FUN_00c56c04  [none]
//   00c56cc0  FUN_00c56cc0  [none]
//   00c56de0  FUN_00c56de0  [none]
//   00c56e9c  FUN_00c56e9c  [none]
//   00c56fbc  FUN_00c56fbc  [none]
//   00c57264  FUN_00c57264  [none]
//   00c573d0  FUN_00c573d0  [none]
//   00c5ab10  FUN_00c5ab10  [none]
//   00c5ad34  FUN_00c5ad34  [none]
//   00c5adf0  FUN_00c5adf0  [none]
//   00c5af10  FUN_00c5af10  [none]
//   00c5afcc  FUN_00c5afcc  [none]
//   00c5b0ec  FUN_00c5b0ec  [none]
//   00c5b1a8  FUN_00c5b1a8  [none]
//   00c5b2c8  FUN_00c5b2c8  [none]
//   00c5b384  FUN_00c5b384  [none]
//   00c5b4a4  FUN_00c5b4a4  [none]
//   00c5b560  FUN_00c5b560  [none]
//   00c5b680  FUN_00c5b680  [none]
//   00c5b73c  FUN_00c5b73c  [none]
//   00c5b85c  FUN_00c5b85c  [none]
//   00c5b918  FUN_00c5b918  [none]

// ==== 00c53300  FUN_00c53300  size=520

void FUN_00c53300(byte *param_1,long param_2)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  char *local_30;
  undefined8 uStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  bVar4 = param_1[0x18];
  uVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 0x20);
  }
  if (uVar2 != 0) {
    uVar7 = 0;
    pbVar3 = *(byte **)(param_1 + 0x28);
    if ((bVar4 & 1) == 0) {
      pbVar3 = param_1 + 0x19;
    }
    do {
      uVar5 = uVar7;
      if (9 < (int)(char)pbVar3[uVar7] - 0x30U) break;
      uVar7 = uVar7 + 1;
      uVar5 = uVar2;
    } while (uVar2 != uVar7);
    pbVar1 = *(byte **)(param_1 + 0x28) + *(ulong *)(param_1 + 0x20);
    if ((bVar4 & 1) == 0) {
      pbVar1 = param_1 + 0x18 + (ulong)(bVar4 >> 1) + 1;
    }
    if (pbVar1 != pbVar3 + uVar5) {
LAB_00c53450:
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(1,"isStringNumeric(fbid)","fbid {} is invalid",0x12);
    }
    bVar4 = *param_1;
    uVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar2 = *(ulong *)(param_1 + 8);
    }
    if (uVar2 != 0) {
      uVar7 = 0;
      pbVar3 = *(byte **)(param_1 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar3 = param_1 + 1;
      }
      do {
        uVar5 = uVar7;
        if (9 < (int)(char)pbVar3[uVar7] - 0x30U) break;
        uVar7 = uVar7 + 1;
        uVar5 = uVar2;
      } while (uVar2 != uVar7);
      pbVar1 = *(byte **)(param_1 + 0x10) + *(ulong *)(param_1 + 8);
      if ((bVar4 & 1) == 0) {
        pbVar1 = param_1 + (ulong)(bVar4 >> 1) + 1;
      }
      if (pbVar1 != pbVar3 + uVar5) goto LAB_00c53450;
      if (*(int *)(param_1 + 0x80) == 1) {
        if (param_1[0xa0] == 0) {
          pcVar6 = "(metadata.success_criteria_pos_thresh_m)";
          goto LAB_00c534d8;
        }
        if (param_1[0x90] == 0) {
          pcVar6 = "(metadata.success_criteria_rot_thresh_rad)";
          goto LAB_00c534d8;
        }
      }
      else {
        if (*(int *)(param_1 + 0x80) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","Unhandled",9);
        }
        if (param_1[0xc4] == 0) {
          pcVar6 = "(metadata.success_criteria_num_consecutive_frames)";
          goto LAB_00c534d8;
        }
        if (param_1[0xac] == 0) {
          pcVar6 = "(metadata.success_criteria_min_inliers)";
          goto LAB_00c534d8;
        }
        if (param_1[0xb8] == 0) {
          pcVar6 = "(metadata.success_criteria_reprojection_threshold_pixels)";
          goto LAB_00c534d8;
        }
      }
      if (*(char *)(param_2 + 0x10) == '\0') {
        return;
      }
      if (*(char *)(param_2 + 0x20) != '\0') {
        if (*(long *)(param_2 + 0x18) != 0) {
          return;
        }
        local_30 = "*attempt.num_frames_to_loc";
        uStack_28 = 0;
        local_20 = "0u";
        uStack_18 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_006f059c("*attempt.num_frames_to_loc > 0u",&local_30,
                     "Please remove zero-valued frames to localize.",0x2d);
      }
      pcVar6 = "(attempt.num_frames_to_loc.has_value())";
      goto LAB_00c534d8;
    }
  }
  pcVar6 = "!(fbid.empty())";
LAB_00c534d8:
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,pcVar6,&DAT_0040e0d9,0);
}


// ==== 00c53508  FUN_00c53508  size=5524

void FUN_00c53508(undefined8 param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  uint uVar1;
  long lVar2;
  long *******ppppppplVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  long *****ppppplVar7;
  long ******pppppplVar8;
  undefined8 uVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined4 extraout_w13;
  undefined4 uVar12;
  long *plVar13;
  int *piVar14;
  long *******ppppppplVar15;
  long *******ppppppplVar16;
  double dVar17;
  long ******local_1b8;
  long ******local_1b0;
  long local_1a8;
  char *local_1a0 [2];
  void *local_190;
  char *local_188;
  undefined8 local_180;
  uint local_178;
  char cStack_174;
  char cStack_173;
  char cStack_172;
  char cStack_171;
  undefined1 uStack_170;
  char cStack_16f;
  undefined1 uStack_16e;
  byte bStack_16d;
  undefined2 uStack_16c;
  char cStack_16a;
  undefined1 uStack_169;
  int *local_168;
  undefined *local_140;
  code *local_138;
  undefined1 local_130;
  undefined1 local_12f;
  undefined8 local_12c;
  undefined4 local_124;
  undefined2 local_120;
  undefined4 local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  int local_f8;
  undefined4 uStack_f4;
  char cStack_f0;
  undefined4 uStack_ef;
  undefined3 uStack_eb;
  int *local_e8;
  char local_e0;
  int local_c8 [2];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_1b0 = (long ******)0x0;
  local_1a8 = 0;
  local_1b8 = (long ******)&local_1b0;
  if (param_3 != 0) {
    lVar4 = param_4;
    do {
                    /* try { // try from 00c53588 to 00c535fb has its CatchHandler @ 00c54be4 */
      FUN_00c53300(param_2,lVar4);
      ppppppplVar15 = &local_1b0;
      ppppppplVar16 = &local_1b0;
      if ((long *******)local_1b0 != (long *******)0x0) {
        ppppppplVar3 = (long *******)local_1b0;
        do {
          while (ppppppplVar15 = ppppppplVar3, *(long *******)(lVar4 + 0x260) < ppppppplVar15[4]) {
            ppppppplVar3 = (long *******)*ppppppplVar15;
            ppppppplVar16 = ppppppplVar15;
            if ((long *******)*ppppppplVar15 == (long *******)0x0) {
              pppppplVar8 = *ppppppplVar15;
              goto joined_r0x00c53630;
            }
          }
          if (*(long *******)(lVar4 + 0x260) <= ppppppplVar15[4]) break;
          ppppppplVar16 = ppppppplVar15 + 1;
          ppppppplVar3 = (long *******)*ppppppplVar16;
        } while ((long *******)*ppppppplVar16 != (long *******)0x0);
      }
      pppppplVar8 = *ppppppplVar16;
joined_r0x00c53630:
      if (pppppplVar8 == (long ******)0x0) {
        pppppplVar8 = (long ******)FUN_0068b3fc(0x28);
        ppppplVar7 = *(long ******)(lVar4 + 0x260);
        *pppppplVar8 = (long *****)0x0;
        pppppplVar8[1] = (long *****)0x0;
        pppppplVar8[2] = (long *****)ppppppplVar15;
        pppppplVar8[4] = ppppplVar7;
        *ppppppplVar16 = pppppplVar8;
        if ((long *******)*local_1b8 != (long *******)0x0) {
          pppppplVar8 = *ppppppplVar16;
          local_1b8 = (long ******)*local_1b8;
        }
        FUN_0068b434(local_1b0,pppppplVar8);
        local_1a8 = local_1a8 + 1;
      }
      lVar4 = lVar4 + 0x7c0;
    } while (lVar4 != param_4 + param_3 * 0x7c0);
    if (local_1a8 != param_3) {
      local_180 = "attemptIndices.size()";
      local_178 = (uint)local_1a8;
      cStack_174 = (char)((ulong)local_1a8 >> 0x20);
      cStack_173 = (char)((ulong)local_1a8 >> 0x28);
      cStack_172 = (char)((ulong)local_1a8 >> 0x30);
      cStack_171 = (char)((ulong)local_1a8 >> 0x38);
      uStack_170 = 0x5d;
      cStack_16f = 2;
      uStack_16e = 0x3d;
      bStack_16d = 0;
      uStack_16c = 0;
      cStack_16a = 0;
      uStack_169 = 0;
                    /* try { // try from 00c53a84 to 00c53a9f has its CatchHandler @ 00c54c28 */
      local_168 = (int *)param_3;
                    /* WARNING: Subroutine does not return */
      FUN_006dc9b4("attemptIndices.size() == metrics.size()",&local_180,
                   "Repeated indices in attempts.",0x1d);
    }
  }
  local_98[0] = 5;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  local_70 = 0x3f800000;
  local_c8[0] = 5;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a0 = 0x3f800000;
                    /* try { // try from 00c5367c to 00c53687 has its CatchHandler @ 00c54b4c */
  FUN_01911874(local_1a0,param_2);
                    /* try { // try from 00c53688 to 00c53693 has its CatchHandler @ 00c54b44 */
  FUN_01911874(&local_f8,local_1a0);
  local_180 = (char *)CONCAT44(local_180._4_4_,6);
  cStack_16f = (char)uStack_ef;
  uStack_16e = (undefined1)((uint)uStack_ef >> 8);
  bStack_16d = (byte)((uint)uStack_ef >> 0x10);
  uStack_16c = (undefined2)(CONCAT35(uStack_eb,CONCAT41(uStack_ef,cStack_f0)) >> 0x20);
  cStack_16a = (char)((uint3)uStack_eb >> 8);
  uStack_169 = (undefined1)((uint3)uStack_eb >> 0x10);
  cStack_174 = (char)uStack_f4;
  cStack_173 = (char)((uint)uStack_f4 >> 8);
  cStack_172 = (char)((uint)uStack_f4 >> 0x10);
  cStack_171 = (char)((uint)uStack_f4 >> 0x18);
  local_168 = local_e8;
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54914 to 00c54917 has its CatchHandler @ 00c54bac */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_188 = "train_dataset_fbid";
                    /* try { // try from 00c536cc to 00c536ff has its CatchHandler @ 00c54bac */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c55358(&local_c0,&DAT_0045a654,&local_188,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (((ulong)local_1a0[0] & 1) != 0) {
    free(local_190);
  }
                    /* try { // try from 00c53728 to 00c5372f has its CatchHandler @ 00c54b40 */
  FUN_01911874(local_1a0,param_2 + 0x18);
                    /* try { // try from 00c53730 to 00c5373b has its CatchHandler @ 00c54b38 */
  FUN_01911874(&local_f8,local_1a0);
  local_180 = (char *)CONCAT44(local_180._4_4_,6);
  cStack_16f = (char)uStack_ef;
  uStack_16e = (undefined1)((uint)uStack_ef >> 8);
  bStack_16d = (byte)((uint)uStack_ef >> 0x10);
  uStack_16c = (undefined2)(CONCAT35(uStack_eb,CONCAT41(uStack_ef,cStack_f0)) >> 0x20);
  cStack_16a = (char)((uint3)uStack_eb >> 8);
  uStack_169 = (undefined1)((uint3)uStack_eb >> 0x10);
  cStack_174 = (char)uStack_f4;
  cStack_173 = (char)((uint)uStack_f4 >> 8);
  cStack_172 = (char)((uint)uStack_f4 >> 0x10);
  cStack_171 = (char)((uint)uStack_f4 >> 0x18);
  local_168 = local_e8;
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54924 to 00c54927 has its CatchHandler @ 00c54ba8 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_188 = "test_dataset_fbid";
                    /* try { // try from 00c5376c to 00c5379f has its CatchHandler @ 00c54ba8 */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c55790(&local_c0,&DAT_0045a654,&local_188,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (((byte)local_1a0[0] & 1) != 0) {
    free(local_190);
  }
  cStack_174 = 0;
  cStack_173 = 0;
  cStack_172 = 0;
  cStack_171 = 0;
  local_180 = (char *)CONCAT44(local_180._4_4_,2);
  local_178 = (uint)(*(char *)(param_2 + 0x30) != '\0');
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54934 to 00c54937 has its CatchHandler @ 00c54b94 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_1a0[0] = "test_and_train_same_location";
                    /* try { // try from 00c537f8 to 00c5382b has its CatchHandler @ 00c54b94 */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c5596c(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(int *)(param_2 + 0x34) == 0) {
    uVar10 = 10;
    cStack_173 = 0x72;
    uVar11 = 0x65706976;
  }
  else {
    if (*(int *)(param_2 + 0x34) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c549f8 to 00c549fb has its CatchHandler @ 00c54adc */
      abort();
    }
    cStack_173 = 0;
    uVar10 = 8;
    uVar11 = 0x61676576;
  }
  local_178._1_3_ = (undefined3)uVar11;
  local_178 = CONCAT31(local_178._1_3_,uVar10);
  cStack_174 = (char)((uint)uVar11 >> 0x18);
  cStack_172 = 0;
  local_180 = (char *)CONCAT44(local_180._4_4_,6);
  cStack_171 = (char)local_f8;
  uStack_170 = (undefined1)((uint)local_f8 >> 8);
  cStack_16f = (char)((uint)local_f8 >> 0x10);
  uStack_16e = (undefined1)((uint)local_f8 >> 0x18);
  bStack_16d = (byte)uStack_f4;
  uStack_16c = (undefined2)((uint)uStack_f4 >> 8);
  cStack_16a = (char)((uint)uStack_f4 >> 0x18);
  uStack_169 = cStack_f0;
  local_168 = (int *)0x0;
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54944 to 00c54947 has its CatchHandler @ 00c54b90 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_1a0[0] = "map_type";
                    /* try { // try from 00c538b8 to 00c538eb has its CatchHandler @ 00c54b90 */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c55b48(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  local_178 = *(int *)(param_2 + 0x38);
  local_180 = (char *)CONCAT44(local_180._4_4_,4);
  cStack_174 = (char)((int)local_178 >> 0x1f);
  cStack_173 = cStack_174;
  cStack_172 = cStack_174;
  cStack_171 = cStack_174;
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54954 to 00c54957 has its CatchHandler @ 00c54b8c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_1a0[0] = "train_map_num_keyframes";
                    /* try { // try from 00c53928 to 00c5395b has its CatchHandler @ 00c54b8c */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c55d24(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  local_178 = *(int *)(param_2 + 0x3c);
  local_180 = (char *)CONCAT44(local_180._4_4_,4);
  cStack_174 = (char)((int)local_178 >> 0x1f);
  cStack_173 = cStack_174;
  cStack_172 = cStack_174;
  cStack_171 = cStack_174;
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54964 to 00c54967 has its CatchHandler @ 00c54b88 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_1a0[0] = "test_map_num_keyframes";
                    /* try { // try from 00c53998 to 00c539cb has its CatchHandler @ 00c54b88 */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c55f00(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(char *)(param_2 + 0x48) == '\0') {
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a10 to 00c54a13 has its CatchHandler @ 00c54ac4 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    local_178 = 0;
    cStack_174 = 0;
    cStack_173 = 0;
    cStack_172 = 0;
    cStack_171 = 0;
    local_1a0[0] = "train_map_duration_in_seconds";
                    /* try { // try from 00c53ac0 to 00c53af3 has its CatchHandler @ 00c54afc */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c560dc(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  else {
    dVar17 = *(double *)(param_2 + 0x40);
    if ((ABS(dVar17) == INFINITY) || (NAN(ABS(dVar17)))) {
      local_178 = 0;
      cStack_174 = 0;
      cStack_173 = 0;
      cStack_172 = 0;
      cStack_171 = 0;
      local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    }
    else {
      local_178 = SUB84(dVar17,0);
      cStack_174 = (char)((ulong)dVar17 >> 0x20);
      cStack_173 = (char)((ulong)dVar17 >> 0x28);
      cStack_172 = (char)((ulong)dVar17 >> 0x30);
      cStack_171 = (char)((ulong)dVar17 >> 0x38);
      local_180 = (char *)CONCAT44(local_180._4_4_,3);
    }
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c53b84 to 00c53b87 has its CatchHandler @ 00c54b70 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_1a0[0] = "train_map_duration_in_seconds";
                    /* try { // try from 00c53a28 to 00c53a5b has its CatchHandler @ 00c54b70 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c560dc(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  uVar1 = *(uint *)(param_2 + 0x50);
  if (4 < uVar1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a94 to 00c54a97 has its CatchHandler @ 00c54a9c */
    abort();
  }
  uStack_16e = 0x4a;
  bStack_16d = (&switchD_00c53b38::switchdataD_0045a64a)[uVar1];
  cStack_173 = 0;
  uVar10 = 8;
  uVar11 = 0x656e6f6e;
  uVar12 = extraout_w13;
  switch(uVar1) {
  case 1:
    uVar10 = 0x1a;
    uVar11 = 0x5f70616d;
    bStack_16d = 0x65;
    uStack_16e = 0x6d;
    uVar12 = 0x6e67696c;
    cStack_173 = 0x61;
    break;
  case 2:
    uStack_16e = 0;
    uVar10 = 0x12;
    uVar11 = 0x69727061;
    uVar12 = 0x6761745f;
    cStack_173 = 0x6c;
    break;
  case 3:
    uStack_16e = 0;
    uVar10 = 0x12;
    uVar11 = 0x6974706f;
    uVar12 = 0x6b636172;
    cStack_173 = 0x74;
    break;
  case 4:
    bStack_16d = 0;
    uVar10 = 0x14;
    uVar11 = 0x6a617274;
    uStack_16e = 0x79;
    uVar12 = 0x726f7463;
    cStack_173 = 0x65;
  }
  local_178._1_3_ = (undefined3)uVar11;
  local_178 = CONCAT31(local_178._1_3_,uVar10);
  cStack_174 = (char)((uint)uVar11 >> 0x18);
  cStack_172 = (char)uVar12;
  cStack_171 = (char)((uint)uVar12 >> 8);
  uStack_170 = (undefined1)((uint)uVar12 >> 0x10);
  cStack_16f = (char)((uint)uVar12 >> 0x18);
  local_180 = (char *)CONCAT44(local_180._4_4_,6);
  uStack_16c = 0x746e;
  cStack_16a = 0;
  uStack_169 = 0;
  local_168 = (int *)0x0;
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54974 to 00c54977 has its CatchHandler @ 00c54b84 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_1a0[0] = "groundtruth_type";
                    /* try { // try from 00c53c2c to 00c53c5f has its CatchHandler @ 00c54b84 */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c562b8(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
                    /* try { // try from 00c53c78 to 00c53c7f has its CatchHandler @ 00c54b34 */
  FUN_01911874(local_1a0,param_2 + 0x58);
                    /* try { // try from 00c53c80 to 00c53c8b has its CatchHandler @ 00c54b2c */
  FUN_01911874(&local_f8,local_1a0);
  local_180 = (char *)CONCAT44(local_180._4_4_,6);
  cStack_16f = (char)uStack_ef;
  uStack_16e = (undefined1)((uint)uStack_ef >> 8);
  bStack_16d = (byte)((uint)uStack_ef >> 0x10);
  uStack_16c = (undefined2)(CONCAT34(uStack_eb,uStack_ef) >> 0x18);
  cStack_16a = (char)((uint3)uStack_eb >> 8);
  uStack_169 = (undefined1)((uint3)uStack_eb >> 0x10);
  cStack_174 = (char)uStack_f4;
  cStack_173 = (char)((uint)uStack_f4 >> 8);
  cStack_172 = (char)((uint)uStack_f4 >> 0x10);
  cStack_171 = (char)((uint)uStack_f4 >> 0x18);
  local_168 = local_e8;
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54984 to 00c54987 has its CatchHandler @ 00c54b80 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_188 = "app_type";
                    /* try { // try from 00c53cbc to 00c53cef has its CatchHandler @ 00c54b80 */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c55b48(&local_c0,&DAT_0045a654,&local_188,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (((ulong)local_1a0[0] & 1) != 0) {
    free(local_190);
  }
  if (*(int *)(param_2 + 0x70) == 1) {
    uVar10 = 0x1c;
    local_f8 = (int)s_relocalization_0038fce4._0_5_;
    uStack_f4._0_1_ = SUB51(s_relocalization_0038fce4._0_5_,4);
    uStack_f4 = CONCAT31(s_relocalization_0038fce4._5_3_,(char)uStack_f4);
    cStack_f0 = (char)s_relocalization_0038fce4._8_5_;
    uStack_ef = SUB54(s_relocalization_0038fce4._8_5_,1);
    cStack_16a = 0x6e;
  }
  else {
    if (*(int *)(param_2 + 0x70) != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c549fc to 00c549ff has its CatchHandler @ 00c54ad8 */
      abort();
    }
    local_f8 = (int)s_reacquisition_0038efa2._0_5_;
    uStack_f4._0_1_ = SUB51(s_reacquisition_0038efa2._0_5_,4);
    uStack_f4 = CONCAT31(s_reacquisition_0038efa2._5_3_,(char)uStack_f4);
    cStack_f0 = (char)s_reacquisition_0038efa2._8_5_;
    uStack_ef = SUB54(s_reacquisition_0038efa2._8_5_,1);
    uVar10 = 0x1a;
    cStack_16a = 0;
  }
  uStack_169 = 0;
  local_180 = (char *)CONCAT44(local_180._4_4_,6);
  local_178._1_3_ = (undefined3)local_f8;
  local_178 = CONCAT31(local_178._1_3_,uVar10);
  cStack_174 = (char)((uint)local_f8 >> 0x18);
  cStack_173 = (char)uStack_f4;
  cStack_172 = (char)((uint)uStack_f4 >> 8);
  cStack_171 = (char)((uint)uStack_f4 >> 0x10);
  uStack_170 = (undefined1)((uint)uStack_f4 >> 0x18);
  cStack_16f = cStack_f0;
  uStack_16e = (undefined1)uStack_ef;
  bStack_16d = (byte)((uint)uStack_ef >> 8);
  uStack_16c = (undefined2)((uint)uStack_ef >> 0x10);
  local_168 = (int *)0x0;
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54994 to 00c54997 has its CatchHandler @ 00c54b7c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_1a0[0] = "attempt_type";
                    /* try { // try from 00c53da4 to 00c53dd7 has its CatchHandler @ 00c54b7c */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c56494(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  uVar9 = *(undefined8 *)(param_2 + 0x78);
  local_180 = (char *)CONCAT44(local_180._4_4_,4);
  local_178 = (uint)uVar9;
  cStack_174 = (char)((ulong)uVar9 >> 0x20);
  cStack_173 = (char)((ulong)uVar9 >> 0x28);
  cStack_172 = (char)((ulong)uVar9 >> 0x30);
  cStack_171 = (char)((ulong)uVar9 >> 0x38);
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c549a4 to 00c549a7 has its CatchHandler @ 00c54b78 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_1a0[0] = "attempt_length_in_frames";
                    /* try { // try from 00c53e14 to 00c53e47 has its CatchHandler @ 00c54b78 */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c56670(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(int *)(param_2 + 0x80) == 1) {
    cStack_173 = 0;
    uVar11 = 0x65736f70;
    uVar10 = 8;
  }
  else {
    if (*(int *)(param_2 + 0x80) != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a00 to 00c54a03 has its CatchHandler @ 00c54ad4 */
      abort();
    }
    cStack_173 = 0x65;
    uVar11 = 0x736e6f63;
    cStack_f0 = 'u';
    uStack_ef = CONCAT31(uStack_ef._1_3_,99);
    uVar10 = 0x26;
    local_f8 = (int)s_consecutive_success_0037947a._5_8_;
    uStack_f4 = SUB84(s_consecutive_success_0037947a._5_8_,4);
  }
  cStack_174 = (char)((uint)uVar11 >> 0x18);
  local_178 = CONCAT31((int3)uVar11,uVar10);
  local_180 = (char *)CONCAT44(local_180._4_4_,6);
  cStack_172 = (char)local_f8;
  cStack_171 = (char)((uint)local_f8 >> 8);
  uStack_170 = (undefined1)((uint)local_f8 >> 0x10);
  cStack_16f = (char)((uint)local_f8 >> 0x18);
  uStack_16e = (undefined1)uStack_f4;
  bStack_16d = (byte)((uint)uStack_f4 >> 8);
  uStack_16c = (undefined2)((uint)uStack_f4 >> 0x10);
  cStack_16a = cStack_f0;
  uStack_169 = (undefined1)uStack_ef;
  local_168 = (int *)0x73736563;
  if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c549b4 to 00c549b7 has its CatchHandler @ 00c54b74 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_1a0[0] = "success_criteria";
                    /* try { // try from 00c53ef0 to 00c53f23 has its CatchHandler @ 00c54b74 */
  FUN_00c551a4(&local_f8,&local_c0);
  if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
    lVar4 = FUN_00c562b8(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(char *)(param_2 + 0x90) == '\0') {
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a20 to 00c54a23 has its CatchHandler @ 00c54ac0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    local_178 = 0;
    cStack_174 = 0;
    cStack_173 = 0;
    cStack_172 = 0;
    cStack_171 = 0;
    local_1a0[0] = "success_criteria_rot_thresh_rad";
                    /* try { // try from 00c53fd8 to 00c5400b has its CatchHandler @ 00c54af8 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c5684c(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  else {
    dVar17 = *(double *)(param_2 + 0x88);
    if ((ABS(dVar17) == INFINITY) || (NAN(ABS(dVar17)))) {
      local_178 = 0;
      cStack_174 = 0;
      cStack_173 = 0;
      cStack_172 = 0;
      cStack_171 = 0;
      local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    }
    else {
      local_178 = SUB84(dVar17,0);
      cStack_174 = (char)((ulong)dVar17 >> 0x20);
      cStack_173 = (char)((ulong)dVar17 >> 0x28);
      cStack_172 = (char)((ulong)dVar17 >> 0x30);
      cStack_171 = (char)((ulong)dVar17 >> 0x38);
      local_180 = (char *)CONCAT44(local_180._4_4_,3);
    }
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5483c to 00c5483f has its CatchHandler @ 00c54b6c */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_1a0[0] = "success_criteria_rot_thresh_rad";
                    /* try { // try from 00c53f80 to 00c53fb3 has its CatchHandler @ 00c54b6c */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c5684c(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(char *)(param_2 + 0xa0) == '\0') {
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a30 to 00c54a33 has its CatchHandler @ 00c54abc */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    local_178 = 0;
    cStack_174 = 0;
    cStack_173 = 0;
    cStack_172 = 0;
    cStack_171 = 0;
    local_1a0[0] = "success_criteria_pos_thresh_m";
                    /* try { // try from 00c540c0 to 00c540f3 has its CatchHandler @ 00c54af4 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c560dc(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  else {
    dVar17 = *(double *)(param_2 + 0x98);
    if ((ABS(dVar17) == INFINITY) || (NAN(ABS(dVar17)))) {
      local_178 = 0;
      cStack_174 = 0;
      cStack_173 = 0;
      cStack_172 = 0;
      cStack_171 = 0;
      local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    }
    else {
      local_178 = SUB84(dVar17,0);
      cStack_174 = (char)((ulong)dVar17 >> 0x20);
      cStack_173 = (char)((ulong)dVar17 >> 0x28);
      cStack_172 = (char)((ulong)dVar17 >> 0x30);
      cStack_171 = (char)((ulong)dVar17 >> 0x38);
      local_180 = (char *)CONCAT44(local_180._4_4_,3);
    }
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54864 to 00c54867 has its CatchHandler @ 00c54b68 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_1a0[0] = "success_criteria_pos_thresh_m";
                    /* try { // try from 00c54068 to 00c5409b has its CatchHandler @ 00c54b68 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c560dc(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(char *)(param_2 + 0xac) == '\0') {
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a40 to 00c54a43 has its CatchHandler @ 00c54ab8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    local_178 = 0;
    cStack_174 = '\0';
    cStack_173 = '\0';
    cStack_172 = '\0';
    cStack_171 = '\0';
    local_1a0[0] = "success_criteria_min_inliers";
                    /* try { // try from 00c54190 to 00c541c3 has its CatchHandler @ 00c54af0 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c5596c(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  else {
    local_178 = *(int *)(param_2 + 0xa8);
    local_180 = (char *)CONCAT44(local_180._4_4_,4);
    cStack_174 = (char)((int)local_178 >> 0x1f);
    cStack_173 = cStack_174;
    cStack_172 = cStack_174;
    cStack_171 = cStack_174;
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c549c4 to 00c549c7 has its CatchHandler @ 00c54b64 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_1a0[0] = "success_criteria_min_inliers";
                    /* try { // try from 00c54138 to 00c5416b has its CatchHandler @ 00c54b64 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c5596c(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(char *)(param_2 + 0xb8) == '\0') {
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a50 to 00c54a53 has its CatchHandler @ 00c54ab4 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    local_178 = 0;
    cStack_174 = 0;
    cStack_173 = 0;
    cStack_172 = 0;
    cStack_171 = 0;
    local_1a0[0] = "success_criteria_reprojection_threshold_pixels";
                    /* try { // try from 00c54278 to 00c542ab has its CatchHandler @ 00c54aec */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c56a28(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  else {
    dVar17 = *(double *)(param_2 + 0xb0);
    if ((ABS(dVar17) == INFINITY) || (NAN(ABS(dVar17)))) {
      local_178 = 0;
      cStack_174 = 0;
      cStack_173 = 0;
      cStack_172 = 0;
      cStack_171 = 0;
      local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    }
    else {
      local_178 = SUB84(dVar17,0);
      cStack_174 = (char)((ulong)dVar17 >> 0x20);
      cStack_173 = (char)((ulong)dVar17 >> 0x28);
      cStack_172 = (char)((ulong)dVar17 >> 0x30);
      cStack_171 = (char)((ulong)dVar17 >> 0x38);
      local_180 = (char *)CONCAT44(local_180._4_4_,3);
    }
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5488c to 00c5488f has its CatchHandler @ 00c54b60 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_1a0[0] = "success_criteria_reprojection_threshold_pixels";
                    /* try { // try from 00c54220 to 00c54253 has its CatchHandler @ 00c54b60 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c56a28(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(char *)(param_2 + 0xc4) == '\0') {
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a60 to 00c54a63 has its CatchHandler @ 00c54ab0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    local_178 = 0;
    cStack_174 = '\0';
    cStack_173 = '\0';
    cStack_172 = '\0';
    cStack_171 = '\0';
    local_1a0[0] = "success_criteria_num_consecutive_frames";
                    /* try { // try from 00c54348 to 00c5437b has its CatchHandler @ 00c54ae8 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c56c04(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  else {
    local_178 = *(int *)(param_2 + 0xc0);
    local_180 = (char *)CONCAT44(local_180._4_4_,4);
    cStack_174 = (char)((int)local_178 >> 0x1f);
    cStack_173 = cStack_174;
    cStack_172 = cStack_174;
    cStack_171 = cStack_174;
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c549d4 to 00c549d7 has its CatchHandler @ 00c54b5c */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_1a0[0] = "success_criteria_num_consecutive_frames";
                    /* try { // try from 00c542f0 to 00c54323 has its CatchHandler @ 00c54b5c */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c56c04(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(char *)(param_2 + 0xcc) == '\0') {
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a70 to 00c54a73 has its CatchHandler @ 00c54aac */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    local_178 = 0;
    cStack_174 = '\0';
    cStack_173 = '\0';
    cStack_172 = '\0';
    cStack_171 = '\0';
    local_1a0[0] = "ransac_min_iterations";
                    /* try { // try from 00c54418 to 00c5444b has its CatchHandler @ 00c54ae4 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c56de0(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  else {
    local_178 = *(int *)(param_2 + 200);
    local_180 = (char *)CONCAT44(local_180._4_4_,4);
    cStack_174 = (char)((int)local_178 >> 0x1f);
    cStack_173 = cStack_174;
    cStack_172 = cStack_174;
    cStack_171 = cStack_174;
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c549e4 to 00c549e7 has its CatchHandler @ 00c54b58 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_1a0[0] = "ransac_min_iterations";
                    /* try { // try from 00c543c0 to 00c543f3 has its CatchHandler @ 00c54b58 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c56de0(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
  if (*(char *)(param_2 + 0xd4) == '\0') {
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a80 to 00c54a83 has its CatchHandler @ 00c54aa8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_180 = (char *)((ulong)local_180._4_4_ << 0x20);
    local_178 = 0;
    cStack_174 = '\0';
    cStack_173 = '\0';
    cStack_172 = '\0';
    cStack_171 = '\0';
    local_1a0[0] = "ransac_max_iterations";
                    /* try { // try from 00c544e8 to 00c5451b has its CatchHandler @ 00c54ae0 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c56de0(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  else {
    local_178 = *(int *)(param_2 + 0xd0);
    local_180 = (char *)CONCAT44(local_180._4_4_,4);
    cStack_174 = (char)((int)local_178 >> 0x1f);
    cStack_173 = cStack_174;
    cStack_172 = cStack_174;
    cStack_171 = cStack_174;
    if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c549f4 to 00c549f7 has its CatchHandler @ 00c54b54 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_1a0[0] = "ransac_max_iterations";
                    /* try { // try from 00c54490 to 00c544c3 has its CatchHandler @ 00c54b54 */
    FUN_00c551a4(&local_f8,&local_c0);
    if ((local_e0 == '\0') || (lVar4 = CONCAT44(uStack_f4,local_f8), lVar4 == 0)) {
      lVar4 = FUN_00c56de0(&local_c0,&DAT_0045a654,local_1a0,&local_f8);
    }
  }
  FUN_0147dbac(lVar4 + 0x40,&local_180);
  FUN_0147da84(&local_180);
                    /* try { // try from 00c54530 to 00c54543 has its CatchHandler @ 00c54b28 */
  uVar9 = FUN_0147e128(local_98,"metadata","");
  FUN_0147dbac(uVar9,local_c8);
  FUN_0147da84(local_c8);
  if ((param_5 & 1) == 0) {
                    /* try { // try from 00c5464c to 00c5465b has its CatchHandler @ 00c54c0c */
    FUN_00c54c40(local_c8,param_3,param_4);
  }
  else {
                    /* try { // try from 00c54558 to 00c54567 has its CatchHandler @ 00c54acc */
    FUN_00c54c40(&local_f8,param_3,param_4);
    if (local_f8 != 1) {
                    /* try { // try from 00c54890 to 00c548ab has its CatchHandler @ 00c54c0c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(attempts.isArray())",&DAT_0040e0d9,0);
    }
    local_c8[0] = 5;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    local_a0 = 0x3f800000;
                    /* try { // try from 00c54590 to 00c54597 has its CatchHandler @ 00c54ac8 */
    lVar4 = FUN_0147e1a0(&local_f8);
    if (lVar4 != 0) {
      local_180 = (char *)CONCAT44(local_180._4_4_,4);
      local_178 = 0;
      cStack_174 = '\0';
      cStack_173 = '\0';
      cStack_172 = '\0';
      cStack_171 = '\0';
                    /* try { // try from 00c545a8 to 00c545b3 has its CatchHandler @ 00c54aa4 */
      piVar5 = (int *)FUN_0147de90(&local_f8,&local_180);
      FUN_0147da84(&local_180);
      if (*piVar5 != 5) {
                    /* try { // try from 00c548ac to 00c548c7 has its CatchHandler @ 00c54bf4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(first.isObject())",&DAT_0040e0d9,0);
      }
      plVar13 = *(long **)(piVar5 + 6);
      piVar5 = local_e8;
      for (; plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
        local_180._4_4_ = (uint)((ulong)local_180 >> 0x20);
        local_180 = (char *)CONCAT44(local_180._4_4_,1);
        local_178 = 0;
        cStack_174 = '\0';
        cStack_173 = '\0';
        cStack_172 = '\0';
        cStack_171 = '\0';
        uStack_170 = 0;
        cStack_16f = 0;
        uStack_16e = 0;
        bStack_16d = 0;
        uStack_16c = 0;
        cStack_16a = '\0';
        uStack_169 = 0;
        local_168 = (int *)0x0;
        local_e8 = piVar5;
        if (local_c8[0] == 1) {
                    /* try { // try from 00c545ec to 00c54643 has its CatchHandler @ 00c54bd4 */
          lVar4 = FUN_0147de90(local_c8);
        }
        else {
          if (local_c8[0] != 5) {
                    /* try { // try from 00c548f8 to 00c54907 has its CatchHandler @ 00c54bcc */
                    /* WARNING: Subroutine does not return */
            FUN_00b940e8("object/array",local_c8[0]);
          }
          local_1a0[0] = (char *)0x0;
          lVar4 = FUN_00c56fbc(&local_c0,plVar13 + 2,plVar13 + 2,local_1a0);
          lVar4 = lVar4 + 0x40;
        }
        FUN_0147dbac(lVar4,&local_180);
        FUN_0147da84(&local_180);
        piVar5 = local_e8;
      }
      if (local_f8 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54a90 to 00c54a93 has its CatchHandler @ 00c54aa0 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
      }
      local_f8 = 1;
      for (piVar14 = (int *)CONCAT35(uStack_eb,CONCAT41(uStack_ef,cStack_f0)); piVar14 != piVar5;
          piVar14 = piVar14 + 0xc) {
        if (*piVar14 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c548f4 to 00c548f7 has its CatchHandler @ 00c54bd0 */
          FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
        }
        for (plVar13 = *(long **)(piVar14 + 6); plVar13 != (long *)0x0; plVar13 = (long *)*plVar13)
        {
          while( true ) {
            if (local_c8[0] == 1) {
              piVar6 = (int *)FUN_0147de90(local_c8);
            }
            else {
              if (local_c8[0] != 5) {
                    /* WARNING: Subroutine does not return */
                FUN_00b940e8("object/array",local_c8[0]);
              }
              local_180 = (char *)0x0;
              lVar4 = FUN_00c56fbc(&local_c0,plVar13 + 2,plVar13 + 2,&local_180);
              piVar6 = (int *)(lVar4 + 0x40);
            }
            if (*piVar6 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c548d4 to 00c548e7 has its CatchHandler @ 00c54bfc */
              FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
            }
            lVar4 = *(long *)(piVar6 + 4);
            if (lVar4 == *(long *)(piVar6 + 6)) break;
                    /* try { // try from 00c547fc to 00c54803 has its CatchHandler @ 00c54be8 */
            FUN_0147d494(lVar4);
            *(long *)(piVar6 + 4) = lVar4 + 0x30;
            plVar13 = (long *)*plVar13;
            if (plVar13 == (long *)0x0) goto LAB_00c5476c;
          }
                    /* try { // try from 00c54794 to 00c547db has its CatchHandler @ 00c54bf8 */
          FUN_00c57264(piVar6 + 2,plVar13 + 8);
        }
LAB_00c5476c:
      }
    }
  }
                    /* try { // try from 00c5465c to 00c5466f has its CatchHandler @ 00c54b24 */
  uVar9 = FUN_0147e128(local_98,"metrics","");
  FUN_0147dbac(uVar9,local_c8);
  FUN_0147da84(local_c8);
  if ((param_5 & 1) != 0) {
    FUN_0147da84(&local_f8);
  }
  local_178 = 0;
  local_130 = 0;
  local_124 = 0;
  local_120 = 0;
  local_140 = PTR_FUN_0199d710;
  local_138 = (code *)0x0;
  local_11c = 100;
  local_180 = (char *)DAT_004180c0;
  local_118 = 0;
  uStack_110 = 0;
  if ((param_5 & 1) == 0) {
    local_180._4_4_ = (uint)((ulong)DAT_004180c0 >> 0x20);
    local_180._0_4_ = CONCAT13(1,(int3)DAT_004180c0);
  }
  cStack_174 = 1;
  local_12f = 0;
  local_12c = DAT_00418500;
                    /* try { // try from 00c546e8 to 00c546f7 has its CatchHandler @ 00c54b00 */
  FUN_01437240(param_1,local_98,&local_180);
  if (local_138 != (code *)0x0) {
    (*local_138)(1,&uStack_170,0);
  }
  FUN_0147da84(local_98);
  FUN_0068cfac(&local_1b8,local_1b0);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c54c40  FUN_00c54c40  size=228

void FUN_00c54c40(int *param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 auStack_78 [48];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *param_1 = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_2 != 0) {
    param_2 = param_2 * 0x7c0;
    do {
                    /* try { // try from 00c54cb4 to 00c54cbf has its CatchHandler @ 00c54d28 */
      FUN_00c573d0(auStack_78,param_3);
      if (*param_1 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c54d1c to 00c54d1f has its CatchHandler @ 00c54d30 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
      }
      uVar1 = *(ulong *)(param_1 + 4);
      if (uVar1 < *(ulong *)(param_1 + 6)) {
        FUN_0147d688(uVar1,auStack_78);
        *(ulong *)(param_1 + 4) = uVar1 + 0x30;
      }
      else {
                    /* try { // try from 00c54cd8 to 00c54ce3 has its CatchHandler @ 00c54d24 */
        FUN_00b9420c(param_1 + 2,auStack_78);
      }
      FUN_0147da84(auStack_78);
      param_2 = param_2 + -0x7c0;
      param_3 = param_3 + 0x7c0;
    } while (param_2 != 0);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c54d4c  FUN_00c54d4c  size=452

void FUN_00c54d4c(double *param_1,double *param_2,double *param_3)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_2a0;
  double dStack_298;
  double dStack_290;
  double dStack_288;
  double local_280;
  double dStack_278;
  undefined1 auStack_270 [80];
  double local_220;
  double dStack_218;
  double local_210;
  undefined4 local_1f0;
  undefined3 uStack_1ec;
  undefined4 local_1e8;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined2 local_100;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  dVar3 = param_2[1];
  dVar2 = *param_2;
  dVar4 = param_2[2];
  dVar5 = dVar2 * dVar2 + dVar3 * dVar3 + dVar4 * dVar4;
  if (0.0 < dVar5) {
    dVar5 = SQRT(dVar5);
    dVar2 = dVar2 / dVar5;
    dVar3 = dVar3 / dVar5;
    dVar4 = dVar4 / dVar5;
  }
  dVar6 = param_3[1];
  dVar5 = *param_3;
  dVar8 = param_3[2];
  dVar7 = dVar5 * dVar5 + dVar6 * dVar6 + dVar8 * dVar8;
  if (0.0 < dVar7) {
    dVar7 = SQRT(dVar7);
    dVar5 = dVar5 / dVar7;
    dVar6 = dVar6 / dVar7;
    dVar8 = dVar8 / dVar7;
  }
  dVar7 = dVar2 * dVar5 + dVar3 * dVar6 + dVar8 * dVar4;
  if (-0.999999999999 <= dVar7) {
    dVar7 = SQRT(dVar7 + 1.0 + dVar7 + 1.0);
    dStack_218 = 1.0 / dVar7;
    local_210 = (dVar2 * dVar6 - dVar3 * dVar5) * dStack_218;
    dVar7 = dVar7 * 0.5;
    local_220 = (dVar8 * dVar3 - dVar4 * dVar6) * dStack_218;
    dStack_218 = (dVar4 * dVar5 - dVar8 * dVar2) * dStack_218;
  }
  else {
    local_1e8 = 0;
    local_1f0 = 0;
    uStack_1ec = 0;
    local_1d0 = 0xffffffffffffffff;
    uStack_1c8 = 0;
    if (dVar7 <= -1.0) {
      dVar7 = -1.0;
    }
    local_1d8 = 0xffffffffffffffff;
    local_100 = 0;
    local_2a0 = dVar2;
    dStack_298 = dVar5;
    dStack_290 = dVar3;
    dStack_288 = dVar6;
    local_280 = dVar4;
    dStack_278 = dVar8;
    FUN_007553d8(auStack_270,&local_2a0,0x10);
    dVar7 = (dVar7 + 1.0) * 0.5;
    dVar2 = SQRT(1.0 - dVar7);
    dVar7 = SQRT(dVar7);
    local_210 = dVar2 * local_210;
    local_220 = local_220 * dVar2;
    dStack_218 = dStack_218 * dVar2;
  }
  dVar2 = local_220 * local_220 + local_210 * local_210 + dStack_218 * dStack_218 + dVar7 * dVar7;
  if (0.0 < dVar2) {
    dVar2 = SQRT(dVar2);
    local_220 = local_220 / dVar2;
    dStack_218 = dStack_218 / dVar2;
    local_210 = local_210 / dVar2;
    dVar7 = dVar7 / dVar2;
    dVar2 = local_220 * local_220 + local_210 * local_210 + dStack_218 * dStack_218 + dVar7 * dVar7;
  }
  dVar2 = SQRT(dVar2);
  param_1[1] = dStack_218 / dVar2;
  *param_1 = local_220 / dVar2;
  param_1[3] = dVar7 / dVar2;
  param_1[2] = local_210 / dVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c54f10  FUN_00c54f10  size=380

void FUN_00c54f10(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_60;
  double dStack_58;
  
  dVar1 = *param_2;
  dVar2 = param_2[1];
  dVar3 = param_2[2];
  dVar5 = param_2[3];
  dVar8 = dVar2 + dVar2;
  dVar9 = dVar3 + dVar3;
  dVar10 = (dVar1 + dVar1) * dVar5;
  dVar6 = dVar1 * (dVar1 + dVar1);
  dVar7 = dVar1 * dVar9 - dVar8 * dVar5;
  dVar4 = 1.0 - (dVar6 + dVar2 * dVar8);
  dVar6 = atan2(dVar1 * dVar8 - dVar9 * dVar5,1.0 - (dVar6 + dVar3 * dVar9));
  dVar4 = SQRT(dVar4 * dVar4 + dVar7 * dVar7);
  if (0.0 < dVar6) {
    dVar4 = -dVar4;
    dVar6 = dVar6 + DAT_00418458;
  }
  dVar4 = atan2(-(dVar2 * dVar9 + dVar10),dVar4);
  sincos(dVar6,&dStack_58,&local_60);
  dVar1 = atan2((dVar2 * dVar9 - dVar10) * dStack_58 - (dVar1 * dVar9 + dVar8 * dVar5) * local_60,
                (1.0 - (dVar2 * dVar8 + dVar3 * dVar9)) * local_60 -
                (dVar1 * dVar8 + dVar9 * dVar5) * dStack_58);
  dVar1 = (dVar1 * -180.0) / DAT_00417e90;
  param_1[1] = (dVar4 * -180.0) / 3.141592653589793;
  *param_1 = (dVar6 * -180.0) / 3.141592653589793;
  param_1[2] = dVar1;
  return;
}


// ==== 00c5508c  FUN_00c5508c  size=28

bool FUN_00c5508c(long param_1,long param_2)

{
  return ABS(*(double *)(param_1 + 0x18)) < ABS(*(double *)(param_2 + 0x18));
}


// ==== 00c550a8  FUN_00c550a8  size=216

float FUN_00c550a8(long param_1)

{
  byte *pbVar1;
  short *psVar2;
  uint uVar3;
  short sVar4;
  float fVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  float fVar12;
  
  lVar6 = *(long *)(param_1 + 8);
  fVar12 = 0.0;
  if (lVar6 != 0) {
    fVar5 = 0.0;
    psVar2 = (short *)(lVar6 + *(long *)(lVar6 + 0x70) * 0x10);
    sVar4 = *psVar2;
    lVar6 = (long)psVar2[1] * (long)psVar2[2];
    if ((lVar6 != 0) && (0 < sVar4)) {
      lVar8 = *(long *)(psVar2 + 4);
      uVar3 = (int)sVar4;
      if (sVar4 < 2) {
        uVar3 = 1;
      }
      iVar7 = 0;
      uVar9 = (ulong)uVar3 & 0x7ffffffe;
      lVar6 = lVar8 + lVar6;
      do {
        if (1 < uVar3) {
          uVar11 = 0;
          iVar10 = 0;
          do {
            pbVar1 = (byte *)(lVar8 + uVar11);
            uVar11 = uVar11 + 2;
            iVar7 = iVar7 + (uint)*pbVar1;
            iVar10 = iVar10 + (uint)pbVar1[1];
          } while (uVar9 != uVar11);
          iVar7 = iVar10 + iVar7;
          uVar11 = uVar9;
          goto joined_r0x00c55144;
        }
        uVar11 = 0;
        do {
          pbVar1 = (byte *)(lVar8 + uVar11);
          uVar11 = uVar11 + 1;
          iVar7 = iVar7 + (uint)*pbVar1;
joined_r0x00c55144:
        } while (uVar11 != uVar3);
        lVar8 = lVar8 + psVar2[2];
      } while (lVar8 != lVar6);
      fVar5 = (float)iVar7;
    }
    iVar7 = (int)psVar2[1] * (int)sVar4;
    if (0 < iVar7) {
      fVar12 = fVar5 / (float)iVar7;
    }
  }
  return fVar12;
}


// ==== 00c55180  FUN_00c55180  size=36

float FUN_00c55180(float param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = -1.0;
  if ((0.0 < param_2) && (0.0 < param_3)) {
    fVar1 = param_1 / (param_2 * param_3);
  }
  return fVar1;
}


// ==== 00c551a4  FUN_00c551a4  size=436

void FUN_00c551a4(long *param_1,long *param_2,char *param_3)

{
  void *pvVar1;
  ulong uVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong local_48;
  undefined8 local_38;
  
  if (param_2[3] != 0) {
    sVar4 = strlen(param_3);
    local_38 = 0;
    local_48 = 0;
    FUN_01778220(param_3,sVar4,&local_48,&local_38);
    uVar8 = param_2[1];
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      uVar9 = uVar8 - 1 & local_48;
    }
    else {
      uVar9 = local_48;
      if (uVar8 <= local_48) {
        uVar9 = 0;
        if (uVar8 != 0) {
          uVar9 = local_48 / uVar8;
        }
        uVar9 = local_48 - uVar9 * uVar8;
      }
    }
    plVar7 = *(long **)(*param_2 + uVar9 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar6 < 2) {
        do {
          if ((int)plVar7[2] == 6) {
            sVar5 = strlen(param_3);
            pvVar1 = (void *)((long)plVar7 + 0x19);
            sVar4 = (ulong)(*(byte *)(plVar7 + 3) >> 1);
            if ((*(byte *)(plVar7 + 3) & 1) != 0) {
              pvVar1 = (void *)plVar7[5];
              sVar4 = plVar7[4];
            }
            if ((sVar5 == sVar4) &&
               ((sVar5 == 0 || (iVar3 = memcmp(param_3,pvVar1,sVar5), iVar3 == 0)))) {
LAB_00c55344:
              *param_1 = (long)plVar7;
              param_1[1] = uVar9;
              param_1[2] = uVar8;
              *(undefined1 *)(param_1 + 3) = 1;
              return;
            }
          }
          plVar7 = (long *)*plVar7;
        } while ((plVar7 != (long *)0x0) && ((plVar7[1] & uVar8 - 1) == uVar9));
      }
      else {
        do {
          if ((int)plVar7[2] == 6) {
            sVar5 = strlen(param_3);
            pvVar1 = (void *)((long)plVar7 + 0x19);
            sVar4 = (ulong)(*(byte *)(plVar7 + 3) >> 1);
            if ((*(byte *)(plVar7 + 3) & 1) != 0) {
              pvVar1 = (void *)plVar7[5];
              sVar4 = plVar7[4];
            }
            if ((sVar5 == sVar4) &&
               ((sVar5 == 0 || (iVar3 = memcmp(param_3,pvVar1,sVar5), iVar3 == 0))))
            goto LAB_00c55344;
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) break;
          uVar6 = plVar7[1];
          if (uVar8 <= uVar6) {
            uVar2 = 0;
            if (uVar8 != 0) {
              uVar2 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar2 * uVar8;
          }
        } while (uVar6 == uVar9);
      }
    }
  }
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}


// ==== 00c55358  FUN_00c55358  size=128

undefined1  [16] FUN_00c55358(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c55414(local_48);
                    /* try { // try from 00c55378 to 00c5537f has its CatchHandler @ 00c553d8 */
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


// ==== 00c55414  FUN_00c55414  size=228

void FUN_00c55414(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c554f0 to 00c554f7 has its CatchHandler @ 00c5551c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c554b8;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c55490 to 00c55497 has its CatchHandler @ 00c5551c */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c554b8:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c554d4 to 00c554d7 has its CatchHandler @ 00c554f8 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c55534  FUN_00c55534  size=276

long FUN_00c55534(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  lVar2 = FUN_0147e21c(param_2 + 2);
  param_2[1] = lVar2;
  lVar2 = FUN_00c55648(param_1,lVar2,param_2 + 2);
  if (lVar2 != 0) {
    return lVar2;
  }
  uVar3 = param_1[1];
  uVar5 = param_2[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar3 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar3)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar4 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar4 < 2) {
    uVar5 = uVar3 - 1 & uVar5;
  }
  else if (uVar3 <= uVar5) {
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar5 / uVar3;
    }
    uVar5 = uVar5 - uVar1 * uVar3;
  }
  puVar6 = *(undefined8 **)(*param_1 + uVar5 * 8);
  if (puVar6 == (undefined8 *)0x0) {
    plVar7 = param_1 + 2;
    *param_2 = *plVar7;
    *plVar7 = (long)param_2;
    *(long **)(*param_1 + uVar5 * 8) = plVar7;
    if (*param_2 == 0) goto LAB_00c55628;
    uVar5 = *(ulong *)(*param_2 + 8);
    if (uVar4 < 2) {
      uVar5 = uVar5 & uVar3 - 1;
    }
    else if (uVar3 <= uVar5) {
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar5 / uVar3;
      }
      uVar5 = uVar5 - uVar4 * uVar3;
    }
    puVar6 = (undefined8 *)(*param_1 + uVar5 * 8);
  }
  else {
    *param_2 = *puVar6;
  }
  *puVar6 = param_2;
LAB_00c55628:
  param_1[3] = param_1[3] + 1;
  return (long)param_2;
}


// ==== 00c55648  FUN_00c55648  size=328

long * FUN_00c55648(long *param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    uVar6 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar4 >> 
                                                  8)),POPCOUNT((char)uVar4))))))));
    uVar5 = NEON_uaddlv(uVar6,1);
    uVar2 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar5) & 0xffffffff;
    if (uVar2 < 2) {
      param_2 = uVar4 - 1 & param_2;
    }
    else if (uVar4 <= param_2) {
      uVar1 = 0;
      if (uVar4 != 0) {
        uVar1 = param_2 / uVar4;
      }
      param_2 = param_2 - uVar1 * uVar4;
    }
    plVar3 = *(long **)(*param_1 + param_2 * 8);
    if (plVar3 != (long *)0x0) {
      if (uVar2 < 2) {
        while ((plVar3 = (long *)*plVar3, plVar3 != (long *)0x0 &&
               ((plVar3[1] & uVar4 - 1) == param_2))) {
          uVar2 = FUN_0147d188(plVar3 + 2,param_3);
          if ((uVar2 & 1) != 0) {
            return plVar3;
          }
        }
      }
      else {
        while (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0) {
          uVar2 = plVar3[1];
          if (uVar4 <= uVar2) {
            uVar1 = 0;
            if (uVar4 != 0) {
              uVar1 = uVar2 / uVar4;
            }
            uVar2 = uVar2 - uVar1 * uVar4;
          }
          if (uVar2 != param_2) break;
          uVar2 = FUN_0147d188(plVar3 + 2,param_3);
          if ((uVar2 & 1) != 0) {
            return plVar3;
          }
        }
      }
    }
  }
  if ((uVar4 == 0) || (*(float *)(param_1 + 4) * (float)uVar4 < (float)(param_1[3] + 1))) {
    uVar4 = (ulong)(uVar4 < 3 || (uVar4 & uVar4 - 1) != 0) | uVar4 << 1;
    uVar2 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar2 <= uVar4) {
      uVar2 = uVar4;
    }
    FUN_00b945f8(param_1,uVar2);
  }
  return (long *)0x0;
}


// ==== 00c55790  FUN_00c55790  size=128

undefined1  [16] FUN_00c55790(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5584c(local_48);
                    /* try { // try from 00c557b0 to 00c557b7 has its CatchHandler @ 00c55810 */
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


// ==== 00c5584c  FUN_00c5584c  size=228

void FUN_00c5584c(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c55928 to 00c5592f has its CatchHandler @ 00c55954 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c558f0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c558c8 to 00c558cf has its CatchHandler @ 00c55954 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c558f0:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5590c to 00c5590f has its CatchHandler @ 00c55930 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5596c  FUN_00c5596c  size=128

undefined1  [16] FUN_00c5596c(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c55a28(local_48);
                    /* try { // try from 00c5598c to 00c55993 has its CatchHandler @ 00c559ec */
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


// ==== 00c55a28  FUN_00c55a28  size=228

void FUN_00c55a28(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c55b04 to 00c55b0b has its CatchHandler @ 00c55b30 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c55acc;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c55aa4 to 00c55aab has its CatchHandler @ 00c55b30 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c55acc:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c55ae8 to 00c55aeb has its CatchHandler @ 00c55b0c */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c55b48  FUN_00c55b48  size=128

undefined1  [16] FUN_00c55b48(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c55c04(local_48);
                    /* try { // try from 00c55b68 to 00c55b6f has its CatchHandler @ 00c55bc8 */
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


// ==== 00c55c04  FUN_00c55c04  size=228

void FUN_00c55c04(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c55ce0 to 00c55ce7 has its CatchHandler @ 00c55d0c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c55ca8;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c55c80 to 00c55c87 has its CatchHandler @ 00c55d0c */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c55ca8:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c55cc4 to 00c55cc7 has its CatchHandler @ 00c55ce8 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c55d24  FUN_00c55d24  size=128

undefined1  [16] FUN_00c55d24(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c55de0(local_48);
                    /* try { // try from 00c55d44 to 00c55d4b has its CatchHandler @ 00c55da4 */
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


// ==== 00c55de0  FUN_00c55de0  size=228

void FUN_00c55de0(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c55ebc to 00c55ec3 has its CatchHandler @ 00c55ee8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c55e84;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c55e5c to 00c55e63 has its CatchHandler @ 00c55ee8 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c55e84:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c55ea0 to 00c55ea3 has its CatchHandler @ 00c55ec4 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c55f00  FUN_00c55f00  size=128

undefined1  [16] FUN_00c55f00(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c55fbc(local_48);
                    /* try { // try from 00c55f20 to 00c55f27 has its CatchHandler @ 00c55f80 */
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


// ==== 00c55fbc  FUN_00c55fbc  size=228

void FUN_00c55fbc(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c56098 to 00c5609f has its CatchHandler @ 00c560c4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c56060;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c56038 to 00c5603f has its CatchHandler @ 00c560c4 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c56060:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5607c to 00c5607f has its CatchHandler @ 00c560a0 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c560dc  FUN_00c560dc  size=128

undefined1  [16] FUN_00c560dc(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c56198(local_48);
                    /* try { // try from 00c560fc to 00c56103 has its CatchHandler @ 00c5615c */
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


// ==== 00c56198  FUN_00c56198  size=228

void FUN_00c56198(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c56274 to 00c5627b has its CatchHandler @ 00c562a0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5623c;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c56214 to 00c5621b has its CatchHandler @ 00c562a0 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5623c:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c56258 to 00c5625b has its CatchHandler @ 00c5627c */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c562b8  FUN_00c562b8  size=128

undefined1  [16] FUN_00c562b8(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c56374(local_48);
                    /* try { // try from 00c562d8 to 00c562df has its CatchHandler @ 00c56338 */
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


// ==== 00c56374  FUN_00c56374  size=228

void FUN_00c56374(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c56450 to 00c56457 has its CatchHandler @ 00c5647c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c56418;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c563f0 to 00c563f7 has its CatchHandler @ 00c5647c */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c56418:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c56434 to 00c56437 has its CatchHandler @ 00c56458 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c56494  FUN_00c56494  size=128

undefined1  [16] FUN_00c56494(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c56550(local_48);
                    /* try { // try from 00c564b4 to 00c564bb has its CatchHandler @ 00c56514 */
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


// ==== 00c56550  FUN_00c56550  size=228

void FUN_00c56550(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5662c to 00c56633 has its CatchHandler @ 00c56658 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c565f4;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c565cc to 00c565d3 has its CatchHandler @ 00c56658 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c565f4:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c56610 to 00c56613 has its CatchHandler @ 00c56634 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c56670  FUN_00c56670  size=128

undefined1  [16] FUN_00c56670(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5672c(local_48);
                    /* try { // try from 00c56690 to 00c56697 has its CatchHandler @ 00c566f0 */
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


// ==== 00c5672c  FUN_00c5672c  size=228

void FUN_00c5672c(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c56808 to 00c5680f has its CatchHandler @ 00c56834 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c567d0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c567a8 to 00c567af has its CatchHandler @ 00c56834 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c567d0:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c567ec to 00c567ef has its CatchHandler @ 00c56810 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5684c  FUN_00c5684c  size=128

undefined1  [16] FUN_00c5684c(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c56908(local_48);
                    /* try { // try from 00c5686c to 00c56873 has its CatchHandler @ 00c568cc */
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


// ==== 00c56908  FUN_00c56908  size=228

void FUN_00c56908(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c569e4 to 00c569eb has its CatchHandler @ 00c56a10 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c569ac;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c56984 to 00c5698b has its CatchHandler @ 00c56a10 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c569ac:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c569c8 to 00c569cb has its CatchHandler @ 00c569ec */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c56a28  FUN_00c56a28  size=128

undefined1  [16] FUN_00c56a28(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c56ae4(local_48);
                    /* try { // try from 00c56a48 to 00c56a4f has its CatchHandler @ 00c56aa8 */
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


// ==== 00c56ae4  FUN_00c56ae4  size=228

void FUN_00c56ae4(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c56bc0 to 00c56bc7 has its CatchHandler @ 00c56bec */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c56b88;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c56b60 to 00c56b67 has its CatchHandler @ 00c56bec */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c56b88:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c56ba4 to 00c56ba7 has its CatchHandler @ 00c56bc8 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c56c04  FUN_00c56c04  size=128

undefined1  [16] FUN_00c56c04(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c56cc0(local_48);
                    /* try { // try from 00c56c24 to 00c56c2b has its CatchHandler @ 00c56c84 */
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


// ==== 00c56cc0  FUN_00c56cc0  size=228

void FUN_00c56cc0(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c56d9c to 00c56da3 has its CatchHandler @ 00c56dc8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c56d64;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c56d3c to 00c56d43 has its CatchHandler @ 00c56dc8 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c56d64:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c56d80 to 00c56d83 has its CatchHandler @ 00c56da4 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c56de0  FUN_00c56de0  size=128

undefined1  [16] FUN_00c56de0(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c56e9c(local_48);
                    /* try { // try from 00c56e00 to 00c56e07 has its CatchHandler @ 00c56e60 */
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


// ==== 00c56e9c  FUN_00c56e9c  size=228

void FUN_00c56e9c(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c56f78 to 00c56f7f has its CatchHandler @ 00c56fa4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c56f40;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c56f18 to 00c56f1f has its CatchHandler @ 00c56fa4 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c56f40:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c56f5c to 00c56f5f has its CatchHandler @ 00c56f80 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c56fbc  FUN_00c56fbc  size=636

long * FUN_00c56fbc(long *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong unaff_x25;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar2 = FUN_0147e21c(param_2);
  uVar7 = param_1[1];
  if (uVar7 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 
                                                  8)),POPCOUNT((char)uVar7))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar5 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x25 = uVar7 - 1 & uVar2;
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
LAB_00c5704c:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar2 || ((plVar6[1] & uVar7 - 1) == unaff_x25))))) {
          uVar5 = FUN_0147d188(plVar6 + 2,param_2);
          if ((uVar5 & 1) != 0) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar2;
      if (uVar7 <= uVar2) {
        uVar1 = 0;
        if (uVar7 != 0) {
          uVar1 = uVar2 / uVar7;
        }
        unaff_x25 = uVar2 - uVar1 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_00c5704c;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar2) {
            if (uVar7 <= uVar5) {
              uVar1 = 0;
              if (uVar7 != 0) {
                uVar1 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar1 * uVar7;
            }
            if (uVar5 != unaff_x25) break;
          }
          uVar5 = FUN_0147d188(plVar6 + 2,param_2);
          if ((uVar5 & 1) != 0) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x70);
                    /* try { // try from 00c57094 to 00c5709f has its CatchHandler @ 00c57250 */
  FUN_0147d494(plVar6 + 2,param_3);
  *(undefined4 *)(plVar6 + 8) = 0;
  plVar6[9] = 0;
  *plVar6 = 0;
  plVar6[1] = uVar2;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 00c57158 to 00c5715f has its CatchHandler @ 00c57238 */
    FUN_00b945f8(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x25 = uVar7 - 1 & uVar2;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x00c571c8;
    }
    if (uVar2 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar2 * 8);
      unaff_x25 = uVar2;
      goto joined_r0x00c571c8;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar2 / uVar7;
    }
    unaff_x25 = uVar2 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) goto LAB_00c570e0;
LAB_00c57180:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_00c5720c;
    uVar2 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar2 = uVar2 & uVar7 - 1;
    }
    else if (uVar7 <= uVar2) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar2 / uVar7;
      }
      uVar2 = uVar2 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x00c571c8:
    if (plVar3 == (long *)0x0) goto LAB_00c57180;
LAB_00c570e0:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_00c5720c:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 00c57264  FUN_00c57264  size=340

void FUN_00c57264(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * 0x5555555555555556;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar2 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x30);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
                    /* try { // try from 00c57300 to 00c5730b has its CatchHandler @ 00c573b8 */
  FUN_0147d494(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x30;
  lVar4 = lVar5 + 0x30;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x30;
      pvVar6 = (void *)((long)pvVar6 + -0x30);
      FUN_0147d688(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x30);
      FUN_0147da84(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00c573d0  FUN_00c573d0  size=12952

void FUN_00c573d0(int *param_1,double *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char **ppcVar8;
  double dVar9;
  ulong uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int local_680 [2];
  undefined8 local_678;
  long local_670;
  long lStack_668;
  undefined4 local_650 [2];
  undefined1 local_648;
  char local_647 [8];
  char acStack_63f [8];
  undefined1 local_637;
  undefined4 local_620 [2];
  double local_618;
  undefined4 local_5f0 [2];
  undefined1 local_5e8;
  char local_5e7 [5];
  char acStack_5e2 [3];
  char acStack_5df [5];
  undefined1 local_5da;
  undefined1 auStack_5c0 [48];
  undefined4 local_590 [2];
  undefined1 local_588;
  char local_587 [5];
  char acStack_582 [3];
  char acStack_57f [5];
  undefined1 local_57a;
  undefined4 local_560 [2];
  long local_558;
  undefined4 local_530 [2];
  undefined1 local_528;
  undefined7 local_527;
  char cStack_520;
  undefined3 uStack_51f;
  undefined1 local_51c;
  undefined4 local_500 [2];
  double local_4f8;
  undefined4 local_4d0 [2];
  undefined1 local_4c8;
  char local_4c7 [8];
  char acStack_4bf [8];
  undefined2 local_4b7;
  int local_4a0 [2];
  long local_498;
  ulong local_490;
  long local_488;
  long local_480;
  undefined4 local_478;
  char *local_470;
  long local_468;
  ulong local_460;
  long local_458;
  long local_450;
  undefined4 local_448;
  char *local_440;
  undefined8 local_438;
  ulong local_430;
  ulong local_428;
  undefined4 local_410 [2];
  undefined8 local_408;
  char local_3e0 [8];
  undefined8 local_3d8;
  undefined4 local_3b0 [2];
  undefined8 local_3a8;
  char local_380 [8];
  undefined8 local_378;
  undefined4 local_350 [2];
  undefined8 local_348;
  char local_320 [8];
  undefined8 local_318;
  undefined4 local_2f0 [2];
  ulong local_2e8;
  char local_2c0 [8];
  undefined8 local_2b8;
  undefined4 local_290 [2];
  long local_288;
  char local_260 [8];
  undefined8 local_258;
  undefined4 local_230 [2];
  undefined8 local_228;
  char local_200 [8];
  undefined8 local_1f8;
  undefined4 local_1d0 [2];
  undefined8 local_1c8;
  undefined4 local_1a0 [2];
  undefined8 local_198;
  char *local_170;
  undefined8 local_168;
  long local_160;
  long local_158;
  undefined8 local_140;
  double dStack_138;
  double dStack_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  char *local_f8 [6];
  char *local_c8 [2];
  void *local_b8;
  undefined8 local_98;
  double dStack_90;
  double local_88;
  double local_80;
  double local_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *param_1 = 5;
  piVar13 = param_1 + 2;
  param_1[4] = 0;
  param_1[5] = 0;
  piVar13[0] = 0;
  piVar13[1] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0x3f800000;
  dStack_138 = param_2[0x4c];
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  local_c8[0] = "attempt_index";
                    /* try { // try from 00c57444 to 00c57477 has its CatchHandler @ 00c5a884 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c5ad34(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 1) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a4c0 to 00c5a4c3 has its CatchHandler @ 00c5a758 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "attempt_timestamp_ns";
                    /* try { // try from 00c57514 to 00c57547 has its CatchHandler @ 00c5a7c4 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5af10(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = *param_2;
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a370 to 00c5a373 has its CatchHandler @ 00c5a8e4 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "attempt_timestamp_ns";
                    /* try { // try from 00c574bc to 00c574ef has its CatchHandler @ 00c5a8e4 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5af10(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,2);
  dStack_138 = (double)(ulong)(*(char *)(param_2 + 2) != '\0');
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a2d0 to 00c5a2d3 has its CatchHandler @ 00c5a938 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "loc_success";
                    /* try { // try from 00c57590 to 00c575c3 has its CatchHandler @ 00c5a938 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c5b0ec(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)((long)param_2 + 0x269) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a4d0 to 00c5a4d3 has its CatchHandler @ 00c5a750 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "loc_gt_success";
                    /* try { // try from 00c5766c to 00c5769f has its CatchHandler @ 00c5a7c0 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5b2c8(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,2);
    dStack_138 = (double)(ulong)(*(char *)(param_2 + 0x4d) != '\0');
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a380 to 00c5a383 has its CatchHandler @ 00c5a8e0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "loc_gt_success";
                    /* try { // try from 00c57614 to 00c57647 has its CatchHandler @ 00c5a8e0 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5b2c8(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x2d) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a4e0 to 00c5a4e3 has its CatchHandler @ 00c5a748 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "ransacIterations";
                    /* try { // try from 00c5773c to 00c5776f has its CatchHandler @ 00c5a7bc */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c562b8(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x2c];
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a390 to 00c5a393 has its CatchHandler @ 00c5a8dc */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "ransacIterations";
                    /* try { // try from 00c576e4 to 00c57717 has its CatchHandler @ 00c5a8dc */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c562b8(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x2f) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a4f0 to 00c5a4f3 has its CatchHandler @ 00c5a740 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "inliers";
                    /* try { // try from 00c5780c to 00c5783f has its CatchHandler @ 00c5a7b8 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5b4a4(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x2e];
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a3a0 to 00c5a3a3 has its CatchHandler @ 00c5a8d8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "inliers";
                    /* try { // try from 00c577b4 to 00c577e7 has its CatchHandler @ 00c5a8d8 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5b4a4(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 4) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a500 to 00c5a503 has its CatchHandler @ 00c5a738 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "num_frames_to_loc";
                    /* try { // try from 00c578dc to 00c5790f has its CatchHandler @ 00c5a7b4 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55790(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[3];
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a3b0 to 00c5a3b3 has its CatchHandler @ 00c5a8d4 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "num_frames_to_loc";
                    /* try { // try from 00c57884 to 00c578b7 has its CatchHandler @ 00c5a8d4 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55790(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x51) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a510 to 00c5a513 has its CatchHandler @ 00c5a730 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "rotation_error_rad_relative";
                    /* try { // try from 00c579c4 to 00c579f7 has its CatchHandler @ 00c5a7b0 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5b680(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x50];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58b04 to 00c58b07 has its CatchHandler @ 00c5a8d0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "rotation_error_rad_relative";
                    /* try { // try from 00c5796c to 00c5799f has its CatchHandler @ 00c5a8d0 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5b680(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x53) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a520 to 00c5a523 has its CatchHandler @ 00c5a728 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "translation_error_m_relative";
                    /* try { // try from 00c57aac to 00c57adf has its CatchHandler @ 00c5a7ac */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5596c(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x52];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58b2c to 00c58b2f has its CatchHandler @ 00c5a8cc */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "translation_error_m_relative";
                    /* try { // try from 00c57a54 to 00c57a87 has its CatchHandler @ 00c5a8cc */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5596c(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x55) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a530 to 00c5a533 has its CatchHandler @ 00c5a720 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "reprojection_error_pixels_relative";
                    /* try { // try from 00c57b94 to 00c57bc7 has its CatchHandler @ 00c5a7a8 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5b85c(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x54];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58b54 to 00c58b57 has its CatchHandler @ 00c5a8c8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "reprojection_error_pixels_relative";
                    /* try { // try from 00c57b3c to 00c57b6f has its CatchHandler @ 00c5a8c8 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5b85c(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x57) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a540 to 00c5a543 has its CatchHandler @ 00c5a718 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "rotation_error_rad_abs";
                    /* try { // try from 00c57c7c to 00c57caf has its CatchHandler @ 00c5a7a4 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55f00(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x56];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58b7c to 00c58b7f has its CatchHandler @ 00c5a8c4 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "rotation_error_rad_abs";
                    /* try { // try from 00c57c24 to 00c57c57 has its CatchHandler @ 00c5a8c4 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55f00(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x59) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a550 to 00c5a553 has its CatchHandler @ 00c5a710 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "translation_error_m_abs";
                    /* try { // try from 00c57d64 to 00c57d97 has its CatchHandler @ 00c5a7a0 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55d24(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x58];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58ba4 to 00c58ba7 has its CatchHandler @ 00c5a8c0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "translation_error_m_abs";
                    /* try { // try from 00c57d0c to 00c57d3f has its CatchHandler @ 00c5a8c0 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55d24(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x5d) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a560 to 00c5a563 has its CatchHandler @ 00c5a708 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "rotation_error_rad_abs_preViT";
                    /* try { // try from 00c57e4c to 00c57e7f has its CatchHandler @ 00c5a79c */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c560dc(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x5c];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58bcc to 00c58bcf has its CatchHandler @ 00c5a8bc */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "rotation_error_rad_abs_preViT";
                    /* try { // try from 00c57df4 to 00c57e27 has its CatchHandler @ 00c5a8bc */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c560dc(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x5f) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a570 to 00c5a573 has its CatchHandler @ 00c5a700 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "translation_error_m_abs_preViT";
                    /* try { // try from 00c57f34 to 00c57f67 has its CatchHandler @ 00c5a798 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5ba38(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x5e];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58bf4 to 00c58bf7 has its CatchHandler @ 00c5a8b8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "translation_error_m_abs_preViT";
                    /* try { // try from 00c57edc to 00c57f0f has its CatchHandler @ 00c5a8b8 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5ba38(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x5b) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a580 to 00c5a583 has its CatchHandler @ 00c5a6f8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "reprojection_error_pixels_abs";
                    /* try { // try from 00c5801c to 00c5804f has its CatchHandler @ 00c5a794 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c560dc(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x5a];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58c1c to 00c58c1f has its CatchHandler @ 00c5a8b4 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "reprojection_error_pixels_abs";
                    /* try { // try from 00c57fc4 to 00c57ff7 has its CatchHandler @ 00c5a8b4 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c560dc(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x65) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a590 to 00c5a593 has its CatchHandler @ 00c5a6f0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "compute_time_per_frame_ms_mean";
                    /* try { // try from 00c58104 to 00c58137 has its CatchHandler @ 00c5a790 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5ba38(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[100];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58c44 to 00c58c47 has its CatchHandler @ 00c5a8b0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "compute_time_per_frame_ms_mean";
                    /* try { // try from 00c580ac to 00c580df has its CatchHandler @ 00c5a8b0 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5ba38(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)((long)param_2 + 0x3c) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a5a0 to 00c5a5a3 has its CatchHandler @ 00c5a6e8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "num_validation_steps";
                    /* try { // try from 00c581d4 to 00c58207 has its CatchHandler @ 00c5a78c */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5af10(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = (double)(long)*(int *)(param_2 + 7);
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a3c0 to 00c5a3c3 has its CatchHandler @ 00c5a8ac */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "num_validation_steps";
                    /* try { // try from 00c5817c to 00c581af has its CatchHandler @ 00c5a8ac */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5af10(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = (double)(long)*(int *)((long)param_2 + 0x44);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a2e0 to 00c5a2e3 has its CatchHandler @ 00c5a934 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "failed_after_active_maps_not_found";
                    /* try { // try from 00c58244 to 00c58277 has its CatchHandler @ 00c5a934 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c5b85c(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = (double)(long)*(int *)(param_2 + 9);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a2f0 to 00c5a2f3 has its CatchHandler @ 00c5a930 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "failed_after_matching";
                    /* try { // try from 00c582b4 to 00c582e7 has its CatchHandler @ 00c5a930 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c56de0(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = (double)(long)*(int *)((long)param_2 + 0x4c);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a300 to 00c5a303 has its CatchHandler @ 00c5a92c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "failed_after_ransac_data_generation";
                    /* try { // try from 00c58324 to 00c58357 has its CatchHandler @ 00c5a92c */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c5bc14(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = (double)(long)*(int *)(param_2 + 10);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a310 to 00c5a313 has its CatchHandler @ 00c5a928 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "failed_after_ransac";
                    /* try { // try from 00c58394 to 00c583c7 has its CatchHandler @ 00c5a928 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c5bdf0(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)(param_2 + 0x43) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a5b0 to 00c5a5b3 has its CatchHandler @ 00c5a6e0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    dStack_138 = 0.0;
    local_c8[0] = "mean_reprojection_error";
                    /* try { // try from 00c5847c to 00c584af has its CatchHandler @ 00c5a788 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55d24(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  else {
    dStack_138 = param_2[0x42];
    if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
      dStack_138 = 0.0;
      iVar1 = *param_1;
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
    }
    else {
      iVar1 = *param_1;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
    }
    if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58c6c to 00c58c6f has its CatchHandler @ 00c5a8a8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "mean_reprojection_error";
                    /* try { // try from 00c58424 to 00c58457 has its CatchHandler @ 00c5a8a8 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55d24(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = (double)(long)*(int *)((long)param_2 + 0x54);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a320 to 00c5a323 has its CatchHandler @ 00c5a924 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "failed_after_covisibility_clustering";
                    /* try { // try from 00c584ec to 00c5851f has its CatchHandler @ 00c5a924 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c5bfcc(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = (double)(long)*(int *)(param_2 + 0xb);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a330 to 00c5a333 has its CatchHandler @ 00c5a920 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "failed_after_localized_keyrig_not_found";
                    /* try { // try from 00c5855c to 00c5858f has its CatchHandler @ 00c5a920 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c56c04(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = (double)(long)*(int *)((long)param_2 + 0x5c);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a340 to 00c5a343 has its CatchHandler @ 00c5a91c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "success_before_vit";
                    /* try { // try from 00c585cc to 00c585ff has its CatchHandler @ 00c5a91c */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c55358(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = (double)(long)*(int *)(param_2 + 0xc);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a350 to 00c5a353 has its CatchHandler @ 00c5a918 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "failed_after_vit";
                    /* try { // try from 00c5863c to 00c5866f has its CatchHandler @ 00c5a918 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c562b8(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if (*(char *)((long)param_2 + 0x27c) != '\0') {
    dStack_138 = (double)(long)*(int *)(param_2 + 0x4f);
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a3d0 to 00c5a3d3 has its CatchHandler @ 00c5a8a4 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_c8[0] = "num_total_validation_steps";
                    /* try { // try from 00c586b4 to 00c586e7 has its CatchHandler @ 00c5a8a4 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5c1a8(piVar13,&DAT_0045a654,local_c8,&local_98);
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
  }
  dStack_138 = (double)(long)*(int *)(param_2 + 0x1c);
  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
  if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a360 to 00c5a363 has its CatchHandler @ 00c5a914 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "num_relocalization_steps";
                    /* try { // try from 00c58724 to 00c58757 has its CatchHandler @ 00c5a914 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c56670(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = param_2[0x1e];
  if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
    dStack_138 = 0.0;
    iVar1 = *param_1;
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
  }
  else {
    iVar1 = *param_1;
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
  }
  if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58a8c to 00c58a8f has its CatchHandler @ 00c5a910 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "attemptTimestampEnd";
                    /* try { // try from 00c587ac to 00c587df has its CatchHandler @ 00c5a910 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c5bdf0(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = param_2[0x4e];
  if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
    dStack_138 = 0.0;
    iVar1 = *param_1;
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
  }
  else {
    iVar1 = *param_1;
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
  }
  if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58ab4 to 00c58ab7 has its CatchHandler @ 00c5a90c */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "attemptTimestampPreVit";
                    /* try { // try from 00c58834 to 00c58867 has its CatchHandler @ 00c5a90c */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c55f00(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  dStack_138 = param_2[0x1d];
  if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
    dStack_138 = 0.0;
    iVar1 = *param_1;
    local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
  }
  else {
    iVar1 = *param_1;
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
  }
  if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c58adc to 00c58adf has its CatchHandler @ 00c5a908 */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_c8[0] = "attemptTimestampStart";
                    /* try { // try from 00c588bc to 00c588ef has its CatchHandler @ 00c5a908 */
  FUN_00c551a4(&local_98,piVar13);
  if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
    lVar5 = FUN_00c56de0(piVar13,&DAT_0045a654,local_c8,&local_98);
  }
  FUN_0147dbac(lVar5 + 0x40,&local_140);
  FUN_0147da84(&local_140);
  if ((*(char *)(param_2 + 99) != '\0') && (*(char *)(param_2 + 0x22) != '\0')) {
                    /* try { // try from 00c5891c to 00c58923 has its CatchHandler @ 00c5a768 */
    FUN_01911874(local_c8,param_2 + 0x60);
                    /* try { // try from 00c58924 to 00c5892f has its CatchHandler @ 00c5a760 */
    FUN_01911874(&local_98,local_c8);
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,6);
    dStack_130 = dStack_90;
    dStack_128 = local_88;
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a480 to 00c5a483 has its CatchHandler @ 00c5a820 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_f8[0] = "localized_keyrig_id";
                    /* try { // try from 00c58964 to 00c58997 has its CatchHandler @ 00c5a820 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5bdf0(piVar13,&DAT_0045a654,local_f8,&local_98);
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
    if (((ulong)local_c8[0] & 1) != 0) {
      free(local_b8);
    }
    if (*(char *)(param_2 + 0x22) == '\0') {
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a660 to 00c5a663 has its CatchHandler @ 00c5a668 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_140 = (undefined4 *)((ulong)local_140 & 0xffffffff00000000);
      dStack_138 = 0.0;
      local_c8[0] = "localizedRootNodeId";
                    /* try { // try from 00c58c90 to 00c58cc3 has its CatchHandler @ 00c5a670 */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c5bdf0(piVar13,&DAT_0045a654,local_c8,&local_98);
      }
      FUN_0147dbac(lVar5 + 0x40,&local_140);
      FUN_0147da84(&local_140);
    }
    else {
                    /* try { // try from 00c589c8 to 00c589cf has its CatchHandler @ 00c5a690 */
      FUN_01911874(local_c8,param_2 + 0x1f);
                    /* try { // try from 00c589d0 to 00c589db has its CatchHandler @ 00c5a688 */
      FUN_01911874(&local_98,local_c8);
      dStack_138 = (double)CONCAT44(local_98._4_4_,(int)local_98);
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,6);
      dStack_130 = dStack_90;
      dStack_128 = local_88;
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a600 to 00c5a603 has its CatchHandler @ 00c5a7c8 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_f8[0] = "localizedRootNodeId";
                    /* try { // try from 00c58a0c to 00c58a3f has its CatchHandler @ 00c5a7c8 */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c5bdf0(piVar13,&DAT_0045a654,local_f8,&local_98);
      }
      FUN_0147dbac(lVar5 + 0x40,&local_140);
      FUN_0147da84(&local_140);
      if (((ulong)local_c8[0] & 1) != 0) {
        free(local_b8);
      }
    }
  }
                    /* try { // try from 00c58cdc to 00c58ce3 has its CatchHandler @ 00c5a848 */
  FUN_00c5ab10(local_c8,param_2 + 0x6c);
                    /* try { // try from 00c58ce4 to 00c58cff has its CatchHandler @ 00c5a900 */
  uVar6 = FUN_0147e128(param_1,"T_mapFromImu","");
  FUN_0147d824(uVar6,local_c8);
                    /* try { // try from 00c58d04 to 00c58d0b has its CatchHandler @ 00c5a840 */
  FUN_00c5ab10(local_f8,param_2 + 0x74);
                    /* try { // try from 00c58d0c to 00c58d27 has its CatchHandler @ 00c5a8f8 */
  uVar6 = FUN_0147e128(param_1,"T_submapFromImu","");
  FUN_0147d824(uVar6,local_f8);
  if (*(char *)(param_2 + 0x84) == '\0') {
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a5c0 to 00c5a5c3 has its CatchHandler @ 00c5a6d8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140 & 0xffffffff00000000);
    dStack_138 = 0.0;
    local_170 = "T_submapFromImu_preViT";
                    /* try { // try from 00c58f94 to 00c58fc7 has its CatchHandler @ 00c5a77c */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55f00(piVar13,&DAT_0045a654,&local_170,&local_98);
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
    if (*(char *)(param_2 + 0x8e) != '\0') goto LAB_00c58dc0;
LAB_00c58fe4:
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a5d0 to 00c5a5d3 has its CatchHandler @ 00c5a6d0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140 & 0xffffffff00000000);
    dStack_138 = 0.0;
    local_170 = "T_mapFromImu_preViT";
                    /* try { // try from 00c59004 to 00c59037 has its CatchHandler @ 00c5a778 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c5bdf0(piVar13,&DAT_0045a654,&local_170,&local_98);
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
    if (*(char *)(param_2 + 0x98) != '\0') goto LAB_00c58e54;
LAB_00c59054:
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a5e0 to 00c5a5e3 has its CatchHandler @ 00c5a6c8 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140 & 0xffffffff00000000);
    dStack_138 = 0.0;
    local_170 = "T_mapFromImu_GT_preViT";
                    /* try { // try from 00c59074 to 00c590a7 has its CatchHandler @ 00c5a774 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55f00(piVar13,&DAT_0045a654,&local_170,&local_98);
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
    if (*(char *)(param_2 + 0xa2) != '\0') goto LAB_00c58ee8;
LAB_00c590c4:
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a5f0 to 00c5a5f3 has its CatchHandler @ 00c5a6c0 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_140 = (undefined4 *)((ulong)local_140 & 0xffffffff00000000);
    dStack_138 = 0.0;
    local_170 = "T_mapFromImu_GT_postVit";
                    /* try { // try from 00c590e4 to 00c59117 has its CatchHandler @ 00c5a770 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55d24(piVar13,&DAT_0045a654,&local_170,&local_98);
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    puVar14 = &local_140;
  }
  else {
    dStack_138 = param_2[0x7d];
    local_140 = (undefined4 *)param_2[0x7c];
    dStack_128 = param_2[0x7f];
    dStack_130 = param_2[0x7e];
    local_110 = param_2[0x82];
    dStack_118 = param_2[0x81];
    local_120 = param_2[0x80];
                    /* try { // try from 00c58d4c to 00c58d57 has its CatchHandler @ 00c5a804 */
    FUN_00c5ab10(&local_98,&local_140);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a3e0 to 00c5a3e3 has its CatchHandler @ 00c5a898 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_440 = "T_submapFromImu_preViT";
                    /* try { // try from 00c58d70 to 00c58da3 has its CatchHandler @ 00c5a898 */
    FUN_00c551a4(&local_170,piVar13);
    if (((char)local_158 == '\0') || (pcVar7 = local_170, local_170 == (char *)0x0)) {
      pcVar7 = (char *)FUN_00c55f00(piVar13,&DAT_0045a654,&local_440,&local_170);
    }
    FUN_0147dbac(pcVar7 + 0x40,&local_98);
    FUN_0147da84(&local_98);
    if (*(char *)(param_2 + 0x8e) == '\0') goto LAB_00c58fe4;
LAB_00c58dc0:
    dStack_128 = param_2[0x89];
    dStack_130 = param_2[0x88];
    dStack_138 = param_2[0x87];
    local_140 = (undefined4 *)param_2[0x86];
    local_110 = param_2[0x8c];
    dStack_118 = param_2[0x8b];
    local_120 = param_2[0x8a];
                    /* try { // try from 00c58de0 to 00c58deb has its CatchHandler @ 00c5a7fc */
    FUN_00c5ab10(&local_98,&local_140);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a3f0 to 00c5a3f3 has its CatchHandler @ 00c5a894 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_440 = "T_mapFromImu_preViT";
                    /* try { // try from 00c58e04 to 00c58e37 has its CatchHandler @ 00c5a894 */
    FUN_00c551a4(&local_170,piVar13);
    if (((char)local_158 == '\0') || (pcVar7 = local_170, local_170 == (char *)0x0)) {
      pcVar7 = (char *)FUN_00c5bdf0(piVar13,&DAT_0045a654,&local_440,&local_170);
    }
    FUN_0147dbac(pcVar7 + 0x40,&local_98);
    FUN_0147da84(&local_98);
    if (*(char *)(param_2 + 0x98) == '\0') goto LAB_00c59054;
LAB_00c58e54:
    dStack_128 = param_2[0x93];
    dStack_130 = param_2[0x92];
    dStack_138 = param_2[0x91];
    local_140 = (undefined4 *)param_2[0x90];
    local_110 = param_2[0x96];
    dStack_118 = param_2[0x95];
    local_120 = param_2[0x94];
                    /* try { // try from 00c58e74 to 00c58e7f has its CatchHandler @ 00c5a7f4 */
    FUN_00c5ab10(&local_98,&local_140);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a400 to 00c5a403 has its CatchHandler @ 00c5a890 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_440 = "T_mapFromImu_GT_preViT";
                    /* try { // try from 00c58e98 to 00c58ecb has its CatchHandler @ 00c5a890 */
    FUN_00c551a4(&local_170,piVar13);
    if (((char)local_158 == '\0') || (pcVar7 = local_170, local_170 == (char *)0x0)) {
      pcVar7 = (char *)FUN_00c55f00(piVar13,&DAT_0045a654,&local_440,&local_170);
    }
    FUN_0147dbac(pcVar7 + 0x40,&local_98);
    FUN_0147da84(&local_98);
    if (*(char *)(param_2 + 0xa2) == '\0') goto LAB_00c590c4;
LAB_00c58ee8:
    dStack_128 = param_2[0x9d];
    dStack_130 = param_2[0x9c];
    dStack_138 = param_2[0x9b];
    local_140 = (undefined4 *)param_2[0x9a];
    local_110 = param_2[0xa0];
    dStack_118 = param_2[0x9f];
    local_120 = param_2[0x9e];
                    /* try { // try from 00c58f08 to 00c58f13 has its CatchHandler @ 00c5a7ec */
    FUN_00c5ab10(&local_98,&local_140);
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a410 to 00c5a413 has its CatchHandler @ 00c5a88c */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_440 = "T_mapFromImu_GT_postVit";
                    /* try { // try from 00c58f2c to 00c58f5f has its CatchHandler @ 00c5a88c */
    FUN_00c551a4(&local_170,piVar13);
    if (((char)local_158 == '\0') || (pcVar7 = local_170, local_170 == (char *)0x0)) {
      pcVar7 = (char *)FUN_00c55d24(piVar13,&DAT_0045a654,&local_440,&local_170);
    }
    FUN_0147dbac(pcVar7 + 0x40,&local_98);
    puVar14 = &local_98;
  }
  FUN_0147da84(puVar14);
  local_158 = 0;
  local_160 = 0;
  local_168 = 0;
  local_170 = (char *)CONCAT44(local_170._4_4_,1);
  puVar14 = (undefined8 *)param_2[0x66];
  puVar15 = (undefined8 *)param_2[0x67];
  if (puVar14 == puVar15) {
LAB_00c59560:
                    /* try { // try from 00c59560 to 00c59587 has its CatchHandler @ 00c5a8f0 */
    lVar5 = FUN_0147e1a0(&local_170);
    if (lVar5 != 0) {
      uVar6 = FUN_0147e128(param_1,"matches","");
      FUN_0147d824(uVar6,&local_170);
    }
  }
  else {
    do {
      local_1a0[0] = 6;
      local_198 = 0x787004;
      local_1c8 = *puVar14;
      local_1d0[0] = 3;
                    /* try { // try from 00c591e8 to 00c591f7 has its CatchHandler @ 00c5a97c */
      FUN_00b93218(&local_98,local_1a0,local_1d0);
      local_200[0] = '\x06';
      local_200[1] = '\0';
      local_200[2] = '\0';
      local_200[3] = '\0';
      local_1f8 = 0x797004;
      local_228 = puVar14[1];
      local_230[0] = 3;
      if ((int)local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a2b0 to 00c5a2b3 has its CatchHandler @ 00c5a988 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_440 = local_200;
                    /* try { // try from 00c59230 to 00c59247 has its CatchHandler @ 00c5a98c */
      lVar5 = FUN_00b94358(&dStack_90,local_200,&DAT_0045a654,&local_440,&local_470);
      FUN_0147dbac(lVar5 + 0x40,local_230);
      local_260[0] = '\x06';
      local_260[1] = '\0';
      local_260[2] = '\0';
      local_260[3] = '\0';
      local_258 = 0x6c6576656c0a;
      local_288 = (long)*(char *)(puVar14 + 2);
      local_290[0] = 4;
      if ((int)local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a2a0 to 00c5a2a3 has its CatchHandler @ 00c5a998 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_440 = local_260;
                    /* try { // try from 00c5929c to 00c592b3 has its CatchHandler @ 00c5a99c */
      lVar5 = FUN_00b94358(&dStack_90,local_260,&DAT_0045a654,&local_440,&local_470);
      FUN_0147dbac(lVar5 + 0x40,local_290);
      local_2c0[0] = '\x06';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2b8 = 0x656d6172660a;
      local_2e8 = (ulong)*(byte *)((long)puVar14 + 0x11);
      local_2f0[0] = 4;
      if ((int)local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a290 to 00c5a293 has its CatchHandler @ 00c5a9a8 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_440 = local_2c0;
                    /* try { // try from 00c59308 to 00c5931f has its CatchHandler @ 00c5a9b0 */
      lVar5 = FUN_00b94358(&dStack_90,local_2c0,&DAT_0045a654,&local_440,&local_470);
      FUN_0147dbac(lVar5 + 0x40,local_2f0);
      local_320[0] = '\x06';
      local_320[1] = '\0';
      local_320[2] = '\0';
      local_320[3] = '\0';
      local_318 = 0x7802;
      local_348 = puVar14[3];
      local_350[0] = 3;
      if ((int)local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a280 to 00c5a283 has its CatchHandler @ 00c5a9b8 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_440 = local_320;
                    /* try { // try from 00c59360 to 00c59377 has its CatchHandler @ 00c5a9c0 */
      lVar5 = FUN_00b94358(&dStack_90,local_320,&DAT_0045a654,&local_440,&local_470);
      FUN_0147dbac(lVar5 + 0x40,local_350);
      local_380[0] = '\x06';
      local_380[1] = '\0';
      local_380[2] = '\0';
      local_380[3] = '\0';
      local_378 = 0x7902;
      local_3a8 = puVar14[4];
      local_3b0[0] = 3;
      if ((int)local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a270 to 00c5a273 has its CatchHandler @ 00c5a9c8 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_440 = local_380;
                    /* try { // try from 00c593b8 to 00c593cf has its CatchHandler @ 00c5a9d0 */
      lVar5 = FUN_00b94358(&dStack_90,local_380,&DAT_0045a654,&local_440,&local_470);
      FUN_0147dbac(lVar5 + 0x40,local_3b0);
      local_3e0[0] = '\x06';
      local_3e0[1] = '\0';
      local_3e0[2] = '\0';
      local_3e0[3] = '\0';
      local_3d8 = 0x7a02;
      local_408 = puVar14[5];
      local_410[0] = 3;
      if ((int)local_98 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a260 to 00c5a263 has its CatchHandler @ 00c5a9d8 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_440 = local_3e0;
                    /* try { // try from 00c59410 to 00c59427 has its CatchHandler @ 00c5a9dc */
      lVar5 = FUN_00b94358(&dStack_90,local_3e0,&DAT_0045a654,&local_440,&local_470);
      FUN_0147dbac(lVar5 + 0x40,local_410);
      dStack_130 = local_88;
      dStack_138 = dStack_90;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,5);
      local_88 = 0.0;
      dStack_90 = 0.0;
      dStack_128 = local_80;
      local_120 = local_78;
      dStack_118 = (double)CONCAT44(dStack_118._4_4_,(undefined4)local_70);
      if (local_78 != 0.0) {
        dVar9 = *(double *)((long)local_80 + 8);
        if (((ulong)dStack_130 & (long)dStack_130 - 1U) == 0) {
          dVar9 = (double)((ulong)dVar9 & (long)dStack_130 - 1U);
        }
        else if ((ulong)dStack_130 <= (ulong)dVar9) {
          uVar10 = 0;
          if (dStack_130 != 0.0) {
            uVar10 = (ulong)dVar9 / (ulong)dStack_130;
          }
          dVar9 = (double)((long)dVar9 - uVar10 * (long)dStack_130);
        }
        *(double **)((long)dStack_138 + (long)dVar9 * 8) = &dStack_128;
        local_80 = 0.0;
        local_78 = 0.0;
      }
      FUN_0147da84(local_410);
      FUN_0147da84(local_3e0);
      FUN_0147da84(local_3b0);
      FUN_0147da84(local_380);
      FUN_0147da84(local_350);
      FUN_0147da84(local_320);
      FUN_0147da84(local_2f0);
      FUN_0147da84(local_2c0);
      FUN_0147da84(local_290);
      FUN_0147da84(local_260);
      FUN_0147da84(local_230);
      FUN_0147da84(local_200);
      FUN_0147da84(&local_98);
      FUN_0147da84(local_1d0);
      FUN_0147da84(local_1a0);
      lVar5 = local_160;
      if ((int)local_170 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a250 to 00c5a253 has its CatchHandler @ 00c5aa5c */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
      }
      if (local_160 == local_158) {
                    /* try { // try from 00c591a0 to 00c591ab has its CatchHandler @ 00c5a948 */
        FUN_00c57264(&local_168,&local_140);
      }
      else {
                    /* try { // try from 00c59538 to 00c59543 has its CatchHandler @ 00c5a95c */
        FUN_0147d494(local_160,&local_140);
        local_160 = lVar5 + 0x30;
      }
      FUN_0147da84(&local_140);
      puVar14 = puVar14 + 6;
    } while (puVar14 != puVar15);
    if ((int)local_170 != 0) goto LAB_00c59560;
  }
  local_428 = 0;
  local_430 = 0;
  local_438 = 0;
  local_440 = (char *)CONCAT44(local_440._4_4_,1);
  piVar11 = (int *)param_2[0x69];
  piVar12 = (int *)param_2[0x6a];
  if (piVar11 == piVar12) {
LAB_00c59634:
                    /* try { // try from 00c59634 to 00c5965b has its CatchHandler @ 00c5a8e8 */
    lVar5 = FUN_0147e1a0(&local_440);
    if (lVar5 != 0) {
      uVar6 = FUN_0147e128(param_1,"inlier_indices","");
      FUN_0147d824(uVar6,&local_440);
    }
  }
  else {
    dStack_138 = (double)(long)*piVar11;
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
    while( true ) {
      uVar10 = local_430;
      piVar11 = piVar11 + 1;
      if (local_430 < local_428) {
        FUN_0147d688(local_430,&local_140);
        local_430 = uVar10 + 0x30;
      }
      else {
                    /* try { // try from 00c595ec to 00c595f7 has its CatchHandler @ 00c5a94c */
        FUN_00b9420c(&local_438,&local_140);
      }
      FUN_0147da84(&local_140);
      if (piVar12 == piVar11) break;
      dStack_138 = (double)(long)*piVar11;
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
      if ((int)local_440 != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5962c to 00c5962f has its CatchHandler @ 00c5a968 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
      }
    }
    if ((int)local_440 != 0) goto LAB_00c59634;
  }
  if (*(char *)((long)param_2 + 0x521) != '\0') {
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,2);
    dStack_138 = (double)(ulong)(*(char *)(param_2 + 0xa4) != '\0');
    if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a420 to 00c5a423 has its CatchHandler @ 00c5a888 */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
    local_470 = "vps_reloc_success";
                    /* try { // try from 00c59698 to 00c596cb has its CatchHandler @ 00c5a888 */
    FUN_00c551a4(&local_98,piVar13);
    if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0)) {
      lVar5 = FUN_00c55790(piVar13,&DAT_0045a654,&local_470,&local_98);
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
    if (*(char *)(param_2 + 0xa8) == '\0') {
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a610 to 00c5a613 has its CatchHandler @ 00c5a684 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
      dStack_138 = 0.0;
      local_470 = "vps_attempt_timestamp_ns";
                    /* try { // try from 00c59768 to 00c5979b has its CatchHandler @ 00c5a6a8 */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c56670(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    else {
      dStack_138 = param_2[0xa7];
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a490 to 00c5a493 has its CatchHandler @ 00c5a81c */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_470 = "vps_attempt_timestamp_ns";
                    /* try { // try from 00c59710 to 00c59743 has its CatchHandler @ 00c5a81c */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c56670(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
    if (*(char *)(param_2 + 0xa6) == '\0') {
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a620 to 00c5a623 has its CatchHandler @ 00c5a680 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
      dStack_138 = 0.0;
      local_470 = "vps_num_frames_to_reloc";
                    /* try { // try from 00c59838 to 00c5986b has its CatchHandler @ 00c5a6a4 */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c55d24(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    else {
      dStack_138 = param_2[0xa5];
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,4);
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a4a0 to 00c5a4a3 has its CatchHandler @ 00c5a818 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_470 = "vps_num_frames_to_reloc";
                    /* try { // try from 00c597e0 to 00c59813 has its CatchHandler @ 00c5a818 */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c55d24(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
    if (*(char *)((long)param_2 + 0x791) == '\0') {
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a630 to 00c5a633 has its CatchHandler @ 00c5a67c */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
      dStack_138 = 0.0;
      local_470 = "vps_gt_success";
                    /* try { // try from 00c59914 to 00c59947 has its CatchHandler @ 00c5a6a0 */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c5b2c8(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    else {
      local_140 = (undefined4 *)CONCAT44(local_140._4_4_,2);
      dStack_138 = (double)(ulong)(*(char *)(param_2 + 0xf2) != '\0');
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a4b0 to 00c5a4b3 has its CatchHandler @ 00c5a814 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_470 = "vps_gt_success";
                    /* try { // try from 00c598bc to 00c598ef has its CatchHandler @ 00c5a814 */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c5b2c8(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
    if (*(char *)(param_2 + 0xf4) == '\0') {
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a640 to 00c5a643 has its CatchHandler @ 00c5a678 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
      dStack_138 = 0.0;
      local_470 = "vps_rotation_error_rad_abs";
                    /* try { // try from 00c599fc to 00c59a2f has its CatchHandler @ 00c5a69c */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c5c1a8(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    else {
      dStack_138 = param_2[0xf3];
      if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
        dStack_138 = 0.0;
        iVar1 = *param_1;
        local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
      }
      else {
        iVar1 = *param_1;
        local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
      }
      if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a208 to 00c5a20b has its CatchHandler @ 00c5a810 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_470 = "vps_rotation_error_rad_abs";
                    /* try { // try from 00c599a4 to 00c599d7 has its CatchHandler @ 00c5a810 */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c5c1a8(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
    if (*(char *)(param_2 + 0xf6) == '\0') {
      if (*param_1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a650 to 00c5a653 has its CatchHandler @ 00c5a674 */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
      dStack_138 = 0.0;
      local_470 = "vps_translation_error_m_abs";
                    /* try { // try from 00c59ae4 to 00c59b17 has its CatchHandler @ 00c5a698 */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c5b680(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    else {
      dStack_138 = param_2[0xf5];
      if ((ABS(dStack_138) == INFINITY) || (NAN(ABS(dStack_138)))) {
        dStack_138 = 0.0;
        iVar1 = *param_1;
        local_140 = (undefined4 *)((ulong)local_140._4_4_ << 0x20);
      }
      else {
        iVar1 = *param_1;
        local_140 = (undefined4 *)CONCAT44(local_140._4_4_,3);
      }
      if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a230 to 00c5a233 has its CatchHandler @ 00c5a80c */
        FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
      }
      local_470 = "vps_translation_error_m_abs";
                    /* try { // try from 00c59a8c to 00c59abf has its CatchHandler @ 00c5a80c */
      FUN_00c551a4(&local_98,piVar13);
      if ((local_80._0_1_ == '\0') || (lVar5 = CONCAT44(local_98._4_4_,(int)local_98), lVar5 == 0))
      {
        lVar5 = FUN_00c5b680(piVar13,&DAT_0045a654,&local_470,&local_98);
      }
    }
    FUN_0147dbac(lVar5 + 0x40,&local_140);
    FUN_0147da84(&local_140);
  }
  if (*(char *)(param_2 + 0xf0) == '\0') {
    local_80 = 0.0;
    local_78 = 0.0;
    local_88 = 0.0;
    dStack_90 = 0.0;
    dStack_130 = 0.0;
    dStack_138 = 0.0;
    local_120 = 0.0;
    dStack_128 = 0.0;
    local_98._0_4_ = 5;
    local_70 = 0x3f800000;
    local_140 = (undefined4 *)CONCAT44(local_140._4_4_,5);
    dStack_118 = (double)CONCAT44(dStack_118._4_4_,0x3f800000);
                    /* try { // try from 00c5a0d0 to 00c5a0e3 has its CatchHandler @ 00c5a6ac */
    uVar6 = FUN_0147e128(param_1,"vps_reloc_result","");
    FUN_0147dbac(uVar6,&local_140);
    FUN_0147da84(&local_140);
    ppcVar8 = (char **)&local_98;
LAB_00c5a18c:
    FUN_0147da84(ppcVar8);
    FUN_0147da84(&local_440);
    FUN_0147da84(&local_170);
    FUN_0147da84(local_f8);
    FUN_0147da84(local_c8);
    if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_4c8 = 0x22;
  local_4d0[0] = 6;
  local_4b7 = 0x79;
  acStack_4bf[0] = s_scale_world_query_0036fdb7[8];
  acStack_4bf[1] = s_scale_world_query_0036fdb7[9];
  acStack_4bf[2] = s_scale_world_query_0036fdb7[10];
  acStack_4bf[3] = s_scale_world_query_0036fdb7[0xb];
  acStack_4bf[4] = s_scale_world_query_0036fdb7[0xc];
  acStack_4bf[5] = s_scale_world_query_0036fdb7[0xd];
  acStack_4bf[6] = s_scale_world_query_0036fdb7[0xe];
  acStack_4bf[7] = s_scale_world_query_0036fdb7[0xf];
  local_4c7[0] = s_scale_world_query_0036fdb7[0];
  local_4c7[1] = s_scale_world_query_0036fdb7[1];
  local_4c7[2] = s_scale_world_query_0036fdb7[2];
  local_4c7[3] = s_scale_world_query_0036fdb7[3];
  local_4c7[4] = s_scale_world_query_0036fdb7[4];
  local_4c7[5] = s_scale_world_query_0036fdb7[5];
  local_4c7[6] = s_scale_world_query_0036fdb7[6];
  local_4c7[7] = s_scale_world_query_0036fdb7[7];
  local_500[0] = 3;
  local_4f8 = (double)*(float *)(param_2 + 0xe3);
                    /* try { // try from 00c59b74 to 00c59b83 has its CatchHandler @ 00c5a7e4 */
  FUN_00b93218(local_4a0,local_4d0,local_500);
  local_530[0] = 6;
  local_528 = 0x16;
  local_527 = (undefined7)s_map_tracking_total_num_inliers_0037a1d8._19_8_;
  _cStack_520 = CONCAT31(0x737265,SUB81(s_map_tracking_total_num_inliers_0037a1d8._19_8_,7));
  local_51c = 0;
  if (*(char *)(param_2 + 0xf0) == '\0') {
                    /* try { // try from 00c5a424 to 00c5a427 has its CatchHandler @ 00c5a7dc */
    FUN_006dc984();
  }
  else {
    local_558 = (long)*(int *)((long)param_2 + 0x71c);
    local_560[0] = 4;
    if (local_4a0[0] == 5) {
      local_140 = local_530;
                    /* try { // try from 00c59be8 to 00c59c03 has its CatchHandler @ 00c5a87c */
      lVar5 = FUN_00b94358(&local_498,local_530,&DAT_0045a654,&local_140,&local_98);
      FUN_0147dbac(lVar5 + 0x40,local_560);
      local_590[0] = 6;
      local_588 = 0x1a;
      local_587[0] = s_T_world_query_0036fdc9[0];
      local_587[1] = s_T_world_query_0036fdc9[1];
      local_587[2] = s_T_world_query_0036fdc9[2];
      local_587[3] = s_T_world_query_0036fdc9[3];
      local_587[4] = s_T_world_query_0036fdc9[4];
      acStack_582[0] = s_T_world_query_0036fdc9[5];
      acStack_582[1] = s_T_world_query_0036fdc9[6];
      acStack_582[2] = s_T_world_query_0036fdc9[7];
      acStack_57f[0] = s_T_world_query_0036fdc9[8];
      acStack_57f[1] = s_T_world_query_0036fdc9[9];
      acStack_57f[2] = s_T_world_query_0036fdc9[10];
      acStack_57f[3] = s_T_world_query_0036fdc9[0xb];
      acStack_57f[4] = s_T_world_query_0036fdc9[0xc];
      local_57a = 0;
      if (*(char *)(param_2 + 0xf0) == '\0') {
                    /* try { // try from 00c5a438 to 00c5a43b has its CatchHandler @ 00c5a874 */
        FUN_006dc984();
      }
      else {
                    /* try { // try from 00c59c48 to 00c59c4f has its CatchHandler @ 00c5a874 */
        FUN_00c5ab10(auStack_5c0,param_2 + 0xaa);
        if (local_4a0[0] == 5) {
          local_140 = local_590;
                    /* try { // try from 00c59c64 to 00c59c7f has its CatchHandler @ 00c5a86c */
          lVar5 = FUN_00b94358(&local_498,local_590,&DAT_0045a654,&local_140,&local_98);
          FUN_0147dbac(lVar5 + 0x40,auStack_5c0);
          local_5f0[0] = 6;
          local_5e8 = 0x1a;
          local_5e7[0] = s_total_time_ms_0037b609[0];
          local_5e7[1] = s_total_time_ms_0037b609[1];
          local_5e7[2] = s_total_time_ms_0037b609[2];
          local_5e7[3] = s_total_time_ms_0037b609[3];
          local_5e7[4] = s_total_time_ms_0037b609[4];
          acStack_5e2[0] = s_total_time_ms_0037b609[5];
          acStack_5e2[1] = s_total_time_ms_0037b609[6];
          acStack_5e2[2] = s_total_time_ms_0037b609[7];
          acStack_5df[0] = s_total_time_ms_0037b609[8];
          acStack_5df[1] = s_total_time_ms_0037b609[9];
          acStack_5df[2] = s_total_time_ms_0037b609[10];
          acStack_5df[3] = s_total_time_ms_0037b609[0xb];
          acStack_5df[4] = s_total_time_ms_0037b609[0xc];
          local_5da = 0;
          if (*(char *)(param_2 + 0xf0) == '\0') {
                    /* try { // try from 00c5a44c to 00c5a44f has its CatchHandler @ 00c5a7d4 */
            FUN_006dc984();
          }
          else {
            local_618 = param_2[0xe4];
            local_620[0] = 3;
            if (local_4a0[0] == 5) {
              local_140 = local_5f0;
                    /* try { // try from 00c59ce4 to 00c59cff has its CatchHandler @ 00c5a864 */
              lVar5 = FUN_00b94358(&local_498,local_5f0,&DAT_0045a654,&local_140,&local_98);
              FUN_0147dbac(lVar5 + 0x40,local_620);
              local_650[0] = 6;
              local_648 = 0x20;
              acStack_63f[0] = s_covariance_query_0036fda6[8];
              acStack_63f[1] = s_covariance_query_0036fda6[9];
              acStack_63f[2] = s_covariance_query_0036fda6[10];
              acStack_63f[3] = s_covariance_query_0036fda6[0xb];
              acStack_63f[4] = s_covariance_query_0036fda6[0xc];
              acStack_63f[5] = s_covariance_query_0036fda6[0xd];
              acStack_63f[6] = s_covariance_query_0036fda6[0xe];
              acStack_63f[7] = s_covariance_query_0036fda6[0xf];
              local_647[0] = s_covariance_query_0036fda6[0];
              local_647[1] = s_covariance_query_0036fda6[1];
              local_647[2] = s_covariance_query_0036fda6[2];
              local_647[3] = s_covariance_query_0036fda6[3];
              local_647[4] = s_covariance_query_0036fda6[4];
              local_647[5] = s_covariance_query_0036fda6[5];
              local_647[6] = s_covariance_query_0036fda6[6];
              local_647[7] = s_covariance_query_0036fda6[7];
              local_637 = 0;
              if (*(char *)(param_2 + 0xf0) == '\0') {
                    /* try { // try from 00c5a460 to 00c5a463 has its CatchHandler @ 00c5a7cc */
                FUN_006dc984();
              }
              else {
                lVar5 = 0;
                local_670 = 0;
                lStack_668 = 0;
                local_678 = 0;
                local_680[0] = 1;
                do {
                  local_140 = (undefined4 *)CONCAT44(local_140._4_4_,1);
                  dStack_138 = 0.0;
                  dStack_130 = 0.0;
                  dStack_128 = 0.0;
                  dStack_90 = *(double *)((long)param_2 + lVar5 + 0x590);
                  local_98._0_4_ = 3;
                    /* try { // try from 00c59da0 to 00c59fbb has its CatchHandler @ 00c5aa70 */
                  FUN_00b9420c(&dStack_138,&local_98);
                  FUN_0147da84(&local_98);
                  dVar9 = dStack_130;
                  dStack_90 = *(double *)((long)param_2 + lVar5 + 0x5c8);
                  local_98._0_4_ = 3;
                  if ((int)local_140 != 1) {
LAB_00c5a234:
                    local_98._0_4_ = 3;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a240 to 00c5a243 has its CatchHandler @ 00c5aa74 */
                    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
                  }
                  if ((ulong)dStack_130 < (ulong)dStack_128) {
                    FUN_0147d688(dStack_130,&local_98);
                    dStack_130 = (double)((long)dVar9 + 0x30);
                  }
                  else {
                    FUN_00b9420c(&dStack_138,&local_98);
                  }
                  FUN_0147da84(&local_98);
                  dVar9 = dStack_130;
                  dStack_90 = *(double *)((long)param_2 + lVar5 + 0x600);
                  local_98._0_4_ = 3;
                  if ((int)local_140 != 1) goto LAB_00c5a234;
                  if ((ulong)dStack_130 < (ulong)dStack_128) {
                    FUN_0147d688(dStack_130,&local_98);
                    dStack_130 = (double)((long)dVar9 + 0x30);
                  }
                  else {
                    FUN_00b9420c(&dStack_138,&local_98);
                  }
                  FUN_0147da84(&local_98);
                  dVar9 = dStack_130;
                  dStack_90 = *(double *)((long)param_2 + lVar5 + 0x638);
                  local_98._0_4_ = 3;
                  if ((int)local_140 != 1) goto LAB_00c5a234;
                  if ((ulong)dStack_130 < (ulong)dStack_128) {
                    FUN_0147d688(dStack_130,&local_98);
                    dStack_130 = (double)((long)dVar9 + 0x30);
                  }
                  else {
                    FUN_00b9420c(&dStack_138,&local_98);
                  }
                  FUN_0147da84(&local_98);
                  dVar9 = dStack_130;
                  dStack_90 = *(double *)((long)param_2 + lVar5 + 0x670);
                  local_98._0_4_ = 3;
                  if ((int)local_140 != 1) goto LAB_00c5a234;
                  if ((ulong)dStack_130 < (ulong)dStack_128) {
                    FUN_0147d688(dStack_130,&local_98);
                    dStack_130 = (double)((long)dVar9 + 0x30);
                  }
                  else {
                    FUN_00b9420c(&dStack_138,&local_98);
                  }
                  FUN_0147da84(&local_98);
                  dVar9 = dStack_130;
                  dStack_90 = *(double *)((long)param_2 + lVar5 + 0x6a8);
                  local_98._0_4_ = 3;
                  if ((int)local_140 != 1) goto LAB_00c5a234;
                  if ((ulong)dStack_130 < (ulong)dStack_128) {
                    FUN_0147d688(dStack_130,&local_98);
                    dStack_130 = (double)((long)dVar9 + 0x30);
                  }
                  else {
                    FUN_00b9420c(&dStack_138,&local_98);
                  }
                  FUN_0147da84(&local_98);
                  dVar9 = dStack_130;
                  dStack_90 = *(double *)((long)param_2 + lVar5 + 0x6e0);
                  local_98._0_4_ = 3;
                  if ((int)local_140 != 1) goto LAB_00c5a234;
                  if ((ulong)dStack_130 < (ulong)dStack_128) {
                    FUN_0147d688(dStack_130,&local_98);
                    dStack_130 = (double)((long)dVar9 + 0x30);
                  }
                  else {
                    FUN_00b9420c(&dStack_138,&local_98);
                  }
                  FUN_0147da84(&local_98);
                  lVar4 = local_670;
                  if (local_680[0] != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a2c0 to 00c5a2c3 has its CatchHandler @ 00c5a974 */
                    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d708);
                  }
                  if (local_670 == lStack_668) {
                    /* try { // try from 00c59d68 to 00c59d73 has its CatchHandler @ 00c5a944 */
                    FUN_00c57264(&local_678,&local_140);
                  }
                  else {
                    /* try { // try from 00c59fdc to 00c59fe7 has its CatchHandler @ 00c5a950 */
                    FUN_0147d494(local_670,&local_140);
                    local_670 = lVar4 + 0x30;
                  }
                  FUN_0147da84(&local_140);
                  lVar5 = lVar5 + 8;
                } while (lVar5 != 0x38);
                if (local_4a0[0] == 5) {
                  local_140 = local_650;
                    /* try { // try from 00c5a008 to 00c5a023 has its CatchHandler @ 00c5a85c */
                  lVar5 = FUN_00b94358(&local_498,local_650,&DAT_0045a654,&local_140,&local_98);
                  FUN_0147dbac(lVar5 + 0x40,local_680);
                  local_460 = local_490;
                  local_468 = local_498;
                  local_490 = 0;
                  local_498 = 0;
                  local_470 = (char *)CONCAT44(local_470._4_4_,5);
                  local_458 = local_488;
                  local_450 = local_480;
                  local_448 = local_478;
                  if (local_480 != 0) {
                    uVar10 = *(ulong *)(local_488 + 8);
                    if ((local_460 & local_460 - 1) == 0) {
                      uVar10 = uVar10 & local_460 - 1;
                    }
                    else if (local_460 <= uVar10) {
                      uVar2 = 0;
                      if (local_460 != 0) {
                        uVar2 = uVar10 / local_460;
                      }
                      uVar10 = uVar10 - uVar2 * local_460;
                    }
                    *(long **)(local_468 + uVar10 * 8) = &local_458;
                    local_488 = 0;
                    local_480 = 0;
                  }
                  FUN_0147da84(local_680);
                  FUN_0147da84(local_650);
                  FUN_0147da84(local_620);
                  FUN_0147da84(local_5f0);
                  FUN_0147da84(auStack_5c0);
                  FUN_0147da84(local_590);
                  FUN_0147da84(local_560);
                  FUN_0147da84(local_530);
                  FUN_0147da84(local_4a0);
                  FUN_0147da84(local_500);
                  FUN_0147da84(local_4d0);
                    /* try { // try from 00c5a16c to 00c5a187 has its CatchHandler @ 00c5a850 */
                  uVar6 = FUN_0147e128(param_1,"vps_reloc_result","");
                  FUN_0147d824(uVar6,&local_470);
                  ppcVar8 = &local_470;
                  goto LAB_00c5a18c;
                }
              }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a470 to 00c5a473 has its CatchHandler @ 00c5a85c */
              FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
            }
          }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a45c to 00c5a45f has its CatchHandler @ 00c5a864 */
          FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
        }
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a448 to 00c5a44b has its CatchHandler @ 00c5a86c */
      FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c5a434 to 00c5a437 has its CatchHandler @ 00c5a87c */
  FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
}


// ==== 00c5ab10  FUN_00c5ab10  size=472

void FUN_00c5ab10(undefined4 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined1 auStack_138 [8];
  undefined4 *local_130;
  undefined1 auStack_128 [48];
  undefined4 local_f8 [2];
  undefined1 local_f0;
  undefined8 local_ef;
  undefined1 local_e7;
  undefined1 auStack_c8 [48];
  undefined4 local_98 [2];
  undefined1 local_90;
  undefined7 local_8f;
  char cStack_88;
  undefined3 uStack_87;
  undefined1 local_84;
  int local_68 [2];
  long local_60;
  ulong uStack_58;
  long local_50;
  long lStack_48;
  undefined4 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_140 = param_2[6];
  uStack_158 = param_2[3];
  local_160 = param_2[2];
  uStack_148 = param_2[5];
  uStack_150 = param_2[4];
  uStack_168 = param_2[1];
  local_170 = *param_2;
  local_98[0] = 6;
  local_90 = 0x16;
  local_8f = (undefined7)s_incoming_map_alignment_mse_trans_00390734._27_8_;
  _cStack_88 = CONCAT31(0x6e6f69,SUB81(s_incoming_map_alignment_mse_trans_00390734._27_8_,7));
  local_84 = 0;
                    /* try { // try from 00c5ab88 to 00c5ab93 has its CatchHandler @ 00c5acf8 */
  FUN_00c5c384(auStack_c8,&uStack_150,(ulong)&uStack_150 | 8,&local_140);
                    /* try { // try from 00c5ab94 to 00c5aba3 has its CatchHandler @ 00c5acf0 */
  FUN_00b93218(local_68,local_98,auStack_c8);
  local_f8[0] = 6;
  local_f0 = 0x10;
  local_ef = 0x6e6f697461746f72;
  local_e7 = 0;
                    /* try { // try from 00c5abdc to 00c5abe7 has its CatchHandler @ 00c5ace8 */
  FUN_00c5c4a0(auStack_128,&uStack_158,&local_170,(ulong)&local_170 | 8,&local_160);
  if (local_68[0] != 5) {
                    /* WARNING: Subroutine does not return */
    FUN_00b940e8(*(undefined8 *)PTR_PTR_0199d718);
  }
  local_130 = local_f8;
                    /* try { // try from 00c5ac04 to 00c5ace3 has its CatchHandler @ 00c5ad00 */
  lVar4 = FUN_00b94358(&local_60,local_f8,&DAT_0045a654,&local_130,auStack_138);
  FUN_0147dbac(lVar4 + 0x40,auStack_128);
  uVar3 = uStack_58;
  lVar4 = local_60;
  *param_1 = 5;
  *(long *)(param_1 + 2) = local_60;
  *(ulong *)(param_1 + 4) = uStack_58;
  *(long *)(param_1 + 6) = local_50;
  local_60 = 0;
  uStack_58 = 0;
  *(long *)(param_1 + 8) = lStack_48;
  param_1[10] = local_40;
  if (lStack_48 != 0) {
    uVar5 = *(ulong *)(local_50 + 8);
    if ((uVar3 & uVar3 - 1) == 0) {
      uVar5 = uVar5 & uVar3 - 1;
    }
    else if (uVar3 <= uVar5) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar5 / uVar3;
      }
      uVar5 = uVar5 - uVar1 * uVar3;
    }
    *(undefined4 **)(lVar4 + uVar5 * 8) = param_1 + 6;
    local_50 = 0;
    lStack_48 = 0;
  }
  FUN_0147da84(auStack_128);
  FUN_0147da84(local_f8);
  FUN_0147da84(local_68);
  FUN_0147da84(auStack_c8);
  FUN_0147da84(local_98);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c5ad34  FUN_00c5ad34  size=128

undefined1  [16] FUN_00c5ad34(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5adf0(local_48);
                    /* try { // try from 00c5ad54 to 00c5ad5b has its CatchHandler @ 00c5adb4 */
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


// ==== 00c5adf0  FUN_00c5adf0  size=228

void FUN_00c5adf0(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5aecc to 00c5aed3 has its CatchHandler @ 00c5aef8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5ae94;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5ae6c to 00c5ae73 has its CatchHandler @ 00c5aef8 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5ae94:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5aeb0 to 00c5aeb3 has its CatchHandler @ 00c5aed4 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5af10  FUN_00c5af10  size=128

undefined1  [16] FUN_00c5af10(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5afcc(local_48);
                    /* try { // try from 00c5af30 to 00c5af37 has its CatchHandler @ 00c5af90 */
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


// ==== 00c5afcc  FUN_00c5afcc  size=228

void FUN_00c5afcc(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5b0a8 to 00c5b0af has its CatchHandler @ 00c5b0d4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5b070;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5b048 to 00c5b04f has its CatchHandler @ 00c5b0d4 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5b070:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5b08c to 00c5b08f has its CatchHandler @ 00c5b0b0 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5b0ec  FUN_00c5b0ec  size=128

undefined1  [16] FUN_00c5b0ec(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5b1a8(local_48);
                    /* try { // try from 00c5b10c to 00c5b113 has its CatchHandler @ 00c5b16c */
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


// ==== 00c5b1a8  FUN_00c5b1a8  size=228

void FUN_00c5b1a8(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5b284 to 00c5b28b has its CatchHandler @ 00c5b2b0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5b24c;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5b224 to 00c5b22b has its CatchHandler @ 00c5b2b0 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5b24c:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5b268 to 00c5b26b has its CatchHandler @ 00c5b28c */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5b2c8  FUN_00c5b2c8  size=128

undefined1  [16] FUN_00c5b2c8(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5b384(local_48);
                    /* try { // try from 00c5b2e8 to 00c5b2ef has its CatchHandler @ 00c5b348 */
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


// ==== 00c5b384  FUN_00c5b384  size=228

void FUN_00c5b384(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5b460 to 00c5b467 has its CatchHandler @ 00c5b48c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5b428;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5b400 to 00c5b407 has its CatchHandler @ 00c5b48c */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5b428:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5b444 to 00c5b447 has its CatchHandler @ 00c5b468 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5b4a4  FUN_00c5b4a4  size=128

undefined1  [16] FUN_00c5b4a4(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5b560(local_48);
                    /* try { // try from 00c5b4c4 to 00c5b4cb has its CatchHandler @ 00c5b524 */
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


// ==== 00c5b560  FUN_00c5b560  size=228

void FUN_00c5b560(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5b63c to 00c5b643 has its CatchHandler @ 00c5b668 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5b604;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5b5dc to 00c5b5e3 has its CatchHandler @ 00c5b668 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5b604:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5b620 to 00c5b623 has its CatchHandler @ 00c5b644 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5b680  FUN_00c5b680  size=128

undefined1  [16] FUN_00c5b680(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5b73c(local_48);
                    /* try { // try from 00c5b6a0 to 00c5b6a7 has its CatchHandler @ 00c5b700 */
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


// ==== 00c5b73c  FUN_00c5b73c  size=228

void FUN_00c5b73c(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5b818 to 00c5b81f has its CatchHandler @ 00c5b844 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5b7e0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5b7b8 to 00c5b7bf has its CatchHandler @ 00c5b844 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5b7e0:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5b7fc to 00c5b7ff has its CatchHandler @ 00c5b820 */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


// ==== 00c5b85c  FUN_00c5b85c  size=128

undefined1  [16] FUN_00c5b85c(undefined8 param_1)

{
  void *__ptr;
  undefined1 auVar1 [16];
  void *local_48 [2];
  char local_38;
  
  FUN_00c5b918(local_48);
                    /* try { // try from 00c5b87c to 00c5b883 has its CatchHandler @ 00c5b8dc */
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


// ==== 00c5b918  FUN_00c5b918  size=228

void FUN_00c5b918(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  
  lVar1 = FUN_0068b3fc(0x70);
  *param_1 = lVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  __s = (char *)*param_4;
  *(undefined4 *)(lVar1 + 0x10) = 6;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00c5b9f4 to 00c5b9fb has its CatchHandler @ 00c5ba20 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c((undefined8 *)(lVar1 + 0x18));
  }
  if (__n < 0x17) {
    __dest = (void *)(lVar1 + 0x19);
    *(char *)(lVar1 + 0x18) = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00c5b9bc;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c5b994 to 00c5b99b has its CatchHandler @ 00c5ba20 */
    __dest = (void *)FUN_0068b3fc(uVar4);
    *(size_t *)(lVar1 + 0x20) = __n;
    *(void **)(lVar1 + 0x28) = __dest;
    *(ulong *)(lVar1 + 0x18) = uVar4 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_00c5b9bc:
  *(undefined1 *)((long)__dest + __n) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  puVar3 = (undefined8 *)*param_1;
  *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00c5b9d8 to 00c5b9db has its CatchHandler @ 00c5b9fc */
  uVar2 = FUN_0147e21c(puVar3 + 2);
  *puVar3 = 0;
  puVar3[1] = uVar2;
  return;
}


