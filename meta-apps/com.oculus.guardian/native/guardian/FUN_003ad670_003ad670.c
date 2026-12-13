// libguardian.so  003ad670  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::RequestPassthroughOnDemand(OVR::Guardian::TriggerStatus)"

void FUN_003ad670(long param_1,undefined4 param_2)

{
  long lVar1;
  long *plVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long lVar5;
  __shared_weak_count *p_Var6;
  void *pvVar7;
  undefined1 auVar8 [16];
  char *local_70;
  undefined8 uStack_68;
  long *local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar2 + 0x18))(&local_60);
  puVar3 = (undefined4 *)(**(code **)(*local_60 + 0x28))();
  uVar4 = FUN_003c8bec(*puVar3,1);
  p_Var6 = local_58;
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  if ((uVar4 & 1) != 0) goto LAB_003ad7f8;
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x68))();
  (**(code **)(*plVar2 + 0xd0))(plVar2,param_2);
  local_70 = 
  "virtual void OVR::Guardian::GuardianSystem::RequestPassthroughOnDemand(OVR::Guardian::TriggerStatus)"
  ;
  uStack_68 = 100;
  auVar8 = FUN_002e2f90(&local_70);
  p_Var6 = auVar8._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var6 < (__shared_weak_count *)0x17) {
    pvVar7 = (void *)((ulong)&local_60 | 1);
    local_60 = (long *)CONCAT71(local_60._1_7_,(char)(auVar8._8_4_ << 1));
    if (p_Var6 != (__shared_weak_count *)0x0) goto LAB_003ad780;
  }
  else {
    pvVar7 = operator_new((ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0);
    local_60 = (long *)((ulong)(p_Var6 + 0x10) & 0xfffffffffffffff0 | 1);
    local_58 = p_Var6;
    local_50 = pvVar7;
LAB_003ad780:
    memcpy(pvVar7,auVar8._0_8_,(size_t)p_Var6);
  }
  *(__shared_weak_count *)((long)pvVar7 + (long)p_Var6) = (__shared_weak_count)0x0;
  pvVar7 = (void *)((ulong)&local_60 | 1);
  if (((ulong)local_60 & 1) != 0) {
    pvVar7 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] PTOD requested with status %d",pvVar7,param_2);
  if (((ulong)local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_003ad7f8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

