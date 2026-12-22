// module-slam part 94 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00af1d10  FUN_00af1d10  [none]
//   00af2590  FUN_00af2590  [none]
//   00af2654  FUN_00af2654  [none]
//   00af2760  FUN_00af2760  [none]
//   00af2808  FUN_00af2808  [none]
//   00af2860  FUN_00af2860  [none]
//   00af2954  FUN_00af2954  [none]
//   00af2dcc  FUN_00af2dcc  [none]
//   00af3394  FUN_00af3394  [none]
//   00af445c  FUN_00af445c  [none]
//   00af4dd4  FUN_00af4dd4  [none]
//   00af54e4  FUN_00af54e4  [none]
//   00af54f4  FUN_00af54f4  [none]
//   00af5d5c  FUN_00af5d5c  [none]
//   00af61fc  FUN_00af61fc  [none]
//   00af636c  FUN_00af636c  [none]
//   00af7a58  FUN_00af7a58  [none]
//   00af7ec8  FUN_00af7ec8  [none]

// ==== 00af1d10  FUN_00af1d10  size=1756

void FUN_00af1d10(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  char *pcVar6;
  void *pvVar7;
  int *piVar8;
  size_t sVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong extraout_x16;
  ulong uVar14;
  ulong extraout_x16_00;
  ulong extraout_x16_01;
  ulong extraout_x16_02;
  ulong extraout_x16_03;
  ulong *puVar15;
  long lVar16;
  long *plVar17;
  void *pvVar18;
  char *pcVar19;
  void *pvVar20;
  void *pvVar21;
  undefined1 auVar22 [16];
  undefined8 local_a0;
  int local_98;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  char *local_78;
  undefined1 local_70 [16];
  int local_60;
  ulong local_58;
  size_t local_50;
  void *local_48;
  undefined8 local_38;
  
  if (param_3 != (undefined8 *)0x0) {
    local_70._0_8_ = *param_3;
    *param_3 = 0;
    local_a0 = 0;
    local_78 = (char *)CONCAT44(local_78._4_4_,1);
    FUN_00af0430(param_1 + 0x88,&local_78);
    if ((int)local_78 == 0) {
      if ((char *)local_70._0_8_ != (char *)0x0) {
        if (local_70._8_8_ - local_70._0_8_ != 0) {
          uVar11 = (local_70._8_8_ - local_70._0_8_) - 0x70;
          pcVar19 = (char *)local_70._8_8_;
          if (0x6f < uVar11) {
            uVar11 = uVar11 / 0x70 + 1;
            uVar13 = uVar11 & 0x7fffffffffffffe;
            pcVar19 = (char *)(local_70._8_8_ + uVar13 * -0x70);
            local_70._8_8_ = local_70._8_8_ + -0x70;
            pcVar6 = (char *)local_70._0_8_;
            uVar12 = uVar13;
            uVar14 = extraout_x16;
            do {
              cVar3 = *(char *)local_70._8_8_;
              if (cVar3 != '\0') {
                uVar14 = (ulong)*(byte *)(local_70._8_8_ + 0x20);
              }
              cVar4 = *(char *)(local_70._8_8_ + -0x70);
              if (cVar4 != '\0') {
                pcVar6 = (char *)(ulong)*(byte *)(local_70._8_8_ + -0x50);
              }
              bVar5 = ((ulong)pcVar6 & 0xff) != 0;
              pcVar6 = (char *)(ulong)bVar5;
              if ((cVar3 != '\0') && ((uVar14 & 0xff) != 0)) {
                *(char *)(local_70._8_8_ + 0x20) = '\0';
              }
              uVar1 = (uint)(cVar4 != '\0' && bVar5);
              uVar14 = (ulong)uVar1;
              if (uVar1 != 0) {
                *(char *)(local_70._8_8_ + -0x50) = '\0';
              }
              if (cVar3 != '\0') {
                *(char *)local_70._8_8_ = '\0';
              }
              if (cVar4 != '\0') {
                *(char *)(local_70._8_8_ + -0x70) = '\0';
              }
              uVar12 = uVar12 - 2;
              local_70._8_8_ = local_70._8_8_ + -0xe0;
            } while (uVar12 != 0);
            if (uVar11 == uVar13) goto LAB_00af1e34;
          }
          do {
            pcVar6 = pcVar19 + -0x70;
            if (*pcVar6 != '\0') {
              if (pcVar19[-0x50] != '\0') {
                pcVar19[-0x50] = '\0';
              }
              pcVar19[-0x70] = '\0';
            }
            pcVar19 = pcVar6;
          } while ((char *)local_70._0_8_ != pcVar6);
        }
LAB_00af1e34:
        local_70._8_8_ = local_70._0_8_;
        free((void *)local_70._0_8_);
      }
    }
    else if ((int)local_78 == 1) {
      FUN_018f5594(local_70);
    }
    FUN_018f5594(&local_a0);
  }
  piVar8 = (int *)(param_1 + 0x88);
  plVar17 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar17 == (long *)0x0) {
      local_88 = (long *)0x0;
      iVar2 = *piVar8;
    }
    else {
      uVar11 = (**(code **)(*plVar17 + 0x28))(plVar17);
      if ((uVar11 & 1) == 0) goto LAB_00af1e7c;
      iVar2 = *piVar8;
      local_88 = plVar17;
    }
    if (iVar2 == 0) goto LAB_00af2024;
LAB_00af1e8c:
                    /* try { // try from 00af1e8c to 00af1e97 has its CatchHandler @ 00af23a4 */
    auVar22 = FUN_007bace8(&local_78,piVar8);
    pcVar6 = (char *)0x0;
    iVar2 = 2;
    pcVar19 = local_78;
    if ((int)local_78 != 0) {
      iVar2 = (int)local_78;
    }
  }
  else {
LAB_00af1e7c:
    local_88 = (long *)((ulong)plVar17 | 1);
    if (*piVar8 != 0) goto LAB_00af1e8c;
LAB_00af2024:
    pcVar6 = *(char **)(param_1 + 0x90);
    auVar22 = *(undefined1 (*) [16])(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00af2038 to 00af203b has its CatchHandler @ 00af229c */
    piVar8 = (int *)FUN_01765d64();
    iVar2 = *piVar8;
    pcVar19 = local_78;
  }
  local_78 = pcVar6;
  if (iVar2 == 0) {
    local_60 = 0;
                    /* try { // try from 00af1ec0 to 00af1ecb has its CatchHandler @ 00af23b8 */
    local_70 = auVar22;
    FUN_00b221bc(&local_58,&local_78);
    puVar15 = (ulong *)*param_4;
    pvVar21 = (void *)*puVar15;
    uVar11 = extraout_x16_00;
    if (pvVar21 != (void *)0x0) {
      pvVar7 = pvVar21;
      pvVar18 = (void *)puVar15[1];
      if ((void *)puVar15[1] != pvVar21) {
        do {
          pvVar7 = *(void **)((long)pvVar18 + -0x40);
          if (pvVar7 != (void *)0x0) {
            *(void **)((long)pvVar18 + -0x38) = pvVar7;
            free(pvVar7);
          }
          pvVar7 = *(void **)((long)pvVar18 + -0x60);
          pvVar20 = (void *)((long)pvVar18 + -0x68);
          if (pvVar7 != (void *)0x0) {
            *(void **)((long)pvVar18 + -0x58) = pvVar7;
            free(pvVar7);
          }
          pvVar18 = pvVar20;
        } while (pvVar21 != pvVar20);
        pvVar7 = (void *)*puVar15;
      }
      puVar15[1] = (ulong)pvVar21;
      free(pvVar7);
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
      uVar11 = extraout_x16_01;
    }
    *puVar15 = local_58;
    puVar15[1] = local_50;
    puVar15[2] = (ulong)local_48;
    if ((local_60 == 0) && (local_78 != (char *)0x0)) {
      if (local_70._0_8_ - (long)local_78 != 0) {
        uVar12 = (local_70._0_8_ - (long)local_78) - 0x70;
        pcVar19 = (char *)local_70._0_8_;
        if (0x6f < uVar12) {
          uVar12 = uVar12 / 0x70 + 1;
          uVar13 = uVar12 & 0x7fffffffffffffe;
          pcVar19 = (char *)(local_70._0_8_ + uVar13 * -0x70);
          local_70._0_8_ = local_70._0_8_ + -0x70;
          pcVar6 = local_78;
          uVar14 = uVar13;
          do {
            cVar3 = *(char *)local_70._0_8_;
            if (cVar3 != '\0') {
              uVar11 = (ulong)*(byte *)(local_70._0_8_ + 0x20);
            }
            cVar4 = *(char *)(local_70._0_8_ + -0x70);
            if (cVar4 != '\0') {
              pcVar6 = (char *)(ulong)*(byte *)(local_70._0_8_ + -0x50);
            }
            bVar5 = ((ulong)pcVar6 & 0xff) != 0;
            pcVar6 = (char *)(ulong)bVar5;
            if ((cVar3 != '\0') && ((uVar11 & 0xff) != 0)) {
              *(char *)(local_70._0_8_ + 0x20) = '\0';
            }
            uVar1 = (uint)(cVar4 != '\0' && bVar5);
            uVar11 = (ulong)uVar1;
            if (uVar1 != 0) {
              *(char *)(local_70._0_8_ + -0x50) = '\0';
            }
            if (cVar3 != '\0') {
              *(char *)local_70._0_8_ = '\0';
            }
            if (cVar4 != '\0') {
              *(char *)(local_70._0_8_ + -0x70) = '\0';
            }
            uVar14 = uVar14 - 2;
            local_70._0_8_ = local_70._0_8_ + -0xe0;
          } while (uVar14 != 0);
          if (uVar12 == uVar13) goto LAB_00af20b0;
        }
        do {
          pcVar6 = pcVar19 + -0x70;
          if (*pcVar6 != '\0') {
            if (pcVar19[-0x50] != '\0') {
              pcVar19[-0x50] = '\0';
            }
            pcVar19[-0x70] = '\0';
          }
          pcVar19 = pcVar6;
        } while (local_78 != pcVar6);
      }
LAB_00af20b0:
      local_70._0_8_ = local_78;
      free(local_78);
    }
    local_98 = 0;
    goto LAB_00af20bc;
  }
  local_78 = (char *)((ulong)pcVar19 & 0xffffffffffffff00);
  pcVar19 = *(char **)PTR_PTR_01998758;
  local_60 = iVar2;
  sVar9 = strlen(pcVar19);
  if (0xffffffffffffffef < sVar9) {
                    /* try { // try from 00af206c to 00af2073 has its CatchHandler @ 00af23b8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (sVar9 < 0x17) {
    pvVar21 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar9 << 1));
    if (sVar9 != 0) goto LAB_00af2230;
  }
  else {
    uVar11 = sVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00af2218 to 00af221f has its CatchHandler @ 00af23b8 */
    pvVar21 = (void *)FUN_0068b3fc(uVar11);
    local_58 = uVar11 | 1;
    local_50 = sVar9;
    local_48 = pvVar21;
LAB_00af2230:
    memcpy(pvVar21,pcVar19,sVar9);
  }
  *(undefined1 *)((long)pvVar21 + sVar9) = 0;
  sVar9 = local_58 >> 1 & 0x7f;
  pvVar21 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    sVar9 = local_50;
    pvVar21 = local_48;
  }
                    /* try { // try from 00af2264 to 00af2283 has its CatchHandler @ 00af2284 */
  uVar10 = FUN_00af2654(1,"r.succeeded()","Import task failed with code: {} message: {}",0x2c,iVar2,
                        pvVar21,sVar9);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00af2264 with catch @ 00af2284
                        */
  uVar11 = extraout_x16_02;
  if ((local_58 & 1) != 0) {
    free(local_48);
    uVar11 = extraout_x16_03;
  }
  if ((local_60 == 0) && (local_78 != (char *)0x0)) {
    if (local_70._0_8_ - (long)local_78 != 0) {
      uVar12 = (local_70._0_8_ - (long)local_78) - 0x70;
      pcVar19 = (char *)local_70._0_8_;
      if (0x6f < uVar12) {
        uVar12 = uVar12 / 0x70 + 1;
        uVar13 = uVar12 & 0x7fffffffffffffe;
        pcVar19 = (char *)(local_70._0_8_ + uVar13 * -0x70);
        local_70._0_8_ = local_70._0_8_ + -0x70;
        pcVar6 = local_78;
        uVar14 = uVar13;
        do {
          cVar3 = *(char *)local_70._0_8_;
          if (cVar3 != '\0') {
            uVar11 = (ulong)*(byte *)(local_70._0_8_ + 0x20);
          }
          cVar4 = *(char *)(local_70._0_8_ + -0x70);
          if (cVar4 != '\0') {
            pcVar6 = (char *)(ulong)*(byte *)(local_70._0_8_ + -0x50);
          }
          bVar5 = ((ulong)pcVar6 & 0xff) != 0;
          pcVar6 = (char *)(ulong)bVar5;
          if ((cVar3 != '\0') && ((uVar11 & 0xff) != 0)) {
            *(char *)(local_70._0_8_ + 0x20) = '\0';
          }
          uVar1 = (uint)(cVar4 != '\0' && bVar5);
          uVar11 = (ulong)uVar1;
          if (uVar1 != 0) {
            *(char *)(local_70._0_8_ + -0x50) = '\0';
          }
          if (cVar3 != '\0') {
            *(char *)local_70._0_8_ = '\0';
          }
          if (cVar4 != '\0') {
            *(char *)(local_70._0_8_ + -0x70) = '\0';
          }
          uVar14 = uVar14 - 2;
          local_70._0_8_ = local_70._0_8_ + -0xe0;
        } while (uVar14 != 0);
        if (uVar12 == uVar13) goto LAB_00af2494;
      }
      do {
        pcVar6 = pcVar19 + -0x70;
        if (*pcVar6 != '\0') {
          if (pcVar19[-0x50] != '\0') {
            pcVar19[-0x50] = '\0';
          }
          pcVar19[-0x70] = '\0';
        }
        pcVar19 = pcVar6;
      } while (local_78 != pcVar6);
    }
LAB_00af2494:
    local_70._0_8_ = local_78;
    free(local_78);
  }
  FUN_01920ec0(uVar10);
  FUN_018f55f4(&local_80);
  local_90 = local_80;
  local_80 = 0;
  local_98 = 1;
  local_38 = 0;
  FUN_018f5594(&local_38);
  FUN_018f5594(&local_80);
                    /* try { // try from 00af24d4 to 00af24d7 has its CatchHandler @ 00af250c */
  FUN_01921060();
LAB_00af20bc:
  uVar11 = param_4[1];
  plVar17 = (long *)(uVar11 & 0xfffffffffffffffc);
  if ((plVar17 != (long *)0x0) && (param_4[1] = 0, (uVar11 & 3) == 0)) {
    (**(code **)(*plVar17 + 0x30))();
  }
  lVar16 = param_4[3];
  cVar3 = *(char *)(param_4 + 2);
  *(undefined1 *)(param_4 + 2) = 0;
  param_4[3] = 0;
  if (lVar16 == 0) {
                    /* try { // try from 00af21c8 to 00af21cb has its CatchHandler @ 00af23b0 */
    FUN_006b60c0();
  }
  else {
    uVar11 = FUN_00fd844c(lVar16);
    if ((uVar11 & 1) == 0) {
      *(int *)(lVar16 + 0x88) = local_98;
      if (local_98 == 1) {
        *(undefined8 *)(lVar16 + 0x90) = local_90;
        local_90 = 0;
      }
                    /* try { // try from 00af211c to 00af2127 has its CatchHandler @ 00af2520 */
      FUN_00fd9030(lVar16,&local_88);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar16);
      }
                    /* try { // try from 00af2134 to 00af213b has its CatchHandler @ 00af23ac */
      FUN_006bf548(lVar16);
      if (local_98 == 1) {
        FUN_018f5594(&local_90);
      }
      plVar17 = (long *)((ulong)local_88 & 0xfffffffffffffffc);
      if ((plVar17 != (long *)0x0) &&
         (uVar11 = (ulong)local_88 & 3, local_88 = (long *)0x0, uVar11 == 0)) {
        (**(code **)(*plVar17 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00af21cc to 00af21cf has its CatchHandler @ 00af2520 */
  FUN_006b6160();
}


// ==== 00af2590  FUN_00af2590  size=192

undefined8 FUN_00af2590(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 2) = 0;
    param_3[3] = 0;
    if ((param_2[3] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      *param_3 = *param_2;
      uVar5 = param_2[1];
      param_2[1] = 0;
      param_3[1] = uVar5;
      uVar3 = param_2[1];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[1] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 2);
      *(undefined1 *)(param_2 + 2) = 0;
      uVar5 = param_2[3];
      param_2[3] = 0;
      lVar4 = param_3[3];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 2) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[3];
        }
                    /* try { // try from 00af2628 to 00af262b has its CatchHandler @ 00af2650 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 2) = uVar2;
      param_3[3] = uVar5;
    }
  }
  FUN_00af1c74(param_2);
  return 0;
}


// ==== 00af2654  FUN_00af2654  size=204

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00af2654(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  ulong local_a0 [3];
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_128 = _UNK_004125e8;
  local_130 = _DAT_004125e0;
                    /* try { // try from 00af26a8 to 00af26ff has its CatchHandler @ 00af2700 */
  local_140 = puVar1;
  local_138 = auStack_120;
  FUN_0069f1a8(param_1 & 1,&local_140,param_2);
  local_a0[1] = 0;
  local_68 = local_130;
  uStack_60 = local_130;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_a0[0] = param_5 & 0xffffffff;
  local_a0[2] = param_6;
  uStack_88 = param_7;
  local_58 = (undefined1 *)&local_140;
  FUN_0068fde8(local_78,param_3,param_4,0xd1,local_a0,0);
  uVar2 = FUN_0068fc8c(&local_140);
                    /* catch() { ... } // from try @ 00af26a8 with catch @ 00af2700 */
  local_140 = puVar1;
  if (local_138 != auStack_120) {
    free(local_138);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00af2760  FUN_00af2760  size=168

void FUN_00af2760(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_28;
  
  local_38 = 0xffffffffffffffff;
  FUN_00cba09c(param_1,param_2,&local_38);
  FUN_00af54f4(param_1,param_2,1,0,0);
  local_28 = *param_2;
  FUN_00af5d5c(param_1,&local_28,0,0);
  FUN_00cbf2d4(param_1,param_2,1,param_4);
  local_40 = local_38;
  FUN_00af2860(param_1,&local_40,param_3,param_4);
  return;
}


// ==== 00af2808  FUN_00af2808  size=88

void FUN_00af2808(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 local_28;
  
  FUN_00af54f4(param_1,param_2,1,param_5,param_6);
  local_28 = *param_2;
  FUN_00af5d5c(param_1,&local_28,param_3,param_4);
  return;
}


// ==== 00af2860  FUN_00af2860  size=188

void FUN_00af2860(long param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  code *pcVar2;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_64;
  long alStack_60 [4];
  long *local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_78 = 0;
  local_80 = *param_2;
  uStack_70 = param_4;
  local_64 = param_3;
  local_40 = (long *)FUN_0068b3fc(0x28);
  *local_40 = (long)&PTR_FUN_0193fcc8;
  local_40[1] = param_1;
  local_40[2] = (long)&local_64;
  local_40[3] = (long)&uStack_70;
  local_40[4] = (long)&local_78;
                    /* try { // try from 00af28b8 to 00af28cb has its CatchHandler @ 00af291c */
  FUN_00cbfcf4(param_1,&local_80,alStack_60);
  if (alStack_60 == local_40) {
    pcVar2 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_00af28f4;
    pcVar2 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar2)();
LAB_00af28f4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_78);
}


// ==== 00af2954  FUN_00af2954  size=1144

bool FUN_00af2954(long param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  puVar17 = *(uint **)(param_1 + 0x1e8);
  puVar5 = *(uint **)(param_1 + 0x1f0);
  if (puVar17 == puVar5) {
LAB_00af2b18:
    bVar7 = true;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x200);
    iVar6 = *(int *)(param_1 + 0x218);
    uVar16 = (ulong)((long)puVar5 + (-4 - (long)puVar17)) >> 2;
    uVar15 = *(long *)(param_1 + 0x208) - lVar12 >> 3;
    uVar18 = 0;
    puVar9 = puVar17;
    if (uVar16 == 0) goto LAB_00af2a18;
    uVar16 = uVar16 + 1;
    uVar21 = uVar16 & 0x7ffffffffffffffe;
    iVar19 = 0;
    puVar13 = puVar17 + uVar21;
    puVar9 = puVar17 + 1;
    uVar8 = uVar21;
    do {
      puVar10 = puVar9 + -1;
      uVar4 = *puVar9;
      puVar9 = puVar9 + 2;
      iVar20 = iVar6;
      if (uVar15 != *puVar10 + 1) {
        iVar20 = 0;
      }
      uVar11 = ~*(ulong *)(lVar12 + (ulong)*puVar10 * 8);
      uVar24 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar11 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
      uVar22 = NEON_uaddlv(uVar24,1);
      uVar25 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar23 = NEON_uaddlv(uVar25,1);
      iVar2 = iVar6;
      if (uVar15 != uVar4 + 1) {
        iVar2 = 0;
      }
      uVar8 = uVar8 - 2;
      uVar18 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar20) + uVar18;
      iVar19 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar2) + iVar19;
    } while (uVar8 != 0);
    bVar7 = uVar16 == uVar21;
    while (uVar18 = iVar19 + uVar18, puVar9 = puVar13, !bVar7) {
LAB_00af2a18:
      puVar13 = puVar9 + 1;
      iVar19 = iVar6;
      if (uVar15 != *puVar9 + 1) {
        iVar19 = 0;
      }
      uVar16 = ~*(ulong *)(lVar12 + (ulong)*puVar9 * 8);
      uVar24 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar16
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar16)
                                                                             )))))));
      uVar22 = NEON_uaddlv(uVar24,1);
      iVar19 = (int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar19;
      bVar7 = puVar5 == puVar13;
    }
    if (uVar18 < 2) goto LAB_00af2b18;
    puVar9 = *(uint **)(param_1 + 0x2b8);
    puVar13 = *(uint **)(param_1 + 0x2c0);
    if (puVar9 == puVar13) goto LAB_00af2b18;
    lVar12 = *(long *)(param_1 + 0x2d0);
    iVar6 = *(int *)(param_1 + 0x2e8);
    uVar16 = (ulong)((long)puVar13 + (-4 - (long)puVar9)) >> 2;
    uVar15 = *(long *)(param_1 + 0x2d8) - lVar12 >> 3;
    uVar18 = 0;
    if (uVar16 == 0) goto LAB_00af2d84;
    uVar16 = uVar16 + 1;
    uVar21 = uVar16 & 0x7ffffffffffffffe;
    iVar19 = 0;
    puVar10 = puVar9 + uVar21;
    puVar9 = puVar9 + 1;
    uVar8 = uVar21;
    do {
      puVar1 = puVar9 + -1;
      uVar4 = *puVar9;
      puVar9 = puVar9 + 2;
      iVar20 = iVar6;
      if (uVar15 != *puVar1 + 1) {
        iVar20 = 0;
      }
      uVar11 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
      uVar24 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar11 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
      uVar22 = NEON_uaddlv(uVar24,1);
      uVar25 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar23 = NEON_uaddlv(uVar25,1);
      iVar2 = iVar6;
      if (uVar15 != uVar4 + 1) {
        iVar2 = 0;
      }
      uVar8 = uVar8 - 2;
      uVar18 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar20) + uVar18;
      iVar19 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar2) + iVar19;
    } while (uVar8 != 0);
    bVar7 = uVar16 == uVar21;
    while (uVar18 = iVar19 + uVar18, puVar9 = puVar10, !bVar7) {
LAB_00af2d84:
      puVar10 = puVar9 + 1;
      iVar19 = iVar6;
      if (uVar15 != *puVar9 + 1) {
        iVar19 = 0;
      }
      uVar16 = ~*(ulong *)(lVar12 + (ulong)*puVar9 * 8);
      uVar24 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar16
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar16)
                                                                             )))))));
      uVar22 = NEON_uaddlv(uVar24,1);
      iVar19 = (int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar19;
      bVar7 = puVar13 == puVar10;
    }
    bVar7 = uVar18 < 2;
    if (!bVar7) {
      return bVar7;
    }
  }
  if ((*(uint *)(PTR_PTR_0199c4d0 + 0x10) & 0xe) == 0) {
    return bVar7;
  }
  puVar9 = *(uint **)(param_1 + 0x2b8);
  puVar13 = *(uint **)(param_1 + 0x2c0);
  if (puVar9 == puVar13) {
    lVar12 = 0;
  }
  else {
    lVar12 = *(long *)(param_1 + 0x2d0);
    iVar6 = *(int *)(param_1 + 0x2e8);
    uVar16 = (ulong)((long)puVar13 + (-4 - (long)puVar9)) >> 2;
    uVar15 = *(long *)(param_1 + 0x2d8) - lVar12 >> 3;
    if (uVar16 == 0) {
      iVar19 = 0;
LAB_00af2c18:
      do {
        puVar10 = puVar9 + 1;
        iVar20 = iVar6;
        if (uVar15 != *puVar9 + 1) {
          iVar20 = 0;
        }
        uVar16 = ~*(ulong *)(lVar12 + (ulong)*puVar9 * 8);
        uVar24 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar16 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar16 >> 8)),POPCOUNT((char)uVar16))))))));
        uVar22 = NEON_uaddlv(uVar24,1);
        iVar19 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar20) + iVar19;
        puVar9 = puVar10;
      } while (puVar13 != puVar10);
    }
    else {
      uVar16 = uVar16 + 1;
      uVar21 = uVar16 & 0x7ffffffffffffffe;
      iVar20 = 0;
      iVar19 = 0;
      puVar10 = puVar9 + 1;
      uVar8 = uVar21;
      do {
        puVar1 = puVar10 + -1;
        uVar18 = *puVar10;
        puVar10 = puVar10 + 2;
        iVar2 = iVar6;
        if (uVar15 != *puVar1 + 1) {
          iVar2 = 0;
        }
        uVar11 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
        uVar24 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar11 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar11 >> 8)),POPCOUNT((char)uVar11))))))));
        uVar11 = ~*(ulong *)(lVar12 + (ulong)uVar18 * 8);
        uVar22 = NEON_uaddlv(uVar24,1);
        uVar25 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar11 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar11 >> 8)),POPCOUNT((char)uVar11))))))));
        uVar23 = NEON_uaddlv(uVar25,1);
        iVar3 = iVar6;
        if (uVar15 != uVar18 + 1) {
          iVar3 = 0;
        }
        uVar8 = uVar8 - 2;
        iVar20 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar2) + iVar20;
        iVar19 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar3) + iVar19;
      } while (uVar8 != 0);
      iVar19 = iVar19 + iVar20;
      puVar9 = puVar9 + uVar21;
      if (uVar16 != uVar21) goto LAB_00af2c18;
    }
    lVar12 = (long)iVar19;
  }
  if (puVar17 == puVar5) {
    lVar14 = 0;
    goto LAB_00af2d58;
  }
  lVar14 = *(long *)(param_1 + 0x200);
  iVar6 = *(int *)(param_1 + 0x218);
  uVar16 = (ulong)((long)puVar5 + (-4 - (long)puVar17)) >> 2;
  uVar15 = *(long *)(param_1 + 0x208) - lVar14 >> 3;
  if (uVar16 == 0) {
    iVar19 = 0;
LAB_00af2d1c:
    do {
      puVar9 = puVar17 + 1;
      iVar20 = iVar6;
      if (uVar15 != *puVar17 + 1) {
        iVar20 = 0;
      }
      uVar16 = ~*(ulong *)(lVar14 + (ulong)*puVar17 * 8);
      uVar24 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar16
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar16)
                                                                             )))))));
      uVar22 = NEON_uaddlv(uVar24,1);
      iVar19 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar20) + iVar19;
      puVar17 = puVar9;
    } while (puVar5 != puVar9);
  }
  else {
    uVar16 = uVar16 + 1;
    uVar21 = uVar16 & 0x7ffffffffffffffe;
    iVar20 = 0;
    iVar19 = 0;
    puVar9 = puVar17 + 1;
    uVar8 = uVar21;
    do {
      puVar13 = puVar9 + -1;
      uVar18 = *puVar9;
      puVar9 = puVar9 + 2;
      iVar2 = iVar6;
      if (uVar15 != *puVar13 + 1) {
        iVar2 = 0;
      }
      uVar11 = ~*(ulong *)(lVar14 + (ulong)*puVar13 * 8);
      uVar24 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar11 = ~*(ulong *)(lVar14 + (ulong)uVar18 * 8);
      uVar22 = NEON_uaddlv(uVar24,1);
      uVar25 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar23 = NEON_uaddlv(uVar25,1);
      iVar3 = iVar6;
      if (uVar15 != uVar18 + 1) {
        iVar3 = 0;
      }
      uVar8 = uVar8 - 2;
      iVar20 = ((int)CONCAT62((int6)((ulong)uVar24 >> 0x10),uVar22) - iVar2) + iVar20;
      iVar19 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar3) + iVar19;
    } while (uVar8 != 0);
    iVar19 = iVar19 + iVar20;
    puVar17 = puVar17 + uVar21;
    if (uVar16 != uVar21) goto LAB_00af2d1c;
  }
  lVar14 = (long)iVar19;
