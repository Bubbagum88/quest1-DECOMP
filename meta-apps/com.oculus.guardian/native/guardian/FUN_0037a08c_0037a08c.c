// libguardian.so  0037a08c  depth=1
// calls FUN_0037e410
// calls FUN_0037f494
// calls FUN_00380b28
// calls FUN_00381298

void FUN_0037a08c(long param_1,undefined8 param_2,undefined4 param_3)

{
  switch(param_3) {
  case 0:
    FUN_0037f494(param_1 + 0x578);
    return;
  case 1:
    FUN_00380b28(param_1 + 0x578);
    return;
  case 2:
    FUN_00381298(param_1 + 0x578);
    return;
  case 3:
    return;
  default:
    FUN_0037e410(param_1 + 0x578,param_2,param_1 + 0x268);
    return;
  }
}

