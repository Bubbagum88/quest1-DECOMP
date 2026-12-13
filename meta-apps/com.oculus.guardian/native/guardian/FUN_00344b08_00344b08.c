// libguardian.so  00344b08  depth=0
// calls FUN_003451c4
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_00344b08(long param_1,long *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  __shared_weak_count *p_Var4;
  void *__s;
  undefined8 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_f0;
  __shared_weak_count *local_e8;
  undefined8 local_e0;
  __shared_weak_count *local_d8;
  undefined8 local_d0;
  __shared_weak_count *local_c8;
  byte local_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  __shared_weak_count *local_a0;
  undefined8 local_98;
  __shared_weak_count *local_90;
  byte local_88 [16];
  void *local_78;
  undefined8 local_70;
  long *plStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp","Initialize");
  (**(code **)(*param_2 + 0x6d8))(param_2,(undefined8 *)(param_1 + 0x1a5c8));
  *(undefined8 *)(param_1 + 0x1a5d0) = param_3;
  FUN_002cb800(param_1 + 0x20);
  FUN_003cc4a4(param_1 + 0xda8,0);
  FUN_003cc4a4(param_1 + 0x11f0,1);
  FUN_002cb800(param_1 + 0x1780);
  __s = operator_new(0x7b0);
  memset(__s,0,0x7b0);
  FUN_0034d338(__s);
  FUN_0034d44c(param_1 + 0x1638,__s);
  FUN_0033fb18(*(undefined8 *)(param_1 + 0x1638),*(undefined8 *)(param_1 + 0x18f8));
  local_70 = *(undefined8 *)(param_1 + 0x1a5c8);
  plStack_68 = param_2;
  local_60 = param_3;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Initialize: Initializing framebuffers.");
  iVar2 = *(int *)(param_1 + 0x18);
  uVar8 = 0xb4;
  if (iVar2 != 1) {
    uVar8 = 0x100;
  }
  uVar7 = 0x2d0;
  if (iVar2 != 1) {
    uVar7 = 0x400;
  }
  uVar1 = 0x640;
  if (iVar2 != 4) {
    uVar1 = uVar7;
  }
  uVar7 = 0x280;
  if (*(int *)(param_1 + 0x41a48) != 0) {
    uVar7 = 0xa0;
    uVar1 = uVar8;
  }
  *(undefined4 *)(param_1 + 0x1a910) = uVar1;
  *(undefined4 *)(param_1 + 0x1a914) = uVar7;
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Directional PT/Override Activation Radian");
  FUN_002ca5f0(local_c0,"Override Activation Radian");
  FUN_00345104(&local_a8,0,0x40200000,DAT_00233520,local_c0,param_1 + 0x1a838);
  local_90 = local_a0;
  local_98 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar5,local_88,&local_98);
  p_Var4 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  p_Var4 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Directional PT/Use Activation Radians Override");
  FUN_002ca5f0(local_c0,"Override Activation Radian");
  FUN_00329224(&local_a8,local_c0,param_1 + 0x1a83c);
  local_c8 = local_a0;
  local_d0 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar5,local_88,&local_d0);
  p_Var4 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  p_Var4 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Directional PT/Remove Feather");
  FUN_002ca5f0(local_c0,"Remove Feather");
  FUN_00329224(&local_a8,local_c0,param_1 + 0x1a83d);
  local_d8 = local_a0;
  local_e0 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar5,local_88,&local_e0);
  p_Var4 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  p_Var4 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  uVar5 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Depth buffer/Enable Depth Buffer");
  FUN_002ca5f0(local_c0,"Enable depth buffer");
  FUN_00329224(&local_a8,local_c0,param_1 + 0x1a83e);
  local_e8 = local_a0;
  local_f0 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar5,local_88,&local_f0);
  p_Var4 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  p_Var4 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  FUN_003451c4(param_1,&local_70);
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