LAB_00af2d58:
  FUN_008b30b4(PTR_PTR_0199c4d0,2,
               "Close to SoA limit: # freeslots:  GraphNodeSoA = {}, KeyRigSoA = {}",0x43,lVar12,
               lVar14);
  return bVar7;
}


// ==== 00af2dcc  FUN_00af2dcc  size=1480

bool FUN_00af2dcc(float param_1,long param_2,long param_3,long param_4)

{
  uint *puVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  ulong uVar13;
  uint *puVar14;
  int iVar15;
  ulong uVar16;
  int *piVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
  if (param_3 != 0) {
    lVar19 = param_3 << 6;
    iVar20 = 0;
    piVar17 = (int *)(param_4 + 4);
    lVar12 = lVar19;
    do {
      uVar7 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(param_2 + 0x2b0,piVar17);
      uVar4 = (uint)uVar7;
      if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)(param_2 + 0x2ec))) &&
          ((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1)
           != 0)) && (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*piVar17 * 4) == piVar17[1])) {
        iVar20 = iVar20 + 1;
      }
      lVar12 = lVar12 + -0x40;
      piVar17 = piVar17 + 0x10;
    } while (lVar12 != 0);
    if (1 < iVar20) {
      uVar7 = FUN_00af2954(param_2);
      if ((uVar7 & 1) == 0) {
        uVar4 = *(uint *)(param_2 + 0x21c);
        puVar8 = *(uint **)(param_2 + 0x1e8);
        puVar11 = *(uint **)(param_2 + 0x1f0);
        fVar27 = (float)uVar4;
        fVar22 = (float)((ulong)uVar4 - 2) / fVar27;
        if (puVar8 == puVar11) {
          iVar20 = 0;
        }
        else {
          lVar12 = *(long *)(param_2 + 0x200);
          iVar21 = *(int *)(param_2 + 0x218);
          uVar7 = (ulong)((long)puVar11 + (-4 - (long)puVar8)) >> 2;
          uVar13 = *(long *)(param_2 + 0x208) - lVar12 >> 3;
          iVar20 = 0;
          if (uVar7 == 0) goto LAB_00af2fa8;
          uVar7 = uVar7 + 1;
          uVar16 = uVar7 & 0x7ffffffffffffffe;
          iVar15 = 0;
          puVar14 = puVar8 + uVar16;
          puVar8 = puVar8 + 1;
          uVar9 = uVar16;
          do {
            puVar1 = puVar8 + -1;
            uVar5 = *puVar8;
            puVar8 = puVar8 + 2;
            iVar18 = iVar21;
            if (uVar13 != *puVar1 + 1) {
              iVar18 = 0;
            }
            uVar10 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
            uVar25 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar10 >>
                                                                                          0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                  uVar10 >> 8)),POPCOUNT((char)uVar10))))))));
            uVar10 = ~*(ulong *)(lVar12 + (ulong)uVar5 * 8);
            uVar23 = NEON_uaddlv(uVar25,1);
            uVar26 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar10 >>
                                                                                          0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                  uVar10 >> 8)),POPCOUNT((char)uVar10))))))));
            uVar24 = NEON_uaddlv(uVar26,1);
            iVar6 = iVar21;
            if (uVar13 != uVar5 + 1) {
              iVar6 = 0;
            }
            uVar9 = uVar9 - 2;
            iVar20 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar18) + iVar20;
            iVar15 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar6) + iVar15;
          } while (uVar9 != 0);
          bVar3 = uVar7 == uVar16;
          while (iVar20 = iVar15 + iVar20, puVar8 = puVar14, !bVar3) {
LAB_00af2fa8:
            puVar14 = puVar8 + 1;
            iVar15 = iVar21;
            if (uVar13 != *puVar8 + 1) {
              iVar15 = 0;
            }
            uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar8 * 8);
            uVar25 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar7 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar7 >> 8)),
                                                                  POPCOUNT((char)uVar7))))))));
            uVar23 = NEON_uaddlv(uVar25,1);
            iVar15 = (int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar15;
            bVar3 = puVar11 == puVar14;
          }
        }
        if ((float)(ulong)(long)(int)(uVar4 - iVar20) < fVar22 * fVar27) {
          puVar8 = *(uint **)(param_2 + 0x388);
          puVar11 = *(uint **)(param_2 + 0x390);
          if (puVar8 == puVar11) {
            iVar20 = 0;
          }
          else {
            lVar12 = *(long *)(param_2 + 0x3a0);
            iVar21 = *(int *)(param_2 + 0x3b8);
            uVar7 = (ulong)((long)puVar11 + (-4 - (long)puVar8)) >> 2;
            uVar13 = *(long *)(param_2 + 0x3a8) - lVar12 >> 3;
            iVar20 = 0;
            if (uVar7 == 0) goto LAB_00af30c8;
            uVar7 = uVar7 + 1;
            uVar16 = uVar7 & 0x7ffffffffffffffe;
            iVar15 = 0;
            puVar14 = puVar8 + uVar16;
            puVar8 = puVar8 + 1;
            uVar9 = uVar16;
            do {
              puVar1 = puVar8 + -1;
              uVar4 = *puVar8;
              puVar8 = puVar8 + 2;
              iVar18 = iVar21;
              if (uVar13 != *puVar1 + 1) {
                iVar18 = 0;
              }
              uVar10 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
              uVar25 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar10 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar10
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar10 >> 8)),
                                                              POPCOUNT((char)uVar10))))))));
              uVar10 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
              uVar23 = NEON_uaddlv(uVar25,1);
              uVar26 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar10 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar10
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar10 >> 8)),
                                                              POPCOUNT((char)uVar10))))))));
              uVar24 = NEON_uaddlv(uVar26,1);
              iVar6 = iVar21;
              if (uVar13 != uVar4 + 1) {
                iVar6 = 0;
              }
              uVar9 = uVar9 - 2;
              iVar20 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar18) + iVar20;
              iVar15 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar6) + iVar15;
            } while (uVar9 != 0);
            bVar3 = uVar7 == uVar16;
            while (iVar20 = iVar15 + iVar20, puVar8 = puVar14, !bVar3) {
LAB_00af30c8:
              puVar14 = puVar8 + 1;
              iVar15 = iVar21;
              if (uVar13 != *puVar8 + 1) {
                iVar15 = 0;
              }
              uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar8 * 8);
              uVar25 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                                    CONCAT12(POPCOUNT((char)(uVar7 
                                                  >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uVar7 >> 8)),
                                                           POPCOUNT((char)uVar7))))))));
              uVar23 = NEON_uaddlv(uVar25,1);
              iVar15 = (int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar15;
              bVar3 = puVar11 == puVar14;
            }
          }
          fVar28 = (float)*(uint *)(param_2 + 0x3bc);
          if ((float)(ulong)(long)(int)(*(uint *)(param_2 + 0x3bc) - iVar20) < fVar22 * fVar28) {
            puVar8 = *(uint **)(param_2 + 0x5f8);
            puVar11 = *(uint **)(param_2 + 0x600);
            if (puVar8 == puVar11) {
              iVar20 = 0;
            }
            else {
              lVar12 = *(long *)(param_2 + 0x610);
              iVar21 = *(int *)(param_2 + 0x628);
              uVar7 = (ulong)((long)puVar11 + (-4 - (long)puVar8)) >> 2;
              uVar13 = *(long *)(param_2 + 0x618) - lVar12 >> 3;
              iVar20 = 0;
              if (uVar7 == 0) goto LAB_00af31ec;
              uVar7 = uVar7 + 1;
              uVar16 = uVar7 & 0x7ffffffffffffffe;
              iVar15 = 0;
              puVar14 = puVar8 + uVar16;
              puVar8 = puVar8 + 1;
              uVar9 = uVar16;
              do {
                puVar1 = puVar8 + -1;
                uVar4 = *puVar8;
                puVar8 = puVar8 + 2;
                iVar18 = iVar21;
                if (uVar13 != *puVar1 + 1) {
                  iVar18 = 0;
                }
                uVar10 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
                uVar25 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                                  CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                           CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                                    CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                             CONCAT13(POPCOUNT((char)(uVar10 >> 0x18
                                                                                     )),
                                                                      CONCAT12(POPCOUNT((char)(
                                                  uVar10 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uVar10 >> 8)),
                                                           POPCOUNT((char)uVar10))))))));
                uVar10 = ~*(ulong *)(lVar12 + (ulong)uVar4 * 8);
                uVar23 = NEON_uaddlv(uVar25,1);
                uVar26 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                                  CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                           CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                                    CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                             CONCAT13(POPCOUNT((char)(uVar10 >> 0x18
                                                                                     )),
                                                                      CONCAT12(POPCOUNT((char)(
                                                  uVar10 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uVar10 >> 8)),
                                                           POPCOUNT((char)uVar10))))))));
                uVar24 = NEON_uaddlv(uVar26,1);
                iVar6 = iVar21;
                if (uVar13 != uVar4 + 1) {
                  iVar6 = 0;
                }
                uVar9 = uVar9 - 2;
                iVar20 = ((int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar18) + iVar20;
                iVar15 = ((int)CONCAT62((int6)((ulong)uVar26 >> 0x10),uVar24) - iVar6) + iVar15;
              } while (uVar9 != 0);
              bVar3 = uVar7 == uVar16;
              while (iVar20 = iVar15 + iVar20, puVar8 = puVar14, !bVar3) {
LAB_00af31ec:
                puVar14 = puVar8 + 1;
                iVar15 = iVar21;
                if (uVar13 != *puVar8 + 1) {
                  iVar15 = 0;
                }
                uVar7 = ~*(ulong *)(lVar12 + (ulong)*puVar8 * 8);
                uVar25 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                                  CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                           CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                                    CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                             CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)
                                                                              ),
                                                                      CONCAT12(POPCOUNT((char)(uVar7
                                                                                              >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar7 >> 8)),
                                                                  POPCOUNT((char)uVar7))))))));
                uVar23 = NEON_uaddlv(uVar25,1);
                iVar15 = (int)CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar23) - iVar15;
                bVar3 = puVar11 == puVar14;
              }
            }
            fVar29 = (float)*(uint *)(param_2 + 0x62c);
            if ((float)(ulong)(long)(int)(*(uint *)(param_2 + 0x62c) - iVar20) < fVar22 * fVar29) {
              uVar4 = *(uint *)(param_2 + 0x2ec);
              if (param_3 == 0) {
                iVar15 = 0;
                iVar21 = 0;
                iVar18 = 0;
                iVar20 = 0;
              }
              else {
                iVar20 = 0;
                iVar18 = 0;
                iVar21 = 0;
                iVar15 = 0;
                plVar2 = (long *)(param_2 + 0x2b0);
                piVar17 = (int *)(param_4 + 4);
                do {
                  uVar7 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))(plVar2,piVar17);
                  uVar5 = (uint)uVar7;
                  if (((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_2 + 0x2ec))) &&
                     (((*(ulong *)(*(long *)(param_2 + 0x2d0) + (ulong)(uVar5 >> 6) * 8) >>
                        (uVar7 & 0x3f) & 1) != 0 &&
                      (*(int *)(*(long *)(param_2 + 0x2f0) + (long)*piVar17 * 4) == piVar17[1])))) {
                    iVar6 = (**(code **)(*plVar2 + 0x30))(plVar2,piVar17);
                    iVar20 = iVar20 + 1;
                    lVar12 = *(long *)(param_2 + 0x360) + (long)iVar6 * 0xc0;
                    iVar21 = *(int *)(lVar12 + 0xa4) + iVar21;
                    iVar15 = *(int *)(lVar12 + 0x44) + iVar15;
                    iVar6 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                                      ((long *)(param_2 + 0x1e0),lVar12 + 0xa8);
                    iVar18 = *(int *)(*(long *)(param_2 + 0x290) + (long)iVar6 * 0x150 + 0xa8) +
                             iVar18;
                  }
                  lVar19 = lVar19 + -0x40;
                  piVar17 = piVar17 + 0x10;
                } while (lVar19 != 0);
              }
              return (int)(fVar29 * param_1) < iVar18 ||
                     ((int)(fVar28 * param_1) < iVar15 ||
                     ((int)(fVar27 * param_1) < iVar21 || (int)((float)uVar4 * param_1) < iVar20));
            }
          }
        }
      }
      return true;
    }
  }
  return false;
}


