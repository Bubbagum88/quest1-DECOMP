// module-infra part 23 of 23. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ae1d5c  std::tuple  [tag]
//   00ae233c  std::tuple  [tag]
//   00ae594c  std::tuple  [tag]
//   00ae5ee4  std::tuple  [tag]
//   00aeed3c  std::tuple  [tag]
//   00aef9a8  std::tuple  [tag]
//   00b26864  std::vector  [tag]
//   00b26e4c  std::array  [tag]
//   00b27488  std::array  [tag]
//   00b27760  std::vector  [tag]
//   00b27a3c  std::array  [tag]
//   00b28aac  std::vector  [tag]
//   00b28d9c  std::vector  [tag]
//   00b2986c  std::vector  [tag]
//   00b29f98  std::vector  [tag]
//   00bb1648  std::tuple  [tag]
//   00bb1aa0  std::tuple  [tag]
//   00bb6c24  std::tuple  [tag]
//   00bb6fc4  std::tuple  [tag]
//   00c2c294  std::exception  [tag]
//   017778c4  std::array  [tag]
//   01777bb8  std::array  [tag]
//   01923734  std::exception  [tag]
//   01923754  std::bad_alloc  [tag]
//   00fdc618  string_view::substr  [tag]

// ==== 00ae1d5c  FUN_00ae1d5c  size=420

