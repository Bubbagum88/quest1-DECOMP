// libguardian.so  003e4a30  depth=1
// calls FUN_003de438
// calls FUN_003defec

void FUN_003e4a30(long param_1)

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
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00515138;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00515188;
  *(undefined8 *)(this + 0x20) = 0;
                    /* try { // try from 003e4aac to 004e4ac7 has its CatchHandler @ 003e4aac
                       catch() { ... } // from try @ 003e4aac with catch @ 003e4aac
                       catch() { ... } // from try @ 003e4ad0 with catch @ 003e4aac */
  this_00 = operator_new(0x28);
                    /* try { // try from 003e4ac8 to 004e4acf has its CatchHandler @ 003e4ae8 */
                    /* try { // try from 003e4ad0 to 004e4afb has its CatchHandler @ 003e4aac */
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_005151f8;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00515248;
  *(undefined8 *)(this_00 + 0x20) = 0;
  local_78 = p_Var4;
  local_70 = this;
                    /* catch() { ... } // from try @ 003e4ac8 with catch @ 003e4ae8 */
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_78);
  p_Var2 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003e4b2c to 004e4bc7 has its CatchHandler @ 003e4b2c
                       catch() { ... } // from try @ 003e4b2c with catch @ 003e4b2c
                       catch() { ... } // from try @ 003e4bd0 with catch @ 003e4b2c */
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
  FUN_003defec(param_1,"displayUpsells",&local_98,&local_a8);
  p_Var2 = local_a0;
                    /* try { // try from 003e4bc8 to 004e4bcf has its CatchHandler @ 003e4c10 */
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar3 == 0)) {
                    /* try { // try from 003e4bd0 to 004e4c2b has its CatchHandler @ 003e4b2c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* catch() { ... } // from try @ 003e4bc8 with catch @ 003e4c10 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b8 = p_Var5;
  local_b0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_c8 = p_Var4;
  local_c0 = this;
                    /* catch() { ... } // from try @ 003e4c74 with catch @ 003e4c2c */
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"doneDisplayingUpsell",&local_b8,&local_c8);
  p_Var2 = local_c0;
                    /* try { // try from 003e4c60 to 004e4c73 has its CatchHandler @ 003e4c9c */
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003e4c74 to 004e4cb7 has its CatchHandler @ 003e4c2c */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003e4c60 with catch @ 003e4c9c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
                    /* catch() { ... } // from try @ 003e4ce4 with catch @ 003e4cb8 */
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* try { // try from 003e4cd0 to 004e4ce3 has its CatchHandler @ 003e4cf0 */
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003e4ce4 to 004e4d0b has its CatchHandler @ 003e4cb8 */
                    /* catch() { ... } // from try @ 003e4cd0 with catch @ 003e4cf0 */
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 003e4d40 with catch @ 003e4d0c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

