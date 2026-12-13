// libguardian.so  003189a4  depth=0
// refs "GuardianJSONHelper ReadUserJSONFile returned null."
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp"

bool FUN_003189a4(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined1 auStack_80 [16];
  long local_70;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  long local_58;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00317c04(auStack_50,*(undefined8 *)(param_1 + 0x40),
               "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",0xdd);
  FUN_00318b04(auStack_68,local_48,param_3);
  lVar3 = FUN_00318b84(local_48,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x38),local_60);
  if (lVar3 == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper ReadUserJSONFile returned null.");
    bVar2 = false;
  }
  else {
    FUN_00318c20(auStack_80,local_48,lVar3);
    bVar2 = false;
    if ((param_2 != 0) && (local_70 != 0)) {
      FUN_002ff0c4(param_2,1);
      local_58 = 0;
      FUN_002fabac(param_2,0,local_70,&local_58);
      bVar2 = local_58 == 0;
      if (local_58 != 0) {
        FUN_002ff0c4(param_2,1);
      }
    }
    FUN_00318ca4(auStack_80);
  }
  FUN_00318d18(auStack_68);
  FUN_00317c80(auStack_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