void FUN_00ae1d5c(char *param_1)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_b8 [8];
  undefined1 local_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((param_1[0xb0] & 1U) == 0) {
    if ((*(uint *)(param_1 + 0x20) < 2) && (*(uint *)(param_1 + 0x10) < 2)) {
                    /* try { // try from 00ae1d9c to 00ae1da3 has its CatchHandler @ 00ae1f24 */
      FUN_014a2894(param_1 + 0x10);
      if (*(int *)(param_1 + 0x20) != 0) {
        if (*(int *)(param_1 + 0x20) == 1) {
                    /* try { // try from 00ae1ef4 to 00ae1efb has its CatchHandler @ 00ae1f24 */
          FUN_006b62e4(param_1 + 0x30);
        }
        FUN_006b6328();
        goto LAB_00ae1efc;
      }
      local_b0[0] = 0;
      if (param_1[0x30] != '\0') {
        local_90 = *(undefined8 *)(param_1 + 0x50);
        uStack_98 = *(undefined8 *)(param_1 + 0x48);
        local_a0 = *(undefined8 *)(param_1 + 0x40);
        local_80 = param_1[0x60] != '\0';
        if ((bool)local_80) {
          uStack_68 = *(undefined8 *)(param_1 + 0x78);
          local_70 = *(undefined8 *)(param_1 + 0x70);
          uStack_58 = *(undefined8 *)(param_1 + 0x88);
          uStack_60 = *(undefined8 *)(param_1 + 0x80);
          local_48 = *(undefined4 *)(param_1 + 0x98);
          local_50 = *(undefined8 *)(param_1 + 0x90);
          param_1[0x60] = '\0';
        }
        local_b0[0] = 1;
        param_1[0x30] = '\0';
      }
      local_40 = *(undefined4 *)(param_1 + 0xa0);
                    /* try { // try from 00ae1e0c to 00ae1e17 has its CatchHandler @ 00ae1f00 */
      FUN_00ae1f48(param_1,local_b0);
    }
    else {
                    /* try { // try from 00ae1e1c to 00ae1e2b has its CatchHandler @ 00ae1f28 */
      FUN_006b5d7c(local_b0,PTR_s_std_tuple<folly_Unit,_vega_Sl_0199c328);
                    /* try { // try from 00ae1e2c to 00ae1e37 has its CatchHandler @ 00ae1f14 */
      FUN_006b5f88(auStack_b8,local_b0);
                    /* try { // try from 00ae1e38 to 00ae1e43 has its CatchHandler @ 00ae1f04 */
      FUN_00ae20fc(param_1,auStack_b8);
      FUN_018f5594(auStack_b8);
      FUN_01923760(local_b0);
    }
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    if (param_1[0x30] != '\0') {
      if (param_1[0x60] != '\0') {
        param_1[0x60] = '\0';
      }
      param_1[0x30] = '\0';
    }
  }
  else if (*(int *)(param_1 + 0x20) == 1) {
    FUN_018f5594(param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_018f5594(param_1 + 0x18);
    lVar2 = *(long *)(param_1 + 8);
  }
  else {
    lVar2 = *(long *)(param_1 + 8);
  }
  if (lVar2 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar2 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 00ae1e98 to 00ae1e9b has its CatchHandler @ 00ae1f44 */
    FUN_00ae233c(lVar2);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00ae1efc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ae233c  FUN_00ae233c  size=212

void FUN_00ae233c(undefined8 param_1)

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
    FUN_006b5d7c(auStack_d8,PTR_s_std_tuple<folly_Unit,_vega_Sl_0199c328);
                    /* try { // try from 00ae2370 to 00ae237b has its CatchHandler @ 00ae2458 */
    FUN_006b6498(&local_c8,auStack_d8);
    local_b0[0] = local_c8;
    local_c0[0] = 1;
    local_c8 = 0;
                    /* try { // try from 00ae2390 to 00ae239b has its CatchHandler @ 00ae2410 */
    FUN_00ae2210(param_1,local_c0);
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


// ==== 00ae594c  FUN_00ae594c  size=556

void FUN_00ae594c(char *param_1)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  undefined1 auStack_78 [8];
  int local_70 [2];
  char local_68 [8];
  void *local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((param_1[0x58] & 1U) == 0) {
    if ((*(uint *)(param_1 + 0x20) < 2) && (*(uint *)(param_1 + 0x10) < 2)) {
                    /* try { // try from 00ae5990 to 00ae5997 has its CatchHandler @ 00ae5c00 */
      FUN_014a2894(param_1 + 0x10);
      if (*(int *)(param_1 + 0x20) != 0) {
        if (*(int *)(param_1 + 0x20) == 1) {
                    /* try { // try from 00ae5b6c to 00ae5b73 has its CatchHandler @ 00ae5c00 */
          FUN_006b62e4(param_1 + 0x28);
        }
        FUN_006b6328();
        goto LAB_00ae5b74;
      }
      cVar2 = param_1[0x28];
      if (cVar2 == '\0') {
        local_40 = *(undefined4 *)(param_1 + 0x50);
        local_68[0] = '\0';
      }
      else {
        pvVar4 = *(void **)(param_1 + 0x38);
        pvVar7 = *(void **)(param_1 + 0x30);
        uVar1 = *(undefined8 *)(param_1 + 0x40);
        param_1[0x38] = '\0';
        param_1[0x39] = '\0';
        param_1[0x3a] = '\0';
        param_1[0x3b] = '\0';
        param_1[0x3c] = '\0';
        param_1[0x3d] = '\0';
        param_1[0x3e] = '\0';
        param_1[0x3f] = '\0';
        param_1[0x40] = '\0';
        param_1[0x41] = '\0';
        param_1[0x42] = '\0';
        param_1[0x43] = '\0';
        param_1[0x44] = '\0';
        param_1[0x45] = '\0';
        param_1[0x46] = '\0';
        param_1[0x47] = '\0';
        param_1[0x30] = '\0';
        param_1[0x31] = '\0';
        param_1[0x32] = '\0';
        param_1[0x33] = '\0';
        param_1[0x34] = '\0';
        param_1[0x35] = '\0';
        param_1[0x36] = '\0';
        param_1[0x37] = '\0';
        param_1[0x28] = '\0';
        local_40 = *(undefined4 *)(param_1 + 0x50);
        local_68[0] = '\0';
        if (cVar2 != '\0') {
          local_68[0] = '\x01';
          local_60 = pvVar7;
          pvStack_58 = pvVar4;
          local_50 = uVar1;
          uStack_48 = *(undefined8 *)(param_1 + 0x48);
        }
      }
      local_70[0] = 0;
                    /* try { // try from 00ae59e0 to 00ae59eb has its CatchHandler @ 00ae5b78 */
      FUN_00ae5e38(param_1,local_70);
      pvVar7 = local_60;
      if (local_70[0] == 0) {
        if ((local_68[0] != '\0') && (pvVar4 = pvStack_58, local_60 != (void *)0x0)) {
          while (pvVar4 != pvVar7) {
            FUN_00730d48((void *)((long)pvVar4 + -0x550));
            pvVar4 = (void *)((long)pvVar4 + -0x550);
          }
          pvStack_58 = pvVar7;
          free(local_60);
        }
      }
      else if (local_70[0] == 1) {
        FUN_018f5594(local_68);
      }
    }
    else {
                    /* try { // try from 00ae5a38 to 00ae5a47 has its CatchHandler @ 00ae5c04 */
      FUN_006b5d7c(local_70,PTR_s_std_tuple<folly_Unit,_vega_Sl_0199c390);
                    /* try { // try from 00ae5a48 to 00ae5a53 has its CatchHandler @ 00ae5bf0 */
      FUN_006b5f88(auStack_78,local_70);
                    /* try { // try from 00ae5a54 to 00ae5a5f has its CatchHandler @ 00ae5be0 */
      FUN_00ae5cec(param_1,auStack_78);
      FUN_018f5594(auStack_78);
      FUN_01923760(local_70);
    }
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    if (param_1[0x28] != '\0') {
      pvVar7 = *(void **)(param_1 + 0x30);
      if (pvVar7 != (void *)0x0) {
        pvVar6 = *(void **)(param_1 + 0x38);
        pvVar4 = pvVar7;
        if (pvVar6 != pvVar7) {
          do {
            pvVar6 = (void *)((long)pvVar6 + -0x550);
            FUN_00730d48(pvVar6);
          } while (pvVar7 != pvVar6);
          pvVar4 = *(void **)(param_1 + 0x30);
        }
        *(void **)(param_1 + 0x38) = pvVar7;
        free(pvVar4);
      }
      param_1[0x28] = '\0';
    }
  }
  else if (*(int *)(param_1 + 0x20) == 1) {
    FUN_018f5594(param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_018f5594(param_1 + 0x18);
    lVar5 = *(long *)(param_1 + 8);
  }
  else {
    lVar5 = *(long *)(param_1 + 8);
  }
  if (lVar5 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar5 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 00ae5ae0 to 00ae5ae3 has its CatchHandler @ 00ae5c20 */
    FUN_00ae5ee4(lVar5);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
LAB_00ae5b74:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ae5ee4  FUN_00ae5ee4  size=304

void FUN_00ae5ee4(undefined8 param_1)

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
    FUN_006b5d7c(auStack_90,PTR_s_std_tuple<folly_Unit,_vega_Sl_0199c390);
                    /* try { // try from 00ae5f1c to 00ae5f27 has its CatchHandler @ 00ae60b0 */
    FUN_006b6498(&local_80,auStack_90);
    local_68 = local_80;
    local_80 = 0;
    local_78 = 0;
    local_70[0] = 1;
                    /* try { // try from 00ae5f3c to 00ae5f4b has its CatchHandler @ 00ae6014 */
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


// ==== 00aeed3c  FUN_00aeed3c  size=1120

void FUN_00aeed3c(char *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  ulong uVar15;
  ulong in_x16;
  ulong extraout_x16;
  ulong uVar16;
  ulong extraout_x16_00;
  ulong extraout_x16_01;
  ulong extraout_x16_02;
  char *local_40;
  char *pcStack_38;
  undefined8 local_30;
  undefined1 auStack_28 [8];
  
  if ((param_1[0x40] & 1U) == 0) {
    puVar1 = (uint *)(param_1 + 0x10);
    if ((1 < *(uint *)(param_1 + 0x20)) || (1 < *puVar1)) {
                    /* try { // try from 00aeee68 to 00aeee77 has its CatchHandler @ 00aef1a8 */
      FUN_006b5d7c(&local_40,PTR_s_std_tuple<folly_Unit,_std_vec_0199c470);
                    /* try { // try from 00aeee78 to 00aeee83 has its CatchHandler @ 00aef194 */
      FUN_006b5f88(auStack_28,&local_40);
                    /* try { // try from 00aeee84 to 00aeee8f has its CatchHandler @ 00aef184 */
      FUN_00aef608(param_1,auStack_28);
      FUN_018f5594(auStack_28);
      FUN_01923760(&local_40);
      in_x16 = extraout_x16_00;
      goto LAB_00aeeea0;
    }
                    /* try { // try from 00aeed70 to 00aeed77 has its CatchHandler @ 00aef1a4 */
    FUN_014a2894(puVar1);
    if (*(int *)(param_1 + 0x20) != 0) {
      if (*(int *)(param_1 + 0x20) == 1) {
                    /* try { // try from 00aef06c to 00aef073 has its CatchHandler @ 00aef1a4 */
        FUN_006b62e4(param_1 + 0x28);
      }
      uVar10 = FUN_006b6328();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00aeed98 with catch @ 00aef074
                        */
      if (local_40 == (char *)0x0) goto LAB_00aef1ac;
      if ((long)pcStack_38 - (long)local_40 != 0) {
        uVar12 = ((long)pcStack_38 - (long)local_40) - 0x70;
        pcVar11 = pcStack_38;
        if (0x6f < uVar12) {
          uVar12 = uVar12 / 0x70 + 1;
          uVar13 = uVar12 & 0x7fffffffffffffe;
          pcVar11 = pcStack_38 + uVar13 * -0x70;
          pcStack_38 = pcStack_38 + -0x70;
          pcVar7 = local_40;
          uVar15 = uVar13;
          uVar16 = extraout_x16_02;
          do {
            cVar4 = *pcStack_38;
            if (cVar4 != '\0') {
              uVar16 = (ulong)(byte)pcStack_38[0x20];
            }
            cVar5 = pcStack_38[-0x70];
            if (cVar5 != '\0') {
              pcVar7 = (char *)(ulong)(byte)pcStack_38[-0x50];
            }
            bVar6 = ((ulong)pcVar7 & 0xff) != 0;
            pcVar7 = (char *)(ulong)bVar6;
            if ((cVar4 != '\0') && ((uVar16 & 0xff) != 0)) {
              pcStack_38[0x20] = '\0';
            }
            uVar2 = (uint)(cVar5 != '\0' && bVar6);
            uVar16 = (ulong)uVar2;
            if (uVar2 != 0) {
              pcStack_38[-0x50] = '\0';
            }
            if (cVar4 != '\0') {
              *pcStack_38 = '\0';
            }
            if (cVar5 != '\0') {
              pcStack_38[-0x70] = '\0';
            }
            uVar15 = uVar15 - 2;
            pcStack_38 = pcStack_38 + -0xe0;
          } while (uVar15 != 0);
          if (uVar12 == uVar13) goto LAB_00aef148;
        }
        do {
          pcVar7 = pcVar11 + -0x70;
          if (*pcVar7 != '\0') {
            if (pcVar11[-0x50] != '\0') {
              pcVar11[-0x50] = '\0';
            }
            pcVar11[-0x70] = '\0';
          }
          pcVar11 = pcVar7;
        } while (local_40 != pcVar7);
      }
LAB_00aef148:
      pcStack_38 = local_40;
      free(local_40);
LAB_00aef1ac:
      FUN_00aef488(puVar1);
      FUN_00aef5d4(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar10);
    }
    pcStack_38 = *(char **)(param_1 + 0x30);
    local_40 = *(char **)(param_1 + 0x28);
    local_30 = *(undefined8 *)(param_1 + 0x38);
    param_1[0x28] = '\0';
    param_1[0x29] = '\0';
    param_1[0x2a] = '\0';
    param_1[0x2b] = '\0';
    param_1[0x2c] = '\0';
    param_1[0x2d] = '\0';
    param_1[0x2e] = '\0';
    param_1[0x2f] = '\0';
    param_1[0x30] = '\0';
    param_1[0x31] = '\0';
    param_1[0x32] = '\0';
    param_1[0x33] = '\0';
    param_1[0x34] = '\0';
    param_1[0x35] = '\0';
    param_1[0x36] = '\0';
    param_1[0x37] = '\0';
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    param_1[0x3c] = '\0';
    param_1[0x3d] = '\0';
    param_1[0x3e] = '\0';
    param_1[0x3f] = '\0';
                    /* try { // try from 00aeed98 to 00aeeda3 has its CatchHandler @ 00aef074 */
    FUN_00aef1c8(param_1,&local_40);
    in_x16 = extraout_x16;
    if (local_40 == (char *)0x0) goto LAB_00aeeea0;
    if ((long)pcStack_38 - (long)local_40 != 0) {
      uVar12 = ((long)pcStack_38 - (long)local_40) - 0x70;
      pcVar11 = pcStack_38;
      if (0x6f < uVar12) {
        uVar12 = uVar12 / 0x70 + 1;
        uVar13 = uVar12 & 0x7fffffffffffffe;
        pcVar11 = pcStack_38 + uVar13 * -0x70;
        pcStack_38 = pcStack_38 + -0x70;
        pcVar7 = local_40;
        uVar15 = uVar13;
        uVar16 = extraout_x16;
        do {
          cVar4 = *pcStack_38;
          if (cVar4 != '\0') {
            uVar16 = (ulong)(byte)pcStack_38[0x20];
          }
          cVar5 = pcStack_38[-0x70];
          if (cVar5 != '\0') {
            pcVar7 = (char *)(ulong)(byte)pcStack_38[-0x50];
          }
          bVar6 = ((ulong)pcVar7 & 0xff) != 0;
          pcVar7 = (char *)(ulong)bVar6;
          if ((cVar4 != '\0') && ((uVar16 & 0xff) != 0)) {
            pcStack_38[0x20] = '\0';
          }
          uVar2 = (uint)(cVar5 != '\0' && bVar6);
          uVar16 = (ulong)uVar2;
          if (uVar2 != 0) {
            pcStack_38[-0x50] = '\0';
          }
          if (cVar4 != '\0') {
            *pcStack_38 = '\0';
          }
          if (cVar5 != '\0') {
            pcStack_38[-0x70] = '\0';
          }
          uVar15 = uVar15 - 2;
          pcStack_38 = pcStack_38 + -0xe0;
        } while (uVar15 != 0);
        if (uVar12 == uVar13) goto LAB_00aeeff8;
      }
      do {
        pcVar7 = pcVar11 + -0x70;
        if (*pcVar7 != '\0') {
          if (pcVar11[-0x50] != '\0') {
            pcVar11[-0x50] = '\0';
          }
          pcVar11[-0x70] = '\0';
        }
        pcVar11 = pcVar7;
      } while (local_40 != pcVar7);
    }
LAB_00aeeff8:
    pcStack_38 = local_40;
    free(local_40);
    iVar3 = *(int *)(param_1 + 0x20);
    in_x16 = extraout_x16_01;
  }
  else {
LAB_00aeeea0:
    iVar3 = *(int *)(param_1 + 0x20);
  }
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      FUN_018f5594(param_1 + 0x28);
    }
    goto LAB_00aeef80;
  }
  pcVar11 = *(char **)(param_1 + 0x28);
  if (pcVar11 == (char *)0x0) goto LAB_00aeef80;
  pcVar14 = *(char **)(param_1 + 0x30);
  pcVar7 = pcVar11;
  if ((long)pcVar14 - (long)pcVar11 != 0) {
    uVar12 = ((long)pcVar14 - (long)pcVar11) - 0x70;
    pcVar7 = pcVar14;
    if (uVar12 < 0x70) {
LAB_00aeefd4:
      do {
        pcVar14 = pcVar7 + -0x70;
        if (*pcVar14 != '\0') {
          if (pcVar7[-0x50] != '\0') {
            pcVar7[-0x50] = '\0';
          }
          pcVar7[-0x70] = '\0';
        }
        pcVar7 = pcVar14;
      } while (pcVar11 != pcVar14);
    }
    else {
      uVar12 = uVar12 / 0x70 + 1;
      uVar16 = uVar12 & 0x7fffffffffffffe;
      pcVar7 = pcVar14 + uVar16 * -0x70;
      pcVar14 = pcVar14 + -0x70;
      pcVar8 = pcVar11;
      uVar15 = uVar16;
      do {
        cVar4 = *pcVar14;
        if (cVar4 != '\0') {
          in_x16 = (ulong)(byte)pcVar14[0x20];
        }
        cVar5 = pcVar14[-0x70];
        if (cVar5 != '\0') {
          pcVar8 = (char *)(ulong)(byte)pcVar14[-0x50];
        }
        bVar6 = ((ulong)pcVar8 & 0xff) != 0;
        pcVar8 = (char *)(ulong)bVar6;
        if ((cVar4 != '\0') && ((in_x16 & 0xff) != 0)) {
          pcVar14[0x20] = '\0';
        }
        uVar2 = (uint)(cVar5 != '\0' && bVar6);
        in_x16 = (ulong)uVar2;
        if (uVar2 != 0) {
          pcVar14[-0x50] = '\0';
        }
        if (cVar4 != '\0') {
          *pcVar14 = '\0';
        }
        if (cVar5 != '\0') {
          pcVar14[-0x70] = '\0';
        }
        uVar15 = uVar15 - 2;
        pcVar14 = pcVar14 + -0xe0;
      } while (uVar15 != 0);
      if (uVar12 != uVar16) goto LAB_00aeefd4;
    }
    pcVar7 = *(char **)(param_1 + 0x28);
  }
  *(char **)(param_1 + 0x30) = pcVar11;
  free(pcVar7);
LAB_00aeef80:
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_018f5594(param_1 + 0x18);
    lVar9 = *(long *)(param_1 + 8);
  }
  else {
    lVar9 = *(long *)(param_1 + 8);
  }
  if (lVar9 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar9 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 00aeefa4 to 00aeefa7 has its CatchHandler @ 00aef1c4 */
    FUN_00aef9a8(lVar9);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 00aef9a8  FUN_00aef9a8  size=424

void FUN_00aef9a8(undefined8 param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong extraout_x16;
  ulong uVar10;
  undefined1 auStack_50 [16];
  int local_40 [2];
  char *local_38;
  char *local_30;
  char *local_18;
  
  uVar5 = FUN_00fd844c();
  if ((uVar5 & 1) != 0) goto LAB_00aefaf4;
  FUN_006b5d7c(auStack_50,PTR_s_std_tuple<folly_Unit,_std_vec_0199c470);
                    /* try { // try from 00aef9d0 to 00aef9db has its CatchHandler @ 00aefc84 */
  FUN_006b6498(&local_18,auStack_50);
  local_40[0] = 1;
  local_38 = local_18;
  local_18 = (char *)0x0;
                    /* try { // try from 00aef9f8 to 00aefa03 has its CatchHandler @ 00aefb50 */
  FUN_00aef8d8(param_1,local_40);
  if (local_40[0] == 0) {
    if (local_38 != (char *)0x0) {
      if ((long)local_30 - (long)local_38 != 0) {
        uVar5 = ((long)local_30 - (long)local_38) - 0x70;
        pcVar7 = local_30;
        if (0x6f < uVar5) {
          uVar5 = uVar5 / 0x70 + 1;
          uVar8 = uVar5 & 0x7fffffffffffffe;
          pcVar7 = local_30 + uVar8 * -0x70;
          local_30 = local_30 + -0x70;
          pcVar6 = local_38;
          uVar9 = uVar8;
          uVar10 = extraout_x16;
          do {
            cVar2 = *local_30;
            if (cVar2 != '\0') {
              uVar10 = (ulong)(byte)local_30[0x20];
            }
            cVar3 = local_30[-0x70];
            if (cVar3 != '\0') {
              pcVar6 = (char *)(ulong)(byte)local_30[-0x50];
            }
            bVar4 = ((ulong)pcVar6 & 0xff) != 0;
            pcVar6 = (char *)(ulong)bVar4;
            if ((cVar2 != '\0') && ((uVar10 & 0xff) != 0)) {
              local_30[0x20] = '\0';
            }
            uVar1 = (uint)(cVar3 != '\0' && bVar4);
            uVar10 = (ulong)uVar1;
            if (uVar1 != 0) {
              local_30[-0x50] = '\0';
            }
            if (cVar2 != '\0') {
              *local_30 = '\0';
            }
            if (cVar3 != '\0') {
              local_30[-0x70] = '\0';
            }
            uVar9 = uVar9 - 2;
            local_30 = local_30 + -0xe0;
          } while (uVar9 != 0);
          if (uVar5 == uVar8) goto LAB_00aefadc;
        }
        do {
          pcVar6 = pcVar7 + -0x70;
          if (*pcVar6 != '\0') {
            if (pcVar7[-0x50] != '\0') {
              pcVar7[-0x50] = '\0';
            }
            pcVar7[-0x70] = '\0';
          }
          pcVar7 = pcVar6;
        } while (local_38 != pcVar6);
      }
LAB_00aefadc:
      local_30 = local_38;
      free(local_38);
    }
  }
  else if (local_40[0] == 1) {
    FUN_018f5594(&local_38);
  }
  FUN_018f5594(&local_18);
  FUN_01923760(auStack_50);
LAB_00aefaf4:
  FUN_00fd90b4(param_1);
  return;
}


// ==== 00b26864  FUN_00b26864  size=276

void FUN_00b26864(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  char local_57 [8];
  undefined4 local_4f;
  undefined1 local_4b;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x18;
  local_4f = 0x3c726f74;
  local_57 = (char  [8])s_std__vector<_003b33bb._0_8_;
  local_4b = 0;
                    /* try { // try from 00b268a8 to 00b268b3 has its CatchHandler @ 00b269d0 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 00b268d0 to 00b268d7 has its CatchHandler @ 00b269b0 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00b268f0 to 00b268ff has its CatchHandler @ 00b26978 */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__vector<_003b33bb[0] = (char)s_std__vector<_003b33bb._0_8_;
  s_std__vector<_003b33bb[1] = SUB81(s_std__vector<_003b33bb._0_8_,1);
  s_std__vector<_003b33bb[2] = SUB81(s_std__vector<_003b33bb._0_8_,2);
  s_std__vector<_003b33bb[3] = SUB81(s_std__vector<_003b33bb._0_8_,3);
  s_std__vector<_003b33bb[4] = SUB81(s_std__vector<_003b33bb._0_8_,4);
  s_std__vector<_003b33bb[5] = SUB81(s_std__vector<_003b33bb._0_8_,5);
  s_std__vector<_003b33bb[6] = SUB81(s_std__vector<_003b33bb._0_8_,6);
  s_std__vector<_003b33bb[7] = SUB81(s_std__vector<_003b33bb._0_8_,7);
  return;
}


// ==== 00b26e4c  FUN_00b26e4c  size=276

void FUN_00b26e4c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  undefined7 local_57;
  undefined4 uStack_50;
  undefined1 local_4c;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x16;
  local_57 = (undefined7)s_std__array<_003b33af._0_8_;
  uStack_50 = CONCAT31(0x3c7961,SUB81(s_std__array<_003b33af._0_8_,7));
  local_4c = 0;
                    /* try { // try from 00b26e90 to 00b26e9b has its CatchHandler @ 00b26fb8 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 00b26eb8 to 00b26ebf has its CatchHandler @ 00b26f98 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00b26ed8 to 00b26ee7 has its CatchHandler @ 00b26f60 */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__array<_003b33af[0] = (char)s_std__array<_003b33af._0_8_;
  s_std__array<_003b33af[1] = SUB81(s_std__array<_003b33af._0_8_,1);
  s_std__array<_003b33af[2] = SUB81(s_std__array<_003b33af._0_8_,2);
  s_std__array<_003b33af[3] = SUB81(s_std__array<_003b33af._0_8_,3);
  s_std__array<_003b33af[4] = SUB81(s_std__array<_003b33af._0_8_,4);
  s_std__array<_003b33af[5] = SUB81(s_std__array<_003b33af._0_8_,5);
  s_std__array<_003b33af[6] = SUB81(s_std__array<_003b33af._0_8_,6);
  s_std__array<_003b33af[7] = SUB81(s_std__array<_003b33af._0_8_,7);
  return;
}


// ==== 00b27488  FUN_00b27488  size=276

void FUN_00b27488(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  undefined7 local_57;
  undefined4 uStack_50;
  undefined1 local_4c;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x16;
  local_57 = (undefined7)s_std__array<_003b33af._0_8_;
  uStack_50 = CONCAT31(0x3c7961,SUB81(s_std__array<_003b33af._0_8_,7));
  local_4c = 0;
                    /* try { // try from 00b274cc to 00b274d7 has its CatchHandler @ 00b275f4 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 00b274f4 to 00b274fb has its CatchHandler @ 00b275d4 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00b27514 to 00b27523 has its CatchHandler @ 00b2759c */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__array<_003b33af[0] = (char)s_std__array<_003b33af._0_8_;
  s_std__array<_003b33af[1] = SUB81(s_std__array<_003b33af._0_8_,1);
  s_std__array<_003b33af[2] = SUB81(s_std__array<_003b33af._0_8_,2);
  s_std__array<_003b33af[3] = SUB81(s_std__array<_003b33af._0_8_,3);
  s_std__array<_003b33af[4] = SUB81(s_std__array<_003b33af._0_8_,4);
  s_std__array<_003b33af[5] = SUB81(s_std__array<_003b33af._0_8_,5);
  s_std__array<_003b33af[6] = SUB81(s_std__array<_003b33af._0_8_,6);
  s_std__array<_003b33af[7] = SUB81(s_std__array<_003b33af._0_8_,7);
  return;
}


// ==== 00b27760  FUN_00b27760  size=276

void FUN_00b27760(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  char local_57 [8];
  undefined4 local_4f;
  undefined1 local_4b;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x18;
  local_4f = 0x3c726f74;
  local_57 = (char  [8])s_std__vector<_003b33bb._0_8_;
  local_4b = 0;
                    /* try { // try from 00b277a4 to 00b277af has its CatchHandler @ 00b278cc */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 00b277cc to 00b277d3 has its CatchHandler @ 00b278ac */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00b277ec to 00b277fb has its CatchHandler @ 00b27874 */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__vector<_003b33bb[0] = (char)s_std__vector<_003b33bb._0_8_;
  s_std__vector<_003b33bb[1] = SUB81(s_std__vector<_003b33bb._0_8_,1);
  s_std__vector<_003b33bb[2] = SUB81(s_std__vector<_003b33bb._0_8_,2);
  s_std__vector<_003b33bb[3] = SUB81(s_std__vector<_003b33bb._0_8_,3);
  s_std__vector<_003b33bb[4] = SUB81(s_std__vector<_003b33bb._0_8_,4);
  s_std__vector<_003b33bb[5] = SUB81(s_std__vector<_003b33bb._0_8_,5);
  s_std__vector<_003b33bb[6] = SUB81(s_std__vector<_003b33bb._0_8_,6);
  s_std__vector<_003b33bb[7] = SUB81(s_std__vector<_003b33bb._0_8_,7);
  return;
}


// ==== 00b27a3c  FUN_00b27a3c  size=276

void FUN_00b27a3c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  undefined7 local_57;
  undefined4 uStack_50;
  undefined1 local_4c;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x16;
  local_57 = (undefined7)s_std__array<_003b33af._0_8_;
  uStack_50 = CONCAT31(0x3c7961,SUB81(s_std__array<_003b33af._0_8_,7));
  local_4c = 0;
                    /* try { // try from 00b27a80 to 00b27a8b has its CatchHandler @ 00b27ba8 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 00b27aa8 to 00b27aaf has its CatchHandler @ 00b27b88 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00b27ac8 to 00b27ad7 has its CatchHandler @ 00b27b50 */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__array<_003b33af[0] = (char)s_std__array<_003b33af._0_8_;
  s_std__array<_003b33af[1] = SUB81(s_std__array<_003b33af._0_8_,1);
  s_std__array<_003b33af[2] = SUB81(s_std__array<_003b33af._0_8_,2);
  s_std__array<_003b33af[3] = SUB81(s_std__array<_003b33af._0_8_,3);
  s_std__array<_003b33af[4] = SUB81(s_std__array<_003b33af._0_8_,4);
  s_std__array<_003b33af[5] = SUB81(s_std__array<_003b33af._0_8_,5);
  s_std__array<_003b33af[6] = SUB81(s_std__array<_003b33af._0_8_,6);
  s_std__array<_003b33af[7] = SUB81(s_std__array<_003b33af._0_8_,7);
  return;
}


// ==== 00b28aac  FUN_00b28aac  size=276

void FUN_00b28aac(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  char local_57 [8];
  undefined4 local_4f;
  undefined1 local_4b;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x18;
  local_4f = 0x3c726f74;
  local_57 = (char  [8])s_std__vector<_003b33bb._0_8_;
  local_4b = 0;
                    /* try { // try from 00b28af0 to 00b28afb has its CatchHandler @ 00b28c18 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 00b28b18 to 00b28b1f has its CatchHandler @ 00b28bf8 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00b28b38 to 00b28b47 has its CatchHandler @ 00b28bc0 */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__vector<_003b33bb[0] = (char)s_std__vector<_003b33bb._0_8_;
  s_std__vector<_003b33bb[1] = SUB81(s_std__vector<_003b33bb._0_8_,1);
  s_std__vector<_003b33bb[2] = SUB81(s_std__vector<_003b33bb._0_8_,2);
  s_std__vector<_003b33bb[3] = SUB81(s_std__vector<_003b33bb._0_8_,3);
  s_std__vector<_003b33bb[4] = SUB81(s_std__vector<_003b33bb._0_8_,4);
  s_std__vector<_003b33bb[5] = SUB81(s_std__vector<_003b33bb._0_8_,5);
  s_std__vector<_003b33bb[6] = SUB81(s_std__vector<_003b33bb._0_8_,6);
  s_std__vector<_003b33bb[7] = SUB81(s_std__vector<_003b33bb._0_8_,7);
  return;
}


// ==== 00b28d9c  FUN_00b28d9c  size=276

void FUN_00b28d9c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  char local_57 [8];
  undefined4 local_4f;
  undefined1 local_4b;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x18;
  local_4f = 0x3c726f74;
  local_57 = (char  [8])s_std__vector<_003b33bb._0_8_;
  local_4b = 0;
                    /* try { // try from 00b28de0 to 00b28deb has its CatchHandler @ 00b28f08 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 00b28e08 to 00b28e0f has its CatchHandler @ 00b28ee8 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00b28e28 to 00b28e37 has its CatchHandler @ 00b28eb0 */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__vector<_003b33bb[0] = (char)s_std__vector<_003b33bb._0_8_;
  s_std__vector<_003b33bb[1] = SUB81(s_std__vector<_003b33bb._0_8_,1);
  s_std__vector<_003b33bb[2] = SUB81(s_std__vector<_003b33bb._0_8_,2);
  s_std__vector<_003b33bb[3] = SUB81(s_std__vector<_003b33bb._0_8_,3);
  s_std__vector<_003b33bb[4] = SUB81(s_std__vector<_003b33bb._0_8_,4);
  s_std__vector<_003b33bb[5] = SUB81(s_std__vector<_003b33bb._0_8_,5);
  s_std__vector<_003b33bb[6] = SUB81(s_std__vector<_003b33bb._0_8_,6);
  s_std__vector<_003b33bb[7] = SUB81(s_std__vector<_003b33bb._0_8_,7);
  return;
}


