// libguardian.so  00326d48  depth=1
// calls FUN_002eb988

void FUN_00326d48(long *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  
  (**(code **)(*(long *)param_1[6] + 0x40))();
  (**(code **)(*(long *)param_1[1] + 0x68))();
  (**(code **)(*(long *)param_1[1] + 0x58))();
  FUN_00326ce4(param_1);
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"Wait For Frame And Allow SDK Processing");
  (**(code **)(*(long *)param_1[1] + 0x350))();
  bVar1 = (**(code **)(*param_1 + 0x78))(param_1);
  *(byte *)(param_1 + 0x10) = bVar1 & 1;
  FUN_00326c24(param_1,1);
  lVar3 = FUN_002eb988();
  uVar2 = FUN_003e1e78();
  *(undefined8 *)(lVar3 + 0x50) = uVar2;
  return;
}

