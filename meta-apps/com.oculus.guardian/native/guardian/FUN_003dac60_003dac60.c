// libguardian.so  003dac60  depth=1
// calls FUN_003de438
// calls FUN_003defec
// calls FUN_003df18c
// calls FUN_003df318

void FUN_003dac60(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *local_2f0;
  __shared_weak_count *local_2e8;
  __shared_weak_count *local_2e0;
  __shared_weak_count *local_2d8;
  __shared_weak_count *local_2d0;
  __shared_weak_count *local_2c8;
  __shared_weak_count *local_2c0;
  __shared_weak_count *local_2b8;
  __shared_weak_count *local_2b0;
  __shared_weak_count *local_2a8;
  __shared_weak_count *local_2a0;
  __shared_weak_count *local_298;
  __shared_weak_count *local_290;
  __shared_weak_count *local_288;
  __shared_weak_count *local_280;
  __shared_weak_count *local_278;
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
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003dac40 with catch @ 003dac98 */
                    /* catch() { ... } // from try @ 003daaa0 with catch @ 003dac9c */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00514830;
  p_Var5 = this + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00514880;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_005148f0;
  p_Var6 = this_00 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00514940;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00514998;
  p_Var4 = this_01 + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_005149e8;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x28);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_00514a40;
  p_Var7 = this_02 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_00514a90;
  *(undefined8 *)(this_02 + 0x20) = 0;
  this_03 = operator_new(0x28);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_00514ae8;
  p_Var8 = this_03 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_00514b38;
  *(undefined8 *)(this_03 + 0x20) = 0;
  local_100 = p_Var5;
  local_f8 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_100);
  p_Var2 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var6;
  local_108 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_110);
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_120 = p_Var4;
  local_118 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_120);
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = p_Var7;
  local_128 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_130);
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_140 = p_Var8;
  local_138 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_140);
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150 = p_Var5;
  local_148 = this;
  FUN_00506170(1,this + 8);
  local_160 = p_Var6;
  local_158 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceDrawingEvent",&local_150,&local_160);
  p_Var2 = local_158;
                    /* try { // try from 003daf98 to 004db053 has its CatchHandler @ 003daf98
                       catch() { ... } // from try @ 003daf98 with catch @ 003daf98
                       catch() { ... } // from try @ 003db2bc with catch @ 003daf98 */
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_170 = p_Var5;
  local_168 = this;
  FUN_00506170(1,this + 8);
  local_180 = p_Var4;
  local_178 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"standaloneSurfaceFoundEvent",&local_170,&local_180);
  p_Var2 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
                    /* try { // try from 003db054 to 004db27f has its CatchHandler @ 003db318 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_190 = p_Var5;
  local_188 = this;
  FUN_00506170(1,this + 8);
  local_1a0 = p_Var6;
  local_198 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceRedrawEvent",&local_190,&local_1a0);
  p_Var2 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1b0 = p_Var6;
  local_1a8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1c0 = p_Var7;
  local_1b8 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"standaloneSurfaceAdjustHeightEvent",&local_1b0,&local_1c0);
  p_Var2 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1d0 = p_Var6;
  local_1c8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1e0 = p_Var8;
  local_1d8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"standaloneSurfaceConfirmEvent",&local_1d0,&local_1e0);
  p_Var2 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1f0 = p_Var7;
  local_1e8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_200 = p_Var5;
  local_1f8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"standaloneSurfaceSaveAndExitEvent",&local_1f0,&local_200);
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
                    /* try { // try from 003db2b4 to 004db2bb has its CatchHandler @ 003db314 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003db2bc to 004db333 has its CatchHandler @ 003daf98 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_210 = p_Var7;
  local_208 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_220 = p_Var8;
  local_218 = this_03;
  FUN_00506170(1,this_03 + 8);
                    /* catch() { ... } // from try @ 003db2b4 with catch @ 003db314 */
                    /* catch() { ... } // from try @ 003db054 with catch @ 003db318 */
  FUN_003defec(param_1,"standaloneSurfaceConfirmEvent",&local_210,&local_220);
  p_Var2 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_230 = p_Var7;
  local_228 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_240 = p_Var6;
  local_238 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceRedrawEvent",&local_230,&local_240);
  p_Var2 = local_238;
                    /* try { // try from 003db3c8 to 004db49b has its CatchHandler @ 003db3c8
                       catch() { ... } // from try @ 003db3c8 with catch @ 003db3c8
                       catch() { ... } // from try @ 003db660 with catch @ 003db3c8 */
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_250 = p_Var8;
  local_248 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_260 = p_Var5;
  local_258 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"standaloneSurfaceSaveAndExitEvent",&local_250,&local_260);
  p_Var2 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_248;
                    /* try { // try from 003db49c to 004db4b3 has its CatchHandler @ 003db7f0 */
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_248 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_270 = p_Var8;
  local_268 = this_03;
                    /* try { // try from 003db4c8 to 004db4cf has its CatchHandler @ 003db7d8 */
  FUN_00506170(1,this_03 + 8);
  local_280 = p_Var7;
  local_278 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"standaloneSurfaceAdjustHeightEvent",&local_270,&local_280);
  p_Var2 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_278 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_268 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_290 = p_Var8;
  local_288 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_2a0 = p_Var6;
  local_298 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceRedrawEvent",&local_290,&local_2a0);
  p_Var2 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_298 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_288 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2b0 = p_Var4;
  local_2a8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_2c0 = p_Var5;
  local_2b8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"standaloneSurfaceDeleteEvent",&local_2b0,&local_2c0);
  p_Var2 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2b8 + 8), lVar3 == 0)) {
                    /* try { // try from 003db650 to 004db65f has its CatchHandler @ 003db7d4 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2a8;
                    /* try { // try from 003db660 to 004db803 has its CatchHandler @ 003db3c8 */
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2d0 = p_Var4;
  local_2c8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_2e0 = p_Var6;
  local_2d8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceRedrawEvent",&local_2d0,&local_2e0);
  p_Var2 = local_2d8;
  if ((local_2d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2f0 = p_Var5;
  local_2e8 = this;
  FUN_00506170(1,this + 8);
  FUN_003df18c(param_1,"standaloneSurfacesCancelEvent",&local_2f0);
  p_Var2 = local_2e8;
  if ((local_2e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_78 = (**(code **)(*(long *)p_Var5 + 0x28))(p_Var5);
  FUN_002cb528(auStack_a0,&local_78,1);
  FUN_003df318(param_1,"switchToController",0x12,1,0,1,auStack_a0);
  FUN_002cb96c(auStack_a0);
                    /* catch() { ... } // from try @ 003db650 with catch @ 003db7d4 */
                    /* catch() { ... } // from try @ 003db4c8 with catch @ 003db7d8 */
  local_78 = (**(code **)(*(long *)p_Var5 + 0x28))(p_Var5);
  FUN_002cb528(auStack_c8,&local_78,1);
                    /* catch() { ... } // from try @ 003db49c with catch @ 003db7f0 */
  FUN_003df318(param_1,"switchToHand",0xc,0,0,1,auStack_c8);
  FUN_002cb96c(auStack_c8);
  local_78 = (**(code **)(*(long *)p_Var5 + 0x28))(p_Var5);
  FUN_002cb528(auStack_f0,&local_78,1);
  FUN_003df318(param_1,"exitMRFlowWithHand",0x12,2,"standaloneSurfacesCancelEvent",1,auStack_f0);
  FUN_002cb96c(auStack_f0);
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_03 + 8);
  if (lVar3 == 0) {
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