// ==== 00b2986c  FUN_00b2986c  size=276

void FUN_00b2986c(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  char local_57 [8];
  undefined4 local_4f;
  undefined1 local_4b;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x18;
  local_4f = 0x3c726f74;
  local_57 = (char  [8])s_std__vector<_003b33bb._0_8_;
  local_4b = 0;
                    /* try { // try from 00b298b0 to 00b298bb has its CatchHandler @ 00b299d8 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 00b298d8 to 00b298df has its CatchHandler @ 00b299b8 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00b298f8 to 00b29907 has its CatchHandler @ 00b29980 */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__vector<_003b33bb[0] = (char)s_std__vector<_003b33bb._0_8_;
  s_std__vector<_003b33bb[1] = SUB81(s_std__vector<_003b33bb._0_8_,1);
  s_std__vector<_003b33bb[2] = SUB81(s_std__vector<_003b33bb._0_8_,2);
  s_std__vector<_003b33bb[3] = SUB81(s_std__vector<_003b33bb._0_8_,3);
  s_std__vector<_003b33bb[4] = SUB81(s_std__vector<_003b33bb._0_8_,4);
  s_std__vector<_003b33bb[5] = SUB81(s_std__vector<_003b33bb._0_8_,5);
  s_std__vector<_003b33bb[6] = SUB81(s_std__vector<_003b33bb._0_8_,6);
  s_std__vector<_003b33bb[7] = SUB81(s_std__vector<_003b33bb._0_8_,7);
  return;
}