// ==== 00af3394  FUN_00af3394  size=3944

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00af3394(undefined1 param_1 [16],long *param_2,uint *param_3,undefined4 param_4,
                 long param_5,long *param_6,undefined8 param_7)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined *puVar15;
  undefined1 (*pauVar16) [16];
  bool bVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  uint *puVar24;
  long *plVar25;
  ulong uVar26;
  undefined1 (*pauVar27) [16];
  code *pcVar28;
  uint *puVar29;
  undefined1 (*pauVar30) [16];
  uint *puVar31;
  long lVar33;
  uint *puVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  byte *pbVar38;
  uint *puVar39;
  undefined2 uVar40;
  undefined2 uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  undefined8 uVar48;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar58;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  double dVar63;
  float fVar64;
  double dVar65;
  float fVar66;
  float fVar68;
  undefined1 auVar67 [16];
  float fVar69;
  float fVar71;
  double dVar70;
  int local_214;
  undefined8 local_1d0;
  uint *local_1c8;
  uint *local_1c0;
  uint *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  uint local_1a0 [8];
  long alStack_180 [4];
  long *local_160;
  undefined8 local_150;
  float fStack_148;
  float fStack_144;
  uint *local_140;
  float local_138;
  long *local_130 [4];
  long **local_110;
  undefined8 local_100;
  float fStack_f8;
  int iStack_f4;
  uint *local_f0;
  undefined8 local_e8;
  uint *local_e0 [4];
  uint **local_c0;
  long local_b0 [4];
  long *local_90;
  long local_78;
  uint *puVar32;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar48 = param_1._8_8_;
  auVar46._0_8_ = param_1._0_8_;
  uVar23 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c);
  uVar20 = (uint)uVar23;
  if (((-1 < (int)uVar20) && (uVar20 < *(uint *)((long)param_2 + 0x21c))) &&
     ((*(ulong *)(param_2[0x40] + (ulong)(uVar20 >> 6) * 8) >> (uVar23 & 0x3f) & 1) != 0)) {
    uVar20 = *(uint *)(param_2[0x44] + (long)(int)*param_3 * 4);
    if (uVar20 == param_3[1]) {
      local_100._0_4_ = *param_3;
      local_100._4_4_ = uVar20;
      iVar18 = (**(code **)(param_2[0x3c] + 0x38))(param_2 + 0x3c,&local_100);
      local_1b0 = *(undefined8 *)(param_2[0x52] + (long)iVar18 * 0x150 + 0x70);
      local_1c8 = (uint *)0x0;
      local_1c0 = (uint *)0x0;
      local_1b8 = (uint *)0x0;
      puVar24 = (uint *)param_2[0x57];
      puVar29 = (uint *)param_2[0x58];
      if (puVar24 == puVar29) {
        iVar18 = 0;
      }
      else {
        lVar33 = param_2[0x5a];
        iVar21 = (int)param_2[0x5d];
        uVar23 = (ulong)((long)puVar29 + (-4 - (long)puVar24)) >> 2;
        uVar35 = param_2[0x5b] - lVar33 >> 3;
        iVar18 = 0;
        if (uVar23 == 0) goto LAB_00af3598;
        uVar23 = uVar23 + 1;
        uVar37 = uVar23 & 0x7ffffffffffffffe;
        iVar22 = 0;
        puVar31 = puVar24 + uVar37;
        puVar24 = puVar24 + 1;
        uVar36 = uVar37;
        do {
          puVar39 = puVar24 + -1;
          uVar20 = *puVar24;
          puVar24 = puVar24 + 2;
          iVar3 = iVar21;
          if (uVar35 != *puVar39 + 1) {
            iVar3 = 0;
          }
          uVar26 = ~*(ulong *)(lVar33 + (ulong)*puVar39 * 8);
          uVar49 = CONCAT17(POPCOUNT((char)(uVar26 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar26 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar26 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar26 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar26 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar26 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar26 >> 8)),POPCOUNT((char)uVar26))))))));
          uVar26 = ~*(ulong *)(lVar33 + (ulong)uVar20 * 8);
          uVar40 = NEON_uaddlv(uVar49,1);
          uVar45 = CONCAT17(POPCOUNT((char)(uVar26 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar26 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar26 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar26 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar26 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar26 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar26 >> 8)),POPCOUNT((char)uVar26))))))));
          uVar41 = NEON_uaddlv(uVar45,1);
          iVar4 = iVar21;
          if (uVar35 != uVar20 + 1) {
            iVar4 = 0;
          }
          uVar36 = uVar36 - 2;
          iVar18 = ((int)CONCAT62((int6)((ulong)uVar49 >> 0x10),uVar40) - iVar3) + iVar18;
          iVar22 = ((int)CONCAT62((int6)((ulong)uVar45 >> 0x10),uVar41) - iVar4) + iVar22;
        } while (uVar36 != 0);
        bVar17 = uVar23 == uVar37;
        while (iVar18 = iVar22 + iVar18, puVar24 = puVar31, !bVar17) {
LAB_00af3598:
          puVar31 = puVar24 + 1;
          iVar22 = iVar21;
          if (uVar35 != *puVar24 + 1) {
            iVar22 = 0;
          }
          uVar23 = ~*(ulong *)(lVar33 + (ulong)*puVar24 * 8);
          uVar49 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar23 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar23 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar23 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar23 >> 8)),POPCOUNT((char)uVar23))))))));
          uVar40 = NEON_uaddlv(uVar49,1);
          iVar22 = (int)CONCAT62((int6)((ulong)uVar49 >> 0x10),uVar40) - iVar22;
          bVar17 = puVar29 == puVar31;
        }
      }
      iVar18 = *(int *)((long)param_2 + 0x2ec) - iVar18;
      if (iVar18 != 0) {
        if (iVar18 < 0) {
                    /* try { // try from 00af42f0 to 00af42fb has its CatchHandler @ 00af4318 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00af35e4 to 00af35e7 has its CatchHandler @ 00af4318 */
        local_1c0 = (uint *)FUN_0068b3fc((long)iVar18 << 6);
        local_1b8 = local_1c0 + (long)iVar18 * 0x10;
      }
      local_150._0_4_ = 0.0;
      plVar1 = param_2 + 0x56;
                    /* try { // try from 00af3604 to 00af360f has its CatchHandler @ 00af4310 */
      local_1c8 = local_1c0;
      iVar18 = (**(code **)(param_2[0x56] + 0x30))(plVar1,&local_1b0);
      auVar56 = _DAT_00415c70;
      pauVar27 = (undefined1 (*) [16])(param_2[0x6c] + (long)iVar18 * 0xc0);
      local_f0 = (uint *)0x0;
      fStack_f8 = DAT_00415c70._8_4_;
      iStack_f4 = DAT_00415c70._12_4_;
      local_100._0_4_ = (uint)DAT_00415c70;
      local_100._4_4_ = DAT_00415c70._4_4_;
      local_e8 = (uint *)((ulong)local_e8._4_4_ << 0x20);
      if (local_1c0 < local_1b8) {
        *local_1c0 = (uint)(float)local_150;
        *(undefined8 *)(local_1c0 + 1) = local_1b0;
        auVar67 = *pauVar27;
        *(long *)(local_1c0 + 6) = auVar67._8_8_;
        *(long *)(local_1c0 + 4) = auVar67._0_8_;
        *(long *)(local_1c0 + 10) = auVar56._8_8_;
        *(long *)(local_1c0 + 8) = auVar56._0_8_;
        local_1c0[0xe] = 0;
        local_1c0[0xc] = 0;
        local_1c0[0xd] = 0;
        local_1c0 = local_1c0 + 0x10;
      }
      else {
                    /* try { // try from 00af3674 to 00af3687 has its CatchHandler @ 00af430c */
        FUN_00952134(&local_1c8,&local_150,&local_1b0,pauVar27,&local_100);
      }
                    /* try { // try from 00af3688 to 00af36c7 has its CatchHandler @ 00af4318 */
      FUN_00c3f364(param_2,&local_1c8,0,0,0);
      lVar33 = (long)local_1c0 - (long)local_1c8;
      if ((lVar33 == -0x40) || ((local_1c8 == (uint *)0x0 && (lVar33 != 0)))) {
LAB_00af4290:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      auVar46._8_8_ = uVar48;
      uVar23 = FUN_00af2dcc(auVar46,param_2,lVar33 >> 6);
      if ((uVar23 & 1) == 0) {
        local_214 = 0;
LAB_00af4258:
        puVar24 = local_1c8;
      }
      else {
        puVar24 = local_1c0;
        if (local_1c0 != local_1c8) {
          local_214 = 0;
          plVar2 = param_2 + 0x70;
          pbVar38 = PTR_DAT_0199b518;
LAB_00af374c:
          puVar29 = puVar24 + -0xf;
          local_1d0 = *(undefined8 *)puVar29;
                    /* try { // try from 00af375c to 00af3877 has its CatchHandler @ 00af443c */
          uVar23 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,&local_1d0);
          uVar20 = (uint)uVar23;
          if ((((int)uVar20 < 0) || (*(uint *)((long)param_2 + 0x2ec) <= uVar20)) ||
             ((*(ulong *)(param_2[0x5a] + (ulong)(uVar20 >> 6) * 8) >> (uVar23 & 0x3f) & 1) == 0)) {
LAB_00af3834:
            if ((PTR_PTR_0199c4d0[0x10] & 0xf) != 0) {
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c4d0,
                                 *(undefined8 *)(PTR_PTR_0199c4d0 + 8),
                                 "call isCullable w/ an invalid GraphNodeHandle",0x2d);
            }
          }
          else {
            if (*(int *)(param_2[0x5e] + (long)(int)local_1d0 * 4) != local_1d0._4_4_)
            goto LAB_00af3834;
            iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_1d0);
            lVar33 = param_2[0x6c];
            if ((*PTR_DAT_0199a7f0 & 1) == 0) {
              iVar21 = FUN_0192134c(PTR_DAT_0199a7f0);
              if (iVar21 != 0) {
                *(undefined8 *)PTR_DAT_0199a7d8 = 0xffffffffffffffff;
                FUN_01921464(PTR_DAT_0199a7f0);
              }
            }
            puVar31 = (uint *)(lVar33 + (long)iVar18 * 0xc0 + 0x9c);
            while( true ) {
              uVar20 = *puVar31;
              if ((uVar20 == *(uint *)PTR_DAT_0199a7d8) &&
                 (puVar31[1] == *(uint *)(PTR_DAT_0199a7d8 + 4))) {
                iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_1d0);
                plVar25 = param_6;
                if (param_5 == 0) goto LAB_00af39d8;
                lVar33 = param_2[0x6c] + (long)iVar18 * 0xc0;
                fVar42 = *(float *)(lVar33 + 0xa8);
                iVar18 = *(int *)(lVar33 + 0xac);
                goto LAB_00af38a4;
              }
              if ((uVar20 == *param_3) && (puVar31[1] == param_3[1])) break;
              puVar31 = (uint *)(param_2[0x47] + (long)(int)uVar20 * 8);
            }
          }
          goto LAB_00af373c;
        }
        local_214 = 0;
      }
      if (puVar24 != (uint *)0x0) {
LAB_00af4260:
        local_1c0 = puVar24;
        free(puVar24);
      }
      if (*(long *)(lVar5 + 0x28) == local_78) {
        return;
      }
      goto LAB_00af4280;
    }
  }
  if ((PTR_PTR_0199c4d0[0x10] & 0xf) != 0) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c4d0,*(undefined8 *)(PTR_PTR_0199c4d0 + 8),
                       "Cannot cull map with a trackedPose without a valid parent keyrig",0x40);
  }
  local_214 = 0;
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
LAB_00af4280:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_214);
  while (plVar25 = plVar25 + 5, plVar25 != param_6 + param_5 * 5) {
LAB_00af38a4:
    local_100 = (undefined *)*plVar25;
    fVar43 = *(float *)(plVar25 + 1);
    iVar21 = *(int *)((long)plVar25 + 0xc);
    local_f0 = (uint *)0x0;
    local_e8 = (uint *)0x0;
    local_e0[0] = (uint *)0x0;
    lVar33 = plVar25[3] - plVar25[2];
    fStack_f8 = fVar43;
    iStack_f4 = iVar21;
    if (lVar33 != 0) {
      if (lVar33 < 0) {
LAB_00af42e4:
                    /* try { // try from 00af42e4 to 00af42eb has its CatchHandler @ 00af4328 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_f0);
      }
                    /* try { // try from 00af38d0 to 00af38d7 has its CatchHandler @ 00af4344 */
      local_f0 = (uint *)FUN_0068b3fc(lVar33);
      local_e0[0] = local_f0 + (lVar33 >> 2);
      puVar31 = (uint *)plVar25[2];
      puVar39 = (uint *)plVar25[3];
      if (puVar31 != puVar39) {
        uVar23 = (long)puVar39 + (-4 - (long)puVar31);
        puVar34 = local_f0;
        if ((0x1b < uVar23) &&
           (((uint *)((long)puVar31 + (uVar23 & 0xfffffffffffffffc) + 4) <= local_f0 ||
            ((uint *)((long)local_f0 + (uVar23 & 0xfffffffffffffffc) + 4) <= puVar31)))) {
          uVar23 = (uVar23 >> 2) + 1;
          uVar36 = uVar23 & 0x7ffffffffffffff8;
          pauVar27 = (undefined1 (*) [16])(local_f0 + 4);
          pauVar30 = (undefined1 (*) [16])(puVar31 + 4);
          uVar35 = uVar36;
          do {
            uVar20 = *(uint *)pauVar30[-1];
            uVar11 = *(uint *)((long)pauVar30[-1] + 4);
            pauVar16 = pauVar30 + -1;
            uVar12 = *(uint *)((long)pauVar30[-1] + 0xc);
            auVar67 = *pauVar30;
            uVar49 = *(undefined8 *)((long)pauVar27[-1] + 8);
            uVar13 = *(uint *)pauVar27[-1];
            uVar14 = *(uint *)((long)pauVar27[-1] + 4);
            uVar35 = uVar35 - 8;
            pauVar30 = pauVar30 + 2;
            auVar56._8_4_ = 0x80000000;
            auVar56._0_8_ = 0x8000000080000000;
            auVar56._12_4_ = 0x80000000;
            auVar67 = auVar67 ^ (auVar67 ^ *pauVar27) & auVar56;
            *(uint *)*pauVar27 =
                 *(uint *)((long)*pauVar16 + 8) ^
                 (*(uint *)((long)*pauVar16 + 8) ^ *(uint *)((long)pauVar27[-1] + 8)) & 0x80000000;
            *(uint *)((long)*pauVar27 + 4) =
                 uVar12 ^ (uVar12 ^ (uint)((ulong)uVar49 >> 0x20)) & 0x80000000;
            *(uint *)pauVar27[-1] = uVar20 ^ (uVar20 ^ uVar13) & 0x80000000;
            *(uint *)((long)pauVar27[-1] + 4) = uVar11 ^ (uVar11 ^ uVar14) & 0x80000000;
            *(long *)((long)*pauVar27 + 8) = auVar67._8_8_;
            *(long *)*pauVar27 = auVar67._0_8_;
            pauVar27 = pauVar27 + 2;
          } while (uVar35 != 0);
          puVar31 = puVar31 + uVar36;
          puVar34 = local_f0 + uVar36;
          if (uVar23 == uVar36) goto LAB_00af39a4;
        }
        do {
          puVar32 = puVar31 + 1;
          *puVar34 = *puVar34 & 0x80000000 | *puVar31 & 0x7fffffff;
          puVar31 = puVar32;
          puVar34 = puVar34 + 1;
        } while (puVar39 != puVar32);
      }
LAB_00af39a4:
      local_e8 = local_f0;
      free(local_f0);
    }
    pbVar38 = PTR_DAT_0199b518;
    if ((fVar43 == fVar42) && (iVar21 == iVar18)) goto LAB_00af39d8;
  }
LAB_00af39fc:
                    /* try { // try from 00af3a00 to 00af3a53 has its CatchHandler @ 00af443c */
  uVar19 = FUN_016deb68(param_2[0xc]);
  plVar25 = (long *)param_2[0x12];
  lVar33 = param_2[0xc];
  if (plVar25 == (long *)0x0) {
    local_130[0] = (long *)0x0;
  }
  else if (param_2 + 0xe == plVar25) {
    local_130[0] = &local_150;
    (**(code **)(*plVar25 + 0x18))(plVar25,&local_150);
  }
  else {
    local_130[0] = (long *)(**(code **)(*plVar25 + 0x10))();
  }
  FUN_00901380(&local_100,uVar19,lVar33,&local_150);
  if (&local_150 == local_130[0]) {
    pcVar28 = *(code **)(*local_130[0] + 0x20);
LAB_00af3a90:
    (*pcVar28)();
  }
  else if (local_130[0] != (long *)0x0) {
    pcVar28 = *(code **)(*local_130[0] + 0x28);
    goto LAB_00af3a90;
  }
  fStack_148 = fStack_f8;
  local_140 = local_f0;
  local_150 = local_100;
  if (local_c0 == (uint **)0x0) {
    local_110 = (long **)0x0;
  }
  else if (local_e0 == local_c0) {
    local_110 = local_130;
    (**(code **)(*local_c0 + 6))();
  }
  else {
                    /* try { // try from 00af3ac8 to 00af3aef has its CatchHandler @ 00af4308 */
    local_110 = (long **)(**(code **)(*local_c0 + 4))();
  }
  puVar31 = local_f0;
  uVar20 = local_f0[0xd];
  if (local_c0 == (uint **)0x0) {
    local_90 = (long *)0x0;
  }
  else if (local_e0 == local_c0) {
    local_90 = local_b0;
    (**(code **)(*local_c0 + 6))(local_c0,local_b0);
  }
  else {
                    /* try { // try from 00af3b14 to 00af3b3f has its CatchHandler @ 00af4304 */
    local_90 = (long *)(**(code **)(*local_c0 + 4))();
  }
  FUN_00901380(local_1a0,uVar20,puVar31,local_b0);
  if (local_b0 == local_90) {
    (**(code **)(*local_90 + 0x20))();
  }
  else if (local_90 != (long *)0x0) {
    (**(code **)(*local_90 + 0x28))();
  }
  puVar15 = local_150;
  if ((float)local_150 != (float)local_1a0[0]) {
    do {
      local_150._4_4_ = (float)((ulong)puVar15 >> 0x20);
      local_b0[0] = CONCAT44(fStack_148,local_150._4_4_);
                    /* try { // try from 00af3bf0 to 00af3bfb has its CatchHandler @ 00af4324 */
      local_150 = puVar15;
      iVar18 = (**(code **)(*param_2 + 0x38))(param_2,local_b0);
      local_1a8 = *(undefined8 *)(param_2[0x14] + (long)iVar18 * 0xd0 + 0x80);
                    /* try { // try from 00af3c18 to 00af3c23 has its CatchHandler @ 00af4320 */
      iVar18 = (**(code **)(param_2[0x3c] + 0x38))(param_2 + 0x3c,&local_1a8);
      if ((*(int *)(param_2[0x52] + (long)iVar18 * 0x150 + 0x70) == (int)local_1d0) &&
         (*(int *)(param_2[0x52] + (long)iVar18 * 0x150 + 0x74) == local_1d0._4_4_)) {
        bVar17 = false;
        goto joined_r0x00af3cb4;
      }
                    /* try { // try from 00af3c64 to 00af3c9f has its CatchHandler @ 00af4364 */
      uVar20 = FUN_016debec(local_140,(float)local_150);
      local_150._0_4_ = (float)uVar20;
      if (uVar20 < local_140[0xd]) {
        local_1a8 = CONCAT44(local_1a8._4_4_,uVar20);
        if (local_110 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00af42ec to 00af42ef has its CatchHandler @ 00af4314 */
          FUN_0069f780();
        }
        (*(code *)(*local_110)[6])(local_b0,local_110,&local_1a8);
        local_150._4_4_ = (float)local_b0[0];
        fStack_148 = (float)((ulong)local_b0[0] >> 0x20);
      }
      puVar15 = local_150;
    } while ((float)local_150 != (float)local_1a0[0]);
  }
  bVar17 = true;
joined_r0x00af3cb4:
  if (alStack_180 == local_160) {
    pcVar28 = *(code **)(*local_160 + 0x20);
LAB_00af3cc0:
    (*pcVar28)();
  }
  else if (local_160 != (long *)0x0) {
    pcVar28 = *(code **)(*local_160 + 0x28);
    goto LAB_00af3cc0;
  }
  if (local_130 == local_110) {
    pcVar28 = (code *)(*local_110)[4];
LAB_00af3cec:
    (*pcVar28)();
  }
  else if (local_110 != (long **)0x0) {
    pcVar28 = (code *)(*local_110)[5];
    goto LAB_00af3cec;
  }
  if (local_e0 == local_c0) {
    pcVar28 = *(code **)(*local_c0 + 8);
LAB_00af3d18:
    (*pcVar28)();
  }
  else if (local_c0 != (uint **)0x0) {
    pcVar28 = *(code **)(*local_c0 + 10);
    goto LAB_00af3d18;
  }
  if (bVar17) {
                    /* try { // try from 00af3d28 to 00af3d33 has its CatchHandler @ 00af4300 */
    iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar29);
    puVar15 = local_100;
    if (1 < *(int *)(param_2[0x6c] + (long)iVar18 * 0xc0 + 0x44)) {
                    /* try { // try from 00af3d54 to 00af3d5f has its CatchHandler @ 00af42fc */
      iVar18 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar29);
      puVar31 = (uint *)(param_2[0x6c] + (long)iVar18 * 0xc0 + 0x40);
      while( true ) {
        puVar15 = local_100;
        if ((*pbVar38 & 1) == 0) {
          iVar18 = FUN_0192134c(pbVar38);
          puVar15 = local_100;
          if (iVar18 != 0) {
            *(undefined4 *)PTR_DAT_0199b510 = 0xffffffff;
            FUN_01921464(pbVar38);
            puVar15 = local_100;
          }
        }
        local_100._4_4_ = (uint)((ulong)puVar15 >> 0x20);
        local_100._0_4_ = *puVar31;
        if ((uint)local_100 == *(uint *)PTR_DAT_0199b510) break;
                    /* try { // try from 00af3db0 to 00af3dbb has its CatchHandler @ 00af431c */
        uVar23 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_100);
        uVar20 = (uint)uVar23;
        if (((-1 < (int)uVar20) && (uVar20 < *(uint *)((long)param_2 + 0x3bc))) &&
           (puVar39 = puVar31,
           (*(ulong *)(param_2[0x74] + (ulong)(uVar20 >> 6) * 8) >> (uVar23 & 0x3f) & 1) != 0)) {
LAB_00af3df4:
          uVar20 = *puVar39;
          lVar33 = param_2[0x78];
          if ((*pbVar38 & 1) == 0) {
            iVar18 = FUN_0192134c(pbVar38);
            if (iVar18 != 0) {
              *(undefined4 *)PTR_DAT_0199b510 = 0xffffffff;
              FUN_01921464(pbVar38);
            }
          }
          puVar39 = (uint *)(lVar33 + (long)(int)uVar20 * 4);
          if (*puVar39 != *(uint *)PTR_DAT_0199b510) {
                    /* try { // try from 00af3e2c to 00af3e37 has its CatchHandler @ 00af4440 */
            local_100._0_4_ = *puVar39;
            uVar23 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_100);
            uVar20 = (uint)uVar23;
            if (((-1 < (int)uVar20) && (uVar20 < *(uint *)((long)param_2 + 0x3bc))) &&
               ((*(ulong *)(param_2[0x74] + (ulong)(uVar20 >> 6) * 8) >> (uVar23 & 0x3f) & 1) != 0))
            {
              local_100._0_4_ = *puVar31;
                    /* try { // try from 00af3e6c to 00af3e77 has its CatchHandler @ 00af4438 */
              iVar18 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_100);
              local_100._0_4_ = *puVar39;
                    /* try { // try from 00af3e8c to 00af3e97 has its CatchHandler @ 00af4434 */
              iVar21 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_100);
                    /* try { // try from 00af3eb0 to 00af3eb7 has its CatchHandler @ 00af4430 */
              iVar22 = (**(code **)(*plVar1 + 0x30))
                                 (plVar1,param_2[0x7b] + (long)iVar21 * 0x40 + 0x30);
              if (*(char *)(param_2[0x6c] + (long)iVar22 * 0xc0 + 0x10) != '\0') {
                lVar33 = param_2[0x6c] + (long)iVar22 * 0xc0;
                fVar53 = -*(float *)(lVar33 + 0x20);
                fVar42 = -*(float *)(lVar33 + 0x24);
                fVar43 = -*(float *)(lVar33 + 0x28);
                uVar49 = *(undefined8 *)(lVar33 + 0x34);
                fVar44 = *(float *)(lVar33 + 0x30);
                fVar58 = *(float *)(lVar33 + 0x2c);
                    /* try { // try from 00af3f20 to 00af3f27 has its CatchHandler @ 00af442c */
                iVar22 = (**(code **)(*plVar1 + 0x30))
                                   (plVar1,param_2[0x7b] + (long)iVar18 * 0x40 + 0x30);
                if (*(char *)(param_2[0x6c] + (long)iVar22 * 0xc0 + 0x10) != '\0') {
                  lVar33 = param_2[0x6c] + (long)iVar22 * 0xc0;
                  fVar60 = *(float *)(lVar33 + 0x38);
                  fVar50 = fVar53 * fVar53;
                  fVar51 = fVar42 * fVar42;
                  auVar67._4_4_ = fVar51;
                  auVar67._0_4_ = fVar50;
                  auVar67._8_4_ = fVar43 * fVar43;
                  auVar67._12_4_ = fVar58 * fVar58;
                  auVar6._4_4_ = fVar51;
                  auVar6._0_4_ = fVar50;
                  auVar6._8_4_ = fVar43 * fVar43;
                  auVar6._12_4_ = fVar58 * fVar58;
                  auVar56 = NEON_ext(auVar67,auVar6,8,1);
                  fVar52 = (float)*(undefined8 *)(lVar33 + 0x20);
                  fVar62 = (float)((ulong)*(undefined8 *)(lVar33 + 0x20) >> 0x20);
                  fVar54 = *(float *)(lVar33 + 0x28);
                  fVar59 = *(float *)(lVar33 + 0x2c);
                  fVar50 = SQRT(fVar50 + fVar51 + auVar56._0_4_ + auVar56._4_4_);
                  fVar53 = fVar53 / fVar50;
                  fVar42 = fVar42 / fVar50;
                  fVar43 = fVar43 / fVar50;
                  fVar58 = fVar58 / fVar50;
                  fVar50 = (float)*(undefined8 *)(lVar33 + 0x30);
                  fVar61 = (float)((ulong)*(undefined8 *)(lVar33 + 0x30) >> 0x20);
                  auVar7._4_4_ = fVar42;
                  auVar7._0_4_ = fVar53;
                  auVar7._8_4_ = fVar43;
                  auVar7._12_4_ = fVar58;
                  auVar8._4_4_ = fVar42;
                  auVar8._0_4_ = fVar53;
                  auVar8._8_4_ = fVar43;
                  auVar8._12_4_ = fVar58;
                  auVar56 = NEON_ext(auVar7,auVar8,8,1);
                  auVar9._4_4_ = fVar42;
                  auVar9._0_4_ = fVar53;
                  auVar9._8_4_ = fVar43;
                  auVar9._12_4_ = fVar58;
                  auVar10._4_4_ = fVar42;
                  auVar10._0_4_ = fVar53;
                  auVar10._8_4_ = fVar43;
                  auVar10._12_4_ = fVar58;
                  auVar67 = NEON_ext(auVar9,auVar10,4,1);
                  fVar71 = (float)((ulong)uVar49 >> 0x20);
                  fVar64 = auVar56._0_4_;
                  fVar66 = auVar67._0_4_;
                  fVar68 = auVar67._4_4_;
                  dVar63 = (double)CONCAT44(fVar68 * fVar50,fVar66 * fVar60) -
                           (double)CONCAT44(fVar53 * fVar60,fVar64 * fVar61);
                  fVar51 = (float)uVar49;
                  fVar69 = fVar44 * fVar42 - fVar51 * fVar53;
                  dVar70 = (double)CONCAT44(fVar71 * fVar53,fVar51 * fVar64) -
                           (double)CONCAT44(fVar44 * fVar68,fVar71 * fVar66);
                  fStack_144 = ((fVar58 * fVar59 - fVar53 * fVar52) - fVar42 * fVar62) -
                               fVar54 * fVar43;
                  fVar55 = fVar53 * fVar61 - fVar42 * fVar50;
                  fVar69 = fVar69 + fVar69;
                  fVar55 = fVar55 + fVar55;
                  dVar65 = (double)CONCAT44(fVar58 * fVar62 + fVar42 * fVar59 + fVar68 * fVar52,
                                            fVar58 * fVar52 + fVar53 * fVar59 + fVar66 * fVar54) -
                           (double)CONCAT44(fVar53 * fVar54,fVar64 * fVar62);
                  fStack_148 = (fVar43 + fVar59 * fVar58 * fVar54 + fVar53 * fVar62) -
                               fVar42 * fVar52;
                  fVar43 = SUB84(dVar63,0);
                  fVar43 = fVar43 + fVar43;
                  fVar52 = (float)((ulong)dVar63 >> 0x20);
                  fVar52 = fVar52 + fVar52;
                  fVar62 = SUB84(dVar70,0);
                  fVar62 = fVar62 + fVar62;
                  fVar54 = (float)((ulong)dVar70 >> 0x20);
                  fVar54 = fVar54 + fVar54;
                  local_150._0_4_ = SUB84(dVar65,0);
                  auVar57._0_4_ = (float)local_150 * (float)local_150;
                  local_150._4_4_ = (float)((ulong)dVar65 >> 0x20);
                  auVar57._4_4_ = local_150._4_4_ * local_150._4_4_;
                  auVar57._8_4_ = fStack_148 * fStack_148;
                  auVar57._12_4_ = fStack_144 * fStack_144;
                  dVar65 = (double)CONCAT44(fVar68 * fVar43,fVar66 * fVar55) -
                           (double)CONCAT44(fVar53 * fVar55,fVar64 * fVar52);
                  auVar56 = NEON_ext(auVar57,auVar57,8,1);
                  local_138 = (fVar53 * fVar54 - fVar42 * fVar62) + (fVar69 * fVar58 - fVar71) +
                              (fVar53 * fVar52 - fVar42 * fVar43) + fVar58 + fVar55 * fVar60;
                  dVar63 = (double)CONCAT44(fVar68 * fVar62,fVar66 * fVar69) -
                           (double)CONCAT44(fVar53 * fVar69,fVar64 * fVar54);
                  fVar42 = SQRT(auVar57._0_4_ + auVar57._4_4_ + auVar56._0_4_ + auVar56._4_4_);
                  local_150._0_4_ = (float)local_150 / fVar42;
                  local_150._4_4_ = local_150._4_4_ / fVar42;
                  fStack_148 = fStack_148 / fVar42;
                  fStack_144 = fStack_144 / fVar42;
                  local_140 = (uint *)CONCAT44(-fVar51 + fVar54 * fVar58 +
                                               (float)((ulong)dVar63 >> 0x20) +
                                               fVar61 + fVar58 * fVar52 +
                                               (float)((ulong)dVar65 >> 0x20),
                                               -fVar44 + fVar62 * fVar58 + SUB84(dVar63,0) +
                                               fVar50 + fVar58 * fVar43 + SUB84(dVar65,0));
                  local_100._0_4_ = 0x193fc48;
                  local_100._4_4_ = 0;
                    /* try { // try from 00af40dc to 00af40ef has its CatchHandler @ 00af43f4 */
                  local_e0[0] = (uint *)&local_100;
                  FUN_00b8642c(param_2,param_2[0x7b] + (long)iVar18 * 0x40 + 0x30,
                               param_2[0x7b] + (long)iVar21 * 0x40 + 0x30,&local_150,&local_100,1);
                  pbVar38 = PTR_DAT_0199b518;
                  if ((uint *)&local_100 == local_e0[0]) {
                    (**(code **)(*(long *)local_e0[0] + 0x20))();
                  }
                  else if (local_e0[0] != (uint *)0x0) {
                    (**(code **)(*(long *)local_e0[0] + 0x28))();
                  }
                  goto LAB_00af3df4;
                }
                    /* try { // try from 00af4294 to 00af42a3 has its CatchHandler @ 00af4360 */
                FUN_0191138c(&local_100,
                             "Attempted to access the value of an uninitialized optional object.");
                local_100 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00af42b4 to 00af42bb has its CatchHandler @ 00af4350 */
                FUN_006be334(&local_100);
              }
                    /* try { // try from 00af42bc to 00af42cb has its CatchHandler @ 00af434c */
              FUN_0191138c(&local_100,
                           "Attempted to access the value of an uninitialized optional object.");
              local_100 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00af42dc to 00af42e3 has its CatchHandler @ 00af4348 */
              FUN_006be334(&local_100);
              goto LAB_00af42e4;
            }
            goto LAB_00af3df4;
          }
        }
        puVar31 = (uint *)(param_2[0x78] + (long)(int)*puVar31 * 4);
      }
    }
    local_150._0_4_ = -NAN;
    local_150._4_4_ = -NAN;
                    /* try { // try from 00af4170 to 00af420f has its CatchHandler @ 00af443c */
    local_100 = puVar15;
    FUN_00cba09c(param_2,puVar29,&local_150);
    FUN_00af54f4(param_2,puVar29,1,0,0);
    local_100._0_4_ = (uint)*(undefined8 *)puVar29;
    local_100._4_4_ = (uint)((ulong)*(undefined8 *)puVar29 >> 0x20);
    FUN_00af5d5c(param_2,&local_100,0,0);
    FUN_00cbf2d4(param_2,puVar29,1,param_7);
    local_100._0_4_ = (uint)(float)local_150;
    local_100._4_4_ = (uint)local_150._4_4_;
    FUN_00af2860(param_2,&local_100,param_4,param_7);
    lVar33 = (long)local_1c0 - (long)local_1c8;
    if ((lVar33 == -0x40) || ((local_1c8 == (uint *)0x0 && (lVar33 != 0)))) goto LAB_00af4290;
    auVar47._8_8_ = uVar48;
    auVar47._0_8_ = auVar46._0_8_;
    uVar23 = FUN_00af2dcc(auVar47,param_2,lVar33 >> 6);
    local_214 = local_214 + 1;
    if ((uVar23 & 1) == 0) goto LAB_00af4258;
  }
