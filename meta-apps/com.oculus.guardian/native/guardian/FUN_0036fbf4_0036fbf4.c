// libguardian.so  0036fbf4  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"

void FUN_0036fbf4(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 local_58;
  __shared_weak_count *local_50;
  float local_44;
  float local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0.0;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x138) + 0x1f8))(*(long **)(param_1 + 0x138),&local_3c)
  ;
  if ((uVar2 & 1) == 0) {
    (**(code **)(**(long **)(param_1 + 0x128) + 0xb0))(&local_58);
    local_3c = local_44 + DAT_00233580;
    FUN_002d140c((double)local_3c,4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
                 ,"getGroundPlaneHeight FAILED. HMD height: %2.2f");
    (**(code **)(**(long **)(param_1 + 0x138) + 0x150))(&local_58);
    FUN_002dfc5c(local_3c,local_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  else {
    FUN_002d140c((double)local_3c,4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
                 ,"getGroundPlaneHeight SUCCESS. Auto height: %2.2f");
    (**(code **)(**(long **)(param_1 + 0x138) + 0x150))(&local_58);
    FUN_002dfc5c(local_3c,local_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    FUN_0036fdc8(local_3c,param_1);
  }
  (**(code **)(**(long **)(param_1 + 0x120) + 0x230))(*(long **)(param_1 + 0x120),0,0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