// ==== 00b29f98  FUN_00b29f98  size=276

void FUN_00b29f98(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  char local_57 [8];
  undefined4 local_4f;
  undefined1 local_4b;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x18;
  local_4f = 0x3c726f74;
  local_57 = (char  [8])s_std__vector<_003b33bb._0_8_;
  local_4b = 0;
                    /* try { // try from 00b29fdc to 00b29fe7 has its CatchHandler @ 00b2a104 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 00b2a004 to 00b2a00b has its CatchHandler @ 00b2a0e4 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00b2a024 to 00b2a033 has its CatchHandler @ 00b2a0ac */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__vector<_003b33bb[0] = (char)s_std__vector<_003b33bb._0_8_;
  s_std__vector<_003b33bb[1] = SUB81(s_std__vector<_003b33bb._0_8_,1);
  s_std__vector<_003b33bb[2] = SUB81(s_std__vector<_003b33bb._0_8_,2);
  s_std__vector<_003b33bb[3] = SUB81(s_std__vector<_003b33bb._0_8_,3);
  s_std__vector<_003b33bb[4] = SUB81(s_std__vector<_003b33bb._0_8_,4);
  s_std__vector<_003b33bb[5] = SUB81(s_std__vector<_003b33bb._0_8_,5);
  s_std__vector<_003b33bb[6] = SUB81(s_std__vector<_003b33bb._0_8_,6);
  s_std__vector<_003b33bb[7] = SUB81(s_std__vector<_003b33bb._0_8_,7);
  return;
}


