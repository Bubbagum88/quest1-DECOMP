// libguardian.so  00305dc4  depth=1
// calls FUN_00309048

void FUN_00305dc4(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_00308cec(param_1 + 0x160);
  if (((uVar1 & 1) != 0) && (*(char *)(param_3 + 0xc482) != '\0')) {
    uVar2 = *(undefined8 *)((long)param_2 + 0x1c);
    uVar4 = param_2[1];
    uVar3 = *param_2;
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    *(undefined8 *)(param_1 + 0x474) = *(undefined8 *)((long)param_2 + 0x24);
    *(undefined8 *)(param_1 + 0x46c) = uVar2;
    *(undefined8 *)(param_1 + 0x468) = uVar6;
    *(undefined8 *)(param_1 + 0x460) = uVar5;
    *(undefined8 *)(param_1 + 0x458) = uVar4;
    *(undefined8 *)(param_1 + 0x450) = uVar3;
    FUN_00309048(param_1 + 0x2e0,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}

