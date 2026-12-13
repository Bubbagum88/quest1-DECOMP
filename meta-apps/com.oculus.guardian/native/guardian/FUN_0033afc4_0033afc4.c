// libguardian.so  0033afc4  depth=0
// refs "CONFIG_PARM_CUSTOMIZE_BOUNDARY_COLOR"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033afc4(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  byte abStack_210 [16];
  undefined8 uStack_200;
  undefined4 local_1f8 [2];
  undefined1 auStack_1f0 [24];
  undefined4 local_1d8;
  undefined1 auStack_1d0 [24];
  undefined4 local_1b8;
  undefined1 auStack_1b0 [24];
  undefined4 local_198;
  undefined1 auStack_190 [24];
  undefined4 local_178;
  undefined1 auStack_170 [24];
  undefined4 local_158;
  undefined1 auStack_150 [24];
  undefined4 local_138;
  undefined1 auStack_130 [24];
  undefined4 local_118;
  undefined1 auStack_110 [24];
  undefined4 local_f8;
  undefined1 auStack_f0 [24];
  undefined4 local_d8;
  undefined1 auStack_d0 [24];
  undefined4 local_b8;
  undefined1 auStack_b0 [24];
  undefined4 local_98;
  undefined1 auStack_90 [24];
  undefined4 local_78;
  undefined1 auStack_70 [24];
  undefined4 local_58;
  undefined1 local_50 [24];
  long local_38;
  
  uVar5 = _UNK_0020f4f8;
  uVar4 = _DAT_0020f4f0;
  uVar3 = _UNK_0020f048;
  uVar2 = _DAT_0020f040;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_0050d938;
  *(undefined4 *)((long)param_1 + 0x54) = 0x3f000000;
  param_1[7] = uVar3;
  param_1[6] = uVar2;
  param_1[9] = uVar5;
  param_1[8] = uVar4;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  local_1f8[0] = 1;
  FUN_002ca5f0(auStack_1f0,"CONFIG_PARM_HMD_TRIGGER_DIST");
  local_1d8 = 2;
  FUN_002ca5f0(auStack_1d0,"CONFIG_PARM_HAND_TRIGGER_DIST");
  local_1b8 = 6;
  FUN_002ca5f0(auStack_1b0,"CONFIG_PARM_HDM_VELOCITY_TRIGGER");
  local_198 = 7;
  FUN_002ca5f0(auStack_190,"CONFIG_PARM_HAND_VELOCITY_TRIGGER");
  local_178 = 8;
  FUN_002ca5f0(auStack_170,"CONFIG_PARM_SETTINGS_CONFIG");
  local_158 = 10;
  FUN_002ca5f0(auStack_150,"CONFIG_PARM_3DOF_MODE");
  local_138 = 0xd;
  FUN_002ca5f0(auStack_130,"CONFIG_SIMPLE_SETTING");
  local_118 = 0x10;
  FUN_002ca5f0(auStack_110,"CONFIG_PARM_GLANCEABLE_BOUNDARIES");
  local_f8 = 0x11;
  FUN_002ca5f0(auStack_f0,"CONFIG_PARM_CUSTOMIZE_BOUNDARY_COLOR");
  local_d8 = 0x13;
  FUN_002ca5f0(auStack_d0,"CONFIG_PARM_INTRUSION_DETECTION");
  local_b8 = 0x14;
  FUN_002ca5f0(auStack_b0,"CONFIG_PARM_REALITY_TUNER_VALUE");
  local_98 = 0x1a;
  FUN_002ca5f0(auStack_90,"CONFIG_PARM_BLOCK_DESK_CREATION");
  local_78 = 0x17;
  FUN_002ca5f0(auStack_70,"CONFIG_PARM_ACTIVE_BOUND_TYPE");
  local_58 = 0x1d;
  FUN_002ca5f0(local_50,"CONFIG_SHOW_DEBUG_UI_TOGGLE");
  FUN_0033c2e8(param_1 + 0xf,local_1f8,0xe,&uStack_200);
  lVar6 = 0x1c0;
  do {
    if ((abStack_210[lVar6] & 1) != 0) {
      operator_delete(*(void **)((long)local_1f8 + lVar6 + -8));
    }
    lVar6 = lVar6 + -0x20;
  } while (lVar6 != 0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

