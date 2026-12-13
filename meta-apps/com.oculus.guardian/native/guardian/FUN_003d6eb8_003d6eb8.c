// libguardian.so  003d6eb8  depth=1
// calls FUN_003de438
// calls FUN_003defec
// calls FUN_003df318

void FUN_003d6eb8(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *local_270;
  __shared_weak_count *local_268;
  __shared_weak_count *local_260;
  __shared_weak_count *local_258;
  __shared_weak_count *local_250;
  __shared_weak_count *local_248;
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
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [40];
  undefined1 auStack_a0 [40];
  undefined8 local_78;
  long local_70;
  
                    /* catch() { ... } // from try @ 003d6d84 with catch @ 003d6eb8 */
                    /* catch() { ... } // from try @ 003d6de8 with catch @ 003d6ec4 */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d6ee0 to 004d6efb has its CatchHandler @ 003d6ee0
                       catch() { ... } // from try @ 003d6ee0 with catch @ 003d6ee0
                       catch() { ... } // from try @ 003d6f00 with catch @ 003d6ee0 */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
                    /* try { // try from 003d6efc to 004d6eff has its CatchHandler @ 003d6f14 */
                    /* try { // try from 003d6f00 to 004d6f27 has its CatchHandler @ 003d6ee0 */
  this = operator_new(0x28);
                    /* catch() { ... } // from try @ 003d6efc with catch @ 003d6f14 */
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
                    /* catch() { ... } // from try @ 003d6fa0 with catch @ 003d6f28 */
  *(undefined ***)this = &PTR_FUN_00514238;
  p_Var7 = this + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_00514288;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_005142f8;
  p_Var4 = this_00 + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00514348;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
                    /* try { // try from 003d6f80 to 004d6f8f has its CatchHandler @ 003d6fd4 */
                    /* try { // try from 003d6f94 to 004d6f9f has its CatchHandler @ 003d6fbc */
  *(undefined8 *)(this_01 + 0x10) = 0;
                    /* try { // try from 003d6fa0 to 004d6ff7 has its CatchHandler @ 003d6f28 */
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined **)this_01 = &DAT_005143a0;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_005143f0;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x28);
                    /* catch() { ... } // from try @ 003d6f94 with catch @ 003d6fbc */
                    /* catch() { ... } // from try @ 003d6f80 with catch @ 003d6fd4 */
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_00514448;
  p_Var6 = this_02 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00514498;
  *(undefined8 *)(this_02 + 0x20) = 0;
  local_100 = p_Var7;
  local_f8 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_100);
  p_Var2 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var4;
  local_108 = this_00;
                    /* try { // try from 003d7040 to 004d7083 has its CatchHandler @ 003d7040
                       catch() { ... } // from try @ 003d7040 with catch @ 003d7040
                       catch() { ... } // from try @ 003d70bc with catch @ 003d7040 */
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_110);
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d7084 to 004d70bb has its CatchHandler @ 003d70c8 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_120 = p_Var5;
  local_118 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_120);
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
                    /* try { // try from 003d70bc to 004d70e3 has its CatchHandler @ 003d7040 */
                    /* catch() { ... } // from try @ 003d7084 with catch @ 003d70c8 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = p_Var6;
  local_128 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_130);
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_140 = p_Var7;
  local_138 = this;
  FUN_00506170(1,this + 8);
  local_150 = p_Var4;
  local_148 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineStart",&local_140,&local_150);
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
  local_160 = p_Var4;
  local_158 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_170 = p_Var7;
  local_168 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineEnd",&local_160,&local_170);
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
  local_180 = p_Var5;
  local_178 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_190 = p_Var7;
  local_188 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineEnd",&local_180,&local_190);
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
  local_1a0 = p_Var6;
  local_198 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_1b0 = p_Var7;
  local_1a8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineEnd",&local_1a0,&local_1b0);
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
  local_1c0 = p_Var4;
  local_1b8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1d0 = p_Var5;
  local_1c8 = this_01;
  FUN_00506170(1,this_01 + 8);
                    /* try { // try from 003d73a0 to 004d73d7 has its CatchHandler @ 003d73a0
                       catch() { ... } // from try @ 003d73a0 with catch @ 003d73a0
                       catch() { ... } // from try @ 003d73dc with catch @ 003d73a0 */
  FUN_003defec(param_1,"sceneRecoveryStateMachineConfirmKeyWall",&local_1c0,&local_1d0);
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
                    /* try { // try from 003d73d8 to 004d73db has its CatchHandler @ 003d73f8 */
                    /* try { // try from 003d73dc to 004d7417 has its CatchHandler @ 003d73a0 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1b8;
                    /* catch() { ... } // from try @ 003d73d8 with catch @ 003d73f8 */
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1e0 = p_Var5;
  local_1d8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_1f0 = p_Var4;
  local_1e8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineRedoKeyWall",&local_1e0,&local_1f0);
  p_Var2 = local_1e8;
                    /* try { // try from 003d7464 to 004d747f has its CatchHandler @ 003d7464
                       catch() { ... } // from try @ 003d7464 with catch @ 003d7464
                       catch() { ... } // from try @ 003d7484 with catch @ 003d7464 */
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003d7480 to 004d7483 has its CatchHandler @ 003d7498 */
  p_Var2 = local_1d8;
                    /* try { // try from 003d7484 to 004d74ab has its CatchHandler @ 003d7464 */
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d7480 with catch @ 003d7498 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d74ac to 004d74df has its CatchHandler @ 003d74ac
                       catch() { ... } // from try @ 003d74ac with catch @ 003d74ac
                       catch() { ... } // from try @ 003d74e8 with catch @ 003d74ac */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_200 = p_Var5;
  local_1f8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_210 = p_Var6;
  local_208 = this_02;
  FUN_00506170(1,this_02 + 8);
                    /* try { // try from 003d74e0 to 004d74e7 has its CatchHandler @ 003d74f4 */
  FUN_003defec(param_1,"sceneRecoveryStateMachineStartAdjustRoom",&local_200,&local_210);
  p_Var2 = local_208;
                    /* try { // try from 003d74e8 to 004d7507 has its CatchHandler @ 003d74ac */
                    /* catch() { ... } // from try @ 003d74e0 with catch @ 003d74f4 */
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d7590 with catch @ 003d7508 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d7540 to 004d754f has its CatchHandler @ 003d75e4 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_220 = p_Var5;
  local_218 = this_01;
                    /* try { // try from 003d7554 to 004d755f has its CatchHandler @ 003d75cc */
  FUN_00506170(1,this_01 + 8);
  local_230 = p_Var7;
  local_228 = this;
  FUN_00506170(1,this + 8);
                    /* try { // try from 003d7570 to 004d757f has its CatchHandler @ 003d75bc */
  FUN_003defec(param_1,"sceneRecoveryStateMachineConfirmRoom",&local_220,&local_230);
  p_Var2 = local_228;
                    /* try { // try from 003d7584 to 004d758f has its CatchHandler @ 003d75a4 */
                    /* try { // try from 003d7590 to 004d75ff has its CatchHandler @ 003d7508 */
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d7584 with catch @ 003d75a4 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_218;
                    /* catch() { ... } // from try @ 003d7570 with catch @ 003d75bc */
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d7554 with catch @ 003d75cc */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_240 = p_Var6;
  local_238 = this_02;
                    /* catch() { ... } // from try @ 003d7540 with catch @ 003d75e4 */
  FUN_00506170(1,this_02 + 8);
  local_250 = p_Var5;
  local_248 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineCancelAdjustRoom",&local_240,&local_250);
  p_Var2 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_248 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_260 = p_Var6;
  local_258 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_270 = p_Var7;
  local_268 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"sceneRecoveryStateMachineConfirmRoom",&local_260,&local_270);
  p_Var2 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_268 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003d76e0 to 004d773f has its CatchHandler @ 003d76e0
                       catch() { ... } // from try @ 003d76e0 with catch @ 003d76e0
                       catch() { ... } // from try @ 003d7764 with catch @ 003d76e0 */
  p_Var2 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_78 = (**(code **)(*(long *)p_Var7 + 0x28))(p_Var7);
  FUN_002cb528(auStack_a0,&local_78,1);
                    /* try { // try from 003d7740 to 004d7753 has its CatchHandler @ 003d77c4 */
  FUN_003df318(param_1,"switchToController",0x12,1,0,1,auStack_a0);
                    /* try { // try from 003d7758 to 004d7763 has its CatchHandler @ 003d77ac */
  FUN_002cb96c(auStack_a0);
                    /* try { // try from 003d7764 to 004d77df has its CatchHandler @ 003d76e0 */
  local_78 = (**(code **)(*(long *)p_Var7 + 0x28))(p_Var7);
  FUN_002cb528(auStack_c8,&local_78,1);
  FUN_003df318(param_1,"switchToHand",0xc,0,0,1,auStack_c8);
                    /* catch() { ... } // from try @ 003d7758 with catch @ 003d77ac */
  FUN_002cb96c(auStack_c8);
  local_78 = (**(code **)(*(long *)p_Var7 + 0x28))(p_Var7);
                    /* catch() { ... } // from try @ 003d7740 with catch @ 003d77c4 */
  FUN_002cb528(auStack_f0,&local_78,1);
                    /* try { // try from 003d77e0 to 004d783f has its CatchHandler @ 003d77e0
                       catch() { ... } // from try @ 003d77e0 with catch @ 003d77e0
                       catch() { ... } // from try @ 003d7864 with catch @ 003d77e0 */
  FUN_003df318(param_1,"exitMRFlowWithHand",0x12,2,"sceneRecoveryStateMachineEnd",1,auStack_f0);
  FUN_002cb96c(auStack_f0);
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003d7840 to 004d7853 has its CatchHandler @ 003d78c4 */
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
                    /* try { // try from 003d7858 to 004d7863 has its CatchHandler @ 003d78ac */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
                    /* try { // try from 003d7864 to 004d78df has its CatchHandler @ 003d77e0 */
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
                    /* catch() { ... } // from try @ 003d7858 with catch @ 003d78ac */
  if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 003d7840 with catch @ 003d78c4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

