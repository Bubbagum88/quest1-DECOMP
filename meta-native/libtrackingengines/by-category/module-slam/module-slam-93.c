// module-slam part 93 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00adbea8  FUN_00adbea8  [none]
//   00adc544  FUN_00adc544  [none]
//   00adc5bc  FUN_00adc5bc  [none]
//   00adcc3c  FUN_00adcc3c  [none]
//   00adccb4  FUN_00adccb4  [none]
//   00add6c4  FUN_00add6c4  [none]
//   00add7ac  FUN_00add7ac  [none]
//   00add87c  FUN_00add87c  [none]
//   00ade3d0  FUN_00ade3d0  [none]
//   00ade448  FUN_00ade448  [none]
//   00ade938  FUN_00ade938  [none]
//   00adf208  FUN_00adf208  [none]
//   00adf314  FUN_00adf314  [none]
//   00adf3a4  FUN_00adf3a4  [none]
//   00adf63c  FUN_00adf63c  [none]
//   00adf810  FUN_00adf810  [none]
//   00adf848  FUN_00adf848  [none]
//   00adf86c  FUN_00adf86c  [none]
//   00adf8b4  FUN_00adf8b4  [none]
//   00adf8c0  FUN_00adf8c0  [none]
//   00adfb84  FUN_00adfb84  [none]
//   00adfc94  FUN_00adfc94  [none]
//   00adfcc4  FUN_00adfcc4  [none]
//   00adfd68  FUN_00adfd68  [none]
//   00ae0338  FUN_00ae0338  [none]
//   00ae05a4  FUN_00ae05a4  [none]
//   00ae06c4  FUN_00ae06c4  [none]
//   00ae86e0  FUN_00ae86e0  [none]
//   00aebdd8  FUN_00aebdd8  [none]
//   00aebf54  FUN_00aebf54  [none]
//   00aec064  FUN_00aec064  [none]
//   00aec114  FUN_00aec114  [none]
//   00aec18c  FUN_00aec18c  [none]
//   00aec204  FUN_00aec204  [none]
//   00aec294  FUN_00aec294  [none]
//   00aec404  FUN_00aec404  [none]
//   00aec58c  FUN_00aec58c  [none]
//   00aec5a4  FUN_00aec5a4  [none]
//   00aec600  FUN_00aec600  [none]
//   00aec838  FUN_00aec838  [none]
//   00aec9b0  FUN_00aec9b0  [none]
//   00aec9c8  FUN_00aec9c8  [none]
//   00aeca2c  FUN_00aeca2c  [none]
//   00aecc6c  FUN_00aecc6c  [none]
//   00aecd08  FUN_00aecd08  [none]
//   00aed968  FUN_00aed968  [none]
//   00aed9b4  FUN_00aed9b4  [none]
//   00aedb4c  FUN_00aedb4c  [none]
//   00aedca4  FUN_00aedca4  [none]
//   00aede5c  FUN_00aede5c  [none]
//   00aedf9c  FUN_00aedf9c  [none]
//   00aee458  FUN_00aee458  [none]
//   00aee734  FUN_00aee734  [none]
//   00aee8dc  FUN_00aee8dc  [none]
//   00aeea04  FUN_00aeea04  [none]
//   00aeeaa0  FUN_00aeeaa0  [none]
//   00aeeb3c  FUN_00aeeb3c  [none]
//   00aeeb50  FUN_00aeeb50  [none]
//   00aeeb78  FUN_00aeeb78  [none]
//   00aefc98  FUN_00aefc98  [none]
//   00aefdfc  FUN_00aefdfc  [none]
//   00aefec4  FUN_00aefec4  [none]
//   00aeff30  FUN_00aeff30  [none]
//   00af0038  FUN_00af0038  [none]
//   00af019c  FUN_00af019c  [none]
//   00af01b4  FUN_00af01b4  [none]
//   00af0220  FUN_00af0220  [none]
//   00af0430  FUN_00af0430  [none]
//   00af05d4  FUN_00af05d4  [none]
//   00af06d4  FUN_00af06d4  [none]
//   00af0908  FUN_00af0908  [none]
//   00af0a04  FUN_00af0a04  [none]
//   00af0b54  FUN_00af0b54  [none]
//   00af0b6c  FUN_00af0b6c  [none]
//   00af0c00  FUN_00af0c00  [none]
//   00af0d98  FUN_00af0d98  [none]
//   00af10d4  FUN_00af10d4  [none]
//   00af11b4  FUN_00af11b4  [none]
//   00af124c  FUN_00af124c  [none]
//   00af12c4  FUN_00af12c4  [none]
//   00af133c  FUN_00af133c  [none]
//   00af13cc  FUN_00af13cc  [none]
//   00af153c  FUN_00af153c  [none]
//   00af16c4  FUN_00af16c4  [none]
//   00af16dc  FUN_00af16dc  [none]
//   00af1738  FUN_00af1738  [none]
//   00af18d8  FUN_00af18d8  [none]
//   00af1a50  FUN_00af1a50  [none]
//   00af1a68  FUN_00af1a68  [none]
//   00af1acc  FUN_00af1acc  [none]
//   00af1c74  FUN_00af1c74  [none]

// ==== 00adbea8  FUN_00adbea8  size=1092

