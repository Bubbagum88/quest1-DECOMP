// libguardian.so  0032b5a8  depth=0
// refs "GuardianMapDataMgr::ResetGuardian: {}"

void FUN_0032b5a8(long *param_1)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470(&local_50,param_1);
    p_Var1 = (__shared_weak_count *)(ulong)(local_50 >> 1);
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      p_Var1 = local_48;
      pvVar3 = local_40;
    }
    FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,"GuardianMapDataMgr::ResetGuardian: {}",0x25,
                 pvVar3,p_Var1);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
  }
  (**(code **)(*param_1 + 0x150))(&local_50,param_1);
  p_Var1 = local_48;
  lVar5 = CONCAT71(uStack_4f,local_50);
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  if (lVar5 != 0) {
    (**(code **)(*param_1 + 0x150))(&local_50,param_1);
    FUN_0032b750(CONCAT71(uStack_4f,local_50));
    if ((local_48 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_48 + 0x10))(local_48);
      std::__ndk1::__shared_weak_count::__release_weak(local_48);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

