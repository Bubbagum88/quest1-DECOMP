// libguardian.so  003940e4  depth=2
// calls FUN_00394484

void FUN_003940e4(long *param_1,undefined8 param_2,undefined8 param_3,int param_4,long *param_5,
                 undefined8 param_6)

{
  undefined4 *puVar1;
  long lVar2;
  __shared_weak_count *this;
  ulong *puVar3;
  int iVar4;
  char *pcVar5;
  basic_string *pbVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined4 *puVar11;
  undefined1 auStack_100 [24];
  undefined2 local_e8;
  undefined6 uStack_e6;
  undefined8 uStack_e0;
  void *local_d8;
  ulong local_d0;
  __shared_weak_count *p_Stack_c8;
  void *local_c0;
  undefined8 local_b0;
  ulong *local_a8;
  ulong *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [8];
  ulong local_90;
  void *local_88;
  ulong local_80 [2];
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (((DAT_0052fb50 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0052fb50), iVar4 != 0)) {
    FUN_002ca5f0(&DAT_0052fb38,"OS app");
    __cxa_atexit(PTR__basic_string_00522d48,&DAT_0052fb38,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_0052fb50);
  }
  local_80[0] = 0;
  local_80[1] = 0;
  local_70 = (void *)0x0;
  if (param_4 != -1) {
    pcVar5 = (char *)(**(code **)(*(long *)param_1[10] + 0x68))((long *)param_1[10],param_4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_80,pcVar5);
  }
  pbVar6 = (basic_string *)(**(code **)(*(long *)param_1[2] + 0x290))();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_98,pbVar6);
  uVar7 = (ulong)((byte)local_98[0] >> 1);
  if (((byte)local_98[0] & 1) != 0) {
    uVar7 = local_90;
  }
  if ((uVar7 == 0) || (uVar7 = (**(code **)(*param_1 + 0x468))(param_1), (uVar7 & 1) == 0)) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(local_98,(basic_string *)&DAT_0052fb38);
  }
  local_b0 = 0;
  local_a8 = (ulong *)0x0;
  local_a0 = (ulong *)0x0;
  puVar11 = (undefined4 *)*param_5;
  puVar1 = (undefined4 *)param_5[1];
  if (puVar11 == puVar1) {
    local_d0 = 0;
    p_Stack_c8 = (__shared_weak_count *)0x0;
    local_c0 = (void *)0x0;
  }
  else {
    do {
      (**(code **)(*(long *)param_1[3] + 200))(&local_d0,(long *)param_1[3],*puVar11);
      puVar3 = local_a8;
      if (local_d0 != 0) {
        if (local_a8 == local_a0) {
          FUN_002d2570(&local_b0,&local_d0);
        }
        else {
          *local_a8 = local_d0;
          local_a8[1] = (ulong)p_Stack_c8;
          if (p_Stack_c8 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Stack_c8 + 8);
          }
          local_a8 = puVar3 + 2;
        }
      }
      this = p_Stack_c8;
      if ((p_Stack_c8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_c8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      puVar11 = puVar11 + 1;
    } while (puVar1 != puVar11);
    local_d0 = 0;
    p_Stack_c8 = (__shared_weak_count *)0x0;
    local_c0 = (void *)0x0;
    if (param_5[1] != *param_5) {
      uVar9 = FUN_00368bac(auStack_100,&local_b0);
      FUN_00394484(&local_e8,uVar9,auStack_100);
      if ((local_d0 & 1) != 0) {
        operator_delete(local_c0);
      }
      local_d0 = CONCAT62(uStack_e6,local_e8);
      local_e8 = 0;
      p_Stack_c8 = (__shared_weak_count *)uStack_e0;
      local_c0 = local_d8;
      FUN_002d2030(auStack_100);
    }
  }
  plVar10 = (long *)(**(code **)(*(long *)param_1[5] + 0x270))();
  (**(code **)(*plVar10 + 0xa8))(plVar10,param_2,local_80,local_98,&local_d0,param_3,param_6);
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  FUN_002d2030(&local_b0);
  if (((byte)local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

