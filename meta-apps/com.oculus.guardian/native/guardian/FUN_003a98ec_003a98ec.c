// libguardian.so  003a98ec  depth=0
// refs "ForceShowGuardian: %s, %2.2f"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"

void FUN_003a98ec(double param_1,long *param_2,byte param_3)

{
  long lVar1;
  char *pcVar2;
  __shared_weak_count *this;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_2 + 0x50))();
  if ((uVar3 & 1) != 0) {
    pcVar2 = "IsContextPriorityExtensionPresent: true";
    if ((param_3 & 1) == 0) {
      pcVar2 = "IsContextPriorityExtensionPresent: false";
    }
    FUN_002d140c((double)(float)param_1,4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "ForceShowGuardian: %s, %2.2f",pcVar2 + 0x23);
    plVar4 = (long *)(**(code **)(*(long *)param_2[0xb] + 0x38))();
    (**(code **)(*plVar4 + 0x20))(&local_58,plVar4,7);
    this = local_50;
    if (local_50 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_50 + 8);
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)local_50 + 0x10))(local_50);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
    }
    *(byte *)(local_58 + 0x110) = param_3 & 1;
    FUN_002da44c(param_1,local_58);
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar5 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

