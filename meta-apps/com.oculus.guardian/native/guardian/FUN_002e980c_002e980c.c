// libguardian.so  002e980c  depth=1
// calls FUN_002e9c68

void FUN_002e980c(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  __shared_weak_count *p_Var3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  double dVar9;
  undefined4 local_70;
  undefined4 local_6c;
  long *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_68);
  uVar5 = (**(code **)(*local_68 + 0x68))();
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_002e9ac8(param_1);
  plVar7 = *(long **)(param_1 + 0x10);
  uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0xa8))();
  (**(code **)(*plVar7 + 0x130))(plVar7,param_2,uVar4 & 1);
  dVar9 = *(double *)(*(long *)(param_1 + 0x48) + 0xc5d8);
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
  uVar8 = (**(code **)(**(long **)(param_1 + 8) + 0x1f0))(*(long **)(param_1 + 8));
  if (((uVar8 & 1) == 0) && (plVar7[1] == *plVar7)) {
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_68);
    local_6c = 0;
    (**(code **)(*local_68 + 0x140))(local_68,&local_6c);
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_60 + 0x10))(local_60);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
  }
  else {
    FUN_002e9b5c((float)dVar9,param_1,uVar5);
    local_70 = 0x461c4000;
    local_6c = 0;
    (**(code **)(**(long **)(param_1 + 0x20) + 0x150))(&local_68);
    p_Var3 = local_60;
    plVar2 = local_68;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    if (plVar2 != (long *)0x0) {
      local_70 = FUN_002e9c68(param_1,uVar5,plVar7,param_2,&local_6c);
    }
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_68);
    (**(code **)(*local_68 + 0x140))(local_68,&local_70);
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_60 + 0x10))(local_60);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
    FUN_002ea078(param_1,local_6c);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

