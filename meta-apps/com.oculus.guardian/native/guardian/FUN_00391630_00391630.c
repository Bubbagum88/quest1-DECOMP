// libguardian.so  00391630  depth=0
// refs "GuardianSurfaceMgr: initializing a new surface %i"
// refs "GuardianSurfaceMgr: surfaceUtil_ nullptr"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"

void FUN_00391630(undefined4 param_1,long param_2,undefined4 param_3,undefined4 param_4,byte param_5
                 ,byte param_6,basic_string *param_7)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  undefined4 *local_198;
  __shared_weak_count *p_Stack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 *puStack_168;
  __shared_weak_count *p_Stack_160;
  void *local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 *local_e8;
  __shared_weak_count *p_Stack_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined2 local_c0;
  byte local_bd;
  byte local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_8c;
  undefined1 local_88 [16];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_8c = param_3;
  if ((*(byte *)(param_2 + 0x358) & 1) != 0) {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"GuardianSurfaceMgr: initializing a new surface %i",param_3);
    local_bd = 0;
    puStack_168 = (undefined4 *)0x0;
    local_170 = 0;
    local_158 = (void *)0x0;
    p_Stack_160 = (__shared_weak_count *)0x0;
    uStack_178 = 0;
    local_180 = 0;
    local_14c = 0xffffffff;
    uStack_140 = 0;
    local_148 = 0;
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    local_128 = 0;
    uStack_110 = 0;
    local_118 = 0;
    uStack_100 = 0;
    local_108 = 0;
    uStack_f0 = 0;
    local_f8 = 0;
    p_Stack_e0 = (__shared_weak_count *)0x0;
    local_e8 = (undefined4 *)0x0;
    local_b8 = 1;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b0 = 0;
    local_88 = (**(code **)(**(long **)(param_2 + 0x18) + 0xf0))(*(long **)(param_2 + 0x18),param_3)
    ;
    FUN_002debcc(&local_198,local_88);
    if (((ulong)puStack_168 & 1) != 0) {
      operator_delete(local_158);
      param_3 = local_8c;
    }
    local_158 = (void *)local_188;
    p_Stack_160 = p_Stack_190;
    puStack_168 = local_198;
    local_d8 = 0;
    local_c0 = 1;
    local_150 = param_3;
    local_14c = param_4;
    local_d4 = param_1;
    local_bd = param_6 & 1;
    local_b8 = param_5 & 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_b0,param_7);
    if (*(undefined8 **)(param_2 + 0x3c8) == (undefined8 *)0x0) {
      FUN_002d140c(5,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                   ,"GuardianSurfaceMgr: surfaceUtil_ nullptr");
    }
    else {
      (**(code **)**(undefined8 **)(param_2 + 0x3c8))(&local_198);
      p_Var2 = p_Stack_e0;
      p_Stack_e0 = p_Stack_190;
      local_e8 = local_198;
      local_198 = (undefined4 *)0x0;
      p_Stack_190 = (__shared_weak_count *)0x0;
      if ((p_Var2 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      p_Var2 = p_Stack_190;
      if ((p_Stack_190 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_190 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
    }
    local_198 = &local_8c;
    lVar3 = FUN_0039bf8c(param_2 + 0x460,&local_8c,&DAT_0024a605,&local_198,local_88);
    FUN_00396778(lVar3 + 0x18,&local_180);
    FUN_00396868(param_2,local_8c);
    FUN_00337bc8(&local_180);
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

