// libshell.so  002daca8  depth=1
// calls FUN_002d2304

undefined4 FUN_002daca8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  int local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d2304();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = *(int *)(DAT_002dae04 + 0x2dacc8) + 8;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,DAT_002dae08 + 0x2dad56,DAT_002dae0c + 0x2dad58,param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,DAT_002dae18 + 0x2dad7a,DAT_002dae1c + 0x2dad7c,param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002dad96;
        }
        __android_log_print(5,DAT_002dae20 + 0x2dad8c,DAT_002dae24 + 0x2dad8e,param_1);
      }
    }
    else {
      __android_log_print(5,DAT_002dae10 + 0x2dad68,DAT_002dae14 + 0x2dad6a,local_52,param_1);
    }
  }
  uVar3 = 0;
LAB_002dad96:
  local_50 = *(int *)(DAT_002dae28 + 0x2dad9c) + 8;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}

