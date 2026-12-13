// libguardian.so  003afb10  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"

void FUN_003afb10(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  byte bVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_58);
  lVar4 = (**(code **)(*local_58 + 0x68))();
  this = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
  bVar2 = (**(code **)(*plVar3 + 0x208))();
  bVar2 = bVar2 & 1;
  if (*(byte *)(lVar4 + 0x20) != bVar2) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "3dof_log: Sync3dofStateWithTrackingService: isInOrientationOnlyMode changed. New: %i"
                 ,bVar2);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
    (**(code **)(*plVar3 + 0x18))(&local_58);
    lVar5 = FUN_0035fa28(local_58);
    *(byte *)(lVar5 + 0x244) = bVar2;
    *(undefined1 *)(local_58 + 0x3be) = 1;
    *(undefined1 *)((long)local_58 + 0x1e01) = 1;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    bVar2 = *(byte *)(lVar4 + 0x20);
  }
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
  if (bVar2 == 0) {
    (**(code **)(*plVar3 + 0xe0))(plVar3,0);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    lVar5 = *plVar3;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,1);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    lVar5 = *plVar3;
  }
  (**(code **)(lVar5 + 0xe8))(plVar3,bVar2 == 0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(char *)(lVar4 + 0x20) != '\0');
}