LAB_00af373c:
  puVar24 = puVar24 + -0x10;
  if (puVar24 == local_1c8) goto LAB_00af4260;
  goto LAB_00af374c;
LAB_00af39d8:
  if (plVar25 != param_6 + param_5 * 5) goto LAB_00af373c;
  goto LAB_00af39fc;
}


// ==== 00af445c  FUN_00af445c  size=2184

void FUN_00af445c(long param_1,int *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  code *pcVar13;
  undefined8 uVar14;
  int *piVar15;
  int iVar16;
  int local_1b0;
  undefined4 uStack_1ac;
  int local_1a8;
  undefined4 uStack_1a4;
  int local_1a0;
  int iStack_19c;
  long local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  void *local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  long alStack_c0 [4];
  long *local_a0;
  undefined8 local_90;
  long *local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_188 = -1;
  uVar6 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
  plVar12 = *(long **)(param_1 + 0x280);
  uVar14 = *(undefined8 *)(param_1 + 0x250);
  if (plVar12 == (long *)0x0) {
    local_110[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x260) == plVar12) {
    local_110[0] = &local_130;
    (**(code **)(*plVar12 + 0x18))(plVar12,&local_130);
  }
  else {
    local_110[0] = (uint *)(**(code **)(*plVar12 + 0x10))(plVar12);
  }
  FUN_007291b0(&local_e0,uVar6,uVar14,&local_130);
  if (&local_130 == local_110[0]) {
    pcVar13 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00af452c:
    (*pcVar13)();
  }
  else if (local_110[0] != (uint *)0x0) {
    pcVar13 = *(code **)(*(long *)local_110[0] + 0x28);
    goto LAB_00af452c;
  }
  local_130 = (uint)local_e0;
  uStack_12c = (undefined4)((ulong)local_e0 >> 0x20);
  local_128 = (undefined4)uStack_d8;
  local_120 = local_d0;
  if (local_a0 == (long *)0x0) {
    local_f0 = (uint **)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_f0 = local_110;
    (**(code **)(*local_a0 + 0x18))();
  }
  else {
                    /* try { // try from 00af4568 to 00af4593 has its CatchHandler @ 00af4d14 */
    local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
  }
  pvVar4 = local_d0;
  uVar6 = *(undefined4 *)((long)local_d0 + 0x34);
  if (local_a0 == (long *)0x0) {
    local_70 = (long *)0x0;
  }
  else if (alStack_c0 == local_a0) {
    local_70 = &local_90;
    (**(code **)(*local_a0 + 0x18))(local_a0,&local_90);
  }
  else {
                    /* try { // try from 00af45bc to 00af45e7 has its CatchHandler @ 00af4d10 */
    local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
  }
  FUN_007291b0(&local_180,uVar6,pvVar4,&local_90);
  if (&local_90 == local_70) {
    pcVar13 = *(code **)(*local_70 + 0x20);
LAB_00af4624:
    (*pcVar13)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar13 = *(code **)(*local_70 + 0x28);
    goto LAB_00af4624;
  }
  if (local_130 != (uint)local_180) {
    plVar12 = (long *)(param_1 + 0x1e0);
    do {
      local_90 = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 00af4674 to 00af467f has its CatchHandler @ 00af4d20 */
      iVar7 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_90);
      local_190 = *(undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0x70);
                    /* try { // try from 00af469c to 00af46a7 has its CatchHandler @ 00af4d28 */
      uVar11 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))
                         ((long *)(param_1 + 0x2b0),&local_190);
      uVar8 = (uint)uVar11;
      if ((((int)uVar8 < 0) || (*(uint *)(param_1 + 0x2ec) <= uVar8)) ||
         ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar8 >> 6) * 8) >> (uVar11 & 0x3f) & 1)
          == 0)) {
LAB_00af48bc:
        local_188 = local_90;
        break;
      }
      if (*(int *)(*(long *)(param_1 + 0x2f0) + (long)(int)local_190 * 4) != local_190._4_4_)
      goto LAB_00af48bc;
      local_198 = local_90;
                    /* try { // try from 00af46ec to 00af46f7 has its CatchHandler @ 00af4d1c */
      uVar11 = FUN_00cbf75c(param_1,&local_198);
      if ((uVar11 & 1) == 0) {
        if (((int)local_90 != *param_2) || (local_90._4_4_ != param_2[1])) {
          if ((int)local_188 != -1) {
            local_1a0 = (int)local_90;
            iStack_19c = local_90._4_4_;
            local_1a8 = (int)local_188;
            uStack_1a4 = local_188._4_4_;
                    /* try { // try from 00af4740 to 00af47a7 has its CatchHandler @ 00af4d28 */
            iVar7 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1a0);
            cVar1 = *(char *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0xe8);
            iVar7 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1a8);
            if ((cVar1 != '\0') ==
                (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0xe8) != '\0')) {
                    /* try { // try from 00af480c to 00af489f has its CatchHandler @ 00af4d28 */
              iVar7 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1a0);
              iVar7 = *(int *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0xb0);
              iVar9 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1a8);
              if (iVar7 == *(int *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0xb0)) {
                if (local_1a0 < local_1a8) goto LAB_00af47bc;
              }
              else {
                iVar7 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1a0);
                iVar7 = *(int *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0xb0);
                iVar9 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1a8);
                if (iVar7 < *(int *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0xb0))
                goto LAB_00af47bc;
              }
              goto LAB_00af47c4;
            }
            iVar7 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1a0);
            if (*(char *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0xe8) != '\0')
            goto LAB_00af47c4;
          }
LAB_00af47bc:
          local_188 = local_90;
        }
      }
LAB_00af47c4:
                    /* try { // try from 00af47cc to 00af4807 has its CatchHandler @ 00af4d24 */
      local_130 = FUN_016debec(local_120,local_130);
      if (local_130 < *(uint *)((long)local_120 + 0x34)) {
        local_190 = CONCAT44(local_190._4_4_,local_130);
        if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00af4ca8 to 00af4cab has its CatchHandler @ 00af4d18 */
          FUN_0069f780();
        }
        (**(code **)(*local_f0 + 0xc))(&local_90,local_f0,&local_190);
        uStack_12c = (undefined4)local_90;
        local_128 = (undefined4)((ulong)local_90 >> 0x20);
      }
    } while (local_130 != (uint)local_180);
  }
  if (alStack_160 == local_140) {
    pcVar13 = *(code **)(*local_140 + 0x20);
LAB_00af48f0:
    (*pcVar13)();
  }
  else if (local_140 != (long *)0x0) {
    pcVar13 = *(code **)(*local_140 + 0x28);
    goto LAB_00af48f0;
  }
  if (local_110 == local_f0) {
    pcVar13 = *(code **)(*local_f0 + 8);
LAB_00af4920:
    (*pcVar13)();
  }
  else if (local_f0 != (uint **)0x0) {
    pcVar13 = *(code **)(*local_f0 + 10);
    goto LAB_00af4920;
  }
  if (alStack_c0 == local_a0) {
    pcVar13 = *(code **)(*local_a0 + 0x20);
  }
  else {
    if (local_a0 == (long *)0x0) goto LAB_00af4954;
    pcVar13 = *(code **)(*local_a0 + 0x28);
  }
  (*pcVar13)();
LAB_00af4954:
  iVar7 = (int)local_188;
  if ((int)local_188 == -1) {
    if ((*(uint *)(PTR_PTR_0199c4d0 + 0x10) & 0xf) != 0) {
      FUN_0069cf20(PTR_PTR_0199c4d0,1,"{} failed!",10,"emergencyDeleteOneKeyrig",0x18);
    }
  }
  else {
    if ((*(uint *)(PTR_PTR_0199c4d0 + 0x10) & 0xe) != 0) {
      iVar9 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,&local_188);
      FUN_0071614c(&local_e0,*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150);
                    /* try { // try from 00af499c to 00af49b3 has its CatchHandler @ 00af4cf8 */
      FUN_01911fec(&local_130,&local_e0,0,8,&local_e0);
      if (((byte)local_e0 & 1) != 0) {
        free(local_d0);
      }
      uVar11 = (ulong)((byte)local_130 >> 1);
      pvVar4 = (void *)((ulong)&local_130 | 1);
      if ((local_130 & 1) != 0) {
        uVar11 = CONCAT44(uStack_124,local_128);
        pvVar4 = local_120;
      }
                    /* try { // try from 00af49e4 to 00af49ff has its CatchHandler @ 00af4ce4 */
      FUN_0069cf20(PTR_PTR_0199c4d0,2,"Emergency delete kr {}",0x16,pvVar4,uVar11);
      if ((local_130 & 1) != 0) {
        free(local_120);
      }
    }
    uStack_1ac = local_188._4_4_;
    local_1b0 = (int)local_188;
    FUN_00af4dd4(param_1,&local_1b0);
    FUN_00cbe06c(param_1,&local_188,1,1,0);
    FUN_00cbe60c(param_1,&local_188);
    local_130 = (uint)local_188;
    uStack_12c = (undefined4)((ulong)local_188 >> 0x20);
    FUN_00cbd4a4(param_1,1,&local_130,1);
    plVar12 = (long *)(param_1 + 0x1e0);
    iVar9 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar12,&local_188);
    local_180 = *(undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x70);
    uVar11 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,&local_180);
    uVar8 = (uint)uVar11;
    if (((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_1 + 0x2ec))) &&
       ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar8 >> 6) * 8) >> (uVar11 & 0x3f) & 1) !=
        0)) {
      if (*(int *)(*(long *)(param_1 + 0x2f0) + (long)(int)(uint)local_180 * 4) == local_180._4_4_)
      {
        iVar9 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,&local_180);
        puVar5 = PTR_DAT_0199b2f0;
        piVar15 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0 + 0x9c);
        iVar9 = *piVar15;
        if (((*PTR_DAT_0199b2e8 & 1) == 0) && (iVar10 = FUN_0192134c(PTR_DAT_0199b2e8), iVar10 != 0)
           ) {
          *(undefined8 *)puVar5 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199b2e8);
        }
        do {
          iVar10 = *piVar15;
          do {
            iVar16 = iVar9;
            if ((iVar10 == *(int *)puVar5) && (piVar15[1] == *(int *)(puVar5 + 4)))
            goto LAB_00af4bcc;
            if ((iVar10 == (int)local_188) && (piVar15[1] == local_188._4_4_)) {
              FUN_00cb9214(&local_e0,param_1,piVar15,&local_180);
              goto LAB_00af4bcc;
            }
            iVar9 = iVar10;
          } while (iVar10 != iVar16);
          piVar15 = (int *)(*(long *)(param_1 + 0x238) + (long)iVar16 * 8);
          iVar9 = *piVar15;
        } while( true );
      }
    }
LAB_00af4bcc:
    iVar9 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar12,&local_188);
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150);
    uStack_d8 = puVar2[1];
    local_e0 = *puVar2;
    uVar11 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar12,&local_188);
    uVar8 = (uint)uVar11;
    if (((-1 < (int)uVar8) && (uVar8 < *(uint *)(param_1 + 0x21c))) &&
       ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar8 >> 6) * 8) >> (uVar11 & 0x3f) & 1) !=
        0)) {
      if (*(int *)(*(long *)(param_1 + 0x220) + (long)(int)local_188 * 4) == local_188._4_4_) {
        uVar6 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_188);
        (**(code **)(*plVar12 + 0x18))(plVar12,uVar6);
      }
    }
    FUN_007da20c(param_1 + 0xa40,&local_e0);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7 != -1);
}


// ==== 00af4dd4  FUN_00af4dd4  size=1564

void FUN_00af4dd4(long *param_1,int *param_2)

