// libguardian.so  003e5b60  depth=1
// calls FUN_003de438
// calls FUN_003defec

void FUN_003e5b60(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
                    /* try { // try from 003e5b80 to 004e5b8b has its CatchHandler @ 003e5bb8 */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e5b9c to 004e5ba3 has its CatchHandler @ 003e5ba8 */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
                    /* try { // try from 003e5ba4 to 004e5bd3 has its CatchHandler @ 003e5ae0 */
                    /* catch() { ... } // from try @ 003e5b9c with catch @ 003e5ba8 */
  this = operator_new(0x28);
                    /* catch() { ... } // from try @ 003e5b80 with catch @ 003e5bb8 */
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00515360;
                    /* catch() { ... } // from try @ 003e5c08 with catch @ 003e5bd4 */
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_005153b0;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
                    /* try { // try from 003e5c00 to 004e5c07 has its CatchHandler @ 003e5c2c */
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
                    /* try { // try from 003e5c08 to 004e5c47 has its CatchHandler @ 003e5bd4 */
  *(undefined ***)this_00 = &PTR_FUN_00515420;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00515470;
  *(undefined8 *)(this_00 + 0x20) = 0;
  local_78 = p_Var4;
  local_70 = this;
  FUN_00506170(1,this + 8);
                    /* catch() { ... } // from try @ 003e5c00 with catch @ 003e5c2c */
  FUN_003de438(param_1,&local_78);
  p_Var2 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_88 = p_Var5;
  local_80 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_88);
  p_Var2 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_98 = p_Var4;
  local_90 = this;
  FUN_00506170(1,this + 8);
  local_a8 = p_Var5;
  local_a0 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"verificationNeeded",&local_98,&local_a8);
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b8 = p_Var5;
  local_b0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_c8 = p_Var4;
  local_c0 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"verifiedEvent",&local_b8,&local_c8);
  p_Var2 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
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
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

