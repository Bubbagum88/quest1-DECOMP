// libguardian.so  002ebe10  depth=1
// calls FUN_002eb988

void FUN_002ebe10(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_002eb988();
  uVar2 = FUN_003e1e78();
  *(undefined8 *)(lVar1 + 0x50) = uVar2;
  uVar2 = FUN_002eb988();
  FUN_002ebbe0(uVar2,param_1,param_2);
  return;
}

