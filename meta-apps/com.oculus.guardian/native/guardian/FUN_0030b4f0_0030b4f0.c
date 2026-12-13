// libguardian.so  0030b4f0  depth=0
// calls FUN_0030add4
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp"

void FUN_0030b4f0(long *param_1)

{
  long lVar1;
  long lVar2;
  double dVar3;
  undefined1 auStack_48 [8];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0xc));
  dVar3 = (double)FUN_003e1e78();
  if ((char)param_1[0x11] == '\0') {
    if (*(char *)((long)param_1 + 0x89) == '\0') {
      if (1.0 < (double)(float)dVar3 - (double)param_1[0x12]) {
        param_1[0x12] = (long)(double)(float)dVar3;
        FUN_0030add4(param_1);
      }
    }
    else {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp",
                   "Updating Values For UseId Update");
      local_40 = param_1 + 0x32;
      lVar2 = FUN_0030ca70(param_1 + 2,local_40,&DAT_00239960,&local_40,auStack_48);
      if (param_1 + 7 != (long *)(lVar2 + 0x18)) {
        *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(lVar2 + 0x38);
        FUN_0030cd3c(param_1 + 7,*(undefined8 *)(lVar2 + 0x28),0);
      }
      FUN_0030add4(param_1);
      *(undefined1 *)((long)param_1 + 0x89) = 0;
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp",
                 "Updating Values For GK Update");
    local_40 = param_1 + 0x32;
    lVar2 = FUN_0030ca70(param_1 + 2,local_40,&DAT_00239960,&local_40,auStack_48);
    if (param_1 + 7 != (long *)(lVar2 + 0x18)) {
      *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(lVar2 + 0x38);
      FUN_0030cd3c(param_1 + 7,*(undefined8 *)(lVar2 + 0x28),0);
    }
    FUN_0030add4(param_1);
    *(undefined1 *)(param_1 + 0x11) = 0;
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xc));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