// ==== 00bb1648  FUN_00bb1648  size=376

void FUN_00bb1648(char *param_1)

{
  uint *puVar1;
  void *__ptr;
  long lVar2;
  undefined8 uVar3;
  void *local_40;
  void *pvStack_38;
  undefined8 local_30;
  undefined1 auStack_28 [8];
  
  if ((param_1[0x40] & 1U) == 0) {
    puVar1 = (uint *)(param_1 + 0x10);
    if ((*(uint *)(param_1 + 0x20) < 2) && (*puVar1 < 2)) {
                    /* try { // try from 00bb167c to 00bb1683 has its CatchHandler @ 00bb17c8 */
      FUN_014a2894(puVar1);
      if (*(int *)(param_1 + 0x20) != 0) {
        if (*(int *)(param_1 + 0x20) == 1) {
                    /* try { // try from 00bb1784 to 00bb178b has its CatchHandler @ 00bb17c8 */
          FUN_006b62e4(param_1 + 0x28);
        }
        uVar3 = FUN_006b6328();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00bb16a4 with catch @ 00bb178c
                        */
        if (local_40 != (void *)0x0) {
          pvStack_38 = local_40;
          free(local_40);
        }
        FUN_00ba0410(puVar1);
        FUN_00bb18bc(param_1);
                    /* WARNING: Subroutine does not return */
        FUN_0068b1e8(uVar3);
      }
      pvStack_38 = *(void **)(param_1 + 0x30);
      local_40 = *(void **)(param_1 + 0x28);
      local_30 = *(undefined8 *)(param_1 + 0x38);
      param_1[0x28] = '\0';
      param_1[0x29] = '\0';
      param_1[0x2a] = '\0';
      param_1[0x2b] = '\0';
      param_1[0x2c] = '\0';
      param_1[0x2d] = '\0';
      param_1[0x2e] = '\0';
      param_1[0x2f] = '\0';
      param_1[0x30] = '\0';
      param_1[0x31] = '\0';
      param_1[0x32] = '\0';
      param_1[0x33] = '\0';
      param_1[0x34] = '\0';
      param_1[0x35] = '\0';
      param_1[0x36] = '\0';
      param_1[0x37] = '\0';
      param_1[0x38] = '\0';
      param_1[0x39] = '\0';
      param_1[0x3a] = '\0';
      param_1[0x3b] = '\0';
      param_1[0x3c] = '\0';
      param_1[0x3d] = '\0';
      param_1[0x3e] = '\0';
      param_1[0x3f] = '\0';
                    /* try { // try from 00bb16a4 to 00bb16af has its CatchHandler @ 00bb178c */
      FUN_00bb17ec(param_1,&local_40);
      if (local_40 != (void *)0x0) {
        pvStack_38 = local_40;
        free(local_40);
      }
    }
    else {
                    /* try { // try from 00bb16c4 to 00bb16d3 has its CatchHandler @ 00bb17cc */
      FUN_006b5d7c(&local_40,PTR_s_std_tuple<folly_Unit,_std_vec_0199d7f0);
                    /* try { // try from 00bb16d4 to 00bb16df has its CatchHandler @ 00bb17b8 */
      FUN_006b5f88(auStack_28,&local_40);
                    /* try { // try from 00bb16e0 to 00bb16eb has its CatchHandler @ 00bb17a8 */
      FUN_00bb18f0(param_1,auStack_28);
      FUN_018f5594(auStack_28);
      FUN_01923760(&local_40);
    }
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    __ptr = *(void **)(param_1 + 0x28);
    if (__ptr != (void *)0x0) {
      *(void **)(param_1 + 0x30) = __ptr;
      free(__ptr);
    }
  }
  else if (*(int *)(param_1 + 0x20) == 1) {
    FUN_018f5594(param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_018f5594(param_1 + 0x18);
    lVar2 = *(long *)(param_1 + 8);
  }
  else {
    lVar2 = *(long *)(param_1 + 8);
  }
  if (lVar2 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar2 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 00bb1738 to 00bb173b has its CatchHandler @ 00bb17e8 */
    FUN_00bb1aa0(lVar2);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 00bb1aa0  FUN_00bb1aa0  size=176

void FUN_00bb1aa0(undefined8 param_1)

{
  ulong uVar1;
  undefined1 auStack_50 [16];
  int local_40 [2];
  void *local_38;
  void *local_30;
  void *local_18;
  
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    FUN_006b5d7c(auStack_50,PTR_s_std_tuple<folly_Unit,_std_vec_0199d7f0);
                    /* try { // try from 00bb1ac8 to 00bb1ad3 has its CatchHandler @ 00bb1b8c */
    FUN_006b6498(&local_18,auStack_50);
    local_40[0] = 1;
    local_38 = local_18;
    local_18 = (void *)0x0;
                    /* try { // try from 00bb1af0 to 00bb1afb has its CatchHandler @ 00bb1b50 */
    FUN_00bb19d0(param_1,local_40);
    if (local_40[0] == 0) {
      if (local_38 != (void *)0x0) {
        local_30 = local_38;
        free(local_38);
      }
    }
    else if (local_40[0] == 1) {
      FUN_018f5594(&local_38);
    }
    FUN_018f5594(&local_18);
    FUN_01923760(auStack_50);
  }
  FUN_00fd90b4(param_1);
  return;
}


// ==== 00bb6c24  FUN_00bb6c24  size=372

void FUN_00bb6c24(char *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auStack_50 [8];
  int local_48 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((param_1[0x40] & 1U) != 0) {
LAB_00bb6cf8:
    if (*(int *)(param_1 + 0x20) == 1) {
      FUN_018f5594(param_1 + 0x28);
      iVar1 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    if (iVar1 == 1) {
      FUN_018f5594(param_1 + 0x18);
      lVar4 = *(long *)(param_1 + 8);
    }
    else {
      lVar4 = *(long *)(param_1 + 8);
    }
    if (lVar4 != 0) {
      if (*param_1 == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 8);
      }
                    /* try { // try from 00bb6d28 to 00bb6d2b has its CatchHandler @ 00bb6df8 */
      FUN_00bb6fc4(lVar4);
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
    }
    if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if ((1 < *(uint *)(param_1 + 0x20)) || (1 < *(uint *)(param_1 + 0x10))) {
                    /* try { // try from 00bb6cc0 to 00bb6ccf has its CatchHandler @ 00bb6ddc */
    FUN_006b5d7c(local_48,PTR_s_std_tuple<folly_Unit,_std_opt_0199d858);
                    /* try { // try from 00bb6cd0 to 00bb6cdb has its CatchHandler @ 00bb6dc8 */
    FUN_006b5f88(auStack_50,local_48);
                    /* try { // try from 00bb6cdc to 00bb6ce7 has its CatchHandler @ 00bb6db8 */
    FUN_00bb6e30(param_1,auStack_50);
    FUN_018f5594(auStack_50);
    FUN_01923760(local_48);
    goto LAB_00bb6cf8;
  }
                    /* try { // try from 00bb6c64 to 00bb6c6b has its CatchHandler @ 00bb6dd8 */
  FUN_014a2894(param_1 + 0x10);
  if (*(int *)(param_1 + 0x20) == 0) {
    local_48[0] = 0;
    local_30 = *(undefined8 *)(param_1 + 0x38);
    uStack_38 = *(undefined8 *)(param_1 + 0x30);
    local_40 = *(undefined8 *)(param_1 + 0x28);
    if (*(long *)(param_1 + 8) != 0) {
      uVar3 = FUN_00fd844c();
      if ((uVar3 & 1) == 0) {
                    /* try { // try from 00bb6c9c to 00bb6ca3 has its CatchHandler @ 00bb6d98 */
        FUN_00bb6f0c(*(undefined8 *)(param_1 + 8),local_48);
        if (local_48[0] == 1) {
          FUN_018f5594(&local_40);
        }
        goto LAB_00bb6cf8;
      }
      goto LAB_00bb6d90;
    }
  }
  else {
    if (*(int *)(param_1 + 0x20) == 1) {
                    /* try { // try from 00bb6d84 to 00bb6d8b has its CatchHandler @ 00bb6dd8 */
      FUN_006b62e4(param_1 + 0x28);
    }
    FUN_006b6328();
  }
                    /* try { // try from 00bb6d8c to 00bb6d93 has its CatchHandler @ 00bb6d98 */
  FUN_006b60c0();
LAB_00bb6d90:
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 00bb6fc4  FUN_00bb6fc4  size=184

void FUN_00bb6fc4(undefined8 param_1)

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
    FUN_006b5d7c(auStack_60,PTR_s_std_tuple<folly_Unit,_std_opt_0199d858);
                    /* try { // try from 00bb6ff8 to 00bb7003 has its CatchHandler @ 00bb70a8 */
    FUN_006b6498(&local_50,auStack_60);
    local_40[0] = local_50;
    local_48[0] = 1;
    local_50 = 0;
                    /* try { // try from 00bb7018 to 00bb7023 has its CatchHandler @ 00bb707c */
    FUN_00bb6f0c(param_1,local_48);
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


// ==== 00c2c294  FUN_00c2c294  size=1532

/* WARNING: Type propagation algorithm not settling */

void FUN_00c2c294(ulong *param_1,long *param_2,long *param_3,ulong param_4,ulong param_5)

{
  undefined *puVar1;
  void *pvVar2;
  bool bVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  size_t sVar10;
  long *plVar11;
  long lVar12;
  undefined1 *puVar13;
  char *__s;
  ulong uVar14;
  char *pcVar15;
  char *pcVar16;
  byte local_188 [8];
  ulong local_180;
  void *local_178;
  undefined *local_170 [9];
  ulong local_128;
  undefined8 uStack_120;
  void *local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined *local_100 [3];
  undefined8 uStack_e8;
  undefined4 auStack_e0 [31];
  undefined1 local_64 [4];
  
  uVar5 = s_Unknown_exception__003c15c3._8_8_;
  uVar9 = s_Unknown_exception__003c15c3._0_8_;
  pcVar15 = (char *)(param_5 & 0xffffffff);
  if ((param_2 == (long *)0x0) && (param_3 == (long *)0x0)) {
    *(undefined1 *)param_1 = 0x24;
    *(undefined2 *)((long)param_1 + 0x11) = 0x2e6e;
    *(undefined8 *)((long)param_1 + 9) = uVar5;
    *(undefined8 *)((long)param_1 + 1) = uVar9;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    return;
  }
  if (param_2 == (long *)0x0) {
    if (param_3 == (long *)0x0) {
      param_2 = (long *)0x0;
      goto LAB_00c2c3f0;
    }
    param_2 = (long *)FUN_019224f4(param_3,PTR_PTR_01997b88,PTR_PTR_0199de98,0xfffffffffffffffe);
    if (param_3 != (long *)0x0) goto LAB_00c2c2fc;
LAB_00c2c334:
    if (param_2 == (long *)0x0) {
      param_3 = (long *)0x0;
LAB_00c2c3f0:
      bVar3 = false;
      __s = (char *)0x0;
      goto LAB_00c2c3f4;
    }
    param_3 = (long *)FUN_019224f4(param_2,PTR_PTR_0199de98,PTR_PTR_01997b88,0xfffffffffffffffe);
    __s = (char *)0x0;
    bVar3 = false;
    if (param_3 == (long *)0x0) goto LAB_00c2c3f4;
  }
  else {
    if (param_3 == (long *)0x0) goto LAB_00c2c334;
LAB_00c2c2fc:
    __s = (char *)0x0;
    bVar3 = false;
    if (param_3 == (long *)0x0) goto LAB_00c2c3f4;
  }
  bVar3 = false;
  __s = (char *)0x0;
  if ((param_4 & 1) == 0) goto LAB_00c2c3f4;
  __s = (char *)(**(code **)(*param_3 + 0x10))(param_3);
  if (param_2 == (long *)0x0) {
LAB_00c2c3d4:
    do {
      bVar3 = true;
LAB_00c2c3f4:
      puVar8 = PTR_PTR_01997f68;
      puVar7 = PTR_DAT_01997f60;
      ppuVar4 = local_170 + 1;
      puVar1 = PTR_DAT_01997f60 + 0x40;
      local_170[0] = *(undefined **)(PTR_PTR_01997f68 + 8);
      local_100[0] = puVar1;
      *(undefined8 *)((long)local_170 + *(long *)(local_170[0] + -0x18)) =
           *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
      lVar12 = *(long *)(local_170[0] + -0x18);
                    /* try { // try from 00c2c438 to 00c2c443 has its CatchHandler @ 00c2c914 */
      FUN_018f68dc((long)local_170 + lVar12,ppuVar4);
      local_170[0] = puVar7 + 0x18;
      *(undefined8 *)((long)&uStack_e8 + lVar12) = 0;
      *(undefined4 *)((long)auStack_e0 + lVar12) = 0xffffffff;
      local_100[0] = puVar1;
                    /* try { // try from 00c2c45c to 00c2c463 has its CatchHandler @ 00c2c90c */
      FUN_018f6ed4(ppuVar4);
      puVar1 = PTR_DAT_01997938;
      uStack_120 = 0;
      local_128 = 0;
      local_170[1] = PTR_DAT_01997938 + 0x10;
      uStack_110 = 0;
      local_118 = (void *)0x0;
      local_108 = 0x10;
      if ((param_2 != (long *)0x0) && (((ulong)pcVar15 & 1) != 0)) {
        plVar11 = (long *)0x0;
        if (param_2[3] != 0) {
          plVar11 = param_2 + 3;
        }
        if (((param_2[2] == 0) && ((int)param_2[4] == -1)) && (plVar11 == (long *)0x0)) {
                    /* try { // try from 00c2c4b8 to 00c2c4ef has its CatchHandler @ 00c2c8e8 */
          FUN_01910e40(local_170,"Throw location unknown (consider using BOOST_THROW_EXCEPTION)\n",
                       0x3e);
        }
        else {
          if (plVar11 != (long *)0x0) {
            pcVar16 = (char *)*plVar11;
            sVar10 = strlen(pcVar16);
            FUN_01910e40(local_170,pcVar16,sVar10);
            if ((int)param_2[4] != -1) {
              local_188[0] = 0x28;
                    /* try { // try from 00c2c504 to 00c2c52b has its CatchHandler @ 00c2c898 */
              uVar9 = FUN_01910e40(local_170,local_188,1);
              uVar9 = FUN_018f8e88(uVar9,(int)param_2[4]);
              FUN_01910e40(uVar9,"): ",3);
            }
          }
                    /* try { // try from 00c2c52c to 00c2c53f has its CatchHandler @ 00c2c8e8 */
          FUN_01910e40(local_170,"Throw in function ",0x12);
          pcVar16 = (char *)param_2[2];
          if (pcVar16 == (char *)0x0) {
            FUN_01910e40(local_170,"(unknown)",9);
          }
          else {
            sVar10 = strlen(pcVar16);
                    /* try { // try from 00c2c554 to 00c2c577 has its CatchHandler @ 00c2c814 */
            FUN_01910e40(local_170,pcVar16,sVar10);
          }
          local_188[0] = 10;
                    /* try { // try from 00c2c580 to 00c2c58f has its CatchHandler @ 00c2c8e8 */
          FUN_01910e40(local_170,local_188,1);
        }
      }
      if (((ulong)pcVar15 & 1) == 0) {
LAB_00c2c690:
        if (param_2 != (long *)0x0) {
                    /* try { // try from 00c2c694 to 00c2c6a3 has its CatchHandler @ 00c2c8dc */
          FUN_018fa158(local_188,ppuVar4);
          plVar11 = (long *)param_2[1];
          pvVar2 = (void *)((ulong)local_188 | 1);
          if ((local_188[0] & 1) != 0) {
            pvVar2 = local_178;
          }
          if (plVar11 == (long *)0x0) {
                    /* try { // try from 00c2c6c0 to 00c2c6c7 has its CatchHandler @ 00c2c810 */
            plVar11 = (long *)FUN_0068b3fc(0x40);
            puVar7 = PTR_DAT_0199dea0;
            plVar11[2] = 0;
            plVar11[3] = 0;
            plVar11[4] = 0;
            plVar11[5] = 0;
            plVar11[6] = 0;
            *plVar11 = (long)(puVar7 + 0x10);
            plVar11[1] = (long)(plVar11 + 2);
            param_2[1] = (long)plVar11;
            *(undefined4 *)(plVar11 + 7) = 1;
          }
                    /* try { // try from 00c2c6fc to 00c2c703 has its CatchHandler @ 00c2c8ac */
          pcVar15 = (char *)(**(code **)*plVar11)(plVar11,pvVar2);
          if ((local_188[0] & 1) != 0) {
            free(local_178);
          }
          if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) {
            sVar10 = strlen(pcVar15);
            if (0xffffffffffffffef < sVar10) {
                    /* try { // try from 00c2c800 to 00c2c807 has its CatchHandler @ 00c2c89c */
                    /* WARNING: Subroutine does not return */
              FUN_0191156c(param_1);
            }
            if (sVar10 < 0x17) {
              puVar13 = (undefined1 *)((long)param_1 + 1);
              *(char *)param_1 = (char)((int)sVar10 << 1);
              if (sVar10 != 0) goto LAB_00c2c780;
            }
            else {
              uVar14 = sVar10 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c2c768 to 00c2c76f has its CatchHandler @ 00c2c89c */
              puVar13 = (undefined1 *)FUN_0068b3fc(uVar14);
              param_1[1] = sVar10;
              param_1[2] = (ulong)puVar13;
              *param_1 = uVar14 | 1;
LAB_00c2c780:
              memcpy(puVar13,pcVar15,sVar10);
            }
            puVar13[sVar10] = 0;
            goto LAB_00c2c794;
          }
        }
                    /* try { // try from 00c2c750 to 00c2c75b has its CatchHandler @ 00c2c91c */
        FUN_018fa158(param_1,ppuVar4);
LAB_00c2c794:
        local_170[0] = *(undefined **)puVar8;
        *(undefined8 *)((long)local_170 + *(long *)(local_170[0] + -0x18)) =
             *(undefined8 *)(puVar8 + 0x18);
        local_170[1] = puVar1 + 0x10;
        if ((local_128 & 1) != 0) {
          free(local_118);
        }
        FUN_018f6ec0(ppuVar4);
        FUN_0068f824(local_170,puVar8 + 8);
        thunk_FUN_018f67a0(local_100);
        return;
      }
                    /* try { // try from 00c2c594 to 00c2c59b has its CatchHandler @ 00c2c8a8 */
      pcVar15 = (char *)FUN_0068b3fc(0x20);
      uVar6 = s_Dynamic_exception_type__0040a395._16_8_;
      uVar5 = s_Dynamic_exception_type__0040a395._8_8_;
      uVar9 = s_Dynamic_exception_type__0040a395._0_8_;
      pcVar15[0x18] = '\0';
      *(undefined8 *)(pcVar15 + 0x10) = uVar6;
      *(undefined8 *)(pcVar15 + 8) = uVar5;
      *(undefined8 *)pcVar15 = uVar9;
                    /* try { // try from 00c2c5bc to 00c2c5cb has its CatchHandler @ 00c2c8a0 */
      uVar9 = FUN_01910e40(local_170,pcVar15,0x18);
      plVar11 = param_2;
      if ((param_2 != (long *)0x0) || (plVar11 = param_3, param_3 != (long *)0x0)) {
                    /* try { // try from 00c2c5ec to 00c2c5f7 has its CatchHandler @ 00c2c8e0 */
        FUN_00c2c974(local_188,*(undefined8 *)(*(long *)(*plVar11 + -8) + 8));
        uVar14 = (ulong)(local_188[0] >> 1);
        pvVar2 = (void *)((ulong)local_188 | 1);
        if ((local_188[0] & 1) != 0) {
          uVar14 = local_180;
          pvVar2 = local_178;
        }
                    /* try { // try from 00c2c614 to 00c2c62f has its CatchHandler @ 00c2c8ec */
        uVar9 = FUN_01910e40(uVar9,pvVar2,uVar14);
        local_64[0] = 10;
        FUN_01910e40(uVar9,local_64,1);
        if ((local_188[0] & 1) != 0) {
          free(local_178);
        }
        free(pcVar15);
        if (bVar3) {
                    /* try { // try from 00c2c64c to 00c2c68f has its CatchHandler @ 00c2c91c */
          uVar9 = FUN_01910e40(local_170,"std::exception::what: ",0x16);
          sVar10 = strlen(__s);
          uVar9 = FUN_01910e40(uVar9,__s,sVar10);
          local_188[0] = 10;
          FUN_01910e40(uVar9,local_188,1);
        }
        goto LAB_00c2c690;
      }
                    /* try { // try from 00c2c808 to 00c2c80b has its CatchHandler @ 00c2c8e0 */
      FUN_01914bc8();
                    /* catch() { ... } // from try @ 00c2c388 with catch @ 00c2c80c */
                    /* catch() { ... } // from try @ 00c2c3c4 with catch @ 00c2c818 */
      FUN_01920ec0();
      FUN_01921060();
    } while (__s != (char *)0x0);
  }
  else {
    plVar11 = (long *)param_2[1];
    if (plVar11 == (long *)0x0) {
                    /* try { // try from 00c2c388 to 00c2c38f has its CatchHandler @ 00c2c80c */
      plVar11 = (long *)FUN_0068b3fc(0x40);
      puVar1 = PTR_DAT_0199dea0;
      plVar11[2] = 0;
      plVar11[3] = 0;
      plVar11[4] = 0;
      plVar11[5] = 0;
      plVar11[6] = 0;
      *plVar11 = (long)(puVar1 + 0x10);
      plVar11[1] = (long)(plVar11 + 2);
      param_2[1] = (long)plVar11;
      *(undefined4 *)(plVar11 + 7) = 1;
    }
                    /* try { // try from 00c2c3c4 to 00c2c3cb has its CatchHandler @ 00c2c818 */
    pcVar16 = (char *)(**(code **)*plVar11)(plVar11,0);
    if (pcVar16 != __s) goto LAB_00c2c3d4;
  }
  sVar10 = strlen(__s);
  if (0xffffffffffffffef < sVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (sVar10 < 0x17) {
    puVar13 = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar10 << 1);
    if (sVar10 == 0) goto LAB_00c2c888;
  }
  else {
    uVar14 = sVar10 + 0x10 & 0xfffffffffffffff0;
    puVar13 = (undefined1 *)FUN_0068b3fc(uVar14);
    param_1[1] = sVar10;
    param_1[2] = (ulong)puVar13;
    *param_1 = uVar14 | 1;
  }
  memcpy(puVar13,__s,sVar10);
LAB_00c2c888:
  puVar13[sVar10] = 0;
  return;
}


// ==== 017778c4  FUN_017778c4  size=276

void FUN_017778c4(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  undefined7 local_57;
  undefined4 uStack_50;
  undefined1 local_4c;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x16;
  local_57 = (undefined7)s_std__array<_003b33af._0_8_;
  uStack_50 = CONCAT31(0x3c7961,SUB81(s_std__array<_003b33af._0_8_,7));
  local_4c = 0;
                    /* try { // try from 01777908 to 01777913 has its CatchHandler @ 01777a30 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 01777930 to 01777937 has its CatchHandler @ 01777a10 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 01777950 to 0177795f has its CatchHandler @ 017779d8 */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__array<_003b33af[0] = (char)s_std__array<_003b33af._0_8_;
  s_std__array<_003b33af[1] = SUB81(s_std__array<_003b33af._0_8_,1);
  s_std__array<_003b33af[2] = SUB81(s_std__array<_003b33af._0_8_,2);
  s_std__array<_003b33af[3] = SUB81(s_std__array<_003b33af._0_8_,3);
  s_std__array<_003b33af[4] = SUB81(s_std__array<_003b33af._0_8_,4);
  s_std__array<_003b33af[5] = SUB81(s_std__array<_003b33af._0_8_,5);
  s_std__array<_003b33af[6] = SUB81(s_std__array<_003b33af._0_8_,6);
  s_std__array<_003b33af[7] = SUB81(s_std__array<_003b33af._0_8_,7);
  return;
}


// ==== 01777bb8  FUN_01777bb8  size=276

void FUN_01777bb8(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  byte local_58;
  undefined7 local_57;
  undefined4 uStack_50;
  undefined1 local_4c;
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  local_58 = 0x16;
  local_57 = (undefined7)s_std__array<_003b33af._0_8_;
  uStack_50 = CONCAT31(0x3c7961,SUB81(s_std__array<_003b33af._0_8_,7));
  local_4c = 0;
                    /* try { // try from 01777bfc to 01777c07 has its CatchHandler @ 01777d24 */
  (**(code **)(**(long **)(param_2 + 0x20) + 0x10))(local_70);
  uVar1 = (ulong)(local_70[0] >> 1);
  pvVar2 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    uVar1 = local_68;
    pvVar2 = local_60;
  }
                    /* try { // try from 01777c24 to 01777c2b has its CatchHandler @ 01777d04 */
  puVar3 = (ulong *)FUN_01911f28(&local_58,pvVar2,uVar1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 01777c44 to 01777c53 has its CatchHandler @ 01777ccc */
  puVar4 = (undefined8 *)FUN_01912694(&local_40,">");
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
    return;
  }
  s_std__array<_003b33af[0] = (char)s_std__array<_003b33af._0_8_;
  s_std__array<_003b33af[1] = SUB81(s_std__array<_003b33af._0_8_,1);
  s_std__array<_003b33af[2] = SUB81(s_std__array<_003b33af._0_8_,2);
  s_std__array<_003b33af[3] = SUB81(s_std__array<_003b33af._0_8_,3);
  s_std__array<_003b33af[4] = SUB81(s_std__array<_003b33af._0_8_,4);
  s_std__array<_003b33af[5] = SUB81(s_std__array<_003b33af._0_8_,5);
  s_std__array<_003b33af[6] = SUB81(s_std__array<_003b33af._0_8_,6);
  s_std__array<_003b33af[7] = SUB81(s_std__array<_003b33af._0_8_,7);
  return;
}


// ==== 01923734  FUN_01923734  size=12

char * FUN_01923734(void)

{
  return "std::exception";
}


// ==== 01923754  FUN_01923754  size=12

char * FUN_01923754(void)

{
  return "std::bad_alloc";
}


// ==== 00fdc618  FUN_00fdc618  size=332

undefined8
FUN_00fdc618(long param_1,undefined8 param_2,long param_3,undefined8 param_4,void *param_5,
            ulong param_6)

{
  void *pvVar1;
  ulong uVar2;
  void *local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (**(long **)(param_1 + 8) == param_3) {
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    local_b0 = 0x3f800000;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_90 = 0;
    local_98 = 0;
    local_88 = 0x3f800000;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_60 = 0x3f800000;
    uStack_50 = 0;
    local_58 = 0;
    uStack_40 = 0;
    local_48 = 0;
    local_38 = 0x3f800000;
                    /* try { // try from 00fdc680 to 00fdc68f has its CatchHandler @ 00fdc76c */
    FUN_01912490(&local_100,"ct_mustfix");
    local_110 = param_5;
    local_108 = param_6;
    if (((param_6 == 0) || (pvVar1 = memchr(param_5,0x3a,param_6), pvVar1 == (void *)0x0)) ||
       (uVar2 = (long)pvVar1 - (long)param_5, uVar2 == 0xffffffffffffffff)) {
                    /* try { // try from 00fdc71c to 00fdc737 has its CatchHandler @ 00fdc770 */
      FUN_00fdc784(&local_d0,"tag",&local_110);
    }
    else {
      uStack_118 = param_6;
      if (uVar2 <= param_6) {
        uStack_118 = uVar2;
      }
      local_120 = param_5;
                    /* try { // try from 00fdc6cc to 00fdc6df has its CatchHandler @ 00fdc764 */
      FUN_00fdca30(&local_d0,"tag",&local_120);
      uVar2 = uVar2 + 2;
      if (local_108 < uVar2) {
                    /* try { // try from 00fdc758 to 00fdc763 has its CatchHandler @ 00fdc768 */
                    /* WARNING: Subroutine does not return */
        FUN_006e0d34("string_view::substr");
      }
      local_120 = (void *)((long)local_110 + uVar2);
      uStack_118 = local_108 - uVar2;
                    /* try { // try from 00fdc6fc to 00fdc70f has its CatchHandler @ 00fdc768 */
      FUN_00fdccdc(&local_d0,"message",&local_120);
    }
    FUN_0101185c(*(undefined8 *)(param_1 + 0x10),&local_100);
    FUN_006dcf2c(&local_100);
  }
  return 1;
}


