// libguardian.so  003792f4  depth=0
// refs "guardian_setup_completed"
// refs "guardian_setup_start"

void FUN_003792f4(long *param_1,ulong param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  long *plVar4;
  undefined8 local_68;
  __shared_weak_count *local_60;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_1[0x36] == 0) && ((param_2 & 1) != 0)) {
    lVar3 = (**(code **)(*param_1 + 0x250))(param_1);
    param_1[0x36] = lVar3;
    plVar4 = (long *)(**(code **)(*param_1 + 0x270))(param_1);
    local_58 = *param_4;
    local_50 = (__shared_weak_count *)param_4[1];
    if (local_50 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_50 + 8);
    }
    (**(code **)(*plVar4 + 0x48))(plVar4,"guardian_setup_start",param_3,&local_58,param_5);
    p_Var2 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  else if ((param_1[0x36] != 0) && ((param_2 & 1) == 0)) {
    plVar4 = (long *)(**(code **)(*param_1 + 0x270))(param_1);
    local_68 = *param_4;
    local_60 = (__shared_weak_count *)param_4[1];
    if (local_60 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_60 + 8);
    }
    (**(code **)(*plVar4 + 0x48))(plVar4,"guardian_setup_completed",param_3,&local_68,param_5);
    p_Var2 = local_60;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    param_1[0x36] = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

