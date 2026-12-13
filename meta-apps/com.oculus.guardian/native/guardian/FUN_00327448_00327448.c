// libguardian.so  00327448  depth=0
// refs "Guardian Suspended"

void FUN_00327448(long param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x88) == 3) {
    uVar1 = FUN_002cd194();
    FUN_002fea20(uVar1,"Guardian Suspended");
    FUN_00326c24(param_1,4);
    return;
  }
  return;
}

