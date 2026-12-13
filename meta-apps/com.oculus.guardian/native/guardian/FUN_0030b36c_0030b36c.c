// libguardian.so  0030b36c  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp"

void FUN_0030b36c(long param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 local_84;
  undefined1 auStack_80 [8];
  undefined4 *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_84 = param_3;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp",
               "~~OnDeviceConfigUpdate");
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x60));
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_50 = 0x3f800000;
  lVar3 = param_2[1];
  for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 0x18) {
    FUN_0030c760(&local_70,lVar2,lVar2);
    lVar3 = param_2[1];
  }
  local_78 = &local_84;
  lVar2 = FUN_0030ca70(param_1 + 0x10,&local_84,&DAT_00239960,&local_78,auStack_80);
  if ((undefined8 *)(lVar2 + 0x18) != &local_70) {
    *(undefined4 *)(lVar2 + 0x38) = local_50;
    FUN_0030cd3c((undefined8 *)(lVar2 + 0x18),local_60,0);
  }
  *(undefined1 *)(param_1 + 0x88) = 1;
  *(undefined4 *)(param_1 + 0x18c) = 1;
  FUN_002e5310(&local_70);
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x60));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

