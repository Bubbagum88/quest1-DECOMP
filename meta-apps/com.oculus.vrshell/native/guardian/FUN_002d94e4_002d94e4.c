// libshell.so  002d94e4  depth=1
// calls FUN_002d8024

void FUN_002d94e4(undefined4 param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;
  byte *local_34;
  byte *local_30;
  undefined4 local_2c;
  byte *local_28;
  byte *local_24;
  undefined4 uStack_20;
  uint local_1c;
  undefined4 local_18;
  undefined8 *local_14;
  
  local_14 = (undefined8 *)__wrap__Znwj(0x20);
  uVar4 = *(undefined8 *)(DAT_002d9604 + 0x2d9502);
  *local_14 = *(undefined8 *)(DAT_002d9604 + 0x2d94fa);
  local_14[1] = uVar4;
  local_18 = 0x11;
  local_1c = 0x21;
  *(undefined2 *)(local_14 + 2) = 0x73;
  local_24 = (byte *)0x0;
  uStack_20 = 0;
  local_2c = 0;
  local_28 = (byte *)0x0;
  local_34 = (byte *)0x0;
  local_30 = (byte *)0x0;
  FUN_002d8024(param_1,&local_1c,&local_28,&local_34);
  pbVar3 = local_34;
  pbVar1 = local_30;
  if (local_34 != (byte *)0x0) {
    while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_30 = pbVar3;
    __wrap__ZdlPv(local_34);
  }
  pbVar3 = local_28;
  pbVar1 = local_24;
  if (local_28 != (byte *)0x0) {
    while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_24 = pbVar3;
    __wrap__ZdlPv(local_28);
  }
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}

