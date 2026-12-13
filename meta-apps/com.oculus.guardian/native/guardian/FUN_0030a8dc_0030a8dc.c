// libguardian.so  0030a8dc  depth=0
// calls FUN_0030add4
// calls FUN_0030aee8
// refs "GuardianGatekeeperAndSysPropMgr"
// refs "persist.oculus.override_all_guardian_gks"

void FUN_0030a8dc(long param_1,undefined8 param_2)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  undefined1 local_e0 [8];
  __shared_weak_count *local_d8;
  long local_d0;
  __shared_weak_count *local_c8;
  byte local_c0;
  undefined7 uStack_bf;
  __shared_weak_count *local_b8;
  char *local_b0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a8 [16];
  void *local_98;
  long local_90;
  __shared_weak_count *local_88;
  undefined **local_80;
  code *pcStack_78;
  undefined8 local_70;
  long lStack_68;
  undefined ***local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(param_1 + 0x198) = param_2;
  iVar4 = FUN_0030b8e0(param_1,"persist.oculus.override_all_guardian_gks","0");
  if (iVar4 != 0) {
    FUN_0030ad14(param_1);
  }
  FUN_0030add4(param_1);
  if (DAT_0052af88 != (long *)0x0) {
    plVar8 = DAT_0052af88;
    do {
      FUN_0030c1c0(&local_90,local_a8);
      FUN_002ca5f0(local_a8,"GK SysProp/Features/");
      FUN_0030aee8(&local_c0,param_1,plVar8 + 3,1);
      p_Var1 = (__shared_weak_count *)(ulong)(local_c0 >> 1);
      pcVar3 = (char *)((ulong)&local_c0 | 1);
      if ((local_c0 & 1) != 0) {
        p_Var1 = local_b8;
        pcVar3 = local_b0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_a8,pcVar3,(ulong)p_Var1);
      if ((local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      *(long *)(local_90 + 0x98) = param_1;
      *(long *)(local_90 + 0xa0) = plVar8[4];
      *(int *)(local_90 + 0x90) = (int)plVar8[2];
      uVar5 = FUN_002cf1fc();
      local_d0 = local_90;
      local_c8 = local_88;
      if (local_88 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_88 + 8);
      }
      FUN_002d1c2c(uVar5,local_a8,&local_d0);
      p_Var1 = local_c8;
      if ((local_c8 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      if (((byte)local_a8[0] & 1) != 0) {
        operator_delete(local_98);
      }
      p_Var1 = local_88;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  FUN_0030c528(&local_c0,local_a8);
  *(long *)(CONCAT71(uStack_bf,local_c0) + 0x60) = param_1;
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_a8,"GK SysProp/Clear Overrides");
  local_d8 = local_b8;
  if (local_b8 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_b8 + 8);
  }
  FUN_002d1c2c(uVar5,local_a8,local_e0);
  p_Var1 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  if (((byte)local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  uVar5 = FUN_002ebfe4();
  FUN_002ca5f0(local_a8,"GuardianGatekeeperAndSysPropMgr");
  local_70 = 0;
  local_80 = &PTR_FUN_0050c100;
  pcStack_78 = FUN_0030b040;
  lStack_68 = param_1;
  local_60 = &local_80;
  FUN_002fdfcc(uVar5,local_a8,&local_80);
  if (&local_80 == local_60) {
    pcVar7 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_0030ab6c;
    pcVar7 = (code *)(*local_60)[5];
  }
  (*pcVar7)();
LAB_0030ab6c:
  if (((byte)local_a8[0] & 1) != 0) {
    operator_delete(local_98);
  }
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

