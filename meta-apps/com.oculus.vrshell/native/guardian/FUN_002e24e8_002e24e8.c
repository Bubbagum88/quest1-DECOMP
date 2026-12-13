// libshell.so  002e24e8  depth=1
// calls FUN_002d16b4

undefined4 FUN_002e24e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  piVar1 = (int *)FUN_002d16b4();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = *(int *)(DAT_002e2644 + 0x2e2508) + 8;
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
    __android_log_print(5,DAT_002e2648 + 0x2e2596,DAT_002e264c + 0x2e2598,param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,DAT_002e2658 + 0x2e25ba,DAT_002e265c + 0x2e25bc,param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e25d6;
        }
        __android_log_print(5,DAT_002e2660 + 0x2e25cc,DAT_002e2664 + 0x2e25ce,param_1);
      }
    }
    else {
      __android_log_print(5,DAT_002e2650 + 0x2e25a8,DAT_002e2654 + 0x2e25aa,local_52,param_1);
    }
  }
  uVar3 = 0;
LAB_002e25d6:
  local_50 = *(int *)(DAT_002e2668 + 0x2e25dc) + 8;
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

