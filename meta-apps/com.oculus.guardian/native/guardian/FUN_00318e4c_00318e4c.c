// libguardian.so  00318e4c  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp"

bool FUN_00318e4c(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  char cVar2;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined4 local_5c;
  void *local_58;
  undefined4 local_50 [2];
  undefined8 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58 = (void *)0x0;
  local_5c = 0;
  if (param_2 != 0) {
    local_58 = (void *)0x0;
    local_5c = 0;
    local_50[0] = 0;
    FUN_002ff1dc(param_2,0,&local_58,&local_5c,local_50,0,1);
    local_5c = local_50[0];
  }
  FUN_00317c04(local_50,*(undefined8 *)(param_1 + 0x40),
               "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",0xfe);
  FUN_00318b04(auStack_70,local_48,param_3);
  FUN_00318b04(auStack_80,local_48,local_58);
  cVar2 = FUN_00318f94(local_48,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x38),local_68,local_78);
  free(local_58);
  FUN_00318d18(auStack_80);
  FUN_00318d18(auStack_70);
  FUN_00317c80(local_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return cVar2 != '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

