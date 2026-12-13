// libguardian.so  00305e70  depth=1
// calls FUN_00309278

void FUN_00305e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5,long param_6,undefined8 param_7,undefined4 param_8,
                 undefined4 param_9,undefined8 param_10)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_00308cec(param_4 + 0x160);
  if (((uVar1 & 1) != 0) && (*(char *)(param_6 + 0xc482) != '\0')) {
    uVar2 = *(undefined8 *)((long)param_5 + 0x1c);
    uVar4 = param_5[1];
    uVar3 = *param_5;
    uVar6 = param_5[3];
    uVar5 = param_5[2];
    *(undefined8 *)(param_4 + 0x614) = *(undefined8 *)((long)param_5 + 0x24);
    *(undefined8 *)(param_4 + 0x60c) = uVar2;
    *(undefined8 *)(param_4 + 0x608) = uVar6;
    *(undefined8 *)(param_4 + 0x600) = uVar5;
    *(undefined8 *)(param_4 + 0x5f8) = uVar4;
    *(undefined8 *)(param_4 + 0x5f0) = uVar3;
    FUN_00309278(param_1,param_2,param_3,param_4 + 0x480,param_6,param_7,param_8,param_9,param_10);
    return;
  }
  return;
}

