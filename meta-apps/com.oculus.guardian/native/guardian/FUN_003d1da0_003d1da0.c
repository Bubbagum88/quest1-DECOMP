// libguardian.so  003d1da0  depth=0
// calls FUN_003de438
// calls FUN_003defec
// refs "enterPlayArea"
// refs "exitPlayArea"

void FUN_003d1da0(long param_1)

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
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d1dd0 to 004d1de3 has its CatchHandler @ 003d1e48 */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
                    /* try { // try from 003d1de4 to 004d1ec7 has its CatchHandler @ 003d1c2c */
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00513500;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00513550;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
                    /* catch() { ... } // from try @ 003d1dd0 with catch @ 003d1e48 */
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_005135c0;
  p_Var6 = this_00 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00513610;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00513668;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_005136b8;
  *(undefined8 *)(this_01 + 0x20) = 0;
  local_80 = p_Var4;
  local_78 = this;
  FUN_00506170(1,this + 8);
                    /* catch() { ... } // from try @ 003d1cd0 with catch @ 003d1eac
                       catch() { ... } // from try @ 003d1d5c with catch @ 003d1eac */
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var6;
  local_88 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var5;
  local_98 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var4;
  local_a8 = this;
  FUN_00506170(1,this + 8);
  local_c0 = p_Var6;
  local_b8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"exitPlayArea",&local_b0,&local_c0);
  p_Var2 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_d0 = p_Var4;
  local_c8 = this;
  FUN_00506170(1,this + 8);
  local_e0 = p_Var5;
  local_d8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"enterRemoveHeadsetArea",&local_d0,&local_e0);
  p_Var2 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
                    /* try { // try from 003d209c to 004d20b7 has its CatchHandler @ 003d209c
                       catch() { ... } // from try @ 003d209c with catch @ 003d209c
                       catch() { ... } // from try @ 003d20bc with catch @ 003d209c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_f0 = p_Var6;
  local_e8 = this_00;
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d20b8 to 004d20bb has its CatchHandler @ 003d20d0 */
  local_100 = p_Var5;
  local_f8 = this_01;
                    /* try { // try from 003d20bc to 004d20e3 has its CatchHandler @ 003d209c */
  FUN_00506170(1,this_01 + 8);
                    /* catch() { ... } // from try @ 003d20b8 with catch @ 003d20d0 */
  FUN_003defec(param_1,"enterRemoveHeadsetArea",&local_f0,&local_100);
  p_Var2 = local_f8;
                    /* catch() { ... } // from try @ 003d215c with catch @ 003d20e4 */
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d213c to 004d214b has its CatchHandler @ 003d2190 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var6;
  local_108 = this_00;
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d2150 to 004d215b has its CatchHandler @ 003d2178 */
  local_120 = p_Var4;
  local_118 = this;
                    /* try { // try from 003d215c to 004d21b3 has its CatchHandler @ 003d20e4 */
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"enterPlayArea",&local_110,&local_120);
  p_Var2 = local_118;
                    /* catch() { ... } // from try @ 003d2150 with catch @ 003d2178 */
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d213c with catch @ 003d2190 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = p_Var5;
  local_128 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_140 = p_Var4;
  local_138 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"enterPlayArea",&local_130,&local_140);
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150 = p_Var5;
  local_148 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_160 = p_Var6;
  local_158 = this_00;
                    /* try { // try from 003d2288 to 004d22a3 has its CatchHandler @ 003d2288
                       catch() { ... } // from try @ 003d2288 with catch @ 003d2288
                       catch() { ... } // from try @ 003d22a8 with catch @ 003d2288 */
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d22a4 to 004d22a7 has its CatchHandler @ 003d22bc */
  FUN_003defec(param_1,"exitRemoveHeadsetArea",&local_150,&local_160);
  p_Var2 = local_158;
                    /* try { // try from 003d22a8 to 004d22cf has its CatchHandler @ 003d2288 */
                    /* catch() { ... } // from try @ 003d22a4 with catch @ 003d22bc */
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d22d0 to 004d2333 has its CatchHandler @ 003d22d0
                       catch() { ... } // from try @ 003d22d0 with catch @ 003d22d0
                       catch() { ... } // from try @ 003d2340 with catch @ 003d22d0 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
                    /* try { // try from 003d2334 to 004d233f has its CatchHandler @ 003d2350 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003d2340 to 004d236b has its CatchHandler @ 003d22d0 */
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* catch() { ... } // from try @ 003d2334 with catch @ 003d2350 */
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