void FUN_00adbea8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  long local_270;
  ulong local_268;
  long local_260;
  ulong local_258;
  long local_250;
  undefined *local_248;
  undefined8 local_240;
  ulong local_238;
  undefined1 local_230;
  long *local_228;
  ulong local_220;
  undefined1 auStack_218 [16];
  long *local_208;
  undefined8 local_200;
  long *local_1f8;
  undefined8 local_1f0;
  ulong local_1e8;
  undefined1 local_1e0;
  long *local_1d8;
  undefined1 auStack_1d0 [288];
  undefined8 local_b0;
  ulong uStack_a8;
  undefined1 local_a0;
  long *local_98;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_248 = PTR_DAT_01997918 + 0x10;
                    /* try { // try from 00adbeec to 00adbef7 has its CatchHandler @ 00adc3d0 */
  FUN_00728708(&local_268,&local_248);
  plVar11 = *(long **)(param_1 + 0x4e0);
                    /* try { // try from 00adbefc to 00adbf07 has its CatchHandler @ 00adc3ac */
  FUN_00b214b4(auStack_1d0,param_3);
                    /* try { // try from 00adbf10 to 00adbf1f has its CatchHandler @ 00adc3a8 */
  (**(code **)(*plVar11 + 0x78))(&local_270,plVar11,auStack_1d0);
                    /* try { // try from 00adbf20 to 00adbf2f has its CatchHandler @ 00adc3a0 */
  FUN_00adc544(&local_258,&local_268,&local_270);
  lVar2 = local_250;
  local_250 = 0;
  plVar11 = (long *)(local_258 & 0xfffffffffffffffc);
  if (plVar11 == (long *)0x0) {
    uVar4 = 0;
    uVar12 = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar4 = ~uVar4 & 1;
    uVar5 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar12 = (ulong)plVar11 | (ulong)~uVar5 & 1;
  }
                    /* try { // try from 00adbf80 to 00adbf87 has its CatchHandler @ 00adc398 */
  plVar6 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00adbf8c to 00adbf97 has its CatchHandler @ 00adc388 */
  FUN_00fd852c(plVar6,1,2);
  *plVar6 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar2 == 0) {
                    /* try { // try from 00adc2dc to 00adc2df has its CatchHandler @ 00adc41c */
    FUN_006b48cc();
LAB_00adc2e0:
                    /* try { // try from 00adc2e0 to 00adc2e3 has its CatchHandler @ 00adc344 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00adbfac to 00adbfb7 has its CatchHandler @ 00adc41c */
    FUN_00fd84d0(plVar6,lVar2);
    local_208 = plVar6;
                    /* try { // try from 00adbfbc to 00adbfc3 has its CatchHandler @ 00adc37c */
    plVar7 = (long *)FUN_00fd8478(lVar2);
    local_220 = 0;
    if (plVar7 == (long *)0x0) {
      local_220 = 0;
    }
    else {
      uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
      local_220 = (ulong)plVar7 | (ulong)~uVar5 & 1;
    }
    FUN_00fd7768(auStack_218,&local_220);
    if (local_208 == (long *)0x0) goto LAB_00adc2e0;
    FUN_00fd781c(local_208 + 0xb,auStack_218);
    FUN_00fd77b8(auStack_218);
    plVar7 = (long *)(local_220 & 0xfffffffffffffffc);
    if ((plVar7 != (long *)0x0) && (uVar9 = local_220 & 3, local_220 = 0, uVar9 == 0)) {
      (**(code **)(*plVar7 + 0x30))();
    }
    plVar7 = local_208;
    local_208 = (long *)0x0;
    local_230 = 1;
    local_240 = param_4;
    local_238 = uVar12;
    local_228 = plVar6;
    if ((*(byte *)(lVar2 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00adc070 to 00adc073 has its CatchHandler @ 00adc3d8 */
      puVar8 = (undefined8 *)FUN_01002a1c();
      local_200 = *puVar8;
      local_1f8 = (long *)puVar8[1];
      if (local_1f8 != (long *)0x0) {
        FUN_0192a820(1,local_1f8 + 1);
      }
      plVar6 = local_228;
      local_1e0 = 0;
      local_1d8 = (long *)0x0;
      if (local_228 == (long *)0x0) {
        local_a0 = 0;
        local_98 = (long *)0x0;
      }
      else {
        uVar9 = FUN_00fd844c(local_228);
        uVar3 = local_230;
        uVar12 = local_238;
        if ((uVar9 & 1) == 0) {
          local_238 = 0;
          local_230 = 0;
          local_228 = (long *)0x0;
          local_1f0 = local_240;
          local_1e8 = uVar12;
          local_1e0 = uVar3;
          local_1d8 = plVar6;
          local_a0 = 0;
          local_98 = (long *)0x0;
          if (plVar6 != (long *)0x0) {
            uVar3 = local_1e0;
            local_228 = (long *)0x0;
            local_230 = 0;
            local_238 = 0;
            uVar13 = local_240;
            local_98 = (long *)0x0;
            local_a0 = 0;
            uVar9 = FUN_00fd844c(plVar6);
            if ((uVar9 & 1) == 0) {
              local_1e8 = 0;
              local_1e0 = 0;
              local_1d8 = (long *)0x0;
              local_98 = plVar6;
              local_b0 = uVar13;
              uStack_a8 = uVar12;
              local_a0 = uVar3;
            }
          }
        }
        else {
          local_a0 = 0;
          local_98 = (long *)0x0;
        }
      }
      local_80 = FUN_00ae401c;
      local_78 = FUN_00ae44fc;
      FUN_00ae3f80(&local_1f0);
                    /* try { // try from 00adc140 to 00adc153 has its CatchHandler @ 00adc2f4 */
      FUN_00fd8658(lVar2,&local_b0,&local_200,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar6 = local_1f8;
      if ((local_1f8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,local_1f8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      FUN_00ae3f80(&local_240);
                    /* try { // try from 00adc1a8 to 00adc1ab has its CatchHandler @ 00adc2f0 */
      FUN_006b4a24(local_208);
      if (local_208 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar11 != (long *)0x0) && (uVar4 == 0)) {
        (**(code **)(*plVar11 + 0x30))(plVar11);
      }
      FUN_00fd90b4(lVar2);
      plVar11 = (long *)(local_258 & 0xfffffffffffffffc);
      if (plVar11 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
        plVar11 = (long *)((ulong)plVar11 | (ulong)~uVar4 & 1);
      }
      if (plVar7 != (long *)0x0) {
        FUN_00fd90b4(plVar7);
      }
      if (((long *)((ulong)plVar11 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar11 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_250 != 0) {
        FUN_00fd90b4();
        local_250 = 0;
      }
      plVar11 = (long *)(local_258 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) && (uVar12 = local_258 & 3, local_258 = 0, uVar12 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
                    /* try { // try from 00adc260 to 00adc263 has its CatchHandler @ 00adc2ec */
      FUN_007bb280(local_270);
      if (local_270 != 0) {
        FUN_00fd90b4();
      }
      if (local_260 != 0) {
        FUN_00fd90b4();
        local_260 = 0;
      }
      plVar11 = (long *)(local_268 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) && (uVar12 = local_268 & 3, local_268 = 0, uVar12 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
      FUN_0068f824(&local_248);
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_00adc2e8;
    }
  }
                    /* try { // try from 00adc2e4 to 00adc2e7 has its CatchHandler @ 00adc3d8 */
  FUN_006b6680();
LAB_00adc2e8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00adc544  FUN_00adc544  size=60

void FUN_00adc544(undefined8 param_1,long *param_2)

{
  long local_18;
  
  local_18 = *param_2;
  *param_2 = 0;
                    /* try { // try from 00adc558 to 00adc55f has its CatchHandler @ 00adc584 */
  FUN_00ae0d0c(param_1,&local_18);
                    /* try { // try from 00adc564 to 00adc567 has its CatchHandler @ 00adc580 */
  FUN_007bb280(local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00adc5bc  FUN_00adc5bc  size=1068

void FUN_00adc5bc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  long local_150;
  ulong local_148;
  long local_140;
  ulong local_138;
  long local_130;
  undefined *local_128;
  undefined8 local_120;
  ulong local_118;
  undefined1 local_110;
  long *local_108;
  ulong local_100;
  undefined1 auStack_f8 [16];
  long *local_e8;
  undefined8 local_e0;
  long *local_d8;
  undefined8 local_d0;
  ulong local_c8;
  undefined1 local_c0;
  long *local_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  undefined1 local_a0;
  long *local_98;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_128 = PTR_DAT_01997918 + 0x10;
                    /* try { // try from 00adc5fc to 00adc607 has its CatchHandler @ 00adcab4 */
  FUN_00728708(&local_148,&local_128);
                    /* try { // try from 00adc614 to 00adc61b has its CatchHandler @ 00adcaa4 */
  (**(code **)(**(long **)(param_1 + 0x4e0) + 0x70))(&local_150);
                    /* try { // try from 00adc61c to 00adc62b has its CatchHandler @ 00adca9c */
  FUN_00adcc3c(&local_138,&local_148,&local_150);
  lVar2 = local_130;
  local_130 = 0;
  plVar11 = (long *)(local_138 & 0xfffffffffffffffc);
  if (plVar11 == (long *)0x0) {
    uVar4 = 0;
    uVar12 = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar4 = ~uVar4 & 1;
    uVar5 = (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar12 = (ulong)plVar11 | (ulong)~uVar5 & 1;
  }
                    /* try { // try from 00adc67c to 00adc683 has its CatchHandler @ 00adca94 */
  plVar6 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00adc688 to 00adc693 has its CatchHandler @ 00adca84 */
  FUN_00fd852c(plVar6,1,2);
  *plVar6 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar2 == 0) {
                    /* try { // try from 00adc9d8 to 00adc9db has its CatchHandler @ 00adcb00 */
    FUN_006b48cc();
LAB_00adc9dc:
                    /* try { // try from 00adc9dc to 00adc9df has its CatchHandler @ 00adca40 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00adc6a8 to 00adc6b3 has its CatchHandler @ 00adcb00 */
    FUN_00fd84d0(plVar6,lVar2);
    local_e8 = plVar6;
                    /* try { // try from 00adc6b8 to 00adc6bf has its CatchHandler @ 00adca78 */
    plVar7 = (long *)FUN_00fd8478(lVar2);
    local_100 = 0;
    if (plVar7 == (long *)0x0) {
      local_100 = 0;
    }
    else {
      uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
      local_100 = (ulong)plVar7 | (ulong)~uVar5 & 1;
    }
    FUN_00fd7768(auStack_f8,&local_100);
    if (local_e8 == (long *)0x0) goto LAB_00adc9dc;
    FUN_00fd781c(local_e8 + 0xb,auStack_f8);
    FUN_00fd77b8(auStack_f8);
    plVar7 = (long *)(local_100 & 0xfffffffffffffffc);
    if ((plVar7 != (long *)0x0) && (uVar9 = local_100 & 3, local_100 = 0, uVar9 == 0)) {
      (**(code **)(*plVar7 + 0x30))();
    }
    plVar7 = local_e8;
    local_e8 = (long *)0x0;
    local_110 = 1;
    local_120 = param_4;
    local_118 = uVar12;
    local_108 = plVar6;
    if ((*(byte *)(lVar2 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00adc76c to 00adc76f has its CatchHandler @ 00adcabc */
      puVar8 = (undefined8 *)FUN_01002a1c();
      local_e0 = *puVar8;
      local_d8 = (long *)puVar8[1];
      if (local_d8 != (long *)0x0) {
        FUN_0192a820(1,local_d8 + 1);
      }
      plVar6 = local_108;
      local_c0 = 0;
      local_b8 = (long *)0x0;
      if (local_108 == (long *)0x0) {
        local_a0 = 0;
        local_98 = (long *)0x0;
      }
      else {
        uVar9 = FUN_00fd844c(local_108);
        uVar3 = local_110;
        uVar12 = local_118;
        if ((uVar9 & 1) == 0) {
          local_118 = 0;
          local_110 = 0;
          local_108 = (long *)0x0;
          local_d0 = local_120;
          local_c8 = uVar12;
          local_c0 = uVar3;
          local_b8 = plVar6;
          local_a0 = 0;
          local_98 = (long *)0x0;
          if (plVar6 != (long *)0x0) {
            uVar3 = local_c0;
            local_108 = (long *)0x0;
            local_110 = 0;
            local_118 = 0;
            uVar13 = local_120;
            local_98 = (long *)0x0;
            local_a0 = 0;
            uVar9 = FUN_00fd844c(plVar6);
            if ((uVar9 & 1) == 0) {
              local_c8 = 0;
              local_c0 = 0;
              local_b8 = (long *)0x0;
              local_98 = plVar6;
              local_b0 = uVar13;
              uStack_a8 = uVar12;
              local_a0 = uVar3;
            }
          }
        }
        else {
          local_a0 = 0;
          local_98 = (long *)0x0;
        }
      }
      local_80 = FUN_00ae7cc0;
      local_78 = FUN_00ae8250;
      FUN_00ae7c24(&local_d0);
                    /* try { // try from 00adc83c to 00adc84f has its CatchHandler @ 00adc9f0 */
      FUN_00fd8658(lVar2,&local_b0,&local_e0,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar6 = local_d8;
      if ((local_d8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        FUN_01910a4c(plVar6);
      }
      FUN_00ae7c24(&local_120);
                    /* try { // try from 00adc8a4 to 00adc8a7 has its CatchHandler @ 00adc9ec */
      FUN_006b4a24(local_e8);
      if (local_e8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar11 != (long *)0x0) && (uVar4 == 0)) {
        (**(code **)(*plVar11 + 0x30))(plVar11);
      }
      FUN_00fd90b4(lVar2);
      plVar11 = (long *)(local_138 & 0xfffffffffffffffc);
      if (plVar11 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar11 + 0x28))(plVar11);
        plVar11 = (long *)((ulong)plVar11 | (ulong)~uVar4 & 1);
      }
      if (plVar7 != (long *)0x0) {
        FUN_00fd90b4(plVar7);
      }
      if (((long *)((ulong)plVar11 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar11 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_130 != 0) {
        FUN_00fd90b4();
        local_130 = 0;
      }
      plVar11 = (long *)(local_138 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) && (uVar12 = local_138 & 3, local_138 = 0, uVar12 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
                    /* try { // try from 00adc95c to 00adc95f has its CatchHandler @ 00adc9e8 */
      FUN_007b96d8(local_150);
      if (local_150 != 0) {
        FUN_00fd90b4();
      }
      if (local_140 != 0) {
        FUN_00fd90b4();
        local_140 = 0;
      }
      plVar11 = (long *)(local_148 & 0xfffffffffffffffc);
      if ((plVar11 != (long *)0x0) && (uVar12 = local_148 & 3, local_148 = 0, uVar12 == 0)) {
        (**(code **)(*plVar11 + 0x30))();
      }
      FUN_0068f824(&local_128);
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_00adc9e4;
    }
  }
                    /* try { // try from 00adc9e0 to 00adc9e3 has its CatchHandler @ 00adcabc */
  FUN_006b6680();
LAB_00adc9e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00adcc3c  FUN_00adcc3c  size=60

void FUN_00adcc3c(undefined8 param_1,long *param_2)

{
  long local_18;
  
  local_18 = *param_2;
  *param_2 = 0;
                    /* try { // try from 00adcc50 to 00adcc57 has its CatchHandler @ 00adcc7c */
  FUN_00ae495c(param_1,&local_18);
                    /* try { // try from 00adcc5c to 00adcc5f has its CatchHandler @ 00adcc78 */
  FUN_007b96d8(local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00adccb4  FUN_00adccb4  size=1716

void FUN_00adccb4(undefined *param_1,undefined4 param_2,undefined *param_3,undefined *param_4)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined **ppuVar12;
  undefined *puVar13;
  long lVar14;
  code *pcVar15;
  long *plVar16;
  undefined1 uVar17;
  long *plVar18;
  ulong local_200;
  long local_1f8;
  ulong local_1f0;
  long local_1e8;
  undefined *local_1e0;
  ulong local_1d8;
  long local_1d0;
  long local_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  void *local_1b0;
  undefined1 auStack_1a0 [48];
  byte local_170 [16];
  void *local_160;
  byte *local_158;
  undefined *puStack_150;
  undefined *local_148;
  undefined *puStack_140;
  long *local_138;
  undefined1 local_130;
  long *local_128;
  ulong local_120;
  undefined1 auStack_118 [16];
  long *local_108;
  undefined8 local_100;
  long *local_f8;
  byte *local_f0;
  undefined *puStack_e8;
  undefined *local_e0;
  undefined *puStack_d8;
  long *local_d0;
  undefined1 local_c8;
  long *local_c0;
  undefined **local_b0;
  void *pvStack_a8;
  void *local_a0;
  undefined ***local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar13 = param_1 + 0x4c8;
  FUN_006bd044(&local_1c0,puVar13);
  if ((uint)local_1c0 < 2) {
    if ((PTR_PTR_019971d8[0x10] & 0xf) != 0) {
      FUN_00901510(PTR_PTR_019971d8,1,"The exported map cache directory does not exist. {}",0x33,
                   puVar13);
    }
LAB_00add328:
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return;
    }
    goto LAB_00add364;
  }
  FUN_01913410(&local_f0,param_2);
  uVar11 = (ulong)((byte)param_1[0x4e8] >> 1);
  puVar2 = param_1 + 0x4e9;
  if ((param_1[0x4e8] & 1) != 0) {
    uVar11 = *(ulong *)(param_1 + 0x4f0);
    puVar2 = *(undefined **)(param_1 + 0x4f8);
  }
                    /* try { // try from 00adcd34 to 00adcd3f has its CatchHandler @ 00add4fc */
  puVar7 = (ulong *)FUN_01911ad0(&local_f0,0,puVar2,uVar11);
  local_a0 = (void *)puVar7[2];
  pvStack_a8 = (void *)puVar7[1];
  local_b0 = (undefined **)*puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  uVar11 = (ulong)((byte)param_1[0x518] >> 1);
  puVar2 = param_1 + 0x519;
  if ((param_1[0x518] & 1) != 0) {
    uVar11 = *(ulong *)(param_1 + 0x520);
    puVar2 = *(undefined **)(param_1 + 0x528);
  }
                    /* try { // try from 00adcd78 to 00adcd7f has its CatchHandler @ 00add4dc */
  puVar7 = (ulong *)FUN_01911f28(&local_b0,puVar2,uVar11);
  local_1b0 = (void *)puVar7[2];
  uStack_1b8 = puVar7[1];
  local_1c0 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
                    /* try { // try from 00adcd98 to 00adcda7 has its CatchHandler @ 00add4a8 */
  FUN_006f6344(local_170,puVar13,&local_1c0);
  if ((local_1c0 & 1) != 0) {
    free(local_1b0);
  }
  if (((ulong)local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (((ulong)local_f0 & 1) != 0) {
    free(local_e0);
  }
  if (2 < (*(uint *)(PTR_PTR_019971d8 + 0x10) & 0xf)) {
                    /* try { // try from 00adcde0 to 00adcdff has its CatchHandler @ 00add36c */
    FUN_00901510(PTR_PTR_019971d8,3,"Exporting map to {}",0x13,local_170);
  }
                    /* try { // try from 00adce00 to 00adce07 has its CatchHandler @ 00add4a0 */
  FUN_00e58594(&local_1c0);
  plVar16 = *(long **)(param_1 + 0x4e0);
                    /* try { // try from 00adce0c to 00adce17 has its CatchHandler @ 00add498 */
  FUN_00b21c08(&local_b0,param_3);
                    /* try { // try from 00adce28 to 00adce37 has its CatchHandler @ 00add47c */
  (**(code **)(*plVar16 + 0x60))(&local_1c8,plVar16,&local_b0,auStack_1a0);
  if (pvStack_a8 != (void *)0x0) {
    local_a0 = pvStack_a8;
    free(pvStack_a8);
  }
  local_b0 = &PTR_FUN_0193fa58;
                    /* try { // try from 00adce5c to 00adce6b has its CatchHandler @ 00add448 */
  local_90 = &local_b0;
  FUN_007cfe00(&local_1d8,&local_1c0,&local_b0);
  if (&local_b0 == local_90) {
    pcVar15 = (code *)(*local_90)[4];
LAB_00adceec:
    (*pcVar15)();
  }
  else if (local_90 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_90)[5];
    goto LAB_00adceec;
  }
  local_1e0 = PTR_DAT_01997918 + 0x10;
                    /* try { // try from 00adcf00 to 00adcf0b has its CatchHandler @ 00add440 */
  FUN_00728708(&local_200,&local_1e0);
                    /* try { // try from 00adcf0c to 00adcf1f has its CatchHandler @ 00add438 */
  FUN_00add6c4(&local_1f0,&local_200,&local_1d8,&local_1c8);
  lVar3 = local_1e8;
  local_1e8 = 0;
  plVar16 = (long *)(local_1f0 & 0xfffffffffffffffc);
  if (plVar16 == (long *)0x0) {
    uVar5 = 0;
    plVar18 = (long *)0x0;
  }
  else {
    uVar5 = (**(code **)(*plVar16 + 0x28))(plVar16);
    uVar5 = ~uVar5 & 1;
    uVar6 = (**(code **)(*plVar16 + 0x28))(plVar16);
    plVar18 = (long *)((ulong)plVar16 | (ulong)~uVar6 & 1);
  }
                    /* try { // try from 00adcf70 to 00adcf77 has its CatchHandler @ 00add430 */
  plVar8 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00adcf7c to 00adcf87 has its CatchHandler @ 00add420 */
  FUN_00fd852c(plVar8,1,2);
  *plVar8 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar3 == 0) {
                    /* try { // try from 00add358 to 00add35b has its CatchHandler @ 00add554 */
    FUN_006b48cc();
LAB_00add35c:
                    /* try { // try from 00add35c to 00add35f has its CatchHandler @ 00add3dc */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00adcf9c to 00adcfa7 has its CatchHandler @ 00add554 */
    FUN_00fd84d0(plVar8,lVar3);
    local_108 = plVar8;
                    /* try { // try from 00adcfac to 00adcfb3 has its CatchHandler @ 00add414 */
    plVar9 = (long *)FUN_00fd8478(lVar3);
    local_120 = 0;
    if (plVar9 == (long *)0x0) {
      local_120 = 0;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      local_120 = (ulong)plVar9 | (ulong)~uVar6 & 1;
    }
    FUN_00fd7768(auStack_118,&local_120);
    if (local_108 == (long *)0x0) goto LAB_00add35c;
    FUN_00fd781c(local_108 + 0xb,auStack_118);
    FUN_00fd77b8(auStack_118);
    plVar9 = (long *)(local_120 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar11 = local_120 & 3, local_120 = 0, uVar11 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    plVar9 = local_108;
    local_158 = local_170;
    local_108 = (long *)0x0;
    local_130 = 1;
    puStack_150 = param_3;
    local_148 = param_4;
    puStack_140 = param_1;
    local_138 = plVar18;
    local_128 = plVar8;
    if ((*(byte *)(lVar3 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00add06c to 00add06f has its CatchHandler @ 00add510 */
      puVar10 = (undefined8 *)FUN_01002a1c();
      local_100 = *puVar10;
      local_f8 = (long *)puVar10[1];
      if (local_f8 != (long *)0x0) {
        FUN_0192a820(1,local_f8 + 1);
      }
      plVar18 = local_128;
      local_c8 = 0;
      local_c0 = (long *)0x0;
      if (local_128 == (long *)0x0) {
        uVar17 = 0;
      }
      else {
        uVar11 = FUN_00fd844c(local_128);
        uVar17 = local_130;
        plVar4 = local_138;
        if ((uVar11 & 1) == 0) {
          local_138 = (long *)0x0;
          local_130 = 0;
          local_128 = (long *)0x0;
          local_d0 = plVar4;
          local_c8 = uVar17;
          puStack_e8 = puStack_150;
          local_f0 = local_158;
          puStack_d8 = puStack_140;
          local_e0 = local_148;
          local_c0 = plVar18;
          plVar8 = plVar4;
        }
        else {
          uVar17 = 0;
          plVar18 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00add0f0 to 00add0f7 has its CatchHandler @ 00add39c */
      ppuVar12 = (undefined **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar12 + 5) = 0;
      ppuVar12[6] = (undefined *)0x0;
      if ((plVar18 != (long *)0x0) && (uVar11 = FUN_00fd844c(plVar18), (uVar11 & 1) == 0)) {
        puVar13 = ppuVar12[6];
        local_d0 = (long *)0x0;
        ppuVar12[4] = (undefined *)plVar8;
        local_c8 = 0;
        ppuVar12[1] = puStack_e8;
        *ppuVar12 = local_f0;
        ppuVar12[3] = puStack_d8;
        ppuVar12[2] = local_e0;
        local_c0 = (long *)0x0;
        if (puVar13 != (undefined *)0x0) {
          if (*(char *)(ppuVar12 + 5) == '\0') {
            FUN_00fd90b4();
            puVar13 = ppuVar12[6];
          }
                    /* try { // try from 00add144 to 00add147 has its CatchHandler @ 00add368 */
          FUN_006bf548(puVar13);
        }
        *(undefined1 *)(ppuVar12 + 5) = uVar17;
        ppuVar12[6] = (undefined *)plVar18;
      }
      local_80 = FUN_00aecd08;
      local_78 = FUN_00aed968;
      local_b0 = ppuVar12;
      FUN_00aecc6c(&local_f0);
                    /* try { // try from 00add170 to 00add183 has its CatchHandler @ 00add37c */
      FUN_00fd8658(lVar3,&local_b0,&local_100,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar18 = local_f8;
      if ((local_f8 != (long *)0x0) &&
         (lVar14 = FUN_0192a880(0xffffffffffffffff,local_f8 + 1), lVar14 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        FUN_01910a4c(plVar18);
      }
      FUN_00aecc6c(&local_158);
                    /* try { // try from 00add1d8 to 00add1db has its CatchHandler @ 00add378 */
      FUN_006b4a24(local_108);
      if (local_108 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar16 != (long *)0x0) && (uVar5 == 0)) {
        (**(code **)(*plVar16 + 0x30))(plVar16);
      }
      FUN_00fd90b4(lVar3);
      plVar16 = (long *)(local_1f0 & 0xfffffffffffffffc);
      if (plVar16 != (long *)0x0) {
        uVar5 = (**(code **)(*plVar16 + 0x28))(plVar16);
        plVar16 = (long *)((ulong)plVar16 | (ulong)~uVar5 & 1);
      }
      if (local_1e8 != 0) {
        FUN_00fd90b4();
        local_1e8 = 0;
      }
      plVar18 = (long *)(local_1f0 & 0xfffffffffffffffc);
      if ((plVar18 != (long *)0x0) && (uVar11 = local_1f0 & 3, local_1f0 = 0, uVar11 == 0)) {
        (**(code **)(*plVar18 + 0x30))();
      }
      if (local_1f8 != 0) {
        FUN_00fd90b4();
        local_1f8 = 0;
      }
      plVar18 = (long *)(local_200 & 0xfffffffffffffffc);
      if ((plVar18 != (long *)0x0) && (uVar11 = local_200 & 3, local_200 = 0, uVar11 == 0)) {
        (**(code **)(*plVar18 + 0x30))();
      }
      if (plVar9 != (long *)0x0) {
        FUN_00fd90b4(plVar9);
      }
      if (((long *)((ulong)plVar16 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar16 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar16 & 0xfffffffffffffffc) + 0x30))();
      }
      FUN_0068f824(&local_1e0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
        local_1d0 = 0;
      }
      plVar16 = (long *)(local_1d8 & 0xfffffffffffffffc);
      if ((plVar16 != (long *)0x0) && (uVar11 = local_1d8 & 3, local_1d8 = 0, uVar11 == 0)) {
        (**(code **)(*plVar16 + 0x30))();
      }
                    /* try { // try from 00add300 to 00add303 has its CatchHandler @ 00add374 */
      FUN_007b9648(local_1c8);
      if (local_1c8 != 0) {
        FUN_00fd90b4();
      }
      FUN_00add7ac(&local_1c0);
      if ((local_170[0] & 1) != 0) {
        free(local_160);
      }
      goto LAB_00add328;
    }
  }
                    /* try { // try from 00add360 to 00add363 has its CatchHandler @ 00add510 */
  FUN_006b6680();
LAB_00add364:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00add6c4  FUN_00add6c4  size=128

void FUN_00add6c4(undefined8 param_1,undefined8 param_2,long param_3,long *param_4)

{
  long lVar1;
  long local_30;
  long local_28;
  
  FUN_007ddd18(&local_28,param_3 + 8);
  lVar1 = *param_4;
  local_30 = local_28;
  *param_4 = 0;
                    /* try { // try from 00add6f8 to 00add70b has its CatchHandler @ 00add75c */
  local_28 = lVar1;
  FUN_00ae8734(param_1,param_2,&local_30,&local_28);
                    /* try { // try from 00add710 to 00add713 has its CatchHandler @ 00add758 */
  FUN_007b9648(local_28);
  if (local_28 != 0) {
    FUN_00fd90b4();
  }
                    /* try { // try from 00add724 to 00add727 has its CatchHandler @ 00add744 */
  FUN_007d9180(local_30);
  if (local_30 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00add7ac  FUN_00add7ac  size=188

void FUN_00add7ac(long param_1)

{
  long lVar1;
  long *plVar2;
  
  FUN_0072b6f4(param_1 + 0x30);
  plVar2 = *(long **)(param_1 + 0x28);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)(param_1 + 0x10);
                    /* try { // try from 00add810 to 00add813 has its CatchHandler @ 00add868 */
  FUN_006b91d4(*plVar2);
  if (*plVar2 != 0) {
    FUN_00fd90b4();
    *plVar2 = 0;
  }
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00add87c  FUN_00add87c  size=1956

void FUN_00add87c(long param_1,undefined4 param_2,undefined8 param_3,void *param_4)

{
  void *pvVar1;
  size_t __n;
  long lVar2;
  undefined *puVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  long lVar8;
  void *pvVar9;
  undefined4 *puVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  void *pvVar17;
  long local_328;
  ulong local_320;
  long local_318;
  ulong local_310;
  long local_308;
  undefined *local_300;
  void *local_2f8;
  void *local_2f0;
  void *local_2e8;
  long *local_2e0;
  void *pvStack_2d8;
  ulong local_2d0;
  ulong uStack_2c8;
  void *local_2c0;
  undefined8 local_2b0;
  undefined1 auStack_2a0 [24];
  char local_288;
  void *local_280;
  void *local_278;
  byte local_268 [16];
  void *local_258;
  void *local_250;
  void *local_248;
  undefined1 local_240;
  long *local_238;
  ulong local_230;
  undefined1 auStack_228 [16];
  long *local_218;
  undefined8 local_210;
  long *local_208;
  ulong local_200 [2];
  void *local_1f0 [2];
  uint auStack_1e0 [2];
  undefined8 auStack_1d8 [18];
  undefined1 auStack_148 [152];
  undefined8 local_b0;
  void *local_a8;
  void *local_a0;
  long *local_98;
  void *pvStack_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_01913410(&local_b0,param_2);
  uVar14 = (ulong)(*(byte *)(param_1 + 0x4e8) >> 1);
  lVar8 = param_1 + 0x4e9;
  if ((*(byte *)(param_1 + 0x4e8) & 1) != 0) {
    uVar14 = *(ulong *)(param_1 + 0x4f0);
    lVar8 = *(long *)(param_1 + 0x4f8);
  }
                    /* try { // try from 00add8d8 to 00add8e3 has its CatchHandler @ 00ade328 */
  puVar7 = (ulong *)FUN_01911ad0(&local_b0,0,lVar8,uVar14);
  local_2c0 = (void *)puVar7[2];
  uStack_2c8 = puVar7[1];
  local_2d0 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  uVar14 = (ulong)(*(byte *)(param_1 + 0x518) >> 1);
  lVar8 = param_1 + 0x519;
  if ((*(byte *)(param_1 + 0x518) & 1) != 0) {
    uVar14 = *(ulong *)(param_1 + 0x520);
    lVar8 = *(long *)(param_1 + 0x528);
  }
                    /* try { // try from 00add91c to 00add923 has its CatchHandler @ 00ade308 */
  puVar7 = (ulong *)FUN_01911f28(&local_2d0,lVar8,uVar14);
  local_1f0[0] = (void *)puVar7[2];
  local_200[1] = puVar7[1];
  local_200[0] = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
                    /* try { // try from 00add940 to 00add94f has its CatchHandler @ 00ade2d4 */
  FUN_006f6344(local_268,param_1 + 0x4c8,local_200);
  if ((local_200[0] & 1) != 0) {
    free(local_1f0[0]);
  }
  if ((local_2d0 & 1) != 0) {
    free(local_2c0);
  }
  if (((ulong)local_b0 & 1) != 0) {
    free(local_a0);
  }
                    /* try { // try from 00add970 to 00add97b has its CatchHandler @ 00ade2cc */
  FUN_006bd044(local_200,local_268);
  puVar3 = PTR_PTR_019971d8;
  if (((uint)local_200[0] < 2) && ((PTR_PTR_019971d8[0x10] & 0xf) != 0)) {
                    /* try { // try from 00add9a0 to 00add9b3 has its CatchHandler @ 00ade028 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019971d8,*(undefined8 *)(PTR_PTR_019971d8 + 8),
                       "Attempted to import map before streaming map to server",0x36);
  }
  if (*(long *)(param_1 + 0x400) != 0) {
    if ((puVar3[0x10] & 0xf) != 0) {
                    /* try { // try from 00add9cc to 00add9df has its CatchHandler @ 00ade13c */
      thunk_FUN_01849690(1,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                         "Attempted to import map while streaming map to server",0x35);
    }
joined_r0x00add9e4:
    if ((local_268[0] & 1) != 0) {
      free(local_258);
    }
    if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
                    /* try { // try from 00adda44 to 00adda57 has its CatchHandler @ 00ade134 */
  FUN_00830e34(local_200,local_268,4);
                    /* try { // try from 00adda68 to 00adda73 has its CatchHandler @ 00ade12c */
  FUN_008f5a24(&local_280,*(undefined8 *)((long)auStack_1d8 + *(long *)(local_200[0] - 0x18)),0);
                    /* try { // try from 00adda7c to 00addaab has its CatchHandler @ 00ade2b0 */
  lVar8 = FUN_018faa2c(local_1f0);
  if (lVar8 == 0) {
    FUN_018f6838((long)local_200 + *(long *)(local_200[0] - 0x18),
                 *(uint *)((long)auStack_1e0 + *(long *)(local_200[0] - 0x18)) | 4);
  }
  FUN_008f6c8c(local_268);
                    /* try { // try from 00addaac to 00addab3 has its CatchHandler @ 00ade124 */
  FUN_00e58594(&local_2d0);
  pvVar17 = local_280;
  local_2f8 = (void *)0x0;
  local_2f0 = (void *)0x0;
  local_2e8 = (void *)0x0;
  __n = (long)local_278 - (long)local_280;
  if (__n == 0) {
    pvVar9 = (void *)0x0;
    local_2e0 = (long *)0x0;
  }
  else {
    if ((long)__n < 0) goto LAB_00ade014;
                    /* try { // try from 00addacc to 00addad3 has its CatchHandler @ 00ade144 */
    pvVar9 = (void *)FUN_0068b3fc(__n);
    pvVar1 = (void *)((long)pvVar9 + __n);
    local_2f8 = pvVar9;
    local_2f0 = pvVar9;
    local_2e8 = pvVar1;
    memcpy(pvVar9,pvVar17,__n);
    local_2e0 = (long *)((long)pvVar1 - (long)pvVar9);
    local_2f0 = pvVar1;
    if (local_2e0 == (long *)0xffffffffffffffff) goto LAB_00addfe8;
  }
  local_a8 = local_2f0;
  if ((pvVar9 == (void *)0x0) && (pvStack_2d8 = (void *)0x0, local_2e0 != (long *)0x0)) {
LAB_00addfe8:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  pvStack_2d8 = pvVar9;
  if (local_288 != '\0') {
                    /* try { // try from 00addfec to 00ade007 has its CatchHandler @ 00ade350 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!closed_","Tried to send data after the producer has been closed.",0x36);
  }
  local_a0 = local_2e8;
  local_2f0 = (void *)0x0;
  local_2e8 = (void *)0x0;
  local_2f8 = (void *)0x0;
  local_98 = local_2e0;
                    /* try { // try from 00addb5c to 00addb63 has its CatchHandler @ 00ade108 */
  local_b0 = pvVar9;
  pvStack_90 = pvVar9;
  FUN_007b9768(local_2b0,&local_b0);
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    free(local_b0);
  }
  if (local_2f8 != (void *)0x0) {
    local_2f0 = local_2f8;
    free(local_2f8);
  }
  if (local_288 == '\0') {
    local_b0 = (void *)((ulong)local_b0 & 0xffffffffffffff00);
                    /* try { // try from 00addb90 to 00addbb3 has its CatchHandler @ 00ade020 */
    puVar10 = (undefined4 *)FUN_01765d64();
    local_b0 = (void *)CONCAT44(*puVar10,(undefined4)local_b0);
    local_b0 = (void *)CONCAT71(local_b0._1_7_,1);
    FUN_0072864c(auStack_2a0,&local_b0);
    local_288 = '\x01';
  }
  local_300 = PTR_DAT_01997918 + 0x10;
                    /* try { // try from 00addbc8 to 00addbd3 has its CatchHandler @ 00ade100 */
  FUN_00728708(&local_320,&local_300);
                    /* try { // try from 00addbe0 to 00addbeb has its CatchHandler @ 00ade0f0 */
  (**(code **)(**(long **)(param_1 + 0x4e0) + 0x50))
            (&local_328,*(long **)(param_1 + 0x4e0),&local_2d0);
                    /* try { // try from 00addbec to 00addbfb has its CatchHandler @ 00ade0e8 */
  FUN_00ade3d0(&local_310,&local_320,&local_328);
  lVar8 = local_308;
  local_308 = 0;
  plVar16 = (long *)(local_310 & 0xfffffffffffffffc);
  if (plVar16 == (long *)0x0) {
    uVar5 = 0;
    pvVar17 = (void *)0x0;
  }
  else {
    uVar5 = (**(code **)(*plVar16 + 0x28))(plVar16);
    uVar5 = ~uVar5 & 1;
    uVar6 = (**(code **)(*plVar16 + 0x28))(plVar16);
    pvVar17 = (void *)((ulong)plVar16 | (ulong)~uVar6 & 1);
  }
                    /* try { // try from 00addc4c to 00addc53 has its CatchHandler @ 00ade0e0 */
  plVar11 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00addc58 to 00addc63 has its CatchHandler @ 00ade0d0 */
  FUN_00fd852c(plVar11,1,2);
  *plVar11 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar8 == 0) {
                    /* try { // try from 00ade008 to 00ade00b has its CatchHandler @ 00ade1a0 */
    FUN_006b48cc();
LAB_00ade00c:
                    /* try { // try from 00ade00c to 00ade00f has its CatchHandler @ 00ade08c */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00addc78 to 00addc83 has its CatchHandler @ 00ade1a0 */
    FUN_00fd84d0(plVar11,lVar8);
    local_218 = plVar11;
                    /* try { // try from 00addc88 to 00addc8f has its CatchHandler @ 00ade0c4 */
    plVar12 = (long *)FUN_00fd8478(lVar8);
    local_230 = 0;
    if (plVar12 == (long *)0x0) {
      local_230 = 0;
    }
    else {
      uVar6 = (**(code **)(*plVar12 + 0x28))(plVar12);
      local_230 = (ulong)plVar12 | (ulong)~uVar6 & 1;
    }
    FUN_00fd7768(auStack_228,&local_230);
    if (local_218 == (long *)0x0) goto LAB_00ade00c;
    FUN_00fd781c(local_218 + 0xb,auStack_228);
    FUN_00fd77b8(auStack_228);
    plVar12 = (long *)(local_230 & 0xfffffffffffffffc);
    if ((plVar12 != (long *)0x0) && (uVar14 = local_230 & 3, local_230 = 0, uVar14 == 0)) {
      (**(code **)(*plVar12 + 0x30))();
    }
    plVar12 = local_218;
    local_218 = (long *)0x0;
    local_240 = 1;
    local_250 = param_4;
    local_248 = pvVar17;
    local_238 = plVar11;
    if ((*(byte *)(lVar8 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00addd3c to 00addd3f has its CatchHandler @ 00ade15c */
      puVar13 = (undefined8 *)FUN_01002a1c();
      local_210 = *puVar13;
      local_208 = (long *)puVar13[1];
      if (local_208 != (long *)0x0) {
        FUN_0192a820(1,local_208 + 1);
      }
      plVar11 = local_238;
      local_2e8 = (void *)((ulong)local_2e8 & 0xffffffffffffff00);
      local_2e0 = (long *)0x0;
      if (local_238 == (long *)0x0) {
        local_a0 = (void *)((ulong)local_a0 & 0xffffffffffffff00);
        local_98 = (long *)0x0;
      }
      else {
        uVar14 = FUN_00fd844c(local_238);
        uVar4 = local_240;
        pvVar17 = local_248;
        if ((uVar14 & 1) == 0) {
          local_248 = (void *)0x0;
          local_240 = 0;
          local_238 = (long *)0x0;
          local_2f8 = local_250;
          local_2f0 = pvVar17;
          local_2e8 = (void *)CONCAT71(local_2e8._1_7_,uVar4);
          local_2e0 = plVar11;
          local_a0 = (void *)((ulong)local_a0._1_7_ << 8);
          local_98 = (long *)0x0;
          if (plVar11 != (long *)0x0) {
            local_238 = (long *)0x0;
            local_240 = 0;
            local_248 = (void *)0x0;
            pvVar9 = local_250;
            local_98 = (long *)0x0;
            uVar14 = FUN_00fd844c(plVar11);
            if ((uVar14 & 1) == 0) {
              local_2f0 = (void *)0x0;
              local_2e8 = (void *)((ulong)local_2e8 & 0xffffffffffffff00);
              local_2e0 = (long *)0x0;
              local_a0 = (void *)CONCAT71(local_a0._1_7_,uVar4);
              local_98 = plVar11;
              local_b0 = pvVar9;
              local_a8 = pvVar17;
            }
          }
        }
        else {
          local_a0 = (void *)((ulong)local_a0._1_7_ << 8);
          local_98 = (long *)0x0;
        }
      }
      local_80 = FUN_00af1d10;
      local_78 = FUN_00af2590;
      FUN_00af1c74(&local_2f8);
                    /* try { // try from 00adde14 to 00adde27 has its CatchHandler @ 00ade03c */
      FUN_00fd8658(lVar8,&local_b0,&local_210,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar11 = local_208;
      if ((local_208 != (long *)0x0) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,local_208 + 1), lVar15 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      FUN_00af1c74(&local_250);
                    /* try { // try from 00adde7c to 00adde7f has its CatchHandler @ 00ade038 */
      FUN_006b4a24(local_218);
      if (local_218 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar16 != (long *)0x0) && (uVar5 == 0)) {
        (**(code **)(*plVar16 + 0x30))(plVar16);
      }
      FUN_00fd90b4(lVar8);
      plVar16 = (long *)(local_310 & 0xfffffffffffffffc);
      if (plVar16 != (long *)0x0) {
        uVar5 = (**(code **)(*plVar16 + 0x28))(plVar16);
        plVar16 = (long *)((ulong)plVar16 | (ulong)~uVar5 & 1);
      }
      if (plVar12 != (long *)0x0) {
        FUN_00fd90b4(plVar12);
      }
      if (((long *)((ulong)plVar16 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar16 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar16 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_308 != 0) {
        FUN_00fd90b4();
        local_308 = 0;
      }
      plVar16 = (long *)(local_310 & 0xfffffffffffffffc);
      if ((plVar16 != (long *)0x0) && (uVar14 = local_310 & 3, local_310 = 0, uVar14 == 0)) {
        (**(code **)(*plVar16 + 0x30))();
      }
                    /* try { // try from 00addf34 to 00addf37 has its CatchHandler @ 00ade034 */
      FUN_007b93c8(local_328);
      if (local_328 != 0) {
        FUN_00fd90b4();
      }
      if (local_318 != 0) {
        FUN_00fd90b4();
        local_318 = 0;
      }
      plVar16 = (long *)(local_320 & 0xfffffffffffffffc);
      if ((plVar16 != (long *)0x0) && (uVar14 = local_320 & 3, local_320 = 0, uVar14 == 0)) {
        (**(code **)(*plVar16 + 0x30))();
      }
                    /* try { // try from 00addf78 to 00addf7f has its CatchHandler @ 00ade030 */
      FUN_00adaf20(param_1);
      FUN_0068f824(&local_300);
      FUN_00add7ac(&local_2d0);
      if (local_280 != (void *)0x0) {
        local_278 = local_280;
        free(local_280);
      }
      puVar3 = PTR_PTR_01998fe8;
      local_200[0] = *(ulong *)PTR_PTR_01998fe8;
      *(undefined8 *)((long)local_200 + *(long *)(local_200[0] - 0x18)) =
           *(undefined8 *)(PTR_PTR_01998fe8 + 0x18);
      FUN_018fa9bc(local_1f0);
      FUN_0068f824(local_200,puVar3 + 8);
      thunk_FUN_018f67a0(auStack_148);
      goto joined_r0x00add9e4;
    }
  }
                    /* try { // try from 00ade010 to 00ade013 has its CatchHandler @ 00ade15c */
  FUN_006b6680();
LAB_00ade014:
                    /* try { // try from 00ade014 to 00ade01b has its CatchHandler @ 00ade144 */
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(&local_2f8);
}


// ==== 00ade3d0  FUN_00ade3d0  size=60

void FUN_00ade3d0(undefined8 param_1,long *param_2)

{
  long local_18;
  
  local_18 = *param_2;
  *param_2 = 0;
                    /* try { // try from 00ade3e4 to 00ade3eb has its CatchHandler @ 00ade410 */
  FUN_00aedca4(param_1,&local_18);
                    /* try { // try from 00ade3f0 to 00ade3f3 has its CatchHandler @ 00ade40c */
  FUN_007b93c8(local_18);
  if (local_18 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00ade448  FUN_00ade448  size=1044

void FUN_00ade448(long param_1,undefined4 param_2,ulong param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong *puVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  byte local_1f8 [16];
  void *local_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  void *local_1d0;
  byte local_1c8 [16];
  void *local_1b8;
  ulong local_1b0 [2];
  void *local_1a0 [15];
  undefined8 uStack_128;
  undefined4 auStack_120 [10];
  undefined1 auStack_f8 [160];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  *(undefined1 *)(param_4 + 0x8006) = 0;
  *(undefined1 *)(param_4 + 0x8004) = 0;
  puVar6 = PTR_PTR_019971d8;
  if (2 < (*(uint *)(PTR_PTR_019971d8 + 0x10) & 0xf)) {
    FUN_00901510(PTR_PTR_019971d8,3,"Validating export path {}",0x19,param_1 + 0x4c8);
  }
  lVar1 = param_1 + 0x4c8;
  FUN_006bd044(local_1b0,lVar1);
  if ((uint)local_1b0[0] < 2) {
    if ((puVar6[0x10] & 0xf) != 0) {
      FUN_00901510(PTR_PTR_019971d8,1,"The exported map cache path does not exist. {}",0x2e,lVar1);
    }
    *(undefined1 *)(param_4 + 0x8006) = 1;
    *(undefined1 *)(param_4 + 0x8004) = 1;
    goto LAB_00ade82c;
  }
  FUN_01913410(local_1f8,param_2);
  uVar10 = (ulong)(*(byte *)(param_1 + 0x4e8) >> 1);
  lVar11 = param_1 + 0x4e9;
  if ((*(byte *)(param_1 + 0x4e8) & 1) != 0) {
    uVar10 = *(ulong *)(param_1 + 0x4f0);
    lVar11 = *(long *)(param_1 + 0x4f8);
  }
                    /* try { // try from 00ade510 to 00ade51b has its CatchHandler @ 00ade908 */
  puVar8 = (ulong *)FUN_01911ad0(local_1f8,0,lVar11,uVar10);
  local_1d0 = (void *)puVar8[2];
  uStack_1d8 = puVar8[1];
  local_1e0 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  uVar10 = (ulong)(*(byte *)(param_1 + 0x518) >> 1);
  lVar11 = param_1 + 0x519;
  if ((*(byte *)(param_1 + 0x518) & 1) != 0) {
    uVar10 = *(ulong *)(param_1 + 0x520);
    lVar11 = *(long *)(param_1 + 0x528);
  }
                    /* try { // try from 00ade554 to 00ade55b has its CatchHandler @ 00ade8e8 */
  puVar8 = (ulong *)FUN_01911f28(&local_1e0,lVar11,uVar10);
  local_1a0[0] = (void *)puVar8[2];
  local_1b0[1] = puVar8[1];
  local_1b0[0] = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
                    /* try { // try from 00ade574 to 00ade583 has its CatchHandler @ 00ade8b4 */
  FUN_006f6344(local_1c8,lVar1,local_1b0);
  if ((local_1b0[0] & 1) == 0) {
    if ((local_1e0 & 1) != 0) goto LAB_00ade5fc;
LAB_00ade594:
    if ((local_1f8[0] & 1) != 0) goto LAB_00ade60c;
LAB_00ade59c:
    uVar3 = *(uint *)(puVar6 + 0x10);
  }
  else {
    free(local_1a0[0]);
    if ((local_1e0 & 1) == 0) goto LAB_00ade594;
LAB_00ade5fc:
    free(local_1d0);
    if ((local_1f8[0] & 1) == 0) goto LAB_00ade59c;
LAB_00ade60c:
    free(local_1e8);
    uVar3 = *(uint *)(puVar6 + 0x10);
  }
  if (2 < (uVar3 & 0xf)) {
                    /* try { // try from 00ade624 to 00ade643 has its CatchHandler @ 00ade86c */
    FUN_00901510(PTR_PTR_019971d8,3,"Reading exported map from {}",0x1c,local_1c8);
  }
  if ((param_3 & 1) != 0) {
    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 00ade658 to 00ade677 has its CatchHandler @ 00ade864 */
      FUN_00901510(PTR_PTR_019971d8,3,"Opening {} for transfer over RPC",0x20,local_1c8);
    }
                    /* try { // try from 00ade678 to 00ade68b has its CatchHandler @ 00ade868 */
    FUN_00830e34(local_1b0,local_1c8,4);
    uVar10 = *(ulong *)(param_1 + 0x238);
    *(ulong *)(param_1 + 0x238) = local_1b0[1];
    lVar11 = *(long *)(local_1b0[0] - 0x18);
    lVar1 = param_1 + 0x230 + *(long *)(*(long *)(param_1 + 0x230) + -0x18);
    local_1b0[1] = uVar10;
    FUN_018f6ca4(lVar1,(long)local_1b0 + lVar11);
    uVar12 = *(undefined8 *)(lVar1 + 0x88);
    *(undefined8 *)(lVar1 + 0x88) = *(undefined8 *)((long)&uStack_128 + lVar11);
    *(undefined8 *)((long)&uStack_128 + lVar11) = uVar12;
    uVar4 = *(undefined4 *)(lVar1 + 0x90);
    *(undefined4 *)(lVar1 + 0x90) = *(undefined4 *)((long)auStack_120 + lVar11);
    *(undefined4 *)((long)auStack_120 + lVar11) = uVar4;
                    /* try { // try from 00ade6ec to 00ade6ff has its CatchHandler @ 00ade870 */
    FUN_018faa2c(param_1 + 0x240);
    FUN_018faabc(param_1 + 0x240,local_1a0);
    puVar7 = PTR_PTR_01998fe8;
    local_1b0[0] = *(ulong *)PTR_PTR_01998fe8;
    *(undefined8 *)((long)local_1b0 + *(long *)(local_1b0[0] - 0x18)) =
         *(undefined8 *)(PTR_PTR_01998fe8 + 0x18);
    FUN_018fa9bc(local_1a0);
    FUN_0068f824(local_1b0,puVar7 + 8);
    thunk_FUN_018f67a0(auStack_f8);
    if (*(long *)(param_1 + 0x2b8) == 0) {
      if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ade754 to 00ade767 has its CatchHandler @ 00ade85c */
        thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                           "Failed to open the exported map file",0x24);
      }
      *(undefined1 *)(param_4 + 0x8004) = 1;
      *(undefined1 *)(param_4 + 0x8006) = 1;
    }
  }
  plVar2 = (long *)(param_1 + 0x230);
                    /* try { // try from 00ade778 to 00ade7db has its CatchHandler @ 00ade91c */
  plVar9 = (long *)FUN_018f82d0(plVar2,param_4,0x8000);
  if (((*(byte *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x20) & 5) == 0) ||
     ((*(byte *)((long)plVar2 + *(long *)(*plVar2 + -0x18) + 0x20) & 1) == 0)) {
    *(int *)(param_4 + 0x8000) = (int)*(undefined8 *)(param_1 + 0x238);
    if ((*(byte *)((long)plVar2 + *(long *)(*(long *)(param_1 + 0x230) + -0x18) + 0x20) >> 1 & 1) !=
        0) {
      FUN_008f6c8c(local_1c8);
      *(undefined1 *)(param_4 + 0x8004) = 1;
    }
  }
  else {
    if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00ade7f8 to 00ade80b has its CatchHandler @ 00ade860 */
      thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                         "A read/writing error occurred reading from the exported map file",0x40);
    }
    *(undefined1 *)(param_4 + 0x8006) = 1;
                    /* try { // try from 00ade814 to 00ade81b has its CatchHandler @ 00ade91c */
    FUN_008f6c8c(local_1c8);
  }
  if ((local_1c8[0] & 1) != 0) {
    free(local_1b8);
  }
LAB_00ade82c:
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ade938  FUN_00ade938  size=792

/* WARNING: Type propagation algorithm not settling */

void FUN_00ade938(long param_1,undefined4 param_2,long param_3,undefined1 *param_4)

{
  long *plVar1;
  ulong uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined *puVar5;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  byte local_1e8 [16];
  void *local_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  byte local_1b8 [16];
  void *local_1a8;
  ulong local_1a0 [2];
  void *local_190;
  undefined8 uStack_118;
  undefined4 auStack_110 [8];
  undefined1 auStack_f0 [152];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  *param_4 = 0;
  FUN_01913410(local_1e8,param_2);
  uVar2 = (ulong)(*(byte *)(param_1 + 0x4e8) >> 1);
  lVar7 = param_1 + 0x4e9;
  if ((*(byte *)(param_1 + 0x4e8) & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 0x4f0);
    lVar7 = *(long *)(param_1 + 0x4f8);
  }
                    /* try { // try from 00ade998 to 00ade9a3 has its CatchHandler @ 00adecb0 */
  puVar6 = (ulong *)FUN_01911ad0(local_1e8,0,lVar7,uVar2);
  local_1c0 = (void *)puVar6[2];
  uStack_1c8 = puVar6[1];
  local_1d0 = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
  uVar2 = (ulong)(*(byte *)(param_1 + 0x518) >> 1);
  lVar7 = param_1 + 0x519;
  if ((*(byte *)(param_1 + 0x518) & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 0x520);
    lVar7 = *(long *)(param_1 + 0x528);
  }
                    /* try { // try from 00ade9dc to 00ade9e3 has its CatchHandler @ 00adec90 */
  puVar6 = (ulong *)FUN_01911f28(&local_1d0,lVar7,uVar2);
  local_190 = (void *)puVar6[2];
  local_1a0[1] = puVar6[1];
  local_1a0[0] = *puVar6;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
                    /* try { // try from 00adea00 to 00adea0f has its CatchHandler @ 00adec5c */
  FUN_006f6344(local_1b8,param_1 + 0x4c8,local_1a0);
  if ((local_1a0[0] & 1) == 0) {
    if ((local_1d0 & 1) == 0) goto LAB_00adea20;
LAB_00adeb5c:
    free(local_1c0);
    if ((local_1e8[0] & 1) != 0) goto LAB_00adeb70;
LAB_00adea2c:
    if (*(char *)(param_3 + 0x8005) != '\0') goto LAB_00adea34;
LAB_00adeb80:
    if (*(long *)(param_1 + 0x400) == 0) {
      if ((PTR_PTR_019971d8[0x10] & 0xf) != 0) {
                    /* try { // try from 00adec1c to 00adec2f has its CatchHandler @ 00adec50 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019971d8,*(undefined8 *)(PTR_PTR_019971d8 + 8),
                           "Import file was closed before map streaming finished",0x34);
      }
                    /* try { // try from 00adec30 to 00adec37 has its CatchHandler @ 00aded08 */
      FUN_008f6c8c(local_1b8);
      *param_4 = 1;
      goto joined_r0x00adec44;
    }
  }
  else {
    free(local_190);
    if ((local_1d0 & 1) != 0) goto LAB_00adeb5c;
LAB_00adea20:
    if ((local_1e8[0] & 1) == 0) goto LAB_00adea2c;
LAB_00adeb70:
    free(local_1d8);
    if (*(char *)(param_3 + 0x8005) == '\0') goto LAB_00adeb80;
LAB_00adea34:
    plVar1 = (long *)(param_1 + 0x380);
    if (*(long *)(param_1 + 0x400) != 0) {
      if ((PTR_PTR_019971d8[0x10] & 0xe) != 0) {
                    /* try { // try from 00adea58 to 00adea6b has its CatchHandler @ 00adec54 */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019971d8,*(undefined8 *)(PTR_PTR_019971d8 + 8),
                           "Import file was open before map streaming began",0x2f);
      }
                    /* try { // try from 00adea70 to 00adea97 has its CatchHandler @ 00aded08 */
      lVar7 = FUN_018faa2c(param_1 + 0x388);
      if (lVar7 == 0) {
        lVar7 = (long)plVar1 + *(long *)(*plVar1 + -0x18);
        FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 4);
      }
    }
    FUN_008f6c8c(local_1b8);
                    /* try { // try from 00adea98 to 00adeaab has its CatchHandler @ 00adec58 */
    FUN_008f5b40(local_1a0,local_1b8,4);
    lVar8 = *(long *)(local_1a0[0] - 0x18);
    lVar7 = (long)plVar1 + *(long *)(*(long *)(param_1 + 0x380) + -0x18);
    FUN_018f6ca4(lVar7,(long)local_1a0 + lVar8);
    uVar9 = *(undefined8 *)(lVar7 + 0x88);
    *(undefined8 *)(lVar7 + 0x88) = *(undefined8 *)((long)&uStack_118 + lVar8);
    *(undefined8 *)((long)&uStack_118 + lVar8) = uVar9;
    uVar3 = *(undefined4 *)(lVar7 + 0x90);
    *(undefined4 *)(lVar7 + 0x90) = *(undefined4 *)((long)auStack_110 + lVar8);
    *(undefined4 *)((long)auStack_110 + lVar8) = uVar3;
                    /* try { // try from 00adeaf8 to 00adeb0b has its CatchHandler @ 00adecc4 */
    FUN_018faa2c(param_1 + 0x388);
    FUN_018faabc(param_1 + 0x388,local_1a0 + 1);
    puVar5 = PTR_PTR_01998ff8;
    local_1a0[0] = *(ulong *)PTR_PTR_01998ff8;
    *(undefined8 *)((long)local_1a0 + *(long *)(local_1a0[0] - 0x18)) =
         *(undefined8 *)(PTR_PTR_01998ff8 + 0x18);
    FUN_018fa9bc(local_1a0 + 1);
    FUN_0068f824(local_1a0,puVar5 + 8);
    thunk_FUN_018f67a0(auStack_f0);
  }
  plVar1 = (long *)(param_1 + 0x380);
                    /* try { // try from 00adeb90 to 00adebc7 has its CatchHandler @ 00aded08 */
  FUN_018f9d38(plVar1,param_3,(long)*(int *)(param_3 + 0x8000));
  if ((*(char *)(param_3 + 0x8004) != '\0') && (lVar7 = FUN_018faa2c(param_1 + 0x388), lVar7 == 0))
  {
    lVar7 = (long)plVar1 + *(long *)(*plVar1 + -0x18);
    FUN_018f6838(lVar7,*(uint *)(lVar7 + 0x20) | 4);
  }
joined_r0x00adec44:
  if ((local_1b8[0] & 1) != 0) {
    free(local_1a8);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00adf208  FUN_00adf208  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00adf208(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_124;
  undefined4 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120 = &local_124;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_0199c2f8;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00adf284 to 00adf2af has its CatchHandler @ 00adf2f4 */
  local_124 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00adf314  FUN_00adf314  size=144

void FUN_00adf314(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00adf3a4(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00adf3a4  FUN_00adf3a4  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00adf3a4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00adf3f8 to 00adf3ff has its CatchHandler @ 00adf614 */
  local_290 = auStack_278;
  FUN_00adf63c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00adf5a4;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00adf47c to 00adf60f has its CatchHandler @ 00adf618 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00adf4e4:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00adf4e4;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00adf580:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00adf580;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00adf5a4:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00adf63c  FUN_00adf63c  size=388

void FUN_00adf63c(undefined8 *param_1,undefined4 *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00adf694 to 00adf69f has its CatchHandler @ 00adf7e4 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00adf6b8 to 00adf6c3 has its CatchHandler @ 00adf7c8 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00adf6cc to 00adf6d7 has its CatchHandler @ 00adf7c0 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00adf6d8 to 00adf70b has its CatchHandler @ 00adf7cc */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00adf744 to 00adf78b has its CatchHandler @ 00adf7f4 */
  FUN_018f8e88(&local_130,*param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00adf810  FUN_00adf810  size=56

void FUN_00adf810(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199c2e8 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00adf848  FUN_00adf848  size=36

void FUN_00adf848(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199c2e8 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00adf86c  FUN_00adf86c  size=72

long FUN_00adf86c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN7reflect26Sl_0199c300) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN7reflect26Sl_0199c300),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00adf8b4  FUN_00adf8b4  size=12

undefined * FUN_00adf8b4(void)

{
  return PTR_DAT_0199c308;
}


// ==== 00adf8c0  FUN_00adf8c0  size=708

ulong FUN_00adf8c0(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar4 = param_3[1] - *param_3;
  if (lVar4 == 0) {
    return *param_3;
  }
  uVar5 = lVar4 + 1;
  if (uVar5 == 0) {
    lVar4 = FUN_0191104c(param_2);
    uVar5 = FUN_0191104c(param_2);
    return uVar5 & 0xffffffff | lVar4 << 0x20;
  }
  lVar4 = 0x3f;
  if ((uVar5 << (LZCOUNT(uVar5) & 0x3fU) & 0x7fffffffffffffff) != 0) {
    lVar4 = 0x40;
  }
  uVar6 = lVar4 - LZCOUNT(uVar5);
  uVar7 = uVar6 >> 5;
  if ((uVar6 & 0x1f) != 0) {
    uVar7 = uVar7 + 1;
  }
  uVar11 = 0;
  if (uVar7 != 0) {
    uVar11 = uVar6 / uVar7;
  }
  uVar8 = -1L << (uVar11 & 0x3f) & 0x100000000;
  if (0x3f < uVar11) {
    uVar8 = 0;
  }
  uVar12 = 0;
  if (uVar7 != 0) {
    uVar12 = uVar8 / uVar7;
  }
  if (uVar12 < 0x100000000 - uVar8) {
    uVar7 = uVar7 + 1;
    uVar11 = 0;
    if (uVar7 != 0) {
      uVar11 = uVar6 / uVar7;
    }
    if (0x3f < uVar11) {
      uVar8 = 0;
      uVar12 = 0;
      uVar6 = uVar7 + (uVar11 * uVar7 - uVar6);
      goto LAB_00adf9c8;
    }
    uVar8 = -1L << (uVar11 & 0x3f) & 0x100000000;
  }
  uVar12 = 0;
  if (uVar7 != 0) {
    uVar12 = uVar6 / uVar7;
  }
  uVar6 = uVar7 + (uVar12 * uVar7 - uVar6);
  if (uVar11 < 0x3f) {
    uVar12 = -1L << (uVar11 + 1 & 0x3f) & 0x100000000;
  }
  else {
    uVar12 = 0;
  }
LAB_00adf9c8:
  uVar3 = 0;
  if (uVar11 != 0) {
    uVar3 = 0xffffffff >> (ulong)(-(int)uVar11 & 0x1f);
  }
  uVar1 = 0xffffffff >> (ulong)(0x1fU - (int)uVar11 & 0x1f);
  if (0x1e < uVar11) {
    uVar1 = 0xffffffff;
  }
  if (uVar6 == 0) {
    do {
      if (uVar7 == 0) {
        uVar9 = 0;
      }
      else if (uVar11 < 0x3f) {
        uVar9 = 0;
        uVar6 = 0;
        do {
          do {
            uVar3 = FUN_0191104c(param_2);
          } while (uVar12 <= uVar3);
          uVar6 = uVar6 + 1;
          uVar9 = (uVar9 << (uVar11 + 1 & 0x3f)) + (ulong)(uVar3 & uVar1);
        } while (uVar6 != uVar7);
      }
      else {
        uVar6 = 0;
        do {
          do {
            uVar3 = FUN_0191104c(param_2);
          } while (uVar12 <= uVar3);
          uVar6 = uVar6 + 1;
        } while (uVar6 != uVar7);
        uVar9 = (ulong)(uVar3 & uVar1);
      }
    } while (uVar5 <= uVar9);
  }
  else {
    do {
      if (uVar11 < 0x40) {
        uVar9 = 0;
        uVar10 = 0;
        do {
          do {
            uVar2 = FUN_0191104c(param_2);
          } while (uVar8 <= uVar2);
          uVar10 = uVar10 + 1;
          uVar9 = (uVar9 << (uVar11 & 0x3f)) + (ulong)(uVar2 & uVar3);
        } while (uVar10 != uVar6);
      }
      else {
        uVar9 = 0;
        do {
          do {
            uVar2 = FUN_0191104c(param_2);
          } while (uVar8 <= uVar2);
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar6);
        uVar9 = (ulong)(uVar2 & uVar3);
      }
      if (uVar6 < uVar7) {
        uVar10 = uVar6;
        if (uVar11 < 0x3f) {
          do {
            do {
              uVar2 = FUN_0191104c(param_2);
            } while (uVar12 <= uVar2);
            uVar10 = uVar10 + 1;
            uVar9 = (uVar9 << (uVar11 + 1 & 0x3f)) + (ulong)(uVar2 & uVar1);
          } while (uVar10 != uVar7);
        }
        else {
          do {
            do {
              uVar2 = FUN_0191104c(param_2);
            } while (uVar12 <= uVar2);
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar7);
          uVar9 = (ulong)(uVar2 & uVar1);
        }
      }
    } while (uVar5 <= uVar9);
  }
  return *param_3 + uVar9;
}


// ==== 00adfb84  FUN_00adfb84  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00adfb84(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_130 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_0199c310;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00adfc04 to 00adfc2f has its CatchHandler @ 00adfc74 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x4f,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00adfc94  FUN_00adfc94  size=48

void FUN_00adfc94(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  
  uVar1 = FUN_00adfcc4(auStack_18,*param_1,param_1[1],param_3);
  *param_3 = uVar1;
  return;
}


// ==== 00adfcc4  FUN_00adfcc4  size=136

undefined8
FUN_00adfcc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  void *local_30;
  ulong uStack_28;
  
  uVar1 = *param_4;
  local_40 = param_2;
  uStack_38 = param_3;
  FUN_00adfd68(local_58,&local_40);
  uStack_28 = (ulong)(local_58[0] >> 1);
  local_30 = (void *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    uStack_28 = local_50;
    local_30 = local_48;
  }
                    /* try { // try from 00adfd08 to 00adfd27 has its CatchHandler @ 00adfd4c */
  FUN_0068fde8(uVar1,"{}",2,0xd,&local_30,0);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return uVar1;
}


// ==== 00adfd68  FUN_00adfd68  size=1440

void FUN_00adfd68(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00adfd80 to 00adfd8b has its CatchHandler @ 00ae0314 */
  FUN_01911db4(param_1,0x24);
  bVar1 = *param_2;
  if (bVar1 < 0xa0) {
                    /* try { // try from 00adfda0 to 00adfedb has its CatchHandler @ 00ae0318 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[1];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[2];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[3];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00adfedc to 00adfee7 has its CatchHandler @ 00ae0314 */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[4];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00adfefc to 00adff8f has its CatchHandler @ 00ae0310 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[5];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00adff90 to 00adff9b has its CatchHandler @ 00ae0314 */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[6];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00adffb0 to 00ae0043 has its CatchHandler @ 00ae030c */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[7];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00ae0044 to 00ae004f has its CatchHandler @ 00ae0314 */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[8];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00ae0064 to 00ae00f7 has its CatchHandler @ 00ae0308 */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[9];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
                    /* try { // try from 00ae00f8 to 00ae0103 has its CatchHandler @ 00ae0314 */
  FUN_01912134(param_1,0x2d);
  bVar1 = param_2[10];
  if (bVar1 < 0xa0) {
                    /* try { // try from 00ae0118 to 00ae02fb has its CatchHandler @ 00ae031c */
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xb];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xc];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xd];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xe];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  bVar1 = param_2[0xf];
  if (bVar1 < 0xa0) {
    FUN_01912134(param_1,bVar1 >> 4 | 0x30);
  }
  else {
    FUN_01912134(param_1,(bVar1 >> 4) + 0x57);
  }
  bVar1 = bVar1 & 0xf;
  if (bVar1 < 10) {
    FUN_01912134(param_1,bVar1 | 0x30);
  }
  else {
    FUN_01912134(param_1,bVar1 + 0x57);
  }
  return;
}


// ==== 00ae0338  FUN_00ae0338  size=488

uint FUN_00ae0338(long param_1,undefined4 param_2,long *param_3,undefined8 param_4,ulong param_5)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_bc [2];
  undefined *local_b8;
  undefined2 local_b0;
  void *local_a8;
  void *pvStack_a0;
  undefined8 local_98;
  void *pvStack_90;
  void *local_88;
  undefined8 uStack_80;
  void *local_78;
  void *pvStack_70;
  undefined8 local_68;
  long lStack_60;
  void *local_58;
  void *local_50;
  undefined8 uStack_48;
  
  plVar3 = (long *)FUN_00b226e0();
  puVar1 = PTR_DAT_01998f38;
  if (plVar3 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    local_b0 = 0;
    local_b8 = PTR_DAT_01998f38 + 0x10;
    local_50 = (void *)0x0;
    uStack_48 = 0;
    local_58 = (void *)0x0;
    pvStack_a0 = (void *)0x0;
    local_a8 = (void *)0x0;
    pvStack_90 = (void *)0x0;
    local_98 = 0;
    uStack_80 = 0;
    local_88 = (void *)0x0;
    pvStack_70 = (void *)0x0;
    local_78 = (void *)0x0;
    lStack_60 = 0;
    local_68 = 0;
    local_bc[0] = 1;
                    /* try { // try from 00ae03a8 to 00ae0427 has its CatchHandler @ 00ae0528 */
    uVar4 = FUN_0076e218(&local_b8,0,local_bc,2,1,1);
    if ((uVar4 & 1) != 0) {
      lStack_60 = lStack_60 + 2;
    }
    uVar4 = FUN_0076e218(&local_b8,lStack_60,*param_3 + 0x10,4,1,(char)local_b0 == '\0');
    if ((uVar4 & 1) != 0) {
      lStack_60 = lStack_60 + 4;
    }
    uVar4 = FUN_0076e218(&local_b8,lStack_60,plVar3 + 3,4,1,(char)local_b0 == '\0');
    if ((uVar4 & 1) != 0) {
      lStack_60 = lStack_60 + 4;
    }
                    /* try { // try from 00ae0440 to 00ae044f has its CatchHandler @ 00ae0520 */
    (**(code **)(*plVar3 + 0x28))(plVar3,param_4,&local_b8);
    if ((param_5 & 1) == 0) {
      uVar2 = FUN_01805f0c(*(undefined8 *)(param_1 + 0x20),param_2,local_58,
                           (int)local_50 - (int)local_58);
    }
    else {
                    /* try { // try from 00ae0468 to 00ae04ab has its CatchHandler @ 00ae0524 */
      uVar2 = FUN_0180602c(*(undefined8 *)(param_1 + 0x20),param_2);
    }
    if ((uVar2 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_PostClientEvent FAILED: %s",
                          *(undefined8 *)(*param_3 + 8));
    }
    local_b8 = puVar1 + 0x10;
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
    local_b8 = PTR_DAT_01998f28 + 0x10;
    if (local_78 != (void *)0x0) {
      pvStack_70 = local_78;
      free(local_78);
    }
    if (pvStack_90 != (void *)0x0) {
      local_88 = pvStack_90;
      free(pvStack_90);
    }
    if (local_a8 != (void *)0x0) {
      pvStack_a0 = local_a8;
      free(local_a8);
    }
  }
  return uVar2 & 1;
}


// ==== 00ae05a4  FUN_00ae05a4  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae05a4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_140;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_0199c310;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998e38;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ae0634 to 00ae065f has its CatchHandler @ 00ae06a4 */
  local_150 = param_7;
  uStack_148 = param_8;
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ae06c4  FUN_00ae06c4  size=488

uint FUN_00ae06c4(long param_1,undefined4 param_2,long *param_3,undefined8 param_4,ulong param_5)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_bc [2];
  undefined *local_b8;
  undefined2 local_b0;
  void *local_a8;
  void *pvStack_a0;
  undefined8 local_98;
  void *pvStack_90;
  void *local_88;
  undefined8 uStack_80;
  void *local_78;
  void *pvStack_70;
  undefined8 local_68;
  long lStack_60;
  void *local_58;
  void *local_50;
  undefined8 uStack_48;
  
  plVar3 = (long *)FUN_00b22a64();
  puVar1 = PTR_DAT_01998f38;
  if (plVar3 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    local_b0 = 0;
    local_b8 = PTR_DAT_01998f38 + 0x10;
    local_50 = (void *)0x0;
    uStack_48 = 0;
    local_58 = (void *)0x0;
    pvStack_a0 = (void *)0x0;
    local_a8 = (void *)0x0;
    pvStack_90 = (void *)0x0;
    local_98 = 0;
    uStack_80 = 0;
    local_88 = (void *)0x0;
    pvStack_70 = (void *)0x0;
    local_78 = (void *)0x0;
    lStack_60 = 0;
    local_68 = 0;
    local_bc[0] = 1;
                    /* try { // try from 00ae0734 to 00ae07b3 has its CatchHandler @ 00ae08b4 */
    uVar4 = FUN_0076e218(&local_b8,0,local_bc,2,1,1);
    if ((uVar4 & 1) != 0) {
      lStack_60 = lStack_60 + 2;
    }
    uVar4 = FUN_0076e218(&local_b8,lStack_60,*param_3 + 0x10,4,1,(char)local_b0 == '\0');
    if ((uVar4 & 1) != 0) {
      lStack_60 = lStack_60 + 4;
    }
    uVar4 = FUN_0076e218(&local_b8,lStack_60,plVar3 + 3,4,1,(char)local_b0 == '\0');
    if ((uVar4 & 1) != 0) {
      lStack_60 = lStack_60 + 4;
    }
                    /* try { // try from 00ae07cc to 00ae07db has its CatchHandler @ 00ae08ac */
    (**(code **)(*plVar3 + 0x28))(plVar3,param_4,&local_b8);
    if ((param_5 & 1) == 0) {
      uVar2 = FUN_01805f0c(*(undefined8 *)(param_1 + 0x20),param_2,local_58,
                           (int)local_50 - (int)local_58);
    }
    else {
                    /* try { // try from 00ae07f4 to 00ae0837 has its CatchHandler @ 00ae08b0 */
      uVar2 = FUN_0180602c(*(undefined8 *)(param_1 + 0x20),param_2);
    }
    if ((uVar2 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_PostClientEvent FAILED: %s",
                          *(undefined8 *)(*param_3 + 8));
    }
    local_b8 = puVar1 + 0x10;
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
    local_b8 = PTR_DAT_01998f28 + 0x10;
    if (local_78 != (void *)0x0) {
      pvStack_70 = local_78;
      free(local_78);
    }
    if (pvStack_90 != (void *)0x0) {
      local_88 = pvStack_90;
      free(pvStack_90);
    }
    if (local_a8 != (void *)0x0) {
      pvStack_a0 = local_a8;
      free(local_a8);
    }
  }
  return uVar2 & 1;
}


// ==== 00ae86e0  FUN_00ae86e0  size=72

long FUN_00ae86e0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN7reflect26SlamAnchorRuntimeIpcServer13exportAnchorsEjNS_13ExportRequestERiE4$_54") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN7reflect26SlamAnchorRuntimeIpcServer13exportAnchorsEjNS_13ExportRequestERiE4$_54"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00aebdd8  FUN_00aebdd8  size=380

int * FUN_00aebdd8(int *param_1,int *param_2)

{
  int iVar1;
  void *__ptr;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar1 = *param_1;
  *param_1 = 2;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_018f5594(param_1 + 2);
    }
    goto LAB_00aebe88;
  }
  pcVar2 = *(char **)(param_1 + 0xc);
  if (pcVar2 != (char *)0x0) {
    pcVar5 = *(char **)(param_1 + 0xe);
    pcVar6 = pcVar2;
    if ((long)pcVar5 - (long)pcVar2 != 0) {
      uVar3 = ((long)pcVar5 - (long)pcVar2) - 0x20U >> 5;
      if (uVar3 == 0) {
LAB_00aebf30:
        do {
          pcVar6 = pcVar5 + -0x20;
          if (*pcVar6 != '\0') {
            pcVar5[-0x20] = '\0';
          }
          pcVar5 = pcVar6;
        } while (pcVar2 != pcVar6);
      }
      else {
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xffffffffffffffe;
        pcVar6 = pcVar5 + -0x20;
        uVar7 = uVar4;
        do {
          if (*pcVar6 != '\0') {
            *pcVar6 = '\0';
          }
          if (pcVar6[-0x20] != '\0') {
            pcVar6[-0x20] = '\0';
          }
          uVar7 = uVar7 - 2;
          pcVar6 = pcVar6 + -0x40;
        } while (uVar7 != 0);
        pcVar5 = pcVar5 + uVar4 * -0x20;
        if (uVar3 != uVar4) goto LAB_00aebf30;
      }
      pcVar6 = *(char **)(param_1 + 0xc);
    }
    *(char **)(param_1 + 0xe) = pcVar2;
    free(pcVar6);
  }
  __ptr = *(void **)(param_1 + 2);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 4) = __ptr;
    free(__ptr);
  }
LAB_00aebe88:
  if (*param_2 == 1) {
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (*param_2 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)(param_2 + 10);
    uVar8 = *(undefined8 *)(param_2 + 8);
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *(undefined8 *)(param_1 + 10) = uVar9;
    *(undefined8 *)(param_1 + 8) = uVar8;
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
  }
  *param_1 = *param_2;
  return param_1;
}


// ==== 00aebf54  FUN_00aebf54  size=232

void FUN_00aebf54(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  lVar4 = *(long *)(param_1 + 0x10);
  cVar2 = *(char *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (lVar4 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c(lVar4);
    if ((uVar3 & 1) == 0) {
      iVar1 = *param_3;
      *(int *)(lVar4 + 0x88) = iVar1;
      if (iVar1 == 1) {
        *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else if (iVar1 == 0) {
        *(undefined8 *)(lVar4 + 0x90) = 0;
        *(undefined8 *)(lVar4 + 0x98) = 0;
        *(undefined8 *)(lVar4 + 0xa0) = 0;
        *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_3 + 2);
        *(undefined8 *)(lVar4 + 0x98) = *(undefined8 *)(param_3 + 4);
        *(undefined8 *)(lVar4 + 0xa0) = *(undefined8 *)(param_3 + 6);
        uVar6 = *(undefined8 *)(param_3 + 10);
        uVar5 = *(undefined8 *)(param_3 + 8);
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        *(undefined8 *)(lVar4 + 0xc0) = 0;
        *(undefined8 *)(lVar4 + 200) = 0;
        *(undefined8 *)(lVar4 + 0xb8) = 0;
        *(undefined8 *)(lVar4 + 0xb0) = uVar6;
        *(undefined8 *)(lVar4 + 0xa8) = uVar5;
        *(undefined8 *)(lVar4 + 0xb8) = *(undefined8 *)(param_3 + 0xc);
        *(undefined8 *)(lVar4 + 0xc0) = *(undefined8 *)(param_3 + 0xe);
        *(undefined8 *)(lVar4 + 200) = *(undefined8 *)(param_3 + 0x10);
        param_3[0xc] = 0;
        param_3[0xd] = 0;
        param_3[0xe] = 0;
        param_3[0xf] = 0;
        param_3[0x10] = 0;
        param_3[0x11] = 0;
      }
                    /* try { // try from 00aec004 to 00aec00f has its CatchHandler @ 00aec040 */
      FUN_00fd9030(lVar4,param_2);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00aec01c to 00aec023 has its CatchHandler @ 00aec03c */
      FUN_00aea4f4(lVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00aec038 to 00aec03b has its CatchHandler @ 00aec040 */
  FUN_006b6160();
}


// ==== 00aec064  FUN_00aec064  size=176

void FUN_00aec064(undefined4 *param_1,long param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_18;
  undefined8 local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  if (*piVar1 == 0) {
    uVar5 = *(undefined8 *)(piVar1 + 4);
    uVar4 = *(undefined8 *)(piVar1 + 2);
    uVar2 = *(undefined8 *)(piVar1 + 6);
    uVar9 = *(undefined8 *)(piVar1 + 10);
    uVar8 = *(undefined8 *)(piVar1 + 8);
    uVar7 = *(undefined8 *)(piVar1 + 0xe);
    uVar6 = *(undefined8 *)(piVar1 + 0xc);
    uVar3 = *(undefined8 *)(piVar1 + 0x10);
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[0xe] = 0;
    piVar1[0xf] = 0;
    piVar1[0x10] = 0;
    piVar1[0x11] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    *param_1 = 0;
    *(undefined8 *)(param_1 + 4) = uVar5;
    *(undefined8 *)(param_1 + 2) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar2;
    *(undefined8 *)(param_1 + 10) = uVar9;
    *(undefined8 *)(param_1 + 8) = uVar8;
    *(undefined8 *)(param_1 + 0xe) = uVar7;
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    return;
  }
  if (*piVar1 == 1) {
                    /* try { // try from 00aec0c8 to 00aec0cf has its CatchHandler @ 00aec0d0 */
    FUN_006b62e4(piVar1 + 2);
  }
  FUN_006b6328();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00aec0c8 with catch @ 00aec0d0
                        */
  FUN_01920ec0();
  FUN_018f55f4(&local_18);
  uVar2 = local_18;
  local_18 = 0;
  *param_1 = 1;
  *(undefined8 *)(param_1 + 2) = uVar2;
  local_8 = 0;
  FUN_018f5594(&local_8);
  FUN_018f5594(&local_18);
  FUN_01921060();
  return;
}


// ==== 00aec114  FUN_00aec114  size=112

void FUN_00aec114(long param_1)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar2 = FUN_00fd844c();
    if ((uVar2 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 0x10);
      cVar1 = *(char *)(param_1 + 8);
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      if (lVar3 == 0) {
        return;
      }
      if (cVar1 == '\0') {
        FUN_00fd90b4(lVar3);
      }
                    /* try { // try from 00aec150 to 00aec157 has its CatchHandler @ 00aec184 */
      FUN_00aea4f4(lVar3);
    }
    lVar3 = *(long *)(param_1 + 0x10);
    if (lVar3 != 0) {
      if (*(char *)(param_1 + 8) == '\0') {
        FUN_00fd90b4();
        lVar3 = *(long *)(param_1 + 0x10);
      }
                    /* try { // try from 00aec170 to 00aec173 has its CatchHandler @ 00aec188 */
      FUN_00aea4f4(lVar3);
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


// ==== 00aec18c  FUN_00aec18c  size=120

void FUN_00aec18c(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  
  *param_1 = *param_2;
  *param_2 = 0;
  if (*param_1 != 0) {
    FUN_00fd775c(auStack_30);
    if (*param_1 == 0) {
                    /* try { // try from 00aec1e4 to 00aec1e7 has its CatchHandler @ 00aec1e8 */
      uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00aec1e4 with catch @ 00aec1e8
                        */
      FUN_00fd77b8(auStack_30);
      FUN_006b44ac(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar1);
    }
    FUN_00fd781c(*param_1 + 0x58,auStack_30);
    FUN_00fd77b8(auStack_30);
  }
  return;
}


// ==== 00aec204  FUN_00aec204  size=104

void FUN_00aec204(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 00aec250 to 00aec253 has its CatchHandler @ 00aec270 */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 00aec260 to 00aec267 has its CatchHandler @ 00aec26c */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 00aec294  FUN_00aec294  size=284

void FUN_00aec294(long *param_1,undefined1 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_80[0] = *param_2;
      *param_2 = 0;
      local_78 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = 0;
      local_50 = PTR_FUN_0199c440;
      local_48 = (code *)PTR_FUN_0199c448;
                    /* try { // try from 00aec324 to 00aec337 has its CatchHandler @ 00aec3b0 */
      FUN_00fd8658(lVar4,local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00aec3ac;
    }
  }
  FUN_006b48cc();
LAB_00aec3ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00aec404  FUN_00aec404  size=252

/* WARNING: Removing unreachable block (ram,0x00aec4e4) */

void FUN_00aec404(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *local_40;
  char local_38;
  long *local_30;
  undefined8 uStack_28;
  
  if (*param_1 == 0) {
    FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00aec4a4 with catch @ 00aec4fc
                        */
    FUN_0068b1e8();
  }
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)FUN_0068b3fc(0xd0);
                    /* try { // try from 00aec430 to 00aec43b has its CatchHandler @ 00aec578 */
    FUN_00fd852c(plVar2,1,2);
    local_40 = (undefined8 *)0x0;
    *plVar2 = (long)(PTR_DAT_0199c3e8 + 0x10);
                    /* try { // try from 00aec454 to 00aec45b has its CatchHandler @ 00aec564 */
    FUN_00aec204(0);
    if (local_40 != (undefined8 *)0x0) {
      FUN_00fd90b4();
    }
    local_40 = &uStack_28;
    uStack_28 = 0;
    local_38 = '\x01';
    local_30 = plVar2;
                    /* try { // try from 00aec47c to 00aec48b has its CatchHandler @ 00aec510 */
    FUN_00aec838(param_1,&local_40,1);
    if (local_30 != (long *)0x0) {
      if (local_38 == '\0') {
        FUN_00fd90b4();
      }
                    /* try { // try from 00aec4a4 to 00aec4a7 has its CatchHandler @ 00aec4fc */
      FUN_00aea4f4(local_30);
    }
                    /* try { // try from 00aec4ac to 00aec4af has its CatchHandler @ 00aec50c */
    FUN_00aec204(*param_1);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
    *param_1 = (long)plVar2;
                    /* try { // try from 00aec4cc to 00aec4d3 has its CatchHandler @ 00aec504 */
    FUN_00f55814(&uStack_28);
                    /* try { // try from 00aec4d8 to 00aec4db has its CatchHandler @ 00aec500 */
    FUN_00aec204(0);
  }
  return;
}


// ==== 00aec58c  FUN_00aec58c  size=24

void FUN_00aec58c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00aec600(param_4,param_1,param_2,param_3);
  return;
}


// ==== 00aec5a4  FUN_00aec5a4  size=88

undefined8 FUN_00aec5a4(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    cVar1 = *param_2;
    *param_2 = '\0';
    *param_3 = cVar1;
    uVar3 = *(undefined8 *)(param_2 + 8);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    *(undefined8 *)(param_3 + 8) = uVar3;
  }
  lVar2 = *(long *)(param_2 + 8);
  if (lVar2 != 0) {
    if (*param_2 == '\0') {
      FUN_00fd90b4();
      lVar2 = *(long *)(param_2 + 8);
    }
                    /* try { // try from 00aec5e8 to 00aec5eb has its CatchHandler @ 00aec5fc */
    FUN_00aea4f4(lVar2);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
  }
  return 0;
}


// ==== 00aec600  FUN_00aec600  size=332

void FUN_00aec600(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  char *local_38;
  char *local_30;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_00aec6dc;
  local_60 = (void *)*param_4;
  *param_4 = 0;
  local_70 = 0;
  local_68[0] = 1;
                    /* try { // try from 00aec63c to 00aec643 has its CatchHandler @ 00aec74c */
  FUN_00aebdd8(param_2 + 0x88,local_68);
  if (local_68[0] == 0) {
    if (local_38 != (char *)0x0) {
      if ((long)local_30 - (long)local_38 != 0) {
        uVar1 = ((long)local_30 - (long)local_38) - 0x20U >> 5;
        if (uVar1 != 0) {
          uVar1 = uVar1 + 1;
          uVar2 = uVar1 & 0xffffffffffffffe;
          pcVar3 = local_30 + -0x20;
          uVar4 = uVar2;
          do {
            if (*pcVar3 != '\0') {
              *pcVar3 = '\0';
            }
            if (pcVar3[-0x20] != '\0') {
              pcVar3[-0x20] = '\0';
            }
            uVar4 = uVar4 - 2;
            pcVar3 = pcVar3 + -0x40;
          } while (uVar4 != 0);
          local_30 = local_30 + uVar2 * -0x20;
          if (uVar1 == uVar2) goto LAB_00aec6bc;
        }
        do {
          pcVar3 = local_30 + -0x20;
          if (*pcVar3 != '\0') {
            local_30[-0x20] = '\0';
          }
          local_30 = pcVar3;
        } while (local_38 != pcVar3);
      }
LAB_00aec6bc:
      local_30 = local_38;
      free(local_38);
    }
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
  }
  else if (local_68[0] == 1) {
    FUN_018f5594(&local_60);
  }
  FUN_018f5594(&local_70);
LAB_00aec6dc:
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar1 = FUN_00fd844c();
    if ((uVar1 & 1) == 0) {
      FUN_00aea3f4(*(undefined8 *)(param_1 + 8),param_2 + 0x88);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 00aec838  FUN_00aec838  size=292

void FUN_00aec838(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined1 *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = 0;
      local_70 = param_2[2];
      param_2[2] = 0;
      local_80 = *param_2;
      local_50 = PTR_FUN_0199c450;
      local_48 = (code *)PTR_FUN_0199c458;
                    /* try { // try from 00aec8d0 to 00aec8e3 has its CatchHandler @ 00aec95c */
      FUN_00fd8658(lVar4,&local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,&local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00aec958;
    }
  }
  FUN_006b48cc();
LAB_00aec958:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00aec9b0  FUN_00aec9b0  size=24

void FUN_00aec9b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00aeca2c(param_4,param_1,param_2,param_3);
  return;
}


// ==== 00aec9c8  FUN_00aec9c8  size=96

undefined8 FUN_00aec9c8(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *param_3 = *param_2;
    uVar1 = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)(param_2 + 1) = 0;
    *(undefined1 *)(param_3 + 1) = uVar1;
    uVar3 = param_2[2];
    param_2[2] = 0;
    param_3[2] = uVar3;
  }
  lVar2 = param_2[2];
  if (lVar2 != 0) {
    if (*(char *)(param_2 + 1) == '\0') {
      FUN_00fd90b4();
      lVar2 = param_2[2];
    }
                    /* try { // try from 00aeca14 to 00aeca17 has its CatchHandler @ 00aeca28 */
    FUN_00aea4f4(lVar2);
    param_2[2] = 0;
  }
  return 0;
}


// ==== 00aeca2c  FUN_00aeca2c  size=340

void FUN_00aeca2c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  char *local_38;
  char *local_30;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_00aecb08;
  local_60 = (void *)*param_4;
  *param_4 = 0;
  local_70 = 0;
  local_68[0] = 1;
                    /* try { // try from 00aeca68 to 00aeca6f has its CatchHandler @ 00aecb80 */
  FUN_00aebdd8(param_2 + 0x88,local_68);
  if (local_68[0] == 0) {
    if (local_38 != (char *)0x0) {
      if ((long)local_30 - (long)local_38 != 0) {
        uVar1 = ((long)local_30 - (long)local_38) - 0x20U >> 5;
        if (uVar1 != 0) {
          uVar1 = uVar1 + 1;
          uVar2 = uVar1 & 0xffffffffffffffe;
          pcVar3 = local_30 + -0x20;
          uVar4 = uVar2;
          do {
            if (*pcVar3 != '\0') {
              *pcVar3 = '\0';
            }
            if (pcVar3[-0x20] != '\0') {
              pcVar3[-0x20] = '\0';
            }
            uVar4 = uVar4 - 2;
            pcVar3 = pcVar3 + -0x40;
          } while (uVar4 != 0);
          local_30 = local_30 + uVar2 * -0x20;
          if (uVar1 == uVar2) goto LAB_00aecae8;
        }
        do {
          pcVar3 = local_30 + -0x20;
          if (*pcVar3 != '\0') {
            local_30[-0x20] = '\0';
          }
          local_30 = pcVar3;
        } while (local_38 != pcVar3);
      }
LAB_00aecae8:
      local_30 = local_38;
      free(local_38);
    }
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
  }
  else if (local_68[0] == 1) {
    FUN_018f5594(&local_60);
  }
  FUN_018f5594(&local_70);
LAB_00aecb08:
  if (param_1[2] == 0) {
    FUN_006b60c0();
  }
  else {
    uVar1 = FUN_00fd844c();
    if ((uVar1 & 1) == 0) {
      FUN_00aea3f4(param_1[2],param_2 + 0x88);
      FUN_00f55a3c(*param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 00aecc6c  FUN_00aecc6c  size=148

void FUN_00aecc6c(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00aecccc to 00aeccd3 has its CatchHandler @ 00aecd00 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00aeccec to 00aeccef has its CatchHandler @ 00aecd04 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00aecd08  FUN_00aecd08  size=2032

/* WARNING: Type propagation algorithm not settling */

void FUN_00aecd08(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined *puVar4;
  void *pvVar5;
  void *pvVar6;
  char *pcVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined8 local_280;
  int local_278;
  undefined8 local_270;
  long *local_268 [3];
  void *local_250;
  void *pvStack_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  char *local_228;
  char *pcStack_220;
  undefined8 local_218;
  int local_210;
  void *local_200;
  void *pvStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  char *local_1d8;
  char *pcStack_1d0;
  undefined8 local_1c8;
  int local_1c0;
  char *local_1b8;
  char *local_1b0;
  void *local_1a0 [4];
  byte abStack_180 [16];
  char *local_170;
  char *local_168;
  long local_120;
  undefined1 auStack_f0 [152];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_1a0[1] = (void *)*param_3;
    *param_3 = 0;
    local_280 = 0;
    local_1a0[0] = (void *)CONCAT44(local_1a0[0]._4_4_,1);
                    /* try { // try from 00aecd60 to 00aecd67 has its CatchHandler @ 00aed570 */
    FUN_00aebdd8(param_1 + 0x88,local_1a0);
    if ((int)local_1a0[0] == 0) {
      if (local_170 != (char *)0x0) {
        if ((long)local_168 - (long)local_170 != 0) {
          uVar12 = ((long)local_168 - (long)local_170) - 0x20U >> 5;
          if (uVar12 != 0) {
            uVar12 = uVar12 + 1;
            uVar13 = uVar12 & 0xffffffffffffffe;
            pcVar14 = local_168 + -0x20;
            uVar11 = uVar13;
            do {
              if (*pcVar14 != '\0') {
                *pcVar14 = '\0';
              }
              if (pcVar14[-0x20] != '\0') {
                pcVar14[-0x20] = '\0';
              }
              uVar11 = uVar11 - 2;
              pcVar14 = pcVar14 + -0x40;
            } while (uVar11 != 0);
            local_168 = local_168 + uVar13 * -0x20;
            if (uVar12 == uVar13) goto LAB_00aecde0;
          }
          do {
            pcVar14 = local_168 + -0x20;
            if (*pcVar14 != '\0') {
              local_168[-0x20] = '\0';
            }
            local_168 = pcVar14;
          } while (local_170 != pcVar14);
        }
LAB_00aecde0:
        local_168 = local_170;
        free(local_170);
      }
      if (local_1a0[1] != (void *)0x0) {
        local_1a0[2] = local_1a0[1];
        free(local_1a0[1]);
      }
    }
    else if ((int)local_1a0[0] == 1) {
      FUN_018f5594(local_1a0 + 1);
    }
    FUN_018f5594(&local_280);
  }
  plVar15 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar15 == (long *)0x0) {
      local_268[0] = (long *)0x0;
    }
    else {
      uVar12 = (**(code **)(*plVar15 + 0x28))(plVar15);
      local_268[0] = plVar15;
      if ((uVar12 & 1) == 0) goto LAB_00aece30;
    }
  }
  else {
LAB_00aece30:
    local_268[0] = (long *)((ulong)plVar15 | 1);
  }
                    /* try { // try from 00aece40 to 00aece4b has its CatchHandler @ 00aed684 */
  FUN_00aed9b4(&local_250,param_1 + 0x88);
  iVar9 = local_210;
  uVar8 = local_218;
  pcVar7 = pcStack_220;
  pcVar14 = local_228;
  pvVar6 = pvStack_248;
  pvVar5 = local_250;
  local_200 = (void *)((ulong)local_200 & 0xffffffffffffff00);
  if (local_210 == 0) {
    local_250 = (void *)0x0;
    pvStack_248 = (void *)0x0;
    pvStack_1f8 = pvVar6;
    local_200 = pvVar5;
    local_1f0 = local_240;
    local_240 = 0;
    uStack_1e0 = uStack_230;
    local_1e8 = local_238;
    local_228 = (char *)0x0;
    pcStack_220 = (char *)0x0;
    local_218 = 0;
    pcStack_1d0 = pcVar7;
    local_1d8 = pcVar14;
    local_1c8 = uVar8;
  }
  local_1c0 = local_210;
  local_210 = 6;
  lVar16 = param_4[3];
  *(undefined4 *)param_4[2] = 0;
  if (iVar9 == 0) {
    FUN_00aedb4c(&local_1b8,&local_1d8);
    if ((*(long *)(param_4[1] + 0x10) - *(long *)(param_4[1] + 8) >> 3) * -0x5555555555555555 -
        ((long)local_1b0 - (long)local_1b8 >> 5) == 0) {
      lVar1 = lVar16 + 0x5e0;
                    /* try { // try from 00aecf2c to 00aecf33 has its CatchHandler @ 00aed568 */
      FUN_01910b30(lVar1);
      if (*(long *)(param_4[1] + 0x10) != *(long *)(param_4[1] + 8)) {
        lVar17 = 0;
        uVar12 = 0;
        do {
          if (*(int *)(local_1b8 + lVar17 + 0x18) != 0) {
            if ((PTR_PTR_019971d8[0x10] & 0xf) != 0) {
                    /* try { // try from 00aed3e8 to 00aed3fb has its CatchHandler @ 00aed500 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019971d8,
                                 *(undefined8 *)(PTR_PTR_019971d8 + 8),
                                 "AnchorExportResult came back unsuccessful",0x29);
            }
            *(undefined4 *)param_4[2] = 0xffffffff;
            FUN_01910b6c(lVar1);
            goto joined_r0x00aed414;
          }
          if (local_1b8[lVar17] == '\0') {
                    /* try { // try from 00aed4a8 to 00aed4b7 has its CatchHandler @ 00aed674 */
            FUN_0191138c(local_1a0,
                         "Attempted to access the value of an uninitialized optional object.");
            local_1a0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00aed4c8 to 00aed4cf has its CatchHandler @ 00aed664 */
            FUN_006be334(local_1a0);
            goto LAB_00aed4d0;
          }
                    /* try { // try from 00aecf78 to 00aecf7f has its CatchHandler @ 00aed68c */
          FUN_007da20c(lVar16 + 0x578,local_1b8 + lVar17 + 8);
          uVar12 = uVar12 + 1;
          lVar17 = lVar17 + 0x20;
          uVar11 = (*(long *)(param_4[1] + 0x10) - *(long *)(param_4[1] + 8) >> 3) *
                   -0x5555555555555555;
        } while (uVar12 <= uVar11 && uVar11 - uVar12 != 0);
      }
      FUN_01910b6c(lVar1);
      uVar10 = uStack_1e0;
      uVar8 = local_1e8;
      pvVar5 = local_200;
      puVar4 = PTR_PTR_019971d8;
      local_1f0 = 0;
      local_200 = (void *)0x0;
      pvStack_1f8 = (void *)0x0;
      if (2 < (*(uint *)(PTR_PTR_019971d8 + 0x10) & 0xf)) {
                    /* try { // try from 00aecfd8 to 00aecfeb has its CatchHandler @ 00aed504 */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019971d8,*(undefined8 *)(PTR_PTR_019971d8 + 8),
                           "Writing map to file",0x13);
      }
                    /* try { // try from 00aecff0 to 00aecffb has its CatchHandler @ 00aed554 */
      FUN_008f5b40(local_1a0,*param_4,4);
      if ((local_120 == 0) && ((puVar4[0x10] & 0xf) != 0)) {
                    /* try { // try from 00aed014 to 00aed02f has its CatchHandler @ 00aed4fc */
        FUN_00901510(PTR_PTR_019971d8,1,"Failed to open {} for map export",0x20,*param_4);
      }
                    /* try { // try from 00aed030 to 00aed03f has its CatchHandler @ 00aed50c */
      plVar15 = (long *)FUN_018f9d38(local_1a0,uVar10,uVar8);
      if (((*(byte *)((long)plVar15 + *(long *)(*plVar15 + -0x18) + 0x20) & 5) != 0) &&
         ((abStack_180[*(long *)((long)local_1a0[0] + -0x18)] & 1) != 0)) {
        if ((puVar4[0x10] & 0xf) != 0) {
                    /* try { // try from 00aed084 to 00aed097 has its CatchHandler @ 00aed4f8 */
          thunk_FUN_01849690(1,*(undefined8 *)puVar4,*(undefined8 *)(puVar4 + 8),
                             "A read/writing error occurred  while writing to the exported map to file"
                             ,0x48);
        }
        *(undefined4 *)param_4[2] = 0xffffffff;
      }
      puVar4 = PTR_PTR_01998ff8;
      local_1a0[0] = *(void **)PTR_PTR_01998ff8;
      *(undefined8 *)((long)local_1a0 + *(long *)((long)local_1a0[0] + -0x18)) =
           *(undefined8 *)(PTR_PTR_01998ff8 + 0x18);
      FUN_018fa9bc(local_1a0 + 1);
      FUN_0068f824(local_1a0,puVar4 + 8);
      thunk_FUN_018f67a0(auStack_f0);
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
    }
    else {
      if ((PTR_PTR_019971d8[0x10] & 0xf) != 0) {
                    /* try { // try from 00aed110 to 00aed123 has its CatchHandler @ 00aed508 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019971d8,*(undefined8 *)(PTR_PTR_019971d8 + 8),
                           "Number of uuids in AnchorExportResults does not match number of uuids in ExportRequest"
                           ,0x56);
      }
      *(undefined4 *)param_4[2] = 0xffffffff;
    }
joined_r0x00aed414:
    if (local_1b8 != (char *)0x0) {
      if ((long)local_1b0 - (long)local_1b8 != 0) {
        uVar12 = ((long)local_1b0 - (long)local_1b8) - 0x20U >> 5;
        if (uVar12 != 0) {
          uVar12 = uVar12 + 1;
          uVar13 = uVar12 & 0xffffffffffffffe;
          pcVar14 = local_1b0 + -0x20;
          uVar11 = uVar13;
          do {
            if (*pcVar14 != '\0') {
              *pcVar14 = '\0';
            }
            if (pcVar14[-0x20] != '\0') {
              pcVar14[-0x20] = '\0';
            }
            uVar11 = uVar11 - 2;
            pcVar14 = pcVar14 + -0x40;
          } while (uVar11 != 0);
          local_1b0 = local_1b0 + uVar13 * -0x20;
          if (uVar12 == uVar13) goto LAB_00aed1a0;
        }
        do {
          pcVar14 = local_1b0 + -0x20;
          if (*pcVar14 != '\0') {
            local_1b0[-0x20] = '\0';
          }
          local_1b0 = pcVar14;
        } while (local_1b8 != pcVar14);
      }
LAB_00aed1a0:
      free(local_1b8);
    }
  }
  else {
    if ((PTR_PTR_019971d8[0x10] & 0xf) != 0) {
                    /* try { // try from 00aecec8 to 00aecefb has its CatchHandler @ 00aed65c */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019971d8,*(undefined8 *)(PTR_PTR_019971d8 + 8),
                         "Tabby status from exportAnchors came back unsuccessful",0x36);
    }
    *(undefined4 *)param_4[2] = 0xffffffff;
  }
  if (local_1c0 == 0) {
    if (local_1d8 != (char *)0x0) {
      if ((long)pcStack_1d0 - (long)local_1d8 != 0) {
        uVar12 = ((long)pcStack_1d0 - (long)local_1d8) - 0x20U >> 5;
        if (uVar12 != 0) {
          uVar12 = uVar12 + 1;
          uVar13 = uVar12 & 0xffffffffffffffe;
          pcVar14 = pcStack_1d0 + -0x20;
          uVar11 = uVar13;
          do {
            if (*pcVar14 != '\0') {
              *pcVar14 = '\0';
            }
            if (pcVar14[-0x20] != '\0') {
              pcVar14[-0x20] = '\0';
            }
            uVar11 = uVar11 - 2;
            pcVar14 = pcVar14 + -0x40;
          } while (uVar11 != 0);
          pcStack_1d0 = pcStack_1d0 + uVar13 * -0x20;
          if (uVar12 == uVar13) goto LAB_00aed220;
        }
        do {
          pcVar14 = pcStack_1d0 + -0x20;
          if (*pcVar14 != '\0') {
            pcStack_1d0[-0x20] = '\0';
          }
          pcStack_1d0 = pcVar14;
        } while (local_1d8 != pcVar14);
      }
LAB_00aed220:
      pcStack_1d0 = local_1d8;
      free(local_1d8);
    }
    if (local_200 != (void *)0x0) {
      pvStack_1f8 = local_200;
      free(local_200);
    }
  }
  local_278 = 0;
  if (local_210 != 0) goto LAB_00aed2cc;
  if (local_228 != (char *)0x0) {
    if ((long)pcStack_220 - (long)local_228 != 0) {
      uVar12 = ((long)pcStack_220 - (long)local_228) - 0x20U >> 5;
      if (uVar12 != 0) {
        uVar12 = uVar12 + 1;
        uVar13 = uVar12 & 0xffffffffffffffe;
        pcVar14 = pcStack_220 + -0x20;
        uVar11 = uVar13;
        do {
          if (*pcVar14 != '\0') {
            *pcVar14 = '\0';
          }
          if (pcVar14[-0x20] != '\0') {
            pcVar14[-0x20] = '\0';
          }
          uVar11 = uVar11 - 2;
          pcVar14 = pcVar14 + -0x40;
        } while (uVar11 != 0);
        pcStack_220 = pcStack_220 + uVar13 * -0x20;
        if (uVar12 == uVar13) goto LAB_00aed2b4;
      }
      do {
        pcVar14 = pcStack_220 + -0x20;
        if (*pcVar14 != '\0') {
          pcStack_220[-0x20] = '\0';
        }
        pcStack_220 = pcVar14;
      } while (local_228 != pcVar14);
    }
LAB_00aed2b4:
    pcStack_220 = local_228;
    free(local_228);
  }
  if (local_250 != (void *)0x0) {
    pvStack_248 = local_250;
    free(local_250);
  }
LAB_00aed2cc:
  uVar12 = param_4[4];
  plVar15 = (long *)(uVar12 & 0xfffffffffffffffc);
  if ((plVar15 != (long *)0x0) && (param_4[4] = 0, (uVar12 & 3) == 0)) {
    (**(code **)(*plVar15 + 0x30))();
  }
  lVar16 = param_4[6];
  cVar2 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar16 == 0) {
LAB_00aed4d0:
                    /* try { // try from 00aed4d0 to 00aed4d3 has its CatchHandler @ 00aed67c */
    FUN_006b60c0();
  }
  else {
    uVar12 = FUN_00fd844c(lVar16);
    if ((uVar12 & 1) == 0) {
      *(int *)(lVar16 + 0x88) = local_278;
      if (local_278 == 1) {
        *(undefined8 *)(lVar16 + 0x90) = local_270;
        local_270 = 0;
      }
                    /* try { // try from 00aed32c to 00aed337 has its CatchHandler @ 00aed8f8 */
      FUN_00fd9030(lVar16,local_268);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar16);
      }
                    /* try { // try from 00aed344 to 00aed34b has its CatchHandler @ 00aed678 */
      FUN_006bf548(lVar16);
      if (local_278 == 1) {
        FUN_018f5594(&local_270);
      }
      plVar15 = (long *)((ulong)local_268[0] & 0xfffffffffffffffc);
      if ((plVar15 != (long *)0x0) &&
         (uVar12 = (ulong)local_268[0] & 3, local_268[0] = (long *)0x0, uVar12 == 0)) {
        (**(code **)(*plVar15 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00aed4d4 to 00aed4d7 has its CatchHandler @ 00aed8f8 */
  FUN_006b6160();
}


// ==== 00aed968  FUN_00aed968  size=76

undefined8 FUN_00aed968(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00aecc6c(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00aed9b4  FUN_00aed9b4  size=204

void FUN_00aed9b4(undefined8 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_38 [2];
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (*param_2 == 0) {
    uStack_28 = *(undefined8 *)(param_2 + 10);
    local_30 = *(undefined8 *)(param_2 + 8);
    uVar8 = *(undefined8 *)(param_2 + 4);
    uVar7 = *(undefined8 *)(param_2 + 2);
    uVar4 = *(undefined8 *)(param_2 + 6);
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar3 = *(undefined8 *)(param_2 + 0xc);
    uVar6 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0xe);
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00aeda2c to 00aeda2f has its CatchHandler @ 00aeda80 */
    puVar2 = (undefined4 *)FUN_01765d64();
    uVar1 = *puVar2;
    param_1[2] = uVar4;
    param_1[5] = uVar3;
    param_1[1] = uVar8;
    *param_1 = uVar7;
    *(undefined4 *)(param_1 + 8) = uVar1;
    param_1[4] = uStack_28;
    param_1[3] = local_30;
    param_1[7] = uVar6;
    param_1[6] = uVar5;
    return;
  }
  FUN_007bace8(local_38);
  *(undefined1 *)param_1 = 0;
  if (local_38[0] != 0) {
    *(int *)(param_1 + 8) = local_38[0];
    return;
  }
  *(undefined4 *)(param_1 + 8) = 2;
  return;
}


// ==== 00aedb4c  FUN_00aedb4c  size=172

void FUN_00aedb4c(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[1] - *param_2;
  if (lVar4 != 0) {
    if (lVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00aedb74 to 00aedbf7 has its CatchHandler @ 00aedbf8 */
    puVar5 = (undefined1 *)FUN_0068b3fc(lVar4);
    *param_1 = puVar5;
    param_1[1] = puVar5;
    param_1[2] = puVar5 + (lVar4 >> 5) * 0x20;
    puVar3 = (undefined8 *)param_2[1];
    if ((undefined8 *)*param_2 != puVar3) {
      puVar6 = (undefined8 *)*param_2 + 1;
      do {
        *puVar5 = 0;
        if (*(char *)(puVar6 + -1) != '\0') {
          uVar8 = puVar6[1];
          uVar7 = *puVar6;
          *puVar5 = 1;
          *(undefined8 *)(puVar5 + 0x10) = uVar8;
          *(undefined8 *)(puVar5 + 8) = uVar7;
        }
        puVar1 = puVar6 + 2;
        puVar2 = puVar6 + 3;
        puVar6 = puVar6 + 4;
        *(undefined4 *)(puVar5 + 0x18) = *(undefined4 *)puVar1;
        puVar5 = puVar5 + 0x20;
      } while (puVar2 != puVar3);
    }
    param_1[1] = puVar5;
  }
  return;
}


// ==== 00aedca4  FUN_00aedca4  size=272

void FUN_00aedca4(ulong *param_1,ulong *param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  long *plVar5;
  long local_50;
  long local_48;
  ulong local_40;
  ulong local_38;
  
  plVar5 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar5 != (long *)0x0) {
    uVar4 = (**(code **)(*plVar5 + 0x28))(plVar5);
    plVar5 = (long *)((ulong)plVar5 | (ulong)~uVar4 & 1);
    plVar1 = (long *)(*param_2 & 0xfffffffffffffffc);
    if (plVar1 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar1 + 0x28))(plVar1);
      local_40 = (ulong)plVar1 | (ulong)~uVar4 & 1;
      goto LAB_00aedd18;
    }
  }
  local_40 = 0;
LAB_00aedd18:
  FUN_006b915c(&local_48,param_2 + 1);
  local_50 = *param_3;
  *param_3 = 0;
                    /* try { // try from 00aedd34 to 00aedd47 has its CatchHandler @ 00aeddcc */
  FUN_00aede5c(&local_38,&local_40,&local_48,&local_50);
  uVar3 = local_38;
  local_38 = 0;
                    /* try { // try from 00aedd54 to 00aedd57 has its CatchHandler @ 00aeddc8 */
  FUN_007b93c8(local_50);
  if (local_50 != 0) {
    FUN_00fd90b4();
  }
                    /* try { // try from 00aedd68 to 00aedd6b has its CatchHandler @ 00aeddb4 */
  FUN_006b4a24(local_48);
  if (local_48 != 0) {
    FUN_00fd90b4();
  }
  plVar1 = (long *)(local_40 & 0xfffffffffffffffc);
  if ((plVar1 != (long *)0x0) && (uVar2 = local_40 & 3, local_40 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  *param_1 = (ulong)plVar5;
  param_1[1] = uVar3;
  return;
}


// ==== 00aede5c  FUN_00aede5c  size=216

void FUN_00aede5c(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  ulong local_30;
  long local_28;
  
  FUN_00aedf9c(&local_28,param_3,param_4);
  uVar3 = *param_2;
                    /* try { // try from 00aede84 to 00aedea7 has its CatchHandler @ 00aedf68 */
  plVar2 = (long *)FUN_00eb3728();
  if ((uVar3 & 0xfffffffffffffffc) == (long)plVar2 + *(long *)(*plVar2 + -0x48)) {
    FUN_00aee458(&local_28);
  }
  plVar2 = (long *)(*param_2 & 0xfffffffffffffffc);
  if (plVar2 == (long *)0x0) {
    local_30 = 0;
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2);
    local_30 = (ulong)plVar2 | (ulong)~uVar1 & 1;
  }
                    /* try { // try from 00aededc to 00aedeeb has its CatchHandler @ 00aedf38 */
  FUN_00aee734(param_1,&local_28,&local_30);
  plVar2 = (long *)(local_30 & 0xfffffffffffffffc);
  if ((plVar2 != (long *)0x0) && (uVar3 = local_30 & 3, local_30 = 0, uVar3 == 0)) {
    (**(code **)(*plVar2 + 0x30))();
  }
                    /* try { // try from 00aedf14 to 00aedf17 has its CatchHandler @ 00aedf34 */
  FUN_00af133c(local_28);
  if (local_28 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 00aedf9c  FUN_00aedf9c  size=1040

void FUN_00aedf9c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  long *plVar2;
  long **pplVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  long *plVar8;
  long *plVar9;
  long *local_a0;
  long *plStack_98;
  undefined8 local_90;
  long *local_80;
  long *plStack_78;
  undefined8 local_70;
  long **local_68;
  long *local_60;
  long *local_58;
  undefined1 auStack_48 [8];
  
  local_68 = &local_80;
  local_80 = (long *)0x0;
  plStack_78 = (long *)0x0;
  local_70 = 0;
                    /* try { // try from 00aedfcc to 00aedfe3 has its CatchHandler @ 00aee3f0 */
  FUN_00aeea04(&local_68,param_3,param_2);
  FUN_00aeeaa0(&local_68,extraout_x1,param_3);
                    /* try { // try from 00aedfe4 to 00aedfeb has its CatchHandler @ 00aee388 */
  plVar4 = (long *)FUN_0068b3fc(0x60);
  plVar4[2] = 0;
  puVar1 = PTR_DAT_0199c460 + 0x10;
  plVar8 = plVar4 + 1;
  *plVar8 = 0;
  *plVar4 = (long)puVar1;
  plVar9 = plVar4 + 3;
  plVar4[4] = 0;
  *plVar9 = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  plVar4[8] = 0;
  plVar4[7] = 0;
  plVar4[10] = 0;
  plVar4[9] = 0;
  plVar4[0xb] = 0;
                    /* try { // try from 00aee028 to 00aee02f has its CatchHandler @ 00aee370 */
  plVar5 = (long *)FUN_0068b3fc(0xb0);
                    /* try { // try from 00aee034 to 00aee043 has its CatchHandler @ 00aee360 */
  FUN_00fd852c(plVar5,1,2);
  puVar1 = PTR_DAT_0199c468 + 0x10;
  plVar4[4] = (long)plVar5;
  plVar4[5] = 0;
  plVar4[6] = 0;
  *(undefined4 *)(plVar4 + 5) = 2;
  *(undefined1 *)(plVar4 + 0xb) = 0;
  plVar4[8] = 0;
  plVar4[7] = 0;
  plVar4[10] = 0;
  plVar4[9] = 0;
  *(undefined4 *)(plVar4 + 7) = 2;
  *plVar5 = (long)puVar1;
  local_60 = plVar9;
  local_58 = plVar4;
  FUN_0192a820(1,plVar4 + 1);
                    /* try { // try from 00aee084 to 00aee093 has its CatchHandler @ 00aee328 */
  FUN_00aefc98(param_2,&local_68,1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  local_60 = plVar9;
  local_58 = plVar4;
  FUN_0192a820(1,plVar4 + 1);
                    /* try { // try from 00aee0d4 to 00aee0e3 has its CatchHandler @ 00aee324 */
  FUN_00af0038(param_3,&local_68,1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar6 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar6 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_01910a4c(plVar5);
  }
  if ((char)*plVar9 == '\0') {
    *(undefined1 *)(plVar4 + 3) = 1;
    if (plVar4[4] != 0) {
      *param_1 = plVar4[4];
      if (local_80 == plStack_78) {
LAB_00aee204:
        lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8);
        plVar5 = local_80;
        if (lVar6 == 0) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_01910a4c(plVar4);
          plVar5 = local_80;
        }
        local_80 = plVar5;
        plVar4 = plStack_78;
        if (plVar5 != (long *)0x0) {
          while (plVar8 = plVar4, plVar8 != plVar5) {
            plVar4 = plVar8 + -1;
            lVar6 = *plVar4;
            *plVar4 = 0;
            if (lVar6 != 0) {
                    /* try { // try from 00aee270 to 00aee273 has its CatchHandler @ 00aee454 */
              FUN_00fd766c(plVar8 + -1);
            }
          }
          plStack_78 = plVar5;
          free(local_80);
        }
        return;
      }
                    /* try { // try from 00aee13c to 00aee14b has its CatchHandler @ 00aee320 */
      FUN_00aee8dc(&local_68,param_1,auStack_48);
                    /* try { // try from 00aee150 to 00aee153 has its CatchHandler @ 00aee31c */
      FUN_00af133c(*param_1);
      if (*param_1 != 0) {
        FUN_00fd90b4();
        *param_1 = 0;
      }
      pplVar3 = local_68;
      local_68 = (long **)0x0;
      *param_1 = (long)pplVar3;
                    /* try { // try from 00aee170 to 00aee177 has its CatchHandler @ 00aee310 */
      FUN_00af133c(0);
      if (local_68 != (long **)0x0) {
        FUN_00fd90b4();
      }
      if (*param_1 != 0) {
                    /* try { // try from 00aee18c to 00aee18f has its CatchHandler @ 00aee38c */
        uVar7 = FUN_00fd8498();
        local_90 = local_70;
        plStack_98 = plStack_78;
        local_a0 = local_80;
        plStack_78 = (long *)0x0;
        local_70 = 0;
        local_80 = (long *)0x0;
                    /* try { // try from 00aee1a8 to 00aee1af has its CatchHandler @ 00aee2b4 */
        FUN_00fd81c4(uVar7,&local_a0);
        plVar5 = local_a0;
        plVar9 = plStack_98;
        if (local_a0 != (long *)0x0) {
          while (plVar2 = plVar9, plVar2 != plVar5) {
            plVar9 = plVar2 + -1;
            lVar6 = *plVar9;
            *plVar9 = 0;
            if (lVar6 != 0) {
                    /* try { // try from 00aee1e8 to 00aee1eb has its CatchHandler @ 00aee450 */
              FUN_00fd766c(plVar2 + -1);
            }
          }
          plStack_98 = plVar5;
          free(local_a0);
        }
        goto LAB_00aee204;
      }
      goto LAB_00aee2b0;
    }
  }
  else {
                    /* try { // try from 00aee2a8 to 00aee2af has its CatchHandler @ 00aee3c0 */
    FUN_006b6df0();
  }
  FUN_006b60c0();
LAB_00aee2b0:
                    /* try { // try from 00aee2b0 to 00aee2b3 has its CatchHandler @ 00aee38c */
  uVar7 = FUN_006b48cc();
  plVar5 = local_a0;
                    /* catch() { ... } // from try @ 00aee1a8 with catch @ 00aee2b4 */
  if (local_a0 != (long *)0x0) {
    while (plVar9 = plStack_98, plVar9 != plVar5) {
      plStack_98 = plVar9 + -1;
      lVar6 = *plStack_98;
      *plStack_98 = 0;
      if (lVar6 != 0) {
                    /* try { // try from 00aee2f4 to 00aee2f7 has its CatchHandler @ 00aee30c */
        FUN_00fd766c(plVar9 + -1);
      }
    }
    plStack_98 = plVar5;
    free(local_a0);
  }
                    /* try { // try from 00aee394 to 00aee397 has its CatchHandler @ 00aee3ac */
  FUN_00af133c(*param_1);
  if (*param_1 != 0) {
    FUN_00fd90b4();
    *param_1 = 0;
  }
  lVar6 = FUN_0192a880(0xffffffffffffffff,plVar8);
  if (lVar6 == 0) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  plVar5 = local_80;
  plVar4 = plStack_78;
  if (local_80 != (long *)0x0) {
    while (plVar8 = plVar4, plVar8 != plVar5) {
      plVar4 = plVar8 + -1;
      lVar6 = *plVar4;
      *plVar4 = 0;
      if (lVar6 != 0) {
                    /* try { // try from 00aee430 to 00aee433 has its CatchHandler @ 00aee44c */
        FUN_00fd766c(plVar8 + -1);
      }
    }
    plStack_78 = plVar5;
    free(local_80);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar7);
}


// ==== 00aee458  FUN_00aee458  size=512

/* WARNING: Removing unreachable block (ram,0x00aee634) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00aee458(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong local_48;
  long *local_40;
  long *local_38;
  
  if (*param_1 == 0) {
    FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00aee4e0 with catch @ 00aee654
                        */
    FUN_0068b1e8();
  }
  plVar5 = (long *)FUN_00fd8498();
  if (plVar5 == (long *)0x0) {
    FUN_00af153c(param_1);
  }
  else {
    plVar6 = (long *)FUN_0068b3fc(0xb0);
                    /* try { // try from 00aee48c to 00aee49b has its CatchHandler @ 00aee6c8 */
    FUN_00fd852c(plVar6,1,2);
    local_40 = (long *)CONCAT71(local_40._1_7_,1);
    *plVar6 = (long)(PTR_DAT_0199c468 + 0x10);
                    /* try { // try from 00aee4b8 to 00aee4c7 has its CatchHandler @ 00aee698 */
    local_38 = plVar6;
    FUN_00af13cc(param_1,&local_40,1);
    if (local_38 != (long *)0x0) {
      if ((char)local_40 == '\0') {
        FUN_00fd90b4();
      }
                    /* try { // try from 00aee4e0 to 00aee4e3 has its CatchHandler @ 00aee654 */
      FUN_00aef9a8(local_38);
    }
                    /* try { // try from 00aee4e4 to 00aee4eb has its CatchHandler @ 00aee690 */
    plVar7 = (long *)FUN_0068b3fc(0x40);
    lVar3 = _UNK_0040ef18;
    lVar2 = _DAT_0040ef10;
    puVar1 = PTR_DAT_01997a58 + 0x10;
    plVar9 = (long *)((ulong)plVar7 & 0xfffffffffffffffc);
    plVar7[2] = 0;
    plVar7[3] = 0;
    *(undefined1 *)(plVar7 + 4) = 0;
    *(undefined4 *)(plVar7 + 5) = 0;
    *plVar7 = (long)puVar1;
    plVar7[1] = 0;
    plVar7[7] = lVar3;
    plVar7[6] = lVar2;
    if (((ulong)plVar7 & 1) == 0) {
      if (plVar9 == (long *)0x0) {
        local_48 = 0;
      }
      else {
        uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
        local_48 = (ulong)plVar9 | (ulong)~uVar4 & 1;
      }
    }
    else {
      local_48 = (ulong)plVar9 | 1;
    }
                    /* try { // try from 00aee560 to 00aee56b has its CatchHandler @ 00aee660 */
    FUN_00fd7cb4(plVar5,&local_48);
    plVar9 = (long *)(local_48 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar8 = local_48 & 3, local_48 = 0, uVar8 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    if (plVar6 != (long *)0x0) {
      plVar5 = (long *)((ulong)plVar7 & 0xfffffffffffffffc);
      do {
        uVar8 = FUN_00fd844c();
        if ((uVar8 & 1) != 0) goto LAB_00aee5c8;
                    /* try { // try from 00aee5a8 to 00aee5bb has its CatchHandler @ 00aee6dc */
        FUN_00f55814(plVar5 + 6);
        local_40 = plVar5;
        FUN_006b8aa8(&local_40);
      } while (plVar6 != (long *)0x0);
    }
                    /* try { // try from 00aee5c4 to 00aee5cf has its CatchHandler @ 00aee6d8 */
    FUN_006b48cc();
LAB_00aee5c8:
    FUN_006b7ae8(plVar5);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
                    /* try { // try from 00aee5e0 to 00aee5e7 has its CatchHandler @ 00aee65c */
    FUN_00af133c(0);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
    *param_1 = (long)plVar6;
    if ((plVar5 != (long *)0x0) && (((ulong)plVar7 & 3) == 0)) {
      (**(code **)(*plVar5 + 0x30))(plVar5);
    }
                    /* try { // try from 00aee628 to 00aee62b has its CatchHandler @ 00aee658 */
    FUN_00af133c(0);
  }
  return param_1;
}


// ==== 00aee734  FUN_00aee734  size=376

void FUN_00aee734(long *param_1,long *param_2,ulong *param_3)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  ulong local_50;
  undefined1 auStack_48 [16];
  long *local_38;
  
  if (*param_2 == 0) {
LAB_00aee864:
    FUN_006b48cc();
  }
  else {
    uVar1 = FUN_00fd8478();
    FUN_0068f824(uVar1,*param_3 & 0xfffffffffffffffc);
    if (*param_3 != 0) {
      if (*param_2 != 0) {
        lVar2 = FUN_00fd8498();
        if (lVar2 != 0) {
          plVar4 = (long *)(*param_3 & 0xfffffffffffffffc);
          if ((*param_3 & 1) == 0) {
            if (plVar4 == (long *)0x0) {
              local_38 = (long *)0x0;
            }
            else {
              uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
              local_38 = plVar4;
              if ((uVar3 & 1) == 0) goto LAB_00aee7b0;
            }
          }
          else {
LAB_00aee7b0:
            local_38 = (long *)((ulong)plVar4 | 1);
          }
                    /* try { // try from 00aee7c0 to 00aee7cb has its CatchHandler @ 00aee870 */
          FUN_00fd7cb4(lVar2,&local_38);
          plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) &&
             (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
        }
        lVar2 = *param_2;
        *param_1 = lVar2;
        *param_2 = 0;
        local_50 = *param_3;
        *param_3 = 0;
        FUN_00fd7768(auStack_48,&local_50);
        if (lVar2 != 0) {
          FUN_00fd781c(lVar2 + 0x58,auStack_48);
          FUN_00fd77b8(auStack_48);
          plVar4 = (long *)(local_50 & 0xfffffffffffffffc);
          if ((plVar4 != (long *)0x0) && (uVar3 = local_50 & 3, local_50 = 0, uVar3 == 0)) {
            (**(code **)(*plVar4 + 0x30))();
          }
          return;
        }
        goto LAB_00aee86c;
      }
      goto LAB_00aee864;
    }
  }
  FUN_006b4984();
LAB_00aee86c:
                    /* try { // try from 00aee86c to 00aee86f has its CatchHandler @ 00aee8a4 */
  uVar1 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 00aee7c0 with catch @ 00aee870 */
  plVar4 = (long *)((ulong)local_38 & 0xfffffffffffffffc);
  if ((plVar4 != (long *)0x0) && (uVar3 = (ulong)local_38 & 3, local_38 = (long *)0x0, uVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x30))(plVar4);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00aee8dc  FUN_00aee8dc  size=256

void FUN_00aee8dc(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long *unaff_x19;
  undefined1 auStack_60 [16];
  long local_50;
  undefined8 *local_48;
  long *plStack_40;
  undefined1 auStack_38 [16];
  undefined8 local_28;
  undefined1 auStack_18 [8];
  
  if (*param_2 == 0) {
    FUN_006b48cc();
  }
  else {
    local_28 = FUN_00fd8498();
    local_48 = &local_28;
    plStack_40 = param_2;
    FUN_00af05d4(auStack_38,&local_48);
    local_50 = *param_2;
                    /* try { // try from 00aee91c to 00aee92f has its CatchHandler @ 00aee9e0 */
    FUN_00af06d4(&local_48,&local_50,auStack_18,param_4,0);
    FUN_00af12c4(param_1,&local_48);
    if (local_48 != (undefined8 *)0x0) {
      FUN_00fd90b4();
      local_48 = (undefined8 *)0x0;
    }
    if (local_50 != 0) {
      FUN_00fd90b4();
    }
    *param_2 = 0;
    FUN_00fd7794(auStack_60,auStack_38);
    unaff_x19 = param_1;
    if (*param_1 != 0) {
      FUN_00fd781c(*param_1 + 0x58,auStack_60);
      FUN_00fd77b8(auStack_60);
      FUN_00fd77b8(auStack_38);
      return;
    }
  }
                    /* try { // try from 00aee9a0 to 00aee9a3 has its CatchHandler @ 00aee9a4 */
  uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00aee9a0 with catch @ 00aee9a4
                        */
  FUN_00fd77b8(auStack_60);
                    /* try { // try from 00aee9b4 to 00aee9b7 has its CatchHandler @ 00aee9cc */
  FUN_00af133c(*unaff_x19);
  if (*unaff_x19 != 0) {
    FUN_00fd90b4();
    *unaff_x19 = 0;
  }
  FUN_00fd77b8(auStack_38);
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00aeea04  FUN_00aeea04  size=148

void FUN_00aeea04(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_18;
  
  if (*param_3 != 0) {
    FUN_00fd84b0(&local_18,*param_3);
    lVar2 = local_18;
    if (local_18 != 0) {
      lVar3 = *param_1;
      plVar1 = *(long **)(lVar3 + 8);
      if (plVar1 < *(long **)(lVar3 + 0x10)) {
        local_18 = 0;
        *plVar1 = lVar2;
        *(long **)(lVar3 + 8) = plVar1 + 1;
      }
      else {
                    /* try { // try from 00aeea4c to 00aeea53 has its CatchHandler @ 00aeea78 */
        FUN_006b5940(lVar3,&local_18);
      }
      lVar2 = local_18;
      local_18 = 0;
      if (lVar2 != 0) {
                    /* try { // try from 00aeea60 to 00aeea67 has its CatchHandler @ 00aeea9c */
        FUN_00fd766c(&local_18);
      }
    }
    return;
  }
  uVar4 = FUN_006b48cc();
  lVar2 = local_18;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00aeea4c with catch @ 00aeea78
                        */
  local_18 = 0;
  if (lVar2 != 0) {
                    /* try { // try from 00aeea88 to 00aeea8f has its CatchHandler @ 00aeea98 */
    FUN_00fd766c(&local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 00aeeaa0  FUN_00aeeaa0  size=148

void FUN_00aeeaa0(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long local_18;
  
  if (*param_3 != 0) {
    FUN_00fd84b0(&local_18,*param_3);
    lVar2 = local_18;
    if (local_18 != 0) {
      lVar3 = *param_1;
      plVar1 = *(long **)(lVar3 + 8);
      if (plVar1 < *(long **)(lVar3 + 0x10)) {
        local_18 = 0;
        *plVar1 = lVar2;
        *(long **)(lVar3 + 8) = plVar1 + 1;
      }
      else {
                    /* try { // try from 00aeeae8 to 00aeeaef has its CatchHandler @ 00aeeb14 */
        FUN_006b5940(lVar3,&local_18);
      }
      lVar2 = local_18;
      local_18 = 0;
      if (lVar2 != 0) {
                    /* try { // try from 00aeeafc to 00aeeb03 has its CatchHandler @ 00aeeb38 */
        FUN_00fd766c(&local_18);
      }
    }
    return;
  }
  uVar4 = FUN_006b48cc();
  lVar2 = local_18;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00aeeae8 with catch @ 00aeeb14
                        */
  local_18 = 0;
  if (lVar2 != 0) {
                    /* try { // try from 00aeeb24 to 00aeeb2b has its CatchHandler @ 00aeeb34 */
    FUN_00fd766c(&local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar4);
}


// ==== 00aeeb3c  FUN_00aeeb3c  size=20

void FUN_00aeeb3c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199c460 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00aeeb50  FUN_00aeeb50  size=40

void FUN_00aeeb50(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199c460 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00aeeb78  FUN_00aeeb78  size=8

void FUN_00aeeb78(long param_1)

{
  FUN_00aeed3c(param_1 + 0x18);
  return;
}


// ==== 00aefc98  FUN_00aefc98  size=272

void FUN_00aefc98(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined8 *)(param_2 + 8);
      uStack_70 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      local_50 = PTR_FUN_0199c478;
      local_48 = (code *)PTR_FUN_0199c480;
                    /* try { // try from 00aefd1c to 00aefd2f has its CatchHandler @ 00aefda8 */
      FUN_00fd8658(lVar4,auStack_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,auStack_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00aefda4;
    }
  }
  FUN_006b48cc();
LAB_00aefda4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00aefdfc  FUN_00aefdfc  size=200

void FUN_00aefdfc(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 local_38;
  int local_30 [2];
  undefined8 local_28;
  
  if (param_3 == (undefined8 *)0x0) goto LAB_00aefe74;
  local_28 = *param_3;
  piVar1 = (int *)(param_1 + 0x88);
  *param_3 = 0;
  local_30[0] = 1;
  local_38 = 0;
  if (local_30 == piVar1) {
LAB_00aefe64:
    FUN_018f5594(&local_28);
  }
  else {
    iVar2 = *piVar1;
    *piVar1 = 2;
    if ((iVar2 != 1) || (FUN_018f5594(param_1 + 0x90), local_30[0] == 1)) {
      *(undefined8 *)(param_1 + 0x90) = local_28;
      local_28 = 0;
      *(undefined4 *)(param_1 + 0x88) = 1;
      goto LAB_00aefe64;
    }
    *piVar1 = local_30[0];
  }
  FUN_018f5594(&local_38);
LAB_00aefe74:
  FUN_00aeff30(param_4,param_2,param_1 + 0x88);
  return;
}


// ==== 00aefec4  FUN_00aefec4  size=108

undefined8 FUN_00aefec4(int param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 1) {
    plVar2 = *(long **)(param_2 + 0x10);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return 0;
}


// ==== 00aeff30  FUN_00aeff30  size=244

void FUN_00aeff30(long param_1,undefined8 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_18;
  
  lVar5 = *(long *)(param_1 + 8);
  if (*param_3 == 1) {
    uVar3 = FUN_0192a5b0(1,lVar5 + 0x40);
    if ((uVar3 & 1) == 0) {
      if (*param_3 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_006b6990("Try does not contain an exception");
      }
      local_18 = *(undefined8 *)(param_3 + 2);
      uVar4 = *(undefined8 *)(param_1 + 8);
      param_3[2] = 0;
      param_3[3] = 0;
                    /* try { // try from 00aeff80 to 00aeff87 has its CatchHandler @ 00af0024 */
      FUN_00aef608(uVar4,&local_18);
      FUN_018f5594(&local_18);
    }
  }
  else {
    piVar1 = (int *)(lVar5 + 0x10);
    if ((piVar1 != param_3) && ((*(byte *)(lVar5 + 0x40) & 1) == 0)) {
      iVar2 = *piVar1;
      *piVar1 = 2;
      if (iVar2 == 1) {
        FUN_018f5594(lVar5 + 0x18);
        iVar2 = *param_3;
      }
      else {
        iVar2 = *param_3;
      }
      if (iVar2 == 1) {
        *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      *piVar1 = *param_3;
      return;
    }
  }
  return;
}


// ==== 00af0038  FUN_00af0038  size=272

void FUN_00af0038(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined8 *)(param_2 + 8);
      uStack_70 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_2 + 0x10) = 0;
      local_50 = PTR_FUN_0199c488;
      local_48 = (code *)PTR_FUN_0199c490;
                    /* try { // try from 00af00bc to 00af00cf has its CatchHandler @ 00af0148 */
      FUN_00fd8658(lVar4,auStack_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,auStack_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00af0144;
    }
  }
  FUN_006b48cc();
LAB_00af0144:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00af019c  FUN_00af019c  size=24

void FUN_00af019c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00af0220(param_4,param_1,param_2,param_3);
  return;
}


// ==== 00af01b4  FUN_00af01b4  size=108

undefined8 FUN_00af01b4(int param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 1) {
    plVar2 = *(long **)(param_2 + 0x10);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return 0;
}


// ==== 00af0220  FUN_00af0220  size=508

void FUN_00af0220(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  ulong extraout_x16;
  ulong uVar12;
  int *piVar13;
  undefined8 local_48;
  undefined8 local_40;
  char *local_38;
  char *local_30;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_00af0348;
  local_38 = (char *)*param_4;
  *param_4 = 0;
  local_48 = 0;
  local_40 = CONCAT44(local_40._4_4_,1);
  FUN_00af0430(param_2 + 0x88,&local_40);
  if ((int)local_40 == 0) {
    if (local_38 != (char *)0x0) {
      if ((long)local_30 - (long)local_38 != 0) {
        uVar8 = ((long)local_30 - (long)local_38) - 0x70;
        pcVar9 = local_30;
        if (0x6f < uVar8) {
          uVar8 = uVar8 / 0x70 + 1;
          uVar10 = uVar8 & 0x7fffffffffffffe;
          pcVar9 = local_30 + uVar10 * -0x70;
          local_30 = local_30 + -0x70;
          pcVar5 = local_38;
          uVar11 = uVar10;
          uVar12 = extraout_x16;
          do {
            cVar2 = *local_30;
            if (cVar2 != '\0') {
              uVar12 = (ulong)(byte)local_30[0x20];
            }
            cVar3 = local_30[-0x70];
            if (cVar3 != '\0') {
              pcVar5 = (char *)(ulong)(byte)local_30[-0x50];
            }
            bVar4 = ((ulong)pcVar5 & 0xff) != 0;
            pcVar5 = (char *)(ulong)bVar4;
            if ((cVar2 != '\0') && ((uVar12 & 0xff) != 0)) {
              local_30[0x20] = '\0';
            }
            uVar1 = (uint)(cVar3 != '\0' && bVar4);
            uVar12 = (ulong)uVar1;
            if (uVar1 != 0) {
              local_30[-0x50] = '\0';
            }
            if (cVar2 != '\0') {
              *local_30 = '\0';
            }
            if (cVar3 != '\0') {
              local_30[-0x70] = '\0';
            }
            uVar11 = uVar11 - 2;
            local_30 = local_30 + -0xe0;
          } while (uVar11 != 0);
          if (uVar8 == uVar10) goto LAB_00af0338;
        }
        do {
          pcVar5 = pcVar9 + -0x70;
          if (*pcVar5 != '\0') {
            if (pcVar9[-0x50] != '\0') {
              pcVar9[-0x50] = '\0';
            }
            pcVar9[-0x70] = '\0';
          }
          pcVar9 = pcVar5;
        } while (local_38 != pcVar5);
      }
LAB_00af0338:
      local_30 = local_38;
      free(local_38);
    }
  }
  else if ((int)local_40 == 1) {
    FUN_018f5594(&local_38);
  }
  FUN_018f5594(&local_48);
LAB_00af0348:
  piVar13 = (int *)(param_2 + 0x88);
  lVar7 = *(long *)(param_1 + 8);
  if (*piVar13 == 1) {
    uVar8 = FUN_0192a5b0(1,lVar7 + 0x40);
    if ((uVar8 & 1) == 0) {
      if (*piVar13 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_006b6990("Try does not contain an exception");
      }
      local_40 = *(undefined8 *)(param_2 + 0x90);
      uVar6 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_2 + 0x90) = 0;
                    /* try { // try from 00af0388 to 00af038f has its CatchHandler @ 00af041c */
      FUN_00aef608(uVar6,&local_40);
      FUN_018f5594(&local_40);
    }
  }
  else if ((*(byte *)(lVar7 + 0x40) & 1) == 0) {
    FUN_00af0430(lVar7 + 0x20,piVar13);
    return;
  }
  return;
}


// ==== 00af0430  FUN_00af0430  size=420

int * FUN_00af0430(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  ulong uVar11;
  char in_w16;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar1 = *param_1;
  *param_1 = 2;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_018f5594(param_1 + 2);
    }
    goto LAB_00af0530;
  }
  pcVar7 = *(char **)(param_1 + 2);
  if (pcVar7 == (char *)0x0) goto LAB_00af0530;
  pcVar10 = *(char **)(param_1 + 4);
  pcVar6 = pcVar7;
  if ((long)pcVar10 - (long)pcVar7 != 0) {
    uVar8 = ((long)pcVar10 - (long)pcVar7) - 0x70;
    pcVar6 = pcVar10;
    if (uVar8 < 0x70) {
LAB_00af05a8:
      do {
        pcVar10 = pcVar6 + -0x70;
        if (*pcVar10 != '\0') {
          if (pcVar6[-0x50] != '\0') {
            pcVar6[-0x50] = '\0';
          }
          pcVar6[-0x70] = '\0';
        }
        pcVar6 = pcVar10;
      } while (pcVar7 != pcVar10);
    }
    else {
      uVar8 = uVar8 / 0x70 + 1;
      uVar9 = uVar8 & 0x7fffffffffffffe;
      pcVar6 = pcVar10 + uVar9 * -0x70;
      pcVar10 = pcVar10 + -0x70;
      pcVar5 = pcVar7;
      uVar11 = uVar9;
      do {
        cVar2 = *pcVar10;
        if (cVar2 != '\0') {
          in_w16 = pcVar10[0x20];
        }
        cVar3 = pcVar10[-0x70];
        if (cVar3 != '\0') {
          pcVar5 = (char *)(ulong)(byte)pcVar10[-0x50];
        }
        bVar4 = ((ulong)pcVar5 & 0xff) != 0;
        pcVar5 = (char *)(ulong)bVar4;
        if ((cVar2 != '\0') && (in_w16 != '\0')) {
          pcVar10[0x20] = '\0';
        }
        in_w16 = cVar3 != '\0' && bVar4;
        if (cVar3 != '\0' && bVar4) {
          pcVar10[-0x50] = '\0';
        }
        if (cVar2 != '\0') {
          *pcVar10 = '\0';
        }
        if (cVar3 != '\0') {
          pcVar10[-0x70] = '\0';
        }
        uVar11 = uVar11 - 2;
        pcVar10 = pcVar10 + -0xe0;
      } while (uVar11 != 0);
      if (uVar8 != uVar9) goto LAB_00af05a8;
    }
    pcVar6 = *(char **)(param_1 + 2);
  }
  *(char **)(param_1 + 4) = pcVar7;
  free(pcVar6);
LAB_00af0530:
  if (*param_2 == 1) {
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (*param_2 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
  }
  *param_1 = *param_2;
  return param_1;
}


// ==== 00af05d4  FUN_00af05d4  size=216

void FUN_00af05d4(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_48 [16];
  long local_38;
  undefined1 auStack_30 [16];
  long local_18;
  
  if (*(long *)*param_2 != 0) {
    FUN_00fd7954(&local_18);
    FUN_00fd7780(param_1,&local_18);
    lVar1 = local_18;
    local_18 = 0;
    if (lVar1 != 0) {
                    /* try { // try from 00af0614 to 00af061b has its CatchHandler @ 00af06d0 */
      FUN_00fd766c(&local_18);
    }
    return;
  }
  plVar2 = (long *)param_2[1];
  FUN_00fd8414(&local_38);
  FUN_00fd7780(auStack_30,&local_38);
  lVar1 = local_38;
  local_38 = 0;
  if (lVar1 != 0) {
                    /* try { // try from 00af0650 to 00af0657 has its CatchHandler @ 00af06a8 */
    FUN_00fd766c(&local_38);
  }
                    /* try { // try from 00af0658 to 00af0663 has its CatchHandler @ 00af06bc */
  FUN_00fd78bc(auStack_48,auStack_30);
  if (*plVar2 != 0) {
    FUN_00fd781c(*plVar2 + 0x58,auStack_48);
    FUN_00fd77b8(auStack_48);
    FUN_00fd7794(param_1,auStack_30);
    FUN_00fd77b8(auStack_30);
    return;
  }
                    /* try { // try from 00af06a4 to 00af06a7 has its CatchHandler @ 00af06ac */
  FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00af0650 with catch @ 00af06a8
                        */
  FUN_0068b1e8();
}


// ==== 00af06d4  FUN_00af06d4  size=372

void FUN_00af06d4(undefined8 *param_1,long *param_2,undefined1 *param_3,undefined8 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 local_70 [8];
  undefined1 local_68;
  long *local_60;
  ulong local_58;
  undefined1 auStack_50 [16];
  long *local_38;
  
  plVar3 = (long *)FUN_0068b3fc(0xb0);
                    /* try { // try from 00af0704 to 00af070f has its CatchHandler @ 00af0898 */
  FUN_00fd852c(plVar3,1,2);
  *plVar3 = (long)(PTR_DAT_0199c468 + 0x10);
  if (*param_2 == 0) {
                    /* try { // try from 00af0824 to 00af0827 has its CatchHandler @ 00af08e8 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00af0728 to 00af072f has its CatchHandler @ 00af08e8 */
    FUN_00fd84d0(plVar3);
    local_38 = plVar3;
    if (*param_2 != 0) {
                    /* try { // try from 00af073c to 00af073f has its CatchHandler @ 00af08ac */
      plVar4 = (long *)FUN_00fd8478();
      local_58 = 0;
      if (plVar4 == (long *)0x0) {
        local_58 = 0;
      }
      else {
        uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
        local_58 = (ulong)plVar4 | (ulong)~uVar2 & 1;
      }
      FUN_00fd7768(auStack_50,&local_58);
      if (local_38 != (long *)0x0) {
        FUN_00fd781c(local_38 + 0xb,auStack_50);
        FUN_00fd77b8(auStack_50);
        plVar4 = (long *)(local_58 & 0xfffffffffffffffc);
        if ((plVar4 != (long *)0x0) && (uVar1 = local_58 & 3, local_58 = 0, uVar1 == 0)) {
          (**(code **)(*plVar4 + 0x30))();
        }
        plVar4 = local_38;
        local_38 = (long *)0x0;
        *param_1 = plVar4;
        local_70[0] = *param_3;
        local_68 = 1;
        local_60 = plVar3;
                    /* try { // try from 00af07e0 to 00af07ef has its CatchHandler @ 00af0834 */
        FUN_00af0908(param_2,local_70,param_5);
        FUN_00af124c(local_70);
                    /* try { // try from 00af07fc to 00af07ff has its CatchHandler @ 00af0830 */
        FUN_00af133c(local_38);
        if (local_38 != (long *)0x0) {
          FUN_00fd90b4();
        }
        return;
      }
      goto LAB_00af082c;
    }
  }
                    /* try { // try from 00af0828 to 00af082b has its CatchHandler @ 00af08ac */
  FUN_006b48cc();
LAB_00af082c:
                    /* try { // try from 00af082c to 00af082f has its CatchHandler @ 00af0864 */
  uVar5 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00af07fc with catch @ 00af0830
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00af08b8 with catch @ 00af08d4
                        */
  FUN_006b44ac(&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_0068b1e8(uVar5);
}


// ==== 00af0908  FUN_00af0908  size=252

void FUN_00af0908(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_30;
  long *local_28;
  
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)FUN_01002a1c();
      local_30 = *puVar2;
      local_28 = (long *)puVar2[1];
      if (local_28 != (long *)0x0) {
        FUN_0192a820(1,local_28 + 1);
      }
                    /* try { // try from 00af095c to 00af096f has its CatchHandler @ 00af09c8 */
      FUN_00af0a04(lVar4,param_2,&local_30,param_3);
      plVar1 = local_28;
      if ((local_28 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
        return;
      }
      return;
    }
  }
  uVar3 = FUN_006b48cc();
                    /* catch() { ... } // from try @ 00af095c with catch @ 00af09c8 */
  if ((local_28 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar4 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar3);
}


// ==== 00af0a04  FUN_00af0a04  size=300

void FUN_00af0a04(undefined8 param_1,undefined1 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 local_b8 [8];
  undefined1 local_b0;
  long local_a8;
  undefined1 local_a0 [8];
  undefined1 local_98;
  long local_90;
  undefined *local_70;
  code *local_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_b0 = 0;
  local_a8 = 0;
  if ((*(long *)(param_2 + 0x10) == 0) ||
     (uVar4 = FUN_00fd844c(*(long *)(param_2 + 0x10)), (uVar4 & 1) != 0)) {
    local_98 = 0;
    local_90 = 0;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[8];
    lVar5 = *(long *)(param_2 + 0x10);
    param_2[8] = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    local_98 = 0;
    local_90 = 0;
    local_b8[0] = uVar1;
    local_b0 = uVar2;
    local_a8 = lVar5;
    if ((lVar5 != 0) && (uVar4 = FUN_00fd844c(lVar5), (uVar4 & 1) == 0)) {
      local_b0 = 0;
      local_a8 = 0;
      local_a0[0] = uVar1;
      local_98 = uVar2;
      local_90 = lVar5;
    }
  }
  local_70 = PTR_FUN_0199c498;
  local_68 = (code *)PTR_FUN_0199c4a0;
  FUN_00af124c(local_b8);
                    /* try { // try from 00af0ad4 to 00af0ae7 has its CatchHandler @ 00af0b30 */
  FUN_00fd8658(param_1,local_a0,param_3,param_4);
  if (local_68 != (code *)0x0) {
    (*local_68)(1,local_a0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00af0b54  FUN_00af0b54  size=24

void FUN_00af0b54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00af0c00(param_4,param_1,param_2,param_3);
  return;
}


// ==== 00af0b6c  FUN_00af0b6c  size=144

undefined8 FUN_00af0b6c(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    param_3[8] = 0;
    *(undefined8 *)(param_3 + 0x10) = 0;
    if ((*(long *)(param_2 + 0x10) != 0) && (uVar2 = FUN_00fd844c(), (uVar2 & 1) == 0)) {
      *param_3 = *param_2;
      uVar1 = param_2[8];
      param_2[8] = 0;
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = 0;
      lVar3 = *(long *)(param_3 + 0x10);
      if (lVar3 != 0) {
        if (param_3[8] == '\0') {
          FUN_00fd90b4();
          lVar3 = *(long *)(param_3 + 0x10);
        }
                    /* try { // try from 00af0bd4 to 00af0bd7 has its CatchHandler @ 00af0bfc */
        FUN_00aef9a8(lVar3);
      }
      param_3[8] = uVar1;
      *(undefined8 *)(param_3 + 0x10) = uVar4;
    }
  }
  FUN_00af124c(param_2);
  return 0;
}


// ==== 00af0c00  FUN_00af0c00  size=408

void FUN_00af0c00(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong extraout_x16;
  ulong uVar10;
  int local_50 [2];
  char *local_48;
  char *local_40;
  undefined8 local_28;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_00af0d30;
  local_48 = (char *)*param_4;
  *param_4 = 0;
  local_28 = 0;
  local_50[0] = 1;
  FUN_00af0430(param_2 + 0x88,local_50);
  if (local_50[0] == 0) {
    if (local_48 != (char *)0x0) {
      if ((long)local_40 - (long)local_48 != 0) {
        uVar6 = ((long)local_40 - (long)local_48) - 0x70;
        pcVar7 = local_40;
        if (0x6f < uVar6) {
          uVar6 = uVar6 / 0x70 + 1;
          uVar8 = uVar6 & 0x7fffffffffffffe;
          pcVar7 = local_40 + uVar8 * -0x70;
          local_40 = local_40 + -0x70;
          pcVar5 = local_48;
          uVar9 = uVar8;
          uVar10 = extraout_x16;
          do {
            cVar2 = *local_40;
            if (cVar2 != '\0') {
              uVar10 = (ulong)(byte)local_40[0x20];
            }
            cVar3 = local_40[-0x70];
            if (cVar3 != '\0') {
              pcVar5 = (char *)(ulong)(byte)local_40[-0x50];
            }
            bVar4 = ((ulong)pcVar5 & 0xff) != 0;
            pcVar5 = (char *)(ulong)bVar4;
            if ((cVar2 != '\0') && ((uVar10 & 0xff) != 0)) {
              local_40[0x20] = '\0';
            }
            uVar1 = (uint)(cVar3 != '\0' && bVar4);
            uVar10 = (ulong)uVar1;
            if (uVar1 != 0) {
              local_40[-0x50] = '\0';
            }
            if (cVar2 != '\0') {
              *local_40 = '\0';
            }
            if (cVar3 != '\0') {
              local_40[-0x70] = '\0';
            }
            uVar9 = uVar9 - 2;
            local_40 = local_40 + -0xe0;
          } while (uVar9 != 0);
          if (uVar6 == uVar8) goto LAB_00af0d20;
        }
        do {
          pcVar5 = pcVar7 + -0x70;
          if (*pcVar5 != '\0') {
            if (pcVar7[-0x50] != '\0') {
              pcVar7[-0x50] = '\0';
            }
            pcVar7[-0x70] = '\0';
          }
          pcVar7 = pcVar5;
        } while (local_48 != pcVar5);
      }
LAB_00af0d20:
      local_40 = local_48;
      free(local_48);
    }
  }
  else if (local_50[0] == 1) {
    FUN_018f5594(&local_48);
  }
  FUN_018f5594(&local_28);
LAB_00af0d30:
  FUN_00af0d98(param_1,param_3,param_2 + 0x88);
  return;
}


// ==== 00af0d98  FUN_00af0d98  size=476

void FUN_00af0d98(undefined8 param_1,ulong *param_2,undefined8 param_3)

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
  long *plVar11;
  undefined8 local_68;
  ulong *puStack_60;
  undefined8 local_58;
  int local_50 [2];
  char *local_48;
  char *local_40;
  long *local_28;
  
  plVar11 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar11 == (long *)0x0) {
      local_28 = (long *)0x0;
    }
    else {
      uVar5 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_28 = plVar11;
      if ((uVar5 & 1) == 0) goto LAB_00af0de0;
    }
  }
  else {
LAB_00af0de0:
    local_28 = (long *)((ulong)plVar11 | 1);
  }
                    /* try { // try from 00af0df8 to 00af0e03 has its CatchHandler @ 00af10a4 */
  local_68 = param_1;
  puStack_60 = param_2;
  local_58 = param_3;
  FUN_00af11b4(local_50,&local_68);
                    /* try { // try from 00af0e04 to 00af0e13 has its CatchHandler @ 00af0f74 */
  FUN_00af10d4(param_1,&local_28,local_50);
  if (local_50[0] != 0) {
    if (local_50[0] == 1) {
      FUN_018f5594(&local_48);
    }
    goto LAB_00af0ef4;
  }
  if (local_48 == (char *)0x0) goto LAB_00af0ef4;
  if ((long)local_40 - (long)local_48 != 0) {
    uVar5 = ((long)local_40 - (long)local_48) - 0x70;
    pcVar7 = local_40;
    if (0x6f < uVar5) {
      uVar5 = uVar5 / 0x70 + 1;
      uVar8 = uVar5 & 0x7fffffffffffffe;
      pcVar7 = local_40 + uVar8 * -0x70;
      local_40 = local_40 + -0x70;
      pcVar6 = local_48;
      uVar9 = uVar8;
      uVar10 = extraout_x16;
      do {
        cVar2 = *local_40;
        if (cVar2 != '\0') {
          uVar10 = (ulong)(byte)local_40[0x20];
        }
        cVar3 = local_40[-0x70];
        if (cVar3 != '\0') {
          pcVar6 = (char *)(ulong)(byte)local_40[-0x50];
        }
        bVar4 = ((ulong)pcVar6 & 0xff) != 0;
        pcVar6 = (char *)(ulong)bVar4;
        if ((cVar2 != '\0') && ((uVar10 & 0xff) != 0)) {
          local_40[0x20] = '\0';
        }
        uVar1 = (uint)(cVar3 != '\0' && bVar4);
        uVar10 = (ulong)uVar1;
        if (uVar1 != 0) {
          local_40[-0x50] = '\0';
        }
        if (cVar2 != '\0') {
          *local_40 = '\0';
        }
        if (cVar3 != '\0') {
          local_40[-0x70] = '\0';
        }
        uVar9 = uVar9 - 2;
        local_40 = local_40 + -0xe0;
      } while (uVar9 != 0);
      if (uVar5 == uVar8) goto LAB_00af0eec;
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
    } while (local_48 != pcVar6);
  }
LAB_00af0eec:
  local_40 = local_48;
  free(local_48);
LAB_00af0ef4:
  plVar11 = (long *)((ulong)local_28 & 0xfffffffffffffffc);
  if ((plVar11 != (long *)0x0) && (uVar5 = (ulong)local_28 & 3, local_28 = (long *)0x0, uVar5 == 0))
  {
    (**(code **)(*plVar11 + 0x30))();
  }
  return;
}


// ==== 00af10d4  FUN_00af10d4  size=184

void FUN_00af10d4(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x10);
  cVar2 = *(char *)(param_1 + 8);
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (lVar4 == 0) {
    FUN_006b60c0();
  }
  else {
    uVar3 = FUN_00fd844c(lVar4);
    if ((uVar3 & 1) == 0) {
      iVar1 = *param_3;
      *(int *)(lVar4 + 0x88) = iVar1;
      if (iVar1 == 1) {
        *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_3 + 2);
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else if (iVar1 == 0) {
        *(undefined8 *)(lVar4 + 0x90) = 0;
        *(undefined8 *)(lVar4 + 0x98) = 0;
        *(undefined8 *)(lVar4 + 0xa0) = 0;
        *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_3 + 2);
        *(undefined8 *)(lVar4 + 0x98) = *(undefined8 *)(param_3 + 4);
        *(undefined8 *)(lVar4 + 0xa0) = *(undefined8 *)(param_3 + 6);
        param_3[2] = 0;
        param_3[3] = 0;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
                    /* try { // try from 00af1154 to 00af115f has its CatchHandler @ 00af1190 */
      FUN_00fd9030(lVar4,param_2);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00af116c to 00af1173 has its CatchHandler @ 00af118c */
      FUN_00aef9a8(lVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00af1188 to 00af118b has its CatchHandler @ 00af1190 */
  FUN_006b6160();
}


// ==== 00af11b4  FUN_00af11b4  size=152

void FUN_00af11b4(undefined4 *param_1,long param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_18;
  undefined8 local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  if (*piVar1 == 0) {
    uVar4 = *(undefined8 *)(piVar1 + 4);
    uVar3 = *(undefined8 *)(piVar1 + 2);
    uVar2 = *(undefined8 *)(piVar1 + 6);
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    *param_1 = 0;
    *(undefined8 *)(param_1 + 4) = uVar4;
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)(param_1 + 6) = uVar2;
    return;
  }
  if (*piVar1 == 1) {
                    /* try { // try from 00af1200 to 00af1207 has its CatchHandler @ 00af1208 */
    FUN_006b62e4(piVar1 + 2);
  }
  FUN_006b6328();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00af1200 with catch @ 00af1208
                        */
  FUN_01920ec0();
  FUN_018f55f4(&local_18);
  uVar2 = local_18;
  local_18 = 0;
  *param_1 = 1;
  *(undefined8 *)(param_1 + 2) = uVar2;
  local_8 = 0;
  FUN_018f5594(&local_8);
  FUN_018f5594(&local_18);
  FUN_01921060();
  return;
}


// ==== 00af124c  FUN_00af124c  size=112

void FUN_00af124c(long param_1)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar2 = FUN_00fd844c();
    if ((uVar2 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 0x10);
      cVar1 = *(char *)(param_1 + 8);
      *(undefined1 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      if (lVar3 == 0) {
        return;
      }
      if (cVar1 == '\0') {
        FUN_00fd90b4(lVar3);
      }
                    /* try { // try from 00af1288 to 00af128f has its CatchHandler @ 00af12bc */
      FUN_00aef9a8(lVar3);
    }
    lVar3 = *(long *)(param_1 + 0x10);
    if (lVar3 != 0) {
      if (*(char *)(param_1 + 8) == '\0') {
        FUN_00fd90b4();
        lVar3 = *(long *)(param_1 + 0x10);
      }
                    /* try { // try from 00af12a8 to 00af12ab has its CatchHandler @ 00af12c0 */
      FUN_00aef9a8(lVar3);
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


// ==== 00af12c4  FUN_00af12c4  size=120

void FUN_00af12c4(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_30 [16];
  
  *param_1 = *param_2;
  *param_2 = 0;
  if (*param_1 != 0) {
    FUN_00fd775c(auStack_30);
    if (*param_1 == 0) {
                    /* try { // try from 00af131c to 00af131f has its CatchHandler @ 00af1320 */
      uVar1 = FUN_006b48cc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00af131c with catch @ 00af1320
                        */
      FUN_00fd77b8(auStack_30);
      FUN_006b44ac(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0068b1e8(uVar1);
    }
    FUN_00fd781c(*param_1 + 0x58,auStack_30);
    FUN_00fd77b8(auStack_30);
  }
  return;
}


// ==== 00af133c  FUN_00af133c  size=104

void FUN_00af133c(long param_1)

{
  long lVar1;
  long local_18;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x50) & 0x6c) == 0)) {
    FUN_00fd84b0(&local_18);
    FUN_0068f824(local_18 != 0);
    if (local_18 != 0) {
                    /* try { // try from 00af1388 to 00af138b has its CatchHandler @ 00af13a8 */
      FUN_00fd8264();
      lVar1 = local_18;
      local_18 = 0;
      if (lVar1 != 0) {
                    /* try { // try from 00af1398 to 00af139f has its CatchHandler @ 00af13a4 */
        FUN_00fd766c(&local_18);
      }
    }
  }
  return;
}


// ==== 00af13cc  FUN_00af13cc  size=284

void FUN_00af13cc(long *param_1,undefined1 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_80[0] = *param_2;
      *param_2 = 0;
      local_78 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = 0;
      local_50 = PTR_FUN_0199c4a8;
      local_48 = (code *)PTR_FUN_0199c4b0;
                    /* try { // try from 00af145c to 00af146f has its CatchHandler @ 00af14e8 */
      FUN_00fd8658(lVar4,local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00af14e4;
    }
  }
  FUN_006b48cc();
LAB_00af14e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00af153c  FUN_00af153c  size=252

/* WARNING: Removing unreachable block (ram,0x00af161c) */

void FUN_00af153c(long *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *local_40;
  char local_38;
  long *local_30;
  undefined8 uStack_28;
  
  if (*param_1 == 0) {
    FUN_006b48cc();
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00af15dc with catch @ 00af1634
                        */
    FUN_0068b1e8();
  }
  uVar1 = FUN_00fd844c();
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)FUN_0068b3fc(0xb0);
                    /* try { // try from 00af1568 to 00af1573 has its CatchHandler @ 00af16b0 */
    FUN_00fd852c(plVar2,1,2);
    local_40 = (undefined8 *)0x0;
    *plVar2 = (long)(PTR_DAT_0199c468 + 0x10);
                    /* try { // try from 00af158c to 00af1593 has its CatchHandler @ 00af169c */
    FUN_00af133c(0);
    if (local_40 != (undefined8 *)0x0) {
      FUN_00fd90b4();
    }
    local_40 = &uStack_28;
    uStack_28 = 0;
    local_38 = '\x01';
    local_30 = plVar2;
                    /* try { // try from 00af15b4 to 00af15c3 has its CatchHandler @ 00af1648 */
    FUN_00af18d8(param_1,&local_40,1);
    if (local_30 != (long *)0x0) {
      if (local_38 == '\0') {
        FUN_00fd90b4();
      }
                    /* try { // try from 00af15dc to 00af15df has its CatchHandler @ 00af1634 */
      FUN_00aef9a8(local_30);
    }
                    /* try { // try from 00af15e4 to 00af15e7 has its CatchHandler @ 00af1644 */
    FUN_00af133c(*param_1);
    if (*param_1 != 0) {
      FUN_00fd90b4();
      *param_1 = 0;
    }
    *param_1 = (long)plVar2;
                    /* try { // try from 00af1604 to 00af160b has its CatchHandler @ 00af163c */
    FUN_00f55814(&uStack_28);
                    /* try { // try from 00af1610 to 00af1613 has its CatchHandler @ 00af1638 */
    FUN_00af133c(0);
  }
  return;
}


// ==== 00af16c4  FUN_00af16c4  size=24

void FUN_00af16c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00af1738(param_4,param_1,param_2,param_3);
  return;
}


// ==== 00af16dc  FUN_00af16dc  size=88

undefined8 FUN_00af16dc(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    cVar1 = *param_2;
    *param_2 = '\0';
    *param_3 = cVar1;
    uVar3 = *(undefined8 *)(param_2 + 8);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    *(undefined8 *)(param_3 + 8) = uVar3;
  }
  lVar2 = *(long *)(param_2 + 8);
  if (lVar2 != 0) {
    if (*param_2 == '\0') {
      FUN_00fd90b4();
      lVar2 = *(long *)(param_2 + 8);
    }
                    /* try { // try from 00af1720 to 00af1723 has its CatchHandler @ 00af1734 */
    FUN_00aef9a8(lVar2);
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
  }
  return 0;
}


// ==== 00af1738  FUN_00af1738  size=416

void FUN_00af1738(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong extraout_x16;
  ulong uVar10;
  undefined8 local_48;
  int local_40 [2];
  char *local_38;
  char *local_30;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_00af1860;
  local_38 = (char *)*param_4;
  *param_4 = 0;
  local_48 = 0;
  local_40[0] = 1;
  FUN_00af0430(param_2 + 0x88,local_40);
  if (local_40[0] == 0) {
    if (local_38 != (char *)0x0) {
      if ((long)local_30 - (long)local_38 != 0) {
        uVar6 = ((long)local_30 - (long)local_38) - 0x70;
        pcVar7 = local_30;
        if (0x6f < uVar6) {
          uVar6 = uVar6 / 0x70 + 1;
          uVar8 = uVar6 & 0x7fffffffffffffe;
          pcVar7 = local_30 + uVar8 * -0x70;
          local_30 = local_30 + -0x70;
          pcVar5 = local_38;
          uVar9 = uVar8;
          uVar10 = extraout_x16;
          do {
            cVar2 = *local_30;
            if (cVar2 != '\0') {
              uVar10 = (ulong)(byte)local_30[0x20];
            }
            cVar3 = local_30[-0x70];
            if (cVar3 != '\0') {
              pcVar5 = (char *)(ulong)(byte)local_30[-0x50];
            }
            bVar4 = ((ulong)pcVar5 & 0xff) != 0;
            pcVar5 = (char *)(ulong)bVar4;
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
          if (uVar6 == uVar8) goto LAB_00af1850;
        }
        do {
          pcVar5 = pcVar7 + -0x70;
          if (*pcVar5 != '\0') {
            if (pcVar7[-0x50] != '\0') {
              pcVar7[-0x50] = '\0';
            }
            pcVar7[-0x70] = '\0';
          }
          pcVar7 = pcVar5;
        } while (local_38 != pcVar5);
      }
LAB_00af1850:
      local_30 = local_38;
      free(local_38);
    }
  }
  else if (local_40[0] == 1) {
    FUN_018f5594(&local_38);
  }
  FUN_018f5594(&local_48);
LAB_00af1860:
  if (*(long *)(param_1 + 8) == 0) {
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c();
    if ((uVar6 & 1) == 0) {
      FUN_00aef8d8(*(undefined8 *)(param_1 + 8),param_2 + 0x88);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 00af18d8  FUN_00af18d8  size=292

void FUN_00af18d8(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_90;
  long *local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined8 local_70;
  undefined *local_50;
  code *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == 0) || ((*(byte *)(*param_1 + 0x50) & 0x6c) != 0)) {
    FUN_006b6680();
  }
  else {
    lVar4 = *param_1;
    if (lVar4 != 0) {
      puVar3 = (undefined8 *)FUN_01002a1c();
      local_90 = *puVar3;
      local_88 = (long *)puVar3[1];
      if (local_88 != (long *)0x0) {
        FUN_0192a820(1,local_88 + 1);
      }
      local_78 = *(undefined1 *)(param_2 + 1);
      *(undefined1 *)(param_2 + 1) = 0;
      local_70 = param_2[2];
      param_2[2] = 0;
      local_80 = *param_2;
      local_50 = PTR_FUN_0199c4b8;
      local_48 = (code *)PTR_FUN_0199c4c0;
                    /* try { // try from 00af1970 to 00af1983 has its CatchHandler @ 00af19fc */
      FUN_00fd8658(lVar4,&local_80,&local_90,param_3);
      if (local_48 != (code *)0x0) {
        (*local_48)(1,&local_80,0);
      }
      plVar2 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,local_88 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00af19f8;
    }
  }
  FUN_006b48cc();
LAB_00af19f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00af1a50  FUN_00af1a50  size=24

void FUN_00af1a50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00af1acc(param_4,param_1,param_2,param_3);
  return;
}


// ==== 00af1a68  FUN_00af1a68  size=96

undefined8 FUN_00af1a68(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *param_3 = *param_2;
    uVar1 = *(undefined1 *)(param_2 + 1);
    *(undefined1 *)(param_2 + 1) = 0;
    *(undefined1 *)(param_3 + 1) = uVar1;
    uVar3 = param_2[2];
    param_2[2] = 0;
    param_3[2] = uVar3;
  }
  lVar2 = param_2[2];
  if (lVar2 != 0) {
    if (*(char *)(param_2 + 1) == '\0') {
      FUN_00fd90b4();
      lVar2 = param_2[2];
    }
                    /* try { // try from 00af1ab4 to 00af1ab7 has its CatchHandler @ 00af1ac8 */
    FUN_00aef9a8(lVar2);
    param_2[2] = 0;
  }
  return 0;
}


// ==== 00af1acc  FUN_00af1acc  size=424

void FUN_00af1acc(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong extraout_x16;
  ulong uVar10;
  undefined8 local_48;
  int local_40 [2];
  char *local_38;
  char *local_30;
  
  if (param_4 == (undefined8 *)0x0) goto LAB_00af1bf4;
  local_38 = (char *)*param_4;
  *param_4 = 0;
  local_48 = 0;
  local_40[0] = 1;
  FUN_00af0430(param_2 + 0x88,local_40);
  if (local_40[0] == 0) {
    if (local_38 != (char *)0x0) {
      if ((long)local_30 - (long)local_38 != 0) {
        uVar6 = ((long)local_30 - (long)local_38) - 0x70;
        pcVar7 = local_30;
        if (0x6f < uVar6) {
          uVar6 = uVar6 / 0x70 + 1;
          uVar8 = uVar6 & 0x7fffffffffffffe;
          pcVar7 = local_30 + uVar8 * -0x70;
          local_30 = local_30 + -0x70;
          pcVar5 = local_38;
          uVar9 = uVar8;
          uVar10 = extraout_x16;
          do {
            cVar2 = *local_30;
            if (cVar2 != '\0') {
              uVar10 = (ulong)(byte)local_30[0x20];
            }
            cVar3 = local_30[-0x70];
            if (cVar3 != '\0') {
              pcVar5 = (char *)(ulong)(byte)local_30[-0x50];
            }
            bVar4 = ((ulong)pcVar5 & 0xff) != 0;
            pcVar5 = (char *)(ulong)bVar4;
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
          if (uVar6 == uVar8) goto LAB_00af1be4;
        }
        do {
          pcVar5 = pcVar7 + -0x70;
          if (*pcVar5 != '\0') {
            if (pcVar7[-0x50] != '\0') {
              pcVar7[-0x50] = '\0';
            }
            pcVar7[-0x70] = '\0';
          }
          pcVar7 = pcVar5;
        } while (local_38 != pcVar5);
      }
LAB_00af1be4:
      local_30 = local_38;
      free(local_38);
    }
  }
  else if (local_40[0] == 1) {
    FUN_018f5594(&local_38);
  }
  FUN_018f5594(&local_48);
LAB_00af1bf4:
  if (param_1[2] == 0) {
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c();
    if ((uVar6 & 1) == 0) {
      FUN_00aef8d8(param_1[2],param_2 + 0x88);
      FUN_00f55a3c(*param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b6160();
}


// ==== 00af1c74  FUN_00af1c74  size=148

void FUN_00af1c74(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 8);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 8) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x18);
      cVar2 = *(char *)(param_1 + 0x10);
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00af1cd4 to 00af1cdb has its CatchHandler @ 00af1d08 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 00af1cf4 to 00af1cf7 has its CatchHandler @ 00af1d0c */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