{
  long *plVar1;
  char *pcVar2;
  void *pvVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  long lVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  code *pcVar18;
  char *pcVar19;
  long lVar20;
  uint local_1b0 [2];
  ulong local_1a8;
  void *local_1a0;
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long *local_a0;
  ulong uStack_98;
  void *local_90;
  long **local_80;
  long local_68;
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
  plVar1 = param_1 + 0x3c;
  iVar12 = (**(code **)(param_1[0x3c] + 0x30))(plVar1);
  if (*(char *)(param_1[0x52] + (long)iVar12 * 0x150 + 0xe8) == '\0') goto LAB_00af53b8;
  uVar13 = FUN_016deb68(param_1[0xc]);
  plVar17 = (long *)param_1[0x12];
  lVar20 = param_1[0xc];
  if (plVar17 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_1 + 0xe == plVar17) {
    local_120[0] = &local_140;
    (**(code **)(*plVar17 + 0x18))(plVar17,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar17 + 0x10))(plVar17);
  }
  FUN_007da144(local_f0,uVar13,lVar20,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00af4ec8:
    (*pcVar18)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00af4ec8;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00af4f04 to 00af4f2f has its CatchHandler @ 00af53f4 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar13 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00af4f58 to 00af4f83 has its CatchHandler @ 00af53f0 */
    local_80 = (long **)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(local_190,uVar13,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar18 = (code *)(*local_80)[4];
LAB_00af4fc4:
    (*pcVar18)();
  }
  else if (local_80 != (long **)0x0) {
    pcVar18 = (code *)(*local_80)[5];
    goto LAB_00af4fc4;
  }
  if (local_140 != local_190[0]) {
    pcVar19 = "Y";
    pcVar2 = "N";
    do {
      local_198 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00af504c to 00af5057 has its CatchHandler @ 00af5444 */
      iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
      if ((*(int *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0x80) == *param_2) &&
         (*(int *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0x84) == param_2[1])) {
                    /* try { // try from 00af5094 to 00af509f has its CatchHandler @ 00af5420 */
        iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
        *(undefined8 *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0x80) = 0xffffffffffffffff;
        if (2 < (*(uint *)(PTR_PTR_0199c4d0 + 0x10) & 0xf)) {
                    /* try { // try from 00af50d0 to 00af50ef has its CatchHandler @ 00af541c */
          iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
          FUN_007369a0(&local_a0,param_1[0x14] + (long)iVar12 * 0xd0);
                    /* try { // try from 00af50f0 to 00af5107 has its CatchHandler @ 00af5404 */
          FUN_01911fec(local_1b0,&local_a0,0,8,&local_a0);
          if (((ulong)local_a0 & 1) != 0) {
            free(local_90);
          }
                    /* try { // try from 00af5120 to 00af512b has its CatchHandler @ 00af5400 */
          iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
          cVar8 = *(char *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0xc0);
                    /* try { // try from 00af5144 to 00af514f has its CatchHandler @ 00af53fc */
          iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
          cVar9 = *(char *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0xc1);
                    /* try { // try from 00af5168 to 00af5173 has its CatchHandler @ 00af53f8 */
          iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
          cVar10 = *(char *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0xc2);
                    /* try { // try from 00af518c to 00af520f has its CatchHandler @ 00af5424 */
          uStack_98 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
          uStack_98 = uStack_98 & 0xffffffff;
          local_a0 = param_1;
          uVar15 = FUN_00acdbe4(&local_a0);
          pvVar3 = (void *)((ulong)local_1b0 | 1);
          uVar16 = (ulong)((byte)local_1b0[0] >> 1);
          if ((local_1b0[0] & 1) != 0) {
            pvVar3 = local_1a0;
            uVar16 = local_1a8;
          }
          pcVar4 = pcVar2;
          if (cVar8 != '\0') {
            pcVar4 = pcVar19;
          }
          pcVar5 = pcVar2;
          if (cVar9 != '\0') {
            pcVar5 = pcVar19;
          }
          pcVar6 = pcVar2;
          if (cVar10 != '\0') {
            pcVar6 = pcVar19;
          }
          pcVar7 = pcVar19;
          if ((uVar15 & 1) == 0) {
            pcVar7 = pcVar2;
          }
          FUN_00afb514(PTR_PTR_0199c4d0,3,
                       "Delete anchor {}: registered {}, persistent {}, worldOrigin {}, rebased {}",
                       0x4a,pvVar3,uVar16,pcVar4,1,pcVar5,1,pcVar6,1,pcVar7,1);
          if ((local_1b0[0] & 1) != 0) {
            free(local_1a0);
          }
        }
                    /* try { // try from 00af5228 to 00af52c7 has its CatchHandler @ 00af5440 */
        iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
        local_a0 = (long *)(param_1[0x14] + (long)iVar12 * 0xd0);
        uStack_98 = local_a0[1];
        local_a0 = (long *)*local_a0;
        uVar16 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
        uVar14 = (uint)uVar16;
        if (((-1 < (int)uVar14) && (uVar14 < *(uint *)((long)param_1 + 0x3c))) &&
           ((*(ulong *)(param_1[4] + (ulong)(uVar14 >> 6) * 8) >> (uVar16 & 0x3f) & 1) != 0)) {
          if (*(int *)(param_1[8] + (long)(int)local_198 * 4) == local_198._4_4_) {
            uVar13 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
            (**(code **)(*param_1 + 0x18))(param_1,uVar13);
          }
        }
        FUN_007da20c(param_1 + 0x14b,&local_a0);
      }
                    /* try { // try from 00af52d0 to 00af530b has its CatchHandler @ 00af5448 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1b0[0] = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00af53e8 to 00af53eb has its CatchHandler @ 00af543c */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,local_1b0);
        uStack_13c = SUB84(local_a0,0);
        local_138 = (undefined4)((ulong)local_a0 >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    (**(code **)(*local_150 + 0x20))();
  }
  else if (local_150 != (long *)0x0) {
    (**(code **)(*local_150 + 0x28))();
  }
  if (local_120 == local_100) {
    pcVar18 = *(code **)(*local_100 + 8);
LAB_00af5358:
    (*pcVar18)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar18 = *(code **)(*local_100 + 10);
    goto LAB_00af5358;
  }
  if (alStack_d0 == local_b0) {
    pcVar18 = *(code **)(*local_b0 + 0x20);
LAB_00af5388:
    (*pcVar18)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar18 = *(code **)(*local_b0 + 0x28);
    goto LAB_00af5388;
  }
  iVar12 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
  pcVar19 = (char *)(param_1[0x52] + (long)iVar12 * 0x150 + 0xe8);
  if (*pcVar19 != '\0') {
    *pcVar19 = '\0';
  }
LAB_00af53b8:
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00af54e4  FUN_00af54e4  size=16

void FUN_00af54e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00af54f4(param_1,param_2,0,param_3,param_4);
  return;
}


// ==== 00af54f4  FUN_00af54f4  size=1860

void FUN_00af54f4(long *param_1,int *param_2,ulong param_3,long param_4,long param_5)

{
  char *pcVar1;
  void *pvVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 *puVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  long lVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  code *pcVar18;
  char *pcVar19;
  long lVar20;
  undefined8 uVar21;
  ulong local_1b8;
  ulong local_1b0;
  void *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long *local_a0;
  long *plStack_98;
  void *local_90;
  long **local_80;
  long local_68;
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
  uVar11 = FUN_016deb68(param_1[0xc]);
  plVar17 = (long *)param_1[0x12];
  lVar20 = param_1[0xc];
  if (plVar17 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_1 + 0xe == plVar17) {
    local_120[0] = &local_140;
    (**(code **)(*plVar17 + 0x18))(plVar17,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar17 + 0x10))(plVar17);
  }
  FUN_007da144(local_f0,uVar11,lVar20,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00af55cc:
    (*pcVar18)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar18 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00af55cc;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00af5608 to 00af5633 has its CatchHandler @ 00af5c58 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar11 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00af565c to 00af5687 has its CatchHandler @ 00af5c54 */
    local_80 = (long **)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(local_190,uVar11,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    (*(code *)(*local_80)[4])();
    if (local_140 != local_190[0]) goto LAB_00af5724;
  }
  else {
    if (local_80 != (long **)0x0) {
      (*(code *)(*local_80)[5])();
    }
    if (local_140 != local_190[0]) {
LAB_00af5724:
      plVar17 = param_1 + 0x3c;
      do {
        local_198 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00af5784 to 00af578f has its CatchHandler @ 00af5cb8 */
        iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
        local_1a0 = *(undefined8 *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0x80);
                    /* try { // try from 00af57ac to 00af57b7 has its CatchHandler @ 00af5cbc */
        iVar12 = (**(code **)(param_1[0x3c] + 0x30))(plVar17,&local_1a0);
        if ((*(int *)(param_1[0x52] + (long)iVar12 * 0x150 + 0x70) == *param_2) &&
           (*(int *)(param_1[0x52] + (long)iVar12 * 0x150 + 0x74) == param_2[1])) {
          if (param_4 != 0 && param_5 != 0) {
                    /* try { // try from 00af57f8 to 00af5813 has its CatchHandler @ 00af5cac */
            uVar14 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
            plStack_98 = (long *)(uVar14 & 0xffffffff);
            local_a0 = param_1;
            uVar14 = FUN_00acdbe4(&local_a0);
            if ((uVar14 & 1) == 0) {
                    /* try { // try from 00af5820 to 00af585b has its CatchHandler @ 00af5c84 */
              iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
              puVar6 = *(undefined8 **)(param_4 + 8);
              puVar16 = (undefined8 *)(param_1[0x14] + (long)iVar12 * 0xd0);
              if (puVar6 == *(undefined8 **)(param_4 + 0x10)) {
                FUN_00732258(param_4);
              }
              else {
                uVar21 = *puVar16;
                puVar6[1] = puVar16[1];
                *puVar6 = uVar21;
                *(undefined8 **)(param_4 + 8) = puVar6 + 2;
              }
              local_1b8 = local_198;
                    /* try { // try from 00af5864 to 00af5873 has its CatchHandler @ 00af5c80 */
              FUN_00b3884c(&local_a0,&local_1b8,param_1);
              uVar14 = *(ulong *)(param_5 + 8);
              if (uVar14 < *(ulong *)(param_5 + 0x10)) {
                FUN_00ec8074(uVar14,&local_a0);
                *(ulong *)(param_5 + 8) = uVar14 + 0x20;
              }
              else {
                    /* try { // try from 00af5898 to 00af58a3 has its CatchHandler @ 00af5c38 */
                FUN_00acc97c(param_5,&local_a0);
              }
              if (local_a0 != (long *)0x0) {
                plStack_98 = local_a0;
                free(local_a0);
              }
            }
          }
          if ((param_3 & 1) != 0) {
                    /* try { // try from 00af58c0 to 00af58cb has its CatchHandler @ 00af5c90 */
            iVar12 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_1a0);
            pcVar19 = (char *)(param_1[0x52] + (long)iVar12 * 0x150 + 0xe8);
            if (*pcVar19 != '\0') {
              *pcVar19 = '\0';
            }
                    /* try { // try from 00af58ec to 00af58f7 has its CatchHandler @ 00af5c8c */
            iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
            *(undefined8 *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0x80) = 0xffffffffffffffff;
            if (2 < (*(uint *)(PTR_PTR_0199c4d0 + 0x10) & 0xf)) {
                    /* try { // try from 00af5928 to 00af5947 has its CatchHandler @ 00af5c88 */
              iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
              FUN_007369a0(&local_a0,param_1[0x14] + (long)iVar12 * 0xd0);
                    /* try { // try from 00af5948 to 00af595f has its CatchHandler @ 00af5c68 */
              FUN_01911fec(&local_1b8,&local_a0,0,8,&local_a0);
              if (((ulong)local_a0 & 1) != 0) {
                free(local_90);
              }
                    /* try { // try from 00af597c to 00af5987 has its CatchHandler @ 00af5c64 */
              iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
              cVar7 = *(char *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0xc0);
                    /* try { // try from 00af59a0 to 00af59ab has its CatchHandler @ 00af5c60 */
              iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
              cVar8 = *(char *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0xc1);
                    /* try { // try from 00af59c4 to 00af59cf has its CatchHandler @ 00af5c5c */
              iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
              cVar9 = *(char *)(param_1[0x14] + (long)iVar12 * 0xd0 + 0xc2);
                    /* try { // try from 00af59e8 to 00af5a7f has its CatchHandler @ 00af5c94 */
              uVar14 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
              plStack_98 = (long *)(uVar14 & 0xffffffff);
              local_a0 = param_1;
              uVar15 = FUN_00acdbe4(&local_a0);
              pvVar2 = (void *)((ulong)&local_1b8 | 1);
              uVar14 = local_1b8 >> 1 & 0x7f;
              if ((local_1b8 & 1) != 0) {
                pvVar2 = local_1a8;
                uVar14 = local_1b0;
              }
              pcVar19 = "Y";
              pcVar1 = "N";
              pcVar3 = pcVar1;
              if (cVar7 != '\0') {
                pcVar3 = pcVar19;
              }
              pcVar4 = pcVar1;
              if (cVar8 != '\0') {
                pcVar4 = pcVar19;
              }
              pcVar5 = pcVar1;
              if (cVar9 != '\0') {
                pcVar5 = pcVar19;
              }
              if ((uVar15 & 1) == 0) {
                pcVar19 = pcVar1;
              }
              FUN_00afb514(PTR_PTR_0199c4d0,3,
                           "Delete anchor {}: registered {}, persistent {}, worldOrigin {}, rebased {}"
                           ,0x4a,pvVar2,uVar14,pcVar3,1,pcVar4,1,pcVar5,1,pcVar19,1);
              if ((local_1b8 & 1) != 0) {
                free(local_1a8);
              }
            }
                    /* try { // try from 00af5aa8 to 00af5b47 has its CatchHandler @ 00af5cb0 */
            iVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
            local_a0 = (long *)(param_1[0x14] + (long)iVar12 * 0xd0);
            plStack_98 = (long *)local_a0[1];
            local_a0 = (long *)*local_a0;
            uVar14 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
            uVar13 = (uint)uVar14;
            if (((-1 < (int)uVar13) && (uVar13 < *(uint *)((long)param_1 + 0x3c))) &&
               ((*(ulong *)(param_1[4] + (ulong)(uVar13 >> 6) * 8) >> (uVar14 & 0x3f) & 1) != 0)) {
              if (*(int *)(param_1[8] + (long)(int)local_198 * 4) == local_198._4_4_) {
                uVar11 = (**(code **)(*param_1 + 0x30))(param_1,&local_198);
                (**(code **)(*param_1 + 0x18))(param_1,uVar11);
              }
            }
            FUN_007da20c(param_1 + 0x14b,&local_a0);
          }
        }
                    /* try { // try from 00af5b50 to 00af5b8b has its CatchHandler @ 00af5cc0 */
        local_140 = FUN_016debec(local_130,local_140);
        if (local_140 < *(uint *)(local_130 + 0x34)) {
          local_1b8 = CONCAT44(local_1b8._4_4_,local_140);
          if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00af5c30 to 00af5c33 has its CatchHandler @ 00af5cb4 */
            FUN_0069f780();
          }
          (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1b8);
          uStack_13c = SUB84(local_a0,0);
          local_138 = (undefined4)((ulong)local_a0 >> 0x20);
        }
      } while (local_140 != local_190[0]);
    }
  }
  if (alStack_170 == local_150) {
    (**(code **)(*local_150 + 0x20))();
  }
  else if (local_150 != (long *)0x0) {
    (**(code **)(*local_150 + 0x28))();
  }
  if (local_120 == local_100) {
    pcVar18 = *(code **)(*local_100 + 8);
LAB_00af5bcc:
    (*pcVar18)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar18 = *(code **)(*local_100 + 10);
    goto LAB_00af5bcc;
  }
  if (alStack_d0 == local_b0) {
    pcVar18 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00af5c00;
    pcVar18 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar18)();
LAB_00af5c00:
  if (*(long *)(lVar10 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00af5d5c  FUN_00af5d5c  size=1128

void FUN_00af5d5c(long param_1,ulong *param_2,long param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  long lVar6;
  undefined *puVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong local_e0;
  ulong local_d8;
  void *local_d0;
  undefined8 local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  plVar1 = (long *)(param_1 + 0x2b0);
  iVar9 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1);
  local_c8 = *(ulong *)(*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0 + 0x80);
  if (param_3 != 0 && param_4 != 0) {
    iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
    puVar4 = *(undefined8 **)(param_3 + 8);
    puVar14 = (undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0);
    if (puVar4 < *(undefined8 **)(param_3 + 0x10)) {
      uVar17 = *puVar14;
      puVar4[1] = puVar14[1];
      *puVar4 = uVar17;
      *(undefined8 **)(param_3 + 8) = puVar4 + 2;
    }
    else {
      FUN_00732258(param_3);
    }
    local_e0 = *param_2;
    FUN_00b37f84(&local_c0,param_1,&local_e0);
    uVar18 = *(ulong *)(param_4 + 8);
    if (uVar18 < *(ulong *)(param_4 + 0x10)) {
      FUN_00ec75f8(uVar18);
      *(ulong *)(param_4 + 8) = uVar18 + 0x50;
    }
    else {
      FUN_00951a74(param_4,&local_c0);
    }
  }
  FUN_00af61fc(param_1,param_2);
  puVar7 = PTR_PTR_0199c4d0;
  bVar8 = (int)local_c8 != -1;
  if (bVar8) {
    plVar2 = (long *)(param_1 + 0x2b0);
    do {
      iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_c8);
      lVar15 = *(long *)(param_1 + 0x360);
      lVar16 = (long)iVar9;
      if (*(int *)(lVar15 + (long)iVar9 * 0xc0 + 0xa4) != 0) {
        if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
          lVar15 = lVar15 + lVar16 * 0xc0;
          FUN_0071614c(&local_c0,lVar15);
                    /* try { // try from 00af6110 to 00af6127 has its CatchHandler @ 00af61c8 */
          FUN_01911fec(&local_e0,&local_c0,0,8,&local_c0);
          if ((local_c0 & 1) != 0) {
            free(local_b0);
          }
          uVar18 = local_e0 >> 1 & 0x7f;
          pvVar3 = (void *)((ulong)&local_e0 | 1);
          if ((local_e0 & 1) != 0) {
            uVar18 = local_d8;
            pvVar3 = local_d0;
          }
                    /* try { // try from 00af6160 to 00af617b has its CatchHandler @ 00af61c4 */
          FUN_006e4788(PTR_PTR_0199c4d0,3,"Don\'t delete high level Nodes level {} uid {} ",0x2e,
                       (long)*(int *)(lVar15 + 0x90),pvVar3,uVar18);
          if ((local_e0 & 1) != 0) {
            free(local_d0);
          }
        }
        break;
      }
      uVar18 = *(ulong *)(lVar15 + lVar16 * 0xc0 + 0x80);
      if (param_3 != 0 && param_4 != 0) {
        puVar4 = *(undefined8 **)(param_3 + 8);
        puVar14 = (undefined8 *)(lVar15 + lVar16 * 0xc0);
        if (puVar4 < *(undefined8 **)(param_3 + 0x10)) {
          uVar17 = *puVar14;
          puVar4[1] = puVar14[1];
          *puVar4 = uVar17;
          *(undefined8 **)(param_3 + 8) = puVar4 + 2;
        }
        else {
          FUN_00732258(param_3);
        }
        local_e0 = local_c8;
        FUN_00b37f84(&local_c0,param_1,&local_e0);
        uVar13 = *(ulong *)(param_4 + 8);
        if (uVar13 < *(ulong *)(param_4 + 0x10)) {
          FUN_00ec75f8(uVar13);
          *(ulong *)(param_4 + 8) = uVar13 + 0x50;
        }
        else {
          FUN_00951a74(param_4,&local_c0);
        }
      }
      FUN_00af61fc(param_1,&local_c8);
      if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
        iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_c8);
        lVar15 = *(long *)(param_1 + 0x360);
        iVar10 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_c8);
        FUN_0071614c(&local_c0,*(long *)(param_1 + 0x360) + (long)iVar10 * 0xc0);
                    /* try { // try from 00af5fd0 to 00af5fe7 has its CatchHandler @ 00af61cc */
        FUN_01911fec(&local_e0,&local_c0,0,8,&local_c0);
        if ((local_c0 & 1) != 0) {
          free(local_b0);
        }
        pvVar3 = (void *)((ulong)&local_e0 | 1);
        uVar13 = local_e0 >> 1 & 0x7f;
        if ((local_e0 & 1) != 0) {
          pvVar3 = local_d0;
          uVar13 = local_d8;
        }
                    /* try { // try from 00af6024 to 00af603b has its CatchHandler @ 00af61e0 */
        FUN_006e4788(puVar7,3,"Delete high level Nodes level {} uid {} ",0x28,
                     (long)*(int *)(lVar15 + (long)iVar9 * 0xc0 + 0x90),pvVar3,uVar13);
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
      }
      iVar9 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_c8);
      puVar5 = (ulong *)(*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0);
      uStack_b8 = puVar5[1];
      local_c0 = *puVar5;
      uVar13 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar2,&local_c8);
      uVar11 = (uint)uVar13;
      if (((-1 < (int)uVar11) && (uVar11 < *(uint *)(param_1 + 0x2ec))) &&
         ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar11 >> 6) * 8) >> (uVar13 & 0x3f) & 1)
          != 0)) {
        if (*(int *)(*(long *)(param_1 + 0x2f0) + (long)(int)local_c8 * 4) == local_c8._4_4_) {
          uVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_c8);
          (**(code **)(*plVar2 + 0x18))(plVar2,uVar12);
        }
      }
      FUN_007da20c(param_1 + 0xa28,&local_c0);
      local_c8 = uVar18;
    } while ((int)uVar18 != -1);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00af61fc  FUN_00af61fc  size=368

void FUN_00af61fc(long param_1,int *param_2)

{
  long *plVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_38 [8];
  undefined8 local_28;
  
  plVar1 = (long *)(param_1 + 0x2b0);
  iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1);
  local_28 = *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0x80);
  if ((int)local_28 == -1) {
    return;
  }
  iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_28);
  puVar2 = PTR_DAT_0199c4e8;
  piVar5 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0x94);
  iVar3 = *piVar5;
  if (((*PTR_DAT_0199c4e0 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199c4e0), iVar4 != 0)) {
    *(undefined8 *)puVar2 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199c4e0);
  }
  do {
    iVar4 = *piVar5;
    do {
      iVar6 = iVar3;
      if ((iVar4 == *(int *)puVar2) && (piVar5[1] == *(int *)(puVar2 + 4))) {
        return;
      }
      if ((iVar4 == *param_2) && (piVar5[1] == param_2[1])) {
        FUN_00cb9138(auStack_38,param_1,piVar5,&local_28);
        iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,param_2);
        *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0x80) = 0xffffffffffffffff
        ;
        return;
      }
      iVar3 = iVar4;
    } while (iVar4 != iVar6);
    piVar5 = (int *)(*(long *)(param_1 + 0x308) + (long)iVar6 * 8);
    iVar3 = *piVar5;
  } while( true );
}


// ==== 00af636c  FUN_00af636c  size=5320

void FUN_00af636c(long *param_1,long param_2,ulong *param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7)

