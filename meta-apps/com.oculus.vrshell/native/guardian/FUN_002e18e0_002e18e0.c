// libshell.so  002e18e0  depth=1
// calls FUN_002d1e18

undefined4 FUN_002e18e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,DAT_002e1a60 + 0x2e19b2,DAT_002e1a64 + 0x2e19b4,param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = *(int *)(DAT_002e1a68 + 0x2e1912) + 8;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d1e18();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002e19f4;
    }
  }
  __android_log_print(5,DAT_002e1a6c + 0x2e19ca,DAT_002e1a70 + 0x2e19cc,param_1,local_20);
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002e19f4:
  local_58 = *(int *)(DAT_002e1a78 + 0x2e19fa) + 8;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}

