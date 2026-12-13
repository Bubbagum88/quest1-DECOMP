// libshell.so  002e9218  depth=1
// calls FUN_002b42d4

int FUN_002e9218(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ushort local_2c [4];
  undefined4 local_24;
  uint local_20 [2];
  undefined8 *local_18;
  
  iVar1 = FUN_002b42d4(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc),param_2,
                       param_3,param_4);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    local_18 = (undefined8 *)__wrap__Znwj(0x20);
    local_2c[0] = 0;
    uVar3 = *(undefined8 *)(DAT_002e92b0 + 0x2e924e);
    *local_18 = *(undefined8 *)(DAT_002e92b0 + 0x2e9246);
    local_18[1] = uVar3;
    local_20[1] = 0x10;
    *(undefined1 *)(local_18 + 2) = 0;
    local_20[0] = 0x21;
    FUN_00344470(uVar2,local_20,param_2,local_2c,param_3);
    if ((local_2c[0] & 1) != 0) {
      __wrap__ZdlPv(local_24);
    }
    if ((local_20[0] & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
  }
  return iVar1;
}

