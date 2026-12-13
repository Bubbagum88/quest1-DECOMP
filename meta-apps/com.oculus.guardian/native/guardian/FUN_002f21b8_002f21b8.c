// libguardian.so  002f21b8  depth=0
// refs "SYSTEM_2_ENABLE_GUARDIAN_ON_CAPTURE"
// refs "SYSTEM_GUARDIAN_VALID"
// refs "SYSTEM_GUARDIAN_VISIBLE"
// refs "SYSTEM_SETUP_NEEDS_VERIFY"
// refs "SYSTEM_SHOULD_USE_GUARDIAN_RAY"

void FUN_002f21b8(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  byte abStack_308 [16];
  undefined8 uStack_2f8;
  undefined4 local_2f0 [2];
  undefined1 auStack_2e8 [24];
  undefined4 local_2d0;
  undefined1 auStack_2c8 [24];
  undefined4 local_2b0;
  undefined1 auStack_2a8 [24];
  undefined4 local_290;
  undefined1 auStack_288 [24];
  undefined4 local_270;
  undefined1 auStack_268 [24];
  undefined4 local_250;
  undefined1 auStack_248 [24];
  undefined4 local_230;
  undefined1 auStack_228 [24];
  undefined4 local_210;
  undefined1 auStack_208 [24];
  undefined4 local_1f0;
  undefined1 auStack_1e8 [24];
  undefined4 local_1d0;
  undefined1 local_1c8 [24];
  undefined4 local_1b0;
  undefined1 auStack_1a8 [24];
  undefined4 local_190;
  undefined1 auStack_188 [24];
  undefined4 local_170;
  undefined1 auStack_168 [24];
  undefined4 local_150;
  undefined1 auStack_148 [24];
  undefined4 local_130;
  undefined1 auStack_128 [24];
  undefined4 local_110;
  undefined1 auStack_108 [24];
  undefined4 local_f0;
  undefined1 auStack_e8 [24];
  undefined4 local_d0;
  undefined1 auStack_c8 [24];
  undefined4 local_b0;
  undefined1 auStack_a8 [24];
  undefined4 local_90;
  undefined1 local_88 [24];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  *param_1 = (long)(PTR_DAT_00522ea0 + 0x10);
  param_1[0xb] = param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((long)param_1 + 0xa1) = 0;
  *(undefined8 *)((long)param_1 + 0x99) = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined8 *)((long)param_1 + 0xe2) = 0;
  *(undefined8 *)((long)param_1 + 0xda) = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0xffffffff;
  memset((void *)((long)param_1 + 0x56c),0,0xc018);
  *(undefined8 *)((long)param_1 + 0x154) = 0;
  *(undefined8 *)((long)param_1 + 0x164) = 0;
  *(undefined8 *)((long)param_1 + 0x15c) = 0;
  *(undefined4 *)((long)param_1 + 0xc584) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x18b6) = 0;
  *(undefined1 *)((long)param_1 + 0xc5b4) = 0;
  *(undefined1 *)(param_1 + 0x18ba) = 0;
  *(undefined8 *)((long)param_1 + 0xc5dc) = 0xffffffff00000000;
  param_1[0x18b1] = 0;
  *(undefined8 *)((long)param_1 + 0xc58d) = 0;
  *(undefined4 *)((long)param_1 + 0xc5d4) = 0;
  *(undefined4 *)((long)param_1 + 0xc5d7) = 0;
  *(undefined8 *)((long)param_1 + 0xc5ec) = 0;
  *(undefined8 *)((long)param_1 + 0xc5e4) = 0;
  *(undefined8 *)((long)param_1 + 0xc5f1) = 0;
  *(undefined8 *)((long)param_1 + 0xc5fc) = 0;
  *(undefined2 *)((long)param_1 + 0xc604) = 0;
  param_1[0x18c2] = -0x4010000000000000;
  *(undefined4 *)(param_1 + 0x18c6) = 0;
  param_1[0x18c4] = 0;
  param_1[0x18c3] = 0;
  param_1[0x18c5] = 0;
  FUN_002f4e94(param_1 + 0x18c8);
  param_1[0x18c8] = (long)&PTR_FUN_0050a888;
  *(undefined4 *)(param_1 + 0x1994) = 0;
  *(undefined1 *)((long)param_1 + 0xcca4) = 0;
  param_1[0x1997] = 0;
  param_1[0x1996] = 0;
  param_1[0x1995] = 0;
  *(undefined4 *)(param_1 + 0x1998) = 1;
  *(undefined8 *)((long)param_1 + 0xccc9) = 0;
  *(undefined8 *)((long)param_1 + 0xccc4) = 0;
  *(undefined4 *)((long)param_1 + 0xccd4) = 4;
  local_2f0[0] = 1;
  FUN_002ca5f0(auStack_2e8,"SYSTEM_SETUP_ACTIVE");
  local_2d0 = 4;
  FUN_002ca5f0(auStack_2c8,"SYSTEM_EXITED_BOUNDS");
  local_2b0 = 8;
  FUN_002ca5f0(auStack_2a8,"SYSTEM_ROOM_SCALE_ACTIVE");
  local_290 = 0x10;
  FUN_002ca5f0(auStack_288,"SYSTEM_SETUP_ROOMSCALE_START");
  local_270 = 0x20;
  FUN_002ca5f0(auStack_268,"SYSTEM_SETUP_STATIONARY_START");
  local_250 = 0x40;
  FUN_002ca5f0(auStack_248,"SYSTEM_EXITED_BOUNDS_IN_BLACK");
  local_230 = 0x80;
  FUN_002ca5f0(auStack_228,"SYSTEM_PT_WARNING");
  local_210 = 0x100;
  FUN_002ca5f0(auStack_208,"SYSTEM_SETUP_NEEDS_VERIFY");
  local_1f0 = 0x400;
  FUN_002ca5f0(auStack_1e8,"SYSTEM_SETUP_FLOOR_ONLY");
  local_1d0 = 0x2000;
  FUN_002ca5f0(local_1c8,"SYSTEM_GUARDIAN_VISIBLE");
  local_1b0 = 0x4000;
  FUN_002ca5f0(auStack_1a8,"SYSTEM_TRACKING_LOST");
  local_190 = 0x8000;
  FUN_002ca5f0(auStack_188,"SYSTEM_PT_ONDEMAND");
  local_170 = 0x20000;
  FUN_002ca5f0(auStack_168,"SYSTEM_SETUP_ADJUST_START");
  local_150 = 0x40000;
  FUN_002ca5f0(auStack_148,"SYSTEM_SYSTEM_PT_VISIBLE");
  local_130 = 0x80000;
  FUN_002ca5f0(auStack_128,"SYSTEM_GUARDIAN_VALID");
  local_110 = 0x100000;
  FUN_002ca5f0(auStack_108,"SYSTEM_PLAYSPACE_SCAN_WARNING");
  local_f0 = 0x200000;
  FUN_002ca5f0(auStack_e8,"SYSTEM_SHOULD_USE_GUARDIAN_RAY");
  local_d0 = 0x400000;
  FUN_002ca5f0(auStack_c8,"SYSTEM_SURFACE_SETUP_ACTIVE");
  local_b0 = 0x8000000;
  FUN_002ca5f0(auStack_a8,"SYSTEM_SURFACE_BOUNDS_ACTIVE");
  local_90 = 0x20000000;
  FUN_002ca5f0(local_88,"SYSTEM_INTRUSION_DETECTION_ENABLED");
  FUN_002f4c88(param_1 + 0x199b,local_2f0,0x14,&uStack_2f8);
  lVar2 = 0x280;
  do {
    if ((abStack_308[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_2f0 + lVar2 + -8));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != 0);
  local_2f0[0] = 1;
  FUN_002ca5f0(auStack_2e8,"SYSTEM_2_DIRECTIONAL_PASSTHROUGH_ENABLED");
  local_2d0 = 4;
  FUN_002ca5f0(auStack_2c8,"SYSTEM_2_SHOW_SWITCH_SPACE_DIALOG");
  local_2b0 = 0x10;
  FUN_002ca5f0(auStack_2a8,"SYSTEM_2_LOADING_DOTS");
  local_290 = 0x20;
  FUN_002ca5f0(auStack_288,"SYSTEM_2_SHOULD_PUSH_BLACK");
  local_270 = 0x100;
  FUN_002ca5f0(auStack_268,"SYSTEM_2_ENABLE_GUARDIAN_ON_CAPTURE");
  local_250 = 0x200;
  FUN_002ca5f0(auStack_248,"SYSTEM_2_ROOMBOX_WALLS_VALID");
  local_230 = 0x2000;
  FUN_002ca5f0(auStack_228,"SYSTEM_2_REALITY_TUNER_PASSTHROUGH_ENABLED");
  local_210 = 0x4000;
  FUN_002ca5f0(auStack_208,"SYSTEM_2_SURFACE_REFINEMENT_ENABLED");
  local_1f0 = 0x8000;
  FUN_002ca5f0(auStack_1e8,"SYSTEM_2_UPSELL_ACTIVE");
  local_1d0 = 0x10000;
  FUN_002ca5f0(local_1c8,"DEBUG_ERROR_DISPLAYED");
  FUN_002f4d00(param_1 + 0x199e,local_2f0,10,&uStack_2f8);
  lVar2 = 0x140;
  do {
    if ((abStack_308[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_2f0 + lVar2 + -8));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != 0);
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((long)param_1 + 0xc604) = 0x100;
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

