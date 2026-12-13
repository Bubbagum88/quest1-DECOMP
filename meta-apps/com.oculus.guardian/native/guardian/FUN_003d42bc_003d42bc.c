// libguardian.so  003d42bc  depth=0
// calls FUN_003de438
// calls FUN_003defec
// calls FUN_003df18c
// refs "notInQuickbootGuardian"
// refs "quickbootGuardianRunning"
// refs "quickbootGuardianSuspended"

void FUN_003d42bc(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *p_Var9;
  __shared_weak_count *local_240;
  __shared_weak_count *local_238;
  __shared_weak_count *local_230;
  __shared_weak_count *local_228;
  __shared_weak_count *local_220;
  __shared_weak_count *local_218;
  __shared_weak_count *local_210;
  __shared_weak_count *local_208;
  __shared_weak_count *local_200;
  __shared_weak_count *local_1f8;
  __shared_weak_count *local_1f0;
  __shared_weak_count *local_1e8;
  __shared_weak_count *local_1e0;
  __shared_weak_count *local_1d8;
  __shared_weak_count *local_1d0;
  __shared_weak_count *local_1c8;
  __shared_weak_count *local_1c0;
  __shared_weak_count *local_1b8;
  __shared_weak_count *local_1b0;
  __shared_weak_count *local_1a8;
  __shared_weak_count *local_1a0;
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
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00513aa0;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00513af0;
  *(undefined8 *)(this + 0x20) = 0;
                    /* try { // try from 003d433c to 004d4373 has its CatchHandler @ 003d433c
                       catch() { ... } // from try @ 003d433c with catch @ 003d433c
                       catch() { ... } // from try @ 003d4378 with catch @ 003d433c */
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00513b60;
  p_Var7 = this_00 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_00513bb0;
                    /* try { // try from 003d4374 to 004d4377 has its CatchHandler @ 003d4394 */
                    /* try { // try from 003d4378 to 004d43b3 has its CatchHandler @ 003d433c */
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
                    /* catch() { ... } // from try @ 003d4374 with catch @ 003d4394 */
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00513c08;
  p_Var8 = this_01 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_00513c58;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x28);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_00513cb0;
  p_Var5 = this_02 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00513d00;
  *(undefined8 *)(this_02 + 0x20) = 0;
  this_03 = operator_new(0x28);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_00513d58;
  p_Var6 = this_03 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00513da8;
  *(undefined8 *)(this_03 + 0x20) = 0;
  this_04 = operator_new(0x28);
  *(undefined8 *)(this_04 + 0x10) = 0;
  *(undefined8 *)(this_04 + 8) = 0;
  *(undefined ***)this_04 = &PTR_FUN_00513e00;
  p_Var9 = this_04 + 0x18;
  *(undefined ***)p_Var9 = &PTR_FUN_00513e50;
  *(undefined8 *)(this_04 + 0x20) = 0;
  local_80 = p_Var4;
  local_78 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var7;
  local_88 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var8;
  local_98 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var5;
  local_a8 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_b0);
  p_Var2 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c0 = p_Var6;
  local_b8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_c0);
  p_Var2 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_d0 = p_Var9;
  local_c8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003de438(param_1,&local_d0);
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e0 = p_Var4;
  local_d8 = this;
  FUN_00506170(1,this + 8);
  local_f0 = p_Var7;
  local_e8 = this_00;
                    /* try { // try from 003d4668 to 004d4683 has its CatchHandler @ 003d4668
                       catch() { ... } // from try @ 003d4668 with catch @ 003d4668
                       catch() { ... } // from try @ 003d4688 with catch @ 003d4668 */
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d4684 to 004d4687 has its CatchHandler @ 003d469c */
  FUN_003defec(param_1,"quickbootGuardianRunning",&local_e0,&local_f0);
  p_Var2 = local_e8;
                    /* try { // try from 003d4688 to 004d46af has its CatchHandler @ 003d4668 */
                    /* catch() { ... } // from try @ 003d4684 with catch @ 003d469c */
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* catch() { ... } // from try @ 003d4728 with catch @ 003d46b0 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_100 = p_Var4;
  local_f8 = this;
  FUN_00506170(1,this + 8);
  local_110 = p_Var8;
  local_108 = this_01;
                    /* try { // try from 003d4708 to 004d4717 has its CatchHandler @ 003d475c */
  FUN_00506170(1,this_01 + 8);
                    /* try { // try from 003d471c to 004d4727 has its CatchHandler @ 003d4744 */
  FUN_003defec(param_1,"quickbootGuardianSuspended",&local_100,&local_110);
  p_Var2 = local_108;
                    /* try { // try from 003d4728 to 004d477f has its CatchHandler @ 003d46b0 */
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d471c with catch @ 003d4744 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_f8;
                    /* catch() { ... } // from try @ 003d4708 with catch @ 003d475c */
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_120 = p_Var7;
  local_118 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_130 = p_Var9;
  local_128 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"quickbootMR",&local_120,&local_130);
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_140 = p_Var8;
  local_138 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_150 = p_Var9;
  local_148 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"quickbootMR",&local_140,&local_150);
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_160 = p_Var9;
  local_158 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_170 = p_Var7;
  local_168 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"quickbootGuardianRunning",&local_160,&local_170);
  p_Var2 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_180 = p_Var8;
  local_178 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_190 = p_Var7;
  local_188 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"quickbootGuardianRunning",&local_180,&local_190);
  p_Var2 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1a0 = p_Var9;
  local_198 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_1b0 = p_Var8;
  local_1a8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"quickbootGuardianSuspended",&local_1a0,&local_1b0);
  p_Var2 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1c0 = p_Var7;
  local_1b8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1d0 = p_Var8;
  local_1c8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"quickbootGuardianSuspended",&local_1c0,&local_1d0);
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1e0 = p_Var9;
  local_1d8 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_1f0 = p_Var6;
  local_1e8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"quickbootDisplayNUX",&local_1e0,&local_1f0);
  p_Var2 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_200 = p_Var6;
  local_1f8 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_210 = p_Var5;
  local_208 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"quickbootDoneDisplayingNUX",&local_200,&local_210);
  p_Var2 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_220 = p_Var5;
  local_218 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_230 = p_Var9;
  local_228 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"quickbootMR",&local_220,&local_230);
  p_Var2 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_240 = p_Var4;
  local_238 = this;
  FUN_00506170(1,this + 8);
                    /* try { // try from 003d4d0c to 004d4d43 has its CatchHandler @ 003d4d0c
                       catch() { ... } // from try @ 003d4d0c with catch @ 003d4d0c
                       catch() { ... } // from try @ 003d4d5c with catch @ 003d4d0c
                       catch() { ... } // from try @ 003d4d84 with catch @ 003d4d0c */
  FUN_003df18c(param_1,"notInQuickbootGuardian",&local_240);
  p_Var2 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d4d44 to 004d4d47 has its CatchHandler @ 003d4e64 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003d4d4c to 004d4d5b has its CatchHandler @ 003d4e60 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_04 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003d4d5c to 004d4d73 has its CatchHandler @ 003d4d0c */
    (**(code **)(*(long *)this_04 + 0x10))(this_04);
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
                    /* try { // try from 003d4d74 to 004d4d83 has its CatchHandler @ 003d4e18 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_03 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003d4d84 to 004d4e9f has its CatchHandler @ 003d4d0c */
    (**(code **)(*(long *)this_03 + 0x10))(this_03);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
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
                    /* catch() { ... } // from try @ 003d4d74 with catch @ 003d4e18 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 003d4d4c with catch @ 003d4e60 */
                    /* catch() { ... } // from try @ 003d4d44 with catch @ 003d4e64 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

