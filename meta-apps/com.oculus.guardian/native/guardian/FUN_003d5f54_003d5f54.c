// libguardian.so  003d5f54  depth=1
// calls FUN_003de438
// calls FUN_003defec

void FUN_003d5f54(long param_1)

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
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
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
                    /* try { // try from 003d5f80 to 004d5f93 has its CatchHandler @ 003d6060 */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
                    /* try { // try from 003d5fac to 004d5fb3 has its CatchHandler @ 003d6048 */
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00513f68;
  p_Var4 = this + 0x18;
  *(undefined **)p_Var4 = &DAT_00513fb8;
                    /* try { // try from 003d5fd0 to 004d5fdb has its CatchHandler @ 003d6030 */
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
                    /* try { // try from 003d5fdc to 004d608f has its CatchHandler @ 003d5ec4 */
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined **)this_00 = &DAT_00514028;
  p_Var6 = this_00 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00514078;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
                    /* catch() { ... } // from try @ 003d5fd0 with catch @ 003d6030 */
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_005140d0;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00514120;
  *(undefined8 *)(this_01 + 0x20) = 0;
                    /* catch() { ... } // from try @ 003d5fac with catch @ 003d6048 */
  local_78 = p_Var4;
  local_70 = this;
  FUN_00506170(1,this + 8);
                    /* catch() { ... } // from try @ 003d5f80 with catch @ 003d6060 */
  FUN_003de438(param_1,&local_78);
  p_Var2 = local_70;
                    /* catch() { ... } // from try @ 003d5f00 with catch @ 003d6064 */
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d5f34 with catch @ 003d607c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d6090 to 004d60d3 has its CatchHandler @ 003d6090
                       catch() { ... } // from try @ 003d6090 with catch @ 003d6090
                       catch() { ... } // from try @ 003d60e0 with catch @ 003d6090
                       catch() { ... } // from try @ 003d6204 with catch @ 003d6090 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_88 = p_Var6;
  local_80 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_88);
  p_Var2 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar3 == 0)) {
                    /* try { // try from 003d60d4 to 004d60df has its CatchHandler @ 003d627c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003d60e0 to 004d6107 has its CatchHandler @ 003d6090 */
  local_98 = p_Var5;
  local_90 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_98);
  p_Var2 = local_90;
                    /* try { // try from 003d6108 to 004d614f has its CatchHandler @ 003d6294 */
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a8 = p_Var4;
  local_a0 = this;
  FUN_00506170(1,this + 8);
  local_b8 = p_Var6;
  local_b0 = this_00;
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d6154 to 004d6167 has its CatchHandler @ 003d6278 */
  FUN_003defec(param_1,"queryCompleteErrorEvent",&local_a8,&local_b8);
  p_Var2 = local_b0;
                    /* try { // try from 003d616c to 004d6173 has its CatchHandler @ 003d6260 */
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar3 == 0)) {
                    /* try { // try from 003d61b8 to 004d61cf has its CatchHandler @ 003d62a4 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c8 = p_Var6;
  local_c0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_d8 = p_Var5;
  local_d0 = this_01;
  FUN_00506170(1,this_01 + 8);
                    /* try { // try from 003d61e8 to 004d61ef has its CatchHandler @ 003d6298 */
  FUN_003defec(param_1,"doneDisplayingSPSErrorEvent",&local_c8,&local_d8);
  p_Var2 = local_d0;
                    /* try { // try from 003d6200 to 004d6203 has its CatchHandler @ 003d62a4 */
                    /* try { // try from 003d6204 to 004d62b7 has its CatchHandler @ 003d6090 */
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003d616c with catch @ 003d6260 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
                    /* catch() { ... } // from try @ 003d6154 with catch @ 003d6278 */
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
                    /* catch() { ... } // from try @ 003d60d4 with catch @ 003d627c */
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
                    /* catch() { ... } // from try @ 003d6108 with catch @ 003d6294 */
                    /* catch() { ... } // from try @ 003d61e8 with catch @ 003d6298 */
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* catch() { ... } // from try @ 003d61b8 with catch @ 003d62a4
                       catch() { ... } // from try @ 003d6200 with catch @ 003d62a4 */
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
                    /* try { // try from 003d62b8 to 004d62ff has its CatchHandler @ 003d62b8
                       catch() { ... } // from try @ 003d62b8 with catch @ 003d62b8
                       catch() { ... } // from try @ 003d630c with catch @ 003d62b8
                       catch() { ... } // from try @ 003d6444 with catch @ 003d62b8 */
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 003d6300 to 004d630b has its CatchHandler @ 003d64d8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

