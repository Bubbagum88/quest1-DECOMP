// libguardian.so  00392568  depth=2
// calls FUN_003925f8

void FUN_00392568(long *param_1,long param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  ulong uVar1;
  
  if ((*(float *)(param_2 + 0xc5b8) != 0.0) &&
     (uVar1 = (**(code **)(*param_1 + 0x3c0))(), (uVar1 & 1) == 0)) {
    FUN_003925f8(param_1,param_2,param_3,param_4,param_5,param_6,1);
    return;
  }
  return;
}

