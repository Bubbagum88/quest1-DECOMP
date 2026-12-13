// libguardian.so  0032aaa8  depth=0
// refs "GuardianMapDataMgr::UpdateStationaryPolygon"

void FUN_0032aaa8(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long *param_4)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  float local_60;
  float fStack_5c;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianMapDataMgr::UpdateStationaryPolygon");
  }
  param_4[0x3d] = param_4[0x3c];
  (**(code **)(*param_4 + 0x150))(&local_58,param_4);
  p_Var2 = local_50;
  lVar5 = local_58;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (lVar5 != 0) {
    (**(code **)(*param_4 + 0x150))(&local_58,param_4);
    lVar5 = local_58;
    local_60 = (float)FUN_002d1ec8(local_58 + 0xcc,local_58 + 0x14);
    p_Var2 = local_50;
    local_60 = local_60 + *(float *)(lVar5 + 0xdc);
    fStack_5c = param_3 + *(float *)(lVar5 + 0xe4);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    (**(code **)(*param_4 + 0x150))(&local_58,param_4);
    p_Var2 = local_50;
    *(undefined4 *)(local_58 + 8) = 0x3fd9999a;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    (**(code **)(*param_4 + 0x150))(&local_58,param_4);
    *(undefined4 *)(local_58 + 0x10) = 0x3fd9999a;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    FUN_0032ad08(DAT_00233508,DAT_00233508,&local_60,param_4 + 0x3c,0,0);
  }
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

