// libguardian.so  0036c540  depth=1
// calls FUN_0036d968

void FUN_0036c540(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  if (*(char *)(param_1 + 0x3f0) != '\0') {
    glEnable(0xb44);
  }
  FUN_0036d968(param_1 + 0x100,param_2,param_3,param_4,param_5,param_6);
  FUN_0036d968(param_1 + 0x278,param_2,param_3,param_4,param_5,param_6);
  if (*(char *)(param_1 + 0x3f0) != '\0') {
    glDisable(0xb44);
    return;
  }
  return;
}