{
  long *plVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined2 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 *puVar17;
  ulong *__ptr;
  undefined *puVar18;
  undefined *puVar19;
  ulong *puVar20;
  bool bVar21;
  int iVar22;
  undefined4 uVar23;
  int iVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  int iVar28;
  code *pcVar29;
  char *pcVar30;
  ulong *puVar31;
  ulong *puVar32;
  ulong uVar33;
  ulong uVar34;
  long *plVar35;
  long *plVar36;
  ulong uVar37;
  void *pvVar38;
  void *pvVar39;
  long lVar40;
  int *piVar41;
  ulong uVar42;
  ulong *puVar43;
  undefined8 *puVar44;
  float fVar45;
  char cVar46;
  char cVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  double dVar70;
  float fVar71;
  float fVar73;
  undefined1 auVar72 [16];
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar79;
  double dVar78;
  float fVar80;
  double dVar81;
  double dVar82;
  undefined8 local_278;
  undefined8 local_270;
  ulong *local_268;
  ulong *local_260;
  ulong *local_258;
  void *local_250;
  undefined8 uStack_248;
  undefined8 *local_240;
  undefined8 uStack_238;
  undefined4 local_230;
  void *local_220;
  ulong uStack_218;
  undefined8 *local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  byte local_1f0 [8];
  ulong local_1e8;
  void *local_1e0;
  byte local_1d8 [8];
  ulong local_1d0;
  void *local_1c8;
  uint local_1c0 [2];
  ulong local_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  int iStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  void *local_130;
  uint *local_120 [4];
  uint **local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  long alStack_d0 [4];
  long *local_b0;
  byte local_a0;
  undefined7 uStack_9f;
  void *local_90;
  byte *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (param_2 != 0) {
    plVar1 = param_1 + 0x3c;
    lVar40 = param_2 << 3;
    uStack_218 = 0;
    local_220 = (void *)0x0;
    uStack_208 = 0;
    local_210 = (undefined8 *)0x0;
    local_200 = 0x3f800000;
    uStack_248 = 0;
    local_250 = (void *)0x0;
    uStack_238 = 0;
    local_240 = (undefined8 *)0x0;
    local_230 = 0x3f800000;
    puVar32 = param_3;
    do {
      local_f0 = *puVar32;
                    /* try { // try from 00af63ec to 00af640f has its CatchHandler @ 00af793c */
      iVar22 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_f0);
      lVar27 = param_1[0x52] + (long)iVar22 * 0x150;
      FUN_009a8e5c(&local_220,lVar27,lVar27);
                    /* try { // try from 00af6418 to 00af6423 has its CatchHandler @ 00af792c */
      iVar22 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_f0);
      uVar10 = *(undefined8 *)(param_1[0x52] + (long)iVar22 * 0x150 + 0x70);
      local_140 = (uint)uVar10;
      iStack_13c = (int)((ulong)uVar10 >> 0x20);
                    /* try { // try from 00af6438 to 00af6447 has its CatchHandler @ 00af7930 */
      FUN_007e7ab4(&local_250,&local_140,&local_140);
      puVar19 = PTR_DAT_0199b2f0;
      puVar18 = PTR_DAT_0199ab30;
      lVar40 = lVar40 + -8;
      puVar32 = puVar32 + 1;
    } while (lVar40 != 0);
    if (local_240 != (undefined8 *)0x0) {
      plVar1 = param_1 + 0x56;
      plVar36 = param_1 + 0x3c;
      puVar44 = local_240;
      do {
        puVar17 = puVar44 + 2;
        if ((param_7 & 1) != 0) {
          local_268 = (ulong *)0x0;
          local_260 = (ulong *)0x0;
          local_258 = (ulong *)0x0;
                    /* try { // try from 00af6504 to 00af652f has its CatchHandler @ 00af7920 */
          iVar22 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar17);
          iVar22 = *(int *)(param_1[0x6c] + (long)iVar22 * 0xc0 + 0xa4);
          if (iVar22 != 0) {
            if (iVar22 < 0) {
                    /* try { // try from 00af7818 to 00af7823 has its CatchHandler @ 00af78d4 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
            local_268 = (ulong *)FUN_0068b3fc((long)iVar22 << 3);
            local_258 = local_268 + iVar22;
            local_260 = local_268;
          }
                    /* try { // try from 00af6544 to 00af6553 has its CatchHandler @ 00af7918 */
          iVar22 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar17);
          lVar40 = param_1[0x6c];
          if (((*PTR_DAT_0199ab28 & 1) == 0) &&
             (iVar24 = FUN_0192134c(PTR_DAT_0199ab28), iVar24 != 0)) {
            *(undefined8 *)puVar18 = 0xffffffffffffffff;
            FUN_01921464(PTR_DAT_0199ab28);
          }
          puVar32 = (ulong *)(lVar40 + (long)iVar22 * 0xc0 + 0x9c);
LAB_00af6598:
          puVar20 = local_260;
          puVar43 = local_268;
          if (((int)*puVar32 != *(int *)puVar18) ||
             (*(int *)((long)puVar32 + 4) != *(int *)(puVar18 + 4))) {
                    /* try { // try from 00af65c4 to 00af65cf has its CatchHandler @ 00af79dc */
            local_f0 = *puVar32;
            iVar22 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_f0);
            puVar43 = local_260;
            puVar20 = local_268;
            if (uStack_218 != 0) {
              cVar46 = POPCOUNT((char)(uStack_218 >> 0x10));
              cVar47 = POPCOUNT((char)(uStack_218 >> 0x18));
              uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uStack_218 >> 0x38)),
                                           CONCAT16(POPCOUNT((char)(uStack_218 >> 0x30)),
                                                    CONCAT15(POPCOUNT((char)(uStack_218 >> 0x28)),
                                                             CONCAT14(POPCOUNT((char)(uStack_218 >>
                                                                                     0x20)),
                                                                      CONCAT13(cVar47,CONCAT12(
                                                  cVar46,CONCAT11(POPCOUNT((char)(uStack_218 >> 8)),
                                                                  POPCOUNT((char)uStack_218)))))))),
                                  1);
              puVar31 = (ulong *)(param_1[0x52] + (long)iVar22 * 0x150);
              uVar26 = *puVar31;
              uVar42 = puVar31[1];
              uVar25 = CONCAT13(cVar47,CONCAT12(cVar46,uVar6));
              uVar33 = uVar42 ^ uVar26;
              if (uVar25 < 2) {
                uVar34 = uStack_218 - 1 & uVar33;
              }
              else {
                uVar34 = uVar33;
                if (uStack_218 <= uVar33) {
                  uVar34 = 0;
                  if (uStack_218 != 0) {
                    uVar34 = uVar33 / uStack_218;
                  }
                  uVar34 = uVar33 - uVar34 * uStack_218;
                }
              }
              plVar35 = *(long **)((long)local_220 + uVar34 * 8);
              if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0))
              {
                if (uVar25 < 2) {
                  do {
                    if (uVar33 == plVar35[1]) {
                      if ((plVar35[2] == uVar26) && (plVar35[3] == uVar42)) goto LAB_00af667c;
                    }
                    else if ((plVar35[1] & uStack_218 - 1) != uVar34) break;
                    plVar35 = (long *)*plVar35;
                  } while (plVar35 != (long *)0x0);
                }
                else {
                  do {
                    uVar37 = plVar35[1];
                    if (uVar33 == uVar37) {
                      if ((plVar35[2] == uVar26) && (plVar35[3] == uVar42)) goto LAB_00af667c;
                    }
                    else {
                      if (uStack_218 <= uVar37) {
                        uVar3 = 0;
                        if (uStack_218 != 0) {
                          uVar3 = uVar37 / uStack_218;
                        }
                        uVar37 = uVar37 - uVar3 * uStack_218;
                      }
                      if (uVar37 != uVar34) break;
                    }
                    plVar35 = (long *)*plVar35;
                  } while (plVar35 != (long *)0x0);
                }
              }
            }
            goto LAB_00af658c;
          }
          local_270 = *puVar17;
          if (((long)local_260 - (long)local_268 == -8) ||
             ((local_268 == (ulong *)0x0 && (local_260 != (ulong *)0x0)))) {
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          local_198 = 0xffffffffffffffff;
                    /* try { // try from 00af67b4 to 00af69b3 has its CatchHandler @ 00af7934 */
          iVar22 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_270);
          puVar32 = puVar43;
          if (puVar20 == puVar43) {
LAB_00af680c:
            if (puVar32 == puVar20) goto LAB_00af68c0;
            iVar22 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_270);
            lVar40 = param_1[0x6c];
            if (((*PTR_DAT_0199ab28 & 1) == 0) &&
               (iVar24 = FUN_0192134c(PTR_DAT_0199ab28), iVar24 != 0)) {
              *(undefined8 *)puVar18 = 0xffffffffffffffff;
              FUN_01921464(PTR_DAT_0199ab28);
            }
            lVar27 = lVar40 + (long)iVar22 * 0xc0;
            iVar24 = *(int *)puVar18;
            piVar41 = (int *)(lVar27 + 0x9c);
            if (puVar20 == puVar43) {
              iVar28 = *piVar41;
              iVar22 = *(int *)(lVar40 + (long)iVar22 * 0xc0 + 0xa0);
              if ((iVar28 != iVar24) || (iVar28 = iVar24, iVar22 != *(int *)(puVar18 + 4)))
              goto LAB_00af692c;
LAB_00af6920:
              iVar28 = (int)local_198;
            }
            else {
              iVar28 = *piVar41;
              iVar22 = *(int *)(lVar27 + 0xa0);
              while( true ) {
                if ((iVar28 == iVar24) && (iVar22 == *(int *)(puVar18 + 4))) goto LAB_00af6920;
                puVar32 = puVar43;
                while (((int)*puVar32 != iVar28 || (*(int *)((long)puVar32 + 4) != iVar22))) {
                  puVar32 = puVar32 + 1;
                  if (puVar20 == puVar32) goto LAB_00af692c;
                }
                if (puVar20 == puVar32) break;
                piVar41 = (int *)(param_1[0x47] + (long)iVar28 * 8);
                iVar28 = *piVar41;
                iVar22 = piVar41[1];
              }
LAB_00af692c:
              local_198 = CONCAT44(iVar22,iVar28);
            }
          }
          else {
            lVar40 = param_1[0x6c] + (long)iVar22 * 0xc0;
            do {
              if (((int)*puVar32 == *(int *)(lVar40 + 0xa8)) &&
                 (*(int *)((long)puVar32 + 4) == *(int *)(lVar40 + 0xac))) goto LAB_00af680c;
              puVar32 = puVar32 + 1;
            } while (puVar20 != puVar32);
LAB_00af68c0:
            iVar22 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_270);
            piVar41 = (int *)(param_1[0x6c] + (long)iVar22 * 0xc0 + 0xa8);
            iVar28 = *piVar41;
            local_198 = *(undefined8 *)piVar41;
          }
          if (iVar28 == -1) {
            if ((PTR_PTR_0199c4d0[0x10] & 0xf) != 0) {
              iVar22 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_270);
              FUN_0071614c(&local_f0,param_1[0x6c] + (long)iVar22 * 0xc0);
                    /* try { // try from 00af69b4 to 00af69cb has its CatchHandler @ 00af7850 */
              FUN_01911fec(&local_140,&local_f0,0,8,&local_f0);
              if ((local_f0 & 1) != 0) {
                free(local_e0);
              }
              pvVar38 = (void *)((ulong)&local_140 | 1);
              uVar26 = (ulong)((byte)local_140 >> 1);
              if ((local_140 & 1) != 0) {
                pvVar38 = local_130;
                uVar26 = CONCAT44(uStack_134,local_138);
              }
                    /* try { // try from 00af69fc to 00af6a23 has its CatchHandler @ 00af7838 */
              FUN_006df068(PTR_PTR_0199c4d0,1,
                           "{} cannot find non-removed keyrigs in L1 {} to re-assign anchors!",0x41,
                           "checkReassignAnchorsWithinL1",0x1c,pvVar38,uVar26);
              if ((local_140 & 1) != 0) {
                free(local_130);
              }
            }
          }
          else {
            uVar23 = FUN_016deb68(param_1[0xc]);
            plVar35 = (long *)param_1[0x12];
            lVar40 = param_1[0xc];
            if (plVar35 == (long *)0x0) {
              local_120[0] = (uint *)0x0;
            }
            else if (param_1 + 0xe == plVar35) {
              local_120[0] = &local_140;
                    /* try { // try from 00af6a5c to 00af6a63 has its CatchHandler @ 00af7934 */
              (**(code **)(*plVar35 + 0x18))(plVar35,&local_140);
            }
            else {
              local_120[0] = (uint *)(**(code **)(*plVar35 + 0x10))();
            }
            FUN_007da144(&local_f0,uVar23,lVar40,&local_140);
            if (&local_140 == local_120[0]) {
              pcVar29 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00af6aa0:
              (*pcVar29)();
            }
            else if (local_120[0] != (uint *)0x0) {
              pcVar29 = *(code **)(*(long *)local_120[0] + 0x28);
              goto LAB_00af6aa0;
            }
            local_140 = (uint)local_f0;
            iStack_13c = (int)(local_f0 >> 0x20);
            local_138 = (undefined4)uStack_e8;
            local_130 = local_e0;
            if (local_b0 == (long *)0x0) {
              local_100 = (uint **)0x0;
              uVar23 = *(undefined4 *)((long)local_e0 + 0x34);
LAB_00af6af4:
              local_80 = (byte *)0x0;
              pvVar38 = local_e0;
            }
            else {
              if (alStack_d0 == local_b0) {
                local_100 = local_120;
                (**(code **)(*local_b0 + 0x18))();
              }
              else {
                    /* try { // try from 00af6ad8 to 00af6b0f has its CatchHandler @ 00af7870 */
                local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
              }
              pvVar38 = local_e0;
              uVar23 = *(undefined4 *)((long)local_e0 + 0x34);
              if (local_b0 == (long *)0x0) goto LAB_00af6af4;
              if (alStack_d0 == local_b0) {
                local_80 = &local_a0;
                (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
              }
              else {
                    /* try { // try from 00af6b34 to 00af6b57 has its CatchHandler @ 00af786c */
                local_80 = (byte *)(**(code **)(*local_b0 + 0x10))();
              }
            }
            FUN_007da144(local_190,uVar23,pvVar38,&local_a0);
            if (&local_a0 == local_80) {
              pcVar29 = *(code **)(*(long *)local_80 + 0x20);
LAB_00af6b94:
              (*pcVar29)();
            }
            else if (local_80 != (byte *)0x0) {
              pcVar29 = *(code **)(*(long *)local_80 + 0x28);
              goto LAB_00af6b94;
            }
            if (local_140 != local_190[0]) {
              do {
                local_1a0 = CONCAT44(local_138,iStack_13c);
                    /* try { // try from 00af6c14 to 00af6c1f has its CatchHandler @ 00af7940 */
                iVar22 = (**(code **)(*param_1 + 0x30))(param_1,&local_1a0);
                local_1a8 = *(undefined8 *)(param_1[0x14] + (long)iVar22 * 0xd0 + 0x80);
                    /* try { // try from 00af6c40 to 00af6c4b has its CatchHandler @ 00af7944 */
                iVar24 = (**(code **)(param_1[0x3c] + 0x30))(plVar36,&local_1a8);
                if ((*(int *)(param_1[0x52] + (long)iVar24 * 0x150 + 0x70) == (int)local_270) &&
                   (*(int *)(param_1[0x52] + (long)iVar24 * 0x150 + 0x74) == local_270._4_4_)) {
                  puVar32 = puVar43;
                  if (puVar20 == puVar43) {
LAB_00af6cc0:
                    if (puVar32 != puVar20) {
                      lVar27 = (long)iVar22;
                      lVar40 = param_1[0x14] + lVar27 * 0xd0;
                      *(int *)(lVar40 + 0x80) = (int)local_198;
                      *(undefined4 *)(lVar40 + 0x84) = local_198._4_4_;
                    /* try { // try from 00af6cf0 to 00af6cfb has its CatchHandler @ 00af7914 */
                      iVar22 = (**(code **)(param_1[0x3c] + 0x30))(plVar36,&local_198);
                      lVar40 = param_1[0x52] + (long)iVar22 * 0x150;
                      fVar55 = -*(float *)(lVar40 + 0x50);
                      fVar7 = -*(float *)(lVar40 + 0x54);
                      fVar8 = -*(float *)(lVar40 + 0x58);
                      uVar10 = *(undefined8 *)(lVar40 + 100);
                      fVar9 = *(float *)(lVar40 + 0x60);
                      fVar57 = *(float *)(lVar40 + 0x5c);
                    /* try { // try from 00af6d44 to 00af6d4f has its CatchHandler @ 00af78f4 */
                      iVar22 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_1a8);
                      fVar51 = fVar55 * fVar55;
                      fVar45 = fVar7 * fVar7;
                      uVar48 = (undefined1)((uint)fVar45 >> 8);
                      uVar49 = (undefined1)((uint)fVar45 >> 0x10);
                      uVar50 = (undefined1)((uint)fVar45 >> 0x18);
                      auVar58[4] = SUB41(fVar45,0);
                      auVar58._0_4_ = fVar51;
                      auVar58[5] = uVar48;
                      auVar58[6] = uVar49;
                      auVar58[7] = uVar50;
                      auVar58._8_4_ = fVar8 * fVar8;
                      auVar58._12_4_ = fVar57 * fVar57;
                      auVar72[4] = SUB41(fVar45,0);
                      auVar72._0_4_ = fVar51;
                      auVar72[5] = uVar48;
                      auVar72[6] = uVar49;
                      auVar72[7] = uVar50;
                      auVar72._8_4_ = fVar8 * fVar8;
                      auVar72._12_4_ = fVar57 * fVar57;
                      auVar58 = NEON_ext(auVar58,auVar72,8,1);
                      lVar40 = param_1[0x52] + (long)iVar22 * 0x150;
                      fVar51 = SQRT(fVar51 + fVar45 + auVar58._0_4_ + auVar58._4_4_);
                      fVar64 = *(float *)(lVar40 + 0x58);
                      fVar62 = *(float *)(lVar40 + 0x5c);
                      auVar59._0_4_ = fVar55 / fVar51;
                      auVar59._4_4_ = fVar7 / fVar51;
                      auVar59._8_4_ = fVar8 / fVar51;
                      auVar59._12_4_ = fVar57 / fVar51;
                      fVar79 = (float)((ulong)uVar10 >> 0x20);
                      auVar58 = NEON_ext(auVar59,auVar59,8,1);
                      fVar45 = (float)uVar10;
                      fVar54 = auVar58._0_4_;
                      fVar51 = (float)*(undefined8 *)(lVar40 + 0x50);
                      auVar58 = NEON_ext(auVar59,auVar59,4,1);
                      fVar74 = fVar9 * auVar59._4_4_ - fVar45 * auVar59._0_4_;
                      fVar55 = (float)((ulong)*(undefined8 *)(lVar40 + 0x50) >> 0x20);
                      fVar56 = auVar58._0_4_;
                      fVar61 = auVar58._4_4_;
                      dVar78 = (double)CONCAT44(fVar79 * auVar59._0_4_,fVar45 * fVar54) -
                               (double)CONCAT44(fVar9 * fVar61,fVar79 * fVar56);
                      fVar65 = *(float *)(lVar40 + 0x68);
                      fVar68 = ((auVar59._12_4_ * fVar62 - auVar59._0_4_ * fVar51) -
                               auVar59._4_4_ * fVar55) - fVar64 * auVar59._8_4_;
                      fVar74 = fVar74 + fVar74;
                      dVar81 = (double)CONCAT44(fVar55 * auVar59._12_4_ + auVar59._4_4_ * fVar62 +
                                                fVar61 * fVar51,
                                                fVar51 * auVar59._12_4_ + auVar59._0_4_ * fVar62 +
                                                fVar56 * fVar64) -
                               (double)CONCAT44(auVar59._0_4_ * fVar64,fVar54 * fVar55);
                      fVar8 = (float)((ulong)*(undefined8 *)(lVar40 + 0x60) >> 0x20);
                      fVar7 = (float)*(undefined8 *)(lVar40 + 0x60);
                      fVar80 = auVar59._0_4_ * fVar8 - auVar59._4_4_ * fVar7;
                      fVar57 = SUB84(dVar78,0);
                      fVar57 = fVar57 + fVar57;
                      fVar52 = (float)((ulong)dVar78 >> 0x20);
                      fVar52 = fVar52 + fVar52;
                      fVar80 = fVar80 + fVar80;
                      fVar64 = (auVar59._8_4_ + fVar62 * auVar59._12_4_ * fVar64 +
                               auVar59._0_4_ * fVar55) - auVar59._4_4_ * fVar51;
                      dVar78 = (double)CONCAT44(fVar61 * fVar7,fVar56 * fVar65) -
                               (double)CONCAT44(auVar59._0_4_ * fVar65,fVar54 * fVar8);
                      dVar82 = (double)CONCAT44(fVar61 * fVar57,fVar56 * fVar74) -
                               (double)CONCAT44(auVar59._0_4_ * fVar74,fVar54 * fVar52);
                      fVar62 = SUB84(dVar78,0);
                      fVar62 = fVar62 + fVar62;
                      fVar53 = (float)((ulong)dVar78 >> 0x20);
                      fVar53 = fVar53 + fVar53;
                      fVar66 = SUB84(dVar81,0);
                      fVar51 = fVar66 * fVar66;
                      fVar67 = (float)((ulong)dVar81 >> 0x20);
                      fVar55 = fVar67 * fVar67;
                      lVar40 = param_1[0x14] + lVar27 * 0xd0;
                      dVar78 = (double)CONCAT44(fVar61 * fVar62,fVar56 * fVar80) -
                               (double)CONCAT44(auVar59._0_4_ * fVar80,fVar54 * fVar53);
                      auVar11._4_4_ = fVar55;
                      auVar11._0_4_ = fVar51;
                      auVar11._8_4_ = fVar64 * fVar64;
                      auVar11._12_4_ = fVar68 * fVar68;
                      auVar12._4_4_ = fVar55;
                      auVar12._0_4_ = fVar51;
                      auVar12._8_4_ = fVar64 * fVar64;
                      auVar12._12_4_ = fVar68 * fVar68;
                      auVar58 = NEON_ext(auVar11,auVar12,8,1);
                      fVar76 = *(float *)(lVar40 + 0x68);
                      fVar75 = *(float *)(lVar40 + 0x6c);
                      fVar51 = SQRT(fVar51 + fVar55 + auVar58._0_4_ + auVar58._4_4_);
                      fVar63 = (float)((ulong)*(undefined8 *)(lVar40 + 0x60) >> 0x20);
                      fVar66 = fVar66 / fVar51;
                      fVar67 = fVar67 / fVar51;
                      fVar64 = fVar64 / fVar51;
                      fVar68 = fVar68 / fVar51;
                      fVar51 = (float)*(undefined8 *)(lVar40 + 0x60);
                      auVar13._4_4_ = fVar67;
                      auVar13._0_4_ = fVar66;
                      auVar13._8_4_ = fVar64;
                      auVar13._12_4_ = fVar68;
                      auVar14._4_4_ = fVar67;
                      auVar14._0_4_ = fVar66;
                      auVar14._8_4_ = fVar64;
                      auVar14._12_4_ = fVar68;
                      auVar58 = NEON_ext(auVar13,auVar14,8,1);
                      auVar15._4_4_ = fVar67;
                      auVar15._0_4_ = fVar66;
                      auVar15._8_4_ = fVar64;
                      auVar15._12_4_ = fVar68;
                      auVar16._4_4_ = fVar67;
                      auVar16._0_4_ = fVar66;
                      auVar16._8_4_ = fVar64;
                      auVar16._12_4_ = fVar68;
                      auVar72 = NEON_ext(auVar15,auVar16,4,1);
                      fVar71 = auVar72._0_4_;
                      fVar73 = auVar72._4_4_;
                      fVar61 = auVar58._0_4_;
                      fVar54 = ((fVar75 * fVar68 - fVar51 * fVar66) - fVar67 * fVar63) -
                               fVar76 * fVar64;
                      dVar70 = (double)CONCAT44(fVar76 * fVar68 + fVar73 * fVar75 + fVar63 * fVar66,
                                                fVar63 * fVar68 + fVar71 * fVar75 + fVar51 * fVar61)
                               - (double)CONCAT44(fVar51 * fVar67,fVar66 * fVar76);
                      fVar77 = *(float *)(lVar40 + 0x78);
                      fVar55 = (float)*(undefined8 *)(lVar40 + 0x70);
                      fVar69 = (float)((ulong)*(undefined8 *)(lVar40 + 0x70) >> 0x20);
                      dVar81 = (double)CONCAT44(fVar73 * fVar55,fVar71 * fVar77) -
                               (double)CONCAT44(fVar66 * fVar77,fVar61 * fVar69);
                      fVar56 = fVar66 * fVar69 - fVar67 * fVar55;
                      fVar56 = fVar56 + fVar56;
                      fVar64 = (fVar51 * fVar68 + fVar75 * fVar66 + fVar76 * fVar67) -
                               fVar63 * fVar64;
                      fVar63 = SUB84(dVar81,0);
                      fVar63 = fVar63 + fVar63;
                      fVar75 = (float)((ulong)dVar81 >> 0x20);
                      fVar75 = fVar75 + fVar75;
                      fVar51 = SUB84(dVar70,0);
                      fVar76 = (float)((ulong)dVar70 >> 0x20);
                      dVar81 = (double)CONCAT44(fVar73 * fVar63,fVar71 * fVar56) -
                               (double)CONCAT44(fVar66 * fVar56,fVar61 * fVar75);
                      auVar60._0_4_ = fVar64 * fVar64;
                      auVar60._4_4_ = fVar51 * fVar51;
                      auVar60._8_4_ = fVar76 * fVar76;
                      auVar60._12_4_ = fVar54 * fVar54;
                      fVar8 = -fVar45 + fVar52 * auVar59._12_4_ + (float)((ulong)dVar82 >> 0x20) +
                              fVar8 + fVar53 * auVar59._12_4_ + (float)((ulong)dVar78 >> 0x20) +
                              fVar69 + fVar75 * fVar68 + (float)((ulong)dVar81 >> 0x20);
                      auVar58 = NEON_ext(auVar60,auVar60,8,1);
                      *(ulong *)(lVar40 + 0x70) =
                           CONCAT17((char)((uint)fVar8 >> 0x18),
                                    CONCAT16((char)((uint)fVar8 >> 0x10),
                                             CONCAT15((char)((uint)fVar8 >> 8),
                                                      CONCAT14(SUB41(fVar8,0),
                                                               -fVar9 + fVar57 * auVar59._12_4_ +
                                                               SUB84(dVar82,0) +
                                                               fVar7 + fVar62 * auVar59._12_4_ +
                                                               SUB84(dVar78,0) +
                                                               fVar55 + fVar63 * fVar68 +
                                                               SUB84(dVar81,0)))));
                      fVar7 = SQRT(auVar60._0_4_ + auVar60._4_4_ + auVar58._0_4_ + auVar58._4_4_);
                      fVar51 = fVar51 / fVar7;
                      *(ulong *)(lVar40 + 0x68) = CONCAT44(fVar54 / fVar7,fVar76 / fVar7);
                      *(ulong *)(lVar40 + 0x60) =
                           CONCAT17((char)((uint)fVar51 >> 0x18),
                                    CONCAT16((char)((uint)fVar51 >> 0x10),
                                             CONCAT15((char)((uint)fVar51 >> 8),
                                                      CONCAT14(SUB41(fVar51,0),fVar64 / fVar7))));
                      *(float *)(lVar40 + 0x78) =
                           (auVar59._0_4_ * fVar52 - auVar59._4_4_ * fVar57) +
                           (auVar59._12_4_ * fVar74 - fVar79) +
                           (auVar59._0_4_ * fVar53 - auVar59._4_4_ * fVar62) +
                           auVar59._12_4_ + fVar80 * fVar65 +
                           (fVar66 * fVar75 - fVar67 * fVar63) + fVar77 + fVar56 * fVar68;
                    /* try { // try from 00af6fb8 to 00af6fc3 has its CatchHandler @ 00af78d8 */
                      iVar22 = (**(code **)(param_1[0x3c] + 0x30))(plVar36,&local_1a8);
                      pcVar30 = (char *)(param_1[0x52] + (long)iVar22 * 0x150 + 0xe8);
                      if (*pcVar30 != '\0') {
                        *pcVar30 = '\0';
                      }
                    /* try { // try from 00af6fe4 to 00af6fef has its CatchHandler @ 00af78f8 */
                      iVar22 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_198);
                      if (*(char *)(param_1[0x52] + (long)iVar22 * 0x150 + 0xe8) == '\0') {
                    /* try { // try from 00af700c to 00af7017 has its CatchHandler @ 00af7868 */
                        iVar22 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_198);
                        lVar40 = param_1[0x52] + (long)iVar22 * 0x150;
                        puVar4 = (undefined8 *)(param_1[0x14] + lVar27 * 0xd0);
                        uVar10 = *puVar4;
                        *(undefined8 *)(lVar40 + 0xf8) = puVar4[1];
                        *(undefined8 *)(lVar40 + 0xf0) = uVar10;
                        if (*(char *)(lVar40 + 0xe8) == '\0') {
                          *(char *)(lVar40 + 0xe8) = '\x01';
                        }
                      }
                      if (2 < (*(uint *)(PTR_PTR_0199c4d0 + 0x10) & 0xf)) {
                    /* try { // try from 00af7068 to 00af706f has its CatchHandler @ 00af78d0 */
                        FUN_007369a0(&local_a0,param_1[0x14] + lVar27 * 0xd0);
                    /* try { // try from 00af7070 to 00af7087 has its CatchHandler @ 00af78b8 */
                        FUN_01911fec(local_1c0,&local_a0,0,8,&local_a0);
                        if ((local_a0 & 1) != 0) {
                          free(local_90);
                        }
                    /* try { // try from 00af70a0 to 00af70bf has its CatchHandler @ 00af78fc */
                        iVar22 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_1a8);
                        FUN_0071614c(&local_a0,param_1[0x52] + (long)iVar22 * 0x150);
                    /* try { // try from 00af70c0 to 00af70d7 has its CatchHandler @ 00af78a4 */
                        FUN_01911fec(local_1d8,&local_a0,0,8,&local_a0);
                        if ((local_a0 & 1) != 0) {
                          free(local_90);
                        }
                    /* try { // try from 00af70f0 to 00af710f has its CatchHandler @ 00af78dc */
                        iVar22 = (**(code **)(*plVar36 + 0x30))(plVar36,&local_198);
                        FUN_0071614c(&local_a0,param_1[0x52] + (long)iVar22 * 0x150);
                    /* try { // try from 00af7110 to 00af7127 has its CatchHandler @ 00af7878 */
                        FUN_01911fec(local_1f0,&local_a0,0,8,&local_a0);
                        if ((local_a0 & 1) != 0) {
                          free(local_90);
                        }
                        pvVar38 = (void *)((ulong)local_1c0 | 1);
                        uVar26 = (ulong)((byte)local_1c0[0] >> 1);
                        if ((local_1c0[0] & 1) != 0) {
                          pvVar38 = local_1b0;
                          uVar26 = local_1b8;
                        }
                        bVar21 = (local_1d8[0] & 1) != 0;
                        uVar42 = (ulong)(local_1d8[0] >> 1);
                        if (bVar21) {
                          uVar42 = local_1d0;
                        }
                        pvVar39 = (void *)((ulong)local_1d8 | 1);
                        if (bVar21) {
                          pvVar39 = local_1c8;
                        }
                        pvVar2 = (void *)((ulong)local_1f0 | 1);
                        uVar33 = (ulong)(local_1f0[0] >> 1);
                        if ((local_1f0[0] & 1) != 0) {
                          pvVar2 = local_1e0;
                          uVar33 = local_1e8;
                        }
                    /* try { // try from 00af718c to 00af71ab has its CatchHandler @ 00af788c */
                        FUN_00846240(PTR_PTR_0199c4d0,3,
                                     "Re-assign anchor {} from targetKr {} to newTargetKr {}",0x36,
                                     pvVar38,uVar26,pvVar39,uVar42,pvVar2,uVar33);
                        if ((local_1f0[0] & 1) != 0) {
                          free(local_1e0);
                        }
                        if ((local_1d8[0] & 1) != 0) {
                          free(local_1c8);
                        }
                        if ((local_1c0[0] & 1) != 0) {
                          free(local_1b0);
                        }
                      }
                    }
                  }
                  else {
                    do {
                      if (((int)*puVar32 == (int)local_1a8) &&
                         (*(int *)((long)puVar32 + 4) == local_1a8._4_4_)) goto LAB_00af6cc0;
                      puVar32 = puVar32 + 1;
                    } while (puVar20 != puVar32);
                  }
                }
                    /* try { // try from 00af71d4 to 00af720f has its CatchHandler @ 00af7948 */
                local_140 = FUN_016debec(local_130,local_140);
                if (local_140 < *(uint *)((long)local_130 + 0x34)) {
                  local_1c0[0] = local_140;
                  if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00af780c to 00af780f has its CatchHandler @ 00af7938 */
                    FUN_0069f780();
                  }
                  (**(code **)(*local_100 + 0xc))(&local_a0,local_100,local_1c0);
                  iStack_13c = (int)CONCAT71(uStack_9f,local_a0);
                  local_138 = (undefined4)((uint7)uStack_9f >> 0x18);
                }
              } while (local_140 != local_190[0]);
            }
            if (alStack_170 == local_150) {
              (**(code **)(*local_150 + 0x20))();
              if (local_120 == local_100) goto LAB_00af7258;
LAB_00af6bdc:
              if (local_100 != (uint **)0x0) {
                pcVar29 = *(code **)(*local_100 + 10);
                goto LAB_00af7260;
              }
            }
            else {
              if (local_150 != (long *)0x0) {
                (**(code **)(*local_150 + 0x28))();
              }
              if (local_120 != local_100) goto LAB_00af6bdc;
LAB_00af7258:
              pcVar29 = *(code **)(*local_100 + 8);
LAB_00af7260:
              (*pcVar29)();
            }
            if (alStack_d0 == local_b0) {
              (**(code **)(*local_b0 + 0x20))();
            }
            else if (local_b0 != (long *)0x0) {
              (**(code **)(*local_b0 + 0x28))();
            }
          }
          if (local_268 != (ulong *)0x0) {
            local_260 = local_268;
            free(local_268);
          }
        }
                    /* try { // try from 00af729c to 00af72a7 has its CatchHandler @ 00af7924 */
        iVar22 = (**(code **)(*plVar1 + 0x30))(plVar1,puVar17);
        piVar41 = (int *)(param_1[0x6c] + (long)iVar22 * 0xc0 + 0x9c);
        iVar22 = *piVar41;
        if (((*PTR_DAT_0199b2e8 & 1) == 0) && (iVar24 = FUN_0192134c(PTR_DAT_0199b2e8), iVar24 != 0)
           ) {
          *(undefined8 *)puVar19 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199b2e8);
        }
