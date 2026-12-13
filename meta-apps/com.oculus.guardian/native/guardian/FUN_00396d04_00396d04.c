// libguardian.so  00396d04  depth=2
// calls FUN_00391464

uint FUN_00396d04(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = FUN_00391464();
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x2a0))(param_1);
    uVar1 = uVar1 ^ 1;
  }
  return uVar1 & 1;
}

