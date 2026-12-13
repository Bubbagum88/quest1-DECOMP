// libguardian.so  003cf1e4  depth=0
// calls FUN_003de438
// calls FUN_003defec
// calls FUN_003df18c
// calls FUN_003df318
// refs "hmdTelemetryCantFindGuardianEvent"
// refs "hmdTelemetryNeedConfirmGuardianEvent"
// refs "showGuardianConfirmDialog"

void FUN_003cf1e4(undefined8 param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  __shared_weak_count *this_06;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *p_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *p_Var11;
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
  undefined1 auStack_120 [40];
  undefined1 auStack_f8 [40];
  undefined1 auStack_d0 [40];
  undefined1 auStack_a8 [40];
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  
                    /* try { // try from 003cf1fc to 004cf21f has its CatchHandler @ 003cf1fc
                       catch() { ... } // from try @ 003cf1fc with catch @ 003cf1fc
                       catch() { ... } // from try @ 003cf224 with catch @ 003cf1fc */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  this = operator_new(0x28);
                    /* try { // try from 003cf220 to 004cf223 has its CatchHandler @ 003cf238 */
                    /* try { // try from 003cf224 to 004cf24b has its CatchHandler @ 003cf1fc */
  *(undefined8 *)(this + 0x10) = 0;
                    /* catch() { ... } // from try @ 003cf220 with catch @ 003cf238 */
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00512ee8;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00512f38;
  *(undefined8 *)(this + 0x20) = 0;
                    /* try { // try from 003cf24c to 004cf2f7 has its CatchHandler @ 003cf24c
                       catch() { ... } // from try @ 003cf24c with catch @ 003cf24c
                       catch() { ... } // from try @ 003cf304 with catch @ 003cf24c
                       catch() { ... } // from try @ 003cf358 with catch @ 003cf24c */
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00512fa8;
  p_Var8 = this_00 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_00512ff8;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00513050;
  p_Var6 = this_01 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_005130a0;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x28);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_005130f8;
  p_Var9 = this_02 + 0x18;
  *(undefined ***)p_Var9 = &PTR_FUN_00513148;
                    /* try { // try from 003cf2f8 to 004cf303 has its CatchHandler @ 003cf3f4 */
  *(undefined8 *)(this_02 + 0x20) = 0;
                    /* try { // try from 003cf304 to 004cf34f has its CatchHandler @ 003cf24c */
  this_03 = operator_new(0x28);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_005131a0;
  p_Var10 = this_03 + 0x18;
  *(undefined ***)p_Var10 = &PTR_FUN_005131f0;
  *(undefined8 *)(this_03 + 0x20) = 0;
  this_04 = operator_new(0x30);
                    /* try { // try from 003cf350 to 004cf357 has its CatchHandler @ 003cf3bc */
                    /* try { // try from 003cf358 to 004cf46f has its CatchHandler @ 003cf24c */
  *(undefined8 *)(this_04 + 0x10) = 0;
  *(undefined8 *)(this_04 + 8) = 0;
  *(undefined ***)this_04 = &PTR_FUN_00513248;
  p_Var7 = this_04 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_00513298;
  *(undefined8 *)(this_04 + 0x20) = 0;
  *(undefined8 *)(this_04 + 0x28) = 0;
  this_05 = operator_new(0x28);
  *(undefined8 *)(this_05 + 0x10) = 0;
  *(undefined8 *)(this_05 + 8) = 0;
  *(undefined ***)this_05 = &PTR_FUN_005132f0;
  p_Var5 = this_05 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00513340;
                    /* catch() { ... } // from try @ 003cf350 with catch @ 003cf3bc */
  *(undefined8 *)(this_05 + 0x20) = 0;
  this_06 = operator_new(0x28);
  *(undefined8 *)(this_06 + 0x10) = 0;
  *(undefined8 *)(this_06 + 8) = 0;
  *(undefined ***)this_06 = &PTR_FUN_00513398;
                    /* catch() { ... } // from try @ 003cf2f8 with catch @ 003cf3f4 */
  p_Var11 = this_06 + 0x18;
  *(undefined ***)p_Var11 = &PTR_FUN_005133e8;
  *(undefined8 *)(this_06 + 0x20) = 0;
  local_130 = p_Var4;
  local_128 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_130);
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_140 = p_Var8;
  local_138 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_140);
  p_Var2 = local_138;
                    /* try { // try from 003cf470 to 004cf523 has its CatchHandler @ 003cf470
                       catch() { ... } // from try @ 003cf470 with catch @ 003cf470
                       catch() { ... } // from try @ 003cf530 with catch @ 003cf470
                       catch() { ... } // from try @ 003cf618 with catch @ 003cf470
                       catch() { ... } // from try @ 003cf6fc with catch @ 003cf470
                       catch() { ... } // from try @ 003cf7e0 with catch @ 003cf470
                       catch() { ... } // from try @ 003cf8c4 with catch @ 003cf470
                       catch() { ... } // from try @ 003cf9a8 with catch @ 003cf470 */
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150 = p_Var6;
  local_148 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_150);
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_160 = p_Var9;
  local_158 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_160);
  p_Var2 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
                    /* try { // try from 003cf524 to 004cf52f has its CatchHandler @ 003cfa2c */
                    /* try { // try from 003cf530 to 004cf60b has its CatchHandler @ 003cf470 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_170 = p_Var10;
  local_168 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_170);
  p_Var2 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_180 = p_Var7;
  local_178 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003de438(param_1,&local_180);
  p_Var2 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_190 = p_Var5;
  local_188 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003de438(param_1,&local_190);
  p_Var2 = local_188;
                    /* try { // try from 003cf60c to 004cf617 has its CatchHandler @ 003cfa28 */
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
                    /* try { // try from 003cf618 to 004cf6ef has its CatchHandler @ 003cf470 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1a0 = p_Var11;
  local_198 = this_06;
  FUN_00506170(1,this_06 + 8);
  FUN_003de438(param_1,&local_1a0);
  p_Var2 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1b0 = p_Var4;
  local_1a8 = this;
  FUN_00506170(1,this + 8);
  local_1c0 = p_Var8;
  local_1b8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"hmdTelemetryMountEvent",&local_1b0,&local_1c0);
  p_Var2 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1a8;
                    /* try { // try from 003cf6f0 to 004cf6fb has its CatchHandler @ 003cfa24 */
                    /* try { // try from 003cf6fc to 004cf7d3 has its CatchHandler @ 003cf470 */
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1d0 = p_Var8;
  local_1c8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1e0 = p_Var6;
  local_1d8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"hmdTelemetryEnterVrEvent",&local_1d0,&local_1e0);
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
  local_1f0 = p_Var8;
  local_1e8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_200 = p_Var10;
  local_1f8 = this_03;
                    /* try { // try from 003cf7d4 to 004cf7df has its CatchHandler @ 003cfa20 */
  FUN_00506170(1,this_03 + 8);
                    /* try { // try from 003cf7e0 to 004cf8b7 has its CatchHandler @ 003cf470 */
  FUN_003defec(param_1,"hmdTelemetryNeedConfirmGuardianEvent",&local_1f0,&local_200);
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_210 = p_Var8;
  local_208 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_220 = p_Var7;
  local_218 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"hmdTelemetryCantFindGuardianEvent",&local_210,&local_220);
  p_Var2 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003cf8b8 to 004cf8c3 has its CatchHandler @ 003cfa1c */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_208;
                    /* try { // try from 003cf8c4 to 004cf99b has its CatchHandler @ 003cf470 */
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_230 = p_Var7;
  local_228 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_240 = p_Var9;
  local_238 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"hmdTelemetryEnterVrEvent",&local_230,&local_240);
  p_Var2 = local_238;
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
  local_250 = p_Var7;
  local_248 = this_04;
  FUN_00506170(1,this_04 + 8);
                    /* try { // try from 003cf99c to 004cf9a7 has its CatchHandler @ 003cfa18 */
  local_260 = p_Var10;
  local_258 = this_03;
                    /* try { // try from 003cf9a8 to 004cfa47 has its CatchHandler @ 003cf470 */
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"hmdTelemetryNeedConfirmGuardianEvent",&local_250,&local_260);
  p_Var2 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_248 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003cf99c with catch @ 003cfa18 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* catch() { ... } // from try @ 003cf8b8 with catch @ 003cfa1c */
                    /* catch() { ... } // from try @ 003cf7d4 with catch @ 003cfa20 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003cf6f0 with catch @ 003cfa24 */
  local_270 = p_Var7;
  local_268 = this_04;
                    /* catch() { ... } // from try @ 003cf60c with catch @ 003cfa28 */
                    /* catch() { ... } // from try @ 003cf524 with catch @ 003cfa2c */
  FUN_00506170(1,this_04 + 8);
  local_280 = p_Var11;
  local_278 = this_06;
  FUN_00506170(1,this_06 + 8);
  FUN_003defec(param_1,"hmdTelemetryGnfClickEvent",&local_270,&local_280);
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
  local_290 = p_Var7;
  local_288 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_2a0 = p_Var5;
  local_298 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"hmdTelemetryGnfTimedOutEvent",&local_290,&local_2a0);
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
  local_2a8 = this;
  FUN_00506170(1,this + 8);
  FUN_003df18c(param_1,"hmdTelemetryUnmountEvent",&local_2b0);
  p_Var2 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_80 = (**(code **)(*(long *)p_Var8 + 0x28))(p_Var8);
  FUN_002cb528(auStack_a8,&local_80,1);
  FUN_003df318(param_1,"showGNFDialog",0xd,2,"hmdTelemetryCantFindGuardianEvent",0,auStack_a8);
  FUN_002cb96c(auStack_a8);
                    /* try { // try from 003cfc20 to 004cfcb3 has its CatchHandler @ 003cfc20
                       catch() { ... } // from try @ 003cfc20 with catch @ 003cfc20
                       catch() { ... } // from try @ 003cfcf8 with catch @ 003cfc20
                       catch() { ... } // from try @ 003cfd5c with catch @ 003cfc20 */
  local_80 = (**(code **)(*(long *)p_Var7 + 0x28))(p_Var7);
  local_78 = (**(code **)(*(long *)p_Var8 + 0x28))(p_Var8);
  FUN_002cb528(auStack_d0,&local_80,2);
  FUN_003df318(param_1,"showGuardianConfirmDialog",0x19,2,"hmdTelemetryNeedConfirmGuardianEvent",0,
               auStack_d0);
  FUN_002cb96c(auStack_d0);
  local_80 = (**(code **)(*(long *)p_Var7 + 0x28))(p_Var7);
  local_78 = (**(code **)(*(long *)p_Var8 + 0x28))(p_Var8);
  FUN_002cb528(auStack_f8,&local_80,2);
                    /* try { // try from 003cfcb4 to 004cfcbf has its CatchHandler @ 003cfe2c */
  FUN_003df318(param_1,"enterVR",7,2,"hmdTelemetryEnterVrEvent",0,auStack_f8);
  FUN_002cb96c(auStack_f8);
                    /* try { // try from 003cfce4 to 004cfceb has its CatchHandler @ 003cfdf4 */
                    /* try { // try from 003cfcf0 to 004cfcf7 has its CatchHandler @ 003cfddc */
  local_80 = (**(code **)(*(long *)p_Var7 + 0x28))(p_Var7);
                    /* try { // try from 003cfcf8 to 004cfd4f has its CatchHandler @ 003cfc20 */
  FUN_002cb528(auStack_120,&local_80,1);
  FUN_003df318(param_1,"clickGNF",8,2,"hmdTelemetryGnfClickEvent",0,auStack_120);
  FUN_002cb96c(auStack_120);
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_06 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003cfd50 to 004cfd5b has its CatchHandler @ 003cfdd8 */
    (**(code **)(*(long *)this_06 + 0x10))(this_06);
                    /* try { // try from 003cfd5c to 004cfe3f has its CatchHandler @ 003cfc20 */
    std::__ndk1::__shared_weak_count::__release_weak(this_06);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_05 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_05 + 0x10))(this_05);
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_04 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_04 + 0x10))(this_04);
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_03 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_03 + 0x10))(this_03);
                    /* catch() { ... } // from try @ 003cfd50 with catch @ 003cfdd8 */
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
                    /* catch() { ... } // from try @ 003cfcf0 with catch @ 003cfddc */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
                    /* catch() { ... } // from try @ 003cfce4 with catch @ 003cfdf4 */
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
                    /* catch() { ... } // from try @ 003cfcb4 with catch @ 003cfe2c */
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
                    /* try { // try from 003cfe40 to 004cfebf has its CatchHandler @ 003cfe40
                       catch() { ... } // from try @ 003cfe40 with catch @ 003cfe40
                       catch() { ... } // from try @ 003cfee0 with catch @ 003cfe40 */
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

