// libguardian.so  003a7254  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"

void FUN_003a7254(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar2 + 0x18))(&local_50);
  lVar3 = (**(code **)(*(long *)CONCAT71(uStack_4f,local_50) + 0x68))();
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_48 + 0x10))(local_48);
    std::__ndk1::__shared_weak_count::__release_weak(local_48);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "3dof_log: UpdateActiveTrackingMode: %i, %i",*(undefined1 *)(lVar3 + 0x21),
               *(undefined1 *)(lVar3 + 0x20));
  if (*(char *)(lVar3 + 0x21) == *(char *)(lVar3 + 0x20)) {
    if (*(char *)(lVar3 + 0x21) != '\0') {
      FUN_002ca5f0(&local_50,"notif_3dof_enabled");
      (**(code **)(*param_1 + 0x260))(param_1,&local_50,0xffffffff);
      if ((local_50 & 1) != 0) {
        operator_delete(local_40);
      }
    }
  }
  else {
    plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    (**(code **)(*plVar2 + 0x200))(plVar2,*(char *)(lVar3 + 0x20) == '\0');
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