LAB_00af72fc:
        iVar24 = iVar22;
        if ((*piVar41 != *(int *)puVar19) || (piVar41[1] != *(int *)(puVar19 + 4))) {
                    /* try { // try from 00af7328 to 00af7333 has its CatchHandler @ 00af79f8 */
          iVar22 = (**(code **)(*plVar36 + 0x30))(plVar36,piVar41);
          if (uStack_218 != 0) {
            cVar46 = POPCOUNT((char)(uStack_218 >> 0x10));
            cVar47 = POPCOUNT((char)(uStack_218 >> 0x18));
            uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uStack_218 >> 0x38)),
                                         CONCAT16(POPCOUNT((char)(uStack_218 >> 0x30)),
                                                  CONCAT15(POPCOUNT((char)(uStack_218 >> 0x28)),
                                                           CONCAT14(POPCOUNT((char)(uStack_218 >>
                                                                                   0x20)),
                                                                    CONCAT13(cVar47,CONCAT12(cVar46,
                                                  CONCAT11(POPCOUNT((char)(uStack_218 >> 8)),
                                                           POPCOUNT((char)uStack_218)))))))),1);
            puVar32 = (ulong *)(param_1[0x52] + (long)iVar22 * 0x150);
            uVar26 = *puVar32;
            uVar42 = puVar32[1];
            uVar25 = CONCAT13(cVar47,CONCAT12(cVar46,uVar6));
            uVar33 = uVar42 ^ uVar26;
            if (uVar25 < 2) {
              uVar34 = uStack_218 - 1 & uVar33;
            }
            else {
              uVar34 = uVar33;
              if (uStack_218 <= uVar33) {
                uVar34 = 0;
                if (uStack_218 != 0) {
                  uVar34 = uVar33 / uStack_218;
                }
                uVar34 = uVar33 - uVar34 * uStack_218;
              }
            }
            plVar35 = *(long **)((long)local_220 + uVar34 * 8);
            if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0)) {
              if (uVar25 < 2) {
                do {
                  if (uVar33 == plVar35[1]) {
                    if ((plVar35[2] == uVar26) && (plVar35[3] == uVar42)) goto LAB_00af742c;
                  }
                  else if ((plVar35[1] & uStack_218 - 1) != uVar34) break;
                  plVar35 = (long *)*plVar35;
                } while (plVar35 != (long *)0x0);
              }
              else {
                do {
                  uVar37 = plVar35[1];
                  if (uVar33 == uVar37) {
                    if ((plVar35[2] == uVar26) && (plVar35[3] == uVar42)) goto LAB_00af742c;
                  }
                  else {
                    if (uStack_218 <= uVar37) {
                      uVar3 = 0;
                      if (uStack_218 != 0) {
                        uVar3 = uVar37 / uStack_218;
                      }
                      uVar37 = uVar37 - uVar3 * uStack_218;
                    }
                    if (uVar37 != uVar34) break;
                  }
                  plVar35 = (long *)*plVar35;
                } while (plVar35 != (long *)0x0);
              }
            }
          }
          goto LAB_00af72f0;
        }
        puVar44 = (undefined8 *)*puVar44;
      } while (puVar44 != (undefined8 *)0x0);
    }
                    /* try { // try from 00af74dc to 00af74ef has its CatchHandler @ 00af7834 */
    FUN_00cbd4a4(param_1,param_2,param_3,param_4 & 1);
    if (local_240 != (undefined8 *)0x0) {
      plVar1 = param_1 + 0x3c;
      puVar44 = local_240;
      do {
                    /* try { // try from 00af7520 to 00af752b has its CatchHandler @ 00af7928 */
        iVar22 = (**(code **)(param_1[0x56] + 0x30))(param_1 + 0x56,puVar44 + 2);
        piVar41 = (int *)(param_1[0x6c] + (long)iVar22 * 0xc0 + 0x9c);
        iVar22 = *piVar41;
        if (((*PTR_DAT_0199b2e8 & 1) == 0) && (iVar24 = FUN_0192134c(PTR_DAT_0199b2e8), iVar24 != 0)
           ) {
          *(undefined8 *)puVar19 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199b2e8);
        }
LAB_00af758c:
        iVar24 = iVar22;
        if ((*piVar41 != *(int *)puVar19) || (piVar41[1] != *(int *)(puVar19 + 4))) {
                    /* try { // try from 00af75b8 to 00af75c3 has its CatchHandler @ 00af79fc */
          iVar22 = (**(code **)(*plVar1 + 0x30))(plVar1,piVar41);
          if (uStack_218 != 0) {
            cVar46 = POPCOUNT((char)(uStack_218 >> 0x10));
            cVar47 = POPCOUNT((char)(uStack_218 >> 0x18));
            uVar6 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uStack_218 >> 0x38)),
                                         CONCAT16(POPCOUNT((char)(uStack_218 >> 0x30)),
                                                  CONCAT15(POPCOUNT((char)(uStack_218 >> 0x28)),
                                                           CONCAT14(POPCOUNT((char)(uStack_218 >>
                                                                                   0x20)),
                                                                    CONCAT13(cVar47,CONCAT12(cVar46,
                                                  CONCAT11(POPCOUNT((char)(uStack_218 >> 8)),
                                                           POPCOUNT((char)uStack_218)))))))),1);
            puVar32 = (ulong *)(param_1[0x52] + (long)iVar22 * 0x150);
            uVar26 = *puVar32;
            uVar42 = puVar32[1];
            uVar25 = CONCAT13(cVar47,CONCAT12(cVar46,uVar6));
            uVar33 = uVar42 ^ uVar26;
            if (uVar25 < 2) {
              uVar34 = uStack_218 - 1 & uVar33;
            }
            else {
              uVar34 = uVar33;
              if (uStack_218 <= uVar33) {
                uVar34 = 0;
                if (uStack_218 != 0) {
                  uVar34 = uVar33 / uStack_218;
                }
                uVar34 = uVar33 - uVar34 * uStack_218;
              }
            }
            plVar36 = *(long **)((long)local_220 + uVar34 * 8);
            if ((plVar36 != (long *)0x0) && (plVar36 = (long *)*plVar36, plVar36 != (long *)0x0)) {
              if (uVar25 < 2) {
                do {
                  if (uVar33 == plVar36[1]) {
                    if ((plVar36[2] == uVar26) && (plVar36[3] == uVar42)) goto LAB_00af76bc;
                  }
                  else if ((plVar36[1] & uStack_218 - 1) != uVar34) break;
                  plVar36 = (long *)*plVar36;
                } while (plVar36 != (long *)0x0);
              }
              else {
                do {
                  uVar37 = plVar36[1];
                  if (uVar33 == uVar37) {
                    if ((plVar36[2] == uVar26) && (plVar36[3] == uVar42)) goto LAB_00af76bc;
                  }
                  else {
                    if (uStack_218 <= uVar37) {
                      uVar3 = 0;
                      if (uStack_218 != 0) {
                        uVar3 = uVar37 / uStack_218;
                      }
                      uVar37 = uVar37 - uVar3 * uStack_218;
                    }
                    if (uVar37 != uVar34) break;
                  }
                  plVar36 = (long *)*plVar36;
                } while (plVar36 != (long *)0x0);
              }
            }
          }
          goto LAB_00af7580;
        }
        puVar44 = (undefined8 *)*puVar44;
        puVar17 = local_240;
      } while (puVar44 != (undefined8 *)0x0);
      while (puVar17 != (undefined8 *)0x0) {
        pvVar38 = (void *)*puVar17;
        free(puVar17);
        puVar17 = (undefined8 *)pvVar38;
      }
    }
    pvVar39 = local_250;
    local_250 = (void *)0x0;
    pvVar38 = local_220;
    puVar44 = local_210;
    if (pvVar39 != (void *)0x0) {
      free(pvVar39);
      pvVar38 = local_220;
      puVar44 = local_210;
    }
    while (puVar44 != (undefined8 *)0x0) {
      pvVar39 = (void *)*puVar44;
      local_220 = pvVar38;
      free(puVar44);
      pvVar38 = local_220;
      puVar44 = (undefined8 *)pvVar39;
    }
    local_220 = (void *)0x0;
    if (pvVar38 != (void *)0x0) {
      free(pvVar38);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00af667c:
  if (local_260 == local_258) {
    uVar42 = (long)local_260 - (long)local_268 >> 3;
    uVar26 = uVar42 + 1;
    if (uVar26 >> 0x3d != 0) {
                    /* try { // try from 00af7810 to 00af7817 has its CatchHandler @ 00af791c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_268);
    }
    uVar33 = (long)local_260 - (long)local_268 >> 2;
    if (uVar26 <= uVar33) {
      uVar26 = uVar33;
    }
    if (0xffffffffffffffe < uVar42) {
      uVar26 = 0x1fffffffffffffff;
    }
    if (uVar26 == 0) {
      lVar40 = 0;
    }
    else {
      if (uVar26 >> 0x3d != 0) {
                    /* try { // try from 00af7824 to 00af782f has its CatchHandler @ 00af791c */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00af66cc to 00af66cf has its CatchHandler @ 00af7874 */
      lVar40 = FUN_0068b3fc(uVar26 << 3);
    }
    puVar31 = (ulong *)(lVar40 + uVar42 * 8);
    local_260 = puVar31 + 1;
    *puVar31 = local_f0;
    __ptr = puVar43;
    while (puVar43 != puVar20) {
      puVar43 = puVar43 + -1;
      puVar31 = puVar31 + -1;
      *puVar31 = *puVar43;
      *puVar43 = 0xffffffffffffffff;
      __ptr = local_268;
    }
    local_258 = (ulong *)(lVar40 + uVar26 * 8);
    local_268 = puVar31;
    if (__ptr != (ulong *)0x0) {
      free(__ptr);
    }
  }
  else {
    *local_260 = local_f0;
    local_260 = local_260 + 1;
  }
LAB_00af658c:
  puVar32 = (ulong *)(param_1[0x47] + (long)(int)*puVar32 * 8);
  goto LAB_00af6598;
LAB_00af742c:
  local_278 = *(undefined8 *)piVar41;
                    /* try { // try from 00af7434 to 00af745f has its CatchHandler @ 00af79d8 */
  FUN_00af4dd4(param_1,&local_278);
  FUN_00cbe06c(param_1,piVar41,param_5 & 1,param_6 & 1,0);
  FUN_00cbe60c(param_1,piVar41);
LAB_00af72f0:
  iVar22 = *piVar41;
  if (*piVar41 == iVar24) {
    piVar41 = (int *)(param_1[0x47] + (long)iVar24 * 8);
    iVar22 = *piVar41;
  }
  goto LAB_00af72fc;
LAB_00af76bc:
                    /* try { // try from 00af76bc to 00af776f has its CatchHandler @ 00af79f4 */
  FUN_00cb9214(&local_140,param_1,piVar41,puVar44 + 2);
  iVar22 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_140);
  puVar32 = (ulong *)(param_1[0x52] + (long)iVar22 * 0x150);
  uStack_e8 = puVar32[1];
  local_f0 = *puVar32;
  uVar26 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_140);
  uVar25 = (uint)uVar26;
  if ((-1 < (int)uVar25) &&
     (((uVar25 < *(uint *)((long)param_1 + 0x21c) &&
       ((*(ulong *)(param_1[0x40] + (ulong)(uVar25 >> 6) * 8) >> (uVar26 & 0x3f) & 1) != 0)) &&
      (*(int *)(param_1[0x44] + (long)(int)local_140 * 4) == iStack_13c)))) {
    uVar23 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_140);
    (**(code **)(*plVar1 + 0x18))(plVar1,uVar23);
  }
                    /* try { // try from 00af7574 to 00af757f has its CatchHandler @ 00af79f4 */
  FUN_007da20c(param_1 + 0x148,&local_f0);
LAB_00af7580:
  iVar22 = *piVar41;
  if (*piVar41 == iVar24) {
    piVar41 = (int *)(param_1[0x47] + (long)iVar24 * 8);
    iVar22 = *piVar41;
  }
  goto LAB_00af758c;
}


// ==== 00af7a58  FUN_00af7a58  size=1076

/* WARNING: Type propagation algorithm not settling */

int FUN_00af7a58(long param_1,long *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long ******pppppplVar11;
  long *******ppppppplVar12;
  long *plVar13;
  long *******ppppppplVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  long *******ppppppplVar18;
  undefined8 local_a8;
  long **local_a0;
  long *local_98;
  undefined8 uStack_90;
  long *******local_88;
  long *******local_80;
  long local_78;
  long ***local_70;
  long **pplStack_68;
  
  local_80 = (long *******)0x0;
  local_78 = 0;
  puVar16 = (uint *)*param_2;
  puVar17 = (uint *)param_2[1];
  local_88 = (long *******)&local_80;
  if (puVar16 != puVar17) {
    plVar13 = (long *)(param_1 + 0x5f0);
    do {
                    /* try { // try from 00af7ad8 to 00af7ae3 has its CatchHandler @ 00af7e9c */
      uVar8 = (**(code **)(*plVar13 + 0x38))(plVar13,puVar16);
      uVar5 = (uint)uVar8;
      if ((((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_1 + 0x62c))) &&
          ((*(ulong *)(*(long *)(param_1 + 0x610) + (ulong)(uVar5 >> 6) * 8) >> (uVar8 & 0x3f) & 1)
           != 0)) &&
         (*(uint *)(*(long *)(param_1 + 0x630) + ((ulong)*puVar16 & 0x1fffff) * 4) ==
          (*puVar16 >> 0x15 & 0x3ff))) {
                    /* try { // try from 00af7b2c to 00af7b37 has its CatchHandler @ 00af7e90 */
        iVar6 = (**(code **)(*plVar13 + 0x38))(plVar13,puVar16);
        lVar10 = *(long *)(param_1 + 0x668) + (long)iVar6 * 0xb0;
        iVar6 = *(int *)(lVar10 + 0x84);
        uVar5 = *(uint *)(lVar10 + 0x88);
        ppppppplVar18 = (long *******)&local_80;
        ppppppplVar12 = (long *******)&local_80;
        ppppppplVar14 = local_80;
        while (ppppppplVar14 != (long *******)0x0) {
          while( true ) {
            ppppppplVar12 = ppppppplVar14;
            iVar7 = *(int *)((long)ppppppplVar12 + 0x1c);
            bVar4 = uVar5 < *(uint *)(ppppppplVar12 + 4);
            if (iVar6 != iVar7) {
              bVar4 = iVar6 < iVar7;
            }
            if (!bVar4) break;
            ppppppplVar14 = (long *******)*ppppppplVar12;
            ppppppplVar18 = ppppppplVar12;
            if ((long *******)*ppppppplVar12 == (long *******)0x0) {
              pppppplVar11 = *ppppppplVar12;
              goto joined_r0x00af7c08;
            }
          }
          bVar4 = *(uint *)(ppppppplVar12 + 4) < uVar5;
          if (iVar6 != iVar7) {
            bVar4 = iVar7 < iVar6;
          }
          if (!bVar4) break;
          ppppppplVar18 = ppppppplVar12 + 1;
          ppppppplVar14 = (long *******)*ppppppplVar18;
        }
        pppppplVar11 = *ppppppplVar18;
joined_r0x00af7c08:
        if (pppppplVar11 == (long ******)0x0) {
                    /* try { // try from 00af7bcc to 00af7bd7 has its CatchHandler @ 00af7e8c */
          pppppplVar11 = (long ******)FUN_0068b3fc(0x28);
          *(int *)((long)pppppplVar11 + 0x1c) = iVar6;
          *(uint *)(pppppplVar11 + 4) = uVar5;
          *pppppplVar11 = (long *****)0x0;
          pppppplVar11[1] = (long *****)0x0;
          pppppplVar11[2] = (long *****)ppppppplVar12;
          *ppppppplVar18 = pppppplVar11;
          if ((long *******)*local_88 != (long *******)0x0) {
            pppppplVar11 = *ppppppplVar18;
            local_88 = (long *******)*local_88;
          }
          FUN_0068b434(local_80,pppppplVar11);
          local_78 = local_78 + 1;
        }
      }
      puVar16 = puVar16 + 1;
    } while (puVar16 != puVar17);
    if (local_78 != 0) {
      local_70 = &local_a0;
      local_a0 = &local_98;
      local_98 = (long *)0x0;
      uStack_90 = 0;
      lVar2 = param_2[1];
      pplStack_68 = local_a0;
      puVar16 = (uint *)PTR_DAT_0199ab60;
      for (lVar10 = *param_2; PTR_DAT_0199ab60 = (undefined *)puVar16, lVar10 != lVar2;
          lVar10 = lVar10 + 4) {
                    /* try { // try from 00af7c3c to 00af7c47 has its CatchHandler @ 00af7e98 */
        FUN_00afb6ac(&local_70,lVar10);
        puVar16 = (uint *)PTR_DAT_0199ab60;
      }
      if ((long ********)local_88 == &local_80) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        ppppppplVar18 = local_88;
        do {
                    /* try { // try from 00af7ca0 to 00af7cab has its CatchHandler @ 00af7e94 */
          iVar7 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))
                            ((long *)(param_1 + 0x1e0),(undefined8 *)((long)ppppppplVar18 + 0x1c));
          puVar17 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0xa4);
          uVar5 = *puVar17;
          if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199ab58), iVar7 != 0)
             ) {
            *puVar16 = *puVar16 | 0x7fffffff;
            FUN_01921464(PTR_DAT_0199ab58);
          }
          uVar9 = *puVar17;
          if (((*puVar16 ^ uVar9) & 0x7fffffff) != 0) {
            uVar5 = uVar5 & 0x1fffff;
            if (local_98 == (long *)0x0) {
              do {
                uVar15 = uVar9 & 0x1fffff;
                if ((uVar9 & 0x1fffff) == uVar5) {
                  uVar9 = *(uint *)(*(long *)(param_1 + 0x648) + (ulong)uVar5 * 4);
                  uVar15 = uVar9 & 0x1fffff;
                }
                uVar5 = uVar15;
              } while (((*puVar16 ^ uVar9) & 0x7fffffff) != 0);
            }
            else {
              do {
                if (local_98 != (long *)0x0) {
                  uVar15 = uVar9 & 0x1fffff;
                  uVar3 = uVar9 >> 0x15 & 0x3ff;
                  plVar13 = local_98;
                  do {
                    uVar1 = *(uint *)((long)plVar13 + 0x1c) & 0x1fffff;
                    if (uVar15 == uVar1) {
                      uVar1 = *(uint *)((long)plVar13 + 0x1c) >> 0x15 & 0x3ff;
                      if (uVar1 <= uVar3) {
                        if (uVar3 <= uVar1) {
LAB_00af7d3c:
                          local_a8 = *(undefined8 *)((long)ppppppplVar18 + 0x1c);
                    /* try { // try from 00af7d44 to 00af7d5b has its CatchHandler @ 00af7ea4 */
                          FUN_00cbc3d8(param_1,&local_a8,puVar17,param_3 & 1,param_4 & 1);
                          uVar9 = *puVar17;
                          iVar6 = iVar6 + 1;
                          break;
                        }
LAB_00af7cfc:
                        plVar13 = plVar13 + 1;
                      }
                    }
                    else if (uVar1 <= uVar15) {
                      if (uVar15 <= uVar1) goto LAB_00af7d3c;
                      goto LAB_00af7cfc;
                    }
                    plVar13 = (long *)*plVar13;
                  } while (plVar13 != (long *)0x0);
                }
                uVar15 = uVar9 & 0x1fffff;
                if (uVar15 == uVar5) {
                  puVar17 = (uint *)(*(long *)(param_1 + 0x648) + (ulong)uVar5 * 4);
                  uVar9 = *puVar17;
                  uVar15 = uVar9 & 0x1fffff;
                }
                uVar5 = uVar15;
              } while (((*puVar16 ^ uVar9) & 0x7fffffff) != 0);
            }
          }
          ppppppplVar12 = (long *******)ppppppplVar18[1];
          if ((long *******)ppppppplVar18[1] == (long *******)0x0) {
            ppppppplVar12 = ppppppplVar18 + 2;
            ppppppplVar14 = (long *******)*ppppppplVar12;
            if ((long *******)*ppppppplVar14 != ppppppplVar18) {
              do {
                pppppplVar11 = *ppppppplVar12;
                ppppppplVar12 = (long *******)(pppppplVar11 + 2);
                ppppppplVar14 = (long *******)*ppppppplVar12;
              } while (*ppppppplVar14 != pppppplVar11);
            }
          }
          else {
            do {
              ppppppplVar14 = ppppppplVar12;
              ppppppplVar12 = (long *******)*ppppppplVar14;
            } while ((long *******)*ppppppplVar14 != (long *******)0x0);
          }
          ppppppplVar18 = ppppppplVar14;
        } while ((long ********)ppppppplVar14 != &local_80);
      }
      FUN_0068cfac(&local_a0,local_98);
      goto LAB_00af7e5c;
    }
  }
  iVar6 = 0;
