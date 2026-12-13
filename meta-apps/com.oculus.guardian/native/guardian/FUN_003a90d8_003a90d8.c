// libguardian.so  003a90d8  depth=0
// calls FUN_003a3c70
// refs "Allowing incoming RPCs when Guardian is disabled via sysprop"
// refs "Guardian Disabled"
// refs "Guardian Enabled"
// refs "Initialized GuardianContext"
// refs "[%s] Guardian disabled via sysprop"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)"

uint FUN_003a90d8(long *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  mutex *pmVar8;
  __shared_weak_count *p_Var9;
  void *pvVar10;
  long lVar11;
  undefined1 auVar12 [16];
  char *local_80;
  undefined8 uStack_78;
  long *local_70;
  __shared_weak_count *local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  (*(code *)**(undefined8 **)param_1[0xb])();
  (**(code **)(*(long *)param_1[0xb] + 8))((long *)param_1[0xb],param_2);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Initialized GuardianContext");
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  uVar7 = (**(code **)(*plVar6 + 0x1d0))();
  if ((uVar7 & 1) == 0) {
    pmVar8 = (mutex *)(**(code **)(*param_1 + 0x1c8))(param_1);
    std::__ndk1::mutex::unlock(pmVar8);
    uVar5 = FUN_002cd194();
    FUN_002fea20(uVar5,"Allowing incoming RPCs when MapDataMgr failed initialization");
    local_80 = "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)";
    uStack_78 = 0x49;
    auVar12 = FUN_002e2f90(&local_80);
    p_Var9 = auVar12._8_8_;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) goto LAB_003a958c;
    if (p_Var9 < (__shared_weak_count *)0x17) {
      pvVar10 = (void *)((ulong)&local_70 | 1);
      local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar12._8_4_ << 1));
      if (p_Var9 == (__shared_weak_count *)0x0) goto LAB_003a95ec;
    }
    else {
      pvVar10 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
      local_70 = (long *)((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1);
      local_68 = p_Var9;
      local_60 = pvVar10;
    }
    memcpy(pvVar10,auVar12._0_8_,(size_t)p_Var9);
LAB_003a95ec:
    *(__shared_weak_count *)((long)pvVar10 + (long)p_Var9) = (__shared_weak_count)0x0;
    pvVar10 = (void *)((ulong)&local_70 | 1);
    if (((ulong)local_70 & 1) != 0) {
      pvVar10 = local_60;
    }
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Failed to init tracking module map manager",pvVar10);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  &local_70);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = (**(code **)(*param_1 + 0x50))(param_1);
  if ((uVar3 & 1) == 0) {
    local_80 = "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)";
    uStack_78 = 0x49;
    auVar12 = FUN_002e2f90(&local_80);
    p_Var9 = auVar12._8_8_;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) goto LAB_003a958c;
    if (p_Var9 < (__shared_weak_count *)0x17) {
      pvVar10 = (void *)((ulong)&local_70 | 1);
      local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar12._8_4_ << 1));
      if (p_Var9 != (__shared_weak_count *)0x0) goto LAB_003a93ac;
    }
    else {
      pvVar10 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
      local_70 = (long *)((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1);
      local_68 = p_Var9;
      local_60 = pvVar10;
LAB_003a93ac:
      memcpy(pvVar10,auVar12._0_8_,(size_t)p_Var9);
    }
    *(__shared_weak_count *)((long)pvVar10 + (long)p_Var9) = (__shared_weak_count)0x0;
    pvVar10 = (void *)((ulong)&local_70 | 1);
    if (((ulong)local_70 & 1) != 0) {
      pvVar10 = local_60;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Guardian disabled via sysprop",pvVar10);
    if (((ulong)local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    uVar5 = FUN_002cd194();
    FUN_002fea20(uVar5,"Guardian Disabled");
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar6 + 0x18))(&local_70);
    local_80 = (char *)((ulong)local_80 & 0xffffffffffffff00);
    (**(code **)(*local_70 + 0xf8))(local_70,&local_80);
    p_Var9 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar6 + 0x18))(&local_70);
    local_80 = (char *)CONCAT71(local_80._1_7_,1);
    (**(code **)(*local_70 + 0x118))(local_70,&local_80);
    p_Var9 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    pmVar8 = (mutex *)(**(code **)(*param_1 + 0x1c8))(param_1);
    std::__ndk1::mutex::unlock(pmVar8);
    uVar5 = FUN_002cd194();
    FUN_002fea20(uVar5,"Allowing incoming RPCs when Guardian is disabled via sysprop");
    (**(code **)(*param_1 + 0x40))(param_1);
    goto LAB_003a9518;
  }
  lVar11 = param_1[0x1e];
  lVar1 = param_1[0x1f];
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x28))();
  uVar4 = (**(code **)(*plVar6 + 0x58))(plVar6,8);
  FUN_003a3c70(param_1,lVar11,lVar1,uVar4 & 1);
  plVar6 = (long *)param_1[0xb];
  uVar5 = (**(code **)(*(long *)param_1[0xd] + 0x18))();
  (**(code **)(*plVar6 + 0x10))(plVar6,param_2,uVar5);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Initialized Resources");
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
  plVar6 = (long *)(**(code **)(*plVar6 + 0x270))();
  (**(code **)(*plVar6 + 0x10))(plVar6,param_2,param_1[0x1f]);
  (**(code **)(*param_1 + 0x198))(param_1);
  *(undefined4 *)(param_1 + 1) = 1;
  pmVar8 = (mutex *)(**(code **)(*param_1 + 0x1c8))(param_1);
  std::__ndk1::mutex::unlock(pmVar8);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Allowing incoming RPCs");
  local_80 = "bool OVR::Guardian::GuardianSystem::InitializeSystemAndAllowRPC(JNIEnv *)";
  uStack_78 = 0x49;
  auVar12 = FUN_002e2f90(&local_80);
  p_Var9 = auVar12._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) {
LAB_003a958c:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (p_Var9 < (__shared_weak_count *)0x17) {
    pvVar10 = (void *)((ulong)&local_70 | 1);
    local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar12._8_4_ << 1));
    if (p_Var9 != (__shared_weak_count *)0x0) goto LAB_003a9308;
  }
  else {
    pvVar10 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
    local_70 = (long *)((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1);
    local_68 = p_Var9;
    local_60 = pvVar10;
LAB_003a9308:
    memcpy(pvVar10,auVar12._0_8_,(size_t)p_Var9);
  }
  *(__shared_weak_count *)((long)pvVar10 + (long)p_Var9) = (__shared_weak_count)0x0;
  pvVar10 = (void *)((ulong)&local_70 | 1);
  if (((ulong)local_70 & 1) != 0) {
    pvVar10 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] System initialized and enabled",pvVar10);
  if (((ulong)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"Guardian Enabled");
  param_1[0x1995] = 0;
  lVar11 = FUN_003e1e78();
  param_1[0x1996] = lVar11;
  *(undefined4 *)((long)param_1 + 0xccd4) = 4;
LAB_003a9518:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 1;
}

