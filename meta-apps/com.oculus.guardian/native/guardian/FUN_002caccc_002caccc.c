// libguardian.so  002caccc  depth=1
// calls FUN_003de438
// calls FUN_003defec
// calls FUN_003df318

void FUN_002caccc(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *local_198;
  __shared_weak_count *local_190;
  __shared_weak_count *local_188;
  __shared_weak_count *local_180;
  __shared_weak_count *local_178;
  __shared_weak_count *local_170;
  __shared_weak_count *local_168;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  __shared_weak_count *local_f0;
  __shared_weak_count *local_e8;
  __shared_weak_count *local_e0;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  undefined1 auStack_c8 [40];
  undefined1 auStack_a0 [40];
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00508fb8;
  p_Var6 = this + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00509008;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00509078;
  p_Var4 = this_00 + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_005090c8;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00509120;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00509170;
  *(undefined8 *)(this_01 + 0x20) = 0;
  local_d8 = p_Var6;
  local_d0 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_d8);
  p_Var2 = local_d0;
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e8 = p_Var4;
  local_e0 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_e8);
  p_Var2 = local_e0;
  if ((local_e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_f8 = p_Var5;
  local_f0 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_f8);
  p_Var2 = local_f0;
  if ((local_f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_108 = p_Var6;
  local_100 = this;
  FUN_00506170(1,this + 8);
  local_118 = p_Var4;
  local_110 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"controllerRequiredStart",&local_108,&local_118);
  p_Var2 = local_110;
  if ((local_110 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_110 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_100;
  if ((local_100 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_128 = p_Var5;
  local_120 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_138 = p_Var6;
  local_130 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"controllerRequiredEnd",&local_128,&local_138);
  p_Var2 = local_130;
  if ((local_130 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_130 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_120;
  if ((local_120 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_148 = p_Var4;
  local_140 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_158 = p_Var6;
  local_150 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"controllerRequiredEnd",&local_148,&local_158);
  p_Var2 = local_150;
  if ((local_150 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_150 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_140;
  if ((local_140 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_140 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_168 = p_Var4;
  local_160 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_178 = p_Var5;
  local_170 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"showControllerRequired",&local_168,&local_178);
  p_Var2 = local_170;
  if ((local_170 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_170 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_160;
  if ((local_160 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_160 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_188 = p_Var5;
  local_180 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_198 = p_Var4;
  local_190 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"hideControllerRequired",&local_188,&local_198);
  p_Var2 = local_190;
  if ((local_190 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_190 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_180;
  if ((local_180 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_180 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_78 = (**(code **)(*(long *)p_Var6 + 0x28))(p_Var6);
  FUN_002cb528(auStack_a0,&local_78,1);
  FUN_003df318(param_1,"controllerRequiredStart",0x17,2,"controllerRequiredStart",0,auStack_a0);
  FUN_002cb96c(auStack_a0);
  local_78 = (**(code **)(*(long *)p_Var6 + 0x28))(p_Var6);
  FUN_002cb528(auStack_c8,&local_78,1);
  FUN_003df318(param_1,"controllerRequiredEnd",0x15,2,"controllerRequiredEnd",1,auStack_c8);
  FUN_002cb96c(auStack_c8);
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

