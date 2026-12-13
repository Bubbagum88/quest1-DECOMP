// libguardian.so  002f1aa0  depth=0
// refs "oculus_enable_guardian_on_screen_capture"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f1aa0(long *param_1)

{
  long lVar1;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_1 = (long)(PTR_DAT_00522e78 + 0x10);
  param_1[1] = (long)"(Landroid/content/Context;)Z";
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 6) = 0x3f800000;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0x83) = 0;
  *(undefined8 *)((long)param_1 + 0x7b) = 0;
  local_90 = "oculus_enable_guardian_on_screen_capture";
  uStack_88 = 0x21c680;
  uStack_84 = 0;
  FUN_002cb528(param_1 + 0x13,&local_90,2);
  local_90 = DAT_0020f848;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0x3f800000;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  FUN_002f3fb0(param_1 + 0x22,&local_90,2);
  uStack_88 = _UNK_002344e8;
  local_90 = _DAT_002344e0;
  uStack_7c = _UNK_002344f4;
  uStack_84 = _DAT_002344ec;
  uStack_80 = _UNK_002344f0;
  FUN_002f3fb0(param_1 + 0x27,&local_90,7);
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = -1;
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