LAB_00af7e5c:
  FUN_0068cfac(&local_88,local_80);
  return iVar6;
}


// ==== 00af7ec8  FUN_00af7ec8  size=3860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00af7ec8(long *param_1,undefined8 *param_2,int param_3)

{
  long *plVar1;
  int *piVar2;
  ulong *puVar3;
  long lVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  code *pcVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar24;
  uint *puVar25;
  int *piVar26;
  undefined8 uVar27;
  undefined8 local_1e8;
  undefined8 local_1e0;
  char *local_1d8;
  void *local_1d0;
  undefined8 *puStack_1c8;
  undefined8 *local_1c0;
  undefined8 uStack_1b8;
  long local_1b0;
  long local_1a8;
  undefined8 local_198;
  undefined8 local_190;
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  void *local_130;
  uint *local_120 [4];
  uint **local_100;
  char *local_f0;
  ulong uStack_e8;
  char *local_e0;
  undefined8 uStack_d8;
  long alStack_d0 [4];
  long *local_b0;
  long local_a0;
  long lStack_98;
  long *local_80;
  long local_68;
  undefined8 *puVar23;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar1 = param_1 + 0x56;
  iVar11 = (**(code **)(param_1[0x56] + 0x30))(plVar1);
  if (*(int *)(param_1[0x6c] + (long)iVar11 * 0xc0 + 0x90) < 1) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019c1060 & 1) == 0) && (iVar11 = FUN_0192134c(&DAT_019c1060), iVar11 != 0)) {
        DAT_019c10b0 = 0;
        DAT_019c10a8 = _UNK_0040ef08;
        DAT_019c10a0 = _DAT_0040ef00;
        FUN_01921464(&DAT_019c1060);
      }
      lVar17 = FUN_018f5418();
      lVar24 = DAT_019c10a0;
      if ((lVar17 < DAT_019c10a0) ||
         (lVar17 = FUN_0192a4f0(DAT_019c10a0,DAT_019c10a8 + lVar17), lVar17 != lVar24)) {
        FUN_0192a790(1,&DAT_019c10b0);
      }
      else {
        uVar12 = FUN_0192a640(0,&DAT_019c10b0);
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}subtreeRoot at level 0",0x1c,
                     "perception.mapper.map_culling.deleteSubtree",0x2b,uVar12);
      }
    }
    uVar18 = FUN_018047fc();
    if ((uVar18 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","subtreeRoot at level 0",0x16);
    }
    goto LAB_00af8a60;
  }
  iVar11 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
  iVar11 = *(int *)(param_1[0x6c] + (long)iVar11 * 0xc0 + 0x90);
  if (iVar11 < 1) {
    local_f0 = "map[subtreeRoot].level()";
    local_e0 = "1";
    uStack_d8 = 1;
    uStack_e8 = (long)iVar11;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("map[subtreeRoot].level() >= 1",&local_f0,"The subtreeRoot node has to be L1+",0x22
                );
  }
  local_198 = 0xffffffffffffffff;
  FUN_00cba09c(param_1,param_2,&local_198);
  uStack_1b8 = 0;
  local_1c0 = (undefined8 *)0x0;
  local_1a8 = 0;
  local_1b0 = 0;
  puStack_1c8 = (undefined8 *)0x0;
  local_1d0 = (void *)0x0;
                    /* try { // try from 00af7f7c to 00af7f83 has its CatchHandler @ 00af8e08 */
  FUN_00a693e8(&local_1d0);
  *(undefined8 *)
   (*(long *)((long)puStack_1c8 + ((ulong)(local_1b0 + local_1a8) >> 6 & 0x3fffffffffffff8)) +
   (local_1b0 + local_1a8 & 0x1ffU) * 8) = *param_2;
  puVar8 = PTR_PTR_0199c4d0;
  puVar7 = PTR_DAT_0199afb8;
  iVar11 = 0;
  bVar10 = local_1a8 != -1;
  local_1a8 = local_1a8 + 1;
  if (bVar10) {
    plVar16 = param_1 + 0x56;
    do {
      lVar21 = local_1a8 + -1;
      lVar24 = local_1a8 + local_1b0;
      lVar17 = 0;
      if ((long)local_1c0 - (long)puStack_1c8 != 0) {
        lVar17 = ((long)local_1c0 - (long)puStack_1c8) * 0x40 + -1;
      }
      local_190 = *(char **)(*(long *)((long)puStack_1c8 +
                                      ((ulong)(local_1b0 + lVar21) >> 6 & 0x3fffffffffffff8)) +
                            (local_1b0 + lVar21 & 0x1ffU) * 8);
      local_1a8 = lVar21;
      if (0x3ff < (lVar17 - lVar24) + 1U) {
        free((void *)local_1c0[-1]);
        local_1c0 = local_1c0 + -1;
      }
      if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00af8180 to 00af818b has its CatchHandler @ 00af8e1c */
        iVar15 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_190);
        lVar24 = param_1[0x6c];
                    /* try { // try from 00af819c to 00af81bb has its CatchHandler @ 00af8e60 */
        iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_190);
        FUN_0071614c(&local_f0,param_1[0x6c] + (long)iVar13 * 0xc0);
                    /* try { // try from 00af81bc to 00af81d3 has its CatchHandler @ 00af8e38 */
        FUN_01911fec(&local_140,&local_f0,0,8,&local_f0);
        if (((ulong)local_f0 & 1) != 0) {
          free(local_e0);
        }
        uVar18 = (ulong)((byte)local_140 >> 1);
        pvVar5 = (void *)((ulong)&local_140 | 1);
        if ((local_140 & 1) != 0) {
          uVar18 = CONCAT44(uStack_134,local_138);
          pvVar5 = local_130;
        }
                    /* try { // try from 00af8208 to 00af821f has its CatchHandler @ 00af8e20 */
        FUN_006e4788(puVar8,3,"processing L{} node {}",0x16,
                     (long)*(int *)(lVar24 + (long)iVar15 * 0xc0 + 0x90),pvVar5,uVar18);
        if ((local_140 & 1) != 0) {
          free(local_130);
        }
      }
                    /* try { // try from 00af8238 to 00af8243 has its CatchHandler @ 00af8e64 */
      iVar15 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_190);
      if (*(int *)(param_1[0x6c] + (long)iVar15 * 0xc0 + 0x90) == 1) {
                    /* try { // try from 00af825c to 00af82a3 has its CatchHandler @ 00af8e6c */
        FUN_00af54f4(param_1,&local_190,1,0,0);
        local_f0 = local_190;
        FUN_00af5d5c(param_1,&local_f0,0,0);
        FUN_00cbf2d4(param_1,&local_190,1,0);
        iVar11 = iVar11 + 1;
      }
      else {
                    /* try { // try from 00af82b4 to 00af82bf has its CatchHandler @ 00af8e50 */
        iVar15 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_190);
        if (*(int *)(param_1[0x6c] + (long)iVar15 * 0xc0 + 0xa4) == 0) {
          if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00af83ac to 00af83b7 has its CatchHandler @ 00af8dfc */
            iVar15 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_190);
            lVar24 = param_1[0x6c];
                    /* try { // try from 00af83c8 to 00af83e7 has its CatchHandler @ 00af8e0c */
            iVar13 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_190);
            FUN_0071614c(&local_f0,param_1[0x6c] + (long)iVar13 * 0xc0);
                    /* try { // try from 00af83e8 to 00af83ff has its CatchHandler @ 00af8df8 */
            FUN_01911fec(&local_140,&local_f0,0,8,&local_f0);
            if (((ulong)local_f0 & 1) != 0) {
              free(local_e0);
            }
            uVar18 = (ulong)((byte)local_140 >> 1);
            pvVar5 = (void *)((ulong)&local_140 | 1);
            if ((local_140 & 1) != 0) {
              uVar18 = CONCAT44(uStack_134,local_138);
              pvVar5 = local_130;
            }
                    /* try { // try from 00af8434 to 00af844b has its CatchHandler @ 00af8df4 */
            FUN_006e4788(puVar8,3,"erase L{} node {} w/ no children",0x20,
                         (long)*(int *)(lVar24 + (long)iVar15 * 0xc0 + 0x90),pvVar5,uVar18);
            if ((local_140 & 1) != 0) {
              free(local_130);
            }
          }
          local_1d8 = local_190;
                    /* try { // try from 00af8464 to 00af8513 has its CatchHandler @ 00af8e58 */
          FUN_00af5d5c(param_1,&local_1d8,0,0);
          iVar15 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_190);
          puVar3 = (ulong *)(param_1[0x6c] + (long)iVar15 * 0xc0);
          uStack_e8 = puVar3[1];
          local_f0 = (char *)*puVar3;
          uVar18 = (**(code **)(*plVar16 + 0x30))(plVar16,&local_190);
          uVar14 = (uint)uVar18;
          if (((-1 < (int)uVar14) && (uVar14 < *(uint *)((long)param_1 + 0x2ec))) &&
             ((*(ulong *)(param_1[0x5a] + (ulong)(uVar14 >> 6) * 8) >> (uVar18 & 0x3f) & 1) != 0)) {
            if (*(int *)(param_1[0x5e] + (long)(int)(uint)local_190 * 4) == local_190._4_4_) {
              uVar12 = (**(code **)(*plVar16 + 0x30))(plVar16,&local_190);
              (**(code **)(*plVar16 + 0x18))(plVar16,uVar12);
            }
          }
                    /* try { // try from 00af80f0 to 00af80fb has its CatchHandler @ 00af8e58 */
          FUN_007da20c(param_1 + 0x145,&local_f0);
        }
        else {
                    /* try { // try from 00af82dc to 00af82e7 has its CatchHandler @ 00af8e10 */
          iVar15 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_190);
          lVar24 = param_1[0x6c];
          if (((*PTR_DAT_0199afb0 & 1) == 0) &&
             (iVar13 = FUN_0192134c(PTR_DAT_0199afb0), iVar13 != 0)) {
            *(undefined8 *)puVar7 = 0xffffffffffffffff;
            FUN_01921464(PTR_DAT_0199afb0);
          }
          piVar26 = (int *)(lVar24 + (long)iVar15 * 0xc0 + 0x94);
          while( true ) {
            iVar15 = *piVar26;
            iVar13 = piVar26[1];
            if ((iVar15 == *(int *)puVar7) && (iVar13 == *(int *)(puVar7 + 4))) break;
            uVar18 = 0;
            if ((long)local_1c0 - (long)puStack_1c8 != 0) {
              uVar18 = ((long)local_1c0 - (long)puStack_1c8) * 0x40 - 1;
            }
            uVar20 = local_1a8 + local_1b0;
            if (uVar18 == uVar20) {
                    /* try { // try from 00af8388 to 00af838f has its CatchHandler @ 00af8f10 */
              FUN_00a693e8(&local_1d0);
              uVar20 = local_1b0 + local_1a8;
            }
            piVar2 = (int *)(*(long *)((long)puStack_1c8 + (uVar20 >> 6 & 0x3fffffffffffff8)) +
                            (uVar20 & 0x1ff) * 8);
            *piVar2 = iVar15;
            piVar2[1] = iVar13;
            local_1a8 = local_1a8 + 1;
            piVar26 = (int *)(param_1[0x61] + (long)*piVar26 * 8);
          }
        }
      }
    } while (local_1a8 != 0);
  }
  if (2 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
                    /* try { // try from 00af7fe0 to 00af7ffb has its CatchHandler @ 00af8ddc */
    FUN_006e48d0(PTR_PTR_0199c4d0,3,"deleteSubtree deletes {} L1 nodes",0x21,(long)iVar11);
  }
                    /* try { // try from 00af8000 to 00af802b has its CatchHandler @ 00af8e04 */
  uVar12 = FUN_016deb68(param_1[0xc]);
  plVar16 = (long *)param_1[0x12];
  lVar24 = param_1[0xc];
  if (plVar16 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_1 + 0xe == plVar16) {
    local_120[0] = &local_140;
                    /* try { // try from 00af858c to 00af8593 has its CatchHandler @ 00af8e04 */
    (**(code **)(*plVar16 + 0x18))(plVar16,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar16 + 0x10))();
  }
  FUN_007da144(&local_f0,uVar12,lVar24,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar19 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00af85d0:
    (*pcVar19)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar19 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00af85d0;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (undefined4)((ulong)local_f0 >> 0x20);
  local_138 = (undefined4)uStack_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00af860c to 00af8637 has its CatchHandler @ 00af8de4 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar12 = *(undefined4 *)((long)local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00af8660 to 00af868b has its CatchHandler @ 00af8de0 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(&local_190,uVar12,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar19 = *(code **)(*local_80 + 0x20);
LAB_00af86c8:
    (*pcVar19)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar19 = *(code **)(*local_80 + 0x28);
    goto LAB_00af86c8;
  }
  if (local_140 != (uint)local_190) {
    do {
      local_1e0 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00af8738 to 00af876b has its CatchHandler @ 00af8e70 */
      iVar11 = (**(code **)(*param_1 + 0x30))(param_1,&local_1e0);
      lVar24 = param_1[0x14];
      piVar26 = (int *)(lVar24 + (long)iVar11 * 0xd0 + 0x80);
      uVar18 = (**(code **)(param_1[0x3c] + 0x30))(param_1 + 0x3c,piVar26);
      uVar14 = (uint)uVar18;
      if (((((int)uVar14 < 0) || (*(uint *)((long)param_1 + 0x21c) <= uVar14)) ||
          ((*(ulong *)(param_1[0x40] + (ulong)(uVar14 >> 6) * 8) >> (uVar18 & 0x3f) & 1) == 0)) ||
         (*(int *)(param_1[0x44] + (long)*piVar26 * 4) !=
          *(int *)(lVar24 + (long)iVar11 * 0xd0 + 0x84))) {
                    /* try { // try from 00af87b8 to 00af8857 has its CatchHandler @ 00af8e74 */
        iVar11 = (**(code **)(*param_1 + 0x30))(param_1,&local_1e0);
        plVar16 = (long *)(param_1[0x14] + (long)iVar11 * 0xd0);
        lStack_98 = plVar16[1];
        local_a0 = *plVar16;
        uVar18 = (**(code **)(*param_1 + 0x30))(param_1,&local_1e0);
        uVar14 = (uint)uVar18;
        if (((-1 < (int)uVar14) && (uVar14 < *(uint *)((long)param_1 + 0x3c))) &&
           ((*(ulong *)(param_1[4] + (ulong)(uVar14 >> 6) * 8) >> (uVar18 & 0x3f) & 1) != 0)) {
          if (*(int *)(param_1[8] + (long)(int)local_1e0 * 4) == local_1e0._4_4_) {
            uVar12 = (**(code **)(*param_1 + 0x30))(param_1,&local_1e0);
            (**(code **)(*param_1 + 0x18))(param_1,uVar12);
          }
        }
        FUN_007da20c(param_1 + 0x14b,&local_a0);
      }
                    /* try { // try from 00af8860 to 00af889b has its CatchHandler @ 00af8e68 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)((long)local_130 + 0x34)) {
        local_1e0 = CONCAT44(local_1e0._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00af8da4 to 00af8da7 has its CatchHandler @ 00af8e18 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1e0);
        uStack_13c = (undefined4)local_a0;
        local_138 = (undefined4)((ulong)local_a0 >> 0x20);
      }
    } while (local_140 != (uint)local_190);
  }
  if (alStack_170 == local_150) {
    pcVar19 = *(code **)(*local_150 + 0x20);
LAB_00af88a8:
    (*pcVar19)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar19 = *(code **)(*local_150 + 0x28);
    goto LAB_00af88a8;
  }
  if (local_120 == local_100) {
    pcVar19 = *(code **)(*local_100 + 8);
LAB_00af88d8:
    (*pcVar19)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar19 = *(code **)(*local_100 + 10);
    goto LAB_00af88d8;
  }
  if (alStack_d0 == local_b0) {
    pcVar19 = *(code **)(*local_b0 + 0x20);
LAB_00af8908:
    (*pcVar19)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar19 = *(code **)(*local_b0 + 0x28);
    goto LAB_00af8908;
  }
                    /* try { // try from 00af8918 to 00af8987 has its CatchHandler @ 00af8e08 */
  uVar18 = (**(code **)(param_1[0x56] + 0x30))(param_1 + 0x56,&local_198);
  uVar14 = (uint)uVar18;
  if (((-1 < (int)uVar14) && (uVar14 < *(uint *)((long)param_1 + 0x2ec))) &&
     ((*(ulong *)(param_1[0x5a] + (ulong)(uVar14 >> 6) * 8) >> (uVar18 & 0x3f) & 1) != 0)) {
    iVar11 = *(int *)(param_1[0x5e] + (long)(int)local_198 * 4);
    if (iVar11 == local_198._4_4_) {
      uVar18 = 0;
      if ((long)local_1c0 - (long)puStack_1c8 != 0) {
        uVar18 = ((long)local_1c0 - (long)puStack_1c8) * 0x40 - 1;
      }
      uVar20 = local_1a8 + local_1b0;
      if (uVar18 == uVar20) {
        FUN_00a693e8(&local_1d0);
        uVar20 = local_1b0 + local_1a8;
        iVar11 = local_198._4_4_;
      }
      piVar26 = (int *)(*(long *)((long)puStack_1c8 + (uVar20 >> 6 & 0x3fffffffffffff8)) +
                       (uVar20 & 0x1ff) * 8);
      *piVar26 = (int)local_198;
      piVar26[1] = iVar11;
      puVar8 = PTR_DAT_0199afb8;
      puVar7 = PTR_DAT_0199ab60;
      bVar10 = local_1a8 != -1;
      local_1a8 = local_1a8 + 1;
      if (bVar10) {
        do {
          lVar21 = local_1a8 + -1;
          lVar24 = local_1a8 + local_1b0;
          lVar17 = 0;
          if ((long)local_1c0 - (long)puStack_1c8 != 0) {
            lVar17 = ((long)local_1c0 - (long)puStack_1c8) * 0x40 + -1;
          }
          local_f0 = *(char **)(*(long *)((long)puStack_1c8 +
                                         ((ulong)(local_1b0 + lVar21) >> 6 & 0x3fffffffffffff8)) +
                               (local_1b0 + lVar21 & 0x1ffU) * 8);
          local_1a8 = lVar21;
          if (0x3ff < (lVar17 - lVar24) + 1U) {
            free((void *)local_1c0[-1]);
            local_1c0 = local_1c0 + -1;
          }
                    /* try { // try from 00af8b30 to 00af8b3b has its CatchHandler @ 00af8e00 */
          iVar11 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f0);
          if (*(int *)(param_1[0x6c] + (long)iVar11 * 0xc0 + 0x90) == 1) {
                    /* try { // try from 00af8b60 to 00af8b6b has its CatchHandler @ 00af8dec */
            iVar11 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f0);
            uVar27 = *(undefined8 *)(param_1[0x6c] + (long)iVar11 * 0xc0 + 0xa8);
            local_140 = (uint)uVar27;
            uStack_13c = (undefined4)((ulong)uVar27 >> 0x20);
                    /* try { // try from 00af8b88 to 00af8b93 has its CatchHandler @ 00af8de8 */
            iVar11 = (**(code **)(param_1[0x3c] + 0x30))(param_1 + 0x3c,&local_140);
            puVar25 = (uint *)(param_1[0x52] + (long)iVar11 * 0x150 + 0xa4);
            uVar14 = *puVar25;
            if (((*PTR_DAT_0199ab58 & 1) == 0) &&
               (iVar11 = FUN_0192134c(PTR_DAT_0199ab58), iVar11 != 0)) {
              *(uint *)puVar7 = *(uint *)puVar7 | 0x7fffffff;
              FUN_01921464(PTR_DAT_0199ab58);
            }
            if (((*(uint *)puVar7 ^ *puVar25) & 0x7fffffff) != 0) {
              uVar14 = uVar14 & 0x1fffff;
              do {
                    /* try { // try from 00af8bf0 to 00af8bfb has its CatchHandler @ 00af8e5c */
                iVar11 = (**(code **)(param_1[0xbe] + 0x30))(param_1 + 0xbe,puVar25);
                if (*(int *)(param_1[0xcd] + (long)iVar11 * 0xb0 + 0x9c) < param_3) {
                  local_1e8 = CONCAT44(uStack_13c,local_140);
                    /* try { // try from 00af8c1c to 00af8c33 has its CatchHandler @ 00af8e14 */
                  FUN_00cbc3d8(param_1,&local_1e8,puVar25,1,1);
                }
                uVar9 = *puVar25 & 0x1fffff;
                if ((*puVar25 & 0x1fffff) == uVar14) {
                  puVar25 = (uint *)(param_1[0xc9] + (ulong)uVar14 * 4);
                  uVar9 = *puVar25 & 0x1fffff;
                }
                uVar14 = uVar9;
              } while (((*(uint *)puVar7 ^ *puVar25) & 0x7fffffff) != 0);
            }
          }
          else {
                    /* try { // try from 00af8c60 to 00af8c6b has its CatchHandler @ 00af8df0 */
            iVar11 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_f0);
            lVar24 = param_1[0x6c];
            if (((*PTR_DAT_0199afb0 & 1) == 0) &&
               (iVar15 = FUN_0192134c(PTR_DAT_0199afb0), iVar15 != 0)) {
              *(undefined8 *)puVar8 = 0xffffffffffffffff;
              FUN_01921464(PTR_DAT_0199afb0);
            }
            piVar26 = (int *)(lVar24 + (long)iVar11 * 0xc0 + 0x94);
            while( true ) {
              iVar11 = *piVar26;
              iVar15 = piVar26[1];
              if ((iVar11 == *(int *)puVar8) && (iVar15 == *(int *)(puVar8 + 4))) break;
              uVar18 = 0;
              if ((long)local_1c0 - (long)puStack_1c8 != 0) {
                uVar18 = ((long)local_1c0 - (long)puStack_1c8) * 0x40 - 1;
              }
              uVar20 = local_1a8 + local_1b0;
              if (uVar18 == uVar20) {
                    /* try { // try from 00af8d0c to 00af8d13 has its CatchHandler @ 00af8e54 */
                FUN_00a693e8(&local_1d0);
                uVar20 = local_1b0 + local_1a8;
              }
              piVar2 = (int *)(*(long *)((long)puStack_1c8 + (uVar20 >> 6 & 0x3fffffffffffff8)) +
                              (uVar20 & 0x1ff) * 8);
              *piVar2 = iVar11;
              piVar2[1] = iVar15;
              local_1a8 = local_1a8 + 1;
              piVar26 = (int *)(param_1[0x61] + (long)*piVar26 * 8);
            }
          }
        } while (local_1a8 != 0);
      }
    }
  }
  local_1a8 = 0;
  lVar24 = (long)local_1c0 - (long)puStack_1c8;
  puVar6 = local_1c0;
  while (uVar18 = lVar24 >> 3, local_1c0 = puVar6, 2 < uVar18) {
    free((void *)*puStack_1c8);
    puStack_1c8 = puStack_1c8 + 1;
    puVar6 = local_1c0;
    lVar24 = (long)local_1c0 - (long)puStack_1c8;
  }
  if (uVar18 == 1) {
    local_1b0 = 0x100;
  }
  else if (uVar18 == 2) {
    local_1b0 = 0x200;
  }
  puVar22 = puStack_1c8;
  if (puStack_1c8 != puVar6) {
    do {
      puVar23 = puVar22 + 1;
      free((void *)*puVar22);
      puVar22 = puVar23;
    } while (puVar6 != puVar23);
    if ((long)local_1c0 - (long)puStack_1c8 != 0) {
      local_1c0 = local_1c0 + (((long)local_1c0 - (long)puStack_1c8) - 8U >> 3 ^ 0xffffffffffffffff)
      ;
    }
  }
  if (local_1d0 != (void *)0x0) {
    free(local_1d0);
  }
LAB_00af8a60:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


