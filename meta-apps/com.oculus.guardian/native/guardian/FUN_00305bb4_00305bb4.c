// libguardian.so  00305bb4  depth=1
// calls FUN_002e8034

void FUN_00305bb4(long param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (*(char *)(param_2 + 0xc47e) == '\0') {
    puVar2 = *(undefined8 **)(param_1 + 0x620);
    puVar1 = *(undefined8 **)(param_1 + 0x628);
    *(undefined1 *)(param_1 + 0xd7c) = 0;
    while (puVar1 != puVar2) {
      puVar1 = puVar1 + -0x2f;
      (**(code **)*puVar1)(puVar1);
    }
    puVar3 = *(undefined8 **)(param_1 + 0x638);
    puVar1 = *(undefined8 **)(param_1 + 0x640);
    *(undefined8 **)(param_1 + 0x628) = puVar2;
    while (puVar1 != puVar3) {
      puVar1 = puVar1 + -0x31;
      (**(code **)*puVar1)(puVar1);
    }
    *(undefined8 **)(param_1 + 0x640) = puVar3;
  }
  else {
    *(undefined1 *)(param_1 + 0xd7c) = 1;
  }
  FUN_00305d10(param_1 + 0x638,(param_3[1] - *param_3 >> 3) * -0x5555555555555555);
  if (0 < (int)((ulong)(param_3[1] - *param_3) >> 3) * -0x55555555) {
    lVar4 = 0;
    lVar5 = 0;
    lVar6 = 0;
    do {
      FUN_002e7ff4(*(undefined4 *)(param_1 + 0x8a0),*(long *)(param_1 + 0x638) + lVar4,
                   param_1 + 0xc84,0);
      FUN_002e8034(*(long *)(param_1 + 0x638) + lVar4,*param_3 + lVar5,param_2);
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x18;
      lVar4 = lVar4 + 0x188;
    } while (lVar6 < (int)((ulong)(param_3[1] - *param_3) >> 3) * -0x55555555);
  }
  return;
}

