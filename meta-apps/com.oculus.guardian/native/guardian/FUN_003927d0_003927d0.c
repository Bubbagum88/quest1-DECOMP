// libguardian.so  003927d0  depth=2
// calls FUN_003925f8

void FUN_003927d0(long *param_1,long param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  ulong uVar1;
  
  if (*(float *)(param_2 + 0xc5b8) != 0.0) {
    if (*(char *)(param_2 + 0xc4d1) == '\0') {
      FUN_003925f8(param_1,param_2,param_3,param_4,param_5,param_6,0);
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x3d0))(param_1);
      if ((uVar1 & 1) != 0) {
        (**(code **)(*(long *)param_1[0x7f] + 0x28))
                  ((long *)param_1[0x7f],param_2,param_3,param_4,param_5,param_6);
      }
      uVar1 = (**(code **)(*param_1 + 0x3d8))(param_1);
      if ((uVar1 & 1) != 0) {
        (**(code **)(*(long *)param_1[0x7f] + 0x30))
                  ((long *)param_1[0x7f],param_2,param_3,param_4,param_5,param_6);
      }
      uVar1 = (**(code **)(*param_1 + 0x3c8))(param_1);
      if ((uVar1 & 1) != 0) {
        (**(code **)(*(long *)param_1[0x7f] + 0x98))();
        (**(code **)(*(long *)param_1[0x7f] + 0x30))
                  ((long *)param_1[0x7f],param_2,param_3,param_4,param_5,param_6);
      }
    }
    if (*(char *)(param_2 + 0xc4cf) != '\0') {
      (**(code **)(*(long *)param_1[0x7d] + 0x28))
                ((long *)param_1[0x7d],param_2,param_3,param_4,param_5,param_6);
    }
    if (*(char *)(param_2 + 0xc4d0) != '\0') {
      (**(code **)(*(long *)param_1[0x7b] + 0x30))
                ((long *)param_1[0x7b],param_2,param_3,param_4,param_5,param_6);
    }
    if (*(char *)(param_2 + 0xc4ce) != '\0') {
      (**(code **)(*(long *)param_1[0x77] + 0x20))
                ((long *)param_1[0x77],param_2,param_3,param_4,param_5,param_6);
    }
    uVar1 = (**(code **)(*(long *)param_1[0x7d] + 0x130))();
    if ((uVar1 & 1) != 0) {
      (**(code **)(*(long *)param_1[0x7d] + 0x128))();
    }
    uVar1 = (**(code **)(*(long *)param_1[0x7b] + 0xa0))();
    if ((uVar1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x003929d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[0x7b] + 0x88))();
      return;
    }
  }
  return;
}

