// libguardian.so  003af7fc  depth=0
// refs "Dismiss verify guardian with anchor: %s"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"

void FUN_003af7fc(long *param_1)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  __shared_weak_count *this;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_70 [8];
  __shared_weak_count *local_68;
  long local_60;
  __shared_weak_count *local_58;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *p_Stack_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar4 + 0x150))(&local_60);
  FUN_002debcc(&local_50,local_60 + 0xa0);
  pvVar1 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar1 = local_40;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "Dismiss verify guardian with anchor: %s",pvVar1);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_58 + 0x10))(local_58);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar4 + 0x150))(&local_50);
  this = p_Stack_48;
  *(undefined1 *)(CONCAT71(uStack_4f,local_50) + 0x98) = 0;
  if ((p_Stack_48 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_48 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))((long *)param_1[0xb]);
  (**(code **)(*plVar6 + 0x150))(auStack_70);
  (**(code **)(*plVar4 + 0x178))(plVar4,auStack_70);
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_68 + 0x10))(local_68);
    std::__ndk1::__shared_weak_count::__release_weak(local_68);
  }
  (**(code **)(*param_1 + 0xc0))(0x4008000000000000,param_1,0,0);
  (**(code **)(*param_1 + 0x148))(param_1);
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  (**(code **)(*plVar4 + 0x110))(plVar4,0);
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar4 + 0x150))(&local_50);
  iVar2 = *(int *)(CONCAT71(uStack_4f,local_50) + 0x94);
  if ((p_Stack_48 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,p_Stack_48 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Stack_48 + 0x10))(p_Stack_48);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_48);
  }
  if (iVar2 != 1) {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
    (**(code **)(*plVar4 + 0x18))();
    (**(code **)(*param_1 + 0xd0))(param_1);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

