// libguardian.so  003ac338  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"

undefined4 FUN_003ac338(long param_1)

{
  __shared_weak_count *p_Var1;
  basic_string *pbVar2;
  void *pvVar3;
  char cVar4;
  long lVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 local_c4 [4];
  long *local_c0;
  __shared_weak_count *local_b8;
  undefined4 local_ac;
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98;
  undefined7 uStack_97;
  __shared_weak_count *local_90;
  void *local_88;
  basic_string local_80;
  undefined7 uStack_7f;
  __shared_weak_count *local_78;
  void *local_70;
  basic_string local_68;
  undefined7 uStack_67;
  __shared_weak_count *local_60;
  void *local_58;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if (*(long *)(param_1 + 0x118) == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
    (**(code **)(*plVar6 + 0x18))(&local_68);
    pcVar7 = (char *)(**(code **)(*(long *)CONCAT71(uStack_67,local_68) + 0xe0))();
    p_Var1 = local_60;
    cVar4 = *pcVar7;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
    if (cVar4 == '\0') {
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_80);
      uVar10 = (**(code **)(*(long *)CONCAT71(uStack_7f,local_80) + 0x40))();
      FUN_002ca5f0(&local_68,uVar10);
      p_Var1 = local_78;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_98);
      uVar10 = (**(code **)(*(long *)CONCAT71(uStack_97,local_98) + 0x38))();
      FUN_002ca5f0(&local_80,uVar10);
      if ((local_90 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_90 + 0x10))(local_90);
        std::__ndk1::__shared_weak_count::__release_weak(local_90);
      }
      p_Var1 = (__shared_weak_count *)(ulong)((byte)local_80 >> 1);
      if (((byte)local_80 & 1) != 0) {
        p_Var1 = local_78;
      }
      pbVar2 = &local_68;
      if (p_Var1 != (__shared_weak_count *)0x0) {
        pbVar2 = &local_80;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(&local_98,pbVar2);
      FUN_00317c04(auStack_50,*(undefined8 *)(param_1 + 0xf0),
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x672);
      pvVar3 = (void *)((ulong)&local_98 | 1);
      if (((byte)local_98 & 1) != 0) {
        pvVar3 = local_88;
      }
      FUN_00318b04(auStack_a8,local_48,pvVar3);
      local_ac = FUN_003ac808(local_48,*(undefined8 *)(param_1 + 0x108),
                              *(undefined8 *)(param_1 + 0x118),*(undefined8 *)(param_1 + 0xf8),
                              local_a0);
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_c0);
      local_c4[0] = 1;
      (**(code **)(*local_c0 + 0x1a8))(local_c0,local_c4);
      p_Var1 = local_b8;
      if ((local_b8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_c0);
      (**(code **)(*local_c0 + 0x1b0))(local_c0,&local_ac);
      if ((local_b8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
        std::__ndk1::__shared_weak_count::__release_weak(local_b8);
      }
      uVar11 = local_ac;
      FUN_00318d18(auStack_a8);
      FUN_00317c80(auStack_50);
      if (((byte)local_98 & 1) != 0) {
        operator_delete(local_88);
      }
      if (((byte)local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (((byte)local_68 & 1) != 0) {
        operator_delete(local_58);
      }
    }
    else {
      plVar6 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
      (**(code **)(*plVar6 + 0x18))(&local_68);
      puVar9 = (undefined4 *)(**(code **)(*(long *)CONCAT71(uStack_67,local_68) + 0xe8))();
      uVar11 = *puVar9;
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_60 + 0x10))(local_60);
        std::__ndk1::__shared_weak_count::__release_weak(local_60);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

